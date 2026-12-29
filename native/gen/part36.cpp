#include "game.hpp"
// apart 7298
Value f23(Value l_6353) { Globals& G = *now_; 
(void)({ const Value t202 = l_6353; ({ const Value t203[] = {Value(function(w24, "", 2, {}, 2))}; invoke(t202, NM(21), SITE(144), t203, uint32_t(1)); }); });
for (Walk t204(l_6353); t204.next();) { Value p_6356 = t204.now();
(void)({ const Value t205 = get(p_6356, NM(74), SITE(145)); set(p_6356, NM(75), t205, SITE(146)); t205; });
}
{ double k_6357 = 0.0;
for (; (k_6357 < 3.0); (k_6357 = (k_6357 + 1.0))) {
{ double i_6358 = 0.0;
for (; ({ double t208 = i_6358; less(Value(t208), lengthOf(l_6353, SITE(147)), 0); }); (i_6358 = (i_6358 + 1.0))) {
{ double j_6359 = (i_6358 + 1.0);
for (; (({ double t210 = j_6359; less(Value(t210), lengthOf(l_6353, SITE(148)), 0); }) && ({ double t212 = ({ Value t211 = get(element(l_6353, j_6359), NM(76), SITE(149)); (num(t211) - num(get(element(l_6353, i_6358), NM(76), SITE(150)))); }); (t212 < G.SOON_211); })); (j_6359 = (j_6359 + 1.0))) {
{
Value p_6360 = element(l_6353, i_6358); Value q2_6361 = element(l_6353, j_6359);
if ((({ Value t213 = get(p_6360, NM(77), SITE(151)); !equal(t213, get(q2_6361, NM(77), SITE(152))); }) || ({ double t214 = std::floor(num(get(p_6360, NM(78), SITE(153)))); (t214 == std::floor(num(get(q2_6361, NM(78), SITE(154))))); }))) {
continue;
}
double e_6362 = ({ Value t215 = get(q2_6361, NM(75), SITE(155)); (num(t215) - num(get(p_6360, NM(75), SITE(156)))); }); double g_6363 = ((std::fabs(e_6362) > 0.000001) ? Jsign(e_6362) : (({ Value t216 = get(p_6360, NM(78), SITE(157)); less(t216, get(q2_6361, NM(78), SITE(158)), 0); }) ? 1.0 : (-1.0))); double d_6364 = (({ Value t217 = get(q2_6361, NM(74), SITE(159)); (num(t217) - num(get(p_6360, NM(74), SITE(160)))); }) * g_6363); double need3_6365 = ({ double t221 = G.ROOM_210; (t221 * num(({ const Value t218[] = {Value(({ double t220 = G.SOON_211; (t220 - std::fabs(({ Value t219 = get(q2_6361, NM(76), SITE(161)); (num(t219) - num(get(p_6360, NM(76), SITE(162)))); }))); })), Value(0.0), Value((G.SOON_211 - 0.6))}; call(G.ease_28, undefined, t218, uint32_t(3)); }))); });
if ((d_6364 >= need3_6365)) {
continue;
}
double m3_6366 = ((need3_6365 - d_6364) * g_6363); double a2_6367 = (({ Value t223 = get(p_6360, NM(79), SITE(164)); equal(t223, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t222 = get(q2_6361, NM(79), SITE(163)); equal(t222, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t224 = p_6360; const Value t226 = get(t224, NM(74), SITE(165)); const double t227 = (num(t226) - (m3_6366 * a2_6367)); set(t224, NM(74), Value(t227), SITE(166)); t227; });
(void)({ const Value t228 = p_6360; const Value t230 = get(t228, NM(80), SITE(167)); const double t231 = (num(t230) - ((num(get(p_6360, NM(77), SITE(168))) * m3_6366) * a2_6367)); set(t228, NM(80), Value(t231), SITE(169)); t231; });
(void)({ const Value t232 = q2_6361; const Value t234 = get(t232, NM(74), SITE(170)); const Value t235 = add(t234, Value((m3_6366 * (1.0 - a2_6367)))); set(t232, NM(74), t235, SITE(171)); t235; });
(void)({ const Value t236 = q2_6361; const Value t238 = get(t236, NM(80), SITE(172)); const Value t239 = add(t238, Value(((num(get(q2_6361, NM(77), SITE(173))) * m3_6366) * (1.0 - a2_6367)))); set(t236, NM(80), t239, SITE(174)); t239; });
}
} }
} }
} }
return l_6353;
}
// function 8119
Value w88(const Call& c) { (void)c;     Value q2_6879 = c[0]; 
return Value((truthy(q2_6879) ? ({ Value t867 = element(q2_6879, 1.0); (num(t867) - num(element(q2_6879, 0.0))); }) : 1.0));
}
// timber 9383
Value f153(Value K_7491, Value x_7492, Value y_7493, Value m3_7494, Value o_7495) { Globals& G = *now_; 
const Value t1967 = K_7491; needObject(t1967); Value c2_7496 = get(t1967, NM(99), SITE(1322)); Value mat5_7498 = ({ const Value t1969 = get(o_7495, NM(197), SITE(1323)); truthy(t1969) ? t1969 : ({ const Value t1968[] = {K_7491}; call(G.near_332, undefined, t1968, uint32_t(1)); }); }); Value w_7499 = ({ const Value t1970 = get(o_7495, NM(32), SITE(1324)); truthy(t1970) ? t1970 : Value(9.0); }); Value fl_7500 = ({ const Value t1971 = get(o_7495, NM(224), SITE(1325)); truthy(t1971) ? t1971 : Value(2.0); }); double H1_7501 = 2.9; double H5_7502 = (H1_7501 + ((num(fl_7500) - 1.0) * 2.7)); double rise_7503 = (num(w_7499) * (0.5 + (0.1 * num(f154(1.0, o_7495))))); bool all6_7504 = less(m3_7494, Value(3.0), 1); Value P14_7505 = ({ const Value t1972[] = {K_7491, x_7492, y_7493, m3_7494, ({ const Value t1973 = get(o_7495, NM(196), SITE(1326)); truthy(t1973) ? t1973 : get(K_7491, NM(196), SITE(1327)); })}; call(G.pen_333, undefined, t1972, uint32_t(5)); }); Value wall4_7506 = ({ const Value t1974[] = {({ Value t1976 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t1976, (({ Value t1975 = get(o_7495, NM(248), SITE(1329)); !equal(t1975, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7495, NM(248), SITE(1328))), 4.0) + 4.0), 4.0) : double(i32((num(f154(2.0, o_7495)) * 4.0)) | i32(0.0)))); })}; call(mat5_7498, undefined, t1974, uint32_t(1)); }); Value wood4_7507 = ({ const Value t1977[] = {({ Value t1979 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t1979, (({ Value t1978 = get(o_7495, NM(248), SITE(1331)); !equal(t1978, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7495, NM(248), SITE(1330))), 3.0) + 3.0), 3.0) : double(i32((num(f154(3.0, o_7495)) * 3.0)) | i32(0.0)))); })}; call(mat5_7498, undefined, t1977, uint32_t(1)); }); Value ground4_7508 = ({ const Value t1980[] = {({ Value t1981 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t1981, double(i32((num(f154(4.0, o_7495)) * 3.0)) | i32(0.0))); })}; call(mat5_7498, undefined, t1980, uint32_t(1)); });
(void)({ const double t1982 = (all6_7504 ? 1.0 : 0.7); set(c2_7496, NM(135), Value(t1982), SITE(1332)); t1982; });
(void)({ const Value t1983 = P14_7505; ({ const Value t1984[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_7501)}), listed({w_7499, Value(H1_7501)}), listed({w_7499, Value((-0.3))})}), ground4_7508}; invoke(t1983, NM(203), SITE(1333), t1984, uint32_t(2)); }); });
(void)({ const Value t1985 = P14_7505; ({ const Value t1986[] = {listed({listed({Value(0.0), Value(H1_7501)}), listed({Value(0.0), Value(H5_7502)}), listed({Value((num(w_7499) / 2.0)), Value((H5_7502 + rise_7503))}), listed({w_7499, Value(H5_7502)}), listed({w_7499, Value(H1_7501)})}), wall4_7506}; invoke(t1985, NM(203), SITE(1334), t1986, uint32_t(2)); }); });
double n3_7509 = Jmax(3.0, Jround((num(w_7499) / 1.9))); double g_7510 = (num(w_7499) / n3_7509); Value l_7511 = Value(array());
{ double b_7518 = H1_7501;
for (; (b_7518 < (H5_7502 + (rise_7503 * 0.8))); (void)(b_7518 = ({ double t1987 = b_7518; (t1987 + ((b_7518 < H5_7502) ? 2.7 : (rise_7503 * 0.42))); }))) {
(void)({ const Value t1989 = l_7511; ({ const Value t1990[] = {listed({listed({Value(f155(b_7518, H5_7502, rise_7503, w_7499)), Value(b_7518)}), listed({Value((num(w_7499) - f155(b_7518, H5_7502, rise_7503, w_7499))), Value(b_7518)})})}; invoke(t1989, NM(5), SITE(1335), t1990, uint32_t(1)); }); });
} }
if (less(m3_7494, Value(0.9), 1)) {
{
{ double e_7519 = 0.0;
for (; (e_7519 <= n3_7509); (e_7519 = (e_7519 + 1.0))) {
{
double a2_7520 = (e_7519 * g_7510); double top2_7521 = Jmin((H5_7502 + (rise_7503 * 0.92)), (H5_7502 + (rise_7503 * (1.0 - ({ double t1992 = std::fabs((a2_7520 - (num(w_7499) / 2.0))); (t1992 / (num(w_7499) / 2.0)); })))));
(void)({ const Value t1993 = l_7511; ({ const Value t1994[] = {listed({listed({Value(a2_7520), Value(H1_7501)}), listed({Value(a2_7520), Value(Jmax(H5_7502, top2_7521))})})}; invoke(t1993, NM(5), SITE(1336), t1994, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_7494, Value(1.7), 1)) {
{ double f3_7522 = 1.0;
for (; less(Value(f3_7522), fl_7500, 0); (f3_7522 = (f3_7522 + 1.0))) {
{
double b_7523 = (H1_7501 + ((f3_7522 - 1.0) * 2.7));
(void)({ const Value t1996 = l_7511; ({ const Value t1997[] = {listed({listed({Value(0.0), Value((b_7523 + 1.9))}), listed({Value(g_7510), Value(b_7523)})}), listed({listed({w_7499, Value((b_7523 + 1.9))}), listed({Value((num(w_7499) - g_7510)), Value(b_7523)})})}; invoke(t1996, NM(5), SITE(1337), t1997, uint32_t(2)); }); });
if ((n3_7509 > 4.0)) {
{
double a2_7524 = ((1.0 + double(i32((num(f154((5.0 + f3_7522), o_7495)) * (n3_7509 - 3.0))) | i32(0.0))) * g_7510);
(void)({ const Value t1998 = l_7511; ({ const Value t1999[] = {listed({listed({Value(a2_7524), Value(b_7523)}), listed({Value((a2_7524 + g_7510)), Value((b_7523 + 1.1))})}), listed({listed({Value((a2_7524 + g_7510)), Value(b_7523)}), listed({Value(a2_7524), Value((b_7523 + 1.1))})})}; invoke(t1998, NM(5), SITE(1338), t1999, uint32_t(2)); }); });
}
}
(void)({ const Value t2000 = l_7511; ({ const Value t2001[] = {listed({listed({Value(0.0), Value((b_7523 + 1.1))}), listed({w_7499, Value((b_7523 + 1.1))})})}; invoke(t2000, NM(5), SITE(1339), t2001, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2002 = P14_7505; ({ const Value t2003[] = {l_7511, wood4_7507, Value((all6_7504 ? (0.2 * num(m3_7494)) : 0.8))}; invoke(t2002, NM(205), SITE(1340), t2003, uint32_t(3)); }); });
(void)({ const Value t2005 = ({ const Value t2004 = get(o_7495, NM(196), SITE(1341)); truthy(t2004) ? t2004 : get(K_7491, NM(196), SITE(1342)); }); set(c2_7496, NM(131), t2005, SITE(1343)); t2005; });
(void)({ const double t2006 = 0.7; set(c2_7496, NM(135), Value(t2006), SITE(1344)); t2006; });
if (less(m3_7494, Value(1.0), 1)) {
{
{ double f3_7525 = 1.0;
for (; less(Value(f3_7525), fl_7500, 0); (f3_7525 = (f3_7525 + 1.0))) {
{ double e_7526 = 0.0;
for (; (e_7526 < n3_7509); (e_7526 = (e_7526 + 1.0))) {
if (truthy(({ const double t2010 = double(i32(({ double t2009 = e_7526; (t2009 + f3_7525); })) & i32(1.0)); truthy(t2010) ? Value(t2010) : Value((n3_7509 < 4.0)); }))) {
(void)({ const Value t2011 = P14_7505; ({ const Value t2012[] = {Value(((e_7526 * g_7510) + (g_7510 * 0.22))), Value(((H1_7501 + ((f3_7525 - 1.0) * 2.7)) + 1.2)), Value((g_7510 * 0.56)), Value(1.1), ({ const Value t2013[] = {K_7491, ({ const Value t2014[] = {get(o_7495, NM(72), SITE(1345)), Value((20.0 + f3_7525)), Value(e_7526)}; call(G.hash_29, undefined, t2014, uint32_t(3)); })}; call(G.pane_334, undefined, t2013, uint32_t(2)); }), Value(all6_7504)}; invoke(t2011, NM(204), SITE(1346), t2012, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2015 = P14_7505; ({ const Value t2016[] = {Value(((num(w_7499) / 2.0) - 0.45)), Value((H5_7502 + (rise_7503 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2017[] = {K_7491, f154(30.0, o_7495)}; call(G.pane_334, undefined, t2017, uint32_t(2)); }), Value(all6_7504)}; invoke(t2015, NM(204), SITE(1347), t2016, uint32_t(6)); }); });
if (all6_7504) {
{
(void)({ const Value t2018 = P14_7505; ({ const Value t2019[] = {Value((num(w_7499) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2020[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_7498, undefined, t2020, uint32_t(1)); })}; invoke(t2018, NM(204), SITE(1348), t2019, uint32_t(5)); }); });
(void)({ const Value t2021 = P14_7505; ({ const Value t2022[] = {Value((num(w_7499) * 0.42)), Value(1.0), Value((num(w_7499) * 0.4)), Value(1.2), ({ const Value t2023[] = {K_7491, f154(31.0, o_7495)}; call(G.pane_334, undefined, t2023, uint32_t(2)); })}; invoke(t2021, NM(204), SITE(1349), t2022, uint32_t(5)); }); });
{ double f3_7527 = 1.0;
for (; less(Value(f3_7527), fl_7500, 0); (f3_7527 = (f3_7527 + 1.0))) {
if (((less(get(K_7491, NM(300), SITE(1350)), Value(0.3), 0) && less(get(get(K_7491, NM(190), SITE(1351)), NM(223), SITE(1352)), Value(0.1), 1)) && less(f154(33.0, o_7495), Value(0.6), 0))) {
{
{ double e_7528 = 0.0;
for (; (e_7528 < n3_7509); (e_7528 = (e_7528 + 1.0))) {
if (truthy(double(i32(({ double t2026 = e_7528; (t2026 + f3_7527); })) & i32(1.0)))) {
(void)({ const Value t2027 = P14_7505; ({ const Value t2028[] = {Value(((e_7528 * g_7510) + (g_7510 * 0.16))), Value(((H1_7501 + ((f3_7527 - 1.0) * 2.7)) + 0.98)), Value((g_7510 * 0.68)), Value(0.24), ({ const Value t2029[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_7498, undefined, t2029, uint32_t(1)); }), Value(false)}; invoke(t2027, NM(204), SITE(1353), t2028, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th_7513 = 0.42; double k_7514 = (rise_7503 / (num(w_7499) / 2.0)); Value roof4_7515 = (less(get(K_7491, NM(300), SITE(1356)), Value(0.4), 1) ? ({ const Value t2030[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_7498, undefined, t2030, uint32_t(1)); }) : ({ const Value t2032 = ({ const Value t2031 = get(mat5_7498, NM(222), SITE(1354)); truthy(t2031) ? t2031 : mat5_7498; }); ({ const Value t2033[] = {(truthy(get(o_7495, NM(318), SITE(1355))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2034 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2034, double(i32((num(f154(6.0, o_7495)) * 3.0)) | i32(0.0))); }))}; call(t2032, undefined, t2033, uint32_t(1)); }); }));
(void)({ const double t2035 = (all6_7504 ? 1.0 : 0.7); set(c2_7496, NM(135), Value(t2035), SITE(1357)); t2035; });
(void)({ const Value t2036 = P14_7505; ({ const Value t2037[] = {listed({listed({Value((-0.55)), Value((H5_7502 - (0.55 * k_7514)))}), listed({Value((num(w_7499) / 2.0)), Value((H5_7502 + rise_7503))}), listed({add(w_7499, Value(0.55)), Value((H5_7502 - (0.55 * k_7514)))}), listed({add(w_7499, Value(0.55)), Value(((H5_7502 - (0.55 * k_7514)) + th_7513))}), listed({Value((num(w_7499) / 2.0)), Value(((H5_7502 + rise_7503) + (th_7513 * 1.5)))}), listed({Value((-0.55)), Value(((H5_7502 - (0.55 * k_7514)) + th_7513))})}), roof4_7515}; invoke(t2036, NM(203), SITE(1358), t2037, uint32_t(2)); }); });
if (less(m3_7494, Value(1.2), 1)) {
{
double a2_7529 = (num(w_7499) * 0.7); double b_7530 = (H5_7502 + (rise_7503 * 0.6));
(void)({ const Value t2038 = P14_7505; ({ const Value t2039[] = {Value(a2_7529), Value(b_7530), Value(0.7), Value(1.7), ({ const Value t2040[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_7498, undefined, t2040, uint32_t(1)); })}; invoke(t2038, NM(204), SITE(1359), t2039, uint32_t(5)); }); });
}
}
return undefined;
}
Value w153(const Call& c) { (void)c;  return Value(f153(c[0], c[1], c[2], c[3], c[4])); }
// function 9816
Value w161(const Call& c) { (void)c;     Value p_7568 = c[0]; 
return element(p_7568, 4.0);
}
// headingAt 16638
double f351(Value c2_8749, Box* seed2_8275) { Globals& G = *now_; 
return ({ double t4612 = (270.0 * G.RAD2_514); (t4612 + ({ double t4611 = ((num(({ const Value t4610[] = {seed2_8275->v, Value(41.0), get(c2_8749, NM(327), SITE(2975)), get(c2_8749, NM(78), SITE(2976))}; call(G.hash_29, undefined, t4610, uint32_t(4)); })) - 0.5) * 100.0); (t4611 * G.RAD2_514); })); });
}
// sky 17203
Value w395(const Call& c) { (void)c;   const Value year_8284 = c.fn->held_()[0]; Box* day0_8283 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_8282 = num(c.fn->held_()[2]);  Value t_8900 = c[0]; 
return f396(year_8284, day0_8283->v, t_8900, lat2_8282, MISSING, MISSING);
}
// figure 21872
Value f465(Value c2_9615, Value x_9616, Value y_9617, Value m3_9618, Value o_9619) { Globals& G = *now_; if (missing(o_9619)) o_9619 = Value(object()); 
Value k_9620 = ({ const Value t6393 = get(o_9619, NM(107), SITE(4383)); truthy(t6393) ? t6393 : Value(1.0); }); double M6_9621 = (num(m3_9618) * num(k_9620)); double w_9622 = (1.0 / M6_9621); Value t_9623 = ({ const Value t6395 = ({ const Value t6394 = get(o_9619, NM(93), SITE(4384)); !t6394.none() ? t6394 : get(o_9619, NM(94), SITE(4385)); }); !t6395.none() ? t6395 : Value(0.0); }); Value tint4_9624 = ({ const Value t6396 = get(o_9619, NM(255), SITE(4386)); truthy(t6396) ? t6396 : Value(function(w466, "", 1, {}, 2)); }); Value line8_9625 = ({ const Value t6397 = get(o_9619, NM(195), SITE(4387)); truthy(t6397) ? t6397 : TX(63); }); bool going2_9626 = ({ Value t6398 = get(o_9619, NM(79), SITE(4388)); !equal(t6398, ({ 0.0; undefined; })); }); Value P14_9627 = ({ Obj* t6399 = object(3); copyInto(t6399, ({ const Value t6402 = ({ const Value t6401 = ({ Value t6400 = G.POSES_683; element(t6400, get(o_9619, NM(84), SITE(4389))); }); truthy(t6401) ? t6401 : get(G.POSES_683, NM(600), SITE(4390)); }); ({ const Value t6403[] = {t_9623, o_9619}; call(t6402, undefined, t6403, uint32_t(2)); }); })); copyInto(t6399, (truthy(get(o_9619, NM(474), SITE(4393))) ? made(SHAPE(73), {get(o_9619, NM(474), SITE(4391)), get(o_9619, NM(474), SITE(4392))}) : Value(0.0))); copyInto(t6399, get(o_9619, NM(601), SITE(4394))); Value{t6399}; }); bool big3_9628 = (M6_9621 > 9.0);
if (going2_9626) {
{
Value a2_9666 = get(o_9619, NM(79), SITE(4395)); Value s2_9667 = ({ const Value t6404[] = {a2_9666}; call(G.sin2_668, undefined, t6404, uint32_t(1)); }); double run9_9668 = (truthy(get(o_9619, NM(304), SITE(4396))) ? 1.0 : 0.0);

(void)({ const Value t6405 = listed({f467(a2_9666, run9_9668), f467(add(a2_9666, G.PI3_673), run9_9668)}); set(P14_9627, NM(154), t6405, SITE(4397)); t6405; });
(void)({ const double t6409 = (({ Value t6408 = ({ const Value t6406 = get(o_9619, NM(602), SITE(4398)); truthy(t6406) ? t6406 : Value(0.9); }); (num(t6408) - (0.02 * num(({ const Value t6407[] = {s2_9667}; call(G.abs_670, undefined, t6407, uint32_t(1)); })))); }) - (truthy(run9_9668) ? 0.04 : 0.0)); set(P14_9627, NM(155), Value(t6409), SITE(4399)); t6409; });
(void)({ const double t6412 = (truthy(run9_9668) ? (0.06 * num(({ const Value t6410[] = {({ const Value t6411[] = {a2_9666}; call(G.cos2_669, undefined, t6411, uint32_t(1)); })}; call(G.abs_670, undefined, t6410, uint32_t(1)); }))) : 0.0); set(P14_9627, NM(603), Value(t6412), SITE(4400)); t6412; });
(void)({ const double t6413 = 0.0; set(P14_9627, NM(604), Value(t6413), SITE(4401)); t6413; });
(void)({ const double t6414 = 0.0; set(P14_9627, NM(605), Value(t6414), SITE(4402)); t6414; });
(void)({ const double t6415 = 0.0; set(P14_9627, NM(508), Value(t6415), SITE(4403)); t6415; });
if (!truthy(get(o_9619, NM(606), SITE(4404)))) {
{
(void)({ const Value t6417 = (truthy(run9_9668) ? listed({Value((0.18 - (0.2 * num(s2_9667)))), Value(((-0.22) + (0.08 * num(s2_9667))))}) : listed({Value(((-0.02) - (num(s2_9667) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6416[] = {s2_9667}; call(G.abs_670, undefined, t6416, uint32_t(1)); })))))})); set(P14_9627, NM(65), t6417, SITE(4405)); t6417; });
(void)({ const Value t6419 = (truthy(run9_9668) ? listed({Value((0.14 + (0.2 * num(s2_9667)))), Value(((-0.22) - (0.08 * num(s2_9667))))}) : listed({Value((0.02 + (num(s2_9667) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6418[] = {s2_9667}; call(G.abs_670, undefined, t6418, uint32_t(1)); })))))})); set(P14_9627, NM(190), t6419, SITE(4406)); t6419; });
(void)({ const double t6420 = (truthy(run9_9668) ? 0.24 : 0.05); set(P14_9627, NM(607), Value(t6420), SITE(4407)); t6420; });
(void)({ const double t6421 = 0.0; set(P14_9627, NM(608), Value(t6421), SITE(4408)); t6421; });
}
} else {
(void)({ const double t6423 = ((num(({ const Value t6422 = get(P14_9627, NM(607), SITE(4409)); truthy(t6422) ? t6422 : Value(0.0); })) * 0.6) + 0.04); set(P14_9627, NM(607), Value(t6423), SITE(4410)); t6423; });
}
(void)({ const double t6424 = 0.0; set(P14_9627, NM(0), Value(t6424), SITE(4411)); t6424; });
if (truthy(get(o_9619, NM(609), SITE(4412)))) {
(void)({ const Value t6425 = P14_9627; const Value t6427 = get(t6425, NM(607), SITE(4413)); const Value t6428 = add(t6427, Value((0.1 * num(({ const Value t6429[] = {Value(0.0), s2_9667}; call(G.max2_671, undefined, t6429, uint32_t(2)); }))))); set(t6425, NM(607), t6428, SITE(4414)); t6428; });
}
if (truthy(get(o_9619, NM(610), SITE(4415)))) {
(void)({ const Value t6430 = P14_9627; const Value t6432 = get(t6430, NM(603), SITE(4416)); const Value t6433 = add(t6432, Value((((truthy(run9_9668) ? 0.2 : 0.11) * num(s2_9667)) * num(s2_9667)))); set(t6430, NM(603), t6433, SITE(4417)); t6433; });
}
}
}
if (truthy(({ const Value t6438 = ({ const Value t6437 = ({ const Value t6436 = ({ const Value t6434 = G.DRINK_685; ({ const Value t6435[] = {get(o_9619, NM(10), SITE(4418))}; invoke(t6434, NM(10), SITE(4419), t6435, uint32_t(1)); }); }); !truthy(t6436) ? t6436 : Value(!truthy(get(o_9619, NM(606), SITE(4420)))); }); !truthy(t6437) ? t6437 : Value(!truthy(get(o_9619, NM(601), SITE(4421)))); }); !truthy(t6438) ? t6438 : Value(less(element(get(P14_9627, NM(65), SITE(4422)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t6440 = listed({Value(0.27), Value(((-0.28) + (going2_9626 ? (0.02 * num(({ const Value t6439[] = {Value((num(get(o_9619, NM(79), SITE(4423))) * 2.0))}; call(G.sin2_668, undefined, t6439, uint32_t(1)); }))) : 0.0)))}); set(P14_9627, NM(65), t6440, SITE(4424)); t6440; });
}
if (truthy(get(o_9619, NM(611), SITE(4425)))) {
(void)({ const Value t6441 = get(o_9619, NM(611), SITE(4426)); set(P14_9627, NM(65), t6441, SITE(4427)); t6441; });
}
if (truthy(get(o_9619, NM(612), SITE(4428)))) {
(void)({ const Value t6442 = get(o_9619, NM(612), SITE(4429)); set(P14_9627, NM(190), t6442, SITE(4430)); t6442; });
}
Value h4_9629 = ({ const Value t6443 = get(P14_9627, NM(155), SITE(4431)); !t6443.none() ? t6443 : Value(0.9); }); Value hx7_9630 = ({ const Value t6444 = get(P14_9627, NM(0), SITE(4432)); truthy(t6444) ? t6444 : Value(0.0); }); Value lean5_9631 = ({ const Value t6445 = get(P14_9627, NM(607), SITE(4433)); truthy(t6445) ? t6445 : Value(0.0); }); Value ls_9632 = ({ const Value t6446[] = {lean5_9631}; call(G.sin2_668, undefined, t6446, uint32_t(1)); }); Value lc_9633 = ({ const Value t6447[] = {lean5_9631}; call(G.cos2_669, undefined, t6447, uint32_t(1)); }); Value hip_9634 = listed({hx7_9630, h4_9629}); Value S37_9635 = listed({add(hx7_9630, Value((num(ls_9632) * 0.52))), add(h4_9629, Value((num(lc_9633) * 0.52)))}); Value tr_9637 = ({ const Value t6448[] = {({ const Value t6449 = get(o_9619, NM(103), SITE(4434)); truthy(t6449) ? t6449 : TX(106); })}; call(tint4_9624, undefined, t6448, uint32_t(1)); }); Value tp_9638 = ({ const Value t6450[] = {({ const Value t6451 = get(o_9619, NM(102), SITE(4435)); truthy(t6451) ? t6451 : TX(305); })}; call(tint4_9624, undefined, t6450, uint32_t(1)); }); Value skin2_9639 = ({ const Value t6453 = ({ const Value t6452 = get(o_9619, NM(613), SITE(4436)); truthy(t6452) ? t6452 : tint4_9624; }); ({ const Value t6454[] = {({ const Value t6455 = get(o_9619, NM(105), SITE(4437)); truthy(t6455) ? t6455 : TX(290); })}; call(t6453, undefined, t6454, uint32_t(1)); }); }); Value shoe_9640 = ({ const Value t6456[] = {({ const Value t6457 = get(o_9619, NM(106), SITE(4438)); truthy(t6457) ? t6457 : TX(51); })}; call(tint4_9624, undefined, t6456, uint32_t(1)); });
(void)({ const Value t6458 = c2_9615; invoke(t6458, NM(54), SITE(4439), nullptr, uint32_t(0)); });
(void)({ const Value t6459 = c2_9615; ({ const Value t6460[] = {x_9616, y_9617}; invoke(t6459, NM(153), SITE(4440), t6460, uint32_t(2)); }); });
(void)({ const Value t6461 = c2_9615; ({ const Value t6462[] = {Value((num(({ const Value t6463 = get(o_9619, NM(85), SITE(4441)); truthy(t6463) ? t6463 : Value(1.0); })) * M6_9621)), Value((-M6_9621))}; invoke(t6461, NM(128), SITE(4442), t6462, uint32_t(2)); }); });
if (truthy(({ const Value t6465 = ({ const Value t6464 = get(P14_9627, NM(603), SITE(4443)); truthy(t6464) ? t6464 : get(P14_9627, NM(33), SITE(4444)); }); truthy(t6465) ? t6465 : get(o_9619, NM(614), SITE(4445)); }))) {
(void)({ const Value t6466 = c2_9615; ({ const Value t6467[] = {Value(0.0), ({ Value t6472 = ({ Value t6470 = ({ const Value t6468 = get(P14_9627, NM(603), SITE(4446)); truthy(t6468) ? t6468 : Value(0.0); }); add(t6470, ({ const Value t6469 = get(P14_9627, NM(33), SITE(4447)); truthy(t6469) ? t6469 : Value(0.0); })); }); add(t6472, Value((num(({ const Value t6471 = get(o_9619, NM(614), SITE(4448)); truthy(t6471) ? t6471 : Value(0.0); })) / num(k_9620)))); })}; invoke(t6466, NM(153), SITE(4449), t6467, uint32_t(2)); }); });
}
if (truthy(get(P14_9627, NM(604), SITE(4450)))) {
{
(void)({ const Value t6473 = c2_9615; ({ const Value t6474[] = {Value(0.0), h4_9629}; invoke(t6473, NM(153), SITE(4451), t6474, uint32_t(2)); }); });
(void)({ const Value t6475 = c2_9615; ({ const Value t6476[] = {Value((-num(get(P14_9627, NM(604), SITE(4452)))))}; invoke(t6475, NM(526), SITE(4453), t6476, uint32_t(1)); }); });
(void)({ const Value t6477 = c2_9615; ({ const Value t6478[] = {Value(0.0), Value((-num(h4_9629)))}; invoke(t6477, NM(153), SITE(4454), t6478, uint32_t(2)); }); });
}
}
(void)({ const Value t6480 = ({ const Value t6479 = TX(70); set(c2_9615, NM(129), t6479, SITE(4455)); t6479; }); set(c2_9615, NM(130), t6480, SITE(4456)); t6480; });
Box* few_9641 = box(Value(((M6_9621 < 14.0) && !truthy(get(o_9619, NM(610), SITE(4457))))));
Value got_9642 = Value(array());
Value bone2_9645 = Value(function(w476, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_9641), 0), got_9642, c2_9615, Value(big3_9628), line8_9625, Value(w_9622)}, 2));

Value area5_9647 = Value(function(w480, "area5", 2, {c2_9615, Value(big3_9628), line8_9625, Value(w_9622), got_9642}, 2)); Value disc_9648 = Value(function(w482, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_9641), 0), got_9642, c2_9615, Value(big3_9628), line8_9625, Value(w_9622)}, 2));
Value kit5_9649 = made(SHAPE(74), {c2_9615, Value(w_9622), t_9623, tint4_9624, line8_9625, bone2_9645, area5_9647, disc_9648, S37_9635, hip_9634, lean5_9631, o_9619, P14_9627, ({ const Value t6481 = get(o_9619, NM(94), SITE(4458)); truthy(t6481) ? t6481 : Value(0.0); })}); Value fat_9650 = ({ const Value t6482 = get(o_9619, NM(114), SITE(4459)); truthy(t6482) ? t6482 : Value(0.0); }); Value f3_9651 = ({ const Value t6483 = get(P14_9627, NM(154), SITE(4460)); truthy(t6483) ? t6483 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_9652 = get(o_9619, NM(113), SITE(4461));

Value R3_9654 = ({ Value t6484 = get(P14_9627, NM(65), SITE(4462)); f468(t6484, G.D2_681, S37_9635); }); Value L2_9655 = ({ Value t6485 = get(P14_9627, NM(190), SITE(4463)); f468(t6485, G.E_682, S37_9635); }); Value sleeve_9656 = (truthy(get(o_9619, NM(240), SITE(4464))) ? skin2_9639 : tp_9638);
if (truthy(({ const Value t6486 = get(o_9619, NM(119), SITE(4465)); !truthy(t6486) ? t6486 : get(o_9619, NM(610), SITE(4466)); }))) {
(void)({ Value t6489 = listed({listed({Value(({ double t6487 = (num(element(hip_9634, 0.0)) - 0.14); (t6487 + (num(ls_9632) * 0.1)); })), add(h4_9629, Value(0.17))}), listed({Value((num(element(S37_9635, 0.0)) - 0.15)), Value((num(element(S37_9635, 1.0)) - 0.07))})}); f476(t6489, Value(0.085), ({ const Value t6488[] = {get(o_9619, NM(119), SITE(4467))}; call(tint4_9624, undefined, t6488, uint32_t(1)); }), few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622); });
} else {
if (truthy(get(o_9619, NM(119), SITE(4468)))) {
(void)({ Value t6492 = listed({listed({Value(({ double t6490 = (num(element(hip_9634, 0.0)) - 0.17); (t6490 + (num(ls_9632) * 0.1)); })), add(h4_9629, Value(0.16))}), listed({Value((num(element(S37_9635, 0.0)) - 0.19)), Value((num(element(S37_9635, 1.0)) - 0.06))})}); f476(t6492, Value(0.2), ({ const Value t6491[] = {get(o_9619, NM(119), SITE(4469))}; call(tint4_9624, undefined, t6491, uint32_t(1)); }), few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622); });
}
}
if (truthy(get(o_9619, NM(617), SITE(4470)))) {
(void)({ Value t6496 = listed({listed({add(element(S37_9635, 0.0), Value(0.04)), add(element(S37_9635, 1.0), Value(0.05))}), listed({Value((num(element(S37_9635, 0.0)) - 0.12)), add(element(S37_9635, 1.0), Value(0.02))}), listed({Value(({ double t6494 = (num(element(S37_9635, 0.0)) - 0.34); (t6494 - (0.05 * num(({ const Value t6493[] = {Value((num(t_9623) * 6.0))}; call(G.sin2_668, undefined, t6493, uint32_t(1)); })))); })), Value((num(h4_9629) - 0.3))}), listed({add(hx7_9630, Value(0.02)), Value((num(h4_9629) - 0.36))})}); f480(t6496, ({ const Value t6495[] = {get(o_9619, NM(617), SITE(4471))}; call(tint4_9624, undefined, t6495, uint32_t(1)); }), undefined, c2_9615, big3_9628, line8_9625, w_9622, got_9642); });
}
(void)f483(element(f3_9651, 1.0), Value(true), hx7_9630, h4_9629, P14_9627, going2_9626, bone2_9645, shorts_9652, o_9619, skin2_9639, tr_9637, big3_9628, tint4_9624, shoe_9640, few_9641, got_9642, c2_9615, line8_9625, w_9622);
Value Lh_9658 = f484(L2_9655, Value(true), S37_9635, P14_9627, bone2_9645, o_9619, skin2_9639, sleeve_9656, tp_9638, big3_9628, tint4_9624, disc_9648, few_9641, got_9642, c2_9615, line8_9625, w_9622);
if (truthy(get(o_9619, NM(618), SITE(4472)))) {
(void)f475(Value(function(w485, "", 0, {kit5_9649, o_9619, Lh_9658}, 2)), few_9641, got_9642, c2_9615, big3_9628, w_9622, line8_9625);
}
(void)f483(element(f3_9651, 0.0), undefined, hx7_9630, h4_9629, P14_9627, going2_9626, bone2_9645, shorts_9652, o_9619, skin2_9639, tr_9637, big3_9628, tint4_9624, shoe_9640, few_9641, got_9642, c2_9615, line8_9625, w_9622);
(void)({ Value t6497 = listed({listed({hx7_9630, add(h4_9629, Value(0.02))}), listed({element(S37_9635, 0.0), Value((num(element(S37_9635, 1.0)) - 0.04))})}); f476(t6497, Value((0.21 + (num(fat_9650) * 0.16))), tp_9638, few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622); });
if (truthy(fat_9650)) {
(void)({ Value t6498 = add(add(hx7_9630, Value((num(ls_9632) * 0.16))), Value(0.05)); Value t6499 = add(h4_9629, Value(0.16)); f482(t6498, t6499, Value((0.13 + (num(fat_9650) * 0.09))), tp_9638, Value(false), few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622); });
}
Value ts_9659 = (truthy(get(o_9619, NM(610), SITE(4474))) ? ({ const Value t6500[] = {get(o_9619, NM(619), SITE(4473))}; call(tint4_9624, undefined, t6500, uint32_t(1)); }) : tr_9637); Value U2_9660 = get(o_9619, NM(610), SITE(4475));
if (truthy(({ const Value t6501 = U2_9660; !truthy(t6501) ? t6501 : Value(big3_9628); }))) {
{
if (truthy(get(U2_9660, NM(620), SITE(4476)))) {
(void)({ Value t6505 = listed({listed({Value(({ Value t6502 = element(S37_9635, 0.0); (num(t6502) - (num(ls_9632) * 0.08)); })), Value(({ Value t6503 = element(S37_9635, 1.0); (num(t6503) - (0.1 * num(lc_9633))); }))}), listed({element(S37_9635, 0.0), Value((num(element(S37_9635, 1.0)) - 0.03))})}); double t6506 = (0.19 + (num(fat_9650) * 0.1)); f478(t6505, t6506, ({ const Value t6504[] = {get(U2_9660, NM(620), SITE(4477))}; call(tint4_9624, undefined, t6504, uint32_t(1)); }), c2_9615, w_9622); });
}
if (truthy(get(U2_9660, NM(621), SITE(4478)))) {
for (Walk t6507(listed({Value(0.16), Value(0.27), Value(0.38)})); t6507.next();) { Value e_9727 = t6507.now();
(void)f478(listed({listed({Value((num(add(hx7_9630, Value((num(ls_9632) * num(e_9727))))) - 0.09)), add(h4_9629, Value((num(lc_9633) * num(e_9727))))}), listed({add(add(hx7_9630, Value((num(ls_9632) * num(e_9727)))), Value(0.1)), add(h4_9629, Value((num(lc_9633) * num(e_9727))))})}), (0.7 * w_9622), line8_9625, c2_9615, w_9622);
}
}
if (truthy(get(U2_9660, NM(622), SITE(4479)))) {
(void)f478(listed({listed({Value((num(hx7_9630) - 0.1)), add(h4_9629, Value(0.02))}), listed({add(hx7_9630, Value(0.12)), add(h4_9629, Value(0.02))})}), 0.03, tr_9637, c2_9615, w_9622);
}
}
}
if (truthy(get(o_9619, NM(110), SITE(4480)))) {
{
double n4_9728 = (truthy(get(P14_9627, NM(605), SITE(4481))) ? 0.0 : 1.0); Value ft_9729 = ({ const Value t6508 = f3_9651; ({ const Value t6509[] = {Value(function(w486, "", 1, {}, 2))}; invoke(t6508, NM(41), SITE(4482), t6509, uint32_t(1)); }); }); Value l_9730 = get(o_9619, NM(110), SITE(4483));
if (less(h4_9629, Value(0.7), 0)) {
(void)f480(listed({listed({Value((num(hx7_9630) - 0.12)), add(h4_9629, Value(0.1))}), listed({add(hx7_9630, Value(0.1)), add(h4_9629, Value(0.1))}), listed({Value((num(({ Arr* t6510 = array(1); spread(t6510, ft_9729); const Value t6510r = call(G.max2_671, undefined, t6510->a, uint32_t(t6510->n)); keep(t6510); t6510r; })) - 0.02)), Value((num(h4_9629) - 0.02))}), listed({Value((num(({ Arr* t6511 = array(1); spread(t6511, ft_9729); const Value t6511r = call(G.max2_671, undefined, t6511->a, uint32_t(t6511->n)); keep(t6511); t6511r; })) - 0.02)), ({ const Value t6512[] = {Value(0.06), Value((num(h4_9629) - 0.34))}; call(G.max2_671, undefined, t6512, uint32_t(2)); })}), listed({Value((num(hx7_9630) - 0.06)), Value((num(h4_9629) - 0.14))})}), ts_9659, undefined, c2_9615, big3_9628, line8_9625, w_9622, got_9642);
} else {
if (truthy(n4_9728)) {
(void)f480(listed({listed({Value((num(hx7_9630) - 0.1)), add(h4_9629, Value(0.1))}), listed({add(hx7_9630, Value(0.1)), add(h4_9629, Value(0.1))}), listed({({ const Value t6513[] = {add(hx7_9630, Value(0.12)), Value(((num(({ Arr* t6514 = array(1); spread(t6514, ft_9729); const Value t6514r = call(G.max2_671, undefined, t6514->a, uint32_t(t6514->n)); keep(t6514); t6514r; })) * num(l_9730)) + 0.1))}; call(G.max2_671, undefined, t6513, uint32_t(2)); }), Value((num(h4_9629) - (0.75 * num(l_9730))))}), listed({({ const Value t6515[] = {Value((num(hx7_9630) - 0.12)), Value(((num(({ Arr* t6516 = array(1); spread(t6516, ft_9729); const Value t6516r = call(G.min2_672, undefined, t6516->a, uint32_t(t6516->n)); keep(t6516); t6516r; })) * num(l_9730)) - 0.1))}; call(G.min2_672, undefined, t6515, uint32_t(2)); }), Value((num(h4_9629) - (0.75 * num(l_9730))))})}), ts_9659, undefined, c2_9615, big3_9628, line8_9625, w_9622, got_9642);
}
}
}
}
if (truthy(get(o_9619, NM(623), SITE(4484)))) {
{
(void)({ Value t6518 = listed({listed({add(hx7_9630, Value(0.01)), add(h4_9629, Value(0.14))}), listed({element(S37_9635, 0.0), Value((num(element(S37_9635, 1.0)) - 0.06))})}); double t6519 = (0.23 + (num(fat_9650) * 0.16)); f476(t6518, Value(t6519), ({ const Value t6517[] = {get(o_9619, NM(623), SITE(4485))}; call(tint4_9624, undefined, t6517, uint32_t(1)); }), few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622); });
(void)f469(got_9642, c2_9615, big3_9628, w_9622, line8_9625);
(void)({ const Value t6521 = ({ const Value t6520[] = {TX(306)}; call(tint4_9624, undefined, t6520, uint32_t(1)); }); set(c2_9615, NM(131), t6521, SITE(4486)); t6521; });
(void)({ const double t6522 = 0.03; set(c2_9615, NM(135), Value(t6522), SITE(4487)); t6522; });
(void)({ const Value t6523 = c2_9615; invoke(t6523, NM(132), SITE(4488), nullptr, uint32_t(0)); });
(void)({ const Value t6524 = c2_9615; ({ const Value t6525[] = {Value((num(hx7_9630) - 0.1)), add(h4_9629, Value(0.26))}; invoke(t6524, NM(139), SITE(4489), t6525, uint32_t(2)); }); });
(void)({ const Value t6526 = c2_9615; ({ const Value t6527[] = {add(hx7_9630, Value(0.13)), add(h4_9629, Value(0.26))}; invoke(t6526, NM(138), SITE(4490), t6527, uint32_t(2)); }); });
(void)({ const Value t6528 = c2_9615; invoke(t6528, NM(136), SITE(4491), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6530 = ({ const Value t6529 = get(o_9619, NM(624), SITE(4492)); !truthy(t6529) ? t6529 : Value(less(h4_9629, Value(0.7), 0)); }); !truthy(t6530) ? t6530 : Value(!truthy(get(P14_9627, NM(605), SITE(4493)))); }))) {
(void)({ Value t6532 = listed({listed({add(hx7_9630, Value(0.02)), add(h4_9629, Value(0.36))}), listed({add(hx7_9630, Value(0.13)), add(h4_9629, Value(0.34))}), listed({add(hx7_9630, Value(0.15)), add(h4_9629, Value(0.09))}), listed({add(hx7_9630, Value(0.38)), add(h4_9629, Value(0.07))}), listed({add(hx7_9630, Value(0.4)), Value((num(h4_9629) - 0.12))}), listed({add(hx7_9630, Value(0.05)), Value((num(h4_9629) - 0.02))})}); f480(t6532, ({ const Value t6531[] = {get(o_9619, NM(624), SITE(4494))}; call(tint4_9624, undefined, t6531, uint32_t(1)); }), undefined, c2_9615, big3_9628, line8_9625, w_9622, got_9642); });
} else {
if (truthy(get(o_9619, NM(624), SITE(4495)))) {
(void)({ Value t6535 = listed({listed({add(hx7_9630, Value(0.02)), add(h4_9629, Value(0.36))}), listed({add(hx7_9630, Value(0.13)), add(h4_9629, Value(0.34))}), listed({({ Value t6533 = add(hx7_9630, Value(0.15)); add(t6533, Value((less(element(element(f3_9651, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_9629) - 0.26))}), listed({add(hx7_9630, Value(0.02)), Value((num(h4_9629) - 0.28))})}); f480(t6535, ({ const Value t6534[] = {get(o_9619, NM(624), SITE(4496))}; call(tint4_9624, undefined, t6534, uint32_t(1)); }), undefined, c2_9615, big3_9628, line8_9625, w_9622, got_9642); });
}
}
if (truthy(get(o_9619, NM(625), SITE(4497)))) {
{
(void)f469(got_9642, c2_9615, big3_9628, w_9622, line8_9625);
(void)({ const Value t6537 = ({ const Value t6536[] = {get(o_9619, NM(625), SITE(4498))}; call(tint4_9624, undefined, t6536, uint32_t(1)); }); set(c2_9615, NM(131), t6537, SITE(4499)); t6537; });
(void)({ const double t6538 = 0.045; set(c2_9615, NM(135), Value(t6538), SITE(4500)); t6538; });
(void)({ const Value t6539 = c2_9615; invoke(t6539, NM(132), SITE(4501), nullptr, uint32_t(0)); });
(void)({ const Value t6540 = c2_9615; ({ const Value t6541[] = {Value((num(hx7_9630) - 0.1)), add(h4_9629, Value(0.03))}; invoke(t6540, NM(139), SITE(4502), t6541, uint32_t(2)); }); });
(void)({ const Value t6542 = c2_9615; ({ const Value t6543[] = {add(hx7_9630, Value(0.12)), add(h4_9629, Value(0.03))}; invoke(t6542, NM(138), SITE(4503), t6543, uint32_t(2)); }); });
(void)({ const Value t6544 = c2_9615; invoke(t6544, NM(136), SITE(4504), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9619, NM(626), SITE(4505)))) {
{
(void)f469(got_9642, c2_9615, big3_9628, w_9622, line8_9625);
(void)({ const Value t6546 = ({ const Value t6545[] = {get(o_9619, NM(626), SITE(4506))}; call(tint4_9624, undefined, t6545, uint32_t(1)); }); set(c2_9615, NM(131), t6546, SITE(4507)); t6546; });
(void)({ const double t6547 = 0.035; set(c2_9615, NM(135), Value(t6547), SITE(4508)); t6547; });
(void)({ const Value t6548 = c2_9615; invoke(t6548, NM(132), SITE(4509), nullptr, uint32_t(0)); });
(void)({ const Value t6549 = c2_9615; ({ const Value t6550[] = {add(element(S37_9635, 0.0), Value(0.09)), Value((num(element(S37_9635, 1.0)) - 0.06))}; invoke(t6549, NM(139), SITE(4510), t6550, uint32_t(2)); }); });
(void)({ const Value t6551 = c2_9615; ({ const Value t6552[] = {add(hx7_9630, Value(0.12)), add(h4_9629, Value(0.16))}; invoke(t6551, NM(138), SITE(4511), t6552, uint32_t(2)); }); });
(void)({ const Value t6553 = c2_9615; invoke(t6553, NM(136), SITE(4512), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9619, NM(627), SITE(4513)))) {
(void)({ Value t6555 = add(element(S37_9635, 0.0), Value(0.07)); double t6556 = (num(element(S37_9635, 1.0)) - 0.16); f482(t6555, Value(t6556), Value(0.028), ({ const Value t6554[] = {TX(307)}; call(tint4_9624, undefined, t6554, uint32_t(1)); }), Value(false), few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622); });
}
double n3_9661 = ({ double t6558 = (-num(({ const Value t6557 = get(P14_9627, NM(608), SITE(4514)); truthy(t6557) ? t6557 : Value(0.0); }))); (t6558 - (num(lean5_9631) * 0.55)); }); double R02_9662 = (0.115 * (less(k_9620, Value(0.8), 0) ? 1.25 : 1.0)); Value H5_9663 = listed({Value(({ Value t6564 = ({ Value t6562 = add(({ Value t6559 = element(S37_9635, 0.0); add(t6559, Value((num(ls_9632) * 0.06))); }), Value(0.02)); add(t6562, Value((0.1 * num(({ const Value t6560[] = {Value((num(({ const Value t6561[] = {Value((-1.0)), lean5_9631}; call(G.max2_671, undefined, t6561, uint32_t(2)); })) * 0.5))}; call(G.sin2_668, undefined, t6560, uint32_t(1)); }))))); }); (num(t6564) - (0.06 * num(({ const Value t6563[] = {Value(n3_9661)}; call(G.sin2_668, undefined, t6563, uint32_t(1)); })))); })), ({ Value t6566 = element(S37_9635, 1.0); add(t6566, Value((0.2 * num(({ const Value t6565[] = {Value(0.2), lc_9633}; call(G.max2_671, undefined, t6565, uint32_t(2)); }))))); })});
(void)f469(got_9642, c2_9615, big3_9628, w_9622, line8_9625);
(void)({ const Value t6567 = c2_9615; invoke(t6567, NM(54), SITE(4515), nullptr, uint32_t(0)); });
(void)({ const Value t6568 = c2_9615; ({ const Value t6569[] = {element(H5_9663, 0.0), element(H5_9663, 1.0)}; invoke(t6568, NM(153), SITE(4516), t6569, uint32_t(2)); }); });
(void)({ const Value t6570 = c2_9615; ({ const Value t6571[] = {Value(n3_9661)}; invoke(t6570, NM(526), SITE(4517), t6571, uint32_t(1)); }); });
if (!truthy(get(o_9619, NM(514), SITE(4518)))) {
(void)f475(Value(function(w487, "", 0, {kit5_9649, o_9619, Value(R02_9662), skin2_9639, tint4_9624}, 2)), few_9641, got_9642, c2_9615, big3_9628, w_9622, line8_9625);
}
(void)({ const Value t6572 = c2_9615; invoke(t6572, NM(61), SITE(4519), nullptr, uint32_t(0)); });
if (truthy(U2_9660)) {
(void)({ const Value t6573[] = {kit5_9649, listed({add(({ Value t6574 = element(S37_9635, 0.0); add(t6574, Value((num(ls_9632) * 0.07))); }), Value(0.015)), add(({ Value t6576 = element(S37_9635, 1.0); add(t6576, Value((0.2 * num(({ const Value t6575[] = {Value(0.2), lc_9633}; call(G.max2_671, undefined, t6575, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_9662 * 1.62)), tp_9638, ({ const Value t6577 = get(o_9619, NM(280), SITE(4520)); truthy(t6577) ? t6577 : Value(0.0); }), get(U2_9660, NM(179), SITE(4521))}; call(G.bubble_5311, undefined, t6573, uint32_t(6)); });
}
if (truthy(({ const Value t6580 = get(o_9619, NM(10), SITE(4522)); !truthy(t6580) ? t6580 : ({ const Value t6578 = G.BEFORE_686; ({ const Value t6579[] = {get(o_9619, NM(10), SITE(4523))}; invoke(t6578, NM(10), SITE(4524), t6579, uint32_t(1)); }); }); }))) {
(void)f475(Value(function(w488, "", 0, {kit5_9649, o_9619, R3_9654, L2_9655}, 2)), few_9641, got_9642, c2_9615, big3_9628, w_9622, line8_9625);
}
Value Rh_9664 = f484(R3_9654, undefined, S37_9635, P14_9627, bone2_9645, o_9619, skin2_9639, sleeve_9656, tp_9638, big3_9628, tint4_9624, disc_9648, few_9641, got_9642, c2_9615, line8_9625, w_9622);
if (truthy(({ const Value t6583 = get(o_9619, NM(10), SITE(4525)); !truthy(t6583) ? t6583 : Value(!truthy(({ const Value t6581 = G.BEFORE_686; ({ const Value t6582[] = {get(o_9619, NM(10), SITE(4526))}; invoke(t6581, NM(10), SITE(4527), t6582, uint32_t(1)); }); }))); }))) {
(void)f475(Value(function(w489, "", 0, {kit5_9649, o_9619, Rh_9664, L2_9655}, 2)), few_9641, got_9642, c2_9615, big3_9628, w_9622, line8_9625);
}
if (truthy(get(o_9619, NM(117), SITE(4528)))) {
(void)f475(Value(function(w490, "", 0, {kit5_9649, Rh_9664}, 2)), few_9641, got_9642, c2_9615, big3_9628, w_9622, line8_9625);
}
(void)f469(got_9642, c2_9615, big3_9628, w_9622, line8_9625);
(void)({ const Value t6584 = c2_9615; invoke(t6584, NM(61), SITE(4529), nullptr, uint32_t(0)); });
if (equal(get(o_9619, NM(10), SITE(4530)), TX(61))) {
{
Value d_9732 = ({ const Value t6585 = get(o_9619, NM(85), SITE(4531)); truthy(t6585) ? t6585 : Value(1.0); });
(void)({ const Value t6586 = c2_9615; invoke(t6586, NM(132), SITE(4532), nullptr, uint32_t(0)); });
(void)({ const Value t6587 = c2_9615; ({ const Value t6588[] = {add(x_9616, Value((((num(element(S37_9635, 0.0)) - 0.62) * M6_9621) * num(d_9732)))), Value((num(y_9617) - (num(add(element(S37_9635, 1.0), Value(0.5))) * M6_9621)))}; invoke(t6587, NM(139), SITE(4533), t6588, uint32_t(2)); }); });
(void)({ const Value t6589 = c2_9615; ({ const Value t6590[] = {add(x_9616, Value(((num(element(S37_9635, 0.0)) * M6_9621) * num(d_9732)))), Value((num(y_9617) - (num(add(element(S37_9635, 1.0), Value(1.12))) * M6_9621))), add(x_9616, Value(((num(add(element(S37_9635, 0.0), Value(0.74))) * M6_9621) * num(d_9732)))), Value((num(y_9617) - (num(add(element(S37_9635, 1.0), Value(0.5))) * M6_9621)))}; invoke(t6589, NM(322), SITE(4534), t6590, uint32_t(4)); }); });
(void)({ const Value t6591 = c2_9615; invoke(t6591, NM(137), SITE(4535), nullptr, uint32_t(0)); });
(void)({ const Value t6594 = ({ const Value t6592[] = {({ const Value t6593 = get(o_9619, NM(121), SITE(4536)); truthy(t6593) ? t6593 : TX(62); })}; call(tint4_9624, undefined, t6592, uint32_t(1)); }); set(c2_9615, NM(49), t6594, SITE(4537)); t6594; });
(void)({ const Value t6595 = c2_9615; invoke(t6595, NM(134), SITE(4538), nullptr, uint32_t(0)); });
if (big3_9628) {
{
(void)({ const Value t6596 = line8_9625; set(c2_9615, NM(131), t6596, SITE(4539)); t6596; });
(void)({ const double t6597 = 0.8; set(c2_9615, NM(135), Value(t6597), SITE(4540)); t6597; });
(void)({ const Value t6598 = c2_9615; invoke(t6598, NM(136), SITE(4541), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 21926
Value w472(const Call& c) { (void)c;   const bool big3_9628 = truthy(c.fn->held_()[0]); const Value l_9676 = c.fn->held_()[1]; const double w_9622 = num(c.fn->held_()[2]); const Value line8_9625 = c.fn->held_()[3]; const Value c2_9615 = c.fn->held_()[4]; const Value cols_9677 = c.fn->held_()[5];   
if (big3_9628) {
{
(void)f470(({ const Value t6635 = l_9676; ({ const Value t6636[] = {Value(function(w473, "", 1, {}, 2))}; invoke(t6635, NM(4), SITE(4554), t6636, uint32_t(1)); }); }), (1.3 * w_9622), 0.0, c2_9615);
(void)({ const Value t6637 = line8_9625; set(c2_9615, NM(49), t6637, SITE(4555)); t6637; });
(void)({ const Value t6638 = c2_9615; invoke(t6638, NM(134), SITE(4556), nullptr, uint32_t(0)); });
}
}
for (Walk t6639(cols_9677); t6639.next();) { Value q2_9692 = t6639.now();
{
(void)f470(({ const Value t6640 = l_9676; ({ const Value t6641[] = {Value(function(w474, "", 1, {q2_9692}, 2))}; invoke(t6640, NM(4), SITE(4557), t6641, uint32_t(1)); }); }), 0.0, (1.1 * w_9622), c2_9615);
(void)({ const Value t6642 = q2_9692; set(c2_9615, NM(49), t6642, SITE(4558)); t6642; });
(void)({ const Value t6643 = c2_9615; invoke(t6643, NM(134), SITE(4559), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tray 22507
Value w557(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
(void)({ double t7214 = (num(x_9775) - 0.1); Value t7215 = add(y_9776, Value(0.03)); f494(Value(t7214), t7215, 0.4, 0.03, ({ const Value t7213[] = {TX(69)}; call(tint4_9767, undefined, t7213, uint32_t(1)); }), undefined, area5_9770); });
for (Walk t7216(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t7216.next();) { Value a2_9817 = t7216.now();
(void)({ Value t7218 = add(x_9775, a2_9817); Value t7219 = add(y_9776, Value(0.06)); f494(t7218, t7219, 0.06, 0.1, ({ const Value t7217[] = {TX(386)}; call(tint4_9767, undefined, t7217, uint32_t(1)); }), Value(false), area5_9770); });
}
return undefined;
}
// balls 22630
Value w587(const Call& c) { (void)c;   const Value time_9774 = c.fn->held_()[0]; const Value disc_9771 = c.fn->held_()[1]; const Value S37_9772 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3];   
{ double i_9830 = 0.0;
for (; (i_9830 < 3.0); (i_9830 = (i_9830 + 1.0))) {
{
double u_9831 = Jmod(({ double t7383 = (num(time_9774) * 1.25); (t7383 + (i_9830 / 3.0)); }), 1.0);
(void)({ const Value t7384[] = {add(add(element(S37_9772, 0.0), Value(0.14)), Value((0.2 * u_9831))), Value(((num(element(S37_9772, 1.0)) - 0.1) + (((4.0 * u_9831) * (1.0 - u_9831)) * 0.75))), Value(0.045), ({ const Value t7385[] = {({ Value t7386 = listed({TX(370), TX(371), TX(422)}); element(t7386, i_9830); })}; call(tint4_9767, undefined, t7385, uint32_t(1)); }), Value(false)}; call(disc_9771, undefined, t7384, uint32_t(5)); });
}
} }
return undefined;
}
// function 24753
Value w655(const Call& c) { (void)c;   Box* c2_10419 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10434 = c.fn->held_()[1]; Box* A3_10454 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10426 = c.fn->held_()[3]; const Value f3_10498 = c.fn->held_()[4];  Value g_10499 = c[0]; 
Value k_10500 = c2_10419->v;
(void)(A3_10454->v = (equal(g_10499, c2_10419->v) ? al_10434 : Value(1.0)));
(void)(c2_10419->v = g_10499);
(void)({ const Value t10012 = K_10426; ({ const Value t10013[] = {g_10499}; invoke(t10012, NM(171), SITE(6421), t10013, uint32_t(1)); }); });
(void)call(f3_10498, undefined, nullptr, uint32_t(0));
(void)(c2_10419->v = k_10500);
(void)({ const Value t10014 = K_10426; ({ const Value t10015[] = {k_10500}; invoke(t10014, NM(171), SITE(6422), t10015, uint32_t(1)); }); });
return undefined;
}
// at22 25072
Value f665(double X_10578, double Y_10579, Value N8_10544, double turn4_10545) { Globals& G = *now_; 
return listed({Value(({ Value t10412 = ({ Value t10410 = element(N8_10544, 0.0); add(t10410, Value((X_10578 * num(({ const Value t10409[] = {Value(turn4_10545)}; call(G.cos4_741, undefined, t10409, uint32_t(1)); }))))); }); (num(t10412) - (Y_10579 * num(({ const Value t10411[] = {Value(turn4_10545)}; call(G.sin4_740, undefined, t10411, uint32_t(1)); })))); })), ({ Value t10416 = ({ Value t10414 = element(N8_10544, 1.0); add(t10414, Value((X_10578 * num(({ const Value t10413[] = {Value(turn4_10545)}; call(G.sin4_740, undefined, t10413, uint32_t(1)); }))))); }); add(t10416, Value((Y_10579 * num(({ const Value t10415[] = {Value(turn4_10545)}; call(G.cos4_741, undefined, t10415, uint32_t(1)); }))))); })});
}
// function 27481
Value w771(const Call& c) { (void)c;   const Value c2_11303 = c.fn->held_()[0];   
return ({ const Value t12349 = c2_11303; invoke(t12349, NM(134), SITE(7963), nullptr, uint32_t(0)); });
}
// function 27551
Value w786(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11369 = c.fn->held_()[0]; const Value P14_11370 = c.fn->held_()[1]; const Value r_11371 = c.fn->held_()[2]; const Value box10_11367 = c.fn->held_()[3]; const Value out7_11368 = c.fn->held_()[4]; const Value c2_11359 = c.fn->held_()[5]; const Value K_11357 = c.fn->held_()[6]; const Value i_11358 = c.fn->held_()[7]; const Value ink_11366 = c.fn->held_()[8];  Value x_11399 = c[0]; Value q2_11400 = c[1]; 
if (truthy(get(look7_11369, NM(281), SITE(8021)))) {
(void)({ Value t12437 = add(TX(643), q2_11400); double t12438 = (G.TZ_897 + 0.9); double t12439 = (num(x_11399) - 2.4); Value t12440 = add(x_11399, Value(2.4)); f780(t12437, Value(t12438), t12439, t12440, 6.0, Value(function(w787, "", 2, {look7_11369, P14_11370, x_11399}, 2)), MISSING, box10_11367, out7_11368, c2_11359, K_11357, i_11358, ink_11366); });
}
(void)({ Value t12441 = add(TX(644), q2_11400); double t12442 = (G.TZ_897 - 0.02); double t12443 = (num(x_11399) - 1.6); Value t12444 = add(x_11399, Value(1.6)); f780(t12441, Value(t12442), t12443, t12444, 2.0, Value(function(w788, "", 2, {look7_11369, P14_11370, x_11399, r_11371, q2_11400, i_11358}, 2)), MISSING, box10_11367, out7_11368, c2_11359, K_11357, i_11358, ink_11366); });
if (truthy(get(look7_11369, NM(281), SITE(8022)))) {
(void)({ Value t12445 = add(TX(645), q2_11400); double t12446 = (G.TZ_897 - 0.8); double t12447 = (num(x_11399) - 2.4); Value t12448 = add(x_11399, Value(2.4)); f780(t12445, Value(t12446), t12447, t12448, 6.0, Value(function(w789, "", 2, {look7_11369, P14_11370, x_11399}, 2)), MISSING, box10_11367, out7_11368, c2_11359, K_11357, i_11358, ink_11366); });
}
return undefined;
}
// function 28722
Value w947(const Call& c) { (void)c;   const Value p_11834 = c.fn->held_()[0]; const Value d_11835 = c.fn->held_()[1];  Value a2_11836 = c[0]; 
return ({ const Value t14585 = a2_11836; ({ const Value t14586[] = {p_11834, Value(4.4), made(SHAPE(171), {d_11835})}; invoke(t14585, NM(890), SITE(9328), t14586, uint32_t(3)); }); });
}
// wild 29221
Value f1026(Value P14_12002) { Globals& G = *now_; 
(void)({ const Value t15644[] = {TX(1049), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1027, "", 1, {}, 0))}; call(P14_12002, undefined, t15644, uint32_t(4)); });
(void)({ const Value t15645[] = {TX(1050), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(5.0)}), Value(function(w1028, "", 1, {}, 0))}; call(P14_12002, undefined, t15645, uint32_t(4)); });
(void)({ const Value t15646[] = {TX(1051), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(4.0)}), Value(function(w1035, "", 1, {}, 0))}; call(P14_12002, undefined, t15646, uint32_t(4)); });
(void)({ const Value t15647[] = {TX(1052), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659), TX(650)}), Value(4.0)}), Value(function(w1037, "", 1, {}, 0))}; call(P14_12002, undefined, t15647, uint32_t(4)); });
(void)({ const Value t15648[] = {TX(1053), Value(2.0), made(SHAPE(207), {G.NM_921, listed({TX(49), TX(650), TX(659)}), Value(5.0), Value(function(w1045, "when", 1, {}, 2))}), Value(function(w1046, "", 1, {}, 0))}; call(P14_12002, undefined, t15648, uint32_t(4)); });
(void)({ const Value t15649[] = {TX(1054), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(659), TX(49), TX(650)}), Value(6.0)}), Value(function(w1047, "", 1, {}, 0))}; call(P14_12002, undefined, t15649, uint32_t(4)); });
(void)({ const Value t15650[] = {TX(1055), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(650)}), Value(4.0)}), Value(function(w1049, "", 1, {}, 0))}; call(P14_12002, undefined, t15650, uint32_t(4)); });
(void)({ const Value t15651[] = {TX(1056), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659)}), Value(3.0)}), Value(function(w1050, "", 1, {}, 0))}; call(P14_12002, undefined, t15651, uint32_t(4)); });
(void)({ const Value t15652[] = {TX(1057), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(49), TX(659), TX(650)}), Value(7.0)}), Value(function(w1051, "", 1, {}, 0))}; call(P14_12002, undefined, t15652, uint32_t(4)); });
(void)({ const Value t15653[] = {TX(1058), Value(2.0), made(SHAPE(208), {G.NM_921, TX(1059), Value(4.0), TX(17)}), Value(function(w1055, "", 1, {}, 0))}; call(P14_12002, undefined, t15653, uint32_t(4)); });
(void)({ const Value t15654[] = {TX(1060), Value(2.0), made(SHAPE(209), {G.NM_921, listed({TX(659), TX(650), TX(49)}), Value(6.0), Value(false)}), Value(function(w1056, "", 1, {}, 0))}; call(P14_12002, undefined, t15654, uint32_t(4)); });
(void)({ const Value t15655[] = {TX(1061), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1057, "", 1, {}, 0))}; call(P14_12002, undefined, t15655, uint32_t(4)); });
(void)({ const Value t15656[] = {TX(1062), Value(2.0), made(SHAPE(210), {G.NM_921, TX(659), Value(1.0), TX(17), Value(true)}), Value(function(w1058, "", 1, {}, 0))}; call(P14_12002, undefined, t15656, uint32_t(4)); });
(void)({ const Value t15657[] = {TX(1063), Value(2.0), made(SHAPE(205), {G.NM_921, TX(659), Value(1.0), TX(17)}), Value(function(w1060, "", 1, {}, 0))}; call(P14_12002, undefined, t15657, uint32_t(4)); });
(void)({ const Value t15658[] = {TX(1064), Value(2.0), made(SHAPE(162), {listed({TX(11), TX(10)}), listed({TX(650), TX(659), TX(49)}), Value(5.0), Value(true)}), Value(function(w1061, "", 1, {}, 0))}; call(P14_12002, undefined, t15658, uint32_t(4)); });
(void)({ const Value t15659[] = {TX(1065), Value(2.0), made(SHAPE(211), {G.NM_921, listed({TX(643), TX(49), TX(650)}), Value(4.0), Value(true)}), Value(function(w1067, "", 1, {}, 0))}; call(P14_12002, undefined, t15659, uint32_t(4)); });
(void)({ const Value t15660[] = {TX(1066), Value(2.0), made(SHAPE(206), {G.NM_921, listed({TX(659), TX(49)}), Value(4.0)}), Value(function(w1070, "", 1, {}, 0))}; call(P14_12002, undefined, t15660, uint32_t(4)); });
(void)({ const Value t15661[] = {TX(1067), Value(2.0), made(SHAPE(212), {listed({TX(10), TX(12)}), listed({TX(49), TX(643), TX(650)}), Value(4.0), Value(true), Value(true)}), Value(function(w1071, "", 1, {}, 0))}; call(P14_12002, undefined, t15661, uint32_t(4)); });
(void)({ const Value t15662[] = {TX(1068), Value(3.0), made(SHAPE(213), {G.NM_921, TX(49), Value(1.0), TX(17), TX(1069), Value(true)}), Value(function(w1079, "", 1, {}, 0))}; call(P14_12002, undefined, t15662, uint32_t(4)); });
(void)({ const Value t15663[] = {TX(1070), Value(3.0), made(SHAPE(213), {G.NM_921, TX(659), Value(1.0), TX(17), TX(1069), Value(true)}), Value(function(w1099, "", 1, {}, 0))}; call(P14_12002, undefined, t15663, uint32_t(4)); });
(void)({ const Value t15664[] = {TX(1071), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(650), TX(659), TX(49)}), Value(6.0), TX(1072)}), Value(function(w1102, "", 1, {}, 0))}; call(P14_12002, undefined, t15664, uint32_t(4)); });
(void)({ const Value t15665[] = {TX(1073), Value(3.0), made(SHAPE(215), {G.NM_921, TX(659), Value(1.0), TX(17), TX(1069)}), Value(function(w1103, "", 1, {}, 0))}; call(P14_12002, undefined, t15665, uint32_t(4)); });
(void)({ const Value t15666[] = {TX(1074), Value(3.0), made(SHAPE(215), {G.NM_921, TX(49), Value(1.0), TX(17), TX(1069)}), Value(function(w1104, "", 1, {}, 0))}; call(P14_12002, undefined, t15666, uint32_t(4)); });
(void)({ const Value t15667[] = {TX(1075), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(659), TX(49), TX(650)}), Value(5.0), TX(1069)}), Value(function(w1106, "", 1, {}, 0))}; call(P14_12002, undefined, t15667, uint32_t(4)); });
(void)({ const Value t15668[] = {TX(1076), Value(3.0), made(SHAPE(214), {G.NM_921, listed({TX(49), TX(659)}), Value(5.0), TX(1069)}), Value(function(w1107, "", 1, {}, 0))}; call(P14_12002, undefined, t15668, uint32_t(4)); });
(void)({ const Value t15669[] = {TX(1077), Value(3.0), made(SHAPE(215), {G.NM_921, TX(680), Value(1.0), TX(17), TX(1069)}), Value(function(w1108, "", 1, {}, 0))}; call(P14_12002, undefined, t15669, uint32_t(4)); });
(void)({ const Value t15670[] = {TX(1078), Value(3.0), made(SHAPE(90), {listed({TX(57)}), listed({TX(49), TX(659)}), Value(6.0)}), Value(function(w1110, "", 1, {}, 0))}; call(P14_12002, undefined, t15670, uint32_t(4)); });
(void)({ const Value t15671[] = {TX(1079), Value(3.0), made(SHAPE(162), {listed({TX(57)}), listed({TX(659), TX(49)}), Value(7.0), Value(false)}), Value(function(w1115, "", 1, {}, 0))}; call(P14_12002, undefined, t15671, uint32_t(4)); });
(void)({ const Value t15672[] = {TX(1080), Value(3.0), made(SHAPE(110), {listed({TX(57)}), TX(680), Value(1.0)}), Value(function(w1123, "", 1, {}, 0))}; call(P14_12002, undefined, t15672, uint32_t(4)); });
(void)({ const Value t15673[] = {TX(1081), Value(3.0), made(SHAPE(216), {listed({TX(10)}), TX(49), Value(1.0), TX(17), Value(12.0)}), Value(function(w1130, "", 1, {}, 0))}; call(P14_12002, undefined, t15673, uint32_t(4)); });
(void)({ const Value t15674[] = {TX(1082), Value(3.0), made(SHAPE(90), {listed({TX(10)}), listed({TX(659), TX(49)}), Value(6.0)}), Value(function(w1134, "", 1, {}, 0))}; call(P14_12002, undefined, t15674, uint32_t(4)); });
(void)({ const Value t15675[] = {TX(1083), Value(3.0), made(SHAPE(90), {listed({TX(19), TX(11)}), listed({TX(643), TX(49), TX(650)}), Value(6.0)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_12002, undefined, t15675, uint32_t(4)); });
(void)({ const Value t15676[] = {TX(1084), Value(3.0), made(SHAPE(90), {listed({TX(11), TX(12), TX(19), TX(57)}), listed({TX(659), TX(49)}), Value(7.0)}), Value(function(w1139, "", 1, {}, 0))}; call(P14_12002, undefined, t15676, uint32_t(4)); });
(void)({ const Value t15677[] = {TX(1085), Value(3.0), made(SHAPE(162), {listed({TX(58), TX(634)}), listed({TX(49), TX(659)}), Value(7.0), Value(false)}), Value(function(w1142, "", 1, {}, 0))}; call(P14_12002, undefined, t15677, uint32_t(4)); });
(void)({ const Value t15678[] = {TX(1086), Value(3.0), made(SHAPE(136), {listed({TX(58)}), TX(659), Value(1.0), TX(17)}), Value(function(w1148, "", 1, {}, 0))}; call(P14_12002, undefined, t15678, uint32_t(4)); });
(void)({ const Value t15679[] = {TX(1087), Value(3.0), made(SHAPE(110), {listed({TX(58)}), listed({TX(659), TX(643), TX(650)}), Value(1.0)}), Value(function(w1153, "", 1, {}, 0))}; call(P14_12002, undefined, t15679, uint32_t(4)); });
(void)({ const Value t15680[] = {TX(298), Value(3.0), made(SHAPE(217), {G.NM_921, TX(659), Value(1.0), TX(1069), Value(true)}), Value(function(w1156, "", 1, {}, 0))}; call(P14_12002, undefined, t15680, uint32_t(4)); });
(void)({ const Value t15681[] = {TX(1088), Value(3.0), made(SHAPE(167), {listed({TX(40)}), listed({TX(659), TX(49)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1162, "", 1, {}, 0))}; call(P14_12002, undefined, t15681, uint32_t(4)); });
return undefined;
}
// function 29622
Value w1077(const Call& c) { (void)c;   const Value S37_12114 = c.fn->held_()[0];  Value r_12124 = c[0]; 
return ({ const Value t16630 = r_12124; ({ const Value t16631[] = {Value((num(element(get(S37_12114, NM(288), SITE(10695)), 0.0)) - 2.0)), get(r_12124, NM(74), SITE(10696)), made(SHAPE(169), {Value(3.6)})}; invoke(t16630, NM(886), SITE(10697), t16631, uint32_t(3)); }); });
}
// function 29646
Value w1080(const Call& c) { (void)c;     Value a2_12138 = c[0]; 
return Value(({ const double t16815 = 0.0; set(a2_12138, NM(636), Value(t16815), SITE(10807)); t16815; }));
}
// function 30296
Value w1146(const Call& c) { (void)c;   const Value S37_12264 = c.fn->held_()[0];  Value m3_12275 = c[0]; Value i_12276 = c[1]; 
return ({ const Value t18004 = Value(function(w1147, "", 0, {S37_12264, i_12276, m3_12275}, 0)); call(t18004, undefined, nullptr, uint32_t(0)); });
}
// leap 31157
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12554 = c[0]; Value a2_12555 = c[1]; Value x_12556 = c[2]; Value t19710 = c[3]; if (t19710.undef()) t19710 = Value(0.3); Value high4_12557 = t19710; 
double d_12558 = (less(x_12556, get(a2_12555, NM(0), SITE(12762)), 1) ? 1.0 : (-1.0));
(void)({ const double t19711 = d_12558; set(a2_12555, NM(85), Value(t19711), SITE(12763)); t19711; });
while ((((num(x_12556) - num(get(a2_12555, NM(0), SITE(12764)))) * d_12558) > 0.05)) {
{
{ double n3_12563 = 0.0;
for (; truthy(({ const bool t19716 = (n3_12563 < 600.0); !t19716 ? Value(t19716) : ({ const Value t19713 = get(S37_12554, NM(839), SITE(12765)); ({ const Value t19714[] = {({ Value t19715 = get(a2_12555, NM(0), SITE(12766)); add(t19715, Value((d_12558 * Jmin(1.8, (std::fabs((num(x_12556) - num(get(a2_12555, NM(0), SITE(12767))))) + 0.3))))); }), get(a2_12555, NM(74), SITE(12768)), get(a2_12555, NM(0), SITE(12769)), get(a2_12555, NM(74), SITE(12770))}; invoke(t19713, NM(909), SITE(12771), t19714, uint32_t(4)); }); }); })); (n3_12563 = (n3_12563 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_12559 = 0.0;
Value x02_12560 = get(a2_12555, NM(0), SITE(12772)); double w_12561 = Jmin(1.5, std::fabs((num(x_12556) - num(x02_12560)))); double T4_12562 = (2.0 * std::sqrt(((2.0 * num(high4_12557)) / 1.62)));
(void)({ const Value t19717 = TX(931); set(a2_12555, NM(84), t19717, SITE(12773)); t19717; });
while ((t_12559 < 1.0)) {
{
(void)(t_12559 = Jmin(1.0, ({ double t19718 = t_12559; (t19718 + (num((co_await Rest{undefined})) / T4_12562)); })));
(void)({ const Value t19719 = add(x02_12560, Value(((d_12558 * w_12561) * t_12559))); set(a2_12555, NM(0), t19719, SITE(12774)); t19719; });
(void)({ const double t19722 = ({ double t19721 = ({ double t19720 = (4.0 * num(high4_12557)); (t19720 * t_12559); }); (t19721 * (1.0 - t_12559)); }); set(a2_12555, NM(603), Value(t19722), SITE(12775)); t19722; });
}
}
(void)({ const double t19723 = 0.0; set(a2_12555, NM(603), Value(t19723), SITE(12776)); t19723; });
(void)({ const Value t19724 = TX(48); set(a2_12555, NM(84), t19724, SITE(12777)); t19724; });
(void)(co_await Each{({ const Value t19725 = S37_12554; ({ const Value t19726[] = {Value(0.14)}; invoke(t19725, NM(822), SITE(12778), t19726, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31347
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12625 = c.fn->held_()[0]; const Value i_12626 = c.fn->held_()[1]; const Value l_12624 = c.fn->held_()[2]; const Value S37_12623 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20138 = a2_12625; ({ const Value t20139[] = {Value(({ double t20140 = (num(get(G.WC_898, NM(826), SITE(13033))) - 1.1); (t20140 - (num(i_12626) * 0.8)); })), Value(24.2), G.slow_932}; invoke(t20138, NM(886), SITE(13034), t20139, uint32_t(3)); }); })});
(void)({ const double t20141 = 1.0; set(a2_12625, NM(85), Value(t20141), SITE(13035)); t20141; });
while (truthy(({ const Value t20144 = ({ const Value t20142 = l_12624; ({ const Value t20143[] = {Value(0.0), i_12626}; invoke(t20142, NM(187), SITE(13036), t20143, uint32_t(2)); }); }); ({ const Value t20145[] = {Value(function(w1266, "", 1, {}, 2))}; invoke(t20144, NM(8), SITE(13037), t20145, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20146 = a2_12625; ({ const Value t20147[] = {({ const Value t20148 = S37_12623; ({ const Value t20149[] = {TX(47), TX(922), TX(46), TX(663)}; invoke(t20148, NM(887), SITE(13038), t20149, uint32_t(4)); }); }), ({ const Value t20150 = S37_12623; ({ const Value t20151[] = {Value(2.0), Value(4.0)}; invoke(t20150, NM(86), SITE(13039), t20151, uint32_t(2)); }); })}; invoke(t20146, NM(890), SITE(13040), t20147, uint32_t(2)); }); })});
}
if (truthy(i_12626)) {
(void)(co_await Each{({ const Value t20152 = a2_12625; ({ const Value t20153[] = {Value((num(get(G.WC_898, NM(826), SITE(13041))) - 1.1)), Value(24.2), G.slow_932}; invoke(t20152, NM(886), SITE(13042), t20153, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20154[] = {S37_12623, a2_12625, ({ const Value t20155 = S37_12623; ({ const Value t20156[] = {Value(9.0), Value(16.0)}; invoke(t20155, NM(86), SITE(13043), t20156, uint32_t(2)); }); })}; call(G.toilet_5359, undefined, t20154, uint32_t(3)); })});
(void)({ const bool t20157 = true; set(a2_12625, NM(825), Value(t20157), SITE(13044)); t20157; });
(void)(co_await Each{({ const Value t20158 = a2_12625; ({ const Value t20159[] = {({ Value t20160 = add(get(G.WC_898, NM(826), SITE(13045)), Value(1.4)); add(t20160, Value((num(i_12626) * 0.2))); }), Value(23.7), G.slow_932}; invoke(t20158, NM(886), SITE(13046), t20159, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20161 = a2_12625; ({ const Value t20162[] = {Value(1.0), G.slow_932}; invoke(t20161, NM(892), SITE(13047), t20162, uint32_t(2)); }); })});
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31484
Value w1292(const Call& c) { (void)c;     Value a2_12683 = c[0]; 
return ({ const Value t20538 = a2_12683; ({ const Value t20539[] = {TX(712), Value(2.0)}; invoke(t20538, NM(890), SITE(13270), t20539, uint32_t(2)); }); });
}
// visit 31689
static Sleeper g1304(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12736 = c[0]; Value car3_12737 = c[1]; 
Value N8_12738 = get(S37_12736, NM(907), SITE(13475)); Value work2_12739 = ({ const Value t20835 = listed({TX(1267), TX(927), TX(1268), TX(1269), TX(1270)}); ({ const Value t20836[] = {get(get(car3_12737, NM(192), SITE(13476)), NM(107), SITE(13477))}; invoke(t20835, NM(241), SITE(13478), t20836, uint32_t(1)); }); }); Value who4_12740 = (truthy(({ const Value t20843 = work2_12739; !truthy(t20843) ? t20843 : ({ const Value t20841 = S37_12736; ({ const Value t20842[] = {Value(0.6)}; invoke(t20841, NM(571), SITE(13481), t20842, uint32_t(1)); }); }); })) ? ({ const Value t20837 = S37_12736; ({ const Value t20838[] = {TX(660), TX(670), TX(968)}; invoke(t20837, NM(887), SITE(13479), t20838, uint32_t(3)); }); }) : ({ const Value t20839 = S37_12736; ({ const Value t20840[] = {TX(653), TX(867), TX(653), TX(867), TX(16), TX(652), TX(699), TX(893)}; invoke(t20839, NM(887), SITE(13480), t20840, uint32_t(8)); }); })); Value d_12741 = ({ const Value t20844 = car3_12737; ({ const Value t20845[] = {who4_12740}; invoke(t20844, NM(892), SITE(13482), t20845, uint32_t(1)); }); }); Value others_12742 = (((equal(get(get(car3_12737, NM(192), SITE(13484)), NM(107), SITE(13485)), TX(1271)) || equal(get(get(car3_12737, NM(192), SITE(13486)), NM(107), SITE(13487)), TX(1272))) || equal(get(get(car3_12737, NM(192), SITE(13488)), NM(107), SITE(13489)), TX(1143))) ? Value(0.0) : ({ const Value t20846 = S37_12736; ({ const Value t20847[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t20846, NM(887), SITE(13483), t20847, uint32_t(7)); }); })); Value more7_12743 = Value(array());
{ double i_12746 = 0.0;
for (; less(Value(i_12746), others_12742, 0); (i_12746 = (i_12746 + 1.0))) {
(void)({ const Value t20849 = more7_12743; ({ const Value t20850[] = {({ const Value t20851 = S37_12736; ({ const Value t20852[] = {({ const Value t20853[] = {S37_12736, car3_12737, Value(i_12746), d_12741}; call(G.rider2_5375, undefined, t20853, uint32_t(4)); })}; invoke(t20851, NM(283), SITE(13490), t20852, uint32_t(1)); }); })}; invoke(t20849, NM(5), SITE(13491), t20850, uint32_t(1)); }); });
} }
if (truthy(({ const Value t20857 = ({ const Value t20856 = ({ const Value t20854 = S37_12736; ({ const Value t20855[] = {Value(0.22)}; invoke(t20854, NM(571), SITE(13492), t20855, uint32_t(1)); }); }); !truthy(t20856) ? t20856 : Value(!truthy(work2_12739)); }); !truthy(t20857) ? t20857 : Value(!truthy(get(get(S37_12736, NM(839), SITE(13493)), NM(885), SITE(13494)))); }))) {
(void)({ const Value t20858 = more7_12743; ({ const Value t20859[] = {({ const Value t20860 = S37_12736; ({ const Value t20861[] = {({ const Value t20862[] = {S37_12736, car3_12737}; call(G.walkies_5376, undefined, t20862, uint32_t(2)); })}; invoke(t20860, NM(283), SITE(13495), t20861, uint32_t(1)); }); })}; invoke(t20858, NM(5), SITE(13496), t20859, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20863 = d_12741; ({ const Value t20864[] = {({ const Value t20865 = S37_12736; ({ const Value t20866[] = {TX(711), TX(1035), TX(47), TX(48)}; invoke(t20865, NM(887), SITE(13497), t20866, uint32_t(4)); }); }), ({ const Value t20867 = S37_12736; ({ const Value t20868[] = {Value(1.0), Value(3.0)}; invoke(t20867, NM(86), SITE(13498), t20868, uint32_t(2)); }); })}; invoke(t20863, NM(890), SITE(13499), t20864, uint32_t(2)); }); })});
Value X_12744 = add(get(car3_12737, NM(508), SITE(13500)), Value(0.5)); Value F6_12745 = (less(get(car3_12737, NM(74), SITE(13503)), Value(18.0), 1) ? get(car3_12737, NM(77), SITE(13501)) : get(car3_12737, NM(77), SITE(13502)));
if (!equal(get(get(S37_12736, NM(897), SITE(13504)), NM(9), SITE(13505)), TX(18))) {
{
(void)(co_await Each{({ const Value t20869 = d_12741; ({ const Value t20870[] = {X_12744, F6_12745}; invoke(t20869, NM(886), SITE(13506), t20870, uint32_t(2)); }); })});
(void)({ const double t20871 = (-1.0); set(d_12741, NM(85), Value(t20871), SITE(13507)); t20871; });
(void)(co_await Each{({ const Value t20872 = d_12741; ({ const Value t20873[] = {TX(638), Value(1.5)}; invoke(t20872, NM(890), SITE(13508), t20873, uint32_t(2)); }); })});
Value T4_12747 = ({ const Value t20874 = S37_12736; ({ const Value t20875[] = {Value(16.0), Value(44.0)}; invoke(t20874, NM(86), SITE(13509), t20875, uint32_t(2)); }); });
if (truthy(({ const Value t20876 = S37_12736; ({ const Value t20877[] = {Value(0.3)}; invoke(t20876, NM(571), SITE(13510), t20877, uint32_t(1)); }); }))) {
{
Value t0_12748 = get(S37_12736, NM(93), SITE(13511));
(void)(co_await Each{({ const Value t20878 = d_12741; ({ const Value t20879[] = {Value((num(get(car3_12737, NM(330), SITE(13512))) - 0.8)), F6_12745}; invoke(t20878, NM(886), SITE(13513), t20879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20880[] = {S37_12736, d_12741, car3_12737}; call(G.wash_5372, undefined, t20880, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20881 = S37_12736; ({ const Value t20882[] = {Value(function(w1305, "", 0, {S37_12736, t0_12748, T4_12747}, 2)), Value(60.0)}; invoke(t20881, NM(903), SITE(13514), t20882, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t20883 = S37_12736; ({ const Value t20884[] = {Value(0.2)}; invoke(t20883, NM(571), SITE(13515), t20884, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20885 = d_12741; ({ const Value t20886[] = {TX(638), Value((num(T4_12747) * 0.4)), made(SHAPE(92), {TX(1063)})}; invoke(t20885, NM(890), SITE(13516), t20886, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20887 = d_12741; ({ const Value t20888[] = {Value((num(get(car3_12737, NM(330), SITE(13517))) - 0.4)), F6_12745}; invoke(t20887, NM(886), SITE(13518), t20888, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20889[] = {S37_12736, d_12741, car3_12737}; call(G.oil_5373, undefined, t20889, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t20890 = d_12741; ({ const Value t20891[] = {TX(638), T4_12747, made(SHAPE(260), {TX(1063), Value(60.0)})}; invoke(t20890, NM(890), SITE(13519), t20891, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t20892 = S37_12736; ({ const Value t20893[] = {Value(0.12)}; invoke(t20892, NM(571), SITE(13520), t20893, uint32_t(1)); }); }))) {
{
(void)({ const Value t20894 = S37_12736; ({ const Value t20895[] = {TX(967), Value((-22.0)), d_12741}; invoke(t20894, NM(870), SITE(13521), t20895, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20896 = d_12741; ({ const Value t20897[] = {TX(907), Value(2.2)}; invoke(t20896, NM(890), SITE(13522), t20897, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20898 = S37_12736; ({ const Value t20899[] = {Value(0.1)}; invoke(t20898, NM(571), SITE(13523), t20899, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20900 = d_12741; ({ const Value t20901[] = {TX(667), Value(2.0)}; invoke(t20900, NM(890), SITE(13524), t20901, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t20902 = S37_12736; ({ const Value t20903[] = {Value(0.75)}; invoke(t20902, NM(571), SITE(13525), t20903, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20904 = d_12741; ({ const Value t20905[] = {({ const Value t20906 = S37_12736; ({ const Value t20907[] = {Value(9.0), Value(34.0)}; invoke(t20906, NM(86), SITE(13526), t20907, uint32_t(2)); }); })}; invoke(t20904, NM(331), SITE(13527), t20905, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20908[] = {S37_12736, d_12741, car3_12737}; call(G.bought_5374, undefined, t20908, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t20909 = S37_12736; ({ const Value t20910[] = {Value(0.5)}; invoke(t20909, NM(571), SITE(13528), t20910, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20911 = d_12741; ({ const Value t20912[] = {({ const Value t20913 = S37_12736; ({ const Value t20914[] = {Value(14.0), Value(40.0)}; invoke(t20913, NM(86), SITE(13529), t20914, uint32_t(2)); }); })}; invoke(t20911, NM(331), SITE(13530), t20912, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t20915[] = {S37_12736, d_12741, ({ const Value t20916 = S37_12736; ({ const Value t20917[] = {Value(20.0), Value(60.0)}; invoke(t20916, NM(86), SITE(13531), t20917, uint32_t(2)); }); })}; call(G.idle_5369, undefined, t20915, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t20918 = S37_12736; ({ const Value t20919[] = {Value(function(w1306, "", 0, {more7_12743}, 2)), Value(150.0)}; invoke(t20918, NM(903), SITE(13532), t20919, uint32_t(2)); }); })});
if (truthy(({ const Value t20920 = S37_12736; ({ const Value t20921[] = {Value(0.15)}; invoke(t20920, NM(571), SITE(13533), t20921, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t20922 = d_12741; ({ const Value t20923[] = {Value((num(get(car3_12737, NM(508), SITE(13534))) - 0.5)), F6_12745}; invoke(t20922, NM(886), SITE(13535), t20923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20924 = d_12741; ({ const Value t20925[] = {TX(746), Value(1.6)}; invoke(t20924, NM(890), SITE(13536), t20925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20926 = d_12741; ({ const Value t20927[] = {TX(743), Value(1.5)}; invoke(t20926, NM(890), SITE(13537), t20927, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20928 = car3_12737; ({ const Value t20929[] = {d_12741}; invoke(t20928, NM(899), SITE(13538), t20929, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20930 = S37_12736; ({ const Value t20931[] = {Value(1.0)}; invoke(t20930, NM(822), SITE(13539), t20931, uint32_t(1)); }); })});
(void)({ const Value t20932 = car3_12737; invoke(t20932, NM(900), SITE(13540), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20933 = S37_12736; ({ const Value t20934[] = {Value(1.4)}; invoke(t20933, NM(822), SITE(13541), t20934, uint32_t(1)); }); })});
(void)({ const Value t20935 = car3_12737; invoke(t20935, NM(901), SITE(13542), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33058
Value w1338(const Call& c) { (void)c;     Value a2_12867 = c[0]; 
return ({ const Value t21656 = a2_12867; ({ const Value t21657[] = {TX(663), Value(6.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21656, NM(890), SITE(13989), t21657, uint32_t(3)); }); });
}
// function 33210
Value w1358(const Call& c) { (void)c;   const Value S37_12913 = c.fn->held_()[0];  Value a2_12917 = c[0]; Value i_12918 = c[1]; 
return ({ const Value t22026 = a2_12917; ({ const Value t22027[] = {add(Value((num(get(S37_12913, NM(0), SITE(14250))) - 2.2)), i_12918), get(S37_12913, NM(74), SITE(14251))}; invoke(t22026, NM(886), SITE(14252), t22027, uint32_t(2)); }); });
}
// function 33228
static Sleeper g1363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12925 = c[0]; 
Value g_12926 = ({ const Value t22035 = S37_12925; ({ const Value t22036[] = {TX(652), TX(35)}; invoke(t22035, NM(888), SITE(14257), t22036, uint32_t(2)); }); }); Value l_12927 = ({ const Value t22037[] = {S37_12925, listed({TX(653), TX(867), TX(16), TX(699), TX(893)}), Value(4.0)}; call(G.group4_949, undefined, t22037, uint32_t(3)); });
(void)({ const Value t22038 = TX(915); set(g_12926, NM(10), t22038, SITE(14258)); t22038; });
(void)({ const Value t22039 = l_12927; ({ const Value t22040[] = {Value(function(w1364, "", 1, {}, 2))}; invoke(t22039, NM(12), SITE(14259), t22040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22041 = S37_12925; ({ Arr* t22042 = array(2); t22042->push(({ const Value t22043 = g_12926; ({ const Value t22044[] = {add(get(S37_12925, NM(0), SITE(14260)), Value(2.4)), get(S37_12925, NM(74), SITE(14261))}; invoke(t22043, NM(886), SITE(14262), t22044, uint32_t(2)); }); })); spread(t22042, ({ const Value t22045 = l_12927; ({ const Value t22046[] = {Value(function(w1365, "", 2, {S37_12925}, 2))}; invoke(t22045, NM(41), SITE(14263), t22046, uint32_t(1)); }); })); const Value t22042r = invoke(t22041, NM(232), SITE(14264), t22042->a, uint32_t(t22042->n)); keep(t22042); t22042r; }); })});
(void)({ const double t22047 = (-1.0); set(g_12926, NM(85), Value(t22047), SITE(14265)); t22047; });
(void)(co_await Each{({ const Value t22048 = S37_12925; ({ Arr* t22049 = array(2); t22049->push(({ const Value t22050 = g_12926; ({ const Value t22051[] = {TX(771), Value(3.0)}; invoke(t22050, NM(890), SITE(14266), t22051, uint32_t(2)); }); })); spread(t22049, ({ const Value t22052 = l_12927; ({ const Value t22053[] = {Value(function(w1366, "", 1, {}, 2))}; invoke(t22052, NM(41), SITE(14267), t22053, uint32_t(1)); }); })); const Value t22049r = invoke(t22048, NM(232), SITE(14268), t22049->a, uint32_t(t22049->n)); keep(t22049); t22049r; }); })});
(void)(co_await Each{({ const Value t22054 = S37_12925; ({ Arr* t22055 = array(2); t22055->push(({ const Value t22056 = g_12926; ({ const Value t22057[] = {TX(45), Value(7.0)}; invoke(t22056, NM(890), SITE(14269), t22057, uint32_t(2)); }); })); spread(t22055, ({ const Value t22058 = l_12927; ({ const Value t22059[] = {Value(function(w1367, "", 2, {}, 2))}; invoke(t22058, NM(41), SITE(14270), t22059, uint32_t(1)); }); })); const Value t22055r = invoke(t22054, NM(232), SITE(14271), t22055->a, uint32_t(t22055->n)); keep(t22055); t22055r; }); })});
(void)(co_await Each{({ const Value t22060 = S37_12925; ({ Arr* t22061 = array(2); t22061->push(({ const Value t22062 = g_12926; ({ const Value t22063[] = {TX(452), Value(3.0)}; invoke(t22062, NM(890), SITE(14272), t22063, uint32_t(2)); }); })); spread(t22061, ({ const Value t22064 = l_12927; ({ const Value t22065[] = {Value(function(w1368, "", 1, {S37_12925}, 2))}; invoke(t22064, NM(41), SITE(14273), t22065, uint32_t(1)); }); })); const Value t22061r = invoke(t22060, NM(232), SITE(14274), t22061->a, uint32_t(t22061->n)); keep(t22061); t22061r; }); })});
(void)(co_await Each{({ const Value t22066 = S37_12925; ({ Arr* t22067 = array(2); t22067->push(({ const Value t22068 = g_12926; ({ const Value t22069[] = {Value(1.0)}; invoke(t22068, NM(892), SITE(14275), t22069, uint32_t(1)); }); })); spread(t22067, ({ const Value t22070 = l_12927; ({ const Value t22071[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t22070, NM(41), SITE(14276), t22071, uint32_t(1)); }); })); const Value t22067r = invoke(t22066, NM(232), SITE(14277), t22067->a, uint32_t(t22067->n)); keep(t22067); t22067r; }); })});
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// edge5 40838
Value f1510(Value s2_14017, double g_14018, Value r0_13990, Value r12_13991) { 
return listed({f1509(s2_14017, r0_13990, ({ Value t24504 = get(s2_14017, NM(1031), SITE(16114)); add(t24504, Value((g_14018 * num(get(s2_14017, NM(1029), SITE(16115)))))); })), ({ double t24508 = std::sqrt(({ double t24506 = (num(r12_13991) * num(r12_13991)); (t24506 - Jpow(num(({ Value t24505 = get(s2_14017, NM(607), SITE(16116)); add(t24505, Value((g_14018 * num(get(s2_14017, NM(1030), SITE(16117)))))); })), 2.0)); })); f1509(s2_14017, Value(t24508), ({ Value t24507 = get(s2_14017, NM(607), SITE(16118)); add(t24507, Value((g_14018 * num(get(s2_14017, NM(1030), SITE(16119)))))); })); })});
}
// seam 41478
Value f1578(Value q2_14430, double w_14431, double al_14432, Value lit6_14315, Value lum2_14301, Value ctx_14280, Value o_14285, double u_14306, Value base9_14308, Value topL_14311, Value footL_14312, Value fill_14300, Value d_14287) { 
if ((!truthy(q2_14430) || !truthy(lengthOf(lit6_14315, SITE(16852))))) {
return undefined;
}
(void)({ const Value t25500 = (less(lum2_14301, Value(0.1), 0) ? TX(1476) : TX(1480)); set(ctx_14280, NM(131), t25500, SITE(16853)); t25500; });
(void)f1560(Value(w_14431), Value((al_14432 * 0.85)), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25501 = ctx_14280; ({ const Value t25502[] = {q2_14430}; invoke(t25501, NM(136), SITE(16854), t25502, uint32_t(1)); }); });
if (!truthy(({ const Value t25503 = get(o_14285, NM(1003), SITE(16855)); !truthy(t25503) ? t25503 : Value((w_14431 > 1.3)); }))) {
(void)f1577(q2_14430, (w_14431 * 0.8), (al_14432 * 0.38), 0.0, lit6_14315, ctx_14280, u_14306, topL_14311, footL_14312, lum2_14301, fill_14300, d_14287, base9_14308);
}
return undefined;
}
// lay2 42790
Value f1647(Value run10_14901, Value c2_14689) { 
if (less(lengthOf(run10_14901, SITE(17789)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t26972 = run10_14901; ({ const Value t26973[] = {Value(function(w1648, "", 2, {c2_14689}, 2))}; invoke(t26972, NM(12), SITE(17790), t26973, uint32_t(1)); }); });
{ Value i_14906 = lengthOf(run10_14901, SITE(17791));
for (; truthy(({ const double t26975 = num(i_14906); i_14906 = Value((t26975 - 1.0)); t26975; })); ) {
(void)({ const Value t26976 = c2_14689; ({ const Value t26977[] = {element(element(run10_14901, i_14906), 0.0), ({ Value t26978 = element(element(run10_14901, i_14906), 1.0); add(t26978, Value((0.25 * num(element(element(run10_14901, i_14906), 2.0))))); })}; invoke(t26976, NM(138), SITE(17792), t26977, uint32_t(2)); }); });
} }
(void)({ const Value t26979 = c2_14689; invoke(t26979, NM(137), SITE(17793), nullptr, uint32_t(0)); });
return undefined;
}
// marks 43839
Value f1700(Value K_15273, Value R3_15274) { Globals& G = *now_; 
const Value t27554 = K_15273; needObject(t27554); Value c2_15275 = get(t27554, NM(99), SITE(18234)); Value PX_15276 = get(t27554, NM(260), SITE(18235)); Value PY_15277 = get(t27554, NM(261), SITE(18236)); Value world_15278 = get(t27554, NM(90), SITE(18237)); Value css11_15279 = get(t27554, NM(188), SITE(18238)); Value mixc12_15280 = get(t27554, NM(189), SITE(18239)); Value L2_15281 = get(t27554, NM(190), SITE(18240)); Value WHITE30_15282 = get(t27554, NM(992), SITE(18241)); Value BLACK22_15283 = get(t27554, NM(993), SITE(18242)); Value smear_15284 = get(t27554, NM(343), SITE(18243)); Value ground4_15285 = get(t27554, NM(336), SITE(18244)); Value v_15286 = get(t27554, NM(141), SITE(18245)); const Value t27555 = R3_15274; needObject(t27555); Value Q_15287 = get(t27555, NM(1121), SITE(18246)); Value M6_15288 = get(t27555, NM(1122), SITE(18247)); Value X02_15289 = get(t27555, NM(88), SITE(18248)); Value X12_15290 = get(t27555, NM(89), SITE(18249)); Value dX_15291 = get(t27555, NM(1118), SITE(18250)); Value P14_15292 = get(t27555, NM(601), SITE(18251)); Value H5_15293 = get(world_15278, NM(338), SITE(18252)); Value S37_15294 = ({ const Value t27556[] = {get(world_15278, NM(62), SITE(18253))}; call(G.marksOf_50, undefined, t27556, uint32_t(1)); }); Value land_15295 = get(world_15278, NM(62), SITE(18254)); bool uniform_15296 = (({ Value t27557 = element(Q_15287, 0.0); equal(t27557, element(Q_15287, M6_15288)); }) && ({ Value t27558 = element(Q_15287, 0.0); equal(t27558, element(Q_15287, double(i32(num(M6_15288)) >> (u32(1.0) & 31)))); })); Value white2_15298 = ({ const Value t27559[] = {get(L2_15281, NM(195), SITE(18255)), WHITE30_15282, Value(({ double t27560 = (0.45 + (0.3 * num(get(L2_15281, NM(223), SITE(18256))))); (t27560 - (0.27 * num(get(L2_15281, NM(179), SITE(18257))))); }))}; call(mixc12_15280, undefined, t27559, uint32_t(3)); }); Value at11_15300 = Value(function(w1703, "at11", 1, {Q_15287, X02_15289, dX_15291, M6_15288}, 2));
Value bare6_15301 = get(R3_15274, NM(13), SITE(18258));
Value A_2_15302 = ({ const Value t27561[] = {world_15278}; call(G.ageOf_1170, undefined, t27561, uint32_t(1)); }); Value parts3_15303 = ({ const Value t27562 = A_2_15302; ({ const Value t27563[] = {X02_15289, X12_15290}; invoke(t27562, NM(323), SITE(18259), t27563, uint32_t(2)); }); });

Value kindOf5_15307 = Value(function(w1708, "kindOf5", 1, {}, 2)); Value kinds3_15308 = ({ Arr* t27564 = array(1); spread(t27564, ({ const Value t27565[] = {({ const Value t27566 = listed({element(Q_15287, 0.0), element(Q_15287, double(i32(num(M6_15288)) >> (u32(2.0) & 31))), element(Q_15287, double(i32(num(M6_15288)) >> (u32(1.0) & 31))), element(Q_15287, double(i32((num(M6_15288) * 3.0)) >> (u32(2.0) & 31))), element(Q_15287, M6_15288)}); ({ const Value t27567[] = {kindOf5_15307}; invoke(t27566, NM(41), SITE(18260), t27567, uint32_t(1)); }); })}; construct(global(NM(428), SITE(18261)), t27565, uint32_t(1)); })); Value{t27564}; });


(void)({ Value t27568 = Value(function(w1714, "", 1, {Q_15287}, 2)); Value t27569 = get(S37_15294, NM(160), SITE(18262)); double t27570 = (0.6 * num(get(element(Q_15287, double(i32(num(M6_15288)) >> (u32(1.0) & 31))), NM(160), SITE(18263)))); f1706(t27568, t27569, t27570, 1.0, Value(function(w1715, "", 1, {}, 2)), 2.0, parts3_15303, c2_15275, M6_15288, bare6_15301, Q_15287, PX_15276, PY_15277, H5_15293, X02_15289, dX_15291, css11_15279, smear_15284, A_2_15302, mixc12_15280, WHITE30_15282, L2_15281, white2_15298); });
(void)({ Value t27571 = Value(function(w1716, "", 1, {Q_15287}, 2)); Value t27572 = get(S37_15294, NM(160), SITE(18264)); double t27573 = (0.95 * num(get(element(Q_15287, double(i32(num(M6_15288)) >> (u32(1.0) & 31))), NM(160), SITE(18265)))); f1706(t27571, t27572, t27573, 1.6, Value(function(w1717, "", 1, {}, 2)), 0.0, parts3_15303, c2_15275, M6_15288, bare6_15301, Q_15287, PX_15276, PY_15277, H5_15293, X02_15289, dX_15291, css11_15279, smear_15284, A_2_15302, mixc12_15280, WHITE30_15282, L2_15281, white2_15298); });
if (truthy(({ const bool t27574 = !truthy(f1711(Value(function(w1718, "", 1, {}, 2)), uniform_15296, Q_15287, M6_15288)); t27574 ? Value(t27574) : f1711(Value(function(w1719, "", 1, {}, 2)), uniform_15296, Q_15287, M6_15288); }))) {
(void)f1749(K_15273, R3_15274);
}
{ Box* l_15385 = box(Value(1.0));
for (bool t27575 = false;; t27575 = true) { if (t27575) { l_15385 = box(l_15385->v); (l_15385->v = Value((num(l_15385->v) + 1.0)));
 } if (!({ Value t27576 = l_15385->v; less(t27576, Value(f1713(TX(1579), M6_15288, Q_15287)), 0); })) break;
(void)({ Value t27577 = Value(function(w1720, "", 0, {Value(reinterpret_cast<uint64_t>(l_15385), 0)}, 2)); Value t27578 = Value(function(w1721, "", 1, {Value(reinterpret_cast<uint64_t>(l_15385), 0)}, 2)); f1710(t27577, TX(1551), 0.9, t27578, num(add(Value(2.0), l_15385->v)), kinds3_15308, parts3_15303, S37_15294, smear_15284, v_15286, c2_15275, at11_15300, X02_15289, dX_15291, M6_15288, bare6_15301, kindOf5_15307, PX_15276, PY_15277, H5_15293, css11_15279, A_2_15302, Q_15287, mixc12_15280, WHITE30_15282, L2_15281, white2_15298); });
} }
{ Box* l_15387 = box(Value(1.0));
for (bool t27579 = false;; t27579 = true) { if (t27579) { l_15387 = box(l_15387->v); (l_15387->v = Value((num(l_15387->v) + 1.0)));
 } if (!({ Value t27580 = l_15387->v; less(t27580, Value(f1713(TX(1377), M6_15288, Q_15287)), 0); })) break;
(void)({ Value t27581 = Value(function(w1722, "", 1, {Value(reinterpret_cast<uint64_t>(l_15387), 0)}, 2)); Value t27582 = Value(function(w1723, "", 1, {Value(reinterpret_cast<uint64_t>(l_15387), 0)}, 2)); f1710(t27581, TX(1551), 0.8, t27582, num(add(Value(4.0), l_15387->v)), kinds3_15308, parts3_15303, S37_15294, smear_15284, v_15286, c2_15275, at11_15300, X02_15289, dX_15291, M6_15288, bare6_15301, kindOf5_15307, PX_15276, PY_15277, H5_15293, css11_15279, A_2_15302, Q_15287, mixc12_15280, WHITE30_15282, L2_15281, white2_15298); });
} }
Value mid6_15313 = Value(function(w1724, "mid6", 1, {}, 2)); Value blind_15314 = get(R3_15274, NM(376), SITE(18266));
if (truthy(f1711(Value(function(w1726, "", 1, {}, 2)), uniform_15296, Q_15287, M6_15288))) {
{
Value two6_15393 = get(S37_15294, NM(1123), SITE(18267));
for (Walk t27583(({ const Value t27584[] = {(uniform_15296 ? listed({f1709(element(Q_15287, 0.0), S37_15294)}) : listed({get(S37_15294, NM(523), SITE(18268)), ({ const Value t27585 = get(S37_15294, NM(1124), SITE(18269)); truthy(t27585) ? t27585 : get(S37_15294, NM(523), SITE(18270)); })}))}; construct(global(NM(428), SITE(18271)), t27584, uint32_t(1)); })); t27583.next();) { Value K0_15394 = t27583.now();
{
Value k_15395 = (equal(K0_15394, get(S37_15294, NM(523), SITE(18274))) ? ({ const Value t27586 = get(S37_15294, NM(946), SITE(18272)); truthy(t27586) ? t27586 : get(S37_15294, NM(523), SITE(18273)); }) : K0_15394);
(void)f1710(mid6_15313, K0_15394, 0.92, Value(function(w1728, "", 2, {blind_15314, K0_15394, S37_15294}, 2)), MISSING, kinds3_15308, parts3_15303, S37_15294, smear_15284, v_15286, c2_15275, at11_15300, X02_15289, dX_15291, M6_15288, bare6_15301, kindOf5_15307, PX_15276, PY_15277, H5_15293, css11_15279, A_2_15302, Q_15287, mixc12_15280, WHITE30_15282, L2_15281, white2_15298);
for (Walk t27587((truthy(two6_15393) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t27587.next();) { Value e_15400 = t27587.now();
(void)({ Value t27588 = Value(function(w1729, "", 1, {mid6_15313, Q_15287, e_15400}, 2)); double t27589 = (truthy(two6_15393) ? 0.95 : 1.5); f1706(t27588, k_15395, 0.9, t27589, Value(function(w1730, "", 2, {blind_15314, K0_15394, S37_15294}, 2)), MISSING, parts3_15303, c2_15275, M6_15288, bare6_15301, Q_15287, PX_15276, PY_15277, H5_15293, X02_15289, dX_15291, css11_15279, smear_15284, A_2_15302, mixc12_15280, WHITE30_15282, L2_15281, white2_15298); });
}
for (Walk t27590(listed({Value((-1.0)), Value(1.0)})); t27590.next();) { Value e_15404 = t27590.now();
(void)({ Value t27591 = Value(function(w1731, "", 1, {mid6_15313, Q_15287, e_15404}, 2)); Value t27592 = (equal(K0_15394, TX(21)) ? TX(21) : k_15395); f1706(t27591, t27592, 0.85, 1.1, Value(function(w1732, "", 1, {K0_15394, S37_15294}, 2)), MISSING, parts3_15303, c2_15275, M6_15288, bare6_15301, Q_15287, PX_15276, PY_15277, H5_15293, X02_15289, dX_15291, css11_15279, smear_15284, A_2_15302, mixc12_15280, WHITE30_15282, L2_15281, white2_15298); });
}
}
}
if (!uniform_15296) {
{
(void)({ const Value t27593 = c2_15275; invoke(t27593, NM(132), SITE(18275), nullptr, uint32_t(0)); });
{ double j_15407 = std::floor((num(X02_15289) / 5.0));
for (; less(Value((j_15407 * 5.0)), X12_15290, 0); (j_15407 = (j_15407 + 1.0))) {
{
double X_15408 = (j_15407 * 5.0); Value i_15409 = ({ const Value t27595[] = {Value(Jround(((X_15408 - num(X02_15289)) / num(dX_15291)))), Value(0.0), M6_15288}; call(G.clamp8_1173, undefined, t27595, uint32_t(3)); }); Value q2_15410 = element(Q_15287, i_15409);
if (truthy(({ const bool t27596 = ((!less(get(q2_15410, NM(32), SITE(18276)), Value(0.02), 1) || less(get(q2_15410, NM(480), SITE(18277)), Value(0.1), 1)) || !f1725(q2_15410)); t27596 ? Value(t27596) : element(bare6_15301, i_15409); }))) {
continue;
}
double z_15411 = f1724(q2_15410);
(void)({ const Value t27597 = c2_15275; ({ const Value t27598[] = {({ const Value t27599[] = {Value(X_15408), Value((z_15411 - 0.3))}; call(PX_15276, undefined, t27599, uint32_t(2)); }), ({ const Value t27600[] = {({ const Value t27601[] = {Value(X_15408)}; call(H5_15293, undefined, t27601, uint32_t(1)); }), Value((z_15411 - 0.3))}; call(PY_15277, undefined, t27600, uint32_t(2)); })}; invoke(t27597, NM(139), SITE(18278), t27598, uint32_t(2)); }); });
(void)({ const Value t27602 = c2_15275; ({ const Value t27603[] = {({ const Value t27604[] = {Value((X_15408 + 2.4)), Value((z_15411 + 0.5))}; call(PX_15276, undefined, t27604, uint32_t(2)); }), ({ const Value t27605[] = {({ const Value t27606[] = {Value(X_15408)}; call(H5_15293, undefined, t27606, uint32_t(1)); }), Value((z_15411 + 0.5))}; call(PY_15277, undefined, t27605, uint32_t(2)); })}; invoke(t27602, NM(138), SITE(18279), t27603, uint32_t(2)); }); });
}
} }
(void)({ const Value t27608 = ({ const Value t27607[] = {f1702(get(S37_15294, NM(523), SITE(18280)), mixc12_15280, WHITE30_15282, L2_15281, white2_15298), Value((0.6 / (1.0 + (num(smear_15284) * 0.8))))}; call(css11_15279, undefined, t27607, uint32_t(2)); }); set(c2_15275, NM(131), t27608, SITE(18281)); t27608; });
(void)({ const double t27609 = 1.2; set(c2_15275, NM(135), Value(t27609), SITE(18282)); t27609; });
(void)({ const Value t27610 = c2_15275; invoke(t27610, NM(136), SITE(18283), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1711(Value(function(w1733, "", 1, {}, 2)), uniform_15296, Q_15287, M6_15288))) {
{
Value k_15415 = (equal(get(S37_15294, NM(523), SITE(18285)), TX(21)) ? TX(21) : get(S37_15294, NM(160), SITE(18284)));
(void)({ Value t27611 = Value(function(w1736, "", 1, {Q_15287}, 2)); f1706(t27611, k_15415, 0.75, 1.2, Value(function(w1737, "", 1, {}, 2)), MISSING, parts3_15303, c2_15275, M6_15288, bare6_15301, Q_15287, PX_15276, PY_15277, H5_15293, X02_15289, dX_15291, css11_15279, smear_15284, A_2_15302, mixc12_15280, WHITE30_15282, L2_15281, white2_15298); });
(void)({ Value t27612 = Value(function(w1738, "", 1, {Q_15287}, 2)); f1706(t27612, k_15415, 0.4, 0.9, Value(function(w1739, "", 1, {}, 2)), MISSING, parts3_15303, c2_15275, M6_15288, bare6_15301, Q_15287, PX_15276, PY_15277, H5_15293, X02_15289, dX_15291, css11_15279, smear_15284, A_2_15302, mixc12_15280, WHITE30_15282, L2_15281, white2_15298); });

Value grass2_15417 = Value(function(w1743, "grass2", 1, {}, 2)); Value wall4_15418 = Value(function(w1744, "wall4", 1, {}, 2));
(void)({ Value t27613 = Value(function(w1745, "", 1, {}, 2)); f1740(grass2_15417, t27613, Value(function(w1746, "", 1, {}, 2)), 0.0, 0.0, c2_15275, Q_15287, PX_15276, X02_15289, dX_15291, PY_15277, P14_15292, M6_15288); });
(void)({ const Value t27616 = ({ const Value t27614[] = {(truthy(get(R3_15274, NM(95), SITE(18287))) ? ({ const Value t27615[] = {get(R3_15274, NM(1125), SITE(18286)), BLACK22_15283, Value(0.35)}; call(mixc12_15280, undefined, t27615, uint32_t(3)); }) : ground4_15285)}; call(css11_15279, undefined, t27614, uint32_t(1)); }); set(c2_15275, NM(49), t27616, SITE(18288)); t27616; });
(void)({ const Value t27617 = c2_15275; invoke(t27617, NM(134), SITE(18289), nullptr, uint32_t(0)); });
Value zw_15419 = Value(function(w1747, "zw", 1, {}, 2));
if (truthy(f1711(wall4_15418, uniform_15296, Q_15287, M6_15288))) {
{
(void)f1740(wall4_15418, zw_15419, zw_15419, 0.0, 0.85, c2_15275, Q_15287, PX_15276, X02_15289, dX_15291, PY_15277, P14_15292, M6_15288);
(void)({ const Value t27622 = ({ const Value t27618[] = {({ const Value t27619[] = {({ const Value t27620 = L2_15281; ({ const Value t27621[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t27620, NM(229), SITE(18290), t27621, uint32_t(1)); }); }), get(L2_15281, NM(62), SITE(18291)), Value(0.22)}; call(mixc12_15280, undefined, t27619, uint32_t(3)); })}; call(css11_15279, undefined, t27618, uint32_t(1)); }); set(c2_15275, NM(49), t27622, SITE(18292)); t27622; });
(void)({ const Value t27623 = c2_15275; invoke(t27623, NM(134), SITE(18293), nullptr, uint32_t(0)); });
(void)f1740(wall4_15418, zw_15419, zw_15419, 0.78, 0.87, c2_15275, Q_15287, PX_15276, X02_15289, dX_15291, PY_15277, P14_15292, M6_15288);
(void)({ const Value t27628 = ({ const Value t27624[] = {({ const Value t27625[] = {({ const Value t27626 = L2_15281; ({ const Value t27627[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t27626, NM(229), SITE(18294), t27627, uint32_t(1)); }); }), get(L2_15281, NM(62), SITE(18295)), Value(0.15)}; call(mixc12_15280, undefined, t27625, uint32_t(3)); })}; call(css11_15279, undefined, t27624, uint32_t(1)); }); set(c2_15275, NM(49), t27628, SITE(18296)); t27628; });
(void)({ const Value t27629 = c2_15275; invoke(t27629, NM(134), SITE(18297), nullptr, uint32_t(0)); });
Value fade_15444 = ({ const Value t27630[] = {Value((1.0 - (num(smear_15284) / 2.4)))}; call(G.clamp8_1173, undefined, t27630, uint32_t(1)); });
if (less(fade_15444, Value(0.05), 1)) {
{
(void)({ const Value t27631 = c2_15275; invoke(t27631, NM(132), SITE(18298), nullptr, uint32_t(0)); });
{ double X_15445 = (std::ceil((num(X02_15289) / 6.0)) * 6.0);
for (; less(Value(X_15445), X12_15290, 0); (void)(X_15445 = (X_15445 + 6.0))) {
{
Value q2_15446 = f1703(Value(X_15445), Q_15287, X02_15289, dX_15291, M6_15288);
if (!f1744(q2_15446)) {
continue;
}
double z_15447 = f1747(q2_15446);
(void)({ const Value t27633 = c2_15275; ({ const Value t27634[] = {({ const Value t27635[] = {Value(X_15445), Value(z_15447)}; call(PX_15276, undefined, t27635, uint32_t(2)); }), ({ const Value t27636[] = {({ const Value t27637[] = {Value(X_15445)}; call(H5_15293, undefined, t27637, uint32_t(1)); }), Value(z_15447)}; call(PY_15277, undefined, t27636, uint32_t(2)); })}; invoke(t27633, NM(139), SITE(18299), t27634, uint32_t(2)); }); });
(void)({ const Value t27638 = c2_15275; ({ const Value t27639[] = {({ const Value t27640[] = {Value(X_15445), Value(z_15447)}; call(PX_15276, undefined, t27640, uint32_t(2)); }), ({ const Value t27641[] = {add(({ const Value t27642[] = {Value(X_15445)}; call(H5_15293, undefined, t27642, uint32_t(1)); }), Value(0.8)), Value(z_15447)}; call(PY_15277, undefined, t27641, uint32_t(2)); })}; invoke(t27638, NM(138), SITE(18300), t27639, uint32_t(2)); }); });
}
} }
(void)({ const Value t27644 = ({ const Value t27643[] = {BLACK22_15283, Value((0.3 * num(fade_15444)))}; call(css11_15279, undefined, t27643, uint32_t(2)); }); set(c2_15275, NM(131), t27644, SITE(18301)); t27644; });
(void)({ const double t27645 = 0.9; set(c2_15275, NM(135), Value(t27645), SITE(18302)); t27645; });
(void)({ const Value t27646 = c2_15275; invoke(t27646, NM(136), SITE(18303), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1711(grass2_15417, uniform_15296, Q_15287, M6_15288))) {
{
if (uniform_15296) {
(void)({ const Value t27647 = R3_15274; ({ const Value t27648[] = {X02_15289, X12_15290, Value(f1747(element(Q_15287, 0.0))), Value(0.78), Value(1.0)}; invoke(t27647, NM(480), SITE(18304), t27648, uint32_t(5)); }); });
} else {
{
Box* a2_15448 = box(null);

{ double i_15452 = 0.0;
for (; less(Value(i_15452), M6_15288, 2); (i_15452 = (i_15452 + 1.0))) {
{
Value X_15453 = add(X02_15289, Value((i_15452 * num(dX_15291))));
if (f1743(element(Q_15287, i_15452))) {
(void)({ Value t27650 = a2_15448->v; if (t27650.none()) { t27650 = X_15453; a2_15448->v = t27650; } t27650; });
} else {
(void)f1748(X_15453, a2_15448, R3_15274, zw_15419, at11_15300, Q_15287, X02_15289, dX_15291, M6_15288);
}
}
} }
(void)f1748(X12_15290, a2_15448, R3_15274, zw_15419, at11_15300, Q_15287, X02_15289, dX_15291, M6_15288);
}
}
}
}
}
}
(void)f1753(K_15273, R3_15274, f1702(TX(1551), mixc12_15280, WHITE30_15282, L2_15281, white2_15298), at11_15300);
(void)f1755(K_15273, R3_15274, white2_15298);
(void)({ land_15295; undefined; });
return undefined;
}
// function 46527
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16563 = c.fn->held_()[0]; const double day17_16566 = num(c.fn->held_()[1]);  Value l_16572 = c[0]; 
(void)({ const Value t29616 = G.SUNS_1286; ({ const Value t29617[] = {world_16563, made(SHAPE(324), {Value(day17_16566), l_16572})}; invoke(t29616, NM(150), SITE(19381), t29617, uint32_t(2)); }); });
return l_16572;
}
// function 48789
Value w1848(const Call& c) { (void)c;   const Value M1_16703 = c.fn->held_()[0]; const double grey_16698 = num(c.fn->held_()[1]); const Value land_16705 = c.fn->held_()[2]; const Value dusty2_16700 = c.fn->held_()[3]; const double share__16699 = num(c.fn->held_()[4]);  Value o_16832 = c[0]; 
return f1846(o_16832, M1_16703, grey_16698, land_16705, dusty2_16700, share__16699);
}
// function 50963
Value w1917(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_17746 = c[0]; Value q2_17747 = c[1]; 
return ({ const Value t32845 = c2_17118->v; const Value t32846 = element(t32845, (truthy(q2_17747) ? TX(87) : TX(88))); ({ const Value t32847[] = {Value(({ Value t32848 = element(p_17746, 0.0); (num(t32848) - (num(element(p_17746, 2.0)) / 2.0)); })), element(p_17746, 1.0)}; call(t32846, t32845, t32847, uint32_t(2)); }); });
}
// function 50540
Value w2166(const Call& c) { (void)c;   const Value wetter_19338 = c.fn->held_()[0]; const Value R3_19305 = c.fn->held_()[1]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* n3_19299 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double i0_19302 = num(c.fn->held_()[5]); const Value R22_19335 = c.fn->held_()[6]; Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double dx_19301 = num(c.fn->held_()[8]); const Value z_19300 = c.fn->held_()[9]; Box* SP_17213 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value z2_19334 = c.fn->held_()[11]; const double X2_19336 = num(c.fn->held_()[12]); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value k2_19340 = c[0]; 
return Value(!truthy(f2165(k2_19340, R3_19305, land_17136, n3_19299, f3_17139, i0_19302, R22_19335, PX_17150, dx_19301, z_19300, SP_17213, z2_19334, X2_19336, carX_17145, s2_17141, dz_17131)));
}
// dim6 55217
Value f2226(Value q2_19734, Value css11_19716, Value mixc12_19717, Value K_19710, Value o_19714, Value L2_19718) { 
return ({ const Value t37674[] = {({ const Value t37675[] = {({ const Value t37676 = K_19710; ({ const Value t37677[] = {get(o_19714, NM(74), SITE(24214)), ({ const Value t37678 = L2_19718; ({ const Value t37679[] = {q2_19734}; invoke(t37678, NM(229), SITE(24215), t37679, uint32_t(1)); }); })}; invoke(t37676, NM(248), SITE(24216), t37677, uint32_t(2)); }); }), get(L2_19718, NM(62), SITE(24217)), Value((0.2 + (0.5 * (1.0 - num(get(L2_19718, NM(223), SITE(24218)))))))}; call(mixc12_19717, undefined, t37675, uint32_t(3)); })}; call(css11_19716, undefined, t37674, uint32_t(1)); });
}
Value w2226(const Call& c) { (void)c; const Value css11_19716 = c.fn->held_()[0]; const Value mixc12_19717 = c.fn->held_()[1]; const Value K_19710 = c.fn->held_()[2]; const Value o_19714 = c.fn->held_()[3]; const Value L2_19718 = c.fn->held_()[4]; return Value(f2226(c[0], css11_19716, mixc12_19717, K_19710, o_19714, L2_19718)); }
// long3 55232
Value f2232(double a2_19748, double w2_19749, double H5_19750, double R3_19751, Value wall4_19752, Value roof4_19753, Value walls2_19727, Value dim6_19722, Value css11_19716, Value mixc12_19717, Value K_19710, Value o_19714, Value L2_19718, Value c2_19715, Value X_19724, Value Yb_19725, Value x_19711, Value m3_19713, Value y_19712) { 
(void)({ const Value t37701 = walls2_19727; ({ const Value t37702[] = {listed({Value(a2_19748), Value(w2_19749), Value(H5_19750), Value(0.0)})}; invoke(t37701, NM(5), SITE(24232), t37702, uint32_t(1)); }); });
(void)({ Value t37703 = listed({listed({Value(a2_19748), Value(0.0)}), listed({Value(a2_19748), Value(H5_19750)}), listed({Value((a2_19748 + w2_19749)), Value(H5_19750)}), listed({Value((a2_19748 + w2_19749)), Value(0.0)})}); f2230(t37703, f2226(wall4_19752, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718), c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
(void)({ Value t37704 = listed({listed({Value((a2_19748 - 0.6)), Value((H5_19750 - 0.1))}), listed({Value((a2_19748 + 1.4)), Value((H5_19750 + R3_19751))}), listed({Value(((a2_19748 + w2_19749) - 1.4)), Value((H5_19750 + R3_19751))}), listed({Value(((a2_19748 + w2_19749) + 0.6)), Value((H5_19750 - 0.1))})}); f2230(t37704, f2227(roof4_19753, K_19710, dim6_19722, css11_19716, mixc12_19717, o_19714, L2_19718), c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
return undefined;
}
// function 55369
Value w2246(const Call& c) { (void)c;   const double w_19800 = num(c.fn->held_()[0]);  Value __19813 = c[0]; Value q2_19814 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_19814) * 0.43)))}), listed({Value((w_19800 - 0.6)), Value((1.2 + (num(q2_19814) * 0.43)))})});
}
// season 58481
Value f2310(Value l_20261, Value d_20262) { Globals& G = *now_; 
double k_20263 = Jround(num(d_20262));
if ((equal(get(G.season_5492, NM(107), SITE(24916)), Value(k_20263)) && equal(get(G.season_5492, NM(127), SITE(24917)), l_20261))) {
return get(G.season_5492, NM(156), SITE(24918));
}
double bare6_20264 = ({ Value t38809 = ({ const Value t38807[] = {d_20262, Value(296.0), Value(312.0)}; call(G.ease_28, undefined, t38807, uint32_t(3)); }); Jmax(num(t38809), (1.0 - num(({ const Value t38808[] = {d_20262, Value(120.0), Value(142.0)}; call(G.ease_28, undefined, t38808, uint32_t(3)); })))); });
(void)({ const double t38810 = k_20263; set(G.season_5492, NM(107), Value(t38810), SITE(24919)); t38810; });
(void)({ const Value t38811 = l_20261; set(G.season_5492, NM(127), t38811, SITE(24920)); t38811; });
return ({ const Value t38821 = ({ Obj* t38812 = object(5); copyInto(t38812, l_20261); t38812->put(NM(1481), ({ Value t38814 = ({ const Value t38813[] = {d_20262}; call(G.ASPEN_1645, undefined, t38813, uint32_t(1)); }); f2311(t38814, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_20264); })); t38812->put(NM(1482), ({ Value t38816 = ({ const Value t38815[] = {Value((less(add(d_20262, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_20262) - 14.0))))}; call(G.COTTON_1646, undefined, t38815, uint32_t(1)); }); f2311(t38816, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20264); })); t38812->put(NM(1483), ({ Value t38818 = ({ const Value t38817[] = {Value(Jmax(1.0, (num(d_20262) - 10.0)))}; call(G.POPLAR_1647, undefined, t38817, uint32_t(1)); }); f2311(t38818, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_20264); })); t38812->put(NM(40), ({ Value t38820 = ({ const Value t38819[] = {Value(Jmax(1.0, (num(d_20262) - 14.0)))}; call(G.COTTON_1646, undefined, t38819, uint32_t(1)); }); f2311(t38820, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20264); })); Value{t38812}; }); set(G.season_5492, NM(156), t38821, SITE(24921)); t38821; });
}
Value w2310(const Call& c) { (void)c;  return Value(f2310(c[0], c[1])); }
// h4 58728
Value f2337(double q2_20530, Value K_20513, Value o_20517) { Globals& G = *now_; 
return ({ const Value t39225[] = {get(get(K_20513, NM(90), SITE(25180)), NM(72), SITE(25181)), Value((763.0 + q2_20530)), get(o_20517, NM(78), SITE(25182)), get(o_20517, NM(86), SITE(25183))}; call(G.hash_29, undefined, t39225, uint32_t(4)); });
}
// at11 76226
Value f2759(double e_23906, Value x_23901, Value g_23904, double R3_23903, Value y_23902) { 
return listed({add(x_23901, Value((num(element(element(g_23904, e_23906), 0.0)) * R3_23903))), Value((num(y_23902) - (num(element(element(g_23904, e_23906), 1.0)) * R3_23903)))});
}
// flush2 78378
Value f2809(Box* l_24279, Value run9_24278, Box* what_24280) { 
if (less(lengthOf(l_24279->v, SITE(29912)), Value(1.0), 1)) {
(void)({ const Value t47194 = run9_24278; ({ const Value t47195[] = {listed({what_24280->v, l_24279->v})}; invoke(t47194, NM(5), SITE(29913), t47195, uint32_t(1)); }); });
}
(void)(l_24279->v = Value(array()));
return undefined;
}
// function 81640
Value w2854(const Call& c) { (void)c;      
return construct(global(NM(428), SITE(30671)), nullptr, uint32_t(0));
}
// r 83625
Value f2926(Value n3_25282, Value Q_25261, double key7_25266, Box* i_25273) { Globals& G = *now_; 
return ({ const Value t49529[] = {add(get(Q_25261, NM(72), SITE(31345)), Value(key7_25266)), add(Value(7320.0), n3_25282), i_25273->v}; call(G.hash_29, undefined, t49529, uint32_t(3)); });
}
Value w2926(const Call& c) { (void)c; const Value Q_25261 = c.fn->held_()[0]; const double key7_25266 = num(c.fn->held_()[1]); Box* i_25273 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2926(c[0], Q_25261, key7_25266, i_25273)); }
// P14 83767
Value f2933(Value q2_25337, Value K_25320, Value L2_25324) { 
return ({ const Value t49730 = K_25320; ({ const Value t49731[] = {({ const Value t49732 = get(K_25320, NM(190), SITE(31466)); ({ const Value t49733[] = {q2_25337}; invoke(t49732, NM(229), SITE(31467), t49733, uint32_t(1)); }); }), get(L2_25324, NM(62), SITE(31468)), Value(0.12)}; invoke(t49730, NM(189), SITE(31469), t49731, uint32_t(3)); }); });
}
Value w2933(const Call& c) { (void)c; const Value K_25320 = c.fn->held_()[0]; const Value L2_25324 = c.fn->held_()[1]; return Value(f2933(c[0], K_25320, L2_25324)); }
// thing2 83773
Value f2937(Value k_25349, Value X_25350, Value z_25351, Value w_25352, Value h4_25353, Value sd_25354, Value draw4_25355, Value seen2_25330, Value K_25320, Value Q_25321) { Globals& G = *now_; 
if (f2934(X_25350, z_25351, w_25352, K_25320, Q_25321)) {
(void)({ const Value t49751[] = {K_25320, glue({k_25349, TX(470), w_25352, TX(470), h4_25353, TX(470), sd_25354}), Value((num(w_25352) * 1.5)), Value((-0.3)), Value(((num(h4_25353) * 1.25) + 1.0)), ({ const Value t49752 = K_25320; ({ const Value t49753[] = {X_25350, z_25351}; invoke(t49752, NM(260), SITE(31481), t49753, uint32_t(2)); }); }), ({ const Value t49754 = K_25320; ({ const Value t49755[] = {add(({ const Value t49756 = Q_25321; ({ const Value t49757[] = {X_25350}; invoke(t49756, NM(336), SITE(31482), t49757, uint32_t(1)); }); }), Value(0.3)), z_25351}; invoke(t49754, NM(261), SITE(31483), t49755, uint32_t(2)); }); }), Value(({ Value t49758 = get(K_25320, NM(154), SITE(31484)); (num(t49758) / num(add(z_25351, get(K_25320, NM(249), SITE(31485))))); })), Value(function(w2938, "", 1, {draw4_25355, w_25352, h4_25353, sd_25354}, 2))}; call(G.lay_5644, undefined, t49751, uint32_t(9)); });
}
return undefined;
}
Value w2937(const Call& c) { (void)c; const Value seen2_25330 = c.fn->held_()[0]; const Value K_25320 = c.fn->held_()[1]; const Value Q_25321 = c.fn->held_()[2]; return Value(f2937(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_25330, K_25320, Q_25321)); }
// table8 83946
Value f2970(Value K_25455, Value Q_25456, double X_25457, double z_25458, bool taken_25459) { Globals& G = *now_; 
if (truthy(get(K_25455, NM(1557), SITE(31594)))) {
return undefined;
}
double m3_25460 = ({ Value t49975 = get(K_25455, NM(154), SITE(31595)); (num(t49975) / num(add(Value(z_25458), get(K_25455, NM(249), SITE(31596))))); }); Value P14_25461 = ({ const Value t49976[] = {K_25455, ({ const Value t49977 = K_25455; ({ const Value t49978[] = {Value(X_25457), Value(z_25458)}; invoke(t49977, NM(260), SITE(31597), t49978, uint32_t(2)); }); }), ({ const Value t49979 = K_25455; ({ const Value t49980[] = {add(({ const Value t49981 = Q_25456; ({ const Value t49982[] = {Value(X_25457)}; invoke(t49981, NM(336), SITE(31598), t49982, uint32_t(1)); }); }), Value(0.3)), Value(z_25458)}; invoke(t49979, NM(261), SITE(31599), t49980, uint32_t(2)); }); }), Value(m3_25460), ({ const Value t49983 = K_25455; ({ const Value t49984[] = {get(K_25455, NM(195), SITE(31600)), Value(0.6)}; invoke(t49983, NM(188), SITE(31601), t49984, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t49976, uint32_t(5)); });
(void)({ const double t49985 = 0.8; set(get(K_25455, NM(99), SITE(31602)), NM(135), Value(t49985), SITE(31603)); t49985; });
for (Walk t49986(listed({Value((-1.0)), Value(1.0)})); t49986.next();) { Value s2_25464 = t49986.now();
(void)({ const Value t49987 = P14_25461; ({ const Value t49988[] = {listed({listed({listed({Value((num(s2_25464) * 0.75)), Value(0.0)}), listed({Value((num(s2_25464) * 0.75)), Value(0.46)}), listed({Value((num(s2_25464) * 1.02)), Value(0.46)}), listed({Value((num(s2_25464) * 1.06)), Value(0.95)})})}), f2971(listed({Value(170.0), Value(150.0), Value(120.0)}), K_25455), Value(Jmax(1.0, (0.06 * m3_25460)))}; invoke(t49987, NM(205), SITE(31604), t49988, uint32_t(3)); }); });
}
if (taken_25459) {
{
double id_25465 = std::floor((num(({ const Value t49989[] = {Value(double(i32((X_25457 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t49989, uint32_t(2)); })) * 1000000.0));
(void)f2919(K_25455, Value((X_25457 - 0.8)), Value(z_25458), ({ Obj* t49990 = object(5); copyInto(t49990, f2916(Value(id_25465))); t49990->put(NM(84), element(listed({TX(990), TX(991), TX(1149)}), Jmod(id_25465, 3.0))); t49990->put(NM(85), Value(1.0)); t49990->put(NM(117), Value(0.0)); t49990->put(NM(1), Value(id_25465)); Value{t49990}; }), -0.0);
if (truthy(Jmod(id_25465, 4.0))) {
(void)f2919(K_25455, Value((X_25457 + 0.8)), Value(z_25458), ({ Obj* t49991 = object(5); copyInto(t49991, f2916(Value((id_25465 + 3.0)))); t49991->put(NM(84), element(listed({TX(991), TX(990)}), Jmod(id_25465, 2.0))); t49991->put(NM(85), Value((-1.0))); t49991->put(NM(117), Value(0.0)); t49991->put(NM(1), Value((id_25465 + 2.0))); Value{t49991}; }), 0.0);
}
}
}
(void)({ const Value t49992 = P14_25461; ({ const Value t49993[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f2971(listed({Value(206.0), Value(196.0), Value(176.0)}), K_25455), Value(true)}; invoke(t49992, NM(204), SITE(31605), t49993, uint32_t(6)); }); });
(void)({ const Value t49994 = P14_25461; ({ const Value t49995[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f2971(listed({Value(120.0), Value(126.0), Value(130.0)}), K_25455), Value(Jmax(1.0, (0.07 * m3_25460)))}; invoke(t49994, NM(205), SITE(31606), t49995, uint32_t(3)); }); });
return undefined;
}
// nearGlass 84909
Value f3070(Value K_26132) { Globals& G = *now_; 
Value t_26133 = ({ const Value t51708[] = {get(K_26132, NM(90), SITE(32641)), get(K_26132, NM(81), SITE(32642))}; call(G.underAt_2339, undefined, t51708, uint32_t(2)); });
if (truthy(t_26133)) {
{
for (Walk t51709(get(t_26133, NM(1348), SITE(32643))); t51709.next();) { Value h4_26134 = t51709.now();
if ((({ Value t51710 = get(h4_26134, NM(169), SITE(32644)); less(t51710, get(K_26132, NM(88), SITE(32645)), 1); }) && ({ Value t51711 = get(h4_26134, NM(100), SITE(32646)); less(t51711, get(K_26132, NM(89), SITE(32647)), 0); }))) {
(void)f3062(K_26132, ({ const Value t51712[] = {get(K_26132, NM(90), SITE(32648)), h4_26134}; call(G.hallPlace_2421, undefined, t51712, uint32_t(2)); }));
}
}
}
}
for (Walk t51713(({ const Value t51714[] = {get(K_26132, NM(90), SITE(32649)), get(K_26132, NM(88), SITE(32650)), get(K_26132, NM(89), SITE(32651))}; call(G.domesNear_2350, undefined, t51714, uint32_t(3)); })); t51713.next();) { Value d_26135 = t51713.now();
(void)f3062(K_26132, ({ const Value t51715[] = {get(K_26132, NM(90), SITE(32652)), d_26135}; call(G.domePlace_2422, undefined, t51715, uint32_t(2)); }));
}
for (Walk t51716(({ const Value t51717[] = {get(K_26132, NM(90), SITE(32653)), Value((num(get(K_26132, NM(81), SITE(32654))) - 60.0)), add(get(K_26132, NM(81), SITE(32655)), Value(60.0))}; call(G.domesNear_2350, undefined, t51717, uint32_t(3)); })); t51716.next();) { Value d_26136 = t51716.now();
(void)f3048(K_26132, ({ const Value t51718[] = {get(K_26132, NM(90), SITE(32656)), d_26136}; call(G.domePlace_2422, undefined, t51718, uint32_t(2)); }), TX(659));
}
return undefined;
}
// census 84941
Value f3074(Value w_26148, Value Q_26149, Value a2_26150, Value b_26151, Value rec_26152, Value st4_26153) { Globals& G = *now_; if (missing(st4_26153)) st4_26153 = Value(object()); 
double mid6_26154 = (num(add(a2_26150, b_26151)) / 2.0); Value K_26155 = ({ Obj* t51744 = object(25); t51744->put(NM(1557), rec_26152); t51744->put(NM(90), w_26148); t51744->put(NM(81), Value(mid6_26154)); t51744->put(NM(88), a2_26150); t51744->put(NM(89), b_26151); t51744->put(NM(204), made(SHAPE(70), {a2_26150, Value((-1000000.0))})); t51744->put(NM(264), b_26151); t51744->put(NM(258), Value(0.0)); t51744->put(NM(574), Value(0.0)); t51744->put(NM(154), Value(1.0)); t51744->put(NM(249), Value(0.0)); t51744->put(NM(575), Value(0.0)); t51744->put(NM(260), Value(function(w3075, "PX", 1, {}, 2))); t51744->put(NM(261), Value(function(w3076, "PY", 1, {}, 2))); t51744->put(NM(142), Value(function(w3077, "span", 2, {a2_26150, b_26151}, 2))); t51744->put(NM(99), G.NOTHING_2457); t51744->put(NM(188), Value(function(w3078, "css", 0, {}, 2))); t51744->put(NM(189), Value(function(w3079, "mixc", 1, {}, 2))); t51744->put(NM(195), listed({Value(0.0), Value(0.0), Value(0.0)})); t51744->put(NM(343), Value(0.0)); t51744->put(NM(68), Value(13.0)); t51744->put(NM(94), Value(20.0)); t51744->put(NM(173), Value(array())); t51744->put(NM(190), made(SHAPE(476), {Value(function(w3080, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t51744, st4_26153); Value{t51744}; });
if (truthy(get(Q_26149, NM(308), SITE(32670)))) {
(void)f3000(K_26155, Q_26149);
} else {
(void)({ Value t51745 = get(Q_26149, NM(305), SITE(32671)); f3057(K_26155, Q_26149, t51745, Value(1000000000.0), Value(0.0), Value(function(w3081, "", 1, {}, 2))); });
}
if (!truthy(get(st4_26153, NM(508), SITE(32672)))) {
(void)f2932(K_26155, Q_26149);
}
return undefined;
}
// function 86105
Value w3154(const Call& c) { (void)c;     Value v_26795 = c[0]; 
return Value((num(v_26795) * 0.8));
}
// lockhouse 86927
Value f3162(Value K_26832, Value B8_26833, Value look7_26834, Value P14_26835, Value warm14_26836, Value i_26837, Value WC2_26838) { Globals& G = *now_; 
const Value t53157 = K_26832; needObject(t53157); Value c2_26839 = get(t53157, NM(99), SITE(33522)); Value L2_26840 = get(t53157, NM(190), SITE(33523)); const Value t53158 = WC2_26838; needObject(t53158); Value a2_26841 = get(t53158, NM(100), SITE(33524)); Value b_26842 = get(t53158, NM(169), SITE(33525)); Value m3_26843 = get(B8_26833, NM(191), SITE(33526)); Value n3_26844 = get(L2_26840, NM(179), SITE(33527)); Value state4_26845 = ({ const Value t53159[] = {K_26832, i_26837}; call(G.doors_2556, undefined, t53159, uint32_t(2)); }); double H5_26846 = 2.75;
for (Walk t53160(listed({add(a2_26841, Value(0.5)), Value((num(b_26842) - 0.5))})); t53160.next();) { Value x_26848 = t53160.now();
(void)({ const Value t53161 = B8_26833; ({ const Value t53162[] = {Value((num(x_26848) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t53163[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P14_26835, undefined, t53163, uint32_t(1)); })}; invoke(t53161, NM(227), SITE(33528), t53162, uint32_t(5)); }); });
}
(void)({ const Value t53164 = B8_26833; ({ const Value t53165[] = {listed({listed({add(a2_26841, Value(0.2)), Value(0.24)}), listed({a2_26841, Value(0.6)}), listed({a2_26841, Value(2.2)}), listed({add(a2_26841, Value(0.3)), Value((H5_26846 - 0.1))}), listed({Value((num(b_26842) - 0.3)), Value((H5_26846 - 0.1))}), listed({b_26842, Value(2.2)}), listed({b_26842, Value(0.6)}), listed({Value((num(b_26842) - 0.2)), Value(0.24)})}), ({ const Value t53166[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_26835, undefined, t53166, uint32_t(1)); })}; invoke(t53164, NM(242), SITE(33529), t53165, uint32_t(2)); }); });
(void)({ const Value t53167 = B8_26833; ({ const Value t53168[] = {a2_26841, Value(0.24), Value((num(b_26842) - num(a2_26841))), Value(0.4), ({ const Value t53169[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P14_26835, undefined, t53169, uint32_t(1)); }), Value(false)}; invoke(t53167, NM(227), SITE(33530), t53168, uint32_t(6)); }); });
(void)({ const Value t53170 = B8_26833; ({ const Value t53171[] = {add(a2_26841, Value(0.02)), Value(1.98), Value(((num(b_26842) - num(a2_26841)) - 0.04)), Value(0.13), ({ const Value t53172[] = {get(look7_26834, NM(537), SITE(33531))}; call(P14_26835, undefined, t53172, uint32_t(1)); }), Value(false)}; invoke(t53170, NM(227), SITE(33532), t53171, uint32_t(6)); }); });
(void)({ const Value t53173 = B8_26833; ({ const Value t53174[] = {({ const Value t53175 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t53176[] = {Value(function(w3163, "", 1, {a2_26841, b_26842, Value(H5_26846)}, 2))}; invoke(t53175, NM(41), SITE(33533), t53176, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t53173, NM(205), SITE(33534), t53174, uint32_t(3)); }); });
double N8_26847 = 11.0;
(void)({ const Value t53177[] = {B8_26833, P14_26835, ({ const Value t53178 = global(NM(126), SITE(33535)); ({ const Value t53179[] = {made(SHAPE(9), {Value(N8_26847)}), Value(function(w3164, "", 2, {Value(N8_26847), a2_26841, b_26842, Value(H5_26846)}, 2))}; invoke(t53178, NM(127), SITE(33536), t53179, uint32_t(2)); }); }), Value(0.62), ({ const Value t53180 = get(i_26837, NM(72), SITE(33537)); truthy(t53180) ? t53180 : Value(1.0); })}; call(G.sacks_2555, undefined, t53177, uint32_t(5)); });
for (Walk t53181(listed({listed({Value((num(get(WC2_26838, NM(826), SITE(33538))) - 0.5)), Value(0.0)}), listed({add(get(WC2_26838, NM(826), SITE(33539)), Value(1.6)), Value(1.0)})})); t53181.next();) { const Value t53182 = listOf(t53181.now()); Value x_26853 = element(t53182, 0.0); Value who4_26854 = element(t53182, 1.0);
{
const Value t53184 = listOf(({ const Value t53183[] = {add(x_26853, Value(0.5))}; call(state4_26845, undefined, t53183, uint32_t(1)); })); Value open10_26855 = element(t53184, 0.0); Value busy3_26856 = element(t53184, 1.0); double r_26857 = 0.16;
(void)({ const Value t53185 = B8_26833; ({ const Value t53186[] = {f3165(0.1, 0.02, 2.24, x_26853, r_26857), ({ const Value t53187[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P14_26835, undefined, t53187, uint32_t(1)); })}; invoke(t53185, NM(242), SITE(33540), t53186, uint32_t(2)); }); });
(void)({ const Value t53188 = B8_26833; ({ const Value t53189[] = {f3165(0.0, 0.06, 2.14, x_26853, r_26857), (less(open10_26855, Value(0.02), 1) ? ({ const Value t53190 = K_26832; ({ const Value t53191[] = {({ const Value t53192[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P14_26835, undefined, t53192, uint32_t(1)); }), G.WARM19_2550, Value(0.5)}; invoke(t53190, NM(189), SITE(33541), t53191, uint32_t(3)); }); }) : ({ const Value t53193[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P14_26835, undefined, t53193, uint32_t(1)); }))}; invoke(t53188, NM(242), SITE(33542), t53189, uint32_t(2)); }); });
if (less(open10_26855, Value(0.02), 1)) {
{
(void)({ const Value t53194 = B8_26833; ({ const Value t53195[] = {listed({listed({listed({add(x_26853, Value(0.16)), Value(0.5)}), listed({add(x_26853, Value(0.16)), Value(1.7)})}), listed({listed({add(x_26853, Value(0.84)), Value(0.5)}), listed({add(x_26853, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t53194, NM(205), SITE(33543), t53195, uint32_t(3)); }); });
(void)({ const Value t53196 = B8_26833; ({ const Value t53197[] = {add(x_26853, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t53198[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P14_26835, undefined, t53198, uint32_t(1)); }), Value(false)}; invoke(t53196, NM(227), SITE(33544), t53197, uint32_t(6)); }); });
}
}
double w_26859 = (1.0 - num(open10_26855));
if ((w_26859 > 0.03)) {
{
(void)({ const Value t53199 = B8_26833; ({ const Value t53200[] = {listed({listed({add(x_26853, open10_26855), Value(0.06)}), listed({add(x_26853, open10_26855), Value((2.14 - (less(open10_26855, Value(0.1), 0) ? r_26857 : 0.0)))}), listed({add(add(x_26853, open10_26855), Value(Jmin(r_26857, (w_26859 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_26853, Value(1.0))) - Jmin(r_26857, (w_26859 * 0.4)))), Value(2.14)}), listed({add(x_26853, Value(1.0)), Value((2.14 - r_26857))}), listed({add(x_26853, Value(1.0)), Value(0.06)})}), ({ const Value t53201[] = {(truthy(who4_26854) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P14_26835, undefined, t53201, uint32_t(1)); })}; invoke(t53199, NM(242), SITE(33545), t53200, uint32_t(2)); }); });
if ((w_26859 > 0.6)) {
{
Value X2_26866 = add(add(x_26853, open10_26855), Value((w_26859 / 2.0)));
(void)({ const Value t53202 = B8_26833; ({ const Value t53203[] = {X2_26866, Value(1.56), Value(0.15), ({ const Value t53204 = K_26832; ({ const Value t53205[] = {({ const Value t53206 = K_26832; ({ const Value t53207[] = {({ const Value t53208[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P14_26835, undefined, t53208, uint32_t(1)); }), G.WARM19_2550, Value((0.35 + (0.6 * num(n3_26844))))}; invoke(t53206, NM(189), SITE(33546), t53207, uint32_t(3)); }); })}; invoke(t53204, NM(188), SITE(33547), t53205, uint32_t(1)); }); })}; invoke(t53202, NM(207), SITE(33548), t53203, uint32_t(4)); }); });
(void)({ const Value t53209 = B8_26833; ({ const Value t53210[] = {X2_26866, Value(0.98), Value(0.075), ({ const Value t53211 = K_26832; ({ const Value t53212[] = {G.WHITE21_2552, Value(0.9)}; invoke(t53211, NM(188), SITE(33549), t53212, uint32_t(2)); }); })}; invoke(t53209, NM(207), SITE(33550), t53210, uint32_t(4)); }); });
(void)({ const Value t53213 = B8_26833; ({ const Value t53214[] = {(truthy(who4_26854) ? listed({listed({X2_26866, Value(0.9)}), listed({Value((num(X2_26866) - 0.15)), Value(0.52)}), listed({add(X2_26866, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_26866) - 0.12)), Value(0.88)}), listed({add(X2_26866, Value(0.12)), Value(0.88)}), listed({add(X2_26866, Value(0.07)), Value(0.52)}), listed({Value((num(X2_26866) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t53213, NM(242), SITE(33551), t53214, uint32_t(3)); }); });
}
}
}
}
Value X_26860 = ({ const Value t53215 = B8_26833; ({ const Value t53216[] = {add(x_26853, Value(0.5))}; invoke(t53215, NM(76), SITE(33552), t53216, uint32_t(1)); }); }); Value Y_26861 = ({ const Value t53217 = B8_26833; ({ const Value t53218[] = {Value(2.34), x_26853}; invoke(t53217, NM(198), SITE(33553), t53218, uint32_t(2)); }); }); Value q2_26862 = (truthy(busy3_26856) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t53221 = ({ const Value t53219 = K_26832; ({ const Value t53220[] = {q2_26862}; invoke(t53219, NM(188), SITE(33554), t53220, uint32_t(1)); }); }); set(c2_26839, NM(49), t53221, SITE(33555)); t53221; });
(void)({ const Value t53222 = c2_26839; ({ const Value t53223[] = {Value((num(X_26860) - (0.16 * num(m3_26843)))), Value((num(Y_26861) - (0.04 * num(m3_26843)))), Value((0.32 * num(m3_26843))), Value(Jmax(1.6, (0.07 * num(m3_26843))))}; invoke(t53222, NM(235), SITE(33556), t53223, uint32_t(4)); }); });
if (less(n3_26844, Value(0.02), 1)) {
(void)({ const Value t53224[] = {K_26832, X_26860, Y_26861, Value((0.8 * num(m3_26843))), q2_26862, Value((0.32 * num(n3_26844)))}; call(G.glowAt_2554, undefined, t53224, uint32_t(6)); });
}
}
}
for (Walk t53225(listed({add(a2_26841, Value(0.34)), Value((num(b_26842) - 0.98))})); t53225.next();) { Value x_26867 = t53225.now();
{
(void)({ const Value t53226 = B8_26833; ({ const Value t53227[] = {x_26867, Value(1.14), Value(0.62), Value(0.62), ({ const Value t53228 = K_26832; ({ const Value t53229[] = {({ const Value t53230 = K_26832; ({ const Value t53231[] = {({ const Value t53232[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P14_26835, undefined, t53232, uint32_t(1)); }), G.WARM19_2550, Value((0.16 + (0.7 * num(n3_26844))))}; invoke(t53230, NM(189), SITE(33557), t53231, uint32_t(3)); }); })}; invoke(t53228, NM(188), SITE(33558), t53229, uint32_t(1)); }); })}; invoke(t53226, NM(227), SITE(33559), t53227, uint32_t(5)); }); });
(void)({ const Value t53233 = B8_26833; ({ const Value t53234[] = {listed({listed({listed({add(x_26867, Value(0.31)), Value(1.14)}), listed({add(x_26867, Value(0.31)), Value(1.76)})})})}; invoke(t53233, NM(205), SITE(33560), t53234, uint32_t(1)); }); });
if (less(n3_26844, Value(0.02), 1)) {
(void)({ const Value t53235[] = {K_26832, ({ const Value t53236 = B8_26833; ({ const Value t53237[] = {add(x_26867, Value(0.31))}; invoke(t53236, NM(76), SITE(33561), t53237, uint32_t(1)); }); }), ({ const Value t53238 = B8_26833; ({ const Value t53239[] = {Value(1.45), x_26867}; invoke(t53238, NM(198), SITE(33562), t53239, uint32_t(2)); }); }), Value((1.5 * num(m3_26843))), G.WARM19_2550, Value((0.2 * num(n3_26844)))}; call(G.glowAt_2554, undefined, t53235, uint32_t(6)); });
}
}
}
(void)({ const Value t53240 = B8_26833; ({ const Value t53241[] = {Value((num(add(a2_26841, Value(((num(b_26842) - num(a2_26841)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t53242 = K_26832; ({ const Value t53243[] = {({ const Value t53244[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P14_26835, undefined, t53244, uint32_t(1)); })}; invoke(t53242, NM(188), SITE(33563), t53243, uint32_t(1)); }); })}; invoke(t53240, NM(227), SITE(33564), t53241, uint32_t(5)); }); });
(void)({ const Value t53245 = B8_26833; ({ const Value t53246[] = {TX(2055), add(a2_26841, Value(((num(b_26842) - num(a2_26841)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t53247 = K_26832; ({ const Value t53248[] = {({ const Value t53249 = K_26832; ({ const Value t53250[] = {({ const Value t53251[] = {G.WHITE21_2552}; call(P14_26835, undefined, t53251, uint32_t(1)); }), G.COOL3_2551, Value(0.6)}; invoke(t53249, NM(189), SITE(33565), t53250, uint32_t(3)); }); }), Value(0.95)}; invoke(t53247, NM(188), SITE(33566), t53248, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t53245, NM(60), SITE(33567), t53246, uint32_t(7)); }); });
for (Walk t53252(listed({listed({add(b_26842, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_26842, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t53252.next();) { const Value t53253 = listOf(t53252.now()); Value x_26868 = element(t53253, 0.0); Value q2_26869 = element(t53253, 1.0);
(void)({ const Value t53254 = B8_26833; ({ const Value t53255[] = {listed({listed({Value((num(x_26868) - 0.11)), Value(0.0)}), listed({Value((num(x_26868) - 0.11)), Value(1.05)}), listed({Value((num(x_26868) - 0.05)), Value(1.18)}), listed({add(x_26868, Value(0.05)), Value(1.18)}), listed({add(x_26868, Value(0.11)), Value(1.05)}), listed({add(x_26868, Value(0.11)), Value(0.0)})}), ({ const Value t53256[] = {q2_26869}; call(P14_26835, undefined, t53256, uint32_t(1)); })}; invoke(t53254, NM(242), SITE(33568), t53255, uint32_t(2)); }); });
}
(void)({ const Value t53257 = B8_26833; ({ const Value t53258[] = {add(b_26842, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t53259[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P14_26835, undefined, t53259, uint32_t(1)); })}; invoke(t53257, NM(227), SITE(33569), t53258, uint32_t(5)); }); });
(void)({ const Value t53260 = B8_26833; ({ const Value t53261[] = {listed({listed({listed({add(b_26842, Value(0.87)), Value(1.0)}), listed({add(b_26842, Value(1.16)), Value(0.8)}), listed({add(b_26842, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_26843)))), Value(1.0), ({ const Value t53262[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P14_26835, undefined, t53262, uint32_t(1)); })}; invoke(t53260, NM(205), SITE(33570), t53261, uint32_t(4)); }); });
(void)({ const Value t53263 = B8_26833; ({ const Value t53264[] = {TX(2056), add(b_26842, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t53265 = K_26832; ({ const Value t53266[] = {({ const Value t53267[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P14_26835, undefined, t53267, uint32_t(1)); })}; invoke(t53265, NM(188), SITE(33571), t53266, uint32_t(1)); }); }), Value(700.0), TX(34)}; invoke(t53263, NM(60), SITE(33572), t53264, uint32_t(7)); }); });
if (less(n3_26844, Value(0.01), 1)) {
(void)({ const Value t53268[] = {K_26832, ({ const Value t53269 = B8_26833; ({ const Value t53270[] = {add(get(WC2_26838, NM(826), SITE(33573)), Value(0.8))}; invoke(t53269, NM(76), SITE(33574), t53270, uint32_t(1)); }); }), ({ const Value t53271 = B8_26833; ({ const Value t53272[] = {Value(2.3), get(WC2_26838, NM(826), SITE(33575))}; invoke(t53271, NM(198), SITE(33576), t53272, uint32_t(2)); }); }), Value((3.4 * num(m3_26843))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_26844)))}; call(G.glowAt_2554, undefined, t53268, uint32_t(6)); });
}
return undefined;
}
Value w3162(const Call& c) { (void)c;  return Value(f3162(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// at11 87127
Value f3177(double X_26975, Value dx_26948, Value i0_26945, Value N8_26946) { Globals& G = *now_; 
return ({ const Value t53624[] = {Value(((X_26975 / num(dx_26948)) - num(i0_26945))), Value(0.0), Value((num(N8_26946) - 1.0))}; call(G.clamp_25, undefined, t53624, uint32_t(3)); });
}
// function 87159
Value w3181(const Call& c) { (void)c;     Value R4_27008 = c[0]; 
return Value((truthy(get(R4_27008, NM(66), SITE(33803))) ? 1.0 : 0.0));
}
// function 89014
Value w3253(const Call& c) { (void)c;   const Value z_27493 = c.fn->held_()[0]; const Value world_27504 = c.fn->held_()[1];  Value q2_27544 = c[0]; 
return Value(((((equal(get(q2_27544, NM(9), SITE(34505)), TX(159)) && ({ Value t54746 = get(q2_27544, NM(74), SITE(34506)); less(t54746, Value((num(z_27493) * 0.8)), 3); })) && less(get(q2_27544, NM(74), SITE(34507)), Value(2000.0), 0)) && !truthy(({ const Value t54747 = get(get(world_27504, NM(62), SITE(34508)), NM(1401), SITE(34509)); ({ const Value t54748[] = {get(q2_27544, NM(140), SITE(34510))}; invoke(t54747, NM(10), SITE(34511), t54748, uint32_t(1)); }); }))) && !equal(get(q2_27544, NM(140), SITE(34512)), TX(2061))));
}
// h4 89042
Value f3260(double e_27580, Value sd_27510, Value n3_27492, Box* i_27569, Box* q2_27567, Value H_2_27571) { Globals& G = *now_; 
return ({ const Value t54778 = H_2_27571; const Value t54779 = Value(((num(q2_27567->v) * 8.0) + e_27580)); Value t54777 = element(t54778, t54779); if (t54777.none()) { t54777 = ({ const Value t54780[] = {sd_27510, Value(((3590.0 + e_27580) + (num(n3_27492) * 7.0))), ({ double t54781 = (num(i_27569->v) * 5.0); add(Value(t54781), q2_27567->v); })}; call(G.hash_29, undefined, t54780, uint32_t(3)); }); put(t54778, t54779, t54777); } t54777; });
}
// function 89528
Value w3289(const Call& c) { (void)c;     Value __27884 = c[0]; Value i_27885 = c[1]; 
return Value(Jmod(num(i_27885), 2.0));
}
// function 89885
Value w3327(const Call& c) { (void)c;     Value v_28124 = c[0]; 
return Value((num(v_28124) * 0.74));
}
// shrine2 90526
Value f3394(Value K_28564, Value P14_28565, double x_28566, double w_28567, Value o_28568) { Globals& G = *now_; if (missing(o_28568)) o_28568 = Value(object()); 
Value f3_28569 = ({ const Value t57179[] = {K_28564}; call(G.near6_1913, undefined, t57179, uint32_t(1)); }); Value s2_28570 = ({ const Value t57180 = get(o_28568, NM(81), SITE(35777)); truthy(t57180) ? t57180 : Value(1.0); }); Value red_28571 = get(o_28568, NM(1067), SITE(35778)); Value wood4_28572 = ({ const Value t57181[] = {(truthy(red_28571) ? G.VERM_2624 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_28569, undefined, t57181, uint32_t(1)); }); Value top2_28573 = ({ const Value t57182[] = {({ const Value t57185 = get(o_28568, NM(209), SITE(35779)); truthy(t57185) ? t57185 : ({ Value t57184 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_2734, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t57184, ({ const Value t57183[] = {s2_28570, Value(3.0)}; call(G.mod2_2693, undefined, t57183, uint32_t(2)); })); }); })}; call(f3_28569, undefined, t57182, uint32_t(1)); }); double h4_28574 = (w_28567 * 0.3);
(void)({ const Value t57186 = P14_28565; ({ const Value t57187[] = {Value(((x_28566 - (w_28567 / 2.0)) - 0.6)), Value(0.0), Value((w_28567 + 1.2)), Value(0.8), ({ const Value t57188[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28569, undefined, t57188, uint32_t(1)); })}; invoke(t57186, NM(204), SITE(35780), t57187, uint32_t(5)); }); });
(void)({ const Value t57189 = P14_28565; ({ const Value t57190[] = {listed({listed({Value((x_28566 - (w_28567 * 0.18))), Value(0.0)}), listed({Value((x_28566 - (w_28567 * 0.16))), Value(0.8)}), listed({Value((x_28566 + (w_28567 * 0.16))), Value(0.8)}), listed({Value((x_28566 + (w_28567 * 0.18))), Value(0.0)})}), ({ const Value t57191[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_28569, undefined, t57191, uint32_t(1)); })}; invoke(t57189, NM(203), SITE(35781), t57190, uint32_t(2)); }); });
(void)({ const Value t57192[] = {K_28564, P14_28565, Value(x_28566), Value(w_28567), Value(0.8), Value(h4_28574), Value(5.0), red_28571, s2_28570}; call(G.bays_2739, undefined, t57192, uint32_t(9)); });
(void)({ const Value t57193[] = {K_28564, P14_28565, Value(x_28566), Value(w_28567), Value((h4_28574 + 0.8)), Value((w_28567 * 0.32)), top2_28573, made(SHAPE(528), {TX(140), Value((w_28567 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2648, undefined, t57193, uint32_t(8)); });
(void)({ const Value t57194[] = {K_28564, P14_28565, Value(x_28566), Value((w_28567 * 0.52)), Value(((h4_28574 + 0.8) + (w_28567 * 0.32))), wood4_28572, Value((w_28567 * 0.07))}; call(G.chigi_2649, undefined, t57194, uint32_t(7)); });
(void)({ const Value t57195 = P14_28565; ({ const Value t57196[] = {listed({listed({Value((x_28566 - (w_28567 * 0.24))), Value((h4_28574 + 1.0))}), listed({Value((x_28566 - (w_28567 * 0.02))), Value(((h4_28574 + 1.0) + (w_28567 * 0.12)))}), listed({Value(x_28566), Value(((h4_28574 + 1.1) + (w_28567 * 0.13)))}), listed({Value((x_28566 + (w_28567 * 0.02))), Value(((h4_28574 + 1.0) + (w_28567 * 0.12)))}), listed({Value((x_28566 + (w_28567 * 0.24))), Value((h4_28574 + 1.0))})}), top2_28573}; invoke(t57195, NM(203), SITE(35782), t57196, uint32_t(2)); }); });
(void)({ const Value t57197[] = {K_28564, P14_28565, Value((x_28566 - (w_28567 * 0.2))), Value((x_28566 + (w_28567 * 0.2))), Value((h4_28574 + 0.9)), Value(0.5)}; call(G.rope_2651, undefined, t57197, uint32_t(6)); });
(void)({ const Value t57198 = P14_28565; ({ const Value t57199[] = {Value((x_28566 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t57200[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_28569, undefined, t57200, uint32_t(1)); })}; invoke(t57198, NM(204), SITE(35783), t57199, uint32_t(5)); }); });
(void)({ const Value t57201 = P14_28565; ({ const Value t57202[] = {listed({listed({listed({Value(x_28566), Value((h4_28574 + 0.8))}), listed({Value((x_28566 + (0.04 * std::sin(num(get(K_28564, NM(94), SITE(35784))))))), Value(1.8)})})}), ({ const Value t57203[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_28569, undefined, t57203, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_28565, NM(191), SITE(35785))))))}; invoke(t57201, NM(205), SITE(35786), t57202, uint32_t(3)); }); });
if (!equal(get(o_28568, NM(1567), SITE(35787)), Value(false))) {
{
(void)({ const Value t57204[] = {K_28564, P14_28565, Value((x_28566 - (w_28567 * 0.62))), Value(1.0)}; call(G.komainu_2738, undefined, t57204, uint32_t(4)); });
(void)({ const Value t57205[] = {K_28564, P14_28565, Value((x_28566 + (w_28567 * 0.62))), Value((-1.0))}; call(G.komainu_2738, undefined, t57205, uint32_t(4)); });
}
}
return undefined;
}
// robed2 92517
Value f3476(Value K_29255, Value X_29256, Value z_29257, Value seed2_29258, Value o_29259) { Globals& G = *now_; if (missing(o_29259)) o_29259 = Value(object()); 
Value l_29260 = (truthy(get(o_29259, NM(809), SITE(36730))) ? G.COTTON2_2785 : G.SILK2_2784); Value q2_29261 = ({ const Value t59261 = get(o_29259, NM(199), SITE(36731)); truthy(t59261) ? t59261 : element(l_29260, ({ const Value t59259[] = {Value(({ double t59260 = (num(seed2_29258) * 5.0); (t59260 + double(i32(num(seed2_29258)) >> (u32(2.0) & 31))); })), lengthOf(l_29260, SITE(36732))}; call(G.mod2_2693, undefined, t59259, uint32_t(2)); })); }); Value b_29262 = ({ const Value t59266 = get(o_29259, NM(625), SITE(36733)); truthy(t59266) ? t59266 : (truthy(get(o_29259, NM(809), SITE(36734))) ? ({ Value t59263 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t59263, ({ const Value t59262[] = {seed2_29258, Value(3.0)}; call(G.mod2_2693, undefined, t59262, uint32_t(2)); })); }) : ({ Value t59265 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t59265, ({ const Value t59264[] = {seed2_29258, Value(4.0)}; call(G.mod2_2693, undefined, t59264, uint32_t(2)); })); })); }); const Value t59267 = o_29259; needObject(t59267); Value t59268 = get(t59267, NM(85), SITE(36735)); if (t59268.undef()) t59268 = Value(1.0); Value dir_29263 = t59268; Value walk4_29264 = get(t59267, NM(79), SITE(36736)); Value pose3_29265 = get(t59267, NM(84), SITE(36737)); Value t59269 = get(t59267, NM(107), SITE(36738)); if (t59269.undef()) t59269 = Value(1.0); Value k_29266 = t59269; Value has8_29267 = get(t59267, NM(10), SITE(36739)); Value x_29268 = ({ const Value t59270 = K_29255; ({ const Value t59271[] = {X_29256, z_29257}; invoke(t59270, NM(260), SITE(36740), t59271, uint32_t(2)); }); });
if ((less(x_29268, Value((num(get(get(K_29255, NM(204), SITE(36741)), NM(0), SITE(36742))) - 30.0)), 0) || less(x_29268, add(get(K_29255, NM(264), SITE(36743)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t59272 = K_29255; ({ const Value t59273[] = {X_29256, z_29257, ({ Obj* t59274 = object(9); copyInto(t59274, ({ const Value t59275 = K_29255; ({ const Value t59276[] = {seed2_29258}; invoke(t59275, NM(323), SITE(36744), t59276, uint32_t(1)); }); })); t59274->put(NM(102), ({ const Value t59277[] = {q2_29261}; call(G.hex4_2783, undefined, t59277, uint32_t(1)); })); t59274->put(NM(103), ({ const Value t59278[] = {({ const Value t59279 = q2_29261; ({ const Value t59280[] = {Value(function(w3477, "", 1, {}, 2))}; invoke(t59279, NM(41), SITE(36745), t59280, uint32_t(1)); }); })}; call(G.hex4_2783, undefined, t59278, uint32_t(1)); })); t59274->put(NM(85), dir_29263); t59274->put(NM(79), walk4_29264); t59274->put(NM(84), pose3_29265); t59274->put(NM(107), k_29266); t59274->put(NM(10), has8_29267); copyInto(t59274, ({ const Value t59281 = get(o_29259, NM(1577), SITE(36746)); truthy(t59281) ? t59281 : Value(object()); })); Value{t59274}; })}; invoke(t59272, NM(96), SITE(36747), t59273, uint32_t(3)); }); });
double m3_29269 = (({ Value t59282 = get(K_29255, NM(154), SITE(36748)); (num(t59282) / num(add(z_29257, get(K_29255, NM(249), SITE(36749))))); }) * num(k_29266)); double y_29270 = ({ Value t59291 = ({ Value t59289 = ({ const Value t59283 = K_29255; ({ const Value t59284[] = {(less(z_29257, Value(52.0), 0) ? ({ const Value t59285 = get(K_29255, NM(90), SITE(36750)); ({ const Value t59286[] = {X_29256}; invoke(t59285, NM(338), SITE(36751), t59286, uint32_t(1)); }); }) : ({ const Value t59287 = get(K_29255, NM(62), SITE(36752)); ({ const Value t59288[] = {X_29256, z_29257}; invoke(t59287, NM(6), SITE(36753), t59288, uint32_t(2)); }); })), z_29257}; invoke(t59283, NM(261), SITE(36754), t59284, uint32_t(2)); }); }); add(t59289, Value((less(z_29257, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t59291) - (num(({ const Value t59290 = get(o_29259, NM(603), SITE(36755)); truthy(t59290) ? t59290 : Value(0.0); })) * m3_29269)); });
if (((m3_29269 < 6.0) || equal(pose3_29265, TX(847)))) {
return undefined;
}
Value P14_29271 = ({ const Value t59292[] = {K_29255, x_29268, Value(y_29270), Value(m3_29269), ({ const Value t59293 = K_29255; ({ const Value t59294[] = {get(K_29255, NM(195), SITE(36756)), Value(0.5)}; invoke(t59293, NM(188), SITE(36757), t59294, uint32_t(2)); }); }), dir_29263}; call(G.pen5_2630, undefined, t59292, uint32_t(6)); }); Value f3_29272 = ({ const Value t59295[] = {K_29255}; call(G.near6_1913, undefined, t59295, uint32_t(1)); }); double st4_29273 = (equal(walk4_29264, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk4_29264)))));
(void)({ const Value t59296 = P14_29271; ({ const Value t59297[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_29273)), Value(0.1)}), listed({Value((0.2 + st4_29273)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t59298[] = {q2_29261}; call(f3_29272, undefined, t59298, uint32_t(1)); }), Value((m3_29269 > 14.0))}; invoke(t59296, NM(203), SITE(36758), t59297, uint32_t(3)); }); });
(void)({ const Value t59299 = P14_29271; ({ const Value t59300[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_29273)), Value(0.12)})})}), ({ const Value t59301[] = {({ const Value t59302[] = {q2_29261, G.BLACK19_2622, Value(0.3)}; call(G.rgb4_2634, undefined, t59302, uint32_t(3)); })}; call(f3_29272, undefined, t59301, uint32_t(1)); }), Value(0.7)}; invoke(t59299, NM(205), SITE(36759), t59300, uint32_t(3)); }); });
(void)({ const Value t59303 = P14_29271; ({ const Value t59304[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t59305[] = {b_29262}; call(f3_29272, undefined, t59305, uint32_t(1)); }), Value(false)}; invoke(t59303, NM(204), SITE(36760), t59304, uint32_t(6)); }); });
if ((!equal(get(o_29259, NM(1621), SITE(36761)), Value(1.0)) && (m3_29269 > 7.0))) {
(void)({ const Value t59306 = P14_29271; ({ const Value t59307[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t59308[] = {b_29262}; call(f3_29272, undefined, t59308, uint32_t(1)); }), Value(false)}; invoke(t59306, NM(204), SITE(36762), t59307, uint32_t(6)); }); });
}
if (!equal(get(o_29259, NM(1622), SITE(36763)), Value(0.0))) {
(void)({ const Value t59309 = P14_29271; ({ const Value t59310[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t59311[] = {({ const Value t59312[] = {q2_29261, G.BLACK19_2622, Value(0.1)}; call(G.rgb4_2634, undefined, t59312, uint32_t(3)); })}; call(f3_29272, undefined, t59311, uint32_t(1)); }), Value(false)}; invoke(t59309, NM(203), SITE(36764), t59310, uint32_t(3)); }); });
}
return undefined;
}
// watch2 94842
Value f3487(Value f3_29362, Value X_29363, Value Y_29364, Value only2_29365) { Globals& G = *now_; 
Box* NEW_29376 = box();
if (!truthy(G.P11_2865)) {
{
(void)call(f3_29362, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out7_29366 = Value(array()); Value own8_29367 = Value(object());
Box* M6_29368 = box(null); Box* subs_29369 = box(Value(array())); Box* cur_29370 = box(null); Box* told4_29371 = box(Value(false)); Box* n3_29372 = box(Value(0.0));


NEW_29376->v = made(SHAPE(546), {Value(function(w3491, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_29369), 0), Value(reinterpret_cast<uint64_t>(cur_29370), 0), Value(reinterpret_cast<uint64_t>(told4_29371), 0), own8_29367}, 0)), Value(function(w3492, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_29370), 0), own8_29367, Value(reinterpret_cast<uint64_t>(subs_29369), 0), Value(reinterpret_cast<uint64_t>(M6_29368), 0)}, 0)), Value(function(w3493, "lineTo", 2, {own8_29367, Value(reinterpret_cast<uint64_t>(cur_29370), 0), Value(reinterpret_cast<uint64_t>(subs_29369), 0), Value(reinterpret_cast<uint64_t>(M6_29368), 0)}, 0)), Value(function(w3494, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_29370), 0), own8_29367}, 0)), Value(function(w3495, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_29370), 0), own8_29367, Value(reinterpret_cast<uint64_t>(M6_29368), 0), Value(reinterpret_cast<uint64_t>(subs_29369), 0)}, 0)), Value(function(w3497, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_29370), 0), own8_29367, Value(reinterpret_cast<uint64_t>(M6_29368), 0), Value(reinterpret_cast<uint64_t>(subs_29369), 0)}, 0)), Value(function(w3499, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_29376), 0), own8_29367}, 0)), Value(function(w3500, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_29376), 0), own8_29367}, 0)), Value(function(w3501, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_29370), 0), own8_29367, Value(reinterpret_cast<uint64_t>(subs_29369), 0), Value(reinterpret_cast<uint64_t>(M6_29368), 0)}, 0)), Value(function(w3502, "fill", 2, {own8_29367, Value(reinterpret_cast<uint64_t>(told4_29371), 0), Value(reinterpret_cast<uint64_t>(subs_29369), 0), X_29363, Y_29364, out7_29366, Value(reinterpret_cast<uint64_t>(n3_29372), 0)}, 0)), Value(function(w3503, "fillText", 3, {out7_29366, X_29363, Y_29364, own8_29367, Value(reinterpret_cast<uint64_t>(M6_29368), 0)}, 0)), Value(function(w3504, "fillRect", 4, {own8_29367, Value(reinterpret_cast<uint64_t>(M6_29368), 0), X_29363, Y_29364, out7_29366, Value(reinterpret_cast<uint64_t>(n3_29372), 0)}, 0))});
(void)({ Value t59533 = get(NEW_29376->v, NM(133), SITE(36885)); ({ const Value t59532 = Value(function(w3505, "", 8, {Value(reinterpret_cast<uint64_t>(cur_29370), 0), Value(reinterpret_cast<uint64_t>(subs_29369), 0), Value(reinterpret_cast<uint64_t>(M6_29368), 0)}, 0)); set(t59533, NM(171), t59532, SITE(36886)); t59532; }); });
for (Walk t59534(G.MOVES_2866); t59534.next();) { Value k_29475 = t59534.now();
(void)({ const Value t59535 = Value(function(w3506, "", 0, {Value(reinterpret_cast<uint64_t>(M6_29368), 0), own8_29367, k_29475}, 0)); put(NEW_29376->v, k_29475, t59535); t59535; });
}
for (Keys t59536(NEW_29376->v); t59536.next();) { Value k_29476 = t59536.now();
{
Value was_29477 = ({ const Value t59537 = element(G.P11_2865, k_29476); put(own8_29367, k_29476, t59537); t59537; }); Value own__29478 = element(NEW_29376->v, k_29476);
(void)({ Value t59539 = G.P11_2865; ({ const Value t59538 = Value(function(w3507, "", 0, {only2_29365, was_29477, own__29478}, 0)); put(t59539, k_29476, t59538); t59538; }); });
}
}
Value stop2_29377 = ({ Value t59541; t59541 = ({ const Value t59542 = G.G8_2868; if (t59542.none()) goto L59540; get(t59542, NM(226), SITE(36887)); }); L59540: t59541; });
if (truthy(G.G8_2868)) {
(void)({ Value t59544 = G.G8_2868; ({ const Value t59543 = Value(function(w3508, "", 2, {stop2_29377}, 0)); set(t59544, NM(226), t59543, SITE(36888)); t59543; }); });
}
{ Finally fin_59545([&] {
if (truthy(G.G8_2868)) {
(void)({ const Value t59546 = stop2_29377; set(G.G8_2868, NM(226), t59546, SITE(36889)); t59546; });
}
for (Keys t59547(NEW_29376->v); t59547.next();) { Value k_29481 = t59547.now();
(void)({ Value t59549 = G.P11_2865; ({ const Value t59548 = element(own8_29367, k_29481); put(t59549, k_29481, t59548); t59548; }); });
}
});
{
(void)call(f3_29362, undefined, nullptr, uint32_t(0));
}
}
return out7_29366;
}
// function 96008
Value w3544(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_29745 = c.fn->held_()[0];   
return ({ const Value t60035[] = {element(get(m3_29745, NM(154), SITE(37112)), 0.0)}; call(G.seamOn_2916, undefined, t60035, uint32_t(1)); });
}
// function 97856
Value w3572(const Call& c) { (void)c;     Value s2_30007 = c[0]; 
return get(s2_30007, NM(1108), SITE(37666));
}
// tone3 99189
Value w3755(const Call& c) { (void)c;     Value q2_31016 = c[0]; 
return q2_31016;
}
// function 101850
Value w3843(const Call& c) { (void)c;   const Value z_31551 = c.fn->held_()[0]; const double d_31552 = num(c.fn->held_()[1]); Box* y_31557 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_31465 = c.fn->held_()[3]; const Value high4_31464 = c.fn->held_()[4]; const Value S37_31463 = c.fn->held_()[5];  Value e_31558 = c[0]; 
return Value(({ Value t63329 = f3829(add(z_31551, Value(((d_31552 * num(e_31558)) * 0.6))), A3_31465); f3828(t63329, f3830(y_31557->v, A3_31465), high4_31464, S37_31463); }));
}
// function 101911
Value w3850(const Call& c) { (void)c;     Value l2_31622 = c[0]; 
return ({ const Value t63346 = l2_31622; ({ const Value t63347[] = {Value(function(w3851, "", 1, {}, 2))}; invoke(t63346, NM(41), SITE(39565), t63347, uint32_t(1)); }); });
}
// function 101999
Value w3863(const Call& c) { (void)c;   const Value p2_31698 = c.fn->held_()[0];  Value w_31701 = c[0]; 
return made(SHAPE(576), {Value((({ Value t63373 = element(w_31701, 0.0); (num(t63373) - num(get(p2_31698, NM(508), SITE(39611)))); }) * 100.0)), Value((num(element(w_31701, 1.0)) * 100.0))});
}
// dim6 102007
Value f3867(Value c2_31707, double k_31708) { Globals& G = *now_; 
return ({ const Value t63383[] = {({ const Value t63385 = ({ const Value t63384[] = {c2_31707}; call(G.hex5_3154, undefined, t63384, uint32_t(1)); }); ({ const Value t63386[] = {Value(function(w3868, "", 1, {Value(k_31708)}, 2))}; invoke(t63385, NM(41), SITE(39620), t63386, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t63383, uint32_t(1)); });
}
// hub2 102355
Value f3932(double z_32076, double y_32077, Value open10_32013) { 
return ({ const Value t64304 = open10_32013; ({ const Value t64305[] = {Value(function(w3933, "", 1, {Value(z_32076), Value(y_32077)}, 2))}; invoke(t64304, NM(326), SITE(40113), t64305, uint32_t(1)); }); });
}
// X 102387
Value f3942(Value a2_32114, Value b_32115, Value W6_31996, Value E2_31780, Value len_31791) { Globals& G = *now_; 
return f3923(({ Value t64379 = f3920(a2_32114, E2_31780); (num(t64379) * num(({ const Value t64377[] = {get(E2_31780, NM(418), SITE(40138)), ({ const Value t64378[] = {Value((num(b_32115) / num(len_31791)))}; call(G.clamp_25, undefined, t64378, uint32_t(1)); })}; call(G.line4_3155, undefined, t64377, uint32_t(2)); }))); }), a2_32114, b_32115, E2_31780);
}
// open10 139391
bool f4312(Value s2_34133, Value k_34134) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_161, k_34134), NM(1607), SITE(42563))) || ({ Value t68326 = get(s2_34133, NM(18), SITE(42564)); less(t68326, Value((12.0 * num(get(element(G.KITS_161, k_34134), NM(1838), SITE(42565))))), 3); }));
}
// chance 139401
Value f4321(Value s2_34151, Value c2_34152, Value x_34153, Value who4_34154, Box* clamp50_33911, Box* HANDS2_33878) { 
return (equal(who4_34154, TX(2704)) ? ({ const Value t68355[] = {Value(({ double t68358 = ({ double t68356 = (0.21 * (1.0 - (num(get(s2_34151, NM(1862), SITE(42598))) / 100.0))); (t68356 * (less(get(x_34153, NM(1849), SITE(42599)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t68358 * (1.0 - ((0.4 * num(({ const Value t68357 = get(c2_34152, NM(1863), SITE(42600)); truthy(t68357) ? t68357 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp50_33911->v, undefined, t68355, uint32_t(3)); }) : Value(({ Value t68359 = get(element(HANDS2_33878->v, who4_34154), NM(1864), SITE(42601)); (num(t68359) * (equal(who4_34154, TX(2708)) ? 0.6 : 1.0)); })));
}
// function 139527
Value w4340(const Call& c) { (void)c;   const Value e_34199 = c.fn->held_()[0];  Value x_34202 = c[0]; 
return Value(!equal(x_34202, e_34199));
}
// pcar 140405
Value w4429(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34450 = c.fn->held_()[0];   
return glue({({ const Value t69309[] = {({ const Value t69310[] = {get(get(get(q2_34450, NM(156), SITE(43384)), NM(898), SITE(43385)), NM(78), SITE(43386))}; call(G.a_4174, undefined, t69310, uint32_t(1)); })}; call(G.cap2_4214, undefined, t69309, uint32_t(1)); }), TX(2680), get(({ Value t69311 = G.CARS3_4161; element(t69311, get(get(get(q2_34450, NM(156), SITE(43387)), NM(898), SITE(43388)), NM(78), SITE(43389))); }), NM(368), SITE(43390)), TX(2860), ({ const Value t69312[] = {get(get(q2_34450, NM(156), SITE(43391)), NM(492), SITE(43392))}; call(G.money_4150, undefined, t69312, uint32_t(1)); }), TX(2861)});
}
// function 140413
Value w4435(const Call& c) { (void)c;   const Value trip3_34464 = c.fn->held_()[0];  Value k2_34497 = c[0]; 
return ({ const Value t69538 = ({ const Value t69537 = get(trip3_34464, NM(1791), SITE(43597)); truthy(t69537) ? t69537 : Value(array()); }); ({ const Value t69539[] = {k2_34497}; invoke(t69538, NM(241), SITE(43598), t69539, uint32_t(1)); }); });
}
// function 140652
Value w4460(const Call& c) { (void)c;   const Value s2_34576 = c.fn->held_()[0];  Value n3_34582 = c[0]; 
return Value((!truthy(({ Value t69733 = get(s2_34576, NM(1815), SITE(43762)); element(t69733, add(TX(2606), n3_34582)); })) && !truthy(({ const Value t69734 = get(s2_34576, NM(1817), SITE(43763)); ({ const Value t69735[] = {Value(function(w4461, "", 1, {n3_34582}, 2))}; invoke(t69734, NM(8), SITE(43764), t69735, uint32_t(1)); }); }))));
}
// sponsorTick 140660
Value f4463(Value s2_34588, Value what_34589, Value d_34590) { Globals& G = *now_; if (missing(d_34590)) d_34590 = Value(object()); 
for (Walk t69744(({ Arr* t69745 = array(1); spread(t69745, get(s2_34588, NM(1817), SITE(43767))); Value{t69745}; })); t69744.next();) { Value p_34591 = t69744.now();
{
Value was_34592 = get(p_34591, NM(907), SITE(43768));
if (((equal(get(p_34591, NM(192), SITE(43769)), what_34589) && (!equal(get(p_34591, NM(192), SITE(43770)), TX(2941)) || ({ Value t69746 = get(d_34590, NM(877), SITE(43771)); equal(t69746, get(p_34591, NM(877), SITE(43772))); }))) && (!equal(get(p_34591, NM(192), SITE(43773)), TX(2942)) || (({ Value t69747 = get(d_34590, NM(78), SITE(43774)); equal(t69747, get(p_34591, NM(78), SITE(43775))); }) && ({ Value t69748 = get(d_34590, NM(1919), SITE(43776)); less(t69748, get(p_34591, NM(1919), SITE(43777)), 2); }))))) {
({ const Value t69749 = p_34591; const Value t69751 = get(t69749, NM(907), SITE(43778)); const double t69752 = (num(t69751) + 1.0); set(t69749, NM(907), Value(t69752), SITE(43779)); t69752; });
}
if ((equal(get(p_34591, NM(192), SITE(43780)), TX(2938)) && equal(what_34589, TX(2943)))) {
(void)({ const double t69753 = 0.0; set(p_34591, NM(907), Value(t69753), SITE(43781)); t69753; });
}
Value lost2_34593 = ({ const Value t69754 = get(p_34591, NM(1412), SITE(43782)); !truthy(t69754) ? t69754 : Value(equal(what_34589, TX(1667))); });
if ((({ Value t69755 = get(p_34591, NM(907), SITE(43783)); less(t69755, get(p_34591, NM(1336), SITE(43784)), 3); }) && less(was_34592, get(p_34591, NM(1336), SITE(43785)), 0))) {
{
(void)({ const Value t69756 = get(s2_34588, NM(1817), SITE(43786)); ({ const Value t69757[] = {({ const Value t69758 = get(s2_34588, NM(1817), SITE(43787)); ({ const Value t69759[] = {p_34591}; invoke(t69758, NM(328), SITE(43788), t69759, uint32_t(1)); }); }), Value(1.0)}; invoke(t69756, NM(284), SITE(43789), t69757, uint32_t(2)); }); });
(void)f4392(s2_34588, Value(({ Value t69760 = get(p_34591, NM(828), SITE(43790)); (num(t69760) - num(get(p_34591, NM(603), SITE(43791)))); })), TX(2944), Value(false));
(void)({ const Value t69761[] = {s2_34588, Value(1.5)}; call(G.known2_4221, undefined, t69761, uint32_t(2)); });
(void)({ const Value t69762[] = {s2_34588, ({ const Value t69763[] = {s2_34588, TX(2945), listed({glue({({ const Value t69764[] = {get(p_34591, NM(1752), SITE(43792))}; call(G.cap2_4214, undefined, t69764, uint32_t(1)); }), TX(2946), ({ const Value t69765[] = {Value(({ Value t69766 = get(p_34591, NM(828), SITE(43793)); (num(t69766) - num(get(p_34591, NM(603), SITE(43794)))); }))}; call(G.money_4150, undefined, t69765, uint32_t(1)); }), TX(2947)}), glue({TX(2948), get(p_34591, NM(1752), SITE(43795)), TX(2949), ({ const Value t69767[] = {Value(({ Value t69768 = get(p_34591, NM(828), SITE(43796)); (num(t69768) - num(get(p_34591, NM(603), SITE(43797)))); }))}; call(G.money_4150, undefined, t69767, uint32_t(1)); }), TX(2950)}), glue({({ const Value t69769[] = {get(p_34591, NM(1752), SITE(43798))}; call(G.cap2_4214, undefined, t69769, uint32_t(1)); }), TX(2951), ({ const Value t69770[] = {Value(({ Value t69771 = get(p_34591, NM(828), SITE(43799)); (num(t69771) - num(get(p_34591, NM(603), SITE(43800)))); }))}; call(G.money_4150, undefined, t69770, uint32_t(1)); }), TX(2624)})})}; call(G.say2_4159, undefined, t69763, uint32_t(3)); }), TX(2609)}; call(G.note_4217, undefined, t69762, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t69773 = lost2_34593; truthy(t69773) ? t69773 : Value((equal(what_34589, TX(2716)) && ({ Value t69772 = get(s2_34588, NM(1789), SITE(43801)); less(t69772, get(p_34591, NM(837), SITE(43802)), 1); }))); }))) {
{
(void)({ const Value t69774 = get(s2_34588, NM(1817), SITE(43803)); ({ const Value t69775[] = {({ const Value t69776 = get(s2_34588, NM(1817), SITE(43804)); ({ const Value t69777[] = {p_34591}; invoke(t69776, NM(328), SITE(43805), t69777, uint32_t(1)); }); }), Value(1.0)}; invoke(t69774, NM(284), SITE(43806), t69775, uint32_t(2)); }); });
(void)({ const Value t69778[] = {s2_34588, Value((-6.0))}; call(G.known2_4221, undefined, t69778, uint32_t(2)); });
(void)({ const Value t69780 = add(({ const Value t69779[] = {s2_34588}; call(G.stamp2_4243, undefined, t69779, uint32_t(1)); }), Value(6.0)); set(s2_34588, NM(1898), t69780, SITE(43807)); t69780; });
(void)({ Value t69782 = get(s2_34588, NM(1815), SITE(43808)); ({ const double t69781 = 1.0; put(t69782, add(TX(2606), get(p_34591, NM(1752), SITE(43809))), Value(t69781)); t69781; }); });
(void)({ const Value t69783[] = {s2_34588, ({ const Value t69784[] = {s2_34588, TX(2952), listed({glue({({ const Value t69785[] = {get(p_34591, NM(1752), SITE(43810))}; call(G.cap2_4214, undefined, t69785, uint32_t(1)); }), TX(2953)}), glue({TX(2954), get(p_34591, NM(1752), SITE(43811)), TX(2955)}), glue({({ const Value t69786[] = {get(p_34591, NM(1752), SITE(43812))}; call(G.cap2_4214, undefined, t69786, uint32_t(1)); }), TX(2956)})})}; call(G.say2_4159, undefined, t69784, uint32_t(3)); }), TX(2577)}; call(G.note_4217, undefined, t69783, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 140745
Value w4469(const Call& c) { (void)c;   const Value what_34610 = c.fn->held_()[0];  Value x_34627 = c[0]; 
return Value(equal(get(x_34627, NM(154), SITE(43881)), what_34610));
}
// mayEnter 141691
Value f4486(Value s2_34671, Value key7_34672, Value ref_34673) { Globals& G = *now_; 
Value q2_34674 = f4478(s2_34671, key7_34672);
if (!truthy(q2_34674)) {
return made(SHAPE(702), {TX(3038)});
}
if (truthy(get(q2_34674, NM(878), SITE(44029)))) {
return made(SHAPE(703), {TX(26), null, q2_34674, Value(array())});
}
Value drive3_34675 = (truthy(({ const Value t70034 = Value(toStr(ref_34673)); ({ const Value t70035[] = {TX(2058)}; invoke(t70034, NM(325), SITE(44032), t70035, uint32_t(1)); }); })) ? ({ Value t70033 = get(s2_34671, NM(1897), SITE(44030)); element(t70033, num(element(({ const Value t70031 = Value(toStr(ref_34673)); ({ const Value t70032[] = {TX(102)}; invoke(t70031, NM(45), SITE(44031), t70032, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t70036 = drive3_34675; !truthy(t70036) ? t70036 : Value(!equal(get(drive3_34675, NM(167), SITE(44033)), key7_34672)); }))) {
return made(SHAPE(702), {TX(3039)});
}
Value car3_34676 = (truthy(drive3_34675) ? ({ const Value t70037[] = {s2_34671, drive3_34675}; call(G.lent_4331, undefined, t70037, uint32_t(2)); }) : (equal(ref_34673, TX(3040)) ? get(s2_34671, NM(1890), SITE(44034)) : ({ const Value t70038[] = {s2_34671, ref_34673}; call(G.own7_4244, undefined, t70038, uint32_t(2)); })));
if (!truthy(car3_34676)) {
return made(SHAPE(702), {TX(3041)});
}
double et_34677 = ({ Value t70040 = ({ const Value t70039[] = {car3_34676}; call(G.expected_4240, undefined, t70039, uint32_t(1)); }); Jmin(num(t70040), (f4396(car3_34676, undefined, undefined) * 1.0)); }); Value all6_34678 = ({ Arr* t70041 = array(2); t70041->push(Value(et_34677)); spread(t70041, ({ const Value t70046 = ({ const Value t70044 = ({ const Value t70042 = get(car3_34676, NM(1802), SITE(44035)); ({ const Value t70043[] = {Value(function(w4487, "", 1, {}, 2))}; invoke(t70042, NM(4), SITE(44036), t70043, uint32_t(1)); }); }); ({ const Value t70045[] = {Value(function(w4488, "", 1, {}, 2))}; invoke(t70044, NM(41), SITE(44037), t70045, uint32_t(1)); }); }); ({ const Value t70047[] = {Value((-8.0))}; invoke(t70046, NM(187), SITE(44038), t70047, uint32_t(1)); }); })); Value{t70041}; }); double quick2_34679 = (num(({ const Value t70048 = global(NM(39), SITE(44039)); ({ Arr* t70049 = array(1); spread(t70049, all6_34678); const Value t70049r = invoke(t70048, NM(251), SITE(44040), t70049->a, uint32_t(t70049->n)); keep(t70049); t70049r; }); })) * 0.997);
Value off3_34680 = TX(26);
if (less(get(s2_34671, NM(852), SITE(44041)), Value(0.0), 0)) {
(void)(off3_34680 = TX(3042));
} else {
if ((equal(get(q2_34674, NM(223), SITE(44042)), TX(2988)) && less(get(s2_34671, NM(1849), SITE(44043)), Value(1.0), 0))) {
(void)(off3_34680 = TX(2752));
} else {
if (truthy(({ const bool t70051 = equal(get(q2_34674, NM(223), SITE(44044)), TX(2988)); !t70051 ? Value(t70051) : ({ const Value t70050 = get(s2_34671, NM(1888), SITE(44045)); truthy(t70050) ? t70050 : get(s2_34671, NM(1889), SITE(44046)); }); }))) {
(void)(off3_34680 = TX(3043));
} else {
if (truthy(({ const bool t70052 = !equal(get(q2_34674, NM(223), SITE(44047)), TX(2988)); !t70052 ? Value(t70052) : get(s2_34671, NM(1889), SITE(44048)); }))) {
(void)(off3_34680 = TX(3044));
} else {
if (!truthy(({ const Value t70053[] = {s2_34671, car3_34676}; call(G.ready5_4241, undefined, t70053, uint32_t(2)); }))) {
(void)(off3_34680 = (({ Value t70055 = get(car3_34676, NM(892), SITE(44050)); less(t70055, ({ const Value t70054[] = {s2_34671}; call(G.stamp2_4243, undefined, t70054, uint32_t(1)); }), 1); }) ? TX(2690) : (truthy(get(car3_34676, NM(1804), SITE(44049))) ? TX(3045) : TX(2772))));
} else {
if (less(get(get(car3_34676, NM(1824), SITE(44051)), NM(37), SITE(44052)), Value(4.0), 2)) {
(void)(off3_34680 = TX(3046));
} else {
if (truthy(({ const Value t70058 = get(q2_34674, NM(1363), SITE(44053)); !truthy(t70058) ? t70058 : Value(!truthy(({ const Value t70056 = get(q2_34674, NM(1363), SITE(44054)); ({ const Value t70057[] = {get(car3_34676, NM(78), SITE(44055))}; invoke(t70056, NM(241), SITE(44056), t70057, uint32_t(1)); }); }))); }))) {
(void)(off3_34680 = TX(3047));
} else {
if (truthy(({ const Value t70059 = get(q2_34674, NM(1023), SITE(44057)); !truthy(t70059) ? t70059 : Value(less(Value(quick2_34679), get(q2_34674, NM(1023), SITE(44058)), 0)); }))) {
(void)(off3_34680 = glue({TX(3048)}));
} else {
if (truthy(({ const Value t70060 = get(q2_34674, NM(587), SITE(44059)); !truthy(t70060) ? t70060 : Value(less(Value(quick2_34679), get(q2_34674, NM(587), SITE(44060)), 1)); }))) {
(void)(off3_34680 = TX(3049));
} else {
if (truthy(({ const Value t70065 = ({ const Value t70064 = get(q2_34674, NM(1925), SITE(44061)); !truthy(t70064) ? t70064 : ({ Value t70062; t70062 = ({ const Value t70063 = get(get(s2_34671, NM(1815), SITE(44062)), NM(603), SITE(44063)); if (t70063.none()) goto L70061; element(t70063, get(q2_34674, NM(1925), SITE(44064))); }); L70061: t70062; }); }); !truthy(t70065) ? t70065 : Value(!truthy(drive3_34675)); }))) {
(void)(off3_34680 = TX(3050));
} else {
if (truthy(({ const Value t70069 = ({ const Value t70067 = ({ const Value t70066 = get(q2_34674, NM(192), SITE(44065)); !truthy(t70066) ? t70066 : Value(!truthy(drive3_34675)); }); !truthy(t70067) ? t70067 : Value(!equal(ref_34673, TX(3040))); }); !truthy(t70069) ? t70069 : Value(({ Value t70068 = get(get(q2_34674, NM(192), SITE(44066)), NM(898), SITE(44067)); !equal(t70068, get(car3_34676, NM(1), SITE(44068))); })); }))) {
(void)(off3_34680 = TX(3051));
} else {
if (truthy(({ const Value t70070 = get(q2_34674, NM(192), SITE(44069)); !truthy(t70070) ? t70070 : Value(equal(ref_34673, TX(3040))); }))) {
(void)(off3_34680 = TX(3052));
} else {
if (truthy(({ const Value t70075 = ({ const Value t70074 = get(q2_34674, NM(1960), SITE(44070)); !truthy(t70074) ? t70074 : ({ Value t70072; t70072 = ({ const Value t70073 = get(car3_34676, NM(506), SITE(44071)); if (t70073.none()) goto L70071; get(t70073, NM(1918), SITE(44072)); }); L70071: t70072; }); }); !truthy(t70075) ? t70075 : Value(false); }))) {
(void)(off3_34680 = TX(26));
}
}
}
}
}
}
}
}
}
}
}
}
}
Value miss_34681 = ({ Value t70077 = ({ const Value t70076[] = {car3_34676, Value(quick2_34679)}; call(G.trapOf_4238, undefined, t70076, uint32_t(2)); }); f4397(s2_34671, car3_34676, Value(quick2_34679), t70077, Value((!truthy(get(car3_34676, NM(1842), SITE(44073))) && !truthy(drive3_34675)))); }); Value parts3_34682 = (truthy(drive3_34675) ? Value(array()) : ({ const Value t70082 = listed({listed({TX(3053), get(q2_34674, NM(1881), SITE(44074))}), listed({TX(3054), (truthy(({ const Value t70079[] = {s2_34671, q2_34674, car3_34676}; call(G.isThere_4328, undefined, t70079, uint32_t(3)); })) ? Value(0.0) : ({ const Value t70078 = get(q2_34674, NM(1961), SITE(44075)); truthy(t70078) ? t70078 : Value(0.0); }))}), listed({TX(17), (truthy(({ const Value t70081[] = {s2_34671, q2_34674, car3_34676}; call(G.isThere_4328, undefined, t70081, uint32_t(3)); })) ? Value(0.0) : ({ const Value t70080[] = {q2_34674, car3_34676}; call(G.tripFuel_4329, undefined, t70080, uint32_t(2)); }))})}); ({ const Value t70083[] = {Value(function(w4489, "", 1, {}, 2))}; invoke(t70082, NM(4), SITE(44076), t70083, uint32_t(1)); }); })); Value fee_34683 = ({ const Value t70084[] = {({ const Value t70085 = parts3_34682; ({ const Value t70086[] = {Value(function(w4490, "", 1, {}, 2))}; invoke(t70085, NM(41), SITE(44077), t70086, uint32_t(1)); }); })}; call(G.sum3_4149, undefined, t70084, uint32_t(1)); });
if (truthy(({ const bool t70087 = !truthy(off3_34680); !t70087 ? Value(t70087) : lengthOf(miss_34681, SITE(44078)); }))) {
(void)(off3_34680 = glue({get(({ Value t70088 = G.GEAR_4245; element(t70088, element(miss_34681, 0.0)); }), NM(18), SITE(44079)), TX(3055), get(({ Value t70089 = G.GEAR_4245; element(t70089, element(miss_34681, 0.0)); }), NM(1922), SITE(44080)), TX(3056)}));
}
if ((!truthy(off3_34680) && less(get(s2_34671, NM(852), SITE(44081)), fee_34683, 0))) {
(void)(off3_34680 = TX(2966));
}
bool must_34684 = ((!!truthy(({ Value t70091; t70091 = ({ const Value t70092 = get(s2_34671, NM(1851), SITE(44082)); if (t70092.none()) goto L70090; get(t70092, NM(171), SITE(44083)); }); L70090: t70091; })) && ({ Value t70093 = get(get(s2_34671, NM(1851), SITE(44084)), NM(171), SITE(44085)); equal(t70093, get(car3_34676, NM(1), SITE(44086))); })) && equal(get(q2_34674, NM(223), SITE(44087)), TX(2992)));
if (((!truthy(off3_34680) && must_34684) && ({ Value t70095 = get(s2_34671, NM(1894), SITE(44088)); less(t70095, ({ const Value t70094[] = {s2_34671}; call(G.stamp2_4243, undefined, t70094, uint32_t(1)); }), 1); }))) {
(void)(off3_34680 = TX(3057));
}
if (truthy(({ const Value t70099 = ({ const Value t70098 = ({ const bool t70096 = !truthy(off3_34680); !t70096 ? Value(t70096) : get(q2_34674, NM(192), SITE(44089)); }); !truthy(t70098) ? t70098 : Value(({ Value t70097 = get(s2_34671, NM(852), SITE(44090)); less(t70097, get(get(q2_34674, NM(192), SITE(44091)), NM(1934), SITE(44092)), 0); })); }); !truthy(t70099) ? t70099 : Value(!truthy(get(get(q2_34674, NM(192), SITE(44093)), NM(775), SITE(44094)))); }))) {
(void)(off3_34680 = TX(3058));
}
return made(SHAPE(704), {off3_34680, q2_34674, car3_34676, drive3_34675, miss_34681, fee_34683, parts3_34682, Value(must_34684)});
}
// memory 142149
Value f4528(Value s2_34842, Value id_34843, Value won_34844, Value car3_34845, Value e_34846) { Globals& G = *now_; 
Value m3_34847 = element(get(s2_34842, NM(1841), SITE(44874)), id_34843);
if (truthy(won_34844)) {
{
({ const Value t70789 = m3_34847; const Value t70791 = get(t70789, NM(156), SITE(44875)); const double t70792 = (num(t70791) + 1.0); set(t70789, NM(156), Value(t70792), SITE(44876)); t70792; });
(void)({ const Value t70793 = (less(get(m3_34847, NM(304), SITE(44878)), Value(0.0), 1) ? add(get(m3_34847, NM(304), SITE(44877)), Value(1.0)) : Value(1.0)); set(m3_34847, NM(304), t70793, SITE(44879)); t70793; });
(void)({ const double t70794 = Jmin(5.0, num(add(get(m3_34847, NM(1909), SITE(44880)), Value(1.0)))); set(m3_34847, NM(1909), Value(t70794), SITE(44881)); t70794; });
}
} else {
{
({ const Value t70795 = m3_34847; const Value t70797 = get(t70795, NM(32), SITE(44882)); const double t70798 = (num(t70797) + 1.0); set(t70795, NM(32), Value(t70798), SITE(44883)); t70798; });
(void)({ const double t70799 = (less(get(m3_34847, NM(304), SITE(44885)), Value(0.0), 0) ? (num(get(m3_34847, NM(304), SITE(44884))) - 1.0) : (-1.0)); set(m3_34847, NM(304), Value(t70799), SITE(44886)); t70799; });
(void)({ const double t70801 = Jmax(0.0, ({ Value t70800 = get(m3_34847, NM(1909), SITE(44887)); (num(t70800) - (less(get(m3_34847, NM(304), SITE(44888)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_34847, NM(1909), Value(t70801), SITE(44889)); t70801; });
}
}
if (truthy(({ const Value t70803 = ({ const Value t70802 = get(get(e_34846, NM(1968), SITE(44890)), NM(1919), SITE(44891)); !truthy(t70802) ? t70802 : Value(!truthy(get(e_34846, NM(1976), SITE(44892)))); }); !truthy(t70803) ? t70803 : element(G.RIVALS_4204, id_34843); }))) {
(void)({ const Value t70810 = ({ const Value t70804[] = {Value(({ double t70809 = ({ Value t70806 = get(get(e_34846, NM(1968), SITE(44893)), NM(1919), SITE(44894)); (num(t70806) * num(element(get(({ Value t70805 = G.T3_4166; element(t70805, get(element(G.RIVALS_4204, id_34843), NM(78), SITE(44895))); }), NM(1774), SITE(44896)), 0.0))); }); (t70809 / num(({ Value t70808 = get(({ Value t70807 = G.T3_4166; element(t70807, get(element(G.RIVALS_4204, id_34843), NM(78), SITE(44897))); }), NM(1774), SITE(44898)); element(t70808, get(e_34846, NM(1300), SITE(44899))); }))); }))}; call(G.r2_4147, undefined, t70804, uint32_t(1)); }); set(m3_34847, NM(1094), t70810, SITE(44900)); t70810; });
}
Value t_34848 = get(({ const Value t70811 = get(e_34846, NM(1802), SITE(44901)); ({ const Value t70812[] = {Value((-1.0))}; invoke(t70811, NM(6), SITE(44902), t70812, uint32_t(1)); }); }), NM(1919), SITE(44903));
if (truthy(({ const Value t70813 = t_34848; !truthy(t70813) ? t70813 : Value(equal(get(e_34846, NM(1300), SITE(44904)), Value(0.0))); }))) {
(void)({ Value t70821 = get(s2_34842, NM(295), SITE(44911)); Value t70822 = get(car3_34845, NM(78), SITE(44912)); ({ const double t70820 = ({ Value t70819 = ({ const Value t70815 = ({ Value t70814 = get(s2_34842, NM(295), SITE(44905)); element(t70814, get(car3_34845, NM(78), SITE(44906))); }); !t70815.none() ? t70815 : Value(99.0); }); Jmin(num(t70819), ({ double t70818 = (num(t_34848) / num(element(get(({ Value t70816 = G.T3_4166; element(t70816, get(car3_34845, NM(78), SITE(44907))); }), NM(1774), SITE(44908)), 0.0))); (t70818 * num(element(get(({ Value t70817 = G.T3_4166; element(t70817, get(car3_34845, NM(78), SITE(44909))); }), NM(1774), SITE(44910)), 2.0))); })); }); put(t70821, t70822, Value(t70820)); t70820; }); });
}
return undefined;
}
// function 142574
Value w4578(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_34983 = c.fn->held_()[0]; const Value s2_34982 = c.fn->held_()[1];  Value q2_35003 = c[0]; 
Value m3_35004 = (truthy(get(q2_35003, NM(878), SITE(45662))) ? listed({made(SHAPE(702), {TX(26)})}) : ({ const Value t71578 = refs_34983; ({ const Value t71579[] = {Value(function(w4579, "", 1, {s2_34982, q2_35003}, 2))}; invoke(t71578, NM(41), SITE(45661), t71579, uint32_t(1)); }); })); Value good_35005 = ({ const Value t71584 = ({ const Value t71580 = m3_35004; ({ const Value t71581[] = {Value(function(w4580, "", 1, {}, 2))}; invoke(t71580, NM(326), SITE(45663), t71581, uint32_t(1)); }); }); truthy(t71584) ? t71584 : ({ const Value t71582 = m3_35004; ({ const Value t71583[] = {Value(function(w4581, "", 1, {}, 2))}; invoke(t71582, NM(326), SITE(45664), t71583, uint32_t(1)); }); }); }); double fast_35006 = (truthy(({ const Value t71593 = get(q2_35003, NM(1960), SITE(45670)); !truthy(t71593) ? t71593 : ({ Value t71591; t71591 = ({ const Value t71592 = good_35005; if (t71592.none()) goto L71590; get(t71592, NM(898), SITE(45671)); }); L71590: t71591; }); })) ? ({ double t71589 = f4396(get(good_35005, NM(898), SITE(45665)), undefined, undefined); (t71589 / num(({ const Value t71585 = global(NM(39), SITE(45666)); ({ Arr* t71586 = array(1); spread(t71586, ({ const Value t71587 = get(q2_35003, NM(1363), SITE(45667)); ({ const Value t71588[] = {Value(function(w4582, "", 1, {}, 2))}; invoke(t71587, NM(41), SITE(45668), t71588, uint32_t(1)); }); })); const Value t71586r = invoke(t71585, NM(251), SITE(45669), t71586->a, uint32_t(t71586->n)); keep(t71586); t71586r; }); }))); }) : 1.0);
return made(SHAPE(738), {q2_35003, (truthy(good_35005) ? TX(26) : ({ const Value t71598 = element(({ const Value t71596 = ({ const Value t71594 = m3_35004; ({ const Value t71595[] = {Value(function(w4583, "", 1, {}, 2))}; invoke(t71594, NM(41), SITE(45672), t71595, uint32_t(1)); }); }); ({ const Value t71597[] = {Value(function(w4584, "", 2, {}, 2))}; invoke(t71596, NM(21), SITE(45673), t71597, uint32_t(1)); }); }), 0.0); truthy(t71598) ? t71598 : TX(3369); })), (truthy(good_35005) ? ({ const Value t71599 = get(good_35005, NM(1963), SITE(45674)); !t71599.none() ? t71599 : Value(0.0); }) : ({ Value t71601 = get(q2_35003, NM(1881), SITE(45675)); add(t71601, ({ const Value t71600 = get(q2_35003, NM(1961), SITE(45676)); truthy(t71600) ? t71600 : Value(0.0); })); })), Value(({ double t71613 = ({ double t71612 = ({ Value t71608 = ({ Value t71607 = ({ Value t71604 = ({ const Value t71602[] = {q2_35003}; call(G.RANK_4352, undefined, t71602, uint32_t(1)); }); add(t71604, Value((truthy(({ const Value t71603 = get(q2_35003, NM(1960), SITE(45677)); !truthy(t71603) ? t71603 : Value(less(get(get(s2_34982, NM(1802), SITE(45678)), NM(930), SITE(45679)), Value(2.0), 1)); })) ? ((fast_35006 < 1.015) ? 5.0 : ((fast_35006 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t71607, Value((truthy(({ const Value t71606 = get(q2_35003, NM(1925), SITE(45680)); !truthy(t71606) ? t71606 : get(({ Value t71605 = get(s2_34982, NM(1895), SITE(45681)); element(t71605, get(q2_35003, NM(1925), SITE(45682))); }), NM(1926), SITE(45683)); })) ? 0.5 : 0.0))); }); (num(t71608) - (equal(get(q2_35003, NM(167), SITE(45684)), TX(3028)) ? 1.0 : 0.0)); }); (t71612 + (truthy(({ const Value t71611 = get(q2_35003, NM(1420), SITE(45685)); !truthy(t71611) ? t71611 : ({ const Value t71609 = refs_34983; ({ const Value t71610[] = {Value(function(w4585, "", 1, {s2_34982, q2_35003}, 2))}; invoke(t71609, NM(8), SITE(45686), t71610, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t71613 - (((equal(get(q2_35003, NM(9), SITE(45687)), TX(3005)) && !truthy(get(q2_35003, NM(1420), SITE(45688)))) && less(get(s2_34982, NM(18), SITE(45689)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 143636
Value w4681(const Call& c) { Globals& G = *now_; (void)c;   const Value b_35305 = c.fn->held_()[0]; const Value a2_35304 = c.fn->held_()[1];  Value p2_35328 = c[0]; 
double L2_35329 = (num(b_35305) - num(a2_35304)); double D9_35330 = G.DEEP4_4388;
(void)({ const Value t72336 = p2_35328; ({ const Value t72337[] = {Value((-0.12)), Value(((-D9_35330) - 0.12)), Value((L2_35329 + 0.24)), Value((D9_35330 + 0.12)), TX(3587)}; invoke(t72336, NM(97), SITE(46147), t72337, uint32_t(5)); }); });
(void)({ const Value t72338 = p2_35328; ({ const Value t72339[] = {Value(0.0), Value((-D9_35330)), Value(L2_35329), Value(D9_35330), ({ const Value t72340 = p2_35328; ({ const Value t72341[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_35330)), listed({Value(0.0), TX(3588)}), listed({Value(0.5), TX(3589)}), listed({Value(1.0), TX(3590)})}; invoke(t72340, NM(192), SITE(46148), t72341, uint32_t(7)); }); })}; invoke(t72338, NM(97), SITE(46149), t72339, uint32_t(5)); }); });
{ double n3_35331 = 0.0;
for (; (n3_35331 < 5.0); (n3_35331 = (n3_35331 + 1.0))) {
(void)({ const Value t72343 = p2_35328; ({ const Value t72344[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_35331) - 0.15))}), listed({Value(L2_35329), Value((((-0.3) * n3_35331) - 0.15))})}), TX(3591), Value(0.01)}; invoke(t72343, NM(156), SITE(46150), t72344, uint32_t(3)); }); });
} }
(void)({ const Value t72345 = p2_35328; ({ const Value t72346[] = {Value((L2_35329 * 0.72)), Value(((-D9_35330) + 0.012)), Value(0.42), Value(0.02), TX(3592), Value(0.0)}; invoke(t72345, NM(586), SITE(46151), t72346, uint32_t(6)); }); });
(void)({ const Value t72347 = p2_35328; ({ const Value t72348[] = {listed({listed({Value((L2_35329 * 0.62)), Value(((-D9_35330) + 0.016))}), listed({Value((L2_35329 * 0.74)), Value(((-D9_35330) + 0.016))})}), TX(3593), Value(0.006)}; invoke(t72347, NM(156), SITE(46152), t72348, uint32_t(3)); }); });
{ double n3_35332 = 0.0;
for (; (n3_35332 < 5.0); (n3_35332 = (n3_35332 + 1.0))) {
(void)({ const Value t72350 = p2_35328; ({ const Value t72351[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_35332 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_35332 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_35332 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_35332 * 0.27)))})}), TX(3594), Value(0.022)}; invoke(t72350, NM(156), SITE(46153), t72351, uint32_t(3)); }); });
} }
(void)({ const Value t72352 = p2_35328; ({ const Value t72353[] = {TX(3595), Value((L2_35329 * 0.5)), Value((-0.36)), Value(0.1), TX(3596)}; invoke(t72352, NM(93), SITE(46154), t72353, uint32_t(5)); }); });
(void)({ const Value t72354 = p2_35328; ({ const Value t72355[] = {Value((L2_35329 * 0.28)), Value((-D9_35330)), Value(function(w4682, "", 1, {}, 2))}; invoke(t72354, NM(404), SITE(46155), t72355, uint32_t(3)); }); });
(void)({ const Value t72356 = p2_35328; ({ const Value t72357[] = {Value((L2_35329 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3547)}; invoke(t72356, NM(97), SITE(46156), t72357, uint32_t(5)); }); });
(void)({ const Value t72358 = p2_35328; ({ const Value t72359[] = {Value((L2_35329 - 0.42)), Value((-0.99)), Value(function(w4683, "", 1, {}, 2))}; invoke(t72358, NM(404), SITE(46157), t72359, uint32_t(3)); }); });
return undefined;
}
// function 143650
Value w4683(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35334 = c[0]; 
return ({ const Value t72364[] = {p3_35334, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(2399), TX(26)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3567), TX(26)})})}; call(G.tins_3761, undefined, t72364, uint32_t(2)); });
}
// function 145061
Value w4786(const Call& c) { (void)c;   const Value d_35723 = c.fn->held_()[0];  Value q2_35731 = c[0]; 
return Value((num(q2_35731) * (0.2 + (0.8 * num(d_35723)))));
}
// function 146886
Value w4929(const Call& c) { (void)c;     Value p2_36185 = c[0]; 
(void)({ const Value t74678 = p2_36185; ({ const Value t74679[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(3976)}; invoke(t74678, NM(97), SITE(47467), t74679, uint32_t(5)); }); });
(void)({ const Value t74680 = p2_36185; ({ const Value t74681[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4030), Value(0.0)}; invoke(t74680, NM(97), SITE(47468), t74681, uint32_t(6)); }); });
(void)({ const Value t74682 = listed({listed({TX(3545), Value(0.1), TX(4031)}), listed({TX(4032), Value(0.2), TX(4033)}), listed({TX(4034), Value(0.3), TX(3793)})}); ({ const Value t74683[] = {Value(function(w4930, "", 1, {p2_36185}, 2))}; invoke(t74682, NM(12), SITE(47469), t74683, uint32_t(1)); }); });
(void)({ const Value t74684 = p2_36185; ({ const Value t74685[] = {TX(4035), Value(0.2), Value((-0.035)), Value(0.034), TX(3891)}; invoke(t74684, NM(93), SITE(47470), t74685, uint32_t(5)); }); });
return undefined;
}
// at 147929
Value w5021(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36461 = c.fn->held_()[0]; const bool v_36460 = truthy(c.fn->held_()[1]); const Value d_36457 = c.fn->held_()[2]; const Value G14_36459 = c.fn->held_()[3];  Value t_36465 = c[0]; 
Value y_36466 = ({ Value t75350 = listed({listed({Value(0.0), X_36461, TX(48)}), listed({Value(1.4), X_36461, (v_36460 ? TX(1091) : TX(907))}), listed({Value(4.6), X_36461, TX(969)})}); f4709(t_36465, TX(2704), t75350, made(SHAPE(171), {Value((-1.0))})); }); Value m3_36467 = ({ Value t75351 = listed({listed({Value(0.0), add(X_36461, Value(0.85)), TX(922)})}); f4709(t_36465, TX(2710), t75351, made(SHAPE(171), {Value((-1.0))})); });
(void)({ const Value t75352 = made(SHAPE(819), {Value(((less(t_36465, Value(3.0), 1) && less(t_36465, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_36465) * 4.0)))) : 0.0))}); set(m3_36467, NM(601), t75352, SITE(47841)); t75352; });
if ((equal(get(d_36457, NM(107), SITE(47842)), TX(4095)) || equal(get(d_36457, NM(107), SITE(47843)), TX(4109)))) {
return ({ Obj* t75353 = object(4); t75353->put(NM(2052), null); t75353->put(NM(2050), listed({m3_36467, y_36466})); copyInto(t75353, ({ const Value t75354[] = {d_36457, G14_36459, t_36465, Value(equal(get(d_36457, NM(107), SITE(47844)), TX(4109)))}; call(G.dead_4610, undefined, t75354, uint32_t(4)); })); t75353->put(NM(933), Value(function(w5022, "fx", 2, {d_36457, G14_36459, t_36465}, 2))); Value{t75353}; });
}
return made(SHAPE(820), {null, listed({m3_36467, y_36466}), ({ Obj* t75355 = object(4); t75355->put(NM(1696), Value((v_36460 ? 1.0 : 0.0))); t75355->put(NM(240), Value(!v_36460)); copyInto(t75355, (v_36460 ? Value(object()) : ({ const Value t75356[] = {d_36457}; call(G.lying4_4605, undefined, t75356, uint32_t(1)); }))); t75355->put(NM(2078), Value((v_36460 ? 0.0 : (0.012 * std::sin((num(t_36465) * 34.0)))))); Value{t75355}; }), listed({({ const Value t75357[] = {d_36457, G14_36459, Value(G.CHIN_4603)}; call(G.ghost_4607, undefined, t75357, uint32_t(3)); })}), listed({Value(function(w5023, "", 1, {Value(v_36460), G14_36459, t_36465}, 2))})});
}
// tells 148017
Value f5055(Value c2_36565, Value d_36566) { Globals& G = *now_; 
const Value t75483 = c2_36565; needObject(t75483); Value P14_36567 = get(t75483, NM(601), SITE(47928)); Value G14_36568 = get(t75483, NM(398), SITE(47929)); bool v_36569 = equal(get(d_36566, NM(107), SITE(47930)), TX(4094)); Value X_36570 = add(get(P14_36567, NM(97), SITE(47931)), Value(0.15)); Value r_36571 = ({ const Value t75484[] = {TX(2599), add(get(P14_36567, NM(264), SITE(47932)), Value(0.4))}; construct(G.Way2_4423, t75484, uint32_t(2)); }); Value z_36572 = ({ const Value t75485[] = {TX(2618), add(get(P14_36567, NM(264), SITE(47933)), Value(1.0))}; construct(G.Way2_4423, t75485, uint32_t(2)); });
(void)({ const Value t75494 = ({ const Value t75492 = ({ const Value t75490 = ({ const Value t75488 = ({ const Value t75486 = r_36571; ({ const Value t75487[] = {add(X_36570, Value(0.95)), Value(1.2)}; invoke(t75486, NM(886), SITE(47934), t75487, uint32_t(2)); }); }); ({ const Value t75489[] = {Value((-1.0))}; invoke(t75488, NM(613), SITE(47935), t75489, uint32_t(1)); }); }); ({ const Value t75491[] = {TX(48), Value(2.0), made(SHAPE(795), {made(SHAPE(819), {Value(0.2)})})}; invoke(t75490, NM(890), SITE(47936), t75491, uint32_t(3)); }); }); ({ const Value t75493[] = {TX(45), Value(9.0)}; invoke(t75492, NM(890), SITE(47937), t75493, uint32_t(2)); }); }); invoke(t75494, NM(82), SITE(47938), nullptr, uint32_t(0)); });
(void)({ const Value t75501 = ({ const Value t75499 = ({ const Value t75497 = ({ const Value t75495 = z_36572; ({ const Value t75496[] = {add(X_36570, Value(1.6)), Value(1.2)}; invoke(t75495, NM(886), SITE(47939), t75496, uint32_t(2)); }); }); ({ const Value t75498[] = {Value((-1.0))}; invoke(t75497, NM(613), SITE(47940), t75498, uint32_t(1)); }); }); ({ const Value t75500[] = {TX(48), Value(20.0), made(SHAPE(795), {made(SHAPE(819), {Value(0.3)})})}; invoke(t75499, NM(890), SITE(47941), t75500, uint32_t(3)); }); }); invoke(t75501, NM(82), SITE(47942), nullptr, uint32_t(0)); });
return made(SHAPE(832), {Value(6.2), listed({add(X_36570, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2599), (truthy(({ const Value t75502[] = {d_36566}; call(G.eased_4618, undefined, t75502, uint32_t(1)); })) ? TX(4127) : TX(4128))})}), listed({listed({Value(0.1), TX(4114), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5056, "at", 1, {r_36571, Value(v_36569), d_36566, G14_36568, z_36572, X_36570}, 2))});
}
// function 148068
Value w5073(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36606 = c.fn->held_()[0]; const Value t_36615 = c.fn->held_()[1];  Value p_36625 = c[0]; 
return ({ const Value t75600[] = {p_36625, Value((num(get(P14_36606, NM(37), SITE(48020))) - 0.3)), add(get(P14_36606, NM(264), SITE(48021)), Value(0.3)), t_36615}; call(G.ridge6_3794, undefined, t75600, uint32_t(4)); });
}
// function 148070
Value w5076(const Call& c) { (void)c;     Value p3_36628 = c[0]; 
return ({ const Value t75608 = p3_36628; ({ const Value t75609[] = {Value(0.0), Value(0.28), Value(function(w5077, "", 1, {}, 2))}; invoke(t75608, NM(404), SITE(48027), t75609, uint32_t(3)); }); });
}
// wheels 148445
Value f5147(Value c2_36911) { 
const Value t76164 = c2_36911; needObject(t76164); Value G14_36912 = get(t76164, NM(398), SITE(48401)); Value n3_36913 = get(G14_36912, NM(513), SITE(48402)); Value w_36914 = get(G14_36912, NM(330), SITE(48403)); Value up6_36915 = ({ const Value t76165 = get(c2_36911, NM(603), SITE(48404)); !t76165.none() ? t76165 : Value((equal(get(c2_36911, NM(877), SITE(48405)), TX(2710)) ? 0.5 : 0.2)); }); Value hx7_36916 = get(w_36914, NM(0), SITE(48406)); Value hy2_36917 = add(up6_36915, get(w_36914, NM(97), SITE(48407))); Value r_36918 = get(w_36914, NM(97), SITE(48408)); Value mx_36919 = ({ Value t76166 = add(hx7_36916, r_36918); add(t76166, Value((equal(get(c2_36911, NM(877), SITE(48409)), TX(2710)) ? 0.3 : 0.22))); }); Value pose3_36920 = (equal(get(c2_36911, NM(877), SITE(48410)), TX(2710)) ? TX(166) : TX(4213)); double wait_36921 = ((num(hx7_36916) - (num(r_36918) * 2.0)) - 0.32);
bool one7_36922 = equal(get(G14_36912, NM(9), SITE(48411)), TX(1209)); bool marta_36923 = equal(get(c2_36911, NM(877), SITE(48412)), TX(2710)); double from3_36924 = 3.02; Value light4_36925 = (truthy(get(G14_36912, NM(1140), SITE(48413))) ? TX(4132) : TX(4120)); Value gun_36926 = made(SHAPE(95), {TX(4213), TX(3785)}); double CLICK_36927 = 4.62;
return made(SHAPE(760), {TX(2866), listed({add(hx7_36916, Value(0.1)), Value((0.95 + (num(up6_36915) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_36911, NM(877), SITE(48414)), TX(2866)})}), ({ Arr* t76167 = array(5); spread(t76167, (one7_36922 ? listed({listed({Value(0.03), TX(4214)})}) : ({ const Value t76168 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t76169[] = {Value(function(w5148, "", 1, {}, 2))}; invoke(t76168, NM(41), SITE(48415), t76169, uint32_t(1)); }); }))); t76167->push(listed({Value(1.3), light4_36925, Value((-2.0))})); t76167->push(listed({Value(1.4), TX(4091), Value((-2.0)), Value(0.4), Value((marta_36923 ? 2.18 : 2.97))})); t76167->push(listed({Value(2.95), TX(4132), Value((-7.0))})); spread(t76167, (marta_36923 ? listed({listed({Value(4.05), TX(4215)}), listed({Value(CLICK_36927), TX(4123)})}) : (one7_36922 ? listed({listed({Value((from3_36924 + 0.02)), TX(4214)})}) : ({ const Value t76170 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t76171[] = {Value(function(w5149, "", 1, {Value(from3_36924)}, 2))}; invoke(t76170, NM(41), SITE(48416), t76171, uint32_t(1)); }); })))); Value{t76167}; }), Value(function(w5150, "at", 1, {hx7_36916, Value(marta_36923), mx_36919, hy2_36917, r_36918, Value(wait_36921), Value(from3_36924), Value(one7_36922), c2_36911, pose3_36920, gun_36926, Value(CLICK_36927), up6_36915, n3_36913, G14_36912}, 0))});
}
Value w5147(const Call& c) { (void)c;  return Value(f5147(c[0])); }
// function 148577
Value w5186(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_37047 = num(c.fn->held_()[0]); const double L2_37048 = num(c.fn->held_()[1]); const double pump_37042 = num(c.fn->held_()[2]); const Value i_37051 = c.fn->held_()[3]; const Value y_37040 = c.fn->held_()[4]; const Value s2_37052 = c.fn->held_()[5]; const Value G14_37039 = c.fn->held_()[6];  Value p2_37053 = c[0]; 
Value e_37054 = ({ const Value t76402[] = {p2_37053, made(SHAPE(887), {Value(arm3_37047), Value(L2_37048), Value(pump_37042)})}; call(G.hoist_3740, undefined, t76402, uint32_t(2)); });
if (!equal(i_37051, ({ 0.0; undefined; }))) {
{
(void)({ const Value t76403[] = {p2_37053, e_37054, listed({element(e_37054, 0.0), add(add(y_37040, ({ const Value t76404 = get(s2_37052, NM(176), SITE(48515)); !t76404.none() ? t76404 : get(G14_37039, NM(176), SITE(48516)); })), Value(0.12))})}; call(G.chain_3741, undefined, t76403, uint32_t(3)); });
const Value t76406 = listOf(({ const Value t76405[] = {i_37051}; call(G.engineSize_3734, undefined, t76405, uint32_t(1)); })); Value W6_37055 = element(t76406, 0.0);
(void)({ const Value t76407[] = {p2_37053, listed({element(e_37054, 0.0), add(add(y_37040, ({ const Value t76408 = get(s2_37052, NM(176), SITE(48517)); !t76408.none() ? t76408 : get(G14_37039, NM(176), SITE(48518)); })), Value(0.12))}), listed({Value(({ Value t76409 = element(e_37054, 0.0); (num(t76409) - (num(W6_37055) * 0.28)); })), Value((num(add(y_37040, ({ const Value t76410 = get(s2_37052, NM(176), SITE(48519)); !t76410.none() ? t76410 : get(G14_37039, NM(176), SITE(48520)); }))) - 0.02))})}; call(G.chain_3741, undefined, t76407, uint32_t(3)); });
(void)({ const Value t76411[] = {p2_37053, listed({element(e_37054, 0.0), add(add(y_37040, ({ const Value t76412 = get(s2_37052, NM(176), SITE(48521)); !t76412.none() ? t76412 : get(G14_37039, NM(176), SITE(48522)); })), Value(0.12))}), listed({({ Value t76413 = element(e_37054, 0.0); add(t76413, Value((num(W6_37055) * 0.28))); }), Value((num(add(y_37040, ({ const Value t76414 = get(s2_37052, NM(176), SITE(48523)); !t76414.none() ? t76414 : get(G14_37039, NM(176), SITE(48524)); }))) - 0.02))})}; call(G.chain_3741, undefined, t76411, uint32_t(3)); });
}
}
return undefined;
}
// function 148797
Value w5240(const Call& c) { Globals& G = *now_; (void)c;   const bool old2_37250 = truthy(c.fn->held_()[0]); const Value i1_37235 = c.fn->held_()[1]; const Value i2_37236 = c.fn->held_()[2]; const Value c2_37234 = c.fn->held_()[3]; const Value G14_37237 = c.fn->held_()[4];  Value p2_37261 = c[0]; 
return f4150(p2_37261, (old2_37250 ? i1_37235 : i2_37236), made(SHAPE(794), {Value(0.0), Value(((old2_37250 && equal(get(c2_37234, NM(877), SITE(48710)), TX(2708))) && equal(i1_37235, ({ const Value t76745[] = {get(G14_37237, NM(78), SITE(48711))}; call(G.bodyOf_158, undefined, t76745, uint32_t(1)); }))))}));
}
// mid 28
Value w5465(const Call& c) { Globals& G = *now_; (void)c;     Value l_38100 = c[0]; Value f3_38101 = c[1]; 
if (!truthy(lengthOf(l_38100, SITE(51311)))) {
return Value(0.0);
}
Value a2_38102 = ({ const Value t79338 = ({ const Value t79337 = l_38100; invoke(t79337, NM(187), SITE(51312), nullptr, uint32_t(0)); }); ({ const Value t79339[] = {Value(function(w5466, "", 2, {}, 2))}; invoke(t79338, NM(21), SITE(51313), t79339, uint32_t(1)); }); });
return ({ const Value t79340[] = {element(a2_38102, ({ double t79341 = (num(lengthOf(a2_38102, SITE(51314))) - 1.0); Jmin(t79341, double(i32((num(lengthOf(a2_38102, SITE(51315))) * num(f3_38101))) | i32(0.0))); }))}; call(G.r1_9, undefined, t79340, uint32_t(1)); });
}
// clear 45
Value w5468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79351 = Value(array()); set(self, NM(1126), t79351, SITE(51326)); t79351; });
(void)({ const Value t79352 = Value(array()); set(self, NM(1115), t79352, SITE(51327)); t79352; });
(void)({ const Value t79353 = Value(object()); set(self, NM(506), t79353, SITE(51328)); t79353; });
(void)({ const Value t79354 = Value(array()); set(self, NM(498), t79354, SITE(51329)); t79354; });
(void)({ const Value t79355 = Value(array()); set(self, NM(2292), t79355, SITE(51330)); t79355; });
(void)({ const double t79356 = 0.0; set(self, NM(1351), Value(t79356), SITE(51331)); t79356; });
(void)({ const double t79357 = 0.0; set(self, NM(1416), Value(t79357), SITE(51332)); t79357; });
(void)({ const double t79358 = 0.0; set(self, NM(603), Value(t79358), SITE(51333)); t79358; });
(void)({ const double t79359 = 0.0; set(self, NM(2293), Value(t79359), SITE(51334)); t79359; });
(void)({ const Value t79360 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(127), t79360, SITE(51335)); t79360; });
(void)({ const Value t79361 = null; set(self, NM(2294), t79361, SITE(51336)); t79361; });
return undefined;
}
// zOf 464
Value w5535(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38274 = c[0]; Value at11_38275 = c[1]; Value dir_38276 = c[2]; 
return (less(dir_38276, Value(0.0), 1) ? Value(({ double t79891 = G.OURS_33; (t79891 + (G.LANE_32 * num(at11_38275))); })) : ({ Value t79894 = ({ const Value t79892[] = {q2_38274}; call(G.base_39, undefined, t79892, uint32_t(1)); }); add(t79894, Value(({ double t79893 = G.LANE_32; (t79893 * ((-num(at11_38275)) - 1.0)); }))); }));
}
// live 2250
Value w5729(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_39178 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value fuel2_39180 = c.fn->held_()[2]; const Value oilP2_39177 = c.fn->held_()[3]; const Value volt2_39182 = c.fn->held_()[4]; const Value ITAL_39190 = c.fn->held_()[5];  Value p_39324 = c[0]; Value S37_39325 = c[1]; Value D9_39326 = c[2]; Value v_39327 = c[3]; 
Value t_39328 = get(v_39327, NM(93), SITE(53712));
(void)({ const Value t82152 = listed({({ const Value t82147[] = {t_39328}; call(oilT2_39178, undefined, t82147, uint32_t(1)); }), ({ const Value t82148[] = {t_39328}; call(water5_39179, undefined, t82148, uint32_t(1)); }), ({ const Value t82149[] = {t_39328, D9_39326}; call(fuel2_39180, undefined, t82149, uint32_t(2)); }), ({ const Value t82150[] = {t_39328}; call(oilP2_39177, undefined, t82150, uint32_t(1)); }), ({ const Value t82151[] = {t_39328}; call(volt2_39182, undefined, t82151, uint32_t(1)); })}); ({ const Value t82153[] = {Value(function(w5730, "", 2, {p_39324, self}, 2))}; invoke(t82152, NM(12), SITE(53713), t82153, uint32_t(1)); }); });
(void)({ const Value t82154 = p_39324; ({ const Value t82155[] = {get(v_39327, NM(57), SITE(53714)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t82156 = v_39327; ({ const Value t82157[] = {TX(4870), TX(4883)}; invoke(t82156, NM(196), SITE(53715), t82157, uint32_t(2)); }); }), ({ Obj* t82158 = object(2); copyInto(t82158, ITAL_39190); t82158->put(NM(2402), Value(17.0)); Value{t82158}; })}; invoke(t82154, NM(2432), SITE(53716), t82155, uint32_t(6)); }); });
(void)({ const Value t82159 = p_39324; ({ const Value t82160[] = {get(v_39327, NM(867), SITE(53717)), Value((-28.0)), Value(54.0), Value(14.5), TX(4870), ({ Obj* t82161 = object(2); copyInto(t82161, ITAL_39190); t82161->put(NM(2402), Value(36.0)); Value{t82161}; })}; invoke(t82159, NM(2432), SITE(53718), t82160, uint32_t(6)); }); });
(void)({ const Value t82162 = p_39324; ({ const Value t82163[] = {get(v_39327, NM(2441), SITE(53719)), Value((-28.0)), Value(66.6), Value(6.8), TX(4871), made(SHAPE(1028), {Value(1.0), Value(36.0)})}; invoke(t82162, NM(60), SITE(53720), t82163, uint32_t(6)); }); });
(void)({ const Value t82164 = p_39324; ({ const Value t82165[] = {Value((-40.0)), Value(0.0), ({ const Value t82166 = p_39324; ({ const Value t82167[] = {S37_39325, get(v_39327, NM(28), SITE(53721))}; invoke(t82166, NM(1353), SITE(53722), t82167, uint32_t(2)); }); }), TX(4884), Value(82.0), Value(5.4), TX(4870), Value(18.0)}; invoke(t82164, NM(522), SITE(53723), t82165, uint32_t(8)); }); });
(void)({ const Value t82168 = p_39324; ({ const Value t82169[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(4885)}; invoke(t82168, NM(207), SITE(53724), t82169, uint32_t(4)); }); });
(void)({ const Value t82170 = p_39324; ({ const Value t82171[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(4886)}; invoke(t82170, NM(306), SITE(53725), t82171, uint32_t(5)); }); });
return undefined;
}
// max 3443
Value w5820(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 4927
Value w5917(const Call& c) { (void)c;   const Value g_40666 = c.fn->held_()[0];  Value s2_40667 = c[0]; 
return ({ const Value t85292 = g_40666; ({ Arr* t85293 = array(1); spread(t85293, s2_40667); const Value t85293r = invoke(t85292, NM(226), SITE(55555), t85293->a, uint32_t(t85293->n)); keep(t85293); t85293r; }); });
}
// back 5782
Value w5990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41083 = c[0]; Value S37_41084 = c[1]; 
Value x_41085 = get(p_41083, NM(0), SITE(56384));
(void)({ const Value t86597 = p_41083; ({ const Value t86598[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t86599 = p_41083; ({ const Value t86600[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(5624), TX(5625), TX(5626)}; invoke(t86599, NM(1031), SITE(56385), t86600, uint32_t(7)); }); })}; invoke(t86597, NM(204), SITE(56386), t86598, uint32_t(6)); }); });
for (Walk t86601(listed({Value((-1.0)), Value(1.0)})); t86601.next();) { Value m3_41088 = t86601.now();
{
(void)({ const Value t86602 = p_41083; ({ const Value t86603[] = {Value(((num(m3_41088) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5252), TX(5153)}; invoke(t86602, NM(204), SITE(56387), t86603, uint32_t(7)); }); });
(void)({ const Value t86604 = p_41083; ({ const Value t86605[] = {Value((num(m3_41088) * 74.0)), Value((-84.0)), Value(4.6), m3_41088}; invoke(t86604, NM(2448), SITE(56388), t86605, uint32_t(4)); }); });
}
}
(void)({ const Value t86606 = p_41083; ({ const Value t86607[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(5627)}; invoke(t86606, NM(242), SITE(56389), t86607, uint32_t(3)); }); });
(void)({ const Value t86608 = p_41083; ({ const Value t86609[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(5628), TX(4788), Value(1.4)}; invoke(t86608, NM(242), SITE(56390), t86609, uint32_t(5)); }); });
(void)({ const Value t86610 = p_41083; ({ const Value t86611[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(3729)}; invoke(t86610, NM(2444), SITE(56391), t86611, uint32_t(5)); }); });
for (Walk t86612(listed({listed({Value((-88.0)), TX(5629)}), listed({Value(88.0), TX(5630)})})); t86612.next();) { const Value t86613 = listOf(t86612.now()); Value px3_41089 = element(t86613, 0.0); Value n4_41090 = element(t86613, 1.0);
{
(void)({ const Value t86614 = p_41083; ({ const Value t86615[] = {px3_41089, Value((-36.0)), Value(11.5), TX(4788)}; invoke(t86614, NM(207), SITE(56392), t86615, uint32_t(4)); }); });
{ double i_41091 = 0.0;
for (; (i_41091 < 14.0); (i_41091 = (i_41091 + 1.0))) {
{
double a2_41092 = (({ double t86617 = i_41091; (t86617 * G.TAU3_166); }) / 14.0);
(void)({ const Value t86618 = p_41083; ({ const Value t86619[] = {TX(4846), Value(1.6), add(px3_41089, Value((std::cos(a2_41092) * 7.0))), Value(((-36.0) + (std::sin(a2_41092) * 7.0))), add(px3_41089, Value((std::cos(a2_41092) * 10.8))), Value(((-36.0) + (std::sin(a2_41092) * 10.8)))}; invoke(t86618, NM(195), SITE(56393), t86619, uint32_t(6)); }); });
}
} }
(void)({ const Value t86620 = p_41083; ({ const Value t86621[] = {px3_41089, Value((-36.0)), Value(7.0), TX(5136)}; invoke(t86620, NM(207), SITE(56394), t86621, uint32_t(4)); }); });
(void)({ const Value t86622 = p_41083; ({ const Value t86623[] = {n4_41090, px3_41089, Value((-15.0)), Value(8.0), TX(5631), made(SHAPE(96), {Value(6.8)})}; invoke(t86622, NM(565), SITE(56395), t86623, uint32_t(6)); }); });
}
}
(void)({ const Value t86624 = p_41083; ({ const Value t86625[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(4823), TX(5118), Value(1.2)}; invoke(t86624, NM(204), SITE(56396), t86625, uint32_t(8)); }); });
(void)({ const Value t86626 = p_41083; ({ const Value t86627[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t86628 = p_41083; ({ const Value t86629[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(5632), TX(5633)}; invoke(t86628, NM(1031), SITE(56397), t86629, uint32_t(6)); }); })}; invoke(t86626, NM(204), SITE(56398), t86627, uint32_t(6)); }); });
(void)({ const Value t86630 = p_41083; ({ const Value t86631[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(4823), TX(5118), Value(1.2)}; invoke(t86630, NM(204), SITE(56399), t86631, uint32_t(8)); }); });
(void)({ const Value t86632 = p_41083; ({ const Value t86633[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t86634 = p_41083; ({ const Value t86635[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(5632), TX(5633)}; invoke(t86634, NM(1031), SITE(56400), t86635, uint32_t(6)); }); })}; invoke(t86632, NM(204), SITE(56401), t86633, uint32_t(6)); }); });
{ double i_41093 = 0.0;
for (; (i_41093 < 40.0); (i_41093 = (i_41093 + 1.0))) {
(void)({ const Value t86637 = p_41083; ({ const Value t86638[] = {({ const Value t86639 = self; ({ const Value t86640[] = {Value((i_41093 / 40.0))}; invoke(t86639, NM(76), SITE(56402), t86640, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t86641 = self; ({ const Value t86642[] = {Value((i_41093 / 40.0))}; invoke(t86641, NM(603), SITE(56403), t86642, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t86643 = self; ({ const Value t86644[] = {Value((i_41093 / 40.0))}; invoke(t86643, NM(603), SITE(56404), t86644, uint32_t(1)); }); })))), TX(5633)}; invoke(t86637, NM(227), SITE(56405), t86638, uint32_t(5)); }); });
} }
double n3_41086 = ({ Value t86645 = get(S37_41084, NM(252), SITE(56406)); (num(t86645) / num(get(S37_41084, NM(2454), SITE(56407)))); }); Value e_41087 = ({ const Value t86646 = p_41083; ({ const Value t86647[] = {S37_41084, Value((196.0 / n3_41086)), Value(9.6), Value(1.0)}; invoke(t86646, NM(268), SITE(56408), t86647, uint32_t(4)); }); });
{ Value i_41094 = Value(0.0);
for (; less(i_41094, Value(n3_41086), 2); (void)(i_41094 = add(i_41094, e_41087))) {
(void)({ const Value t86649 = p_41083; ({ const Value t86650[] = {Value(toStr(Value(({ double t86652 = ({ Value t86651 = i_41094; (num(t86651) * num(get(S37_41084, NM(2454), SITE(56409)))); }); (t86652 / num(get(S37_41084, NM(2435), SITE(56410)))); })))), ({ const Value t86653[] = {({ const Value t86654 = self; ({ const Value t86655[] = {Value((num(i_41094) / n3_41086))}; invoke(t86654, NM(76), SITE(56411), t86655, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp3_167, undefined, t86653, uint32_t(3)); }), Value(57.0), Value(11.0), TX(5634), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t86649, NM(60), SITE(56412), t86650, uint32_t(6)); }); });
} }
{ Value q2_41095 = ({ const Value t86657 = self; ({ const Value t86658[] = {Value(({ Value t86659 = get(S37_41084, NM(1067), SITE(56413)); (num(t86659) / num(get(S37_41084, NM(252), SITE(56414)))); }))}; invoke(t86657, NM(76), SITE(56415), t86658, uint32_t(1)); }); });
for (; less(q2_41095, Value(97.0), 0); (void)(q2_41095 = add(q2_41095, Value(5.0)))) {
(void)({ const Value t86660 = p_41083; ({ const Value t86661[] = {TX(5634), Value(2.2), q2_41095, Value(50.6), add(q2_41095, Value(2.6)), Value(46.6)}; invoke(t86660, NM(195), SITE(56416), t86661, uint32_t(6)); }); });
} }
(void)({ const Value t86662 = p_41083; ({ const Value t86663[] = {add(add(TX(4805), get(S37_41084, NM(2435), SITE(56417))), TX(5545)), Value(0.0), Value(69.6), Value(7.4), TX(5634), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t86662, NM(565), SITE(56418), t86663, uint32_t(6)); }); });
(void)({ const Value t86664 = p_41083; ({ const Value t86665[] = {get(G.U_107, NM(86), SITE(56419)), Value(53.0), Value((-21.4)), Value(7.0), TX(5634), made(SHAPE(1081), {TX(32), Value(700.0), Value(21.0)})}; invoke(t86664, NM(60), SITE(56420), t86665, uint32_t(6)); }); });
return undefined;
}
// X 6630
Value w6071(const Call& c) { (void)c;     Value f3_41470 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_41470))));
}
// n 7565
Value w6145(const Call& c) { (void)c;      
return Value(11.0);
}
// lines 9372
Value w6242(const Call& c) { (void)c;   const Value c2_42177 = c.fn->held_()[0]; const Value X_42178 = c.fn->held_()[1]; const Value Y_42179 = c.fn->held_()[2]; const Value x_42172 = c.fn->held_()[3]; const Value m3_42174 = c.fn->held_()[4]; const Value dir_42176 = c.fn->held_()[5]; const Value y_42173 = c.fn->held_()[6];  Value l_42189 = c[0]; Value col_42190 = c[1]; Value w_42191 = c[2]; 
(void)({ const Value t89352 = c2_42177; invoke(t89352, NM(132), SITE(58394), nullptr, uint32_t(0)); });
for (Walk t89353(l_42189); t89353.next();) { Value q2_42192 = t89353.now();
(void)({ const Value t89354 = q2_42192; ({ const Value t89355[] = {Value(function(w6243, "", 2, {c2_42177, X_42178, Y_42179, x_42172, m3_42174, dir_42176, y_42173}, 2))}; invoke(t89354, NM(12), SITE(58395), t89355, uint32_t(1)); }); });
}
(void)({ const Value t89356 = col_42190; set(c2_42177, NM(131), t89356, SITE(58396)); t89356; });
(void)({ const Value t89357 = w_42191; set(c2_42177, NM(135), t89357, SITE(58397)); t89357; });
(void)({ const Value t89358 = c2_42177; invoke(t89358, NM(136), SITE(58398), nullptr, uint32_t(0)); });
return undefined;
}
// dam 11640
Value w6433(const Call& c) { Globals& G = *now_; (void)c;     Value K_43405 = c[0]; Value i_43406 = c[1]; Value T4_43407 = c[2]; 
const Value t92458 = K_43405; needObject(t92458); Value c2_43408 = get(t92458, NM(99), SITE(60407)); Value css11_43409 = get(t92458, NM(188), SITE(60408)); Value L2_43410 = get(t92458, NM(190), SITE(60409)); const Value t92459 = T4_43407; needObject(t92459); Value m3_43411 = get(t92459, NM(191), SITE(60410)); Value X_43412 = get(t92459, NM(76), SITE(60411)); Value y_43413 = get(t92459, NM(33), SITE(60412)); double w_43414 = (95.0 + (60.0 * num(({ const Value t92460 = T4_43407; ({ const Value t92461[] = {Value(1.0)}; invoke(t92460, NM(97), SITE(60413), t92461, uint32_t(1)); }); })))); double h4_43415 = 62.0; double top2_43416 = (num(y_43413) - (h4_43415 * num(m3_43411)));

(void)({ const Value t92462 = c2_43408; invoke(t92462, NM(132), SITE(60414), nullptr, uint32_t(0)); });
(void)({ const Value t92463 = c2_43408; ({ const Value t92464[] = {Value((num(X_43412) - (w_43414 * num(m3_43411)))), Value(top2_43416)}; invoke(t92463, NM(139), SITE(60415), t92464, uint32_t(2)); }); });
(void)({ const Value t92465 = c2_43408; ({ const Value t92466[] = {X_43412, Value((top2_43416 + (5.0 * num(m3_43411)))), add(X_43412, Value((w_43414 * num(m3_43411)))), Value(top2_43416)}; invoke(t92465, NM(322), SITE(60416), t92466, uint32_t(4)); }); });
(void)({ const Value t92467 = c2_43408; ({ const Value t92468[] = {add(X_43412, Value(((w_43414 * 0.6) * num(m3_43411)))), add(y_43413, Value((6.0 * num(m3_43411))))}; invoke(t92467, NM(138), SITE(60417), t92468, uint32_t(2)); }); });
(void)({ const Value t92469 = c2_43408; ({ const Value t92470[] = {Value((num(X_43412) - ((w_43414 * 0.6) * num(m3_43411)))), add(y_43413, Value((6.0 * num(m3_43411))))}; invoke(t92469, NM(138), SITE(60418), t92470, uint32_t(2)); }); });
(void)({ const Value t92471 = c2_43408; invoke(t92471, NM(137), SITE(60419), nullptr, uint32_t(0)); });
(void)({ const Value t92474 = ({ const Value t92472 = T4_43407; ({ const Value t92473[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t92472, NM(197), SITE(60420), t92473, uint32_t(1)); }); }); set(c2_43408, NM(49), t92474, SITE(60421)); t92474; });
(void)({ const Value t92475 = c2_43408; invoke(t92475, NM(134), SITE(60422), nullptr, uint32_t(0)); });
(void)({ const Value t92476 = get(T4_43407, NM(195), SITE(60423)); set(c2_43408, NM(131), t92476, SITE(60424)); t92476; });
(void)({ const double t92477 = 0.8; set(c2_43408, NM(135), Value(t92477), SITE(60425)); t92477; });
(void)({ const Value t92478 = c2_43408; invoke(t92478, NM(136), SITE(60426), nullptr, uint32_t(0)); });
(void)({ const Value t92479 = c2_43408; invoke(t92479, NM(54), SITE(60427), nullptr, uint32_t(0)); });
(void)({ const double t92480 = 0.3; set(c2_43408, NM(151), Value(t92480), SITE(60428)); t92480; });
(void)({ const Value t92481 = c2_43408; invoke(t92481, NM(132), SITE(60429), nullptr, uint32_t(0)); });
{ double e_43422 = (-5.0);
for (; (e_43422 <= 5.0); (e_43422 = (e_43422 + 1.0))) {
{
(void)({ const Value t92483 = c2_43408; ({ const Value t92484[] = {add(X_43412, Value((((e_43422 * w_43414) * 0.17) * num(m3_43411)))), Value((top2_43416 + (3.0 * num(m3_43411))))}; invoke(t92483, NM(139), SITE(60430), t92484, uint32_t(2)); }); });
(void)({ const Value t92485 = c2_43408; ({ const Value t92486[] = {add(X_43412, Value((((e_43422 * w_43414) * 0.11) * num(m3_43411)))), add(y_43413, Value((4.0 * num(m3_43411))))}; invoke(t92485, NM(138), SITE(60431), t92486, uint32_t(2)); }); });
}
} }
(void)({ const Value t92487 = c2_43408; invoke(t92487, NM(136), SITE(60432), nullptr, uint32_t(0)); });
(void)({ const Value t92488 = c2_43408; invoke(t92488, NM(61), SITE(60433), nullptr, uint32_t(0)); });
(void)({ const Value t92492 = ({ const Value t92489[] = {({ const Value t92490 = K_43405; ({ const Value t92491[] = {get(L2_43410, NM(238), SITE(60434)), G.WHITE5_408, Value((0.3 + (0.5 * num(get(L2_43410, NM(223), SITE(60435))))))}; invoke(t92490, NM(189), SITE(60436), t92491, uint32_t(3)); }); }), Value(0.75)}; call(css11_43409, undefined, t92489, uint32_t(2)); }); set(c2_43408, NM(49), t92492, SITE(60437)); t92492; });
if (less(({ const Value t92493 = T4_43407; ({ const Value t92494[] = {Value(2.0)}; invoke(t92493, NM(97), SITE(60438), t92494, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t92495 = c2_43408; ({ const Value t92496[] = {Value((num(X_43412) - 1.0)), Value((top2_43416 + (3.0 * num(m3_43411)))), Value(2.2), Value((h4_43415 * num(m3_43411)))}; invoke(t92495, NM(235), SITE(60439), t92496, uint32_t(4)); }); });
}
(void)f6434((-1.0), c2_43408, X_43412, w_43414, m3_43411, y_43413, h4_43415, top2_43416, i_43406, K_43405, L2_43410, T4_43407, css11_43409);
(void)f6434(1.0, c2_43408, X_43412, w_43414, m3_43411, y_43413, h4_43415, top2_43416, i_43406, K_43405, L2_43410, T4_43407, css11_43409);
{ double e_43423 = (-6.0);
for (; (e_43423 <= 6.0); (e_43423 = (e_43423 + 1.0))) {
{
Value a2_43424 = ({ const Value t92498 = L2_43410; ({ const Value t92499[] = {Value(((e_43423 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t92498, NM(171), SITE(60440), t92499, uint32_t(4)); }); });
if (less(a2_43424, Value(0.01), 1)) {
(void)({ const Value t92501 = ({ const Value t92500[] = {G.WARM5_409, Value((0.8 * num(a2_43424)))}; call(css11_43409, undefined, t92500, uint32_t(2)); }); set(c2_43408, NM(49), t92501, SITE(60441)); t92501; });
(void)({ const Value t92502 = c2_43408; ({ const Value t92503[] = {add(X_43412, Value((((e_43423 * w_43414) * 0.15) * num(m3_43411)))), Value((top2_43416 - 1.5)), Value(1.2), Value(1.2)}; invoke(t92502, NM(235), SITE(60442), t92503, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 13898
Value w6560(const Call& c) { Globals& G = *now_; (void)c;     Value K_44499 = c[0]; Value i_44500 = c[1]; Value T4_44501 = c[2]; 
Value g_44502 = ({ const Value t96037 = K_44499; ({ const Value t96038[] = {Value(0.5), get(T4_44501, NM(191), SITE(62839))}; invoke(t96037, NM(349), SITE(62840), t96038, uint32_t(2)); }); }); double m3_44503 = (num(get(T4_44501, NM(191), SITE(62841))) * num(g_44502)); double n3_44504 = (9.0 + double(i32((num(({ const Value t96039 = T4_44501; ({ const Value t96040[] = {Value(1.0)}; invoke(t96039, NM(97), SITE(62842), t96040, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_44505 = ({ const Value t96041[] = {K_44499, i_44500}; call(G.regionAt_440, undefined, t96041, uint32_t(2)); }); Value l_44506 = Value(array());
{ double e_44510 = 0.0;
for (; (e_44510 < n3_44504); (e_44510 = (e_44510 + 1.0))) {
{
double back4_44511 = double(i32(e_44510) & i32(1.0)); double a2_44512 = ({ double t96045 = ((e_44510 - (n3_44504 / 2.0)) * 10.5); (t96045 + (4.0 * (num(({ const Value t96043 = T4_44501; ({ const Value t96044[] = {Value(2.0), Value(e_44510)}; invoke(t96043, NM(97), SITE(62843), t96044, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back4_44511) && (a2_44512 > (-14.0))) && (a2_44512 < 24.0))) {
continue;
}
(void)({ const Value t96046 = l_44506; ({ const Value t96047[] = {listed({Value(a2_44512), Value((truthy(back4_44511) ? 3.4 : 0.0)), Value(e_44510)})}; invoke(t96046, NM(5), SITE(62844), t96047, uint32_t(1)); }); });
}
} }
(void)({ const Value t96048 = l_44506; ({ const Value t96049[] = {Value(function(w6561, "", 2, {}, 2))}; invoke(t96048, NM(21), SITE(62845), t96049, uint32_t(1)); }); });
Value P14_44507 = f89(K_44499, T4_44501, made(SHAPE(1145), {g_44502})); Value P1_44508 = f89(K_44499, T4_44501, made(SHAPE(1142), {g_44502, Value(1.6)})); Value house7_44509 = Value(function(w6562, "house7", 1, {K_44499, T4_44501, Value(m3_44503), i_44500}, 2));
(void)({ const Value t96050 = P14_44507; ({ const Value t96051[] = {listed({listed({Value((((-n3_44504) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_44504) * 5.6)), Value(3.6)}), listed({Value((n3_44504 * 5.6)), Value(3.6)}), listed({Value(((n3_44504 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_44501, NM(1106), SITE(62846)), Value(false)}; invoke(t96050, NM(203), SITE(62847), t96051, uint32_t(3)); }); });
(void)({ const Value t96052 = P14_44507; ({ const Value t96053[] = {Value((((-n3_44504) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44500, NM(72), SITE(62848))), 5.0))}; invoke(t96052, NM(221), SITE(62849), t96053, uint32_t(5)); }); });
for (Walk t96054(l_44506); t96054.next();) { Value q2_44518 = t96054.now();
if (truthy(element(q2_44518, 1.0))) {
(void)({ const Value t96055[] = {q2_44518}; call(house7_44509, undefined, t96055, uint32_t(1)); });
}
}
{ double e_44519 = 0.0;
for (; (e_44519 < 3.0); (e_44519 = (e_44519 + 1.0))) {
(void)({ const Value t96057 = P14_44507; ({ const Value t96058[] = {Value(({ double t96061 = (((-n3_44504) * 4.0) + ((e_44519 * n3_44504) * 3.7)); (t96061 + (6.0 * num(({ const Value t96059 = T4_44501; ({ const Value t96060[] = {Value(7.0), Value(e_44519)}; invoke(t96059, NM(97), SITE(62850), t96060, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t96062 = T4_44501; ({ const Value t96063[] = {Value(8.0), Value(e_44519)}; invoke(t96062, NM(97), SITE(62851), t96063, uint32_t(2)); }); }))))), TX(70), Value(({ double t96064 = e_44519; (t96064 + Jmod(num(get(i_44500, NM(72), SITE(62852))), 4.0)); }))}; invoke(t96057, NM(221), SITE(62853), t96058, uint32_t(5)); }); });
} }
(void)({ const Value t96065 = P1_44508; ({ const Value t96066[] = {Value((-6.0)), Value(function(w6563, "", 0, {P1_44508, i_44500, type_44505}, 2))}; invoke(t96065, NM(200), SITE(62854), t96066, uint32_t(2)); }); });
for (Walk t96067(l_44506); t96067.next();) { Value q2_44520 = t96067.now();
if (!truthy(element(q2_44520, 1.0))) {
(void)({ const Value t96068[] = {q2_44520}; call(house7_44509, undefined, t96068, uint32_t(1)); });
}
}
(void)({ const Value t96069 = P14_44507; ({ const Value t96070[] = {Value(((n3_44504 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(70), Value(3.0)}; invoke(t96069, NM(221), SITE(62855), t96070, uint32_t(5)); }); });
return undefined;
}
// amber 15504
Value w6696(const Call& c) { Globals& G = *now_; (void)c;     Value K_45179 = c[0]; Value q2_45180 = c[1]; Value T4_45181 = c[2]; 
if (!truthy(({ const Value t97567[] = {K_45179}; call(G.out_496, undefined, t97567, uint32_t(1)); }))) {
return undefined;
}
{ double e_45182 = 0.0;
for (; (e_45182 < 3.0); (e_45182 = (e_45182 + 1.0))) {
{
Value g_45183 = ({ const Value t97569[] = {K_45179, Value(14.0), Value(0.5), Value((num(({ const Value t97570 = T4_45181; ({ const Value t97571[] = {Value(e_45182)}; invoke(t97570, NM(97), SITE(63778), t97571, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97569, uint32_t(4)); });
(void)({ const Value t97572 = K_45179; ({ const Value t97573[] = {({ Value t97575 = ({ Value t97574 = get(q2_45180, NM(81), SITE(63779)); add(t97574, Value(((e_45182 - 1.0) * 7.0))); }); add(t97575, get(g_45183, NM(0), SITE(63780))); }), get(q2_45180, NM(74), SITE(63781)), ({ Obj* t97576 = object(6); copyInto(t97576, ({ const Value t97577 = K_45179; ({ const Value t97578[] = {({ Value t97579 = get(q2_45180, NM(78), SITE(63782)); add(t97579, Value(e_45182)); })}; invoke(t97577, NM(323), SITE(63783), t97578, uint32_t(1)); }); })); t97576->put(NM(84), TX(608)); t97576->put(NM(10), TX(915)); t97576->put(NM(85), get(g_45183, NM(85), SITE(63784))); t97576->put(NM(115), Value(3.0)); t97576->put(NM(116), ({ Value t97580 = listed({TX(6045), TX(6098), TX(6099)}); element(t97580, e_45182); })); Value{t97576}; })}; invoke(t97572, NM(96), SITE(63785), t97573, uint32_t(3)); }); });
}
} }
(void)({ G.art_5242; undefined; });
return undefined;
}
// combine 15929
Value w6733(const Call& c) { Globals& G = *now_; (void)c;     Value K_45426 = c[0]; Value q2_45427 = c[1]; Value T4_45428 = c[2]; 
Value doy_45429 = ({ const Value t98234[] = {K_45426}; call(G.doyOf_270, undefined, t98234, uint32_t(1)); }); bool on13_45430 = (less(doy_45429, Value(186.0), 1) && less(doy_45429, Value(236.0), 0));
Value g_45431 = ({ const Value t98235[] = {K_45426, Value(70.0), Value(1.5), Value((num(({ const Value t98236 = T4_45428; ({ const Value t98237[] = {Value(1.0)}; invoke(t98236, NM(97), SITE(64203), t98237, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98235, uint32_t(4)); }); Value X_45432 = ((on13_45430 && less(get(get(K_45426, NM(91), SITE(64207)), NM(463), SITE(64208)), Value(0.3), 0)) ? ({ Value t98238 = get(q2_45427, NM(81), SITE(64204)); add(t98238, get(g_45431, NM(0), SITE(64205))); }) : get(q2_45427, NM(81), SITE(64206))); Value d_45433 = (on13_45430 ? get(g_45431, NM(85), SITE(64209)) : Value(1.0)); const Value t98241 = listOf(({ const Value t98239 = T4_45428; ({ const Value t98240[] = {X_45432}; invoke(t98239, NM(6), SITE(64210), t98240, uint32_t(1)); }); })); Value x_45434 = element(t98241, 0.0); Value y_45435 = element(t98241, 1.0); Value P14_45436 = ({ Value t98243 = ({ Obj* t98242 = object(3); copyInto(t98242, T4_45428); t98242->put(NM(0), x_45434); t98242->put(NM(33), y_45435); Value{t98242}; }); f89(K_45426, t98243, made(SHAPE(171), {d_45433})); }); Value col_45437 = ({ Value t98244 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t98244, Jmod(std::fabs(num(get(q2_45427, NM(78), SITE(64211)))), 3.0)); });
(void)({ const Value t98245 = T4_45428; ({ const Value t98246[] = {x_45434, y_45435, Value(4.0)}; invoke(t98245, NM(281), SITE(64212), t98246, uint32_t(3)); }); });
if (!on13_45430) {
{
(void)({ const Value t98247 = K_45426; ({ const Value t98248[] = {made(SHAPE(415), {TX(1653), get(q2_45427, NM(81), SITE(64213)), Value(1.0), Value(0.0), Value(4.4), TX(6123), Value(0.0), Value(1.0), Value(true)}), get(q2_45427, NM(74), SITE(64214)), get(T4_45428, NM(1407), SITE(64215))}; invoke(t98247, NM(1442), SITE(64216), t98248, uint32_t(3)); }); });
(void)({ const Value t98249 = P14_45436; ({ const Value t98250[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t98249, NM(204), SITE(64217), t98250, uint32_t(5)); }); });
for (Walk t98251(listed({Value((-8.0)), Value((-4.0))})); t98251.next();) { Value a2_45438 = t98251.now();
(void)({ const Value t98252 = P14_45436; ({ const Value t98253[] = {a2_45438, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t98252, NM(207), SITE(64218), t98253, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t98254 = P14_45436; ({ const Value t98255[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_45437}; invoke(t98254, NM(203), SITE(64219), t98255, uint32_t(2)); }); });
(void)({ const Value t98256 = P14_45436; ({ const Value t98257[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t98256, NM(204), SITE(64220), t98257, uint32_t(5)); }); });
(void)({ const Value t98258 = P14_45436; ({ const Value t98259[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t98258, NM(207), SITE(64221), t98259, uint32_t(4)); }); });
(void)({ const Value t98260 = P14_45436; ({ const Value t98261[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t98260, NM(207), SITE(64222), t98261, uint32_t(4)); }); });
(void)({ const Value t98262 = P14_45436; ({ const Value t98263[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t98262, NM(207), SITE(64223), t98263, uint32_t(4)); }); });
(void)({ const Value t98264 = P14_45436; ({ const Value t98265[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t98264, NM(203), SITE(64224), t98265, uint32_t(2)); }); });
(void)({ const Value t98266 = P14_45436; ({ const Value t98267[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t98266, NM(207), SITE(64225), t98267, uint32_t(4)); }); });
{ double e_45439 = 0.0;
for (; (e_45439 < 3.0); (e_45439 = (e_45439 + 1.0))) {
{
double u_45440 = ({ double t98270 = (num(get(K_45426, NM(94), SITE(64226))) * 2.0); (t98270 + (({ double t98269 = e_45439; (t98269 * G.TAU6_260); }) / 3.0)); });
(void)({ const Value t98271 = P14_45436; ({ const Value t98272[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_45440) * 0.75))), Value((1.1 + (std::sin(u_45440) * 0.75)))})})}), get(P14_45436, NM(196), SITE(64227)), Value(1.0)}; invoke(t98271, NM(205), SITE(64228), t98272, uint32_t(3)); }); });
}
} }
{ double e_45441 = 0.0;
for (; (e_45441 < 7.0); (e_45441 = (e_45441 + 1.0))) {
{
Value u_45442 = ({ Value t98274 = get(K_45426, NM(94), SITE(64229)); f45(t98274, 0.4, e_45441, Value(7.0), undefined); });
(void)({ Value t98285 = get(K_45426, NM(99), SITE(64230)); Value t98286 = ({ const Value t98275 = P14_45436; ({ const Value t98276[] = {Value(((-4.0) - (num(u_45442) * 7.0)))}; invoke(t98275, NM(76), SITE(64231), t98276, uint32_t(1)); }); }); Value t98287 = ({ const Value t98277 = P14_45436; ({ const Value t98278[] = {Value((1.0 + (num(u_45442) * 1.6)))}; invoke(t98277, NM(198), SITE(64232), t98278, uint32_t(1)); }); }); double t98288 = ({ double t98279 = (0.3 + (1.5 * num(u_45442))); (t98279 * num(get(T4_45428, NM(191), SITE(64233)))); }); Value t98289 = ({ const Value t98280 = K_45426; ({ const Value t98281[] = {get(get(K_45426, NM(190), SITE(64234)), NM(238), SITE(64235)), ({ const Value t98282 = get(K_45426, NM(190), SITE(64236)); ({ const Value t98283[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t98282, NM(229), SITE(64237), t98283, uint32_t(1)); }); }), Value(0.7)}; invoke(t98280, NM(189), SITE(64238), t98281, uint32_t(3)); }); }); double t98290 = ({ double t98284 = (0.3 * (1.0 - num(u_45442))); (t98284 * Jmin(1.0, (num(u_45442) * 8.0))); }); f52(t98285, t98286, t98287, t98288, t98289, Value(t98290), Value(e_45441)); });
}
} }
return undefined;
}
// function 15977
Value w6738(const Call& c) { (void)c;     Value __45465 = c[0]; Value e_45466 = c[1]; 
return listed({Value(((-7.0) + ((num(e_45466) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_45466) * 0.525)))))});
}
// function 17654
Value w6792(const Call& c) { (void)c;     Value col_45665 = c[0]; Value n3_45666 = c[1]; 
return listed({({ const Value t98787 = ({ const Value t98785 = ({ const Value t98783 = ({ Arr* t98780 = array(1); spread(t98780, ({ const Value t98782 = ({ const Value t98781[] = {Value(12.0)}; call(global(NM(126), SITE(64501)), undefined, t98781, uint32_t(1)); }); invoke(t98782, NM(415), SITE(64502), nullptr, uint32_t(0)); })); Value{t98780}; }); ({ const Value t98784[] = {Value(function(w6793, "", 1, {n3_45666}, 2))}; invoke(t98783, NM(4), SITE(64503), t98784, uint32_t(1)); }); }); ({ const Value t98786[] = {Value(function(w6794, "", 1, {}, 2))}; invoke(t98785, NM(41), SITE(64504), t98786, uint32_t(1)); }); }); ({ const Value t98788[] = {TX(26)}; invoke(t98787, NM(42), SITE(64505), t98788, uint32_t(1)); }); }), col_45665});
}
// beside 18896
Value w6870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45919 = c[0]; Value s2_45920 = c[1]; Value v_45921 = c[2]; Value here3_45922 = c[3]; Value off3_45923 = c[4]; 
Value T4_45924 = get(self, NM(798), SITE(65153)); double me_45925 = Jmax(0.0, num(({ const Value t99482 = T4_45924; ({ const Value t99483[] = {get(T4_45924, NM(892), SITE(65154))}; invoke(t99482, NM(454), SITE(65155), t99483, uint32_t(1)); }); })));
for (Walk t99484(get(T4_45924, NM(156), SITE(65156))); t99484.next();) { Value o2_45931 = t99484.now();
if (truthy(({ const bool t99488 = (((less(get(o2_45931, NM(85), SITE(65157)), Value(0.0), 1) && !truthy(get(o2_45931, NM(547), SITE(65158)))) && !truthy(get(o2_45931, NM(497), SITE(65159)))) && !truthy(get(o2_45931, NM(2514), SITE(65160)))); !t99488 ? Value(t99488) : ({ const Value t99487 = get(o2_45931, NM(499), SITE(65161)); truthy(t99487) ? t99487 : ({ const Value t99486 = ({ const Value t99485 = get(o2_45931, NM(1322), SITE(65162)); !truthy(t99485) ? t99485 : get(get(get(T4_45924, NM(32), SITE(65163)), NM(62), SITE(65164)), NM(445), SITE(65165)); }); !truthy(t99486) ? t99486 : Value(less(v_45921, Value(45.0), 1)); }); }); }))) {
{
double d2_45932 = (num(get(o2_45931, NM(81), SITE(65166))) - num(s2_45920)); bool by2_45933 = ((((std::fabs(d2_45932) < 15.0) && less(v_45921, Value(25.0), 1)) && !truthy(off3_45923)) && (std::fabs((num(get(o2_45931, NM(6), SITE(65167))) - me_45925)) > 0.45));
(void)({ const Value t99492 = (by2_45933 ? add(({ const Value t99489 = get(o2_45931, NM(2542), SITE(65168)); truthy(t99489) ? t99489 : Value(0.0); }), dt_45919) : Value(Jmax(0.0, ({ Value t99491 = ({ const Value t99490 = get(o2_45931, NM(2542), SITE(65169)); truthy(t99490) ? t99490 : Value(0.0); }); (num(t99491) - (num(dt_45919) * 2.0)); })))); set(o2_45931, NM(2542), t99492, SITE(65170)); t99492; });
if (truthy(({ const Value t99500 = ({ const Value t99499 = ({ const Value t99498 = ({ const Value t99497 = ({ const Value t99496 = ({ const Value t99494 = ({ const Value t99493 = get(self, NM(2158), SITE(65171)); truthy(t99493) ? t99493 : get(o2_45931, NM(2145), SITE(65172)); }); truthy(t99494) ? t99494 : off3_45923; }); truthy(t99496) ? t99496 : Value(({ Value t99495 = get(T4_45924, NM(94), SITE(65173)); less(t99495, get(self, NM(1971), SITE(65174)), 0); })); }); truthy(t99497) ? t99497 : Value(less(v_45921, Value(25.0), 0)); }); truthy(t99498) ? t99498 : Value((std::fabs(d2_45932) > 35.0)); }); truthy(t99499) ? t99499 : Value((std::fabs((num(get(o2_45931, NM(141), SITE(65175))) - num(v_45921))) > 9.0)); }); truthy(t99500) ? t99500 : get(self, NM(2530), SITE(65176)); }))) {
continue;
}
bool may_45934 = (equal(get(here3_45922, NM(443), SITE(65177)), Value(0.0)) || (!truthy(get(get(get(T4_45924, NM(32), SITE(65178)), NM(62), SITE(65179)), NM(445), SITE(65180))) && equal(get(o2_45931, NM(499), SITE(65181)), TX(6166))));
if (((!may_45934 || !((less(get(self, NM(2534), SITE(65182)), Value(0.5), 1) && less(get(o2_45931, NM(1143), SITE(65183)), Value(2.0), 1)) || less(get(o2_45931, NM(2542), SITE(65184)), Value(1.5), 1))) || (less(get(o2_45931, NM(2543), SITE(65185)), Value(100000000.0), 0) && ({ Value t99501 = get(o2_45931, NM(2543), SITE(65186)); less(t99501, Value((num(v_45921) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t99506 = made(SHAPE(1194), {o2_45931, ({ const Value t99502 = self; ({ const Value t99503[] = {Value(2000.0), Value(6000.0)}; invoke(t99502, NM(404), SITE(65187), t99503, uint32_t(2)); }); }), ({ const Value t99504 = self; ({ const Value t99505[] = {Value(6.0), Value(10.0)}; invoke(t99504, NM(404), SITE(65188), t99505, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_45921}); set(self, NM(2158), t99506, SITE(65189)); t99506; });
(void)({ const Value t99508 = o2_45931; Value t99507 = get(t99508, NM(870), SITE(65190)); if (!truthy(t99507)) { t99507 = get(o2_45931, NM(1322), SITE(65192)); set(t99508, NM(870), t99507, SITE(65191)); } t99507; });
({ const Value t99509 = get(self, NM(2147), SITE(65193)); const Value t99511 = get(t99509, NM(2158), SITE(65194)); const double t99512 = (num(t99511) + 1.0); set(t99509, NM(2158), Value(t99512), SITE(65195)); t99512; });
}
}
}
Value r_45926 = get(self, NM(2158), SITE(65196));
(void)({ const bool t99513 = !!truthy(r_45926); set(self, NM(2531), Value(t99513), SITE(65197)); t99513; });
if (!truthy(r_45926)) {
return undefined;
}
Value o_45927 = get(r_45926, NM(80), SITE(65198)); double d_45928 = (num(get(o_45927, NM(81), SITE(65199))) - num(s2_45920));
(void)({ const Value t99514 = r_45926; const Value t99516 = get(t99514, NM(93), SITE(65200)); const Value t99517 = add(t99516, dt_45919); set(t99514, NM(93), t99517, SITE(65201)); t99517; });
(void)({ const Value t99518 = r_45926; const Value t99520 = get(t99518, NM(37), SITE(65202)); const double t99521 = (num(t99520) - (num(v_45921) * num(dt_45919))); set(t99518, NM(37), Value(t99521), SITE(65203)); t99521; });
(void)({ const Value t99522 = ((std::fabs(d_45928) > 70.0) ? add(get(r_45926, NM(1420), SITE(65204)), dt_45919) : Value(0.0)); set(r_45926, NM(1420), t99522, SITE(65205)); t99522; });
(void)({ const double t99523 = Jmax(num(get(r_45926, NM(141), SITE(65206))), num(v_45921)); set(r_45926, NM(141), Value(t99523), SITE(65207)); t99523; });
if ((!truthy(get(r_45926, NM(77), SITE(65208))) && (less(get(T4_45924, NM(2322), SITE(65209)), Value(7.0), 0) || (equal(get(T4_45924, NM(1432), SITE(65210)), Value(1.0)) && (me_45925 < 0.5))))) {
(void)({ const double t99525 = ((((d_45928 > (-3.0)) && ({ Value t99524 = get(o_45927, NM(565), SITE(65211)); less(t99524, add(v_45921, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_45926, NM(77), Value(t99525), SITE(65212)); t99525; });
} else {
if (truthy(({ const Value t99527 = ({ const Value t99526 = get(r_45926, NM(77), SITE(65213)); !truthy(t99526) ? t99526 : Value(less(get(T4_45924, NM(2322), SITE(65214)), Value(9.0), 1)); }); !truthy(t99527) ? t99527 : Value((std::fabs((num(get(T4_45924, NM(1432), SITE(65215))) - me_45925)) < 0.1)); }))) {
(void)({ const double t99528 = 0.0; set(r_45926, NM(77), Value(t99528), SITE(65216)); t99528; });
}
}
Value x_45929 = ({ const Value t99529 = get(r_45926, NM(77), SITE(65217)); truthy(t99529) ? t99529 : Value(((4.5 * std::sin((num(get(r_45926, NM(93), SITE(65218))) * 0.42))) + 1.5)); });
(void)({ const Value t99533 = ({ Value t99532 = ({ Value t99531 = ({ const Value t99530[] = {Value((0.11 * (num(x_45929) - d_45928))), Value((-2.4)), Value(2.4)}; call(G.clamp_25, undefined, t99530, uint32_t(3)); }); add(t99531, Value((0.6 * (num(v_45921) - num(get(o_45927, NM(141), SITE(65219))))))); }); add(t99532, Value((0.5 * num(get(self, NM(2534), SITE(65220)))))); }); set(o_45927, NM(2408), t99533, SITE(65221)); t99533; });
(void)({ const bool t99534 = (equal(get(o_45927, NM(493), SITE(65222)), Value(1.0)) && (me_45925 < 0.5)); set(o_45927, NM(882), Value(t99534), SITE(65223)); t99534; });
if (truthy(({ const bool t99538 = ((!truthy(get(r_45926, NM(1904), SITE(65224))) && ({ Value t99535 = get(o_45927, NM(2542), SITE(65225)); less(t99535, get(r_45926, NM(1336), SITE(65226)), 3); })) && !truthy(get(r_45926, NM(77), SITE(65227)))); !t99538 ? Value(t99538) : ({ const Value t99536 = get(T4_45924, NM(1296), SITE(65228)); ({ const Value t99537[] = {o_45927, Value(3.0), TX(2878)}; invoke(t99536, NM(2497), SITE(65229), t99537, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t99539 = true; set(r_45926, NM(1904), Value(t99539), SITE(65230)); t99539; });
(void)({ const double t99540 = 0.5; set(o_45927, NM(180), Value(t99540), SITE(65231)); t99540; });
(void)({ const double t99541 = 2.2; set(o_45927, NM(521), Value(t99541), SITE(65232)); t99541; });
({ const Value t99542 = get(self, NM(2147), SITE(65233)); const Value t99544 = get(t99542, NM(2171), SITE(65234)); const double t99545 = (num(t99544) + 1.0); set(t99542, NM(2171), Value(t99545), SITE(65235)); t99545; });
(void)({ const double t99549 = ({ Value t99548 = get(r_45926, NM(37), SITE(65236)); Jmin(num(t99548), num(({ const Value t99546 = self; ({ const Value t99547[] = {Value(1200.0), Value(3500.0)}; invoke(t99546, NM(404), SITE(65237), t99547, uint32_t(2)); }); }))); }); set(r_45926, NM(37), Value(t99549), SITE(65238)); t99549; });
(void)({ const Value t99553 = ({ Value t99552 = get(T4_45924, NM(94), SITE(65239)); add(t99552, ({ const Value t99550 = self; ({ const Value t99551[] = {Value(240.0), Value(540.0)}; invoke(t99550, NM(404), SITE(65240), t99551, uint32_t(2)); }); })); }); set(self, NM(1971), t99553, SITE(65241)); t99553; });
}
}
bool sign4_45930 = (less(get(o_45927, NM(2543), SITE(65242)), Value(100000000.0), 0) && ({ double t99557 = std::sqrt(({ double t99556 = Jpow(num(get(o_45927, NM(2543), SITE(65243))), 2.0); (t99556 + ({ double t99555 = (2.0 * num(get(o_45927, NM(569), SITE(65244)))); (t99555 * Jmax(0.0, ({ Value t99554 = get(o_45927, NM(2544), SITE(65245)); (num(t99554) - num(get(o_45927, NM(81), SITE(65246)))); }))); })); })); less(Value(t99557), add(get(o_45927, NM(141), SITE(65247)), Value(3.0)), 0); }));
if (truthy(({ const Value t99567 = ({ const Value t99564 = ({ const Value t99563 = ({ const Value t99562 = ({ const Value t99561 = ({ const Value t99560 = ({ const bool t99559 = sign4_45930; t99559 ? Value(t99559) : ({ const Value t99558 = get(here3_45922, NM(443), SITE(65248)); !truthy(t99558) ? t99558 : get(get(get(T4_45924, NM(32), SITE(65249)), NM(62), SITE(65250)), NM(445), SITE(65251)); }); }); truthy(t99560) ? t99560 : Value(less(get(r_45926, NM(37), SITE(65252)), Value(0.0), 0)); }); truthy(t99561) ? t99561 : Value(less(get(r_45926, NM(1420), SITE(65253)), Value(3.0), 1)); }); truthy(t99562) ? t99562 : Value(less(v_45921, Value(22.0), 0)); }); truthy(t99563) ? t99563 : Value((less(v_45921, Value((num(get(r_45926, NM(141), SITE(65254))) - 5.0)), 0) && !truthy(get(r_45926, NM(77), SITE(65255))))); }); truthy(t99564) ? t99564 : off3_45923; }); truthy(t99567) ? t99567 : Value(!truthy(({ const Value t99565 = get(T4_45924, NM(156), SITE(65256)); ({ const Value t99566[] = {o_45927}; invoke(t99565, NM(241), SITE(65257), t99566, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t99568 = ({ 0.0; undefined; }); set(o_45927, NM(2408), t99568, SITE(65258)); t99568; });
(void)({ const bool t99569 = false; set(o_45927, NM(882), Value(t99569), SITE(65259)); t99569; });
(void)({ const bool t99570 = true; set(o_45927, NM(2145), Value(t99570), SITE(65260)); t99570; });
Value to_45935 = ((({ double t99571 = (num(get(o_45927, NM(38), SITE(65261))) * 0.95); less(Value(t99571), add(v_45921, Value(7.0)), 1); }) && (d_45928 > (-8.0))) ? add(v_45921, Value(9.0)) : Value((num(v_45921) - 7.0))); double lim9_45936 = (num(get(here3_45922, NM(443), SITE(65262))) / 3.6);
if ((!sign4_45930 && less(get(r_45926, NM(1420), SITE(65263)), Value(3.0), 2))) {
{
(void)({ const double t99572 = Jmin(num(get(o_45927, NM(565), SITE(65264))), num(to_45935)); set(o_45927, NM(445), Value(t99572), SITE(65265)); t99572; });
if (truthy(({ const double t99573 = lim9_45936; !truthy(t99573) ? Value(t99573) : Value(equal(get(o_45927, NM(499), SITE(65266)), TX(6166))); }))) {
(void)({ const Value t99575 = ({ const Value t99574[] = {Value((num(to_45935) / lim9_45936)), Value(1.0), Value(2.4)}; call(G.clamp_25, undefined, t99574, uint32_t(3)); }); set(o_45927, NM(454), t99575, SITE(65267)); t99575; });
}
}
}
(void)({ const double t99576 = 0.0; set(o_45927, NM(2273), Value(t99576), SITE(65268)); t99576; });
(void)({ const Value t99577 = null; set(self, NM(2158), t99577, SITE(65269)); t99577; });
(void)({ const bool t99578 = false; set(self, NM(2531), Value(t99578), SITE(65270)); t99578; });
(void)({ const double t99580 = ({ Value t99579 = get(self, NM(1971), SITE(65271)); Jmax(num(t99579), num(add(get(T4_45924, NM(94), SITE(65272)), Value(60.0)))); }); set(self, NM(1971), Value(t99580), SITE(65273)); t99580; });
}
}
return undefined;
}
// run 18998
Value w6877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45975 = c[0]; Value s2_45976 = c[1]; Value v_45977 = c[2]; 
Value T4_45978 = get(self, NM(798), SITE(65345)); Value c2_45979 = get(self, NM(2530), SITE(65346));
(void)({ const Value t99660 = c2_45979; const Value t99662 = get(t99660, NM(93), SITE(65347)); const Value t99663 = add(t99662, dt_45975); set(t99660, NM(93), t99663, SITE(65348)); t99663; });
(void)({ const Value t99666 = ({ const Value t99664 = get(c2_45979, NM(156), SITE(65349)); ({ const Value t99665[] = {Value(function(w6878, "", 1, {T4_45978}, 2))}; invoke(t99664, NM(4), SITE(65350), t99665, uint32_t(1)); }); }); set(c2_45979, NM(156), t99666, SITE(65351)); t99666; });
Value cops_45980 = ({ const Value t99667 = get(c2_45979, NM(156), SITE(65352)); ({ const Value t99668[] = {Value(function(w6879, "", 1, {}, 2))}; invoke(t99667, NM(4), SITE(65353), t99668, uint32_t(1)); }); }); Value last3_45981 = ({ Value t99669 = get(c2_45979, NM(156), SITE(65354)); element(t99669, (num(lengthOf(get(c2_45979, NM(156), SITE(65355)), SITE(65356))) - 1.0)); });
if (!truthy(lengthOf(cops_45980, SITE(65357)))) {
{
(void)({ const Value t99670 = null; set(self, NM(2530), t99670, SITE(65358)); t99670; });
return undefined;
}
}
for (Walk t99671(get(T4_45978, NM(156), SITE(65359))); t99671.next();) { Value o_45985 = t99671.now();
if (((({ Value t99672 = get(o_45985, NM(85), SITE(65360)); equal(t99672, get(c2_45979, NM(85), SITE(65361))); }) && !truthy(get(o_45985, NM(499), SITE(65362)))) && !truthy(get(o_45985, NM(497), SITE(65363))))) {
for (Walk t99673(get(c2_45979, NM(156), SITE(65364))); t99673.next();) { Value q2_45986 = t99673.now();
{
double x_45987 = ({ double t99675 = ({ Value t99674 = get(o_45985, NM(81), SITE(65365)); (num(t99674) - num(get(q2_45986, NM(81), SITE(65366)))); }); (t99675 * num(get(c2_45979, NM(85), SITE(65367)))); });
if (((x_45987 > (-14.0)) && (x_45987 < (num(get(q2_45986, NM(141), SITE(65368))) * 5.5)))) {
{
(void)({ const double t99677 = Jmax(num(({ const Value t99676 = get(o_45985, NM(2515), SITE(65369)); truthy(t99676) ? t99676 : Value(0.0); })), 0.8); set(o_45985, NM(2515), Value(t99677), SITE(65370)); t99677; });
break;
}
}
}
}
}
}

if (less(get(c2_45979, NM(85), SITE(65371)), Value(0.0), 0)) {
(void)f6880(get(c2_45979, NM(2067), SITE(65372)), c2_45979);
}
if (less(get(c2_45979, NM(85), SITE(65373)), Value(0.0), 1)) {
{
Value tail3_45993 = ({ const Value t99678 = cops_45980; ({ const Value t99679[] = {Value(function(w6881, "", 1, {s2_45976}, 2))}; invoke(t99678, NM(326), SITE(65374), t99679, uint32_t(1)); }); });
(void)({ const Value t99680 = (truthy(tail3_45993) ? add(get(c2_45979, NM(1351), SITE(65375)), dt_45975) : Value(0.0)); set(c2_45979, NM(1351), t99680, SITE(65376)); t99680; });
if ((!truthy(get(c2_45979, NM(820), SITE(65377))) && (({ Value t99681 = add(v_45977, Value(7.0)); less(t99681, get(c2_45979, NM(38), SITE(65378)), 1); }) || ({ Value t99683 = get(c2_45979, NM(1351), SITE(65379)); less(t99683, Value((truthy(({ const Value t99682 = tail3_45993; !truthy(t99682) ? t99682 : Value(((num(get(tail3_45993, NM(141), SITE(65380))) - num(v_45977)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t99684 = true; set(c2_45979, NM(820), Value(t99684), SITE(65381)); t99684; });
}
if (truthy(get(c2_45979, NM(820), SITE(65382)))) {
for (Walk t99685(get(c2_45979, NM(156), SITE(65383))); t99685.next();) { Value o_45995 = t99685.now();
{
if (({ Value t99687 = get(o_45995, NM(81), SITE(65384)); less(t99687, Value(({ double t99686 = (num(s2_45976) - 9.0); (t99686 - (Jpow(Jmax(0.0, (num(get(o_45995, NM(141), SITE(65385))) - num(v_45977))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t99688 = 1.0; set(o_45995, NM(896), Value(t99688), SITE(65386)); t99688; });
} else {
if (({ Value t99689 = get(o_45995, NM(81), SITE(65387)); less(t99689, Value((num(s2_45976) - 5.0)), 1); })) {
(void)({ const double t99690 = 0.0; set(o_45995, NM(896), Value(t99690), SITE(65388)); t99690; });
}
}
}
}
}
if (!truthy(get(c2_45979, NM(820), SITE(65389)))) {
{
Value V3_45996 = ({ const Value t99691[] = {Value(({ Value t99692 = get(c2_45979, NM(2067), SITE(65390)); Jmax(num(t99692), num(add(v_45977, Value(13.0)))); })), Value(25.0), get(c2_45979, NM(38), SITE(65391))}; call(G.clamp_25, undefined, t99691, uint32_t(3)); });
for (Walk t99693(get(c2_45979, NM(156), SITE(65392))); t99693.next();) { Value o_45997 = t99693.now();
if ((({ Value t99694 = get(o_45997, NM(81), SITE(65393)); less(t99694, add(s2_45976, Value(60.0)), 0); }) && !truthy(get(o_45997, NM(547), SITE(65394))))) {
(void)({ const Value t99696 = ({ const Value t99695 = V3_45996; set(o_45997, NM(565), t99695, SITE(65395)); t99695; }); set(o_45997, NM(445), t99696, SITE(65396)); t99696; });
}
}
(void)f6880(V3_45996, c2_45979);
}
}
if (truthy(({ const Value t99698 = get(c2_45979, NM(820), SITE(65397)); !truthy(t99698) ? t99698 : Value(({ Value t99697 = get(last3_45981, NM(81), SITE(65398)); less(t99697, Value((num(s2_45976) - 420.0)), 0); })); }))) {
{
for (Walk t99699(get(c2_45979, NM(156), SITE(65399))); t99699.next();) { Value o_45998 = t99699.now();
if (truthy(get(o_45998, NM(896), SITE(65400)))) {
(void)({ const double t99700 = 0.0; set(o_45998, NM(305), Value(t99700), SITE(65401)); t99700; });
}
}
}
}
if (truthy(({ const Value t99706 = ({ const Value t99701 = get(c2_45979, NM(156), SITE(65402)); ({ const Value t99702[] = {Value(function(w6882, "", 1, {s2_45976}, 2))}; invoke(t99701, NM(268), SITE(65403), t99702, uint32_t(1)); }); }); truthy(t99706) ? t99706 : ({ const bool t99705 = less(get(c2_45979, NM(93), SITE(65404)), Value(240.0), 1); !t99705 ? Value(t99705) : ({ const Value t99703 = get(c2_45979, NM(156), SITE(65405)); ({ const Value t99704[] = {Value(function(w6883, "", 1, {s2_45976}, 2))}; invoke(t99703, NM(268), SITE(65406), t99704, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t99708 = ({ const Value t99707 = self; invoke(t99707, NM(1274), SITE(65407), nullptr, uint32_t(0)); }); less(t99708, get(get(get(T4_45978, NM(798), SITE(65408)), NM(2530), SITE(65409)), NM(82), SITE(65410)), 0); })) {
(void)({ const Value t99709 = self; ({ const Value t99710[] = {s2_45976, v_45977, c2_45979}; invoke(t99709, NM(418), SITE(65411), t99710, uint32_t(3)); }); });
}
for (Walk t99711(get(c2_45979, NM(156), SITE(65412))); t99711.next();) { Value o_46001 = t99711.now();
{
Value i_46002 = ({ const Value t99712 = get(T4_45978, NM(156), SITE(65413)); ({ const Value t99713[] = {o_46001}; invoke(t99712, NM(328), SITE(65414), t99713, uint32_t(1)); }); });
if ((less(i_46002, Value(0.0), 3) && ({ Value t99714 = get(o_46001, NM(81), SITE(65415)); less(t99714, add(s2_45976, Value(200.0)), 1); }))) {
(void)({ const Value t99715 = get(T4_45978, NM(156), SITE(65416)); ({ const Value t99716[] = {i_46002, Value(1.0)}; invoke(t99715, NM(284), SITE(65417), t99716, uint32_t(2)); }); });
}
}
}
(void)({ const Value t99717 = null; set(self, NM(2530), t99717, SITE(65418)); t99717; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t99718 = get(c2_45979, NM(156), SITE(65419)); ({ const Value t99719[] = {Value(function(w6884, "", 1, {s2_45976}, 2))}; invoke(t99718, NM(268), SITE(65420), t99719, uint32_t(1)); }); }))) {
{
for (Walk t99720(get(c2_45979, NM(156), SITE(65421))); t99720.next();) { Value o_46004 = t99720.now();
{
Value i_46005 = ({ const Value t99721 = get(T4_45978, NM(156), SITE(65422)); ({ const Value t99722[] = {o_46004}; invoke(t99721, NM(328), SITE(65423), t99722, uint32_t(1)); }); });
if (less(i_46005, Value(0.0), 3)) {
(void)({ const Value t99723 = get(T4_45978, NM(156), SITE(65424)); ({ const Value t99724[] = {i_46005, Value(1.0)}; invoke(t99723, NM(284), SITE(65425), t99724, uint32_t(2)); }); });
}
}
}
(void)({ const Value t99725 = null; set(self, NM(2530), t99725, SITE(65426)); t99725; });
}
}
}
return undefined;
}
// function 19135
Value w6901(const Call& c) { (void)c;   const Value S37_46062 = c.fn->held_()[0]; const Value M6_46063 = c.fn->held_()[1]; const Value T4_46061 = c.fn->held_()[2];  Value o_46071 = c[0]; 
return Value(((((!truthy(get(o_46071, NM(497), SITE(65627))) && !truthy(({ const Value t99941 = S37_46062; ({ const Value t99942[] = {o_46071}; invoke(t99941, NM(10), SITE(65628), t99942, uint32_t(1)); }); }))) && !truthy(({ const Value t99943 = M6_46063; ({ const Value t99944[] = {o_46071}; invoke(t99943, NM(10), SITE(65629), t99944, uint32_t(1)); }); }))) && !equal(get(o_46071, NM(107), SITE(65630)), TX(1826))) && (f6899(o_46071, T4_46061) < 450.0)));
}
// constructor 21317
Value w7052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_47082 = c[0]; Value n3_47083 = c[1]; Value R3_47084 = c[2]; Value dx_47085 = c[3]; 
(void)({ const Value t102942 = sd_47082; set(self, NM(1561), t102942, SITE(69083)); t102942; });
(void)({ const Value t102943 = n3_47083; set(self, NM(86), t102943, SITE(69084)); t102943; });
(void)({ const Value t102944 = R3_47084; set(self, NM(65), t102944, SITE(69085)); t102944; });
(void)({ const Value t102945 = dx_47085; set(self, NM(193), t102945, SITE(69086)); t102945; });
(void)({ const Value t102949 = ({ const Value t102947 = ({ const Value t102946[] = {Value(1024.0)}; construct(global(NM(1104), SITE(69087)), t102946, uint32_t(1)); }); ({ const Value t102948[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t102947, NM(134), SITE(69088), t102948, uint32_t(1)); }); }); set(self, NM(78), t102949, SITE(69089)); t102949; });
(void)({ const Value t102951 = ({ const Value t102950[] = {Value(1024.0)}; construct(global(NM(485), SITE(69090)), t102950, uint32_t(1)); }); set(self, NM(155), t102951, SITE(69091)); t102951; });
(void)({ const Value t102952 = construct(global(NM(369), SITE(69092)), nullptr, uint32_t(0)); set(self, NM(2409), t102952, SITE(69093)); t102952; });
return self;
}
// hug 21788
Value w7144(const Call& c) { Globals& G = *now_; (void)c;     Value t_47229 = c[0]; 
return made(SHAPE(566), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t103169[] = {Value((num(t_47229) * 5.0))}; call(G.sin2_668, undefined, t103169, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// function 25776
Value w7262(const Call& c) { (void)c;   const double r_47627 = num(c.fn->held_()[0]); const Value v2_47626 = c.fn->held_()[1]; const bool on13_47628 = truthy(c.fn->held_()[2]);  Value __47629 = c[0]; Value i_47630 = c[1]; 
{ double e_47631 = (-r_47627);
for (; (e_47631 <= r_47627); (e_47631 = (e_47631 + 1.0))) {
if (equal(({ const Value t103840 = element(v2_47626, add(i_47630, Value(e_47631))); !t103840.none() ? t103840 : element(v2_47626, i_47630); }), Value(on13_47628))) {
return Value(on13_47628);
}
} }
return Value(!on13_47628);
}
// r 25890
Value w7284(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47719 = c.fn->held_()[0]; const double id_47737 = num(c.fn->held_()[1]);  Value n4_47740 = c[0]; 
return ({ const Value t104084[] = {get(w_47719, NM(72), SITE(69639)), add(Value(964.0), n4_47740), Value(id_47737)}; call(G.hash_29, undefined, t104084, uint32_t(3)); });
}
// function 26233
Value w7339(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47882 = c.fn->held_()[0];  Value a2_47883 = c[0]; 
return ({ const Value t104390 = ({ const Value t104387 = ({ const Value t104384 = get(a2_47883, NM(404), SITE(69901)); !truthy(t104384) ? t104384 : Value(!truthy(get(a2_47883, NM(896), SITE(69902)))); }); !truthy(t104387) ? t104387 : Value(less(({ const Value t104385[] = {Value(({ Value t104386 = get(a2_47883, NM(0), SITE(69903)); (num(t104386) - num(get(q2_47882, NM(0), SITE(69904)))); }))}; call(G.abs5_858, undefined, t104385, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t104390) ? t104390 : Value(less(({ const Value t104388[] = {Value(({ Value t104389 = get(a2_47883, NM(74), SITE(69905)); (num(t104389) - num(get(q2_47882, NM(74), SITE(69906)))); }))}; call(G.abs5_858, undefined, t104388, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 26709
Value w7356(const Call& c) { (void)c;   const Value s2_47941 = c.fn->held_()[0];  Value i_47942 = c[0]; 
return ({ const Value t104747[] = {({ const Value t104748 = s2_47941; ({ const Value t104749[] = {i_47942, add(i_47942, Value(2.0))}; invoke(t104748, NM(187), SITE(70195), t104749, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(70194)), undefined, t104747, uint32_t(2)); });
}
// function 27977
Value w7462(const Call& c) { (void)c;   const Value S37_48321 = c.fn->held_()[0];  Value a2_48340 = c[0]; 
return ({ const Value t106327 = a2_48340; ({ const Value t106328[] = {({ const Value t106329 = S37_48321; ({ const Value t106330[] = {TX(711), TX(667), TX(47)}; invoke(t106329, NM(887), SITE(71567), t106330, uint32_t(3)); }); }), Value(3.0)}; invoke(t106327, NM(890), SITE(71568), t106328, uint32_t(2)); }); });
}
// function 32449
static Sleeper g7534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48543 = c[0]; 
Value a2_48544 = ({ const Value t107614 = S37_48543; ({ const Value t107615[] = {TX(653), TX(35)}; invoke(t107614, NM(888), SITE(72494), t107615, uint32_t(2)); }); }); Value b_48545 = ({ const Value t107616 = S37_48543; ({ const Value t107617[] = {TX(867), TX(35)}; invoke(t107616, NM(888), SITE(72495), t107617, uint32_t(2)); }); });
(void)({ const Value t107618 = b_48545; const Value t107620 = get(t107618, NM(0), SITE(72496)); const double t107621 = (num(t107620) - 1.0); set(t107618, NM(0), Value(t107621), SITE(72497)); t107621; });
(void)(co_await Each{({ const Value t107622 = S37_48543; ({ const Value t107623[] = {({ const Value t107624 = a2_48544; ({ const Value t107625[] = {Value((num(get(S37_48543, NM(0), SITE(72498))) - 0.6)), get(S37_48543, NM(74), SITE(72499))}; invoke(t107624, NM(886), SITE(72500), t107625, uint32_t(2)); }); }), ({ const Value t107626 = b_48545; ({ const Value t107627[] = {add(get(S37_48543, NM(0), SITE(72501)), Value(0.6)), get(S37_48543, NM(74), SITE(72502))}; invoke(t107626, NM(886), SITE(72503), t107627, uint32_t(2)); }); })}; invoke(t107622, NM(232), SITE(72504), t107623, uint32_t(2)); }); })});
(void)({ const double t107628 = 1.0; set(a2_48544, NM(85), Value(t107628), SITE(72505)); t107628; });
(void)({ const double t107629 = (-1.0); set(b_48545, NM(85), Value(t107629), SITE(72506)); t107629; });
(void)({ const Value t107630 = S37_48543; ({ const Value t107631[] = {TX(904), Value((-20.0)), a2_48544}; invoke(t107630, NM(870), SITE(72507), t107631, uint32_t(3)); }); });
{ double i_48546 = 0.0;
for (; (i_48546 < 4.0); (i_48546 = (i_48546 + 1.0))) {
(void)(co_await Each{({ const Value t107633 = S37_48543; ({ const Value t107634[] = {({ const Value t107635 = a2_48544; ({ const Value t107636[] = {(truthy(double(i32(i_48546) & i32(1.0))) ? TX(904) : TX(922)), ({ const Value t107637 = S37_48543; ({ const Value t107638[] = {Value(2.0), Value(4.0)}; invoke(t107637, NM(86), SITE(72508), t107638, uint32_t(2)); }); })}; invoke(t107635, NM(890), SITE(72509), t107636, uint32_t(2)); }); }), ({ const Value t107639 = b_48545; ({ const Value t107640[] = {(truthy(double(i32(i_48546) & i32(1.0))) ? TX(743) : TX(904)), ({ const Value t107641 = S37_48543; ({ const Value t107642[] = {Value(2.0), Value(4.0)}; invoke(t107641, NM(86), SITE(72510), t107642, uint32_t(2)); }); })}; invoke(t107639, NM(890), SITE(72511), t107640, uint32_t(2)); }); })}; invoke(t107633, NM(232), SITE(72512), t107634, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t107643 = S37_48543; ({ const Value t107644[] = {Value(0.6)}; invoke(t107643, NM(571), SITE(72513), t107644, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107645 = S37_48543; ({ const Value t107646[] = {({ const Value t107647 = a2_48544; ({ const Value t107648[] = {TX(773), Value(2.4)}; invoke(t107647, NM(890), SITE(72514), t107648, uint32_t(2)); }); }), ({ const Value t107649 = b_48545; ({ const Value t107650[] = {TX(922), Value(2.4), made(SHAPE(171), {Value(1.0)})}; invoke(t107649, NM(890), SITE(72515), t107650, uint32_t(3)); }); })}; invoke(t107645, NM(232), SITE(72516), t107646, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107651 = a2_48544; ({ const Value t107652[] = {Value((num(get(b_48545, NM(0), SITE(72517))) - 0.45)), get(S37_48543, NM(74), SITE(72518))}; invoke(t107651, NM(886), SITE(72519), t107652, uint32_t(2)); }); })});
(void)({ const double t107653 = (-1.0); set(b_48545, NM(85), Value(t107653), SITE(72520)); t107653; });
(void)(co_await Each{({ const Value t107654 = S37_48543; ({ const Value t107655[] = {({ const Value t107656 = a2_48544; ({ const Value t107657[] = {TX(1097), Value(3.5)}; invoke(t107656, NM(890), SITE(72521), t107657, uint32_t(2)); }); }), ({ const Value t107658 = b_48545; ({ const Value t107659[] = {TX(1097), Value(3.5)}; invoke(t107658, NM(890), SITE(72522), t107659, uint32_t(2)); }); })}; invoke(t107654, NM(232), SITE(72523), t107655, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107660 = S37_48543; ({ const Value t107661[] = {({ const Value t107662 = a2_48544; ({ const Value t107663[] = {Value(1.0)}; invoke(t107662, NM(892), SITE(72524), t107663, uint32_t(1)); }); }), ({ const Value t107664 = b_48545; ({ const Value t107665[] = {Value(1.0)}; invoke(t107664, NM(892), SITE(72525), t107665, uint32_t(1)); }); })}; invoke(t107660, NM(232), SITE(72526), t107661, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t107666 = S37_48543; ({ const Value t107667[] = {({ const Value t107668 = b_48545; ({ const Value t107669[] = {Value(1.0), made(SHAPE(169), {Value(1.9)})}; invoke(t107668, NM(892), SITE(72527), t107669, uint32_t(2)); }); })}; invoke(t107666, NM(283), SITE(72528), t107667, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107670 = a2_48544; ({ const Value t107671[] = {TX(907), Value(2.0)}; invoke(t107670, NM(890), SITE(72529), t107671, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107672 = a2_48544; ({ const Value t107673[] = {TX(743), Value(3.0)}; invoke(t107672, NM(890), SITE(72530), t107673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107674 = a2_48544; ({ const Value t107675[] = {Value(1.0), made(SHAPE(169), {Value(1.8)})}; invoke(t107674, NM(892), SITE(72531), t107675, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w7534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 33893
Value w7623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48834 = restArgs(c, 0); 
if (truthy(({ const bool t108992 = equal(lengthOf(l_48834, SITE(73540)), Value(1.0)); !t108992 ? Value(t108992) : ({ const Value t108990 = global(NM(126), SITE(73541)); ({ const Value t108991[] = {element(l_48834, 0.0)}; invoke(t108990, NM(1505), SITE(73542), t108991, uint32_t(1)); }); }); }))) {
(void)(l_48834 = element(l_48834, 0.0));
}
return ({ Value t108995 = l_48834; element(t108995, double(i32(({ Value t108994 = ({ const Value t108993 = self; invoke(t108993, NM(97), SITE(73543), nullptr, uint32_t(0)); }); (num(t108994) * num(lengthOf(l_48834, SITE(73544)))); })) | i32(0.0))); });
}
// function 34570
Value w7742(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_49215 = c[0]; 
return ({ const Value t110151 = self; ({ const Value t110152[] = {a2_49215}; invoke(t110151, NM(817), SITE(74596), t110152, uint32_t(1)); }); });
}
// Y 34655
double f7760(Value v_49259, Value y_49251, Value m3_49252) { 
return (num(y_49251) - (num(v_49259) * num(m3_49252)));
}
Value w7760(const Call& c) { (void)c; const Value y_49251 = c.fn->held_()[0]; const Value m3_49252 = c.fn->held_()[1]; return Value(f7760(c[0], y_49251, m3_49252)); }
// chair 34813
Value w7783(const Call& c) { Globals& G = *now_; (void)c;     Value K_49420 = c[0]; Value a2_49421 = c[1]; Value x_49422 = c[2]; Value y_49423 = c[3]; Value m3_49424 = c[4]; Value t_49425 = c[5]; Value line8_49426 = c[6]; 
Value P14_49427 = ({ const Value t110488[] = {K_49420, a2_49421, x_49422, y_49423, m3_49424, line8_49426}; call(G.pen2_997, undefined, t110488, uint32_t(6)); }); Value q2_49428 = ({ const Value t110489[] = {({ const Value t110490 = get(a2_49421, NM(121), SITE(74801)); truthy(t110490) ? t110490 : TX(6310); })}; call(t_49425, undefined, t110489, uint32_t(1)); });
(void)({ const Value t110491 = P14_49427; ({ const Value t110492[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_49428, Value(0.06)}; invoke(t110491, NM(195), SITE(74802), t110492, uint32_t(3)); }); });
(void)({ const Value t110493 = P14_49427; ({ const Value t110494[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110495[] = {TX(376)}; call(t_49425, undefined, t110495, uint32_t(1)); }), Value(0.025)}; invoke(t110493, NM(195), SITE(74803), t110494, uint32_t(3)); }); });
(void)({ const Value t110496 = P14_49427; ({ const Value t110497[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t110498[] = {TX(376)}; call(t_49425, undefined, t110498, uint32_t(1)); }), Value(0.025)}; invoke(t110496, NM(195), SITE(74804), t110497, uint32_t(3)); }); });
return undefined;
}
// fight 35018
Value w7817(const Call& c) { Globals& G = *now_; (void)c;     Value K_49697 = c[0]; Value a2_49698 = c[1]; Value x_49699 = c[2]; Value y_49700 = c[3]; Value m3_49701 = c[4]; Value t_49702 = c[5]; 
Value P14_49703 = ({ const Value t110866[] = {K_49697, a2_49698, x_49699, y_49700, m3_49701}; call(G.pen2_997, undefined, t110866, uint32_t(5)); });
(void)({ const Value t110867 = get(K_49697, NM(99), SITE(74987)); invoke(t110867, NM(54), SITE(74988), nullptr, uint32_t(0)); });
{ double i_49704 = 0.0;
for (; (i_49704 < 6.0); (i_49704 = (i_49704 + 1.0))) {
{
(void)({ const double t110869 = 0.3; set(get(K_49697, NM(99), SITE(74989)), NM(151), Value(t110869), SITE(74990)); t110869; });
(void)({ const Value t110870 = P14_49703; ({ const Value t110871[] = {Value((0.5 * std::sin(({ double t110872 = (num(get(K_49697, NM(94), SITE(74991))) * 6.0); (t110872 + (i_49704 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t110873 = (num(get(K_49697, NM(94), SITE(74992))) * 7.0); (t110873 + i_49704); }))))), Value(0.16), ({ const Value t110874[] = {TX(6323)}; call(t_49702, undefined, t110874, uint32_t(1)); }), Value(false)}; invoke(t110870, NM(207), SITE(74993), t110871, uint32_t(5)); }); });
}
} }
(void)({ const Value t110875 = get(K_49697, NM(99), SITE(74994)); invoke(t110875, NM(61), SITE(74995), nullptr, uint32_t(0)); });
return undefined;
}
// draw 35206
Value w7841(const Call& c) { (void)c;   const Value K_49846 = c.fn->held_()[0]; const Value g_49847 = c.fn->held_()[1];   
return f1418(K_49846, g_49847);
}
// function 44702
Value w8166(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51595 = c.fn->held_()[0]; const Value ph_51594 = c.fn->held_()[1]; const Value s22_51596 = c.fn->held_()[2]; const Value W6_51592 = c.fn->held_()[3];  Value x_51597 = c[0]; Value y_51598 = c[1]; 
Value m3_51599 = ({ const Value t114564[] = {add(Value((num(x_51597) * 0.24)), s2_51595), Value(({ double t114565 = (num(y_51598) * 0.3); (t114565 + (num(ph_51594) * 0.02)); }))}; call(G.fb_1196, undefined, t114564, uint32_t(2)); }); Value f3_51600 = ({ const Value t114566[] = {add(Value((num(x_51597) * 0.7)), s22_51596), Value(({ double t114567 = (num(y_51598) * 1.1); (t114567 + (num(ph_51594) * 0.03)); }))}; call(G.fb_1196, undefined, t114566, uint32_t(2)); }); double u_51601 = (((num(x_51597) / num(W6_51592)) - 0.5) * 2.0); double top2_51602 = ({ double t114568 = ((0.72 - ((0.45 * u_51601) * u_51601)) * (0.78 + (0.75 * num(m3_51599)))); (t114568 + (0.1 * num(f3_51600))); });
(void)(G.A_1198 = Value(({ double t114574 = ({ double t114573 = ({ double t114571 = (1.0 - num(({ const Value t114569[] = {y_51598, Value((top2_51602 * 0.35)), Value((top2_51602 + 0.1))}; call(G.ease_28, undefined, t114569, uint32_t(3)); }))); (t114571 * num(({ const Value t114570[] = {y_51598, Value((-0.02)), Value(0.16)}; call(G.ease_28, undefined, t114570, uint32_t(3)); }))); }); (t114573 * (1.0 - num(({ const Value t114572[] = {Value((std::fabs(u_51601) + (0.3 * num(m3_51599)))), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t114572, uint32_t(3)); })))); }); (t114574 * (0.82 + (0.5 * num(f3_51600)))); })));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value(({ double t114575 = (0.3 * (1.0 - num(y_51598))); (t114575 + (0.1 * num(f3_51600))); })));
return undefined;
}
// relight 45510
static Sleeper g8211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t115038(({ Arr* t115039 = array(1); spread(t115039, ({ const Value t115040 = get(self, NM(413), SITE(77310)); invoke(t115040, NM(1114), SITE(77311), nullptr, uint32_t(0)); })); Value{t115039}; })); t115038.next();) { Value q2_51879 = t115038.now();
{
if ((((!truthy(get(q2_51879, NM(100), SITE(77312))) || !truthy(get(q2_51879, NM(642), SITE(77313)))) || ({ Value t115041 = get(q2_51879, NM(2677), SITE(77314)); !equal(t115041, get(self, NM(86), SITE(77315))); })) || !truthy(get(q2_51879, NM(233), SITE(77316))))) {
continue;
}
(void)({ const Value t115042 = made(SHAPE(1407), {q2_51879, Value(0.0)}); set(self, NM(2670), t115042, SITE(77317)); t115042; });
(void)({ const Value t115043 = self; ({ const Value t115044[] = {q2_51879}; invoke(t115043, NM(196), SITE(77318), t115044, uint32_t(1)); }); });
Value h4_51880 = get(self, NM(1640), SITE(77319)); Value now3_51881 = ({ Arr* t115045 = array(6); spread(t115045, ({ const Value t115046 = get(self, NM(2673), SITE(77320)); ({ const Value t115047[] = {Value(function(w8212, "", 2, {}, 2))}; invoke(t115046, NM(4), SITE(77321), t115047, uint32_t(1)); }); })); t115045->push(Value((90.0 * num(get(h4_51880, NM(1148), SITE(77322)))))); t115045->push(Value((90.0 * num(get(h4_51880, NM(1149), SITE(77323)))))); t115045->push(Value((90.0 * num(get(h4_51880, NM(1150), SITE(77324)))))); t115045->push(Value((200.0 * num(get(h4_51880, NM(590), SITE(77325)))))); t115045->push(Value((200.0 * num(get(h4_51880, NM(1151), SITE(77326)))))); Value{t115045}; });
if (truthy(({ const Value t115052 = ({ const Value t115049 = get(q2_51879, NM(2679), SITE(77327)); !truthy(t115049) ? t115049 : Value(({ Value t115048 = get(get(q2_51879, NM(2679), SITE(77328)), NM(266), SITE(77329)); equal(t115048, get(q2_51879, NM(100), SITE(77330))); })); }); !truthy(t115052) ? t115052 : ({ const Value t115050 = now3_51881; ({ const Value t115051[] = {Value(function(w8213, "", 2, {q2_51879}, 2))}; invoke(t115050, NM(268), SITE(77331), t115051, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t115053 = null; set(self, NM(2670), t115053, SITE(77332)); t115053; });
continue;
}
}
(void)({ const Value t115054 = now3_51881; set(q2_51879, NM(2679), t115054, SITE(77333)); t115054; });
(void)({ const Value t115055 = get(q2_51879, NM(100), SITE(77334)); set(now3_51881, NM(266), t115055, SITE(77335)); t115055; });
Value img_51882 = ({ const Value t115056 = self; ({ const Value t115057[] = {q2_51879}; invoke(t115056, NM(666), SITE(77336), t115057, uint32_t(1)); }); });
if (truthy(img_51882)) {
{
(void)({ const Value t115058[] = {get(q2_51879, NM(100), SITE(77337)), get(q2_51879, NM(169), SITE(77338)), Value(0.0), get(img_51882, NM(594), SITE(77339)), get(self, NM(2673), SITE(77340)), get(self, NM(1640), SITE(77341)), Value(0.0), Value(({ Value t115059 = get(q2_51879, NM(581), SITE(77342)); (num(t115059) * num(get(q2_51879, NM(1160), SITE(77343)))); }))}; call(G.tint3_5435, undefined, t115058, uint32_t(8)); });
(void)({ const Value t115060 = self; ({ const Value t115061[] = {q2_51879, made(SHAPE(1408), {q2_51879, img_51882, get(get(self, NM(2670), SITE(77344)), NM(86), SITE(77345)), Value(0.0)})}; invoke(t115060, NM(1003), SITE(77346), t115061, uint32_t(2)); }); });
}
}
(void)({ const Value t115062 = null; set(self, NM(2670), t115062, SITE(77347)); t115062; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// paper 46765
Value w8280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52244 = c[0]; Value e_52245 = c[1]; Value c2_52246 = c[2]; Value P14_52247 = c[3]; Value t_52248 = c[4]; 
(void)({ const Value t116400 = ({ const Value t116399[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_52247, undefined, t116399, uint32_t(1)); }); set(c2_52246, NM(49), t116400, SITE(78623)); t116400; });
{ double i_52249 = 0.0;
for (; (i_52249 < 3.0); (i_52249 = (i_52249 + 1.0))) {
{
double a2_52250 = ({ double t116402 = (num(t_52248) * (5.0 + i_52249)); (t116402 + (i_52249 * 2.0)); }); double x_52251 = (((-i_52249) * 1.1) + (0.4 * std::sin((a2_52250 * 0.5)))); double y_52252 = (0.5 * std::sin(((a2_52250 * 0.7) + i_52249)));
(void)({ const Value t116403 = c2_52246; invoke(t116403, NM(132), SITE(78624), nullptr, uint32_t(0)); });
(void)({ const Value t116404 = c2_52246; ({ const Value t116405[] = {Value((x_52251 - (0.24 * std::cos(a2_52250)))), Value((y_52252 - 0.15))}; invoke(t116404, NM(139), SITE(78625), t116405, uint32_t(2)); }); });
(void)({ const Value t116406 = c2_52246; ({ const Value t116407[] = {Value((x_52251 + (0.24 * std::cos(a2_52250)))), Value(((y_52252 - 0.15) + (0.2 * std::sin(a2_52250))))}; invoke(t116406, NM(138), SITE(78626), t116407, uint32_t(2)); }); });
(void)({ const Value t116408 = c2_52246; ({ const Value t116409[] = {Value((x_52251 + (0.2 * std::cos(a2_52250)))), Value((y_52252 + 0.2))}; invoke(t116408, NM(138), SITE(78627), t116409, uint32_t(2)); }); });
(void)({ const Value t116410 = c2_52246; ({ const Value t116411[] = {Value((x_52251 - (0.24 * std::cos(a2_52250)))), Value(((y_52252 + 0.16) - (0.2 * std::sin(a2_52250))))}; invoke(t116410, NM(138), SITE(78628), t116411, uint32_t(2)); }); });
(void)({ const Value t116412 = c2_52246; invoke(t116412, NM(137), SITE(78629), nullptr, uint32_t(0)); });
(void)({ const Value t116413 = c2_52246; invoke(t116413, NM(134), SITE(78630), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// garden 46947
Value w8294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52317 = c[0]; Value y_52318 = c[1]; Value x_52319 = c[2]; Value m3_52320 = c[3]; 
const Value t116673 = K_52317; needObject(t116673); Value c2_52321 = get(t116673, NM(99), SITE(78823)); Value here3_52322 = get(t116673, NM(91), SITE(78824)); Value L2_52323 = get(t116673, NM(190), SITE(78825)); Value time_52324 = get(t116673, NM(94), SITE(78826)); Value q2_52325 = ({ const Value t116676 = get(self, NM(524), SITE(78827)); truthy(t116676) ? t116676 : ({ const Value t116674 = self; ({ const Value t116675[] = {here3_52322}; invoke(t116674, NM(494), SITE(78828), t116675, uint32_t(1)); }); }); }); Value P14_52326 = Value(function(w8295, "P14", 2, {K_52317, y_52318, self}, 2)); Value at11_52327 = Value(function(w8296, "at11", 1, {K_52317, y_52318, self}, 2)); Value h4_52328 = get(y_52318, NM(155), SITE(78829)); Value st4_52329 = get(q2_52325, NM(92), SITE(78830)); bool west_52330 = equal(get(y_52318, NM(571), SITE(78831)), TX(1334)); bool plain11_52331 = (!equal(get(y_52318, NM(571), SITE(78832)), TX(12)) && !west_52330); double blow3_52332 = ({ double t116678 = (less(get(here3_52322, NM(237), SITE(78833)), Value(0.0), 1) ? (-1.0) : 1.0); (t116678 * num(({ const Value t116677[] = {Value((std::fabs(num(get(here3_52322, NM(237), SITE(78834)))) / 14.0))}; call(G.clamp_25, undefined, t116677, uint32_t(1)); }))); });
(void)({ const Value t116680 = ({ const Value t116679 = TX(70); set(c2_52321, NM(130), t116679, SITE(78835)); t116679; }); set(c2_52321, NM(129), t116680, SITE(78836)); t116680; });
(void)({ const Value t116681 = get(K_52317, NM(196), SITE(78837)); set(c2_52321, NM(131), t116681, SITE(78838)); t116681; });
Value wh_52335 = ({ const Value t116682[] = {get(here3_52322, NM(816), SITE(78839)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t116682, uint32_t(3)); }); bool white2_52336 = less(wh_52335, Value(0.02), 1); Value snow2_52337 = ({ const Value t116683[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_52335}; call(P14_52326, undefined, t116683, uint32_t(2)); });
if (!plain11_52331) {
(void)f8297(Value((west_52330 ? (-7.0) : (-5.6))), Value(function(w8299, "", 0, {P14_52326, Value(west_52330), h4_52328, c2_52321, Value(white2_52336), snow2_52337, L2_52323, K_52317}, 2)), undefined, c2_52321, x_52319, m3_52320, at11_52327);
}
(void)f8297(Value(0.0), Value(function(w8300, "", 0, {c2_52321, Value(blow3_52332), wh_52335, q2_52325, L2_52323, h4_52328, time_52324, P14_52326, K_52317, st4_52329, self}, 2)), undefined, c2_52321, x_52319, m3_52320, at11_52327);
if (plain11_52331) {
return undefined;
}
Value fallen_52338 = ({ const Value t116684[] = {st4_52329, Value(0.26), Value(0.4)}; call(G.ease_28, undefined, t116684, uint32_t(3)); }); double side7_52339 = ((blow3_52332 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t116685(listed({Value(5.2), Value(7.4)})); t116685.next();) { Value X_52359 = t116685.now();
(void)({ Value t116687 = Value(function(w8301, "", 0, {st4_52329, h4_52328, X_52359, c2_52321, Value(side7_52339), P14_52326, self}, 2)); f8297(X_52359, t116687, Value(({ double t116686 = (1.0 - num(wh_52335)); (t116686 * f8298(0.55, 0.62, undefined, st4_52329)); })), c2_52321, x_52319, m3_52320, at11_52327); });
}
}
(void)f8297(Value(6.3), Value(function(w8302, "", 0, {P14_52326, c2_52321, Value(side7_52339), fallen_52338, st4_52329, Value(white2_52336), snow2_52337}, 2)), undefined, c2_52321, x_52319, m3_52320, at11_52327);
(void)({ Value t116690 = Value(function(w8303, "", 0, {c2_52321, here3_52322, L2_52323, st4_52329, P14_52326, h4_52328}, 2)); f8297(Value(6.3), t116690, Value(({ double t116689 = ({ double t116688 = (1.0 - num(wh_52335)); (t116688 * f8298(0.26, 0.34, undefined, st4_52329)); }); (t116689 * f8298(0.35, 0.6, get(q2_52325, NM(69), SITE(78840)), st4_52329)); })), c2_52321, x_52319, m3_52320, at11_52327); });
(void)f8297(Value(3.8), Value(function(w8304, "", 0, {Value(west_52330), c2_52321, Value(blow3_52332), time_52324, P14_52326, here3_52322, self}, 2)), undefined, c2_52321, x_52319, m3_52320, at11_52327);
(void)({ Value t116691 = Value(function(w8305, "", 0, {c2_52321, Value(side7_52339), st4_52329, P14_52326, Value(white2_52336), snow2_52337, self}, 2)); f8297(Value((west_52330 ? (-11.2) : (-8.1))), t116691, Value(f8298(0.44, 0.5, undefined, st4_52329)), c2_52321, x_52319, m3_52320, at11_52327); });
if (less(({ const Value t116692[] = {Value(5.0)}; call(h4_52328, undefined, t116692, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t116693 = Value(function(w8306, "", 0, {c2_52321, Value(side7_52339), st4_52329, time_52324, P14_52326, snow2_52337}, 2)); f8297(Value(11.0), t116693, Value(f8298(0.5, 0.56, undefined, st4_52329)), c2_52321, x_52319, m3_52320, at11_52327); });
}
if (less(({ const Value t116694[] = {Value(6.0)}; call(h4_52328, undefined, t116694, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t116696 = Value(function(w8307, "", 0, {c2_52321, P14_52326, h4_52328, self}, 2)); f8297(Value(9.4), t116696, ({ const Value t116695[] = {get(here3_52322, NM(2694), SITE(78841)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t116695, uint32_t(3)); }), c2_52321, x_52319, m3_52320, at11_52327); });
}
return undefined;
}
// at11 46948
Value w8296(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52317 = c.fn->held_()[0]; const Value y_52318 = c.fn->held_()[1];  Value X_52342 = c[0]; 
return add(({ const Value t116699 = K_52317; ({ const Value t116700[] = {({ const Value t116701 = self; ({ const Value t116702[] = {K_52317, add(get(y_52318, NM(76), SITE(78844)), X_52342), get(y_52318, NM(74), SITE(78845))}; invoke(t116701, NM(336), SITE(78846), t116702, uint32_t(3)); }); }), get(y_52318, NM(74), SITE(78847))}; invoke(t116699, NM(261), SITE(78848), t116700, uint32_t(2)); }); }), Value(1.0));
}
// real 48999
Value w8443(const Call& c) { (void)c;     Value sky2_53591 = c[0]; 
return ({ Obj* t119310 = object(2); copyInto(t119310, sky2_53591); t119310->put(NM(222), ({ Obj* t119311 = object(2); copyInto(t119311, get(sky2_53591, NM(222), SITE(80854))); t119311->put(NM(1585), get(get(sky2_53591, NM(222), SITE(80855)), NM(293), SITE(80856))); Value{t119311}; })); Value{t119310}; });
}
// poplar 49635
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53857 = c[0]; 
Value l_53858 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_53859 = 0.0;
for (; (i_53859 <= 6.0); (i_53859 = (i_53859 + 1.0))) {
(void)({ const Value t119874 = l_53858; ({ const Value t119875[] = {listed({Value(({ double t119877 = (-(0.085 + (0.03 * num(({ const Value t119876[] = {s2_53857, Value(i_53859)}; call(G.hash_29, undefined, t119876, uint32_t(2)); }))))); (t119877 * std::sin((M_PI * (0.12 + ((0.88 * i_53859) / 6.0))))); })), Value((0.1 + ((0.9 * i_53859) / 6.0)))})}; invoke(t119874, NM(5), SITE(81303), t119875, uint32_t(1)); }); });
} }
{ double i_53860 = 5.0;
for (; (i_53860 >= 0.0); (i_53860 = (i_53860 - 1.0))) {
(void)({ const Value t119879 = l_53858; ({ const Value t119880[] = {listed({Value(({ double t119882 = (0.085 + (0.03 * num(({ const Value t119881[] = {s2_53857, Value(i_53860), Value(1.0)}; call(G.hash_29, undefined, t119881, uint32_t(3)); })))); (t119882 * std::sin((M_PI * (0.12 + ((0.88 * i_53860) / 6.0))))); })), Value((0.1 + ((0.9 * i_53860) / 6.0)))})}; invoke(t119879, NM(5), SITE(81304), t119880, uint32_t(1)); }); });
} }
(void)({ const Value t119883 = l_53858; ({ const Value t119884[] = {listed({Value(0.015), Value(0.0)})}; invoke(t119883, NM(5), SITE(81305), t119884, uint32_t(1)); }); });
(void)({ const Value t119885 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_53858, NM(185), t119885, SITE(81306)); t119885; });
return l_53858;
}
// ropeOf 54706
Value w8603(const Call& c) { Globals& G = *now_; (void)c;     Value K_54633 = c[0]; Value i_54634 = c[1]; 
double dir_54635 = (truthy(double(i32(num(get(i_54634, NM(72), SITE(82458)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_54636 = Value(function(w8604, "X", 1, {i_54634, Value(dir_54635)}, 2)); Value l_54637 = ({ Arr* t121813 = array(3); t121813->push(listed({Value(4.0), add(({ const Value t121814 = get(K_54633, NM(90), SITE(82459)); ({ const Value t121815[] = {f8604(Value(4.0), i_54634, dir_54635)}; invoke(t121814, NM(338), SITE(82460), t121815, uint32_t(1)); }); }), Value(15.5))})); spread(t121813, ({ const Value t121816 = G.TOWERS_1476; ({ const Value t121817[] = {Value(function(w8605, "", 1, {K_54633, X_54636, i_54634, Value(dir_54635)}, 2))}; invoke(t121816, NM(41), SITE(82461), t121817, uint32_t(1)); }); })); t121813->push(listed({Value(940.0), add(({ const Value t121818 = get(K_54633, NM(62), SITE(82462)); ({ const Value t121819[] = {f8604(Value(940.0), i_54634, dir_54635), Value(940.0)}; invoke(t121818, NM(6), SITE(82463), t121819, uint32_t(2)); }); }), Value(9.0))})); Value{t121813}; });
return made(SHAPE(1441), {X_54636, Value(dir_54635), l_54637, Value(function(w8606, "y", 1, {l_54637}, 0))});
}
// function 55027
Value w8636(const Call& c) { (void)c;   const double a2_54795 = num(c.fn->held_()[0]);  Value __54796 = c[0]; Value e_54797 = c[1]; 
return listed({listed({Value(((a2_54795 + 0.3) + (num(e_54797) * 0.3))), Value(0.0)}), listed({Value(((a2_54795 + 0.22) + (num(e_54797) * 0.31))), Value(1.74)})});
}
// table4 55678
Value w8718(const Call& c) { (void)c;     Value P14_55081 = c[0]; Value a2_55082 = c[1]; Value t122799 = c[2]; if (t122799.undef()) t122799 = Value(1.8); Value w_55083 = t122799; 
(void)({ const Value t122800 = P14_55081; ({ const Value t122801[] = {a2_55082, Value(0.7), w_55083, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t122800, NM(204), SITE(83094), t122801, uint32_t(5)); }); });
(void)({ const Value t122802 = P14_55081; ({ const Value t122803[] = {listed({listed({listed({add(a2_55082, Value(0.2)), Value(0.0)}), listed({add(a2_55082, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_55082, w_55083)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_55082, w_55083)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_55082) - 0.3)), Value(0.42)}), listed({add(a2_55082, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_55082, w_55083)) - 0.2)), Value(0.42)}), listed({add(add(a2_55082, w_55083), Value(0.3)), Value(0.42)})})}), get(P14_55081, NM(196), SITE(83095)), Value(Jmax(1.0, (0.06 * num(get(P14_55081, NM(191), SITE(83096))))))}; invoke(t122802, NM(205), SITE(83097), t122803, uint32_t(3)); }); });
return undefined;
}
// vintage 55829
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value K_55177 = c[0]; Value q2_55178 = c[1]; Value T4_55179 = c[2]; 
Value P14_55180 = f89(K_55177, T4_55179, undefined);
(void)({ const Value t122999 = P14_55180; ({ const Value t123000[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t122999, NM(205), SITE(83195), t123000, uint32_t(3)); }); });
double u_55181 = ((std::sin(num(({ double t123001 = (num(get(K_55177, NM(94), SITE(83196))) * 0.12); add(Value(t123001), get(q2_55178, NM(78), SITE(83197))); }))) + 1.0) / 2.0); double a2_55182 = ((-9.0) + (5.6 * u_55181)); double b_55183 = ((u_55181 < 0.53) ? (0.3 + ((2.9 * u_55181) / 0.53)) : (3.2 + ((1.2 * (u_55181 - 0.53)) / 0.47)));
(void)({ const Value t123002 = P14_55180; ({ const Value t123003[] = {Value((a2_55182 - 0.7)), Value((b_55183 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t123002, NM(204), SITE(83198), t123003, uint32_t(5)); }); });
(void)({ const Value t123004 = P14_55180; ({ const Value t123005[] = {Value((a2_55182 - 0.6)), Value((b_55183 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t123004, NM(204), SITE(83199), t123005, uint32_t(6)); }); });
(void)({ const Value t123006 = P14_55180; ({ const Value t123007[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t123006, NM(204), SITE(83200), t123007, uint32_t(5)); }); });
for (Walk t123008(listed({Value(0.7), Value(2.5)})); t123008.next();) { Value e_55184 = t123008.now();
(void)({ const Value t123009 = P14_55180; ({ const Value t123010[] = {e_55184, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t123009, NM(207), SITE(83201), t123010, uint32_t(4)); }); });
}
{ double e_55185 = 0.0;
for (; (e_55185 < 3.0); (e_55185 = (e_55185 + 1.0))) {
{
(void)({ const Value t123012 = P14_55180; ({ const Value t123013[] = {Value((0.1 + (e_55185 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t123012, NM(215), SITE(83202), t123013, uint32_t(5)); }); });
(void)({ const Value t123014 = P14_55180; ({ const Value t123015[] = {Value((0.57 + (e_55185 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_55185) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t123014, NM(208), SITE(83203), t123015, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t123016[] = {K_55177}; call(G.out3_1533, undefined, t123016, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t123017[] = {K_55177, q2_55178, Value(4.0), made(SHAPE(1452), {TX(608), Value((-1.0)), TX(60), TX(6597)})}; call(G.one3_1536, undefined, t123017, uint32_t(4)); });
(void)({ const Value t123018[] = {K_55177, q2_55178, Value(5.4), made(SHAPE(1453), {Value((-1.0)), TX(60), TX(6598), Value(2.0), TX(6110)}), Value(1.0)}; call(G.one3_1536, undefined, t123018, uint32_t(5)); });
(void)({ const Value t123019[] = {K_55177, q2_55178, Value((-1.4)), made(SHAPE(2), {TX(940), Value(1.0)}), Value(2.0)}; call(G.one3_1536, undefined, t123019, uint32_t(5)); });
return undefined;
}
// cold 56150
Value w8767(const Call& c) { (void)c;     Value e_55364 = c[0]; 
return Value(less(get(e_55364, NM(300), SITE(83478)), Value(0.5), 1));
}
// hue 58781
Value w9003(const Call& c) { Globals& G = *now_; (void)c;     Value K_56539 = c[0]; Value k_56540 = c[1]; Value t126499 = c[2]; if (t126499.undef()) t126499 = Value(26.0); Value slow4_56541 = t126499; 
double u_56542 = ({ double t126500 = (num(get(K_56539, NM(94), SITE(85315))) / num(slow4_56541)); (t126500 + (num(k_56540) * 3.7)); }); double i_56543 = std::floor(u_56542); Value t_56544 = ({ const Value t126501[] = {Value((u_56542 - i_56543)), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t126501, uint32_t(3)); });
return ({ const Value t126502 = K_56539; ({ const Value t126503[] = {({ Value t126504 = G.HUES2_1651; element(t126504, Jmod((Jmod(num(add(Value((i_56543 * 3.0)), k_56540)), 7.0) + 7.0), 7.0)); }), ({ Value t126505 = G.HUES2_1651; element(t126505, Jmod((Jmod(num(add(Value(((i_56543 + 1.0) * 3.0)), k_56540)), 7.0) + 7.0), 7.0)); }), t_56544}; invoke(t126502, NM(189), SITE(85316), t126503, uint32_t(3)); }); });
}
// function 59008
Value w9023(const Call& c) { (void)c;   const double X_56627 = num(c.fn->held_()[0]); const Value G14_56617 = c.fn->held_()[1];  Value q2_56633 = c[0]; 
return Value(((equal(get(q2_56633, NM(9), SITE(85440)), TX(97)) && less(Value(X_56627), add(get(q2_56633, NM(81), SITE(85441)), Value(110.0)), 1)) && ({ Value t126642 = add(Value(X_56627), G14_56617); less(t126642, Value((num(get(q2_56633, NM(82), SITE(85442))) - 120.0)), 0); })));
}
// species 59561
Value w9056(const Call& c) { (void)c;     Value r_56686 = c[0]; 
return (less(r_56686, Value(0.8), 0) ? listed({TX(6772), Value(0.8), Value(1.8)}) : listed({TX(6951), Value(3.0), Value(6.0)}));
}
// shed 60276
Value w9107(const Call& c) { (void)c;     Value P14_56891 = c[0]; Value a2_56892 = c[1]; Value b_56893 = c[2]; Value w_56894 = c[3]; Value h4_56895 = c[4]; Value q2_56896 = c[5]; Value roof4_56897 = c[6]; Value t127032 = c[7]; if (t127032.undef()) t127032 = Value(false); Value open10_56898 = t127032; 
(void)({ const Value t127033 = P14_56891; ({ const Value t127034[] = {a2_56892, b_56893, w_56894, h4_56895, q2_56896}; invoke(t127033, NM(204), SITE(85671), t127034, uint32_t(5)); }); });
(void)({ const Value t127035 = P14_56891; ({ const Value t127036[] = {listed({listed({Value((num(a2_56892) - 0.8)), Value((num(add(b_56893, h4_56895)) - 0.1))}), listed({add(a2_56892, Value((num(w_56894) / 2.0))), ({ Value t127037 = add(b_56893, h4_56895); add(t127037, Value((num(w_56894) * 0.16))); })}), listed({add(add(a2_56892, w_56894), Value(0.8)), Value((num(add(b_56893, h4_56895)) - 0.1))})}), ({ const Value t127038 = P14_56891; ({ const Value t127039[] = {roof4_56897}; invoke(t127038, NM(209), SITE(85672), t127039, uint32_t(1)); }); })}; invoke(t127035, NM(203), SITE(85673), t127036, uint32_t(2)); }); });
if (truthy(open10_56898)) {
(void)({ const Value t127040 = P14_56891; ({ const Value t127041[] = {add(a2_56892, Value((num(w_56894) * 0.12))), b_56893, Value((num(w_56894) * 0.76)), Value((num(h4_56895) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t127040, NM(204), SITE(85674), t127041, uint32_t(5)); }); });
}
return undefined;
}
// function 60883
Value w9159(const Call& c) { (void)c;   const double a2_57259 = num(c.fn->held_()[0]);  Value b_57260 = c[0]; 
return listed({listed({add(Value(a2_57259), b_57260), Value(0.4)}), listed({add(Value(a2_57259), b_57260), Value(4.0)})});
}
// stargazers 61832
Value w9263(const Call& c) { Globals& G = *now_; (void)c;     Value K_57877 = c[0]; Value q2_57878 = c[1]; Value T4_57879 = c[2]; 
Value P14_57880 = f89(K_57877, T4_57879, undefined);
if ((less(get(get(K_57877, NM(91), SITE(87374)), NM(69), SITE(87375)), Value(0.1), 1) || less(get(get(K_57877, NM(190), SITE(87376)), NM(321), SITE(87377)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t129791(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t129791.next();) { const Value t129792 = listOf(t129791.now()); Value a2_57881 = element(t129792, 0.0); Value d_57882 = element(t129792, 1.0);
{
(void)({ const Value t129793 = P14_57880; ({ const Value t129794[] = {listed({listed({listed({Value((num(a2_57881) - 0.5)), Value(0.0)}), listed({a2_57881, Value(1.1)}), listed({add(a2_57881, Value(0.5)), Value(0.0)})}), listed({listed({a2_57881, Value(1.1)}), listed({a2_57881, Value(0.1)})})}), get(P14_57880, NM(196), SITE(87378)), Value(1.0)}; invoke(t129793, NM(205), SITE(87379), t129794, uint32_t(3)); }); });
(void)({ const Value t129795 = P14_57880; ({ const Value t129796[] = {Value((num(a2_57881) - (0.5 * num(d_57882)))), Value(0.95), add(a2_57881, Value((0.7 * num(d_57882)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t129795, NM(206), SITE(87380), t129796, uint32_t(6)); }); });
(void)({ const Value t129797[] = {K_57877, q2_57878, Value((num(a2_57881) - (1.1 * num(d_57882)))), made(SHAPE(1507), {d_57882, TX(608), Value(3.0)}), Value((less(a2_57881, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_1743, undefined, t129797, uint32_t(5)); });
}
}
(void)({ const Value t129798 = P14_57880; ({ const Value t129799[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t129798, NM(217), SITE(87381), t129799, uint32_t(5)); }); });
(void)({ const Value t129800[] = {K_57877, q2_57878, Value(0.4), made(SHAPE(1492), {TX(847), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_1743, undefined, t129800, uint32_t(5)); });
(void)({ const Value t129801[] = {K_57877, q2_57878, Value(7.6), TX(1915), Value(4.8), ({ Value t129802 = G.PAINT2_1747; element(t129802, Jmod(std::fabs(num(get(q2_57878, NM(78), SITE(87382)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129801, uint32_t(7)); });
return undefined;
}
// schoolkids 62242
Value w9307(const Call& c) { Globals& G = *now_; (void)c;     Value K_58127 = c[0]; Value q2_58128 = c[1]; Value T4_58129 = c[2]; 
if (less(get(get(K_58127, NM(91), SITE(87742)), NM(69), SITE(87743)), Value(0.4), 1)) {
return undefined;
}
Value P14_58130 = f89(K_58127, T4_58129, undefined);
(void)({ const Value t130395 = P14_58130; ({ const Value t130396[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_58130, NM(196), SITE(87744)), Value(1.1)}; invoke(t130395, NM(205), SITE(87745), t130396, uint32_t(3)); }); });
(void)({ const Value t130397 = P14_58130; ({ const Value t130398[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t130397, NM(203), SITE(87746), t130398, uint32_t(2)); }); });
for (Walk t130399(listed({Value((-0.15)), Value(0.14)})); t130399.next();) { Value a2_58131 = t130399.now();
{
(void)({ const Value t130400 = P14_58130; ({ const Value t130401[] = {a2_58131, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t130400, NM(207), SITE(87747), t130401, uint32_t(5)); }); });
(void)({ const Value t130402 = P14_58130; ({ const Value t130403[] = {listed({listed({listed({a2_58131, Value(2.1)}), listed({a2_58131, Value(1.96)}), listed({Value((num(a2_58131) - 0.07)), Value(1.8)})}), listed({listed({a2_58131, Value(1.96)}), listed({add(a2_58131, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t130402, NM(205), SITE(87748), t130403, uint32_t(3)); }); });
}
}
{ double e_58132 = 0.0;
for (; (e_58132 < 5.0); (e_58132 = (e_58132 + 1.0))) {
(void)({ const Value t130405 = K_58127; ({ const Value t130406[] = {({ Value t130407 = add(get(q2_58128, NM(81), SITE(87749)), Value(1.2)); add(t130407, Value((e_58132 * 0.8))); }), get(q2_58128, NM(74), SITE(87750)), ({ const Value t130408[] = {K_58127, ({ Value t130409 = get(q2_58128, NM(78), SITE(87751)); add(t130409, Value(e_58132)); }), made(SHAPE(1534), {Value((truthy(Jmod(e_58132, 2.0)) ? 1.0 : (-1.0))), TX(60), ({ Value t130410 = listed({TX(7058), TX(942), TX(970)}); element(t130410, Jmod(e_58132, 3.0)); })})}; call(G.kids_271, undefined, t130408, uint32_t(3)); })}; invoke(t130405, NM(96), SITE(87752), t130406, uint32_t(3)); }); });
} }
(void)({ const Value t130411[] = {K_58127, q2_58128, Value((-1.4)), made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.one4_1743, undefined, t130411, uint32_t(4)); });
return undefined;
}
// function 63381
Value w9427(const Call& c) { (void)c;     Value __58857 = c[0]; Value e_58858 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_58858) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_58858) * 1.8))), Value(1.05)})});
}
// roofbags 64659
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59336 = c[0]; Value a2_59337 = c[1]; Value b_59338 = c[2]; Value y_59339 = c[3]; 
Value x_59340 = a2_59337;
{ double i_59341 = 0.0;
for (; ({ Value t133109 = x_59340; less(t133109, Value((num(b_59338) - 0.3)), 0); }); (i_59341 = (i_59341 + 1.0))) {
{
double w_59342 = (0.42 + (0.4 * num(({ const Value t133110[] = {Value(i_59341), Value(5.0)}; call(G.hash_29, undefined, t133110, uint32_t(2)); })))); double h4_59343 = (0.26 + (0.34 * num(({ const Value t133111[] = {Value(i_59341), Value(6.0)}; call(G.hash_29, undefined, t133111, uint32_t(2)); }))));
(void)({ const Value t133112 = c2_59336; ({ const Value t133113[] = {x_59340, add(y_59339, Value(0.05)), Value(Jmin(w_59342, (num(b_59338) - num(x_59340)))), Value(h4_59343)}; invoke(t133112, NM(227), SITE(89270), t133113, uint32_t(4)); }); });
if (less(({ const Value t133114[] = {Value(i_59341), Value(7.0)}; call(G.hash_29, undefined, t133114, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t133115 = c2_59336; ({ const Value t133116[] = {add(x_59340, Value(0.06)), add(add(y_59339, Value(0.05)), Value(h4_59343)), Value((w_59342 * 0.6)), Value(0.2)}; invoke(t133115, NM(227), SITE(89271), t133116, uint32_t(4)); }); });
}
(void)(x_59340 = add(x_59340, Value((w_59342 + 0.03))));
}
} }
(void)({ const Value t133117 = c2_59336; ({ const Value t133118[] = {a2_59337, add(y_59339, Value(0.05))}; invoke(t133117, NM(139), SITE(89272), t133118, uint32_t(2)); }); });
(void)({ const Value t133119 = c2_59336; ({ const Value t133120[] = {b_59338, add(y_59339, Value(0.05))}; invoke(t133119, NM(138), SITE(89273), t133120, uint32_t(2)); }); });
return Value(true);
}
// walkers 64930
Value w9600(const Call& c) { Globals& G = *now_; (void)c;     Value K_59584 = c[0]; Value q2_59585 = c[1]; Value T4_59586 = c[2]; 
Value n3_59587 = ({ const Value t133485[] = {T4_59586, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133485, uint32_t(4)); }); const Value t133487 = listOf(({ const Value t133486[] = {K_59584, q2_59585, T4_59586, Value(34.0), Value(1.2)}; call(G.walkOf_1844, undefined, t133486, uint32_t(5)); })); Value X_59588 = element(t133487, 0.0); Value dir_59589 = element(t133487, 1.0); Value walk4_59590 = element(t133487, 2.0);
{ double j_59591 = 0.0;
for (; less(Value(j_59591), n3_59587, 0); (j_59591 = (j_59591 + 1.0))) {
{
double x_59592 = (num(X_59588) - ((num(dir_59589) * j_59591) * 1.15)); Value i_59593 = ({ Value t133489 = get(q2_59585, NM(78), SITE(89509)); add(t133489, Value((j_59591 * 7.0))); }); Value z_59594 = ({ Value t133490 = get(q2_59585, NM(74), SITE(89510)); add(t133490, Value((0.3 * double(i32(j_59591) & i32(1.0))))); }); Value w_59595 = ({ const Value t133491 = T4_59586; ({ const Value t133492[] = {Value((10.0 + j_59591))}; invoke(t133491, NM(97), SITE(89511), t133492, uint32_t(1)); }); });
if (less(w_59595, Value(0.6), 0)) {
{
(void)f2462(K_59584, Value(x_59592), z_59594, i_59593, made(SHAPE(1116), {dir_59589, add(walk4_59590, Value(j_59591))}));
Value P14_59596 = ({ const Value t133493[] = {K_59584, Value(x_59592), z_59594, get(T4_59586, NM(196), SITE(89512)), dir_59589}; call(G.spot_1830, undefined, t133493, uint32_t(5)); }); Value k_59597 = ({ const Value t133494 = T4_59586; ({ const Value t133495[] = {Value((20.0 + j_59591))}; invoke(t133494, NM(97), SITE(89513), t133495, uint32_t(1)); }); });
if (less(k_59597, Value(0.3), 0)) {
(void)({ const Value t133496[] = {P14_59596, ({ const Value t133497 = T4_59586; ({ const Value t133498[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t133497, NM(134), SITE(89514), t133498, uint32_t(1)); }); }), Value(1.78), ({ const Value t133499 = T4_59586; ({ const Value t133500[] = {({ Value t133501 = G.FRUIT2_1848; element(t133501, Jmod(j_59591, 5.0)); })}; invoke(t133499, NM(134), SITE(89515), t133500, uint32_t(1)); }); })}; call(G.basin_1841, undefined, t133496, uint32_t(4)); });
} else {
if (less(k_59597, Value(0.55), 0)) {
(void)({ const Value t133502[] = {P14_59596, ({ const Value t133503 = T4_59586; ({ const Value t133504[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133503, NM(134), SITE(89516), t133504, uint32_t(1)); }); }), Value(1.76)}; call(G.can_1842, undefined, t133502, uint32_t(3)); });
} else {
if (less(k_59597, Value(0.75), 0)) {
(void)({ const Value t133505[] = {P14_59596, ({ const Value t133506 = T4_59586; ({ const Value t133507[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t133506, NM(134), SITE(89517), t133507, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_1843, undefined, t133505, uint32_t(3)); });
} else {
(void)({ const Value t133508 = P14_59596; ({ const Value t133509[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t133510 = T4_59586; ({ const Value t133511[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t133510, NM(134), SITE(89518), t133511, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_59596, NM(191), SITE(89519))))))}; invoke(t133508, NM(205), SITE(89520), t133509, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t133512 = T4_59586; ({ const Value t133513[] = {Value((30.0 + j_59591))}; invoke(t133512, NM(97), SITE(89521), t133513, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t133514 = K_59584; ({ const Value t133515[] = {Value((x_59592 - (num(dir_59589) * 0.8))), z_59594, ({ Obj* t133516 = object(4); copyInto(t133516, ({ const Value t133517 = K_59584; ({ const Value t133518[] = {add(i_59593, Value(3.0))}; invoke(t133517, NM(323), SITE(89522), t133518, uint32_t(1)); }); })); t133516->put(NM(107), Value(0.6)); t133516->put(NM(85), dir_59589); t133516->put(NM(79), Value((num(walk4_59590) * 1.5))); Value{t133516}; })}; invoke(t133514, NM(96), SITE(89523), t133515, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t133519 = K_59584; ({ const Value t133520[] = {Value(x_59592), z_59594, ({ Obj* t133521 = object(6); copyInto(t133521, ({ const Value t133522 = K_59584; ({ const Value t133523[] = {i_59593}; invoke(t133522, NM(323), SITE(89524), t133523, uint32_t(1)); }); })); t133521->put(NM(85), dir_59589); t133521->put(NM(79), add(walk4_59590, Value(j_59591))); t133521->put(NM(115), Value((less(({ const Value t133524 = T4_59586; ({ const Value t133525[] = {Value((40.0 + j_59591))}; invoke(t133524, NM(97), SITE(89525), t133525, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t133521->put(NM(116), ({ const Value t133526[] = {K_59584, i_59593}; call(G.shirtOf_1840, undefined, t133526, uint32_t(2)); })); t133521->put(NM(10), (less(({ const Value t133527 = T4_59586; ({ const Value t133528[] = {Value((41.0 + j_59591))}; invoke(t133527, NM(97), SITE(89526), t133528, uint32_t(1)); }); }), Value(0.3), 0) ? TX(60) : ({ 0.0; undefined; }))); Value{t133521}; })}; invoke(t133519, NM(96), SITE(89527), t133520, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 65414
Value w9660(const Call& c) { (void)c;   const Value K_59913 = c.fn->held_()[0]; const Value i_59914 = c.fn->held_()[1]; const Value P14_59916 = c.fn->held_()[2]; const double top2_59919 = num(c.fn->held_()[3]); const double k_59917 = num(c.fn->held_()[4]);   
(void)({ const Value t134536 = K_59913; ({ const Value t134537[] = {TX(1133), add(get(i_59914, NM(81), SITE(90169)), Value(1.4)), get(i_59914, NM(74), SITE(90170)), made(SHAPE(879), {Value(1.0), ({ const Value t134538 = P14_59916; ({ const Value t134539[] = {Value((top2_59919 + (4.1 * k_59917)))}; invoke(t134538, NM(198), SITE(90171), t134539, uint32_t(1)); }); })})}; invoke(t134536, NM(914), SITE(90172), t134537, uint32_t(4)); }); });
return undefined;
}
// kiosk 66889
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60598 = c[0]; 
const Value t136657 = S37_60598; needObject(t136657); Value P14_60599 = get(t136657, NM(601), SITE(91599)); Value mat5_60600 = get(t136657, NM(197), SITE(91600)); Value K_60601 = get(t136657, NM(956), SITE(91601)); Value q2_60602 = ({ Value t136658 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t136658, double(i32(num(get(S37_60598, NM(78), SITE(91602)))) & i32(3.0))); }); double w_60603 = 2.3;
(void)({ const Value t136659 = P14_60599; ({ const Value t136660[] = {Value(((-w_60603) / 2.0)), Value(0.08), Value(w_60603), Value(2.3), ({ const Value t136661[] = {q2_60602}; call(mat5_60600, undefined, t136661, uint32_t(1)); })}; invoke(t136659, NM(204), SITE(91603), t136660, uint32_t(5)); }); });
(void)({ const Value t136662 = P14_60599; ({ const Value t136663[] = {Value((((-w_60603) / 2.0) + 0.25)), Value(1.0), Value((w_60603 - 0.5)), Value(0.85), ({ const Value t136664 = K_60601; ({ const Value t136665[] = {({ const Value t136666 = K_60601; ({ const Value t136667[] = {({ const Value t136668 = get(K_60601, NM(190), SITE(91604)); ({ const Value t136669[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t136668, NM(229), SITE(91605), t136669, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t136670 = (0.75 * num(get(S37_60598, NM(180), SITE(91606)))); (t136670 * (0.3 + (0.7 * num(get(S37_60598, NM(892), SITE(91607)))))); }))}; invoke(t136666, NM(189), SITE(91608), t136667, uint32_t(3)); }); })}; invoke(t136664, NM(188), SITE(91609), t136665, uint32_t(1)); }); })}; invoke(t136662, NM(204), SITE(91610), t136663, uint32_t(5)); }); });
(void)({ const Value t136671 = P14_60599; ({ const Value t136672[] = {listed({listed({Value((((-w_60603) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_60603) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_60603 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_60603 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t136673[] = {({ const Value t136674 = q2_60602; ({ const Value t136675[] = {Value(function(w9804, "", 1, {}, 2))}; invoke(t136674, NM(41), SITE(91611), t136675, uint32_t(1)); }); })}; call(mat5_60600, undefined, t136673, uint32_t(1)); })}; invoke(t136671, NM(203), SITE(91612), t136672, uint32_t(2)); }); });
(void)({ const Value t136676 = P14_60599; ({ const Value t136677[] = {Value((((-w_60603) / 2.0) - 0.1)), Value(2.36), Value((w_60603 + 0.2)), Value(0.5), ({ const Value t136678[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_60600, undefined, t136678, uint32_t(1)); })}; invoke(t136676, NM(204), SITE(91613), t136677, uint32_t(5)); }); });
(void)({ const Value t136679 = P14_60599; ({ const Value t136680[] = {(less(({ const Value t136681 = S37_60598; ({ const Value t136682[] = {Value(5.0)}; invoke(t136681, NM(97), SITE(91614), t136682, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7269) : TX(7270)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t136683 = K_60601; ({ const Value t136684[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t136683, NM(188), SITE(91615), t136684, uint32_t(2)); }); })}; invoke(t136679, NM(60), SITE(91616), t136680, uint32_t(5)); }); });
if (truthy(get(S37_60598, NM(349), SITE(91617)))) {
(void)({ const Value t136685 = P14_60599; ({ const Value t136686[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t136687[] = {S37_60598, Value(0.2)}; call(G.K__1885, undefined, t136687, uint32_t(2)); }), Value(0.7)}; invoke(t136685, NM(205), SITE(91618), t136686, uint32_t(3)); }); });
}
(void)({ const Value t136688 = S37_60598; ({ const Value t136689[] = {Value(function(w9805, "", 0, {K_60601, S37_60598}, 2))}; invoke(t136688, NM(1003), SITE(91619), t136689, uint32_t(1)); }); });
(void)({ const Value t136690[] = {S37_60598, Value(2.1), q2_60602, made(SHAPE(1039), {Value(1.1)})}; call(G.sunshade_5547, undefined, t136690, uint32_t(4)); });
(void)({ const Value t136691 = S37_60598; ({ const Value t136692[] = {Value(0.0), Value(1.8)}; invoke(t136691, NM(1509), SITE(91620), t136692, uint32_t(2)); }); });
return undefined;
}
// function 67200
Value w9841(const Call& c) { (void)c;   const Value K_60704 = c.fn->held_()[0]; const Value z_60708 = c.fn->held_()[1];  Value X_60721 = c[0]; 
return ({ const Value t137087 = get(K_60704, NM(62), SITE(91841)); ({ const Value t137088[] = {X_60721, Value((num(z_60708) - 1.4))}; invoke(t137087, NM(6), SITE(91842), t137088, uint32_t(2)); }); });
}
// mirrorOf 68247
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K_61043 = c[0]; Value x_61044 = c[1]; Value y_61045 = c[2]; Value w_61046 = c[3]; Value h4_61047 = c[4]; Value t137681 = c[5]; if (t137681.undef()) t137681 = Value(0.3); Value a2_61048 = t137681; 
const Value t137682 = K_61043; needObject(t137682); Value c2_61049 = get(t137682, NM(99), SITE(92162)); double r_61050 = (num(w_61046) / 2.0);
(void)(h4_61047 = Value(Jmax(1.0, num(h4_61047))));
(void)({ const Value t137687 = ({ const Value t137683 = K_61043; ({ const Value t137684[] = {({ const Value t137685 = K_61043; ({ const Value t137686[] = {get(get(K_61043, NM(190), SITE(92163)), NM(62), SITE(92164)), G.BLACK10_1908, Value(0.2)}; invoke(t137685, NM(189), SITE(92165), t137686, uint32_t(3)); }); }), a2_61048}; invoke(t137683, NM(188), SITE(92166), t137684, uint32_t(2)); }); }); set(c2_61049, NM(49), t137687, SITE(92167)); t137687; });
(void)({ const Value t137688 = c2_61049; invoke(t137688, NM(132), SITE(92168), nullptr, uint32_t(0)); });
(void)({ const Value t137689 = c2_61049; ({ const Value t137690[] = {Value((num(x_61044) - r_61050)), y_61045}; invoke(t137689, NM(139), SITE(92169), t137690, uint32_t(2)); }); });
(void)({ const Value t137691 = c2_61049; ({ const Value t137692[] = {Value((num(x_61044) - (r_61050 * 0.94))), add(y_61045, Value((num(h4_61047) * 0.9))), Value((num(x_61044) - (r_61050 * 0.62))), add(y_61045, h4_61047)}; invoke(t137691, NM(322), SITE(92170), t137692, uint32_t(4)); }); });
(void)({ const Value t137693 = c2_61049; ({ const Value t137694[] = {add(x_61044, Value((r_61050 * 0.62))), add(y_61045, h4_61047)}; invoke(t137693, NM(138), SITE(92171), t137694, uint32_t(2)); }); });
(void)({ const Value t137695 = c2_61049; ({ const Value t137696[] = {add(x_61044, Value((r_61050 * 0.94))), add(y_61045, Value((num(h4_61047) * 0.9))), add(x_61044, Value(r_61050)), y_61045}; invoke(t137695, NM(322), SITE(92172), t137696, uint32_t(4)); }); });
(void)({ const Value t137697 = c2_61049; invoke(t137697, NM(137), SITE(92173), nullptr, uint32_t(0)); });
(void)({ const Value t137698 = c2_61049; invoke(t137698, NM(134), SITE(92174), nullptr, uint32_t(0)); });
return undefined;
}
// nets 68578
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K_61280 = c[0]; Value i_61281 = c[1]; Value T4_61282 = c[2]; 
const Value t138457 = T4_61282; needObject(t138457); Value r_61283 = get(t138457, NM(97), SITE(92656)); Value lev_61284 = ({ const Value t138464 = ({ Value t138459; t138459 = ({ const Value t138463 = get(({ Value t138462 = get(K_61280, NM(344), SITE(92657)); element(t138462, get(({ const Value t138460 = get(K_61280, NM(90), SITE(92658)); ({ const Value t138461[] = {get(i_61281, NM(81), SITE(92659)), Value(12.0)}; invoke(t138460, NM(6), SITE(92660), t138461, uint32_t(2)); }); }), NM(348), SITE(92661))); }), NM(394), SITE(92662)); if (t138463.none()) goto L138458; get(t138463, NM(395), SITE(92663)); }); L138458: t138459; }); !t138464.none() ? t138464 : Value(0.0); }); Value y_61285 = ({ const Value t138465 = K_61280; ({ const Value t138466[] = {lev_61284, get(i_61281, NM(74), SITE(92664))}; invoke(t138465, NM(261), SITE(92665), t138466, uint32_t(2)); }); }); const Value t138467 = K_61280; needObject(t138467); Value c2_61286 = get(t138467, NM(99), SITE(92666)); Value css11_61287 = get(t138467, NM(188), SITE(92667)); Value L2_61288 = get(t138467, NM(190), SITE(92668));
{ double j_61289 = 0.0;
for (; (j_61289 < 2.0); (j_61289 = (j_61289 + 1.0))) {
{
Value P14_61290 = ({ const Value t138469[] = {K_61280, ({ Value t138471 = get(T4_61282, NM(76), SITE(92669)); add(t138471, Value(({ double t138470 = (j_61289 * 26.0); (t138470 * num(get(T4_61282, NM(191), SITE(92670)))); }))); }), y_61285, get(T4_61282, NM(191), SITE(92671)), get(T4_61282, NM(195), SITE(92672)), Value((truthy(j_61289) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t138469, uint32_t(6)); }); double lift6_61291 = (0.5 + (0.5 * std::sin(({ double t138474 = ({ double t138473 = (num(get(K_61280, NM(94), SITE(92673))) * 0.13); (t138473 + (num(({ const Value t138472[] = {Value(1.0)}; call(r_61283, undefined, t138472, uint32_t(1)); })) * 6.0)); }); (t138474 + (j_61289 * 2.0)); })))); double h4_61292 = (0.4 + (5.4 * num(({ const Value t138475[] = {Value(lift6_61291), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t138475, uint32_t(3)); })))); Value wood4_61293 = ({ const Value t138476 = T4_61282; ({ const Value t138477[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t138476, NM(197), SITE(92674), t138477, uint32_t(1)); }); });
(void)({ const double t138478 = 0.9; set(c2_61286, NM(135), Value(t138478), SITE(92675)); t138478; });
(void)({ const Value t138479 = P14_61290; ({ const Value t138480[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_61292 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_61293, Value(Jmax(1.1, (0.2 * num(get(T4_61282, NM(191), SITE(92676))))))}; invoke(t138479, NM(205), SITE(92677), t138480, uint32_t(3)); }); });
(void)({ const Value t138481 = P14_61290; ({ const Value t138482[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_61293}; invoke(t138481, NM(204), SITE(92678), t138482, uint32_t(5)); }); });
(void)({ const Value t138483 = P14_61290; ({ const Value t138484[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t138485 = T4_61282; ({ const Value t138486[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t138485, NM(197), SITE(92679), t138486, uint32_t(1)); }); })}; invoke(t138483, NM(203), SITE(92680), t138484, uint32_t(2)); }); });
(void)({ const Value t138487 = P14_61290; ({ const Value t138488[] = {listed({listed({Value((-6.4)), Value((h4_61292 + 1.0))}), listed({Value((-4.0)), Value((h4_61292 + 5.4)), Value(0.0), Value((h4_61292 + 6.0))}), listed({Value(4.0), Value((h4_61292 + 5.4)), Value(6.4), Value((h4_61292 + 1.0))})}), null, wood4_61293}; invoke(t138487, NM(456), SITE(92681), t138488, uint32_t(3)); }); });
(void)({ const Value t138489 = P14_61290; ({ const Value t138490[] = {listed({listed({Value((-4.0)), Value((h4_61292 + 1.6))}), listed({Value((-2.0)), Value((h4_61292 + 5.0)), Value(0.0), Value((h4_61292 + 6.0))}), listed({Value(2.0), Value((h4_61292 + 5.0)), Value(4.0), Value((h4_61292 + 1.6))})}), null, wood4_61293}; invoke(t138489, NM(456), SITE(92682), t138490, uint32_t(3)); }); });
(void)({ const Value t138491 = P14_61290; ({ const Value t138492[] = {listed({listed({Value((-6.4)), Value((h4_61292 + 1.0))}), listed({Value(0.0), Value((h4_61292 - 2.4)), Value(6.4), Value((h4_61292 + 1.0))}), listed({Value(0.0), Value((h4_61292 + 0.4)), Value((-6.4)), Value((h4_61292 + 1.0))})}), ({ const Value t138493[] = {({ const Value t138494 = K_61280; ({ const Value t138495[] = {get(L2_61288, NM(238), SITE(92683)), get(L2_61288, NM(195), SITE(92684)), Value(0.3)}; invoke(t138494, NM(189), SITE(92685), t138495, uint32_t(3)); }); }), Value(0.28)}; call(css11_61287, undefined, t138493, uint32_t(2)); })}; invoke(t138491, NM(456), SITE(92686), t138492, uint32_t(2)); }); });
if (less(get(T4_61282, NM(191), SITE(92687)), Value(1.6), 1)) {
{
Value l_61294 = Value(array());
{ double e_61295 = 1.0;
for (; (e_61295 < 8.0); (e_61295 = (e_61295 + 1.0))) {
(void)({ const Value t138497 = l_61294; ({ const Value t138498[] = {listed({listed({Value(((-6.4) + (e_61295 * 1.6))), Value(((h4_61292 + 0.8) - (std::sin(((e_61295 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_61295 * 1.6))), Value(((h4_61292 + 1.0) - (std::sin(((e_61295 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t138497, NM(5), SITE(92688), t138498, uint32_t(1)); }); });
} }
(void)({ const Value t138499 = P14_61290; ({ const Value t138500[] = {l_61294, ({ const Value t138501[] = {get(K_61280, NM(195), SITE(92689)), Value(0.3)}; call(css11_61287, undefined, t138501, uint32_t(2)); }), Value(0.6)}; invoke(t138499, NM(205), SITE(92690), t138500, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// hotsprings 72277
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K_63189 = c[0]; Value i_63190 = c[1]; Value T4_63191 = c[2]; 
Value P14_63192 = ({ const Value t143884[] = {K_63189, T4_63191, Value(1.0), Value(2.0)}; call(G.P02_2024, undefined, t143884, uint32_t(4)); }); const Value t143885 = K_63189; needObject(t143885); Value c2_63193 = get(t143885, NM(99), SITE(96077)); Value L2_63194 = get(t143885, NM(190), SITE(96078)); Value time_63195 = get(t143885, NM(94), SITE(96079)); const Value t143886 = T4_63191; needObject(t143886); Value r_63196 = get(t143886, NM(97), SITE(96080));
(void)({ const Value t143887 = P14_63192; ({ const Value t143888[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t143889 = T4_63191; ({ const Value t143890[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t143889, NM(197), SITE(96081), t143890, uint32_t(1)); }); })}; invoke(t143887, NM(203), SITE(96082), t143888, uint32_t(2)); }); });
{ double e_63197 = 0.0;
for (; (e_63197 < 5.0); (e_63197 = (e_63197 + 1.0))) {
(void)({ const Value t143892 = P14_63192; ({ const Value t143893[] = {listed({listed({Value(((-26.0) + (e_63197 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_63197 * 12.0))), Value(1.0), Value(((-18.0) + (e_63197 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_63197 * 12.0))), Value(0.3), Value(((-26.0) + (e_63197 * 12.0))), Value(0.5)})}), ({ const Value t143894 = K_63189; ({ const Value t143895[] = {({ const Value t143896 = K_63189; ({ const Value t143897[] = {get(L2_63194, NM(238), SITE(96083)), ({ const Value t143898 = L2_63194; ({ const Value t143899[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t143898, NM(229), SITE(96084), t143899, uint32_t(1)); }); }), Value(0.6)}; invoke(t143896, NM(189), SITE(96085), t143897, uint32_t(3)); }); })}; invoke(t143894, NM(188), SITE(96086), t143895, uint32_t(1)); }); })}; invoke(t143892, NM(456), SITE(96087), t143893, uint32_t(2)); }); });
} }
{ double j_63198 = 0.0;
for (; (j_63198 < 3.0); (j_63198 = (j_63198 + 1.0))) {
{
double x_63199 = ({ double t143902 = ((-20.0) + (j_63198 * 19.0)); (t143902 + (5.0 * num(({ const Value t143901[] = {Value(j_63198)}; call(r_63196, undefined, t143901, uint32_t(1)); })))); }); double p_63200 = (0.55 + (0.45 * std::sin(({ double t143903 = (num(time_63195) * (0.5 + (0.1 * j_63198))); (t143903 + (j_63198 * 2.0)); })))); double h4_63201 = ((2.4 + (3.4 * num(({ const Value t143904[] = {Value((j_63198 + 5.0))}; call(r_63196, undefined, t143904, uint32_t(1)); })))) * (0.5 + p_63200));
{ double e_63202 = 0.0;
for (; (e_63202 < 7.0); (e_63202 = (e_63202 + 1.0))) {
(void)({ const Value t143906 = P14_63192; ({ const Value t143907[] = {listed({listed({listed({Value(x_63199), Value(1.0)}), listed({Value((x_63199 + ((e_63202 - 3.0) * 0.22))), Value((h4_63201 * (1.0 - (std::fabs((e_63202 - 3.0)) * 0.13))))}), listed({Value((x_63199 + ((e_63202 - 3.0) * 0.42))), Value((h4_63201 * 0.5))})})}), ({ const Value t143908 = K_63189; ({ const Value t143909[] = {G.WHITE14_2019, Value(((0.5 * num(get(L2_63194, NM(223), SITE(96088)))) + 0.16))}; invoke(t143908, NM(188), SITE(96089), t143909, uint32_t(2)); }); }), Value(1.1)}; invoke(t143906, NM(205), SITE(96090), t143907, uint32_t(3)); }); });
} }
{ double e_63203 = 0.0;
for (; (e_63203 < 8.0); (e_63203 = (e_63203 + 1.0))) {
{
Value u_63204 = ({ double t143911 = e_63203; f45(time_63195, 0.11, t143911, Value(8.0), Value((j_63198 * 0.2))); });
(void)({ Value t143921 = ({ const Value t143912 = P14_63192; ({ const Value t143913[] = {Value((x_63199 + ((11.0 * num(u_63204)) * num(u_63204))))}; invoke(t143912, NM(76), SITE(96091), t143913, uint32_t(1)); }); }); Value t143922 = ({ const Value t143914 = P14_63192; ({ const Value t143915[] = {Value(((h4_63201 * 0.7) + (13.0 * num(u_63204))))}; invoke(t143914, NM(198), SITE(96092), t143915, uint32_t(1)); }); }); double t143923 = ({ double t143916 = (1.0 + (4.6 * num(u_63204))); (t143916 * num(get(T4_63191, NM(191), SITE(96093)))); }); Value t143924 = ({ const Value t143917 = K_63189; ({ const Value t143918[] = {get(L2_63194, NM(238), SITE(96094)), G.WHITE14_2019, Value((0.3 + (0.4 * num(get(L2_63194, NM(223), SITE(96095))))))}; invoke(t143917, NM(189), SITE(96096), t143918, uint32_t(3)); }); }); double t143925 = ({ double t143920 = (0.6 * (1.0 - num(u_63204))); (t143920 * num(({ const Value t143919[] = {u_63204, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t143919, uint32_t(3)); }))); }); f52(c2_63193, t143921, t143922, t143923, t143924, Value(t143925), Value(e_63203)); });
}
} }
}
} }
if ((less(({ const Value t143926[] = {K_63189, get(i_63190, NM(72), SITE(96097))}; call(G.day10_1819, undefined, t143926, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_63191, NM(191), SITE(96098)), Value(2.0), 1))) {
{
(void)({ const Value t143927 = K_63189; ({ const Value t143928[] = {Value((num(get(i_63190, NM(81), SITE(96099))) - 29.0)), Value((num(get(i_63190, NM(74), SITE(96100))) - 1.5)), ({ Obj* t143929 = object(3); copyInto(t143929, ({ const Value t143930 = K_63189; ({ const Value t143931[] = {get(i_63190, NM(72), SITE(96101))}; invoke(t143930, NM(323), SITE(96102), t143931, uint32_t(1)); }); })); t143929->put(NM(10), TX(607)); t143929->put(NM(85), Value(1.0)); Value{t143929}; })}; invoke(t143927, NM(96), SITE(96103), t143928, uint32_t(3)); }); });
(void)({ const Value t143932 = K_63189; ({ const Value t143933[] = {Value((num(get(i_63190, NM(81), SITE(96104))) - 30.6)), Value((num(get(i_63190, NM(74), SITE(96105))) - 1.5)), ({ Obj* t143934 = object(2); copyInto(t143934, ({ const Value t143935 = K_63189; ({ const Value t143936[] = {add(get(i_63190, NM(72), SITE(96106)), Value(3.0))}; invoke(t143935, NM(323), SITE(96107), t143936, uint32_t(1)); }); })); t143934->put(NM(85), Value(1.0)); Value{t143934}; })}; invoke(t143932, NM(96), SITE(96108), t143933, uint32_t(3)); }); });
}
}
return undefined;
}
// sit 74369
Value w10320(const Call& c) { (void)c;     Value S37_63935 = c[0]; Value x_63936 = c[1]; Value e_63937 = c[2]; Value t145822 = c[3]; if (t145822.undef()) t145822 = Value(object()); Value q2_63938 = t145822; 
return ({ const Value t145823 = get(S37_63935, NM(956), SITE(97213)); ({ const Value t145824[] = {add(get(S37_63935, NM(76), SITE(97214)), x_63936), Value(({ Value t145826 = get(S37_63935, NM(74), SITE(97215)); (num(t145826) - num(({ const Value t145825 = get(q2_63938, NM(173), SITE(97216)); truthy(t145825) ? t145825 : Value(0.3); }))); })), ({ Obj* t145827 = object(4); copyInto(t145827, ({ const Value t145828 = get(S37_63935, NM(956), SITE(97217)); ({ const Value t145829[] = {Value(double(i32(num(add(Value((num(get(S37_63935, NM(78), SITE(97218))) * 7.0)), e_63937))) & i32(4095.0)))}; invoke(t145828, NM(323), SITE(97219), t145829, uint32_t(1)); }); })); t145827->put(NM(84), TX(847)); t145827->put(NM(512), TX(1025)); copyInto(t145827, q2_63938); Value{t145827}; })}; invoke(t145823, NM(96), SITE(97220), t145824, uint32_t(3)); }); });
}
// table7 74377
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63946 = c[0]; Value x_63947 = c[1]; Value e_63948 = c[2]; 
const Value t145859 = S37_63946; needObject(t145859); Value P14_63949 = get(t145859, NM(601), SITE(97238)); Value mat5_63950 = get(t145859, NM(197), SITE(97239)); Value q2_63951 = ({ const Value t145860[] = {({ Value t145861 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(72.0), Value(142.0), Value(92.0)})}); element(t145861, Jmod(num(add(get(S37_63946, NM(78), SITE(97240)), e_63948)), 3.0)); })}; call(mat5_63950, undefined, t145860, uint32_t(1)); });
(void)({ const Value t145862 = P14_63949; ({ const Value t145863[] = {Value((num(x_63947) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_63951}; invoke(t145862, NM(204), SITE(97241), t145863, uint32_t(5)); }); });
(void)({ const Value t145864 = P14_63949; ({ const Value t145865[] = {listed({listed({listed({Value((num(x_63947) - 0.34)), Value(0.0)}), listed({Value((num(x_63947) - 0.34)), Value(0.42)})}), listed({listed({add(x_63947, Value(0.34)), Value(0.0)}), listed({add(x_63947, Value(0.34)), Value(0.42)})})}), q2_63951, Value(1.1)}; invoke(t145864, NM(205), SITE(97242), t145865, uint32_t(3)); }); });
if (truthy(get(S37_63946, NM(349), SITE(97243)))) {
{
(void)({ const Value t145866 = P14_63949; ({ const Value t145867[] = {Value((num(x_63947) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t145868[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_63950, undefined, t145868, uint32_t(1)); }), Value(false)}; invoke(t145866, NM(204), SITE(97244), t145867, uint32_t(6)); }); });
(void)({ const Value t145869 = P14_63949; ({ const Value t145870[] = {add(x_63947, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t145871[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_63950, undefined, t145871, uint32_t(1)); }), Value(false)}; invoke(t145869, NM(207), SITE(97245), t145870, uint32_t(5)); }); });
}
}
(void)({ const Value t145872[] = {S37_63946, Value((num(x_63947) - 0.72)), Value((num(e_63948) * 2.0)), made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.sit_2091, undefined, t145872, uint32_t(4)); });
if (less(({ const Value t145873 = S37_63946; ({ const Value t145874[] = {add(Value(20.0), e_63948)}; invoke(t145873, NM(97), SITE(97246), t145874, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t145875[] = {S37_63946, add(x_63947, Value(0.72)), Value(((num(e_63948) * 2.0) + 1.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.sit_2091, undefined, t145875, uint32_t(4)); });
}
return undefined;
}
// function 76404
Value w10493(const Call& c) { (void)c;   const double H5_64571 = num(c.fn->held_()[0]);  Value x_64587 = c[0]; 
return listed({listed({x_64587, Value((H5_64571 + 0.4))}), listed({x_64587, Value((H5_64571 + 1.4))})});
}
// function 77223
Value w10557(const Call& c) { (void)c;     Value __65142 = c[0]; Value e_65143 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_65143) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_65143) * 0.18)))})});
}
// turtlenest 77293
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_65203 = c[0]; Value q2_65204 = c[1]; Value T4_65205 = c[2]; 
Value P14_65206 = ({ const Value t149393[] = {K_65203, T4_65205}; call(G.small5_2154, undefined, t149393, uint32_t(2)); });
for (Walk t149394(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t149394.next();) { Value a2_65207 = t149394.now();
(void)({ const Value t149395 = P14_65206; ({ const Value t149396[] = {listed({listed({listed({a2_65207, Value(0.0)}), listed({a2_65207, Value(1.1)})})}), ({ const Value t149397 = T4_65205; ({ const Value t149398[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t149397, NM(134), SITE(99272), t149398, uint32_t(1)); }); }), Value(1.4)}; invoke(t149395, NM(205), SITE(99273), t149396, uint32_t(3)); }); });
}
(void)({ const Value t149399 = P14_65206; ({ const Value t149400[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t149401 = T4_65205; ({ const Value t149402[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t149401, NM(134), SITE(99274), t149402, uint32_t(1)); }); }), Value(1.2)}; invoke(t149399, NM(205), SITE(99275), t149400, uint32_t(3)); }); });
(void)({ const Value t149403 = P14_65206; ({ const Value t149404[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t149405 = T4_65205; ({ const Value t149406[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t149405, NM(134), SITE(99276), t149406, uint32_t(1)); }); })}; invoke(t149403, NM(204), SITE(99277), t149404, uint32_t(5)); }); });
(void)({ const Value t149407 = P14_65206; ({ const Value t149408[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t149409 = T4_65205; ({ const Value t149410[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149409, NM(134), SITE(99278), t149410, uint32_t(1)); }); }), Value(false)}; invoke(t149407, NM(207), SITE(99279), t149408, uint32_t(5)); }); });
(void)({ const Value t149411 = P14_65206; ({ const Value t149412[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t149413 = T4_65205; ({ const Value t149414[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149413, NM(134), SITE(99280), t149414, uint32_t(1)); }); }), Value(false)}; invoke(t149411, NM(207), SITE(99281), t149412, uint32_t(5)); }); });
(void)({ const Value t149415 = P14_65206; ({ const Value t149416[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t149417 = T4_65205; ({ const Value t149418[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149417, NM(134), SITE(99282), t149418, uint32_t(1)); }); }), Value(1.2)}; invoke(t149415, NM(205), SITE(99283), t149416, uint32_t(3)); }); });
return undefined;
}
// flat5 78240
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value X_65765 = c[0]; Value z_65766 = c[1]; Value base9_65767 = c[2]; Value k_65768 = c[3]; Value sd_65769 = c[4]; 
Value n3_65770 = ({ const Value t150870[] = {sd_65769, k_65768, X_65765, z_65766}; call(G.roll3_2228, undefined, t150870, uint32_t(4)); });
return Value(({ double t150873 = ({ double t150871 = (num(base9_65767) - 0.8); (t150871 + ((Jmin(num(z_65766), 1400.0) * 0.0008) * num(n3_65770))); }); (t150873 + (less(z_65766, Value(1500.0), 1) ? (3.0 + ({ double t150872 = (0.0009 * num(z_65766)); (t150872 * num(add(Value(1.0), n3_65770))); })) : 0.0)); }));
}
// bigwheel 79796
Value w10761(const Call& c) { Globals& G = *now_; (void)c;     Value K_66506 = c[0]; Value i_66507 = c[1]; Value T4_66508 = c[2]; 
Value P14_66509 = ({ const Value t153313[] = {K_66506, T4_66508}; call(G.P04_2217, undefined, t153313, uint32_t(2)); }); const Value t153314 = T4_66508; needObject(t153314); Value mat5_66510 = get(t153314, NM(197), SITE(101534)); Value m3_66511 = get(t153314, NM(191), SITE(101535)); Value r_66512 = get(t153314, NM(97), SITE(101536)); double R3_66513 = 58.0; double H5_66514 = 64.0; Value w_66515 = ({ const Value t153315[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_66510, undefined, t153315, uint32_t(1)); }); double a0_66516 = (num(get(K_66506, NM(94), SITE(101537))) * 0.012); Value q2_66517 = ({ Value t153317 = listed({get(G.NEON3_1911, NM(775), SITE(101538)), get(G.NEON3_1911, NM(1498), SITE(101539)), get(G.NEON3_1911, NM(2812), SITE(101540)), get(G.NEON3_1911, NM(864), SITE(101541))}); element(t153317, Jmod(std::floor(num(({ double t153316 = (num(get(K_66506, NM(94), SITE(101542))) / 9.0); add(Value(t153316), get(i_66507, NM(72), SITE(101543))); }))), 4.0)); });
(void)({ const Value t153318 = P14_66509; ({ const Value t153319[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H5_66514)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H5_66514)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H5_66514)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H5_66514)})})}), w_66515, Value(Jmax(1.3, (1.4 * num(m3_66511))))}; invoke(t153318, NM(205), SITE(101544), t153319, uint32_t(3)); }); });
(void)({ const Value t153320 = P14_66509; ({ const Value t153321[] = {({ const Value t153322 = global(NM(126), SITE(101545)); ({ const Value t153323[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w10763, "", 2, {Value(H5_66514), Value(a0_66516), Value(R3_66513)}, 2))}; invoke(t153322, NM(127), SITE(101546), t153323, uint32_t(2)); }); }), ({ const Value t153324 = K_66506; ({ const Value t153325[] = {({ const Value t153326 = K_66506; ({ const Value t153327[] = {({ const Value t153328 = K_66506; ({ const Value t153329[] = {get(i_66507, NM(74), SITE(101547)), ({ const Value t153330 = get(K_66506, NM(190), SITE(101548)); ({ const Value t153331[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t153330, NM(229), SITE(101549), t153331, uint32_t(1)); }); })}; invoke(t153328, NM(248), SITE(101550), t153329, uint32_t(2)); }); }), get(get(K_66506, NM(190), SITE(101551)), NM(62), SITE(101552)), Value((0.4 * (1.0 - num(get(get(K_66506, NM(190), SITE(101553)), NM(223), SITE(101554))))))}; invoke(t153326, NM(189), SITE(101555), t153327, uint32_t(3)); }); }), Value(0.6)}; invoke(t153324, NM(188), SITE(101556), t153325, uint32_t(2)); }); }), Value(0.7)}; invoke(t153320, NM(205), SITE(101557), t153321, uint32_t(3)); }); });

(void)({ const Value t153332 = P14_66509; ({ const Value t153333[] = {f10764(1.0, R3_66513, H5_66514), w_66515, Value(Jmax(1.4, (1.2 * num(m3_66511))))}; invoke(t153332, NM(205), SITE(101558), t153333, uint32_t(3)); }); });
(void)({ const Value t153334 = P14_66509; ({ const Value t153335[] = {f10764(0.94, R3_66513, H5_66514), w_66515, Value(1.0)}; invoke(t153334, NM(205), SITE(101559), t153335, uint32_t(3)); }); });
(void)({ const Value t153336[] = {K_66506, P14_66509, f10764(0.97, R3_66513, H5_66514), q2_66517, Value(1.4)}; call(G.tube4_1918, undefined, t153336, uint32_t(5)); });
{ double e_66527 = 0.0;
for (; (e_66527 < 30.0); (e_66527 = (e_66527 + 1.0))) {
{
const Value t153339 = listOf(f10762((a0_66516 + ({ double t153338 = (e_66527 / 30.0); (t153338 * G.TAU40_2208); })), 1.045, R3_66513, H5_66514)); Value x_66528 = element(t153339, 0.0); Value y_66529 = element(t153339, 1.0);
(void)({ const Value t153340 = P14_66509; ({ const Value t153341[] = {x_66528, y_66529, Value(1.9), ({ const Value t153342 = K_66506; ({ const Value t153343[] = {({ const Value t153344 = K_66506; ({ const Value t153345[] = {({ const Value t153346 = K_66506; ({ const Value t153347[] = {({ const Value t153348 = K_66506; ({ const Value t153349[] = {get(i_66507, NM(74), SITE(101560)), ({ const Value t153350 = get(K_66506, NM(190), SITE(101561)); ({ const Value t153351[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t153350, NM(229), SITE(101562), t153351, uint32_t(1)); }); })}; invoke(t153348, NM(248), SITE(101563), t153349, uint32_t(2)); }); }), get(get(K_66506, NM(190), SITE(101564)), NM(62), SITE(101565)), Value((0.3 * (1.0 - num(get(get(K_66506, NM(190), SITE(101566)), NM(223), SITE(101567))))))}; invoke(t153346, NM(189), SITE(101568), t153347, uint32_t(3)); }); }), q2_66517, Value((0.5 * num(get(get(K_66506, NM(190), SITE(101569)), NM(179), SITE(101570)))))}; invoke(t153344, NM(189), SITE(101571), t153345, uint32_t(3)); }); })}; invoke(t153342, NM(188), SITE(101572), t153343, uint32_t(1)); }); }), Value(less(m3_66511, Value(0.7), 1))}; invoke(t153340, NM(207), SITE(101573), t153341, uint32_t(5)); }); });
}
} }
(void)({ const Value t153352 = P14_66509; ({ const Value t153353[] = {Value(0.0), Value(H5_66514), Value(3.4), w_66515}; invoke(t153352, NM(207), SITE(101574), t153353, uint32_t(4)); }); });
(void)({ const Value t153354 = P14_66509; ({ const Value t153355[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t153356[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_66510, undefined, t153356, uint32_t(1)); })}; invoke(t153354, NM(204), SITE(101575), t153355, uint32_t(5)); }); });
(void)({ const Value t153357 = P14_66509; ({ const Value t153358[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t153359[] = {K_66506, Value(0.3)}; call(G.glass_2225, undefined, t153359, uint32_t(2)); })}; invoke(t153357, NM(204), SITE(101576), t153358, uint32_t(5)); }); });
if (less(get(get(K_66506, NM(190), SITE(101577)), NM(179), SITE(101578)), Value(0.01), 1)) {
(void)({ const Value t153360[] = {K_66506, ({ const Value t153361 = P14_66509; ({ const Value t153362[] = {Value(0.0)}; invoke(t153361, NM(76), SITE(101579), t153362, uint32_t(1)); }); }), ({ const Value t153363 = P14_66509; ({ const Value t153364[] = {Value(H5_66514)}; invoke(t153363, NM(198), SITE(101580), t153364, uint32_t(1)); }); }), Value((74.0 * num(m3_66511))), q2_66517, Value((0.34 * num(get(get(K_66506, NM(190), SITE(101581)), NM(179), SITE(101582)))))}; call(G.glow2_1917, undefined, t153360, uint32_t(6)); });
}
for (Walk t153365(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t153365.next();) { Value x_66530 = t153365.now();
(void)({ double t153368 = (13.0 + (3.0 * num(({ const Value t153366[] = {add(x_66530, Value(80.0))}; call(r_66512, undefined, t153366, uint32_t(1)); })))); double t153369 = double(i32(num(add(get(i_66507, NM(72), SITE(101583)), x_66530))) & i32(1023.0)); f2761(K_66506, P14_66509, x_66530, Value(t153368), Value(t153369), ({ const Value t153367[] = {G.LEAF2_2213}; call(mat5_66510, undefined, t153367, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
// kindOf3 80346
Value w10818(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66873 = c[0]; Value b_66874 = c[1]; 
Value h4_66875 = ({ const Value t154388[] = {sd_66873, Value(2700.0), b_66874}; call(G.hash_29, undefined, t154388, uint32_t(3)); });
return ((f10819(b_66874, sd_66873) && !f10819(Value((num(b_66874) - 1.0)), sd_66873)) ? TX(7615) : (less(h4_66875, Value(0.5), 0) ? TX(1912) : ((less(h4_66875, Value(0.74), 0) || f10819(b_66874, sd_66873)) ? TX(83) : TX(1912))));
}
// r 80411
Value f10828(double n3_66905, Value K_66896, Value i_66898) { Globals& G = *now_; 
return ({ const Value t154438[] = {get(get(K_66896, NM(90), SITE(102184)), NM(72), SITE(102185)), Value((2720.0 + n3_66905)), i_66898}; call(G.hash_29, undefined, t154438, uint32_t(3)); });
}
// fair3 80618
Value w10852(const Call& c) { Globals& G = *now_; (void)c;     Value e_66985 = c[0]; 
return ({ const Value t154668 = ({ const Value t154667 = ({ const Value t154666[] = {e_66985}; call(G.day15_2292, undefined, t154666, uint32_t(1)); }); !truthy(t154667) ? t154667 : Value(less(get(get(e_66985, NM(91), SITE(102324)), NM(69), SITE(102325)), Value(0.15), 0)); }); !truthy(t154668) ? t154668 : Value(less(get(get(e_66985, NM(91), SITE(102326)), NM(159), SITE(102327)), Value(0.85), 0)); });
}
// function 80649
Value w10860(const Call& c) { (void)c;     Value e_67029 = c[0]; 
return Value((less(get(e_67029, NM(301), SITE(102332)), Value(90.0), 1) && less(get(e_67029, NM(301), SITE(102333)), Value(300.0), 0)));
}
// function 80945
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value e_67046 = c[0]; 
return ({ const Value t154721 = ({ const Value t154720 = ({ const Value t154719[] = {e_67046}; call(G.night6_2293, undefined, t154719, uint32_t(1)); }); !truthy(t154720) ? t154720 : Value(less(get(e_67046, NM(301), SITE(102349)), Value(80.0), 1)); }); !truthy(t154721) ? t154721 : Value(less(get(e_67046, NM(301), SITE(102350)), Value(170.0), 0)); });
}
// airAt 81894
Value w10947(const Call& c) { Globals& G = *now_; (void)c;     Value w_67210 = c[0]; Value s2_67211 = c[1]; 
return Value(!!truthy(({ const Value t154942[] = {w_67210, s2_67211}; call(G.roofOver_2342, undefined, t154942, uint32_t(2)); })));
}
// dpr 82098
Value w10974(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155189[] = {({ const Value t155190 = get(global(NM(1080), SITE(102720)), NM(1081), SITE(102721)); truthy(t155190) ? t155190 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp_25, undefined, t155189, uint32_t(3)); });
}
// function 82464
Value w11020(const Call& c) { (void)c;     Value p_67611 = c[0]; 
return element(p_67611, 1.0);
}
// chess 82931
Value w11075(const Call& c) { (void)c;     Value E2_67887 = c[0]; 
(void)({ const Value t156342 = E2_67887; ({ const Value t156343[] = {TX(7726), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t156342, NM(421), SITE(103233), t156343, uint32_t(5)); }); });
if (less(get(E2_67887, NM(891), SITE(103234)), Value(0.2), 1)) {
{
(void)({ const Value t156344 = E2_67887; ({ const Value t156345[] = {Value(1.0), Value((-0.95)), made(SHAPE(1698), {TX(847), Value(1.0), TX(7727), Value(0.0), Value(0.0)})}; invoke(t156344, NM(877), SITE(103235), t156345, uint32_t(3)); }); });
(void)({ const Value t156346 = E2_67887; ({ const Value t156347[] = {Value(2.0), Value(0.95), made(SHAPE(1699), {(truthy(double(i32(num(get(E2_67887, NM(78), SITE(103236)))) & i32(1.0))) ? TX(991) : TX(847)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t156346, NM(877), SITE(103237), t156347, uint32_t(3)); }); });
if (less(({ const Value t156348 = E2_67887; ({ const Value t156349[] = {Value(3.0)}; invoke(t156348, NM(97), SITE(103238), t156349, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156350 = E2_67887; ({ const Value t156351[] = {Value(3.0), Value(1.9), made(SHAPE(2), {TX(922), Value((-1.0))})}; invoke(t156350, NM(877), SITE(103239), t156351, uint32_t(3)); }); });
}
}
}
return undefined;
}
// PY 84019
Value w11152(const Call& c) { (void)c;   const double S37_68130 = num(c.fn->held_()[0]);  Value y_68134 = c[0]; 
return Value(((-num(y_68134)) * S37_68130));
}
// ground 84934
Value w11169(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68162 = c.fn->held_()[0]; const Value s2_68168 = c.fn->held_()[1]; const Value q2_68163 = c.fn->held_()[2]; const Value sum5_68167 = c.fn->held_()[3];  Value X_68174 = c[0]; 
return Value((num(({ const Value t156924 = w_68162; ({ const Value t156925[] = {({ const Value t156926[] = {Value(f11168(X_68174, sum5_68167)), get(q2_68163, NM(100), SITE(103672)), get(q2_68163, NM(169), SITE(103673))}; call(G.clamp_25, undefined, t156926, uint32_t(3)); })}; invoke(t156924, NM(338), SITE(103674), t156925, uint32_t(1)); }); })) - 0.3));
}
// picnic 86462
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_68602 = c[0]; Value q2_68603 = c[1]; Value T4_68604 = c[2]; 
Value P14_68605 = ({ const Value t158059[] = {K_68602, T4_68604}; call(G.small7_2575, undefined, t158059, uint32_t(2)); }); Value f3_68606 = get(T4_68604, NM(134), SITE(104327));
(void)({ const Value t158060 = P14_68605; ({ const Value t158061[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t158062[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_68606, undefined, t158062, uint32_t(1)); })}; invoke(t158060, NM(203), SITE(104328), t158061, uint32_t(2)); }); });
(void)({ const Value t158063 = P14_68605; ({ const Value t158064[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t158065[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_68606, undefined, t158065, uint32_t(1)); })}; invoke(t158063, NM(204), SITE(104329), t158064, uint32_t(5)); }); });
for (Walk t158066(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t158066.next();) { const Value t158067 = listOf(t158066.now()); Value x_68607 = element(t158067, 0.0); Value b_68608 = element(t158067, 1.0);
{
(void)({ const Value t158068 = P14_68605; ({ const Value t158069[] = {listed({listed({listed({Value((num(x_68607) - 0.4)), Value(0.0)}), listed({add(x_68607, Value(0.3)), Value(0.5)})}), listed({listed({add(x_68607, Value(0.4)), Value(0.0)}), listed({Value((num(x_68607) - 0.3)), Value(0.5)}), listed({Value((num(x_68607) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_68607) - 0.3)), Value(0.5)}), listed({add(x_68607, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t158068, NM(205), SITE(104330), t158069, uint32_t(3)); }); });
(void)({ const Value t158070[] = {K_68602, add(get(q2_68603, NM(81), SITE(104331)), x_68607), Value((num(get(q2_68603, NM(74), SITE(104332))) - 0.1)), made(SHAPE(1733), {Value(1.0), TX(847), Value(0.0), element(G.HUE_2583, b_68608)})}; call(G.who_2584, undefined, t158070, uint32_t(4)); });
}
}
return undefined;
}
// ajisai 88327
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value d_69359 = c[0]; 
return ({ const Value t160011[] = {d_69359, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2631, undefined, t160011, uint32_t(5)); });
}
// curtain 88543
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value K_69575 = c[0]; Value P14_69576 = c[1]; Value a2_69577 = c[2]; Value y_69578 = c[3]; Value w_69579 = c[4]; Value h4_69580 = c[5]; Value q2_69581 = c[6]; Value t_69582 = c[7]; 
Value f3_69583 = ({ const Value t160408[] = {K_69575}; call(G.near6_1913, undefined, t160408, uint32_t(1)); }); double n3_69584 = Jmax(2.0, Jround((num(w_69579) / 0.5)));
(void)({ const Value t160409 = P14_69576; ({ const Value t160410[] = {listed({listed({listed({Value((num(a2_69577) - 0.1)), y_69578}), listed({add(add(a2_69577, w_69579), Value(0.1)), y_69578})})}), ({ const Value t160411[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_69583, undefined, t160411, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_69576, NM(191), SITE(105650))))))}; invoke(t160409, NM(205), SITE(105651), t160410, uint32_t(3)); }); });
{ double i_69587 = 0.0;
for (; (i_69587 < n3_69584); (i_69587 = (i_69587 + 1.0))) {
(void)({ const Value t160413 = P14_69576; ({ const Value t160414[] = {listed({listed({add(add(a2_69577, Value(((num(w_69579) * i_69587) / n3_69584))), Value(0.02)), y_69578}), listed({Value((num(add(a2_69577, Value(((num(w_69579) * (i_69587 + 1.0)) / n3_69584)))) - 0.02)), y_69578}), listed({Value(({ double t160415 = (num(add(a2_69577, Value(((num(w_69579) * (i_69587 + 1.0)) / n3_69584)))) - 0.03); (t160415 + f11442(i_69587, K_69575, a2_69577)); })), Value((num(y_69578) - num(h4_69580)))}), listed({({ Value t160416 = add(add(a2_69577, Value(((num(w_69579) * i_69587) / n3_69584))), Value(0.03)); add(t160416, Value(f11442(i_69587, K_69575, a2_69577))); }), Value((num(y_69578) - num(h4_69580)))})}), ({ const Value t160417[] = {q2_69581}; call(f3_69583, undefined, t160417, uint32_t(1)); }), Value(false)}; invoke(t160413, NM(203), SITE(105652), t160414, uint32_t(3)); }); });
} }
if (truthy(({ const Value t160418 = t_69582; !truthy(t160418) ? t160418 : Value(((num(h4_69580) * num(get(P14_69576, NM(191), SITE(105653)))) > 5.0)); }))) {
(void)({ const Value t160419 = P14_69576; ({ const Value t160420[] = {t_69582, add(a2_69577, Value((num(w_69579) / 2.0))), Value((num(y_69578) - (num(h4_69580) * 0.82))), Value(({ double t160423 = (num(h4_69580) * 0.72); Jmin(t160423, ({ double t160422 = (num(w_69579) * 0.9); (t160422 / num(lengthOf(({ Arr* t160421 = array(1); spread(t160421, t_69582); Value{t160421}; }), SITE(105654)))); })); })), ({ const Value t160424 = K_69575; ({ const Value t160425[] = {({ const Value t160426 = get(K_69575, NM(190), SITE(105655)); ({ const Value t160427[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t160426, NM(229), SITE(105656), t160427, uint32_t(1)); }); })}; invoke(t160424, NM(188), SITE(105657), t160425, uint32_t(1)); }); })}; invoke(t160419, NM(60), SITE(105658), t160420, uint32_t(5)); }); });
}
return undefined;
}
// to 88691
Value f11464(Value n3_69711, Value q2_69712, Value u_69713, Value l2_69708) { Globals& G = *now_; 
if (truthy(element(l2_69708, n3_69711))) {
(void)({ const Value t160649 = ({ const Value t160647[] = {element(l2_69708, n3_69711), q2_69712, ({ const Value t160648[] = {u_69713}; call(G.clamp_25, undefined, t160648, uint32_t(1)); })}; call(G.rgb4_2634, undefined, t160647, uint32_t(3)); }); put(l2_69708, n3_69711, t160649); t160649; });
}
return undefined;
}
// q2 89290
double f11499(double z_69939) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t161000[] = {Value(z_69939)}; call(G.clamp_25, undefined, t161000, uint32_t(1)); }))));
}
// mirror6 89542
Value w11500(const Call& c) { (void)c;     Value K_69940 = c[0]; Value x_69941 = c[1]; Value y_69942 = c[2]; Value w_69943 = c[3]; Value h4_69944 = c[4]; Value q2_69945 = c[5]; Value a2_69946 = c[6]; 
if (less(a2_69946, Value(0.02), 0)) {
return undefined;
}
const Value t161001 = K_69940; needObject(t161001); Value c2_69947 = get(t161001, NM(99), SITE(105933)); Value g_69948 = ({ const Value t161002 = c2_69947; ({ const Value t161003[] = {Value(0.0), y_69942, Value(0.0), add(y_69942, h4_69944)}; invoke(t161002, NM(225), SITE(105934), t161003, uint32_t(4)); }); });
(void)({ const Value t161004 = g_69948; ({ const Value t161005[] = {Value(0.0), ({ const Value t161006 = K_69940; ({ const Value t161007[] = {q2_69945, a2_69946}; invoke(t161006, NM(188), SITE(105935), t161007, uint32_t(2)); }); })}; invoke(t161004, NM(226), SITE(105936), t161005, uint32_t(2)); }); });
(void)({ const Value t161008 = g_69948; ({ const Value t161009[] = {Value(1.0), ({ const Value t161010 = K_69940; ({ const Value t161011[] = {q2_69945, Value(0.0)}; invoke(t161010, NM(188), SITE(105937), t161011, uint32_t(2)); }); })}; invoke(t161008, NM(226), SITE(105938), t161009, uint32_t(2)); }); });
(void)({ const Value t161012 = g_69948; set(c2_69947, NM(49), t161012, SITE(105939)); t161012; });
(void)({ const Value t161013 = c2_69947; ({ const Value t161014[] = {Value((num(x_69941) - (num(w_69943) / 2.0))), y_69942, w_69943, h4_69944}; invoke(t161013, NM(235), SITE(105940), t161014, uint32_t(4)); }); });
return undefined;
}
// function 92061
Value w11613(const Call& c) { (void)c;   const double w_70699 = num(c.fn->held_()[0]);  Value __70702 = c[0]; Value e_70703 = c[1]; 
return listed({listed({Value((((-w_70699) / 2.0) + ((num(e_70703) * w_70699) / 5.0))), Value(0.4)}), listed({Value((((-w_70699) / 2.0) + ((num(e_70703) * w_70699) / 5.0))), Value(3.8)})});
}
// P27 92481
Value w11645(const Call& c) { (void)c;     Value o_70935 = c[0]; 
for (Keys t163563(o_70935); t163563.next();) { Value k_70936 = t163563.now();
if ((((((((equal(k_70936, TX(555)) || equal(k_70936, TX(504))) || equal(k_70936, TX(1377))) || equal(k_70936, TX(302))) || equal(k_70936, TX(6202))) || equal(k_70936, TX(476))) && equal(Value(kindOf(element(o_70935, k_70936))), TX(86))) && !equal(Value(kindOf(globalOr(NM(342)))), TX(24)))) {
{
(void)({ const Value t163565 = o_70935; Value t163564 = get(t163565, NM(814), SITE(107228)); if (!truthy(t163564)) { t163564 = get(o_70935, NM(155), SITE(107230)); set(t163565, NM(814), t163564, SITE(107229)); } t163564; });
(void)({ const Value t163567 = ({ const Value t163566[] = {element(o_70935, k_70936)}; construct(global(NM(342), SITE(107231)), t163566, uint32_t(1)); }); put(o_70935, k_70936, t163567); t163567; });
}
}
}
return o_70935;
}
// higanbana 92849
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K_71187 = c[0]; Value q2_71188 = c[1]; Value T4_71189 = c[2]; 
Value P14_71190 = ({ const Value t164304[] = {K_71187, T4_71189}; call(G.at7_2782, undefined, t164304, uint32_t(2)); }); Value f3_71191 = ({ const Value t164305[] = {K_71187}; call(G.near6_1913, undefined, t164305, uint32_t(1)); }); Value a2_71192 = ({ const Value t164306 = G.WHEN_2632; ({ const Value t164307[] = {({ const Value t164308[] = {K_71187}; call(G.dayOf2_2627, undefined, t164308, uint32_t(1)); })}; invoke(t164306, NM(2851), SITE(107645), t164307, uint32_t(1)); }); }); Value red_71193 = ({ const Value t164309[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_71191, undefined, t164309, uint32_t(1)); }); Value l_71194 = Value(array()); double n3_71195 = 46.0;
if (less(a2_71192, Value(0.05), 0)) {
return ({ const Value t164310 = P14_71190; ({ const Value t164311[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t164312[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(f3_71191, undefined, t164312, uint32_t(1)); }), Value(1.0)}; invoke(t164310, NM(205), SITE(107646), t164311, uint32_t(3)); }); });
}
{ double e_71196 = 0.0;
for (; (e_71196 < n3_71195); (e_71196 = (e_71196 + 1.0))) {
(void)({ const Value t164314 = l_71194; ({ const Value t164315[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t164317 = e_71196; add(Value(t164317), ({ const Value t164316[] = {get(q2_71188, NM(78), SITE(107647)), Value(e_71196)}; call(G.hash_29, undefined, t164316, uint32_t(2)); })); }))) / n3_71195))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t164319 = e_71196; add(Value(t164319), ({ const Value t164318[] = {get(q2_71188, NM(78), SITE(107648)), Value(e_71196)}; call(G.hash_29, undefined, t164318, uint32_t(2)); })); }))) / n3_71195))), Value((0.4 + (0.12 * num(({ const Value t164320[] = {get(q2_71188, NM(78), SITE(107649)), Value(e_71196), Value(2.0)}; call(G.hash_29, undefined, t164320, uint32_t(3)); })))))})})}; invoke(t164314, NM(5), SITE(107650), t164315, uint32_t(1)); }); });
} }
(void)({ const Value t164321 = P14_71190; ({ const Value t164322[] = {l_71194, ({ const Value t164323[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(f3_71191, undefined, t164323, uint32_t(1)); }), Value(1.0)}; invoke(t164321, NM(205), SITE(107651), t164322, uint32_t(3)); }); });
for (Walk t164324(l_71194); t164324.next();) { const Value t164325 = listOf(t164324.now()); const Value t164326 = listOf(element(t164325, 0.0)); Value x_71197 = element(t164326, 0.0); const Value t164327 = listOf(element(t164325, 1.0)); Value y_71198 = element(t164327, 1.0);
{
(void)({ const Value t164328 = P14_71190; ({ const Value t164329[] = {listed({listed({Value((num(x_71197) - 0.15)), add(y_71198, Value(0.04))}), listed({Value((num(x_71197) - 0.1)), add(y_71198, Value(0.15))}), listed({x_71197, add(y_71198, Value(0.11))}), listed({add(x_71197, Value(0.1)), add(y_71198, Value(0.15))}), listed({add(x_71197, Value(0.15)), add(y_71198, Value(0.04))}), listed({x_71197, Value((num(y_71198) - 0.02))})}), red_71193, Value(false)}; invoke(t164328, NM(203), SITE(107652), t164329, uint32_t(3)); }); });
}
}
return undefined;
}
// greensign 93349
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value K_71569 = c[0]; Value q2_71570 = c[1]; Value T4_71571 = c[2]; 
Value P14_71572 = ({ const Value t165433[] = {K_71569, T4_71571}; call(G.at7_2782, undefined, t165433, uint32_t(2)); }); Value f3_71573 = ({ const Value t165434[] = {K_71569}; call(G.near6_1913, undefined, t165434, uint32_t(1)); }); Value W6_71574 = ({ const Value t165435[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_71573, undefined, t165435, uint32_t(1)); }); Value k_71575 = ({ const Value t165436[] = {get(q2_71570, NM(78), SITE(108320)), Value(3.0)}; call(G.mod2_2693, undefined, t165436, uint32_t(2)); }); const Value t165439 = listOf(({ Value t165438 = G.ROUTES_2796; element(t165438, ({ const Value t165437[] = {get(q2_71570, NM(78), SITE(108321)), Value(8.0)}; call(G.mod2_2693, undefined, t165437, uint32_t(2)); })); })); Value near1_71576 = element(t165439, 0.0); Value far1_71577 = element(t165439, 1.0); Value gap3_71578 = element(t165439, 2.0); double w_71579 = 4.6;
(void)({ const Value t165440 = P14_71572; ({ const Value t165441[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t165442[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_71573, undefined, t165442, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_71572, NM(191), SITE(108322))))))}; invoke(t165440, NM(205), SITE(108323), t165441, uint32_t(3)); }); });
(void)({ const Value t165443 = P14_71572; ({ const Value t165444[] = {Value(((-w_71579) / 2.0)), Value(2.7), Value(w_71579), Value(2.7), W6_71574}; invoke(t165443, NM(204), SITE(108324), t165444, uint32_t(5)); }); });
(void)({ const Value t165445 = P14_71572; ({ const Value t165446[] = {Value((((-w_71579) / 2.0) + 0.07)), Value(2.77), Value((w_71579 - 0.14)), Value(2.56), ({ const Value t165447 = K_71569; ({ const Value t165448[] = {({ const Value t165449 = K_71569; ({ const Value t165450[] = {({ const Value t165451 = get(K_71569, NM(190), SITE(108325)); ({ const Value t165452[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t165451, NM(229), SITE(108326), t165452, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t165453[] = {K_71569}; call(G.eve3_2639, undefined, t165453, uint32_t(1)); }))))}; invoke(t165449, NM(189), SITE(108327), t165450, uint32_t(3)); }); })}; invoke(t165447, NM(188), SITE(108328), t165448, uint32_t(1)); }); }), Value(false)}; invoke(t165445, NM(204), SITE(108329), t165446, uint32_t(6)); }); });
if (equal(k_71575, Value(2.0))) {
{
(void)({ const Value t165454 = P14_71572; ({ const Value t165455[] = {TX(7924), Value(0.0), Value(4.6), Value(0.46), W6_71574}; invoke(t165454, NM(60), SITE(108330), t165455, uint32_t(5)); }); });
(void)({ const Value t165456 = P14_71572; ({ const Value t165457[] = {TX(7925), Value(0.0), Value(3.9), Value(0.5), W6_71574}; invoke(t165456, NM(60), SITE(108331), t165457, uint32_t(5)); }); });
(void)({ const Value t165458 = listed({listed({TX(1424), Value(0.0)}), listed({TX(7926), Value(1.0)}), listed({TX(7927), Value(2.0)})}); ({ const Value t165459[] = {Value(function(w11748, "", 1, {P14_71572, W6_71574, f3_71573}, 2))}; invoke(t165458, NM(12), SITE(108332), t165459, uint32_t(1)); }); });
}
} else {
{ double e_71582 = 0.0;
for (; (e_71582 < 2.0); (e_71582 = (e_71582 + 1.0))) {
{
const Value t165462 = listOf(({ Value t165461 = G.PLACES4_2795; element(t165461, (truthy(e_71582) ? far1_71577 : near1_71576)); })); Value jp_71583 = element(t165462, 0.0); Value en_71584 = element(t165462, 1.0); double y_71585 = (4.36 - (e_71582 * 1.24));
(void)({ const Value t165463 = P14_71572; ({ const Value t165464[] = {jp_71583, Value((-2.0)), Value(y_71585), Value(0.66), W6_71574, TX(35)}; invoke(t165463, NM(60), SITE(108333), t165464, uint32_t(6)); }); });
(void)({ const Value t165465 = P14_71572; ({ const Value t165466[] = {en_71584, Value((-2.0)), Value((y_71585 - 0.34)), Value(0.26), W6_71574, TX(35)}; invoke(t165465, NM(60), SITE(108334), t165466, uint32_t(6)); }); });
(void)({ const Value t165467 = P14_71572; ({ const Value t165468[] = {add(Value(({ double t165470 = (8.0 + double(i32((num(({ const Value t165469[] = {get(q2_71570, NM(78), SITE(108335)), Value(8.0)}; call(G.hash_29, undefined, t165469, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t165470 + (e_71582 * num(gap3_71578))); })), TX(2552)), Value(2.05), Value(y_71585), Value(0.54), W6_71574, TX(32)}; invoke(t165467, NM(60), SITE(108336), t165468, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// mat5 93758
Value f11789(Value q2_71824, Value K_71815, Value T4_71818) { 
return ({ const Value t166131 = K_71815; ({ const Value t166132[] = {({ const Value t166133 = T4_71818; ({ const Value t166134[] = {q2_71824}; invoke(t166133, NM(601), SITE(108686), t166134, uint32_t(1)); }); })}; invoke(t166131, NM(188), SITE(108687), t166132, uint32_t(1)); }); });
}
// species 94637
Value w11845(const Call& c) { (void)c;     Value r_71987 = c[0]; 
return (less(r_71987, Value(0.34), 0) ? listed({TX(2150), Value(5.0), Value(10.0)}) : (less(r_71987, Value(0.66), 0) ? listed({TX(7786), Value(7.0), Value(13.0)}) : (less(r_71987, Value(0.92), 0) ? listed({TX(2187), Value(11.0), Value(20.0)}) : listed({TX(2111), Value(5.0), Value(9.0)}))));
}
// near 95568
Value w11909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72234 = c[0]; Value b_72235 = c[1]; 
Value out7_72236 = Value(array());
for (Walk t166788(({ const Value t166789 = get(get(self, NM(99), SITE(109163)), NM(32), SITE(109164)); ({ const Value t166790[] = {Value((num(a2_72234) - G.REACH4_2901)), add(b_72235, Value(G.REACH4_2901)), TX(159)}; invoke(t166789, NM(83), SITE(109165), t166790, uint32_t(3)); }); })); t166788.next();) { Value i_72237 = t166788.now();
{
if (!truthy(({ const Value t166791[] = {i_72237}; call(G.isTrain_224, undefined, t166791, uint32_t(1)); }))) {
continue;
}
Value g_72238 = ({ const Value t166792 = get(get(self, NM(99), SITE(109166)), NM(2884), SITE(109167)); ({ const Value t166793[] = {i_72237, Value(4.6)}; invoke(t166792, NM(1459), SITE(109168), t166793, uint32_t(2)); }); });
if (((!truthy(({ const Value t166794[] = {g_72238}; call(G.isTrain_224, undefined, t166794, uint32_t(1)); })) || less(a2_72234, add(({ Value t166796 = get(g_72238, NM(81), SITE(109169)); add(t166796, get(({ Value t166795 = G.LINES_2899; element(t166795, get(g_72238, NM(140), SITE(109170))); }), NM(314), SITE(109171))); }), Value(80.0)), 1)) || less(b_72235, Value((({ Value t166798 = get(g_72238, NM(81), SITE(109172)); (num(t166798) - num(get(({ Value t166797 = G.LINES_2899; element(t166797, get(g_72238, NM(140), SITE(109173))); }), NM(314), SITE(109174)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t166799 = out7_72236; ({ const Value t166800[] = {({ const Value t166801 = self; ({ const Value t166802[] = {g_72238}; invoke(t166801, NM(195), SITE(109175), t166802, uint32_t(1)); }); })}; invoke(t166799, NM(5), SITE(109176), t166800, uint32_t(1)); }); });
}
}
return out7_72236;
}
// draw 95724
Value w11937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_72400 = c[0]; Value K_72401 = c[1]; Value s2_72402 = c[2]; Value time_72403 = c[3]; 
Value M6_72404 = construct(global(NM(369), SITE(109343)), nullptr, uint32_t(0));
for (Walk t167057(({ const Value t167058 = get(get(A3_72400, NM(1698), SITE(109344)), NM(173), SITE(109345)); invoke(t167058, NM(1114), SITE(109346), nullptr, uint32_t(0)); })); t167057.next();) { Value q2_72408 = t167057.now();
for (Walk t167059(get(q2_72408, NM(413), SITE(109347))); t167059.next();) { Value i_72409 = t167059.now();
if (truthy(({ Value t167061; t167061 = ({ const Value t167063 = ({ const Value t167062 = i_72409; if (t167062.none()) goto L167060; get(t167062, NM(757), SITE(109348)); }); if (t167063.none()) goto L167060; get(t167063, NM(480), SITE(109349)); }); L167060: t167061; }))) {
{
Value e_72410 = ({ const Value t167064 = M6_72404; ({ const Value t167065[] = {get(get(i_72409, NM(757), SITE(109350)), NM(81), SITE(109351))}; invoke(t167064, NM(147), SITE(109352), t167065, uint32_t(1)); }); });
if (!truthy(e_72410)) {
(void)({ const Value t167066 = M6_72404; ({ const Value t167067[] = {get(get(i_72409, NM(757), SITE(109353)), NM(81), SITE(109354)), (e_72410 = made(SHAPE(1793), {get(i_72409, NM(757), SITE(109355)), construct(global(NM(369), SITE(109356)), nullptr, uint32_t(0))}))}; invoke(t167066, NM(150), SITE(109357), t167067, uint32_t(2)); }); });
}
(void)({ const Value t167068 = get(e_72410, NM(155), SITE(109358)); ({ const Value t167069[] = {get(q2_72408, NM(107), SITE(109359)), get(get(i_72409, NM(757), SITE(109360)), NM(155), SITE(109361))}; invoke(t167068, NM(150), SITE(109362), t167069, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(M6_72404, NM(148), SITE(109363)))) {
return Value(0.0);
}
Value L2_72405 = get(self, NM(190), SITE(109364)); Value T4_72406 = get(A3_72400, NM(1405), SITE(109365)); Value E2_72407 = get(A3_72400, NM(772), SITE(109366));
(void)({ const double t167070 = 0.0; set(L2_72405, NM(86), Value(t167070), SITE(109367)); t167070; });
(void)({ const Value t167072 = ({ Arr* t167071 = array(1); spread(t167071, E2_72407); Value{t167071}; }); set(self, NM(772), t167072, SITE(109368)); t167072; });
(void)({ const Value t167073 = Value(array()); set(self, NM(218), t167073, SITE(109369)); t167073; });
(void)({ const Value t167075 = ({ const Value t167074[] = {get(get(K_72401, NM(190), SITE(109370)), NM(179), SITE(109371)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t167074, uint32_t(3)); }); set(self, NM(179), t167075, SITE(109372)); t167075; });
for (Walk t167076(({ const Value t167078 = M6_72404; invoke(t167078, NM(1114), SITE(109375), nullptr, uint32_t(0)); })); t167076.next();) { const Value t167077 = t167076.now(); needObject(t167077); Value l_72411 = get(t167077, NM(156), SITE(109373)); Value h4_72412 = get(t167077, NM(155), SITE(109374));
{
Value t_72413 = f50(l_72411, time_72403);
if (!truthy(t_72413)) {
continue;
}
Value r_72414 = Value(function(w11938, "r", 1, {l_72411}, 2)); double len_72415 = (num(get(t_72413, NM(143), SITE(109376))) - 0.8); Value o_72416 = ({ Value t167080 = get(l_72411, NM(367), SITE(109377)); add(t167080, Value((less(get(l_72411, NM(263), SITE(109380)), Value(4.0), 1) ? (({ Value t167079 = get(t_72413, NM(85), SITE(109378)); (num(t167079) * num(get(l_72411, NM(263), SITE(109379)))); }) * 0.46) : 0.0))); }); double end_72417 = (num(get(l_72411, NM(314), SITE(109381))) - 6.0);
{ double j_72428 = 0.0;
for (; ({ double t167082 = j_72428; less(Value(t167082), get(t_72413, NM(86), SITE(109382)), 0); }); (j_72428 = (j_72428 + 1.0))) {
{
double X_72429 = ({ Value t167085 = get(t_72413, NM(0), SITE(109383)); (num(t167085) - ({ double t167084 = ({ Value t167083 = get(t_72413, NM(85), SITE(109384)); (num(t167083) * (j_72428 + 0.5)); }); (t167084 * num(get(t_72413, NM(143), SITE(109385)))); })); });
if ((((X_72429 < (num(s2_72402) - 160.0)) || less(Value(X_72429), add(s2_72402, Value(2500.0)), 1)) || (std::fabs((X_72429 - num(get(l_72411, NM(81), SITE(109386))))) > end_72417))) {
continue;
}
Value f3_72430 = f11939((X_72429 + ((num(get(t_72413, NM(85), SITE(109387))) * len_72415) / 2.0)), h4_72412, l_72411, end_72417, T4_72406, o_72416, E2_72407); Value b_72431 = f11939((X_72429 - ((num(get(t_72413, NM(85), SITE(109388))) * len_72415) / 2.0)), h4_72412, l_72411, end_72417, T4_72406, o_72416, E2_72407);
if ((!truthy(f3_72430) || !truthy(b_72431))) {
continue;
}
(void)({ const Value t167086 = self; ({ const Value t167087[] = {get(l_72411, NM(140), SITE(109389)), Value(j_72428), get(t_72413, NM(86), SITE(109390)), f3_72430, b_72431, r_72414, Value((X_72429 - num(s2_72402))), get(l_72411, NM(72), SITE(109391))}; invoke(t167086, NM(2489), SITE(109392), t167087, uint32_t(8)); }); });
}
} }
}
}
return get(L2_72405, NM(86), SITE(109393));
}
// stone 96368
Value w11988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_72677 = c[0]; 
return ({ const Value t167410 = self; ({ const Value t167411[] = {TX(78), pick7_72677, Value(function(w11989, "", 2, {}, 2)), Value(2.7)}; invoke(t167410, NM(1564), SITE(109591), t167411, uint32_t(4)); }); });
}
// hill 96630
Value w12029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_72881 = c[0]; Value p_72882 = c[1]; Value z_72883 = c[2]; Value d_72884 = c[3]; Value h4_72885 = c[4]; 
Value t_72886 = get(M6_72881, NM(93), SITE(109898)); Value s2_72887 = get(p_72882, NM(81), SITE(109899));
if (!truthy(t_72886)) {
return Value(Jmax(num(h4_72885), num(add(get(p_72882, NM(176), SITE(109900)), Value(10.3)))));
}
double q2_72888 = Jmax(0.0, (({ double t167788 = (num(s2_72887) - num(get(t_72886, NM(81), SITE(109901)))); Jmin(t167788, (num(get(t_72886, NM(82), SITE(109902))) - num(s2_72887))); }) - 10.0)); Value n3_72889 = ({ const Value t167789[] = {get(get(self, NM(32), SITE(109903)), NM(72), SITE(109904)), Value(70.0), Value(({ double t167790 = (num(s2_72887) / 47.0); (t167790 + (num(d_72884) / 90.0)); }))}; call(G.noise_30, undefined, t167789, uint32_t(3)); }); double top2_72890 = Jmin(1.0, (({ Value t167791 = get(t_72886, NM(82), SITE(109905)); (num(t167791) - num(get(t_72886, NM(81), SITE(109906)))); }) / 900.0));
double up6_72891 = ({ double t167796 = ({ double t167794 = (10.3 + (((24.0 + (62.0 * top2_72890)) + (14.0 * num(n3_72889))) * (1.0 - std::exp(((-q2_72888) / 95.0))))); (t167794 + ({ double t167793 = Jmin(30.0, (num(d_72884) * 0.3)); (t167793 * num(({ const Value t167792[] = {Value(q2_72888), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t167792, uint32_t(3)); }))); })); }); (t167796 * (1.0 - num(({ const Value t167795[] = {d_72884, Value(40.0), Value(460.0)}; call(G.ease_28, undefined, t167795, uint32_t(3)); })))); });
if (less(d_72884, Value(14.0), 0)) {
(void)(up6_72891 = Jmax(up6_72891, 10.3));
}
for (Walk t167797(({ const Value t167799 = M6_72881; Value t167798 = get(t167799, NM(2902), SITE(109907)); if (!truthy(t167798)) { t167798 = get(t_72886, NM(1348), SITE(109909)); set(t167799, NM(2902), t167798, SITE(109908)); } t167798; })); t167797.next();) { Value H5_72892 = t167797.now();
{
double k_72893 = ({ Value t167802 = ({ const Value t167800[] = {Value((num(s2_72887) - num(get(H5_72892, NM(100), SITE(109910))))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t167800, uint32_t(3)); }); (num(t167802) * num(({ const Value t167801[] = {Value((num(get(H5_72892, NM(169), SITE(109911))) - num(s2_72887))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t167801, uint32_t(3)); }))); });
if ((k_72893 > 0.0)) {
(void)(up6_72891 = ({ double t167812 = up6_72891; Jmax(t167812, ({ double t167811 = ({ double t167809 = (k_72893 * ({ double t167803 = ((num(get(H5_72892, NM(401), SITE(109912))) * 1.17) + 22.0); (t167803 + (16.0 * num(n3_72889))); })); (t167809 * ({ double t167808 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t167804[] = {get(get(self, NM(32), SITE(109913)), NM(72), SITE(109914)), Value(77.0), Value(({ double t167805 = (num(d_72884) / 210.0); (t167805 + (num(s2_72887) / 330.0)); }))}; call(G.noise_30, undefined, t167804, uint32_t(3)); }))))); (t167808 + (0.1 * num(add(Value(1.0), ({ const Value t167806[] = {get(get(self, NM(32), SITE(109915)), NM(72), SITE(109916)), Value(78.0), Value(({ double t167807 = (num(d_72884) / 74.0); (t167807 - (num(s2_72887) / 90.0)); }))}; call(G.noise_30, undefined, t167806, uint32_t(3)); }))))); })); }); (t167811 * (1.0 - num(({ const Value t167810[] = {z_72883, add(get(H5_72892, NM(98), SITE(109917)), Value(60.0)), add(get(H5_72892, NM(98), SITE(109918)), Value(1200.0))}; call(G.ease_28, undefined, t167810, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t167817 = ({ Value t167813 = get(p_72882, NM(176), SITE(109919)); add(t167813, Value(up6_72891)); }); Jmax(Jmax(num(h4_72885), num(t167817)), num(({ Value t167816 = get(p_72882, NM(176), SITE(109920)); add(t167816, ({ const Value t167814 = self; ({ const Value t167815[] = {M6_72881, s2_72887, z_72883}; invoke(t167814, NM(454), SITE(109921), t167815, uint32_t(3)); }); })); }))); }));
}
// function 96805
Value w12090(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_73112 = c.fn->held_()[0]; const Value i_73117 = c.fn->held_()[1]; const Value lats_73103 = c.fn->held_()[2]; const Value l_73101 = c.fn->held_()[3]; const Value h4_73085 = c.fn->held_()[4]; const Value s2_73116 = c.fn->held_()[5]; const Value side7_73111 = c.fn->held_()[6]; const Value base9_73099 = c.fn->held_()[7];  Value v_73118 = c[0]; Value j_73119 = c[1]; 
Value p_73120 = element(R3_73112, i_73117); double up6_73121 = (truthy(j_73119) ? std::fabs(({ double t168308 = ({ Value t168305 = element(p_73120, ({ Value t168304 = add(j_73119, Value(1.0)); Jmin(num(t168304), (num(lengthOf(lats_73103, SITE(110173))) - 1.0)); })); (num(t168305) - num(element(p_73120, (num(j_73119) - 1.0)))); }); (t168308 / ({ Value t168307 = element(lats_73103, ({ Value t168306 = add(j_73119, Value(1.0)); Jmin(num(t168306), (num(lengthOf(lats_73103, SITE(110174))) - 1.0)); })); (num(t168307) - num(element(lats_73103, (num(j_73119) - 1.0)))); })); })) : 0.1); double i0_73122 = Jmax(0.0, (num(i_73117) - 1.0)); double i1_73123 = ({ double t168309 = (num(lengthOf(l_73101, SITE(110175))) - 1.0); Jmin(t168309, num(add(i_73117, Value(1.0)))); }); double al_73124 = ({ double t168312 = ({ Value t168310 = element(element(R3_73112, i1_73123), j_73119); (num(t168310) - num(element(element(R3_73112, i0_73122), j_73119))); }); (t168312 / Jmax(0.5, ({ Value t168311 = element(l_73101, i1_73123); (num(t168311) - num(element(l_73101, i0_73122))); }))); }); Value sh2_73125 = ({ const Value t168313[] = {Value((({ double t168318 = (((0.96 - (0.2 * up6_73121)) - ((0.16 * al_73124) * ((al_73124 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t168314[] = {get(h4_73085, NM(72), SITE(110176)), Value(72.0), Value((({ double t168315 = (num(s2_73116) / 70.0); (t168315 + ((num(side7_73111) * num(v_73118)) / 40.0)); }) + 90.0))}; call(G.noise_30, undefined, t168314, uint32_t(3)); })))); (t168318 + (0.1 * num(({ const Value t168316[] = {get(h4_73085, NM(72), SITE(110177)), Value(74.0), Value((({ double t168317 = (num(s2_73116) / 19.0); (t168317 + ((num(side7_73111) * num(v_73118)) / 13.0)); }) + 400.0))}; call(G.noise_30, undefined, t168316, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp_25, undefined, t168313, uint32_t(3)); });
return ({ const Value t168319[] = {base9_73099, sh2_73125}; call(G.dim3_2958, undefined, t168319, uint32_t(2)); });
}
// function 96833
Value w12094(const Call& c) { (void)c;     Value p_73164 = c[0]; Value q2_73165 = c[1]; 
return Value((num(p_73164) - num(q2_73165)));
}
// molten 97170
Value w12186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73661 = c[0]; Value h4_73662 = c[1]; Value Q_73663 = c[2]; Value l_73664 = c[3]; const Value t168890 = c[4]; needObject(t168890); Value z_73665 = get(t168890, NM(74), SITE(110513)); 
const Value t168891 = k_73661; needObject(t168891); Value F6_73666 = get(t168891, NM(247), SITE(110514)); Value pt_73667 = get(t168891, NM(2905), SITE(110515)); Value band5_73668 = get(t168891, NM(537), SITE(110516)); Value o_73669 = Value(function(w12187, "o", 1, {Q_73663, z_73665, self}, 2)); Value m3_73670 = ({ const Value t168892 = l_73664; ({ const Value t168893[] = {Value(function(w12188, "", 1, {h4_73662}, 2))}; invoke(t168892, NM(4), SITE(110517), t168893, uint32_t(1)); }); });
if (less(lengthOf(m3_73670, SITE(110518)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t168894[] = {m3_73670, Value(function(w12189, "", 1, {o_73669}, 2)), Value(0.1), Value(function(w12190, "", 1, {o_73669}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_73668, undefined, t168894, uint32_t(7)); });
(void)({ const Value t168895[] = {m3_73670, Value(function(w12191, "", 1, {o_73669}, 2)), Value(0.16), Value(function(w12192, "", 1, {o_73669}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_73668, undefined, t168895, uint32_t(7)); });
for (Walk t168896(listed({Value((-3.6)), Value(3.6)})); t168896.next();) { Value e_73677 = t168896.now();
{
(void)({ const Value t168897[] = {m3_73670, Value(function(w12193, "", 1, {o_73669, e_73677}, 2)), Value((-0.3)), Value(function(w12194, "", 1, {o_73669, e_73677}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(2913), SITE(110519))}; call(band5_73668, undefined, t168897, uint32_t(7)); });
(void)({ const Value t168898[] = {m3_73670, Value(function(w12195, "", 1, {o_73669, e_73677}, 2)), Value(0.9), Value(function(w12196, "", 1, {o_73669, e_73677}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(2913), SITE(110520))}; call(band5_73668, undefined, t168898, uint32_t(7)); });
}
}
if (truthy(get(self, NM(59), SITE(110521)))) {
{ double i_73682 = 0.0;
for (; ({ double t168900 = (i_73682 + 1.0); less(Value(t168900), lengthOf(m3_73670, SITE(110522)), 0); }); (i_73682 = (i_73682 + 1.0))) {
{
Value f3_73683 = ({ const Value t168901[] = {element(m3_73670, i_73682)}; call(F6_73666, undefined, t168901, uint32_t(1)); }); Value g_73684 = ({ const Value t168902[] = {element(m3_73670, (i_73682 + 1.0))}; call(F6_73666, undefined, t168902, uint32_t(1)); });
(void)({ const Value t168903 = self; ({ const Value t168904[] = {({ const Value t168905[] = {f3_73683, ({ const Value t168906[] = {f3_73683}; call(o_73669, undefined, t168906, uint32_t(1)); }), Value(0.0)}; call(pt_73667, undefined, t168905, uint32_t(3)); }), ({ const Value t168907[] = {g_73684, ({ const Value t168908[] = {g_73684}; call(o_73669, undefined, t168908, uint32_t(1)); }), Value(0.0)}; call(pt_73667, undefined, t168907, uint32_t(3)); }), ({ const Value t168909[] = {g_73684, ({ const Value t168910[] = {g_73684}; call(o_73669, undefined, t168910, uint32_t(1)); }), Value(26.0)}; call(pt_73667, undefined, t168909, uint32_t(3)); }), ({ const Value t168911[] = {f3_73683, ({ const Value t168912[] = {f3_73683}; call(o_73669, undefined, t168912, uint32_t(1)); }), Value(26.0)}; call(pt_73667, undefined, t168911, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t168903, NM(805), SITE(110523), t168904, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// Y 97495
Value f12252(double y_73971, double h4_73951, double q2_73948, Value d_73945) { 
return add(Value(((h4_73951 - y_73971) / q2_73948)), get(d_73945, NM(1023), SITE(110945)));
}
// function 97528
Value w12255(const Call& c) { (void)c;     Value a2_73991 = c[0]; Value b_73992 = c[1]; 
return Value(({ const double t169387 = ({ Value t169385 = get(b_73992, NM(176), SITE(110974)); (num(t169385) - num(get(a2_73991, NM(176), SITE(110975)))); }); truthy(t169387) ? t169387 : ({ Value t169386 = get(b_73992, NM(736), SITE(110976)); (num(t169386) - num(get(a2_73991, NM(736), SITE(110977)))); }); }));
}
// near 98893
Value w12341(const Call& c) { Globals& G = *now_; (void)c;      
return G.near9_3086;
}
// free 100098
Value w12393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74529 = c[0]; 
(void)({ const Value t170438 = get(self, NM(278), SITE(111721)); ({ const Value t170439[] = {get(q2_74529, NM(62), SITE(111722))}; invoke(t170438, NM(445), SITE(111723), t170439, uint32_t(1)); }); });
if (truthy(get(q2_74529, NM(2936), SITE(111724)))) {
(void)({ const Value t170440 = get(self, NM(278), SITE(111725)); ({ const Value t170441[] = {get(q2_74529, NM(2936), SITE(111726))}; invoke(t170440, NM(445), SITE(111727), t170441, uint32_t(1)); }); });
}
(void)({ const Value t170442 = get(self, NM(278), SITE(111728)); ({ const Value t170443[] = {get(q2_74529, NM(385), SITE(111729))}; invoke(t170442, NM(445), SITE(111730), t170443, uint32_t(1)); }); });
(void)({ const Value t170444 = get(self, NM(278), SITE(111731)); ({ const Value t170445[] = {get(q2_74529, NM(2257), SITE(111732))}; invoke(t170444, NM(445), SITE(111733), t170445, uint32_t(1)); }); });
(void)({ const Value t170446 = get(self, NM(278), SITE(111734)); ({ const Value t170447[] = {get(q2_74529, NM(859), SITE(111735))}; invoke(t170446, NM(445), SITE(111736), t170447, uint32_t(1)); }); });
(void)({ const Value t170448 = get(self, NM(278), SITE(111737)); ({ const Value t170449[] = {get(q2_74529, NM(802), SITE(111738))}; invoke(t170448, NM(445), SITE(111739), t170449, uint32_t(1)); }); });
(void)({ const Value t170450 = get(self, NM(278), SITE(111740)); ({ const Value t170451[] = {get(q2_74529, NM(1670), SITE(111741))}; invoke(t170450, NM(445), SITE(111742), t170451, uint32_t(1)); }); });
for (Walk t170452(get(q2_74529, NM(413), SITE(111743))); t170452.next();) { Value i_74530 = t170452.now();
{
(void)({ const Value t170453 = get(self, NM(278), SITE(111744)); ({ const Value t170454[] = {get(i_74530, NM(191), SITE(111745))}; invoke(t170453, NM(445), SITE(111746), t170454, uint32_t(1)); }); });
(void)({ const Value t170455 = get(self, NM(278), SITE(111747)); ({ const Value t170456[] = {get(i_74530, NM(417), SITE(111748))}; invoke(t170455, NM(445), SITE(111749), t170456, uint32_t(1)); }); });
(void)({ const Value t170457 = get(self, NM(278), SITE(111750)); ({ const Value t170458[] = {get(i_74530, NM(213), SITE(111751))}; invoke(t170457, NM(445), SITE(111752), t170458, uint32_t(1)); }); });
(void)({ const Value t170459 = get(self, NM(278), SITE(111753)); ({ const Value t170460[] = {get(i_74530, NM(1004), SITE(111754))}; invoke(t170459, NM(445), SITE(111755), t170460, uint32_t(1)); }); });
(void)({ Value t170462; t170462 = ({ const Value t170463 = get(i_74530, NM(1653), SITE(111756)); if (t170463.none()) goto L170461; invoke(t170463, NM(445), SITE(111757), nullptr, uint32_t(0)); }); L170461: t170462; });
}
}
(void)({ Value t170465; t170465 = ({ const Value t170466 = get(self, NM(291), SITE(111758)); if (t170466.none()) goto L170464; ({ const Value t170467[] = {q2_74529}; invoke(t170466, NM(901), SITE(111759), t170467, uint32_t(1)); }); }); L170464: t170465; });
(void)({ const bool t170468 = true; set(q2_74529, NM(896), Value(t170468), SITE(111760)); t170468; });
return undefined;
}
// now 100116
Value w12394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74531 = c[0]; 
return (equal(Value(kindOf(q2_74531)), TX(96)) ? ({ const Value t170469[] = {get(self, NM(301), SITE(111761))}; call(q2_74531, undefined, t170469, uint32_t(1)); }) : q2_74531);
}
// function 100250
Value w12420(const Call& c) { (void)c;     Value i_74699 = c[0]; 
return Value(equal(get(i_74699, NM(9), SITE(112120)), TX(41)));
}
// U2 100317
Value f12437(Value q3_74775) { 
return listed({element(get(q3_74775, NM(571), SITE(112216)), 0.0), add(element(get(q3_74775, NM(571), SITE(112217)), 1.0), Value(0.7)), element(get(q3_74775, NM(571), SITE(112218)), 2.0)});
}
// made4 100388
double f12452(Value s2_74812, Value w_74667) { 
Value m3_74813 = ({ const Value t170991 = w_74667; ({ const Value t170992[] = {s2_74812}; invoke(t170991, NM(20), SITE(112241), t170992, uint32_t(1)); }); });
return (equal(m3_74813, TX(9)) ? 2.0 : ((equal(m3_74813, TX(180)) || equal(m3_74813, TX(5))) ? 1.0 : 0.0));
}
// free 100819
Value w12530(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_75267 = c.fn->held_()[0];   
return ({ const Value t172114 = get(self, NM(278), SITE(113372)); ({ const Value t172115[] = {t_75267}; invoke(t172114, NM(896), SITE(113373), t172115, uint32_t(1)); }); });
}
// band5 101138
Value f12580(Value y02_75636, Value y12_75637, Value c3_75638, Value i_75586, Value L2_75598, Value o2_75627, Value o_75626, Value kw_75594, Value p_75625, Value out7_75587) { 
return (less(get(i_75586, NM(77), SITE(113850)), Value(0.0), 0) ? ({ const Value t172570 = L2_75598; ({ const Value t172571[] = {f12578(o2_75627, y02_75636, p_75625, out7_75587), f12578(o_75626, y02_75636, p_75625, out7_75587), f12578(o_75626, y12_75637, p_75625, out7_75587), f12578(o2_75627, y12_75637, p_75625, out7_75587), c3_75638, kw_75594}; invoke(t172570, NM(1588), SITE(113848), t172571, uint32_t(6)); }); }) : ({ const Value t172572 = L2_75598; ({ const Value t172573[] = {f12578(o_75626, y02_75636, p_75625, out7_75587), f12578(o2_75627, y02_75636, p_75625, out7_75587), f12578(o2_75627, y12_75637, p_75625, out7_75587), f12578(o_75626, y12_75637, p_75625, out7_75587), c3_75638, kw_75594}; invoke(t172572, NM(1588), SITE(113849), t172573, uint32_t(6)); }); }));
}
// f 101651
Value w12631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75871 = c[0]; Value t173282 = c[1]; if (t173282.undef()) t173282 = TX(1430); Value col_75872 = t173282; Value t173283 = c[2]; if (t173283.undef()) t173283 = Value(1.0); Value a2_75873 = t173283; 
(void)({ const Value t173284 = self; ({ const Value t173285[] = {element(({ const Value t173286[] = {d_75871}; call(G.path3_3142, undefined, t173286, uint32_t(1)); }), 0.0), col_75872, a2_75873}; invoke(t173284, NM(2996), SITE(114601), t173285, uint32_t(3)); }); });
return undefined;
}
// slats 102947
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76110 = c[0]; Value y02_76111 = c[1]; Value y12_76112 = c[2]; Value n3_76113 = c[3]; Value w_76114 = c[4]; Value t173663 = c[5]; if (t173663.undef()) t173663 = w_76114; Value w1_76115 = t173663; Value t173664 = c[6]; if (t173664.undef()) t173664 = TX(2318); Value col_76116 = t173664; Value t173665 = c[7]; if (t173665.undef()) t173665 = Value(0.7); Value a2_76117 = t173665; Value t173666 = c[8]; if (t173666.undef()) t173666 = Value(0.8); Value t_76118 = t173666; 
{ double i_76119 = 0.0;
for (; less(Value(i_76119), n3_76113, 0); (i_76119 = (i_76119 + 1.0))) {
{
Value y_76120 = ({ const Value t173668[] = {y02_76111, y12_76112, Value(((i_76119 + 0.5) / num(n3_76113)))}; call(G.I_3160, undefined, t173668, uint32_t(3)); }); Value x_76121 = ({ const Value t173669[] = {w_76114, w1_76115, Value(((i_76119 + 0.5) / num(n3_76113)))}; call(G.I_3160, undefined, t173669, uint32_t(3)); });
(void)({ const Value t173670 = P14_76110; ({ const Value t173671[] = {glue({TX(2295), ({ const Value t173672[] = {Value((-num(x_76121)))}; call(G.N4_3159, undefined, t173672, uint32_t(1)); }), TX(25), ({ const Value t173673[] = {y_76120}; call(G.N4_3159, undefined, t173673, uint32_t(1)); }), TX(2296), ({ const Value t173674[] = {x_76121}; call(G.N4_3159, undefined, t173674, uint32_t(1)); }), TX(25), ({ const Value t173675[] = {y_76120}; call(G.N4_3159, undefined, t173675, uint32_t(1)); })}), t_76118, col_76116, a2_76117}; invoke(t173670, NM(156), SITE(114755), t173671, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 104365
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76365 = c[0]; 
(void)({ const Value t175140 = P14_76365; ({ const Value t175141[] = {({ const Value t175142[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t175142, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.8)}; invoke(t175140, NM(156), SITE(115170), t175141, uint32_t(4)); }); });
(void)({ const Value t175143 = P14_76365; ({ const Value t175144[] = {({ const Value t175145[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3162, undefined, t175145, uint32_t(5)); }), TX(2304)}; invoke(t175143, NM(169), SITE(115171), t175144, uint32_t(2)); }); });
(void)({ const Value t175146[] = {P14_76365, Value(20.0), Value(104.0), Value(36.0), TX(2318)}; call(G.spare_3208, undefined, t175146, uint32_t(5)); });
(void)({ const Value t175147[] = {P14_76365, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8128), Value(true), Value(1.2), TX(2304)}; call(G.lam_5900, undefined, t175147, uint32_t(6)); });
(void)({ const Value t175148 = P14_76365; ({ const Value t175149[] = {({ const Value t175150[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t175150, uint32_t(5)); }), TX(2304)}; invoke(t175148, NM(154), SITE(115172), t175149, uint32_t(2)); }); });
(void)({ const Value t175151[] = {P14_76365, Value(92.0), TX(1685), Value((-46.0))}; call(G.plate3_5904, undefined, t175151, uint32_t(4)); });
(void)({ const Value t175152 = P14_76365; ({ const Value t175153[] = {({ const Value t175154[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3162, undefined, t175154, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t175152, NM(154), SITE(115173), t175153, uint32_t(3)); }); });
(void)({ const Value t175155 = P14_76365; ({ const Value t175156[] = {TX(8137), Value(2.6), TX(2304), Value(1.0)}; invoke(t175155, NM(156), SITE(115174), t175156, uint32_t(4)); }); });
(void)({ const Value t175157[] = {P14_76365, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3177, undefined, t175157, uint32_t(4)); });
return undefined;
}
// back 107535
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76959 = c[0]; 
(void)({ const Value t178689[] = {P14_76959, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3284, undefined, t178689, uint32_t(5)); });
(void)({ const Value t178690[] = {P14_76959, ({ const Value t178691[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3162, undefined, t178691, uint32_t(4)); }), Value(function(w13034, "", 0, {P14_76959}, 2))}; call(G.inside7_3169, undefined, t178690, uint32_t(3)); });
(void)({ const Value t178692[] = {P14_76959, TX(23), ({ const Value t178693[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t178693, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178692, uint32_t(3)); });
(void)({ const Value t178694[] = {P14_76959, TX(1711), ({ const Value t178695[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3162, undefined, t178695, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178694, uint32_t(3)); });
return undefined;
}
// n2 107732
Value w13055(const Call& c) { (void)c;     Value v_76990 = c[0]; 
return Value((Jround((num(v_76990) * 100.0)) / 100.0));
}
// rear 112442
Value w13263(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78211 = c[0]; 
Value D9_78212 = ({ const Value t188371[] = {G.B9_3378}; call(G.sym_3368, undefined, t188371, uint32_t(1)); });
(void)({ const Value t188372 = P14_78211; ({ const Value t188373[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t188372, NM(513), SITE(119538), t188373, uint32_t(3)); }); });
(void)({ const Value t188374[] = {P14_78211, Value(124.0), Value(13.0), Value(27.0)}; call(G.under5_3374, undefined, t188374, uint32_t(4)); });
(void)({ const Value t188375 = P14_78211; ({ const Value t188376[] = {D9_78212}; invoke(t188375, NM(154), SITE(119539), t188376, uint32_t(1)); }); });
(void)({ const Value t188377[] = {P14_78211, D9_78212, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3372, undefined, t188377, uint32_t(5)); });
(void)({ const Value t188378[] = {P14_78211, D9_78212, Value(57.0), Value(61.0), Value(65.5), TX(1339), Value(0.6)}; call(G.band4_3373, undefined, t188378, uint32_t(7)); });
(void)({ const Value t188379[] = {P14_78211, D9_78212, Value(41.0), Value(47.0), Value(57.0), TX(1400), Value(0.34)}; call(G.band4_3373, undefined, t188379, uint32_t(7)); });
(void)({ const Value t188380[] = {P14_78211, D9_78212, Value(35.5), Value(40.0), Value(40.8), TX(1339), Value(0.4)}; call(G.band4_3373, undefined, t188380, uint32_t(7)); });
(void)({ const Value t188381[] = {P14_78211, TX(10158), TX(10159), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t188381, uint32_t(6)); });
(void)({ const Value t188382 = P14_78211; ({ const Value t188383[] = {TX(10160), TX(1408), Value(0.55)}; invoke(t188382, NM(154), SITE(119540), t188383, uint32_t(3)); }); });
Value S37_78213 = TX(10161);
(void)({ const Value t188384 = P14_78211; ({ const Value t188385[] = {S37_78213}; invoke(t188384, NM(154), SITE(119541), t188385, uint32_t(1)); }); });
(void)({ const Value t188386 = P14_78211; ({ const Value t188387[] = {S37_78213, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.3)}), listed({Value(0.75), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t188386, NM(192), SITE(119542), t188387, uint32_t(4)); }); });
(void)({ const Value t188388 = P14_78211; ({ const Value t188389[] = {TX(10162), Value(0.5), TX(2299), Value(0.75)}; invoke(t188388, NM(156), SITE(119543), t188389, uint32_t(4)); }); });
(void)({ const Value t188390 = P14_78211; ({ const Value t188391[] = {TX(10163), Value(0.35), TX(2299), Value(0.35)}; invoke(t188390, NM(156), SITE(119544), t188391, uint32_t(4)); }); });
(void)({ const Value t188392 = P14_78211; ({ const Value t188393[] = {({ const Value t188394[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box6_3371, undefined, t188394, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188392, NM(154), SITE(119545), t188393, uint32_t(3)); }); });
(void)({ const Value t188395 = P14_78211; ({ const Value t188396[] = {TX(1405), ({ const Value t188397[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box6_3371, undefined, t188397, uint32_t(5)); })}; invoke(t188395, NM(217), SITE(119546), t188396, uint32_t(2)); }); });
(void)({ const Value t188398 = P14_78211; ({ const Value t188399[] = {TX(10164), Value(0.9), TX(1408), Value(1.0)}; invoke(t188398, NM(156), SITE(119547), t188399, uint32_t(4)); }); });
(void)({ const Value t188400 = P14_78211; ({ const Value t188401[] = {TX(10165), Value(0.7), TX(1408), Value(0.9)}; invoke(t188400, NM(156), SITE(119548), t188401, uint32_t(4)); }); });
(void)({ const Value t188402 = P14_78211; ({ const Value t188403[] = {({ const Value t188404[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3370, undefined, t188404, uint32_t(3)); }), TX(1408)}; invoke(t188402, NM(154), SITE(119549), t188403, uint32_t(2)); }); });
(void)({ const Value t188405 = P14_78211; ({ const Value t188406[] = {TX(10166), Value(0.55), TX(2299), Value(0.85)}; invoke(t188405, NM(1709), SITE(119550), t188406, uint32_t(4)); }); });
(void)({ const Value t188407 = P14_78211; ({ const Value t188408[] = {TX(10167), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t188407, NM(1710), SITE(119551), t188408, uint32_t(4)); }); });
Value H5_78214 = ({ const Value t188409[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box6_3371, undefined, t188409, uint32_t(5)); });
(void)({ const Value t188410 = P14_78211; ({ const Value t188411[] = {H5_78214}; invoke(t188410, NM(154), SITE(119552), t188411, uint32_t(1)); }); });
(void)({ const Value t188412 = P14_78211; ({ const Value t188413[] = {H5_78214, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1400), Value(0.55)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188412, NM(192), SITE(119553), t188413, uint32_t(4)); }); });
(void)({ const Value t188414 = P14_78211; ({ const Value t188415[] = {TX(10168), Value(0.5), TX(2299), Value(0.7)}; invoke(t188414, NM(156), SITE(119554), t188415, uint32_t(4)); }); });
(void)({ const Value t188416 = P14_78211; ({ const Value t188417[] = {H5_78214, Value(0.35), TX(2299), Value(0.4)}; invoke(t188416, NM(156), SITE(119555), t188417, uint32_t(4)); }); });
(void)({ const Value t188418 = P14_78211; ({ const Value t188419[] = {({ const Value t188420[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3370, undefined, t188420, uint32_t(3)); }), TX(2299)}; invoke(t188418, NM(154), SITE(119556), t188419, uint32_t(2)); }); });
(void)({ const Value t188421 = P14_78211; ({ const Value t188422[] = {({ const Value t188423[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box6_3371, undefined, t188423, uint32_t(5)); }), TX(1408)}; invoke(t188421, NM(154), SITE(119557), t188422, uint32_t(2)); }); });
(void)({ const Value t188424 = P14_78211; ({ const Value t188425[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t188424, NM(542), SITE(119558), t188425, uint32_t(4)); }); });
Value L2_78215 = TX(10169);
(void)({ const Value t188426 = P14_78211; ({ const Value t188427[] = {L2_78215, TX(1408)}; invoke(t188426, NM(169), SITE(119559), t188427, uint32_t(2)); }); });
(void)({ const Value t188428 = P14_78211; ({ const Value t188429[] = {TX(23), L2_78215, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t188428, NM(217), SITE(119560), t188429, uint32_t(3)); }); });
(void)({ const Value t188430 = P14_78211; ({ const Value t188431[] = {L2_78215, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(0.62), TX(1408), Value(0.22)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t188430, NM(1710), SITE(119561), t188431, uint32_t(4)); }); });
(void)({ const Value t188432 = P14_78211; ({ const Value t188433[] = {TX(1711), TX(10170), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t188432, NM(217), SITE(119562), t188433, uint32_t(3)); }); });
(void)({ const Value t188434 = P14_78211; ({ const Value t188435[] = {({ const Value t188436[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3370, undefined, t188436, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t188434, NM(169), SITE(119563), t188435, uint32_t(2)); }); });
(void)({ const Value t188437 = P14_78211; ({ const Value t188438[] = {TX(2329), ({ const Value t188439[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3370, undefined, t188439, uint32_t(3)); })}; invoke(t188437, NM(217), SITE(119564), t188438, uint32_t(2)); }); });
for (Walk t188440(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t188440.next();) { Value y_78216 = t188440.now();
(void)({ const Value t188441 = P14_78211; ({ const Value t188442[] = {glue({TX(10171), y_78216, TX(10172), y_78216}), Value(0.35), TX(2318), Value(0.6)}; invoke(t188441, NM(1709), SITE(119565), t188442, uint32_t(4)); }); });
}
(void)({ const Value t188443 = P14_78211; ({ const Value t188444[] = {TX(10173), Value(0.3), TX(1408), Value(0.5)}; invoke(t188443, NM(1709), SITE(119566), t188444, uint32_t(4)); }); });
(void)({ const Value t188445 = P14_78211; ({ const Value t188446[] = {L2_78215, Value(0.5), TX(2299), Value(0.8)}; invoke(t188445, NM(1709), SITE(119567), t188446, uint32_t(4)); }); });
(void)({ const Value t188447 = P14_78211; ({ const Value t188448[] = {TX(10174), Value(0.5), TX(2299), Value(0.8)}; invoke(t188447, NM(1709), SITE(119568), t188448, uint32_t(4)); }); });
(void)({ const Value t188449 = P14_78211; ({ const Value t188450[] = {TX(10175), Value(0.5), TX(2299), Value(0.7)}; invoke(t188449, NM(156), SITE(119569), t188450, uint32_t(4)); }); });
(void)({ const Value t188451 = P14_78211; ({ const Value t188452[] = {TX(10176), Value(0.45), TX(2299), Value(0.4)}; invoke(t188451, NM(156), SITE(119570), t188452, uint32_t(4)); }); });
(void)({ const Value t188453 = P14_78211; ({ const Value t188454[] = {TX(10177), TX(1408)}; invoke(t188453, NM(154), SITE(119571), t188454, uint32_t(2)); }); });
(void)({ const Value t188455 = P14_78211; ({ const Value t188456[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t188455, NM(709), SITE(119572), t188456, uint32_t(5)); }); });
(void)({ const Value t188457 = P14_78211; ({ const Value t188458[] = {TX(10178), Value(0.5), TX(2299), Value(0.6)}; invoke(t188457, NM(1709), SITE(119573), t188458, uint32_t(4)); }); });
return undefined;
}
// mirror8 114003
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78623 = c[0]; Value x_78624 = c[1]; Value y_78625 = c[2]; Value t191026 = c[3]; if (t191026.undef()) t191026 = Value(25.0); Value w_78626 = t191026; Value t191027 = c[4]; if (t191027.undef()) t191027 = Value(6.4); Value h4_78627 = t191027; 
(void)(y_78625 = add(y_78625, Value(7.0)));
(void)({ const Value t191028 = P14_78623; ({ const Value t191029[] = {({ const Value t191030[] = {x_78624, y_78625, w_78626, h4_78627, Value(2.4)}; call(G.rr_3402, undefined, t191030, uint32_t(5)); }), TX(1408)}; invoke(t191028, NM(154), SITE(120615), t191029, uint32_t(2)); }); });
(void)({ const Value t191031 = P14_78623; ({ const Value t191032[] = {({ const Value t191033[] = {add(x_78624, Value(1.0)), add(y_78625, Value(1.0)), Value((num(w_78626) - 2.0)), Value((num(h4_78627) - 2.0)), Value(1.8)}; call(G.rr_3402, undefined, t191033, uint32_t(5)); }), y_78625, add(y_78625, h4_78627), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t191031, NM(192), SITE(120616), t191032, uint32_t(4)); }); });
(void)({ const Value t191034 = P14_78623; ({ const Value t191035[] = {glue({TX(2295), Value((num(add(x_78624, Value((num(w_78626) / 2.0)))) - 1.4)), TX(25), Value((num(add(y_78625, h4_78627)) - 0.5)), TX(10734)}), TX(1408)}; invoke(t191034, NM(154), SITE(120617), t191035, uint32_t(2)); }); });
return undefined;
}
// rear 114487
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78709 = c[0]; 
(void)({ const Value t191875 = P14_78709; ({ const Value t191876[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t191875, NM(513), SITE(120941), t191876, uint32_t(3)); }); });
(void)({ const Value t191877 = P14_78709; ({ const Value t191878[] = {TX(10925), TX(1408)}; invoke(t191877, NM(154), SITE(120942), t191878, uint32_t(2)); }); });
(void)({ const Value t191879[] = {P14_78709, ({ const Value t191880[] = {G.S27_3422}; call(G.hull5_3400, undefined, t191880, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1891), {Value(0.45), Value(0.4)})}; call(G.shell3_3404, undefined, t191879, uint32_t(5)); });
(void)({ const Value t191881[] = {P14_78709, ({ const Value t191882[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3400, undefined, t191882, uint32_t(1)); }), ({ const Value t191883[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3400, undefined, t191883, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3405, undefined, t191881, uint32_t(6)); });
(void)({ const Value t191884 = P14_78709; ({ const Value t191885[] = {({ const Value t191886[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3400, undefined, t191886, uint32_t(1)); }), Value(0.8), TX(1407), Value(0.85)}; invoke(t191884, NM(156), SITE(120943), t191885, uint32_t(4)); }); });
(void)({ const Value t191887 = P14_78709; ({ const Value t191888[] = {({ const Value t191889[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3400, undefined, t191889, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t191887, NM(192), SITE(120944), t191888, uint32_t(4)); }); });
(void)({ const Value t191890 = P14_78709; ({ const Value t191891[] = {({ const Value t191892[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3400, undefined, t191892, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t191890, NM(156), SITE(120945), t191891, uint32_t(4)); }); });
(void)({ const Value t191893 = P14_78709; ({ const Value t191894[] = {TX(10926), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191893, NM(1710), SITE(120946), t191894, uint32_t(4)); }); });
(void)({ const Value t191895 = P14_78709; ({ const Value t191896[] = {({ const Value t191897[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3403, undefined, t191897, uint32_t(4)); }), TX(1408)}; invoke(t191895, NM(154), SITE(120947), t191896, uint32_t(2)); }); });
(void)({ const Value t191898 = P14_78709; ({ const Value t191899[] = {({ const Value t191900[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3403, undefined, t191900, uint32_t(4)); }), TX(1407)}; invoke(t191898, NM(154), SITE(120948), t191899, uint32_t(2)); }); });
(void)({ const Value t191901 = P14_78709; ({ const Value t191902[] = {({ const Value t191903[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3403, undefined, t191903, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t191901, NM(192), SITE(120949), t191902, uint32_t(4)); }); });
(void)({ const Value t191904 = P14_78709; ({ const Value t191905[] = {({ const Value t191906[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t191906, uint32_t(5)); }), TX(1407)}; invoke(t191904, NM(154), SITE(120950), t191905, uint32_t(2)); }); });
(void)({ const Value t191907[] = {P14_78709, TX(10927), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1621), Value(0.0)}), listed({Value(0.45), TX(1621), Value(0.45)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; call(G.side4_3408, undefined, t191907, uint32_t(5)); });
Value T4_78710 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_78711 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t191908 = P14_78709; ({ const Value t191909[] = {({ const Value t191910[] = {T4_78710}; call(G.hull5_3400, undefined, t191910, uint32_t(1)); }), TX(1430)}; invoke(t191908, NM(154), SITE(120951), t191909, uint32_t(2)); }); });
(void)({ const Value t191911 = P14_78709; ({ const Value t191912[] = {({ const Value t191913[] = {T4_78710}; call(G.hull5_3400, undefined, t191913, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.25), TX(1430), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t191911, NM(192), SITE(120952), t191912, uint32_t(4)); }); });
(void)({ const Value t191914 = P14_78709; ({ const Value t191915[] = {({ const Value t191916[] = {T4_78710}; call(G.hull5_3400, undefined, t191916, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.45)}; invoke(t191914, NM(156), SITE(120953), t191915, uint32_t(4)); }); });
(void)({ const Value t191917 = P14_78709; ({ const Value t191918[] = {({ const Value t191919[] = {I2_78711}; call(G.hull5_3400, undefined, t191919, uint32_t(1)); }), TX(1400)}; invoke(t191917, NM(154), SITE(120954), t191918, uint32_t(2)); }); });
(void)({ const Value t191920 = P14_78709; ({ const Value t191921[] = {({ const Value t191922[] = {I2_78711}; call(G.hull5_3400, undefined, t191922, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1430), Value(0.9)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(0.86), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1621), Value(0.95)})})}; invoke(t191920, NM(192), SITE(120955), t191921, uint32_t(4)); }); });
(void)({ const Value t191923 = P14_78709; ({ const Value t191924[] = {({ const Value t191925[] = {I2_78711}; call(G.hull5_3400, undefined, t191925, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t191923, NM(156), SITE(120956), t191924, uint32_t(4)); }); });
for (Walk t191926(listed({Value(51.6)})); t191926.next();) { Value x_78712 = t191926.now();
{
(void)({ const Value t191927 = P14_78709; ({ const Value t191928[] = {({ const Value t191929[] = {x_78712, Value(65.6), Value(4.3)}; call(G.el_3403, undefined, t191929, uint32_t(3)); }), TX(1408)}; invoke(t191927, NM(169), SITE(120957), t191928, uint32_t(2)); }); });
(void)({ const Value t191930 = P14_78709; ({ const Value t191931[] = {({ const Value t191932[] = {x_78712, Value(65.6), Value(4.0)}; call(G.el_3403, undefined, t191932, uint32_t(3)); }), TX(1407)}; invoke(t191930, NM(169), SITE(120958), t191931, uint32_t(2)); }); });
(void)({ const Value t191933 = P14_78709; ({ const Value t191934[] = {TX(1711), ({ const Value t191935[] = {x_78712, Value(65.6), Value(3.2)}; call(G.el_3403, undefined, t191935, uint32_t(3)); })}; invoke(t191933, NM(217), SITE(120959), t191934, uint32_t(2)); }); });
(void)({ const Value t191936 = P14_78709; ({ const Value t191937[] = {({ const Value t191938[] = {x_78712, Value(57.0), Value(4.3)}; call(G.el_3403, undefined, t191938, uint32_t(3)); }), TX(1408)}; invoke(t191936, NM(169), SITE(120960), t191937, uint32_t(2)); }); });
(void)({ const Value t191939 = P14_78709; ({ const Value t191940[] = {({ const Value t191941[] = {x_78712, Value(57.0), Value(4.0)}; call(G.el_3403, undefined, t191941, uint32_t(3)); }), TX(1407)}; invoke(t191939, NM(169), SITE(120961), t191940, uint32_t(2)); }); });
(void)({ const Value t191942 = P14_78709; ({ const Value t191943[] = {TX(23), ({ const Value t191944[] = {x_78712, Value(57.0), Value(3.2)}; call(G.el_3403, undefined, t191944, uint32_t(3)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t191942, NM(217), SITE(120962), t191943, uint32_t(3)); }); });
for (Walk t191945(listed({Value(57.0), Value(65.6)})); t191945.next();) { Value y_78713 = t191945.now();
{
(void)({ const Value t191946 = P14_78709; ({ const Value t191947[] = {({ const Value t191948[] = {x_78712, y_78713, Value(1.9)}; call(G.el_3403, undefined, t191948, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.4)}; invoke(t191946, NM(1709), SITE(120963), t191947, uint32_t(4)); }); });
(void)({ const Value t191949 = P14_78709; ({ const Value t191950[] = {glue({TX(2295), Value((num(x_78712) - 2.0)), TX(25), add(y_78713, Value(1.0)), TX(8013), Value((num(x_78712) - 1.0)), TX(25), add(y_78713, Value(2.6)), TX(183), add(x_78712, Value(1.0)), TX(25), add(y_78713, Value(2.4)), TX(8013), Value((num(x_78712) - 0.6)), TX(25), add(y_78713, Value(1.6)), TX(183), Value((num(x_78712) - 2.0)), TX(25), add(y_78713, Value(1.0)), TX(2297)}), TX(1551), Value(0.5)}; invoke(t191949, NM(169), SITE(120964), t191950, uint32_t(3)); }); });
}
}
(void)({ const Value t191951 = P14_78709; ({ const Value t191952[] = {({ const Value t191953[] = {Value((num(x_78712) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3402, undefined, t191953, uint32_t(5)); }), TX(1407)}; invoke(t191951, NM(169), SITE(120965), t191952, uint32_t(2)); }); });
(void)({ const Value t191954 = P14_78709; ({ const Value t191955[] = {({ const Value t191956[] = {Value((num(x_78712) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3402, undefined, t191956, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t191954, NM(169), SITE(120966), t191955, uint32_t(2)); }); });
}
}
(void)({ const Value t191957 = P14_78709; ({ const Value t191958[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t191957, NM(542), SITE(120967), t191958, uint32_t(4)); }); });
(void)({ const Value t191959 = P14_78709; ({ const Value t191960[] = {({ const Value t191961[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3403, undefined, t191961, uint32_t(3)); }), TX(2317)}; invoke(t191959, NM(169), SITE(120968), t191960, uint32_t(2)); }); });
(void)({ const Value t191962 = P14_78709; ({ const Value t191963[] = {({ const Value t191964[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3403, undefined, t191964, uint32_t(3)); }), TX(1551), Value(0.8)}; invoke(t191962, NM(169), SITE(120969), t191963, uint32_t(3)); }); });
(void)({ const Value t191965 = P14_78709; ({ const Value t191966[] = {TX(10928), TX(1408)}; invoke(t191965, NM(154), SITE(120970), t191966, uint32_t(2)); }); });
for (Walk t191967(listed({Value(41.0), Value(48.6)})); t191967.next();) { Value x_78714 = t191967.now();
{
(void)({ const Value t191968 = P14_78709; ({ const Value t191969[] = {x_78714, Value(33.6), Value(3.5)}; invoke(t191968, NM(709), SITE(120971), t191969, uint32_t(3)); }); });
(void)({ const Value t191970 = P14_78709; ({ const Value t191971[] = {({ const Value t191972[] = {x_78714, Value(33.6), Value(3.1)}; call(G.el_3403, undefined, t191972, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t191970, NM(1709), SITE(120972), t191971, uint32_t(4)); }); });
}
}
(void)({ const Value t191973 = P14_78709; ({ const Value t191974[] = {({ const Value t191975[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3403, undefined, t191975, uint32_t(3)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t191973, NM(156), SITE(120973), t191974, uint32_t(4)); }); });
return undefined;
}
// bonnet 115282
Value w13383(const Call& c) { (void)c;     Value P14_78885 = c[0]; 
Value d_78886 = TX(11186);
(void)({ const Value t193247 = P14_78885; ({ const Value t193248[] = {d_78886, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193247, NM(192), SITE(121467), t193248, uint32_t(4)); }); });
(void)({ const Value t193249 = P14_78885; ({ const Value t193250[] = {TX(11187), Value(0.6), TX(1339), Value(0.5)}; invoke(t193249, NM(156), SITE(121468), t193250, uint32_t(4)); }); });
(void)({ const Value t193251 = P14_78885; ({ const Value t193252[] = {TX(11188), Value(0.6), TX(1339), Value(0.5)}; invoke(t193251, NM(156), SITE(121469), t193252, uint32_t(4)); }); });
(void)({ const Value t193253 = P14_78885; ({ const Value t193254[] = {TX(11189), Value(0.8), TX(1408), Value(0.9)}; invoke(t193253, NM(156), SITE(121470), t193254, uint32_t(4)); }); });
return undefined;
}
// rear 115543
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78948 = c[0]; 
(void)({ const Value t193689 = P14_78948; ({ const Value t193690[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t193689, NM(513), SITE(121635), t193690, uint32_t(3)); }); });
(void)({ const Value t193691 = P14_78948; ({ const Value t193692[] = {TX(11257), TX(1408)}; invoke(t193691, NM(154), SITE(121636), t193692, uint32_t(2)); }); });
Value s2_78949 = TX(11258);
(void)({ const Value t193693 = P14_78948; ({ const Value t193694[] = {s2_78949, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t193693, NM(154), SITE(121637), t193694, uint32_t(2)); }); });
(void)({ const Value t193695 = P14_78948; ({ const Value t193696[] = {s2_78949, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t193695, NM(192), SITE(121638), t193696, uint32_t(4)); }); });
(void)({ const Value t193697 = P14_78948; ({ const Value t193698[] = {s2_78949, Value(0.4), TX(1408), Value(0.8)}; invoke(t193697, NM(156), SITE(121639), t193698, uint32_t(4)); }); });
Value half5_78950 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_78951 = ({ Arr* t193699 = array(7); t193699->push(listed({Value(0.0), Value(27.4)})); t193699->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t193699->push(listed({Value(35.6), Value(30.8)})); t193699->push(listed({Value(42.0), Value(33.4)})); t193699->push(listed({Value(47.6), Value(31.2)})); t193699->push(listed({Value(50.0), Value(27.0)})); spread(t193699, half5_78950); Value{t193699}; });
(void)({ const Value t193700[] = {P14_78948, ({ const Value t193701[] = {o_78951}; call(G.hull5_3400, undefined, t193701, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1891), {Value(0.5), Value(0.4)})}; call(G.shell3_3404, undefined, t193700, uint32_t(5)); });
(void)({ const Value t193702[] = {P14_78948, TX(11259), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.28)}), listed({Value(0.78), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t193702, uint32_t(5)); });
(void)({ const Value t193703 = P14_78948; ({ const Value t193704[] = {TX(11260), Value(0.5), TX(1339), Value(0.25)}; invoke(t193703, NM(156), SITE(121640), t193704, uint32_t(4)); }); });
Value g_78952 = ({ const Value t193705[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3400, undefined, t193705, uint32_t(1)); });
(void)({ const Value t193706 = P14_78948; ({ const Value t193707[] = {g_78952, TX(1408)}; invoke(t193706, NM(154), SITE(121641), t193707, uint32_t(2)); }); });
Value q2_78953 = ({ const Value t193708[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3400, undefined, t193708, uint32_t(1)); });
(void)({ const Value t193709 = P14_78948; ({ const Value t193710[] = {q2_78953, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t193709, NM(192), SITE(121642), t193710, uint32_t(4)); }); });
(void)({ const Value t193711 = P14_78948; ({ const Value t193712[] = {({ const Value t193713[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3402, undefined, t193713, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t193711, NM(169), SITE(121643), t193712, uint32_t(3)); }); });
{ double y_78957 = 105.0;
for (; (y_78957 < 123.0); (void)(y_78957 = (y_78957 + 1.7))) {
(void)({ const Value t193715 = P14_78948; ({ const Value t193716[] = {glue({TX(8526), Value(y_78957), TX(11261), Value(y_78957)}), Value(0.15), TX(1408), Value(0.4)}; invoke(t193715, NM(156), SITE(121644), t193716, uint32_t(4)); }); });
} }
(void)({ const Value t193717 = P14_78948; ({ const Value t193718[] = {TX(11262), TX(1408)}; invoke(t193717, NM(154), SITE(121645), t193718, uint32_t(2)); }); });
(void)({ const Value t193719 = P14_78948; ({ const Value t193720[] = {TX(11263), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t193719, NM(156), SITE(121646), t193720, uint32_t(4)); }); });
(void)({ const Value t193721 = P14_78948; ({ const Value t193722[] = {({ const Value t193723[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3402, undefined, t193723, uint32_t(5)); }), TX(1408)}; invoke(t193721, NM(154), SITE(121647), t193722, uint32_t(2)); }); });
(void)({ const Value t193724 = P14_78948; ({ const Value t193725[] = {TX(11264), Value(0.45), TX(2299), Value(0.7)}; invoke(t193724, NM(1709), SITE(121648), t193725, uint32_t(4)); }); });
(void)({ const Value t193726 = P14_78948; ({ const Value t193727[] = {({ const Value t193728[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3400, undefined, t193728, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.6), TX(1339), Value(0.15)}), listed({Value(0.75), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t193726, NM(192), SITE(121649), t193727, uint32_t(4)); }); });
(void)({ const Value t193729 = P14_78948; ({ const Value t193730[] = {TX(11265), Value(0.4), TX(1400), Value(0.5)}; invoke(t193729, NM(156), SITE(121650), t193730, uint32_t(4)); }); });
(void)({ const Value t193731 = P14_78948; ({ const Value t193732[] = {TX(11266), Value(0.9), TX(1408), Value(0.85)}; invoke(t193731, NM(156), SITE(121651), t193732, uint32_t(4)); }); });
(void)({ const Value t193733 = P14_78948; ({ const Value t193734[] = {TX(11267), Value(0.6), TX(1408), Value(0.8)}; invoke(t193733, NM(1709), SITE(121652), t193734, uint32_t(4)); }); });
Value t_78954 = TX(11268);
(void)({ const Value t193735 = P14_78948; ({ const Value t193736[] = {t_78954, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t193735, NM(169), SITE(121653), t193736, uint32_t(2)); }); });
(void)({ const Value t193737 = P14_78948; ({ const Value t193738[] = {TX(23), TX(11269), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t193737, NM(217), SITE(121654), t193738, uint32_t(3)); }); });
(void)({ const Value t193739 = P14_78948; ({ const Value t193740[] = {TX(142), TX(11270), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t193739, NM(217), SITE(121655), t193740, uint32_t(3)); }); });
(void)({ const Value t193741 = P14_78948; ({ const Value t193742[] = {TX(142), TX(11271), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t193741, NM(217), SITE(121656), t193742, uint32_t(3)); }); });
if (!truthy(({ const Value t193743[] = {P14_78948, TX(142)}; call(G.on2_3406, undefined, t193743, uint32_t(2)); }))) {
{
(void)({ const Value t193744 = P14_78948; ({ const Value t193745[] = {TX(11269), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t193744, NM(1710), SITE(121657), t193745, uint32_t(4)); }); });
}
}
{ double i_78958 = 0.0;
for (; (i_78958 < 6.0); (i_78958 = (i_78958 + 1.0))) {
(void)({ const Value t193747 = P14_78948; ({ const Value t193748[] = {glue({TX(2295), Value((56.0 + (i_78958 * 1.6))), TX(25), Value((82.0 + (i_78958 * 1.7))), TX(2312), Value((60.0 + i_78958)), TX(25), Value((83.0 + (i_78958 * 1.4))), TX(183), Value((64.0 + (i_78958 * 0.4))), TX(25), Value((83.4 + (i_78958 * 1.3))), TX(183), Value((70.0 - (i_78958 * 0.3))), TX(25), Value((82.6 + (i_78958 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t193747, NM(1709), SITE(121658), t193748, uint32_t(4)); }); });
} }
(void)({ const Value t193749 = P14_78948; ({ const Value t193750[] = {t_78954, Value(0.4), TX(1408), Value(0.7)}; invoke(t193749, NM(1709), SITE(121659), t193750, uint32_t(4)); }); });
Value r_78955 = TX(11272);
(void)({ const Value t193751 = P14_78948; ({ const Value t193752[] = {r_78955, TX(1400), Value(0.55)}; invoke(t193751, NM(169), SITE(121660), t193752, uint32_t(3)); }); });
(void)({ const Value t193753 = P14_78948; ({ const Value t193754[] = {TX(11273), TX(1408)}; invoke(t193753, NM(169), SITE(121661), t193754, uint32_t(2)); }); });
(void)({ const Value t193755 = P14_78948; ({ const Value t193756[] = {TX(2329), TX(11274), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t193755, NM(217), SITE(121662), t193756, uint32_t(3)); }); });
(void)({ const Value t193757 = P14_78948; ({ const Value t193758[] = {TX(1711), TX(11275), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t193757, NM(217), SITE(121663), t193758, uint32_t(3)); }); });
for (Walk t193759(listed({Value(58.6), Value(62.4), Value(66.6)})); t193759.next();) { Value x_78959 = t193759.now();
(void)({ const Value t193760 = P14_78948; ({ const Value t193761[] = {glue({TX(2295), x_78959, TX(11276), x_78959, TX(11277)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t193760, NM(1709), SITE(121664), t193761, uint32_t(4)); }); });
}
Value f3_78956 = TX(11278);
(void)({ const Value t193762 = P14_78948; ({ const Value t193763[] = {f3_78956, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.2), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t193762, NM(192), SITE(121665), t193763, uint32_t(4)); }); });
(void)({ const Value t193764 = P14_78948; ({ const Value t193765[] = {f3_78956, Value(0.4), TX(2299), Value(0.6)}; invoke(t193764, NM(156), SITE(121666), t193765, uint32_t(4)); }); });
(void)({ const Value t193766 = P14_78948; ({ const Value t193767[] = {({ const Value t193768[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3402, undefined, t193768, uint32_t(5)); }), TX(1408)}; invoke(t193766, NM(154), SITE(121667), t193767, uint32_t(2)); }); });
(void)({ const Value t193769 = P14_78948; ({ const Value t193770[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t193769, NM(542), SITE(121668), t193770, uint32_t(4)); }); });
(void)({ const Value t193771 = P14_78948; ({ const Value t193772[] = {TX(11279), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t193771, NM(169), SITE(121669), t193772, uint32_t(2)); }); });
(void)({ const Value t193773 = P14_78948; ({ const Value t193774[] = {TX(11280), Value(0.5), TX(2299), Value(0.8)}; invoke(t193773, NM(1709), SITE(121670), t193774, uint32_t(4)); }); });
(void)({ const Value t193775 = P14_78948; ({ const Value t193776[] = {({ const Value t193777[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3403, undefined, t193777, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t193775, NM(169), SITE(121671), t193776, uint32_t(2)); }); });
(void)({ const Value t193778 = P14_78948; ({ const Value t193779[] = {({ const Value t193780[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3403, undefined, t193780, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t193778, NM(169), SITE(121672), t193779, uint32_t(2)); }); });
(void)({ const Value t193781 = P14_78948; ({ const Value t193782[] = {({ const Value t193783[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3403, undefined, t193783, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.45)})})}; invoke(t193781, NM(1710), SITE(121673), t193782, uint32_t(4)); }); });
(void)({ const Value t193784 = P14_78948; ({ const Value t193785[] = {({ const Value t193786[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3403, undefined, t193786, uint32_t(3)); }), TX(1408)}; invoke(t193784, NM(169), SITE(121674), t193785, uint32_t(2)); }); });
(void)({ const Value t193787 = P14_78948; ({ const Value t193788[] = {({ const Value t193789[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3403, undefined, t193789, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t193787, NM(1709), SITE(121675), t193788, uint32_t(4)); }); });
(void)({ const Value t193790 = P14_78948; ({ const Value t193791[] = {TX(11281), Value(0.35), TX(2299), Value(0.4)}; invoke(t193790, NM(1709), SITE(121676), t193791, uint32_t(4)); }); });
return undefined;
}
// dash 115662
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78973 = c[0]; 
(void)({ const Value t193905[] = {P14_78973, TX(11314), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3414, undefined, t193905, uint32_t(5)); });
(void)({ const Value t193906 = P14_78973; ({ const Value t193907[] = {TX(11315), Value(0.4), TX(1408), Value(0.6)}; invoke(t193906, NM(156), SITE(121723), t193907, uint32_t(4)); }); });
(void)({ const Value t193908 = P14_78973; ({ const Value t193909[] = {({ const Value t193910[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3403, undefined, t193910, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t193908, NM(154), SITE(121724), t193909, uint32_t(2)); }); });
(void)({ const Value t193911 = P14_78973; ({ const Value t193912[] = {({ const Value t193913[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3403, undefined, t193913, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193911, NM(192), SITE(121725), t193912, uint32_t(4)); }); });
(void)({ const Value t193914 = P14_78973; ({ const Value t193915[] = {({ const Value t193916[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3403, undefined, t193916, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t193914, NM(154), SITE(121726), t193915, uint32_t(2)); }); });
(void)({ const Value t193917 = P14_78973; ({ const Value t193918[] = {({ const Value t193919[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3403, undefined, t193919, uint32_t(3)); }), TX(1408)}; invoke(t193917, NM(154), SITE(121727), t193918, uint32_t(2)); }); });
(void)({ const Value t193920 = P14_78973; ({ const Value t193921[] = {({ const Value t193922[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3403, undefined, t193922, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t193920, NM(156), SITE(121728), t193921, uint32_t(4)); }); });
for (Walk t193923(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t193923.next();) { Value y_78977 = t193923.now();
(void)({ const Value t193924 = P14_78973; ({ const Value t193925[] = {glue({TX(11316), y_78977, TX(11317), y_78977}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t193924, NM(156), SITE(121729), t193925, uint32_t(4)); }); });
}
Value c2_78974 = TX(11318);
(void)({ const Value t193926 = P14_78973; ({ const Value t193927[] = {c2_78974, TX(1408)}; invoke(t193926, NM(154), SITE(121730), t193927, uint32_t(2)); }); });
(void)({ const Value t193928 = P14_78973; ({ const Value t193929[] = {c2_78974, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t193928, NM(156), SITE(121731), t193929, uint32_t(4)); }); });
(void)({ const Value t193930 = P14_78973; ({ const Value t193931[] = {c2_78974, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t193930, NM(154), SITE(121732), t193931, uint32_t(2)); }); });
(void)({ const Value t193932 = P14_78973; ({ const Value t193933[] = {c2_78974, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2336), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t193932, NM(192), SITE(121733), t193933, uint32_t(4)); }); });
(void)({ const Value t193934 = P14_78973; ({ const Value t193935[] = {c2_78974, Value(0.4), TX(1408), Value(0.7)}; invoke(t193934, NM(156), SITE(121734), t193935, uint32_t(4)); }); });
for (Walk t193936(listed({Value((-10.6)), Value(10.6)})); t193936.next();) { Value x_78978 = t193936.now();
(void)({ const Value t193937 = P14_78973; ({ const Value t193938[] = {({ const Value t193939[] = {x_78978, Value((-23.4)), Value(0.8)}; call(G.el_3403, undefined, t193939, uint32_t(3)); }), TX(1408)}; invoke(t193937, NM(154), SITE(121735), t193938, uint32_t(2)); }); });
}
Value m3_78975 = TX(11319);
(void)({ const Value t193940 = P14_78973; ({ const Value t193941[] = {m3_78975, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t193940, NM(154), SITE(121736), t193941, uint32_t(2)); }); });
(void)({ const Value t193942 = P14_78973; ({ const Value t193943[] = {m3_78975, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t193942, NM(192), SITE(121737), t193943, uint32_t(4)); }); });
(void)({ const Value t193944 = P14_78973; ({ const Value t193945[] = {m3_78975, Value(0.45), TX(1408), Value(0.7)}; invoke(t193944, NM(156), SITE(121738), t193945, uint32_t(4)); }); });
for (Walk t193946(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t193946.next();) { const Value t193947 = listOf(t193946.now()); Value x_78979 = element(t193947, 0.0); Value y_78980 = element(t193947, 1.0);
{
(void)({ const Value t193948 = P14_78973; ({ const Value t193949[] = {({ const Value t193950[] = {x_78979, y_78980, Value(4.3)}; call(G.el_3403, undefined, t193950, uint32_t(3)); }), TX(1408)}; invoke(t193948, NM(154), SITE(121739), t193949, uint32_t(2)); }); });
(void)({ const Value t193951 = P14_78973; ({ const Value t193952[] = {({ const Value t193953[] = {x_78979, y_78980, Value(3.8)}; call(G.el_3403, undefined, t193953, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t193951, NM(154), SITE(121740), t193952, uint32_t(2)); }); });
(void)({ const Value t193954 = P14_78973; ({ const Value t193955[] = {({ const Value t193956[] = {x_78979, y_78980, Value(3.0)}; call(G.el_3403, undefined, t193956, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t193954, NM(154), SITE(121741), t193955, uint32_t(2)); }); });
}
}
Value l_78976 = TX(11320);
(void)({ const Value t193957 = P14_78973; ({ const Value t193958[] = {l_78976, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t193957, NM(154), SITE(121742), t193958, uint32_t(2)); }); });
(void)({ const Value t193959 = P14_78973; ({ const Value t193960[] = {l_78976, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t193959, NM(192), SITE(121743), t193960, uint32_t(4)); }); });
(void)({ const Value t193961 = P14_78973; ({ const Value t193962[] = {l_78976, Value(0.5), TX(1408), Value(0.85)}; invoke(t193961, NM(156), SITE(121744), t193962, uint32_t(4)); }); });
(void)({ const Value t193963 = P14_78973; ({ const Value t193964[] = {({ const Value t193965[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3402, undefined, t193965, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t193963, NM(154), SITE(121745), t193964, uint32_t(2)); }); });
(void)({ const Value t193966 = P14_78973; ({ const Value t193967[] = {({ const Value t193968[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3402, undefined, t193968, uint32_t(5)); }), TX(1408)}; invoke(t193966, NM(154), SITE(121746), t193967, uint32_t(2)); }); });
(void)({ const Value t193969[] = {P14_78973, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3411, undefined, t193969, uint32_t(7)); });
(void)({ const Value t193970[] = {P14_78973, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3411, undefined, t193970, uint32_t(7)); });
(void)({ const Value t193971[] = {P14_78973, Value((-50.0)), Value((-23.0)), Value((-78.0)), Value(60.0), Value(9.0), Value(12.0)}; call(G.pillar_3416, undefined, t193971, uint32_t(7)); });
(void)({ const Value t193972[] = {P14_78973, Value(112.0), Value((-24.0)), Value(140.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t193972, uint32_t(7)); });
(void)({ const Value t193973[] = {P14_78973, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3415, undefined, t193973, uint32_t(5)); });
return undefined;
}
// bonnet 117239
Value w13450(const Call& c) { (void)c;     Value P14_79439 = c[0]; 
Value N8_79440 = TX(11859); Value T4_79441 = ({ const Value t196653 = N8_79440; ({ const Value t196654[] = {Value(0.0), ({ const Value t196655 = N8_79440; ({ const Value t196656[] = {TX(11860)}; invoke(t196655, NM(328), SITE(122802), t196656, uint32_t(1)); }); })}; invoke(t196653, NM(187), SITE(122803), t196654, uint32_t(2)); }); });
(void)({ const Value t196657 = P14_79439; ({ const Value t196658[] = {N8_79440, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t196657, NM(192), SITE(122804), t196658, uint32_t(4)); }); });
(void)({ const Value t196659 = P14_79439; ({ const Value t196660[] = {T4_79441, Value(0.4), TX(2299), Value(0.6)}; invoke(t196659, NM(156), SITE(122805), t196660, uint32_t(4)); }); });
for (Walk t196661(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t196661.next();) { const Value t196662 = listOf(t196661.now()); Value a2_79442 = element(t196662, 0.0); Value b_79443 = element(t196662, 1.0);
{
Value V3_79444 = glue({TX(2295), Value((num(a2_79442) - (7.0 * num(b_79443)))), TX(11861), add(a2_79442, Value((7.0 * num(b_79443)))), TX(11862), add(a2_79442, Value((9.0 * num(b_79443)))), TX(11863), Value((num(a2_79442) - (6.0 * num(b_79443)))), TX(11864)});
(void)({ const Value t196663 = P14_79439; ({ const Value t196664[] = {V3_79444, TX(1408), Value(0.9)}; invoke(t196663, NM(154), SITE(122806), t196664, uint32_t(3)); }); });
}
}
(void)({ const Value t196665 = P14_79439; ({ const Value t196666[] = {TX(11865), Value(1.0), TX(1408), Value(0.95)}; invoke(t196665, NM(156), SITE(122807), t196666, uint32_t(4)); }); });
return undefined;
}
// draw 119471
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80088 = c[0]; Value L2_80089 = c[1]; Value X_80090 = c[2]; 
const Value t200949 = listOf(({ const Value t200948[] = {P14_80088, L2_80089, X_80090, made(SHAPE(1897), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3483, undefined, t200948, uint32_t(4)); })); Value x_80091 = element(t200949, 0.0); Value y_80092 = element(t200949, 1.0);
(void)({ const Value t200950[] = {P14_80088, glue({TX(2313), ({ const Value t200951[] = {Value((num(y_80092) * 0.18))}; call(G.N5_3479, undefined, t200951, uint32_t(1)); }), TX(2312), ({ const Value t200952[] = {Value((num(x_80091) * 0.62))}; call(G.N5_3479, undefined, t200952, uint32_t(1)); }), TX(25), ({ const Value t200953[] = {Value((num(y_80092) * 0.18))}; call(G.N5_3479, undefined, t200953, uint32_t(1)); }), TX(183), ({ const Value t200954[] = {Value((num(x_80091) * 0.56))}; call(G.N5_3479, undefined, t200954, uint32_t(1)); }), TX(25), ({ const Value t200955[] = {Value((num(y_80092) * 0.9))}; call(G.N5_3479, undefined, t200955, uint32_t(1)); }), TX(2344), ({ const Value t200956[] = {Value((num(y_80092) * 0.94))}; call(G.N5_3479, undefined, t200956, uint32_t(1)); }), TX(2312), ({ const Value t200957[] = {Value(((-num(x_80091)) * 0.56))}; call(G.N5_3479, undefined, t200957, uint32_t(1)); }), TX(25), ({ const Value t200958[] = {Value((num(y_80092) * 0.9))}; call(G.N5_3479, undefined, t200958, uint32_t(1)); }), TX(183), ({ const Value t200959[] = {Value(((-num(x_80091)) * 0.62))}; call(G.N5_3479, undefined, t200959, uint32_t(1)); }), TX(25), ({ const Value t200960[] = {Value((num(y_80092) * 0.18))}; call(G.N5_3479, undefined, t200960, uint32_t(1)); }), TX(2344), ({ const Value t200961[] = {Value((num(y_80092) * 0.18))}; call(G.N5_3479, undefined, t200961, uint32_t(1)); }), TX(2297)}), Value(0.0), y_80092, Value(0.15)}; call(G.raise_3486, undefined, t200950, uint32_t(5)); });
(void)({ const Value t200962[] = {P14_80088, Value(0.0), Value(0.0), Value((num(y_80092) * 0.14)), Value((num(y_80092) * 0.96)), Value(5.0), Value((num(x_80091) * 0.5)), made(SHAPE(1902), {Value(26.0), Value(34.0)})}; call(G.wing_3481, undefined, t200962, uint32_t(8)); });
(void)({ const Value t200963[] = {P14_80088, Value((num(x_80091) * 1.42)), Value((num(x_80091) * 1.4)), Value(0.0), add(L2_80089, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1894), {Value(4.0)})}; call(G.wing_3481, undefined, t200963, uint32_t(8)); });
if (!truthy(get(get(P14_80088, NM(80), SITE(124231)), NM(355), SITE(124232)))) {
(void)({ const Value t200964[] = {P14_80088, glue({TX(2313), ({ const Value t200965[] = {Value((num(y_80092) * 0.18))}; call(G.N5_3479, undefined, t200965, uint32_t(1)); }), TX(2312), ({ const Value t200966[] = {Value((num(x_80091) * 0.62))}; call(G.N5_3479, undefined, t200966, uint32_t(1)); }), TX(25), ({ const Value t200967[] = {Value((num(y_80092) * 0.18))}; call(G.N5_3479, undefined, t200967, uint32_t(1)); }), TX(183), ({ const Value t200968[] = {Value((num(x_80091) * 0.56))}; call(G.N5_3479, undefined, t200968, uint32_t(1)); }), TX(25), ({ const Value t200969[] = {Value((num(y_80092) * 0.9))}; call(G.N5_3479, undefined, t200969, uint32_t(1)); }), TX(2344), ({ const Value t200970[] = {Value((num(y_80092) * 0.94))}; call(G.N5_3479, undefined, t200970, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3485, undefined, t200964, uint32_t(4)); });
}

(void)({ const Value t200971 = P14_80088; ({ const Value t200972[] = {f13555(0.0, 8.0, L2_80089), TX(1408), Value(0.9)}; invoke(t200971, NM(154), SITE(124233), t200972, uint32_t(3)); }); });
(void)({ const Value t200973 = P14_80088; ({ const Value t200974[] = {f13555(21.0, 8.0, L2_80089), TX(1408), Value(0.9)}; invoke(t200973, NM(169), SITE(124234), t200974, uint32_t(3)); }); });
(void)({ const Value t200975 = P14_80088; ({ const Value t200976[] = {f13555(0.0, 8.0, L2_80089), Value(0.7), TX(1407), Value(0.8)}; invoke(t200975, NM(156), SITE(124235), t200976, uint32_t(4)); }); });
(void)({ const Value t200977 = P14_80088; ({ const Value t200978[] = {f13555(21.0, 8.0, L2_80089), Value(0.7), TX(1407), Value(0.8)}; invoke(t200977, NM(1709), SITE(124236), t200978, uint32_t(4)); }); });
(void)({ const Value t200979 = P14_80088; ({ const Value t200980[] = {({ const Value t200981[] = {Value((num(x_80091) * 0.74)), Value((num(y_80092) * 0.52)), Value((num(x_80091) * 1.08)), Value(((num(y_80092) * 0.52) + 3.2)), Value(0.6)}; call(G.box7_3488, undefined, t200981, uint32_t(5)); }), TX(9955)}; invoke(t200979, NM(169), SITE(124237), t200980, uint32_t(2)); }); });
(void)({ const Value t200982 = P14_80088; ({ const Value t200983[] = {({ const Value t200984[] = {Value((num(x_80091) * 0.98)), Value(((num(y_80092) * 0.52) - 0.4)), Value((num(x_80091) * 1.03)), Value(((num(y_80092) * 0.52) + 3.6)), Value(0.4)}; call(G.box7_3488, undefined, t200984, uint32_t(5)); }), TX(1407)}; invoke(t200982, NM(169), SITE(124238), t200983, uint32_t(2)); }); });
return undefined;
}
// draw 119686
Value w13580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80230 = c[0]; Value L2_80231 = c[1]; Value X_80232 = c[2]; 
Value q2_80233 = ({ const Value t201334[] = {Value((num(L2_80231) * 0.5))}; call(X_80232, undefined, t201334, uint32_t(1)); }); Value y_80234 = ({ const Value t201335 = get(get(P14_80230, NM(80), SITE(124273)), NM(537), SITE(124274)); truthy(t201335) ? t201335 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t201336 = P14_80230; ({ const Value t201337[] = {({ const Value t201338[] = {Value(((-num(q2_80233)) * 0.13)), Value((num(L2_80231) * 0.02)), Value((num(q2_80233) * 0.13)), Value((num(L2_80231) * 0.97)), Value(0.0)}; call(G.box7_3488, undefined, t201338, uint32_t(5)); }), y_80234}; invoke(t201336, NM(154), SITE(124275), t201337, uint32_t(2)); }); });
(void)({ const Value t201339 = P14_80230; ({ const Value t201340[] = {({ const Value t201341[] = {Value(((-num(q2_80233)) * 0.48)), Value((num(L2_80231) * 0.6)), Value((num(q2_80233) * 0.48)), Value((num(L2_80231) * 0.84)), Value((num(q2_80233) * 0.44))}; call(G.box7_3488, undefined, t201341, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t201339, NM(154), SITE(124276), t201340, uint32_t(2)); }); });
(void)({ const Value t201342 = P14_80230; ({ const Value t201343[] = {({ const Value t201344[] = {Value(((-num(q2_80233)) * 0.07)), Value((num(L2_80231) * 0.2)), Value((num(q2_80233) * 0.07)), Value((num(L2_80231) * 0.235)), Value(1.0)}; call(G.box7_3488, undefined, t201344, uint32_t(5)); }), TX(1408)}; invoke(t201342, NM(154), SITE(124277), t201343, uint32_t(2)); }); });
(void)({ const Value t201345 = P14_80230; ({ const Value t201346[] = {glue({TX(2295), ({ const Value t201347[] = {Value(((-num(q2_80233)) * 0.9))}; call(G.N5_3479, undefined, t201347, uint32_t(1)); }), TX(25), ({ const Value t201348[] = {Value((num(L2_80231) * 0.34))}; call(G.N5_3479, undefined, t201348, uint32_t(1)); }), TX(2296), ({ const Value t201349[] = {Value((num(q2_80233) * 0.9))}; call(G.N5_3479, undefined, t201349, uint32_t(1)); }), TX(25), ({ const Value t201350[] = {Value((num(L2_80231) * 0.34))}; call(G.N5_3479, undefined, t201350, uint32_t(1)); })}), Value(0.4), TX(1408), Value(0.5)}; invoke(t201345, NM(156), SITE(124278), t201346, uint32_t(4)); }); });
return undefined;
}
// air 119963
Value w13611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80355 = c[0]; 
Value w_80356 = get(self, NM(32), SITE(124410));
if (!truthy(get(q2_80355, NM(287), SITE(124411)))) {
return undefined;
}
(void)({ const Value t201625 = ({ Obj* t201624 = object(3); copyInto(t201624, get(q2_80355, NM(287), SITE(124412))); t201624->put(NM(2697), Value(false)); t201624->put(NM(1276), null); Value{t201624}; }); set(w_80356, NM(383), t201625, SITE(124413)); t201625; });
if (truthy(get(self, NM(3005), SITE(124414)))) {
(void)({ Value t201627 = get(get(self, NM(3005), SITE(124416)), NM(32), SITE(124417)); ({ const Value t201626 = get(w_80356, NM(383), SITE(124415)); set(t201627, NM(383), t201626, SITE(124418)); t201626; }); });
}
Value F6_80357 = get(q2_80355, NM(91), SITE(124419));
if (truthy(F6_80357)) {
{
Value air_80358 = Value(function(w13612, "air", 1, {F6_80357}, 2));
(void)({ const Value t201628 = air_80358; set(w_80356, NM(465), t201628, SITE(124420)); t201628; });
if (truthy(get(self, NM(3005), SITE(124421)))) {
(void)({ const Value t201629 = air_80358; set(get(get(self, NM(3005), SITE(124422)), NM(32), SITE(124423)), NM(465), t201629, SITE(124424)); t201629; });
}
}
}
return undefined;
}
// constructor 121042
Value w13728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80937 = c[0]; 
(void)({ const Value t203070 = gl_80937; set(self, NM(278), t203070, SITE(125698)); t203070; });
(void)({ const Value t203071 = null; set(self, NM(93), t203071, SITE(125699)); t203071; });
(void)({ const Value t203072 = TX(26); set(self, NM(167), t203072, SITE(125700)); t203072; });
(void)({ const double t203073 = 0.0; set(self, NM(86), Value(t203073), SITE(125701)); t203073; });
(void)({ const double t203074 = 0.0; set(self, NM(1748), Value(t203074), SITE(125702)); t203074; });
(void)({ const Value t203076 = ({ const Value t203075[] = {Value((30.0 * G.MOST12_3544))}; construct(global(NM(485), SITE(125703)), t203075, uint32_t(1)); }); set(self, NM(755), t203076, SITE(125704)); t203076; });
(void)({ const Value t203077 = null; set(self, NM(99), t203077, SITE(125705)); t203077; });
return self;
}
// beam 121811
Value w13776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_81288 = c[0]; Value A3_81289 = c[1]; Value K_81290 = c[2]; Value L2_81291 = c[3]; 
return (truthy(({ const Value t204199 = ({ const Value t204198[] = {o_81288}; call(G.unlit_3576, undefined, t204198, uint32_t(1)); }); truthy(t204199) ? t204199 : Value((less(get(o_81288, NM(93), SITE(126747)), Value(2.0), 1) && !truthy(get(o_81288, NM(896), SITE(126748))))); })) ? Value(0.0) : ({ const Value t204196[] = {L2_81291, ({ const Value t204197[] = {get(get(A3_81289, NM(32), SITE(126743)), NM(72), SITE(126744)), Value(991.0), Value(double(i32(num(get(o_81288, NM(1), SITE(126745)))) | i32(0.0)))}; call(G.hash_29, undefined, t204197, uint32_t(3)); }), get(K_81290, NM(1336), SITE(126746))}; call(G.driver2_1352, undefined, t204196, uint32_t(3)); }));
}
// function 122312
Value w13824(const Call& c) { (void)c;   const Value s2_81573 = c.fn->held_()[0]; const Value back4_81585 = c.fn->held_()[1];  Value q2_81657 = c[0]; 
return ({ const Value t205368 = get(q2_81657, NM(859), SITE(127785)); !truthy(t205368) ? t205368 : Value(({ Value t205367 = add(get(q2_81657, NM(81), SITE(127786)), Value(200.0)); less(t205367, Value(((num(s2_81573) - num(back4_81585)) - 4.0)), 1); })); });
}
// function 122531
Value w13851(const Call& c) { (void)c;     Value i_81734 = c[0]; 
return ({ Value t205518; t205518 = ({ const Value t205519 = i_81734; if (t205519.none()) goto L205517; get(t205519, NM(417), SITE(127910)); }); L205517: t205518; });
}
// on 123055
Value w13912(const Call& c) { Globals& G = *now_; (void)c;     Value p_82071 = c[0]; Value v_82072 = c[1]; Value t_82073 = c[2]; Value c2_82074 = c[3]; Value D9_82075 = c[4]; 
Value I2_82076 = TX(12698); Value G14_82077 = TX(12699);
(void)({ const Value t206194 = p_82071; ({ const Value t206195[] = {get(v_82072, NM(867), SITE(128540)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_82076, G14_82077, made(SHAPE(1965), {Value(3.0), Value(0.06)})}; invoke(t206194, NM(2440), SITE(128541), t206195, uint32_t(7)); }); });
(void)({ const Value t206196 = p_82071; ({ const Value t206197[] = {get(G.U_107, NM(86), SITE(128542)), Value(6.6), Value(2.1), Value(1.1), I2_82076}; invoke(t206196, NM(3039), SITE(128543), t206197, uint32_t(5)); }); });
(void)({ const Value t206198 = D9_82075; ({ const Value t206199[] = {p_82071, TX(12700), Value((-4.0)), Value(4.6), Value(1.9), I2_82076}; invoke(t206198, NM(1003), SITE(128544), t206199, uint32_t(6)); }); });
(void)({ const Value t206200 = D9_82075; ({ const Value t206201[] = {p_82071, TX(12681), Value(4.8), Value(4.6), Value(1.5), I2_82076}; invoke(t206200, NM(1003), SITE(128545), t206201, uint32_t(6)); }); });
return undefined;
}
// scale 123606
Value w13967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82359 = c[0]; Value c2_82360 = c[1]; Value ink_82361 = c[2]; 
const Value t206793 = c2_82360; needObject(t206793); Value r_82362 = get(t206793, NM(97), SITE(129086)); Value n3_82363 = get(t206793, NM(506), SITE(129087)); const Value t206794 = listOf(get(c2_82360, NM(81), SITE(129088))); Value lo_82364 = element(t206794, 0.0); Value hi_82365 = element(t206794, 1.0); Value kc_82366 = get(p_82359, NM(3122), SITE(129089)); Value X_82367 = ({ Value t206795 = get(c2_82360, NM(0), SITE(129090)); add(t206795, element(get(c2_82360, NM(820), SITE(129091)), 0.0)); }); Value Y_82368 = ({ Value t206796 = get(c2_82360, NM(198), SITE(129092)); add(t206796, element(get(c2_82360, NM(820), SITE(129093)), 1.0)); }); double ro_82369 = (num(r_82362) * ((less(get(c2_82360, NM(3137), SITE(129097)), Value(0.9), 1) && !truthy(get(c2_82360, NM(204), SITE(129098)))) ? 0.92 : (truthy(({ const Value t206797 = element(get(c2_82360, NM(820), SITE(129095)), 0.0); truthy(t206797) ? t206797 : element(get(c2_82360, NM(820), SITE(129096)), 1.0); })) ? (truthy(get(c2_82360, NM(204), SITE(129094))) ? 1.0 : 0.8) : 0.9))); Value I2_82370 = get(c2_82360, NM(2430), SITE(129099));
(void)({ const Value t206798 = lo_82364; set(c2_82360, NM(1023), t206798, SITE(129100)); t206798; });
(void)({ const Value t206799 = hi_82365; set(c2_82360, NM(587), t206799, SITE(129101)); t206799; });
if (truthy(get(c2_82360, NM(1172), SITE(129102)))) {
{
}
}
if (truthy(get(c2_82360, NM(1735), SITE(129103)))) {
{
Value a2_82374 = ({ const Value t206800 = self; ({ const Value t206801[] = {c2_82360, element(get(c2_82360, NM(1735), SITE(129104)), 0.0)}; invoke(t206800, NM(3131), SITE(129105), t206801, uint32_t(2)); }); }); Value b_82375 = ({ const Value t206802 = self; ({ const Value t206803[] = {c2_82360, element(get(c2_82360, NM(1735), SITE(129106)), 1.0)}; invoke(t206802, NM(3131), SITE(129107), t206803, uint32_t(2)); }); });
(void)({ const Value t206804 = p_82359; ({ const Value t206805[] = {X_82367, Y_82368, Value((ro_82369 - (num(r_82362) * 0.06))), Value(({ double t206806 = (num(r_82362) * 0.1); Jmax(t206806, (1.0 / num(kc_82366))); })), ({ const Value t206807[] = {TX(12745), TX(12746)}; call(ink_82361, undefined, t206807, uint32_t(2)); }), Value(Jmin(num(a2_82374), num(b_82375))), Value(Jmax(num(a2_82374), num(b_82375)))}; invoke(t206804, NM(306), SITE(129108), t206805, uint32_t(7)); }); });
}
}
double many4_82372 = ((({ double t206809 = ((((std::fabs(({ Value t206808 = element(get(c2_82360, NM(100), SITE(129109)), 1.0); (num(t206808) - num(element(get(c2_82360, NM(100), SITE(129110)), 0.0))); })) * M_PI) / 180.0) * ro_82369) * num(kc_82366)); (t206809 / (num(n3_82363) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_82376 = 0.0;
for (; ({ double t206811 = i_82376; (t206811 <= (num(n3_82363) * many4_82372)); }); (i_82376 = (i_82376 + 1.0))) {
{
Value a2_82377 = ({ const Value t206812 = self; ({ const Value t206813[] = {c2_82360, ({ const Value t206814[] = {lo_82364, hi_82365, Value(((i_82376 / num(n3_82363)) / many4_82372))}; call(G.mix8_3602, undefined, t206814, uint32_t(3)); })}; invoke(t206812, NM(3131), SITE(129111), t206813, uint32_t(2)); }); }); double C3_82378 = std::cos(num(a2_82377)); double s2_82379 = std::sin(num(a2_82377)); double l_82380 = (num(r_82362) * (truthy(Jmod(i_82376, many4_82372)) ? 0.09 : 0.16));
(void)({ const Value t206815 = p_82359; ({ const Value t206816[] = {I2_82370, Value(f13968((truthy(Jmod(i_82376, many4_82372)) ? 0.025 : 0.045), r_82362, kc_82366)), add(X_82367, Value((C3_82378 * ro_82369))), add(Y_82368, Value((s2_82379 * ro_82369))), add(X_82367, Value((C3_82378 * (ro_82369 - l_82380)))), add(Y_82368, Value((s2_82379 * (ro_82369 - l_82380))))}; invoke(t206815, NM(195), SITE(129112), t206816, uint32_t(6)); }); });
}
} }
(void)({ const double t206817 = ro_82369; set(c2_82360, NM(3138), Value(t206817), SITE(129113)); t206817; });
return undefined;
}
// function 124524
Value w14065(const Call& c) { (void)c;   const Value r_82824 = c.fn->held_()[0];  Value q2_82827 = c[0]; Value i_82828 = c[1]; 
return listed({({ Value t208170 = element(r_82824, 0.0); add(t208170, Value((3.2 * std::cos((num(i_82828) * 0.628))))); }), ({ Value t208171 = element(r_82824, 1.0); add(t208171, Value((3.2 * std::sin((num(i_82828) * 0.628))))); })});
}
// function 125697
Value w14156(const Call& c) { (void)c;   const Value C3_83122 = c.fn->held_()[0]; const double mid6_83124 = num(c.fn->held_()[1]); Box* q2_83120 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_83119 = c.fn->held_()[3];  Value c2_83152 = c[0]; 
return Value((equal(get(c2_83152, NM(107), SITE(130900)), TX(12681)) && (equal(get(C3_83122, NM(77), SITE(130909)), TX(32)) ? ({ double t209705 = (mid6_83124 + ({ double t209704 = ({ Value t209703 = get(c2_83152, NM(0), SITE(130901)); (num(t209703) - num(get(c2_83152, NM(97), SITE(130902)))); }); (t209704 * num(get(q2_83120->v, NM(107), SITE(130903)))); })); (t209705 < (num(get(box10_83119, NM(32), SITE(130904))) * 0.44)); }) : ({ double t209708 = (mid6_83124 + ({ Value t209707 = ({ Value t209706 = get(c2_83152, NM(0), SITE(130905)); add(t209706, get(c2_83152, NM(97), SITE(130906))); }); (num(t209707) * num(get(q2_83120->v, NM(107), SITE(130907)))); })); (t209708 > (num(get(box10_83119, NM(32), SITE(130908))) * 0.56)); }))));
}
// wallfan 126812
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value p_83527 = c[0]; Value s2_83528 = c[1]; 
(void)({ const Value t210639 = p_83527; ({ const Value t210640[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(2407), Value(0.03)}; invoke(t210639, NM(156), SITE(131463), t210640, uint32_t(3)); }); });
(void)({ const Value t210641 = p_83527; ({ const Value t210642[] = {Value(0.0), Value(0.0), Value(0.21), TX(13100), TX(13040), Value(0.012)}; invoke(t210641, NM(80), SITE(131464), t210642, uint32_t(6)); }); });
(void)({ const Value t210643 = p_83527; ({ const Value t210644[] = {Value(0.0), Value(0.0), Value(function(w14325, "", 1, {}, 2)), ({ const Value t210645 = get(s2_83528, NM(100), SITE(131465)); truthy(t210645) ? t210645 : Value(0.0); })}; invoke(t210643, NM(404), SITE(131466), t210644, uint32_t(4)); }); });
for (Walk t210646(listed({Value(0.07), Value(0.14)})); t210646.next();) { Value r_83533 = t210646.now();
(void)({ const Value t210647 = p_83527; ({ const Value t210648[] = {Value(0.0), Value(0.0), r_83533, Value(0.0), Value(G.TAU58_3706), TX(13101), Value(0.006)}; invoke(t210647, NM(146), SITE(131467), t210648, uint32_t(7)); }); });
}
(void)({ const Value t210649 = p_83527; ({ const Value t210650[] = {Value(0.0), Value(0.0), Value(0.035), TX(2407)}; invoke(t210649, NM(80), SITE(131468), t210650, uint32_t(4)); }); });
Value u_83529 = ({ const Value t210651 = get(s2_83528, NM(93), SITE(131469)); truthy(t210651) ? t210651 : Value(0.0); });
(void)({ const Value t210652 = get(p_83527, NM(0), SITE(131470)); invoke(t210652, NM(132), SITE(131471), nullptr, uint32_t(0)); });
(void)({ const Value t210653 = get(p_83527, NM(0), SITE(131472)); ({ const Value t210654[] = {Value(0.04), Value((-0.17))}; invoke(t210653, NM(139), SITE(131473), t210654, uint32_t(2)); }); });
{ double n3_83534 = 1.0;
for (; (n3_83534 < 6.0); (n3_83534 = (n3_83534 + 1.0))) {
(void)({ const Value t210656 = get(p_83527, NM(0), SITE(131474)); ({ const Value t210657[] = {Value((0.04 + (n3_83534 * 0.045))), Value(({ double t210660 = ((-0.17) - (n3_83534 * 0.012)); (t210660 + (({ double t210659 = (std::sin(({ double t210658 = (num(u_83529) * 13.0); (t210658 - (n3_83534 * 1.3)); })) * 0.012); (t210659 * n3_83534); }) * 0.5)); }))}; invoke(t210656, NM(138), SITE(131475), t210657, uint32_t(2)); }); });
} }
(void)({ const Value t210661 = p_83527; ({ const Value t210662[] = {TX(13102), Value(0.014)}; invoke(t210661, NM(196), SITE(131476), t210662, uint32_t(2)); }); });
return undefined;
}
// plant3 126942
Value w14347(const Call& c) { (void)c;     Value p_83602 = c[0]; Value t210874 = c[1]; if (t210874.undef()) t210874 = Value(object()); Value s2_83603 = t210874; 
Value g_83604 = ({ const Value t210875 = get(s2_83603, NM(2127), SITE(131597)); !t210875.none() ? t210875 : Value(0.5); }); double n3_83605 = (4.0 + Jround((6.0 * num(g_83604))));
(void)({ const Value t210876 = p_83602; ({ const Value t210877[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t210876, NM(281), SITE(131598), t210877, uint32_t(3)); }); });
(void)({ const Value t210878 = p_83602; ({ const Value t210879[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(13160)}; invoke(t210878, NM(571), SITE(131599), t210879, uint32_t(2)); }); });
{ double i_83606 = 0.0;
for (; (i_83606 < n3_83605); (i_83606 = (i_83606 + 1.0))) {
{
double a2_83607 = (((i_83606 / (n3_83605 - 1.0)) - 0.5) * 2.1); double L2_83608 = ({ double t210881 = ((0.35 + (0.55 * num(g_83604))) * (1.0 - (0.25 * std::fabs(a2_83607)))); (t210881 + (0.05 * Jmod(i_83606, 3.0))); }); double sw_83609 = (std::sin(({ double t210883 = (num(({ const Value t210882 = get(s2_83603, NM(93), SITE(131600)); truthy(t210882) ? t210882 : Value(0.0); })) * 0.9); (t210883 + i_83606); })) * 0.01); double x_83610 = ((std::sin(a2_83607) * L2_83608) + sw_83609); double y_83611 = (0.25 + (std::cos(a2_83607) * L2_83608));
(void)({ const Value t210884 = p_83602; ({ const Value t210885[] = {glue({TX(13161), ({ const Value t210886 = Value((x_83610 * 0.35)); ({ const Value t210887[] = {Value(3.0)}; invoke(t210886, NM(145), SITE(131601), t210887, uint32_t(1)); }); }), TX(183), ({ const Value t210888 = Value((y_83611 * 0.9)); ({ const Value t210889[] = {Value(3.0)}; invoke(t210888, NM(145), SITE(131602), t210889, uint32_t(1)); }); }), TX(183), ({ const Value t210890 = Value(x_83610); ({ const Value t210891[] = {Value(3.0)}; invoke(t210890, NM(145), SITE(131603), t210891, uint32_t(1)); }); }), TX(183), ({ const Value t210892 = Value(y_83611); ({ const Value t210893[] = {Value(3.0)}; invoke(t210892, NM(145), SITE(131604), t210893, uint32_t(1)); }); }), TX(1501), ({ const Value t210894 = Value((x_83610 * 0.7)); ({ const Value t210895[] = {Value(3.0)}; invoke(t210894, NM(145), SITE(131605), t210895, uint32_t(1)); }); }), TX(183), ({ const Value t210896 = Value((y_83611 * 0.62)); ({ const Value t210897[] = {Value(3.0)}; invoke(t210896, NM(145), SITE(131606), t210897, uint32_t(1)); }); }), TX(13162)}), (truthy(double(i32(i_83606) & i32(1.0))) ? TX(13163) : TX(13164)), TX(13165), Value(0.006)}; invoke(t210884, NM(755), SITE(131607), t210885, uint32_t(4)); }); });
}
} }
return undefined;
}
// leaf3 127032
Value w14372(const Call& c) { (void)c;     Value p_83649 = c[0]; Value h4_83650 = c[1]; 
(void)({ const Value t211001 = p_83649; ({ const Value t211002[] = {glue({TX(2485), Value((num(h4_83650) * 0.1)), TX(183), Value((num(h4_83650) * 0.5)), TX(183), Value(((-num(h4_83650)) * 0.08)), TX(183), h4_83650}), Value(0.0), TX(13177), Value(0.012)}; invoke(t211001, NM(755), SITE(131659), t211002, uint32_t(4)); }); });
for (Walk t211003(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t211003.next();) { const Value t211004 = listOf(t211003.now()); Value y_83651 = element(t211004, 0.0); Value d_83652 = element(t211004, 1.0);
(void)({ const Value t211005 = p_83649; ({ const Value t211006[] = {glue({TX(3771), Value((num(h4_83650) * num(y_83651))), TX(13178), Value(((num(d_83652) * num(h4_83650)) * 0.16)), TX(183), Value((num(h4_83650) * 0.16)), TX(183), Value(((num(d_83652) * num(h4_83650)) * 0.34)), TX(183), Value((num(h4_83650) * 0.04)), TX(13178), Value((((-num(d_83652)) * num(h4_83650)) * 0.14)), TX(183), Value(((-num(h4_83650)) * 0.16)), TX(183), Value((((-num(d_83652)) * num(h4_83650)) * 0.34)), TX(183), Value(((-num(h4_83650)) * 0.04)), TX(3407)}), TX(4069), TX(13179), Value(0.005)}; invoke(t211005, NM(755), SITE(131660), t211006, uint32_t(4)); }); });
}
return undefined;
}
// function 127177
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83664 = c[0]; 
(void)({ const Value t211024 = p3_83664; ({ const Value t211025[] = {TX(13181), TX(13182), G.INK6_3779, Value(0.012)}; invoke(t211024, NM(755), SITE(131672), t211025, uint32_t(4)); }); });
for (Walk t211026(listed({Value((-0.3)), Value(0.3)})); t211026.next();) { Value a2_83665 = t211026.now();
(void)({ const Value t211027 = p3_83664; ({ const Value t211028[] = {listed({listed({a2_83665, Value((-0.02))}), listed({a2_83665, Value(0.085)})}), TX(2444), Value(0.012)}; invoke(t211027, NM(156), SITE(131673), t211028, uint32_t(3)); }); });
}
return undefined;
}
// constructor 127455
Value w14414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211272 = Value(array()); set(self, NM(156), t211272, SITE(131812)); t211272; });
(void)({ const double t211273 = 0.0; set(self, NM(1735), Value(t211273), SITE(131813)); t211273; });
(void)({ const double t211274 = 0.0; set(self, NM(237), Value(t211274), SITE(131814)); t211274; });
(void)({ const double t211275 = 0.0; set(self, NM(822), Value(t211275), SITE(131815)); t211275; });
(void)({ const double t211276 = 0.0; set(self, NM(94), Value(t211276), SITE(131816)); t211276; });
(void)({ const double t211277 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(86), Value(t211277), SITE(131817)); t211277; });
return self;
}
// function 127641
Value w14427(const Call& c) { (void)c;     Value v_83898 = c[0]; 
return Value((num(v_83898) / 100.0));
}
// pat 127865
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value o_83985 = c[0]; Value u_83986 = c[1]; 
(void)({ const Value t211632[] = {o_83985, Value(G.STAND2_3835), Value(3.0), Value(14.0), TX(1968), TX(2566)}; call(G.pose2_3851, undefined, t211632, uint32_t(6)); });
(void)({ const double t211633 = 0.36; put(o_83985, Value(11.0), Value(t211633)); t211633; });
(void)({ const double t211635 = ((-0.12) + ({ double t211634 = (0.06 * std::fabs(std::sin(((num(u_83986) * G.TAU60_3810) * 1.3)))); (t211634 * (less(u_83986, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_83985, Value(12.0), Value(t211635)); t211635; });
return undefined;
}
// flat9 131302
Value w14695(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_85564 = c.fn->held_()[0]; const Value dt_85563 = c.fn->held_()[1]; const Value mo_85588 = c.fn->held_()[2]; const double k_85593 = num(c.fn->held_()[3]); const double high4_85580 = num(c.fn->held_()[4]); const Value w_85565 = c.fn->held_()[5]; const Value h4_85566 = c.fn->held_()[6]; const Value lane3_85597 = c.fn->held_()[7]; const Value ve_85599 = c.fn->held_()[8]; const Value t_85561 = c.fn->held_()[9]; const Value top2_85579 = c.fn->held_()[10]; const double eye3_85594 = num(c.fn->held_()[11]); const bool on13_85586 = truthy(c.fn->held_()[12]); const Value cam_85587 = c.fn->held_()[13]; const double k0_85584 = num(c.fn->held_()[14]); const Value FIN_85567 = c.fn->held_()[15]; const Value X_85595 = c.fn->held_()[16]; const Value end_85568 = c.fn->held_()[17]; const Value sky2_85583 = c.fn->held_()[18]; const Value wide4_85571 = c.fn->held_()[19]; const Value f3_85570 = c.fn->held_()[20]; const double H5_85581 = num(c.fn->held_()[21]); const Value rival_85562 = c.fn->held_()[22]; const Value pos_85569 = c.fn->held_()[23]; const Value sc_85585 = c.fn->held_()[24]; const bool help_85598 = truthy(c.fn->held_()[25]); const Value a2_85589 = c.fn->held_()[26];   
if (less(get(self, NM(2078), SITE(136477)), Value(0.01), 1)) {
{
(void)({ const Value t216598 = x_85564; invoke(t216598, NM(54), SITE(136478), nullptr, uint32_t(0)); });
(void)({ const Value t216599 = x_85564; ({ const Value t216600[] = {Value((({ double t216602 = std::sin((num(({ const Value t216601 = G.TICK_13; invoke(t216601, NM(907), SITE(136479), nullptr, uint32_t(0)); })) * 0.09)); (t216602 * num(get(self, NM(2078), SITE(136480)))); }) * 7.0)), Value((({ double t216604 = std::cos((num(({ const Value t216603 = G.TICK_13; invoke(t216603, NM(907), SITE(136481), nullptr, uint32_t(0)); })) * 0.13)); (t216604 * num(get(self, NM(2078), SITE(136482)))); }) * 5.0))}; invoke(t216599, NM(153), SITE(136483), t216600, uint32_t(2)); }); });
(void)({ const Value t216605 = self; const Value t216607 = get(t216605, NM(2078), SITE(136484)); const double t216608 = (num(t216607) * (1.0 - (num(dt_85563) * 3.0))); set(t216605, NM(2078), Value(t216608), SITE(136485)); t216608; });
}
} else {
{
(void)({ const Value t216609 = x_85564; invoke(t216609, NM(54), SITE(136486), nullptr, uint32_t(0)); });
if (truthy(get(mo_85588, NM(171), SITE(136487)))) {
(void)({ const Value t216610 = x_85564; ({ const Value t216611[] = {get(mo_85588, NM(193), SITE(136488)), get(mo_85588, NM(194), SITE(136489))}; invoke(t216610, NM(153), SITE(136490), t216611, uint32_t(2)); }); });
}
}
}
Value smear_85615 = ({ const Value t216612 = mo_85588; ({ const Value t216613[] = {Value(k_85593)}; invoke(t216612, NM(343), SITE(136491), t216613, uint32_t(1)); }); }); double thin2_85616 = (1.0 / (1.0 + (num(smear_85615) / 9.0)));
(void)({ const Value t216614 = x_85564; invoke(t216614, NM(132), SITE(136492), nullptr, uint32_t(0)); });
(void)({ const Value t216615 = x_85564; ({ const Value t216616[] = {Value(0.0), Value(high4_85580), w_85565, Value((num(h4_85566) - high4_85580))}; invoke(t216615, NM(227), SITE(136493), t216616, uint32_t(4)); }); });
(void)({ const Value t216617 = x_85564; invoke(t216617, NM(254), SITE(136494), nullptr, uint32_t(0)); });
double foot7_85617 = (num(element(lane3_85597, 0.0)) - (0.85 * k_85593));
if (truthy(ve_85599)) {
{
(void)({ const Value t216619 = ({ const Value t216618 = get(t_85561, NM(1373), SITE(136495)); !t216618.none() ? t216618 : Value((num(get(t_85561, NM(1739), SITE(136496))) / 3.6)); }); set(ve_85599, NM(141), t216619, SITE(136497)); t216619; });
Value b_85621 = made(SHAPE(1781), {Value(0.0), Value(high4_85580), w_85565, Value((num(h4_85566) - high4_85580))}); double ms_85622 = Jmin(1.0, ((0.5 * (foot7_85617 - num(top2_85579))) / (1.92 * k_85593)));
(void)({ const Value t216620 = ve_85599; ({ const Value t216621[] = {x_85564, b_85621, made(SHAPE(2049), {element(lane3_85597, 1.0), Value((foot7_85617 - (0.25 * k_85593))), Value(k_85593), Value(eye3_85594), (on13_85586 ? get(cam_85587, NM(6), SITE(136498)) : Value(0.36)), Value(k0_85584)})}; invoke(t216620, NM(508), SITE(136499), t216621, uint32_t(3)); }); });
(void)({ const Value t216622 = ve_85599; ({ const Value t216623[] = {Value(foot7_85617), FIN_85567, Value((k_85593 * ms_85622))}; invoke(t216622, NM(2039), SITE(136500), t216623, uint32_t(3)); }); });
(void)({ const Value t216624 = ve_85599; ({ const Value t216625[] = {Value(foot7_85617), h4_85566}; invoke(t216624, NM(396), SITE(136501), t216625, uint32_t(2)); }); });
(void)({ const Value t216626 = ve_85599; ({ const Value t216627[] = {listed({listed({element(lane3_85597, 0.0), Value(5.0)}), listed({element(lane3_85597, 1.0), Value(6.0)})}), Value(k_85593)}; invoke(t216626, NM(2369), SITE(136502), t216627, uint32_t(2)); }); });
}
}
double m0_85618 = (std::floor((eye3_85594 / 5.0)) * 5.0);
if (truthy(get(mo_85588, NM(171), SITE(136503)))) {
{
(void)({ const Value t216628 = mo_85588; ({ const Value t216629[] = {x_85564, X_85595, Value(eye3_85594), Value(k_85593), w_85565, add(element(lane3_85597, 0.0), Value(9.0)), Value((num(element(lane3_85597, 1.0)) - 9.0)), (truthy(ve_85599) ? get(ve_85599, NM(922), SITE(136504)) : TX(13304)), Value(7.0)}; invoke(t216628, NM(336), SITE(136505), t216629, uint32_t(9)); }); });
(void)({ const Value t216630 = mo_85588; ({ const Value t216631[] = {x_85564, X_85595, Value(eye3_85594), Value(k_85593), w_85565, add(element(lane3_85597, 1.0), Value(9.0)), add(h4_85566, Value(4.0)), (truthy(ve_85599) ? get(ve_85599, NM(922), SITE(136506)) : TX(13304)), Value(3.0)}; invoke(t216630, NM(336), SITE(136507), t216631, uint32_t(9)); }); });
}
}
(void)({ const Value t216632 = lane3_85597; ({ const Value t216633[] = {Value(function(w14696, "", 2, {ve_85599, x_85564, X_85595, w_85565, end_85568, Value(k_85593), Value(m0_85618), Value(eye3_85594), Value(thin2_85616), smear_85615, FIN_85567}, 2))}; invoke(t216632, NM(12), SITE(136508), t216633, uint32_t(1)); }); });

(void)({ Value t216634 = get(G.C_113, NM(210), SITE(136509)); f14697(Value(0.0), t216634, TX(13305), listed({Value(2.0), Value(3.0)}), X_85595, w_85565, x_85564, sky2_85583, wide4_85571, h4_85566, lane3_85597, f3_85570, ve_85599, eye3_85594, k_85593); });
(void)({ Value t216635 = get(G.C_113, NM(60), SITE(136510)); f14697(FIN_85567, t216635, TX(13306), listed({Value(5.0), Value(4.0)}), X_85595, w_85565, x_85564, sky2_85583, wide4_85571, h4_85566, lane3_85597, f3_85570, ve_85599, eye3_85594, k_85593); });
(void)({ Value t216636 = add(FIN_85567, Value((num(get(get(self, NM(1405), SITE(136511)), NM(2203), SITE(136512))) * 0.6))); Value t216637 = get(G.C_113, NM(58), SITE(136513)); f14697(t216636, t216637, TX(13307), listed({Value(2.0), Value(5.0)}), X_85595, w_85565, x_85564, sky2_85583, wide4_85571, h4_85566, lane3_85597, f3_85570, ve_85599, eye3_85594, k_85593); });
if (({ double t216638 = f14694(end_85568, eye3_85594, k_85593); less(Value(t216638), add(w_85565, Value(40.0)), 0); })) {
{
double p_85633 = f14694(end_85568, eye3_85594, k_85593); Value low9_85634 = (on13_85586 ? add(element(lane3_85597, 0.0), Value(1.0)) : h4_85566);
if (!truthy(ve_85599)) {
{
(void)({ const Value t216639 = get(G.C_113, NM(1467), SITE(136514)); set(x_85564, NM(49), t216639, SITE(136515)); t216639; });
(void)({ const Value t216640 = x_85564; ({ const Value t216641[] = {Value(p_85633), Value((num(top2_85579) - 4.0)), w_85565, Value((H5_85581 + 8.0))}; invoke(t216640, NM(235), SITE(136516), t216641, uint32_t(4)); }); });
}
}
if (on13_85586) {
{
(void)({ const Value t216642 = TX(317); set(x_85564, NM(49), t216642, SITE(136517)); t216642; });
(void)({ const Value t216643 = x_85564; ({ const Value t216644[] = {Value(p_85633), element(lane3_85597, 1.0), w_85565, Value(1.0)}; invoke(t216643, NM(235), SITE(136518), t216644, uint32_t(4)); }); });
}
}
(void)({ const Value t216645 = get(G.C_113, NM(1067), SITE(136519)); set(x_85564, NM(131), t216645, SITE(136520)); t216645; });
(void)({ const double t216646 = 2.0; set(x_85564, NM(135), Value(t216646), SITE(136521)); t216646; });
(void)({ const Value t216647 = x_85564; invoke(t216647, NM(132), SITE(136522), nullptr, uint32_t(0)); });
(void)({ const Value t216648 = x_85564; ({ const Value t216649[] = {Value(p_85633), sky2_85583}; invoke(t216648, NM(139), SITE(136523), t216649, uint32_t(2)); }); });
(void)({ const Value t216650 = x_85564; ({ const Value t216651[] = {Value(p_85633), low9_85634}; invoke(t216650, NM(138), SITE(136524), t216651, uint32_t(2)); }); });
{ Value y_85636 = sky2_85583;
for (; ({ Value t216653 = y_85636; less(t216653, Value((num(low9_85634) - 8.0)), 0); }); (void)(y_85636 = add(y_85636, Value(9.0)))) {
{
(void)({ const Value t216654 = x_85564; ({ const Value t216655[] = {Value(p_85633), add(y_85636, Value(9.0))}; invoke(t216654, NM(139), SITE(136525), t216655, uint32_t(2)); }); });
(void)({ const Value t216656 = x_85564; ({ const Value t216657[] = {Value((p_85633 + 9.0)), y_85636}; invoke(t216656, NM(138), SITE(136526), t216657, uint32_t(2)); }); });
}
} }
(void)({ const Value t216658 = x_85564; invoke(t216658, NM(136), SITE(136527), nullptr, uint32_t(0)); });
(void)({ const Value t216660 = ({ const Value t216659[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t216659, uint32_t(2)); }); set(x_85564, NM(48), t216660, SITE(136528)); t216660; });
(void)({ const Value t216661 = get(G.C_113, NM(1067), SITE(136529)); set(x_85564, NM(49), t216661, SITE(136530)); t216661; });
bool late_85635 = ((p_85633 + 62.0) > (num(w_85565) - num(get(f3_85570, NM(97), SITE(136531)))));
if (late_85635) {
(void)({ const Value t216662 = TX(32); set(x_85564, NM(52), t216662, SITE(136532)); t216662; });
}
if (truthy(ve_85599)) { (void)({ const Value t216663 = ve_85599; ({ const Value t216664[] = {x_85564, TX(13308), Value((late_85635 ? (p_85633 - 6.0) : (p_85633 + 14.0))), add(sky2_85583, Value(12.0)), get(G.C_113, NM(1067), SITE(136533))}; invoke(t216663, NM(60), SITE(136534), t216664, uint32_t(5)); }); });
 } else { (void)({ const Value t216665 = x_85564; ({ const Value t216666[] = {TX(13308), Value((late_85635 ? (p_85633 - 6.0) : (p_85633 + 14.0))), add(sky2_85583, Value(12.0))}; invoke(t216665, NM(53), SITE(136535), t216666, uint32_t(3)); }); });
 }
(void)({ const Value t216667 = TX(35); set(x_85564, NM(52), t216667, SITE(136536)); t216667; });
}
}
if ((f14694(Value((-G.BACK3_3919)), eye3_85594, k_85593) > (-40.0))) {
{
double p_85637 = f14694(Value((-G.BACK3_3919)), eye3_85594, k_85593); Value low9_85638 = (on13_85586 ? element(lane3_85597, 1.0) : h4_85566);
if (!truthy(ve_85599)) {
{
(void)({ const Value t216668 = get(G.C_113, NM(1467), SITE(136537)); set(x_85564, NM(49), t216668, SITE(136538)); t216668; });
(void)({ const Value t216669 = x_85564; ({ const Value t216670[] = {Value(0.0), Value((num(top2_85579) - 4.0)), Value(Jmax(0.0, p_85637)), Value((H5_85581 + 8.0))}; invoke(t216669, NM(235), SITE(136539), t216670, uint32_t(4)); }); });
}
}
(void)({ const Value t216671 = get(G.C_113, NM(1067), SITE(136540)); set(x_85564, NM(131), t216671, SITE(136541)); t216671; });
(void)({ const double t216672 = 2.0; set(x_85564, NM(135), Value(t216672), SITE(136542)); t216672; });
(void)({ const Value t216673 = x_85564; invoke(t216673, NM(132), SITE(136543), nullptr, uint32_t(0)); });
(void)({ const Value t216674 = x_85564; ({ const Value t216675[] = {Value(p_85637), sky2_85583}; invoke(t216674, NM(139), SITE(136544), t216675, uint32_t(2)); }); });
(void)({ const Value t216676 = x_85564; ({ const Value t216677[] = {Value(p_85637), low9_85638}; invoke(t216676, NM(138), SITE(136545), t216677, uint32_t(2)); }); });
{ Value y_85639 = sky2_85583;
for (; ({ Value t216679 = y_85639; less(t216679, Value((num(low9_85638) - 8.0)), 0); }); (void)(y_85639 = add(y_85639, Value(9.0)))) {
{
(void)({ const Value t216680 = x_85564; ({ const Value t216681[] = {Value(p_85637), y_85639}; invoke(t216680, NM(139), SITE(136546), t216681, uint32_t(2)); }); });
(void)({ const Value t216682 = x_85564; ({ const Value t216683[] = {Value((p_85637 - 9.0)), add(y_85639, Value(9.0))}; invoke(t216682, NM(138), SITE(136547), t216683, uint32_t(2)); }); });
}
} }
(void)({ const Value t216684 = x_85564; invoke(t216684, NM(136), SITE(136548), nullptr, uint32_t(0)); });
(void)({ const Value t216686 = ({ const Value t216685[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t216685, uint32_t(2)); }); set(x_85564, NM(48), t216686, SITE(136549)); t216686; });
(void)({ const Value t216687 = get(G.C_113, NM(1067), SITE(136550)); set(x_85564, NM(49), t216687, SITE(136551)); t216687; });
if (truthy(ve_85599)) { (void)({ const Value t216688 = ve_85599; ({ const Value t216689[] = {x_85564, TX(13309), Value((p_85637 + 6.0)), add(sky2_85583, Value(12.0)), get(G.C_113, NM(1067), SITE(136552))}; invoke(t216688, NM(60), SITE(136553), t216689, uint32_t(5)); }); });
 } else { (void)({ const Value t216690 = x_85564; ({ const Value t216691[] = {TX(13309), Value((p_85637 + 6.0)), add(sky2_85583, Value(12.0))}; invoke(t216690, NM(53), SITE(136554), t216691, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_85562)) {
{
(void)({ Value t216701 = get(rival_85562, NM(9), SITE(136555)); double t216702 = f14694(get(rival_85562, NM(1680), SITE(136556)), eye3_85594, k_85593); Value t216703 = element(lane3_85597, 0.0); Value t216704 = get(rival_85562, NM(1680), SITE(136557)); f4202(x_85564, t216701, t216702, t216703, k_85593, t216704, made(SHAPE(2050), {(truthy(ve_85599) ? ({ 0.0; undefined; }) : TX(13310)), ({ const Value t216693 = rival_85562; Value t216692 = get(t216693, NM(990), SITE(136558)); if (!truthy(t216692)) { t216692 = ({ const Value t216694[] = {get(rival_85562, NM(9), SITE(136560)), ({ const Value t216695[] = {get(rival_85562, NM(18), SITE(136561))}; call(G.idOf_1079, undefined, t216695, uint32_t(1)); })}; call(G.other_1080, undefined, t216694, uint32_t(2)); }); set(t216693, NM(990), t216692, SITE(136559)); } t216692; }), (truthy(get(mo_85588, NM(171), SITE(136568))) ? ({ const Value t216696 = mo_85588; ({ const Value t216697[] = {({ const Value t216698 = mo_85588; ({ const Value t216699[] = {get(rival_85562, NM(1680), SITE(136562)), dt_85563}; invoke(t216698, NM(455), SITE(136563), t216699, uint32_t(2)); }); }), get(element(get(({ Value t216700 = G.ART_1119; element(t216700, get(rival_85562, NM(9), SITE(136564))); }), NM(552), SITE(136565)), 0.0), NM(97), SITE(136566))}; invoke(t216696, NM(1428), SITE(136567), t216697, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t216706 = ({ const Value t216705[] = {Value(12.0)}; call(G.F_114, undefined, t216705, uint32_t(1)); }); set(x_85564, NM(48), t216706, SITE(136569)); t216706; });
(void)({ const Value t216707 = get(G.C_113, NM(210), SITE(136570)); set(x_85564, NM(49), t216707, SITE(136571)); t216707; });
double rx_85640 = f14694(get(rival_85562, NM(1680), SITE(136572)), eye3_85594, k_85593);
if ((((rx_85640 < 0.0) || less(Value(rx_85640), add(w_85565, Value(60.0)), 1)) && less(get(t_85561, NM(1681), SITE(136573)), Value(4.0), 0))) {
{
(void)({ const Value t216708 = ((rx_85640 < 0.0) ? TX(35) : TX(32)); set(x_85564, NM(52), t216708, SITE(136574)); t216708; });
if (truthy(ve_85599)) {
(void)({ const Value t216709 = ve_85599; ({ const Value t216710[] = {x_85564, glue({get(rival_85562, NM(18), SITE(136575)), TX(183), ({ const Value t216711 = Value(std::fabs((num(get(rival_85562, NM(1680), SITE(136576))) - num(pos_85569)))); ({ const Value t216712[] = {Value(0.0)}; invoke(t216711, NM(145), SITE(136577), t216712, uint32_t(1)); }); }), TX(13301), ((rx_85640 < 0.0) ? TX(4533) : TX(4466))}), Value(({ Value t216714 = ((rx_85640 < 0.0) ? get(f3_85570, NM(3287), SITE(136578)) : Value(({ double t216713 = (num(w_85565) - ((less(get(t_85561, NM(1681), SITE(136579)), Value(2.0), 2) && less(pos_85569, Value(40.0), 0)) ? 70.0 : 0.0)); (t216713 - num(get(f3_85570, NM(3288), SITE(136580)))); }))); (num(t216714) - num((truthy(get(mo_85588, NM(171), SITE(136582))) ? get(mo_85588, NM(193), SITE(136581)) : Value(0.0)))); })), Value(({ double t216715 = (num(element(lane3_85597, 0.0)) - 8.0); (t216715 - num((truthy(get(mo_85588, NM(171), SITE(136584))) ? get(mo_85588, NM(194), SITE(136583)) : Value(0.0)))); })), get(G.C_113, NM(60), SITE(136585))}; invoke(t216709, NM(60), SITE(136586), t216710, uint32_t(5)); }); });
} else {
(void)({ const Value t216716 = x_85564; ({ const Value t216717[] = {glue({get(rival_85562, NM(18), SITE(136587)), TX(183), ({ const Value t216718 = Value(std::fabs((num(get(rival_85562, NM(1680), SITE(136588))) - num(pos_85569)))); ({ const Value t216719[] = {Value(0.0)}; invoke(t216718, NM(145), SITE(136589), t216719, uint32_t(1)); }); }), TX(13301), ((rx_85640 < 0.0) ? TX(4533) : TX(4466))}), Value(({ Value t216721 = ((rx_85640 < 0.0) ? get(f3_85570, NM(3287), SITE(136590)) : Value(({ double t216720 = (num(w_85565) - ((less(get(t_85561, NM(1681), SITE(136591)), Value(2.0), 2) && less(pos_85569, Value(40.0), 0)) ? 70.0 : 0.0)); (t216720 - num(get(f3_85570, NM(3288), SITE(136592)))); }))); (num(t216721) - num((truthy(get(mo_85588, NM(171), SITE(136594))) ? get(mo_85588, NM(193), SITE(136593)) : Value(0.0)))); })), Value(({ double t216722 = (num(element(lane3_85597, 0.0)) - 8.0); (t216722 - num((truthy(get(mo_85588, NM(171), SITE(136596))) ? get(mo_85588, NM(194), SITE(136595)) : Value(0.0)))); }))}; invoke(t216716, NM(53), SITE(136597), t216717, uint32_t(3)); }); });
}
(void)({ const Value t216723 = TX(35); set(x_85564, NM(52), t216723, SITE(136598)); t216723; });
}
}
}
}
Value v_85620 = get(self, NM(288), SITE(136599));
(void)({ const double t216724 = eye3_85594; set(self, NM(772), Value(t216724), SITE(136600)); t216724; });
(void)({ const double t216725 = k_85593; set(v_85620, NM(107), Value(t216725), SITE(136601)); t216725; });
(void)({ const Value t216726 = element(lane3_85597, 1.0); set(v_85620, NM(33), t216726, SITE(136602)); t216726; });
(void)({ const Value t216727 = w_85565; set(v_85620, NM(32), t216727, SITE(136603)); t216727; });
(void)({ const Value t216728 = h4_85566; set(v_85620, NM(155), t216728, SITE(136604)); t216728; });
(void)({ const Value t216729 = sc_85585; ({ const Value t216730[] = {x_85564, v_85620}; invoke(t216729, NM(1351), SITE(136605), t216730, uint32_t(2)); }); });
(void)({ const Value t216731 = sc_85585; ({ const Value t216732[] = {x_85564, v_85620, made(SHAPE(2051), {get(mo_85588, NM(1096), SITE(136606)), get(mo_85588, NM(433), SITE(136607))})}; invoke(t216731, NM(898), SITE(136608), t216732, uint32_t(3)); }); });
(void)({ const Value t216733 = sc_85585; ({ const Value t216734[] = {x_85564, v_85620}; invoke(t216733, NM(330), SITE(136609), t216734, uint32_t(2)); }); });
if (help_85598) {
{
(void)({ const Value t216735 = x_85564; invoke(t216735, NM(54), SITE(136610), nullptr, uint32_t(0)); });
(void)({ double t216737 = f14694(get(get(self, NM(1683), SITE(136611)), NM(81), SITE(136612)), eye3_85594, k_85593); Value t216738 = ({ Value t216736 = element(lane3_85597, 1.0); add(t216736, Value((truthy(wide4_85571) ? 15.0 : 9.0))); }); f3758(x_85564, t216737, t216738, (k_85593 * 1.1), get(self, NM(1683), SITE(136613)), undefined); });
(void)({ const Value t216739 = x_85564; invoke(t216739, NM(61), SITE(136614), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_85599)) {
(void)({ const Value t216740 = ve_85599; ({ const Value t216741[] = {Value(({ double t216742 = f14694(pos_85569, eye3_85594, k_85593); (t216742 - ((num(lengthOf(a2_85589, SITE(136615))) / 2.0) * k_85593)); })), element(lane3_85597, 1.0), Value(k_85593), lengthOf(a2_85589, SITE(136616)), Value((less(get(get(ve_85599, NM(956), SITE(136617)), NM(180), SITE(136618)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t216740, NM(330), SITE(136619), t216741, uint32_t(5)); }); });
}
(void)({ const Value t216743 = x_85564; invoke(t216743, NM(61), SITE(136620), nullptr, uint32_t(0)); });
return Value(true);
}
// constructor 132165
Value w14807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85931 = c[0]; Value per_85932 = c[1]; Value digits_85933 = c[2]; 
(void)({ const Value t217584 = l_85931; set(self, NM(156), t217584, SITE(137480)); t217584; });
(void)({ const Value t217585 = per_85932; set(self, NM(1651), t217585, SITE(137481)); t217585; });
(void)({ const Value t217586 = digits_85933; set(self, NM(2457), t217586, SITE(137482)); t217586; });
(void)({ const Value t217587 = null; set(self, NM(93), t217587, SITE(137483)); t217587; });
(void)({ const double t217588 = 0.0; set(self, NM(141), Value(t217588), SITE(137484)); t217588; });
return self;
}
// count 132517
Value w14827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(907), SITE(137731)), NM(3360), SITE(137732)))) {
{
(void)({ const bool t217859 = true; set(get(self, NM(907), SITE(137733)), NM(3360), Value(t217859), SITE(137734)); t217859; });
({ const Value t217860 = self; const Value t217862 = get(t217860, NM(304), SITE(137735)); const double t217863 = (num(t217862) + 1.0); set(t217860, NM(304), Value(t217863), SITE(137736)); t217863; });
}
}
return undefined;
}
// function 132958
Value w14875(const Call& c) { (void)c;   const Value many4_86131 = c.fn->held_()[0];  Value v2_86139 = c[0]; 
return Value(equal(get(v2_86139, NM(184), SITE(138490)), many4_86131));
}
// function 133196
Value w14909(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_86234 = c.fn->held_()[0];  Value c2_86238 = c[0]; 
return ({ const Value t218971 = ({ const Value t218968 = get(c2_86238, NM(1), SITE(138814)); ({ const Value t218969[] = {kind3_86234}; invoke(t218968, NM(325), SITE(138815), t218969, uint32_t(1)); }); }); !truthy(t218971) ? t218971 : Value(({ Value t218970 = get(c2_86238, NM(1), SITE(138816)); !equal(t218970, get(self, NM(3409), SITE(138817))); })); });
}
// function 133631
Value w15171(const Call& c) { (void)c;     Value e_86540 = c[0]; 
return Value(({ double t220803 = ({ double t220800 = ({ bool t220797 = (less(get(e_86540, NM(155), SITE(139760)), Value(1300.0), 1) && less(get(e_86540, NM(155), SITE(139761)), Value(2300.0), 0)); (double(t220797) * num(({ const Value t220795 = e_86540; ({ const Value t220796[] = {TX(13504), TX(1708)}; invoke(t220795, NM(6), SITE(139762), t220796, uint32_t(2)); }); }))); }); (t220800 * num(({ Value t220799 = ({ Value t220798 = get(e_86540, NM(3416), SITE(139763)); add(t220798, get(e_86540, NM(3417), SITE(139764))); }); add(t220799, Value((0.3 * num(get(e_86540, NM(223), SITE(139765)))))); }))); }); (t220803 * num(({ const Value t220801 = e_86540; ({ const Value t220802[] = {Value(95.0), Value(190.0)}; invoke(t220801, NM(368), SITE(139766), t220802, uint32_t(2)); }); }))); }));
}
// function 133651
Value w15190(const Call& c) { (void)c;     Value e_86559 = c[0]; 
return Value((({ Value t220955 = ({ Value t220952 = ({ const Value t220948 = e_86559; ({ const Value t220949[] = {TX(1684), TX(177), TX(1617), TX(13505)}; invoke(t220948, NM(6), SITE(139844), t220949, uint32_t(4)); }); }); add(t220952, Value((0.3 * num(({ const Value t220950 = e_86559; ({ const Value t220951[] = {TX(1904)}; invoke(t220950, NM(6), SITE(139845), t220951, uint32_t(1)); }); }))))); }); (num(t220955) * num(({ const Value t220953 = e_86559; ({ const Value t220954[] = {Value(12.0), Value(22.0)}; invoke(t220953, NM(350), SITE(139846), t220954, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133659
Value w15196(const Call& c) { (void)c;     Value e_86565 = c[0]; 
return Value(({ double t220995 = ({ double t220994 = ({ Value t220991 = ({ const Value t220987 = e_86565; ({ const Value t220988[] = {TX(77), TX(7230), TX(1654), TX(168), TX(1760), TX(1573), TX(97)}; invoke(t220987, NM(6), SITE(139869), t220988, uint32_t(7)); }); }); (num(t220991) * (truthy(({ const Value t220989 = e_86565; ({ const Value t220990[] = {TX(1569)}; invoke(t220989, NM(6), SITE(139870), t220990, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220994 * num(({ const Value t220992 = e_86565; ({ const Value t220993[] = {Value((-3.0)), Value(2.0)}; invoke(t220992, NM(350), SITE(139871), t220993, uint32_t(2)); }); }))); }); (t220995 * (truthy(get(e_86565, NM(2881), SITE(139872))) ? 0.5 : 1.4)); }));
}
// function 133739
Value w15289(const Call& c) { (void)c;     Value e_86658 = c[0]; 
return Value((equal(get(e_86658, NM(392), SITE(140225)), TX(1394)) ? 0.8 : (equal(get(e_86658, NM(392), SITE(140224)), TX(1964)) ? 0.6 : (equal(get(e_86658, NM(392), SITE(140223)), TX(138)) ? 0.5 : 0.0))));
}
// old2 134044
Value w15328(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_86779 = c.fn->held_()[0];  Value k2_86795 = c[0]; 
return Value((num(t_86779) - num(({ const Value t222252 = ({ const Value t222250 = get(self, NM(2677), SITE(140815)); ({ const Value t222251[] = {k2_86795}; invoke(t222250, NM(147), SITE(140816), t222251, uint32_t(1)); }); }); !t222252.none() ? t222252 : Value((-1000000000.0)); }))));
}
// function 134559
Value w15388(const Call& c) { (void)c;     Value v_87045 = c[0]; 
return Value((less(get(v_87045, NM(9), SITE(141595)), Value(10.0), 3) && less(get(v_87045, NM(9), SITE(141596)), Value(13.0), 2)));
}
// any 134645
Value w15397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87083 = c[0]; 
Value L2_87084 = ({ const Value t223249 = ({ const Value t223248 = self; Value t223247 = get(t223248, NM(3475), SITE(141741)); if (!truthy(t223247)) { t223247 = construct(global(NM(369), SITE(141743)), nullptr, uint32_t(0)); set(t223248, NM(3475), t223247, SITE(141742)); } t223247; }); ({ const Value t223250[] = {name_87083}; invoke(t223249, NM(147), SITE(141744), t223250, uint32_t(1)); }); });
if (!truthy(L2_87084)) {
(void)({ const Value t223251 = get(self, NM(3475), SITE(141745)); ({ const Value t223252[] = {name_87083, (L2_87084 = ({ const Value t223255 = ({ const Value t223253 = global(NM(2), SITE(141746)); ({ const Value t223254[] = {get(self, NM(3329), SITE(141747))}; invoke(t223253, NM(415), SITE(141748), t223254, uint32_t(1)); }); }); ({ const Value t223256[] = {Value(function(w15398, "", 1, {name_87083}, 2))}; invoke(t223255, NM(4), SITE(141749), t223256, uint32_t(1)); }); }))}; invoke(t223251, NM(150), SITE(141750), t223252, uint32_t(2)); }); });
}
return L2_87084;
}
// C4 134756
Value w15408(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_87126 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87128 = c[0]; Value w_87129 = c[1]; Value d_87130 = c[2]; 
if (truthy(({ const bool t223444 = !equal(get(self, NM(62), SITE(141925)), TX(1553)); t223444 ? Value(t223444) : ({ const Value t223442 = k_87128; ({ const Value t223443[] = {TX(668)}; invoke(t223442, NM(325), SITE(141926), t223443, uint32_t(1)); }); }); }))) {
(void)({ const Value t223445 = self; ({ const Value t223446[] = {k_87128, w_87129, Value((num(d_87130) - 3.0)), made(SHAPE(2077), {get(q2_87126->v, NM(77), SITE(141927)), Value(0.3)})}; invoke(t223445, NM(3374), SITE(141928), t223446, uint32_t(4)); }); });
}
return undefined;
}
// function 135882
Value w15544(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_87648 = c.fn->held_()[0];  Value c2_87649 = c[0]; 
return element(element(get(self, NM(141), SITE(143479)), q2_87648), c2_87649);
}
// function 136107
Value w15580(const Call& c) { (void)c;     Value q2_87747 = c[0]; 
return q2_87747;
}
// m3 138378
Value f15757(Value q2_88740) { Globals& G = *now_; 
return (less(get(G.U_107, NM(107), SITE(146844)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_88740)) * 3.2808)))), TX(1694)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_88740))))), TX(1586)));
}
// canHave 139986
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value i_89160 = c[0]; 
return ({ const Value t229637 = ({ const Value t229635 = global(NM(2), SITE(147935)); ({ const Value t229636[] = {G.FAULTS_4177}; invoke(t229635, NM(415), SITE(147936), t229636, uint32_t(1)); }); }); ({ const Value t229638[] = {Value(function(w15892, "", 1, {i_89160}, 2))}; invoke(t229637, NM(4), SITE(147937), t229638, uint32_t(1)); }); });
}
// isRival 140239
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value id_89253 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4204, id_89253)));
}
// hornsFor 140294
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value i_89284 = c[0]; 
return (truthy(({ const Value t229837[] = {i_89284}; call(G.roadable_4227, undefined, t229837, uint32_t(1)); })) ? ({ const Value t229835 = G.HORNS2_4253; ({ const Value t229836[] = {Value(function(w15956, "", 1, {i_89284}, 2))}; invoke(t229835, NM(4), SITE(148096), t229836, uint32_t(1)); }); }) : Value(array()));
}
// function 140294
Value w15956(const Call& c) { Globals& G = *now_; (void)c;   const Value i_89284 = c.fn->held_()[0];  Value h4_89285 = c[0]; 
return ({ const bool t229842 = (!equal(get(h4_89285, NM(3599), SITE(148097)), Value(false)) && less(get(h4_89285, NM(452), SITE(148098)), Value(0.0), 1)); !t229842 ? Value(t229842) : ({ const Value t229838 = get(h4_89285, NM(2569), SITE(148099)); ({ const Value t229839[] = {({ const Value t229841 = ({ Value t229840 = made(SHAPE(2232), {TX(13846), TX(1268)}); element(t229840, get(element(G.CARS3_4161, i_89284), NM(9), SITE(148100))); }); truthy(t229841) ? t229841 : TX(2311); })}; invoke(t229838, NM(241), SITE(148101), t229839, uint32_t(1)); }); }); });
}
// title 140699
Value w16016(const Call& c) { (void)c;     Value r_89369 = c[0]; 
return glue({get(r_89369, NM(86), SITE(148236)), TX(13878)});
}
// function 140710
Value w16045(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89385 = c.fn->held_()[0];  Value c2_89386 = c[0]; 
return ({ const Value t230054 = ({ const Value t230053[] = {s2_89385, c2_89386}; call(G.fit_4299, undefined, t230053, uint32_t(2)); }); !truthy(t230054) ? t230054 : Value(!truthy(get(c2_89386, NM(1809), SITE(148258)))); });
}
// function 141426
Value w16149(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89599 = c.fn->held_()[0];  Value c3_89627 = c[0]; 
return ({ const Value t231077 = ({ const Value t231074[] = {s2_89599, c3_89627}; call(G.fit_4299, undefined, t231074, uint32_t(2)); }); !truthy(t231077) ? t231077 : ({ const Value t231075 = get(c3_89627, NM(1801), SITE(149004)); ({ const Value t231076[] = {Value(function(w16150, "", 1, {}, 2))}; invoke(t231075, NM(8), SITE(149005), t231076, uint32_t(1)); }); }); });
}
// ask 141495
Value w16156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89645 = c[0]; Value k_89646 = c[1]; Value what_89647 = c[2]; 
(void)({ const Value t231109[] = {s2_89645}; call(G.free2_4308, undefined, t231109, uint32_t(1)); });
Value g_89648 = ({ Value t231110 = get(s2_89645, NM(1825), SITE(149040)); element(t231110, num(k_89646)); });
(void)({ const Value t231111[] = {g_89648, TX(14083)}; call(G.need2_4307, undefined, t231111, uint32_t(2)); });
Value r_89649 = ({ Value t231112 = G.RIVALS_4204; element(t231112, get(g_89648, NM(1682), SITE(149041))); }); Value m3_89650 = ({ Value t231113 = get(s2_89645, NM(1841), SITE(149042)); element(t231113, get(g_89648, NM(1682), SITE(149043))); });
(void)({ const Value t231114[] = {Value(less(get(g_89648, NM(1854), SITE(149044)), Value(2.0), 0)), TX(14084)}; call(G.need2_4307, undefined, t231114, uint32_t(2)); });
({ const Value t231115 = g_89648; const Value t231117 = get(t231115, NM(1854), SITE(149045)); const double t231118 = (num(t231117) + 1.0); set(t231115, NM(1854), Value(t231118), SITE(149046)); t231118; });
if (equal(what_89647, TX(2573))) {
{
if (truthy(({ const Value t231119[] = {s2_89645, Value((less(get(m3_89650, NM(1909), SITE(149047)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4157, undefined, t231119, uint32_t(2)); }))) {
(void)({ const Value t231121 = ({ const Value t231120[] = {add(get(g_89648, NM(900), SITE(149048)), Value(0.1))}; call(G.r2_4147, undefined, t231120, uint32_t(1)); }); set(g_89648, NM(900), t231121, SITE(149049)); t231121; });
} else {
if (truthy(({ const Value t231122[] = {s2_89645, Value(0.4)}; call(G.hit_4157, undefined, t231122, uint32_t(2)); }))) {
{
(void)({ const Value t231123 = get(s2_89645, NM(1825), SITE(149050)); ({ const Value t231124[] = {Value(num(k_89646)), Value(1.0)}; invoke(t231123, NM(284), SITE(149051), t231124, uint32_t(2)); }); });
(void)({ const Value t231125[] = {s2_89645, ({ const Value t231126[] = {s2_89645, TX(14085), listed({glue({TX(14086), get(r_89649, NM(86), SITE(149052)), TX(14087), ({ const Value t231127[] = {({ const Value t231128[] = {r_89649}; call(G.he_4212, undefined, t231128, uint32_t(1)); })}; call(G.cap2_4214, undefined, t231127, uint32_t(1)); }), TX(14088), ({ const Value t231129[] = {r_89649}; call(G.he_4212, undefined, t231129, uint32_t(1)); }), TX(14089)}), glue({TX(14086), get(r_89649, NM(86), SITE(149053)), TX(14087), ({ const Value t231130[] = {({ const Value t231131[] = {r_89649}; call(G.he_4212, undefined, t231131, uint32_t(1)); })}; call(G.cap2_4214, undefined, t231130, uint32_t(1)); }), TX(14090), ({ const Value t231132[] = {r_89649}; call(G.he_4212, undefined, t231132, uint32_t(1)); }), TX(14091)}), glue({get(r_89649, NM(86), SITE(149054)), TX(14092)}), glue({TX(14093), get(r_89649, NM(86), SITE(149055)), TX(14094)}), glue({get(r_89649, NM(86), SITE(149056)), TX(14095)}), glue({TX(14096), get(r_89649, NM(86), SITE(149057)), TX(14097), ({ const Value t231133[] = {r_89649}; call(G.he_4212, undefined, t231133, uint32_t(1)); }), TX(14098)}), glue({get(r_89649, NM(86), SITE(149058)), TX(14099)})})}; call(G.say2_4159, undefined, t231126, uint32_t(3)); })}; call(G.note_4217, undefined, t231125, uint32_t(2)); });
}
} else {
(void)({ const Value t231134 = TX(14100); set(g_89648, NM(1192), t231134, SITE(149059)); t231134; });
}
}
}
} else {
{
(void)({ const Value t231135[] = {Value(({ double t231136 = (num(get(g_89648, NM(1934), SITE(149060))) * 2.0); less(Value(t231136), get(m3_89650, NM(1882), SITE(149061)), 2); })), TX(14101)}; call(G.need2_4307, undefined, t231135, uint32_t(2)); });
if (truthy(({ const Value t231137[] = {s2_89645, Value((less(get(m3_89650, NM(1909), SITE(149062)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4157, undefined, t231137, uint32_t(2)); }))) {
{
(void)({ const Value t231138 = g_89648; const Value t231140 = get(t231138, NM(1934), SITE(149063)); const double t231141 = (num(t231140) * 2.0); set(t231138, NM(1934), Value(t231141), SITE(149064)); t231141; });
}
} else {
(void)({ const Value t231142 = TX(14102); set(g_89648, NM(1192), t231142, SITE(149065)); t231142; });
}
}
}
return undefined;
}
// isThere 141722
Value w16191(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89714 = c[0]; Value q2_89715 = c[1]; Value car3_89716 = c[2]; 
return Value((((!!truthy(get(q2_89715, NM(1420), SITE(149201))) && ({ Value t231287 = ({ Value t231284; t231284 = ({ const Value t231285 = get(get(s2_89714, NM(1815), SITE(149202)), NM(1943), SITE(149203)); if (t231285.none()) goto L231283; get(t231285, NM(32), SITE(149204)); }); L231283: t231284; }); equal(t231287, ({ const Value t231286[] = {s2_89714}; call(G.stamp2_4243, undefined, t231286, uint32_t(1)); })); })) && ({ Value t231288 = get(get(get(s2_89714, NM(1815), SITE(149205)), NM(1943), SITE(149206)), NM(62), SITE(149207)); equal(t231288, get(q2_89715, NM(1420), SITE(149208))); })) && ({ Value t231289 = get(get(get(s2_89714, NM(1815), SITE(149209)), NM(1943), SITE(149210)), NM(898), SITE(149211)); equal(t231289, get(car3_89716, NM(1), SITE(149212))); })));
}
// southern 142441
Value w16208(const Call& c) { (void)c;     Value s2_89756 = c[0]; 
return made(SHAPE(2250), {Value(Jpow(({ Value t231355 = add(get(get(s2_89756, NM(1802), SITE(149273)), NM(1905), SITE(149274)), Value(2.0)); (num(t231355) / num(add(get(get(s2_89756, NM(1802), SITE(149275)), NM(930), SITE(149276)), Value(5.0)))); }), 1.5)), ({ Value t231357 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t231357, ({ const Value t231356 = get(get(s2_89756, NM(1815), SITE(149277)), NM(1988), SITE(149278)); truthy(t231356) ? t231356 : Value(0.0); })); })});
}
// function 142720
Value w16268(const Call& c) { Globals& G = *now_; (void)c;     Value x_89897 = c[0]; 
return get(({ Value t231935 = G.FAULTS_4177; element(t231935, get(x_89897, NM(154), SITE(149937))); }), NM(875), SITE(149938));
}
// function 142764
Value w16312(const Call& c) { (void)c;   const Value c2_89935 = c.fn->held_()[0];  Value f3_89971 = c[0]; 
return Value(!equal(f3_89971, get(c2_89935, NM(1811), SITE(150313))));
}
// function 142765
Value w16317(const Call& c) { (void)c;   const Value s2_89932 = c.fn->held_()[0]; const Value c2_89935 = c.fn->held_()[1];  Value m3_89976 = c[0]; 
return ({ const Value t232345 = listed({TX(2704), TX(2708), TX(2710)}); ({ const Value t232346[] = {Value(function(w16318, "", 1, {s2_89932, c2_89935, m3_89976}, 2))}; invoke(t232345, NM(41), SITE(150330), t232346, uint32_t(1)); }); });
}
// function 142860
Value w16372(const Call& c) { (void)c;   const Value S37_90069 = c.fn->held_()[0];  Value k_90073 = c[0]; 
return listed({k_90073, element(get(S37_90069, NM(2184), SITE(150700)), k_90073)});
}
// hear 143093
Value w16411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_90200 = c[0]; Value broke_90201 = c[1]; Value hand5_90202 = c[2]; 
const Value t233036 = get(self, NM(3285), SITE(151219)); needObject(t233036); Value S37_90203 = get(t233036, NM(616), SITE(151220)); Value host4_90204 = get(t233036, NM(2052), SITE(151221));
if (!truthy(car3_90200)) {
return ({ const Value t233037 = self; invoke(t233037, NM(1971), SITE(151222), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_90203, NM(2158), SITE(151223)))) {
return undefined;
}
if (!truthy(get(self, NM(1344), SITE(151224)))) {
(void)({ const Value t233038 = self; ({ const Value t233039[] = {made(SHAPE(2326), {Value(true), car3_90200, Value(true)})}; invoke(t233038, NM(425), SITE(151225), t233039, uint32_t(1)); }); });
}
(void)({ const Value t233040 = car3_90200; set(get(S37_90203, NM(2158), SITE(151226)), NM(898), t233040, SITE(151227)); t233040; });
(void)({ const Value t233041 = get(car3_90200, NM(78), SITE(151228)); set(S37_90203, NM(78), t233041, SITE(151229)); t233041; });
(void)({ const Value t233042 = ({ 0.0; undefined; }); set(S37_90203, NM(2177), t233042, SITE(151230)); t233042; });
(void)({ const Value t233043 = TX(2058); set(S37_90203, NM(988), t233043, SITE(151231)); t233043; });
if (truthy(hand5_90202)) {
(void)({ const Value t233045 = ({ Obj* t233044 = object(2); copyInto(t233044, get(S37_90203, NM(2184), SITE(151232))); t233044->put(NM(483), Value(2.0)); Value{t233044}; }); set(S37_90203, NM(2184), t233045, SITE(151233)); t233045; });
}
(void)({ const Value t233046 = get(self, NM(3285), SITE(151234)); invoke(t233046, NM(3639), SITE(151235), nullptr, uint32_t(0)); });
(void)({ const Value t233047[] = {get(self, NM(167), SITE(151237))}; call(global(NM(2196), SITE(151236)), undefined, t233047, uint32_t(1)); });
(void)({ const Value t233048 = host4_90204; ({ const Value t233049[] = {TX(4354), made(SHAPE(55), {Value(true)})}; invoke(t233048, NM(2174), SITE(151238), t233049, uint32_t(2)); }); });
if (truthy(hand5_90202)) {
{
(void)({ const Value t233050 = host4_90204; ({ const Value t233051[] = {TX(2555), made(SHAPE(948), {Value(72.0), Value(0.0)})}; invoke(t233050, NM(2174), SITE(151239), t233051, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_90205 = ({ const Value t233052 = global(NM(997), SITE(151240)); invoke(t233052, NM(907), SITE(151241), nullptr, uint32_t(0)); });
(void)({ const Value t233053 = host4_90204; ({ const Value t233054[] = {TX(2555), made(SHAPE(948), {Value(72.0), Value(0.0)})}; invoke(t233053, NM(2174), SITE(151242), t233054, uint32_t(2)); }); });
(void)({ const Value t233055[] = {Value(function(w16412, "", 0, {host4_90204, self}, 2)), Value(500.0)}; call(global(NM(999), SITE(151243)), undefined, t233055, uint32_t(2)); });
(void)({ const Value t233057 = ({ const Value t233056[] = {Value(function(w16413, "", 0, {host4_90204, t0_90205, broke_90201, S37_90203, car3_90200, self}, 2)), Value(60.0)}; call(global(NM(2199), SITE(151244)), undefined, t233056, uint32_t(2)); }); set(self, NM(167), t233057, SITE(151245)); t233057; });
return undefined;
}
// function 144163
Value w16506(const Call& c) { (void)c;   const Value c2_90433 = c.fn->held_()[0];  Value p_90440 = c[0]; 
return ({ const Value t233666 = p_90440; ({ const Value t233667[] = {add(TX(14630), get(get(c2_90433, NM(81), SITE(151844)), NM(3661), SITE(151845))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_90433, NM(2067), SITE(151846)), NM(107), SITE(151847))))), TX(3624)}; invoke(t233666, NM(93), SITE(151848), t233667, uint32_t(5)); }); });
}
// function 144401
Value w16587(const Call& c) { (void)c;   const Value x_90544 = c.fn->held_()[0]; const Value d_90545 = c.fn->held_()[1];  Value p_90546 = c[0]; 
return ({ const Value t233864 = p_90546; ({ const Value t233865[] = {Value((num(x_90544) - (num(d_90545) * 0.78))), Value(0.0), Value(function(w16588, "", 1, {}, 2)), Value(0.0), d_90545, Value(1.0)}; invoke(t233864, NM(404), SITE(152061), t233865, uint32_t(6)); }); });
}
// function 144967
Value w16620(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90646 = c.fn->held_()[0]; const Value id_90647 = c.fn->held_()[1];  Value p2_90651 = c[0]; 
return ({ const Value t234170[] = {p2_90651, made(SHAPE(789), {({ Value t234173 = listed({TX(3568), TX(3543), TX(3996), TX(14699), TX(14700)}); element(t234173, ({ const Value t234171 = q2_90646; ({ const Value t234172[] = {Value(function(w16621, "", 1, {id_90647}, 2))}; invoke(t234171, NM(475), SITE(152217), t234172, uint32_t(1)); }); })); })})}; call(G.mug_3750, undefined, t234170, uint32_t(2)); });
}
// mine3 145337
Value w16684(const Call& c) { (void)c;     Value a2_90842 = c[0]; Value more7_90843 = c[1]; 
return ({ Obj* t234635 = object(3); copyInto(t234635, a2_90842); t234635->put(NM(205), ({ const Value t234636 = get(a2_90842, NM(205), SITE(152595)); ({ const Value t234637[] = {Value(function(w16685, "", 1, {}, 2))}; invoke(t234636, NM(41), SITE(152596), t234637, uint32_t(1)); }); })); t234635->put(NM(6), Value(function(w16686, "at", 1, {a2_90842, more7_90843}, 2))); Value{t234635}; });
}
// ALWAYS 145577
Value w16751(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_4576;
}
// light3 145669
Value w16798(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90989 = c[0]; 
Value d_90990 = ({ const Value t235025[] = {({ const Value t235026 = get(s2_90989, NM(68), SITE(152862)); !t235026.none() ? t235026 : Value(14.0); })}; call(G.dayOf4_4382, undefined, t235025, uint32_t(1)); }); Value dusk4_90991 = ({ const Value t235027[] = {Value((1.0 - (std::fabs((num(d_90990) - 0.45)) * 2.6)))}; call(G.clamp35_4509, undefined, t235027, uint32_t(1)); }); double grey_90992 = (truthy(get(s2_90989, NM(463), SITE(152863))) ? 0.7 : 0.0);
return made(SHAPE(2358), {d_90990, dusk4_90991, Value(function(w16799, "dim", 1, {d_90990, dusk4_90991}, 2)), ({ const Value t235028[] = {({ const Value t235029[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_90990}; call(G.mixc11_4517, undefined, t235029, uint32_t(3)); }), ({ const Value t235030 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t235031[] = {Value(function(w16801, "", 1, {d_90990}, 2))}; invoke(t235030, NM(41), SITE(152864), t235031, uint32_t(1)); }); }), Value(grey_90992)}; call(G.mixc11_4517, undefined, t235028, uint32_t(3)); }), ({ const Value t235032[] = {({ const Value t235033[] = {({ const Value t235034[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_90990}; call(G.mixc11_4517, undefined, t235034, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_90991) * (1.0 - grey_90992)))}; call(G.mixc11_4517, undefined, t235033, uint32_t(3)); }), ({ const Value t235035 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t235036[] = {Value(function(w16802, "", 1, {d_90990}, 2))}; invoke(t235035, NM(41), SITE(152865), t235036, uint32_t(1)); }); }), Value(grey_90992)}; call(G.mixc11_4517, undefined, t235032, uint32_t(3)); })});
}
// rng5 146144
Value w16833(const Call& c) { (void)c;     Box* s2_91099 = box(c[0]); 
return Value(function(w16834, "", 0, {Value(reinterpret_cast<uint64_t>(s2_91099), 0)}, 2));
}
// function 146817
Value w16906(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91269 = c[0]; 
Value d_91270 = ({ const Value t235851[] = {({ const Value t235852 = get(get(c2_91269, NM(81), SITE(153487)), NM(68), SITE(153488)); !t235852.none() ? t235852 : Value(14.0); })}; call(G.dayOf4_4382, undefined, t235851, uint32_t(1)); }); Value x_91271 = get(c2_91269, NM(0), SITE(153489)); Value a2_91272 = ({ const Value t235853 = c2_91269; ({ const Value t235854[] = {get(get(c2_91269, NM(601), SITE(153490)), NM(37), SITE(153491))}; invoke(t235853, NM(76), SITE(153492), t235854, uint32_t(1)); }); }); Value k_91273 = get(get(c2_91269, NM(2067), SITE(153493)), NM(107), SITE(153494));
(void)({ const Value t235855 = glue({TX(14915), Value((0.16 * num(d_91270))), TX(74)}); set(x_91271, NM(49), t235855, SITE(153495)); t235855; });
(void)({ const Value t235856 = x_91271; invoke(t235856, NM(132), SITE(153496), nullptr, uint32_t(0)); });
(void)({ const Value t235857 = x_91271; ({ const Value t235858[] = {Value((num(a2_91272) - 2.0)), Value(({ Value t235859 = get(get(c2_91269, NM(2067), SITE(153497)), NM(33), SITE(153498)); (num(t235859) - (1.9 * num(k_91273))); }))}; invoke(t235857, NM(139), SITE(153499), t235858, uint32_t(2)); }); });
(void)({ const Value t235860 = x_91271; ({ const Value t235861[] = {add(a2_91272, Value((0.7 * num(k_91273)))), get(get(c2_91269, NM(2067), SITE(153500)), NM(33), SITE(153501))}; invoke(t235860, NM(138), SITE(153502), t235861, uint32_t(2)); }); });
(void)({ const Value t235862 = x_91271; ({ const Value t235863[] = {Value((num(a2_91272) - 2.0)), get(get(c2_91269, NM(2067), SITE(153503)), NM(33), SITE(153504))}; invoke(t235862, NM(138), SITE(153505), t235863, uint32_t(2)); }); });
(void)({ const Value t235864 = x_91271; invoke(t235864, NM(137), SITE(153506), nullptr, uint32_t(0)); });
(void)({ const Value t235865 = x_91271; invoke(t235865, NM(134), SITE(153507), nullptr, uint32_t(0)); });
return undefined;
}
// function 147045
Value w16945(const Call& c) { Globals& G = *now_; (void)c;     Value __91376 = c[0]; Value n3_91377 = c[1]; 
return listed({Value((std::cos(((num(n3_91377) * num(G.TAU71_4528)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_91377) * num(G.TAU71_4528)) / 6.0)) * 0.026))});
}
// play 147655
Value w17060(const Call& c) { (void)c;   const Value d_91688 = c.fn->held_()[0];  Value c2_91690 = c[0]; 
return f4994(c2_91690, d_91688);
}
// function 149309
Value w17195(const Call& c) { (void)c;   const Value t_92037 = c.fn->held_()[0]; const Value t0_92036 = c.fn->held_()[1]; const Value x_92034 = c.fn->held_()[2]; const Value G14_92033 = c.fn->held_()[3];  Value p_92039 = c[0]; 
double u_92040 = (((num(t_92037) - num(t0_92036)) - 3.2) / 0.8); double z_92041 = (0.09 * std::sin((u_92040 * M_PI)));
(void)({ const Value t237692 = p_92039; ({ const Value t237693[] = {listed({listed({Value(((num(x_92034) - 0.42) - z_92041)), Value((num(get(G14_92033, NM(401), SITE(154710))) * 0.72))}), listed({Value(((num(x_92034) - 0.42) + z_92041)), Value((num(get(G14_92033, NM(401), SITE(154711))) * 0.72))})}), TX(252), Value(0.012)}; invoke(t237692, NM(156), SITE(154712), t237693, uint32_t(3)); }); });
(void)({ const Value t237694 = p_92039; ({ const Value t237695[] = {listed({listed({Value((num(x_92034) - 0.42)), Value(((num(get(G14_92033, NM(401), SITE(154713))) * 0.72) - z_92041))}), listed({Value((num(x_92034) - 0.42)), Value(((num(get(G14_92033, NM(401), SITE(154714))) * 0.72) + z_92041))})}), TX(252), Value(0.012)}; invoke(t237694, NM(156), SITE(154715), t237695, uint32_t(3)); }); });
return undefined;
}
// function 149395
Value w17219(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92114 = c[0]; 
const Value t237918 = c2_92114; needObject(t237918); Value P14_92115 = get(t237918, NM(601), SITE(154879)); Value x_92116 = add(get(get(get(P14_92115, NM(6), SITE(154880)), NM(3696), SITE(154881)), NM(0), SITE(154882)), Value(0.2)); Value w_92117 = ({ const Value t237919[] = {TX(2710), get(P14_92115, NM(420), SITE(154883)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t237919, uint32_t(3)); });
(void)({ const Value t237932 = ({ const Value t237930 = ({ const Value t237928 = ({ const Value t237926 = ({ const Value t237924 = ({ const Value t237922 = ({ const Value t237920 = w_92117; ({ const Value t237921[] = {x_92116, Value(1.0)}; invoke(t237920, NM(886), SITE(154884), t237921, uint32_t(2)); }); }); ({ const Value t237923[] = {Value((-1.0))}; invoke(t237922, NM(613), SITE(154885), t237923, uint32_t(1)); }); }); ({ const Value t237925[] = {TX(743), Value(1.2), made(SHAPE(782), {Value(1.0)})}; invoke(t237924, NM(890), SITE(154886), t237925, uint32_t(3)); }); }); ({ const Value t237927[] = {TX(771), Value(1.8), made(SHAPE(795), {made(SHAPE(1235), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t237926, NM(890), SITE(154887), t237927, uint32_t(3)); }); }); ({ const Value t237929[] = {TX(743), Value(1.6)}; invoke(t237928, NM(890), SITE(154888), t237929, uint32_t(2)); }); }); ({ const Value t237931[] = {get(P14_92115, NM(420), SITE(154889)), Value(1.0)}; invoke(t237930, NM(886), SITE(154890), t237931, uint32_t(2)); }); }); invoke(t237932, NM(82), SITE(154891), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_92117, NM(93), SITE(154892)), listed({listed({Value(3.2), TX(2710), TX(15099)})}), Value(array()), Value(function(w17220, "at", 1, {w_92117}, 2))});
}
// VOICE3 150234
Value w17343(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92436 = c[0]; 
return (truthy(element(G.OWN9_4621, room7_92436)) ? ({ const Value t238879 = get(element(G.OWN9_4621, room7_92436), NM(1322), SITE(155750)); truthy(t238879) ? t238879 : get(element(G.OWN9_4621, room7_92436), NM(2052), SITE(155751)); }) : room7_92436);
}
// function 150363
Value w17363(const Call& c) { (void)c;     Value p2_92484 = c[0]; 
(void)({ const Value t239105 = p2_92484; ({ const Value t239106[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(15121), Value(1.0)}; invoke(t239105, NM(97), SITE(155990), t239106, uint32_t(6)); }); });
(void)({ const Value t239107 = p2_92484; ({ const Value t239108[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(15121), Value(1.0)}; invoke(t239107, NM(97), SITE(155991), t239108, uint32_t(6)); }); });
return undefined;
}
// layer 150630
Value f17408(Value n3_92630, Value a2_92609, Value live3_92619, Value run9_92598, bool marta_92608, Value c2_92620) { 
if (!truthy(get(a2_92609, NM(2108), SITE(156757)))) {
{
for (Keys t239888(live3_92619); t239888.next();) { Value id_92631 = t239888.now();
if ((equal(element(element(live3_92619, id_92631), 0.0), n3_92630) && !truthy(({ const Value t239890 = ({ const Value t239889 = run9_92598; !truthy(t239889) ? t239889 : Value(marta_92608); }); !truthy(t239890) ? t239890 : Value(equal(id_92631, TX(15144))); })))) {
(void)({ const Value t239891 = element(live3_92619, id_92631); const Value t239892 = element(t239891, Value(1.0)); ({ const Value t239893[] = {c2_92620}; call(t239892, t239891, t239893, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 150686
Value w17418(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92613 = num(c.fn->held_()[0]); const Value G14_92605 = c.fn->held_()[1];  Value p3_92659 = c[0]; 
(void)({ const Value t239911 = p3_92659; ({ const Value t239912[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t239911, NM(281), SITE(156769), t239912, uint32_t(3)); }); });
(void)({ const Value t239913[] = {p3_92659, add(Value(up6_92613), get(G14_92605, NM(503), SITE(156770)))}; call(G.stand5_3727, undefined, t239913, uint32_t(2)); });
return undefined;
}
// function 151198
Value w17519(const Call& c) { (void)c;     Value p2_92927 = c[0]; 
(void)({ const Value t240591 = p2_92927; ({ const Value t240592[] = {TX(15195), TX(15196)}; invoke(t240591, NM(755), SITE(157446), t240592, uint32_t(2)); }); });
for (Walk t240593(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t240593.next();) { const Value t240594 = listOf(t240593.now()); Value a2_92928 = element(t240594, 0.0); Value b_92929 = element(t240594, 1.0); Value c2_92930 = element(t240594, 2.0); Value d_92931 = element(t240594, 3.0);
(void)({ const Value t240595 = p2_92927; ({ const Value t240596[] = {listed({listed({a2_92928, b_92929}), listed({c2_92930, d_92931})}), TX(14671), Value(0.02)}; invoke(t240595, NM(156), SITE(157447), t240596, uint32_t(3)); }); });
}
(void)({ const Value t240597 = p2_92927; ({ const Value t240598[] = {Value(0.42), Value(0.1), Value(0.2), TX(2480)}; invoke(t240597, NM(80), SITE(157448), t240598, uint32_t(4)); }); });
(void)({ const Value t240599 = p2_92927; ({ const Value t240600[] = {Value(0.42), Value(0.1), Value(0.1), TX(2431)}; invoke(t240599, NM(80), SITE(157449), t240600, uint32_t(4)); }); });
return undefined;
}
// base 151878
Value w17631(const Call& c) { Globals& G = *now_; (void)c;     Value p_93216 = c[0]; Value b_93217 = c[1]; 
Value R3_93218 = ({ const Value t241222[] = {Value(23.0)}; call(G.rng7_4781, undefined, t241222, uint32_t(1)); });
(void)({ const Value t241223[] = {p_93216, b_93217}; call(G.sky_4792, undefined, t241223, uint32_t(2)); });
for (Walk t241224(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(15261), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(15262), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(15263), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(15264), Value(1.6)})})); t241224.next();) { const Value t241225 = listOf(t241224.now()); Value a2_93219 = element(t241225, 0.0); Value w_93220 = element(t241225, 1.0); Value h4_93221 = element(t241225, 2.0); Value c2_93222 = element(t241225, 3.0); Value r_93223 = element(t241225, 4.0);
{
(void)({ const Value t241226 = p_93216; ({ const Value t241227[] = {a2_93219, Value(0.0), w_93220, h4_93221, c2_93222, Value(0.0)}; invoke(t241226, NM(97), SITE(157917), t241227, uint32_t(6)); }); });
(void)({ const Value t241228 = p_93216; ({ const Value t241229[] = {listed({listed({Value((num(a2_93219) - 0.25)), Value((num(h4_93221) - 0.05))}), listed({add(a2_93219, Value((num(w_93220) * 0.5))), add(h4_93221, r_93223)}), listed({add(add(a2_93219, w_93220), Value(0.25)), Value((num(h4_93221) - 0.05))})}), TX(15265), Value(0.0)}; invoke(t241228, NM(571), SITE(157918), t241229, uint32_t(3)); }); });
(void)({ const Value t241230 = p_93216; ({ const Value t241231[] = {add(a2_93219, Value((num(w_93220) * 0.68))), add(h4_93221, Value((num(r_93223) * 0.35))), Value(0.34), Value((num(r_93223) * 0.75)), TX(15266), Value(0.0)}; invoke(t241230, NM(97), SITE(157919), t241231, uint32_t(6)); }); });
for (Walk t241232(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t241232.next();) { const Value t241233 = listOf(t241232.now()); Value u_93224 = element(t241233, 0.0); Value y_93225 = element(t241233, 1.0);
(void)({ const Value t241234 = p_93216; ({ const Value t241235[] = {add(a2_93219, Value((num(w_93220) * num(u_93224)))), Value((num(h4_93221) * 0.32)), Value(0.62), Value((num(y_93225) * 0.8)), TX(15267), Value(0.0)}; invoke(t241234, NM(97), SITE(157920), t241235, uint32_t(6)); }); });
}
}
}
(void)({ const Value t241236 = p_93216; ({ const Value t241237[] = {element(b_93217, 0.0), Value(0.0), Value(({ Value t241238 = element(b_93217, 1.0); (num(t241238) - num(element(b_93217, 0.0))); })), Value(1.0), TX(15268), Value(0.0)}; invoke(t241236, NM(97), SITE(157921), t241237, uint32_t(6)); }); });
{ Value a2_93226 = element(b_93217, 0.0);
for (; ({ Value t241240 = a2_93226; less(t241240, element(b_93217, 1.0), 0); }); (void)(a2_93226 = add(a2_93226, Value(0.2)))) {
{
(void)({ const Value t241241 = p_93216; ({ const Value t241242[] = {a2_93226, Value(({ double t241243 = (1.0 + (0.07 * std::sin((num(a2_93226) * 3.0)))); (t241243 + (0.06 * num(call(R3_93218, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t241244 = listed({TX(15268), TX(15269), TX(15270)}); element(t241244, double(i32((num(call(R3_93218, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t241241, NM(80), SITE(157922), t241242, uint32_t(5)); }); });
}
} }
{ double i_93227 = 0.0;
for (; ({ double t241247 = i_93227; (t241247 < (({ Value t241246 = element(b_93217, 1.0); (num(t241246) - num(element(b_93217, 0.0))); }) * 14.0)); }); (i_93227 = (i_93227 + 1.0))) {
(void)({ const Value t241248 = p_93216; ({ const Value t241249[] = {({ const Value t241250[] = {element(b_93217, 0.0), element(b_93217, 1.0), call(R3_93218, undefined, nullptr, uint32_t(0))}; call(G.mix34_4778, undefined, t241250, uint32_t(3)); }), Value((0.1 + (num(call(R3_93218, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_93218, undefined, nullptr, uint32_t(0)))))), (less(call(R3_93218, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15271) : TX(15272)), Value(0.0)}; invoke(t241248, NM(80), SITE(157923), t241249, uint32_t(5)); }); });
} }
(void)({ const Value t241251[] = {p_93216, b_93217, Value(0.12), TX(15273), TX(15274), R3_93218, Value(16.0)}; call(G.wet5_4793, undefined, t241251, uint32_t(7)); });
(void)({ const Value t241252[] = {p_93216, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_4794, undefined, t241252, uint32_t(2)); });
(void)({ const Value t241253[] = {p_93216, Value((-1.55)), Value(0.0), Value(6.2), R3_93218}; call(G.tree4_4795, undefined, t241253, uint32_t(5)); });
if (less(element(b_93217, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t241254[] = {p_93216, Value((-7.9)), Value(0.0), Value(5.0), R3_93218}; call(G.tree4_4795, undefined, t241254, uint32_t(5)); });
}
(void)({ const Value t241255 = p_93216; ({ const Value t241256[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(2407), Value(0.09)}; invoke(t241255, NM(215), SITE(157924), t241256, uint32_t(3)); }); });
(void)({ const Value t241257 = p_93216; ({ const Value t241258[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(2407), Value(0.06)}; invoke(t241257, NM(215), SITE(157925), t241258, uint32_t(3)); }); });
(void)({ const Value t241259 = p_93216; ({ const Value t241260[] = {TX(15275), TX(15276)}; invoke(t241259, NM(755), SITE(157926), t241260, uint32_t(2)); }); });
for (Walk t241261(listed({Value(0.55), Value(1.05)})); t241261.next();) { Value y_93228 = t241261.now();
(void)({ const Value t241262 = p_93216; ({ const Value t241263[] = {listed({listed({element(b_93217, 0.0), Value((num(y_93228) - 0.15))}), listed({element(b_93217, 1.0), Value((num(y_93228) - 0.15))})}), TX(15277), Value(0.05)}; invoke(t241262, NM(156), SITE(157927), t241263, uint32_t(3)); }); });
}
{ double a2_93229 = std::ceil(num(element(b_93217, 0.0)));
for (; ({ double t241265 = a2_93229; less(Value(t241265), element(b_93217, 1.0), 0); }); (void)(a2_93229 = (a2_93229 + 1.5))) {
(void)({ const Value t241266 = p_93216; ({ const Value t241267[] = {Value(a2_93229), Value((-0.1)), Value(0.1), Value(1.15), TX(15277), Value(1.0)}; invoke(t241266, NM(97), SITE(157928), t241267, uint32_t(6)); }); });
} }
return undefined;
}
// function 152763
Value w17739(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at11_93657 = c.fn->held_()[0];   
return Value((num(at11_93657) - num(get(self, NM(93), SITE(158755)))));
}
// notes 153328
Value w17794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_94014 = equal(get(self, NM(171), SITE(159586)), TX(2785)); Value t_94015 = (on13_94014 ? get(self, NM(93), SITE(159587)) : Value(0.0)); double FLY_94018 = 0.36; Value L2_94019 = get(self, NM(190), SITE(159588));
double out7_94020 = 0.0; double down5_94021 = 0.0;
if (on13_94014) {
{ double i_94036 = 0.0;
for (; (i_94036 < 50.0); (i_94036 = (i_94036 + 1.0))) {
{
if (less(t_94015, Value((num(f17796(i_94036)) - FLY_94018)), 1)) {
(out7_94020 = (out7_94020 + 1.0));
}
if (less(t_94015, f17796(i_94036), 1)) {
(down5_94021 = (down5_94021 + 1.0));
}
}
} }
}
double full_94022 = (1.0 - ((out7_94020 / 50.0) * 0.86));
Value heap5_94024 = Value(function(w17798, "heap5", 2, {L2_94019, self}, 2));
{ double s2_94048 = 0.0;
for (; (s2_94048 < 5.0); (s2_94048 = (s2_94048 + 1.0))) {
{
Value m3_94049 = ({ const Value t243432[] = {Value(({ double t243433 = down5_94021; (t243433 - (s2_94048 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp46_4833, undefined, t243432, uint32_t(3)); });
if (truthy(m3_94049)) {
(void)({ const Value t243434[] = {Value(s2_94048), m3_94049}; call(heap5_94024, undefined, t243434, uint32_t(2)); });
}
}
} }
double th_94025 = (0.003 + (0.021 * full_94022)); double w_94026 = 0.162; double h4_94027 = 0.108; double rot_94028 = 0.05;
(void)({ const Value t243435 = self; ({ const Value t243436[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t243435, NM(3755), SITE(159589), t243436, uint32_t(6)); }); });
Value face4_94029 = Value(function(w17801, "face4", 2, {Value(w_94026), Value(h4_94027), Value(rot_94028), self}, 2));
{ double z_94055 = 0.0;
for (; (z_94055 < th_94025); (void)(z_94055 = (z_94055 + 0.0022))) {
(void)({ const Value t243438[] = {Value(z_94055), ((z_94055 < 0.001) ? TX(15528) : TX(15529)), ((z_94055 < 0.001) ? Value(1.0) : TX(15530))}; call(face4_94029, undefined, t243438, uint32_t(3)); });
} }
double mouth_94030 = (num(({ const Value t243439[] = {t_94015, Value(0.25), Value(0.5)}; call(G.st2_4836, undefined, t243439, uint32_t(3)); })) * (on13_94014 ? 1.0 : 0.0));
if (((mouth_94030 > 0.01) && (out7_94020 < 50.0))) {
(void)({ const Value t243440 = self; ({ const Value t243441[] = {Value(1.0), Value((th_94025 * 0.6)), Value(function(w17804, "", 1, {Value(h4_94027), Value(mouth_94030), Value(rot_94028), self}, 2))}; invoke(t243440, NM(1198), SITE(159590), t243441, uint32_t(3)); }); });
}
(void)({ const Value t243442[] = {Value(th_94025), TX(15531)}; call(face4_94029, undefined, t243442, uint32_t(2)); });
(void)({ const Value t243443 = self; ({ const Value t243444[] = {Value(1.0), Value(th_94025), Value(function(w17807, "", 1, {Value(w_94026), Value(h4_94027), Value(mouth_94030), Value(rot_94028)}, 2))}; invoke(t243443, NM(1198), SITE(159591), t243444, uint32_t(3)); }); });
Value b_94031 = (on13_94014 ? ({ const Value t243445[] = {t_94015, Value(0.06), Value(0.3)}; call(G.st2_4836, undefined, t243445, uint32_t(3)); }) : Value(0.0));
if (less(b_94031, Value(1.0), 0)) {
{ Box* z_94061 = box(Value(0.0));
for (bool t243446 = false;; t243446 = true) { if (t243446) { z_94061 = box(z_94061->v); (void)(z_94061->v = add(z_94061->v, Value(0.004)));
 } if (!less(z_94061->v, Value((th_94025 + 0.001)), 2)) break;
(void)({ const Value t243447 = self; ({ const Value t243448[] = {Value(1.0), z_94061->v, Value(function(w17809, "", 1, {b_94031, Value(h4_94027), Value(reinterpret_cast<uint64_t>(z_94061), 0), Value(th_94025), Value(rot_94028)}, 2))}; invoke(t243447, NM(1198), SITE(159592), t243448, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t243449 = self; ({ const Value t243450[] = {Value(1.0), Value(0.001), Value(function(w17811, "", 1, {Value(w_94026)}, 2))}; invoke(t243449, NM(1198), SITE(159593), t243450, uint32_t(3)); }); });
}
if (on13_94014) {
{ Box* i_94066 = box(Value(0.0));
for (bool t243451 = false;; t243451 = true) { if (t243451) { i_94066 = box(i_94066->v); (i_94066->v = Value((num(i_94066->v) + 1.0)));
 } if (!less(i_94066->v, Value(50.0), 0)) break;
{
double u_94067 = (((num(t_94015) - num(f17796(num(i_94066->v)))) + FLY_94018) / FLY_94018);
if (((u_94067 <= 0.0) || (u_94067 >= 1.0))) {
continue;
}
double s2_94068 = double(i32((num(i_94066->v) / 10.0)) | i32(0.0)); const Value t243454 = listOf(({ const Value t243452 = self; ({ const Value t243453[] = {Value(s2_94068)}; invoke(t243452, NM(2681), SITE(159594), t243453, uint32_t(1)); }); })); Value X_94069 = element(t243454, 0.0); Value Y_94070 = element(t243454, 1.0); const Value t243455 = listOf(f17797(num(i_94066->v))); Value r_94071 = element(t243455, 0.0); Value uu_94072 = element(t243455, 1.0); Value vv_94073 = element(t243455, 2.0); const Value t243458 = listOf(({ const Value t243456 = self; ({ const Value t243457[] = {Value(1.0), Value(0.0), Value(((h4_94027 / 2.0) + 0.02)), Value(0.0)}; invoke(t243456, NM(794), SITE(159595), t243457, uint32_t(4)); }); })); Value X02_94074 = element(t243458, 0.0); Value Y02_94075 = element(t243458, 1.0); Value e_94076 = ({ const Value t243459[] = {Value(u_94067)}; call(G.ease24_4835, undefined, t243459, uint32_t(1)); }); double z_94077 = (((0.02 * (1.0 - u_94067)) + ((0.3 * u_94067) * (1.0 - u_94067))) + (Jmod(num(i_94066->v), 10.0) * 0.0011));
(void)({ const Value t243460 = self; ({ const Value t243461[] = {listed({({ const Value t243462[] = {X02_94074, X_94069, e_94076}; call(G.mix35_4834, undefined, t243462, uint32_t(3)); }), ({ const Value t243463[] = {Y02_94075, Y_94070, e_94076}; call(G.mix35_4834, undefined, t243463, uint32_t(3)); })}), Value(z_94077), Value(function(w17812, "", 1, {uu_94072, Value(u_94067), vv_94073, r_94071, Value(reinterpret_cast<uint64_t>(i_94066), 0), self}, 2))}; invoke(t243460, NM(1198), SITE(159596), t243461, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// make6 153621
Value f17849(Value w_94178, double d_94177, double h4_94179) { 
Value c2_94181 = ({ const Value t243743 = global(NM(30), SITE(159791)); ({ const Value t243744[] = {TX(303)}; invoke(t243743, NM(591), SITE(159792), t243744, uint32_t(1)); }); });
(void)({ const double t243745 = Jround((num(w_94178) * d_94177)); set(c2_94181, NM(51), Value(t243745), SITE(159793)); t243745; });
(void)({ const double t243746 = Jround((h4_94179 * d_94177)); set(c2_94181, NM(338), Value(t243746), SITE(159794)); t243746; });
return c2_94181;
}
// function 153706
Value w17858(const Call& c) { (void)c;   const Value d_94220 = c.fn->held_()[0];  const Value t243860 = listOf(c[0]); Value k_94222 = element(t243860, 0.0); Value v_94223 = element(t243860, 1.0); 
return glue({({ const Value t243861 = d_94220; ({ const Value t243862[] = {k_94222}; invoke(t243861, NM(1625), SITE(159882), t243862, uint32_t(1)); }); }), TX(183), (less(v_94223, Value(0.0), 1) ? TX(0) : TX(1)), TX(183), ({ const Value t243863 = d_94220; ({ const Value t243864[] = {Value(std::fabs(num(v_94223)))}; invoke(t243863, NM(852), SITE(159883), t243864, uint32_t(1)); }); })});
}
// burst 154183
Value w17921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94494 = c[0]; Value u_94495 = c[1]; const Value t244594 = listOf(c[2]); Value at11_94496 = element(t244594, 0.0); Value a2_94497 = element(t244594, 1.0); Value b_94498 = element(t244594, 2.0); Value r_94499 = element(t244594, 3.0); Value col_94500 = element(t244594, 4.0); 
double n3_94501 = 38.0; Value c2_94502 = glue({TX(2251), col_94500, TX(74)});
if (less(u_94495, Value(0.5), 0)) {
(void)({ const Value t244595 = p_94494; ({ const Value t244596[] = {a2_94497, b_94498, Value(({ double t244597 = (num(r_94499) * 0.7); (t244597 * num(add(Value(0.4), u_94495))); })), col_94500, Value((0.5 * (1.0 - (num(u_94495) / 0.5))))}; invoke(t244595, NM(280), SITE(160362), t244596, uint32_t(5)); }); });
}
{ double i_94503 = 0.0;
for (; (i_94503 < n3_94501); (i_94503 = (i_94503 + 1.0))) {
{
double e_94504 = ({ double t244601 = ({ double t244599 = (i_94503 / n3_94501); (t244599 * num(G.TAU82_4881)); }); (t244601 + (num(({ const Value t244600[] = {Value(double(i32((num(at11_94496) * 10.0)) | i32(0.0))), Value(i_94503)}; call(G.hash_29, undefined, t244600, uint32_t(2)); })) * 0.2)); }); double v_94505 = (num(r_94499) * (0.62 + (0.42 * num(({ const Value t244602[] = {Value(51.0), Value(i_94503), Value(double(i32((num(at11_94496) * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244602, uint32_t(3)); }))))); double life_94506 = (1.35 + (0.7 * num(({ const Value t244603[] = {Value(52.0), Value(i_94503)}; call(G.hash_29, undefined, t244603, uint32_t(2)); })))); double q2_94507 = (num(u_94495) / life_94506);
if ((q2_94507 >= 1.0)) {
continue;
}

(void)({ const Value t244604 = p_94494; ({ const Value t244605[] = {Value(Jpow((1.0 - q2_94507), 0.8)), Value(function(w17923, "", 1, {u_94495, c2_94502, a2_94497, Value(e_94504), Value(v_94505), b_94498}, 2))}; invoke(t244604, NM(952), SITE(160363), t244605, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 154964
Value w18039(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94919 = c[0]; 
(void)({ const Value t245576 = p2_94919; ({ const Value t245577[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(15675), G.INK21_4904, Value(0.01)}; invoke(t245576, NM(97), SITE(160816), t245577, uint32_t(7)); }); });
{ double i_94920 = 0.0;
for (; (i_94920 < 5.0); (i_94920 = (i_94920 + 1.0))) {
{
(void)({ const Value t245579 = p2_94919; ({ const Value t245580[] = {listed({listed({Value(((-0.07) + (i_94920 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_94920 * 0.04))), Value(0.27)})}), TX(15669), Value(0.008)}; invoke(t245579, NM(156), SITE(160817), t245580, uint32_t(3)); }); });
(void)({ const Value t245581 = p2_94919; ({ const Value t245582[] = {Value(((-0.08) + (i_94920 * 0.04))), Value(0.28), Value(0.022), ({ Value t245583 = listed({TX(14936), TX(15251), TX(15677), TX(15784), TX(15676)}); element(t245583, i_94920); }), G.INK21_4904, Value(0.003)}; invoke(t245581, NM(80), SITE(160818), t245582, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 155055
Value w18056(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94951 = c.fn->held_()[0]; const bool up6_94953 = truthy(c.fn->held_()[1]);  Value p2_94956 = c[0]; 
(void)({ const Value t245677 = p2_94956; ({ const Value t245678[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t245677, NM(281), SITE(160852), t245678, uint32_t(4)); }); });
bool sits_94957 = (less(t_94951, Value(4.3), 1) && less(t_94951, Value(7.0), 0));
if (sits_94957) {
(void)({ const Value t245679 = p2_94956; ({ const Value t245680[] = {Value(0.62), Value(0.03), Value(function(w18057, "", 1, {t_94951}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t245681[] = {Value(0.62), Value(1.0), Value(({ Value t245684 = ({ const Value t245682[] = {t_94951, Value(4.3), Value(4.6)}; call(G.st3_4861, undefined, t245682, uint32_t(3)); }); (num(t245684) * (1.0 - num(({ const Value t245683[] = {t_94951, Value(6.75), Value(7.0)}; call(G.st3_4861, undefined, t245683, uint32_t(3)); })))); }))}; call(G.mix38_4906, undefined, t245681, uint32_t(3)); }))))}; invoke(t245679, NM(404), SITE(160853), t245680, uint32_t(6)); }); });
} else {
(void)({ const Value t245685[] = {p2_94956, made(SHAPE(2518), {t_94951, (up6_94953 ? TX(771) : Value(0.0)), Value((up6_94953 ? 1.0 : 0.0)), Value(((up6_94953 || (less(t_94951, Value(7.4), 1) && less(t_94951, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_94953 ? 1.0 : 0.0)), Value((less(t_94951, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t245686[] = {Value((num(t_94951) * 2.4))}; call(G.sin9_4909, undefined, t245686, uint32_t(1)); })))) : (up6_94953 ? 0.0 : (0.35 * (1.0 - num(({ const Value t245687[] = {t_94951, Value(8.4), Value(9.2)}; call(G.st3_4861, undefined, t245687, uint32_t(3)); })))))))})}; call(G.dog2_3764, undefined, t245685, uint32_t(2)); });
}
return undefined;
}
// function 155155
Value w18073(const Call& c) { (void)c;      
return Value(0.0);
}
// function 155358
Value w18107(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95093 = c[0]; 
return ({ const Value t246132[] = {p2_95093, made(SHAPE(789), {TX(3543)})}; call(G.mug_3750, undefined, t246132, uint32_t(2)); });
}
// back 155417
Value w18118(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_95111 = truthy(c.fn->held_()[0]);  Value p_95118 = c[0]; Value w_95119 = c[1]; Value h4_95120 = c[2]; 
(void)({ const Value t246191 = p_95118; ({ const Value t246192[] = {Value((-0.1)), Value((-0.1)), add(w_95119, Value(0.2)), add(h4_95120, Value(0.2)), TX(15877), Value(0.0)}; invoke(t246191, NM(97), SITE(161021), t246192, uint32_t(6)); }); });
{ double a2_95121 = 0.0; double n3_95122 = 0.0;
for (; less(Value(a2_95121), w_95119, 0); (n3_95122 = (n3_95122 + 1.0))) {
{
double b_95123 = (0.15 + (num(({ const Value t246194[] = {Value(n3_95122), Value(1.0)}; call(G.hash_29, undefined, t246194, uint32_t(2)); })) * 0.06));
(void)({ const Value t246195 = p_95118; ({ const Value t246196[] = {Value(a2_95121), Value(0.0), Value((b_95123 - 0.008)), h4_95120, glue({TX(2251), Value(double(i32((92.0 + (num(({ const Value t246197[] = {Value(n3_95122), Value(2.0)}; call(G.hash_29, undefined, t246197, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(({ const Value t246198[] = {Value(n3_95122), Value(2.0)}; call(G.hash_29, undefined, t246198, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(25), Value(double(i32((50.0 + (num(({ const Value t246199[] = {Value(n3_95122), Value(2.0)}; call(G.hash_29, undefined, t246199, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t246195, NM(97), SITE(161022), t246196, uint32_t(6)); }); });
(void)(a2_95121 = (a2_95121 + b_95123));
}
} }
(void)({ const Value t246200 = p_95118; ({ const Value t246201[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_95120, TX(3723), Value(0.0)}; invoke(t246200, NM(97), SITE(161023), t246201, uint32_t(6)); }); });
for (Walk t246202(listed({Value(0.5), Value(1.5)})); t246202.next();) { Value y_95124 = t246202.now();
(void)({ const Value t246203 = p_95118; ({ const Value t246204[] = {Value((-0.1)), y_95124, add(w_95119, Value(0.2)), Value(0.08), TX(15878), Value(0.0)}; invoke(t246203, NM(97), SITE(161024), t246204, uint32_t(6)); }); });
}
if (T4_95111) {
{
(void)({ const Value t246205 = p_95118; ({ const Value t246206[] = {Value(0.25), Value(0.0), Value(1.5), h4_95120, TX(15879), G.INK21_4904}; invoke(t246205, NM(97), SITE(161025), t246206, uint32_t(6)); }); });
(void)({ const Value t246207 = p_95118; ({ const Value t246208[] = {Value(0.25), Value(0.7), Value(1.5), h4_95120, TX(15880), Value(0.0)}; invoke(t246207, NM(97), SITE(161026), t246208, uint32_t(6)); }); });
(void)({ const Value t246209 = p_95118; ({ const Value t246210[] = {Value(0.2), Value(0.0), Value(0.1), h4_95120, TX(13059)}; invoke(t246209, NM(97), SITE(161027), t246210, uint32_t(5)); }); });
(void)({ const Value t246211 = p_95118; ({ const Value t246212[] = {Value(1.72), Value(0.0), Value(0.1), h4_95120, TX(13059)}; invoke(t246211, NM(97), SITE(161028), t246212, uint32_t(5)); }); });
{ double i_95125 = 0.0;
for (; (i_95125 < 26.0); (i_95125 = (i_95125 + 1.0))) {
(void)({ const Value t246214 = p_95118; ({ const Value t246215[] = {listed({listed({Value((0.3 + (num(({ const Value t246216[] = {Value(i_95125), Value(3.0)}; call(G.hash_29, undefined, t246216, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t246217[] = {Value(i_95125), Value(3.0)}; call(G.hash_29, undefined, t246217, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t246218[] = {Value(i_95125), Value(4.0)}; call(G.hash_29, undefined, t246218, uint32_t(2)); })))))})}), TX(14955), Value(0.012)}; invoke(t246214, NM(156), SITE(161029), t246215, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t246219 = p_95118; ({ const Value t246220[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(13059)}; invoke(t246219, NM(97), SITE(161030), t246220, uint32_t(5)); }); });
{ double i_95126 = 0.0;
for (; (i_95126 < 6.0); (i_95126 = (i_95126 + 1.0))) {
{
(void)({ const Value t246222 = p_95118; ({ const Value t246223[] = {Value((4.76 + (i_95126 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4054), G.INK21_4904, Value(0.01)}; invoke(t246222, NM(97), SITE(161031), t246223, uint32_t(7)); }); });
(void)({ const Value t246224 = p_95118; ({ const Value t246225[] = {Value((4.8 + (i_95126 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(14964), Value(0.0)}; invoke(t246224, NM(97), SITE(161032), t246225, uint32_t(6)); }); });
}
} }
(void)({ const Value t246226[] = {p_95118, w_95119, TX(15881), Value(0.06)}; call(G.tarmac2_4925, undefined, t246226, uint32_t(4)); });
return undefined;
}
// over 155464
Value w18125(const Call& c) { (void)c;     Value p_95136 = c[0]; 
(void)({ const Value t246264 = p_95136; ({ const Value t246265[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(2480), Value(0.015)}; invoke(t246264, NM(156), SITE(161046), t246265, uint32_t(3)); }); });
(void)({ const Value t246266 = p_95136; ({ const Value t246267[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t246266, NM(280), SITE(161047), t246267, uint32_t(5)); }); });
(void)({ const Value t246268 = p_95136; ({ const Value t246269[] = {Value(3.3), Value(1.94), Value(0.055), TX(15883), Value(0.0)}; invoke(t246268, NM(80), SITE(161048), t246269, uint32_t(5)); }); });
return undefined;
}
// function 155733
Value w18182(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_95258 = c[0]; 
(void)({ const Value t246605 = ({ const Value t246603 = self; ({ const Value t246604[] = {id_95258}; invoke(t246603, NM(3369), SITE(161322), t246604, uint32_t(1)); }); }); set(self, NM(81), t246605, SITE(161323)); t246605; });
(void)({ const Value t246606 = self; invoke(t246606, NM(54), SITE(161324), nullptr, uint32_t(0)); });
(void)({ const Value t246607 = self; ({ const Value t246608[] = {TX(2716)}; invoke(t246607, NM(3761), SITE(161325), t246608, uint32_t(1)); }); });
return undefined;
}
// read5 156326
Value w18341(const Call& c) { (void)c;     Value f3_95584 = c[0]; 
return ({ const Value t247884 = ({ const Value t247882[] = {({ const Value t247883[] = {glue({TX(16171), f3_95584, TX(13626)}), TX(12613)}; construct(global(NM(3011), SITE(162693)), t247883, uint32_t(2)); })}; call(global(NM(1213), SITE(162692)), undefined, t247882, uint32_t(1)); }); ({ const Value t247885[] = {Value(function(w18342, "", 1, {}, 2))}; invoke(t247884, NM(1224), SITE(162694), t247885, uint32_t(1)); }); });
}
// function 157850
Value w18594(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95860 = c.fn->held_()[0];  Value t_95876 = c[0]; 
if (truthy(({ const Value t249386 = G.drivers_3943; ({ const Value t249387[] = {t_95876}; invoke(t249386, NM(3793), SITE(164076), t249387, uint32_t(1)); }); }))) {
(void)({ const Value t249388 = global(NM(2298), SITE(164077)); invoke(t249388, NM(3777), SITE(164078), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t249389 = TX(16651); set(b_95860, NM(2172), t249389, SITE(164079)); t249389; });
}
return undefined;
}
// function 158309
Value w18683(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249640[] = {Value(false)}; call(G.horn2_5049, undefined, t249640, uint32_t(1)); });
}
// function 158943
Value w18723(const Call& c) { (void)c;     Value q2_95977 = c[0]; 
return (truthy(({ Value t249775; t249775 = ({ const Value t249776 = get(q2_95977, NM(1441), SITE(164434)); if (t249776.none()) goto L249774; get(t249776, NM(2267), SITE(164435)); }); L249774: t249775; })) ? get(get(get(q2_95977, NM(1441), SITE(164428)), NM(455), SITE(164429)), NM(929), SITE(164430)) : get(get(get(q2_95977, NM(81), SITE(164431)), NM(455), SITE(164432)), NM(929), SITE(164433)));
}
// function 159009
Value w18731(const Call& c) { (void)c;     Value b_95990 = c[0]; 
return ({ const Value t249825 = Value(function(w18732, "", 0, {b_95990}, 2)); set(b_95990, NM(3299), t249825, SITE(164501)); t249825; });
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f23, "townfolk.js:23 apart"},
{(const void*)w88, "leafwork.js:47 function"},
{(const void*)f153, "germanyview.js:10 timber"}, {(const void*)w153, "germanyview.js:10 timber"},
{(const void*)w161, "germanyview.js:107 function"},
{(const void*)f351, "road.js:53 headingAt"},
{(const void*)w395, "road.js:211 sky"},
{(const void*)f465, "figure.js:141 figure"},
{(const void*)w472, "figure.js:151 function"},
{(const void*)w557, "figure.js:197 tray"},
{(const void*)w587, "figure.js:200 balls"},
{(const void*)w655, "wildkin.js:55 function"},
{(const void*)f665, "wildkin.js:104 at22"},
{(const void*)w771, "restplace.js:21 function"},
{(const void*)w786, "restplace.js:40 function"},
{(const void*)w947, "stationlocal.js:123 function"},
{(const void*)f1026, "stationwild.js:14 wild"},
{(const void*)w1077, "stationwild.js:33 function"},
{(const void*)w1080, "stationwild.js:39 function"},
{(const void*)w1146, "stationwild.js:61 function"},
{(const void*)g1249, "stationmoonrest.js:11 leap"}, {(const void*)w1249, "stationmoonrest.js:11 leap"},
{(const void*)g1265, "stationmoonrest.js:30 function"}, {(const void*)w1265, "stationmoonrest.js:30 function"},
{(const void*)w1292, "stationmoonrest.js:41 function"},
{(const void*)g1304, "stationplays.js:28 visit"}, {(const void*)w1304, "stationplays.js:28 visit"},
{(const void*)w1338, "stationmoon.js:20 function"},
{(const void*)w1358, "stationmoon.js:30 function"},
{(const void*)g1363, "stationmoon.js:31 function"}, {(const void*)w1363, "stationmoon.js:31 function"},
{(const void*)f1510, "carart.js:1219 edge5"},
{(const void*)f1578, "carart.js:1369 seam"},
{(const void*)f1647, "roadcut.js:48 lay2"},
{(const void*)f1700, "roadpaint.js:56 marks"},
{(const void*)w1824, "weather.js:190 function"},
{(const void*)w1848, "light.js:121 function"},
{(const void*)w1917, "roadview.js:344 function"},
{(const void*)w2166, "roadview.js:279 function"},
{(const void*)f2226, "alpsland.js:41 dim6"}, {(const void*)w2226, "alpsland.js:41 dim6"},
{(const void*)f2232, "alpsland.js:42 long3"},
{(const void*)w2246, "alpsland.js:73 function"},
{(const void*)f2310, "nevadaland.js:35 season"}, {(const void*)w2310, "nevadaland.js:35 season"},
{(const void*)f2337, "nevadaland.js:86 h4"},
{(const void*)f2759, "floridaview.js:117 at11"},
{(const void*)f2809, "floridaplaces.js:71 flush2"},
{(const void*)w2854, "moonlock.js:42 function"},
{(const void*)f2926, "mooncity.js:70 r"}, {(const void*)w2926, "mooncity.js:70 r"},
{(const void*)f2933, "mooncity.js:95 P14"}, {(const void*)w2933, "mooncity.js:95 P14"},
{(const void*)f2937, "mooncity.js:95 thing2"}, {(const void*)w2937, "mooncity.js:95 thing2"},
{(const void*)f2970, "mooncity.js:116 table8"},
{(const void*)f3070, "mooncity.js:232 nearGlass"},
{(const void*)f3074, "mooncity.js:246 census"},
{(const void*)w3154, "moonlockview.js:127 function"},
{(const void*)f3162, "moonrest.js:12 lockhouse"}, {(const void*)w3162, "moonrest.js:12 lockhouse"},
{(const void*)f3177, "dreamview.js:30 at11"},
{(const void*)w3181, "dreamview.js:36 function"},
{(const void*)w3253, "japankit.js:168 function"},
{(const void*)f3260, "japankit.js:175 h4"},
{(const void*)w3289, "japantokyo.js:84 function"},
{(const void*)w3327, "japantokyo.js:160 function"},
{(const void*)f3394, "japantowns.js:25 shrine2"},
{(const void*)f3476, "japanlittles.js:22 robed2"},
{(const void*)f3487, "mould.js:9 watch2"},
{(const void*)w3544, "mend.js:22 function"},
{(const void*)w3572, "form3.js:36 function"},
{(const void*)w3755, "lineup.js:41 tone3"},
{(const void*)w3843, "skin.js:24 function"},
{(const void*)w3850, "skin.js:30 function"},
{(const void*)w3863, "solid.js:9 function"},
{(const void*)f3867, "solid.js:10 dim6"},
{(const void*)f3932, "solid.js:62 hub2"},
{(const void*)f3942, "solid.js:65 X"},
{(const void*)f4312, "builder.js:14 open10"},
{(const void*)f4321, "builder.js:17 chance"},
{(const void*)w4340, "builder.js:46 function"},
{(const void*)w4429, "career.js:339 pcar"},
{(const void*)w4435, "career.js:345 function"},
{(const void*)w4460, "career.js:428 function"},
{(const void*)f4463, "career.js:432 sponsorTick"},
{(const void*)w4469, "career.js:481 function"},
{(const void*)f4486, "career.js:631 mayEnter"},
{(const void*)f4528, "career.js:734 memory"},
{(const void*)w4578, "career.js:842 function"},
{(const void*)w4681, "shoprudy.js:53 function"},
{(const void*)w4683, "shoprudy.js:53 function"},
{(const void*)w4786, "shopollie.js:89 function"},
{(const void*)w4929, "shophome.js:109 function"},
{(const void*)w5021, "shopshed.js:208 at"},
{(const void*)f5055, "shopshed.js:245 tells"},
{(const void*)w5073, "shopshed.js:263 function"},
{(const void*)w5076, "shopshed.js:263 function"},
{(const void*)f5147, "shopacts.js:14 wheels"}, {(const void*)w5147, "shopacts.js:14 wheels"},
{(const void*)w5186, "shopacts.js:62 function"},
{(const void*)w5240, "shopacts.js:162 function"},
{(const void*)w5465, "report.js:7 mid"},
{(const void*)w5468, "report.js:10 clear"},
{(const void*)w5535, "roadshape.js:18 zOf"},
{(const void*)w5729, "dials2.js:50 live"},
{(const void*)w5820, "dials2.js:299 max"},
{(const void*)w5917, "dials.js:69 function"},
{(const void*)w5990, "dials.js:241 back"},
{(const void*)w6071, "dials.js:374 X"},
{(const void*)w6145, "trains.js:7 n"},
{(const void*)w6242, "germanyview.js:6 lines"},
{(const void*)w6433, "alpsview.js:89 dam"},
{(const void*)w6560, "germanysights.js:149 function"},
{(const void*)w6696, "germanylittles.js:34 amber"},
{(const void*)w6733, "germanylittles.js:99 combine"},
{(const void*)w6738, "germanylittles.js:103 function"},
{(const void*)w6792, "roadcars.js:10 function"},
{(const void*)w6870, "roadfast.js:34 beside"},
{(const void*)w6877, "roadfast.js:54 run"},
{(const void*)w6901, "roadfast.js:82 function"},
{(const void*)w7052, "massif.js:9 constructor"},
{(const void*)w7144, "figure.js:94 hug"},
{(const void*)w7262, "roadside.js:48 function"},
{(const void*)w7284, "roadside.js:88 r"},
{(const void*)w7339, "stationroom.js:26 function"},
{(const void*)w7356, "roadstop.js:11 function"},
{(const void*)w7462, "stationlocal.js:37 function"},
{(const void*)g7534, "stationplays.js:97 function"}, {(const void*)w7534, "stationplays.js:97 function"},
{(const void*)w7623, "stationlife.js:73 pick"},
{(const void*)w7742, "stationlife.js:212 function"},
{(const void*)f7760, "stationlife.js:239 Y"}, {(const void*)w7760, "stationlife.js:239 Y"},
{(const void*)w7783, "stationlife.js:255 chair"},
{(const void*)w7817, "stationlife.js:260 fight"},
{(const void*)w7841, "roadsky.js:51 draw"},
{(const void*)w8166, "cloudpaint.js:157 function"},
{(const void*)g8211, "clouds.js:143 relight"}, {(const void*)w8211, "clouds.js:143 relight"},
{(const void*)w8280, "wild.js:65 paper"},
{(const void*)w8294, "wild.js:82 garden"},
{(const void*)w8296, "wild.js:83 at11"},
{(const void*)w8443, "light.js:189 real"},
{(const void*)w8485, "roadview.js:99 poplar"},
{(const void*)w8603, "alpsvillage.js:18 ropeOf"},
{(const void*)w8636, "alpsvillage.js:82 function"},
{(const void*)w8718, "alpslittles.js:6 table4"},
{(const void*)w8733, "alpslittles.js:34 vintage"},
{(const void*)w8767, "alps.js:4 cold"},
{(const void*)w9003, "nevadaland.js:97 hue"},
{(const void*)w9023, "nevadaland.js:144 function"},
{(const void*)w9056, "nevadaregions.js:50 species"},
{(const void*)w9107, "nevadasights.js:23 shed"},
{(const void*)w9159, "nevadasights.js:88 function"},
{(const void*)w9263, "nevadalittles.js:42 stargazers"},
{(const void*)w9307, "nevadalittles.js:101 schoolkids"},
{(const void*)w9427, "nevadacity.js:89 function"},
{(const void*)w9540, "africahouses.js:58 roofbags"},
{(const void*)w9600, "africalittles.js:59 walkers"},
{(const void*)w9660, "africaview.js:17 function"},
{(const void*)w9803, "africamarket.js:27 kiosk"},
{(const void*)w9841, "africamarket.js:79 function"},
{(const void*)w9908, "asiaview.js:197 mirrorOf"},
{(const void*)w9930, "asiaview.js:254 nets"},
{(const void*)w10172, "africaplaces.js:136 hotsprings"},
{(const void*)w10320, "asiabazaar.js:8 sit"},
{(const void*)w10326, "asiabazaar.js:10 table7"},
{(const void*)w10493, "floridaview.js:149 function"},
{(const void*)w10557, "floridaview.js:226 function"},
{(const void*)w10564, "floridaview.js:233 turtlenest"},
{(const void*)w10660, "floridaplaces.js:41 flat5"},
{(const void*)w10761, "floridaplaces.js:238 bigwheel"},
{(const void*)w10818, "floridacity.js:7 kindOf3"},
{(const void*)f10828, "floridacity.js:23 r"},
{(const void*)w10852, "florida.js:5 fair3"},
{(const void*)w10860, "florida.js:21 function"},
{(const void*)w10878, "florida.js:59 function"},
{(const void*)w10947, "moonplace.js:31 airAt"},
{(const void*)w10974, "moonstamp.js:34 dpr"},
{(const void*)w11020, "moontown.js:16 function"},
{(const void*)w11075, "moontown.js:89 chess"},
{(const void*)w11152, "mooncity.js:127 PY"},
{(const void*)w11169, "mooncity.js:241 ground"},
{(const void*)w11261, "moonsights.js:56 picnic"},
{(const void*)w11396, "japankit.js:15 ajisai"},
{(const void*)w11441, "japankit.js:85 curtain"},
{(const void*)f11464, "japankit.js:110 to"},
{(const void*)f11499, "japantokyo.js:35 q2"},
{(const void*)w11500, "japantokyo.js:86 mirror6"},
{(const void*)w11613, "japanplaces.js:73 function"},
{(const void*)w11645, "japanlittles.js:4 P27"},
{(const void*)w11692, "japanlittles.js:71 higanbana"},
{(const void*)w11747, "japanlittles.js:126 greensign"},
{(const void*)f11789, "japancars.js:40 mat5"},
{(const void*)w11845, "japan.js:94 species"},
{(const void*)w11909, "rails.js:11 near"},
{(const void*)w11937, "rails.js:57 draw"},
{(const void*)w11988, "close.js:17 stone"},
{(const void*)w12029, "moon.js:32 hill"},
{(const void*)w12090, "moon.js:79 function"},
{(const void*)w12094, "moon.js:84 function"},
{(const void*)w12186, "moon.js:146 molten"},
{(const void*)f12252, "moon.js:195 Y"},
{(const void*)w12255, "moon.js:202 function"},
{(const void*)w12341, "meet.js:1 near"},
{(const void*)w12393, "scene.js:27 free"},
{(const void*)w12394, "scene.js:28 now"},
{(const void*)w12420, "scene.js:70 function"},
{(const void*)f12437, "scene.js:80 U2"},
{(const void*)f12452, "scene.js:91 made4"},
{(const void*)w12530, "scene.js:173 free"},
{(const void*)f12580, "scene.js:236 band5"},
{(const void*)w12631, "pen.js:21 f"},
{(const void*)w12690, "traffic.js:61 slats"},
{(const void*)w12794, "traffic.js:268 back"},
{(const void*)w13033, "traffic.js:663 back"},
{(const void*)w13055, "eight.js:3 n2"},
{(const void*)w13263, "street.js:53 rear"},
{(const void*)w13338, "icons.js:30 mirror8"},
{(const void*)w13356, "icons.js:253 rear"},
{(const void*)w13383, "icons.js:566 bonnet"},
{(const void*)w13393, "icons.js:667 rear"},
{(const void*)w13396, "icons.js:708 dash"},
{(const void*)w13450, "cars3.js:440 bonnet"},
{(const void*)w13554, "hoods.js:57 draw"},
{(const void*)w13580, "hoods.js:90 draw"},
{(const void*)w13611, "maker.js:18 air"},
{(const void*)w13728, "folk.js:6 constructor"},
{(const void*)w13776, "others.js:56 beam"},
{(const void*)w13824, "view.js:47 function"},
{(const void*)w13851, "view.js:83 function"},
{(const void*)w13912, "clocks.js:100 on"},
{(const void*)w13967, "clocks.js:278 scale"},
{(const void*)w14065, "eight.js:8 function"},
{(const void*)w14156, "cab.js:46 function"},
{(const void*)w14324, "shopthings.js:114 wallfan"},
{(const void*)w14347, "shopthings.js:132 plant3"},
{(const void*)w14372, "shopwrecks.js:10 leaf3"},
{(const void*)w14379, "shopwrecks.js:66 function"},
{(const void*)w14414, "heat.js:8 constructor"},
{(const void*)w14427, "scene.js:87 function"},
{(const void*)w14458, "scene.js:148 pat"},
{(const void*)w14695, "strip.js:42 flat9"},
{(const void*)w14807, "rival.js:18 constructor"},
{(const void*)w14827, "crowd.js:98 count"},
{(const void*)w14875, "crowd.js:241 function"},
{(const void*)w14909, "crowd.js:289 function"},
{(const void*)w15171, "surround.js:60 function"},
{(const void*)w15190, "surround.js:80 function"},
{(const void*)w15196, "surround.js:87 function"},
{(const void*)w15289, "surround.js:166 function"},
{(const void*)w15328, "surround.js:231 old2"},
{(const void*)w15388, "station.js:62 function"},
{(const void*)w15397, "station.js:85 any"},
{(const void*)w15408, "station.js:107 C4"},
{(const void*)w15544, "announcer.js:58 function"},
{(const void*)w15580, "stage.js:35 function"},
{(const void*)f15757, "tour.js:119 m3"},
{(const void*)w15891, "career.js:107 canHave"},
{(const void*)w15940, "career.js:254 isRival"},
{(const void*)w15955, "career.js:280 hornsFor"},
{(const void*)w15956, "career.js:280 function"},
{(const void*)w16016, "career.js:450 title"},
{(const void*)w16045, "career.js:458 function"},
{(const void*)w16149, "career.js:571 function"},
{(const void*)w16156, "career.js:581 ask"},
{(const void*)w16191, "career.js:638 isThere"},
{(const void*)w16208, "career.js:813 southern"},
{(const void*)w16268, "career.js:910 function"},
{(const void*)w16312, "career.js:929 function"},
{(const void*)w16317, "career.js:930 function"},
{(const void*)w16372, "careerrun.js:26 function"},
{(const void*)w16411, "careerrun.js:100 hear"},
{(const void*)w16506, "shopmarta.js:33 function"},
{(const void*)w16587, "shopunder.js:8 function"},
{(const void*)w16620, "shopollie.js:77 function"},
{(const void*)w16684, "shopollie.js:137 mine3"},
{(const void*)w16751, "shophome.js:1 ALWAYS"},
{(const void*)w16798, "shopdrive.js:26 light3"},
{(const void*)w16833, "shophome.js:5 rng5"},
{(const void*)w16906, "shophome.js:99 function"},
{(const void*)w16945, "shophome.js:136 function"},
{(const void*)w17060, "shopshed.js:113 play"},
{(const void*)w17195, "shoplife.js:34 function"},
{(const void*)w17219, "shoplife.js:41 function"},
{(const void*)w17343, "shop.js:10 VOICE3"},
{(const void*)w17363, "shop.js:33 function"},
{(const void*)f17408, "shop.js:83 layer"},
{(const void*)w17418, "shop.js:92 function"},
{(const void*)w17519, "shopdeal.js:50 function"},
{(const void*)w17631, "firstplaces.js:30 base"},
{(const void*)w17739, "firstevening.js:68 function"},
{(const void*)w17794, "firstevening.js:172 notes"},
{(const void*)f17849, "tin.js:53 make6"},
{(const void*)w17858, "tin.js:70 function"},
{(const void*)w17921, "lastweek.js:77 burst"},
{(const void*)w18039, "weekcard.js:120 function"},
{(const void*)w18056, "weekcard.js:131 function"},
{(const void*)w18073, "weekcard.js:140 function"},
{(const void*)w18107, "weekcard.js:168 function"},
{(const void*)w18118, "weekcard.js:174 back"},
{(const void*)w18125, "weekcard.js:177 over"},
{(const void*)w18182, "careerview.js:70 function"},
{(const void*)w18341, "main.js:20 read5"},
{(const void*)w18594, "main.js:370 function"},
{(const void*)w18683, "main.js:439 function"},
{(const void*)w18723, "main.js:578 function"},
{(const void*)w18731, "main.js:584 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
