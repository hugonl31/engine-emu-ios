#include "game.hpp"
// half6 10545
Value f86(Value l_8188) { 
Value r_8189 = Value(array());
for (Walk t849(l_8188); t849.next();) { Value q2_8190 = t849.now();
{
while ((less(lengthOf(r_8189, SITE(678)), Value(1.0), 1) && (({ Value t850 = element(r_8189, (num(lengthOf(r_8189, SITE(679))) - 2.0)); f85(t850, element(r_8189, (num(lengthOf(r_8189, SITE(680))) - 1.0)), q2_8190); }) <= 0.0))) {
(void)({ const Value t851 = r_8189; invoke(t851, NM(223), SITE(681), nullptr, uint32_t(0)); });
}
(void)({ const Value t852 = r_8189; ({ const Value t853[] = {q2_8190}; invoke(t852, NM(2), SITE(682), t853, uint32_t(1)); }); });
}
}
(void)({ const Value t854 = r_8189; invoke(t854, NM(223), SITE(683), nullptr, uint32_t(0)); });
return r_8189;
}
// function 11479
Value w175(const Call& c) { (void)c;   const double A3_8869 = num(c.fn->held_()[0]); const Value G17_8864 = c.fn->held_()[1];  Value q2_8877 = c[0]; 
return Value(((equal(get(q2_8877, NM(57), SITE(1246)), TX(61)) && ({ Value t1916 = add(Value(A3_8869), G17_8864); less(t1916, Value((num(get(q2_8877, NM(78), SITE(1247))) - 60.0)), 1); })) && less(Value(A3_8869), add(get(q2_8877, NM(76), SITE(1248)), Value(60.0)), 0)));
}
// r 11487
Value w176(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8865 = c.fn->held_()[0]; Box* g_8868 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8883 = c[0]; 
return ({ const Value t1917[] = {sd_8865, add(Value(1651.0), q2_8883), g_8868->v}; call(G.hash_260, undefined, t1917, uint32_t(3)); });
}
// line 11558
Value f178(Value x_8885, Value y_8886) { Globals& G = *now_; 
if (!G.has_487) {
{
(void)(G.has_487 = true);
(void)(G.ax_489 = x_8885);
(void)(G.ay_490 = y_8886);
(void)({ const Value t1926 = get(G.P2_472, NM(186), SITE(1259)); ({ const Value t1927[] = {G.c_474, x_8885, y_8886}; invoke(t1926, NM(237), SITE(1260), t1927, uint32_t(3)); }); });
return undefined;
}
}
double u_8887 = (num(x_8885) - num(G.ax_489)); double v_8888 = (num(y_8886) - num(G.ay_490)); double d_8889 = ({ double t1930 = ({ double t1928 = u_8887; (t1928 * u_8887); }); (t1930 + ({ double t1929 = v_8888; (t1929 * v_8888); })); });
if (((G.held_488 && !G.open_498) && ((({ double t1931 = d_8889; (t1931 < G.far_497); }) || (({ double t1934 = ({ double t1932 = G.lx_493; (t1932 * v_8888); }); (t1934 - ({ double t1933 = G.ly_494; (t1933 * u_8887); })); }) < 0.0)) || (({ double t1937 = ({ double t1935 = u_8887; (t1935 * G.hy_496); }); (t1937 - ({ double t1936 = v_8888; (t1936 * G.hx_495); })); }) < 0.0)))) {
{
(void)({ const Value t1938 = get(G.P2_472, NM(186), SITE(1261)); ({ const Value t1939[] = {G.c_474, G.px_491, G.py_492}; invoke(t1938, NM(237), SITE(1262), t1939, uint32_t(3)); }); });
(void)(G.ax_489 = G.px_491);
(void)(G.ay_490 = G.py_492);
(void)(G.held_488 = false);
(void)(u_8887 = (num(x_8885) - num(G.ax_489)));
(void)(v_8888 = (num(y_8886) - num(G.ay_490)));
(void)(d_8889 = ({ double t1942 = ({ double t1940 = u_8887; (t1940 * u_8887); }); (t1942 + ({ double t1941 = v_8888; (t1941 * v_8888); })); }));
}
}
double e_8890 = ({ double t1944 = G.THIN2_486; (t1944 / ({ Value t1943 = (less(G.kx_482, Value(0.0), 0) ? Value((-num(G.kx_482))) : G.kx_482); Jmax(num(t1943), num((less(G.ky_483, Value(0.0), 0) ? Value((-num(G.ky_483))) : G.ky_483))); })); }); double q2_8891 = (e_8890 / ({ const double t1945 = std::sqrt(d_8889); truthy(t1945) ? t1945 : 1e-9; })); double a2_8892 = ({ double t1946 = u_8887; (t1946 + (q2_8891 * v_8888)); }); double b_8893 = ({ double t1947 = v_8888; (t1947 - (q2_8891 * u_8887)); }); double g_8894 = ({ double t1948 = u_8887; (t1948 - (q2_8891 * v_8888)); }); double h4_8895 = ({ double t1949 = v_8888; (t1949 + (q2_8891 * u_8887)); });
if ((!G.held_488 || G.open_498)) {
{
(void)(G.held_488 = true);
(void)(G.open_498 = (d_8889 <= (e_8890 * e_8890)));
(void)(G.lx_493 = a2_8892);
(void)(G.ly_494 = b_8893);
(void)(G.hx_495 = g_8894);
(void)(G.hy_496 = h4_8895);
}
} else {
{
if ((({ double t1950 = (G.lx_493 * b_8893); (t1950 - (G.ly_494 * a2_8892)); }) > 0.0)) {
{
(void)(G.lx_493 = a2_8892);
(void)(G.ly_494 = b_8893);
}
}
if ((({ double t1951 = (g_8894 * G.hy_496); (t1951 - (h4_8895 * G.hx_495)); }) > 0.0)) {
{
(void)(G.hx_495 = g_8894);
(void)(G.hy_496 = h4_8895);
}
}
}
}
(void)(G.far_497 = d_8889);
(void)(G.px_491 = x_8885);
(void)(G.py_492 = y_8886);
return undefined;
}
// function 13392
Value w234(const Call& c) { (void)c;     Value q2_9426 = c[0]; 
return Value(less(element(q2_9426, 1.0), Value(10.0), 0));
}
// function 18383
Value w305(const Call& c) { (void)c;   const double a2_9993 = num(c.fn->held_()[0]); const double g0_9943 = num(c.fn->held_()[1]); Box* f3_9992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9944 = num(c.fn->held_()[3]);  Value e_9994 = c[0]; 
return listed({listed({Value(((a2_9993 + 0.1) + (num(e_9994) * 0.457))), Value(((g0_9943 + ((num(f3_9992->v) - 1.0) * f0_9944)) + 0.2))}), listed({Value(((a2_9993 + 0.1) + (num(e_9994) * 0.457))), Value(((g0_9943 + ((num(f3_9992->v) - 1.0) * f0_9944)) + 1.15))})});
}
// high4 20508
Value f337(Value x2_10297, Value humps_10203, double m3_10194, Value X_10192, Value E2_10200, Value H6_10198, Value G17_10199) { Globals& G = *now_; 
Value q2_10298 = f336(x2_10297, m3_10194, X_10192, E2_10200, H6_10198, G17_10199);
for (Walk t5087(humps_10203); t5087.next();) { const Value t5088 = listOf(t5087.now()); Value c0_10299 = element(t5088, 0.0); Value half6_10300 = element(t5088, 1.0); Value H7_10301 = element(t5088, 2.0);
{
double u_10302 = ((num(x2_10297) - num(c0_10299)) / num(half6_10300));
if ((std::fabs(u_10302) < 1.0)) {
{
double w_10303 = (G.PI2_798 / num(half6_10300));
(void)({ const Value t5089 = q2_10298; const Value t5090 = Value(0.0); const Value t5091 = element(t5089, t5090); const Value t5092 = add(t5091, Value(((num(H7_10301) * (1.0 + std::cos((G.PI2_798 * u_10302)))) / 2.0))); put(t5089, t5090, t5092); t5092; });
(void)({ const Value t5093 = q2_10298; const Value t5094 = Value(1.0); const Value t5095 = element(t5093, t5094); const double t5096 = (num(t5095) - (({ double t5097 = (num(H7_10301) * w_10303); (t5097 * std::sin((G.PI2_798 * u_10302))); }) / 2.0)); put(t5093, t5094, Value(t5096)); t5096; });
(void)({ const Value t5098 = q2_10298; const Value t5099 = Value(2.0); const Value t5100 = element(t5098, t5099); const double t5101 = (num(t5100) - (({ double t5102 = ((num(H7_10301) * w_10303) * w_10303); (t5102 * std::cos((G.PI2_798 * u_10302))); }) / 2.0)); put(t5098, t5099, Value(t5101)); t5101; });
}
}
}
}
return q2_10298;
}
Value w337(const Call& c) { (void)c; const Value humps_10203 = c.fn->held_()[0]; const double m3_10194 = num(c.fn->held_()[1]); const Value X_10192 = c.fn->held_()[2]; const Value E2_10200 = c.fn->held_()[3]; const Value H6_10198 = c.fn->held_()[4]; const Value G17_10199 = c.fn->held_()[5]; return Value(f337(c[0], humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199)); }
// height 20798
Value f438(Value s2_10629, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
Value c2_10630 = f436(s2_10629, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141);
return element(({ const Value t5465 = c2_10630; ({ const Value t5466[] = {Value((num(s2_10629) - num(get(c2_10630, NM(129), SITE(3506)))))}; invoke(t5465, NM(455), SITE(3507), t5466, uint32_t(1)); }); }), 0.0);
}
Value w438(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f438(c[0], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// lanesEach 20990
Value w474(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_10153 = c.fn->held_()[0]; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10765 = c[0]; 
return ({ const Value t5636[] = {f442(s2_10765, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108), Value(1.0)}; call(G.lanesOf_276, undefined, t5636, uint32_t(2)); });
}
// heavens 21006
Value f479(Value year_10774, Value day0_10775, Value t_10776, double lat2_10777, double lon_10778, double zone_10779) { Globals& G = *now_; if (missing(lon_10778)) lon_10778 = 10.0; if (missing(zone_10779)) zone_10779 = 1.0; 
Value day17_10780 = add(day0_10775, Value(std::floor((num(t_10776) / 24.0)))); double hr_10781 = (num(t_10776) - (std::floor((num(t_10776) / 24.0)) * 24.0)); double y_10782 = ({ double t5643 = ((2.0 * G.PI2_798) / 365.0); (t5643 * ((num(day17_10780) - 1.0) + ((hr_10781 - 12.0) / 24.0))); });
double eq_10783 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10782))) - (0.032077 * std::sin(y_10782))) - (0.014615 * std::cos((2.0 * y_10782)))) - (0.040849 * std::sin((2.0 * y_10782)))));
double dec_10784 = ((((((0.006918 - (0.399912 * std::cos(y_10782))) + (0.070257 * std::sin(y_10782))) - (0.006758 * std::cos((2.0 * y_10782)))) + (0.000907 * std::sin((2.0 * y_10782)))) - (0.002697 * std::cos((3.0 * y_10782)))) + (0.00148 * std::sin((3.0 * y_10782))));
double ha_10785 = (((((((hr_10781 * 60.0) + eq_10783) + (4.0 * lon_10778)) - (60.0 * zone_10779)) / 4.0) - 180.0) * G.RAD2_799); Value sun_10786 = ({ const Value t5644[] = {Value(ha_10785), Value(dec_10784), Value(lat2_10777)}; call(G.altaz_811, undefined, t5644, uint32_t(3)); });
double d_10787 = ((num(add(Value(((num(({ const Value t5645 = global(NM(541), SITE(3671)); ({ const Value t5646[] = {year_10774, Value(0.0), Value(1.0)}; invoke(t5645, NM(542), SITE(3672), t5646, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10780)) - 1.0) + ((hr_10781 - zone_10779) / 24.0)); double L3_10789 = f480(Value((218.316 + (13.176396 * d_10787)))); double M7_10790 = f480(Value((134.963 + (13.064993 * d_10787)))); double F7_10791 = f480(Value((93.272 + (13.22935 * d_10787)))); double lam2_10792 = (L3_10789 + ((6.289 * G.RAD2_799) * std::sin(M7_10790))); double bet_10793 = ((5.128 * G.RAD2_799) * std::sin(F7_10791)); double e_10794 = (23.439 * G.RAD2_799);
double ra_10795 = std::atan2(((std::sin(lam2_10792) * std::cos(e_10794)) - (std::tan(bet_10793) * std::sin(e_10794))), std::cos(lam2_10792)); double md_10796 = std::asin(((std::sin(bet_10793) * std::cos(e_10794)) + ((std::cos(bet_10793) * std::sin(e_10794)) * std::sin(lam2_10792)))); double lst_10797 = f480(Value(((280.46062 + (360.98564737 * d_10787)) + lon_10778)));
double g_10798 = f480(Value((357.528 + (0.9856003 * d_10787)))); double slon_10799 = ({ double t5648 = ({ double t5647 = f480(Value((280.46 + (0.9856474 * d_10787)))); (t5647 + ((1.915 * G.RAD2_799) * std::sin(g_10798))); }); (t5648 + ((0.02 * G.RAD2_799) * std::sin((2.0 * g_10798)))); }); double el2_10800 = std::acos(num(({ const Value t5649[] = {Value((std::cos(bet_10793) * std::cos((lam2_10792 - slon_10799)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t5649, uint32_t(3)); }))); bool wax_10801 = (std::sin((lam2_10792 - slon_10799)) > 0.0);
Value orbit_10802 = Value(function(w481, "orbit", 1, {Value(d_10787)}, 2)); Value E2_10803 = ({ const Value t5650[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10802, undefined, t5650, uint32_t(1)); });
Value planets_10804 = ({ const Value t5651 = G.PLANETS_809; ({ const Value t5652[] = {Value(function(w482, "", 1, {orbit_10802, E2_10803, Value(e_10794), Value(lst_10797), Value(lat2_10777)}, 2))}; invoke(t5651, NM(16), SITE(3673), t5652, uint32_t(1)); }); });
return made(SHAPE(74), {sun_10786, ({ Obj* t5653 = object(3); copyInto(t5653, ({ const Value t5654[] = {Value((lst_10797 - ra_10795)), Value(md_10796), Value(lat2_10777)}; call(G.altaz_811, undefined, t5654, uint32_t(3)); })); t5653->put(NM(225), Value(((1.0 - std::cos(el2_10800)) / 2.0))); t5653->put(NM(545), Value(wax_10801)); Value{t5653}; }), planets_10804, Value(lst_10797), Value(lat2_10777)});
}
// Y 22564
double f535(double r_11328, Value high4_11282, double cm_11285) { 
return (num(high4_11282) - (r_11328 * cm_11285));
}
// bend3 25894
Value f579(Value s2_11748, double g_11749) { 
return (truthy(get(s2_11748, NM(619), SITE(4603))) ? ({ Value t7241 = get(s2_11748, NM(619), SITE(4600)); f577(s2_11748, t7241, ({ Value t7240 = get(s2_11748, NM(620), SITE(4601)); add(t7240, Value((g_11749 * num(get(s2_11748, NM(621), SITE(4602)))))); })); }) : null);
}
// X 32786
Value f753(double i_13005, Value x02_12965, double SP_12966) { 
return add(x02_12965, Value((i_13005 * SP_12966)));
}
// at22 36627
Value f969(double X_14145, double Y_14146, Value N8_14111, double turn6_14112) { Globals& G = *now_; 
return listed({Value(({ Value t15208 = ({ Value t15206 = element(N8_14111, 0.0); add(t15206, Value((X_14145 * num(({ const Value t15205[] = {Value(turn6_14112)}; call(G.cos4_1267, undefined, t15205, uint32_t(1)); }))))); }); (num(t15208) - (Y_14146 * num(({ const Value t15207[] = {Value(turn6_14112)}; call(G.sin4_1266, undefined, t15207, uint32_t(1)); })))); })), ({ Value t15212 = ({ Value t15210 = element(N8_14111, 1.0); add(t15210, Value((X_14145 * num(({ const Value t15209[] = {Value(turn6_14112)}; call(G.sin4_1266, undefined, t15209, uint32_t(1)); }))))); }); add(t15212, Value((Y_14146 * num(({ const Value t15211[] = {Value(turn6_14112)}; call(G.cos4_1267, undefined, t15211, uint32_t(1)); }))))); })});
}
// tamed 37247
Value f983(Value q2_14343, bool dry6_14344) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_14343)), TX(125))) {
{
Box* day17_14345 = box(Value(NAN)); Box* was_14346 = box(null);
return Value(function(w984, "", 1, {Value(reinterpret_cast<uint64_t>(day17_14345), 0), Value(reinterpret_cast<uint64_t>(was_14346), 0), q2_14343, Value(dry6_14344)}, 2));
}
}
return (truthy(({ const Value t15773[] = {q2_14343}; call(G.colour_1317, undefined, t15773, uint32_t(1)); })) ? f982(q2_14343, Value(dry6_14344)) : q2_14343);
}
// function 38123
Value w1020(const Call& c) { (void)c;      
return Value(array());
}
// function 38968
Value w1073(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_14870 = c.fn->held_()[0];  const Value t17038 = listOf(c[0]); Value x_14899 = element(t17038, 0.0); Value y_14900 = element(t17038, 1.0); Value q2_14901 = c[1]; 
return ({ const Value t17039 = c2_14870; const Value t17040 = element(t17039, (truthy(q2_14901) ? TX(116) : TX(117))); ({ const Value t17041[] = {({ const Value t17042 = self; ({ const Value t17043[] = {x_14899}; invoke(t17042, NM(114), SITE(11115), t17043, uint32_t(1)); }); }), ({ const Value t17044 = self; ({ const Value t17045[] = {y_14900}; invoke(t17044, NM(271), SITE(11116), t17045, uint32_t(1)); }); })}; call(t17040, t17039, t17041, uint32_t(2)); }); });
}
// function 40927
static Sleeper g1274(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15573 = c[0]; 
Value l_15574 = ({ const Value t19679[] = {S37_15573, listed({TX(1042), TX(1219), TX(996)}), Value(3.0)}; call(G.group2_1475, undefined, t19679, uint32_t(3)); });
(void)(co_await Each{({ const Value t19680 = S37_15573; ({ Arr* t19681 = array(1); spread(t19681, ({ const Value t19682 = l_15574; ({ const Value t19683[] = {Value(function(w1275, "", 2, {S37_15573}, 2))}; invoke(t19682, NM(16), SITE(12788), t19683, uint32_t(1)); }); })); const Value t19681r = invoke(t19680, NM(300), SITE(12789), t19681->a, uint32_t(t19681->n)); keep(t19681); t19681r; }); })});
(void)({ const double t19684 = (-1.0); set(element(l_15574, 0.0), NM(145), Value(t19684), SITE(12790)); t19684; });
(void)({ const double t19685 = 1.0; set(element(l_15574, 1.0), NM(145), Value(t19685), SITE(12791)); t19685; });
{ double r_15577 = 0.0;
for (; (r_15577 < 4.0); (r_15577 = (r_15577 + 1.0))) {
{
Value s2_15578 = element(l_15574, Jmod(r_15577, 3.0));
(void)(co_await Each{({ const Value t19687 = S37_15573; ({ Arr* t19688 = array(1); spread(t19688, ({ const Value t19689 = l_15574; ({ const Value t19690[] = {Value(function(w1276, "", 1, {s2_15578, S37_15573}, 2))}; invoke(t19689, NM(16), SITE(12792), t19690, uint32_t(1)); }); })); const Value t19688r = invoke(t19687, NM(300), SITE(12793), t19688->a, uint32_t(t19688->n)); keep(t19688); t19688r; }); })});
if (truthy(({ const Value t19691 = S37_15573; ({ const Value t19692[] = {Value(0.6)}; invoke(t19691, NM(254), SITE(12794), t19692, uint32_t(1)); }); }))) {
(void)({ const Value t19693 = S37_15573; ({ const Value t19694[] = {({ const Value t19695 = S37_15573; ({ const Value t19696[] = {TX(1265), TX(1366)}; invoke(t19695, NM(1063), SITE(12795), t19696, uint32_t(2)); }); }), Value((-18.0)), element(l_15574, Jmod((r_15577 + 1.0), 3.0))}; invoke(t19693, NM(1048), SITE(12796), t19694, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t19697 = S37_15573; ({ const Value t19698[] = {TX(1297), Value((-16.0)), element(l_15574, 1.0)}; invoke(t19697, NM(1048), SITE(12797), t19698, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19699 = S37_15573; ({ Arr* t19700 = array(1); spread(t19700, ({ const Value t19701 = l_15574; ({ const Value t19702[] = {Value(function(w1277, "", 1, {}, 2))}; invoke(t19701, NM(16), SITE(12798), t19702, uint32_t(1)); }); })); const Value t19700r = invoke(t19699, NM(300), SITE(12799), t19700->a, uint32_t(t19700->n)); keep(t19700); t19700r; }); })});
(void)(co_await Each{({ const Value t19703 = S37_15573; ({ Arr* t19704 = array(1); spread(t19704, ({ const Value t19705 = l_15574; ({ const Value t19706[] = {Value(function(w1278, "", 1, {}, 2))}; invoke(t19705, NM(16), SITE(12800), t19706, uint32_t(1)); }); })); const Value t19704r = invoke(t19703, NM(300), SITE(12801), t19704->a, uint32_t(t19704->n)); keep(t19704); t19704r; }); })});
co_return undefined;
}
Value w1274(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1274(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40996
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15605 = c[0]; 
Value c2_15606 = ({ const Value t19837 = S37_15605; ({ const Value t19838[] = {TX(1338), get(S37_15605, NM(7), SITE(12898)), add(get(S37_15605, NM(139), SITE(12899)), Value(0.04)), made(SHAPE(238), {TX(1154)})}; invoke(t19837, NM(684), SITE(12900), t19838, uint32_t(4)); }); }); Value a2_15607 = ({ const Value t19839 = S37_15605; ({ const Value t19840[] = {TX(1240), TX(250)}; invoke(t19839, NM(1064), SITE(12901), t19840, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19841 = a2_15607; ({ const Value t19842[] = {get(S37_15605, NM(7), SITE(12902)), get(S37_15605, NM(139), SITE(12903))}; invoke(t19841, NM(1062), SITE(12904), t19842, uint32_t(2)); }); })});
(void)({ const double t19843 = 1.0; set(a2_15607, NM(145), Value(t19843), SITE(12905)); t19843; });
(void)({ const Value t19844 = TX(1343); set(a2_15607, NM(487), t19844, SITE(12906)); t19844; });
(void)({ const Value t19845 = S37_15605; ({ const Value t19846[] = {TX(1339), Value((-24.0)), a2_15607}; invoke(t19845, NM(1048), SITE(12907), t19846, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19847 = a2_15607; ({ const Value t19848[] = {TX(1343), ({ const Value t19849 = S37_15605; ({ const Value t19850[] = {Value(15.0), Value(30.0)}; invoke(t19849, NM(146), SITE(12908), t19850, uint32_t(2)); }); })}; invoke(t19847, NM(1066), SITE(12909), t19848, uint32_t(2)); }); })});
if (truthy(({ const Value t19853 = get(get(S37_15605, NM(577), SITE(12910)), NM(939), SITE(12911)); truthy(t19853) ? t19853 : ({ const Value t19851 = S37_15605; ({ const Value t19852[] = {Value(0.4)}; invoke(t19851, NM(254), SITE(12912), t19852, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t19854 = S37_15605; ({ const Value t19855[] = {TX(1318), Value((-22.0)), a2_15607}; invoke(t19854, NM(1048), SITE(12913), t19855, uint32_t(3)); }); });
(void)({ const double t19856 = 0.0; set(a2_15607, NM(487), Value(t19856), SITE(12914)); t19856; });
(void)(co_await Each{({ const Value t19857 = a2_15607; ({ const Value t19858[] = {TX(1282), Value(1.0)}; invoke(t19857, NM(1066), SITE(12915), t19858, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19859 = a2_15607; ({ const Value t19860[] = {((equal(get(get(S37_15605, NM(1015), SITE(12916)), NM(161), SITE(12917)), TX(1150)) || equal(get(get(S37_15605, NM(1015), SITE(12918)), NM(161), SITE(12919)), TX(1171))) ? TX(1138) : TX(1358)), Value(2.0)}; invoke(t19859, NM(1066), SITE(12920), t19860, uint32_t(2)); }); })});
}
}
(void)({ const double t19861 = 0.0; set(a2_15607, NM(487), Value(t19861), SITE(12921)); t19861; });
(void)(co_await Each{({ const Value t19862 = a2_15607; ({ const Value t19863[] = {TX(1055), Value(3.0)}; invoke(t19862, NM(1066), SITE(12922), t19863, uint32_t(2)); }); })});
(void)({ const bool t19864 = true; set(c2_15606, NM(1070), Value(t19864), SITE(12923)); t19864; });
(void)(co_await Each{({ const Value t19865 = a2_15607; invoke(t19865, NM(476), SITE(12924), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41260
static Sleeper g1331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15694 = c[0]; 
Value a2_15695 = ({ const Value t20423 = S37_15694; ({ const Value t20424[] = {TX(1245), TX(13)}; invoke(t20423, NM(1064), SITE(13300), t20424, uint32_t(2)); }); }); Value b_15696 = ({ const Value t20425 = S37_15694; ({ const Value t20426[] = {TX(1245), TX(9)}; invoke(t20425, NM(1064), SITE(13301), t20426, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20427 = S37_15694; ({ const Value t20428[] = {({ const Value t20429 = a2_15695; ({ const Value t20430[] = {Value((num(get(S37_15694, NM(7), SITE(13302))) - 0.75)), get(S37_15694, NM(139), SITE(13303))}; invoke(t20429, NM(1062), SITE(13304), t20430, uint32_t(2)); }); }), ({ const Value t20431 = b_15696; ({ const Value t20432[] = {add(get(S37_15694, NM(7), SITE(13305)), Value(0.75)), get(S37_15694, NM(139), SITE(13306))}; invoke(t20431, NM(1062), SITE(13307), t20432, uint32_t(2)); }); })}; invoke(t20427, NM(300), SITE(13308), t20428, uint32_t(2)); }); })});
(void)({ const double t20433 = 1.0; set(a2_15695, NM(145), Value(t20433), SITE(13309)); t20433; });
(void)({ const double t20434 = (-1.0); set(b_15696, NM(145), Value(t20434), SITE(13310)); t20434; });
{ double i_15697 = 0.0;
for (; (i_15697 < 2.0); (i_15697 = (i_15697 + 1.0))) {
(void)(co_await Each{({ const Value t20436 = S37_15694; ({ const Value t20437[] = {({ const Value t20438 = a2_15695; ({ const Value t20439[] = {TX(1241), Value(3.4)}; invoke(t20438, NM(1066), SITE(13311), t20439, uint32_t(2)); }); }), ({ const Value t20440 = b_15696; ({ const Value t20441[] = {TX(1241), Value(3.4)}; invoke(t20440, NM(1066), SITE(13312), t20441, uint32_t(2)); }); })}; invoke(t20436, NM(300), SITE(13313), t20437, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t20442 = a2_15695; ({ const Value t20443[] = {TX(1252), Value(1.6), made(SHAPE(140), {TX(1016)})}; invoke(t20442, NM(1066), SITE(13314), t20443, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20444[] = {S37_15694, a2_15695, b_15696, ({ const Value t20445 = S37_15694; ({ const Value t20446[] = {Value(8.0), Value(14.0)}; invoke(t20445, NM(146), SITE(13315), t20446, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t20444, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20447 = S37_15694; ({ const Value t20448[] = {({ const Value t20449 = a2_15695; ({ const Value t20450[] = {TX(1241), Value(3.4)}; invoke(t20449, NM(1066), SITE(13316), t20450, uint32_t(2)); }); }), ({ const Value t20451 = b_15696; ({ const Value t20452[] = {TX(1241), Value(3.4)}; invoke(t20451, NM(1066), SITE(13317), t20452, uint32_t(2)); }); })}; invoke(t20447, NM(300), SITE(13318), t20448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20453 = S37_15694; ({ const Value t20454[] = {({ const Value t20455 = a2_15695; ({ const Value t20456[] = {Value((-1.0))}; invoke(t20455, NM(581), SITE(13319), t20456, uint32_t(1)); }); }), ({ const Value t20457 = b_15696; ({ const Value t20458[] = {Value(1.0)}; invoke(t20457, NM(581), SITE(13320), t20458, uint32_t(1)); }); })}; invoke(t20453, NM(300), SITE(13321), t20454, uint32_t(2)); }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41510
Value w1376(const Call& c) { (void)c;     Value q2_15783 = c[0]; 
return Value(({ const bool t21042 = true; set(q2_15783, NM(1070), Value(t21042), SITE(13662)); t21042; }));
}
// function 41719
static Sleeper g1393(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15838 = c[0]; 
Value v_15839 = (co_await Each{({ const Value t21501 = S37_15838; ({ const Value t21502[] = {made(SHAPE(277), {TX(1439)})}; invoke(t21501, NM(1072), SITE(13974), t21502, uint32_t(1)); }); })});
if (!truthy(v_15839)) {
co_return undefined;
}
Value a2_15840 = ({ const Value t21503 = v_15839; ({ const Value t21504[] = {TX(1008)}; invoke(t21503, NM(581), SITE(13975), t21504, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21505 = a2_15840; ({ const Value t21506[] = {add(get(v_15839, NM(653), SITE(13976)), Value(0.5)), get(v_15839, NM(115), SITE(13977))}; invoke(t21505, NM(1062), SITE(13978), t21506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21507 = a2_15840; ({ const Value t21508[] = {TX(107), Value(14.0), made(SHAPE(257), {TX(1413), Value((-1.0))})}; invoke(t21507, NM(1066), SITE(13979), t21508, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21509 = a2_15840; ({ const Value t21510[] = {Value(8.0)}; invoke(t21509, NM(388), SITE(13980), t21510, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21511 = v_15839; ({ const Value t21512[] = {a2_15840}; invoke(t21511, NM(1073), SITE(13981), t21512, uint32_t(1)); }); })});
(void)({ const Value t21513 = v_15839; invoke(t21513, NM(1074), SITE(13982), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21514 = S37_15838; ({ const Value t21515[] = {Value(1.0)}; invoke(t21514, NM(1001), SITE(13983), t21515, uint32_t(1)); }); })});
Value b_15841 = ({ const Value t21516 = S37_15838; ({ const Value t21517[] = {TX(1240), TX(250)}; invoke(t21516, NM(1064), SITE(13984), t21517, uint32_t(2)); }); });
(void)({ const Value t21518 = S37_15838; ({ const Value t21519[] = {TX(1384), Value((-10.0)), b_15841}; invoke(t21518, NM(1048), SITE(13985), t21519, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21520 = b_15841; ({ const Value t21521[] = {add(get(v_15839, NM(387), SITE(13986)), Value(1.4)), get(v_15839, NM(115), SITE(13987)), made(SHAPE(240), {Value(true)})}; invoke(t21520, NM(1062), SITE(13988), t21521, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21522 = b_15841; ({ const Value t21523[] = {TX(361), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t21522, NM(1066), SITE(13989), t21523, uint32_t(3)); }); })});
Value c2_15842 = ({ const Value t21524 = v_15839; ({ const Value t21525[] = {get(a2_15840, NM(57), SITE(13990))}; invoke(t21524, NM(581), SITE(13991), t21525, uint32_t(1)); }); });
(void)({ const Value t21526 = global(NM(51), SITE(13992)); ({ const Value t21527[] = {c2_15842, made(SHAPE(284), {get(a2_15840, NM(92), SITE(13993)), get(a2_15840, NM(98), SITE(13994)), get(a2_15840, NM(162), SITE(13995)), get(a2_15840, NM(90), SITE(13996)), get(a2_15840, NM(164), SITE(13997)), get(a2_15840, NM(104), SITE(13998)), get(a2_15840, NM(105), SITE(13999)), get(a2_15840, NM(96), SITE(14000)), get(a2_15840, NM(95), SITE(14001))})}; invoke(t21526, NM(454), SITE(14002), t21527, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21528 = c2_15842; ({ const Value t21529[] = {add(get(v_15839, NM(653), SITE(14003)), Value(0.5)), get(v_15839, NM(115), SITE(14004))}; invoke(t21528, NM(1062), SITE(14005), t21529, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21530 = c2_15842; ({ const Value t21531[] = {TX(1259), Value(2.0)}; invoke(t21530, NM(1066), SITE(14006), t21531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21532 = c2_15842; ({ const Value t21533[] = {TX(107), Value(2.0), made(SHAPE(257), {TX(1413), Value((-1.0))})}; invoke(t21532, NM(1066), SITE(14007), t21533, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21534 = S37_15838; ({ const Value t21535[] = {({ const Value t21536 = c2_15842; ({ const Value t21537[] = {TX(1056), Value(2.0)}; invoke(t21536, NM(1066), SITE(14008), t21537, uint32_t(2)); }); }), ({ const Value t21538 = b_15841; ({ const Value t21539[] = {TX(1006), Value(3.0)}; invoke(t21538, NM(1066), SITE(14009), t21539, uint32_t(2)); }); })}; invoke(t21534, NM(300), SITE(14010), t21535, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21540 = S37_15838; ({ const Value t21541[] = {({ const Value t21542 = v_15839; ({ const Value t21543[] = {c2_15842}; invoke(t21542, NM(1073), SITE(14011), t21543, uint32_t(1)); }); }), ({ const Value t21544 = b_15841; invoke(t21544, NM(476), SITE(14012), nullptr, uint32_t(0)); })}; invoke(t21540, NM(300), SITE(14013), t21541, uint32_t(2)); }); })});
(void)({ const Value t21545 = v_15839; invoke(t21545, NM(1074), SITE(14014), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21546 = S37_15838; ({ const Value t21547[] = {Value(1.2)}; invoke(t21546, NM(1001), SITE(14015), t21547, uint32_t(1)); }); })});
(void)({ const Value t21548 = v_15839; invoke(t21548, NM(1075), SITE(14016), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42760
Value w1509(const Call& c) { (void)c;   const Value S37_16094 = c.fn->held_()[0]; const Value k_16097 = c.fn->held_()[1]; const Value T5_16096 = c.fn->held_()[2];  Value q2_16100 = c[0]; Value i_16101 = c[1]; 
return ({ const Value t23549 = S37_16094; ({ const Value t23550[] = {({ const Value t23551 = Value(function(w1510, "", 0, {k_16097, q2_16100, i_16101, S37_16094, T5_16096}, 0)); call(t23551, undefined, nullptr, uint32_t(0)); })}; invoke(t23549, NM(343), SITE(15392), t23550, uint32_t(1)); }); });
}
// function 42904
Value w1528(const Call& c) { (void)c;   const Value S37_16143 = c.fn->held_()[0];  Value a2_16152 = c[0]; Value k_16153 = c[1]; 
return ({ const Value t23840 = a2_16152; ({ const Value t23841[] = {({ const Value t23842 = S37_16143; ({ const Value t23843[] = {TX(1006), TX(800), TX(1086), TX(1258)}; invoke(t23842, NM(1063), SITE(15575), t23843, uint32_t(4)); }); }), ({ const Value t23844 = S37_16143; ({ const Value t23845[] = {Value(3.0), Value(6.0)}; invoke(t23844, NM(146), SITE(15576), t23845, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(k_16153) ? ({ 0.0; undefined; }) : ({ const Value t23846 = S37_16143; ({ const Value t23847[] = {({ 0.0; undefined; }), TX(1541)}; invoke(t23846, NM(1063), SITE(15577), t23847, uint32_t(2)); }); }))})}; invoke(t23840, NM(1066), SITE(15578), t23841, uint32_t(3)); }); });
}
// function 43047
static Sleeper g1547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16204 = c[0]; 
Value l_16205 = ({ const Value t24188 = listed({Value(0.0), Value(1.0)}); ({ const Value t24189[] = {Value(function(w1548, "", 1, {S37_16204}, 2))}; invoke(t24188, NM(16), SITE(15797), t24189, uint32_t(1)); }); }); Value b_16206 = ({ const Value t24190 = l_16205; ({ const Value t24191[] = {Value(function(w1549, "", 2, {S37_16204}, 2))}; invoke(t24190, NM(16), SITE(15798), t24191, uint32_t(1)); }); });
Box* on13_16207 = box(Value(true));
(void)({ const Value t24192 = S37_16204; ({ const Value t24193[] = {({ const Value t24194 = Value(function(w1550, "", 0, {Value(reinterpret_cast<uint64_t>(on13_16207), 0), l_16205, b_16206}, 0)); call(t24194, undefined, nullptr, uint32_t(0)); })}; invoke(t24192, NM(343), SITE(15799), t24193, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24195 = S37_16204; ({ Arr* t24196 = array(1); spread(t24196, ({ const Value t24197 = l_16205; ({ const Value t24198[] = {Value(function(w1552, "", 2, {S37_16204}, 2))}; invoke(t24197, NM(16), SITE(15800), t24198, uint32_t(1)); }); })); const Value t24196r = invoke(t24195, NM(300), SITE(15801), t24196->a, uint32_t(t24196->n)); keep(t24196); t24196r; }); })});
(void)(on13_16207->v = Value(false));
(void)(co_await Each{({ const Value t24199 = S37_16204; ({ const Value t24200[] = {({ const Value t24201 = element(l_16205, 0.0); ({ const Value t24202[] = {TX(998), Value(6.0), made(SHAPE(140), {TX(1136)})}; invoke(t24201, NM(1066), SITE(15802), t24202, uint32_t(3)); }); }), ({ const Value t24203 = element(l_16205, 1.0); ({ const Value t24204[] = {TX(1055), Value(6.0)}; invoke(t24203, NM(1066), SITE(15803), t24204, uint32_t(2)); }); })}; invoke(t24199, NM(300), SITE(15804), t24200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24205 = S37_16204; ({ const Value t24206[] = {({ const Value t24207 = element(l_16205, 0.0); ({ const Value t24208[] = {TX(999), Value(9.0), made(SHAPE(140), {TX(1368)})}; invoke(t24207, NM(1066), SITE(15805), t24208, uint32_t(3)); }); }), ({ const Value t24209 = element(l_16205, 1.0); ({ const Value t24210[] = {TX(1385), Value(9.0)}; invoke(t24209, NM(1066), SITE(15806), t24210, uint32_t(2)); }); })}; invoke(t24205, NM(300), SITE(15807), t24206, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24211[] = {S37_16204, element(l_16205, 0.0), element(l_16205, 1.0), Value(10.0)}; call(G.chat_6633, undefined, t24211, uint32_t(4)); })});
(void)(on13_16207->v = Value(true));
(void)({ const Value t24212 = S37_16204; ({ const Value t24213[] = {({ const Value t24214 = Value(function(w1553, "", 0, {Value(reinterpret_cast<uint64_t>(on13_16207), 0), l_16205, b_16206}, 0)); call(t24214, undefined, nullptr, uint32_t(0)); })}; invoke(t24212, NM(343), SITE(15808), t24213, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24215 = S37_16204; ({ Arr* t24216 = array(1); spread(t24216, ({ const Value t24217 = l_16205; ({ const Value t24218[] = {Value(function(w1555, "", 1, {}, 2))}; invoke(t24217, NM(16), SITE(15809), t24218, uint32_t(1)); }); })); const Value t24216r = invoke(t24215, NM(300), SITE(15810), t24216->a, uint32_t(t24216->n)); keep(t24216); t24216r; }); })});
(void)(on13_16207->v = Value(false));
(void)({ const Value t24219 = b_16206; ({ const Value t24220[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t24219, NM(21), SITE(15811), t24220, uint32_t(1)); }); });
co_return undefined;
}
Value w1547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43271
Value w1571(const Call& c) { (void)c;     Value a2_16274 = c[0]; 
return ({ const Value t24665 = a2_16274; ({ const Value t24666[] = {Value((-1.0))}; invoke(t24665, NM(581), SITE(16126), t24666, uint32_t(1)); }); });
}
// leap 43366
static Sleeper g1582(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16308 = c[0]; Value a2_16309 = c[1]; Value x_16310 = c[2]; Value t24825 = c[3]; if (t24825.undef()) t24825 = Value(0.3); Value high4_16311 = t24825; 
double d_16312 = (less(x_16310, get(a2_16309, NM(7), SITE(16225)), 1) ? 1.0 : (-1.0));
(void)({ const double t24826 = d_16312; set(a2_16309, NM(145), Value(t24826), SITE(16226)); t24826; });
while ((((num(x_16310) - num(get(a2_16309, NM(7), SITE(16227)))) * d_16312) > 0.05)) {
{
{ double n3_16317 = 0.0;
for (; truthy(({ const bool t24831 = (n3_16317 < 600.0); !t24831 ? Value(t24831) : ({ const Value t24828 = get(S37_16308, NM(1015), SITE(16228)); ({ const Value t24829[] = {({ Value t24830 = get(a2_16309, NM(7), SITE(16229)); add(t24830, Value((d_16312 * Jmin(1.8, (std::fabs((num(x_16310) - num(get(a2_16309, NM(7), SITE(16230))))) + 0.3))))); }), get(a2_16309, NM(139), SITE(16231)), get(a2_16309, NM(7), SITE(16232)), get(a2_16309, NM(139), SITE(16233))}; invoke(t24828, NM(1082), SITE(16234), t24829, uint32_t(4)); }); }); })); (n3_16317 = (n3_16317 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_16313 = 0.0;
Value x02_16314 = get(a2_16309, NM(7), SITE(16235)); double w_16315 = Jmin(1.5, std::fabs((num(x_16310) - num(x02_16314)))); double T5_16316 = (2.0 * std::sqrt(((2.0 * num(high4_16311)) / 1.62)));
(void)({ const Value t24832 = TX(1282); set(a2_16309, NM(144), t24832, SITE(16236)); t24832; });
while ((t_16313 < 1.0)) {
{
(void)(t_16313 = Jmin(1.0, ({ double t24833 = t_16313; (t24833 + (num((co_await Rest{undefined})) / T5_16316)); })));
(void)({ const Value t24834 = add(x02_16314, Value(((d_16312 * w_16315) * t_16313))); set(a2_16309, NM(7), t24834, SITE(16237)); t24834; });
(void)({ const double t24837 = ({ double t24836 = ({ double t24835 = (4.0 * num(high4_16311)); (t24835 * t_16313); }); (t24836 * (1.0 - t_16313)); }); set(a2_16309, NM(664), Value(t24837), SITE(16238)); t24837; });
}
}
(void)({ const double t24838 = 0.0; set(a2_16309, NM(664), Value(t24838), SITE(16239)); t24838; });
(void)({ const Value t24839 = TX(70); set(a2_16309, NM(144), t24839, SITE(16240)); t24839; });
(void)(co_await Each{({ const Value t24840 = S37_16308; ({ const Value t24841[] = {Value(0.14)}; invoke(t24840, NM(1001), SITE(16241), t24841, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1582(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1582(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43652
Value w1613(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16410 = c.fn->held_()[0];  Value a2_16413 = c[0]; Value i_16414 = c[1]; 
return ({ const Value t25557 = a2_16413; ({ const Value t25558[] = {add(Value((num(get(S37_16410, NM(7), SITE(16673))) - 2.0)), i_16414), ({ Value t25559 = get(S37_16410, NM(139), SITE(16674)); add(t25559, Value(((num(i_16414) - 1.0) * 0.12))); }), G.slow2_1487}; invoke(t25557, NM(1062), SITE(16675), t25558, uint32_t(3)); }); });
}
// function 45259
Value w1666(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16616 = c[0]; 
return ({ const Value t26684 = a2_16616; ({ const Value t26685[] = {Value(1.0), G.slow3_1505}; invoke(t26684, NM(581), SITE(17412), t26685, uint32_t(2)); }); });
}
// one9 51268
Value f1826(Value q2_18005, Value n3_18006, Value z_17972, Value f3_17865, Value dz_17866, Value r_17967, double id_17991, double seed2_17992, Value stay_17879, Value X_17989, double m3_17973, Value carX_17872, double at15_17986, double dr_17977, Value s2_17867, double come_17990, Value yh_17864, Value box10_17861, double soon2_17884, Value right_17862, Value here3_17870, double clear2_17877, Value L3_17860, Value H6_17873, Value K_17858, Value cx_17875, Value rain2_17878, Box* SPOT2_17893, Box* drawn2_17888, Value time_17869, Value c2_17859) { 
Value Z6_18007 = add(z_17972, element(q2_18005, 2.0)); double M7_18008 = (num(f3_17865) / num(add(Z6_18007, dz_17866)));
(void)({ Value t29965 = element(q2_18005, 0.0); double t29966 = (id_17991 + (num(add(n3_18006, Value(1.0))) * 100000000.0)); double t29967 = (seed2_17992 + (17.0 * num(add(n3_18006, Value(1.0))))); Value t29968 = (truthy(stay_17879) ? add(X_17989, Value((num(element(q2_18005, 1.0)) * m3_17973))) : add(carX_17872, Value((((num(add(Value(at15_17986), element(q2_18005, 1.0))) - dr_17977) - num(s2_17867)) * M7_18008)))); Value t29969 = element(q2_18005, 3.0); Value t29970 = element(q2_18005, 4.0); Value t29971 = element(q2_18005, 5.0); f1823(r_17967, t29965, t29966, t29967, Z6_18007, M7_18008, t29968, t29969, t29970, t29971, come_17990, Value(({ Value t29964 = element(q2_18005, 6.0); (num(t29964) * num(get(r_17967, NM(1232), SITE(19624)))); })), undefined, undefined, undefined, f3_17865, yh_17864, dz_17866, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, stay_17879, rain2_17878, carX_17872, SPOT2_17893, drawn2_17888, time_17869, c2_17859); });
return undefined;
}
// drift 52188
Value f1853(Value K_18226, Value W9_18227, Value s2_18228) { Globals& G = *now_; 
Value h4_18229 = get(K_18226, NM(151), SITE(19860)); Value l_18230 = Value(array());
if (truthy(({ const Value t30258 = ({ const bool t30257 = !truthy(W9_18227); t30257 ? Value(t30257) : get(W9_18227, NM(305), SITE(19861)); }); truthy(t30258) ? t30258 : get(h4_18229, NM(482), SITE(19862)); }))) {
return l_18230;
}
Value R5_18231 = ({ const Value t30262 = ({ Value t30260; t30260 = ({ const Value t30261 = get(K_18226, NM(400), SITE(19863)); if (t30261.none()) goto L30259; element(t30261, get(h4_18229, NM(404), SITE(19864))); }); L30259: t30260; }); truthy(t30262) ? t30262 : Value(object()); }); Value id_18232 = get(get(get(K_18226, NM(150), SITE(19865)), NM(79), SITE(19866)), NM(50), SITE(19867)); Value trees3_18233 = ({ const Value t30263 = get(R5_18231, NM(250), SITE(19868)); truthy(t30263) ? t30263 : Value(0.0); }); bool arid_18234 = !!truthy(get(R5_18231, NM(509), SITE(19869))); Value bare6_18235 = ({ const Value t30264 = get(K_18226, NM(305), SITE(19870)); truthy(t30264) ? t30264 : Value(0.0); }); Value autumn2_18236 = ({ const Value t30265 = get(K_18226, NM(309), SITE(19871)); truthy(t30265) ? t30265 : Value(0.0); }); Value wet7_18237 = ({ const Value t30266[] = {Value(({ double t30269 = (num(({ const Value t30267 = get(h4_18229, NM(520), SITE(19872)); truthy(t30267) ? t30267 : Value(0.0); })) * 1.5); (t30269 + (3.0 * num(({ const Value t30268 = get(h4_18229, NM(134), SITE(19873)); truthy(t30268) ? t30268 : Value(0.0); })))); }))}; call(G.clamp4_256, undefined, t30266, uint32_t(1)); }); Value white2_18238 = ({ const Value t30270[] = {Value((1.6 * ({ Value t30273 = ({ const Value t30271 = get(h4_18229, NM(1307), SITE(19874)); truthy(t30271) ? t30271 : Value(0.0); }); Jmax(num(t30273), num(({ const Value t30272 = get(K_18226, NM(358), SITE(19875)); truthy(t30272) ? t30272 : Value(0.0); }))); })))}; call(G.clamp4_256, undefined, t30270, uint32_t(1)); }); Value U2_18239 = get(W9_18227, NM(1308), SITE(19876)); Value blow3_18240 = ({ const Value t30274[] = {U2_18239, Value(9.0), Value(22.0)}; call(G.ease_259, undefined, t30274, uint32_t(3)); }); Value storm_18241 = ({ const Value t30275[] = {U2_18239, Value(21.0), Value(34.0)}; call(G.ease_259, undefined, t30275, uint32_t(3)); }); Value day17_18242 = get(get(K_18226, NM(192), SITE(19877)), NM(293), SITE(19878)); Value doy_18243 = ({ const Value t30276 = get(K_18226, NM(359), SITE(19879)); !t30276.none() ? t30276 : Value(0.0); }); Value S37_18244 = get(W9_18227, NM(137), SITE(19880)); double wood4_18245 = std::sqrt(num(({ const Value t30277[] = {trees3_18233}; call(G.clamp4_256, undefined, t30277, uint32_t(1)); })));

double c2_18248 = (equal(id_18232, TX(146)) ? ({ Value t30280 = ({ const Value t30278[] = {doy_18243, Value(90.0), Value(95.0)}; call(G.ease_259, undefined, t30278, uint32_t(3)); }); (num(t30280) * (1.0 - num(({ const Value t30279[] = {doy_18243, Value(102.0), Value(109.0)}; call(G.ease_259, undefined, t30279, uint32_t(3)); })))); }) : 0.0); double many4_18249 = ((c2_18248 > 0.02) ? (c2_18248 * num(({ const Value t30281[] = {Value((num(({ const Value t30282[] = {R5_18231, TX(1701)}; call(G.share2_1737, undefined, t30282, uint32_t(2)); })) * 7.0))}; call(G.clamp4_256, undefined, t30281, uint32_t(1)); }))) : 0.0);
Value lo_18250 = ({ const Value t30283[] = {Value(0.28), Value((-0.9)), storm_18241}; call(G.mix3_257, undefined, t30283, uint32_t(3)); }); Value hi_18251 = ({ const Value t30284[] = {Value(0.62), Value(0.1), storm_18241}; call(G.mix3_257, undefined, t30284, uint32_t(3)); }); Value high4_18252 = ({ const Value t30285[] = {Value(1.8), Value(8.0), storm_18241}; call(G.mix3_257, undefined, t30285, uint32_t(3)); }); double dry6_18253 = (1.0 - ({ double t30286 = (0.75 * num(wet7_18237)); (t30286 * (1.0 - num(storm_18241))); }));
if ((((less(blow3_18240, Value(0.02), 1) && !arid_18234) && !truthy(get(R5_18231, NM(1309), SITE(19881)))) && !truthy(get(R5_18231, NM(159), SITE(19882))))) {
{
if (less(autumn2_18236, Value(0.02), 1)) {
(void)({ double t30289 = ({ double t30288 = (((({ double t30287 = (300.0 * num(blow3_18240)); (t30287 - (60.0 * num(storm_18241))); }) * num(autumn2_18236)) * wood4_18245) * dry6_18253); (t30288 * (1.0 - num(white2_18238))); }); Value t30290 = G.GOLD2_1731; f1854(TX(99), t30289, t30290, made(SHAPE(355), {lo_18250, hi_18251, high4_18252}), l_18230); });
}
double g_18260 = ({ double t30292 = ({ double t30291 = (1.0 - num(bare6_18235)); (t30291 * (1.0 - num(autumn2_18236))); }); (t30292 * (1.0 - num(white2_18238))); });
(void)({ double t30294 = (({ double t30293 = (((190.0 * num(blow3_18240)) * (0.35 + (0.65 * wood4_18245))) * dry6_18253); (t30293 + (60.0 * num(storm_18241))); }) * g_18260); Value t30295 = (((equal(id_18232, TX(79)) || equal(id_18232, TX(62))) || equal(id_18232, TX(34))) ? listed({element(G.GREEN2_1730, 0.0), element(G.GREEN2_1730, 2.0), element(G.STRAW2_1732, 1.0)}) : G.GREEN2_1730); f1854(TX(99), t30294, t30295, made(SHAPE(355), {lo_18250, hi_18251, high4_18252}), l_18230); });
if (((many4_18249 > 0.02) && less(U2_18239, Value(13.0), 3))) {
(void)({ double t30296 = (((110.0 * many4_18249) * num(f1855(1202.0, 220.0, S37_18244, s2_18228))) * dry6_18253); Value t30297 = G.PETAL_1733; f1854(TX(99), t30296, t30297, made(SHAPE(356), {Value(0.028), Value(Jmax(3.0, num(high4_18252))), lo_18250, hi_18251}), l_18230); });
}
if (less(bare6_18235, Value(0.3), 1)) {
(void)({ double t30299 = ({ double t30298 = ((((9.0 * num(blow3_18240)) * num(bare6_18235)) * wood4_18245) * dry6_18253); (t30298 * (1.0 - num(white2_18238))); }); Value t30300 = listed({element(G.GOLD2_1731, 2.0), element(G.STRAW2_1732, 2.0)}); f1854(TX(99), t30299, t30300, made(SHAPE(355), {lo_18250, hi_18251, Value(1.2)}), l_18230); });
}
}
}
if ((((arid_18234 && less(blow3_18240, Value(0.02), 1)) && less(wet7_18237, Value(0.3), 0)) && less(({ const Value t30301 = get(h4_18229, NM(210), SITE(19883)); truthy(t30301) ? t30301 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t30302 = (90.0 * num(blow3_18240)); Value t30303 = G.DUST_1735; f1854(TX(1702), t30302, t30303, made(SHAPE(356), {Value(0.01), Value(0.7), lo_18250, hi_18251}), l_18230); });
(void)({ double t30304 = (5.0 * num(blow3_18240)); Value t30305 = G.STRAW2_1732; f1854(TX(99), t30304, t30305, made(SHAPE(355), {lo_18250, hi_18251, Value(1.1)}), l_18230); });
}
}
if ((less(U2_18239, Value(13.0), 0) && less(wet7_18237, Value(0.3), 0))) {
{
if ((less(autumn2_18236, Value(0.05), 1) && less(trees3_18233, Value(0.08), 1))) {
(void)({ double t30307 = ({ double t30306 = ((26.0 * num(autumn2_18236)) * wood4_18245); (t30306 * num(f1855(1201.0, 260.0, S37_18244, s2_18228))); }); Value t30308 = G.GOLD2_1731; f1854(TX(99), t30307, t30308, made(SHAPE(357), {Value(true), Value(0.16), Value(7.0)}), l_18230); });
}
if ((many4_18249 > 0.02)) {
{
(void)({ double t30309 = ((40.0 * many4_18249) * num(f1855(1202.0, 220.0, S37_18244, s2_18228))); Value t30310 = G.PETAL_1733; f1854(TX(99), t30309, t30310, made(SHAPE(358), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_18230); });
(void)({ double t30313 = ({ double t30312 = ((90.0 * many4_18249) * num(({ const Value t30311[] = {U2_18239, Value(2.0), Value(8.0)}; call(G.ease_259, undefined, t30311, uint32_t(3)); }))); (t30312 * num(f1855(1202.0, 220.0, S37_18244, s2_18228))); }); Value t30314 = G.PETAL_1733; f1854(TX(99), t30313, t30314, made(SHAPE(356), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_18230); });
}
}
Value f3_18261 = element(G.FLY_1738, id_18232); double q2_18262 = (truthy(f3_18261) ? ({ Value t30317 = ({ const Value t30315[] = {doy_18243, element(f3_18261, 0.0), element(f3_18261, 1.0)}; call(G.ease_259, undefined, t30315, uint32_t(3)); }); (num(t30317) * (1.0 - num(({ const Value t30316[] = {doy_18243, element(f3_18261, 2.0), element(f3_18261, 3.0)}; call(G.ease_259, undefined, t30316, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_18262 > 0.05) && !arid_18234) && !truthy(get(R5_18231, NM(130), SITE(19884)))) && !truthy(get(R5_18231, NM(1309), SITE(19885)))) && less(day17_18242, Value(0.5), 1)) && less(get(h4_18229, NM(135), SITE(19886)), Value(11.0), 1))) {
(void)({ double t30320 = ({ double t30319 = ((16.0 * q2_18262) * num(f1855(1203.0, 420.0, S37_18244, s2_18228))); (t30319 * (1.0 - num(({ const Value t30318[] = {U2_18239, Value(7.0), Value(12.0)}; call(G.ease_259, undefined, t30318, uint32_t(3)); })))); }); Value t30321 = G.FLUFF_1734; f1854(TX(1703), t30320, t30321, made(SHAPE(358), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_18230); });
}
}
}
return l_18230;
}
// fill 55728
Value f1919(Value col_18719, double al_18720, Value fn_18721, Value c2_18651, Value l_18684, Value css12_18652, Value tone3_18669, Value z_18648) { Globals& G = *now_; 
if ((al_18720 < 0.015)) {
return undefined;
}
(void)({ const Value t31343 = c2_18651; invoke(t31343, NM(180), SITE(20367), nullptr, uint32_t(0)); });
for (Walk t31344(l_18684); t31344.next();) { Value q2_18722 = t31344.now();
(void)({ Arr* t31345 = array(1); spread(t31345, q2_18722); const Value t31345r = call(fn_18721, undefined, t31345->a, uint32_t(t31345->n)); keep(t31345); t31345r; });
}
(void)({ const Value t31349 = ({ const Value t31346[] = {({ const Value t31347[] = {z_18648, col_18719}; call(tone3_18669, undefined, t31347, uint32_t(2)); }), ({ const Value t31348[] = {Value(al_18720)}; call(G.clamp4_256, undefined, t31348, uint32_t(1)); })}; call(css12_18652, undefined, t31346, uint32_t(2)); }); set(c2_18651, NM(27), t31349, SITE(20368)); t31349; });
(void)({ const Value t31350 = c2_18651; invoke(t31350, NM(182), SITE(20369), nullptr, uint32_t(0)); });
return undefined;
}
// low9 59194
Value f2105(Value i_20370, Value k2_20371, Box* PX_19936, Box* X02_20035, double dX_20034, Value zc_20359, Value way3_20353, double m3_20360, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value world_19902, Value P15_20038, Value V5_20039, Box* yh_19933, Box* H0_19930) { 
return listed({({ Value t35263 = f2364(add(X02_20035->v, Value((num(i_20370) * dX_20034))), zc_20359, carX_19931, s2_19923, f3_19921, dz_19913); add(t35263, Value(({ double t35262 = ((num(way3_20353) * m3_20360) * num(k2_20371)); (t35262 * f2103(i_20370, way3_20353, X02_20035, dX_20034, world_19902, P15_20038, V5_20039)); }))); }), Value(f2365(Value(f2102(i_20370, P15_20038, V5_20039)), zc_20359, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// face6 59614
Value f2147(double a3_20716, double b_20717, double m3_20712, Box* B13_20061, Box* Y_20060, Value RIM3_20064, Box* RG_19914, Box* ra_19952, Box* rb_19953, Value world_19902, double n3_20706, double i0_20709, Box* c2_19900, Value x02_20711, Box* SP_20002, Value r_20713, Value z_20707, Box* airy2_19998, Box* time_19915, Box* L3_19957, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
if (((b_20717 - a3_20716) < 2.0)) {
return undefined;
}
Value cap5_20718 = ({ const Value t35867[] = {Value((3.4 * m3_20712)), Value(1.0), Value(9.0)}; call(G.clamp4_256, undefined, t35867, uint32_t(3)); });
(void)({ const Value t35868 = c2_19900->v; invoke(t35868, NM(180), SITE(23097), nullptr, uint32_t(0)); });
{ double i_20722 = a3_20716;
for (; (i_20722 <= b_20717); (i_20722 = (i_20722 + 1.0))) {
(void)({ const Value t35870 = c2_19900->v; ({ const Value t35871[] = {add(x02_20711, Value(({ double t35872 = i_20722; (t35872 * num(SP_20002->v)); }))), f2148(i_20722, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709)}; invoke(t35870, NM(186), SITE(23098), t35871, uint32_t(2)); }); });
} }
{ double i_20723 = b_20717;
for (; (i_20723 >= a3_20716); (i_20723 = (i_20723 - 1.0))) {
(void)({ const Value t35874 = c2_19900->v; ({ const Value t35875[] = {add(x02_20711, Value(({ double t35876 = i_20723; (t35876 * num(SP_20002->v)); }))), element(B13_20061->v, i_20723)}; invoke(t35874, NM(186), SITE(23099), t35875, uint32_t(2)); }); });
} }
(void)({ const Value t35877 = c2_19900->v; invoke(t35877, NM(185), SITE(23100), nullptr, uint32_t(0)); });
(void)({ Value t35880 = c2_19900->v; ({ const Value t35879 = ({ const Value t35878[] = {r_20713}; call(G.css2_1896, undefined, t35878, uint32_t(1)); }); set(t35880, NM(27), t35879, SITE(23101)); t35879; }); });
(void)({ const Value t35881[] = {Value(function(w2149, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.row_503, undefined, t35881, uint32_t(1)); });
(void)({ const Value t35882 = c2_19900->v; invoke(t35882, NM(180), SITE(23102), nullptr, uint32_t(0)); });
{ double e_20724 = 1.0;
for (; (e_20724 < 6.0); (e_20724 = (e_20724 + 1.0))) {
{
bool pen7_20725 = false;
{ double i_20726 = a3_20716;
for (; (i_20726 <= b_20717); (i_20726 = (i_20726 + 1.0))) {
{
double hh_20727 = ({ Value t35885 = element(B13_20061->v, i_20726); (num(t35885) - num(f2148(i_20726, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709))); }); double d_20728 = ({ double t35888 = ({ double t35886 = ((e_20724 / 6.0) * 34.0); (t35886 * (less(z_20707, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_20707)) + 0.25))); }); (t35888 + (3.0 * num(({ const Value t35887[] = {get(world_19902, NM(137), SITE(23103)), Value((744.0 + e_20724)), Value(((i0_20709 + i_20726) / 6.0))}; call(G.noise_261, undefined, t35887, uint32_t(3)); })))); });
if (((d_20728 > (hh_20727 - 1.5)) || less(({ const Value t35889[] = {get(world_19902, NM(137), SITE(23104)), Value((750.0 + e_20724)), Value((((i0_20709 + i_20726) / 7.0) + (n3_20706 * 9.0)))}; call(G.noise_261, undefined, t35889, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_20725 = false);
continue;
}
}
if (pen7_20725) { (void)({ const Value t35890 = c2_19900->v; ({ const Value t35891[] = {add(x02_20711, Value(({ double t35892 = i_20726; (t35892 * num(SP_20002->v)); }))), add(f2148(i_20726, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709), Value(d_20728))}; invoke(t35890, NM(186), SITE(23105), t35891, uint32_t(2)); }); });
 } else { (void)({ const Value t35893 = c2_19900->v; ({ const Value t35894[] = {add(x02_20711, Value(({ double t35895 = i_20726; (t35895 * num(SP_20002->v)); }))), add(f2148(i_20726, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709), Value(d_20728))}; invoke(t35893, NM(187), SITE(23106), t35894, uint32_t(2)); }); });
 }
(void)(pen7_20725 = true);
}
} }
}
} }
{ double i_20729 = (a3_20716 + 1.0);
for (; (i_20729 < b_20717); (i_20729 = (i_20729 + 1.0))) {
if (less(({ const Value t35897[] = {get(world_19902, NM(137), SITE(23107)), Value(757.0), Value((i0_20709 + i_20729)), Value(n3_20706)}; call(G.hash_260, undefined, t35897, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_20730 = ({ Value t35898 = element(B13_20061->v, i_20729); (num(t35898) - num(f2148(i_20729, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709))); });
(void)({ const Value t35899 = c2_19900->v; ({ const Value t35900[] = {add(x02_20711, Value(({ double t35901 = i_20729; (t35901 * num(SP_20002->v)); }))), add(f2148(i_20729, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709), Value((hh_20730 * 0.1)))}; invoke(t35899, NM(187), SITE(23108), t35900, uint32_t(2)); }); });
(void)({ const Value t35902 = c2_19900->v; ({ const Value t35903[] = {add(add(x02_20711, Value(({ double t35904 = i_20729; (t35904 * num(SP_20002->v)); }))), Value(2.0)), ({ Value t35906 = f2148(i_20729, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709); add(t35906, Value((hh_20730 * (0.3 + (0.5 * num(({ const Value t35905[] = {get(world_19902, NM(137), SITE(23109)), Value(758.0), Value((i0_20709 + i_20729))}; call(G.hash_260, undefined, t35905, uint32_t(3)); }))))))); })}; invoke(t35902, NM(186), SITE(23110), t35903, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35910 = c2_19900->v; ({ const Value t35909 = ({ const Value t35907[] = {({ const Value t35908[] = {r_20713, G.BLACK7_1975, Value(0.55)}; call(G.mixc2_1897, undefined, t35908, uint32_t(3)); }), Value((0.5 * (1.0 - f2383(z_20707, st4_19903, here3_19928))))}; call(G.css2_1896, undefined, t35907, uint32_t(2)); }); set(t35910, NM(179), t35909, SITE(23111)); t35909; }); });
(void)({ const double t35911 = 0.8; set(c2_19900->v, NM(183), Value(t35911), SITE(23112)); t35911; });
(void)({ const Value t35912 = c2_19900->v; invoke(t35912, NM(184), SITE(23113), nullptr, uint32_t(0)); });
(void)({ const Value t35913 = c2_19900->v; invoke(t35913, NM(180), SITE(23114), nullptr, uint32_t(0)); });

{ double i_20732 = a3_20716;
for (; (i_20732 <= b_20717); (i_20732 = (i_20732 + 1.0))) {
(void)({ const Value t35915 = c2_19900->v; ({ const Value t35916[] = {add(x02_20711, Value(({ double t35917 = i_20732; (t35917 * num(SP_20002->v)); }))), Value(({ Value t35918 = element(B13_20061->v, i_20732); (num(t35918) - (f2150(i_20732, world_19902, n3_20706, i0_20709, time_19915, z_20707) * 1.5)); }))}; invoke(t35915, NM(186), SITE(23115), t35916, uint32_t(2)); }); });
} }
{ double i_20733 = b_20717;
for (; (i_20733 >= a3_20716); (i_20733 = (i_20733 - 1.0))) {
(void)({ const Value t35920 = c2_19900->v; ({ const Value t35921[] = {add(x02_20711, Value(({ double t35922 = i_20733; (t35922 * num(SP_20002->v)); }))), ({ Value t35923 = element(B13_20061->v, i_20733); add(t35923, Value((f2150(i_20733, world_19902, n3_20706, i0_20709, time_19915, z_20707) * 0.5))); })}; invoke(t35920, NM(186), SITE(23116), t35921, uint32_t(2)); }); });
} }
(void)({ const Value t35924 = c2_19900->v; invoke(t35924, NM(185), SITE(23117), nullptr, uint32_t(0)); });
(void)({ Value t35928 = c2_19900->v; ({ const Value t35927 = ({ const Value t35925[] = {({ const Value t35926[] = {get(L3_19957->v, NM(49), SITE(23118)), G.WHITE9_1972, Value((0.8 * num(get(L3_19957->v, NM(293), SITE(23119)))))}; call(G.mixc2_1897, undefined, t35926, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_19957->v, NM(293), SITE(23120))))))}; call(G.css2_1896, undefined, t35925, uint32_t(2)); }); set(t35928, NM(27), t35927, SITE(23121)); t35927; }); });
(void)({ const Value t35929 = c2_19900->v; invoke(t35929, NM(182), SITE(23122), nullptr, uint32_t(0)); });
return undefined;
}
// function 59986
Value w2182(const Call& c) { (void)c;      
return made(SHAPE(362), {({ const Value t36662 = ({ const Value t36661[] = {Value(512.0)}; construct(global(NM(1325), SITE(23539)), t36661, uint32_t(1)); }); ({ const Value t36663[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t36662, NM(182), SITE(23540), t36663, uint32_t(1)); }); }), Value(array())});
}
// function 60215
Value w2202(const Call& c) { (void)c;     Value w2_21113 = c[0]; 
return get(w2_21113, NM(224), SITE(23657));
}
// function 60218
Value w2204(const Call& c) { (void)c;   const double k2_21061 = num(c.fn->held_()[0]);  Value w2_21115 = c[0]; 
return element(get(w2_21115, NM(226), SITE(23659)), k2_21061);
}
// at15 61473
Value f2275(Value X_21668, Box* PX_19936, Value zf_21660, Box* PY_19937, Value world_19902, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
return listed({f2364(X_21668, ({ const Value t38599[] = {X_21668}; call(zf_21660, undefined, t38599, uint32_t(1)); }), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ Value t38603 = ({ const Value t38600 = world_19902; ({ const Value t38601[] = {X_21668}; invoke(t38600, NM(42), SITE(24668), t38601, uint32_t(1)); }); }); f2365(t38603, ({ const Value t38602[] = {X_21668}; call(zf_21660, undefined, t38602, uint32_t(1)); }), yh_19933, H0_19930, f3_19921, dz_19913); }))});
}
// function 58823
Value w2414(const Call& c) { (void)c;   Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22496 = c[0]; 
return Value((less(Value((num(get(i_22496, NM(78), SITE(25822))) - 420.0)), X12_20036->v, 0) && less(add(get(i_22496, NM(78), SITE(25823)), Value(420.0)), X02_20035->v, 1)));
}
// function 58857
Value w2425(const Call& c) { (void)c;   const Value st4_19903 = c.fn->held_()[0]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19901 = c.fn->held_()[9]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19902 = c.fn->held_()[11]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_22520 = c[0]; 
return made(SHAPE(388), {Value((num(get(b_22520, NM(218), SITE(25867))) * 0.985)), Value(function(w2426, "draw", 0, {b_22520, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))});
}
// function 61373
Value w2459(const Call& c) { (void)c;   const Value RR__20126 = c.fn->held_()[0]; const Value st4_19903 = c.fn->held_()[1]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1969(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), RR__20126);
}
// end 62703
Value f2486(Value s2_22900, double D10_22858, Value H6_22863, double i0_22860, double R5_22859) { 
double q2_22901 = std::floor((num(s2_22900) / D10_22858)); double f3_22902 = ((num(s2_22900) / D10_22858) - q2_22901);
return ({ Value t41116 = f2485(q2_22901, H6_22863, i0_22860, R5_22859); add(t41116, Value((({ Value t41115 = f2485((q2_22901 + 1.0), H6_22863, i0_22860, R5_22859); (num(t41115) - num(f2485(q2_22901, H6_22863, i0_22860, R5_22859))); }) * f3_22902))); });
}
// function 65702
Value w2543(const Call& c) { (void)c;   const Value front6_23149 = c.fn->held_()[0]; const Value t_23153 = c.fn->held_()[1];   
return listed({front6_23149, t_23153});
}
// function 69037
Value w2694(const Call& c) { (void)c;   const Value c2_24162 = c.fn->held_()[0];   
return ({ const Value t43841 = c2_24162; invoke(t43841, NM(182), SITE(27940), nullptr, uint32_t(0)); });
}
// function 72805
Value w2709(const Call& c) { (void)c;   const double a2_24326 = num(c.fn->held_()[0]); const double w_24327 = num(c.fn->held_()[1]); const double h4_24328 = num(c.fn->held_()[2]);  Value u_24345 = c[0]; 
return listed({Value((a2_24326 + (w_24327 * num(u_24345)))), Value(((h4_24328 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_24345) * M_PI) * 3.0))))))});
}
// function 73005
Value w2735(const Call& c) { (void)c;   const Value X_24502 = c.fn->held_()[0];  Value q3_24503 = c[0]; 
return Value(((equal(get(q3_24503, NM(57), SITE(28390)), TX(204)) && less(get(q3_24503, NM(139), SITE(28391)), Value(100.0), 0)) && (std::fabs((num(get(q3_24503, NM(78), SITE(28392))) - num(X_24502))) < 50.0)));
}
// Y 75373
Value w2783(const Call& c) { (void)c;   const Value P15_24754 = c.fn->held_()[0]; const double H6_24784 = num(c.fn->held_()[1]);  Value b_24790 = c[0]; 
return ({ const Value t45148 = P15_24754; ({ const Value t45149[] = {add(add(b_24790, Value(H6_24784)), Value(0.4))}; invoke(t45148, NM(271), SITE(28742), t45149, uint32_t(1)); }); });
}
// tarp 75908
Value w2820(const Call& c) { (void)c;     Value S37_25105 = c[0]; Value x_25106 = c[1]; Value w_25107 = c[2]; Value h4_25108 = c[3]; Value col_25109 = c[4]; Value t45778 = c[5]; if (t45778.undef()) t45778 = Value(object()); const Value t45779 = t45778; needObject(t45779); Value stripe_25110 = get(t45779, NM(632), SITE(29159)); Value t45780 = get(t45779, NM(445), SITE(29160)); if (t45780.undef()) t45780 = Value(0.25); Value slope2_25111 = t45780; 
const Value t45781 = S37_25105; needObject(t45781); Value P15_25112 = get(t45781, NM(794), SITE(29161)); Value mat5_25113 = get(t45781, NM(270), SITE(29162)); Value r_25114 = get(t45781, NM(158), SITE(29163));
(void)({ const Value t45782 = P15_25112; ({ const Value t45783[] = {listed({listed({listed({Value(((num(x_25106) - (num(w_25107) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_25106) - (num(w_25107) / 2.0)) + 0.1)), h4_25108})}), listed({listed({Value((num(add(x_25106, Value((num(w_25107) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_25106, Value((num(w_25107) / 2.0)))) - 0.1)), add(h4_25108, slope2_25111)})})}), get(S37_25105, NM(785), SITE(29164)), get(S37_25105, NM(679), SITE(29165))}; invoke(t45782, NM(276), SITE(29166), t45783, uint32_t(3)); }); });
Value top3_25115 = listed({listed({Value(((num(x_25106) - (num(w_25107) / 2.0)) - 0.3)), Value((num(h4_25108) - 0.16))}), listed({Value((num(x_25106) - (num(w_25107) / 2.0))), add(h4_25108, Value(0.12))}), listed({add(x_25106, Value((num(w_25107) * 0.1))), Value((num(add(h4_25108, Value((num(slope2_25111) * 0.6)))) - 0.05))}), listed({add(add(x_25106, Value((num(w_25107) / 2.0))), Value(0.1)), add(add(h4_25108, slope2_25111), Value(0.12))}), listed({add(add(x_25106, Value((num(w_25107) / 2.0))), Value(0.35)), Value((num(add(h4_25108, slope2_25111)) - 0.2))})}); Value low9_25116 = Value(array());
{ double e_25117 = 6.0;
for (; (e_25117 >= 0.0); (e_25117 = (e_25117 - 1.0))) {
(void)({ const Value t45785 = low9_25116; ({ const Value t45786[] = {listed({Value(({ double t45788 = ((num(x_25106) - (num(w_25107) / 2.0)) - 0.3); (t45788 + (({ Value t45787 = add(w_25107, Value(0.65)); (num(t45787) * e_25117); }) / 6.0)); })), Value(({ double t45792 = ({ double t45790 = ({ double t45789 = (num(h4_25108) - 0.18); (t45789 + (((num(slope2_25111) * e_25117) / 6.0) * 0.9)); }); (t45790 - (truthy(double(i32(e_25117) & i32(1.0))) ? 0.0 : 0.13)); }); (t45792 - (0.04 * num(({ const Value t45791[] = {Value((40.0 + e_25117))}; call(r_25114, undefined, t45791, uint32_t(1)); })))); }))})}; invoke(t45785, NM(2), SITE(29167), t45786, uint32_t(1)); }); });
} }
(void)({ const Value t45793 = P15_25112; ({ const Value t45794[] = {({ Arr* t45795 = array(2); spread(t45795, top3_25115); spread(t45795, low9_25116); Value{t45795}; }), ({ const Value t45796[] = {col_25109}; call(mat5_25113, undefined, t45796, uint32_t(1)); })}; invoke(t45793, NM(275), SITE(29168), t45794, uint32_t(2)); }); });
if (truthy(stripe_25110)) {
{ double e_25118 = 0.0;
for (; (e_25118 < 3.0); (e_25118 = (e_25118 + 1.0))) {
{
double a2_25119 = ({ double t45798 = (num(x_25106) - (num(w_25107) / 2.0)); (t45798 + (num(w_25107) * (0.08 + (e_25118 * 0.33)))); }); double b_25120 = (num(w_25107) * 0.15); Value y_25121 = add(h4_25108, Value((num(slope2_25111) * (0.08 + (e_25118 * 0.33)))));
(void)({ const Value t45799 = P15_25112; ({ const Value t45800[] = {listed({listed({Value(a2_25119), add(y_25121, Value(0.08))}), listed({Value((a2_25119 + b_25120)), add(y_25121, Value(0.1))}), listed({Value(((a2_25119 + b_25120) + 0.06)), Value((num(y_25121) - 0.24))}), listed({Value((a2_25119 - 0.04)), Value((num(y_25121) - 0.24))})}), ({ const Value t45801[] = {stripe_25110}; call(mat5_25113, undefined, t45801, uint32_t(1)); }), Value(false)}; invoke(t45799, NM(275), SITE(29169), t45800, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 77145
Value w2878(const Call& c) { (void)c;   const Value c2_25464 = c.fn->held_()[0]; const Value q2_25520 = c.fn->held_()[1]; const double a2_25518 = num(c.fn->held_()[2]);  Value p_25521 = c[0]; Value i_25522 = c[1]; 
return ({ const Value t46577 = c2_25464; const Value t46578 = element(t46577, (truthy(i_25522) ? TX(116) : TX(117))); ({ const Value t46579[] = {element(p_25521, 0.0), Value(({ Value t46582 = element(p_25521, 1.0); (num(t46582) - (({ double t46581 = (truthy(({ const Value t46580 = i_25522; !truthy(t46580) ? t46580 : Value(less(i_25522, Value((num(lengthOf(q2_25520, SITE(29636))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t46581 * Jmin(num(element(p_25521, 3.0)), 11.0)); }) * a2_25518)); }))}; call(t46578, t46577, t46579, uint32_t(2)); }); });
}
// function 77222
Value w2886(const Call& c) { (void)c;     Value q2_25603 = c[0]; 
return (({ Value t46856 = get(q2_25603, NM(76), SITE(29812)); !equal(t46856, ({ 0.0; undefined; })); }) ? listed({get(q2_25603, NM(78), SITE(29806)), get(q2_25603, NM(76), SITE(29807))}) : listed({Value(({ Value t46854 = get(q2_25603, NM(78), SITE(29808)); (num(t46854) - (equal(get(q2_25603, NM(57), SITE(29809)), TX(41)) ? 70.0 : 16.0)); })), ({ Value t46855 = get(q2_25603, NM(78), SITE(29810)); add(t46855, Value((equal(get(q2_25603, NM(57), SITE(29811)), TX(41)) ? 70.0 : 16.0))); })}));
}
// function 77362
Value w2903(const Call& c) { (void)c;   const Value c2_25692 = c.fn->held_()[0];  Value p_25724 = c[0]; Value i_25725 = c[1]; 
return ({ const Value t47016 = c2_25692; const Value t47017 = element(t47016, (truthy(i_25725) ? TX(116) : TX(117))); ({ const Value t47018[] = {element(p_25724, 0.0), Value((num(element(p_25724, 1.0)) - 0.5))}; call(t47017, t47016, t47018, uint32_t(2)); }); });
}
// oldstreet 79600
Value f2962(Value K_26267) { Globals& G = *now_; 
const Value t48256 = K_26267; needObject(t48256); Value world_26268 = get(t48256, NM(150), SITE(30580)); Value right_26269 = get(t48256, NM(327), SITE(30581)); Value box10_26270 = get(t48256, NM(113), SITE(30582)); Value PX_26271 = get(t48256, NM(323), SITE(30583)); Value PY_26272 = get(t48256, NM(324), SITE(30584)); Value f3_26273 = get(t48256, NM(202), SITE(30585)); Value dz_26274 = get(t48256, NM(314), SITE(30586)); Value s2_26275 = get(t48256, NM(78), SITE(30587)); Value around2_26276 = get(t48256, NM(218), SITE(30588)); Value clearOf_26277 = get(t48256, NM(332), SITE(30589)); Value c2_26278 = get(t48256, NM(160), SITE(30590)); double z_26279 = 60.0; double m3_26280 = (num(f3_26273) / num(add(Value(z_26279), dz_26274))); double G17_26281 = 6.4; double a2_26282 = std::floor(((num(s2_26275) - ((({ Value t48258 = ({ const Value t48257[] = {s2_26275, Value(z_26279)}; call(PX_26271, undefined, t48257, uint32_t(2)); }); (num(t48258) - num(get(box10_26270, NM(7), SITE(30591)))); }) + 40.0) / m3_26280)) / G17_26281)); double b_26283 = std::ceil((num(add(s2_26275, Value((((num(right_26269) - num(({ const Value t48259[] = {s2_26275, Value(z_26279)}; call(PX_26271, undefined, t48259, uint32_t(2)); }))) + 40.0) / m3_26280)))) / G17_26281)); Value mat5_26284 = ({ const Value t48260[] = {K_26267}; call(G.near6_2510, undefined, t48260, uint32_t(1)); }); Value ink2_26285 = ({ const Value t48261 = K_26267; ({ const Value t48262[] = {get(K_26267, NM(49), SITE(30592)), Value(0.7)}; invoke(t48261, NM(263), SITE(30593), t48262, uint32_t(2)); }); }); Value wide4_26286 = made(SHAPE(474), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t48263 = 0.9; set(c2_26278, NM(183), Value(t48263), SITE(30594)); t48263; });

{ Box* i_26290 = box(Value(a2_26282));
for (bool t48264 = false;; t48264 = true) { if (t48264) { i_26290 = box(i_26290->v); (i_26290->v = Value((num(i_26290->v) + 1.0)));
 } if (!less(i_26290->v, Value(b_26283), 2)) break;
{
double X_26291 = (num(i_26290->v) * G17_26281); Value r_26292 = Value(function(w2964, "r", 1, {world_26268, Value(reinterpret_cast<uint64_t>(i_26290), 0)}, 2));
if (truthy(({ const bool t48268 = (!truthy(f2963(X_26291, K_26267)) || !truthy(({ const Value t48265[] = {Value((X_26291 + 3.0)), Value(24.0)}; call(clearOf_26277, undefined, t48265, uint32_t(2)); }))); t48268 ? Value(t48268) : ({ const Value t48266 = around2_26276; ({ const Value t48267[] = {Value(function(w2965, "", 1, {Value(X_26291), wide4_26286}, 2))}; invoke(t48266, NM(56), SITE(30595), t48267, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_26293 = ({ const Value t48269[] = {K_26267, ({ const Value t48270[] = {Value(X_26291), Value(z_26279)}; call(PX_26271, undefined, t48270, uint32_t(2)); }), add(({ const Value t48271[] = {({ const Value t48272 = world_26268; ({ const Value t48273[] = {Value((X_26291 + 3.2))}; invoke(t48272, NM(42), SITE(30596), t48273, uint32_t(1)); }); }), Value(z_26279)}; call(PY_26272, undefined, t48271, uint32_t(2)); }), Value(2.0)), Value(m3_26280), ink2_26285}; call(G.pen5_2513, undefined, t48269, uint32_t(5)); });
if (less(f2964(Value(0.0), world_26268, i_26290), Value(0.93), 1)) {
{
(void)({ const Value t48274[] = {K_26267, P15_26293, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_26290->v)) & i32(63.0))), mat5_26284}; call(G.bougain_2608, undefined, t48274, uint32_t(8)); });
continue;
}
}
(void)f2957(K_26267, P15_26293, r_26292, mat5_26284, num(i_26290->v), G17_26281, X_26291);
}
} }
double L0_26288 = 21.0;
{ double i_26296 = std::floor(((num(get(K_26267, NM(148), SITE(30597))) - 30.0) / L0_26288));
for (; ({ double t48276 = i_26296; (t48276 <= std::ceil((num(add(get(K_26267, NM(149), SITE(30598)), Value(30.0))) / L0_26288))); }); (i_26296 = (i_26296 + 1.0))) {
{
double X_26297 = (i_26296 * L0_26288);
if ((((!truthy(f2963(X_26297, K_26267)) || !truthy(f2963((X_26297 + L0_26288), K_26267))) || !truthy(({ const Value t48277[] = {Value((X_26297 + (L0_26288 / 2.0))), Value(30.0)}; call(clearOf_26277, undefined, t48277, uint32_t(2)); }))) || less(({ const Value t48278[] = {get(world_26268, NM(137), SITE(30599)), Value(2440.0), Value(i_26296)}; call(G.hash_260, undefined, t48278, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_26298 = 56.0; double M7_26299 = (num(f3_26273) / num(add(Value(zz_26298), dz_26274))); Value P15_26300 = ({ const Value t48279[] = {K_26267, ({ const Value t48280[] = {Value(X_26297), Value(zz_26298)}; call(PX_26271, undefined, t48280, uint32_t(2)); }), ({ const Value t48281[] = {({ const Value t48282 = world_26268; ({ const Value t48283[] = {Value(X_26297)}; invoke(t48282, NM(42), SITE(30600), t48283, uint32_t(1)); }); }), Value(zz_26298)}; call(PY_26272, undefined, t48281, uint32_t(2)); }), Value(M7_26299), ink2_26285}; call(G.pen5_2513, undefined, t48279, uint32_t(5)); }); double y12_26301 = (({ Value t48290 = ({ const Value t48284[] = {({ const Value t48285 = world_26268; ({ const Value t48286[] = {Value(X_26297)}; invoke(t48285, NM(42), SITE(30601), t48286, uint32_t(1)); }); }), Value(zz_26298)}; call(PY_26272, undefined, t48284, uint32_t(2)); }); (num(t48290) - num(({ const Value t48287[] = {({ const Value t48288 = world_26268; ({ const Value t48289[] = {Value((X_26297 + L0_26288))}; invoke(t48288, NM(42), SITE(30602), t48289, uint32_t(1)); }); }), Value(zz_26298)}; call(PY_26272, undefined, t48287, uint32_t(2)); }))); }) / M7_26299); Value l_26302 = Value(array());
{ double e_26303 = 0.0;
for (; (e_26303 <= 10.0); (e_26303 = (e_26303 + 1.0))) {
(void)({ const Value t48292 = l_26302; ({ const Value t48293[] = {listed({Value(((L0_26288 * e_26303) / 10.0)), Value(({ double t48294 = (4.7 + ((y12_26301 * e_26303) / 10.0)); (t48294 - (1.1 * std::sin(((e_26303 / 10.0) * M_PI)))); }))})}; invoke(t48292, NM(2), SITE(30603), t48293, uint32_t(1)); }); });
} }
(void)({ const Value t48295 = P15_26300; ({ const Value t48296[] = {listed({l_26302}), ink2_26285, Value(0.8)}; invoke(t48295, NM(276), SITE(30604), t48296, uint32_t(3)); }); });
(void)({ const Value t48297 = P15_26300; ({ const Value t48298[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t48299[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_26284, undefined, t48299, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_26299)))}; invoke(t48297, NM(276), SITE(30605), t48298, uint32_t(3)); }); });
if ((!truthy(f2963((X_26297 + (2.0 * L0_26288)), K_26267)) || less(({ const Value t48300[] = {get(world_26268, NM(137), SITE(30606)), Value(2440.0), Value((i_26296 + 1.0))}; call(G.hash_260, undefined, t48300, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t48301 = P15_26300; ({ const Value t48302[] = {listed({listed({listed({Value(L0_26288), Value(y12_26301)}), listed({Value(L0_26288), Value((4.8 + y12_26301))})})}), ({ const Value t48303[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_26284, undefined, t48303, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_26299)))}; invoke(t48301, NM(276), SITE(30607), t48302, uint32_t(3)); }); });
}
{ double e_26304 = 1.0;
for (; (e_26304 < 10.0); (e_26304 = (e_26304 + 1.0))) {
(void)({ const Value t48305[] = {K_26267, P15_26300, element(element(l_26302, e_26304), 0.0), Value((num(element(element(l_26302, e_26304), 1.0)) - 0.38)), ({ Value t48308 = G.NEON3_2508; element(t48308, ({ Value t48307 = G.SILK_2607; element(t48307, Jmod(double(i32(({ double t48306 = (i_26296 * 3.0); (t48306 + e_26304); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2609, undefined, t48305, uint32_t(6)); });
} }
}
} }
return undefined;
}
// block4 79626
Value f2966(Value K_26305, Value P15_26306, Value r_26307, Value mat5_26308, double i_26309, double W9_26310, double X_26311) { Globals& G = *now_; 
const Value t48313 = K_26305; needObject(t48313); Value L3_26312 = get(t48313, NM(192), SITE(30613)); Value c2_26313 = get(t48313, NM(160), SITE(30614)); Value u_26314 = ({ const Value t48314[] = {Value(1.0)}; call(r_26307, undefined, t48314, uint32_t(1)); }); bool big3_26315 = less(get(P15_26306, NM(265), SITE(30615)), Value(4.0), 1);


if (less(u_26314, Value(0.3), 0)) {
{
double fl_26345 = (7.0 + double(i32((num(({ const Value t48315[] = {Value(2.0)}; call(r_26307, undefined, t48315, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_26346 = 3.05; double top3_26347 = (3.8 + (fl_26345 * h4_26346)); double w_26348 = (17.0 + (5.0 * num(({ const Value t48316[] = {Value(3.0)}; call(r_26307, undefined, t48316, uint32_t(1)); })))); double n3_26349 = (4.0 + double(i32((num(({ const Value t48317[] = {Value(4.0)}; call(r_26307, undefined, t48317, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall5_26350 = ({ const Value t48318[] = {({ Value t48320 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t48320, double(i32((num(({ const Value t48319[] = {Value(5.0)}; call(r_26307, undefined, t48319, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26308, undefined, t48318, uint32_t(1)); }); Value rim4_26351 = ({ const Value t48321[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_26308, undefined, t48321, uint32_t(1)); });
(void)({ const Value t48322 = P15_26306; ({ const Value t48323[] = {Value(1.0), Value(0.0), Value(w_26348), Value(top3_26347), wall5_26350}; invoke(t48322, NM(113), SITE(30616), t48323, uint32_t(5)); }); });
(void)f2968(1.0, w_26348, MISSING, i_26309, P15_26306, K_26305, L3_26312, big3_26315, X_26311);
(void)f2967(1.0, 3.8, w_26348, (fl_26345 * h4_26346), n3_26349, fl_26345, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_26309, c2_26313, P15_26306, K_26305, L3_26312);
Value l_26352 = Value(array()); Value ac_26353 = Value(array());
{ double e_26354 = 0.0;
for (; (e_26354 < fl_26345); (e_26354 = (e_26354 + 1.0))) {
{ double k_26355 = 0.0;
for (; (k_26355 < n3_26349); (k_26355 = (k_26355 + 1.0))) {
{
double a2_26356 = (1.0 + ((w_26348 * (k_26355 + 0.08)) / n3_26349)); double y_26357 = (3.8 + (e_26354 * h4_26346));
(void)({ const Value t48326 = l_26352; ({ const Value t48327[] = {listed({listed({Value(a2_26356), Value((y_26357 + 1.0))}), listed({Value((a2_26356 + ((w_26348 / n3_26349) * 0.84))), Value((y_26357 + 1.0))})}), listed({listed({Value(a2_26356), Value((y_26357 + 0.1))}), listed({Value((a2_26356 + ((w_26348 / n3_26349) * 0.84))), Value((y_26357 + 0.1))})})}; invoke(t48326, NM(2), SITE(30617), t48327, uint32_t(2)); }); });
if (less(({ const Value t48328[] = {Value(i_26309), Value(e_26354), Value((k_26355 + 20.0))}; call(G.hash_260, undefined, t48328, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48329 = ac_26353; ({ const Value t48330[] = {listed({Value((a2_26356 + ((w_26348 / n3_26349) * 0.7))), Value((y_26357 + 0.12))})}; invoke(t48329, NM(2), SITE(30618), t48330, uint32_t(1)); }); });
}
if ((big3_26315 && less(({ const Value t48331[] = {Value(i_26309), Value(e_26354), Value((k_26355 + 40.0))}; call(G.hash_260, undefined, t48331, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t48332 = P15_26306; ({ const Value t48333[] = {Value((a2_26356 + 0.3)), Value((y_26357 + 0.3)), Value(1.2), Value(0.8), ({ const Value t48334[] = {({ Value t48336 = G.FRUIT3_2571; element(t48336, Jmod(({ double t48335 = e_26354; (t48335 + k_26355); }), 5.0)); })}; call(mat5_26308, undefined, t48334, uint32_t(1)); }), Value(false)}; invoke(t48332, NM(113), SITE(30619), t48333, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t48337 = P15_26306; ({ const Value t48338[] = {l_26352, rim4_26351, Value(1.0)}; invoke(t48337, NM(276), SITE(30620), t48338, uint32_t(3)); }); });
(void)({ const Value t48339 = c2_26313; invoke(t48339, NM(180), SITE(30621), nullptr, uint32_t(0)); });
for (Walk t48340(ac_26353); t48340.next();) { const Value t48341 = listOf(t48340.now()); Value a2_26358 = element(t48341, 0.0); Value y_26359 = element(t48341, 1.0);
(void)({ const Value t48342 = c2_26313; ({ const Value t48343[] = {({ const Value t48344 = P15_26306; ({ const Value t48345[] = {a2_26358}; invoke(t48344, NM(114), SITE(30622), t48345, uint32_t(1)); }); }), ({ const Value t48346 = P15_26306; ({ const Value t48347[] = {add(y_26359, Value(0.6))}; invoke(t48346, NM(271), SITE(30623), t48347, uint32_t(1)); }); }), Value((0.85 * num(get(P15_26306, NM(265), SITE(30624))))), Value((0.6 * num(get(P15_26306, NM(265), SITE(30625)))))}; invoke(t48342, NM(245), SITE(30626), t48343, uint32_t(4)); }); });
}
(void)({ const Value t48349 = ({ const Value t48348[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_26308, undefined, t48348, uint32_t(1)); }); set(c2_26313, NM(27), t48349, SITE(30627)); t48349; });
(void)({ const Value t48350 = c2_26313; invoke(t48350, NM(182), SITE(30628), nullptr, uint32_t(0)); });
(void)({ const Value t48351 = P15_26306; ({ const Value t48352[] = {Value(2.4), Value(top3_26347), Value(3.0), Value(2.2), ({ const Value t48353[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_26308, undefined, t48353, uint32_t(1)); })}; invoke(t48351, NM(113), SITE(30629), t48352, uint32_t(5)); }); });
(void)({ const Value t48354 = P15_26306; ({ const Value t48355[] = {Value((w_26348 - 3.4)), Value(top3_26347), Value(2.4), Value(1.4), wall5_26350}; invoke(t48354, NM(113), SITE(30630), t48355, uint32_t(5)); }); });
if (less(({ const Value t48356[] = {Value(6.0)}; call(r_26307, undefined, t48356, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t48357 = P15_26306; ({ const Value t48358[] = {listed({listed({listed({Value((w_26348 - 2.0)), Value((top3_26347 + 1.4))}), listed({Value((w_26348 - 2.0)), Value((top3_26347 + 6.0))})})}), ({ const Value t48359[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_26308, undefined, t48359, uint32_t(1)); }), Value(1.2)}; invoke(t48357, NM(276), SITE(30631), t48358, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_26314, Value(0.52), 0)) {
{
double fl_26360 = (15.0 + double(i32((num(({ const Value t48360[] = {Value(2.0)}; call(r_26307, undefined, t48360, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_26361 = (7.0 + (fl_26360 * 3.6)); double w_26362 = (16.0 + (4.0 * num(({ const Value t48361[] = {Value(3.0)}; call(r_26307, undefined, t48361, uint32_t(1)); })))); double a2_26363 = (2.0 + (2.0 * num(({ const Value t48362[] = {Value(4.0)}; call(r_26307, undefined, t48362, uint32_t(1)); })))); Value glass3_26364 = ({ const Value t48363[] = {({ Value t48365 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t48365, double(i32((num(({ const Value t48364[] = {Value(5.0)}; call(r_26307, undefined, t48364, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26308, undefined, t48363, uint32_t(1)); }); Value q2_26365 = ({ Value t48368 = G.NEON3_2508; element(t48368, ({ Value t48367 = G.COLS3_2509; element(t48367, double(i32((num(({ const Value t48366[] = {Value(7.0)}; call(r_26307, undefined, t48366, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t48369 = P15_26306; ({ const Value t48370[] = {Value((a2_26363 - 1.6)), Value(0.0), Value((w_26362 + 3.2)), Value(7.0), ({ const Value t48371[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_26308, undefined, t48371, uint32_t(1)); })}; invoke(t48369, NM(113), SITE(30632), t48370, uint32_t(5)); }); });
(void)f2968((a2_26363 - 1.4), (w_26362 + 2.8), 4.4, i_26309, P15_26306, K_26305, L3_26312, big3_26315, X_26311);
(void)({ const Value t48372 = P15_26306; ({ const Value t48373[] = {Value(a2_26363), Value(7.0), Value(w_26362), Value((top3_26361 - 7.0)), glass3_26364}; invoke(t48372, NM(113), SITE(30633), t48373, uint32_t(5)); }); });
(void)f2967(a2_26363, 7.0, w_26362, (top3_26361 - 7.0), 6.0, fl_26360, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_26309, c2_26313, P15_26306, K_26305, L3_26312);
(void)({ const Value t48374 = P15_26306; ({ const Value t48375[] = {({ const Value t48376 = global(NM(175), SITE(30634)); ({ const Value t48377[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w2969, "", 2, {Value(a2_26363), Value(w_26362), Value(top3_26361)}, 2))}; invoke(t48376, NM(131), SITE(30635), t48377, uint32_t(2)); }); }), ({ const Value t48378 = K_26305; ({ const Value t48379[] = {get(K_26305, NM(49), SITE(30636)), Value(0.28)}; invoke(t48378, NM(263), SITE(30637), t48379, uint32_t(2)); }); }), Value(0.7)}; invoke(t48374, NM(276), SITE(30638), t48375, uint32_t(3)); }); });
if (less(({ const Value t48380[] = {Value(6.0)}; call(r_26307, undefined, t48380, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48381 = P15_26306; ({ const Value t48382[] = {listed({listed({Value(a2_26363), Value(top3_26361)}), listed({Value(a2_26363), Value((top3_26361 + 7.0))}), listed({Value((a2_26363 + (w_26362 * 0.6))), Value(top3_26361)})}), glass3_26364}; invoke(t48381, NM(275), SITE(30639), t48382, uint32_t(2)); }); });
} else {
(void)({ const Value t48383 = P15_26306; ({ const Value t48384[] = {Value((a2_26363 + (w_26362 * 0.2))), Value(top3_26361), Value((w_26362 * 0.6)), Value(5.0), glass3_26364}; invoke(t48383, NM(113), SITE(30640), t48384, uint32_t(5)); }); });
}
(void)({ const Value t48385[] = {K_26305, P15_26306, listed({listed({listed({Value(a2_26363), Value(7.0)}), listed({Value(a2_26363), Value(top3_26361)}), listed({Value((a2_26363 + w_26362)), Value(top3_26361)}), listed({Value((a2_26363 + w_26362)), Value(7.0)})})}), q2_26365, Value(1.4)}; call(G.tube4_2515, undefined, t48385, uint32_t(5)); });
if (less(get(L3_26312, NM(224), SITE(30641)), Value(0.01), 1)) {
{
(void)({ const Value t48388 = ({ const Value t48386 = K_26305; ({ const Value t48387[] = {G.RED12_2588, get(L3_26312, NM(224), SITE(30642))}; invoke(t48386, NM(263), SITE(30643), t48387, uint32_t(2)); }); }); set(c2_26313, NM(27), t48388, SITE(30644)); t48388; });
(void)({ const Value t48389 = c2_26313; ({ const Value t48390[] = {Value((num(({ const Value t48391 = P15_26306; ({ const Value t48392[] = {Value((a2_26363 + (w_26362 / 2.0)))}; invoke(t48391, NM(114), SITE(30645), t48392, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t48393 = P15_26306; ({ const Value t48394[] = {Value((top3_26361 + 7.4))}; invoke(t48393, NM(271), SITE(30646), t48394, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t48389, NM(46), SITE(30647), t48390, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_26314, Value(0.66), 0)) {
{
double top3_26368 = 21.0; Value wall5_26369 = ({ const Value t48395[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_26308, undefined, t48395, uint32_t(1)); });
(void)({ const Value t48396 = P15_26306; ({ const Value t48397[] = {Value(0.0), Value(0.0), Value((W9_26310 - 2.0)), Value(top3_26368), wall5_26369}; invoke(t48396, NM(113), SITE(30648), t48397, uint32_t(5)); }); });
(void)f2967(12.0, 5.4, (W9_26310 - 15.0), (top3_26368 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_26309, c2_26313, P15_26306, K_26305, L3_26312);
(void)({ const Value t48398 = P15_26306; ({ const Value t48399[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t48400[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_26308, undefined, t48400, uint32_t(1)); })}; invoke(t48398, NM(113), SITE(30649), t48399, uint32_t(5)); }); });
(void)({ const Value t48401[] = {K_26305, P15_26306, Value(function(w2970, "", 2, {Value(i_26309)}, 2))}; call(G.alive_1950, undefined, t48401, uint32_t(3)); });
(void)f2968(0.0, (W9_26310 - 2.0), 4.6, i_26309, P15_26306, K_26305, L3_26312, big3_26315, X_26311);
(void)({ const Value t48402 = P15_26306; ({ const Value t48403[] = {Value((-0.2)), Value(top3_26368), Value((W9_26310 - 1.6)), Value(0.7), ({ const Value t48404[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_26308, undefined, t48404, uint32_t(1)); })}; invoke(t48402, NM(113), SITE(30650), t48403, uint32_t(5)); }); });
for (Walk t48405(listed({Value(2.0), Value(9.0), Value(16.0)})); t48405.next();) { Value a2_26383 = t48405.now();
(void)({ const Value t48406[] = {K_26305, P15_26306, a2_26383, Value(7.5), Value((2.0 + double(i32(num(a2_26383)) & i32(3.0)))), ({ const Value t48407[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_26308, undefined, t48407, uint32_t(1)); })}; call(G.plant4_2563, undefined, t48406, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_26314, Value(0.94), 0)) {
{
{ Box* e_26384 = box(Value(0.0));
for (bool t48408 = false;; t48408 = true) { if (t48408) { e_26384 = box(e_26384->v); (e_26384->v = Value((num(e_26384->v) + 1.0)));
 } if (!less(e_26384->v, Value(4.0), 0)) break;
{
double G17_26385 = 5.2; Value rr2_26386 = Value(function(w2971, "rr2", 1, {K_26305, Value(i_26309), Value(reinterpret_cast<uint64_t>(e_26384), 0)}, 2));
if (less(f2971(Value(0.0), K_26305, i_26309, e_26384), Value(0.95), 1)) {
continue;
}
(void)({ Value t48414 = ({ const Value t48409[] = {K_26305, ({ const Value t48410 = P15_26306; ({ const Value t48411[] = {Value(((num(e_26384->v) * G17_26385) + 0.4))}; invoke(t48410, NM(114), SITE(30651), t48411, uint32_t(1)); }); }), ({ const Value t48412 = P15_26306; ({ const Value t48413[] = {Value(0.0)}; invoke(t48412, NM(271), SITE(30652), t48413, uint32_t(1)); }); }), get(P15_26306, NM(265), SITE(30653)), get(P15_26306, NM(269), SITE(30654))}; call(G.pen5_2513, undefined, t48409, uint32_t(5)); }); Value t48415 = add(Value((i_26309 * 5.0)), e_26384->v); f2927(K_26305, t48414, rr2_26386, mat5_26308, t48415, G17_26385, Value(((X_26311 + (num(e_26384->v) * G17_26385)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t48416[] = {Value(8.0)}; call(r_26307, undefined, t48416, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48417 = P15_26306; ({ const Value t48418[] = {Value(2.0), Value(0.0), Value((W9_26310 - 5.0)), Value(1.1), ({ const Value t48419[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_26308, undefined, t48419, uint32_t(1)); })}; invoke(t48417, NM(113), SITE(30655), t48418, uint32_t(5)); }); });
(void)({ const Value t48420[] = {K_26305, P15_26306, Value(3.0), Value(12.0), Value(3.0), ({ const Value t48421[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_26308, undefined, t48421, uint32_t(1)); })}; call(G.plant4_2563, undefined, t48420, uint32_t(6)); });
(void)({ const Value t48422 = P15_26306; ({ const Value t48423[] = {({ const Value t48424[] = {Value(double(i32(i_26309) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2527, undefined, t48424, uint32_t(7)); }), ({ const Value t48425[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_26308, undefined, t48425, uint32_t(1)); })}; invoke(t48422, NM(275), SITE(30656), t48423, uint32_t(2)); }); });
(void)({ const Value t48426 = P15_26306; ({ const Value t48427[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t48428[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_26308, undefined, t48428, uint32_t(1)); })}; invoke(t48426, NM(275), SITE(30657), t48427, uint32_t(2)); }); });
(void)({ const Value t48429 = P15_26306; ({ const Value t48430[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t48431[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_26308, undefined, t48431, uint32_t(1)); })}; invoke(t48429, NM(113), SITE(30658), t48430, uint32_t(5)); }); });
(void)({ const Value t48432 = P15_26306; ({ const Value t48433[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t48434[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_26308, undefined, t48434, uint32_t(1)); })}; invoke(t48432, NM(513), SITE(30659), t48433, uint32_t(2)); }); });
(void)({ const Value t48435[] = {K_26305, P15_26306, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2508, NM(24), SITE(30660)), Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t48435, uint32_t(6)); });
}
} else {
{
double fl_26388 = (8.0 + double(i32((num(({ const Value t48436[] = {Value(9.0)}; call(r_26307, undefined, t48436, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t48437 = P15_26306; ({ const Value t48438[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_26388 * 3.3)), ({ const Value t48439[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_26308, undefined, t48439, uint32_t(1)); })}; invoke(t48437, NM(113), SITE(30661), t48438, uint32_t(5)); }); });
(void)({ const Value t48440 = P15_26306; ({ const Value t48441[] = {({ const Value t48444 = ({ const Value t48442 = global(NM(175), SITE(30662)); ({ const Value t48443[] = {made(SHAPE(12), {Value(fl_26388)}), Value(function(w2972, "", 2, {}, 2))}; invoke(t48442, NM(131), SITE(30663), t48443, uint32_t(2)); }); }); ({ const Value t48445[] = {({ const Value t48446 = global(NM(175), SITE(30664)); ({ const Value t48447[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2973, "", 2, {Value(fl_26388)}, 2))}; invoke(t48446, NM(131), SITE(30665), t48447, uint32_t(2)); }); })}; invoke(t48444, NM(413), SITE(30666), t48445, uint32_t(1)); }); }), ({ const Value t48448[] = {K_26305, Value(0.28)}; call(G.shade5_2590, undefined, t48448, uint32_t(2)); }), Value(0.7)}; invoke(t48440, NM(276), SITE(30667), t48441, uint32_t(3)); }); });
(void)({ const Value t48449 = P15_26306; ({ const Value t48450[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_26388 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_26388 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_26388 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_26388 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_26388 * 3.3) + 11.0))})})}), ({ const Value t48451[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_26308, undefined, t48451, uint32_t(1)); }), Value(1.6)}; invoke(t48449, NM(276), SITE(30668), t48450, uint32_t(3)); }); });
if (less(get(L3_26312, NM(224), SITE(30669)), Value(0.01), 1)) {
(void)({ const Value t48452[] = {K_26305, P15_26306, listed({listed({Value(22.0), Value(((fl_26388 * 3.3) + 14.0))})}), G.RED12_2588, Value(1.0), Value(1.0)}; call(G.lampRow_2569, undefined, t48452, uint32_t(6)); });
}
}
}
return undefined;
}
// dress3 87119
Value f3066(Value K_27310, Value o_27311, Value z_27312, Value H6_27313) { Globals& G = *now_; 
if ((f2546(K_27310, o_27311, z_27312, H6_27313) || !truthy(({ const Value t50392 = G.DRESSED2_2806; ({ const Value t50393[] = {get(o_27311, NM(164), SITE(31803))}; invoke(t50392, NM(58), SITE(31804), t50393, uint32_t(1)); }); })))) {
return undefined;
}
const Value t50394 = K_27310; needObject(t50394); Value L3_27314 = get(t50394, NM(192), SITE(31805)); double id_27315 = std::fabs(num(({ const Value t50395 = get(o_27311, NM(50), SITE(31806)); truthy(t50395) ? t50395 : Value(0.0); })));
if (equal(get(o_27311, NM(164), SITE(31807)), TX(2126))) {
(void)f3067(1.0, Value(function(w3070, "", 3, {Value(id_27315)}, 2)), K_27310, o_27311, z_27312, H6_27313);
} else {
if (equal(get(o_27311, NM(164), SITE(31808)), TX(2127))) {
(void)f3067(1.0, Value(function(w3071, "", 3, {}, 2)), K_27310, o_27311, z_27312, H6_27313);
} else {
(void)f3067(0.0, Value(function(w3072, "", 3, {o_27311, Value(id_27315), L3_27314, z_27312, K_27310}, 2)), K_27310, o_27311, z_27312, H6_27313);
}
}
return undefined;
}
Value w3066(const Call& c) { (void)c;  return Value(f3066(c[0], c[1], c[2], c[3])); }
// spread3 87184
double f3080(double n3_27389, Box* i_27382, Value world_27370) { Globals& G = *now_; 
Value v_27390 = ({ double t50487 = ((num(i_27382->v) * 0.6180339887) * ((n3_27389 == 1.0) ? 1.0 : 2.0)); add(Value(t50487), ({ const Value t50486[] = {get(world_27370, NM(137), SITE(31891)), Value(2370.0), Value(n3_27389)}; call(G.hash_260, undefined, t50486, uint32_t(3)); })); });
return (num(v_27390) - std::floor(num(v_27390)));
}
// function 87236
Value w3086(const Call& c) { (void)c;   const double a2_27404 = num(c.fn->held_()[0]); const double w_27405 = num(c.fn->held_()[1]);  Value __27440 = c[0]; Value e_27441 = c[1]; 
return listed({listed({Value((a2_27404 + ((num(e_27441) * w_27405) / 4.0))), Value(0.5)}), listed({Value((a2_27404 + ((num(e_27441) * w_27405) / 4.0))), Value(3.1)})});
}
// garage3 87834
Value f3115(double h4_27726, Value q2_27727, Value P15_27714, double w_27723, Value mat5_27716, Value K_27713, Value L3_27720, Value i_27717) { Globals& G = *now_; 
(void)({ const Value t51330 = P15_27714; ({ const Value t51331[] = {Value(0.0), Value(0.0), Value(w_27723), Value(h4_27726), ({ const Value t51332[] = {q2_27727}; call(mat5_27716, undefined, t51332, uint32_t(1)); })}; invoke(t51330, NM(113), SITE(32280), t51331, uint32_t(5)); }); });
{ double y_27728 = 4.2;
for (; (y_27728 < (h4_27726 - 1.0)); (void)(y_27728 = (y_27728 + 2.9))) {
(void)({ const Value t51334 = P15_27714; ({ const Value t51335[] = {Value(0.5), Value(y_27728), Value((w_27723 - 1.0)), Value(1.3), ({ const Value t51336 = K_27713; ({ const Value t51337[] = {({ const Value t51338 = K_27713; ({ const Value t51339[] = {({ const Value t51340 = L3_27720; ({ const Value t51341[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t51340, NM(297), SITE(32281), t51341, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_27720, NM(224), SITE(32282)))))}; invoke(t51338, NM(264), SITE(32283), t51339, uint32_t(3)); }); })}; invoke(t51336, NM(263), SITE(32284), t51337, uint32_t(1)); }); }), Value(false)}; invoke(t51334, NM(113), SITE(32285), t51335, uint32_t(6)); }); });
} }
(void)({ const Value t51342 = P15_27714; ({ const Value t51343[] = {Value(1.0), Value(0.1), Value((w_27723 - 2.0)), Value(3.0), ({ const Value t51344[] = {K_27713, Value(0.3)}; call(G.glass_2830, undefined, t51344, uint32_t(2)); })}; invoke(t51342, NM(113), SITE(32286), t51343, uint32_t(5)); }); });
(void)({ double t51347 = (num(i_27717) * 3.0); f282(K_27713, P15_27714, Value(1.0), 0.1, (w_27723 - 2.0), 3.0, Value(t51347), ({ const Value t51345 = L3_27720; ({ const Value t51346[] = {Value(0.3), Value(0.7)}; invoke(t51345, NM(299), SITE(32287), t51346, uint32_t(2)); }); })); });
(void)({ const Value t51348 = P15_27714; ({ const Value t51349[] = {Value((w_27723 * 0.4)), Value(0.0), Value((w_27723 * 0.2)), Value(3.6), ({ const Value t51350[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_27716, undefined, t51350, uint32_t(1)); })}; invoke(t51348, NM(113), SITE(32288), t51349, uint32_t(5)); }); });
return undefined;
}
// function 87914
Value w3118(const Call& c) { (void)c;     Value __27775 = c[0]; Value e_27776 = c[1]; 
return listed({Value((3.0 + (num(e_27776) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_27776) * 1.6)))))});
}
// function 88011
Value w3125(const Call& c) { (void)c;   const Value w_27821 = c.fn->held_()[0];  Value __27847 = c[0]; Value e_27848 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_27848) * (num(w_27821) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_27848) * (num(w_27821) - 0.8)) / 9.0))), Value(2.35)})});
}
// tower4 89709
Value f3137(Value K_27937, Value P15_27938, double i_27939, double w_27940, double fl_27941) { Globals& G = *now_; 
const Value t51794 = K_27937; needObject(t51794); Value c2_27942 = get(t51794, NM(160), SITE(32482)); Value L3_27943 = get(t51794, NM(192), SITE(32483)); Value mat5_27945 = ({ const Value t51795[] = {K_27937}; call(G.near6_2510, undefined, t51795, uint32_t(1)); }); double F7_27946 = 3.25; double form2_27947 = double(i32((num(f3138(1.0, i_27939)) * 4.0)) | i32(0.0)); double y02_27948 = 8.0; double H6_27949 = (y02_27948 + (fl_27941 * F7_27946)); Value wall5_27950 = ({ const Value t51796[] = {((form2_27947 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t51797 = G.PASTEL_2751; element(t51797, double(i32((num(f3138(2.0, i_27939)) * 8.0)) | i32(0.0))); }))}; call(mat5_27945, undefined, t51796, uint32_t(1)); }); Value pale2_27951 = ({ const Value t51798[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27945, undefined, t51798, uint32_t(1)); }); Value glassy_27952 = ({ const Value t51799 = K_27937; ({ const Value t51800[] = {({ const Value t51801 = K_27937; ({ const Value t51802[] = {({ const Value t51803 = K_27937; ({ const Value t51804[] = {({ const Value t51805 = L3_27943; ({ const Value t51806[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t51805, NM(297), SITE(32484), t51806, uint32_t(1)); }); }), get(L3_27943, NM(303), SITE(32485)), Value(0.28)}; invoke(t51803, NM(264), SITE(32486), t51804, uint32_t(3)); }); }), get(L3_27943, NM(79), SITE(32487)), Value(0.1)}; invoke(t51801, NM(264), SITE(32488), t51802, uint32_t(3)); }); })}; invoke(t51799, NM(263), SITE(32489), t51800, uint32_t(1)); }); }); Value col_27953 = ({ Value t51808 = G.NEON3_2508; element(t51808, ({ Value t51807 = listed({TX(2140), TX(2142), TX(2141), TX(2143)}); element(t51807, double(i32((num(f3138(3.0, i_27939)) * 4.0)) | i32(0.0))); })); }); bool big3_27954 = less(get(P15_27938, NM(265), SITE(32490)), Value(2.4), 1);
(void)({ const Value t51809 = P15_27938; ({ const Value t51810[] = {Value((-1.6)), Value((-1.5)), Value((w_27940 + 3.2)), Value((y02_27948 + 1.5)), ({ const Value t51811[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_27945, undefined, t51811, uint32_t(1)); })}; invoke(t51809, NM(113), SITE(32491), t51810, uint32_t(5)); }); });
(void)({ const Value t51812 = P15_27938; ({ const Value t51813[] = {Value(0.6), Value(0.4), Value((w_27940 - 1.2)), Value(4.0), ({ const Value t51814 = K_27937; ({ const Value t51815[] = {({ const Value t51816 = K_27937; ({ const Value t51817[] = {({ const Value t51818 = L3_27943; ({ const Value t51819[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t51818, NM(297), SITE(32492), t51819, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t51820 = L3_27943; ({ const Value t51821[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51820, NM(132), SITE(32493), t51821, uint32_t(4)); }); }))))}; invoke(t51816, NM(264), SITE(32494), t51817, uint32_t(3)); }); })}; invoke(t51814, NM(263), SITE(32495), t51815, uint32_t(1)); }); })}; invoke(t51812, NM(113), SITE(32496), t51813, uint32_t(5)); }); });
(void)f282(K_27937, P15_27938, Value(0.6), 0.4, (w_27940 - 1.2), 4.0, Value(i_27939), ({ const Value t51822 = L3_27943; ({ const Value t51823[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51822, NM(132), SITE(32497), t51823, uint32_t(4)); }); }));
(void)({ const Value t51824 = P15_27938; ({ const Value t51825[] = {Value((-2.0)), Value((y02_27948 - 0.7)), Value((w_27940 + 4.0)), Value(0.9), pale2_27951}; invoke(t51824, NM(113), SITE(32498), t51825, uint32_t(5)); }); });
for (Walk t51826(listed({Value(0.06), Value(0.5), Value(0.94)})); t51826.next();) { Value e_27956 = t51826.now();
(void)({ Value t51833 = ({ const Value t51827[] = {K_27937, ({ const Value t51828 = P15_27938; ({ const Value t51829[] = {Value(0.0)}; invoke(t51828, NM(114), SITE(32499), t51829, uint32_t(1)); }); }), ({ const Value t51830 = P15_27938; ({ const Value t51831[] = {Value(y02_27948)}; invoke(t51830, NM(271), SITE(32500), t51831, uint32_t(1)); }); }), get(P15_27938, NM(265), SITE(32501)), get(P15_27938, NM(269), SITE(32502))}; call(G.pen5_2513, undefined, t51827, uint32_t(5)); }); double t51834 = (w_27940 * num(e_27956)); double t51835 = double(i32((i_27939 + (num(e_27956) * 9.0))) | i32(0.0)); f3061(K_27937, t51833, Value(t51834), Value(5.4), Value(t51835), ({ const Value t51832[] = {G.LEAF3_2874}; call(mat5_27945, undefined, t51832, uint32_t(1)); }), undefined); });
}
(void)({ const Value t51836 = P15_27938; ({ const Value t51837[] = {Value(0.0), Value(y02_27948), Value(w_27940), Value((H6_27949 - y02_27948)), wall5_27950}; invoke(t51836, NM(113), SITE(32503), t51837, uint32_t(5)); }); });
(void)({ const Value t51838 = P15_27938; ({ const Value t51839[] = {Value((w_27940 * 0.04)), Value(y02_27948), Value((w_27940 * 0.92)), Value((H6_27949 - y02_27948)), glassy_27952, Value(false)}; invoke(t51838, NM(113), SITE(32504), t51839, uint32_t(6)); }); });
if (less(get(L3_27943, NM(224), SITE(32505)), Value(0.01), 1)) {
{ double g_27957 = 0.0;
for (; (g_27957 < 7.0); (g_27957 = (g_27957 + 1.0))) {
{
Value on13_27958 = ({ const Value t51841 = L3_27943; ({ const Value t51842[] = {({ const Value t51843[] = {Value(i_27939), Value(g_27957), Value(5.0)}; call(G.hash_260, undefined, t51843, uint32_t(3)); }), ({ const Value t51844[] = {Value(i_27939), Value(g_27957), Value(6.0)}; call(G.hash_260, undefined, t51844, uint32_t(3)); })}; invoke(t51841, NM(299), SITE(32506), t51842, uint32_t(2)); }); });
if (less(on13_27958, Value(0.03), 0)) {
continue;
}
(void)({ const Value t51845 = c2_27942; invoke(t51845, NM(180), SITE(32507), nullptr, uint32_t(0)); });
double n3_27959 = 6.0;
{ double f3_27960 = 0.0;
for (; (f3_27960 < fl_27941); (f3_27960 = (f3_27960 + 1.0))) {
{ double e_27961 = 0.0;
for (; (e_27961 < n3_27959); (e_27961 = (e_27961 + 1.0))) {
if (({ double t51849 = double(i32((num(({ const Value t51848[] = {Value(i_27939), Value(f3_27960), Value(e_27961)}; call(G.hash_260, undefined, t51848, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t51849 == g_27957); })) {
(void)({ const Value t51850 = c2_27942; ({ const Value t51851[] = {({ const Value t51852 = P15_27938; ({ const Value t51853[] = {Value((w_27940 * (0.06 + ((e_27961 * 0.9) / n3_27959))))}; invoke(t51852, NM(114), SITE(32508), t51853, uint32_t(1)); }); }), ({ const Value t51854 = P15_27938; ({ const Value t51855[] = {Value(((y02_27948 + (f3_27960 * F7_27946)) + 2.7))}; invoke(t51854, NM(271), SITE(32509), t51855, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_27940 * 0.11) * num(get(P15_27938, NM(265), SITE(32510)))))), Value(Jmax(1.1, (2.0 * num(get(P15_27938, NM(265), SITE(32511))))))}; invoke(t51850, NM(245), SITE(32512), t51851, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t51858 = ({ const Value t51856 = K_27937; ({ const Value t51857[] = {((g_27957 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM19_2873), Value((0.84 * num(on13_27958)))}; invoke(t51856, NM(263), SITE(32513), t51857, uint32_t(2)); }); }); set(c2_27942, NM(27), t51858, SITE(32514)); t51858; });
(void)({ const Value t51859 = c2_27942; invoke(t51859, NM(182), SITE(32515), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t51860 = c2_27942; invoke(t51860, NM(180), SITE(32516), nullptr, uint32_t(0)); });
{ double f3_27962 = 0.0;
for (; (f3_27962 <= fl_27941); (f3_27962 = (f3_27962 + 1.0))) {
{
Value y_27963 = ({ const Value t51862 = P15_27938; ({ const Value t51863[] = {Value((y02_27948 + (f3_27962 * F7_27946)))}; invoke(t51862, NM(271), SITE(32517), t51863, uint32_t(1)); }); }); double q2_27964 = ({ double t51864 = (f3_27962 * 0.42); (t51864 + (num(f3138(4.0, i_27939)) * 6.0)); }); double a2_27965 = ((form2_27947 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_27964))))) : ((form2_27947 == 1.0) ? (-0.3) : ((form2_27947 == 2.0) ? (truthy(Jmod(double(i32(f3_27962) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_27966 = ((form2_27947 == 0.0) ? ((w_27940 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_27964 + 2.4)))))) : ((form2_27947 == 1.0) ? (w_27940 + 0.3) : ((form2_27947 == 2.0) ? (truthy(Jmod(double(i32(f3_27962) >> (u32(2.0) & 31)), 2.0)) ? (w_27940 + 0.2) : (w_27940 + 1.6)) : (w_27940 + 1.2))));
(void)({ const Value t51865 = c2_27942; ({ const Value t51866[] = {({ const Value t51867 = P15_27938; ({ const Value t51868[] = {Value(a2_27965)}; invoke(t51867, NM(114), SITE(32518), t51868, uint32_t(1)); }); }), y_27963}; invoke(t51865, NM(187), SITE(32519), t51866, uint32_t(2)); }); });
(void)({ const Value t51869 = c2_27942; ({ const Value t51870[] = {({ const Value t51871 = P15_27938; ({ const Value t51872[] = {Value(b_27966)}; invoke(t51871, NM(114), SITE(32520), t51872, uint32_t(1)); }); }), y_27963}; invoke(t51869, NM(186), SITE(32521), t51870, uint32_t(2)); }); });
}
} }
(void)({ const Value t51873 = pale2_27951; set(c2_27942, NM(179), t51873, SITE(32522)); t51873; });
(void)({ const double t51874 = Jmax(1.1, (0.5 * num(get(P15_27938, NM(265), SITE(32523))))); set(c2_27942, NM(183), Value(t51874), SITE(32524)); t51874; });
(void)({ const Value t51875 = c2_27942; invoke(t51875, NM(184), SITE(32525), nullptr, uint32_t(0)); });
if (big3_27954) {
{
(void)({ const double t51876 = 0.7; set(c2_27942, NM(183), Value(t51876), SITE(32526)); t51876; });
(void)({ const Value t51879 = ({ const Value t51877 = K_27937; ({ const Value t51878[] = {get(K_27937, NM(49), SITE(32527)), Value(0.3)}; invoke(t51877, NM(263), SITE(32528), t51878, uint32_t(2)); }); }); set(c2_27942, NM(179), t51879, SITE(32529)); t51879; });
(void)({ const Value t51880 = c2_27942; invoke(t51880, NM(180), SITE(32530), nullptr, uint32_t(0)); });
{ double f3_27967 = 0.0;
for (; (f3_27967 < fl_27941); (f3_27967 = (f3_27967 + 1.0))) {
{
Value y_27968 = ({ const Value t51882 = P15_27938; ({ const Value t51883[] = {Value(((y02_27948 + (f3_27967 * F7_27946)) + 1.15))}; invoke(t51882, NM(271), SITE(32531), t51883, uint32_t(1)); }); });
(void)({ const Value t51884 = c2_27942; ({ const Value t51885[] = {({ const Value t51886 = P15_27938; ({ const Value t51887[] = {Value((-0.2))}; invoke(t51886, NM(114), SITE(32532), t51887, uint32_t(1)); }); }), y_27968}; invoke(t51884, NM(187), SITE(32533), t51885, uint32_t(2)); }); });
(void)({ const Value t51888 = c2_27942; ({ const Value t51889[] = {({ const Value t51890 = P15_27938; ({ const Value t51891[] = {Value((w_27940 * 0.3))}; invoke(t51890, NM(114), SITE(32534), t51891, uint32_t(1)); }); }), y_27968}; invoke(t51888, NM(186), SITE(32535), t51889, uint32_t(2)); }); });
(void)({ const Value t51892 = c2_27942; ({ const Value t51893[] = {({ const Value t51894 = P15_27938; ({ const Value t51895[] = {Value((w_27940 * 0.68))}; invoke(t51894, NM(114), SITE(32536), t51895, uint32_t(1)); }); }), y_27968}; invoke(t51892, NM(187), SITE(32537), t51893, uint32_t(2)); }); });
(void)({ const Value t51896 = c2_27942; ({ const Value t51897[] = {({ const Value t51898 = P15_27938; ({ const Value t51899[] = {Value((w_27940 + 0.2))}; invoke(t51898, NM(114), SITE(32538), t51899, uint32_t(1)); }); }), y_27968}; invoke(t51896, NM(186), SITE(32539), t51897, uint32_t(2)); }); });
}
} }
(void)({ const Value t51900 = c2_27942; invoke(t51900, NM(184), SITE(32540), nullptr, uint32_t(0)); });
}
}
if (!(form2_27947 == 1.0)) {
(void)({ const Value t51901 = P15_27938; ({ const Value t51902[] = {Value((w_27940 * 0.44)), Value(y02_27948), Value((w_27940 * 0.1)), Value(((H6_27949 - y02_27948) + 2.0)), wall5_27950}; invoke(t51901, NM(113), SITE(32541), t51902, uint32_t(5)); }); });
}
if ((form2_27947 == 1.0)) {
{
(void)({ const Value t51903 = P15_27938; ({ const Value t51904[] = {listed({listed({Value(0.0), Value(H6_27949)}), listed({Value((w_27940 * 0.2)), Value((H6_27949 + 3.4))}), listed({Value(w_27940), Value((H6_27949 + 6.4))}), listed({Value(w_27940), Value(H6_27949)})}), wall5_27950}; invoke(t51903, NM(275), SITE(32542), t51904, uint32_t(2)); }); });
(void)({ const Value t51905 = P15_27938; ({ const Value t51906[] = {listed({listed({Value((w_27940 * 0.08)), Value((H6_27949 + 0.5))}), listed({Value((w_27940 * 0.22)), Value((H6_27949 + 2.8))}), listed({Value((w_27940 * 0.94)), Value((H6_27949 + 5.4))}), listed({Value((w_27940 * 0.94)), Value((H6_27949 + 0.5))})}), glassy_27952}; invoke(t51905, NM(275), SITE(32543), t51906, uint32_t(2)); }); });
}
} else {
if ((form2_27947 == 3.0)) {
{ double e_27969 = 0.0;
for (; (e_27969 < 3.0); (e_27969 = (e_27969 + 1.0))) {
(void)({ const Value t51908 = P15_27938; ({ const Value t51909[] = {Value((w_27940 * (0.12 + (0.1 * e_27969)))), Value((H6_27949 + (e_27969 * 3.0))), Value((w_27940 * (0.76 - (0.2 * e_27969)))), Value(3.0), (truthy(double(i32(e_27969) & i32(1.0))) ? pale2_27951 : wall5_27950)}; invoke(t51908, NM(113), SITE(32544), t51909, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51910 = P15_27938; ({ const Value t51911[] = {Value((w_27940 * 0.2)), Value(H6_27949), Value((w_27940 * 0.6)), Value(4.4), pale2_27951}; invoke(t51910, NM(113), SITE(32545), t51911, uint32_t(5)); }); });
}
}
if (less(get(L3_27943, NM(224), SITE(32546)), Value(0.01), 1)) {
{
(void)({ const Value t51912[] = {K_27937, P15_27938, ((form2_27947 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_27949 + 0.3))}), listed({Value((w_27940 * 0.2)), Value((H6_27949 + 3.7))}), listed({Value(w_27940), Value((H6_27949 + 6.7))})})}) : listed({listed({listed({Value((w_27940 * 0.1)), Value((H6_27949 + 0.4))}), listed({Value((w_27940 * 0.9)), Value((H6_27949 + 0.4))})}), listed({listed({Value((w_27940 * 0.44)), Value(y02_27948)}), listed({Value((w_27940 * 0.44)), Value(H6_27949)})})})), col_27953, Value(1.3), ({ const Value t51913 = L3_27943; ({ const Value t51914[] = {f3138(7.0, i_27939), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51913, NM(132), SITE(32547), t51914, uint32_t(4)); }); })}; call(G.tube4_2515, undefined, t51912, uint32_t(6)); });
(void)({ const Value t51915 = P15_27938; ({ const Value t51916[] = {Value((w_27940 * 0.5)), Value((H6_27949 + ((form2_27947 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t51917 = K_27937; ({ const Value t51918[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_27943, NM(224), SITE(32548))}; invoke(t51917, NM(263), SITE(32549), t51918, uint32_t(2)); }); }), Value(false)}; invoke(t51915, NM(262), SITE(32550), t51916, uint32_t(5)); }); });
}
}
return undefined;
}
// function 91035
Value w3158(const Call& c) { (void)c;     Value a2_28127 = c[0]; Value b_28128 = c[1]; 
return Value(({ Value t52516 = get(b_28128, NM(78), SITE(32972)); (num(t52516) - num(get(a2_28127, NM(78), SITE(32973)))); }));
}
// function 92538
Value w3179(const Call& c) { (void)c;     Value v_28272 = c[0]; 
return Value((num(v_28272) * 0.7));
}
// function 93394
Value w3282(const Call& c) { (void)c;   const Value K_28857 = c.fn->held_()[0]; const Value Q6_28858 = c.fn->held_()[1]; const Value U2_28859 = c.fn->held_()[2]; const double X_28864 = num(c.fn->held_()[3]); const Value i_28862 = c.fn->held_()[4];   
return f3288(K_28857, Q6_28858, U2_28859, Value(X_28864), i_28862);
}
// pave 94067
Value f3346(Value K_29328, Value h4_29329) { Globals& G = *now_; 
const Value t55249 = K_29328; needObject(t55249); Value c2_29330 = get(t55249, NM(160), SITE(34650)); Value PX_29331 = get(t55249, NM(323), SITE(34651)); Value PY_29332 = get(t55249, NM(324), SITE(34652)); Value world_29333 = get(t55249, NM(150), SITE(34653)); Value bot_29334 = get(t55249, NM(321), SITE(34654)); Value L3_29335 = get(t55249, NM(192), SITE(34655));
if (({ double t55252 = ({ Value t55250 = get(h4_29329, NM(127), SITE(34656)); Jmin(num(t55250), num(get(K_29328, NM(149), SITE(34657)))); }); (t55252 <= ({ Value t55251 = get(h4_29329, NM(126), SITE(34658)); Jmax(num(t55251), num(get(K_29328, NM(148), SITE(34659)))); })); })) {
return undefined;
}
if (equal(get(h4_29329, NM(57), SITE(34660)), TX(349))) {
{
(void)({ const Value t55253 = c2_29330; invoke(t55253, NM(35), SITE(34661), nullptr, uint32_t(0)); });
for (Walk t55254(get(K_29328, NM(218), SITE(34662))); t55254.next();) { Value q2_29336 = t55254.now();
{
if ((((!equal(get(q2_29336, NM(57), SITE(34663)), TX(41)) && !equal(get(q2_29336, NM(57), SITE(34664)), TX(42))) || ({ Value t55255 = get(q2_29336, NM(78), SITE(34665)); less(t55255, get(h4_29329, NM(126), SITE(34666)), 0); })) || ({ Value t55256 = get(q2_29336, NM(78), SITE(34667)); less(t55256, get(h4_29329, NM(127), SITE(34668)), 1); }))) {
continue;
}
double R5_29337 = 222.0; double n3_29338 = 74.0;
if ((({ Value t55257 = add(get(q2_29336, NM(78), SITE(34669)), Value(R5_29337)); less(t55257, get(K_29328, NM(148), SITE(34670)), 0); }) || ({ double t55258 = (num(get(q2_29336, NM(78), SITE(34671))) - R5_29337); less(Value(t55258), get(K_29328, NM(149), SITE(34672)), 1); }))) {
continue;
}
(void)({ const Value t55259 = c2_29330; invoke(t55259, NM(180), SITE(34673), nullptr, uint32_t(0)); });
(void)({ const Value t55260 = c2_29330; ({ const Value t55261[] = {Value((num(get(get(K_29328, NM(113), SITE(34674)), NM(7), SITE(34675))) - 40.0)), Value((num(get(get(K_29328, NM(113), SITE(34676)), NM(8), SITE(34677))) - 40.0)), Value((({ Value t55262 = get(K_29328, NM(327), SITE(34678)); (num(t55262) - num(get(get(K_29328, NM(113), SITE(34679)), NM(7), SITE(34680)))); }) + 80.0)), Value(((num(bot_29334) - num(get(get(K_29328, NM(113), SITE(34681)), NM(8), SITE(34682)))) + 80.0))}; invoke(t55260, NM(245), SITE(34683), t55261, uint32_t(4)); }); });
(void)({ const Value t55263 = c2_29330; ({ const Value t55264[] = {({ const Value t55265[] = {Value((num(get(q2_29336, NM(78), SITE(34684))) - R5_29337)), Value(28.2)}; call(PX_29331, undefined, t55265, uint32_t(2)); }), ({ const Value t55266[] = {({ const Value t55267 = world_29333; ({ const Value t55268[] = {Value((num(get(q2_29336, NM(78), SITE(34685))) - R5_29337))}; invoke(t55267, NM(42), SITE(34686), t55268, uint32_t(1)); }); }), Value(28.2)}; call(PY_29332, undefined, t55266, uint32_t(2)); })}; invoke(t55263, NM(187), SITE(34687), t55264, uint32_t(2)); }); });
{ double i_29342 = 0.0;
for (; (i_29342 <= n3_29338); (i_29342 = (i_29342 + 1.0))) {
(void)f3347(Value(({ double t55270 = (num(get(q2_29336, NM(78), SITE(34688))) - R5_29337); (t55270 + (((2.0 * R5_29337) * i_29342) / n3_29338)); })), 28.2, c2_29330, PX_29331, PY_29332, world_29333);
} }
{ double i_29343 = n3_29338;
for (; (i_29343 >= 0.0); (i_29343 = (i_29343 - 1.0))) {
{
double d_29344 = ((-R5_29337) + (((2.0 * R5_29337) * i_29343) / n3_29338));
(void)({ Value t55273 = add(get(q2_29336, NM(78), SITE(34689)), Value(d_29344)); f3347(t55273, Jmin(28.2, num(({ const Value t55272[] = {Value(d_29344)}; call(G.tarmac_1355, undefined, t55272, uint32_t(1)); }))), c2_29330, PX_29331, PY_29332, world_29333); });
}
} }
(void)({ const Value t55274 = c2_29330; invoke(t55274, NM(185), SITE(34690), nullptr, uint32_t(0)); });
(void)({ const Value t55275 = c2_29330; ({ const Value t55276[] = {TX(284)}; invoke(t55275, NM(317), SITE(34691), t55276, uint32_t(1)); }); });
}
}
}
}
{
double a2_29345 = ({ Value t55277 = get(h4_29329, NM(126), SITE(34692)); Jmax(num(t55277), num(get(K_29328, NM(148), SITE(34693)))); }); double b_29346 = ({ Value t55278 = get(h4_29329, NM(127), SITE(34694)); Jmin(num(t55278), num(get(K_29328, NM(149), SITE(34695)))); });
if ((b_29346 <= a2_29345)) {
return undefined;
}
double zb_29347 = ({ double t55280 = Jmax(4.0, ({ double t55279 = (4.6 * num(get(K_29328, NM(202), SITE(34696)))); (t55279 / Jmax(1.0, (num(bot_29334) - num(get(K_29328, NM(776), SITE(34697)))))); })); (t55280 - num(get(K_29328, NM(314), SITE(34698)))); }); Value col_29348 = ({ Value t55281 = made(SHAPE(520), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t55281, get(h4_29329, NM(57), SITE(34699))); }); double n3_29349 = Jmax(2.0, std::ceil(((b_29346 - a2_29345) / 8.0)));
(void)({ const Value t55282 = c2_29330; invoke(t55282, NM(180), SITE(34700), nullptr, uint32_t(0)); });
{ double i_29351 = 0.0;
for (; (i_29351 <= n3_29349); (i_29351 = (i_29351 + 1.0))) {
{
Value X_29352 = ({ const Value t55284[] = {Value(a2_29345), Value(b_29346), Value((i_29351 / n3_29349))}; call(G.mix3_257, undefined, t55284, uint32_t(3)); });
(void)({ const Value t55285 = c2_29330; ({ const Value t55286[] = {({ const Value t55287[] = {X_29352, Value(28.1)}; call(PX_29331, undefined, t55287, uint32_t(2)); }), ({ const Value t55288[] = {add(({ const Value t55289 = world_29333; ({ const Value t55290[] = {X_29352}; invoke(t55289, NM(42), SITE(34701), t55290, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_29332, undefined, t55288, uint32_t(2)); })}; invoke(t55285, NM(186), SITE(34702), t55286, uint32_t(2)); }); });
}
} }
(void)({ const Value t55291 = c2_29330; ({ const Value t55292[] = {({ const Value t55293[] = {Value(b_29346), Value(zb_29347)}; call(PX_29331, undefined, t55293, uint32_t(2)); }), add(bot_29334, Value(2.0))}; invoke(t55291, NM(186), SITE(34703), t55292, uint32_t(2)); }); });
(void)({ const Value t55294 = c2_29330; ({ const Value t55295[] = {({ const Value t55296[] = {Value(a2_29345), Value(zb_29347)}; call(PX_29331, undefined, t55296, uint32_t(2)); }), add(bot_29334, Value(2.0))}; invoke(t55294, NM(186), SITE(34704), t55295, uint32_t(2)); }); });
(void)({ const Value t55297 = c2_29330; invoke(t55297, NM(185), SITE(34705), nullptr, uint32_t(0)); });
(void)({ const Value t55304 = ({ const Value t55298 = K_29328; ({ const Value t55299[] = {({ const Value t55300 = K_29328; ({ const Value t55301[] = {({ const Value t55302 = L3_29335; ({ const Value t55303[] = {col_29348}; invoke(t55302, NM(297), SITE(34706), t55303, uint32_t(1)); }); }), get(L3_29335, NM(79), SITE(34707)), Value(0.12)}; invoke(t55300, NM(264), SITE(34708), t55301, uint32_t(3)); }); })}; invoke(t55298, NM(263), SITE(34709), t55299, uint32_t(1)); }); }); set(c2_29330, NM(27), t55304, SITE(34710)); t55304; });
(void)({ const Value t55305 = c2_29330; invoke(t55305, NM(182), SITE(34711), nullptr, uint32_t(0)); });
(void)({ const Value t55306 = c2_29330; invoke(t55306, NM(35), SITE(34712), nullptr, uint32_t(0)); });
(void)({ const Value t55307 = c2_29330; invoke(t55307, NM(317), SITE(34713), nullptr, uint32_t(0)); });
for (Walk t55308(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t55310 = made(SHAPE(520), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t55310, get(h4_29329, NM(57), SITE(34714))); })})})); t55308.next();) { const Value t55309 = listOf(t55308.now()); Value z0_29353 = element(t55309, 0.0); Value z1_29354 = element(t55309, 1.0); Value q2_29355 = element(t55309, 2.0);
{
if (less(add(z1_29354, get(K_29328, NM(314), SITE(34715))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t55311 = c2_29330; invoke(t55311, NM(180), SITE(34716), nullptr, uint32_t(0)); });
(void)({ const Value t55312 = c2_29330; ({ const Value t55313[] = {({ const Value t55314[] = {Value(a2_29345), z0_29353}; call(PX_29331, undefined, t55314, uint32_t(2)); }), ({ const Value t55315[] = {({ const Value t55316 = world_29333; ({ const Value t55317[] = {Value(a2_29345)}; invoke(t55316, NM(42), SITE(34717), t55317, uint32_t(1)); }); }), z0_29353}; call(PY_29332, undefined, t55315, uint32_t(2)); })}; invoke(t55312, NM(187), SITE(34718), t55313, uint32_t(2)); }); });
{ double i_29356 = 1.0;
for (; (i_29356 <= n3_29349); (i_29356 = (i_29356 + 1.0))) {
{
Value X_29357 = ({ const Value t55319[] = {Value(a2_29345), Value(b_29346), Value((i_29356 / n3_29349))}; call(G.mix3_257, undefined, t55319, uint32_t(3)); });
(void)({ const Value t55320 = c2_29330; ({ const Value t55321[] = {({ const Value t55322[] = {X_29357, z0_29353}; call(PX_29331, undefined, t55322, uint32_t(2)); }), ({ const Value t55323[] = {({ const Value t55324 = world_29333; ({ const Value t55325[] = {X_29357}; invoke(t55324, NM(42), SITE(34719), t55325, uint32_t(1)); }); }), z0_29353}; call(PY_29332, undefined, t55323, uint32_t(2)); })}; invoke(t55320, NM(186), SITE(34720), t55321, uint32_t(2)); }); });
}
} }
{ double i_29358 = n3_29349;
for (; (i_29358 >= 0.0); (i_29358 = (i_29358 - 1.0))) {
{
Value X_29359 = ({ const Value t55327[] = {Value(a2_29345), Value(b_29346), Value((i_29358 / n3_29349))}; call(G.mix3_257, undefined, t55327, uint32_t(3)); });
(void)({ const Value t55328 = c2_29330; ({ const Value t55329[] = {({ const Value t55330[] = {X_29359, z1_29354}; call(PX_29331, undefined, t55330, uint32_t(2)); }), ({ const Value t55331[] = {({ const Value t55332 = world_29333; ({ const Value t55333[] = {X_29359}; invoke(t55332, NM(42), SITE(34721), t55333, uint32_t(1)); }); }), z1_29354}; call(PY_29332, undefined, t55331, uint32_t(2)); })}; invoke(t55328, NM(186), SITE(34722), t55329, uint32_t(2)); }); });
}
} }
(void)({ const Value t55334 = c2_29330; invoke(t55334, NM(185), SITE(34723), nullptr, uint32_t(0)); });
(void)({ const Value t55341 = ({ const Value t55335 = K_29328; ({ const Value t55336[] = {({ const Value t55337 = K_29328; ({ const Value t55338[] = {({ const Value t55339 = L3_29335; ({ const Value t55340[] = {q2_29355}; invoke(t55339, NM(297), SITE(34724), t55340, uint32_t(1)); }); }), get(L3_29335, NM(79), SITE(34725)), Value(0.14)}; invoke(t55337, NM(264), SITE(34726), t55338, uint32_t(3)); }); })}; invoke(t55335, NM(263), SITE(34727), t55336, uint32_t(1)); }); }); set(c2_29330, NM(27), t55341, SITE(34728)); t55341; });
(void)({ const Value t55342 = c2_29330; invoke(t55342, NM(182), SITE(34729), nullptr, uint32_t(0)); });
}
}
double calm2_29350 = (1.0 - num(({ const Value t55343[] = {Value((num(get(K_29328, NM(398), SITE(34730))) / 1.1))}; call(G.clamp4_256, undefined, t55343, uint32_t(1)); })));
if ((calm2_29350 > 0.04)) {
{
(void)({ const Value t55344 = c2_29330; invoke(t55344, NM(180), SITE(34731), nullptr, uint32_t(0)); });
{ double X_29360 = (std::ceil((a2_29345 / 3.0)) * 3.0);
for (; (X_29360 < b_29346); (void)(X_29360 = (X_29360 + 3.0))) {
{
(void)({ const Value t55346 = c2_29330; ({ const Value t55347[] = {({ const Value t55348[] = {Value(X_29360), Value(28.0)}; call(PX_29331, undefined, t55348, uint32_t(2)); }), ({ const Value t55349[] = {({ const Value t55350 = world_29333; ({ const Value t55351[] = {Value(X_29360)}; invoke(t55350, NM(42), SITE(34732), t55351, uint32_t(1)); }); }), Value(28.0)}; call(PY_29332, undefined, t55349, uint32_t(2)); })}; invoke(t55346, NM(187), SITE(34733), t55347, uint32_t(2)); }); });
(void)({ const Value t55352 = c2_29330; ({ const Value t55353[] = {({ const Value t55354[] = {Value(X_29360), Value(24.7)}; call(PX_29331, undefined, t55354, uint32_t(2)); }), ({ const Value t55355[] = {({ const Value t55356 = world_29333; ({ const Value t55357[] = {Value(X_29360)}; invoke(t55356, NM(42), SITE(34734), t55357, uint32_t(1)); }); }), Value(24.7)}; call(PY_29332, undefined, t55355, uint32_t(2)); })}; invoke(t55352, NM(186), SITE(34735), t55353, uint32_t(2)); }); });
}
} }
(void)({ const Value t55360 = ({ const Value t55358 = K_29328; ({ const Value t55359[] = {get(K_29328, NM(49), SITE(34736)), Value((0.2 * calm2_29350))}; invoke(t55358, NM(263), SITE(34737), t55359, uint32_t(2)); }); }); set(c2_29330, NM(179), t55360, SITE(34738)); t55360; });
(void)({ const double t55361 = 0.8; set(c2_29330, NM(183), Value(t55361), SITE(34739)); t55361; });
(void)({ const Value t55362 = c2_29330; invoke(t55362, NM(184), SITE(34740), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55363 = c2_29330; invoke(t55363, NM(40), SITE(34741), nullptr, uint32_t(0)); });
}
if (equal(get(h4_29329, NM(57), SITE(34742)), TX(349))) {
(void)({ const Value t55364 = c2_29330; invoke(t55364, NM(40), SITE(34743), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 94361
Value w3389(const Call& c) { (void)c;   const Value cl_29549 = c.fn->held_()[0];  Value x_29559 = c[0]; Value e_29560 = c[1]; Value y_29561 = c[2]; 
return ({ const Value t55728 = ({ const Value t55727[] = {x_29559, e_29560, y_29561}; call(cl_29549, undefined, t55727, uint32_t(3)); }); ({ const Value t55729[] = {Value(function(w3390, "", 0, {e_29560}, 2))}; invoke(t55728, NM(16), SITE(35007), t55729, uint32_t(1)); }); });
}
// function 98171
Value w3529(const Call& c) { (void)c;   const Value c2_30657 = c.fn->held_()[0]; const Value x_30668 = c.fn->held_()[1]; const double u_30669 = num(c.fn->held_()[2]); const Value far7_30664 = c.fn->held_()[3]; const Value base10_30672 = c.fn->held_()[4];  Value r_30706 = c[0]; Value i_30707 = c[1]; 
return ({ const Value t58188 = c2_30657; const Value t58189 = element(t58188, (truthy(i_30707) ? TX(116) : TX(117))); ({ const Value t58190[] = {add(x_30668, Value((num(r_30706) * u_30669))), Value((f3525((f3526(r_30706, far7_30664) - 380.0), base10_30672, u_30669) - 0.3))}; call(t58189, t58188, t58190, uint32_t(2)); }); });
}
// wood4 98393
Value f3547(double e_30915, Value W_2_30892, Value world_30882) { 
Value v_30916 = ({ const Value t58636 = W_2_30892; ({ const Value t58637[] = {Value(e_30915)}; invoke(t58636, NM(197), SITE(36752), t58637, uint32_t(1)); }); });
if (({ Value t58638 = v_30916; equal(t58638, ({ 0.0; undefined; })); })) {
(void)({ const Value t58639 = W_2_30892; ({ const Value t58640[] = {Value(e_30915), (v_30916 = ({ const Value t58641 = world_30882; ({ const Value t58642[] = {Value((e_30915 * 160.0)), Value(function(w3548, "", 1, {}, 2))}; invoke(t58641, NM(329), SITE(36753), t58642, uint32_t(2)); }); }))}; invoke(t58639, NM(200), SITE(36754), t58640, uint32_t(2)); }); });
}
return v_30916;
}
// function 98775
Value w3582(const Call& c) { (void)c;   const Value c2_31117 = c.fn->held_()[0];   
return ({ const Value t59051 = c2_31117; invoke(t59051, NM(182), SITE(37053), nullptr, uint32_t(0)); });
}
// half6 98818
Value f3585(double h4_31197) { Globals& G = *now_; 
return ((h4_31197 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_31197 / 145.0)), 1.7)) + 11.0)) : ((h4_31197 < 250.0) ? ({ const Value t59108[] = {Value(9.0), Value(3.6), Value(((h4_31197 - 145.0) / 105.0))}; call(G.mix3_257, undefined, t59108, uint32_t(3)); }) : ({ const Value t59109[] = {Value(2.6), Value(0.8), Value(((h4_31197 - 250.0) / 83.0))}; call(G.mix3_257, undefined, t59109, uint32_t(3)); })));
}
// temple 99814
Value f3691(Value K_31894, Value P15_31895, double x_31896, double w_31897, Value o_31898) { Globals& G = *now_; if (missing(o_31898)) o_31898 = Value(object()); 
Value f3_31899 = ({ const Value t60916[] = {K_31894}; call(G.near6_2510, undefined, t60916, uint32_t(1)); }); Value h4_31900 = ({ const Value t60917 = get(o_31898, NM(203), SITE(37937)); truthy(t60917) ? t60917 : Value((w_31897 * 0.3)); }); Value s2_31901 = ({ const Value t60918 = get(o_31898, NM(78), SITE(37938)); truthy(t60918) ? t60918 : Value(3.0); }); Value red_31902 = get(o_31898, NM(24), SITE(37939)); Value R5_31903 = ({ const Value t60919 = get(o_31898, NM(279), SITE(37940)); truthy(t60919) ? t60919 : Value((w_31897 * 0.36)); }); Value tile_31904 = ({ const Value t60920[] = {({ const Value t60923 = get(o_31898, NM(1685), SITE(37941)); truthy(t60923) ? t60923 : ({ Value t60922 = G.TILE5_3337; element(t60922, ({ const Value t60921[] = {s2_31901, Value(3.0)}; call(G.mod2_3296, undefined, t60921, uint32_t(2)); })); }); })}; call(f3_31899, undefined, t60920, uint32_t(1)); });
(void)({ const Value t60924 = P15_31895; ({ const Value t60925[] = {Value(((x_31896 - (w_31897 / 2.0)) - 1.8)), Value(0.0), Value((w_31897 + 3.6)), Value(1.0), ({ const Value t60926[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31899, undefined, t60926, uint32_t(1)); })}; invoke(t60924, NM(113), SITE(37942), t60925, uint32_t(5)); }); });
(void)({ const Value t60927 = P15_31895; ({ const Value t60928[] = {listed({listed({Value((x_31896 - (w_31897 * 0.17))), Value(0.0)}), listed({Value((x_31896 - (w_31897 * 0.15))), Value(1.0)}), listed({Value((x_31896 + (w_31897 * 0.15))), Value(1.0)}), listed({Value((x_31896 + (w_31897 * 0.17))), Value(0.0)})}), ({ const Value t60929[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_31899, undefined, t60929, uint32_t(1)); })}; invoke(t60927, NM(275), SITE(37943), t60928, uint32_t(2)); }); });
(void)({ const Value t60930 = P15_31895; ({ const Value t60931[] = {({ const Value t60932 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t60933[] = {Value(function(w3692, "", 1, {Value(x_31896), Value(w_31897)}, 2))}; invoke(t60932, NM(16), SITE(37944), t60933, uint32_t(1)); }); }), ({ const Value t60934[] = {K_31894, Value(0.25)}; call(G.shade7_3250, undefined, t60934, uint32_t(2)); }), Value(0.8)}; invoke(t60930, NM(276), SITE(37945), t60931, uint32_t(3)); }); });
(void)({ const Value t60935[] = {K_31894, P15_31895, Value(x_31896), Value(w_31897), Value(1.0), h4_31900, ({ const Value t60936 = get(o_31898, NM(1468), SITE(37946)); truthy(t60936) ? t60936 : Value(7.0); }), red_31902, s2_31901}; call(G.bays_3345, undefined, t60935, uint32_t(9)); });
if (less(get(P15_31895, NM(265), SITE(37947)), Value(3.0), 1)) {
(void)({ const Value t60937 = P15_31895; ({ const Value t60938[] = {listed({listed({listed({Value(((x_31896 - (w_31897 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_31896 - (w_31897 * 0.17))), Value(1.7)})}), listed({listed({Value((x_31896 + (w_31897 * 0.17))), Value(1.7)}), listed({Value(((x_31896 + (w_31897 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t60939[] = {(truthy(red_31902) ? G.VERM_3227 : element(G.WOOD4_3338, 0.0))}; call(f3_31899, undefined, t60939, uint32_t(1)); }), Value(1.2)}; invoke(t60937, NM(276), SITE(37948), t60938, uint32_t(3)); }); });
}
(void)({ const Value t60940[] = {K_31894, P15_31895, Value(x_31896), Value(w_31897), Value((num(add(Value(1.0), h4_31900)) - 0.1)), Value(0.9), red_31902}; call(G.brackets_3346, undefined, t60940, uint32_t(7)); });
(void)({ const Value t60941[] = {K_31894, P15_31895, Value(x_31896), Value(w_31897), add(add(Value(1.0), h4_31900), Value(0.6)), R5_31903, tile_31904, made(SHAPE(569), {Value((w_31897 * 0.13)), Value((w_31897 * 0.035)), (truthy(red_31902) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_3251, undefined, t60941, uint32_t(8)); });
if (!equal(get(o_31898, NM(1596), SITE(37949)), Value(false))) {
{
double pw_31906 = (w_31897 * 0.32); double y_31907 = (1.0 + (num(h4_31900) * 0.78));
(void)({ const Value t60942 = P15_31895; ({ const Value t60943[] = {({ const Value t60944 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t60945[] = {Value(function(w3693, "", 1, {Value(x_31896), Value(pw_31906), Value(y_31907)}, 2))}; invoke(t60944, NM(16), SITE(37950), t60945, uint32_t(1)); }); }), ({ const Value t60946[] = {(truthy(red_31902) ? G.VERM_3227 : element(G.WOOD4_3338, 1.0))}; call(f3_31899, undefined, t60946, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_31895, NM(265), SITE(37951))))))}; invoke(t60942, NM(276), SITE(37952), t60943, uint32_t(3)); }); });
(void)({ const Value t60947 = P15_31895; ({ const Value t60948[] = {listed({listed({Value((x_31896 - (pw_31906 * 0.66))), Value(y_31907)}), listed({Value((x_31896 - (pw_31906 * 0.36))), Value((y_31907 + 0.1)), Value((x_31896 - (pw_31906 * 0.2))), Value((y_31907 + (pw_31906 * 0.15)))}), listed({Value(x_31896), Value((y_31907 + (pw_31906 * 0.36))), Value((x_31896 + (pw_31906 * 0.2))), Value((y_31907 + (pw_31906 * 0.15)))}), listed({Value((x_31896 + (pw_31906 * 0.36))), Value((y_31907 + 0.1)), Value((x_31896 + (pw_31906 * 0.66))), Value(y_31907)}), listed({Value((x_31896 + (pw_31906 * 0.4))), Value((y_31907 - 0.5)), Value((x_31896 + (pw_31906 * 0.2))), Value((y_31907 - 0.1))}), listed({Value(x_31896), Value((y_31907 + (pw_31906 * 0.12))), Value((x_31896 - (pw_31906 * 0.2))), Value((y_31907 - 0.1))}), listed({Value((x_31896 - (pw_31906 * 0.4))), Value((y_31907 - 0.5)), Value((x_31896 - (pw_31906 * 0.66))), Value(y_31907)})}), tile_31904}; invoke(t60947, NM(513), SITE(37953), t60948, uint32_t(2)); }); });
if (truthy(({ const Value t60949 = get(o_31898, NM(65), SITE(37954)); !truthy(t60949) ? t60949 : Value(less(get(P15_31895, NM(265), SITE(37955)), Value(4.0), 1)); }))) {
{
(void)({ const Value t60950 = P15_31895; ({ const Value t60951[] = {Value((x_31896 - 1.5)), Value((y_31907 - 0.9)), Value(3.0), Value(0.9), ({ const Value t60952[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31899, undefined, t60952, uint32_t(1)); })}; invoke(t60950, NM(113), SITE(37956), t60951, uint32_t(5)); }); });
(void)({ const Value t60953 = P15_31895; ({ const Value t60954[] = {get(o_31898, NM(65), SITE(37957)), Value(x_31896), Value((y_31907 - 0.7)), Value(0.6), ({ const Value t60955 = K_31894; ({ const Value t60956[] = {({ const Value t60957 = get(K_31894, NM(192), SITE(37958)); ({ const Value t60958[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t60957, NM(297), SITE(37959), t60958, uint32_t(1)); }); })}; invoke(t60955, NM(263), SITE(37960), t60956, uint32_t(1)); }); })}; invoke(t60953, NM(39), SITE(37961), t60954, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_31898, NM(1686), SITE(37962)), Value(false))) {
{
(void)({ const Value t60959 = P15_31895; ({ const Value t60960[] = {Value((x_31896 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t60961[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_31899, undefined, t60961, uint32_t(1)); })}; invoke(t60959, NM(113), SITE(37963), t60960, uint32_t(5)); }); });
(void)({ const Value t60962 = P15_31895; ({ const Value t60963[] = {listed({listed({listed({Value((x_31896 - 1.1)), Value(0.0)}), listed({Value((x_31896 - 1.1)), Value(2.6)})}), listed({listed({Value((x_31896 + 1.1)), Value(0.0)}), listed({Value((x_31896 + 1.1)), Value(2.6)})})}), ({ const Value t60964[] = {element(G.WOOD4_3338, 1.0)}; call(f3_31899, undefined, t60964, uint32_t(1)); }), Value(1.5)}; invoke(t60962, NM(276), SITE(37964), t60963, uint32_t(3)); }); });
(void)({ const Value t60965[] = {K_31894, P15_31895, Value(x_31896), Value(2.2), Value(2.5), Value(0.9), ({ const Value t60966[] = {G.COPPER3_3340}; call(f3_31899, undefined, t60966, uint32_t(1)); }), made(SHAPE(570), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_3251, undefined, t60965, uint32_t(8)); });
(void)({ const Value t60967[] = {K_31894, P15_31895, Value(x_31896), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_31901}; call(G.steam_3291, undefined, t60967, uint32_t(8)); });
}
}
return undefined;
}
// belltower 100354
Value f3732(Value K_32211, Value P15_32212, double x_32213, Value s2_32214) { Globals& G = *now_; 
Value f3_32215 = ({ const Value t61883[] = {K_32211}; call(G.near6_2510, undefined, t61883, uint32_t(1)); }); Value wood4_32216 = ({ const Value t61884[] = {element(G.WOOD4_3338, 1.0)}; call(f3_32215, undefined, t61884, uint32_t(1)); });
(void)({ const Value t61885 = P15_32212; ({ const Value t61886[] = {Value((x_32213 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t61887[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_32215, undefined, t61887, uint32_t(1)); })}; invoke(t61885, NM(113), SITE(38338), t61886, uint32_t(5)); }); });
(void)({ const Value t61888 = P15_32212; ({ const Value t61889[] = {listed({listed({listed({Value((x_32213 - 2.2)), Value(0.8)}), listed({Value((x_32213 - 1.8)), Value(4.2)})}), listed({listed({Value((x_32213 + 2.2)), Value(0.8)}), listed({Value((x_32213 + 1.8)), Value(4.2)})}), listed({listed({Value((x_32213 - 2.0)), Value(3.6)}), listed({Value((x_32213 + 2.0)), Value(3.6)})})}), wood4_32216, Value(Jmax(1.4, (0.3 * num(get(P15_32212, NM(265), SITE(38339))))))}; invoke(t61888, NM(276), SITE(38340), t61889, uint32_t(3)); }); });
(void)({ const Value t61890 = P15_32212; ({ const Value t61891[] = {listed({listed({Value((x_32213 - 0.75)), Value(1.7)}), listed({Value((x_32213 - 0.7)), Value(3.0), Value((x_32213 - 0.4)), Value(3.4)}), listed({Value(x_32213), Value(3.6), Value((x_32213 + 0.4)), Value(3.4)}), listed({Value((x_32213 + 0.7)), Value(3.0), Value((x_32213 + 0.75)), Value(1.7)})}), ({ const Value t61892[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_32215, undefined, t61892, uint32_t(1)); })}; invoke(t61890, NM(513), SITE(38341), t61891, uint32_t(2)); }); });
double u_32217 = Jmod(num(({ double t61894 = (num(get(K_32211, NM(154), SITE(38342))) / 24.0); add(Value(t61894), ({ const Value t61893[] = {s2_32214, Value(3.0)}; call(G.hash_260, undefined, t61893, uint32_t(2)); })); })), 1.0); double sw_32218 = ((u_32217 < 0.05) ? (std::sin(((u_32217 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t61895 = P15_32212; ({ const Value t61896[] = {listed({listed({listed({Value(((x_32213 - 2.6) + sw_32218)), Value(2.2)}), listed({Value(((x_32213 - 1.2) + sw_32218)), Value(2.2)})})}), ({ const Value t61897[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_32215, undefined, t61897, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_32212, NM(265), SITE(38343))))))}; invoke(t61895, NM(276), SITE(38344), t61896, uint32_t(3)); }); });
(void)({ const Value t61898[] = {K_32211, P15_32212, Value(x_32213), Value(4.4), Value(4.1), Value(2.1), ({ const Value t61899[] = {({ Value t61901 = G.TILE5_3337; element(t61901, ({ const Value t61900[] = {s2_32214, Value(3.0)}; call(G.mod2_3296, undefined, t61900, uint32_t(2)); })); })}; call(f3_32215, undefined, t61899, uint32_t(1)); }), made(SHAPE(565), {Value(1.1)})}; call(G.roof2_3251, undefined, t61898, uint32_t(8)); });
return undefined;
}
// function 104779
Value w3805(const Call& c) { (void)c;     Value q2_32856 = c[0]; 
return Value((truthy(get(q2_32856, NM(1591), SITE(39179))) ? 1.0 : 0.0));
}
// patch3 105649
Value f3936(Value sc_33958, Value L3_33959, Value l_33960, Value side7_33961, Value o_33962, double j_33963) { 
Value W9_33964 = get(o_33962, NM(924), SITE(40288)); Value K_33965 = ({ const Value t65319 = l_33960; ({ const Value t65320[] = {Value(function(w3937, "", 1, {}, 2))}; invoke(t65319, NM(16), SITE(40289), t65320, uint32_t(1)); }); }); Value wet7_33966 = ({ const Value t65321 = l_33960; ({ const Value t65322[] = {Value(function(w3938, "", 2, {}, 2)), Value(0.0)}; invoke(t65321, NM(470), SITE(40290), t65322, uint32_t(2)); }); });
if (equal(wet7_33966, Value(4.0))) {
{
(void)f3933(L3_33959, l_33960, 1.0, Value(function(w3939, "", 0, {o_33962}, 2)), W9_33964, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_33966)) {
{
(void)f3988(sc_33958, L3_33959, l_33960, side7_33961, o_33962);
return undefined;
}
}
(void)f3940(sc_33958, L3_33959, l_33960, K_33965, side7_33961, o_33962, j_33963);
return undefined;
}
// function 106574
Value w4048(const Call& c) { (void)c;   const Value ro_34530 = c.fn->held_()[0];  Value p2_34556 = c[0]; 
return add(f4042(p2_34556), Value(0.4));
}
// X 107438
Value f4108(Value v_35084, Value lo_35067, bool flip4_35069, double wide4_35062, double high4_35056, double k_35061) { 
return add(lo_35067, Value((flip4_35069 ? ((wide4_35062 - (high4_35056 * 0.17)) - (num(v_35084) * k_35061)) : ((high4_35056 * 0.17) + (num(v_35084) * k_35061)))));
}
// function 112281
Value w4259(const Call& c) { (void)c;   const Value r_36313 = c.fn->held_()[0];  const Value t69207 = listOf(c[0]); Value x_36321 = element(t69207, 0.0); Value y_36322 = element(t69207, 1.0); 
return Value((((less(x_36321, get(r_36313, NM(255), SITE(42600)), 1) && less(x_36321, get(r_36313, NM(256), SITE(42601)), 0)) && less(y_36322, Value((num(get(r_36313, NM(257), SITE(42602))) - 0.1)), 1)) && less(y_36322, get(r_36313, NM(258), SITE(42603)), 0)));
}
// hid 112994
Value f4363(double b_36828, double h4_36829, Value f3_36502, Value x_36815) { 
return ({ Value t70078; t70078 = ({ const Value t70079 = get(f3_36502, NM(533), SITE(43450)); if (t70079.none()) goto L70077; ({ const Value t70080[] = {Value(function(w4364, "", 1, {x_36815, Value(b_36828), Value(h4_36829)}, 2))}; invoke(t70079, NM(56), SITE(43451), t70080, uint32_t(1)); }); }); L70077: t70078; });
}
// r 113188
double f4399(Value z_37012, Value card4_36974, double k_36980, double q2_36986) { 
return Jround((((num(get(card4_36974, NM(258), SITE(43765))) - num(z_37012)) * k_36980) / q2_36986));
}
// function 113528
Value w4443(const Call& c) { (void)c;   const Value e_37304 = c.fn->held_()[0];  Value x_37306 = c[0]; 
return Value((less(x_37306, element(e_37304, 0.0), 1) && less(x_37306, element(e_37304, 1.0), 0)));
}
// hash3 113981
double f4474(double q2_37522) { 
double s2_37523 = (std::sin(((q2_37522 * 91.7) + 3.1)) * 43758.5453);
return (s2_37523 - std::floor(s2_37523));
}
// function 114540
Value w4500(const Call& c) { (void)c;   const Value c2_37651 = c.fn->held_()[0]; const Value x_37652 = c.fn->held_()[1]; const double e_37667 = num(c.fn->held_()[2]); const Value y_37653 = c.fn->held_()[3]; const Value m3_37654 = c.fn->held_()[4];  const Value t71556 = listOf(c[0]); Value a2_37673 = element(t71556, 0.0); Value b_37674 = element(t71556, 1.0); Value i_37675 = c[1]; 
return (truthy(i_37675) ? ({ const Value t71557 = c2_37651; ({ const Value t71558[] = {add(x_37652, Value((num(a2_37673) * e_37667))), Value((num(y_37653) - (num(b_37674) * num(m3_37654))))}; invoke(t71557, NM(186), SITE(44669), t71558, uint32_t(2)); }); }) : ({ const Value t71559 = c2_37651; ({ const Value t71560[] = {add(x_37652, Value((num(a2_37673) * e_37667))), Value((num(y_37653) - (num(b_37674) * num(m3_37654))))}; invoke(t71559, NM(187), SITE(44670), t71560, uint32_t(2)); }); }));
}
// function 114763
Value w4520(const Call& c) { Globals& G = *now_; (void)c;     Value f3_37770 = c[0]; 
return Value(({ Value t71959 = element(element(get(f3_37770, NM(254), SITE(44804)), 0.0), 0.0); less(t71959, Value(G.STALL_3687), 0); }));
}
// function 114963
Value w4549(const Call& c) { (void)c;   const double f3_37979 = num(c.fn->held_()[0]);  Value v_37980 = c[0]; 
return Value((num(v_37980) * f3_37979));
}
// up6 115415
double f4610(Value X_38386, Value hh_38367, double H6_38351, Value a0_38363, Value b0_38364) { 
return (f4605(X_38386, H6_38351, a0_38363, b0_38364) + 1.0);
}
Value w4610(const Call& c) { (void)c; const Value hh_38367 = c.fn->held_()[0]; const double H6_38351 = num(c.fn->held_()[1]); const Value a0_38363 = c.fn->held_()[2]; const Value b0_38364 = c.fn->held_()[3]; return Value(f4610(c[0], hh_38367, H6_38351, a0_38363, b0_38364)); }
// weld 118613
Value w4676(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38742 = c[0]; const Value t73203 = c[1]; needObject(t73203); Value own9_38743 = get(t73203, NM(125), SITE(45629)); Value S37_38744 = get(t73203, NM(766), SITE(45630)); Value high4_38745 = get(t73203, NM(455), SITE(45631)); Value A3_38746 = get(t73203, NM(115), SITE(45632)); Value ends4_38747 = get(t73203, NM(533), SITE(45633)); Value len2_38748 = get(t73203, NM(59), SITE(45634)); Value base10_38749 = get(t73203, NM(119), SITE(45635)); Value belt2_38750 = get(t73203, NM(812), SITE(45636)); Value body3_38751 = get(t73203, NM(6), SITE(45637)); Value trim_38752 = get(t73203, NM(611), SITE(45638)); Value two8_38753 = get(t73203, NM(529), SITE(45639)); Value edge5_38754 = get(t73203, NM(208), SITE(45640)); Value first3_38755 = get(t73203, NM(486), SITE(45641)); Value last4_38756 = get(t73203, NM(1311), SITE(45642)); Value pipe6_38757 = get(t73203, NM(898), SITE(45643)); Value cuts2_38758 = get(t73203, NM(1394), SITE(45644)); Value joints_38759 = get(t73203, NM(1846), SITE(45645)); Value low9_38760 = get(t73203, NM(479), SITE(45646)); 
Value im_38761 = ({ const Value t73204 = c2_38742; ({ const Value t73205[] = {Value(0.0), Value(0.0), S37_38744, high4_38745}; invoke(t73204, NM(592), SITE(45647), t73205, uint32_t(4)); }); }); Value D10_38762 = get(im_38761, NM(587), SITE(45648)); Value body__38767 = f4680(body3_38751); Value trim__38768 = ({ const Value t73206 = trim_38752; !truthy(t73206) ? t73206 : f4680(trim_38752); });



if (truthy(low9_38760)) {
{ double X_38826 = Jmax(0.0, std::floor(num(f4678(Value(0.0), A3_38746))));
for (; ({ double t73208 = X_38826; less(Value(t73208), f4678(Value(48.0), A3_38746), 0); }); (X_38826 = (X_38826 + 1.0))) {
{
Value b_38827 = ({ const Value t73209[] = {Value(({ double t73211 = ({ double t73210 = X_38826; (t73210 - num(get(A3_38746, NM(7), SITE(45649)))); }); (t73211 / num(get(A3_38746, NM(164), SITE(45650)))); }))}; call(low9_38760, undefined, t73209, uint32_t(1)); });
if (equal(b_38827, null)) {
continue;
}
double q2_38828 = ({ double t73212 = X_38826; f4677(Value(t73212), f4679(add(b_38827, Value(1.6)), A3_38746), high4_38745, S37_38744); });
if (less(element(D10_38762, (q2_38828 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_38829 = std::ceil(f4679(add(b_38827, Value(1.0)), A3_38746));
for (; ({ double t73214 = Y_38829; (t73214 < Jmin(num(high4_38745), f4679(Value((num(base10_38749) - 3.0)), A3_38746))); }); (Y_38829 = (Y_38829 + 1.0))) {
{
double i_38830 = (({ double t73215 = (Y_38829 * num(S37_38744)); (t73215 + X_38826); }) * 4.0);
(void)({ const Value t73216 = element(D10_38762, q2_38828); put(D10_38762, Value(i_38830), t73216); t73216; });
(void)({ const Value t73217 = element(D10_38762, (q2_38828 + 1.0)); put(D10_38762, Value((i_38830 + 1.0)), t73217); t73217; });
(void)({ const Value t73218 = element(D10_38762, (q2_38828 + 2.0)); put(D10_38762, Value((i_38830 + 2.0)), t73218); t73218; });
(void)({ const double t73219 = 255.0; put(D10_38762, Value((i_38830 + 3.0)), Value(t73219)); t73219; });
}
} }
}
} }
}
for (Walk t73220(cuts2_38758); t73220.next();) { const Value t73221 = listOf(t73220.now()); Value z0_38831 = element(t73221, 0.0); Value z1_38832 = element(t73221, 1.0); Value y02_38833 = element(t73221, 2.0); Value y12_38834 = element(t73221, 3.0);
{
Value a2_38836 = f4690(z0_38831, (-1.0), y02_38833, y12_38834, trim__38768, two8_38753, body__38767, D10_38762, A3_38746, high4_38745, S37_38744); Value b_38837 = f4690(z1_38832, 1.0, y02_38833, y12_38834, trim__38768, two8_38753, body__38767, D10_38762, A3_38746, high4_38745, S37_38744);
if ((!truthy(a2_38836) && !truthy(b_38837))) {
continue;
}
{ double Y_38847 = std::ceil(f4679(y12_38834, A3_38746));
for (; ({ double t73223 = Y_38847; (t73223 < f4679(y02_38833, A3_38746)); }); (Y_38847 = (Y_38847 + 1.0))) {
{
Value n3_38848 = ({ const Value t73224[] = {Value(Jround(((({ double t73226 = ({ Value t73225 = get(A3_38746, NM(8), SITE(45651)); (num(t73225) - Y_38847); }); (t73226 / num(get(A3_38746, NM(164), SITE(45652)))); }) - num(y02_38833)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_38834) - num(y02_38833)) * 2.0)) - 1.0))}; call(G.clamp4_256, undefined, t73224, uint32_t(3)); }); double X02_38849 = Jround(num(f4678(z0_38831, A3_38746))); double X12_38850 = Jround(num(f4678(z1_38832, A3_38746)));
{ double X_38851 = X02_38849;
for (; (X_38851 <= X12_38850); (X_38851 = (X_38851 + 1.0))) {
{
double i_38852 = (({ double t73228 = (Y_38847 * num(S37_38744)); (t73228 + X_38851); }) * 4.0); double u_38853 = ((X_38851 - X02_38849) / (X12_38850 - X02_38849));
if (less(element(D10_38762, (i_38852 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_38854 = 0.0;
for (; (e_38854 < 3.0); (e_38854 = (e_38854 + 1.0))) {
(void)({ double t73236 = (i_38852 + e_38854); ({ const Value t73235 = ({ const Value t73230[] = {element(({ Value t73232 = ({ const Value t73231 = a2_38836; truthy(t73231) ? t73231 : b_38837; }); element(t73232, e_38854); }), n3_38848), element(({ Value t73234 = ({ const Value t73233 = b_38837; truthy(t73233) ? t73233 : a2_38836; }); element(t73234, e_38854); }), n3_38848), Value(u_38853)}; call(G.mix3_257, undefined, t73230, uint32_t(3)); }); put(D10_38762, Value(t73236), t73235); t73235; }); });
} }
(void)({ const double t73237 = 255.0; put(D10_38762, Value((i_38852 + 3.0)), Value(t73237)); t73237; });
}
} }
}
} }
}
}
{ Value y_38855 = base10_38749;
for (; ({ Value t73240 = y_38855; less(t73240, add(belt2_38750, Value((truthy(own9_38743) ? 60.0 : 0.0))), 0); }); (void)(y_38855 = ({ Value t73238 = y_38855; add(t73238, Value((1.0 / num(get(A3_38746, NM(164), SITE(45653)))))); }))) {
{
Value a2_38856 = ({ const Value t73241[] = {y_38855}; call(first3_38755, undefined, t73241, uint32_t(1)); }); Value b_38857 = ({ const Value t73242[] = {y_38855}; call(last4_38756, undefined, t73242, uint32_t(1)); });
if (equal(a2_38856, null)) {
continue;
}
Value z0_38858 = (({ Value t73244 = y_38855; less(t73244, element(pipe6_38757, 1.0), 0); }) ? Value(({ Value t73243 = add(a2_38856, Value(2.0)); Jmax(num(t73243), num(add(element(pipe6_38757, 0.0), Value(1.0)))); })) : add(a2_38856, Value(2.0)));
(void)({ Value t73246 = y_38855; f4683((-1.0), z0_38858, t73246, ({ Value t73245 = f4678(z0_38858, A3_38746); f4677(t73245, f4679(y_38855, A3_38746), high4_38745, S37_38744); }), D10_38762, high4_38745, S37_38744, A3_38746); });
(void)({ double t73248 = (num(b_38857) - 2.0); Value t73249 = add(len2_38748, Value(1.0)); Value t73250 = y_38855; f4683(t73248, t73249, t73250, ({ Value t73247 = f4678(Value((num(b_38857) - 2.0)), A3_38746); f4677(t73247, f4679(y_38855, A3_38746), high4_38745, S37_38744); }), D10_38762, high4_38745, S37_38744, A3_38746); });
}
} }
Value one9_38774 = listed({Value(0.0)});
for (Walk t73251(ends4_38747); t73251.next();) { Value q2_38872 = t73251.now();
{
double N8_38873 = std::floor((num(get(edge5_38754, NM(455), SITE(45654))) - num(base10_38749))); Value l_38874 = Value(array());
{ double n3_38883 = 0.0;
for (; (n3_38883 < N8_38873); (n3_38883 = (n3_38883 + 1.0))) {
{
Value y_38884 = add(add(base10_38749, Value(n3_38883)), Value(0.5)); Value z_38885 = ({ const Value t73253 = q2_38872; ({ const Value t73254[] = {y_38884}; invoke(t73253, NM(516), SITE(45655), t73254, uint32_t(1)); }); }); Value x_38886 = ({ const Value t73255 = q2_38872; ({ const Value t73256[] = {y_38884}; invoke(t73255, NM(326), SITE(45656), t73256, uint32_t(1)); }); }); Value p_38887 = f4681(y_38884, trim__38768, two8_38753, body__38767); Value r_38888 = Value(array()); Value s2_38889 = Value(array());
{ double d2_38892 = 1.0;
for (; (d2_38892 < 6.0); (void)(d2_38892 = (d2_38892 + 0.5))) {
{
(void)({ const Value t73258 = r_38888; ({ const Value t73259[] = {Value(({ Value t73263 = ({ Value t73261 = element(get(q2_38872, NM(7), SITE(45657)), 0.0); add(t73261, Value(({ double t73260 = (num(x_38886) - d2_38892); (t73260 * num(get(q2_38872, NM(164), SITE(45658)))); }))); }); f4677(t73263, ({ Value t73262 = get(q2_38872, NM(8), SITE(45659)); (num(t73262) - (num(y_38884) * num(get(q2_38872, NM(164), SITE(45660))))); }), high4_38745, S37_38744); }))}; invoke(t73258, NM(2), SITE(45661), t73259, uint32_t(1)); }); });
(void)({ const Value t73264 = s2_38889; ({ const Value t73265[] = {Value(({ Value t73267 = f4678(add(z_38885, Value(({ Value t73266 = get(q2_38872, NM(145), SITE(45662)); (num(t73266) * d2_38892); }))), A3_38746); f4677(t73267, f4679(y_38884, A3_38746), high4_38745, S37_38744); }))}; invoke(t73264, NM(2), SITE(45663), t73265, uint32_t(1)); }); });
}
} }
Value a2_38890 = f4684(r_38888, p_38887, undefined, D10_38762); Value b_38891 = f4684(s2_38889, p_38887, undefined, D10_38762);
(void)({ const Value t73268 = l_38874; ({ const Value t73269[] = {(truthy(({ const Value t73272 = a2_38890; !truthy(t73272) ? t73272 : b_38891; })) ? ({ const Value t73270 = a2_38890; ({ const Value t73271[] = {Value(function(w4695, "", 2, {b_38891}, 2))}; invoke(t73270, NM(16), SITE(45664), t73271, uint32_t(1)); }); }) : null)}; invoke(t73268, NM(2), SITE(45665), t73269, uint32_t(1)); }); });
}
} }
Value d_38875 = f4685(l_38874, 4.0);
if (!truthy(d_38875)) {
continue;
}
double near13_38876 = 20.0; double far7_38877 = 30.0; Value W22_38878 = ({ const Value t73273[] = {Value(257.0)}; construct(global(NM(451), SITE(45666)), t73273, uint32_t(1)); });
{ double i_38896 = 0.0;
for (; (i_38896 < 257.0); (i_38896 = (i_38896 + 1.0))) {
(void)({ double t73277 = i_38896; ({ const double t73276 = (0.5 * num(({ const Value t73275[] = {Value((i_38896 / 256.0))}; call(G.soft8_4012, undefined, t73275, uint32_t(1)); }))); put(W22_38878, Value(t73277), Value(t73276)); t73276; }); });
} }
Value more8_38881 = ({ const Value t73278 = get(q2_38872, NM(7), SITE(45667)); ({ const Value t73279[] = {Value(function(w4698, "", 1, {q2_38872}, 2))}; invoke(t73278, NM(16), SITE(45668), t73279, uint32_t(1)); }); });
{ double Y_38899 = std::ceil(({ Value t73282 = get(q2_38872, NM(8), SITE(45669)); (num(t73282) - ({ Value t73281 = add(base10_38749, Value(N8_38873)); (num(t73281) * num(get(q2_38872, NM(164), SITE(45670)))); })); }));
for (; ({ double t73284 = Y_38899; (t73284 < ({ Value t73283 = get(q2_38872, NM(8), SITE(45671)); (num(t73283) - (num(base10_38749) * num(get(q2_38872, NM(164), SITE(45672))))); })); }); (Y_38899 = (Y_38899 + 1.0))) {
{
double y_38900 = ({ double t73286 = ({ Value t73285 = get(q2_38872, NM(8), SITE(45673)); (num(t73285) - Y_38899); }); (t73286 / num(get(q2_38872, NM(164), SITE(45674)))); }); Value n3_38901 = ({ const Value t73287[] = {Value(std::floor((y_38900 - num(base10_38749)))), Value(0.0), Value((N8_38873 - 1.0))}; call(G.clamp4_256, undefined, t73287, uint32_t(3)); });
if (!f4696(n3_38901, d_38875)) {
continue;
}
Value x_38902 = ({ const Value t73288 = q2_38872; ({ const Value t73289[] = {Value(y_38900)}; invoke(t73288, NM(326), SITE(45675), t73289, uint32_t(1)); }); }); Value p_38903 = f4681(Value(y_38900), trim__38768, two8_38753, body__38767); double a2_38904 = Jmax(0.0, ({ double t73290 = (num(x_38902) - near13_38876); (t73290 * num(get(q2_38872, NM(164), SITE(45676)))); })); double b_38905 = ({ Value t73291 = add(x_38902, Value(4.0)); (num(t73291) * num(get(q2_38872, NM(164), SITE(45677)))); });
for (Walk t73292(listed({Value(1.0), Value((-1.0))})); t73292.next();) { Value s2_38906 = t73292.now();
{ double v_38907 = std::floor(a2_38904);
for (; (v_38907 < b_38905); (v_38907 = (v_38907 + 1.0))) {
{
double X_38908 = Jround(num(({ Value t73294 = element(get(q2_38872, NM(7), SITE(45678)), 0.0); add(t73294, Value((num(s2_38906) * v_38907))); })));
if (({ double t73295 = std::fabs((X_38908 - num(element(get(q2_38872, NM(7), SITE(45679)), 0.0)))); (t73295 >= (num(get(q2_38872, NM(371), SITE(45680))) - 1.0)); })) {
break;
}
(void)({ double t73297 = (((Y_38899 * num(S37_38744)) + X_38908) * 4.0); Value t73298 = f4697(((num(x_38902) - ({ double t73296 = v_38907; (t73296 / num(get(q2_38872, NM(164), SITE(45681)))); })) / near13_38876), W22_38878); f4694(t73297, t73298, d_38875, n3_38901, p_38903, more8_38881, (less(Value(y_38900), add(belt2_38750, Value(3.0)), 1) ? 0.5 : 0.16), one9_38774, D10_38762); });
}
} }
}
}
} }
Value neg_38882 = ({ const Value t73299 = d_38875; ({ const Value t73300[] = {Value(function(w4699, "", 1, {}, 2))}; invoke(t73299, NM(16), SITE(45682), t73300, uint32_t(1)); }); });
{ double Y_38911 = std::ceil(f4679(add(base10_38749, Value(N8_38873)), A3_38746));
for (; ({ double t73302 = Y_38911; (t73302 < f4679(base10_38749, A3_38746)); }); (Y_38911 = (Y_38911 + 1.0))) {
{
double y_38912 = ({ double t73304 = ({ Value t73303 = get(A3_38746, NM(8), SITE(45683)); (num(t73303) - Y_38911); }); (t73304 / num(get(A3_38746, NM(164), SITE(45684)))); }); Value n3_38913 = ({ const Value t73305[] = {Value(std::floor((y_38912 - num(base10_38749)))), Value(0.0), Value((N8_38873 - 1.0))}; call(G.clamp4_256, undefined, t73305, uint32_t(3)); });
if (!f4696(n3_38913, d_38875)) {
continue;
}
Value z_38914 = ({ const Value t73306 = q2_38872; ({ const Value t73307[] = {Value(y_38912)}; invoke(t73306, NM(516), SITE(45685), t73307, uint32_t(1)); }); }); Value p_38915 = f4681(Value(y_38912), trim__38768, two8_38753, body__38767); Value a2_38916 = f4678(Value((less(get(q2_38872, NM(145), SITE(45686)), Value(0.0), 1) ? (num(z_38914) - 4.0) : (num(z_38914) - far7_38877))), A3_38746); Value b_38917 = f4678((less(get(q2_38872, NM(145), SITE(45687)), Value(0.0), 1) ? add(z_38914, Value(far7_38877)) : add(z_38914, Value(4.0))), A3_38746);
{ double X_38918 = Jmax(0.0, std::floor(num(a2_38916)));
for (; (X_38918 < Jmin(num(S37_38744), num(b_38917))); (X_38918 = (X_38918 + 1.0))) {
(void)({ double t73313 = (({ double t73309 = (Y_38911 * num(S37_38744)); (t73309 + X_38918); }) * 4.0); Value t73314 = f4697((({ double t73312 = (({ double t73311 = ({ double t73310 = X_38918; (t73310 - num(get(A3_38746, NM(7), SITE(45688)))); }); (t73311 / num(get(A3_38746, NM(164), SITE(45689)))); }) - num(z_38914)); (t73312 * num(get(q2_38872, NM(145), SITE(45690)))); }) / far7_38877), W22_38878); f4694(t73313, t73314, neg_38882, n3_38913, p_38915, one9_38774, (less(Value(y_38912), add(belt2_38750, Value(3.0)), 1) ? 0.5 : 0.16), one9_38774, D10_38762); });
} }
}
} }
}
}
{
double N8_38919 = std::floor(num(len2_38748)); Value l_38920 = Value(array()); Value h4_38921 = Value(array());
{ double n3_38924 = 0.0;
for (; (n3_38924 < N8_38919); (n3_38924 = (n3_38924 + 1.0))) {
{
Value y_38925 = ({ const Value t73316[] = {Value((n3_38924 + 0.5))}; call(edge5_38754, undefined, t73316, uint32_t(1)); });
(void)({ const Value t73317 = h4_38921; ({ const Value t73318[] = {y_38925}; invoke(t73317, NM(2), SITE(45691), t73318, uint32_t(1)); }); });
if (equal(y_38925, null)) {
{
(void)({ const Value t73319 = l_38920; ({ const Value t73320[] = {null}; invoke(t73319, NM(2), SITE(45692), t73320, uint32_t(1)); }); });
continue;
}
}
Value s2_38926 = Value(array());
{ double d2_38928 = 0.5;
for (; (d2_38928 < 5.0); (void)(d2_38928 = (d2_38928 + 0.5))) {
(void)({ const Value t73322 = s2_38926; ({ const Value t73323[] = {Value(({ Value t73324 = f4678(Value((n3_38924 + 0.5)), A3_38746); f4677(t73324, f4679(Value((num(y_38925) - d2_38928)), A3_38746), high4_38745, S37_38744); }))}; invoke(t73322, NM(2), SITE(45693), t73323, uint32_t(1)); }); });
} }
Value m3_38927 = f4684(s2_38926, f4681(y_38925, trim__38768, two8_38753, body__38767), undefined, D10_38762);
(void)({ const Value t73325 = l_38920; ({ const Value t73326[] = {({ const Value t73329 = m3_38927; !truthy(t73329) ? t73329 : ({ const Value t73327 = m3_38927; ({ const Value t73328[] = {Value(function(w4701, "", 2, {y_38925, trim__38768, two8_38753, body__38767}, 2))}; invoke(t73327, NM(16), SITE(45694), t73328, uint32_t(1)); }); }); })}; invoke(t73325, NM(2), SITE(45695), t73326, uint32_t(1)); }); });
}
} }
Value d_38922 = f4685(l_38920, 5.0); Value on13_38923 = ({ const Value t73330[] = {({ const Value t73331 = h4_38921; ({ const Value t73332[] = {Value(function(w4702, "", 1, {}, 2))}; invoke(t73331, NM(16), SITE(45696), t73332, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4013, undefined, t73330, uint32_t(2)); });
if (truthy(d_38922)) {
{ double X_38932 = Jmax(0.0, std::ceil(num(f4678(Value(0.0), A3_38746))));
for (; ({ double t73334 = X_38932; (t73334 < Jmin(num(S37_38744), num(f4678(Value(N8_38919), A3_38746)))); }); (X_38932 = (X_38932 + 1.0))) {
{
Value n3_38933 = ({ const Value t73335[] = {Value(std::floor(({ double t73337 = ({ double t73336 = X_38932; (t73336 - num(get(A3_38746, NM(7), SITE(45697)))); }); (t73337 / num(get(A3_38746, NM(164), SITE(45698)))); }))), Value(0.0), Value((N8_38919 - 1.0))}; call(G.clamp4_256, undefined, t73335, uint32_t(3)); }); Value y_38934 = element(h4_38921, n3_38933);
if (equal(y_38934, null)) {
continue;
}
Value p_38935 = f4681(y_38934, trim__38768, two8_38753, body__38767); Value w_38936 = ({ const Value t73338[] = {Value(((num(element(on13_38923, n3_38933)) * 2.0) - 1.0))}; call(G.clamp4_256, undefined, t73338, uint32_t(1)); });
{ double Y_38937 = std::floor(f4679(add(y_38934, Value(4.0)), A3_38746));
for (; ({ double t73340 = Y_38937; (t73340 < f4679(Value((num(y_38934) - 11.0)), A3_38746)); }); (Y_38937 = (Y_38937 + 1.0))) {
(void)({ double t73345 = (({ double t73341 = (Y_38937 * num(S37_38744)); (t73341 + X_38932); }) * 4.0); f4694(t73345, Value((num(w_38936) * num(({ const Value t73342[] = {Value(((num(y_38934) - ({ double t73344 = ({ Value t73343 = get(A3_38746, NM(8), SITE(45699)); (num(t73343) - Y_38937); }); (t73344 / num(get(A3_38746, NM(164), SITE(45700)))); })) / 11.0))}; call(G.soft8_4012, undefined, t73342, uint32_t(1)); })))), d_38922, n3_38933, p_38935, undefined, MISSING, one9_38774, D10_38762); });
} }
}
} }
}
}
if (truthy(({ const Value t73346 = own9_38743; !truthy(t73346) ? t73346 : Value(less(element(f4681(add(belt2_38750, Value(9.0)), trim__38768, two8_38753, body__38767), 4.0), Value(90.0), 1)); }))) {
{
Value q2_38938 = element(ends4_38747, 0.0); Value more8_38939 = ({ const Value t73347 = get(q2_38938, NM(7), SITE(45701)); ({ const Value t73348[] = {Value(function(w4703, "", 1, {q2_38938}, 2))}; invoke(t73347, NM(16), SITE(45702), t73348, uint32_t(1)); }); }); double half6_38940 = ({ double t73352 = (num(get(q2_38938, NM(371), SITE(45703))) - 2.0); Jmin(t73352, ({ Value t73351 = ({ const Value t73349 = q2_38938; ({ const Value t73350[] = {belt2_38750}; invoke(t73349, NM(326), SITE(45704), t73350, uint32_t(1)); }); }); (num(t73351) * num(get(q2_38938, NM(164), SITE(45705)))); })); });
{ double Y_38942 = std::floor(({ Value t73355 = get(q2_38938, NM(8), SITE(45706)); (num(t73355) - ({ Value t73354 = add(get(edge5_38754, NM(455), SITE(45707)), Value(16.0)); (num(t73354) * num(get(q2_38938, NM(164), SITE(45708)))); })); }));
for (; ({ double t73358 = Y_38942; (t73358 < ({ Value t73357 = get(q2_38938, NM(8), SITE(45709)); (num(t73357) - ({ Value t73356 = add(belt2_38750, Value(1.0)); (num(t73356) * num(get(q2_38938, NM(164), SITE(45710)))); })); })); }); (Y_38942 = (Y_38942 + 1.0))) {
{
double y_38943 = ({ double t73360 = ({ Value t73359 = get(q2_38938, NM(8), SITE(45711)); (num(t73359) - Y_38942); }); (t73360 / num(get(q2_38938, NM(164), SITE(45712)))); }); Value p_38944 = f4681(Value(y_38943), trim__38768, two8_38753, body__38767); double w_38945 = (0.9 * num(({ const Value t73361[] = {Value((((y_38943 - num(belt2_38750)) - 1.0) / 9.0))}; call(G.clamp4_256, undefined, t73361, uint32_t(1)); })));
{ double X_38946 = std::ceil((-half6_38940));
for (; (X_38946 < half6_38940); (X_38946 = (X_38946 + 1.0))) {
{
double i_38947 = (({ double t73364 = (Y_38942 * num(S37_38744)); (t73364 + Jround(num(({ Value t73363 = element(get(q2_38938, NM(7), SITE(45713)), 0.0); add(t73363, Value(X_38946)); })))); }) * 4.0); double k_38948 = (f4682(Value(i_38947), p_38944, Value(0.6), D10_38762) * w_38945);
if ((k_38948 > 0.01)) {
{ double e_38949 = 0.0;
for (; (e_38949 < 3.0); (e_38949 = (e_38949 + 1.0))) {
{
double d_38950 = (({ Value t73366 = element(p_38944, e_38949); (num(t73366) - num(element(D10_38762, (i_38947 + e_38949)))); }) * k_38948);
for (Walk t73367(more8_38939); t73367.next();) { Value o_38951 = t73367.now();
(void)({ const Value t73368 = D10_38762; const Value t73369 = ({ Value t73372 = add(Value(i_38947), o_38951); add(t73372, Value(e_38949)); }); const Value t73370 = element(t73368, t73369); const Value t73371 = add(t73370, Value(d_38950)); put(t73368, t73369, t73371); t73371; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_38952 = element(ends4_38747, 0.0); double half6_38953 = std::floor(num(add(({ const Value t73373 = q2_38952; ({ const Value t73374[] = {belt2_38750}; invoke(t73373, NM(326), SITE(45714), t73374, uint32_t(1)); }); }), Value(4.0)))); Value more8_38954 = ({ const Value t73375 = get(q2_38952, NM(7), SITE(45715)); ({ const Value t73376[] = {Value(function(w4704, "", 1, {q2_38952}, 2))}; invoke(t73375, NM(16), SITE(45716), t73376, uint32_t(1)); }); });
for (Walk t73377(joints_38759); t73377.next();) { const Value t73378 = listOf(t73377.now()); Value y_38956 = element(t73378, 0.0); Value s2_38957 = element(t73378, 1.0);
{
Value p_38958 = f4681(y_38956, trim__38768, two8_38753, body__38767); Value l_38959 = Value(array());
{ double x_38961 = 0.0;
for (; (x_38961 < half6_38953); (x_38961 = (x_38961 + 1.0))) {
{
Value g_38962 = Value(array());
{ double d2_38964 = 0.6;
for (; (d2_38964 < 4.0); (void)(d2_38964 = (d2_38964 + 0.7))) {
(void)({ const Value t73381 = g_38962; ({ const Value t73382[] = {Value(({ Value t73387 = ({ Value t73384 = element(get(q2_38952, NM(7), SITE(45717)), 0.0); add(t73384, Value(({ double t73383 = (x_38961 + 0.5); (t73383 * num(get(q2_38952, NM(164), SITE(45718)))); }))); }); f4677(t73387, ({ Value t73386 = get(q2_38952, NM(8), SITE(45719)); (num(t73386) - ({ double t73385 = (num(y_38956) - (num(s2_38957) * d2_38964)); (t73385 * num(get(q2_38952, NM(164), SITE(45720)))); })); }), high4_38745, S37_38744); }))}; invoke(t73381, NM(2), SITE(45721), t73382, uint32_t(1)); }); });
} }
Value m3_38963 = f4684(g_38962, p_38958, Value(0.6), D10_38762);
(void)({ const Value t73388 = l_38959; ({ const Value t73389[] = {({ const Value t73392 = m3_38963; !truthy(t73392) ? t73392 : ({ const Value t73390 = m3_38963; ({ const Value t73391[] = {Value(function(w4705, "", 2, {p_38958}, 2))}; invoke(t73390, NM(16), SITE(45722), t73391, uint32_t(1)); }); }); })}; invoke(t73388, NM(2), SITE(45723), t73389, uint32_t(1)); }); });
}
} }
Value d_38960 = ({ const bool t73395 = less(lengthOf(({ const Value t73393 = l_38959; ({ const Value t73394[] = {Value(function(w4706, "", 1, {}, 2))}; invoke(t73393, NM(53), SITE(45724), t73394, uint32_t(1)); }); }), SITE(45725)), Value((half6_38953 * 0.15)), 1); !t73395 ? Value(t73395) : f4685(l_38959, 3.0); });
if (truthy(d_38960)) {
{ double Y_38968 = std::floor(({ Value t73398 = get(q2_38952, NM(8), SITE(45726)); (num(t73398) - ({ Value t73397 = add(y_38956, Value((less(s2_38957, Value(0.0), 1) ? 3.0 : 12.0))); (num(t73397) * num(get(q2_38952, NM(164), SITE(45727)))); })); }));
for (; ({ double t73401 = Y_38968; (t73401 < ({ Value t73400 = get(q2_38952, NM(8), SITE(45728)); (num(t73400) - ({ double t73399 = (num(y_38956) - (less(s2_38957, Value(0.0), 1) ? 12.0 : 3.0)); (t73399 * num(get(q2_38952, NM(164), SITE(45729)))); })); })); }); (Y_38968 = (Y_38968 + 1.0))) {
{
Value w_38969 = ({ const Value t73402[] = {Value((((num(y_38956) - ({ double t73404 = ({ Value t73403 = get(q2_38952, NM(8), SITE(45730)); (num(t73403) - Y_38968); }); (t73404 / num(get(q2_38952, NM(164), SITE(45731)))); })) * num(s2_38957)) / 12.0))}; call(G.soft8_4012, undefined, t73402, uint32_t(1)); });
{ double X_38970 = std::ceil(((-half6_38953) * num(get(q2_38952, NM(164), SITE(45732)))));
for (; ({ double t73406 = X_38970; (t73406 < (half6_38953 * num(get(q2_38952, NM(164), SITE(45733))))); }); (X_38970 = (X_38970 + 1.0))) {
(void)({ double t73410 = (({ double t73408 = (Y_38968 * num(S37_38744)); (t73408 + Jround(num(({ Value t73407 = element(get(q2_38952, NM(7), SITE(45734)), 0.0); add(t73407, Value(X_38970)); })))); }) * 4.0); f4694(t73410, w_38969, d_38960, Value(Jmin((half6_38953 - 1.0), std::floor(({ double t73409 = std::fabs(X_38970); (t73409 / num(get(q2_38952, NM(164), SITE(45735)))); })))), p_38958, more8_38954, 0.6, one9_38774, D10_38762); });
} }
}
} }
}
}
}
}
(void)({ const Value t73411 = c2_38742; ({ const Value t73412[] = {im_38761, Value(0.0), Value(0.0)}; invoke(t73411, NM(593), SITE(45736), t73412, uint32_t(3)); }); });
return undefined;
}
// function 118979
Value w4748(const Call& c) { (void)c;   const Value c2_39088 = c.fn->held_()[0]; const double x_39142 = num(c.fn->held_()[1]); const double tw_39085 = num(c.fn->held_()[2]); const double kE_39087 = num(c.fn->held_()[3]); const double y_39143 = num(c.fn->held_()[4]); const double th2_39086 = num(c.fn->held_()[5]);  const Value t74560 = listOf(c[0]); Value a2_39155 = element(t74560, 0.0); Value b_39156 = element(t74560, 1.0); Value i_39157 = c[1]; 
return ({ const Value t74561 = c2_39088; const Value t74562 = element(t74561, (truthy(i_39157) ? TX(116) : TX(117))); ({ const Value t74563[] = {Value(f4745(a2_39155, x_39142, tw_39085, kE_39087)), Value(f4746(b_39156, y_39143, th2_39086, kE_39087))}; call(t74562, t74561, t74563, uint32_t(2)); }); });
}
// band7 139942
Value f5028(Value c2_40863, double h0_40864, double h1_40865, Value x_40848, Value T5_40854, double far7_40856, Value X_40850, Value Y_40851, double F7_40852) { Globals& G = *now_; 
(void)({ const Value t77149 = ({ const Value t77148[] = {c2_40863}; call(G.css6_4542, undefined, t77148, uint32_t(1)); }); set(x_40848, NM(27), t77149, SITE(47794)); t77149; });
for (Walk t77150(listed({get(T5_40854, NM(204), SITE(47795)), get(T5_40854, NM(158), SITE(47796))})); t77150.next();) { Value e_40866 = t77150.now();
{
(void)({ const Value t77151 = x_40848; invoke(t77151, NM(180), SITE(47797), nullptr, uint32_t(0)); });
{ double i_40867 = 0.0;
for (; ({ double t77153 = i_40867; less(Value(t77153), lengthOf(G.AT3_4522, SITE(47798)), 0); }); (i_40867 = (i_40867 + 1.0))) {
{
double d_40868 = Jmin(far7_40856, num(({ Value t77154 = G.AT3_4522; element(t77154, i_40867); })));
(void)({ const Value t77155 = x_40848; const Value t77156 = element(t77155, (truthy(i_40867) ? TX(116) : TX(117))); ({ const Value t77157[] = {({ const Value t77158[] = {e_40866, Value(d_40868)}; call(X_40850, undefined, t77158, uint32_t(2)); }), f5027(d_40868, h0_40864, Y_40851, F7_40852)}; call(t77156, t77155, t77157, uint32_t(2)); }); });
}
} }
{ Value i_40869 = lengthOf(G.AT3_4522, SITE(47799));
for (; truthy(({ const double t77160 = num(i_40869); i_40869 = Value((t77160 - 1.0)); t77160; })); ) {
{
double d_40870 = Jmin(far7_40856, num(({ Value t77161 = G.AT3_4522; element(t77161, i_40869); })));
(void)({ const Value t77162 = x_40848; ({ const Value t77163[] = {({ const Value t77164[] = {e_40866, Value(d_40870)}; call(X_40850, undefined, t77164, uint32_t(2)); }), f5027(d_40870, h1_40865, Y_40851, F7_40852)}; invoke(t77162, NM(186), SITE(47800), t77163, uint32_t(2)); }); });
}
} }
(void)({ const Value t77165 = x_40848; invoke(t77165, NM(185), SITE(47801), nullptr, uint32_t(0)); });
(void)({ const Value t77166 = x_40848; invoke(t77166, NM(182), SITE(47802), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// row7 148335
Value f5095(Value n3_41445, Value v_41446) { Globals& G = *now_; 
return ((looseEqual(v_41446, null) || equal(v_41446, TX(2))) ? TX(2) : glue({TX(2773), n3_41445, TX(2774), ({ const Value t78393[] = {v_41446}; call(G.esc_4753, undefined, t78393, uint32_t(1)); }), TX(2775)}));
}
// function 158753
Value w5193(const Call& c) { Globals& G = *now_; (void)c;     Value k2_41956 = c[0]; 
return get(element(G.KITS_122, k2_41956), NM(65), SITE(49358));
}
// function 158780
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_41978 = c.fn->held_()[1]; Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_41981 = c.fn->held_()[3]; Box* cond2_41799 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_41983 = c.fn->held_()[5];  Value e_41988 = c[0]; 
return ({ const Value t79416[] = {(truthy(({ Value t79421; t79421 = ({ const Value t79422 = get(e_41988, NM(663), SITE(49450)); if (t79422.none()) goto L79420; get(t79422, NM(300), SITE(49451)); }); L79420: t79421; })) ? TX(2924) : (truthy(({ Value t79418; t79418 = lengthOf(({ const Value t79419 = get(e_41988, NM(663), SITE(49447)); if (t79419.none()) goto L79417; get(t79419, NM(1004), SITE(49448)); }), SITE(49449)); L79417: t79418; })) ? TX(2925) : TX(2926))), listed({TX(2927), get(c2_41978, NM(50), SITE(49452)), get(e_41988, NM(50), SITE(49453))}), made(SHAPE(752), {Value((truthy(({ Value t79424; t79424 = ({ const Value t79425 = get(e_41988, NM(663), SITE(49454)); if (t79425.none()) goto L79423; get(t79425, NM(300), SITE(49455)); }); L79423: t79424; })) ? G.GASKETS_5026 : 0.0)), Value((truthy(({ Value t79427; t79427 = ({ const Value t79428 = get(e_41988, NM(663), SITE(49456)); if (t79428.none()) goto L79426; get(t79428, NM(300), SITE(49457)); }); L79426: t79427; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t79429[] = {get(q2_41981, NM(101), SITE(49458))}; call(cap4_41808->v, undefined, t79429, uint32_t(1)); }), TX(2753), (truthy(get(e_41988, NM(430), SITE(49460))) ? TX(2928) : ({ const Value t79430[] = {get(e_41988, NM(1997), SITE(49459))}; call(cond2_41799->v, undefined, t79430, uint32_t(1)); })), TX(2873)}), ({ const Value t79431 = off3_41983; truthy(t79431) ? t79431 : (truthy(get(c2_41978, NM(2039), SITE(49461))) ? TX(2929) : TX(2)); })})}; call(ch2_41797->v, undefined, t79416, uint32_t(3)); });
}
// function 158781
Value w5203(const Call& c) { (void)c;   Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_41981 = c.fn->held_()[1]; const Value c2_41978 = c.fn->held_()[2]; const Value k_41979 = c.fn->held_()[3]; const Value s2_41977 = c.fn->held_()[4]; const Value off3_41983 = c.fn->held_()[5];  Value f3_41989 = c[0]; 
return ({ const Value t79432[] = {get(element(get(q2_41981, NM(131), SITE(49462)), f3_41989), NM(65), SITE(49463)), listed({TX(1441), get(c2_41978, NM(50), SITE(49464)), k_41979, f3_41989}), made(SHAPE(756), {get(element(get(q2_41981, NM(131), SITE(49465)), f3_41989), NM(508), SITE(49466)), get(element(get(q2_41981, NM(131), SITE(49467)), f3_41989), NM(507), SITE(49468)), (less(lengthOf(f5211(s2_41977), SITE(49469)), Value(1.0), 1) ? TX(2930) : off3_41983)})}; call(ch2_41797->v, undefined, t79432, uint32_t(3)); });
}
// seen2 158737
Value f5272(Value s2_42163, Value c2_42164, Box* cond2_41799) { 
if ((!truthy(get(c2_42164, NM(430), SITE(49930))) || less(get(c2_42164, NM(1917), SITE(49931)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_42164, NM(430));
return glue({TX(3019), ({ const Value t79915[] = {get(c2_42164, NM(1917), SITE(49932))}; call(cond2_41799->v, undefined, t79915, uint32_t(1)); }), TX(2873)});
}
Value w5272(const Call& c) { (void)c; Box* cond2_41799 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5272(c[0], c[1], cond2_41799)); }
// drop4 160602
double f5383(Value f3_42553, Value v_42554, Value start3_42530) { 
return (looseEqual(v_42554, null) ? 0.0 : Jmax(0.0, (num(element(start3_42530, f3_42553)) - num(v_42554))));
}
// function 161956
Value w5442(const Call& c) { (void)c;     Value g_42756 = c[0]; 
return add(TX(3358), g_42756);
}
// at 164960
Value w5715(const Call& c) { (void)c;   const Value at15_43704 = c.fn->held_()[0]; const Value a2_43702 = c.fn->held_()[1]; const Value c2_43688 = c.fn->held_()[2]; const double T1_43703 = num(c.fn->held_()[3]); const Value y02_43698 = c.fn->held_()[4]; const double y12_43699 = num(c.fn->held_()[5]); const bool swap3_43694 = truthy(c.fn->held_()[6]); const Value X_43697 = c.fn->held_()[7]; const double end_43700 = num(c.fn->held_()[8]); const double mx_43701 = num(c.fn->held_()[9]); const Value up6_43696 = c.fn->held_()[10]; const Value i1_43692 = c.fn->held_()[11]; const Value i2_43693 = c.fn->held_()[12];  Value t_43720 = c[0]; 
if (less(t_43720, Value(8.7), 0)) {
return f5708(t_43720, T1_43703, y02_43698, y12_43699, swap3_43694, X_43697, end_43700, c2_43688, mx_43701, up6_43696, i1_43692, i2_43693);
}
Value q2_43721 = ({ const Value t84683 = a2_43702; ({ const Value t84684[] = {t_43720}; invoke(t84683, NM(54), SITE(54161), t84684, uint32_t(1)); }); });
for (Walk t84685(get(q2_43721, NM(2265), SITE(54162))); t84685.next();) { Value m3_43722 = t84685.now();
if (equal(get(m3_43722, NM(696), SITE(54163)), TX(2952))) {
(void)({ const Value t84686 = get(c2_43688, NM(696), SITE(54164)); set(m3_43722, NM(696), t84686, SITE(54165)); t84686; });
}
}
return q2_43721;
}
// function 165398
Value w5748(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43745 = c.fn->held_()[0];  Value p2_43845 = c[0]; 
return ({ const Value t85047[] = {p2_43845, made(SHAPE(904), {get(s2_43745, NM(305), SITE(54345))})}; call(G.covered_5430, undefined, t85047, uint32_t(2)); });
}
// function 165766
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43908 = c.fn->held_()[0]; const Value s2_43907 = c.fn->held_()[1];  Value p3_43918 = c[0]; 
return ({ const Value t85210[] = {p3_43918, t_43908, made(SHAPE(907), {get(s2_43907, NM(2262), SITE(54439)), get(s2_43907, NM(2262), SITE(54440))})}; call(G.cat2_5432, undefined, t85210, uint32_t(3)); });
}
// function 166112
Value w5795(const Call& c) { (void)c;     Value q3_44017 = c[0]; 
return listed({get(q3_44017, NM(50), SITE(54525)), q3_44017});
}
// function 167057
Value w5879(const Call& c) { (void)c;     Value p3_44272 = c[0]; 
(void)({ const Value t86408 = p3_44272; ({ const Value t86409[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4142), Value(1.0), Value(0.012)}; invoke(t86408, NM(158), SITE(55053), t86409, uint32_t(7)); }); });
(void)({ const Value t86410 = p3_44272; ({ const Value t86411[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1783), Value(0.012)}; invoke(t86410, NM(204), SITE(55054), t86411, uint32_t(3)); }); });
return undefined;
}
// function 168637
Value w6083(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44869 = c[0]; 
return ({ const Value t87676[] = {p2_44869, Value(0.6)}; call(G.sack_1847, undefined, t87676, uint32_t(2)); });
}
// at 168740
Value w6099(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44924 = c.fn->held_()[0]; const double D10_44929 = num(c.fn->held_()[1]); const double A3_44926 = num(c.fn->held_()[2]); const Value px3_44932 = c.fn->held_()[3]; const Value from3_44923 = c.fn->held_()[4]; const Value way3_44930 = c.fn->held_()[5]; const double B13_44927 = num(c.fn->held_()[6]); const double C6_44928 = num(c.fn->held_()[7]); const Value col_44925 = c.fn->held_()[8]; const Value drip2_44933 = c.fn->held_()[9]; const double dy_44934 = num(c.fn->held_()[10]);  Value t_44936 = c[0]; 
Value sheet10_44937 = Value(function(w6100, "sheet10", 1, {G17_44924, t_44936, Value(D10_44929), Value(A3_44926)}, 2));
if (less(t_44936, Value(A3_44926), 0)) {
{
Value n3_44951 = ({ const Value t87795[] = {Value((num(t_44936) / 0.82))}; call(G.clamp41_5586, undefined, t87795, uint32_t(1)); }); Value m4_44952 = ({ Value t87796 = listed({listed({Value(0.0), px3_44932, TX(4152)})}); f5679(t_44936, TX(2956), t87796, made(SHAPE(231), {Value((-1.0))})); });
(void)({ double t87799 = ({ double t87797 = (num(px3_44932) - 0.5); (t87797 + (0.1 * std::sin((num(t_44936) * 11.0)))); }); double t87800 = ({ double t87798 = (truthy(get(G17_44924, NM(93), SITE(55950))) ? 0.62 : (num(get(G17_44924, NM(455), SITE(55949))) * 0.8)); (t87798 + (0.05 * std::sin((num(t_44936) * 7.0)))); }); f5680(m4_44952, Value(t87799), Value(t87800), made(SHAPE(987), {Value(1.0), Value(0.12)})); });
return made(SHAPE(988), {made(SHAPE(989), {made(SHAPE(990), {from3_44923, Value(array()), made(SHAPE(991), {add(Value(0.25), n3_44951), Value(1.0)})})}), made(SHAPE(992), {null}), listed({sheet10_44937}), listed({m4_44952})});
}
}
if (less(t_44936, Value(D10_44929), 0)) {
{
Value q2_44953 = ({ Obj* t87801 = object(2); copyInto(t87801, ({ const Value t87802 = way3_44930; ({ const Value t87803[] = {t_44936}; invoke(t87802, NM(54), SITE(55951), t87803, uint32_t(1)); }); })); t87801->put(NM(153), t_44936); Value{t87801}; }); Value m4_44954 = f6095(TX(2956), q2_44953, t_44936, 0.0, made(SHAPE(993), {Value(1.0), TX(4485)})); Value go4_44955 = ({ const Value t87806 = ({ const Value t87804[] = {t_44936, Value((A3_44926 + 0.06)), Value((B13_44927 - 0.02))}; call(G.on7_5589, undefined, t87804, uint32_t(3)); }); truthy(t87806) ? t87806 : ({ const Value t87805[] = {t_44936, Value((C6_44928 + 0.06)), Value((D10_44929 - 0.04))}; call(G.on7_5589, undefined, t87805, uint32_t(3)); }); });
return made(SHAPE(994), {made(SHAPE(989), {made(SHAPE(990), {from3_44923, get(q2_44953, NM(986), SITE(55952)), made(SHAPE(991), {Value(2.0), Value(1.0)})})}), made(SHAPE(995), {Value(true), null}), listed({sheet10_44937}), listed({m4_44954}), listed({({ const Value t87807[] = {m4_44954, Value((num(get(G17_44924, NM(665), SITE(55953))) - 2.4)), Value(0.3), TX(4531)}; call(G.hose_5596, undefined, t87807, uint32_t(4)); })}), (truthy(go4_44955) ? ({ const Value t87808[] = {q2_44953, col_44925, Value(false)}; call(G.mist4_5595, undefined, t87808, uint32_t(3)); }) : null)});
}
}
double u_44938 = (num(t_44936) - D10_44929); Value run9_44939 = ({ const Value t87809[] = {Value(u_44938), Value(0.1), Value(1.0)}; call(G.S20_5588, undefined, t87809, uint32_t(3)); }); Value m3_44940 = ({ Value t87810 = listed({listed({Value(0.0), add(drip2_44933, Value(0.72)), TX(4004), made(SHAPE(140), {TX(1104)})}), listed({Value(0.62), add(drip2_44933, Value(0.72)), TX(1320)})}); f5679(Value(u_44938), TX(2956), t87810, made(SHAPE(996), {Value((-1.0)), Value(0.0)})); });
if ((u_44938 < 0.55)) {
(void)f5680(m3_44940, add(drip2_44933, Value(0.2)), Value((dy_44934 + 0.12)), undefined);
}
Value deep4_44941 = glue({TX(94), ({ const Value t87812 = ({ const Value t87811[] = {col_44925}; call(G.rgb10_5593, undefined, t87811, uint32_t(1)); }); ({ const Value t87813[] = {Value(function(w6102, "", 1, {}, 2))}; invoke(t87812, NM(16), SITE(55954), t87813, uint32_t(1)); }); }), TX(4532)}); Value lit7_44942 = glue({TX(94), ({ const Value t87815 = ({ const Value t87814[] = {col_44925}; call(G.rgb10_5593, undefined, t87814, uint32_t(1)); }); ({ const Value t87816[] = {Value(function(w6103, "", 1, {}, 2))}; invoke(t87815, NM(16), SITE(55955), t87816, uint32_t(1)); }); }), TX(4533)});
return made(SHAPE(997), {made(SHAPE(989), {made(SHAPE(990), {from3_44923, null, made(SHAPE(991), {Value(2.0), Value(1.0)})})}), listed({sheet10_44937}), listed({m3_44940}), listed({Value(function(w6104, "", 1, {Value(dy_44934), run9_44939, G17_44924, drip2_44933, deep4_44941, lit7_44942}, 2))})});
}
// function 168838
Value w6115(const Call& c) { (void)c;   const Value wx_45017 = c.fn->held_()[0];  Value p3_45035 = c[0]; 
(void)({ const Value t87993 = p3_45035; ({ const Value t87994[] = {wx_45017, Value(1.12), Value(0.8), Value(0.82), ({ const Value t87995 = p3_45035; ({ const Value t87996[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4558)}), listed({Value(1.0), TX(4559)})}; invoke(t87995, NM(266), SITE(56064), t87996, uint32_t(6)); }); }), Value(0.0)}; invoke(t87993, NM(158), SITE(56065), t87994, uint32_t(6)); }); });
return undefined;
}
// function 168970
Value w6143(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45137 = c.fn->held_()[0];  Value p3_45147 = c[0]; 
return ({ const Value t88199[] = {p3_45147, made(SHAPE(901), {Value(less(t_45137, Value(1.0), 1))})}; call(G.pan_1821, undefined, t88199, uint32_t(2)); });
}
// function 169048
Value w6160(const Call& c) { (void)c;   const Value h4_45200 = c.fn->held_()[0]; const Value i_45196 = c.fn->held_()[1]; const double swing3_45201 = num(c.fn->held_()[2]); const Value c2_45191 = c.fn->held_()[3];  Value p_45203 = c[0]; 
return ({ const Value t88294 = h4_45200; ({ const Value t88295[] = {p_45203, i_45196, made(SHAPE(918), {Value(swing3_45201), ({ const bool t88296 = equal(get(c2_45191, NM(696), SITE(56214)), TX(2956)); !t88296 ? Value(t88296) : Value(0.0); })})}; invoke(t88294, NM(334), SITE(56215), t88295, uint32_t(3)); }); });
}
// at 171781
Value w6266(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45673 = c.fn->held_()[0]; const Value go4_45685 = c.fn->held_()[1]; const Value z_45678 = c.fn->held_()[2]; const Value a2_45674 = c.fn->held_()[3]; const Value t1_45681 = c.fn->held_()[4]; const Value kick_45680 = c.fn->held_()[5]; const Value t2_45682 = c.fn->held_()[6]; const bool back5_45683 = truthy(c.fn->held_()[7]); const bool dealer2_45675 = truthy(c.fn->held_()[8]); const Value len0_45684 = c.fn->held_()[9]; const Value d_45671 = c.fn->held_()[10]; const Value f3_45677 = c.fn->held_()[11]; const bool girls_45688 = truthy(c.fn->held_()[12]); const Value foot8_45687 = c.fn->held_()[13]; const Value b_45676 = c.fn->held_()[14]; const Value P15_45672 = c.fn->held_()[15];  Value t_45690 = c[0]; 
Value g_45691 = ({ const Value t89147[] = {G17_45673, Value((num(t_45690) - num(go4_45685)))}; call(G.away_5703, undefined, t89147, uint32_t(2)); }); Value m3_45692 = ({ const Value t89148 = z_45678; ({ const Value t89149[] = {t_45690}; invoke(t89148, NM(54), SITE(56807), t89149, uint32_t(1)); }); }); Value y_45693 = made(SHAPE(965), {TX(2952), add(a2_45674, Value(1.0)), Value((-1.0)), (less(t_45690, Value((num(t1_45681) - 1.0)), 0) ? ((less(t_45690, kick_45680, 1) && less(t_45690, add(kick_45680, Value(1.6)), 0)) ? TX(1006) : TX(1273)) : TX(70)), t_45690}); Value it_45694 = Value(array());
if (truthy(({ const Value t89151 = ({ const Value t89150 = m3_45692; !truthy(t89150) ? t89150 : Value(less(t_45690, Value((num(t1_45681) - 0.6)), 1)); }); !truthy(t89151) ? t89151 : Value(less(t_45690, add(t2_45682, Value(1.6)), 0)); }))) {
{
(void)({ const Value t89152 = it_45694; ({ const Value t89153[] = {f6258(m3_45692, y_45693, t_45690, t1_45681, TX(3084)), f6258(y_45693, m3_45692, t_45690, t2_45682, TX(4641))}; invoke(t89152, NM(2), SITE(56808), t89153, uint32_t(2)); }); });
if (truthy(({ const Value t89154[] = {t_45690, add(t1_45681, Value(1.6)), Value((num(t2_45682) - 0.6))}; call(G.on10_5688, undefined, t89154, uint32_t(3)); }))) {
{
(void)({ const Value t89155 = TX(3084); set(y_45693, NM(58), t89155, SITE(56809)); t89155; });
(void)({ const Value t89156 = made(SHAPE(119), {listed({Value((0.3 + (0.03 * std::sin((num(t_45690) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_45693, NM(794), t89156, SITE(56810)); t89156; });
}
}
}
}
if (less(t_45690, go4_45685, 1)) {
{
(void)({ const Value t89157 = ((back5_45683 && less(t_45690, add(go4_45685, Value(2.0)), 0)) ? TX(70) : ((less(t_45690, add(go4_45685, Value(1.4)), 1) && !dealer2_45675) ? (back5_45683 ? TX(1259) : TX(1320)) : TX(1291))); set(y_45693, NM(144), t89157, SITE(56811)); t89157; });
if ((back5_45683 && less(t_45690, add(go4_45685, Value(2.0)), 0))) {
(void)({ const Value t89158 = made(SHAPE(976), {listed({Value(0.34), Value(0.3)})}); set(y_45693, NM(794), t89158, SITE(56812)); t89158; });
}
}
}
if (truthy(({ const Value t89159 = m3_45692; !truthy(t89159) ? t89159 : Value(less(t_45690, len0_45684, 1)); }))) {
(void)({ const double t89160 = 1.0; set(m3_45692, NM(139), Value(t89160), SITE(56813)); t89160; });
}
Value girl_45695 = ((equal(get(d_45671, NM(696), SITE(56815)), TX(1045)) && less(t_45690, add(len0_45684, Value(1.0)), 0)) ? made(SHAPE(1055), {TX(1045), add(get(G17_45673, NM(716), SITE(56814)), Value(0.02)), Value((-1.0)), TX(4431), t_45690, Value(1.0)}) : null);
return made(SHAPE(1047), {made(SHAPE(1056), {g_45691, Value((num(g_45691) / num(get(f3_45677, NM(158), SITE(56816))))), Value((num(g_45691) / num(get(f3_45677, NM(158), SITE(56817))))), Value(0.0), Value(((less(t_45690, go4_45685, 1) || (girls_45688 && less(t_45690, add(kick_45680, Value(2.2)), 1))) && !truthy(foot8_45687))), Value((less(t_45690, add(kick_45680, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_45690) - num(kick_45680))) * 0.06))) : ((girls_45688 && less(t_45690, add(kick_45680, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_45690) * 90.0))) : 0.0))), Value(((less(t_45690, get(z_45678, NM(153), SITE(56818)), 1) && !truthy(foot8_45687)) ? 1.0 : 0.0))}), ({ Arr* t89161 = array(4); spread(t89161, (truthy(({ const Value t89163 = foot8_45687; !truthy(t89163) ? t89163 : Value(less(t_45690, get(z_45678, NM(153), SITE(56819)), 1)); })) ? listed({({ const Value t89162[] = {b_45676, G17_45673, t_45690, g_45691}; call(G.leads_5704, undefined, t89162, uint32_t(4)); })}) : Value(array()))); spread(t89161, (truthy(girl_45695) ? listed({girl_45695}) : Value(array()))); t89161->push(y_45693); spread(t89161, (truthy(m3_45692) ? listed({m3_45692}) : Value(array()))); Value{t89161}; }), (dealer2_45675 ? listed({Value(function(w6267, "", 1, {P15_45672}, 2))}) : Value(array())), listed({Value(function(w6269, "", 1, {G17_45673, d_45671}, 2))}), ({ Arr* t89164 = array(3); t89164->push(Value(function(w6270, "", 1, {g_45691, G17_45673, d_45671, t_45690}, 2))); spread(t89164, ({ const Value t89165 = it_45694; ({ const Value t89166[] = {global(NM(531), SITE(56820))}; invoke(t89165, NM(53), SITE(56821), t89166, uint32_t(1)); }); })); spread(t89164, (truthy(({ const bool t89168 = back5_45683; !t89168 ? Value(t89168) : ({ const Value t89167[] = {t_45690, go4_45685, add(go4_45685, Value(2.0))}; call(G.on10_5688, undefined, t89167, uint32_t(3)); }); })) ? listed({Value(function(w6272, "", 1, {y_45693}, 2))}) : Value(array()))); Value{t89164}; })});
}
// function 171914
Value w6311(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45825 = c.fn->held_()[0]; const double B13_45822 = num(c.fn->held_()[1]); const Value a2_45819 = c.fn->held_()[2];  Value p_45829 = c[0]; 
double u_45830 = ((num(t_45825) - B13_45822) - 0.5);
if (truthy(({ const Value t89352[] = {Value(u_45830), Value(0.0), Value(1.2)}; call(G.on11_5714, undefined, t89352, uint32_t(3)); }))) {
{ double n3_45831 = 0.0;
for (; (n3_45831 < 6.0); (n3_45831 = (n3_45831 + 1.0))) {
(void)({ const Value t89354 = p_45829; ({ const Value t89355[] = {({ Value t89356 = add(a2_45819, Value(0.6)); add(t89356, Value((((n3_45831 - 2.5) * 0.05) * (1.0 + (u_45830 * 2.0))))); }), Value(((1.2 + (u_45830 * 0.12)) + (0.02 * Jmod(n3_45831, 3.0)))), Value((0.02 + (0.03 * u_45830))), glue({TX(4671), Value((0.35 * (1.0 - (u_45830 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t89354, NM(143), SITE(56954), t89355, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 181932
Value w6420(const Call& c) { (void)c;   const Value k_46260 = c.fn->held_()[0];  Value q2_46265 = c[0]; 
return Value(equal(element(q2_46265, 0.0), k_46260));
}
// padSet 182720
Value f6437() { Globals& G = *now_; 
Value c2_46295 = ({ const Value t90992 = G.store4_4778; ({ const Value t90993[] = {TX(102), Value(object())}; invoke(t90992, NM(197), SITE(58556), t90993, uint32_t(2)); }); });
if (truthy(({ const Value t90994 = get(c2_46295, NM(16), SITE(58557)); !truthy(t90994) ? t90994 : Value(isIn(TX(2822), get(c2_46295, NM(16), SITE(58558)))); }))) {
{
(void)eraseName(c2_46295, NM(16));
(void)({ const Value t90995 = G.store4_4778; ({ const Value t90996[] = {TX(102), c2_46295}; invoke(t90995, NM(200), SITE(58559), t90996, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90998; t90998 = ({ const Value t90999 = get(c2_46295, NM(16), SITE(58560)); if (t90999.none()) goto L90997; get(t90999, NM(214), SITE(58561)); }); L90997: t90998; }), TX(4984)) && equal(get(get(c2_46295, NM(16), SITE(58562)), NM(2451), SITE(58563)), TX(4985)))) {
{
(void)({ const Value t91000 = TX(4985); set(get(c2_46295, NM(16), SITE(58564)), NM(214), t91000, SITE(58565)); t91000; });
(void)({ const Value t91001 = TX(4984); set(get(c2_46295, NM(16), SITE(58566)), NM(2451), t91001, SITE(58567)); t91001; });
(void)({ const Value t91002 = G.store4_4778; ({ const Value t91003[] = {TX(102), c2_46295}; invoke(t91002, NM(200), SITE(58568), t91003, uint32_t(2)); }); });
}
}
if ((equal(({ Value t91005; t91005 = ({ const Value t91006 = get(c2_46295, NM(16), SITE(58569)); if (t91006.none()) goto L91004; get(t91006, NM(939), SITE(58570)); }); L91004: t91005; }), TX(4986)) && equal(get(get(c2_46295, NM(16), SITE(58571)), NM(881), SITE(58572)), TX(4987)))) {
{
(void)({ const Value t91007 = TX(4987); set(get(c2_46295, NM(16), SITE(58573)), NM(939), t91007, SITE(58574)); t91007; });
(void)({ const Value t91008 = TX(4986); set(get(c2_46295, NM(16), SITE(58575)), NM(881), t91008, SITE(58576)); t91008; });
(void)({ const Value t91009 = G.store4_4778; ({ const Value t91010[] = {TX(102), c2_46295}; invoke(t91009, NM(200), SITE(58577), t91010, uint32_t(2)); }); });
}
}
if ((equal(({ Value t91012; t91012 = ({ const Value t91013 = get(c2_46295, NM(16), SITE(58578)); if (t91013.none()) goto L91011; get(t91013, NM(881), SITE(58579)); }); L91011: t91012; }), TX(4986)) && equal(get(get(c2_46295, NM(16), SITE(58580)), NM(1760), SITE(58581)), TX(4988)))) {
{
(void)({ const Value t91014 = TX(4988); set(get(c2_46295, NM(16), SITE(58582)), NM(881), t91014, SITE(58583)); t91014; });
(void)({ const Value t91015 = TX(4986); set(get(c2_46295, NM(16), SITE(58584)), NM(1760), t91015, SITE(58585)); t91015; });
(void)({ const Value t91016 = G.store4_4778; ({ const Value t91017[] = {TX(102), c2_46295}; invoke(t91016, NM(200), SITE(58586), t91017, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t91018 = get(c2_46295, NM(16), SITE(58587)); !truthy(t91018) ? t91018 : Value(!equal(get(c2_46295, NM(188), SITE(58588)), Value(2.0))); }))) {
{
Value m3_46298 = get(c2_46295, NM(16), SITE(58589));
if ((equal(get(m3_46298, NM(2450), SITE(58590)), TX(4989)) && !truthy(get(m3_46298, NM(327), SITE(58591))))) {
{
(void)({ const Value t91019 = TX(4989); set(m3_46298, NM(327), t91019, SITE(58592)); t91019; });
(void)({ const Value t91020 = TX(2); set(m3_46298, NM(2450), t91020, SITE(58593)); t91020; });
}
}
if (equal(get(m3_46298, NM(1943), SITE(58594)), TX(4990))) {
{
(void)({ const double t91021 = 3.0; set(c2_46295, NM(2452), Value(t91021), SITE(58595)); t91021; });
for (Walk t91022(listed({TX(4883), TX(4964), TX(4690)})); t91022.next();) { Value a2_46300 = t91022.now();
(void)eraseAt(m3_46298, a2_46300);
}
}
}
Value base10_46299 = ({ const Value t91023[] = {Value(0.0), ({ const Value t91024 = get(c2_46295, NM(2452), SITE(58596)); truthy(t91024) ? t91024 : Value(1.0); })}; call(G.layout3_5012, undefined, t91023, uint32_t(2)); });
(void)({ const Value t91031 = ({ const Value t91025 = global(NM(51), SITE(58597)); ({ const Value t91026[] = {({ const Value t91029 = ({ const Value t91027 = global(NM(51), SITE(58598)); ({ const Value t91028[] = {m3_46298}; invoke(t91027, NM(52), SITE(58599), t91028, uint32_t(1)); }); }); ({ const Value t91030[] = {Value(function(w6438, "", 1, {base10_46299}, 2))}; invoke(t91029, NM(53), SITE(58600), t91030, uint32_t(1)); }); })}; invoke(t91025, NM(642), SITE(58601), t91026, uint32_t(1)); }); }); set(c2_46295, NM(16), t91031, SITE(58602)); t91031; });
(void)({ const double t91032 = 2.0; set(c2_46295, NM(188), Value(t91032), SITE(58603)); t91032; });
(void)({ const Value t91033 = G.store4_4778; ({ const Value t91034[] = {TX(102), c2_46295}; invoke(t91033, NM(200), SITE(58604), t91034, uint32_t(2)); }); });
}
}
Value own9_46296 = ({ const Value t91035 = get(c2_46295, NM(16), SITE(58605)); truthy(t91035) ? t91035 : Value(object()); }); Value used_46297 = ({ const Value t91038 = ({ const Value t91036 = global(NM(51), SITE(58606)); ({ const Value t91037[] = {own9_46296}; invoke(t91036, NM(1333), SITE(58607), t91037, uint32_t(1)); }); }); ({ const Value t91039[] = {G.codes_5006}; invoke(t91038, NM(501), SITE(58608), t91039, uint32_t(1)); }); });
(void)({ Value t91050 = G.pad2_6356; ({ const Value t91049 = ({ Obj* t91040 = object(1); copyInto(t91040, ({ const Value t91041 = global(NM(51), SITE(58609)); ({ const Value t91042[] = {({ const Value t91047 = ({ const Value t91043 = global(NM(51), SITE(58610)); ({ const Value t91044[] = {({ const Value t91045[] = {get(c2_46295, NM(2453), SITE(58611)), (G.padFeet_6304 = ({ const Value t91046[] = {c2_46295}; call(G.feet3_6305, undefined, t91046, uint32_t(1)); }))}; call(G.layout3_5012, undefined, t91045, uint32_t(2)); })}; invoke(t91043, NM(52), SITE(58612), t91044, uint32_t(1)); }); }); ({ const Value t91048[] = {Value(function(w6439, "", 1, {own9_46296, used_46297}, 2))}; invoke(t91047, NM(16), SITE(58613), t91048, uint32_t(1)); }); })}; invoke(t91041, NM(642), SITE(58614), t91042, uint32_t(1)); }); })); Value{t91040}; }); set(t91050, NM(16), t91049, SITE(58615)); t91049; }); });
(void)({ Value t91053 = G.pad2_6356; ({ const Value t91052 = ({ const Value t91051 = get(c2_46295, NM(414), SITE(58616)); truthy(t91051) ? t91051 : TX(381); }); set(t91053, NM(414), t91052, SITE(58617)); t91052; }); });
(void)({ Value t91056 = G.pad2_6356; ({ const Value t91055 = ({ const Value t91054 = get(c2_46295, NM(513), SITE(58618)); !t91054.none() ? t91054 : Value(1.0); }); set(t91056, NM(513), t91055, SITE(58619)); t91055; }); });
(void)f6436();
return undefined;
}
// band 697
Value w6559(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92594 = ({ const Value t92592 = ({ const bool t92591 = (equal(get(G.HUD_66, NM(249), SITE(60336)), Value(1.0)) || equal(get(G.HUD_66, NM(249), SITE(60337)), Value(2.0))); !t92591 ? Value(t92591) : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92592) ? t92592 : get(G.upright_62, NM(2429), SITE(60338)); }); !truthy(t92594) ? t92594 : ({ const Value t92593 = get(G.HUD_66, NM(216), SITE(60339)); truthy(t92593) ? t92593 : call(G.few_77, undefined, nullptr, uint32_t(0)); }); });
}
// Y 1291
Value w6656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_47087 = num(c.fn->held_()[0]); const double H6_47088 = num(c.fn->held_()[1]);  Value v_47102 = c[0]; 
return Value((base10_47087 - (num(({ const Value t93576[] = {Value((num(v_47102) / num(get(self, NM(13), SITE(61189)))))}; call(G.clamp_34, undefined, t93576, uint32_t(1)); })) * H6_47088)));
}
// lin 4546
Value w6907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_48781 = c[0]; Value y02_48782 = c[1]; Value x12_48783 = c[2]; Value y12_48784 = c[3]; Value s2_48785 = restArgs(c, 4); 
Value g_48786 = ({ const Value t97385 = get(self, NM(7), SITE(63506)); ({ const Value t97386[] = {x02_48781, y02_48782, x12_48783, y12_48784}; invoke(t97385, NM(295), SITE(63507), t97386, uint32_t(4)); }); });
(void)({ const Value t97387 = s2_48785; ({ const Value t97388[] = {Value(function(w6908, "", 2, {g_48786, s2_48785}, 2))}; invoke(t97387, NM(21), SITE(63508), t97388, uint32_t(1)); }); });
return g_48786;
}
// screw 4569
Value w6914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48805 = c[0]; Value py2_48806 = c[1]; Value r_48807 = c[2]; Value t97411 = c[3]; if (t97411.undef()) t97411 = Value(0.6); Value a2_48808 = t97411; 
(void)({ const Value t97412 = self; ({ const Value t97413[] = {px3_48805, py2_48806, r_48807, ({ const Value t97414 = self; ({ const Value t97415[] = {px3_48805, py2_48806, r_48807}; invoke(t97414, NM(1758), SITE(63526), t97415, uint32_t(3)); }); })}; invoke(t97412, NM(262), SITE(63527), t97413, uint32_t(4)); }); });
(void)({ const Value t97416 = self; ({ const Value t97417[] = {TX(5868), Value((num(r_48807) * 0.32)), Value((num(px3_48805) - ((std::cos(num(a2_48808)) * num(r_48807)) * 0.7))), Value((num(py2_48806) - ((std::sin(num(a2_48808)) * num(r_48807)) * 0.7))), add(px3_48805, Value(((std::cos(num(a2_48808)) * num(r_48807)) * 0.7))), add(py2_48806, Value(((std::sin(num(a2_48808)) * num(r_48807)) * 0.7)))}; invoke(t97416, NM(49), SITE(63528), t97417, uint32_t(6)); }); });
return undefined;
}
// block 5033
Value w6979(const Call& c) { (void)c;     Value p_49111 = c[0]; Value S37_49112 = c[1]; Value col_49113 = c[2]; 
{ double i_49114 = 0.0;
for (; (i_49114 < 22.0); (i_49114 = (i_49114 + 1.0))) {
{
Value a2_49115 = add(({ const Value t98108 = p_49111; ({ const Value t98109[] = {S37_49112, Value((({ Value t98110 = get(S37_49112, NM(251), SITE(63982)); (num(t98110) * i_49114); }) / 22.0))}; invoke(t98108, NM(1425), SITE(63983), t98109, uint32_t(2)); }); }), Value(0.012)); double b_49116 = (num(({ const Value t98111 = p_49111; ({ const Value t98112[] = {S37_49112, Value((({ Value t98113 = get(S37_49112, NM(251), SITE(63984)); (num(t98113) * (i_49114 + 1.0)); }) / 22.0))}; invoke(t98111, NM(1425), SITE(63985), t98112, uint32_t(2)); }); })) - 0.012); Value c2_49117 = ({ const Value t98114[] = {Value(i_49114), Value((({ Value t98115 = get(S37_49112, NM(251), SITE(63986)); (num(t98115) * (i_49114 + 0.5)); }) / 22.0))}; call(col_49113, undefined, t98114, uint32_t(2)); });
if (!truthy(c2_49117)) {
continue;
}
Value q2_49118 = listed({Value(std::cos(num(a2_49115))), Value(std::sin(num(a2_49115))), Value(std::cos(b_49116)), Value(std::sin(b_49116))});
(void)({ const Value t98116 = p_49111; ({ const Value t98117[] = {listed({Value((num(element(q2_49118, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_49118, 1.0)) * 104.0))), Value((num(element(q2_49118, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_49118, 1.0)) * 128.0))), Value((num(element(q2_49118, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_49118, 3.0)) * 128.0))), Value((num(element(q2_49118, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_49118, 3.0)) * 104.0)))})}; invoke(t98116, NM(274), SITE(63987), t98117, uint32_t(1)); }); });
(void)({ const Value t98118 = c2_49117; set(get(p_49111, NM(7), SITE(63988)), NM(27), t98118, SITE(63989)); t98118; });
(void)({ const Value t98119 = get(p_49111, NM(7), SITE(63990)); invoke(t98119, NM(182), SITE(63991), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 5045
Value w6981(const Call& c) { (void)c;   const double lit7_49123 = num(c.fn->held_()[0]); const Value S37_49120 = c.fn->held_()[1]; const Value v_49122 = c.fn->held_()[2];  Value i_49124 = c[0]; Value f3_49125 = c[1]; 
return (less(add(i_49124, Value(0.3)), Value(lit7_49123), 1) ? Value(0.0) : (less(f3_49125, get(S37_49120, NM(24), SITE(64009)), 3) ? TX(5943) : (truthy(get(v_49122, NM(88), SITE(64008))) ? TX(5944) : (((num(i_49124) / 22.0) < 0.06) ? TX(5945) : TX(5946)))));
}
// back 5285
Value w6996(const Call& c) { Globals& G = *now_; (void)c;     Value p_49221 = c[0]; Value S37_49222 = c[1]; 
(void)({ const Value t98492 = p_49221; ({ const Value t98493[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5542), TX(6023), Value(1.4)}; invoke(t98492, NM(307), SITE(64228), t98493, uint32_t(5)); }); });
(void)({ const Value t98494 = p_49221; ({ const Value t98495[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5280)}; invoke(t98494, NM(307), SITE(64229), t98495, uint32_t(3)); }); });
(void)({ const Value t98496 = p_49221; ({ const Value t98497[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t98498 = p_49221; ({ const Value t98499[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t98498, NM(1758), SITE(64230), t98499, uint32_t(3)); }); })}; invoke(t98496, NM(262), SITE(64231), t98497, uint32_t(4)); }); });
(void)({ const Value t98500 = p_49221; ({ const Value t98501[] = {Value(73.0), Value(16.0), Value(58.0), TX(6024), TX(6025)}; invoke(t98500, NM(838), SITE(64232), t98501, uint32_t(5)); }); });
(void)({ const Value t98502 = p_49221; ({ const Value t98503[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t98504 = p_49221; ({ const Value t98505[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t98504, NM(1758), SITE(64233), t98505, uint32_t(3)); }); })}; invoke(t98502, NM(262), SITE(64234), t98503, uint32_t(4)); }); });
(void)({ const Value t98506 = p_49221; ({ const Value t98507[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6026), TX(6027)}; invoke(t98506, NM(838), SITE(64235), t98507, uint32_t(5)); }); });
(void)({ const Value t98508 = p_49221; ({ const Value t98509[] = {S37_49222, get(S37_49222, NM(24), SITE(64236)), get(S37_49222, NM(251), SITE(64237)), Value(84.0), Value(7.0), TX(6028)}; invoke(t98508, NM(1047), SITE(64238), t98509, uint32_t(6)); }); });
(void)({ const Value t98510 = p_49221; ({ const Value t98511[] = {S37_49222, Value(88.0), made(SHAPE(1165), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6029), TX(6029), TX(6030)})})}; invoke(t98510, NM(2583), SITE(64239), t98511, uint32_t(3)); }); });
(void)({ const Value t98512 = p_49221; ({ const Value t98513[] = {S37_49222, Value(62.0), Value(14.0), TX(6029), made(SHAPE(1163), {({ Obj* t98514 = object(2); copyInto(t98514, G.SANS_158); t98514->put(NM(2559), Value(0.14)); Value{t98514}; }), TX(6028)})}; invoke(t98512, NM(2584), SITE(64240), t98513, uint32_t(5)); }); });
(void)({ const Value t98515 = p_49221; ({ const Value t98516[] = {add(add(TX(5996), get(S37_49222, NM(2585), SITE(64241))), TX(5160)), Value((-36.0)), Value(30.0), Value(8.0), TX(5573), made(SHAPE(1106), {Value(1.0)})}; invoke(t98515, NM(109), SITE(64242), t98516, uint32_t(6)); }); });
(void)({ const Value t98517 = p_49221; ({ const Value t98518[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6031), TX(6032)}; invoke(t98517, NM(299), SITE(64243), t98518, uint32_t(7)); }); });
for (Walk t98519(listed({listed({Value((-12.0)), TX(1970), TX(1264)}), listed({Value(45.0), TX(1710), TX(1972)})})); t98519.next();) { const Value t98520 = listOf(t98519.now()); Value y_49223 = element(t98520, 0.0); Value hi_49224 = element(t98520, 1.0); Value lo_49225 = element(t98520, 2.0);
{
{ double i_49226 = 0.0;
for (; (i_49226 <= 4.0); (i_49226 = (i_49226 + 1.0))) {
{
Value an2_49227 = ({ const Value t98522[] = {Value((62.0 + (i_49226 * 14.0)))}; call(G.clk_129, undefined, t98522, uint32_t(1)); }); double c2_49228 = std::cos(num(an2_49227)); double q2_49229 = std::sin(num(an2_49227));
(void)({ const Value t98523 = p_49221; ({ const Value t98524[] = {(({ double t98525 = i_49226; (t98525 == (less(y_49223, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6028) : TX(6029)), Value((truthy(Jmod(i_49226, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_49228 * 34.0))), add(y_49223, Value((q2_49229 * 34.0))), Value((75.0 + (c2_49228 * 43.0))), add(y_49223, Value((q2_49229 * 43.0)))}; invoke(t98523, NM(49), SITE(64244), t98524, uint32_t(6)); }); });
}
} }
(void)({ const Value t98526 = p_49221; ({ const Value t98527[] = {hi_49224, Value(91.0), Value((num(y_49223) - 18.0)), Value(7.6), TX(6029), made(SHAPE(1180), {Value(700.0)})}; invoke(t98526, NM(39), SITE(64245), t98527, uint32_t(6)); }); });
(void)({ const Value t98528 = p_49221; ({ const Value t98529[] = {lo_49225, Value(91.0), add(y_49223, Value(18.0)), Value(7.6), TX(6029), made(SHAPE(1180), {Value(700.0)})}; invoke(t98528, NM(39), SITE(64246), t98529, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5384
Value w7001(const Call& c) { Globals& G = *now_; (void)c;     Value p_49252 = c[0]; Value S37_49253 = c[1]; Value D10_49254 = c[2]; Value v_49255 = c[3]; 
Value t_49256 = get(v_49255, NM(153), SITE(64326));
(void)({ const Value t98655 = p_49252; ({ const Value t98656[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98657[] = {t_49256, D10_49254}; call(G.press_150, undefined, t98657, uint32_t(2)); }), TX(5721)}; invoke(t98655, NM(2588), SITE(64327), t98656, uint32_t(7)); }); });
(void)({ const Value t98658 = p_49252; ({ const Value t98659[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98660[] = {t_49256}; call(G.oilP_146, undefined, t98660, uint32_t(1)); }), TX(5721)}; invoke(t98658, NM(2588), SITE(64328), t98659, uint32_t(7)); }); });
(void)({ const Value t98661 = p_49252; ({ const Value t98662[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98663[] = {t_49256}; call(G.water_148, undefined, t98663, uint32_t(1)); }), TX(5721)}; invoke(t98661, NM(2588), SITE(64329), t98662, uint32_t(7)); }); });
(void)({ const Value t98664 = p_49252; ({ const Value t98665[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98666[] = {t_49256, D10_49254}; call(G.fuel_149, undefined, t98666, uint32_t(2)); }), TX(5721)}; invoke(t98664, NM(2588), SITE(64330), t98665, uint32_t(7)); }); });
(void)({ const Value t98667 = p_49252; ({ const Value t98668[] = {get(v_49255, NM(38), SITE(64331)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t98669 = v_49255; ({ const Value t98670[] = {TX(6058), TX(6064)}; invoke(t98669, NM(269), SITE(64332), t98670, uint32_t(2)); }); }), ({ Obj* t98671 = object(2); copyInto(t98671, G.SANS_158); t98671->put(NM(2433), Value(19.0)); Value{t98671}; })}; invoke(t98667, NM(2582), SITE(64333), t98668, uint32_t(6)); }); });
(void)({ const Value t98672 = p_49252; ({ const Value t98673[] = {get(v_49255, NM(1045), SITE(64334)), Value(61.0), Value(57.0), Value(13.0), TX(6058), ({ Obj* t98674 = object(2); copyInto(t98674, G.SANS_158); t98674->put(NM(2433), Value(32.0)); Value{t98674}; })}; invoke(t98672, NM(2582), SITE(64335), t98673, uint32_t(6)); }); });
(void)({ const Value t98675 = p_49252; ({ const Value t98676[] = {get(v_49255, NM(2590), SITE(64336)), Value(61.0), Value(69.6), Value(6.4), TX(6061), made(SHAPE(1168), {Value(1.0), Value(32.0)})}; invoke(t98675, NM(39), SITE(64337), t98676, uint32_t(6)); }); });
(void)({ const Value t98677 = p_49252; ({ const Value t98678[] = {Value(50.0), Value(3.0), ({ const Value t98679 = p_49252; ({ const Value t98680[] = {S37_49253, get(v_49255, NM(0), SITE(64338))}; invoke(t98679, NM(1425), SITE(64339), t98680, uint32_t(2)); }); }), TX(5273), Value(79.0), Value(5.0), TX(5721), Value(0.0), made(SHAPE(1219), {TX(6058)})}; invoke(t98677, NM(681), SITE(64340), t98678, uint32_t(9)); }); });
Value x_49257 = get(p_49252, NM(7), SITE(64341));
(void)({ const Value t98681 = p_49252; ({ const Value t98682[] = {Value(50.0), Value(3.0), Value(17.0), TX(6065)}; invoke(t98681, NM(262), SITE(64342), t98682, uint32_t(4)); }); });
(void)({ const Value t98683 = p_49252; ({ const Value t98684[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6056)}; invoke(t98683, NM(48), SITE(64343), t98684, uint32_t(5)); }); });
(void)({ const Value t98685 = x_49257; invoke(t98685, NM(35), SITE(64344), nullptr, uint32_t(0)); });
(void)({ const Value t98686 = x_49257; ({ const Value t98687[] = {Value(50.0), Value(3.0)}; invoke(t98686, NM(201), SITE(64345), t98687, uint32_t(2)); }); });
(void)({ const Value t98688 = x_49257; ({ const Value t98689[] = {get(D10_49254, NM(391), SITE(64346))}; invoke(t98688, NM(650), SITE(64347), t98689, uint32_t(1)); }); });
(void)({ const Value t98690 = TX(6066); set(x_49257, NM(27), t98690, SITE(64348)); t98690; });
(void)({ const Value t98691 = x_49257; invoke(t98691, NM(180), SITE(64349), nullptr, uint32_t(0)); });
{ double i_49258 = 0.0;
for (; (i_49258 < 3.0); (i_49258 = (i_49258 + 1.0))) {
{
double a2_49259 = (({ double t98693 = i_49258; (t98693 * G.TAU2_127); }) / 3.0); double b_49260 = (a2_49259 + (G.TAU2_127 / 3.0)); double m3_49261 = (a2_49259 + (G.TAU2_127 / 6.0));
if (!truthy(i_49258)) {
(void)({ const Value t98694 = x_49257; ({ const Value t98695[] = {Value((std::cos(a2_49259) * 15.0)), Value((std::sin(a2_49259) * 15.0))}; invoke(t98694, NM(187), SITE(64350), t98695, uint32_t(2)); }); });
}
(void)({ const Value t98696 = x_49257; ({ const Value t98697[] = {Value((std::cos(m3_49261) * 13.0)), Value((std::sin(m3_49261) * 13.0)), Value((std::cos(b_49260) * 15.0)), Value((std::sin(b_49260) * 15.0))}; invoke(t98696, NM(243), SITE(64351), t98697, uint32_t(4)); }); });
}
} }
(void)({ const Value t98698 = x_49257; invoke(t98698, NM(182), SITE(64352), nullptr, uint32_t(0)); });
(void)({ const Value t98699 = x_49257; invoke(t98699, NM(40), SITE(64353), nullptr, uint32_t(0)); });
(void)({ const Value t98700 = p_49252; ({ const Value t98701[] = {Value(50.0), Value(3.0), Value(5.4), TX(6065)}; invoke(t98700, NM(262), SITE(64354), t98701, uint32_t(4)); }); });
(void)({ const Value t98702 = p_49252; ({ const Value t98703[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5908)}; invoke(t98702, NM(48), SITE(64355), t98703, uint32_t(5)); }); });
return undefined;
}
// X 5477
Value w7005(const Call& c) { (void)c;     Value f3_49278 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_49278))));
}
// function 6636
Value w7127(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49825 = c.fn->held_()[0]; const double x_49834 = num(c.fn->held_()[1]); const Value g_49830 = c.fn->held_()[2]; const Value G17_49829 = c.fn->held_()[3];  const Value t100522 = listOf(c[0]); Value n3_49836 = element(t100522, 0.0); Value s2_49837 = element(t100522, 1.0); Value q2_49838 = element(t100522, 2.0); Value i_49839 = c[1]; 
double y_49840 = ((-51.0) + (num(i_49839) * 32.5));
(void)({ const Value t100523 = p_49825; ({ const Value t100524[] = {n3_49836, Value((x_49834 - 27.0)), Value(y_49840), Value(7.6), g_49830, made(SHAPE(1240), {TX(5716), TX(13), Value(500.0), Value(29.0)})}; invoke(t100523, NM(39), SITE(65550), t100524, uint32_t(6)); }); });
(void)({ const Value t100525 = p_49825; ({ const Value t100526[] = {s2_49837, Value((x_49834 + 27.0)), Value(y_49840), Value(8.4), G17_49829, made(SHAPE(1240), {TX(5716), TX(9), Value(700.0), Value(22.0)})}; invoke(t100525, NM(39), SITE(65551), t100526, uint32_t(6)); }); });
(void)({ const Value t100527 = p_49825; ({ const Value t100528[] = {Value((x_49834 - 27.0)), Value((y_49840 + 8.0)), Value(54.0), Value(5.0), TX(6389)}; invoke(t100527, NM(245), SITE(65552), t100528, uint32_t(5)); }); });
(void)({ const Value t100529 = p_49825; ({ const Value t100530[] = {Value((x_49834 - 27.0)), Value((y_49840 + 8.0)), Value((54.0 * num(({ const Value t100531[] = {q2_49838}; call(G.clamp2_128, undefined, t100531, uint32_t(1)); })))), Value(5.0), G17_49829}; invoke(t100529, NM(245), SITE(65553), t100530, uint32_t(5)); }); });
return undefined;
}
// function 8117
Value w7290(const Call& c) { (void)c;   const Value a2_50593 = c.fn->held_()[0]; const Value b_50594 = c.fn->held_()[1]; const Value f3_50595 = c.fn->held_()[2];  Value c2_50596 = c[0]; Value i_50597 = c[1]; 
Value p_50598 = element(a2_50593, i_50597); Value q2_50599 = ({ Value t102216; t102216 = ({ const Value t102217 = b_50594; if (t102217.none()) goto L102215; element(t102217, i_50597); }); L102215: t102216; });
if (!truthy(p_50598)) {
return undefined;
}
Value l_50600 = (((!truthy(q2_50599) || ({ Value t102220 = lengthOf(q2_50599, SITE(67215)); !equal(t102220, lengthOf(p_50598, SITE(67216))); })) || less(f3_50595, Value(0.004), 2)) ? p_50598 : ({ const Value t102218 = p_50598; ({ const Value t102219[] = {Value(function(w7291, "", 2, {q2_50599, f3_50595}, 2))}; invoke(t102218, NM(16), SITE(67214), t102219, uint32_t(1)); }); }));
Box* n3_50601 = box(Value(0.0));
if (truthy(get(c2_50596, NM(1219), SITE(67217)))) {
(void)({ const Value t102223 = ({ const Value t102221 = get(c2_50596, NM(1219), SITE(67218)); ({ const Value t102222[] = {Value(function(w7292, "", 0, {l_50600, Value(reinterpret_cast<uint64_t>(n3_50601), 0)}, 2))}; invoke(t102221, NM(16), SITE(67219), t102222, uint32_t(1)); }); }); set(c2_50596, NM(1219), t102223, SITE(67220)); t102223; });
}
Value col_50602 = element(l_50600, ({ const double t102224 = num(n3_50601->v); n3_50601->v = Value((t102224 + 1.0)); t102224; })); Value win3_50603 = element(l_50600, ({ const double t102225 = num(n3_50601->v); n3_50601->v = Value((t102225 + 1.0)); t102225; }));
if (truthy(get(c2_50596, NM(194), SITE(67221)))) {
(void)({ const Value t102226 = col_50602; set(c2_50596, NM(194), t102226, SITE(67222)); t102226; });
}
if (truthy(({ Value t102228; t102228 = ({ const Value t102229 = get(c2_50596, NM(299), SITE(67223)); if (t102229.none()) goto L102227; get(t102229, NM(194), SITE(67224)); }); L102227: t102228; }))) {
(void)({ const Value t102230 = win3_50603; set(get(c2_50596, NM(299), SITE(67225)), NM(194), t102230, SITE(67226)); t102230; });
}
if (truthy(({ Value t102232; t102232 = ({ const Value t102233 = get(c2_50596, NM(2634), SITE(67227)); if (t102233.none()) goto L102231; get(t102233, NM(194), SITE(67228)); }); L102231: t102232; }))) {
(void)({ Value t102237 = get(c2_50596, NM(2634), SITE(67232)); ({ const Value t102236 = ({ const Value t102234 = get(get(c2_50596, NM(2634), SITE(67229)), NM(194), SITE(67230)); ({ const Value t102235[] = {Value(function(w7293, "", 0, {l_50600, Value(reinterpret_cast<uint64_t>(n3_50601), 0)}, 2))}; invoke(t102234, NM(16), SITE(67231), t102235, uint32_t(1)); }); }); set(t102237, NM(194), t102236, SITE(67233)); t102236; }); });
}
return undefined;
}
// dial 8147
Value w7296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50616 = c[0]; Value c2_50617 = c[1]; Value ink2_50618 = c[2]; Value on13_50619 = c[3]; 
const Value t102263 = c2_50617; needObject(t102263); Value X_50620 = get(t102263, NM(7), SITE(67256)); Value Y_50621 = get(t102263, NM(271), SITE(67257)); Value r_50622 = get(t102263, NM(158), SITE(67258)); Value hi_50623 = get(t102263, NM(609), SITE(67259)); Value step4_50624 = get(t102263, NM(424), SITE(67260)); Value kc_50625 = get(p_50616, NM(2624), SITE(67261)); Value x_50626 = get(p_50616, NM(7), SITE(67262)); Value I2_50627 = get(c2_50617, NM(2581), SITE(67263)); Value H6_50628 = ({ const Value t102264[] = {get(c2_50617, NM(88), SITE(67264)), ({ const Value t102265[] = {get(c2_50617, NM(88), SITE(67265)), c2_50617}; call(G.glowOf_231, undefined, t102265, uint32_t(2)); })}; call(ink2_50618, undefined, t102264, uint32_t(2)); }); double ro_50629 = (num(r_50622) * 0.95); Value sub2_50630 = (equal(get(c2_50617, NM(164), SITE(67269)), TX(5200)) ? ({ const Value t102266 = get(c2_50617, NM(1553), SITE(67266)); truthy(t102266) ? t102266 : get(c2_50617, NM(128), SITE(67267)); }) : ({ const Value t102267 = get(c2_50617, NM(1553), SITE(67268)); truthy(t102267) ? t102267 : Value((less(step4_50624, Value(1000.0), 3) ? (((num(r_50622) * num(kc_50625)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_50631 = (num(sub2_50630) / 2.0); Value redden_50632 = (less(get(c2_50617, NM(24), SITE(67271)), hi_50623, 0) ? get(c2_50617, NM(24), SITE(67270)) : Value(INFINITY));
if (truthy(get(c2_50617, NM(351), SITE(67272)))) {
(void)({ const Value t102268 = p_50616; ({ const Value t102269[] = {X_50620, Y_50621, Value((num(r_50622) * (truthy(get(c2_50617, NM(93), SITE(67273))) ? 0.42 : 0.52))), ({ const Value t102270[] = {get(c2_50617, NM(351), SITE(67274)), ({ Value t102272; t102272 = ({ const Value t102273 = get(c2_50617, NM(2630), SITE(67275)); if (t102273.none()) goto L102271; element(t102273, 0.0); }); L102271: t102272; })}; call(ink2_50618, undefined, t102270, uint32_t(2)); })}; invoke(t102268, NM(262), SITE(67276), t102269, uint32_t(4)); }); });
}
if (truthy(get(c2_50617, NM(48), SITE(67277)))) {
(void)({ const Value t102274 = p_50616; ({ const Value t102275[] = {X_50620, Y_50621, Value((num(r_50622) * num(element(get(c2_50617, NM(48), SITE(67278)), 1.0)))), Value(f7297(Value(0.03), r_50622, kc_50625)), ({ const Value t102276[] = {element(get(c2_50617, NM(48), SITE(67279)), 0.0), TX(5325)}; call(ink2_50618, undefined, t102276, uint32_t(2)); })}; invoke(t102274, NM(48), SITE(67280), t102275, uint32_t(5)); }); });
}
if (truthy(get(c2_50617, NM(690), SITE(67281)))) {
(void)({ const Value t102277 = p_50616; ({ const Value t102278[] = {X_50620, Y_50621, Value((num(r_50622) * 0.9)), Value((num(r_50622) * 0.06)), ({ const Value t102279[] = {get(c2_50617, NM(690), SITE(67282)), get(c2_50617, NM(146), SITE(67283))}; call(ink2_50618, undefined, t102279, uint32_t(2)); }), ({ const Value t102280 = self; ({ const Value t102281[] = {c2_50617, Value(0.0)}; invoke(t102280, NM(2491), SITE(67284), t102281, uint32_t(2)); }); }), ({ const Value t102282 = self; ({ const Value t102283[] = {c2_50617, hi_50623}; invoke(t102282, NM(2491), SITE(67285), t102283, uint32_t(2)); }); })}; invoke(t102277, NM(48), SITE(67286), t102278, uint32_t(7)); }); });
}
if (truthy(({ const Value t102285 = get(c2_50617, NM(72), SITE(67287)); !truthy(t102285) ? t102285 : Value(({ Value t102284 = element(get(c2_50617, NM(72), SITE(67288)), 1.0); less(t102284, get(c2_50617, NM(24), SITE(67289)), 0); })); }))) {
(void)({ const Value t102286 = p_50616; ({ const Value t102287[] = {X_50620, Y_50621, Value((num(r_50622) * 0.9)), Value((num(r_50622) * 0.07)), ({ const Value t102288[] = {TX(6497), TX(6497)}; call(ink2_50618, undefined, t102288, uint32_t(2)); }), ({ const Value t102289 = self; ({ const Value t102290[] = {c2_50617, element(get(c2_50617, NM(72), SITE(67290)), 0.0)}; invoke(t102289, NM(2491), SITE(67291), t102290, uint32_t(2)); }); }), ({ const Value t102291 = self; ({ const Value t102292[] = {c2_50617, element(get(c2_50617, NM(72), SITE(67292)), 1.0)}; invoke(t102291, NM(2491), SITE(67293), t102292, uint32_t(2)); }); })}; invoke(t102286, NM(48), SITE(67294), t102287, uint32_t(7)); }); });
}
Value kind3_50634 = (equal(get(c2_50617, NM(164), SITE(67296)), TX(5199)) ? ({ const Value t102293 = get(c2_50617, NM(912), SITE(67295)); truthy(t102293) ? t102293 : TX(6498); }) : Value(0.0));
if ((less(redden_50632, hi_50623, 0) && equal(kind3_50634, TX(1689)))) {
(void)({ const Value t102294 = p_50616; ({ const Value t102295[] = {X_50620, Y_50621, Value((num(r_50622) * 0.91)), Value((num(r_50622) * 0.07)), H6_50628, ({ const Value t102296 = self; ({ const Value t102297[] = {c2_50617, redden_50632}; invoke(t102296, NM(2491), SITE(67297), t102297, uint32_t(2)); }); }), ({ const Value t102298 = self; ({ const Value t102299[] = {c2_50617, hi_50623}; invoke(t102298, NM(2491), SITE(67298), t102299, uint32_t(2)); }); })}; invoke(t102294, NM(48), SITE(67299), t102295, uint32_t(7)); }); });
}
if ((less(redden_50632, hi_50623, 0) && equal(kind3_50634, TX(2327)))) {
{
double n4_50650 = Jmax(3.0, Jround(((num(hi_50623) - num(redden_50632)) / 125.0)));
{ double i_50651 = 0.0;
for (; (i_50651 < n4_50650); (i_50651 = (i_50651 + 1.0))) {
{
Value a2_50652 = ({ const Value t102301 = self; ({ const Value t102302[] = {c2_50617, ({ const Value t102303[] = {redden_50632, hi_50623, Value((i_50651 / n4_50650))}; call(G.mix2_181, undefined, t102303, uint32_t(3)); })}; invoke(t102301, NM(2491), SITE(67300), t102302, uint32_t(2)); }); }); Value b_50653 = ({ const Value t102304 = self; ({ const Value t102305[] = {c2_50617, ({ const Value t102306[] = {redden_50632, hi_50623, Value(((i_50651 + 0.6) / n4_50650))}; call(G.mix2_181, undefined, t102306, uint32_t(3)); })}; invoke(t102304, NM(2491), SITE(67301), t102305, uint32_t(2)); }); });
(void)({ const Value t102307 = p_50616; ({ const Value t102308[] = {X_50620, Y_50621, Value((num(r_50622) * 0.9)), Value((num(r_50622) * 0.1)), H6_50628, a2_50652, b_50653}; invoke(t102307, NM(48), SITE(67302), t102308, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t102309 = get(c2_50617, NM(669), SITE(67303)); !truthy(t102309) ? t102309 : Value(less(get(c2_50617, NM(669), SITE(67304)), redden_50632, 0)); }))) {
{
double n4_50654 = Jmax(2.0, Jround(((num(redden_50632) - num(get(c2_50617, NM(669), SITE(67305)))) / 250.0)));
{ double i_50655 = 0.0;
for (; (i_50655 < n4_50654); (i_50655 = (i_50655 + 1.0))) {
(void)({ const Value t102311 = p_50616; ({ const Value t102312[] = {X_50620, Y_50621, Value((num(r_50622) * 0.9)), Value((num(r_50622) * 0.07)), ({ const Value t102313[] = {TX(6499), TX(6499)}; call(ink2_50618, undefined, t102313, uint32_t(2)); }), ({ const Value t102314 = self; ({ const Value t102315[] = {c2_50617, ({ const Value t102316[] = {get(c2_50617, NM(669), SITE(67306)), redden_50632, Value((i_50655 / n4_50654))}; call(G.mix2_181, undefined, t102316, uint32_t(3)); })}; invoke(t102314, NM(2491), SITE(67307), t102315, uint32_t(2)); }); }), ({ const Value t102317 = self; ({ const Value t102318[] = {c2_50617, ({ const Value t102319[] = {get(c2_50617, NM(669), SITE(67308)), redden_50632, Value(((i_50655 + 0.6) / n4_50654))}; call(G.mix2_181, undefined, t102319, uint32_t(3)); })}; invoke(t102317, NM(2491), SITE(67309), t102318, uint32_t(2)); }); })}; invoke(t102311, NM(48), SITE(67310), t102312, uint32_t(7)); }); });
} }
}
}
double st4_50635 = (num(step4_50624) / num(sub2_50630));
double gap3_50636 = ((std::fabs(({ Value t102324 = ({ const Value t102320 = self; ({ const Value t102321[] = {c2_50617, Value(st4_50635)}; invoke(t102320, NM(2491), SITE(67311), t102321, uint32_t(2)); }); }); (num(t102324) - num(({ const Value t102322 = self; ({ const Value t102323[] = {c2_50617, Value(0.0)}; invoke(t102322, NM(2491), SITE(67312), t102323, uint32_t(2)); }); }))); })) * ro_50629) * num(kc_50625));
Value skip_50637 = ((gap3_50636 < 2.6) ? (truthy(Jmod(num(sub2_50630), 2.0)) ? sub2_50630 : Value(2.0)) : Value(1.0));
(void)(st4_50635 = (st4_50635 * num(skip_50637)));
double n3_50638 = Jround((num(hi_50623) / st4_50635));
{ double i_50656 = 0.0;
for (; (i_50656 <= n3_50638); (i_50656 = (i_50656 + 1.0))) {
{
double v_50657 = ({ double t102326 = i_50656; (t102326 * st4_50635); }); double b_50658 = ((std::fabs(({ double t102328 = (v_50657 / num(step4_50624)); (t102328 - Jround((v_50657 / num(step4_50624)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_50631, 1.0) == 0.0) && (std::fabs(({ double t102327 = ((v_50657 / num(step4_50624)) * 2.0); (t102327 - Jround(((v_50657 / num(step4_50624)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_50659 = ({ const Value t102329 = self; ({ const Value t102330[] = {c2_50617, Value(v_50657)}; invoke(t102329, NM(2491), SITE(67313), t102330, uint32_t(2)); }); }); double C6_50660 = std::cos(num(a2_50659)); double s2_50661 = std::sin(num(a2_50659)); double l_50662 = (num(element(listed({Value((truthy(get(c2_50617, NM(2629), SITE(67314))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_50658)) * num(r_50622));
(void)({ const Value t102331 = p_50616; ({ const Value t102332[] = {((v_50657 >= (num(redden_50632) - 1.0)) ? H6_50628 : I2_50627), Value(f7297(element(listed({Value((truthy(get(c2_50617, NM(2629), SITE(67315))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_50658), r_50622, kc_50625)), add(X_50620, Value((C6_50660 * ro_50629))), add(Y_50621, Value((s2_50661 * ro_50629))), add(X_50620, Value((C6_50660 * (ro_50629 - l_50662)))), add(Y_50621, Value((s2_50661 * (ro_50629 - l_50662))))}; invoke(t102331, NM(49), SITE(67316), t102332, uint32_t(6)); }); });
}
} }
Box* h4_50639 = box(Value(0.0));
double full_50640 = ({ double t102334 = (num(r_50622) * num(({ const Value t102333 = get(c2_50617, NM(2635), SITE(67317)); truthy(t102333) ? t102333 : Value((truthy(get(c2_50617, NM(93), SITE(67318))) ? 0.145 : 0.165)); }))); Jmax(t102334, (G.LEAST2_189 / num(kc_50625))); }); double least_50641 = (G.LEAST2_189 / num(kc_50625)); Value far7_50642 = ({ Value t102337 = ({ const Value t102335 = get(get(c2_50617, NM(152), SITE(67319)), NM(4), SITE(67320)); truthy(t102335) ? t102335 : Value(0.6); }); add(t102337, ({ const Value t102336 = get(get(c2_50617, NM(152), SITE(67321)), NM(330), SITE(67322)); !t102336.none() ? t102336 : Value(0.24); })); }); Value at15_50644 = Value(function(w7299, "at15", 1, {c2_50617, Value(reinterpret_cast<uint64_t>(h4_50639), 0), Value(ro_50629), r_50622, X_50620, Y_50621, far7_50642, self}, 2));
Value from3_50645 = ({ const Value t102338 = get(c2_50617, NM(131), SITE(67323)); truthy(t102338) ? t102338 : Value(0.0); });
Box* list5_50646 = box(Value(array()));
for (Walk t102339(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t102339.next();) { Value every2_50672 = t102339.now();
for (Walk t102340(listed({Value(1.0), Value(0.88), Value(0.77)})); t102340.next();) { Value f3_50673 = t102340.now();
{
(void)(h4_50639->v = Value(Jmax((full_50640 * num(f3_50673)), least_50641)));
(void)(list5_50646->v = Value(array()));
{ Value v_50674 = from3_50645;
for (; ({ Value t102343 = v_50674; less(t102343, add(hi_50623, Value(1.0)), 2); }); (void)(v_50674 = ({ Value t102341 = v_50674; add(t102341, Value((num(step4_50624) * num(every2_50672)))); }))) {
(void)({ const Value t102344 = list5_50646->v; ({ const Value t102345[] = {({ const Value t102346[] = {v_50674}; call(at15_50644, undefined, t102346, uint32_t(1)); })}; invoke(t102344, NM(2), SITE(67324), t102345, uint32_t(1)); }); });
} }
if (truthy(({ const Value t102347 = list5_50646->v; ({ const Value t102348[] = {Value(function(w7300, "", 2, {Value(reinterpret_cast<uint64_t>(list5_50646), 0), Value(reinterpret_cast<uint64_t>(h4_50639), 0)}, 2))}; invoke(t102347, NM(331), SITE(67325), t102348, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_50639->v, Value(least_50641), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t102349 = get(c2_50617, NM(164), SITE(67326)); set(self, NM(54), t102349, SITE(67327)); t102349; });
for (Walk t102350(list5_50646->v); t102350.next();) { const Value t102351 = listOf(t102350.now()); Value s2_50677 = element(t102351, 0.0); Value a2_50678 = element(t102351, 1.0); Value b_50679 = element(t102351, 2.0); Value v_50680 = element(t102351, 4.0);
(void)({ const Value t102352 = self; ({ const Value t102353[] = {p_50616, s2_50677, a2_50678, b_50679, h4_50639->v, ((less(v_50680, Value((num(redden_50632) - 1.0)), 3) && !equal(kind3_50634, TX(6500))) ? H6_50628 : I2_50627), get(c2_50617, NM(152), SITE(67328))}; invoke(t102352, NM(1808), SITE(67329), t102353, uint32_t(7)); }); });
}
double small11_50647 = Jmax((num(r_50622) * 0.115), least_50641); Value dim15_50648 = ({ const Value t102354[] = {get(c2_50617, NM(269), SITE(67330)), get(c2_50617, NM(146), SITE(67331)), Value(0.8)}; call(ink2_50618, undefined, t102354, uint32_t(3)); });
if ((small11_50647 < (num(r_50622) * 0.2))) {
{
if (equal(get(c2_50617, NM(164), SITE(67332)), TX(5200))) {
{
Value y_50681 = ({ const Value t102356 = get(c2_50617, NM(2636), SITE(67333)); !t102356.none() ? t102356 : Value((truthy(({ const bool t102355 = less(get(c2_50617, NM(899), SITE(67335)), Value(0.0), 1); t102355 ? Value(t102355) : get(c2_50617, NM(2607), SITE(67336)); })) ? (-0.34) : (equal(get(c2_50617, NM(209), SITE(67334)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t102357 = p_50616; ({ const Value t102358[] = {get(G.U_21, NM(146), SITE(67337)), X_50620, add(Y_50621, Value((num(r_50622) * num(y_50681)))), Value(small11_50647), (truthy(({ const Value t102360 = get(c2_50617, NM(351), SITE(67338)); !truthy(t102360) ? t102360 : get(c2_50617, NM(224), SITE(67339)); })) ? ({ const Value t102359[] = {TX(6501)}; call(ink2_50618, undefined, t102359, uint32_t(1)); }) : dim15_50648), TX(11), Value(500.0)}; invoke(t102357, NM(2626), SITE(67340), t102358, uint32_t(7)); }); });
}
} else {
for (Walk t102361(({ const Value t102363 = get(c2_50617, NM(109), SITE(67341)); truthy(t102363) ? t102363 : Value(array()); })); t102361.next();) { const Value t102362 = listOf(t102361.now()); Value s2_50682 = element(t102362, 0.0); Value a2_50683 = element(t102362, 1.0); Value b_50684 = element(t102362, 2.0);
if (((num(r_50622) * num(kc_50625)) > 34.0)) {
(void)({ const Value t102364 = p_50616; ({ const Value t102365[] = {s2_50682, add(X_50620, Value((num(a2_50683) * num(r_50622)))), add(Y_50621, Value((num(b_50684) * num(r_50622)))), Value(Jmin(small11_50647, (num(r_50622) * 0.125))), dim15_50648, TX(11), Value(500.0), Value(0.9)}; invoke(t102364, NM(2626), SITE(67342), t102365, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_50617, NM(209), SITE(67343)), Value(1.0))) {
{
(void)({ const Value t102366 = p_50616; ({ const Value t102367[] = {listed({Value((num(X_50620) - (num(r_50622) * 0.4))), add(Y_50621, Value((num(r_50622) * 0.5))), add(X_50620, Value((num(r_50622) * 0.4))), add(Y_50621, Value((num(r_50622) * 0.5))), add(X_50620, Value((num(r_50622) * 0.52))), add(Y_50621, Value((num(r_50622) * 0.97))), Value((num(X_50620) - (num(r_50622) * 0.52))), add(Y_50621, Value((num(r_50622) * 0.97)))}), Value(0.3), ({ const Value t102368[] = {TX(5646)}; call(ink2_50618, undefined, t102368, uint32_t(1)); }), ({ const Value t102369[] = {TX(5875)}; call(ink2_50618, undefined, t102369, uint32_t(1)); }), Value(0.14)}; invoke(t102366, NM(307), SITE(67344), t102367, uint32_t(5)); }); });
}
}
if (truthy(get(c2_50617, NM(2607), SITE(67345)))) {
{
double h1_50685 = Jmax((num(r_50622) * 0.15), least_50641);
(void)({ const Value t102370 = made(SHAPE(1258), {X_50620, add(Y_50621, Value((num(r_50622) * 0.52))), Value(Jmax((h1_50685 * 4.6), (num(r_50622) * 0.62))), Value((h1_50685 * 1.55)), get(c2_50617, NM(2607), SITE(67346)), (truthy(get(c2_50617, NM(2638), SITE(67347))) ? TX(6502) : TX(6503)), TX(6504), TX(6505), get(c2_50617, NM(2638), SITE(67348)), get(c2_50617, NM(152), SITE(67349))}); set(c2_50617, NM(299), t102370, SITE(67350)); t102370; });
(void)({ const Value t102371 = self; ({ const Value t102372[] = {p_50616, get(c2_50617, NM(299), SITE(67351)), ink2_50618, on13_50619}; invoke(t102371, NM(2607), SITE(67352), t102372, uint32_t(4)); }); });
}
}
if (truthy(get(c2_50617, NM(899), SITE(67353)))) {
{
double h1_50686 = Jmax((num(r_50622) * 0.125), least_50641);
(void)({ const Value t102373 = made(SHAPE(1259), {add(Y_50621, Value((num(r_50622) * num(get(c2_50617, NM(899), SITE(67354)))))), Value(h1_50686)}); set(c2_50617, NM(2634), t102373, SITE(67355)); t102373; });
(void)({ Value t102379 = get(c2_50617, NM(2634), SITE(67357)); ({ const Value t102378 = listed({({ const Value t102374[] = {TX(5435)}; call(ink2_50618, undefined, t102374, uint32_t(1)); }), ({ const Value t102375[] = {TX(6506), ({ const Value t102376 = get(c2_50617, NM(146), SITE(67356)); truthy(t102376) ? t102376 : TX(6507); })}; call(ink2_50618, undefined, t102375, uint32_t(2)); }), ({ const Value t102377[] = {TX(6508)}; call(ink2_50618, undefined, t102377, uint32_t(1)); })}); set(t102379, NM(194), t102378, SITE(67358)); t102378; }); });
}
}
return undefined;
}
// peopleOf 9646
Value w7455(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51494 = c[0]; Value type_51495 = c[1]; 
Value l_51496 = element(G.OF_331, land2_51494);
return ({ const Value t104265 = ({ const Value t104264 = ({ const Value t104263 = l_51496; !truthy(t104263) ? t104263 : element(l_51496, type_51495); }); truthy(t104264) ? t104264 : element(G.ALL_332, land2_51494); }); truthy(t104265) ? t104265 : TX(2); });
}
// n 10215
Value w7504(const Call& c) { (void)c;     Value r_51614 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t104442[] = {Value(4.0)}; call(r_51614, undefined, t104442, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// wake 12643
Value w7634(const Call& c) { Globals& G = *now_; (void)c;     Value K_52241 = c[0]; Value x_52242 = c[1]; Value y_52243 = c[2]; Value m3_52244 = c[3]; Value dir_52245 = c[4]; Value n3_52246 = c[5]; 
const Value t105718 = K_52241; needObject(t105718); Value c2_52247 = get(t105718, NM(160), SITE(70045));
(void)({ const Value t105719 = c2_52247; invoke(t105719, NM(180), SITE(70046), nullptr, uint32_t(0)); });
{ double e_52248 = 0.0;
for (; (e_52248 < 3.0); (e_52248 = (e_52248 + 1.0))) {
{
(void)({ const Value t105721 = c2_52247; ({ const Value t105722[] = {x_52242, add(y_52243, Value((e_52248 * 0.9)))}; invoke(t105721, NM(187), SITE(70047), t105722, uint32_t(2)); }); });
(void)({ const Value t105723 = c2_52247; ({ const Value t105724[] = {Value((num(x_52242) - ({ double t105725 = ((num(dir_52245) * num(n3_52246)) * num(m3_52244)); (t105725 * (1.0 - (e_52248 * 0.25))); }))), ({ Value t105726 = add(y_52243, Value(0.6)); add(t105726, Value((e_52248 * 1.5))); })}; invoke(t105723, NM(186), SITE(70048), t105724, uint32_t(2)); }); });
}
} }
(void)({ const Value t105731 = ({ const Value t105727 = K_52241; ({ const Value t105728[] = {({ const Value t105729 = K_52241; ({ const Value t105730[] = {get(get(K_52241, NM(192), SITE(70049)), NM(49), SITE(70050)), G.WHITE4_527, Value((0.5 * num(get(get(K_52241, NM(192), SITE(70051)), NM(293), SITE(70052)))))}; invoke(t105729, NM(264), SITE(70053), t105730, uint32_t(3)); }); }), Value(0.4)}; invoke(t105727, NM(263), SITE(70054), t105728, uint32_t(2)); }); }); set(c2_52247, NM(179), t105731, SITE(70055)); t105731; });
(void)({ const double t105732 = 0.8; set(c2_52247, NM(183), Value(t105732), SITE(70056)); t105732; });
(void)({ const Value t105733 = c2_52247; invoke(t105733, NM(184), SITE(70057), nullptr, uint32_t(0)); });
return undefined;
}
// tri 12967
Value w7664(const Call& c) { (void)c;     Value P15_52415 = c[0]; Value a2_52416 = c[1]; Value b_52417 = c[2]; Value w_52418 = c[3]; Value h4_52419 = c[4]; Value q2_52420 = c[5]; Value t106035 = c[6]; if (t106035.undef()) t106035 = Value(0.5); Value ov4_52421 = t106035; 
return ({ const Value t106036 = P15_52415; ({ const Value t106037[] = {listed({listed({Value((num(a2_52416) - num(ov4_52421))), Value((num(b_52417) - 0.3))}), listed({add(a2_52416, Value((num(w_52418) / 2.0))), add(b_52417, h4_52419)}), listed({add(add(a2_52416, w_52418), ov4_52421), Value((num(b_52417) - 0.3))})}), ({ const Value t106038 = P15_52415; ({ const Value t106039[] = {q2_52420}; invoke(t106038, NM(279), SITE(70285), t106039, uint32_t(1)); }); })}; invoke(t106036, NM(275), SITE(70286), t106037, uint32_t(2)); }); });
}
// function 14407
Value w7850(const Call& c) { (void)c;   const double a2_53267 = num(c.fn->held_()[0]); const Value b_53268 = c.fn->held_()[1];  Value __53271 = c[0]; Value e_53272 = c[1]; 
return Value((a2_53267 + (((num(b_53268) - a2_53267) * num(e_53272)) / 16.0)));
}
// land_ 15304
Value w7927(const Call& c) { (void)c;     Value K_53716 = c[0]; Value z_53717 = c[1]; Value q2_53718 = c[2]; Value t109457 = c[3]; if (t109457.undef()) t109457 = Value(1.0); Value a2_53719 = t109457; 
return ({ const Value t109458 = K_53716; ({ const Value t109459[] = {({ const Value t109460 = K_53716; ({ const Value t109461[] = {z_53717, ({ const Value t109462 = K_53716; ({ const Value t109463[] = {({ const Value t109464 = get(K_53716, NM(192), SITE(72452)); ({ const Value t109465[] = {q2_53718}; invoke(t109464, NM(297), SITE(72453), t109465, uint32_t(1)); }); }), a2_53719}; invoke(t109462, NM(310), SITE(72454), t109463, uint32_t(2)); }); })}; invoke(t109460, NM(313), SITE(72455), t109461, uint32_t(2)); }); })}; invoke(t109458, NM(263), SITE(72456), t109459, uint32_t(1)); }); });
}
// function 17193
Value w8026(const Call& c) { (void)c;   const double W9_54548 = num(c.fn->held_()[0]);  Value __54552 = c[0]; Value q2_54553 = c[1]; 
return listed({listed({Value(((-W9_54548) + ((num(q2_54553) * W9_54548) / 16.0))), Value(0.7)}), listed({Value((((-W9_54548) + 0.8) + ((num(q2_54553) * W9_54548) / 16.0))), Value(2.7)})});
}
// tablefort 17282
Value w8032(const Call& c) { Globals& G = *now_; (void)c;     Value K_54600 = c[0]; Value i_54601 = c[1]; Value T5_54602 = c[2]; 
Value g_54603 = ({ const Value t112317 = K_54600; ({ const Value t112318[] = {Value(0.34), get(T5_54602, NM(265), SITE(74418))}; invoke(t112317, NM(34), SITE(74419), t112318, uint32_t(2)); }); }); Value P15_54604 = f139(K_54600, T5_54602, made(SHAPE(850), {g_54603}));
(void)({ const Value t112319 = P15_54604; ({ const Value t112320[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t112321 = K_54600; ({ const Value t112322[] = {({ const Value t112323 = K_54600; ({ const Value t112324[] = {get(i_54601, NM(139), SITE(74420)), ({ const Value t112325 = K_54600; ({ const Value t112326[] = {({ const Value t112327 = get(K_54600, NM(192), SITE(74421)); ({ const Value t112328[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t112327, NM(297), SITE(74422), t112328, uint32_t(1)); }); })}; invoke(t112325, NM(310), SITE(74423), t112326, uint32_t(1)); }); })}; invoke(t112323, NM(313), SITE(74424), t112324, uint32_t(2)); }); })}; invoke(t112321, NM(263), SITE(74425), t112322, uint32_t(1)); }); })}; invoke(t112319, NM(275), SITE(74426), t112320, uint32_t(2)); }); });
(void)({ const Value t112329 = P15_54604; ({ const Value t112330[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t112329, NM(275), SITE(74427), t112330, uint32_t(2)); }); });
Value l_54605 = Value(array());
{ double e_54606 = 0.0;
for (; (e_54606 < 17.0); (e_54606 = (e_54606 + 1.0))) {
{
double a2_54607 = ({ double t112334 = ((-158.0) + (e_54606 * 19.0)); (t112334 + (8.0 * num(({ const Value t112332 = T5_54602; ({ const Value t112333[] = {Value(1.0), Value(e_54606)}; invoke(t112332, NM(158), SITE(74428), t112333, uint32_t(2)); }); })))); });
(void)({ const Value t112335 = l_54605; ({ const Value t112336[] = {listed({listed({Value(a2_54607), Value(166.0)}), listed({Value((a2_54607 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t112337 = T5_54602; ({ const Value t112338[] = {Value(2.0), Value(e_54606)}; invoke(t112337, NM(158), SITE(74429), t112338, uint32_t(2)); }); })))))})})}; invoke(t112335, NM(2), SITE(74430), t112336, uint32_t(1)); }); });
}
} }
(void)({ const Value t112339 = P15_54604; ({ const Value t112340[] = {l_54605, ({ const Value t112341 = K_54600; ({ const Value t112342[] = {G.BLACK2_461, Value(0.28)}; invoke(t112341, NM(263), SITE(74431), t112342, uint32_t(2)); }); }), Value(0.8)}; invoke(t112339, NM(276), SITE(74432), t112340, uint32_t(3)); }); });
(void)({ const Value t112343 = P15_54604; ({ const Value t112344[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t112343, NM(113), SITE(74433), t112344, uint32_t(5)); }); });
for (Walk t112345(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t112345.next();) { const Value t112346 = listOf(t112345.now()); Value a2_54608 = element(t112346, 0.0); Value w_54609 = element(t112346, 1.0); Value h4_54610 = element(t112346, 2.0);
{
(void)({ const Value t112347 = P15_54604; ({ const Value t112348[] = {a2_54608, Value(176.0), w_54609, h4_54610, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t112347, NM(113), SITE(74434), t112348, uint32_t(5)); }); });
(void)({ const Value t112349 = P15_54604; ({ const Value t112350[] = {listed({listed({Value((num(a2_54608) - 1.0)), add(Value(176.0), h4_54610)}), listed({add(a2_54608, Value(4.0)), add(Value(184.0), h4_54610)}), listed({Value((num(add(a2_54608, w_54609)) - 4.0)), add(Value(184.0), h4_54610)}), listed({add(add(a2_54608, w_54609), Value(1.0)), add(Value(176.0), h4_54610)})}), ({ const Value t112351 = P15_54604; ({ const Value t112352[] = {G.TILE_464}; invoke(t112351, NM(279), SITE(74435), t112352, uint32_t(1)); }); })}; invoke(t112349, NM(275), SITE(74436), t112350, uint32_t(2)); }); });
}
}
(void)({ const Value t112353 = P15_54604; ({ const Value t112354[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t112353, NM(113), SITE(74437), t112354, uint32_t(5)); }); });
(void)({ const Value t112355 = P15_54604; ({ const Value t112356[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t112357 = P15_54604; ({ const Value t112358[] = {G.SLATE_463}; invoke(t112357, NM(279), SITE(74438), t112358, uint32_t(1)); }); })}; invoke(t112355, NM(275), SITE(74439), t112356, uint32_t(2)); }); });
(void)({ const Value t112359 = P15_54604; ({ const Value t112360[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t112359, NM(282), SITE(74440), t112360, uint32_t(3)); }); });
return undefined;
}
// heartsOf 18469
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value world_55272 = c[0]; Value t_55273 = c[1]; 
if (({ Value t114023 = get(t_55273, NM(2739), SITE(75429)); equal(t114023, ({ 0.0; undefined; })); })) {
(void)({ const Value t114025 = ({ const Value t114024[] = {world_55272, t_55273}; call(G.church2_759, undefined, t114024, uint32_t(2)); }); set(t_55273, NM(2739), t114025, SITE(75430)); t114025; });
}
return (truthy(get(t_55273, NM(2739), SITE(75432))) ? listed({get(t_55273, NM(2739), SITE(75431))}) : Value(array()));
}
// inside3 19144
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55412 = c[0]; Value K_55413 = c[1]; Value a2_55414 = c[2]; Value b_55415 = c[3]; Value w_55416 = c[4]; Value h4_55417 = c[5]; Value i_55418 = c[6]; 

{ double r_55422 = 0.0;
for (; (r_55422 < 2.0); (r_55422 = (r_55422 + 1.0))) {
{
Value y_55423 = add(b_55415, Value((num(h4_55417) * (0.38 + (0.32 * r_55422)))));
(void)({ const Value t114274 = P15_55412; ({ const Value t114275[] = {add(a2_55414, Value(0.1)), y_55423, Value((num(w_55416) - 0.2)), Value(0.05), f8186(listed({Value(104.0), Value(92.0), Value(80.0)}), K_55413), Value(false)}; invoke(t114274, NM(113), SITE(75630), t114275, uint32_t(6)); }); });
{ double e_55424 = 0.0;
for (; ({ double t114277 = e_55424; (t114277 < ((num(w_55416) / 0.26) - 1.0)); }); (e_55424 = (e_55424 + 1.0))) {
if (less(({ const Value t114278[] = {i_55418, Value(r_55422), Value(e_55424)}; call(G.hash_260, undefined, t114278, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t114279 = P15_55412; ({ const Value t114280[] = {({ Value t114281 = add(a2_55414, Value(0.16)); add(t114281, Value((e_55424 * 0.26))); }), add(y_55423, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t114282[] = {i_55418, Value(e_55424), Value((r_55422 + 3.0))}; call(G.hash_260, undefined, t114282, uint32_t(3)); }))))), Value((num(h4_55417) * (0.1 + (0.12 * num(({ const Value t114283[] = {i_55418, Value(e_55424), Value((r_55422 + 5.0))}; call(G.hash_260, undefined, t114283, uint32_t(3)); })))))), f8186(({ Value t114285 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t114285, double(i32((num(({ const Value t114284[] = {i_55418, Value(e_55424), Value((r_55422 + 7.0))}; call(G.hash_260, undefined, t114284, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_55413), Value(false)}; invoke(t114279, NM(113), SITE(75631), t114280, uint32_t(6)); }); });
}
} }
}
} }
Value X_55420 = add(a2_55414, Value((num(w_55416) * (0.3 + (0.4 * num(({ const Value t114286[] = {i_55418, Value(9.0)}; call(G.hash_260, undefined, t114286, uint32_t(2)); })))))));
(void)({ const Value t114287 = P15_55412; ({ const Value t114288[] = {listed({listed({Value((num(X_55420) - 0.27)), b_55415}), listed({Value((num(X_55420) - 0.24)), add(b_55415, Value((num(h4_55417) * 0.42)))}), listed({Value((num(X_55420) - 0.08)), add(b_55415, Value((num(h4_55417) * 0.52)))}), listed({add(X_55420, Value(0.08)), add(b_55415, Value((num(h4_55417) * 0.52)))}), listed({add(X_55420, Value(0.24)), add(b_55415, Value((num(h4_55417) * 0.42)))}), listed({add(X_55420, Value(0.27)), b_55415})}), f8186(listed({Value(214.0), Value(210.0), Value(200.0)}), K_55413), Value(false)}; invoke(t114287, NM(275), SITE(75632), t114288, uint32_t(3)); }); });
(void)({ const Value t114289 = P15_55412; ({ const Value t114290[] = {X_55420, add(add(b_55415, Value((num(h4_55417) * 0.52))), Value(0.13)), Value(0.13), f8186(listed({Value(176.0), Value(134.0), Value(110.0)}), K_55413), Value(false)}; invoke(t114289, NM(262), SITE(75633), t114290, uint32_t(5)); }); });
return undefined;
}
// bordertower 19895
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value K_55838 = c[0]; Value q2_55839 = c[1]; Value T5_55840 = c[2]; 
Value P15_55841 = f139(K_55838, T5_55840, undefined);
(void)({ const Value t115547 = P15_55841; ({ const Value t115548[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t115547, NM(113), SITE(76436), t115548, uint32_t(5)); }); });
(void)({ const Value t115549 = P15_55841; ({ const Value t115550[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t115549, NM(113), SITE(76437), t115550, uint32_t(5)); }); });
(void)({ const Value t115551 = P15_55841; ({ const Value t115552[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_55839, NM(141), SITE(76438))}; invoke(t115551, NM(284), SITE(76439), t115552, uint32_t(9)); }); });
(void)({ const Value t115553 = P15_55841; ({ const Value t115554[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t115553, NM(113), SITE(76440), t115554, uint32_t(5)); }); });
(void)({ const Value t115555 = P15_55841; ({ const Value t115556[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_55839, NM(141), SITE(76441)), Value(1.0))}; invoke(t115555, NM(284), SITE(76442), t115556, uint32_t(9)); }); });
Value l_55842 = Value(array());
{ double e_55843 = 0.0;
for (; (e_55843 < 9.0); (e_55843 = (e_55843 + 1.0))) {
(void)({ const Value t115558 = l_55842; ({ const Value t115559[] = {listed({listed({Value((3.0 + (e_55843 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_55843 * 1.6))), Value(2.7)})})}; invoke(t115558, NM(2), SITE(76443), t115559, uint32_t(1)); }); });
} }
for (Walk t115560(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t115560.next();) { Value b_55844 = t115560.now();
(void)({ const Value t115561 = l_55842; ({ const Value t115562[] = {listed({listed({Value(3.0), b_55844}), listed({Value(15.8), b_55844})})}; invoke(t115561, NM(2), SITE(76444), t115562, uint32_t(1)); }); });
}
(void)({ const Value t115563 = P15_55841; ({ const Value t115564[] = {l_55842, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t115563, NM(276), SITE(76445), t115564, uint32_t(3)); }); });
if (truthy(({ const Value t115565[] = {K_55838}; call(G.out_781, undefined, t115565, uint32_t(1)); }))) {
{
(void)({ const Value t115566[] = {K_55838, q2_55839, Value((-3.0)), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one2_783, undefined, t115566, uint32_t(4)); });
(void)({ const Value t115567[] = {K_55838, q2_55839, Value((-4.0)), made(SHAPE(231), {Value(1.0)}), Value(1.0)}; call(G.one2_783, undefined, t115567, uint32_t(5)); });
}
}
return undefined;
}
// boardsOf 21033
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55933 = c[0]; 
return (truthy(({ const Value t115663[] = {land2_55933}; call(G.countsDown_816, undefined, t115663, uint32_t(1)); })) ? G.STROKES_814 : G.ARROW_815);
}
// secs 21119
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value m3_55988 = c[0]; Value a2_55989 = c[1]; Value top3_55990 = c[2]; Value fast_55991 = c[3]; 
return Value(({ double t115749 = ((2.19 * num(m3_55988)) / num(top3_55990)); double t115750 = std::sqrt(((7.52 * num(m3_55988)) / num(a2_55989))); double t115751 = Jcbrt((({ double t115746 = (52.5 * num(m3_55988)); (t115746 / G.G3_837); }) / num(fast_55991))); Jmax(Jmax(Jmax(Jmax(0.3, t115749), t115750), t115751), std::sqrt(std::sqrt(({ double t115748 = (({ double t115747 = (840.0 * num(m3_55988)); (t115747 / G.G3_837); }) / num(fast_55991)); (t115748 / G.SOFT2_842); })))); }));
}
// draw 22943
Value w8361(const Call& c) { (void)c;     Value x_56268 = c[0]; Value w_56269 = c[1]; Value h4_56270 = c[2]; 
Value g_56271 = ({ const Value t116185 = x_56268; ({ const Value t116186[] = {Value(0.0), Value(0.0), w_56269, Value((num(h4_56270) * 0.8))}; invoke(t116185, NM(295), SITE(76674), t116186, uint32_t(4)); }); });
(void)({ const Value t116187 = listed({listed({TX(6795), Value(0.0)}), listed({TX(6796), Value(0.28)}), listed({TX(6797), Value(0.5)}), listed({TX(6798), Value(0.68)}), listed({TX(6799), Value(0.86)}), listed({TX(6800), Value(1.0)})}); ({ const Value t116188[] = {Value(function(w8362, "", 1, {g_56271}, 2))}; invoke(t116187, NM(21), SITE(76675), t116188, uint32_t(1)); }); });
(void)({ const Value t116189 = g_56271; set(x_56268, NM(27), t116189, SITE(76676)); t116189; });
(void)({ const Value t116190 = x_56268; ({ const Value t116191[] = {Value(0.0), Value(0.0), w_56269, h4_56270}; invoke(t116190, NM(46), SITE(76677), t116191, uint32_t(4)); }); });
return undefined;
}
// function 28527
Value w8502(const Call& c) { (void)c;   const Value h4_56722 = c.fn->held_()[0];  Value n3_56723 = c[0]; 
return ({ const Value t117129[] = {({ const Value t117130 = h4_56722; ({ const Value t117131[] = {n3_56723, add(n3_56723, Value(2.0))}; invoke(t117130, NM(232), SITE(77158), t117131, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(77157)), undefined, t117129, uint32_t(2)); });
}
// rest 29670
Value w8589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_57061 = c[0]; Value t_57062 = c[1]; 
Value T5_57063 = get(self, NM(562), SITE(78161)); Value S37_57064 = get(self, NM(2786), SITE(78162)); Value M7_57065 = get(self, NM(775), SITE(78163)); Value here3_57067 = ({ const Value t118086[] = {get(T5_57063, NM(204), SITE(78164))}; construct(global(NM(483), SITE(78165)), t118086, uint32_t(1)); }); Value drop4_57068 = Value(function(w8591, "drop4", 1, {M7_57065, t_57062, self}, 2));
for (Walk t118087(({ const Value t118088 = M7_57065; invoke(t118088, NM(469), SITE(78166), nullptr, uint32_t(0)); })); t118087.next();) { Value o_57072 = t118087.now();
if (truthy(({ const Value t118095 = ({ const Value t118094 = ({ const bool t118091 = !truthy(({ const Value t118089 = here3_57067; ({ const Value t118090[] = {o_57072}; invoke(t118089, NM(58), SITE(78167), t118090, uint32_t(1)); }); })); t118091 ? Value(t118091) : get(o_57072, NM(553), SITE(78168)); }); truthy(t118094) ? t118094 : ({ const Value t118092 = S37_57064; ({ const Value t118093[] = {o_57072}; invoke(t118092, NM(58), SITE(78169), t118093, uint32_t(1)); }); }); }); truthy(t118095) ? t118095 : Value((f8590(o_57072, T5_57063) > 470.0)); }))) {
(void)({ const Value t118096[] = {o_57072}; call(drop4_57068, undefined, t118096, uint32_t(1)); });
}
}
Value wait_57069 = ({ const Value t118099 = ({ const Value t118097 = get(T5_57063, NM(204), SITE(78170)); ({ const Value t118098[] = {Value(function(w8592, "", 1, {S37_57064, M7_57065, T5_57063}, 2))}; invoke(t118097, NM(53), SITE(78171), t118098, uint32_t(1)); }); }); ({ const Value t118100[] = {Value(function(w8593, "", 2, {T5_57063}, 2))}; invoke(t118099, NM(68), SITE(78172), t118100, uint32_t(1)); }); });
(void)({ const Value t118103 = ({ const Value t118101 = get(self, NM(12), SITE(78173)); ({ const Value t118102[] = {Value(function(w8594, "", 1, {out10_57061, t_57062, self}, 2))}; invoke(t118101, NM(53), SITE(78174), t118102, uint32_t(1)); }); }); set(self, NM(12), t118103, SITE(78175)); t118103; });
for (Walk t118104(wait_57069); t118104.next();) { Value o_57077 = t118104.now();
{
if (!truthy(lengthOf(get(self, NM(499), SITE(78176)), SITE(78177)))) {
{
Value far7_57078 = null;
for (Walk t118105(({ const Value t118106 = M7_57065; invoke(t118106, NM(469), SITE(78178), nullptr, uint32_t(0)); })); t118105.next();) { Value q2_57079 = t118105.now();
if ((!truthy(far7_57078) || ({ double t118107 = f8590(q2_57079, T5_57063); (t118107 > f8590(far7_57078, T5_57063)); }))) {
(void)(far7_57078 = q2_57079);
}
}
if (truthy(({ const Value t118109 = far7_57078; !truthy(t118109) ? t118109 : Value(({ double t118108 = f8590(far7_57078, T5_57063); (t118108 > (f8590(o_57077, T5_57063) + 40.0)); })); }))) {
(void)({ const Value t118110[] = {far7_57078}; call(drop4_57068, undefined, t118110, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t118111 = M7_57065; ({ const Value t118112[] = {o_57077, ({ const Value t118113 = get(self, NM(499), SITE(78179)); invoke(t118113, NM(272), SITE(78180), nullptr, uint32_t(0)); })}; invoke(t118111, NM(200), SITE(78181), t118112, uint32_t(2)); }); });
}
}
for (Walk t118114(M7_57065); t118114.next();) { const Value t118115 = listOf(t118114.now()); Value o_57080 = element(t118115, 0.0); Value id_57081 = element(t118115, 1.0);
{
double full_57082 = ({ Value t118116 = get(o_57080, NM(756), SITE(78182)); (num(t118116) / Jmax(5.0, num(get(o_57080, NM(188), SITE(78183))))); }); Value pull2_57083 = ({ Value t118119 = ({ const Value t118117 = get(o_57080, NM(126), SITE(78184)); truthy(t118117) ? t118117 : Value(0.0); }); add(t118119, Value((full_57082 * Jpow(({ Value t118118 = get(o_57080, NM(188), SITE(78185)); (num(t118118) / num(get(o_57080, NM(13), SITE(78186)))); }), 3.0)))); });
(void)({ const Value t118120 = out10_57061; ({ const Value t118121[] = {made(SHAPE(1401), {id_57081, ({ const Value t118122[] = {o_57080}; call(G.rush_1058, undefined, t118122, uint32_t(1)); }), Value(({ Value t118123 = get(o_57080, NM(78), SITE(78187)); (num(t118123) - num(get(T5_57063, NM(78), SITE(78188)))); })), ({ const Value t118124 = get(T5_57063, NM(1370), SITE(78189)); ({ const Value t118125[] = {o_57080}; invoke(t118124, NM(115), SITE(78190), t118125, uint32_t(1)); }); }), Value(({ Value t118126 = get(o_57080, NM(188), SITE(78191)); (num(t118126) * num(get(o_57080, NM(145), SITE(78192)))); })), ({ const Value t118127[] = {Value((num(pull2_57083) / full_57082)), Value(0.04), Value(1.0)}; call(G.clamp4_256, undefined, t118127, uint32_t(3)); })})}; invoke(t118120, NM(2), SITE(78193), t118121, uint32_t(1)); }); });
}
}
return undefined;
}
// sing 33174
Value w8889(const Call& c) { Globals& G = *now_; (void)c;     Value t_58642 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t122700[] = {Value((num(t_58642) * 1.5))}; call(G.sin2_1192, undefined, t122700, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t122701[] = {Value(((num(t_58642) * 1.5) + 0.9))}; call(G.sin2_1192, undefined, t122701, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t122702[] = {Value((num(t_58642) * 2.0))}; call(G.sin2_1192, undefined, t122702, uint32_t(1)); })))))});
}
// wai 33215
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value t_58671 = c[0]; 
return made(SHAPE(1469), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t122740[] = {t_58671, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1203, undefined, t122740, uint32_t(4)); })))), Value((0.1 * num(({ const Value t122741[] = {t_58671, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1203, undefined, t122741, uint32_t(4)); }))))});
}
// shiver 33247
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value t_58694 = c[0]; 
return made(SHAPE(1477), {listed({Value((0.18 + (0.012 * num(({ const Value t122780[] = {Value((num(t_58694) * 40.0))}; call(G.sin2_1192, undefined, t122780, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t122781[] = {Value((num(t_58694) * 37.0))}; call(G.sin2_1192, undefined, t122781, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t122782[] = {Value((num(t_58694) * 43.0))}; call(G.sin2_1192, undefined, t122782, uint32_t(1)); })))), Value((0.025 * num(({ const Value t122783[] = {({ const Value t122784[] = {Value((num(t_58694) * 5.0))}; call(G.sin2_1192, undefined, t122784, uint32_t(1)); })}; call(G.abs_1194, undefined, t122783, uint32_t(1)); })))), Value(0.14)});
}
// shop 39212
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value K_59752 = c[0]; Value i_59753 = c[1]; Value B13_59754 = c[2]; Value T5_59755 = c[3]; 
(void)({ const Value t125382 = B13_59754; ({ const Value t125383[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t125384 = T5_59755; ({ const Value t125385[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t125384, NM(794), SITE(84659), t125385, uint32_t(1)); }); })}; invoke(t125382, NM(245), SITE(84660), t125383, uint32_t(5)); }); });
(void)({ const Value t125386 = B13_59754; ({ const Value t125387[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t125388 = T5_59755; ({ const Value t125389[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t125388, NM(794), SITE(84661), t125389, uint32_t(1)); }); })}; invoke(t125386, NM(307), SITE(84662), t125387, uint32_t(2)); }); });
(void)({ const Value t125390 = T5_59755; ({ const Value t125391[] = {B13_59754}; invoke(t125390, NM(446), SITE(84663), t125391, uint32_t(1)); }); });
(void)({ const Value t125392 = B13_59754; ({ const Value t125393[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t125394 = T5_59755; ({ const Value t125395[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t125394, NM(794), SITE(84664), t125395, uint32_t(1)); }); })}; invoke(t125392, NM(245), SITE(84665), t125393, uint32_t(5)); }); });
(void)({ const Value t125396 = B13_59754; ({ const Value t125397[] = {TX(2058), Value(3.15), Value(3.5), Value(0.6), ({ const Value t125398 = K_59752; ({ const Value t125399[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t125398, NM(263), SITE(84666), t125399, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t125396, NM(39), SITE(84667), t125397, uint32_t(7)); }); });
(void)({ const Value t125400[] = {B13_59754, T5_59755, listed({listed({TX(4883), Value((-7.0))}), listed({TX(6961), Value((-4.9))}), listed({TX(1613), Value(4.02)}), listed({TX(966), Value(8.1)})})}; call(G.front_1426, undefined, t125400, uint32_t(3)); });
return undefined;
}
// function 39334
Value w9213(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_59807 = c.fn->held_()[0];  Value g_59820 = c[0]; 
return listed({(less(get(g_59820, NM(153), SITE(84891)), Value(0.0), 0) ? get(g_59820, NM(1058), SITE(84889)) : get(g_59820, NM(78), SITE(84890))), get(g_59820, NM(59), SITE(84892)), (truthy(({ const bool t125656 = less(get(g_59820, NM(153), SITE(84894)), Value(0.0), 0); !t125656 ? Value(t125656) : ({ const Value t125655 = ({ const Value t125652 = ({ const Value t125650 = ({ const Value t125648 = get(self, NM(994), SITE(84895)); !truthy(t125648) ? t125648 : Value(equal(lane3_59807, TX(6920))); }); !truthy(t125650) ? t125650 : Value(({ Value t125649 = get(get(self, NM(994), SITE(84896)), NM(78), SITE(84897)); less(t125649, get(g_59820, NM(78), SITE(84898)), 1); })); }); !truthy(t125652) ? t125652 : Value(({ Value t125651 = get(get(self, NM(994), SITE(84899)), NM(78), SITE(84900)); less(t125651, get(g_59820, NM(1058), SITE(84901)), 0); })); }); truthy(t125655) ? t125655 : ({ const Value t125653 = get(self, NM(204), SITE(84902)); ({ const Value t125654[] = {Value(function(w9214, "", 1, {g_59820, lane3_59807}, 2))}; invoke(t125653, NM(56), SITE(84903), t125654, uint32_t(1)); }); }); }); })) ? ({ const Value t125647[] = {get(g_59820, NM(59), SITE(84893))}; call(G.into_1369, undefined, t125647, uint32_t(1)); }) : Value(0.0))});
}
// oddPet 40134
Value w9279(const Call& c) { (void)c;     Value kind3_60072 = c[0]; Value t126639 = c[1]; if (t126639.undef()) t126639 = Value(object()); Value o_60073 = t126639; 
return Value(function(w9280, "", 1, {o_60073, kind3_60072}, 0));
}
// function 42687
Value w9302(const Call& c) { (void)c;   const Value Q6_60131 = c.fn->held_()[0];  Value a2_60139 = c[0]; Value i_60140 = c[1]; 
return ({ const Value t126962 = Value(function(w9303, "", 0, {a2_60139, Q6_60131, i_60140}, 0)); call(t126962, undefined, nullptr, uint32_t(0)); });
}
// function 45103
static Sleeper g9411(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60438 = c[0]; 
Value s2_60439 = ({ const Value t128974 = S37_60438; ({ const Value t128975[] = {TX(13), TX(9)}; invoke(t128974, NM(1063), SITE(87492), t128975, uint32_t(2)); }); }); Value a2_60440 = ({ const Value t128976 = S37_60438; ({ const Value t128977[] = {TX(1240), s2_60439}; invoke(t128976, NM(1064), SITE(87493), t128977, uint32_t(2)); }); });
(void)({ const Value t128978 = TX(6990); set(a2_60440, NM(58), t128978, SITE(87494)); t128978; });
(void)({ const Value t128980 = ({ const Value t128979 = TX(1252); set(a2_60440, NM(144), t128979, SITE(87495)); t128979; }); set(a2_60440, NM(487), t128980, SITE(87496)); t128980; });
(void)(co_await Each{({ const Value t128981 = a2_60440; ({ const Value t128982[] = {get(S37_60438, NM(7), SITE(87497)), get(S37_60438, NM(139), SITE(87498)), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t128981, NM(1062), SITE(87499), t128982, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128983 = a2_60440; ({ const Value t128984[] = {TX(1252), Value(3.0)}; invoke(t128983, NM(1066), SITE(87500), t128984, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128985 = a2_60440; ({ const Value t128986[] = {TX(1252), Value(3.0), made(SHAPE(231), {Value((-num(get(a2_60440, NM(145), SITE(87501)))))})}; invoke(t128985, NM(1066), SITE(87502), t128986, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128987 = a2_60440; ({ const Value t128988[] = {Value((equal(s2_60439, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t128987, NM(581), SITE(87503), t128988, uint32_t(2)); }); })});
co_return undefined;
}
Value w9411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 46299
Value w9478(const Call& c) { (void)c; Value self = c.self;  const Value g_60669 = c.fn->held_()[0];   
return Value(({ Value t129732 = get(self, NM(7), SITE(88124)); (num(t129732) - ({ double t129731 = (num(get(g_60669, NM(59), SITE(88125))) / 2.0); (t129731 * num(({ const Value t129730 = get(g_60669, NM(145), SITE(88126)); truthy(t129730) ? t129730 : Value(1.0); }))); })); }));
}
// function 46855
Value w9574(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60998 = c[0]; 
return ({ const Value t130722 = self; ({ const Value t130723[] = {a2_60998}; invoke(t130722, NM(764), SITE(89073), t130723, uint32_t(1)); }); });
}
// hat 47139
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value K_61296 = c[0]; Value a2_61297 = c[1]; Value x_61298 = c[2]; Value y_61299 = c[3]; Value m3_61300 = c[4]; Value t_61301 = c[5]; Value line9_61302 = c[6]; 
Value P15_61303 = ({ const Value t131138[] = {K_61296, a2_61297, x_61298, y_61299, m3_61300, line9_61302}; call(G.pen2_1554, undefined, t131138, uint32_t(6)); });
(void)({ const Value t131139 = P15_61303; ({ const Value t131140[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t131141[] = {({ const Value t131142 = get(a2_61297, NM(171), SITE(89309)); truthy(t131142) ? t131142 : TX(695); })}; call(t_61301, undefined, t131141, uint32_t(1)); })}; invoke(t131139, NM(307), SITE(89310), t131140, uint32_t(2)); }); });
return undefined;
}
// compressor 48986
Value w9752(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1793;
}
// put7 49194
Value f9821(Value x02_61968, Value x12_61969, Value o0_61970, Value o1_61971, Value f3_61972, Value more8_61973, Value a2_61963, Value b_61964, Value out10_61965) { Globals& G = *now_; 
Value p_61974 = ({ const Value t132766[] = {a2_61963, x02_61968}; call(G.max9_1602, undefined, t132766, uint32_t(2)); }); Value q2_61975 = ({ const Value t132767[] = {b_61964, x12_61969}; call(G.min9_1601, undefined, t132767, uint32_t(2)); });
if (((num(q2_61975) - num(p_61974)) > 0.5)) {
(void)({ const Value t132768 = out10_61965; ({ const Value t132769[] = {({ Obj* t132770 = object(6); t132770->put(NM(126), p_61974); t132770->put(NM(127), q2_61975); t132770->put(NM(1017), o0_61970); t132770->put(NM(1018), o1_61971); t132770->put(NM(202), f3_61972); copyInto(t132770, more8_61973); Value{t132770}; })}; invoke(t132768, NM(2), SITE(90551), t132769, uint32_t(1)); }); });
}
return undefined;
}
// function 49465
Value w9876(const Call& c) { (void)c;   const Value b_62295 = c.fn->held_()[0]; const Value c2_62287 = c.fn->held_()[1]; Box* i_62293 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_62289 = num(c.fn->held_()[3]);  Value v_62297 = c[0]; Value k_62298 = c[1]; 
return Value(({ double t133300 = (num(add(v_62297, element(b_62295, k_62298))) / 2.0); (t133300 + (0.055 * ({ double t133299 = ({ Value t133298 = add(v_62297, element(b_62295, k_62298)); (num(t133298) - num(element(element(c2_62287, Jmod((num(add(i_62293->v, Value(n3_62289))) - 1.0), n3_62289)), k_62298))); }); (t133299 - num(element(element(c2_62287, Jmod(num(add(i_62293->v, Value(2.0))), n3_62289)), k_62298))); }))); }));
}
// function 49532
Value w9893(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_62380 = c.fn->held_()[0]; const Value k_62381 = c.fn->held_()[1];   
Value out10_62382 = Value(array()); double S03_62383 = (num(j_62380) * G.CELL7_1594);
Value from3_62384 = null;
{ double s2_62385 = S03_62383;
for (; ({ double t133462 = s2_62385; (t133462 <= ((S03_62383 + G.CELL7_1594) + 0.01)); }); (void)(s2_62385 = (s2_62385 + 0.5))) {
{
bool gone2_62386 = (({ double t133463 = s2_62385; (t133463 < (S03_62383 + G.CELL7_1594)); }) && ({ Value t133468 = ({ const Value t133464[] = {Value(s2_62385), k_62381}; call(G.worn2_1613, undefined, t133464, uint32_t(2)); }); less(t133468, Value((1.0 - num(({ const Value t133465[] = {get(({ const Value t133466 = self; ({ const Value t133467[] = {Value(s2_62385)}; invoke(t133466, NM(122), SITE(90775), t133467, uint32_t(1)); }); }), NM(297), SITE(90776))}; call(G.lost_1614, undefined, t133465, uint32_t(1)); })))), 1); }));
if ((gone2_62386 && equal(from3_62384, null))) {
(void)(from3_62384 = Value(s2_62385));
}
if ((!gone2_62386 && !equal(from3_62384, null))) {
{
(void)({ const Value t133469 = out10_62382; ({ const Value t133470[] = {listed({from3_62384, Value(s2_62385)})}; invoke(t133469, NM(2), SITE(90777), t133470, uint32_t(1)); }); });
(void)(from3_62384 = null);
}
}
}
} }
return out10_62382;
}
// pour 49961
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62606 = c[0]; Value seed2_62607 = c[1]; Value ph_62608 = c[2]; 
Value r_62609 = ({ const Value t133790[] = {seed2_62607, Value(18.0)}; call(G.dice3_1638, undefined, t133790, uint32_t(2)); }); Value s2_62610 = ({ const Value t133791[] = {seed2_62607, Value(5.0)}; call(G.hash_260, undefined, t133791, uint32_t(2)); }); Value lean5_62611 = ({ const Value t133792[] = {Value(0.1), Value(0.42)}; call(r_62609, undefined, t133792, uint32_t(2)); }); double n3_62612 = (less(call(r_62609, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C6_62613 = Value(array());
{ double i_62615 = 0.0;
for (; (i_62615 < n3_62612); (i_62615 = (i_62615 + 1.0))) {
(void)({ const Value t133794 = C6_62613; ({ const Value t133795[] = {listed({Value(({ double t133797 = (num(W9_62606) * ((n3_62612 > 1.0) ? (0.33 + (0.34 * i_62615)) : 0.48)); (t133797 + (num(({ const Value t133796[] = {Value((-0.05)), Value(0.05)}; call(r_62609, undefined, t133796, uint32_t(2)); })) * num(W9_62606))); })), Value((num(W9_62606) * num(({ const Value t133798[] = {Value(0.09), Value(0.15)}; call(r_62609, undefined, t133798, uint32_t(2)); })))), ({ const Value t133799[] = {Value(0.7), Value(1.0)}; call(r_62609, undefined, t133799, uint32_t(2)); })})}; invoke(t133794, NM(2), SITE(90856), t133795, uint32_t(1)); }); });
} }
double reach8_62614 = ({ Value t133801 = ({ const Value t133800[] = {Value(0.0), Value(0.35)}; call(r_62609, undefined, t133800, uint32_t(2)); }); (num(t133801) * (less(call(r_62609, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9932, "", 2, {lean5_62611, s2_62610, ph_62608, C6_62613, Value(reach8_62614)}, 2));
}
// begin 51620
Value w10024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_63264 = c[0]; 
Value k_63265 = ({ const Value t134993 = ({ const Value t134985 = self; ({ const Value t134986[] = {({ const Value t134991 = ({ const Value t134989 = ({ const Value t134987 = global(NM(51), SITE(91599)); ({ const Value t134988[] = {G.START3_1712}; invoke(t134987, NM(52), SITE(91600), t134988, uint32_t(1)); }); }); ({ const Value t134990[] = {Value(function(w10025, "", 1, {self}, 2))}; invoke(t134989, NM(16), SITE(91601), t134990, uint32_t(1)); }); }); ({ const Value t134992[] = {Value(function(w10026, "", 1, {}, 2))}; invoke(t134991, NM(53), SITE(91602), t134992, uint32_t(1)); }); })}; invoke(t134985, NM(1063), SITE(91603), t134986, uint32_t(1)); }); }); truthy(t134993) ? t134993 : TX(7085); }); Value c2_63266 = element(G.COURSE_1711, k_63265);
(void)({ const Value t134998 = ({ Value t134997 = get(c2_63266, NM(126), SITE(91604)); add(t134997, Value((({ double t134996 = ({ Value t134994 = get(c2_63266, NM(127), SITE(91605)); (num(t134994) - num(get(c2_63266, NM(126), SITE(91606)))); }); (t134996 * num(({ const Value t134995 = self; invoke(t134995, NM(1305), SITE(91607), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(526), t134998, SITE(91608)); t134998; });
(void)({ const Value t134999 = self; ({ const Value t135000[] = {k_63265, seconds_63264}; invoke(t134999, NM(391), SITE(91609), t135000, uint32_t(2)); }); });
return undefined;
}
// function 51621
Value w10026(const Call& c) { (void)c;     Value e_63269 = c[0]; 
return Value(less(element(e_63269, 1.0), Value(0.0), 1));
}
// h4 51987
Value w10045(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_63400 = c.fn->held_()[0];  Value n3_63424 = c[0]; 
return ({ const Value t135712[] = {get(self, NM(137), SITE(92244)), n3_63424, i_63400}; call(G.hash_260, undefined, t135712, uint32_t(3)); });
}
// puddles 53585
Value w10183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64205 = c[0]; Value R5_64206 = c[1]; 
const Value t137891 = K_64205; needObject(t137891); Value c2_64207 = get(t137891, NM(160), SITE(94012)); Value css12_64208 = get(t137891, NM(263), SITE(94013)); Value mixc17_64209 = get(t137891, NM(264), SITE(94014)); Value L3_64210 = get(t137891, NM(192), SITE(94015)); Value here3_64211 = get(t137891, NM(151), SITE(94016)); Value PX_64212 = get(t137891, NM(323), SITE(94017)); Value PY_64213 = get(t137891, NM(324), SITE(94018)); Value world_64214 = get(t137891, NM(150), SITE(94019)); Value f3_64215 = get(t137891, NM(202), SITE(94020)); Value dz_64216 = get(t137891, NM(314), SITE(94021)); Value WHITE34_64217 = get(t137891, NM(1162), SITE(94022)); Value smear_64218 = get(t137891, NM(398), SITE(94023)); Value time_64219 = get(t137891, NM(154), SITE(94024)); Value W9_64220 = get(self, NM(924), SITE(94025)); Value g_64221 = get(W9_64220, NM(392), SITE(94026));
Value l_64222 = ({ const Value t137892 = W9_64220; ({ const Value t137893[] = {Value((num(get(K_64205, NM(148), SITE(94027))) - 6.0)), add(get(K_64205, NM(149), SITE(94028)), Value(6.0))}; invoke(t137892, NM(1893), SITE(94029), t137893, uint32_t(2)); }); });
if ((less(get(g_64221, NM(1727), SITE(94030)), Value(0.6), 0) || less(get(here3_64211, NM(1307), SITE(94031)), Value(0.7), 1))) {
return undefined;
}
Value sky2_64223 = ({ const Value t137894[] = {({ const Value t137895[] = {get(L3_64210, NM(303), SITE(94032)), get(L3_64210, NM(13), SITE(94033)), Value(0.25)}; call(mixc17_64209, undefined, t137895, uint32_t(3)); }), WHITE34_64217, Value((0.22 * num(get(L3_64210, NM(293), SITE(94034)))))}; call(mixc17_64209, undefined, t137894, uint32_t(3)); }); double i0_64224 = (std::floor((num(get(K_64205, NM(148), SITE(94035))) / 26.0)) - 1.0); double i1_64225 = std::ceil((num(get(K_64205, NM(149), SITE(94036))) / 26.0)); Value rim4_64226 = Value(array()); Value fill_64227 = Value(array()); Value land2_64228 = Value(array());
{ double i_64231 = i0_64224;
for (; (i_64231 <= i1_64225); (i_64231 = (i_64231 + 1.0))) {
{
double a2_64232 = ({ double t137898 = (i_64231 * 26.0); (t137898 + (20.0 * num(({ const Value t137897[] = {get(world_64214, NM(137), SITE(94037)), Value(2102.0), Value(i_64231)}; call(G.hash_260, undefined, t137897, uint32_t(3)); })))); });
if (less(get(g_64221, NM(1727), SITE(94038)), Value(5.0), 1)) {
for (Walk t137899(listed({Value(0.0), Value(1.0)})); t137899.next();) { Value e_64233 = t137899.now();
{
double Z6_64234 = (38.0 + (46.0 * num(({ const Value t137900[] = {get(world_64214, NM(137), SITE(94039)), add(Value(2105.0), e_64233), Value(i_64231)}; call(G.hash_260, undefined, t137900, uint32_t(3)); })))); double X_64235 = (a2_64232 + (40.0 * num(({ const Value t137901[] = {get(world_64214, NM(137), SITE(94040)), add(Value(2107.0), e_64233), Value(i_64231)}; call(G.hash_260, undefined, t137901, uint32_t(3)); })))); double M7_64236 = (num(f3_64215) / num(add(Value(Z6_64234), dz_64216))); Value xx_64237 = ({ const Value t137902[] = {Value(X_64235), Value(Z6_64234)}; call(PX_64212, undefined, t137902, uint32_t(2)); }); Value yy_64238 = ((Z6_64234 < 52.0) ? add(({ const Value t137903[] = {({ const Value t137904 = world_64214; ({ const Value t137905[] = {Value(X_64235)}; invoke(t137904, NM(42), SITE(94041), t137905, uint32_t(1)); }); }), Value(Z6_64234)}; call(PY_64213, undefined, t137903, uint32_t(2)); }), Value(1.0)) : add(({ const Value t137906[] = {({ const Value t137907 = get(K_64205, NM(79), SITE(94042)); ({ const Value t137908[] = {Value(X_64235), Value(Z6_64234)}; invoke(t137907, NM(54), SITE(94043), t137908, uint32_t(2)); }); }), Value(Z6_64234)}; call(PY_64213, undefined, t137906, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_64234), add(get(R5_64206, NM(1510), SITE(94044)), Value(2.0)), 1)) {
(void)({ const Value t137909 = land2_64228; ({ const Value t137910[] = {listed({xx_64237, yy_64238, Value(({ double t137913 = ((2.0 + (6.0 * num(({ const Value t137911[] = {get(world_64214, NM(137), SITE(94045)), Value(2109.0), Value(i_64231)}; call(G.hash_260, undefined, t137911, uint32_t(3)); })))) * M7_64236); (t137913 * num(({ const Value t137912[] = {get(g_64221, NM(1727), SITE(94046)), Value(4.0), Value(11.0)}; call(G.ease_259, undefined, t137912, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_64236) * M7_64236) / 14.0) * 0.1))), Value(0.0)})}; invoke(t137909, NM(2), SITE(94047), t137910, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t137914(l_64222); t137914.next();) { Value o_64239 = t137914.now();
{ double j_64240 = 0.0;
for (; (j_64240 < 16.0); (void)(j_64240 = (j_64240 + 4.0))) {
{
Value bx3_64241 = ({ Value t137916 = get(o_64239, NM(127), SITE(94048)); element(t137916, j_64240); }); Value by3_64242 = ({ Value t137917 = get(o_64239, NM(127), SITE(94049)); element(t137917, (j_64240 + 1.0)); }); Value rx_64243 = ({ Value t137918 = get(o_64239, NM(127), SITE(94050)); element(t137918, (j_64240 + 2.0)); }); Value ry_64244 = ({ Value t137919 = get(o_64239, NM(127), SITE(94051)); element(t137919, (j_64240 + 3.0)); }); double z_64245 = (({ double t137920 = G.OURS_265; (t137920 - num(get(o_64239, NM(7), SITE(94052)))); }) - num(bx3_64241)); double m3_64246 = (num(f3_64215) / num(add(Value(z_64245), dz_64216))); double a2_64247 = (num(add(get(o_64239, NM(78), SITE(94053)), by3_64242)) - num(ry_64244)); Value b_64248 = add(add(get(o_64239, NM(78), SITE(94054)), by3_64242), ry_64244); Value h4_64249 = ({ const Value t137921 = world_64214; ({ const Value t137922[] = {add(get(o_64239, NM(78), SITE(94055)), by3_64242)}; invoke(t137921, NM(42), SITE(94056), t137922, uint32_t(1)); }); });
if ((less(b_64248, get(K_64205, NM(148), SITE(94057)), 0) || less(Value(a2_64247), get(K_64205, NM(149), SITE(94058)), 1))) {
continue;
}
(void)({ const Value t137923 = fill_64227; ({ const Value t137924[] = {listed({({ const Value t137925[] = {add(get(o_64239, NM(78), SITE(94059)), by3_64242), Value(z_64245)}; call(PX_64212, undefined, t137925, uint32_t(2)); }), ({ const Value t137926[] = {h4_64249, Value(z_64245)}; call(PY_64213, undefined, t137926, uint32_t(2)); }), Value((num(ry_64244) * m3_64246)), Value(({ double t137930 = (truthy(j_64240) ? 0.8 : 1.5); Jmax(t137930, (0.5 * std::fabs(({ Value t137929 = ({ const Value t137927[] = {h4_64249, Value((z_64245 - num(rx_64243)))}; call(PY_64213, undefined, t137927, uint32_t(2)); }); (num(t137929) - num(({ const Value t137928[] = {h4_64249, add(Value(z_64245), rx_64243)}; call(PY_64213, undefined, t137928, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t137936 = ({ Value t137935 = ({ const Value t137931 = world_64214; ({ const Value t137932[] = {b_64248}; invoke(t137931, NM(42), SITE(94060), t137932, uint32_t(1)); }); }); (num(t137935) - num(({ const Value t137933 = world_64214; ({ const Value t137934[] = {Value(a2_64247)}; invoke(t137933, NM(42), SITE(94061), t137934, uint32_t(1)); }); }))); }); (t137936 / (num(b_64248) - a2_64247)); }))), Value(({ double t137937 = (num(get(o_64239, NM(141), SITE(94062))) * 4.0); (t137937 + (j_64240 / 4.0)); }))})}; invoke(t137923, NM(2), SITE(94063), t137924, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_64226; undefined; });
if (truthy(lengthOf(land2_64228, SITE(94064)))) {
{
(void)f10184(land2_64228, undefined, c2_64207);
(void)({ const Value t137940 = ({ const Value t137938[] = {({ const Value t137939[] = {sky2_64223, get(L3_64210, NM(79), SITE(94065)), Value(0.22)}; call(mixc17_64209, undefined, t137939, uint32_t(3)); }), Value(0.42)}; call(css12_64208, undefined, t137938, uint32_t(2)); }); set(c2_64207, NM(27), t137940, SITE(94066)); t137940; });
(void)({ const Value t137941 = c2_64207; invoke(t137941, NM(182), SITE(94067), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_64227, SITE(94068)))) {
return undefined;
}
double blur3_64230 = (1.0 / (1.0 + (num(smear_64218) * 0.25)));
(void)f10184(fill_64227, Value(true), c2_64207);
(void)({ const Value t137943 = ({ const Value t137942[] = {sky2_64223, Value((0.5 + (0.22 * blur3_64230)))}; call(css12_64208, undefined, t137942, uint32_t(2)); }); set(c2_64207, NM(27), t137943, SITE(94069)); t137943; });
(void)({ const Value t137944 = c2_64207; invoke(t137944, NM(182), SITE(94070), nullptr, uint32_t(0)); });
(void)({ const Value t137945 = c2_64207; invoke(t137945, NM(180), SITE(94071), nullptr, uint32_t(0)); });
for (Walk t137946(fill_64227); t137946.next();) { const Value t137947 = listOf(t137946.now()); Value x_64259 = element(t137947, 0.0); Value y_64260 = element(t137947, 1.0); Value rx_64261 = element(t137947, 2.0); Value ry_64262 = element(t137947, 3.0);
{
(void)({ const Value t137948 = c2_64207; ({ const Value t137949[] = {Value((num(x_64259) - (num(rx_64261) * 0.7))), Value((num(y_64260) - (num(ry_64262) * 0.35)))}; invoke(t137948, NM(187), SITE(94072), t137949, uint32_t(2)); }); });
(void)({ const Value t137950 = c2_64207; ({ const Value t137951[] = {x_64259, Value((num(y_64260) - (num(ry_64262) * 0.75))), add(x_64259, Value((num(rx_64261) * 0.55))), Value((num(y_64260) - (num(ry_64262) * 0.4)))}; invoke(t137950, NM(243), SITE(94073), t137951, uint32_t(4)); }); });
}
}
(void)({ const Value t137954 = ({ const Value t137952[] = {({ const Value t137953[] = {sky2_64223, WHITE34_64217, Value(0.5)}; call(mixc17_64209, undefined, t137953, uint32_t(3)); }), Value((0.45 * blur3_64230))}; call(css12_64208, undefined, t137952, uint32_t(2)); }); set(c2_64207, NM(179), t137954, SITE(94074)); t137954; });
(void)({ const double t137955 = 0.7; set(c2_64207, NM(183), Value(t137955), SITE(94075)); t137955; });
(void)({ const Value t137956 = c2_64207; invoke(t137956, NM(184), SITE(94076), nullptr, uint32_t(0)); });
if ((less(get(here3_64211, NM(134), SITE(94077)), Value(0.05), 1) && less(smear_64218, Value(1.6), 0))) {
{
(void)({ const Value t137957 = c2_64207; invoke(t137957, NM(180), SITE(94078), nullptr, uint32_t(0)); });
for (Walk t137958(fill_64227); t137958.next();) { const Value t137959 = listOf(t137958.now()); Value x_64263 = element(t137959, 0.0); Value y_64264 = element(t137959, 1.0); Value rx_64265 = element(t137959, 2.0); Value ry_64266 = element(t137959, 3.0); Value i_64267 = element(t137959, 5.0);
{ double e_64268 = 0.0;
for (; (e_64268 < 3.0); (e_64268 = (e_64268 + 1.0))) {
{
Value u_64269 = ({ double t137962 = (num(time_64219) * 1.7); add(Value(t137962), ({ const Value t137961[] = {i_64267, Value(e_64268)}; call(G.hash_260, undefined, t137961, uint32_t(2)); })); }); double n3_64270 = std::floor(num(u_64269)); double q2_64271 = (num(u_64269) - n3_64270); Value X_64272 = add(x_64263, Value(({ double t137964 = (num(rx_64265) * 1.4); (t137964 * (num(({ const Value t137963[] = {i_64267, Value(e_64268), Value(n3_64270)}; call(G.hash_260, undefined, t137963, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t137965 = c2_64207; ({ const Value t137966[] = {add(X_64272, Value(((num(ry_64266) * 1.8) * q2_64271))), y_64264}; invoke(t137965, NM(187), SITE(94079), t137966, uint32_t(2)); }); });
(void)({ const Value t137967 = c2_64207; ({ const Value t137968[] = {X_64272, y_64264, Value((((num(ry_64266) * 1.8) * q2_64271) + 0.3)), Value((((num(ry_64266) * 0.6) * q2_64271) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_1748)}; invoke(t137967, NM(181), SITE(94080), t137968, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t137970 = ({ const Value t137969[] = {WHITE34_64217, Value(0.35)}; call(css12_64208, undefined, t137969, uint32_t(2)); }); set(c2_64207, NM(179), t137970, SITE(94081)); t137970; });
(void)({ const double t137971 = 0.6; set(c2_64207, NM(183), Value(t137971), SITE(94082)); t137971; });
(void)({ const Value t137972 = c2_64207; invoke(t137972, NM(184), SITE(94083), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mix6 54134
Value w10212(const Call& c) { (void)c;     Value a2_64821 = c[0]; Value b_64822 = c[1]; Value u_64823 = c[2]; 
return add(a2_64821, Value(((num(b_64822) - num(a2_64821)) * num(u_64823))));
}
// pan 54963
Value w10310(const Call& c) { (void)c;     Value p_65191 = c[0]; Value t139904 = c[1]; if (t139904.undef()) t139904 = Value(object()); Value s2_65192 = t139904; 
(void)({ const Value t139905 = p_65191; ({ const Value t139906[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t139905, NM(341), SITE(95443), t139906, uint32_t(3)); }); });
(void)({ const Value t139907 = p_65191; ({ const Value t139908[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1716)}; invoke(t139907, NM(254), SITE(95444), t139908, uint32_t(2)); }); });
if (truthy(get(s2_65192, NM(2271), SITE(95445)))) {
(void)({ const Value t139909 = p_65191; ({ const Value t139910[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7286), Value(0.0)}; invoke(t139909, NM(247), SITE(95446), t139910, uint32_t(6)); }); });
}
return undefined;
}
// function 56005
Value w10404(const Call& c) { (void)c;   const Value f3_65527 = c.fn->held_()[0]; const Value dz_65528 = c.fn->held_()[1]; const Value PX_65524 = c.fn->held_()[2]; const Value PY_65525 = c.fn->held_()[3]; const Value H6_65535 = c.fn->held_()[4]; const Value box10_65522 = c.fn->held_()[5]; const Value right_65523 = c.fn->held_()[6]; const Value c2_65532 = c.fn->held_()[7]; const Value css12_65529 = c.fn->held_()[8]; const Value mixc17_65530 = c.fn->held_()[9]; const Value K_65521 = c.fn->held_()[10]; const Value L3_65531 = c.fn->held_()[11]; const Value WHITE34_65533 = c.fn->held_()[12]; const Value BLACK22_65534 = c.fn->held_()[13];  const Value t140610 = listOf(c[0]); Value k_65539 = element(t140610, 0.0); Value l_65540 = element(t140610, 1.0); 
return listed({Value(((num(k_65539) * 1.2) - 0.3)), Value(function(w10405, "", 0, {l_65540, f3_65527, dz_65528, PX_65524, PY_65525, H6_65535, box10_65522, right_65523, c2_65532, css12_65529, mixc17_65530, K_65521, L3_65531, WHITE34_65533, BLACK22_65534}, 2))});
}
// function 56076
Value w10415(const Call& c) { (void)c;     Value p_65619 = c[0]; Value q3_65620 = c[1]; 
return (({ double t140719 = ({ Value t140717 = get(q3_65620, NM(127), SITE(96005)); (num(t140717) - num(get(q3_65620, NM(126), SITE(96006)))); }); (t140719 > ({ Value t140718 = get(p_65619, NM(127), SITE(96007)); (num(t140718) - num(get(p_65619, NM(126), SITE(96008)))); })); }) ? q3_65620 : p_65619);
}
// under4 57298
Value w10459(const Call& c) { (void)c;     Value K_65775 = c[0]; Value P15_65776 = c[1]; Value f3_65777 = c[2]; 
if (truthy(get(K_65775, NM(530), SITE(96108)))) {
(void)({ const Value t141015 = get(get(K_65775, NM(530), SITE(96109)), NM(1019), SITE(96110)); ({ const Value t141016[] = {f3_65777}; invoke(t141015, NM(2), SITE(96111), t141016, uint32_t(1)); }); });
} else {
(void)({ const Value t141017[] = {K_65775, P15_65776}; call(f3_65777, undefined, t141017, uint32_t(2)); });
}
return undefined;
}
// branches 58107
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66199 = c[0]; Value wide4_66200 = c[1]; 
Value l_66201 = Value(array());
Box* n3_66202 = box(Value(0.0));

(void)f10518(0.0, 0.0, ((num(({ const Value t141876[] = {s2_66199, Value(1.0)}; call(G.hash_260, undefined, t141876, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_66201, wide4_66200, s2_66199, n3_66202);
double top3_66204 = num(({ const Value t141877 = global(NM(14), SITE(96687)); ({ Arr* t141878 = array(1); spread(t141878, ({ const Value t141879 = l_66201; ({ const Value t141880[] = {Value(function(w10519, "", 1, {}, 2))}; invoke(t141879, NM(16), SITE(96688), t141880, uint32_t(1)); }); })); const Value t141878r = invoke(t141877, NM(251), SITE(96689), t141878->a, uint32_t(t141878->n)); keep(t141878); t141878r; }); }));
return ({ const Value t141881 = l_66201; ({ const Value t141882[] = {Value(function(w10520, "", 1, {Value(top3_66204)}, 2))}; invoke(t141881, NM(16), SITE(96690), t141882, uint32_t(1)); }); });
}
// function 58157
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66243 = c[0]; 
Value l_66244 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_66245 = 0.0;
for (; (i_66245 < 26.0); (i_66245 = (i_66245 + 1.0))) {
{
double y_66246 = (0.12 + ((0.8 * i_66245) / 26.0)); double d_66247 = (truthy(double(i32(i_66245) & i32(1.0))) ? 1.0 : (-1.0)); double w_66248 = (({ double t141948 = (0.05 + (0.035 * num(({ const Value t141947[] = {s2_66243, Value(i_66245)}; call(G.hash_260, undefined, t141947, uint32_t(2)); })))); (t141948 * std::sin((M_PI * (0.15 + ((0.8 * i_66245) / 26.0))))); }) * 1.3); double u_66249 = (0.13 + (0.05 * num(({ const Value t141949[] = {s2_66243, Value(i_66245), Value(2.0)}; call(G.hash_260, undefined, t141949, uint32_t(3)); }))));
(void)({ const Value t141950 = l_66244; ({ const Value t141951[] = {listed({Value(0.0), Value(y_66246), Value(((d_66247 * w_66248) * 0.7)), Value((y_66246 + (u_66249 * 0.6))), Value(2.0)}), listed({Value(((d_66247 * w_66248) * 0.7)), Value((y_66246 + (u_66249 * 0.6))), Value((d_66247 * w_66248)), Value(Jmin(1.0, (y_66246 + (u_66249 * 1.2)))), Value(1.0)})}; invoke(t141950, NM(2), SITE(96715), t141951, uint32_t(2)); }); });
}
} }
return l_66244;
}
// spread 58265
Value w10538(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_66288 = c[0]; Value i_66289 = c[1]; Value k_66290 = c[2]; 
Value a2_66291 = ({ Value t142088 = ({ double t142086 = (num(i_66289) * 0.6180339887); add(Value(t142086), ({ const Value t142085[] = {seed2_66288, Value(966.0), k_66290}; call(G.hash_260, undefined, t142085, uint32_t(3)); })); }); add(t142088, Value((0.07 * (num(({ const Value t142087[] = {seed2_66288, Value(967.0), i_66289}; call(G.hash_260, undefined, t142087, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_66291) - std::floor(num(a2_66291))));
}
// function 64776
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value e_67398 = c[0]; 
return ({ const Value t144799 = ({ const Value t144798[] = {e_67398}; call(G.day2_2114, undefined, t144798, uint32_t(1)); }); !truthy(t144799) ? t144799 : Value(less(get(get(e_67398, NM(151), SITE(98470)), NM(42), SITE(98471)), Value(1700.0), 1)); });
}
// larch 65578
Value w10819(const Call& c) { (void)c;     Value set8_67749 = c[0]; Value h4_67750 = c[1]; Value S37_67751 = c[2]; 
return get(S37_67751, NM(395), SITE(98895));
}
// thick 66944
Value f10935(Value l_68395, Value col_68396, double t_68397, Value c2_68385, Value P15_68381, Value w_68388) { 
(void)({ const Value t147467 = ({ const Value t147466 = TX(91); set(c2_68385, NM(177), t147466, SITE(100084)); t147466; }); set(c2_68385, NM(178), t147467, SITE(100085)); t147467; });
(void)({ const Value t147468 = P15_68381; ({ const Value t147469[] = {listed({l_68395}), get(P15_68381, NM(269), SITE(100086)), Value(((t_68397 * num(w_68388)) + 1.2))}; invoke(t147468, NM(276), SITE(100087), t147469, uint32_t(3)); }); });
(void)({ const Value t147470 = P15_68381; ({ const Value t147471[] = {listed({l_68395}), col_68396, Value((t_68397 * num(w_68388)))}; invoke(t147470, NM(276), SITE(100088), t147471, uint32_t(3)); }); });
return undefined;
}
// function 67548
Value w11006(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_68755 = c.fn->held_()[0]; const Value r_68754 = c.fn->held_()[1];  Value X_68756 = c[0]; Value z_68757 = c[1]; Value base10_68758 = c[2]; Value k_68759 = c[3]; Value sd_68760 = c[4]; 
if (less(z_68757, Value(60.0), 0)) {
return base10_68758;
}
Value q2_68761 = ({ const Value t148421[] = {sd_68760, k_68759, Value((num(X_68756) / ((num(z_68757) * 0.3) + 200.0)))}; call(G.noise_261, undefined, t148421, uint32_t(3)); });
return (less(z_68757, Value(3000.0), 0) ? add(base10_68758, Value(({ double t148423 = (num(rough_68755) * num(q2_68761)); (t148423 * num(({ const Value t148422[] = {z_68757, Value(60.0), Value(400.0)}; call(G.ease_259, undefined, t148422, uint32_t(3)); }))); }))) : (less(z_68757, Value(5000.0), 0) ? ({ Value t148426 = add(base10_68758, Value((num(rough_68755) * num(q2_68761)))); add(t148426, Value((14.0 * num(({ const Value t148424[] = {({ const Value t148425[] = {sd_68760, add(k_68759, Value(185.0)), Value((num(X_68756) / 3400.0))}; call(G.noise_261, undefined, t148425, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t148424, uint32_t(3)); }))))); }) : ({ const Value t148427[] = {X_68756, z_68757, base10_68758, k_68759, sd_68760}; call(r_68754, undefined, t148427, uint32_t(5)); })));
}
// function 68121
Value w11047(const Call& c) { (void)c;     Value a2_68954 = c[0]; Value b_68955 = c[1]; 
return Value(({ Value t148697 = element(a2_68954, 0.0); (num(t148697) - num(element(b_68955, 0.0))); }));
}
// rooted 69417
Value w11130(const Call& c) { (void)c;     Value K_69185 = c[0]; Value i_69186 = c[1]; Value draw4_69187 = c[2]; 
const Value t149000 = K_69185; needObject(t149000); Value c2_69188 = get(t149000, NM(160), SITE(101025)); double z_69189 = Jmax(53.0, (num(get(i_69186, NM(139), SITE(101026))) - 3.0));
(void)({ const Value t149001 = c2_69188; invoke(t149001, NM(35), SITE(101027), nullptr, uint32_t(0)); });
(void)({ const Value t149002 = c2_69188; invoke(t149002, NM(180), SITE(101028), nullptr, uint32_t(0)); });
(void)({ const Value t149003 = c2_69188; ({ const Value t149004[] = {Value((num(get(get(K_69185, NM(113), SITE(101029)), NM(7), SITE(101030))) - 60.0)), Value((num(get(get(K_69185, NM(113), SITE(101031)), NM(8), SITE(101032))) - 10.0))}; invoke(t149003, NM(187), SITE(101033), t149004, uint32_t(2)); }); });
{ double x_69190 = (num(get(get(K_69185, NM(113), SITE(101034)), NM(7), SITE(101035))) - 60.0);
for (; ({ double t149006 = x_69190; less(Value(t149006), add(get(K_69185, NM(327), SITE(101036)), Value(60.0)), 2); }); (void)(x_69190 = (x_69190 + 12.0))) {
{
Value X_69191 = ({ Value t149012 = get(K_69185, NM(78), SITE(101037)); add(t149012, Value(({ double t149011 = ({ double t149009 = x_69190; (t149009 - num(({ const Value t149007 = K_69185; ({ const Value t149008[] = {get(K_69185, NM(78), SITE(101038)), Value(z_69189)}; invoke(t149007, NM(323), SITE(101039), t149008, uint32_t(2)); }); }))); }); (t149011 / ({ Value t149010 = get(K_69185, NM(202), SITE(101040)); (num(t149010) / num(add(Value(z_69189), get(K_69185, NM(314), SITE(101041))))); })); }))); });
(void)({ const Value t149013 = c2_69188; ({ const Value t149014[] = {Value(x_69190), add(({ const Value t149015 = K_69185; ({ const Value t149016[] = {({ const Value t149017 = get(K_69185, NM(79), SITE(101042)); ({ const Value t149018[] = {X_69191, Value(z_69189)}; invoke(t149017, NM(54), SITE(101043), t149018, uint32_t(2)); }); }), Value(z_69189)}; invoke(t149015, NM(324), SITE(101044), t149016, uint32_t(2)); }); }), Value(1.0))}; invoke(t149013, NM(186), SITE(101045), t149014, uint32_t(2)); }); });
}
} }
(void)({ const Value t149019 = c2_69188; ({ const Value t149020[] = {add(get(K_69185, NM(327), SITE(101046)), Value(60.0)), Value((num(get(get(K_69185, NM(113), SITE(101047)), NM(8), SITE(101048))) - 10.0))}; invoke(t149019, NM(186), SITE(101049), t149020, uint32_t(2)); }); });
(void)({ const Value t149021 = c2_69188; invoke(t149021, NM(185), SITE(101050), nullptr, uint32_t(0)); });
(void)({ const Value t149022 = c2_69188; invoke(t149022, NM(317), SITE(101051), nullptr, uint32_t(0)); });
(void)call(draw4_69187, undefined, nullptr, uint32_t(0));
(void)({ const Value t149023 = c2_69188; invoke(t149023, NM(40), SITE(101052), nullptr, uint32_t(0)); });
return undefined;
}
// shorehouses 70400
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K_69797 = c[0]; Value i_69798 = c[1]; Value T5_69799 = c[2]; 
Value o_69800 = ({ const Value t150733[] = {K_69797, i_69798, T5_69799, Value(16.0)}; call(G.across_2039, undefined, t150733, uint32_t(4)); });
if (!truthy(o_69800)) {
return undefined;
}
Value P15_69801 = ({ const Value t150734[] = {K_69797, get(o_69800, NM(562), SITE(102081)), made(SHAPE(850), {Value(Jmax(1.0, (0.9 / num(get(get(o_69800, NM(562), SITE(102082)), NM(265), SITE(102083))))))})}; call(G.kit3_2317, undefined, t150734, uint32_t(3)); });
{ double e_69802 = 0.0;
for (; (e_69802 < 13.0); (e_69802 = (e_69802 + 1.0))) {
(void)({ const Value t150736 = P15_69801; ({ const Value t150737[] = {Value(((-70.0) + (e_69802 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t150738[] = {get(i_69798, NM(137), SITE(102084)), Value(e_69802), Value(8.0)}; call(G.hash_260, undefined, t150738, uint32_t(3)); }))))), TX(119), Value(e_69802)}; invoke(t150736, NM(291), SITE(102085), t150737, uint32_t(5)); }); });
} }
{ double e_69803 = 0.0;
for (; (e_69803 < 4.0); (e_69803 = (e_69803 + 1.0))) {
{
double a2_69804 = ({ double t150741 = ((-58.0) + (e_69803 * 32.0)); (t150741 + (8.0 * num(({ const Value t150740[] = {get(i_69798, NM(137), SITE(102086)), Value(e_69803)}; call(G.hash_260, undefined, t150740, uint32_t(2)); })))); }); double w_69805 = (13.0 + (6.0 * num(({ const Value t150742[] = {get(i_69798, NM(137), SITE(102087)), Value(e_69803), Value(1.0)}; call(G.hash_260, undefined, t150742, uint32_t(3)); })))); Value q2_69806 = ({ Value t150744 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t150744, Jmod(num(({ double t150743 = e_69803; add(Value(t150743), get(i_69798, NM(137), SITE(102088))); })), 4.0)); });
(void)({ const Value t150745 = P15_69801; ({ const Value t150746[] = {Value(a2_69804), Value((-1.0)), Value(w_69805), Value(6.4), Value((w_69805 * 0.36)), q2_69806, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t150745, NM(283), SITE(102089), t150746, uint32_t(8)); }); });
(void)({ const Value t150747 = P15_69801; ({ const Value t150748[] = {listed({listed({Value((a2_69804 + (w_69805 * 0.3))), Value(0.0)}), listed({Value((a2_69804 + (w_69805 * 0.3))), Value(6.0)}), listed({Value((a2_69804 + (w_69805 / 2.0))), Value((6.0 + (w_69805 * 0.2)))}), listed({Value((a2_69804 + (w_69805 * 0.7))), Value(6.0)}), listed({Value((a2_69804 + (w_69805 * 0.7))), Value(0.0)})}), ({ const Value t150749 = K_69797; ({ const Value t150750[] = {({ const Value t150751 = K_69797; ({ const Value t150752[] = {({ const Value t150753 = get(K_69797, NM(192), SITE(102090)); ({ const Value t150754[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t150753, NM(297), SITE(102091), t150754, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t150755 = get(K_69797, NM(192), SITE(102092)); ({ const Value t150756[] = {({ const Value t150757[] = {get(i_69798, NM(137), SITE(102093)), Value(e_69803), Value(5.0)}; call(G.hash_260, undefined, t150757, uint32_t(3)); }), ({ const Value t150758[] = {get(i_69798, NM(137), SITE(102094)), Value(e_69803), Value(6.0)}; call(G.hash_260, undefined, t150758, uint32_t(3)); })}; invoke(t150755, NM(299), SITE(102095), t150756, uint32_t(2)); }); }))))}; invoke(t150751, NM(264), SITE(102096), t150752, uint32_t(3)); }); })}; invoke(t150749, NM(263), SITE(102097), t150750, uint32_t(1)); }); })}; invoke(t150747, NM(275), SITE(102098), t150748, uint32_t(2)); }); });
(void)({ const Value t150759 = P15_69801; ({ const Value t150760[] = {Value((a2_69804 + (w_69805 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150759, NM(113), SITE(102099), t150760, uint32_t(5)); }); });
(void)({ const Value t150761 = P15_69801; ({ const Value t150762[] = {Value(((a2_69804 + (w_69805 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150761, NM(113), SITE(102100), t150762, uint32_t(5)); }); });
}
} }
(void)({ const Value t150763[] = {K_69797, P15_69801, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_471, undefined, t150763, uint32_t(6)); });
return undefined;
}
// manAt 70916
Value w11279(const Call& c) { (void)c;     Value K_70127 = c[0]; Value z_70128 = c[1]; Value x_70129 = c[2]; Value y_70130 = c[3]; Value seed2_70131 = c[4]; Value o_70132 = c[5]; 
Value l_70133 = ({ Obj* t151670 = object(2); copyInto(t151670, ({ const Value t151671 = K_70127; ({ const Value t151672[] = {seed2_70131}; invoke(t151671, NM(379), SITE(102623), t151672, uint32_t(1)); }); })); copyInto(t151670, o_70132); Value{t151670}; });
(void)({ Value t151680 = get(K_70127, NM(160), SITE(102624)); double t151681 = ({ Value t151673 = get(K_70127, NM(202), SITE(102625)); (num(t151673) / num(add(z_70128, get(K_70127, NM(314), SITE(102626))))); }); f763(t151680, x_70129, y_70130, Value(t151681), ({ Obj* t151674 = object(6); copyInto(t151674, l_70133); t151674->put(NM(154), get(K_70127, NM(154), SITE(102627))); t151674->put(NM(90), ({ const Value t151675 = get(l_70133, NM(90), SITE(102628)); truthy(t151675) ? t151675 : TX(630); })); t151674->put(NM(169), get(o_70132, NM(169), SITE(102629))); t151674->put(NM(318), Value(function(w11280, "tint", 1, {K_70127, z_70128}, 2))); t151674->put(NM(49), ({ const Value t151676 = K_70127; ({ const Value t151677[] = {get(K_70127, NM(49), SITE(102630)), Value((0.7 * (1.0 - num(({ const Value t151678 = K_70127; ({ const Value t151679[] = {z_70128}; invoke(t151678, NM(319), SITE(102631), t151679, uint32_t(1)); }); })))))}; invoke(t151676, NM(263), SITE(102632), t151677, uint32_t(2)); }); })); Value{t151674}; })); });
return undefined;
}
// milepin 71043
Value w11301(const Call& c) { (void)c;     Value K_70254 = c[0]; Value q2_70255 = c[1]; Value T5_70256 = c[2]; 
Value P15_70257 = f139(K_70254, T5_70256, undefined);
(void)({ const Value t151908 = P15_70257; ({ const Value t151909[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_70257, NM(269), SITE(102790)), Value(1.2)}; invoke(t151908, NM(276), SITE(102791), t151909, uint32_t(3)); }); });
(void)({ const Value t151910 = P15_70257; ({ const Value t151911[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t151910, NM(113), SITE(102792), t151911, uint32_t(5)); }); });
(void)({ const Value t151912 = P15_70257; ({ const Value t151913[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_70255, NM(141), SITE(102793)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t151912, NM(39), SITE(102794), t151913, uint32_t(5)); }); });
for (Walk t151914(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t151914.next();) { Value a2_70258 = t151914.now();
(void)({ const Value t151915 = P15_70257; ({ const Value t151916[] = {listed({listed({Value((num(a2_70258) - 0.25)), Value(0.0)}), listed({a2_70258, Value(0.8)}), listed({add(a2_70258, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t151915, NM(275), SITE(102795), t151916, uint32_t(2)); }); });
}
return undefined;
}
// van 74001
Value w11594(const Call& c) { (void)c;     Value K_71797 = c[0]; Value q2_71798 = c[1]; Value o_71799 = c[2]; 
return ({ const Value t155338 = K_71797; ({ const Value t155339[] = {({ Obj* t155340 = object(6); t155340->put(NM(145), Value(1.0)); t155340->put(NM(188), Value(0.0)); t155340->put(NM(565), Value(0.0)); t155340->put(NM(706), Value(1.0)); t155340->put(NM(720), Value(true)); copyInto(t155340, o_71799); Value{t155340}; }), get(q2_71798, NM(139), SITE(104771)), get(get(K_71797, NM(150), SITE(104772)), NM(42), SITE(104773))}; invoke(t155338, NM(1513), SITE(104774), t155339, uint32_t(3)); }); });
}
// each 74014
Value w11600(const Call& c) { (void)c;   const Value K_71806 = c.fn->held_()[0];  Value j_71814 = c[0]; 
return made(SHAPE(1780), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_71806, NM(154), SITE(104786))) * 0.7)), j_71814))))))});
}
// function 74257
Value w11652(const Call& c) { (void)c;   const Value K_72040 = c.fn->held_()[0]; const Value q2_72041 = c.fn->held_()[1];   
(void)({ const Value t155887 = K_72040; ({ const Value t155888[] = {add(get(q2_72041, NM(78), SITE(105115)), Value(7.0)), get(q2_72041, NM(139), SITE(105116)), ({ Obj* t155889 = object(4); copyInto(t155889, ({ const Value t155890 = K_72040; ({ const Value t155891[] = {get(q2_72041, NM(141), SITE(105117))}; invoke(t155890, NM(379), SITE(105118), t155891, uint32_t(1)); }); })); t155889->put(NM(164), Value(0.74)); t155889->put(NM(58), TX(1266)); t155889->put(NM(145), Value((-1.0))); Value{t155889}; })}; invoke(t155887, NM(157), SITE(105119), t155888, uint32_t(3)); }); });
return undefined;
}
// function 74263
Value w11655(const Call& c) { (void)c;   const Value K_72043 = c.fn->held_()[0]; const Value q2_72044 = c.fn->held_()[1];   
(void)({ const Value t155903 = K_72043; ({ const Value t155904[] = {add(get(q2_72044, NM(78), SITE(105123)), Value(13.0)), Value((num(get(q2_72044, NM(139), SITE(105124))) - 1.0)), ({ Obj* t155905 = object(5); copyInto(t155905, ({ const Value t155906 = K_72043; ({ const Value t155907[] = {get(q2_72044, NM(141), SITE(105125))}; invoke(t155906, NM(379), SITE(105126), t155907, uint32_t(1)); }); })); t155905->put(NM(58), TX(1266)); t155905->put(NM(104), Value(2.0)); t155905->put(NM(105), TX(2056)); t155905->put(NM(145), Value((-1.0))); Value{t155905}; })}; invoke(t155903, NM(157), SITE(105127), t155904, uint32_t(3)); }); });
return undefined;
}
// function 76456
Value w11880(const Call& c) { (void)c;   const Value K_73102 = c.fn->held_()[0]; const Value i_73103 = c.fn->held_()[1]; const Value z_73106 = c.fn->held_()[2]; const Value P15_73108 = c.fn->held_()[3]; const Value mat5_73107 = c.fn->held_()[4];   
{ Box* e_73114 = box(Value(0.0));
for (bool t159279 = false;; t159279 = true) { if (t159279) { e_73114 = box(e_73114->v); (e_73114->v = Value((num(e_73114->v) + 1.0)));
 } if (!less(e_73114->v, Value(4.0), 0)) break;
(void)({ const Value t159280 = K_73102; ({ const Value t159281[] = {made(SHAPE(1647), {Value(({ double t159282 = (num(get(i_73103, NM(78), SITE(107322))) - 17.0); (t159282 + (num(e_73114->v) * 11.0)); })), Value(({ double t159283 = (num(z_73106) - 1.2); (t159283 - (0.5 * double(i32(num(e_73114->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t159284 = get(i_73103, NM(137), SITE(107323)); add(t159284, Value((num(e_73114->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11881, "r", 1, {i_73103, Value(reinterpret_cast<uint64_t>(e_73114), 0)}, 2))}), (equal(e_73114->v, Value(2.0)) ? TX(1564) : TX(1019)), made(SHAPE(1311), {Value(5.0), Value(9.0)})}; invoke(t159280, NM(1485), SITE(107324), t159281, uint32_t(3)); }); });
} }
{ double e_73116 = 0.0;
for (; (e_73116 < 13.0); (e_73116 = (e_73116 + 1.0))) {
{
bool w_73117 = (Jmod(e_73116, 4.0) == 0.0); double u_73118 = ({ double t159286 = (num(get(K_73102, NM(154), SITE(107325))) * 0.12); (t159286 + (e_73116 * 1.7)); });
(void)({ const Value t159287 = K_73102; ({ const Value t159288[] = {Value((({ double t159289 = (num(get(i_73103, NM(78), SITE(107326))) - 22.0); (t159289 + (e_73116 * 3.6)); }) + (w_73117 ? (1.5 * std::sin(u_73118)) : 0.0))), Value(({ double t159290 = (num(z_73106) - 2.4); (t159290 - (0.4 * Jmod(e_73116, 3.0))); })), ({ Obj* t159291 = object(7); copyInto(t159291, ({ const Value t159292 = K_73102; ({ const Value t159293[] = {Value(double(i32(num(({ Value t159294 = get(i_73103, NM(137), SITE(107327)); add(t159294, Value(e_73116)); }))) & i32(1023.0)))}; invoke(t159292, NM(379), SITE(107328), t159293, uint32_t(1)); }); })); t159291->put(NM(145), Value(((std::cos(u_73118) > 0.0) ? 1.0 : (-1.0)))); t159291->put(NM(142), (w_73117 ? Value(((1.5 * std::sin(u_73118)) / 0.23)) : ({ 0.0; undefined; }))); t159291->put(NM(58), ((Jmod(e_73116, 3.0) == 1.0) ? TX(1266) : ({ 0.0; undefined; }))); t159291->put(NM(104), Value((truthy(Jmod(e_73116, 3.0)) ? 2.0 : 0.0))); t159291->put(NM(105), ({ Value t159295 = listed({TX(2056), TX(746), TX(8171)}); element(t159295, Jmod(e_73116, 3.0)); })); t159291->put(NM(144), ((Jmod(e_73116, 5.0) == 2.0) ? TX(68) : TX(70))); Value{t159291}; })}; invoke(t159287, NM(157), SITE(107329), t159288, uint32_t(3)); }); });
}
} }
(void)({ const Value t159296 = P15_73108; ({ const Value t159297[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t159298[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_73107, undefined, t159298, uint32_t(1)); })}; invoke(t159296, NM(275), SITE(107330), t159297, uint32_t(2)); }); });
(void)({ const Value t159299 = P15_73108; ({ const Value t159300[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t159301[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_73107, undefined, t159301, uint32_t(1)); })}; invoke(t159299, NM(275), SITE(107331), t159300, uint32_t(2)); }); });
return undefined;
}
// set7 76636
Value w11908(const Call& c) { (void)c;     Value n3_73226 = c[0]; Value f3_73227 = c[1]; 
return ({ const Value t159540 = global(NM(175), SITE(107493)); ({ const Value t159541[] = {made(SHAPE(12), {n3_73226}), Value(function(w11909, "", 2, {f3_73227}, 2))}; invoke(t159540, NM(131), SITE(107494), t159541, uint32_t(2)); }); });
}
// reed 76866
Value w11943(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159837[] = {Value(5.0), G.reed2_2537}; call(G.set7_2521, undefined, t159837, uint32_t(2)); });
}
// towering 77053
Value w11956(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73442 = c[0]; Value X_73443 = c[1]; Value share9_73444 = c[2]; 
return Value(({ Value t159902 = ({ const Value t159901[] = {sd_73442, Value(1910.0), Value((num(X_73443) / 5200.0))}; call(G.noise_261, undefined, t159901, uint32_t(3)); }); less(t159902, Value(((1.0 - (2.0 * num(share9_73444))) * 0.42)), 1); }));
}
// plant4 77481
Value w11963(const Call& c) { Globals& G = *now_; (void)c;     Value K_73480 = c[0]; Value P15_73481 = c[1]; Value a2_73482 = c[2]; Value h4_73483 = c[3]; Value s2_73484 = c[4]; Value q2_73485 = c[5]; 
const Value t159963 = K_73480; needObject(t159963); Value c2_73486 = get(t159963, NM(160), SITE(107663)); Value G17_73487 = ({ const Value t159964[] = {s2_73484}; call(G.palm4_2529, undefined, t159964, uint32_t(1)); });
(void)({ const Value t159971 = ({ const Value t159965 = K_73480; ({ const Value t159966[] = {({ const Value t159967 = K_73480; ({ const Value t159968[] = {({ const Value t159969 = get(K_73480, NM(192), SITE(107664)); ({ const Value t159970[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t159969, NM(297), SITE(107665), t159970, uint32_t(1)); }); }), get(get(K_73480, NM(192), SITE(107666)), NM(79), SITE(107667)), Value((0.35 * num(get(get(K_73480, NM(192), SITE(107668)), NM(224), SITE(107669)))))}; invoke(t159967, NM(264), SITE(107670), t159968, uint32_t(3)); }); })}; invoke(t159965, NM(263), SITE(107671), t159966, uint32_t(1)); }); }); set(c2_73486, NM(27), t159971, SITE(107672)); t159971; });
(void)f11964(listed({get(G17_73487, NM(230), SITE(107673))}), c2_73486, P15_73481, a2_73482, h4_73483);
(void)({ const Value t159972 = q2_73485; set(c2_73486, NM(27), t159972, SITE(107674)); t159972; });
(void)f11964(({ const Value t159973 = get(G17_73487, NM(229), SITE(107675)); ({ const Value t159974[] = {Value(function(w11965, "", 1, {G17_73487}, 2))}; invoke(t159973, NM(53), SITE(107676), t159974, uint32_t(1)); }); }), c2_73486, P15_73481, a2_73482, h4_73483);
return undefined;
}
// ash 79217
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value X_74555 = c[0]; Value z_74556 = c[1]; Value base10_74557 = c[2]; Value k_74558 = c[3]; Value sd_74559 = c[4]; 
double n3_74560 = ({ double t163121 = (num(({ const Value t163119[] = {sd_74559, k_74558, Value((num(X_74555) / ((num(z_74556) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t163119, uint32_t(3)); })) * 0.6); (t163121 + (num(({ const Value t163120[] = {sd_74559, add(k_74558, Value(40.0)), Value((num(X_74555) / ((num(z_74556) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t163120, uint32_t(3)); })) * 0.3)); }); double off3_74561 = Jmax(0.0, (num(z_74556) - 60.0)); Value farm2_74562 = ({ const Value t163122[] = {({ const Value t163123[] = {sd_74559, Value(611.0), Value((num(X_74555) / 4200.0))}; call(G.noise_261, undefined, t163123, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t163122, uint32_t(3)); }); double r_74563 = (1.05 - Jhypot(num(({ const Value t163124[] = {sd_74559, add(k_74558, Value(100.0)), Value((num(X_74555) / ((num(z_74556) * 0.3) + 500.0)))}; call(G.noise_261, undefined, t163124, uint32_t(3)); })), 0.2));
double h4_74564 = ({ double t163126 = (num(base10_74557) - (less(z_74556, Value(60.0), 0) ? 0.5 : 1.0)); (t163126 + (less(z_74556, Value(60.0), 0) ? 0.0 : ({ double t163125 = (((num(farm2_74562) * Jmin(off3_74561, 1500.0)) * 0.15) * ((0.5 + (r_74563 * r_74563)) + (0.5 * n3_74560))); (t163125 + ((((1.0 - num(farm2_74562)) * Jmin(off3_74561, 600.0)) * 0.006) * (1.0 + (3.0 * n3_74560)))); }))); });
if (less(z_74556, Value(2500.0), 1)) {
{
(void)(h4_74564 = ({ double t163127 = h4_74564; (t163127 + ((((less(z_74556, Value(12000.0), 1) ? 420.0 : 120.0) * r_74563) * r_74563) * (0.5 + (0.5 * n3_74560)))); }));
for (Walk t163128(({ const Value t163130[] = {sd_74559, X_74555}; call(G.cones_2599, undefined, t163130, uint32_t(2)); })); t163128.next();) { const Value t163129 = listOf(t163128.now()); Value cx_74565 = element(t163129, 0.0); Value H6_74566 = element(t163129, 1.0);
(void)(h4_74564 = ({ double t163133 = h4_74564; Jmax(t163133, num(add(base10_74557, ({ const Value t163131[] = {Value(({ double t163132 = (num(X_74555) - num(cx_74565)); Jhypot(t163132, (num(z_74556) - G.PEAK2_2598)); })), H6_74566, Value(n3_74560)}; call(G.coneAt_2600, undefined, t163131, uint32_t(3)); })))); }));
}
}
}
return Value(h4_74564);
}
// function 80198
Value w12131(const Call& c) { (void)c;     Value a2_74893 = c[0]; 
return listed({a2_74893, Value(3.4)});
}
// brickshrines 80265
Value w12136(const Call& c) { Globals& G = *now_; (void)c;     Value K_74946 = c[0]; Value i_74947 = c[1]; Value T5_74948 = c[2]; 
const Value t164314 = T5_74948; needObject(t164314); Value r_74949 = get(t164314, NM(158), SITE(110463)); Value P15_74950 = ({ const Value t164315[] = {K_74946, T5_74948, Value((less(({ const Value t164316[] = {Value(1.0)}; call(r_74949, undefined, t164316, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2589, undefined, t164315, uint32_t(4)); }); double n3_74951 = (3.0 + double(i32((num(({ const Value t164317[] = {Value(2.0)}; call(r_74949, undefined, t164317, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_74952 = (n3_74951 - 1.0);
for (; (e_74952 >= 0.0); (e_74952 = (e_74952 - 1.0))) {
(void)({ double t164326 = ({ double t164320 = ((e_74952 - ((n3_74951 - 1.0) / 2.0)) * 10.5); (t164320 + (2.0 * num(({ const Value t164319[] = {Value((3.0 + e_74952))}; call(r_74949, undefined, t164319, uint32_t(1)); })))); }); double t164327 = ((e_74952 == 1.0) ? (13.0 + (4.0 * num(({ const Value t164321[] = {Value(10.0)}; call(r_74949, undefined, t164321, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t164322[] = {Value((11.0 + e_74952))}; call(r_74949, undefined, t164322, uint32_t(1)); }))))); Value t164328 = ((e_74952 == 1.0) ? Value((less(({ const Value t164323[] = {Value(12.0)}; call(r_74949, undefined, t164323, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t164325 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t164325, Jmod(num(({ double t164324 = e_74952; add(Value(t164324), get(i_74947, NM(137), SITE(110464))); })), 5.0)); })); Value t164329 = get(T5_74948, NM(270), SITE(110465)); f2933(K_74946, P15_74950, t164326, Value(t164327), t164328, t164329, r_74949, (20.0 + (e_74952 * 3.0)), true); });
} }
if (((less(get(T5_74948, NM(265), SITE(110466)), Value(3.0), 1) && less(get(get(K_74946, NM(192), SITE(110467)), NM(224), SITE(110468)), Value(0.7), 0)) && less(({ const Value t164330[] = {Value(5.0)}; call(r_74949, undefined, t164330, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_74953 = ({ Value t164331 = get(i_74947, NM(78), SITE(110469)); add(t164331, Value((num(get(P15_74950, NM(145), SITE(110470))) * 16.0))); });
(void)({ const Value t164332 = K_74946; ({ const Value t164333[] = {X_74953, Value((num(get(i_74947, NM(139), SITE(110471))) - 1.5)), ({ Obj* t164334 = object(3); copyInto(t164334, ({ const Value t164335 = K_74946; ({ const Value t164336[] = {get(i_74947, NM(137), SITE(110472))}; invoke(t164335, NM(379), SITE(110473), t164336, uint32_t(1)); }); })); t164334->put(NM(145), Value((-num(get(P15_74950, NM(145), SITE(110474)))))); t164334->put(NM(58), TX(950)); Value{t164334}; })}; invoke(t164332, NM(157), SITE(110475), t164333, uint32_t(3)); }); });
(void)({ const Value t164337[] = {K_74946, add(X_74953, Value(3.0)), Value((num(get(i_74947, NM(139), SITE(110476))) - 1.5)), Value(double(i32(num(get(i_74947, NM(137), SITE(110477)))) & i32(7.0)))}; call(G.scoot_2576, undefined, t164337, uint32_t(4)); });
}
}
return undefined;
}
// function 80314
Value w12141(const Call& c) { (void)c;     Value __74991 = c[0]; Value e_74992 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_74992) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_74992) * 1.54))), Value(4.0)})});
}
// scooterpark 80785
Value w12179(const Call& c) { Globals& G = *now_; (void)c;     Value K_75328 = c[0]; Value q2_75329 = c[1]; Value T5_75330 = c[2]; 
{ Box* j_75332 = box(Value(1.0));
for (bool t165425 = false;; t165425 = true) { if (t165425) { j_75332 = box(j_75332->v); (j_75332->v = Value((num(j_75332->v) - 1.0)));
 } if (!less(j_75332->v, Value(0.0), 3)) break;
{
const Value t165428 = listOf(({ const Value t165426[] = {K_75328, get(q2_75329, NM(78), SITE(111163)), ({ Value t165427 = get(q2_75329, NM(139), SITE(111164)); add(t165427, Value((num(j_75332->v) * 1.9))); })}; call(G.foot4_2560, undefined, t165426, uint32_t(3)); })); Value x02_75333 = element(t165428, 0.0); Value y02_75334 = element(t165428, 1.0); Value m0_75335 = element(t165428, 2.0);
(void)({ const Value t165429[] = {K_75328, glue({TX(7428), Value(Jround(num(get(q2_75329, NM(78), SITE(111165))))), TX(129), j_75332->v}), x02_75333, y02_75334, m0_75335, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w12180, "", 1, {T5_75330, Value(reinterpret_cast<uint64_t>(j_75332), 0), q2_75329}, 2)), Value(function(w12181, "", 0, {}, 2))}; call(G.kept4_1952, undefined, t165429, uint32_t(8)); });
}
} }
(void)({ const Value t165430 = K_75328; ({ const Value t165431[] = {Value((num(get(q2_75329, NM(78), SITE(111166))) - 6.8)), get(q2_75329, NM(139), SITE(111167)), ({ Obj* t165432 = object(5); copyInto(t165432, ({ const Value t165433 = K_75328; ({ const Value t165434[] = {get(q2_75329, NM(141), SITE(111168))}; invoke(t165433, NM(379), SITE(111169), t165434, uint32_t(1)); }); })); t165432->put(NM(92), TX(1544)); t165432->put(NM(145), Value(1.0)); t165432->put(NM(104), Value(1.0)); t165432->put(NM(105), TX(8245)); Value{t165432}; })}; invoke(t165430, NM(157), SITE(111170), t165431, uint32_t(3)); }); });
Value P15_75331 = ({ const Value t165435[] = {K_75328, Value(({ Value t165436 = get(T5_75330, NM(7), SITE(111171)); (num(t165436) - (7.6 * num(get(T5_75330, NM(265), SITE(111172))))); })), get(T5_75330, NM(8), SITE(111173)), get(T5_75330, NM(265), SITE(111174)), get(T5_75330, NM(269), SITE(111175))}; call(G.pen5_2513, undefined, t165435, uint32_t(5)); });
(void)({ const Value t165437 = P15_75331; ({ const Value t165438[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T5_75330, NM(269), SITE(111176)), Value(1.2)}; invoke(t165437, NM(276), SITE(111177), t165438, uint32_t(3)); }); });
(void)({ const Value t165439 = P15_75331; ({ const Value t165440[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t165441 = T5_75330; ({ const Value t165442[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t165441, NM(182), SITE(111178), t165442, uint32_t(1)); }); })}; invoke(t165439, NM(275), SITE(111179), t165440, uint32_t(2)); }); });
return undefined;
}
// wonderhouse 82005
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value K_75960 = c[0]; Value i_75961 = c[1]; Value T5_75962 = c[2]; 
Value P15_75963 = ({ const Value t167192[] = {K_75960, i_75961, T5_75962}; call(G.PT2_2628, undefined, t167192, uint32_t(3)); }); Value w_75964 = ({ const Value t167193 = T5_75962; ({ const Value t167194[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t167193, NM(270), SITE(112164), t167194, uint32_t(1)); }); }); Value g_75965 = ({ const Value t167195 = T5_75962; ({ const Value t167196[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t167195, NM(270), SITE(112165), t167196, uint32_t(1)); }); }); const Value t167197 = T5_75962; needObject(t167197); Value r_75966 = get(t167197, NM(158), SITE(112166));
(void)({ const Value t167198 = P15_75963; ({ const Value t167199[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t167200 = T5_75962; ({ const Value t167201[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t167200, NM(270), SITE(112167), t167201, uint32_t(1)); }); })}; invoke(t167198, NM(113), SITE(112168), t167199, uint32_t(5)); }); });
{ Box* f3_75968 = box(Value(0.0));
for (bool t167202 = false;; t167202 = true) { if (t167202) { f3_75968 = box(f3_75968->v); (f3_75968->v = Value((num(f3_75968->v) + 1.0)));
 } if (!less(f3_75968->v, Value(3.0), 0)) break;
{
(void)({ const Value t167203[] = {K_75960, P15_75963, Value((-14.6)), Value(29.2), Value(((num(f3_75968->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_75966, Value((10.0 + (num(f3_75968->v) * 9.0))), ({ const Value t167204 = T5_75962; ({ const Value t167205[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t167204, NM(270), SITE(112169), t167205, uint32_t(1)); }); }), Value(equal(f3_75968->v, Value(0.0)))}; call(G.wins_2646, undefined, t167203, uint32_t(11)); });
(void)({ const Value t167206 = P15_75963; ({ const Value t167207[] = {Value((-17.4)), Value(((num(f3_75968->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_75964}; invoke(t167206, NM(113), SITE(112170), t167207, uint32_t(5)); }); });
if (truthy(f3_75968->v)) {
(void)({ const Value t167208 = P15_75963; ({ const Value t167209[] = {({ Arr* t167210 = array(2); t167210->push(listed({listed({Value((-17.2)), Value(((num(f3_75968->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_75968->v) * 5.0) + 1.0))})})); spread(t167210, ({ const Value t167211 = global(NM(175), SITE(112171)); ({ const Value t167212[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w12271, "", 2, {Value(reinterpret_cast<uint64_t>(f3_75968), 0)}, 2))}; invoke(t167211, NM(131), SITE(112172), t167212, uint32_t(2)); }); })); Value{t167210}; }), w_75964, Value(0.8)}; invoke(t167208, NM(276), SITE(112173), t167209, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t167213 = P15_75963; ({ const Value t167214[] = {({ const Value t167215 = global(NM(175), SITE(112174)); ({ const Value t167216[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12272, "", 2, {}, 2))}; invoke(t167215, NM(131), SITE(112175), t167216, uint32_t(2)); }); }), w_75964, Value(Jmax(1.3, (0.3 * num(get(T5_75962, NM(265), SITE(112176))))))}; invoke(t167213, NM(276), SITE(112177), t167214, uint32_t(3)); }); });
(void)({ const Value t167217 = P15_75963; ({ const Value t167218[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t167219 = T5_75962; ({ const Value t167220[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t167219, NM(270), SITE(112178), t167220, uint32_t(1)); }); })}; invoke(t167217, NM(275), SITE(112179), t167218, uint32_t(2)); }); });
(void)({ const Value t167221 = P15_75963; ({ const Value t167222[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_75964}; invoke(t167221, NM(113), SITE(112180), t167222, uint32_t(5)); }); });
(void)({ const Value t167223 = P15_75963; ({ const Value t167224[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_75965}; invoke(t167223, NM(113), SITE(112181), t167224, uint32_t(5)); }); });
(void)({ const Value t167225 = P15_75963; ({ const Value t167226[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t167227 = T5_75962; ({ const Value t167228[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t167227, NM(270), SITE(112182), t167228, uint32_t(1)); }); })}; invoke(t167225, NM(262), SITE(112183), t167226, uint32_t(4)); }); });
double h4_75967 = Jmod(num(get(get(K_75960, NM(152), SITE(112184)), NM(153), SITE(112185))), 12.0);
(void)({ const Value t167229 = P15_75963; ({ const Value t167230[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_75967 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_75967 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_75967, 1.0) * G.TAU42_2621)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_75967, 1.0) * G.TAU42_2621)) * 0.9)))})})}), get(T5_75962, NM(49), SITE(112186)), Value(1.0)}; invoke(t167229, NM(276), SITE(112187), t167230, uint32_t(3)); }); });
(void)({ const Value t167231 = P15_75963; ({ const Value t167232[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_75965}; invoke(t167231, NM(275), SITE(112188), t167232, uint32_t(2)); }); });
if (less(get(get(K_75960, NM(192), SITE(112189)), NM(224), SITE(112190)), Value(0.01), 1)) {
(void)({ const Value t167233[] = {K_75960, P15_75963, ({ const Value t167234 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t167235[] = {Value(function(w12273, "", 1, {}, 2))}; invoke(t167234, NM(16), SITE(112191), t167235, uint32_t(1)); }); }), G.WARM16_2623, Value(1.0), Value(3.4)}; call(G.lampRow_2569, undefined, t167233, uint32_t(6)); });
}
return undefined;
}
// pace2 82144
Value w12285(const Call& c) { Globals& G = *now_; (void)c;     Value K_76042 = c[0]; Value T5_76043 = c[1]; Value v_76044 = c[2]; Value far7_76045 = c[3]; Value t167502 = c[4]; if (t167502.undef()) t167502 = Value(3.0); Value n3_76046 = t167502; 
double u_76047 = (({ double t167509 = ({ double t167508 = ({ double t167507 = ({ double t167506 = (num(get(K_76042, NM(154), SITE(112357))) * num(v_76044)); (t167506 + ({ double t167505 = (num(far7_76045) * 2.0); (t167505 * num(({ const Value t167503 = T5_76043; ({ const Value t167504[] = {n3_76046}; invoke(t167503, NM(158), SITE(112358), t167504, uint32_t(1)); }); }))); })); }); Jmod(t167507, (num(far7_76045) * 2.0)); }); (t167508 + (num(far7_76045) * 2.0)); }); Jmod(t167509, (num(far7_76045) * 2.0)); }) - num(far7_76045));
return listed({Value(u_76047), ({ const Value t167510[] = {Value(std::fabs(u_76047)), far7_76045, Value((num(far7_76045) * 0.85))}; call(G.ease_259, undefined, t167510, uint32_t(3)); })});
}
// function 82176
Value w12289(const Call& c) { (void)c;   const Value q2_76071 = c.fn->held_()[0]; const Value K_76070 = c.fn->held_()[1];  Value X_76077 = c[0]; 
return (less(get(q2_76071, NM(139), SITE(112400)), Value(52.0), 0) ? ({ const Value t167560 = get(K_76070, NM(150), SITE(112395)); ({ const Value t167561[] = {X_76077}; invoke(t167560, NM(42), SITE(112396), t167561, uint32_t(1)); }); }) : ({ const Value t167562 = get(K_76070, NM(79), SITE(112397)); ({ const Value t167563[] = {X_76077, get(q2_76071, NM(139), SITE(112398))}; invoke(t167562, NM(54), SITE(112399), t167563, uint32_t(2)); }); }));
}
// clovemats 82310
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value K_76176 = c[0]; Value q2_76177 = c[1]; Value T5_76178 = c[2]; 
Value P15_76179 = ({ const Value t167838[] = {K_76176, get(T5_76178, NM(7), SITE(112598)), get(T5_76178, NM(8), SITE(112599)), get(T5_76178, NM(265), SITE(112600)), get(T5_76178, NM(269), SITE(112601))}; call(G.pen5_2513, undefined, t167838, uint32_t(5)); }); Value f3_76180 = get(T5_76178, NM(182), SITE(112602));
{ double e_76181 = 0.0;
for (; (e_76181 < 4.0); (e_76181 = (e_76181 + 1.0))) {
{
double a2_76182 = ((-5.0) + (e_76181 * 2.7));
(void)({ const Value t167840 = P15_76179; ({ const Value t167841[] = {listed({listed({Value(a2_76182), Value(0.0)}), listed({Value((a2_76182 + 0.5)), Value(0.34)}), listed({Value((a2_76182 + 2.7)), Value(0.34)}), listed({Value((a2_76182 + 2.3)), Value(0.0)})}), ({ const Value t167842[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_76180, undefined, t167842, uint32_t(1)); })}; invoke(t167840, NM(275), SITE(112603), t167841, uint32_t(2)); }); });
(void)({ const Value t167843 = P15_76179; ({ const Value t167844[] = {listed({listed({Value((a2_76182 + 0.3)), Value(0.06)}), listed({Value((a2_76182 + 0.62)), Value(0.28)}), listed({Value((a2_76182 + 2.4)), Value(0.28)}), listed({Value((a2_76182 + 2.1)), Value(0.06)})}), ({ const Value t167845[] = {({ Value t167847 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t167847, Jmod(double(i32(num(({ double t167846 = e_76181; add(Value(t167846), get(q2_76177, NM(141), SITE(112604))); }))) & i32(255.0)), 4.0)); })}; call(f3_76180, undefined, t167845, uint32_t(1)); }), Value(false)}; invoke(t167843, NM(275), SITE(112605), t167844, uint32_t(3)); }); });
}
} }
(void)({ const Value t167848 = K_76176; ({ const Value t167849[] = {Value((num(get(q2_76177, NM(78), SITE(112606))) - 2.4)), Value((num(get(q2_76177, NM(139), SITE(112607))) - 0.3)), ({ Obj* t167850 = object(3); copyInto(t167850, ({ const Value t167851 = K_76176; ({ const Value t167852[] = {get(q2_76177, NM(141), SITE(112608))}; invoke(t167851, NM(379), SITE(112609), t167852, uint32_t(1)); }); })); t167850->put(NM(144), TX(951)); t167850->put(NM(145), Value(1.0)); Value{t167850}; })}; invoke(t167848, NM(157), SITE(112610), t167849, uint32_t(3)); }); });
{ double e_76183 = 0.0;
for (; (e_76183 < 7.0); (e_76183 = (e_76183 + 1.0))) {
(void)({ const Value t167854 = P15_76179; ({ const Value t167855[] = {Value((6.6 + (Jmod(e_76183, 4.0) * 0.34))), Value((0.17 + (double(i32(e_76183) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t167856[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_76180, undefined, t167856, uint32_t(1)); })}; invoke(t167854, NM(262), SITE(112611), t167855, uint32_t(4)); }); });
} }
(void)({ const Value t167857 = K_76176; ({ const Value t167858[] = {add(get(q2_76177, NM(78), SITE(112612)), Value(8.6)), get(q2_76177, NM(139), SITE(112613)), ({ Obj* t167859 = object(4); copyInto(t167859, ({ const Value t167860 = K_76176; ({ const Value t167861[] = {add(get(q2_76177, NM(141), SITE(112614)), Value(1.0))}; invoke(t167860, NM(379), SITE(112615), t167861, uint32_t(1)); }); })); t167859->put(NM(144), TX(1197)); t167859->put(NM(718), TX(1261)); t167859->put(NM(145), Value((-1.0))); Value{t167859}; })}; invoke(t167857, NM(157), SITE(112616), t167858, uint32_t(3)); }); });
return undefined;
}
// byCape 82459
Value w12337(const Call& c) { (void)c;     Value a2_76358 = c[0]; Value b_76359 = c[1]; Value t168135 = c[2]; if (t168135.undef()) t168135 = Value(1.0); Value most2_76360 = t168135; 
return Value(function(w12338, "", 1, {a2_76358, b_76359, most2_76360}, 2));
}
// grill 83812
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76466 = c[0]; 
const Value t168340 = S37_76466; needObject(t168340); Value P15_76467 = get(t168340, NM(794), SITE(112848)); Value mat5_76468 = get(t168340, NM(270), SITE(112849)); Value K_76469 = get(t168340, NM(1130), SITE(112850));
(void)({ const Value t168341[] = {S37_76466, Value(0.2), ({ const Value t168342 = S37_76466; ({ const Value t168343[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t168342, NM(1063), SITE(112851), t168343, uint32_t(2)); }); }), made(SHAPE(1826), {G.WHITE12_2474})}; call(G.sunshade_6803, undefined, t168341, uint32_t(4)); });
(void)({ const Value t168344[] = {S37_76466, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2698, undefined, t168344, uint32_t(4)); });
(void)({ const Value t168345 = P15_76467; ({ const Value t168346[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t168347[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_76468, undefined, t168347, uint32_t(1)); })}; invoke(t168345, NM(113), SITE(112852), t168346, uint32_t(5)); }); });
(void)({ const Value t168348 = S37_76466; ({ const Value t168349[] = {Value(function(w12399, "", 0, {P15_76467, K_76469, S37_76466, mat5_76468}, 2))}; invoke(t168348, NM(585), SITE(112853), t168349, uint32_t(1)); }); });
(void)f2827(S37_76466, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_76466, NM(225), SITE(112854)), Value(0.03), 1)) {
(void)({ const Value t168350[] = {K_76469, ({ const Value t168351 = P15_76467; ({ const Value t168352[] = {Value(0.0)}; invoke(t168351, NM(114), SITE(112855), t168352, uint32_t(1)); }); }), ({ const Value t168353 = P15_76467; ({ const Value t168354[] = {Value(1.3)}; invoke(t168353, NM(271), SITE(112856), t168354, uint32_t(1)); }); }), Value((3.4 * num(get(S37_76466, NM(265), SITE(112857))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t168355 = (0.3 * num(get(S37_76466, NM(225), SITE(112858)))); (t168355 * num(get(S37_76466, NM(581), SITE(112859)))); }))}; call(G.glow3_2514, undefined, t168350, uint32_t(6)); });
}
(void)({ const Value t168356[] = {S37_76466, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2696, undefined, t168356, uint32_t(2)); });
(void)({ const Value t168357 = S37_76466; ({ const Value t168358[] = {Value(0.2), Value(2.0)}; invoke(t168357, NM(1584), SITE(112860), t168358, uint32_t(2)); }); });
return undefined;
}
// function 84073
Value w12441(const Call& c) { (void)c;   const double x_76604 = num(c.fn->held_()[0]);  Value __76605 = c[0]; Value k_76606 = c[1]; 
return listed({listed({Value((x_76604 + 0.1)), Value((4.0 + (num(k_76606) * 0.5)))}), listed({Value((x_76604 + 2.1)), Value((4.0 + (num(k_76606) * 0.5)))})});
}
// sawgrass 85227
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76923 = c[0]; 
Value m3_76924 = Value(array());
{ double i_76925 = 0.0;
for (; (i_76925 < 12.0); (i_76925 = (i_76925 + 1.0))) {
{
double a2_76926 = ({ double t169285 = ((-0.5) + (i_76925 / 11.0)); (t169285 + (0.12 * (num(({ const Value t169284[] = {s2_76923, Value(i_76925)}; call(G.hash_260, undefined, t169284, uint32_t(2)); })) - 0.5))); }); double L3_76927 = (0.66 + (0.34 * num(({ const Value t169286[] = {s2_76923, Value(i_76925), Value(2.0)}; call(G.hash_260, undefined, t169286, uint32_t(3)); })))); double x_76928 = (std::sin(a2_76926) * L3_76927); double y_76929 = (std::cos(a2_76926) * L3_76927);
(void)({ const Value t169287 = m3_76924; ({ const Value t169288[] = {listed({listed({Value(((a2_76926 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_76928 * 0.5) - 0.008)), Value((y_76929 * 0.62))}), listed({Value((x_76928 * 1.05)), Value(y_76929)}), listed({Value(((x_76928 * 0.5) + 0.012)), Value((y_76929 * 0.6))}), listed({Value(((a2_76926 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t169287, NM(2), SITE(113372), t169288, uint32_t(1)); }); });
}
} }
return ({ const Value t169289[] = {m3_76924}; call(G.many3_2523, undefined, t169289, uint32_t(1)); });
}
// rocketpark 86388
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K_77518 = c[0]; Value i_77519 = c[1]; Value T5_77520 = c[2]; 
Value P15_77521 = ({ const Value t171253[] = {K_77518, i_77519, T5_77520}; call(G.begin_2758, undefined, t171253, uint32_t(3)); }); Value w_77522 = ({ const Value t171254 = T5_77520; ({ const Value t171255[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t171254, NM(270), SITE(114506), t171255, uint32_t(1)); }); }); Value b_77523 = ({ const Value t171256 = T5_77520; ({ const Value t171257[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t171256, NM(270), SITE(114507), t171257, uint32_t(1)); }); }); Value o_77524 = ({ const Value t171258 = T5_77520; ({ const Value t171259[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t171258, NM(270), SITE(114508), t171259, uint32_t(1)); }); });

(void)f12610((-26.0), 1.7, 34.0, w_77522, P15_77521, b_77523);
(void)f12610((-13.0), 1.5, 28.0, w_77522, P15_77521, b_77523);
(void)f12610((-2.0), 1.2, 22.0, o_77524, P15_77521, b_77523);
(void)f12610(8.0, 2.0, 40.0, w_77522, P15_77521, b_77523);
(void)f12610(19.0, 1.1, 18.0, w_77522, P15_77521, b_77523);
(void)({ const Value t171260 = P15_77521; ({ const Value t171261[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t171262 = T5_77520; ({ const Value t171263[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t171262, NM(270), SITE(114509), t171263, uint32_t(1)); }); })}; invoke(t171260, NM(113), SITE(114510), t171261, uint32_t(5)); }); });
(void)({ const Value t171264 = P15_77521; ({ const Value t171265[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t171266 = T5_77520; ({ const Value t171267[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t171266, NM(270), SITE(114511), t171267, uint32_t(1)); }); })}; invoke(t171264, NM(275), SITE(114512), t171265, uint32_t(2)); }); });
(void)({ const Value t171268 = P15_77521; ({ const Value t171269[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t171270 = T5_77520; ({ const Value t171271[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t171270, NM(270), SITE(114513), t171271, uint32_t(1)); }); })}; invoke(t171268, NM(113), SITE(114514), t171269, uint32_t(5)); }); });
(void)({ const Value t171272 = P15_77521; ({ const Value t171273[] = {TX(8454), Value(50.0), Value(5.0), Value(3.0), ({ const Value t171274 = K_77518; ({ const Value t171275[] = {({ const Value t171276 = K_77518; ({ const Value t171277[] = {({ const Value t171278 = get(K_77518, NM(192), SITE(114515)); ({ const Value t171279[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t171278, NM(297), SITE(114516), t171279, uint32_t(1)); }); }), get(get(K_77518, NM(192), SITE(114517)), NM(79), SITE(114518)), Value(0.1)}; invoke(t171276, NM(264), SITE(114519), t171277, uint32_t(3)); }); })}; invoke(t171274, NM(263), SITE(114520), t171275, uint32_t(1)); }); })}; invoke(t171272, NM(39), SITE(114521), t171273, uint32_t(5)); }); });
(void)({ const Value t171280[] = {K_77518, P15_77521, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE16_2747, Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t171280, uint32_t(6)); });
return undefined;
}
// function 86682
Value w12635(const Call& c) { (void)c;   const Value K_77724 = c.fn->held_()[0]; const Value q2_77725 = c.fn->held_()[1];  Value X_77728 = c[0]; 
return ({ const Value t171827 = get(K_77724, NM(79), SITE(114861)); ({ const Value t171828[] = {X_77728, get(q2_77725, NM(139), SITE(114862))}; invoke(t171827, NM(54), SITE(114863), t171828, uint32_t(2)); }); });
}
// day13 87484
Value w12707(const Call& c) { (void)c;     Value K_78127 = c[0]; 
return Value((less(get(get(K_78127, NM(152), SITE(115709)), NM(153), SITE(115710)), Value(8.0), 1) && less(get(get(K_78127, NM(152), SITE(115711)), NM(153), SITE(115712)), Value(19.0), 0)));
}
// bayway 87523
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value X_78181 = c[0]; Value z_78182 = c[1]; Value base10_78183 = c[2]; Value k_78184 = c[3]; Value sd_78185 = c[4]; Value w_78186 = c[5]; Value land2_78187 = c[6]; 
Value d_78188 = ({ const Value t173111 = land2_78187; ({ const Value t173112[] = {X_78181, z_78182}; invoke(t173111, NM(333), SITE(115762), t173112, uint32_t(2)); }); }); Value n3_78189 = ({ const Value t173113[] = {sd_78185, k_78184, X_78181, z_78182}; call(G.roll3_2833, undefined, t173113, uint32_t(4)); });
(void)({ const Value t173114 = land2_78187; ({ const Value t173115[] = {X_78181, Value(1000000000.0), Value(0.0)}; invoke(t173114, NM(368), SITE(115763), t173115, uint32_t(3)); }); });
Value end_78190 = ({ const Value t173116[] = {land2_78187, X_78181, Value((46.0 + (34.0 * num(({ const Value t173117[] = {({ const Value t173118[] = {sd_78185, Value(1621.0), Value((num(X_78181) / 520.0))}; call(G.noise_261, undefined, t173118, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_259, undefined, t173117, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2835, undefined, t173116, uint32_t(4)); });
if (less(z_78182, add(end_78190, Value(14.0)), 0)) {
{
Value h4_78191 = ({ const Value t173119[] = {({ Value t173122 = ({ const Value t173120[] = {Value((num(base10_78183) - 0.5)), Value(Jmax(1.3, (num(base10_78183) - 3.2))), ({ const Value t173121[] = {z_78182, Value(40.0), Value(58.0)}; call(G.ease_259, undefined, t173121, uint32_t(3)); })}; call(G.mix3_257, undefined, t173120, uint32_t(3)); }); add(t173122, Value((0.12 * num(n3_78189)))); }), Value((-5.0)), ({ const Value t173123[] = {z_78182, Value((num(end_78190) - 4.0)), add(end_78190, Value(14.0))}; call(G.ease_259, undefined, t173123, uint32_t(3)); })}; call(G.mix3_257, undefined, t173119, uint32_t(3)); });
return (less(d_78188, Value(0.0), 1) ? Value(Jmin(num(h4_78191), (num(base10_78183) - num(d_78188)))) : h4_78191);
}
}
return Value(((less(z_78182, Value(1500.0), 1) && less(({ const Value t173124[] = {sd_78185, add(k_78184, Value(200.0)), Value((num(X_78181) / ((num(z_78182) * 0.3) + 900.0)))}; call(G.noise_261, undefined, t173124, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_78182))) : (-8.0)));
}
// f3 88541
Value f12771(Value q2_78559, Value mat5_78552) { 
return ({ const Value t174221[] = {q2_78559}; call(mat5_78552, undefined, t174221, uint32_t(1)); });
}
// springpool 88693
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value K_78651 = c[0]; Value i_78652 = c[1]; Value T5_78653 = c[2]; 
const Value t174534 = K_78651; needObject(t174534); Value c2_78654 = get(t174534, NM(160), SITE(116488)); Value L3_78655 = get(t174534, NM(192), SITE(116489)); Value css12_78656 = get(t174534, NM(263), SITE(116490)); Value mixc17_78657 = get(t174534, NM(264), SITE(116491)); const Value t174535 = T5_78653; needObject(t174535); Value r_78658 = get(t174535, NM(158), SITE(116492)); Value X_78659 = get(i_78652, NM(78), SITE(116493)); double zf_78660 = 122.0; double zn_78661 = 58.0; Value sd_78662 = get(get(K_78651, NM(150), SITE(116494)), NM(137), SITE(116495)); Value H6_78663 = ({ const Value t174536[] = {K_78651, X_78659}; call(G.levOf_2851, undefined, t174536, uint32_t(2)); }); Value at15_78664 = Value(function(w12783, "at15", 2, {K_78651, X_78659, H6_78663}, 2));
Value y02_78667 = element(({ const Value t174537[] = {Value(0.0), Value(zf_78660)}; call(at15_78664, undefined, t174537, uint32_t(2)); }), 1.0); Value y12_78668 = element(({ const Value t174538[] = {Value(0.0), Value(zn_78661)}; call(at15_78664, undefined, t174538, uint32_t(2)); }), 1.0); Value sky2_78669 = (truthy(get(L3_78655, NM(347), SITE(116499))) ? ({ const Value t174539[] = {get(L3_78655, NM(303), SITE(116496)), get(L3_78655, NM(13), SITE(116497)), Value(0.3)}; call(mixc17_78657, undefined, t174539, uint32_t(3)); }) : get(L3_78655, NM(303), SITE(116498)));
(void)f12785(1.06, c2_78654, at15_78664, sd_78662, i_78652, zn_78661, zf_78660);
(void)({ const Value t174542 = ({ const Value t174540 = T5_78653; ({ const Value t174541[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t174540, NM(270), SITE(116500), t174541, uint32_t(1)); }); }); set(c2_78654, NM(27), t174542, SITE(116501)); t174542; });
(void)({ const Value t174543 = c2_78654; invoke(t174543, NM(182), SITE(116502), nullptr, uint32_t(0)); });
(void)f12785(1.0, c2_78654, at15_78664, sd_78662, i_78652, zn_78661, zf_78660);
Value g_78670 = ({ const Value t174544 = c2_78654; ({ const Value t174545[] = {Value(0.0), y02_78667, Value(0.0), y12_78668}; invoke(t174544, NM(295), SITE(116503), t174545, uint32_t(4)); }); });
(void)({ const Value t174546 = g_78670; ({ const Value t174547[] = {Value(0.0), ({ const Value t174548[] = {({ const Value t174549[] = {({ const Value t174550[] = {({ const Value t174551 = L3_78655; ({ const Value t174552[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t174551, NM(297), SITE(116504), t174552, uint32_t(1)); }); }), sky2_78669, Value(0.22)}; call(mixc17_78657, undefined, t174550, uint32_t(3)); }), get(L3_78655, NM(79), SITE(116505)), Value(0.12)}; call(mixc17_78657, undefined, t174549, uint32_t(3)); })}; call(css12_78656, undefined, t174548, uint32_t(1)); })}; invoke(t174546, NM(45), SITE(116506), t174547, uint32_t(2)); }); });
(void)({ const Value t174553 = g_78670; ({ const Value t174554[] = {Value(1.0), ({ const Value t174555[] = {({ const Value t174556[] = {({ const Value t174557 = L3_78655; ({ const Value t174558[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t174557, NM(297), SITE(116507), t174558, uint32_t(1)); }); }), sky2_78669, Value(0.14)}; call(mixc17_78657, undefined, t174556, uint32_t(3)); })}; call(css12_78656, undefined, t174555, uint32_t(1)); })}; invoke(t174553, NM(45), SITE(116508), t174554, uint32_t(2)); }); });
(void)({ const Value t174559 = g_78670; set(c2_78654, NM(27), t174559, SITE(116509)); t174559; });
(void)({ const Value t174560 = c2_78654; invoke(t174560, NM(182), SITE(116510), nullptr, uint32_t(0)); });
const Value t174562 = listOf(({ const Value t174561[] = {Value(4.0), Value(88.0)}; call(at15_78664, undefined, t174561, uint32_t(2)); })); Value cx_78671 = element(t174562, 0.0); Value cy_78672 = element(t174562, 1.0); double m3_78673 = ({ Value t174563 = get(K_78651, NM(202), SITE(116511)); (num(t174563) / num(add(Value(88.0), get(K_78651, NM(314), SITE(116512))))); });
for (Walk t174564(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t174564.next();) { const Value t174565 = listOf(t174564.now()); Value k_78683 = element(t174565, 0.0); Value q2_78684 = element(t174565, 1.0); Value a2_78685 = element(t174565, 2.0);
{
(void)({ const Value t174566 = c2_78654; invoke(t174566, NM(180), SITE(116513), nullptr, uint32_t(0)); });
(void)({ const Value t174567 = c2_78654; ({ const Value t174568[] = {cx_78671, cy_78672, Value(((25.0 * num(k_78683)) * m3_78673)), Value(((({ double t174569 = ((4.6 * num(k_78683)) * m3_78673); (t174569 * (num(y12_78668) - num(y02_78667))); }) / (30.0 * m3_78673)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t174567, NM(181), SITE(116514), t174568, uint32_t(7)); }); });
(void)({ const Value t174574 = ({ const Value t174570[] = {({ const Value t174571[] = {({ const Value t174572 = L3_78655; ({ const Value t174573[] = {q2_78684}; invoke(t174572, NM(297), SITE(116515), t174573, uint32_t(1)); }); }), get(L3_78655, NM(79), SITE(116516)), Value(0.1)}; call(mixc17_78657, undefined, t174571, uint32_t(3)); }), a2_78685}; call(css12_78656, undefined, t174570, uint32_t(2)); }); set(c2_78654, NM(27), t174574, SITE(116517)); t174574; });
(void)({ const Value t174575 = c2_78654; invoke(t174575, NM(182), SITE(116518), nullptr, uint32_t(0)); });
}
}
{ double e_78686 = 0.0;
for (; (e_78686 < 7.0); (e_78686 = (e_78686 + 1.0))) {
{
const Value t174581 = listOf(({ const Value t174577[] = {Value(((num(({ const Value t174578[] = {Value(e_78686)}; call(r_78658, undefined, t174578, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t174579[] = {Value((zn_78661 + 12.0)), Value((zf_78660 - 16.0)), ({ const Value t174580[] = {Value((e_78686 + 10.0))}; call(r_78658, undefined, t174580, uint32_t(1)); })}; call(G.mix3_257, undefined, t174579, uint32_t(3)); })}; call(at15_78664, undefined, t174577, uint32_t(2)); })); Value px3_78687 = element(t174581, 0.0); Value py2_78688 = element(t174581, 1.0);
(void)({ const Value t174584 = ({ const Value t174582[] = {({ const Value t174583[] = {get(L3_78655, NM(49), SITE(116519)), G.WHITE17_2814, Value((0.5 * num(get(L3_78655, NM(293), SITE(116520)))))}; call(mixc17_78657, undefined, t174583, uint32_t(3)); }), Value(((0.3 * num(get(L3_78655, NM(293), SITE(116521)))) + 0.05))}; call(css12_78656, undefined, t174582, uint32_t(2)); }); set(c2_78654, NM(27), t174584, SITE(116522)); t174584; });
(void)({ const Value t174585 = c2_78654; ({ const Value t174586[] = {add(px3_78687, Value((2.0 * std::sin(({ double t174587 = (num(get(K_78651, NM(154), SITE(116523))) * 0.7); (t174587 + e_78686); }))))), py2_78688, Value((9.0 + (9.0 * num(({ const Value t174588[] = {Value((e_78686 + 20.0))}; call(r_78658, undefined, t174588, uint32_t(1)); }))))), Value(0.9)}; invoke(t174585, NM(46), SITE(116524), t174586, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t174591 = (less(({ const Value t174589[] = {K_78651}; call(G.doyOf2_2825, undefined, t174589, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t174590[] = {K_78651}; call(G.doyOf2_2825, undefined, t174590, uint32_t(1)); }), Value(320.0), 1)); t174591 ? Value(t174591) : Value(double(i32(num(get(i_78652, NM(137), SITE(116525)))) & i32(1.0))); }))) {
{ double e_78689 = 0.0;
for (; (e_78689 < 3.0); (e_78689 = (e_78689 + 1.0))) {
{
double z_78690 = (74.0 + (e_78689 * 13.0)); const Value t174596 = listOf(({ const Value t174593[] = {({ Value t174595 = get(K_78651, NM(154), SITE(116526)); add(t174595, Value((num(({ const Value t174594[] = {Value((30.0 + e_78689))}; call(r_78658, undefined, t174594, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2791, undefined, t174593, uint32_t(3)); })); Value u_78691 = element(t174596, 0.0); Value dir_78692 = element(t174596, 1.0); const Value t174598 = listOf(({ const Value t174597[] = {add(Value(((-8.0) + (e_78689 * 11.0))), u_78691), Value(z_78690)}; call(at15_78664, undefined, t174597, uint32_t(2)); })); Value x_78693 = element(t174598, 0.0); Value y_78694 = element(t174598, 1.0);
(void)({ double t174600 = ({ Value t174599 = get(K_78651, NM(202), SITE(116527)); (num(t174599) / num(add(Value(z_78690), get(K_78651, NM(314), SITE(116528))))); }); f3136(K_78651, x_78693, y_78694, t174600, dir_78692, (1.0 - (0.28 * double((e_78689 == 2.0)))), T5_78653); });
}
} }
}
Value P15_78674 = ({ Arr* t174601 = array(4); t174601->push(K_78651); spread(t174601, ({ const Value t174602[] = {Value(26.0), Value(70.0)}; call(at15_78664, undefined, t174602, uint32_t(2)); })); t174601->push(Value(({ Value t174603 = get(K_78651, NM(202), SITE(116529)); (num(t174603) / num(add(Value(70.0), get(K_78651, NM(314), SITE(116530))))); }))); t174601->push(get(T5_78653, NM(49), SITE(116531))); const Value t174601r = call(G.pen5_2513, undefined, t174601->a, uint32_t(t174601->n)); keep(t174601); t174601r; });
(void)({ const Value t174604 = P15_78674; ({ const Value t174605[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t174606 = T5_78653; ({ const Value t174607[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t174606, NM(270), SITE(116532), t174607, uint32_t(1)); }); })}; invoke(t174604, NM(113), SITE(116533), t174605, uint32_t(5)); }); });
(void)({ const Value t174608 = P15_78674; ({ const Value t174609[] = {({ Arr* t174610 = array(5); t174610->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t174610->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t174610->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t174610, ({ const Value t174611[] = {P15_78674, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2862, undefined, t174611, uint32_t(6)); })); t174610->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t174610}; }), ({ const Value t174612 = T5_78653; ({ const Value t174613[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t174612, NM(270), SITE(116534), t174613, uint32_t(1)); }); }), Value(1.2)}; invoke(t174608, NM(276), SITE(116535), t174609, uint32_t(3)); }); });
if (truthy(({ const Value t174614[] = {K_78651}; call(G.day13_2827, undefined, t174614, uint32_t(1)); }))) {
{
{ double e_78695 = 0.0;
for (; (e_78695 < 4.0); (e_78695 = (e_78695 + 1.0))) {
(void)({ const Value t174616[] = {K_78651, P15_78674, Value(((-4.0) + (e_78695 * 2.7))), Value(0.7), ({ const Value t174617 = T5_78653; ({ const Value t174618[] = {({ Value t174620 = G.SHADE_2754; element(t174620, Jmod(num(({ double t174619 = e_78695; add(Value(t174619), get(i_78652, NM(137), SITE(116536))); })), 6.0)); })}; invoke(t174617, NM(270), SITE(116537), t174618, uint32_t(1)); }); }), ({ const Value t174621 = T5_78653; ({ const Value t174622[] = {({ Value t174623 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t174623, double(i32(e_78695) & i32(1.0))); })}; invoke(t174621, NM(270), SITE(116538), t174622, uint32_t(1)); }); }), Value(double(i32(e_78695) & i32(1.0)))}; call(G.body_2832, undefined, t174616, uint32_t(7)); });
} }
{ double e_78696 = 0.0;
for (; (e_78696 < 5.0); (e_78696 = (e_78696 + 1.0))) {
{
double z_78697 = (68.0 + (e_78696 * 8.0)); const Value t174628 = listOf(({ const Value t174625[] = {Value(({ double t174627 = ((-28.0) + (e_78696 * 9.0)); (t174627 + (2.0 * std::sin(({ double t174626 = (num(get(K_78651, NM(154), SITE(116539))) * 0.3); (t174626 + e_78696); })))); })), Value(z_78697)}; call(at15_78664, undefined, t174625, uint32_t(2)); })); Value x_78698 = element(t174628, 0.0); Value y_78699 = element(t174628, 1.0); double q2_78700 = ({ Value t174629 = get(K_78651, NM(202), SITE(116540)); (num(t174629) / num(add(Value(z_78697), get(K_78651, NM(314), SITE(116541))))); });
(void)({ const Value t174632 = ({ const Value t174630 = T5_78653; ({ const Value t174631[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t174630, NM(270), SITE(116542), t174631, uint32_t(1)); }); }); set(c2_78654, NM(27), t174632, SITE(116543)); t174632; });
(void)({ const Value t174633 = c2_78654; invoke(t174633, NM(180), SITE(116544), nullptr, uint32_t(0)); });
(void)({ const Value t174634 = c2_78654; ({ const Value t174635[] = {x_78698, Value((num(y_78699) - (0.2 * q2_78700))), Value((0.17 * q2_78700)), Value(0.0), Value(G.TAU44_2813)}; invoke(t174634, NM(196), SITE(116545), t174635, uint32_t(5)); }); });
(void)({ const Value t174636 = c2_78654; invoke(t174636, NM(182), SITE(116546), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_78696) & i32(1.0)))) {
{
(void)({ const Value t174640 = ({ const Value t174637 = T5_78653; ({ const Value t174638[] = {({ Value t174639 = G.SHADE_2754; element(t174639, Jmod(e_78696, 6.0)); })}; invoke(t174637, NM(270), SITE(116547), t174638, uint32_t(1)); }); }); set(c2_78654, NM(27), t174640, SITE(116548)); t174640; });
(void)({ const Value t174641 = c2_78654; invoke(t174641, NM(180), SITE(116549), nullptr, uint32_t(0)); });
(void)({ const Value t174642 = c2_78654; ({ const Value t174643[] = {add(x_78698, Value((0.8 * q2_78700))), y_78699, Value((0.62 * q2_78700)), Value((0.16 * q2_78700)), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t174642, NM(181), SITE(116550), t174643, uint32_t(7)); }); });
(void)({ const Value t174644 = c2_78654; invoke(t174644, NM(182), SITE(116551), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// sugarmill 88914
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value K_78841 = c[0]; Value i_78842 = c[1]; Value T5_78843 = c[2]; 
Value P15_78844 = ({ const Value t175101[] = {K_78841, T5_78843}; call(G.P04_2822, undefined, t175101, uint32_t(2)); }); const Value t175102 = T5_78843; needObject(t175102); Value mat5_78845 = get(t175102, NM(270), SITE(116794)); Value r_78846 = get(t175102, NM(158), SITE(116795)); Value m3_78847 = get(t175102, NM(265), SITE(116796)); Value w_78848 = ({ const Value t175103[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_78845, undefined, t175103, uint32_t(1)); }); Value dk_78849 = ({ const Value t175104[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_78845, undefined, t175104, uint32_t(1)); }); Value on13_78850 = ({ const Value t175105[] = {K_78841}; call(G.season2_2826, undefined, t175105, uint32_t(1)); });
(void)({ const Value t175106 = P15_78844; ({ const Value t175107[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_78848}; invoke(t175106, NM(113), SITE(116797), t175107, uint32_t(5)); }); });
(void)({ const Value t175108 = P15_78844; ({ const Value t175109[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_78849}; invoke(t175108, NM(275), SITE(116798), t175109, uint32_t(2)); }); });
(void)({ const Value t175110 = P15_78844; ({ const Value t175111[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_78848}; invoke(t175110, NM(113), SITE(116799), t175111, uint32_t(5)); }); });
(void)({ const Value t175112 = P15_78844; ({ const Value t175113[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_78849}; invoke(t175112, NM(113), SITE(116800), t175113, uint32_t(5)); }); });
(void)({ const Value t175114 = P15_78844; ({ const Value t175115[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t175116[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_78845, undefined, t175116, uint32_t(1)); })}; invoke(t175114, NM(113), SITE(116801), t175115, uint32_t(5)); }); });
(void)({ const Value t175117 = P15_78844; ({ const Value t175118[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_78849}; invoke(t175117, NM(275), SITE(116802), t175118, uint32_t(2)); }); });
{ double e_78851 = 0.0;
for (; (e_78851 < 14.0); (e_78851 = (e_78851 + 1.0))) {
(void)({ const Value t175120 = P15_78844; ({ const Value t175121[] = {Value(((-66.0) + (e_78851 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t175122[] = {K_78841, ({ const Value t175123[] = {Value(e_78851)}; call(r_78846, undefined, t175123, uint32_t(1)); })}; call(G.pane3_2512, undefined, t175122, uint32_t(2)); }), Value(less(m3_78847, Value(1.0), 1))}; invoke(t175120, NM(113), SITE(116803), t175121, uint32_t(6)); }); });
} }
(void)({ const Value t175124[] = {K_78841, P15_78844, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_78842, NM(137), SITE(116804)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2831, undefined, t175124, uint32_t(12)); });
for (Walk t175125(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t175125.next();) { const Value t175126 = listOf(t175125.now()); Value x_78852 = element(t175126, 0.0); Value H6_78853 = element(t175126, 1.0);
{
(void)({ const Value t175127 = P15_78844; ({ const Value t175128[] = {listed({listed({Value((num(x_78852) - 1.8)), Value(16.0)}), listed({Value((num(x_78852) - 1.4)), H6_78853}), listed({add(x_78852, Value(1.4)), H6_78853}), listed({add(x_78852, Value(1.8)), Value(16.0)})}), ({ const Value t175129[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_78845, undefined, t175129, uint32_t(1)); })}; invoke(t175127, NM(275), SITE(116805), t175128, uint32_t(2)); }); });
(void)({ const Value t175130 = P15_78844; ({ const Value t175131[] = {Value((num(x_78852) - 1.6)), Value((num(H6_78853) - 4.0)), Value(3.2), Value(2.0), ({ const Value t175132[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_78845, undefined, t175132, uint32_t(1)); }), Value(false)}; invoke(t175130, NM(113), SITE(116806), t175131, uint32_t(6)); }); });
if (less(on13_78850, Value(0.1), 1)) {
{ double e_78854 = 0.0;
for (; (e_78854 < 6.0); (e_78854 = (e_78854 + 1.0))) {
{
Value u_78855 = ({ Value t175134 = get(K_78841, NM(154), SITE(116807)); double t175135 = e_78854; f61(t175134, 0.05, t175135, Value(6.0), Value((num(x_78852) * 0.01))); });
(void)({ Value t175146 = get(K_78841, NM(160), SITE(116808)); Value t175147 = ({ Value t175138 = ({ const Value t175136 = P15_78844; ({ const Value t175137[] = {x_78852}; invoke(t175136, NM(114), SITE(116809), t175137, uint32_t(1)); }); }); add(t175138, Value((((num(u_78855) * 34.0) + 2.0) * num(m3_78847)))); }); Value t175148 = ({ const Value t175139 = P15_78844; ({ const Value t175140[] = {({ Value t175141 = add(H6_78853, Value(3.0)); add(t175141, Value((num(u_78855) * 20.0))); })}; invoke(t175139, NM(271), SITE(116810), t175140, uint32_t(1)); }); }); double t175149 = ((2.4 + (8.0 * num(u_78855))) * num(m3_78847)); Value t175150 = ({ const Value t175142 = K_78841; ({ const Value t175143[] = {get(get(K_78841, NM(192), SITE(116811)), NM(303), SITE(116812)), G.WHITE17_2814, Value((0.5 * num(get(get(K_78841, NM(192), SITE(116813)), NM(293), SITE(116814)))))}; invoke(t175142, NM(264), SITE(116815), t175143, uint32_t(3)); }); }); double t175151 = ({ double t175145 = ({ double t175144 = (0.46 * num(on13_78850)); (t175144 * (1.0 - num(u_78855))); }); (t175145 * Jmin(1.0, (num(u_78855) * 8.0))); }); f69(t175146, t175147, t175148, t175149, t175150, Value(t175151), Value(e_78854)); });
}
} }
}
}
}
(void)({ const Value t175152 = P15_78844; ({ const Value t175153[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_78849, Value(Jmax(1.4, (1.4 * num(m3_78847))))}; invoke(t175152, NM(276), SITE(116816), t175153, uint32_t(3)); }); });
(void)({ const Value t175154 = P15_78844; ({ const Value t175155[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t175156[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_78845, undefined, t175156, uint32_t(1)); })}; invoke(t175154, NM(113), SITE(116817), t175155, uint32_t(5)); }); });
(void)({ const Value t175157 = P15_78844; ({ const Value t175158[] = {TX(8541), Value(58.0), Value(5.7), Value(1.7), ({ const Value t175159 = K_78841; ({ const Value t175160[] = {G.WHITE17_2814, Value(0.95)}; invoke(t175159, NM(263), SITE(116818), t175160, uint32_t(2)); }); })}; invoke(t175157, NM(39), SITE(116819), t175158, uint32_t(5)); }); });
if (less(on13_78850, Value(0.3), 1)) {
{ double e_78856 = 0.0;
for (; (e_78856 < 3.0); (e_78856 = (e_78856 + 1.0))) {
{
double x_78857 = (84.0 + (e_78856 * 17.0));
(void)({ const Value t175162 = P15_78844; ({ const Value t175163[] = {Value((x_78857 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t175164[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_78845, undefined, t175164, uint32_t(1)); })}; invoke(t175162, NM(113), SITE(116820), t175163, uint32_t(5)); }); });
(void)({ const Value t175165 = P15_78844; ({ const Value t175166[] = {listed({listed({Value((x_78857 - 6.0)), Value(4.2)}), listed({Value((x_78857 - 3.0)), Value(5.2)}), listed({Value((x_78857 + 3.0)), Value(5.4)}), listed({Value((x_78857 + 6.0)), Value(4.2)})}), ({ const Value t175167[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_78845, undefined, t175167, uint32_t(1)); })}; invoke(t175165, NM(275), SITE(116821), t175166, uint32_t(2)); }); });
(void)({ const Value t175168 = P15_78844; ({ const Value t175169[] = {Value((x_78857 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t175170[] = {({ Value t175171 = G.SHADE_2754; element(t175171, e_78856); })}; call(mat5_78845, undefined, t175170, uint32_t(1)); })}; invoke(t175168, NM(113), SITE(116822), t175169, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t175172[] = {K_78841, P15_78844, ({ const Value t175173 = global(NM(175), SITE(116823)); ({ const Value t175174[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12810, "", 2, {}, 2))}; invoke(t175173, NM(131), SITE(116824), t175174, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t175172, uint32_t(6)); });
if (less(get(get(K_78841, NM(192), SITE(116825)), NM(224), SITE(116826)), Value(0.01), 1)) {
(void)({ const Value t175175[] = {K_78841, ({ const Value t175176 = P15_78844; ({ const Value t175177[] = {Value(8.0)}; invoke(t175176, NM(114), SITE(116827), t175177, uint32_t(1)); }); }), ({ const Value t175178 = P15_78844; ({ const Value t175179[] = {Value(16.0)}; invoke(t175178, NM(271), SITE(116828), t175179, uint32_t(1)); }); }), Value((40.0 * num(m3_78847))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_78841, NM(192), SITE(116829)), NM(224), SITE(116830)))))}; call(G.glow3_2514, undefined, t175175, uint32_t(6)); });
}
return undefined;
}
// dockers 89601
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value K_79332 = c[0]; Value q2_79333 = c[1]; Value T5_79334 = c[2]; 
Value P15_79335 = ({ const Value t176685[] = {K_79332, T5_79334}; call(G.S0_2864, undefined, t176685, uint32_t(2)); }); Value f3_79336 = get(T5_79334, NM(182), SITE(117650)); double u_79337 = (2.4 * std::sin((num(get(K_79332, NM(154), SITE(117651))) * 0.3)));
(void)({ const Value t176686 = P15_79335; ({ const Value t176687[] = {Value((u_79337 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t176688[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_79336, undefined, t176688, uint32_t(1)); })}; invoke(t176686, NM(113), SITE(117652), t176687, uint32_t(5)); }); });
(void)({ const Value t176689 = P15_79335; ({ const Value t176690[] = {listed({listed({listed({Value((u_79337 - 1.0)), Value(1.2)}), listed({Value((u_79337 - 0.9)), Value(2.2)}), listed({Value((u_79337 + 0.3)), Value(2.2)}), listed({Value((u_79337 + 0.5)), Value(1.2)})})}), ({ const Value t176691[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_79336, undefined, t176691, uint32_t(1)); }), Value(1.4)}; invoke(t176689, NM(276), SITE(117653), t176690, uint32_t(3)); }); });
(void)({ const Value t176692[] = {K_79332, P15_79335, Value((u_79337 - 0.3)), Value(0.95), ({ const Value t176693[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_79336, undefined, t176693, uint32_t(1)); }), ({ const Value t176694[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_79336, undefined, t176694, uint32_t(1)); })}; call(G.body_2832, undefined, t176692, uint32_t(6)); });
(void)({ const Value t176695 = P15_79335; ({ const Value t176696[] = {listed({listed({listed({Value((u_79337 + 1.0)), Value(0.1)}), listed({Value((u_79337 + 1.0)), Value(2.4)})})}), ({ const Value t176697[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_79336, undefined, t176697, uint32_t(1)); }), Value(1.7)}; invoke(t176695, NM(276), SITE(117654), t176696, uint32_t(3)); }); });
(void)({ const Value t176698 = P15_79335; ({ const Value t176699[] = {Value((u_79337 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t176700[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_79336, undefined, t176700, uint32_t(1)); })}; invoke(t176698, NM(113), SITE(117655), t176699, uint32_t(5)); }); });
(void)({ const Value t176701 = P15_79335; ({ const Value t176702[] = {({ const Value t176703[] = {Value(double(i32(num(get(q2_79333, NM(141), SITE(117656)))) & i32(255.0))), Value((u_79337 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t176703, uint32_t(7)); }), ({ const Value t176704[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_79336, undefined, t176704, uint32_t(1)); })}; invoke(t176701, NM(275), SITE(117657), t176702, uint32_t(2)); }); });
for (Walk t176705(listed({Value((-0.7)), Value(0.5)})); t176705.next();) { Value a2_79338 = t176705.now();
(void)({ const Value t176706 = P15_79335; ({ const Value t176707[] = {add(Value(u_79337), a2_79338), Value(0.3), Value(0.3), ({ const Value t176708[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_79336, undefined, t176708, uint32_t(1)); })}; invoke(t176706, NM(262), SITE(117658), t176707, uint32_t(4)); }); });
}
{ double e_79339 = 0.0;
for (; (e_79339 < 3.0); (e_79339 = (e_79339 + 1.0))) {
(void)({ const Value t176710 = K_79332; ({ const Value t176711[] = {({ Value t176712 = add(get(q2_79333, NM(78), SITE(117659)), Value(5.0)); add(t176712, Value((e_79339 * 1.4))); }), get(q2_79333, NM(139), SITE(117660)), ({ Obj* t176713 = object(5); copyInto(t176713, ({ const Value t176714 = K_79332; ({ const Value t176715[] = {({ Value t176716 = get(q2_79333, NM(141), SITE(117661)); add(t176716, Value(e_79339)); })}; invoke(t176714, NM(379), SITE(117662), t176715, uint32_t(1)); }); })); t176713->put(NM(145), Value((truthy(double(i32(e_79339) & i32(1.0))) ? (-1.0) : 1.0))); t176713->put(NM(104), Value(1.0)); t176713->put(NM(105), ({ Value t176717 = listed({TX(8261), TX(7987), TX(8260)}); element(t176717, e_79339); })); t176713->put(NM(144), ((e_79339 == 1.0) ? TX(951) : TX(70))); Value{t176713}; })}; invoke(t176710, NM(157), SITE(117663), t176711, uint32_t(3)); }); });
} }
return undefined;
}
// day14 89922
Value w12914(const Call& c) { (void)c;     Value e_79461 = c[0]; 
return Value(less(get(e_79461, NM(224), SITE(117839)), Value(0.6), 0));
}
// function 90509
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value e_79543 = c[0]; 
return ({ const Value t177074 = ({ const Value t177073[] = {e_79543}; call(G.night6_2898, undefined, t177073, uint32_t(1)); }); !truthy(t177074) ? t177074 : Value(less(get(get(e_79543, NM(151), SITE(117889)), NM(134), SITE(117890)), Value(0.05), 0)); });
}
// span3 92635
Value w13176(const Call& c) { (void)c;     Value K_80483 = c[0]; Value z_80484 = c[1]; Value t178992 = c[2]; if (t178992.undef()) t178992 = Value(0.0); Value pad3_80485 = t178992; 
if (truthy(get(K_80483, NM(189), SITE(118975)))) {
return ({ const Value t178993 = K_80483; ({ const Value t178994[] = {z_80484, pad3_80485}; invoke(t178993, NM(189), SITE(118976), t178994, uint32_t(2)); }); });
}
double q2_80486 = ({ Value t178995 = add(z_80484, get(K_80483, NM(314), SITE(118977))); (num(t178995) / num(get(K_80483, NM(202), SITE(118978)))); }); Value c2_80487 = ({ const Value t178996 = K_80483; ({ const Value t178997[] = {get(K_80483, NM(78), SITE(118979)), z_80484}; invoke(t178996, NM(323), SITE(118980), t178997, uint32_t(2)); }); });
return listed({Value((({ Value t178998 = get(K_80483, NM(78), SITE(118981)); (num(t178998) - ((num(c2_80487) - num(get(get(K_80483, NM(113), SITE(118982)), NM(7), SITE(118983)))) * q2_80486)); }) - num(pad3_80485))), add(({ Value t178999 = get(K_80483, NM(78), SITE(118984)); add(t178999, Value(((num(get(K_80483, NM(327), SITE(118985))) - num(c2_80487)) * q2_80486))); }), pad3_80485)});
}
// hallPlace 92669
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value w_80520 = c[0]; Value h4_80521 = c[1]; 
return ({ const Value t179038[] = {w_80520, add(TX(850), Value(Jround(num(get(h4_80521, NM(126), SITE(119004)))))), Value(function(w13183, "", 0, {h4_80521, w_80520}, 2))}; call(G.remember_3025, undefined, t179038, uint32_t(3)); });
}
// PLANTER 93074
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80566 = c[0]; Value w_80567 = c[1]; Value h4_80568 = c[2]; Value sd_80569 = c[3]; 
(void)({ const Value t179095 = B13_80566; ({ const Value t179096[] = {Value(((-num(w_80567)) / 2.0)), Value(0.0), w_80567, Value(0.5), element(G.STONE3_2969, 2.0)}; invoke(t179095, NM(113), SITE(119062), t179096, uint32_t(5)); }); });
(void)({ const Value t179097 = B13_80566; ({ const Value t179098[] = {Value(((-num(w_80567)) / 2.0)), Value(0.5), w_80567, h4_80568, sd_80569, Value(1.1)}; invoke(t179097, NM(72), SITE(119063), t179098, uint32_t(6)); }); });
Value c2_80570 = get(B13_80566, NM(160), SITE(119064));
(void)({ const Value t179099 = c2_80570; invoke(t179099, NM(180), SITE(119065), nullptr, uint32_t(0)); });
{ double i_80571 = 0.0;
for (; ({ double t179101 = i_80571; (t179101 < (num(w_80567) * 4.0)); }); (i_80571 = (i_80571 + 1.0))) {
{
double x_80572 = ({ double t179103 = ((-num(w_80567)) / 2.0); (t179103 + (num(w_80567) * num(({ const Value t179102[] = {sd_80569, Value(i_80571)}; call(G.hash_260, undefined, t179102, uint32_t(2)); })))); }); double y_80573 = (0.6 + (num(h4_80568) * num(({ const Value t179104[] = {sd_80569, Value(i_80571), Value(2.0)}; call(G.hash_260, undefined, t179104, uint32_t(3)); }))));
(void)({ const Value t179105 = c2_80570; ({ const Value t179106[] = {Value((x_80572 + 0.09)), Value(y_80573)}; invoke(t179105, NM(187), SITE(119066), t179106, uint32_t(2)); }); });
(void)({ const Value t179107 = c2_80570; ({ const Value t179108[] = {Value(x_80572), Value(y_80573), Value(0.09), Value(0.0), Value(G.TAU48_3015)}; invoke(t179107, NM(196), SITE(119067), t179108, uint32_t(5)); }); });
}
} }
(void)({ const Value t179112 = ({ const Value t179109 = B13_80566; ({ const Value t179110[] = {({ Value t179111 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t179111, double(i32(num(sd_80569)) & i32(3.0))); })}; invoke(t179109, NM(726), SITE(119068), t179110, uint32_t(1)); }); }); set(c2_80570, NM(27), t179112, SITE(119069)); t179112; });
(void)({ const Value t179113 = c2_80570; invoke(t179113, NM(182), SITE(119070), nullptr, uint32_t(0)); });
return undefined;
}
// x 95656
double f13320(double q2_81017, double d_81008) { 
return (q2_81017 * d_81008);
}
// lander 96775
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K_81401 = c[0]; Value i_81402 = c[1]; Value T5_81403 = c[2]; 
Value P15_81404 = ({ const Value t181249[] = {K_81401, i_81402, T5_81403}; call(G.begin2_3176, undefined, t181249, uint32_t(3)); }); Value mat5_81405 = ({ const Value t181250[] = {K_81401, T5_81403}; call(G.matOf_3193, undefined, t181250, uint32_t(2)); }); const Value t181251 = K_81401; needObject(t181251); Value c2_81406 = get(t181251, NM(160), SITE(120330)); Value r_81407 = get(T5_81403, NM(158), SITE(120331));
(void)({ const Value t181252 = P15_81404; ({ const Value t181253[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t181252, NM(276), SITE(120332), t181253, uint32_t(3)); }); });
for (Walk t181254(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t181254.next();) { Value x_81408 = t181254.now();
(void)({ const Value t181255 = P15_81404; ({ const Value t181256[] = {listed({listed({Value((num(x_81408) - 0.5)), Value(0.12)}), listed({add(x_81408, Value(0.5)), Value(0.12)}), listed({add(x_81408, Value(0.3)), Value(0.0)}), listed({Value((num(x_81408) - 0.3)), Value(0.0)})}), ({ const Value t181257[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_81405, undefined, t181257, uint32_t(1)); })}; invoke(t181255, NM(275), SITE(120333), t181256, uint32_t(2)); }); });
}
(void)({ const Value t181258 = P15_81404; ({ const Value t181259[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t181260[] = {G.GOLD4_3174}; call(mat5_81405, undefined, t181260, uint32_t(1)); })}; invoke(t181258, NM(275), SITE(120334), t181259, uint32_t(2)); }); });
(void)({ const Value t181261 = P15_81404; ({ const Value t181262[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t181263 = T5_81403; ({ const Value t181264[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t181263, NM(270), SITE(120335), t181264, uint32_t(1)); }); }), Value(0.8)}; invoke(t181261, NM(276), SITE(120336), t181262, uint32_t(3)); }); });
(void)({ const Value t181265 = P15_81404; ({ const Value t181266[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t181267[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_81405, undefined, t181267, uint32_t(1)); })}; invoke(t181265, NM(275), SITE(120337), t181266, uint32_t(2)); }); });
(void)({ const Value t181268 = P15_81404; ({ const Value t181269[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t181270[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_81405, undefined, t181270, uint32_t(1)); })}; invoke(t181268, NM(275), SITE(120338), t181269, uint32_t(2)); }); });
(void)({ const Value t181271 = P15_81404; ({ const Value t181272[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t181273[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_81405, undefined, t181273, uint32_t(1)); })}; invoke(t181271, NM(275), SITE(120339), t181272, uint32_t(2)); }); });
(void)({ const Value t181274 = P15_81404; ({ const Value t181275[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t181276[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_81405, undefined, t181276, uint32_t(1)); })}; invoke(t181274, NM(275), SITE(120340), t181275, uint32_t(2)); }); });
(void)({ const Value t181277 = P15_81404; ({ const Value t181278[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t181277, NM(276), SITE(120341), t181278, uint32_t(1)); }); });
(void)({ const Value t181279 = P15_81404; ({ const Value t181280[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t181281[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_81405, undefined, t181281, uint32_t(1)); }), Value(true)}; invoke(t181279, NM(262), SITE(120342), t181280, uint32_t(5)); }); });
if (less(({ const Value t181282[] = {Value(1.0)}; call(r_81407, undefined, t181282, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t181283 = G.littles11_3198; ({ const Value t181284[] = {K_81401, made(SHAPE(1949), {Value(function(w13391, "r", 1, {r_81407}, 2)), get(i_81402, NM(137), SITE(120343))}), made(SHAPE(1950), {({ const Value t181285 = P15_81404; ({ const Value t181286[] = {Value(9.0)}; invoke(t181285, NM(114), SITE(120344), t181286, uint32_t(1)); }); }), ({ const Value t181287 = P15_81404; ({ const Value t181288[] = {Value(0.0)}; invoke(t181287, NM(271), SITE(120345), t181288, uint32_t(1)); }); }), get(P15_81404, NM(265), SITE(120346)), get(T5_81403, NM(49), SITE(120347))})}; invoke(t181283, NM(3137), SITE(120348), t181284, uint32_t(3)); }); });
}
for (Walk t181289(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t181289.next();) { const Value t181290 = listOf(t181289.now()); Value x_81410 = element(t181290, 0.0); Value s2_81411 = element(t181290, 1.0);
(void)({ const Value t181291[] = {K_81401, add(get(i_81402, NM(78), SITE(120349)), x_81410), ({ Value t181292 = get(i_81402, NM(139), SITE(120350)); add(t181292, Value((less(x_81410, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t181293 = object(2); t181293->put(NM(145), Value((truthy(double(i32(num(s2_81411)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t181293, ({ const Value t181294[] = {K_81401, get(i_81402, NM(78), SITE(120351)), add(Value(Jmod(num(get(i_81402, NM(137), SITE(120352))), 7.0)), s2_81411)}; call(G.leap2_3187, undefined, t181294, uint32_t(3)); })); Value{t181293}; })}; call(G.who_3186, undefined, t181291, uint32_t(4)); });
}
(void)({ c2_81406; undefined; });
return undefined;
}
// stroll 97098
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K_81615 = c[0]; Value q2_81616 = c[1]; Value T5_81617 = c[2]; 
const Value t181863 = q2_81616; needObject(t181863); Value r_81618 = get(t181863, NM(158), SITE(120665)); double v_81619 = 0.95; double half6_81620 = (14.0 + (12.0 * num(({ const Value t181864[] = {Value(2.0)}; call(r_81618, undefined, t181864, uint32_t(1)); })))); const Value t181868 = listOf(({ const Value t181865[] = {({ Value t181867 = get(K_81615, NM(154), SITE(120666)); add(t181867, Value((300.0 * num(({ const Value t181866[] = {Value(1.0)}; call(r_81618, undefined, t181866, uint32_t(1)); }))))); }), Value(v_81619), Value(half6_81620)}; call(G.turn2_3179, undefined, t181865, uint32_t(3)); })); Value u_81621 = element(t181868, 0.0); Value dir_81622 = element(t181868, 1.0); double id_81623 = ((num(get(q2_81616, NM(141), SITE(120667))) * 7.0) + 5.0); Value kind3_81624 = ({ Value t181871 = G.STROLL_3184; element(t181871, std::floor(({ Value t181870 = ({ const Value t181869[] = {Value(3.0)}; call(r_81618, undefined, t181869, uint32_t(1)); }); (num(t181870) * num(lengthOf(G.STROLL_3184, SITE(120668)))); }))); }); double k_81625 = (less(({ const Value t181872[] = {Value(4.0)}; call(r_81618, undefined, t181872, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_81626 = add(get(q2_81616, NM(78), SITE(120669)), u_81621); Value D10_81627 = add(X_81626, Value((num(dir_81622) * (1.15 + (0.25 * std::sin(((num(get(K_81615, NM(154), SITE(120670))) * 0.5) + id_81623))))))); double eat_81628 = (num(({ const Value t181873[] = {Value(std::sin(((num(get(K_81615, NM(154), SITE(120671))) * 0.31) + id_81623))), Value(0.55), Value(0.8)}; call(G.ease_259, undefined, t181873, uint32_t(3)); })) * 0.8); Value P15_81629 = ({ const Value t181874 = element(G.PACE_1511, kind3_81624); truthy(t181874) ? t181874 : Value((num(get(element(G.BEASTS_1298, kind3_81624), NM(455), SITE(120672))) * 0.85)); }); double m3_81630 = ({ Value t181876 = get(K_81615, NM(202), SITE(120673)); (num(t181876) / num(({ Value t181875 = get(q2_81616, NM(139), SITE(120674)); add(t181875, get(K_81615, NM(314), SITE(120675))); }))); });
(void)({ const Value t181877[] = {K_81615, X_81626, get(q2_81616, NM(139), SITE(120676)), made(SHAPE(1955), {dir_81622, Value(id_81623), ({ const double t181878 = k_81625; truthy(t181878) ? Value(t181878) : ({ 0.0; undefined; }); }), Value(({ double t181880 = (((num(get(K_81615, NM(154), SITE(120677))) * v_81619) / 0.72) * M_PI); (t181880 / ({ const double t181879 = k_81625; truthy(t181879) ? t181879 : 1.0; })); }))})}; call(G.who_3186, undefined, t181877, uint32_t(4)); });
if (less(({ const Value t181881[] = {Value(5.0)}; call(r_81618, undefined, t181881, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t181882[] = {K_81615, Value((num(X_81626) - (num(dir_81622) * 1.1))), add(get(q2_81616, NM(139), SITE(120678)), Value(0.3)), made(SHAPE(1956), {dir_81622, Value((id_81623 + 1.0)), Value(((((num(get(K_81615, NM(154), SITE(120679))) * v_81619) / 0.72) * M_PI) + 1.0))})}; call(G.who_3186, undefined, t181882, uint32_t(4)); });
}
(void)({ double t181884 = (num(get(q2_81616, NM(139), SITE(120680))) - 0.1); f3471(K_81615, D10_81627, t181884, kind3_81624, id_81623, made(SHAPE(1957), {dir_81622, Value(({ double t181883 = ((num(get(K_81615, NM(154), SITE(120681))) * v_81619) / num(P15_81629)); (t181883 * G.TAU52_3164); })), Value(eat_81628)})); });
const Value t181885 = K_81615; needObject(t181885); Value c2_81632 = get(t181885, NM(160), SITE(120682)); Value a2_81633 = listed({({ Value t181888 = ({ const Value t181886 = K_81615; ({ const Value t181887[] = {X_81626, get(q2_81616, NM(139), SITE(120683))}; invoke(t181886, NM(323), SITE(120684), t181887, uint32_t(2)); }); }); add(t181888, Value(((num(dir_81622) * 0.14) * m3_81630))); }), Value(({ Value t181890 = f13419(X_81626, K_81615, q2_81616); (num(t181890) - ((0.86 * m3_81630) * ({ const double t181889 = k_81625; truthy(t181889) ? t181889 : 1.0; }))); }))}); Value b_81634 = listed({({ Value t181893 = ({ const Value t181891 = K_81615; ({ const Value t181892[] = {D10_81627, get(q2_81616, NM(139), SITE(120685))}; invoke(t181891, NM(323), SITE(120686), t181892, uint32_t(2)); }); }); add(t181893, Value(((num(dir_81622) * 0.12) * m3_81630))); }), Value(({ Value t181894 = f13419(D10_81627, K_81615, q2_81616); (num(t181894) - ((num(get(element(G.BEASTS_1298, kind3_81624), NM(455), SITE(120687))) * 0.8) * m3_81630)); }))});
(void)({ const Value t181895 = c2_81632; invoke(t181895, NM(180), SITE(120688), nullptr, uint32_t(0)); });
(void)({ const Value t181896 = c2_81632; ({ Arr* t181897 = array(1); spread(t181897, a2_81633); const Value t181897r = invoke(t181896, NM(187), SITE(120689), t181897->a, uint32_t(t181897->n)); keep(t181897); t181897r; }); });
(void)({ const Value t181898 = c2_81632; ({ Arr* t181899 = array(3); t181899->push(Value((num(({ Value t181900 = element(a2_81633, 0.0); add(t181900, element(b_81634, 0.0)); })) / 2.0))); t181899->push(Value((({ Value t181901 = element(a2_81633, 1.0); Jmax(num(t181901), num(element(b_81634, 1.0))); }) + (0.08 * m3_81630)))); spread(t181899, b_81634); const Value t181899r = invoke(t181898, NM(243), SITE(120690), t181899->a, uint32_t(t181899->n)); keep(t181899); t181899r; }); });
(void)({ const Value t181908 = ({ const Value t181902 = K_81615; ({ const Value t181903[] = {({ const Value t181904 = K_81615; ({ const Value t181905[] = {({ const Value t181906 = get(K_81615, NM(192), SITE(120691)); ({ const Value t181907[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t181906, NM(297), SITE(120692), t181907, uint32_t(1)); }); }), get(get(K_81615, NM(192), SITE(120693)), NM(79), SITE(120694)), Value(0.2)}; invoke(t181904, NM(264), SITE(120695), t181905, uint32_t(3)); }); })}; invoke(t181902, NM(263), SITE(120696), t181903, uint32_t(1)); }); }); set(c2_81632, NM(179), t181908, SITE(120697)); t181908; });
(void)({ const double t181909 = Jmax(0.9, (0.02 * m3_81630)); set(c2_81632, NM(183), Value(t181909), SITE(120698)); t181909; });
(void)({ const Value t181910 = c2_81632; invoke(t181910, NM(184), SITE(120699), nullptr, uint32_t(0)); });
(void)({ T5_81617; undefined; });
return undefined;
}
// kiln 101102
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value K_82973 = c[0]; Value i_82974 = c[1]; Value T5_82975 = c[2]; 
Value P15_82976 = ({ const Value t184544[] = {K_82973, T5_82975}; call(G.at7_3349, undefined, t184544, uint32_t(2)); }); Value f3_82977 = ({ const Value t184545[] = {K_82973}; call(G.near6_2510, undefined, t184545, uint32_t(1)); }); Value s2_82978 = get(i_82974, NM(137), SITE(122040)); double n3_82979 = 6.0;
(void)({ const Value t184546 = P15_82976; ({ const Value t184547[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t184548[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_82977, undefined, t184548, uint32_t(1)); })}; invoke(t184546, NM(513), SITE(122041), t184547, uint32_t(2)); }); });
(void)({ const Value t184549 = P15_82976; ({ const Value t184550[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t184551[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82977, undefined, t184551, uint32_t(1)); }), Value(1.2)}; invoke(t184549, NM(276), SITE(122042), t184550, uint32_t(3)); }); });
{ double e_82980 = (n3_82979 - 1.0);
for (; (e_82980 >= 0.0); (e_82980 = (e_82980 - 1.0))) {
{
double a2_82981 = ((-9.0) + (e_82980 * 3.6)); double y_82982 = (e_82980 * 1.1);
(void)({ const Value t184553 = P15_82976; ({ const Value t184554[] = {listed({listed({Value((a2_82981 - 2.0)), Value((y_82982 - 1.0))}), listed({Value((a2_82981 - 2.0)), Value((y_82982 + 1.6)), Value((a2_82981 - 1.0)), Value((y_82982 + 2.4))}), listed({Value((a2_82981 + 0.4)), Value((y_82982 + 3.2)), Value((a2_82981 + 1.7)), Value((y_82982 + 2.2))}), listed({Value((a2_82981 + 2.6)), Value((y_82982 + 1.2)), Value((a2_82981 + 2.6)), Value((y_82982 - 1.0))})}), ({ const Value t184555[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_82977, undefined, t184555, uint32_t(1)); })}; invoke(t184553, NM(513), SITE(122043), t184554, uint32_t(2)); }); });
(void)({ const Value t184556 = P15_82976; ({ const Value t184557[] = {listed({listed({Value((a2_82981 - 0.5)), Value((y_82982 - 0.4))}), listed({Value((a2_82981 - 0.5)), Value((y_82982 + 0.8)), Value((a2_82981 + 0.2)), Value((y_82982 + 0.9))}), listed({Value((a2_82981 + 0.9)), Value((y_82982 + 0.8)), Value((a2_82981 + 0.9)), Value((y_82982 - 0.4))})}), ({ const Value t184558 = K_82973; ({ const Value t184559[] = {({ const Value t184560 = K_82973; ({ const Value t184561[] = {({ const Value t184562 = get(K_82973, NM(192), SITE(122044)); ({ const Value t184563[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t184562, NM(297), SITE(122045), t184563, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t184564 = T5_82975; ({ const Value t184565[] = {Value(1.0)}; invoke(t184564, NM(158), SITE(122046), t184565, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t184560, NM(264), SITE(122047), t184561, uint32_t(3)); }); })}; invoke(t184558, NM(263), SITE(122048), t184559, uint32_t(1)); }); })}; invoke(t184556, NM(513), SITE(122049), t184557, uint32_t(2)); }); });
}
} }
(void)({ const Value t184566 = P15_82976; ({ const Value t184567[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t184568[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_82977, undefined, t184568, uint32_t(1)); })}; invoke(t184566, NM(275), SITE(122050), t184567, uint32_t(2)); }); });
(void)({ const Value t184569 = P15_82976; ({ const Value t184570[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t184571[] = {element(G.WOOD4_3338, 0.0)}; call(f3_82977, undefined, t184571, uint32_t(1)); }), Value(1.4)}; invoke(t184569, NM(276), SITE(122051), t184570, uint32_t(3)); }); });
(void)({ const Value t184572 = P15_82976; ({ const Value t184573[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t184574[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_82977, undefined, t184574, uint32_t(1)); })}; invoke(t184572, NM(113), SITE(122052), t184573, uint32_t(5)); }); });
(void)({ const Value t184575[] = {K_82973, P15_82976, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_82978, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3291, undefined, t184575, uint32_t(9)); });
{ double y_82983 = 0.0;
for (; (y_82983 < 3.0); (y_82983 = (y_82983 + 1.0))) {
{
(void)({ const Value t184577 = P15_82976; ({ const Value t184578[] = {Value((-24.0)), Value((0.5 + (y_82983 * 0.9))), Value(9.0), Value(0.1), ({ const Value t184579[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82977, undefined, t184579, uint32_t(1)); }), Value(false)}; invoke(t184577, NM(113), SITE(122053), t184578, uint32_t(6)); }); });
{ double e_82984 = 0.0;
for (; (e_82984 < 10.0); (e_82984 = (e_82984 + 1.0))) {
(void)({ const Value t184581 = P15_82976; ({ const Value t184582[] = {listed({listed({Value(((-23.7) + (e_82984 * 0.9))), Value((0.6 + (y_82983 * 0.9)))}), listed({Value(((-23.9) + (e_82984 * 0.9))), Value((1.0 + (y_82983 * 0.9))), Value(((-23.5) + (e_82984 * 0.9))), Value((1.15 + (y_82983 * 0.9)))}), listed({Value(((-23.2) + (e_82984 * 0.9))), Value((1.15 + (y_82983 * 0.9)))}), listed({Value(((-22.9) + (e_82984 * 0.9))), Value((1.0 + (y_82983 * 0.9))), Value(((-23.1) + (e_82984 * 0.9))), Value((0.6 + (y_82983 * 0.9)))})}), ({ const Value t184583[] = {({ Value t184586 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t184586, ({ const Value t184584[] = {add(Value(({ double t184585 = (e_82984 * 3.0); (t184585 + y_82983); })), s2_82978), Value(4.0)}; call(G.mod2_3296, undefined, t184584, uint32_t(2)); })); })}; call(f3_82977, undefined, t184583, uint32_t(1)); }), Value(false)}; invoke(t184581, NM(513), SITE(122054), t184582, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// limitOf 101934
Value w13737(const Call& c) { (void)c;     Value K_83513 = c[0]; Value X_83514 = c[1]; 
Value w_83515 = get(K_83513, NM(150), SITE(122824)); Value t_83516 = ({ const Value t186077 = w_83515; ({ const Value t186078[] = {X_83514}; invoke(t186077, NM(118), SITE(122825), t186078, uint32_t(1)); }); }); Value R5_83517 = get(t_83516, NM(121), SITE(122826));
return ({ const Value t186082 = get(R5_83517, NM(497), SITE(122827)); truthy(t186082) ? t186082 : (truthy(get(R5_83517, NM(130), SITE(122838))) ? get(get(get(w_83515, NM(79), SITE(122828)), NM(497), SITE(122829)), NM(130), SITE(122830)) : (equal(({ Value t186080; t186080 = ({ const Value t186081 = get(R5_83517, NM(439), SITE(122837)); if (t186081.none()) goto L186079; element(t186081, 0.0); }); L186079: t186080; }), TX(206)) ? get(get(get(w_83515, NM(79), SITE(122831)), NM(497), SITE(122832)), NM(498), SITE(122833)) : get(get(get(w_83515, NM(79), SITE(122834)), NM(497), SITE(122835)), NM(500), SITE(122836)))); });
}
// dogwalk 102083
Value w13754(const Call& c) { Globals& G = *now_; (void)c;     Value K_83599 = c[0]; Value q2_83600 = c[1]; Value T5_83601 = c[2]; 
(void)({ const Value t186358[] = {K_83599, get(q2_83600, NM(78), SITE(122975)), get(q2_83600, NM(139), SITE(122976)), get(q2_83600, NM(141), SITE(122977)), Value(46.0), Value(1.1), Value(object()), Value(function(w13755, "", 3, {K_83599, q2_83600, T5_83601}, 2))}; call(G.goes_3353, undefined, t186358, uint32_t(8)); });
return undefined;
}
// mat5 103080
Value f13860(Value q2_84298, Value K_84286, Value T5_84289) { 
return ({ const Value t188422 = K_84286; ({ const Value t188423[] = {({ const Value t188424 = T5_84289; ({ const Value t188425[] = {q2_84298}; invoke(t188424, NM(794), SITE(124166), t188425, uint32_t(1)); }); })}; invoke(t188422, NM(263), SITE(124167), t188423, uint32_t(1)); }); });
}
// get 104217
Value w13936(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_84575 = c[0]; 
Value q2_84576 = ({ const Value t188890 = get(self, NM(2581), SITE(124394)); ({ const Value t188891[] = {j_84575}; invoke(t188890, NM(197), SITE(124395), t188891, uint32_t(1)); }); });
if (!truthy(q2_84576)) {
{
(void)(q2_84576 = listed({Value(0.0), Value(0.0)}));
double m3_84577 = (num(j_84575) * 10.0);
if (less(Value((m3_84577 + 260.0)), get(self, NM(146), SITE(124396)), 1)) {
(void)({ const Value t188892 = self; ({ const Value t188893[] = {Value((m3_84577 + 300.0))}; invoke(t188892, NM(1456), SITE(124397), t188893, uint32_t(1)); }); });
}
if (less(Value((m3_84577 - 240.0)), get(self, NM(265), SITE(124398)), 2)) {
(void)({ const Value t188894 = self; ({ const Value t188895[] = {Value((m3_84577 - 300.0))}; invoke(t188894, NM(653), SITE(124399), t188895, uint32_t(1)); }); });
}
{ double e_84578 = (-240.0);
for (; (e_84578 <= 240.0); (void)(e_84578 = (e_84578 + 2.0))) {
{
double k_84579 = ({ Value t188899 = ({ Value t188898 = get(self, NM(1130), SITE(124400)); element(t188898, ({ Value t188897 = add(get(self, NM(143), SITE(124401)), Value(m3_84577)); add(t188897, Value(e_84578)); })); }); (num(t188899) * (1.0 - (std::fabs(e_84578) / 270.0))); });
(void)({ Value t188901 = q2_84576; ({ const double t188900 = Jmax(num(element(q2_84576, 0.0)), (-k_84579)); put(t188901, Value(0.0), Value(t188900)); t188900; }); });
(void)({ Value t188903 = q2_84576; ({ const double t188902 = Jmax(num(element(q2_84576, 1.0)), k_84579); put(t188903, Value(1.0), Value(t188902)); t188902; }); });
}
} }
if (less(get(get(self, NM(2581), SITE(124402)), NM(198), SITE(124403)), Value(4000.0), 1)) {
(void)({ const Value t188904 = get(self, NM(2581), SITE(124404)); invoke(t188904, NM(199), SITE(124405), nullptr, uint32_t(0)); });
}
(void)({ const Value t188905 = get(self, NM(2581), SITE(124406)); ({ const Value t188906[] = {j_84575, q2_84576}; invoke(t188905, NM(200), SITE(124407), t188906, uint32_t(2)); }); });
}
}
return q2_84576;
}
// dim4 105890
Value w14043(const Call& c) { (void)c;     Value c2_84976 = c[0]; Value k_84977 = c[1]; 
return listed({Value((num(element(c2_84976, 0.0)) * num(k_84977))), Value((num(element(c2_84976, 1.0)) * num(k_84977))), Value((num(element(c2_84976, 2.0)) * num(k_84977)))});
}
// store 106215
Value w14090(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85334 = c[0]; Value sc_85335 = c[1]; Value L3_85336 = c[2]; Value i_85337 = c[3]; 
const Value t190064 = T5_85334; needObject(t190064); Value a2_85338 = get(t190064, NM(126), SITE(125209)); Value box10_85339 = get(t190064, NM(113), SITE(125210)); double m3_85340 = (num(get(i_85337, NM(78), SITE(125211))) - 11.6); double O2_85341 = 30.0; Value wood4_85342 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_85343 = (num(({ const Value t190065 = global(NM(14), SITE(125212)); ({ Arr* t190066 = array(1); spread(t190066, ({ const Value t190067 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t190068[] = {Value(function(w14091, "", 1, {T5_85334, Value(m3_85340), Value(O2_85341)}, 2))}; invoke(t190067, NM(501), SITE(125213), t190068, uint32_t(1)); }); })); const Value t190066r = invoke(t190065, NM(252), SITE(125214), t190066->a, uint32_t(t190066->n)); keep(t190066); t190066r; }); })) - 0.2);
for (Walk t190069(listed({Value((-1.25)), Value(1.25)})); t190069.next();) { Value x_85348 = t190069.now();
for (Walk t190070(listed({Value((-1.25)), Value(1.25)})); t190070.next();) { Value z_85349 = t190070.now();
(void)({ const Value t190071[] = {Value((num(add(Value(m3_85340), x_85348)) - 0.1)), add(add(Value(m3_85340), x_85348), Value(0.1)), Value((num(add(Value(O2_85341), z_85349)) - 0.1)), add(add(Value(O2_85341), z_85349), Value(0.1)), Value(g_85343), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box10_85339, undefined, t190071, uint32_t(7)); });
}
}
for (Walk t190072(listed({Value((-1.25)), Value(1.25)})); t190072.next();) { Value z_85350 = t190072.now();
(void)({ const Value t190073[] = {L3_85336, a2_85338, listed({Value((m3_85340 - 1.25)), add(Value(O2_85341), z_85350), Value(0.4)}), listed({Value((m3_85340 + 1.25)), add(Value(O2_85341), z_85350), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_3571, undefined, t190073, uint32_t(6)); });
}
double N8_85344 = 8.0;
{ double e_85354 = 0.0;
for (; (e_85354 < N8_85344); (e_85354 = (e_85354 + 1.0))) {
{
Value k_85355 = ({ Value t190075 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t190075, e_85354); });
(void)({ const Value t190076 = L3_85336; ({ const Value t190077[] = {f14093((e_85354 + 1.0), 1.65, 5.0, a2_85338, m3_85340, N8_85344, O2_85341), f14093(e_85354, 1.65, 5.0, a2_85338, m3_85340, N8_85344, O2_85341), f14093(e_85354, 1.65, 7.7, a2_85338, m3_85340, N8_85344, O2_85341), f14093((e_85354 + 1.0), 1.65, 7.7, a2_85338, m3_85340, N8_85344, O2_85341), ({ const Value t190078[] = {wood4_85342, k_85355}; call(G.dim4_3568, undefined, t190078, uint32_t(2)); }), Value(3.0)}; invoke(t190076, NM(1663), SITE(125215), t190077, uint32_t(6)); }); });
(void)({ const Value t190079 = L3_85336; ({ const Value t190080[] = {f14093((e_85354 + 1.0), 1.85, 7.6, a2_85338, m3_85340, N8_85344, O2_85341), f14093(e_85354, 1.85, 7.6, a2_85338, m3_85340, N8_85344, O2_85341), ({ const Value t190081[] = {Value(m3_85340), Value(O2_85341), Value(9.0)}; call(a2_85338, undefined, t190081, uint32_t(3)); }), ({ const Value t190082[] = {Value(m3_85340), Value(O2_85341), Value(9.0)}; call(a2_85338, undefined, t190082, uint32_t(3)); }), ({ const Value t190083 = sc_85335; ({ const Value t190084[] = {({ const Value t190085[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_85355}; call(G.dim4_3568, undefined, t190085, uint32_t(2)); })}; invoke(t190083, NM(310), SITE(125216), t190084, uint32_t(1)); }); }), Value(3.0)}; invoke(t190079, NM(1663), SITE(125217), t190080, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 109295
Value w14325(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value SHEET4_86752 = c.fn->held_()[1]; const Value CHAIR_86755 = c.fn->held_()[2];  Value a2_86800 = c[0]; 
(void)({ const Value t193098 = K_86744; ({ const Value t193099[] = {a2_86800, Value(3.6), Value(4.0), Value(3.0), ({ const Value t193100 = K_86744; ({ const Value t193101[] = {SHEET4_86752}; invoke(t193100, NM(1063), SITE(126771), t193101, uint32_t(1)); }); })}; invoke(t193098, NM(1203), SITE(126772), t193099, uint32_t(5)); }); });
{ double i_86801 = 0.0;
for (; (i_86801 < 4.0); (i_86801 = (i_86801 + 1.0))) {
(void)({ const Value t193103 = K_86744; ({ const Value t193104[] = {({ Value t193105 = add(a2_86800, Value(0.5)); add(t193105, Value((i_86801 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t193106 = K_86744; invoke(t193106, NM(158), SITE(126773), nullptr, uint32_t(0)); }))))), ({ const Value t193107 = K_86744; ({ const Value t193108[] = {CHAIR_86755}; invoke(t193107, NM(1063), SITE(126774), t193108, uint32_t(1)); }); })}; invoke(t193103, NM(718), SITE(126775), t193104, uint32_t(3)); }); });
} }
return undefined;
}
// up 109421
Value w14332(const Call& c) { (void)c;      
return TX(3044);
}
// dim10 110986
Value w14419(const Call& c) { (void)c;     Value q2_87232 = c[0]; Value k_87233 = c[1]; 
return listed({Value((num(element(q2_87232, 0.0)) * num(k_87233))), Value((num(element(q2_87232, 1.0)) * num(k_87233))), Value((num(element(q2_87232, 2.0)) * num(k_87233)))});
}
// sub2 111534
Value f14539(Value p_87881, Value q2_87882) { 
return listed({Value(({ Value t195024 = element(p_87881, 0.0); (num(t195024) - num(element(q2_87882, 0.0))); })), Value(({ Value t195025 = element(p_87881, 1.0); (num(t195025) - num(element(q2_87882, 1.0))); })), Value(({ Value t195026 = element(p_87881, 2.0); (num(t195026) - num(element(q2_87882, 2.0))); }))});
}
// function 111739
Value w14619(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0]; const Value x_88201 = c.fn->held_()[1];  Value f3_88203 = c[0]; 
return add(add(({ const Value t195386[] = {f3_88203}; call(o_88195, undefined, t195386, uint32_t(1)); }), x_88201), Value(0.06));
}
// function 111793
Value w14633(const Call& c) { (void)c;   const Value o_88300 = c.fn->held_()[0]; const Value e_88309 = c.fn->held_()[1];  Value f3_88310 = c[0]; 
return add(({ const Value t195516[] = {f3_88310}; call(o_88300, undefined, t195516, uint32_t(1)); }), e_88309);
}
// P15 112174
Value f14686(Value f3_88578, Value o_88579, Value u_88580, Value out10_88565) { 
return listed({({ Value t195996 = get(f3_88578, NM(7), SITE(128812)); add(t195996, Value((num(get(f3_88578, NM(160), SITE(128813))) * num(o_88579)))); }), add(Value(({ Value t195997 = get(f3_88578, NM(221), SITE(128814)); (num(t195997) - num(get(out10_88565, NM(8), SITE(128815)))); })), u_88580), ({ Value t195998 = get(f3_88578, NM(139), SITE(128816)); add(t195998, Value((num(get(f3_88578, NM(146), SITE(128817))) * num(o_88579)))); })});
}
// put7 112174
Value w14687(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D10_88571 = c.fn->held_()[0]; const Value V5_88567 = c.fn->held_()[1];  Value key7_88581 = c[0]; Value A3_88582 = c[1]; Value B13_88583 = c[2]; Value C6_88584 = c[3]; Value E2_88585 = c[4]; Value t195999 = c[5]; if (t195999.undef()) t195999 = Value(1.0); Value sh3_88586 = t195999; Value t196000 = c[6]; if (t196000.undef()) t196000 = Value((-1.0)); Value m0_88587 = t196000; Value t196001 = c[7]; if (t196001.undef()) t196001 = Value(1.0); Value m1_88588 = t196001; 
Value d_88589 = ({ const Value t196002 = D10_88571; ({ const Value t196003[] = {key7_88581}; invoke(t196002, NM(197), SITE(128818), t196003, uint32_t(1)); }); });
if (({ Value t196007 = ({ Value t196005; t196005 = ({ const Value t196006 = d_88589; if (t196006.none()) goto L196004; get(t196006, NM(7), SITE(128819)); }); L196004: t196005; }); equal(t196007, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_88590 = ({ Value t196008 = add(get(d_88589, NM(7), SITE(128820)), Value(0.5)); (num(t196008) / num(get(self, NM(3225), SITE(128821)))); }); double u1_88591 = ({ double t196010 = (num(({ Value t196009 = get(d_88589, NM(7), SITE(128822)); add(t196009, get(d_88589, NM(924), SITE(128823))); })) - 0.5); (t196010 / num(get(self, NM(3225), SITE(128824)))); }); double v0_88592 = ({ double t196012 = (num(({ Value t196011 = get(d_88589, NM(8), SITE(128825)); add(t196011, get(d_88589, NM(221), SITE(128826))); })) - 0.5); (t196012 / num(get(self, NM(3226), SITE(128827)))); }); double v1_88593 = ({ Value t196013 = add(get(d_88589, NM(8), SITE(128828)), Value(0.5)); (num(t196013) / num(get(self, NM(3226), SITE(128829)))); });
for (Walk t196014(listed({listed({A3_88582, m0_88587, Value(v0_88592)}), listed({B13_88583, m1_88588, Value(v0_88592)}), listed({C6_88584, m1_88588, Value(v1_88593)}), listed({A3_88582, m0_88587, Value(v0_88592)}), listed({C6_88584, m1_88588, Value(v1_88593)}), listed({E2_88585, m0_88587, Value(v1_88593)})})); t196014.next();) { const Value t196015 = listOf(t196014.now()); Value p_88596 = element(t196015, 0.0); Value u_88597 = element(t196015, 1.0); Value v_88598 = element(t196015, 2.0);
(void)({ const Value t196016 = V5_88567; ({ const Value t196017[] = {element(p_88596, 0.0), element(p_88596, 1.0), element(p_88596, 2.0), Value(f14688(u_88597, u0_88590, u1_88591)), v_88598, Value(0.0), sh3_88586}; invoke(t196016, NM(2), SITE(128830), t196017, uint32_t(7)); }); });
}
return undefined;
}
// STRIP 113638
Value w14748(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3894;
}
// function 113794
Value w14778(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_88844 = c.fn->held_()[0]; const Value Q6_88843 = c.fn->held_()[1]; const Value dt_88838 = c.fn->held_()[2];  Value i_88852 = c[0]; 
return ({ const Value t196395[] = {element(get(P15_88844, NM(203), SITE(129123)), i_88852), element(get(Q6_88843, NM(203), SITE(129124)), i_88852), Value(f14776(11.0, dt_88838))}; call(G.mix8_3832, undefined, t196395, uint32_t(3)); });
}
// tail 113975
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value c2_88883 = c[0]; Value u_88884 = c[1]; Value kind3_88885 = c[2]; Value wb_88886 = c[3]; 
double up6_88887 = (num(get(c2_88883, NM(562), SITE(129146))) * 0.4); double fl_88888 = Jmax(0.12, (num(get(c2_88883, NM(79), SITE(129147))) - up6_88887)); double top3_88889 = ((equal(kind3_88885, TX(1615)) || equal(kind3_88885, TX(3049))) ? 0.4 : (equal(kind3_88885, TX(144)) ? 3.2 : 1.0)); double q2_88890 = (num(u_88884) - up6_88887);
return Value((((q2_88890 > 0.0) && less(u_88884, get(c2_88883, NM(79), SITE(129149)), 0)) ? std::atan2(((({ double t196423 = (num(({ const Value t196422[] = {Value(((num(get(c2_88883, NM(1344), SITE(129148))) * 1.6) - 0.25))}; call(G.clamp13_3851, undefined, t196422, uint32_t(1)); })) * top3_88889); (t196423 * (G.G12_3850 / 2.0)); }) * q2_88890) * (fl_88888 - q2_88890)), num(wb_88886)) : 0.0));
}
// a2 115864
double f14868(Value q2_89188, Value l_89185, Value X_89182, Value H6_89186) { 
return ({ Value t197338 = ({ const Value t197335 = l_89185; ({ const Value t197336[] = {X_89182, q2_89188}; invoke(t197335, NM(54), SITE(129800), t197336, uint32_t(2)); }); }); Jmin(num(t197338), num(({ Value t197337 = add(H6_89186, Value(5.0)); add(t197337, Value(((num(q2_89188) - 45.0) * 1.05))); }))); });
}
// F7 116357
Value f14931(Value c2_89640, double l_89641, double r__89642, double e_89643, double k_89635, double i_89632, Value n3_89633) { 
return made(SHAPE(2071), {({ const Value t198165 = c2_89640; ({ const Value t198166[] = {Value(function(w14932, "", 1, {Value(k_89635)}, 2))}; invoke(t198165, NM(16), SITE(130415), t198166, uint32_t(1)); }); }), Value(0.8), Value(l_89641), Value(r__89642), Value(((num(add(Value((((i_89632 + 90000.0) * 64.0) + 40.0)), n3_89633)) * 2.0) + e_89643))});
}
// function 116384
Value w14948(const Call& c) { (void)c;     Value a2_89714 = c[0]; Value b_89715 = c[1]; 
return Value(({ Value t198635 = get(a2_89714, NM(78), SITE(130863)); (num(t198635) - num(get(b_89715, NM(78), SITE(130864)))); }));
}
// function 116392
Value w14952(const Call& c) { (void)c;     Value g_89722 = c[0]; 
return Value(less(get(g_89722, NM(139), SITE(130871)), Value(420.0), 2));
}
// function 116947
Value w15046(const Call& c) { (void)c;   const Value X_90176 = c.fn->held_()[0];  Value q2_90181 = c[0]; 
return Value((less(X_90176, get(q2_90181, NM(78), SITE(131465)), 1) && less(X_90176, get(q2_90181, NM(76), SITE(131466)), 0)));
}
// Q6 117013
Value f15068(Value X_90258, double off3_90259, Value h4_90260, Value C6_90212, Value at15_90204, Value o_90245, Value side7_90224, Box* gb_90240, Value g_90238, Box* ga_90239, Value to2_90241) { 
Value p_90261 = ({ const Value t199511[] = {X_90258}; call(C6_90212, undefined, t199511, uint32_t(1)); }); Value u_90262 = f15065(X_90258, gb_90240, g_90238, ga_90239);
return ({ const Value t199512[] = {p_90261, ({ Value t199514 = ({ const Value t199513[] = {p_90261}; call(o_90245, undefined, t199513, uint32_t(1)); }); add(t199514, Value((num(side7_90224) * off3_90259))); }), Value(({ Value t199516 = ({ Value t199515 = get(p_90261, NM(221), SITE(131636)); add(t199515, Value((num(add(h4_90260, Value(f15067(X_90258, g_90238, to2_90241)))) * num(u_90262)))); }); (num(t199516) - (less(u_90262, Value(0.999), 0) ? (0.3 * (1.0 - num(u_90262))) : 0.0)); }))}; call(at15_90204, undefined, t199512, uint32_t(3)); });
}
// hang 117165
Value w15093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90453 = c[0]; Value S03_90454 = c[1]; Value S110_90455 = c[2]; Value tun_90456 = c[3]; Value all6_90457 = c[4]; 
Value w_90458 = get(self, NM(4), SITE(131853)); Value st4_90459 = get(self, NM(152), SITE(131854)); Value sd_90460 = get(w_90458, NM(137), SITE(131855));
for (Walk t199753(listed({Value((-1.0)), Value(1.0)})); t199753.next();) { Value side7_90461 = t199753.now();
(void)({ const Value t199754 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t199755[] = {Value(function(w15094, "", 2, {S03_90454, S110_90455, side7_90461, sd_90460, tun_90456, out10_90453, st4_90459, all6_90457, self}, 2))}; invoke(t199754, NM(21), SITE(131856), t199755, uint32_t(1)); }); });
}
return undefined;
}
// function 117371
Value w15123(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value K_90668 = c[0]; 
return (truthy(get(i_90627, NM(549), SITE(132763))) ? ({ const Value t200524 = K_90668; ({ const Value t200525[] = {get(i_90627, NM(141), SITE(132759))}; invoke(t200524, NM(1404), SITE(132760), t200525, uint32_t(1)); }); }) : ({ const Value t200526 = K_90668; ({ const Value t200527[] = {get(i_90627, NM(141), SITE(132761)), Value(function(w15124, "", 0, {}, 2))}; invoke(t200526, NM(407), SITE(132762), t200527, uint32_t(2)); }); }));
}
// herd 118205
Value w15209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91261 = c[0]; 
bool first3_91262 = !truthy(get(self, NM(3312), SITE(133934))); Value F7_91263 = ({ const Value t201587 = self; Value t201586 = get(t201587, NM(3312), SITE(133935)); if (!truthy(t201586)) { t201586 = construct(global(NM(423), SITE(133937)), nullptr, uint32_t(0)); set(t201587, NM(3312), t201586, SITE(133936)); } t201586; });
for (Walk t201588(({ const Value t201589 = F7_91263; invoke(t201589, NM(1333), SITE(133938), nullptr, uint32_t(0)); })); t201588.next();) { Value e_91264 = t201588.now();
(void)({ const double t201590 = 0.0; set(e_91264, NM(132), Value(t201590), SITE(133939)); t201590; });
}
(void)({ const Value t201591 = get(q2_91261, NM(1292), SITE(133940)); set(self, NM(1292), t201591, SITE(133941)); t201591; });
(void)({ const Value t201592 = get(q2_91261, NM(2954), SITE(133942)); ({ const Value t201593[] = {Value(function(w15210, "", 2, {F7_91263, q2_91261, Value(first3_91262), self}, 2))}; invoke(t201592, NM(21), SITE(133943), t201593, uint32_t(1)); }); });
(void)({ const Value t201594 = null; set(q2_91261, NM(2954), t201594, SITE(133944)); t201594; });
return undefined;
}
// draw 118323
Value w15215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91303 = c[0]; const Value t201823 = c[1]; needObject(t201823); Value yaw_91304 = get(t201823, NM(767), SITE(134176)); Value f3_91305 = get(t201823, NM(202), SITE(134177)); Value w_91306 = get(t201823, NM(4), SITE(134178)); Value h4_91307 = get(t201823, NM(203), SITE(134179)); Value yh_91308 = get(t201823, NM(776), SITE(134180)); Value t201824 = get(t201823, NM(565), SITE(134181)); if (t201824.undef()) t201824 = Value(0.0); Value roll4_91309 = t201824; Value t201825 = get(t201823, NM(620), SITE(134182)); if (t201825.undef()) t201825 = Value(0.0); Value mid5_91310 = t201825; Value hor_91311 = get(t201823, NM(303), SITE(134183)); Value t201826 = get(t201823, NM(1366), SITE(134184)); if (t201826.undef()) t201826 = Value(0.0); Value mist5_91312 = t201826; Value t201827 = get(t201823, NM(154), SITE(134185)); if (t201827.undef()) t201827 = Value(0.0); Value time_91313 = t201827; Value t201828 = get(t201823, NM(224), SITE(134186)); if (t201828.undef()) t201828 = Value(0.0); Value dark5_91314 = t201828; Value t201829 = get(t201823, NM(199), SITE(134187)); if (t201829.undef()) t201829 = Value(1.0); Value clear2_91315 = t201829; 
(void)({ const double t201830 = std::atan(((num(w_91306) / 2.0) / num(f3_91305))); set(self, NM(371), Value(t201830), SITE(134188)); t201830; });
const Value t201831 = listOf(get(self, NM(164), SITE(134189))); Value p_91316 = element(t201831, 0.0); Value q2_91317 = element(t201831, 1.0);
Value A3_91320 = ({ Value t201833; t201833 = ({ const Value t201834 = p_91316; if (t201834.none()) goto L201832; get(t201834, NM(153), SITE(134190)); }); L201832: t201833; }); Value B13_91321 = ({ Value t201836; t201836 = ({ const Value t201837 = q2_91317; if (t201837.none()) goto L201835; get(t201837, NM(153), SITE(134191)); }); L201835: t201836; });
if (!truthy(A3_91320)) {
return Value(false);
}
Value g_91322 = get(gl_91303, NM(266), SITE(134192)); Value lean5_91323 = listed({Value(std::sin(num(roll4_91309))), Value(std::cos(num(roll4_91309))), Value((num(w_91306) / num(h4_91307))), mid5_91310});
(void)({ const Value t201838 = g_91322; ({ const Value t201839[] = {get(g_91322, NM(3319), SITE(134193))}; invoke(t201838, NM(1899), SITE(134194), t201839, uint32_t(1)); }); });
(void)({ const Value t201840 = g_91322; ({ const Value t201841[] = {get(g_91322, NM(1736), SITE(134195))}; invoke(t201840, NM(1899), SITE(134196), t201841, uint32_t(1)); }); });
(void)({ const Value t201842 = gl_91303; ({ const Value t201843[] = {A3_91320, Value(0.0)}; invoke(t201842, NM(1063), SITE(134197), t201843, uint32_t(2)); }); });
(void)({ const Value t201844 = gl_91303; ({ const Value t201845[] = {({ const Value t201846 = B13_91321; truthy(t201846) ? t201846 : A3_91320; }), Value(1.0)}; invoke(t201844, NM(1063), SITE(134198), t201845, uint32_t(2)); }); });
(void)({ const Value t201847 = gl_91303; ({ const Value t201848[] = {TX(1597), made(SHAPE(2117), {Value(0.0), Value(1.0), (truthy(B13_91321) ? get(self, NM(153), SITE(134199)) : Value(0.0)), f15216(p_91316, yaw_91304), f15216((truthy(B13_91321) ? q2_91317 : p_91316), yaw_91304), listed({Value(f15217(p_91316)), Value(f15217((truthy(B13_91321) ? q2_91317 : p_91316)))}), listed({Value(((num(w_91306) / 2.0) / num(f3_91305))), Value(((num(h4_91307) / 2.0) / num(f3_91305))), Value((1.0 - ((2.0 * num(yh_91308)) / num(h4_91307))))}), hor_91311, listed({Value((1.0 - ((2.0 * num(yh_91308)) / num(h4_91307)))), mist5_91312}), lean5_91323})}; invoke(t201847, NM(760), SITE(134200), t201848, uint32_t(2)); }); });
(void)({ const Value t201849 = g_91322; ({ const Value t201850[] = {get(get(gl_91303, NM(1663), SITE(134201)), NM(188), SITE(134202))}; invoke(t201849, NM(3320), SITE(134203), t201850, uint32_t(1)); }); });
(void)({ const Value t201851 = g_91322; ({ const Value t201852[] = {get(g_91322, NM(3321), SITE(134204)), Value(0.0), Value(4.0)}; invoke(t201851, NM(3322), SITE(134205), t201852, uint32_t(3)); }); });
(void)({ const Value t201853 = g_91322; ({ const Value t201854[] = {get(g_91322, NM(1736), SITE(134206))}; invoke(t201853, NM(1737), SITE(134207), t201854, uint32_t(1)); }); });
(void)({ const Value t201855 = g_91322; ({ const Value t201856[] = {get(g_91322, NM(3330), SITE(134208)), get(g_91322, NM(3331), SITE(134209)), get(g_91322, NM(3332), SITE(134210)), get(g_91322, NM(3330), SITE(134211))}; invoke(t201855, NM(3333), SITE(134212), t201856, uint32_t(4)); }); });
Value see3_91324 = made(SHAPE(2118), {listed({Value(((num(w_91306) / 2.0) / num(f3_91305))), Value(((num(h4_91307) / 2.0) / num(f3_91305))), Value((1.0 - ((2.0 * num(yh_91308)) / num(h4_91307))))}), hor_91311, listed({Value((1.0 - ((2.0 * num(yh_91308)) / num(h4_91307)))), mist5_91312}), lean5_91323});
if (truthy(({ Value t201858; t201858 = ({ const Value t201859 = get(self, NM(3312), SITE(134213)); if (t201859.none()) goto L201857; get(t201859, NM(198), SITE(134214)); }); L201857: t201858; }))) {
{
Value net4_91327 = ({ const Value t201861 = self; Value t201860 = get(t201861, NM(1315), SITE(134215)); if (!truthy(t201860)) { t201860 = ({ const Value t201862 = Value(function(w15218, "", 0, {gl_91303}, 2)); call(t201862, undefined, nullptr, uint32_t(0)); }); set(t201861, NM(1315), t201860, SITE(134216)); } t201860; });
(void)({ const Value t201863 = gl_91303; ({ const Value t201864[] = {TX(7110), ({ Obj* t201865 = object(3); copyInto(t201865, see3_91324); t201865->put(NM(126), Value(0.0)); t201865->put(NM(127), Value(1.0)); Value{t201865}; })}; invoke(t201863, NM(760), SITE(134217), t201864, uint32_t(2)); }); });
for (Walk t201866(({ const Value t201869 = ({ Arr* t201867 = array(1); spread(t201867, ({ const Value t201868 = get(self, NM(3312), SITE(134218)); invoke(t201868, NM(1333), SITE(134219), nullptr, uint32_t(0)); })); Value{t201867}; }); ({ const Value t201870[] = {Value(function(w15219, "", 2, {}, 2))}; invoke(t201869, NM(68), SITE(134220), t201870, uint32_t(1)); }); })); t201866.next();) { Value e_91333 = t201866.now();
{
Value d_91334 = ({ const Value t201871[] = {Value((num(get(e_91333, NM(1425), SITE(134221))) - num(yaw_91304)))}; call(G.wrap_3990, undefined, t201871, uint32_t(1)); }); double g1_91335 = (0.8 + (0.2 * num(get(e_91333, NM(1015), SITE(134222))))); double wide4_91336 = (({ Value t201872 = get(e_91333, NM(4), SITE(134223)); (num(t201872) / num(get(e_91333, NM(139), SITE(134224)))); }) * g1_91335); double o_91337 = (({ Value t201873 = get(e_91333, NM(143), SITE(134225)); (num(t201873) * num(get(e_91333, NM(1015), SITE(134226)))); }) * num(clear2_91315));
if (((o_91337 < 0.004) || less(Value((std::fabs(num(d_91334)) - (wide4_91336 / 2.0))), add(get(self, NM(371), SITE(134227)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t201874 = gl_91303; ({ const Value t201875[] = {get(e_91333, NM(153), SITE(134228)), Value(0.0)}; invoke(t201874, NM(1063), SITE(134229), t201875, uint32_t(2)); }); });
(void)({ const Value t201876 = gl_91303; ({ const Value t201877[] = {({ const Value t201878 = get(e_91333, NM(3324), SITE(134230)); truthy(t201878) ? t201878 : get(e_91333, NM(153), SITE(134231)); }), Value(1.0)}; invoke(t201876, NM(1063), SITE(134232), t201877, uint32_t(2)); }); });
(void)({ const Value t201879 = gl_91303; ({ const Value t201880[] = {TX(7110), made(SHAPE(2119), {listed({d_91334, Value(({ Value t201881 = get(e_91333, NM(1233), SITE(134233)); (num(t201881) / num(get(e_91333, NM(139), SITE(134234)))); })), Value(wide4_91336), Value((({ Value t201882 = get(e_91333, NM(203), SITE(134235)); (num(t201882) / num(get(e_91333, NM(139), SITE(134236)))); }) * g1_91335))}), get(e_91333, NM(265), SITE(134237)), Value(o_91337), (truthy(get(e_91333, NM(1211), SITE(134239))) ? ({ const Value t201883 = self; ({ const Value t201884[] = {e_91333, time_91313, dark5_91314}; invoke(t201883, NM(3238), SITE(134238), t201884, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t201879, NM(760), SITE(134240), t201880, uint32_t(2)); }); });
(void)({ const Value t201885 = gl_91303; ({ const Value t201886[] = {net4_91327}; invoke(t201885, NM(334), SITE(134241), t201886, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t201887 = get(p_91316, NM(203), SITE(134242)); !truthy(t201887) ? t201887 : Value(less(clear2_91315, Value(0.01), 1)); }))) {
{
Value q22_91340 = (truthy(({ Value t201889; t201889 = ({ const Value t201890 = q2_91317; if (t201890.none()) goto L201888; get(t201890, NM(203), SITE(134243)); }); L201888: t201889; })) ? q2_91317 : p_91316);
(void)({ const Value t201891 = gl_91303; ({ const Value t201892[] = {get(p_91316, NM(203), SITE(134244)), Value(0.0)}; invoke(t201891, NM(1063), SITE(134245), t201892, uint32_t(2)); }); });
(void)({ const Value t201893 = gl_91303; ({ const Value t201894[] = {get(q22_91340, NM(203), SITE(134246)), Value(1.0)}; invoke(t201893, NM(1063), SITE(134247), t201894, uint32_t(2)); }); });
(void)({ const Value t201895 = gl_91303; ({ const Value t201896[] = {TX(8133), ({ Obj* t201897 = object(8); copyInto(t201897, see3_91324); t201897->put(NM(126), Value(0.0)); t201897->put(NM(127), Value(1.0)); t201897->put(NM(153), (truthy(q2_91317) ? get(self, NM(153), SITE(134248)) : Value(0.0))); t201897->put(NM(2402), f15220(p_91316, yaw_91304)); t201897->put(NM(3328), f15220(q22_91340, yaw_91304)); t201897->put(NM(3329), listed({Value(f15221(p_91316)), Value(f15221(q22_91340))})); t201897->put(NM(199), clear2_91315); Value{t201897}; })}; invoke(t201895, NM(760), SITE(134249), t201896, uint32_t(2)); }); });
(void)({ const Value t201898 = g_91322; ({ const Value t201899[] = {get(get(gl_91303, NM(1663), SITE(134250)), NM(188), SITE(134251))}; invoke(t201898, NM(3320), SITE(134252), t201899, uint32_t(1)); }); });
(void)({ const Value t201900 = g_91322; ({ const Value t201901[] = {get(g_91322, NM(3321), SITE(134253)), Value(0.0), Value(4.0)}; invoke(t201900, NM(3322), SITE(134254), t201901, uint32_t(3)); }); });
}
}
return Value(true);
}
// N4 119752
Value w15276(const Call& c) { (void)c;     Value v_91545 = c[0]; 
return Value(num(({ const Value t202251 = v_91545; ({ const Value t202252[] = {Value(2.0)}; invoke(t202251, NM(195), SITE(134485), t202252, uint32_t(1)); }); })));
}
// bigear 120568
Value w15347(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91754 = c[0]; Value x_91755 = c[1]; Value y_91756 = c[2]; Value w_91757 = c[3]; Value h4_91758 = c[4]; Value back5_91759 = c[5]; Value t202925 = c[6]; if (t202925.undef()) t202925 = Value(6.0); Value arm3_91760 = t202925; 
(void)({ const Value t202926 = P15_91754; ({ const Value t202927[] = {glue({TX(260), Value((num(x_91755) - 6.0)), TX(1), add(y_91756, Value((num(h4_91758) * 0.42))), TX(241), add(add(x_91755, arm3_91760), Value(3.0)), TX(1), add(y_91756, Value((num(h4_91758) * 0.42)))}), Value(2.6), TX(2581), Value(1.0)}; invoke(t202926, NM(570), SITE(134691), t202927, uint32_t(4)); }); });
(void)({ const Value t202928 = P15_91754; ({ const Value t202929[] = {glue({TX(260), Value((num(x_91755) - 6.0)), TX(1), Value((num(y_91756) - (num(h4_91758) * 0.42))), TX(241), add(add(x_91755, arm3_91760), Value(3.0)), TX(1), Value((num(y_91756) - (num(h4_91758) * 0.4)))}), Value(2.2), TX(2581), Value(1.0)}; invoke(t202928, NM(570), SITE(134692), t202929, uint32_t(4)); }); });
Value d_91761 = ({ const Value t202930[] = {add(x_91755, arm3_91760), Value((num(y_91756) - (num(h4_91758) / 2.0))), add(add(x_91755, arm3_91760), w_91757), add(y_91756, Value((num(h4_91758) / 2.0))), Value(4.0)}; call(G.bx2_4025, undefined, t202930, uint32_t(5)); });
(void)({ const Value t202931 = P15_91754; ({ const Value t202932[] = {d_91761, TX(2581)}; invoke(t202931, NM(127), SITE(134693), t202932, uint32_t(2)); }); });
if (truthy(back5_91759)) {
{
(void)({ const Value t202933 = P15_91754; ({ const Value t202934[] = {({ const Value t202935[] = {add(add(x_91755, arm3_91760), Value(2.0)), Value((num(y_91756) - (num(h4_91758) * 0.12))), Value((num(add(add(x_91755, arm3_91760), w_91757)) - 2.0)), Value((num(add(y_91756, Value((num(h4_91758) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx2_4025, undefined, t202935, uint32_t(5)); }), Value((num(y_91756) - (num(h4_91758) * 0.12))), add(y_91756, Value((num(h4_91758) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t202933, NM(1869), SITE(134694), t202934, uint32_t(4)); }); });
(void)({ const Value t202936 = P15_91754; ({ const Value t202937[] = {({ const Value t202938[] = {add(add(x_91755, arm3_91760), Value(2.0)), Value(((num(y_91756) - (num(h4_91758) / 2.0)) + 2.4)), Value((num(add(add(x_91755, arm3_91760), w_91757)) - 2.0)), Value((num(y_91756) - (num(h4_91758) * 0.16))), Value(2.0)}; call(G.bx2_4025, undefined, t202938, uint32_t(5)); }), Value((num(y_91756) - (num(h4_91758) / 2.0))), Value((num(y_91756) - (num(h4_91758) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t202936, NM(1869), SITE(134695), t202937, uint32_t(4)); }); });
}
} else {
(void)({ const Value t202939 = P15_91754; ({ const Value t202940[] = {d_91761, Value((num(y_91756) - (num(h4_91758) / 2.0))), add(y_91756, Value((num(h4_91758) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t202939, NM(1869), SITE(134696), t202940, uint32_t(4)); }); });
}
return undefined;
}
// back 121716
Value w15432(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91951 = c[0]; 
(void)({ const Value t204335[] = {P15_91951, TX(9134)}; call(G.line5_4048, undefined, t204335, uint32_t(2)); });
(void)({ const Value t204336[] = {P15_91951, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(9019), Value(true), Value(2.4)}; call(G.lam_7252, undefined, t204336, uint32_t(5)); });
(void)({ const Value t204337 = P15_91951; ({ const Value t204338[] = {({ const Value t204339[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_4027, undefined, t204339, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t204337, NM(202), SITE(135085), t204338, uint32_t(3)); }); });
(void)({ const Value t204340[] = {P15_91951, Value(77.0)}; call(G.keip_4096, undefined, t204340, uint32_t(2)); });
(void)({ const Value t204341 = P15_91951; ({ const Value t204342[] = {({ const Value t204343[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx2_4025, undefined, t204343, uint32_t(5)); }), TX(2581)}; invoke(t204341, NM(202), SITE(135086), t204342, uint32_t(2)); }); });
(void)({ const Value t204344 = P15_91951; ({ const Value t204345[] = {TX(362), ({ const Value t204346[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx2_4025, undefined, t204346, uint32_t(5)); })}; invoke(t204344, NM(287), SITE(135087), t204345, uint32_t(2)); }); });
(void)({ const Value t204347 = P15_91951; ({ const Value t204348[] = {({ const Value t204349[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx2_4025, undefined, t204349, uint32_t(5)); }), TX(8997)}; invoke(t204347, NM(127), SITE(135088), t204348, uint32_t(2)); }); });
return undefined;
}
// TR 121951
Value w15446(const Call& c) { Globals& G = *now_; (void)c;     Value t204520 = c[0]; if (t204520.undef()) t204520 = Value(127.5); Value x_91982 = t204520; Value t204521 = c[1]; if (t204521.undef()) t204521 = Value(400.0); Value h4_91983 = t204521; Value t204522 = c[2]; if (t204522.undef()) t204522 = Value(118.0); Value y_91984 = t204522; Value t204523 = c[3]; if (t204523.undef()) t204523 = Value(3.0); Value r_91985 = t204523; 
return ({ const Value t204524[] = {listed({Value((num(x_91982) - 2.0)), y_91984}), listed({x_91982, add(y_91984, Value(2.0)), Value(2.0)}), listed({x_91982, Value((num(h4_91983) - 2.0)), r_91985}), listed({Value((num(x_91982) - 4.0)), h4_91983, r_91985}), listed({Value(0.0), h4_91983})}; call(G.sec_4028, undefined, t204524, uint32_t(5)); });
}
// nose 122364
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92049 = c[0]; 
(void)({ const Value t204832 = P15_92049; ({ const Value t204833[] = {({ const Value t204834[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx2_4025, undefined, t204834, uint32_t(4)); }), TX(242), Value(0.3)}; invoke(t204832, NM(202), SITE(135223), t204833, uint32_t(3)); }); });
(void)({ const Value t204835[] = {P15_92049, Value(100.0), Value(312.0), TX(365)}; call(G.tops_4104, undefined, t204835, uint32_t(4)); });
(void)f4945(P15_92049, made(SHAPE(2130), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w15477, "lamps", 1, {}, 0))}));
(void)({ const Value t204836 = P15_92049; ({ const Value t204837[] = {({ const Value t204838[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_4027, undefined, t204838, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t204836, NM(204), SITE(135224), t204837, uint32_t(4)); }); });
(void)({ const Value t204839 = P15_92049; ({ const Value t204840[] = {({ const Value t204841[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx2_4025, undefined, t204841, uint32_t(5)); }), TX(365), Value(0.9)}; invoke(t204839, NM(202), SITE(135225), t204840, uint32_t(3)); }); });
return undefined;
}
// nose 124346
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92462 = c[0]; 
(void)({ const Value t207195 = P15_92462; ({ const Value t207196[] = {({ const Value t207197[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx2_4025, undefined, t207197, uint32_t(5)); }), TX(2619)}; invoke(t207195, NM(202), SITE(136050), t207196, uint32_t(2)); }); });
(void)({ const Value t207198 = P15_92462; ({ const Value t207199[] = {({ const Value t207200[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx2_4025, undefined, t207200, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t207198, NM(266), SITE(136051), t207199, uint32_t(4)); }); });
(void)({ Value t207202 = ({ const Value t207201[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx2_4025, undefined, t207201, uint32_t(5)); }); f4912(P15_92462, t207202, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t207203 = P15_92462; ({ const Value t207204[] = {TX(1937), ({ const Value t207205[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx2_4025, undefined, t207205, uint32_t(5)); })}; invoke(t207203, NM(287), SITE(136052), t207204, uint32_t(2)); }); });
(void)({ const Value t207206 = P15_92462; ({ const Value t207207[] = {({ const Value t207208[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx2_4025, undefined, t207208, uint32_t(5)); }), TX(2632), Value(0.9)}; invoke(t207206, NM(202), SITE(136053), t207207, uint32_t(3)); }); });
return undefined;
}
// face 124567
Value w15641(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92500 = c[0]; 
(void)({ const Value t207429 = P15_92500; ({ const Value t207430[] = {({ const Value t207431[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx2_4025, undefined, t207431, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207429, NM(202), SITE(136114), t207430, uint32_t(3)); }); });
return undefined;
}
// dash 124912
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92590 = c[0]; 
(void)({ const Value t207898 = P15_92590; ({ const Value t207899[] = {({ const Value t207900[] = {TX(9412)}; call(G.s_4156, undefined, t207900, uint32_t(1)); }), TX(2581)}; invoke(t207898, NM(202), SITE(136270), t207899, uint32_t(2)); }); });
(void)({ const Value t207901 = P15_92590; ({ const Value t207902[] = {({ const Value t207903[] = {TX(9413)}; call(G.s_4156, undefined, t207903, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t207901, NM(266), SITE(136271), t207902, uint32_t(4)); }); });
(void)({ const Value t207904 = P15_92590; ({ const Value t207905[] = {({ const Value t207906[] = {TX(9414)}; call(G.s_4156, undefined, t207906, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t207904, NM(202), SITE(136272), t207905, uint32_t(2)); }); });
(void)({ const Value t207907 = P15_92590; ({ const Value t207908[] = {({ const Value t207909[] = {TX(9414)}; call(G.s_4156, undefined, t207909, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t207907, NM(266), SITE(136273), t207908, uint32_t(4)); }); });
(void)({ const Value t207910 = P15_92590; ({ const Value t207911[] = {({ const Value t207912[] = {TX(9415)}; call(G.s_4156, undefined, t207912, uint32_t(1)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t207910, NM(204), SITE(136274), t207911, uint32_t(4)); }); });
(void)({ const Value t207913 = P15_92590; ({ const Value t207914[] = {({ const Value t207915[] = {TX(9416)}; call(G.s_4156, undefined, t207915, uint32_t(1)); }), TX(2619)}; invoke(t207913, NM(202), SITE(136275), t207914, uint32_t(2)); }); });
for (Walk t207916(listed({Value(28.6), Value(51.8)})); t207916.next();) { Value a2_92592 = t207916.now();
{
(void)({ const Value t207917 = P15_92590; ({ const Value t207918[] = {({ const Value t207919[] = {glue({a2_92592, TX(9417), add(a2_92592, Value(21.8)), TX(9417), add(a2_92592, Value(21.2)), TX(9418), add(a2_92592, Value(1.0)), TX(9419)})}; call(G.s_4156, undefined, t207919, uint32_t(1)); }), TX(242)}; invoke(t207917, NM(202), SITE(136276), t207918, uint32_t(2)); }); });
{ double y_92593 = (-34.2);
for (; (y_92593 > (-41.0)); (void)(y_92593 = (y_92593 - 2.0))) {
(void)({ const Value t207921 = P15_92590; ({ const Value t207922[] = {glue({TX(260), add(a2_92592, Value(0.8)), TX(1), Value(y_92593), TX(241), add(a2_92592, Value(21.0)), TX(1), Value(y_92593)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t207921, NM(204), SITE(136277), t207922, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t207923 = P15_92590; ({ const Value t207924[] = {({ const Value t207925[] = {TX(9420)}; call(G.s_4156, undefined, t207925, uint32_t(1)); }), TX(242)}; invoke(t207923, NM(202), SITE(136278), t207924, uint32_t(2)); }); });
(void)({ const Value t207926 = P15_92590; ({ const Value t207927[] = {({ const Value t207928[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_4160, undefined, t207928, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t207926, NM(202), SITE(136279), t207927, uint32_t(2)); }); });
(void)({ const Value t207929 = P15_92590; ({ const Value t207930[] = {({ const Value t207931[] = {TX(9421)}; call(G.s_4156, undefined, t207931, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t207929, NM(202), SITE(136280), t207930, uint32_t(2)); }); });
(void)({ const Value t207932 = P15_92590; ({ const Value t207933[] = {({ const Value t207934[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring4_4159, undefined, t207934, uint32_t(3)); }), TX(2619)}; invoke(t207932, NM(202), SITE(136281), t207933, uint32_t(2)); }); });
(void)({ const Value t207935 = P15_92590; ({ const Value t207936[] = {({ const Value t207937[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring4_4159, undefined, t207937, uint32_t(3)); }), TX(242)}; invoke(t207935, NM(202), SITE(136282), t207936, uint32_t(2)); }); });
for (Walk t207938(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t207938.next();) { Value y_92594 = t207938.now();
(void)({ const Value t207939 = P15_92590; ({ const Value t207940[] = {glue({TX(260), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_92594, Value(34.0))), 2.0))))), TX(1), y_92594, TX(9422), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_92594, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t207939, NM(204), SITE(136283), t207940, uint32_t(4)); }); });
}
Value F7_92591 = ({ const Value t207941[] = {TX(9423)}; call(G.m_4157, undefined, t207941, uint32_t(1)); });
(void)({ const Value t207942 = P15_92590; ({ const Value t207943[] = {F7_92591, TX(2581)}; invoke(t207942, NM(202), SITE(136284), t207943, uint32_t(2)); }); });
(void)({ const Value t207944 = P15_92590; ({ const Value t207945[] = {F7_92591, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t207944, NM(266), SITE(136285), t207945, uint32_t(4)); }); });
(void)({ const Value t207946 = P15_92590; ({ const Value t207947[] = {F7_92591, Value(0.4), TX(242), Value(0.6)}; invoke(t207946, NM(204), SITE(136286), t207947, uint32_t(4)); }); });
(void)({ const Value t207948 = P15_92590; ({ const Value t207949[] = {({ const Value t207950[] = {TX(9424)}; call(G.s_4156, undefined, t207950, uint32_t(1)); }), TX(242)}; invoke(t207948, NM(127), SITE(136287), t207949, uint32_t(2)); }); });
(void)({ const Value t207951 = P15_92590; ({ const Value t207952[] = {({ const Value t207953[] = {TX(9425)}; call(G.s_4156, undefined, t207953, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t207951, NM(202), SITE(136288), t207952, uint32_t(2)); }); });
(void)({ const Value t207954 = P15_92590; ({ const Value t207955[] = {({ const Value t207956[] = {TX(9426)}; call(G.s_4156, undefined, t207956, uint32_t(1)); }), TX(242)}; invoke(t207954, NM(202), SITE(136289), t207955, uint32_t(2)); }); });
(void)({ const Value t207957 = P15_92590; ({ const Value t207958[] = {({ const Value t207959[] = {TX(9427)}; call(G.s_4156, undefined, t207959, uint32_t(1)); }), TX(242)}; invoke(t207957, NM(202), SITE(136290), t207958, uint32_t(2)); }); });
(void)({ const Value t207960 = P15_92590; ({ const Value t207961[] = {({ const Value t207962[] = {TX(9428)}; call(G.s_4156, undefined, t207962, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t207960, NM(202), SITE(136291), t207961, uint32_t(2)); }); });
return undefined;
}
// draw 126614
Value w15727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93007 = c[0]; 
(void)({ const Value t211420 = P15_93007; ({ const Value t211421[] = {({ const Value t211422[] = {TX(10121)}; call(G.s_4156, undefined, t211422, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t211420, NM(202), SITE(137497), t211421, uint32_t(2)); }); });
(void)({ const Value t211423 = P15_93007; ({ const Value t211424[] = {({ const Value t211425[] = {TX(10121)}; call(G.s_4156, undefined, t211425, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t211423, NM(266), SITE(137498), t211424, uint32_t(4)); }); });
(void)({ const Value t211426 = P15_93007; ({ const Value t211427[] = {({ const Value t211428[] = {TX(10122)}; call(G.s_4156, undefined, t211428, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t211426, NM(204), SITE(137499), t211427, uint32_t(4)); }); });
(void)({ const Value t211429 = P15_93007; ({ const Value t211430[] = {TX(10123), Value(0.4), TX(242), Value(0.7)}; invoke(t211429, NM(570), SITE(137500), t211430, uint32_t(4)); }); });
(void)({ const Value t211431 = P15_93007; ({ const Value t211432[] = {TX(10124), Value(0.4), TX(242), Value(0.7)}; invoke(t211431, NM(204), SITE(137501), t211432, uint32_t(4)); }); });
(void)({ const Value t211433 = P15_93007; ({ const Value t211434[] = {({ const Value t211435[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4159, undefined, t211435, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211433, NM(202), SITE(137502), t211434, uint32_t(2)); }); });
(void)({ const Value t211436 = P15_93007; ({ const Value t211437[] = {({ const Value t211438[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring4_4159, undefined, t211438, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t211436, NM(204), SITE(137503), t211437, uint32_t(4)); }); });
(void)({ const Value t211439 = P15_93007; ({ const Value t211440[] = {({ const Value t211441[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring4_4159, undefined, t211441, uint32_t(3)); }), TX(242)}; invoke(t211439, NM(202), SITE(137504), t211440, uint32_t(2)); }); });
(void)({ const Value t211442 = P15_93007; ({ const Value t211443[] = {({ const Value t211444[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring4_4159, undefined, t211444, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t211442, NM(266), SITE(137505), t211443, uint32_t(4)); }); });
{ double q2_93009 = 0.0;
for (; (q2_93009 < 6.0); (q2_93009 = (q2_93009 + 1.0))) {
{
double a2_93010 = ((((q2_93009 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t211446 = P15_93007; ({ const Value t211447[] = {({ const Value t211448[] = {Value((std::cos(a2_93010) * 4.5)), Value((std::sin(a2_93010) * 4.5)), Value(0.36)}; call(G.ring4_4159, undefined, t211448, uint32_t(3)); }), TX(2619), Value(0.8)}; invoke(t211446, NM(202), SITE(137506), t211447, uint32_t(3)); }); });
}
} }
Value R5_93008 = ({ const Value t211449[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4159, undefined, t211449, uint32_t(3)); });
(void)({ const Value t211450 = P15_93007; ({ const Value t211451[] = {R5_93008, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t211450, NM(204), SITE(137507), t211451, uint32_t(4)); }); });
(void)({ const Value t211452 = P15_93007; ({ const Value t211453[] = {({ const Value t211454[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring4_4159, undefined, t211454, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t211452, NM(204), SITE(137508), t211453, uint32_t(4)); }); });
(void)({ const Value t211455 = P15_93007; ({ const Value t211456[] = {({ const Value t211457[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4159, undefined, t211457, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t211455, NM(204), SITE(137509), t211456, uint32_t(4)); }); });
return undefined;
}
// ov3 126946
Value w15749(const Call& c) { (void)c;     Value x_93124 = c[0]; Value y_93125 = c[1]; Value a2_93126 = c[2]; Value t212080 = c[3]; if (t212080.undef()) t212080 = a2_93126; Value b_93127 = t212080; 
return glue({TX(260), Value((num(x_93124) - num(a2_93126))), TX(1), y_93125, TX(9003), a2_93126, TX(1), b_93127, TX(2665), Value((2.0 * num(a2_93126))), TX(9004), a2_93126, TX(1), b_93127, TX(2665), Value(((-2.0) * num(a2_93126))), TX(6765)});
}
// front 128334
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93469 = c[0]; 
(void)({ const Value t214989 = P15_93469; ({ const Value t214990[] = {({ const Value t214991[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_4186, undefined, t214991, uint32_t(4)); }), TX(242)}; invoke(t214989, NM(202), SITE(138682), t214990, uint32_t(2)); }); });
(void)({ const Value t214992 = P15_93469; ({ const Value t214993[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t214992, NM(719), SITE(138683), t214993, uint32_t(3)); }); });
Value b_93470 = ({ const Value t214994[] = {TX(10795)}; call(G.half2_4181, undefined, t214994, uint32_t(1)); });
(void)({ const Value t214995[] = {P15_93469, b_93470, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_4188, undefined, t214995, uint32_t(6)); });
(void)({ const Value t214996 = P15_93469; ({ const Value t214997[] = {({ const Value t214998[] = {TX(10796)}; call(G.half2_4181, undefined, t214998, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.25), TX(289), Value(0.08)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t214996, NM(266), SITE(138684), t214997, uint32_t(4)); }); });
(void)({ const Value t214999 = P15_93469; ({ const Value t215000[] = {({ const Value t215001[] = {TX(10797)}; call(G.arch2_4182, undefined, t215001, uint32_t(1)); }), Value(0.7), TX(363), Value(0.55)}; invoke(t214999, NM(204), SITE(138685), t215000, uint32_t(4)); }); });
(void)({ const Value t215002[] = {P15_93469, ({ const Value t215003[] = {TX(10798)}; call(G.half2_4181, undefined, t215003, uint32_t(1)); }), ({ const Value t215004[] = {TX(10799)}; call(G.half2_4181, undefined, t215004, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane6_4190, undefined, t215002, uint32_t(5)); });
(void)({ const Value t215005 = P15_93469; ({ const Value t215006[] = {({ const Value t215007[] = {TX(10800)}; call(G.run4_4184, undefined, t215007, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t215005, NM(204), SITE(138686), t215006, uint32_t(4)); }); });
(void)({ const Value t215008 = P15_93469; ({ const Value t215009[] = {({ const Value t215010[] = {TX(10801)}; call(G.run4_4184, undefined, t215010, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t215008, NM(204), SITE(138687), t215009, uint32_t(4)); }); });
(void)({ const Value t215011 = P15_93469; ({ const Value t215012[] = {({ const Value t215013[] = {TX(10802)}; call(G.half2_4181, undefined, t215013, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(289), Value(0.12)}), listed({Value(0.5), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t215011, NM(266), SITE(138688), t215012, uint32_t(4)); }); });
(void)({ const Value t215014 = P15_93469; ({ const Value t215015[] = {({ const Value t215016[] = {TX(10803)}; call(G.arch2_4182, undefined, t215016, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t215014, NM(204), SITE(138689), t215015, uint32_t(4)); }); });
(void)({ const Value t215017 = P15_93469; ({ const Value t215018[] = {({ const Value t215019[] = {TX(10804)}; call(G.run4_4184, undefined, t215019, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t215017, NM(570), SITE(138690), t215018, uint32_t(4)); }); });
(void)({ const Value t215020 = P15_93469; ({ const Value t215021[] = {({ const Value t215022[] = {TX(10805)}; call(G.arch2_4182, undefined, t215022, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t215020, NM(204), SITE(138691), t215021, uint32_t(4)); }); });
(void)({ const Value t215023 = P15_93469; ({ const Value t215024[] = {({ const Value t215025[] = {TX(10806)}; call(G.shut_4183, undefined, t215025, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t215023, NM(1869), SITE(138692), t215024, uint32_t(4)); }); });
(void)({ const Value t215026 = P15_93469; ({ const Value t215027[] = {({ const Value t215028[] = {TX(10807)}; call(G.half2_4181, undefined, t215028, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.06)})})}; invoke(t215026, NM(266), SITE(138693), t215027, uint32_t(4)); }); });
(void)({ const Value t215029 = P15_93469; ({ const Value t215030[] = {({ const Value t215031[] = {TX(10807)}; call(G.half2_4181, undefined, t215031, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t215029, NM(204), SITE(138694), t215030, uint32_t(4)); }); });
(void)({ const Value t215032 = P15_93469; ({ const Value t215033[] = {({ const Value t215034[] = {TX(10808)}; call(G.half2_4181, undefined, t215034, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t215032, NM(266), SITE(138695), t215033, uint32_t(4)); }); });
(void)({ const Value t215035 = P15_93469; ({ const Value t215036[] = {({ const Value t215037[] = {TX(10809)}; call(G.half2_4181, undefined, t215037, uint32_t(1)); }), TX(242)}; invoke(t215035, NM(202), SITE(138696), t215036, uint32_t(2)); }); });
{ double y_93472 = 50.6;
for (; (y_93472 < 64.0); (void)(y_93472 = (y_93472 + 2.3))) {
(void)({ const Value t215039 = P15_93469; ({ const Value t215040[] = {glue({TX(260), ({ const Value t215041[] = {Value(((-45.6) + ((y_93472 - 50.0) * 0.2)))}; call(G.R_4177, undefined, t215041, uint32_t(1)); }), TX(1), ({ const Value t215042[] = {Value(y_93472)}; call(G.R_4177, undefined, t215042, uint32_t(1)); }), TX(9422), ({ const Value t215043[] = {Value((45.6 - ((y_93472 - 50.0) * 0.2)))}; call(G.R_4177, undefined, t215043, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t215039, NM(204), SITE(138697), t215040, uint32_t(4)); }); });
} }
{ double x_93473 = 5.6;
for (; (x_93473 < 44.0); (void)(x_93473 = (x_93473 + 5.6))) {
(void)({ const Value t215045 = P15_93469; ({ const Value t215046[] = {glue({TX(260), ({ const Value t215047[] = {Value(x_93473)}; call(G.R_4177, undefined, t215047, uint32_t(1)); }), TX(10810), ({ const Value t215048[] = {Value((x_93473 * 0.97))}; call(G.R_4177, undefined, t215048, uint32_t(1)); }), TX(10811)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t215045, NM(570), SITE(138698), t215046, uint32_t(4)); }); });
} }
(void)({ const Value t215049 = P15_93469; ({ const Value t215050[] = {({ const Value t215051[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov3_4185, undefined, t215051, uint32_t(3)); }), TX(289), Value(0.3)}; invoke(t215049, NM(127), SITE(138699), t215050, uint32_t(3)); }); });
(void)({ const Value t215052 = P15_93469; ({ const Value t215053[] = {({ const Value t215054[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov3_4185, undefined, t215054, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t215052, NM(570), SITE(138700), t215053, uint32_t(4)); }); });
(void)({ const Value t215055 = P15_93469; ({ const Value t215056[] = {({ const Value t215057[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov3_4185, undefined, t215057, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t215055, NM(1869), SITE(138701), t215056, uint32_t(4)); }); });
(void)({ const Value t215058 = P15_93469; ({ const Value t215059[] = {({ const Value t215060[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov3_4185, undefined, t215060, uint32_t(3)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t215058, NM(570), SITE(138702), t215059, uint32_t(4)); }); });
(void)({ const Value t215061 = P15_93469; ({ const Value t215062[] = {TX(212), ({ const Value t215063[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov3_4185, undefined, t215063, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t215061, NM(287), SITE(138703), t215062, uint32_t(3)); }); });
(void)({ const Value t215064 = P15_93469; ({ const Value t215065[] = {({ const Value t215066[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov3_4185, undefined, t215066, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.26)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215064, NM(1869), SITE(138704), t215065, uint32_t(4)); }); });
for (Walk t215067(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t215067.next();) { Value x_93474 = t215067.now();
(void)({ const Value t215068 = P15_93469; ({ const Value t215069[] = {glue({TX(260), x_93474, TX(1), ({ const Value t215070[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_93474) - 60.0), 2.0)))))}; call(G.R_4177, undefined, t215070, uint32_t(1)); }), TX(9759), ({ const Value t215071[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_93474) - 60.0), 2.0)))))}; call(G.R_4177, undefined, t215071, uint32_t(1)); })}), Value(0.22), TX(2581), Value(0.4)}; invoke(t215068, NM(570), SITE(138705), t215069, uint32_t(4)); }); });
}
(void)({ const Value t215072 = P15_93469; ({ const Value t215073[] = {({ const Value t215074[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_4186, undefined, t215074, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t215072, NM(127), SITE(138706), t215073, uint32_t(3)); }); });
(void)({ const Value t215075 = P15_93469; ({ const Value t215076[] = {TX(1937), ({ const Value t215077[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_4186, undefined, t215077, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t215075, NM(287), SITE(138707), t215076, uint32_t(3)); }); });
Value u_93471 = ({ const Value t215078[] = {TX(10792)}; call(G.half2_4181, undefined, t215078, uint32_t(1)); });
(void)({ const Value t215079 = P15_93469; ({ const Value t215080[] = {u_93471, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t215079, NM(266), SITE(138708), t215080, uint32_t(4)); }); });
(void)({ const Value t215081 = P15_93469; ({ const Value t215082[] = {u_93471, Value(0.4), TX(242), Value(0.7)}; invoke(t215081, NM(204), SITE(138709), t215082, uint32_t(4)); }); });
(void)({ const Value t215083 = P15_93469; ({ const Value t215084[] = {({ const Value t215085[] = {TX(10793)}; call(G.arch2_4182, undefined, t215085, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215083, NM(204), SITE(138710), t215084, uint32_t(4)); }); });
(void)({ const Value t215086 = P15_93469; ({ const Value t215087[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t215086, NM(631), SITE(138711), t215087, uint32_t(4)); }); });
(void)({ const Value t215088 = P15_93469; ({ const Value t215089[] = {({ const Value t215090[] = {TX(10812)}; call(G.run4_4184, undefined, t215090, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.65)}; invoke(t215088, NM(570), SITE(138712), t215089, uint32_t(4)); }); });
return undefined;
}
// function 130701
Value w15913(const Call& c) { (void)c;     const Value t219231 = listOf(c[0]); Value q2_93998 = element(t219231, 0.0); Value a2_93999 = element(t219231, 1.0); 
return listed({q2_93998, (less(a2_93999, Value(0.0), 0) ? TX(263) : TX(242)), Value(std::fabs(num(a2_93999)))});
}
// g 132782
Value f16015(double d_94582) { Globals& G = *now_; 
return ({ const Value t222727[] = {glue({TX(2598), Value((61.0 - d_94582)), TX(12284), Value((61.4 - d_94582)), TX(2599), Value((88.0 + d_94582)), TX(1), Value((61.5 - d_94582)), TX(231), Value((90.0 + d_94582)), TX(1), Value((62.6 - d_94582)), TX(231), Value((90.6 + d_94582)), TX(12316), Value((90.4 + d_94582)), TX(12317), Value((90.0 + d_94582)), TX(1), Value((78.6 + d_94582)), TX(231), Value((88.0 + d_94582)), TX(1), Value((79.6 + d_94582)), TX(12287), Value((79.8 + d_94582)), TX(12318), Value((80.6 + d_94582)), TX(9183), Value((80.8 + d_94582)), TX(2627), Value((80.8 + d_94582))})}; call(G.sym_4232, undefined, t222727, uint32_t(1)); });
}
// bonnet 133504
Value w16036(const Call& c) { (void)c;     Value P15_94764 = c[0]; 
Value N8_94765 = TX(12584);
(void)({ const Value t223955 = P15_94764; ({ const Value t223956[] = {N8_94765, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t223955, NM(266), SITE(142113), t223956, uint32_t(4)); }); });
(void)({ const Value t223957 = P15_94764; ({ const Value t223958[] = {TX(12585), Value(0.4), TX(2576), Value(0.6)}; invoke(t223957, NM(204), SITE(142114), t223958, uint32_t(4)); }); });
(void)({ const Value t223959 = P15_94764; ({ const Value t223960[] = {TX(12586), Value(0.5), TX(356), Value(0.5)}; invoke(t223959, NM(204), SITE(142115), t223960, uint32_t(4)); }); });
for (Walk t223961(listed({Value(14.6), Value(35.4)})); t223961.next();) { Value x_94766 = t223961.now();
{
Value V5_94767 = glue({TX(260), Value((num(x_94766) - 6.4)), TX(12426), add(x_94766, Value(6.4)), TX(12426), add(x_94766, Value(7.6)), TX(12328), Value((num(x_94766) - 7.6)), TX(12329)});
(void)({ const Value t223962 = P15_94764; ({ const Value t223963[] = {V5_94767, TX(356)}; invoke(t223962, NM(202), SITE(142116), t223963, uint32_t(2)); }); });
(void)({ const Value t223964 = P15_94764; ({ const Value t223965[] = {glue({TX(260), Value((num(x_94766) - 6.0)), TX(12587), add(x_94766, Value(6.0)), TX(12587), add(x_94766, Value(7.0)), TX(12328), Value((num(x_94766) - 7.0)), TX(12329)}), TX(242)}; invoke(t223964, NM(202), SITE(142117), t223965, uint32_t(2)); }); });
}
}
(void)({ const Value t223966 = P15_94764; ({ const Value t223967[] = {TX(12588), TX(242), Value(0.85)}; invoke(t223966, NM(202), SITE(142118), t223967, uint32_t(3)); }); });
(void)({ const Value t223968 = P15_94764; ({ const Value t223969[] = {TX(12589), Value(0.9), TX(242), Value(0.95)}; invoke(t223968, NM(204), SITE(142119), t223969, uint32_t(4)); }); });
return undefined;
}
// q2 133956
Value f16050(Value p_94895, Value s2_94892) { 
return ({ const Value t224831 = p_94895; ({ const Value t224832[] = {Value(function(w16051, "", 1, {s2_94892}, 2))}; invoke(t224831, NM(16), SITE(142453), t224832, uint32_t(1)); }); });
}
// bonnet 134403
Value w16064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95015 = c[0]; 
Value d_95016 = ({ const Value t225507[] = {TX(12872)}; call(G.shut_4183, undefined, t225507, uint32_t(1)); });
(void)({ const Value t225508 = P15_95015; ({ const Value t225509[] = {d_95016}; invoke(t225508, NM(202), SITE(142707), t225509, uint32_t(1)); }); });
(void)({ const Value t225510 = P15_95015; ({ const Value t225511[] = {d_95016, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.5), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t225510, NM(266), SITE(142708), t225511, uint32_t(4)); }); });
for (Walk t225512(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t225512.next();) { const Value t225513 = listOf(t225512.now()); Value a2_95017 = element(t225513, 0.0); Value b_95018 = element(t225513, 1.0); Value c2_95019 = element(t225513, 2.0); Value e_95020 = element(t225513, 3.0);
{
(void)({ const Value t225514 = P15_95015; ({ const Value t225515[] = {({ const Value t225516[] = {glue({a2_95017, TX(12873), b_95018, TX(12874), e_95020, TX(12875), c2_95019, TX(12876)})}; call(G.shut_4183, undefined, t225516, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t225514, NM(202), SITE(142709), t225515, uint32_t(2)); }); });
(void)({ const Value t225517 = P15_95015; ({ const Value t225518[] = {glue({TX(260), add(a2_95017, Value(2.0)), TX(12877), Value((num(b_95018) - 1.0)), TX(12878), add(a2_95017, Value(3.0)), TX(12879), Value((num(b_95018) - 2.0)), TX(12880)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225517, NM(204), SITE(142710), t225518, uint32_t(4)); }); });
}
}
(void)({ const Value t225519 = P15_95015; ({ const Value t225520[] = {({ const Value t225521[] = {TX(12881)}; call(G.run4_4184, undefined, t225521, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.5)}; invoke(t225519, NM(204), SITE(142711), t225520, uint32_t(4)); }); });
return undefined;
}
// raise 136182
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95456 = c[0]; Value d_95457 = c[1]; Value y02_95458 = c[2]; Value y12_95459 = c[3]; Value t228961 = c[4]; if (t228961.undef()) t228961 = Value(0.1); Value a2_95460 = t228961; 
if (truthy(get(get(P15_95456, NM(143), SITE(143912)), NM(409), SITE(143913)))) {
{
if (equal(({ Value t228963; t228963 = ({ const Value t228964 = G.lane2_4365; if (t228964.none()) goto L228962; get(t228964, NM(248), SITE(143914)); }); L228962: t228963; }), d_95457)) {
(void)({ const Value t228965[] = {P15_95456, get(G.lane2_4365, NM(255), SITE(143915)), get(G.lane2_4365, NM(256), SITE(143916)), get(G.lane2_4365, NM(257), SITE(143917)), get(G.lane2_4365, NM(258), SITE(143918)), Value((0.4 + (num(a2_95460) * 14.0))), Value(17.0), made(SHAPE(2150), {get(G.lane2_4365, NM(1863), SITE(143919))})}; call(G.swell_4352, undefined, t228965, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t228966 = P15_95456; ({ const Value t228967[] = {d_95457, y02_95458, y12_95459, (truthy(({ const Value t228968[] = {P15_95456}; call(G.pale_4356, undefined, t228968, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(263), Value((num(a2_95460) * 2.4))}), listed({Value(1.0), TX(263), a2_95460})}) : listed({listed({Value(0.0), TX(263), a2_95460}), listed({Value(1.0), TX(263), Value((num(a2_95460) * 0.5))})}))}; invoke(t228966, NM(266), SITE(143920), t228967, uint32_t(4)); }); });
return undefined;
}
// draw 136297
Value w16157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95567 = c[0]; Value L3_95568 = c[1]; Value X_95569 = c[2]; 
(void)({ const Value t229183 = P15_95567; ({ const Value t229184[] = {({ const Value t229185[] = {Value(((-num(({ const Value t229186[] = {Value(4.0)}; call(X_95569, undefined, t229186, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t229187[] = {Value(4.0)}; call(X_95569, undefined, t229187, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_4361, undefined, t229185, uint32_t(5)); }), TX(242), Value(0.92)}; invoke(t229183, NM(202), SITE(143970), t229184, uint32_t(3)); }); });
const Value t229189 = listOf(({ const Value t229188[] = {P15_95567, L3_95568, X_95569, made(SHAPE(2157), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_4355, undefined, t229188, uint32_t(4)); })); Value x_95570 = element(t229189, 0.0); Value y_95571 = element(t229189, 1.0);
(void)({ const Value t229190[] = {P15_95567, ({ const Value t229191[] = {Value((num(x_95570) * 1.46)), Value(0.0), Value((num(x_95570) * 1.5)), Value((num(y_95571) - 6.0)), Value(4.0)}; call(G.two7_4364, undefined, t229191, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_4357, undefined, t229190, uint32_t(4)); });
(void)({ const Value t229192[] = {P15_95567, Value((num(x_95570) * 1.42)), Value((num(x_95570) * 1.5)), Value(0.0), add(L3_95568, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229192, uint32_t(8)); });
(void)({ const Value t229193[] = {P15_95567, Value((num(x_95570) * 1.0)), Value((num(x_95570) * 0.98)), Value(8.0), add(L3_95568, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_4352, undefined, t229193, uint32_t(7)); });
(void)({ const Value t229194[] = {P15_95567, ({ const Value t229195[] = {Value((num(x_95570) * 1.18)), Value(8.0), Value((num(x_95570) * 1.14)), Value((num(y_95571) - 6.0)), Value(3.0)}; call(G.two7_4364, undefined, t229195, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim13_4354, undefined, t229194, uint32_t(4)); });
return undefined;
}
// function 137704
Value w16355(const Call& c) { Globals& G = *now_; (void)c;   const Value K_96304 = c.fn->held_()[0]; const Value g_96331 = c.fn->held_()[1];   
return f1777(K_96304, ({ Value t231040 = get(g_96331, NM(78), SITE(145115)); (num(t231040) - G.SIGN2_1582); }), g_96331);
}
// ball 139689
Value w16502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97356 = c[0]; Value y_97357 = c[1]; Value z_97358 = c[2]; Value r_97359 = c[3]; Value c2_97360 = c[4]; Value a2_97361 = c[5]; 
Value A3_97362 = get(self, NM(1425), SITE(147278)); Value e_97363 = get(A3_97362, NM(954), SITE(147279)); Value l_97364 = get(self, NM(126), SITE(147280));
if ((less(a2_97361, Value(0.012), 0) || ({ Value t233519 = add(get(self, NM(146), SITE(147281)), Value(54.0)); less(t233519, lengthOf(l_97364, SITE(147282)), 1); }))) {
return undefined;
}
(void)(x_97356 = Value(({ Value t233520 = x_97356; (num(t233520) - num(element(e_97363, 0.0))); })));
(void)(y_97357 = Value(({ Value t233521 = y_97357; (num(t233521) - num(element(e_97363, 1.0))); })));
(void)(z_97358 = Value(({ Value t233522 = z_97358; (num(t233522) - num(element(e_97363, 2.0))); })));
double deep4_97365 = ({ double t233525 = ({ Value t233523 = x_97356; (num(t233523) * num(element(get(A3_97362, NM(1733), SITE(147283)), 0.0))); }); (t233525 + ({ Value t233524 = z_97358; (num(t233524) * num(element(get(A3_97362, NM(1733), SITE(147284)), 2.0))); })); });
if ((deep4_97365 < 0.4)) {
return undefined;
}
(void)(a2_97361 = Value(({ Value t233527 = a2_97361; (num(t233527) * num(({ const Value t233526[] = {Value(((deep4_97365 - 0.6) / 2.4))}; call(G.clamp4_256, undefined, t233526, uint32_t(1)); }))); })));
Value X_97366 = get(A3_97362, NM(1508), SITE(147285));
Value j_97367 = get(self, NM(146), SITE(147286));
for (Walk t233528(G.CORN_4521); t233528.next();) { const Value t233529 = listOf(t233528.now()); Value u_97368 = element(t233529, 0.0); Value v_97369 = element(t233529, 1.0);
{
(void)({ double t233533 = ({ const double t233531 = num(j_97367); j_97367 = Value((t233531 + 1.0)); t233531; }); ({ const Value t233532 = ({ Value t233530 = x_97356; add(t233530, Value(((num(element(X_97366, 0.0)) * num(u_97368)) * num(r_97359)))); }); put(l_97364, Value(t233533), t233532); t233532; }); });
(void)({ double t233537 = ({ const double t233535 = num(j_97367); j_97367 = Value((t233535 + 1.0)); t233535; }); ({ const Value t233536 = ({ Value t233534 = y_97357; add(t233534, Value((num(v_97369) * num(r_97359)))); }); put(l_97364, Value(t233537), t233536); t233536; }); });
(void)({ double t233541 = ({ const double t233539 = num(j_97367); j_97367 = Value((t233539 + 1.0)); t233539; }); ({ const Value t233540 = ({ Value t233538 = z_97358; add(t233538, Value(((num(element(X_97366, 2.0)) * num(u_97368)) * num(r_97359)))); }); put(l_97364, Value(t233541), t233540); t233540; }); });
(void)({ const Value t233543 = u_97368; put(l_97364, Value(({ const double t233542 = num(j_97367); j_97367 = Value((t233542 + 1.0)); t233542; })), t233543); t233543; });
(void)({ const Value t233545 = v_97369; put(l_97364, Value(({ const double t233544 = num(j_97367); j_97367 = Value((t233544 + 1.0)); t233544; })), t233545); t233545; });
(void)({ double t233548 = ({ const double t233546 = num(j_97367); j_97367 = Value((t233546 + 1.0)); t233546; }); ({ const double t233547 = (num(element(c2_97360, 0.0)) / 255.0); put(l_97364, Value(t233548), Value(t233547)); t233547; }); });
(void)({ double t233551 = ({ const double t233549 = num(j_97367); j_97367 = Value((t233549 + 1.0)); t233549; }); ({ const double t233550 = (num(element(c2_97360, 1.0)) / 255.0); put(l_97364, Value(t233551), Value(t233550)); t233550; }); });
(void)({ double t233554 = ({ const double t233552 = num(j_97367); j_97367 = Value((t233552 + 1.0)); t233552; }); ({ const double t233553 = (num(element(c2_97360, 2.0)) / 255.0); put(l_97364, Value(t233554), Value(t233553)); t233553; }); });
(void)({ double t233557 = ({ const double t233555 = num(j_97367); j_97367 = Value((t233555 + 1.0)); t233555; }); ({ const Value t233556 = a2_97361; put(l_97364, Value(t233557), t233556); t233556; }); });
}
}
(void)({ const Value t233558 = j_97367; set(self, NM(146), t233558, SITE(147287)); t233558; });
return undefined;
}
// function 140699
Value w16594(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_97798 = c[0]; Value i_97799 = c[1]; 
return add(v2_97798, element(get(self, NM(954), SITE(148525)), i_97799));
}
// seat2 143000
Value w16789(const Call& c) { Globals& G = *now_; (void)c;     Value i_98781 = c[0]; 
Value C6_98782 = ({ Value t238230; t238230 = ({ const Value t238231 = element(G.ENDS2_4370, i_98781); if (t238231.none()) goto L238229; get(t238231, NM(1489), SITE(150438)); }); L238229: t238230; });
return Value((truthy(({ const bool t238232 = !truthy(C6_98782); t238232 ? Value(t238232) : get(element(G.ENDS2_4370, i_98781), NM(573), SITE(150441)); })) ? 0.0 : (equal(get(C6_98782, NM(115), SITE(150440)), TX(13)) ? (-0.35) : (equal(get(C6_98782, NM(115), SITE(150439)), TX(9)) ? 0.35 : 0.0))));
}
// function 143095
Value w16809(const Call& c) { (void)c;   const Value L3_98818 = c.fn->held_()[0];  Value v_98819 = c[0]; 
Value q2_98820 = ({ const Value t238289 = L3_98818; ({ const Value t238290[] = {v_98819}; invoke(t238289, NM(297), SITE(150496), t238290, uint32_t(1)); }); });
return ({ const Value t238291 = q2_98820; ({ const Value t238292[] = {Value(function(w16810, "", 2, {v_98819, L3_98818}, 2))}; invoke(t238291, NM(16), SITE(150497), t238292, uint32_t(1)); }); });
}
// esc 148326
Value w17185(const Call& c) { (void)c;     Value s2_101216 = c[0]; 
return ({ const Value t245316 = ({ const Value t245314 = Value(toStr(s2_101216)); ({ const Value t245315[] = {regex(TX(13945), "g"), TX(13946)}; invoke(t245314, NM(1573), SITE(156775), t245315, uint32_t(2)); }); }); ({ const Value t245317[] = {regex(TX(13947), "g"), TX(13948)}; invoke(t245316, NM(1573), SITE(156776), t245317, uint32_t(2)); }); });
}
// tidy 148615
Value f17246(Value side7_101304) { 
for (Keys t245596(side7_101304); t245596.next();) { Value d_101321 = t245596.now();
{
(void)({ const Value t245597 = element(side7_101304, d_101321); invoke(t245597, NM(2444), SITE(157043), nullptr, uint32_t(0)); });
(void)eraseAt(side7_101304, d_101321);
}
}
return undefined;
}
// constructor 149129
Value w17305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_101476 = c[0]; Value t246089 = c[1]; if (t246089.undef()) t246089 = Value(object()); const Value t246090 = t246089; needObject(t246090); Value t246091 = get(t246090, NM(1306), SITE(157562)); if (t246091.undef()) t246091 = get(global(NM(14), SITE(157563)), NM(1306), SITE(157564)); Value random_101477 = t246091; Value t246092 = get(t246090, NM(1993), SITE(157565)); if (t246092.undef()) t246092 = null; Value log_101478 = t246092; 
(void)({ const Value t246093 = host4_101476; set(self, NM(203), t246093, SITE(157566)); t246093; });
(void)({ const Value t246094 = random_101477; set(self, NM(1305), t246094, SITE(157567)); t246094; });
(void)({ const Value t246095 = log_101478; set(self, NM(1993), t246095, SITE(157568)); t246095; });
(void)({ const Value t246096 = Value(array()); set(self, NM(3687), t246096, SITE(157569)); t246096; });
(void)({ const Value t246097 = Value(object()); set(self, NM(1543), t246097, SITE(157570)); t246097; });
(void)({ const Value t246098 = construct(global(NM(423), SITE(157571)), nullptr, uint32_t(0)); set(self, NM(3035), t246098, SITE(157572)); t246098; });
(void)({ const Value t246099 = Value(object()); set(self, NM(681), t246099, SITE(157573)); t246099; });
(void)({ const double t246100 = 0.7; set(self, NM(2398), Value(t246100), SITE(157574)); t246100; });
(void)({ const double t246101 = 0.6; set(self, NM(3688), Value(t246101), SITE(157575)); t246101; });
(void)({ const double t246102 = 0.5; set(self, NM(595), Value(t246102), SITE(157576)); t246102; });
(void)({ const Value t246103 = TX(3306); set(self, NM(1158), t246103, SITE(157577)); t246103; });
(void)({ const double t246104 = 0.0; set(self, NM(3689), Value(t246104), SITE(157578)); t246104; });
(void)({ const double t246105 = 0.0; set(self, NM(1072), Value(t246105), SITE(157579)); t246105; });
(void)({ const double t246106 = 402.0; set(self, NM(1763), Value(t246106), SITE(157580)); t246106; });
(void)({ const double t246107 = 0.0; set(self, NM(881), Value(t246107), SITE(157581)); t246107; });
(void)({ const double t246108 = 0.0; set(self, NM(153), Value(t246108), SITE(157582)); t246108; });
(void)({ const double t246109 = 0.0; set(self, NM(362), Value(t246109), SITE(157583)); t246109; });
(void)({ const Value t246110 = Value(object()); set(self, NM(2956), t246110, SITE(157584)); t246110; });
(void)({ const Value t246111 = Value(object()); set(self, NM(487), t246111, SITE(157585)); t246111; });
(void)({ const Value t246112 = Value(object()); set(self, NM(3690), t246112, SITE(157586)); t246112; });
(void)({ const Value t246113 = Value(array()); set(self, NM(3691), t246113, SITE(157587)); t246113; });
(void)({ const Value t246114 = Value(object()); set(self, NM(718), t246114, SITE(157588)); t246114; });
(void)({ const Value t246115 = Value(object()); set(self, NM(2117), t246115, SITE(157589)); t246115; });
(void)({ const Value t246116 = Value(object()); set(self, NM(522), t246116, SITE(157590)); t246116; });
(void)({ const Value t246117 = Value(array()); set(self, NM(1396), t246117, SITE(157591)); t246117; });
(void)({ const Value t246118 = Value(array()); set(self, NM(474), t246118, SITE(157592)); t246118; });
(void)({ const double t246119 = 0.2; set(self, NM(3692), Value(t246119), SITE(157593)); t246119; });
(void)({ const double t246120 = 0.0; set(self, NM(3693), Value(t246120), SITE(157594)); t246120; });
(void)({ const double t246121 = 0.0; set(self, NM(2216), Value(t246121), SITE(157595)); t246121; });
(void)({ const double t246122 = 0.0; set(self, NM(3694), Value(t246122), SITE(157596)); t246122; });
(void)({ const Value t246123 = made(SHAPE(2337), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2831), t246123, SITE(157597)); t246123; });
(void)({ const Value t246124 = self; invoke(t246124, NM(1313), SITE(157598), nullptr, uint32_t(0)); });
(void)({ const double t246125 = 6.0; set(self, NM(3699), Value(t246125), SITE(157599)); t246125; });
return self;
}
// function 149776
Value w17352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_101622 = c[0]; 
return Value(((num(get(self, NM(153), SITE(158340))) - num(t_101622)) < 60.0));
}
// function 150288
Value w17530(const Call& c) { (void)c;     Value e_101928 = c[0]; 
return Value((({ double t248465 = ({ Value t248462 = ({ const Value t248458 = e_101928; ({ const Value t248459[] = {TX(3405)}; invoke(t248458, NM(54), SITE(159434), t248459, uint32_t(1)); }); }); (num(t248462) * num(({ const Value t248460 = e_101928; ({ const Value t248461[] = {Value((-3.0)), Value(2.0)}; invoke(t248460, NM(405), SITE(159435), t248461, uint32_t(2)); }); }))); }); (t248465 * num(({ const Value t248463 = e_101928; ({ const Value t248464[] = {Value(52.0), Value(196.0)}; invoke(t248463, NM(422), SITE(159436), t248464, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150290
Value w17532(const Call& c) { (void)c;     Value e_101930 = c[0]; 
return Value((({ double t248483 = ({ Value t248480 = ({ const Value t248476 = e_101930; ({ const Value t248477[] = {TX(1934), TX(61), TX(214)}; invoke(t248476, NM(54), SITE(159440), t248477, uint32_t(3)); }); }); (num(t248480) * num(({ const Value t248478 = e_101930; ({ const Value t248479[] = {Value((-1.0)), Value(3.0)}; invoke(t248478, NM(405), SITE(159441), t248479, uint32_t(2)); }); }))); }); (t248483 * num(add(Value(0.35), ({ const Value t248481 = e_101930; ({ const Value t248482[] = {Value(25.0), Value(195.0)}; invoke(t248481, NM(422), SITE(159442), t248482, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150295
Value w17536(const Call& c) { Globals& G = *now_; (void)c;     Value e_101934 = c[0]; 
return Value(({ double t248513 = (({ double t248512 = (truthy(({ const Value t248510 = ({ const Value t248507 = e_101934; ({ const Value t248508[] = {TX(1934)}; invoke(t248507, NM(54), SITE(159453), t248508, uint32_t(1)); }); }); truthy(t248510) ? t248510 : ({ const Value t248509[] = {e_101934, TX(1986), TX(1987), TX(14142), TX(14143)}; call(G.at13_4830, undefined, t248509, uint32_t(5)); }); })) ? 1.0 : 0.0); (t248512 * num(({ const Value t248511[] = {e_101934, Value(1.8), Value(4.0)}; call(G.airy_4835, undefined, t248511, uint32_t(3)); }))); }) * 0.7); (t248513 * double(less(get(e_101934, NM(203), SITE(159454)), Value(2000.0), 0))); }));
}
// function 150330
Value w17570(const Call& c) { Globals& G = *now_; (void)c;     Value e_101968 = c[0]; 
return Value((({ Value t248825 = ({ const Value t248820 = ({ const Value t248813 = e_101968; ({ const Value t248814[] = {TX(14188), Value(800.0)}; invoke(t248813, NM(2268), SITE(159577), t248814, uint32_t(2)); }); }); truthy(t248820) ? t248820 : Value((0.5 * num(({ const Value t248819 = ({ const Value t248815 = e_101968; ({ const Value t248816[] = {TX(7737), Value(800.0)}; invoke(t248815, NM(2268), SITE(159578), t248816, uint32_t(2)); }); }); truthy(t248819) ? t248819 : ({ const Value t248817 = e_101968; ({ const Value t248818[] = {TX(1346), Value(800.0)}; invoke(t248817, NM(2268), SITE(159579), t248818, uint32_t(2)); }); }); })))); }); (num(t248825) * num(({ Value t248824 = get(e_101968, NM(293), SITE(159580)); add(t248824, (equal(get(e_101968, NM(79), SITE(159583)), TX(146)) ? ({ Value t248823 = get(e_101968, NM(3774), SITE(159581)); add(t248823, Value(({ double t248822 = (0.7 * num(get(e_101968, NM(352), SITE(159582)))); (t248822 * num(({ const Value t248821[] = {e_101968, Value(18.0), Value(21.5)}; call(G.hours_4831, undefined, t248821, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 150473
Value w17653(const Call& c) { (void)c;     Value e_102059 = c[0]; 
return Value((({ Value t249214 = ({ const Value t249210 = e_102059; ({ const Value t249211[] = {TX(187)}; invoke(t249210, NM(54), SITE(159768), t249211, uint32_t(1)); }); }); (num(t249214) * num(({ const Value t249212 = e_102059; ({ const Value t249213[] = {Value((-5.0)), Value(0.0)}; invoke(t249212, NM(405), SITE(159769), t249213, uint32_t(2)); }); }))); }) * 1.3));
}
// i_ 150595
Value w17780(const Call& c) { (void)c;     Value z_102187 = c[0]; 
return (truthy(({ const Value t250094 = global(NM(597), SITE(160266)); ({ const Value t250095[] = {z_102187}; invoke(t250094, NM(1258), SITE(160267), t250095, uint32_t(1)); }); })) ? z_102187 : Value(600.0));
}
// function 151362
Value w17876(const Call& c) { (void)c;     const Value t251422 = c[0]; needObject(t251422); Value title_102539 = get(t251422, NM(82), SITE(161520)); Value by3_102540 = get(t251422, NM(1543), SITE(161521)); Value land2_102541 = get(t251422, NM(79), SITE(161522)); 
return made(SHAPE(2393), {title_102539, by3_102540, land2_102541});
}
// warm 151419
Value w17881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102577 = c[0]; 
if (truthy(({ const Value t251588 = ({ const bool t251587 = less(get(self, NM(150), SITE(161656)), Value(0.004), 1); !t251587 ? Value(t251587) : ({ const Value t251586 = self; invoke(t251586, NM(3739), SITE(161657), nullptr, uint32_t(0)); }); }); !truthy(t251588) ? t251588 : Value(equal(get(get(get(self, NM(203), SITE(161658)), NM(2070), SITE(161659)), NM(550), SITE(161660)), TX(14137))); }))) {
for (Walk t251589(({ const Value t251590 = L3_102577; ({ const Value t251591[] = {Value(0.0), Value(6.0)}; invoke(t251590, NM(232), SITE(161661), t251591, uint32_t(2)); }); })); t251589.next();) { Value k_102578 = t251589.now();
(void)({ const Value t251592 = self; ({ const Value t251593[] = {k_102578}; invoke(t251592, NM(1244), SITE(161662), t251593, uint32_t(1)); }); });
}
}
return undefined;
}
// dim15 151790
Value f17921(Value v2_102729) { 
return ({ Value t252154; t252154 = ({ const Value t252155 = get(v2_102729, NM(188), SITE(162205)); if (t252155.none()) goto L252153; ({ const Value t252156[] = {TX(331)}; invoke(t252155, NM(614), SITE(162206), t252156, uint32_t(1)); }); }); L252153: t252154; });
}
// hall 152090
Value w17948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_102849 = ({ const Value t252604 = ({ Value t252602; t252602 = ({ const Value t252603 = get(get(self, NM(3820), SITE(162665)), NM(247), SITE(162666)); if (t252603.none()) goto L252601; get(t252603, NM(3787), SITE(162667)); }); L252601: t252602; }); truthy(t252604) ? t252604 : TX(239); }); Value H6_102850 = ({ const Value t252606 = self; Value t252605 = get(t252606, NM(77), SITE(162668)); if (!truthy(t252605)) { t252605 = Value(object()); set(t252606, NM(77), t252605, SITE(162669)); } t252605; });
if ((({ Value t252607 = get(H6_102850, NM(329), SITE(162670)); equal(t252607, get(self, NM(2070), SITE(162671))); }) && equal(get(H6_102850, NM(57), SITE(162672)), kind3_102849))) {
return get(H6_102850, NM(458), SITE(162673));
}
Value c2_102851 = get(self, NM(2070), SITE(162674));
if (truthy(({ const bool t252609 = ({ Value t252608 = get(H6_102850, NM(329), SITE(162675)); equal(t252608, get(self, NM(2070), SITE(162676))); }); !t252609 ? Value(t252609) : get(H6_102850, NM(581), SITE(162677)); }))) {
{
Value old3_102856 = get(H6_102850, NM(581), SITE(162678)); Value o2_102857 = get(H6_102850, NM(458), SITE(162679));
(void)({ const Value t252610 = get(old3_102856, NM(790), SITE(162680)); ({ const Value t252611[] = {Value(0.0), get(c2_102851, NM(3735), SITE(162681)), Value(0.8)}; invoke(t252610, NM(3737), SITE(162682), t252611, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(203), SITE(162683)), NM(3835), SITE(162684)))) {
(void)({ const Value t252612[] = {Value(function(w17949, "", 0, {old3_102856, o2_102857}, 2)), Value(5000.0)}; call(global(NM(579), SITE(162685)), undefined, t252612, uint32_t(2)); });
}
}
}
Value b_102852 = ({ const Value t252614 = ({ const Value t252617 = H6_102850; Value t252616 = get(t252617, NM(67), SITE(162686)); if (!truthy(t252616)) { t252616 = Value(object()); set(t252617, NM(67), t252616, SITE(162687)); } t252616; }); const Value t252615 = add(kind3_102849, get(c2_102851, NM(3854), SITE(162688))); Value t252613 = element(t252614, t252615); if (!truthy(t252613)) { t252613 = ({ const Value t252618 = self; ({ const Value t252619[] = {c2_102851, element(G.ECHO_4854, kind3_102849)}; invoke(t252618, NM(48), SITE(162689), t252619, uint32_t(2)); }); }); put(t252614, t252615, t252613); } t252613; });
Value v_102853 = ({ const Value t252620 = c2_102851; invoke(t252620, NM(3857), SITE(162690), nullptr, uint32_t(0)); }); Value low9_102854 = ({ const Value t252621 = c2_102851; invoke(t252621, NM(3754), SITE(162691), nullptr, uint32_t(0)); }); Value out10_102855 = ({ const Value t252622 = c2_102851; invoke(t252622, NM(3753), SITE(162692), nullptr, uint32_t(0)); });
(void)({ const bool t252623 = false; set(v_102853, NM(3858), Value(t252623), SITE(162693)); t252623; });
(void)({ const Value t252624 = b_102852; set(v_102853, NM(1695), t252624, SITE(162694)); t252624; });
(void)({ const Value t252625 = TX(14136); set(low9_102854, NM(120), t252625, SITE(162695)); t252625; });
(void)({ const double t252626 = 180.0; set(get(low9_102854, NM(3755), SITE(162696)), NM(527), Value(t252626), SITE(162697)); t252626; });
(void)({ const Value t252627 = low9_102854; ({ const Value t252628[] = {v_102853}; invoke(t252627, NM(3745), SITE(162698), t252628, uint32_t(1)); }); });
(void)({ const Value t252629 = v_102853; ({ const Value t252630[] = {out10_102855}; invoke(t252629, NM(3745), SITE(162699), t252630, uint32_t(1)); }); });
(void)({ const Value t252631 = out10_102855; ({ const Value t252632[] = {get(self, NM(2230), SITE(162700))}; invoke(t252631, NM(3745), SITE(162701), t252632, uint32_t(1)); }); });
(void)({ const Value t252633 = c2_102851; set(H6_102850, NM(329), t252633, SITE(162702)); t252633; });
(void)({ const Value t252634 = kind3_102849; set(H6_102850, NM(57), t252634, SITE(162703)); t252634; });
(void)({ const Value t252635 = low9_102854; set(H6_102850, NM(458), t252635, SITE(162704)); t252635; });
(void)({ const Value t252636 = out10_102855; set(H6_102850, NM(581), t252636, SITE(162705)); t252636; });
return low9_102854;
}
// function 152839
Value w18055(const Call& c) { (void)c;   const double low9_103224 = num(c.fn->held_()[0]);  Value c2_103242 = c[0]; 
return Value(less(get(c2_103242, NM(595), SITE(163670)), Value((low9_103224 + 0.101)), 2));
}
// function 152911
Value w18079(const Call& c) { (void)c;     Value c2_103293 = c[0]; 
return get(c2_103293, NM(2603), SITE(163817));
}
// function 152971
Value w18102(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_103348 = c[0]; 
return Value(({ Value t254099 = get(c3_103348, NM(595), SITE(163922)); less(t254099, add(({ Value t254098 = G.LIMIT_4895; element(t254098, get(get(self, NM(200), SITE(163923)), NM(595), SITE(163924))); }), Value(0.001)), 2); }));
}
// function 154630
Value w18245(const Call& c) { Globals& G = *now_; (void)c;   const Value X_104063 = c.fn->held_()[0]; const Value y_104051 = c.fn->held_()[1]; const double m3_104062 = num(c.fn->held_()[2]); const Value c2_104054 = c.fn->held_()[3]; const Value box10_104055 = c.fn->held_()[4]; const Value s2_104059 = c.fn->held_()[5];  const Value t256484 = listOf(c[0]); Value u_104144 = element(t256484, 0.0); Value v_104145 = element(t256484, 1.0); Value i_104146 = c[1]; 
Value a2_104147 = f18234(({ Value t256486 = ({ Value t256485 = get(G.TOWER3_3689, NM(114), SITE(165961)); add(t256485, get(G.TOWER3_3689, NM(132), SITE(165962))); }); add(t256486, Value((num(u_104144) * num(get(G.TOWER3_3689, NM(158), SITE(165963)))))); }), box10_104055, s2_104059, m3_104062); double b_104148 = (num(y_104051) - (num(({ Value t256487 = get(G.TOWER3_3689, NM(8), SITE(165964)); add(t256487, Value((num(v_104145) * num(get(G.TOWER3_3689, NM(158), SITE(165965)))))); })) * m3_104062));
if (truthy(i_104146)) { (void)({ const Value t256488 = c2_104054; ({ const Value t256489[] = {a2_104147, Value(b_104148)}; invoke(t256488, NM(186), SITE(165966), t256489, uint32_t(2)); }); });
 } else { (void)({ const Value t256490 = c2_104054; ({ const Value t256491[] = {a2_104147, Value(b_104148)}; invoke(t256490, NM(187), SITE(165967), t256491, uint32_t(2)); }); });
 }
return undefined;
}
// q_ 154737
double f18265(Value v_104240) { 
return (Jround((num(v_104240) / 10.0)) * 10.0);
}
Value w18265(const Call& c) { (void)c;  return Value(f18265(c[0])); }
// drift 155296
Value w18323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104600 = c[0]; Value v_104601 = c[1]; Value dt_104602 = c[2]; Value hold4_104603 = c[3]; Value s2_104604 = c[4]; Value goes2_104605 = c[5]; 
double way3_104606 = std::fabs(num(v_104601)); double dir_104607 = Jsign(num(v_104601));
if (((way3_104606 < 0.02) || less(dt_104602, Value(0.0), 2))) {
{
(void)({ const double t257445 = ({ const double t257444 = 0.0; set(self, NM(771), Value(t257444), SITE(166842)); t257444; }); set(self, NM(569), Value(t257445), SITE(166843)); t257445; });
if ((std::fabs(({ Value t257446 = get(self, NM(119), SITE(166844)); (num(t257446) - f18324(d_104600, goes2_104605)); })) < 0.001)) {
(void)({ const double t257447 = f18324(d_104600, goes2_104605); set(self, NM(119), Value(t257447), SITE(166845)); t257447; });
}
(void)({ const Value t257448 = get(self, NM(119), SITE(166846)); set(self, NM(706), t257448, SITE(166847)); t257448; });
return undefined;
}
}
{ double left_104613 = Jmin(num(dt_104602), 0.5);
for (; (left_104613 > 0.000001); (void)(left_104613 = (left_104613 - 0.01))) {
{
double h4_104614 = Jmin(0.01, left_104613); double x_104615 = (num(d_104600) - (num(v_104601) * left_104613)); double L3_104616 = (truthy(({ const Value t257450 = goes2_104605; !truthy(t257450) ? t257450 : Value(((x_104615 * Jsign(num(v_104601))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_104615 * Jsign(num(v_104601))))) : 120.0); double need3_104617 = ((5.2 * std::fabs(({ double t257452 = f18324(Value((truthy(({ const Value t257451 = goes2_104605; !truthy(t257451) ? t257451 : Value(((x_104615 * num(v_104601)) < 0.0)); })) ? 0.0 : (x_104615 + (num(v_104601) * G.EYE6_4932)))), goes2_104605); (t257452 - num(get(self, NM(119), SITE(166848)))); }))) * Jpow((way3_104606 / L3_104616), 2.0)); double most2_104618 = Jmax(({ double t257453 = (9.81 * num(hold4_104603)); (t257453 * (1.0 - (0.4 * num(get(self, NM(1327), SITE(166849)))))); }), Jmin(30.0, need3_104617));
Value a2_104619 = ({ const Value t257454[] = {Value(({ double t257459 = (2.0 * ({ double t257457 = ({ double t257455 = f18325(x_104615, dir_104607, way3_104606, goes2_104605); (t257455 - num(get(self, NM(119), SITE(166850)))); }); (t257457 - ({ Value t257456 = get(self, NM(569), SITE(166851)); (num(t257456) * G.EYE6_4932); })); })); (t257459 / ({ double t257458 = G.EYE6_4932; (t257458 * G.EYE6_4932); })); })), Value((-most2_104618)), Value(most2_104618)}; call(G.clamp24_4933, undefined, t257454, uint32_t(3)); });
(void)({ const Value t257460 = self; const Value t257462 = get(t257460, NM(771), SITE(166852)); const Value t257463 = add(t257462, ({ const Value t257464[] = {Value((num(a2_104619) - num(get(self, NM(771), SITE(166853))))), Value(((-48.0) * h4_104614)), Value((48.0 * h4_104614))}; call(G.clamp24_4933, undefined, t257464, uint32_t(3)); })); set(t257460, NM(771), t257463, SITE(166854)); t257463; });
(void)({ const Value t257467 = ({ const Value t257465[] = {({ Value t257466 = get(self, NM(569), SITE(166855)); add(t257466, Value((num(get(self, NM(771), SITE(166856))) * h4_104614))); }), Value(((-0.38) * way3_104606)), Value((0.38 * way3_104606))}; call(G.clamp24_4933, undefined, t257465, uint32_t(3)); }); set(self, NM(569), t257467, SITE(166857)); t257467; });
(void)({ const Value t257468 = self; const Value t257470 = get(t257468, NM(119), SITE(166858)); const Value t257471 = add(t257470, Value((num(get(self, NM(569), SITE(166859))) * h4_104614))); set(t257468, NM(119), t257471, SITE(166860)); t257471; });
if (less(get(self, NM(119), SITE(166861)), Value((-0.9)), 0)) {
{
(void)({ const double t257472 = (-0.9); set(self, NM(119), Value(t257472), SITE(166862)); t257472; });
(void)({ const double t257473 = Jmax(0.0, num(get(self, NM(569), SITE(166863)))); set(self, NM(569), Value(t257473), SITE(166864)); t257473; });
}
}
}
} }
if (((!truthy(goes2_104605) && (std::fabs(num(get(self, NM(119), SITE(166865)))) < 0.004)) && (std::fabs(num(get(self, NM(569), SITE(166866)))) < 0.02))) {
(void)({ const double t257476 = ({ const double t257475 = ({ const double t257474 = 0.0; set(self, NM(771), Value(t257474), SITE(166867)); t257474; }); set(self, NM(569), Value(t257475), SITE(166868)); t257475; }); set(self, NM(119), Value(t257476), SITE(166869)); t257476; });
}
(void)({ const Value t257477 = get(self, NM(119), SITE(166870)); set(self, NM(706), t257477, SITE(166871)); t257477; });
{
double z_104620 = (30.0 - num(get(self, NM(119), SITE(166872)))); double D10_104621 = std::fabs(num(d_104600)); double hi_104622 = (((D10_104621 > 74.0) && less(Value(D10_104621), get(G.STOP_813, NM(131), SITE(166874)), 0)) ? ((30.0 - ({ Value t257479 = ({ const Value t257478[] = {d_104600}; call(G.slip_818, undefined, t257478, uint32_t(1)); }); (num(t257479) * num(get(G.STOP_813, NM(706), SITE(166873)))); })) + 2.4) : 40.0); Value near13_104623 = ({ const Value t257480[] = {({ const Value t257481 = get(self, NM(4), SITE(166875)); ({ const Value t257482[] = {s2_104604}; invoke(t257481, NM(147), SITE(166876), t257482, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t257480, uint32_t(1)); }); double out10_104624 = (less(get(self, NM(119), SITE(166877)), Value(0.5), 0) ? 0.0 : ({ double t257484 = Jmin(((z_104620 + 0.85) - hi_104622), ((num(near13_104623) - z_104620) + 0.85)); Jmax(t257484, ((num(({ const Value t257483[] = {d_104600}; call(G.tarmac_1355, undefined, t257483, uint32_t(1)); })) - z_104620) + 0.85)); }));
(void)({ const Value t257486 = ({ const Value t257485[] = {Value((out10_104624 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp24_4933, undefined, t257485, uint32_t(3)); }); set(self, NM(1327), t257486, SITE(166878)); t257486; });
}
return undefined;
}
// walk 156115
Value w18397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_104862 = c[0]; 
if (truthy(({ const bool t258413 = !truthy(get(self, NM(2449), SITE(167901))); t258413 ? Value(t258413) : get(self, NM(581), SITE(167902)); }))) {
return Value(false);
}
return ({ const Value t258414 = get(self, NM(1015), SITE(167903)); ({ const Value t258415[] = {kind3_104862}; invoke(t258414, NM(2643), SITE(167904), t258415, uint32_t(1)); }); });
}
// function 157341
Value w18522(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260375 = self; ({ const Value t260376[] = {Value(1.0)}; invoke(t260375, NM(391), SITE(170091), t260376, uint32_t(1)); }); });
}
// poll 157932
Value w18584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_105737 = c[0]; 
Value p_105738 = ({ const Value t261026 = self; invoke(t261026, NM(381), SITE(170697), nullptr, uint32_t(0)); });
if (!truthy(p_105738)) {
{
if (truthy(get(self, NM(132), SITE(170698)))) {
{
(void)({ const bool t261027 = false; set(self, NM(132), Value(t261027), SITE(170699)); t261027; });
(void)({ const Value t261028 = self; invoke(t261028, NM(3977), SITE(170700), nullptr, uint32_t(0)); });
(void)({ const Value t261029 = get(self, NM(203), SITE(170701)); ({ const Value t261030[] = {Value(false)}; invoke(t261029, NM(709), SITE(170702), t261030, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(132), SITE(170703))) || ({ Value t261031 = get(p_105738, NM(50), SITE(170704)); !equal(t261031, get(self, NM(50), SITE(170705))); }))) {
{
(void)({ const Value t261032 = get(p_105738, NM(50), SITE(170706)); set(self, NM(50), t261032, SITE(170707)); t261032; });
(void)({ const bool t261033 = true; set(self, NM(132), Value(t261033), SITE(170708)); t261033; });
(void)({ const bool t261034 = equal(get(p_105738, NM(3978), SITE(170709)), TX(14569)); set(self, NM(2511), Value(t261034), SITE(170710)); t261034; });
(void)({ const Value t261035 = Value(object()); set(self, NM(487), t261035, SITE(170711)); t261035; });
(void)({ const Value t261036 = get(p_105738, NM(3976), SITE(170712)); ({ const Value t261037[] = {Value(function(w18585, "", 2, {self}, 2))}; invoke(t261036, NM(21), SITE(170713), t261037, uint32_t(1)); }); });
(void)({ const Value t261038 = Value(object()); set(self, NM(1235), t261038, SITE(170714)); t261038; });
(void)({ const Value t261041 = ({ const Value t261039 = get(p_105738, NM(2523), SITE(170715)); ({ const Value t261040[] = {Value(function(w18586, "", 1, {}, 2))}; invoke(t261039, NM(16), SITE(170716), t261040, uint32_t(1)); }); }); set(self, NM(3979), t261041, SITE(170717)); t261041; });
(void)({ const Value t261042 = get(self, NM(203), SITE(170718)); ({ const Value t261043[] = {Value(true)}; invoke(t261042, NM(709), SITE(170719), t261043, uint32_t(1)); }); });
}
}
Value now4_105739 = Value(object()); Value side7_105740 = Value(function(w18587, "side7", 1, {p_105738}, 2)); Value code_105741 = Value(function(w18588, "code", 1, {side7_105740, p_105738, self}, 2));
if (truthy(get(self, NM(1001), SITE(170720)))) {
{
(void)({ const Value t261045 = self; Value t261044 = get(t261045, NM(119), SITE(170721)); if (!truthy(t261044)) { t261044 = made(SHAPE(2521), {({ const Value t261046 = get(p_105738, NM(2523), SITE(170723)); ({ const Value t261047[] = {Value(function(w18590, "", 1, {}, 2))}; invoke(t261046, NM(16), SITE(170724), t261047, uint32_t(1)); }); }), ({ Arr* t261048 = array(1); spread(t261048, get(p_105738, NM(3976), SITE(170725))); Value{t261048}; })}); set(t261045, NM(119), t261044, SITE(170722)); } t261044; });
Box* hit3_105749 = box(null);
(void)({ const Value t261049 = get(p_105738, NM(2523), SITE(170726)); ({ const Value t261050[] = {Value(function(w18591, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_105749), 0), self}, 2))}; invoke(t261049, NM(21), SITE(170727), t261050, uint32_t(1)); }); });
(void)({ const Value t261051 = get(p_105738, NM(3976), SITE(170728)); ({ const Value t261052[] = {Value(function(w18592, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_105749), 0), self}, 2))}; invoke(t261051, NM(21), SITE(170729), t261052, uint32_t(1)); }); });
if (truthy(hit3_105749->v)) {
{
Value f3_105755 = get(self, NM(1001), SITE(170730));
(void)({ const Value t261053 = null; set(self, NM(1001), t261053, SITE(170731)); t261053; });
(void)({ const bool t261054 = true; set(self, NM(530), Value(t261054), SITE(170732)); t261054; });
(void)({ const Value t261055[] = {hit3_105749->v}; call(f3_105755, undefined, t261055, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(203), SITE(170733)), NM(225), SITE(170734)))) {
{
Value l_105756 = ({ const Value t261060 = ({ const Value t261058 = ({ const Value t261056 = get(p_105738, NM(2523), SITE(170735)); ({ const Value t261057[] = {Value(function(w18593, "", 2, {}, 2))}; invoke(t261056, NM(16), SITE(170736), t261057, uint32_t(1)); }); }); ({ const Value t261059[] = {Value(function(w18594, "", 1, {}, 2))}; invoke(t261058, NM(53), SITE(170737), t261059, uint32_t(1)); }); }); invoke(t261060, NM(17), SITE(170738), nullptr, uint32_t(0)); });
if (!equal(l_105756, get(self, NM(225), SITE(170739)))) {
{
(void)({ const Value t261061 = l_105756; set(self, NM(225), t261061, SITE(170740)); t261061; });
(void)({ const Value t261062 = get(self, NM(203), SITE(170741)); ({ const Value t261063[] = {(truthy(l_105756) ? ({ const Value t261064 = l_105756; ({ const Value t261065[] = {TX(1)}; invoke(t261064, NM(20), SITE(170742), t261065, uint32_t(1)); }); }) : Value(array()))}; invoke(t261062, NM(225), SITE(170743), t261063, uint32_t(1)); }); });
}
}
}
}
Value any2_105742 = ({ const Value t261066 = get(p_105738, NM(2523), SITE(170744)); ({ const Value t261067[] = {Value(function(w18595, "", 1, {}, 2))}; invoke(t261066, NM(56), SITE(170745), t261067, uint32_t(1)); }); });
if (truthy(get(self, NM(530), SITE(170746)))) {
{
if (truthy(any2_105742)) {
return undefined;
}
(void)({ const bool t261068 = false; set(self, NM(530), Value(t261068), SITE(170747)); t261068; });
}
}
if (truthy(({ const Value t261069 = get(self, NM(203), SITE(170748)); invoke(t261069, NM(2451), SITE(170749), nullptr, uint32_t(0)); }))) {
{
bool live3_105761 = !!truthy(({ Value t261071; t261071 = ({ const Value t261072 = get(self, NM(203), SITE(170750)); const Value t261073 = get(t261072, NM(3980), SITE(170751)); if (t261073.none()) goto L261070; call(t261073, t261072, nullptr, uint32_t(0)); }); L261070: t261071; })); bool first3_105762 = !truthy(get(self, NM(3981), SITE(170752)));
if (first3_105762) {
{
(void)({ const bool t261074 = true; set(self, NM(3981), Value(t261074), SITE(170753)); t261074; });
if (live3_105761) {
{
for (Keys t261075(get(self, NM(1235), SITE(170754))); t261075.next();) { Value a2_105763 = t261075.now();
if (truthy(element(get(self, NM(1235), SITE(170755)), a2_105763))) {
(void)({ Value t261077; t261077 = ({ const Value t261078 = element(get(get(self, NM(203), SITE(170756)), NM(2055), SITE(170757)), a2_105763); if (t261078.none()) goto L261076; const Value t261079 = get(t261078, NM(664), SITE(170758)); if (t261079.none()) goto L261076; call(t261079, t261078, nullptr, uint32_t(0)); }); L261076: t261077; });
}
}
(void)({ const Value t261080 = Value(object()); set(self, NM(1235), t261080, SITE(170759)); t261080; });
}
} else {
{
(void)({ const Value t261081 = self; invoke(t261081, NM(3977), SITE(170760), nullptr, uint32_t(0)); });
(void)({ const Value t261082 = any2_105742; set(self, NM(530), t261082, SITE(170761)); t261082; });
if (truthy(any2_105742)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t261083 = get(self, NM(942), SITE(170762)); !truthy(t261083) ? t261083 : Value(!live3_105761); }))) {
(void)({ const Value t261084 = self; invoke(t261084, NM(3977), SITE(170763), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t261085 = live3_105761; set(self, NM(942), Value(t261085), SITE(170764)); t261085; });
if (live3_105761) {
(void)({ const Value t261086 = self; ({ const Value t261087[] = {p_105738, dt_105737, side7_105740}; invoke(t261086, NM(1764), SITE(170765), t261087, uint32_t(3)); }); });
}
(void)({ const Value t261088 = self; ({ const Value t261089[] = {p_105738, dt_105737, Value((live3_105761 && first3_105762))}; invoke(t261088, NM(2451), SITE(170766), t261089, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3981), SITE(170767)))) {
{
(void)({ const bool t261090 = false; set(self, NM(3981), Value(t261090), SITE(170768)); t261090; });
(void)({ const Value t261091 = Value(object()); set(self, NM(1235), t261091, SITE(170769)); t261091; });
if (truthy(get(self, NM(942), SITE(170770)))) {
for (Keys t261092(get(self, NM(16), SITE(170771))); t261092.next();) { Value a2_105764 = t261092.now();
(void)({ Value t261095 = get(self, NM(1235), SITE(170773)); ({ const Value t261094 = ({ const Value t261093[] = {element(get(self, NM(16), SITE(170772)), a2_105764)}; call(code_105741, undefined, t261093, uint32_t(1)); }); put(t261095, a2_105764, t261094); t261094; }); });
}
} else {
{
(void)({ const Value t261096 = any2_105742; set(self, NM(530), t261096, SITE(170774)); t261096; });
if (truthy(any2_105742)) {
return undefined;
}
}
}
(void)({ const bool t261097 = false; set(self, NM(942), Value(t261097), SITE(170775)); t261097; });
}
}
(void)({ const Value t261098 = self; ({ const Value t261099[] = {p_105738, dt_105737, side7_105740}; invoke(t261098, NM(1764), SITE(170776), t261099, uint32_t(3)); }); });
for (Keys t261100(get(self, NM(16), SITE(170777))); t261100.next();) { Value a2_105765 = t261100.now();
if ((((!equal(a2_105765, TX(4883)) && !equal(a2_105765, TX(4964))) && !equal(a2_105765, TX(4690))) && !equal(a2_105765, TX(2801)))) {
{
(void)({ const Value t261102 = ({ const Value t261101[] = {element(get(self, NM(16), SITE(170778)), a2_105765)}; call(code_105741, undefined, t261101, uint32_t(1)); }); put(now4_105739, a2_105765, t261102); t261102; });
if (truthy(({ const Value t261103 = element(now4_105739, a2_105765); !truthy(t261103) ? t261103 : Value(!truthy(element(get(self, NM(1235), SITE(170779)), a2_105765))); }))) {
(void)({ Value t261105; t261105 = ({ const Value t261106 = element(get(get(self, NM(203), SITE(170780)), NM(2055), SITE(170781)), a2_105765); if (t261106.none()) goto L261104; const Value t261107 = get(t261106, NM(919), SITE(170782)); if (t261107.none()) goto L261104; call(t261107, t261106, nullptr, uint32_t(0)); }); L261104: t261105; });
}
if (truthy(({ const bool t261108 = !truthy(element(now4_105739, a2_105765)); !t261108 ? Value(t261108) : element(get(self, NM(1235), SITE(170783)), a2_105765); }))) {
(void)({ Value t261110; t261110 = ({ const Value t261111 = element(get(get(self, NM(203), SITE(170784)), NM(2055), SITE(170785)), a2_105765); if (t261111.none()) goto L261109; const Value t261112 = get(t261111, NM(664), SITE(170786)); if (t261112.none()) goto L261109; call(t261112, t261111, nullptr, uint32_t(0)); }); L261109: t261110; });
}
}
}
}
(void)({ const Value t261113 = now4_105739; set(self, NM(1235), t261113, SITE(170787)); t261113; });
return undefined;
}
// ask 158964
Value w18661(const Call& c) { (void)c;      
return listed({TX(14704), listed({listed({TX(3301), TX(14705), TX(14706)}), listed({TX(2855), TX(14707), TX(14708)})})});
}
// act 159015
Value w18679(const Call& c) { (void)c;     Value x_105900 = c[0]; Value k_105901 = c[1]; 
(void)({ const double t261430 = 1.0; set(get(x_105900, NM(202), SITE(171082)), NM(1621), Value(t261430), SITE(171083)); t261430; });
if (equal(k_105901, TX(152))) {
(void)({ const double t261431 = 1.0; set(get(x_105900, NM(202), SITE(171084)), NM(2078), Value(t261431), SITE(171085)); t261431; });
}
return undefined;
}
// act 159339
Value w18784(const Call& c) { (void)c;     Value x_105993 = c[0]; 
(void)({ const double t261495 = 1.0; set(get(x_105993, NM(202), SITE(171180)), NM(2083), Value(t261495), SITE(171181)); t261495; });
return undefined;
}
// none 159656
Value w18870(const Call& c) { (void)c;      
return TX(15533);
}
// function 159718
Value w18887(const Call& c) { (void)c;     Value x_106098 = c[0]; 
return Value(equal(get(get(get(x_106098, NM(78), SITE(171377)), NM(2062), SITE(171378)), NM(76), SITE(171379)), TX(3036)));
}
// function 159745
Value w18905(const Call& c) { (void)c;     Value x_106117 = c[0]; 
return Value((less(get(x_106117, NM(146), SITE(171419)), Value(2.0), 1) && less(get(x_106117, NM(146), SITE(171420)), Value(18.0), 0)));
}
// title 160906
Value w19097(const Call& c) { (void)c;      
return TX(15602);
}
// function 160926
Value w19163(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106501 = c.fn->held_()[0];  Value c2_106502 = c[0]; 
return ({ const bool t262277 = ({ Value t262275 = get(c2_106502, NM(50), SITE(171893)); equal(t262275, ({ Value t262272; t262272 = ({ const Value t262274 = ({ const Value t262273 = get(s2_106501, NM(594), SITE(171894)); if (t262273.none()) goto L262271; get(t262273, NM(266), SITE(171895)); }); if (t262274.none()) goto L262271; get(t262274, NM(1072), SITE(171896)); }); L262271: t262272; })); }); !t262277 ? Value(t262277) : ({ const Value t262276[] = {s2_106501, c2_106502}; call(G.fit2_5238, undefined, t262276, uint32_t(2)); }); });
}
// broke 161459
Value w19229(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106695 = c[0]; 
(void)({ const Value t262979[] = {s2_106695}; call(G.free2_5247, undefined, t262979, uint32_t(1)); });
(void)({ const Value t262980[] = {({ const Value t262981[] = {s2_106695}; call(G.hopeless_5257, undefined, t262981, uint32_t(1)); }), TX(15748)}; call(G.need2_5246, undefined, t262980, uint32_t(2)); });
Value keep4_106696 = element(({ const Value t262984 = ({ const Value t262982 = get(s2_106695, NM(1431), SITE(172373)); ({ const Value t262983[] = {Value(function(w19230, "", 1, {}, 2))}; invoke(t262982, NM(53), SITE(172374), t262983, uint32_t(1)); }); }); ({ const Value t262985[] = {Value(function(w19231, "", 2, {}, 2))}; invoke(t262984, NM(68), SITE(172375), t262985, uint32_t(1)); }); }), 0.0);
(void)({ const Value t262988 = ({ const Value t262986 = get(s2_106695, NM(1431), SITE(172376)); ({ const Value t262987[] = {Value(function(w19232, "", 1, {keep4_106696}, 2))}; invoke(t262986, NM(53), SITE(172377), t262987, uint32_t(1)); }); }); set(s2_106695, NM(1431), t262988, SITE(172378)); t262988; });
(void)({ const Value t262989 = null; set(s2_106695, NM(2038), t262989, SITE(172379)); t262989; });
if (truthy(get(s2_106695, NM(643), SITE(172380)))) {
(void)({ Value t262991 = get(s2_106695, NM(643), SITE(172381)); ({ const Value t262990 = Value(array()); set(t262991, NM(2048), t262990, SITE(172382)); t262990; }); });
}
if (less(get(s2_106695, NM(1966), SITE(172383)), Value(0.0), 0)) {
(void)f5338(s2_106695, Value((-num(get(s2_106695, NM(1966), SITE(172384))))), TX(3095));
}
(void)({ const Value t262992[] = {s2_106695, Value((-20.0))}; call(G.known3_5140, undefined, t262992, uint32_t(2)); });
(void)({ Value t262995 = get(s2_106695, NM(2006), SITE(172385)); ({ const Value t262994 = add(({ const Value t262993[] = {s2_106695}; call(G.stamp2_5173, undefined, t262993, uint32_t(1)); }), Value(40.0)); set(t262995, NM(4020), t262994, SITE(172386)); t262994; }); });
(void)({ Value t262998 = get(s2_106695, NM(2006), SITE(172389)); ({ const Value t262997 = add(({ const Value t262996 = get(get(s2_106695, NM(2006), SITE(172387)), NM(2010), SITE(172388)); truthy(t262996) ? t262996 : Value(0.0); }), Value(1.0)); set(t262998, NM(2010), t262997, SITE(172390)); t262997; }); });
(void)({ const Value t262999[] = {s2_106695, TX(15749), TX(2826)}; call(G.note_5136, undefined, t262999, uint32_t(3)); });
return undefined;
}
// function 161462
Value w19230(const Call& c) { (void)c;     Value c2_106697 = c[0]; 
return Value(!truthy(get(c2_106697, NM(2165), SITE(172391))));
}
// sit 161501
Value w19238(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106713 = c[0]; Value yes_106714 = c[1]; 
(void)({ const Value t263041[] = {s2_106713}; call(G.free2_5247, undefined, t263041, uint32_t(1)); });
Value q2_106715 = get(s2_106713, NM(594), SITE(172425));
(void)({ const Value t263042[] = {q2_106715, TX(15759)}; call(G.need2_5246, undefined, t263042, uint32_t(2)); });
(void)(yes_106714 = Value(num(yes_106714)));
if (equal(({ Value t263044; t263044 = ({ const Value t263046 = ({ Value t263045 = G.SITS2_5239; element(t263045, get(q2_106715, NM(164), SITE(172426))); }); if (t263046.none()) goto L263043; get(t263046, NM(439), SITE(172427)); }); L263043: t263044; }), Value(2.0))) {
{
(void)({ const Value t263047[] = {({ const bool t263051 = !truthy(yes_106714); t263051 ? Value(t263051) : ({ const Value t263049 = ({ Value t263048 = G.SITS2_5239; element(t263048, get(q2_106715, NM(164), SITE(172428))); }); ({ const Value t263050[] = {s2_106713}; invoke(t263049, NM(1251), SITE(172429), t263050, uint32_t(1)); }); }); }), (equal(get(q2_106715, NM(164), SITE(172430)), TX(2841)) ? TX(15761) : TX(15762))}; call(G.need2_5246, undefined, t263047, uint32_t(2)); });
(void)({ const Value t263052 = null; set(s2_106713, NM(594), t263052, SITE(172431)); t263052; });
(void)({ const Value t263053 = G.W8_5325; ({ const Value t263054[] = {s2_106713, q2_106715, yes_106714}; invoke(t263053, NM(1982), SITE(172432), t263054, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t263055[] = {({ const Value t263062 = ({ const bool t263058 = !truthy(yes_106714); t263058 ? Value(t263058) : ({ const Value t263056 = listed({TX(946), TX(15763), TX(15764)}); ({ const Value t263057[] = {get(q2_106715, NM(164), SITE(172433))}; invoke(t263056, NM(306), SITE(172434), t263057, uint32_t(1)); }); }); }); truthy(t263062) ? t263062 : ({ const Value t263060 = ({ Value t263059 = G.SITS2_5239; element(t263059, get(q2_106715, NM(164), SITE(172435))); }); ({ const Value t263061[] = {s2_106713}; invoke(t263060, NM(1251), SITE(172436), t263061, uint32_t(1)); }); }); }), TX(15765)}; call(G.need2_5246, undefined, t263055, uint32_t(2)); });
(void)({ const Value t263063 = null; set(s2_106713, NM(594), t263063, SITE(172437)); t263063; });
Value r_106716 = ({ const Value t263065 = get(q2_106715, NM(50), SITE(172438)); !truthy(t263065) ? t263065 : ({ Value t263064 = G.RIVALS_5123; element(t263064, get(q2_106715, NM(50), SITE(172439))); }); }); Value m3_106717 = ({ const Value t263067 = get(q2_106715, NM(50), SITE(172440)); !truthy(t263067) ? t263067 : ({ Value t263066 = get(s2_106713, NM(2029), SITE(172441)); element(t263066, get(q2_106715, NM(50), SITE(172442))); }); });
if (equal(get(q2_106715, NM(164), SITE(172443)), TX(15766))) {
{
if (truthy(yes_106714)) {
{
Value c2_106718 = ({ const Value t263070 = ({ const Value t263068 = get(s2_106713, NM(1431), SITE(172444)); ({ const Value t263069[] = {Value(function(w19239, "", 1, {}, 2))}; invoke(t263068, NM(381), SITE(172445), t263069, uint32_t(1)); }); }); truthy(t263070) ? t263070 : element(get(s2_106713, NM(1431), SITE(172446)), 0.0); });
if (truthy(c2_106718)) {
(void)({ Value t263072 = get(c2_106718, NM(1755), SITE(172449)); ({ const double t263071 = Jmax(5.0, (num(get(get(c2_106718, NM(1755), SITE(172447)), NM(12), SITE(172448))) - 10.0)); set(t263072, NM(12), Value(t263071), SITE(172450)); t263071; }); });
}
(void)({ const bool t263073 = true; set(m3_106717, NM(2123), Value(t263073), SITE(172451)); t263073; });
(void)({ const Value t263074[] = {s2_106713, glue({TX(15767), get(r_106716, NM(146), SITE(172452)), TX(15768), ({ const Value t263075[] = {({ const Value t263076[] = {r_106716}; call(G.he_5131, undefined, t263076, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263075, uint32_t(1)); }), TX(15769)})}; call(G.note_5136, undefined, t263074, uint32_t(2)); });
}
} else {
{
({ const Value t263077 = m3_106717; const Value t263079 = get(t263077, NM(2120), SITE(172453)); const double t263080 = (num(t263079) + 1.0); set(t263077, NM(2120), Value(t263080), SITE(172454)); t263080; });
(void)({ const Value t263081[] = {s2_106713, glue({get(r_106716, NM(146), SITE(172455)), TX(15770)})}; call(G.note_5136, undefined, t263081, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263082 = equal(get(q2_106715, NM(164), SITE(172456)), TX(946)); !t263082 ? Value(t263082) : yes_106714; }))) {
{
(void)({ const Value t263083[] = {s2_106713, Value(2.0)}; call(G.known3_5140, undefined, t263083, uint32_t(2)); });
Value c2_106720 = element(get(s2_106713, NM(1431), SITE(172457)), 0.0);
if (truthy(({ const Value t263084 = c2_106720; !truthy(t263084) ? t263084 : lengthOf(get(c2_106720, NM(1993), SITE(172458)), SITE(172459)); }))) {
(void)({ Value t263094 = get(s2_106713, NM(355), SITE(172467)); Value t263095 = get(c2_106720, NM(141), SITE(172468)); ({ const Value t263093 = ({ const Value t263085 = global(NM(14), SITE(172460)); ({ Arr* t263086 = array(3); t263086->push(({ const Value t263088 = ({ Value t263087 = get(s2_106713, NM(355), SITE(172461)); element(t263087, get(c2_106720, NM(141), SITE(172462))); }); !t263088.none() ? t263088 : Value(99.0); })); spread(t263086, ({ const Value t263091 = ({ const Value t263089 = get(c2_106720, NM(1993), SITE(172463)); ({ const Value t263090[] = {Value(function(w19240, "", 1, {}, 2))}; invoke(t263089, NM(53), SITE(172464), t263090, uint32_t(1)); }); }); ({ const Value t263092[] = {Value(function(w19241, "", 1, {}, 2))}; invoke(t263091, NM(16), SITE(172465), t263092, uint32_t(1)); }); })); t263086->push(Value(99.0)); const Value t263086r = invoke(t263085, NM(252), SITE(172466), t263086->a, uint32_t(t263086->n)); keep(t263086); t263086r; }); }); put(t263094, t263095, t263093); t263093; }); });
}
(void)({ const Value t263096[] = {s2_106713, ({ const Value t263097[] = {s2_106713, TX(15771), ({ Arr* t263098 = array(3); t263098->push(TX(15772)); t263098->push(TX(15773)); spread(t263098, (truthy(({ Value t263100; t263100 = lengthOf(({ const Value t263101 = c2_106720; if (t263101.none()) goto L263099; get(t263101, NM(1993), SITE(172469)); }), SITE(172470)); L263099: t263100; })) ? listed({TX(15774)}) : Value(array()))); Value{t263098}; })}; call(G.say3_5068, undefined, t263097, uint32_t(3)); })}; call(G.note_5136, undefined, t263096, uint32_t(2)); });
}
}
if (truthy(({ const bool t263102 = equal(get(q2_106715, NM(164), SITE(172471)), TX(15763)); !t263102 ? Value(t263102) : yes_106714; }))) {
{
(void)({ const Value t263103[] = {Value(!truthy(get(s2_106713, NM(2104), SITE(172472)))), TX(3365)}; call(G.need2_5246, undefined, t263103, uint32_t(2)); });
(void)({ const bool t263104 = true; set(s2_106713, NM(2104), Value(t263104), SITE(172473)); t263104; });
(void)f5338(s2_106713, Value(180.0), TX(3673));
(void)({ const Value t263105[] = {s2_106713, Value(3.0)}; call(G.known3_5140, undefined, t263105, uint32_t(2)); });
if ((Jmod(num(get(s2_106713, NM(1981), SITE(172474))), 2.0) == 0.0)) {
for (Walk t263106(({ const Value t263107 = global(NM(51), SITE(172475)); ({ const Value t263108[] = {G.CLASSES_5106}; invoke(t263107, NM(469), SITE(172476), t263108, uint32_t(1)); }); })); t263106.next();) { Value c2_106723 = t263106.now();
(void)f5357(s2_106713, c2_106723);
}
}
(void)({ const Value t263109[] = {s2_106713, TX(15775)}; call(G.note_5136, undefined, t263109, uint32_t(2)); });
}
}
if (equal(get(q2_106715, NM(164), SITE(172477)), TX(15764))) {
{
if (truthy(yes_106714)) {
{
(void)f5338(s2_106713, Value(250.0), TX(2847));
(void)({ Value t263112 = get(s2_106713, NM(2006), SITE(172478)); ({ const Value t263111 = ({ const Value t263110[] = {s2_106713}; call(G.stamp2_5173, undefined, t263110, uint32_t(1)); }); set(t263112, NM(2193), t263111, SITE(172479)); t263111; }); });
if (truthy(({ const Value t263113[] = {s2_106713, Value(0.25)}; call(G.hit_5066, undefined, t263113, uint32_t(2)); }))) {
{
(void)({ const Value t263114[] = {s2_106713, Value((-15.0))}; call(G.known3_5140, undefined, t263114, uint32_t(2)); });
(void)({ const Value t263116 = add(({ const Value t263115[] = {s2_106713}; call(G.stamp2_5173, undefined, t263115, uint32_t(1)); }), Value(8.0)); set(s2_106713, NM(2112), t263116, SITE(172480)); t263116; });
(void)({ const Value t263117[] = {s2_106713, TX(15776), TX(2826)}; call(G.note_5136, undefined, t263117, uint32_t(3)); });
}
} else {
(void)({ const Value t263118[] = {s2_106713, TX(15777)}; call(G.note_5136, undefined, t263118, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t263119 = Jmax(0.0, (num(get(m3_106717, NM(2120), SITE(172481))) - 1.0)); set(m3_106717, NM(2120), Value(t263119), SITE(172482)); t263119; });
(void)({ const Value t263120[] = {s2_106713, Value(1.0)}; call(G.known3_5140, undefined, t263120, uint32_t(2)); });
(void)({ const Value t263121[] = {s2_106713, TX(15778)}; call(G.note_5136, undefined, t263121, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263122 = equal(get(q2_106715, NM(164), SITE(172483)), TX(3084)); !t263122 ? Value(t263122) : yes_106714; }))) {
{
Value c2_106724 = ({ const Value t263123 = get(s2_106713, NM(1431), SITE(172484)); ({ const Value t263124[] = {Value(function(w19242, "", 1, {s2_106713}, 2))}; invoke(t263123, NM(381), SITE(172485), t263124, uint32_t(1)); }); }); Value v_106725 = ({ const Value t263125[] = {Value(f5342(c2_106724))}; call(G.round52_5060, undefined, t263125, uint32_t(1)); });
(void)f5338(s2_106713, v_106725, TX(3318));
(void)({ const Value t263128 = ({ const Value t263126 = get(s2_106713, NM(1431), SITE(172486)); ({ const Value t263127[] = {Value(function(w19243, "", 1, {c2_106724}, 2))}; invoke(t263126, NM(53), SITE(172487), t263127, uint32_t(1)); }); }); set(s2_106713, NM(1431), t263128, SITE(172488)); t263128; });
(void)({ const Value t263131 = ({ const Value t263129 = get(s2_106713, NM(2014), SITE(172489)); ({ const Value t263130[] = {Value(function(w19244, "", 1, {c2_106724}, 2))}; invoke(t263129, NM(53), SITE(172490), t263130, uint32_t(1)); }); }); set(s2_106713, NM(2014), t263131, SITE(172491)); t263131; });
(void)({ const Value t263132[] = {s2_106713, glue({TX(3010), ({ const Value t263133[] = {get(c2_106724, NM(141), SITE(172492))}; call(G.the_5080, undefined, t263133, uint32_t(1)); }), TX(15779), ({ const Value t263134[] = {v_106725}; call(G.money_5059, undefined, t263134, uint32_t(1)); }), TX(15780), ({ const Value t263135[] = {get(c2_106724, NM(141), SITE(172493)), TX(1660), TX(1440)}; call(G.by2_5087, undefined, t263135, uint32_t(3)); }), TX(15781)})}; call(G.note_5136, undefined, t263132, uint32_t(2)); });
}
}
if (truthy(({ const bool t263136 = equal(get(q2_106715, NM(164), SITE(172494)), TX(60)); !t263136 ? Value(t263136) : yes_106714; }))) {
{
(void)({ const Value t263137[] = {s2_106713, Value(120.0)}; call(G.cash_5249, undefined, t263137, uint32_t(2)); });
(void)f5338(s2_106713, Value((-120.0)), TX(2847));
Value c2_106729 = element(get(s2_106713, NM(1431), SITE(172495)), 0.0);
if (truthy(({ const Value t263138[] = {s2_106713, Value(0.55)}; call(G.hit_5066, undefined, t263138, uint32_t(2)); }))) {
{
Value kind3_106730 = ({ const Value t263139[] = {s2_106713, ({ const Value t263140[] = {get(c2_106729, NM(141), SITE(172496))}; call(G.kindsFor_5091, undefined, t263140, uint32_t(1)); })}; call(G.pick4_5064, undefined, t263139, uint32_t(2)); });
(void)({ const Value t263145 = ({ const Value t263143 = ({ Arr* t263141 = array(2); spread(t263141, get(c2_106729, NM(1012), SITE(172497))); t263141->push(made(SHAPE(796), {kind3_106730, Value(Jround(num(({ const Value t263142[] = {s2_106713, Value(45.0), Value(90.0)}; call(G.between5_5065, undefined, t263142, uint32_t(3)); }))))})); Value{t263141}; }); ({ const Value t263144[] = {Value((-2.0))}; invoke(t263143, NM(232), SITE(172498), t263144, uint32_t(1)); }); }); set(c2_106729, NM(1012), t263145, SITE(172499)); t263145; });
(void)({ const Value t263146[] = {s2_106713, glue({TX(15782), ({ const Value t263147 = get(element(G.TYRES2_5089, kind3_106730), NM(65), SITE(172500)); invoke(t263147, NM(2058), SITE(172501), nullptr, uint32_t(0)); }), TX(15783)}), TX(2858)}; call(G.note_5136, undefined, t263146, uint32_t(3)); });
}
} else {
(void)({ const Value t263148[] = {s2_106713, TX(15784)}; call(G.note_5136, undefined, t263148, uint32_t(2)); });
}
}
}
if (equal(get(q2_106715, NM(164), SITE(172502)), TX(1276))) {
{
if (truthy(({ const Value t263149 = yes_106714; !truthy(t263149) ? t263149 : get(s2_106713, NM(2036), SITE(172503)); }))) {
{
(void)({ const Value t263150[] = {s2_106713}; call(G.evening_5248, undefined, t263150, uint32_t(1)); });
(void)({ const Value t263152 = ({ const Value t263151[] = {add(get(s2_106713, NM(2050), SITE(172504)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp31_5055, undefined, t263151, uint32_t(3)); }); set(s2_106713, NM(2050), t263152, SITE(172505)); t263152; });
(void)({ const bool t263153 = true; set(m3_106717, NM(2123), Value(t263153), SITE(172506)); t263153; });
(void)({ const Value t263154[] = {s2_106713, TX(15785)}; call(G.note_5136, undefined, t263154, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263155 = equal(get(q2_106715, NM(164), SITE(172507)), TX(4687)); !t263155 ? Value(t263155) : yes_106714; }))) {
{
Value c2_106731 = ({ const Value t263158 = ({ const Value t263156 = get(s2_106713, NM(1431), SITE(172508)); ({ const Value t263157[] = {Value(function(w19245, "", 1, {s2_106713}, 2))}; invoke(t263156, NM(381), SITE(172509), t263157, uint32_t(1)); }); }); truthy(t263158) ? t263158 : element(get(s2_106713, NM(1431), SITE(172510)), 0.0); });
(void)f5338(s2_106713, Value(400.0), TX(2847));
(void)({ Value t263160 = get(c2_106731, NM(1755), SITE(172513)); ({ const double t263159 = Jmax(5.0, (num(get(get(c2_106731, NM(1755), SITE(172511)), NM(12), SITE(172512))) - 25.0)); set(t263160, NM(12), Value(t263159), SITE(172514)); t263159; }); });
(void)({ const double t263161 = Jmax(8.0, (num(get(c2_106731, NM(1999), SITE(172515))) - 14.0)); set(c2_106731, NM(1999), Value(t263161), SITE(172516)); t263161; });
(void)({ const Value t263162[] = {s2_106713, TX(15786)}; call(G.note_5136, undefined, t263162, uint32_t(2)); });
}
}
if (truthy(({ const bool t263163 = equal(get(q2_106715, NM(164), SITE(172517)), TX(8666)); !t263163 ? Value(t263163) : yes_106714; }))) {
{
(void)({ const Value t263164[] = {s2_106713}; call(G.evening_5248, undefined, t263164, uint32_t(1)); });
for (Walk t263165(({ const Value t263166 = global(NM(51), SITE(172518)); ({ const Value t263167[] = {G.RIVALS_5123}; invoke(t263166, NM(469), SITE(172519), t263167, uint32_t(1)); }); })); t263165.next();) { Value id_106733 = t263165.now();
{
Value p_106734 = element(G.RIVALS_5123, id_106733);
(void)({ Value t263172 = element(get(s2_106713, NM(2029), SITE(172523)), id_106733); ({ const Value t263171 = ({ const Value t263168[] = {Value(({ Value t263170 = element(get(({ Value t263169 = G.T4_5075; element(t263169, get(p_106734, NM(141), SITE(172520))); }), NM(1938), SITE(172521)), 0.0); (num(t263170) * num(get(p_106734, NM(706), SITE(172522)))); }))}; call(G.r2_5056, undefined, t263168, uint32_t(1)); }); set(t263172, NM(709), t263171, SITE(172524)); t263171; }); });
}
}
(void)({ const Value t263173[] = {s2_106713, TX(15787)}; call(G.note_5136, undefined, t263173, uint32_t(2)); });
}
}
if (equal(get(q2_106715, NM(164), SITE(172525)), TX(15788))) {
{
if (truthy(yes_106714)) {
{
(void)({ const Value t263174[] = {s2_106713}; call(G.evening_5248, undefined, t263174, uint32_t(1)); });
(void)({ const bool t263175 = true; set(m3_106717, NM(2123), Value(t263175), SITE(172526)); t263175; });
(void)({ const double t263176 = Jmax(0.0, (num(get(m3_106717, NM(2120), SITE(172527))) - 1.0)); set(m3_106717, NM(2120), Value(t263176), SITE(172528)); t263176; });
(void)({ const Value t263177[] = {s2_106713, glue({TX(15789), get(r_106716, NM(146), SITE(172529)), TX(2834), ({ const Value t263178[] = {({ const Value t263179[] = {r_106716}; call(G.he_5131, undefined, t263179, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263178, uint32_t(1)); }), TX(15790)})}; call(G.note_5136, undefined, t263177, uint32_t(2)); });
}
} else {
{
({ const Value t263180 = m3_106717; const Value t263182 = get(t263180, NM(2120), SITE(172530)); const double t263183 = (num(t263182) + 1.0); set(t263180, NM(2120), Value(t263183), SITE(172531)); t263183; });
(void)({ const Value t263184[] = {s2_106713, glue({get(r_106716, NM(146), SITE(172532)), TX(15791)})}; call(G.note_5136, undefined, t263184, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263185 = equal(get(q2_106715, NM(164), SITE(172533)), TX(2461)); !t263185 ? Value(t263185) : yes_106714; }))) {
{
(void)({ const Value t263186[] = {s2_106713}; call(G.evening_5248, undefined, t263186, uint32_t(1)); });
(void)({ const Value t263187[] = {s2_106713, Value(2.5)}; call(G.known3_5140, undefined, t263187, uint32_t(2)); });
(void)({ const Value t263188[] = {s2_106713, ({ const Value t263189[] = {s2_106713, TX(2461), listed({TX(15792), TX(15793)})}; call(G.say3_5068, undefined, t263189, uint32_t(3)); })}; call(G.note_5136, undefined, t263188, uint32_t(2)); });
}
}
if (truthy(({ const bool t263190 = equal(get(q2_106715, NM(164), SITE(172534)), TX(5714)); !t263190 ? Value(t263190) : yes_106714; }))) {
{
Value c2_106735 = ({ const Value t263191 = get(s2_106713, NM(1431), SITE(172535)); ({ const Value t263192[] = {Value(function(w19246, "", 1, {s2_106713}, 2))}; invoke(t263191, NM(381), SITE(172536), t263192, uint32_t(1)); }); });
if (truthy(({ const Value t263193[] = {s2_106713, Value(0.25)}; call(G.hit_5066, undefined, t263193, uint32_t(2)); }))) {
{
(void)({ const double t263194 = Jmax(6.0, (num(get(c2_106735, NM(1917), SITE(172537))) - 9.0)); set(c2_106735, NM(1917), Value(t263194), SITE(172538)); t263194; });
(void)({ const Value t263195[] = {s2_106713, TX(15794), TX(2826)}; call(G.note_5136, undefined, t263195, uint32_t(3)); });
}
} else {
{
(void)({ const double t263196 = 0.8; set(c2_106735, NM(2000), Value(t263196), SITE(172539)); t263196; });
(void)({ const Value t263197[] = {s2_106713, TX(15795)}; call(G.note_5136, undefined, t263197, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_106715, NM(164), SITE(172540)), TX(841))) {
{
if (truthy(yes_106714)) {
{
(void)({ const Value t263198[] = {s2_106713, Value(60.0)}; call(G.cash_5249, undefined, t263198, uint32_t(2)); });
(void)f5338(s2_106713, Value((-60.0)), TX(2847));
(void)({ Value t263201 = get(s2_106713, NM(2006), SITE(172541)); ({ const Value t263200 = ({ const Value t263199[] = {s2_106713}; call(G.stamp2_5173, undefined, t263199, uint32_t(1)); }); set(t263201, NM(2155), t263200, SITE(172542)); t263200; }); });
(void)({ const Value t263202[] = {s2_106713, TX(15796), TX(2858)}; call(G.note_5136, undefined, t263202, uint32_t(3)); });
}
} else {
{
(void)({ const double t263203 = 0.0; set(get(s2_106713, NM(2006), SITE(172543)), NM(2155), Value(t263203), SITE(172544)); t263203; });
(void)({ const Value t263204[] = {s2_106713, TX(15797)}; call(G.note_5136, undefined, t263204, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263205 = equal(get(q2_106715, NM(164), SITE(172545)), TX(1278)); !t263205 ? Value(t263205) : yes_106714; }))) {
{
(void)({ const Value t263206[] = {s2_106713}; call(G.evening_5248, undefined, t263206, uint32_t(1)); });
(void)f5338(s2_106713, Value(170.0), TX(2847));
Value c2_106737 = ({ const Value t263207 = get(s2_106713, NM(1431), SITE(172546)); ({ const Value t263208[] = {Value(function(w19247, "", 1, {s2_106713}, 2))}; invoke(t263207, NM(381), SITE(172547), t263208, uint32_t(1)); }); });
(void)({ Value t263210 = get(c2_106737, NM(1755), SITE(172550)); ({ const double t263209 = Jmax(5.0, (num(get(get(c2_106737, NM(1755), SITE(172548)), NM(12), SITE(172549))) - 6.0)); set(t263210, NM(12), Value(t263209), SITE(172551)); t263209; }); });
if (truthy(get(c2_106737, NM(2012), SITE(172552)))) {
(void)({ const Value t263211 = c2_106737; const Value t263213 = get(t263211, NM(2012), SITE(172553)); const Value t263214 = add(t263213, Value(600.0)); set(t263211, NM(2012), t263214, SITE(172554)); t263214; });
}
(void)({ const bool t263215 = true; set(m3_106717, NM(2123), Value(t263215), SITE(172555)); t263215; });
(void)({ const Value t263216[] = {s2_106713, TX(15798)}; call(G.note_5136, undefined, t263216, uint32_t(2)); });
}
}
if (equal(get(q2_106715, NM(164), SITE(172556)), TX(977))) {
{
if (truthy(yes_106714)) {
{
(void)({ const Value t263217[] = {s2_106713, Value(90.0)}; call(G.cash_5249, undefined, t263217, uint32_t(2)); });
(void)f5338(s2_106713, Value((-90.0)), TX(2847));
(void)({ const double t263218 = 1.0; set(get(s2_106713, NM(2006), SITE(172557)), NM(1119), Value(t263218), SITE(172558)); t263218; });
(void)({ const Value t263219[] = {s2_106713, TX(15799)}; call(G.note_5136, undefined, t263219, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t263220[] = {s2_106713, Value(0.3)}; call(G.hit_5066, undefined, t263220, uint32_t(2)); }))) {
{
double v_106739 = Jmin(260.0, Jmax(0.0, num(get(s2_106713, NM(1966), SITE(172559)))));
(void)f5338(s2_106713, Value((-v_106739)), TX(2847));
(void)({ const Value t263221[] = {s2_106713, glue({TX(15800), ({ const Value t263222[] = {Value(v_106739)}; call(G.money_5059, undefined, t263222, uint32_t(1)); }), TX(15801)}), TX(2826)}; call(G.note_5136, undefined, t263221, uint32_t(3)); });
}
} else {
(void)({ const Value t263223[] = {s2_106713, TX(15802)}; call(G.note_5136, undefined, t263223, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_106715, NM(164), SITE(172560)), TX(15803))) {
{
Value c2_106740 = ({ const Value t263224 = get(s2_106713, NM(1431), SITE(172561)); ({ const Value t263225[] = {Value(function(w19248, "", 1, {s2_106713}, 2))}; invoke(t263224, NM(381), SITE(172562), t263225, uint32_t(1)); }); });
if (truthy(({ const Value t263226 = yes_106714; !truthy(t263226) ? t263226 : c2_106740; }))) {
{
for (Walk t263227(get(c2_106740, NM(1992), SITE(172563))); t263227.next();) { Value x_106743 = t263227.now();
(void)({ const bool t263229 = ({ const bool t263228 = true; set(x_106743, NM(1976), Value(t263228), SITE(172564)); t263228; }); set(x_106743, NM(1956), Value(t263229), SITE(172565)); t263229; });
}
if (truthy(({ const Value t263230[] = {s2_106713, Value(0.16)}; call(G.hit_5066, undefined, t263230, uint32_t(2)); }))) {
{
(void)({ const double t263231 = Jmax(40.0, (num(get(c2_106740, NM(6), SITE(172566))) - 12.0)); set(c2_106740, NM(6), Value(t263231), SITE(172567)); t263231; });
(void)({ const Value t263232[] = {s2_106713, glue({TX(15804), ({ const Value t263233[] = {get(c2_106740, NM(141), SITE(172568))}; call(G.the_5080, undefined, t263233, uint32_t(1)); }), TX(15805)}), TX(2826)}; call(G.note_5136, undefined, t263232, uint32_t(3)); });
}
} else {
(void)({ const Value t263234[] = {s2_106713, glue({TX(15804), ({ const Value t263235[] = {get(c2_106740, NM(141), SITE(172569))}; call(G.the_5080, undefined, t263235, uint32_t(1)); }), TX(15806), ({ const Value t263236[] = {get(c2_106740, NM(141), SITE(172570)), TX(2490), TX(1170)}; call(G.by2_5087, undefined, t263236, uint32_t(3)); }), TX(15807)})}; call(G.note_5136, undefined, t263234, uint32_t(2)); });
}
}
} else {
(void)({ const Value t263237[] = {s2_106713, glue({TX(15808), ({ const Value t263238[] = {({ Value t263240; t263240 = ({ const Value t263241 = c2_106740; if (t263241.none()) goto L263239; get(t263241, NM(141), SITE(172571)); }); L263239: t263240; }), TX(15809), TX(15810)}; call(G.by2_5087, undefined, t263238, uint32_t(3)); }), TX(15811)})}; call(G.note_5136, undefined, t263237, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t263242 = equal(get(q2_106715, NM(164), SITE(172572)), TX(3112)); !t263242 ? Value(t263242) : yes_106714; }))) {
{
(void)({ const Value t263243 = get(s2_106713, NM(2014), SITE(172573)); ({ const Value t263244[] = {get(q2_106715, NM(266), SITE(172574))}; invoke(t263243, NM(2), SITE(172575), t263244, uint32_t(1)); }); });
(void)({ const Value t263245[] = {s2_106713, glue({TX(15812), get(r_106716, NM(146), SITE(172576)), TX(15813), ({ const Value t263246[] = {get(get(q2_106715, NM(266), SITE(172577)), NM(2145), SITE(172578))}; call(G.money_5059, undefined, t263246, uint32_t(1)); }), TX(15814)})}; call(G.note_5136, undefined, t263245, uint32_t(2)); });
}
}
if (truthy(({ const bool t263247 = equal(get(q2_106715, NM(164), SITE(172579)), TX(3114)); !t263247 ? Value(t263247) : yes_106714; }))) {
(void)({ const Value t263251 = ({ const Value t263249 = ({ Arr* t263248 = array(2); spread(t263248, get(s2_106713, NM(439), SITE(172580))); t263248->push(get(q2_106715, NM(382), SITE(172581))); Value{t263248}; }); ({ const Value t263250[] = {Value((-2.0))}; invoke(t263249, NM(232), SITE(172582), t263250, uint32_t(1)); }); }); set(s2_106713, NM(439), t263251, SITE(172583)); t263251; });
}
if (truthy(({ const bool t263252 = equal(get(q2_106715, NM(164), SITE(172584)), TX(3117)); !t263252 ? Value(t263252) : yes_106714; }))) {
{
(void)({ const Value t263253 = get(s2_106713, NM(1793), SITE(172585)); ({ const Value t263254[] = {get(q2_106715, NM(204), SITE(172586))}; invoke(t263253, NM(2), SITE(172587), t263254, uint32_t(1)); }); });
(void)({ const Value t263255[] = {s2_106713, glue({TX(15815), ({ const Value t263256[] = {get(get(get(q2_106715, NM(204), SITE(172588)), NM(1072), SITE(172589)), NM(141), SITE(172590))}; call(G.a_5088, undefined, t263256, uint32_t(1)); }), TX(2834), ({ const Value t263257[] = {get(get(q2_106715, NM(204), SITE(172591)), NM(547), SITE(172592))}; call(G.money_5059, undefined, t263257, uint32_t(1)); }), TX(2873)})}; call(G.note_5136, undefined, t263255, uint32_t(2)); });
}
}
if (equal(get(q2_106715, NM(164), SITE(172593)), TX(3119))) {
(void)({ Value t263259 = get(s2_106713, NM(2006), SITE(172594)); ({ const double t263258 = 1.0; put(t263259, add(TX(648), get(s2_106713, NM(422), SITE(172595))), Value(t263258)); t263258; }); });
}
if (truthy(({ const bool t263260 = equal(get(q2_106715, NM(164), SITE(172596)), TX(3119)); !t263260 ? Value(t263260) : yes_106714; }))) {
{
(void)({ const Value t263261[] = {s2_106713, Value(1.0)}; call(G.known3_5140, undefined, t263261, uint32_t(2)); });
(void)({ const Value t263262[] = {s2_106713, TX(15816)}; call(G.note_5136, undefined, t263262, uint32_t(2)); });
}
}
if (truthy(({ const bool t263263 = equal(get(q2_106715, NM(164), SITE(172597)), TX(3113)); !t263263 ? Value(t263263) : yes_106714; }))) {
{
(void)({ const Value t263264[] = {s2_106713, Value(5.0)}; call(G.cash_5249, undefined, t263264, uint32_t(2)); });
(void)f5338(s2_106713, Value((-5.0)), TX(2847));
(void)({ const Value t263268 = ({ const Value t263265[] = {Value(({ Value t263267 = element(get(({ Value t263266 = G.T4_5075; element(t263266, get(r_106716, NM(141), SITE(172598))); }), NM(1938), SITE(172599)), 0.0); (num(t263267) * num(get(r_106716, NM(706), SITE(172600)))); }))}; call(G.r2_5056, undefined, t263265, uint32_t(1)); }); set(m3_106717, NM(709), t263268, SITE(172601)); t263268; });
(void)({ const Value t263269[] = {s2_106713, glue({TX(15817), get(r_106716, NM(146), SITE(172602)), TX(15818), ({ const Value t263270[] = {get(m3_106717, NM(709), SITE(172603))}; call(G.sec5_5061, undefined, t263270, uint32_t(1)); }), TX(15819), ({ const Value t263271[] = {r_106716}; call(G.he_5131, undefined, t263271, uint32_t(1)); }), TX(15820)})}; call(G.note_5136, undefined, t263269, uint32_t(2)); });
}
}
if (truthy(({ const bool t263272 = equal(get(q2_106715, NM(164), SITE(172604)), TX(3118)); !t263272 ? Value(t263272) : yes_106714; }))) {
{
(void)({ const Value t263274 = ({ const Value t263273[] = {add(get(s2_106713, NM(2050), SITE(172605)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp31_5055, undefined, t263273, uint32_t(3)); }); set(s2_106713, NM(2050), t263274, SITE(172606)); t263274; });
(void)({ const Value t263275[] = {s2_106713, Value(1.5)}; call(G.known3_5140, undefined, t263275, uint32_t(2)); });
(void)({ const Value t263276[] = {s2_106713, TX(15821)}; call(G.note_5136, undefined, t263276, uint32_t(2)); });
}
}
if (truthy(({ const bool t263277 = equal(get(q2_106715, NM(164), SITE(172607)), TX(2867)); !t263277 ? Value(t263277) : yes_106714; }))) {
{
(void)({ const Value t263278[] = {s2_106713, Value(400.0)}; call(G.cash_5249, undefined, t263278, uint32_t(2)); });
(void)f5338(s2_106713, Value((-400.0)), TX(2847));
(void)({ Value t263281 = get(s2_106713, NM(2006), SITE(172608)); ({ const Value t263280 = add(({ const Value t263279[] = {s2_106713}; call(G.stamp2_5173, undefined, t263279, uint32_t(1)); }), Value(4.0)); set(t263281, NM(2163), t263280, SITE(172609)); t263280; }); });
}
}
if (equal(get(q2_106715, NM(164), SITE(172610)), TX(4695))) {
{
if (truthy(yes_106714)) {
{
Value c2_106744 = ({ const Value t263286 = ({ const Value t263282 = get(s2_106713, NM(1431), SITE(172611)); ({ const Value t263283[] = {Value(function(w19250, "", 1, {s2_106713}, 2))}; invoke(t263282, NM(381), SITE(172612), t263283, uint32_t(1)); }); }); truthy(t263286) ? t263286 : ({ const Value t263284 = get(s2_106713, NM(1431), SITE(172613)); ({ const Value t263285[] = {Value(function(w19252, "", 1, {s2_106713}, 2))}; invoke(t263284, NM(381), SITE(172614), t263285, uint32_t(1)); }); }); });
if (truthy(({ const Value t263287 = c2_106744; !truthy(t263287) ? t263287 : get(s2_106713, NM(2036), SITE(172615)); }))) {
(void)({ const Value t263288 = G.A2_5250; ({ const Value t263289[] = {s2_106713, get(c2_106744, NM(50), SITE(172616))}; invoke(t263288, NM(122), SITE(172617), t263289, uint32_t(2)); }); });
}
(void)({ const double t263290 = Jmax(0.0, (num(get(m3_106717, NM(2120), SITE(172618))) - 1.0)); set(m3_106717, NM(2120), Value(t263290), SITE(172619)); t263290; });
}
}
}
}
return undefined;
}
// wet 161757
Value w19258(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106770 = c[0]; 
Value e_106771 = get(s2_106770, NM(2113), SITE(172713));
(void)({ const Value t263389[] = {({ const bool t263397 = ((equal(({ Value t263391; t263391 = ({ const Value t263392 = e_106771; if (t263392.none()) goto L263390; get(t263392, NM(57), SITE(172714)); }); L263390: t263391; }), TX(3300)) && equal(get(e_106771, NM(1820), SITE(172715)), TX(3387))) && equal(({ Value t263394; t263394 = ({ const Value t263395 = get(e_106771, NM(347), SITE(172716)); if (t263395.none()) goto L263393; get(t263395, NM(134), SITE(172717)); }); L263393: t263394; }), TX(3301))); !t263397 ? Value(t263397) : ({ const Value t263396[] = {s2_106770, e_106771}; call(G.roadRubber_5269, undefined, t263396, uint32_t(2)); }); }), TX(15844)}; call(G.need2_5246, undefined, t263389, uint32_t(2)); });
(void)({ const bool t263398 = true; set(e_106771, NM(520), Value(t263398), SITE(172718)); t263398; });
if (!looseEqual(get(get(e_106771, NM(2061), SITE(172719)), NM(2130), SITE(172720)), null)) {
(void)({ Value t263403 = get(e_106771, NM(2061), SITE(172726)); ({ const Value t263402 = ({ const Value t263399[] = {Value(({ Value t263401 = get(get(e_106771, NM(2061), SITE(172721)), NM(2130), SITE(172722)); (num(t263401) * num(({ const Value t263400[] = {get(get(e_106771, NM(2061), SITE(172723)), NM(141), SITE(172724)), get(e_106771, NM(1374), SITE(172725)), TX(14325)}; call(G.over20_5159, undefined, t263400, uint32_t(3)); }))); }))}; call(G.r3_5057, undefined, t263399, uint32_t(1)); }); set(t263403, NM(2130), t263402, SITE(172727)); t263402; }); });
}
(void)({ const Value t263404 = G.A2_5250; ({ const Value t263405[] = {s2_106770}; invoke(t263404, NM(1530), SITE(172728), t263405, uint32_t(1)); }); });
return undefined;
}
// price 161839
Value w19270(const Call& c) { (void)c;      
return Value(400.0);
}
// guard 162971
Value w19348(const Call& c) { (void)c;     Value s2_106957 = c[0]; Value c2_106958 = c[1]; 
if ((((!truthy(get(c2_106958, NM(706), SITE(173088))) && less(get(c2_106958, NM(508), SITE(173089)), Value(0.0), 1)) && !truthy(get(c2_106958, NM(2175), SITE(173090)))) && ({ Value t263778 = get(s2_106957, NM(1966), SITE(173091)); less(t263778, get(c2_106958, NM(508), SITE(173092)), 0); }))) {
(void)({ const Value t263779 = TX(3272); set(c2_106958, NM(706), t263779, SITE(173093)); t263779; });
}
if (((!truthy(get(c2_106958, NM(706), SITE(173094))) && less(get(c2_106958, NM(2036), SITE(173095)), Value(0.0), 1)) && ({ Value t263782 = get(s2_106957, NM(2036), SITE(173096)); less(t263782, Value(({ Value t263781 = get(c2_106958, NM(2036), SITE(173097)); Jmin(num(t263781), num(({ const Value t263780 = get(c2_106958, NM(486), SITE(173098)); truthy(t263780) ? t263780 : get(c2_106958, NM(2036), SITE(173099)); }))); })), 0); }))) {
(void)({ const Value t263783 = TX(2997); set(c2_106958, NM(706), t263783, SITE(173100)); t263783; });
}
return c2_106958;
}
// function 163004
Value w19369(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106968 = c.fn->held_()[0];  Value c2_106994 = c[0]; 
return ({ const bool t263953 = less(get(c2_106994, NM(1538), SITE(173296)), Value(800.0), 0); !t263953 ? Value(t263953) : ({ const Value t263952[] = {s2_106968, c2_106994}; call(G.ready6_5171, undefined, t263952, uint32_t(2)); }); });
}
// function 163105
Value w19425(const Call& c) { (void)c;   const Value s2_107098 = c.fn->held_()[0]; const Value c2_107101 = c.fn->held_()[1]; const Value j_107120 = c.fn->held_()[2];  Value h4_107122 = c[0]; 
return made(SHAPE(2613), {h4_107122, f5423(s2_107098, c2_107101, j_107120, h4_107122)});
}
// diary 163183
Value w19488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107227 = c[0]; 
Value k_107228 = ({ const Value t265131 = G.TALE_5326; ({ const Value t265132[] = {s2_107227}; invoke(t265131, NM(1956), SITE(174481), t265132, uint32_t(1)); }); }); Value t_107229 = ({ const Value t265136 = ({ Value t265134; t265134 = ({ const Value t265135 = get(s2_107227, NM(2062), SITE(174482)); if (t265135.none()) goto L265133; get(t265135, NM(1399), SITE(174483)); }); L265133: t265134; }); truthy(t265136) ? t265136 : Value(array()); });
return made(SHAPE(2633), {TX(3690), TX(3725), TX(2), G.SCREENS_5319, get(s2_107227, NM(2114), SITE(174484)), ({ Arr* t265137 = array(2); spread(t265137, (truthy(lengthOf(k_107228, SITE(174486))) ? listed({made(SHAPE(2634), {Value(1.0), TX(16358), Value(toStr(lengthOf(k_107228, SITE(174485)))), k_107228, Value(array())})}) : Value(array()))); spread(t265137, (truthy(lengthOf(t_107229, SITE(174489))) ? listed({made(SHAPE(2634), {Value(1.0), TX(16359), Value(toStr(lengthOf(t_107229, SITE(174487)))), ({ const Value t265138 = t_107229; ({ const Value t265139[] = {Value(function(w19489, "", 1, {}, 2))}; invoke(t265138, NM(16), SITE(174488), t265139, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t265137}; })});
}
// function 163298
Value w19523(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_107291 = c.fn->held_()[0];  Value l_107293 = c[0]; 
return Value(equal(({ const Value t265282[] = {get(l_107293, NM(50), SITE(174641))}; call(G.landOf3_5206, undefined, t265282, uint32_t(1)); }), land2_107291));
}
// function 163484
Value w19545(const Call& c) { (void)c;   const Value S37_107359 = c.fn->held_()[0]; const Value host4_107358 = c.fn->held_()[1];   
return f19543(76.0, ({ const Value t265559 = ({ Value t265556; t265556 = ({ const Value t265558 = ({ const Value t265557 = get(S37_107359, NM(1847), SITE(175004)); if (t265557.none()) goto L265555; get(t265557, NM(1072), SITE(175005)); }); if (t265558.none()) goto L265555; get(t265558, NM(939), SITE(175006)); }); L265555: t265556; }); truthy(t265559) ? t265559 : Value(0.0); }), host4_107358);
}
// quiet 163574
Value w19563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t265725; t265725 = ({ const Value t265726 = get(get(get(self, NM(3636), SITE(175247)), NM(766), SITE(175248)), NM(1847), SITE(175249)); if (t265726.none()) goto L265724; get(t265726, NM(2043), SITE(175250)); }); L265724: t265725; }))) {
return undefined;
}
(void)({ const Value t265727[] = {get(self, NM(214), SITE(175252))}; call(global(NM(2404), SITE(175251)), undefined, t265727, uint32_t(1)); });
(void)({ const double t265728 = 0.0; set(self, NM(214), Value(t265728), SITE(175253)); t265728; });
(void)({ const Value t265729 = get(get(self, NM(3636), SITE(175254)), NM(2267), SITE(175255)); ({ const Value t265730[] = {TX(1475), made(SHAPE(67), {Value(false)})}; invoke(t265729, NM(2387), SITE(175256), t265730, uint32_t(2)); }); });
(void)({ const bool t265731 = true; set(get(get(get(self, NM(3636), SITE(175257)), NM(766), SITE(175258)), NM(1847), SITE(175259)), NM(581), Value(t265731), SITE(175260)); t265731; });
(void)({ const Value t265732 = self; invoke(t265732, NM(40), SITE(175261), nullptr, uint32_t(0)); });
return undefined;
}
// pumping 163594
Value w19571(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_5356;
}
// plan 164229
Value w19624(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_7431;
}
// coated 164293
Value w19631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107540 = c[0]; Value V5_107541 = c[1]; Value s2_107542 = c[2]; 
Value q2_107543 = get(s2_107542, NM(1725), SITE(175581)); Value to2_107544 = get(self, NM(1160), SITE(175582)); Value rest5_107545 = ({ Obj* t266016 = object(2); copyInto(t266016, s2_107542); t266016->put(NM(1725), null); Value{t266016}; }); Value M7_107546 = ({ const Value t266021 = get(q2_107543, NM(986), SITE(175583)); !truthy(t266021) ? t266021 : ({ Value t266018; t266018 = ({ const Value t266019 = x_107540; const Value t266020 = get(t266019, NM(246), SITE(175584)); if (t266020.none()) goto L266017; call(t266020, t266019, nullptr, uint32_t(0)); }); L266017: t266018; }); }); Value k_107547 = get(V5_107541, NM(164), SITE(175585)); Value X_107548 = ({ const Value t266022 = V5_107541; ({ const Value t266023[] = {get(get(self, NM(1183), SITE(175586)), NM(255), SITE(175587))}; invoke(t266022, NM(114), SITE(175588), t266023, uint32_t(1)); }); });
if (truthy(get(q2_107543, NM(986), SITE(175589)))) {
{
(void)({ const Value t266024 = get(q2_107543, NM(131), SITE(175590)); set(self, NM(1160), t266024, SITE(175591)); t266024; });
(void)({ const Value t266025 = self; ({ const Value t266026[] = {x_107540, V5_107541, rest5_107545}; invoke(t266025, NM(334), SITE(175592), t266026, uint32_t(3)); }); });
(void)({ const Value t266027 = to2_107544; set(self, NM(1160), t266027, SITE(175593)); t266027; });
}
} else {
(void)({ const Value t266028 = self; ({ const Value t266029[] = {x_107540, V5_107541, rest5_107545}; invoke(t266028, NM(334), SITE(175594), t266029, uint32_t(3)); }); });
}
if (truthy(({ const Value t266030 = M7_107546; !truthy(t266030) ? t266030 : lengthOf(get(q2_107543, NM(986), SITE(175595)), SITE(175596)); }))) {
{
Value W9_107549 = get(get(x_107540, NM(1535), SITE(175597)), NM(29), SITE(175598)); Value H6_107550 = get(get(x_107540, NM(1535), SITE(175599)), NM(42), SITE(175600)); Value page4_107551 = Value(function(w19632, "page4", 1, {W9_107549, H6_107550, M7_107546, self}, 2)); Value a2_107552 = ({ const Value t266031[] = {Value(0.0)}; call(page4_107551, undefined, t266031, uint32_t(1)); }); Value b_107553 = ({ const Value t266032[] = {Value(1.0)}; call(page4_107551, undefined, t266032, uint32_t(1)); });
(void)({ const Value t266033 = self; ({ const Value t266034[] = {a2_107552, V5_107541, rest5_107545}; invoke(t266033, NM(334), SITE(175601), t266034, uint32_t(3)); }); });
(void)({ const Value t266035 = TX(15); set(b_107553, NM(27), t266035, SITE(175602)); t266035; });
(void)({ const double t266036 = 0.34; set(b_107553, NM(30), Value(t266036), SITE(175603)); t266036; });
for (Walk t266037(get(q2_107543, NM(986), SITE(175604))); t266037.next();) { const Value t266038 = listOf(t266037.now()); Value x02_107556 = element(t266038, 0.0); Value x12_107557 = element(t266038, 1.0); Value y02_107558 = element(t266038, 2.0); Value y12_107559 = element(t266038, 3.0);
{ double n3_107560 = 0.0;
for (; (n3_107560 < 8.0); (n3_107560 = (n3_107560 + 1.0))) {
{
double e_107561 = (((n3_107560 - 5.0) * 0.022) * num(k_107547));
(void)({ const Value t266040 = b_107553; ({ const Value t266041[] = {Value((num(add(X_107548, Value((num(x02_107556) * num(k_107547))))) - e_107561)), Value((({ Value t266042 = get(V5_107541, NM(8), SITE(175605)); (num(t266042) - (num(y12_107559) * num(k_107547))); }) - e_107561)), Value((((num(x12_107557) - num(x02_107556)) * num(k_107547)) + (2.0 * e_107561))), Value((((num(y12_107559) - num(y02_107558)) * num(k_107547)) + (2.0 * e_107561)))}; invoke(t266040, NM(46), SITE(175606), t266041, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t266043 = a2_107552; ({ const Value t266044[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t266043, NM(568), SITE(175607), t266044, uint32_t(6)); }); });
(void)({ const Value t266045 = TX(1949); set(a2_107552, NM(238), t266045, SITE(175608)); t266045; });
(void)({ const Value t266046 = a2_107552; ({ const Value t266047[] = {get(b_107553, NM(1535), SITE(175609)), Value(0.0), Value(0.0)}; invoke(t266046, NM(47), SITE(175610), t266047, uint32_t(3)); }); });
(void)({ const Value t266048 = x_107540; invoke(t266048, NM(35), SITE(175611), nullptr, uint32_t(0)); });
(void)({ const Value t266049 = x_107540; ({ const Value t266050[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t266049, NM(568), SITE(175612), t266050, uint32_t(6)); }); });
(void)({ const Value t266051 = x_107540; ({ const Value t266052[] = {get(a2_107552, NM(1535), SITE(175613)), Value(0.0), Value(0.0)}; invoke(t266051, NM(47), SITE(175614), t266052, uint32_t(3)); }); });
(void)({ const Value t266053 = x_107540; invoke(t266053, NM(40), SITE(175615), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_107543, NM(995), SITE(175616)))) {
(void)({ const Value t266054 = self; ({ const Value t266055[] = {x_107540, V5_107541, get(q2_107543, NM(995), SITE(175617))}; invoke(t266054, NM(995), SITE(175618), t266055, uint32_t(3)); }); });
}
return undefined;
}
// function 164681
Value w19672(const Call& c) { (void)c;     Value c2_107697 = c[0]; 
return ({ const Value t266409 = get(c2_107697, NM(254), SITE(175951)); ({ const Value t266410[] = {({ const Value t266411 = c2_107697; ({ const Value t266412[] = {add(get(get(get(get(c2_107697, NM(794), SITE(175952)), NM(54), SITE(175953)), NM(3207), SITE(175954)), NM(7), SITE(175955)), Value(0.52))}; invoke(t266411, NM(114), SITE(175956), t266412, uint32_t(1)); }); }), get(get(c2_107697, NM(561), SITE(175957)), NM(119), SITE(175958)), Value(function(w19673, "", 1, {c2_107697}, 2))}; invoke(t266409, NM(54), SITE(175959), t266410, uint32_t(3)); }); });
}
// highFor 164942
Value w19741(const Call& c) { (void)c;     Value G17_107784 = c[0]; Value t266533 = c[1]; if (t266533.undef()) t266533 = get(G17_107784, NM(221), SITE(176046)); Value H6_107785 = t266533; 
return Value(Jmax(0.42, ({ Value t266534 = add(H6_107785, Value(0.27)); (num(t266534) - num(get(G17_107784, NM(713), SITE(176047)))); })));
}
// parked 165429
Value w19770(const Call& c) { (void)c;     Value p_107878 = c[0]; Value V5_107879 = c[1]; Value P15_107880 = c[2]; 
return ({ const Value t266848 = p_107878; ({ const Value t266849[] = {({ const Value t266850 = V5_107879; ({ const Value t266851[] = {get(P15_107880, NM(160), SITE(176211))}; invoke(t266850, NM(114), SITE(176212), t266851, uint32_t(1)); }); }), Value(({ Value t266852 = get(V5_107879, NM(8), SITE(176213)); (num(t266852) - (0.32 * num(get(V5_107879, NM(164), SITE(176214))))); })), Value(function(w19771, "", 1, {P15_107880}, 2))}; invoke(t266848, NM(54), SITE(176215), t266849, uint32_t(3)); }); });
}
// function 165885
Value w19847(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108104 = c.fn->held_()[0];  Value p2_108106 = c[0]; 
return ({ const Value t267347[] = {p2_108106, t_108104}; call(G.kettle_5427, undefined, t267347, uint32_t(2)); });
}
// chest2 166731
Value w20000(const Call& c) { (void)c;     Value p_108368 = c[0]; 
(void)({ const Value t268124 = p_108368; ({ const Value t268125[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t268124, NM(341), SITE(177205), t268125, uint32_t(3)); }); });
for (Walk t268126(listed({Value(0.08), Value(0.6)})); t268126.next();) { Value a2_108369 = t268126.now();
(void)({ const Value t268127 = p_108368; ({ const Value t268128[] = {a2_108369, Value(0.05), Value(0.05), TX(535)}; invoke(t268127, NM(143), SITE(177206), t268128, uint32_t(4)); }); });
}
(void)({ const Value t268129 = p_108368; ({ const Value t268130[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t268131 = p_108368; ({ const Value t268132[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16672)}), listed({Value(1.0), TX(16673)})}; invoke(t268131, NM(266), SITE(177207), t268132, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t268129, NM(158), SITE(177208), t268130, uint32_t(7)); }); });
(void)({ const Value t268133 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t268134[] = {Value(function(w20001, "", 3, {p_108368}, 2)), Value(0.12)}; invoke(t268133, NM(470), SITE(177209), t268134, uint32_t(2)); }); });
(void)({ const Value t268135 = p_108368; ({ const Value t268136[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4190)}; invoke(t268135, NM(158), SITE(177210), t268136, uint32_t(5)); }); });
return undefined;
}
// shell4 166750
Value w20003(const Call& c) { (void)c;     Value p_108376 = c[0]; 
(void)({ const Value t268157 = p_108376; ({ const Value t268158[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4100)}; invoke(t268157, NM(158), SITE(177220), t268158, uint32_t(5)); }); });
(void)({ const Value t268159 = p_108376; ({ const Value t268160[] = {Value(0.1), Value(0.09), Value(function(w20004, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t268159, NM(458), SITE(177221), t268160, uint32_t(6)); }); });
(void)({ const Value t268161 = p_108376; ({ const Value t268162[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4297), Value(0.006)}; invoke(t268161, NM(204), SITE(177222), t268162, uint32_t(3)); }); });
(void)({ const Value t268163 = p_108376; ({ const Value t268164[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4297), Value(0.006)}; invoke(t268163, NM(204), SITE(177223), t268164, uint32_t(3)); }); });
(void)({ const Value t268165 = p_108376; ({ const Value t268166[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4295), Value(1.0), Value(0.004)}; invoke(t268165, NM(158), SITE(177224), t268166, uint32_t(7)); }); });
(void)({ const Value t268167 = p_108376; ({ const Value t268168[] = {TX(4310), Value(0.255), Value(0.063), Value(0.03), TX(4378)}; invoke(t268167, NM(153), SITE(177225), t268168, uint32_t(5)); }); });
(void)({ const Value t268169 = p_108376; ({ const Value t268170[] = {TX(16685), Value(0.255), Value(0.034), Value(0.024), TX(4378)}; invoke(t268169, NM(153), SITE(177226), t268170, uint32_t(5)); }); });
return undefined;
}
// function 168202
Value w20225(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108942 = c.fn->held_()[0];  Value p2_108944 = c[0]; 
return ({ const Value t269765[] = {p2_108944, o_108942}; call(G.hung_1840, undefined, t269765, uint32_t(2)); });
}
// function 169800
Value w20350(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_109281 = c.fn->held_()[0]; const Value x_109295 = c.fn->held_()[1]; const Value r_109282 = c.fn->held_()[2]; const Value c2_109279 = c.fn->held_()[3];  Value p2_109297 = c[0]; 
return ({ const Value t270456[] = {p2_109297, get(G17_109281, NM(141), SITE(178776)), get(G17_109281, NM(719), SITE(178777)), Value(((-num(x_109295)) / num(r_109282))), get(c2_109279, NM(1160), SITE(178778))}; call(G.wheel4_1772, undefined, t270456, uint32_t(5)); });
}
// function 169825
Value w20361(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109321 = c[0]; 
const Value t270511 = c2_109321; needObject(t270511); Value P15_109322 = get(t270511, NM(794), SITE(178816)); Value k_109323 = ({ const Value t270512[] = {TX(1276), Value((num(get(P15_109322, NM(12), SITE(178817))) - 0.5))}; construct(G.Way2_5384, t270512, uint32_t(2)); }); Value h4_109324 = ({ const Value t270513[] = {TX(2958), get(P15_109322, NM(476), SITE(178818))}; construct(G.Way2_5384, t270513, uint32_t(2)); }); double a2_109325 = (num(get(P15_109322, NM(476), SITE(178819))) - 1.1);
(void)({ const Value t270516 = ({ const Value t270514 = k_109323; ({ const Value t270515[] = {Value(Jmin(a2_109325, num(get(P15_109322, NM(4081), SITE(178820))))), Value(1.25), made(SHAPE(2685), {TX(60), TX(16914), made(SHAPE(119), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t270514, NM(1062), SITE(178821), t270515, uint32_t(3)); }); }); ({ const Value t270517[] = {Value(1.0)}; invoke(t270516, NM(801), SITE(178822), t270517, uint32_t(1)); }); });
Value t0_109326 = get(k_109323, NM(153), SITE(178823));
(void)({ const Value t270522 = ({ const Value t270520 = ({ const Value t270518 = k_109323; ({ const Value t270519[] = {TX(1252), Value(5.0), made(SHAPE(143), {TX(60), TX(16914)})}; invoke(t270518, NM(1066), SITE(178824), t270519, uint32_t(3)); }); }); ({ const Value t270521[] = {Value((num(get(P15_109322, NM(12), SITE(178825))) - 0.5)), Value(1.3), made(SHAPE(2685), {TX(60), TX(16914), made(SHAPE(119), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t270520, NM(1062), SITE(178826), t270521, uint32_t(3)); }); }); ({ const Value t270523[] = {Value(1.0)}; invoke(t270522, NM(76), SITE(178827), t270523, uint32_t(1)); }); });
(void)({ const Value t270530 = ({ const Value t270528 = ({ const Value t270526 = ({ const Value t270524 = h4_109324; ({ const Value t270525[] = {Value((num(t0_109326) - 0.3))}; invoke(t270524, NM(1077), SITE(178828), t270525, uint32_t(1)); }); }); ({ const Value t270527[] = {Value((-1.0))}; invoke(t270526, NM(801), SITE(178829), t270527, uint32_t(1)); }); }); ({ const Value t270529[] = {TX(1273), Value(5.2)}; invoke(t270528, NM(1066), SITE(178830), t270529, uint32_t(2)); }); }); invoke(t270530, NM(76), SITE(178831), nullptr, uint32_t(0)); });
return made(SHAPE(2688), {get(k_109323, NM(153), SITE(178832)), listed({listed({add(t0_109326, Value(0.1)), TX(1276), TX(16915)}), listed({add(t0_109326, Value(3.0)), TX(2958), TX(16916)})}), Value(array()), TX(16917), Value(function(w20362, "at", 1, {h4_109324, k_109323}, 2))});
}
// function 169895
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109382 = c[0]; 
const Value t270689 = c2_109382; needObject(t270689); Value P15_109383 = get(t270689, NM(794), SITE(178961)); Value x_109384 = add(get(get(get(P15_109383, NM(54), SITE(178962)), NM(3207), SITE(178963)), NM(7), SITE(178964)), Value(0.62)); Value w_109385 = ({ const Value t270690[] = {TX(2958), get(P15_109383, NM(476), SITE(178965)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270690, uint32_t(3)); });
(void)({ const Value t270693 = ({ const Value t270691 = w_109385; ({ const Value t270692[] = {x_109384, Value(1.1)}; invoke(t270691, NM(1062), SITE(178966), t270692, uint32_t(2)); }); }); ({ const Value t270694[] = {Value((-1.0))}; invoke(t270693, NM(801), SITE(178967), t270694, uint32_t(1)); }); });
Value t0_109386 = get(w_109385, NM(153), SITE(178968));
(void)({ const Value t270699 = ({ const Value t270697 = ({ const Value t270695 = w_109385; ({ const Value t270696[] = {TX(107), Value(3.2), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t270695, NM(1066), SITE(178969), t270696, uint32_t(3)); }); }); ({ const Value t270698[] = {get(P15_109383, NM(476), SITE(178970)), Value(1.1)}; invoke(t270697, NM(1062), SITE(178971), t270698, uint32_t(2)); }); }); invoke(t270699, NM(76), SITE(178972), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109385, NM(153), SITE(178973)), listed({listed({add(t0_109386, Value(1.4)), TX(2958), TX(16924)})}), listed({listed({t0_109386, TX(1535), Value(0.0), Value(0.75), add(t0_109386, Value(3.2))})}), Value(function(w20380, "at", 1, {w_109385, t0_109386, x_109384}, 2))});
}
// room 170209
Value w20436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_109513 = box(c[0]); 
Value x_109514 = get(self, NM(2070), SITE(179252));
if (!truthy(get(self, NM(581), SITE(179253)))) {
{
(void)({ const Value t271032 = ({ const Value t271031 = x_109514; invoke(t271031, NM(3753), SITE(179254), nullptr, uint32_t(0)); }); set(self, NM(581), t271032, SITE(179255)); t271032; });
(void)({ Value t271035 = get(get(self, NM(581), SITE(179257)), NM(790), SITE(179258)); ({ const Value t271034 = ({ const Value t271033 = self; invoke(t271033, NM(790), SITE(179256), nullptr, uint32_t(0)); }); set(t271035, NM(527), t271034, SITE(179259)); t271034; }); });
(void)({ const Value t271036 = get(self, NM(581), SITE(179260)); ({ const Value t271037[] = {get(x_109514, NM(3743), SITE(179261))}; invoke(t271036, NM(3745), SITE(179262), t271037, uint32_t(1)); }); });
(void)({ const Value t271038 = get(self, NM(581), SITE(179263)); set(self, NM(750), t271038, SITE(179264)); t271038; });
if (truthy(get(x_109514, NM(3746), SITE(179265)))) {
{
Value m3_109515 = ({ const Value t271040 = ({ const Value t271039 = x_109514; invoke(t271039, NM(3746), SITE(179266), nullptr, uint32_t(0)); }); set(self, NM(750), t271040, SITE(179267)); t271040; });
(void)({ const double t271041 = (-14.0); set(get(m3_109515, NM(3747), SITE(179268)), NM(527), Value(t271041), SITE(179269)); t271041; });
(void)({ const double t271042 = 8.0; set(get(m3_109515, NM(815), SITE(179270)), NM(527), Value(t271042), SITE(179271)); t271042; });
(void)({ const double t271043 = 2.5; set(get(m3_109515, NM(1942), SITE(179272)), NM(527), Value(t271043), SITE(179273)); t271043; });
(void)({ const double t271044 = 0.004; set(get(m3_109515, NM(3748), SITE(179274)), NM(527), Value(t271044), SITE(179275)); t271044; });
(void)({ const double t271045 = 0.16; set(get(m3_109515, NM(3749), SITE(179276)), NM(527), Value(t271045), SITE(179277)); t271045; });
(void)({ const Value t271046 = m3_109515; ({ const Value t271047[] = {get(self, NM(581), SITE(179278))}; invoke(t271046, NM(3745), SITE(179279), t271047, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_109513->v = ({ const Value t271048[] = {kind3_109513->v}; call(G.echoOf_5646, undefined, t271048, uint32_t(1)); }));
return ({ const Value t271050 = get(self, NM(1623), SITE(179280)); const Value t271051 = kind3_109513->v; Value t271049 = element(t271050, t271051); if (!truthy(t271049)) { t271049 = ({ const Value t271052 = Value(function(w20437, "", 0, {x_109514, Value(reinterpret_cast<uint64_t>(kind3_109513), 0), self}, 2)); call(t271052, undefined, nullptr, uint32_t(0)); }); put(t271050, t271051, t271049); } t271049; });
}
// takes 170373
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value I2_109530 = c[0]; Value k_109531 = c[1]; 
return (truthy(element(G.NAMES13_5661, k_109531)) ? ({ const Value t271092 = element(G.NAMES13_5661, k_109531); ({ const Value t271093[] = {Value(function(w20446, "", 1, {I2_109530}, 2))}; invoke(t271092, NM(53), SITE(179317), t271093, uint32_t(1)); }); }) : ({ const Value t271096 = ({ const Value t271094 = global(NM(51), SITE(179318)); ({ const Value t271095[] = {I2_109530}; invoke(t271094, NM(469), SITE(179319), t271095, uint32_t(1)); }); }); ({ const Value t271097[] = {Value(function(w20447, "", 1, {k_109531}, 2))}; invoke(t271096, NM(53), SITE(179320), t271097, uint32_t(1)); }); }));
}
// over21 171729
Value w20684(const Call& c) { (void)c;     Value p_110205 = c[0]; Value x_110206 = c[1]; Value y_110207 = c[2]; Value what_110208 = c[3]; 
return (equal(what_110208, TX(3084)) ? ({ const Value t273319 = p_110205; ({ const Value t273320[] = {x_110206, y_110207, Value(function(w20685, "", 1, {}, 2))}; invoke(t273319, NM(458), SITE(181502), t273320, uint32_t(3)); }); }) : ({ const Value t273321 = p_110205; ({ const Value t273322[] = {x_110206, y_110207, Value(function(w20687, "", 1, {}, 2))}; invoke(t273321, NM(458), SITE(181503), t273322, uint32_t(3)); }); }));
}
// flash3 171868
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value x_110246 = c[0]; Value V5_110247 = c[1]; Value t_110248 = c[2]; Value at15_110249 = c[3]; 
for (Walk t273382(at15_110249); t273382.next();) { Value a2_110250 = t273382.now();
if (truthy(({ const Value t273383[] = {t_110248, a2_110250, add(a2_110250, Value(0.16))}; call(G.on11_5714, undefined, t273383, uint32_t(3)); }))) {
{
(void)({ const Value t273384 = glue({TX(468), Value((0.75 * (1.0 - ((num(t_110248) - num(a2_110250)) / 0.16)))), TX(22)}); set(x_110246, NM(27), t273384, SITE(181545)); t273384; });
(void)({ const Value t273385 = x_110246; ({ const Value t273386[] = {Value(0.0), Value(0.0), get(V5_110247, NM(4), SITE(181546)), get(V5_110247, NM(203), SITE(181547))}; invoke(t273385, NM(46), SITE(181548), t273386, uint32_t(4)); }); });
}
}
}
return undefined;
}
// tractor 172310
Value w20775(const Call& c) { Globals& G = *now_; (void)c;     Value p_110440 = c[0]; Value t273868 = c[1]; if (t273868.undef()) t273868 = Value(object()); Value o_110441 = t273868; 
Value red_110442 = ({ const Value t273869 = get(o_110441, NM(24), SITE(181915)); truthy(t273869) ? t273869 : TX(17070); }); Value cream_110443 = TX(17071);
(void)({ const Value t273870 = p_110440; ({ const Value t273871[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5676)}; invoke(t273870, NM(254), SITE(181916), t273871, uint32_t(2)); }); });
(void)({ const Value t273872 = p_110440; ({ const Value t273873[] = {TX(17072), red_110442}; invoke(t273872, NM(248), SITE(181917), t273873, uint32_t(2)); }); });
(void)({ const Value t273874 = p_110440; ({ const Value t273875[] = {TX(17073), TX(4596)}; invoke(t273874, NM(248), SITE(181918), t273875, uint32_t(2)); }); });
for (Walk t273876(listed({Value(0.86), Value(0.97), Value(1.08)})); t273876.next();) { Value y_110450 = t273876.now();
(void)({ const Value t273877 = p_110440; ({ const Value t273878[] = {listed({listed({Value(1.1), y_110450}), listed({Value(2.05), y_110450})}), TX(17074), Value(0.03)}; invoke(t273877, NM(204), SITE(181919), t273878, uint32_t(3)); }); });
}
(void)({ const Value t273879 = p_110440; ({ const Value t273880[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5676), Value(0.07)}; invoke(t273879, NM(285), SITE(181920), t273880, uint32_t(3)); }); });
(void)({ const Value t273881 = p_110440; ({ const Value t273882[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4596), Value(0.04)}; invoke(t273881, NM(285), SITE(181921), t273882, uint32_t(3)); }); });
(void)({ const Value t273883 = p_110440; ({ const Value t273884[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_5739, Value(0.05)}; invoke(t273883, NM(204), SITE(181922), t273884, uint32_t(3)); }); });
(void)({ const Value t273885 = p_110440; ({ const Value t273886[] = {TX(17075), TX(4596)}; invoke(t273885, NM(248), SITE(181923), t273886, uint32_t(2)); }); });
(void)({ const Value t273887 = p_110440; ({ const Value t273888[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4596), Value(0.06)}; invoke(t273887, NM(204), SITE(181924), t273888, uint32_t(3)); }); });
(void)f20776(0.0, 0.72, 16.0, p_110440, cream_110443, red_110442, o_110441);
(void)f20776(2.05, 0.4, 12.0, p_110440, cream_110443, red_110442, o_110441);
(void)({ const Value t273889 = p_110440; ({ const Value t273890[] = {TX(17076), red_110442}; invoke(t273889, NM(248), SITE(181925), t273890, uint32_t(2)); }); });
(void)({ const Value t273891 = p_110440; ({ const Value t273892[] = {Value(2.5), Value(1.2), Value(0.09), TX(17077)}; invoke(t273891, NM(143), SITE(181926), t273892, uint32_t(4)); }); });
return undefined;
}
// function 174289
Value w21022(const Call& c) { (void)c;   const Value w_111514 = c.fn->held_()[0]; const Value h4_111515 = c.fn->held_()[1];  Value p2_111517 = c[0]; 
return ({ const Value t276741 = p2_111517; ({ const Value t276742[] = {Value(((-num(w_111514)) / 2.0)), Value((-num(h4_111515))), w_111514, h4_111515, TX(17414), Value(0.0)}; invoke(t276741, NM(158), SITE(184067), t276742, uint32_t(6)); }); });
}
// bill 174322
Value w21030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111543 = c[0]; Value n3_111544 = c[1]; 
Value c2_111545 = ({ Value t276807 = listed({listed({TX(17337), TX(17338)}), listed({TX(17431), TX(17432)}), listed({TX(17433), TX(17434)})}); element(t276807, Jmod(num(n3_111544), 3.0)); });
(void)({ const Value t276808 = p_111543; ({ const Value t276809[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t276810 = p_111543; ({ const Value t276811[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_111545, 1.0)}), listed({Value(0.5), element(c2_111545, 0.0)}), listed({Value(1.0), element(c2_111545, 1.0)})}; invoke(t276810, NM(266), SITE(184097), t276811, uint32_t(7)); }); }), TX(17435), Value(0.001), Value(0.0014)}; invoke(t276808, NM(158), SITE(184098), t276809, uint32_t(8)); }); });
(void)({ const Value t276812 = p_111543; ({ const Value t276813[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17436), Value(0.002), Value(0.0012)}; invoke(t276812, NM(158), SITE(184099), t276813, uint32_t(8)); }); });
(void)({ const Value t276814 = p_111543; ({ const Value t276815[] = {TX(5249), Value(0.0), Value((-0.026)), Value(0.02), TX(17343)}; invoke(t276814, NM(153), SITE(184100), t276815, uint32_t(5)); }); });
(void)({ const Value t276816 = p_111543; ({ const Value t276817[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17340), TX(17339), Value(0.001)}; invoke(t276816, NM(143), SITE(184101), t276817, uint32_t(6)); }); });
return undefined;
}
// function 174601
Value w21064(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111694 = c.fn->held_()[0];  const Value t277277 = listOf(c[0]); Value q2_111699 = element(t277277, 0.0); Value r_111700 = element(t277277, 1.0); 
return Value(Jround(num(({ const Value t277278[] = {q2_111699, r_111700, e_111694}; call(G.mix37_5848, undefined, t277278, uint32_t(3)); }))));
}
// pumpAt 174836
Value w21100(const Call& c) { Globals& G = *now_; (void)c;     Value p_111884 = c[0]; Value a2_111885 = c[1]; Value n3_111886 = c[2]; Value t277523 = c[3]; if (t277523.undef()) t277523 = Value((G.BACK6_5872 - 0.06)); Value y_111887 = t277523; 
return ({ const Value t277524 = p_111884; ({ const Value t277525[] = {a2_111885, y_111887, Value(function(w21101, "", 1, {n3_111886}, 2))}; invoke(t277524, NM(458), SITE(184539), t277525, uint32_t(3)); }); });
}
// function 175371
Value w21181(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112129 = c.fn->held_()[0];  Value p2_112138 = c[0]; 
(void)({ const Value t278197 = p2_112138; ({ const Value t278198[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17590), Value(0.0)}; invoke(t278197, NM(158), SITE(184810), t278198, uint32_t(6)); }); });
(void)({ const Value t278199 = p2_112138; ({ const Value t278200[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17591), G.INK21_5868, Value(0.002), Value(0.003)}; invoke(t278199, NM(158), SITE(184811), t278200, uint32_t(8)); }); });
{ double i_112139 = 1.0;
for (; (i_112139 < 6.0); (i_112139 = (i_112139 + 1.0))) {
(void)({ const Value t278202 = p2_112138; ({ const Value t278203[] = {Value(0.0), Value((0.045 * i_112139)), Value(0.36), Value(0.0012), TX(17592), Value(0.0)}; invoke(t278202, NM(158), SITE(184812), t278203, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t278205; t278205 = ({ const Value t278206 = get(q2_112129, NM(1524), SITE(184813)); if (t278206.none()) goto L278204; get(t278206, NM(141), SITE(184814)); }); L278204: t278205; }), null)) {
{
Value L3_112140 = ({ const Value t278207[] = {get(q2_112129, NM(1524), SITE(184815))}; call(G.long3_5880, undefined, t278207, uint32_t(1)); });
(void)({ const Value t278208 = p2_112138; ({ const Value t278209[] = {get(get(q2_112129, NM(1524), SITE(184816)), NM(141), SITE(184817)), Value((0.18 - ((num(({ const Value t278210[] = {get(q2_112129, NM(1524), SITE(184818))}; call(G.mid4_5881, undefined, t278210, uint32_t(1)); })) * 0.27) / num(L3_112140)))), Value(0.1), Value((0.27 / num(L3_112140))), made(SHAPE(2829), {TX(382), TX(4463), Value(1.0), Value(0.0)})}; invoke(t278208, NM(1072), SITE(184819), t278209, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t278211 = p2_112138; ({ const Value t278212[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4463), Value(0.004)}; invoke(t278211, NM(254), SITE(184820), t278212, uint32_t(4)); }); });
(void)({ const Value t278213 = p2_112138; ({ const Value t278214[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4463), Value(0.004)}; invoke(t278213, NM(254), SITE(184821), t278214, uint32_t(4)); }); });
(void)({ const Value t278215 = p2_112138; ({ const Value t278216[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4463), Value(0.004)}; invoke(t278215, NM(204), SITE(184822), t278216, uint32_t(3)); }); });
(void)({ const Value t278217 = p2_112138; ({ const Value t278218[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4463), Value(0.003)}; invoke(t278217, NM(204), SITE(184823), t278218, uint32_t(3)); }); });
}
}
(void)({ const Value t278219 = p2_112138; ({ const Value t278220[] = {({ const Value t278224 = ({ Value t278222; t278222 = ({ const Value t278223 = get(q2_112129, NM(1524), SITE(184824)); if (t278223.none()) goto L278221; get(t278223, NM(1007), SITE(184825)); }); L278221: t278222; }); truthy(t278224) ? t278224 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17070), TX(11), Value(600.0)}; invoke(t278219, NM(153), SITE(184826), t278220, uint32_t(7)); }); });
(void)({ const Value t278225 = p2_112138; ({ const Value t278226[] = {({ const Value t278230 = ({ Value t278228; t278228 = ({ const Value t278229 = get(q2_112129, NM(1524), SITE(184827)); if (t278229.none()) goto L278227; get(t278229, NM(667), SITE(184828)); }); L278227: t278228; }); truthy(t278230) ? t278230 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4463), TX(11), Value(600.0)}; invoke(t278225, NM(153), SITE(184829), t278226, uint32_t(7)); }); });
return undefined;
}
// live 175488
Value w21196(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112181 = c.fn->held_()[0];  Value p_112182 = c[0]; Value t_112183 = c[1]; 
(void)({ const Value t278330[] = {p_112182, get(q2_112181, NM(994), SITE(184883)), Value(6.4)}; call(G.auto_5882, undefined, t278330, uint32_t(3)); });
Value x_112184 = ({ const Value t278331[] = {Value((-0.9)), Value(2.35), ({ const Value t278332[] = {Value((num(t_112183) / 3.0))}; call(G.clamp52_5869, undefined, t278332, uint32_t(1)); })}; call(G.mix38_5870, undefined, t278331, uint32_t(3)); }); double r_112185 = 0.31; double flat11_112186 = (0.02 * Jmax(0.0, num(({ const Value t278333[] = {Value((num(x_112184) / r_112185))}; call(G.sin9_5873, undefined, t278333, uint32_t(1)); }))));
(void)({ const Value t278334[] = {p_112182, Value((num(x_112184) - 0.62)), get(q2_112181, NM(50), SITE(184884)), ({ Obj* t278335 = object(3); t278335->put(NM(153), t_112183); t278335->put(NM(145), Value(1.0)); copyInto(t278335, (less(t_112183, Value(3.0), 0) ? made(SHAPE(2830), {Value((num(x_112184) * 4.8)), Value(1.0), made(SHAPE(646), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_112183, Value(4.4), 0) ? made(SHAPE(927), {made(SHAPE(1467), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(927), {made(SHAPE(119), {listed({({ const Value t278336[] = {Value(0.4), Value(0.55), ({ const Value t278337[] = {t_112183, Value(4.4), Value(5.0)}; call(G.st3_5825, undefined, t278337, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278336, uint32_t(3)); }), ({ const Value t278338[] = {Value((-0.5)), Value(0.02), ({ const Value t278339[] = {t_112183, Value(4.4), Value(5.0)}; call(G.st3_5825, undefined, t278339, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278338, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t278335}; })}; call(G.man2_5878, undefined, t278334, uint32_t(4)); });
(void)({ const Value t278340 = p_112182; ({ const Value t278341[] = {x_112184, Value(0.3), Value(0.5), Value(0.04)}; invoke(t278340, NM(341), SITE(184885), t278341, uint32_t(4)); }); });
(void)({ const Value t278342 = p_112182; ({ const Value t278343[] = {x_112184, Value((r_112185 - flat11_112186)), Value(function(w21197, "", 1, {x_112184, Value(r_112185), t_112183}, 2))}; invoke(t278342, NM(458), SITE(184886), t278343, uint32_t(3)); }); });
return undefined;
}
// live 175986
Value w21280(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112394 = c.fn->held_()[0];  Value p_112395 = c[0]; Value t_112396 = c[1]; 
Value u_112397 = ({ const Value t279020[] = {t_112396, Value(3.0), Value(3.7)}; call(G.st3_5825, undefined, t279020, uint32_t(3)); });
if (less(t_112396, Value(2.2), 0)) {
(void)({ const Value t279021[] = {p_112395, t_112396, TX(2848), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_5879, undefined, t279021, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_112394, NM(2009), SITE(185116)), TX(1615)) && !equal(get(q2_112394, NM(2009), SITE(185117)), TX(4461)))) {
(void)({ const Value t279022 = p_112395; ({ const Value t279023[] = {Value(1.9), Value(0.74), Value(function(w21281, "", 1, {}, 2))}; invoke(t279022, NM(458), SITE(185118), t279023, uint32_t(3)); }); });
}
(void)({ const Value t279024[] = {p_112395, Value(2.0), TX(2848), made(SHAPE(2836), {t_112396, made(SHAPE(1469), {listed({({ const Value t279025[] = {Value(0.08), Value(0.46), u_112397}; call(G.mix38_5870, undefined, t279025, uint32_t(3)); }), ({ const Value t279026[] = {Value((-0.46)), Value((-0.16)), u_112397}; call(G.mix38_5870, undefined, t279026, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_112397)))), Value(0.03)})})}; call(G.man2_5878, undefined, t279024, uint32_t(4)); });
}
}
(void)({ const Value t279027[] = {p_112395, Value(3.35), TX(2952), made(SHAPE(2819), {add(t_112396, Value(1.0)), Value((-1.0)), TX(1273)})}; call(G.man2_5878, undefined, t279027, uint32_t(4)); });
if (less(u_112397, Value(0.2), 1)) {
(void)({ const Value t279028 = p_112395; ({ const Value t279029[] = {add(Value((2.0 + 0.03)), ({ const Value t279030[] = {Value(0.08), Value(0.46), u_112397}; call(G.mix38_5870, undefined, t279030, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t279031[] = {Value((-0.46)), Value((-0.16)), u_112397}; call(G.mix38_5870, undefined, t279031, uint32_t(3)); }))) - 0.03)), Value(function(w21282, "", 1, {t_112396}, 2))}; invoke(t279028, NM(458), SITE(185119), t279029, uint32_t(3)); }); });
}
return undefined;
}
// function 176000
Value w21283(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112401 = c[0]; 
(void)({ const Value t279042 = p3_112401; ({ const Value t279043[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3922), Value(0.01)}; invoke(t279042, NM(143), SITE(185124), t279043, uint32_t(6)); }); });
(void)({ const Value t279044 = p3_112401; ({ const Value t279045[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1747), G.INK21_5868, Value(0.0), Value(0.005)}; invoke(t279044, NM(158), SITE(185125), t279045, uint32_t(8)); }); });
(void)({ const Value t279046 = p3_112401; ({ const Value t279047[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4547), G.INK21_5868, Value(0.015), Value(0.005)}; invoke(t279046, NM(158), SITE(185126), t279047, uint32_t(8)); }); });
(void)({ const Value t279048 = p3_112401; ({ const Value t279049[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4143), G.INK21_5868, Value(0.008), Value(0.005)}; invoke(t279048, NM(158), SITE(185127), t279049, uint32_t(8)); }); });
return undefined;
}
// chair2 176586
Value w21350(const Call& c) { (void)c;     Value p_112667 = c[0]; Value a2_112668 = c[1]; Value t279537 = c[2]; if (t279537.undef()) t279537 = Value(1.0); Value dir_112669 = t279537; Value t279538 = c[3]; if (t279538.undef()) t279538 = TX(17515); Value c2_112670 = t279538; 
(void)({ const Value t279539 = p_112667; ({ const Value t279540[] = {Value((num(a2_112668) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_112670}; invoke(t279539, NM(158), SITE(185428), t279540, uint32_t(5)); }); });
for (Walk t279541(listed({Value((-0.18)), Value(0.2)})); t279541.next();) { Value x_112671 = t279541.now();
(void)({ const Value t279542 = p_112667; ({ const Value t279543[] = {Value((num(add(a2_112668, x_112671)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_112670}; invoke(t279542, NM(158), SITE(185429), t279543, uint32_t(5)); }); });
}
(void)({ const Value t279544 = p_112667; ({ const Value t279545[] = {Value(((num(a2_112668) - (num(dir_112669) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_112670}; invoke(t279544, NM(158), SITE(185430), t279545, uint32_t(5)); }); });
return undefined;
}
// lightout 177278
Value w21472(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17878), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21473, "back", 3, {}, 2)), Value(function(w21474, "live", 3, {}, 2)), Value(function(w21475, "over", 1, {}, 2))});
}
// back 177401
Value w21495(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113024 = c.fn->held_()[0];  Value p_113025 = c[0]; Value w_113026 = c[1]; Value h4_113027 = c[2]; 
(void)({ const Value t280699[] = {p_113025, w_113026, h4_113027, ({ Obj* t280700 = object(3); copyInto(t280700, G.NIGHTFIELD_5965); t280700->put(NM(2370), Value(0.9)); t280700->put(NM(2371), Value(0.26)); Value{t280700}; })}; call(G.strip3_5960, undefined, t280699, uint32_t(4)); });
(void)({ const Value t280701[] = {p_113025, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1081), {Value(!truthy(({ Value t280703; t280703 = ({ const Value t280705 = ({ const Value t280704 = get(q2_113024, NM(329), SITE(185953)); if (t280704.none()) goto L280702; get(t280704, NM(202), SITE(185954)); }); if (t280705.none()) goto L280702; get(t280705, NM(75), SITE(185955)); }); L280702: t280703; })))})}; call(G.rail2_5936, undefined, t280701, uint32_t(5)); });
(void)({ const Value t280706[] = {p_113025, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5938, undefined, t280706, uint32_t(4)); });
for (Walk t280707(listed({Value(3.0), Value(3.22)})); t280707.next();) { Value a2_113028 = t280707.now();
(void)({ const Value t280708[] = {p_113025, a2_113028, Value(0.0), Value(0.0)}; call(G.hole4_5946, undefined, t280708, uint32_t(4)); });
}
return undefined;
}
// dusk 177508
Value w21512(const Call& c) { (void)c;     Value q2_113068 = c[0]; 
Value e_113069 = ({ Value t280841; t280841 = ({ const Value t280844 = ({ const Value t280843 = ({ const Value t280842 = get(q2_113068, NM(329), SITE(186016)); if (t280842.none()) goto L280840; get(t280842, NM(78), SITE(186017)); }); if (t280843.none()) goto L280840; get(t280843, NM(2062), SITE(186018)); }); if (t280844.none()) goto L280840; get(t280844, NM(76), SITE(186019)); }); L280840: t280841; });
return made(SHAPE(2897), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4660), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4793), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18020), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w21513, "back", 3, {e_113069}, 2)), Value(function(w21514, "live", 3, {e_113069}, 2)), Value(function(w21516, "over", 1, {}, 2))});
}
// helmet2 177787
Value w21548(const Call& c) { (void)c;     Value p_113183 = c[0]; Value a2_113184 = c[1]; Value b_113185 = c[2]; Value s2_113186 = c[3]; Value t_113187 = c[4]; Value wet7_113188 = c[5]; 
return ({ const Value t281158 = p_113183; ({ const Value t281159[] = {a2_113184, b_113185, Value(function(w21549, "", 1, {wet7_113188, t_113187}, 2)), Value(0.0), s2_113186}; invoke(t281158, NM(458), SITE(186167), t281159, uint32_t(5)); }); });
}
// function 178056
Value w21610(const Call& c) { Globals& G = *now_; (void)c;     Value p_113378 = c[0]; Value w_113379 = c[1]; Value h4_113380 = c[2]; 
(void)({ const Value t281640 = p_113378; ({ const Value t281641[] = {Value((-0.1)), Value((-0.1)), add(w_113379, Value(0.2)), add(h4_113380, Value(0.2)), TX(17954), Value(0.0)}; invoke(t281640, NM(158), SITE(186388), t281641, uint32_t(6)); }); });
(void)({ const Value t281642 = p_113378; ({ const Value t281643[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_113380, Value(0.2)), ({ const Value t281644 = p_113378; ({ const Value t281645[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(17963)}), listed({Value(1.0), TX(17964)})}; invoke(t281644, NM(266), SITE(186389), t281645, uint32_t(6)); }); }), G.INK22_5923, Value(0.0), Value(0.003)}; invoke(t281642, NM(158), SITE(186390), t281643, uint32_t(8)); }); });
{ double i_113381 = 0.0;
for (; (i_113381 < 5.0); (i_113381 = (i_113381 + 1.0))) {
(void)({ const Value t281647 = p_113378; ({ const Value t281648[] = {listed({listed({Value((-0.1)), Value(((i_113381 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_113381 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_113381 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_113381 * 0.16) - 0.02))})}), (truthy(Jmod(i_113381, 2.0)) ? TX(4547) : TX(4303)), Value(0.0)}; invoke(t281647, NM(254), SITE(186391), t281648, uint32_t(3)); }); });
} }
return undefined;
}
// counter 178485
Value w21702(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113663 = c[0]; 
return ({ const Value t282301[] = {Value(0.72), Value(0.0), Value(function(w21703, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4475), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4475), Value((-4.0)), Value(0.5)})}), Value(function(w21704, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282301, uint32_t(4)); });
}
// bake 178706
Value w21743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_113789 = get(self, NM(453), SITE(186917)); bool flat11_113790 = (less(get(self, NM(455), SITE(186918)), Value(0.5), 0) && !truthy(get(E2_113789, NM(980), SITE(186919)))); Value low9_113791 = (flat11_113790 ? Value(Jmin(num(({ const Value t282609 = get(E2_113789, NM(479), SITE(186920)); !t282609.none() ? t282609 : Value(0.5); })), 0.2)) : ({ const Value t282610 = get(E2_113789, NM(479), SITE(186921)); !t282610.none() ? t282610 : Value(0.5); })); Value W9_113792 = (flat11_113790 ? Value(({ Value t282615 = get(E2_113789, NM(4), SITE(186922)); Jmax(num(t282615), ({ Value t282614 = add(({ const Value t282613 = ({ const Value t282612 = get(E2_113789, NM(13), SITE(186923)); truthy(t282612) ? t282612 : ({ Value t282611 = G.TOPS4_5987; element(t282611, get(self, NM(65), SITE(186924))); }); }); truthy(t282613) ? t282613 : Value(1.88); }), low9_113791); (num(t282614) / num(get(self, NM(455), SITE(186925)))); })); })) : (truthy(({ const bool t282620 = less(get(self, NM(455), SITE(186930)), Value(0.5), 0); !t282620 ? Value(t282620) : ({ Value t282619 = G.TOPS4_5987; element(t282619, get(self, NM(65), SITE(186931))); }); })) ? Value(({ Value t282618 = get(E2_113789, NM(4), SITE(186926)); Jmax(num(t282618), ({ Value t282617 = add(({ Value t282616 = G.TOPS4_5987; element(t282616, get(self, NM(65), SITE(186927))); }), low9_113791); (num(t282617) / num(get(self, NM(455), SITE(186928)))); })); })) : get(E2_113789, NM(4), SITE(186929)))); const Value t282623 = listOf(({ const Value t282621 = self; ({ const Value t282622[] = {get(self, NM(455), SITE(186932)), Value(0.0)}; invoke(t282621, NM(2646), SITE(186933), t282622, uint32_t(2)); }); })); Value b_113793 = element(t282623, 0.0); Value l_113794 = element(t282623, 1.0); double M7_113795 = ({ const double t282624 = (num(get(get(self, NM(160), SITE(186934)), NM(29), SITE(186935))) / num(W9_113792)); set(self, NM(1338), Value(t282624), SITE(186936)); t282624; }); double h4_113796 = ({ const double t282625 = ((num(get(get(self, NM(160), SITE(186937)), NM(42), SITE(186938))) / M7_113795) - num(low9_113791)); set(self, NM(221), Value(t282625), SITE(186939)); t282625; });
(void)({ const double t282627 = Jround(({ Value t282626 = get(get(self, NM(160), SITE(186940)), NM(42), SITE(186941)); (num(t282626) - (num(low9_113791) * M7_113795)); })); set(self, NM(257), Value(t282627), SITE(186942)); t282627; });
Value p_113797 = ({ const Value t282628[] = {({ const Value t282629 = b_113793; ({ const Value t282630[] = {TX(20)}; invoke(t282629, NM(43), SITE(186943), t282630, uint32_t(1)); }); }), Value(M7_113795)}; construct(G.Pen9_5921, t282628, uint32_t(2)); });
if (truthy(get(E2_113789, NM(980), SITE(186944)))) {
(void)({ const bool t282631 = true; set(p_113797, NM(980), Value(t282631), SITE(186945)); t282631; });
}
(void)({ const Value t282632 = p_113797; ({ const Value t282633[] = {Value(0.0), get(self, NM(257), SITE(186946)), Value(function(w21744, "", 1, {E2_113789, W9_113792, Value(h4_113796), self}, 2))}; invoke(t282632, NM(54), SITE(186947), t282633, uint32_t(3)); }); });
Value y_113798 = ({ const Value t282634 = l_113794; ({ const Value t282635[] = {TX(20)}; invoke(t282634, NM(43), SITE(186948), t282635, uint32_t(1)); }); });
(void)({ const Value t282636 = glue({TX(2477), get(E2_113789, NM(1181), SITE(186949)), TX(22)}); set(y_113798, NM(27), t282636, SITE(186950)); t282636; });
(void)({ const Value t282637 = y_113798; ({ const Value t282638[] = {Value(0.0), Value(0.0), get(l_113794, NM(29), SITE(186951)), get(l_113794, NM(42), SITE(186952))}; invoke(t282637, NM(46), SITE(186953), t282638, uint32_t(4)); }); });
(void)({ const Value t282639 = TX(623); set(y_113798, NM(238), t282639, SITE(186954)); t282639; });
for (Walk t282640(({ const Value t282642 = get(E2_113789, NM(288), SITE(186955)); truthy(t282642) ? t282642 : Value(array()); })); t282640.next();) { const Value t282641 = listOf(t282640.now()); Value a2_113800 = element(t282641, 0.0); Value b2_113801 = element(t282641, 1.0); Value r_113802 = element(t282641, 2.0); Value q2_113803 = element(t282641, 3.0); Value c2_113804 = element(t282641, 4.0); Value al_113805 = element(t282641, 5.0);
(void)({ double t282644 = (num(a2_113800) * M7_113795); double t282645 = ({ Value t282643 = get(self, NM(257), SITE(186956)); (num(t282643) - (num(b2_113801) * M7_113795)); }); double t282646 = (num(r_113802) * M7_113795); f1856(y_113798, Value(t282644), Value(t282645), Value(t282646), Value((num(q2_113803) * M7_113795)), c2_113804, al_113805); });
}
return undefined;
}
// draw 178718
Value w21745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(186958)))) {
(void)({ const Value t282649 = self; invoke(t282649, NM(4131), SITE(186959), nullptr, uint32_t(0)); });
}
Value E2_113806 = get(self, NM(453), SITE(186960)); Value x_113807 = get(self, NM(7), SITE(186961)); Value t_113808 = get(self, NM(153), SITE(186962)); Value p_113809 = ({ const Value t282650[] = {x_113807, get(self, NM(1338), SITE(186963))}; construct(G.Pen9_5921, t282650, uint32_t(2)); }); Value at15_113810 = Value(function(w21746, "at15", 1, {p_113809, self}, 2));
(void)({ const Value t282651 = x_113807; ({ const Value t282652[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t282651, NM(568), SITE(186964), t282652, uint32_t(6)); }); });
(void)({ const Value t282653 = TX(110); set(x_113807, NM(238), t282653, SITE(186965)); t282653; });
(void)({ const double t282654 = 1.0; set(x_113807, NM(30), Value(t282654), SITE(186966)); t282654; });
(void)({ const Value t282655 = x_113807; ({ const Value t282656[] = {get(self, NM(119), SITE(186967)), Value(0.0), Value(0.0)}; invoke(t282655, NM(47), SITE(186968), t282656, uint32_t(3)); }); });
(void)({ const Value t282657[] = {Value(function(w21747, "", 1, {E2_113806, t_113808, self}, 2))}; call(at15_113810, undefined, t282657, uint32_t(1)); });
(void)({ const Value t282658 = TX(1948); set(x_113807, NM(238), t282658, SITE(186969)); t282658; });
(void)({ const Value t282659 = x_113807; ({ const Value t282660[] = {get(self, NM(242), SITE(186970)), Value(0.0), Value(0.0)}; invoke(t282659, NM(47), SITE(186971), t282660, uint32_t(3)); }); });
(void)({ const Value t282661 = TX(110); set(x_113807, NM(238), t282661, SITE(186972)); t282661; });
if (truthy(get(E2_113806, NM(511), SITE(186973)))) {
(void)({ const Value t282662[] = {Value(function(w21748, "", 1, {E2_113806, t_113808, self}, 2))}; call(at15_113810, undefined, t282662, uint32_t(1)); });
}
return undefined;
}
// frame 178738
Value w21749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113814 = c[0]; 
if (truthy(({ const Value t282680 = ({ const Value t282679 = ({ const bool t282674 = !truthy(get(get(self, NM(113), SITE(186986)), NM(1933), SITE(186987))); t282674 ? Value(t282674) : get(global(NM(5), SITE(186988)), NM(1093), SITE(186989)); }); truthy(t282679) ? t282679 : ({ Value t282676; t282676 = ({ const Value t282677 = get(self, NM(3636), SITE(186990)); const Value t282678 = get(t282677, NM(2937), SITE(186991)); if (t282678.none()) goto L282675; call(t282678, t282677, nullptr, uint32_t(0)); }); L282675: t282676; }); }); truthy(t282680) ? t282680 : Value(!truthy(get(self, NM(248), SITE(186992)))); }))) {
return undefined;
}
Value w_113815 = get(get(self, NM(160), SITE(186993)), NM(3625), SITE(186994));
if (!truthy(w_113815)) {
return undefined;
}
if ((!equal(w_113815, get(self, NM(4), SITE(186995))) || ({ Value t282681 = get(self, NM(2661), SITE(186996)); !equal(t282681, global(NM(694), SITE(186997))); }))) {
{
(void)({ const Value t282682 = w_113815; set(self, NM(4), t282682, SITE(186998)); t282682; });
(void)({ const Value t282683 = global(NM(694), SITE(186999)); set(self, NM(2661), t282683, SITE(187000)); t282683; });
(void)({ const Value t282684 = null; set(self, NM(119), t282684, SITE(187001)); t282684; });
(void)({ const bool t282685 = true; set(self, NM(1313), Value(t282685), SITE(187002)); t282685; });
}
}
if (!truthy(get(self, NM(1067), SITE(187003)))) {
{
if (truthy(get(self, NM(1313), SITE(187004)))) {
{
(void)({ const bool t282686 = false; set(self, NM(1313), Value(t282686), SITE(187005)); t282686; });
(void)({ const Value t282687 = self; invoke(t282687, NM(334), SITE(187006), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_113816 = ({ const Value t282689 = add(({ const Value t282688 = get(self, NM(1001), SITE(187007)); truthy(t282688) ? t282688 : Value(0.0); }), dt_113814); set(self, NM(1001), t282689, SITE(187008)); t282689; });
if (less(s2_113816, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t282690 = 0.0; set(self, NM(1001), Value(t282690), SITE(187009)); t282690; });
(void)({ const Value t282691 = self; const Value t282693 = get(t282691, NM(153), SITE(187010)); const Value t282694 = add(t282693, Value(Jmin(num(s2_113816), 0.1))); set(t282691, NM(153), t282694, SITE(187011)); t282694; });
(void)({ const Value t282695 = self; const Value t282697 = get(t282695, NM(1941), SITE(187012)); const Value t282698 = add(t282697, Value(Jmin(num(s2_113816), 0.1))); set(t282695, NM(1941), t282698, SITE(187013)); t282698; });
Value snd_113817 = get(get(self, NM(3636), SITE(187014)), NM(1048), SITE(187015));
(void)({ Value t282700; t282700 = ({ const Value t282701 = snd_113817; if (t282701.none()) goto L282699; ({ const Value t282702[] = {TX(4156), get(self, NM(1976), SITE(187016))}; invoke(t282701, NM(399), SITE(187017), t282702, uint32_t(2)); }); }); L282699: t282700; });
while ((({ Value t282703 = get(self, NM(3732), SITE(187018)); less(t282703, lengthOf(get(get(self, NM(794), SITE(187019)), NM(2194), SITE(187020)), SITE(187021)), 0); }) && ({ Value t282705 = element(({ Value t282704 = get(get(self, NM(794), SITE(187022)), NM(2194), SITE(187023)); element(t282704, get(self, NM(3732), SITE(187024))); }), 0.0); less(t282705, get(self, NM(153), SITE(187025)), 2); }))) {
{
const Value t282711 = listOf(({ Value t282710 = get(get(self, NM(794), SITE(187026)), NM(2194), SITE(187027)); element(t282710, ({ const Value t282706 = self; const double t282708 = num(get(t282706, NM(3732), SITE(187028))); const double t282709 = (t282708 + 1.0); set(t282706, NM(3732), Value(t282709), SITE(187029)); t282708; })); })); Value k_113818 = element(t282711, 1.0); Value dB_113819 = element(t282711, 2.0); Value t282712 = element(t282711, 3.0); if (t282712.undef()) t282712 = Value(0.5); Value side7_113820 = t282712; Value t282713 = element(t282711, 4.0); if (t282713.undef()) t282713 = Value(0.0); Value behind6_113821 = t282713;
if (truthy(snd_113817)) {
{
(void)({ const Value t282714 = (truthy(behind6_113821) ? TX(2920) : TX(4156)); set(snd_113817, NM(446), t282714, SITE(187030)); t282714; });
(void)({ const Value t282715 = snd_113817; ({ const Value t282716[] = {k_113818, Value((num(dB_113819) - 3.0)), side7_113820, Value(function(w21750, "", 0, {}, 2)), null, made(SHAPE(2790), {behind6_113821})}; invoke(t282715, NM(1037), SITE(187031), t282716, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t282718; t282718 = ({ const Value t282719 = snd_113817; if (t282719.none()) goto L282717; ({ const Value t282720[] = {Value(array())}; invoke(t282719, NM(2478), SITE(187032), t282720, uint32_t(1)); }); }); L282717: t282718; });
(void)({ const Value t282721 = self; invoke(t282721, NM(334), SITE(187033), nullptr, uint32_t(0)); });
return undefined;
}
// card 178835
Value w21757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113841 = c[0]; 
Value h4_113842 = get(self, NM(203), SITE(187116));
if (truthy(get(t_113841, NM(2025), SITE(187117)))) {
return glue({TX(18283), get(t_113841, NM(50), SITE(187118)), TX(18284), ({ const Value t282804[] = {get(t_113841, NM(82), SITE(187119))}; call(h4_113842, undefined, t282804, uint32_t(1)); }), TX(18285)});
}
return glue({TX(18286), get(t_113841, NM(50), SITE(187120)), TX(18284), ({ const Value t282805[] = {get(t_113841, NM(82), SITE(187121))}; call(h4_113842, undefined, t282805, uint32_t(1)); }), TX(14484), ({ const Value t282806[] = {get(t_113841, NM(2087), SITE(187122))}; call(h4_113842, undefined, t282806, uint32_t(1)); }), TX(18287), get(t_113841, NM(50), SITE(187123)), TX(18288)});
}
// event_ 179444
Value w21847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_113982 = c[0]; 
Value s2_113983 = get(self, NM(78), SITE(188068)); Value e_113984 = get(s2_113983, NM(594), SITE(188069));
if ((!truthy(e_113984) || !truthy(({ const Value t283632[] = {get(e_113984, NM(164), SITE(188070))}; call(G.shows3_5906, undefined, t283632, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_113985 = ({ const Value t283633 = get(s2_113983, NM(1431), SITE(188071)); ({ const Value t283634[] = {Value(function(w21848, "", 1, {}, 2))}; invoke(t283633, NM(53), SITE(188072), t283634, uint32_t(1)); }); }); Value named_113986 = ({ const Value t283635 = mine5_113985; ({ const Value t283636[] = {Value(function(w21849, "", 1, {e_113984}, 2))}; invoke(t283635, NM(53), SITE(188073), t283636, uint32_t(1)); }); }); Value own9_113987 = ({ const Value t283649 = ({ const Value t283648 = ({ const Value t283647 = ({ const Value t283643 = ({ const Value t283639 = get(e_113984, NM(266), SITE(188074)); !truthy(t283639) ? t283639 : ({ const Value t283637 = mine5_113985; ({ const Value t283638[] = {Value(function(w21850, "", 1, {e_113984}, 2))}; invoke(t283637, NM(381), SITE(188075), t283638, uint32_t(1)); }); }); }); truthy(t283643) ? t283643 : ({ const Value t283642 = ({ const Value t283640 = listed({TX(3084), TX(15803)}); ({ const Value t283641[] = {get(e_113984, NM(164), SITE(188076))}; invoke(t283640, NM(306), SITE(188077), t283641, uint32_t(1)); }); }); !truthy(t283642) ? t283642 : element(named_113986, 0.0); }); }); truthy(t283647) ? t283647 : ({ const bool t283646 = equal(get(e_113984, NM(164), SITE(188078)), TX(15766)); !t283646 ? Value(t283646) : ({ const Value t283644 = mine5_113985; ({ const Value t283645[] = {Value(function(w21851, "", 1, {}, 2))}; invoke(t283644, NM(381), SITE(188079), t283645, uint32_t(1)); }); }); }); }); truthy(t283648) ? t283648 : get(f5534(s2_113983), NM(1072), SITE(188080)); }); truthy(t283649) ? t283649 : element(mine5_113985, 0.0); });
Value way3_113989 = ({ const Value t283659 = get(e_113984, NM(663), SITE(188081)); !truthy(t283659) ? t283659 : ({ const Value t283657 = ({ const Value t283650 = global(NM(51), SITE(188082)); ({ const Value t283651[] = {({ const Value t283656 = ({ Value t283653; t283653 = ({ const Value t283655 = ({ Value t283654 = G.KITS_122; element(t283654, get(e_113984, NM(663), SITE(188083))); }); if (t283655.none()) goto L283652; get(t283655, NM(1976), SITE(188084)); }); L283652: t283653; }); truthy(t283656) ? t283656 : Value(object()); })}; invoke(t283650, NM(469), SITE(188085), t283651, uint32_t(1)); }); }); ({ const Value t283658[] = {Value(function(w21853, "", 1, {e_113984}, 2))}; invoke(t283657, NM(381), SITE(188086), t283658, uint32_t(1)); }); }); }); Value id_113990 = ({ const Value t283666 = ({ const Value t283665 = get(e_113984, NM(50), SITE(188087)); truthy(t283665) ? t283665 : ({ const bool t283664 = equal(way3_113989, TX(2874)); !t283664 ? Value(t283664) : ({ const Value t283662 = ({ const Value t283660 = global(NM(51), SITE(188088)); ({ const Value t283661[] = {G.RIVALS_5123}; invoke(t283660, NM(469), SITE(188089), t283661, uint32_t(1)); }); }); ({ const Value t283663[] = {Value(function(w21855, "", 1, {e_113984}, 2))}; invoke(t283662, NM(381), SITE(188090), t283663, uint32_t(1)); }); }); }); }); truthy(t283666) ? t283666 : null; }); Value r_113991 = element(G.RIVALS_5123, id_113990); Value job3_113992 = get(e_113984, NM(382), SITE(188091)); bool joke_113993 = (equal(get(e_113984, NM(164), SITE(188092)), TX(3119)) && !truthy(({ const Value t283667 = regex(TX(18363), ""); ({ const Value t283668[] = {get(e_113984, NM(39), SITE(188093))}; invoke(t283667, NM(231), SITE(188094), t283668, uint32_t(1)); }); })));
(void)({ const Value t283669 = get(self, NM(577), SITE(188095)); ({ const Value t283670[] = {made(SHAPE(2955), {({ const Value t283671 = listed({get(s2_113983, NM(137), SITE(188096)), get(s2_113983, NM(422), SITE(188097)), get(s2_113983, NM(1981), SITE(188098)), get(e_113984, NM(164), SITE(188099)), get(e_113984, NM(663), SITE(188100)), get(e_113984, NM(2009), SITE(188101)), id_113990}); invoke(t283671, NM(17), SITE(188102), nullptr, uint32_t(0)); }), get(e_113984, NM(164), SITE(188103)), way3_113989, id_113990, get(e_113984, NM(663), SITE(188104)), ({ Value t283673; t283673 = ({ const Value t283675 = ({ Value t283674 = G.KITS_122; element(t283674, get(e_113984, NM(663), SITE(188105))); }); if (t283675.none()) goto L283672; get(t283675, NM(6), SITE(188106)); }); L283672: t283673; }), ({ const Value t283676 = regex(TX(18364), ""); ({ const Value t283677[] = {get(e_113984, NM(39), SITE(188107))}; invoke(t283676, NM(231), SITE(188108), t283677, uint32_t(1)); }); }), Value(Jmod(num(get(s2_113983, NM(137), SITE(188109))), 997.0)), get(s2_113983, NM(1981), SITE(188110)), Value(joke_113993), Value(!truthy(own9_113987)), (truthy(own9_113987) ? f21852(own9_113987) : made(SHAPE(1087), {Value(9.0), Value(0.0)})), (truthy(get(e_113984, NM(204), SITE(188116))) ? f21852(get(get(e_113984, NM(204), SITE(188111)), NM(1072), SITE(188112))) : (truthy(r_113991) ? made(SHAPE(2956), {get(r_113991, NM(141), SITE(188113)), ({ const Value t283678[] = {get(r_113991, NM(141), SITE(188114)), ({ const Value t283679[] = {get(r_113991, NM(146), SITE(188115))}; call(G.idOf_925, undefined, t283679, uint32_t(1)); }), null}; call(G.other_928, undefined, t283678, uint32_t(3)); })}) : made(SHAPE(1087), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t283680 = regex(TX(2867), "i"); ({ const Value t283681[] = {get(e_113984, NM(82), SITE(188117))}; invoke(t283680, NM(231), SITE(188118), t283681, uint32_t(1)); }); })) ? TX(2867) : TX(2848)), get(e_113984, NM(2009), SITE(188119)), ({ const Value t283683 = job3_113992; !truthy(t283683) ? t283683 : made(SHAPE(2957), {(equal(get(job3_113992, NM(164), SITE(188121)), TX(2596)) ? get(job3_113992, NM(141), SITE(188120)) : null), ({ const Value t283682[] = {get(job3_113992, NM(1007), SITE(188122))}; call(G.___6000, undefined, t283682, uint32_t(1)); }), (equal(get(job3_113992, NM(164), SITE(188123)), TX(2596)) ? TX(18365) : TX(18366))}); }), ({ const Value t283684[] = {s2_113983}; call(G.homeOf_5504, undefined, t283684, uint32_t(1)); }), ({ const Value t283685[] = {get(s2_113983, NM(1981), SITE(188124))}; call(G.seasonOf_5023, undefined, t283685, uint32_t(1)); }), get(g_113982, NM(82), SITE(188125))})}; invoke(t283669, NM(477), SITE(188126), t283670, uint32_t(1)); }); });
return TX(18367);
}
// function 179509
Value w21881(const Call& c) { (void)c;   const Value i_114061 = c.fn->held_()[0];  Value c2_114062 = c[0]; 
return Value(equal(get(c2_114062, NM(141), SITE(188277)), i_114061));
}
// function 179550
Value w21905(const Call& c) { (void)c;     Value g_114116 = c[0]; 
return get(g_114116, NM(2031), SITE(188577));
}
// tankful 180067
Value w22030(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114357 = c[0]; 
Value l_114358 = (((({ Value t284874 = G.filled2_6059; equal(t284874, get(G.S36_6039, NM(141), SITE(189312))); }) && ({ Value t284875 = get(G.S36_6039, NM(2390), SITE(189313)); equal(t284875, get(G.S36_6039, NM(141), SITE(189314))); })) && less(get(get(G.host3_6020, NM(577), SITE(189315)), NM(2447), SITE(189316)), Value(0.0), 1)) ? get(get(G.host3_6020, NM(577), SITE(189306)), NM(2447), SITE(189307)) : (less(({ Value t284873 = G.tanks_6060; element(t284873, get(G.S36_6039, NM(141), SITE(189311))); }), Value(0.0), 1) ? ({ Value t284871 = G.tanks_6060; element(t284871, get(G.S36_6039, NM(141), SITE(189308))); }) : Value(({ double t284872 = ((70.0 + (10.0 * chance())) / 100.0); (t284872 * (less(get(c2_114357, NM(2510), SITE(189310)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_114357, NM(551), SITE(189309))))))); }))));
(void)(G.filled2_6059 = get(G.S36_6039, NM(141), SITE(189317)));
return Value(Jmin(num(get(get(c2_114357, NM(548), SITE(189318)), NM(251), SITE(189319))), num(l_114358)));
}
// unpark 180942
Value w22106(const Call& c) { Globals& G = *now_; (void)c;     Value t_114469 = c[0]; 
if (truthy(({ const Value t285500 = ({ const Value t285499 = ({ const bool t285498 = !truthy(G.handOn_6131); t285498 ? Value(t285498) : G.aided_6084; }); truthy(t285499) ? t285499 : Value(G.pulled_6136); }); truthy(t285500) ? t285500 : Value((!G.handSelf_6134 && less(G.drawn_6153, Value(0.0), 1))); }))) {
return undefined;
}
Value g_114470 = get(t_114469, NM(38), SITE(189914));
if (!truthy(g_114470)) {
(void)(G.heldIn_6151 = Value(0.0));
}
if (!G.handSelf_6134) {
{
if ((((((!equal(get(G.S36_6039, NM(1158), SITE(189915)), TX(39)) && less(get(G.S36_6039, NM(1943), SITE(189916)), Value(0.05), 1)) && !equal(g_114470, Value(0.0))) && less(get(G.S36_6039, NM(1999), SITE(189917)), Value(0.6), 0)) && less(get(t_114469, NM(2391), SITE(189918)), Value(0.0), 1)) && (std::fabs(num(get(t_114469, NM(1907), SITE(189919)))) < 4.0))) {
(void)({ const Value t285501[] = {Value(false)}; call(G.hand6_6135, undefined, t285501, uint32_t(1)); });
}
return undefined;
}
}
double up6_114471 = (num(({ const Value t285505 = ({ Value t285503; t285503 = ({ const Value t285504 = get(G.tour_6330, NM(151), SITE(189920)); if (t285504.none()) goto L285502; element(t285504, 0.0); }); L285502: t285503; }); truthy(t285505) ? t285505 : Value(0.0); })) * Jsign(num(g_114470)));
if (truthy((less(get(G.S36_6039, NM(1943), SITE(189927)), Value(0.05), 1) ? Value(((!equal(g_114470, Value(0.0)) && less(get(G.S36_6039, NM(1999), SITE(189921)), Value(0.6), 0)) && less(get(t_114469, NM(2391), SITE(189922)), Value(0.0), 1))) : ({ const Value t285508 = ({ const bool t285507 = ((((!equal(g_114470, Value(0.0)) && !equal(g_114470, G.heldIn_6151)) && !truthy(get(t_114469, NM(2456), SITE(189923)))) && less(get(G.S36_6039, NM(1999), SITE(189924)), Value(0.6), 0)) && less(get(t_114469, NM(2391), SITE(189925)), Value(0.0), 1)); !t285507 ? Value(t285507) : ({ const Value t285506 = call(G.easy_6195, undefined, nullptr, uint32_t(0)); truthy(t285506) ? t285506 : get(G.S36_6039, NM(1812), SITE(189926)); }); }); !truthy(t285508) ? t285508 : Value((up6_114471 < 0.02)); })))) {
{
(void)(G.handSelf_6134 = false);
(void)({ const Value t285509[] = {Value(false)}; call(G.hand6_6135, undefined, t285509, uint32_t(1)); });
}
}
return undefined;
}
// function 181466
Value w22201(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6225, undefined, nullptr, uint32_t(0));
(void)({ const Value t285912[] = {glue({TX(18724), (truthy(get(call(G.ruled2_6116, undefined, nullptr, uint32_t(0)), NM(2611), SITE(190308))) ? TX(2490) : TX(3306))})}; call(G.spellOut_6231, undefined, t285912, uint32_t(1)); });
return undefined;
}
// unfold 181608
Value w22225(const Call& c) { Globals& G = *now_; (void)c;     Value k_114580 = c[0]; Value name_114581 = c[1]; 
return glue({TX(18751), name_114581, TX(18750), ({ const Value t285996[] = {TX(18299), k_114580, TX(2), name_114581}; call(G.hit2_6263, undefined, t285996, uint32_t(4)); }), TX(2767)});
}
// function 181744
Value w22310(const Call& c) { Globals& G = *now_; (void)c;     const Value t286524 = listOf(c[0]); Value k_114722 = element(t286524, 0.0); Value n3_114723 = element(t286524, 1.0); 
return glue({TX(19138), k_114722, TX(14039), (truthy(({ const Value t286526 = ({ const Value t286525[] = {element(get(G.pad2_6356, NM(16), SITE(190819)), k_114722)}; call(G.codes_5006, undefined, t286525, uint32_t(1)); }); ({ const Value t286527[] = {G.chosen_6281}; invoke(t286526, NM(306), SITE(190820), t286527, uint32_t(1)); }); })) ? TX(2490) : TX(2)), TX(4865), n3_114723, TX(4908)});
}
// function 182201
Value w22384(const Call& c) { (void)c;      
return f6419(TX(3097), undefined);
}
// things20 182504
Value w22441(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287217 = ({ Arr* t287214 = array(1); spread(t287214, ({ const Value t287215 = call(G.room7_6343, undefined, nullptr, uint32_t(0)); ({ const Value t287216[] = {TX(19206)}; invoke(t287215, NM(2441), SITE(191395), t287216, uint32_t(1)); }); })); Value{t287214}; }); ({ const Value t287218[] = {Value(function(w22442, "", 1, {}, 2))}; invoke(t287217, NM(53), SITE(191396), t287218, uint32_t(1)); }); });
}
// function 182568
Value w22471(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6174, undefined, nullptr, uint32_t(0));
}
// stuckIn 182854
Value w22514(const Call& c) { Globals& G = *now_; (void)c;     Value g_114907 = c[0]; 
return (truthy(({ const bool t287462 = ((!truthy(g_114907) || !truthy(get(G.S36_6039, NM(1785), SITE(191593)))) || !truthy(get(get(G.S36_6039, NM(2396), SITE(191594)), NM(4178), SITE(191595)))); t287462 ? Value(t287462) : get(get(G.S36_6039, NM(1072), SITE(191596)), NM(684), SITE(191597)); })) ? TX(2) : (truthy(({ const bool t287461 = equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(0.0)); t287461 ? Value(t287461) : ({ const Value t287460 = ({ const bool t287459 = equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(1.0)); !t287459 ? Value(t287459) : get(get(G.S36_6039, NM(2396), SITE(191589)), NM(1750), SITE(191590)); }); !truthy(t287460) ? t287460 : Value(!equal(get(get(G.S36_6039, NM(1072), SITE(191591)), NM(4203), SITE(191592)), TX(14340))); }); })) ? TX(2) : ((equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_6039, NM(1072), SITE(191587)), NM(4203), SITE(191588)), TX(14340))) ? TX(19225) : (less(get(G.S36_6039, NM(1999), SITE(191586)), Value(0.6), 0) ? TX(19226) : TX(2)))));
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f86, "shadows.js:40 half6"},
{(const void*)w175, "germanykit.js:64 function"},
{(const void*)w176, "germanykit.js:65 r"},
{(const void*)f178, "form.js:11 line"},
{(const void*)w234, "germanydom.js:26 function"},
{(const void*)w305, "germanyland.js:128 function"},
{(const void*)f337, "road.js:89 high4"}, {(const void*)w337, "road.js:89 high4"},
{(const void*)f438, "road.js:175 height"}, {(const void*)w438, "road.js:175 height"},
{(const void*)w474, "road.js:220 lanesEach"},
{(const void*)f479, "road.js:229 heavens"},
{(const void*)f535, "bodylight.js:24 Y"},
{(const void*)f579, "carart.js:1220 bend3"},
{(const void*)f753, "massif.js:22 X"},
{(const void*)f969, "wildkin.js:104 at22"},
{(const void*)f983, "nature.js:18 tamed"},
{(const void*)w1020, "stationroom.js:83 function"},
{(const void*)w1073, "roadstop.js:36 function"},
{(const void*)g1274, "stationlocal.js:125 function"}, {(const void*)w1274, "stationlocal.js:125 function"},
{(const void*)g1292, "stationlocal.js:129 function"}, {(const void*)w1292, "stationlocal.js:129 function"},
{(const void*)g1331, "stationlocal.js:160 function"}, {(const void*)w1331, "stationlocal.js:160 function"},
{(const void*)w1376, "stationwild.js:19 function"},
{(const void*)g1393, "stationwild.js:29 function"}, {(const void*)w1393, "stationwild.js:29 function"},
{(const void*)w1509, "stationrest.js:45 function"},
{(const void*)w1528, "stationrest.js:54 function"},
{(const void*)g1547, "stationrest.js:63 function"}, {(const void*)w1547, "stationrest.js:63 function"},
{(const void*)w1571, "stationrest.js:71 function"},
{(const void*)g1582, "stationmoonrest.js:11 leap"}, {(const void*)w1582, "stationmoonrest.js:11 leap"},
{(const void*)w1613, "stationmoonrest.js:38 function"},
{(const void*)w1666, "stationmoon.js:17 function"},
{(const void*)f1826, "clouds.js:218 one9"},
{(const void*)f1853, "drift.js:9 drift"},
{(const void*)f1919, "groundwork.js:14 fill"},
{(const void*)f2105, "roadview.js:362 low9"},
{(const void*)f2147, "roadview.js:420 face6"},
{(const void*)w2182, "roadview.js:475 function"},
{(const void*)w2202, "roadview.js:508 function"},
{(const void*)w2204, "roadview.js:508 function"},
{(const void*)f2275, "roadview.js:670 at15"},
{(const void*)w2414, "roadview.js:295 function"},
{(const void*)w2425, "roadview.js:304 function"},
{(const void*)w2459, "roadview.js:651 function"},
{(const void*)f2486, "roadview.js:866 end"},
{(const void*)w2543, "tow.js:10 function"},
{(const void*)w2694, "nevadacanyon.js:39 function"},
{(const void*)w2709, "nevadacity.js:127 function"},
{(const void*)w2735, "nevadacity.js:160 function"},
{(const void*)w2783, "africaview.js:91 Y"},
{(const void*)w2820, "stalls.js:36 tarp"},
{(const void*)w2878, "asiaview.js:127 function"},
{(const void*)w2886, "asiaview.js:142 function"},
{(const void*)w2903, "asiaview.js:163 function"},
{(const void*)f2962, "asiaplaces.js:102 oldstreet"},
{(const void*)f2966, "asiaplaces.js:110 block4"},
{(const void*)f3066, "floridaview.js:304 dress3"}, {(const void*)w3066, "floridaview.js:304 dress3"},
{(const void*)f3080, "floridaview.js:323 spread3"},
{(const void*)w3086, "floridaview.js:334 function"},
{(const void*)f3115, "floridaplaces.js:92 garage3"},
{(const void*)w3118, "floridaplaces.js:98 function"},
{(const void*)w3125, "floridaplaces.js:116 function"},
{(const void*)f3137, "floridacity.js:12 tower4"},
{(const void*)w3158, "moonlock.js:48 function"},
{(const void*)w3179, "moontown.js:139 function"},
{(const void*)w3282, "mooncity.js:128 function"},
{(const void*)f3346, "mooncity.js:203 pave"},
{(const void*)w3389, "moonsky.js:16 function"},
{(const void*)w3529, "japankit.js:130 function"},
{(const void*)f3547, "japankit.js:170 wood4"},
{(const void*)w3582, "japantokyo.js:62 function"},
{(const void*)f3585, "japantokyo.js:72 half6"},
{(const void*)f3691, "japantowns.js:15 temple"},
{(const void*)f3732, "japansights.js:54 belltower"},
{(const void*)w3805, "coarse.js:23 function"},
{(const void*)f3936, "earth.js:64 patch3"},
{(const void*)w4048, "gallery.js:17 function"},
{(const void*)f4108, "borewall.js:57 X"},
{(const void*)w4259, "form3.js:21 function"},
{(const void*)f4363, "form3.js:136 hid"},
{(const void*)f4399, "form3.js:199 r"},
{(const void*)w4443, "houses.js:42 function"},
{(const void*)f4474, "loose.js:32 hash3"},
{(const void*)w4500, "cast.js:51 function"},
{(const void*)w4520, "meet.js:41 function"},
{(const void*)w4549, "meet.js:82 function"},
{(const void*)f4610, "tokyo.js:35 up6"}, {(const void*)w4610, "tokyo.js:35 up6"},
{(const void*)w4676, "skin.js:17 weld"},
{(const void*)w4748, "solid.js:37 function"},
{(const void*)f5028, "rear.js:49 band7"},
{(const void*)f5095, "carbook.js:18 row7"},
{(const void*)w5193, "builder.js:105 function"},
{(const void*)w5202, "builder.js:118 function"},
{(const void*)w5203, "builder.js:119 function"},
{(const void*)f5272, "builder.js:95 seen2"}, {(const void*)w5272, "builder.js:95 seen2"},
{(const void*)f5383, "career.js:375 drop4"},
{(const void*)w5442, "career.js:690 function"},
{(const void*)w5715, "shopunder.js:49 at"},
{(const void*)w5748, "shopollie.js:72 function"},
{(const void*)w5772, "shopollie.js:131 function"},
{(const void*)w5795, "shopdrive.js:23 function"},
{(const void*)w5879, "shophome.js:64 function"},
{(const void*)w6083, "shopshed.js:296 function"},
{(const void*)w6099, "shoppaint.js:31 at"},
{(const void*)w6115, "shoppaint.js:65 function"},
{(const void*)w6143, "shopacts.js:47 function"},
{(const void*)w6160, "shopacts.js:67 function"},
{(const void*)w6266, "shopdeal.js:97 at"},
{(const void*)w6311, "shopbig.js:43 function"},
{(const void*)w6420, "main.js:467 function"},
{(const void*)f6437, "main.js:569 padSet"},
{(const void*)w6559, "draw.js:184 band"},
{(const void*)w6656, "draw.js:334 Y"},
{(const void*)w6907, "dials.js:85 lin"},
{(const void*)w6914, "dials.js:89 screw"},
{(const void*)w6979, "dials.js:192 block"},
{(const void*)w6981, "dials.js:193 function"},
{(const void*)w6996, "dials.js:241 back"},
{(const void*)w7001, "dials.js:260 live"},
{(const void*)w7005, "dials.js:276 X"},
{(const void*)w7127, "dials.js:453 function"},
{(const void*)w7290, "clocks.js:271 function"},
{(const void*)w7296, "clocks.js:277 dial"},
{(const void*)w7455, "peoples.js:10 peopleOf"},
{(const void*)w7504, "trains.js:6 n"},
{(const void*)w7634, "germanyview.js:82 wake"},
{(const void*)w7664, "germanchurches.js:6 tri"},
{(const void*)w7850, "germanystation.js:96 function"},
{(const void*)w7927, "alpsview.js:107 land_"},
{(const void*)w8026, "germanysights.js:99 function"},
{(const void*)w8032, "germanysights.js:108 tablefort"},
{(const void*)w8132, "germanyland.js:140 heartsOf"},
{(const void*)w8185, "germanylittles.js:12 inside3"},
{(const void*)w8247, "germanylittles.js:122 bordertower"},
{(const void*)w8280, "road.js:256 boardsOf"},
{(const void*)w8292, "roadlean.js:10 secs"},
{(const void*)w8361, "paint.js:77 draw"},
{(const void*)w8502, "roadcars.js:137 function"},
{(const void*)w8589, "roadfast.js:80 rest"},
{(const void*)w8889, "figure.js:67 sing"},
{(const void*)w8921, "figure.js:99 wai"},
{(const void*)w8938, "figure.js:116 shiver"},
{(const void*)w9195, "roadstop.js:97 shop"},
{(const void*)w9213, "roadstop.js:128 function"},
{(const void*)w9279, "stationlocal.js:30 oddPet"},
{(const void*)w9302, "stationrest.js:30 function"},
{(const void*)g9411, "stationplays.js:129 function"}, {(const void*)w9411, "stationplays.js:129 function"},
{(const void*)w9478, "stationlife.js:106 back"},
{(const void*)w9574, "stationlife.js:219 function"},
{(const void*)w9627, "stationlife.js:263 hat"},
{(const void*)w9752, "shopthings.js:1 compressor"},
{(const void*)f9821, "roadage.js:72 put7"},
{(const void*)w9876, "roadage.js:144 function"},
{(const void*)w9893, "roadage.js:164 function"},
{(const void*)w9931, "cloudpaint.js:115 pour"},
{(const void*)w10024, "weather.js:90 begin"},
{(const void*)w10026, "weather.js:90 function"},
{(const void*)w10045, "weather.js:196 h4"},
{(const void*)w10183, "weatherview.js:95 puddles"},
{(const void*)w10212, "shopthings.js:5 mix6"},
{(const void*)w10310, "shopthings.js:136 pan"},
{(const void*)w10404, "roaddust.js:57 function"},
{(const void*)w10415, "roadpaint.js:14 function"},
{(const void*)w10459, "stills.js:10 under4"},
{(const void*)w10517, "roadview.js:149 branches"},
{(const void*)w10528, "roadview.js:157 function"},
{(const void*)w10538, "roadview.js:178 spread"},
{(const void*)w10739, "alpsregions.js:41 function"},
{(const void*)w10819, "alps.js:65 larch"},
{(const void*)f10935, "nevadaview.js:255 thick"},
{(const void*)w11006, "nevadaland.js:9 function"},
{(const void*)w11047, "nevadaland.js:125 function"},
{(const void*)w11130, "nevadasights.js:12 rooted"},
{(const void*)w11223, "nevadasights.js:117 shorehouses"},
{(const void*)w11279, "nevadalittles.js:14 manAt"},
{(const void*)w11301, "nevadalittles.js:38 milepin"},
{(const void*)w11594, "africalittles.js:27 van"},
{(const void*)w11600, "africalittles.js:33 each"},
{(const void*)w11652, "africalittles.js:68 function"},
{(const void*)w11655, "africalittles.js:68 function"},
{(const void*)w11880, "africamarket.js:77 function"},
{(const void*)w11908, "asiaview.js:33 set7"},
{(const void*)w11943, "asiaview.js:61 reed"},
{(const void*)w11956, "asiaview.js:114 towering"},
{(const void*)w11963, "asiaview.js:193 plant4"},
{(const void*)w12090, "asiaplaces.js:25 ash"},
{(const void*)w12131, "asiaplaces.js:187 function"},
{(const void*)w12136, "asiaplaces.js:195 brickshrines"},
{(const void*)w12141, "asiaplaces.js:199 function"},
{(const void*)w12179, "asiaplaces.js:245 scooterpark"},
{(const void*)w12270, "africaplaces.js:182 wonderhouse"},
{(const void*)w12285, "africaplaces.js:200 pace2"},
{(const void*)w12289, "africaplaces.js:205 function"},
{(const void*)w12306, "africaplaces.js:227 clovemats"},
{(const void*)w12337, "africa.js:32 byCape"},
{(const void*)w12398, "asiabazaar.js:21 grill"},
{(const void*)w12441, "asiabazaar.js:66 function"},
{(const void*)w12527, "floridaview.js:28 sawgrass"},
{(const void*)w12609, "floridaview.js:211 rocketpark"},
{(const void*)w12635, "floridaview.js:241 function"},
{(const void*)w12707, "floridaplaces.js:9 day13"},
{(const void*)w12716, "floridaplaces.js:25 bayway"},
{(const void*)f12771, "floridaplaces.js:181 f3"},
{(const void*)w12782, "floridaplaces.js:197 springpool"},
{(const void*)w12809, "floridaplaces.js:218 sugarmill"},
{(const void*)w12881, "floridaplaces.js:296 dockers"},
{(const void*)w12914, "floridacity.js:57 day14"},
{(const void*)w12960, "florida.js:81 function"},
{(const void*)w13176, "mooncity.js:6 span3"},
{(const void*)w13182, "mooncity.js:15 hallPlace"},
{(const void*)w13206, "mooncity.js:87 PLANTER"},
{(const void*)f13320, "moonsights.js:25 x"},
{(const void*)w13390, "dreamview.js:105 lander"},
{(const void*)w13418, "dreamview.js:141 stroll"},
{(const void*)w13662, "japanplaces.js:45 kiln"},
{(const void*)w13737, "japanlittles.js:33 limitOf"},
{(const void*)w13754, "japanlittles.js:60 dogwalk"},
{(const void*)f13860, "japancars.js:37 mat5"},
{(const void*)w13936, "track.js:33 get"},
{(const void*)w14043, "roofs.js:6 dim4"},
{(const void*)w14090, "roofs.js:106 store"},
{(const void*)w14325, "sites.js:230 function"},
{(const void*)w14332, "sites.js:251 up"},
{(const void*)w14419, "moon.js:4 dim10"},
{(const void*)f14539, "moon.js:130 sub2"},
{(const void*)w14619, "moon.js:161 function"},
{(const void*)w14633, "moon.js:167 function"},
{(const void*)f14686, "moon.js:238 P15"},
{(const void*)w14687, "moon.js:238 put7"},
{(const void*)w14748, "meet.js:1 STRIP"},
{(const void*)w14778, "lineup.js:35 function"},
{(const void*)w14789, "loose.js:29 tail"},
{(const void*)f14868, "scene.js:51 a2"},
{(const void*)f14931, "scene.js:171 F7"},
{(const void*)w14948, "scene.js:183 function"},
{(const void*)w14952, "scene.js:185 function"},
{(const void*)w15046, "scene.js:271 function"},
{(const void*)f15068, "scene.js:284 Q6"},
{(const void*)w15093, "scene.js:319 hang"},
{(const void*)w15123, "scene.js:356 function"},
{(const void*)w15209, "sky.js:46 herd"},
{(const void*)w15215, "sky.js:66 draw"},
{(const void*)w15276, "traffic.js:7 N4"},
{(const void*)w15347, "traffic.js:159 bigear"},
{(const void*)w15432, "traffic.js:307 back"},
{(const void*)w15446, "traffic.js:343 TR"},
{(const void*)w15476, "traffic.js:405 nose"},
{(const void*)w15620, "traffic.js:646 nose"},
{(const void*)w15641, "traffic.js:667 face"},
{(const void*)w15676, "eight.js:80 dash"},
{(const void*)w15727, "eight.js:649 draw"},
{(const void*)w15749, "young.js:14 ov3"},
{(const void*)w15816, "young.js:508 front"},
{(const void*)w15913, "street.js:505 function"},
{(const void*)f16015, "cars3.js:69 g"},
{(const void*)w16036, "cars3.js:259 bonnet"},
{(const void*)f16050, "cars3.js:382 q2"},
{(const void*)w16064, "cars2.js:59 bonnet"},
{(const void*)w16138, "hoods.js:13 raise"},
{(const void*)w16157, "hoods.js:43 draw"},
{(const void*)w16355, "herd.js:19 function"},
{(const void*)w16502, "fall.js:34 ball"},
{(const void*)w16594, "view.js:84 function"},
{(const void*)w16789, "cab.js:19 seat2"},
{(const void*)w16809, "cab.js:44 function"},
{(const void*)w17185, "carbook.js:13 esc"},
{(const void*)f17246, "garage.js:35 tidy"},
{(const void*)w17305, "crowd.js:32 constructor"},
{(const void*)w17352, "crowd.js:227 function"},
{(const void*)w17530, "surroundlife.js:133 function"},
{(const void*)w17532, "surroundlife.js:135 function"},
{(const void*)w17536, "surroundlife.js:140 function"},
{(const void*)w17570, "surroundlife.js:175 function"},
{(const void*)w17653, "surround.js:52 function"},
{(const void*)w17780, "surround.js:173 i_"},
{(const void*)w17876, "station.js:47 function"},
{(const void*)w17881, "station.js:68 warm"},
{(const void*)f17921, "station.js:145 dim15"},
{(const void*)w17948, "station.js:199 hall"},
{(const void*)w18055, "announcer.js:79 function"},
{(const void*)w18079, "announcer.js:103 function"},
{(const void*)w18102, "announcer.js:117 function"},
{(const void*)w18245, "venue.js:109 function"},
{(const void*)f18265, "venue.js:128 q_"}, {(const void*)w18265, "venue.js:128 q_"},
{(const void*)w18323, "roaddock.js:48 drift"},
{(const void*)w18397, "tour.js:85 walk"},
{(const void*)w18522, "hello.js:31 function"},
{(const void*)w18584, "pad.js:39 poll"},
{(const void*)w18661, "story.js:92 ask"},
{(const void*)w18679, "story.js:122 act"},
{(const void*)w18784, "story.js:306 act"},
{(const void*)w18870, "story.js:442 none"},
{(const void*)w18887, "story.js:488 function"},
{(const void*)w18905, "story.js:516 function"},
{(const void*)w19097, "career.js:486 title"},
{(const void*)w19163, "career.js:503 function"},
{(const void*)w19229, "career.js:591 broke"},
{(const void*)w19230, "career.js:591 function"},
{(const void*)w19238, "career.js:597 sit"},
{(const void*)w19258, "career.js:627 wet"},
{(const void*)w19270, "career.js:638 price"},
{(const void*)w19348, "career.js:951 guard"},
{(const void*)w19369, "career.js:967 function"},
{(const void*)w19425, "career.js:1016 function"},
{(const void*)w19488, "career.js:1049 diary"},
{(const void*)w19523, "careerrun.js:38 function"},
{(const void*)w19545, "careerrun.js:85 function"},
{(const void*)w19563, "careerrun.js:117 quiet"},
{(const void*)w19571, "shoprudy.js:1 pumping"},
{(const void*)w19624, "shopmarta.js:1 plan"},
{(const void*)w19631, "shopcar.js:16 coated"},
{(const void*)w19672, "shopmarta.js:45 function"},
{(const void*)w19741, "shopunder.js:43 highFor"},
{(const void*)w19770, "shopollie.js:81 parked"},
{(const void*)w19847, "shopollie.js:177 function"},
{(const void*)w20000, "shophome.js:31 chest2"},
{(const void*)w20003, "shophome.js:33 shell4"},
{(const void*)w20225, "shopshed.js:160 function"},
{(const void*)w20350, "shoplife.js:36 function"},
{(const void*)w20361, "shoplife.js:39 function"},
{(const void*)w20379, "shoplife.js:46 function"},
{(const void*)w20436, "shopvoice.js:66 room"},
{(const void*)w20445, "shopsound.js:18 takes"},
{(const void*)w20684, "shopdeal.js:83 over21"},
{(const void*)w20704, "shopbig.js:21 flash3"},
{(const void*)w20775, "firstplaces.js:21 tractor"},
{(const void*)w21022, "tin.js:99 function"},
{(const void*)w21030, "tin.js:105 bill"},
{(const void*)w21064, "lastweek.js:65 function"},
{(const void*)w21100, "weekcard.js:37 pumpAt"},
{(const void*)w21181, "weekcard.js:120 function"},
{(const void*)w21196, "weekcard.js:131 live"},
{(const void*)w21280, "weekcard.js:186 live"},
{(const void*)w21283, "weekcard.js:186 function"},
{(const void*)w21350, "storyart.js:41 chair2"},
{(const void*)w21472, "storyart.js:122 lightout"},
{(const void*)w21495, "storyart.js:132 back"},
{(const void*)w21512, "storyart.js:140 dusk"},
{(const void*)w21548, "storyart.js:166 helmet2"},
{(const void*)w21610, "storyart.js:192 function"},
{(const void*)w21702, "storyart.js:225 counter"},
{(const void*)w21743, "storyart.js:262 bake"},
{(const void*)w21745, "storyart.js:266 draw"},
{(const void*)w21749, "storyart.js:270 frame"},
{(const void*)w21757, "storyview.js:35 card"},
{(const void*)w21847, "careerview.js:139 event_"},
{(const void*)w21881, "careerview.js:171 function"},
{(const void*)w21905, "careerview.js:197 function"},
{(const void*)w22030, "main.js:88 tankful"},
{(const void*)w22106, "main.js:268 unpark"},
{(const void*)w22201, "main.js:330 function"},
{(const void*)w22225, "main.js:369 unfold"},
{(const void*)w22310, "main.js:427 function"},
{(const void*)w22384, "main.js:496 function"},
{(const void*)w22441, "main.js:542 things20"},
{(const void*)w22471, "main.js:552 function"},
{(const void*)w22514, "main.js:598 stuckIn"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
