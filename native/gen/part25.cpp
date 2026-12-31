#include "game.hpp"
// wear2 9806
Value f28(Value o_7817, Value name_7818, Value r_7819, Value who3_7820, Value bright3_7821) { Globals& G = *now_; 
Value W9_7822 = element(G.WEAR_374, name_7818);
if (!truthy(W9_7822)) {
return o_7817;
}
const Value t301 = who3_7820; needObject(t301); Value she_7823 = get(t301, NM(94), SITE(202)); Value kid3_7824 = get(t301, NM(95), SITE(203)); Value old3_7825 = get(t301, NM(96), SITE(204)); Value hot3_7826 = get(t301, NM(97), SITE(205)); Value cold3_7827 = get(t301, NM(98), SITE(206)); bool man4_7829 = (!truthy(she_7823) && !truthy(kid3_7824));
if (truthy(get(W9_7822, NM(99), SITE(207)))) {
(void)({ const Value t302 = f29(get(W9_7822, NM(99), SITE(208)), 41.0, r_7819); set(o_7817, NM(99), t302, SITE(209)); t302; });
}
if (truthy(({ const Value t303 = get(W9_7822, NM(100), SITE(210)); !truthy(t303) ? t303 : Value(!truthy(kid3_7824)); }))) {
(void)({ const Value t304 = f29(get(W9_7822, NM(100), SITE(211)), 42.0, r_7819); set(o_7817, NM(101), t304, SITE(212)); t304; });
}
if (truthy(hot3_7826)) {
(void)({ const double t309 = ((!truthy(old3_7825) && ({ Value t308 = ({ const Value t305[] = {Value(43.0)}; call(r_7819, undefined, t305, uint32_t(1)); }); less(t308, (truthy(kid3_7824) ? ({ const Value t306 = get(W9_7822, NM(102), SITE(213)); !t306.none() ? t306 : Value(0.45); }) : ({ const Value t307 = get(W9_7822, NM(103), SITE(214)); !t307.none() ? t307 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_7817, NM(103), Value(t309), SITE(215)); t309; });
}
if (truthy(({ const Value t312 = ({ const Value t310 = she_7823; !truthy(t310) ? t310 : Value(!truthy(kid3_7824)); }); !truthy(t312) ? t312 : Value(({ Value t311 = get(W9_7822, NM(104), SITE(216)); !equal(t311, ({ 0.0; undefined; })); })); }))) {
{
Value was_7833 = get(o_7817, NM(104), SITE(217));
(void)({ const Value t320 = (({ Value t319 = ({ const Value t318[] = {Value(44.0)}; call(r_7819, undefined, t318, uint32_t(1)); }); less(t319, get(W9_7822, NM(104), SITE(221)), 0); }) ? (truthy(get(W9_7822, NM(105), SITE(220))) ? ({ Value t315 = element(get(W9_7822, NM(105), SITE(218)), 0.0); add(t315, Value(({ Value t314 = element(get(W9_7822, NM(105), SITE(219)), 1.0); (num(t314) * num(({ const Value t313[] = {Value(45.0)}; call(r_7819, undefined, t313, uint32_t(1)); }))); }))); }) : ({ const Value t317 = was_7833; truthy(t317) ? t317 : Value((0.6 + (0.35 * num(({ const Value t316[] = {Value(45.0)}; call(r_7819, undefined, t316, uint32_t(1)); }))))); })) : Value(0.0)); set(o_7817, NM(104), t320, SITE(222)); t320; });
if (truthy(get(o_7817, NM(104), SITE(223)))) {
{
(void)({ const double t321 = 0.0; set(o_7817, NM(103), Value(t321), SITE(224)); t321; });
if (truthy(({ const bool t322 = !truthy(was_7833); t322 ? Value(t322) : get(W9_7822, NM(105), SITE(225)); }))) {
(void)({ const Value t324 = f29(({ const Value t323 = get(W9_7822, NM(106), SITE(226)); truthy(t323) ? t323 : bright3_7821; }), 46.0, r_7819); set(o_7817, NM(107), t324, SITE(227)); t324; });
}
}
}
}
}
if (truthy(({ const Value t328 = ({ const bool t325 = man4_7829; !t325 ? Value(t325) : get(W9_7822, NM(108), SITE(228)); }); !truthy(t328) ? t328 : Value(({ Value t327 = ({ const Value t326[] = {Value(47.0)}; call(r_7819, undefined, t326, uint32_t(1)); }); less(t327, get(W9_7822, NM(108), SITE(229)), 0); })); }))) {
{
(void)({ const Value t330 = ({ const Value t329 = f29(get(W9_7822, NM(109), SITE(230)), 48.0, r_7819); set(o_7817, NM(107), t329, SITE(231)); t329; }); set(o_7817, NM(101), t330, SITE(232)); t330; });
(void)({ const double t331 = 0.97; set(o_7817, NM(104), Value(t331), SITE(233)); t331; });
(void)({ const double t332 = 0.0; set(o_7817, NM(103), Value(t332), SITE(234)); t332; });
(void)({ const double t333 = 0.0; set(o_7817, NM(110), Value(t333), SITE(235)); t333; });
}
} else {
if (truthy(({ const Value t337 = ({ const bool t334 = man4_7829; !t334 ? Value(t334) : get(W9_7822, NM(111), SITE(236)); }); !truthy(t337) ? t337 : Value(({ Value t336 = ({ const Value t335[] = {Value(47.0)}; call(r_7819, undefined, t335, uint32_t(1)); }); less(t336, get(W9_7822, NM(111), SITE(237)), 0); })); }))) {
{
(void)({ const Value t338 = f29(get(W9_7822, NM(106), SITE(238)), 48.0, r_7819); set(o_7817, NM(107), t338, SITE(239)); t338; });
(void)({ const double t339 = 0.94; set(o_7817, NM(104), Value(t339), SITE(240)); t339; });
(void)({ const double t340 = 0.0; set(o_7817, NM(103), Value(t340), SITE(241)); t340; });
}
}
}
if (truthy(cold3_7827)) {
return o_7817;
}
Value field4_7830 = ({ const bool t342 = !truthy(kid3_7824); !t342 ? Value(t342) : ({ const Value t341 = she_7823; truthy(t341) ? t341 : old3_7825; }); });
if (({ Value t343 = get(W9_7822, NM(112), SITE(242)); !equal(t343, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_7817, NM(113), SITE(243)), Value(5.0))) {
(void)({ const double t344 = 0.0; set(o_7817, NM(113), Value(t344), SITE(244)); t344; });
}
if ((man4_7829 && ({ Value t346 = ({ const Value t345[] = {Value(49.0)}; call(r_7819, undefined, t345, uint32_t(1)); }); less(t346, get(W9_7822, NM(112), SITE(245)), 0); }))) {
{
(void)({ const double t347 = 5.0; set(o_7817, NM(113), Value(t347), SITE(246)); t347; });
(void)({ const Value t348 = f29(listed({TX(72), TX(73), TX(74), TX(75)}), 50.0, r_7819); set(o_7817, NM(114), t348, SITE(247)); t348; });
}
}
return o_7817;
}
}
if (truthy(({ const Value t353 = ({ const Value t350 = ({ const Value t349 = she_7823; !truthy(t349) ? t349 : Value(!truthy(kid3_7824)); }); !truthy(t350) ? t350 : get(W9_7822, NM(115), SITE(248)); }); !truthy(t353) ? t353 : Value(({ Value t352 = ({ const Value t351[] = {Value(51.0)}; call(r_7819, undefined, t351, uint32_t(1)); }); less(t352, get(W9_7822, NM(115), SITE(249)), 0); })); }))) {
{
(void)({ const double t354 = 8.0; set(o_7817, NM(113), Value(t354), SITE(250)); t354; });
(void)({ const Value t355 = f29(bright3_7821, 52.0, r_7819); set(o_7817, NM(114), t355, SITE(251)); t355; });
return o_7817;
}
}
if (truthy(({ const Value t359 = ({ const Value t356 = field4_7830; !truthy(t356) ? t356 : get(W9_7822, NM(116), SITE(252)); }); !truthy(t359) ? t359 : Value(({ Value t358 = ({ const Value t357[] = {Value(53.0)}; call(r_7819, undefined, t357, uint32_t(1)); }); less(t358, get(W9_7822, NM(116), SITE(253)), 0); })); }))) {
{
(void)({ const double t360 = 6.0; set(o_7817, NM(113), Value(t360), SITE(254)); t360; });
(void)({ const Value t361 = G.PALM_372; set(o_7817, NM(114), t361, SITE(255)); t361; });
return o_7817;
}
}
if (({ Value t362 = get(W9_7822, NM(117), SITE(256)); !equal(t362, ({ 0.0; undefined; })); })) {
{
(void)({ const double t368 = (({ Value t367 = ({ const Value t366[] = {Value(54.0)}; call(r_7819, undefined, t366, uint32_t(1)); }); less(t367, get(W9_7822, NM(117), SITE(258)), 0); }) ? (({ Value t365 = ({ const Value t363[] = {Value(55.0)}; call(r_7819, undefined, t363, uint32_t(1)); }); less(t365, ({ const Value t364 = get(W9_7822, NM(118), SITE(257)); !t364.none() ? t364 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_7817, NM(113), Value(t368), SITE(259)); t368; });
if (truthy(get(o_7817, NM(113), SITE(260)))) {
(void)({ const Value t369 = f29(bright3_7821, 56.0, r_7819); set(o_7817, NM(114), t369, SITE(261)); t369; });
}
}
} else {
if ((equal(get(o_7817, NM(113), SITE(262)), Value(6.0)) || equal(get(o_7817, NM(113), SITE(263)), Value(8.0)))) {
{
(void)({ const double t370 = 1.0; set(o_7817, NM(113), Value(t370), SITE(264)); t370; });
(void)({ const Value t371 = f29(bright3_7821, 56.0, r_7819); set(o_7817, NM(114), t371, SITE(265)); t371; });
}
}
}
return o_7817;
}
// arc 11083
Value w130(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8478 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8467 = c.fn->held_()[1];  Value x_8547 = c[0]; Value y_8548 = c[1]; Value r_8549 = c[2]; Value a2_8550 = c[3]; Value b_8551 = c[4]; Value q2_8552 = c[5]; 
(void)({ const Value t1296 = get(get(NEW_8478->v, NM(187), SITE(889)), NM(81), SITE(890)); ({ const Value t1297[] = {self, x_8547, y_8548, r_8549, r_8549, Value(0.0), a2_8550, b_8551, q2_8552}; invoke(t1296, NM(242), SITE(891), t1297, uint32_t(9)); }); });
(void)({ const Value t1298 = get(own9_8467, NM(202), SITE(892)); ({ const Value t1299[] = {self, x_8547, y_8548, r_8549, a2_8550, b_8551, q2_8552}; invoke(t1298, NM(242), SITE(893), t1299, uint32_t(7)); }); });
return undefined;
}
// function 11116
Value w136(const Call& c) { (void)c; Value self = c.self;  Box* cur_8470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_8469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_8579 = c[0]; Value y_8580 = c[1]; Value r_8581 = c[2]; Value s2_8582 = c[3]; Value t_8583 = c[4]; Value a2_8584 = c[5]; Value b_8585 = c[6]; Value q2_8586 = c[7]; 
double d_8587 = (num(b_8585) - num(a2_8584));
if (truthy(({ const Value t1331 = q2_8586; !truthy(t1331) ? t1331 : Value((d_8587 > 0.0)); }))) {
(void)(d_8587 = (d_8587 - (2.0 * M_PI)));
}
if ((!truthy(q2_8586) && (d_8587 < 0.0))) {
(void)(d_8587 = (d_8587 + (2.0 * M_PI)));
}
if ((std::fabs(d_8587) > (2.0 * M_PI))) {
(void)(d_8587 = (2.0 * M_PI));
}
double N8_8588 = Jmax(3.0, std::ceil((std::fabs(d_8587) / 0.5))); double ct_8589 = std::cos(num(t_8583)); double st4_8590 = std::sin(num(t_8583));
if (!truthy(cur_8470->v)) {
(void)({ const Value t1332 = subs_8469->v; ({ const Value t1333[] = {(cur_8470->v = Value(array()))}; invoke(t1332, NM(2), SITE(913), t1333, uint32_t(1)); }); });
}
{ double i_8591 = 0.0;
for (; (i_8591 <= N8_8588); (i_8591 = (i_8591 + 1.0))) {
{
Value e_8592 = add(a2_8584, Value((({ double t1335 = d_8587; (t1335 * i_8591); }) / N8_8588))); double u_8593 = (num(r_8581) * std::cos(num(e_8592))); double v_8594 = (num(s2_8582) * std::sin(num(e_8592)));
(void)({ double t1336 = (num(add(x_8579, Value((u_8593 * ct_8589)))) - (v_8594 * st4_8590)); f117(self, Value(t1336), add(add(y_8580, Value((u_8593 * st4_8590))), Value((v_8594 * ct_8589))), Value(1.0), cur_8470, subs_8469, M7_8468); });
}
} }
if ((less(r_8581, Value(0.0), 1) && (std::fabs(d_8587) > 6.2))) {
(void)({ const double t1337 = 1.0; set(cur_8470->v, NM(267), Value(t1337), SITE(914)); t1337; });
}
return undefined;
}
// tube 11300
Value w159(const Call& c) { Globals& G = *now_; (void)c;   Box* P16_8623 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8610 = num(c.fn->held_()[1]); const Value css12_8606 = c.fn->held_()[2]; const Value L3_8608 = c.fn->held_()[3]; const Value c2_8605 = c.fn->held_()[4];  Value a2_8723 = c[0]; Value b_8724 = c[1]; Value w_8725 = c[2]; Value h4_8726 = c[3]; Value q2_8727 = c[4]; Value t1513 = c[5]; if (t1513.undef()) t1513 = w_8725; Value w1_8728 = t1513; 
double e_8729 = ((num(w_8725) - num(w1_8728)) / 2.0);
(void)({ const Value t1514 = P16_8623->v; ({ const Value t1515[] = {f160(0.0, 1.0, a2_8723, w_8725, b_8724, e_8729, w1_8728, h4_8726), q2_8727, Value(false)}; invoke(t1514, NM(280), SITE(1013), t1515, uint32_t(3)); }); });
if (((m3_8610 * num(w_8725)) > 2.0)) {
{
(void)({ const Value t1516 = P16_8623->v; ({ const Value t1517[] = {f160(0.62, 1.0, a2_8723, w_8725, b_8724, e_8729, w1_8728, h4_8726), Value(0.16)}; invoke(t1516, NM(285), SITE(1014), t1517, uint32_t(2)); }); });
(void)({ const Value t1518 = P16_8623->v; ({ const Value t1519[] = {f160(0.84, 1.0, a2_8723, w_8725, b_8724, e_8729, w1_8728, h4_8726), Value(0.16)}; invoke(t1518, NM(285), SITE(1015), t1519, uint32_t(2)); }); });
(void)({ const Value t1520 = P16_8623->v; ({ const Value t1521[] = {f160(0.1, 0.28, a2_8723, w_8725, b_8724, e_8729, w1_8728, h4_8726)}; invoke(t1520, NM(279), SITE(1016), t1521, uint32_t(1)); }); });
(void)({ const Value t1523 = ({ const Value t1522[] = {G.WHITE2_478, Value((0.12 * num(get(L3_8608, NM(298), SITE(1017)))))}; call(css12_8606, undefined, t1522, uint32_t(2)); }); set(c2_8605, NM(27), t1523, SITE(1018)); t1523; });
(void)({ const Value t1524 = c2_8605; invoke(t1524, NM(188), SITE(1019), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1525 = P16_8623->v; ({ const Value t1526[] = {listed({listed({listed({a2_8723, b_8724}), listed({add(a2_8723, Value(e_8729)), add(b_8724, h4_8726)}), listed({Value((num(add(a2_8723, w_8725)) - e_8729)), add(b_8724, h4_8726)}), listed({add(a2_8723, w_8725), b_8724})})})}; invoke(t1525, NM(281), SITE(1020), t1526, uint32_t(1)); }); });
return undefined;
}
// line 11608
Value f179(Value x_8920, Value y_8921) { Globals& G = *now_; 
if (!G.has_506) {
{
(void)(G.has_506 = true);
(void)(G.ax_508 = x_8920);
(void)(G.ay_509 = y_8921);
(void)({ const Value t1953 = get(G.P3_491, NM(192), SITE(1281)); ({ const Value t1954[] = {G.c_493, x_8920, y_8921}; invoke(t1953, NM(242), SITE(1282), t1954, uint32_t(3)); }); });
return undefined;
}
}
double u_8922 = (num(x_8920) - num(G.ax_508)); double v_8923 = (num(y_8921) - num(G.ay_509)); double d_8924 = ({ double t1957 = ({ double t1955 = u_8922; (t1955 * u_8922); }); (t1957 + ({ double t1956 = v_8923; (t1956 * v_8923); })); });
if (((G.held_507 && !G.open_517) && ((({ double t1958 = d_8924; (t1958 < G.far_516); }) || (({ double t1961 = ({ double t1959 = G.lx_512; (t1959 * v_8923); }); (t1961 - ({ double t1960 = G.ly_513; (t1960 * u_8922); })); }) < 0.0)) || (({ double t1964 = ({ double t1962 = u_8922; (t1962 * G.hy_515); }); (t1964 - ({ double t1963 = v_8923; (t1963 * G.hx_514); })); }) < 0.0)))) {
{
(void)({ const Value t1965 = get(G.P3_491, NM(192), SITE(1283)); ({ const Value t1966[] = {G.c_493, G.px_510, G.py_511}; invoke(t1965, NM(242), SITE(1284), t1966, uint32_t(3)); }); });
(void)(G.ax_508 = G.px_510);
(void)(G.ay_509 = G.py_511);
(void)(G.held_507 = false);
(void)(u_8922 = (num(x_8920) - num(G.ax_508)));
(void)(v_8923 = (num(y_8921) - num(G.ay_509)));
(void)(d_8924 = ({ double t1969 = ({ double t1967 = u_8922; (t1967 * u_8922); }); (t1969 + ({ double t1968 = v_8923; (t1968 * v_8923); })); }));
}
}
double e_8925 = ({ double t1971 = G.THIN2_505; (t1971 / ({ Value t1970 = (less(G.kx_501, Value(0.0), 0) ? Value((-num(G.kx_501))) : G.kx_501); Jmax(num(t1970), num((less(G.ky_502, Value(0.0), 0) ? Value((-num(G.ky_502))) : G.ky_502))); })); }); double q2_8926 = (e_8925 / ({ const double t1972 = std::sqrt(d_8924); truthy(t1972) ? t1972 : 1e-9; })); double a2_8927 = ({ double t1973 = u_8922; (t1973 + (q2_8926 * v_8923)); }); double b_8928 = ({ double t1974 = v_8923; (t1974 - (q2_8926 * u_8922)); }); double g_8929 = ({ double t1975 = u_8922; (t1975 - (q2_8926 * v_8923)); }); double h4_8930 = ({ double t1976 = v_8923; (t1976 + (q2_8926 * u_8922)); });
if ((!G.held_507 || G.open_517)) {
{
(void)(G.held_507 = true);
(void)(G.open_517 = (d_8924 <= (e_8925 * e_8925)));
(void)(G.lx_512 = a2_8927);
(void)(G.ly_513 = b_8928);
(void)(G.hx_514 = g_8929);
(void)(G.hy_515 = h4_8930);
}
} else {
{
if ((({ double t1977 = (G.lx_512 * b_8928); (t1977 - (G.ly_513 * a2_8927)); }) > 0.0)) {
{
(void)(G.lx_512 = a2_8927);
(void)(G.ly_513 = b_8928);
}
}
if ((({ double t1978 = (g_8929 * G.hy_515); (t1978 - (h4_8930 * G.hx_514)); }) > 0.0)) {
{
(void)(G.hx_514 = g_8929);
(void)(G.hy_515 = h4_8930);
}
}
}
}
(void)(G.far_516 = d_8924);
(void)(G.px_510 = x_8920);
(void)(G.py_511 = y_8921);
return undefined;
}
// function 14542
Value w249(const Call& c) { (void)c;     Value x_9535 = c[0]; 
double y_9536 = (less(x_9535, Value((-1.2)), 0) ? (num(add(x_9535, Value(4.5))) * 0.636) : (less(x_9535, Value(1.2), 1) ? ((4.5 - num(x_9535)) * 0.636) : 2.1));
return listed({listed({x_9535, Value(y_9536)}), listed({x_9535, Value((y_9536 + 0.95))})});
}
// function 20947
Value w454(const Call& c) { (void)c;   Box* day0_10148 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_10734 = c.fn->held_()[1];  Value R5_10736 = c[0]; 
return (equal(Value(kindOf(get(R5_10736, NM(381), SITE(3647)))), TX(143)) ? ({ const Value t5607 = R5_10736; ({ const Value t5608[] = {Value(Jmod(num(add(add(day0_10148->v, Value((num(t_10734) / 24.0))), Value(365.0))), 365.0))}; invoke(t5607, NM(381), SITE(3645), t5608, uint32_t(1)); }); }) : ({ const Value t5609 = get(R5_10736, NM(381), SITE(3646)); truthy(t5609) ? t5609 : Value(0.0); }));
}
// uv 21457
Value w495(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_10973 = c.fn->held_()[0]; const Value x02_10975 = c.fn->held_()[1]; const double k_10980 = num(c.fn->held_()[2]); const Value S37_10978 = c.fn->held_()[3]; const Value y02_10976 = c.fn->held_()[4]; const Value TT_10979 = c.fn->held_()[5];  Value n3_10984 = c[0]; Value u_10985 = c[1]; Value v_10986 = c[2]; 
const Value t5945 = listOf(element(element(G.AT_883, kind3_10973), n3_10984)); Value x_10987 = element(t5945, 0.0); Value y_10988 = element(t5945, 1.0); Value w_10989 = element(t5945, 2.0); Value h4_10990 = element(t5945, 3.0); Value s2_10991 = element(t5945, 4.0);
return listed({Value((num(add(add(x02_10975, Value((num(add(x_10987, Value(((num(u_10985) * num(w_10989)) * num(s2_10991))))) * k_10980))), Value(4.0))) / num(S37_10978))), Value((num(add(add(y02_10976, Value((num(add(y_10988, Value((((1.0 - num(v_10986)) * num(h4_10990)) * num(s2_10991))))) * k_10980))), Value(4.0))) / num(TT_10979)))});
}
// spokes 26040
Value f597(Value st4_11887) { Globals& G = *now_; 
if (truthy(({ const Value t7450 = st4_11887; ({ const Value t7451[] = {TX(353)}; invoke(t7450, NM(385), SITE(4705), t7451, uint32_t(1)); }); }))) {
return f600(st4_11887);
}
const Value t7454 = listOf(({ const Value t7452 = st4_11887; ({ const Value t7453[] = {TX(249)}; invoke(t7452, NM(20), SITE(4706), t7453, uint32_t(1)); }); })); Value kind3_11888 = element(t7454, 0.0); Value v_11889 = tail(t7454, 1); Value a2_11890 = ({ const Value t7455 = v_11889; ({ const Value t7456[] = {global(NM(601), SITE(4707))}; invoke(t7455, NM(16), SITE(4708), t7456, uint32_t(1)); }); }); Value p_11891 = construct(global(NM(402), SITE(4709)), nullptr, uint32_t(0)); Value q2_11892 = construct(global(NM(402), SITE(4710)), nullptr, uint32_t(0));
if (equal(kind3_11888, TX(354))) {
{
const Value t7457 = listOf(a2_11890); Value n3_11905 = element(t7457, 0.0); Value w0_11906 = element(t7457, 1.0); Value w1_11907 = element(t7457, 2.0); Value t7458 = element(t7457, 3.0); if (t7458.undef()) t7458 = Value(0.0); Value twin_11908 = t7458;
{ double i_11909 = 0.0;
for (; less(Value(i_11909), n3_11905, 0); (i_11909 = (i_11909 + 1.0))) {
{
double t_11910 = (({ double t7460 = i_11909; (t7460 * G.TAU12_961); }) / num(n3_11905));
for (Walk t7461((truthy(twin_11908) ? listed({Value((-num(twin_11908))), twin_11908}) : listed({Value(0.0)}))); t7461.next();) { Value o_11911 = t7461.now();
{
(void)({ double t7462 = ((num(o_11911) * 0.4) - num(w0_11906)); f598(p_11891, t_11910, 0.2, Value(t7462), Value(0.95), Value((num(o_11911) - num(w1_11907)))); });
(void)({ Value t7463 = add(Value((num(o_11911) * 0.4)), w0_11906); f598(p_11891, t_11910, 0.2, t7463, Value(0.95), add(o_11911, w1_11907)); });
}
}
(void)f598(q2_11892, t_11910, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_11888, TX(355))) {
{
const Value t7464 = listOf(a2_11890); Value n3_11912 = element(t7464, 0.0); Value t7465 = element(t7464, 1.0); if (t7465.undef()) t7465 = Value(0.0); Value lean5_11913 = t7465;
{ double i_11914 = 0.0;
for (; less(Value(i_11914), n3_11912, 0); (i_11914 = (i_11914 + 1.0))) {
{
double t_11915 = (({ double t7467 = i_11914; (t7467 * G.TAU12_961); }) / num(n3_11912));
(void)f598(p_11891, t_11915, 0.22, Value(0.0), Value(0.95), lean5_11913);
if (((Jmod(i_11914, 2.0) == 0.0) || less(n3_11912, Value(9.0), 0))) {
(void)f598(q2_11892, t_11915, 0.2, Value(0.0), Value(0.95), lean5_11913);
}
}
} }
}
}
if (equal(kind3_11888, TX(356))) {
{
const Value t7468 = listOf(a2_11890); Value n3_11916 = element(t7468, 0.0); Value t7469 = element(t7468, 1.0); if (t7469.undef()) t7469 = Value(0.98); Value R5_11917 = t7469;
if (less(R5_11917, Value(0.98), 0)) {
{
(void)({ const Value t7470 = p_11891; ({ const Value t7471[] = {R5_11917, Value(0.0)}; invoke(t7470, NM(193), SITE(4711), t7471, uint32_t(2)); }); });
(void)({ const Value t7472 = p_11891; ({ const Value t7473[] = {Value(0.0), Value(0.0), R5_11917, Value(0.0), Value(G.TAU12_961)}; invoke(t7472, NM(202), SITE(4712), t7473, uint32_t(5)); }); });
}
}
{ double i_11918 = 0.0;
for (; less(Value(i_11918), n3_11916, 0); (i_11918 = (i_11918 + 1.0))) {
{
double t_11919 = (({ double t7475 = i_11918; (t7475 * G.TAU12_961); }) / num(n3_11916));
(void)({ double t7476 = (truthy(Jmod(i_11918, 2.0)) ? 0.13 : (-0.13)); f598(p_11891, t_11919, 0.13, Value(t7476), R5_11917, Value((truthy(Jmod(i_11918, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_11918, 4.0) == 0.0)) {
(void)f598(q2_11892, t_11919, 0.1, Value(0.0), R5_11917, Value(0.0));
}
}
} }
return ({ const Value t7477 = global(NM(51), SITE(4713)); ({ const Value t7478[] = {listed({p_11891, q2_11892}), made(SHAPE(98), {R5_11917})}; invoke(t7477, NM(459), SITE(4714), t7478, uint32_t(2)); }); });
}
}
if (equal(kind3_11888, TX(357))) {
{
const Value t7479 = listOf(a2_11890); Value n3_11920 = element(t7479, 0.0); Value r_11921 = element(t7479, 1.0); Value h4_11922 = element(t7479, 2.0); Value ring7_11923 = element(t7479, 3.0);
if (truthy(ring7_11923)) {
{
(void)({ const Value t7480 = p_11891; ({ const Value t7481[] = {ring7_11923, Value(0.0)}; invoke(t7480, NM(193), SITE(4715), t7481, uint32_t(2)); }); });
(void)({ const Value t7482 = p_11891; ({ const Value t7483[] = {Value(0.0), Value(0.0), ring7_11923, Value(0.0), Value(G.TAU12_961)}; invoke(t7482, NM(202), SITE(4716), t7483, uint32_t(5)); }); });
}
}
{ double i_11924 = 0.0;
for (; less(Value(i_11924), n3_11920, 0); (i_11924 = (i_11924 + 1.0))) {
{
double t_11925 = (({ double t7485 = i_11924; (t7485 * G.TAU12_961); }) / num(n3_11920));
(void)({ const Value t7486 = p_11891; ({ const Value t7487[] = {add(Value((num(r_11921) * std::cos(t_11925))), h4_11922), Value((num(r_11921) * std::sin(t_11925)))}; invoke(t7486, NM(193), SITE(4717), t7487, uint32_t(2)); }); });
(void)({ const Value t7488 = p_11891; ({ const Value t7489[] = {Value((num(r_11921) * std::cos(t_11925))), Value((num(r_11921) * std::sin(t_11925))), h4_11922, Value(0.0), Value(G.TAU12_961)}; invoke(t7488, NM(202), SITE(4718), t7489, uint32_t(5)); }); });
if ((Jmod(i_11924, 2.0) == 0.0)) {
(void)({ double t7490 = (num(r_11921) - num(h4_11922)); f598(q2_11892, t_11925, t7490, Value(0.0), add(r_11921, h4_11922), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_11888, TX(358))) {
{
(void)f575(p_11891, q2_11892, ({ const Value t7491 = st4_11887; ({ const Value t7492[] = {Value(4.0)}; invoke(t7491, NM(237), SITE(4719), t7492, uint32_t(1)); }); }), undefined);
Value plate6_11926 = construct(global(NM(402), SITE(4720)), nullptr, uint32_t(0)); Value hole5_11927 = construct(global(NM(402), SITE(4721)), nullptr, uint32_t(0));
(void)({ const Value t7493 = plate6_11926; ({ const Value t7494[] = {Value(1.0), Value(0.0)}; invoke(t7493, NM(193), SITE(4722), t7494, uint32_t(2)); }); });
(void)({ const Value t7495 = plate6_11926; ({ const Value t7496[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_961)}; invoke(t7495, NM(202), SITE(4723), t7496, uint32_t(5)); }); });
(void)({ const Value t7497 = plate6_11926; invoke(t7497, NM(191), SITE(4724), nullptr, uint32_t(0)); });
(void)f575(plate6_11926, hole5_11927, element(({ const Value t7500 = ({ const Value t7498 = st4_11887; ({ const Value t7499[] = {Value(4.0)}; invoke(t7498, NM(237), SITE(4725), t7499, uint32_t(1)); }); }); ({ const Value t7501[] = {TX(50)}; invoke(t7500, NM(20), SITE(4726), t7501, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_11891, q2_11892, Value(1.0), plate6_11926});
}
}
if (equal(kind3_11888, TX(257))) {
return f584(({ const Value t7502 = st4_11887; ({ const Value t7503[] = {Value(5.0)}; invoke(t7502, NM(237), SITE(4727), t7503, uint32_t(1)); }); }));
}
if (equal(kind3_11888, TX(359))) {
{
const Value t7504 = listOf(a2_11890); Value n3_11928 = element(t7504, 0.0); Value lean5_11929 = element(t7504, 1.0); Value wide4_11930 = element(t7504, 2.0); Value X_11931 = construct(global(NM(402), SITE(4728)), nullptr, uint32_t(0));
{ double i_11932 = 0.0;
for (; less(Value(i_11932), n3_11928, 0); (i_11932 = (i_11932 + 1.0))) {
for (Walk t7506(listed({Value((-num(lean5_11929))), lean5_11929})); t7506.next();) { Value g_11933 = t7506.now();
{
double t_11934 = (({ double t7507 = i_11932; (t7507 * G.TAU12_961); }) / num(n3_11928));
(void)({ const Value t7508 = X_11931; ({ const Value t7509[] = {Value((0.26 * std::cos(t_11934))), Value((0.26 * std::sin(t_11934)))}; invoke(t7508, NM(193), SITE(4729), t7509, uint32_t(2)); }); });
(void)({ const Value t7510 = X_11931; ({ const Value t7511[] = {Value((0.9 * std::cos(num(add(Value(t_11934), g_11933))))), Value((0.9 * std::sin(num(add(Value(t_11934), g_11933)))))}; invoke(t7510, NM(192), SITE(4730), t7511, uint32_t(2)); }); });
if ((Jmod(i_11932, 2.0) == 0.0)) {
{
(void)({ const Value t7512 = q2_11892; ({ const Value t7513[] = {Value((0.2 * std::cos(t_11934))), Value((0.2 * std::sin(t_11934)))}; invoke(t7512, NM(193), SITE(4731), t7513, uint32_t(2)); }); });
(void)({ const Value t7514 = q2_11892; ({ const Value t7515[] = {Value((0.92 * std::cos(num(add(Value(t_11934), g_11933))))), Value((0.92 * std::sin(num(add(Value(t_11934), g_11933)))))}; invoke(t7514, NM(192), SITE(4732), t7515, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_11931, q2_11892, Value(1.0), null, wide4_11930});
}
}
if (equal(kind3_11888, TX(360))) {
{
(void)({ const Value t7516 = p_11891; ({ const Value t7517[] = {Value(0.55), Value(0.0)}; invoke(t7516, NM(193), SITE(4733), t7517, uint32_t(2)); }); });
(void)({ const Value t7518 = p_11891; ({ const Value t7519[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU12_961)}; invoke(t7518, NM(202), SITE(4734), t7519, uint32_t(5)); }); });
(void)f598(p_11891, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f598(p_11891, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f598(q2_11892, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_11888, TX(361))) {
{
{ double i_11935 = 0.0;
for (; (i_11935 < 3.0); (i_11935 = (i_11935 + 1.0))) {
(void)f598(p_11891, (({ double t7521 = i_11935; (t7521 * G.TAU12_961); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f598(q2_11892, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t7522 = p_11891; ({ const Value t7523[] = {Value(0.17), Value(0.0)}; invoke(t7522, NM(193), SITE(4735), t7523, uint32_t(2)); }); });
(void)({ const Value t7524 = p_11891; ({ const Value t7525[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU12_961)}; invoke(t7524, NM(202), SITE(4736), t7525, uint32_t(5)); }); });
return listed({p_11891, q2_11892, Value((equal(kind3_11888, TX(357)) ? (truthy(element(a2_11890, 3.0)) ? 2.0 : (less(element(a2_11890, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// f3 26646
Value f651(Value q2_12214, Value col_12215, Value base10_12072, double al_12205, Value ctx_12044, Value grey2_12083, double W9_12069, double u_12070) { 
(void)({ const double t8327 = (num(base10_12072) * al_12205); set(ctx_12044, NM(30), Value(t8327), SITE(5413)); t8327; });
(void)({ const Value t8328 = grey2_12083; set(ctx_12044, NM(185), t8328, SITE(5414)); t8328; });
(void)({ const double t8329 = ((W9_12069 * 1.5) / u_12070); set(ctx_12044, NM(189), Value(t8329), SITE(5415)); t8329; });
(void)({ const Value t8330 = ctx_12044; ({ const Value t8331[] = {q2_12214}; invoke(t8330, NM(190), SITE(5416), t8331, uint32_t(1)); }); });
(void)({ const Value t8332 = col_12215; set(ctx_12044, NM(27), t8332, SITE(5417)); t8332; });
(void)({ const Value t8333 = ctx_12044; ({ const Value t8334[] = {q2_12214}; invoke(t8333, NM(188), SITE(5418), t8334, uint32_t(1)); }); });
return undefined;
}
// houses 27749
Value f691(Value c2_12472, Value q2_12473, Value T5_12474, Value k_12475) { Globals& G = *now_; 
if (truthy(({ const Value t9369 = ({ const Value t9368 = ({ const Value t9367 = ({ const Value t9366 = get(q2_12473, NM(375), SITE(6173)); truthy(t9366) ? t9366 : get(q2_12473, NM(716), SITE(6174)); }); truthy(t9367) ? t9367 : get(q2_12473, NM(310), SITE(6175)); }); truthy(t9368) ? t9368 : Value(isIn(k_12475, G.RIDER_1037)); }); truthy(t9369) ? t9369 : Value(equal(k_12475, TX(551))); }))) {
return undefined;
}
Value sill3_12476 = ({ const Value t9371 = ({ const Value t9370 = get(q2_12473, NM(717), SITE(6176)); truthy(t9370) ? t9370 : element(G.SILL_1028, k_12475); }); truthy(t9371) ? t9371 : Value(0.0); });
(void)({ const Value t9373 = ({ const Value t9372[] = {TX(534)}; call(T5_12474, undefined, t9372, uint32_t(1)); }); set(c2_12472, NM(27), t9373, SITE(6177)); t9373; });
(void)({ const Value t9374 = c2_12472; invoke(t9374, NM(186), SITE(6178), nullptr, uint32_t(0)); });
for (Walk t9375(get(q2_12473, NM(4), SITE(6179))); t9375.next();) { const Value t9376 = listOf(t9375.now()); Value x_12477 = element(t9376, 0.0); Value r_12478 = element(t9376, 1.0);
{
Value R5_12479 = add(r_12478, ({ const Value t9377 = get(q2_12473, NM(718), SITE(6180)); !t9377.none() ? t9377 : Value(0.13); })); Value y_12480 = add(r_12478, Value(0.03)); double u_12481 = std::asin(num(({ const Value t9378[] = {Value(0.9), Value((num(({ const Value t9379[] = {Value(0.0), Value((num(sill3_12476) - num(y_12480)))}; call(G.max_1014, undefined, t9379, uint32_t(2)); })) / num(R5_12479)))}; call(G.min_1013, undefined, t9378, uint32_t(2)); })));
(void)({ const Value t9380 = c2_12472; ({ const Value t9381[] = {add(x_12477, Value((num(R5_12479) * num(({ const Value t9382[] = {Value(u_12481)}; call(G.cos_1018, undefined, t9382, uint32_t(1)); }))))), add(y_12480, Value((num(R5_12479) * num(({ const Value t9383[] = {Value(u_12481)}; call(G.sin_1017, undefined, t9383, uint32_t(1)); })))))}; invoke(t9380, NM(193), SITE(6181), t9381, uint32_t(2)); }); });
(void)({ const Value t9384 = c2_12472; ({ const Value t9385[] = {x_12477, y_12480, R5_12479, Value(u_12481), Value((M_PI - u_12481))}; invoke(t9384, NM(202), SITE(6182), t9385, uint32_t(5)); }); });
(void)({ const Value t9386 = c2_12472; invoke(t9386, NM(191), SITE(6183), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9387 = sill3_12476; !truthy(t9387) ? t9387 : Value(equal(lengthOf(get(q2_12473, NM(4), SITE(6184)), SITE(6185)), Value(2.0))); }))) {
{
const Value t9388 = listOf(get(q2_12473, NM(4), SITE(6186))); Value a2_12482 = element(t9388, 0.0); Value b_12483 = element(t9388, 1.0);
(void)({ const Value t9389 = c2_12472; ({ const Value t9390[] = {element(a2_12482, 0.0), Value((num(sill3_12476) - 0.06)), Value(({ Value t9391 = element(b_12483, 0.0); (num(t9391) - num(element(a2_12482, 0.0))); })), Value(0.16)}; invoke(t9389, NM(250), SITE(6187), t9390, uint32_t(4)); }); });
}
}
(void)({ const Value t9392 = c2_12472; invoke(t9392, NM(188), SITE(6188), nullptr, uint32_t(0)); });
return undefined;
}
// function 28474
Value w721(const Call& c) { (void)c;     Value x2_12750 = c[0]; 
return x2_12750;
}
// function 29166
Value w733(const Call& c) { (void)c;     Value e_12863 = c[0]; 
return Value((!equal(element(e_12863, 0.0), TX(656)) && !equal(element(e_12863, 0.0), TX(657))));
}
// function 30291
Value w745(const Call& c) { (void)c;   const Value out10_12945 = c.fn->held_()[0]; const Value o_12944 = c.fn->held_()[1]; const Value mid5_12950 = c.fn->held_()[2]; const double y_12948 = num(c.fn->held_()[3]); const Value g_12946 = c.fn->held_()[4]; const Value w_12949 = c.fn->held_()[5];  Value e_12951 = c[0]; Value n3_12952 = c[1]; 
return ({ const Value t10597 = out10_12945; ({ const Value t10598[] = {made(SHAPE(115), {({ Value t10600 = get(o_12944, NM(78), SITE(7181)); add(t10600, Value(({ Value t10599 = get(o_12944, NM(152), SITE(7182)); (num(t10599) * (num(get(e_12951, NM(54), SITE(7183))) - num(mid5_12950))); }))); }), Value((y_12948 + (truthy(({ const Value t10602 = n3_12952; !truthy(t10602) ? t10602 : g_12946; })) ? ({ Value t10601 = get(g_12946, NM(669), SITE(7184)); (num(t10601) * num(get(o_12944, NM(152), SITE(7185)))); }) : 0.0))), (truthy(g_12946) ? (truthy(n3_12952) ? get(g_12946, NM(771), SITE(7186)) : get(g_12946, NM(770), SITE(7187))) : Value(0.0)), Value((num(get(e_12951, NM(59), SITE(7188))) / 2.0)), w_12949})}; invoke(t10597, NM(2), SITE(7189), t10598, uint32_t(1)); }); });
}
// r 32782
Value f750(double k_12978, Value sd_12970, Value n3_12971, Value i_12972) { Globals& G = *now_; 
return ({ const Value t10657[] = {sd_12970, Value(((1200.0 + (num(n3_12971) * 16.0)) + k_12978)), i_12972}; call(G.hash_260, undefined, t10657, uint32_t(3)); });
}
// at15 32919
double f759(double k_13083, Value K_12994, Value row7_12997, double i0_12998, double j_13074, double side7_13030, double g_13011) { 
return ({ Value t10992 = get(K_12994, NM(779), SITE(7499)); (num(t10992) - (({ Value t10991 = ({ const Value t10989 = row7_12997; ({ const Value t10990[] = {Value(((i0_12998 + j_13074) + (side7_13030 * k_13083)))}; invoke(t10989, NM(54), SITE(7500), t10990, uint32_t(1)); }); }); (num(t10991) - num(get(K_12994, NM(780), SITE(7501)))); }) * g_13011)); });
}
// foot8 33352
Value f766(Value b_13249, double run9_13247) { Globals& G = *now_; 
Value S38_13250 = ({ const Value t11300[] = {b_13249}; call(G.sin2_1211, undefined, t11300, uint32_t(1)); }); Value C6_13251 = ({ const Value t11301[] = {Value(0.0), ({ const Value t11302[] = {b_13249}; call(G.cos2_1212, undefined, t11302, uint32_t(1)); })}; call(G.max2_1214, undefined, t11301, uint32_t(2)); });
return listed({Value((num(S38_13250) * (truthy(run9_13247) ? 0.5 : 0.33))), Value((num(C6_13251) * (truthy(run9_13247) ? 0.3 : 0.09)))});
}
// crate 34191
Value w883(const Call& c) { (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value disc_13366 = c.fn->held_()[3]; const Value o_13368 = c.fn->held_()[4]; const Value area5_13365 = c.fn->held_()[5];   
(void)({ Value t12152 = add(element(S37_13367, 0.0), Value(0.1)); double t12153 = (num(y_13371) - 0.04); f796(t12152, Value(t12153), 0.46, 0.28, ({ const Value t12151[] = {TX(777)}; call(tint4_13362, undefined, t12151, uint32_t(1)); }), undefined, area5_13365); });
{ double i_13429 = 0.0;
for (; (i_13429 < 4.0); (i_13429 = (i_13429 + 1.0))) {
(void)({ const Value t12155[] = {({ Value t12156 = add(element(S37_13367, 0.0), Value(0.17)); add(t12156, Value((i_13429 * 0.1))); }), add(y_13371, Value(0.26)), Value(0.055), ({ const Value t12157[] = {({ const Value t12159 = get(o_13368, NM(177), SITE(8113)); truthy(t12159) ? t12159 : ({ Value t12158 = listed({TX(754), TX(778)}); element(t12158, double(i32(i_13429) & i32(1.0))); }); })}; call(tint4_13362, undefined, t12157, uint32_t(1)); }), Value(false)}; call(disc_13366, undefined, t12155, uint32_t(5)); });
} }
return undefined;
}
// toe 34820
Value f907(Value l_13663, Value q2_13457, Box* c2_13451, Value suit2_13471, Value L42_13480, bool close3_13468, double down5_13497, Value o_13456, Value base10_13474) { Globals& G = *now_; 
const Value t12949 = listOf(element(get(l_13663, NM(259), SITE(8553)), 4.0)); Value fx2_13664 = element(t12949, 0.0); Value fy2_13665 = element(t12949, 1.0); Value w_13666 = element(get(l_13663, NM(4), SITE(8554)), 4.0);
if (truthy(get(q2_13457, NM(924), SITE(8555)))) {
{
(void)({ const Value t12950 = c2_13451->v; invoke(t12950, NM(186), SITE(8556), nullptr, uint32_t(0)); });
(void)({ const Value t12951 = c2_13451->v; ({ const Value t12952[] = {add(fx2_13664, Value(0.022)), add(fy2_13665, Value(0.004)), Value((num(w_13666) * 1.5)), Value((num(w_13666) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t12951, NM(187), SITE(8557), t12952, uint32_t(7)); }); });
(void)({ Value t12955 = c2_13451->v; ({ const Value t12954 = (truthy(suit2_13471) ? get(suit2_13471, NM(681), SITE(8558)) : (truthy(get(l_13663, NM(368), SITE(8559))) ? ({ const Value t12953[] = {L42_13480, TX(803), Value(0.34)}; call(G.blend3_1247, undefined, t12953, uint32_t(3)); }) : L42_13480)); set(t12955, NM(27), t12954, SITE(8560)); t12954; }); });
(void)({ const Value t12956 = c2_13451->v; invoke(t12956, NM(188), SITE(8561), nullptr, uint32_t(0)); });
if (((close3_13468 && !truthy(get(l_13663, NM(368), SITE(8562)))) && !truthy(suit2_13471))) {
{
(void)({ const Value t12957 = c2_13451->v; invoke(t12957, NM(186), SITE(8563), nullptr, uint32_t(0)); });
for (Walk t12958(listed({Value(0.0), Value(0.032)})); t12958.next();) { Value d_13668 = t12958.now();
{
(void)({ const Value t12959 = c2_13451->v; ({ const Value t12960[] = {add(add(fx2_13664, d_13668), Value(0.012)), add(fy2_13665, Value(0.012))}; invoke(t12959, NM(193), SITE(8564), t12960, uint32_t(2)); }); });
(void)({ const Value t12961 = c2_13451->v; ({ const Value t12962[] = {add(add(fx2_13664, d_13668), Value(0.022)), Value((num(fy2_13665) - 0.016))}; invoke(t12961, NM(192), SITE(8565), t12962, uint32_t(2)); }); });
}
}
(void)({ const Value t12963 = TX(832); set(c2_13451->v, NM(185), t12963, SITE(8566)); t12963; });
(void)({ const double t12964 = 0.008; set(c2_13451->v, NM(189), Value(t12964), SITE(8567)); t12964; });
(void)({ const Value t12965 = c2_13451->v; invoke(t12965, NM(190), SITE(8568), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_13667 = (less(fy2_13665, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t12966 = c2_13451->v; invoke(t12966, NM(35), SITE(8569), nullptr, uint32_t(0)); });
(void)({ const Value t12967 = c2_13451->v; ({ const Value t12968[] = {fx2_13664, fy2_13665}; invoke(t12967, NM(207), SITE(8570), t12968, uint32_t(2)); }); });
(void)({ const Value t12969 = c2_13451->v; ({ const Value t12970[] = {Value((truthy(down5_13497) ? (-1.2) : up6_13667))}; invoke(t12969, NM(654), SITE(8571), t12970, uint32_t(1)); }); });
(void)({ const Value t12971 = c2_13451->v; invoke(t12971, NM(186), SITE(8572), nullptr, uint32_t(0)); });
(void)({ const Value t12972 = c2_13451->v; ({ const Value t12973[] = {Value(((-num(w_13666)) * 0.85)), Value(0.035)}; invoke(t12972, NM(193), SITE(8573), t12973, uint32_t(2)); }); });
(void)({ const Value t12974 = c2_13451->v; ({ const Value t12975[] = {Value((num(w_13666) * 0.8)), Value(0.035)}; invoke(t12974, NM(192), SITE(8574), t12975, uint32_t(2)); }); });
(void)({ const Value t12976 = c2_13451->v; ({ const Value t12977[] = {Value((num(w_13666) * 1.55)), Value((-0.02))}; invoke(t12976, NM(192), SITE(8575), t12977, uint32_t(2)); }); });
(void)({ const Value t12978 = c2_13451->v; ({ const Value t12979[] = {Value(((-num(w_13666)) * 1.05)), Value((-0.02))}; invoke(t12978, NM(192), SITE(8576), t12979, uint32_t(2)); }); });
(void)({ const Value t12980 = c2_13451->v; invoke(t12980, NM(191), SITE(8577), nullptr, uint32_t(0)); });
(void)({ Value t12986 = c2_13451->v; ({ const Value t12985 = (truthy(suit2_13471) ? get(suit2_13471, NM(681), SITE(8578)) : (truthy(({ const Value t12984 = get(o_13456, NM(323), SITE(8581)); !truthy(t12984) ? t12984 : get(q2_13457, NM(950), SITE(8582)); })) ? ({ const Value t12981 = o_13456; ({ const Value t12982[] = {get(q2_13457, NM(950), SITE(8579))}; invoke(t12981, NM(323), SITE(8580), t12982, uint32_t(1)); }); }) : ({ const Value t12983[] = {base10_13474, TX(833), Value(0.75)}; call(G.blend3_1247, undefined, t12983, uint32_t(3)); }))); set(t12986, NM(27), t12985, SITE(8583)); t12985; }); });
if (truthy(get(l_13663, NM(368), SITE(8584)))) {
(void)({ Value t12989 = c2_13451->v; ({ const Value t12988 = ({ const Value t12987[] = {get(c2_13451->v, NM(27), SITE(8585)), TX(803), Value(0.3)}; call(G.blend3_1247, undefined, t12987, uint32_t(3)); }); set(t12989, NM(27), t12988, SITE(8586)); t12988; }); });
}
(void)({ const Value t12990 = c2_13451->v; invoke(t12990, NM(188), SITE(8587), nullptr, uint32_t(0)); });
(void)({ const Value t12991 = c2_13451->v; invoke(t12991, NM(40), SITE(8588), nullptr, uint32_t(0)); });
return undefined;
}
Value w907(const Call& c) { (void)c; const Value q2_13457 = c.fn->held_()[0]; Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_13471 = c.fn->held_()[2]; const Value L42_13480 = c.fn->held_()[3]; const bool close3_13468 = truthy(c.fn->held_()[4]); const double down5_13497 = num(c.fn->held_()[5]); const Value o_13456 = c.fn->held_()[6]; const Value base10_13474 = c.fn->held_()[7]; return Value(f907(c[0], q2_13457, c2_13451, suit2_13471, L42_13480, close3_13468, down5_13497, o_13456, base10_13474)); }
// E2 38828
Value f1045(Value x_14762, double h4_14763, Value N8_14722) { 
return listed({({ const Value t16823 = N8_14722; ({ const Value t16824[] = {x_14762}; invoke(t16823, NM(122), SITE(10978), t16824, uint32_t(1)); }); }), ({ const Value t16825 = N8_14722; ({ const Value t16826[] = {Value(h4_14763)}; invoke(t16825, NM(276), SITE(10979), t16826, uint32_t(1)); }); })});
}
// function 38987
Value w1065(const Call& c) { (void)c;   const Value c2_14882 = c.fn->held_()[0]; const Value PX_14885 = c.fn->held_()[1]; const Value X_14894 = c.fn->held_()[2]; const Value z_14892 = c.fn->held_()[3]; const Value PY_14886 = c.fn->held_()[4]; const Value world_14883 = c.fn->held_()[5];  const Value t17022 = listOf(c[0]); Value a2_14898 = element(t17022, 0.0); Value b_14899 = element(t17022, 1.0); Value q2_14900 = c[1]; 
return ({ const Value t17023 = c2_14882; const Value t17024 = element(t17023, (truthy(q2_14900) ? TX(134) : TX(135))); ({ Arr* t17025 = array(1); spread(t17025, f1064(a2_14898, b_14899, PX_14885, X_14894, z_14892, PY_14886, world_14883)); const Value t17025r = call(t17024, t17023, t17025->a, uint32_t(t17025->n)); keep(t17025); t17025r; }); });
}
// function 39032
Value w1076(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_14905 = c.fn->held_()[0];  const Value t17085 = listOf(c[0]); Value x_14942 = element(t17085, 0.0); Value y_14943 = element(t17085, 1.0); Value q2_14944 = c[1]; 
return ({ const Value t17086 = c2_14905; const Value t17087 = element(t17086, (truthy(q2_14944) ? TX(134) : TX(135))); ({ const Value t17088[] = {({ const Value t17089 = self; ({ const Value t17090[] = {x_14942}; invoke(t17089, NM(122), SITE(11144), t17090, uint32_t(1)); }); }), ({ const Value t17091 = self; ({ const Value t17092[] = {y_14943}; invoke(t17091, NM(276), SITE(11145), t17092, uint32_t(1)); }); })}; call(t17087, t17086, t17088, uint32_t(2)); }); });
}
// function 39088
Value w1086(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14983 = c.fn->held_()[0]; const Value i_14979 = c.fn->held_()[1]; const Value K_14978 = c.fn->held_()[2]; const Value T5_14996 = c.fn->held_()[3]; const Value live3_14981 = c.fn->held_()[4]; const Value box10_14992 = c.fn->held_()[5];  Value B13_15001 = c[0]; 
Value R5_15002 = ({ const Value t17196[] = {world_14983, i_14979}; call(G.roomOf_1448, undefined, t17196, uint32_t(2)); });
if (truthy(R5_15002)) {
(void)({ const Value t17197[] = {K_14978, B13_15001, T5_14996, R5_15002, made(SHAPE(135), {({ const Value t17198 = get(i_14979, NM(144), SITE(11227)); truthy(t17198) ? t17198 : Value(1.0); }), ({ Value t17200; t17200 = ({ const Value t17201 = live3_14981; if (t17201.none()) goto L17199; get(t17201, NM(451), SITE(11228)); }); L17199: t17200; }), ({ const Value t17205 = ({ Value t17203; t17203 = ({ const Value t17204 = live3_14981; if (t17204.none()) goto L17202; invoke(t17204, NM(1029), SITE(11229), nullptr, uint32_t(0)); }); L17202: t17203; }); truthy(t17205) ? t17205 : Value(array()); }), box10_14992})}; call(G.drawRoom_6613, undefined, t17197, uint32_t(5)); });
}
return undefined;
}
// function 39796
Value w1114(const Call& c) { (void)c;   const Value c2_15130 = c.fn->held_()[0]; const Value K_15128 = c.fn->held_()[1]; const Value i_15129 = c.fn->held_()[2]; const Value key7_15154 = c.fn->held_()[3]; const Value B13_15161 = c.fn->held_()[4]; const double x_15162 = num(c.fn->held_()[5]); const double w_15163 = num(c.fn->held_()[6]); const double up6_15158 = num(c.fn->held_()[7]); const Value draw4_15159 = c.fn->held_()[8]; const Value ink2_15137 = c.fn->held_()[9]; const Value z_15155 = c.fn->held_()[10];   
(void)({ const Value t17583 = c2_15130; invoke(t17583, NM(35), SITE(11509), nullptr, uint32_t(0)); });
(void)({ const Value t17584 = K_15128; ({ const Value t17585[] = {glue({TX(42), Value(Jround(num(get(i_15129, NM(78), SITE(11510))))), TX(147), key7_15154}), ({ const Value t17586 = B13_15161; ({ const Value t17587[] = {Value(x_15162)}; invoke(t17586, NM(122), SITE(11511), t17587, uint32_t(1)); }); }), ({ const Value t17588 = B13_15161; ({ const Value t17589[] = {Value(0.0), Value(x_15162)}; invoke(t17588, NM(276), SITE(11512), t17589, uint32_t(2)); }); }), get(B13_15161, NM(270), SITE(11513)), listed({Value((-w_15163)), Value(up6_15158), Value(w_15163), Value(1.6)}), Value(function(w1115, "", 2, {draw4_15159}, 2)), Value(function(w1116, "", 1, {i_15129, ink2_15137, z_15155}, 2))}; invoke(t17584, NM(677), SITE(11514), t17585, uint32_t(7)); }); });
(void)({ const Value t17590 = c2_15130; invoke(t17590, NM(40), SITE(11515), nullptr, uint32_t(0)); });
return undefined;
}
// shade2 40004
Value f1148(Value B13_15308, Value look7_15309, Value P16_15310, Value x_15311, double front6_15312) { Globals& G = *now_; 
for (Walk t17916((truthy(front6_15312) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t17916.next();) { Value q2_15313 = t17916.now();
(void)({ const Value t17917 = B13_15308; ({ const Value t17918[] = {Value((num(add(x_15311, q2_15313)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t17919[] = {({ const Value t17920 = get(look7_15309, NM(788), SITE(11713)); ({ const Value t17921[] = {Value(function(w1149, "", 1, {}, 2))}; invoke(t17920, NM(16), SITE(11714), t17921, uint32_t(1)); }); })}; call(P16_15310, undefined, t17919, uint32_t(1)); })}; invoke(t17917, NM(250), SITE(11715), t17918, uint32_t(5)); }); });
}
if (!truthy(front6_15312)) {
return undefined;
}
(void)({ const Value t17922[] = {B13_15308, ({ Obj* t17923 = object(2); copyInto(t17923, look7_15309); t17923->put(NM(57), get(look7_15309, NM(346), SITE(11716))); Value{t17923}; }), P16_15310, Value((num(x_15311) - 1.8)), add(x_15311, Value(1.8)), Value(2.4), Value((equal(get(look7_15309, NM(346), SITE(11717)), TX(1006)) ? 1.05 : 0.7))}; call(G.lid_1484, undefined, t17922, uint32_t(7)); });
return undefined;
}
// function 40565
Value w1207(const Call& c) { (void)c;     Value S38_15473 = c[0]; 
return ({ Obj* t18873 = object(9); copyInto(t18873, ({ const Value t18874 = S38_15473; ({ const Value t18875[] = {TX(1013)}; invoke(t18874, NM(700), SITE(12216), t18875, uint32_t(1)); }); })); t18873->put(NM(113), Value(9.0)); t18873->put(NM(114), TX(1319)); t18873->put(NM(101), TX(1320)); t18873->put(NM(107), TX(1320)); t18873->put(NM(816), TX(1321)); t18873->put(NM(827), Value(1.0)); t18873->put(NM(110), Value(0.0)); t18873->put(NM(103), Value(0.0)); Value{t18873}; });
}
// function 42387
Value w1462(const Call& c) { (void)c;   const Value S37_16017 = c.fn->held_()[0];  Value a2_16023 = c[0]; 
return ({ const Value t22807 = Value(function(w1463, "", 0, {S37_16017, a2_16023}, 0)); call(t22807, undefined, nullptr, uint32_t(0)); });
}
// function 43115
Value w1553(const Call& c) { (void)c;   const Value S37_16239 = c.fn->held_()[0];  Value a2_16249 = c[0]; Value i_16250 = c[1]; 
return ({ const Value t24269 = a2_16249; ({ const Value t24270[] = {Value(({ double t24271 = (num(get(S37_16239, NM(7), SITE(15850))) - 0.9); (t24271 + (num(i_16250) * 1.8)); })), get(S37_16239, NM(146), SITE(15851))}; invoke(t24269, NM(1065), SITE(15852), t24270, uint32_t(2)); }); });
}
// deepOurs 45838
Value f1743(Value x_16917, Value z_16918, Value L3_16868, Value w_16881, Value d_16882) { Globals& G = *now_; 
return ({ const Value t27712[] = {L3_16868, x_16917, z_16918, Value((num(w_16881) * 0.5)), Value((num(d_16882) * 0.6))}; call(G.deepIn_1545, undefined, t27712, uint32_t(5)); });
}
// function 45865
Value w1745(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_16869 = c.fn->held_()[0];  Value n3_16931 = c[0]; 
return Value((less(({ const Value t27718[] = {Value(({ Value t27719 = element(n3_16931, 0.0); (num(t27719) - num(get(a2_16869, NM(7), SITE(18130)))); }))}; call(G.abs6_1531, undefined, t27718, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t27720[] = {Value(({ Value t27721 = element(n3_16931, 1.0); (num(t27721) - num(get(a2_16869, NM(146), SITE(18131)))); }))}; call(G.abs6_1531, undefined, t27720, uint32_t(1)); }), Value(0.9), 0)));
}
// function 56487
Value w2016(const Call& c) { (void)c;     Value q2_19231 = c[0]; 
return Value(less(get(q2_19231, NM(539), SITE(20952)), Value(0.3), 1));
}
// beams 57481
Value f2072(Value K_19801, double wood4_19802) { Globals& G = *now_; 
const Value t33220 = K_19801; needObject(t33220); Value c2_19803 = get(t33220, NM(167), SITE(21394)); Value css12_19804 = get(t33220, NM(268), SITE(21395)); Value L3_19805 = get(t33220, NM(198), SITE(21396)); Value here3_19806 = get(t33220, NM(158), SITE(21397)); Value PX_19807 = get(t33220, NM(328), SITE(21398)); Value PY_19808 = get(t33220, NM(329), SITE(21399)); Value s2_19809 = get(t33220, NM(78), SITE(21400)); Value f3_19810 = get(t33220, NM(208), SITE(21401)); Value dz_19811 = get(t33220, NM(319), SITE(21402)); Value box10_19812 = get(t33220, NM(84), SITE(21403)); Value right_19813 = get(t33220, NM(332), SITE(21404)); Value world_19814 = get(t33220, NM(157), SITE(21405)); double thick_19815 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_19806, NM(211), SITE(21406))))) * 260.0))); double a2_19816 = ({ double t33231 = ({ double t33229 = ({ double t33227 = ({ double t33224 = ({ double t33222 = (wood4_19802 * num(get(L3_19805, NM(316), SITE(21407)))); (t33222 * num(({ const Value t33221[] = {get(L3_19805, NM(355), SITE(21408)), Value((-0.2)), Value(3.5)}; call(G.ease_259, undefined, t33221, uint32_t(3)); }))); }); (t33224 * (1.0 - num(({ const Value t33223[] = {get(L3_19805, NM(355), SITE(21409)), Value(26.0), Value(42.0)}; call(G.ease_259, undefined, t33223, uint32_t(3)); })))); }); (t33227 * num(({ const Value t33225[] = {Value((((thick_19815 - 0.03) * 2.2) + (0.5 * num(({ const Value t33226 = get(K_19801, NM(1369), SITE(21410)); truthy(t33226) ? t33226 : Value(0.0); })))))}; call(G.clamp4_256, undefined, t33225, uint32_t(1)); }))); }); (t33229 * (1.0 - num(({ const Value t33228[] = {get(L3_19805, NM(1187), SITE(21411)), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t33228, uint32_t(3)); })))); }); (t33231 * (1.0 - num(({ const Value t33230[] = {get(K_19801, NM(194), SITE(21412)), Value(45.0), Value(80.0)}; call(G.ease_259, undefined, t33230, uint32_t(3)); })))); });
if ((a2_19816 < 0.02)) {
return undefined;
}
if (truthy(get(K_19801, NM(1325), SITE(21413)))) {
return undefined;
}
Value V5_19817 = f2071(K_19801); double z_19818 = 64.0; Value Z6_19819 = add(Value(z_19818), dz_19811); double m3_19820 = (num(f3_19810) / num(Z6_19819)); double G17_19821 = 13.0; double i0_19822 = (std::floor(((num(s2_19809) - (({ Value t33233 = ({ const Value t33232[] = {s2_19809, Value(z_19818)}; call(PX_19807, undefined, t33232, uint32_t(2)); }); (num(t33233) - num(get(box10_19812, NM(7), SITE(21414)))); }) / m3_19820)) / G17_19821)) - 9.0); double i1_19823 = (std::ceil((num(add(s2_19809, Value(((num(right_19813) - num(({ const Value t33234[] = {s2_19809, Value(z_19818)}; call(PX_19807, undefined, t33234, uint32_t(2)); }))) / m3_19820)))) / G17_19821)) + 9.0); double si_19824 = std::sin(Jmax(num(get(V5_19817, NM(355), SITE(21415))), 0.02)); bool toward2_19825 = less(get(V5_19817, NM(1065), SITE(21416)), Value(0.0), 1); double wide4_19826 = ((num(right_19813) - num(get(box10_19812, NM(7), SITE(21417)))) * 0.75);
{ double i_19827 = i0_19822;
for (; (i_19827 <= i1_19823); (i_19827 = (i_19827 + 1.0))) {
{
Value r_19828 = ({ const Value t33236[] = {get(world_19814, NM(144), SITE(21418)), Value(891.0), Value(i_19827)}; call(G.hash_260, undefined, t33236, uint32_t(3)); });
if (less(r_19828, Value(0.62), 1)) {
continue;
}
double X_19829 = (num(({ double t33238 = i_19827; add(Value(t33238), ({ const Value t33237[] = {get(world_19814, NM(144), SITE(21419)), Value(892.0), Value(i_19827)}; call(G.hash_260, undefined, t33237, uint32_t(3)); })); })) * G17_19821); double high4_19830 = (4.0 + (6.0 * num(({ const Value t33239[] = {get(world_19814, NM(144), SITE(21420)), Value(893.0), Value(i_19827)}; call(G.hash_260, undefined, t33239, uint32_t(3)); }))));
if (less(({ Value t33241; t33241 = ({ const Value t33242 = get(K_19801, NM(79), SITE(21421)); if (t33242.none()) goto L33240; const Value t33243 = get(t33242, NM(338), SITE(21422)); if (t33243.none()) goto L33240; ({ const Value t33244[] = {Value(X_19829), Value(z_19818)}; call(t33243, t33242, t33244, uint32_t(2)); }); }); L33240: t33241; }), Value(3.0), 1)) {
continue;
}
Value x02_19831 = ({ const Value t33245[] = {Value(X_19829), Value(z_19818)}; call(PX_19807, undefined, t33245, uint32_t(2)); }); Value y02_19832 = ({ const Value t33246[] = {add(({ const Value t33247 = world_19814; ({ const Value t33248[] = {Value(X_19829)}; invoke(t33247, NM(42), SITE(21423), t33248, uint32_t(1)); }); }), Value(high4_19830)), Value(z_19818)}; call(PY_19808, undefined, t33246, uint32_t(2)); }); double t_19833 = Jmin(Jmin((high4_19830 / si_19824), 75.0), (toward2_19825 ? ({ double t33249 = (num(Z6_19819) - 24.0); (t33249 / num(get(V5_19817, NM(1065), SITE(21424)))); }) : 75.0)); double k_19834 = (num(Z6_19819) / (num(Z6_19819) - (t_19833 * num(get(V5_19817, NM(1065), SITE(21425)))))); Value x12_19835 = ({ Value t33250 = get(V5_19817, NM(7), SITE(21426)); add(t33250, Value(((num(x02_19831) - num(get(V5_19817, NM(7), SITE(21427)))) * k_19834))); }); Value y12_19836 = ({ Value t33251 = get(V5_19817, NM(8), SITE(21428)); add(t33251, Value(((num(y02_19832) - num(get(V5_19817, NM(8), SITE(21429)))) * k_19834))); }); double w_19837 = ((0.5 + (1.9 * num(r_19828))) * m3_19820);
if (((Jmax(num(x02_19831), num(x12_19835)) < (num(get(box10_19812, NM(7), SITE(21430))) - 40.0)) || less(Value(Jmin(num(x02_19831), num(x12_19835))), add(right_19813, Value(40.0)), 1))) {
continue;
}
double dx_19838 = (num(x12_19835) - num(x02_19831)); double dy_19839 = (num(y12_19836) - num(y02_19832)); double len2_19840 = Jhypot(dx_19838, dy_19839);
if ((len2_19840 < 6.0)) {
continue;
}
double nx_19841 = ((-dy_19839) / len2_19840); double ny_19842 = (dx_19838 / len2_19840); double far7_19843 = (({ double t33252 = (num(x02_19831) - num(get(V5_19817, NM(7), SITE(21431)))); Jhypot(t33252, (num(y02_19832) - num(get(V5_19817, NM(8), SITE(21432))))); }) / wide4_19826); double al_19844 = (a2_19816 * (toward2_19825 ? (0.35 + (0.65 * std::exp(((-far7_19843) * far7_19843)))) : 0.3)); Value g_19845 = ({ const Value t33253 = c2_19803; ({ const Value t33254[] = {x02_19831, y02_19832, x12_19835, y12_19836}; invoke(t33253, NM(300), SITE(21433), t33254, uint32_t(4)); }); });
for (Walk t33255(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t33255.next();) { const Value t33256 = listOf(t33255.now()); Value u_19846 = element(t33256, 0.0); Value q2_19847 = element(t33256, 1.0);
(void)({ const Value t33257 = g_19845; ({ const Value t33258[] = {u_19846, ({ const Value t33259[] = {get(L3_19805, NM(267), SITE(21434)), Value((num(q2_19847) * al_19844))}; call(css12_19804, undefined, t33259, uint32_t(2)); })}; invoke(t33257, NM(45), SITE(21435), t33258, uint32_t(2)); }); });
}
(void)({ const Value t33260 = g_19845; set(c2_19803, NM(27), t33260, SITE(21436)); t33260; });
for (Walk t33261(listed({Value(1.0), Value(0.55)})); t33261.next();) { Value e_19848 = t33261.now();
{
double p_19849 = (w_19837 * num(e_19848)); double q2_19850 = (p_19849 * k_19834);
(void)({ const Value t33262 = c2_19803; invoke(t33262, NM(186), SITE(21437), nullptr, uint32_t(0)); });
(void)({ const Value t33263 = c2_19803; ({ const Value t33264[] = {Value((num(x02_19831) - (nx_19841 * p_19849))), Value((num(y02_19832) - (ny_19842 * p_19849)))}; invoke(t33263, NM(193), SITE(21438), t33264, uint32_t(2)); }); });
(void)({ const Value t33265 = c2_19803; ({ const Value t33266[] = {add(x02_19831, Value((nx_19841 * p_19849))), add(y02_19832, Value((ny_19842 * p_19849)))}; invoke(t33265, NM(192), SITE(21439), t33266, uint32_t(2)); }); });
(void)({ const Value t33267 = c2_19803; ({ const Value t33268[] = {add(x12_19835, Value((nx_19841 * q2_19850))), add(y12_19836, Value((ny_19842 * q2_19850)))}; invoke(t33267, NM(192), SITE(21440), t33268, uint32_t(2)); }); });
(void)({ const Value t33269 = c2_19803; ({ const Value t33270[] = {Value((num(x12_19835) - (nx_19841 * q2_19850))), Value((num(y12_19836) - (ny_19842 * q2_19850)))}; invoke(t33269, NM(192), SITE(21441), t33270, uint32_t(2)); }); });
(void)({ const Value t33271 = c2_19803; invoke(t33271, NM(191), SITE(21442), nullptr, uint32_t(0)); });
(void)({ const Value t33272 = c2_19803; invoke(t33272, NM(188), SITE(21443), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// lightning 58251
Value f2081(Value world_19925, Value land2_19926, Value time_19927, Value here3_19928) { 
double often3_19929 = (({ Value t33397 = get(here3_19928, NM(1204), SITE(21546)); !equal(t33397, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_19928, NM(1204), SITE(21542)))) : ((less(get(here3_19928, NM(141), SITE(21544)), Value(0.75), 0) || less(get(here3_19928, NM(142), SITE(21545)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_19928, NM(141), SITE(21543))) - 0.55))));
if ((often3_19929 <= 0.0)) {
return null;
}
double n3_19930 = std::floor((num(time_19927) / 11.0));
if (less(f2082(1300.0, world_19925, n3_19930), Value(often3_19929), 1)) {
return null;
}
double u_19932 = ({ double t33398 = (num(time_19927) - (n3_19930 * 11.0)); (t33398 - (9.0 * num(f2082(1301.0, world_19925, n3_19930)))); });
if (((u_19932 < 0.0) || (u_19932 > 0.55))) {
return null;
}
double dist_19933 = (700.0 + (7000.0 * Jpow(num(f2082(1302.0, world_19925, n3_19930)), 1.4)));
if (!equal(get(land2_19926, NM(1378), SITE(21547)), Value(n3_19930))) {
{
(void)({ const double t33399 = n3_19930; set(land2_19926, NM(1378), Value(t33399), SITE(21548)); t33399; });
(void)({ const Value t33402 = ({ const Value t33401 = land2_19926; Value t33400 = get(t33401, NM(1376), SITE(21549)); if (!truthy(t33400)) { t33400 = Value(array()); set(t33401, NM(1376), t33400, SITE(21550)); } t33400; }); ({ const Value t33403[] = {made(SHAPE(374), {TX(1861), Value(dist_19933), Value(((num(f2082(1303.0, world_19925, n3_19930)) * 1.6) - 0.8))})}; invoke(t33402, NM(2), SITE(21551), t33403, uint32_t(1)); }); });
}
}
return made(SHAPE(375), {f2082(1303.0, world_19925, n3_19930), Value(dist_19933), Value((std::exp(((-u_19932) * 7.0)) * (((u_19932 > 0.12) && (u_19932 < 0.2)) ? 0.25 : 1.0))), Value(n3_19930)});
}
// function 60117
Value w2187(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36770 = c2_19935->v; invoke(t36770, NM(188), SITE(23617), nullptr, uint32_t(0)); });
}
// put7 60199
Value f2198(Value pick6_21113, Value col_21114, double al_21115, double from3_21116, Box* c2_19935, Value l_21084, Value name_21085, Box* WX_19993, Value line_2_21094, Value move__21093) { Globals& G = *now_; if (missing(from3_21116)) from3_21116 = 0.0; 
if ((al_21115 < 0.02)) {
return undefined;
}
bool any2_21117 = false;
(void)({ const Value t36857 = c2_19935->v; invoke(t36857, NM(186), SITE(23666), nullptr, uint32_t(0)); });
{ double i_21118 = 0.0;
for (; ({ double t36859 = i_21118; less(Value(t36859), lengthOf(l_21084, SITE(23667)), 0); }); (void)(i_21118 = (i_21118 + 5.0))) {
{
Value T6_21119 = element(l_21084, (i_21118 + 3.0));
if (less(T6_21119, Value((28.0 + from3_21116)), 0)) {
continue;
}
Value w2_21120 = ({ const Value t36860[] = {name_21085, element(l_21084, i_21118)}; call(G.workOf_461, undefined, t36860, uint32_t(2)); });
if (!truthy(w2_21120)) {
return undefined;
}
if (truthy(WX_19993->v)) {
(void)(G.BEND_2030 = ({ const Value t36861 = WX_19993->v; ({ const Value t36862[] = {element(l_21084, (i_21118 + 1.0)), element(l_21084, (i_21118 + 4.0)), name_21085}; invoke(t36861, NM(470), SITE(23668), t36862, uint32_t(3)); }); }));
}
for (Walk t36863(({ const Value t36864[] = {w2_21120}; call(pick6_21113, undefined, t36864, uint32_t(1)); })); t36863.next();) { Value q2_21121 = t36863.now();
{
Value X_21122 = element(l_21084, (i_21118 + 1.0)); Value Y2_21123 = element(l_21084, (i_21118 + 2.0));
(void)(any2_21117 = true);
if (equal(get(c2_19935->v, NM(344), SITE(23669)), Value(true))) {
{
(void)({ const Value t36865 = c2_19935->v; ({ const Value t36866[] = {q2_21121, X_21122, Y2_21123, T6_21119, Value(1.0), G.BEND_2030}; invoke(t36865, NM(1382), SITE(23670), t36866, uint32_t(6)); }); });
continue;
}
}
{ double e_21124 = 0.0;
for (; ({ double t36868 = e_21124; less(Value(t36868), lengthOf(q2_21121, SITE(23671)), 0); }); (e_21124 = (e_21124 + 1.0))) {
{
Value y_21125 = element(element(q2_21121, e_21124), 1.0); Value x_21126 = add(X_21122, Value((num(({ Value t36869 = element(element(q2_21121, e_21124), 0.0); add(t36869, Value(((num(G.BEND_2030) * num(y_21125)) * num(y_21125)))); })) * num(T6_21119))));
if (truthy(e_21124)) { (void)({ const Value t36870 = line_2_21094; ({ const Value t36871[] = {c2_19935->v, x_21126, Value((num(Y2_21123) - (num(y_21125) * num(T6_21119))))}; invoke(t36870, NM(242), SITE(23672), t36871, uint32_t(3)); }); });
 } else { (void)({ const Value t36872 = move__21093; ({ const Value t36873[] = {c2_19935->v, x_21126, Value((num(Y2_21123) - (num(y_21125) * num(T6_21119))))}; invoke(t36872, NM(242), SITE(23673), t36873, uint32_t(3)); }); });
 }
}
} }
(void)(any2_21117 = true);
}
}
}
} }
if (any2_21117) {
{
(void)({ Value t36877 = c2_19935->v; ({ const Value t36876 = ({ const Value t36874[] = {col_21114, ({ const Value t36875[] = {Value(al_21115)}; call(G.clamp4_256, undefined, t36875, uint32_t(1)); })}; call(G.css2_1915, undefined, t36874, uint32_t(2)); }); set(t36877, NM(27), t36876, SITE(23674)); t36876; }); });
(void)({ const Value t36878[] = {Value(function(w2199, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.plain_525, undefined, t36878, uint32_t(1)); });
}
}
return undefined;
}
// pump 62034
Value f2319(double x_21997, Value y_21998, Value a2_21999, Box* c2_19935) { Globals& G = *now_; 
(void)({ Value t39401 = c2_19935->v; ({ const Value t39400 = ({ const Value t39399[] = {G.WHITE9_1991, a2_21999}; call(G.css2_1915, undefined, t39399, uint32_t(2)); }); set(t39401, NM(27), t39400, SITE(25152)); t39400; }); });
(void)({ const Value t39402 = c2_19935->v; ({ const Value t39403[] = {Value((x_21997 - 3.0)), Value((num(y_21998) - 5.0)), Value(5.4), Value(10.0)}; invoke(t39402, NM(46), SITE(25153), t39403, uint32_t(4)); }); });
(void)({ const Value t39404 = TX(1945); set(c2_19935->v, NM(27), t39404, SITE(25154)); t39404; });
(void)({ const Value t39405 = c2_19935->v; ({ const Value t39406[] = {Value((x_21997 - 2.0)), Value((num(y_21998) - 3.8)), Value(3.4), Value(2.6)}; invoke(t39405, NM(46), SITE(25155), t39406, uint32_t(4)); }); });
(void)({ Value t39409 = c2_19935->v; ({ const Value t39408 = ({ const Value t39407[] = {G.WHITE9_1991, a2_21999}; call(G.css2_1915, undefined, t39407, uint32_t(2)); }); set(t39409, NM(185), t39408, SITE(25156)); t39408; }); });
(void)({ const double t39410 = 1.0; set(c2_19935->v, NM(189), Value(t39410), SITE(25157)); t39410; });
(void)({ const Value t39411 = c2_19935->v; invoke(t39411, NM(186), SITE(25158), nullptr, uint32_t(0)); });
(void)({ const Value t39412 = c2_19935->v; ({ const Value t39413[] = {Value((x_21997 + 2.4)), add(y_21998, Value(1.0))}; invoke(t39412, NM(193), SITE(25159), t39413, uint32_t(2)); }); });
(void)({ const Value t39414 = c2_19935->v; ({ const Value t39415[] = {Value((x_21997 + 4.0)), add(y_21998, Value(1.0))}; invoke(t39414, NM(192), SITE(25160), t39415, uint32_t(2)); }); });
(void)({ const Value t39416 = c2_19935->v; ({ const Value t39417[] = {Value((x_21997 + 4.0)), Value((num(y_21998) - 3.0))}; invoke(t39416, NM(192), SITE(25161), t39417, uint32_t(2)); }); });
(void)({ const Value t39418 = c2_19935->v; ({ const Value t39419[] = {Value((x_21997 + 3.0)), Value((num(y_21998) - 4.4))}; invoke(t39418, NM(192), SITE(25162), t39419, uint32_t(2)); }); });
(void)({ const Value t39420 = c2_19935->v; invoke(t39420, NM(190), SITE(25163), nullptr, uint32_t(0)); });
return undefined;
}
// onGround 58355
Value f2372(Value X_22376, Value z_22377, Box* land2_19953, Value world_19937) { Globals& G = *now_; 
return (less(z_22377, Value(53.0), 3) ? ({ const Value t40323 = land2_19953->v; ({ const Value t40324[] = {X_22376, z_22377}; invoke(t40323, NM(54), SITE(25692), t40324, uint32_t(2)); }); }) : (less(z_22377, Value(45.0), 2) ? ({ const Value t40325 = world_19937; ({ const Value t40326[] = {X_22376}; invoke(t40325, NM(42), SITE(25693), t40326, uint32_t(1)); }); }) : ({ const Value t40327[] = {({ const Value t40328 = world_19937; ({ const Value t40329[] = {X_22376}; invoke(t40328, NM(42), SITE(25694), t40329, uint32_t(1)); }); }), ({ const Value t40330 = land2_19953->v; ({ const Value t40331[] = {X_22376, Value(53.0)}; invoke(t40330, NM(54), SITE(25695), t40331, uint32_t(2)); }); }), Value(((num(z_22377) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t40327, uint32_t(3)); })));
}
Value w2372(const Call& c) { (void)c; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19937 = c.fn->held_()[1]; return Value(f2372(c[0], c[1], land2_19953, world_19937)); }
// Y 67390
Value w2601(const Call& c) { (void)c;   const Value P16_23554 = c.fn->held_()[0];  Value q2_23593 = c[0]; 
return ({ const Value t42580 = P16_23554; ({ const Value t42581[] = {add(q2_23593, Value(0.26))}; invoke(t42580, NM(276), SITE(27206), t42581, uint32_t(1)); }); });
}
// function 68420
Value w2686(const Call& c) { (void)c;     Value b_24167 = c[0]; 
return listed({listed({Value(0.0), b_24167}), listed({Value(21.0), b_24167})});
}
// G17 75601
double f2807(double n3_25022, double a2_25023, Value world_24998) { Globals& G = *now_; 
return (60.0 * num(({ const Value t45626[] = {get(world_24998, NM(144), SITE(29053)), Value((1821.0 + n3_25022)), Value((a2_25023 * 1.7))}; call(G.noise_261, undefined, t45626, uint32_t(3)); })));
}
// function 76478
Value w2845(const Call& c) { (void)c;   const Value K_25256 = c.fn->held_()[0]; const Value X_25262 = c.fn->held_()[1]; const Value i_25260 = c.fn->held_()[2];   
{ double j_25308 = 0.0;
for (; (j_25308 < 4.0); (j_25308 = (j_25308 + 1.0))) {
(void)({ const Value t46133 = K_25256; ({ const Value t46134[] = {({ Value t46135 = add(X_25262, Value(2.0)); add(t46135, Value((j_25308 * 1.5))); }), Value(59.4), ({ Obj* t46136 = object(4); copyInto(t46136, ({ const Value t46137 = K_25256; ({ const Value t46138[] = {Value(double(i32(num(add(i_25260, Value(j_25308)))) & i32(1023.0)))}; invoke(t46137, NM(384), SITE(29367), t46138, uint32_t(1)); }); })); t46136->put(NM(151), (truthy(double(i32(j_25308) & i32(1.0))) ? TX(1214) : TX(88))); t46136->put(NM(722), TX(1278)); t46136->put(NM(152), Value((truthy(double(i32(j_25308) & i32(1.0))) ? (-1.0) : 1.0))); Value{t46136}; })}; invoke(t46133, NM(164), SITE(29368), t46134, uint32_t(3)); }); });
} }
return undefined;
}
// shophouse 83986
Value f3035(Value K_26937, Value i_26938, Value X_26939, Value m3_26940) { Globals& G = *now_; 
Value sd_26941 = get(get(K_26937, NM(157), SITE(31299)), NM(144), SITE(31300)); double G17_26942 = 4.4; double b_26943 = std::floor((num(i_26938) / 5.0)); Value P16_26946 = ({ const Value t49613[] = {K_26937, ({ const Value t49614 = K_26937; ({ const Value t49615[] = {X_26939, Value(60.0)}; invoke(t49614, NM(328), SITE(31301), t49615, uint32_t(2)); }); }), add(({ const Value t49616 = K_26937; ({ const Value t49617[] = {({ const Value t49618 = get(K_26937, NM(157), SITE(31302)); ({ const Value t49619[] = {add(X_26939, Value(2.0))}; invoke(t49618, NM(42), SITE(31303), t49619, uint32_t(1)); }); }), Value(60.0)}; invoke(t49616, NM(329), SITE(31304), t49617, uint32_t(2)); }); }), Value(2.0)), m3_26940, ({ const Value t49620 = K_26937; ({ const Value t49621[] = {get(K_26937, NM(49), SITE(31305)), Value(0.7)}; invoke(t49620, NM(268), SITE(31306), t49621, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t49613, uint32_t(5)); }); Value mat5_26947 = ({ const Value t49622[] = {K_26937}; call(G.near6_2529, undefined, t49622, uint32_t(1)); }); const Value t49623 = K_26937; needObject(t49623); Value L3_26948 = get(t49623, NM(198), SITE(31307)); double fl_26949 = (2.0 + double(i32((num(f3036(1.0, sd_26941, b_26943)) * 2.6)) | i32(0.0))); bool old3_26950 = less(f3036(2.0, sd_26941, b_26943), Value(0.5), 0); double h4_26951 = 3.4; double top3_26952 = (3.9 + ((fl_26949 - 1.0) * h4_26951)); Value wall5_26953 = ({ const Value t49624[] = {(less(f3037(1.0, sd_26941, i_26938), Value(0.8), 0) ? ({ Value t49625 = (old3_26950 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t49625, double(i32((num(f3036(3.0, sd_26941, b_26943)) * 3.0)) | i32(0.0))); }) : ({ Value t49626 = G.WASH_2576; element(t49626, double(i32((num(f3037(2.0, sd_26941, i_26938)) * 8.0)) | i32(0.0))); }))}; call(mat5_26947, undefined, t49624, uint32_t(1)); }); Value trim_26954 = ({ const Value t49627[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_26947, undefined, t49627, uint32_t(1)); }); Value t_26955 = get(K_26937, NM(140), SITE(31308)); bool open11_26956 = (less(t_26955, add(Value(5.6), f3037(3.0, sd_26941, i_26938)), 1) && less(t_26955, Value((20.4 + (2.4 * num(f3037(4.0, sd_26941, i_26938))))), 0)); Value dark5_26957 = ({ const Value t49628[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_26947, undefined, t49628, uint32_t(1)); }); bool big4_26958 = less(m3_26940, Value(5.0), 1);
(void)({ const Value t49629 = P16_26946; ({ const Value t49630[] = {Value(0.0), Value(0.0), Value(G17_26942), Value(top3_26952), wall5_26953}; invoke(t49629, NM(84), SITE(31309), t49630, uint32_t(5)); }); });
if (old3_26950) {
{
(void)({ const Value t49631 = P16_26946; ({ const Value t49632[] = {listed({listed({Value((-0.2)), Value(top3_26952)}), listed({Value(0.1), Value((top3_26952 + 1.7))}), listed({Value((G17_26942 - 0.1)), Value((top3_26952 + 1.7))}), listed({Value((G17_26942 + 0.2)), Value(top3_26952)})}), ({ const Value t49633[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_26947, undefined, t49633, uint32_t(1)); })}; invoke(t49631, NM(280), SITE(31310), t49632, uint32_t(2)); }); });
(void)({ const Value t49634 = P16_26946; ({ const Value t49635[] = {Value((-0.1)), Value((top3_26952 - 0.2)), Value((G17_26942 + 0.2)), Value(0.26), trim_26954}; invoke(t49634, NM(84), SITE(31311), t49635, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49636 = P16_26946; ({ const Value t49637[] = {Value((-0.05)), Value((top3_26952 - 0.1)), Value((G17_26942 + 0.1)), Value(0.9), trim_26954}; invoke(t49636, NM(84), SITE(31312), t49637, uint32_t(5)); }); });
if (less(f3037(5.0, sd_26941, i_26938), Value(0.4), 0)) {
{
(void)({ const Value t49638 = P16_26946; ({ const Value t49639[] = {Value(0.7), Value((top3_26952 + 0.8)), Value(2.4), Value(2.0), wall5_26953}; invoke(t49638, NM(84), SITE(31313), t49639, uint32_t(5)); }); });
(void)({ const Value t49640 = P16_26946; ({ const Value t49641[] = {listed({listed({Value(0.3), Value((top3_26952 + 2.7))}), listed({Value(0.3), Value((top3_26952 + 2.95))}), listed({Value(3.6), Value((top3_26952 + 3.3))}), listed({Value(3.6), Value((top3_26952 + 3.05))})}), ({ const Value t49642[] = {({ Value t49643 = G.TIN3_2574; element(t49643, double(i32((num(f3037(6.0, sd_26941, i_26938)) * 5.0)) | i32(0.0))); })}; call(mat5_26947, undefined, t49642, uint32_t(1)); })}; invoke(t49640, NM(280), SITE(31314), t49641, uint32_t(2)); }); });
}
} else {
if (less(f3037(5.0, sd_26941, i_26938), Value(0.7), 0)) {
{
(void)({ const Value t49644 = P16_26946; ({ const Value t49645[] = {Value(2.9), Value((top3_26952 + 1.8)), Value(0.55), ({ const Value t49646[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26947, undefined, t49646, uint32_t(1)); })}; invoke(t49644, NM(267), SITE(31315), t49645, uint32_t(4)); }); });
(void)({ const Value t49647 = P16_26946; ({ const Value t49648[] = {Value(2.35), Value((top3_26952 + 0.8)), Value(1.1), Value(1.0), ({ const Value t49649[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26947, undefined, t49649, uint32_t(1)); })}; invoke(t49647, NM(84), SITE(31316), t49648, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_26961 = 1.0;
for (; (f3_26961 < fl_26949); (f3_26961 = (f3_26961 + 1.0))) {
{
double y_26962 = (3.9 + ((f3_26961 - 1.0) * h4_26951));
if (old3_26950) {
{
for (Walk t49651(listed({Value(0.5), Value(2.5)})); t49651.next();) { Value a2_26963 = t49651.now();
{
(void)({ const Value t49652 = P16_26946; ({ const Value t49653[] = {listed({listed({a2_26963, Value((y_26962 + 0.5))}), listed({a2_26963, Value((y_26962 + 1.9))}), listed({a2_26963, Value((y_26962 + 2.5)), add(a2_26963, Value(0.7)), Value((y_26962 + 2.5))}), listed({add(a2_26963, Value(1.4)), Value((y_26962 + 2.5)), add(a2_26963, Value(1.4)), Value((y_26962 + 1.9))}), listed({add(a2_26963, Value(1.4)), Value((y_26962 + 0.5))})}), ({ const Value t49654[] = {K_26937, ({ const Value t49655[] = {i_26938, Value(f3_26961), Value(double(i32(num(a2_26963)) | i32(0.0)))}; call(G.hash_260, undefined, t49655, uint32_t(3)); })}; call(G.pane3_2531, undefined, t49654, uint32_t(2)); })}; invoke(t49652, NM(518), SITE(31317), t49653, uint32_t(2)); }); });
(void)({ const Value t49656 = P16_26946; ({ const Value t49657[] = {Value((num(a2_26963) - 0.34)), Value((y_26962 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49658[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26947, undefined, t49658, uint32_t(1)); })}; invoke(t49656, NM(84), SITE(31318), t49657, uint32_t(5)); }); });
(void)({ const Value t49659 = P16_26946; ({ const Value t49660[] = {add(a2_26963, Value(1.4)), Value((y_26962 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49661[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26947, undefined, t49661, uint32_t(1)); })}; invoke(t49659, NM(84), SITE(31319), t49660, uint32_t(5)); }); });
}
}
(void)({ const Value t49662 = P16_26946; ({ const Value t49663[] = {Value(0.0), Value((y_26962 - 0.12)), Value(G17_26942), Value(0.22), trim_26954}; invoke(t49662, NM(84), SITE(31320), t49663, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49664 = P16_26946; ({ const Value t49665[] = {Value(0.35), Value((y_26962 + 0.1)), Value((G17_26942 - 0.7)), Value(2.5), ({ const Value t49666[] = {K_26937, ({ const Value t49667[] = {i_26938, Value(f3_26961), Value(3.0)}; call(G.hash_260, undefined, t49667, uint32_t(3)); })}; call(G.pane3_2531, undefined, t49666, uint32_t(2)); })}; invoke(t49664, NM(84), SITE(31321), t49665, uint32_t(5)); }); });
(void)({ const Value t49668 = P16_26946; ({ const Value t49669[] = {listed({listed({listed({Value(1.6), Value((y_26962 + 0.1))}), listed({Value(1.6), Value((y_26962 + 2.6))})}), listed({listed({Value(2.9), Value((y_26962 + 0.1))}), listed({Value(2.9), Value((y_26962 + 2.6))})})}), dark5_26957, Value(1.0)}; invoke(t49668, NM(281), SITE(31322), t49669, uint32_t(3)); }); });
(void)({ const Value t49670 = P16_26946; ({ const Value t49671[] = {Value((-0.02)), Value((y_26962 - 0.15)), Value((G17_26942 + 0.04)), Value(0.25), trim_26954}; invoke(t49670, NM(84), SITE(31323), t49671, uint32_t(5)); }); });
Value l_26964 = listed({listed({listed({Value(0.0), Value((y_26962 + 1.0))}), listed({Value(G17_26942), Value((y_26962 + 1.0))})})});
if (big4_26958) {
{ double e_26965 = 0.0;
for (; (e_26965 < 8.0); (e_26965 = (e_26965 + 1.0))) {
(void)({ const Value t49673 = l_26964; ({ const Value t49674[] = {listed({listed({Value((0.2 + (e_26965 * 0.57))), Value((y_26962 + 0.1))}), listed({Value((0.2 + (e_26965 * 0.57))), Value((y_26962 + 1.0))})})}; invoke(t49673, NM(2), SITE(31324), t49674, uint32_t(1)); }); });
} }
}
(void)({ const Value t49675 = P16_26946; ({ const Value t49676[] = {l_26964, (less(f3037(7.0, sd_26941, i_26938), Value(0.5), 0) ? trim_26954 : dark5_26957), Value(0.9)}; invoke(t49675, NM(281), SITE(31325), t49676, uint32_t(3)); }); });
if (less(f3037((8.0 + f3_26961), sd_26941, i_26938), Value(0.4), 0)) {
(void)({ Value t49677 = made(SHAPE(478), {K_26937, P16_26946, mat5_26947, i_26938}); f2827(t49677, 2.0, (y_26962 + 2.2), 2.4, 4.0, G.CLOTHS_2496, 0.7); });
}
}
}
if (less(f3037((14.0 + f3_26961), sd_26941, i_26938), Value(0.35), 0)) {
(void)({ const Value t49678 = P16_26946; ({ const Value t49679[] = {Value((G17_26942 - 0.95)), Value((y_26962 + 0.2)), Value(0.75), Value(0.5), ({ const Value t49680[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_26947, undefined, t49680, uint32_t(1)); })}; invoke(t49678, NM(84), SITE(31326), t49679, uint32_t(5)); }); });
}
}
} }
if (open11_26956) {
{
(void)({ const Value t49681 = P16_26946; ({ const Value t49682[] = {Value(0.2), Value(0.05), Value((G17_26942 - 0.4)), Value(2.9), ({ const Value t49683 = K_26937; ({ const Value t49684[] = {({ const Value t49685 = K_26937; ({ const Value t49686[] = {({ const Value t49687 = L3_26948; ({ const Value t49688[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t49687, NM(302), SITE(31327), t49688, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_26948, NM(230), SITE(31328)))))}; invoke(t49685, NM(269), SITE(31329), t49686, uint32_t(3)); }); })}; invoke(t49683, NM(268), SITE(31330), t49684, uint32_t(1)); }); })}; invoke(t49681, NM(84), SITE(31331), t49682, uint32_t(5)); }); });
double g_26966 = double(i32((num(f3037(20.0, sd_26941, i_26938)) * 3.0)) | i32(0.0));
{ double e_26967 = 0.0;
for (; (e_26967 < 5.0); (e_26967 = (e_26967 + 1.0))) {
if ((g_26966 == 0.0)) {
(void)({ const Value t49690 = P16_26946; ({ const Value t49691[] = {Value((0.4 + (e_26967 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t49692[] = {i_26938, Value(e_26967), Value(5.0)}; call(G.hash_260, undefined, t49692, uint32_t(3)); }))))), ({ const Value t49693[] = {({ Value t49694 = G.FRUITS_2711; element(t49694, Jmod(double(i32(num(add(Value((e_26967 * 3.0)), i_26938))) & i32(63.0)), 7.0)); })}; call(mat5_26947, undefined, t49693, uint32_t(1)); }), Value(false)}; invoke(t49690, NM(84), SITE(31332), t49691, uint32_t(6)); }); });
} else {
if ((g_26966 == 1.0)) {
(void)({ const Value t49695 = P16_26946; ({ const Value t49696[] = {listed({listed({listed({Value((0.5 + (e_26967 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_26967 * 0.8))), Value(2.2)})})}), ({ const Value t49697[] = {({ Value t49698 = G.CLOTHS_2496; element(t49698, Jmod(double(i32(num(add(Value((e_26967 * 2.0)), i_26938))) & i32(63.0)), 10.0)); })}; call(mat5_26947, undefined, t49697, uint32_t(1)); }), Value((0.34 * num(m3_26940)))}; invoke(t49695, NM(281), SITE(31333), t49696, uint32_t(3)); }); });
} else {
if ((e_26967 < 3.0)) {
{
(void)({ const Value t49699 = P16_26946; ({ const Value t49700[] = {Value((0.6 + (e_26967 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t49701[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_26947, undefined, t49701, uint32_t(1)); }), Value(false)}; invoke(t49699, NM(84), SITE(31334), t49700, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3037(21.0, sd_26941, i_26938), Value(0.6), 0)) {
(void)({ const Value t49702 = K_26937; ({ const Value t49703[] = {({ Value t49704 = add(X_26939, Value(1.2)); add(t49704, Value((2.0 * num(f3037(22.0, sd_26941, i_26938))))); }), Value(60.0), ({ Obj* t49705 = object(3); copyInto(t49705, ({ const Value t49706 = K_26937; ({ const Value t49707[] = {Value(double(i32(num(i_26938)) & i32(4095.0)))}; invoke(t49706, NM(384), SITE(31335), t49707, uint32_t(1)); }); })); t49705->put(NM(151), (less(f3037(23.0, sd_26941, i_26938), Value(0.5), 0) ? TX(1214) : TX(88))); t49705->put(NM(152), Value((less(f3037(24.0, sd_26941, i_26938), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t49705}; })}; invoke(t49702, NM(164), SITE(31336), t49703, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t49708 = P16_26946; ({ const Value t49709[] = {Value(0.2), Value(0.05), Value((G17_26942 - 0.4)), Value(2.9), ({ const Value t49710[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_26947, undefined, t49710, uint32_t(1)); })}; invoke(t49708, NM(84), SITE(31337), t49709, uint32_t(5)); }); });
if (big4_26958) {
(void)({ const Value t49711 = P16_26946; ({ const Value t49712[] = {({ const Value t49713 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t49714[] = {Value(function(w3038, "", 1, {Value(G17_26942)}, 2))}; invoke(t49713, NM(16), SITE(31338), t49714, uint32_t(1)); }); }), ({ const Value t49715 = K_26937; ({ const Value t49716[] = {G.BLACK10_2494, Value(0.2)}; invoke(t49715, NM(268), SITE(31339), t49716, uint32_t(2)); }); }), Value(0.6)}; invoke(t49711, NM(281), SITE(31340), t49712, uint32_t(3)); }); });
}
}
}
if (less(f3037(25.0, sd_26941, i_26938), Value(0.82), 0)) {
{
Value w_26969 = ({ Value t49720 = G.KHMER_2720; element(t49720, ({ Value t49719 = ({ double t49718 = ({ double t49717 = (num(i_26938) * 4.0); Jmod(t49717, num(lengthOf(G.KHMER_2720, SITE(31341)))); }); add(Value(t49718), lengthOf(G.KHMER_2720, SITE(31342))); }); Jmod(num(t49719), num(lengthOf(G.KHMER_2720, SITE(31343)))); })); }); Value q22_26970 = ({ Value t49721 = G.TILE3_2712; element(t49721, double(i32((num(f3037(26.0, sd_26941, i_26938)) * 5.0)) | i32(0.0))); });
(void)({ const Value t49722 = P16_26946; ({ const Value t49723[] = {Value(0.1), Value(3.02), Value((G17_26942 - 0.2)), Value(1.24), ({ const Value t49724[] = {q22_26970}; call(mat5_26947, undefined, t49724, uint32_t(1)); })}; invoke(t49722, NM(84), SITE(31344), t49723, uint32_t(5)); }); });
(void)({ const Value t49725 = P16_26946; ({ const Value t49726[] = {element(w_26969, 0.0), Value((G17_26942 / 2.0)), Value(3.62), Value(0.56), ({ const Value t49727 = K_26937; ({ const Value t49728[] = {({ const Value t49729 = K_26937; ({ const Value t49730[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_26948, NM(230), SITE(31345))}; invoke(t49729, NM(269), SITE(31346), t49730, uint32_t(3)); }); }), Value(0.97)}; invoke(t49727, NM(268), SITE(31347), t49728, uint32_t(2)); }); })}; invoke(t49725, NM(39), SITE(31348), t49726, uint32_t(5)); }); });
if (less(m3_26940, Value(5.0), 1)) {
(void)({ const Value t49731 = P16_26946; ({ const Value t49732[] = {element(w_26969, 1.0), Value((G17_26942 / 2.0)), Value(3.14), Value(0.3), ({ const Value t49733 = K_26937; ({ const Value t49734[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t49733, NM(268), SITE(31349), t49734, uint32_t(2)); }); })}; invoke(t49731, NM(39), SITE(31350), t49732, uint32_t(5)); }); });
}
if ((less(f3037(27.0, sd_26941, i_26938), Value(0.4), 0) && less(get(L3_26948, NM(230), SITE(31351)), Value(0.02), 1))) {
(void)({ const Value t49735[] = {K_26937, P16_26946, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G17_26942 - 0.1)), Value(3.02)}), listed({Value((G17_26942 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t49737 = G.NEON3_2527; element(t49737, ({ Value t49736 = G.COLS3_2528; element(t49736, double(i32((num(f3037(28.0, sd_26941, i_26938)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_26956 ? 1.0 : 0.2))}; call(G.tube4_2534, undefined, t49735, uint32_t(6)); });
}
}
}
if (less(f3037(29.0, sd_26941, i_26938), Value(0.5), 0)) {
(void)({ const Value t49738 = P16_26946; ({ const Value t49739[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G17_26942 + 0.2)), Value(2.3)}), listed({Value((G17_26942 + 0.1)), Value(2.95)})}), ({ const Value t49740[] = {({ Value t49741 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t49741, double(i32((num(f3037(30.0, sd_26941, i_26938)) * 4.0)) | i32(0.0))); })}; call(mat5_26947, undefined, t49740, uint32_t(1)); })}; invoke(t49738, NM(280), SITE(31352), t49739, uint32_t(2)); }); });
}
if ((old3_26950 && less(f3037(31.0, sd_26941, i_26938), Value(0.3), 0))) {
(void)({ const Value t49742 = P16_26946; ({ const Value t49743[] = {({ const Value t49744[] = {Value(double(i32(num(i_26938)) & i32(255.0))), Value((G17_26942 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t49744, uint32_t(7)); }), ({ const Value t49745[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_26947, undefined, t49745, uint32_t(1)); })}; invoke(t49742, NM(280), SITE(31353), t49743, uint32_t(2)); }); });
}
return undefined;
}
// cells3 93172
Value f3236(Value z_28735, Value G17_28736, Value f__28737, Value K_28713, Value Q6_28714) { Globals& G = *now_; 
const Value t53677 = listOf(({ const Value t53676[] = {K_28713, z_28735, G17_28736}; call(G.span3_3038, undefined, t53676, uint32_t(3)); })); Value x02_28738 = element(t53677, 0.0); Value x12_28739 = element(t53677, 1.0);
{ Box* i_28740 = box(Value(std::floor((num(x02_28738) / num(G17_28736)))));
for (bool t53678 = false;; t53678 = true) { if (t53678) { i_28740 = box(i_28740->v); (i_28740->v = Value((num(i_28740->v) + 1.0)));
 } if (!({ Value t53679 = i_28740->v; less(t53679, Value(std::ceil((num(x12_28739) / num(G17_28736)))), 2); })) break;
(void)({ const Value t53680[] = {i_28740->v, Value(function(w3237, "", 1, {Q6_28714, z_28735, Value(reinterpret_cast<uint64_t>(i_28740), 0)}, 2))}; call(f__28737, undefined, t53680, uint32_t(2)); });
} }
return undefined;
}
Value w3236(const Call& c) { (void)c; const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; return Value(f3236(c[0], c[1], c[2], K_28713, Q6_28714)); }
// function 93256
Value w3246(const Call& c) { (void)c;   Box* e_28796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_28794 = c.fn->held_()[1];  Value B13_28798 = c[0]; 
return f3273(B13_28798, (equal(e_28796->v, Value(0.0)) ? 1.0 : (equal(e_28796->v, Value(2.0)) ? (-1.0) : 0.0)), j_28794);
}
// function 93267
Value w3248(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; const Value U2_28728 = c.fn->held_()[2]; const Value st4_28715 = c.fn->held_()[3]; const double C6_28806 = num(c.fn->held_()[4]); const Value r_28800 = c.fn->held_()[5]; const Value i_28799 = c.fn->held_()[6];   
return ({ Value t53818 = get(st4_28715, NM(34), SITE(33859)); f3177(K_28713, Q6_28714, U2_28728, t53818, C6_28806, 54.0, r_28800, i_28799, G.KIOSK_3062); });
}
// function 94396
Value w3388(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55750[] = {Value(0.014)}; call(G.space_3088, undefined, t55750, uint32_t(1)); });
}
// function 96537
Value w3481(const Call& c) { (void)c;     Value R6_30408 = c[0]; 
return Value((truthy(get(R6_30408, NM(138), SITE(36077))) ? 1.0 : 0.0));
}
// function 97310
Value w3511(const Call& c) { (void)c;   const Value K_30615 = c.fn->held_()[0]; const Value L3_30627 = c.fn->held_()[1];  Value q2_30634 = c[0]; 
return ({ const Value t57925 = K_30615; ({ const Value t57926[] = {({ const Value t57927 = L3_30627; ({ const Value t57928[] = {q2_30634}; invoke(t57927, NM(302), SITE(36352), t57928, uint32_t(1)); }); }), get(L3_30627, NM(79), SITE(36353)), Value(0.14)}; invoke(t57925, NM(269), SITE(36354), t57926, uint32_t(3)); }); });
}
// rails2 99462
Value f3655(Value K_31673, Value ahead3_31674) { Globals& G = *now_; if (missing(ahead3_31674)) ahead3_31674 = Value(false); 
const Value t60333 = K_31673; needObject(t60333); Value c2_31675 = get(t60333, NM(167), SITE(37584)); Value L3_31676 = get(t60333, NM(198), SITE(37585)); Value css12_31677 = get(t60333, NM(268), SITE(37586)); Value world_31678 = get(t60333, NM(157), SITE(37587)); Value PX_31679 = get(t60333, NM(328), SITE(37588)); Value PY_31680 = get(t60333, NM(329), SITE(37589)); Value f3_31681 = get(t60333, NM(208), SITE(37590)); Value dz_31682 = get(t60333, NM(319), SITE(37591)); Value time_31683 = get(t60333, NM(161), SITE(37592)); double z_31684 = G.FZ_3314; double m3_31685 = (num(f3_31681) / num(add(Value(z_31684), dz_31682))); double G17_31686 = 9.0; Value H6_31687 = get(G.METRO_422, NM(460), SITE(37593)); double a2_31688 = (std::floor(((num(get(K_31673, NM(155), SITE(37594))) - 14.0) / G17_31686)) - 1.0); double b_31689 = std::ceil((num(add(get(K_31673, NM(156), SITE(37595)), Value(14.0))) / G17_31686)); Value brick2_31691 = ({ const Value t60334[] = {K_31673}; call(G.near6_2529, undefined, t60334, uint32_t(1)); }); Value ink2_31692 = ({ const Value t60335[] = {get(K_31673, NM(49), SITE(37596)), Value(0.5)}; call(css12_31677, undefined, t60335, uint32_t(2)); });
(void)({ const double t60336 = 0.8; set(c2_31675, NM(189), Value(t60336), SITE(37597)); t60336; });
{ double i_31697 = a2_31688;
for (; (i_31697 <= b_31689); (i_31697 = (i_31697 + 1.0))) {
{
double X_31698 = (i_31697 * G17_31686);
if (!f3656(Value((X_31698 + (G17_31686 / 2.0))), K_31673)) {
continue;
}
double s2_31699 = std::fabs(i_31697); Value P16_31700 = ({ const Value t60338[] = {K_31673, ({ const Value t60339[] = {Value(X_31698), Value(z_31684)}; call(PX_31679, undefined, t60339, uint32_t(2)); }), add(({ const Value t60340[] = {({ const Value t60341 = world_31678; ({ const Value t60342[] = {Value((X_31698 + (G17_31686 / 2.0)))}; invoke(t60341, NM(42), SITE(37598), t60342, uint32_t(1)); }); }), Value(z_31684)}; call(PY_31680, undefined, t60340, uint32_t(2)); }), Value(1.0)), Value(m3_31685), ink2_31692}; call(G.pen6_3252, undefined, t60338, uint32_t(5)); }); Value wall5_31701 = ({ const Value t60343[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_31691, undefined, t60343, uint32_t(1)); });
if (!truthy(({ const Value t60344 = K_31673; ({ const Value t60345[] = {Value((X_31698 + (G17_31686 / 2.0))), Value(13.0)}; invoke(t60344, NM(337), SITE(37599), t60345, uint32_t(2)); }); }))) {
{
(void)({ const Value t60346 = P16_31700; ({ const Value t60347[] = {Value(0.0), Value((num(H6_31687) - 1.4)), Value(G17_31686), Value(2.4), ({ const Value t60348[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_31691, undefined, t60348, uint32_t(1)); })}; invoke(t60346, NM(84), SITE(37600), t60347, uint32_t(5)); }); });
if (truthy(({ const Value t60352 = ({ const Value t60349[] = {get(K_31673, NM(224), SITE(37601)), Value(i_31697)}; call(G.pierAt_3349, undefined, t60349, uint32_t(2)); }); !truthy(t60352) ? t60352 : Value(!truthy(({ const Value t60350 = K_31673; ({ const Value t60351[] = {Value((X_31698 - (G17_31686 / 2.0))), Value(13.0)}; invoke(t60350, NM(337), SITE(37602), t60351, uint32_t(2)); }); }))); }))) {
(void)({ const Value t60353 = P16_31700; ({ const Value t60354[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_31687) - 1.4)), ({ const Value t60355[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_31691, undefined, t60355, uint32_t(1)); })}; invoke(t60353, NM(84), SITE(37603), t60354, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t60356 = P16_31700; ({ const Value t60357[] = {Value(0.0), Value(0.0), Value(G17_31686), H6_31687, wall5_31701}; invoke(t60356, NM(84), SITE(37604), t60357, uint32_t(5)); }); });
(void)({ const Value t60358 = P16_31700; ({ const Value t60359[] = {({ const Value t60360 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t60361[] = {Value(function(w3658, "", 1, {Value(G17_31686)}, 2))}; invoke(t60360, NM(16), SITE(37605), t60361, uint32_t(1)); }); }), ({ const Value t60362[] = {K_31673, Value(0.1)}; call(G.shade7_3269, undefined, t60362, uint32_t(2)); }), Value(0.6)}; invoke(t60358, NM(281), SITE(37606), t60359, uint32_t(3)); }); });
Value u_31703 = f3657(1.0, s2_31699); Value arch4_31704 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G17_31686 / 2.0)), Value(4.7)}), listed({Value((G17_31686 - 1.2)), Value(4.6), Value((G17_31686 - 1.1)), Value(2.9)}), listed({Value((G17_31686 - 1.1)), Value(0.0)})});
(void)({ const Value t60363 = P16_31700; ({ const Value t60364[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G17_31686 / 2.0)), Value(5.1)}), listed({Value((G17_31686 - 0.9)), Value(5.0), Value((G17_31686 - 0.75)), Value(2.9)}), listed({Value((G17_31686 - 0.75)), Value(0.0)})}), ({ const Value t60365[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_31691, undefined, t60365, uint32_t(1)); })}; invoke(t60363, NM(518), SITE(37607), t60364, uint32_t(2)); }); });
(void)({ const Value t60366 = P16_31700; ({ const Value t60367[] = {arch4_31704, ({ const Value t60368[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_31691, undefined, t60368, uint32_t(1)); })}; invoke(t60366, NM(518), SITE(37608), t60367, uint32_t(2)); }); });
if (less(u_31703, Value(0.8), 0)) {
{
(void)({ const Value t60369 = P16_31700; ({ const Value t60370[] = {Value(1.2), Value(0.0), Value((G17_31686 - 2.4)), Value(2.7), ({ const Value t60371[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_31691, undefined, t60371, uint32_t(1)); })}; invoke(t60369, NM(84), SITE(37609), t60370, uint32_t(5)); }); });
(void)({ const Value t60372 = P16_31700; ({ const Value t60373[] = {Value(1.5), Value(0.8), Value(((G17_31686 - 3.0) * 0.55)), Value(1.5), ({ const Value t60374[] = {({ const Value t60375 = K_31673; ({ const Value t60376[] = {({ const Value t60377 = L3_31676; ({ const Value t60378[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60377, NM(302), SITE(37610), t60378, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t60379[] = {K_31673}; call(G.eve3_3261, undefined, t60379, uint32_t(1)); }))) + 0.1))}; invoke(t60375, NM(269), SITE(37611), t60376, uint32_t(3)); }); })}; call(css12_31677, undefined, t60374, uint32_t(1)); })}; invoke(t60372, NM(84), SITE(37612), t60373, uint32_t(5)); }); });
(void)({ const Value t60380 = P16_31700; ({ const Value t60381[] = {Value((1.6 + ((G17_31686 - 3.0) * 0.6))), Value(0.0), Value(((G17_31686 - 3.0) * 0.34)), Value(2.1), ({ const Value t60382[] = {({ const Value t60383 = K_31673; ({ const Value t60384[] = {({ const Value t60385 = L3_31676; ({ const Value t60386[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60385, NM(302), SITE(37613), t60386, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t60387[] = {K_31673}; call(G.eve3_3261, undefined, t60387, uint32_t(1)); }))) + 0.1))}; invoke(t60383, NM(269), SITE(37614), t60384, uint32_t(3)); }); })}; call(css12_31677, undefined, t60382, uint32_t(1)); })}; invoke(t60380, NM(84), SITE(37615), t60381, uint32_t(5)); }); });
(void)({ const Value t60388[] = {K_31673, P16_31700, Value((1.5 + ((G17_31686 - 3.0) * 0.58))), Value(2.3), Value(((G17_31686 - 3.0) * 0.4)), Value(0.8), ({ const Value t60389[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3657(2.0, s2_31699)}; call(G.pickOf3_3316, undefined, t60389, uint32_t(2)); }), ({ const Value t60390[] = {listed({TX(2308), TX(2309), TX(2309), TX(2347), TX(2309), TX(2309)}), Value(s2_31699)}; call(G.turnOf_3313, undefined, t60390, uint32_t(2)); })}; call(G.noren_3275, undefined, t60388, uint32_t(8)); });
(void)({ const Value t60391[] = {K_31673, P16_31700, Value(1.4), Value(2.75), Value((G17_31686 - 2.8)), Value(0.85), ({ const Value t60392[] = {listed({TX(2327), TX(2328), TX(2329), TX(2347), TX(2348), TX(2304)}), Value(s2_31699)}; call(G.turnOf_3313, undefined, t60392, uint32_t(2)); }), ({ const Value t60393[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3657(5.0, s2_31699)}; call(G.pickOf3_3316, undefined, t60393, uint32_t(2)); }), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3267, undefined, t60391, uint32_t(9)); });
{ double e_31707 = 0.0;
for (; (e_31707 < 4.0); (e_31707 = (e_31707 + 1.0))) {
(void)({ const Value t60395[] = {K_31673, P16_31700, Value((1.7 + (e_31707 * 1.85))), Value((2.4 - (0.1 * double(i32(e_31707) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_31707) & i32(1.0))) ? TX(2) : TX(2330)), ((e_31707 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_31707 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3274, undefined, t60395, uint32_t(9)); });
} }
if ((less(({ const Value t60396[] = {K_31673}; call(G.hourOf_3250, undefined, t60396, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t60397[] = {K_31673}; call(G.hourOf_3250, undefined, t60397, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_31708 = 0.0;
for (; (e_31708 < 3.0); (e_31708 = (e_31708 + 1.0))) {
if (less(f3657((10.0 + e_31708), s2_31699), Value(0.7), 0)) {
{
(void)({ const Value t60399 = P16_31700; ({ const Value t60400[] = {Value(((2.0 + (e_31708 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t60401[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_31691, undefined, t60401, uint32_t(1)); })}; invoke(t60399, NM(84), SITE(37616), t60400, uint32_t(5)); }); });
(void)({ const Value t60402 = K_31673; ({ const Value t60403[] = {Value(((X_31698 + 2.0) + (e_31708 * 2.0))), Value((z_31684 - 1.0)), ({ Obj* t60404 = object(3); copyInto(t60404, ({ const Value t60405 = K_31673; ({ const Value t60406[] = {Value(((s2_31699 * 7.0) + e_31708))}; invoke(t60405, NM(384), SITE(37617), t60406, uint32_t(1)); }); })); t60404->put(NM(151), (less(f3657((14.0 + e_31708), s2_31699), Value(0.5), 0) ? TX(1214) : TX(88))); t60404->put(NM(152), Value((truthy(double(i32(e_31708) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t60404}; })}; invoke(t60402, NM(164), SITE(37618), t60403, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t60407[] = {K_31673}; call(G.eve3_3261, undefined, t60407, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60408[] = {K_31673, P16_31700, Value(1.2), Value(0.0), Value((G17_31686 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3266, undefined, t60408, uint32_t(8)); });
}
}
} else {
if (less(u_31703, Value(0.9), 0)) {
{
{ double e_31709 = 0.0;
for (; (e_31709 < 3.0); (e_31709 = (e_31709 + 1.0))) {
if (truthy(get(K_31673, NM(1515), SITE(37619)))) { (void)({ const Value t60410 = P16_31700; ({ const Value t60411[] = {listed({listed({listed({Value((2.0 + (e_31709 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_31709 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_31709 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_31709 * 1.8))), Value(0.0)})})}), ({ const Value t60412[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_31691, undefined, t60412, uint32_t(1)); }), Value(1.2)}; invoke(t60410, NM(281), SITE(37620), t60411, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t60413 = P16_31700; ({ const Value t60414[] = {Value(1.3), Value(0.0), Value((G17_31686 - 2.6)), Value(2.6), ({ const Value t60415[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_31691, undefined, t60415, uint32_t(1)); })}; invoke(t60413, NM(84), SITE(37621), t60414, uint32_t(5)); }); });
(void)f3601(K_31673, P16_31700, Value(2.0), Value(s2_31699), MISSING);
(void)f3601(K_31673, P16_31700, Value(3.1), Value((s2_31699 + 1.0)), MISSING);
}
}
}
(void)({ const Value t60416 = P16_31700; ({ const Value t60417[] = {Value((-0.05)), Value((num(H6_31687) - 0.5)), Value((G17_31686 + 0.1)), Value(0.5), ({ const Value t60418[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_31691, undefined, t60418, uint32_t(1)); })}; invoke(t60416, NM(84), SITE(37622), t60417, uint32_t(5)); }); });
}
} }
Value run9_31693 = (truthy(ahead3_31674) ? Value(array()) : ({ Arr* t60419 = array(1); spread(t60419, ({ const Value t60420[] = {({ const Value t60423 = ({ const Value t60421 = listed({Value((num(get(K_31673, NM(155), SITE(37623))) - 60.0)), get(K_31673, NM(78), SITE(37624)), add(get(K_31673, NM(156), SITE(37625)), Value(60.0))}); ({ const Value t60422[] = {Value(function(w3659, "", 1, {K_31673}, 2))}; invoke(t60421, NM(16), SITE(37626), t60422, uint32_t(1)); }); }); ({ const Value t60424[] = {Value(function(w3660, "", 1, {}, 2))}; invoke(t60423, NM(53), SITE(37627), t60424, uint32_t(1)); }); })}; construct(global(NM(488), SITE(37628)), t60420, uint32_t(1)); })); Value{t60419}; }));
for (Walk t60425(run9_31693); t60425.next();) { Value t_31712 = t60425.now();
for (Walk t60426(listed({Value(0.0), Value(1.0)})); t60426.next();) { Value k_31713 = t60426.now();
{
Value A3_31714 = get(t_31712, NM(134), SITE(37629)); Value T5_31715 = f69(A3_31714, get(t_31712, NM(135), SITE(37630)), k_31713, time_31683);
if (!truthy(T5_31715)) {
continue;
}
const Value t60427 = T5_31715; needObject(t60427); Value dir_31716 = get(t60427, NM(152), SITE(37631)); Value X_31717 = get(t60427, NM(7), SITE(37632)); Value q2_31718 = get(t60427, NM(200), SITE(37633));
{ double e_31719 = 0.0;
for (; ({ double t60429 = e_31719; less(Value(t60429), get(G.METRO_422, NM(199), SITE(37634)), 0); }); (e_31719 = (e_31719 + 1.0))) {
{
Value Xc_31720 = add(X_31717, Value(({ double t60430 = (e_31719 + 0.5); (t60430 * num(get(G.METRO_422, NM(198), SITE(37635)))); }))); Value x_31721 = ({ const Value t60431[] = {Xc_31720, Value(((z_31684 + 1.0) + (num(k_31713) * 4.0)))}; call(PX_31679, undefined, t60431, uint32_t(2)); }); double mm_31722 = (num(f3_31681) / num(add(Value(((z_31684 + 1.0) + (num(k_31713) * 4.0))), dz_31682)));
if ((((less(x_31721, Value((num(get(get(K_31673, NM(84), SITE(37636)), NM(7), SITE(37637))) - (12.0 * mm_31722))), 0) || less(x_31721, add(get(K_31673, NM(332), SITE(37638)), Value((12.0 * mm_31722))), 1)) || less(Xc_31720, A3_31714, 0)) || less(Xc_31720, get(t_31712, NM(135), SITE(37639)), 1))) {
continue;
}
(void)({ Value t60437 = ({ const Value t60432[] = {add(add(({ const Value t60433 = world_31678; ({ const Value t60434[] = {Xc_31720}; invoke(t60433, NM(42), SITE(37640), t60434, uint32_t(1)); }); }), H6_31687), Value(0.5)), Value(((z_31684 + 1.0) + (num(k_31713) * 4.0)))}; call(PY_31680, undefined, t60432, uint32_t(2)); }); double t60438 = ((less(dir_31716, Value(0.0), 1) ? ({ double t60436 = e_31719; (t60436 == (num(get(G.METRO_422, NM(199), SITE(37642))) - 1.0)); }) : (e_31719 == 0.0)) ? 1.0 : ((less(dir_31716, Value(0.0), 1) ? (e_31719 == 0.0) : ({ double t60435 = e_31719; (t60435 == (num(get(G.METRO_422, NM(199), SITE(37641))) - 1.0)); })) ? (-1.0) : 0.0)); f3661(K_31673, x_31721, t60437, mm_31722, q2_31718, dir_31716, t60438, e_31719, undefined); });
}
} }
}
}
}
(void)({ const Value t60439 = c2_31675; invoke(t60439, NM(186), SITE(37643), nullptr, uint32_t(0)); });
bool p_31694 = false;
Value l_31695 = Value(array());
{ double X_31723 = (num(get(K_31673, NM(155), SITE(37644))) - 20.0);
for (; ({ double t60441 = X_31723; less(Value(t60441), add(get(K_31673, NM(156), SITE(37645)), Value(20.0)), 2); }); (void)(X_31723 = (X_31723 + 6.0))) {
(void)({ const Value t60442 = l_31695; ({ const Value t60443[] = {Value(X_31723)}; invoke(t60442, NM(2), SITE(37646), t60443, uint32_t(1)); }); });
} }
for (Walk t60444(listed({Value(1.2), Value(0.0)})); t60444.next();) { Value h4_31724 = t60444.now();
{
(void)(p_31694 = false);
(void)({ const Value t60445 = c2_31675; invoke(t60445, NM(186), SITE(37647), nullptr, uint32_t(0)); });
for (Walk t60446(l_31695); t60446.next();) { Value X_31725 = t60446.now();
{
if (!f3656(X_31725, K_31673)) {
{
(void)(p_31694 = false);
continue;
}
}
(void)({ const Value t60447 = c2_31675; const Value t60448 = element(t60447, (p_31694 ? TX(134) : TX(135))); ({ const Value t60449[] = {({ const Value t60450[] = {X_31725, Value(z_31684)}; call(PX_31679, undefined, t60450, uint32_t(2)); }), ({ const Value t60451[] = {add(add(({ const Value t60452 = world_31678; ({ const Value t60453[] = {X_31725}; invoke(t60452, NM(42), SITE(37648), t60453, uint32_t(1)); }); }), H6_31687), h4_31724), Value(z_31684)}; call(PY_31680, undefined, t60451, uint32_t(2)); })}; call(t60448, t60447, t60449, uint32_t(2)); }); });
(void)(p_31694 = true);
}
}
(void)({ const Value t60457 = ({ const Value t60455 = ({ const Value t60454[] = {K_31673}; call(G.near6_2529, undefined, t60454, uint32_t(1)); }); ({ const Value t60456[] = {(truthy(h4_31724) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t60455, undefined, t60456, uint32_t(1)); }); }); set(c2_31675, NM(185), t60457, SITE(37649)); t60457; });
(void)({ const double t60458 = (truthy(h4_31724) ? 1.4 : Jmax(2.0, (0.9 * m3_31685))); set(c2_31675, NM(189), Value(t60458), SITE(37650)); t60458; });
(void)({ const Value t60459 = c2_31675; invoke(t60459, NM(190), SITE(37651), nullptr, uint32_t(0)); });
}
}
{ double X_31726 = (std::ceil(((num(get(K_31673, NM(155), SITE(37652))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t60461 = X_31726; less(Value(t60461), add(get(K_31673, NM(156), SITE(37653)), Value(20.0)), 0); }); (void)(X_31726 = (X_31726 + 2.2))) {
if (f3656(Value(X_31726), K_31673)) {
{
(void)({ const Value t60462 = c2_31675; ({ const Value t60463[] = {({ const Value t60464[] = {Value(X_31726), Value(z_31684)}; call(PX_31679, undefined, t60464, uint32_t(2)); }), ({ const Value t60465[] = {add(({ const Value t60466 = world_31678; ({ const Value t60467[] = {Value(X_31726)}; invoke(t60466, NM(42), SITE(37654), t60467, uint32_t(1)); }); }), H6_31687), Value(z_31684)}; call(PY_31680, undefined, t60465, uint32_t(2)); })}; invoke(t60462, NM(193), SITE(37655), t60463, uint32_t(2)); }); });
(void)({ const Value t60468 = c2_31675; ({ const Value t60469[] = {({ const Value t60470[] = {Value(X_31726), Value(z_31684)}; call(PX_31679, undefined, t60470, uint32_t(2)); }), ({ const Value t60471[] = {add(add(({ const Value t60472 = world_31678; ({ const Value t60473[] = {Value(X_31726)}; invoke(t60472, NM(42), SITE(37656), t60473, uint32_t(1)); }); }), H6_31687), Value(1.2)), Value(z_31684)}; call(PY_31680, undefined, t60471, uint32_t(2)); })}; invoke(t60468, NM(192), SITE(37657), t60469, uint32_t(2)); }); });
}
}
} }
(void)({ const double t60474 = 0.8; set(c2_31675, NM(189), Value(t60474), SITE(37658)); t60474; });
(void)({ const Value t60478 = ({ const Value t60476 = ({ const Value t60475[] = {K_31673}; call(G.near6_2529, undefined, t60475, uint32_t(1)); }); ({ const Value t60477[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t60476, undefined, t60477, uint32_t(1)); }); }); set(c2_31675, NM(185), t60478, SITE(37659)); t60478; });
(void)({ const Value t60479 = c2_31675; invoke(t60479, NM(190), SITE(37660), nullptr, uint32_t(0)); });
if (truthy(ahead3_31674)) {
return undefined;
}
{ double X_31727 = (std::ceil(((num(get(K_31673, NM(155), SITE(37661))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t60481 = X_31727; less(Value(t60481), add(get(K_31673, NM(156), SITE(37662)), Value(30.0)), 0); }); (void)(X_31727 = (X_31727 + 36.0))) {
if (f3656(Value(X_31727), K_31673)) {
{
Value P16_31728 = ({ const Value t60482[] = {K_31673, ({ const Value t60483[] = {Value(X_31727), Value(z_31684)}; call(PX_31679, undefined, t60483, uint32_t(2)); }), ({ const Value t60484[] = {add(({ const Value t60485 = world_31678; ({ const Value t60486[] = {Value(X_31727)}; invoke(t60485, NM(42), SITE(37663), t60486, uint32_t(1)); }); }), H6_31687), Value(z_31684)}; call(PY_31680, undefined, t60484, uint32_t(2)); }), Value(m3_31685), ink2_31692}; call(G.pen6_3252, undefined, t60482, uint32_t(5)); });
(void)({ const Value t60487 = P16_31728; ({ const Value t60488[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t60490 = ({ const Value t60489[] = {K_31673}; call(G.near6_2529, undefined, t60489, uint32_t(1)); }); ({ const Value t60491[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t60490, undefined, t60491, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_31685)))}; invoke(t60487, NM(281), SITE(37664), t60488, uint32_t(3)); }); });
if (f3656(Value((X_31727 + 36.0)), K_31673)) {
(void)({ const Value t60492 = P16_31728; ({ const Value t60493[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t60494[] = {get(K_31673, NM(49), SITE(37665)), Value(0.5)}; call(css12_31677, undefined, t60494, uint32_t(2)); }), Value(0.7)}; invoke(t60492, NM(281), SITE(37666), t60493, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 99651
Value w3670(const Call& c) { (void)c;   const double p_31818 = num(c.fn->held_()[0]); const Value q2_31819 = c.fn->held_()[1];  Value e_31820 = c[0]; 
return Value(((equal(get(e_31820, NM(57), SITE(37813)), TX(41)) || equal(get(e_31820, NM(57), SITE(37814)), TX(42))) ? (std::fabs((p_31818 - num(get(e_31820, NM(78), SITE(37807))))) < 110.0) : (((!equal(get(e_31820, NM(57), SITE(37808)), TX(222)) && !equal(get(e_31820, NM(57), SITE(37809)), TX(79))) && less(q2_31819, Value((num(get(e_31820, NM(78), SITE(37810))) - 6.0)), 1)) && less(Value(p_31818), add(({ const Value t60762 = get(e_31820, NM(76), SITE(37811)); !t60762.none() ? t60762 : get(e_31820, NM(78), SITE(37812)); }), Value(6.0)), 0))));
}
// pagodas 100375
Value f3731(Value K_32231, Value i_32232, Value T5_32233) { Globals& G = *now_; 
Value P16_32234 = ({ const Value t61888[] = {K_32231, T5_32233}; call(G.at7_3368, undefined, t61888, uint32_t(2)); }); Value s2_32235 = get(i_32232, NM(144), SITE(38351)); double n3_32236 = (truthy(Jmod(num(s2_32235), 3.0)) ? 5.0 : 3.0); double H6_32237 = ((n3_32236 == 5.0) ? (34.0 + (14.0 * num(({ const Value t61889 = T5_32233; ({ const Value t61890[] = {Value(1.0)}; invoke(t61889, NM(165), SITE(38352), t61890, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t61891[] = {K_32231, P16_32234, listed({listed({Value((-14.0)), Value(10.0), TX(2382)}), listed({Value(15.0), Value(12.0), TX(1718)}), listed({Value((-20.0)), Value(14.0), TX(2350)}), listed({Value(21.0), Value(9.0), TX(2343)})}), s2_32235}; call(G.trees_3373, undefined, t61891, uint32_t(4)); });
(void)f3695(K_32231, P16_32234, 0.0, H6_32237, n3_32236, made(SHAPE(582), {Value(less(({ const Value t61892 = T5_32233; ({ const Value t61893[] = {Value(2.0)}; invoke(t61892, NM(165), SITE(38353), t61893, uint32_t(1)); }); }), Value(0.5), 0)), s2_32235}));
if ((less(({ const Value t61894[] = {K_32231}; call(G.eve3_3261, undefined, t61894, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t61895 = T5_32233; ({ const Value t61896[] = {Value(3.0)}; invoke(t61895, NM(165), SITE(38354), t61896, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t61897[] = {K_32231, P16_32234, Value(((-H6_32237) * 0.16)), Value(0.0), Value((H6_32237 * 0.32)), Value((H6_32237 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3266, undefined, t61897, uint32_t(8)); });
}
}
return undefined;
}
Value w3731(const Call& c) { (void)c;  return Value(f3731(c[0], c[1], c[2])); }
// slopes 104822
double f3807(Value sc_32892, Value X_32893, Value z_32894, Value h4_32895, Value side7_32896) { Globals& G = *now_; 
Value w_32897 = get(sc_32892, NM(4), SITE(39202)); Value id_32898 = get(get(w_32897, NM(79), SITE(39203)), NM(50), SITE(39204));
if ((!equal(id_32898, TX(164)) && !equal(id_32898, TX(43)))) {
return 0.0;
}
Value p_32899 = ({ const Value t63605 = w_32897; ({ const Value t63606[] = {X_32893, Value(function(w3808, "", 1, {}, 2))}; invoke(t63605, NM(334), SITE(39205), t63606, uint32_t(2)); }); });
if (less(p_32899, Value(0.05), 0)) {
return 0.0;
}
Value n3_32900 = ({ const Value t63607[] = {z_32894}; call(G.rowOf2_3508, undefined, t63607, uint32_t(1)); }); Value sd_32901 = get(w_32897, NM(144), SITE(39206)); Value x_32902 = add(X_32893, Value((less(side7_32896, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_32898, TX(43))) {
return (less(z_32894, Value(260.0), 0) ? 0.0 : ({ Value t63615 = ({ const Value t63608[] = {Value((num(add(({ Value t63611 = ({ const Value t63609[] = {sd_32901, add(Value(1700.0), n3_32900), Value((num(x_32902) / (num(z_32894) * 0.34)))}; call(G.noise_261, undefined, t63609, uint32_t(3)); }); add(t63611, Value((0.5 * num(({ const Value t63610[] = {sd_32901, add(Value(1705.0), n3_32900), Value((num(x_32902) / (num(z_32894) * 0.1)))}; call(G.noise_261, undefined, t63610, uint32_t(3)); }))))); }), p_32899)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t63608, uint32_t(3)); }); (num(t63615) * num(({ const Value t63612[] = {Value((num(h4_32895) - num(({ const Value t63613 = w_32897; ({ const Value t63614[] = {X_32893}; invoke(t63613, NM(42), SITE(39207), t63614, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_259, undefined, t63612, uint32_t(3)); }))); }));
}
double g_32903 = ({ double t63618 = (num(({ const Value t63616[] = {sd_32901, add(Value(3580.0), n3_32900), Value((num(x_32902) / 90.0))}; call(G.noise_261, undefined, t63616, uint32_t(3)); })) * 0.7); (t63618 + (num(({ const Value t63617[] = {sd_32901, add(Value(3581.0), n3_32900), Value((num(x_32902) / 26.0))}; call(G.noise_261, undefined, t63617, uint32_t(3)); })) * 0.3)); });
return ({ double t63625 = ({ Value t63623 = ({ const Value t63619[] = {Value(((num(h4_32895) - num(({ const Value t63620 = w_32897; ({ const Value t63621[] = {X_32893}; invoke(t63620, NM(42), SITE(39208), t63621, uint32_t(1)); }); }))) + (7.0 * g_32903))), Value(3.5), Value(9.0)}; call(G.ease_259, undefined, t63619, uint32_t(3)); }); (num(t63623) * num(({ const Value t63622[] = {add(p_32899, Value((g_32903 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_259, undefined, t63622, uint32_t(3)); }))); }); (t63625 * num(({ const Value t63624[] = {z_32894, Value(88.0), Value(130.0)}; call(G.ease_259, undefined, t63624, uint32_t(3)); }))); });
}
// function 105226
Value w3861(const Call& c) { (void)c;   const double X_33415 = num(c.fn->held_()[0]);  Value q2_33434 = c[0]; 
return Value((less(Value(X_33415), get(q2_33434, NM(78), SITE(39657)), 1) && less(Value(X_33415), get(q2_33434, NM(76), SITE(39658)), 0)));
}
// function 105688
Value w3938(const Call& c) { (void)c;     Value e_34002 = c[0]; 
return get(e_34002, NM(1133), SITE(40313));
}
// at15 106378
Value f4032(Value u_34456, Value y_34457, Value road6_34446, Value i_34430, Value x_34447, Value z_34450, Value o_34448, Value h4_34449, Value sc_34429, Value out10_34431) { 
return (truthy(road6_34446) ? ({ double t66087 = ({ Value t66086 = add(get(get(i_34430, NM(148), SITE(40985)), NM(78), SITE(40986)), x_34447); (num(t66086) - (num(u_34456) * num(z_34450))); }); f4030(Value(t66087), o_34448, add(h4_34449, Value((num(y_34457) * num(z_34450)))), sc_34429, out10_34431); }) : ({ Value t66088 = add(get(get(i_34430, NM(148), SITE(40987)), NM(78), SITE(40988)), x_34447); Value t66089 = add(o_34448, Value((num(u_34456) * num(z_34450)))); f4030(t66088, t66089, add(h4_34449, Value((num(y_34457) * num(z_34450)))), sc_34429, out10_34431); }));
}
// fan2 107574
Value f4112(Value c2_35160, double n3_35161, double frame5_35162_p, Value tone3_35163, Value set8_35164) { Globals& G = *now_; Box* frame5_35162 = box(Value(frame5_35162_p)); if (missing(tone3_35163)) tone3_35163 = Value(function(w4113, "tone3", 1, {}, 2)); if (missing(set8_35164)) set8_35164 = null; 
Value q2_35166 = (truthy(({ const Value t67211 = set8_35164; !truthy(t67211) ? t67211 : element(G.MIX2_3680, set8_35164); })) ? ({ const Value t67210[] = {set8_35164, Value(n3_35161)}; call(G.of2_3682, undefined, t67210, uint32_t(2)); }) : null); Value HAS__35167 = (truthy(q2_35166) ? get(q2_35166, NM(58), SITE(41515)) : element(G.HAS2_3676, n3_35161));
if ((equal(frame5_35162->v, Value(3.0)) && (equal(HAS__35167, TX(347)) || equal(HAS__35167, TX(266))))) {
(void)(frame5_35162->v = Value(1.0));
}
Value worn0_35168 = (truthy(q2_35166) ? get(q2_35166, NM(498), SITE(41516)) : TX(2470)); Value does_35169 = (truthy(q2_35166) ? get(q2_35166, NM(1746), SITE(41517)) : ({ const Value t67212 = element(G.HOME4_3685, n3_35161); truthy(t67212) ? t67212 : TX(1308); }));
Value skins_35173 = (truthy(q2_35166) ? get(q2_35166, NM(139), SITE(41518)) : G.SKIN6_3672); Value skin3_35174 = (truthy(q2_35166) ? element(skins_35173, ({ double t67213 = double(i32((num(f4117(1.0, n3_35161)) * 97.0)) | i32(0.0)); Jmod(t67213, num(lengthOf(skins_35173, SITE(41519)))); })) : ({ Value t67214 = G.SKIN6_3672; element(t67214, double(i32((num(f4117(1.0, n3_35161)) * 5.0)) | i32(0.0))); })); bool dark5_35175 = less(element(skin3_35174, 0.0), Value(190.0), 0); Value hair_35176 = (truthy(({ Value t67220; t67220 = ({ const Value t67221 = q2_35166; if (t67221.none()) goto L67219; get(t67221, NM(96), SITE(41522)); }); L67219: t67220; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t67218 = G.HAIR4_3673; element(t67218, (truthy(q2_35166) ? ((dark5_35175 || ({ Value t67216 = get(q2_35166, NM(139), SITE(41520)); equal(t67216, get(G.FROM_3679, NM(1333), SITE(41521))); })) ? Value((less(f4117(2.0, n3_35161), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t67215 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t67215, double(i32((num(f4117(2.0, n3_35161)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_35174, 0.0), Value(160.0), 0) ? ({ Value t67217 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t67217, double(i32((num(f4117(2.0, n3_35161)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4117(2.0, n3_35161)) * 6.0)) | i32(0.0)))))); })); Value top3_35177 = (truthy(q2_35166) ? get(q2_35166, NM(134), SITE(41523)) : element(G.TOP6_3675, n3_35161)); Value legs_35178 = (equal(worn0_35168, TX(2471)) ? skin3_35174 : (truthy(q2_35166) ? get(q2_35166, NM(135), SITE(41524)) : ({ Value t67222 = G.LEGS6_3674; element(t67222, double(i32((num(f4117(3.0, n3_35161)) * 4.0)) | i32(0.0))); }))); bool up6_35179 = (less(frame5_35162->v, Value(0.0), 1) && !equal(does_35169, TX(2472))); Value has10_35180 = HAS__35167; double big4_35181 = (truthy(({ Value t67225; t67225 = ({ const Value t67226 = q2_35166; if (t67226.none()) goto L67224; get(t67226, NM(95), SITE(41525)); }); L67224: t67225; })) ? 0.74 : ({ double t67223 = (0.94 + (0.1 * num(f4117(4.0, n3_35161)))); (t67223 * (equal(has10_35180, TX(2473)) ? 0.9 : 1.0)); })); Value L3_35182 = Value(array()); bool fem_35183 = (truthy(q2_35166) ? (!!truthy(({ Value t67227 = G.FEM_3684; element(t67227, get(q2_35166, NM(498), SITE(41526))); })) || ((!truthy(get(q2_35166, NM(96), SITE(41527))) && !truthy(get(q2_35166, NM(671), SITE(41528)))) && less(f4117(5.0, n3_35161), Value(0.3), 0))) : less(f4117(5.0, n3_35161), Value(0.42), 0)); double d_35184 = (equal(frame5_35162->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_35185 = (truthy(q2_35166) ? get(q2_35166, NM(498), SITE(41529)) : TX(2470));
double hip_35189 = (up6_35179 ? 0.86 : 0.46); double sh3_35190 = (hip_35189 + 0.54); double head6_35191 = (sh3_35190 + 0.23); double lean5_35192 = (up6_35179 ? ((0.05 * d_35184) * (less(frame5_35162->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_35194 = (equal(worn4_35185, TX(2474)) ? skin3_35174 : top3_35177);
Value hand7_35195 = Value(array());
if ((equal(has10_35180, TX(347)) && up6_35179)) {
{
double x02_35226 = ((0.27 * d_35184) + lean5_35192); double y02_35227 = (head6_35191 + 0.1); double y12_35228 = (head6_35191 + 0.5); Value q0_35229 = (truthy(q2_35166) ? get(q2_35166, NM(81), SITE(41530)) : element(G.CLOTH5_3677, n3_35161));
(void)({ Value t67228 = listed({listed({Value((x02_35226 * 0.8)), Value((y02_35227 - 0.1))}), listed({Value(x02_35226), Value(y12_35228)})}); f4118(t67228, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_35182); });

if (equal(q0_35229, TX(2475))) {
{ double i_35233 = 0.0;
for (; (i_35233 < 4.0); (i_35233 = (i_35233 + 1.0))) {
{ double j_35234 = 0.0;
for (; (j_35234 < 3.0); (j_35234 = (j_35234 + 1.0))) {
(void)({ Value t67236 = listed({({ double t67231 = (i_35233 / 4.0); f4123(t67231, (j_35234 / 3.0), x02_35226, d_35184, y12_35228, frame5_35162); }), ({ double t67232 = ((i_35233 + 1.0) / 4.0); f4123(t67232, (j_35234 / 3.0), x02_35226, d_35184, y12_35228, frame5_35162); }), ({ double t67233 = ((i_35233 + 1.0) / 4.0); f4123(t67233, ((j_35234 + 1.0) / 3.0), x02_35226, d_35184, y12_35228, frame5_35162); }), ({ double t67234 = (i_35233 / 4.0); f4123(t67234, ((j_35234 + 1.0) / 3.0), x02_35226, d_35184, y12_35228, frame5_35162); })}); f4120(t67236, (truthy(Jmod(({ double t67235 = i_35233; (t67235 + j_35234); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_35182); });
} }
} }
} else {
(void)f4120(listed({f4123(0.0, 0.0, x02_35226, d_35184, y12_35228, frame5_35162), f4123(0.33, 0.0, x02_35226, d_35184, y12_35228, frame5_35162), f4123(0.66, 0.0, x02_35226, d_35184, y12_35228, frame5_35162), f4123(1.0, 0.0, x02_35226, d_35184, y12_35228, frame5_35162), f4123(1.0, 1.0, x02_35226, d_35184, y12_35228, frame5_35162), f4123(0.66, 1.0, x02_35226, d_35184, y12_35228, frame5_35162), f4123(0.33, 1.0, x02_35226, d_35184, y12_35228, frame5_35162), f4123(0.0, 1.0, x02_35226, d_35184, y12_35228, frame5_35162)}), q0_35229, L3_35182);
}
}
}
if (equal(has10_35180, TX(2476))) {
{
double x02_35235 = 0.12; double y02_35236 = (head6_35191 + 0.2); double r_35237 = 0.42; Value col_35238 = get(q2_35166, NM(135), SITE(41531));
(void)({ Value t67237 = listed({listed({Value(0.24), Value((hip_35189 + 0.32))}), listed({Value((x02_35235 + 0.03)), Value((y02_35236 + 0.24))})}); f4118(t67237, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_35182); });
{ double i_35239 = 0.0;
for (; (i_35239 < 6.0); (i_35239 = (i_35239 + 1.0))) {
{
double a2_35240 = (i_35239 / 6.0); double b_35241 = ((i_35239 + 1.0) / 6.0);
(void)({ Value t67239 = listed({f4124(a2_35240, (0.12 - (0.1 * double(i32(i_35239) & i32(1.0)))), x02_35235, r_35237, y02_35236), f4124(b_35241, (0.12 - (0.1 * double(i32(i_35239) & i32(1.0)))), x02_35235, r_35237, y02_35236), f4124(b_35241, 1.0, x02_35235, r_35237, y02_35236), f4124(a2_35240, 1.0, x02_35235, r_35237, y02_35236)}); f4120(t67239, (truthy(double(i32(i_35239) & i32(1.0))) ? col_35238 : f4115(col_35238, 0.84)), L3_35182); });
}
} }
}
}
if (up6_35179) {
{
for (Walk t67240(listed({Value((-1.0)), Value(1.0)})); t67240.next();) { Value s2_35245 = t67240.now();
{
(void)f4118(listed({listed({Value((num(s2_35245) * 0.09)), Value(hip_35189)}), listed({Value((num(s2_35245) * 0.1)), Value(((equal(worn4_35185, TX(2477)) || equal(worn4_35185, TX(2478))) ? 0.42 : 0.04))})}), 0.15, legs_35178, L3_35182);
if ((equal(worn4_35185, TX(2477)) || equal(worn4_35185, TX(2478)))) {
(void)f4118(listed({listed({Value((num(s2_35245) * 0.1)), Value(0.4)}), listed({Value((num(s2_35245) * 0.1)), Value(0.06)})}), 0.09, skin3_35174, L3_35182);
}
(void)({ Value t67242 = listed({listed({Value((num(s2_35245) * 0.11)), Value(0.03)}), listed({Value((num(s2_35245) * 0.14)), Value(0.03)})}); f4118(t67242, 0.09, (truthy(({ const Value t67241 = q2_35166; !truthy(t67241) ? t67241 : Value(dark5_35175); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_35182); });
}
}
}
} else {
for (Walk t67243(listed({Value((-1.0)), Value(1.0)})); t67243.next();) { Value s2_35246 = t67243.now();
(void)f4118(listed({listed({Value((num(s2_35246) * 0.1)), Value((hip_35189 - 0.02))}), listed({Value((num(s2_35246) * 0.12)), Value(0.04)})}), 0.16, legs_35178, L3_35182);
}
}
if (equal(worn4_35185, TX(2477))) {
(void)f4120(listed({listed({Value((-0.2)), Value((hip_35189 + 0.02))}), listed({Value(0.2), Value((hip_35189 + 0.02))}), listed({Value(0.22), Value((up6_35179 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_35179 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_35179 ? 0.46 : 0.14))})}), legs_35178, L3_35182);
}
if (truthy(element(G.LONG6_3683, worn4_35185))) {
{
Value k_35247 = (equal(worn4_35185, TX(2479)) ? top3_35177 : (equal(worn4_35185, TX(2471)) ? top3_35177 : legs_35178)); double w0_35248 = (equal(worn4_35185, TX(2471)) ? 0.3 : 0.24); double y02_35249 = ((equal(worn4_35185, TX(2471)) && up6_35179) ? 0.4 : 0.05);
(void)f4120(listed({listed({Value((-0.18)), Value((hip_35189 + 0.06))}), listed({Value(0.18), Value((hip_35189 + 0.06))}), listed({Value(w0_35248), Value(y02_35249)}), listed({Value((-w0_35248)), Value(y02_35249)})}), k_35247, L3_35182);
if (!equal(worn4_35185, TX(2471))) {
{
(void)({ Value t67244 = listed({listed({Value(((-w0_35248) + 0.005)), Value((y02_35249 + 0.09))}), listed({Value((w0_35248 - 0.005)), Value((y02_35249 + 0.09))}), listed({Value(w0_35248), Value(y02_35249)}), listed({Value((-w0_35248)), Value(y02_35249)})}); f4120(t67244, f4115((equal(worn4_35185, TX(2480)) ? get(q2_35166, NM(134), SITE(41532)) : get(q2_35166, NM(135), SITE(41533))), 0.95), L3_35182); });
if ((equal(worn4_35185, TX(2480)) || equal(worn4_35185, TX(2481)))) {
{
for (Walk t67245(listed({Value(0.36), Value(0.62)})); t67245.next();) { Value y_35250 = t67245.now();
if (less(y_35250, Value(hip_35189), 0)) {
(void)({ Value t67246 = listed({listed({Value(((-0.19) - (0.04 * (hip_35189 - num(y_35250))))), Value(((num(y_35250) * hip_35189) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_35189 - num(y_35250))))), Value(((num(y_35250) * hip_35189) / 0.86))})}); f4118(t67246, 0.025, (equal(worn4_35185, TX(2480)) ? get(G.HUE3_3678, NM(1747), SITE(41534)) : get(q2_35166, NM(134), SITE(41535))), L3_35182); });
}
}
}
}
}
} else {
(void)({ Value t67247 = listed({listed({Value((-0.17)), Value((hip_35189 + 0.1))}), listed({Value(0.17), Value((hip_35189 + 0.1))})}); f4118(t67247, 0.05, get(q2_35166, NM(135), SITE(41536)), L3_35182); });
}
if ((y02_35249 > 0.2)) {
for (Walk t67248(listed({Value((-1.0)), Value(1.0)})); t67248.next();) { Value s2_35251 = t67248.now();
(void)f4118(listed({listed({Value((num(s2_35251) * 0.1)), Value(y02_35249)}), listed({Value((num(s2_35251) * 0.11)), Value(0.06)})}), 0.08, skin3_35174, L3_35182);
}
}
}
}
Value blouse_35197 = (equal(worn4_35185, TX(2479)) ? get(q2_35166, NM(135), SITE(41537)) : (equal(worn4_35185, TX(2480)) ? get(q2_35166, NM(134), SITE(41538)) : top3_35177));
(void)f4120(listed({listed({Value((-0.17)), Value((hip_35189 - 0.05))}), listed({Value(0.17), Value((hip_35189 - 0.05))}), listed({Value((0.22 + f4121(sh3_35190, lean5_35192, hip_35189))), Value(sh3_35190)}), listed({Value((0.1 + f4121(sh3_35190, lean5_35192, hip_35189))), Value((sh3_35190 + 0.06))}), listed({Value(((-0.1) + f4121(sh3_35190, lean5_35192, hip_35189))), Value((sh3_35190 + 0.06))}), listed({Value(((-0.22) + f4121(sh3_35190, lean5_35192, hip_35189))), Value(sh3_35190)})}), blouse_35197, L3_35182);
if ((equal(worn4_35185, TX(2482)) || equal(worn4_35185, TX(2483)))) {
{
double y_35252 = (up6_35179 ? (hip_35189 - 0.36) : 0.16);
(void)f4120(listed({listed({Value((-0.17)), Value((hip_35189 + 0.04))}), listed({Value(0.17), Value((hip_35189 + 0.04))}), listed({Value(0.22), Value(y_35252)}), listed({Value((-0.22)), Value(y_35252)})}), top3_35177, L3_35182);
(void)({ Value t67249 = listed({listed({Value(0.0), Value((sh3_35190 + 0.02))}), listed({Value(0.0), Value((sh3_35190 - 0.2))})}); f4118(t67249, 0.022, f4115(top3_35177, 0.7), L3_35182); });
}
}
if (equal(worn4_35185, TX(2484))) {
{
(void)({ Value t67250 = listed({listed({Value(0.0), Value((sh3_35190 + 0.02))}), listed({Value(0.0), Value((hip_35189 - 0.02))})}); f4118(t67250, 0.024, f4115(top3_35177, 0.55), L3_35182); });
(void)({ Value t67251 = listed({listed({Value((-0.17)), Value((hip_35189 + 0.02))}), listed({Value(0.17), Value((hip_35189 + 0.02))})}); f4118(t67251, 0.05, f4115(top3_35177, 0.8), L3_35182); });
}
}
if (equal(worn4_35185, TX(2485))) {
{
(void)({ Value t67252 = listed({listed({Value((-0.15)), Value((sh3_35190 - 0.02))}), listed({Value(0.15), Value((sh3_35190 - 0.02))}), listed({Value(0.17), Value((sh3_35190 + 0.1))}), listed({Value((-0.17)), Value((sh3_35190 + 0.1))})}); f4120(t67252, f4115(top3_35177, 0.8), L3_35182); });
(void)({ Value t67253 = listed({listed({Value((-0.1)), Value((hip_35189 + 0.14))}), listed({Value(0.1), Value((hip_35189 + 0.14))})}); f4118(t67253, 0.1, f4115(top3_35177, 0.86), L3_35182); });
}
}
if (equal(worn4_35185, TX(2478))) {
{
(void)({ Value t67254 = listed({listed({Value(0.0), Value(sh3_35190)}), listed({Value(0.0), Value((hip_35189 + 0.22))})}); f4118(t67254, 0.05, get(q2_35166, NM(135), SITE(41539)), L3_35182); });
}
}
if (truthy(({ const Value t67256 = ({ const bool t67255 = equal(worn4_35185, TX(2470)); !t67255 ? Value(t67255) : q2_35166; }); !truthy(t67256) ? t67256 : Value(less(f4117(8.0, n3_35161), Value(0.5), 0)); }))) {
(void)({ Value t67257 = listed({listed({Value(0.0), Value((sh3_35190 + 0.02))}), listed({Value(0.0), Value(hip_35189)})}); f4118(t67257, 0.018, f4115(top3_35177, 0.72), L3_35182); });
}
if (equal(worn4_35185, TX(2479))) {
{
(void)f4120(listed({listed({Value(0.18), Value(hip_35189)}), listed({Value(0.05), Value((hip_35189 - 0.02))}), listed({Value(((-0.21) + f4121(sh3_35190, lean5_35192, hip_35189))), Value((sh3_35190 - 0.04))}), listed({Value(((-0.17) + f4121(sh3_35190, lean5_35192, hip_35189))), Value((sh3_35190 + 0.05))}), listed({Value(((-0.05) + f4121(sh3_35190, lean5_35192, hip_35189))), Value((sh3_35190 + 0.05))})}), top3_35177, L3_35182);
(void)({ Value t67258 = listed({listed({Value(0.12), Value(hip_35189)}), listed({Value(((-0.12) + f4121(sh3_35190, lean5_35192, hip_35189))), Value((sh3_35190 + 0.02))})}); f4118(t67258, 0.025, get(q2_35166, NM(135), SITE(41540)), L3_35182); });
}
}
if (equal(worn4_35185, TX(2483))) {
{
(void)({ Value t67259 = listed({listed({Value((-0.13)), Value((sh3_35190 - 0.3))}), listed({Value((-0.12)), Value(sh3_35190)}), listed({Value(0.0), Value((sh3_35190 - 0.08))}), listed({Value(0.12), Value(sh3_35190)}), listed({Value(0.13), Value((sh3_35190 - 0.3))})}); f4118(t67259, 0.055, get(q2_35166, NM(135), SITE(41541)), L3_35182); });
}
}
if (equal(has10_35180, TX(2476))) {
{
(void)f4122(1.0, 0.29, (sh3_35190 - 0.22), 0.22, (hip_35189 + 0.36), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122((-1.0), (-0.27), (sh3_35190 - 0.3), (-0.1), (hip_35189 + 0.04), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
} else {
if (equal(has10_35180, TX(2473))) {
{
(void)f4122((-1.0), (-0.27), (sh3_35190 - 0.1), (-0.12), (sh3_35190 + 0.02), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122(1.0, 0.27, (sh3_35190 - 0.1), 0.12, (sh3_35190 + 0.02), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
} else {
if (!up6_35179) {
{
if (equal(has10_35180, TX(2486))) {
{
(void)f4122((-1.0), (-0.24), (sh3_35190 - 0.28), (-0.06), (sh3_35190 - 0.02), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122(1.0, 0.24, (sh3_35190 - 0.28), 0.06, (sh3_35190 - 0.02), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
} else {
if ((equal(has10_35180, TX(308)) || equal(has10_35180, TX(1854)))) {
{
(void)f4122((-1.0), (-0.27), (sh3_35190 - 0.3), (-0.1), (hip_35189 + 0.04), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122(1.0, 0.27, (sh3_35190 - 0.26), 0.11, (sh3_35190 - 0.1), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
const Value t67260 = listOf(element(hand7_35195, 1.0)); Value x_35253 = element(t67260, 0.0); Value y_35254 = element(t67260, 1.0);
if (equal(has10_35180, TX(308))) {
(void)({ Value t67261 = listed({listed({Value((num(x_35253) - 0.045)), add(y_35254, Value(0.03))}), listed({add(x_35253, Value(0.045)), add(y_35254, Value(0.03))}), listed({add(x_35253, Value(0.05)), add(y_35254, Value(0.13))}), listed({Value((num(x_35253) - 0.05)), add(y_35254, Value(0.13))})}); f4120(t67261, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_35182); });
} else {
(void)({ Value t67262 = listed({listed({Value((num(x_35253) - 0.02)), y_35254}), listed({add(x_35253, Value(0.02)), y_35254}), listed({add(x_35253, Value(0.16)), add(y_35254, Value(0.16))}), listed({x_35253, add(y_35254, Value(0.22))}), listed({Value((num(x_35253) - 0.16)), add(y_35254, Value(0.16))})}); f4120(t67262, get(q2_35166, NM(135), SITE(41542)), L3_35182); });
}
}
} else {
if (truthy(({ const bool t67263 = less(f4117(9.0, n3_35161), Value(0.3), 0); !t67263 ? Value(t67263) : q2_35166; }))) {
{
(void)f4118(listed({listed({Value((-0.19)), Value((sh3_35190 - 0.06))}), listed({Value((-0.25)), Value((sh3_35190 - 0.28))}), listed({Value(0.1), Value((sh3_35190 - 0.24))})}), 0.1, sleeve2_35194, L3_35182);
(void)({ Value t67264 = listed({listed({Value(0.19), Value((sh3_35190 - 0.06))}), listed({Value(0.25), Value((sh3_35190 - 0.3))}), listed({Value((-0.08)), Value((sh3_35190 - 0.2))})}); f4118(t67264, 0.1, f4115(sleeve2_35194, 0.92), L3_35182); });
}
} else {
{
(void)f4122((-1.0), (-0.27), (sh3_35190 - 0.3), (-0.1), (hip_35189 + 0.04), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122(1.0, 0.27, (sh3_35190 - 0.3), 0.1, (hip_35189 + 0.04), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
}
}
}
}
} else {
if ((equal(does_35169, TX(2487)) && !((equal(has10_35180, TX(347)) || equal(has10_35180, TX(389))) || equal(has10_35180, TX(266))))) {
{
double o_35255 = (less(f4117(10.0, n3_35161), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4122(o_35255, ((o_35255 * 0.3) + (0.04 * d_35184)), (sh3_35190 + 0.13), ((o_35255 * 0.25) + (0.1 * d_35184)), (head6_35191 + 0.24), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122((-o_35255), ((-o_35255) * 0.28), (sh3_35190 - 0.26), ((-o_35255) * 0.13), (equal(frame5_35162->v, Value(3.0)) ? (sh3_35190 - 0.06) : (hip_35189 + 0.08)), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
} else {
if ((equal(does_35169, TX(817)) && less(frame5_35162->v, Value(3.0), 0))) {
{
(void)f4122(1.0, 0.3, (sh3_35190 + 0.0), 0.47, ((sh3_35190 + 0.06) + (0.03 * d_35184)), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122((-1.0), (-0.28), (sh3_35190 - 0.26), (-0.14), (hip_35189 + 0.06), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
} else {
if ((equal(frame5_35162->v, Value(3.0)) || equal(does_35169, TX(1323)))) {
{
if (equal(has10_35180, TX(389))) {
{
(void)f4122((-1.0), (-0.32), (sh3_35190 + 0.12), (-0.3), (head6_35191 + 0.24), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122(1.0, 0.32, (sh3_35190 + 0.12), 0.3, (head6_35191 + 0.24), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
} else {
{
double w_35256 = (equal(frame5_35162->v, Value(1.0)) ? 0.13 : 0.05); double y_35257 = ((equal(does_35169, TX(1323)) && less(frame5_35162->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4122((-1.0), (-0.3), (sh3_35190 - 0.14), (-w_35256), (sh3_35190 + y_35257), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122(1.0, 0.3, (sh3_35190 - 0.14), w_35256, (sh3_35190 + y_35257), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
}
}
} else {
if (equal(has10_35180, TX(389))) {
{
(void)f4122((-1.0), ((-0.3) + (0.05 * d_35184)), (sh3_35190 + 0.14), ((-0.3) + (0.09 * d_35184)), (head6_35191 + 0.2), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122(1.0, (0.3 + (0.05 * d_35184)), (sh3_35190 + 0.14), (0.3 + (0.09 * d_35184)), (head6_35191 + 0.2), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
} else {
if ((equal(has10_35180, TX(347)) || equal(has10_35180, TX(266)))) {
{
(void)f4122(d_35184, (0.3 * d_35184), (sh3_35190 + 0.12), ((0.23 * d_35184) + lean5_35192), (head6_35191 + 0.14), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122((-d_35184), ((-0.29) * d_35184), (sh3_35190 - 0.24), ((-0.22) * d_35184), (hip_35189 + 0.1), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
} else {
{
double k_35258 = (truthy(({ Value t67266; t67266 = ({ const Value t67267 = q2_35166; if (t67267.none()) goto L67265; get(t67267, NM(95), SITE(41543)); }); L67265: t67266; })) ? 0.8 : 1.0);
(void)f4122((-1.0), ((-0.31) + (0.05 * d_35184)), (sh3_35190 + (0.16 * k_35258)), ((-0.27) + (0.12 * d_35184)), (head6_35191 + (0.26 * k_35258)), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
(void)f4122(1.0, (0.31 + (0.05 * d_35184)), (sh3_35190 + (0.16 * k_35258)), (0.27 + (0.12 * d_35184)), (head6_35191 + (0.26 * k_35258)), sh3_35190, sleeve2_35194, worn4_35185, top3_35177, skin3_35174, hand7_35195, lean5_35192, hip_35189, L3_35182, n3_35161);
}
}
}
}
}
}
}
}
}
if ((equal(has10_35180, TX(389)) && up6_35179)) {
{
const Value t67268 = listOf(hand7_35195); Value a2_35259 = element(t67268, 0.0); Value b_35260 = element(t67268, 1.0); Value q1_35261 = element(G.CLOTH5_3677, n3_35161);
{ double i_35262 = 0.0;
for (; (i_35262 < 6.0); (i_35262 = (i_35262 + 1.0))) {
{
double u_35263 = (i_35262 / 6.0); double v_35264 = ((i_35262 + 1.0) / 6.0);
(void)({ Value t67270 = listed({listed({f4126(u_35263, a2_35259, b_35260), Value((f4125(u_35263, a2_35259, b_35260) + 0.06))}), listed({f4126(v_35264, a2_35259, b_35260), Value((f4125(v_35264, a2_35259, b_35260) + 0.06))}), listed({f4126(v_35264, a2_35259, b_35260), Value((f4125(v_35264, a2_35259, b_35260) - 0.06))}), listed({f4126(u_35263, a2_35259, b_35260), Value((f4125(u_35263, a2_35259, b_35260) - 0.06))})}); f4120(t67270, (truthy(Jmod(i_35262, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_35261), L3_35182); });
}
} }
}
} else {
if (equal(has10_35180, TX(389))) {
(void)({ Value t67271 = listed({listed({Value((-0.09)), Value((sh3_35190 + 0.05))}), listed({Value(0.0), Value((sh3_35190 - 0.02))}), listed({Value(0.09), Value((sh3_35190 + 0.05))})}); f4118(t67271, 0.08, element(G.CLOTH5_3677, n3_35161), L3_35182); });
}
}
if (equal(has10_35180, TX(2473))) {
{
double y_35269 = (sh3_35190 + 0.1); Value t_35270 = element(listed({get(q2_35166, NM(135), SITE(41544)), get(G.HUE3_3678, NM(1748), SITE(41545)), get(G.HUE3_3678, NM(960), SITE(41546))}), Jmod(n3_35161, 3.0)); double w_35271 = (less(frame5_35162->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_35272 = (head6_35191 + 0.29);
(void)f4120(listed({listed({Value((-0.12)), Value(y_35269)}), listed({Value(0.12), Value(y_35269)}), listed({Value(0.13), Value((H6_35272 - 0.1))}), listed({Value((-0.13)), Value((H6_35272 - 0.1))})}), t_35270, L3_35182);
for (Walk t67272(listed({Value((-1.0)), Value(1.0)})); t67272.next();) { Value e_35273 = t67272.now();
{
double hy2_35274 = (truthy(w_35271) ? ((H6_35272 + 0.15) + ((0.05 * num(e_35273)) * d_35184)) : (less(e_35273, Value(0.0), 1) ? (head6_35191 + 0.08) : (H6_35272 - 0.02)));
(void)f4118(listed({listed({Value((num(e_35273) * 0.11)), Value((H6_35272 - 0.13))}), listed({Value((num(e_35273) * 0.22)), Value((H6_35272 - (truthy(w_35271) ? 0.04 : 0.16)))}), listed({Value((num(e_35273) * (truthy(w_35271) ? 0.21 : (less(e_35273, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_35274)})}), 0.06, skin3_35174, L3_35182);
}
}
(void)f4119(0.0, H6_35272, 0.09, 0.105, skin3_35174, L3_35182);
(void)({ Value t67273 = listed({listed({Value((-0.1)), Value(H6_35272)}), listed({Value((-0.085)), Value((H6_35272 + 0.09))}), listed({Value(0.0), Value((H6_35272 + 0.13))}), listed({Value(0.085), Value((H6_35272 + 0.09))}), listed({Value(0.1), Value(H6_35272)}), listed({Value(0.06), Value((H6_35272 + 0.05))}), listed({Value((-0.06)), Value((H6_35272 + 0.05))})}); f4120(t67273, element(G.HAIR4_3673, (truthy(Jmod(n3_35161, 2.0)) ? 3.0 : 0.0)), L3_35182); });
}
}
double hx7_35198 = (f4121(head6_35191, lean5_35192, hip_35189) * 1.1); Value hat4_35199 = ({ Value t67275; t67275 = ({ const Value t67276 = q2_35166; if (t67276.none()) goto L67274; get(t67276, NM(671), SITE(41547)); }); L67274: t67275; }); Value on13_35200 = ({ Value t67278; t67278 = ({ const Value t67279 = q2_35166; if (t67279.none()) goto L67277; get(t67279, NM(81), SITE(41548)); }); L67277: t67278; });
if ((equal(hat4_35199, TX(2488)) || equal(hat4_35199, TX(2489)))) {
{
(void)f4119(hx7_35198, (head6_35191 + 0.02), 0.155, 0.185, on13_35200, L3_35182);
(void)f4120(listed({listed({Value((hx7_35198 - 0.15)), Value(head6_35191)}), listed({Value((hx7_35198 + 0.15)), Value(head6_35191)}), listed({Value((0.2 + f4121(sh3_35190, lean5_35192, hip_35189))), Value((sh3_35190 - 0.03))}), listed({Value(((-0.2) + f4121(sh3_35190, lean5_35192, hip_35189))), Value((sh3_35190 - 0.03))})}), on13_35200, L3_35182);
}
} else {
if (fem_35183) {
(void)f4119(hx7_35198, (head6_35191 - 0.03), 0.135, 0.165, hair_35176, L3_35182);
}
}
(void)f4118(listed({listed({Value(f4121(sh3_35190, lean5_35192, hip_35189)), Value((sh3_35190 + 0.02))}), listed({Value(hx7_35198), Value((head6_35191 - 0.06))})}), 0.09, skin3_35174, L3_35182);
(void)f4119(hx7_35198, head6_35191, 0.105, 0.13, skin3_35174, L3_35182);
(void)({ Value t67280 = listed({listed({Value((hx7_35198 - 0.115)), Value(head6_35191)}), listed({Value((hx7_35198 - 0.11)), Value((head6_35191 + 0.09))}), listed({Value((hx7_35198 - 0.05)), Value((head6_35191 + 0.15))}), listed({Value((hx7_35198 + 0.05)), Value((head6_35191 + 0.15))}), listed({Value((hx7_35198 + 0.11)), Value((head6_35191 + 0.09))}), listed({Value((hx7_35198 + 0.115)), Value(head6_35191)}), listed({Value((hx7_35198 + 0.08)), Value((head6_35191 + 0.055))}), listed({Value((hx7_35198 - 0.08)), Value((head6_35191 + 0.055))})}); f4120(t67280, (equal(hat4_35199, TX(2489)) ? on13_35200 : hair_35176), L3_35182); });
if (truthy(({ const Value t67284 = ({ const Value t67283 = ({ const Value t67282 = ({ const Value t67281 = q2_35166; !truthy(t67281) ? t67281 : Value(!fem_35183); }); !truthy(t67282) ? t67282 : Value(!truthy(get(q2_35166, NM(95), SITE(41549)))); }); !truthy(t67283) ? t67283 : Value(dark5_35175); }); !truthy(t67284) ? t67284 : Value(less(f4117(11.0, n3_35161), Value(0.55), 0)); }))) {
(void)f4118(listed({listed({Value((hx7_35198 - 0.045)), Value((head6_35191 - 0.035))}), listed({Value((hx7_35198 + 0.045)), Value((head6_35191 - 0.035))})}), 0.024, hair_35176, L3_35182);
}
if (truthy(({ const Value t67288 = ({ Value t67286; t67286 = ({ const Value t67287 = q2_35166; if (t67287.none()) goto L67285; get(t67287, NM(96), SITE(41550)); }); L67285: t67286; }); !truthy(t67288) ? t67288 : Value(!fem_35183); }))) {
(void)f4120(listed({listed({Value((hx7_35198 - 0.07)), Value((head6_35191 - 0.07))}), listed({Value((hx7_35198 + 0.07)), Value((head6_35191 - 0.07))}), listed({Value((hx7_35198 + 0.04)), Value((head6_35191 - 0.14))}), listed({Value((hx7_35198 - 0.04)), Value((head6_35191 - 0.14))})}), hair_35176, L3_35182);
}
if (equal(hat4_35199, TX(2490))) {
{
(void)f4119(hx7_35198, (head6_35191 + 0.115), 0.15, 0.1, on13_35200, L3_35182);
(void)({ Value t67289 = listed({listed({Value((hx7_35198 - 0.12)), Value((head6_35191 + 0.07))}), listed({Value((hx7_35198 + 0.02)), Value((head6_35191 + 0.15))}), listed({Value((hx7_35198 + 0.12)), Value((head6_35191 + 0.16))})}); f4118(t67289, 0.03, f4115(on13_35200, 0.84), L3_35182); });
(void)({ Value t67290 = listed({listed({Value((hx7_35198 + 0.12)), Value((head6_35191 + 0.07))}), listed({Value((hx7_35198 - 0.03)), Value((head6_35191 + 0.13))}), listed({Value((hx7_35198 - 0.11)), Value((head6_35191 + 0.16))})}); f4118(t67290, 0.03, f4115(on13_35200, 0.92), L3_35182); });
}
} else {
if (equal(hat4_35199, TX(2488))) {
(void)f4120(listed({listed({Value((hx7_35198 - 0.125)), Value((head6_35191 - 0.02))}), listed({Value((hx7_35198 - 0.12)), Value((head6_35191 + 0.1))}), listed({Value((hx7_35198 - 0.05)), Value((head6_35191 + 0.17))}), listed({Value((hx7_35198 + 0.05)), Value((head6_35191 + 0.17))}), listed({Value((hx7_35198 + 0.12)), Value((head6_35191 + 0.1))}), listed({Value((hx7_35198 + 0.125)), Value((head6_35191 - 0.02))}), listed({Value((hx7_35198 + 0.09)), Value((head6_35191 + 0.085))}), listed({Value((hx7_35198 - 0.09)), Value((head6_35191 + 0.085))})}), on13_35200, L3_35182);
} else {
if (equal(hat4_35199, TX(2481))) {
{
(void)f4120(listed({listed({Value((hx7_35198 - 0.125)), Value((head6_35191 + 0.05))}), listed({Value((hx7_35198 - 0.13)), Value((head6_35191 + 0.14))}), listed({Value((hx7_35198 - 0.04)), Value((head6_35191 + 0.22))}), listed({Value((hx7_35198 + 0.06)), Value((head6_35191 + 0.21))}), listed({Value((hx7_35198 + 0.13)), Value((head6_35191 + 0.13))}), listed({Value((hx7_35198 + 0.125)), Value((head6_35191 + 0.05))})}), on13_35200, L3_35182);
(void)({ Value t67291 = listed({listed({Value((hx7_35198 - 0.12)), Value((head6_35191 + 0.07))}), listed({Value((hx7_35198 + 0.12)), Value((head6_35191 + 0.09))})}); f4118(t67291, 0.03, f4115(on13_35200, 0.8), L3_35182); });
}
} else {
if (equal(hat4_35199, TX(2491))) {
{
(void)f4120(listed({listed({Value((hx7_35198 - 0.12)), Value((head6_35191 + 0.04))}), listed({Value((hx7_35198 - 0.11)), Value((head6_35191 + 0.14))}), listed({Value(hx7_35198), Value((head6_35191 + 0.2))}), listed({Value((hx7_35198 + 0.11)), Value((head6_35191 + 0.14))}), listed({Value((hx7_35198 + 0.12)), Value((head6_35191 + 0.04))})}), on13_35200, L3_35182);
(void)({ Value t67292 = listed({listed({Value((hx7_35198 - 0.11)), Value((head6_35191 + 0.055))}), listed({Value((hx7_35198 + 0.11)), Value((head6_35191 + 0.055))})}); f4118(t67292, 0.045, f4115(on13_35200, 0.84), L3_35182); });
}
} else {
if (equal(hat4_35199, TX(2301))) {
(void)f4118(listed({listed({Value((hx7_35198 - 0.11)), Value((head6_35191 + 0.07))}), listed({Value((hx7_35198 + 0.11)), Value((head6_35191 + 0.07))})}), 0.04, on13_35200, L3_35182);
} else {
if ((equal(hat4_35199, TX(277)) || equal(hat4_35199, TX(2492)))) {
{
double w_35275 = (equal(hat4_35199, TX(2492)) ? 0.25 : 0.2);
if ((equal(hat4_35199, TX(2492)) && equal(element(element(G.MIX2_3680, set8_35164), 0.0), TX(2493)))) {
(void)f4120(listed({listed({Value((hx7_35198 - w_35275)), Value((head6_35191 + 0.04))}), listed({Value(hx7_35198), Value((head6_35191 + 0.22))}), listed({Value((hx7_35198 + w_35275)), Value((head6_35191 + 0.04))})}), on13_35200, L3_35182);
} else {
{
(void)f4120(listed({listed({Value((hx7_35198 - 0.11)), Value((head6_35191 + 0.07))}), listed({Value((hx7_35198 - 0.09)), Value((head6_35191 + 0.18))}), listed({Value((hx7_35198 + 0.09)), Value((head6_35191 + 0.18))}), listed({Value((hx7_35198 + 0.11)), Value((head6_35191 + 0.07))})}), on13_35200, L3_35182);
(void)({ Value t67293 = listed({listed({Value((hx7_35198 - w_35275)), Value((head6_35191 + 0.065))}), listed({Value((hx7_35198 + w_35275)), Value((head6_35191 + 0.065))})}); f4118(t67293, 0.04, f4115(on13_35200, 0.94), L3_35182); });
(void)({ Value t67294 = listed({listed({Value((hx7_35198 - 0.1)), Value((head6_35191 + 0.095))}), listed({Value((hx7_35198 + 0.1)), Value((head6_35191 + 0.095))})}); f4118(t67294, 0.025, f4115(on13_35200, 0.6), L3_35182); });
}
}
}
}
}
}
}
}
}
bool cap4_35201 = (truthy(q2_35166) ? equal(hat4_35199, TX(360)) : (equal(has10_35180, TX(266)) ? (!up6_35179 || equal(frame5_35162->v, Value(3.0))) : less(f4117(7.0, n3_35161), Value(0.34), 0)));
if (cap4_35201) {
{
Value k_35276 = (truthy(q2_35166) ? on13_35200 : element(G.TOP6_3675, Jmod(((n3_35161 * 5.0) + 3.0), 16.0)));
(void)f4120(listed({listed({Value((hx7_35198 - 0.12)), Value((head6_35191 + 0.05))}), listed({Value((hx7_35198 - 0.1)), Value((head6_35191 + 0.14))}), listed({Value(hx7_35198), Value((head6_35191 + 0.18))}), listed({Value((hx7_35198 + 0.1)), Value((head6_35191 + 0.14))}), listed({Value((hx7_35198 + 0.12)), Value((head6_35191 + 0.05))})}), k_35276, L3_35182);
(void)f4118(listed({listed({Value((hx7_35198 - 0.1)), Value((head6_35191 + 0.055))}), listed({Value((hx7_35198 + 0.1)), Value((head6_35191 + 0.055))})}), 0.035, k_35276, L3_35182);
}
}
if (((equal(has10_35180, TX(266)) && up6_35179) && less(frame5_35162->v, Value(3.0), 0))) {
{
const Value t67295 = listOf(element(hand7_35195, 0.0)); Value x_35277 = element(t67295, 0.0); Value y_35278 = element(t67295, 1.0);
(void)({ Value t67296 = listed({listed({Value((num(x_35277) - 0.1)), add(y_35278, Value(0.02))}), listed({Value((num(x_35277) - 0.08)), add(y_35278, Value(0.12))}), listed({add(x_35277, Value(0.06)), add(y_35278, Value(0.13))}), listed({add(x_35277, Value(0.1)), add(y_35278, Value(0.02))})}); f4120(t67296, element(G.TOP6_3675, Jmod(((n3_35161 * 5.0) + 3.0), 16.0)), L3_35182); });
}
}
if (truthy(({ const bool t67298 = equal(has10_35180, TX(2486)); !t67298 ? Value(t67298) : ({ const bool t67297 = !up6_35179; t67297 ? Value(t67297) : q2_35166; }); }))) {
{
const Value t67299 = listOf(hand7_35195); Value a2_35279 = element(t67299, 0.0); Value b_35280 = element(t67299, 1.0);
if (!up6_35179) {
(void)({ Value t67300 = listed({listed({Value((-0.08)), element(a2_35279, 1.0)}), listed({Value(0.08), element(b_35280, 1.0)}), listed({Value(0.08), add(element(a2_35279, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_35279, 1.0), Value(0.09))})}); f4120(t67300, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_35182); });
}
}
} else {
if ((!equal(hat4_35199, TX(2488)) || up6_35179)) {
(void)f4119(hx7_35198, (head6_35191 - 0.055), 0.03, (up6_35179 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_35182);
}
}
if (equal(has10_35180, TX(2473))) {
for (Walk t67301(listed({Value((-1.0)), Value(1.0)})); t67301.next();) { Value e_35281 = t67301.now();
{
(void)({ Value t67302 = listed({listed({Value((num(e_35281) * 0.1)), Value((sh3_35190 + 0.1))}), listed({Value((num(e_35281) * 0.13)), Value((sh3_35190 - 0.16))})}); f4118(t67302, 0.08, get(G.HUE3_3678, NM(1749), SITE(41551)), L3_35182); });
(void)f4118(listed({listed({Value((num(e_35281) * 0.13)), Value((sh3_35190 - 0.16))}), listed({Value((num(e_35281) * 0.12)), Value((sh3_35190 - 0.22))})}), 0.07, skin3_35174, L3_35182);
}
}
}
(void)({ const Value t67303 = c2_35160; invoke(t67303, NM(35), SITE(41552), nullptr, uint32_t(0)); });
(void)({ const Value t67304 = c2_35160; ({ const Value t67305[] = {Value(big4_35181), Value(big4_35181)}; invoke(t67304, NM(182), SITE(41553), t67305, uint32_t(2)); }); });
(void)({ const Value t67307 = ({ const Value t67306 = TX(109); set(c2_35160, NM(183), t67306, SITE(41554)); t67306; }); set(c2_35160, NM(184), t67307, SITE(41555)); t67307; });
for (Walk t67308(listed({Value(0.0), Value(1.0)})); t67308.next();) { Value pass2_35282 = t67308.now();
for (Walk t67309(L3_35182); t67309.next();) { const Value t67310 = listOf(t67309.now()); Value k_35283 = element(t67310, 0.0); Value p_35284 = element(t67310, 1.0); Value w_35285 = element(t67310, 2.0); Value col_35286 = element(t67310, 3.0);
{
(void)({ const Value t67312 = ({ const Value t67311 = (truthy(pass2_35282) ? f4114(col_35286, tone3_35163) : f4114(G.INK7_3670, tone3_35163)); set(c2_35160, NM(185), t67311, SITE(41556)); t67311; }); set(c2_35160, NM(27), t67312, SITE(41557)); t67312; });
double g_35287 = (truthy(pass2_35282) ? 0.0 : 0.034);
(void)({ const Value t67313 = c2_35160; invoke(t67313, NM(186), SITE(41558), nullptr, uint32_t(0)); });
if (equal(k_35283, Value(1.0))) {
{
(void)({ const Value t67314 = c2_35160; ({ const Value t67315[] = {element(p_35284, 0.0), element(p_35284, 1.0), add(element(p_35284, 2.0), Value((g_35287 / 2.0))), add(element(p_35284, 3.0), Value((g_35287 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU54_3671)}; invoke(t67314, NM(187), SITE(41559), t67315, uint32_t(7)); }); });
(void)({ const Value t67316 = c2_35160; invoke(t67316, NM(188), SITE(41560), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t67317 = p_35284; ({ const Value t67318[] = {Value(function(w4127, "", 2, {c2_35160}, 2))}; invoke(t67317, NM(21), SITE(41561), t67318, uint32_t(1)); }); });
if (equal(k_35283, Value(0.0))) {
{
(void)({ const Value t67319 = add(w_35285, Value(g_35287)); set(c2_35160, NM(189), t67319, SITE(41562)); t67319; });
(void)({ const Value t67320 = c2_35160; invoke(t67320, NM(190), SITE(41563), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t67321 = c2_35160; invoke(t67321, NM(191), SITE(41564), nullptr, uint32_t(0)); });
(void)({ const Value t67322 = c2_35160; invoke(t67322, NM(188), SITE(41565), nullptr, uint32_t(0)); });
if (truthy(g_35287)) {
{
(void)({ const double t67323 = g_35287; set(c2_35160, NM(189), Value(t67323), SITE(41566)); t67323; });
(void)({ const Value t67324 = c2_35160; invoke(t67324, NM(190), SITE(41567), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t67325 = c2_35160; invoke(t67325, NM(40), SITE(41568), nullptr, uint32_t(0)); });
return undefined;
}
// function 109904
Value w4166(const Call& c) { (void)c;   const Value lime_35410 = c.fn->held_()[0]; const Value out10_35360 = c.fn->held_()[1];  Value i_35541 = c[0]; Value X_35542 = c[1]; Value h4_35543 = c[2]; 
if (((less(X_35542, Value((-14.0)), 0) || less(X_35542, Value(84.0), 1)) || (less(X_35542, Value(40.0), 1) && ({ Value t67795 = ({ const Value t67794[] = {Value(0.0)}; call(h4_35543, undefined, t67794, uint32_t(1)); }); less(t67795, Value(((num(X_35542) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_35544 = add(X_35542, Value(1.5));
(void)({ Value t67802 = listed({listed({X_35542, Value(({ double t67796 = f4164(X_35542); (t67796 - (f4165(X_35542) / 2.0)); }))}), listed({e_35544, Value(({ double t67797 = f4164(e_35544); (t67797 - (f4165(e_35544) / 2.0)); }))}), listed({e_35544, Value(({ double t67798 = f4164(e_35544); (t67798 + (f4165(e_35544) / 2.0)); }))}), listed({X_35542, Value(({ double t67799 = f4164(X_35542); (t67799 + (f4165(X_35542) / 2.0)); }))})}); f4148(t67802, ({ const Value t67800 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67801[] = {Value(function(w4167, "", 1, {lime_35410, X_35542}, 2))}; invoke(t67800, NM(16), SITE(41727), t67801, uint32_t(1)); }); }), 7.0, undefined, out10_35360); });
return undefined;
}
// function 112712
Value w4291(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_36500 = c.fn->held_()[0]; const Value b_36501 = c.fn->held_()[1]; const Value c2_36502 = c.fn->held_()[2];  Value q2_36504 = c[0]; 
return ({ const bool t69597 = ((!equal(q2_36504, a2_36500) && !equal(q2_36504, b_36501)) && !equal(q2_36504, c2_36502)); !t69597 ? Value(t69597) : ({ const Value t69596[] = {listed({a2_36500, b_36501, c2_36502}), element(q2_36504, 0.0), element(q2_36504, 1.0)}; call(G.inside8_3810, undefined, t69596, uint32_t(3)); }); });
}
// of3 113404
Value f4414(Value s2_37142) { 
Value u_37143 = s2_37142;
while (truthy(get(u_37143, NM(1022), SITE(43844)))) {
(void)(u_37143 = get(u_37143, NM(1022), SITE(43845)));
}
return get(u_37143, NM(1795), SITE(43846));
}
// function 113421
Value w4416(const Call& c) { (void)c;   Box* phi_37161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_37186 = truthy(c.fn->held_()[1]);  Value s2_37188 = c[0]; 
return Value(({ double t70634 = ({ double t70631 = ({ double t70630 = std::fabs(num(get(s2_37188, NM(260), SITE(43925)))); Jmax(t70630, std::fabs(num(get(s2_37188, NM(261), SITE(43926))))); }); (t70631 * std::sin(num(phi_37161->v))); }); (t70634 + ({ Value t70633 = (back5_37186 ? ({ Value t70632 = get(s2_37188, NM(135), SITE(43927)); add(t70632, get(s2_37188, NM(1009), SITE(43928))); }) : Value((-num(get(s2_37188, NM(135), SITE(43929)))))); (num(t70633) * std::cos(num(phi_37161->v))); })); }));
}
// body 113570
Value w4445(const Call& c) { (void)c;   const Value lots_37320 = c.fn->held_()[0]; const Value out10_37309 = c.fn->held_()[1]; const Value at15_37318 = c.fn->held_()[2]; const double sg_37312 = num(c.fn->held_()[3]); const Value walk6_37314 = c.fn->held_()[4]; const Value sc_37307 = c.fn->held_()[5]; const Value off3_37311 = c.fn->held_()[6]; const Value mid5_37310 = c.fn->held_()[7]; const Value cols3_37316 = c.fn->held_()[8];  Value s2_37342 = c[0]; 
Value u_37343 = s2_37342;
while (truthy(get(u_37343, NM(1022), SITE(44052)))) {
(void)(u_37343 = get(u_37343, NM(1022), SITE(44053)));
}
Value e_37344 = ({ const Value t70768 = ({ const Value t70766 = lots_37320; ({ const Value t70767[] = {get(u_37343, NM(1795), SITE(44054))}; invoke(t70766, NM(203), SITE(44055), t70767, uint32_t(1)); }); }); truthy(t70768) ? t70768 : listed({Value(0.0), Value(0.0), f4443(Value(0.0), Value(0.0), walk6_37314, sc_37307, off3_37311, mid5_37310, sg_37312, cols3_37316, out10_37309), f4443(Value(0.0), Value(0.0), walk6_37314, sc_37307, off3_37311, mid5_37310, sg_37312, cols3_37316, out10_37309)}); }); Value p_37345 = f4441(Value((num(({ Value t70769 = get(s2_37342, NM(260), SITE(44056)); add(t70769, get(s2_37342, NM(261), SITE(44057))); })) / 2.0)), cols3_37316, sc_37307, mid5_37310, sg_37312, out10_37309); double y02_37346 = ({ Value t70770 = element(e_37344, 3.0); (num(t70770) - num(get(out10_37309, NM(8), SITE(44058)))); });
return made(SHAPE(643), {Value(function(w4446, "at", 3, {at15_37318, Value(y02_37346), off3_37311, cols3_37316, sc_37307, mid5_37310, Value(sg_37312), out10_37309}, 2)), listed({Value(((-sg_37312) * num(get(p_37345, NM(153), SITE(44059))))), Value((sg_37312 * num(get(p_37345, NM(167), SITE(44060)))))}), listed({get(p_37345, NM(167), SITE(44061)), get(p_37345, NM(153), SITE(44062))}), Value((truthy(({ const Value t70774 = ({ const Value t70773 = get(s2_37342, NM(1022), SITE(44064)); truthy(t70773) ? t70773 : Value(equal(get(s2_37342, NM(1779), SITE(44065)), TX(2506))); }); truthy(t70774) ? t70774 : Value(equal(get(s2_37342, NM(1779), SITE(44066)), TX(2203))); })) ? 0.0 : ({ double t70772 = (({ Value t70771 = element(e_37344, 3.0); (num(t70771) - num(element(e_37344, 2.0))); }) + 0.3); (t70772 + Jmax(0.0, num(get(s2_37342, NM(262), SITE(44063))))); })))});
}
// box10 114605
Value f4502(double a2_37723, double b_37724, double d_37725, double f3_37726, Value col_37727, Value tone3_37691, Value c2_37686, Value x_37687, double e_37721, Value y_37688, Value m3_37689, Value line9_37692) { 
(void)({ const Value t71589 = ({ const Value t71588[] = {col_37727}; call(tone3_37691, undefined, t71588, uint32_t(1)); }); set(c2_37686, NM(27), t71589, SITE(44693)); t71589; });
(void)({ const Value t71590 = c2_37686; invoke(t71590, NM(186), SITE(44694), nullptr, uint32_t(0)); });
(void)({ const Value t71591 = c2_37686; ({ const Value t71592[] = {add(x_37687, Value((a2_37723 * e_37721))), Value((num(y_37688) - (d_37725 * num(m3_37689))))}; invoke(t71591, NM(193), SITE(44695), t71592, uint32_t(2)); }); });
(void)({ const Value t71593 = c2_37686; ({ const Value t71594[] = {add(x_37687, Value((b_37724 * e_37721))), Value((num(y_37688) - (d_37725 * num(m3_37689))))}; invoke(t71593, NM(192), SITE(44696), t71594, uint32_t(2)); }); });
(void)({ const Value t71595 = c2_37686; ({ const Value t71596[] = {add(x_37687, Value((b_37724 * e_37721))), Value((num(y_37688) - (f3_37726 * num(m3_37689))))}; invoke(t71595, NM(192), SITE(44697), t71596, uint32_t(2)); }); });
(void)({ const Value t71597 = c2_37686; ({ const Value t71598[] = {add(x_37687, Value((a2_37723 * e_37721))), Value((num(y_37688) - (f3_37726 * num(m3_37689))))}; invoke(t71597, NM(192), SITE(44698), t71598, uint32_t(2)); }); });
(void)({ const Value t71599 = c2_37686; invoke(t71599, NM(191), SITE(44699), nullptr, uint32_t(0)); });
(void)({ const Value t71600 = c2_37686; invoke(t71600, NM(188), SITE(44700), nullptr, uint32_t(0)); });
(void)({ const Value t71601 = line9_37692; set(c2_37686, NM(185), t71601, SITE(44701)); t71601; });
(void)({ const double t71602 = 0.8; set(c2_37686, NM(189), Value(t71602), SITE(44702)); t71602; });
(void)({ const Value t71603 = c2_37686; invoke(t71603, NM(190), SITE(44703), nullptr, uint32_t(0)); });
return undefined;
}
// roam2 115068
Value f4557(Value A3_38078, Value st4_38079, Value K_38080, Value L3_38081) { 
Value c2_38082 = ({ Value t72229; t72229 = ({ const Value t72230 = get(st4_38079, NM(131), SITE(44981)); if (t72230.none()) goto L72228; get(t72230, NM(590), SITE(44982)); }); L72228: t72229; }); Value m3_38083 = get(get(A3_38078, NM(4), SITE(44983)), NM(131), SITE(44984));
if (!truthy(({ Value t72232; t72232 = ({ const Value t72233 = c2_38082; if (t72233.none()) goto L72231; get(t72233, NM(1824), SITE(44985)); }); L72231: t72232; }))) {
return undefined;
}
Value line9_38084 = ({ const Value t72234 = K_38080; ({ const Value t72235[] = {get(K_38080, NM(49), SITE(44986)), Value(0.7)}; invoke(t72234, NM(268), SITE(44987), t72235, uint32_t(2)); }); }); Value tone3_38085 = Value(function(w4558, "tone3", 1, {K_38080, L3_38081}, 2));
(void)({ const Value t72236 = get(A3_38078, NM(1487), SITE(44988)); ({ const Value t72237[] = {A3_38078, K_38080, get(st4_38079, NM(78), SITE(44989)), ({ const Value t72239 = ({ const Value t72238 = c2_38082; invoke(t72238, NM(75), SITE(44990), nullptr, uint32_t(0)); }); ({ const Value t72240[] = {Value(function(w4559, "", 1, {m3_38083, A3_38078, K_38080, tone3_38085, line9_38084, st4_38079}, 2))}; invoke(t72239, NM(16), SITE(44991), t72240, uint32_t(1)); }); })}; invoke(t72236, NM(339), SITE(44992), t72237, uint32_t(4)); }); });
return undefined;
}
Value w4557(const Call& c) { (void)c;  return Value(f4557(c[0], c[1], c[2], c[3])); }
// function 115132
Value w4568(const Call& c) { Globals& G = *now_; (void)c;   const double o0_38134 = num(c.fn->held_()[0]); const Value i_38141 = c.fn->held_()[1]; const Value A3_38128 = c.fn->held_()[2]; const Value m3_38130 = c.fn->held_()[3]; const Value e_38133 = c.fn->held_()[4];  const Value t72385 = listOf(c[0]); Value u_38144 = element(t72385, 0.0); Value v_38145 = element(t72385, 1.0); 
return ({ Value t72389 = ({ Value t72387 = ({ Value t72386 = get(G.TOWER3_3708, NM(122), SITE(45106)); add(t72386, get(G.TOWER3_3708, NM(81), SITE(45107))); }); add(t72387, Value((num(u_38144) * num(get(G.TOWER3_3708, NM(165), SITE(45108)))))); }); double t72390 = ((o0_38134 + 0.09) + (0.02 * num(i_38141))); f4565(t72389, t72390, ({ Value t72388 = get(G.TOWER3_3708, NM(8), SITE(45109)); add(t72388, Value((num(v_38145) * num(get(G.TOWER3_3708, NM(165), SITE(45110)))))); }), A3_38128, m3_38130, e_38133); });
}
// function 115659
Value w4642(const Call& c) { Globals& G = *now_; (void)c;   const double sun_38612 = num(c.fn->held_()[0]); const Value seed2_38594 = c.fn->held_()[1]; Box* e_38609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_38610 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_38615 = c[0]; 
return Value(({ double t73126 = (num(v_38615) * sun_38612); (t73126 * (0.94 + (0.12 * num(({ const Value t73125[] = {seed2_38594, add(Value(30.0), e_38609->v), i_38610->v}; call(G.hash_260, undefined, t73125, uint32_t(3)); }))))); }));
}
// on13 119401
Value f4828(Value z_39584, double x_39585, Value n3_39363, Value m3_39364, double M7_39358, Value ring7_39362) { Globals& G = *now_; 
double i_39586 = 0.0;
while ((({ double t74971 = i_39586; (t74971 < (num(n3_39363) - 2.0)); }) && less(f4800(Value((i_39586 + 1.0)), ring7_39362), z_39584, 0))) {
(i_39586 = (i_39586 + 1.0));
}
Value u_39587 = ({ const Value t74972[] = {Value(({ double t74974 = (num(z_39584) - num(f4800(Value(i_39586), ring7_39362))); (t74974 / ({ Value t74973 = f4800(Value((i_39586 + 1.0)), ring7_39362); (num(t74973) - num(f4800(Value(i_39586), ring7_39362))); })); }))}; call(G.clamp4_256, undefined, t74972, uint32_t(1)); });
return add(({ const Value t74975[] = {f4829(element(ring7_39362, i_39586), m3_39364, M7_39358, x_39585), f4829(element(ring7_39362, (i_39586 + 1.0)), m3_39364, M7_39358, x_39585), u_39587}; call(G.mix3_257, undefined, t74975, uint32_t(3)); }), Value(0.5));
}
// function 119543
Value w4857(const Call& c) { (void)c;     Value p_39810 = c[0]; Value q2_39811 = c[1]; 
return (({ Value t75078 = get(q2_39811, NM(7), SITE(46655)); less(t75078, get(p_39810, NM(7), SITE(46656)), 1); }) ? q2_39811 : p_39810);
}
// function 137018
Value w4976(const Call& c) { (void)c;   const double top3_40486 = num(c.fn->held_()[0]);  Value v_40487 = c[0]; 
return Value(Jround(num(add(v_40487, Value((Jmax(0.0, top3_40486) * 9.0))))));
}
// even 137580
Value f4986(Value n3_40533, double m3_40534) { 
if (less(n3_40533, Value(m3_40534), 2)) {
return n3_40533;
}
{ double k_40535 = m3_40534;
for (; (k_40535 > 1.0); (k_40535 = (k_40535 - 1.0))) {
if ((Jmod(num(n3_40533), k_40535) == 0.0)) {
return Value(k_40535);
}
} }
return Value(0.0);
}
// function 147300
Value w5092(const Call& c) { (void)c;     Value v_41456 = c[0]; 
return Value((num(v_41456) * 0.8));
}
// echo 155373
Value f5155(Value world_41747, Value s2_41748) { Globals& G = *now_; 
Value room8_41749 = (truthy(get(get(world_41747, NM(79), SITE(48922)), NM(1946), SITE(48923))) ? ({ const Value t78933 = get(world_41747, NM(79), SITE(48920)); ({ const Value t78934[] = {world_41747, s2_41748}; invoke(t78933, NM(1946), SITE(48921), t78934, uint32_t(2)); }); }) : null);
if (equal(room8_41749, TX(2))) {
return G.none_4965;
}
if (truthy(room8_41749)) {
{
Value h4_41751 = (equal(room8_41749, TX(994)) ? null : ({ Value t78936; t78936 = ({ const Value t78941 = ({ const Value t78940 = ({ const Value t78937 = get(world_41747, NM(79), SITE(48924)); const Value t78938 = get(t78937, NM(1947), SITE(48925)); if (t78938.none()) goto L78935; ({ const Value t78939[] = {world_41747, s2_41748}; call(t78938, t78937, t78939, uint32_t(2)); }); }); if (t78940.none()) goto L78935; get(t78940, NM(77), SITE(48926)); }); ({ const Value t78942[] = {Value(function(w5156, "", 1, {s2_41748}, 2))}; invoke(t78941, NM(386), SITE(48927), t78942, uint32_t(1)); }); }); L78935: t78936; })); Value q2_41752 = ({ const Value t78943 = element(G.HALL2_4964, room8_41749); truthy(t78943) ? t78943 : get(G.HALL2_4964, NM(421), SITE(48928)); });
return (truthy(h4_41751) ? listed({element(q2_41752, 3.0), element(q2_41752, 2.0), ({ const Value t78944[] = {({ const Value t78945 = get(h4_41751, NM(166), SITE(48929)); truthy(t78945) ? t78945 : element(q2_41752, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_256, undefined, t78944, uint32_t(3)); }), ({ const Value t78946[] = {({ const Value t78947 = get(h4_41751, NM(460), SITE(48930)); truthy(t78947) ? t78947 : element(q2_41752, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_256, undefined, t78946, uint32_t(3)); })}) : listed({Value(({ Value t78955 = element(q2_41752, 3.0); (num(t78955) * num((equal(room8_41749, TX(994)) ? ({ const Value t78948[] = {({ const Value t78954 = ({ Value t78950; t78950 = ({ const Value t78951 = get(world_41747, NM(79), SITE(48931)); const Value t78952 = get(t78951, NM(1948), SITE(48932)); if (t78952.none()) goto L78949; ({ const Value t78953[] = {world_41747, s2_41748}; call(t78952, t78951, t78953, uint32_t(2)); }); }); L78949: t78950; }); !t78954.none() ? t78954 : Value(1.0); })}; call(G.clamp4_256, undefined, t78948, uint32_t(1)); }) : Value(1.0)))); })), element(q2_41752, 2.0), element(q2_41752, 0.0), element(q2_41752, 1.0)}));
}
}
Value best2_41750 = G.none_4965;
for (Walk t78956(({ const Value t78957 = world_41747; ({ const Value t78958[] = {Value((num(s2_41748) - 60.0)), add(s2_41748, Value(60.0))}; invoke(t78957, NM(75), SITE(48933), t78958, uint32_t(2)); }); })); t78956.next();) { Value i_41754 = t78956.now();
{
if ((!equal(get(i_41754, NM(57), SITE(48934)), TX(48)) && !equal(get(i_41754, NM(57), SITE(48935)), TX(49)))) {
continue;
}
bool open11_41755 = equal(get(i_41754, NM(57), SITE(48936)), TX(49)); double k_41756 = (({ Value t78961 = ({ const Value t78959[] = {Value((num(s2_41748) - num(get(i_41754, NM(78), SITE(48937)))))}; call(G.deep3_4966, undefined, t78959, uint32_t(1)); }); (num(t78961) * num(({ const Value t78960[] = {Value((num(get(i_41754, NM(76), SITE(48938))) - num(s2_41748)))}; call(G.deep3_4966, undefined, t78960, uint32_t(1)); }))); }) * (open11_41755 ? 0.65 : 1.0));
if (((k_41756 < 0.004) || less(Value(k_41756), element(best2_41750, 0.0), 2))) {
continue;
}
const Value t78966 = listOf(({ const Value t78965 = ({ Value t78964 = G.SIZE2_4963; element(t78964, get(({ const Value t78962 = world_41747; ({ const Value t78963[] = {get(i_41754, NM(78), SITE(48939))}; invoke(t78962, NM(54), SITE(48940), t78963, uint32_t(1)); }); }), NM(444), SITE(48941))); }); truthy(t78965) ? t78965 : get(G.SIZE2_4963, NM(505), SITE(48942)); })); Value w_41757 = element(t78966, 0.0); Value h4_41758 = element(t78966, 1.0);
(void)(best2_41750 = listed({Value(k_41756), ({ const Value t78967[] = {Value(({ Value t78968 = get(i_41754, NM(76), SITE(48943)); (num(t78968) - num(get(i_41754, NM(78), SITE(48944)))); })), w_41757, h4_41758, Value((open11_41755 ? 0.2 : G.WALL5_4959))}; call(G.fades_4962, undefined, t78967, uint32_t(4)); }), w_41757, h4_41758, Value((open11_41755 ? G.BAY4_4961 : 0.0))}));
}
}
return best2_41750;
}
// function 158393
Value w5171(const Call& c) { (void)c;   Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_41927 = c[0]; 
return ({ const Value t79133 = listed({TX(2838), TX(2839)}); ({ const Value t79134[] = {get(element(FAULTS2_41815->v, get(x2_41927, NM(208), SITE(49156))), NM(1851), SITE(49157))}; invoke(t79133, NM(311), SITE(49158), t79134, uint32_t(1)); }); });
}
// plan9 158770
Value f5200(Value s2_42012, Value c2_42013, Value k_42014, Value base10_42015, Box* ready7_41827, Box* ch2_41832, Box* cap4_41843, Box* cond2_41834, Box* ours3_41836, Box* sec7_41848, Box* par_41849, Box* money2_41845, Box* stamp3_41825, Box* needs2_41850, Value K_41812, Box* GEAR2_41816) { Globals& G = *now_; 
Value q2_42016 = element(G.KITS_122, k_42014); Value mine5_42017 = ({ const Value t79401 = f5212(s2_42012); ({ const Value t79402[] = {Value(function(w5201, "", 1, {k_42014}, 2))}; invoke(t79401, NM(53), SITE(49436), t79402, uint32_t(1)); }); }); Value off3_42018 = (truthy(f5216(s2_42012, c2_42013, stamp3_41825)) ? (truthy(get(c2_42013, NM(2039), SITE(49440))) ? TX(2911) : (({ Value t79406 = ({ Value t79404; t79404 = ({ const Value t79405 = get(s2_42012, NM(2040), SITE(49437)); if (t79405.none()) goto L79403; get(t79405, NM(81), SITE(49438)); }); L79403: t79404; }); equal(t79406, get(c2_42013, NM(50), SITE(49439))); }) ? TX(2928) : TX(2))) : TX(2898)); Value donors_42019 = ({ const Value t79407 = get(s2_42012, NM(1434), SITE(49441)); ({ const Value t79408[] = {Value(function(w5202, "", 1, {c2_42013, q2_42016, Value(reinterpret_cast<uint64_t>(ready7_41827), 0), s2_42012}, 2))}; invoke(t79407, NM(53), SITE(49442), t79408, uint32_t(1)); }); }); Value g_42020 = get(base10_42015, NM(2036), SITE(49443));
if (truthy(lengthOf(mine5_42017, SITE(49444)))) {
(void)({ const Value t79409 = g_42020; ({ const Value t79410[] = {made(SHAPE(751), {TX(2929), TX(2930), ({ const Value t79411 = mine5_42017; ({ const Value t79412[] = {Value(function(w5203, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41832), 0), c2_42013, Value(reinterpret_cast<uint64_t>(cap4_41843), 0), q2_42016, Value(reinterpret_cast<uint64_t>(cond2_41834), 0), off3_42018}, 2))}; invoke(t79411, NM(16), SITE(49445), t79412, uint32_t(1)); }); })})}; invoke(t79409, NM(2), SITE(49446), t79410, uint32_t(1)); }); });
}
(void)({ const Value t79413 = g_42020; ({ const Value t79414[] = {made(SHAPE(751), {(truthy(lengthOf(mine5_42017, SITE(49447))) ? TX(2931) : TX(2932)), (truthy(lengthOf(mine5_42017, SITE(49448))) ? TX(2) : TX(2933)), ({ Arr* t79415 = array(2); spread(t79415, ({ const Value t79416 = listed({TX(2934), TX(2935)}); ({ const Value t79417[] = {Value(function(w5204, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41832), 0), q2_42016, c2_42013, k_42014, s2_42012, off3_42018}, 2))}; invoke(t79416, NM(16), SITE(49449), t79417, uint32_t(1)); }); })); spread(t79415, ({ const Value t79418 = donors_42019; ({ const Value t79419[] = {Value(function(w5205, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41832), 0), Value(reinterpret_cast<uint64_t>(ours3_41836), 0), c2_42013, k_42014, q2_42016, s2_42012, off3_42018}, 2))}; invoke(t79418, NM(16), SITE(49450), t79419, uint32_t(1)); }); })); Value{t79415}; })})}; invoke(t79413, NM(2), SITE(49451), t79414, uint32_t(1)); }); });
(void)({ const Value t79420 = g_42020; ({ const Value t79421[] = {({ Value t79422 = Value(array()); f5275(k_42014, t79422, (truthy(lengthOf(mine5_42017, SITE(49452))) ? TX(2830) : TX(2)), Value(false), money2_41845); })}; invoke(t79420, NM(2), SITE(49453), t79421, uint32_t(1)); }); });
return ({ Obj* t79423 = object(6); copyInto(t79423, base10_42015); t79423->put(NM(451), Value(0.0)); t79423->put(NM(91), get(q2_42016, NM(65), SITE(49454))); t79423->put(NM(39), ({ const Value t79424 = glue({get(q2_42016, NM(39), SITE(49455)), TX(249), f5277(s2_42012, c2_42013, get(q2_42016, NM(1074), SITE(49456)), needs2_41850, par_41849, K_41812, sec7_41848, GEAR2_41816)}); invoke(t79424, NM(615), SITE(49457), nullptr, uint32_t(0)); })); t79423->put(NM(657), listed({TX(1458), Value(toStr(get(c2_42013, NM(50), SITE(49458))))})); t79423->put(NM(1915), listed({listed({TX(2905), glue({({ const Value t79425[] = {({ const Value t79426[] = {get(c2_42013, NM(148), SITE(49459))}; call(par_41849->v, undefined, t79426, uint32_t(1)); })}; call(sec7_41848->v, undefined, t79425, uint32_t(1)); }), TX(2772)})}), listed({TX(2936), glue({({ const Value t79427[] = {({ const Value t79428[] = {get(q2_42016, NM(1074), SITE(49460))}; call(par_41849->v, undefined, t79428, uint32_t(1)); })}; call(sec7_41848->v, undefined, t79427, uint32_t(1)); }), TX(2772)})}), listed({TX(2937), Value(toStr(({ const Value t79429[] = {k_42014}; call(G.eveningsOf_5048, undefined, t79429, uint32_t(1)); })))}), listed({TX(2938), ({ const Value t79430[] = {({ const Value t79431[] = {k_42014}; call(G.partsOf2_5047, undefined, t79431, uint32_t(1)); })}; call(money2_41845->v, undefined, t79430, uint32_t(1)); })})})); Value{t79423}; });
}
// function 159904
Value w5303(const Call& c) { (void)c;   const Value q2_42305 = c.fn->held_()[0];  Value k2_42313 = c[0]; 
return Value(!truthy(({ const Value t80172 = q2_42305; ({ const Value t80173[] = {k2_42313}; invoke(t80172, NM(311), SITE(50180), t80173, uint32_t(1)); }); })));
}
// function 160413
Value w5353(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_42493 = c.fn->held_()[0]; const Value s2_42492 = c.fn->held_()[1];  Value id_42495 = c[0]; 
return ({ const Value t80649 = ({ const Value t80645 = get(element(G.RIVALS_5142, id_42495), NM(2138), SITE(50605)); ({ const Value t80646[] = {cls_42493}; invoke(t80645, NM(311), SITE(50606), t80646, uint32_t(1)); }); }); !truthy(t80649) ? t80649 : Value(({ Value t80648 = get(element(get(s2_42492, NM(2031), SITE(50607)), id_42495), NM(585), SITE(50608)); less(t80648, ({ const Value t80647[] = {s2_42492}; call(G.stamp2_5192, undefined, t80647, uint32_t(1)); }), 2); })); });
}
// function 160579
Value w5382(const Call& c) { (void)c;     Value x_42584 = c[0]; 
return element(x_42584, 0.0);
}
// function 160926
Value w5422(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_42709 = c.fn->held_()[0]; const Value s2_42708 = c.fn->held_()[1];  Value k2_42715 = c[0]; 
return ({ const bool t81410 = (!truthy(get(element(G.SITS2_5258, k2_42715), NM(444), SITE(51256))) && !truthy(({ const Value t81406 = seen2_42709; ({ const Value t81407[] = {k2_42715}; invoke(t81406, NM(311), SITE(51257), t81407, uint32_t(1)); }); }))); !t81410 ? Value(t81410) : ({ const Value t81408 = element(G.SITS2_5258, k2_42715); ({ const Value t81409[] = {s2_42708}; invoke(t81408, NM(1254), SITE(51258), t81409, uint32_t(1)); }); }); });
}
// function 162622
Value w5502(const Call& c) { (void)c;     Value x_43033 = c[0]; 
return ({ const Value t82848 = regex(TX(3586), ""); ({ const Value t82849[] = {x_43033}; invoke(t82848, NM(88), SITE(52777), t82849, uint32_t(1)); }); });
}
// function 164010
Value w5637(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43455 = c[0]; 
return ({ const Value t84127[] = {p3_43455}; call(G.can_1820, undefined, t84127, uint32_t(1)); });
}
// function 164012
Value w5641(const Call& c) { (void)c;     Value p3_43459 = c[0]; 
return ({ const Value t84134 = p3_43459; ({ const Value t84135[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3940), Value(0.014)}; invoke(t84134, NM(202), SITE(53800), t84135, uint32_t(7)); }); });
}
// planks 164088
Value f5655(Value p_43504, Value P16_43505, Value open11_43506) { 
const Value t84247 = listOf(get(P16_43505, NM(407), SITE(53855))); Value a2_43507 = element(t84247, 0.0); Value b_43508 = element(t84247, 1.0); double L3_43509 = (num(b_43508) - num(a2_43507)); double n3_43510 = 11.0; double w_43511 = (L3_43509 / n3_43510);
{ double i_43512 = 0.0;
for (; (i_43512 < n3_43510); (i_43512 = (i_43512 + 1.0))) {
if (!truthy(open11_43506)) {
(void)({ const Value t84249 = p_43504; ({ const Value t84250[] = {Value(((i_43512 * w_43511) + 0.006)), Value((-0.055)), Value((w_43511 - 0.012)), Value(0.052), ({ Value t84251 = listed({TX(3970), TX(3919), TX(3971)}); element(t84251, Jmod(i_43512, 3.0)); })}; invoke(t84249, NM(165), SITE(53856), t84250, uint32_t(5)); }); });
}
} }
(void)({ const Value t84252 = p_43504; ({ const Value t84253[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1740)}; invoke(t84252, NM(165), SITE(53857), t84253, uint32_t(5)); }); });
(void)({ const Value t84254 = p_43504; ({ const Value t84255[] = {Value(L3_43509), Value((-0.06)), Value(0.05), Value(0.06), TX(1740)}; invoke(t84254, NM(165), SITE(53858), t84255, uint32_t(5)); }); });
return undefined;
}
Value w5655(const Call& c) { (void)c;  return Value(f5655(c[0], c[1], c[2])); }
// function 165764
Value w5777(const Call& c) { (void)c;     Value p3_43958 = c[0]; 
(void)({ const Value t85245 = p3_43958; ({ const Value t85246[] = {TX(4163), TX(4164)}; invoke(t85245, NM(253), SITE(54466), t85246, uint32_t(2)); }); });
(void)({ const Value t85247 = p3_43958; ({ const Value t85248[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4165)}; invoke(t85247, NM(252), SITE(54467), t85248, uint32_t(5)); }); });
return undefined;
}
// function 165797
Value w5786(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43971 = truthy(c.fn->held_()[0]); const bool fresh4_43977 = truthy(c.fn->held_()[1]);  Value p2_43984 = c[0]; 
return (clu_43971 ? ({ const Value t85294[] = {p2_43984, made(SHAPE(894), {Value(fresh4_43977)})}; call(G.clutch_1805, undefined, t85294, uint32_t(2)); }) : ({ const Value t85295[] = {p2_43984}; call(G.gears_1842, undefined, t85295, uint32_t(1)); }));
}
// function 166140
Value w5801(const Call& c) { (void)c;     Value q2_44093 = c[0]; 
return Value((num(q2_44093) * 0.8));
}
// fx 168415
Value w6009(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44670 = c.fn->held_()[0]; const Value t_44678 = c.fn->held_()[1]; const double len2_44673 = num(c.fn->held_()[2]); const double dx_44679 = num(c.fn->held_()[3]);  Value x__44682 = c[0]; Value V5_44683 = c[1]; 
return ({ const Value t87298[] = {x__44682, V5_44683, G17_44670, t_44678, Value((0.6 * (1.0 - (0.5 * num(({ const Value t87299[] = {t_44678, Value(6.0), Value(len2_44673)}; call(G.S19_5562, undefined, t87299, uint32_t(3)); })))))), Value(dx_44679)}; call(G.fumes2_5595, undefined, t87298, uint32_t(6)); });
}
// function 168575
Value w6072(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44864 = c[0]; 
(void)({ const Value t87605 = p2_44864; ({ const Value t87606[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4224), G.INK14_5561, Value(0.03)}; invoke(t87605, NM(165), SITE(55804), t87606, uint32_t(7)); }); });
(void)({ const Value t87607 = p2_44864; ({ const Value t87608[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1764)}; invoke(t87607, NM(165), SITE(55805), t87608, uint32_t(5)); }); });
return undefined;
}
// function 168592
Value w6077(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44877 = c.fn->held_()[0]; const Value X_44874 = c.fn->held_()[1]; const bool v_44873 = truthy(c.fn->held_()[2]);  Value p_44881 = c[0]; 
if (truthy(({ const Value t87621[] = {t_44877, Value(3.6), Value(8.0)}; call(G.on6_5563, undefined, t87621, uint32_t(3)); }))) {
(void)({ const Value t87622 = p_44881; ({ const Value t87623[] = {add(X_44874, Value(0.58)), Value(1.1), Value(function(w6078, "", 1, {Value(v_44873)}, 2))}; invoke(t87622, NM(463), SITE(55813), t87623, uint32_t(3)); }); });
}
if (less(t_44877, Value(9.0), 1)) {
(void)({ const Value t87624 = p_44881; ({ const Value t87625[] = {add(X_44874, Value(0.72)), Value(1.12), Value(function(w6079, "", 1, {}, 2))}; invoke(t87624, NM(463), SITE(55814), t87625, uint32_t(3)); }); });
}
return undefined;
}
// function 168629
Value w6084(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44904 = c[0]; 
return ({ const Value t87701[] = {p2_44904, Value(0.6)}; call(G.sack_1866, undefined, t87701, uint32_t(2)); });
}
// function 168947
Value w6138(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45135 = c.fn->held_()[0]; const Value n3_45136 = c.fn->held_()[1]; const Value c2_45134 = c.fn->held_()[2];  Value p3_45157 = c[0]; 
return ({ const Value t88191[] = {p3_45157, get(G17_45135, NM(148), SITE(56166)), n3_45136, Value(0.4), get(c2_45134, NM(1163), SITE(56167))}; call(G.wheel4_1791, undefined, t88191, uint32_t(5)); });
}
// function 169057
Value w6165(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45254 = c.fn->held_()[0]; const double F7_45244 = num(c.fn->held_()[1]);  Value p2_45260 = c[0]; 
return ({ const Value t88346[] = {p2_45260, Value((num(y_45254) - F7_45244))}; call(G.boxjack_1811, undefined, t88346, uint32_t(2)); });
}
// at 169112
Value w6185(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45310 = c.fn->held_()[0]; const Value mx_45313 = c.fn->held_()[1]; const Value d_45312 = c.fn->held_()[2]; const Value y_45315 = c.fn->held_()[3]; const bool gas_45314 = truthy(c.fn->held_()[4]);  Value t_45316 = c[0]; 
Value put7_45317 = ({ const Value t88446[] = {t_45316, Value(0.9), Value(1.6)}; call(G.S21_5620, undefined, t88446, uint32_t(3)); }); Value m3_45318 = ({ Value t88447 = get(c2_45310, NM(700), SITE(56298)); Value t88448 = listed({listed({Value(0.0), mx_45313, TX(4166)}), listed({Value(1.65), mx_45313, TX(1458), made(SHAPE(140), {TX(4016)})}), listed({Value(3.2), mx_45313, (equal(get(c2_45310, NM(700), SITE(56299)), TX(2971)) ? TX(1155) : TX(4166))})}); f5680(t_45316, t88447, t88448, made(SHAPE(231), {Value((-num(d_45312)))})); }); Value hx7_45319 = ({ const Value t88449[] = {Value((num(mx_45313) - (num(d_45312) * 0.4))), Value((num(mx_45313) - (num(d_45312) * 0.54))), put7_45317}; call(G.mix27_5616, undefined, t88449, uint32_t(3)); }); Value hy2_45320 = ({ const Value t88450[] = {Value(1.34), Value((num(y_45315) - 0.12)), put7_45317}; call(G.mix27_5616, undefined, t88450, uint32_t(3)); });
if (less(t_45316, Value(1.65), 0)) {
(void)f5681(m3_45318, hx7_45319, hy2_45320, made(SHAPE(899), {Value(1.0)}));
} else {
if (less(t_45316, Value(3.2), 0)) {
{
(void)({ const Value t88451 = made(SHAPE(1023), {Value(0.6)}); set(m3_45318, NM(797), t88451, SITE(56300)); t88451; });
(void)({ double t88453 = (num(mx_45313) - (num(d_45312) * 0.5)); f5681(m3_45318, Value(t88453), add(y_45315, Value((0.03 * num(({ const Value t88452[] = {t_45316, Value(1.72)}; call(G.swing2_5397, undefined, t88452, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1013), {made(SHAPE(1014), {Value(({ Value t88456 = ({ const Value t88454[] = {t_45316, Value(0.06), Value(0.42)}; call(G.S21_5620, undefined, t88454, uint32_t(3)); }); (num(t88456) * (1.0 - num(({ const Value t88455[] = {t_45316, Value(3.5), Value(3.85)}; call(G.S21_5620, undefined, t88455, uint32_t(3)); })))); }))}), listed({m3_45318}), listed({Value(function(w6186, "", 1, {t_45316, hx7_45319, hy2_45320, Value(gas_45314)}, 2))})});
}
// visit2 169972
Value f6224(Value mem_45466, Value room8_45467, Value q2_45468) { Globals& G = *now_; 
Value n3_45469 = ({ Value t88710 = ({ const Value t88708 = mem_45466; Value t88707 = get(t88708, NM(2336), SITE(56453)); if (!truthy(t88707)) { t88707 = Value(object()); set(t88708, NM(2336), t88707, SITE(56454)); } t88707; }); ({ const Value t88709 = add(({ const Value t88706 = element(get(mem_45466, NM(2336), SITE(56452)), room8_45467); truthy(t88706) ? t88706 : Value(0.0); }), Value(1.0)); put(t88710, room8_45467, t88709); t88709; }); }); Value R5_45470 = ({ const Value t88711[] = {({ Value t88716 = ({ double t88713 = (num(n3_45469) * 7.0); add(Value(t88713), ({ const Value t88712 = element(made(SHAPE(1042), {Value(3.0), Value(5.0), Value(11.0)}), room8_45467); truthy(t88712) ? t88712 : Value(0.0); })); }); add(t88716, Value((num(({ const Value t88715 = mem_45466; Value t88714 = get(t88715, NM(144), SITE(56455)); if (!truthy(t88714)) { t88714 = Value(1.0); set(t88715, NM(144), t88714, SITE(56456)); } t88714; })) * 101.0))); })}; call(G.seeded_5657, undefined, t88711, uint32_t(1)); }); Value told5_45471 = ({ const Value t88718 = mem_45466; Value t88717 = get(t88718, NM(2064), SITE(56457)); if (!truthy(t88717)) { t88717 = Value(object()); set(t88718, NM(2064), t88717, SITE(56458)); } t88717; }); Value rare4_45472 = ({ const Value t88720 = mem_45466; Value t88719 = get(t88720, NM(1472), SITE(56459)); if (!truthy(t88719)) { t88719 = Value(object()); set(t88720, NM(1472), t88719, SITE(56460)); } t88719; }); Value said_45473 = ({ const Value t88722 = mem_45466; Value t88721 = get(t88722, NM(2119), SITE(56461)); if (!truthy(t88721)) { t88721 = Value(object()); set(t88722, NM(2119), t88721, SITE(56462)); } t88721; }); Value may_45474 = ({ const Value t88723 = element(G.ROOMS3_5652, room8_45467); ({ const Value t88724[] = {Value(function(w6225, "", 1, {n3_45469, told5_45471, q2_45468}, 2))}; invoke(t88723, NM(53), SITE(56463), t88724, uint32_t(1)); }); }); Value stories_45475 = Value(array());
while (truthy(({ const bool t88725 = less(lengthOf(stories_45475, SITE(56464)), Value(2.0), 0); !t88725 ? Value(t88725) : lengthOf(may_45474, SITE(56465)); }))) {
(void)({ const Value t88726 = stories_45475; ({ Arr* t88727 = array(1); spread(t88727, ({ const Value t88728 = may_45474; ({ const Value t88729[] = {Value(double(i32(({ Value t88730 = call(R5_45470, undefined, nullptr, uint32_t(0)); (num(t88730) * num(lengthOf(may_45474, SITE(56466)))); })) | i32(0.0))), Value(1.0)}; invoke(t88728, NM(349), SITE(56467), t88729, uint32_t(2)); }); })); const Value t88727r = invoke(t88726, NM(2), SITE(56468), t88727->a, uint32_t(t88727->n)); keep(t88727); t88727r; }); });
}
for (Walk t88731(stories_45475); t88731.next();) { Value k_45479 = t88731.now();
(void)({ const Value t88732 = n3_45469; put(told5_45471, k_45479, t88732); t88732; });
}
Value found2_45476 = null;
Value at15_45477 = ({ const Value t88735 = ({ const Value t88733 = global(NM(51), SITE(56469)); ({ const Value t88734[] = {G.RARE5_5653}; invoke(t88733, NM(474), SITE(56470), t88734, uint32_t(1)); }); }); ({ const Value t88736[] = {Value(function(w6226, "", 1, {room8_45467}, 2))}; invoke(t88735, NM(53), SITE(56471), t88736, uint32_t(1)); }); });
for (Walk t88737(at15_45477); t88737.next();) { Value k_45481 = t88737.now();
{
Value p_45482 = call(R5_45470, undefined, nullptr, uint32_t(0));
double long4_45483 = (num(n3_45469) - num(({ const Value t88738 = element(rare4_45472, k_45481); !t88738.none() ? t88738 : Value(0.0); })));
if (truthy(({ const bool t88743 = ((!truthy(found2_45476) && less(p_45482, Value((num(element(element(G.RARE5_5653, k_45481), 1.0)) * (1.0 + (Jmax(0.0, (long4_45483 - 90.0)) / 45.0)))), 0)) && ((num(n3_45469) - num(({ const Value t88739 = element(rare4_45472, k_45481); !t88739.none() ? t88739 : Value((-99.0)); }))) >= 40.0)); !t88743 ? Value(t88743) : ({ const Value t88740 = element(G.RARE5_5653, k_45481); const Value t88741 = element(t88740, Value(2.0)); ({ const Value t88742[] = {q2_45468}; call(t88741, t88740, t88742, uint32_t(1)); }); }); }))) {
{
(void)(found2_45476 = k_45481);
(void)({ const Value t88744 = n3_45469; put(rare4_45472, k_45481, t88744); t88744; });
}
}
}
}
return made(SHAPE(1043), {n3_45469, room8_45467, stories_45475, found2_45476, f6220(said_45473, ({ const Value t88748 = ({ Value t88746; t88746 = ({ const Value t88747 = element(G.OWN9_5601, room8_45467); if (t88747.none()) goto L88745; get(t88747, NM(1398), SITE(56472)); }); L88745: t88746; }); truthy(t88748) ? t88748 : room8_45467; }), TX(4621), n3_45469, R5_45470), R5_45470, Value((truthy(get(q2_45468, NM(2301), SITE(56477))) ? (equal(({ const Value t88749 = get(q2_45468, NM(2301), SITE(56473)); invoke(t88749, NM(2339), SITE(56474), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t88750 = get(q2_45468, NM(2301), SITE(56475)); invoke(t88750, NM(2340), SITE(56476), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t88751 = listed({TX(3400), TX(4510), TX(4505)}); element(t88751, Jmod(num(n3_45469), 3.0)); })});
}
// function 169977
Value w6226(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_45467 = c.fn->held_()[0];  Value k_45480 = c[0]; 
return Value(equal(element(element(G.RARE5_5653, k_45480), 0.0), room8_45467));
}
// function 171760
Value w6264(const Call& c) { (void)c;   const Value g_45701 = c.fn->held_()[0]; const Value G17_45682 = c.fn->held_()[1]; const Value d_45680 = c.fn->held_()[2]; const Value t_45695 = c.fn->held_()[3];  Value p_45703 = c[0]; 
return ({ const Value t89134 = p_45703; ({ const Value t89135[] = {g_45701, Value(0.0), Value(function(w6265, "", 1, {G17_45682, d_45680, t_45695}, 2))}; invoke(t89134, NM(463), SITE(56794), t89135, uint32_t(3)); }); });
}
// function 171956
Value w6319(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_45876 = c.fn->held_()[0]; const Value t_45879 = c.fn->held_()[1]; const double B13_45875 = num(c.fn->held_()[2]); const Value d_45868 = c.fn->held_()[3]; const Value pour_45880 = c.fn->held_()[4]; const bool late3_45881 = truthy(c.fn->held_()[5]);  Value p_45896 = c[0]; 
(void)({ const Value t89409 = p_45896; ({ const Value t89410[] = {table10_45876, Value(0.0), Value(function(w6320, "", 1, {t_45879, Value(B13_45875), d_45868}, 2))}; invoke(t89409, NM(463), SITE(56996), t89410, uint32_t(3)); }); });
Value q2_45897 = (truthy(pour_45880) ? listed({add(table10_45876, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_45881 ? null : listed({add(table10_45876, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_45897)) {
(void)({ const Value t89411 = p_45896; ({ const Value t89412[] = {element(q2_45897, 0.0), element(q2_45897, 1.0), Value(function(w6323, "", 1, {}, 2)), element(q2_45897, 2.0)}; invoke(t89411, NM(463), SITE(56997), t89412, uint32_t(4)); }); });
}
if (truthy(({ const Value t89413[] = {t_45879, Value((B13_45875 + 0.9)), Value((B13_45875 + 3.0))}; call(G.on11_5733, undefined, t89413, uint32_t(3)); }))) {
(void)({ const Value t89414 = p_45896; ({ const Value t89415[] = {listed({listed({add(table10_45876, Value(0.06)), Value(1.33)}), listed({add(table10_45876, Value(0.03)), Value(1.12)}), listed({add(table10_45876, Value(0.02)), Value(0.95)})}), TX(4692), Value(0.012)}; invoke(t89414, NM(210), SITE(56998), t89415, uint32_t(3)); }); });
}
return undefined;
}
// function 176319
Value w6348(const Call& c) { (void)c;   const double W9_46038 = num(c.fn->held_()[0]); const Value fat_46037 = c.fn->held_()[1]; const Value c2_46039 = c.fn->held_()[2]; const double lw_46040 = num(c.fn->held_()[3]); const Value f3_46032 = c.fn->held_()[4];  Value p3_46052 = c[0]; 
(void)({ const Value t89847 = p3_46052; ({ const Value t89848[] = {glue({TX(4778), Value(((-0.225) * W9_46038)), TX(4004), Value(((-0.27) * W9_46038)), TX(4779), Value(((-0.25) * W9_46038)), TX(4780), Value(((0.2 * W9_46038) + (0.1 * num(fat_46037)))), TX(479), Value(((0.21 * W9_46038) + (0.13 * num(fat_46037)))), TX(4781), Value(((0.17 * W9_46038) + (0.06 * num(fat_46037)))), TX(4782), Value((0.15 * W9_46038)), TX(4783)}), c2_46039, Value(1.0), Value(lw_46040)}; invoke(t89847, NM(253), SITE(57374), t89848, uint32_t(4)); }); });
(void)({ const Value t89849 = p3_46052; ({ const Value t89850[] = {glue({TX(4778), Value(((-0.225) * W9_46038)), TX(4004), Value(((-0.27) * W9_46038)), TX(4779), Value(((-0.25) * W9_46038)), TX(4780), Value(((-0.12) * W9_46038)), TX(479), Value(((-0.13) * W9_46038)), TX(4779), Value(((-0.09) * W9_46038)), TX(4784)}), TX(4785), Value(0.0)}; invoke(t89849, NM(253), SITE(57375), t89850, uint32_t(3)); }); });
if (!equal(get(f3_46032, NM(1022), SITE(57376)), c2_46039)) {
(void)({ const Value t89851 = p3_46052; ({ const Value t89852[] = {glue({TX(4786), Value(((0.18 * W9_46038) + (0.08 * num(fat_46037)))), TX(4787), Value(((0.18 * W9_46038) + (0.06 * num(fat_46037)))), TX(4788), Value((0.15 * W9_46038)), TX(4789)}), get(f3_46032, NM(1022), SITE(57377)), TX(4790), Value(0.003)}; invoke(t89851, NM(253), SITE(57378), t89852, uint32_t(4)); }); });
}
if (truthy(get(f3_46032, NM(2369), SITE(57379)))) {
(void)({ const Value t89853 = p3_46052; ({ const Value t89854[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_46032, NM(2369), SITE(57380)), Value(0.022)}; invoke(t89853, NM(210), SITE(57381), t89854, uint32_t(3)); }); });
}
if (truthy(get(f3_46032, NM(816), SITE(57382)))) {
(void)({ const Value t89855 = p3_46052; ({ const Value t89856[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_46032, NM(816), SITE(57383)), Value(1.0), Value(0.003)}; invoke(t89855, NM(259), SITE(57384), t89856, uint32_t(4)); }); });
}
return undefined;
}
// sets 180089
Value f6383() { Globals& G = *now_; 
(void)({ Value t90160 = G.strip4_6050; ({ const Value t90159 = get(get(G.S36_6058, NM(2398), SITE(57648)), NM(1492), SITE(57649)); set(t90160, NM(1492), t90159, SITE(57650)); t90159; }); });
Value mic_46156 = (truthy(({ const bool t90166 = G.afoot_6070; t90166 ? Value(t90166) : ({ const bool t90165 = equal(get(G.S36_6058, NM(884), SITE(57652)), Value(2.0)); !t90165 ? Value(t90165) : ({ Value t90162; t90162 = ({ const Value t90164 = ({ Value t90163 = G.ART_990; element(t90163, get(G.S36_6058, NM(148), SITE(57653))); }); if (t90164.none()) goto L90161; get(t90164, NM(661), SITE(57654)); }); L90161: t90162; }); }); })) ? Value(0.0) : get(G.S36_6058, NM(884), SITE(57651)));
(void)({ const Value t90167 = G.voice2_5668; ({ const Value t90168[] = {made(SHAPE(1098), {get(get(G.S36_6058, NM(753), SITE(57655)), NM(393), SITE(57656)), Value((num(get(G.S36_6058, NM(2401), SITE(57657))) / 0.9))})}; invoke(t90167, NM(206), SITE(57658), t90168, uint32_t(1)); }); });
(void)({ const Value t90169 = G.tale2_6030; ({ const Value t90170[] = {made(SHAPE(1098), {get(get(G.S36_6058, NM(753), SITE(57659)), NM(393), SITE(57660)), Value((num(get(G.S36_6058, NM(2401), SITE(57661))) / 0.9))})}; invoke(t90169, NM(206), SITE(57662), t90170, uint32_t(1)); }); });
(void)({ const Value t90171 = G.station4_6042; ({ const Value t90172[] = {made(SHAPE(1099), {get(get(G.S36_6058, NM(753), SITE(57663)), NM(2402), SITE(57664)), get(get(G.S36_6058, NM(753), SITE(57665)), NM(157), SITE(57666)), Value((num(get(G.S36_6058, NM(2401), SITE(57667))) / 0.9)), mic_46156})}; invoke(t90171, NM(206), SITE(57668), t90172, uint32_t(1)); }); });
(void)({ const Value t90173 = G.radio2_6043; ({ const Value t90174[] = {made(SHAPE(1100), {get(get(G.S36_6058, NM(753), SITE(57669)), NM(2403), SITE(57670)), Value((num(get(G.S36_6058, NM(2401), SITE(57671))) / 0.9)), (truthy(({ const bool t90179 = equal(mic_46156, Value(2.0)); !t90179 ? Value(t90179) : ({ Value t90176; t90176 = ({ const Value t90178 = ({ Value t90177 = G.ART_990; element(t90177, get(G.S36_6058, NM(148), SITE(57672))); }); if (t90178.none()) goto L90175; get(t90178, NM(404), SITE(57673)); }); L90175: t90176; }); })) ? Value(3.0) : mic_46156)})}; invoke(t90173, NM(206), SITE(57674), t90174, uint32_t(1)); }); });
(void)({ const Value t90180 = G.stand7_6041; ({ const Value t90181[] = {made(SHAPE(1101), {Value((({ Value t90182 = get(get(G.S36_6058, NM(753), SITE(57675)), NM(1750), SITE(57676)); (num(t90182) * num(get(G.S36_6058, NM(2401), SITE(57677)))); }) / 0.9)), get(get(G.S36_6058, NM(2359), SITE(57678)), NM(1750), SITE(57679)), mic_46156})}; invoke(t90180, NM(206), SITE(57680), t90181, uint32_t(1)); }); });
(void)({ Value t90184 = G.pa_6040; ({ const bool t90183 = equal(get(get(G.S36_6058, NM(753), SITE(57681)), NM(2404), SITE(57682)), Value(0.0)); set(t90184, NM(710), Value(t90183), SITE(57683)); t90183; }); });
(void)({ const Value t90193 = ({ Arr* t90185 = array(24); spread(t90185, ({ const Value t90186[] = {call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.toSim_4437, undefined, t90186, uint32_t(1)); })); spread(t90185, (truthy(({ const bool t90187 = equal(get(G.S36_6058, NM(1161), SITE(57684)), TX(2874)); !t90187 ? Value(t90187) : get(G.S36_6058, NM(454), SITE(57685)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t90185->push(listed({Value(39.0), get(G.S36_6058, NM(1804), SITE(57686))})); t90185->push(listed({Value(26.0), get(get(G.S36_6058, NM(753), SITE(57687)), NM(133), SITE(57688))})); t90185->push(listed({Value(27.0), get(get(G.S36_6058, NM(753), SITE(57689)), NM(2405), SITE(57690))})); t90185->push(listed({Value(15.0), get(get(G.S36_6058, NM(753), SITE(57691)), NM(1823), SITE(57692))})); t90185->push(listed({Value(18.0), get(get(G.S36_6058, NM(753), SITE(57693)), NM(1757), SITE(57694))})); t90185->push(listed({Value(25.0), Value(((equal(get(G.S36_6058, NM(1161), SITE(57697)), TX(2290)) || G.airless_6071) ? 0.0 : ({ Value t90188 = get(get(G.S36_6058, NM(753), SITE(57695)), NM(307), SITE(57696)); (num(t90188) * num(G.thin_6072)); })))})); t90185->push(listed({Value(45.0), (equal(get(G.S36_6058, NM(1161), SITE(57700)), TX(2290)) ? Value(0.0) : get(get(G.S36_6058, NM(753), SITE(57698)), NM(444), SITE(57699)))})); t90185->push(listed({Value(84.0), Value(equal(get(G.S36_6058, NM(1161), SITE(57701)), TX(2290)))})); t90185->push(listed({Value(85.0), get(get(G.S36_6058, NM(753), SITE(57702)), NM(444), SITE(57703))})); t90185->push(listed({Value(80.0), get(get(G.S36_6058, NM(753), SITE(57704)), NM(38), SITE(57705))})); t90185->push(listed({Value(81.0), get(get(G.S36_6058, NM(753), SITE(57706)), NM(38), SITE(57707))})); t90185->push(listed({Value(82.0), get(get(G.S36_6058, NM(753), SITE(57708)), NM(942), SITE(57709))})); t90185->push(listed({Value(98.0), (equal(get(G.S36_6058, NM(1161), SITE(57712)), TX(2290)) ? Value(0.0) : get(get(G.S36_6058, NM(753), SITE(57710)), NM(157), SITE(57711)))})); t90185->push(listed({Value(79.0), Value((G.airless_6071 ? 0.0 : ({ Value t90189 = get(get(G.S36_6058, NM(753), SITE(57713)), NM(449), SITE(57714)); (num(t90189) * num(G.thin_6072)); })))})); t90185->push(listed({Value(87.0), Value(G.aside5_6069)})); t90185->push(listed({Value(78.0), get(get(G.S36_6058, NM(753), SITE(57715)), NM(1722), SITE(57716))})); t90185->push(listed({Value(21.0), (truthy(({ const Value t90191 = ({ const Value t90190 = call(G.racing_6082, undefined, nullptr, uint32_t(0)); !truthy(t90190) ? t90190 : get(get(G.S36_6058, NM(2359), SITE(57719)), NM(1750), SITE(57720)); }); !truthy(t90191) ? t90191 : Value(!truthy(get(G.stand7_6041, NM(1960), SITE(57721)))); })) ? get(get(G.S36_6058, NM(753), SITE(57717)), NM(1750), SITE(57718)) : Value(0.0))})); t90185->push(listed({Value(22.0), (truthy(call(G.racing_6082, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_6058, NM(753), SITE(57722)), NM(2404), SITE(57723)) : Value(0.0))})); t90185->push(listed({Value(4.0), (truthy(({ const bool t90192 = G.afoot_6070; t90192 ? Value(t90192) : get(G.host3_6039, NM(1320), SITE(57725)); })) ? Value(0.0) : get(G.S36_6058, NM(884), SITE(57724)))})); t90185->push(listed({Value(5.0), get(G.S36_6058, NM(2401), SITE(57726))})); t90185->push(listed({Value(2.0), Value((truthy(get(G.S36_6058, NM(2395), SITE(57727))) ? 1.0 : 0.0))})); t90185->push(listed({Value(12.0), get(get(get(G.S36_6058, NM(1075), SITE(57728)), NM(2197), SITE(57729)), NM(2131), SITE(57730))})); Value{t90185}; }); ({ const Value t90194[] = {Value(function(w6384, "", 1, {}, 2))}; invoke(t90193, NM(21), SITE(57731), t90194, uint32_t(1)); }); });
return undefined;
}
Value w6383(const Call& c) { (void)c;  return Value(f6383()); }
// endTrial 180108
Value f6387(Value stop2_46161) { Globals& G = *now_; 
if (!truthy(G.trial_6087)) {
return undefined;
}
(void)({ const Value t90207[] = {G.trial_6087}; call(global(NM(2406), SITE(57739)), undefined, t90207, uint32_t(1)); });
(void)(G.trial_6087 = Value(0.0));
(void)({ const Value t90208 = G.host3_6039; ({ const Value t90209[] = {TX(1492), made(SHAPE(67), {Value(false)})}; invoke(t90208, NM(2389), SITE(57740), t90209, uint32_t(2)); }); });
(void)({ const Value t90210 = G.host3_6039; ({ const Value t90211[] = {TX(4829), made(SHAPE(1102), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t90210, NM(2389), SITE(57741), t90211, uint32_t(2)); }); });
if (truthy(stop2_46161)) {
(void)({ const Value t90212 = G.host3_6039; ({ const Value t90213[] = {TX(2759), made(SHAPE(67), {Value(false)})}; invoke(t90212, NM(2389), SITE(57742), t90213, uint32_t(2)); }); });
}
return undefined;
}
// function 182223
Value w6424(const Call& c) { Globals& G = *now_; (void)c;     Value b_46302 = c[0]; 
return ({ const Value t90886 = get(b_46302, NM(18), SITE(58442)); ({ const Value t90887[] = {TX(2507), Value(({ Value t90888 = get(get(b_46302, NM(86), SITE(58443)), NM(1065), SITE(58444)); equal(t90888, (truthy(get(G.S36_6058, NM(1849), SITE(58446))) ? TX(4882) : get(G.S36_6058, NM(353), SITE(58445)))); }))}; invoke(t90886, NM(19), SITE(58447), t90887, uint32_t(2)); }); });
}
// __export 2
Value w6465(const Call& c) { Globals& G = *now_; (void)c;     Value target_46447 = c[0]; Value all6_46448 = c[1]; Value name_46449{};
for (Keys t91966(all6_46448); t91966.next();) { name_46449 = t91966.now();
(void)({ const Value t91967[] = {target_46447, name_46449, made(SHAPE(1123), {element(all6_46448, name_46449), Value(true)})}; call(G.__defProp_1, undefined, t91967, uint32_t(3)); });
}
return undefined;
}
// function 938
Value w6612(const Call& c) { (void)c;     Value c2_46865 = c[0]; 
return element(c2_46865, 0.0);
}
// back 2110
Value w6736(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_47243 = c.fn->held_()[0]; const Value TAU87_47238 = c.fn->held_()[1]; const Value U2_47239 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4]; const Value figured_47258 = c.fn->held_()[5]; const Value LEAN0_47248 = c.fn->held_()[6];  Value p_47604 = c[0]; Value S37_47605 = c[1]; Value D10_47606 = c[2]; 
Value x_47607 = get(p_47604, NM(7), SITE(61908)); Value W9_47608 = TX(5520);
(void)({ const Value t94728 = p_47604; ({ const Value t94729[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5521), TX(558), Value(1.4)}; invoke(t94728, NM(84), SITE(61909), t94729, uint32_t(8)); }); });
(void)({ const Value t94730 = p_47604; ({ const Value t94731[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t94732 = p_47604; ({ const Value t94733[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5522), TX(5523), TX(5524)}; invoke(t94732, NM(622), SITE(61910), t94733, uint32_t(7)); }); }), TX(5525), Value(1.6)}; invoke(t94730, NM(84), SITE(61911), t94731, uint32_t(8)); }); });
(void)({ const Value t94734 = x_47607; invoke(t94734, NM(35), SITE(61912), nullptr, uint32_t(0)); });
(void)({ const Value t94735 = x_47607; invoke(t94735, NM(322), SITE(61913), nullptr, uint32_t(0)); });
if (!truthy(get(p_47604, NM(231), SITE(61914)))) {
{ double i_47609 = 0.0;
for (; (i_47609 < 88.0); (i_47609 = (i_47609 + 1.0))) {
{
double y_47610 = ((-86.0) + (i_47609 * 2.0));
(void)({ const Value t94737 = x_47607; invoke(t94737, NM(186), SITE(61915), nullptr, uint32_t(0)); });
(void)({ const Value t94738 = x_47607; ({ const Value t94739[] = {Value((-180.0)), Value(y_47610)}; invoke(t94738, NM(193), SITE(61916), t94739, uint32_t(2)); }); });
(void)({ const Value t94740 = x_47607; ({ const Value t94741[] = {Value((-70.0)), Value((y_47610 + (std::sin((i_47609 * 1.7)) * 3.0))), Value(50.0), Value((y_47610 - (std::cos((i_47609 * 2.3)) * 3.0))), Value(180.0), Value((y_47610 + (std::sin(i_47609) * 1.5)))}; invoke(t94740, NM(249), SITE(61917), t94741, uint32_t(6)); }); });
(void)({ const double t94742 = 0.8; set(x_47607, NM(189), Value(t94742), SITE(61918)); t94742; });
(void)({ const Value t94743 = (truthy(Jmod(i_47609, 3.0)) ? TX(5526) : TX(5527)); set(x_47607, NM(185), t94743, SITE(61919)); t94743; });
(void)({ const Value t94744 = x_47607; invoke(t94744, NM(190), SITE(61920), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t94745 = x_47607; invoke(t94745, NM(40), SITE(61921), nullptr, uint32_t(0)); });
for (Walk t94746(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t94746.next();) { const Value t94747 = listOf(t94746.now()); Value m3_47611 = element(t94747, 0.0); Value r_47612 = element(t94747, 1.0);
{
double y_47613 = (less(m3_47611, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t94748 = p_47604; ({ const Value t94749[] = {m3_47611, Value(y_47613), r_47612, TX(5276)}; invoke(t94748, NM(267), SITE(61922), t94749, uint32_t(4)); }); });
(void)({ const Value t94750 = p_47604; ({ const Value t94751[] = {m3_47611, Value(y_47613), Value((num(r_47612) - 1.4)), Value(2.6), ({ const Value t94752 = p_47604; ({ const Value t94753[] = {m3_47611, Value(y_47613), r_47612}; invoke(t94752, NM(605), SITE(61923), t94753, uint32_t(3)); }); })}; invoke(t94750, NM(48), SITE(61924), t94751, uint32_t(5)); }); });
(void)({ const Value t94754 = p_47604; ({ const Value t94755[] = {m3_47611, Value(y_47613), Value((num(r_47612) - 4.0)), TX(5528), TX(5276)}; invoke(t94754, NM(841), SITE(61925), t94755, uint32_t(5)); }); });
}
}
(void)({ const Value t94756 = p_47604; ({ const Value t94757[] = {S37_47605, Value(64.0), made(SHAPE(1165), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_47608, W9_47608, TX(5278)}), TX(5279)})}; invoke(t94756, NM(2585), SITE(61926), t94757, uint32_t(3)); }); });
(void)({ const Value t94758 = p_47604; ({ const Value t94759[] = {S37_47605, get(S37_47605, NM(24), SITE(61927)), get(S37_47605, NM(256), SITE(61928)), Value(64.6), Value(2.4), TX(5279)}; invoke(t94758, NM(1050), SITE(61929), t94759, uint32_t(6)); }); });
(void)({ const Value t94760 = p_47604; ({ const Value t94761[] = {S37_47605, Value(46.6), Value(10.6), W9_47608, made(SHAPE(1166), {TALL9_47243, TX(5280)})}; invoke(t94760, NM(2586), SITE(61930), t94761, uint32_t(5)); }); });
(void)({ const Value t94762 = p_47604; ({ const Value t94763[] = {add(TX(5529), get(S37_47605, NM(2587), SITE(61931))), Value((-110.0)), Value(57.0), Value(7.0), TX(5282), made(SHAPE(1169), {Value(52.0)})}; invoke(t94762, NM(118), SITE(61932), t94763, uint32_t(6)); }); });
(void)({ const Value t94764 = p_47604; ({ const Value t94765[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5521)}; invoke(t94764, NM(267), SITE(61933), t94765, uint32_t(4)); }); });
(void)({ const Value t94766 = p_47604; ({ const Value t94767[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_47608}; invoke(t94766, NM(48), SITE(61934), t94767, uint32_t(5)); }); });
{ double i_47614 = 0.0;
for (; (i_47614 < 60.0); (i_47614 = (i_47614 + 1.0))) {
{
double a2_47615 = ((i_47614 * num(TAU87_47238)) / 60.0); double c2_47616 = std::cos(a2_47615); double s2_47617 = std::sin(a2_47615); bool h4_47618 = (Jmod(i_47614, 5.0) == 0.0);
(void)({ const Value t94769 = p_47604; ({ const Value t94770[] = {W9_47608, Value((h4_47618 ? 1.6 : 0.8)), Value(((-110.0) + (c2_47616 * 32.0))), Value((2.0 + (s2_47617 * 32.0))), Value(((-110.0) + (c2_47616 * (h4_47618 ? 26.5 : 29.0)))), Value((2.0 + (s2_47617 * (h4_47618 ? 26.5 : 29.0))))}; invoke(t94769, NM(49), SITE(61935), t94770, uint32_t(6)); }); });
}
} }
(void)f6693(p_47604, 26.0, 2.0, 60.0, f6682(D10_47606, TOP13_47250, bodyOf3_47240), undefined, figured_47258, LEAN0_47248, U2_47239);
(void)({ const Value t94771 = p_47604; ({ const Value t94772[] = {get(U2_47239, NM(153), SITE(61936)), Value(26.0), Value((-16.0)), Value(7.4), TX(5282)}; invoke(t94771, NM(118), SITE(61937), t94772, uint32_t(5)); }); });
for (Walk t94773(get(self, NM(1194), SITE(61938))); t94773.next();) { const Value t94774 = listOf(t94773.now()); Value X_47619 = element(t94774, 0.0); Value y_47620 = element(t94774, 1.0); Value n3_47621 = element(t94774, 2.0);
{
(void)({ const Value t94775 = p_47604; ({ const Value t94776[] = {X_47619, y_47620, Value(21.5), TX(5276)}; invoke(t94775, NM(267), SITE(61939), t94776, uint32_t(4)); }); });
(void)({ const Value t94777 = p_47604; ({ const Value t94778[] = {X_47619, y_47620, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1167), {Value(4.0), n3_47621, TX(5530), Value(1.6), W9_47608, Value(7.2), Value(0.5), (equal(n3_47621, TX(5240)) ? TX(5279) : null)})}; invoke(t94777, NM(102), SITE(61940), t94778, uint32_t(6)); }); });
}
}
return undefined;
}
// back 2604
Value w6777(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1];  Value p_47894 = c[0]; Value S37_47895 = c[1]; Value D10_47896 = c[2]; 
Value I2_47897 = TX(5268); Value st4_47898 = made(SHAPE(1139), {Value(0.6), Value(0.15), Value(0.9)}); const Value t95442 = listOf(get(self, NM(927), SITE(62335))); Value X_47899 = element(t95442, 0.0); Value Y_47900 = element(t95442, 1.0); Value w_47901 = element(t95442, 2.0); Value h4_47902 = element(t95442, 3.0);
(void)({ const Value t95443 = p_47894; ({ const Value t95444[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t95445 = p_47894; ({ const Value t95446[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5653), TX(5654), TX(5393)}; invoke(t95445, NM(622), SITE(62336), t95446, uint32_t(7)); }); }), TX(5293), Value(1.4)}; invoke(t95443, NM(312), SITE(62337), t95444, uint32_t(5)); }); });
(void)({ const Value t95447 = p_47894; ({ const Value t95448[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t95449 = p_47894; ({ const Value t95450[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5655), TX(5656), TX(5657)}; invoke(t95449, NM(622), SITE(62338), t95450, uint32_t(7)); }); }), TX(5266), Value(1.2)}; invoke(t95447, NM(312), SITE(62339), t95448, uint32_t(5)); }); });
for (Walk t95451(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(129), SITE(62340))})); t95451.next();) { const Value t95452 = listOf(t95451.now()); Value x_47906 = element(t95452, 0.0); Value y_47907 = element(t95452, 1.0); Value r4_47908 = element(t95452, 2.0);
{
(void)({ const Value t95453 = p_47894; ({ const Value t95454[] = {x_47906, y_47907, add(r4_47908, Value(3.4)), TX(5658)}; invoke(t95453, NM(267), SITE(62341), t95454, uint32_t(4)); }); });
(void)({ const Value t95455 = p_47894; ({ const Value t95456[] = {x_47906, y_47907, add(r4_47908, Value(2.0)), ({ const Value t95457 = p_47894; ({ const Value t95458[] = {x_47906, y_47907, add(r4_47908, Value(2.0))}; invoke(t95457, NM(1760), SITE(62342), t95458, uint32_t(3)); }); })}; invoke(t95455, NM(267), SITE(62343), t95456, uint32_t(4)); }); });
(void)({ const Value t95459 = p_47894; ({ const Value t95460[] = {x_47906, y_47907, r4_47908, TX(5659), TX(5660)}; invoke(t95459, NM(841), SITE(62344), t95460, uint32_t(5)); }); });
}
}
(void)({ const Value t95461 = p_47894; ({ const Value t95462[] = {S37_47895, get(S37_47895, NM(24), SITE(62345)), get(S37_47895, NM(256), SITE(62346)), Value(63.0), Value(5.0), TX(5661)}; invoke(t95461, NM(1050), SITE(62347), t95462, uint32_t(6)); }); });
(void)({ const Value t95463 = p_47894; ({ const Value t95464[] = {S37_47895, Value(65.0), made(SHAPE(1165), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_47897, I2_47897, I2_47897}), TX(5662)})}; invoke(t95463, NM(2585), SITE(62348), t95464, uint32_t(3)); }); });
(void)({ const Value t95465 = p_47894; ({ const Value t95466[] = {S37_47895, Value(45.0), Value(11.4), I2_47897, made(SHAPE(1166), {st4_47898, TX(5663)})}; invoke(t95465, NM(2586), SITE(62349), t95466, uint32_t(5)); }); });
(void)({ const Value t95467 = p_47894; ({ const Value t95468[] = {TX(5212), Value((-76.0)), Value(14.0), Value(6.6), TX(5664), made(SHAPE(1169), {Value(34.0)})}; invoke(t95467, NM(118), SITE(62350), t95468, uint32_t(6)); }); });
(void)({ const Value t95469 = p_47894; ({ const Value t95470[] = {add(TX(5283), get(S37_47895, NM(2587), SITE(62351))), Value((-76.0)), Value(22.6), Value(6.0), TX(5664), made(SHAPE(1169), {Value(34.0)})}; invoke(t95469, NM(118), SITE(62352), t95470, uint32_t(6)); }); });
const Value t95471 = listOf(get(self, NM(129), SITE(62353))); Value a2_47903 = element(t95471, 0.0); Value b_47904 = element(t95471, 1.0); Value r_47905 = element(t95471, 2.0);
(void)({ const Value t95472[] = {p_47894, a2_47903, b_47904, r_47905, Value(280.0), made(SHAPE(1193), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_47898, I2_47897, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_47258, undefined, t95472, uint32_t(6)); });
(void)({ const Value t95473 = p_47894; ({ const Value t95474[] = {get(U2_47239, NM(153), SITE(62354)), a2_47903, add(b_47904, Value(27.0)), Value(6.6), TX(5664), made(SHAPE(1169), {Value(34.0)})}; invoke(t95473, NM(118), SITE(62355), t95474, uint32_t(6)); }); });
(void)({ const Value t95475 = p_47894; ({ const Value t95476[] = {Value(((num(X_47899) - (num(w_47901) / 2.0)) - 3.0)), Value(((num(Y_47900) - (num(h4_47902) / 2.0)) - 3.0)), add(w_47901, Value(6.0)), add(h4_47902, Value(6.0)), Value(5.0), TX(5268), TX(5293)}; invoke(t95475, NM(84), SITE(62356), t95476, uint32_t(7)); }); });
(void)({ const Value t95477 = p_47894; ({ const Value t95478[] = {Value((num(X_47899) - (num(w_47901) / 2.0))), Value((num(Y_47900) - (num(h4_47902) / 2.0))), w_47901, h4_47902, Value(3.0), TX(5665), TX(5666)}; invoke(t95477, NM(84), SITE(62357), t95478, uint32_t(7)); }); });
return undefined;
}
// back 2826
Value w6795(const Call& c) { (void)c; Value self = c.self;  const Value U2_47239 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value SANS3_47242 = c.fn->held_()[2];  Value p_48047 = c[0]; Value S37_48048 = c[1]; Value D10_48049 = c[2]; 
Value Y_48050 = TX(5707); Value A3_48051 = TX(5708); Value W9_48052 = TX(2578);
(void)({ const Value t95786 = p_48047; ({ const Value t95787[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t95788 = p_48047; ({ const Value t95789[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5442), TX(5709), TX(5710)}; invoke(t95788, NM(622), SITE(62532), t95789, uint32_t(7)); }); }), TX(5343), Value(1.2)}; invoke(t95786, NM(84), SITE(62533), t95787, uint32_t(8)); }); });
for (Walk t95790(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t95790.next();) { const Value t95791 = listOf(t95790.now()); Value a2_48059 = element(t95791, 0.0); Value b_48060 = element(t95791, 1.0);
(void)({ const Value t95792 = p_48047; ({ const Value t95793[] = {a2_48059, b_48060, Value(3.8), add(a2_48059, b_48060)}; invoke(t95792, NM(2596), SITE(62534), t95793, uint32_t(4)); }); });
}
(void)({ const Value t95794 = p_48047; ({ const Value t95795[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t95796 = p_48047; ({ const Value t95797[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5711), TX(5393)}; invoke(t95796, NM(622), SITE(62535), t95797, uint32_t(6)); }); })}; invoke(t95794, NM(267), SITE(62536), t95795, uint32_t(4)); }); });
(void)({ const Value t95798 = p_48047; ({ const Value t95799[] = {Value(76.0), Value(2.0), Value(91.0), TX(5352)}; invoke(t95798, NM(267), SITE(62537), t95799, uint32_t(4)); }); });
(void)({ const Value t95800 = p_48047; ({ const Value t95801[] = {Value(76.0), Value(2.0), Value(88.0), TX(5268), TX(5639)}; invoke(t95800, NM(841), SITE(62538), t95801, uint32_t(5)); }); });
(void)({ const Value t95802 = p_48047; ({ const Value t95803[] = {S37_48048, get(S37_48048, NM(24), SITE(62539)), get(S37_48048, NM(256), SITE(62540)), Value(84.0), Value(5.0), TX(5712)}; invoke(t95802, NM(1050), SITE(62541), t95803, uint32_t(6)); }); });
(void)({ const Value t95804 = p_48047; ({ const Value t95805[] = {S37_48048, Value(84.0), made(SHAPE(1192), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_48050, Y_48050, TX(5713)}), Value(5.0), TX(5543)})}; invoke(t95804, NM(2585), SITE(62542), t95805, uint32_t(3)); }); });
(void)({ const Value t95806 = p_48047; ({ const Value t95807[] = {S37_48048, Value(60.0), Value(17.0), Y_48050, made(SHAPE(1166), {made(SHAPE(1139), {Value(0.56), Value(0.14), Value(1.0)}), TX(5641)})}; invoke(t95806, NM(2586), SITE(62543), t95807, uint32_t(5)); }); });
(void)({ const Value t95808 = p_48047; ({ const Value t95809[] = {add(TX(5332), get(S37_48048, NM(2587), SITE(62544))), Value(76.0), Value((-26.0)), Value(7.0), TX(5714), made(SHAPE(1169), {Value(54.0)})}; invoke(t95808, NM(118), SITE(62545), t95809, uint32_t(6)); }); });
(void)({ const Value t95810 = p_48047; ({ const Value t95811[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5715), TX(5716), Value(1.0)}; invoke(t95810, NM(304), SITE(62546), t95811, uint32_t(8)); }); });
if (!truthy(get(p_48047, NM(2183), SITE(62547)))) {
(void)({ const Value t95812 = p_48047; ({ const Value t95813[] = {get(U2_47239, NM(153), SITE(62548)), Value(100.0), Value(62.0), Value(6.4), TX(5717), made(SHAPE(144), {Value(5.0)})}; invoke(t95812, NM(118), SITE(62549), t95813, uint32_t(6)); }); });
}
(void)({ const Value t95814 = p_48047; ({ const Value t95815[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t95816 = p_48047; ({ const Value t95817[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5711), TX(5393)}; invoke(t95816, NM(622), SITE(62550), t95817, uint32_t(6)); }); })}; invoke(t95814, NM(267), SITE(62551), t95815, uint32_t(4)); }); });
(void)({ const Value t95818 = p_48047; ({ const Value t95819[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5352)}; invoke(t95818, NM(267), SITE(62552), t95819, uint32_t(4)); }); });
(void)({ const Value t95820 = p_48047; ({ const Value t95821[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5268), TX(5639)}; invoke(t95820, NM(841), SITE(62553), t95821, uint32_t(5)); }); });
{ double k_48061 = 0.0;
for (; (k_48061 <= 20.0); (k_48061 = (k_48061 + 1.0))) {
{
Value w_48062 = ({ const Value t95823[] = {Value(((-60.0) + (12.0 * k_48061)))}; call(clk2_47228, undefined, t95823, uint32_t(1)); }); double c2_48063 = std::cos(num(w_48062)); double s2_48064 = std::sin(num(w_48062)); bool b_48065 = (Jmod(k_48061, 5.0) == 0.0);
(void)({ const Value t95824 = p_48047; ({ const Value t95825[] = {((k_48061 > 13.0) ? TX(5712) : A3_48051), Value((b_48065 ? 2.8 : 1.2)), Value(((-120.0) + (c2_48063 * 49.0))), Value(((-30.0) + (s2_48064 * 49.0))), Value(((-120.0) + (c2_48063 * (b_48065 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_48064 * (b_48065 ? 40.0 : 44.0))))}; invoke(t95824, NM(49), SITE(62554), t95825, uint32_t(6)); }); });
if (b_48065) {
(void)({ const Value t95826 = p_48047; ({ const Value t95827[] = {({ Value t95828 = listed({TX(10), TX(5718), TX(4681), TX(5719), TX(5720)}); element(t95828, (k_48061 / 5.0)); }), Value(((-120.0) + (c2_48063 * 29.0))), Value(((-30.0) + (s2_48064 * 29.0))), Value(11.0), A3_48051, ({ Obj* t95829 = object(2); copyInto(t95829, SANS3_47242); t95829->put(NM(2435), Value(20.0)); Value{t95829}; })}; invoke(t95826, NM(2584), SITE(62555), t95827, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95830 = p_48047; ({ const Value t95831[] = {TX(3120), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5721)}; invoke(t95830, NM(118), SITE(62556), t95831, uint32_t(5)); }); });
for (Walk t95832(listed({listed({Value((-150.0)), Value(5.0), TX(5243)}), listed({Value((-92.0)), Value(5.0), TX(5722)})})); t95832.next();) { const Value t95833 = listOf(t95832.now()); Value x_48066 = element(t95833, 0.0); Value n3_48067 = element(t95833, 1.0); Value l_48068 = element(t95833, 2.0);
{
(void)({ const Value t95834 = p_48047; ({ const Value t95835[] = {x_48066, Value(62.0), Value(27.0), ({ const Value t95836 = p_48047; ({ const Value t95837[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5711), TX(5393)}; invoke(t95836, NM(622), SITE(62557), t95837, uint32_t(6)); }); })}; invoke(t95834, NM(267), SITE(62558), t95835, uint32_t(4)); }); });
(void)({ const Value t95838 = p_48047; ({ const Value t95839[] = {x_48066, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1196), {n3_48067, l_48068, W9_48052, TX(5293), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t95838, NM(102), SITE(62559), t95839, uint32_t(6)); }); });
}
}
(void)({ const Value t95840 = p_48047; ({ const Value t95841[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5715), TX(5716), Value(1.0)}; invoke(t95840, NM(84), SITE(62560), t95841, uint32_t(8)); }); });
(void)f6796(TX(5723), Value((-44.0)), Value((-42.0)), 38.0, p_48047);
for (Walk t95842(get(self, NM(198), SITE(62561))); t95842.next();) { const Value t95843 = listOf(t95842.now()); Value x_48069 = element(t95843, 0.0); Value y_48070 = element(t95843, 1.0); Value s2_48071 = element(t95843, 3.0);
(void)f6796(s2_48071, x_48069, add(y_48070, Value(15.4)), 38.0, p_48047);
}
(void)({ const Value t95844 = p_48047; ({ const Value t95845[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5715), TX(5716), Value(1.0)}; invoke(t95844, NM(84), SITE(62562), t95845, uint32_t(8)); }); });
return undefined;
}
// X 5469
Value w7005(const Call& c) { (void)c;     Value f3_49308 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_49308))));
}
// function 6387
Value w7098(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49750 = c.fn->held_()[0]; const Value S37_49748 = c.fn->held_()[1]; const Value p_49747 = c.fn->held_()[2];  Value i_49751 = c[0]; Value f3_49752 = c[1]; 
if (truthy(({ const Value t100156 = v_49750; ({ const Value t100157[] = {Value((num(f3_49752) * num(get(S37_49748, NM(256), SITE(65280)))))}; invoke(t100156, NM(231), SITE(65281), t100157, uint32_t(1)); }); }))) {
(void)({ const Value t100158 = self; ({ const Value t100159[] = {p_49747, f3_49752, (({ double t100160 = (num(f3_49752) * num(get(S37_49748, NM(256), SITE(65282)))); less(Value(t100160), get(S37_49748, NM(24), SITE(65283)), 3); }) ? TX(6338) : TX(6339))}; invoke(t100158, NM(1641), SITE(65284), t100159, uint32_t(3)); }); });
}
return undefined;
}
// cog 6831
Value w7145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49926 = c[0]; Value gear_49927 = c[1]; Value X_49928 = c[2]; Value y_49929 = c[3]; Value c2_49930 = c[4]; Value r_49931 = c[5]; 
(void)({ const Value t100744 = TX(6420); set(x_49926, NM(27), t100744, SITE(65689)); t100744; });
(void)({ const Value t100745 = x_49926; invoke(t100745, NM(186), SITE(65690), nullptr, uint32_t(0)); });
(void)({ const Value t100746 = x_49926; ({ const Value t100747[] = {X_49928, y_49929, r_49931, Value(0.0), Value(G.TAU2_127)}; invoke(t100746, NM(202), SITE(65691), t100747, uint32_t(5)); }); });
(void)({ const Value t100748 = x_49926; invoke(t100748, NM(188), SITE(65692), nullptr, uint32_t(0)); });
(void)({ Value t100750 = add(y_49929, Value(7.3)); f4(x_49926, gear_49927, X_49928, t100750, ({ const Value t100749[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t100749, uint32_t(2)); }), c2_49930, TX(11)); });
return undefined;
}
// fits3 7233
double f7177(Value s3_50188, Value x_50178, double room8_50185) { Globals& G = *now_; 
(void)({ const Value t101346 = ({ const Value t101345[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t101345, uint32_t(2)); }); set(x_50178, NM(26), t101346, SITE(66427)); t101346; });
return Jmin(13.0, ((13.0 * room8_50185) / num(get(({ const Value t101347 = x_50178; ({ const Value t101348[] = {s3_50188}; invoke(t101347, NM(28), SITE(66428), t101348, uint32_t(1)); }); }), NM(29), SITE(66429)))));
}
// kitOf2 9872
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value w_51590 = c[0]; Value t_51591 = c[1]; 
Value id_51592 = get(get(w_51590, NM(79), SITE(69004)), NM(50), SITE(69005)); bool big4_51593 = less(get(({ const Value t104342 = w_51590; ({ const Value t104343[] = {get(t_51591, NM(78), SITE(69006))}; invoke(t104342, NM(154), SITE(69007), t104343, uint32_t(1)); }); }), NM(539), SITE(69008)), Value(0.5), 1); Value k_51594 = (equal(id_51592, TX(164)) ? get(G.KITS2_380, NM(1351), SITE(69009)) : ((equal(id_51592, TX(35)) || equal(id_51592, TX(34))) ? get(G.KITS2_380, NM(2511), SITE(69010)) : (equal(id_51592, TX(97)) ? get(G.KITS2_380, NM(1352), SITE(69011)) : (equal(id_51592, TX(80)) ? get(G.KITS2_380, NM(310), SITE(69012)) : ((!big4_51593 && less(({ const Value t104344[] = {get(w_51590, NM(144), SITE(69016)), Value(1240.0), Value(double(i32(num(get(t_51591, NM(78), SITE(69017)))) | i32(0.0)))}; call(G.hash_260, undefined, t104344, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_380, NM(310), SITE(69013)) : (equal(id_51592, TX(43)) ? get(G.KITS2_380, NM(1706), SITE(69014)) : get(G.KITS2_380, NM(2721), SITE(69015))))))));
return ({ Obj* t104345 = object(5); copyInto(t104345, k_51594); t104345->put(NM(247), (truthy(({ const Value t104346[] = {t_51591}; call(G.warm_323, undefined, t104346, uint32_t(1)); })) ? G.WARMLIGHT_378 : G.COOLLIGHT_379)); t104345->put(NM(1494), Value(((({ Value t104347 = get(t_51591, NM(76), SITE(69018)); (num(t104347) - num(get(t_51591, NM(78), SITE(69019)))); }) > 300.0) ? 120.0 : 0.0))); t104345->put(NM(120), Value((less(({ const Value t104348[] = {get(w_51590, NM(144), SITE(69020)), Value(1241.0), Value(double(i32(num(get(t_51591, NM(78), SITE(69021)))) | i32(0.0)))}; call(G.hash_260, undefined, t104348, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t104345->put(NM(34), Value(big4_51593)); Value{t104345}; });
}
// function 10018
Value w7504(const Call& c) { (void)c;     Value i_51642 = c[0]; 
return Value(equal(get(i_51642, NM(57), SITE(69100)), TX(79)));
}
// function 12020
Value w7594(const Call& c) { (void)c;   const Value b_51969 = c.fn->held_()[0];  Value q2_51979 = c[0]; 
return ({ Value t104892 = get(b_51969, NM(78), SITE(69442)); add(t104892, Value((num(q2_51979) * num(get(b_51969, NM(376), SITE(69443)))))); });
}
// ground2 12713
Value w7646(const Call& c) { (void)c;     Value K_52307 = c[0]; Value X_52308 = c[1]; 
Value h4_52309 = Value(array());
{ double e_52310 = 0.0;
for (; (e_52310 < 7.0); (e_52310 = (e_52310 + 1.0))) {
(void)({ const Value t105752 = h4_52309; ({ const Value t105753[] = {({ const Value t105754 = get(K_52307, NM(79), SITE(70046)); ({ const Value t105755[] = {Value(({ double t105756 = (num(X_52308) - 27.0); (t105756 + (e_52310 * 9.0)); })), Value(53.0)}; invoke(t105754, NM(54), SITE(70047), t105755, uint32_t(2)); }); })}; invoke(t105752, NM(2), SITE(70048), t105753, uint32_t(1)); }); });
} }
return Value(function(w7647, "", 1, {X_52308, K_52307, h4_52309}, 2));
}
// draw 13131
Value w7684(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52529 = c[0]; Value r_52530 = c[1]; Value s2_52531 = c[2]; 
(void)({ const Value t106242 = P16_52529; ({ const Value t106243[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_568}; invoke(t106242, NM(84), SITE(70355), t106243, uint32_t(5)); }); });
(void)({ const Value t106244 = P16_52529; ({ const Value t106245[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t106244, NM(84), SITE(70356), t106245, uint32_t(5)); }); });
(void)({ const Value t106246 = P16_52529; ({ const Value t106247[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t106248 = P16_52529; ({ const Value t106249[] = {G.COPPER_571}; invoke(t106248, NM(284), SITE(70357), t106249, uint32_t(1)); }); })}; invoke(t106246, NM(280), SITE(70358), t106247, uint32_t(2)); }); });
(void)({ const Value t106250[] = {P16_52529, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_52531, Value(0.3)}; call(G.win_576, undefined, t106250, uint32_t(9)); });
(void)({ const Value t106251[] = {P16_52529, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_52531, Value(1.0)), Value(0.3)}; call(G.win_576, undefined, t106251, uint32_t(9)); });
(void)({ const Value t106252 = P16_52529; ({ const Value t106253[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_568}; invoke(t106252, NM(84), SITE(70359), t106253, uint32_t(5)); }); });
(void)({ const Value t106254[] = {P16_52529, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_52531, Value(2.0)), Value(0.3)}; call(G.win_576, undefined, t106254, uint32_t(9)); });
(void)({ const Value t106255 = P16_52529; ({ const Value t106256[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t106255, NM(84), SITE(70360), t106256, uint32_t(5)); }); });
Value l_52532 = Value(array());
{ double e_52533 = 0.0;
for (; (e_52533 <= 12.0); (e_52533 = (e_52533 + 1.0))) {
{
double t_52534 = (M_PI * (1.0 - (e_52533 / 12.0)));
(void)({ const Value t106258 = l_52532; ({ const Value t106259[] = {listed({Value((23.0 + (11.0 * std::cos(t_52534)))), Value((29.6 + (13.0 * std::sin(t_52534))))})}; invoke(t106258, NM(2), SITE(70361), t106259, uint32_t(1)); }); });
}
} }
(void)({ const Value t106260 = P16_52529; ({ const Value t106261[] = {l_52532, ({ const Value t106262 = P16_52529; ({ const Value t106263[] = {G.COPPER_571}; invoke(t106262, NM(284), SITE(70362), t106263, uint32_t(1)); }); })}; invoke(t106260, NM(280), SITE(70363), t106261, uint32_t(2)); }); });
for (Walk t106264(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t106264.next();) { Value a2_52535 = t106264.now();
(void)({ const Value t106265 = P16_52529; ({ const Value t106266[] = {listed({listed({listed({Value((23.0 + (num(a2_52535) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_52535) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t106265, NM(281), SITE(70364), t106266, uint32_t(3)); }); });
}
(void)({ const Value t106267 = P16_52529; ({ const Value t106268[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_568}; invoke(t106267, NM(84), SITE(70365), t106268, uint32_t(5)); }); });
(void)({ const Value t106269[] = {P16_52529, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_52531, Value(0.4)}; call(G.win_576, undefined, t106269, uint32_t(9)); });
(void)({ const Value t106270[] = {P16_52529, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_571, Value(0.3)}; call(G.tri_575, undefined, t106270, uint32_t(7)); });
(void)({ const Value t106271[] = {P16_52529, Value(23.0), Value(51.0)}; call(G.cross_577, undefined, t106271, uint32_t(3)); });
(void)({ const Value t106272 = P16_52529; ({ const Value t106273[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_568}; invoke(t106272, NM(84), SITE(70366), t106273, uint32_t(5)); }); });
(void)({ const Value t106274 = P16_52529; ({ const Value t106275[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_568}; invoke(t106274, NM(280), SITE(70367), t106275, uint32_t(2)); }); });
for (Walk t106276(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t106276.next();) { Value a2_52536 = t106276.now();
(void)({ const Value t106277 = P16_52529; ({ const Value t106278[] = {a2_52536, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t106277, NM(84), SITE(70368), t106278, uint32_t(5)); }); });
}
(void)({ const Value t106279 = P16_52529; ({ const Value t106280[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106279, NM(84), SITE(70369), t106280, uint32_t(5)); }); });
(void)({ const Value t106281[] = {P16_52529, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_52531, Value(3.0)), Value(0.3)}; call(G.win_576, undefined, t106281, uint32_t(9)); });
return undefined;
}
// function 13279
Value w7695(const Call& c) { (void)c;   const Value l_52589 = c.fn->held_()[0]; const double at15_52590 = num(c.fn->held_()[1]);  Value __52594 = c[0]; Value e_52595 = c[1]; 
return element(l_52589, ({ Value t106453 = add(Value(at15_52590), e_52595); Jmod(num(t106453), num(lengthOf(l_52589, SITE(70453)))); }));
}
// function 13279
Value w7697(const Call& c) { (void)c;   const Value used_52583 = c.fn->held_()[0];  Value a2_52597 = c[0]; Value b_52598 = c[1]; 
return (({ Value t106456 = f7696(b_52598, used_52583); less(t106456, f7696(a2_52597, used_52583), 0); }) ? b_52598 : a2_52597);
}
// function 13557
Value w7720(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_52696 = c.fn->held_()[0];  Value K_52697 = c[0]; Value n3_52698 = c[1]; Value z_52699 = c[2]; Value i0_52700 = c[3]; Value N8_52701 = c[4]; Value x02_52702 = c[5]; Value dx_52703 = c[6]; Value SP_52704 = c[7]; Value Y_52705 = c[8]; 
(void)({ const Value t106699[] = {K_52697, n3_52698, z_52699, i0_52700, N8_52701, x02_52702, dx_52703, SP_52704, Y_52705}; call(first3_52696, undefined, t106699, uint32_t(9)); });
Value A3_52706 = ({ Value t106700 = get(K_52697, NM(405), SITE(70623)); element(t106700, get(K_52697, NM(406), SITE(70624))); }); Value B13_52707 = ({ Value t106701 = get(K_52697, NM(405), SITE(70625)); element(t106701, get(K_52697, NM(408), SITE(70626))); });
if (!truthy(({ const Value t106704 = ({ const Value t106703 = ({ const Value t106702 = get(A3_52706, NM(2730), SITE(70627)); truthy(t106702) ? t106702 : get(B13_52707, NM(2730), SITE(70628)); }); truthy(t106703) ? t106703 : get(A3_52706, NM(2731), SITE(70629)); }); truthy(t106704) ? t106704 : get(B13_52707, NM(2731), SITE(70630)); }))) {
return undefined;
}
Value q2_52708 = Value(function(w7721, "q2", 1, {}, 2));
if (truthy(({ const Value t106705 = get(A3_52706, NM(2731), SITE(70631)); truthy(t106705) ? t106705 : get(B13_52707, NM(2731), SITE(70632)); }))) {
{
if ((equal(z_52699, Value(480.0)) || equal(z_52699, Value(260.0)))) {
(void)f174(K_52697, made(SHAPE(1295), {Value((equal(z_52699, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7722, "sure", 1, {K_52697, z_52699}, 2)), add(Value(90.0), z_52699), Value(112.0), Value(true), Value(function(w7723, "has", 1, {}, 2)), G.blocks_608}));
}
if ((!truthy(get(A3_52706, NM(2730), SITE(70633))) && !truthy(get(B13_52707, NM(2730), SITE(70634))))) {
return undefined;
}
}
}
if ((equal(z_52699, Value(900.0)) || equal(z_52699, Value(480.0)))) {
(void)f174(K_52697, made(SHAPE(1295), {Value((equal(z_52699, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7724, "sure", 1, {K_52697, z_52699}, 2)), add(Value(90.0), z_52699), Value(112.0), Value(true), q2_52708, G.blocks_608}));
}
if (equal(z_52699, Value(150.0))) {
(void)f174(K_52697, made(SHAPE(454), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_52708, G.oldfront_607}));
}
if (equal(z_52699, Value(53.0))) {
(void)f174(K_52697, made(SHAPE(1296), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_52708, G.promenade_609}));
}
return undefined;
}
// dogsled 15939
Value w7961(const Call& c) { Globals& G = *now_; (void)c;     Value K_53971 = c[0]; Value q2_53972 = c[1]; Value T5_53973 = c[2]; 
Value a2_53974 = ({ const Value t110246[] = {K_53971, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t110247 = T5_53973; ({ const Value t110248[] = {Value(1.0)}; invoke(t110247, NM(165), SITE(73039), t110248, uint32_t(1)); }); })) * 2.0))}; call(G.loop_705, undefined, t110246, uint32_t(5)); }); const Value t110249 = K_53971; needObject(t110249); Value c2_53975 = get(t110249, NM(167), SITE(73040)); const Value t110250 = T5_53973; needObject(t110250); Value m3_53976 = get(t110250, NM(270), SITE(73041)); Value d_53977 = get(a2_53974, NM(152), SITE(73042));
{ double j_53980 = 0.0;
for (; (j_53980 < 6.0); (j_53980 = (j_53980 + 1.0))) {
(void)({ const Value t110252 = K_53971; ({ const Value t110253[] = {TX(858), ({ Value t110256 = ({ Value t110254 = get(q2_53972, NM(78), SITE(73043)); add(t110254, get(a2_53974, NM(7), SITE(73044))); }); add(t110256, Value((num(d_53977) * ({ double t110255 = (2.4 + (double(i32(j_53980) >> (u32(1.0) & 31)) * 1.5)); (t110255 + (double(i32(j_53980) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t110257 = get(q2_53972, NM(146), SITE(73045)); (num(t110257) - (double(i32(j_53980) & i32(1.0)) * 0.5)); })), made(SHAPE(427), {d_53977, Value(({ double t110258 = (num(get(a2_53974, NM(120), SITE(73046))) * 4.0); (t110258 + j_53980); })), (truthy(double(i32(j_53980) & i32(1.0))) ? TX(6704) : TX(6705)), Value((num(get(K_53971, NM(161), SITE(73047))) * 6.0))})}; invoke(t110252, NM(1090), SITE(73048), t110253, uint32_t(4)); }); });
} }
const Value t110262 = listOf(({ const Value t110259 = T5_53973; ({ const Value t110260[] = {({ Value t110261 = get(q2_53972, NM(78), SITE(73049)); add(t110261, get(a2_53974, NM(7), SITE(73050))); })}; invoke(t110259, NM(54), SITE(73051), t110260, uint32_t(1)); }); })); Value x_53978 = element(t110262, 0.0); Value y_53979 = element(t110262, 1.0);
(void)({ const Value t110265 = ({ const Value t110263 = T5_53973; ({ const Value t110264[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t110263, NM(188), SITE(73052), t110264, uint32_t(1)); }); }); set(c2_53975, NM(185), t110265, SITE(73053)); t110265; });
(void)({ const double t110266 = Jmax(1.2, (0.1 * num(m3_53976))); set(c2_53975, NM(189), Value(t110266), SITE(73054)); t110266; });
(void)({ const Value t110267 = c2_53975; invoke(t110267, NM(186), SITE(73055), nullptr, uint32_t(0)); });
(void)({ const Value t110268 = c2_53975; ({ const Value t110269[] = {Value((num(x_53978) - ((num(d_53977) * 1.4) * num(m3_53976)))), y_53979}; invoke(t110268, NM(193), SITE(73056), t110269, uint32_t(2)); }); });
(void)({ const Value t110270 = c2_53975; ({ const Value t110271[] = {add(x_53978, Value(((num(d_53977) * 1.0) * num(m3_53976)))), y_53979}; invoke(t110270, NM(192), SITE(73057), t110271, uint32_t(2)); }); });
(void)({ const Value t110272 = c2_53975; ({ const Value t110273[] = {add(x_53978, Value(((num(d_53977) * 1.5) * num(m3_53976)))), Value((num(y_53979) - (0.1 * num(m3_53976)))), add(x_53978, Value(((num(d_53977) * 1.3) * num(m3_53976)))), Value((num(y_53979) - (0.6 * num(m3_53976))))}; invoke(t110272, NM(248), SITE(73058), t110273, uint32_t(4)); }); });
(void)({ const Value t110274 = c2_53975; ({ const Value t110275[] = {Value((num(x_53978) - ((num(d_53977) * 1.0) * num(m3_53976)))), Value((num(y_53979) - (0.4 * num(m3_53976))))}; invoke(t110274, NM(192), SITE(73059), t110275, uint32_t(2)); }); });
(void)({ const Value t110276 = c2_53975; ({ const Value t110277[] = {Value((num(x_53978) - ((num(d_53977) * 1.0) * num(m3_53976)))), y_53979}; invoke(t110276, NM(193), SITE(73060), t110277, uint32_t(2)); }); });
(void)({ const Value t110278 = c2_53975; ({ const Value t110279[] = {Value((num(x_53978) - ((num(d_53977) * 1.2) * num(m3_53976)))), Value((num(y_53979) - (1.1 * num(m3_53976))))}; invoke(t110278, NM(192), SITE(73061), t110279, uint32_t(2)); }); });
(void)({ const Value t110280 = c2_53975; invoke(t110280, NM(190), SITE(73062), nullptr, uint32_t(0)); });
(void)({ const Value t110281 = K_53971; ({ const Value t110282[] = {Value(({ Value t110284 = ({ Value t110283 = get(q2_53972, NM(78), SITE(73063)); add(t110283, get(a2_53974, NM(7), SITE(73064))); }); (num(t110284) - (num(d_53977) * 1.4)); })), get(q2_53972, NM(146), SITE(73065)), ({ Obj* t110285 = object(4); copyInto(t110285, ({ const Value t110286 = K_53971; ({ const Value t110287[] = {get(q2_53972, NM(148), SITE(73066))}; invoke(t110286, NM(384), SITE(73067), t110287, uint32_t(1)); }); })); t110285->put(NM(152), d_53977); t110285->put(NM(113), Value(3.0)); t110285->put(NM(114), element(G.HATS_712, 0.0)); Value{t110285}; })}; invoke(t110281, NM(164), SITE(73068), t110282, uint32_t(3)); }); });
return undefined;
}
// cooling 16554
Value w7985(const Call& c) { (void)c;     Value P16_54158 = c[0]; Value a2_54159 = c[1]; Value w_54160 = c[2]; Value h4_54161 = c[3]; Value s2_54162 = c[4]; Value al_54163 = c[5]; 
Value l_54164 = Value(array()); double n3_54165 = 14.0;
{ double e_54167 = 0.0;
for (; (e_54167 <= n3_54165); (e_54167 = (e_54167 + 1.0))) {
{
double u_54168 = (e_54167 / n3_54165); double q2_54169 = (0.5 * (0.62 + (0.38 * Jpow(((u_54168 - 0.74) / 0.74), 2.0))));
(void)({ const Value t110954 = l_54164; ({ const Value t110955[] = {listed({Value((u_54168 * num(h4_54161))), Value(q2_54169)})}; invoke(t110954, NM(2), SITE(73595), t110955, uint32_t(1)); }); });
}
} }

(void)({ const Value t110956 = P16_54158; ({ const Value t110957[] = {({ Arr* t110958 = array(2); spread(t110958, f7986((-1.0), l_54164, a2_54159, w_54160)); spread(t110958, ({ const Value t110959 = f7986(1.0, l_54164, a2_54159, w_54160); invoke(t110959, NM(228), SITE(73596), nullptr, uint32_t(0)); })); Value{t110958}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t110956, NM(280), SITE(73597), t110957, uint32_t(3)); }); });
(void)({ const Value t110960 = P16_54158; ({ const Value t110961[] = {({ Arr* t110962 = array(2); spread(t110962, f7986(1.0, l_54164, a2_54159, w_54160)); spread(t110962, ({ const Value t110965 = ({ const Value t110963 = f7986(1.0, l_54164, a2_54159, w_54160); ({ const Value t110964[] = {Value(function(w7988, "", 1, {a2_54159}, 2))}; invoke(t110963, NM(16), SITE(73598), t110964, uint32_t(1)); }); }); invoke(t110965, NM(228), SITE(73599), nullptr, uint32_t(0)); })); Value{t110962}; }), Value(0.15)}; invoke(t110960, NM(285), SITE(73600), t110961, uint32_t(2)); }); });
(void)({ const Value t110966 = P16_54158; ({ const Value t110967[] = {listed({f7986((-1.0), l_54164, a2_54159, w_54160), f7986(1.0, l_54164, a2_54159, w_54160), listed({listed({Value((num(a2_54159) - (num(element(element(l_54164, n3_54165), 1.0)) * num(w_54160)))), h4_54161}), listed({add(a2_54159, Value((num(element(element(l_54164, n3_54165), 1.0)) * num(w_54160)))), h4_54161})})})}; invoke(t110966, NM(281), SITE(73601), t110967, uint32_t(1)); }); });
(void)({ const Value t110968 = P16_54158; ({ const Value t110969[] = {a2_54159, add(h4_54161, Value(2.0)), Value((num(w_54160) * 0.24)), Value((num(w_54160) * 0.62)), Value((num(h4_54161) * 1.5)), al_54163, Value(13.0)}; invoke(t110968, NM(295), SITE(73602), t110969, uint32_t(7)); }); });
return undefined;
}
// function 18165
Value w8111(const Call& c) { (void)c;   const Value K_55182 = c.fn->held_()[0]; const Value mat5_55188 = c.fn->held_()[1]; const Value css12_55184 = c.fn->held_()[2]; const Value mixc17_55185 = c.fn->held_()[3]; const Value z_55183 = c.fn->held_()[4]; const Value L3_55186 = c.fn->held_()[5]; const double dark5_55187 = num(c.fn->held_()[6]);  Value q2_55191 = c[0]; 
return (less(get(K_55182, NM(363), SITE(75310)), Value(0.3), 1) ? f8110(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_55184, mixc17_55185, K_55182, z_55183, L3_55186, dark5_55187) : ({ const Value t113850[] = {({ const Value t113851[] = {({ const Value t113852 = K_55182; ({ const Value t113853[] = {z_55183, ({ const Value t113854 = L3_55186; ({ const Value t113855[] = {q2_55191}; invoke(t113854, NM(410), SITE(75307), t113855, uint32_t(1)); }); })}; invoke(t113852, NM(318), SITE(75308), t113853, uint32_t(2)); }); }), get(L3_55186, NM(79), SITE(75309)), Value(dark5_55187)}; call(mixc17_55185, undefined, t113851, uint32_t(3)); })}; call(css12_55184, undefined, t113850, uint32_t(1)); }));
}
// function 18172
Value w8113(const Call& c) { (void)c;   const Value l_55193 = c.fn->held_()[0]; const Value T5_55194 = c.fn->held_()[1];  Value p_55198 = c[0]; 
return listed({listed({Value(({ double t113878 = ({ Value t113877 = get(p_55198, NM(7), SITE(75332)); (num(t113877) - num(get(element(l_55193, 0.0), NM(7), SITE(75333)))); }); (t113878 / num(get(T5_55194, NM(270), SITE(75334)))); })), Value((-0.2))}), listed({Value(({ double t113880 = ({ Value t113879 = get(p_55198, NM(7), SITE(75335)); (num(t113879) - num(get(element(l_55193, 0.0), NM(7), SITE(75336)))); }); (t113880 / num(get(T5_55194, NM(270), SITE(75337)))); })), Value(1.0)})});
}
// lineTo 21694
Value w8343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56170 = c[0]; Value y_56171 = c[1]; 
if (!truthy(get(self, NM(730), SITE(76569)))) {
return ({ const Value t115988 = self; ({ const Value t115989[] = {x_56170, y_56171}; invoke(t115988, NM(193), SITE(76570), t115989, uint32_t(2)); }); });
}
const Value t115990 = listOf(get(self, NM(54), SITE(76571))); Value a2_56172 = element(t115990, 0.0); Value b_56173 = element(t115990, 1.0); double n3_56174 = Jmax(1.0, std::ceil((({ double t115991 = (num(x_56170) - num(a2_56172)); Jhypot(t115991, (num(y_56171) - num(b_56173))); }) / 3.0)));
{ double e_56175 = 1.0;
for (; (e_56175 <= n3_56174); (e_56175 = (e_56175 + 1.0))) {
(void)({ const Value t115993 = get(self, NM(730), SITE(76572)); ({ const Value t115994[] = {listed({add(a2_56172, Value((({ double t115995 = (num(x_56170) - num(a2_56172)); (t115995 * e_56175); }) / n3_56174))), add(b_56173, Value((({ double t115996 = (num(y_56171) - num(b_56173)); (t115996 * e_56175); }) / n3_56174)))})}; invoke(t115993, NM(2), SITE(76573), t115994, uint32_t(1)); }); });
} }
return undefined;
}
// vivid 26401
Value w8451(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56600 = c[0]; 
return ({ const Value t116815 = G.VIV_1001; const Value t116816 = h4_56600; Value t116814 = element(t116815, t116816); if (t116814.none()) { t116814 = ({ const Value t116817 = Value(function(w8452, "", 0, {h4_56600}, 2)); call(t116817, undefined, nullptr, uint32_t(0)); }); put(t116815, t116816, t116814); } t116814; });
}
// racer 26428
Value w8470(const Call& c) { Globals& G = *now_; (void)c;     Value i_56655 = c[0]; Value coat3_56656 = c[1]; Value bare6_56657 = c[2]; 
return ({ Obj* t116921 = object(4); t116921->put(NM(99), TX(6888)); t116921->put(NM(169), TX(6889)); t116921->put(NM(113), (truthy(bare6_56657) ? null : TX(521))); copyInto(t116921, ({ const Value t116922[] = {i_56655, coat3_56656}; call(G.dress_1008, undefined, t116922, uint32_t(2)); })); Value{t116921}; });
}
// function 29676
Value w8584(const Call& c) { (void)c;   const Value q2_57060 = c.fn->held_()[0]; Box* x_57064 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at15_57063 = num(c.fn->held_()[2]); const Value T5_57059 = c.fn->held_()[3];  Value o_57065 = c[0]; Value i_57066 = c[1]; 
if (truthy(i_57066)) {
(void)(x_57064->v = Value(({ Value t117994 = x_57064->v; (num(t117994) - ({ double t117993 = (num(({ Value t117992 = get(o_57065, NM(59), SITE(78055)); add(t117992, get(({ Value t117991 = get(q2_57060, NM(1434), SITE(78056)); element(t117991, (num(i_57066) - 1.0)); }), NM(59), SITE(78057))); })) / 2.0); (t117993 + (equal(i_57066, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t117995 = global(NM(51), SITE(78058)); ({ const Value t117996[] = {o_57065, made(SHAPE(1400), {x_57064->v, Value(at15_57063), Value(at15_57063), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_57065, NM(746), SITE(78059)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_57066, Value(0.0)) && less(lengthOf(get(q2_57060, NM(1434), SITE(78063)), SITE(78064)), Value(1.0), 1)) ? get(get(get(T5_57059, NM(566), SITE(78060)), NM(2775), SITE(78061)), NM(130), SITE(78062)) : null), Value(equal(i_57066, Value(0.0)))})}; invoke(t117995, NM(459), SITE(78065), t117996, uint32_t(2)); }); });
if (!truthy(({ const Value t117997 = get(T5_57059, NM(210), SITE(78066)); ({ const Value t117998[] = {o_57065}; invoke(t117997, NM(311), SITE(78067), t117998, uint32_t(1)); }); }))) {
(void)({ const Value t117999 = get(T5_57059, NM(210), SITE(78068)); ({ const Value t118000[] = {o_57065}; invoke(t117999, NM(2), SITE(78069), t118000, uint32_t(1)); }); });
}
(void)({ const Value t118001 = get(q2_57060, NM(210), SITE(78070)); ({ const Value t118002[] = {o_57065}; invoke(t118001, NM(2), SITE(78071), t118002, uint32_t(1)); }); });
return undefined;
}
// sway 30466
Value w8657(const Call& c) { Globals& G = *now_; (void)c;     Value o_57444 = c[0]; Value kind3_57445 = c[1]; 
return Value(({ double t118981 = ({ Value t118980 = element(G.DARE_1158, kind3_57445); (num(t118980) * Jmin(1.0, (0.24 + (num(get(o_57444, NM(194), SITE(79128))) * 0.042)))); }); (t118981 * (truthy(get(o_57444, NM(758), SITE(79129))) ? 0.72 : 1.0)); }));
}
// aside 31855
Value w8792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58195 = c[0]; 
return Value(Jmax(0.0, ({ double t121040 = (Jmin(0.47, num(({ const Value t121037 = self; ({ const Value t121038[] = {o_58195}; invoke(t121037, NM(1366), SITE(81174), t121038, uint32_t(1)); }); }))) + 0.03); (t121040 - std::fabs(({ double t121039 = Jmax(0.0, num(get(self, NM(585), SITE(81175)))); (t121039 - num(get(o_58195, NM(54), SITE(81176)))); }))); })));
}
// laugh 33230
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     Value t_58683 = c[0]; 
return made(SHAPE(1442), {Value((0.1 + (0.1 * num(({ const Value t122713[] = {({ const Value t122714[] = {Value((num(t_58683) * 6.0))}; call(G.sin2_1211, undefined, t122714, uint32_t(1)); })}; call(G.abs_1213, undefined, t122713, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t122715[] = {Value((num(t_58683) * 12.0))}; call(G.sin2_1211, undefined, t122715, uint32_t(1)); })))))});
}
// shiver 33297
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value t_58731 = c[0]; 
return made(SHAPE(1478), {listed({Value((0.18 + (0.012 * num(({ const Value t122784[] = {Value((num(t_58731) * 40.0))}; call(G.sin2_1211, undefined, t122784, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t122785[] = {Value((num(t_58731) * 37.0))}; call(G.sin2_1211, undefined, t122785, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t122786[] = {Value((num(t_58731) * 43.0))}; call(G.sin2_1211, undefined, t122786, uint32_t(1)); })))), Value((0.025 * num(({ const Value t122787[] = {({ const Value t122788[] = {Value((num(t_58731) * 5.0))}; call(G.sin2_1211, undefined, t122788, uint32_t(1)); })}; call(G.abs_1213, undefined, t122787, uint32_t(1)); })))), Value(0.14)});
}
// torque 33326
Value w8962(const Call& c) { Globals& G = *now_; (void)c;     Value t_58753 = c[0]; 
double u_58754 = (0.5 - (0.5 * num(({ const Value t122816[] = {Value((num(t_58753) * 3.0))}; call(G.cos2_1212, undefined, t122816, uint32_t(1)); }))));
return made(SHAPE(1452), {Value(0.5), Value((0.2 + (0.1 * u_58754))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_58754)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// own3 37225
Value w9023(const Call& c) { (void)c;     Value o_59029 = c[0]; 
Value q2_59030 = glue({({ const Value t123287 = get(o_59029, NM(50), SITE(83319)); !t123287.none() ? t123287 : TX(2); }), get(o_59029, NM(101), SITE(83320)), get(o_59029, NM(107), SITE(83321)), get(o_59029, NM(99), SITE(83322))});
double h4_59031 = 7.0;
{ double i_59032 = 0.0;
for (; ({ double t123289 = i_59032; less(Value(t123289), lengthOf(q2_59030, SITE(83323)), 0); }); (i_59032 = (i_59032 + 1.0))) {
(void)(h4_59031 = double(i32(num(({ double t123292 = (h4_59031 * 31.0); add(Value(t123292), ({ const Value t123290 = q2_59030; ({ const Value t123291[] = {Value(i_59032)}; invoke(t123290, NM(178), SITE(83324), t123291, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_59031) >> (u32(0.0) & 31)), 997.0));
}
// cell 37434
Value w9041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_59102 = c[0]; Value side7_59103 = c[1]; 
return ({ const Value t123403[] = {({ Value t123404 = get(self, NM(129), SITE(83423)); element(t123404, (less(side7_59103, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_59102, Value(function(w9042, "", 0, {n3_59102, side7_59103, self}, 2))}; call(G.keep_1357, undefined, t123403, uint32_t(3)); });
}
// function 37521
Value w9060(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59192 = c[0]; 
return ({ const Value t123591 = element(q2_59192, 2.0); !truthy(t123591) ? t123591 : ({ const Value t123589 = self; ({ const Value t123590[] = {element(q2_59192, 0.0)}; invoke(t123589, NM(1432), SITE(83552), t123590, uint32_t(1)); }); }); });
}
// constructor 37743
Value w9091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123802 = get(G.STOP_832, NM(710), SITE(83678)); set(self, NM(573), t123802, SITE(83679)); t123802; });
(void)({ const double t123803 = 0.0; set(self, NM(770), Value(t123803), SITE(83680)); t123803; });
(void)({ const Value t123804 = TX(6945); set(self, NM(553), t123804, SITE(83681)); t123804; });
(void)({ const double t123805 = 0.0; set(self, NM(1238), Value(t123805), SITE(83682)); t123805; });
(void)({ const double t123806 = 0.0; set(self, NM(134), Value(t123806), SITE(83683)); t123806; });
return self;
}
// hx3 38918
Value w9184(const Call& c) { (void)c;     Value s2_59722 = c[0]; 
return ({ const Value t125183 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t125184[] = {Value(function(w9185, "", 1, {s2_59722}, 2))}; invoke(t125183, NM(16), SITE(84537), t125184, uint32_t(1)); }); });
}
// busker 40141
Value w9277(const Call& c) { (void)c;     Value o_60092 = c[0]; 
return Value(function(w9278, "", 1, {o_60092}, 0));
}
// function 40184
static Sleeper g9285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60110 = c.fn->held_()[0]; const Value kind3_60109 = c.fn->held_()[1]; Value S37_60111 = c[0]; 
Value m3_60112 = ({ const Value t126644 = S37_60111; ({ const Value t126645[] = {({ const Value t126646 = get(o_60110, NM(700), SITE(85826)); truthy(t126646) ? t126646 : TX(1025); }), ({ const Value t126647 = S37_60111; ({ const Value t126648[] = {TX(13), TX(9)}; invoke(t126647, NM(1066), SITE(85827), t126648, uint32_t(2)); }); })}; invoke(t126644, NM(1067), SITE(85828), t126645, uint32_t(2)); }); }); Value d_60113 = ({ const Value t126649 = S37_60111; ({ const Value t126650[] = {kind3_60109, m3_60112, ({ Obj* t126651 = object(1); copyInto(t126651, ({ const Value t126654 = get(o_60110, NM(200), SITE(85829)); !truthy(t126654) ? t126654 : made(SHAPE(521), {({ const Value t126652 = S37_60111; ({ const Value t126653[] = {get(o_60110, NM(200), SITE(85830))}; invoke(t126652, NM(1066), SITE(85831), t126653, uint32_t(1)); }); })}); })); Value{t126651}; })}; invoke(t126649, NM(1068), SITE(85832), t126650, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126655 = m3_60112; ({ const Value t126656[] = {get(S37_60111, NM(7), SITE(85833)), get(S37_60111, NM(146), SITE(85834)), made(SHAPE(229), {({ const Value t126657 = get(o_60110, NM(194), SITE(85835)); truthy(t126657) ? t126657 : Value(1.0); })})}; invoke(t126655, NM(1065), SITE(85836), t126656, uint32_t(3)); }); })});
(void)({ const Value t126658 = TX(87); set(m3_60112, NM(151), t126658, SITE(85837)); t126658; });
(void)(co_await Each{({ const Value t126659[] = {S37_60111, d_60113, Value(2.0)}; call(G.sniff_6650, undefined, t126659, uint32_t(3)); })});
if (truthy(get(o_60110, NM(1051), SITE(85838)))) {
(void)({ const Value t126660 = S37_60111; ({ const Value t126661[] = {({ const Value t126662 = S37_60111; ({ const Value t126663[] = {get(o_60110, NM(1051), SITE(85839))}; invoke(t126662, NM(1066), SITE(85840), t126663, uint32_t(1)); }); }), Value((-20.0)), d_60113}; invoke(t126660, NM(1051), SITE(85841), t126661, uint32_t(3)); }); });
}
if (truthy(get(o_60110, NM(919), SITE(85842)))) {
{
(void)({ const bool t126664 = true; set(d_60113, NM(1070), Value(t126664), SITE(85843)); t126664; });
(void)({ const double t126665 = 1.0; set(d_60113, NM(919), Value(t126665), SITE(85844)); t126665; });
(void)(co_await Each{({ const Value t126666 = S37_60111; ({ const Value t126667[] = {({ const Value t126668 = S37_60111; ({ const Value t126669[] = {Value(5.0), Value(10.0)}; invoke(t126668, NM(153), SITE(85845), t126669, uint32_t(2)); }); })}; invoke(t126666, NM(1004), SITE(85846), t126667, uint32_t(1)); }); })});
(void)({ const double t126670 = 0.0; set(d_60113, NM(919), Value(t126670), SITE(85847)); t126670; });
}
}
if (truthy(({ const Value t126671 = S37_60111; ({ const Value t126672[] = {Value(0.6)}; invoke(t126671, NM(259), SITE(85848), t126672, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126673[] = {S37_60111, d_60113}; call(G.pee_6651, undefined, t126673, uint32_t(2)); })});
}
if (truthy(({ const Value t126674 = S37_60111; ({ const Value t126675[] = {Value(0.35)}; invoke(t126674, NM(259), SITE(85849), t126675, uint32_t(1)); }); }))) {
{
Value p_60114 = (co_await Each{({ const Value t126676[] = {S37_60111, d_60113, Value(0.6)}; call(G.poo_6652, undefined, t126676, uint32_t(3)); })});
(void)({ const Value t126677 = TX(88); set(m3_60112, NM(151), t126677, SITE(85850)); t126677; });
(void)(co_await Each{({ const Value t126678[] = {S37_60111, m3_60112, p_60114}; call(G.pickup_6653, undefined, t126678, uint32_t(3)); })});
}
}
(void)({ const bool t126679 = false; set(d_60113, NM(1070), Value(t126679), SITE(85851)); t126679; });
(void)({ const Value t126680 = TX(88); set(m3_60112, NM(151), t126680, SITE(85852)); t126680; });
if (truthy(({ const Value t126681 = S37_60111; ({ const Value t126682[] = {Value(0.5)}; invoke(t126681, NM(259), SITE(85853), t126682, uint32_t(1)); }); }))) {
{
Value k_60115 = ({ const Value t126683 = S37_60111; ({ const Value t126684[] = {({ const Value t126685 = S37_60111; ({ const Value t126686[] = {TX(1293), TX(1062), TX(1059)}; invoke(t126685, NM(1066), SITE(85854), t126686, uint32_t(3)); }); })}; invoke(t126683, NM(1067), SITE(85855), t126684, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126687 = k_60115; ({ const Value t126688[] = {add(get(S37_60111, NM(7), SITE(85856)), Value(1.3)), get(S37_60111, NM(146), SITE(85857))}; invoke(t126687, NM(1065), SITE(85858), t126688, uint32_t(2)); }); })});
(void)({ const double t126689 = (-1.0); set(k_60115, NM(152), Value(t126689), SITE(85859)); t126689; });
(void)(co_await Each{({ const Value t126690 = S37_60111; ({ const Value t126691[] = {({ const Value t126692 = k_60115; ({ const Value t126693[] = {TX(817), Value(2.0)}; invoke(t126692, NM(1069), SITE(85860), t126693, uint32_t(2)); }); }), ({ const Value t126694 = m3_60112; ({ const Value t126695[] = {TX(1103), Value(2.0)}; invoke(t126694, NM(1069), SITE(85861), t126695, uint32_t(2)); }); })}; invoke(t126690, NM(305), SITE(85862), t126691, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126696 = k_60115; ({ const Value t126697[] = {TX(1129), Value(5.0)}; invoke(t126696, NM(1069), SITE(85863), t126697, uint32_t(2)); }); })});
if (truthy(({ const Value t126698 = S37_60111; ({ const Value t126699[] = {Value(0.4)}; invoke(t126698, NM(259), SITE(85864), t126699, uint32_t(1)); }); }))) {
(void)({ const Value t126700 = S37_60111; ({ const Value t126701[] = {TX(1307), Value((-20.0)), k_60115}; invoke(t126700, NM(1051), SITE(85865), t126701, uint32_t(3)); }); });
}
(void)({ const Value t126702 = S37_60111; ({ const Value t126703[] = {({ const Value t126704 = k_60115; invoke(t126704, NM(585), SITE(85866), nullptr, uint32_t(0)); })}; invoke(t126702, NM(348), SITE(85867), t126703, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t126705 = m3_60112; ({ const Value t126706[] = {Value((equal(get(m3_60112, NM(139), SITE(85868)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(229), {({ const Value t126707 = get(o_60110, NM(194), SITE(85869)); truthy(t126707) ? t126707 : Value(1.0); })})}; invoke(t126705, NM(585), SITE(85870), t126706, uint32_t(2)); }); })});
co_return undefined;
}
Value w9285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ride3 41417
Value w9301(const Call& c) { (void)c;     Value S37_60157 = c[0]; Value kind3_60158 = c[1]; Value car3_60159 = c[2]; Value t126845 = c[3]; if (t126845.undef()) t126845 = Value(object()); Value o_60160 = t126845; 
Value p_60161 = ({ const Value t126846 = S37_60157; ({ const Value t126847[] = {kind3_60158, get(car3_60159, NM(7), SITE(85958)), Value((num(get(car3_60159, NM(146), SITE(85959))) - 0.1)), o_60160}; invoke(t126846, NM(688), SITE(85960), t126847, uint32_t(4)); }); });
(void)({ const Value t126848 = S37_60157; ({ const Value t126849[] = {({ const Value t126850 = Value(function(w9302, "", 0, {car3_60159, S37_60157, p_60161, o_60160}, 0)); call(t126850, undefined, nullptr, uint32_t(0)); })}; invoke(t126848, NM(348), SITE(85961), t126849, uint32_t(1)); }); });
return p_60161;
}
// function 44638
static Sleeper g9358(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_60324 = c.fn->held_()[0]; const Value S37_60320 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t127927 = d_60324; ({ const Value t127928[] = {add(element(get(S37_60320, NM(353), SITE(86757)), 1.0), Value(3.0)), get(S37_60320, NM(146), SITE(86758)), made(SHAPE(229), {Value(2.0)})}; invoke(t127927, NM(1065), SITE(86759), t127928, uint32_t(3)); }); })});
(void)({ const bool t127929 = true; set(d_60324, NM(1073), Value(t127929), SITE(86760)); t127929; });
co_return undefined;
}
Value w9358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44682
Value w9362(const Call& c) { (void)c;   const Value p_60332 = c.fn->held_()[0];  Value a2_60333 = c[0]; 
return ({ const Value t128001 = a2_60333; ({ const Value t128002[] = {p_60332, Value(3.3), made(SHAPE(231), {Value(1.0)})}; invoke(t128001, NM(1069), SITE(86804), t128002, uint32_t(3)); }); });
}
// fly 46094
static Sleeper g9447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_60602 = c[0]; Value up6_60603 = c[1]; Value t129376 = c[2]; if (t129376.undef()) t129376 = Value(object()); Value o_60604 = t129376; 
Value q2_60605 = ({ Value t129377 = G.FOWL_1282; element(t129377, get(self, NM(1090), SITE(87830))); });
if (!truthy(q2_60605)) {
co_return undefined;
}
Value x02_60606 = get(self, NM(7), SITE(87831)); Value u0_60607 = ({ const Value t129378 = get(self, NM(668), SITE(87832)); truthy(t129378) ? t129378 : Value(0.0); }); Value z0_60608 = get(self, NM(146), SITE(87833)); Value z1_60609 = ({ const Value t129379 = get(o_60604, NM(146), SITE(87834)); !t129379.none() ? t129379 : z0_60608; }); bool sits_60610 = (!less(get(self, NM(666), SITE(87835)), Value(0.5), 1) && !truthy(get(o_60604, NM(527), SITE(87836)))); Value d_60611 = ({ const Value t129380[] = {Value((num(x_60602) - num(x02_60606))), Value(((num(up6_60603) - num(u0_60607)) * 0.8))}; call(G.hypot5_1552, undefined, t129380, uint32_t(2)); }); Value v_60612 = ({ const Value t129381 = get(o_60604, NM(1048), SITE(87837)); truthy(t129381) ? t129381 : Value((3.4 + (2.2 * Jpow(num(get(q2_60605, NM(195), SITE(87838))), 0.5)))); }); bool land2_60613 = !equal(get(o_60604, NM(79), SITE(87839)), Value(false)); Value sail2_60614 = ({ const bool t129382 = less(get(q2_60605, NM(195), SITE(87840)), Value(1.1), 1); t129382 ? Value(t129382) : get(q2_60605, NM(980), SITE(87841)); });
(void)({ const bool t129383 = true; set(self, NM(2919), Value(t129383), SITE(87842)); t129383; });
(void)({ const Value t129384 = self; invoke(t129384, NM(557), SITE(87843), nullptr, uint32_t(0)); });
(void)({ const double t129385 = 0.0; set(self, NM(919), Value(t129385), SITE(87844)); t129385; });
if (less(({ const Value t129386[] = {Value((num(x_60602) - num(x02_60606)))}; call(G.abs7_1551, undefined, t129386, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t129387 = (less(x_60602, x02_60606, 0) ? (-1.0) : 1.0); set(self, NM(152), Value(t129387), SITE(87845)); t129387; });
}
(void)({ const Value t129389 = self; Value t129388 = get(t129389, NM(972), SITE(87846)); if (t129388.none()) { t129388 = get(self, NM(50), SITE(87848)); set(t129389, NM(972), t129388, SITE(87847)); } t129388; });
Value flap_60615 = Value(function(w9448, "flap", 1, {q2_60605, self}, 2));
if (sits_60610) {
{ Value t2_60619 = Value(0.0);
for (; less(t2_60619, Value(0.24), 0); ) {
{
(void)(t2_60619 = ({ Value t129391 = t2_60619; add(t129391, (co_await Rest{undefined})); }));
(void)({ const Value t129393 = ({ const Value t129392[] = {Value((num(t2_60619) / 0.2))}; call(G.clamp7_1555, undefined, t129392, uint32_t(1)); }); set(self, NM(798), t129393, SITE(87849)); t129393; });
(void)({ const double t129395 = (0.55 * num(({ const Value t129394[] = {Value((num(t2_60619) / 0.24))}; call(G.clamp7_1555, undefined, t129394, uint32_t(1)); }))); set(self, NM(666), Value(t129395), SITE(87850)); t129395; });
(void)({ const double t129396 = 0.5; set(self, NM(509), Value(t129396), SITE(87851)); t129396; });
(void)({ const double t129397 = 1.2; set(self, NM(972), Value(t129397), SITE(87852)); t129397; });
}
} }
} else {
(void)({ const double t129398 = 1.0; set(self, NM(666), Value(t129398), SITE(87853)); t129398; });
}
double T5_60616 = (((num(d_60611) / num(v_60612)) + (sits_60610 ? 0.45 : 0.0)) + (land2_60613 ? 0.55 : 0.0));
Value t_60617 = Value(0.0);
while (less(t_60617, Value(T5_60616), 0)) {
{
Value dt_60620 = (co_await Rest{undefined});
(void)(t_60617 = ({ const Value t129399[] = {Value(T5_60616), add(t_60617, dt_60620)}; call(G.min8_1549, undefined, t129399, uint32_t(2)); }));
double u_60621 = (num(t_60617) / T5_60616); double s2_60622 = ((sits_60610 && land2_60613) ? ((u_60621 * u_60621) * (3.0 - (2.0 * u_60621))) : (sits_60610 ? Jpow(u_60621, 1.6) : (land2_60613 ? (1.0 - Jpow((1.0 - u_60621), 1.7)) : u_60621))); double rest5_60623 = (T5_60616 - num(t_60617)); Value brake_60624 = (land2_60613 ? ({ const Value t129400[] = {Value(((0.75 - rest5_60623) / 0.55))}; call(G.clamp7_1555, undefined, t129400, uint32_t(1)); }) : Value(0.0)); Value start3_60625 = (sits_60610 ? ({ const Value t129401[] = {Value((1.1 - num(t_60617)))}; call(G.clamp7_1555, undefined, t129401, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t129402 = add(x02_60606, Value(((num(x_60602) - num(x02_60606)) * s2_60622))); set(self, NM(7), t129402, SITE(87854)); t129402; });
(void)({ const Value t129403 = add(z0_60608, Value(((num(z1_60609) - num(z0_60608)) * s2_60622))); set(self, NM(146), t129403, SITE(87855)); t129403; });
double rise_60626 = ((land2_60613 && less(up6_60603, u0_60607, 2)) ? (1.0 - Jpow((1.0 - s2_60622), 1.5)) : (land2_60613 ? Jpow(s2_60622, 0.8) : Jpow(s2_60622, (less(up6_60603, u0_60607, 1) ? 1.15 : 1.0))));
(void)({ const Value t129407 = ({ const Value t129404[] = {Value((land2_60613 ? 0.0 : 0.1)), ({ Value t129406 = add(u0_60607, Value(((num(up6_60603) - num(u0_60607)) * rise_60626))); add(t129406, Value((land2_60613 ? ({ double t129405 = (0.44 * num(brake_60624)); (t129405 * (1.0 - num(brake_60624))); }) : 0.0))); })}; call(G.max8_1550, undefined, t129404, uint32_t(2)); }); set(self, NM(668), t129407, SITE(87856)); t129407; });
(void)({ const Value t129411 = ({ const Value t129408[] = {Value(1.0), ({ Value t129410 = ({ const Value t129409 = get(self, NM(666), SITE(87857)); truthy(t129409) ? t129409 : Value(0.0); }); add(t129410, Value((num(dt_60620) / 0.2))); })}; call(G.min8_1549, undefined, t129408, uint32_t(2)); }); set(self, NM(666), t129411, SITE(87858)); t129411; });
(void)({ const Value t129415 = ({ const Value t129412[] = {Value(0.0), Value(({ Value t129414 = ({ const Value t129413 = get(self, NM(798), SITE(87859)); truthy(t129413) ? t129413 : Value(0.0); }); (num(t129414) - (num(dt_60620) / 0.15)); }))}; call(G.max8_1550, undefined, t129412, uint32_t(2)); }); set(self, NM(798), t129415, SITE(87860)); t129415; });
(void)({ const double t129416 = (less(up6_60603, u0_60607, 1) ? (0.3 + (0.7 * num(start3_60625))) : (num(start3_60625) * 0.6)); set(self, NM(967), Value(t129416), SITE(87861)); t129416; });
(void)({ const double t129418 = ({ double t129417 = (num(brake_60624) * num(brake_60624)); (t129417 * (3.0 - (2.0 * num(brake_60624)))); }); set(self, NM(966), Value(t129418), SITE(87862)); t129418; });
double want_60627 = (less(start3_60625, Value(0.1), 1) ? 1.0 : (less(brake_60624, Value(0.05), 1) ? 0.6 : (less(up6_60603, add(u0_60607, Value(1.0)), 1) ? 0.85 : (truthy(sail2_60614) ? (({ double t129420 = std::sin(num(({ double t129419 = (num(t_60617) * 1.5); add(Value(t129419), get(self, NM(50), SITE(87863))); }))); (t129420 > (less(up6_60603, Value((num(u0_60607) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t129426 = ({ Value t129425 = ({ const Value t129421 = get(self, NM(509), SITE(87864)); !t129421.none() ? t129421 : Value(want_60627); }); add(t129425, Value(({ double t129424 = (want_60627 - num(({ const Value t129422 = get(self, NM(509), SITE(87865)); !t129422.none() ? t129422 : Value(want_60627); }))); (t129424 * num(({ const Value t129423[] = {Value(1.0), Value((num(dt_60620) * 7.0))}; call(G.min8_1549, undefined, t129423, uint32_t(2)); }))); }))); }); set(self, NM(509), t129426, SITE(87866)); t129426; });
(void)({ const Value t129429 = (less(brake_60624, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t129427[] = {Value((num(brake_60624) * 1.6))}; call(G.clamp7_1555, undefined, t129427, uint32_t(1)); }))))) : (sits_60610 ? ({ const Value t129428[] = {Value((num(t_60617) / 0.5))}; call(G.clamp7_1555, undefined, t129428, uint32_t(1)); }) : Value(1.0))); set(self, NM(107), t129429, SITE(87867)); t129429; });
(void)({ const Value t129430[] = {dt_60620}; call(flap_60615, undefined, t129430, uint32_t(1)); });
}
}
if (!land2_60613) {
{
(void)({ const Value t129431 = x_60602; set(self, NM(7), t129431, SITE(87868)); t129431; });
(void)({ const Value t129432 = up6_60603; set(self, NM(668), t129432, SITE(87869)); t129432; });
co_return undefined;
}
}
(void)({ const Value t129433 = up6_60603; set(self, NM(668), t129433, SITE(87870)); t129433; });
(void)({ const double t129434 = 0.0; set(self, NM(107), Value(t129434), SITE(87871)); t129434; });
(void)({ const double t129435 = 0.0; set(self, NM(967), Value(t129435), SITE(87872)); t129435; });
{ Value t2_60628 = Value(0.0);
for (; less(t2_60628, Value(0.62), 0); ) {
{
Value dt_60629 = (co_await Rest{undefined});
(void)(t2_60628 = add(t2_60628, dt_60629));
(void)({ const Value t129439 = ({ const Value t129437[] = {Value(0.0), Value(({ Value t129438 = get(self, NM(966), SITE(87873)); (num(t129438) - (num(dt_60629) / 0.16)); }))}; call(G.max8_1550, undefined, t129437, uint32_t(2)); }); set(self, NM(966), t129439, SITE(87874)); t129439; });
(void)({ const double t129442 = (0.7 * std::sin(({ Value t129441 = G.PI8_1553; (num(t129441) * num(({ const Value t129440[] = {Value((num(t2_60628) / 0.4))}; call(G.clamp7_1555, undefined, t129440, uint32_t(1)); }))); }))); set(self, NM(798), Value(t129442), SITE(87875)); t129442; });
(void)({ const double t129444 = (1.0 - num(({ const Value t129443[] = {Value(((num(t2_60628) - 0.16) / 0.44))}; call(G.clamp7_1555, undefined, t129443, uint32_t(1)); }))); set(self, NM(666), Value(t129444), SITE(87876)); t129444; });
(void)({ const double t129445 = 0.25; set(self, NM(509), Value(t129445), SITE(87877)); t129445; });
(void)({ const double t129446 = 1.4; set(self, NM(972), Value(t129446), SITE(87878)); t129446; });
}
} }
(void)({ const double t129449 = ({ const double t129448 = ({ const double t129447 = 0.0; set(self, NM(966), Value(t129447), SITE(87879)); t129447; }); set(self, NM(798), Value(t129448), SITE(87880)); t129448; }); set(self, NM(666), Value(t129449), SITE(87881)); t129449; });
(void)({ const Value t129450 = ({ 0.0; undefined; }); set(self, NM(107), t129450, SITE(87882)); t129450; });
(void)({ const bool t129451 = false; set(self, NM(2919), Value(t129451), SITE(87883)); t129451; });
co_return undefined;
}
Value w9447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 46179
Value w9454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1018), SITE(87909)), NM(997), SITE(87910));
}
// z 46344
Value w9481(const Call& c) { (void)c;   const Value g_60706 = c.fn->held_()[0];   
return Value(f9479(g_60706));
}
// follow 46416
Value w9496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60731 = c[0]; Value dt_60732 = c[1]; 
Value o_60733 = get(a2_60731, NM(1101), SITE(88209)); Value L3_60734 = get(self, NM(1018), SITE(88210));
if (truthy(get(o_60733, NM(1073), SITE(88211)))) {
{
(void)({ const bool t129850 = true; set(a2_60731, NM(1073), Value(t129850), SITE(88212)); t129850; });
return undefined;
}
}
(void)({ const Value t129851 = get(o_60733, NM(1096), SITE(88213)); set(a2_60731, NM(1096), t129851, SITE(88214)); t129851; });
(void)({ const Value t129852 = get(o_60733, NM(463), SITE(88215)); set(a2_60731, NM(463), t129852, SITE(88216)); t129852; });
if (truthy(get(o_60733, NM(1096), SITE(88217)))) {
{
(void)({ const Value t129853 = get(o_60733, NM(7), SITE(88218)); set(a2_60731, NM(7), t129853, SITE(88219)); t129853; });
(void)({ const Value t129854 = get(o_60733, NM(146), SITE(88220)); set(a2_60731, NM(146), t129854, SITE(88221)); t129854; });
return undefined;
}
}
if (truthy(get(a2_60731, NM(1070), SITE(88222)))) {
return undefined;
}
if (less(get(a2_60731, NM(2772), SITE(88223)), Value(0.0), 1)) {
{
(void)({ const Value t129855 = a2_60731; const Value t129857 = get(t129855, NM(2772), SITE(88224)); const double t129858 = (num(t129857) - num(dt_60732)); set(t129855, NM(2772), Value(t129858), SITE(88225)); t129858; });
return undefined;
}
}
const Value t129860 = listOf(({ const Value t129859 = f1723(a2_60731); truthy(t129859) ? t129859 : listed({Value(0.3), Value(0.1)}); })); Value w_60735 = element(t129860, 0.0); Value h4_60736 = element(t129860, 1.0); double far7_60737 = ({ double t129865 = Jsign(num(({ const Value t129861 = get(a2_60731, NM(1083), SITE(88226)); truthy(t129861) ? t129861 : Value(1.0); }))); (t129865 * num(({ const Value t129862[] = {({ const Value t129863[] = {({ const Value t129864 = get(a2_60731, NM(1083), SITE(88227)); truthy(t129864) ? t129864 : Value(1.0); })}; call(G.abs7_1551, undefined, t129863, uint32_t(1)); }), add(w_60735, Value(0.32))}; call(G.max8_1550, undefined, t129862, uint32_t(2)); }))); });
Value X_60738 = ({ Value t129866 = get(o_60733, NM(7), SITE(88228)); add(t129866, Value((num((truthy(get(a2_60731, NM(1102), SITE(88231))) ? Value((-num(get(o_60733, NM(152), SITE(88229))))) : get(o_60733, NM(152), SITE(88230)))) * far7_60737))); }); Value Z6_60739 = ({ const Value t129867[] = {({ const Value t129868[] = {Value(9.9), get(o_60733, NM(146), SITE(88232))}; call(G.min8_1549, undefined, t129868, uint32_t(2)); }), Value(((num(get(o_60733, NM(146), SITE(88233))) - 0.24) - num(h4_60736)))}; call(G.max8_1550, undefined, t129867, uint32_t(2)); });

if (truthy(({ const bool t129870 = (!truthy(get(L3_60734, NM(435), SITE(88234))) && !truthy(get(o_60733, NM(463), SITE(88235)))); !t129870 ? Value(t129870) : ({ Value t129869 = X_60738; f9497(t129869, Z6_60739, L3_60734, a2_60731, w_60735, h4_60736); }); }))) {
{
for (Walk t129871(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t129873 = X_60738; (num(t129873) - num(get(o_60733, NM(7), SITE(88236)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t129874 = X_60738; (num(t129874) - num(get(o_60733, NM(7), SITE(88237)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t129871.next();) { const Value t129872 = listOf(t129871.now()); Value u_60747 = element(t129872, 0.0); Value v_60748 = element(t129872, 1.0);
if ((less(add(Z6_60739, v_60748), Value(9.7), 1) && !truthy(({ Value t129875 = add(X_60738, u_60747); f9497(t129875, add(Z6_60739, v_60748), L3_60734, a2_60731, w_60735, h4_60736); })))) {
{
(void)(X_60738 = add(X_60738, u_60747));
(void)(Z6_60739 = add(Z6_60739, v_60748));
break;
}
}
}
}
}
double d_60741 = ({ Value t129876 = X_60738; (num(t129876) - num(get(a2_60731, NM(7), SITE(88238)))); }); double dz_60742 = ({ Value t129877 = Z6_60739; (num(t129877) - num(get(a2_60731, NM(146), SITE(88239)))); }); Value D10_60743 = ({ const Value t129878[] = {Value(d_60741), Value(dz_60742)}; call(G.hypot5_1552, undefined, t129878, uint32_t(2)); });
Value D02_60744 = D10_60743;
if (((less(D10_60743, Value(1.3), 1) && !truthy(get(o_60733, NM(463), SITE(88240)))) && !truthy(get(L3_60734, NM(435), SITE(88241))))) {
{
Value W9_60749 = ({ const Value t129879 = L3_60734; ({ const Value t129880[] = {get(a2_60731, NM(7), SITE(88242)), get(a2_60731, NM(146), SITE(88243)), X_60738, Z6_60739, a2_60731}; invoke(t129879, NM(120), SITE(88244), t129880, uint32_t(5)); }); }); Value q2_60750 = ({ const Value t129885 = ({ const bool t129884 = less(({ const Value t129881[] = {Value(({ Value t129882 = element(element(W9_60749, 0.0), 0.0); (num(t129882) - num(get(a2_60731, NM(7), SITE(88245)))); })), Value(({ Value t129883 = element(element(W9_60749, 0.0), 1.0); (num(t129883) - num(get(a2_60731, NM(146), SITE(88246)))); }))}; call(G.hypot5_1552, undefined, t129881, uint32_t(2)); }), Value(0.15), 0); !t129884 ? Value(t129884) : element(W9_60749, 1.0); }); truthy(t129885) ? t129885 : element(W9_60749, 0.0); });
(void)(d_60741 = ({ Value t129886 = element(q2_60750, 0.0); (num(t129886) - num(get(a2_60731, NM(7), SITE(88247)))); }));
(void)(dz_60742 = ({ Value t129887 = element(q2_60750, 1.0); (num(t129887) - num(get(a2_60731, NM(146), SITE(88248)))); }));
(void)(D10_60743 = ({ const Value t129889 = ({ const Value t129888[] = {Value(d_60741), Value(dz_60742)}; call(G.hypot5_1552, undefined, t129888, uint32_t(2)); }); truthy(t129889) ? t129889 : Value(0.01); }));
}
}
if ((less(D10_60743, Value(0.12), 1) || (({ Value t129890 = get(o_60733, NM(149), SITE(88249)); !equal(t129890, ({ 0.0; undefined; })); }) && less(D10_60743, Value(0.02), 1)))) {
{
Value v_60751 = ({ const Value t129891[] = {Value((num(D02_60744) * 2.2)), Value(0.5), Value((truthy(get(o_60733, NM(367), SITE(88250))) ? 4.4 : 2.0))}; call(G.clamp7_1555, undefined, t129891, uint32_t(3)); }); Value q2_60752 = ({ const Value t129892[] = {D10_60743, Value((num(v_60751) * num(dt_60732)))}; call(G.min8_1549, undefined, t129892, uint32_t(2)); }); Value to2_60753 = (truthy(({ const Value t129902 = ({ const Value t129901 = get(L3_60734, NM(435), SITE(88255)); truthy(t129901) ? t129901 : get(o_60733, NM(463), SITE(88256)); }); truthy(t129902) ? t129902 : Value(less(D02_60744, Value(9.0), 1)); })) ? listed({Value(({ double t129893 = d_60741; (t129893 / num(D10_60743)); })), Value(({ double t129894 = dz_60742; (t129894 / num(D10_60743)); }))}) : ({ const Value t129900 = ({ const Value t129895[] = {L3_60734, a2_60731, ({ Value t129896 = get(a2_60731, NM(7), SITE(88251)); add(t129896, Value(d_60741)); }), ({ Value t129897 = get(a2_60731, NM(146), SITE(88252)); add(t129897, Value(dz_60742)); }), made(SHAPE(67), {v_60751}), made(SHAPE(1518), {Value((less(get(a2_60731, NM(415), SITE(88253)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6671, undefined, t129895, uint32_t(6)); }); truthy(t129900) ? t129900 : ((less(D02_60744, Value(2.6), 1) && less(get(a2_60731, NM(415), SITE(88254)), Value(9.0), 1)) ? listed({Value(({ double t129898 = d_60741; (t129898 / num(D10_60743)); })), Value(({ double t129899 = dz_60742; (t129899 / num(D10_60743)); }))}) : null); }));
(void)({ const Value t129907 = (truthy(to2_60753) ? ({ const Value t129903[] = {Value(0.0), Value(({ Value t129905 = ({ const Value t129904 = get(a2_60731, NM(415), SITE(88257)); truthy(t129904) ? t129904 : Value(0.0); }); (num(t129905) - (num(dt_60732) * 0.5)); }))}; call(G.max8_1550, undefined, t129903, uint32_t(2)); }) : add(({ const Value t129906 = get(a2_60731, NM(415), SITE(88258)); truthy(t129906) ? t129906 : Value(0.0); }), dt_60732)); set(a2_60731, NM(415), t129907, SITE(88259)); t129907; });
Value x12_60754 = (truthy(to2_60753) ? ({ Value t129909 = get(a2_60731, NM(7), SITE(88260)); add(t129909, Value(({ Value t129908 = element(to2_60753, 0.0); (num(t129908) * num(add(q2_60752, Value(0.1)))); }))); }) : Value(0.0)); Value z1_60755 = (truthy(to2_60753) ? ({ Value t129911 = get(a2_60731, NM(146), SITE(88261)); add(t129911, Value(({ Value t129910 = element(to2_60753, 1.0); (num(t129910) * num(add(q2_60752, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t129927 = ({ const bool t129919 = !truthy(to2_60753); t129919 ? Value(t129919) : ({ const Value t129918 = ({ const Value t129915 = ({ const Value t129912 = get(L3_60734, NM(569), SITE(88262)); !truthy(t129912) ? t129912 : Value(!truthy(get(a2_60731, NM(463), SITE(88263)))); }); !truthy(t129915) ? t129915 : ({ const Value t129913 = L3_60734; ({ const Value t129914[] = {x12_60754, z1_60755}; invoke(t129913, NM(2931), SITE(88264), t129914, uint32_t(2)); }); }); }); !truthy(t129918) ? t129918 : Value(!truthy(({ const Value t129916 = L3_60734; ({ const Value t129917[] = {get(a2_60731, NM(7), SITE(88265)), get(a2_60731, NM(146), SITE(88266))}; invoke(t129916, NM(2931), SITE(88267), t129917, uint32_t(2)); }); }))); }); }); truthy(t129927) ? t129927 : ({ const bool t129926 = (!truthy(get(a2_60731, NM(463), SITE(88268))) && less(D02_60744, Value(5.0), 0)); !t129926 ? Value(t129926) : ({ const Value t129920 = L3_60734; ({ const Value t129921[] = {({ Value t129923 = get(a2_60731, NM(7), SITE(88269)); add(t129923, Value(({ Value t129922 = element(to2_60753, 0.0); (num(t129922) * num(add(q2_60752, Value(0.1)))); }))); }), ({ Value t129925 = get(a2_60731, NM(146), SITE(88270)); add(t129925, Value(({ Value t129924 = element(to2_60753, 1.0); (num(t129924) * num(add(q2_60752, Value(0.1)))); }))); }), get(a2_60731, NM(7), SITE(88271)), get(a2_60731, NM(146), SITE(88272))}; invoke(t129920, NM(1085), SITE(88273), t129921, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t129928 = a2_60731; invoke(t129928, NM(557), SITE(88274), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t129929 = a2_60731; const Value t129931 = get(t129929, NM(7), SITE(88275)); const Value t129932 = add(t129931, Value((num(element(to2_60753, 0.0)) * num(q2_60752)))); set(t129929, NM(7), t129932, SITE(88276)); t129932; });
(void)({ const Value t129933 = a2_60731; const Value t129935 = get(t129933, NM(146), SITE(88277)); const Value t129936 = add(t129935, Value((num(element(to2_60753, 1.0)) * num(q2_60752)))); set(t129933, NM(146), t129936, SITE(88278)); t129936; });
if ((less(({ const Value t129937[] = {Value(d_60741)}; call(G.abs7_1551, undefined, t129937, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t129938[] = {element(to2_60753, 0.0)}; call(G.abs7_1551, undefined, t129938, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t129939 = (less(element(to2_60753, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_60731, NM(152), Value(t129939), SITE(88279)); t129939; });
}
(void)({ const Value t129940 = listed({Value((num(element(to2_60753, 0.0)) * num(v_60751))), Value((num(element(to2_60753, 1.0)) * num(v_60751)))}); set(a2_60731, NM(1128), t129940, SITE(88280)); t129940; });
(void)({ const Value t129941 = a2_60731; ({ const Value t129942[] = {q2_60752, v_60751}; invoke(t129941, NM(1787), SITE(88281), t129942, uint32_t(2)); }); });
(void)({ const double t129943 = 0.0; set(a2_60731, NM(919), Value(t129943), SITE(88282)); t129943; });
}
} else {
{
(void)({ const Value t129944 = a2_60731; invoke(t129944, NM(557), SITE(88283), nullptr, uint32_t(0)); });
if (({ Value t129945 = get(o_60733, NM(149), SITE(88284)); !equal(t129945, ({ 0.0; undefined; })); })) {
(void)({ const Value t129946 = get(o_60733, NM(152), SITE(88285)); set(a2_60731, NM(152), t129946, SITE(88286)); t129946; });
}
}
}
return undefined;
}
// function 46736
Value w9544(const Call& c) { (void)c;     Value q2_60888 = c[0]; 
return element(get(q2_60888, NM(209), SITE(88793)), 1.0);
}
// hit3 46814
Value f9561(Value g_60961, Value u_60962, Value w_60963, Value P16_60959) { Globals& G = *now_; 
return ({ const Value t130567[] = {g_60961, add(u_60962, P16_60959), w_60963, Value(((num(({ const Value t130568[] = {g_60961}; call(G.width_1378, undefined, t130568, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_60961, NM(1003), SITE(88950)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1567, undefined, t130567, uint32_t(5)); });
}
// radio 49065
Value w9786(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1824;
}
// sanded 49161
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61937 = c[0]; 
return ({ const Value t132577[] = {({ const Value t132578[] = {Value((Jmod(num(s2_61937), G.LOOP_1631) * 0.04)), Value(7.0)}; call(G.worn2_1632, undefined, t132578, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1634, undefined, t132577, uint32_t(3)); });
}
// function 51632
Value w10022(const Call& c) { (void)c;     Value a2_63285 = c[0]; Value e_63286 = c[1]; 
return add(a2_63285, element(e_63286, 1.0));
}
// broken 52390
Value w10084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63597 = c[0]; Value col_63598 = c[1]; Value y_63599 = c[2]; 
(void)({ const Value t136075 = c2_63597; invoke(t136075, NM(186), SITE(92551), nullptr, uint32_t(0)); });
(void)({ const Value t136076 = c2_63597; ({ const Value t136077[] = {Value(0.0), y_63599}; invoke(t136076, NM(193), SITE(92552), t136077, uint32_t(2)); }); });
(void)({ const Value t136078 = c2_63597; ({ const Value t136079[] = {Value(0.0), Value((num(y_63599) - 0.8))}; invoke(t136078, NM(192), SITE(92553), t136079, uint32_t(2)); }); });
(void)({ const Value t136080 = c2_63597; ({ const Value t136081[] = {Value(0.0), Value((num(y_63599) - 0.9)), Value(0.08), Value((num(y_63599) - 0.9))}; invoke(t136080, NM(248), SITE(92554), t136081, uint32_t(4)); }); });
(void)({ const Value t136082 = c2_63597; invoke(t136082, NM(190), SITE(92555), nullptr, uint32_t(0)); });
(void)({ const Value t136083 = c2_63597; invoke(t136083, NM(186), SITE(92556), nullptr, uint32_t(0)); });
(void)({ const Value t136084 = c2_63597; ({ const Value t136085[] = {Value(0.0), y_63599}; invoke(t136084, NM(193), SITE(92557), t136085, uint32_t(2)); }); });
(void)({ const Value t136086 = c2_63597; ({ const Value t136087[] = {Value((-0.3)), add(y_63599, Value(0.05)), Value((-0.52)), add(y_63599, Value(0.42))}; invoke(t136086, NM(248), SITE(92558), t136087, uint32_t(4)); }); });
(void)({ const Value t136088 = c2_63597; ({ const Value t136089[] = {Value((-0.34)), add(y_63599, Value(0.3))}; invoke(t136088, NM(192), SITE(92559), t136089, uint32_t(2)); }); });
(void)({ const Value t136090 = c2_63597; ({ const Value t136091[] = {Value((-0.2)), add(y_63599, Value(0.5))}; invoke(t136090, NM(192), SITE(92560), t136091, uint32_t(2)); }); });
(void)({ const Value t136092 = c2_63597; ({ const Value t136093[] = {Value(0.0), add(y_63599, Value(0.28))}; invoke(t136092, NM(192), SITE(92561), t136093, uint32_t(2)); }); });
(void)({ const Value t136094 = c2_63597; ({ const Value t136095[] = {Value(0.2), add(y_63599, Value(0.5))}; invoke(t136094, NM(192), SITE(92562), t136095, uint32_t(2)); }); });
(void)({ const Value t136096 = c2_63597; ({ const Value t136097[] = {Value(0.34), add(y_63599, Value(0.3))}; invoke(t136096, NM(192), SITE(92563), t136097, uint32_t(2)); }); });
(void)({ const Value t136098 = c2_63597; ({ const Value t136099[] = {Value(0.52), add(y_63599, Value(0.42))}; invoke(t136098, NM(192), SITE(92564), t136099, uint32_t(2)); }); });
(void)({ const Value t136100 = c2_63597; ({ const Value t136101[] = {Value(0.3), add(y_63599, Value(0.05)), Value(0.0), y_63599}; invoke(t136100, NM(248), SITE(92565), t136101, uint32_t(4)); }); });
(void)({ const Value t136102 = c2_63597; invoke(t136102, NM(191), SITE(92566), nullptr, uint32_t(0)); });
(void)({ const Value t136103 = col_63598; set(c2_63597, NM(27), t136103, SITE(92567)); t136103; });
(void)({ const Value t136104 = c2_63597; invoke(t136104, NM(188), SITE(92568), nullptr, uint32_t(0)); });
(void)({ const Value t136105 = c2_63597; invoke(t136105, NM(190), SITE(92569), nullptr, uint32_t(0)); });
return undefined;
}
// hat 52411
Value w10085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63600 = c[0]; Value e_63601 = c[1]; Value c2_63602 = c[2]; Value P16_63603 = c[3]; Value t_63604 = c[4]; 
(void)({ const Value t136106 = c2_63602; ({ const Value t136107[] = {Value(0.0), Value(0.16)}; invoke(t136106, NM(207), SITE(92570), t136107, uint32_t(2)); }); });
(void)({ const Value t136108 = c2_63602; ({ const Value t136109[] = {Value(({ double t136110 = ((-num(t_63604)) * 7.0); (t136110 * Jsign(num(get(e_63601, NM(3000), SITE(92571))))); }))}; invoke(t136108, NM(654), SITE(92572), t136109, uint32_t(1)); }); });
(void)({ const Value t136112 = ({ const Value t136111[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P16_63603, undefined, t136111, uint32_t(1)); }); set(c2_63602, NM(27), t136112, SITE(92573)); t136112; });
(void)({ const Value t136113 = c2_63602; invoke(t136113, NM(186), SITE(92574), nullptr, uint32_t(0)); });
(void)({ const Value t136114 = c2_63602; ({ const Value t136115[] = {Value((-0.25)), Value((-0.05))}; invoke(t136114, NM(193), SITE(92575), t136115, uint32_t(2)); }); });
(void)({ const Value t136116 = c2_63602; ({ const Value t136117[] = {Value(0.25), Value((-0.05))}; invoke(t136116, NM(192), SITE(92576), t136117, uint32_t(2)); }); });
(void)({ const Value t136118 = c2_63602; ({ const Value t136119[] = {Value(0.13), Value((-0.02))}; invoke(t136118, NM(192), SITE(92577), t136119, uint32_t(2)); }); });
(void)({ const Value t136120 = c2_63602; ({ const Value t136121[] = {Value(0.1), Value(0.15)}; invoke(t136120, NM(192), SITE(92578), t136121, uint32_t(2)); }); });
(void)({ const Value t136122 = c2_63602; ({ const Value t136123[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t136122, NM(248), SITE(92579), t136123, uint32_t(4)); }); });
(void)({ const Value t136124 = c2_63602; ({ const Value t136125[] = {Value((-0.13)), Value((-0.02))}; invoke(t136124, NM(192), SITE(92580), t136125, uint32_t(2)); }); });
(void)({ const Value t136126 = c2_63602; invoke(t136126, NM(191), SITE(92581), nullptr, uint32_t(0)); });
(void)({ const Value t136127 = c2_63602; invoke(t136127, NM(188), SITE(92582), nullptr, uint32_t(0)); });
(void)({ const Value t136128 = c2_63602; invoke(t136128, NM(190), SITE(92583), nullptr, uint32_t(0)); });
return undefined;
}
// paper 52488
Value w10090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63628 = c[0]; Value e_63629 = c[1]; Value c2_63630 = c[2]; Value P16_63631 = c[3]; Value t_63632 = c[4]; 
(void)({ const Value t136218 = ({ const Value t136217[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P16_63631, undefined, t136217, uint32_t(1)); }); set(c2_63630, NM(27), t136218, SITE(92635)); t136218; });
{ double i_63633 = 0.0;
for (; (i_63633 < 3.0); (i_63633 = (i_63633 + 1.0))) {
{
double a2_63634 = ({ double t136220 = (num(t_63632) * (5.0 + i_63633)); (t136220 + (i_63633 * 2.0)); }); double x_63635 = (((-i_63633) * 1.1) + (0.4 * std::sin((a2_63634 * 0.5)))); double y_63636 = (0.5 * std::sin(((a2_63634 * 0.7) + i_63633)));
(void)({ const Value t136221 = c2_63630; invoke(t136221, NM(186), SITE(92636), nullptr, uint32_t(0)); });
(void)({ const Value t136222 = c2_63630; ({ const Value t136223[] = {Value((x_63635 - (0.24 * std::cos(a2_63634)))), Value((y_63636 - 0.15))}; invoke(t136222, NM(193), SITE(92637), t136223, uint32_t(2)); }); });
(void)({ const Value t136224 = c2_63630; ({ const Value t136225[] = {Value((x_63635 + (0.24 * std::cos(a2_63634)))), Value(((y_63636 - 0.15) + (0.2 * std::sin(a2_63634))))}; invoke(t136224, NM(192), SITE(92638), t136225, uint32_t(2)); }); });
(void)({ const Value t136226 = c2_63630; ({ const Value t136227[] = {Value((x_63635 + (0.2 * std::cos(a2_63634)))), Value((y_63636 + 0.2))}; invoke(t136226, NM(192), SITE(92639), t136227, uint32_t(2)); }); });
(void)({ const Value t136228 = c2_63630; ({ const Value t136229[] = {Value((x_63635 - (0.24 * std::cos(a2_63634)))), Value(((y_63636 + 0.16) - (0.2 * std::sin(a2_63634))))}; invoke(t136228, NM(192), SITE(92640), t136229, uint32_t(2)); }); });
(void)({ const Value t136230 = c2_63630; invoke(t136230, NM(191), SITE(92641), nullptr, uint32_t(0)); });
(void)({ const Value t136231 = c2_63630; invoke(t136231, NM(188), SITE(92642), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// wiper 53025
Value w10129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63819 = c[0]; Value g_63820 = c[1]; Value m3_63821 = c[2]; Value u_63822 = c[3]; Value t137020 = c[4]; if (t137020.undef()) t137020 = Value(1.0); Value a2_63823 = t137020; 
if (less(a2_63823, Value(0.02), 0)) {
return undefined;
}
const Value t137021 = K_63819; needObject(t137021); Value c2_63824 = get(t137021, NM(167), SITE(93223)); Value was_63825 = get(c2_63824, NM(30), SITE(93224)); double k_63826 = (0.22 + (0.6 * num(u_63822))); double x02_63827 = (num(add(element(g_63820, 0.0), Value(0.03))) * num(m3_63821)); double y02_63828 = ((-num(add(element(g_63820, 1.0), Value(0.02)))) * num(m3_63821)); double x12_63829 = ({ double t137023 = (num(({ const Value t137022[] = {element(g_63820, 0.0), element(g_63820, 2.0), Value(k_63826)}; call(G.mix3_257, undefined, t137022, uint32_t(3)); })) * num(m3_63821)); (t137023 + (0.05 * num(m3_63821))); }); double y12_63830 = ({ double t137025 = ((-num(({ const Value t137024[] = {element(g_63820, 1.0), element(g_63820, 3.0), Value(k_63826)}; call(G.mix3_257, undefined, t137024, uint32_t(3)); }))) * num(m3_63821)); (t137025 - (0.05 * num(m3_63821))); });
(void)({ const double t137026 = (num(was_63825) * num(a2_63823)); set(c2_63824, NM(30), Value(t137026), SITE(93225)); t137026; });
(void)({ const Value t137029 = ({ const Value t137027 = K_63819; ({ const Value t137028[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t137027, NM(268), SITE(93226), t137028, uint32_t(2)); }); }); set(c2_63824, NM(185), t137029, SITE(93227)); t137029; });
(void)({ const double t137030 = Jmax(1.5, (0.07 * num(m3_63821))); set(c2_63824, NM(189), Value(t137030), SITE(93228)); t137030; });
(void)({ const Value t137031 = TX(109); set(c2_63824, NM(184), t137031, SITE(93229)); t137031; });
(void)({ const Value t137032 = c2_63824; invoke(t137032, NM(186), SITE(93230), nullptr, uint32_t(0)); });
(void)({ const Value t137033 = c2_63824; ({ const Value t137034[] = {Value(x02_63827), Value(y02_63828)}; invoke(t137033, NM(193), SITE(93231), t137034, uint32_t(2)); }); });
(void)({ const Value t137035 = c2_63824; ({ const Value t137036[] = {Value(x12_63829), Value(y12_63830)}; invoke(t137035, NM(192), SITE(93232), t137036, uint32_t(2)); }); });
(void)({ const Value t137037 = c2_63824; invoke(t137037, NM(190), SITE(93233), nullptr, uint32_t(0)); });
(void)({ const Value t137038 = get(K_63819, NM(274), SITE(93234)); set(c2_63824, NM(185), t137038, SITE(93235)); t137038; });
(void)({ const double t137039 = 0.7; set(c2_63824, NM(189), Value(t137039), SITE(93236)); t137039; });
(void)({ const Value t137040 = c2_63824; invoke(t137040, NM(190), SITE(93237), nullptr, uint32_t(0)); });
(void)({ const Value t137041 = was_63825; set(c2_63824, NM(30), t137041, SITE(93238)); t137041; });
return undefined;
}
// extinguisher 54855
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value p_65139 = c[0]; Value t139644 = c[1]; if (t139644.undef()) t139644 = Value(object()); Value s2_65140 = t139644; 
(void)({ const Value t139645 = p_65139; ({ const Value t139646[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3770), Value(1.0), Value(0.035)}; invoke(t139645, NM(165), SITE(95270), t139646, uint32_t(7)); }); });
(void)({ const Value t139647 = p_65139; ({ const Value t139648[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1789}; invoke(t139647, NM(165), SITE(95271), t139648, uint32_t(5)); }); });
(void)({ const Value t139649 = p_65139; ({ const Value t139650[] = {TX(7245), Value(0.0), G.BLACK5_1789, Value(0.018)}; invoke(t139649, NM(253), SITE(95272), t139650, uint32_t(4)); }); });
(void)({ const Value t139651 = p_65139; ({ const Value t139652[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2537), Value(0.7)}; invoke(t139651, NM(165), SITE(95273), t139652, uint32_t(6)); }); });
(void)({ const Value t139653 = p_65139; ({ const Value t139654[] = {({ const Value t139655 = get(s2_65140, NM(39), SITE(95274)); truthy(t139655) ? t139655 : TX(7246); }), Value(0.078), Value(0.225), Value(0.02), TX(3909), TX(11), Value(600.0)}; invoke(t139653, NM(160), SITE(95275), t139654, uint32_t(7)); }); });
(void)({ const Value t139656 = p_65139; ({ const Value t139657[] = {({ const Value t139658 = get(s2_65140, NM(427), SITE(95276)); truthy(t139658) ? t139658 : TX(7247); }), Value(0.078), Value(0.18), Value(0.036), G.RED7_1790}; invoke(t139656, NM(160), SITE(95277), t139657, uint32_t(5)); }); });
return undefined;
}
// aero 55235
Value w10343(const Call& c) { (void)c;     Value p_65291 = c[0]; Value G17_65292 = c[1]; Value t140043 = c[2]; if (t140043.undef()) t140043 = Value(0.0); Value pitch_65293 = t140043; Value t140044 = c[3]; if (t140044.undef()) t140044 = Value(0.0); Value j_65294 = t140044; Value t140045 = c[4]; if (t140045.undef()) t140045 = Value(object()); Value o_65295 = t140045; 
return ({ const Value t140046 = p_65291; ({ const Value t140047[] = {Value(0.0), get(G17_65292, NM(165), SITE(95485)), Value(function(w10344, "", 1, {G17_65292, j_65294, o_65295}, 2)), pitch_65293}; invoke(t140046, NM(463), SITE(95486), t140047, uint32_t(4)); }); });
}
// function 56727
Value w10422(const Call& c) { (void)c;   const Value s2_65663 = c.fn->held_()[0];  Value i_65664 = c[0]; 
return ({ const Value t140730[] = {({ const Value t140731 = s2_65663; ({ const Value t140732[] = {i_65664, add(i_65664, Value(2.0))}; invoke(t140731, NM(237), SITE(95993), t140732, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(95992)), undefined, t140730, uint32_t(2)); });
}
// halfOf2 57329
Value w10460(const Call& c) { (void)c;     Value sky2_65804 = c[0]; 
return Value((-std::sin(num(get(get(sky2_65804, NM(297), SITE(96077)), NM(1662), SITE(96078))))));
}
// stage 57922
Value w10496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66066 = c[0]; Value eye4_66067 = c[1]; 
if (truthy(({ Value t141624; t141624 = ({ const Value t141625 = get(get(get(self, NM(4), SITE(96503)), NM(79), SITE(96504)), NM(392), SITE(96505)); if (t141625.none()) goto L141623; ({ const Value t141626[] = {get(i_66066, NM(124), SITE(96506))}; invoke(t141625, NM(311), SITE(96507), t141626, uint32_t(1)); }); }); L141623: t141624; }))) {
{
Value m4_66070 = ({ const Value t141628 = self; Value t141627 = get(t141628, NM(3050), SITE(96508)); if (!truthy(t141627)) { t141627 = construct(global(NM(428), SITE(96510)), nullptr, uint32_t(0)); set(t141628, NM(3050), t141627, SITE(96509)); } t141627; });
Value g2_66071 = ({ const Value t141629 = m4_66070; ({ const Value t141630[] = {get(i_66066, NM(78), SITE(96511))}; invoke(t141629, NM(203), SITE(96512), t141630, uint32_t(1)); }); });
if (!truthy(g2_66071)) {
{
Value H6_66072 = add(({ const Value t141631 = get(self, NM(4), SITE(96513)); ({ const Value t141632[] = {get(i_66066, NM(78), SITE(96514))}; invoke(t141631, NM(42), SITE(96515), t141632, uint32_t(1)); }); }), eye4_66067); Value tan_66073 = Value(function(w10497, "tan", 1, {i_66066, H6_66072, self}, 2));
Value z_66074 = Value((less(get(i_66066, NM(146), SITE(96516)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_66076 = get(i_66066, NM(146), SITE(96517));
for (; ({ Value t141634 = q2_66076; less(t141634, z_66074, 1); }); (void)(q2_66076 = Value((num(q2_66076) * 0.94)))) {
{
bool ok2_66077 = true;
{ double p_66078 = 53.0;
for (; (({ double t141636 = p_66078; (t141636 < (num(q2_66076) - 1.0)); }) && ok2_66077); (void)(p_66078 = (p_66078 * 1.06))) {
if (({ Value t141639 = ({ const Value t141637[] = {Value(p_66078)}; call(tan_66073, undefined, t141637, uint32_t(1)); }); less(t141639, add(({ const Value t141638[] = {q2_66076}; call(tan_66073, undefined, t141638, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_66077 = false);
}
} }
if (ok2_66077) {
{
(void)(z_66074 = q2_66076);
break;
}
}
}
} }
if (less(get(m4_66070, NM(204), SITE(96518)), Value(300.0), 1)) {
(void)({ const Value t141640 = m4_66070; invoke(t141640, NM(205), SITE(96519), nullptr, uint32_t(0)); });
}
(void)({ const Value t141641 = m4_66070; ({ const Value t141642[] = {get(i_66066, NM(78), SITE(96520)), (g2_66071 = ({ Obj* t141643 = object(2); copyInto(t141643, i_66066); t141643->put(NM(146), z_66074); Value{t141643}; }))}; invoke(t141641, NM(206), SITE(96521), t141642, uint32_t(2)); }); });
}
}
return g2_66071;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(96522)), NM(79), SITE(96523)), NM(777), SITE(96524))) || equal(get(i_66066, NM(124), SITE(96525)), TX(231))) || less(get(i_66066, NM(146), SITE(96526)), Value(130.0), 0))) {
return i_66066;
}
Value m3_66068 = ({ const Value t141645 = self; Value t141644 = get(t141645, NM(3050), SITE(96527)); if (!truthy(t141644)) { t141644 = construct(global(NM(428), SITE(96529)), nullptr, uint32_t(0)); set(t141645, NM(3050), t141644, SITE(96528)); } t141644; });
Value g_66069 = ({ const Value t141646 = m3_66068; ({ const Value t141647[] = {get(i_66066, NM(78), SITE(96530))}; invoke(t141646, NM(203), SITE(96531), t141647, uint32_t(1)); }); });
if (!truthy(g_66069)) {
{
Value z_66079 = undefined; Value what_66080 = get(i_66066, NM(124), SITE(96532));
Value H6_66081 = add(({ const Value t141648 = get(self, NM(4), SITE(96533)); ({ const Value t141649[] = {get(i_66066, NM(78), SITE(96534))}; invoke(t141648, NM(42), SITE(96535), t141649, uint32_t(1)); }); }), eye4_66067); Value tan_66082 = Value(function(w10498, "tan", 1, {i_66066, H6_66081, self}, 2)); Value tall2_66083 = ({ const Value t141655 = ({ const Value t141654 = ({ Value t141651; t141651 = ({ const Value t141652 = get(get(get(self, NM(4), SITE(96536)), NM(79), SITE(96537)), NM(584), SITE(96538)); if (t141652.none()) goto L141650; element(t141652, get(i_66066, NM(124), SITE(96539))); }); L141650: t141651; }); truthy(t141654) ? t141654 : ({ Value t141653 = made(SHAPE(1641), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t141653, get(i_66066, NM(124), SITE(96540))); }); }); truthy(t141655) ? t141655 : Value(60.0); });
{ Value q2_66090 = get(i_66066, NM(146), SITE(96541));
for (; ({ Value t141657 = q2_66090; less(t141657, Value(Jmax(120.0, (num(get(i_66066, NM(146), SITE(96542))) * 0.36))), 3); }); (void)(q2_66090 = Value((num(q2_66090) * 0.93)))) {
if (f10499(q2_66090, tall2_66083, tan_66082)) {
{
(void)(z_66079 = q2_66090);
break;
}
}
} }
if (!truthy(z_66079)) {
{
{ double q2_66091 = 140.0;
for (; (q2_66091 >= 60.0); (void)(q2_66091 = (q2_66091 * 0.95))) {
if (f10499(Value(q2_66091), Value(2.0), tan_66082)) {
{
(void)(z_66079 = Value(q2_66091));
(void)(what_66080 = (less(({ const Value t141659[] = {get(get(self, NM(4), SITE(96543)), NM(144), SITE(96544)), Value(990.0), get(i_66066, NM(144), SITE(96545))}; call(G.hash_260, undefined, t141659, uint32_t(3)); }), Value(0.75), 0) ? TX(7411) : TX(1899)));
break;
}
}
} }
}
}
if (less(get(m3_66068, NM(204), SITE(96546)), Value(300.0), 1)) {
(void)({ const Value t141660 = m3_66068; invoke(t141660, NM(205), SITE(96547), nullptr, uint32_t(0)); });
}
(void)({ const Value t141661 = m3_66068; ({ const Value t141662[] = {get(i_66066, NM(78), SITE(96548)), (g_66069 = ({ Obj* t141663 = object(3); copyInto(t141663, i_66066); t141663->put(NM(146), ({ const Value t141664 = z_66079; truthy(t141664) ? t141664 : get(i_66066, NM(146), SITE(96549)); })); t141663->put(NM(124), (truthy(z_66079) ? what_66080 : get(i_66066, NM(124), SITE(96550)))); Value{t141663}; }))}; invoke(t141661, NM(206), SITE(96551), t141662, uint32_t(2)); }); });
}
}
return g_66069;
}
// function 58195
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66276 = c[0]; 
Value l_66277 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_66278 = 0.0;
for (; (i_66278 < 26.0); (i_66278 = (i_66278 + 1.0))) {
{
double y_66279 = (0.12 + ((0.8 * i_66278) / 26.0)); double d_66280 = (truthy(double(i32(i_66278) & i32(1.0))) ? 1.0 : (-1.0)); double w_66281 = (({ double t141946 = (0.05 + (0.035 * num(({ const Value t141945[] = {s2_66276, Value(i_66278)}; call(G.hash_260, undefined, t141945, uint32_t(2)); })))); (t141946 * std::sin((M_PI * (0.15 + ((0.8 * i_66278) / 26.0))))); }) * 1.3); double u_66282 = (0.13 + (0.05 * num(({ const Value t141947[] = {s2_66276, Value(i_66278), Value(2.0)}; call(G.hash_260, undefined, t141947, uint32_t(3)); }))));
(void)({ const Value t141948 = l_66277; ({ const Value t141949[] = {listed({Value(0.0), Value(y_66279), Value(((d_66280 * w_66281) * 0.7)), Value((y_66279 + (u_66282 * 0.6))), Value(2.0)}), listed({Value(((d_66280 * w_66281) * 0.7)), Value((y_66279 + (u_66282 * 0.6))), Value((d_66280 * w_66281)), Value(Jmin(1.0, (y_66279 + (u_66282 * 1.2)))), Value(1.0)})}; invoke(t141948, NM(2), SITE(96689), t141949, uint32_t(2)); }); });
}
} }
return l_66277;
}
// at15 62967
double f10552(double u_66371, double w_66366, Value n3_66365) { Globals& G = *now_; 
return (((w_66366 * Jmin(1.0, (0.5 + (u_66371 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_66371 - 0.22) / 0.78), 2.0) * double((u_66371 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t142209[] = {n3_66365, Value(double(i32((u_66371 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t142209, uint32_t(3)); })) - 0.5))));
}
// newhut 63459
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_66706 = c[0]; Value i_66707 = c[1]; Value T5_66708 = c[2]; 
Value P16_66709 = f140(K_66706, T5_66708, made(SHAPE(1333), {({ const Value t143084 = K_66706; ({ const Value t143085[] = {Value(0.8), get(T5_66708, NM(270), SITE(97334))}; invoke(t143084, NM(34), SITE(97335), t143085, uint32_t(2)); }); }), Value((less(({ const Value t143086 = T5_66708; ({ const Value t143087[] = {Value(1.0)}; invoke(t143086, NM(165), SITE(97336), t143087, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143088 = P16_66709; ({ const Value t143089[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2057}; invoke(t143088, NM(280), SITE(97337), t143089, uint32_t(2)); }); });
(void)({ const Value t143090 = P16_66709; ({ const Value t143091[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t143090, NM(280), SITE(97338), t143091, uint32_t(2)); }); });
(void)({ const Value t143092 = P16_66709; ({ const Value t143093[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t143092, NM(285), SITE(97339), t143093, uint32_t(2)); }); });
(void)({ const Value t143094 = P16_66709; ({ const Value t143095[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_66707, NM(144), SITE(97340))}; invoke(t143094, NM(289), SITE(97341), t143095, uint32_t(9)); }); });
(void)({ const Value t143096 = P16_66709; ({ const Value t143097[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t143096, NM(84), SITE(97342), t143097, uint32_t(5)); }); });
(void)({ const Value t143098 = P16_66709; ({ const Value t143099[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_66707, NM(144), SITE(97343)), Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t143098, NM(289), SITE(97344), t143099, uint32_t(10)); }); });
(void)({ const Value t143100 = P16_66709; ({ const Value t143101[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P16_66709, NM(274), SITE(97345)), Value(0.9)}; invoke(t143100, NM(281), SITE(97346), t143101, uint32_t(3)); }); });
(void)({ const Value t143102 = P16_66709; ({ const Value t143103[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t143102, NM(280), SITE(97347), t143103, uint32_t(3)); }); });
(void)({ const Value t143104 = P16_66709; ({ const Value t143105[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t143104, NM(84), SITE(97348), t143105, uint32_t(5)); }); });
if (less(get(get(K_66706, NM(198), SITE(97349)), NM(383), SITE(97350)), Value(0.0), 1)) {
{ double e_66710 = 0.0;
for (; (e_66710 < 5.0); (e_66710 = (e_66710 + 1.0))) {
(void)({ const Value t143107 = P16_66709; ({ const Value t143108[] = {Value(((-20.0) + (e_66710 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t143109 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t143109, Jmod(e_66710, 3.0)); }), Value(false)}; invoke(t143107, NM(84), SITE(97351), t143108, uint32_t(6)); }); });
} }
}
return undefined;
}
// lift 63852
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value K_66983 = c[0]; Value i_66984 = c[1]; Value from3_66985 = c[2]; Value to2_66986 = c[3]; 
const Value t143793 = K_66983; needObject(t143793); Value c2_66987 = get(t143793, NM(167), SITE(97815)); Value css12_66988 = get(t143793, NM(268), SITE(97816)); Value L3_66989 = get(t143793, NM(198), SITE(97817)); Value R5_66990 = ({ const Value t143794[] = {K_66983, i_66984}; call(G.ropeOf_2087, undefined, t143794, uint32_t(2)); }); Value cols3_66991 = ({ const Value t143795 = K_66983; ({ const Value t143796[] = {({ const Value t143797 = K_66983; ({ const Value t143798[] = {({ const Value t143799 = get(K_66983, NM(198), SITE(97818)); ({ const Value t143800[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t143799, NM(302), SITE(97819), t143800, uint32_t(1)); }); }), get(get(K_66983, NM(198), SITE(97820)), NM(79), SITE(97821)), Value((0.4 * num(get(get(K_66983, NM(198), SITE(97822)), NM(230), SITE(97823)))))}; invoke(t143797, NM(269), SITE(97824), t143798, uint32_t(3)); }); })}; invoke(t143795, NM(268), SITE(97825), t143796, uint32_t(1)); }); });
if ((({ double t143810 = ({ Value t143809 = ({ const Value t143801 = K_66983; ({ const Value t143802[] = {({ const Value t143803 = R5_66990; ({ const Value t143804[] = {to2_66986}; invoke(t143803, NM(122), SITE(97826), t143804, uint32_t(1)); }); }), to2_66986}; invoke(t143801, NM(328), SITE(97827), t143802, uint32_t(2)); }); }); Jmin(num(t143809), num(({ const Value t143805 = K_66983; ({ const Value t143806[] = {({ const Value t143807 = R5_66990; ({ const Value t143808[] = {from3_66985}; invoke(t143807, NM(122), SITE(97828), t143808, uint32_t(1)); }); }), from3_66985}; invoke(t143805, NM(328), SITE(97829), t143806, uint32_t(2)); }); }))); }); less(Value(t143810), add(get(K_66983, NM(332), SITE(97830)), Value(90.0)), 1); }) || ({ double t143820 = ({ Value t143819 = ({ const Value t143811 = K_66983; ({ const Value t143812[] = {({ const Value t143813 = R5_66990; ({ const Value t143814[] = {to2_66986}; invoke(t143813, NM(122), SITE(97831), t143814, uint32_t(1)); }); }), to2_66986}; invoke(t143811, NM(328), SITE(97832), t143812, uint32_t(2)); }); }); Jmax(num(t143819), num(({ const Value t143815 = K_66983; ({ const Value t143816[] = {({ const Value t143817 = R5_66990; ({ const Value t143818[] = {from3_66985}; invoke(t143817, NM(122), SITE(97833), t143818, uint32_t(1)); }); }), from3_66985}; invoke(t143815, NM(328), SITE(97834), t143816, uint32_t(2)); }); }))); }); (t143820 < (num(get(get(K_66983, NM(84), SITE(97835)), NM(7), SITE(97836))) - 90.0)); }))) {
return undefined;
}
for (Walk t143821(listed({Value(3.4), Value((-3.4))})); t143821.next();) { Value d_66993 = t143821.now();
{
(void)({ const Value t143822 = c2_66987; invoke(t143822, NM(186), SITE(97837), nullptr, uint32_t(0)); });
double n3_66994 = 22.0;
{ double e_66995 = 0.0;
for (; (e_66995 <= n3_66994); (e_66995 = (e_66995 + 1.0))) {
{
Value z_66996 = add(from3_66985, Value(({ double t143824 = (num(to2_66986) - num(from3_66985)); (t143824 * Jpow((e_66995 / n3_66994), 1.6)); })));
(void)({ const Value t143825 = c2_66987; const Value t143826 = element(t143825, (truthy(e_66995) ? TX(134) : TX(135))); ({ const Value t143827[] = {({ const Value t143828 = K_66983; ({ const Value t143829[] = {add(({ const Value t143830 = R5_66990; ({ const Value t143831[] = {z_66996}; invoke(t143830, NM(122), SITE(97838), t143831, uint32_t(1)); }); }), d_66993), z_66996}; invoke(t143828, NM(328), SITE(97839), t143829, uint32_t(2)); }); }), ({ const Value t143832 = K_66983; ({ const Value t143833[] = {({ const Value t143834 = R5_66990; ({ const Value t143835[] = {z_66996}; invoke(t143834, NM(8), SITE(97840), t143835, uint32_t(1)); }); }), z_66996}; invoke(t143832, NM(329), SITE(97841), t143833, uint32_t(2)); }); })}; call(t143826, t143825, t143827, uint32_t(2)); }); });
}
} }
(void)({ const Value t143836 = cols3_66991; set(c2_66987, NM(185), t143836, SITE(97842)); t143836; });
(void)({ const double t143837 = (less(from3_66985, Value(100.0), 0) ? 1.1 : 0.8); set(c2_66987, NM(189), Value(t143837), SITE(97843)); t143837; });
(void)({ const Value t143838 = c2_66987; invoke(t143838, NM(190), SITE(97844), nullptr, uint32_t(0)); });
}
}
Value draw4_66992 = Value(array());
for (Walk t143839(G.TOWERS_2086); t143839.next();) { const Value t143840 = listOf(t143839.now()); Value z_66997 = element(t143840, 0.0); Value h4_66998 = element(t143840, 1.0);
if ((less(z_66997, from3_66985, 3) && less(z_66997, to2_66986, 0))) {
(void)({ const Value t143841 = draw4_66992; ({ const Value t143842[] = {listed({z_66997, Value(0.0), h4_66998})}; invoke(t143841, NM(2), SITE(97845), t143842, uint32_t(1)); }); });
}
}
if (((less(get(K_66983, NM(140), SITE(97846)), Value(7.6), 1) && less(get(K_66983, NM(140), SITE(97847)), Value(22.5), 0)) && less(get(get(K_66983, NM(158), SITE(97848)), NM(307), SITE(97849)), Value(19.0), 0))) {
{
double len2_66999 = 936.0; double gap3_67000 = 62.0; double go4_67001 = (num(get(K_66983, NM(161), SITE(97850))) * 5.0);
for (Walk t143843(listed({Value(1.0), Value((-1.0))})); t143843.next();) { Value d_67002 = t143843.now();
{ double e_67003 = 0.0;
for (; (e_67003 < std::ceil((len2_66999 / gap3_67000))); (e_67003 = (e_67003 + 1.0))) {
{
double u_67004 = Jmod((Jmod(({ double t143846 = ({ double t143845 = (e_67003 * gap3_67000); (t143845 + (go4_67001 * num(d_67002))); }); (t143846 + (less(d_67002, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_66999) + len2_66999), len2_66999); double z_67005 = (4.0 + u_67004);
if (((less(Value(z_67005), from3_66985, 3) && less(Value(z_67005), to2_66986, 0)) && (z_67005 > 11.0))) {
(void)({ const Value t143847 = draw4_66992; ({ const Value t143848[] = {listed({Value(z_67005), d_67002, Value(e_67003)})}; invoke(t143847, NM(2), SITE(97851), t143848, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t143849(({ const Value t143851 = draw4_66992; ({ const Value t143852[] = {Value(function(w10636, "", 2, {}, 2))}; invoke(t143851, NM(68), SITE(97852), t143852, uint32_t(1)); }); })); t143849.next();) { const Value t143850 = listOf(t143849.now()); Value z_67008 = element(t143850, 0.0); Value d_67009 = element(t143850, 1.0); Value e_67010 = element(t143850, 2.0);
{
double m3_67011 = ({ Value t143853 = get(K_66983, NM(208), SITE(97853)); (num(t143853) / num(add(z_67008, get(K_66983, NM(319), SITE(97854))))); }); Value mat5_67012 = ({ const Value t143854[] = {K_66983, Value(Jmax(num(z_67008), 60.0))}; call(G.matAt2_2075, undefined, t143854, uint32_t(2)); }); Value X_67013 = ({ Value t143857 = ({ const Value t143855 = R5_66990; ({ const Value t143856[] = {z_67008}; invoke(t143855, NM(122), SITE(97855), t143856, uint32_t(1)); }); }); add(t143857, Value((num(d_67009) * 3.4))); }); Value P16_67014 = f140(K_66983, made(SHAPE(38), {({ const Value t143858 = K_66983; ({ const Value t143859[] = {X_67013, z_67008}; invoke(t143858, NM(328), SITE(97856), t143859, uint32_t(2)); }); }), ({ const Value t143860 = K_66983; ({ const Value t143861[] = {(truthy(d_67009) ? ({ const Value t143862 = R5_66990; ({ const Value t143863[] = {z_67008}; invoke(t143862, NM(8), SITE(97857), t143863, uint32_t(1)); }); }) : ({ const Value t143864 = get(K_66983, NM(79), SITE(97858)); ({ const Value t143865[] = {X_67013, z_67008}; invoke(t143864, NM(54), SITE(97859), t143865, uint32_t(2)); }); })), z_67008}; invoke(t143860, NM(329), SITE(97860), t143861, uint32_t(2)); }); }), Value(m3_67011), mat5_67012, ({ const Value t143866[] = {({ const Value t143867 = K_66983; ({ const Value t143868[] = {get(K_66983, NM(49), SITE(97861)), get(L3_66989, NM(308), SITE(97862)), ({ const Value t143869 = K_66983; ({ const Value t143870[] = {Value(Jmax(num(z_67008), 60.0))}; invoke(t143869, NM(324), SITE(97863), t143870, uint32_t(1)); }); })}; invoke(t143867, NM(269), SITE(97864), t143868, uint32_t(3)); }); }), Value(0.7)}; call(css12_66988, undefined, t143866, uint32_t(2)); }), Value(function(w10637, "r", 1, {i_66984, e_67010}, 2))}), undefined);
if (!truthy(d_67009)) {
{
(void)({ const Value t143871 = P16_67014; ({ const Value t143872[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_67010, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t143871, NM(290), SITE(97865), t143872, uint32_t(6)); }); });
(void)({ const Value t143873 = P16_67014; ({ const Value t143874[] = {Value((-4.4)), Value((num(e_67010) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t143873, NM(84), SITE(97866), t143874, uint32_t(5)); }); });
for (Walk t143875(listed({Value((-3.4)), Value(3.4)})); t143875.next();) { Value q3_67017 = t143875.now();
(void)({ const Value t143876 = P16_67014; ({ const Value t143877[] = {Value((num(q3_67017) - 1.1)), Value((num(e_67010) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t143876, NM(84), SITE(97867), t143877, uint32_t(5)); }); });
}
(void)({ const Value t143878 = P16_67014; ({ const Value t143879[] = {Value(0.0), add(e_67010, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t143878, NM(292), SITE(97868), t143879, uint32_t(5)); }); });
continue;
}
}
Value q2_67015 = ({ Value t143881 = G.TINT_2072; element(t143881, Jmod(num(({ Value t143880 = get(i_66984, NM(144), SITE(97869)); add(t143880, Value((truthy(Jmod(num(e_67010), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t143882 = P16_67014; ({ const Value t143883[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_67011)))}; invoke(t143882, NM(281), SITE(97870), t143883, uint32_t(3)); }); });
(void)({ const Value t143884 = P16_67014; ({ const Value t143885[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_67015}; invoke(t143884, NM(280), SITE(97871), t143885, uint32_t(2)); }); });
(void)({ const Value t143886 = P16_67014; ({ const Value t143887[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t143888[] = {({ const Value t143889 = K_66983; ({ const Value t143890[] = {({ const Value t143891 = K_66983; ({ const Value t143892[] = {({ const Value t143893 = L3_66989; ({ const Value t143894[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t143893, NM(302), SITE(97872), t143894, uint32_t(1)); }); }), get(L3_66989, NM(308), SITE(97873)), Value(0.3)}; invoke(t143891, NM(269), SITE(97874), t143892, uint32_t(3)); }); }), G.WARM4_479, Value((0.55 * num(({ const Value t143895 = L3_66989; ({ const Value t143896[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t143895, NM(81), SITE(97875), t143896, uint32_t(4)); }); }))))}; invoke(t143889, NM(269), SITE(97876), t143890, uint32_t(3)); }); })}; call(css12_66988, undefined, t143888, uint32_t(1)); })}; invoke(t143886, NM(280), SITE(97877), t143887, uint32_t(2)); }); });
if ((m3_67011 > 5.0)) {
{
{ double u_67018 = 0.0;
for (; (u_67018 < 3.0); (u_67018 = (u_67018 + 1.0))) {
if (less(({ const Value t143898[] = {get(i_66984, NM(144), SITE(97878)), e_67010, Value(u_67018)}; call(G.hash_260, undefined, t143898, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t143899 = P16_67014; ({ const Value t143900[] = {Value(((-0.62) + (u_67018 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t143899, NM(267), SITE(97879), t143900, uint32_t(5)); }); });
(void)({ const Value t143901 = P16_67014; ({ const Value t143902[] = {Value(((-0.84) + (u_67018 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t143904 = G.SUITS__2089; element(t143904, Jmod(({ double t143903 = (num(e_67010) * 3.0); (t143903 + u_67018); }), 6.0)); }), Value(false)}; invoke(t143901, NM(84), SITE(97880), t143902, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t143905 = P16_67014; ({ const Value t143906[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P16_67014, NM(274), SITE(97881)), Value(1.0)}; invoke(t143905, NM(281), SITE(97882), t143906, uint32_t(3)); }); });
if (truthy(({ const Value t143907[] = {K_66983}; call(G.snowy_2077, undefined, t143907, uint32_t(1)); }))) {
(void)({ const Value t143908 = P16_67014; ({ const Value t143909[] = {({ const Value t143910 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t143911[] = {Value(function(w10638, "", 1, {}, 2))}; invoke(t143910, NM(16), SITE(97883), t143911, uint32_t(1)); }); }), ({ Value t143912 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t143912, Jmod(num(e_67010), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_67011)))}; invoke(t143908, NM(281), SITE(97884), t143909, uint32_t(3)); }); });
} else {
if (less(({ const Value t143913[] = {get(i_66984, NM(144), SITE(97885)), e_67010, Value(9.0)}; call(G.hash_260, undefined, t143913, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t143914(listed({Value((-0.45)), Value(0.45)})); t143914.next();) { Value a2_67020 = t143914.now();
(void)({ const Value t143915 = P16_67014; ({ const Value t143916[] = {a2_67020, Value((-3.3)), Value(0.33), null}; invoke(t143915, NM(267), SITE(97886), t143916, uint32_t(4)); }); });
}
(void)({ const Value t143917 = P16_67014; ({ const Value t143918[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t143917, NM(281), SITE(97887), t143918, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// vineyards 64232
Value w10677(const Call& c) { Globals& G = *now_; (void)c;     Value X_67177 = c[0]; Value z_67178 = c[1]; Value base10_67179 = c[2]; Value k_67180 = c[3]; Value sd_67181 = c[4]; Value w_67182 = c[5]; 
Value V5_67183 = get(G.LEVEL4_2105, NM(3061), SITE(98144)); Value B13_67184 = ({ const Value t144376[] = {w_67182, X_67177}; call(G.far2_562, undefined, t144376, uint32_t(2)); }); Value R5_67185 = ({ const Value t144377[] = {sd_67181, add(Value(1430.0), k_67180), Value((num(X_67177) / ((num(z_67178) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t144377, uint32_t(3)); }); Value q2_67186 = ({ const Value t144378[] = {sd_67181, add(Value(1440.0), k_67180), Value((num(X_67177) / ((num(z_67178) * 0.16) + 60.0)))}; call(G.noise_261, undefined, t144378, uint32_t(3)); });
if (less(z_67178, Value(62.0), 0)) {
return Value(({ double t144380 = ({ Value t144379 = add(V5_67183, Value(2.0)); Jmax(num(t144379), (num(base10_67179) - 3.0)); }); (t144380 + (0.4 * num(q2_67186))); }));
}
if (less(z_67178, Value(80.0), 0)) {
return Value(({ double t144382 = ({ Value t144381 = add(V5_67183, Value(1.6)); Jmax(num(t144381), (num(base10_67179) - 5.0)); }); (t144382 + (0.4 * num(q2_67186))); }));
}
if (less(z_67178, B13_67184, 0)) {
return Value((num(V5_67183) - 3.0));
}
double d_67187 = (num(z_67178) - Jmax(80.0, num(B13_67184)));
return ({ Value t144384 = ({ Value t144383 = add(V5_67183, Value(4.0)); add(t144383, Value(((1.0 - std::exp(((-d_67187) / 900.0))) * (205.0 + (60.0 * num(R5_67185)))))); }); add(t144384, Value(((1.4 + (num(z_67178) * 0.008)) * num(q2_67186)))); });
}
// function 64834
Value w10747(const Call& c) { (void)c;     Value e_67436 = c[0]; 
return Value(less(get(e_67436, NM(363), SITE(98452)), Value(0.5), 1));
}
// roof 65678
Value w10827(const Call& c) { (void)c;     Value K_67800 = c[0]; Value i_67801 = c[1]; Value B13_67802 = c[2]; Value T5_67803 = c[3]; Value box10_67804 = c[4]; 
const Value t145600 = K_67800; needObject(t145600); Value c2_67805 = get(t145600, NM(167), SITE(98928)); Value css12_67806 = get(t145600, NM(268), SITE(98929)); Value L3_67807 = get(t145600, NM(198), SITE(98930)); Value F7_67808 = ({ const Value t145601[] = {Value(22.0)}; call(box10_67804, undefined, t145601, uint32_t(1)); }); double y_67809 = 4.5; Value wood4_67810 = ({ const Value t145602 = T5_67803; ({ const Value t145603[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t145602, NM(797), SITE(98931), t145603, uint32_t(1)); }); }); Value snow2_67811 = get(K_67800, NM(363), SITE(98932));
for (Walk t145604(listed({Value((-12.0)), Value(12.0)})); t145604.next();) { Value x_67813 = t145604.now();
{
(void)({ const Value t145605 = B13_67802; ({ const Value t145606[] = {Value((num(x_67813) - 0.16)), Value(0.0), Value(0.32), Value(y_67809), wood4_67810}; invoke(t145605, NM(250), SITE(98933), t145606, uint32_t(5)); }); });
(void)({ const Value t145607 = B13_67802; ({ const Value t145608[] = {listed({listed({listed({x_67813, Value(3.4)}), listed({add(x_67813, Value((less(x_67813, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_67809)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t145607, NM(281), SITE(98934), t145608, uint32_t(4)); }); });
}
}
(void)({ const Value t145609 = c2_67805; invoke(t145609, NM(186), SITE(98935), nullptr, uint32_t(0)); });
(void)({ const Value t145610 = c2_67805; ({ const Value t145611[] = {({ const Value t145612 = B13_67802; ({ const Value t145613[] = {Value((-13.4))}; invoke(t145612, NM(122), SITE(98936), t145613, uint32_t(1)); }); }), ({ const Value t145614 = B13_67802; ({ const Value t145615[] = {Value(y_67809)}; invoke(t145614, NM(276), SITE(98937), t145615, uint32_t(1)); }); })}; invoke(t145610, NM(193), SITE(98938), t145611, uint32_t(2)); }); });
(void)({ const Value t145616 = c2_67805; ({ const Value t145617[] = {({ const Value t145618 = B13_67802; ({ const Value t145619[] = {Value(13.4)}; invoke(t145618, NM(122), SITE(98939), t145619, uint32_t(1)); }); }), ({ const Value t145620 = B13_67802; ({ const Value t145621[] = {Value(y_67809)}; invoke(t145620, NM(276), SITE(98940), t145621, uint32_t(1)); }); })}; invoke(t145616, NM(192), SITE(98941), t145617, uint32_t(2)); }); });
(void)({ const Value t145622 = c2_67805; ({ const Value t145623[] = {({ const Value t145624 = F7_67808; ({ const Value t145625[] = {Value(13.4)}; invoke(t145624, NM(122), SITE(98942), t145625, uint32_t(1)); }); }), ({ const Value t145626 = F7_67808; ({ const Value t145627[] = {Value(y_67809)}; invoke(t145626, NM(276), SITE(98943), t145627, uint32_t(1)); }); })}; invoke(t145622, NM(192), SITE(98944), t145623, uint32_t(2)); }); });
(void)({ const Value t145628 = c2_67805; ({ const Value t145629[] = {({ const Value t145630 = F7_67808; ({ const Value t145631[] = {Value((-13.4))}; invoke(t145630, NM(122), SITE(98945), t145631, uint32_t(1)); }); }), ({ const Value t145632 = F7_67808; ({ const Value t145633[] = {Value(y_67809)}; invoke(t145632, NM(276), SITE(98946), t145633, uint32_t(1)); }); })}; invoke(t145628, NM(192), SITE(98947), t145629, uint32_t(2)); }); });
(void)({ const Value t145634 = c2_67805; invoke(t145634, NM(191), SITE(98948), nullptr, uint32_t(0)); });
(void)({ const Value t145640 = ({ const Value t145635[] = {({ const Value t145636 = K_67800; ({ const Value t145637[] = {({ const Value t145638 = T5_67803; ({ const Value t145639[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t145638, NM(797), SITE(98949), t145639, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_67807, NM(230), SITE(98950)))))}; invoke(t145636, NM(269), SITE(98951), t145637, uint32_t(3)); }); })}; call(css12_67806, undefined, t145635, uint32_t(1)); }); set(c2_67805, NM(27), t145640, SITE(98952)); t145640; });
(void)({ const Value t145641 = c2_67805; invoke(t145641, NM(188), SITE(98953), nullptr, uint32_t(0)); });
(void)({ const Value t145642 = B13_67802; ({ const Value t145643[] = {listed({listed({Value((-14.0)), Value((y_67809 - 0.1))}), listed({Value((-12.6)), Value((y_67809 + 1.5))}), listed({Value(12.6), Value((y_67809 + 1.5))}), listed({Value(14.0), Value((y_67809 - 0.1))})}), ({ const Value t145644 = T5_67803; ({ const Value t145645[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t145644, NM(797), SITE(98954), t145645, uint32_t(1)); }); })}; invoke(t145642, NM(312), SITE(98955), t145643, uint32_t(2)); }); });
Value l_67812 = Value(array());
{ double e_67814 = 1.0;
for (; (e_67814 < 4.0); (e_67814 = (e_67814 + 1.0))) {
(void)({ const Value t145647 = l_67812; ({ const Value t145648[] = {listed({listed({Value(((-14.0) + ((1.4 * e_67814) / 4.0))), Value(((y_67809 - 0.1) + ((1.6 * e_67814) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_67814) / 4.0))), Value(((y_67809 - 0.1) + ((1.6 * e_67814) / 4.0)))})})}; invoke(t145647, NM(2), SITE(98956), t145648, uint32_t(1)); }); });
} }
(void)({ const Value t145649 = B13_67802; ({ const Value t145650[] = {l_67812, Value(0.8), Value(0.4)}; invoke(t145649, NM(281), SITE(98957), t145650, uint32_t(3)); }); });
if (less(snow2_67811, Value(0.3), 1)) {
(void)({ const Value t145651 = B13_67802; ({ const Value t145652[] = {listed({listed({Value((-14.0)), Value((y_67809 + 0.1))}), listed({Value((-12.7)), Value((y_67809 + 1.5))}), listed({Value((-12.4)), Value(((y_67809 + 1.5) + (0.4 * num(snow2_67811))))}), listed({Value(12.4), Value(((y_67809 + 1.5) + (0.4 * num(snow2_67811))))}), listed({Value(12.7), Value((y_67809 + 1.5))}), listed({Value(14.0), Value((y_67809 + 0.1))}), listed({Value(12.4), Value((y_67809 + 0.9))}), listed({Value(6.0), Value((y_67809 + 0.7))}), listed({Value(0.0), Value((y_67809 + 1.0))}), listed({Value((-7.0)), Value((y_67809 + 0.75))})}), ({ const Value t145653 = K_67800; ({ const Value t145654[] = {get(L3_67807, NM(79), SITE(98958)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_67807, NM(298), SITE(98959))))))}; invoke(t145653, NM(269), SITE(98960), t145654, uint32_t(3)); }); }), Value(false)}; invoke(t145651, NM(312), SITE(98961), t145652, uint32_t(3)); }); });
}
(void)({ const Value t145655 = B13_67802; ({ const Value t145656[] = {Value((-13.8)), Value((y_67809 - 0.32)), Value(27.6), Value(0.3), wood4_67810}; invoke(t145655, NM(250), SITE(98962), t145656, uint32_t(5)); }); });
(void)({ const Value t145657 = B13_67802; ({ const Value t145658[] = {get(i_67801, NM(65), SITE(98963)), Value(0.0), Value((y_67809 + 0.45)), Value(0.74), ({ const Value t145659[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_67806, undefined, t145659, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t145657, NM(39), SITE(98964), t145658, uint32_t(7)); }); });
if (less(get(L3_67807, NM(230), SITE(98965)), Value(0.01), 1)) {
{
(void)({ const Value t145663 = ({ const Value t145660[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t145661 = L3_67807; ({ const Value t145662[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145661, NM(81), SITE(98966), t145662, uint32_t(4)); }); }))))}; call(css12_67806, undefined, t145660, uint32_t(2)); }); set(c2_67805, NM(27), t145663, SITE(98967)); t145663; });
{ double e_67815 = (-10.0);
for (; (e_67815 <= 10.0); (void)(e_67815 = (e_67815 + 4.0))) {
(void)({ const Value t145665 = c2_67805; ({ const Value t145666[] = {({ const Value t145667 = B13_67802; ({ const Value t145668[] = {Value(e_67815)}; invoke(t145667, NM(122), SITE(98968), t145668, uint32_t(1)); }); }), ({ const Value t145669 = B13_67802; ({ const Value t145670[] = {Value((y_67809 - 0.34))}; invoke(t145669, NM(276), SITE(98969), t145670, uint32_t(1)); }); }), Value((1.4 * num(get(B13_67802, NM(270), SITE(98970))))), Value(1.6)}; invoke(t145665, NM(46), SITE(98971), t145666, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 67048
Value w10949(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68468 = c.fn->held_()[0]; const Value q2_68469 = c.fn->held_()[1]; const Value T5_68470 = c.fn->held_()[2];   
return ({ const Value t147581 = G.littles3_2229; ({ const Value t147582[] = {K_68468, q2_68469, T5_68470}; invoke(t147581, NM(3073), SITE(100139), t147582, uint32_t(3)); }); });
}
// mat5 67516
Value f10994(Value q2_68730, Value K_68718, Value T5_68721) { 
return ({ const Value t148306 = K_68718; ({ const Value t148307[] = {({ const Value t148308 = T5_68721; ({ const Value t148309[] = {q2_68730}; invoke(t148308, NM(797), SITE(100641), t148309, uint32_t(1)); }); })}; invoke(t148306, NM(268), SITE(100642), t148307, uint32_t(1)); }); });
}
// highland 67611
Value w11013(const Call& c) { Globals& G = *now_; (void)c;     Value X_68819 = c[0]; Value z_68820 = c[1]; Value base10_68821 = c[2]; Value k_68822 = c[3]; Value sd_68823 = c[4]; 
double off3_68824 = Jmax(0.0, (num(z_68820) - 36.0)); Value R5_68825 = ({ const Value t148453[] = {sd_68823, add(Value(1430.0), k_68822), Value((num(X_68819) / ((num(z_68820) * 0.9) + 320.0)))}; call(G.noise_261, undefined, t148453, uint32_t(3)); }); Value q2_68826 = ({ const Value t148454[] = {sd_68823, add(Value(1440.0), k_68822), Value((num(X_68819) / ((num(z_68820) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t148454, uint32_t(3)); });
if (less(z_68820, Value(1200.0), 0)) {
return Value(({ Value t148457 = ({ Value t148455 = add(base10_68821, Value((off3_68824 * (0.03 + (0.06 * num(R5_68825)))))); add(t148455, Value(((1.0 + (off3_68824 * 0.01)) * num(q2_68826)))); }); (num(t148457) - (2.0 * num(({ const Value t148456[] = {Value(off3_68824), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t148456, uint32_t(3)); })))); }));
}
return ({ Value t148458 = add(base10_68821, Value((less(z_68820, Value(2500.0), 0) ? (120.0 + (90.0 * num(R5_68825))) : (less(z_68820, Value(5000.0), 0) ? (270.0 + (170.0 * num(R5_68825))) : (420.0 + (330.0 * num(R5_68825))))))); add(t148458, Value((16.0 * num(q2_68826)))); });
}
// hue2 68027
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value K_68931 = c[0]; Value k_68932 = c[1]; Value t148595 = c[2]; if (t148595.undef()) t148595 = Value(26.0); Value slow5_68933 = t148595; 
double u_68934 = ({ double t148596 = (num(get(K_68931, NM(161), SITE(100726))) / num(slow5_68933)); (t148596 + (num(k_68932) * 3.7)); }); double i_68935 = std::floor(u_68934); Value t_68936 = ({ const Value t148597[] = {Value((u_68934 - i_68935)), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t148597, uint32_t(3)); });
return ({ const Value t148598 = K_68931; ({ const Value t148599[] = {({ Value t148600 = G.HUES2_2269; element(t148600, Jmod((Jmod(num(add(Value((i_68935 * 3.0)), k_68932)), 7.0) + 7.0), 7.0)); }), ({ Value t148601 = G.HUES2_2269; element(t148601, Jmod((Jmod(num(add(Value(((i_68935 + 1.0) * 3.0)), k_68932)), 7.0) + 7.0), 7.0)); }), t_68936}; invoke(t148598, NM(269), SITE(100727), t148599, uint32_t(3)); }); });
}
// function 68164
Value w11053(const Call& c) { (void)c;   const Value q2_68995 = c.fn->held_()[0];  Value o_68998 = c[0]; 
return Value(((std::fabs(({ Value t148707 = get(o_68998, NM(78), SITE(100801)); (num(t148707) - num(get(q2_68995, NM(78), SITE(100802)))); })) < 170.0) || ({ Value t148708 = get(o_68998, NM(124), SITE(100803)); equal(t148708, get(q2_68995, NM(124), SITE(100804))); })));
}
// function 68451
Value w11071(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_69045 = c.fn->held_()[0];  Value K_69046 = c[0]; Value i_69047 = c[1]; Value T5_69048 = c[2]; 
if (!truthy(({ const Value t148786[] = {K_69046, i_69047}; call(G.wet3_2128, undefined, t148786, uint32_t(2)); }))) {
return ({ const Value t148787[] = {K_69046, i_69047, T5_69048}; call(f3_69045, undefined, t148787, uint32_t(3)); });
}
Value z_69049 = add(({ const Value t148788[] = {get(K_69046, NM(157), SITE(100880)), get(i_69047, NM(78), SITE(100881))}; call(G.far2_562, undefined, t148788, uint32_t(2)); }), Value(24.0));
if (less(z_69049, Value(200.0), 0)) {
return undefined;
}
double m3_69050 = ({ Value t148789 = get(K_69046, NM(208), SITE(100882)); (num(t148789) / num(add(z_69049, get(K_69046, NM(319), SITE(100883))))); });
(void)({ const Value t148790[] = {K_69046, ({ Obj* t148791 = object(2); copyInto(t148791, i_69047); t148791->put(NM(146), z_69049); Value{t148791}; }), ({ Obj* t148792 = object(5); copyInto(t148792, T5_69048); t148792->put(NM(122), ({ const Value t148793 = K_69046; ({ const Value t148794[] = {get(i_69047, NM(78), SITE(100884)), z_69049}; invoke(t148793, NM(328), SITE(100885), t148794, uint32_t(2)); }); })); t148792->put(NM(8), add(({ const Value t148795 = K_69046; ({ const Value t148796[] = {({ const Value t148797 = get(K_69046, NM(79), SITE(100886)); ({ const Value t148798[] = {get(i_69047, NM(78), SITE(100887)), z_69049}; invoke(t148797, NM(54), SITE(100888), t148798, uint32_t(2)); }); }), z_69049}; invoke(t148795, NM(329), SITE(100889), t148796, uint32_t(2)); }); }), Value(1.0))); t148792->put(NM(270), Value(m3_69050)); t148792->put(NM(275), ({ const Value t148799[] = {K_69046, z_69049}; call(G.near23_2115, undefined, t148799, uint32_t(2)); })); Value{t148792}; })}; call(f3_69045, undefined, t148790, uint32_t(3)); });
return undefined;
}
// rim 68991
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value X_69102 = c[0]; Value z_69103 = c[1]; Value base10_69104 = c[2]; Value k_69105 = c[3]; Value sd_69106 = c[4]; 
if (less(z_69103, Value(55.0), 0)) {
return base10_69104;
}
Value e_69107 = ({ const Value t148858[] = {sd_69106, X_69102}; call(G.edge3_2314, undefined, t148858, uint32_t(2)); }); Value top3_69108 = (less(z_69103, Value(300.0), 0) ? base10_69104 : Value((num(base10_69104) - 3.0))); double low9_69109 = (G.RIM2_2307 - num(top3_69108));
if (less(z_69103, e_69107, 0)) {
return Value(({ Value t148863 = add(base10_69104, Value(({ double t148860 = (0.4 + (0.012 * (num(z_69103) - 53.0))); (t148860 * num(({ const Value t148859[] = {sd_69106, k_69105, Value((num(X_69102) / 60.0))}; call(G.noise_261, undefined, t148859, uint32_t(3)); }))); }))); (num(t148863) - ({ double t148862 = (num(z_69103) * 0.055); (t148862 * num(({ const Value t148861[] = {Value((num(z_69103) - num(e_69107))), Value((-34.0)), Value(0.0)}; call(G.ease_259, undefined, t148861, uint32_t(3)); }))); })); }));
}
if (less(z_69103, Value(5000.0), 0)) {
{
double at15_69110 = (less(z_69103, Value(100.0), 0) ? 0.0 : (less(z_69103, Value(1000.0), 0) ? 1.0 : 2.0)); double w_69111 = ((num(z_69103) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at15_69110))) + 220.0); double q2_69112 = ({ double t148868 = ({ double t148866 = (Jpow(num(({ const Value t148864[] = {sd_69106, add(Value(1964.0), k_69105), Value((num(X_69102) / w_69111))}; call(G.ridge3_2312, undefined, t148864, uint32_t(3)); })), 1.5) * 0.8); (t148866 + (0.24 * num(({ const Value t148865[] = {sd_69106, add(Value(1970.0), k_69105), Value((num(X_69102) / (w_69111 * 0.3)))}; call(G.ridge3_2312, undefined, t148865, uint32_t(3)); })))); }); (t148868 + (0.05 * num(({ const Value t148867[] = {sd_69106, add(Value(1975.0), k_69105), Value((num(X_69102) / (w_69111 * 0.08)))}; call(G.noise_261, undefined, t148867, uint32_t(3)); })))); }); double u_69113 = (less(z_69103, Value(100.0), 0) ? (-0.4) : (less(z_69103, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_69112)) : (less(z_69103, Value(2000.0), 0) ? (0.1 + (0.95 * q2_69112)) : (0.28 + (0.72 * q2_69112)))));
return Value(((num(({ const Value t148869[] = {Value(u_69113)}; call(G.strat_2311, undefined, t148869, uint32_t(1)); })) - low9_69109) - ((u_69113 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_69103, Value(9000.0), 0)) {
{
double q2_69114 = ({ double t148874 = ({ double t148872 = (Jpow(num(({ const Value t148870[] = {sd_69106, Value(1980.0), Value((num(X_69102) / 3300.0))}; call(G.ridge3_2312, undefined, t148870, uint32_t(3)); })), 1.4) * 0.62); (t148872 + (0.34 * num(({ const Value t148871[] = {sd_69106, Value(1981.0), Value((num(X_69102) / 1250.0))}; call(G.ridge3_2312, undefined, t148871, uint32_t(3)); })))); }); (t148874 + (0.1 * num(({ const Value t148873[] = {sd_69106, Value(1982.0), Value((num(X_69102) / 420.0))}; call(G.ridge3_2312, undefined, t148873, uint32_t(3)); })))); });
return ({ const Value t148875[] = {Value((0.12 + (0.82 * q2_69114)))}; call(G.strat_2311, undefined, t148875, uint32_t(1)); });
}
}
if (less(z_69103, Value(20000.0), 0)) {
{
double q2_69115 = (0.5 + (0.5 * num(({ const Value t148876[] = {sd_69106, Value(1983.0), Value((num(X_69102) / 5200.0))}; call(G.noise_261, undefined, t148876, uint32_t(3)); })))); double g_69116 = ({ double t148879 = (num(({ const Value t148877[] = {sd_69106, Value(1984.0), Value((num(X_69102) / 1700.0))}; call(G.ridge3_2312, undefined, t148877, uint32_t(3)); })) * 0.5); (t148879 + (0.5 * num(({ const Value t148878[] = {sd_69106, Value(1985.0), Value((num(X_69102) / 620.0))}; call(G.ridge3_2312, undefined, t148878, uint32_t(3)); })))); });
return ({ Value t148882 = ({ const Value t148880[] = {Value(((0.74 + (0.42 * q2_69115)) - (0.3 * (1.0 - g_69116))))}; call(G.strat_2311, undefined, t148880, uint32_t(1)); }); add(t148882, ({ const Value t148881[] = {z_69103}; call(G.dip_2313, undefined, t148881, uint32_t(1)); })); });
}
}
return Value(({ double t148886 = ({ double t148884 = (G.RIM2_2307 + 262.0); (t148884 + (40.0 * num(({ const Value t148883[] = {sd_69106, Value(1986.0), Value((num(X_69102) / 16000.0))}; call(G.noise_261, undefined, t148883, uint32_t(3)); })))); }); (t148886 + (12.0 * num(({ const Value t148885[] = {sd_69106, Value(1987.0), Value((num(X_69102) / 3000.0))}; call(G.noise_261, undefined, t148885, uint32_t(3)); })))); }));
}
// car 71024
Value w11297(const Call& c) { (void)c;     Value P16_70253 = c[0]; Value a2_70254 = c[1]; Value len2_70255 = c[2]; Value q2_70256 = c[3]; Value t151807 = c[4]; if (t151807.undef()) t151807 = Value(1.45); Value top3_70257 = t151807; Value t151808 = c[5]; if (t151808.undef()) t151808 = Value(object()); Value o_70258 = t151808; 
(void)({ const Value t151809 = P16_70253; ({ const Value t151810[] = {listed({listed({Value((num(a2_70254) - (num(len2_70255) / 2.0))), Value(0.35)}), listed({Value((num(a2_70254) - (num(len2_70255) / 2.0))), Value(0.85)}), listed({Value(((num(a2_70254) - (num(len2_70255) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_70254) - (num(len2_70255) * 0.33))), Value(1.02)}), listed({Value((num(a2_70254) - (num(len2_70255) * 0.24))), top3_70257}), listed({add(a2_70254, Value((num(len2_70255) * num(({ const Value t151811 = get(o_70258, NM(105), SITE(102706)); truthy(t151811) ? t151811 : Value(0.16); }))))), top3_70257}), listed({add(a2_70254, Value((num(len2_70255) * num(add(({ const Value t151812 = get(o_70258, NM(105), SITE(102707)); truthy(t151812) ? t151812 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_70254, Value((num(len2_70255) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_70254, Value((num(len2_70255) / 2.0))), Value(0.7)}), listed({add(a2_70254, Value((num(len2_70255) / 2.0))), Value(0.35)})}), q2_70256}; invoke(t151809, NM(280), SITE(102708), t151810, uint32_t(2)); }); });
(void)({ const Value t151813 = P16_70253; ({ const Value t151814[] = {listed({listed({Value((num(a2_70254) - (num(len2_70255) * 0.3))), Value(1.02)}), listed({Value((num(a2_70254) - (num(len2_70255) * 0.225))), Value((num(top3_70257) - 0.1))}), listed({add(a2_70254, Value((num(len2_70255) * (num(({ const Value t151815 = get(o_70258, NM(105), SITE(102709)); truthy(t151815) ? t151815 : Value(0.16); })) - 0.01)))), Value((num(top3_70257) - 0.1))}), listed({add(a2_70254, Value((num(len2_70255) * num(add(({ const Value t151816 = get(o_70258, NM(105), SITE(102710)); truthy(t151816) ? t151816 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t151813, NM(280), SITE(102711), t151814, uint32_t(2)); }); });
for (Walk t151817(listed({Value((((-num(len2_70255)) / 2.0) + 0.85)), Value(((num(len2_70255) / 2.0) - 0.95))})); t151817.next();) { Value b_70259 = t151817.now();
{
(void)({ const Value t151818 = P16_70253; ({ const Value t151819[] = {add(a2_70254, b_70259), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t151818, NM(267), SITE(102712), t151819, uint32_t(4)); }); });
(void)({ const Value t151820 = P16_70253; ({ const Value t151821[] = {add(a2_70254, b_70259), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t151820, NM(267), SITE(102713), t151821, uint32_t(5)); }); });
}
}
(void)({ const Value t151822 = P16_70253; ({ const Value t151823[] = {add(a2_70254, Value((num(len2_70255) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t151822, NM(292), SITE(102714), t151823, uint32_t(4)); }); });
(void)({ const Value t151824 = P16_70253; ({ const Value t151825[] = {Value((num(a2_70254) - (num(len2_70255) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t151824, NM(292), SITE(102715), t151825, uint32_t(4)); }); });
return undefined;
}
// thorn 73557
Value w11521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71537 = c[0]; 
Value L3_71539 = Value(array()); Value W9_71540 = Value(array()); double n3_71541 = (3.0 + double(i32((num(f11522(1.0, s2_71537)) * 2.0)) | i32(0.0)));
{ double i_71543 = 0.0;
for (; (i_71543 < n3_71541); (i_71543 = (i_71543 + 1.0))) {
{
double a2_71544 = ({ double t154942 = ((i_71543 - ((n3_71541 - 1.0) / 2.0)) * 0.5); (t154942 + (0.3 * (num(f11522((2.0 + i_71543), s2_71537)) - 0.5))); }); double l_71545 = (0.62 + (0.22 * num(f11522((8.0 + i_71543), s2_71537)))); double x_71546 = ((std::sin(a2_71544) * l_71545) * 0.8); double y_71547 = (std::cos(a2_71544) * l_71545);
(void)({ const Value t154943 = W9_71540; ({ const Value t154944[] = {({ const Value t154945[] = {Value(0.0), Value(0.0), Value((x_71546 * 0.5)), Value((y_71547 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2413, undefined, t154945, uint32_t(6)); }), ({ const Value t154946[] = {Value((x_71546 * 0.5)), Value((y_71547 * 0.62)), Value(x_71546), Value(y_71547), Value(0.015), Value(0.006)}; call(G.stick2_2413, undefined, t154946, uint32_t(6)); })}; invoke(t154943, NM(2), SITE(104613), t154944, uint32_t(2)); }); });
{ double e_71548 = 0.0;
for (; (e_71548 < 2.0); (e_71548 = (e_71548 + 1.0))) {
(void)({ const Value t154948 = L3_71539; ({ const Value t154949[] = {({ const Value t154950[] = {Value(({ double t154952 = ({ double t154951 = (num(s2_71537) * 5.0); (t154951 + (i_71543 * 3.0)); }); (t154952 + e_71548); })), Value((x_71546 + (0.16 * (num(f11522(({ double t154953 = (20.0 + (i_71543 * 2.0)); (t154953 + e_71548); }), s2_71537)) - 0.5)))), Value(((y_71547 + 0.06) + (0.12 * (num(f11522(({ double t154954 = (40.0 + (i_71543 * 2.0)); (t154954 + e_71548); }), s2_71537)) - 0.3)))), Value((0.2 + (0.07 * num(f11522((60.0 + i_71543), s2_71537))))), Value((0.1 + (0.05 * num(f11522((70.0 + i_71543), s2_71537))))), Value(11.0), Value(0.22)}; call(G.lobe_2414, undefined, t154950, uint32_t(7)); })}; invoke(t154948, NM(2), SITE(104614), t154949, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t154955[] = {({ const Value t154956[] = {L3_71539, W9_71540}; call(G.many2_2412, undefined, t154956, uint32_t(2)); }), G.ball2_2418}; call(G.far3_2416, undefined, t154955, uint32_t(2)); });
}
// mopane 73623
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71609 = c[0]; 
Value L3_71611 = Value(array()); Value W9_71612 = Value(array());
{ double i_71614 = 0.0;
for (; (i_71614 < 5.0); (i_71614 = (i_71614 + 1.0))) {
{
double a2_71615 = ((-0.7) + ((1.4 * i_71614) / 4.0)); double x_71616 = (std::sin(a2_71615) * 0.6); double y_71617 = (0.5 + ((0.34 * std::cos(a2_71615)) * num(f11534((3.0 + i_71614), s2_71609))));
(void)({ const Value t155036 = W9_71612; ({ const Value t155037[] = {({ const Value t155038[] = {Value(0.0), Value(0.0), Value((x_71616 * 0.8)), Value(y_71617), Value(0.016), Value(0.008)}; call(G.stick2_2413, undefined, t155038, uint32_t(6)); })}; invoke(t155036, NM(2), SITE(104627), t155037, uint32_t(1)); }); });
(void)({ const Value t155039 = L3_71611; ({ const Value t155040[] = {({ const Value t155041[] = {Value(({ double t155042 = (num(s2_71609) * 5.0); (t155042 + i_71614); })), Value(x_71616), Value((y_71617 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f11534((9.0 + i_71614), s2_71609))))), Value(12.0), Value(0.2)}; call(G.lobe_2414, undefined, t155041, uint32_t(7)); })}; invoke(t155039, NM(2), SITE(104628), t155040, uint32_t(1)); }); });
}
} }
return ({ const Value t155043[] = {({ const Value t155044[] = {L3_71611, W9_71612}; call(G.many2_2412, undefined, t155044, uint32_t(2)); }), G.ball2_2418}; call(G.far3_2416, undefined, t155043, uint32_t(2)); });
}
// panes3 73889
Value w11580(const Call& c) { (void)c;     Value a2_71729 = c[0]; Value b_71730 = c[1]; Value n3_71731 = c[2]; Value y02_71732 = c[3]; Value y12_71733 = c[4]; Value t155202 = c[5]; if (t155202.undef()) t155202 = Value(0.08); Value gap3_71734 = t155202; 
Value t_71735 = TX(2);
double w_71736 = (({ double t155203 = (num(b_71730) - num(a2_71729)); (t155203 - (num(gap3_71734) * (num(n3_71731) - 1.0))); }) / num(n3_71731));
{ double i_71737 = 0.0;
for (; less(Value(i_71737), n3_71731, 0); (i_71737 = (i_71737 + 1.0))) {
{
Value x_71738 = add(a2_71729, Value(({ double t155205 = i_71737; (t155205 * num(add(Value(w_71736), gap3_71734))); })));
(void)(t_71735 = ({ Value t155210 = t_71735; add(t155210, glue({TX(278), ({ const Value t155206 = x_71738; ({ const Value t155207[] = {Value(2.0)}; invoke(t155206, NM(201), SITE(104678), t155207, uint32_t(1)); }); }), TX(249), y02_71732, TX(1726), y12_71733, TX(1987), ({ const Value t155208 = add(x_71738, Value(w_71736)); ({ const Value t155209[] = {Value(2.0)}; invoke(t155208, NM(201), SITE(104679), t155209, uint32_t(1)); }); }), TX(1726), y02_71732, TX(3780)})); }));
}
} }
return t_71735;
}
// elephants 74049
Value w11600(const Call& c) { Globals& G = *now_; (void)c;     Value K_71839 = c[0]; Value q2_71840 = c[1]; Value T5_71841 = c[2]; 
Value n3_71842 = ({ const Value t155344[] = {T5_71841, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2456, undefined, t155344, uint32_t(4)); }); Value l_71843 = ({ const Value t155345 = global(NM(181), SITE(104750)); ({ const Value t155346[] = {made(SHAPE(12), {n3_71842}), Value(function(w11601, "", 2, {}, 2))}; invoke(t155345, NM(139), SITE(104751), t155346, uint32_t(2)); }); });
if (less(({ const Value t155347 = T5_71841; ({ const Value t155348[] = {Value(3.0)}; invoke(t155347, NM(165), SITE(104752), t155348, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2761(K_71839, q2_71840, T5_71841, l_71843, n3_71842, 6.2, 1.2, 130.0, made(SHAPE(1777), {Value(function(w11602, "each", 1, {K_71839, l_71843, T5_71841}, 2))}));
} else {
(void)({ double t155349 = (6.0 * num(n3_71842)); f2759(K_71839, q2_71840, T5_71841, l_71843, n3_71842, t155349, made(SHAPE(1778), {Value(1.6), Value(0.0), Value(function(w11603, "each", 1, {K_71839}, 2))})); });
}
if (less(({ const Value t155350 = T5_71841; ({ const Value t155351[] = {Value(5.0)}; invoke(t155350, NM(165), SITE(104753), t155351, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_71848 = 0.0;
for (; (j_71848 < 3.0); (j_71848 = (j_71848 + 1.0))) {
(void)({ const Value t155353 = K_71839; ({ const Value t155354[] = {TX(1221), Value(({ double t155355 = (num(get(q2_71840, NM(78), SITE(104754))) - 8.0); (t155355 + (j_71848 * 1.4)); })), Value((num(get(q2_71840, NM(146), SITE(104755))) - 2.0)), made(SHAPE(1779), {Value(1.0), Value(0.7)})}; invoke(t155353, NM(1090), SITE(104756), t155354, uint32_t(4)); }); });
} }
}
return undefined;
}
// sheepflock 74206
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value K_72000 = c[0]; Value q2_72001 = c[1]; Value T5_72002 = c[2]; 
(void)({ const Value t155630 = K_72000; ({ const Value t155631[] = {q2_72001, TX(1581), made(SHAPE(1312), {({ const Value t155632[] = {T5_72002, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2456, undefined, t155632, uint32_t(4)); }), Value(24.0)})}; invoke(t155630, NM(1487), SITE(104937), t155631, uint32_t(3)); }); });
return undefined;
}
// busstop 74241
Value w11648(const Call& c) { Globals& G = *now_; (void)c;     Value K_72038 = c[0]; Value q2_72039 = c[1]; Value T5_72040 = c[2]; 
Value P16_72041 = ({ const Value t155722[] = {K_72038, q2_72039, T5_72040}; call(G.straight2_2455, undefined, t155722, uint32_t(3)); });
(void)({ const Value t155723[] = {K_72038, P16_72041, Value(0.0), Value(3.4), Value(2.3), ({ const Value t155724 = T5_72040; ({ const Value t155725[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t155724, NM(188), SITE(104979), t155725, uint32_t(1)); }); })}; call(G.shade4_2465, undefined, t155723, uint32_t(6)); });
(void)({ const Value t155726 = P16_72041; ({ const Value t155727[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t155728 = T5_72040; ({ const Value t155729[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t155728, NM(188), SITE(104980), t155729, uint32_t(1)); }); })}; invoke(t155726, NM(84), SITE(104981), t155727, uint32_t(5)); }); });
{ double j_72042 = 0.0;
for (; ({ double t155732 = j_72042; less(Value(t155732), ({ const Value t155731[] = {T5_72040, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2456, undefined, t155731, uint32_t(4)); }), 0); }); (j_72042 = (j_72042 + 1.0))) {
if ((j_72042 < 2.0)) { (void)({ const Value t155733 = K_72038; ({ const Value t155734[] = {Value(({ double t155735 = (num(get(q2_72039, NM(78), SITE(104982))) - 0.9); (t155735 + (j_72042 * 1.1)); })), get(q2_72039, NM(146), SITE(104983)), ({ Obj* t155736 = object(2); copyInto(t155736, ({ const Value t155737 = K_72038; ({ const Value t155738[] = {({ Value t155739 = get(q2_72039, NM(148), SITE(104984)); add(t155739, Value(j_72042)); })}; invoke(t155737, NM(384), SITE(104985), t155738, uint32_t(1)); }); })); t155736->put(NM(151), TX(1214)); Value{t155736}; })}; invoke(t155733, NM(164), SITE(104986), t155734, uint32_t(3)); }); });
 } else { if ((j_72042 == 2.0)) { (void)({ Value t155741 = add(get(q2_72039, NM(78), SITE(104987)), Value(2.3)); Value t155742 = get(q2_72039, NM(146), SITE(104988)); Value t155743 = ({ Value t155740 = get(q2_72039, NM(148), SITE(104989)); add(t155740, Value(j_72042)); }); f2762(K_72038, t155741, t155742, t155743, made(SHAPE(231), {Value(1.0)})); });
 } else { (void)({ const Value t155744 = K_72038; ({ const Value t155745[] = {Value((num(get(q2_72039, NM(78), SITE(104990))) - 2.4)), get(q2_72039, NM(146), SITE(104991)), ({ Obj* t155746 = object(2); copyInto(t155746, ({ const Value t155747 = K_72038; ({ const Value t155748[] = {({ Value t155749 = get(q2_72039, NM(148), SITE(104992)); add(t155749, Value(j_72042)); })}; invoke(t155747, NM(384), SITE(104993), t155748, uint32_t(1)); }); })); t155746->put(NM(151), ((std::sin((num(get(K_72038, NM(161), SITE(104994))) * 0.4)) > 0.4) ? TX(86) : TX(88))); Value{t155746}; })}; invoke(t155744, NM(164), SITE(104995), t155745, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t155750 = get(q2_72039, NM(78), SITE(104996)); (num(t155750) - num(get(K_72038, NM(78), SITE(104997)))); })) < 60.0) && less(({ const Value t155751 = T5_72040; ({ const Value t155752[] = {Value(5.0)}; invoke(t155751, NM(165), SITE(104998), t155752, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t155753 = K_72038; ({ const Value t155754[] = {add(get(q2_72039, NM(78), SITE(104999)), Value(3.2)), Value((num(get(q2_72039, NM(146), SITE(105000))) - 0.4)), ({ Obj* t155755 = object(2); copyInto(t155755, ({ const Value t155756 = K_72038; ({ const Value t155757[] = {add(get(q2_72039, NM(148), SITE(105001)), Value(8.0))}; invoke(t155756, NM(384), SITE(105002), t155757, uint32_t(1)); }); })); t155755->put(NM(151), TX(1308)); Value{t155755}; })}; invoke(t155753, NM(164), SITE(105003), t155754, uint32_t(3)); }); });
}
(void)({ const Value t155758 = P16_72041; ({ const Value t155759[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t155760 = T5_72040; ({ const Value t155761[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t155760, NM(188), SITE(105004), t155761, uint32_t(1)); }); })}; invoke(t155758, NM(84), SITE(105005), t155759, uint32_t(5)); }); });
return undefined;
}
// craft 74336
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K_72098 = c[0]; Value q2_72099 = c[1]; Value T5_72100 = c[2]; 
Value P16_72101 = ({ const Value t155978[] = {K_72098, q2_72099, T5_72100}; call(G.straight2_2455, undefined, t155978, uint32_t(3)); }); Value wood4_72102 = ({ const Value t155979 = T5_72100; ({ const Value t155980[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t155979, NM(188), SITE(105140), t155980, uint32_t(1)); }); });
(void)({ const Value t155981[] = {K_72098, P16_72101, Value(0.0), Value(4.4), Value(2.2), ({ const Value t155982 = T5_72100; ({ const Value t155983[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t155982, NM(188), SITE(105141), t155983, uint32_t(1)); }); })}; call(G.shade4_2465, undefined, t155981, uint32_t(6)); });
(void)({ const Value t155984 = P16_72101; ({ const Value t155985[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_72102, Value(1.4)}; invoke(t155984, NM(281), SITE(105142), t155985, uint32_t(3)); }); });
{ double e_72103 = 0.0;
for (; (e_72103 < 6.0); (e_72103 = (e_72103 + 1.0))) {
{
double a2_72104 = ((-1.85) + (e_72103 * 0.66)); Value col_72105 = ({ const Value t155987 = T5_72100; ({ const Value t155988[] = {({ Value t155991 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t155991, double(i32((num(({ const Value t155989 = T5_72100; ({ const Value t155990[] = {Value((10.0 + e_72103))}; invoke(t155989, NM(165), SITE(105143), t155990, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t155987, NM(188), SITE(105144), t155988, uint32_t(1)); }); });
(void)({ const Value t155992 = P16_72101; ({ const Value t155993[] = {listed({listed({Value(a2_72104), Value(1.56)}), listed({Value(a2_72104), Value(0.86)}), listed({Value((a2_72104 + 0.5)), Value(0.88)}), listed({Value((a2_72104 + 0.5)), Value(1.58)})}), col_72105}; invoke(t155992, NM(280), SITE(105145), t155993, uint32_t(2)); }); });
(void)({ const Value t155994 = P16_72101; ({ const Value t155995[] = {listed({listed({listed({Value(a2_72104), Value(1.34)}), listed({Value((a2_72104 + 0.25)), Value(1.12)}), listed({Value((a2_72104 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_72104), Value(1.16)}), listed({Value((a2_72104 + 0.25)), Value(0.94)}), listed({Value((a2_72104 + 0.5)), Value(1.16)})})}), ({ const Value t155996 = K_72098; ({ const Value t155997[] = {G.BLACK9_2445, Value(0.4)}; invoke(t155996, NM(268), SITE(105146), t155997, uint32_t(2)); }); }), Value(0.9)}; invoke(t155994, NM(281), SITE(105147), t155995, uint32_t(3)); }); });
}
} }
{ double e_72106 = 0.0;
for (; (e_72106 < 5.0); (e_72106 = (e_72106 + 1.0))) {
{
double a2_72107 = ((-1.7) + (e_72106 * 0.8));
(void)({ const Value t155999 = P16_72101; ({ const Value t156000[] = {listed({listed({Value((a2_72107 - 0.2)), Value(0.0)}), listed({Value((a2_72107 - 0.28)), Value(0.2)}), listed({Value((a2_72107 - 0.12)), Value(0.42)}), listed({Value((a2_72107 + 0.12)), Value(0.42)}), listed({Value((a2_72107 + 0.28)), Value(0.2)}), listed({Value((a2_72107 + 0.2)), Value(0.0)})}), ({ const Value t156001 = T5_72100; ({ const Value t156002[] = {({ Value t156003 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t156003, Jmod(e_72106, 3.0)); })}; invoke(t156001, NM(188), SITE(105148), t156002, uint32_t(1)); }); })}; invoke(t155999, NM(280), SITE(105149), t156000, uint32_t(2)); }); });
}
} }
(void)({ Value t156004 = add(get(q2_72099, NM(78), SITE(105150)), Value(2.9)); Value t156005 = get(q2_72099, NM(146), SITE(105151)); Value t156006 = get(q2_72099, NM(148), SITE(105152)); f2762(K_72098, t156004, t156005, t156006, made(SHAPE(1301), {TX(1214), TX(1392), Value((-1.0))})); });
if (less(({ const Value t156007 = T5_72100; ({ const Value t156008[] = {Value(4.0)}; invoke(t156007, NM(165), SITE(105153), t156008, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156009 = K_72098; ({ const Value t156010[] = {Value((num(get(q2_72099, NM(78), SITE(105154))) - 2.9)), Value((num(get(q2_72099, NM(146), SITE(105155))) - 0.4)), ({ Obj* t156011 = object(4); copyInto(t156011, ({ const Value t156012 = K_72098; ({ const Value t156013[] = {add(get(q2_72099, NM(148), SITE(105156)), Value(5.0))}; invoke(t156012, NM(384), SITE(105157), t156013, uint32_t(1)); }); })); t156011->put(NM(99), TX(1915)); t156011->put(NM(169), TX(8142)); t156011->put(NM(58), TX(967)); Value{t156011}; })}; invoke(t156009, NM(164), SITE(105158), t156010, uint32_t(3)); }); });
}
return undefined;
}
// brassband 74398
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K_72146 = c[0]; Value q2_72147 = c[1]; Value T5_72148 = c[2]; 
{ double j_72151 = 0.0;
for (; (j_72151 < 5.0); (j_72151 = (j_72151 + 1.0))) {
(void)({ const Value t156140 = K_72146; ({ const Value t156141[] = {({ Value t156142 = get(q2_72147, NM(78), SITE(105242)); add(t156142, Value((j_72151 * 1.3))); }), get(q2_72147, NM(146), SITE(105243)), ({ Obj* t156143 = object(8); copyInto(t156143, ({ const Value t156144 = K_72146; ({ const Value t156145[] = {({ Value t156146 = get(q2_72147, NM(148), SITE(105244)); add(t156146, Value(j_72151)); })}; invoke(t156144, NM(384), SITE(105245), t156145, uint32_t(1)); }); })); t156143->put(NM(101), TX(8149)); t156143->put(NM(107), TX(8012)); t156143->put(NM(113), Value(1.0)); t156143->put(NM(114), TX(8149)); t156143->put(NM(58), TX(665)); t156143->put(NM(149), Value(({ double t156147 = (num(get(K_72146, NM(161), SITE(105246))) * 3.0); (t156147 + j_72151); }))); t156143->put(NM(152), Value(1.0)); Value{t156143}; })}; invoke(t156140, NM(164), SITE(105247), t156141, uint32_t(3)); }); });
} }
Value P16_72149 = ({ const Value t156148[] = {K_72146, add(get(q2_72147, NM(78), SITE(105248)), Value(6.6)), get(q2_72147, NM(146), SITE(105249)), get(T5_72148, NM(274), SITE(105250))}; call(G.spot_2449, undefined, t156148, uint32_t(4)); }); Value g_72150 = ({ const Value t156149 = K_72146; ({ const Value t156150[] = {({ const Value t156151 = K_72146; ({ const Value t156152[] = {({ const Value t156153 = get(K_72146, NM(198), SITE(105251)); ({ const Value t156154[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t156153, NM(302), SITE(105252), t156154, uint32_t(1)); }); }), get(get(K_72146, NM(198), SITE(105253)), NM(79), SITE(105254)), Value(0.1)}; invoke(t156151, NM(269), SITE(105255), t156152, uint32_t(3)); }); })}; invoke(t156149, NM(268), SITE(105256), t156150, uint32_t(1)); }); });
{ double j_72152 = 0.0;
for (; (j_72152 < 4.0); (j_72152 = (j_72152 + 1.0))) {
{
Value Q6_72153 = ({ const Value t156156[] = {K_72146, ({ Value t156157 = get(q2_72147, NM(78), SITE(105257)); add(t156157, Value((j_72152 * 1.3))); }), get(q2_72147, NM(146), SITE(105258)), get(T5_72148, NM(274), SITE(105259))}; call(G.spot_2449, undefined, t156156, uint32_t(4)); });
(void)({ const Value t156158 = Q6_72153; ({ const Value t156159[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_72150, Value(Jmax(1.6, (0.06 * num(get(Q6_72153, NM(270), SITE(105260))))))}; invoke(t156158, NM(281), SITE(105261), t156159, uint32_t(3)); }); });
(void)({ const Value t156160 = Q6_72153; ({ const Value t156161[] = {Value(0.62), Value(1.43), Value(0.12), g_72150, Value(true)}; invoke(t156160, NM(267), SITE(105262), t156161, uint32_t(5)); }); });
}
} }
(void)({ const Value t156162 = P16_72149; ({ const Value t156163[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t156164 = T5_72148; ({ const Value t156165[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t156164, NM(188), SITE(105263), t156165, uint32_t(1)); }); }), Value(true)}; invoke(t156162, NM(267), SITE(105264), t156163, uint32_t(5)); }); });
(void)({ const Value t156166 = K_72146; ({ const Value t156167[] = {add(get(q2_72147, NM(78), SITE(105265)), Value(6.1)), add(get(q2_72147, NM(146), SITE(105266)), Value(0.1)), ({ Obj* t156168 = object(4); copyInto(t156168, ({ const Value t156169 = K_72146; ({ const Value t156170[] = {add(get(q2_72147, NM(148), SITE(105267)), Value(9.0))}; invoke(t156169, NM(384), SITE(105268), t156170, uint32_t(1)); }); })); t156168->put(NM(101), TX(8149)); t156168->put(NM(107), TX(8012)); t156168->put(NM(149), Value((num(get(K_72146, NM(161), SITE(105269))) * 3.0))); Value{t156168}; })}; invoke(t156166, NM(164), SITE(105270), t156167, uint32_t(3)); }); });
return undefined;
}
// lampOn2 74608
Value w11690(const Call& c) { (void)c;      
return Value(1.0);
}
// rocks2 74643
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K_72293 = c[0]; Value P16_72294 = c[1]; Value mat5_72295 = c[2]; Value l_72296 = c[3]; Value s2_72297 = c[4]; Value t156580 = c[5]; if (t156580.undef()) t156580 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_72298 = t156580; 
for (Walk t156581(l_72296); t156581.next();) { const Value t156582 = listOf(t156581.now()); Value x_72299 = element(t156582, 0.0); Value y_72300 = element(t156582, 1.0); Value r_72301 = element(t156582, 2.0); Value t156583 = element(t156582, 3.0); if (t156583.undef()) t156583 = Value(0.8); Value k_72302 = t156583;
{
double n3_72303 = 11.0; Value g_72304 = Value(array());
{ double e_72305 = 0.0;
for (; (e_72305 < n3_72303); (e_72305 = (e_72305 + 1.0))) {
{
double a2_72306 = ({ double t156585 = (e_72305 / n3_72303); (t156585 * G.TAU38_2442); }); double q2_72307 = (num(r_72301) * (0.9 + (0.2 * num(({ const Value t156586[] = {s2_72297, Value(e_72305), Value(Jround(({ double t156587 = (num(x_72299) * 7.0); (t156587 + (num(y_72300) * 13.0)); })))}; call(G.hash_260, undefined, t156586, uint32_t(3)); })))));
(void)({ const Value t156588 = g_72304; ({ const Value t156589[] = {listed({add(x_72299, Value((std::cos(a2_72306) * q2_72307))), Value(Jmax((-0.2), num(add(y_72300, Value(((std::sin(a2_72306) * q2_72307) * num(k_72302)))))))})}; invoke(t156588, NM(2), SITE(105541), t156589, uint32_t(1)); }); });
}
} }
(void)({ const Value t156590 = P16_72294; ({ const Value t156591[] = {g_72304, ({ const Value t156592[] = {({ const Value t156593 = K_72293; ({ const Value t156594[] = {col_72298, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t156595[] = {s2_72297, Value(Jround(({ double t156596 = (num(x_72299) * 5.0); (t156596 + (num(r_72301) * 9.0)); })))}; call(G.hash_260, undefined, t156595, uint32_t(2)); }))))}; invoke(t156593, NM(269), SITE(105542), t156594, uint32_t(3)); }); })}; call(mat5_72295, undefined, t156592, uint32_t(1)); })}; invoke(t156590, NM(280), SITE(105543), t156591, uint32_t(2)); }); });
(void)({ const Value t156597 = P16_72294; ({ const Value t156598[] = {listed({listed({add(x_72299, Value((num(r_72301) * 0.15))), add(y_72300, Value(((num(r_72301) * 0.75) * num(k_72302))))}), listed({add(x_72299, Value((num(r_72301) * 0.7))), add(y_72300, Value(((num(r_72301) * 0.55) * num(k_72302))))}), listed({add(x_72299, Value((num(r_72301) * 0.95))), y_72300}), listed({add(x_72299, Value((num(r_72301) * 0.7))), Value(Jmax((-0.2), (num(y_72300) - ((num(r_72301) * 0.6) * num(k_72302)))))}), listed({add(x_72299, Value((num(r_72301) * 0.1))), Value(Jmax((-0.2), (num(y_72300) - ((num(r_72301) * 0.8) * num(k_72302)))))}), listed({add(x_72299, Value((num(r_72301) * 0.45))), y_72300})}), ({ const Value t156599 = K_72293; ({ const Value t156600[] = {G.BLACK9_2445, Value(0.15)}; invoke(t156599, NM(268), SITE(105544), t156600, uint32_t(2)); }); }), Value(false)}; invoke(t156597, NM(280), SITE(105545), t156598, uint32_t(3)); }); });
}
}
return undefined;
}
// function 75203
Value w11757(const Call& c) { (void)c;     Value a2_72658 = c[0]; 
return listed({listed({a2_72658, Value(0.0)}), listed({a2_72658, Value(4.4)})});
}
// look2 75720
Value w11776(const Call& c) { Globals& G = *now_; (void)c;     Value i_72788 = c[0]; 
return ({ const Value t158169[] = {TX(80), i_72788}; call(G.kindOf_660, undefined, t158169, uint32_t(2)); });
}
// X 75854
double f11791(Value e_72868, Value i_72858, Value w_72860, double n3_72863) { 
return ({ double t158473 = (num(get(i_72858, NM(78), SITE(106817))) - num(w_72860)); (t158473 + (((2.0 * num(w_72860)) * num(e_72868)) / n3_72863)); });
}
// function 75903
Value w11814(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_72928 = c.fn->held_()[0];  Value k_72930 = c[0]; Value P16_72931 = c[1]; 
return ({ const Value t158565[] = {({ const Value t158566[] = {k_72930}; call(G.onPavement_2499, undefined, t158566, uint32_t(1)); }), P16_72931}; call(paint4_72928, undefined, t158565, uint32_t(2)); });
}
// oilpalm 79247
Value w12088(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163106[] = {Value(6.0), ({ const Value t163107[] = {G.oilpalm_2614}; call(G.mid3_2561, undefined, t163107, uint32_t(1)); })}; call(G.set7_2540, undefined, t163106, uint32_t(2)); });
}
// function 80045
Value w12115(const Call& c) { (void)c;     Value __74783 = c[0]; Value e_74784 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_74784) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_74784) * 1.36))), Value(7.9)})});
}
// r 80317
Value f12141(double e_75008, Value i_74988, Box* j_74996) { Globals& G = *now_; 
return ({ const Value t164400[] = {get(i_74988, NM(144), SITE(110503)), Value(((num(j_74996->v) * 9.0) + e_75008))}; call(G.hash_260, undefined, t164400, uint32_t(2)); });
}
// g 80545
Value f12160(Value e_75165, Value i_75156, Value P16_75160, Value T5_75157) { Globals& G = *now_; 
Value a2_75166 = e_75165; double h4_75167 = (5.4 + (2.0 * num(({ const Value t164893[] = {get(i_75156, NM(144), SITE(110785)), Value(double(i32((num(e_75165) * 3.0)) | i32(0.0)))}; call(G.hash_260, undefined, t164893, uint32_t(2)); }))));
{ double q2_75168 = 0.0;
for (; (q2_75168 < 7.0); (q2_75168 = (q2_75168 + 1.0))) {
{
double u_75169 = (((q2_75168 / 6.0) * 2.0) - 0.93);
(void)({ const Value t164895 = P16_75160; ({ const Value t164896[] = {({ const Value t164898 = ({ const Value t164897[] = {a2_75166, Value(0.0), Value(((M_PI / 2.0) - (u_75169 * 0.75))), Value(h4_75167), Value((0.4 + (1.2 * std::fabs(u_75169)))), Value(0.62), Value(4.0)}; call(G.frond_2547, undefined, t164897, uint32_t(7)); }); ({ const Value t164899[] = {Value(function(w12161, "", 1, {}, 2))}; invoke(t164898, NM(16), SITE(110786), t164899, uint32_t(1)); }); }), ({ const Value t164900 = T5_75157; ({ const Value t164901[] = {(truthy(double(i32(q2_75168) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t164900, NM(275), SITE(110787), t164901, uint32_t(1)); }); }), Value(false)}; invoke(t164895, NM(280), SITE(110788), t164896, uint32_t(3)); }); });
}
} }
return undefined;
}
// sulphur 80634
Value w12169(const Call& c) { Globals& G = *now_; (void)c;     Value K_75230 = c[0]; Value q2_75231 = c[1]; Value T5_75232 = c[2]; 
double n3_75233 = (2.0 + double(i32((num(({ const Value t165040 = T5_75232; ({ const Value t165041[] = {Value(1.0)}; invoke(t165040, NM(165), SITE(110878), t165041, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_75234 = (less(({ const Value t165042 = T5_75232; ({ const Value t165043[] = {Value(2.0)}; invoke(t165042, NM(165), SITE(110879), t165043, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75235 = (Jmod((Jmod(({ double t165046 = (num(get(K_75230, NM(161), SITE(110880))) * 0.9); (t165046 + (num(({ const Value t165044 = T5_75232; ({ const Value t165045[] = {Value(3.0)}; invoke(t165044, NM(165), SITE(110881), t165045, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_75236 = 0.0;
for (; (j_75236 < n3_75233); (j_75236 = (j_75236 + 1.0))) {
{
Value X_75237 = ({ Value t165048 = get(q2_75231, NM(78), SITE(110882)); add(t165048, Value((dir_75234 * (u_75235 - (j_75236 * 3.6))))); }); Value a2_75238 = get(get(K_75230, NM(167), SITE(110883)), NM(30), SITE(110884));
(void)({ Value t165051 = get(K_75230, NM(167), SITE(110885)); ({ const double t165050 = (num(a2_75238) * num(({ const Value t165049[] = {Value(std::fabs(u_75235)), Value(32.0), Value(27.0)}; call(G.ease_259, undefined, t165049, uint32_t(3)); }))); set(t165051, NM(30), Value(t165050), SITE(110886)); t165050; }); });
(void)({ const Value t165052 = K_75230; ({ const Value t165053[] = {X_75237, get(q2_75231, NM(146), SITE(110887)), ({ Obj* t165054 = object(3); copyInto(t165054, ({ const Value t165055 = K_75230; ({ const Value t165056[] = {({ Value t165057 = get(q2_75231, NM(148), SITE(110888)); add(t165057, Value(j_75236)); })}; invoke(t165055, NM(384), SITE(110889), t165056, uint32_t(1)); }); })); t165054->put(NM(149), Value(((u_75235 * 4.0) + j_75236))); t165054->put(NM(152), Value(dir_75234)); Value{t165054}; })}; invoke(t165052, NM(164), SITE(110890), t165053, uint32_t(3)); }); });
const Value t165059 = listOf(({ const Value t165058[] = {K_75230, X_75237, get(q2_75231, NM(146), SITE(110891))}; call(G.foot4_2579, undefined, t165058, uint32_t(3)); })); Value x_75239 = element(t165059, 0.0); Value y_75240 = element(t165059, 1.0); Value m3_75241 = element(t165059, 2.0); Value P16_75242 = ({ const Value t165060[] = {K_75230, x_75239, y_75240, m3_75241, get(T5_75232, NM(274), SITE(110892)), Value(dir_75234)}; call(G.pen5_2532, undefined, t165060, uint32_t(6)); }); double b_75243 = (0.05 * std::sin(((u_75235 * 8.0) + j_75236)));
if (less(m3_75241, Value(3.0), 1)) {
{
(void)({ const Value t165061 = P16_75242; ({ const Value t165062[] = {listed({listed({Value((-1.0)), Value((1.3 + b_75243))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_75243))})}), null, ({ const Value t165063 = T5_75232; ({ const Value t165064[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t165063, NM(188), SITE(110893), t165064, uint32_t(1)); }); })}; invoke(t165061, NM(518), SITE(110894), t165062, uint32_t(3)); }); });
for (Walk t165065(listed({Value((-1.0)), Value(1.0)})); t165065.next();) { Value d_75244 = t165065.now();
{
(void)({ const Value t165066 = P16_75242; ({ const Value t165067[] = {listed({listed({listed({d_75244, Value((1.3 + b_75243))}), listed({Value((num(d_75244) - 0.24)), Value((0.6 + b_75243))})}), listed({listed({d_75244, Value((1.3 + b_75243))}), listed({add(d_75244, Value(0.24)), Value((0.6 + b_75243))})})}), get(T5_75232, NM(274), SITE(110895)), Value(0.7)}; invoke(t165066, NM(281), SITE(110896), t165067, uint32_t(3)); }); });
(void)({ const Value t165068 = P16_75242; ({ const Value t165069[] = {listed({listed({Value((num(d_75244) - 0.3)), Value((0.62 + b_75243))}), listed({Value((num(d_75244) - 0.22)), Value((0.24 + b_75243))}), listed({add(d_75244, Value(0.22)), Value((0.24 + b_75243))}), listed({add(d_75244, Value(0.3)), Value((0.62 + b_75243))})}), ({ const Value t165070 = T5_75232; ({ const Value t165071[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t165070, NM(188), SITE(110897), t165071, uint32_t(1)); }); })}; invoke(t165068, NM(280), SITE(110898), t165069, uint32_t(2)); }); });
(void)({ const Value t165072 = P16_75242; ({ const Value t165073[] = {({ const Value t165074[] = {add(get(q2_75231, NM(148), SITE(110899)), d_75244), d_75244, Value((0.74 + b_75243)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2546, undefined, t165074, uint32_t(7)); }), ({ const Value t165075 = T5_75232; ({ const Value t165076[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t165075, NM(188), SITE(110900), t165076, uint32_t(1)); }); })}; invoke(t165072, NM(280), SITE(110901), t165073, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t165077 = a2_75238; set(get(K_75230, NM(167), SITE(110902)), NM(30), t165077, SITE(110903)); t165077; });
}
} }
return undefined;
}
// capefarm 81474
Value w12218(const Call& c) { Globals& G = *now_; (void)c;     Value K_75571 = c[0]; Value i_75572 = c[1]; Value T5_75573 = c[2]; 
const Value t165807 = T5_75573; needObject(t165807); Value r_75574 = get(t165807, NM(165), SITE(111340)); Value d_75575 = ({ const Value t165808[] = {T5_75573}; call(G.flip_2649, undefined, t165808, uint32_t(1)); }); double k_75576 = double(i32((num(({ const Value t165809[] = {Value(2.0)}; call(r_75574, undefined, t165809, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P16_75578 = ({ const Value t165810[] = {K_75571, T5_75573, d_75575}; call(G.P02_2646, undefined, t165810, uint32_t(3)); });
for (Walk t165811(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t165811.next();) { Value a2_75582 = t165811.now();
(void)({ Value t165814 = ({ Value t165812 = get(i_75572, NM(78), SITE(111341)); add(t165812, Value((num(d_75575) * num(a2_75582)))); }); Value t165815 = add(get(i_75572, NM(146), SITE(111342)), Value(2.0)); double t165816 = (11.0 + (3.0 * num(({ const Value t165813[] = {add(a2_75582, Value(60.0))}; call(r_75574, undefined, t165813, uint32_t(1)); })))); double t165817 = double(i32(num(add(get(i_75572, NM(144), SITE(111343)), a2_75582))) & i32(63.0)); f2758(K_75571, TX(8156), t165814, t165815, Value(t165816), Value(t165817), get(T5_75573, NM(275), SITE(111344)), undefined, undefined); });
}
(void)({ Value t165819 = get(T5_75573, NM(275), SITE(111345)); f3004(K_75571, P16_75578, t165819, r_75574, (19.0 + (4.0 * num(({ const Value t165818[] = {Value(3.0)}; call(r_75574, undefined, t165818, uint32_t(1)); })))), k_75576); });
Value Q6_75579 = ({ const Value t165820[] = {K_75571, f12219(24.0, K_75571, i_75572, d_75575), add(get(T5_75573, NM(8), SITE(111346)), Value(1.0)), get(T5_75573, NM(270), SITE(111347)), get(T5_75573, NM(49), SITE(111348)), d_75575}; call(G.pen5_2532, undefined, t165820, uint32_t(6)); });
(void)({ Value t165821 = get(T5_75573, NM(275), SITE(111349)); f3004(K_75571, Q6_75579, t165821, Value(function(w12220, "", 1, {r_75574}, 2)), 11.0, Jmod((k_75576 + 1.0), 3.0)); });
Value w_75580 = ({ const Value t165822 = T5_75573; ({ const Value t165823[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t165822, NM(275), SITE(111350), t165823, uint32_t(1)); }); });
(void)({ const Value t165824 = P16_75578; ({ const Value t165825[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_75580}; invoke(t165824, NM(84), SITE(111351), t165825, uint32_t(5)); }); });
(void)({ const Value t165826 = P16_75578; ({ const Value t165827[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_75580}; invoke(t165826, NM(84), SITE(111352), t165827, uint32_t(5)); }); });
(void)({ const Value t165828 = P16_75578; ({ const Value t165829[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_75580}; invoke(t165828, NM(518), SITE(111353), t165829, uint32_t(2)); }); });
(void)({ const Value t165830 = P16_75578; ({ const Value t165831[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t165832 = T5_75573; ({ const Value t165833[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t165832, NM(275), SITE(111354), t165833, uint32_t(1)); }); })}; invoke(t165830, NM(280), SITE(111355), t165831, uint32_t(2)); }); });
(void)({ const Value t165834 = P16_75578; ({ const Value t165835[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_75580, Value(Jmax(1.0, (0.3 * num(get(T5_75573, NM(270), SITE(111356))))))}; invoke(t165834, NM(281), SITE(111357), t165835, uint32_t(3)); }); });
if (less(get(get(K_75571, NM(198), SITE(111358)), NM(230), SITE(111359)), Value(0.01), 1)) {
(void)({ const Value t165836[] = {K_75571, P16_75578, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM16_2642, Value(1.0), Value(2.6)}; call(G.lampRow_2588, undefined, t165836, uint32_t(6)); });
}
return undefined;
}
// function 81611
Value w12231(const Call& c) { (void)c;   const Value a2_75665 = c.fn->held_()[0]; const double d_75671 = num(c.fn->held_()[1]);  Value __75672 = c[0]; Value e_75673 = c[1]; 
return listed({add(a2_75665, Value((d_75671 * f12229(((num(e_75673) * 100.0) / 12.0))))), Value(((num(e_75673) * 100.0) / 12.0))});
}
// dunes 82454
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value X_76313 = c[0]; Value z_76314 = c[1]; Value base10_76315 = c[2]; Value k_76316 = c[3]; Value sd_76317 = c[4]; 
if (less(z_76314, Value(60.0), 0)) {
return base10_76315;
}
Value n3_76318 = ({ const Value t168046[] = {sd_76317, k_76316, X_76313, z_76314}; call(G.roll2_2689, undefined, t168046, uint32_t(4)); }); double W9_76319 = 410.0; double u_76320 = (({ double t168051 = ({ double t168049 = ({ double t168047 = (num(z_76314) * 0.86); (t168047 + (num(X_76313) * 0.62)); }); (t168049 + (60.0 * num(({ const Value t168048[] = {sd_76317, Value(612.0), Value((num(X_76313) / 900.0))}; call(G.noise_261, undefined, t168048, uint32_t(3)); })))); }); (t168051 + (46.0 * num(({ const Value t168050[] = {sd_76317, Value(613.0), Value((num(z_76314) / 700.0))}; call(G.noise_261, undefined, t168050, uint32_t(3)); })))); }) / W9_76319); double a2_76321 = (1.0 - std::fabs((((u_76320 - std::floor(u_76320)) * 2.0) - 1.0))); double tall2_76322 = (14.0 + (7.0 * num(({ const Value t168052[] = {sd_76317, Value(614.0), Value(((std::floor(u_76320) * 3.7) + (num(X_76313) / 5200.0)))}; call(G.noise_261, undefined, t168052, uint32_t(3)); })))); double far7_76323 = (less(z_76314, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t168057 = (num(add(base10_76315, Value(({ double t168056 = ({ double t168055 = ((tall2_76322 * far7_76323) * num(({ const Value t168053[] = {z_76314, Value(60.0), Value(130.0)}; call(G.ease_259, undefined, t168053, uint32_t(3)); }))); (t168055 * num(({ const Value t168054[] = {Value(a2_76321), Value(0.16), Value(1.0)}; call(G.ease_259, undefined, t168054, uint32_t(3)); }))); }); (t168056 * (0.84 + (0.22 * num(n3_76318)))); })))) - 2.0); (t168057 + (less(z_76314, Value(9000.0), 1) ? (30.0 * num(n3_76318)) : 0.0)); }));
}
// dry 82697
Value w12351(const Call& c) { Globals& G = *now_; (void)c;     Value d_76407 = c[0]; 
return Value(((0.16 * num(({ const Value t168144[] = {d_76407}; call(G.green2_2680, undefined, t168144, uint32_t(1)); }))) - 0.42));
}
// species 82998
Value w12361(const Call& c) { (void)c;     Value r_76417 = c[0]; 
return (less(r_76417, Value(0.34), 0) ? listed({TX(2077), Value(5.0), Value(9.0)}) : (less(r_76417, Value(0.62), 0) ? listed({TX(2076), Value(6.0), Value(10.0)}) : (less(r_76417, Value(0.8), 0) ? listed({TX(8176), Value(6.0), Value(11.0)}) : listed({TX(2129), Value(3.0), Value(5.0)}))));
}
// function 84047
Value w12428(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76574 = c.fn->held_()[0];  Value i_76576 = c[0]; Value X_76577 = c[1]; Value m3_76578 = c[2]; 

if (((!equal(({ const Value t168586[] = {K_76574, X_76577}; call(G.kind2_2722, undefined, t168586, uint32_t(2)); }), TX(2079)) || !truthy(({ const Value t168587[] = {K_76574, X_76577, Value(80.0)}; call(G.isTown_2721, undefined, t168587, uint32_t(3)); }))) || less(f12429(0.0, K_76574, i_76576), Value(0.8), 1))) {
return undefined;
}
Value P16_76580 = ({ const Value t168588[] = {K_76574, ({ const Value t168589 = K_76574; ({ const Value t168590[] = {X_76577, Value(84.0)}; invoke(t168589, NM(328), SITE(112987), t168590, uint32_t(2)); }); }), add(({ const Value t168591 = K_76574; ({ const Value t168592[] = {({ const Value t168593 = get(K_76574, NM(79), SITE(112988)); ({ const Value t168594[] = {X_76577, Value(84.0)}; invoke(t168593, NM(54), SITE(112989), t168594, uint32_t(2)); }); }), Value(84.0)}; invoke(t168591, NM(329), SITE(112990), t168592, uint32_t(2)); }); }), Value(1.0)), m3_76578, ({ const Value t168595 = K_76574; ({ const Value t168596[] = {({ const Value t168597 = K_76574; ({ const Value t168598[] = {get(K_76574, NM(49), SITE(112991)), get(get(K_76574, NM(198), SITE(112992)), NM(308), SITE(112993)), Value(0.15)}; invoke(t168597, NM(269), SITE(112994), t168598, uint32_t(3)); }); }), Value(0.6)}; invoke(t168595, NM(268), SITE(112995), t168596, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t168588, uint32_t(5)); }); double fl_76581 = (4.0 + double(i32((Jpow(num(f12429(1.0, K_76574, i_76576)), 1.6) * 7.0)) | i32(0.0))); double H6_76582 = ((fl_76581 * 3.1) + 1.0); double w_76583 = (4.4 + (1.8 * num(f12429(2.0, K_76574, i_76576)))); Value mat5_76584 = ({ const Value t168599[] = {K_76574}; call(G.near6_2529, undefined, t168599, uint32_t(1)); }); Value wall5_76585 = ({ const Value t168600[] = {({ Value t168601 = G.WASH_2576; element(t168601, double(i32((num(f12429(3.0, K_76574, i_76576)) * 8.0)) | i32(0.0))); })}; call(mat5_76584, undefined, t168600, uint32_t(1)); });
(void)({ const Value t168602 = P16_76580; ({ const Value t168603[] = {Value(0.0), Value(0.0), Value(w_76583), Value(H6_76582), wall5_76585}; invoke(t168602, NM(84), SITE(112996), t168603, uint32_t(5)); }); });
(void)({ const Value t168604 = P16_76580; ({ const Value t168605[] = {Value((-0.1)), Value((H6_76582 - 0.1)), Value((w_76583 + 0.2)), Value(0.5), ({ const Value t168606[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_76584, undefined, t168606, uint32_t(1)); })}; invoke(t168604, NM(84), SITE(112997), t168605, uint32_t(5)); }); });
{ double f3_76587 = 3.0;
for (; (f3_76587 < fl_76581); (f3_76587 = (f3_76587 + 1.0))) {
{
double n3_76588 = ((w_76583 > 5.2) ? 3.0 : 2.0); double g_76589 = ((w_76583 - 1.0) / n3_76588);
{ double e_76590 = 0.0;
for (; (e_76590 < n3_76588); (e_76590 = (e_76590 + 1.0))) {
(void)({ const Value t168609 = P16_76580; ({ const Value t168610[] = {Value((0.6 + (e_76590 * g_76589))), Value(((f3_76587 * 3.1) + 0.5)), Value((g_76589 - 0.22)), Value(1.7), ({ const Value t168611[] = {K_76574, ({ const Value t168612[] = {i_76576, Value(({ double t168613 = (f3_76587 * 5.0); (t168613 + e_76590); })), Value(11.0)}; call(G.hash_260, undefined, t168612, uint32_t(3)); })}; call(G.pane3_2531, undefined, t168611, uint32_t(2)); }), Value(false)}; invoke(t168609, NM(84), SITE(112998), t168610, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t168614 = P16_76580; ({ const Value t168615[] = {({ const Value t168616 = global(NM(181), SITE(112999)); ({ const Value t168617[] = {made(SHAPE(12), {Value(Jmax(0.0, (fl_76581 - 3.0)))}), Value(function(w12430, "", 2, {Value(w_76583)}, 2))}; invoke(t168616, NM(139), SITE(113000), t168617, uint32_t(2)); }); }), ({ const Value t168618[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_76584, undefined, t168618, uint32_t(1)); }), Value((0.22 * num(m3_76578)))}; invoke(t168614, NM(281), SITE(113001), t168615, uint32_t(3)); }); });
if (less(f12429(4.0, K_76574, i_76576), Value(0.6), 0)) {
{
(void)({ const Value t168619 = P16_76580; ({ const Value t168620[] = {Value((w_76583 * 0.5)), Value((H6_76582 + 0.4)), Value(1.6), Value(1.1), ({ const Value t168621[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76584, undefined, t168621, uint32_t(1)); })}; invoke(t168619, NM(84), SITE(113002), t168620, uint32_t(5)); }); });
}
} else {
(void)({ const Value t168622 = P16_76580; ({ const Value t168623[] = {listed({listed({listed({Value(1.0), Value(H6_76582)}), listed({Value(1.0), Value((H6_76582 + 3.6))})}), listed({listed({Value(0.4), Value((H6_76582 + 3.2))}), listed({Value(1.6), Value((H6_76582 + 3.2))})})}), get(P16_76580, NM(274), SITE(113003)), Value(1.0)}; invoke(t168622, NM(281), SITE(113004), t168623, uint32_t(3)); }); });
}
if (less(f12429(5.0, K_76574, i_76576), Value(0.3), 0)) {
{
(void)({ const Value t168624 = P16_76580; ({ const Value t168625[] = {listed({listed({Value(0.0), Value((H6_76582 + 0.4))}), listed({Value(0.0), Value((H6_76582 + 2.3))}), listed({Value(w_76583), Value((H6_76582 + 2.6))}), listed({Value(w_76583), Value((H6_76582 + 0.4))})}), ({ const Value t168626[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_76584, undefined, t168626, uint32_t(1)); })}; invoke(t168624, NM(280), SITE(113005), t168625, uint32_t(2)); }); });
(void)({ const Value t168627 = P16_76580; ({ const Value t168628[] = {listed({listed({Value((-0.3)), Value((H6_76582 + 2.2))}), listed({Value((-0.3)), Value((H6_76582 + 2.5))}), listed({Value((w_76583 + 0.3)), Value((H6_76582 + 2.9))}), listed({Value((w_76583 + 0.3)), Value((H6_76582 + 2.6))})}), ({ const Value t168629[] = {({ Value t168630 = G.TIN3_2574; element(t168630, double(i32((num(f12429(6.0, K_76574, i_76576)) * 5.0)) | i32(0.0))); })}; call(mat5_76584, undefined, t168629, uint32_t(1)); })}; invoke(t168627, NM(280), SITE(113006), t168628, uint32_t(2)); }); });
}
}
return undefined;
}
// softly 84261
Value w12469(const Call& c) { (void)c;     Value z_76753 = c[0]; Value f3_76754 = c[1]; 
if (less(z_76753, Value(100.0), 0)) {
return ({ const Value t168990[] = {Value(0.0)}; call(f3_76754, undefined, t168990, uint32_t(1)); });
}
double r_76755 = Jmin((num(z_76753) * 0.42), 520.0);
return Value((num(({ Value t169001 = ({ Value t168999 = ({ Value t168997 = ({ Value t168995 = ({ Value t168993 = ({ const Value t168991[] = {Value((-r_76755))}; call(f3_76754, undefined, t168991, uint32_t(1)); }); add(t168993, ({ const Value t168992[] = {Value(((-r_76755) * 0.6))}; call(f3_76754, undefined, t168992, uint32_t(1)); })); }); add(t168995, ({ const Value t168994[] = {Value(((-r_76755) * 0.2))}; call(f3_76754, undefined, t168994, uint32_t(1)); })); }); add(t168997, ({ const Value t168996[] = {Value((r_76755 * 0.2))}; call(f3_76754, undefined, t168996, uint32_t(1)); })); }); add(t168999, ({ const Value t168998[] = {Value((r_76755 * 0.6))}; call(f3_76754, undefined, t168998, uint32_t(1)); })); }); add(t169001, ({ const Value t169000[] = {Value(r_76755)}; call(f3_76754, undefined, t169000, uint32_t(1)); })); })) / 6.0));
}
// chickees 86136
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K_77357 = c[0]; Value i_77358 = c[1]; Value T5_77359 = c[2]; 
const Value t170501 = T5_77359; needObject(t170501); Value r_77360 = get(t170501, NM(165), SITE(114033)); Value P16_77361 = ({ const Value t170502[] = {K_77357, i_77358, T5_77359}; call(G.begin_2777, undefined, t170502, uint32_t(3)); }); Value straw3_77362 = ({ const Value t170503 = T5_77359; ({ const Value t170504[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t170503, NM(275), SITE(114034), t170504, uint32_t(1)); }); }); Value dk_77363 = ({ const Value t170505 = T5_77359; ({ const Value t170506[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t170505, NM(275), SITE(114035), t170506, uint32_t(1)); }); }); Value wood4_77364 = ({ const Value t170507 = T5_77359; ({ const Value t170508[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t170507, NM(275), SITE(114036), t170508, uint32_t(1)); }); });
for (Walk t170509(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t170509.next();) { const Value t170510 = listOf(t170509.now()); Value a2_77365 = element(t170510, 0.0); Value w_77366 = element(t170510, 1.0); Value h4_77367 = element(t170510, 2.0);
{
(void)({ const Value t170511 = P16_77361; ({ const Value t170512[] = {listed({listed({listed({Value((num(a2_77365) - (num(w_77366) * 0.4))), Value(0.0)}), listed({Value((num(a2_77365) - (num(w_77366) * 0.4))), Value(3.0)})}), listed({listed({add(a2_77365, Value((num(w_77366) * 0.4))), Value(0.0)}), listed({add(a2_77365, Value((num(w_77366) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_77365) - (num(w_77366) * 0.12))), Value(0.0)}), listed({Value((num(a2_77365) - (num(w_77366) * 0.12))), Value(3.0)})}), listed({listed({add(a2_77365, Value((num(w_77366) * 0.16))), Value(0.0)}), listed({add(a2_77365, Value((num(w_77366) * 0.16))), Value(3.0)})})}), wood4_77364, Value(Jmax(1.2, (0.2 * num(get(P16_77361, NM(270), SITE(114037))))))}; invoke(t170511, NM(281), SITE(114038), t170512, uint32_t(3)); }); });
(void)({ const Value t170513 = P16_77361; ({ const Value t170514[] = {Value((num(a2_77365) - (num(w_77366) * 0.42))), Value(0.7), Value((num(w_77366) * 0.84)), Value(0.2), wood4_77364}; invoke(t170513, NM(84), SITE(114039), t170514, uint32_t(5)); }); });
(void)({ const Value t170515 = P16_77361; ({ const Value t170516[] = {listed({listed({Value((num(a2_77365) - (num(w_77366) * 0.62))), Value((2.4 * num(h4_77367)))}), listed({Value((num(a2_77365) - (num(w_77366) * 0.3))), Value((4.6 * num(h4_77367)))}), listed({Value((num(a2_77365) - (num(w_77366) * 0.12))), Value((5.7 * num(h4_77367)))}), listed({add(a2_77365, Value((num(w_77366) * 0.12))), Value((5.7 * num(h4_77367)))}), listed({add(a2_77365, Value((num(w_77366) * 0.3))), Value((4.6 * num(h4_77367)))}), listed({add(a2_77365, Value((num(w_77366) * 0.62))), Value((2.4 * num(h4_77367)))})}), straw3_77362}; invoke(t170515, NM(280), SITE(114040), t170516, uint32_t(2)); }); });
if (less(get(P16_77361, NM(270), SITE(114041)), Value(2.0), 1)) {
(void)({ const Value t170517 = P16_77361; ({ const Value t170518[] = {({ const Value t170521 = ({ const Value t170519 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t170520[] = {Value(function(w12592, "", 1, {a2_77365, w_77366, h4_77367}, 2))}; invoke(t170519, NM(16), SITE(114042), t170520, uint32_t(1)); }); }); ({ const Value t170522[] = {({ const Value t170523 = global(NM(181), SITE(114043)); ({ const Value t170524[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12593, "", 2, {a2_77365, w_77366, h4_77367}, 2))}; invoke(t170523, NM(139), SITE(114044), t170524, uint32_t(2)); }); })}; invoke(t170521, NM(418), SITE(114045), t170522, uint32_t(1)); }); }), dk_77363, Value(0.7)}; invoke(t170517, NM(281), SITE(114046), t170518, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t170525[] = {Value(1.0)}; call(r_77360, undefined, t170525, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t170526 = K_77357; ({ const Value t170527[] = {Value((num(get(i_77358, NM(78), SITE(114047))) - 2.0)), Value((num(get(i_77358, NM(146), SITE(114048))) - 1.0)), ({ Obj* t170528 = object(2); copyInto(t170528, ({ const Value t170529 = K_77357; ({ const Value t170530[] = {get(i_77358, NM(144), SITE(114049))}; invoke(t170529, NM(384), SITE(114050), t170530, uint32_t(1)); }); })); t170528->put(NM(151), TX(1214)); Value{t170528}; })}; invoke(t170526, NM(164), SITE(114051), t170527, uint32_t(3)); }); });
(void)({ const Value t170531 = K_77357; ({ const Value t170532[] = {add(get(i_77358, NM(78), SITE(114052)), Value(5.0)), Value((num(get(i_77358, NM(146), SITE(114053))) - 1.0)), ({ Obj* t170533 = object(2); copyInto(t170533, ({ const Value t170534 = K_77357; ({ const Value t170535[] = {add(get(i_77358, NM(144), SITE(114054)), Value(1.0))}; invoke(t170534, NM(384), SITE(114055), t170535, uint32_t(1)); }); })); t170533->put(NM(151), TX(968)); Value{t170533}; })}; invoke(t170531, NM(164), SITE(114056), t170532, uint32_t(3)); }); });
}
}
{ double e_77371 = 0.0;
for (; (e_77371 < 3.0); (e_77371 = (e_77371 + 1.0))) {
{
Value u_77372 = ({ Value t170537 = get(K_77357, NM(161), SITE(114057)); f62(t170537, 0.1, e_77371, Value(3.0), undefined); });
(void)({ Value t170545 = get(K_77357, NM(167), SITE(114058)); Value t170546 = ({ const Value t170538 = P16_77361; ({ const Value t170539[] = {Value((4.6 + (num(u_77372) * 3.0)))}; invoke(t170538, NM(122), SITE(114059), t170539, uint32_t(1)); }); }); Value t170547 = ({ const Value t170540 = P16_77361; ({ const Value t170541[] = {Value((0.8 + (num(u_77372) * 5.0)))}; invoke(t170540, NM(276), SITE(114060), t170541, uint32_t(1)); }); }); double t170548 = ({ double t170542 = (0.25 + (0.8 * num(u_77372))); (t170542 * num(get(P16_77361, NM(270), SITE(114061)))); }); Value t170549 = ({ const Value t170543 = K_77357; ({ const Value t170544[] = {get(get(K_77357, NM(198), SITE(114062)), NM(308), SITE(114063)), G.WHITE16_2766, Value(0.25)}; invoke(t170543, NM(269), SITE(114064), t170544, uint32_t(3)); }); }); double t170550 = (0.4 * (1.0 - num(u_77372))); f70(t170545, t170546, t170547, t170548, t170549, Value(t170550), Value(e_77371)); });
}
} }
if (less(get(get(K_77357, NM(198), SITE(114065)), NM(230), SITE(114066)), Value(0.02), 1)) {
(void)({ const Value t170551[] = {K_77357, ({ const Value t170552 = P16_77361; ({ const Value t170553[] = {Value(4.6)}; invoke(t170552, NM(122), SITE(114067), t170553, uint32_t(1)); }); }), ({ const Value t170554 = P16_77361; ({ const Value t170555[] = {Value(0.4)}; invoke(t170554, NM(276), SITE(114068), t170555, uint32_t(1)); }); }), Value((4.6 * num(get(P16_77361, NM(270), SITE(114069))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_77357, NM(198), SITE(114070)), NM(230), SITE(114071)))))}; call(G.glow3_2533, undefined, t170551, uint32_t(6)); });
}
(void)({ const Value t170556[] = {K_77357, P16_77361, Value(19.0), Value(6.0), wood4_77364, made(SHAPE(517), {Value(0.5)})}; call(G.boat2_2764, undefined, t170556, uint32_t(6)); });
return undefined;
}
// beachcart 86658
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K_77700 = c[0]; Value q2_77701 = c[1]; Value T5_77702 = c[2]; 
Value P16_77703 = ({ const Value t171674[] = {K_77700, T5_77702}; call(G.small6_2778, undefined, t171674, uint32_t(2)); }); Value f3_77704 = get(T5_77702, NM(188), SITE(114732)); const Value t171675 = T5_77702; needObject(t171675); Value r_77705 = get(t171675, NM(165), SITE(114733));
(void)({ const Value t171676[] = {K_77700, P16_77703, Value(0.2), Value(3.0), ({ const Value t171677[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_77704, undefined, t171677, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2814, undefined, t171676, uint32_t(6)); });
(void)({ const Value t171678 = P16_77703; ({ const Value t171679[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t171680[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_77704, undefined, t171680, uint32_t(1)); })}; invoke(t171678, NM(84), SITE(114734), t171679, uint32_t(5)); }); });
(void)({ const Value t171681 = P16_77703; ({ const Value t171682[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t171683[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_77704, undefined, t171683, uint32_t(1)); }), Value(false)}; invoke(t171681, NM(84), SITE(114735), t171682, uint32_t(6)); }); });
(void)({ const Value t171684 = P16_77703; ({ const Value t171685[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t171686[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_77704, undefined, t171686, uint32_t(1)); })}; invoke(t171684, NM(267), SITE(114736), t171685, uint32_t(4)); }); });
(void)({ const Value t171687 = P16_77703; ({ const Value t171688[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t171689[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_77704, undefined, t171689, uint32_t(1)); })}; invoke(t171687, NM(267), SITE(114737), t171688, uint32_t(4)); }); });
(void)({ const Value t171690 = P16_77703; ({ const Value t171691[] = {({ Value t171693 = listed({TX(8487), TX(8488), TX(8489)}); element(t171693, double(i32((num(({ const Value t171692[] = {Value(1.0)}; call(r_77705, undefined, t171692, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t171694 = K_77700; ({ const Value t171695[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t171694, NM(268), SITE(114738), t171695, uint32_t(1)); }); })}; invoke(t171690, NM(39), SITE(114739), t171691, uint32_t(5)); }); });
(void)({ const Value t171696 = K_77700; ({ const Value t171697[] = {Value((num(get(q2_77701, NM(78), SITE(114740))) - 2.2)), get(q2_77701, NM(146), SITE(114741)), ({ Obj* t171698 = object(3); copyInto(t171698, ({ const Value t171699 = K_77700; ({ const Value t171700[] = {get(q2_77701, NM(148), SITE(114742))}; invoke(t171699, NM(384), SITE(114743), t171700, uint32_t(1)); }); })); t171698->put(NM(113), Value(2.0)); t171698->put(NM(114), TX(8288)); Value{t171698}; })}; invoke(t171696, NM(164), SITE(114744), t171697, uint32_t(3)); }); });
(void)({ const Value t171701[] = {K_77700, add(get(q2_77701, NM(78), SITE(114745)), Value(2.4)), get(q2_77701, NM(146), SITE(114746)), add(get(q2_77701, NM(148), SITE(114747)), Value(7.0)), made(SHAPE(1715), {Value(0.7), Value((-1.0))})}; call(G.swim_2784, undefined, t171701, uint32_t(5)); });
return undefined;
}
// bridgefishers 86793
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value K_77823 = c[0]; Value q2_77824 = c[1]; Value T5_77825 = c[2]; 
{ double j_77826 = 0.0;
for (; (j_77826 < 3.0); (j_77826 = (j_77826 + 1.0))) {
{
double a2_77827 = ((-3.0) + (j_77826 * 3.0)); Value P16_77828 = ({ const Value t171975[] = {K_77823, T5_77825}; call(G.small6_2778, undefined, t171975, uint32_t(2)); });
(void)({ const Value t171976 = K_77823; ({ const Value t171977[] = {add(get(q2_77824, NM(78), SITE(114949)), Value(a2_77827)), get(q2_77824, NM(146), SITE(114950)), ({ Obj* t171978 = object(4); copyInto(t171978, ({ const Value t171979 = K_77823; ({ const Value t171980[] = {({ Value t171981 = get(q2_77824, NM(148), SITE(114951)); add(t171981, Value(j_77826)); })}; invoke(t171979, NM(384), SITE(114952), t171980, uint32_t(1)); }); })); t171978->put(NM(113), Value((truthy(double(i32(j_77826) & i32(1.0))) ? 2.0 : 1.0))); t171978->put(NM(114), TX(8177)); t171978->put(NM(151), ((j_77826 == 1.0) ? TX(1214) : TX(88))); Value{t171978}; })}; invoke(t171976, NM(164), SITE(114953), t171977, uint32_t(3)); }); });
double Y_77829 = ((j_77826 == 1.0) ? (-0.4) : 0.0); Value tip2_77830 = listed({({ const Value t171982 = P16_77828; ({ const Value t171983[] = {Value((a2_77827 + 1.5))}; invoke(t171982, NM(122), SITE(114954), t171983, uint32_t(1)); }); }), ({ const Value t171984 = P16_77828; ({ const Value t171985[] = {Value((2.9 + Y_77829))}; invoke(t171984, NM(276), SITE(114955), t171985, uint32_t(1)); }); })}); Value far7_77831 = listed({({ const Value t171986 = K_77823; ({ const Value t171987[] = {add(add(get(q2_77824, NM(78), SITE(114956)), Value(a2_77827)), Value(3.4)), Value(104.0)}; invoke(t171986, NM(328), SITE(114957), t171987, uint32_t(2)); }); }), ({ const Value t171988 = K_77823; ({ const Value t171989[] = {Value(0.0), Value(104.0)}; invoke(t171988, NM(329), SITE(114958), t171989, uint32_t(2)); }); })});
(void)({ const Value t171990 = P16_77828; ({ const Value t171991[] = {listed({listed({listed({Value((a2_77827 + 0.22)), Value((1.0 + Y_77829))}), listed({Value((a2_77827 + 1.5)), Value((2.9 + Y_77829))})})}), ({ const Value t171992 = K_77823; ({ const Value t171993[] = {get(K_77823, NM(49), SITE(114959)), Value(0.8)}; invoke(t171992, NM(268), SITE(114960), t171993, uint32_t(2)); }); }), Value(0.9)}; invoke(t171990, NM(281), SITE(114961), t171991, uint32_t(3)); }); });
(void)({ Value t171997 = get(K_77823, NM(167), SITE(114964)); ({ const Value t171996 = ({ const Value t171994 = K_77823; ({ const Value t171995[] = {get(K_77823, NM(49), SITE(114962)), Value(0.45)}; invoke(t171994, NM(268), SITE(114963), t171995, uint32_t(2)); }); }); set(t171997, NM(185), t171996, SITE(114965)); t171996; }); });
(void)({ const double t171998 = 0.6; set(get(K_77823, NM(167), SITE(114966)), NM(189), Value(t171998), SITE(114967)); t171998; });
(void)({ const Value t171999 = get(K_77823, NM(167), SITE(114968)); invoke(t171999, NM(186), SITE(114969), nullptr, uint32_t(0)); });
(void)({ const Value t172000 = get(K_77823, NM(167), SITE(114970)); ({ Arr* t172001 = array(1); spread(t172001, tip2_77830); const Value t172001r = invoke(t172000, NM(193), SITE(114971), t172001->a, uint32_t(t172001->n)); keep(t172001); t172001r; }); });
(void)({ const Value t172002 = get(K_77823, NM(167), SITE(114972)); ({ Arr* t172003 = array(3); t172003->push(({ Value t172005 = element(tip2_77830, 0.0); add(t172005, Value((({ Value t172004 = element(far7_77831, 0.0); (num(t172004) - num(element(tip2_77830, 0.0))); }) * 0.7))); })); t172003->push(element(tip2_77830, 1.0)); spread(t172003, far7_77831); const Value t172003r = invoke(t172002, NM(248), SITE(114973), t172003->a, uint32_t(t172003->n)); keep(t172003); t172003r; }); });
(void)({ const Value t172006 = get(K_77823, NM(167), SITE(114974)); invoke(t172006, NM(190), SITE(114975), nullptr, uint32_t(0)); });
(void)({ const Value t172007 = P16_77828; ({ const Value t172008[] = {Value((a2_77827 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t172009 = T5_77825; ({ const Value t172010[] = {({ Value t172012 = G.SHADE_2773; element(t172012, Jmod(num(({ double t172011 = j_77826; add(Value(t172011), get(q2_77824, NM(148), SITE(114976))); })), 6.0)); })}; invoke(t172009, NM(188), SITE(114977), t172010, uint32_t(1)); }); })}; invoke(t172007, NM(84), SITE(114978), t172008, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 88319
Value w12749(const Call& c) { (void)c;     Value __78431 = c[0]; Value e_78432 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_78432) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_78432) * 3.4)))})});
}
// towngate 88473
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value K_78522 = c[0]; Value i_78523 = c[1]; Value T5_78524 = c[2]; 
Value P16_78525 = ({ const Value t173972[] = {K_78522, i_78523, T5_78524}; call(G.PT3_2842, undefined, t173972, uint32_t(3)); }); Value mat5_78526 = ({ const Value t173973[] = {K_78522}; call(G.near6_2529, undefined, t173973, uint32_t(1)); }); Value st4_78527 = ({ const Value t173974[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_78526, undefined, t173974, uint32_t(1)); });
for (Walk t173975(listed({Value((-1.0)), Value(1.0)})); t173975.next();) { Value d_78528 = t173975.now();
{
(void)({ const Value t173976 = P16_78525; ({ const Value t173977[] = {Value((less(d_78528, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_78527}; invoke(t173976, NM(84), SITE(116172), t173977, uint32_t(5)); }); });
double x_78529 = (num(d_78528) * 3.4);
(void)({ const Value t173978 = P16_78525; ({ const Value t173979[] = {Value((x_78529 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_78527}; invoke(t173978, NM(84), SITE(116173), t173979, uint32_t(5)); }); });
(void)({ const Value t173980 = P16_78525; ({ const Value t173981[] = {Value((x_78529 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_78527}; invoke(t173980, NM(84), SITE(116174), t173981, uint32_t(5)); }); });
(void)({ const Value t173982 = P16_78525; ({ const Value t173983[] = {Value((x_78529 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_78527}; invoke(t173982, NM(84), SITE(116175), t173983, uint32_t(5)); }); });
(void)({ const Value t173984 = P16_78525; ({ const Value t173985[] = {listed({listed({Value((x_78529 - 1.4)), Value(6.3)}), listed({Value(x_78529), Value(8.2)}), listed({Value((x_78529 + 1.4)), Value(6.3)})}), st4_78527}; invoke(t173984, NM(280), SITE(116176), t173985, uint32_t(2)); }); });
(void)({ const Value t173986 = P16_78525; ({ const Value t173987[] = {Value(x_78529), Value(8.7), Value(0.55), st4_78527}; invoke(t173986, NM(267), SITE(116177), t173987, uint32_t(4)); }); });
(void)({ const Value t173988 = P16_78525; ({ const Value t173989[] = {listed({listed({Value((x_78529 - 0.3)), Value(9.1)}), listed({Value((x_78529 - 0.2)), Value(9.6)}), listed({Value(x_78529), Value(9.3)}), listed({Value((x_78529 + 0.2)), Value(9.6)}), listed({Value((x_78529 + 0.3)), Value(9.1)})}), st4_78527}; invoke(t173988, NM(280), SITE(116178), t173989, uint32_t(2)); }); });
(void)({ const Value t173990 = P16_78525; ({ const Value t173991[] = {Value((less(d_78528, Value(0.0), 1) ? (x_78529 + 0.5) : (x_78529 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t173992[] = {K_78522, Value(0.1)}; call(G.dark2_2843, undefined, t173992, uint32_t(2)); }), Value(false)}; invoke(t173990, NM(84), SITE(116179), t173991, uint32_t(6)); }); });
}
}
for (Walk t173993(listed({Value((-14.0)), Value(13.6)})); t173993.next();) { Value x_78530 = t173993.now();
(void)({ double t173995 = double(i32(num(add(get(i_78523, NM(144), SITE(116180)), x_78530))) & i32(1023.0)); f3062(K_78522, P16_78525, x_78530, Value(8.0), Value(t173995), ({ const Value t173994[] = {G.LEAF2_2837}; call(mat5_78526, undefined, t173994, uint32_t(1)); }), TX(2151)); });
}
(void)({ Value t173997 = get(i_78523, NM(144), SITE(116181)); f3062(K_78522, P16_78525, Value(19.0), Value(10.0), t173997, ({ const Value t173996[] = {G.OAK_2838}; call(mat5_78526, undefined, t173996, uint32_t(1)); }), TX(2142)); });
(void)({ const Value t173998[] = {K_78522, P16_78525, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t173998, uint32_t(6)); });
return undefined;
}
// function 88831
Value w12796(const Call& c) { (void)c;   const double H6_78772 = num(c.fn->held_()[0]);  Value __78779 = c[0]; Value e_78780 = c[1]; 
return listed({listed({Value((-num(f12793(((num(e_78780) * 5.0) + 5.0), H6_78772)))), Value(((num(e_78780) * 5.0) + 5.0))}), listed({f12793(((num(e_78780) * 5.0) + 5.0), H6_78772), Value(((num(e_78780) * 5.0) + 5.0))})});
}
// function 88867
Value w12806(const Call& c) { (void)c;   const double x02_78793 = num(c.fn->held_()[0]);  Value __78815 = c[0]; Value e_78816 = c[1]; 
return Value((num(add(Value(std::ceil((x02_78793 / 45.0))), e_78816)) * 45.0));
}
// small7 89808
Value w12899(const Call& c) { Globals& G = *now_; (void)c;     Value K_79421 = c[0]; Value name_79422 = c[1]; Value X_79423 = c[2]; Value z_79424 = c[3]; Value seed2_79425 = c[4]; 
double m3_79426 = ({ Value t176774 = get(K_79421, NM(208), SITE(117679)); (num(t176774) / num(add(z_79424, get(K_79421, NM(319), SITE(117680))))); }); Value y_79427 = ({ const Value t176775 = K_79421; ({ const Value t176776[] = {({ const Value t176777 = get(K_79421, NM(79), SITE(117681)); ({ const Value t176778[] = {X_79423, z_79424}; invoke(t176777, NM(54), SITE(117682), t176778, uint32_t(2)); }); }), z_79424}; invoke(t176775, NM(329), SITE(117683), t176776, uint32_t(2)); }); }); Value x_79428 = ({ const Value t176779 = K_79421; ({ const Value t176780[] = {X_79423, z_79424}; invoke(t176779, NM(328), SITE(117684), t176780, uint32_t(2)); }); }); Value mat5_79429 = ({ const Value t176781[] = {K_79421}; call(G.near6_2529, undefined, t176781, uint32_t(1)); });
if ((less(x_79428, Value((num(get(get(K_79421, NM(84), SITE(117685)), NM(7), SITE(117686))) - 90.0)), 0) || less(x_79428, add(get(K_79421, NM(332), SITE(117687)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t176783; t176783 = ({ const Value t176784 = get(G.view6_2827, NM(1475), SITE(117688)); const Value t176785 = element(t176784, name_79422); if (t176785.none()) goto L176782; ({ const Value t176786[] = {K_79421, made(SHAPE(1891), {X_79423, z_79424, seed2_79425, name_79422, Value(function(w12900, "r", 1, {seed2_79425}, 2))}), made(SHAPE(1892), {Value(function(w12901, "r", 1, {seed2_79425}, 2)), Value(m3_79426), x_79428, y_79427, mat5_79429, ({ const Value t176787 = K_79421; ({ const Value t176788[] = {get(K_79421, NM(49), SITE(117689)), Value(0.7)}; invoke(t176787, NM(268), SITE(117690), t176788, uint32_t(2)); }); }), ({ const Value t176789 = K_79421; ({ const Value t176790[] = {get(K_79421, NM(49), SITE(117691)), Value(0.7)}; invoke(t176789, NM(268), SITE(117692), t176790, uint32_t(2)); }); }), Value(function(w12902, "shade", 0, {}, 0)), Value(function(w12903, "at", 1, {K_79421, z_79424}, 2)), Value(function(w12904, "field", 1, {K_79421, z_79424}, 2))})}; call(t176785, t176784, t176786, uint32_t(3)); }); }); L176782: t176783; });
return undefined;
}
// ok 89961
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value e_79495 = c[0]; 
return ({ const Value t177008 = ({ const Value t177007[] = {e_79495}; call(G.day14_2912, undefined, t177007, uint32_t(1)); }); !truthy(t177008) ? t177008 : Value(less(get(get(e_79495, NM(158), SITE(117814)), NM(141), SITE(117815)), Value(0.15), 0)); });
}
// airAt 91295
Value w13018(const Call& c) { Globals& G = *now_; (void)c;     Value w_79726 = c[0]; Value s2_79727 = c[1]; 
return Value(!!truthy(({ const Value t177286[] = {w_79726, s2_79727}; call(G.roofOver_2966, undefined, t177286, uint32_t(2)); })));
}
// low 91702
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79982 = c[0]; Value w_79983 = c[1]; Value h4_79984 = c[2]; Value sd_79985 = c[3]; 
double x_79986 = ((-num(w_79983)) / 2.0); Box* i_79987 = box(Value(0.0));
while (({ double t177739 = x_79986; (t177739 < ((num(w_79983) / 2.0) - 5.0)); })) {
{
double W9_79989 = ({ double t177741 = (7.0 + (7.0 * num(f13069(1.0, sd_79985, i_79987)))); Jmin(t177741, ({ double t177740 = (num(w_79983) / 2.0); (t177740 - x_79986); })); }); double hh_79990 = (num(h4_79984) * (0.4 + (0.6 * num(f13069(2.0, sd_79985, i_79987))))); Value st4_79991 = ({ Value t177742 = listed({element(G.STONE3_2988, 0.0), element(G.STONE3_2988, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t177742, double(i32((num(f13069(3.0, sd_79985, i_79987)) * 4.0)) | i32(0.0))); });
if (less(f13069(4.0, sd_79985, i_79987), Value(0.22), 0)) {
{
(void)({ const Value t177743 = B13_79982; ({ const Value t177744[] = {listed({listed({Value(x_79986), Value(0.0)}), listed({Value(x_79986), Value((hh_79990 * 0.3))}), listed({Value(x_79986), Value((hh_79990 * 0.8)), Value((x_79986 + (W9_79989 / 2.0))), Value((hh_79990 * 0.8))}), listed({Value((x_79986 + W9_79989)), Value((hh_79990 * 0.8)), Value((x_79986 + W9_79989)), Value((hh_79990 * 0.3))}), listed({Value((x_79986 + W9_79989)), Value(0.0)})}), st4_79991}; invoke(t177743, NM(280), SITE(118304), t177744, uint32_t(2)); }); });
(void)({ const Value t177745 = B13_79982; ({ const Value t177746[] = {Value((x_79986 + 1.0)), Value(((x_79986 + W9_79989) - 1.0)), Value(1.0), Value((hh_79990 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_79985, i_79987->v), Value(0.7)}; invoke(t177745, NM(1645), SITE(118305), t177746, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t177747 = B13_79982; ({ const Value t177748[] = {Value(x_79986), Value(0.0), Value(W9_79989), Value(hh_79990), st4_79991}; invoke(t177747, NM(84), SITE(118306), t177748, uint32_t(5)); }); });
(void)({ const Value t177749 = B13_79982; ({ const Value t177750[] = {Value((x_79986 + 0.6)), Value(((x_79986 + W9_79989) - 0.6)), Value(0.6), Value((hh_79990 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_79985, i_79987->v), Value(0.68)}; invoke(t177749, NM(1645), SITE(118307), t177750, uint32_t(10)); }); });
(void)({ const Value t177751 = B13_79982; ({ const Value t177752[] = {Value(x_79986), Value(hh_79990), Value(W9_79989), Value(1.6), add(sd_79985, i_79987->v)}; invoke(t177751, NM(72), SITE(118308), t177752, uint32_t(5)); }); });
}
}
(void)(x_79986 = (x_79986 + (W9_79989 + 0.4)));
(i_79987->v = Value((num(i_79987->v) + 1.0)));
}
}
return undefined;
}
// shed 92213
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80322 = c[0]; Value w_80323 = c[1]; Value h4_80324 = c[2]; Value sd_80325 = c[3]; 
Value q2_80326 = ({ Value t178495 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t178495, Jmod(num(sd_80325), 3.0)); });
(void)({ const Value t178496 = B13_80322; ({ const Value t178497[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_80326}; invoke(t178496, NM(84), SITE(118597), t178497, uint32_t(5)); }); });
{ double x_80327 = (-3.0);
for (; (x_80327 < 3.0); (void)(x_80327 = (x_80327 + 0.4))) {
(void)({ const Value t178499 = B13_80322; ({ const Value t178500[] = {listed({listed({Value(x_80327), Value(0.0)}), listed({Value(x_80327), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t178499, NM(49), SITE(118598), t178500, uint32_t(4)); }); });
} }
(void)({ const Value t178501[] = {B13_80322, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3010, undefined, t178501, uint32_t(3)); });
(void)({ const Value t178502 = B13_80322; ({ const Value t178503[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t178502, NM(84), SITE(118599), t178503, uint32_t(6)); }); });
(void)({ const Value t178504 = B13_80322; ({ const Value t178505[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t178506[] = {B13_80322, ({ const Value t178507 = q2_80326; ({ const Value t178508[] = {Value(function(w13129, "", 1, {}, 2))}; invoke(t178507, NM(16), SITE(118600), t178508, uint32_t(1)); }); })}; call(G.dim_3007, undefined, t178506, uint32_t(2)); })}; invoke(t178504, NM(84), SITE(118601), t178505, uint32_t(5)); }); });
(void)({ const Value t178509[] = {B13_80322, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3008, undefined, t178509, uint32_t(5)); });
(void)({ const Value t178510 = B13_80322; ({ const Value t178511[] = {({ Value t178512 = listed({TX(8685), TX(8686), TX(8687)}); element(t178512, Jmod(num(sd_80325), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE18_3001}; invoke(t178510, NM(39), SITE(118602), t178511, uint32_t(5)); }); });
return undefined;
}
// PLAY 93137
Value w13212(const Call& c) { (void)c;     Value B13_80610 = c[0]; 
(void)({ const Value t179130 = B13_80610; ({ const Value t179131[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t179130, NM(49), SITE(119054), t179131, uint32_t(3)); }); });
(void)({ const Value t179132 = B13_80610; ({ const Value t179133[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t179132, NM(49), SITE(119055), t179133, uint32_t(4)); }); });
(void)({ const Value t179134 = B13_80610; ({ const Value t179135[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t179134, NM(49), SITE(119056), t179135, uint32_t(4)); }); });
(void)({ const Value t179136 = B13_80610; ({ const Value t179137[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t179136, NM(84), SITE(119057), t179137, uint32_t(5)); }); });
(void)({ const Value t179138 = B13_80610; ({ const Value t179139[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t179138, NM(49), SITE(119058), t179139, uint32_t(3)); }); });
return undefined;
}
// cabin 95018
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80828 = c[0]; Value w_80829 = c[1]; Value h4_80830 = c[2]; Value sd_80831 = c[3]; 
(void)({ const Value t179603[] = {B13_80828, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3120, undefined, t179603, uint32_t(3)); });
(void)({ const Value t179604 = B13_80828; ({ const Value t179605[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t179606 = B13_80828; ({ const Value t179607[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t179606, NM(81), SITE(119329), t179607, uint32_t(3)); }); }), Value(0.8)}; invoke(t179604, NM(84), SITE(119330), t179605, uint32_t(6)); }); });
(void)({ const Value t179608 = B13_80828; ({ const Value t179609[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179608, NM(84), SITE(119331), t179609, uint32_t(5)); }); });
(void)({ const Value t179610 = B13_80828; ({ const Value t179611[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t179610, NM(84), SITE(119332), t179611, uint32_t(5)); }); });
{ double e_80832 = 0.0;
for (; (e_80832 < 3.0); (e_80832 = (e_80832 + 1.0))) {
{
(void)({ const Value t179613 = B13_80828; ({ const Value t179614[] = {Value((1.3 + (e_80832 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t179613, NM(84), SITE(119333), t179614, uint32_t(6)); }); });
(void)({ const Value t179615 = B13_80828; ({ const Value t179616[] = {Value((1.36 + (e_80832 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t179617 = B13_80828; ({ const Value t179618[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t179617, NM(81), SITE(119334), t179618, uint32_t(3)); }); }), Value(0.0)}; invoke(t179615, NM(84), SITE(119335), t179616, uint32_t(6)); }); });
}
} }
(void)({ const Value t179619 = B13_80828; ({ const Value t179620[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t179619, NM(84), SITE(119336), t179620, uint32_t(6)); }); });
{ double e_80833 = 0.0;
for (; (e_80833 < 6.0); (e_80833 = (e_80833 + 1.0))) {
(void)({ const Value t179622 = B13_80828; ({ const Value t179623[] = {Value(((-3.68) + (Jmod(e_80833, 3.0) * 0.6))), Value((2.75 + ((e_80833 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t179624 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t179624, Jmod(num(add(Value(e_80833), sd_80831)), 3.0)); }), Value(0.0)}; invoke(t179622, NM(84), SITE(119337), t179623, uint32_t(6)); }); });
} }
(void)({ const Value t179625 = B13_80828; ({ const Value t179626[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_80831, Value(1.4)}; invoke(t179625, NM(72), SITE(119338), t179626, uint32_t(6)); }); });
(void)({ const Value t179627 = B13_80828; ({ const Value t179628[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t179627, NM(49), SITE(119339), t179628, uint32_t(3)); }); });
(void)({ const Value t179629 = B13_80828; ({ const Value t179630[] = {TX(8728), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179629, NM(39), SITE(119340), t179630, uint32_t(5)); }); });
(void)({ const Value t179631[] = {B13_80828, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3119, undefined, t179631, uint32_t(2)); });
return undefined;
}
// windows2 97771
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value K_81921 = c[0]; Value u_81922 = c[1]; Value p_81923 = c[2]; 
return Value(({ Value t182424 = ({ const Value t182417 = get(K_81921, NM(198), SITE(120984)); ({ const Value t182418[] = {u_81922, p_81923}; invoke(t182417, NM(304), SITE(120985), t182418, uint32_t(2)); }); }); Jmax(num(t182424), ((Jmod(num(get(get(K_81921, NM(159), SITE(120988)), NM(160), SITE(120989))), 24.0) > 12.0) ? ({ double t182423 = ({ Value t182422 = ({ const Value t182419[] = {({ const Value t182420[] = {K_81921}; call(G.eve3_3261, undefined, t182420, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_81922)))), Value((0.4 + (0.6 * num(u_81922))))}; call(G.ease_259, undefined, t182419, uint32_t(3)); }); (num(t182422) * num(({ const Value t182421[] = {get(get(K_81921, NM(198), SITE(120986)), NM(230), SITE(120987)), Value(0.75), Value(0.35)}; call(G.ease_259, undefined, t182421, uint32_t(3)); }))); }); (t182423 * (less(u_81922, add(p_81923, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// higan 98050
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82214 = c[0]; 
Value m3_82215 = Value(array());
{ double i_82216 = 0.0;
for (; (i_82216 < 5.0); (i_82216 = (i_82216 + 1.0))) {
{
double x_82217 = ((((i_82216 / 4.0) * 2.0) - 1.0) * 0.4); double y_82218 = (0.8 + (0.16 * num(({ const Value t182926[] = {s2_82214, Value(i_82216)}; call(G.hash_260, undefined, t182926, uint32_t(2)); }))));
(void)({ const Value t182927 = m3_82215; ({ const Value t182928[] = {({ const Value t182929[] = {Value((x_82217 * 0.8)), Value(0.0), Value(x_82217), Value(y_82218), Value(0.012), Value(0.01)}; call(G.stick3_2543, undefined, t182929, uint32_t(6)); })}; invoke(t182927, NM(2), SITE(121205), t182928, uint32_t(1)); }); });
{ double e_82219 = 0.0;
for (; (e_82219 < 5.0); (e_82219 = (e_82219 + 1.0))) {
{
double a2_82220 = ((-1.2) + ((2.4 * e_82219) / 4.0));
(void)({ const Value t182931 = m3_82215; ({ const Value t182932[] = {({ const Value t182933[] = {Value(x_82217), Value(y_82218), Value((x_82217 + (std::sin(a2_82220) * 0.16))), Value((y_82218 + (std::cos(a2_82220) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2543, undefined, t182933, uint32_t(6)); })}; invoke(t182931, NM(2), SITE(121206), t182932, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t182934[] = {m3_82215}; call(G.many3_2542, undefined, t182934, uint32_t(1)); });
}
// grow2 98114
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value K_82254 = c[0]; Value P16_82255 = c[1]; Value a2_82256 = c[2]; Value h4_82257 = c[3]; Value name_82258 = c[4]; Value s2_82259 = c[5]; Value q2_82260 = c[6]; Value t183014 = c[7]; if (t183014.undef()) t183014 = Value(0.0); Value y02_82261 = t183014; Value t183015 = c[8]; if (t183015.undef()) t183015 = Value(1.0); Value w_82262 = t183015; 
const Value t183016 = K_82254; needObject(t183016); Value c2_82263 = get(t183016, NM(167), SITE(121223)); Value g_82264 = ({ const Value t183017[] = {name_82258, s2_82259}; call(G.treeOf_3298, undefined, t183017, uint32_t(2)); }); Value l_82265 = (truthy(({ const Value t183019 = get(g_82264, NM(235), SITE(121228)); !truthy(t183019) ? t183019 : Value(((num(h4_82257) * num(get(P16_82255, NM(270), SITE(121229)))) > 16.0)); })) ? get(g_82264, NM(235), SITE(121224)) : (truthy(get(g_82264, NM(368), SITE(121227))) ? listed({get(g_82264, NM(368), SITE(121225))}) : ({ const Value t183018 = get(g_82264, NM(235), SITE(121226)); truthy(t183018) ? t183018 : listed({g_82264}); }))); Value at15_82266 = Value(function(w13540, "at15", 1, {P16_82255, a2_82256, h4_82257, w_82262, y02_82261}, 2));
Value col_82268 = ({ const Value t183027 = ({ const Value t183026 = ({ const Value t183023 = q2_82260; truthy(t183023) ? t183023 : ({ Value t183021; t183021 = ({ const Value t183022 = get(K_82254, NM(3147), SITE(121230)); if (t183022.none()) goto L183020; element(t183022, name_82258); }); L183020: t183021; }); }); truthy(t183026) ? t183026 : element(({ const Value t183024[] = {get(get(K_82254, NM(79), SITE(121231)), NM(1002), SITE(121232)), ({ const Value t183025[] = {K_82254}; call(G.dayOf2_3249, undefined, t183025, uint32_t(1)); })}; call(G.season3_3301, undefined, t183024, uint32_t(2)); }), name_82258); }); truthy(t183027) ? t183027 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t183028 = c2_82263; invoke(t183028, NM(186), SITE(121233), nullptr, uint32_t(0)); });
for (Walk t183029(l_82265); t183029.next();) { Value e_82274 = t183029.now();
if (less(lengthOf(e_82274, SITE(121234)), Value(2.0), 1)) {
(void)f13541(e_82274, c2_82263, at15_82266);
}
}
(void)({ const Value t183035 = (equal(Value(kindOf(col_82268)), TX(130)) ? col_82268 : ({ const Value t183031 = ({ const Value t183030[] = {K_82254}; call(G.near6_2529, undefined, t183030, uint32_t(1)); }); ({ const Value t183032[] = {(truthy(get(K_82254, NM(315), SITE(121236))) ? ({ const Value t183033 = K_82254; ({ const Value t183034[] = {col_82268, Value(0.7)}; invoke(t183033, NM(315), SITE(121235), t183034, uint32_t(2)); }); }) : col_82268)}; call(t183031, undefined, t183032, uint32_t(1)); }); })); set(c2_82263, NM(27), t183035, SITE(121237)); t183035; });
(void)({ const Value t183036 = c2_82263; invoke(t183036, NM(188), SITE(121238), nullptr, uint32_t(0)); });
if (truthy(({ const Value t183037 = get(g_82264, NM(236), SITE(121239)); !truthy(t183037) ? t183037 : Value(((num(h4_82257) * num(get(P16_82255, NM(270), SITE(121240)))) > 16.0)); }))) {
{
(void)({ const Value t183038 = c2_82263; invoke(t183038, NM(186), SITE(121241), nullptr, uint32_t(0)); });
(void)f13541(get(g_82264, NM(236), SITE(121242)), c2_82263, at15_82266);
(void)({ const Value t183042 = ({ const Value t183040 = ({ const Value t183039[] = {K_82254}; call(G.near6_2529, undefined, t183039, uint32_t(1)); }); ({ const Value t183041[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t183040, undefined, t183041, uint32_t(1)); }); }); set(c2_82263, NM(27), t183042, SITE(121243)); t183042; });
(void)({ const Value t183043 = c2_82263; invoke(t183043, NM(188), SITE(121244), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// park3 100110
Value w13620(const Call& c) { Globals& G = *now_; (void)c;     Value K_82660 = c[0]; Value X_82661 = c[1]; Value z_82662 = c[2]; Value k_82663 = c[3]; Value dir_82664 = c[4]; Value seed2_82665 = c[5]; 
Value P16_82666 = get(get(get(get(K_82660, NM(157), SITE(121535)), NM(79), SITE(121536)), NM(751), SITE(121537)), NM(302), SITE(121538)); Value H6_82667 = (less(z_82662, Value(52.0), 0) ? get(get(K_82660, NM(157), SITE(121539)), NM(42), SITE(121540)) : Value(function(w13621, "", 1, {K_82660, z_82662}, 2)));
(void)({ const Value t183646 = K_82660; ({ const Value t183647[] = {made(SHAPE(505), {k_82663, add(Value(900.0), ({ const Value t183648[] = {seed2_82665, Value(500.0)}; call(G.mod2_3315, undefined, t183648, uint32_t(2)); })), X_82661, dir_82664, Value(0.0), ({ const Value t183653 = ({ const Value t183652 = ({ Value t183650; t183650 = ({ const Value t183651 = get(get(get(K_82660, NM(157), SITE(121541)), NM(79), SITE(121542)), NM(3150), SITE(121543)); if (t183651.none()) goto L183649; element(t183651, k_82663); }); L183649: t183650; }); truthy(t183652) ? t183652 : element(made(SHAPE(1968), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_82663); }); truthy(t183653) ? t183653 : Value(4.4); }), element(P16_82666, ({ const Value t183654[] = {Value((num(seed2_82665) * 7.0)), lengthOf(P16_82666, SITE(121544))}; call(G.mod2_3315, undefined, t183654, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_82662, H6_82667}; invoke(t183646, NM(1515), SITE(121545), t183647, uint32_t(3)); }); });
return undefined;
}
// stagehall 101479
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value K_83243 = c[0]; Value i_83244 = c[1]; Value T5_83245 = c[2]; 
Value P16_83246 = ({ const Value t185367[] = {K_83243, T5_83245}; call(G.at7_3368, undefined, t185367, uint32_t(2)); }); Value q2_83247 = ({ const Value t185368[] = {K_83243}; call(G.near6_2529, undefined, t185368, uint32_t(1)); }); Value wood4_83248 = ({ const Value t185369[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_83247, undefined, t185369, uint32_t(1)); }); Value l_83249 = Value(array());
(void)({ const Value t185370[] = {K_83243, P16_83246, ({ const Value t185371 = global(NM(181), SITE(122443)); ({ const Value t185372[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13694, "", 2, {T5_83245}, 2))}; invoke(t185371, NM(139), SITE(122444), t185372, uint32_t(2)); }); }), get(i_83244, NM(144), SITE(122445))}; call(G.trees_3373, undefined, t185370, uint32_t(4)); });
(void)({ const Value t185373 = P16_83246; ({ const Value t185374[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t185375[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_83247, undefined, t185375, uint32_t(1)); })}; invoke(t185373, NM(84), SITE(122446), t185374, uint32_t(5)); }); });
{ double e_83252 = 0.0;
for (; (e_83252 <= 9.0); (e_83252 = (e_83252 + 1.0))) {
(void)({ const Value t185377 = l_83249; ({ const Value t185378[] = {listed({listed({Value(((-18.0) + (e_83252 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_83252 * 4.0))), Value(13.0)})})}; invoke(t185377, NM(2), SITE(122447), t185378, uint32_t(1)); }); });
} }
for (Walk t185379(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t185379.next();) { Value y_83253 = t185379.now();
(void)({ const Value t185380 = l_83249; ({ const Value t185381[] = {listed({listed({Value((-18.0)), y_83253}), listed({Value(18.0), y_83253})})}; invoke(t185380, NM(2), SITE(122448), t185381, uint32_t(1)); }); });
}
(void)({ const Value t185382 = P16_83246; ({ const Value t185383[] = {l_83249, wood4_83248, Value(Jmax(1.3, (0.6 * num(get(P16_83246, NM(270), SITE(122449))))))}; invoke(t185382, NM(281), SITE(122450), t185383, uint32_t(3)); }); });
(void)({ const Value t185384 = P16_83246; ({ const Value t185385[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_83248}; invoke(t185384, NM(84), SITE(122451), t185385, uint32_t(5)); }); });
(void)({ const Value t185386 = P16_83246; ({ const Value t185387[] = {({ Arr* t185388 = array(2); t185388->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t185388, ({ const Value t185389 = global(NM(181), SITE(122452)); ({ const Value t185390[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13695, "", 2, {}, 2))}; invoke(t185389, NM(139), SITE(122453), t185390, uint32_t(2)); }); })); Value{t185388}; }), wood4_83248, Value(1.2)}; invoke(t185386, NM(281), SITE(122454), t185387, uint32_t(3)); }); });
(void)({ const Value t185391 = get(K_83243, NM(167), SITE(122455)); invoke(t185391, NM(35), SITE(122456), nullptr, uint32_t(0)); });
(void)({ const Value t185392 = get(K_83243, NM(167), SITE(122457)); ({ const Value t185393[] = {Value(0.0), Value(((-13.4) * num(get(P16_83246, NM(270), SITE(122458)))))}; invoke(t185392, NM(207), SITE(122459), t185393, uint32_t(2)); }); });
(void)f3692(K_83243, P16_83246, 0.0, 27.0, made(SHAPE(1979), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t185394 = get(K_83243, NM(167), SITE(122460)); invoke(t185394, NM(40), SITE(122461), nullptr, uint32_t(0)); });
if (less(({ const Value t185395[] = {K_83243}; call(G.eve3_3261, undefined, t185395, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185396[] = {K_83243, P16_83246, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3266, undefined, t185396, uint32_t(8)); });
}
if (less(get(get(K_83243, NM(198), SITE(122462)), NM(298), SITE(122463)), Value(0.3), 1)) {
{ double e_83256 = 0.0;
for (; (e_83256 < 8.0); (e_83256 = (e_83256 + 1.0))) {
(void)({ const Value t185398 = P16_83246; ({ const Value t185399[] = {listed({listed({listed({({ double t185402 = ((-16.0) + (e_83256 * 4.4)); add(Value(t185402), ({ const Value t185400 = T5_83245; ({ const Value t185401[] = {Value(e_83256)}; invoke(t185400, NM(165), SITE(122464), t185401, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t185405 = ((-16.0) + (e_83256 * 4.4)); add(Value(t185405), ({ const Value t185403 = T5_83245; ({ const Value t185404[] = {Value(e_83256)}; invoke(t185403, NM(165), SITE(122465), t185404, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t185406[] = {({ Value t185407 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t185407, Jmod(e_83256, 3.0)); })}; call(q2_83247, undefined, t185406, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P16_83246, NM(270), SITE(122466))))))}; invoke(t185398, NM(281), SITE(122467), t185399, uint32_t(3)); }); });
} }
}
return undefined;
}
// jogger 102588
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value K_83984 = c[0]; Value q2_83985 = c[1]; Value T5_83986 = c[2]; 
(void)({ const Value t187459[] = {K_83984, get(q2_83985, NM(78), SITE(123609)), get(q2_83985, NM(146), SITE(123610)), get(q2_83985, NM(148), SITE(123611)), Value(80.0), Value(2.9), Value(object()), Value(function(w13808, "", 3, {K_83984, q2_83985}, 2))}; call(G.goes_3372, undefined, t187459, uint32_t(8)); });
return undefined;
}
// bearsign 102839
Value w13836(const Call& c) { Globals& G = *now_; (void)c;     Value K_84173 = c[0]; Value q2_84174 = c[1]; Value T5_84175 = c[2]; 
Value P16_84176 = ({ const Value t187993[] = {K_84173, T5_84175}; call(G.at8_3407, undefined, t187993, uint32_t(2)); }); Value f3_84177 = ({ const Value t187994[] = {K_84173}; call(G.near6_2529, undefined, t187994, uint32_t(1)); });
(void)({ const Value t187995[] = {K_84173, P16_84176, Value(0.0), Value(2.5)}; call(G.mast3_3416, undefined, t187995, uint32_t(4)); });
(void)({ const Value t187996 = P16_84176; ({ const Value t187997[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t187998[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_84177, undefined, t187998, uint32_t(1)); })}; invoke(t187996, NM(84), SITE(123909), t187997, uint32_t(5)); }); });
(void)({ const Value t187999 = P16_84176; ({ const Value t188000[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t188001[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_84177, undefined, t188001, uint32_t(1)); })}; invoke(t187999, NM(518), SITE(123910), t188000, uint32_t(2)); }); });
(void)({ const Value t188002 = P16_84176; ({ const Value t188003[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t188004[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_84177, undefined, t188004, uint32_t(1)); }), Value(false)}; invoke(t188002, NM(267), SITE(123911), t188003, uint32_t(5)); }); });
(void)({ const Value t188005 = P16_84176; ({ const Value t188006[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t188007[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_84177, undefined, t188007, uint32_t(1)); }), Value(false)}; invoke(t188005, NM(267), SITE(123912), t188006, uint32_t(5)); }); });
(void)({ const Value t188008 = P16_84176; ({ const Value t188009[] = {TX(8904), Value(0.0), Value(1.3), Value(0.22), ({ const Value t188010[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_84177, undefined, t188010, uint32_t(1)); })}; invoke(t188008, NM(39), SITE(123913), t188009, uint32_t(5)); }); });
return undefined;
}
// function 102969
Value w13853(const Call& c) { (void)c;   const Value P16_84274 = c.fn->held_()[0]; const Value f3_84275 = c.fn->held_()[1];   
(void)({ const Value t188269 = P16_84274; ({ const Value t188270[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t188271[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_84275, undefined, t188271, uint32_t(1)); }), Value(1.6)}; invoke(t188269, NM(281), SITE(124057), t188270, uint32_t(3)); }); });
return undefined;
}
// fanned 105554
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84980 = c[0]; Value p_84981 = c[1]; Value o_84982 = c[2]; Value step4_84983 = c[3]; Value t189457 = c[4]; if (t189457.undef()) t189457 = ({ const Value t189458[] = {sc_84980, p_84981, step4_84983}; call(G.fanOf_3567, undefined, t189458, uint32_t(3)); }); Value f3_84984 = t189457; 
return Value(Jmax(1.0, num(({ const Value t189459[] = {sc_84980, p_84981, o_84982, step4_84983, f3_84984}; call(G.spread2_3570, undefined, t189459, uint32_t(5)); }))));
}
// flying 106021
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85142 = c[0]; Value sc_85143 = c[1]; Value L3_85144 = c[2]; Value i_85145 = c[3]; 
const Value t189673 = T5_85142; needObject(t189673); Value a2_85146 = get(t189673, NM(134), SITE(124962)); Value box10_85147 = get(t189673, NM(84), SITE(124963)); Value m3_85148 = get(i_85145, NM(78), SITE(124964)); Value W9_85149 = G.FLYING_645; Value V5_85150 = ({ Arr* t189674 = array(2); spread(t189674, ({ const Value t189677 = ({ const Value t189676 = ({ const Value t189675 = get(W9_85149, NM(233), SITE(124965)); invoke(t189675, NM(237), SITE(124966), nullptr, uint32_t(0)); }); invoke(t189676, NM(228), SITE(124967), nullptr, uint32_t(0)); }); ({ const Value t189678[] = {Value(function(w14060, "", 1, {}, 2))}; invoke(t189677, NM(16), SITE(124968), t189678, uint32_t(1)); }); })); spread(t189674, get(W9_85149, NM(233), SITE(124969))); Value{t189674}; }); Value N8_85152 = lengthOf(V5_85150, SITE(124970)); Value white2_85153 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_85154 = ({ const Value t189679[] = {get(sc_85143, NM(4), SITE(124971)), i_85145}; call(G.capColour_671, undefined, t189679, uint32_t(2)); }); Value leg3_85155 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_85156 = add(m3_85148, get(W9_85149, NM(683), SITE(124972)));
{ double n3_85164 = 1.0;
for (; ({ double t189681 = n3_85164; (t189681 < (num(N8_85152) - 2.0)); }); (void)(n3_85164 = (n3_85164 + 2.0))) {
{
(void)({ const Value t189682 = L3_85144; ({ const Value t189683[] = {({ Value t189684 = element(V5_85150, 0.0); f14061(t189684, get(W9_85149, NM(160), SITE(124973)), a2_85146, m3_85148, W9_85149); }), ({ Value t189685 = element(V5_85150, n3_85164); f14061(t189685, get(W9_85149, NM(160), SITE(124974)), a2_85146, m3_85148, W9_85149); }), ({ Value t189686 = element(V5_85150, (n3_85164 + 1.0)); f14061(t189686, get(W9_85149, NM(160), SITE(124975)), a2_85146, m3_85148, W9_85149); }), ({ Value t189687 = element(V5_85150, (n3_85164 + 2.0)); f14061(t189687, get(W9_85149, NM(160), SITE(124976)), a2_85146, m3_85148, W9_85149); }), ({ const Value t189688 = sc_85143; ({ const Value t189689[] = {white2_85153}; invoke(t189688, NM(315), SITE(124977), t189689, uint32_t(1)); }); }), Value(3.0)}; invoke(t189682, NM(1665), SITE(124978), t189683, uint32_t(6)); }); });
(void)({ const Value t189690[] = {T5_85142, L3_85144, m3_85148, listed({element(V5_85150, (n3_85164 + 2.0)), element(V5_85150, (n3_85164 + 1.0)), element(V5_85150, n3_85164), element(V5_85150, 0.0)}), Value(function(w14062, "", 2, {W9_85149}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_3592, undefined, t189690, uint32_t(8)); });
}
} }
{ double n3_85167 = 0.0;
for (; less(Value(n3_85167), N8_85152, 0); (n3_85167 = (n3_85167 + 1.0))) {
{
Value p_85168 = element(V5_85150, n3_85167); Value q2_85169 = element(V5_85150, Jmod((n3_85167 + 1.0), num(N8_85152)));
(void)({ const Value t189692 = L3_85144; ({ const Value t189693[] = {f14061(p_85168, Value(0.0), a2_85146, m3_85148, W9_85149), f14061(q2_85169, Value(0.0), a2_85146, m3_85148, W9_85149), f14061(q2_85169, get(W9_85149, NM(160), SITE(124979)), a2_85146, m3_85148, W9_85149), f14061(p_85168, get(W9_85149, NM(160), SITE(124980)), a2_85146, m3_85148, W9_85149), ({ const Value t189694[] = {white2_85153, Value(0.88)}; call(G.dim4_3587, undefined, t189694, uint32_t(2)); }), Value(3.0)}; invoke(t189692, NM(1665), SITE(124981), t189693, uint32_t(6)); }); });
(void)({ const Value t189695 = L3_85144; ({ const Value t189696[] = {f14061(f14063(p_85168, 1.0), Value(0.09), a2_85146, m3_85148, W9_85149), f14061(f14063(q2_85169, 1.0), Value(0.09), a2_85146, m3_85148, W9_85149), f14061(f14063(q2_85169, 1.0), Value(0.19), a2_85146, m3_85148, W9_85149), f14061(f14063(p_85168, 1.0), Value(0.19), a2_85146, m3_85148, W9_85149), neon_85154, Value(G.UNDER2_3589)}; invoke(t189695, NM(1665), SITE(124982), t189696, uint32_t(6)); }); });
}
} }
(void)({ const Value t189697[] = {Value((num(g_85156) - 0.22)), add(g_85156, Value(0.22)), Value((G.P14_3586 - 0.22)), Value((G.P14_3586 + 0.22)), Value(0.15), Value(3.7), leg3_85155}; call(box10_85147, undefined, t189697, uint32_t(7)); });
Value y_85157 = add(({ const Value t189698 = W9_85149; ({ const Value t189699[] = {Value(G.P14_3586)}; invoke(t189698, NM(209), SITE(124983), t189699, uint32_t(1)); }); }), Value(0.02)); double r_85158 = 1.1; Value f3_85159 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_85173 = 0.0;
for (; (n3_85173 < 4.0); (n3_85173 = (n3_85173 + 1.0))) {
{
Value p_85174 = element(f3_85159, n3_85173); Value q2_85175 = element(f3_85159, Jmod((n3_85173 + 1.0), 4.0));
(void)({ const Value t189701 = L3_85144; ({ const Value t189702[] = {({ const Value t189703[] = {add(g_85156, Value((num(element(p_85174, 0.0)) * 0.22))), Value(({ double t189704 = G.P14_3586; (t189704 + (num(element(p_85174, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_85146, undefined, t189703, uint32_t(3)); }), ({ const Value t189705[] = {add(g_85156, Value((num(element(q2_85175, 0.0)) * 0.22))), Value(({ double t189706 = G.P14_3586; (t189706 + (num(element(q2_85175, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_85146, undefined, t189705, uint32_t(3)); }), ({ const Value t189707[] = {add(g_85156, Value((num(element(q2_85175, 0.0)) * r_85158))), Value(({ double t189708 = G.P14_3586; (t189708 + (num(element(q2_85175, 1.0)) * r_85158)); })), y_85157}; call(a2_85146, undefined, t189707, uint32_t(3)); }), ({ const Value t189709[] = {add(g_85156, Value((num(element(p_85174, 0.0)) * r_85158))), Value(({ double t189710 = G.P14_3586; (t189710 + (num(element(p_85174, 1.0)) * r_85158)); })), y_85157}; call(a2_85146, undefined, t189709, uint32_t(3)); }), ({ const Value t189711[] = {leg3_85155, Value((truthy(double(i32(n3_85173) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim4_3587, undefined, t189711, uint32_t(2)); }), Value(3.0)}; invoke(t189701, NM(1665), SITE(124984), t189702, uint32_t(6)); }); });
}
} }
{
double y2_85176 = 4.17; Value U2_85177 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t189712(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t189712.next();) { Value l_85181 = t189712.now();
{
Value p_85182 = ({ const Value t189713 = l_85181; ({ const Value t189714[] = {Value(function(w14065, "", 1, {U2_85177}, 2))}; invoke(t189713, NM(16), SITE(124985), t189714, uint32_t(1)); }); });
(void)({ const Value t189715 = L3_85144; ({ const Value t189716[] = {({ Value t189717 = element(p_85182, 0.0); f14064(t189717, get(W9_85149, NM(160), SITE(124986)), a2_85146, m3_85148, y2_85176); }), ({ Value t189718 = element(p_85182, 1.0); f14064(t189718, get(W9_85149, NM(160), SITE(124987)), a2_85146, m3_85148, y2_85176); }), ({ Value t189719 = element(p_85182, 2.0); f14064(t189719, get(W9_85149, NM(160), SITE(124988)), a2_85146, m3_85148, y2_85176); }), ({ Value t189720 = element(p_85182, 3.0); f14064(t189720, get(W9_85149, NM(160), SITE(124989)), a2_85146, m3_85148, y2_85176); }), ({ const Value t189721 = sc_85143; ({ const Value t189722[] = {white2_85153}; invoke(t189721, NM(315), SITE(124990), t189722, uint32_t(1)); }); }), Value(3.0)}; invoke(t189715, NM(1665), SITE(124991), t189716, uint32_t(6)); }); });
(void)({ const Value t189723[] = {T5_85142, L3_85144, m3_85148, listed({element(p_85182, 3.0), element(p_85182, 2.0), element(p_85182, 1.0), element(p_85182, 0.0)}), Value(function(w14066, "", 0, {Value(y2_85176)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_3592, undefined, t189723, uint32_t(7)); });
}
}
{ double n3_85184 = 0.0;
for (; (n3_85184 < 5.0); (n3_85184 = (n3_85184 + 1.0))) {
{
Value p_85185 = element(U2_85177, n3_85184); Value q2_85186 = element(U2_85177, (n3_85184 + 1.0));
(void)({ const Value t189725 = L3_85144; ({ const Value t189726[] = {f14064(p_85185, Value(0.0), a2_85146, m3_85148, y2_85176), f14064(q2_85186, Value(0.0), a2_85146, m3_85148, y2_85176), f14064(q2_85186, get(W9_85149, NM(160), SITE(124992)), a2_85146, m3_85148, y2_85176), f14064(p_85185, get(W9_85149, NM(160), SITE(124993)), a2_85146, m3_85148, y2_85176), ({ const Value t189727[] = {white2_85153, Value(0.88)}; call(G.dim4_3587, undefined, t189727, uint32_t(2)); }), Value(3.0)}; invoke(t189725, NM(1665), SITE(124994), t189726, uint32_t(6)); }); });
(void)({ const Value t189728 = L3_85144; ({ const Value t189729[] = {f14064(f14067(p_85185), Value(0.09), a2_85146, m3_85148, y2_85176), f14064(f14067(q2_85186), Value(0.09), a2_85146, m3_85148, y2_85176), f14064(f14067(q2_85186), Value(0.19), a2_85146, m3_85148, y2_85176), f14064(f14067(p_85185), Value(0.19), a2_85146, m3_85148, y2_85176), neon_85154, Value(G.UNDER2_3589)}; invoke(t189728, NM(1665), SITE(124995), t189729, uint32_t(6)); }); });
}
} }
}
return y_85157;
}
// function 106060
Value w14069(const Call& c) { (void)c;   const double o0_85202 = num(c.fn->held_()[0]); const double o1_85203 = num(c.fn->held_()[1]); const Value T5_85189 = c.fn->held_()[2];  Value s2_85210 = c[0]; 
return ({ const Value t189790 = listed({Value(o0_85202), Value(o1_85203)}); ({ const Value t189791[] = {Value(function(w14070, "", 1, {T5_85189, s2_85210}, 2))}; invoke(t189790, NM(16), SITE(125013), t189791, uint32_t(1)); }); });
}
// D10 106745
Value f14139(Value q2_85582, Value dx_85578, double n3_85580, Value dz_85579) { 
return listed({({ Value t190439 = element(q2_85582, 0.0); add(t190439, Value(((num(dx_85578) / n3_85580) * 2.6))); }), element(q2_85582, 1.0), ({ Value t190440 = element(q2_85582, 2.0); add(t190440, Value(((num(dz_85579) / n3_85580) * 2.6))); })});
}
// function 107845
Value w14181(const Call& c) { (void)c;     Value e_85851 = c[0]; 
return listed({Value(num(element(e_85851, 0.0))), Value(num(element(e_85851, 1.0)))});
}
// up 109166
Value w14312(const Call& c) { (void)c;      
return TX(8954);
}
// up 109576
Value w14340(const Call& c) { (void)c;     Value X_86903 = c[0]; 
return (less(X_86903, Value(200.0), 0) ? TX(8954) : TX(2495));
}
// florida 110738
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87059 = c[0]; 
return ({ Arr* t193583 = array(2); spread(t193583, (truthy(get(R5_87059, NM(3121), SITE(127048))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t193583, (truthy(get(R5_87059, NM(1609), SITE(127049))) ? G.FARS_3769 : Value(array()))); Value{t193583}; });
}
// function 110836
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87106 = c[0]; Value p_87107 = c[1]; 
double w_87108 = (0.75 + (0.5 * num(({ const Value t193696[] = {p_87107, Value(1.0), Value(31.0)}; call(G.hash_260, undefined, t193696, uint32_t(3)); })))); Value P16_87110 = listed({listed({Value((-w_87108)), Value(0.0)}), listed({Value((((-w_87108) * 0.92) * f14399(1.0, p_87107))), Value((0.42 * f14399(2.0, p_87107)))}), listed({Value(((-w_87108) * 0.45)), Value((0.86 * f14399(3.0, p_87107)))}), listed({Value((w_87108 * 0.25)), Value(0.98)}), listed({Value((w_87108 * 0.82)), Value((0.62 * f14399(4.0, p_87107)))}), listed({Value(w_87108), Value(0.16)}), listed({Value((w_87108 * 0.94)), Value(0.0)})});
(void)({ const Value t193697 = c2_87106; invoke(t193697, NM(186), SITE(127128), nullptr, uint32_t(0)); });
(void)({ const Value t193698 = P16_87110; ({ const Value t193699[] = {Value(function(w14400, "", 2, {c2_87106}, 2))}; invoke(t193698, NM(21), SITE(127129), t193699, uint32_t(1)); }); });
(void)({ const Value t193700 = c2_87106; invoke(t193700, NM(191), SITE(127130), nullptr, uint32_t(0)); });
(void)({ const Value t193701 = TX(8969); set(c2_87106, NM(27), t193701, SITE(127131)); t193701; });
(void)({ const Value t193702 = c2_87106; invoke(t193702, NM(188), SITE(127132), nullptr, uint32_t(0)); });
(void)({ const Value t193703 = c2_87106; invoke(t193703, NM(186), SITE(127133), nullptr, uint32_t(0)); });
(void)({ const Value t193704 = c2_87106; ({ Arr* t193705 = array(1); spread(t193705, element(P16_87110, 1.0)); const Value t193705r = invoke(t193704, NM(193), SITE(127134), t193705->a, uint32_t(t193705->n)); keep(t193705); t193705r; }); });
(void)({ const Value t193706 = c2_87106; ({ Arr* t193707 = array(1); spread(t193707, element(P16_87110, 2.0)); const Value t193707r = invoke(t193706, NM(192), SITE(127135), t193707->a, uint32_t(t193707->n)); keep(t193707); t193707r; }); });
(void)({ const Value t193708 = c2_87106; ({ Arr* t193709 = array(1); spread(t193709, element(P16_87110, 3.0)); const Value t193709r = invoke(t193708, NM(192), SITE(127136), t193709->a, uint32_t(t193709->n)); keep(t193709); t193709r; }); });
(void)({ const Value t193710 = c2_87106; ({ Arr* t193711 = array(1); spread(t193711, element(P16_87110, 4.0)); const Value t193711r = invoke(t193710, NM(192), SITE(127137), t193711->a, uint32_t(t193711->n)); keep(t193711); t193711r; }); });
(void)({ const Value t193712 = c2_87106; ({ const Value t193713[] = {Value((w_87108 * 0.3)), Value(0.62)}; invoke(t193712, NM(192), SITE(127138), t193713, uint32_t(2)); }); });
(void)({ const Value t193714 = c2_87106; ({ const Value t193715[] = {Value(((-w_87108) * 0.3)), Value(0.56)}; invoke(t193714, NM(192), SITE(127139), t193715, uint32_t(2)); }); });
(void)({ const Value t193716 = c2_87106; invoke(t193716, NM(191), SITE(127140), nullptr, uint32_t(0)); });
(void)({ const Value t193717 = TX(8970); set(c2_87106, NM(27), t193717, SITE(127141)); t193717; });
(void)({ const Value t193718 = c2_87106; invoke(t193718, NM(188), SITE(127142), nullptr, uint32_t(0)); });
(void)({ const Value t193719 = c2_87106; invoke(t193719, NM(186), SITE(127143), nullptr, uint32_t(0)); });
(void)({ const Value t193720 = c2_87106; ({ const Value t193721[] = {Value((w_87108 * 0.3)), Value(0.62)}; invoke(t193720, NM(193), SITE(127144), t193721, uint32_t(2)); }); });
(void)({ const Value t193722 = c2_87106; ({ Arr* t193723 = array(1); spread(t193723, element(P16_87110, 4.0)); const Value t193723r = invoke(t193722, NM(192), SITE(127145), t193723->a, uint32_t(t193723->n)); keep(t193723); t193723r; }); });
(void)({ const Value t193724 = c2_87106; ({ Arr* t193725 = array(1); spread(t193725, element(P16_87110, 5.0)); const Value t193725r = invoke(t193724, NM(192), SITE(127146), t193725->a, uint32_t(t193725->n)); keep(t193725); t193725r; }); });
(void)({ const Value t193726 = c2_87106; ({ Arr* t193727 = array(1); spread(t193727, element(P16_87110, 6.0)); const Value t193727r = invoke(t193726, NM(192), SITE(127147), t193727->a, uint32_t(t193727->n)); keep(t193727); t193727r; }); });
(void)({ const Value t193728 = c2_87106; ({ const Value t193729[] = {Value((w_87108 * 0.4)), Value(0.0)}; invoke(t193728, NM(192), SITE(127148), t193729, uint32_t(2)); }); });
(void)({ const Value t193730 = c2_87106; invoke(t193730, NM(191), SITE(127149), nullptr, uint32_t(0)); });
(void)({ const Value t193731 = TX(8971); set(c2_87106, NM(27), t193731, SITE(127150)); t193731; });
(void)({ const Value t193732 = c2_87106; invoke(t193732, NM(188), SITE(127151), nullptr, uint32_t(0)); });
return undefined;
}
// V5 111259
Value f14472(Value f3_87501, Value u_87502, Value d_87503, Value pt_87484, Value A3_87494) { 
return ({ Arr* t194435 = array(2); t194435->push(f3_87501); spread(t194435, ({ const Value t194436[] = {f3_87501, u_87502, d_87503}; call(A3_87494, undefined, t194436, uint32_t(3)); })); const Value t194435r = call(pt_87484, undefined, t194435->a, uint32_t(t194435->n)); keep(t194435); t194435r; });
}
// function 111743
Value w14605(const Call& c) { (void)c;   const Value o_88177 = c.fn->held_()[0];  Value f3_88184 = c[0]; 
return add(({ const Value t195348[] = {f3_88184}; call(o_88177, undefined, t195348, uint32_t(1)); }), Value(0.9));
}
// plate6 112202
Value f14684(double w_88590, double h4_88591, Value t_88592, Value k_88593) { 
return Value(function(w14685, "", 1, {Value(w_88590), Value(h4_88591), t_88592}, 2));
}
// function 112822
Value w14732(const Call& c) { (void)c;   const Value k_88805 = c.fn->held_()[0];  Value v_88806 = c[0]; 
return Value((num(v_88806) * num(k_88805)));
}
// asia 115501
Value w14830(const Call& c) { (void)c;     Value R5_89107 = c[0]; 
return (truthy(get(R5_89107, NM(1609), SITE(129476))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// lowAt 115930
Value w14879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89237 = c[0]; Value o_89238 = c[1]; 
double x_89239 = (num(add(s2_89237, ({ const Value t197368 = self; ({ const Value t197369[] = {s2_89237, o_89238}; invoke(t197368, NM(2481), SITE(129798), t197369, uint32_t(2)); }); }))) / 100.0); double i_89240 = std::floor(x_89239);
return ({ const Value t197370[] = {({ const Value t197371 = self; ({ const Value t197372[] = {Value((i_89240 * 100.0))}; invoke(t197371, NM(3258), SITE(129799), t197372, uint32_t(1)); }); }), ({ const Value t197373 = self; ({ const Value t197374[] = {Value(((i_89240 * 100.0) + 100.0))}; invoke(t197373, NM(3258), SITE(129800), t197374, uint32_t(1)); }); }), Value((x_89239 - i_89240))}; call(G.mix3_257, undefined, t197370, uint32_t(3)); });
}
// function 116430
Value w14953(const Call& c) { (void)c;     Value i_89753 = c[0]; 
return Value(equal(get(i_89753, NM(57), SITE(130843)), TX(222)));
}
// function 116513
Value w14960(const Call& c) { Globals& G = *now_; (void)c;   const Value y_89822 = c.fn->held_()[0]; const double u_89818 = num(c.fn->held_()[1]);  Value v_89823 = c[0]; Value k2_89824 = c[1]; 
return ({ const Value t198769[] = {v_89823, element(get(y_89822, NM(259), SITE(130983)), k2_89824), Value(u_89818)}; call(G.mix3_257, undefined, t198769, uint32_t(3)); });
}
// flat 116525
Value w14966(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_89760 = c.fn->held_()[0];  Value e_89831 = c[0]; 
return listed({({ const Value t198784[] = {get(e_89831, NM(78), SITE(130996))}; call(G.toFro3_4005, undefined, t198784, uint32_t(1)); }), Value((num(side7_89760) * num(({ const Value t198785 = get(e_89831, NM(367), SITE(130997)); !t198785.none() ? t198785 : get(e_89831, NM(146), SITE(130998)); }))))});
}
// signal 117000
Value w15052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90221 = c[0]; Value i_90222 = c[1]; Value at15_90223 = c[2]; Value out10_90224 = c[3]; 
Value p_90225 = ({ const Value t199319 = self; ({ const Value t199320[] = {Value((num(get(i_90222, NM(78), SITE(131445))) - 1.0)), out10_90224}; invoke(t199319, NM(200), SITE(131446), t199320, uint32_t(2)); }); });
for (Walk t199321(listed({listed({add(({ Value t199323 = get(p_90225, NM(1701), SITE(131447)); add(t199323, Value(G.KERB_1346)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t199324 = (-num(get(p_90225, NM(1700), SITE(131448)))); (t199324 - G.KERB_1346); }) - 0.07)), Value((-1.0))})})); t199321.next();) { const Value t199322 = listOf(t199321.now()); Value o_90226 = element(t199322, 0.0); Value dir_90227 = element(t199322, 1.0);
{
(void)({ const Value t199325 = self; ({ const Value t199326[] = {L3_90221, p_90225, at15_90223, o_90226, Value(0.14), Value(5.4), Value(0.14), G.DARK10_3992}; invoke(t199325, NM(1034), SITE(131449), t199326, uint32_t(8)); }); });
(void)({ const Value t199327 = self; ({ const Value t199328[] = {L3_90221, p_90225, at15_90223, Value((num(o_90226) - (Jsign(num(o_90226)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK10_3992, Value(5.3)}; invoke(t199327, NM(1034), SITE(131450), t199328, uint32_t(9)); }); });
(void)({ const Value t199329 = self; ({ const Value t199330[] = {L3_90221, p_90225, at15_90223, Value((num(o_90226) - (Jsign(num(o_90226)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t199329, NM(1034), SITE(131451), t199330, uint32_t(9)); }); });
if (less(dir_90227, Value(0.0), 1)) {
(void)({ const Value t199333 = ({ const Value t199332 = out10_90224; Value t199331 = get(t199332, NM(3290), SITE(131452)); if (!truthy(t199331)) { t199331 = Value(array()); set(t199332, NM(3290), t199331, SITE(131453)); } t199331; }); ({ const Value t199334[] = {made(SHAPE(2085), {i_90222, listed({({ const Value t199335[] = {p_90225, Value((num(o_90226) - 2.9)), add(get(p_90225, NM(227), SITE(131454)), Value(5.6))}; call(at15_90223, undefined, t199335, uint32_t(3)); }), ({ const Value t199336[] = {p_90225, Value((num(o_90226) - 2.9)), add(get(p_90225, NM(227), SITE(131455)), Value(5.27))}; call(at15_90223, undefined, t199336, uint32_t(3)); }), ({ const Value t199337[] = {p_90225, Value((num(o_90226) - 2.9)), add(get(p_90225, NM(227), SITE(131456)), Value(4.94))}; call(at15_90223, undefined, t199337, uint32_t(3)); })})})}; invoke(t199333, NM(2), SITE(131457), t199334, uint32_t(1)); }); });
}
}
}
return undefined;
}
// hex6 118830
Value w15268(const Call& c) { (void)c;     Value s2_91537 = c[0]; 
return ({ const Value t202187 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t202188[] = {Value(function(w15269, "", 1, {s2_91537}, 2))}; invoke(t202187, NM(16), SITE(134405), t202188, uint32_t(1)); }); });
}
// pan2 119791
Value w15285(const Call& c) { Globals& G = *now_; (void)c;     Value y02_91599 = c[0]; Value w0_91600 = c[1]; Value y12_91601 = c[2]; Value w1_91602 = c[3]; Value t202260 = c[4]; if (t202260.undef()) t202260 = Value(4.0); Value r_91603 = t202260; Value t202261 = c[5]; if (t202261.undef()) t202261 = Value(0.0); Value b0_91604 = t202261; Value t202262 = c[6]; if (t202262.undef()) t202262 = Value(0.0); Value b1_91605 = t202262; 
double l_91606 = ({ double t202263 = (num(w1_91602) - num(w0_91600)); Jhypot(t202263, (num(y12_91601) - num(y02_91599))); }); double k_91607 = (Jmin(num(r_91603), (l_91606 / 2.0)) / l_91606); Value X_91609 = f15286(w0_91600, w1_91602, k_91607); Value Y_91610 = f15286(y02_91599, y12_91601, k_91607); Value U2_91611 = f15286(w1_91602, w0_91600, k_91607); Value V5_91612 = f15286(y12_91601, y02_91599, k_91607); Value p_91613 = ({ const Value t202264[] = {Value((num(w0_91600) - num(r_91603)))}; call(G.N4_4041, undefined, t202264, uint32_t(1)); }); Value q2_91614 = ({ const Value t202265[] = {Value((num(w1_91602) - num(r_91603)))}; call(G.N4_4041, undefined, t202265, uint32_t(1)); });
return glue({TX(278), Value((-num(p_91613))), TX(1), y02_91599, TX(2617), ({ const Value t202266[] = {add(y02_91599, Value((2.0 * num(b0_91604))))}; call(G.N4_4041, undefined, t202266, uint32_t(1)); }), TX(249), p_91613, TX(1), y02_91599, TX(279), w0_91600, TX(1), y02_91599, TX(249), X_91609, TX(1), Y_91610, TX(259), U2_91611, TX(1), V5_91612, TX(279), w1_91602, TX(1), y12_91601, TX(249), q2_91614, TX(1), y12_91601, TX(2617), ({ const Value t202267[] = {add(y12_91601, Value((2.0 * num(b1_91605))))}; call(G.N4_4041, undefined, t202267, uint32_t(1)); }), TX(249), Value((-num(q2_91614))), TX(1), y12_91601, TX(279), Value((-num(w1_91602))), TX(1), y12_91601, TX(249), Value((-num(U2_91611))), TX(1), V5_91612, TX(259), Value((-num(X_91609))), TX(1), Y_91610, TX(279), Value((-num(w0_91600))), TX(1), y02_91599, TX(249), Value((-num(p_91613))), TX(1), y02_91599, TX(280)});
}
// one6 120540
Value w15347(const Call& c) { (void)c;     Value P16_91769 = c[0]; Value d_91770 = c[1]; Value y02_91771 = c[2]; Value y12_91772 = c[3]; Value t202889 = c[4]; if (t202889.undef()) t202889 = Value(1.4); Value f3_91773 = t202889; 
return f4902(P16_91769, d_91770, y02_91771, y12_91772, f3_91773);
}
// back 121778
Value w15436(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91983 = c[0]; 
(void)({ const Value t204337[] = {P16_91983, TX(9162)}; call(G.line5_4067, undefined, t204337, uint32_t(2)); });
(void)({ const Value t204338[] = {P16_91983, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(9034), Value(true), Value(1.4)}; call(G.lam_7275, undefined, t204338, uint32_t(5)); });
(void)({ const Value t204339 = P16_91983; ({ const Value t204340[] = {({ const Value t204341[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_4046, undefined, t204341, uint32_t(5)); }), TX(373), Value(0.6)}; invoke(t204339, NM(208), SITE(135035), t204340, uint32_t(3)); }); });
(void)({ const Value t204342[] = {P16_91983, Value(74.0)}; call(G.keip_4115, undefined, t204342, uint32_t(2)); });
(void)({ const Value t204343 = P16_91983; ({ const Value t204344[] = {({ const Value t204345[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx2_4044, undefined, t204345, uint32_t(5)); }), TX(2598)}; invoke(t204343, NM(208), SITE(135036), t204344, uint32_t(2)); }); });
(void)({ const Value t204346 = P16_91983; ({ const Value t204347[] = {TX(379), ({ const Value t204348[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx2_4044, undefined, t204348, uint32_t(5)); })}; invoke(t204346, NM(292), SITE(135037), t204347, uint32_t(2)); }); });
return undefined;
}
// nose 121903
Value w15444(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91995 = c[0]; 
(void)({ Value t204455 = ({ const Value t204454[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_4043, undefined, t204454, uint32_t(4)); }); f4913(P16_91995, t204455, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204456 = P16_91995; ({ const Value t204457[] = {TX(1954), ({ const Value t204458[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_4043, undefined, t204458, uint32_t(4)); })}; invoke(t204456, NM(292), SITE(135064), t204457, uint32_t(2)); }); });
Value d_91996 = ({ const Value t204459[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t204459, uint32_t(7)); });
(void)({ const Value t204460[] = {P16_91995, d_91996, Value(62.0), Value(80.0)}; call(G.hole2_4069, undefined, t204460, uint32_t(4)); });
(void)({ const Value t204461[] = {P16_91995, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2636), Value(0.75), Value(1.4)}; call(G.slats_4068, undefined, t204461, uint32_t(9)); });
(void)({ const Value t204462 = P16_91995; ({ const Value t204463[] = {d_91996, Value(1.1), TX(380), Value(0.8)}; invoke(t204462, NM(210), SITE(135065), t204463, uint32_t(4)); }); });
(void)({ const Value t204464[] = {P16_91995, ({ const Value t204465[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_4046, undefined, t204465, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_4069, undefined, t204464, uint32_t(4)); });
(void)({ const Value t204466 = P16_91995; ({ const Value t204467[] = {({ const Value t204468[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx2_4044, undefined, t204468, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204466, NM(208), SITE(135066), t204467, uint32_t(2)); }); });
(void)({ const Value t204469 = P16_91995; ({ const Value t204470[] = {({ const Value t204471[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx2_4044, undefined, t204471, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t204469, NM(208), SITE(135067), t204470, uint32_t(3)); }); });
(void)f4932(P16_91995);
(void)({ const Value t204472[] = {P16_91995, Value(44.0), TX(661), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7279, undefined, t204472, uint32_t(5)); });
return undefined;
}
// first 122089
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92040 = c[0]; 
(void)({ const Value t204614[] = {P16_92040, Value(118.0), Value(122.0)}; call(G.deck3_4128, undefined, t204614, uint32_t(3)); });
return undefined;
}
// back 123064
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92231 = c[0]; 
(void)({ const Value t205540[] = {P16_92231, TX(9231)}; call(G.line5_4067, undefined, t205540, uint32_t(2)); });
(void)({ const Value t205541 = P16_92231; ({ const Value t205542[] = {({ const Value t205543[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_4046, undefined, t205543, uint32_t(5)); }), TX(373), Value(0.75)}; invoke(t205541, NM(208), SITE(135399), t205542, uint32_t(3)); }); });
(void)({ const Value t205544[] = {P16_92231, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(9044), Value(true), Value(2.4)}; call(G.lam_7275, undefined, t205544, uint32_t(5)); });
(void)({ const Value t205545 = P16_92231; ({ const Value t205546[] = {TX(379), ({ const Value t205547[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx2_4044, undefined, t205547, uint32_t(5)); })}; invoke(t205545, NM(292), SITE(135400), t205546, uint32_t(2)); }); });
(void)({ const Value t205548 = P16_92231; ({ const Value t205549[] = {({ const Value t205550[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx2_4044, undefined, t205550, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t205548, NM(208), SITE(135401), t205549, uint32_t(3)); }); });
return undefined;
}
// tyre 123384
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92277 = c[0]; Value r_92278 = c[1]; Value w_92279 = c[2]; Value t205910 = c[3]; if (t205910.undef()) t205910 = Value(0.0); Value y_92280 = t205910; 
Value d_92281 = ({ const Value t205911[] = {Value(((-num(w_92279)) / 2.0)), y_92280, Value((num(w_92279) / 2.0)), add(y_92280, Value((2.0 * num(r_92278)))), Value((num(w_92279) * 0.45))}; call(G.bx2_4044, undefined, t205911, uint32_t(5)); });
(void)({ const Value t205912 = P16_92277; ({ const Value t205913[] = {d_92281, TX(2638)}; invoke(t205912, NM(208), SITE(135521), t205913, uint32_t(2)); }); });
(void)({ const Value t205914 = P16_92277; ({ const Value t205915[] = {d_92281, Value(((-num(w_92279)) / 2.0)), Value((num(w_92279) / 2.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t205914, NM(1870), SITE(135522), t205915, uint32_t(4)); }); });
if (less(w_92279, Value(8.0), 1)) {
{ double i_92282 = 1.0;
for (; (i_92282 < 9.0); (i_92282 = (i_92282 + 1.0))) {
(void)({ const Value t205917 = P16_92277; ({ const Value t205918[] = {glue({TX(278), Value((num(w_92279) * 0.12)), TX(1), add(y_92280, Value((({ double t205919 = (num(r_92278) * 2.0); (t205919 * i_92282); }) / 9.0))), TX(259), Value((num(w_92279) * 0.42)), TX(1), add(add(y_92280, Value((({ double t205920 = (num(r_92278) * 2.0); (t205920 * i_92282); }) / 9.0))), Value(4.0))}), Value(0.8), TX(260), Value(0.7)}; invoke(t205917, NM(574), SITE(135523), t205918, uint32_t(4)); }); });
} }
}
return undefined;
}
// rear 126412
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92972 = c[0]; 
Value B13_92973 = ({ const Value t210927[] = {G.S82_4189, TX(10054)}; call(G.hull4_4177, undefined, t210927, uint32_t(2)); });
(void)({ const Value t210928 = P16_92972; ({ const Value t210929[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t210928, NM(723), SITE(137274), t210929, uint32_t(3)); }); });
(void)({ const Value t210930 = P16_92972; ({ const Value t210931[] = {({ const Value t210932[] = {TX(10055)}; call(G.m_4176, undefined, t210932, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210930, NM(208), SITE(137275), t210931, uint32_t(2)); }); });
(void)({ const Value t210933 = P16_92972; ({ const Value t210934[] = {({ const Value t210935[] = {TX(10055)}; call(G.m_4176, undefined, t210935, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.8)})})}; invoke(t210933, NM(271), SITE(137276), t210934, uint32_t(4)); }); });
(void)({ const Value t210936 = P16_92972; ({ const Value t210937[] = {B13_92973}; invoke(t210936, NM(208), SITE(137277), t210937, uint32_t(1)); }); });
(void)({ const Value t210938[] = {P16_92972, B13_92973, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round12_4180, undefined, t210938, uint32_t(6)); });
(void)({ const Value t210939 = P16_92972; ({ const Value t210940[] = {({ const Value t210941[] = {TX(10056)}; call(G.m_4176, undefined, t210941, uint32_t(1)); }), TX(260)}; invoke(t210939, NM(208), SITE(137278), t210940, uint32_t(2)); }); });
(void)({ const Value t210942 = P16_92972; ({ const Value t210943[] = {({ const Value t210944[] = {TX(10057)}; call(G.m_4176, undefined, t210944, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t210942, NM(271), SITE(137279), t210943, uint32_t(4)); }); });
(void)({ const Value t210945 = P16_92972; ({ const Value t210946[] = {({ const Value t210947[] = {TX(10058)}; call(G.s_4175, undefined, t210947, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(373), Value(0.28)}), listed({Value(0.6), TX(307), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t210945, NM(1871), SITE(137280), t210946, uint32_t(4)); }); });
Value G17_92974 = ({ const Value t210948[] = {TX(10059)}; call(G.s_4175, undefined, t210948, uint32_t(1)); });
(void)({ const Value t210949 = P16_92972; ({ const Value t210950[] = {G17_92974, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t210949, NM(135), SITE(137281), t210950, uint32_t(2)); }); });
(void)({ const Value t210951 = P16_92972; ({ const Value t210952[] = {G17_92974, Value(0.35), TX(260), Value(0.7)}; invoke(t210951, NM(574), SITE(137282), t210952, uint32_t(4)); }); });
(void)({ const Value t210953 = P16_92972; ({ const Value t210954[] = {({ const Value t210955[] = {TX(10060)}; call(G.s_4175, undefined, t210955, uint32_t(1)); }), TX(260)}; invoke(t210953, NM(135), SITE(137283), t210954, uint32_t(2)); }); });
{ double y_92978 = 45.0;
for (; (y_92978 < 82.0); (void)(y_92978 = (y_92978 + 1.7))) {
(void)({ const Value t210957 = P16_92972; ({ const Value t210958[] = {glue({TX(10061), Value(y_92978), TX(259), Value((88.0 + ((y_92978 - 45.0) * 0.1))), TX(1), Value(y_92978)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t210957, NM(574), SITE(137284), t210958, uint32_t(4)); }); });
} }
for (Walk t210959(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t210959.next();) { const Value t210960 = listOf(t210959.now()); Value x_92979 = element(t210960, 0.0); Value y_92980 = element(t210960, 1.0);
(void)({ const Value t210961 = P16_92972; ({ const Value t210962[] = {({ const Value t210963[] = {x_92979, y_92980, Value(0.55)}; call(G.ring4_4178, undefined, t210963, uint32_t(3)); }), TX(2636), Value(0.9)}; invoke(t210961, NM(135), SITE(137285), t210962, uint32_t(3)); }); });
}
(void)({ const Value t210964 = P16_92972; ({ const Value t210965[] = {({ const Value t210966[] = {TX(10062)}; call(G.m_4176, undefined, t210966, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.5), TX(373), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.22)})})}; invoke(t210964, NM(271), SITE(137286), t210965, uint32_t(4)); }); });
(void)({ const Value t210967 = P16_92972; ({ const Value t210968[] = {TX(10063), Value(0.45), TX(2593), Value(0.7)}; invoke(t210967, NM(574), SITE(137287), t210968, uint32_t(4)); }); });
(void)({ const Value t210969 = P16_92972; ({ const Value t210970[] = {TX(10064), Value(0.3), TX(2593), Value(0.4)}; invoke(t210969, NM(574), SITE(137288), t210970, uint32_t(4)); }); });
(void)({ const Value t210971 = P16_92972; ({ const Value t210972[] = {({ const Value t210973[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4179, undefined, t210973, uint32_t(5)); }), TX(260)}; invoke(t210971, NM(135), SITE(137289), t210972, uint32_t(2)); }); });
(void)({ const Value t210974 = P16_92972; ({ const Value t210975[] = {({ const Value t210976[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4179, undefined, t210976, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t210974, NM(574), SITE(137290), t210975, uint32_t(4)); }); });
{ double y_92981 = 67.2;
for (; (y_92981 < 86.0); (void)(y_92981 = (y_92981 + 1.75))) {
{
double e_92982 = ((y_92981 < 70.0) ? ((70.0 - y_92981) * 1.0) : ((y_92981 > 82.0) ? ((y_92981 - 82.0) * 1.0) : 0.0));
(void)({ const Value t210978 = P16_92972; ({ const Value t210979[] = {glue({TX(278), Value((3.0 + e_92982)), TX(1), Value(y_92981), TX(259), Value((60.2 - e_92982)), TX(1), Value(y_92981)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t210978, NM(574), SITE(137291), t210979, uint32_t(4)); }); });
}
} }
for (Walk t210980(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t210980.next();) { const Value t210981 = listOf(t210980.now()); Value x_92983 = element(t210981, 0.0); Value y_92984 = element(t210981, 1.0);
(void)({ const Value t210982 = P16_92972; ({ const Value t210983[] = {({ const Value t210984[] = {x_92983, y_92984, Value(0.5)}; call(G.ring4_4178, undefined, t210984, uint32_t(3)); }), TX(2636), Value(0.9)}; invoke(t210982, NM(135), SITE(137292), t210983, uint32_t(3)); }); });
}
Value L3_92975 = ({ const Value t210985[] = {TX(10065)}; call(G.s_4175, undefined, t210985, uint32_t(1)); });
(void)({ const Value t210986 = P16_92972; ({ const Value t210987[] = {TX(47), ({ const Value t210988[] = {TX(10066)}; call(G.s_4175, undefined, t210988, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t210986, NM(292), SITE(137293), t210987, uint32_t(3)); }); });
(void)({ const Value t210989 = P16_92972; ({ const Value t210990[] = {TX(1954), ({ const Value t210991[] = {TX(10067)}; call(G.s_4175, undefined, t210991, uint32_t(1)); })}; invoke(t210989, NM(292), SITE(137294), t210990, uint32_t(2)); }); });
(void)({ const Value t210992 = P16_92972; ({ const Value t210993[] = {TX(2612), ({ const Value t210994[] = {TX(10068)}; call(G.s_4175, undefined, t210994, uint32_t(1)); })}; invoke(t210992, NM(292), SITE(137295), t210993, uint32_t(2)); }); });
(void)({ const Value t210995 = P16_92972; ({ const Value t210996[] = {L3_92975, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.45), TX(260), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t210995, NM(1871), SITE(137296), t210996, uint32_t(4)); }); });
(void)({ const Value t210997 = P16_92972; ({ const Value t210998[] = {TX(10069), Value(0.5), TX(260), Value(0.7)}; invoke(t210997, NM(574), SITE(137297), t210998, uint32_t(4)); }); });
(void)({ const Value t210999 = P16_92972; ({ const Value t211000[] = {L3_92975, Value(0.7), TX(260), Value(0.9)}; invoke(t210999, NM(574), SITE(137298), t211000, uint32_t(4)); }); });
(void)({ const Value t211001 = P16_92972; ({ const Value t211002[] = {({ const Value t211003[] = {TX(10070)}; call(G.s_4175, undefined, t211003, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(373), Value(0.35)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t211001, NM(1871), SITE(137299), t211002, uint32_t(4)); }); });
(void)({ const Value t211004 = P16_92972; ({ const Value t211005[] = {TX(10071), Value(0.3), TX(2593), Value(0.4)}; invoke(t211004, NM(574), SITE(137300), t211005, uint32_t(4)); }); });
Value U2_92976 = ({ const Value t211006[] = {TX(10072)}; call(G.m_4176, undefined, t211006, uint32_t(1)); });
(void)({ const Value t211007 = P16_92972; ({ const Value t211008[] = {U2_92976}; invoke(t211007, NM(208), SITE(137301), t211008, uint32_t(1)); }); });
(void)({ const Value t211009 = P16_92972; ({ const Value t211010[] = {U2_92976, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.35), TX(373), Value(0.45)}), listed({Value(0.8), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t211009, NM(271), SITE(137302), t211010, uint32_t(4)); }); });
(void)({ const Value t211011 = P16_92972; ({ const Value t211012[] = {U2_92976, Value(0.4), TX(2593), Value(0.65)}; invoke(t211011, NM(210), SITE(137303), t211012, uint32_t(4)); }); });
(void)({ const Value t211013 = P16_92972; ({ const Value t211014[] = {({ const Value t211015[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4179, undefined, t211015, uint32_t(5)); }), TX(373), Value(0.35)}; invoke(t211013, NM(208), SITE(137304), t211014, uint32_t(3)); }); });
{ double y_92985 = 46.9; double q2_92986 = 0.0;
for (; (y_92985 < 54.4); (void)(y_92985 = (y_92985 + 0.95)), (q2_92986 = (q2_92986 + 1.0))) {
{ double x_92987 = (0.55 + (Jmod(q2_92986, 2.0) * 0.55));
for (; (x_92987 < 67.6); (void)(x_92987 = (x_92987 + 1.1))) {
(void)({ const Value t211018 = P16_92972; ({ const Value t211019[] = {({ const Value t211020[] = {Value(x_92987), Value(y_92985), Value(0.34)}; call(G.ring4_4178, undefined, t211020, uint32_t(3)); }), TX(260), Value(0.85)}; invoke(t211018, NM(135), SITE(137305), t211019, uint32_t(3)); }); });
} }
} }
(void)({ const Value t211021 = P16_92972; ({ const Value t211022[] = {({ const Value t211023[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4179, undefined, t211023, uint32_t(5)); }), Value(0.25), TX(2593), Value(0.5)}; invoke(t211021, NM(574), SITE(137306), t211022, uint32_t(4)); }); });
(void)({ const Value t211024 = P16_92972; ({ const Value t211025[] = {TX(10073), Value(0.3), TX(2593), Value(0.4)}; invoke(t211024, NM(574), SITE(137307), t211025, uint32_t(4)); }); });
(void)({ const Value t211026 = P16_92972; ({ const Value t211027[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t211026, NM(901), SITE(137308), t211027, uint32_t(5)); }); });
Value T5_92977 = ({ const Value t211028[] = {TX(10074)}; call(G.m_4176, undefined, t211028, uint32_t(1)); });
(void)({ const Value t211029 = P16_92972; ({ const Value t211030[] = {T5_92977}; invoke(t211029, NM(208), SITE(137309), t211030, uint32_t(1)); }); });
(void)({ const Value t211031 = P16_92972; ({ const Value t211032[] = {T5_92977, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(373), Value(0.18)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(0.62), TX(373), Value(0.5)}), listed({Value(0.8), TX(373), Value(0.18)}), listed({Value(1.0), TX(307), Value(0.35)})})}; invoke(t211031, NM(271), SITE(137310), t211032, uint32_t(4)); }); });
(void)({ const Value t211033 = P16_92972; ({ const Value t211034[] = {TX(10075), Value(0.45), TX(2593), Value(0.8)}; invoke(t211033, NM(210), SITE(137311), t211034, uint32_t(4)); }); });
(void)({ const Value t211035 = P16_92972; ({ const Value t211036[] = {TX(10076), Value(0.25), TX(2593), Value(0.3)}; invoke(t211035, NM(210), SITE(137312), t211036, uint32_t(4)); }); });
(void)({ const Value t211037 = P16_92972; ({ const Value t211038[] = {({ const Value t211039[] = {TX(10077)}; call(G.m_4176, undefined, t211039, uint32_t(1)); }), TX(260), Value(0.75)}; invoke(t211037, NM(208), SITE(137313), t211038, uint32_t(3)); }); });
if (!truthy(get(get(P16_92972, NM(150), SITE(137314)), NM(1123), SITE(137315)))) {
{
Value W9_92988 = ({ const Value t211040[] = {TX(10078)}; call(G.m_4176, undefined, t211040, uint32_t(1)); });
(void)({ const Value t211041 = P16_92972; ({ const Value t211042[] = {W9_92988}; invoke(t211041, NM(208), SITE(137316), t211042, uint32_t(1)); }); });
(void)({ const Value t211043 = P16_92972; ({ const Value t211044[] = {W9_92988, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.2), TX(373), Value(0.75)}), listed({Value(0.5), TX(373), Value(0.38)}), listed({Value(0.85), TX(307), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t211043, NM(271), SITE(137317), t211044, uint32_t(4)); }); });
(void)({ const Value t211045 = P16_92972; ({ const Value t211046[] = {TX(10079), Value(0.35), TX(2593), Value(0.5)}; invoke(t211045, NM(210), SITE(137318), t211046, uint32_t(4)); }); });
(void)({ const Value t211047 = P16_92972; ({ const Value t211048[] = {TX(10080), Value(0.5), TX(307), Value(0.7)}; invoke(t211047, NM(210), SITE(137319), t211048, uint32_t(4)); }); });
(void)({ const Value t211049 = P16_92972; ({ const Value t211050[] = {TX(10081), Value(0.4), TX(2593), Value(0.6)}; invoke(t211049, NM(210), SITE(137320), t211050, uint32_t(4)); }); });
Value V5_92989 = ({ const Value t211051[] = {TX(10082)}; call(G.s_4175, undefined, t211051, uint32_t(1)); });
(void)({ const Value t211052 = P16_92972; ({ const Value t211053[] = {V5_92989}; invoke(t211052, NM(135), SITE(137321), t211053, uint32_t(1)); }); });
(void)({ const Value t211054 = P16_92972; ({ const Value t211055[] = {V5_92989, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.45), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.25)})})}; invoke(t211054, NM(1871), SITE(137322), t211055, uint32_t(4)); }); });
(void)({ const Value t211056 = P16_92972; ({ const Value t211057[] = {V5_92989, Value(0.35), TX(2593), Value(0.6)}; invoke(t211056, NM(574), SITE(137323), t211057, uint32_t(4)); }); });
Value E2_92990 = ({ const Value t211058[] = {TX(10083)}; call(G.s_4175, undefined, t211058, uint32_t(1)); });
(void)({ const Value t211059 = P16_92972; ({ const Value t211060[] = {E2_92990}; invoke(t211059, NM(135), SITE(137324), t211060, uint32_t(1)); }); });
(void)({ const Value t211061 = P16_92972; ({ const Value t211062[] = {E2_92990, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t211061, NM(1871), SITE(137325), t211062, uint32_t(4)); }); });
(void)({ const Value t211063 = P16_92972; ({ const Value t211064[] = {E2_92990, Value(0.35), TX(2593), Value(0.7)}; invoke(t211063, NM(574), SITE(137326), t211064, uint32_t(4)); }); });
}
}
(void)({ const Value t211065 = P16_92972; ({ const Value t211066[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t211065, NM(635), SITE(137327), t211066, uint32_t(4)); }); });
return undefined;
}
// front 128891
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93595 = c[0]; 
Value c2_93596 = ({ const Value t216026[] = {P16_93595}; call(G.under8_4228, undefined, t216026, uint32_t(1)); });
(void)({ const Value t216027 = P16_93595; ({ const Value t216028[] = {({ const Value t216029[] = {TX(10987)}; call(G.shut_4202, undefined, t216029, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t216027, NM(208), SITE(138975), t216028, uint32_t(2)); }); });
(void)({ const Value t216030[] = {P16_93595, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_4218, undefined, t216030, uint32_t(2)); });
(void)({ const Value t216031[] = {P16_93595, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t216031, uint32_t(3)); });
(void)({ const Value t216032[] = {P16_93595, ({ const Value t216033[] = {TX(10988)}; call(G.half2_4200, undefined, t216033, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_4219, undefined, t216032, uint32_t(4)); });
(void)({ const Value t216034[] = {P16_93595, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_4218, undefined, t216034, uint32_t(2)); });
Value t_93597 = ({ const Value t216035[] = {TX(10989)}; call(G.half2_4200, undefined, t216035, uint32_t(1)); });
(void)({ const Value t216036 = P16_93595; ({ const Value t216037[] = {t_93597}; invoke(t216036, NM(208), SITE(138976), t216037, uint32_t(1)); }); });
(void)({ const Value t216038 = P16_93595; ({ const Value t216039[] = {t_93597, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t216038, NM(271), SITE(138977), t216039, uint32_t(4)); }); });
(void)({ const Value t216040[] = {P16_93595, Value(121.6), Value(1.0)}; call(G.hat3_4221, undefined, t216040, uint32_t(3)); });
(void)({ const Value t216041[] = {P16_93595, TX(10990), Value(3.2), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t216041, uint32_t(5)); });
(void)({ const Value t216042[] = {P16_93595, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t216042, uint32_t(3)); });
Value l_93598 = ({ const Value t216043[] = {TX(10991)}; call(G.half2_4200, undefined, t216043, uint32_t(1)); });
(void)({ const Value t216044 = P16_93595; ({ const Value t216045[] = {l_93598, c2_93596}; invoke(t216044, NM(208), SITE(138978), t216045, uint32_t(2)); }); });
(void)({ const Value t216046 = P16_93595; ({ const Value t216047[] = {l_93598, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.5), TX(260), Value(0.08)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t216046, NM(271), SITE(138979), t216047, uint32_t(4)); }); });
(void)({ const Value t216048 = P16_93595; ({ const Value t216049[] = {l_93598, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.16), TX(260), Value(0.05)}), listed({Value(0.84), TX(260), Value(0.05)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t216048, NM(1870), SITE(138980), t216049, uint32_t(4)); }); });
(void)({ const Value t216050 = P16_93595; ({ const Value t216051[] = {l_93598, Value(0.45), TX(260), Value(0.55)}; invoke(t216050, NM(210), SITE(138981), t216051, uint32_t(4)); }); });
(void)({ const Value t216052 = P16_93595; ({ const Value t216053[] = {({ const Value t216054[] = {TX(10992)}; call(G.shut_4202, undefined, t216054, uint32_t(1)); }), TX(404)}; invoke(t216052, NM(135), SITE(138982), t216053, uint32_t(2)); }); });
(void)({ const Value t216055 = P16_93595; ({ const Value t216056[] = {({ const Value t216057[] = {TX(10993)}; call(G.shut_4202, undefined, t216057, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t216055, NM(135), SITE(138983), t216056, uint32_t(3)); }); });
(void)({ const Value t216058 = P16_93595; ({ const Value t216059[] = {({ const Value t216060[] = {TX(10994)}; call(G.half2_4200, undefined, t216060, uint32_t(1)); }), TX(260)}; invoke(t216058, NM(208), SITE(138984), t216059, uint32_t(2)); }); });
{ double y_93603 = 36.0;
for (; (y_93603 < 66.0); (void)(y_93603 = (y_93603 + 2.6))) {
(void)({ const Value t216062 = P16_93595; ({ const Value t216063[] = {glue({TX(10995), ({ const Value t216064[] = {Value(y_93603)}; call(G.R_4196, undefined, t216064, uint32_t(1)); }), TX(10996)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t216062, NM(210), SITE(138985), t216063, uint32_t(4)); }); });
} }
for (Walk t216065(listed({listed({TX(10997), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10998), Value(4.4), TX(2619)})})); t216065.next();) { const Value t216066 = listOf(t216065.now()); Value d_93604 = element(t216066, 0.0); Value w_93605 = element(t216066, 1.0); Value q2_93606 = element(t216066, 2.0);
{
(void)({ const Value t216067 = P16_93595; ({ const Value t216068[] = {d_93604, add(w_93605, Value(0.5)), TX(260), Value(0.7)}; invoke(t216067, NM(574), SITE(138986), t216068, uint32_t(4)); }); });
(void)({ const Value t216069 = P16_93595; ({ const Value t216070[] = {d_93604, w_93605, q2_93606, Value(1.0)}; invoke(t216069, NM(574), SITE(138987), t216070, uint32_t(4)); }); });
(void)({ const Value t216071 = P16_93595; ({ const Value t216072[] = {d_93604, Value((num(w_93605) * 0.25)), TX(281), Value(0.45)}; invoke(t216071, NM(574), SITE(138988), t216072, uint32_t(4)); }); });
}
}
(void)({ const Value t216073[] = {P16_93595, Value(30.0), Value(12.0)}; call(G.tread_4225, undefined, t216073, uint32_t(3)); });
(void)({ const Value t216074 = P16_93595; ({ const Value t216075[] = {TX(10999), Value(0.9), TX(2619), Value(0.9)}; invoke(t216074, NM(574), SITE(138989), t216075, uint32_t(4)); }); });
(void)({ const Value t216076 = P16_93595; ({ const Value t216077[] = {({ const Value t216078[] = {TX(11000)}; call(G.shut_4202, undefined, t216078, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216076, NM(135), SITE(138990), t216077, uint32_t(2)); }); });
(void)({ const Value t216079 = P16_93595; ({ const Value t216080[] = {({ const Value t216081[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov3_4204, undefined, t216081, uint32_t(3)); }), TX(2619)}; invoke(t216079, NM(135), SITE(138991), t216080, uint32_t(2)); }); });
Value g_93599 = ({ const Value t216082[] = {TX(11001)}; call(G.half2_4200, undefined, t216082, uint32_t(1)); });
(void)({ const Value t216083 = P16_93595; ({ const Value t216084[] = {g_93599}; invoke(t216083, NM(208), SITE(138992), t216084, uint32_t(1)); }); });
(void)({ const Value t216085 = P16_93595; ({ const Value t216086[] = {g_93599, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.5), TX(1867), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.8)})})}; invoke(t216085, NM(271), SITE(138993), t216086, uint32_t(4)); }); });
(void)({ const Value t216087 = P16_93595; ({ const Value t216088[] = {g_93599, Value(0.4), TX(2593), Value(0.8)}; invoke(t216087, NM(210), SITE(138994), t216088, uint32_t(4)); }); });
(void)({ const Value t216089 = P16_93595; ({ const Value t216090[] = {({ const Value t216091[] = {TX(11002)}; call(G.run4_4203, undefined, t216091, uint32_t(1)); }), Value(1.4), TX(404), Value(1.0)}; invoke(t216089, NM(574), SITE(138995), t216090, uint32_t(4)); }); });
Value n3_93600 = ({ const Value t216092[] = {TX(11003)}; call(G.half2_4200, undefined, t216092, uint32_t(1)); });
(void)({ const Value t216093 = P16_93595; ({ const Value t216094[] = {n3_93600}; invoke(t216093, NM(208), SITE(138996), t216094, uint32_t(1)); }); });
(void)({ const Value t216095 = P16_93595; ({ const Value t216096[] = {n3_93600, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.5), TX(1867), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t216095, NM(271), SITE(138997), t216096, uint32_t(4)); }); });
(void)({ const Value t216097 = P16_93595; ({ const Value t216098[] = {n3_93600, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.2), TX(1867), Value(0.0)}), listed({Value(0.8), TX(1867), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.7)})})}; invoke(t216097, NM(1870), SITE(138998), t216098, uint32_t(4)); }); });
(void)({ const Value t216099 = P16_93595; ({ const Value t216100[] = {n3_93600, Value(0.45), TX(2593), Value(0.8)}; invoke(t216099, NM(210), SITE(138999), t216100, uint32_t(4)); }); });
Value m3_93601 = ({ const Value t216101[] = {TX(11004)}; call(G.half2_4200, undefined, t216101, uint32_t(1)); });
(void)({ const Value t216102 = P16_93595; ({ const Value t216103[] = {m3_93601, TX(260)}; invoke(t216102, NM(208), SITE(139000), t216103, uint32_t(2)); }); });
(void)({ const Value t216104 = P16_93595; ({ const Value t216105[] = {({ const Value t216106[] = {TX(11005)}; call(G.half2_4200, undefined, t216106, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216104, NM(208), SITE(139001), t216105, uint32_t(2)); }); });
(void)({ const Value t216107 = P16_93595; ({ const Value t216108[] = {TX(11006), Value(0.5), TX(260), Value(0.9)}; invoke(t216107, NM(210), SITE(139002), t216108, uint32_t(4)); }); });
(void)({ const Value t216109 = P16_93595; ({ const Value t216110[] = {({ const Value t216111[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov3_4204, undefined, t216111, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t216109, NM(135), SITE(139003), t216110, uint32_t(2)); }); });
(void)({ const Value t216112 = P16_93595; ({ const Value t216113[] = {TX(230), ({ const Value t216114[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov3_4204, undefined, t216114, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t216112, NM(292), SITE(139004), t216113, uint32_t(3)); }); });
(void)({ const Value t216115 = P16_93595; ({ const Value t216116[] = {TX(9024), ({ const Value t216117[] = {TX(11007)}; call(G.shut_4202, undefined, t216117, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t216115, NM(292), SITE(139005), t216116, uint32_t(3)); }); });
Value s2_93602 = ({ const Value t216118[] = {TX(11008)}; call(G.half2_4200, undefined, t216118, uint32_t(1)); });
(void)({ const Value t216119 = P16_93595; ({ const Value t216120[] = {s2_93602, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t216119, NM(208), SITE(139006), t216120, uint32_t(3)); }); });
(void)({ const Value t216121 = P16_93595; ({ const Value t216122[] = {s2_93602, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t216121, NM(271), SITE(139007), t216122, uint32_t(4)); }); });
(void)({ const Value t216123 = P16_93595; ({ const Value t216124[] = {s2_93602, Value(0.4), TX(260), Value(0.6)}; invoke(t216123, NM(210), SITE(139008), t216124, uint32_t(4)); }); });
(void)({ const Value t216125 = P16_93595; ({ const Value t216126[] = {TX(11009), Value(1.8), TX(260), Value(1.0)}; invoke(t216125, NM(574), SITE(139009), t216126, uint32_t(4)); }); });
(void)({ const Value t216127 = P16_93595; ({ const Value t216128[] = {({ const Value t216129[] = {TX(11010)}; call(G.shut_4202, undefined, t216129, uint32_t(1)); }), TX(260)}; invoke(t216127, NM(135), SITE(139010), t216128, uint32_t(2)); }); });
(void)({ const Value t216130 = P16_93595; ({ const Value t216131[] = {({ const Value t216132[] = {TX(11010)}; call(G.shut_4202, undefined, t216132, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t216130, NM(1871), SITE(139011), t216131, uint32_t(4)); }); });
(void)({ const Value t216133 = P16_93595; ({ const Value t216134[] = {TX(1954), ({ const Value t216135[] = {TX(11011)}; call(G.shut_4202, undefined, t216135, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t216133, NM(292), SITE(139012), t216134, uint32_t(3)); }); });
return undefined;
}
// bonnet 129097
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93635 = c[0]; 
Value g_93636 = ({ const Value t216407[] = {TX(11064)}; call(G.half2_4200, undefined, t216407, uint32_t(1)); });
(void)({ const Value t216408 = P16_93635; ({ const Value t216409[] = {g_93636}; invoke(t216408, NM(208), SITE(139102), t216409, uint32_t(1)); }); });
(void)({ const Value t216410 = P16_93635; ({ const Value t216411[] = {g_93636, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.6), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t216410, NM(271), SITE(139103), t216411, uint32_t(4)); }); });
(void)({ const Value t216412 = P16_93635; ({ const Value t216413[] = {g_93636, Value(0.45), TX(2593), Value(0.7)}; invoke(t216412, NM(210), SITE(139104), t216413, uint32_t(4)); }); });
(void)({ const Value t216414 = P16_93635; ({ const Value t216415[] = {TX(11065), Value(0.35), TX(2593), Value(0.4)}; invoke(t216414, NM(574), SITE(139105), t216415, uint32_t(4)); }); });
return undefined;
}
// wood2 132676
Value w16006(const Call& c) { (void)c;     Value P16_94536 = c[0]; Value d_94537 = c[1]; Value x02_94538 = c[2]; Value x12_94539 = c[3]; Value y02_94540 = c[4]; Value y12_94541 = c[5]; 
(void)({ const Value t222436 = P16_94536; ({ const Value t222437[] = {d_94537, y02_94540, y12_94541, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t222436, NM(271), SITE(141466), t222437, uint32_t(4)); }); });
Value c2_94542 = get(P16_94536, NM(167), SITE(141467));
(void)({ const Value t222438 = c2_94542; invoke(t222438, NM(35), SITE(141468), nullptr, uint32_t(0)); });
(void)({ const Value t222439 = c2_94542; ({ const Value t222440[] = {({ const Value t222441[] = {d_94537}; construct(global(NM(402), SITE(141469)), t222441, uint32_t(1)); })}; invoke(t222439, NM(322), SITE(141470), t222440, uint32_t(1)); }); });
{ Value y_94543 = add(y02_94540, Value(0.5)); double i_94544 = 0.0;
for (; less(y_94543, y12_94541, 0); (void)(y_94543 = add(y_94543, Value(0.72))), (i_94544 = (i_94544 + 1.0))) {
(void)({ const Value t222443 = P16_94536; ({ const Value t222444[] = {glue({TX(278), x02_94538, TX(1), y_94543, TX(2616), add(x02_94538, Value(((num(x12_94539) - num(x02_94538)) * 0.3))), TX(1), ({ Value t222445 = y_94543; add(t222445, Value((std::sin((i_94544 * 1.7)) * 0.7))); }), TX(249), add(x02_94538, Value(((num(x12_94539) - num(x02_94538)) * 0.7))), TX(1), Value(({ Value t222446 = y_94543; (num(t222446) - (std::cos((i_94544 * 2.3)) * 0.7)); })), TX(249), x12_94539, TX(1), ({ Value t222447 = y_94543; add(t222447, Value((std::sin(i_94544) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_94544, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t222443, NM(210), SITE(141471), t222444, uint32_t(4)); }); });
} }
(void)({ const Value t222448 = c2_94542; invoke(t222448, NM(40), SITE(141472), nullptr, uint32_t(0)); });
return undefined;
}
// front 133686
Value w16044(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94843 = c[0]; 
Value D10_94844 = ({ const Value t224190[] = {G.F40_4329}; call(G.sym_4251, undefined, t224190, uint32_t(1)); }); Value Q6_94845 = TX(12633);
(void)({ const Value t224191 = P16_94843; ({ const Value t224192[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t224191, NM(723), SITE(142158), t224192, uint32_t(3)); }); });
(void)({ const Value t224193[] = {P16_94843, Value(116.0), Value(13.0), Value(24.0)}; call(G.under9_4257, undefined, t224193, uint32_t(4)); });
(void)({ const Value t224194 = P16_94843; ({ const Value t224195[] = {Q6_94845, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224194, NM(135), SITE(142159), t224195, uint32_t(2)); }); });
(void)({ const Value t224196 = P16_94843; ({ const Value t224197[] = {D10_94844}; invoke(t224196, NM(208), SITE(142160), t224197, uint32_t(1)); }); });
(void)({ const Value t224198[] = {P16_94843, D10_94844, Value(88.0), Value(22.0), Value(141.6)}; call(G.round13_4255, undefined, t224198, uint32_t(5)); });
(void)({ const Value t224199 = P16_94843; ({ const Value t224200[] = {Q6_94845, Value(0.3), TX(2593), Value(0.7)}; invoke(t224199, NM(574), SITE(142161), t224200, uint32_t(4)); }); });
Value W9_94846 = TX(12650);
(void)({ const Value t224201[] = {P16_94843, W9_94846, TX(12651), Value(96.0), Value(134.0)}; call(G.pane7_4258, undefined, t224201, uint32_t(5)); });
(void)({ const Value t224202 = P16_94843; ({ const Value t224203[] = {TX(12652), Value(1.0), TX(260)}; invoke(t224202, NM(210), SITE(142162), t224203, uint32_t(3)); }); });
(void)({ const Value t224204 = P16_94843; ({ const Value t224205[] = {({ const Value t224206[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_4253, undefined, t224206, uint32_t(3)); }), TX(260)}; invoke(t224204, NM(208), SITE(142163), t224205, uint32_t(2)); }); });
(void)({ const Value t224207 = P16_94843; ({ const Value t224208[] = {({ const Value t224209[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_4253, undefined, t224209, uint32_t(3)); }), TX(260)}; invoke(t224207, NM(208), SITE(142164), t224208, uint32_t(2)); }); });
Value N8_94847 = TX(12653);
(void)({ const Value t224210 = P16_94843; ({ const Value t224211[] = {N8_94847, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(307), Value(0.5)}), listed({Value(0.5), TX(307), Value(0.24)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t224210, NM(271), SITE(142165), t224211, uint32_t(4)); }); });
(void)({ const Value t224212 = P16_94843; ({ const Value t224213[] = {TX(12654), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(373), Value(0.32)}), listed({Value(0.6), TX(373), Value(0.18)}), listed({Value(1.0), TX(373), Value(0.02)})})}; invoke(t224212, NM(1871), SITE(142166), t224213, uint32_t(4)); }); });
(void)({ const Value t224214 = P16_94843; ({ const Value t224215[] = {TX(12655), Value(0.45), TX(307), Value(0.65)}; invoke(t224214, NM(574), SITE(142167), t224215, uint32_t(4)); }); });
(void)({ const Value t224216 = P16_94843; ({ const Value t224217[] = {TX(12656), Value(0.5), TX(2593), Value(0.8)}; invoke(t224216, NM(574), SITE(142168), t224217, uint32_t(4)); }); });
(void)({ const Value t224218 = P16_94843; ({ const Value t224219[] = {TX(12657), Value(0.45), TX(2593), Value(0.7)}; invoke(t224218, NM(210), SITE(142169), t224219, uint32_t(4)); }); });
(void)({ const Value t224220 = P16_94843; ({ const Value t224221[] = {TX(12658), Value(0.5), TX(2593), Value(0.8)}; invoke(t224220, NM(574), SITE(142170), t224221, uint32_t(4)); }); });
Value G17_94848 = TX(12659);
(void)({ const Value t224222 = P16_94843; ({ const Value t224223[] = {TX(12660), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.2)})})}; invoke(t224222, NM(271), SITE(142171), t224223, uint32_t(4)); }); });
(void)({ const Value t224224 = P16_94843; ({ const Value t224225[] = {G17_94848, TX(380)}; invoke(t224224, NM(208), SITE(142172), t224225, uint32_t(2)); }); });
(void)({ const Value t224226 = P16_94843; ({ const Value t224227[] = {G17_94848, Value(0.4), TX(2593), Value(0.8)}; invoke(t224226, NM(210), SITE(142173), t224227, uint32_t(4)); }); });
Value V5_94849 = TX(12661);
(void)({ const Value t224228 = P16_94843; ({ const Value t224229[] = {V5_94849, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224228, NM(208), SITE(142174), t224229, uint32_t(2)); }); });
{ double x_94853 = (-26.0);
for (; (x_94853 < 27.0); (void)(x_94853 = (x_94853 + 2.2))) {
(void)({ const Value t224231 = P16_94843; ({ const Value t224232[] = {glue({TX(278), Value((x_94853 * 0.98)), TX(12662), Value((x_94853 * 1.05)), TX(11402)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t224231, NM(210), SITE(142175), t224232, uint32_t(4)); }); });
} }
(void)({ const Value t224233 = P16_94843; ({ const Value t224234[] = {TX(12663), Value(1.7), TX(380)}; invoke(t224233, NM(210), SITE(142176), t224234, uint32_t(3)); }); });
(void)({ const Value t224235 = P16_94843; ({ const Value t224236[] = {({ const Value t224237[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4254, undefined, t224237, uint32_t(5)); }), TX(380)}; invoke(t224235, NM(208), SITE(142177), t224236, uint32_t(2)); }); });
(void)({ const Value t224238 = P16_94843; ({ const Value t224239[] = {({ const Value t224240[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_4254, undefined, t224240, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t224238, NM(208), SITE(142178), t224239, uint32_t(2)); }); });
(void)({ const Value t224241 = P16_94843; ({ const Value t224242[] = {({ const Value t224243[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4254, undefined, t224243, uint32_t(5)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t224241, NM(210), SITE(142179), t224242, uint32_t(4)); }); });
Value L3_94850 = TX(12664);
(void)({ const Value t224244 = P16_94843; ({ const Value t224245[] = {L3_94850, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t224244, NM(135), SITE(142180), t224245, uint32_t(2)); }); });
(void)({ const Value t224246 = P16_94843; ({ const Value t224247[] = {TX(12665), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t224246, NM(135), SITE(142181), t224247, uint32_t(2)); }); });
(void)({ const Value t224248 = P16_94843; ({ const Value t224249[] = {TX(9024), ({ const Value t224250[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_4254, undefined, t224250, uint32_t(5)); })}; invoke(t224248, NM(292), SITE(142182), t224249, uint32_t(2)); }); });
(void)({ const Value t224251 = P16_94843; ({ const Value t224252[] = {TX(230), ({ const Value t224253[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_4254, undefined, t224253, uint32_t(5)); })}; invoke(t224251, NM(292), SITE(142183), t224252, uint32_t(2)); }); });
(void)({ const Value t224254 = P16_94843; ({ const Value t224255[] = {({ const Value t224256[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_4253, undefined, t224256, uint32_t(3)); }), TX(281), Value(0.6)}; invoke(t224254, NM(135), SITE(142184), t224255, uint32_t(3)); }); });
{ double x_94854 = 36.6;
for (; (x_94854 < 66.0); (void)(x_94854 = (x_94854 + 1.5))) {
(void)({ const Value t224258 = P16_94843; ({ const Value t224259[] = {glue({TX(278), Value(x_94854), TX(12666), Value(x_94854), TX(12667)}), Value(0.18), TX(2620), Value(0.5)}; invoke(t224258, NM(574), SITE(142185), t224259, uint32_t(4)); }); });
} }
(void)({ const Value t224260 = P16_94843; ({ const Value t224261[] = {TX(1954), TX(12668), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t224260, NM(292), SITE(142186), t224261, uint32_t(3)); }); });
(void)({ const Value t224262 = P16_94843; ({ const Value t224263[] = {TX(12669), Value(0.5), TX(260), Value(0.8)}; invoke(t224262, NM(574), SITE(142187), t224263, uint32_t(4)); }); });
(void)({ const Value t224264 = P16_94843; ({ const Value t224265[] = {L3_94850, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t224264, NM(1871), SITE(142188), t224265, uint32_t(4)); }); });
(void)({ const Value t224266 = P16_94843; ({ const Value t224267[] = {L3_94850, Value(0.5), TX(2593), Value(0.85)}; invoke(t224266, NM(574), SITE(142189), t224267, uint32_t(4)); }); });
(void)({ const Value t224268 = P16_94843; ({ const Value t224269[] = {TX(12670), Value(0.4), TX(2593), Value(0.5)}; invoke(t224268, NM(574), SITE(142190), t224269, uint32_t(4)); }); });
Value U2_94851 = TX(12671);
(void)({ const Value t224270 = P16_94843; ({ const Value t224271[] = {U2_94851, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t224270, NM(208), SITE(142191), t224271, uint32_t(2)); }); });
(void)({ const Value t224272 = P16_94843; ({ const Value t224273[] = {U2_94851, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t224272, NM(271), SITE(142192), t224273, uint32_t(4)); }); });
(void)({ const Value t224274 = P16_94843; ({ const Value t224275[] = {U2_94851, Value(0.4), TX(2593), Value(0.8)}; invoke(t224274, NM(210), SITE(142193), t224275, uint32_t(4)); }); });
(void)({ const Value t224276 = P16_94843; ({ const Value t224277[] = {TX(12672), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(307), Value(0.2)}), listed({Value(1.0), TX(373), Value(0.16)})})}; invoke(t224276, NM(271), SITE(142194), t224277, uint32_t(4)); }); });
(void)({ const Value t224278 = P16_94843; ({ const Value t224279[] = {TX(12673), Value(0.35), TX(2593), Value(0.4)}; invoke(t224278, NM(210), SITE(142195), t224279, uint32_t(4)); }); });
(void)({ const Value t224280 = P16_94843; ({ const Value t224281[] = {({ const Value t224282[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_4254, undefined, t224282, uint32_t(5)); }), TX(260)}; invoke(t224280, NM(208), SITE(142196), t224281, uint32_t(2)); }); });
{ double y_94855 = 30.0;
for (; (y_94855 < 36.0); (void)(y_94855 = (y_94855 + 1.4))) {
(void)({ const Value t224284 = P16_94843; ({ const Value t224285[] = {glue({TX(11499), Value(y_94855), TX(12674), Value(y_94855)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t224284, NM(210), SITE(142197), t224285, uint32_t(4)); }); });
} }
Value O2_94852 = TX(12675);
(void)({ const Value t224286 = P16_94843; ({ const Value t224287[] = {O2_94852, TX(260)}; invoke(t224286, NM(135), SITE(142198), t224287, uint32_t(2)); }); });
(void)({ const Value t224288 = P16_94843; ({ const Value t224289[] = {O2_94852, Value(0.45), TX(2593), Value(0.7)}; invoke(t224288, NM(574), SITE(142199), t224289, uint32_t(4)); }); });
(void)({ const Value t224290 = P16_94843; ({ const Value t224291[] = {({ const Value t224292[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_4254, undefined, t224292, uint32_t(5)); }), TX(380)}; invoke(t224290, NM(135), SITE(142200), t224291, uint32_t(2)); }); });
(void)({ const Value t224293 = P16_94843; ({ const Value t224294[] = {TX(9024), ({ const Value t224295[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_4254, undefined, t224295, uint32_t(5)); })}; invoke(t224293, NM(292), SITE(142201), t224294, uint32_t(2)); }); });
{ double y_94856 = 30.2;
for (; (y_94856 < 36.0); (void)(y_94856 = (y_94856 + 1.4))) {
(void)({ const Value t224297 = P16_94843; ({ const Value t224298[] = {glue({TX(12676), Value(y_94856), TX(12677), Value(y_94856)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t224297, NM(574), SITE(142202), t224298, uint32_t(4)); }); });
} }
(void)({ const Value t224299 = P16_94843; ({ const Value t224300[] = {TX(12678), Value(0.5), TX(2593), Value(0.6)}; invoke(t224299, NM(210), SITE(142203), t224300, uint32_t(4)); }); });
(void)({ const Value t224301 = P16_94843; ({ const Value t224302[] = {TX(12679), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.2)})})}; invoke(t224301, NM(271), SITE(142204), t224302, uint32_t(4)); }); });
(void)({ const Value t224303 = P16_94843; ({ const Value t224304[] = {({ const Value t224305[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4254, undefined, t224305, uint32_t(5)); }), TX(260)}; invoke(t224303, NM(208), SITE(142205), t224304, uint32_t(2)); }); });
(void)({ const Value t224306 = P16_94843; ({ const Value t224307[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t224306, NM(635), SITE(142206), t224307, uint32_t(4)); }); });
(void)({ const Value t224308 = P16_94843; ({ const Value t224309[] = {({ const Value t224310[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_4253, undefined, t224310, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t224308, NM(135), SITE(142207), t224309, uint32_t(2)); }); });
return undefined;
}
// rear 134505
Value w16069(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95063 = c[0]; 
(void)({ const Value t225612 = P16_95063; ({ const Value t225613[] = {({ const Value t225614[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4205, undefined, t225614, uint32_t(4)); }), TX(260)}; invoke(t225612, NM(208), SITE(142692), t225613, uint32_t(2)); }); });
(void)({ const Value t225615 = P16_95063; ({ const Value t225616[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t225615, NM(723), SITE(142693), t225616, uint32_t(3)); }); });
(void)({ const Value t225617 = P16_95063; ({ const Value t225618[] = {({ const Value t225619[] = {TX(12923)}; call(G.half2_4200, undefined, t225619, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), TX(2598)})})}; invoke(t225617, NM(271), SITE(142694), t225618, uint32_t(4)); }); });
(void)({ const Value t225620 = P16_95063; ({ const Value t225621[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t225620, NM(901), SITE(142695), t225621, uint32_t(5)); }); });
(void)({ const Value t225622[] = {P16_95063, ({ const Value t225623[] = {G.E47r_4340}; call(G.half2_4200, undefined, t225623, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_4207, undefined, t225622, uint32_t(6)); });
{
Value q2_95064 = ({ const Value t225624[] = {TX(12924)}; call(G.half2_4200, undefined, t225624, uint32_t(1)); });
(void)({ const Value t225625 = P16_95063; ({ const Value t225626[] = {q2_95064, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225625, NM(208), SITE(142696), t225626, uint32_t(2)); }); });
(void)({ const Value t225627 = P16_95063; ({ const Value t225628[] = {q2_95064, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t225627, NM(271), SITE(142697), t225628, uint32_t(4)); }); });
}
(void)({ const Value t225629 = P16_95063; ({ const Value t225630[] = {({ const Value t225631[] = {TX(12925)}; call(G.half2_4200, undefined, t225631, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t225629, NM(271), SITE(142698), t225630, uint32_t(4)); }); });
(void)({ const Value t225632 = P16_95063; ({ const Value t225633[] = {({ const Value t225634[] = {TX(12926)}; call(G.half2_4200, undefined, t225634, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t225632, NM(208), SITE(142699), t225633, uint32_t(2)); }); });
(void)({ const Value t225635 = P16_95063; ({ const Value t225636[] = {({ const Value t225637[] = {TX(12927)}; call(G.half2_4200, undefined, t225637, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t225635, NM(271), SITE(142700), t225636, uint32_t(4)); }); });
(void)({ const Value t225638 = P16_95063; ({ const Value t225639[] = {({ const Value t225640[] = {TX(12928)}; call(G.shut_4202, undefined, t225640, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t225638, NM(1871), SITE(142701), t225639, uint32_t(4)); }); });
(void)({ const Value t225641 = P16_95063; ({ const Value t225642[] = {({ const Value t225643[] = {TX(12929)}; call(G.run4_4203, undefined, t225643, uint32_t(1)); }), Value(0.7), TX(380), Value(0.85)}; invoke(t225641, NM(574), SITE(142702), t225642, uint32_t(4)); }); });
(void)({ const Value t225644 = P16_95063; ({ const Value t225645[] = {({ const Value t225646[] = {TX(12930)}; call(G.half2_4200, undefined, t225646, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t225644, NM(271), SITE(142703), t225645, uint32_t(4)); }); });
for (Walk t225647(listed({Value(89.2), Value(90.6)})); t225647.next();) { Value y_95065 = t225647.now();
(void)({ const Value t225648 = P16_95063; ({ const Value t225649[] = {({ const Value t225650[] = {glue({TX(9631), add(y_95065, Value(0.3)), TX(12931), y_95065, TX(12932), Value((num(y_95065) - 0.3))})}; call(G.arch2_4201, undefined, t225650, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t225648, NM(210), SITE(142704), t225649, uint32_t(4)); }); });
}
(void)({ const Value t225651 = P16_95063; ({ const Value t225652[] = {({ const Value t225653[] = {TX(12933)}; call(G.half2_4200, undefined, t225653, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t225651, NM(271), SITE(142705), t225652, uint32_t(4)); }); });
(void)({ const Value t225654 = P16_95063; ({ const Value t225655[] = {({ const Value t225656[] = {TX(12934)}; call(G.run4_4203, undefined, t225656, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.6)}; invoke(t225654, NM(210), SITE(142706), t225655, uint32_t(4)); }); });
(void)({ const Value t225657 = P16_95063; ({ const Value t225658[] = {({ const Value t225659[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_4205, undefined, t225659, uint32_t(5)); }), TX(260), Value(0.9)}; invoke(t225657, NM(135), SITE(142707), t225658, uint32_t(3)); }); });
(void)({ const Value t225660 = P16_95063; ({ const Value t225661[] = {TX(1954), ({ const Value t225662[] = {TX(12935)}; call(G.shut_4202, undefined, t225662, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t225660, NM(292), SITE(142708), t225661, uint32_t(3)); }); });
(void)({ const Value t225663 = P16_95063; ({ const Value t225664[] = {TX(47), ({ const Value t225665[] = {TX(12936)}; call(G.shut_4202, undefined, t225665, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t225663, NM(292), SITE(142709), t225664, uint32_t(3)); }); });
(void)({ const Value t225666 = P16_95063; ({ const Value t225667[] = {TX(2612), ({ const Value t225668[] = {TX(12937)}; call(G.shut_4202, undefined, t225668, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t225666, NM(292), SITE(142710), t225667, uint32_t(3)); }); });
(void)({ const Value t225669[] = {P16_95063, ({ const Value t225670[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_4205, undefined, t225670, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_4339, undefined, t225669, uint32_t(4)); });
for (Walk t225671(listed({Value(61.6), Value(64.6)})); t225671.next();) { Value y_95066 = t225671.now();
(void)({ const Value t225672 = P16_95063; ({ const Value t225673[] = {glue({TX(9610), y_95066, TX(12938)}), Value(0.25), TX(260), Value(0.35)}; invoke(t225672, NM(574), SITE(142711), t225673, uint32_t(4)); }); });
}
(void)({ const Value t225674 = P16_95063; ({ const Value t225675[] = {({ const Value t225676[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov3_4204, undefined, t225676, uint32_t(3)); }), TX(380), Value(0.9)}; invoke(t225674, NM(208), SITE(142712), t225675, uint32_t(3)); }); });
(void)({ const Value t225677 = P16_95063; ({ const Value t225678[] = {({ const Value t225679[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov3_4204, undefined, t225679, uint32_t(3)); }), TX(260)}; invoke(t225677, NM(208), SITE(142713), t225678, uint32_t(2)); }); });
(void)({ const Value t225680 = P16_95063; ({ const Value t225681[] = {({ const Value t225682[] = {TX(12939)}; call(G.half2_4200, undefined, t225682, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(380)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t225680, NM(271), SITE(142714), t225681, uint32_t(4)); }); });
(void)({ const Value t225683 = P16_95063; ({ const Value t225684[] = {({ const Value t225685[] = {TX(12940)}; call(G.half2_4200, undefined, t225685, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t225683, NM(271), SITE(142715), t225684, uint32_t(4)); }); });
(void)({ const Value t225686 = P16_95063; ({ const Value t225687[] = {({ const Value t225688[] = {TX(12939)}; call(G.half2_4200, undefined, t225688, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t225686, NM(210), SITE(142716), t225687, uint32_t(4)); }); });
(void)({ const Value t225689 = P16_95063; ({ const Value t225690[] = {({ const Value t225691[] = {TX(12941)}; call(G.half2_4200, undefined, t225691, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t225689, NM(208), SITE(142717), t225690, uint32_t(3)); }); });
(void)({ const Value t225692 = P16_95063; ({ const Value t225693[] = {({ const Value t225694[] = {TX(12942)}; call(G.half2_4200, undefined, t225694, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t225692, NM(271), SITE(142718), t225693, uint32_t(4)); }); });
(void)({ const Value t225695 = P16_95063; ({ const Value t225696[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t225695, NM(635), SITE(142719), t225696, uint32_t(4)); }); });
(void)({ const Value t225697 = P16_95063; ({ const Value t225698[] = {({ const Value t225699[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov3_4204, undefined, t225699, uint32_t(3)); }), TX(260), Value(0.85)}; invoke(t225697, NM(135), SITE(142720), t225698, uint32_t(3)); }); });
(void)({ const Value t225700 = P16_95063; ({ const Value t225701[] = {({ const Value t225702[] = {TX(12943)}; call(G.arch2_4201, undefined, t225702, uint32_t(1)); }), Value(0.45), TX(260), Value(0.7)}; invoke(t225700, NM(210), SITE(142721), t225701, uint32_t(4)); }); });
(void)({ const Value t225703 = P16_95063; ({ const Value t225704[] = {({ const Value t225705[] = {TX(12944)}; call(G.run4_4203, undefined, t225705, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t225703, NM(574), SITE(142722), t225704, uint32_t(4)); }); });
return undefined;
}
// bonnet 135482
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95253 = c[0]; 
Value d_95254 = ({ const Value t227620[] = {TX(13286)}; call(G.shut_4202, undefined, t227620, uint32_t(1)); });
(void)({ const Value t227621 = P16_95253; ({ const Value t227622[] = {d_95254}; invoke(t227621, NM(208), SITE(143369), t227622, uint32_t(1)); }); });
(void)({ const Value t227623 = P16_95253; ({ const Value t227624[] = {d_95254, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t227623, NM(271), SITE(143370), t227624, uint32_t(4)); }); });
(void)({ const Value t227625 = P16_95253; ({ const Value t227626[] = {({ const Value t227627[] = {TX(13287)}; call(G.run4_4203, undefined, t227627, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t227625, NM(210), SITE(143371), t227626, uint32_t(4)); }); });
(void)({ const Value t227628 = P16_95253; ({ const Value t227629[] = {({ const Value t227630[] = {TX(13288)}; call(G.run4_4203, undefined, t227630, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t227628, NM(210), SITE(143372), t227629, uint32_t(4)); }); });
return undefined;
}
// draw 136379
Value w16166(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95634 = c[0]; Value L3_95635 = c[1]; Value X_95636 = c[2]; 
(void)({ const Value t229254[] = {P16_95634, L3_95635, X_95636, made(SHAPE(2164), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_4386, undefined, t229254, uint32_t(4)); });
return undefined;
}
// tri 136822
Value w16226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95916 = c[0]; Value n3_95917 = c[1]; Value col_95918 = c[2]; Value uv_95919 = c[3]; 
Value N8_95920 = ({ const Value t229872[] = {({ const Value t229873[] = {element(n3_95917, 0.0), element(n3_95917, 1.0)}; call(G.add9_4393, undefined, t229873, uint32_t(2)); }), element(n3_95917, 2.0)}; call(G.add9_4393, undefined, t229872, uint32_t(2)); }); Value l_95921 = (less(({ const Value t229874[] = {({ const Value t229875[] = {({ const Value t229876[] = {element(p_95916, 1.0), element(p_95916, 0.0)}; call(G.sub_4394, undefined, t229876, uint32_t(2)); }), ({ const Value t229877[] = {element(p_95916, 2.0), element(p_95916, 0.0)}; call(G.sub_4394, undefined, t229877, uint32_t(2)); })}; call(G.cross4_4396, undefined, t229875, uint32_t(2)); }), N8_95920}; call(G.dot2_4395, undefined, t229874, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t229878(l_95921); t229878.next();) { Value i_95922 = t229878.now();
(void)({ const Value t229879 = get(self, NM(75), SITE(144035)); ({ const Value t229880[] = {listed({element(p_95916, i_95922), ({ const Value t229881[] = {element(n3_95917, i_95922)}; call(G.unit_4397, undefined, t229881, uint32_t(1)); }), (truthy(uv_95919) ? element(uv_95919, i_95922) : (equal(col_95918, TX(404)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3345), SITE(144036)), col_95918))), Value((equal(col_95918, TX(404)) ? 1.0 : 0.0))})}; invoke(t229879, NM(2), SITE(144037), t229880, uint32_t(1)); }); });
}
return undefined;
}
// car3 137182
Value w16296(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_96179 = c.fn->held_()[0];  Value i_96192 = c[0]; 
Value c2_96193 = element(({ const Value t230358 = l_96179; ({ const Value t230359[] = {i_96192, Value(1.0)}; invoke(t230358, NM(349), SITE(144398), t230359, uint32_t(2)); }); }), 0.0);
Value q3_96194 = null;
{ try {
(void)(q3_96194 = f4978(get(self, NM(344), SITE(144399)), c2_96193));
}
 catch (Thrown& t230360) { (void)t230360; Value e_96195 = t230360.v;
(void)({ const Value t230361 = self; ({ const Value t230362[] = {TX(13534), ({ Value t230363 = add(add(TX(13535), get(c2_96193, NM(220), SITE(144400))), TX(2852)); add(t230363, get(e_96195, NM(2669), SITE(144401))); })}; invoke(t230361, NM(1111), SITE(144402), t230362, uint32_t(2)); }); });
} }
(void)({ const Value t230364 = self; ({ const Value t230365[] = {TX(2613), get(c2_96193, NM(220), SITE(144403)), q3_96194}; invoke(t230364, NM(1111), SITE(144404), t230365, uint32_t(3)); }); });
return Value(true);
}
// warm13 137303
Value w16308(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4414) && !equal(Value(kindOf(globalOr(NM(3356)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1950)))), TX(0)))) {
(void)(G.spare2_4414 = call(G.born_4413, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t230467 = G.spare2_4414; !truthy(t230467) ? t230467 : Value(!truthy(G.spare22_4415)); }))) {
(void)(G.spare22_4415 = call(G.born_4413, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t230466) { (void)t230466; 
(void)(G.spare22_4415 = null);
} }
return undefined;
}
// light 137982
Value w16391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_96572 = c[0]; Value K_96573 = c[1]; Value st4_96574 = c[2]; Value s2_96575 = c[3]; 
Value t_96576 = ({ const Value t231327 = ({ const Value t231325 = self; ({ const Value t231326[] = {s2_96575}; invoke(t231325, NM(487), SITE(145316), t231326, uint32_t(1)); }); }); set(self, NM(160), t231327, SITE(145317)); t231327; }); Value day17_96577 = ({ const Value t231328[] = {Value(Jmod((Jmod(num(get(st4_96574, NM(160), SITE(145318))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3039, undefined, t231328, uint32_t(1)); });
if (!truthy(t_96576)) {
return undefined;
}
(void)({ const Value t231331 = ({ const Value t231329 = self; ({ const Value t231330[] = {t_96576, st4_96574}; invoke(t231329, NM(1022), SITE(145319), t231330, uint32_t(2)); }); }); set(sh3_96572, NM(3367), t231331, SITE(145320)); t231331; });
(void)({ const Value t231332 = day17_96577; set(sh3_96572, NM(3368), t231332, SITE(145321)); t231332; });
Value inn_96578 = ({ const Value t231333[] = {get(self, NM(4), SITE(145322)), s2_96575}; call(G.underAt_2963, undefined, t231333, uint32_t(2)); });
if (!truthy(inn_96578)) {
return undefined;
}
Value H6_96579 = get(t_96576, NM(77), SITE(145323));
Value a2_96580 = element(H6_96579, 0.0); Value b_96581 = element(H6_96579, 0.0); Value k_96582 = Value(0.0);
{ double i_96585 = 0.0;
for (; ({ double t231335 = i_96585; less(Value(t231335), lengthOf(H6_96579, SITE(145324)), 0); }); (i_96585 = (i_96585 + 1.0))) {
{
if (less(s2_96575, get(element(H6_96579, i_96585), NM(134), SITE(145325)), 3)) {
{
(void)(a2_96580 = (b_96581 = element(H6_96579, i_96585)));
(void)(k_96582 = Value(0.0));
if (truthy(({ const bool t231336 = less(s2_96575, get(element(H6_96579, i_96585), NM(135), SITE(145326)), 1); !t231336 ? Value(t231336) : element(H6_96579, (i_96585 + 1.0)); }))) {
{
(void)(b_96581 = element(H6_96579, (i_96585 + 1.0)));
(void)(k_96582 = ({ const Value t231337[] = {s2_96575, get(element(H6_96579, i_96585), NM(135), SITE(145327)), Value((num(get(element(H6_96579, (i_96585 + 1.0)), NM(134), SITE(145328))) - 60.0))}; call(G.ease_259, undefined, t231337, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_96583 = ({ const Value t231341 = ({ const Value t231338[] = {({ const Value t231339[] = {get(a2_96580, NM(57), SITE(145329)), day17_96577}; call(G.fogAt_3793, undefined, t231339, uint32_t(2)); }), ({ const Value t231340[] = {get(b_96581, NM(57), SITE(145330)), day17_96577}; call(G.fogAt_3793, undefined, t231340, uint32_t(2)); }), k_96582}; call(G.mixc13_4444, undefined, t231338, uint32_t(3)); }); ({ const Value t231342[] = {Value(function(w16392, "", 1, {}, 2))}; invoke(t231341, NM(16), SITE(145331), t231342, uint32_t(1)); }); }); double thick_96584 = ({ Value t231345 = ({ const Value t231343[] = {s2_96575, get(t_96576, NM(78), SITE(145332)), add(get(t_96576, NM(78), SITE(145333)), Value(30.0))}; call(G.ease_259, undefined, t231343, uint32_t(3)); }); (num(t231345) * num(({ const Value t231344[] = {Value((num(get(t_96576, NM(76), SITE(145334))) - num(s2_96575))), Value(0.0), Value(120.0)}; call(G.ease_259, undefined, t231344, uint32_t(3)); }))); });
(void)({ const Value t231347 = ({ Arr* t231346 = array(2); spread(t231346, f3_96583); t231346->push(Value((5600.0 / Jmax(0.02, thick_96584)))); Value{t231346}; }); set(sh3_96572, NM(398), t231347, SITE(145335)); t231347; });
(void)({ const Value t231349 = ({ Arr* t231348 = array(2); spread(t231348, f3_96583); t231348->push(Value(0.0)); Value{t231348}; }); set(sh3_96572, NM(3369), t231349, SITE(145336)); t231349; });
(void)({ const Value t231350 = f3_96583; set(sh3_96572, NM(352), t231350, SITE(145337)); t231350; });
(void)({ const Value t231351 = listed({element(get(sh3_96572, NM(245), SITE(145338)), 0.0), element(get(sh3_96572, NM(245), SITE(145339)), 1.0), Value(0.0), Value(0.0)}); set(sh3_96572, NM(245), t231351, SITE(145340)); t231351; });
return undefined;
}
// P16 139555
Value f16490(Value x_97286, Value y_97287, Value z_97288, Value q2_97272, Value M7_97275) { 
return listed({({ Value t233339 = ({ Value t233338 = ({ Value t233337 = get(q2_97272, NM(7), SITE(147085)); add(t233337, Value((num(element(M7_97275, 0.0)) * num(x_97286)))); }); add(t233338, Value((num(element(M7_97275, 4.0)) * num(y_97287)))); }); add(t233339, Value((num(element(M7_97275, 8.0)) * num(z_97288)))); }), ({ Value t233342 = ({ Value t233341 = ({ Value t233340 = get(q2_97272, NM(8), SITE(147086)); add(t233340, Value((num(element(M7_97275, 1.0)) * num(x_97286)))); }); add(t233341, Value((num(element(M7_97275, 5.0)) * num(y_97287)))); }); add(t233342, Value((num(element(M7_97275, 9.0)) * num(z_97288)))); }), ({ Value t233345 = ({ Value t233344 = ({ Value t233343 = get(q2_97272, NM(146), SITE(147087)); add(t233343, Value((num(element(M7_97275, 2.0)) * num(x_97286)))); }); add(t233344, Value((num(element(M7_97275, 6.0)) * num(y_97287)))); }); add(t233345, Value((num(element(M7_97275, 10.0)) * num(z_97288)))); })});
}
Value w16490(const Call& c) { (void)c; const Value q2_97272 = c.fn->held_()[0]; const Value M7_97275 = c.fn->held_()[1]; return Value(f16490(c[0], c[1], c[2], q2_97272, M7_97275)); }
// front6 141096
Value f16628(Value q2_98110) { 
Value l_98111 = ({ const Value t235639 = ({ Value t235636; t235636 = ({ const Value t235637 = get(get(q2_98110, NM(259), SITE(149079)), NM(392), SITE(149080)); if (t235637.none()) goto L235635; ({ const Value t235638[] = {Value(function(w16629, "", 1, {}, 2))}; invoke(t235637, NM(53), SITE(149081), t235638, uint32_t(1)); }); }); L235635: t235636; }); truthy(t235639) ? t235639 : Value(array()); }); Value low9_98112 = ({ const Value t235642 = ({ const Value t235640 = l_98111; ({ const Value t235641[] = {Value(function(w16630, "", 1, {}, 2))}; invoke(t235640, NM(386), SITE(149082), t235641, uint32_t(1)); }); }); truthy(t235642) ? t235642 : element(l_98111, 0.0); });
return (truthy(low9_98112) ? made(SHAPE(2223), {Value(((std::fabs(num(get(low9_98112, NM(7), SITE(149084)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_98112, NM(7), SITE(149083)))))), get(low9_98112, NM(8), SITE(149085)), Value((num(get(get(q2_98110, NM(259), SITE(149086)), NM(59), SITE(149087))) / 2.0))}) : made(SHAPE(2223), {Value((num(get(get(q2_98110, NM(259), SITE(149088)), NM(4), SITE(149089))) * 0.36)), Value(0.66), Value((num(get(get(q2_98110, NM(259), SITE(149090)), NM(59), SITE(149091))) / 2.0))}));
}
// door 141764
Value w16712(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98547 = c[0]; 
(void)({ const Value t236665 = D10_98547; ({ const Value t236666[] = {TX(13656), Value(0.5), TX(260), Value(0.7)}; invoke(t236665, NM(210), SITE(149634), t236666, uint32_t(4)); }); });
Value I2_98548 = TX(13657);
(void)({ const Value t236667 = D10_98547; ({ const Value t236668[] = {I2_98548, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t236667, NM(208), SITE(149635), t236668, uint32_t(2)); }); });
(void)({ const Value t236669 = D10_98547; ({ const Value t236670[] = {I2_98548, listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t236669, NM(271), SITE(149636), t236670, uint32_t(2)); }); });
(void)({ const Value t236671 = D10_98547; ({ const Value t236672[] = {I2_98548, Value(0.4), TX(260), Value(0.7)}; invoke(t236671, NM(48), SITE(149637), t236672, uint32_t(4)); }); });
(void)({ const Value t236673[] = {D10_98547, Value(5.0), Value(10.0)}; call(G.opener_4595, undefined, t236673, uint32_t(3)); });
(void)({ const Value t236674 = D10_98547; ({ const Value t236675[] = {TX(13658), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t236674, NM(208), SITE(149638), t236675, uint32_t(4)); }); });
(void)({ const Value t236676 = D10_98547; ({ const Value t236677[] = {TX(13659), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t236676, NM(210), SITE(149639), t236677, uint32_t(5)); }); });
(void)({ const Value t236678 = D10_98547; ({ const Value t236679[] = {({ const Value t236680 = D10_98547; ({ const Value t236681[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t236680, NM(84), SITE(149640), t236681, uint32_t(5)); }); }), TX(260), Value(0.8), Value(5.4)}; invoke(t236678, NM(208), SITE(149641), t236679, uint32_t(4)); }); });
(void)({ const Value t236682[] = {D10_98547, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4594, undefined, t236682, uint32_t(4)); });
return undefined;
}
// door 142118
Value w16731(const Call& c) { (void)c;     Value D10_98600 = c[0]; 
(void)({ const Value t237064 = D10_98600; ({ const Value t237065[] = {TX(13728), Value(0.5), TX(260), Value(0.75)}; invoke(t237064, NM(210), SITE(149819), t237065, uint32_t(4)); }); });
(void)({ const Value t237066 = D10_98600; ({ const Value t237067[] = {({ const Value t237068 = D10_98600; ({ const Value t237069[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t237068, NM(84), SITE(149820), t237069, uint32_t(5)); }); }), TX(260)}; invoke(t237066, NM(208), SITE(149821), t237067, uint32_t(2)); }); });
(void)({ const Value t237070 = D10_98600; ({ const Value t237071[] = {TX(13729), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t237070, NM(271), SITE(149822), t237071, uint32_t(3)); }); });
(void)({ const Value t237072 = D10_98600; ({ const Value t237073[] = {({ const Value t237074 = D10_98600; ({ const Value t237075[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t237074, NM(15), SITE(149823), t237075, uint32_t(3)); }); }), TX(260)}; invoke(t237072, NM(208), SITE(149824), t237073, uint32_t(2)); }); });
(void)({ const Value t237076 = D10_98600; ({ const Value t237077[] = {({ const Value t237078 = D10_98600; ({ const Value t237079[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t237078, NM(15), SITE(149825), t237079, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.7)}; invoke(t237076, NM(48), SITE(149826), t237077, uint32_t(4)); }); });
(void)({ const Value t237080 = D10_98600; ({ const Value t237081[] = {TX(13730), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t237080, NM(208), SITE(149827), t237081, uint32_t(4)); }); });
(void)({ const Value t237082 = D10_98600; ({ const Value t237083[] = {TX(13730), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.7), TX(260), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.1)})}), Value(5.0)}; invoke(t237082, NM(271), SITE(149828), t237083, uint32_t(3)); }); });
(void)({ const Value t237084 = D10_98600; ({ const Value t237085[] = {TX(13731), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t237084, NM(208), SITE(149829), t237085, uint32_t(4)); }); });
(void)({ const Value t237086 = D10_98600; ({ const Value t237087[] = {TX(13732), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t237086, NM(210), SITE(149830), t237087, uint32_t(5)); }); });
(void)({ const Value t237088 = D10_98600; ({ const Value t237089[] = {({ const Value t237090 = D10_98600; ({ const Value t237091[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t237090, NM(15), SITE(149831), t237091, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t237088, NM(208), SITE(149832), t237089, uint32_t(2)); }); });
return undefined;
}
// place 143041
Value w16795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_98814 = get(self, NM(253), SITE(150383)); Value w_98815 = get(get(self, NM(78), SITE(150384)), NM(4), SITE(150385)); Value S37_98816 = get(self, NM(769), SITE(150386)); bool round15_98817 = ({ const bool t238204 = ((!truthy(get(self, NM(577), SITE(150387))) && !truthy(get(D10_98814, NM(1821), SITE(150388)))) && !truthy(get(D10_98814, NM(2035), SITE(150389)))); set(self, NM(15), Value(t238204), SITE(150390)); t238204; }); double k_98818 = (round15_98817 ? ({ double t238205 = (num(w_98815) / 2.0); (t238205 / (num(get(S37_98816, NM(165), SITE(150391))) * 1.17)); }) : (num(w_98815) / (200.0 * Jmax(1.0, num(get(D10_98814, NM(2579), SITE(150392)))))));
double X_98819 = ({ double t238206 = (num(w_98815) / 2.0); (t238206 - (round15_98817 ? (num(get(S37_98816, NM(7), SITE(150393))) * k_98818) : 0.0)); }); double Y_98820 = ({ double t238207 = (num(w_98815) / 2.0); (t238207 - (round15_98817 ? (num(get(S37_98816, NM(8), SITE(150394))) * k_98818) : 0.0)); });
return made(SHAPE(1247), {Value(X_98819), Value(Y_98820), Value(k_98818), listed({made(SHAPE(1245), {Value(X_98819), Value(Y_98820), Value(k_98818)})}), Value((200.0 * k_98818)), Value((num(w_98815) / 2.0)), Value(0.0), w_98815, w_98815});
}
// constructor 143101
Value w16809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238239 = call(G.sheet6_4612, undefined, nullptr, uint32_t(0)); set(self, NM(657), t238239, SITE(150417)); t238239; });
(void)({ const Value t238240 = call(G.sheet6_4612, undefined, nullptr, uint32_t(0)); set(self, NM(233), t238240, SITE(150418)); t238240; });
(void)({ const Value t238241 = call(G.sheet6_4612, undefined, nullptr, uint32_t(0)); set(self, NM(3497), t238241, SITE(150419)); t238241; });
(void)({ const Value t238242 = call(G.sheet6_4612, undefined, nullptr, uint32_t(0)); set(self, NM(3498), t238242, SITE(150420)); t238242; });
(void)({ const Value t238243 = call(G.sheet6_4612, undefined, nullptr, uint32_t(0)); set(self, NM(96), t238243, SITE(150421)); t238243; });
(void)({ const Value t238244 = call(G.sheet6_4612, undefined, nullptr, uint32_t(0)); set(self, NM(3499), t238244, SITE(150422)); t238244; });
(void)({ const double t238245 = 1.0; set(self, NM(1129), Value(t238245), SITE(150423)); t238245; });
(void)({ const Value t238246 = TX(2); set(self, NM(3500), t238246, SITE(150424)); t238246; });
(void)({ const Value t238247 = construct(G.Clock_4623, nullptr, uint32_t(0)); set(self, NM(2079), t238247, SITE(150425)); t238247; });
(void)({ const Value t238249 = ({ const Value t238248[] = {G.chief_228}; construct(G.Clocks_229, t238248, uint32_t(1)); }); set(self, NM(2210), t238249, SITE(150426)); t238249; });
(void)({ const Value t238250 = TX(2); set(self, NM(1238), t238250, SITE(150427)); t238250; });
(void)({ const double t238251 = 0.0; set(self, NM(54), Value(t238251), SITE(150428)); t238251; });
return self;
}
// function 146216
Value w17024(const Call& c) { (void)c;   const Value x_100124 = c.fn->held_()[0]; const Value P16_100132 = c.fn->held_()[1]; const Value k_100127 = c.fn->held_()[2]; const Value hx7_100137 = c.fn->held_()[3]; const double C1_100135 = num(c.fn->held_()[4]); const double S110_100136 = num(c.fn->held_()[5]); const double hy2_100138 = num(c.fn->held_()[6]);  Value p_100153 = c[0]; 
return ({ const Value t242133 = x_100124; ({ Arr* t242134 = array(1); spread(t242134, f17021(p_100153, 0.012, P16_100132, k_100127, hx7_100137, C1_100135, S110_100136, hy2_100138)); const Value t242134r = invoke(t242133, NM(192), SITE(153700), t242134->a, uint32_t(t242134->n)); keep(t242134); t242134r; }); });
}
// function 146312
Value w17042(const Call& c) { (void)c;     Value h4_100232 = c[0]; 
return h4_100232;
}
// function 146555
Value w17051(const Call& c) { (void)c;   const Value t_100312 = c.fn->held_()[0];  Value i_100313 = c[0]; 
return ({ const Value t242623 = ({ const Value t242621 = Value(Jmin(255.0, (Jround((num(({ const Value t242618[] = {({ const Value t242619 = t_100312; ({ const Value t242620[] = {i_100313, add(i_100313, Value(2.0))}; invoke(t242619, NM(237), SITE(154075), t242620, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(154074)), undefined, t242618, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t242622[] = {Value(16.0)}; invoke(t242621, NM(1131), SITE(154076), t242622, uint32_t(1)); }); }); ({ const Value t242624[] = {Value(2.0), TX(10)}; invoke(t242623, NM(1132), SITE(154077), t242624, uint32_t(2)); }); });
}
// function 148139
Value w17182(const Call& c) { (void)c;   const Value air_101177 = c.fn->held_()[0]; const Value x_101170 = c.fn->held_()[1]; const Value FIN_101174 = c.fn->held_()[2]; const Value end_101173 = c.fn->held_()[3]; const double P16_101179 = num(c.fn->held_()[4]); const double W9_101180 = num(c.fn->held_()[5]);  Value y_101191 = c[0]; Value l_101192 = c[1]; 
(void)({ const Value t245165 = (truthy(air_101177) ? TX(13967) : TX(683)); set(x_101170, NM(27), t245165, SITE(156605)); t245165; });
(void)({ const Value t245166 = x_101170; ({ const Value t245167[] = {Value(f17180(Value(0.0), P16_101179, FIN_101174, end_101173, W9_101180)), y_101191, Value(({ double t245168 = f17180(FIN_101174, P16_101179, FIN_101174, end_101173, W9_101180); (t245168 - f17180(Value(0.0), P16_101179, FIN_101174, end_101173, W9_101180)); })), Value(1.0)}; invoke(t245166, NM(46), SITE(156606), t245167, uint32_t(4)); }); });
{ double p_101193 = f17180(FIN_101174, P16_101179, FIN_101174, end_101173, W9_101180);
for (; ({ double t245170 = p_101193; (t245170 < f17180(end_101173, P16_101179, FIN_101174, end_101173, W9_101180)); }); (void)(p_101193 = (p_101193 + 7.0))) {
(void)({ const Value t245171 = x_101170; ({ const Value t245172[] = {Value(p_101193), y_101191, Value(3.0), Value(1.0)}; invoke(t245171, NM(46), SITE(156607), t245172, uint32_t(4)); }); });
} }
return undefined;
}
// function 148368
Value w17197(const Call& c) { (void)c;     Value c2_101255 = c[0]; 
return Value(equal(get(get(c2_101255, NM(1208), SITE(156723)), NM(3648), SITE(156724)), Value(5.0)));
}
// tidy 148637
Value f17248(Value side7_101333) { 
for (Keys t245559(side7_101333); t245559.next();) { Value d_101350 = t245559.now();
{
(void)({ const Value t245560 = element(side7_101333, d_101350); invoke(t245560, NM(2446), SITE(156976), nullptr, uint32_t(0)); });
(void)eraseAt(side7_101333, d_101350);
}
}
return undefined;
}
// function 148746
Value w17268(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245768 = self; invoke(t245768, NM(3674), SITE(157182), nullptr, uint32_t(0)); });
}
// function 148760
Value w17272(const Call& c) { (void)c;   const Value u_101402 = c.fn->held_()[0];  Value b2_101406 = c[0]; 
bool on13_101407 = equal(b2_101406, u_101402);
(void)({ const Value t245833 = get(b2_101406, NM(18), SITE(157247)); ({ const Value t245834[] = {TX(2507), Value(on13_101407)}; invoke(t245833, NM(19), SITE(157248), t245834, uint32_t(2)); }); });
(void)({ const Value t245835 = b2_101406; ({ const Value t245836[] = {TX(4940), Value(on13_101407)}; invoke(t245835, NM(90), SITE(157249), t245836, uint32_t(2)); }); });
return undefined;
}
// walking 149589
Value w17334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_101570 = get(get(self, NM(2833), SITE(157949)), NM(3698), SITE(157950)); Value W9_101571 = get(self, NM(599), SITE(157951));
if (less(get(self, NM(2218), SITE(157952)), Value(0.0), 1)) {
return ({ const Value t246560 = self; invoke(t246560, NM(3717), SITE(157953), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t246561 = get(get(self, NM(581), SITE(157954)), NM(1005), SITE(157955)); !truthy(t246561) ? t246561 : get(get(self, NM(581), SITE(157956)), NM(2128), SITE(157957)); }))) {
return (truthy(({ const Value t246568 = ({ const Value t246564 = get(self, NM(479), SITE(157959)); ({ const Value t246565[] = {Value(function(w17335, "", 1, {}, 2))}; invoke(t246564, NM(56), SITE(157960), t246565, uint32_t(1)); }); }); truthy(t246568) ? t246568 : ({ const Value t246566 = get(self, NM(1399), SITE(157961)); ({ const Value t246567[] = {Value(function(w17336, "", 1, {}, 2))}; invoke(t246566, NM(56), SITE(157962), t246567, uint32_t(1)); }); }); })) ? null : ({ const Value t246562 = self; ({ const Value t246563[] = {Value(0.7), Value(2.0), TX(1323), made(SHAPE(2345), {Value(0.35), Value(0.5)})}; invoke(t246562, NM(3707), SITE(157958), t246563, uint32_t(4)); }); }));
}
if (truthy(({ const Value t246569 = get(get(self, NM(581), SITE(157963)), NM(1244), SITE(157964)); truthy(t246569) ? t246569 : get(get(self, NM(581), SITE(157965)), NM(1098), SITE(157966)); }))) {
return ({ const Value t246570 = self; invoke(t246570, NM(3717), SITE(157967), nullptr, uint32_t(0)); });
}
(void)({ const Value t246571 = self; ({ const Value t246572[] = {Value(0.8), Value(1.0), TX(1073), made(SHAPE(2345), {Value(0.4), Value(0.6)})}; invoke(t246571, NM(3707), SITE(157968), t246572, uint32_t(4)); }); });
(void)({ const Value t246573 = self; ({ const Value t246574[] = {Value(0.7), Value(1.0), ((less(e_101570, Value(1.0), 1) && less(W9_101571, Value(0.4), 1)) ? listed({TX(14147), TX(1323)}) : TX(1323)), made(SHAPE(2345), {Value(0.4), Value(4.0)})}; invoke(t246573, NM(3707), SITE(157969), t246574, uint32_t(4)); }); });
(void)({ const Value t246575 = self; ({ const Value t246576[] = {Value((num(W9_101571) * 0.5)), Value(1.0), listed({TX(1567), TX(14136), TX(1293)}), made(SHAPE(2342), {Value((7.0 + (2.0 * num(({ const Value t246577 = self; invoke(t246577, NM(1308), SITE(157970), nullptr, uint32_t(0)); })))))})}; invoke(t246575, NM(3707), SITE(157971), t246576, uint32_t(4)); }); });
return undefined;
}
// function 149828
Value w17365(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_101693 = c[0]; 
return Value(((num(get(self, NM(160), SITE(158460))) - num(t_101693)) < 60.0));
}
// function 150240
Value w17467(const Call& c) { Globals& G = *now_; (void)c;     Value e_101892 = c[0]; 
return Value(({ double t248016 = ({ double t248013 = ({ Value t248010 = ({ const Value t248008[] = {e_101892, TX(7885), TX(14176), TX(14174), TX(8633)}; call(G.at13_4849, undefined, t248008, uint32_t(5)); }); (num(t248010) * (truthy(({ const Value t248009 = get(e_101892, NM(1368), SITE(159166)); truthy(t248009) ? t248009 : Value(less(get(e_101892, NM(141), SITE(159167)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t248013 * num(({ Value t248012 = ({ Value t248011 = get(e_101892, NM(357), SITE(159168)); add(t248011, get(e_101892, NM(3775), SITE(159169))); }); add(t248012, Value((0.5 * num(get(e_101892, NM(298), SITE(159170)))))); }))); }); (t248016 * num(({ const Value t248014 = e_101892; ({ const Value t248015[] = {Value(95.0), Value(255.0)}; invoke(t248014, NM(427), SITE(159171), t248015, uint32_t(2)); }); }))); }));
}
// function 150260
Value w17486(const Call& c) { Globals& G = *now_; (void)c;     Value e_101911 = c[0]; 
return Value(({ Value t248140 = ({ const Value t248137[] = {e_101911, TX(14180), TX(1999)}; call(G.at13_4849, undefined, t248137, uint32_t(3)); }); (num(t248140) * ({ double t248139 = ({ double t248138 = (num(get(e_101911, NM(3774), SITE(159223))) * 1.5); (t248138 + (num(get(e_101911, NM(3775), SITE(159224))) * 1.2)); }); (t248139 + (0.12 * num(get(e_101911, NM(298), SITE(159225))))); })); }));
}
// function 150520
Value w17679(const Call& c) { (void)c;     Value e_102112 = c[0]; 
return Value((({ double t249366 = ({ Value t249363 = ({ const Value t249359 = e_102112; ({ const Value t249360[] = {TX(1862)}; invoke(t249359, NM(54), SITE(159807), t249360, uint32_t(1)); }); }); (num(t249363) * num(({ const Value t249361 = e_102112; ({ const Value t249362[] = {Value((-2.0)), Value(4.0)}; invoke(t249361, NM(410), SITE(159808), t249362, uint32_t(2)); }); }))); }); (t249366 * num(add(Value(0.35), ({ const Value t249364 = e_102112; ({ const Value t249365[] = {Value(60.0), Value(215.0)}; invoke(t249364, NM(427), SITE(159809), t249365, uint32_t(2)); }); })))); }) * 1.7));
}
// function 150574
Value w17728(const Call& c) { (void)c;     Value e_102161 = c[0]; 
return Value((({ Value t249665 = ({ const Value t249661 = e_102161; ({ const Value t249662[] = {TX(79), TX(232), TX(1951)}; invoke(t249661, NM(54), SITE(159981), t249662, uint32_t(3)); }); }); (num(t249665) * num(({ const Value t249663 = e_102161; ({ const Value t249664[] = {Value((-2.0)), Value(3.0)}; invoke(t249663, NM(410), SITE(159982), t249664, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150934
Value w17823(const Call& c) { (void)c;   const Value r_102333 = c.fn->held_()[0]; const Value t_102335 = c.fn->held_()[1]; const double long4_102346 = num(c.fn->held_()[2]);  Value q2_102356 = c[0]; 
return Value((((!equal(q2_102356, r_102333) && ({ Value t250695 = get(q2_102356, NM(194), SITE(160791)); equal(t250695, get(r_102333, NM(194), SITE(160792))); })) && less(get(q2_102356, NM(153), SITE(160793)), Value(0.0), 2)) && ({ Value t250696 = get(q2_102356, NM(531), SITE(160794)); less(t250696, add(t_102335, Value(long4_102346)), 1); })));
}
// function 151066
Value w17843(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_102451 = c[0]; 
return Value((equal(get(i_102451, NM(124), SITE(161010)), TX(2478)) && (({ double t250936 = ({ Value t250935 = get(i_102451, NM(78), SITE(161011)); (num(t250935) - num(get(self, NM(1821), SITE(161012)))); }); Jhypot(t250936, num(get(i_102451, NM(146), SITE(161013)))); }) < 1500.0)));
}
// where 151522
Value w17891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102642 = c[0]; Value L3_102643 = c[1]; Value look7_102644 = c[2]; 
double dx_102645 = (({ Value t251707 = get(q2_102642, NM(7), SITE(161728)); (num(t251707) - num(({ const Value t251706 = ({ Value t251704; t251704 = ({ const Value t251705 = get(L3_102643, NM(997), SITE(161729)); if (t251705.none()) goto L251703; get(t251705, NM(7), SITE(161730)); }); L251703: t251704; }); !t251706.none() ? t251706 : Value(0.0); }))); }) - num(look7_102644)); double d_102646 = Jhypot(dx_102645, 13.0);
return listed({({ const Value t251708[] = {Value((dx_102645 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4881, undefined, t251708, uint32_t(3)); }), Value(((-20.0) * std::log10((d_102646 / 13.0))))});
}
// function 151708
Value w17906(const Call& c) { (void)c;   const Value H6_102697 = c.fn->held_()[0];  Value k2_102710 = c[0]; 
return element(element(H6_102697, k2_102710), 0.0);
}
// function 151710
Value w17912(const Call& c) { (void)c;   const Value late3_102702 = c.fn->held_()[0];  Value k2_102718 = c[0]; 
return Value(!equal(k2_102718, element(late3_102702, 0.0)));
}
// hush 151832
Value w17926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t252135(({ Arr* t252136 = array(1); spread(t252136, get(self, NM(1399), SITE(162159))); Value{t252136}; })); t252135.next();) { Value v_102764 = t252135.now();
(void)({ const Value t252137 = self; ({ const Value t252138[] = {v_102764, Value(0.15)}; invoke(t252137, NM(1060), SITE(162160), t252138, uint32_t(2)); }); });
}
(void)({ const Value t252139 = Value(array()); set(self, NM(479), t252139, SITE(162161)); t252139; });
(void)({ const Value t252140 = self; ({ const Value t252141[] = {Value(0.15)}; invoke(t252140, NM(3822), SITE(162162), t252141, uint32_t(1)); }); });
for (Keys t252142(get(self, NM(321), SITE(162163))); t252142.next();) { Value k_102765 = t252142.now();
(void)({ const Value t252143 = self; ({ const Value t252144[] = {k_102765, Value(0.15)}; invoke(t252143, NM(3835), SITE(162164), t252144, uint32_t(2)); }); });
}
(void)({ const Value t252145 = null; set(self, NM(3819), t252145, SITE(162165)); t252145; });
(void)({ const Value t252146 = null; set(self, NM(133), t252146, SITE(162166)); t252146; });
(void)({ const Value t252147 = get(self, NM(1434), SITE(162167)); invoke(t252147, NM(205), SITE(162168), nullptr, uint32_t(0)); });
(void)({ const Value t252148 = get(self, NM(3821), SITE(162169)); invoke(t252148, NM(205), SITE(162170), nullptr, uint32_t(0)); });
(void)({ const Value t252149 = null; set(self, NM(1314), t252149, SITE(162171)); t252149; });
(void)({ const double t252150 = 0.0; set(self, NM(141), Value(t252150), SITE(162172)); t252150; });
(void)({ Value t252152; t252152 = ({ const Value t252153 = self; const Value t252154 = get(t252153, NM(1995), SITE(162173)); if (t252154.none()) goto L252151; ({ const Value t252155[] = {made(SHAPE(2414), {get(self, NM(160), SITE(162174)), Value(true)})}; call(t252154, t252153, t252155, uint32_t(1)); }); }); L252151: t252152; });
return undefined;
}
// function 151863
Value w17932(const Call& c) { (void)c;   const Value c2_102771 = c.fn->held_()[0];  Value b_102772 = c[0]; 
return ({ const Value t252186 = b_102772; !truthy(t252186) ? t252186 : ({ const Value t252185[] = {Value(function(w17933, "", 2, {c2_102771, b_102772}, 2))}; construct(global(NM(3031), SITE(162204)), t252185, uint32_t(1)); }); });
}
// function 152651
Value w18004(const Call& c) { (void)c;     Value id_103119 = c[0]; 
return ({ const Value t253294 = id_103119; ({ const Value t253295[] = {add(({ const Value t253296 = id_103119; ({ const Value t253297[] = {TX(2888)}; invoke(t253296, NM(586), SITE(163279), t253297, uint32_t(1)); }); }), Value(1.0))}; invoke(t253294, NM(237), SITE(163280), t253295, uint32_t(1)); }); });
}
// function 152699
Value w18017(const Call& c) { (void)c;      
return Value(object());
}
// id 154347
Value w18195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255821 = ({ const Value t255820 = get(self, NM(3885), SITE(165347)); truthy(t255820) ? t255820 : ({ Value t255819 = G.LANDS3_3704; element(t255819, ({ const Value t255818 = get(get(self, NM(3630), SITE(165348)), NM(50), SITE(165349)); !t255818.none() ? t255818 : ({ Value t255815; t255815 = ({ const Value t255817 = ({ const Value t255816 = get(get(self, NM(3630), SITE(165350)), NM(157), SITE(165351)); if (t255816.none()) goto L255814; get(t255816, NM(79), SITE(165352)); }); if (t255817.none()) goto L255814; get(t255817, NM(50), SITE(165353)); }); L255814: t255815; }); })); }); }); truthy(t255821) ? t255821 : TX(3420); });
}
// function 154373
Value w18202(const Call& c) { (void)c;     Value __103925 = c[0]; Value a2_103926 = c[1]; Value b_103927 = c[2]; Value c2_103928 = c[3]; 
return add(TX(550), ({ const Value t255863 = ({ const Value t255861 = listed({a2_103926, b_103927, c2_103928}); ({ const Value t255862[] = {Value(function(w18203, "", 1, {}, 2))}; invoke(t255861, NM(16), SITE(165386), t255862, uint32_t(1)); }); }); ({ const Value t255864[] = {TX(2)}; invoke(t255863, NM(17), SITE(165387), t255864, uint32_t(1)); }); }));
}
// day17 154634
Value f18244(Value q2_104161, Value tone3_104095, Value L3_104086, Value lit7_104090, double hazy2_104094) { 
return f18237(q2_104161, undefined, L3_104086, lit7_104090, hazy2_104094);
}
// function 156059
Value w18388(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_104868 = c[0]; 
(void)({ const Value t258298 = null; set(self, NM(2768), t258298, SITE(167740)); t258298; });
if (!truthy(({ const Value t258299 = m3_104868; invoke(t258299, NM(3632), SITE(167741), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258300 = G.CANNOT_247; set(self, NM(3631), t258300, SITE(167742)); t258300; });
} else {
if (truthy(get(self, NM(1762), SITE(167743)))) {
(void)({ const Value t258302 = ({ const Value t258301[] = {self}; construct(get(m3_104868, NM(3634), SITE(167744)), t258301, uint32_t(1)); }); set(self, NM(1514), t258302, SITE(167745)); t258302; });
}
}
return undefined;
}
// resting 156090
Value w18393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t258323; t258323 = ({ const Value t258324 = get(self, NM(473), SITE(167779)); if (t258324.none()) goto L258322; get(t258324, NM(554), SITE(167780)); }); L258322: t258323; }), TX(42)));
}
// wide_ 156642
Value f18445(Value q2_105199, Value x_105061) { 
return ({ double t259712 = (truthy(element(q2_105199, 3.0)) ? 16.0 : 0.0); add(Value(t259712), get(({ const Value t259710 = x_105061; ({ const Value t259711[] = {element(q2_105199, 1.0)}; invoke(t259710, NM(28), SITE(169560), t259711, uint32_t(1)); }); }), NM(29), SITE(169561))); });
}
// lines 159590
Value w18845(const Call& c) { Globals& G = *now_; (void)c;     Value x_106090 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_106090, NM(208), SITE(171195)), NM(2062), SITE(171196)), TX(3045)) ? TX(15468) : (truthy(({ const Value t261485[] = {x_106090}; call(G.told2_5053, undefined, t261485, uint32_t(1)); })) ? TX(15469) : TX(15470)))}), listed({TX(3046), TX(15471), TX(15472)}), listed({TX(2), (truthy(get(get(x_106090, NM(208), SITE(171197)), NM(3992), SITE(171198))) ? TX(15473) : TX(15474))}), listed({TX(2572), (equal(get(get(x_106090, NM(208), SITE(171201)), NM(3992), SITE(171202)), TX(3764)) ? TX(15475) : (equal(get(get(x_106090, NM(208), SITE(171199)), NM(3992), SITE(171200)), TX(15145)) ? TX(15476) : TX(15477))), TX(15478)})});
}
// none 159628
Value w18860(const Call& c) { (void)c;      
return TX(15531);
}
// tease 159645
Value w18867(const Call& c) { (void)c;      
return TX(15547);
}
// function 159719
Value w18890(const Call& c) { (void)c;     Value x_106124 = c[0]; 
return ({ const bool t261500 = less(get(x_106124, NM(153), SITE(171278)), Value(30.0), 1); !t261500 ? Value(t261500) : get(get(x_106124, NM(208), SITE(171279)), NM(2085), SITE(171280)); });
}
// function 159728
Value w18896(const Call& c) { Globals& G = *now_; (void)c;     Value x_106131 = c[0]; 
return ({ const Value t261516 = ({ const Value t261514[] = {x_106131}; call(G.open8_5067, undefined, t261514, uint32_t(1)); }); truthy(t261516) ? t261516 : ({ const Value t261515[] = {x_106131}; call(G.night9_5068, undefined, t261515, uint32_t(1)); }); });
}
// function 159729
Value w18897(const Call& c) { Globals& G = *now_; (void)c;     Value x_106132 = c[0]; 
return Value(!truthy(({ const Value t261517[] = {x_106132}; call(G.open8_5067, undefined, t261517, uint32_t(1)); })));
}
// nameOf 160403
Value w19013(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106354 = c[0]; Value id_106355 = c[1]; 
return ({ const Value t261868 = ({ Value t261866; t261866 = ({ const Value t261867 = element(G.RIVALS_5142, id_106355); if (t261867.none()) goto L261865; get(t261867, NM(153), SITE(171528)); }); L261865: t261866; }); truthy(t261868) ? t261868 : id_106355; });
}
// function 161116
Value w19195(const Call& c) { (void)c;   const Value f3_106587 = c.fn->held_()[0];  Value y_106589 = c[0]; 
return Value(equal(get(y_106589, NM(208), SITE(171923)), f3_106587));
}
// dyno 161276
Value w19213(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106649 = c[0]; Value id_106650 = c[1]; 
(void)({ const Value t262630[] = {s2_106649}; call(G.free2_5266, undefined, t262630, uint32_t(1)); });
Value c2_106651 = ({ const Value t262631[] = {s2_106649, id_106650}; call(G.own8_5193, undefined, t262631, uint32_t(2)); });
(void)({ const Value t262632[] = {({ const Value t262634 = c2_106651; !truthy(t262634) ? t262634 : ({ const Value t262633[] = {s2_106649, c2_106651}; call(G.ready6_5190, undefined, t262633, uint32_t(2)); }); }), TX(3178)}; call(G.need2_5265, undefined, t262632, uint32_t(2)); });
(void)({ const Value t262635[] = {s2_106649, Value(200.0)}; call(G.cash_5268, undefined, t262635, uint32_t(2)); });
(void)({ const Value t262636[] = {s2_106649}; call(G.evening_5267, undefined, t262636, uint32_t(1)); });
(void)f5339(s2_106649, Value((-200.0)), TX(3018));
(void)({ const Value t262637[] = {s2_106649, TX(2820), get(c2_106651, NM(148), SITE(172102)), TX(2989), listed({TX(15729), TX(1021)}), Value(6.0), Value(false)}; call(G.show3_5262, undefined, t262637, uint32_t(7)); });
if (truthy(get(c2_106651, NM(2011), SITE(172103)))) {
{
(void)({ const Value t262638 = G.W8_5344; ({ const Value t262639[] = {s2_106649, c2_106651, TX(2820)}; invoke(t262638, NM(1986), SITE(172104), t262639, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t262640 = G.W8_5344; ({ const Value t262641[] = {s2_106649, c2_106651}; invoke(t262640, NM(713), SITE(172105), t262641, uint32_t(2)); }); });
for (Walk t262642(get(c2_106651, NM(1994), SITE(172106))); t262642.next();) { Value x_106653 = t262642.now();
if (truthy(({ const Value t262643 = listed({TX(2838), TX(2839), TX(2995)}); ({ const Value t262644[] = {get(({ Value t262645 = G.FAULTS_5111; element(t262645, get(x_106653, NM(208), SITE(172107))); }), NM(1851), SITE(172108))}; invoke(t262643, NM(311), SITE(172109), t262644, uint32_t(1)); }); }))) {
(void)({ const bool t262647 = ({ const bool t262646 = true; set(x_106653, NM(1978), Value(t262646), SITE(172110)); t262646; }); set(x_106653, NM(1958), Value(t262647), SITE(172111)); t262647; });
}
}
(void)({ const Value t262649 = ({ const Value t262648[] = {s2_106649}; call(G.stamp2_5192, undefined, t262648, uint32_t(1)); }); set(c2_106651, NM(2005), t262649, SITE(172112)); t262649; });
if (truthy(get(c2_106651, NM(753), SITE(172113)))) {
(void)({ const bool t262650 = true; set(get(c2_106651, NM(753), SITE(172114)), NM(1254), Value(t262650), SITE(172115)); t262650; });
}
Value k_106652 = ({ Value t262651 = G.CARS4_5089; element(t262651, get(c2_106651, NM(148), SITE(172116))); });
(void)({ const Value t262652[] = {s2_106649, glue({TX(15730), ({ const Value t262653[] = {get(c2_106651, NM(148), SITE(172117))}; call(G.the_5099, undefined, t262653, uint32_t(1)); }), TX(2849), ((less(get(k_106652, NM(793), SITE(172121)), Value(0.02), 1) && ({ Value t262657 = get(c2_106651, NM(2004), SITE(172122)); !equal(t262657, get(k_106652, NM(2004), SITE(172123))); })) ? glue({TX(15731), ({ const Value t262654[] = {({ const Value t262655[] = {get(c2_106651, NM(148), SITE(172118)), get(k_106652, NM(2004), SITE(172119))}; call(G.finalName_5274, undefined, t262655, uint32_t(2)); })}; call(G.low6_5153, undefined, t262654, uint32_t(1)); }), TX(15732), ({ const Value t262656[] = {get(k_106652, NM(793), SITE(172120))}; call(G.sec5_5080, undefined, t262656, uint32_t(1)); }), TX(15733)}) : TX(15734))})}; call(G.note_5155, undefined, t262652, uint32_t(2)); });
return undefined;
}
// function 161548
Value w19242(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106736 = c.fn->held_()[0];  Value c3_106749 = c[0]; 
return ({ const Value t263216 = ({ const Value t263215[] = {s2_106736, c3_106749}; call(G.fit2_5257, undefined, t263215, uint32_t(2)); }); !truthy(t263216) ? t263216 : Value((f5343(c3_106749) > 1200.0)); });
}
// price 161831
Value w19272(const Call& c) { Globals& G = *now_; (void)c;     Value i_106822 = c[0]; 
return ({ const Value t263401[] = {Value((num(get(element(G.CARS4_5089, i_106822), NM(908), SITE(172690))) * 1.3))}; call(G.round52_5079, undefined, t263401, uint32_t(1)); });
}
// isThere 161994
Value w19303(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106880 = c[0]; Value q2_106881 = c[1]; Value car3_106882 = c[2]; 
return Value((((!!truthy(get(q2_106881, NM(1488), SITE(172781))) && ({ Value t263519 = ({ Value t263516; t263516 = ({ const Value t263517 = get(get(s2_106880, NM(2008), SITE(172782)), NM(2155), SITE(172783)); if (t263517.none()) goto L263515; get(t263517, NM(4), SITE(172784)); }); L263515: t263516; }); equal(t263519, ({ const Value t263518[] = {s2_106880}; call(G.stamp2_5192, undefined, t263518, uint32_t(1)); })); })) && ({ Value t263520 = get(get(get(s2_106880, NM(2008), SITE(172785)), NM(2155), SITE(172786)), NM(79), SITE(172787)); equal(t263520, get(q2_106881, NM(1488), SITE(172788))); })) && ({ Value t263521 = get(get(get(s2_106880, NM(2008), SITE(172789)), NM(2155), SITE(172790)), NM(1075), SITE(172791)); equal(t263521, get(car3_106882, NM(50), SITE(172792))); })));
}
// function 163078
Value w19407(const Call& c) { (void)c;   const Value o_107105 = c.fn->held_()[0];  Value x_107111 = c[0]; 
return Value((!truthy(get(o_107105, NM(2235), SITE(173691))) || !truthy(({ const Value t264401 = x_107111; ({ const Value t264402[] = {TX(16181)}; invoke(t264401, NM(385), SITE(173692), t264402, uint32_t(1)); }); }))));
}
// function 163218
Value w19505(const Call& c) { (void)c;      
return Value(0.0);
}
// function 163391
Value w19536(const Call& c) { (void)c;   const Value k_107365 = c.fn->held_()[0];  Value x2_107367 = c[0]; 
return ({ const bool t265424 = !truthy(get(x2_107367, NM(2411), SITE(174802))); !t265424 ? Value(t265424) : ({ const Value t265422 = get(x2_107367, NM(4), SITE(174803)); ({ const Value t265423[] = {k_107365}; invoke(t265422, NM(311), SITE(174804), t265423, uint32_t(1)); }); }); });
}
// function 163490
Value w19549(const Call& c) { (void)c;     Value p_107412 = c[0]; 
return Value(less(p_107412, Value(0.305), 1));
}
// won 163515
Value w19553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_107424 = c[0]; 
Value run9_107425 = get(self, NM(367), SITE(175008));
return (truthy(({ Value t265536; t265536 = ({ const Value t265537 = run9_107425; if (t265537.none()) goto L265535; get(t265537, NM(2063), SITE(175016)); }); L265535: t265536; })) ? ({ const Value t265534[] = {made(SHAPE(802), {get(res_107424, NM(1510), SITE(175009)), get(res_107424, NM(2132), SITE(175010)), get(run9_107425, NM(2134), SITE(175011))}), get(run9_107425, NM(2063), SITE(175012)), made(SHAPE(852), {get(run9_107425, NM(2133), SITE(175013)), get(run9_107425, NM(1072), SITE(175014)), get(run9_107425, NM(576), SITE(175015))})}; call(G.decide_7382, undefined, t265534, uint32_t(3)); }) : null);
}
// set 164233
Value w19627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107545 = c[0]; Value coat3_107546 = c[1]; Value t265845 = c[2]; if (t265845.undef()) t265845 = Value(object()); Value info_107547 = t265845; 
(void)({ const Value t265846 = i_107545; set(self, NM(148), t265846, SITE(175366)); t265846; });
(void)({ const Value t265847 = coat3_107546; set(self, NM(1163), t265847, SITE(175367)); t265847; });
(void)({ const Value t265848 = get(self, NM(1186), SITE(175368)); ({ const Value t265849[] = {i_107545, ({ Obj* t265850 = object(2); copyInto(t265850, info_107547); t265850->put(NM(1474), null); Value{t265850}; })}; invoke(t265848, NM(2387), SITE(175369), t265849, uint32_t(2)); }); });
(void)({ const double t265851 = 0.0; set(get(self, NM(1186), SITE(175370)), NM(454), Value(t265851), SITE(175371)); t265851; });
(void)({ const Value t265852 = f5656(i_107545, get(self, NM(1186), SITE(175372))); set(self, NM(271), t265852, SITE(175373)); t265852; });
return self;
}
// function 164608
Value w19653(const Call& c) { (void)c;     Value c2_107684 = c[0]; 
return ({ const Value t266238 = get(c2_107684, NM(1532), SITE(175715)); ({ const Value t266239[] = {get(c2_107684, NM(7), SITE(175716))}; invoke(t266238, NM(2079), SITE(175717), t266239, uint32_t(1)); }); });
}
// tugs 164739
Value w19682(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107744 = c[0]; Value b_107745 = c[1]; 
Value l_107746 = Value(array());
{ double q2_107747 = (M_PI / 14.0);
for (; ({ double t266372 = q2_107747; (t266372 < (num(b_107745) - 0.3)); }); (void)(q2_107747 = ({ double t266370 = q2_107747; (t266370 + (G.TAU29_1775 / 7.0)); }))) {
if (less(Value(q2_107747), a2_107744, 3)) {
(void)({ const Value t266373 = l_107746; ({ const Value t266374[] = {Value(q2_107747)}; invoke(t266373, NM(2), SITE(175863), t266374, uint32_t(1)); }); });
}
} }
return l_107746;
}
// still 164821
Value w19724(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_7467;
}
// at 165887
Value w19850(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108134 = c.fn->held_()[0]; const Value t0_108135 = c.fn->held_()[1]; const double x_108133 = num(c.fn->held_()[2]);  Value t_108136 = c[0]; 
return made(SHAPE(2664), {({ const Value t267287 = w_108134; ({ const Value t267288[] = {t_108136}; invoke(t267287, NM(54), SITE(176511), t267288, uint32_t(1)); }); }), (truthy(({ const Value t267289[] = {t_108136, add(t0_108135, Value(1.4)), add(t0_108135, Value(4.0))}; call(G.on4_5426, undefined, t267289, uint32_t(3)); })) ? listed({Value(function(w19851, "", 1, {Value(x_108133)}, 2))}) : Value(array()))});
}
// boiler 166658
Value w19991(const Call& c) { (void)c;     Value p_108361 = c[0]; Value t_108362 = c[1]; Value t267933 = c[2]; if (t267933.undef()) t267933 = Value(object()); Value s2_108363 = t267933; 
(void)({ const Value t267934 = p_108361; ({ const Value t267935[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4311)}; invoke(t267934, NM(165), SITE(177042), t267935, uint32_t(5)); }); });
(void)({ const Value t267936 = p_108361; ({ const Value t267937[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t267938 = p_108361; ({ const Value t267939[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16666)}), listed({Value(0.3), TX(16667)}), listed({Value(1.0), TX(16668)})}; invoke(t267938, NM(271), SITE(177043), t267939, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t267936, NM(165), SITE(177044), t267937, uint32_t(7)); }); });
(void)({ const Value t267940 = p_108361; ({ const Value t267941[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16669), Value(1.0), Value(0.01)}; invoke(t267940, NM(165), SITE(177045), t267941, uint32_t(7)); }); });
{ double n3_108365 = 0.0;
for (; (n3_108365 < 4.0); (n3_108365 = (n3_108365 + 1.0))) {
{
double f3_108366 = (0.02 + (0.014 * std::fabs(std::sin(({ double t267943 = (num(t_108362) * 9.0); (t267943 + (n3_108365 * 1.7)); })))));
(void)({ const Value t267944 = p_108361; ({ const Value t267945[] = {listed({listed({Value((0.145 + (n3_108365 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_108365 * 0.036))), Value((0.108 + f3_108366))}), listed({Value((0.172 + (n3_108365 * 0.036))), Value(0.108)})}), TX(16670), Value(0.0)}; invoke(t267944, NM(259), SITE(177046), t267945, uint32_t(3)); }); });
}
} }
(void)({ const Value t267946 = p_108361; ({ const Value t267947[] = {Value(0.32), Value(0.24), Value(0.045), TX(16661)}; invoke(t267946, NM(150), SITE(177047), t267947, uint32_t(4)); }); });
double v_108364 = (1.4 + (0.1 * std::sin((num(t_108362) * 0.7))));
(void)({ const Value t267948 = p_108361; ({ const Value t267949[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_108364)))), Value((0.24 + (0.035 * std::sin(v_108364))))})}), TX(3993), Value(0.006)}; invoke(t267948, NM(210), SITE(177048), t267949, uint32_t(3)); }); });
(void)({ const Value t267950 = p_108361; ({ const Value t267951[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16671), Value(0.0)}; invoke(t267950, NM(165), SITE(177049), t267951, uint32_t(6)); }); });
(void)({ const Value t267952 = p_108361; ({ const Value t267953[] = {TX(16672), Value(0.18), Value(0.485), Value(0.05), TX(16673)}; invoke(t267952, NM(160), SITE(177050), t267953, uint32_t(5)); }); });
(void)({ const Value t267954 = p_108361; ({ const Value t267955[] = {TX(16674), Value(0.18), Value(0.425), Value(0.05), TX(16673)}; invoke(t267954, NM(160), SITE(177051), t267955, uint32_t(5)); }); });
for (Walk t267956(listed({Value(0.08), Value(0.2), Value(0.32)})); t267956.next();) { Value a2_108367 = t267956.now();
(void)({ const Value t267957 = p_108361; ({ const Value t267958[] = {listed({listed({a2_108367, Value(0.0)}), listed({a2_108367, Value((-0.32))})}), TX(4316), Value(0.022)}; invoke(t267957, NM(290), SITE(177052), t267958, uint32_t(3)); }); });
}
return undefined;
}
// still 167679
Value w20129(const Call& c) { Globals& G = *now_; (void)c;     Value x_108684 = c[0]; Value V5_108685 = c[1]; Value P16_108686 = c[2]; Value s2_108687 = c[3]; Value shop2_108688 = c[4]; 
const Value t268919 = V5_108685; needObject(t268919); Value k_108689 = get(t268919, NM(87), SITE(177702)); Value X_108690 = get(t268919, NM(122), SITE(177703)); Value g_108691 = get(t268919, NM(8), SITE(177704)); Value w_108692 = get(t268919, NM(4), SITE(177705)); Value h4_108693 = get(t268919, NM(209), SITE(177706)); Value B13_108694 = get(V5_108685, NM(127), SITE(177707)); Value R5_108695 = ({ const Value t268920[] = {Value(23.0)}; call(G.rng6_5564, undefined, t268920, uint32_t(1)); }); Value p_108696 = ({ const Value t268921[] = {x_108684, k_108689}; construct(G.Pen2_1783, t268921, uint32_t(2)); }); double L3_108697 = ({ Value t268922 = get(P16_108686, NM(167), SITE(177708)); (num(t268922) - G.HALL3_5570); }); Value E2_108698 = ({ Value t268923 = get(P16_108686, NM(167), SITE(177709)); add(t268923, Value(G.HALL3_5570)); }); Value day17_108699 = ({ const Value t268924[] = {get(s2_108687, NM(140), SITE(177710))}; call(G.dayOf4_5362, undefined, t268924, uint32_t(1)); }); bool truck3_108700 = equal(get(get(shop2_108688, NM(730), SITE(177711)), NM(2011), SITE(177712)), TX(1632)); Value out10_108701 = glue({TX(2494), Value(double(i32(num(({ const Value t268925[] = {Value(16.0), Value(150.0), day17_108699}; call(G.mix25_5557, undefined, t268925, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t268926[] = {Value(22.0), Value(178.0), day17_108699}; call(G.mix25_5557, undefined, t268926, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t268927[] = {Value(34.0), Value(190.0), day17_108699}; call(G.mix25_5557, undefined, t268927, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t268928 = TX(16786); set(x_108684, NM(27), t268928, SITE(177713)); t268928; });
(void)({ const Value t268929 = x_108684; ({ const Value t268930[] = {Value(0.0), Value(0.0), w_108692, h4_108693}; invoke(t268929, NM(46), SITE(177714), t268930, uint32_t(4)); }); });
(void)({ const Value t268931 = out10_108701; set(x_108684, NM(27), t268931, SITE(177715)); t268931; });
(void)({ const Value t268932 = x_108684; ({ const Value t268933[] = {Value(({ Value t268935 = ({ const Value t268934[] = {Value(L3_108697)}; call(X_108690, undefined, t268934, uint32_t(1)); }); (num(t268935) - (0.6 * num(k_108689))); })), Value(0.0), Value((((num(E2_108698) - L3_108697) + 1.2) * num(k_108689))), B13_108694}; invoke(t268932, NM(46), SITE(177716), t268933, uint32_t(4)); }); });
(void)({ const Value t268936 = p_108696; ({ const Value t268937[] = {({ const Value t268938[] = {Value(L3_108697)}; call(X_108690, undefined, t268938, uint32_t(1)); }), B13_108694, Value(function(w20130, "", 1, {E2_108698, Value(L3_108697), R5_108695, Value(truck3_108700), day17_108699, shop2_108688}, 2))}; invoke(t268936, NM(54), SITE(177717), t268937, uint32_t(3)); }); });
(void)({ const Value t268939 = p_108696; ({ const Value t268940[] = {({ const Value t268941[] = {get(P16_108686, NM(167), SITE(177718))}; call(X_108690, undefined, t268941, uint32_t(1)); }), B13_108694, Value(function(w20136, "", 1, {Value(truck3_108700), shop2_108688}, 2))}; invoke(t268939, NM(54), SITE(177719), t268940, uint32_t(3)); }); });
Value G17_108702 = ({ const Value t268942 = x_108684; ({ const Value t268943[] = {Value(0.0), B13_108694, Value(0.0), g_108691}; invoke(t268942, NM(300), SITE(177720), t268943, uint32_t(4)); }); });
(void)({ const Value t268944 = G17_108702; ({ const Value t268945[] = {Value(0.0), TX(16787)}; invoke(t268944, NM(45), SITE(177721), t268945, uint32_t(2)); }); });
(void)({ const Value t268946 = G17_108702; ({ const Value t268947[] = {Value(1.0), TX(16788)}; invoke(t268946, NM(45), SITE(177722), t268947, uint32_t(2)); }); });
(void)({ const Value t268948 = G17_108702; set(x_108684, NM(27), t268948, SITE(177723)); t268948; });
(void)({ const Value t268949 = x_108684; ({ const Value t268950[] = {({ const Value t268951[] = {Value(L3_108697)}; call(X_108690, undefined, t268951, uint32_t(1)); }), B13_108694, Value(((num(E2_108698) - L3_108697) * num(k_108689))), Value((num(g_108691) - num(B13_108694)))}; invoke(t268949, NM(46), SITE(177724), t268950, uint32_t(4)); }); });
{ double n3_108739 = 0.0;
for (; (n3_108739 < 160.0); (n3_108739 = (n3_108739 + 1.0))) {
{
(void)({ const Value t268953 = (less(call(R5_108695, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16789) : TX(16790)); set(x_108684, NM(27), t268953, SITE(177725)); t268953; });
(void)({ const Value t268954 = x_108684; ({ const Value t268955[] = {({ Value t268958 = ({ const Value t268956[] = {Value(L3_108697)}; call(X_108690, undefined, t268956, uint32_t(1)); }); add(t268958, Value((({ Value t268957 = call(R5_108695, undefined, nullptr, uint32_t(0)); (num(t268957) * (num(E2_108698) - L3_108697)); }) * num(k_108689)))); }), add(B13_108694, Value(({ Value t268959 = call(R5_108695, undefined, nullptr, uint32_t(0)); (num(t268959) * (num(g_108691) - num(B13_108694))); }))), Value(5.0), Value(1.2)}; invoke(t268954, NM(46), SITE(177726), t268955, uint32_t(4)); }); });
}
} }
(void)({ const Value t268960 = TX(16791); set(x_108684, NM(27), t268960, SITE(177727)); t268960; });
(void)({ const Value t268961 = x_108684; ({ const Value t268962[] = {Value(0.0), g_108691, w_108692, Value((num(h4_108693) - num(g_108691)))}; invoke(t268961, NM(46), SITE(177728), t268962, uint32_t(4)); }); });
(void)({ const Value t268963 = TX(16792); set(x_108684, NM(27), t268963, SITE(177729)); t268963; });
(void)({ const Value t268964 = x_108684; ({ const Value t268965[] = {({ const Value t268966[] = {Value(L3_108697)}; call(X_108690, undefined, t268966, uint32_t(1)); }), g_108691, Value(((num(E2_108698) - L3_108697) * num(k_108689))), Value(1.0)}; invoke(t268964, NM(46), SITE(177730), t268965, uint32_t(4)); }); });
(void)({ const Value t268967 = p_108696; ({ const Value t268968[] = {({ const Value t268969[] = {get(P16_108686, NM(167), SITE(177731))}; call(X_108690, undefined, t268969, uint32_t(1)); }), g_108691, Value(function(w20144, "", 1, {shop2_108688, Value(truck3_108700)}, 2))}; invoke(t268967, NM(54), SITE(177732), t268968, uint32_t(3)); }); });
return undefined;
}
// act 170756
Value w20498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109707 = c[0]; Value t271586 = c[1]; if (t271586.undef()) t271586 = Value(object()); Value o_109708 = t271586; 
if (((equal(id_109707, TX(161)) && equal(get(self, NM(451), SITE(179747)), TX(2971))) && !truthy(({ const Value t271587 = Value(toStr(get(get(self, NM(730), SITE(179748)), NM(1163), SITE(179749)))); ({ const Value t271588[] = {TX(4543)}; invoke(t271587, NM(385), SITE(179750), t271588, uint32_t(1)); }); })))) {
(void)({ Value t271592 = get(self, NM(2696), SITE(179757)); ({ const Value t271591 = made(SHAPE(2740), {get(get(self, NM(730), SITE(179751)), NM(148), SITE(179752)), ({ const Value t271589 = get(get(self, NM(730), SITE(179753)), NM(1163), SITE(179754)); truthy(t271589) ? t271589 : Value(0.0); }), ({ const Value t271590 = get(get(self, NM(730), SITE(179755)), NM(1382), SITE(179756)); truthy(t271590) ? t271590 : Value(0.0); })}); set(t271592, NM(516), t271591, SITE(179758)); t271591; }); });
}
Value go4_109709 = Value(function(w20499, "go4", 0, {o_109708, self}, 2));
if ((!truthy(get(self, NM(2437), SITE(179759))) || !truthy(get(self, NM(451), SITE(179760))))) {
{
(void)call(go4_109709, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_109710 = f6212(id_109707, ({ Obj* t271593 = object(7); t271593->put(NM(457), get(self, NM(457), SITE(179761))); t271593->put(NM(700), ({ const Value t271594[] = {get(self, NM(451), SITE(179762))}; call(G.HOST_5693, undefined, t271594, uint32_t(1)); })); t271593->put(NM(451), get(self, NM(451), SITE(179763))); t271593->put(NM(1398), ({ const Value t271595[] = {get(self, NM(451), SITE(179764))}; call(G.VOICE3_5694, undefined, t271595, uint32_t(1)); })); t271593->put(NM(730), get(self, NM(730), SITE(179765))); t271593->put(NM(1163), ({ const Value t271596 = get(get(self, NM(730), SITE(179766)), NM(1163), SITE(179767)); truthy(t271596) ? t271596 : Value(0.0); })); copyInto(t271593, o_109708); Value{t271593}; })); Value week2_109711 = ({ const Value t271597 = get(get(self, NM(730), SITE(179768)), NM(1382), SITE(179769)); truthy(t271597) ? t271597 : Value(0.0); }); bool again4_109712 = equal(({ Value t271600 = ({ const Value t271599 = get(self, NM(2696), SITE(179772)); Value t271598 = get(t271599, NM(1824), SITE(179770)); if (!truthy(t271598)) { t271598 = Value(object()); set(t271599, NM(1824), t271598, SITE(179771)); } t271598; }); element(t271600, add(get(self, NM(451), SITE(179773)), id_109707)); }), week2_109711); bool short2_109713 = (!truthy(get(a2_109710, NM(34), SITE(179774))) && (again4_109712 || equal(get(self, NM(2437), SITE(179775)), Value(1.0))));
(void)({ Value t271602 = get(get(self, NM(2696), SITE(179776)), NM(1824), SITE(179777)); ({ const Value t271601 = week2_109711; put(t271602, add(get(self, NM(451), SITE(179778)), id_109707), t271601); t271601; }); });
(void)({ const Value t271603 = self; invoke(t271603, NM(35), SITE(179779), nullptr, uint32_t(0)); });
(void)({ const Value t271604 = null; set(self, NM(2192), t271604, SITE(179780)); t271604; });
(void)({ const Value t271605 = null; set(self, NM(2119), t271605, SITE(179781)); t271605; });
(void)({ const Value t271606 = self; invoke(t271606, NM(657), SITE(179782), nullptr, uint32_t(0)); });
Value lines5_109714 = ({ const Value t271609 = ({ const Value t271607 = get(a2_109710, NM(281), SITE(179783)); ({ const Value t271608[] = {Value(function(w20500, "", 1, {self}, 2))}; invoke(t271607, NM(16), SITE(179784), t271608, uint32_t(1)); }); }); ({ const Value t271610[] = {Value(function(w20501, "", 1, {}, 2))}; invoke(t271609, NM(53), SITE(179785), t271610, uint32_t(1)); }); });
if ((equal(id_109707, TX(2829)) && equal(get(self, NM(451), SITE(179786)), TX(2973)))) {
(void)({ const Value t271611 = lines5_109714; ({ const Value t271612[] = {listed({Value(12.0), TX(1293), TX(16962)})}; invoke(t271611, NM(2), SITE(179787), t271612, uint32_t(1)); }); });
}
if (truthy(get(o_109708, NM(685), SITE(179788)))) {
{
Value own9_109719 = ({ const Value t271613 = lines5_109714; ({ const Value t271614[] = {Value(function(w20502, "", 1, {self}, 2))}; invoke(t271613, NM(53), SITE(179789), t271614, uint32_t(1)); }); });
(void)({ const double t271615 = 0.0; set(lines5_109714, NM(55), Value(t271615), SITE(179790)); t271615; });
(void)({ const Value t271616 = lines5_109714; ({ Arr* t271617 = array(1); spread(t271617, own9_109719); const Value t271617r = invoke(t271616, NM(2), SITE(179791), t271617->a, uint32_t(t271617->n)); keep(t271617); t271617r; }); });
}
}
(void)({ const Value t271620 = ({ Obj* t271618 = object(9); copyInto(t271618, a2_109710); t271618->put(NM(685), get(o_109708, NM(685), SITE(179792))); t271618->put(NM(139), (short2_109713 ? element(get(a2_109710, NM(136), SITE(179793)), 0.0) : Value(0.0))); t271618->put(NM(80), (short2_109713 ? element(get(a2_109710, NM(136), SITE(179794)), 1.0) : get(a2_109710, NM(59), SITE(179795)))); t271618->put(NM(281), lines5_109714); t271618->put(NM(573), Value(0.0)); t271618->put(NM(1065), go4_109709); t271618->put(NM(12), ({ const bool t271619 = equal(get(self, NM(451), SITE(179796)), TX(2971)); !t271619 ? Value(t271619) : get(o_109708, NM(12), SITE(179797)); })); t271618->put(NM(150), o_109708); Value{t271618}; }); set(self, NM(367), t271620, SITE(179798)); t271620; });
(void)({ Value t271622 = get(self, NM(367), SITE(179801)); ({ const Value t271621 = get(get(self, NM(367), SITE(179799)), NM(139), SITE(179800)); set(t271622, NM(573), t271621, SITE(179802)); t271621; }); });
if (truthy(({ const Value t271623 = get(a2_109710, NM(353), SITE(179803)); !truthy(t271623) ? t271623 : get(self, NM(479), SITE(179804)); }))) {
(void)({ const Value t271624 = global(NM(51), SITE(179805)); ({ const Value t271625[] = {get(self, NM(1383), SITE(179806)), ({ const Value t271626 = self; ({ const Value t271627[] = {get(self, NM(353), SITE(179807))}; invoke(t271626, NM(303), SITE(179808), t271627, uint32_t(1)); }); }), made(SHAPE(326), {Value(true)})}; invoke(t271624, NM(459), SITE(179809), t271625, uint32_t(3)); }); });
}
return get(self, NM(367), SITE(179810));
}
// function 171431
Value w20633(const Call& c) { (void)c;   const Value id_110084 = c.fn->held_()[0];  Value c3_110099 = c[0]; 
return Value(({ Value t273003 = get(c3_110099, NM(50), SITE(181163)); equal(t273003, Value(num(id_110084))); }));
}
// function 171590
Value w20652(const Call& c) { (void)c;   const Value p2_110146 = c.fn->held_()[0];  Value s2_110147 = c[0]; Value n3_110148 = c[1]; 
return ({ const Value t273121 = p2_110146; ({ const Value t273122[] = {s2_110147, Value(0.0), Value((0.19 - (num(n3_110148) * 0.11))), Value(0.085), TX(17025), TX(11), Value(600.0)}; invoke(t273121, NM(160), SITE(181297), t273122, uint32_t(7)); }); });
}
// function 171797
Value w20693(const Call& c) { (void)c;   const Value d_110240 = c.fn->held_()[0];  Value c2_110241 = c[0]; 
return f6261(c2_110241, d_110240);
}
// begin 172076
Value w20729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t273447 = ({ const Value t273446 = get(self, NM(367), SITE(181538)); truthy(t273446) ? t273446 : Value(!truthy(get(self, NM(730), SITE(181539)))); }); truthy(t273447) ? t273447 : get(self, NM(1007), SITE(181540)); }))) {
return Value(!!truthy(get(self, NM(367), SITE(181541))));
}
if (!truthy(get(self, NM(479), SITE(181542)))) {
{
if (!truthy(get(self, NM(4), SITE(181543)))) {
{
(void)({ Value t273449; t273449 = ({ const Value t273450 = get(self, NM(78), SITE(181544)); if (t273450.none()) goto L273448; invoke(t273450, NM(1227), SITE(181545), nullptr, uint32_t(0)); }); L273448: t273449; });
}
}
if (!truthy(get(self, NM(4), SITE(181546)))) {
return Value(false);
}
(void)({ const Value t273451 = self; ({ const Value t273452[] = {get(self, NM(4), SITE(181547)), get(self, NM(209), SITE(181548))}; invoke(t273451, NM(3972), SITE(181549), t273452, uint32_t(2)); }); });
}
}
Value a2_110339 = ({ const Value t273453 = get(self, NM(730), SITE(181550)); ({ const Value t273454[] = {({ Obj* t273455 = object(3); copyInto(t273455, ({ const Value t273456 = self; invoke(t273456, NM(2072), SITE(181551), nullptr, uint32_t(0)); })); t273455->put(NM(451), get(self, NM(451), SITE(181552))); t273455->put(NM(730), get(self, NM(730), SITE(181553))); Value{t273455}; })}; invoke(t273453, NM(1040), SITE(181554), t273454, uint32_t(1)); }); });
(void)({ const Value t273458 = ({ Obj* t273457 = object(10); t273457->put(NM(34), Value(1.0)); t273457->put(NM(136), listed({Value(0.0), get(a2_110339, NM(59), SITE(181555))})); t273457->put(NM(281), Value(array())); t273457->put(NM(2266), Value(array())); copyInto(t273457, a2_110339); t273457->put(NM(139), Value(0.0)); t273457->put(NM(80), get(a2_110339, NM(59), SITE(181556))); t273457->put(NM(573), Value(0.0)); t273457->put(NM(150), made(SHAPE(844), {Value(function(w20730, "engine", 1, {self}, 2))})); t273457->put(NM(1065), Value(function(w20731, "go", 0, {self}, 2))); Value{t273457}; }); set(self, NM(367), t273458, SITE(181557)); t273458; });
if (truthy(get(a2_110339, NM(353), SITE(181558)))) {
(void)({ const Value t273459 = global(NM(51), SITE(181559)); ({ const Value t273460[] = {get(self, NM(1383), SITE(181560)), ({ const Value t273461 = self; ({ const Value t273462[] = {get(self, NM(353), SITE(181561))}; invoke(t273461, NM(303), SITE(181562), t273462, uint32_t(1)); }); }), made(SHAPE(326), {Value(true)})}; invoke(t273459, NM(459), SITE(181563), t273460, uint32_t(3)); }); });
}
return Value(true);
}
// function 172152
Value w20744(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_110368 = c[0]; 
return ({ const Value t273612 = G.Film_5751; ({ const Value t273613[] = {q2_110368, ({ const Value t273614 = self; ({ const Value t273615[] = {q2_110368}; invoke(t273614, NM(1075), SITE(181670), t273615, uint32_t(1)); }); })}; invoke(t273612, NM(2980), SITE(181671), t273613, uint32_t(2)); }); });
}
// car 172165
Value w20745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110369 = c[0]; 
return ({ const Value t273622 = ({ const Value t273616 = get(get(self, NM(3637), SITE(181672)), NM(1434), SITE(181673)); ({ const Value t273617[] = {Value(function(w20746, "", 1, {q2_110369}, 2))}; invoke(t273616, NM(386), SITE(181674), t273617, uint32_t(1)); }); }); truthy(t273622) ? t273622 : ({ Value t273619; t273619 = ({ const Value t273620 = get(get(self, NM(3637), SITE(181675)), NM(4115), SITE(181676)); if (t273620.none()) goto L273618; ({ const Value t273621[] = {Value(function(w20747, "", 1, {q2_110369}, 2))}; invoke(t273620, NM(386), SITE(181677), t273621, uint32_t(1)); }); }); L273618: t273619; }); });
}
// glass 173576
Value w20914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_111113 = c[0]; 
const Value t275675 = self; needObject(t275675); Value x_111114 = get(t275675, NM(7), SITE(183235)); Value T5_111115 = get(t275675, NM(566), SITE(183236)); double s2_111116 = ({ Value t275676 = get(get(self, NM(1383), SITE(183237)), NM(78), SITE(183238)); (num(t275676) * (truthy(get(self, NM(34), SITE(183239))) ? 1.5 : 1.0)); }); Value R5_111117 = ({ const Value t275678 = self; Value t275677 = get(t275678, NM(1900), SITE(183240)); if (!truthy(t275677)) { t275677 = ({ const Value t275679 = global(NM(181), SITE(183242)); ({ const Value t275680[] = {made(SHAPE(12), {Value(150.0)}), Value(function(w20915, "", 2, {}, 2))}; invoke(t275679, NM(139), SITE(183243), t275680, uint32_t(2)); }); }); set(t275678, NM(1900), t275677, SITE(183241)); } t275677; }); double n3_111118 = Jmin(150.0, Jround((({ Value t275681 = get(get(get(self, NM(198), SITE(183244)), NM(2751), SITE(183245)), NM(4), SITE(183246)); (num(t275681) * num(get(get(get(self, NM(198), SITE(183247)), NM(2751), SITE(183248)), NM(209), SITE(183249)))); }) / 850.0))); double rest5_111119 = (1.0 - num(get(get(self, NM(1383), SITE(183250)), NM(573), SITE(183251))));
if ((rest5_111119 > 0.02)) {
{
Value X_111122 = ({ Value t275682 = get(V5_111113, NM(7), SITE(183252)); add(t275682, Value((num(get(V5_111113, NM(4), SITE(183253))) * 0.62))); }); Value Y_111123 = ({ Value t275683 = get(V5_111113, NM(8), SITE(183254)); add(t275683, Value((num(get(V5_111113, NM(209), SITE(183255))) * 0.2))); });
(void)({ double t275684 = (num(get(V5_111113, NM(4), SITE(183256))) * 0.2); double t275685 = (num(get(V5_111113, NM(4), SITE(183257))) * 0.15); f1857(x_111114, X_111122, Y_111123, Value(t275684), Value(t275685), G.WARM27_5821, Value((0.17 * rest5_111119))); });
(void)({ Value t275686 = add(Y_111123, Value(5.0)); f1857(x_111114, X_111122, t275686, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_111119))); });
}
}
(void)({ const Value t275687 = TX(17312); set(x_111114, NM(27), t275687, SITE(183258)); t275687; });
(void)({ const Value t275688 = x_111114; invoke(t275688, NM(186), SITE(183259), nullptr, uint32_t(0)); });
{ double i_111124 = 0.0;
for (; (i_111124 < n3_111118); (i_111124 = (i_111124 + 1.0))) {
{
const Value t275690 = listOf(element(R5_111117, i_111124)); Value a2_111125 = element(t275690, 0.0); Value b_111126 = element(t275690, 1.0); Value r_111127 = element(t275690, 2.0); Value X_111128 = ({ Value t275691 = get(V5_111113, NM(7), SITE(183260)); add(t275691, Value((num(a2_111125) * num(get(V5_111113, NM(4), SITE(183261)))))); }); Value Y_111129 = ({ Value t275692 = get(V5_111113, NM(8), SITE(183262)); add(t275692, Value((num(b_111126) * num(get(V5_111113, NM(209), SITE(183263)))))); });
(void)({ const Value t275693 = x_111114; ({ const Value t275694[] = {add(X_111128, Value((num(r_111127) * s2_111116))), Y_111129}; invoke(t275693, NM(193), SITE(183264), t275694, uint32_t(2)); }); });
(void)({ const Value t275695 = x_111114; ({ const Value t275696[] = {X_111128, Y_111129, Value((num(r_111127) * s2_111116)), Value(((num(r_111127) * s2_111116) * 1.2)), Value(0.0), Value(0.0), G.TAU82_5813}; invoke(t275695, NM(187), SITE(183265), t275696, uint32_t(7)); }); });
}
} }
(void)({ const Value t275697 = x_111114; invoke(t275697, NM(188), SITE(183266), nullptr, uint32_t(0)); });
(void)({ const Value t275698 = TX(17313); set(x_111114, NM(27), t275698, SITE(183267)); t275698; });
(void)({ const Value t275699 = x_111114; invoke(t275699, NM(186), SITE(183268), nullptr, uint32_t(0)); });
{ double i_111130 = 0.0;
for (; (i_111130 < n3_111118); (i_111130 = (i_111130 + 1.0))) {
{
const Value t275701 = listOf(element(R5_111117, i_111130)); Value a2_111131 = element(t275701, 0.0); Value b_111132 = element(t275701, 1.0); Value r_111133 = element(t275701, 2.0); Value X_111134 = ({ Value t275702 = get(V5_111113, NM(7), SITE(183269)); add(t275702, Value((num(a2_111131) * num(get(V5_111113, NM(4), SITE(183270)))))); }); Value Y_111135 = ({ Value t275704 = ({ Value t275703 = get(V5_111113, NM(8), SITE(183271)); add(t275703, Value((num(b_111132) * num(get(V5_111113, NM(209), SITE(183272)))))); }); add(t275704, Value(((num(r_111133) * s2_111116) * 0.5))); });
(void)({ const Value t275705 = x_111114; ({ const Value t275706[] = {add(X_111134, Value(((num(r_111133) * s2_111116) * 0.62))), Y_111135}; invoke(t275705, NM(193), SITE(183273), t275706, uint32_t(2)); }); });
(void)({ const Value t275707 = x_111114; ({ const Value t275708[] = {X_111134, Y_111135, Value(((num(r_111133) * s2_111116) * 0.62)), Value(((num(r_111133) * s2_111116) * 0.45)), Value(0.0), Value(0.0), G.TAU82_5813}; invoke(t275707, NM(187), SITE(183274), t275708, uint32_t(7)); }); });
}
} }
(void)({ const Value t275709 = x_111114; invoke(t275709, NM(188), SITE(183275), nullptr, uint32_t(0)); });
{ Box* j_111136 = box(Value(0.0));
for (bool t275710 = false;; t275710 = true) { if (t275710) { j_111136 = box(j_111136->v); (j_111136->v = Value((num(j_111136->v) + 1.0)));
 } if (!({ Value t275711 = j_111136->v; less(t275711, Value((truthy(get(self, NM(484), SITE(183276))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t275712 = listOf(f63(T5_111115, Value(0.075), j_111136->v, Value(5.0))); Value u_111137 = element(t275712, 0.0); Value r_111138 = element(t275712, 1.0); double y_111139 = ((num(u_111137) * 1.15) - 0.06); double go4_111140 = ({ double t275714 = (y_111139 + (0.022 * std::sin(num(({ double t275713 = (num(u_111137) * 41.0); add(Value(t275713), j_111136->v); }))))); (t275714 + (0.012 * std::sin((num(u_111137) * 97.0)))); }); double q2_111142 = ((1.7 + (1.1 * num(({ const Value t275715[] = {Value(2.0)}; call(r_111138, undefined, t275715, uint32_t(1)); })))) * s2_111116);
{ double e_111144 = 0.0;
for (; (e_111144 < 7.0); (e_111144 = (e_111144 + 1.0))) {
{
double v0_111145 = (go4_111140 - (e_111144 * 0.032)); double v1_111146 = (v0_111145 - 0.032);
(void)({ const Value t275717 = glue({TX(17310), Value((0.24 * (1.0 - (e_111144 / 7.0)))), TX(22)}); set(x_111114, NM(185), t275717, SITE(183277)); t275717; });
(void)({ const double t275718 = ((q2_111142 * 0.7) * (1.0 - (e_111144 * 0.08))); set(x_111114, NM(189), Value(t275718), SITE(183278)); t275718; });
(void)({ const Value t275719 = x_111114; invoke(t275719, NM(186), SITE(183279), nullptr, uint32_t(0)); });
(void)({ const Value t275720 = x_111114; ({ const Value t275721[] = {f20916(v0_111145, V5_111113, r_111138, j_111136, s2_111116), ({ Value t275722 = get(V5_111113, NM(8), SITE(183280)); add(t275722, Value((v0_111145 * num(get(V5_111113, NM(209), SITE(183281)))))); })}; invoke(t275720, NM(193), SITE(183282), t275721, uint32_t(2)); }); });
(void)({ const Value t275723 = x_111114; ({ const Value t275724[] = {f20916(v1_111146, V5_111113, r_111138, j_111136, s2_111116), ({ Value t275725 = get(V5_111113, NM(8), SITE(183283)); add(t275725, Value((v1_111146 * num(get(V5_111113, NM(209), SITE(183284)))))); })}; invoke(t275723, NM(192), SITE(183285), t275724, uint32_t(2)); }); });
(void)({ const Value t275726 = x_111114; invoke(t275726, NM(190), SITE(183286), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t275727 = TX(17314); set(x_111114, NM(27), t275727, SITE(183287)); t275727; });
(void)({ const Value t275728 = x_111114; invoke(t275728, NM(186), SITE(183288), nullptr, uint32_t(0)); });
(void)({ const Value t275729 = x_111114; ({ const Value t275730[] = {f20916(go4_111140, V5_111113, r_111138, j_111136, s2_111116), ({ Value t275731 = get(V5_111113, NM(8), SITE(183289)); add(t275731, Value((go4_111140 * num(get(V5_111113, NM(209), SITE(183290)))))); }), Value(q2_111142), Value((q2_111142 * 1.5)), Value(0.0), Value(0.0), G.TAU82_5813}; invoke(t275729, NM(187), SITE(183291), t275730, uint32_t(7)); }); });
(void)({ const Value t275732 = x_111114; invoke(t275732, NM(188), SITE(183292), nullptr, uint32_t(0)); });
(void)({ const Value t275733 = TX(17315); set(x_111114, NM(27), t275733, SITE(183293)); t275733; });
(void)({ const Value t275734 = x_111114; invoke(t275734, NM(186), SITE(183294), nullptr, uint32_t(0)); });
(void)({ const Value t275735 = x_111114; ({ const Value t275736[] = {f20916(go4_111140, V5_111113, r_111138, j_111136, s2_111116), add(({ Value t275737 = get(V5_111113, NM(8), SITE(183295)); add(t275737, Value((go4_111140 * num(get(V5_111113, NM(209), SITE(183296)))))); }), Value((q2_111142 * 0.7))), Value((q2_111142 * 0.6)), Value((q2_111142 * 0.5)), Value(0.0), Value(0.0), G.TAU82_5813}; invoke(t275735, NM(187), SITE(183297), t275736, uint32_t(7)); }); });
(void)({ const Value t275738 = x_111114; invoke(t275738, NM(188), SITE(183298), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// paper 173854
Value w20964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_111345 = equal(get(self, NM(81), SITE(183553)), TX(3099)); Value t_111346 = (on13_111345 ? get(self, NM(160), SITE(183554)) : Value(0.0)); Value u_111347 = (!looseEqual(get(self, NM(1353), SITE(183556)), null) ? ({ const Value t276159[] = {get(self, NM(1353), SITE(183555)), Value(0.05), Value(0.95)}; call(G.st2_5818, undefined, t276159, uint32_t(3)); }) : Value(0.0)); Value k_111348 = get(get(self, NM(198), SITE(183557)), NM(87), SITE(183558)); double w_111349 = 0.15; double h4_111350 = 0.196;
(void)({ const Value t276160 = self; ({ const Value t276161[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t276160, NM(4130), SITE(183559), t276161, uint32_t(6)); }); });
Value sheet10_111351 = Value(function(w20965, "sheet10", 4, {Value(w_111349), Value(h4_111350), self}, 2));
(void)({ const Value t276162[] = {Value(0.05), TX(17381), Value(0.0)}; call(sheet10_111351, undefined, t276162, uint32_t(3)); });
(void)({ const Value t276163[] = {Value((-0.035)), TX(17382), Value(0.002), Value(function(w20968, "", 1, {Value(w_111349), Value(h4_111350), u_111347, self}, 2))}; call(sheet10_111351, undefined, t276163, uint32_t(4)); });
double c2_111352 = std::cos((-0.035)); double s2_111353 = std::sin((-0.035)); Value q2_111354 = ({ const Value t276164 = get(self, NM(274), SITE(183560)); truthy(t276164) ? t276164 : listed({Value(0.0), Value(0.0)}); }); Value px3_111355 = add(element(q2_111354, 0.0), Value(0.004)); double py2_111356 = ((num(element(q2_111354, 1.0)) - (h4_111350 / 2.0)) + 0.03); double over23_111357 = (!looseEqual(get(self, NM(1353), SITE(183561)), null) ? 0.003 : 0.014); Value tip2_111358 = listed({Value((((num(px3_111355) * c2_111352) - (py2_111356 * s2_111353)) - 0.012)), Value(((num(px3_111355) * s2_111353) + (py2_111356 * c2_111352))), Value(over23_111357)}); Value end_111359 = listed({add(element(tip2_111358, 0.0), Value(0.055)), add(element(tip2_111358, 1.0), Value(0.03)), Value((0.115 + over23_111357))}); Value up6_111360 = (on13_111345 ? ({ const Value t276165[] = {t_111346, Value(0.15), Value(0.55)}; call(G.st2_5818, undefined, t276165, uint32_t(3)); }) : Value(0.0)); Value A3_111361 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B13_111362 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_111364 = f20970(A3_111361, tip2_111358, up6_111360); Value b_111365 = f20970(B13_111362, end_111359, up6_111360); Value P16_111366 = Value(function(w20972, "P16", 1, {self}, 2)); Value x_111367 = get(self, NM(7), SITE(183562)); const Value t276167 = listOf(({ const Value t276166[] = {a2_111364}; call(P16_111366, undefined, t276166, uint32_t(1)); })); Value x02_111368 = element(t276167, 0.0); Value y02_111369 = element(t276167, 1.0); const Value t276169 = listOf(({ const Value t276168[] = {b_111365}; call(P16_111366, undefined, t276168, uint32_t(1)); })); Value x12_111370 = element(t276169, 0.0); Value y12_111371 = element(t276169, 1.0); const Value t276171 = listOf(({ const Value t276170[] = {listed({element(a2_111364, 0.0), element(a2_111364, 1.0), Value(0.0)})}; call(P16_111366, undefined, t276170, uint32_t(1)); })); Value g0_111372 = element(t276171, 0.0); Value h0_111373 = element(t276171, 1.0); const Value t276175 = listOf(({ const Value t276172[] = {listed({({ Value t276173 = add(element(b_111365, 0.0), Value(0.012)); add(t276173, Value((0.02 * num(up6_111360)))); }), Value(({ Value t276174 = element(b_111365, 1.0); (num(t276174) - (0.02 * num(up6_111360))); })), Value(0.0)})}; call(P16_111366, undefined, t276172, uint32_t(1)); })); Value g1_111374 = element(t276175, 0.0); Value h1_111375 = element(t276175, 1.0);
(void)({ const Value t276176 = TX(109); set(x_111367, NM(184), t276176, SITE(183563)); t276176; });
(void)({ const Value t276177 = TX(17383); set(x_111367, NM(185), t276177, SITE(183564)); t276177; });
(void)({ const double t276178 = (0.009 * num(k_111348)); set(x_111367, NM(189), Value(t276178), SITE(183565)); t276178; });
(void)({ const Value t276179 = x_111367; invoke(t276179, NM(186), SITE(183566), nullptr, uint32_t(0)); });
(void)({ const Value t276180 = x_111367; ({ const Value t276181[] = {add(g0_111372, Value(1.0)), add(h0_111373, Value(1.0))}; invoke(t276180, NM(193), SITE(183567), t276181, uint32_t(2)); }); });
(void)({ const Value t276182 = x_111367; ({ const Value t276183[] = {add(g1_111374, Value(1.0)), add(h1_111375, Value(1.0))}; invoke(t276182, NM(192), SITE(183568), t276183, uint32_t(2)); }); });
(void)({ const Value t276184 = x_111367; invoke(t276184, NM(190), SITE(183569), nullptr, uint32_t(0)); });

(void)({ const Value t276185 = TX(338); set(x_111367, NM(184), t276185, SITE(183570)); t276185; });
(void)f20974(0.0, 0.12, 0.0065, G.INK18_5814, x_111367, k_111348, x02_111368, x12_111370, y02_111369, y12_111371);
(void)f20974(0.02, 0.12, 0.004, TX(3936), x_111367, k_111348, x02_111368, x12_111370, y02_111369, y12_111371);
(void)({ const Value t276186 = TX(109); set(x_111367, NM(184), t276186, SITE(183571)); t276186; });
(void)f20974(0.13, 0.97, 0.0135, G.INK18_5814, x_111367, k_111348, x02_111368, x12_111370, y02_111369, y12_111371);
(void)f20974(0.13, 0.97, 0.0105, TX(17384), x_111367, k_111348, x02_111368, x12_111370, y02_111369, y12_111371);
(void)f20974(0.16, 0.94, 0.003, TX(17385), x_111367, k_111348, x02_111368, x12_111370, y02_111369, y12_111371);
(void)({ const Value t276187 = TX(338); set(x_111367, NM(184), t276187, SITE(183572)); t276187; });
(void)f20974(0.5, 0.54, 0.0125, TX(3936), x_111367, k_111348, x02_111368, x12_111370, y02_111369, y12_111371);
(void)f20974(0.58, 0.92, 0.003, TX(3936), x_111367, k_111348, x02_111368, x12_111370, y02_111369, y12_111371);
return undefined;
}
// live 175148
Value w21137(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112053 = c.fn->held_()[0];  Value p_112054 = c[0]; Value t_112055 = c[1]; 
double x_112056 = 5.8; double tail3_112057 = (x_112056 - (num(({ const Value t277910[] = {get(q2_112053, NM(997), SITE(184610))}; call(G.long3_5899, undefined, t277910, uint32_t(1)); })) / 2.0));
(void)({ const Value t277911[] = {p_112054, get(q2_112053, NM(997), SITE(184611)), Value(x_112056), Value(1.0), made(SHAPE(874), {Value(1.0)})}; call(G.auto_5901, undefined, t277911, uint32_t(5)); });
if ((!truthy(get(({ Value t277912 = G.ART_990; element(t277912, get(get(q2_112053, NM(997), SITE(184612)), NM(148), SITE(184613))); }), NM(404), SITE(184614))) || !equal(get(get(q2_112053, NM(997), SITE(184615)), NM(148), SITE(184616)), Value(35.0)))) {
(void)({ const Value t277913[] = {p_112054, t_112055, Value((tail3_112057 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5904, undefined, t277913, uint32_t(11)); });
}
double a2_112058 = Jmax(0.7, (tail3_112057 - 1.05));
(void)({ const Value t277914[] = {p_112054, t_112055, get(q2_112053, NM(50), SITE(184617)), listed({listed({Value(0.0), Value((a2_112058 - 1.4))}), listed({Value(1.3), Value(a2_112058)}), listed({Value(9.0), Value(a2_112058)})}), made(SHAPE(578), {(less(t_112055, Value(5.4), 0) ? TX(4445) : TX(817))})}; call(G.walk4_5898, undefined, t277914, uint32_t(5)); });
return undefined;
}
// function 175218
Value w21152(const Call& c) { Globals& G = *now_; (void)c;   Box* i_112086 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_112087 = c[0]; 
return ({ const Value t277988[] = {p3_112087, Value((0.16 + (0.022 * num(i_112086->v))))}; call(G.spanner_1817, undefined, t277988, uint32_t(2)); });
}
// back 175308
Value w21171(const Call& c) { Globals& G = *now_; (void)c;   const Value la_112127 = c.fn->held_()[0]; const Value lb_112128 = c.fn->held_()[1];  Value p_112134 = c[0]; Value w2_112135 = c[1]; Value h4_112136 = c[2]; 
return ({ const Value t278064[] = {p_112134, w2_112135, h4_112136, made(SHAPE(2826), {Value((num(w2_112135) * 0.62)), listed({listed({Value(1.0), Value((num(la_112127) * 0.45))}), listed({Value(2.0), add(add(la_112127, Value(3.6)), Value((Jmin(num(lb_112128), 4.0) * 0.5)))})}), listed({add(la_112127, Value(1.05))})})}; call(G.fore_5913, undefined, t278064, uint32_t(4)); });
}
// live 175668
Value w21228(const Call& c) { Globals& G = *now_; (void)c;     Value p_112284 = c[0]; Value t_112285 = c[1]; 
bool kick_112286 = less(t_112285, Value(6.0), 0); double u_112287 = num(({ const Value t278499 = global(NM(14), SITE(184851)); ({ Arr* t278500 = array(2); t278500->push(Value(0.0)); spread(t278500, ({ const Value t278501 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t278502[] = {Value(function(w21229, "", 1, {t_112285}, 2))}; invoke(t278501, NM(16), SITE(184852), t278502, uint32_t(1)); }); })); const Value t278500r = invoke(t278499, NM(256), SITE(184853), t278500->a, uint32_t(t278500->n)); keep(t278500); t278500r; }); }));
(void)({ const Value t278503 = p_112284; ({ const Value t278504[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t278503, NM(346), SITE(184854), t278504, uint32_t(3)); }); });
(void)({ const Value t278505 = p_112284; ({ const Value t278506[] = {Value(3.5), Value(0.0), Value(function(w21230, "", 1, {}, 2))}; invoke(t278505, NM(463), SITE(184855), t278506, uint32_t(3)); }); });
(void)({ const Value t278507 = p_112284; ({ const Value t278508[] = {Value(0.0), Value(((-0.02) * u_112287)), Value(function(w21231, "", 1, {}, 2))}; invoke(t278507, NM(463), SITE(184856), t278508, uint32_t(3)); }); });
if ((less(t_112285, Value(4.7), 1) && less(t_112285, Value(6.4), 0))) {
(void)({ const Value t278509[] = {p_112284, t_112285, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t278510[] = {t_112285, Value(5.6), Value(6.4)}; call(G.st3_5844, undefined, t278510, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5904, undefined, t278509, uint32_t(11)); });
}
(void)({ const Value t278511 = p_112284; ({ const Value t278512[] = {Value(1.5), Value(0.0), Value(function(w21232, "", 1, {}, 2))}; invoke(t278511, NM(463), SITE(184857), t278512, uint32_t(3)); }); });
(void)({ const Value t278513 = p_112284; ({ const Value t278514[] = {Value(0.62), Value(0.0), Value(function(w21233, "", 1, {}, 2))}; invoke(t278513, NM(463), SITE(184858), t278514, uint32_t(3)); }); });
if (kick_112286) {
(void)({ const Value t278515[] = {p_112284, Value(2.72), TX(3046), made(SHAPE(2836), {t_112285, made(SHAPE(2837), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_112287))), Value((0.92 - (0.12 * u_112287))), Value((0.03 * (1.0 - u_112287))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_112287)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_112287)))})})}; call(G.man2_5897, undefined, t278515, uint32_t(4)); });
} else {
(void)({ const Value t278516[] = {p_112284, Value(2.2), TX(3046), made(SHAPE(2836), {t_112285, made(SHAPE(1452), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5897, undefined, t278516, uint32_t(4)); });
}
if (!kick_112286) {
(void)({ const Value t278517 = p_112284; ({ const Value t278518[] = {Value(2.0), Value(0.0), Value(function(w21234, "", 1, {}, 2))}; invoke(t278517, NM(463), SITE(184859), t278518, uint32_t(3)); }); });
}
return undefined;
}
// lamppost 176523
Value w21338(const Call& c) { (void)c;     Value p_112631 = c[0]; Value a2_112632 = c[1]; Value y_112633 = c[2]; Value h4_112634 = c[3]; 
(void)({ const Value t279366 = p_112631; ({ const Value t279367[] = {listed({listed({a2_112632, y_112633}), listed({a2_112632, add(y_112633, h4_112634)}), listed({add(a2_112632, Value(0.5)), add(add(y_112633, h4_112634), Value(0.1))})}), TX(1740), Value(0.06)}; invoke(t279366, NM(290), SITE(185282), t279367, uint32_t(3)); }); });
(void)({ const Value t279368 = p_112631; ({ const Value t279369[] = {add(a2_112632, Value(0.36)), add(add(y_112633, h4_112634), Value(0.02)), Value(0.34), Value(0.1), TX(5681)}; invoke(t279368, NM(165), SITE(185283), t279369, uint32_t(5)); }); });
(void)({ const Value t279370 = p_112631; ({ const Value t279371[] = {add(a2_112632, Value(0.4)), add(y_112633, h4_112634), Value(0.26), Value(0.03), TX(17797), Value(0.0)}; invoke(t279370, NM(165), SITE(185284), t279371, uint32_t(6)); }); });
return undefined;
}
// inside11 176594
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value p_112708 = c[0]; Value q2_112709 = c[1]; Value a2_112710 = c[2]; Value dir_112711 = c[3]; Value seats2_112712 = c[4]; Value t279490 = c[5]; if (t279490.undef()) t279490 = Value(object()); Value o_112713 = t279490; 
(void)({ const Value t279491[] = {p_112708, q2_112709, a2_112710, dir_112711, ({ Obj* t279492 = object(2); t279492->put(NM(650), Value(2.0)); copyInto(t279492, o_112713); Value{t279492}; })}; call(G.auto_5901, undefined, t279491, uint32_t(5)); });
Value P16_112714 = ({ const Value t279493[] = {get(q2_112709, NM(148), SITE(185329))}; call(G.panes2_992, undefined, t279493, uint32_t(1)); });
if (!truthy(P16_112714)) {
return undefined;
}
double x02_112715 = (num(a2_112710) - ((num(dir_112711) * num(({ Value t279496 = get(({ Value t279494 = G.ART_990; element(t279494, get(q2_112709, NM(148), SITE(185330))); }), NM(669), SITE(185331)); add(t279496, get(({ Value t279495 = G.ART_990; element(t279495, get(q2_112709, NM(148), SITE(185332))); }), NM(720), SITE(185333))); }))) / 2.0)); Value x_112716 = get(p_112708, NM(7), SITE(185334));
(void)({ const Value t279497 = x_112716; invoke(t279497, NM(35), SITE(185335), nullptr, uint32_t(0)); });
(void)({ const Value t279498 = x_112716; ({ const Value t279499[] = {Value(x02_112715), Value(0.0)}; invoke(t279498, NM(207), SITE(185336), t279499, uint32_t(2)); }); });
(void)({ const Value t279500 = x_112716; ({ const Value t279501[] = {Value((num(dir_112711) * 0.01)), Value(0.01)}; invoke(t279500, NM(182), SITE(185337), t279501, uint32_t(2)); }); });
(void)({ const Value t279502 = x_112716; ({ const Value t279503[] = {get(P16_112714, NM(279), SITE(185338))}; invoke(t279502, NM(322), SITE(185339), t279503, uint32_t(1)); }); });
(void)({ const Value t279504 = x_112716; ({ const Value t279505[] = {Value((num(dir_112711) * 100.0)), Value(100.0)}; invoke(t279504, NM(182), SITE(185340), t279505, uint32_t(2)); }); });
(void)({ const Value t279506 = p_112708; ({ const Value t279507[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_112713, NM(922), SITE(185341))) ? TX(17812) : TX(17813)), Value(0.0)}; invoke(t279506, NM(165), SITE(185342), t279507, uint32_t(6)); }); });
for (Walk t279508(seats2_112712); t279508.next();) { const Value t279509 = listOf(t279508.now()); Value s2_112717 = element(t279509, 0.0); Value who3_112718 = element(t279509, 1.0); Value m3_112719 = element(t279509, 2.0);
(void)({ const Value t279510[] = {p_112708, Value((num(dir_112711) * num(s2_112717))), who3_112718, ({ Obj* t279511 = object(6); copyInto(t279511, ({ const Value t279512[] = {who3_112718}; call(G.LOOK7_5949, undefined, t279512, uint32_t(1)); })); t279511->put(NM(152), dir_112711); t279511->put(NM(346), Value(0.0)); t279511->put(NM(151), TX(1214)); copyInto(t279511, m3_112719); t279511->put(NM(87), Value(0.86)); Value{t279511}; }), ({ const Value t279516 = ({ Value t279514; t279514 = ({ const Value t279515 = m3_112719; if (t279515.none()) goto L279513; get(t279515, NM(8), SITE(185343)); }); L279513: t279514; }); !t279516.none() ? t279516 : Value(0.13); })}; call(G.man2_5897, undefined, t279510, uint32_t(5)); });
}
if (!truthy(get(o_112713, NM(922), SITE(185344)))) {
(void)({ const Value t279517 = p_112708; ({ const Value t279518[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17814), Value(0.0)}; invoke(t279517, NM(165), SITE(185345), t279518, uint32_t(6)); }); });
}
(void)({ const Value t279519 = x_112716; invoke(t279519, NM(40), SITE(185346), nullptr, uint32_t(0)); });
return undefined;
}
// FENCE2 176767
Value w21382(const Call& c) { (void)c;     Value o_112796 = c[0]; 
return made(SHAPE(2853), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t279756 = get(o_112796, NM(1184), SITE(185481)); truthy(t279756) ? t279756 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_112796, NM(293), SITE(185482)), ({ const Value t279757 = get(o_112796, NM(2196), SITE(185483)); truthy(t279757) ? t279757 : listed({listed({Value(0.8), TX(4808), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4807), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w21383, "back", 3, {o_112796}, 2)), Value(function(w21384, "live", 3, {o_112796}, 2))});
}
// wetpits 177259
Value w21468(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(7133), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1861), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21469, "back", 3, {}, 2)), Value(function(w21470, "live", 3, {}, 2)), Value(function(w21471, "over", 1, {}, 2))});
}
// at15 177619
Value f21529(Value i_113142, Value back5_113138) { Globals& G = *now_; 
return ({ const Value t280958[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_113138, SITE(185989)), Value(1.0), 1) ? (num(i_113142) / (num(lengthOf(back5_113138, SITE(185988))) - 1.0)) : 0.5))}; call(G.mix39_5944, undefined, t280958, uint32_t(3)); });
}
// gate94 178169
Value w21636(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113489 = c[0]; 
return ({ const Value t281748[] = {Value(2.0), Value(0.0), Value(function(w21637, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4674), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17931), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21639, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281748, uint32_t(4)); });
}
// function 178504
Value w21706(const Call& c) { Globals& G = *now_; (void)c;     Value p_113704 = c[0]; Value w_113705 = c[1]; Value h4_113706 = c[2]; 
(void)({ const Value t282261[] = {p_113704, Value((-0.1)), add(w_113705, Value(0.2)), add(h4_113706, Value(0.2)), TX(17123), Value(0.17)}; call(G.planks3_5918, undefined, t282261, uint32_t(6)); });
(void)({ const Value t282262 = p_113704; ({ const Value t282263[] = {Value((-0.1)), Value((num(h4_113706) * 0.94)), add(w_113705, Value(0.2)), Value(0.2), TX(17512), G.INK22_5942}; invoke(t282262, NM(165), SITE(186606), t282263, uint32_t(6)); }); });
return undefined;
}
// function 178977
Value w21784(const Call& c) { Globals& G = *now_; (void)c;     Value __113903 = c[0]; Value n3_113904 = c[1]; 
return glue({({ const Value t282954[] = {Value(({ Value t282956 = ({ const Value t282955[] = {n3_113904}; call(G.num4_6015, undefined, t282955, uint32_t(1)); }); (num(t282956) * num(element(get(get(G.U_21, NM(730), SITE(187275)), NM(444), SITE(187276)), 0.0))); }))}; call(G.near12_6014, undefined, t282954, uint32_t(1)); }), TX(18336)});
}
// function 179290
Value w21831(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_113971 = c[0]; 
return Value(({ Value t283385 = get(x_113971, NM(50), SITE(187721)); equal(t283385, get(self, NM(81), SITE(187722))); }));
}
// function 179426
Value w21844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113999 = c[0]; 
double i_114000 = num(get(get(c2_113999, NM(86), SITE(187942)), NM(148), SITE(187943))); Value d_114001 = get(c2_113999, NM(86), SITE(187944));
(void)f5115(c2_113999, Value(i_114000), made(SHAPE(2954), {get(G.C_30, NM(39), SITE(187945)), (truthy(get(d_114001, NM(1545), SITE(187948))) ? ({ const Value t283546[] = {Value(i_114000), Value(num(get(d_114001, NM(1545), SITE(187946)))), null}; call(G.other_947, undefined, t283546, uint32_t(3)); }) : ({ const Value t283547[] = {Value(i_114000), ({ const Value t283548[] = {({ const Value t283549 = get(d_114001, NM(1163), SITE(187947)); truthy(t283549) ? t283549 : TX(10); })}; call(G.coatIn_6012, undefined, t283548, uint32_t(1)); })}; call(G.paintOf_938, undefined, t283547, uint32_t(2)); }))}));
return undefined;
}
// function 179446
Value w21859(const Call& c) { (void)c;     Value q2_114036 = c[0]; 
return element(q2_114036, 1.0);
}
// function 179570
Value w21918(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114159 = c[0]; 
return ({ const Value t284095 = self; ({ const Value t284096[] = {c2_114159}; invoke(t284095, NM(1420), SITE(188486), t284096, uint32_t(1)); }); });
}
// known 179589
Value w21924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(78), SITE(188532)), NM(1995), SITE(188533)), NM(1490), SITE(188534)), Value(0.0), 1));
}
// function 180481
Value w22059(const Call& c) { Globals& G = *now_; (void)c;     Value e_114433 = c[0]; 
if ((({ Value t285104 = ({ const Value t285103 = global(NM(580), SITE(189444)); invoke(t285103, NM(581), SITE(189445), nullptr, uint32_t(0)); }); (num(t285104) - num(G.swallow_6102)); }) < 900.0)) {
{
(void)(G.swallow_6102 = Value((-9000000000.0)));
(void)({ const Value t285105 = e_114433; invoke(t285105, NM(3683), SITE(189446), nullptr, uint32_t(0)); });
(void)({ const Value t285106 = e_114433; invoke(t285106, NM(2426), SITE(189447), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lampDown 181009
Value w22121(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6182, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t285499 = 1.0; set(G.lamps2_6181, NM(460), Value(t285499), SITE(189839)); t285499; });
}
return undefined;
}
// lampUp 181012
Value w22122(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t285500 = 0.0; set(G.lamps2_6181, NM(460), Value(t285500), SITE(189840)); t285500; });
return undefined;
}
// sound 181864
Value w22348(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286642 = ({ const bool t286637 = (equal(get(G.S36_6058, NM(2401), SITE(190831)), Value(0.9)) && !truthy(get(G.S36_6058, NM(2407), SITE(190832)))); !t286637 ? Value(t286637) : ({ const Value t286635 = ({ const Value t286633 = global(NM(51), SITE(190833)); ({ const Value t286634[] = {G.TALKS_6057}; invoke(t286633, NM(474), SITE(190834), t286634, uint32_t(1)); }); }); ({ const Value t286636[] = {Value(function(w22349, "", 1, {}, 2))}; invoke(t286635, NM(336), SITE(190835), t286636, uint32_t(1)); }); }); }); !truthy(t286642) ? t286642 : ({ const Value t286640 = ({ const Value t286638 = global(NM(51), SITE(190836)); ({ const Value t286639[] = {G.MIX3_6054}; invoke(t286638, NM(474), SITE(190837), t286639, uint32_t(1)); }); }); ({ const Value t286641[] = {Value(function(w22350, "", 1, {}, 2))}; invoke(t286640, NM(336), SITE(190838), t286641, uint32_t(1)); }); }); });
}
// function 182065
Value w22378(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114812 = c.fn->held_()[0];  Value t_114828 = c[0]; 
if (truthy(({ const Value t286970 = G.drivers_4799; ({ const Value t286971[] = {t_114828}; invoke(t286970, NM(4189), SITE(191105), t286971, uint32_t(1)); }); }))) {
(void)({ const Value t286972 = global(NM(2653), SITE(191106)); invoke(t286972, NM(4167), SITE(191107), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t286973 = TX(19195); set(b_114812, NM(93), t286973, SITE(191108)); t286973; });
}
return undefined;
}
// damage 182394
Value w22410(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t287039 = G.DAMAGE_4426; element(t287039, get(get(G.S36_6058, NM(2398), SITE(191181)), NM(1919), SITE(191182))); });
}
// function 182558
Value w22467(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6241, undefined, nullptr, uint32_t(0));
}
// higher 182835
Value w22515(const Call& c) { Globals& G = *now_; (void)c;     Value t_114936 = c[0]; Value am_114937 = c[1]; 
return (less(get(t_114936, NM(38), SITE(191465)), Value(0.0), 0) ? TX(55) : (truthy(am_114937) ? TX(16143) : (equal(get(t_114936, NM(38), SITE(191464)), Value(0.0)) ? TX(19242) : (truthy(call(G.pro_6136, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6139, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t287401 = G.footOnly_6137; !truthy(t287401) ? t287401 : Value(less(get(G.S36_6058, NM(2001), SITE(191463)), Value(0.5), 1)); })) ? TX(19243) : TX(60)) : TX(59)) : TX(19135)))));
}
// function 183231
Value w22524(const Call& c) { Globals& G = *now_; (void)c;     Value e_114951 = c[0]; 
Value l_114952 = ({ const Value t287447 = get(e_114951, NM(454), SITE(191535)); truthy(t287447) ? t287447 : Value(0.0); }); Value k_114953 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_114952);
(void)({ const Value t287448[] = {get(G.WARM_37, NM(2027), SITE(191537))}; call(global(NM(1253), SITE(191536)), undefined, t287448, uint32_t(1)); });
if (less(k_114953, get(G.WARM_37, NM(87), SITE(191538)), 2)) {
(void)({ const Value t287449 = k_114953; set(G.WARM_37, NM(87), t287449, SITE(191539)); t287449; });
} else {
(void)({ Value t287452 = G.WARM_37; ({ const Value t287451 = ({ const Value t287450[] = {Value(function(w22525, "", 0, {k_114953}, 2)), Value(60000.0)}; call(global(NM(583), SITE(191540)), undefined, t287450, uint32_t(2)); }); set(t287452, NM(2027), t287451, SITE(191541)); t287451; }); });
}
return undefined;
}
// function 183492
Value w22534(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114967 = c.fn->held_()[0];   
(void)f6427(get(get(b_114967, NM(86), SITE(191624)), NM(120), SITE(191625)), undefined);
(void)call(G.begin3_7623, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f28, "peoples.js:70 wear2"},
{(const void*)w130, "mould.js:37 arc"},
{(const void*)w136, "mould.js:43 function"},
{(const void*)w159, "germanykit.js:26 tube"},
{(const void*)f179, "form.js:11 line"},
{(const void*)w249, "germanystation.js:124 function"},
{(const void*)w454, "road.js:199 function"},
{(const void*)w495, "loads.js:39 uv"},
{(const void*)f597, "carart.js:1241 spokes"},
{(const void*)f651, "carart.js:1390 f3"},
{(const void*)f691, "roadfine.js:12 houses"},
{(const void*)w721, "roadcars.js:119 function"},
{(const void*)w733, "roaddrivers.js:69 function"},
{(const void*)w745, "roadsolid.js:22 function"},
{(const void*)f750, "massif.js:7 r"},
{(const void*)f759, "massif.js:33 at15"},
{(const void*)f766, "figure.js:147 foot8"},
{(const void*)w883, "figure.js:215 crate"},
{(const void*)f907, "fauna.js:181 toe"}, {(const void*)w907, "fauna.js:181 toe"},
{(const void*)f1045, "stationkinds.js:142 E2"},
{(const void*)w1065, "roadstop.js:29 function"},
{(const void*)w1076, "roadstop.js:37 function"},
{(const void*)w1086, "roadstop.js:53 function"},
{(const void*)w1114, "restplace.js:41 function"},
{(const void*)f1148, "restplace.js:83 shade2"},
{(const void*)w1207, "stationlocal.js:81 function"},
{(const void*)w1462, "stationwild.js:56 function"},
{(const void*)w1553, "stationrest.js:63 function"},
{(const void*)f1743, "stationway.js:58 deepOurs"},
{(const void*)w1745, "stationway.js:58 function"},
{(const void*)w2016, "roadpaint.js:86 function"},
{(const void*)f2072, "lightview.js:17 beams"},
{(const void*)f2081, "roadview.js:169 lightning"},
{(const void*)w2187, "roadview.js:491 function"},
{(const void*)f2198, "roadview.js:507 put7"},
{(const void*)f2319, "roadview.js:738 pump"},
{(const void*)f2372, "roadview.js:199 onGround"}, {(const void*)w2372, "roadview.js:199 onGround"},
{(const void*)w2601, "nevadaview.js:322 Y"},
{(const void*)w2686, "nevadaland.js:176 function"},
{(const void*)f2807, "africaview.js:134 G17"},
{(const void*)w2845, "africamarket.js:68 function"},
{(const void*)f3035, "asiabazaar.js:43 shophouse"},
{(const void*)f3236, "mooncity.js:95 cells3"}, {(const void*)w3236, "mooncity.js:95 cells3"},
{(const void*)w3246, "mooncity.js:106 function"},
{(const void*)w3248, "mooncity.js:107 function"},
{(const void*)w3388, "moonsky.js:16 function"},
{(const void*)w3481, "dreamview.js:38 function"},
{(const void*)w3511, "dreamview.js:170 function"},
{(const void*)f3655, "japantokyo.js:191 rails2"},
{(const void*)w3670, "japantokyo.js:216 function"},
{(const void*)f3731, "japansights.js:51 pagodas"}, {(const void*)w3731, "japansights.js:51 pagodas"},
{(const void*)f3807, "coarse.js:27 slopes"},
{(const void*)w3861, "gorge.js:56 function"},
{(const void*)w3938, "earth.js:65 function"},
{(const void*)f4032, "roofs.js:147 at15"},
{(const void*)f4112, "fans.js:29 fan2"},
{(const void*)w4166, "sites.js:335 function"},
{(const void*)w4291, "form3.js:89 function"},
{(const void*)f4414, "houses.js:13 of3"},
{(const void*)w4416, "houses.js:16 function"},
{(const void*)w4445, "houses.js:43 body"},
{(const void*)f4502, "cast.js:52 box10"},
{(const void*)f4557, "meet.js:97 roam2"}, {(const void*)w4557, "meet.js:97 roam2"},
{(const void*)w4568, "meet.js:111 function"},
{(const void*)w4642, "wetland.js:24 function"},
{(const void*)f4828, "solid.js:83 on13"},
{(const void*)w4857, "solid.js:115 function"},
{(const void*)w4976, "out.js:82 function"},
{(const void*)f4986, "rows.js:8 even"},
{(const void*)w5092, "crash.js:144 function"},
{(const void*)f5155, "echo.js:9 echo"},
{(const void*)w5171, "builder.js:28 function"},
{(const void*)f5200, "builder.js:116 plan9"},
{(const void*)w5303, "story.js:573 function"},
{(const void*)w5353, "career.js:283 function"},
{(const void*)w5382, "career.js:369 function"},
{(const void*)w5422, "career.js:506 function"},
{(const void*)w5502, "career.js:843 function"},
{(const void*)w5637, "shoprudy.js:39 function"},
{(const void*)w5641, "shoprudy.js:40 function"},
{(const void*)f5655, "shoprudy.js:56 planks"}, {(const void*)w5655, "shoprudy.js:56 planks"},
{(const void*)w5777, "shopollie.js:132 function"},
{(const void*)w5786, "shopollie.js:144 function"},
{(const void*)w5801, "shopdrive.js:33 function"},
{(const void*)w6009, "shopshed.js:226 fx"},
{(const void*)w6072, "shopshed.js:280 function"},
{(const void*)w6077, "shopshed.js:287 function"},
{(const void*)w6084, "shopshed.js:296 function"},
{(const void*)w6138, "shopacts.js:39 function"},
{(const void*)w6165, "shopacts.js:76 function"},
{(const void*)w6185, "shopacts.js:103 at"},
{(const void*)f6224, "shoplife.js:71 visit2"},
{(const void*)w6226, "shoplife.js:73 function"},
{(const void*)w6264, "shopdeal.js:91 function"},
{(const void*)w6319, "shopbig.js:54 function"},
{(const void*)w6348, "storynear.js:73 function"},
{(const void*)f6383, "main.js:94 sets"}, {(const void*)w6383, "main.js:94 sets"},
{(const void*)f6387, "main.js:98 endTrial"},
{(const void*)w6424, "main.js:503 function"},
{(const void*)w6465, "game:2 __export"},
{(const void*)w6612, "draw.js:248 function"},
{(const void*)w6736, "dials2.js:138 back"},
{(const void*)w6777, "dials2.js:245 back"},
{(const void*)w6795, "dials2.js:294 back"},
{(const void*)w7005, "dials.js:276 X"},
{(const void*)w7098, "dials.js:422 function"},
{(const void*)w7145, "dials.js:502 cog"},
{(const void*)f7177, "dials.js:600 fits3"},
{(const void*)w7488, "tunnelwall.js:15 kitOf2"},
{(const void*)w7504, "townfolk.js:30 function"},
{(const void*)w7594, "water.js:57 function"},
{(const void*)w7646, "germanyview.js:87 ground2"},
{(const void*)w7684, "germanchurches.js:29 draw"},
{(const void*)w7695, "germanchurches.js:62 function"},
{(const void*)w7697, "germanchurches.js:62 function"},
{(const void*)w7720, "germanydom.js:43 function"},
{(const void*)w7961, "alpsview.js:152 dogsled"},
{(const void*)w7985, "germanysights.js:6 cooling"},
{(const void*)w8111, "germanyland.js:57 function"},
{(const void*)w8113, "germanyland.js:59 function"},
{(const void*)w8343, "carlines.js:69 lineTo"},
{(const void*)w8451, "carart.js:1336 vivid"},
{(const void*)w8470, "carart.js:1348 racer"},
{(const void*)w8584, "roadfast.js:71 function"},
{(const void*)w8657, "roadroom.js:10 sway"},
{(const void*)w8792, "traffic.js:80 aside"},
{(const void*)w8897, "figure.js:70 laugh"},
{(const void*)w8943, "figure.js:116 shiver"},
{(const void*)w8962, "figure.js:136 torque"},
{(const void*)w9023, "roadbeasts.js:61 own3"},
{(const void*)w9041, "roadside.js:46 cell"},
{(const void*)w9060, "roadside.js:78 function"},
{(const void*)w9091, "roadyard.js:58 constructor"},
{(const void*)w9184, "roadstop.js:11 hx3"},
{(const void*)w9277, "stationlocal.js:24 busker"},
{(const void*)g9285, "stationlocal.js:30 function"}, {(const void*)w9285, "stationlocal.js:30 function"},
{(const void*)w9301, "stationwild.js:7 ride3"},
{(const void*)g9358, "stationplays.js:96 function"}, {(const void*)w9358, "stationplays.js:96 function"},
{(const void*)w9362, "stationplays.js:98 function"},
{(const void*)g9447, "stationlife.js:59 fly"}, {(const void*)w9447, "stationlife.js:59 fly"},
{(const void*)w9454, "stationlife.js:72 me"},
{(const void*)w9481, "stationlife.js:106 z"},
{(const void*)w9496, "stationlife.js:114 follow"},
{(const void*)w9544, "stationlife.js:178 function"},
{(const void*)f9561, "stationlife.js:201 hit3"},
{(const void*)w9786, "shopthings.js:1 radio"},
{(const void*)w9803, "roadage.js:47 sanded"},
{(const void*)w10022, "weather.js:81 function"},
{(const void*)w10084, "wild.js:54 broken"},
{(const void*)w10085, "wild.js:55 hat"},
{(const void*)w10090, "wild.js:65 paper"},
{(const void*)w10129, "wild.js:130 wiper"},
{(const void*)w10286, "shopthings.js:115 extinguisher"},
{(const void*)w10343, "shopwrecks.js:77 aero"},
{(const void*)w10422, "light.js:10 function"},
{(const void*)w10460, "light.js:196 halfOf2"},
{(const void*)w10496, "roadview.js:114 stage"},
{(const void*)w10531, "roadview.js:157 function"},
{(const void*)f10552, "alpssights.js:10 at15"},
{(const void*)w10589, "alpssights.js:69 newhut"},
{(const void*)w10635, "alpsvillage.js:19 lift"},
{(const void*)w10677, "alpsland.js:18 vineyards"},
{(const void*)w10747, "alpsregions.js:53 function"},
{(const void*)w10827, "alps.js:81 roof"},
{(const void*)w10949, "nevadaview.js:269 function"},
{(const void*)f10994, "nevadaview.js:345 mat5"},
{(const void*)w11013, "nevadaland.js:18 highland"},
{(const void*)w11042, "nevadaland.js:101 hue2"},
{(const void*)w11053, "nevadaland.js:125 function"},
{(const void*)w11071, "nevadaland.js:182 function"},
{(const void*)w11103, "nevadacanyon.js:14 rim"},
{(const void*)w11297, "nevadalittles.js:26 car"},
{(const void*)w11521, "africaplants.js:16 thorn"},
{(const void*)w11533, "africaplants.js:23 mopane"},
{(const void*)w11580, "africahouses.js:40 panes3"},
{(const void*)w11600, "africalittles.js:33 elephants"},
{(const void*)w11642, "africalittles.js:56 sheepflock"},
{(const void*)w11648, "africalittles.js:63 busstop"},
{(const void*)w11662, "africalittles.js:74 craft"},
{(const void*)w11670, "africalittles.js:80 brassband"},
{(const void*)w11690, "africaview.js:6 lampOn2"},
{(const void*)w11697, "africaview.js:12 rocks2"},
{(const void*)w11757, "africaview.js:66 function"},
{(const void*)w11776, "africaview.js:149 look2"},
{(const void*)f11791, "stalls.js:9 X"},
{(const void*)w11814, "stalls.js:23 function"},
{(const void*)w12088, "asiaplaces.js:18 oilpalm"},
{(const void*)w12115, "asiaplaces.js:168 function"},
{(const void*)f12141, "asiaplaces.js:197 r"},
{(const void*)f12160, "asiaplaces.js:214 g"},
{(const void*)w12169, "asiaplaces.js:227 sulphur"},
{(const void*)w12218, "africaplaces.js:120 capefarm"},
{(const void*)w12231, "africaplaces.js:134 function"},
{(const void*)w12331, "africa.js:16 dunes"},
{(const void*)w12351, "africa.js:62 dry"},
{(const void*)w12361, "africa.js:97 species"},
{(const void*)w12428, "asiabazaar.js:52 function"},
{(const void*)w12469, "asia.js:17 softly"},
{(const void*)w12591, "floridaview.js:185 chickees"},
{(const void*)w12632, "floridaview.js:234 beachcart"},
{(const void*)w12649, "floridaview.js:251 bridgefishers"},
{(const void*)w12749, "floridaplaces.js:158 function"},
{(const void*)w12765, "floridaplaces.js:172 towngate"},
{(const void*)w12796, "floridaplaces.js:206 function"},
{(const void*)w12806, "floridaplaces.js:209 function"},
{(const void*)w12899, "floridacity.js:25 small7"},
{(const void*)w12918, "floridacity.js:57 ok"},
{(const void*)w13018, "moonplace.js:31 airAt"},
{(const void*)w13068, "moonstamp.js:70 low"},
{(const void*)w13128, "moontown.js:67 shed"},
{(const void*)w13212, "mooncity.js:90 PLAY"},
{(const void*)w13280, "moonlockview.js:30 cabin"},
{(const void*)w13491, "japankit.js:44 windows2"},
{(const void*)w13529, "japankit.js:101 higan"},
{(const void*)w13539, "japankit.js:116 grow2"},
{(const void*)w13620, "japansights.js:9 park3"},
{(const void*)w13693, "japanplaces.js:76 stagehall"},
{(const void*)w13807, "japanlittles.js:107 jogger"},
{(const void*)w13836, "japanlittles.js:136 bearsign"},
{(const void*)w13853, "japanlittles.js:152 function"},
{(const void*)w14036, "earth.js:37 fanned"},
{(const void*)w14059, "roofs.js:36 flying"},
{(const void*)w14069, "roofs.js:47 function"},
{(const void*)f14139, "rails.js:34 D10"},
{(const void*)w14181, "sites.js:15 function"},
{(const void*)w14312, "sites.js:206 up"},
{(const void*)w14340, "sites.js:277 up"},
{(const void*)w14381, "backs.js:7 florida"},
{(const void*)w14398, "close.js:17 function"},
{(const void*)f14472, "moon.js:69 V5"},
{(const void*)w14605, "moon.js:158 function"},
{(const void*)f14684, "moon.js:235 plate6"},
{(const void*)w14732, "form3.js:106 function"},
{(const void*)w14830, "skyline.js:5 asia"},
{(const void*)w14879, "scene.js:62 lowAt"},
{(const void*)w14953, "scene.js:185 function"},
{(const void*)w14960, "scene.js:192 function"},
{(const void*)w14966, "scene.js:193 flat"},
{(const void*)w15052, "scene.js:275 signal"},
{(const void*)w15268, "solid.js:4 hex6"},
{(const void*)w15285, "traffic.js:13 pan2"},
{(const void*)w15347, "traffic.js:148 one6"},
{(const void*)w15436, "traffic.js:311 back"},
{(const void*)w15444, "traffic.js:324 nose"},
{(const void*)w15460, "traffic.js:361 first"},
{(const void*)w15535, "traffic.js:495 back"},
{(const void*)w15555, "traffic.js:530 tyre"},
{(const void*)w15724, "eight.js:585 rear"},
{(const void*)w15836, "young.js:661 front"},
{(const void*)w15842, "young.js:713 bonnet"},
{(const void*)w16006, "cars3.js:7 wood2"},
{(const void*)w16044, "cars3.js:300 front"},
{(const void*)w16069, "cars2.js:85 rear"},
{(const void*)w16103, "cars2.js:427 bonnet"},
{(const void*)w16166, "hoods.js:54 draw"},
{(const void*)w16226, "out.js:15 tri"},
{(const void*)w16296, "maker.js:25 car3"},
{(const void*)w16308, "mirror.js:7 warm13"},
{(const void*)w16391, "moonview.js:53 light"},
{(const void*)f16490, "others.js:61 P16"}, {(const void*)w16490, "others.js:61 P16"},
{(const void*)f16628, "view.js:163 front6"},
{(const void*)w16712, "street.js:11 door"},
{(const void*)w16731, "eight.js:57 door"},
{(const void*)w16795, "cab.js:25 place"},
{(const void*)w16809, "cab.js:42 constructor"},
{(const void*)w17024, "scene.js:611 function"},
{(const void*)w17042, "scene.js:637 function"},
{(const void*)w17051, "scene.js:677 function"},
{(const void*)w17182, "strip.js:98 function"},
{(const void*)w17197, "order.js:4 function"},
{(const void*)f17248, "garage.js:35 tidy"},
{(const void*)w17268, "garage.js:63 function"},
{(const void*)w17272, "garage.js:66 function"},
{(const void*)w17334, "crowd.js:153 walking"},
{(const void*)w17365, "crowd.js:240 function"},
{(const void*)w17467, "surroundlife.js:65 function"},
{(const void*)w17486, "surroundlife.js:85 function"},
{(const void*)w17679, "surround.js:77 function"},
{(const void*)w17728, "surround.js:129 function"},
{(const void*)w17823, "surround.js:235 function"},
{(const void*)w17843, "surround.js:262 function"},
{(const void*)w17891, "station.js:86 where"},
{(const void*)w17906, "station.js:126 function"},
{(const void*)w17912, "station.js:127 function"},
{(const void*)w17926, "station.js:148 hush"},
{(const void*)w17932, "station.js:155 function"},
{(const void*)w18004, "announcer.js:24 function"},
{(const void*)w18017, "announcer.js:39 function"},
{(const void*)w18195, "venue.js:34 id"},
{(const void*)w18202, "venue.js:43 function"},
{(const void*)f18244, "venue.js:108 day17"},
{(const void*)w18388, "tour.js:67 function"},
{(const void*)w18393, "tour.js:76 resting"},
{(const void*)f18445, "tour.js:204 wide_"},
{(const void*)w18845, "story.js:411 lines"},
{(const void*)w18860, "story.js:432 none"},
{(const void*)w18867, "story.js:440 tease"},
{(const void*)w18890, "story.js:497 function"},
{(const void*)w18896, "story.js:507 function"},
{(const void*)w18897, "story.js:508 function"},
{(const void*)w19013, "career.js:274 nameOf"},
{(const void*)w19195, "career.js:556 function"},
{(const void*)w19213, "career.js:571 dyno"},
{(const void*)w19242, "career.js:602 function"},
{(const void*)w19272, "career.js:638 price"},
{(const void*)w19303, "career.js:702 isThere"},
{(const void*)w19407, "career.js:1007 function"},
{(const void*)w19505, "careerrun.js:6 function"},
{(const void*)w19536, "careerrun.js:62 function"},
{(const void*)w19549, "careerrun.js:90 function"},
{(const void*)w19553, "careerrun.js:103 won"},
{(const void*)w19627, "shopcar.js:6 set"},
{(const void*)w19653, "shopmarta.js:34 function"},
{(const void*)w19682, "shopway.js:15 tugs"},
{(const void*)w19724, "shopollie.js:1 still"},
{(const void*)w19850, "shopollie.js:178 at"},
{(const void*)w19991, "shophome.js:26 boiler"},
{(const void*)w20129, "shopshed.js:41 still"},
{(const void*)w20498, "shop.js:27 act"},
{(const void*)w20633, "shopview.js:44 function"},
{(const void*)w20652, "shopdeal.js:38 function"},
{(const void*)w20693, "shopdeal.js:106 function"},
{(const void*)w20729, "shopfilm.js:26 begin"},
{(const void*)w20744, "shopfilm.js:41 function"},
{(const void*)w20745, "shopfilm.js:43 car"},
{(const void*)w20914, "firstevening.js:137 glass"},
{(const void*)w20964, "firstevening.js:185 paper"},
{(const void*)w21137, "weekcard.js:91 live"},
{(const void*)w21152, "weekcard.js:101 function"},
{(const void*)w21171, "weekcard.js:113 back"},
{(const void*)w21228, "weekcard.js:150 live"},
{(const void*)w21338, "storyart.js:33 lamppost"},
{(const void*)w21353, "storyart.js:45 inside11"},
{(const void*)w21382, "storyart.js:74 FENCE2"},
{(const void*)w21468, "storyart.js:121 wetpits"},
{(const void*)f21529, "storyart.js:145 at15"},
{(const void*)w21636, "storyart.js:202 gate94"},
{(const void*)w21706, "storyart.js:227 function"},
{(const void*)w21784, "careerview.js:12 function"},
{(const void*)w21831, "careerview.js:112 function"},
{(const void*)w21844, "careerview.js:136 function"},
{(const void*)w21859, "careerview.js:146 function"},
{(const void*)w21918, "careerview.js:203 function"},
{(const void*)w21924, "careerview.js:214 known"},
{(const void*)w22059, "main.js:177 function"},
{(const void*)w22121, "main.js:273 lampDown"},
{(const void*)w22122, "main.js:273 lampUp"},
{(const void*)w22348, "main.js:452 sound"},
{(const void*)w22378, "main.js:482 function"},
{(const void*)w22410, "main.js:524 damage"},
{(const void*)w22467, "main.js:552 function"},
{(const void*)w22515, "main.js:597 higher"},
{(const void*)w22524, "main.js:684 function"},
{(const void*)w22534, "main.js:726 function"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
