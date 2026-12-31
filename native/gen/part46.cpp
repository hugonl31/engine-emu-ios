#include "game.hpp"
// speak 262
Value f2(Value spot6_7634, Value el2_7635) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7634; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7634; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7636 = (truthy(spot6_7634) ? glue({get(spot6_7634, NM(7), SITE(11)), TX(1), get(spot6_7634, NM(4), SITE(12)), TX(1), get(spot6_7634, NM(8), SITE(13)), TX(1), get(spot6_7634, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7636, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7636);
Value B13_7637 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7638 = ({ const Value t25 = spot6_7634; !truthy(t25) ? t25 : ({ const Value t24 = el2_7635; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7639 = (truthy(spot6_7634) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7638, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7634, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7634, NM(4), SITE(23)))); })), get(spot6_7634, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7638, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7634, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7634, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7634, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7639, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7639);
(void)({ const Value t35 = get(B13_7637, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7634))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7634)) {
(void)({ const Value t39 = ({ const Value t37 = k_7639; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B13_7637}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// free4 8973
bool f11(Value a2_7721, Value b_7722, bool all6_7723, Value items_7713) { 
return !truthy(({ const Value t157 = items_7713; ({ const Value t158[] = {Value(function(w12, "", 1, {Value(all6_7723), b_7722, a2_7721}, 2))}; invoke(t157, NM(56), SITE(99), t158, uint32_t(1)); }); }));
}
// X 11165
Value f141(Value a2_8624, Value x_8612, Box* ox_8622, double m3_8610, Value dir_8611) { 
return add(x_8612, Value(((num(add(a2_8624, ox_8622->v)) * m3_8610) * num(dir_8611))));
}
Value w141(const Call& c) { (void)c; const Value x_8612 = c.fn->held_()[0]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_8610 = num(c.fn->held_()[2]); const Value dir_8611 = c.fn->held_()[3]; return Value(f141(c[0], x_8612, ox_8622, m3_8610, dir_8611)); }
// lines 11202
Value w148(const Call& c) { (void)c;   const Value ink2_8614 = c.fn->held_()[0]; const double w0_8618 = num(c.fn->held_()[1]); const Value c2_8605 = c.fn->held_()[2]; const Value X_8616 = c.fn->held_()[3]; const Value Y_8617 = c.fn->held_()[4]; const Value col_8621 = c.fn->held_()[5]; const Value x_8612 = c.fn->held_()[6]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_8610 = num(c.fn->held_()[8]); const Value dir_8611 = c.fn->held_()[9]; const double y_8613 = num(c.fn->held_()[10]); const Value mat5_8615 = c.fn->held_()[11];  Value l_8640 = c[0]; Value t1379 = c[1]; if (t1379.undef()) t1379 = ink2_8614; Value q2_8641 = t1379; Value t1380 = c[2]; if (t1380.undef()) t1380 = Value(w0_8618); Value w_8642 = t1380; 
(void)({ const Value t1381 = c2_8605; invoke(t1381, NM(186), SITE(947), nullptr, uint32_t(0)); });
for (Walk t1382(l_8640); t1382.next();) { Value p_8643 = t1382.now();
{ double i_8644 = 0.0;
for (; ({ double t1384 = i_8644; less(Value(t1384), lengthOf(p_8643, SITE(948)), 0); }); (i_8644 = (i_8644 + 1.0))) {
(void)({ const Value t1385 = c2_8605; const Value t1386 = element(t1385, (truthy(i_8644) ? TX(134) : TX(135))); ({ const Value t1387[] = {f141(element(element(p_8643, i_8644), 0.0), x_8612, ox_8622, m3_8610, dir_8611), Value(f142(element(element(p_8643, i_8644), 1.0), y_8613, m3_8610))}; call(t1386, t1385, t1387, uint32_t(2)); }); });
} }
}
(void)({ const Value t1388 = f143(q2_8641, mat5_8615); set(c2_8605, NM(185), t1388, SITE(949)); t1388; });
(void)({ const Value t1389 = w_8642; set(c2_8605, NM(189), t1389, SITE(950)); t1389; });
(void)({ const Value t1390 = c2_8605; invoke(t1390, NM(190), SITE(951), nullptr, uint32_t(0)); });
return undefined;
}
// put7 11397
Value f169(Value l_8809, Value q2_8810, double al_8811, Value c2_8605, Value X_8616, Value a2_8789, double T6_8797, Value Y_8617, Value b_8790, Value css12_8606, Value x_8612, Box* ox_8622, double m3_8610, Value dir_8611, double y_8613) { 
if ((!truthy(({ Value t1688; t1688 = ({ const Value t1689 = l_8809; if (t1689.none()) goto L1687; lengthOf(t1689, SITE(1093)); }); L1687: t1688; })) || (al_8811 < 0.03))) {
return undefined;
}
(void)({ const Value t1690 = c2_8605; invoke(t1690, NM(186), SITE(1094), nullptr, uint32_t(0)); });
for (Walk t1691(l_8809); t1691.next();) { Value p_8812 = t1691.now();
{ double e_8813 = 0.0;
for (; ({ double t1693 = e_8813; less(Value(t1693), lengthOf(p_8812, SITE(1095)), 0); }); (e_8813 = (e_8813 + 1.0))) {
(void)({ const Value t1694 = c2_8605; const Value t1695 = element(t1694, (truthy(e_8813) ? TX(134) : TX(135))); ({ const Value t1696[] = {({ Value t1697 = f141(a2_8789, x_8612, ox_8622, m3_8610, dir_8611); add(t1697, Value((num(element(element(p_8812, e_8813), 0.0)) * T6_8797))); }), Value(({ double t1698 = f142(b_8790, y_8613, m3_8610); (t1698 - (num(element(element(p_8812, e_8813), 1.0)) * T6_8797)); }))}; call(t1695, t1694, t1696, uint32_t(2)); }); });
} }
}
(void)({ const Value t1700 = ({ const Value t1699[] = {q2_8810, Value(al_8811)}; call(css12_8606, undefined, t1699, uint32_t(2)); }); set(c2_8605, NM(27), t1700, SITE(1096)); t1700; });
(void)({ const Value t1701 = c2_8605; invoke(t1701, NM(188), SITE(1097), nullptr, uint32_t(0)); });
return undefined;
}
// fronts2 18554
Value f315(Value K_10092) { Globals& G = *now_; 
(void)({ const Value t4485[] = {K_10092}; call(G.squares_615, undefined, t4485, uint32_t(1)); });
const Value t4486 = K_10092; needObject(t4486); Value world_10093 = get(t4486, NM(157), SITE(2871)); Value items_10094 = get(t4486, NM(224), SITE(2872)); Value f3_10095 = get(t4486, NM(208), SITE(2873)); Value dz_10096 = get(t4486, NM(319), SITE(2874)); double z_10097 = 60.0; double m3_10098 = (num(f3_10095) / num(add(Value(z_10097), dz_10096))); Value sd_10099 = get(world_10093, NM(144), SITE(2875)); double G17_10100 = 60.0; double a2_10101 = std::floor(((({ Value t4488 = get(K_10092, NM(78), SITE(2876)); (num(t4488) - (({ Value t4487 = get(K_10092, NM(78), SITE(2877)); (num(t4487) - num(get(K_10092, NM(155), SITE(2878)))); }) * 1.4)); }) - 40.0) / G17_10100)); double b_10102 = std::ceil((num(({ Value t4490 = get(K_10092, NM(78), SITE(2879)); add(t4490, Value((({ Value t4489 = get(K_10092, NM(156), SITE(2880)); (num(t4489) - num(get(K_10092, NM(78), SITE(2881)))); }) * 1.4))); })) / G17_10100));
{ Box* g_10103 = box(Value(a2_10101));
for (bool t4491 = false;; t4491 = true) { if (t4491) { g_10103 = box(g_10103->v); (g_10103->v = Value((num(g_10103->v) + 1.0)));
 } if (!less(g_10103->v, Value(b_10102), 2)) break;
{
double A3_10104 = (num(g_10103->v) * G17_10100); Value t_10105 = ({ const Value t4492[] = {K_10092, Value(A3_10104), Value((A3_10104 + G17_10100))}; call(G.homeAt_393, undefined, t4492, uint32_t(3)); });
if ((!truthy(t_10105) || !truthy(({ const Value t4493 = K_10092; ({ const Value t4494[] = {Value((A3_10104 + (G17_10100 / 2.0))), Value(46.0)}; invoke(t4493, NM(337), SITE(2882), t4494, uint32_t(2)); }); })))) {
continue;
}
double mid5_10106 = Jround(((num(({ Value t4495 = get(t_10105, NM(78), SITE(2883)); add(t4495, get(t_10105, NM(76), SITE(2884))); })) / 2.0) / G17_10100)); Value look7_10107 = ({ const Value t4496[] = {world_10093, Value((A3_10104 + (G17_10100 / 2.0))), g_10103->v}; call(G.lookOf2_765, undefined, t4496, uint32_t(3)); }); bool dense_10109 = (((equal(look7_10107, TX(206)) || equal(look7_10107, TX(216))) || equal(look7_10107, TX(40))) || equal(look7_10107, TX(148))); bool heart2_10110 = ((!equal(look7_10107, TX(206)) && !equal(look7_10107, TX(148))) && equal(g_10103->v, Value(mid5_10106)));
if (heart2_10110) {
{
if (!truthy(get(K_10092, NM(420), SITE(2885)))) {
(void)f312(K_10092, t_10105);
}
if ((({ Value t4499 = ({ const Value t4497 = K_10092; ({ const Value t4498[] = {Value((A3_10104 + 46.0)), Value(z_10097)}; invoke(t4497, NM(328), SITE(2886), t4498, uint32_t(2)); }); }); less(t4499, Value((num(get(get(K_10092, NM(84), SITE(2887)), NM(7), SITE(2888))) - 40.0)), 1); }) && equal(look7_10107, TX(40)))) {
(void)({ const Value t4500[] = {K_10092, Value((A3_10104 + 47.0)), Value(z_10097), f316(9.0, sd_10099, g_10103)}; call(G.fountain_783, undefined, t4500, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_10107, TX(40)) && ({ Value t4501 = g_10103->v; equal(t4501, Value((std::floor((num(add(get(t_10105, NM(78), SITE(2889)), Value(120.0))) / G17_10100)) + 1.0))); }))) {
{
(void)({ const Value t4502[] = {K_10092, Value((A3_10104 + 8.0)), Value(z_10097), Value(m3_10098), f316(2.0, sd_10099, g_10103)}; call(G.gate_784, undefined, t4502, uint32_t(5)); });
continue;
}
}
bool chem_10111 = (equal(look7_10107, TX(40)) && ({ Value t4504 = g_10103->v; equal(t4504, ({ const Value t4503[] = {world_10093, t_10105}; call(G.chemistAt_781, undefined, t4503, uint32_t(2)); })); }));
double at15_10112 = (A3_10104 + (dense_10109 ? 0.0 : (4.0 * num(f316(3.0, sd_10099, g_10103))))); Box* e_10113 = box(Value(0.0));
while ((at15_10112 < ((A3_10104 + G17_10100) - 8.0))) {
{
Value r_10115 = Value(function(w317, "r", 1, {sd_10099, Value(reinterpret_cast<uint64_t>(g_10103), 0), Value(reinterpret_cast<uint64_t>(e_10113), 0)}, 2)); Value range3_10116 = element(G.FLOORS_777, look7_10107); Value fl_10117 = ({ Value t4507 = element(range3_10116, 0.0); add(t4507, Value(double(i32(({ Value t4506 = f317(Value(1.0), sd_10099, g_10103, e_10113); (num(t4506) * (({ Value t4505 = element(range3_10116, 1.0); (num(t4505) - num(element(range3_10116, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_10118 = ((chem_10111 && equal(e_10113->v, Value(2.0))) ? 10.6 : ({ double t4511 = ((A3_10104 + G17_10100) - at15_10112); Jmin(t4511, num(({ Value t4510 = (equal(look7_10107, TX(206)) ? Value(15.0) : (equal(look7_10107, TX(40)) ? Value(7.5) : (equal(look7_10107, TX(148)) ? element(({ Value t4508 = G.DOM__773; element(t4508, double(i32((num(f317(Value(14.0), sd_10099, g_10103, e_10113)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t4510, Value(({ double t4509 = (equal(look7_10107, TX(206)) ? 6.0 : (equal(look7_10107, TX(148)) ? 3.0 : 5.0)); (t4509 * num(f317(Value(2.0), sd_10099, g_10103, e_10113))); }))); }))); })); double w_10119 = ((dense_10109 && ((((A3_10104 + G17_10100) - at15_10112) - w0_10118) < 3.0)) ? ((A3_10104 + G17_10100) - at15_10112) : w0_10118); Value x_10120 = ({ const Value t4512 = K_10092; ({ const Value t4513[] = {Value(at15_10112), Value(z_10097)}; invoke(t4512, NM(328), SITE(2890), t4513, uint32_t(2)); }); }); Value y_10121 = add(({ const Value t4514 = K_10092; ({ const Value t4515[] = {({ const Value t4516 = world_10093; ({ const Value t4517[] = {Value((at15_10112 + (w_10119 / 2.0)))}; invoke(t4516, NM(42), SITE(2891), t4517, uint32_t(1)); }); }), Value(z_10097)}; invoke(t4514, NM(329), SITE(2892), t4515, uint32_t(2)); }); }), Value(2.0));
if ((w_10119 < 6.2)) {
break;
}
(e_10113->v = Value((num(e_10113->v) + 1.0)));
bool third_10122 = (chem_10111 && equal(e_10113->v, Value(3.0))); double gap3_10123 = (dense_10109 ? ((less(f317(Value(3.0), sd_10099, g_10103, e_10113), Value(0.07), 0) && !third_10122) ? 7.0 : 0.0) : (less(f317(Value(3.0), sd_10099, g_10103, e_10113), Value(0.55), 0) ? (2.0 + (6.0 * num(f317(Value(4.0), sd_10099, g_10103, e_10113)))) : 0.0)); double here3_10124 = at15_10112;
(void)(at15_10112 = (at15_10112 + (w_10119 + gap3_10123)));
if ((less(x_10120, add(get(K_10092, NM(332), SITE(2893)), Value(10.0)), 1) || ({ Value t4518 = add(x_10120, Value((w_10119 * m3_10098))); less(t4518, Value((num(get(get(K_10092, NM(84), SITE(2894)), NM(7), SITE(2895))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_10109 && less(f317(Value(5.0), sd_10099, g_10103, e_10113), Value(0.1), 0))) {
continue;
}
Value seed2_10125 = add(Value(({ double t4519 = (num(g_10103->v) * 31.0); (t4519 + (num(e_10113->v) * 7.0)); })), sd_10099);
if (equal(look7_10107, TX(148))) {
{
Value kind3_10127 = element(({ Value t4520 = G.DOM__773; element(t4520, double(i32((num(f317(Value(14.0), sd_10099, g_10103, e_10113)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t4521 = items_10094; ({ const Value t4522[] = {Value(function(w318, "", 1, {Value(here3_10124), Value(w_10119)}, 2))}; invoke(t4521, NM(56), SITE(2896), t4522, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_10127, TX(217))) {
{
(void)f204(K_10092, x_10120, y_10121, Value(m3_10098), made(SHAPE(43), {Value(((w_10119 > 11.0) ? 8.6 : w_10119)), Value(3.0), seed2_10125, ({ double t4523 = (num(g_10103->v) * 5.0); add(Value(t4523), e_10113->v); })}));
continue;
}
}
if ((equal(kind3_10127, TX(218)) || equal(kind3_10127, TX(219)))) {
{
Value P16_10129 = f140(K_10092, made(SHAPE(38), {x_10120, y_10121, Value(m3_10098), ({ const Value t4524[] = {K_10092}; call(G.near_549, undefined, t4524, uint32_t(1)); }), get(K_10092, NM(274), SITE(2897)), r_10115}), undefined);
if (equal(kind3_10127, TX(218))) {
{
(void)({ double t4525 = (13.0 + (6.0 * num(f317(Value(9.0), sd_10099, g_10103, e_10113)))); f240(P16_10129, 0.0, (w_10119 + 0.03), t4525, double(i32(num(seed2_10125)) & i32(1023.0)), Value(m3_10098), Value(true)); });
(void)f311(K_10092, P16_10129, w_10119, num(({ double t4526 = (num(g_10103->v) * 5.0); add(Value(t4526), e_10113->v); })), r_10115);
}
} else {
{
(void)({ double t4528 = (13.0 + (5.0 * num(f317(Value(9.0), sd_10099, g_10103, e_10113)))); Value t4529 = ({ Value t4527 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t4527, double(i32((num(f317(Value(10.0), sd_10099, g_10103, e_10113)) * 6.0)) | i32(0.0))); }); f238(P16_10129, 0.0, (w_10119 + 0.03), t4528, t4529, double(i32(num(seed2_10125)) & i32(4095.0)), Value(m3_10098)); });
(void)f311(K_10092, P16_10129, w_10119, num(({ double t4530 = (num(g_10103->v) * 5.0); add(Value(t4530), e_10113->v); })), r_10115);
}
}
continue;
}
}
(void)f300(K_10092, x_10120, y_10121, m3_10098, made(SHAPE(44), {TX(206), Value((w_10119 + 0.03)), fl_10117, seed2_10125, ({ double t4531 = (num(g_10103->v) * 5.0); add(Value(t4531), e_10113->v); }), G.STREET_775, ({ Value t4532 = get(G.FORM_776, NM(421), SITE(2898)); element(t4532, double(i32((num(f317(Value(7.0), sd_10099, g_10103, e_10113)) * 4.0)) | i32(0.0))); }), Value(less(f317(Value(8.0), sd_10099, g_10103, e_10113), Value(0.7), 0))}));
continue;
}
}
if (third_10122) {
{
(void)f247(K_10092, f140(K_10092, made(SHAPE(38), {add(x_10120, Value(((w_10119 / 2.0) * m3_10098))), y_10121, Value(m3_10098), ({ const Value t4533[] = {K_10092}; call(G.near_549, undefined, t4533, uint32_t(1)); }), get(K_10092, NM(274), SITE(2899)), r_10115}), undefined));
continue;
}
}
if (((((equal(look7_10107, TX(217)) || equal(look7_10107, TX(40))) || equal(look7_10107, TX(220))) || equal(look7_10107, TX(221))) && ({ Value t4534 = f317(Value(6.0), sd_10099, g_10103, e_10113); less(t4534, element(made(SHAPE(45), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_10107), 0); }))) {
{
(void)f204(K_10092, x_10120, y_10121, Value(m3_10098), made(SHAPE(46), {Value(((dense_10109 && (w_10119 < 10.5)) ? w_10119 : Jmin((w_10119 - 0.2), (6.6 + (4.0 * num(f317(Value(1.0), sd_10099, g_10103, e_10113))))))), Value(((equal(look7_10107, TX(40)) || less(f317(Value(16.0), sd_10099, g_10103, e_10113), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_10125, ({ double t4535 = (num(g_10103->v) * 5.0); add(Value(t4535), e_10113->v); }), Value(equal(look7_10107, TX(221)))}));
continue;
}
}
(void)f300(K_10092, x_10120, y_10121, m3_10098, made(SHAPE(47), {look7_10107, Value((w_10119 + (dense_10109 ? 0.03 : (-0.2)))), fl_10117, seed2_10125, ({ double t4536 = (num(g_10103->v) * 5.0); add(Value(t4536), e_10113->v); }), ({ Value t4538 = element(G.FORM_776, look7_10107); element(t4538, double(i32(({ Value t4537 = f317(Value(7.0), sd_10099, g_10103, e_10113); (num(t4537) * num(lengthOf(element(G.FORM_776, look7_10107), SITE(2900)))); })) | i32(0.0))); }), Value(({ Value t4540 = f317(Value(8.0), sd_10099, g_10103, e_10113); less(t4540, ({ const Value t4539 = element(made(SHAPE(48), {Value(0.62), Value(0.55), Value(0.5)}), look7_10107); truthy(t4539) ? t4539 : Value(0.36); }), 0); }))}));
if (((gap3_10123 > 3.0) && less(f317(Value(9.0), sd_10099, g_10103, e_10113), Value(0.7), 0))) {
{
Value P16_10130 = f140(K_10092, made(SHAPE(38), {x_10120, y_10121, Value(m3_10098), ({ const Value t4541[] = {K_10092}; call(G.near_549, undefined, t4541, uint32_t(1)); }), get(K_10092, NM(274), SITE(2901)), r_10115}), undefined);
(void)({ const Value t4542 = P16_10130; ({ const Value t4543[] = {Value((w_10119 + (gap3_10123 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f317(Value(1.0), sd_10099, g_10103, e_10113))))), TX(109), e_10113->v}; invoke(t4542, NM(296), SITE(2902), t4543, uint32_t(5)); }); });
}
}
(void)({ here3_10124; undefined; });
}
}
}
} }
return undefined;
}
Value w315(const Call& c) { (void)c;  return Value(f315(c[0])); }
// function 20437
Value w417(const Call& c) { Globals& G = *now_; (void)c;   const Value j_10618 = c.fn->held_()[0]; Box* wished_10164 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_10619 = f400(j_10618, journeys9_10150, JOURNEYS_10144, seed2_10140); Value H6_10620 = ({ Arr* t5423 = array(2); spread(t5423, ({ const Value t5424 = l_10619; ({ const Value t5425[] = {wished_10164->v}; invoke(t5424, NM(16), SITE(3486), t5425, uint32_t(1)); }); })); t5423->push(f410(element(f400(add(j_10618, Value(1.0)), journeys9_10150, JOURNEYS_10144, seed2_10140), 0.0), seed2_10140, REG_10143, journeys9_10150, JOURNEYS_10144)); Value{t5423}; }); Value n3_10621 = lengthOf(l_10619, SITE(3487)); Value first3_10623 = ({ const Value t5426 = l_10619; ({ const Value t5427[] = {Value(function(w419, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2))}; invoke(t5426, NM(476), SITE(3488), t5427, uint32_t(1)); }); }); double last4_10624 = (less(first3_10623, Value(0.0), 0) ? (-1.0) : ({ double t5432 = (num(lengthOf(l_10619, SITE(3489))) - 1.0); (t5432 - num(({ const Value t5430 = ({ const Value t5429 = ({ Arr* t5428 = array(1); spread(t5428, l_10619); Value{t5428}; }); invoke(t5429, NM(228), SITE(3490), nullptr, uint32_t(0)); }); ({ const Value t5431[] = {Value(function(w420, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2))}; invoke(t5430, NM(476), SITE(3491), t5431, uint32_t(1)); }); }))); }));
{ double i_10629 = (num(n3_10621) - 1.0);
for (; (i_10629 > Jmax(0.0, last4_10624)); (i_10629 = (i_10629 - 1.0))) {
(void)({ double t5438 = i_10629; ({ const Value t5437 = ({ const Value t5434[] = {element(H6_10620, i_10629), Value(({ Value t5435 = element(H6_10620, (i_10629 + 1.0)); (num(t5435) - f418(element(l_10619, i_10629), REG_10143)); })), ({ Value t5436 = element(H6_10620, (i_10629 + 1.0)); add(t5436, Value(f418(element(l_10619, i_10629), REG_10143))); })}; call(G.clamp4_256, undefined, t5434, uint32_t(3)); }); put(H6_10620, Value(t5438), t5437); t5437; }); });
} }
{ double i_10630 = 1.0;
for (; ({ double t5440 = i_10630; (t5440 <= ((last4_10624 < 0.0) ? (num(n3_10621) - 1.0) : last4_10624)); }); (i_10630 = (i_10630 + 1.0))) {
(void)({ double t5445 = i_10630; ({ const Value t5444 = ({ const Value t5441[] = {element(H6_10620, i_10630), Value(({ Value t5442 = element(H6_10620, (i_10630 - 1.0)); (num(t5442) - f418(element(l_10619, (i_10630 - 1.0)), REG_10143)); })), ({ Value t5443 = element(H6_10620, (i_10630 - 1.0)); add(t5443, Value(f418(element(l_10619, (i_10630 - 1.0)), REG_10143))); })}; call(G.clamp4_256, undefined, t5441, uint32_t(3)); }); put(H6_10620, Value(t5445), t5444); t5444; }); });
} }
return H6_10620;
}
// windAt 20957
Value f462(Value s2_10755, Value t_10756, Box* of3_10195, Box* seed2_10140, Box* blend4_10185, Box* REG_10143, Box* find2_10181, Box* EDGE6_10184, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { Globals& G = *now_; 
Value W9_10757 = f452(s2_10755, Value(function(w463, "", 1, {}, 2)), blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); double slow5_10758 = (0.75 + (0.55 * num(({ const Value t5629[] = {seed2_10140->v, Value(81.0), Value(({ double t5630 = (num(s2_10755) / 30000.0); (t5630 + (num(t_10756) * 0.4)); }))}; call(G.noise_261, undefined, t5629, uint32_t(3)); })))); double v_10759 = (num(W9_10757) * (slow5_10758 + (0.18 * num(({ const Value t5631[] = {seed2_10140->v, Value(82.0), Value((num(t_10756) * 220.0))}; call(G.noise_261, undefined, t5631, uint32_t(3)); }))))); double dir_10760 = ({ double t5634 = (250.0 * G.RAD2_818); (t5634 + (num(({ const Value t5632[] = {seed2_10140->v, Value(83.0), Value(({ double t5633 = (num(s2_10755) / 90000.0); (t5633 + (num(t_10756) * 0.12)); }))}; call(G.noise_261, undefined, t5632, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10759)), Value(dir_10760), Value((num(W9_10757) * slow5_10758))});
}
Value w462(const Call& c) { (void)c; Box* of3_10195 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_10185 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_10184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f462(c[0], c[1], of3_10195, seed2_10140, blend4_10185, REG_10143, find2_10181, EDGE6_10184, here3_10180, journeys9_10150, JOURNEYS_10144, N8_10158, chapters_10152, build9_10176)); }
// function 21042
Value w477(const Call& c) { (void)c;   const double x_10803 = num(c.fn->held_()[0]);  Value w_10804 = c[0]; 
return Value((less(Value(x_10803), get(w_10804, NM(7), SITE(3689)), 3) && less(Value(x_10803), get(w_10804, NM(76), SITE(3690)), 0)));
}
// function 21735
Value w514(const Call& c) { (void)c;     Value f3_11142 = c[0]; 
return ({ const Value t6133 = get(f3_11142, NM(281), SITE(3947)); ({ const Value t6134[] = {Value(function(w515, "", 1, {f3_11142}, 2))}; invoke(t6133, NM(16), SITE(3948), t6134, uint32_t(1)); }); });
}
// pipesOf 23336
Value f549(Value i_11533, Value d_11534) { Globals& G = *now_; 
Value out10_11535 = Value(object()); Value tips_11536 = Value(array()); Value tubes2_11537 = Value(array()); Value P16_11538 = element(G.PIPES_955, i_11533);
for (Walk t6804(({ const Value t6810 = ({ Value t6806; t6806 = ({ const Value t6808 = ({ const Value t6807 = P16_11538; if (t6807.none()) goto L6805; get(t6807, NM(600), SITE(4277)); }); if (t6808.none()) goto L6805; ({ const Value t6809[] = {TX(249)}; invoke(t6808, NM(20), SITE(4278), t6809, uint32_t(1)); }); }); L6805: t6806; }); truthy(t6810) ? t6810 : Value(array()); })); t6804.next();) { Value ref_11539 = t6804.now();
{
const Value t6813 = listOf(({ const Value t6811 = ref_11539; ({ const Value t6812[] = {TX(147)}; invoke(t6811, NM(20), SITE(4279), t6812, uint32_t(1)); }); })); Value k_11540 = element(t6813, 0.0); Value r_11541 = element(t6813, 1.0); const Value t6818 = listOf(({ const Value t6816 = ({ const Value t6814 = r_11541; ({ const Value t6815[] = {TX(324)}; invoke(t6814, NM(20), SITE(4280), t6815, uint32_t(1)); }); }); ({ const Value t6817[] = {global(NM(601), SITE(4281))}; invoke(t6816, NM(16), SITE(4282), t6817, uint32_t(1)); }); })); Value a2_11542 = element(t6818, 0.0); Value t6819 = element(t6818, 1.0); if (t6819.undef()) t6819 = a2_11542; Value b_11543 = t6819;
(void)({ const Value t6820 = construct(global(NM(488), SITE(4283)), nullptr, uint32_t(0)); put(out10_11535, k_11540, t6820); t6820; });
{ Value n3_11544 = a2_11542;
for (; less(n3_11544, b_11543, 2); (n3_11544 = Value((num(n3_11544) + 1.0)))) {
(void)({ const Value t6822 = element(out10_11535, k_11540); ({ const Value t6823[] = {n3_11544}; invoke(t6822, NM(246), SITE(4284), t6823, uint32_t(1)); }); });
} }
}
}
for (Walk t6824(({ const Value t6828 = ({ Value t6826; t6826 = ({ const Value t6827 = P16_11538; if (t6827.none()) goto L6825; get(t6827, NM(258), SITE(4285)); }); L6825: t6826; }); truthy(t6828) ? t6828 : Value(array()); })); t6824.next();) { Value t_11545 = t6824.now();
{
Value m3_11546 = ({ const Value t6829 = t_11545; ({ const Value t6830[] = {regex(TX(325), "")}; invoke(t6829, NM(602), SITE(4286), t6830, uint32_t(1)); }); });
(void)({ const Value t6831 = tubes2_11537; ({ const Value t6832[] = {made(SHAPE(87), {Value(num(element(m3_11546, 1.0))), element(m3_11546, 2.0), ({ const Value t6833[] = {element(m3_11546, 3.0)}; call(G.nums_957, undefined, t6833, uint32_t(1)); })})}; invoke(t6831, NM(2), SITE(4287), t6832, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_11534, NM(247), SITE(4288))) && !truthy(get(d_11534, NM(603), SITE(4289)))) && !truthy(get(d_11534, NM(604), SITE(4290))))) {
(void)({ const Value t6835 = ({ const Value t6834[] = {get(d_11534, NM(605), SITE(4291))}; call(G.split2_956, undefined, t6834, uint32_t(1)); }); ({ const Value t6836[] = {Value(function(w550, "", 2, {out10_11535, d_11534, tubes2_11537, tips_11536}, 2))}; invoke(t6835, NM(21), SITE(4292), t6836, uint32_t(1)); }); });
}
return made(SHAPE(88), {out10_11535, tips_11536, tubes2_11537});
}
// dir 26243
double f605(Value i_11973, Value q2_11958) { 
Value a2_11974 = element(q2_11958, Jmax(0.0, (num(i_11973) - 1.0))); Value b_11975 = element(q2_11958, ({ double t7615 = (num(lengthOf(q2_11958, SITE(4780))) - 1.0); Jmin(t7615, num(add(i_11973, Value(1.0)))); }));
return ({ double t7618 = ({ Value t7616 = element(b_11975, 1.0); (num(t7616) - num(element(a2_11974, 1.0))); }); std::atan2(t7618, ({ Value t7617 = element(b_11975, 0.0); (num(t7617) - num(element(a2_11974, 0.0))); })); });
}
// tubes 28076
Value f704(Value c2_12598, Value l_12599, Value T5_12600, Value paint4_12601, Value w_12602) { Globals& G = *now_; 
(void)({ const Value t9750 = TX(109); set(c2_12598, NM(184), t9750, SITE(6438)); t9750; });
for (Walk t9751(l_12599); t9751.next();) { const Value t9752 = listOf(t9751.now()); Value a2_12603 = element(t9752, 0.0); Value b_12604 = element(t9752, 1.0); Value x_12605 = element(t9752, 2.0); Value y_12606 = element(t9752, 3.0); Value t_12607 = element(t9752, 4.0); Value col_12608 = element(t9752, 5.0);
{
(void)({ const Value t9754 = (truthy(col_12608) ? ({ const Value t9753[] = {col_12608}; call(T5_12600, undefined, t9753, uint32_t(1)); }) : paint4_12601); set(c2_12598, NM(185), t9754, SITE(6439)); t9754; });
(void)({ const Value t9756 = ({ const Value t9755[] = {t_12607, Value((num(w_12602) * 0.9))}; call(G.max_1014, undefined, t9755, uint32_t(2)); }); set(c2_12598, NM(189), t9756, SITE(6440)); t9756; });
(void)({ const Value t9757[] = {c2_12598, listed({listed({a2_12603, b_12604}), listed({x_12605, y_12606})})}; call(G.line2_1026, undefined, t9757, uint32_t(2)); });
(void)({ const Value t9758 = c2_12598; invoke(t9758, NM(190), SITE(6441), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leg3 35711
Value f940(bool far7_13907, Value lx2_13869, Value bx3_13843, Value b_13846, Value H6_13820, Value legs_13855, Value q2_13817, Value a2_13845, Value heel_13870, double by3_13850, double hipY_13873, bool step4_13831, Value o_13816, double crouch_13848, Value LEG_13874, Value c2_13811, Value lt_13871, Value chick_13819, double m3_13818, bool fine_13824, Value ct_13852, Value st4_13853) { Globals& G = *now_; 
Value hip_13908 = ({ double t14208 = (num(lx2_13869) - num(bx3_13843)); f937(Value(t14208), Value(((-num(b_13846)) * 0.55)), bx3_13843, ct_13852, st4_13853, by3_13850); });
Value ft_13909 = undefined; Value k_13910 = undefined;
double e_13911 = (far7_13907 ? (0.035 * num(H6_13820)) : 0.0);
if (less(legs_13855, Value(0.5), 1)) {
{
if (!truthy(get(q2_13817, NM(105), SITE(9419)))) {
return undefined;
}
(void)(ft_13909 = listed({Value(({ double t14209 = (num(bx3_13843) - num(a2_13845)); (t14209 - (num(heel_13870) * 1.4)); })), Value(((by3_13850 - (num(b_13846) * 0.1)) - (far7_13907 ? 0.02 : 0.0)))}));
(void)(k_13910 = listed({Value((num(bx3_13843) - (num(a2_13845) * 0.7))), Value((by3_13850 - (num(b_13846) * 0.5)))}));
}
} else {
if (less(legs_13855, Value((-0.05)), 0)) {
{
double n3_13912 = (-num(legs_13855));
(void)(ft_13909 = listed({add(({ Value t14211 = element(hip_13908, 0.0); add(t14211, ({ const Value t14210[] = {Value(0.0), Value((hipY_13873 * 0.62)), Value(n3_13912)}; call(G.mix3_257, undefined, t14210, uint32_t(3)); })); }), Value(e_13911)), Value(({ Value t14213 = element(hip_13908, 1.0); (num(t14213) - num(({ const Value t14212[] = {Value(hipY_13873), Value((hipY_13873 * 0.72)), Value(n3_13912)}; call(G.mix3_257, undefined, t14212, uint32_t(3)); }))); }))}));
(void)(k_13910 = listed({Value(({ Value t14215 = ({ const Value t14214[] = {element(hip_13908, 0.0), element(ft_13909, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14214, uint32_t(3)); }); (num(t14215) - (num(heel_13870) * 0.22)); })), ({ const Value t14216[] = {element(hip_13908, 1.0), element(ft_13909, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t14216, uint32_t(3)); })}));
}
} else {
{
Value sx_13913 = Value(0.0); Value up6_13914 = Value(0.0);
if (step4_13831) {
(void)({ const Value t14217 = ({ const Value t14219[] = {Value((({ Value t14220 = get(o_13816, NM(149), SITE(9420)); (num(t14220) / G.TAU17_1232); }) + (far7_13907 ? 0.5 : 0.0))), Value((num(get(q2_13817, NM(429), SITE(9421))) * 0.5)), Value(0.6), Value((num(heel_13870) * 0.7))}; call(G.foot__1271, undefined, t14219, uint32_t(4)); }); const Value t14218 = listOf(t14217); sx_13913 = element(t14218, 0.0); up6_13914 = element(t14218, 1.0); t14217; });
}
(void)(ft_13909 = listed({({ Value t14221 = add(lx2_13869, Value(e_13911)); add(t14221, sx_13913); }), up6_13914}));
(void)(k_13910 = listed({Value(({ double t14225 = ({ Value t14224 = ({ Value t14222 = add(lx2_13869, Value((e_13911 * 0.6))); add(t14222, Value((num(sx_13913) * 0.45))); }); (num(t14224) - (num(heel_13870) * (0.22 + (num(({ const Value t14223 = get(o_13816, NM(798), SITE(9422)); truthy(t14223) ? t14223 : Value(0.0); })) * 0.8)))); }); (t14225 - (num(up6_13914) * 0.4)); })), Value(({ double t14226 = (num(heel_13870) - (crouch_13848 * 0.6)); (t14226 + (num(up6_13914) * 0.75)); }))}));
}
}
}
(void)({ const Value t14228 = (far7_13907 ? ({ const Value t14227[] = {LEG_13874, TX(803), Value(0.3)}; call(G.blend3_1247, undefined, t14227, uint32_t(3)); }) : LEG_13874); set(c2_13811, NM(185), t14228, SITE(9423)); t14228; });
(void)({ const Value t14230 = ({ const Value t14229[] = {Value((num(lt_13871) * (truthy(chick_13819) ? 1.4 : 1.0))), Value((0.8 / m3_13818))}; call(G.max3_1236, undefined, t14229, uint32_t(2)); }); set(c2_13811, NM(189), t14230, SITE(9424)); t14230; });
(void)({ const Value t14231 = c2_13811; invoke(t14231, NM(186), SITE(9425), nullptr, uint32_t(0)); });
(void)({ const Value t14232 = c2_13811; ({ const Value t14233[] = {element(hip_13908, 0.0), element(hip_13908, 1.0)}; invoke(t14232, NM(193), SITE(9426), t14233, uint32_t(2)); }); });
(void)({ const Value t14234 = c2_13811; ({ const Value t14235[] = {element(k_13910, 0.0), element(k_13910, 1.0)}; invoke(t14234, NM(192), SITE(9427), t14235, uint32_t(2)); }); });
(void)({ const Value t14236 = c2_13811; ({ const Value t14237[] = {element(ft_13909, 0.0), ({ Value t14238 = element(ft_13909, 1.0); add(t14238, Value((num(lt_13871) * 0.3))); })}; invoke(t14236, NM(192), SITE(9428), t14237, uint32_t(2)); }); });
(void)({ const Value t14239 = c2_13811; invoke(t14239, NM(190), SITE(9429), nullptr, uint32_t(0)); });
if (fine_13824) {
{
Value t_13915 = add(Value((num(heel_13870) * 0.5)), lt_13871);
(void)({ const Value t14240 = c2_13811; invoke(t14240, NM(186), SITE(9430), nullptr, uint32_t(0)); });
if (less(legs_13855, Value(0.5), 1)) {
{
(void)({ const Value t14241 = c2_13811; ({ const Value t14242[] = {element(ft_13909, 0.0), element(ft_13909, 1.0)}; invoke(t14241, NM(193), SITE(9431), t14242, uint32_t(2)); }); });
(void)({ const Value t14243 = c2_13811; ({ const Value t14244[] = {Value((num(element(ft_13909, 0.0)) - num(t_13915))), add(element(ft_13909, 1.0), Value(0.01))}; invoke(t14243, NM(192), SITE(9432), t14244, uint32_t(2)); }); });
}
} else {
if (less(legs_13855, Value((-0.05)), 0)) {
{
for (Walk t14245(listed({Value(0.5), Value(1.0), Value(1.4)})); t14245.next();) { Value d_13916 = t14245.now();
{
(void)({ const Value t14246 = c2_13811; ({ const Value t14247[] = {element(ft_13909, 0.0), element(ft_13909, 1.0)}; invoke(t14246, NM(193), SITE(9433), t14247, uint32_t(2)); }); });
(void)({ const Value t14248 = c2_13811; ({ const Value t14249[] = {({ Value t14251 = element(ft_13909, 0.0); add(t14251, Value(((num(({ const Value t14250[] = {d_13916}; call(G.cos3_1234, undefined, t14250, uint32_t(1)); })) * num(t_13915)) * 0.8))); }), ({ Value t14253 = element(ft_13909, 1.0); add(t14253, Value(((num(({ const Value t14252[] = {d_13916}; call(G.sin3_1233, undefined, t14252, uint32_t(1)); })) * num(t_13915)) * 0.8))); })}; invoke(t14248, NM(192), SITE(9434), t14249, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_13917 = (less(element(ft_13909, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t14254(listed({Value(f4_13917), Value((f4_13917 - 0.25))})); t14254.next();) { Value d_13918 = t14254.now();
{
(void)({ const Value t14255 = c2_13811; ({ const Value t14256[] = {element(ft_13909, 0.0), ({ Value t14257 = element(ft_13909, 1.0); add(t14257, Value((num(lt_13871) * 0.3))); })}; invoke(t14255, NM(193), SITE(9435), t14256, uint32_t(2)); }); });
(void)({ const Value t14258 = c2_13811; ({ const Value t14259[] = {({ Value t14261 = element(ft_13909, 0.0); add(t14261, Value((num(({ const Value t14260[] = {d_13918}; call(G.cos3_1234, undefined, t14260, uint32_t(1)); })) * num(t_13915)))); }), ({ const Value t14262[] = {Value(0.0), ({ Value t14265 = ({ Value t14263 = element(ft_13909, 1.0); add(t14263, Value((num(lt_13871) * 0.3))); }); add(t14265, Value(((num(({ const Value t14264[] = {d_13918}; call(G.sin3_1233, undefined, t14264, uint32_t(1)); })) * num(t_13915)) * 0.5))); })}; call(G.max3_1236, undefined, t14262, uint32_t(2)); })}; invoke(t14258, NM(192), SITE(9436), t14259, uint32_t(2)); }); });
}
}
(void)({ const Value t14266 = c2_13811; ({ const Value t14267[] = {element(ft_13909, 0.0), ({ Value t14268 = element(ft_13909, 1.0); add(t14268, Value((num(lt_13871) * 0.3))); })}; invoke(t14266, NM(193), SITE(9437), t14267, uint32_t(2)); }); });
(void)({ const Value t14269 = c2_13811; ({ const Value t14270[] = {Value(({ Value t14271 = element(ft_13909, 0.0); (num(t14271) - (num(t_13915) * 0.4)); })), element(ft_13909, 1.0)}; invoke(t14269, NM(192), SITE(9438), t14270, uint32_t(2)); }); });
}
}
}
(void)({ const Value t14273 = ({ const Value t14272[] = {Value((num(lt_13871) * 0.75)), Value((0.7 / m3_13818))}; call(G.max3_1236, undefined, t14272, uint32_t(2)); }); set(c2_13811, NM(189), t14273, SITE(9439)); t14273; });
(void)({ const Value t14274 = c2_13811; invoke(t14274, NM(190), SITE(9440), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14275 = element(get(q2_13817, NM(683), SITE(9441)), 4.0); !truthy(t14275) ? t14275 : Value(less(legs_13855, Value(0.5), 2)); }))) {
{
(void)({ const Value t14276 = c2_13811; invoke(t14276, NM(186), SITE(9442), nullptr, uint32_t(0)); });
(void)({ const Value t14277 = c2_13811; ({ const Value t14278[] = {Value((num(element(ft_13909, 0.0)) - num(lt_13871))), ({ Value t14279 = element(ft_13909, 1.0); add(t14279, Value((num(lt_13871) * 0.8))); })}; invoke(t14277, NM(193), SITE(9443), t14278, uint32_t(2)); }); });
(void)({ const Value t14280 = c2_13811; ({ const Value t14281[] = {add(element(ft_13909, 0.0), t_13915), ({ Value t14282 = element(ft_13909, 1.0); add(t14282, Value((less(legs_13855, Value(0.0), 0) ? (num(t_13915) * 0.7) : 0.0))); })}; invoke(t14280, NM(192), SITE(9444), t14281, uint32_t(2)); }); });
(void)({ const Value t14283 = c2_13811; ({ const Value t14284[] = {({ Value t14285 = element(ft_13909, 0.0); add(t14285, Value((num(t_13915) * 0.2))); }), Value(({ Value t14286 = element(ft_13909, 1.0); (num(t14286) - (less(legs_13855, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t14283, NM(192), SITE(9445), t14284, uint32_t(2)); }); });
(void)({ const Value t14287 = c2_13811; invoke(t14287, NM(191), SITE(9446), nullptr, uint32_t(0)); });
(void)({ const Value t14288 = get(c2_13811, NM(185), SITE(9447)); set(c2_13811, NM(27), t14288, SITE(9448)); t14288; });
(void)({ const Value t14289 = c2_13811; invoke(t14289, NM(188), SITE(9449), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// iguana 36599
Value f964(Value c2_14124_p, Value x_14125, Value y_14126, Value m0_14127, Value o_14128) { Globals& G = *now_; Box* c2_14124 = box(c2_14124_p); 
(void)call(G.iguanaReady_1310, undefined, nullptr, uint32_t(0));
Value K_14129 = f946(c2_14124->v, x_14125, y_14126, m0_14127, o_14128); const Value t14990 = K_14129; needObject(t14990); Value id_14130 = get(t14990, NM(50), SITE(9795)); Value T5_14131 = get(t14990, NM(566), SITE(9796)); Value base10_14132 = get(t14990, NM(127), SITE(9797)); Value near13_14133 = get(t14990, NM(224), SITE(9798)); Value fine_14134 = get(t14990, NM(983), SITE(9799)); Value close3_14135 = get(t14990, NM(984), SITE(9800)); Value al_14136 = get(t14990, NM(306), SITE(9801)); Value eat_14137 = get(t14990, NM(919), SITE(9802)); bool go4_14138 = ({ Value t14991 = get(o_14128, NM(149), SITE(9803)); !equal(t14991, ({ 0.0; undefined; })); }); double ph_14139 = (go4_14138 ? ({ Value t14992 = get(o_14128, NM(149), SITE(9804)); (num(t14992) / G.TAU18_1284); }) : 0.0); Value bob_14140 = (truthy(({ const Value t14995 = ({ const Value t14994 = near13_14133; !truthy(t14994) ? t14994 : Value(!go4_14138); }); !truthy(t14995) ? t14995 : Value(!truthy(eat_14137)); })) ? ({ const Value t14993[] = {T5_14131, id_14130, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1272, undefined, t14993, uint32_t(8)); }) : Value(0.0)); double flap_14141 = ({ double t14996 = (0.35 + (0.65 * num(bob_14140))); (t14996 * (1.0 - (0.8 * num(eat_14137)))); }); Value dark5_14142 = ({ const Value t14997[] = {base10_14132, TX(931), Value(0.55)}; call(G.blend3_1247, undefined, t14997, uint32_t(3)); }); Value pale2_14143 = ({ const Value t14998[] = {base10_14132, TX(932), Value(0.45)}; call(G.blend3_1247, undefined, t14998, uint32_t(3)); }); double up6_14144 = (go4_14138 ? (0.012 * num(({ const Value t14999[] = {({ const Value t15000[] = {Value((ph_14139 * G.TAU18_1284))}; call(G.sin4_1285, undefined, t15000, uint32_t(1)); })}; call(G.abs3_1289, undefined, t14999, uint32_t(1)); }))) : 0.0);

(void)f965(1.0, go4_14138, ph_14139, c2_14124, fine_14134, K_14129, base10_14132);
if (truthy(up6_14144)) {
(void)({ const Value t15001 = c2_14124->v; ({ const Value t15002[] = {Value(0.0), Value(up6_14144)}; invoke(t15001, NM(207), SITE(9805), t15002, uint32_t(2)); }); });
}
Value N8_14146 = listed({({ const Value t15003[] = {Value(0.245), Value(0.275), eat_14137}; call(G.mix3_257, undefined, t15003, uint32_t(3)); }), ({ const Value t15004[] = {Value(0.262), Value(0.175), eat_14137}; call(G.mix3_257, undefined, t15004, uint32_t(3)); })}); double turn6_14147 = ({ double t15010 = ({ double t15007 = (0.1 - (0.5 * num(eat_14137))); (t15007 + ({ double t15006 = (0.16 * num(bob_14140)); (t15006 * num(({ const Value t15005[] = {Value((num(T5_14131) * 7.5))}; call(G.sin4_1285, undefined, t15005, uint32_t(1)); }))); })); }); (t15010 - (truthy(eat_14137) ? (0.08 * num(({ const Value t15008[] = {({ const Value t15009[] = {Value((num(T5_14131) * 5.0))}; call(G.sin4_1285, undefined, t15009, uint32_t(1)); })}; call(G.abs3_1289, undefined, t15008, uint32_t(1)); }))) : 0.0)); });
Box* A3_14148 = box(al_14136);

(void)({ Value t15011 = add(TX(264), get(K_14129, NM(49), SITE(9806))); Value t15012 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f967(t15011, t15012, Value(function(w969, "", 0, {fine_14134, Value(reinterpret_cast<uint64_t>(A3_14148), 0), K_14129, Value(reinterpret_cast<uint64_t>(c2_14124), 0), base10_14132, close3_14135}, 2)), c2_14124, base10_14132, fine_14134, near13_14133, close3_14135, al_14136, A3_14148, K_14129); });
Value chin_14151 = f970(0.135, (-0.036), N8_14146, turn6_14147); Value thr_14152 = f970((-0.02), (-0.05), N8_14146, turn6_14147);
(void)({ const Value t15013 = c2_14124->v; invoke(t15013, NM(186), SITE(9807), nullptr, uint32_t(0)); });
(void)({ Value t15015 = c2_14124->v; Value t15016 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t15014[] = {Value(0.225), Value(0.17), eat_14137}; call(G.mix3_257, undefined, t15014, uint32_t(3)); })}), f970((-0.005), 0.0, N8_14146, turn6_14147)}); f893(t15015, t15016, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t15017 = K_14129; ({ const Value t15018[] = {base10_14132}; invoke(t15017, NM(188), SITE(9808), t15018, uint32_t(1)); }); });
(void)({ const Value t15019 = c2_14124->v; invoke(t15019, NM(186), SITE(9809), nullptr, uint32_t(0)); });
(void)({ const Value t15020 = c2_14124->v; ({ const Value t15021[] = {element(chin_14151, 0.0), element(chin_14151, 1.0)}; invoke(t15020, NM(193), SITE(9810), t15021, uint32_t(2)); }); });
(void)({ const Value t15022 = c2_14124->v; ({ const Value t15023[] = {add(element(chin_14151, 0.0), Value(0.01)), ({ const Value t15024[] = {Value(0.03), Value(((num(element(chin_14151, 1.0)) - 0.06) - (0.05 * flap_14141)))}; call(G.max4_1287, undefined, t15024, uint32_t(2)); }), Value((num(element(chin_14151, 0.0)) - 0.045)), ({ const Value t15025[] = {Value(0.012), Value(((num(element(chin_14151, 1.0)) - 0.075) - (0.085 * flap_14141)))}; call(G.max4_1287, undefined, t15025, uint32_t(2)); })}; invoke(t15022, NM(248), SITE(9811), t15023, uint32_t(4)); }); });
(void)({ const Value t15026 = c2_14124->v; ({ const Value t15027[] = {Value((num(element(thr_14152, 0.0)) - 0.01)), ({ const Value t15028[] = {Value(0.02), Value(((num(element(thr_14152, 1.0)) - 0.05) - (0.05 * flap_14141)))}; call(G.max4_1287, undefined, t15028, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t15026, NM(248), SITE(9812), t15027, uint32_t(4)); }); });
(void)({ const Value t15029 = c2_14124->v; ({ const Value t15030[] = {element(thr_14152, 0.0), add(element(thr_14152, 1.0), Value(0.02))}; invoke(t15029, NM(192), SITE(9813), t15030, uint32_t(2)); }); });
(void)({ const Value t15031 = c2_14124->v; invoke(t15031, NM(191), SITE(9814), nullptr, uint32_t(0)); });
(void)({ const Value t15032 = K_14129; invoke(t15032, NM(48), SITE(9815), nullptr, uint32_t(0)); });
(void)({ const Value t15033 = K_14129; ({ const Value t15034[] = {({ const Value t15035[] = {base10_14132, TX(933), Value(0.3)}; call(G.blend3_1247, undefined, t15035, uint32_t(3)); })}; invoke(t15033, NM(188), SITE(9816), t15034, uint32_t(1)); }); });
if (truthy(near13_14133)) {
{
(void)({ const Value t15036 = c2_14124->v; invoke(t15036, NM(186), SITE(9817), nullptr, uint32_t(0)); });
for (Walk t15037(listed({Value(0.2), Value(0.42), Value(0.64)})); t15037.next();) { Value k_14182 = t15037.now();
{
double X_14183 = ({ Value t15038 = add(element(chin_14151, 0.0), Value(0.004)); (num(t15038) - (0.02 * num(k_14182))); }); double Y_14184 = ({ Value t15039 = element(chin_14151, 1.0); (num(t15039) - ((0.09 + (0.1 * flap_14141)) * num(k_14182))); });
(void)({ const Value t15040 = c2_14124->v; ({ const Value t15041[] = {Value(X_14183), Value(Y_14184)}; invoke(t15040, NM(193), SITE(9818), t15041, uint32_t(2)); }); });
(void)({ const Value t15042 = c2_14124->v; ({ const Value t15043[] = {Value((X_14183 + 0.02)), Value((Y_14184 - 0.012))}; invoke(t15042, NM(192), SITE(9819), t15043, uint32_t(2)); }); });
(void)({ const Value t15044 = c2_14124->v; ({ const Value t15045[] = {Value((X_14183 - 0.003)), Value((Y_14184 - 0.02))}; invoke(t15044, NM(192), SITE(9820), t15045, uint32_t(2)); }); });
}
}
(void)({ const Value t15046 = K_14129; ({ const Value t15047[] = {({ const Value t15048[] = {base10_14132, TX(934), Value(0.4)}; call(G.blend3_1247, undefined, t15048, uint32_t(3)); })}; invoke(t15046, NM(188), SITE(9821), t15047, uint32_t(1)); }); });
}
}
if (truthy(fine_14134)) {
{
Value a2_14185 = f970(0.035, 0.08, N8_14146, turn6_14147); Value b_14186 = listed({Value(0.14), Value(0.296)}); double n3_14187 = 8.0;
(void)({ const Value t15049 = c2_14124->v; invoke(t15049, NM(186), SITE(9822), nullptr, uint32_t(0)); });
{ double i_14188 = 0.0;
for (; (i_14188 <= n3_14187); (i_14188 = (i_14188 + 1.0))) {
{
double u_14189 = (i_14188 / n3_14187); Value X_14190 = ({ const Value t15051[] = {element(a2_14185, 0.0), element(b_14186, 0.0), Value(u_14189)}; call(G.mix3_257, undefined, t15051, uint32_t(3)); }); Value Y_14191 = ({ Value t15054 = ({ const Value t15052[] = {element(a2_14185, 1.0), element(b_14186, 1.0), Value(u_14189)}; call(G.mix3_257, undefined, t15052, uint32_t(3)); }); add(t15054, Value((0.012 * num(({ const Value t15053[] = {Value((u_14189 * num(G.PI5_1290)))}; call(G.sin4_1285, undefined, t15053, uint32_t(1)); }))))); }); double h4_14192 = (0.034 + (0.03 * u_14189));
(void)({ const Value t15055 = c2_14124->v; ({ const Value t15056[] = {add(X_14190, Value(0.012)), Value((num(Y_14191) - 0.012))}; invoke(t15055, NM(193), SITE(9823), t15056, uint32_t(2)); }); });
(void)({ const Value t15057 = c2_14124->v; ({ const Value t15058[] = {add(X_14190, Value(0.002)), add(Y_14191, Value((h4_14192 * 0.6))), Value((num(X_14190) - (h4_14192 * 0.6))), add(Y_14191, Value(h4_14192))}; invoke(t15057, NM(248), SITE(9824), t15058, uint32_t(4)); }); });
(void)({ const Value t15059 = c2_14124->v; ({ const Value t15060[] = {Value((num(X_14190) - 0.012)), add(Y_14191, Value((h4_14192 * 0.3))), Value((num(X_14190) - 0.012)), Value((num(Y_14191) - 0.012))}; invoke(t15059, NM(248), SITE(9825), t15060, uint32_t(4)); }); });
}
} }
(void)({ const Value t15061 = K_14129; ({ const Value t15062[] = {({ const Value t15063[] = {base10_14132, TX(935), Value(0.5)}; call(G.blend3_1247, undefined, t15063, uint32_t(3)); })}; invoke(t15061, NM(188), SITE(9826), t15062, uint32_t(1)); }); });
}
}
(void)({ const Value t15064 = c2_14124->v; invoke(t15064, NM(35), SITE(9827), nullptr, uint32_t(0)); });
(void)({ const Value t15065 = c2_14124->v; ({ const Value t15066[] = {element(N8_14146, 0.0), element(N8_14146, 1.0)}; invoke(t15065, NM(207), SITE(9828), t15066, uint32_t(2)); }); });
(void)({ const Value t15067 = c2_14124->v; ({ const Value t15068[] = {Value(turn6_14147)}; invoke(t15067, NM(654), SITE(9829), t15068, uint32_t(1)); }); });
if (truthy(fine_14134)) {
{
(void)({ Value t15070 = c2_14124->v; ({ const double t15069 = (num(al_14136) * num(get(K_14129, NM(214), SITE(9830)))); set(t15070, NM(30), Value(t15069), SITE(9831)); t15069; }); });
(void)({ Value t15072 = c2_14124->v; ({ const Value t15071 = get(K_14129, NM(49), SITE(9832)); set(t15072, NM(185), t15071, SITE(9833)); t15071; }); });
(void)({ Value t15074 = c2_14124->v; ({ const double t15073 = (num(get(K_14129, NM(982), SITE(9834))) * 2.0); set(t15074, NM(189), Value(t15073), SITE(9835)); t15073; }); });
(void)({ const Value t15075 = c2_14124->v; ({ const Value t15076[] = {get(G.IG_1309, NM(209), SITE(9836))}; invoke(t15075, NM(190), SITE(9837), t15076, uint32_t(1)); }); });
(void)({ const Value t15077 = al_14136; set(c2_14124->v, NM(30), t15077, SITE(9838)); t15077; });
}
}
Value hc_14153 = ({ const Value t15078[] = {base10_14132, TX(936), Value(0.12)}; call(G.blend3_1247, undefined, t15078, uint32_t(3)); });
(void)({ const Value t15079 = hc_14153; set(c2_14124->v, NM(27), t15079, SITE(9839)); t15079; });
(void)({ const Value t15080 = c2_14124->v; ({ const Value t15081[] = {get(G.IG_1309, NM(209), SITE(9840))}; invoke(t15080, NM(188), SITE(9841), t15081, uint32_t(1)); }); });
(void)({ const Value t15082 = c2_14124->v; invoke(t15082, NM(186), SITE(9842), nullptr, uint32_t(0)); });
(void)({ const Value t15083 = c2_14124->v; ({ const Value t15084[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_1284)}; invoke(t15083, NM(187), SITE(9843), t15084, uint32_t(7)); }); });
(void)({ const Value t15085 = K_14129; ({ const Value t15086[] = {base10_14132}; invoke(t15085, NM(188), SITE(9844), t15086, uint32_t(1)); }); });
if (truthy(near13_14133)) {
{
(void)({ const Value t15087 = c2_14124->v; invoke(t15087, NM(186), SITE(9845), nullptr, uint32_t(0)); });
(void)({ const Value t15088[] = {c2_14124->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace2_1294, undefined, t15088, uint32_t(2)); });
(void)({ const Value t15089 = K_14129; ({ const Value t15090[] = {({ const Value t15091[] = {hc_14153, TX(937), Value(0.16)}; call(G.blend3_1247, undefined, t15091, uint32_t(3)); })}; invoke(t15089, NM(188), SITE(9846), t15090, uint32_t(1)); }); });
(void)({ const Value t15092 = c2_14124->v; invoke(t15092, NM(186), SITE(9847), nullptr, uint32_t(0)); });
(void)({ const Value t15093 = c2_14124->v; ({ const Value t15094[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_1284)}; invoke(t15093, NM(202), SITE(9848), t15094, uint32_t(5)); }); });
(void)({ const Value t15095 = K_14129; ({ const Value t15096[] = {pale2_14143}; invoke(t15095, NM(188), SITE(9849), t15096, uint32_t(1)); }); });
(void)({ const Value t15097 = K_14129; ({ const Value t15098[] = {TX(938), get(K_14129, NM(982), SITE(9850))}; invoke(t15097, NM(339), SITE(9851), t15098, uint32_t(2)); }); });
(void)({ const Value t15099 = c2_14124->v; invoke(t15099, NM(186), SITE(9852), nullptr, uint32_t(0)); });
(void)({ const Value t15100 = c2_14124->v; ({ const Value t15101[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_1284)}; invoke(t15100, NM(187), SITE(9853), t15101, uint32_t(7)); }); });
(void)({ const Value t15102 = K_14129; ({ const Value t15103[] = {dark5_14142}; invoke(t15102, NM(188), SITE(9854), t15103, uint32_t(1)); }); });
(void)({ const Value t15104 = c2_14124->v; invoke(t15104, NM(186), SITE(9855), nullptr, uint32_t(0)); });
(void)({ const Value t15105 = c2_14124->v; ({ const Value t15106[] = {Value(0.205), Value(((-0.006) - (truthy(eat_14137) ? (0.004 * num(({ const Value t15107[] = {Value((num(T5_14131) * 9.0))}; call(G.sin4_1285, undefined, t15107, uint32_t(1)); }))) : 0.0)))}; invoke(t15105, NM(193), SITE(9856), t15106, uint32_t(2)); }); });
(void)({ const Value t15108 = c2_14124->v; ({ const Value t15109[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t15108, NM(248), SITE(9857), t15109, uint32_t(4)); }); });
(void)({ const Value t15110 = K_14129; ({ const Value t15111[] = {TX(939), Value(0.006)}; invoke(t15110, NM(339), SITE(9858), t15111, uint32_t(2)); }); });
(void)({ const Value t15112 = c2_14124->v; invoke(t15112, NM(186), SITE(9859), nullptr, uint32_t(0)); });
(void)({ const Value t15113 = c2_14124->v; ({ const Value t15114[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_1284)}; invoke(t15113, NM(202), SITE(9860), t15114, uint32_t(5)); }); });
(void)({ const Value t15115 = K_14129; ({ const Value t15116[] = {TX(940)}; invoke(t15115, NM(188), SITE(9861), t15116, uint32_t(1)); }); });
(void)({ const Value t15117 = c2_14124->v; invoke(t15117, NM(186), SITE(9862), nullptr, uint32_t(0)); });
(void)({ const Value t15118 = c2_14124->v; ({ const Value t15119[] = {Value(0.09), Value(0.058)}; invoke(t15118, NM(193), SITE(9863), t15119, uint32_t(2)); }); });
(void)({ const Value t15120 = c2_14124->v; ({ const Value t15121[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t15120, NM(248), SITE(9864), t15121, uint32_t(4)); }); });
(void)({ const Value t15122 = K_14129; ({ const Value t15123[] = {dark5_14142, Value(0.008)}; invoke(t15122, NM(339), SITE(9865), t15123, uint32_t(2)); }); });
}
}
(void)({ const Value t15124 = K_14129; ({ const Value t15125[] = {Value(0.114), Value(0.04), Value(0.0125), TX(941)}; invoke(t15124, NM(957), SITE(9866), t15125, uint32_t(4)); }); });
(void)({ const Value t15126 = c2_14124->v; invoke(t15126, NM(40), SITE(9867), nullptr, uint32_t(0)); });
if (truthy(up6_14144)) {
(void)({ const Value t15127 = c2_14124->v; ({ const Value t15128[] = {Value(0.0), Value((-up6_14144))}; invoke(t15127, NM(207), SITE(9868), t15128, uint32_t(2)); }); });
}
(void)f965(0.0, go4_14138, ph_14139, c2_14124, fine_14134, K_14129, base10_14132);
if (truthy(fine_14134)) {
{
(void)({ const Value t15129 = c2_14124->v; invoke(t15129, NM(186), SITE(9869), nullptr, uint32_t(0)); });
(void)({ Value t15130 = c2_14124->v; Value t15131 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f893(t15130, t15131, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t15132 = c2_14124->v; invoke(t15132, NM(40), SITE(9870), nullptr, uint32_t(0)); });
return undefined;
}
Value w964(const Call& c) { (void)c;  return Value(f964(c[0], c[1], c[2], c[3], c[4])); }
// rect 38869
Value w1049(const Call& c) { (void)c;   const Value N8_14722 = c.fn->held_()[0]; const double x02_14734 = num(c.fn->held_()[1]); const Value z_14735 = c.fn->held_()[2]; const Value y2_14783 = c.fn->held_()[3];  Value x_14785 = c[0]; Value u_14786 = c[1]; Value w_14787 = c[2]; Value h4_14788 = c[3]; Value f3_14789 = c[4]; Value s2_14790 = c[5]; 
return ({ const Value t16839 = N8_14722; ({ const Value t16840[] = {Value((x02_14734 + (num(x_14785) * num(z_14735)))), add(y2_14783, Value((num(u_14786) * num(z_14735)))), Value((num(w_14787) * num(z_14735))), Value((num(h4_14788) * num(z_14735))), f3_14789, s2_14790}; invoke(t16839, NM(250), SITE(10980), t16840, uint32_t(6)); }); });
}
// Y 39001
Value w1070(const Call& c) { (void)c;   const Value PY_14910 = c.fn->held_()[0]; const Value i_14902 = c.fn->held_()[1]; const Value z_14916 = c.fn->held_()[2]; const double m3_14917 = num(c.fn->held_()[3]); const Value level2_14904 = c.fn->held_()[4]; const Value world_14906 = c.fn->held_()[5];  Value y_14919 = c[0]; Value t17031 = c[1]; if (t17031.undef()) t17031 = Value(0.0); Value x_14920 = t17031; 
return Value(({ Value t17033 = ({ const Value t17032[] = {f1067(add(get(i_14902, NM(78), SITE(11114)), x_14920), level2_14904, world_14906), z_14916}; call(PY_14910, undefined, t17032, uint32_t(2)); }); (num(t17033) - (num(y_14919) * m3_14917)); }));
}
// slab3 39738
Value f1105(Value xa_15108, Value xb_15109, Value za_15110, Value zb_15111, Value q2_15112, Value al_15113, Value X02_15081, Value X12_15082, Value c2_15074, Value css12_15076, Value PX_15079, Value PY_15080, Value world_15075) { Globals& G = *now_; if (missing(al_15113)) al_15113 = Value(1.0); 
if ((less(xb_15109, X02_15081, 0) || less(xa_15108, X12_15082, 1))) {
return undefined;
}
(void)({ const Value t17511 = c2_15074; invoke(t17511, NM(186), SITE(11460), nullptr, uint32_t(0)); });
(void)({ const Value t17512 = c2_15074; ({ Arr* t17513 = array(1); spread(t17513, f1102(xa_15108, za_15110, PX_15079, PY_15080, world_15075)); const Value t17513r = invoke(t17512, NM(193), SITE(11461), t17513->a, uint32_t(t17513->n)); keep(t17513); t17513r; }); });
(void)({ const Value t17514 = c2_15074; ({ Arr* t17515 = array(1); spread(t17515, f1102(xb_15109, za_15110, PX_15079, PY_15080, world_15075)); const Value t17515r = invoke(t17514, NM(192), SITE(11462), t17515->a, uint32_t(t17515->n)); keep(t17515); t17515r; }); });
(void)({ const Value t17516 = c2_15074; ({ Arr* t17517 = array(1); spread(t17517, f1102(xb_15109, zb_15111, PX_15079, PY_15080, world_15075)); const Value t17517r = invoke(t17516, NM(192), SITE(11463), t17517->a, uint32_t(t17517->n)); keep(t17517); t17517r; }); });
(void)({ const Value t17518 = c2_15074; ({ Arr* t17519 = array(1); spread(t17519, f1102(xa_15108, zb_15111, PX_15079, PY_15080, world_15075)); const Value t17519r = invoke(t17518, NM(192), SITE(11464), t17519->a, uint32_t(t17519->n)); keep(t17519); t17519r; }); });
(void)({ const Value t17520 = c2_15074; invoke(t17520, NM(191), SITE(11465), nullptr, uint32_t(0)); });
(void)({ const Value t17522 = ({ const Value t17521[] = {q2_15112, al_15113}; call(css12_15076, undefined, t17521, uint32_t(2)); }); set(c2_15074, NM(27), t17522, SITE(11466)); t17522; });
(void)({ const Value t17523[] = {Value(function(w1106, "", 0, {c2_15074}, 2))}; call(G.plain_525, undefined, t17523, uint32_t(1)); });
return undefined;
}
Value w1105(const Call& c) { (void)c; const Value X02_15081 = c.fn->held_()[0]; const Value X12_15082 = c.fn->held_()[1]; const Value c2_15074 = c.fn->held_()[2]; const Value css12_15076 = c.fn->held_()[3]; const Value PX_15079 = c.fn->held_()[4]; const Value PY_15080 = c.fn->held_()[5]; const Value world_15075 = c.fn->held_()[6]; return Value(f1105(c[0], c[1], c[2], c[3], c[4], c[5], X02_15081, X12_15082, c2_15074, css12_15076, PX_15079, PY_15080, world_15075)); }
// function 40319
static Sleeper g1162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15369 = c.fn->held_()[0]; const Value a2_15377 = c.fn->held_()[1]; const Value home2_15378 = c.fn->held_()[2];  
{ double i_15379 = 0.0;
for (; ({ double t18318 = i_15379; less(Value(t18318), ({ const Value t18316 = S37_15369; ({ const Value t18317[] = {Value(4.0), Value(6.0)}; invoke(t18316, NM(1066), SITE(11853), t18317, uint32_t(2)); }); }), 0); }); (i_15379 = (i_15379 + 1.0))) {
{
(void)(co_await Each{({ const Value t18319 = S37_15369; ({ const Value t18320[] = {({ const Value t18321 = S37_15369; ({ const Value t18322[] = {Value(0.4), Value(2.6)}; invoke(t18321, NM(153), SITE(11854), t18322, uint32_t(2)); }); })}; invoke(t18319, NM(1004), SITE(11855), t18320, uint32_t(1)); }); })});
Value n3_15380 = ({ const Value t18323 = S37_15369; ({ const Value t18324[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t18323, NM(1066), SITE(11856), t18324, uint32_t(3)); }); });
{ double e_15381 = 0.0;
for (; less(Value(e_15381), n3_15380, 0); (e_15381 = (e_15381 + 1.0))) {
(void)(co_await Each{({ const Value t18326[] = {S37_15369, a2_15377, Value(({ double t18331 = (num(home2_15378) - 0.3); Jmax(t18331, ({ Value t18330 = add(home2_15378, Value(0.45)); Jmin(num(t18330), num(({ Value t18329 = get(a2_15377, NM(7), SITE(11857)); add(t18329, ({ const Value t18327 = S37_15369; ({ const Value t18328[] = {Value((-0.5)), Value(0.5)}; invoke(t18327, NM(153), SITE(11858), t18328, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t18332 = S37_15369; ({ const Value t18333[] = {Value(0.16), Value(0.42)}; invoke(t18332, NM(153), SITE(11859), t18333, uint32_t(2)); }); })}; call(G.hop_6635, undefined, t18326, uint32_t(5)); })});
} }
if (truthy(({ const Value t18334 = S37_15369; ({ const Value t18335[] = {Value(0.4)}; invoke(t18334, NM(259), SITE(11860), t18335, uint32_t(1)); }); }))) {
{
(void)({ const double t18336 = 1.0; set(a2_15377, NM(919), Value(t18336), SITE(11861)); t18336; });
(void)(co_await Each{({ const Value t18337 = S37_15369; ({ const Value t18338[] = {({ const Value t18339 = S37_15369; ({ const Value t18340[] = {Value(1.0), Value(2.0)}; invoke(t18339, NM(153), SITE(11862), t18340, uint32_t(2)); }); })}; invoke(t18337, NM(1004), SITE(11863), t18338, uint32_t(1)); }); })});
(void)({ const double t18341 = 0.0; set(a2_15377, NM(919), Value(t18341), SITE(11864)); t18341; });
}
}
if (truthy(({ const Value t18342 = S37_15369; ({ const Value t18343[] = {Value(0.35)}; invoke(t18342, NM(259), SITE(11865), t18343, uint32_t(1)); }); }))) {
(void)({ const Value t18344 = S37_15369; ({ const Value t18345[] = {TX(1036), Value((-24.0)), a2_15377, Value(0.0)}; invoke(t18344, NM(1051), SITE(11866), t18345, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40393
Value w1171(const Call& c) { (void)c;     Value a2_15397 = c[0]; 
return ({ const Value t18460 = a2_15397; ({ const Value t18461[] = {TX(85), Value(4.0)}; invoke(t18460, NM(1069), SITE(11944), t18461, uint32_t(2)); }); });
}
// function 41289
static Sleeper g1330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_15357 = c.fn->held_()[0]; Value S37_15723 = c[0]; 
Value a2_15724 = ({ const Value t20386 = S37_15723; ({ const Value t20387[] = {({ const Value t20388 = S37_15723; ({ const Value t20389[] = {TX(1020), ({ Obj* t20390 = object(2); copyInto(t20390, CREW_15357); t20390->put(NM(813), ({ 0.0; undefined; })); Value{t20390}; })}; invoke(t20388, NM(700), SITE(13282), t20389, uint32_t(2)); }); }), TX(13)}; invoke(t20386, NM(1067), SITE(13283), t20387, uint32_t(2)); }); }); Value b_15725 = ({ const Value t20391 = S37_15723; ({ const Value t20392[] = {({ const Value t20393 = S37_15723; ({ const Value t20394[] = {TX(1020), ({ Obj* t20395 = object(3); copyInto(t20395, CREW_15357); t20395->put(NM(813), ({ 0.0; undefined; })); t20395->put(NM(113), Value(0.0)); Value{t20395}; })}; invoke(t20393, NM(700), SITE(13284), t20394, uint32_t(2)); }); }), TX(13)}; invoke(t20391, NM(1067), SITE(13285), t20392, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20396 = S37_15723; ({ const Value t20397[] = {({ const Value t20398 = a2_15724; ({ const Value t20399[] = {add(get(S37_15723, NM(7), SITE(13286)), Value(0.6)), get(S37_15723, NM(146), SITE(13287)), made(SHAPE(240), {Value(true)})}; invoke(t20398, NM(1065), SITE(13288), t20399, uint32_t(3)); }); }), ({ const Value t20400 = b_15725; ({ const Value t20401[] = {Value((num(get(S37_15723, NM(7), SITE(13289))) - 0.6)), get(S37_15723, NM(146), SITE(13290)), made(SHAPE(240), {Value(true)})}; invoke(t20400, NM(1065), SITE(13291), t20401, uint32_t(3)); }); })}; invoke(t20396, NM(305), SITE(13292), t20397, uint32_t(2)); }); })});
(void)({ const double t20403 = ({ const double t20402 = 1.0; set(b_15725, NM(152), Value(t20402), SITE(13293)); t20402; }); set(a2_15724, NM(152), Value(t20403), SITE(13294)); t20403; });
(void)(co_await Each{({ const Value t20404 = S37_15723; ({ const Value t20405[] = {({ const Value t20406 = a2_15724; ({ const Value t20407[] = {TX(1308), Value(3.0)}; invoke(t20406, NM(1069), SITE(13295), t20407, uint32_t(2)); }); }), ({ const Value t20408 = b_15725; ({ const Value t20409[] = {TX(1258), Value(3.4)}; invoke(t20408, NM(1069), SITE(13296), t20409, uint32_t(2)); }); })}; invoke(t20404, NM(305), SITE(13297), t20405, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20410 = S37_15723; ({ const Value t20411[] = {({ const Value t20412 = a2_15724; ({ const Value t20413[] = {TX(1258), Value(3.4)}; invoke(t20412, NM(1069), SITE(13298), t20413, uint32_t(2)); }); }), ({ const Value t20414 = b_15725; ({ const Value t20415[] = {TX(1258), Value(3.4)}; invoke(t20414, NM(1069), SITE(13299), t20415, uint32_t(2)); }); })}; invoke(t20410, NM(305), SITE(13300), t20411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20416 = a2_15724; ({ const Value t20417[] = {TX(87), Value(1.5)}; invoke(t20416, NM(1069), SITE(13301), t20417, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20418 = S37_15723; ({ const Value t20419[] = {({ const Value t20420 = a2_15724; ({ const Value t20421[] = {TX(268)}; invoke(t20420, NM(585), SITE(13302), t20421, uint32_t(1)); }); }), ({ const Value t20422 = b_15725; ({ const Value t20423[] = {TX(268)}; invoke(t20422, NM(585), SITE(13303), t20423, uint32_t(1)); }); })}; invoke(t20418, NM(305), SITE(13304), t20419, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41460
Value w1357(const Call& c) { (void)c;   const Value S37_15781 = c.fn->held_()[0]; const Value v_15784 = c.fn->held_()[1];  Value r_15785 = c[0]; Value i_15786 = c[1]; 
return ({ const Value t20772 = Value(function(w1358, "", 0, {S37_15781, i_15786, r_15785, v_15784}, 0)); call(t20772, undefined, nullptr, uint32_t(0)); });
}
// function 42501
Value w1475(const Call& c) { (void)c;     Value a2_16049 = c[0]; 
return ({ const Value t23079 = a2_16049; ({ const Value t23080[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t23079, NM(585), SITE(15119), t23080, uint32_t(2)); }); });
}
// function 43121
static Sleeper g1554(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_16242 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_16240 = c.fn->held_()[1]; const Value b_16241 = c.fn->held_()[2];  
while (truthy(on13_16242->v)) {
{
(void)({ const Value t24272 = l_16240; ({ const Value t24273[] = {Value(function(w1555, "", 2, {b_16241}, 2))}; invoke(t24272, NM(21), SITE(15853), t24273, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1554(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1554(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43316
Value w1570(const Call& c) { (void)c;     Value a2_16307 = c[0]; 
(void)({ const double t24688 = 0.0; set(a2_16307, NM(492), Value(t24688), SITE(16145)); t24688; });
(void)({ const Value t24689 = TX(88); set(a2_16307, NM(151), t24689, SITE(16146)); t24689; });
return undefined;
}
// chevron 48925
Value f1784(Value K_17204, Value x_17205, double y_17206, double m3_17207, Value paint4_17208, Value shines_17209, double smear_17210) { 
const Value t28548 = K_17204; needObject(t28548); Value c2_17211 = get(t28548, NM(167), SITE(18991)); Value css12_17212 = get(t28548, NM(268), SITE(18992)); double w_17213 = (0.76 * m3_17207); double y02_17214 = (y_17206 - (1.51 * m3_17207)); double h4_17215 = (0.76 * m3_17207); double soft9_17216 = ((smear_17210 * m3_17207) * 0.2); double l_17217 = (num(x_17205) - (w_17213 / 2.0)); double thin2_17218 = Jpow((w_17213 / (w_17213 + soft9_17216)), 0.7);
(void)({ const Value t28551 = ({ const Value t28549[] = {({ const Value t28550[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_17208, undefined, t28550, uint32_t(1)); }), Value((0.9 * thin2_17218))}; call(css12_17212, undefined, t28549, uint32_t(2)); }); set(c2_17211, NM(185), t28551, SITE(18993)); t28551; });
(void)({ const double t28552 = Jmax(1.2, (0.06 * m3_17207)); set(c2_17211, NM(189), Value(t28552), SITE(18994)); t28552; });
(void)({ const Value t28553 = c2_17211; invoke(t28553, NM(186), SITE(18995), nullptr, uint32_t(0)); });
for (Walk t28554(listed({Value((-0.22)), Value(0.22)})); t28554.next();) { Value e_17219 = t28554.now();
{
(void)({ const Value t28555 = c2_17211; ({ const Value t28556[] = {add(x_17205, Value((num(e_17219) * m3_17207))), Value(y_17206)}; invoke(t28555, NM(193), SITE(18996), t28556, uint32_t(2)); }); });
(void)({ const Value t28557 = c2_17211; ({ const Value t28558[] = {add(x_17205, Value((num(e_17219) * m3_17207))), Value((y02_17214 + h4_17215))}; invoke(t28557, NM(192), SITE(18997), t28558, uint32_t(2)); }); });
}
}
(void)({ const Value t28559 = c2_17211; invoke(t28559, NM(190), SITE(18998), nullptr, uint32_t(0)); });
(void)({ const Value t28562 = ({ const Value t28560[] = {({ const Value t28561[] = {listed({Value(232.0), Value(233.0), Value(229.0)})}; call(shines_17209, undefined, t28561, uint32_t(1)); }), Value((0.96 * thin2_17218))}; call(css12_17212, undefined, t28560, uint32_t(2)); }); set(c2_17211, NM(27), t28562, SITE(18999)); t28562; });
(void)({ const Value t28563 = c2_17211; ({ const Value t28564[] = {Value((l_17217 - (soft9_17216 / 2.0))), Value(y02_17214), Value((w_17213 + soft9_17216)), Value(h4_17215)}; invoke(t28563, NM(46), SITE(19000), t28564, uint32_t(4)); }); });
if ((soft9_17216 < w_17213)) {
{
(void)({ const Value t28565 = c2_17211; invoke(t28565, NM(35), SITE(19001), nullptr, uint32_t(0)); });
(void)({ const Value t28566 = c2_17211; invoke(t28566, NM(186), SITE(19002), nullptr, uint32_t(0)); });
(void)({ const Value t28567 = c2_17211; ({ const Value t28568[] = {Value(l_17217), Value(y02_17214), Value(w_17213), Value(h4_17215)}; invoke(t28567, NM(250), SITE(19003), t28568, uint32_t(4)); }); });
(void)({ const Value t28569 = c2_17211; invoke(t28569, NM(322), SITE(19004), nullptr, uint32_t(0)); });
(void)({ const Value t28572 = ({ const Value t28570[] = {({ const Value t28571[] = {listed({Value(204.0), Value(44.0), Value(36.0)})}; call(shines_17209, undefined, t28571, uint32_t(1)); }), Value((0.95 * thin2_17218))}; call(css12_17212, undefined, t28570, uint32_t(2)); }); set(c2_17211, NM(27), t28572, SITE(19005)); t28572; });
(void)({ const Value t28573 = c2_17211; invoke(t28573, NM(186), SITE(19006), nullptr, uint32_t(0)); });
for (Walk t28574(listed({Value(0.05), Value(0.52)})); t28574.next();) { Value e_17220 = t28574.now();
{
double a2_17221 = (l_17217 + (num(e_17220) * w_17213)); double t_17222 = (0.22 * w_17213); double p_17223 = (0.26 * w_17213);
(void)({ const Value t28575 = c2_17211; ({ const Value t28576[] = {Value(a2_17221), Value(y02_17214)}; invoke(t28575, NM(193), SITE(19007), t28576, uint32_t(2)); }); });
(void)({ const Value t28577 = c2_17211; ({ const Value t28578[] = {Value((a2_17221 + t_17222)), Value(y02_17214)}; invoke(t28577, NM(192), SITE(19008), t28578, uint32_t(2)); }); });
(void)({ const Value t28579 = c2_17211; ({ const Value t28580[] = {Value(((a2_17221 + t_17222) + p_17223)), Value((y02_17214 + (h4_17215 / 2.0)))}; invoke(t28579, NM(192), SITE(19009), t28580, uint32_t(2)); }); });
(void)({ const Value t28581 = c2_17211; ({ const Value t28582[] = {Value((a2_17221 + t_17222)), Value((y02_17214 + h4_17215))}; invoke(t28581, NM(192), SITE(19010), t28582, uint32_t(2)); }); });
(void)({ const Value t28583 = c2_17211; ({ const Value t28584[] = {Value(a2_17221), Value((y02_17214 + h4_17215))}; invoke(t28583, NM(192), SITE(19011), t28584, uint32_t(2)); }); });
(void)({ const Value t28585 = c2_17211; ({ const Value t28586[] = {Value((a2_17221 + p_17223)), Value((y02_17214 + (h4_17215 / 2.0)))}; invoke(t28585, NM(192), SITE(19012), t28586, uint32_t(2)); }); });
(void)({ const Value t28587 = c2_17211; invoke(t28587, NM(191), SITE(19013), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28588 = c2_17211; invoke(t28588, NM(188), SITE(19014), nullptr, uint32_t(0)); });
(void)({ const Value t28589 = c2_17211; invoke(t28589, NM(40), SITE(19015), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// retire 50389
Value f1806(Value can5_17600, Value g_17601) { Globals& G = *now_; 
if (truthy(({ const Value t29132 = can5_17600; !truthy(t29132) ? t29132 : get(can5_17600, NM(29), SITE(19130)); }))) {
{
Value q2_17602 = made(SHAPE(336), {can5_17600, g_17601, call(G.now2_1672, undefined, nullptr, uint32_t(0))});
(void)({ const Value t29133 = G.old_1670; ({ const Value t29134[] = {q2_17602}; invoke(t29133, NM(2), SITE(19131), t29134, uint32_t(1)); }); });
(void)(G.held2_1671 = ({ Value t29136 = G.held2_1671; add(t29136, ({ const Value t29135[] = {q2_17602}; call(G.size_1673, undefined, t29135, uint32_t(1)); })); }));
}
}
return undefined;
}
// family 50791
Value f1814(Value seed2_17869, Value r_17870, double i_17871, Value W9_17872) { Globals& G = *now_; 
Value key7_17873 = glue({seed2_17869, TX(147), get(r_17870, NM(1225), SITE(19420)), TX(147), Value(i_17871)});
Value l_17874 = ({ const Value t29767 = G.FAM_1701; ({ const Value t29768[] = {key7_17873}; invoke(t29767, NM(203), SITE(19421), t29768, uint32_t(1)); }); });
if (truthy(l_17874)) {
return l_17874;
}
if (less(get(G.FAM_1701, NM(204), SITE(19422)), Value(300.0), 1)) {
(void)({ const Value t29769 = G.FAM_1701; invoke(t29769, NM(205), SITE(19423), nullptr, uint32_t(0)); });
}
Box* n3_17875 = box(Value(0.0));

(void)(l_17874 = Value(array()));
bool cb_17878 = equal(get(r_17870, NM(57), SITE(19424)), TX(1694)); double R5_17879 = (cb_17878 ? (num(W9_17872) * 0.5) : (num(W9_17872) * 0.5));
if (cb_17878) {
{ double e_17884 = 0.0; double m3_17885 = (1.0 + double(i32(f1815(0.0, 2.4, seed2_17869, r_17870, i_17871, n3_17875)) | i32(0.0)));
for (; (e_17884 < m3_17885); (e_17884 = (e_17884 + 1.0))) {
{
double w_17886 = ({ double t29771 = f1815(4600.0, 8200.0, seed2_17869, r_17870, i_17871, n3_17875); (t29771 * (1.0 - (0.22 * e_17884))); });
(void)({ const Value t29772 = l_17874; ({ const Value t29773[] = {listed({TX(1699), Value(({ double t29775 = (num(W9_17872) * 0.1); (t29775 + (R5_17879 * ({ double t29774 = (0.55 + (0.38 * e_17884)); (t29774 + f1815((-0.06), 0.1, seed2_17869, r_17870, i_17871, n3_17875)); }))); })), Value(f1815((-3000.0), 4000.0, seed2_17869, r_17870, i_17871, n3_17875)), Value(w_17886), Value(({ double t29776 = f1815(0.62, 1.0, seed2_17869, r_17870, i_17871, n3_17875); (t29776 * (1.0 - (0.16 * e_17884))); })), Value(f1815(850.0, 1000.0, seed2_17869, r_17870, i_17871, n3_17875)), Value(0.9)})}; invoke(t29772, NM(2), SITE(19425), t29773, uint32_t(1)); }); });
}
} }
} else {
{ double e_17887 = 0.0; double m3_17888 = double(i32(f1815(0.0, 2.6, seed2_17869, r_17870, i_17871, n3_17875)) | i32(0.0));
for (; (e_17887 < m3_17888); (e_17887 = (e_17887 + 1.0))) {
(void)({ const Value t29778 = l_17874; ({ const Value t29779[] = {listed({TX(1702), Value(({ double t29780 = (((f1815(0.0, 1.0, seed2_17869, r_17870, i_17871, n3_17875) < 0.66) ? 1.0 : (-1.0)) * R5_17879); (t29780 * f1815(0.9, 2.1, seed2_17869, r_17870, i_17871, n3_17875)); })), Value(f1815((-2500.0), 4000.0, seed2_17869, r_17870, i_17871, n3_17875)), Value(f1816(1800.0, 4200.0, seed2_17869, r_17870, i_17871, n3_17875)), Value(f1815(0.36, 0.5, seed2_17869, r_17870, i_17871, n3_17875)), Value(f1815(980.0, 1080.0, seed2_17869, r_17870, i_17871, n3_17875)), Value(0.86)})}; invoke(t29778, NM(2), SITE(19426), t29779, uint32_t(1)); }); });
} }
}
{ double e_17889 = 0.0; double m3_17890 = Jround((cb_17878 ? f1815(5.0, 11.0, seed2_17869, r_17870, i_17871, n3_17875) : f1815(3.0, 7.0, seed2_17869, r_17870, i_17871, n3_17875)));
for (; (e_17889 < m3_17890); (e_17889 = (e_17889 + 1.0))) {
{
double side7_17891 = ((f1815(0.0, 1.0, seed2_17869, r_17870, i_17871, n3_17875) < 0.58) ? 1.0 : (-1.0)); double w_17892 = f1816((cb_17878 ? 900.0 : 480.0), (cb_17878 ? 5200.0 : 2600.0), seed2_17869, r_17870, i_17871, n3_17875);
(void)({ const Value t29782 = l_17874; ({ const Value t29783[] = {listed({TX(1703), Value(({ double t29784 = (cb_17878 ? (num(W9_17872) * 0.1) : 0.0); (t29784 + ((side7_17891 * R5_17879) * f1815((cb_17878 ? 0.5 : 0.8), (cb_17878 ? 1.9 : 3.0), seed2_17869, r_17870, i_17871, n3_17875))); })), Value(f1815((-5000.0), 5000.0, seed2_17869, r_17870, i_17871, n3_17875)), Value(w_17892), Value(f1815(0.26, 0.42, seed2_17869, r_17870, i_17871, n3_17875)), Value(f1815(980.0, 1150.0, seed2_17869, r_17870, i_17871, n3_17875)), Value(f1815(0.5, 0.85, seed2_17869, r_17870, i_17871, n3_17875))})}; invoke(t29782, NM(2), SITE(19427), t29783, uint32_t(1)); }); });
}
} }
(void)({ const Value t29785 = G.FAM_1701; ({ const Value t29786[] = {key7_17873, l_17874}; invoke(t29785, NM(206), SITE(19428), t29786, uint32_t(2)); }); });
return l_17874;
}
// level2 51223
double f1819(double q2_17939) { 
return ((q2_17939 < 0.86) ? 0.0 : ((q2_17939 < 1.2) ? 1.2 : ((q2_17939 < 1.7) ? 1.7 : 2.4)));
}
// function 55147
Value w1878(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_18391 = c.fn->held_()[0];  Value p2_18410 = c[0]; 
return ({ const Value t30701[] = {p2_18410, Value(0.05), Value(less(hot3_18391, Value(0.7), 1))}; call(G.spud_1857, undefined, t30701, uint32_t(3)); });
}
// mine5 56465
bool f2004(Value q2_19203) { 
return (less(get(q2_19203, NM(624), SITE(20947)), Value(0.4), 1) && less(get(q2_19203, NM(539), SITE(20948)), Value(0.4), 0));
}
// function 56511
Value w2024(const Call& c) { (void)c;     Value q2_19249 = c[0]; 
return Value((f2013(q2_19249) + 0.6));
}
// go4 56541
Value f2027(Value b_19258, Box* a2_19256, Value R5_19061, Value zw_19227, Value at15_19087, Value Q6_19074, Value X02_19076, Value dX_19078, Value M7_19075) { Globals& G = *now_; 
if ((!equal(a2_19256->v, null) && ((num(b_19258) - num(a2_19256->v)) > 2.0))) {
{ double k2_19259 = std::floor((num(a2_19256->v) / 24.0));
for (; less(Value((k2_19259 * 24.0)), b_19258, 0); (k2_19259 = (k2_19259 + 1.0))) {
(void)({ const Value t32162 = R5_19061; ({ const Value t32163[] = {Value(({ Value t32164 = a2_19256->v; Jmax(num(t32164), (k2_19259 * 24.0)); })), Value(Jmin(num(b_19258), ((k2_19259 * 24.0) + 24.2))), Value(f2026(f1973(({ const Value t32165[] = {Value(((k2_19259 * 24.0) + 12.0)), a2_19256->v, b_19258}; call(G.clamp11_1896, undefined, t32165, uint32_t(3)); }), Q6_19074, X02_19076, dX_19078, M7_19075))), Value(0.78), Value(1.0)}; invoke(t32162, NM(539), SITE(20965), t32163, uint32_t(5)); }); });
} }
}
(void)(a2_19256->v = null);
return undefined;
}
// clod 59479
Value f2131(Box* RG_19949, Box* rt_19989, Box* ra_19987, Box* rb_19988, Value world_19937, Box* frost_20025, Box* L3_19992, Box* dry6_20026, Box* now4_20017, Box* bare6_19983, Box* carX_19966, Value rill_20016, Box* ground5_20028, Box* rock3_20029, Box* here3_19963, Box* autumn2_19982, Box* doy_19981, Box* snowy7_20024, Box* white2_19986) { Globals& G = *now_; 
Value R5_20618 = element(RG_19949->v, (less(rt_19989->v, Value(0.5), 0) ? ra_19987->v : rb_19988->v)); Value id_20619 = (less(rt_19989->v, Value(0.5), 0) ? ra_19987->v : rb_19988->v); Value so_20620 = ({ const Value t35612[] = {get(get(world_19937, NM(79), SITE(22974)), NM(50), SITE(22975)), id_20619}; call(G.soilOf2_1883, undefined, t35612, uint32_t(2)); }); Value leaf4_20621 = f2382(({ const Value t35613 = L3_19992->v; ({ const Value t35614[] = {f2383(({ const Value t35615 = f2378(get(R5_20618, NM(1450), SITE(22976)), doy_19981); truthy(t35615) ? t35615 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19937, bare6_19983, doy_19981, here3_19963)}; invoke(t35613, NM(302), SITE(22977), t35614, uint32_t(1)); }); }), undefined, snowy7_20024, white2_19986); double warm16_20622 = (1.0 - num(bare6_19983->v));
return made(SHAPE(412), {carX_19966->v, rill_20016, ground5_20028->v, f2382(rock3_20029->v, Value(0.3), snowy7_20024, white2_19986), f2382(({ const Value t35616 = L3_19992->v; ({ const Value t35617[] = {({ const Value t35620 = so_20620; truthy(t35620) ? t35620 : (truthy(({ const Value t35619 = ({ const Value t35618 = get(R5_20618, NM(514), SITE(22979)); truthy(t35618) ? t35618 : get(R5_20618, NM(1451), SITE(22980)); }); truthy(t35619) ? t35619 : get(R5_20618, NM(1312), SITE(22981)); })) ? get(R5_20618, NM(370), SITE(22978)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t35616, NM(302), SITE(22982), t35617, uint32_t(1)); }); }), Value(0.4), snowy7_20024, white2_19986), ({ const Value t35621[] = {leaf4_20621, ground5_20028->v, Value(0.3)}; call(G.mixc2_1916, undefined, t35621, uint32_t(3)); }), (truthy(({ const Value t35622 = get(R5_20618, NM(514), SITE(22983)); truthy(t35622) ? t35622 : get(R5_20618, NM(1451), SITE(22984)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R5_20618, NM(514), SITE(22986))) ? 0.55 : (truthy(get(R5_20618, NM(1312), SITE(22985))) ? 0.3 : 0.62))), ({ const Value t35623[] = {Value((num(({ const Value t35624 = get(here3_19963->v, NM(350), SITE(22987)); truthy(t35624) ? t35624 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_256, undefined, t35623, uint32_t(3)); }), ((((warm16_20622 > 0.3) && less(autumn2_19982->v, Value(0.7), 0)) && !truthy(get(R5_20618, NM(1312), SITE(22989)))) ? (truthy(get(R5_20618, NM(514), SITE(22988))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// shade8 60906
Value f2240(Value x2_21442, Value y2_21443, Value W9_21444, Box* L3_19992, Box* SOFT9_19995, Box* c2_19935, double m3_21428) { Globals& G = *now_; 
if (less(get(L3_19992->v, NM(297), SITE(24348)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t38063 = c2_19935->v; ({ const Value t38062 = ({ const Value t38059[] = {G.BLACK7_1994, ({ const Value t38060[] = {Value(({ double t38061 = (0.3 * num(get(L3_19992->v, NM(297), SITE(24349)))); (t38061 * num(get(SOFT9_19995->v, NM(36), SITE(24350)))); })), Value(5.0)}; call(G.each_442, undefined, t38060, uint32_t(2)); })}; call(G.css2_1915, undefined, t38059, uint32_t(2)); }); set(t38063, NM(27), t38062, SITE(24351)); t38062; }); });
{ double e_21445 = 0.0;
for (; (e_21445 < 5.0); (e_21445 = (e_21445 + 1.0))) {
{
double k2_21446 = (0.55 + (0.2 * e_21445));
(void)({ const Value t38065 = c2_19935->v; invoke(t38065, NM(186), SITE(24352), nullptr, uint32_t(0)); });
(void)({ const Value t38066 = c2_19935->v; ({ const Value t38067[] = {x2_21442, y2_21443, Value(((num(W9_21444) * m3_21428) * k2_21446)), Value((Jmax(1.0, ((num(W9_21444) * m3_21428) * 0.09)) * k2_21446)), Value(0.0), Value(0.0), Value(G.TAU34_1978)}; invoke(t38066, NM(187), SITE(24353), t38067, uint32_t(7)); }); });
(void)({ const Value t38068 = c2_19935->v; invoke(t38068, NM(188), SITE(24354), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2240(const Call& c) { (void)c; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT9_19995 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_21428 = num(c.fn->held_()[3]); return Value(f2240(c[0], c[1], c[2], L3_19992, SOFT9_19995, c2_19935, m3_21428)); }
// ok2 61458
bool f2267(double X_21673, Box* near13_20079, Box* blocked_20085, Value bridges_20080, Box* stop2_20083, Box* tunnels_20081, Box* stations_20082) { Globals& G = *now_; 
return ((((!truthy(({ const Value t38504 = near13_20079->v; ({ const Value t38505[] = {Value(function(w2268, "", 1, {Value(X_21673)}, 2))}; invoke(t38504, NM(56), SITE(24620), t38505, uint32_t(1)); }); })) && !f2417(Value(X_21673), tunnels_20081, stations_20082)) && !truthy(({ const Value t38506 = bridges_20080; ({ const Value t38507[] = {Value(function(w2269, "", 1, {Value(X_21673)}, 2))}; invoke(t38506, NM(56), SITE(24621), t38507, uint32_t(1)); }); }))) && !truthy(({ const Value t38509 = stop2_20083->v; !truthy(t38509) ? t38509 : Value(({ double t38508 = std::fabs((X_21673 - num(get(stop2_20083->v, NM(78), SITE(24622))))); less(Value(t38508), add(get(G.STOP_832, NM(139), SITE(24623)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t38510 = near13_20079->v; ({ const Value t38511[] = {Value(function(w2270, "", 1, {Value(X_21673)}, 2))}; invoke(t38510, NM(56), SITE(24624), t38511, uint32_t(1)); }); })));
}
// base10 61673
double f2302(Value X_21823, Value world_19937, Value a2_21795) { 
return ({ double t39007 = Jround(num(({ const Value t39005 = world_19937; ({ const Value t39006[] = {a2_21795}; invoke(t39005, NM(42), SITE(24900), t39006, uint32_t(1)); }); }))); (t39007 + (0.05 * (num(X_21823) - num(a2_21795)))); });
}
// isSea 58360
bool f2380(Value q2_22387, Box* RG_19949) { 
return !!truthy(get(element(RG_19949->v, q2_22387), NM(493), SITE(25704)));
}
// shoreFrom 58925
Value f2431(Value sea2_22572, double N8_22573, Value FAR__22574, Value edge6_22575, Value FAR14_20098) { if (missing(FAR__22574)) FAR__22574 = FAR14_20098; if (missing(edge6_22575)) edge6_22575 = null; 
double P17_22576 = 70.0;
Value d_22577 = Value(1000000000.0);
{ double i_22578 = (-P17_22576);
for (; (i_22578 < N8_22573); (i_22578 = (i_22578 + 1.0))) {
{
(void)(d_22577 = (truthy(({ const Value t40639[] = {Value(i_22578)}; call(sea2_22572, undefined, t40639, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40638 = d_22577; truthy(t40638) ? t40638 : Value(!truthy(edge6_22575)); })) ? add(d_22577, Value(1.0)) : ({ const Value t40637[] = {Value(i_22578), Value(1.0)}; call(edge6_22575, undefined, t40637, uint32_t(2)); }))));
if ((i_22578 >= 0.0)) {
(void)({ double t40641 = i_22578; ({ const Value t40640 = d_22577; put(FAR__22574, Value(t40641), t40640); t40640; }); });
}
}
} }
(void)(d_22577 = Value(1000000000.0));
{ double i_22579 = ((N8_22573 - 1.0) + P17_22576);
for (; (i_22579 >= 0.0); (i_22579 = (i_22579 - 1.0))) {
{
(void)(d_22577 = (truthy(({ const Value t40645[] = {Value(i_22579)}; call(sea2_22572, undefined, t40645, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40644 = d_22577; truthy(t40644) ? t40644 : Value(!truthy(edge6_22575)); })) ? add(d_22577, Value(1.0)) : ({ const Value t40643[] = {Value(i_22579), Value((-1.0))}; call(edge6_22575, undefined, t40643, uint32_t(2)); }))));
if (((i_22579 < N8_22573) && ({ Value t40646 = d_22577; less(t40646, element(FAR__22574, i_22579), 0); }))) {
(void)({ double t40648 = i_22579; ({ const Value t40647 = d_22577; put(FAR__22574, Value(t40648), t40647); t40647; }); });
}
}
} }
return undefined;
}
// function 68183
Value w2659(const Call& c) { (void)c;   const double X_24031 = num(c.fn->held_()[0]); const Value W9_24032 = c.fn->held_()[1];  Value t_24038 = c[0]; 
return Value(((X_24031 > (num(get(t_24038, NM(78), SITE(27646))) - 160.0)) && ({ Value t43273 = add(Value(X_24031), W9_24032); less(t43273, add(get(t_24038, NM(76), SITE(27647)), Value(200.0)), 0); })));
}
// leg3 73702
Value f2744(double e_24562, Value q2_24563, double roll4_24557, Value P16_24556, Value tint4_24559) { 
double a2_24564 = (((-roll4_24557) / 0.9) + e_24562); Value f3_24565 = listed({Value((0.05 + (0.17 * std::cos(a2_24564)))), Value((0.36 + (0.17 * std::sin(a2_24564))))}); Value h4_24566 = listed({Value((-0.2)), Value(0.98)}); double d_24567 = ({ double t44555 = ({ Value t44553 = element(f3_24565, 0.0); (num(t44553) - num(element(h4_24566, 0.0))); }); Jhypot(t44555, ({ Value t44554 = element(f3_24565, 1.0); (num(t44554) - num(element(h4_24566, 1.0))); })); }); double u_24568 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_24567 * d_24567) / 4.0)))) / d_24567); Value k_24569 = listed({Value(({ double t44558 = (num(({ Value t44556 = element(h4_24566, 0.0); add(t44556, element(f3_24565, 0.0)); })) / 2.0); (t44558 - (({ Value t44557 = element(f3_24565, 1.0); (num(t44557) - num(element(h4_24566, 1.0))); }) * u_24568)); })), Value(({ double t44561 = (num(({ Value t44559 = element(h4_24566, 1.0); add(t44559, element(f3_24565, 1.0)); })) / 2.0); (t44561 + (({ Value t44560 = element(f3_24565, 0.0); (num(t44560) - num(element(h4_24566, 0.0))); }) * u_24568)); }))});
(void)({ const Value t44562 = P16_24556; ({ const Value t44563[] = {listed({listed({h4_24566, k_24569, f3_24565})}), q2_24563, Value((0.13 * num(get(P16_24556, NM(270), SITE(28435)))))}; invoke(t44562, NM(281), SITE(28436), t44563, uint32_t(3)); }); });
(void)({ const Value t44564 = P16_24556; ({ const Value t44565[] = {listed({listed({listed({Value((num(element(f3_24565, 0.0)) - 0.06)), element(f3_24565, 1.0)}), listed({add(element(f3_24565, 0.0), Value(0.14)), element(f3_24565, 1.0)})})}), ({ const Value t44566[] = {TX(2064)}; call(tint4_24559, undefined, t44566, uint32_t(1)); }), Value((0.08 * num(get(P16_24556, NM(270), SITE(28437)))))}; invoke(t44564, NM(281), SITE(28438), t44565, uint32_t(3)); }); });
return undefined;
}
// part2 75557
Value f2801(double a2_24972, double b_24973, Value N8_24918, Value T_2_24956) { Globals& G = *now_; 
return (((b_24973 < 0.0) || less(Value(b_24973), N8_24918, 3)) ? Value(0.0) : ({ const Value t45537[] = {Value(({ double t45540 = (num(f2799(a2_24972, T_2_24956)) - 0.84); (t45540 / ({ const double t45539 = ({ Value t45538 = f2799(a2_24972, T_2_24956); (num(t45538) - num(f2799(b_24973, T_2_24956))); }); truthy(t45539) ? t45539 : 1.0; })); }))}; call(G.clamp4_256, undefined, t45537, uint32_t(1)); }));
}
// function 77348
Value w2898(const Call& c) { (void)c;     Value q2_25716 = c[0]; 
return ({ const Value t46935 = get(q2_25716, NM(1596), SITE(29876)); truthy(t46935) ? t46935 : Value(0.0); });
}
// function 77406
Value w2905(const Call& c) { (void)c;   const Value c2_25727 = c.fn->held_()[0];  Value p_25762 = c[0]; Value i_25763 = c[1]; 
return ({ const Value t47046 = c2_25727; const Value t47047 = element(t47046, (truthy(i_25763) ? TX(134) : TX(135))); ({ const Value t47048[] = {element(p_25762, 0.0), Value((num(element(p_25762, 1.0)) - 1.0))}; call(t47047, t47046, t47048, uint32_t(2)); }); });
}
// function 81435
Value w3024(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_26879 = c.fn->held_()[0]; const Value draw4_26860 = c.fn->held_()[1]; const Value r_26882 = c.fn->held_()[2]; Box* i_26880 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G17_26859 = num(c.fn->held_()[4]); const double X_26881 = num(c.fn->held_()[5]);  Value K2_26888 = c[0]; Value P16_26889 = c[1]; 
(void)({ const double t49496 = 0.9; set(get(K2_26888, NM(167), SITE(31239)), NM(189), Value(t49496), SITE(31240)); t49496; });
(void)({ const Value t49497 = ink2_26879; set(get(K2_26888, NM(167), SITE(31241)), NM(185), t49497, SITE(31242)); t49497; });
(void)({ const Value t49498[] = {K2_26888, P16_26889, r_26882, ({ const Value t49499[] = {K2_26888}; call(G.near6_2529, undefined, t49499, uint32_t(1)); }), i_26880->v, Value(G17_26859), Value(X_26881)}; call(draw4_26860, undefined, t49498, uint32_t(7)); });
return undefined;
}
// either3 87862
Value f3114(Value k_27747, Value A3_27744, Value B13_27745) { 
return ({ const Value t51158 = element(A3_27744, k_27747); truthy(t51158) ? t51158 : element(B13_27745, k_27747); });
}
// falls 92937
Value f3215(Value K_28580, Value Q6_28581, Value X_28582, double z_28583, double w_28584, double H6_28585, Value seed2_28586) { Globals& G = *now_; 
if (truthy(get(K_28580, NM(1634), SITE(33502)))) {
{
(void)({ const Value t53276 = K_28580; ({ const Value t53277[] = {TX(2207), made(SHAPE(497), {X_28582, Value(z_28583), Value(w_28584), Value(H6_28585), seed2_28586})}; invoke(t53276, NM(1634), SITE(33503), t53277, uint32_t(2)); }); });
return undefined;
}
}
const Value t53278 = K_28580; needObject(t53278); Value c2_28587 = get(t53278, NM(167), SITE(33504)); Value time_28588 = get(t53278, NM(161), SITE(33505)); Value f3_28589 = get(t53278, NM(208), SITE(33506)); Value dz_28590 = get(t53278, NM(319), SITE(33507)); double m3_28591 = (num(f3_28589) / num(add(Value(z_28583), dz_28590))); Value x_28592 = ({ const Value t53279 = K_28580; ({ const Value t53280[] = {X_28582, Value(z_28583)}; invoke(t53279, NM(328), SITE(33508), t53280, uint32_t(2)); }); }); Value y02_28593 = ({ const Value t53281 = K_28580; ({ const Value t53282[] = {add(({ const Value t53283 = Q6_28581; ({ const Value t53284[] = {X_28582}; invoke(t53283, NM(397), SITE(33509), t53284, uint32_t(1)); }); }), Value(H6_28585)), Value(z_28583)}; invoke(t53281, NM(329), SITE(33510), t53282, uint32_t(2)); }); }); Value y12_28594 = ({ const Value t53285 = K_28580; ({ const Value t53286[] = {({ const Value t53287 = Q6_28581; ({ const Value t53288[] = {X_28582}; invoke(t53287, NM(397), SITE(33511), t53288, uint32_t(1)); }); }), Value(z_28583)}; invoke(t53285, NM(329), SITE(33512), t53286, uint32_t(2)); }); }); double W9_28595 = (w_28584 * m3_28591);
if ((less(x_28592, Value((num(get(get(K_28580, NM(84), SITE(33513)), NM(7), SITE(33514))) - (W9_28595 * 3.0))), 0) || less(x_28592, add(get(K_28580, NM(332), SITE(33515)), Value((W9_28595 * 3.0))), 1))) {
return undefined;
}
Value col_28596 = ({ const Value t53289 = K_28580; ({ const Value t53290[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_28580, NM(198), SITE(33516)), NM(298), SITE(33517))))))}; invoke(t53289, NM(269), SITE(33518), t53290, uint32_t(3)); }); }); Value g_28597 = ({ const Value t53291 = c2_28587; ({ const Value t53292[] = {Value(0.0), y02_28593, Value(0.0), y12_28594}; invoke(t53291, NM(300), SITE(33519), t53292, uint32_t(4)); }); });
(void)({ const Value t53293 = g_28597; ({ const Value t53294[] = {Value(0.0), ({ const Value t53295 = K_28580; ({ const Value t53296[] = {col_28596, Value(0.85)}; invoke(t53295, NM(268), SITE(33520), t53296, uint32_t(2)); }); })}; invoke(t53293, NM(45), SITE(33521), t53294, uint32_t(2)); }); });
(void)({ const Value t53297 = g_28597; ({ const Value t53298[] = {Value(0.7), ({ const Value t53299 = K_28580; ({ const Value t53300[] = {col_28596, Value(0.55)}; invoke(t53299, NM(268), SITE(33522), t53300, uint32_t(2)); }); })}; invoke(t53297, NM(45), SITE(33523), t53298, uint32_t(2)); }); });
(void)({ const Value t53301 = g_28597; ({ const Value t53302[] = {Value(1.0), ({ const Value t53303 = K_28580; ({ const Value t53304[] = {col_28596, Value(0.25)}; invoke(t53303, NM(268), SITE(33524), t53304, uint32_t(2)); }); })}; invoke(t53301, NM(45), SITE(33525), t53302, uint32_t(2)); }); });
(void)({ const Value t53305 = g_28597; set(c2_28587, NM(27), t53305, SITE(33526)); t53305; });
(void)({ const Value t53306 = c2_28587; invoke(t53306, NM(186), SITE(33527), nullptr, uint32_t(0)); });
(void)({ const Value t53307 = c2_28587; ({ const Value t53308[] = {Value((num(x_28592) - (W9_28595 * 0.4))), y02_28593}; invoke(t53307, NM(193), SITE(33528), t53308, uint32_t(2)); }); });
(void)({ const Value t53309 = c2_28587; ({ const Value t53310[] = {add(x_28592, Value((W9_28595 * 0.4))), y02_28593}; invoke(t53309, NM(192), SITE(33529), t53310, uint32_t(2)); }); });
(void)({ const Value t53311 = c2_28587; ({ const Value t53312[] = {add(x_28592, Value((W9_28595 * 0.62))), y12_28594}; invoke(t53311, NM(192), SITE(33530), t53312, uint32_t(2)); }); });
(void)({ const Value t53313 = c2_28587; ({ const Value t53314[] = {Value((num(x_28592) - (W9_28595 * 0.62))), y12_28594}; invoke(t53313, NM(192), SITE(33531), t53314, uint32_t(2)); }); });
(void)({ const Value t53315 = c2_28587; invoke(t53315, NM(188), SITE(33532), nullptr, uint32_t(0)); });
(void)({ const Value t53316 = c2_28587; invoke(t53316, NM(186), SITE(33533), nullptr, uint32_t(0)); });
{ double i_28598 = 0.0;
for (; (i_28598 < 12.0); (i_28598 = (i_28598 + 1.0))) {
{
const Value t53318 = listOf(f63(time_28588, Value(0.16), Value(i_28598), seed2_28586)); Value u_28599 = element(t53318, 0.0); Value r_28600 = element(t53318, 1.0); Value q2_28601 = add(x_28592, Value(({ double t53320 = ((num(({ const Value t53319[] = {Value(1.0)}; call(r_28600, undefined, t53319, uint32_t(1)); })) - 0.5) * W9_28595); (t53320 * (0.8 + (0.4 * num(u_28599)))); }))); Value Y_28602 = ({ const Value t53321[] = {y02_28593, y12_28594, Value(({ double t53322 = ((num(u_28599) * num(u_28599)) * 0.4); (t53322 + (num(u_28599) * 0.6)); }))}; call(G.mix3_257, undefined, t53321, uint32_t(3)); });
(void)({ const Value t53323 = c2_28587; ({ const Value t53324[] = {q2_28601, Y_28602}; invoke(t53323, NM(193), SITE(33534), t53324, uint32_t(2)); }); });
(void)({ const Value t53325 = c2_28587; ({ const Value t53326[] = {q2_28601, Value(Jmin(num(y12_28594), num(add(Y_28602, Value(((num(y12_28594) - num(y02_28593)) * 0.09))))))}; invoke(t53325, NM(192), SITE(33535), t53326, uint32_t(2)); }); });
}
} }
(void)({ const Value t53329 = ({ const Value t53327 = K_28580; ({ const Value t53328[] = {G.WHITE19_3035, Value(0.5)}; invoke(t53327, NM(268), SITE(33536), t53328, uint32_t(2)); }); }); set(c2_28587, NM(185), t53329, SITE(33537)); t53329; });
(void)({ const double t53330 = 0.9; set(c2_28587, NM(189), Value(t53330), SITE(33538)); t53330; });
(void)({ const Value t53331 = c2_28587; invoke(t53331, NM(190), SITE(33539), nullptr, uint32_t(0)); });
{ double i_28603 = 0.0;
for (; (i_28603 < 4.0); (i_28603 = (i_28603 + 1.0))) {
(void)({ const Value t53333[] = {K_28580, ({ Value t53335 = add(x_28592, Value((((i_28603 - 1.5) * W9_28595) * 0.5))); add(t53335, Value((std::sin(({ double t53334 = (num(time_28588) * 0.4); (t53334 + i_28603); })) * 3.0))); }), Value((num(y12_28594) - (((2.0 + (Jmod(i_28603, 2.0) * 3.0)) * m3_28591) * 2.0))), Value(((W9_28595 * 0.9) + 5.0)), col_28596, Value(0.2)}; call(G.glow3_2533, undefined, t53333, uint32_t(6)); });
} }
return undefined;
}
// slimtower 98890
Value f3588(Value K_31243, double X_31244, double D10_31245) { Globals& G = *now_; if (missing(D10_31245)) D10_31245 = 2500.0; 
const Value t59144 = K_31243; needObject(t59144); Value L3_31246 = get(t59144, NM(198), SITE(37115)); Value mixc17_31247 = get(t59144, NM(269), SITE(37116)); Value css12_31248 = get(t59144, NM(268), SITE(37117)); Value tone3_31249 = get(t59144, NM(318), SITE(37118)); Value c2_31250 = get(t59144, NM(167), SITE(37119)); double m3_31251 = ({ Value t59145 = get(K_31243, NM(208), SITE(37120)); (num(t59145) / num(add(Value(D10_31245), get(K_31243, NM(319), SITE(37121))))); }); Value x_31252 = ({ const Value t59146 = K_31243; ({ const Value t59147[] = {Value(X_31244), Value(D10_31245)}; invoke(t59146, NM(328), SITE(37122), t59147, uint32_t(2)); }); });
if ((less(x_31252, Value((num(get(get(K_31243, NM(84), SITE(37123)), NM(7), SITE(37124))) - (60.0 * m3_31251))), 0) || less(x_31252, add(get(K_31243, NM(332), SITE(37125)), Value((60.0 * m3_31251))), 1))) {
return undefined;
}
Value n3_31253 = ({ const Value t59148[] = {K_31243}; call(G.eve3_3261, undefined, t59148, uint32_t(1)); }); Value P16_31254 = ({ const Value t59149[] = {K_31243, x_31252, ({ const Value t59150 = K_31243; ({ const Value t59151[] = {Value((num(({ const Value t59152 = get(K_31243, NM(157), SITE(37126)); ({ const Value t59153[] = {Value(X_31244)}; invoke(t59152, NM(42), SITE(37127), t59153, uint32_t(1)); }); })) - 4.0)), Value(D10_31245)}; invoke(t59150, NM(329), SITE(37128), t59151, uint32_t(2)); }); }), Value(m3_31251), TX(399)}; call(G.pen6_3252, undefined, t59149, uint32_t(5)); }); double day17_31255 = double(i32(std::floor(num(({ Value t59154 = get(get(K_31243, NM(157), SITE(37129)), NM(382), SITE(37130)); add(t59154, Value((num(get(get(K_31243, NM(159), SITE(37131)), NM(160), SITE(37132))) / 24.0))); })))) & i32(1.0)); Value col_31256 = (truthy(day17_31255) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_31257 = ({ const Value t59155[] = {({ const Value t59156[] = {({ const Value t59157[] = {Value(D10_31245), ({ const Value t59158 = L3_31246; ({ const Value t59159[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t59158, NM(302), SITE(37133), t59159, uint32_t(1)); }); })}; call(tone3_31249, undefined, t59157, uint32_t(2)); }), get(L3_31246, NM(79), SITE(37134)), Value((0.34 * (1.0 - num(get(L3_31246, NM(298), SITE(37135))))))}; call(mixc17_31247, undefined, t59156, uint32_t(3)); }), col_31256, Value((0.62 * num(n3_31253)))}; call(mixc17_31247, undefined, t59155, uint32_t(3)); }); Value sx_31259 = get(get(get(K_31243, NM(352), SITE(37136)), NM(297), SITE(37137)), NM(358), SITE(37138)); Value l_31260 = Value(array());
if (less(n3_31253, Value(0.05), 1)) {
(void)({ const Value t59160[] = {K_31243, x_31252, ({ const Value t59161 = P16_31254; ({ const Value t59162[] = {Value(330.0)}; invoke(t59161, NM(276), SITE(37139), t59162, uint32_t(1)); }); }), Value((230.0 * m3_31251)), col_31256, Value((0.26 * num(n3_31253)))}; call(G.glow3_2533, undefined, t59160, uint32_t(6)); });
}
{ double h4_31265 = 0.0;
for (; (h4_31265 <= 497.0); (void)(h4_31265 = (h4_31265 + 41.4))) {
(void)({ const Value t59164 = l_31260; ({ const Value t59165[] = {listed({Value((-num(f3589(h4_31265)))), Value(h4_31265)})}; invoke(t59164, NM(2), SITE(37140), t59165, uint32_t(1)); }); });
} }
{ double h4_31266 = 497.0;
for (; (h4_31266 >= (-1.0)); (void)(h4_31266 = (h4_31266 - 41.4))) {
(void)({ const Value t59167 = l_31260; ({ const Value t59168[] = {listed({f3589(Jmax(0.0, h4_31266)), Value(h4_31266)})}; invoke(t59167, NM(2), SITE(37141), t59168, uint32_t(1)); }); });
} }
Value g_31261 = ({ const Value t59169 = c2_31250; ({ const Value t59170[] = {Value((num(x_31252) - (26.0 * m3_31251))), Value(0.0), add(x_31252, Value((26.0 * m3_31251))), Value(0.0)}; invoke(t59169, NM(300), SITE(37142), t59170, uint32_t(4)); }); }); double s2_31262 = std::sin((num(sx_31259) - (num(({ const Value t59171 = get(K_31243, NM(157), SITE(37143)); ({ const Value t59172[] = {get(K_31243, NM(78), SITE(37144))}; invoke(t59171, NM(443), SITE(37145), t59172, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t59173 = g_31261; ({ const Value t59174[] = {Value(((s2_31262 > 0.0) ? 1.0 : 0.0)), ({ const Value t59175[] = {({ const Value t59176[] = {body3_31257, G.WHITE24_3241, Value((0.24 * num(get(L3_31246, NM(298), SITE(37146)))))}; call(mixc17_31247, undefined, t59176, uint32_t(3)); })}; call(css12_31248, undefined, t59175, uint32_t(1)); })}; invoke(t59173, NM(45), SITE(37147), t59174, uint32_t(2)); }); });
(void)({ const Value t59177 = g_31261; ({ const Value t59178[] = {Value(((s2_31262 > 0.0) ? 0.0 : 1.0)), ({ const Value t59179[] = {({ const Value t59180[] = {body3_31257, get(L3_31246, NM(79), SITE(37148)), Value(0.34)}; call(mixc17_31247, undefined, t59180, uint32_t(3)); })}; call(css12_31248, undefined, t59179, uint32_t(1)); })}; invoke(t59177, NM(45), SITE(37149), t59178, uint32_t(2)); }); });
(void)({ const Value t59181 = P16_31254; ({ const Value t59182[] = {l_31260, g_31261, Value(false)}; invoke(t59181, NM(280), SITE(37150), t59182, uint32_t(3)); }); });
Value net4_31263 = Value(array());
{ double h4_31267 = 6.0;
for (; (h4_31267 < 490.0); (void)(h4_31267 = (h4_31267 + 24.0))) {
{
Value a2_31268 = f3589(h4_31267); Value b_31269 = f3589((h4_31267 + 24.0));
(void)({ const Value t59184 = net4_31263; ({ const Value t59185[] = {listed({listed({Value((-num(a2_31268))), Value(h4_31267)}), listed({Value((num(a2_31268) * 0.1)), Value((h4_31267 + 24.0))})}), listed({listed({Value(((-num(a2_31268)) * 0.1)), Value(h4_31267)}), listed({b_31269, Value((h4_31267 + 24.0))})}), listed({listed({a2_31268, Value(h4_31267)}), listed({Value(((-num(a2_31268)) * 0.1)), Value((h4_31267 + 24.0))})}), listed({listed({Value((num(a2_31268) * 0.1)), Value(h4_31267)}), listed({Value((-num(b_31269))), Value((h4_31267 + 24.0))})})}; invoke(t59184, NM(2), SITE(37151), t59185, uint32_t(4)); }); });
}
} }
(void)({ const Value t59186 = P16_31254; ({ const Value t59187[] = {net4_31263, ({ const Value t59188[] = {({ const Value t59189[] = {body3_31257, get(L3_31246, NM(79), SITE(37152)), Value(0.4)}; call(mixc17_31247, undefined, t59189, uint32_t(3)); }), Value(0.5)}; call(css12_31248, undefined, t59188, uint32_t(2)); }), Value(0.55)}; invoke(t59186, NM(281), SITE(37153), t59187, uint32_t(3)); }); });
(void)({ const Value t59190 = P16_31254; ({ const Value t59191[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t59192[] = {({ const Value t59193[] = {body3_31257, G.WHITE24_3241, Value((0.3 * num(get(L3_31246, NM(298), SITE(37154)))))}; call(mixc17_31247, undefined, t59193, uint32_t(3)); })}; call(css12_31248, undefined, t59192, uint32_t(1)); }), Value(false)}; invoke(t59190, NM(280), SITE(37155), t59191, uint32_t(3)); }); });
(void)({ const Value t59194 = P16_31254; ({ const Value t59195[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t59196[] = {({ const Value t59197[] = {body3_31257, G.WHITE24_3241, Value((0.3 * num(get(L3_31246, NM(298), SITE(37156)))))}; call(mixc17_31247, undefined, t59197, uint32_t(3)); })}; call(css12_31248, undefined, t59196, uint32_t(1)); }), Value(false)}; invoke(t59194, NM(280), SITE(37157), t59195, uint32_t(3)); }); });
(void)({ const Value t59198 = P16_31254; ({ const Value t59199[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t59200[] = {({ const Value t59201[] = {({ const Value t59202[] = {({ const Value t59203 = L3_31246; ({ const Value t59204[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t59203, NM(302), SITE(37158), t59204, uint32_t(1)); }); }), get(L3_31246, NM(308), SITE(37159)), Value(0.4)}; call(mixc17_31247, undefined, t59202, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_31253}; call(mixc17_31247, undefined, t59201, uint32_t(3)); })}; call(css12_31248, undefined, t59200, uint32_t(1)); }), Value(false)}; invoke(t59198, NM(84), SITE(37160), t59199, uint32_t(6)); }); });
(void)({ const Value t59205 = P16_31254; ({ const Value t59206[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t59207[] = {({ const Value t59208[] = {body3_31257, get(L3_31246, NM(79), SITE(37161)), Value(0.1)}; call(mixc17_31247, undefined, t59208, uint32_t(3)); })}; call(css12_31248, undefined, t59207, uint32_t(1)); }), Value(false)}; invoke(t59205, NM(280), SITE(37162), t59206, uint32_t(3)); }); });
if (less(n3_31253, Value(0.05), 1)) {
for (Walk t59209(listed({Value(634.0), Value(497.0)})); t59209.next();) { Value h4_31270 = t59209.now();
{
(void)({ const Value t59211 = ({ const Value t59210[] = {G.WHITE24_3241, Value((num(n3_31253) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_31243, NM(161), SITE(37163))) * 2.0)), 2.0)))))}; call(css12_31248, undefined, t59210, uint32_t(2)); }); set(c2_31250, NM(27), t59211, SITE(37164)); t59211; });
(void)({ const Value t59212 = c2_31250; ({ const Value t59213[] = {Value((num(x_31252) - 0.9)), Value((num(({ const Value t59214 = P16_31254; ({ const Value t59215[] = {h4_31270}; invoke(t59214, NM(276), SITE(37165), t59215, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t59212, NM(46), SITE(37166), t59213, uint32_t(4)); }); });
}
}
}
return undefined;
}
// overCity 99769
Value f3689(Value K_31911, Value n3_31912, Value z_31913, Value i0_31914, Value N8_31915, Value x02_31916, Value dx_31917, Value SP_31918, Value Y_31919) { 
Value A3_31920 = ({ Value t60910 = get(K_31911, NM(405), SITE(37916)); element(t60910, get(K_31911, NM(406), SITE(37917))); }); Value B13_31921 = ({ Value t60911 = get(K_31911, NM(405), SITE(37918)); element(t60911, get(K_31911, NM(408), SITE(37919))); });
if (truthy(({ const bool t60915 = !truthy(get(K_31911, NM(420), SITE(37920))); !t60915 ? Value(t60915) : ({ const Value t60914 = ({ const bool t60912 = equal(z_31913, Value(900.0)); !t60912 ? Value(t60912) : f3690(TX(2357), A3_31920, B13_31921); }); truthy(t60914) ? t60914 : ({ const bool t60913 = equal(z_31913, Value(1800.0)); !t60913 ? Value(t60913) : f3690(TX(2358), A3_31920, B13_31921); }); }); }))) {
for (Walk t60916(listed({Value((num(get(K_31911, NM(78), SITE(37921))) - 2000.0)), get(K_31911, NM(78), SITE(37922)), add(get(K_31911, NM(78), SITE(37923)), Value(2000.0))})); t60916.next();) { Value X_31924 = t60916.now();
{
Value q2_31925 = ({ const Value t60917 = get(K_31911, NM(157), SITE(37924)); ({ const Value t60918[] = {X_31924}; invoke(t60917, NM(126), SITE(37925), t60918, uint32_t(1)); }); });
if ((!equal(X_31924, get(K_31911, NM(78), SITE(37926))) && equal(q2_31925, ({ const Value t60919 = get(K_31911, NM(157), SITE(37927)); ({ const Value t60920[] = {get(K_31911, NM(78), SITE(37928))}; invoke(t60919, NM(126), SITE(37929), t60920, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t60921 = get(get(q2_31925, NM(129), SITE(37930)), NM(1675), SITE(37931)); !truthy(t60921) ? t60921 : Value(equal(z_31913, Value(900.0))); }))) {
(void)f3585(K_31911, (num(({ Value t60922 = get(q2_31925, NM(137), SITE(37932)); add(t60922, get(q2_31925, NM(76), SITE(37933))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t60923 = get(get(q2_31925, NM(129), SITE(37934)), NM(1685), SITE(37935)); !truthy(t60923) ? t60923 : Value(equal(z_31913, Value(1800.0))); }))) {
(void)f3588(K_31911, (num(({ Value t60924 = get(q2_31925, NM(137), SITE(37936)); add(t60924, get(q2_31925, NM(76), SITE(37937))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t60926 = (!truthy(get(K_31911, NM(420), SITE(37938))) && equal(z_31913, Value(1800.0))); !t60926 ? Value(t60926) : ({ const Value t60925 = f3690(TX(1884), A3_31920, B13_31921); truthy(t60925) ? t60925 : f3690(TX(2295), A3_31920, B13_31921); }); }))) {
(void)f3675(K_31911, ({ const Value t60927 = get(K_31911, NM(157), SITE(37939)); ({ const Value t60928[] = {get(K_31911, NM(78), SITE(37940)), Value(function(w3691, "", 1, {}, 2))}; invoke(t60927, NM(334), SITE(37941), t60928, uint32_t(2)); }); }));
}
if (truthy(({ const Value t60930 = ({ const Value t60929 = f3690(TX(1884), A3_31920, B13_31921); !truthy(t60929) ? t60929 : Value(less(z_31913, Value(900.0), 2)); }); !truthy(t60930) ? t60930 : Value(less(z_31913, Value(150.0), 3)); }))) {
(void)f3577(K_31911, z_31913, i0_31914, N8_31915, x02_31916, dx_31917, SP_31918, Y_31919, undefined);
}
if (truthy(({ const Value t60932 = ({ const Value t60931 = f3690(TX(2295), A3_31920, B13_31921); !truthy(t60931) ? t60931 : Value(less(z_31913, Value(900.0), 3)); }); !truthy(t60932) ? t60932 : Value(less(z_31913, Value(3600.0), 2)); }))) {
{
(void)f3577(K_31911, z_31913, i0_31914, N8_31915, x02_31916, dx_31917, SP_31918, Y_31919, TX(2295));
if ((equal(z_31913, Value(900.0)) && !truthy(get(K_31911, NM(420), SITE(37942))))) {
for (Walk t60933(listed({Value((num(get(K_31911, NM(78), SITE(37943))) - 1200.0)), get(K_31911, NM(78), SITE(37944)), add(get(K_31911, NM(78), SITE(37945)), Value(1200.0))})); t60933.next();) { Value X_31927 = t60933.now();
{
Value q2_31928 = ({ const Value t60934 = get(K_31911, NM(157), SITE(37946)); ({ const Value t60935[] = {X_31927}; invoke(t60934, NM(126), SITE(37947), t60935, uint32_t(1)); }); });
if ((!equal(X_31927, get(K_31911, NM(78), SITE(37948))) && equal(q2_31928, ({ const Value t60936 = get(K_31911, NM(157), SITE(37949)); ({ const Value t60937[] = {get(K_31911, NM(78), SITE(37950))}; invoke(t60936, NM(126), SITE(37951), t60937, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_31928, NM(129), SITE(37952)), NM(1686), SITE(37953)))) {
(void)f3590(K_31911, ({ Value t60939 = get(q2_31928, NM(137), SITE(37954)); add(t60939, Value((({ Value t60938 = get(q2_31928, NM(76), SITE(37955)); (num(t60938) - num(get(q2_31928, NM(137), SITE(37956)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3689(const Call& c) { (void)c;  return Value(f3689(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 100629
Value w3748(const Call& c) { (void)c;     Value __32430 = c[0]; Value k_32431 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_32431) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_32431) * 17.0) / 11.0))), Value(2.8)})});
}
// function 100792
Value w3765(const Call& c) { Globals& G = *now_; (void)c;   const double a2_32541 = num(c.fn->held_()[0]); const Value wheel6_32546 = c.fn->held_()[1]; const double h4_32542 = num(c.fn->held_()[2]);  Value e_32547 = c[0]; 
return listed({listed({Value((a2_32541 - (0.5 * std::cos(num(add(wheel6_32546, Value(((num(e_32547) * G.TAU53_3240) / 6.0)))))))), Value(((h4_32542 + 0.3) - (0.5 * std::sin(num(add(wheel6_32546, Value(((num(e_32547) * G.TAU53_3240) / 6.0))))))))}), listed({Value((a2_32541 + (0.5 * std::cos(num(add(wheel6_32546, Value(((num(e_32547) * G.TAU53_3240) / 6.0)))))))), Value(((h4_32542 + 0.3) + (0.5 * std::sin(num(add(wheel6_32546, Value(((num(e_32547) * G.TAU53_3240) / 6.0))))))))})});
}
// strollers 101986
Value f3785(Value K_32696) { Globals& G = *now_; 
Value t_32697 = ({ const Value t63235[] = {K_32696}; call(G.hourOf_3250, undefined, t63235, uint32_t(1)); }); double G17_32698 = 3.6; const Value t63236 = K_32696; needObject(t63236); Value c2_32699 = get(t63236, NM(167), SITE(39031)); Value world_32700 = get(t63236, NM(157), SITE(39032)); Value d_32701 = ({ const Value t63237[] = {K_32696}; call(G.dayOf2_3249, undefined, t63237, uint32_t(1)); }); bool dress9_32702 = less(get(get(K_32696, NM(158), SITE(39033)), NM(141), SITE(39034)), Value(0.1), 0);
double any2_32703 = 0.0;
for (Walk t63238(listed({get(K_32696, NM(155), SITE(39035)), get(K_32696, NM(78), SITE(39036)), get(K_32696, NM(156), SITE(39037))})); t63238.next();) { Value X_32704 = t63238.now();
if (truthy(({ Value t63243 = G.CROWD_3423; element(t63243, ({ Value t63240; t63240 = ({ const Value t63242 = ({ const Value t63241[] = {K_32696, X_32704}; call(G.lookAt2_3318, undefined, t63241, uint32_t(2)); }); if (t63242.none()) goto L63239; get(t63242, NM(130), SITE(39038)); }); L63239: t63240; })); }))) {
(void)(any2_32703 = 1.0);
}
}
if (!truthy(any2_32703)) {
return undefined;
}
{ double row7_32705 = 0.0;
for (; (row7_32705 < 3.0); (row7_32705 = (row7_32705 + 1.0))) {
{ double i_32706 = std::floor(((num(get(K_32696, NM(155), SITE(39039))) - 26.0) / G17_32698)); double e_32707 = std::ceil((num(add(get(K_32696, NM(156), SITE(39040)), Value(26.0))) / G17_32698));
for (; (i_32706 <= e_32707); (i_32706 = (i_32706 + 1.0))) {
{
double s2_32708 = ({ double t63246 = (i_32706 * 3.0); (t63246 + row7_32705); }); Value h4_32709 = ({ const Value t63247[] = {Value(s2_32708), Value(71.0)}; call(G.hash_260, undefined, t63247, uint32_t(2)); }); double X02_32710 = (num(({ double t63249 = i_32706; add(Value(t63249), ({ const Value t63248[] = {Value(s2_32708), Value(72.0)}; call(G.hash_260, undefined, t63248, uint32_t(2)); })); })) * G17_32698); Value look7_32711 = ({ Value t63251; t63251 = ({ const Value t63253 = ({ const Value t63252[] = {K_32696, Value(X02_32710)}; call(G.lookAt2_3318, undefined, t63252, uint32_t(2)); }); if (t63253.none()) goto L63250; get(t63253, NM(130), SITE(39041)); }); L63250: t63251; }); Value n3_32712 = element(G.CROWD_3423, look7_32711);
if (!truthy(n3_32712)) {
continue;
}
Value on13_32713 = ({ const Value t63254[] = {Value((((({ double t63259 = (num(n3_32712) * num(({ const Value t63256 = ({ const Value t63255 = element(G.BUSY_3425, look7_32711); truthy(t63255) ? t63255 : G.DAYTIME_3426; }); ({ const Value t63257[] = {t_32697}; call(t63256, undefined, t63257, uint32_t(1)); }); }))); (t63259 * (1.0 - (0.45 * num(({ const Value t63258[] = {Value((num(get(get(K_32696, NM(158), SITE(39042)), NM(141), SITE(39043))) * 2.0))}; call(G.clamp4_256, undefined, t63258, uint32_t(1)); }))))); }) * 0.62) - num(h4_32709)) * 45.0))}; call(G.clamp4_256, undefined, t63254, uint32_t(1)); });
if ((((((less(on13_32713, Value(0.02), 0) || less(({ const Value t63260 = world_32700; ({ const Value t63261[] = {Value((X02_32710 - 24.0))}; invoke(t63260, NM(433), SITE(39044), t63261, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63262 = world_32700; ({ const Value t63263[] = {Value(X02_32710)}; invoke(t63262, NM(433), SITE(39045), t63263, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63264 = world_32700; ({ const Value t63265[] = {Value((X02_32710 + 24.0))}; invoke(t63264, NM(433), SITE(39046), t63265, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t63267; t63267 = ({ const Value t63269 = ({ const Value t63268[] = {K_32696, Value((X02_32710 - 25.0))}; call(G.lookAt2_3318, undefined, t63268, uint32_t(2)); }); if (t63269.none()) goto L63266; get(t63269, NM(130), SITE(39047)); }); L63266: t63267; }))) || !truthy(({ Value t63271; t63271 = ({ const Value t63273 = ({ const Value t63272[] = {K_32696, Value((X02_32710 + 25.0))}; call(G.lookAt2_3318, undefined, t63272, uint32_t(2)); }); if (t63273.none()) goto L63270; get(t63273, NM(130), SITE(39048)); }); L63270: t63271; })))) {
continue;
}
double dir_32714 = (less(({ const Value t63274[] = {Value(s2_32708), Value(73.0)}; call(G.hash_260, undefined, t63274, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_32715 = less(({ const Value t63275[] = {Value(s2_32708), Value(74.0)}; call(G.hash_260, undefined, t63275, uint32_t(2)); }), Value(0.14), 0); const Value t63279 = listOf((still12_32715 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t63276[] = {get(K_32696, NM(161), SITE(39049)), Value((0.8 + (0.75 * num(({ const Value t63277[] = {Value(s2_32708), Value(75.0)}; call(G.hash_260, undefined, t63277, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t63278[] = {Value(s2_32708), Value(76.0)}; call(G.hash_260, undefined, t63278, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3312, undefined, t63276, uint32_t(5)); }))); Value u_32716 = element(t63279, 0.0); Value a2_32717 = element(t63279, 1.0);
if (((num(a2_32717) * num(on13_32713)) < 0.03)) {
continue;
}
Value g_32718 = get(c2_32699, NM(30), SITE(39050)); double z_32719 = ({ double t63281 = (46.2 - (row7_32705 * 1.35)); (t63281 + (0.5 * num(({ const Value t63280[] = {Value(s2_32708), Value(77.0)}; call(G.hash_260, undefined, t63280, uint32_t(2)); })))); }); double X_32720 = (X02_32710 + (dir_32714 * num(u_32716))); bool pair3_32721 = (!still12_32715 && less(({ const Value t63282[] = {Value(s2_32708), Value(78.0)}; call(G.hash_260, undefined, t63282, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t63283 = ((num(g_32718) * num(a2_32717)) * num(on13_32713)); set(c2_32699, NM(30), Value(t63283), SITE(39051)); t63283; });

if (pair3_32721) {
(void)f3786((X_32720 - (dir_32714 * 0.75)), (s2_32708 + 50021.0), still12_32715, u_32716, look7_32711, dress9_32702, t_32697, K_32696, z_32719, d_32701, dir_32714);
}
(void)f3786(X_32720, s2_32708, still12_32715, u_32716, look7_32711, dress9_32702, t_32697, K_32696, z_32719, d_32701, dir_32714);
(void)({ const Value t63284 = g_32718; set(c2_32699, NM(30), t63284, SITE(39052)); t63284; });
}
} }
} }
return undefined;
}
// A3 105382
Value f3898(Value f3_33708, Value o_33709, double y_33710, Value R5_33664, Value H6_33673, Value out10_33668) { 
Value z_33711 = ({ const Value t64780[] = {f3_33708, o_33709, Value(0.0)}; call(R5_33664, undefined, t64780, uint32_t(3)); });
return listed({element(z_33711, 0.0), Value(((num(H6_33673) - num(get(out10_33668, NM(8), SITE(39864)))) + y_33710)), element(z_33711, 2.0)});
}
// function 105790
Value w3982(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34087 = c.fn->held_()[0];  Value e_34095 = c[0]; 
return ({ const Value t65556[] = {sc_34087, get(e_34095, NM(1133), SITE(40571))}; call(G.R__3573, undefined, t65556, uint32_t(2)); });
}
// function 106337
Value w4027(const Call& c) { (void)c;   const Value W9_34415 = c.fn->held_()[0];  const Value t66044 = listOf(c[0]); Value x_34420 = element(t66044, 0.0); Value o_34421 = element(t66044, 1.0); 
return ({ const Value t66045 = W9_34415; ({ const Value t66046[] = {x_34420, o_34421}; invoke(t66045, NM(209), SITE(40939), t66046, uint32_t(2)); }); });
}
// vapour 106509
Value f4035(Value A3_34485, Value st4_34486, Value light5_34487) { Globals& G = *now_; 
Value l_34488 = Value(array()); Value e_34489 = get(A3_34485, NM(957), SITE(40996)); Value s2_34490 = get(st4_34486, NM(78), SITE(40997)); Value time_34491 = ({ const Value t66126 = get(st4_34486, NM(161), SITE(40998)); truthy(t66126) ? t66126 : Value(0.0); });
for (Walk t66127(({ const Value t66128 = get(get(A3_34485, NM(1733), SITE(40999)), NM(224), SITE(41000)); invoke(t66128, NM(1336), SITE(41001), nullptr, uint32_t(0)); })); t66127.next();) { Value q2_34498 = t66127.now();
if ((({ Value t66129 = get(q2_34498, NM(78), SITE(41002)); less(t66129, Value((num(s2_34490) - 130.0)), 1); }) && ({ Value t66130 = get(q2_34498, NM(78), SITE(41003)); less(t66130, add(s2_34490, Value(1500.0)), 0); }))) {
{
for (Walk t66131(get(q2_34498, NM(472), SITE(41004))); t66131.next();) { Value i_34499 = t66131.now();
if (truthy(({ Value t66133; t66133 = ({ const Value t66134 = i_34499; if (t66134.none()) goto L66132; get(t66134, NM(1734), SITE(41005)); }); L66132: t66133; }))) {
for (Walk t66135(get(i_34499, NM(1734), SITE(41006))); t66135.next();) { Value p_34500 = t66135.now();
{
double x_34501 = ({ Value t66137 = ({ Value t66136 = element(p_34500, 0.0); add(t66136, get(q2_34498, NM(7), SITE(41007))); }); (num(t66137) - num(element(e_34489, 0.0))); }); double z_34502 = ({ Value t66139 = ({ Value t66138 = element(p_34500, 2.0); add(t66138, get(q2_34498, NM(146), SITE(41008))); }); (num(t66139) - num(element(e_34489, 2.0))); }); double d_34503 = Jhypot(x_34501, z_34502);
Value far7_34504 = ({ const Value t66140[] = {p_34500}; call(G.FAR7_3613, undefined, t66140, uint32_t(1)); });
if ((less(Value(d_34503), far7_34504, 0) && ({ double t66142 = ({ double t66141 = (x_34501 * num(element(get(A3_34485, NM(1735), SITE(41009)), 0.0))); (t66141 + (z_34502 * num(element(get(A3_34485, NM(1735), SITE(41010)), 2.0)))); }); (t66142 > (-num(element(p_34500, 7.0)))); }))) {
(void)({ const Value t66143 = l_34488; ({ const Value t66144[] = {listed({Value((d_34503 / num(far7_34504))), Value(x_34501), Value(({ Value t66146 = ({ Value t66145 = element(p_34500, 1.0); add(t66145, get(q2_34498, NM(8), SITE(41011))); }); (num(t66146) - num(element(e_34489, 1.0))); })), Value(z_34502), p_34500, get(i_34499, NM(231), SITE(41012)), Value(d_34503)})}; invoke(t66143, NM(2), SITE(41013), t66144, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t66147 = 0.0; set(A3_34485, NM(1736), Value(t66147), SITE(41014)); t66147; });
if (!truthy(lengthOf(l_34488, SITE(41015)))) {
return undefined;
}
(void)({ const Value t66148 = l_34488; ({ const Value t66149[] = {Value(function(w4036, "", 2, {}, 2))}; invoke(t66148, NM(68), SITE(41016), t66149, uint32_t(1)); }); });
double n3_34492 = 0.0; double k_34493 = 0.0;
{ for (; (({ double t66151 = k_34493; less(Value(t66151), lengthOf(l_34488, SITE(41017)), 0); }) && ({ double t66152 = n3_34492; (t66152 < G.MOST11_3612); })); (k_34493 = (k_34493 + 1.0))) {
(void)(n3_34492 = ({ double t66153 = n3_34492; (t66153 + (less(element(element(l_34488, k_34493), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t66154 = k_34493; set(l_34488, NM(55), Value(t66154), SITE(41018)); t66154; });
Value g_34494 = get(get(A3_34485, NM(344), SITE(41019)), NM(271), SITE(41020)); Value X_34495 = get(A3_34485, NM(1510), SITE(41021)); Value b_34496 = ({ const Value t66156 = A3_34485; Value t66155 = get(t66156, NM(1737), SITE(41022)); if (!truthy(t66155)) { t66155 = ({ const Value t66157[] = {Value(((9.0 * 6.0) * (G.MOST11_3612 + 8.0)))}; construct(global(NM(544), SITE(41024)), t66157, uint32_t(1)); }); set(t66156, NM(1737), t66155, SITE(41023)); } t66155; });
double j_34497 = 0.0;
{ Value i_34507 = lengthOf(l_34488, SITE(41025));
for (; truthy(({ const double t66159 = num(i_34507); i_34507 = Value((t66159 - 1.0)); t66159; })); ) {
{
const Value t66160 = listOf(element(l_34488, i_34507)); Value part2_34508 = element(t66160, 0.0); Value x_34509 = element(t66160, 1.0); Value y_34510 = element(t66160, 2.0); Value z_34511 = element(t66160, 3.0); Value p_34512 = element(t66160, 4.0); Value lit7_34513 = element(t66160, 5.0); Value d_34514 = element(t66160, 6.0); double N8_34515 = (less(d_34514, Value(90.0), 0) ? 8.0 : 5.0); double dx_34516 = ({ Value t66161 = element(p_34512, 3.0); (num(t66161) - num(element(p_34512, 0.0))); }); double dy_34517 = ({ Value t66162 = element(p_34512, 4.0); (num(t66162) - num(element(p_34512, 1.0))); }); double dz_34518 = ({ Value t66163 = element(p_34512, 5.0); (num(t66163) - num(element(p_34512, 2.0))); }); double long4_34519 = Jhypot({dx_34516, dy_34517, dz_34518}); double seed2_34520 = std::fabs(Jround(({ double t66164 = (num(element(p_34512, 0.0)) * 7.0); (t66164 + (num(element(p_34512, 2.0)) * 13.0)); }))); double rate_34521 = ((1.1 + (0.5 * num(({ const Value t66165[] = {Value(seed2_34520), Value(1.0)}; call(G.hash_260, undefined, t66165, uint32_t(2)); })))) / Jmax(2.2, long4_34519)); double near13_34522 = (1.0 - num(({ const Value t66166[] = {part2_34508, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t66166, uint32_t(3)); }))); Value was_34523 = (truthy(({ const Value t66169 = lit7_34513; !truthy(t66169) ? t66169 : Value(less(element(lit7_34513, 0.0), Value(0.0), 3)); })) ? ({ const Value t66167 = light5_34487; ({ const Value t66168[] = {Value(function(w4037, "", 2, {lit7_34513}, 2))}; invoke(t66167, NM(16), SITE(41026), t66168, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_34526 = 0.0;
for (; (o_34526 < N8_34515); (o_34526 = (o_34526 + 1.0))) {
{
double u_34527 = Jmod(num(({ double t66175 = ({ double t66173 = (num(time_34491) * rate_34521); (t66173 + (({ double t66172 = o_34526; (t66172 + (0.5 * num(({ const Value t66171[] = {Value(seed2_34520), Value(2.0), Value(o_34526)}; call(G.hash_260, undefined, t66171, uint32_t(3)); })))); }) / N8_34515)); }); add(Value(t66175), ({ const Value t66174[] = {Value(seed2_34520), Value(3.0)}; call(G.hash_260, undefined, t66174, uint32_t(2)); })); })), 1.0); Value r_34528 = ({ const Value t66176[] = {element(p_34512, 6.0), element(p_34512, 7.0), Value(Jpow(u_34527, 0.8))}; call(G.mix3_257, undefined, t66176, uint32_t(3)); }); double a2_34529 = ({ double t66181 = (({ double t66179 = ((num(({ const Value t66177[] = {Value((num(element(p_34512, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_256, undefined, t66177, uint32_t(3)); })) * Jpow((8.0 / N8_34515), 0.5)) * Jpow((1.0 - u_34527), 1.4)); (t66179 * num(({ const Value t66178[] = {Value(u_34527), Value(0.0), Value(0.14)}; call(G.ease_259, undefined, t66178, uint32_t(3)); }))); }) * near13_34522); (t66181 * num(({ const Value t66180[] = {d_34514, Value(0.8), Value(3.4)}; call(G.ease_259, undefined, t66180, uint32_t(3)); }))); });
if ((a2_34529 < 0.006)) {
continue;
}
double w_34530 = ((((0.22 * long4_34519) * u_34527) * std::sin((({ double t66182 = ((u_34527 * 4.0) + (num(time_34491) * 0.5)); (t66182 + (o_34526 * 2.4)); }) + seed2_34520))) * 0.4); Value cx_34531 = ({ Value t66183 = add(x_34509, Value((dx_34516 * Jpow(u_34527, 1.4)))); add(t66183, Value((num(element(X_34495, 0.0)) * w_34530))); }); Value cy_34532 = add(y_34510, Value((dy_34517 * u_34527))); Value cz_34533 = ({ Value t66184 = add(z_34511, Value((dz_34518 * Jpow(u_34527, 1.4)))); add(t66184, Value((num(element(X_34495, 2.0)) * w_34530))); });
for (Walk t66185(G.CORNER_3611); t66185.next();) { const Value t66186 = listOf(t66185.now()); Value U2_34534 = element(t66186, 0.0); Value V5_34535 = element(t66186, 1.0);
{
(void)({ double t66189 = ({ const double t66187 = j_34497; j_34497 = (t66187 + 1.0); t66187; }); ({ const Value t66188 = add(cx_34531, Value(((num(element(X_34495, 0.0)) * num(U2_34534)) * num(r_34528)))); put(b_34496, Value(t66189), t66188); t66188; }); });
(void)({ double t66192 = ({ const double t66190 = j_34497; j_34497 = (t66190 + 1.0); t66190; }); ({ const Value t66191 = add(cy_34532, Value((num(V5_34535) * num(r_34528)))); put(b_34496, Value(t66192), t66191); t66191; }); });
(void)({ double t66195 = ({ const double t66193 = j_34497; j_34497 = (t66193 + 1.0); t66193; }); ({ const Value t66194 = add(cz_34533, Value(((num(element(X_34495, 2.0)) * num(U2_34534)) * num(r_34528)))); put(b_34496, Value(t66195), t66194); t66194; }); });
(void)({ const Value t66197 = U2_34534; put(b_34496, Value(({ const double t66196 = j_34497; j_34497 = (t66196 + 1.0); t66196; })), t66197); t66197; });
(void)({ const Value t66199 = V5_34535; put(b_34496, Value(({ const double t66198 = j_34497; j_34497 = (t66198 + 1.0); t66198; })), t66199); t66199; });
{ double c2_34536 = 0.0;
for (; (c2_34536 < 3.0); (c2_34536 = (c2_34536 + 1.0))) {
(void)({ double t66205 = ({ const double t66203 = j_34497; j_34497 = (t66203 + 1.0); t66203; }); ({ const double t66204 = Jmin(1.2, ({ double t66202 = (num(({ Value t66201 = element(p_34512, 8.0); element(t66201, c2_34536); })) / 255.0); (t66202 * num(element(was_34523, c2_34536))); })); put(b_34496, Value(t66205), Value(t66204)); t66204; }); });
} }
(void)({ const double t66207 = a2_34529; put(b_34496, Value(({ const double t66206 = j_34497; j_34497 = (t66206 + 1.0); t66206; })), Value(t66207)); t66207; });
}
}
}
} }
}
} }
(void)({ const double t66208 = (j_34497 / 54.0); set(A3_34485, NM(1736), Value(t66208), SITE(41027)); t66208; });
if (!truthy(j_34497)) {
return undefined;
}
(void)({ const Value t66209 = g_34494; ({ const Value t66210[] = {get(g_34494, NM(1738), SITE(41028))}; invoke(t66209, NM(1739), SITE(41029), t66210, uint32_t(1)); }); });
(void)({ const Value t66211 = g_34494; ({ const Value t66212[] = {Value(false)}; invoke(t66211, NM(1740), SITE(41030), t66212, uint32_t(1)); }); });
(void)({ const Value t66213 = get(A3_34485, NM(344), SITE(41031)); ({ const Value t66214[] = {TX(2469)}; invoke(t66213, NM(763), SITE(41032), t66214, uint32_t(1)); }); });
(void)({ const Value t66215 = g_34494; ({ const Value t66216[] = {element(get(get(get(get(get(A3_34485, NM(344), SITE(41033)), NM(259), SITE(41034)), NM(576), SITE(41035)), NM(573), SITE(41036)), NM(54), SITE(41037)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t66215, NM(1741), SITE(41038), t66216, uint32_t(4)); }); });
(void)({ const Value t66217 = get(A3_34485, NM(344), SITE(41039)); ({ const Value t66218[] = {TX(2469), b_34496, Value(j_34497)}; invoke(t66217, NM(945), SITE(41040), t66218, uint32_t(3)); }); });
(void)({ const Value t66219 = g_34494; ({ const Value t66220[] = {Value(true)}; invoke(t66219, NM(1740), SITE(41041), t66220, uint32_t(1)); }); });
return undefined;
}
// at15 107228
Value f4077(Value p_34847, Value o_34848, Value h4_34849, Value out10_34805) { 
return listed({({ Value t67139 = get(p_34847, NM(7), SITE(41464)); add(t67139, Value((num(get(p_34847, NM(167), SITE(41465))) * num(o_34848)))); }), Value(({ Value t67140 = add(get(p_34847, NM(227), SITE(41466)), h4_34849); (num(t67140) - num(get(out10_34805, NM(8), SITE(41467)))); })), ({ Value t67141 = get(p_34847, NM(146), SITE(41468)); add(t67141, Value((num(get(p_34847, NM(153), SITE(41469))) * num(o_34848)))); })});
}
// wx 107237
double f4085(Value s2_34863, Value t_34806, Value K_34810) { 
return ({ double t67149 = Jmod((num(s2_34863) - num(get(t_34806, NM(78), SITE(41476)))), 3600.0); (t67149 + (truthy(get(K_34810, NM(66), SITE(41477))) ? 10000.0 : 1.0)); });
}
// low9 110300
Value f4217(Value l_35889, Value last4_35890, Box* j_35886) { 
Value A3_35891 = get(element(l_35889, j_35886->v), NM(167), SITE(41933));
return (truthy(last4_35890) ? ({ const Value t68255 = A3_35891; ({ const Value t68256[] = {Value(function(w4218, "", 2, {}, 2))}; invoke(t68255, NM(16), SITE(41934), t68256, uint32_t(1)); }); }) : A3_35891);
}
// frost 110615
Value f4247(Value q2_36241, Value sc_36212) { 
return ({ const Value t68876 = sc_36212; ({ const Value t68877[] = {q2_36241}; invoke(t68876, NM(315), SITE(42213), t68877, uint32_t(1)); }); });
}
// order 112646
Value f4285(Value l_36474) { Globals& G = *now_; 
Value g_36475 = ({ const Value t69511 = l_36474; ({ const Value t69512[] = {Value(function(w4286, "", 1, {}, 2))}; invoke(t69511, NM(53), SITE(42997), t69512, uint32_t(1)); }); });
{ double i_36479 = (num(lengthOf(g_36475, SITE(42998))) - 1.0);
for (; (i_36479 >= 0.0); (i_36479 = (i_36479 - 1.0))) {
{
Value s2_36480 = element(g_36475, i_36479);
double b_36481 = 0.0;
{ double e_36482 = (i_36479 + 1.0);
for (; ({ double t69515 = e_36482; less(Value(t69515), lengthOf(g_36475, SITE(42999)), 0); }); (e_36482 = (e_36482 + 1.0))) {
{
Value q2_36483 = element(g_36475, e_36482); Value c2_36484 = ({ const Value t69516[] = {get(s2_36480, NM(260), SITE(43000)), get(s2_36480, NM(261), SITE(43001)), get(q2_36483, NM(260), SITE(43002)), get(q2_36483, NM(261), SITE(43003))}; call(G.cross3_3815, undefined, t69516, uint32_t(4)); });
if (less(c2_36484, Value(0.2), 2)) {
continue;
}
if ((less(c2_36484, Value((0.8 * ({ Value t69517 = get(s2_36480, NM(4), SITE(43004)); Jmin(num(t69517), num(get(q2_36483, NM(4), SITE(43005)))); }))), 1) && (((equal(get(q2_36483, NM(57), SITE(43006)), TX(1954)) && ({ Value t69518 = get(s2_36480, NM(209), SITE(43007)); less(t69518, Value((0.5 * num(get(q2_36483, NM(209), SITE(43008))))), 0); })) && ({ Value t69519 = get(s2_36480, NM(4), SITE(43009)); less(t69519, Value((num(get(q2_36483, NM(4), SITE(43010))) * 0.7)), 1); })) || ((equal(get(s2_36480, NM(57), SITE(43011)), TX(1954)) && ({ Value t69520 = get(q2_36483, NM(209), SITE(43012)); less(t69520, Value((0.5 * num(get(s2_36480, NM(209), SITE(43013))))), 0); })) && ({ Value t69521 = get(q2_36483, NM(4), SITE(43014)); less(t69521, Value((num(get(s2_36480, NM(4), SITE(43015))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_36483, NM(57), SITE(43016)), TX(1954))) {
{
(void)({ const double t69523 = ({ Value t69522 = get(s2_36480, NM(1009), SITE(43017)); Jmax(num(t69522), (num(get(q2_36483, NM(1009), SITE(43018))) * 0.8)); }); set(s2_36480, NM(1009), Value(t69523), SITE(43019)); t69523; });
(void)(b_36481 = ({ double t69526 = b_36481; Jmax(t69526, num(({ Value t69525 = get(q2_36483, NM(135), SITE(43020)); add(t69525, Value((({ Value t69524 = get(q2_36483, NM(1009), SITE(43021)); (num(t69524) - num(get(s2_36480, NM(1009), SITE(43022)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t69528 = ({ Value t69527 = get(q2_36483, NM(1009), SITE(43023)); Jmax(num(t69527), (num(get(s2_36480, NM(1009), SITE(43024))) * 0.8)); }); set(q2_36483, NM(1009), Value(t69528), SITE(43025)); t69528; });
(void)(b_36481 = ({ double t69531 = b_36481; Jmax(t69531, num(({ Value t69530 = get(q2_36483, NM(135), SITE(43026)); add(t69530, Value((({ Value t69529 = get(q2_36483, NM(1009), SITE(43027)); (num(t69529) - num(get(s2_36480, NM(1009), SITE(43028)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_36484, Value((0.45 * num(get(s2_36480, NM(4), SITE(43029))))), 1) && !(({ Value t69532 = get(q2_36483, NM(209), SITE(43030)); less(t69532, Value((0.55 * num(get(s2_36480, NM(209), SITE(43031))))), 0); }) && ({ Value t69533 = get(q2_36483, NM(4), SITE(43032)); less(t69533, Value((0.5 * num(get(s2_36480, NM(4), SITE(43033))))), 0); })))) {
(void)(b_36481 = ({ double t69535 = b_36481; Jmax(t69535, num(add(({ Value t69534 = get(q2_36483, NM(135), SITE(43034)); add(t69534, get(q2_36483, NM(1009), SITE(43035))); }), Value(0.8)))); }));
} else {
if (((({ Value t69536 = get(q2_36483, NM(4), SITE(43036)); less(t69536, Value((0.6 * num(get(s2_36480, NM(4), SITE(43037))))), 0); }) && less(c2_36484, Value((0.8 * num(get(q2_36483, NM(4), SITE(43038))))), 1)) && ({ Value t69537 = get(q2_36483, NM(209), SITE(43039)); less(t69537, Value((0.8 * num(get(s2_36480, NM(209), SITE(43040))))), 0); }))) {
(void)({ const Value t69538 = s2_36480; set(q2_36483, NM(430), t69538, SITE(43041)); t69538; });
}
}
}
} }
(void)({ const double t69539 = b_36481; set(s2_36480, NM(135), Value(t69539), SITE(43042)); t69539; });
}
} }
for (Walk t69540(g_36475); t69540.next();) { Value q2_36485 = t69540.now();
if (truthy(({ const Value t69541 = get(q2_36485, NM(430), SITE(43043)); !truthy(t69541) ? t69541 : Value(equal(get(q2_36485, NM(135), SITE(43044)), Value(0.0))); }))) {
{
(void)({ const double t69543 = ({ Value t69542 = get(q2_36485, NM(1009), SITE(43045)); Jmin(num(t69542), (less(get(q2_36485, NM(209), SITE(43047)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_36485, NM(4), SITE(43046)))) : 1.8)); }); set(q2_36485, NM(1009), Value(t69543), SITE(43048)); t69543; });
(void)({ const double t69545 = ({ Value t69544 = get(get(q2_36485, NM(430), SITE(43049)), NM(135), SITE(43050)); (num(t69544) - num(get(q2_36485, NM(1009), SITE(43051)))); }); set(q2_36485, NM(135), Value(t69545), SITE(43052)); t69545; });
}
}
}
double base10_36476 = num(({ const Value t69546 = global(NM(14), SITE(43053)); ({ Arr* t69547 = array(2); t69547->push(Value(0.0)); spread(t69547, ({ const Value t69548 = g_36475; ({ const Value t69549[] = {Value(function(w4287, "", 1, {}, 2))}; invoke(t69548, NM(16), SITE(43054), t69549, uint32_t(1)); }); })); const Value t69547r = invoke(t69546, NM(257), SITE(43055), t69547->a, uint32_t(t69547->n)); keep(t69547); t69547r; }); }));
for (Walk t69550(g_36475); t69550.next();) { Value s2_36487 = t69550.now();
(void)({ const Value t69551 = s2_36487; const Value t69553 = get(t69551, NM(135), SITE(43056)); const double t69554 = (num(t69553) - base10_36476); set(t69551, NM(135), Value(t69554), SITE(43057)); t69554; });
}

for (Walk t69555(l_36474); t69555.next();) { Value s2_36491 = t69555.now();
if (equal(get(s2_36491, NM(1779), SITE(43058)), TX(2507))) {
(void)f4288(s2_36491);
}
}
for (Walk t69556(l_36474); t69556.next();) { Value s2_36492 = t69556.now();
if (equal(get(s2_36492, NM(1779), SITE(43059)), TX(2506))) {
{
Value u_36493 = ({ const Value t69557 = g_36475; ({ const Value t69558[] = {Value(function(w4289, "", 1, {s2_36492}, 2))}; invoke(t69557, NM(386), SITE(43060), t69558, uint32_t(1)); }); });
(void)({ const double t69559 = (truthy(u_36493) ? (num(get(u_36493, NM(135), SITE(43061))) - 0.5) : 0.0); set(s2_36492, NM(135), Value(t69559), SITE(43062)); t69559; });
}
}
}
return undefined;
}
// function 112843
Value w4315(const Call& c) { (void)c;   const Value bb_36591 = c.fn->held_()[0]; Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36572 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_36586 = c.fn->held_()[3]; const Value r4_36580 = c.fn->held_()[4]; const Value rise_36587 = c.fn->held_()[5]; const Value rear2_36589 = c.fn->held_()[6];  Value q3_36604 = c[0]; 
return listed({element(q3_36604, 0.0), element(q3_36604, 1.0), Value(f4313(element(q3_36604, 1.0), B13_36571, D10_36572, o_36586, r4_36580, rise_36587, rear2_36589))});
}
// function 112847
Value w4316(const Call& c) { (void)c;     Value q2_36605 = c[0]; 
return Value((Jround((num(element(q2_36605, 1.0)) * 20.0)) / 20.0));
}
// e 113226
double f4399(Value z_37046, Value card4_37009, double k_37015, double q2_37021) { 
return Jround((((num(z_37046) - num(get(card4_37009, NM(260), SITE(43786)))) * k_37015) / q2_37021));
}
// arena 114717
Value f4517(Value sc_37755, Value L3_37756, Value out10_37757) { Globals& G = *now_; 
Value m3_37758 = get(get(sc_37755, NM(4), SITE(44728)), NM(131), SITE(44729)); Value S03_37759 = get(m3_37758, NM(78), SITE(44730)); double a2_37760 = (num(get(out10_37757, NM(78), SITE(44731))) - num(S03_37759)); Value b_37761 = add(Value(a2_37760), get(out10_37757, NM(59), SITE(44732))); Value cache2_37762 = construct(global(NM(428), SITE(44733)), nullptr, uint32_t(0));


Value E2_37771 = get(m3_37758, NM(76), SITE(44734)); Value F7_37772 = get(m3_37758, NM(1765), SITE(44735)); Value S37_37773 = ({ const Value t71642[] = {get(sc_37755, NM(4), SITE(44736))}; call(G.siteOf_3712, undefined, t71642, uint32_t(1)); }); bool home2_37774 = equal(S37_37773, get(G.SITES_3703, NM(481), SITE(44737)));
(void)({ const Value t71644 = out10_37757; Value t71643 = get(t71644, NM(293), SITE(44738)); if (!truthy(t71643)) { t71643 = Value(array()); set(t71644, NM(293), t71643, SITE(44739)); } t71643; });
{ double X_37910 = a2_37760;
for (; less(Value(X_37910), b_37761, 0); (void)(X_37910 = (X_37910 + 10.0))) {
{
if ((less(Value((X_37910 + 5.0)), E2_37771, 1) || ({ double t71646 = (X_37910 + 5.0); (t71646 < (-G.BACK2_3915)); }))) {
{
if (truthy(get(S37_37773, NM(284), SITE(44740)))) {
{
if ((({ double t71647 = X_37910; less(Value(t71647), add(E2_37771, Value(20.0)), 0); }) && ({ double t71648 = X_37910; (t71648 > ((-G.BACK2_3915) - 30.0)); }))) {
(void)({ double t71649 = X_37910; double t71650 = (X_37910 + 10.0); double t71651 = (G.EL2_3910 - 0.01); double t71652 = (G.ER2_3911 + 0.01); f4541(Value(t71649), Value(t71650), t71651, Value(t71652), Value((-0.01)), get(S37_37773, NM(323), SITE(44741)), 0.0, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
continue;
}
}
(void)({ double t71660 = X_37910; double t71661 = (X_37910 + 10.0); double t71662 = (G.EL2_3910 - 0.01); double t71663 = (G.ER2_3911 + 0.01); double t71664 = ((less(Value((X_37910 + 5.0)), E2_37771, 1) && ({ double t71653 = X_37910; less(Value(t71653), add(E2_37771, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4541(Value(t71660), Value(t71661), t71662, Value(t71663), Value(t71664), f4539(((less(Value((X_37910 + 5.0)), E2_37771, 1) && ({ double t71659 = X_37910; less(Value(t71659), add(E2_37771, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t71654 = sc_37755; ({ const Value t71655[] = {get(({ Value t71658 = get(get(sc_37755, NM(79), SITE(44742)), NM(405), SITE(44743)); element(t71658, element(({ const Value t71656 = get(sc_37755, NM(4), SITE(44744)); ({ const Value t71657[] = {add(S03_37759, Value(X_37910))}; invoke(t71656, NM(432), SITE(44745), t71657, uint32_t(1)); }); }), 0.0)); }), NM(397), SITE(44746))}; invoke(t71654, NM(581), SITE(44747), t71655, uint32_t(1)); }); })), sc_37755), 0.0, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
if ((({ double t71665 = (X_37910 + 5.0); less(Value(t71665), add(E2_37771, Value(30.0)), 1); }) || ({ double t71666 = (X_37910 + 5.0); (t71666 < (-G.BACK2_3915)); }))) {
continue;
}
}
}
if (home2_37774) {
for (Walk t71667(listed({Value((-1.0)), Value(1.0)})); t71667.next();) { Value s2_37911 = t71667.now();
{
double o_37912 = (less(s2_37911, Value(0.0), 0) ? (G.EL2_3910 - 0.15) : (G.ER2_3911 + 0.15)); double i_37913 = std::floor((X_37910 / 10.0)); Value p_37914 = ({ const Value t71668[] = {Value(77.0), Value(i_37913), add(s2_37911, Value(2.0))}; call(G.hash_260, undefined, t71668, uint32_t(3)); }); Value paint4_37915 = (((X_37910 < 140.0) || (std::fabs((X_37910 - num(F7_37772))) < 90.0)) ? Value(double(i32(i_37913) & i32(1.0))) : Value((Jmod(i_37913, 5.0) == 0.0))); Value c2_37916 = (truthy(paint4_37915) ? ({ Value t71669 = G.PANEL4_3933; element(t71669, double(i32((num(p_37914) * 5.0)) | i32(0.0))); }) : G.CONC3_3926);
(void)({ double t71670 = X_37910; double t71671 = (X_37910 + 10.0); f4540(Value(t71670), Value(t71671), o_37912, Value(o_37912), 0.0, Value(0.16), f4537(G.CONC3_3926, 0.55), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71672 = X_37910; double t71673 = (X_37910 + 10.0); f4540(Value(t71672), Value(t71673), o_37912, Value(o_37912), 0.16, Value(0.92), f4537(c2_37916, 0.92), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71674 = X_37910; double t71675 = (X_37910 + 10.0); double t71676 = (o_37912 + (num(s2_37911) * 0.32)); f4541(Value(t71674), Value(t71675), o_37912, Value(t71676), Value(0.92), f4539(f4537(G.CONC3_3926, 1.12), sc_37755), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71677 = X_37910; double t71678 = (X_37910 + 10.0); double t71679 = (o_37912 + (num(s2_37911) * 0.32)); double t71680 = (o_37912 + (num(s2_37911) * 0.32)); f4540(Value(t71677), Value(t71678), t71679, Value(t71680), 0.0, Value(0.92), f4537(G.CONC3_3926, 0.6), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71681 = X_37910; double t71682 = (X_37910 + 10.0); double t71683 = (o_37912 + (num(s2_37911) * 0.32)); double t71684 = (o_37912 + (num(s2_37911) * (G.OFF_3924 + 9.0))); f4541(Value(t71681), Value(t71682), t71683, Value(t71684), Value(0.0), f4539(G.TAR_3929, sc_37755), 0.0, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
}
}
}
} }
Value seats2_37775 = Value(array());
(void)f4518(S37_37773, E2_37771, a2_37760, b_37761, L3_37756, F7_37772, home2_37774, m3_37758, sc_37755, S03_37759, seats2_37775, out10_37757, cache2_37762);

if (home2_37774) {
{ Box* n3_37919 = box(Value(std::ceil(((a2_37760 - 4.0) / G.G13_3918))));
for (bool t71685 = false;; t71685 = true) { if (t71685) { n3_37919 = box(n3_37919->v); (n3_37919->v = Value((num(n3_37919->v) + 1.0)));
 } if (!less(Value((({ Value t71686 = n3_37919->v; (num(t71686) * G.G13_3918); }) + 4.0)), b_37761, 0)) break;
for (Walk t71687(listed({Value((-1.0)), Value(1.0)})); t71687.next();) { Value s2_37920 = t71687.now();
{
double X_37921 = (({ Value t71688 = n3_37919->v; (num(t71688) * G.G13_3918); }) + 4.0);
if (((X_37921 < (-40.0)) || less(Value(X_37921), add(F7_37772, Value(70.0)), 1))) {
continue;
}
double o0_37922 = ({ double t71689 = (less(s2_37920, Value(0.0), 0) ? G.EL2_3910 : G.ER2_3911); (t71689 + (num(s2_37920) * G.OFF_3924)); }); double kind3_37923 = f4543(num(n3_37919->v), s2_37920); double X12_37924 = (X_37921 + G.W5_3919);
if (!truthy(kind3_37923)) {
continue;
}
{ double r_37928 = 0.0;
for (; ({ double t71691 = r_37928; (t71691 < G.ROWS7_3920); }); (r_37928 = (r_37928 + 1.0))) {
{
double o_37929 = (o0_37922 + ({ double t71692 = (num(s2_37920) * r_37928); (t71692 * G.DEEP3_3922); })); double y_37930 = ({ double t71694 = G.LOW9_3923; (t71694 + ({ double t71693 = r_37928; (t71693 * G.RISE4_3921); })); });
(void)({ double t71696 = (truthy(r_37928) ? (y_37930 - G.RISE4_3921) : 0.0); f4540(Value(X_37921), Value(X12_37924), o_37929, Value(o_37929), t71696, Value(y_37930), ({ Value t71695 = G.SEAT4_3928; f4537(t71695, (truthy(r_37928) ? 0.78 : 0.62)); }), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71697 = (o_37929 + (num(s2_37920) * G.DEEP3_3922)); f4541(Value(X_37921), Value(X12_37924), o_37929, Value(t71697), Value(y_37930), f4539(f4537(G.SEAT4_3928, 1.06), sc_37755), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71698 = (o_37929 + (num(s2_37920) * G.DEEP3_3922)); f4540(Value(X_37921), Value(X_37921), o_37929, Value(t71698), 0.0, Value(y_37930), f4537(G.CONC3_3926, 0.7), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
} }
double oB_37925 = (o0_37922 + ({ double t71699 = (num(s2_37920) * G.ROWS7_3920); (t71699 * G.DEEP3_3922); })); double top3_37926 = ({ double t71701 = G.LOW9_3923; (t71701 + ({ double t71700 = (G.ROWS7_3920 - 1.0); (t71700 * G.RISE4_3921); })); });
(void)({ double t71702 = (oB_37925 + (num(s2_37920) * 0.12)); f4540(Value(X_37921), Value(X_37921), oB_37925, Value(t71702), 0.0, Value((top3_37926 + 1.1)), f4537(G.CONC3_3926, 0.6), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)f4540(Value(X_37921), Value(X12_37924), oB_37925, Value(oB_37925), top3_37926, Value((top3_37926 + 1.1)), f4537(({ Value t71704 = G.PANEL4_3933; element(t71704, double(i32((num(({ const Value t71703[] = {Value(8.0), n3_37919->v, add(s2_37920, Value(2.0))}; call(G.hash_260, undefined, t71703, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759);
(void)({ double t71705 = (o0_37922 - (num(s2_37920) * 0.1)); double t71706 = (o0_37922 - (num(s2_37920) * 0.1)); double t71707 = (G.LOW9_3923 + 0.5); double t71708 = (G.LOW9_3923 + 0.56); f4540(Value(X_37921), Value(X12_37924), t71705, Value(t71706), t71707, Value(t71708), G.STEEL6_3927, MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
{ double q2_37931 = 0.0;
for (; (q2_37931 <= 5.0); (q2_37931 = (q2_37931 + 1.0))) {
(void)({ double t71712 = (X_37921 + (({ double t71710 = q2_37931; (t71710 * G.W5_3919); }) / 5.0)); double t71713 = ((X_37921 + (({ double t71711 = q2_37931; (t71711 * G.W5_3919); }) / 5.0)) + 0.07); double t71714 = (o0_37922 - (num(s2_37920) * 0.1)); double t71715 = (o0_37922 - (num(s2_37920) * 0.1)); double t71716 = (G.LOW9_3923 + 0.5); f4540(Value(t71712), Value(t71713), t71714, Value(t71715), 0.0, Value(t71716), G.STEEL6_3927, MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
} }
if ((kind3_37923 == 2.0)) {
{
double y_37932 = (top3_37926 + 3.3);
for (Walk t71717(listed({Value(0.0), Value(0.5), Value(1.0)})); t71717.next();) { Value q2_37934 = t71717.now();
(void)({ double t71718 = (X_37921 + (num(q2_37934) * (G.W5_3919 - 0.3))); double t71719 = ((X_37921 + (num(q2_37934) * (G.W5_3919 - 0.3))) + 0.3); double t71720 = (oB_37925 - (num(s2_37920) * 0.3)); f4542(t71718, Value(t71719), t71720, Value(oB_37925), top3_37926, y_37932, f4537(G.STEEL6_3927, 0.8), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
double e_37933 = (o0_37922 + (num(s2_37920) * 0.4));
(void)({ double t71721 = (oB_37925 + (num(s2_37920) * 0.4)); f4541(Value((X_37921 - 0.4)), Value((X12_37924 + 0.4)), e_37933, Value(t71721), Value(y_37932), f4537(G.STEEL6_3927, 0.55), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ const Value t71722 = L3_37756; ({ const Value t71723[] = {f4536(Value((X_37921 - 0.4)), Value(e_37933), Value(y_37932), out10_37757, cache2_37762, sc_37755, S03_37759), f4536(Value((X_37921 - 0.4)), Value((oB_37925 + (num(s2_37920) * 0.4))), Value(y_37932), out10_37757, cache2_37762, sc_37755, S03_37759), f4536(Value((X_37921 - 0.4)), Value((oB_37925 + (num(s2_37920) * 0.4))), Value((y_37932 + 0.3)), out10_37757, cache2_37762, sc_37755, S03_37759), f4536(Value((X_37921 - 0.4)), Value(e_37933), Value((y_37932 + 0.55)), out10_37757, cache2_37762, sc_37755, S03_37759), G.WHITE29_3932}; invoke(t71722, NM(1665), SITE(44748), t71723, uint32_t(5)); }); });
(void)f4540(Value((X_37921 - 0.4)), Value((X12_37924 + 0.4)), e_37933, Value(e_37933), y_37932, Value((y_37932 + 0.55)), f4537(({ Value t71725 = G.PANEL4_3933; element(t71725, double(i32((num(({ const Value t71724[] = {Value(8.0), n3_37919->v, add(s2_37920, Value(2.0))}; call(G.hash_260, undefined, t71724, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759);
}
}
double full_37927 = (0.93 - (0.5 * Jpow(num(({ const Value t71726[] = {Value((std::fabs((X_37921 - (num(F7_37772) * 0.15))) / Jmax(250.0, num(F7_37772))))}; call(G.clamp4_256, undefined, t71726, uint32_t(1)); })), 1.5)));
{ Box* r_37935 = box(Value(0.0));
for (bool t71727 = false;; t71727 = true) { if (t71727) { r_37935 = box(r_37935->v); (r_37935->v = Value((num(r_37935->v) + 1.0)));
 } if (!({ Value t71728 = r_37935->v; less(t71728, Value(G.ROWS7_3920), 0); })) break;
{ Box* i_37936 = box(Value(0.0));
for (bool t71729 = false;; t71729 = true) { if (t71729) { i_37936 = box(i_37936->v); (i_37936->v = Value((num(i_37936->v) + 1.0)));
 } if (!less(i_37936->v, Value(40.0), 0)) break;
{

if (less(f4544(1.0, n3_37919, s2_37920, r_37935, i_37936), Value((full_37927 * 0.86)), 1)) {
continue;
}
Value q2_37938 = ({ double t71735 = ((X_37921 + 0.5) + (({ Value t71731 = ({ Value t71730 = add(i_37936->v, Value(0.25)); add(t71730, Value((0.5 * num(f4544(2.0, n3_37919, s2_37920, r_37935, i_37936))))); }); (num(t71731) * (G.W5_3919 - 1.0)); }) / 40.0)); double t71736 = (o0_37922 + (num(s2_37920) * (({ Value t71732 = r_37935->v; (num(t71732) * G.DEEP3_3922); }) + 0.42))); f4536(Value(t71735), Value(t71736), Value(({ double t71734 = G.LOW9_3923; (t71734 + ({ Value t71733 = r_37935->v; (num(t71733) * G.RISE4_3921); })); })), out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ const Value t71737 = seats2_37775; ({ const Value t71738[] = {listed({q2_37938, Value(double(i32(({ Value t71739 = f4544(3.0, n3_37919, s2_37920, r_37935, i_37936); (num(t71739) * G.FANS_3667); })) | i32(0.0))), f4544(4.0, n3_37919, s2_37920, r_37935, i_37936), f4544(5.0, n3_37919, s2_37920, r_37935, i_37936)})}; invoke(t71737, NM(2), SITE(44749), t71738, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_37774) {
{ double n3_37940 = std::ceil(((a2_37760 - 1.5) / G.G13_3918));
for (; less(Value((({ double t71741 = n3_37940; (t71741 * G.G13_3918); }) + 1.5)), b_37761, 0); (n3_37940 = (n3_37940 + 1.0))) {
{
double X_37941 = (({ double t71742 = n3_37940; (t71742 * G.G13_3918); }) + 1.5);
if (((X_37941 < (-40.0)) || less(Value(X_37941), E2_37771, 1))) {
continue;
}
for (Walk t71743(listed({Value((-1.0)), Value(1.0)})); t71743.next();) { Value s2_37942 = t71743.now();
{
double o_37943 = ({ double t71744 = (less(s2_37942, Value(0.0), 0) ? G.EL2_3910 : G.ER2_3911); (t71744 + (num(s2_37942) * 1.5)); });
(void)f4542((X_37941 - 0.11), Value((X_37941 + 0.11)), (o_37943 - 0.11), Value((o_37943 + 0.11)), 0.0, 10.4, G.STEEL6_3927, MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759);
(void)({ double t71745 = (o_37943 - (num(s2_37942) * 0.55)); double t71746 = (o_37943 - (num(s2_37942) * 0.2)); f4542((X_37941 - 0.9), Value((X_37941 + 0.9)), t71745, Value(t71746), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ const Value t71747 = get(out10_37757, NM(293), SITE(44750)); ({ const Value t71748[] = {made(SHAPE(607), {f4536(Value(X_37941), Value((o_37943 - (num(s2_37942) * 0.6))), Value(10.4), out10_37757, cache2_37762, sc_37755, S03_37759), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_37940 * 2.0)), s2_37942), f4536(Value(X_37941), Value((o_37943 - (num(s2_37942) * 4.4))), Value(0.05), out10_37757, cache2_37762, sc_37755, S03_37759)})}; invoke(t71747, NM(2), SITE(44751), t71748, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t71749 = f4538(Value(G.TREE2_3917), a2_37760, b_37761); !t71749 ? Value(t71749) : get(S37_37773, NM(685), SITE(44752)); }))) {
{
{
Value K_37946 = ({ const Value t71750[] = {Value(0.0), Value((-1.0)), S37_37773}; construct(G.Kit_3697, t71750, uint32_t(3)); });
(void)({ const double t71751 = 1.0; set(K_37946, NM(1762), Value(t71751), SITE(44753)); t71751; });
(void)({ const Value t71752 = K_37946; ({ const Value t71753[] = {Value((G.TREE2_3917 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t71752, NM(1814), SITE(44754), t71753, uint32_t(4)); }); });
for (Walk t71754(get(K_37946, NM(208), SITE(44755))); t71754.next();) { Value f3_37947 = t71754.now();
(void)({ const Value t71755 = L3_37756; ({ Arr* t71756 = array(3); spread(t71756, ({ const Value t71757 = get(f3_37947, NM(259), SITE(44756)); ({ const Value t71758[] = {Value(function(w4545, "", 1, {out10_37757, cache2_37762, sc_37755, S03_37759}, 2))}; invoke(t71757, NM(16), SITE(44757), t71758, uint32_t(1)); }); })); t71756->push(get(f3_37947, NM(167), SITE(44758))); t71756->push(get(f3_37947, NM(87), SITE(44759))); const Value t71756r = invoke(t71755, NM(1665), SITE(44760), t71756->a, uint32_t(t71756->n)); keep(t71756); t71756r; }); });
}
}
double o_37944 = G.MID2_3916; Value bam_37945 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t71759(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t71759.next();) { const Value t71760 = listOf(t71759.now()); Value e_37949 = element(t71760, 0.0); Value l_37950 = element(t71760, 1.0);
(void)({ const Value t71761 = L3_37756; ({ const Value t71762[] = {({ double t71763 = (G.TREE2_3917 - 0.05); f4536(Value(t71763), Value((num(add(Value(o_37944), e_37949)) - 0.03)), Value(0.0), out10_37757, cache2_37762, sc_37755, S03_37759); }), ({ double t71764 = (G.TREE2_3917 - 0.05); f4536(Value(t71764), add(add(Value(o_37944), e_37949), Value(0.03)), Value(0.0), out10_37757, cache2_37762, sc_37755, S03_37759); }), ({ double t71765 = (G.TREE2_3917 - 0.05); f4536(Value(t71765), add(add(add(Value(o_37944), e_37949), Value(0.03)), l_37950), Value(3.0), out10_37757, cache2_37762, sc_37755, S03_37759); }), ({ double t71766 = (G.TREE2_3917 - 0.05); f4536(Value(t71766), add(Value((num(add(Value(o_37944), e_37949)) - 0.03)), l_37950), Value(3.0), out10_37757, cache2_37762, sc_37755, S03_37759); }), bam_37945, Value(3.0)}; invoke(t71761, NM(1665), SITE(44761), t71762, uint32_t(6)); }); });
}
(void)({ double t71767 = (G.TREE2_3917 - 0.08); double t71768 = (G.TREE2_3917 + 0.02); f4542(t71767, Value(t71768), (o_37944 - 0.3), Value((o_37944 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71769 = (G.TREE2_3917 - 0.085); double t71770 = (G.TREE2_3917 - 0.085); f4540(Value(t71769), Value(t71770), (o_37944 - 0.24), Value((o_37944 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
{ double i_37951 = 0.0;
for (; (i_37951 < 7.0); (i_37951 = (i_37951 + 1.0))) {
for (Walk t71772(listed({Value((-0.145)), Value(0.145)})); t71772.next();) { Value e_37952 = t71772.now();
{
(void)({ double t71774 = (G.TREE2_3917 - 0.1); Value t71775 = add(Value(o_37944), e_37952); Value t71776 = ({ const Value t71773[] = {Value(i_37951)}; call(G.ROW5_3912, undefined, t71773, uint32_t(1)); }); double t71777 = ((i_37951 < 2.0) ? 0.1 : 0.125); f4529(t71774, t71775, t71776, t71777, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71779 = (G.TREE2_3917 - 0.115); Value t71780 = add(Value(o_37944), e_37952); Value t71781 = ({ const Value t71778[] = {Value(i_37951)}; call(G.ROW5_3912, undefined, t71778, uint32_t(1)); }); double t71782 = ((i_37951 < 2.0) ? 0.08 : 0.1); f4529(t71779, t71780, t71781, t71782, ((i_37951 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37951 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37951 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
}
} }
for (Walk t71783(listed({Value((-1.0)), Value(1.0)})); t71783.next();) { Value e_37953 = t71783.now();
{ double i_37954 = 0.0;
for (; (i_37954 < 3.0); (i_37954 = (i_37954 + 1.0))) {
(void)({ double t71787 = ({ double t71785 = (G.TREE2_3917 - 0.3); (t71785 + (i_37954 * 0.3)); }); double t71788 = ({ double t71786 = (G.TREE2_3917 - 0.02); (t71786 + (i_37954 * 0.3)); }); double t71789 = ((o_37944 + (num(e_37953) * 0.36)) - 0.12); double t71790 = ((o_37944 + (num(e_37953) * 0.36)) + 0.12); f4542(t71787, Value(t71788), t71789, Value(t71790), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
} }
}
}
} else {
if (f4538(Value(G.TREE2_3917), a2_37760, b_37761)) {
{
double o_37955 = G.MID2_3916;
(void)({ double t71791 = (G.TREE2_3917 - 0.06); double t71792 = (G.TREE2_3917 + 0.06); f4542(t71791, Value(t71792), (o_37955 - 0.06), Value((o_37955 + 0.06)), 0.0, 0.8, G.STEEL6_3927, MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71793 = (G.TREE2_3917 - 0.35); double t71794 = (G.TREE2_3917 + 0.35); f4542(t71793, Value(t71794), (o_37955 - 0.3), Value((o_37955 + 0.3)), 0.0, 0.12, f4537(G.CONC3_3926, 0.8), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71795 = (G.TREE2_3917 - 0.1); double t71796 = (G.TREE2_3917 + 0.1); f4542(t71795, Value(t71796), (o_37955 - 0.29), Value((o_37955 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
{ double i_37956 = 0.0;
for (; (i_37956 < 7.0); (i_37956 = (i_37956 + 1.0))) {
for (Walk t71798(listed({Value((-0.145)), Value(0.145)})); t71798.next();) { Value e_37957 = t71798.now();
(void)({ double t71800 = (G.TREE2_3917 - 0.115); Value t71801 = add(Value(o_37955), e_37957); Value t71802 = ({ const Value t71799[] = {Value(i_37956)}; call(G.ROW5_3912, undefined, t71799, uint32_t(1)); }); double t71803 = ((i_37956 < 2.0) ? 0.085 : 0.105); f4529(t71800, t71801, t71802, t71803, ((i_37956 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_37956 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_37956 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
} }
}
}
}
if (f4538(Value(0.0), a2_37760, b_37761)) {
for (Walk t71804(G.BOXES3_3909); t71804.next();) { Value o_37958 = t71804.now();
{
double m4_37959 = (G.FIRST3_3854 / 2.0);
(void)({ double t71805 = (num(o_37958) - 0.13); Value t71806 = add(o_37958, Value(0.13)); f4542((m4_37959 - 0.21), Value((m4_37959 + 0.21)), t71805, t71806, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71807 = (num(o_37958) - 0.07); Value t71808 = add(o_37958, Value(0.07)); f4542((m4_37959 - 0.16), Value((m4_37959 + 0.16)), t71807, t71808, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
}
}
if (f4538(Value(0.0), a2_37760, b_37761)) {
for (Walk t71809(listed({Value(0.0), Value(G.FIRST3_3854)})); t71809.next();) { Value X_37960 = t71809.now();
for (Walk t71810(G.BOXES3_3909); t71810.next();) { Value o_37961 = t71810.now();
{
(void)({ double t71811 = (num(X_37960) - 0.035); Value t71812 = add(X_37960, Value(0.035)); double t71813 = (num(o_37961) - 0.05); Value t71814 = add(o_37961, Value(0.05)); f4542(t71811, t71812, t71813, t71814, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71815 = (num(X_37960) - 0.036); double t71816 = (num(X_37960) - 0.036); double t71817 = (num(o_37961) - 0.05); Value t71818 = add(o_37961, Value(0.05)); f4540(Value(t71815), Value(t71816), t71817, t71818, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
}
}
}
if (truthy(({ const bool t71819 = f4538(F7_37772, a2_37760, b_37761); !t71819 ? Value(t71819) : get(S37_37773, NM(284), SITE(44762)); }))) {
{
double n3_37962 = 22.0; double w_37963 = (({ double t71820 = G.ER2_3911; (t71820 - G.EL2_3910); }) / n3_37962);
{ double i_37964 = 0.0;
for (; (i_37964 < n3_37962); (i_37964 = (i_37964 + 1.0))) {
for (Walk t71822(listed({Value(0.0), Value(1.0)})); t71822.next();) { Value j_37965 = t71822.now();
(void)({ double t71827 = (num(F7_37772) - 0.06); double t71828 = (num(F7_37772) - 0.06); double t71829 = ({ double t71823 = G.EL2_3910; (t71823 + (i_37964 * w_37963)); }); double t71830 = ({ double t71824 = G.EL2_3910; (t71824 + ((i_37964 + 1.0) * w_37963)); }); double t71831 = ({ double t71825 = (num(get(S37_37773, NM(284), SITE(44763))) - 0.32); (t71825 + (num(j_37965) * 0.14)); }); double t71832 = ({ double t71826 = (num(get(S37_37773, NM(284), SITE(44764))) - 0.18); (t71826 + (num(j_37965) * 0.14)); }); f4540(Value(t71827), Value(t71828), t71829, Value(t71830), t71831, Value(t71832), (truthy(double(i32(num(add(Value(i_37964), j_37965))) & i32(1.0))) ? G.WHITE29_3932 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
} }
}
} else {
if (truthy(({ const bool t71833 = f4538(F7_37772, a2_37760, b_37761); !t71833 ? Value(t71833) : get(S37_37773, NM(685), SITE(44765)); }))) {
(void)f4531(L3_37756, F7_37772, out10_37757, cache2_37762, sc_37755, S03_37759);
} else {
if (f4538(F7_37772, a2_37760, b_37761)) {
{
for (Walk t71834(listed({Value((G.EL2_3910 - 0.9)), Value((G.ER2_3911 + 0.9))})); t71834.next();) { Value o_37968 = t71834.now();
(void)({ double t71835 = (num(F7_37772) - 0.3); Value t71836 = add(F7_37772, Value(0.3)); double t71837 = (num(o_37968) - 0.3); Value t71838 = add(o_37968, Value(0.3)); f4542(t71835, t71836, t71837, t71838, 0.0, 7.5, f4537(G.STEEL6_3927, 0.9), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
double n3_37966 = 24.0; double w_37967 = ((({ double t71839 = G.ER2_3911; (t71839 - G.EL2_3910); }) + 2.4) / n3_37966);
{ double i_37969 = 0.0;
for (; (i_37969 < n3_37966); (i_37969 = (i_37969 + 1.0))) {
{ double j_37970 = 0.0;
for (; (j_37970 < 3.0); (j_37970 = (j_37970 + 1.0))) {
(void)({ double t71845 = (num(F7_37772) - 0.31); double t71846 = (num(F7_37772) - 0.31); double t71847 = ({ double t71842 = (G.EL2_3910 - 1.2); (t71842 + (i_37969 * w_37967)); }); double t71848 = ({ double t71843 = (G.EL2_3910 - 1.2); (t71843 + ((i_37969 + 1.0) * w_37967)); }); double t71849 = (5.9 + (j_37970 * w_37967)); double t71850 = (5.9 + ((j_37970 + 1.0) * w_37967)); f4540(Value(t71845), Value(t71846), t71847, Value(t71848), t71849, Value(t71850), (truthy(double(i32(({ double t71844 = i_37969; (t71844 + j_37970); })) & i32(1.0))) ? G.WHITE29_3932 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
} }
} }
(void)({ double t71851 = (num(F7_37772) - 0.31); Value t71852 = add(F7_37772, Value(0.31)); double t71853 = (G.EL2_3910 - 1.2); double t71854 = (G.ER2_3911 + 1.2); f4541(Value(t71851), t71852, t71853, Value(t71854), Value(5.9), G.DARK9_3930, MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
{ double i_37971 = 0.0;
for (; (i_37971 < 4.0); (i_37971 = (i_37971 + 1.0))) {
(void)({ const Value t71856 = get(out10_37757, NM(293), SITE(44766)); ({ const Value t71857[] = {made(SHAPE(607), {({ double t71859 = (num(F7_37772) - 0.5); f4536(Value(t71859), Value(({ double t71858 = (G.EL2_3910 + 1.3); (t71858 + (i_37971 * 2.6)); })), Value(5.8), out10_37757, cache2_37762, sc_37755, S03_37759); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t71861 = (num(F7_37772) - 1.0); f4536(Value(t71861), Value(({ double t71860 = (G.EL2_3910 + 1.3); (t71860 + (i_37971 * 2.6)); })), Value(0.05), out10_37757, cache2_37762, sc_37755, S03_37759); })})}; invoke(t71856, NM(2), SITE(44767), t71857, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_37775, SITE(44768)))) {
{
Value B13_37972 = ({ const Value t71862[] = {Value(((num(lengthOf(seats2_37775, SITE(44769))) * 6.0) * 24.0))}; construct(global(NM(1815), SITE(44770)), t71862, uint32_t(1)); }); Value f3_37973 = ({ const Value t71863[] = {B13_37972}; construct(global(NM(544), SITE(44771)), t71863, uint32_t(1)); }); Value u_37974 = ({ const Value t71864[] = {B13_37972}; construct(global(NM(1177), SITE(44772)), t71864, uint32_t(1)); });
double n3_37975 = 0.0;
for (Walk t71865(seats2_37775); t71865.next();) { const Value t71866 = listOf(t71865.now()); Value q2_37976 = element(t71866, 0.0); Value kind3_37977 = element(t71866, 1.0); Value die2_37978 = element(t71866, 2.0); Value h4_37979 = element(t71866, 3.0);
for (Walk t71867(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t71867.next();) { const Value t71868 = listOf(t71867.now()); Value x_37980 = element(t71868, 0.0); Value y_37981 = element(t71868, 1.0);
{
double i_37982 = (n3_37975 * 6.0); double j_37983 = ((n3_37975 * 24.0) + 20.0);
(void)({ const Value t71869 = element(q2_37976, 0.0); put(f3_37973, Value(i_37982), t71869); t71869; });
(void)({ const Value t71870 = element(q2_37976, 1.0); put(f3_37973, Value((i_37982 + 1.0)), t71870); t71870; });
(void)({ const Value t71871 = element(q2_37976, 2.0); put(f3_37973, Value((i_37982 + 2.0)), t71871); t71871; });
(void)({ const Value t71872 = x_37980; put(f3_37973, Value((i_37982 + 3.0)), t71872); t71872; });
(void)({ const Value t71873 = y_37981; put(f3_37973, Value((i_37982 + 4.0)), t71873); t71873; });
(void)({ const Value t71874 = kind3_37977; put(u_37974, Value(j_37983), t71874); t71874; });
(void)({ const double t71875 = (num(die2_37978) * 255.0); put(u_37974, Value((j_37983 + 1.0)), Value(t71875)); t71875; });
(void)({ const double t71876 = (num(h4_37979) * 255.0); put(u_37974, Value((j_37983 + 2.0)), Value(t71876)); t71876; });
(void)({ const double t71877 = 255.0; put(u_37974, Value((j_37983 + 3.0)), Value(t71877)); t71877; });
(n3_37975 = (n3_37975 + 1.0));
}
}
}
(void)({ const Value t71881 = ({ const Value t71878 = get(sc_37755, NM(344), SITE(44773)); ({ const Value t71879[] = {TX(2575), ({ const Value t71880[] = {B13_37972}; construct(global(NM(1177), SITE(44774)), t71880, uint32_t(1)); })}; invoke(t71878, NM(1799), SITE(44775), t71879, uint32_t(2)); }); }); set(out10_37757, NM(1494), t71881, SITE(44776)); t71881; });
}
}
return undefined;
}
Value w4517(const Call& c) { (void)c;  return Value(f4517(c[0], c[1], c[2])); }
// indoors 114829
Value f4519(Value S37_37773, Value E2_37771, double a2_37760, Value b_37761, Value L3_37756, Value out10_37757, Value cache2_37762, Value sc_37755, Value S03_37759) { Globals& G = *now_; 
Value R5_37783 = get(S37_37773, NM(284), SITE(44819)); Value y12_37784 = add(E2_37771, Value(12.0)); double y02_37785 = ((-G.BACK2_3915) - 8.0);
{ double X_37786 = a2_37760;
for (; less(Value(X_37786), b_37761, 0); (void)(X_37786 = (X_37786 + 10.0))) {
if ((less(Value(X_37786), y12_37784, 0) && (X_37786 > (y02_37785 - 10.0)))) {
(void)({ double t71939 = X_37786; double t71940 = (X_37786 + 10.0); double t71941 = (G.EL2_3910 - 0.15); double t71942 = (G.ER2_3911 + 0.15); f4541(Value(t71939), Value(t71940), t71941, Value(t71942), R5_37783, f4537(get(S37_37773, NM(814), SITE(44820)), 0.62), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
} }
{ double X_37787 = (std::ceil(((a2_37760 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t71944 = X_37787; (t71944 < (num(b_37761) - 0.000001)); }); (void)(X_37787 = (X_37787 + 8.0))) {
{
if ((less(Value(X_37787), y12_37784, 1) || (X_37787 < y02_37785))) {
continue;
}
(void)({ double t71945 = (X_37787 - 0.2); double t71946 = (X_37787 + 0.2); double t71947 = (G.EL2_3910 - 0.15); double t71948 = (G.ER2_3911 + 0.15); double t71949 = (num(R5_37783) - 0.3); f4541(Value(t71945), Value(t71946), t71947, Value(t71948), Value(t71949), f4537(get(S37_37773, NM(814), SITE(44821)), 0.55), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71950 = (X_37787 - 0.2); double t71951 = (X_37787 - 0.2); double t71952 = (G.EL2_3910 - 0.15); double t71953 = (G.ER2_3911 + 0.15); double t71954 = (num(R5_37783) - 0.3); f4540(Value(t71950), Value(t71951), t71952, Value(t71953), t71954, R5_37783, f4537(get(S37_37773, NM(814), SITE(44822)), 0.82), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
for (Walk t71955(listed({Value((-3.7)), Value(0.0)})); t71955.next();) { Value o_37788 = t71955.now();
for (Walk t71956(listed({Value(2.0), Value(6.0)})); t71956.next();) { Value e_37789 = t71956.now();
{
if ((equal(e_37789, Value(6.0)) && less(({ const Value t71957[] = {Value(91.0), Value(X_37787), o_37788}; call(G.hash_260, undefined, t71957, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t71958 = (num(add(Value(X_37787), e_37789)) - 0.12); Value t71959 = add(add(Value(X_37787), e_37789), Value(0.12)); double t71960 = (num(o_37788) - 1.15); Value t71961 = add(o_37788, Value(1.15)); double t71962 = (num(R5_37783) - 0.2); double t71963 = (num(R5_37783) - 0.1); f4542(t71958, t71959, t71960, t71961, t71962, t71963, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71964 = (num(add(Value(X_37787), e_37789)) - 0.11); Value t71965 = add(add(Value(X_37787), e_37789), Value(0.11)); double t71966 = (num(o_37788) - 1.13); Value t71967 = add(o_37788, Value(1.13)); double t71968 = (num(R5_37783) - 0.21); f4541(Value(t71964), t71965, t71966, t71967, Value(t71968), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
(void)({ double t71969 = (num(add(Value(X_37787), e_37789)) - 0.125); double t71970 = (num(add(Value(X_37787), e_37789)) - 0.125); double t71971 = (num(o_37788) - 1.13); Value t71972 = add(o_37788, Value(1.13)); double t71973 = (num(R5_37783) - 0.19); double t71974 = (num(R5_37783) - 0.11); f4540(Value(t71969), Value(t71970), t71971, t71972, t71973, Value(t71974), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
}
}
}
}
} }
for (Walk t71975(listed({listed({Value(y02_37785), Value(1.0)}), listed({y12_37784, Value(1.0)})})); t71975.next();) { const Value t71976 = listOf(t71975.now()); Value X_37790 = element(t71976, 0.0); Value k_37791 = element(t71976, 1.0);
if (f4538(X_37790, a2_37760, b_37761)) {
{
double L__37792 = (G.EL2_3910 - 17.2); double R_2_37793 = (G.ER2_3911 + 17.2);
(void)f4540(X_37790, X_37790, L__37792, Value(R_2_37793), 0.0, R5_37783, f4537(get(S37_37773, NM(814), SITE(44823)), 1.02), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759);
(void)({ double t71977 = (num(X_37790) - (0.02 * num(k_37791))); double t71978 = (num(X_37790) - (0.02 * num(k_37791))); f4540(Value(t71977), Value(t71978), L__37792, Value(R_2_37793), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_37756, out10_37757, cache2_37762, sc_37755, S03_37759); });
{ double i_37794 = 0.0;
for (; (i_37794 < 14.0); (i_37794 = (i_37794 + 1.0))) {
(void)({ const Value t71980 = L3_37756; ({ const Value t71981[] = {({ double t71982 = (num(X_37790) - 0.03); f4536(Value(t71982), Value((L__37792 + (i_37794 * 2.2))), Value(1.0), out10_37757, cache2_37762, sc_37755, S03_37759); }), ({ double t71983 = (num(X_37790) - 0.03); f4536(Value(t71983), Value(((L__37792 + (i_37794 * 2.2)) + 0.8)), Value(1.0), out10_37757, cache2_37762, sc_37755, S03_37759); }), ({ double t71984 = (num(X_37790) - 0.03); f4536(Value(t71984), Value(((L__37792 + (i_37794 * 2.2)) + 1.3)), Value(1.5), out10_37757, cache2_37762, sc_37755, S03_37759); }), ({ double t71985 = (num(X_37790) - 0.03); f4536(Value(t71985), Value(((L__37792 + (i_37794 * 2.2)) + 0.5)), Value(1.5), out10_37757, cache2_37762, sc_37755, S03_37759); }), G.DARK9_3930, Value(3.0)}; invoke(t71980, NM(1665), SITE(44824), t71981, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// deck2 115430
Value f4604(Value sc_38379, Value L3_38380, Value at15_38381, Value out10_38382, Value q2_38383) { Globals& G = *now_; 
Value w_38384 = get(sc_38379, NM(4), SITE(45398)); double S37_38385 = 34.0; double H6_38386 = 13.0; Value S03_38387 = get(out10_38382, NM(78), SITE(45399)); Value S110_38388 = add(S03_38387, get(out10_38382, NM(59), SITE(45400))); Value kept16_38389 = ({ const Value t72779 = sc_38379; Value t72778 = get(t72779, NM(1845), SITE(45401)); if (!truthy(t72778)) { t72778 = construct(global(NM(428), SITE(45403)), nullptr, uint32_t(0)); set(t72779, NM(1845), t72778, SITE(45402)); } t72778; });
Value runs5_38390 = ({ const Value t72780 = kept16_38389; ({ const Value t72781[] = {get(q2_38383, NM(134), SITE(45404))}; invoke(t72780, NM(203), SITE(45405), t72781, uint32_t(1)); }); });
if (!truthy(runs5_38390)) {
{
(void)(runs5_38390 = Value(array()));
Value list5_38391 = ({ const Value t72782 = w_38384; ({ const Value t72783[] = {Value((num(get(q2_38383, NM(134), SITE(45406))) - 200.0)), add(get(q2_38383, NM(135), SITE(45407)), Value(200.0))}; invoke(t72782, NM(75), SITE(45408), t72783, uint32_t(2)); }); }); Value K_38392 = made(SHAPE(664), {w_38384, Value(function(w4605, "clearOf", 2, {list5_38391}, 2))});
Value a2_38393 = null;
{ double X_38396 = (std::floor((num(get(q2_38383, NM(134), SITE(45409))) / S37_38385)) * S37_38385);
for (; ({ double t72785 = X_38396; less(Value(t72785), add(get(q2_38383, NM(135), SITE(45410)), Value(S37_38385)), 2); }); (void)(X_38396 = (X_38396 + S37_38385))) {
{
Value on13_38397 = ({ const Value t72786[] = {K_38392, Value((X_38396 + (S37_38385 / 2.0)))}; call(G.deckAt_3351, undefined, t72786, uint32_t(2)); });
if (truthy(({ const Value t72787 = on13_38397; !truthy(t72787) ? t72787 : Value(equal(a2_38393, null)); }))) {
(void)(a2_38393 = Value(X_38396));
}
if ((!truthy(on13_38397) && !equal(a2_38393, null))) {
{
if ((({ double t72788 = X_38396; (t72788 - num(a2_38393)); }) > 400.0)) {
(void)({ const Value t72789 = runs5_38390; ({ const Value t72790[] = {listed({a2_38393, Value(X_38396)})}; invoke(t72789, NM(2), SITE(45411), t72790, uint32_t(1)); }); });
}
(void)(a2_38393 = null);
}
}
}
} }
if (less(get(kept16_38389, NM(204), SITE(45412)), Value(20.0), 1)) {
(void)({ const Value t72791 = kept16_38389; invoke(t72791, NM(205), SITE(45413), nullptr, uint32_t(0)); });
}
(void)({ const Value t72792 = kept16_38389; ({ const Value t72793[] = {get(q2_38383, NM(134), SITE(45414)), runs5_38390}; invoke(t72792, NM(206), SITE(45415), t72793, uint32_t(2)); }); });
}
}
for (Walk t72794(runs5_38390); t72794.next();) { const Value t72795 = listOf(t72794.now()); Value a0_38398 = element(t72795, 0.0); Value b0_38399 = element(t72795, 1.0);
{
double x02_38400 = Jmax(num(a0_38398), num(S03_38387)); double x12_38401 = Jmin(num(b0_38399), num(S110_38388));
if (((x12_38401 - x02_38400) < 0.5)) {
continue;
}
Value hh_38402 = Value(function(w4606, "hh", 1, {Value(H6_38386), a0_38398, b0_38399}, 2)); Value near13_38403 = Value(function(w4607, "near13", 1, {hh_38402, Value(H6_38386), a0_38398, b0_38399}, 2)); Value far7_38404 = Value(function(w4608, "far7", 1, {}, 2)); Value low9_38405 = Value(function(w4609, "low9", 1, {hh_38402, Value(H6_38386), a0_38398, b0_38399}, 2)); Value P16_38406 = ({ const Value t72796[] = {sc_38379, out10_38382, Value(x02_38400), Value(x12_38401)}; call(G.cuts_3959, undefined, t72796, uint32_t(4)); });
{ double e_38411 = 0.0;
for (; ({ double t72798 = (e_38411 + 1.0); less(Value(t72798), lengthOf(P16_38406, SITE(45416)), 0); }); (e_38411 = (e_38411 + 1.0))) {
{
Value a2_38412 = element(P16_38406, e_38411); Value b_38413 = element(P16_38406, (e_38411 + 1.0)); Value up6_38415 = Value(function(w4611, "up6", 1, {hh_38402, Value(H6_38386), a0_38398, b0_38399}, 2));
(void)f4610(near13_38403, low9_38405, up6_38415, near13_38403, G.CEMENT2_3954, L3_38380, at15_38381, a2_38412, b_38413);
(void)({ Value t72800 = Value(function(w4612, "", 1, {near13_38403, hh_38402, Value(H6_38386), a0_38398, b0_38399}, 2)); f4610(near13_38403, up6_38415, up6_38415, t72800, ({ const Value t72799[] = {G.CEMENT2_3954, Value(1.08)}; call(G.sh_3957, undefined, t72799, uint32_t(2)); }), L3_38380, at15_38381, a2_38412, b_38413); });
(void)({ Value t72802 = Value(function(w4613, "", 1, {near13_38403, hh_38402, Value(H6_38386), a0_38398, b0_38399}, 2)); Value t72803 = Value(function(w4614, "", 1, {near13_38403, hh_38402, Value(H6_38386), a0_38398, b0_38399}, 2)); f4610(t72802, hh_38402, up6_38415, t72803, ({ const Value t72801[] = {G.CEMENT2_3954, Value(0.7)}; call(G.sh_3957, undefined, t72801, uint32_t(2)); }), L3_38380, at15_38381, a2_38412, b_38413); });
(void)f4610(near13_38403, hh_38402, hh_38402, far7_38404, listed({Value(96.0), Value(96.0), Value(98.0)}), L3_38380, at15_38381, a2_38412, b_38413);
(void)f4610(far7_38404, low9_38405, up6_38415, far7_38404, ({ const Value t72804[] = {G.CEMENT2_3954, Value(0.8)}; call(G.sh_3957, undefined, t72804, uint32_t(2)); }), L3_38380, at15_38381, a2_38412, b_38413);
if (((f4609(get(a2_38412, NM(78), SITE(45417)), hh_38402, H6_38386, a0_38398, b0_38399) > 0.0) || (f4609(get(b_38413, NM(78), SITE(45418)), hh_38402, H6_38386, a0_38398, b0_38399) > 0.0))) {
(void)f4610(near13_38403, low9_38405, low9_38405, far7_38404, ({ const Value t72805[] = {G.CEMENT2_3954, Value(0.46)}; call(G.sh_3957, undefined, t72805, uint32_t(2)); }), L3_38380, at15_38381, a2_38412, b_38413);
}
}
} }
{ double X_38425 = ((std::ceil((x02_38400 / S37_38385)) * S37_38385) + 0.0);
for (; (X_38425 < x12_38401); (void)(X_38425 = (X_38425 + S37_38385))) {
{
double h4_38426 = f4606(Value((X_38425 + (S37_38385 / 2.0))), H6_38386, a0_38398, b0_38399); Value p_38427 = ({ const Value t72807 = sc_38379; ({ const Value t72808[] = {Value(({ double t72809 = (num(S110_38388) - 0.1); Jmin(t72809, (X_38425 + (S37_38385 / 2.0))); })), out10_38382}; invoke(t72807, NM(200), SITE(45419), t72808, uint32_t(2)); }); }); double o_38428 = (f4608(p_38427) + 1.0);
if ((h4_38426 > 5.4)) {
{
(void)({ const Value t72810 = sc_38379; ({ const Value t72811[] = {L3_38380, p_38427, at15_38381, Value(o_38428), Value(1.9), Value((h4_38426 - 1.6)), Value(1.9), G.CEMENT2_3954}; invoke(t72810, NM(1034), SITE(45420), t72811, uint32_t(8)); }); });
(void)({ const Value t72812 = sc_38379; ({ const Value t72813[] = {L3_38380, p_38427, at15_38381, Value(((({ double t72814 = f4607(p_38427, hh_38402, H6_38386, a0_38398, b0_38399); (t72814 + f4608(p_38427)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3954, Value((h4_38426 - 2.7))}; invoke(t72812, NM(1034), SITE(45421), t72813, uint32_t(9)); }); });
(void)({ const Value t72815 = sc_38379; ({ const Value t72816[] = {L3_38380, p_38427, at15_38381, Value(o_38428), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t72815, NM(1034), SITE(45422), t72816, uint32_t(8)); }); });
}
}
Value n3_38429 = ({ const Value t72817 = sc_38379; ({ const Value t72818[] = {Value(X_38425), out10_38382}; invoke(t72817, NM(200), SITE(45423), t72818, uint32_t(2)); }); }); double y_38430 = f4606(Value(X_38425), H6_38386, a0_38398, b0_38399); double z_38431 = (f4607(n3_38429, hh_38402, H6_38386, a0_38398, b0_38399) - 0.15);
(void)({ const Value t72819 = sc_38379; ({ const Value t72820[] = {L3_38380, n3_38429, at15_38381, Value(z_38431), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3955, Value((y_38430 + 1.0))}; invoke(t72819, NM(1034), SITE(45424), t72820, uint32_t(9)); }); });
(void)({ const Value t72821 = sc_38379; ({ const Value t72822[] = {L3_38380, n3_38429, at15_38381, Value((z_38431 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3955, Value((y_38430 + 8.3))}; invoke(t72821, NM(1034), SITE(45425), t72822, uint32_t(9)); }); });
(void)({ const Value t72823 = get(out10_38382, NM(293), SITE(45426)); ({ const Value t72824[] = {made(SHAPE(599), {({ const Value t72825[] = {n3_38429, Value((z_38431 + 1.3)), add(add(get(n3_38429, NM(227), SITE(45427)), Value(y_38430)), Value(8.2))}; call(at15_38381, undefined, t72825, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t72823, NM(2), SITE(45428), t72824, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// add10 118721
Value f4695(double i_38894, Value w_38895, Value d_38896, Value n3_38897, Value p_38898, Value more8_38899, double least_38900, Value one9_38809, Value D10_38797) { if (missing(more8_38899)) more8_38899 = one9_38809; if (missing(least_38900)) least_38900 = 0.16; 
if ((less(w_38895, Value(0.01), 0) || less(element(D10_38797, (i_38894 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_38901 = (f4683(Value(i_38894), p_38898, Value(least_38900), D10_38797) * num(w_38895));
if ((k_38901 < 0.01)) {
return undefined;
}
double x_38902 = (num(element(element(d_38896, 0.0), n3_38897)) * k_38901); double y_38903 = (num(element(element(d_38896, 1.0), n3_38897)) * k_38901); double z_38904 = (num(element(element(d_38896, 2.0), n3_38897)) * k_38901);
{ double e_38905 = 0.0;
for (; ({ double t73494 = e_38905; less(Value(t73494), lengthOf(more8_38899, SITE(45776)), 0); }); (e_38905 = (e_38905 + 1.0))) {
{
Value o_38906 = add(Value(i_38894), element(more8_38899, e_38905));
(void)({ const Value t73495 = D10_38797; const Value t73496 = o_38906; const Value t73497 = element(t73495, t73496); const Value t73498 = add(t73497, Value(x_38902)); put(t73495, t73496, t73498); t73498; });
(void)({ const Value t73499 = D10_38797; const Value t73500 = add(o_38906, Value(1.0)); const Value t73501 = element(t73499, t73500); const Value t73502 = add(t73501, Value(y_38903)); put(t73499, t73500, t73502); t73502; });
(void)({ const Value t73503 = D10_38797; const Value t73504 = add(o_38906, Value(2.0)); const Value t73505 = element(t73503, t73504); const Value t73506 = add(t73505, Value(z_38904)); put(t73503, t73504, t73506); t73506; });
}
} }
return undefined;
}
// of3 119383
Value f4822(Value l_39561, Value base10_39352) { 
return Value(function(w4823, "", 1, {base10_39352, l_39561}, 2));
}
// function 119599
Value w4863(const Call& c) { (void)c;   const Value roof5_39353 = c.fn->held_()[0]; const double H6_39867 = num(c.fn->held_()[1]); Box* run9_39868 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_39854 = c.fn->held_()[3]; const double dz_39858 = num(c.fn->held_()[4]); Box* best2_39869 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_39870 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_39877 = c[0]; Value i_39878 = c[1]; 
(void)(run9_39868->v = (truthy(({ const Value t75090 = ({ const Value t75089 = t_39877; !truthy(t75089) ? t75089 : Value(less(t_39877, add(roof5_39353, Value(((H6_39867 - num(roof5_39353)) * 0.55))), 1)); }); !truthy(t75090) ? t75090 : Value((!truthy(run9_39868->v) || (std::fabs((num(t_39877) - num(element(top3_39854, (num(i_39878) - 1.0))))) < 9.0))); })) ? add(run9_39868->v, Value(dz_39858)) : Value(0.0)));
if (({ Value t75091 = run9_39868->v; less(t75091, best2_39869->v, 1); })) {
{
(void)(best2_39869->v = run9_39868->v);
(void)(end_39870->v = i_39878);
}
}
return undefined;
}
// rim4 119660
Value w4876(const Call& c) { (void)c;   const double N8_39958 = num(c.fn->held_()[0]); const Value M_2_39957 = c.fn->held_()[1];  Value f3_39965 = c[0]; Value dz_39966 = c[1]; Value t_39967 = c[2]; 
double a2_39968 = (((num(t_39967) / N8_39958) * 2.0) * M_PI); double c__39969 = std::cos(a2_39968); double i_39970 = std::sin(a2_39968);
return listed({({ Value t75122 = get(M_2_39957, NM(7), SITE(46665)); add(t75122, Value(((({ double t75121 = f4877(c__39969); (t75121 * num(get(M_2_39957, NM(4), SITE(46666)))); }) / 2.0) * num(f3_39965)))); }), ({ Value t75124 = get(M_2_39957, NM(8), SITE(46667)); add(t75124, Value(((({ double t75123 = f4877(i_39970); (t75123 * num(get(M_2_39957, NM(209), SITE(46668)))); }) / 2.0) * num(f3_39965)))); }), add(get(M_2_39957, NM(146), SITE(46669)), dz_39966)});
}
// function 119747
Value w4898(const Call& c) { (void)c;   const Value len2_39116 = c.fn->held_()[0];  Value a2_40072 = c[0]; 
return Value((({ double t75176 = (num(len2_39116) / 2.0); (t75176 - num(get(a2_40072, NM(7), SITE(46700)))); }) / 100.0));
}
// bikehat 123734
Value f4957(Value P16_40361, double y_40362, double front6_40363) { Globals& G = *now_; 
if (truthy(({ const Value t76108 = P16_40361; invoke(t76108, NM(168), SITE(47102), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_40364 = glue({TX(2641), Value((y_40362 - 1.0)), TX(2642), Value((y_40362 + 11.0)), TX(2643), Value((y_40362 + 13.0)), TX(2644), Value((y_40362 + 13.0)), TX(2645), Value((y_40362 + 13.0)), TX(2646), Value((y_40362 + 11.0)), TX(2647), Value((y_40362 - 1.0)), TX(2617), Value((y_40362 - (truthy(front6_40363) ? (-2.0) : 4.0))), TX(2648), Value((y_40362 - 1.0)), TX(280)});
if (!truthy(front6_40363)) {
(void)({ const Value t76109 = P16_40361; ({ const Value t76110[] = {({ const Value t76111[] = {Value(0.0), Value((y_40362 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov2_4045, undefined, t76111, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t76109, NM(208), SITE(47103), t76110, uint32_t(2)); }); });
}
(void)({ const Value t76112 = P16_40361; ({ const Value t76113[] = {d_40364, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t76112, NM(208), SITE(47104), t76113, uint32_t(2)); }); });
(void)({ const Value t76114 = P16_40361; ({ const Value t76115[] = {d_40364, Value((y_40362 - 3.0)), Value((y_40362 + 13.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t76114, NM(271), SITE(47105), t76115, uint32_t(4)); }); });
for (Walk t76116(listed({Value(3.6)})); t76116.next();) { Value x_40365 = t76116.now();
(void)({ const Value t76117 = P16_40361; ({ const Value t76118[] = {glue({TX(278), x_40365, TX(1), Value((y_40362 + 1.0)), TX(259), Value((num(x_40365) * 0.7)), TX(1), Value((y_40362 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t76117, NM(574), SITE(47106), t76118, uint32_t(4)); }); });
}
(void)({ const Value t76119 = P16_40361; ({ const Value t76120[] = {({ const Value t76121[] = {Value((-0.9)), Value((y_40362 + 1.0)), Value(0.9), Value((y_40362 + 11.0)), Value(0.8)}; call(G.bx2_4044, undefined, t76121, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t76119, NM(208), SITE(47107), t76120, uint32_t(2)); }); });
(void)({ const Value t76122 = P16_40361; ({ const Value t76123[] = {d_40364, Value(0.4), TX(260), Value(0.6)}; invoke(t76122, NM(210), SITE(47108), t76123, uint32_t(4)); }); });
return undefined;
}
// dim15 143549
Value f5054(Value c2_41076, Value k_41077) { 
return ({ const Value t77675 = c2_41076; ({ const Value t77676[] = {Value(function(w5055, "", 1, {k_41077}, 2))}; invoke(t77675, NM(16), SITE(48162), t77676, uint32_t(1)); }); });
}
// function 158392
Value w5170(const Call& c) { (void)c;     Value id_41926 = c[0]; 
return Value((!equal(id_41926, TX(2830)) && !equal(id_41926, TX(2837))));
}
// function 158717
Value w5188(const Call& c) { (void)c;   const Value s2_41957 = c.fn->held_()[0];  Value id_41979 = c[0]; 
return Value(less(get(element(get(s2_41957, NM(2031), SITE(49346)), id_41979), NM(210), SITE(49347)), Value(0.0), 1));
}
// function 158484
Value w5247(const Call& c) { (void)c;   const Value eid_42133 = c.fn->held_()[0];  Value x_42137 = c[0]; 
return Value(({ Value t79747 = get(x_42137, NM(50), SITE(49789)); equal(t79747, Value(num(eid_42133))); }));
}
// run9 159760
Value w5313(const Call& c) { (void)c;     Value v_42335 = c[0]; Value a2_42336 = restArgs(c, 1); 
return (equal(Value(kindOf(v_42335)), TX(143)) ? ({ Arr* t80216 = array(1); spread(t80216, a2_42336); const Value t80216r = call(v_42335, undefined, t80216->a, uint32_t(t80216->n)); keep(t80216); t80216r; }) : v_42335);
}
// worth 160292
double f5343(Value car3_42430) { Globals& G = *now_; 
Value c2_42431 = ({ Value t80479 = G.CARS4_5089; element(t80479, get(car3_42430, NM(148), SITE(50469))); }); Value b_42432 = ({ const Value t80480[] = {get(car3_42430, NM(148), SITE(50470))}; call(G.baseOf2_5162, undefined, t80480, uint32_t(1)); });
Value v_42433 = ({ Value t80484 = get(c2_42431, NM(2092), SITE(50471)); add(t80484, Value(({ double t80483 = ({ Value t80481 = get(c2_42431, NM(2096), SITE(50472)); (num(t80481) - num(get(c2_42431, NM(2092), SITE(50473)))); }); (t80483 * num(({ const Value t80482[] = {Value(((num(get(car3_42430, NM(6), SITE(50474))) - 40.0) / 55.0))}; call(G.clamp31_5074, undefined, t80482, uint32_t(1)); }))); }))); });
if (truthy(get(car3_42430, NM(2014), SITE(50475)))) {
(void)(v_42433 = Value(({ Value t80488 = v_42433; (num(t80488) * ({ Value t80487 = ({ const Value t80485[] = {get(car3_42430, NM(148), SITE(50476)), get(car3_42430, NM(2014), SITE(50477))}; call(G.odoCurve_5164, undefined, t80485, uint32_t(2)); }); (num(t80487) / num(({ const Value t80486[] = {get(car3_42430, NM(148), SITE(50478)), get(car3_42430, NM(1238), SITE(50479))}; call(G.odoCurve_5164, undefined, t80486, uint32_t(2)); }))); })); })));
}
(void)(v_42433 = ({ Value t80496 = v_42433; add(t80496, Value(({ double t80495 = ({ double t80493 = ({ double t80491 = (({ double t80489 = ((num(get(car3_42430, NM(1919), SITE(50480))) - 72.0) / 100.0); (t80489 * num(get(c2_42431, NM(1998), SITE(50481)))); }) * 0.5); (t80491 + (({ double t80490 = ((num(get(car3_42430, NM(1926), SITE(50482))) - 72.0) / 100.0); (t80490 * num(get(c2_42431, NM(84), SITE(50483)))); }) * 0.5)); }); (t80493 + (({ double t80492 = ((num(get(car3_42430, NM(2001), SITE(50484))) - 60.0) / 100.0); (t80492 * num(get(c2_42431, NM(2097), SITE(50485)))); }) * 0.5)); }); (t80495 + (truthy(get(c2_42431, NM(2000), SITE(50488))) ? (({ double t80494 = ((num(get(car3_42430, NM(2003), SITE(50486))) - 60.0) / 100.0); (t80494 * num(get(c2_42431, NM(2000), SITE(50487)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_42430, NM(942), SITE(50489)))) {
(void)(v_42433 = ({ Value t80502 = v_42433; add(t80502, Value((num(({ const Value t80501 = ({ Value t80498; t80498 = ({ const Value t80500 = ({ const Value t80499[] = {get(car3_42430, NM(942), SITE(50490))}; call(G.hornAt_5205, undefined, t80499, uint32_t(1)); }); if (t80500.none()) goto L80497; get(t80500, NM(513), SITE(50491)); }); L80497: t80498; }); truthy(t80501) ? t80501 : Value(0.0); })) * 0.3))); }));
}
for (Walk t80503(get(car3_42430, NM(1994), SITE(50492))); t80503.next();) { Value x_42434 = t80503.now();
(void)(v_42433 = Value(({ Value t80505 = v_42433; (num(t80505) - (num(({ const Value t80504[] = {x_42434, b_42432}; call(G.faultCost_5115, undefined, t80504, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_42430, NM(6), SITE(50493)), Value(40.0), 0)) {
(void)(v_42433 = Value(({ Value t80507 = v_42433; (num(t80507) - (({ double t80506 = ((40.0 - num(get(car3_42430, NM(6), SITE(50494)))) / 40.0); (t80506 * num(get(c2_42431, NM(2092), SITE(50495)))); }) * 0.7)); })));
}
(void)(v_42433 = Value(({ double t80508 = (num(get(c2_42431, NM(2092), SITE(50496))) * 0.15); Jmax(t80508, num(v_42433)); })));
return ({ Value t80512 = ({ Value t80511 = ({ Value t80509 = v_42433; add(t80509, Value((truthy(get(get(car3_42430, NM(719), SITE(50497)), NM(2131), SITE(50498))) ? 200.0 : 0.0))); }); add(t80511, Value((truthy(({ const Value t80510 = get(get(car3_42430, NM(2128), SITE(50499)), NM(2130), SITE(50500)); !truthy(t80510) ? t80510 : Value(!equal(get(c2_42431, NM(57), SITE(50501)), TX(3111))); })) ? 800.0 : 0.0))); }); (num(t80512) - (truthy(get(car3_42430, NM(2041), SITE(50502))) ? (0.55 * num(v_42433)) : 0.0)); });
}
Value w5343(const Call& c) { (void)c;  return Value(f5343(c[0])); }
// function 160736
Value w5396(const Call& c) { (void)c;   const Value here3_42624 = c.fn->held_()[0]; const Value had_42623 = c.fn->held_()[1];  Value t_42631 = c[0]; 
return Value((!truthy(({ const Value t81135 = here3_42624; ({ const Value t81136[] = {t_42631}; invoke(t81135, NM(311), SITE(51011), t81136, uint32_t(1)); }); })) && !truthy(({ const Value t81137 = had_42623; ({ const Value t81138[] = {t_42631}; invoke(t81137, NM(311), SITE(51012), t81138, uint32_t(1)); }); }))));
}
// function 162069
Value w5459(const Call& c) { (void)c;   const Value q2_42815 = c.fn->held_()[0];  Value i_42842 = c[0]; 
return Value((!equal(get(q2_42815, NM(2173), SITE(51750)), TX(3406)) || !equal(i_42842, Value(19.0))));
}
// function 162916
Value w5553(const Call& c) { (void)c;     Value g_43175 = c[0]; 
return ({ const Value t83460 = get(g_43175, NM(91), SITE(53351)); ({ const Value t83461[] = {TX(3744)}; invoke(t83460, NM(385), SITE(53352), t83461, uint32_t(1)); }); });
}
// function 164048
Value w5649(const Call& c) { (void)c;     Value p2_43490 = c[0]; 
(void)({ const Value t84208 = p2_43490; ({ const Value t84209[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3906), Value(0.02)}; invoke(t84208, NM(150), SITE(53838), t84209, uint32_t(6)); }); });
(void)({ const Value t84210 = p2_43490; ({ const Value t84211[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3906)}; invoke(t84210, NM(259), SITE(53839), t84211, uint32_t(2)); }); });
(void)({ const Value t84212 = p2_43490; ({ const Value t84213[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3906), Value(0.026)}; invoke(t84212, NM(150), SITE(53840), t84213, uint32_t(6)); }); });
return undefined;
}
// function 166200
Value w5812(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p2_44123 = c[0]; 
(void)({ const Value t85663 = p2_44123; ({ const Value t85664[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t85665[] = {TX(4197)}; call(dim15_44067, undefined, t85665, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t85663, NM(165), SITE(54703), t85664, uint32_t(7)); }); });
(void)({ const Value t85666 = p2_44123; ({ const Value t85667[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t85668[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_44067, undefined, t85668, uint32_t(1)); })}; invoke(t85666, NM(165), SITE(54704), t85667, uint32_t(5)); }); });
(void)({ const Value t85669 = p2_44123; ({ const Value t85670[] = {TX(151), Value(0.18), Value(0.1), Value(0.06), ({ const Value t85671[] = {TX(4198)}; call(dim15_44067, undefined, t85671, uint32_t(1)); })}; invoke(t85669, NM(160), SITE(54705), t85670, uint32_t(5)); }); });
return undefined;
}
// function 166274
Value w5824(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p2_44153 = c[0]; 
(void)({ const Value t85790 = p2_44153; ({ const Value t85791[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t85790, NM(346), SITE(54750), t85791, uint32_t(3)); }); });
for (Walk t85792(listed({Value(0.12), Value(0.66)})); t85792.next();) { Value a2_44154 = t85792.now();
(void)({ const Value t85793 = p2_44153; ({ const Value t85794[] = {a2_44154, Value(0.06), Value(0.055), TX(552)}; invoke(t85793, NM(150), SITE(54751), t85794, uint32_t(4)); }); });
}
(void)({ const Value t85795 = p2_44153; ({ const Value t85796[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t85797[] = {TX(1800)}; call(dim15_44067, undefined, t85797, uint32_t(1)); }), Value(0.02)}; invoke(t85795, NM(210), SITE(54752), t85796, uint32_t(3)); }); });
(void)({ const Value t85798 = p2_44153; ({ const Value t85799[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t85800[] = {TX(1800)}; call(dim15_44067, undefined, t85800, uint32_t(1)); }), Value(0.02)}; invoke(t85798, NM(210), SITE(54753), t85799, uint32_t(3)); }); });
(void)({ const Value t85801 = p2_44153; ({ const Value t85802[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t85803[] = {TX(1800)}; call(dim15_44067, undefined, t85803, uint32_t(1)); }), Value(0.016)}; invoke(t85801, NM(259), SITE(54754), t85802, uint32_t(4)); }); });
{ double n3_44155 = 1.0;
for (; (n3_44155 < 7.0); (n3_44155 = (n3_44155 + 1.0))) {
(void)({ const Value t85805 = p2_44153; ({ const Value t85806[] = {listed({listed({Value((0.04 + (n3_44155 * 0.1))), Value((0.91 - (n3_44155 * 0.017)))}), listed({Value((0.12 + (n3_44155 * 0.075))), Value(0.48)})}), ({ const Value t85807[] = {TX(1800)}; call(dim15_44067, undefined, t85807, uint32_t(1)); }), Value(0.007)}; invoke(t85805, NM(210), SITE(54755), t85806, uint32_t(3)); }); });
} }
(void)({ const Value t85808 = p2_44153; ({ const Value t85809[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t85810[] = {TX(4152)}; call(dim15_44067, undefined, t85810, uint32_t(1)); }), Value(0.026)}; invoke(t85808, NM(210), SITE(54756), t85809, uint32_t(3)); }); });
(void)({ const Value t85811 = p2_44153; ({ const Value t85812[] = {Value(0.3), Value(0.5), Value(function(w5825, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t85811, NM(463), SITE(54757), t85812, uint32_t(5)); }); });
return undefined;
}
// function 166968
Value w5859(const Call& c) { (void)c;   const Value H6_44226 = c.fn->held_()[0]; Box* n3_44276 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_44277 = c[0]; 
return ({ const Value t86299 = p2_44277; ({ const Value t86300[] = {Value(0.065), Value(0.0), Value(function(w5860, "", 1, {H6_44226, Value(reinterpret_cast<uint64_t>(n3_44276), 0)}, 2))}; invoke(t86299, NM(463), SITE(55010), t86300, uint32_t(3)); }); });
}
// fx 168512
Value w6051(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44784 = c.fn->held_()[0]; const double hit3_44778 = num(c.fn->held_()[1]); const Value X_44777 = c.fn->held_()[2];  Value x__44801 = c[0]; Value V5_44802 = c[1]; 
if (less(t_44784, Value((hit3_44778 + 1.4)), 0)) {
{ double n3_44803 = 0.0;
for (; (n3_44803 < 12.0); (n3_44803 = (n3_44803 + 1.0))) {
{
double q2_44804 = ((n3_44803 / 12.0) * hit3_44778); double u_44805 = ((num(t_44784) - q2_44804) / 1.5);
if (((u_44805 > 0.0) && (u_44805 < 1.0))) {
{
(void)({ Value t87498 = ({ const Value t87495 = V5_44802; ({ const Value t87496[] = {Value((num(add(X_44777, Value(f6039(Value(q2_44804), hit3_44778)))) - 0.6))}; invoke(t87495, NM(122), SITE(55724), t87496, uint32_t(1)); }); }); double t87499 = ({ Value t87497 = get(V5_44802, NM(8), SITE(55725)); (num(t87497) - ((0.1 + (u_44805 * 0.8)) * num(get(V5_44802, NM(87), SITE(55726))))); }); double t87500 = ((0.2 + (u_44805 * 0.6)) * num(get(V5_44802, NM(87), SITE(55727)))); Value t87501 = listed({Value(150.0), Value(120.0), Value(86.0)}); f70(x__44801, t87498, Value(t87499), t87500, t87501, Value((0.6 * (1.0 - u_44805))), Value(n3_44803)); });
if (truthy(Jmod(n3_44803, 2.0))) {
{
(void)({ const Value t87502 = G.SPUD__5599; set(x__44801, NM(27), t87502, SITE(55728)); t87502; });
(void)({ const Value t87503 = x__44801; invoke(t87503, NM(186), SITE(55729), nullptr, uint32_t(0)); });
(void)({ const Value t87504 = x__44801; ({ const Value t87505[] = {({ const Value t87506 = V5_44802; ({ const Value t87507[] = {({ Value t87508 = add(add(X_44777, Value(f6039(Value(q2_44804), hit3_44778))), Value((0.3 * u_44805))); add(t87508, Value((0.1 * Jmod(n3_44803, 3.0)))); })}; invoke(t87506, NM(122), SITE(55730), t87507, uint32_t(1)); }); }), Value(({ Value t87510 = get(V5_44802, NM(8), SITE(55731)); (num(t87510) - ({ double t87509 = ((((2.2 * u_44805) - ((2.3 * u_44805) * u_44805)) + 0.1) * (0.7 + (Jmod(n3_44803, 4.0) * 0.2))); (t87509 * num(get(V5_44802, NM(87), SITE(55732)))); })); })), Value((0.05 * num(get(V5_44802, NM(87), SITE(55733))))), Value(0.0), G.TAU74_5560}; invoke(t87504, NM(202), SITE(55734), t87505, uint32_t(5)); }); });
(void)({ const Value t87511 = x__44801; invoke(t87511, NM(188), SITE(55735), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 168538
Value w6061(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44828 = c[0]; 
(void)({ const Value t87548 = p2_44828; ({ const Value t87549[] = {Value(0.0), Value(0.0), Value(0.1), TX(1764)}; invoke(t87548, NM(150), SITE(55770), t87549, uint32_t(4)); }); });
(void)({ const Value t87550 = p2_44828; ({ const Value t87551[] = {Value(0.0), Value(0.0), Value(0.03), TX(1813), Value(0.0)}; invoke(t87550, NM(150), SITE(55771), t87551, uint32_t(5)); }); });
{ double n3_44829 = 0.0;
for (; (n3_44829 < 5.0); (n3_44829 = (n3_44829 + 1.0))) {
(void)({ const Value t87553 = p2_44828; ({ const Value t87554[] = {listed({listed({Value((std::cos((({ double t87555 = n3_44829; (t87555 * num(G.TAU74_5560)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t87556 = n3_44829; (t87556 * num(G.TAU74_5560)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t87557 = n3_44829; (t87557 * num(G.TAU74_5560)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t87558 = n3_44829; (t87558 * num(G.TAU74_5560)); }) / 5.0)) * 0.085))})}), TX(1740), Value(0.012)}; invoke(t87553, NM(210), SITE(55772), t87554, uint32_t(3)); }); });
} }
return undefined;
}
// at 171868
Value w6295(const Call& c) { (void)c;   const Value G17_45784 = c.fn->held_()[0]; const Value small11_45790 = c.fn->held_()[1]; const Value who3_45791 = c.fn->held_()[2]; const Value a2_45786 = c.fn->held_()[3]; const Value d_45782 = c.fn->held_()[4]; const bool first3_45785 = truthy(c.fn->held_()[5]); const double stop2_45787 = num(c.fn->held_()[6]);  Value t_45794 = c[0]; 
double g_45795 = f6293(t_45794, stop2_45787); Value y_45796 = (less(t_45794, Value(5.0), 1) ? made(SHAPE(1060), {TX(2967), ({ Value t89307 = get(G17_45784, NM(167), SITE(56937)); add(t89307, Value((truthy(small11_45790) ? 0.1 : 0.0))); }), Value(1.0), TX(1130), TX(4675), Value((num(t_45794) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1061), {made(SHAPE(1062), {Value(g_45795), Value((g_45795 / num(get(get(G17_45784, NM(392), SITE(56938)), NM(165), SITE(56939))))), Value((g_45795 / num(get(get(G17_45784, NM(392), SITE(56940)), NM(165), SITE(56941))))), Value(0.0), Value(true), Value((less(t_45794, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_45794, Value(4.1), 0) ? (0.003 * std::sin((num(t_45794) * 90.0))) : 0.0))}), ({ Arr* t89308 = array(2); spread(t89308, (truthy(y_45796) ? listed({y_45796}) : Value(array()))); spread(t89308, ({ const Value t89309 = who3_45791; ({ const Value t89310[] = {Value(function(w6296, "", 2, {a2_45786, t_45794}, 2))}; invoke(t89309, NM(16), SITE(56942), t89310, uint32_t(1)); }); })); Value{t89308}; }), made(SHAPE(1063), {get(d_45782, NM(2132), SITE(56943)), Value((first3_45785 ? 0.06 : (less(t_45794, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// back 177664
Value w6357(const Call& c) { Globals& G = *now_; (void)c;   const double held6_46089 = num(c.fn->held_()[0]);  Value p_46090 = c[0]; Value w_46091 = c[1]; Value h4_46092 = c[2]; 
(void)({ const Value t89902[] = {p_46090, w_46091, h4_46092, ({ Obj* t89903 = object(4); copyInto(t89903, G.NIGHTFIELD_5984); t89903->put(NM(2371), Value(1.0)); t89903->put(NM(2372), Value(0.8)); t89903->put(NM(2373), Value(0.22)); Value{t89903}; })}; call(G.strip3_5979, undefined, t89902, uint32_t(4)); });
if (truthy(held6_46089)) {
{
(void)({ const Value t89904[] = {p_46090, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5955, undefined, t89904, uint32_t(4)); });
(void)({ const Value t89905[] = {p_46090, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5955, undefined, t89905, uint32_t(4)); });
(void)({ const Value t89906 = p_46090; ({ const Value t89907[] = {TX(4799), ({ const Value t89908 = p_46090; ({ const Value t89909[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4800)}), listed({Value(0.45), TX(4801)}), listed({Value(1.0), TX(1729)})}; invoke(t89908, NM(271), SITE(57404), t89909, uint32_t(7)); }); })}; invoke(t89906, NM(253), SITE(57405), t89907, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t89910[] = {p_46090, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5955, undefined, t89910, uint32_t(5)); });
(void)({ const Value t89911[] = {p_46090, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5955, undefined, t89911, uint32_t(5)); });
(void)({ const Value t89912 = p_46090; ({ const Value t89913[] = {Value(1.7), Value(0.62), Value(function(w6358, "", 1, {}, 2)), Value((-0.55))}; invoke(t89912, NM(463), SITE(57406), t89913, uint32_t(4)); }); });
(void)({ const Value t89914 = p_46090; ({ const Value t89915[] = {Value(4.1), Value(0.62), Value(function(w6359, "", 1, {}, 2)), Value(0.5)}; invoke(t89914, NM(463), SITE(57407), t89915, uint32_t(4)); }); });
}
}
(void)({ const Value t89916[] = {p_46090, w_46091, Value(0.08), TX(4802), TX(4803), Value(80.0)}; call(G.grass2_5950, undefined, t89916, uint32_t(6)); });
return undefined;
}
// function 449
Value w6526(const Call& c) { (void)c;   const Value a2_46560 = c.fn->held_()[0]; Box* l_46558 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_46561 = c[0]; Value i_46562 = c[1]; 
if (equal(q2_46561, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_46563 = ({ const Value t92355 = element(a2_46560, (num(i_46562) - 1.0)); !t92355.none() ? t92355 : q2_46561; }); Value r_46564 = ({ const Value t92356 = element(a2_46560, add(i_46562, Value(1.0))); !t92356.none() ? t92356 : q2_46561; });
(void)({ Value t92358 = l_46558->v; ({ const double t92357 = (num(add(add(p_46563, Value((2.0 * num(q2_46561)))), r_46564)) / 4.0); put(t92358, i_46562, Value(t92357)); t92357; }); });
return undefined;
}
// constructor 1194
Value w6643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47073 = c[0]; 
(void)({ const Value t93421 = ({ const Value t93420[] = {el2_47073}; construct(G.Surface_48, t93420, uint32_t(1)); }); set(self, NM(78), t93421, SITE(61046)); t93421; });
(void)({ const Value t93422 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(918), t93422, SITE(61047)); t93422; });
(void)({ const double t93423 = 1100.0; set(self, NM(153), Value(t93423), SITE(61048)); t93423; });
(void)({ const Value t93424 = listed({TX(5212), TX(5213), TX(5214), TX(4977), TX(4987)}); set(self, NM(474), t93424, SITE(61049)); t93424; });
(void)({ const Value t93425 = Value(object()); set(self, NM(2554), t93425, SITE(61050)); t93425; });
(void)({ const Value t93426 = self; invoke(t93426, NM(205), SITE(61051), nullptr, uint32_t(0)); });
return self;
}
// max 2225
Value w6745(const Call& c) { (void)c;      
return Value(6000.0);
}
// block 5025
Value w6979(const Call& c) { (void)c;     Value p_49141 = c[0]; Value S37_49142 = c[1]; Value col_49143 = c[2]; 
{ double i_49144 = 0.0;
for (; (i_49144 < 22.0); (i_49144 = (i_49144 + 1.0))) {
{
Value a2_49145 = add(({ const Value t98109 = p_49141; ({ const Value t98110[] = {S37_49142, Value((({ Value t98111 = get(S37_49142, NM(256), SITE(63970)); (num(t98111) * i_49144); }) / 22.0))}; invoke(t98109, NM(1428), SITE(63971), t98110, uint32_t(2)); }); }), Value(0.012)); double b_49146 = (num(({ const Value t98112 = p_49141; ({ const Value t98113[] = {S37_49142, Value((({ Value t98114 = get(S37_49142, NM(256), SITE(63972)); (num(t98114) * (i_49144 + 1.0)); }) / 22.0))}; invoke(t98112, NM(1428), SITE(63973), t98113, uint32_t(2)); }); })) - 0.012); Value c2_49147 = ({ const Value t98115[] = {Value(i_49144), Value((({ Value t98116 = get(S37_49142, NM(256), SITE(63974)); (num(t98116) * (i_49144 + 0.5)); }) / 22.0))}; call(col_49143, undefined, t98115, uint32_t(2)); });
if (!truthy(c2_49147)) {
continue;
}
Value q2_49148 = listed({Value(std::cos(num(a2_49145))), Value(std::sin(num(a2_49145))), Value(std::cos(b_49146)), Value(std::sin(b_49146))});
(void)({ const Value t98117 = p_49141; ({ const Value t98118[] = {listed({Value((num(element(q2_49148, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_49148, 1.0)) * 104.0))), Value((num(element(q2_49148, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_49148, 1.0)) * 128.0))), Value((num(element(q2_49148, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_49148, 3.0)) * 128.0))), Value((num(element(q2_49148, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_49148, 3.0)) * 104.0)))})}; invoke(t98117, NM(279), SITE(63975), t98118, uint32_t(1)); }); });
(void)({ const Value t98119 = c2_49147; set(get(p_49141, NM(7), SITE(63976)), NM(27), t98119, SITE(63977)); t98119; });
(void)({ const Value t98120 = get(p_49141, NM(7), SITE(63978)); invoke(t98120, NM(188), SITE(63979), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// a2 7468
Value f7217(double f3_50339) { Globals& G = *now_; 
return ({ const Value t101587[] = {({ const Value t101588[] = {Value((-140.0)), Value(140.0), ({ const Value t101589[] = {Value(f3_50339)}; call(G.clamp3_180, undefined, t101589, uint32_t(1)); })}; call(G.mix2_181, undefined, t101588, uint32_t(3)); })}; call(G.rad_182, undefined, t101587, uint32_t(1)); });
}
// function 8335
Value w7312(const Call& c) { (void)c;     Value d_50821 = c[0]; 
return ({ Value t102708 = ({ const Value t102706 = d_50821; invoke(t102706, NM(1306), SITE(67683), nullptr, uint32_t(0)); }); add(t102708, Value((num(({ const Value t102707 = d_50821; invoke(t102707, NM(1307), SITE(67684), nullptr, uint32_t(0)); })) / 60.0))); });
}
// way 8456
Value w7325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(2041), SITE(67785))) ? TX(6530) : (truthy(({ const Value t102794 = ({ const Value t102793 = ({ const Value t102789 = regex(TX(6532), ""); ({ const Value t102790[] = {get(global(NM(2653), SITE(67777)), NM(422), SITE(67778))}; invoke(t102789, NM(88), SITE(67779), t102790, uint32_t(1)); }); }); !truthy(t102793) ? t102793 : ({ const Value t102791 = get(global(NM(2653), SITE(67780)), NM(2654), SITE(67781)); ({ const Value t102792[] = {TX(6533)}; invoke(t102791, NM(385), SITE(67782), t102792, uint32_t(1)); }); }); }); !truthy(t102794) ? t102794 : Value(!equal(get(global(NM(2653), SITE(67783)), NM(2655), SITE(67784)), TX(6534))); })) ? TX(6531) : (truthy(get(global(NM(697), SITE(67775)), NM(2652), SITE(67776))) ? TX(3313) : TX(2))));
}
// constructor 8677
Value w7364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103152 = null; set(self, NM(160), t103152, SITE(68126)); t103152; });
(void)({ const double t103153 = 0.0; set(self, NM(2483), Value(t103153), SITE(68127)); t103153; });
(void)({ const double t103154 = 0.0; set(self, NM(1314), Value(t103154), SITE(68128)); t103154; });
(void)({ const double t103155 = 0.0; set(self, NM(797), Value(t103155), SITE(68129)); t103155; });
(void)({ const Value t103156 = Value(array()); set(self, NM(491), t103156, SITE(68130)); t103156; });
(void)({ const double t103157 = 0.0; set(self, NM(1044), Value(t103157), SITE(68131)); t103157; });
return self;
}
// homeAt 9931
Value w7493(const Call& c) { (void)c;     Value K_51610 = c[0]; Value X_51611 = c[1]; Value t104376 = c[2]; if (t104376.undef()) t104376 = X_51611; Value X2_51612 = t104376; 
return ({ const Value t104377 = get(K_51610, NM(224), SITE(69060)); ({ const Value t104378[] = {Value(function(w7494, "", 1, {K_51610, X_51611, X2_51612}, 2))}; invoke(t104377, NM(386), SITE(69061), t104378, uint32_t(1)); }); });
}
// moveTo 11702
Value w7561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51860 = c[0]; Value y_51861 = c[1]; 
(void)({ const Value t104728[] = {x_51860, y_51861}; call(G.see_504, undefined, t104728, uint32_t(2)); });
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = true);
(void)(G.ax_508 = x_51860);
(void)(G.ay_509 = y_51861);
(void)({ const Value t104729 = get(G.P3_491, NM(193), SITE(69288)); ({ const Value t104730[] = {self, x_51860, y_51861}; invoke(t104729, NM(242), SITE(69289), t104730, uint32_t(3)); }); });
return undefined;
}
// arcTo 11772
Value w7572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51896 = restArgs(c, 0); 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)({ const Value t104767 = get(G.P3_491, NM(2604), SITE(69314)); ({ const Value t104768[] = {self, l_51896}; invoke(t104767, NM(244), SITE(69315), t104768, uint32_t(2)); }); });
return undefined;
}
// resetTransform 11804
Value w7578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)({ const Value t104779 = get(G.P3_491, NM(2723), SITE(69326)); ({ const Value t104780[] = {self}; invoke(t104779, NM(242), SITE(69327), t104780, uint32_t(1)); }); });
return undefined;
}
// X 12382
Value f7616(Value a2_52070, Value x_52062, Value m3_52064, Value dir_52066) { 
return add(x_52062, Value(((num(a2_52070) * num(m3_52064)) * num(dir_52066))));
}
Value w7616(const Call& c) { (void)c; const Value x_52062 = c.fn->held_()[0]; const Value m3_52064 = c.fn->held_()[1]; const Value dir_52066 = c.fn->held_()[2]; return Value(f7616(c[0], x_52062, m3_52064, dir_52066)); }
// hi 12738
Value f7654(double X_52366, Value dx_52321, Value i0_52318, Value N8_52319, Value Y_52323) { Globals& G = *now_; 
Value u_52367 = ({ const Value t105943[] = {Value(((X_52366 / num(dx_52321)) - num(i0_52318))), Value(0.0), Value((num(N8_52319) - 1.001))}; call(G.clamp4_256, undefined, t105943, uint32_t(3)); }); double j_52368 = double(i32(num(u_52367)) | i32(0.0));
return ({ const Value t105944[] = {element(Y_52323, j_52368), element(Y_52323, (j_52368 + 1.0)), Value((num(u_52367) - j_52368))}; call(G.mix3_257, undefined, t105944, uint32_t(3)); });
}
// hex 14566
Value w7865(const Call& c) { (void)c;     Value s2_53346 = c[0]; 
return ({ const Value t108472 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t108473[] = {Value(function(w7866, "", 1, {s2_53346}, 2))}; invoke(t108472, NM(16), SITE(71741), t108473, uint32_t(1)); }); });
}
// lamp 14567
Value w7867(const Call& c) { Globals& G = *now_; (void)c;     Value K_53348 = c[0]; Value off3_53349 = c[1]; Value a2_53350 = c[2]; Value t108477 = c[3]; if (t108477.undef()) t108477 = G.WARM7_697; Value col_53351 = t108477; 
return ({ const Value t108478 = K_53348; ({ const Value t108479[] = {({ const Value t108480 = get(K_53348, NM(198), SITE(71744)); ({ const Value t108481[] = {off3_53349}; invoke(t108480, NM(302), SITE(71745), t108481, uint32_t(1)); }); }), col_53351, a2_53350}; invoke(t108478, NM(269), SITE(71746), t108479, uint32_t(3)); }); });
}
// afloat 16582
Value w7992(const Call& c) { Globals& G = *now_; (void)c;     Value K_54194 = c[0]; Value i_54195 = c[1]; Value T5_54196 = c[2]; Value v_54197 = c[3]; Value way3_54198 = c[4]; Value t110993 = c[5]; if (t110993.undef()) t110993 = get(i_54195, NM(146), SITE(73616)); Value z_54199 = t110993; 
Value R5_54200 = ({ const Value t110994[] = {K_54194}; call(G.river2_727, undefined, t110994, uint32_t(1)); });
if (!truthy(R5_54200)) {
return null;
}
double dir_54201 = (less(({ const Value t110995 = T5_54196; ({ const Value t110996[] = {Value(2.0)}; invoke(t110995, NM(165), SITE(73617), t110996, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_54202 = ({ Value t111000 = get(i_54195, NM(78), SITE(73618)); add(t111000, (truthy(v_54197) ? ({ const Value t110997[] = {K_54194, way3_54198, v_54197, ({ const Value t110998 = T5_54196; ({ const Value t110999[] = {Value(3.0)}; invoke(t110998, NM(165), SITE(73619), t110999, uint32_t(1)); }); }), Value(dir_54201)}; call(G.run_485, undefined, t110997, uint32_t(5)); }) : Value(0.0))); }); double m3_54203 = ({ Value t111001 = get(K_54194, NM(208), SITE(73620)); (num(t111001) / num(add(z_54199, get(K_54194, NM(319), SITE(73621))))); }); Value X_54204 = ({ const Value t111002 = K_54194; ({ const Value t111003[] = {x_54202, z_54199}; invoke(t111002, NM(328), SITE(73622), t111003, uint32_t(2)); }); });
Value deep4_54205 = ({ const Value t111004[] = {Value(({ Value t111007 = get(R5_54200, NM(454), SITE(73623)); (num(t111007) - num(({ const Value t111005 = get(K_54194, NM(79), SITE(73624)); ({ const Value t111006[] = {x_54202, z_54199}; invoke(t111005, NM(54), SITE(73625), t111006, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_259, undefined, t111004, uint32_t(3)); });
if (less(deep4_54205, Value(0.03), 0)) {
return null;
}
(void)({ const Value t111008 = get(K_54194, NM(167), SITE(73626)); const Value t111010 = get(t111008, NM(30), SITE(73627)); const double t111011 = (num(t111010) * num(deep4_54205)); set(t111008, NM(30), Value(t111011), SITE(73628)); t111011; });
return made(SHAPE(1324), {Value(dir_54201), X_54204, ({ const Value t111012 = K_54194; ({ const Value t111013[] = {get(R5_54200, NM(454), SITE(73629)), z_54199}; invoke(t111012, NM(329), SITE(73630), t111013, uint32_t(2)); }); }), Value(m3_54203), ({ Obj* t111014 = object(4); copyInto(t111014, T5_54196); t111014->put(NM(122), X_54204); t111014->put(NM(8), ({ const Value t111015 = K_54194; ({ const Value t111016[] = {get(R5_54200, NM(454), SITE(73631)), z_54199}; invoke(t111015, NM(329), SITE(73632), t111016, uint32_t(2)); }); })); t111014->put(NM(270), Value(m3_54203)); Value{t111014}; })});
}
// kirk 17644
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value P16_54804 = c[0]; Value k_54805 = c[1]; Value wall5_54806 = c[2]; Value roof5_54807 = c[3]; 
double h4_54808 = (13.0 + (Jmod(num(k_54805), 5.0) * 1.4)); double w_54809 = 5.6; double t_54810 = Jmod(num(k_54805), 4.0);
(void)({ const Value t112893 = P16_54804; ({ const Value t112894[] = {Value((w_54809 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall5_54806, roof5_54807, Value(1.6)}; invoke(t112893, NM(105), SITE(74758), t112894, uint32_t(8)); }); });
(void)({ const Value t112895 = P16_54804; ({ const Value t112896[] = {Value((w_54809 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_54805, made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t112895, NM(289), SITE(74759), t112896, uint32_t(10)); }); });
(void)({ const Value t112897 = P16_54804; ({ const Value t112898[] = {Value(0.0), Value((-1.0)), Value(w_54809), Value((h4_54808 + 1.0)), wall5_54806}; invoke(t112897, NM(84), SITE(74760), t112898, uint32_t(5)); }); });
(void)({ const Value t112899 = P16_54804; ({ const Value t112900[] = {Value(1.9), Value((h4_54808 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_54805, Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t112899, NM(289), SITE(74761), t112900, uint32_t(10)); }); });
(void)({ const Value t112901 = P16_54804; ({ const Value t112902[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t112901, NM(84), SITE(74762), t112902, uint32_t(6)); }); });
if ((t_54810 == 0.0)) {
(void)({ const Value t112903 = P16_54804; ({ const Value t112904[] = {listed({listed({Value((-0.4)), Value((h4_54808 - 0.2))}), listed({Value((w_54809 / 2.0)), Value((h4_54808 + 14.0))}), listed({Value((w_54809 + 0.4)), Value((h4_54808 - 0.2))})}), ({ const Value t112905 = P16_54804; ({ const Value t112906[] = {G.SLATE_482}; invoke(t112905, NM(284), SITE(74763), t112906, uint32_t(1)); }); })}; invoke(t112903, NM(280), SITE(74764), t112904, uint32_t(2)); }); });
} else {
if ((t_54810 == 1.0)) {
(void)({ const Value t112907 = P16_54804; ({ const Value t112908[] = {listed({listed({Value((-0.4)), Value((h4_54808 - 0.2))}), listed({Value(0.5), Value((h4_54808 + 2.0))}), listed({Value((-0.1)), Value((h4_54808 + 4.0))}), listed({Value(1.6), Value((h4_54808 + 6.4))}), listed({Value((w_54809 / 2.0)), Value((h4_54808 + 10.0))}), listed({Value((w_54809 - 1.6)), Value((h4_54808 + 6.4))}), listed({Value((w_54809 + 0.1)), Value((h4_54808 + 4.0))}), listed({Value((w_54809 - 0.5)), Value((h4_54808 + 2.0))}), listed({Value((w_54809 + 0.4)), Value((h4_54808 - 0.2))})}), ({ const Value t112909 = P16_54804; ({ const Value t112910[] = {G.COPPER2_733}; invoke(t112909, NM(284), SITE(74765), t112910, uint32_t(1)); }); })}; invoke(t112907, NM(280), SITE(74766), t112908, uint32_t(2)); }); });
} else {
if ((t_54810 == 2.0)) {
{
(void)({ const Value t112911 = P16_54804; ({ const Value t112912[] = {listed({listed({Value(0.0), Value((h4_54808 - 0.1))}), listed({Value((w_54809 / 2.0)), Value((h4_54808 + 5.0))}), listed({Value(w_54809), Value((h4_54808 - 0.1))})}), wall5_54806}; invoke(t112911, NM(280), SITE(74767), t112912, uint32_t(2)); }); });
(void)({ const Value t112913 = P16_54804; ({ const Value t112914[] = {listed({listed({Value((-0.5)), Value((h4_54808 - 0.6))}), listed({Value((w_54809 / 2.0)), Value((h4_54808 + 5.6))}), listed({Value((w_54809 + 0.5)), Value((h4_54808 - 0.6))}), listed({Value((w_54809 + 0.5)), Value(h4_54808)}), listed({Value((w_54809 / 2.0)), Value((h4_54808 + 6.4))}), listed({Value((-0.5)), Value(h4_54808)})}), ({ const Value t112915 = P16_54804; ({ const Value t112916[] = {roof5_54807}; invoke(t112915, NM(284), SITE(74768), t112916, uint32_t(1)); }); })}; invoke(t112913, NM(280), SITE(74769), t112914, uint32_t(2)); }); });
}
} else {
(void)({ const Value t112917 = P16_54804; ({ const Value t112918[] = {listed({listed({Value((-0.5)), Value((h4_54808 - 0.2))}), listed({Value(1.2), Value((h4_54808 + 4.0))}), listed({Value((w_54809 / 2.0)), Value((h4_54808 + 12.0))}), listed({Value((w_54809 - 1.2)), Value((h4_54808 + 4.0))}), listed({Value((w_54809 + 0.5)), Value((h4_54808 - 0.2))})}), ({ const Value t112919 = P16_54804; ({ const Value t112920[] = {roof5_54807}; invoke(t112919, NM(284), SITE(74770), t112920, uint32_t(1)); }); })}; invoke(t112917, NM(280), SITE(74771), t112918, uint32_t(2)); }); });
}
}
}
Value top3_54811 = add(Value(h4_54808), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_54810));
(void)({ const Value t112921 = P16_54804; ({ const Value t112922[] = {listed({listed({listed({Value((w_54809 / 2.0)), top3_54811}), listed({Value((w_54809 / 2.0)), add(top3_54811, Value(1.8))})}), listed({listed({Value(((w_54809 / 2.0) - 0.5)), add(top3_54811, Value(1.2))}), listed({Value(((w_54809 / 2.0) + 0.5)), add(top3_54811, Value(1.2))})})}), get(P16_54804, NM(274), SITE(74772)), Value(0.9)}; invoke(t112921, NM(281), SITE(74773), t112922, uint32_t(3)); }); });
if (less(get(P16_54804, NM(270), SITE(74774)), Value(0.9), 1)) {
{
(void)({ const Value t112923 = P16_54804; ({ const Value t112924[] = {Value((w_54809 / 2.0)), Value((h4_54808 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t112923, NM(267), SITE(74775), t112924, uint32_t(4)); }); });
}
}
(void)({ const Value t112925 = P16_54804; ({ const Value t112926[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_54808)}), listed({Value(w_54809), Value(h4_54808)}), listed({Value(w_54809), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t112925, NM(287), SITE(74776), t112926, uint32_t(3)); }); });
return undefined;
}
// function 17747
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value K_54868 = c[0]; Value i_54869 = c[1]; Value T5_54870 = c[2]; 
Value P16_54871 = f140(K_54868, T5_54870, made(SHAPE(1329), {Value(1.0), Value((less(({ const Value t113134 = T5_54870; ({ const Value t113135[] = {Value(1.0)}; invoke(t113134, NM(165), SITE(74899), t113135, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54872 = (less(({ const Value t113136 = T5_54870; ({ const Value t113137[] = {Value(2.0)}; invoke(t113136, NM(165), SITE(74900), t113137, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_481 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t113138(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t113140 = T5_54870; ({ const Value t113141[] = {Value(3.0)}; invoke(t113140, NM(165), SITE(74901), t113141, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t113142 = T5_54870; ({ const Value t113143[] = {Value(4.0)}; invoke(t113142, NM(165), SITE(74902), t113143, uint32_t(1)); }); }))))), Value(5.6)})})); t113138.next();) { const Value t113139 = listOf(t113138.now()); Value a2_54873 = element(t113139, 0.0); Value h4_54874 = element(t113139, 1.0); Value w_54875 = element(t113139, 2.0);
{
(void)({ const Value t113144 = P16_54871; ({ const Value t113145[] = {Value((num(a2_54873) - (num(w_54875) / 2.0))), Value(0.0), w_54875, h4_54874, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_54875) * 0.62))}; invoke(t113144, NM(290), SITE(74903), t113145, uint32_t(6)); }); });
(void)({ const Value t113146 = P16_54871; ({ const Value t113147[] = {Value((num(a2_54873) - (num(w_54875) * 0.33))), Value((num(h4_54874) - 3.0)), Value((num(w_54875) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t113146, NM(84), SITE(74904), t113147, uint32_t(6)); }); });
(void)({ const Value t113148 = P16_54871; ({ const Value t113149[] = {a2_54873, add(h4_54874, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t113148, NM(292), SITE(74905), t113149, uint32_t(6)); }); });
}
}
(void)({ const Value t113150 = P16_54871; ({ const Value t113151[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t113152 = T5_54870; ({ const Value t113153[] = {Value(4.0)}; invoke(t113152, NM(165), SITE(74906), t113153, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t113150, NM(295), SITE(74907), t113151, uint32_t(7)); }); });
for (Walk t113154(listed({Value(30.0), Value(38.0)})); t113154.next();) { Value a2_54876 = t113154.now();
{
(void)({ const Value t113155 = P16_54871; ({ const Value t113156[] = {a2_54876, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t113155, NM(290), SITE(74908), t113156, uint32_t(5)); }); });
(void)({ const Value t113157 = P16_54871; ({ const Value t113158[] = {add(a2_54876, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t113157, NM(283), SITE(74909), t113158, uint32_t(5)); }); });
}
}
{ double e_54877 = 0.0;
for (; (e_54877 < 6.0); (e_54877 = (e_54877 + 1.0))) {
{
double a2_54878 = ((-62.0) + (e_54877 * 11.4));
(void)({ const Value t113160 = P16_54871; ({ const Value t113161[] = {listed({listed({Value(a2_54878), Value(9.6)}), listed({Value(a2_54878), Value(15.0)}), listed({Value((a2_54878 + 11.4)), Value(9.6)})}), ({ const Value t113162 = P16_54871; ({ const Value t113163[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t113162, NM(284), SITE(74910), t113163, uint32_t(1)); }); })}; invoke(t113160, NM(280), SITE(74911), t113161, uint32_t(2)); }); });
(void)({ const Value t113164 = P16_54871; ({ const Value t113165[] = {Value((a2_54878 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t113164, NM(84), SITE(74912), t113165, uint32_t(6)); }); });
}
} }
(void)({ const Value t113166 = P16_54871; ({ const Value t113167[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall5_54872}; invoke(t113166, NM(84), SITE(74913), t113167, uint32_t(5)); }); });
(void)({ const Value t113168 = P16_54871; ({ const Value t113169[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_54869, NM(144), SITE(74914)), made(SHAPE(1294), {Value(0.95)})}; invoke(t113168, NM(289), SITE(74915), t113169, uint32_t(10)); }); });
(void)({ const Value t113170 = P16_54871; ({ const Value t113171[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t113170, NM(84), SITE(74916), t113171, uint32_t(5)); }); });
(void)({ const Value t113172 = P16_54871; ({ const Value t113173[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall5_54872}; invoke(t113172, NM(84), SITE(74917), t113173, uint32_t(5)); }); });
(void)({ const Value t113174 = P16_54871; ({ const Value t113175[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t113174, NM(84), SITE(74918), t113175, uint32_t(5)); }); });
(void)({ const Value t113176 = P16_54871; ({ const Value t113177[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_54869, NM(144), SITE(74919)), Value(2.0))}; invoke(t113176, NM(289), SITE(74920), t113177, uint32_t(9)); }); });
(void)({ const Value t113178 = P16_54871; ({ const Value t113179[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T5_54870, NM(270), SITE(74921))))))}; invoke(t113178, NM(281), SITE(74922), t113179, uint32_t(3)); }); });
(void)({ const Value t113180 = P16_54871; ({ const Value t113181[] = {({ const Value t113182 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t113183[] = {Value(function(w8066, "", 1, {}, 2))}; invoke(t113182, NM(16), SITE(74923), t113183, uint32_t(1)); }); }), get(P16_54871, NM(274), SITE(74924)), Value(0.6)}; invoke(t113180, NM(281), SITE(74925), t113181, uint32_t(3)); }); });
for (Walk t113184(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t113184.next();) { Value a2_54880 = t113184.now();
(void)({ const Value t113185 = P16_54871; ({ const Value t113186[] = {a2_54880, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t113185, NM(292), SITE(74926), t113186, uint32_t(5)); }); });
}
return undefined;
}
// court 18139
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55165 = c[0]; Value r_55166 = c[1]; Value s2_55167 = c[2]; 
{ double e_55168 = 0.0;
for (; (e_55168 < 3.0); (e_55168 = (e_55168 + 1.0))) {
{
double a2_55169 = ((-36.0) + (e_55168 * 24.0)); double f3_55170 = (5.0 + double(i32((num(({ const Value t113806[] = {s2_55167, Value(e_55168)}; call(G.hash_260, undefined, t113806, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t113807 = P16_55165; ({ const Value t113808[] = {Value(a2_55169), Value((-1.0)), Value(23.4), Value(((f3_55170 * 3.5) + 2.0)), ({ Value t113810 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t113810, double(i32((num(({ const Value t113809[] = {s2_55167, Value(e_55168), Value(1.0)}; call(G.hash_260, undefined, t113809, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t113807, NM(84), SITE(75257), t113808, uint32_t(5)); }); });
(void)({ const Value t113811 = P16_55165; ({ const Value t113812[] = {Value((a2_55169 + 1.6)), Value(2.0), Value(7.0), Value(f3_55170), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_55167, Value(e_55168))}; invoke(t113811, NM(289), SITE(75258), t113812, uint32_t(9)); }); });
(void)({ const Value t113813 = P16_55165; ({ const Value t113814[] = {listed({listed({Value((a2_55169 - 0.3)), Value(((f3_55170 * 3.5) + 1.0))}), listed({Value((a2_55169 + 2.0)), Value(((f3_55170 * 3.5) + 4.0))}), listed({Value((a2_55169 + 21.4)), Value(((f3_55170 * 3.5) + 4.0))}), listed({Value((a2_55169 + 23.7)), Value(((f3_55170 * 3.5) + 1.0))})}), ({ const Value t113815 = P16_55165; ({ const Value t113816[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t113815, NM(284), SITE(75259), t113816, uint32_t(1)); }); })}; invoke(t113813, NM(280), SITE(75260), t113814, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 18550
Value w8140(const Call& c) { (void)c;   const double mid5_55317 = num(c.fn->held_()[0]);  Value e_55318 = c[0]; 
return add(Value(mid5_55317), e_55318);
}
// ventsOf 23207
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value i_56419 = c[0]; Value d_56420 = c[1]; 
Value l_56421 = Value(array()); Value out10_56422 = Value(object());
for (Walk t116401(({ const Value t116402 = element(G.VENTS_951, i_56419); truthy(t116402) ? t116402 : Value(array()); })); t116401.next();) { Value row7_56423 = t116401.now();
{
if (truthy(({ const Value t116403 = row7_56423; ({ const Value t116404[] = {TX(6873)}; invoke(t116403, NM(385), SITE(76757), t116404, uint32_t(1)); }); }))) {
{
const Value t116409 = listOf(({ const Value t116407 = ({ const Value t116405 = row7_56423; ({ const Value t116406[] = {Value(5.0)}; invoke(t116405, NM(237), SITE(76758), t116406, uint32_t(1)); }); }); ({ const Value t116408[] = {TX(147)}; invoke(t116407, NM(20), SITE(76759), t116408, uint32_t(1)); }); })); Value k_56427 = element(t116409, 0.0); Value r_56428 = element(t116409, 1.0); const Value t116414 = listOf(({ const Value t116412 = ({ const Value t116410 = r_56428; ({ const Value t116411[] = {TX(324)}; invoke(t116410, NM(20), SITE(76760), t116411, uint32_t(1)); }); }); ({ const Value t116413[] = {global(NM(601), SITE(76761))}; invoke(t116412, NM(16), SITE(76762), t116413, uint32_t(1)); }); })); Value a2_56429 = element(t116414, 0.0); Value t116415 = element(t116414, 1.0); if (t116415.undef()) t116415 = a2_56429; Value b_56430 = t116415;
{ Value n3_56431 = a2_56429;
for (; less(n3_56431, b_56430, 2); (n3_56431 = Value((num(n3_56431) + 1.0)))) {
(void)({ const Value t116420 = ({ const Value t116418 = out10_56422; const Value t116419 = k_56427; Value t116417 = element(t116418, t116419); if (!truthy(t116417)) { t116417 = construct(global(NM(488), SITE(76763)), nullptr, uint32_t(0)); put(t116418, t116419, t116417); } t116417; }); ({ const Value t116421[] = {n3_56431}; invoke(t116420, NM(246), SITE(76764), t116421, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_56424 = ({ const Value t116422 = row7_56423; ({ const Value t116423[] = {regex(TX(6874), "")}; invoke(t116422, NM(602), SITE(76765), t116423, uint32_t(1)); }); });
if (!truthy(m3_56424)) {
throw Thrown{({ const Value t116424[] = {add(add(add(TX(6875), i_56419), TX(2852)), row7_56423)}; call(global(NM(1530), SITE(76766)), undefined, t116424, uint32_t(1)); })};
}
Value v_56425 = ({ const Value t116428 = ({ const Value t116426 = ({ const Value t116425 = element(m3_56424, 2.0); invoke(t116425, NM(615), SITE(76767), nullptr, uint32_t(0)); }); ({ const Value t116427[] = {TX(249)}; invoke(t116426, NM(20), SITE(76768), t116427, uint32_t(1)); }); }); ({ const Value t116429[] = {global(NM(601), SITE(76769))}; invoke(t116428, NM(16), SITE(76770), t116429, uint32_t(1)); }); }); Value q2_56426 = ((equal(element(m3_56424, 1.0), TX(311)) || equal(element(m3_56424, 1.0), TX(310))) ? made(SHAPE(1374), {element(v_56425, 0.0), element(v_56425, 1.0), ({ const Value t116430 = element(v_56425, 2.0); truthy(t116430) ? t116430 : Value(0.0); }), ({ const Value t116431 = element(v_56425, 3.0); truthy(t116431) ? t116431 : Value(1.0); })}) : (equal(element(m3_56424, 1.0), TX(312)) ? made(SHAPE(1262), {element(v_56425, 0.0), element(v_56425, 1.0)}) : made(SHAPE(814), {element(v_56425, 0.0)})));
if (!truthy(({ const Value t116432 = regex(TX(6876), ""); ({ const Value t116433[] = {element(m3_56424, 3.0)}; invoke(t116432, NM(88), SITE(76771), t116433, uint32_t(1)); }); }))) {
{
(void)({ const Value t116434 = l_56421; ({ const Value t116435[] = {({ Obj* t116436 = object(3); t116436->put(NM(57), element(m3_56424, 1.0)); copyInto(t116436, q2_56426); t116436->put(NM(279), element(m3_56424, 3.0)); Value{t116436}; })}; invoke(t116434, NM(2), SITE(76772), t116435, uint32_t(1)); }); });
continue;
}
}
for (Walk t116437(({ const Value t116438 = element(m3_56424, 3.0); ({ const Value t116439[] = {TX(249)}; invoke(t116438, NM(20), SITE(76773), t116439, uint32_t(1)); }); })); t116437.next();) { Value ref_56432 = t116437.now();
{
const Value t116442 = listOf(({ const Value t116440 = ref_56432; ({ const Value t116441[] = {TX(147)}; invoke(t116440, NM(20), SITE(76774), t116441, uint32_t(1)); }); })); Value k_56433 = element(t116442, 0.0); Value r_56434 = element(t116442, 1.0); const Value t116447 = listOf(({ const Value t116445 = ({ const Value t116443 = r_56434; ({ const Value t116444[] = {TX(324)}; invoke(t116443, NM(20), SITE(76775), t116444, uint32_t(1)); }); }); ({ const Value t116446[] = {global(NM(601), SITE(76776))}; invoke(t116445, NM(16), SITE(76777), t116446, uint32_t(1)); }); })); Value a2_56435 = element(t116447, 0.0); Value t116448 = element(t116447, 1.0); if (t116448.undef()) t116448 = a2_56435; Value b_56436 = t116448; Value S37_56437 = ({ const Value t116449[] = {element(d_56420, k_56433)}; call(G.split_952, undefined, t116449, uint32_t(1)); });
{ Value n3_56438 = a2_56435;
for (; less(n3_56438, b_56436, 2); (n3_56438 = Value((num(n3_56438) + 1.0)))) {
{
if (!truthy(element(S37_56437, n3_56438))) {
throw Thrown{({ const Value t116451[] = {add(add(add(TX(6875), i_56419), TX(2852)), ref_56432)}; call(global(NM(1530), SITE(76778)), undefined, t116451, uint32_t(1)); })};
}
(void)({ const Value t116455 = ({ const Value t116453 = out10_56422; const Value t116454 = k_56433; Value t116452 = element(t116453, t116454); if (!truthy(t116452)) { t116452 = construct(global(NM(488), SITE(76779)), nullptr, uint32_t(0)); put(t116453, t116454, t116452); } t116452; }); ({ const Value t116456[] = {n3_56438}; invoke(t116455, NM(246), SITE(76780), t116456, uint32_t(1)); }); });
(void)({ const Value t116457 = l_56421; ({ const Value t116458[] = {({ Obj* t116459 = object(3); t116459->put(NM(57), element(m3_56424, 1.0)); copyInto(t116459, q2_56426); t116459->put(NM(279), element(S37_56437, n3_56438)); Value{t116459}; })}; invoke(t116457, NM(2), SITE(76781), t116458, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1375), {l_56421, out10_56422});
}
// at15 26153
Value f8410(Value x_56509, Value y_56510, Value B13_56492, Value P16_56493) { 
(void)({ const double t116595 = Jmin(num(element(B13_56492, 0.0)), num(x_56509)); put(B13_56492, Value(0.0), Value(t116595)); t116595; });
(void)({ const double t116596 = Jmin(num(element(B13_56492, 1.0)), num(y_56510)); put(B13_56492, Value(1.0), Value(t116596)); t116596; });
(void)({ const double t116597 = Jmax(num(element(B13_56492, 2.0)), num(x_56509)); put(B13_56492, Value(2.0), Value(t116597)); t116597; });
(void)({ const double t116598 = Jmax(num(element(B13_56492, 3.0)), num(y_56510)); put(B13_56492, Value(3.0), Value(t116598)); t116598; });
if (less(lengthOf(P16_56493, SITE(76843)), Value(400.0), 0)) {
(void)({ const Value t116599 = P16_56493; ({ const Value t116600[] = {listed({x_56509, y_56510})}; invoke(t116599, NM(2), SITE(76844), t116600, uint32_t(1)); }); });
}
return undefined;
}
// function 26369
Value w8431(const Call& c) { (void)c;     Value a2_56561 = c[0]; 
return listed({Value((num(get(a2_56561, NM(7), SITE(76931))) * 100.0)), Value((num(get(a2_56561, NM(8), SITE(76932))) * 100.0)), Value((num(get(a2_56561, NM(233), SITE(76933))) * 100.0))});
}
// function 29368
Value w8551(const Call& c) { (void)c;     Value __56896 = c[0]; Value i_56897 = c[1]; 
return add(i_56897, Value(5.0));
}
// dress 29439
Value w8562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56927 = c[0]; Value k0_56928 = c[1]; Value e_56929 = c[2]; Value q2_56930 = c[3]; 
Value D10_56931 = ({ const Value t117602 = get(q2_56930, NM(1484), SITE(77646)); truthy(t117602) ? t117602 : Value(object()); });
(void)({ const Value t117604 = ({ const Value t117603 = element(G.VOICE_1094, k0_56928); truthy(t117603) ? t117603 : Value(0.0); }); set(o_56927, NM(1051), t117604, SITE(77647)); t117604; });
(void)({ const double t117605 = 760.0; set(o_56927, NM(368), Value(t117605), SITE(77648)); t117605; });
(void)({ const Value t117611 = ({ const Value t117606[] = {Value((num(({ const Value t117610 = ({ Value t117608; t117608 = ({ const Value t117609 = element(G.CAN_1086, k0_56928); if (t117609.none()) goto L117607; element(t117609, 0.0); }); L117607: t117608; }); truthy(t117610) ? t117610 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_256, undefined, t117606, uint32_t(3)); }); set(o_56927, NM(2797), t117611, SITE(77649)); t117611; });
(void)({ const double t117612 = 2.8; set(o_56927, NM(764), Value(t117612), SITE(77650)); t117612; });
(void)({ const double t117613 = 0.95; set(o_56927, NM(335), Value(t117613), SITE(77651)); t117613; });
(void)({ const double t117614 = 6.0; set(o_56927, NM(123), Value(t117614), SITE(77652)); t117614; });
(void)({ const Value t117618 = ({ Value t117617 = element(e_56929, 2.0); element(t117617, std::floor(({ Value t117616 = ({ const Value t117615 = self; invoke(t117615, NM(1308), SITE(77653), nullptr, uint32_t(0)); }); (num(t117616) * num(lengthOf(element(e_56929, 2.0), SITE(77654)))); }))); }); set(o_56927, NM(302), t117618, SITE(77655)); t117618; });
(void)({ const bool t117619 = true; set(o_56927, NM(1500), Value(t117619), SITE(77656)); t117619; });
if (({ Value t117622 = ({ const Value t117620 = self; invoke(t117620, NM(1308), SITE(77657), nullptr, uint32_t(0)); }); less(t117622, ({ const Value t117621 = get(D10_56931, NM(745), SITE(77658)); truthy(t117621) ? t117621 : Value(0.0); }), 0); })) {
(void)({ const Value t117626 = ({ Value t117625 = get(q2_56930, NM(2798), SITE(77659)); element(t117625, std::floor(({ Value t117624 = ({ const Value t117623 = self; invoke(t117623, NM(1308), SITE(77660), nullptr, uint32_t(0)); }); (num(t117624) * num(lengthOf(get(q2_56930, NM(2798), SITE(77661)), SITE(77662)))); }))); }); set(o_56927, NM(745), t117626, SITE(77663)); t117626; });
}
if (({ Value t117629 = ({ const Value t117627 = self; invoke(t117627, NM(1308), SITE(77664), nullptr, uint32_t(0)); }); less(t117629, ({ const Value t117628 = get(D10_56931, NM(747), SITE(77665)); truthy(t117628) ? t117628 : Value(0.0); }), 0); })) {
(void)({ const double t117631 = (1.0 + std::floor((num(({ const Value t117630 = self; invoke(t117630, NM(1308), SITE(77666), nullptr, uint32_t(0)); })) * 3.0))); set(o_56927, NM(747), Value(t117631), SITE(77667)); t117631; });
}
if ((({ Value t117634 = ({ const Value t117632 = self; invoke(t117632, NM(1308), SITE(77668), nullptr, uint32_t(0)); }); less(t117634, ({ const Value t117633 = get(D10_56931, NM(666), SITE(77669)); truthy(t117633) ? t117633 : Value(0.0); }), 0); }) && !truthy(({ const Value t117635 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t117636[] = {k0_56928}; invoke(t117635, NM(311), SITE(77670), t117636, uint32_t(1)); }); })))) {
(void)({ const bool t117637 = true; set(o_56927, NM(666), Value(t117637), SITE(77671)); t117637; });
}
if ((((({ Value t117640 = ({ const Value t117638 = self; invoke(t117638, NM(1308), SITE(77672), nullptr, uint32_t(0)); }); less(t117640, ({ const Value t117639 = get(D10_56931, NM(2799), SITE(77673)); truthy(t117639) ? t117639 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_56928)), TX(1856))) && !equal(k0_56928, Value(12.0))) && !equal(k0_56928, Value(1.0)))) {
(void)({ const bool t117641 = true; set(o_56927, NM(636), Value(t117641), SITE(77674)); t117641; });
}
return undefined;
}
// rnd 29773
Value w8602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t118162 = get(self, NM(566), SITE(78210)); invoke(t118162, NM(1308), SITE(78211), nullptr, uint32_t(0)); });
}
// secs 30487
Value w8663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57452 = c[0]; Value dz_57453 = c[1]; 
return ({ Value t119000 = ({ const Value t118997 = self; ({ const Value t118998[] = {o_57452, dz_57453}; invoke(t118997, NM(720), SITE(79144), t118998, uint32_t(2)); }); }); add(t119000, ({ const Value t118999[] = {o_57452}; call(G.tailOf_1146, undefined, t118999, uint32_t(1)); })); });
}
// near13 31895
Value w8799(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_58211 = c.fn->held_()[0];  Value x_58225 = c[0]; Value at15_58226 = c[1]; Value wide4_58227 = c[2]; 
return Value(((!equal(x_58225, o_58211) && !truthy(get(x_58225, NM(557), SITE(81256)))) && ({ double t121114 = std::fabs(({ Value t121113 = ({ const Value t121109 = get(self, NM(4), SITE(81257)); ({ const Value t121110[] = {get(x_58225, NM(78), SITE(81258)), get(x_58225, NM(54), SITE(81259)), get(x_58225, NM(152), SITE(81260))}; invoke(t121109, NM(146), SITE(81261), t121110, uint32_t(3)); }); }); (num(t121113) - num(({ const Value t121111 = get(self, NM(4), SITE(81262)); ({ const Value t121112[] = {get(o_58211, NM(78), SITE(81263)), at15_58226, get(o_58211, NM(152), SITE(81264))}; invoke(t121111, NM(146), SITE(81265), t121112, uint32_t(3)); }); }))); })); (t121114 < (num(wide4_58227) * 3.7)); })));
}
// selfie 33258
Value w8919(const Call& c) { Globals& G = *now_; (void)c;     Value t_58702 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.5), Value(0.24)}), G.E_1225, Value(((-0.12) + (0.08 * num(({ const Value t122738[] = {Value((num(t_58702) * 2.0))}; call(G.sin2_1211, undefined, t122738, uint32_t(1)); })))))});
}
// edge 37612
Value w9079(const Call& c) { Globals& G = *now_; (void)c;     Value d_59261 = c[0]; Value side7_59262 = c[1]; 
return Value((30.0 - num(({ const Value t123742[] = {({ Value t123746 = ({ const Value t123743[] = {d_59261, get(G.STOP_832, NM(710), SITE(83641))}; call(G.lat_1372, undefined, t123743, uint32_t(2)); }); add(t123746, Value((2.2 * (({ Value t123745 = ({ const Value t123744[] = {d_59261}; call(G.abs4_1359, undefined, t123744, uint32_t(1)); }); less(t123745, Value((num(get(G.STOP_832, NM(139), SITE(83642))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t123747[] = {d_59261, add(get(G.STOP_832, NM(710), SITE(83643)), side7_59262)}; call(G.lat_1372, undefined, t123747, uint32_t(2)); })}; call(G.max5_1363, undefined, t123742, uint32_t(2)); }))));
}
// function 39540
Value w9238(const Call& c) { (void)c;   Box* plan9_59934 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_59896 = c.fn->held_()[1];  Value t_59957 = c[0]; 
return ({ const Value t126115 = ({ const Value t126112 = get(plan9_59934->v, NM(210), SITE(85392)); ({ const Value t126113[] = {Value(function(w9239, "", 1, {t_59957}, 2))}; invoke(t126112, NM(56), SITE(85393), t126113, uint32_t(1)); }); }); !truthy(t126115) ? t126115 : Value(!({ Value t126114 = get(g_59896, NM(84), SITE(85394)); f996(t126114, get(t_59957, NM(84), SITE(85395)), Value((-0.1)), undefined); })); });
}
// mix32 39784
Value w9257(const Call& c) { (void)c;     Value a2_60010 = c[0]; Value b_60011 = c[1]; Value u_60012 = c[2]; 
return ({ const Value t126219 = a2_60010; ({ const Value t126220[] = {Value(function(w9258, "", 2, {b_60011, u_60012}, 2))}; invoke(t126219, NM(16), SITE(85510), t126220, uint32_t(1)); }); });
}
// function 45047
static Sleeper g9404(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60447 = c[0]; 
Value v_60448 = (co_await Each{({ const Value t128768 = S37_60447; ({ const Value t128769[] = {made(SHAPE(237), {TX(1281), (equal(get(get(S37_60447, NM(581), SITE(87333)), NM(79), SITE(87334)), TX(80)) ? TX(1631) : (equal(get(get(S37_60447, NM(581), SITE(87331)), NM(79), SITE(87332)), TX(97)) ? TX(2091) : TX(1295))), Value((num(get(get(S37_60447, NM(1074), SITE(87335)), NM(1008), SITE(87336))) - 4.0))})}; invoke(t128768, NM(1075), SITE(87337), t128769, uint32_t(1)); }); })});
if (!truthy(v_60448)) {
co_return undefined;
}
Value a2_60449 = ({ const Value t128770 = v_60448; ({ const Value t128771[] = {TX(1020)}; invoke(t128770, NM(585), SITE(87338), t128771, uint32_t(1)); }); });
(void)({ const Value t128772 = S37_60447; ({ const Value t128773[] = {TX(1400), Value((-16.0)), a2_60449}; invoke(t128772, NM(1051), SITE(87339), t128773, uint32_t(3)); }); });
{ double i_60450 = 0.0;
for (; ({ double t128777 = i_60450; less(Value(t128777), ({ const Value t128775 = S37_60447; ({ const Value t128776[] = {Value(2.0), Value(3.0)}; invoke(t128775, NM(1066), SITE(87340), t128776, uint32_t(2)); }); }), 0); }); (i_60450 = (i_60450 + 1.0))) {
{
(void)(co_await Each{({ const Value t128778 = a2_60449; ({ const Value t128779[] = {Value((num(get(v_60448, NM(657), SITE(87341))) - 0.4)), get(v_60448, NM(123), SITE(87342))}; invoke(t128778, NM(1065), SITE(87343), t128779, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128780 = a2_60449; ({ const Value t128781[] = {TX(230), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t128780, NM(1069), SITE(87344), t128781, uint32_t(3)); }); })});
(void)({ const Value t128784 = ({ const Value t128782 = S37_60447; ({ const Value t128783[] = {TX(78), TX(1278), TX(7014)}; invoke(t128782, NM(1066), SITE(87345), t128783, uint32_t(3)); }); }); set(a2_60449, NM(58), t128784, SITE(87346)); t128784; });
(void)({ const Value t128786 = ({ const Value t128785 = (equal(get(a2_60449, NM(58), SITE(87347)), TX(7014)) ? TX(2233) : TX(1279)); set(a2_60449, NM(151), t128785, SITE(87348)); t128785; }); set(a2_60449, NM(492), t128786, SITE(87349)); t128786; });
(void)(co_await Each{({ const Value t128787 = a2_60449; ({ const Value t128788[] = {get(get(S37_60447, NM(1074), SITE(87350)), NM(1008), SITE(87351)), get(G.Z_1512, NM(372), SITE(87352)), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t128787, NM(1065), SITE(87353), t128788, uint32_t(3)); }); })});
(void)({ const Value t128789 = ({ 0.0; undefined; }); set(a2_60449, NM(58), t128789, SITE(87354)); t128789; });
(void)({ const double t128790 = 0.0; set(a2_60449, NM(492), Value(t128790), SITE(87355)); t128790; });
(void)(co_await Each{({ const Value t128791 = a2_60449; ({ const Value t128792[] = {({ const Value t128793 = S37_60447; ({ const Value t128794[] = {Value(5.0), Value(9.0)}; invoke(t128793, NM(153), SITE(87356), t128794, uint32_t(2)); }); })}; invoke(t128791, NM(393), SITE(87357), t128792, uint32_t(1)); }); })});
if (truthy(({ const Value t128795 = S37_60447; ({ const Value t128796[] = {Value(0.3)}; invoke(t128795, NM(259), SITE(87358), t128796, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128797 = a2_60449; ({ const Value t128798[] = {TX(1023), Value(2.4)}; invoke(t128797, NM(1069), SITE(87359), t128798, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t128799 = a2_60449; ({ const Value t128800[] = {TX(1270), Value(3.0), made(SHAPE(140), {TX(1033)})}; invoke(t128799, NM(1069), SITE(87360), t128800, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128801 = v_60448; ({ const Value t128802[] = {a2_60449}; invoke(t128801, NM(1076), SITE(87361), t128802, uint32_t(1)); }); })});
(void)({ const Value t128803 = v_60448; invoke(t128803, NM(1077), SITE(87362), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t128804 = S37_60447; ({ const Value t128805[] = {Value(1.5)}; invoke(t128804, NM(1004), SITE(87363), t128805, uint32_t(1)); }); })});
(void)({ const Value t128806 = v_60448; invoke(t128806, NM(1078), SITE(87364), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snd 46378
Value w9490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60716 = c[0]; Value t129777 = c[1]; if (t129777.undef()) t129777 = Value((-14.0)); Value dB_60717 = t129777; Value t129778 = c[2]; if (t129778.undef()) t129778 = self; Value at15_60718 = t129778; Value t129779 = c[3]; if (t129779.undef()) t129779 = Value(0.0); Value wait_60719 = t129779; 
double dull_60720 = 0.0;
if (truthy(get(get(self, NM(1018), SITE(88142)), NM(1064), SITE(88143)))) {
{
(void)(dull_60720 = (truthy(({ const Value t129785 = ({ Value t129781; t129781 = ({ const Value t129782 = get(self, NM(1040), SITE(88144)); if (t129782.none()) goto L129780; get(t129782, NM(133), SITE(88145)); }); L129780: t129781; }); !truthy(t129785) ? t129785 : ({ const Value t129783 = G.DULL_1562; ({ const Value t129784[] = {k_60716}; invoke(t129783, NM(58), SITE(88146), t129784, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_60720) && !truthy(({ const Value t129786 = G.RADIO_1563; ({ const Value t129787[] = {k_60716}; invoke(t129786, NM(58), SITE(88147), t129787, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_60717 = Value(({ Value t129788 = dB_60717; (num(t129788) - (truthy(dull_60720) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t129789 = get(get(self, NM(1018), SITE(88148)), NM(585), SITE(88149)); ({ const Value t129790[] = {made(SHAPE(1533), {k_60716, dB_60717, ({ const Value t129794 = ({ Value t129792; t129792 = ({ const Value t129793 = at15_60718; if (t129793.none()) goto L129791; get(t129793, NM(7), SITE(88150)); }); L129791: t129792; }); !t129794.none() ? t129794 : get(self, NM(7), SITE(88151)); }), ({ const Value t129798 = ({ Value t129796; t129796 = ({ const Value t129797 = at15_60718; if (t129797.none()) goto L129795; get(t129797, NM(146), SITE(88152)); }); L129795: t129796; }); !t129798.none() ? t129798 : get(self, NM(146), SITE(88153)); }), wait_60719, Value(dull_60720)})}; invoke(t129789, NM(2), SITE(88154), t129790, uint32_t(1)); }); });
return undefined;
}
// end 46614
Value w9514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60815 = c[0]; 
if (equal(S37_60815, get(self, NM(1801), SITE(88553)))) {
(void)({ const Value t130179 = null; set(self, NM(1801), t130179, SITE(88554)); t130179; });
}
for (Walk t130180(({ const Value t130181 = get(self, NM(1585), SITE(88555)); truthy(t130181) ? t130181 : Value(array()); })); t130180.next();) { Value t_60817 = t130180.now();
if (equal(get(t_60817, NM(1545), SITE(88556)), S37_60815)) {
(void)({ const Value t130182 = null; set(t_60817, NM(1545), t130182, SITE(88557)); t130182; });
}
}
Value i_60816 = ({ const Value t130183 = get(self, NM(2932), SITE(88558)); ({ const Value t130184[] = {S37_60815}; invoke(t130183, NM(388), SITE(88559), t130184, uint32_t(1)); }); });
if (less(i_60816, Value(0.0), 3)) {
(void)({ const Value t130185 = get(self, NM(2932), SITE(88560)); ({ const Value t130186[] = {i_60816, Value(1.0)}; invoke(t130185, NM(349), SITE(88561), t130186, uint32_t(2)); }); });
}
for (Walk t130187(get(S37_60815, NM(1434), SITE(88562))); t130187.next();) { Value g_60818 = t130187.now();
if (truthy(get(g_60818, NM(535), SITE(88563)))) {
{
(void)({ const bool t130188 = false; set(g_60818, NM(535), Value(t130188), SITE(88564)); t130188; });
(void)({ const Value t130191 = ({ const Value t130189[] = {({ const Value t130190 = get(g_60818, NM(76), SITE(88565)); !t130190.none() ? t130190 : Value(0.0); }), get(g_60818, NM(160), SITE(88566))}; call(G.min8_1549, undefined, t130189, uint32_t(2)); }); set(g_60818, NM(76), t130191, SITE(88567)); t130191; });
}
}
}
for (Walk t130192(({ Arr* t130193 = array(1); spread(t130193, get(self, NM(2929), SITE(88568))); Value{t130193}; })); t130192.next();) { Value q2_60819 = t130192.now();
if (equal(get(q2_60819, NM(2069), SITE(88569)), S37_60815)) {
(void)({ const Value t130194 = get(self, NM(2929), SITE(88570)); ({ const Value t130195[] = {q2_60819}; invoke(t130194, NM(533), SITE(88571), t130195, uint32_t(1)); }); });
}
}
(void)({ Value t130197; t130197 = ({ const Value t130198 = self; const Value t130199 = get(t130198, NM(1995), SITE(88572)); if (t130199.none()) goto L130196; ({ const Value t130200[] = {made(SHAPE(1542), {get(self, NM(160), SITE(88573)), get(get(S37_60815, NM(1040), SITE(88574)), NM(50), SITE(88575)), get(S37_60815, NM(160), SITE(88576))})}; call(t130199, t130198, t130200, uint32_t(1)); }); }); L130196: t130197; });
return undefined;
}
// stories 46637
Value w9518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t130213 = lengthOf(({ const Value t130209 = get(self, NM(2932), SITE(88591)); ({ const Value t130210[] = {Value(function(w9519, "", 1, {}, 2))}; invoke(t130209, NM(53), SITE(88592), t130210, uint32_t(1)); }); }), SITE(88593)); add(t130213, lengthOf(({ const Value t130211 = get(get(self, NM(1442), SITE(88594)), NM(210), SITE(88595)); ({ const Value t130212[] = {Value(function(w9520, "", 1, {}, 2))}; invoke(t130211, NM(53), SITE(88596), t130212, uint32_t(1)); }); }), SITE(88597))); });
}
// toner 46935
Value w9588(const Call& c) { (void)c;     Value K_61056 = c[0]; Value t130794 = c[1]; if (t130794.undef()) t130794 = Value(0.0); Value k_61057 = t130794; 
return (truthy(get(K_61056, NM(1017), SITE(89125))) ? Value(function(w9589, "", 1, {K_61056}, 2)) : Value(function(w9590, "", 1, {K_61056, k_61057}, 2)));
}
// bag 47184
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value K_61298 = c[0]; Value a2_61299 = c[1]; Value x_61300 = c[2]; Value y_61301 = c[3]; Value m3_61302 = c[4]; Value t_61303 = c[5]; Value line9_61304 = c[6]; 
return ({ const Value t131119 = ({ const Value t131118[] = {K_61298, a2_61299, x_61300, y_61301, m3_61302, line9_61304}; call(G.pen2_1573, undefined, t131118, uint32_t(6)); }); ({ const Value t131120[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t131121[] = {({ const Value t131122 = get(a2_61299, NM(177), SITE(89285)); truthy(t131122) ? t131122 : TX(711); })}; call(t_61303, undefined, t131121, uint32_t(1)); })}; invoke(t131119, NM(84), SITE(89286), t131120, uint32_t(5)); }); });
}
// fight 47353
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value K_61517 = c[0]; Value a2_61518 = c[1]; Value x_61519 = c[2]; Value y_61520 = c[3]; Value m3_61521 = c[4]; Value t_61522 = c[5]; 
Value P16_61523 = ({ const Value t131442[] = {K_61517, a2_61518, x_61519, y_61520, m3_61521}; call(G.pen2_1573, undefined, t131442, uint32_t(5)); });
(void)({ const Value t131443 = get(K_61517, NM(167), SITE(89450)); invoke(t131443, NM(35), SITE(89451), nullptr, uint32_t(0)); });
{ double i_61524 = 0.0;
for (; (i_61524 < 6.0); (i_61524 = (i_61524 + 1.0))) {
{
(void)({ const double t131445 = 0.3; set(get(K_61517, NM(167), SITE(89452)), NM(30), Value(t131445), SITE(89453)); t131445; });
(void)({ const Value t131446 = P16_61523; ({ const Value t131447[] = {Value((0.5 * std::sin(({ double t131448 = (num(get(K_61517, NM(161), SITE(89454))) * 6.0); (t131448 + (i_61524 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t131449 = (num(get(K_61517, NM(161), SITE(89455))) * 7.0); (t131449 + i_61524); }))))), Value(0.16), ({ const Value t131450[] = {TX(7084)}; call(t_61522, undefined, t131450, uint32_t(1)); }), Value(false)}; invoke(t131446, NM(267), SITE(89456), t131447, uint32_t(5)); }); });
}
} }
(void)({ const Value t131451 = get(K_61517, NM(167), SITE(89457)); invoke(t131451, NM(40), SITE(89458), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 48614
Value w9698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61789 = c[0]; 
(void)({ const Value t132261 = w_61789; set(self, NM(4), t132261, SITE(90057)); t132261; });
(void)({ const Value t132262 = null; set(self, NM(160), t132262, SITE(90058)); t132262; });
(void)({ const double t132263 = 0.0; set(self, NM(78), Value(t132263), SITE(90059)); t132263; });
(void)({ const double t132264 = 0.0; set(self, NM(194), Value(t132264), SITE(90060)); t132264; });
(void)({ const Value t132265 = construct(global(NM(428), SITE(90061)), nullptr, uint32_t(0)); set(self, NM(945), t132265, SITE(90062)); t132265; });
(void)({ const Value t132266 = construct(global(NM(428), SITE(90063)), nullptr, uint32_t(0)); set(self, NM(1007), t132266, SITE(90064)); t132266; });
(void)({ const Value t132267 = construct(global(NM(428), SITE(90065)), nullptr, uint32_t(0)); set(self, NM(954), t132267, SITE(90066)); t132267; });
(void)({ const double t132268 = 0.0; set(self, NM(1488), Value(t132268), SITE(90067)); t132268; });
(void)({ const double t132269 = 0.0; set(self, NM(230), Value(t132269), SITE(90068)); t132269; });
return self;
}
// function 48649
Value w9708(const Call& c) { (void)c;     Value a2_61822 = c[0]; Value q2_61823 = c[1]; 
return add(a2_61822, element(q2_61823, 1.0));
}
// function 48805
Value w9721(const Call& c) { (void)c;   const Value K_61915 = c.fn->held_()[0]; const double X_61918 = num(c.fn->held_()[1]); const Value g_61917 = c.fn->held_()[2];   
return f1778(K_61915, X_61918, g_61917);
}
// gears 49047
Value w9768(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1842;
}
// hub 49050
Value w9771(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1795;
}
// lamp 49054
Value w9775(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1843;
}
// function 49423
Value w9871(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62056 = num(c.fn->held_()[0]); const Value someLane_62070 = c.fn->held_()[1]; const Value on13_62082 = c.fn->held_()[2]; const Value j_62052 = c.fn->held_()[3]; const Value line9_62063 = c.fn->held_()[4]; const double wide4_62174 = num(c.fn->held_()[5]); const Value w_62054 = c.fn->held_()[6]; const Value free4_62064 = c.fn->held_()[7]; const Value N8_62057 = c.fn->held_()[8]; const Value out10_62053 = c.fn->held_()[9];  Value h4_62233 = c[0]; 
double X02_62234 = (S03_62056 + ({ Value t133169 = ({ const Value t133168[] = {Value(0.0)}; call(h4_62233, undefined, t133168, uint32_t(1)); }); (num(t133169) * G.CELL7_1613); })); double l_62235 = (9.0 + (30.0 * Jpow(num(({ const Value t133170[] = {Value(1.0)}; call(h4_62233, undefined, t133170, uint32_t(1)); })), 1.3))); double c2_62236 = f9852(Value(X02_62234), ({ const Value t133171[] = {Value(2.0)}; call(h4_62233, undefined, t133171, uint32_t(1)); }), w_62054); double o0_62237 = (c2_62236 + (less(({ const Value t133175[] = {Value(3.0)}; call(h4_62233, undefined, t133175, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t133174 = (less(({ const Value t133172[] = {Value(4.0)}; call(h4_62233, undefined, t133172, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133174 * (1.0 + (0.25 * num(({ const Value t133173[] = {Value(5.0)}; call(h4_62233, undefined, t133173, uint32_t(1)); }))))); })));
if (!truthy(f9859(Value(X02_62234), Value((X02_62234 + l_62235)), free4_62064, N8_62057))) {
return undefined;
}
Value p_62238 = Value(array());
double o_62239 = o0_62237;
{ double s2_62240 = 0.0;
for (; (s2_62240 <= l_62235); (void)(s2_62240 = ({ double t133181 = s2_62240; (t133181 + (1.6 + (1.4 * num(({ const Value t133176 = self; ({ const Value t133177[] = {Value(202.0), ({ double t133178 = (num(j_62052) * 8.0); add(Value(t133178), lengthOf(p_62238, SITE(90683))); }), ({ const Value t133179[] = {Value((num(({ const Value t133180[] = {Value(6.0)}; call(h4_62233, undefined, t133180, uint32_t(1)); })) * 999.0))}; call(G.floor4_1618, undefined, t133179, uint32_t(1)); })}; invoke(t133176, NM(209), SITE(90684), t133177, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t133183 = p_62238; ({ const Value t133184[] = {listed({Value((X02_62234 + s2_62240)), Value(o_62239)})}; invoke(t133183, NM(2), SITE(90685), t133184, uint32_t(1)); }); });
(void)(o_62239 = (o0_62237 + ({ double t133191 = (num(({ const Value t133185 = self; ({ const Value t133186[] = {Value(203.0), ({ double t133187 = (num(j_62052) * 8.0); add(Value(t133187), lengthOf(p_62238, SITE(90686))); }), ({ const Value t133188[] = {Value((num(({ const Value t133189[] = {Value(6.0)}; call(h4_62233, undefined, t133189, uint32_t(1)); })) * 999.0))}; call(G.floor4_1618, undefined, t133188, uint32_t(1)); })}; invoke(t133185, NM(209), SITE(90687), t133186, uint32_t(3)); }); })) - 0.5); (t133191 * (less(({ const Value t133190[] = {Value(3.0)}; call(h4_62233, undefined, t133190, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9843(p_62238, Value(wide4_62174), Value(0.5), undefined, out10_62053);
return undefined;
}
// function 49667
Value w9918(const Call& c) { (void)c;   const Value P16_62491 = c.fn->held_()[0]; const Value g_62493 = c.fn->held_()[1];  Value x_62495 = c[0]; Value y_62496 = c[1]; 
(void)(x_62495 = Value((num(x_62495) * num(P16_62491))));
(void)(y_62496 = Value((num(y_62496) * num(P16_62491))));
double i_62497 = std::floor(num(x_62495)); double j_62498 = std::floor(num(y_62496));
double m3_62499 = 9.0;
{ double b_62500 = (-1.0);
for (; (b_62500 < 2.0); (b_62500 = (b_62500 + 1.0))) {
{ double a2_62501 = (-1.0);
for (; (a2_62501 < 2.0); (a2_62501 = (a2_62501 + 1.0))) {
{
double o_62502 = (({ double t133586 = (Jmod(num(add(Value((j_62498 + b_62500)), P16_62491)), num(P16_62491)) * num(P16_62491)); (t133586 + Jmod(num(add(Value((i_62497 + a2_62501)), P16_62491)), num(P16_62491))); }) * 2.0); double dx_62503 = ({ Value t133588 = ({ double t133587 = (i_62497 + a2_62501); add(Value(t133587), element(g_62493, o_62502)); }); (num(t133588) - num(x_62495)); }); double dy_62504 = ({ Value t133590 = ({ double t133589 = (j_62498 + b_62500); add(Value(t133589), element(g_62493, (o_62502 + 1.0))); }); (num(t133590) - num(y_62496)); }); double d_62505 = ((dx_62503 * dx_62503) + (dy_62504 * dy_62504));
if ((d_62505 < m3_62499)) {
(void)(m3_62499 = d_62505);
}
}
} }
} }
return Value(m3_62499);
}
// begin 50860
Value w9993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63119 = c[0]; 
Value dt_63120 = (equal(get(self, NM(161), SITE(90930)), null) ? Value(0.0) : ({ const Value t134393[] = {Value(({ Value t134394 = get(K_63119, NM(161), SITE(90928)); (num(t134394) - num(get(self, NM(161), SITE(90929)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_256, undefined, t134393, uint32_t(3)); }));
if (((!equal(get(self, NM(161), SITE(90931)), null) && !truthy(get(get(K_63119, NM(159), SITE(90932)), NM(1061), SITE(90933)))) && (({ Value t134395 = get(K_63119, NM(161), SITE(90934)); (num(t134395) - num(get(self, NM(161), SITE(90935)))); }) > 0.4))) {
(void)({ const Value t134396 = add(get(self, NM(153), SITE(90936)), Value(24.0)); set(self, NM(2677), t134396, SITE(90937)); t134396; });
}
(void)({ const Value t134397 = get(K_63119, NM(161), SITE(90938)); set(self, NM(161), t134397, SITE(90939)); t134397; });
({ const Value t134398 = self; const Value t134400 = get(t134398, NM(153), SITE(90940)); const double t134401 = (num(t134400) + 1.0); set(t134398, NM(153), Value(t134401), SITE(90941)); t134401; });
const Value t134402 = K_63119; needObject(t134402); Value here3_63121 = get(t134402, NM(158), SITE(90942)); Value world_63122 = get(t134402, NM(157), SITE(90943)); Value s2_63123 = get(t134402, NM(78), SITE(90944)); Value st4_63124 = get(t134402, NM(159), SITE(90945)); Value sky2_63125 = get(t134402, NM(352), SITE(90946)); Value wind_63126 = ({ const Value t134403 = get(here3_63121, NM(350), SITE(90947)); !t134403.none() ? t134403 : Value(4.0); }); Value stay_63127 = get(st4_63124, NM(1061), SITE(90948));
if (truthy(stay_63127)) {
{
Value go4_63130 = ({ const Value t134404[] = {Value(({ Value t134406 = get(stay_63127, NM(581), SITE(90949)); (num(t134406) - num(({ const Value t134405 = get(self, NM(581), SITE(90950)); !t134405.none() ? t134405 : get(stay_63127, NM(581), SITE(90951)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t134404, uint32_t(3)); });
(void)({ const Value t134407 = get(stay_63127, NM(581), SITE(90952)); set(self, NM(581), t134407, SITE(90953)); t134407; });
(void)({ const Value t134412 = listed({Value(({ Value t134409 = ({ const Value t134408[] = {Value((3.0 + (num(wind_63126) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_256, undefined, t134408, uint32_t(3)); }); (num(t134409) * (truthy(double(i32(num(get(self, NM(144), SITE(90954)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t134410[] = {Value((num(({ const Value t134411 = get(here3_63121, NM(307), SITE(90955)); truthy(t134411) ? t134411 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_256, undefined, t134410, uint32_t(3)); })}); set(self, NM(1295), t134412, SITE(90956)); t134412; });
(void)({ const Value t134413 = get(self, NM(1231), SITE(90957)); const Value t134414 = Value(0.0); const Value t134415 = element(t134413, t134414); const Value t134416 = add(t134415, Value((num(go4_63130) * num(element(get(self, NM(1295), SITE(90958)), 0.0))))); put(t134413, t134414, t134416); t134416; });
(void)({ const Value t134417 = get(self, NM(1231), SITE(90959)); const Value t134418 = Value(1.0); const Value t134419 = element(t134417, t134418); const Value t134420 = add(t134419, Value((num(go4_63130) * num(({ const Value t134421[] = {Value((9.0 + (num(wind_63126) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_256, undefined, t134421, uint32_t(3)); }))))); put(t134417, t134418, t134420); t134420; });
(void)({ const Value t134422 = get(self, NM(1231), SITE(90960)); const Value t134423 = Value(2.0); const Value t134424 = element(t134422, t134423); const Value t134425 = add(t134424, Value((num(go4_63130) * num(({ const Value t134426[] = {Value((num(({ const Value t134427 = get(here3_63121, NM(307), SITE(90961)); truthy(t134427) ? t134427 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_256, undefined, t134426, uint32_t(3)); }))))); put(t134422, t134423, t134425); t134425; });
}
} else {
(void)({ const Value t134428 = get(self, NM(1231), SITE(90962)); const Value t134429 = Value(0.0); const Value t134430 = element(t134428, t134429); const Value t134431 = add(t134430, Value((num(dt_63120) * num(({ const Value t134432[] = {Value((num(({ const Value t134433 = get(here3_63121, NM(307), SITE(90963)); truthy(t134433) ? t134433 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_256, undefined, t134432, uint32_t(3)); }))))); put(t134428, t134429, t134431); t134431; });
}
if (!truthy(stay_63127)) {
(void)({ const Value t134434 = get(self, NM(1231), SITE(90964)); const Value t134435 = Value(1.0); const Value t134436 = element(t134434, t134435); const Value t134437 = add(t134436, Value((num(dt_63120) * num(({ const Value t134438[] = {Value((9.0 + (num(wind_63126) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_256, undefined, t134438, uint32_t(3)); }))))); put(t134434, t134435, t134437); t134437; });
}
Value W9_63128 = get(world_63122, NM(442), SITE(90965)); Value kind3_63129 = ({ const Value t134442 = ({ Value t134440; t134440 = ({ const Value t134441 = W9_63128; if (t134441.none()) goto L134439; get(t134441, NM(57), SITE(90966)); }); L134439: t134440; }); truthy(t134442) ? t134442 : TX(2); });
(void)({ const Value t134446 = ({ Value t134445 = made(SHAPE(1599), {get(get(world_63122, NM(79), SITE(90967)), NM(50), SITE(90968)), made(SHAPE(1600), {Value(function(w9994, "blend_", 1, {world_63122, s2_63123}, 2))}), get(world_63122, NM(144), SITE(90969)), s2_63123, get(st4_63124, NM(160), SITE(90970)), get(world_63122, NM(382), SITE(90971)), get(world_63122, NM(426), SITE(90972)), Value(({ Value t134443 = get(get(sky2_63125, NM(297), SITE(90973)), NM(355), SITE(90974)); (num(t134443) / G.RAD4_1688); }))}); f1812(here3_63121, t134445, ({ const Value t134444 = get(self, NM(129), SITE(90975)); truthy(t134444) ? t134444 : Value(object()); })); }); set(self, NM(129), t134446, SITE(90976)); t134446; });
(void)({ const Value t134447 = self; ({ const Value t134448[] = {kind3_63129, W9_63128, dt_63120, here3_63121}; invoke(t134447, NM(2955), SITE(90977), t134448, uint32_t(4)); }); });
if (truthy(get(st4_63124, NM(2956), SITE(90978)))) {
{
for (Keys t134449(get(get(self, NM(129), SITE(90979)), NM(134), SITE(90980))); t134449.next();) { Value k_63133 = t134449.now();
(void)({ const double t134450 = 0.0; put(get(get(self, NM(129), SITE(90981)), NM(134), SITE(90982)), k_63133, Value(t134450)); t134450; });
}
(void)({ Value t134455 = get(self, NM(129), SITE(90987)); ({ const double t134454 = ({ Value t134453 = get(self, NM(129), SITE(90985)); ({ const double t134452 = ({ const double t134451 = 0.0; set(get(self, NM(129), SITE(90983)), NM(1223), Value(t134451), SITE(90984)); t134451; }); set(t134453, NM(338), Value(t134452), SITE(90986)); t134452; }); }); set(t134455, NM(1187), Value(t134454), SITE(90988)); t134454; }); });
for (Keys t134456(get(st4_63124, NM(2956), SITE(90989))); t134456.next();) { Value k_63134 = t134456.now();
if (isIn(k_63134, get(self, NM(129), SITE(90990)))) {
(void)({ Value t134458 = get(self, NM(129), SITE(90992)); ({ const Value t134457 = element(get(st4_63124, NM(2956), SITE(90991)), k_63134); put(t134458, k_63134, t134457); t134457; }); });
} else {
(void)({ Value t134460 = get(get(self, NM(129), SITE(90994)), NM(134), SITE(90995)); ({ const Value t134459 = element(get(st4_63124, NM(2956), SITE(90993)), k_63134); put(t134460, k_63134, t134459); t134459; }); });
}
}
}
}
return undefined;
}
// function 53765
Value w10192(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_64358 = c.fn->held_()[0]; const Value x_64392 = c.fn->held_()[1]; const Value o_64389 = c.fn->held_()[2]; const double m3_64391 = num(c.fn->held_()[3]); const Value PY_64366 = c.fn->held_()[4]; const Value world_64367 = c.fn->held_()[5]; const Value z_64390 = c.fn->held_()[6];   
return ({ const Value t138174 = self; ({ const Value t138175[] = {K_64358, add(x_64392, Value(((({ Value t138176 = get(o_64389, NM(152), SITE(94239)); (num(t138176) * num(get(o_64389, NM(59), SITE(94240)))); }) * 0.46) * m3_64391))), Value((num(x_64392) - ((({ Value t138177 = get(o_64389, NM(152), SITE(94241)); (num(t138177) * num(get(o_64389, NM(59), SITE(94242)))); }) * 0.46) * m3_64391))), ({ const Value t138178[] = {({ const Value t138179 = world_64367; ({ const Value t138180[] = {get(o_64389, NM(78), SITE(94243))}; invoke(t138179, NM(42), SITE(94244), t138180, uint32_t(1)); }); }), z_64390}; call(PY_64366, undefined, t138178, uint32_t(2)); }), Value(m3_64391)}; invoke(t138174, NM(674), SITE(94245), t138175, uint32_t(5)); }); });
}
// function 53768
Value w10193(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_64358 = c.fn->held_()[0]; const Value q2_64393 = c.fn->held_()[1];   
return ({ const Value t138181 = get(self, NM(599), SITE(94246)); ({ const Value t138182[] = {K_64358, q2_64393}; invoke(t138181, NM(3020), SITE(94247), t138182, uint32_t(2)); }); });
}
// ease5 54173
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value u_64857 = c[0]; 
(void)(u_64857 = ({ const Value t138885[] = {u_64857}; call(G.clamp8_1776, undefined, t138885, uint32_t(1)); }));
return Value(({ double t138887 = ({ Value t138886 = u_64857; (num(t138886) * num(u_64857)); }); (t138887 * (3.0 - (2.0 * num(u_64857)))); }));
}
// tube 54283
Value w10227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64896 = c[0]; Value s2_64897 = c[1]; Value w_64898 = c[2]; 
(void)({ const Value t138963 = self; ({ const Value t138964[] = {q2_64896, G.INK4_1779, add(w_64898, Value((1.6 / num(get(self, NM(87), SITE(94884))))))}; invoke(t138963, NM(210), SITE(94885), t138964, uint32_t(3)); }); });
(void)({ const Value t138965 = self; ({ const Value t138966[] = {q2_64896, s2_64897, w_64898}; invoke(t138965, NM(210), SITE(94886), t138966, uint32_t(3)); }); });
return undefined;
}
// engineSize 54486
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65022 = c[0]; 
Value i_65023 = ({ const Value t139200[] = {place9_65022}; call(G.engineOf_120, undefined, t139200, uint32_t(1)); }); const Value t139202 = listOf(({ const Value t139201 = element(G.ENGINES_1799, i_65023); truthy(t139201) ? t139201 : listed({Value(4.0), TX(1725)}); })); Value n3_65024 = element(t139202, 0.0); Value k_65025 = element(t139202, 1.0); Value across3_65026 = element(t139202, 2.0); Value bank7_65027 = ((equal(k_65025, TX(1726)) || equal(k_65025, TX(1727))) ? Value((num(n3_65024) / 2.0)) : n3_65024);
return (truthy(({ const Value t139203 = across3_65026; !truthy(t139203) ? t139203 : Value(equal(k_65025, TX(1725))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_65025, TX(1745)) ? listed({Value((0.26 + (0.13 * num(n3_65024)))), Value(0.46)}) : (equal(k_65025, TX(1727)) ? listed({Value((0.3 + (0.12 * num(bank7_65027)))), Value(0.4)}) : (equal(k_65025, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_65025, TX(1726)) ? listed({Value((truthy(across3_65026) ? 0.5 : (0.26 + (0.115 * num(bank7_65027))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_65027)))), Value(0.6)}))))));
}
// function 56015
Value w10397(const Call& c) { (void)c;     Value v_65523 = c[0]; Value i_65524 = c[1]; 
return Value(Jmin(255.0, (num(v_65523) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_65524)))));
}
// stutter 57168
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value u_65760 = c[0]; 
return Value((less(u_65760, Value(0.0), 2) ? 0.0 : (less(u_65760, Value(1.0), 3) ? 1.0 : (less(u_65760, Value(0.22), 0) ? (num(({ const Value t140883[] = {Value((num(u_65760) / 0.22))}; call(G.S6_1952, undefined, t140883, uint32_t(1)); })) * 0.5) : (less(u_65760, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t140884[] = {Value(((num(u_65760) - 0.22) / 0.18))}; call(G.S6_1952, undefined, t140884, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t140885[] = {Value(((num(u_65760) - 0.4) / 0.6))}; call(G.S6_1952, undefined, t140885, uint32_t(1)); })))))))));
}
// function 64038
Value w10648(const Call& c) { (void)c;   const Value a2_67054 = c.fn->held_()[0];  Value __67055 = c[0]; Value e_67056 = c[1]; 
return listed({listed({({ Value t144117 = add(a2_67054, Value(0.3)); add(t144117, Value((num(e_67056) * 0.27))); }), Value(0.0)}), listed({({ Value t144118 = add(a2_67054, Value(0.2)); add(t144118, Value((num(e_67056) * 0.28))); }), Value(1.72)})});
}
// function 64814
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value e_67432 = c[0]; 
return ({ const Value t144799 = ({ const Value t144798[] = {e_67432}; call(G.open3_2134, undefined, t144798, uint32_t(1)); }); !truthy(t144799) ? t144799 : Value(less(get(get(e_67432, NM(158), SITE(98446)), NM(42), SITE(98447)), Value(2150.0), 0)); });
}
// saguaro 65968
Value w10871(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145970[] = {Value(8.0), G.saguaro_2194}; call(G.set4_2189, undefined, t145970, uint32_t(2)); });
}
// aspen 67639
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68867 = c[0]; 
double lean5_68868 = ((num(({ const Value t148481[] = {s2_68867, Value(1.0)}; call(G.hash_260, undefined, t148481, uint32_t(2)); })) - 0.5) * 0.06); Value T5_68869 = ({ const Value t148482[] = {Value(0.0), Value(0.0), Value(lean5_68868), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2253, undefined, t148482, uint32_t(6)); }); Value m3_68870 = listed({T5_68869});
{ double e_68872 = 0.0;
for (; (e_68872 < 6.0); (e_68872 = (e_68872 + 1.0))) {
{
double u_68873 = (e_68872 / 5.0); double w_68874 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_68873))))));
(void)({ const Value t148484 = m3_68870; ({ const Value t148485[] = {({ const Value t148486[] = {Value(({ double t148487 = (num(s2_68867) * 7.0); (t148487 + e_68872); })), Value(((lean5_68868 * u_68873) + ((num(({ const Value t148488[] = {s2_68867, Value(e_68872), Value(2.0)}; call(G.hash_260, undefined, t148488, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_68873))), Value(w_68874), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2252, undefined, t148486, uint32_t(7)); })}; invoke(t148484, NM(2), SITE(100705), t148485, uint32_t(1)); }); });
}
} }
Value g_68871 = ({ const Value t148489[] = {m3_68870}; call(G.group6_2254, undefined, t148489, uint32_t(1)); });
(void)({ const Value t148492 = listed({({ const Value t148490[] = {Value(0.0), Value(0.0), Value((lean5_68868 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2253, undefined, t148490, uint32_t(6)); }), ({ const Value t148491[] = {Value((lean5_68868 * 0.5)), Value(0.45), Value(lean5_68868), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2253, undefined, t148491, uint32_t(6)); })}); set(g_68871, NM(788), t148492, SITE(100706)); t148492; });
return g_68871;
}
// species 68640
Value w11088(const Call& c) { (void)c;     Value r_69076 = c[0]; 
return (less(r_69076, Value(0.4), 0) ? listed({TX(7892), Value(7.0), Value(13.0)}) : (less(r_69076, Value(0.7), 0) ? listed({TX(7893), Value(4.0), Value(7.0)}) : (less(r_69076, Value(0.9), 0) ? listed({TX(7891), Value(5.0), Value(9.0)}) : listed({TX(7714), Value(0.8), Value(1.5)}))));
}
// y 69958
double f11186(double a2_69585) { 
return ((22.0 + (13.0 * std::sin((a2_69585 * 0.09)))) + (6.0 * std::sin((a2_69585 * 0.21))));
}
// function 70824
Value w11265(const Call& c) { (void)c;   const double a2_70087 = num(c.fn->held_()[0]); const Value h4_70089 = c.fn->held_()[1]; const double w_70088 = num(c.fn->held_()[2]);  Value __70090 = c[0]; Value k_70091 = c[1]; 
return listed({listed({Value(a2_70087), Value(((num(k_70091) * num(h4_70089)) / 6.0))}), listed({Value((a2_70087 + w_70088)), Value(((num(k_70091) * num(h4_70089)) / 6.0))})});
}
// dairy 70863
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_70105 = c[0]; Value i_70106 = c[1]; Value T5_70107 = c[2]; 
Value P16_70108 = ({ const Value t151530[] = {K_70105, T5_70107, made(SHAPE(231), {Value((less(({ const Value t151531 = T5_70107; ({ const Value t151532[] = {Value(1.0)}; invoke(t151531, NM(165), SITE(102490), t151532, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t151530, uint32_t(3)); });
{ double q2_70109 = 0.0;
for (; (q2_70109 < 2.0); (q2_70109 = (q2_70109 + 1.0))) {
{
double a2_70110 = ((-44.0) + (q2_70109 * 40.0));
(void)({ const Value t151534 = P16_70108; ({ const Value t151535[] = {Value(a2_70110), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t151534, NM(84), SITE(102491), t151535, uint32_t(5)); }); });
(void)({ const Value t151536 = P16_70108; ({ const Value t151537[] = {Value(a2_70110), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t151536, NM(84), SITE(102492), t151537, uint32_t(6)); }); });
(void)({ const Value t151538 = P16_70108; ({ const Value t151539[] = {({ const Value t151540 = global(NM(181), SITE(102493)); ({ const Value t151541[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11270, "", 2, {Value(a2_70110)}, 2))}; invoke(t151540, NM(139), SITE(102494), t151541, uint32_t(2)); }); }), get(P16_70108, NM(274), SITE(102495)), Value(1.2)}; invoke(t151538, NM(281), SITE(102496), t151539, uint32_t(3)); }); });
(void)({ const Value t151542 = P16_70108; ({ const Value t151543[] = {listed({listed({Value((a2_70110 - 1.0)), Value(4.2)}), listed({Value((a2_70110 + 2.0)), Value(6.4)}), listed({Value((a2_70110 + 32.0)), Value(6.4)}), listed({Value((a2_70110 + 35.0)), Value(4.2)})}), ({ const Value t151544 = P16_70108; ({ const Value t151545[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t151544, NM(284), SITE(102497), t151545, uint32_t(1)); }); })}; invoke(t151542, NM(280), SITE(102498), t151543, uint32_t(2)); }); });
if (less(get(get(K_70105, NM(198), SITE(102499)), NM(230), SITE(102500)), Value(0.02), 1)) {
{ double e_70113 = 0.0;
for (; (e_70113 < 6.0); (e_70113 = (e_70113 + 1.0))) {
(void)({ const Value t151547 = P16_70108; ({ const Value t151548[] = {Value(((a2_70110 + 3.0) + (e_70113 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t151547, NM(292), SITE(102501), t151548, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t151549(listed({Value(34.0), Value(41.0)})); t151549.next();) { Value a2_70114 = t151549.now();
{
(void)({ const Value t151550 = P16_70108; ({ const Value t151551[] = {a2_70114, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t151550, NM(290), SITE(102502), t151551, uint32_t(5)); }); });
(void)({ const Value t151552 = P16_70108; ({ const Value t151553[] = {({ const Value t151554 = global(NM(181), SITE(102503)); ({ const Value t151555[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11271, "", 2, {a2_70114}, 2))}; invoke(t151554, NM(139), SITE(102504), t151555, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t151552, NM(280), SITE(102505), t151553, uint32_t(2)); }); });
}
}
(void)({ const Value t151556 = K_70105; ({ const Value t151557[] = {({ Obj* t151558 = object(4); copyInto(t151558, i_70106); t151558->put(NM(78), Value((num(get(i_70106, NM(78), SITE(102506))) - 16.0))); t151558->put(NM(148), get(i_70106, NM(144), SITE(102507))); t151558->put(NM(165), get(T5_70107, NM(165), SITE(102508))); Value{t151558}; }), TX(6671), made(SHAPE(1290), {Value(10.0), Value(30.0), listed({listed({TX(7957), TX(7958)}), listed({TX(7958), TX(7957)})})})}; invoke(t151556, NM(1487), SITE(102509), t151557, uint32_t(3)); }); });
(void)({ const Value t151559 = P16_70108; ({ const Value t151560[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t151559, NM(281), SITE(102510), t151560, uint32_t(3)); }); });
return undefined;
}
// shore3 70937
Value w11277(const Call& c) { (void)c;     Value K_70144 = c[0]; Value X_70145 = c[1]; Value T5_70146 = c[2]; Value P16_70147 = c[3]; 
Value R5_70148 = ({ const Value t151642 = get(({ Value t151640 = get(K_70144, NM(405), SITE(102561)); element(t151640, get(K_70144, NM(406), SITE(102562))); }), NM(453), SITE(102563)); truthy(t151642) ? t151642 : get(({ Value t151641 = get(K_70144, NM(405), SITE(102564)); element(t151641, get(K_70144, NM(408), SITE(102565))); }), NM(453), SITE(102566)); });
double low9_70149 = 1000000000.0;
if (truthy(R5_70148)) {
{ double z_70150 = 40.0;
for (; (z_70150 < 260.0); (void)(z_70150 = (z_70150 + 6.0))) {
{
Value h4_70151 = ({ const Value t151644 = get(K_70144, NM(79), SITE(102567)); ({ const Value t151645[] = {X_70145, Value(z_70150)}; invoke(t151644, NM(54), SITE(102568), t151645, uint32_t(2)); }); });
if (less(h4_70151, get(R5_70148, NM(454), SITE(102569)), 1)) {
(void)(low9_70149 = ({ double t151648 = low9_70149; Jmin(t151648, num(({ const Value t151646 = K_70144; ({ const Value t151647[] = {h4_70151, Value(z_70150)}; invoke(t151646, NM(329), SITE(102570), t151647, uint32_t(2)); }); }))); }));
} else {
if (({ Value t151651 = ({ const Value t151649 = K_70144; ({ const Value t151650[] = {get(R5_70148, NM(454), SITE(102571)), Value(z_70150)}; invoke(t151649, NM(329), SITE(102572), t151650, uint32_t(2)); }); }); less(t151651, Value((low9_70149 - 5.0)), 0); })) {
return listed({Value(({ double t151655 = ({ Value t151654 = ({ const Value t151652 = K_70144; ({ const Value t151653[] = {X_70145, Value(z_70150)}; invoke(t151652, NM(328), SITE(102573), t151653, uint32_t(2)); }); }); (num(t151654) - num(get(T5_70146, NM(7), SITE(102574)))); }); (t151655 / num(get(T5_70146, NM(270), SITE(102575)))); })), Value(({ double t151659 = ({ Value t151658 = get(T5_70146, NM(8), SITE(102576)); (num(t151658) - num(({ const Value t151656 = K_70144; ({ const Value t151657[] = {get(R5_70148, NM(454), SITE(102577)), Value(z_70150)}; invoke(t151656, NM(329), SITE(102578), t151657, uint32_t(2)); }); }))); }); (t151659 / num(get(T5_70146, NM(270), SITE(102579)))); }))});
}
}
}
} }
}
return null;
}
// dogwalk 71436
Value w11340(const Call& c) { (void)c;     Value K_70493 = c[0]; Value q2_70494 = c[1]; Value T5_70495 = c[2]; 
if (less(get(get(K_70493, NM(158), SITE(103090)), NM(141), SITE(103091)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t152391 = K_70493; ({ const Value t152392[] = {q2_70494, Value(26.0), Value(1.2), ({ Obj* t152393 = object(2); copyInto(t152393, ({ const Value t152394 = K_70493; ({ const Value t152395[] = {get(q2_70494, NM(148), SITE(103092))}; invoke(t152394, NM(384), SITE(103093), t152395, uint32_t(1)); }); })); t152393->put(NM(113), Value(1.0)); Value{t152393}; }), TX(858), (less(({ const Value t152398 = T5_70495; ({ const Value t152399[] = {Value(2.0)}; invoke(t152398, NM(165), SITE(103096), t152399, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t152396 = K_70493; ({ const Value t152397[] = {add(get(q2_70494, NM(148), SITE(103094)), Value(9.0))}; invoke(t152396, NM(384), SITE(103095), t152397, uint32_t(1)); }); }) : Value(0.0))}; invoke(t152391, NM(1517), SITE(103097), t152392, uint32_t(6)); }); });
return undefined;
}
// boatramp 71527
Value w11351(const Call& c) { Globals& G = *now_; (void)c;     Value K_70552 = c[0]; Value q2_70553 = c[1]; Value T5_70554 = c[2]; 
if (!truthy(({ const Value t152560[] = {K_70552, q2_70553}; call(G.byWater_2357, undefined, t152560, uint32_t(2)); }))) {
return undefined;
}
Value P16_70555 = f140(K_70552, T5_70554, undefined);
(void)({ const Value t152561[] = {K_70552, q2_70553, Value((-4.6)), TX(1631), Value(5.4), ({ Value t152562 = G.PAINT2_2366; element(t152562, Jmod(std::fabs(num(get(q2_70553, NM(148), SITE(103182)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2367, undefined, t152561, uint32_t(7)); });
(void)({ const Value t152563 = P16_70555; ({ const Value t152564[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P16_70555, NM(274), SITE(103183)), Value(1.4)}; invoke(t152563, NM(281), SITE(103184), t152564, uint32_t(3)); }); });
(void)({ const Value t152565 = P16_70555; ({ const Value t152566[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152565, NM(267), SITE(103185), t152566, uint32_t(4)); }); });
(void)({ const Value t152567 = P16_70555; ({ const Value t152568[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152567, NM(267), SITE(103186), t152568, uint32_t(4)); }); });
(void)({ const Value t152569 = P16_70555; ({ const Value t152570[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t152569, NM(280), SITE(103187), t152570, uint32_t(2)); }); });
(void)({ const Value t152571 = P16_70555; ({ const Value t152572[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t152573 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t152573, double(i32(num(get(q2_70553, NM(148), SITE(103188)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T5_70554, NM(270), SITE(103189))))))}; invoke(t152571, NM(281), SITE(103190), t152572, uint32_t(3)); }); });
(void)({ const Value t152574 = P16_70555; ({ const Value t152575[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t152574, NM(280), SITE(103191), t152575, uint32_t(2)); }); });
(void)({ const Value t152576 = P16_70555; ({ const Value t152577[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t152576, NM(84), SITE(103192), t152577, uint32_t(5)); }); });
(void)({ const Value t152578[] = {K_70552, q2_70553, Value(7.2), made(SHAPE(1347), {Value((-1.0)), TX(1308)})}; call(G.one4_2362, undefined, t152578, uint32_t(4)); });
(void)({ const Value t152579[] = {K_70552, q2_70553, Value((-8.0)), made(SHAPE(1708), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2362, undefined, t152579, uint32_t(5)); });
return undefined;
}
// snowshoes 71640
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value K_70611 = c[0]; Value q2_70612 = c[1]; Value T5_70613 = c[2]; 
(void)({ const Value t152729[] = {K_70611, q2_70612, Value(2.0), Value(6.0), made(SHAPE(1753), {TX(962), Value(3.0)})}; call(G.walkers_2376, undefined, t152729, uint32_t(5)); });
return undefined;
}
// sleddogs 71644
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_70614 = c[0]; Value q2_70615 = c[1]; Value T5_70616 = c[2]; 
Value g_70617 = ({ const Value t152730[] = {K_70614, Value(160.0), Value(4.6), Value((num(({ const Value t152731 = T5_70616; ({ const Value t152732[] = {Value(1.0)}; invoke(t152731, NM(165), SITE(103295), t152732, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t152730, uint32_t(4)); }); Value d_70618 = ({ const Value t152733 = get(g_70617, NM(152), SITE(103296)); truthy(t152733) ? t152733 : Value(1.0); }); Value X_70619 = ({ Value t152734 = get(q2_70615, NM(78), SITE(103297)); add(t152734, get(g_70617, NM(7), SITE(103298))); }); const Value t152737 = listOf(({ const Value t152735 = T5_70616; ({ const Value t152736[] = {X_70619}; invoke(t152735, NM(54), SITE(103299), t152736, uint32_t(1)); }); })); Value x_70620 = element(t152737, 0.0); Value y_70621 = element(t152737, 1.0); Value P16_70622 = ({ Value t152739 = ({ Obj* t152738 = object(3); copyInto(t152738, T5_70616); t152738->put(NM(7), x_70620); t152738->put(NM(8), y_70621); Value{t152738}; }); f140(K_70614, t152739, made(SHAPE(231), {d_70618})); });
{ double e_70623 = 0.0;
for (; (e_70623 < 8.0); (e_70623 = (e_70623 + 1.0))) {
(void)({ const Value t152741 = K_70614; ({ const Value t152742[] = {TX(858), add(X_70619, Value((num(d_70618) * ({ double t152743 = (3.4 + (double(i32(e_70623) >> (u32(1.0) & 31)) * 1.6)); (t152743 + (double(i32(e_70623) & i32(1.0)) * 0.3)); })))), ({ Value t152744 = get(q2_70615, NM(146), SITE(103300)); add(t152744, Value((double(i32(e_70623) & i32(1.0)) * 0.5))); }), made(SHAPE(456), {d_70618, Value(({ double t152745 = (num(get(K_70614, NM(161), SITE(103301))) * 9.0); (t152745 + e_70623); })), ({ Value t152746 = listed({TX(8000), TX(8001), TX(8002), TX(1114)}); element(t152746, Jmod(e_70623, 4.0)); }), TX(8003)})}; invoke(t152741, NM(1090), SITE(103302), t152742, uint32_t(4)); }); });
} }
(void)({ const Value t152747 = P16_70622; ({ const Value t152748[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P16_70622, NM(274), SITE(103303)), Value(0.8)}; invoke(t152747, NM(281), SITE(103304), t152748, uint32_t(3)); }); });
(void)({ const Value t152749 = P16_70622; ({ const Value t152750[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t152749, NM(281), SITE(103305), t152750, uint32_t(3)); }); });
(void)({ const Value t152751 = P16_70622; ({ const Value t152752[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t152751, NM(84), SITE(103306), t152752, uint32_t(5)); }); });
(void)({ const Value t152753 = K_70614; ({ const Value t152754[] = {Value((num(X_70619) - (1.5 * num(d_70618)))), get(q2_70615, NM(146), SITE(103307)), ({ Obj* t152755 = object(4); copyInto(t152755, ({ const Value t152756 = K_70614; ({ const Value t152757[] = {get(q2_70615, NM(148), SITE(103308))}; invoke(t152756, NM(384), SITE(103309), t152757, uint32_t(1)); }); })); t152755->put(NM(152), d_70618); t152755->put(NM(113), Value(3.0)); t152755->put(NM(101), TX(8004)); Value{t152755}; })}; invoke(t152753, NM(164), SITE(103310), t152754, uint32_t(3)); }); });
return undefined;
}
// day8 72174
Value w11426(const Call& c) { (void)c;     Value K_70954 = c[0]; 
return Value((less(get(get(K_70954, NM(198), SITE(103814)), NM(383), SITE(103815)), Value((-3.0)), 1) && less(get(get(K_70954, NM(158), SITE(103816)), NM(141), SITE(103817)), Value(0.3), 0)));
}
// function 73074
Value w11496(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_71406 = c.fn->held_()[0]; const Value rough_71405 = c.fn->held_()[1]; const Value fan3_71403 = c.fn->held_()[2]; const Value crag2_71407 = c.fn->held_()[3]; const Value near13_71401 = c.fn->held_()[4]; const Value far7_71402 = c.fn->held_()[5]; const Value w_71404 = c.fn->held_()[6];  Value X_71408 = c[0]; Value z_71409 = c[1]; Value base10_71410 = c[2]; Value k_71411 = c[3]; Value sd_71412 = c[4]; 
double off3_71413 = Jmax(0.0, (num(z_71409) - 40.0)); double n3_71414 = ({ double t154810 = ({ double t154808 = (num(({ const Value t154806[] = {sd_71412, k_71411, Value((num(X_71408) / ((num(z_71409) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t154806, uint32_t(3)); })) * 0.6); (t154808 + (num(({ const Value t154807[] = {sd_71412, add(k_71411, Value(40.0)), Value((num(X_71408) / ((num(z_71409) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t154807, uint32_t(3)); })) * 0.28)); }); (t154810 + (num(({ const Value t154809[] = {sd_71412, add(k_71411, Value(80.0)), Value((num(X_71408) / ((num(z_71409) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t154809, uint32_t(3)); })) * 0.12)); });
if (less(z_71409, Value(60.0), 0)) {
return base10_71410;
}
double s2_71415 = (truthy(side7_71406) ? (num(({ const Value t154811[] = {Value((num(({ const Value t154812[] = {sd_71412, Value(610.0), Value((num(X_71408) / 2300.0))}; call(G.noise_261, undefined, t154812, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t154811, uint32_t(3)); })) * num(side7_71406)) : 0.0); Value low9_71416 = ({ Value t154815 = ({ Value t154814 = add(base10_71410, Value((Jmin(off3_71413, 460.0) * s2_71415))); add(t154814, Value(((num(({ const Value t154813[] = {Value(off3_71413), Value(20.0), Value(160.0)}; call(G.ease_259, undefined, t154813, uint32_t(3)); })) * num(rough_71405)) * ((1.6 * n3_71414) - 0.5)))); }); add(t154815, Value(((Jmax(0.0, (Jmin(num(z_71409), 5200.0) - 260.0)) * num(fan3_71403)) * ((0.55 + (0.75 * n3_71414)) + 0.3)))); });
if ((less(z_71409, Value(3000.0), 0) && !truthy(crag2_71407))) {
return low9_71416;
}
if (less(z_71409, Value(5000.0), 0)) {
{
double e_71423 = ((num(z_71409) * 0.2) + 60.0); double a2_71424 = (1.0 - std::fabs(num(({ const Value t154816[] = {sd_71412, add(k_71411, Value(180.0)), Value((num(X_71408) / (e_71423 * 2.6)))}; call(G.noise_261, undefined, t154816, uint32_t(3)); })))); double b_71425 = (1.0 - std::fabs(num(({ const Value t154817[] = {sd_71412, add(k_71411, Value(190.0)), Value((num(X_71408) / e_71423))}; call(G.noise_261, undefined, t154817, uint32_t(3)); })))); double d_71426 = (1.0 - std::fabs(num(({ const Value t154818[] = {sd_71412, add(k_71411, Value(195.0)), Value((num(X_71408) / (e_71423 * 0.34)))}; call(G.noise_261, undefined, t154818, uint32_t(3)); }))));
return add(low9_71416, Value(((truthy(crag2_71407) ? ({ double t154820 = (num(z_71409) * num(crag2_71407)); (t154820 * num(({ const Value t154819[] = {z_71409, Value(230.0), Value(800.0)}; call(G.ease_259, undefined, t154819, uint32_t(3)); }))); }) : ({ double t154823 = (num(near13_71401) * 0.24); (t154823 * num(({ const Value t154821[] = {({ const Value t154822[] = {sd_71412, add(k_71411, Value(185.0)), Value((num(X_71408) / 3400.0))}; call(G.noise_261, undefined, t154822, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_259, undefined, t154821, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_71424, 3.0))) + (((0.26 * b_71425) * b_71425) * a2_71424)) + ((0.1 * d_71426) * b_71425)))));
}
}
Value top3_71417 = (less(z_71409, Value(9000.0), 0) ? near13_71401 : (less(z_71409, Value(20000.0), 0) ? far7_71402 : Value((num(far7_71402) * 1.6)))); double u_71418 = ({ double t154824 = (num(w_71404) * 0.34); (t154824 + (num(z_71409) * 0.06)); }); double ridge8_71419 = (1.0 - std::fabs(num(({ const Value t154825[] = {sd_71412, add(k_71411, Value(100.0)), Value((num(X_71408) / u_71418))}; call(G.noise_261, undefined, t154825, uint32_t(3)); })))); double r22_71420 = (1.0 - std::fabs(num(({ const Value t154826[] = {sd_71412, add(k_71411, Value(120.0)), Value((num(X_71408) / (u_71418 * 0.36)))}; call(G.noise_261, undefined, t154826, uint32_t(3)); })))); double r32_71421 = (1.0 - std::fabs(num(({ const Value t154827[] = {sd_71412, add(k_71411, Value(140.0)), Value((num(X_71408) / (u_71418 * 0.13)))}; call(G.noise_261, undefined, t154827, uint32_t(3)); })))); Value on13_71422 = ({ const Value t154828[] = {({ const Value t154829[] = {sd_71412, add(k_71411, Value(160.0)), Value((num(X_71408) / (num(w_71404) * 1.4)))}; call(G.noise_261, undefined, t154829, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_259, undefined, t154828, uint32_t(3)); });
return add(low9_71416, Value(((num(top3_71417) * num(on13_71422)) * (((0.16 + (0.58 * Jpow(ridge8_71419, 3.0))) + (((0.3 * r22_71420) * r22_71420) * ridge8_71419)) + ((0.13 * r32_71421) * r22_71420)))));
}
// each 74120
Value w11620(const Call& c) { (void)c;   const Value K_71912 = c.fn->held_()[0];  Value j_71915 = c[0]; 
return made(SHAPE(1791), {Value(((std::sin(({ double t155484 = (num(get(K_71912, NM(161), SITE(104834))) * 1.4); (t155484 + (num(j_71915) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// ripple 74666
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value K_72324 = c[0]; Value x_72325 = c[1]; Value y_72326 = c[2]; Value w_72327 = c[3]; Value t156631 = c[4]; if (t156631.undef()) t156631 = Value(3.0); Value n3_72328 = t156631; 
const Value t156632 = K_72324; needObject(t156632); Value c2_72329 = get(t156632, NM(167), SITE(105566));
(void)({ const Value t156635 = ({ const Value t156633 = K_72324; ({ const Value t156634[] = {G.WHITE11_2443, Value((0.35 * (0.3 + (0.7 * num(get(get(K_72324, NM(198), SITE(105567)), NM(298), SITE(105568)))))))}; invoke(t156633, NM(268), SITE(105569), t156634, uint32_t(2)); }); }); set(c2_72329, NM(185), t156635, SITE(105570)); t156635; });
(void)({ const double t156636 = 0.8; set(c2_72329, NM(189), Value(t156636), SITE(105571)); t156636; });
(void)({ const Value t156637 = c2_72329; invoke(t156637, NM(186), SITE(105572), nullptr, uint32_t(0)); });
{ double e_72330 = 0.0;
for (; less(Value(e_72330), n3_72328, 0); (e_72330 = (e_72330 + 1.0))) {
{
Value u_72331 = ({ Value t156639 = get(K_72324, NM(161), SITE(105573)); f62(t156639, 0.3, e_72330, n3_72328, undefined); });
(void)({ const Value t156640 = c2_72329; ({ const Value t156641[] = {Value((num(x_72325) - (num(w_72327) * num(add(Value(0.6), u_72331))))), add(y_72326, Value((num(u_72331) * 3.0)))}; invoke(t156640, NM(193), SITE(105574), t156641, uint32_t(2)); }); });
(void)({ const Value t156642 = c2_72329; ({ const Value t156643[] = {add(x_72325, Value((num(w_72327) * num(add(Value(0.6), u_72331))))), add(y_72326, Value((num(u_72331) * 3.0)))}; invoke(t156642, NM(192), SITE(105575), t156643, uint32_t(2)); }); });
}
} }
(void)({ const Value t156644 = c2_72329; invoke(t156644, NM(190), SITE(105576), nullptr, uint32_t(0)); });
return undefined;
}
// function 75058
Value w11748(const Call& c) { (void)c;   const Value K_72561 = c.fn->held_()[0]; const Value i_72562 = c.fn->held_()[1];   
{ double j_72576 = 0.0;
for (; (j_72576 < 15.0); (j_72576 = (j_72576 + 1.0))) {
{
double u_72577 = ({ double t157510 = (num(get(K_72561, NM(161), SITE(106195))) * 0.05); (t157510 + (j_72576 * 1.3)); }); bool w_72578 = (Jmod(j_72576, 3.0) == 0.0); double X_72579 = (({ double t157511 = (num(get(i_72562, NM(78), SITE(106196))) - 19.0); (t157511 + (j_72576 * 2.6)); }) + (w_72578 ? (2.6 * std::sin(u_72577)) : 0.0));
(void)({ const Value t157512 = K_72561; ({ const Value t157513[] = {Value(X_72579), Value(({ double t157514 = (num(get(i_72562, NM(146), SITE(106197))) - 1.2); (t157514 - (0.4 * Jmod(j_72576, 3.0))); })), ({ Obj* t157515 = object(6); copyInto(t157515, ({ const Value t157516 = K_72561; ({ const Value t157517[] = {Value(Jmod(num(({ Value t157518 = get(i_72562, NM(144), SITE(106198)); add(t157518, Value(j_72576)); })), 97.0))}; invoke(t157516, NM(384), SITE(106199), t157517, uint32_t(1)); }); })); t157515->put(NM(152), Value(((std::cos(u_72577) > 0.0) ? 1.0 : (-1.0)))); t157515->put(NM(149), (w_72578 ? Value(((2.6 * std::sin(u_72577)) / 0.23)) : ({ 0.0; undefined; }))); t157515->put(NM(87), Value(((Jmod(j_72576, 6.0) == 5.0) ? 0.66 : 1.0))); t157515->put(NM(113), Value(((Jmod(j_72576, 4.0) == 1.0) ? 2.0 : 0.0))); t157515->put(NM(114), TX(2073)); Value{t157515}; })}; invoke(t157512, NM(164), SITE(106200), t157513, uint32_t(3)); }); });
}
} }
return undefined;
}
// quivers 75290
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value K_72717 = c[0]; Value i_72718 = c[1]; Value T5_72719 = c[2]; 
if (!truthy(({ const Value t157981[] = {K_72717, i_72718, Value((-40.0)), Value(40.0)}; call(G.wide2_2476, undefined, t157981, uint32_t(4)); }))) {
return undefined;
}
Value P16_72720 = ({ const Value t157982[] = {K_72717, i_72718, T5_72719}; call(G.at6_2475, undefined, t157982, uint32_t(3)); }); Value l_72721 = Value(array());
{ double e_72722 = 0.0;
for (; (e_72722 < 11.0); (e_72722 = (e_72722 + 1.0))) {
{
bool big4_72723 = less(({ const Value t157984 = T5_72719; ({ const Value t157985[] = {Value((e_72722 + 50.0))}; invoke(t157984, NM(165), SITE(106513), t157985, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t157986 = l_72721; ({ const Value t157987[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t157990 = (e_72722 * 0.618); add(Value(t157990), ({ const Value t157988 = T5_72719; ({ const Value t157989[] = {Value(70.0)}; invoke(t157988, NM(165), SITE(106514), t157989, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big4_72723 ? (3.0 + (2.4 * num(({ const Value t157991 = T5_72719; ({ const Value t157992[] = {Value(e_72722)}; invoke(t157991, NM(165), SITE(106515), t157992, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t157993 = T5_72719; ({ const Value t157994[] = {Value(e_72722)}; invoke(t157993, NM(165), SITE(106516), t157994, uint32_t(1)); }); }))))))})}; invoke(t157986, NM(2), SITE(106517), t157987, uint32_t(1)); }); });
}
} }
(void)({ const Value t157995[] = {K_72717, P16_72720, get(T5_72719, NM(275), SITE(106518)), l_72721, get(i_72718, NM(144), SITE(106519)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2480, undefined, t157995, uint32_t(6)); });
{ double e_72724 = 0.0;
for (; (e_72724 < 8.0); (e_72724 = (e_72724 + 1.0))) {
(void)({ double t158004 = ({ double t158000 = ({ double t157997 = (num(get(i_72718, NM(78), SITE(106520))) - 30.0); (t157997 + (e_72724 * 8.4)); }); (t158000 + (3.0 * num(({ const Value t157998 = T5_72719; ({ const Value t157999[] = {Value((e_72724 + 20.0))}; invoke(t157998, NM(165), SITE(106521), t157999, uint32_t(1)); }); })))); }); double t158005 = (num(get(i_72718, NM(146), SITE(106522))) - 1.0); double t158006 = (4.5 + (3.0 * num(({ const Value t158001 = T5_72719; ({ const Value t158002[] = {Value((e_72724 + 30.0))}; invoke(t158001, NM(165), SITE(106523), t158002, uint32_t(1)); }); })))); Value t158007 = ({ Value t158003 = get(i_72718, NM(144), SITE(106524)); add(t158003, Value(e_72724)); }); f2758(K_72717, TX(8182), Value(t158004), Value(t158005), Value(t158006), t158007, get(T5_72719, NM(275), SITE(106525)), undefined, undefined); });
} }
return undefined;
}
// sandtown 75315
Value w11769(const Call& c) { Globals& G = *now_; (void)c;     Value K_72734 = c[0]; Value i_72735 = c[1]; Value T5_72736 = c[2]; 
if (!truthy(({ const Value t158041[] = {K_72734, i_72735, Value((-40.0)), Value(40.0)}; call(G.wide2_2476, undefined, t158041, uint32_t(4)); }))) {
return undefined;
}
Value sandc_72737 = ({ const Value t158042 = K_72734; ({ const Value t158043[] = {({ const Value t158044 = K_72734; ({ const Value t158045[] = {get(i_72735, NM(146), SITE(106548)), ({ const Value t158046 = get(K_72734, NM(198), SITE(106549)); ({ const Value t158047[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t158046, NM(302), SITE(106550), t158047, uint32_t(1)); }); })}; invoke(t158044, NM(318), SITE(106551), t158045, uint32_t(2)); }); })}; invoke(t158042, NM(268), SITE(106552), t158043, uint32_t(1)); }); });
{ double e_72738 = 0.0;
for (; (e_72738 < 4.0); (e_72738 = (e_72738 + 1.0))) {
{
Value P16_72739 = ({ const Value t158049[] = {K_72734, i_72735, T5_72736, Value(((-30.0) + (e_72738 * 17.0)))}; call(G.at6_2475, undefined, t158049, uint32_t(4)); }); double up6_72740 = Jmod(e_72738, 2.0); double w_72741 = (9.0 + (3.0 * num(({ const Value t158050 = T5_72736; ({ const Value t158051[] = {Value(e_72738)}; invoke(t158050, NM(165), SITE(106553), t158051, uint32_t(1)); }); })))); double h4_72742 = (3.6 + (up6_72740 * 3.2)); Value wall5_72743 = ({ const Value t158052 = T5_72736; ({ const Value t158053[] = {({ Value t158054 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t158054, e_72738); })}; invoke(t158052, NM(275), SITE(106554), t158053, uint32_t(1)); }); });
(void)({ const Value t158055 = P16_72739; ({ const Value t158056[] = {Value(0.0), Value(0.0), Value(w_72741), Value(h4_72742), wall5_72743}; invoke(t158055, NM(84), SITE(106555), t158056, uint32_t(5)); }); });
(void)({ const Value t158057 = P16_72739; ({ const Value t158058[] = {listed({listed({Value((-0.4)), Value(h4_72742)}), listed({Value((w_72741 * 0.24)), Value((h4_72742 + 2.4))}), listed({Value((w_72741 * 0.5)), Value((h4_72742 + 2.2))}), listed({Value((w_72741 * 0.56)), Value((h4_72742 + 1.1))}), listed({Value((w_72741 * 0.7)), Value((h4_72742 + 2.3))}), listed({Value((w_72741 + 0.4)), Value(h4_72742)})}), ({ const Value t158059 = T5_72736; ({ const Value t158060[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t158059, NM(275), SITE(106556), t158060, uint32_t(1)); }); })}; invoke(t158057, NM(280), SITE(106557), t158058, uint32_t(2)); }); });
{ double q2_72745 = 0.0;
for (; (q2_72745 < 3.0); (q2_72745 = (q2_72745 + 1.0))) {
{ double u_72746 = 0.0;
for (; (u_72746 <= up6_72740); (u_72746 = (u_72746 + 1.0))) {
(void)({ const Value t158063 = P16_72739; ({ const Value t158064[] = {Value((w_72741 * (0.12 + (0.3 * q2_72745)))), Value((1.2 + (u_72746 * 3.2))), Value(1.1), Value(1.6), ({ const Value t158065 = T5_72736; ({ const Value t158066[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t158065, NM(275), SITE(106558), t158066, uint32_t(1)); }); })}; invoke(t158063, NM(84), SITE(106559), t158064, uint32_t(5)); }); });
} }
} }
Value l_72744 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_72747 = 0.0;
for (; (q2_72747 <= 10.0); (q2_72747 = (q2_72747 + 1.0))) {
(void)({ const Value t158068 = l_72744; ({ const Value t158069[] = {listed({Value(((-3.0) + ((q2_72747 * (w_72741 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t158074 = ({ double t158072 = (1.2 + (1.3 * num(({ const Value t158070 = T5_72736; ({ const Value t158071[] = {Value((e_72738 + 20.0))}; invoke(t158070, NM(165), SITE(106560), t158071, uint32_t(1)); }); })))); (t158072 * Jpow(std::sin(((q2_72747 / 10.0) * M_PI)), 0.8)); }); (t158074 * (0.7 + (0.5 * std::sin(({ double t158073 = (q2_72747 * 0.9); (t158073 + e_72738); }))))); })))})}; invoke(t158068, NM(2), SITE(106561), t158069, uint32_t(1)); }); });
} }
(void)({ const Value t158075 = l_72744; ({ const Value t158076[] = {listed({Value((w_72741 + 2.0)), Value((-0.2))})}; invoke(t158075, NM(2), SITE(106562), t158076, uint32_t(1)); }); });
(void)({ const Value t158077 = P16_72739; ({ const Value t158078[] = {l_72744, sandc_72737, Value(false)}; invoke(t158077, NM(280), SITE(106563), t158078, uint32_t(3)); }); });
}
} }
return undefined;
}
// buyers 76043
Value w11821(const Call& c) { (void)c;     Value S37_72952 = c[0]; Value l_72953 = c[1]; 
return ({ const Value t158638 = S37_72952; ({ const Value t158639[] = {Value(function(w11822, "", 0, {l_72953, S37_72952}, 2))}; invoke(t158638, NM(589), SITE(106924), t158639, uint32_t(1)); }); });
}
// function 76197
Value w11848(const Call& c) { (void)c;     Value v_73035 = c[0]; 
return Value((num(v_73035) * 0.8));
}
// pot2 76252
Value f11857(double x_73059, double y_73060, double w_73061, Value q2_73062, Value P16_73055, Value mat5_73056) { 
return ({ const Value t159010 = P16_73055; ({ const Value t159011[] = {listed({listed({Value((x_73059 - (w_73061 * 0.24))), Value(y_73060)}), listed({Value((x_73059 - (w_73061 * 0.5))), Value((y_73060 + (w_73061 * 0.36)))}), listed({Value((x_73059 - (w_73061 * 0.36))), Value((y_73060 + (w_73061 * 0.74)))}), listed({Value((x_73059 - (w_73061 * 0.2))), Value((y_73060 + (w_73061 * 0.84)))}), listed({Value((x_73059 - (w_73061 * 0.27))), Value((y_73060 + (w_73061 * 0.95)))}), listed({Value((x_73059 + (w_73061 * 0.27))), Value((y_73060 + (w_73061 * 0.95)))}), listed({Value((x_73059 + (w_73061 * 0.2))), Value((y_73060 + (w_73061 * 0.84)))}), listed({Value((x_73059 + (w_73061 * 0.36))), Value((y_73060 + (w_73061 * 0.74)))}), listed({Value((x_73059 + (w_73061 * 0.5))), Value((y_73060 + (w_73061 * 0.36)))}), listed({Value((x_73059 + (w_73061 * 0.24))), Value(y_73060)})}), ({ const Value t159012[] = {q2_73062}; call(mat5_73056, undefined, t159012, uint32_t(1)); })}; invoke(t159010, NM(280), SITE(107149), t159011, uint32_t(2)); }); });
}
// mats 76367
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73108 = c[0]; 
const Value t159162 = S37_73108; needObject(t159162); Value P16_73109 = get(t159162, NM(797), SITE(107228)); Value mat5_73110 = get(t159162, NM(275), SITE(107229));
{ double e_73111 = 0.0;
for (; (e_73111 < 5.0); (e_73111 = (e_73111 + 1.0))) {
{
double x_73112 = ((-1.8) + (e_73111 * 0.5)); double h4_73113 = (1.5 + (0.3 * num(({ const Value t159164 = S37_73108; ({ const Value t159165[] = {Value((10.0 + e_73111))}; invoke(t159164, NM(165), SITE(107230), t159165, uint32_t(1)); }); }))));
(void)({ const Value t159166 = P16_73109; ({ const Value t159167[] = {listed({listed({Value((x_73112 - 0.17)), Value(0.0)}), listed({Value((x_73112 - 0.13)), Value(h4_73113)}), listed({Value((x_73112 + 0.15)), Value(h4_73113)}), listed({Value((x_73112 + 0.19)), Value(0.0)})}), ({ const Value t159168[] = {({ Value t159170 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t159170, Jmod(num(({ double t159169 = e_73111; add(Value(t159169), get(S37_73108, NM(148), SITE(107231))); })), 4.0)); })}; call(mat5_73110, undefined, t159168, uint32_t(1)); })}; invoke(t159166, NM(280), SITE(107232), t159167, uint32_t(2)); }); });
}
} }
(void)({ const Value t159171 = S37_73108; ({ const Value t159172[] = {Value(function(w11872, "", 0, {P16_73109, mat5_73110, S37_73108}, 2))}; invoke(t159171, NM(589), SITE(107233), t159172, uint32_t(1)); }); });
(void)({ const Value t159173[] = {S37_73108, Value(0.4)}; call(G.seller_2510, undefined, t159173, uint32_t(2)); });
(void)({ const Value t159174[] = {S37_73108, listed({Value(3.0)})}; call(G.buyers_2511, undefined, t159174, uint32_t(2)); });
return undefined;
}
// monks 78457
Value w12035(const Call& c) { Globals& G = *now_; (void)c;     Value K_74200 = c[0]; Value q2_74201 = c[1]; Value T5_74202 = c[2]; 
Value of3_74203 = ({ const Value t162079[] = {get(K_74200, NM(157), SITE(109025)), get(q2_74201, NM(78), SITE(109026))}; call(G.peopleAt_357, undefined, t162079, uint32_t(2)); }); bool viet_74204 = (equal(of3_74203, TX(1167)) && !equal(get(({ const Value t162080 = get(K_74200, NM(157), SITE(109027)); ({ const Value t162081[] = {get(q2_74201, NM(78), SITE(109028))}; invoke(t162080, NM(126), SITE(109029), t162081, uint32_t(1)); }); }), NM(128), SITE(109030)), TX(1999))); Value robe_74205 = (equal(of3_74203, TX(1170)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_74204 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_74206 = (4.0 + double(i32((num(({ const Value t162082 = T5_74202; ({ const Value t162083[] = {Value(1.0)}; invoke(t162082, NM(165), SITE(109031), t162083, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_74207 = (less(({ const Value t162084 = T5_74202; ({ const Value t162085[] = {Value(2.0)}; invoke(t162084, NM(165), SITE(109032), t162085, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74208 = (Jmod(({ double t162088 = (num(get(K_74200, NM(161), SITE(109033))) * 0.8); (t162088 + (num(({ const Value t162086 = T5_74202; ({ const Value t162087[] = {Value(3.0)}; invoke(t162086, NM(165), SITE(109034), t162087, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_74204) {
(void)({ const Value t162089 = K_74200; ({ const Value t162090[] = {get(q2_74201, NM(78), SITE(109035)), add(get(q2_74201, NM(146), SITE(109036)), Value(0.8)), ({ Obj* t162091 = object(3); copyInto(t162091, ({ const Value t162092 = K_74200; ({ const Value t162093[] = {get(q2_74201, NM(148), SITE(109037))}; invoke(t162092, NM(384), SITE(109038), t162093, uint32_t(1)); }); })); t162091->put(NM(151), TX(125)); t162091->put(NM(152), Value((-dir_74207))); Value{t162091}; })}; invoke(t162089, NM(164), SITE(109039), t162090, uint32_t(3)); }); });
}
{ double j_74209 = 0.0;
for (; (j_74209 < n3_74206); (j_74209 = (j_74209 + 1.0))) {
{
Value X_74210 = ({ Value t162095 = get(q2_74201, NM(78), SITE(109040)); add(t162095, Value((dir_74207 * (u_74208 - (j_74209 * 1.5))))); }); double k_74211 = ((j_74209 > (n3_74206 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t162096 = K_74200; ({ const Value t162097[] = {X_74210, get(q2_74201, NM(146), SITE(109041)), made(SHAPE(1839), {(equal(of3_74203, TX(1170)) ? TX(8220) : (viet_74204 ? TX(7617) : TX(8221))), (equal(of3_74203, TX(1170)) ? TX(8222) : (viet_74204 ? TX(8223) : TX(8224))), TX(8225), TX(8225), Value(((u_74208 * 4.0) + j_74209)), Value(dir_74207), Value(k_74211)})}; invoke(t162096, NM(164), SITE(109042), t162097, uint32_t(3)); }); });
const Value t162099 = listOf(({ const Value t162098[] = {K_74200, X_74210, get(q2_74201, NM(146), SITE(109043))}; call(G.foot4_2579, undefined, t162098, uint32_t(3)); })); Value x_74212 = element(t162099, 0.0); Value y_74213 = element(t162099, 1.0); Value m3_74214 = element(t162099, 2.0); Value P16_74215 = ({ const Value t162100[] = {K_74200, x_74212, y_74213, Value((num(m3_74214) * k_74211)), get(T5_74202, NM(274), SITE(109044)), Value(dir_74207)}; call(G.pen5_2532, undefined, t162100, uint32_t(6)); });
if (less(m3_74214, Value(3.0), 0)) {
continue;
}
(void)({ const Value t162101 = P16_74215; ({ const Value t162102[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_74208 * 4.0) + j_74209)))))})}), ({ const Value t162103 = T5_74202; ({ const Value t162104[] = {robe_74205}; invoke(t162103, NM(188), SITE(109045), t162104, uint32_t(1)); }); })}; invoke(t162101, NM(280), SITE(109046), t162102, uint32_t(2)); }); });
(void)({ const Value t162105 = P16_74215; ({ const Value t162106[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t162107 = K_74200; ({ const Value t162108[] = {G.BLACK11_2524, Value(0.25)}; invoke(t162107, NM(268), SITE(109047), t162108, uint32_t(2)); }); }), Value(0.8)}; invoke(t162105, NM(281), SITE(109048), t162106, uint32_t(3)); }); });
if (!viet_74204) {
(void)({ const Value t162109 = P16_74215; ({ const Value t162110[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t162111 = T5_74202; ({ const Value t162112[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t162111, NM(188), SITE(109049), t162112, uint32_t(1)); }); }), Value(true)}; invoke(t162109, NM(267), SITE(109050), t162110, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// kite 78518
Value w12041(const Call& c) { (void)c;     Value K_74263 = c[0]; Value q2_74264 = c[1]; Value T5_74265 = c[2]; 
const Value t162226 = T5_74265; needObject(t162226); Value m3_74266 = get(t162226, NM(270), SITE(109124)); const Value t162227 = K_74263; needObject(t162227); Value c2_74267 = get(t162227, NM(167), SITE(109125)); Value time_74268 = get(t162227, NM(161), SITE(109126)); Value x12_74269 = ({ Value t162228 = get(T5_74265, NM(7), SITE(109127)); add(t162228, Value(((9.0 + (1.5 * std::sin((num(time_74268) * 0.31)))) * num(m3_74266)))); }); double y12_74270 = ({ Value t162230 = add(get(get(K_74263, NM(84), SITE(109128)), NM(8), SITE(109129)), Value(96.0)); Jmax(num(t162230), ({ Value t162229 = get(T5_74265, NM(8), SITE(109130)); (num(t162229) - ((17.0 + (1.2 * std::sin((num(time_74268) * 0.47)))) * num(m3_74266))); })); }); double a2_74271 = ((-0.3) + (0.16 * std::sin((num(time_74268) * 0.8)))); double s2_74272 = Jmax((1.5 * num(m3_74266)), 7.0);
for (Walk t162231(listed({Value(0.0), Value(1.0)})); t162231.next();) { Value e_74273 = t162231.now();
(void)({ const Value t162232 = K_74263; ({ const Value t162233[] = {({ Value t162234 = get(q2_74264, NM(78), SITE(109131)); add(t162234, Value((num(e_74273) * 0.9))); }), get(q2_74264, NM(146), SITE(109132)), ({ Obj* t162235 = object(4); copyInto(t162235, ({ const Value t162236 = K_74263; ({ const Value t162237[] = {add(get(q2_74264, NM(148), SITE(109133)), e_74273)}; invoke(t162236, NM(384), SITE(109134), t162237, uint32_t(1)); }); })); t162235->put(NM(87), Value(0.7)); t162235->put(NM(151), (truthy(e_74273) ? TX(1308) : TX(88))); t162235->put(NM(152), Value(1.0)); Value{t162235}; })}; invoke(t162232, NM(164), SITE(109135), t162233, uint32_t(3)); }); });
}
(void)({ const Value t162238 = c2_74267; invoke(t162238, NM(186), SITE(109136), nullptr, uint32_t(0)); });
(void)({ const Value t162239 = c2_74267; ({ const Value t162240[] = {({ Value t162241 = get(T5_74265, NM(7), SITE(109137)); add(t162241, Value((0.3 * num(m3_74266)))); }), Value(({ Value t162242 = get(T5_74265, NM(8), SITE(109138)); (num(t162242) - (0.8 * num(m3_74266))); }))}; invoke(t162239, NM(193), SITE(109139), t162240, uint32_t(2)); }); });
(void)({ const Value t162243 = c2_74267; ({ const Value t162244[] = {Value(({ double t162245 = (num(add(get(T5_74265, NM(7), SITE(109140)), x12_74269)) / 2.0); (t162245 + (2.0 * num(m3_74266))); })), Value(({ double t162246 = (num(add(get(T5_74265, NM(8), SITE(109141)), Value(y12_74270))) / 2.0); (t162246 + (3.0 * num(m3_74266))); })), x12_74269, Value(y12_74270)}; invoke(t162243, NM(248), SITE(109142), t162244, uint32_t(4)); }); });
(void)({ const Value t162249 = ({ const Value t162247 = K_74263; ({ const Value t162248[] = {get(get(K_74263, NM(198), SITE(109143)), NM(49), SITE(109144)), Value(0.4)}; invoke(t162247, NM(268), SITE(109145), t162248, uint32_t(2)); }); }); set(c2_74267, NM(185), t162249, SITE(109146)); t162249; });
(void)({ const double t162250 = 0.7; set(c2_74267, NM(189), Value(t162250), SITE(109147)); t162250; });
(void)({ const Value t162251 = c2_74267; invoke(t162251, NM(190), SITE(109148), nullptr, uint32_t(0)); });
(void)({ const Value t162252 = c2_74267; invoke(t162252, NM(35), SITE(109149), nullptr, uint32_t(0)); });
(void)({ const Value t162253 = c2_74267; ({ const Value t162254[] = {x12_74269, Value(y12_74270)}; invoke(t162253, NM(207), SITE(109150), t162254, uint32_t(2)); }); });
(void)({ const Value t162255 = c2_74267; ({ const Value t162256[] = {Value(a2_74271)}; invoke(t162255, NM(654), SITE(109151), t162256, uint32_t(1)); }); });
(void)({ const Value t162257 = c2_74267; invoke(t162257, NM(186), SITE(109152), nullptr, uint32_t(0)); });
(void)({ const Value t162258 = c2_74267; ({ const Value t162259[] = {Value(0.0), Value((-s2_74272))}; invoke(t162258, NM(193), SITE(109153), t162259, uint32_t(2)); }); });
(void)({ const Value t162260 = c2_74267; ({ const Value t162261[] = {Value((s2_74272 * 1.5)), Value(((-s2_74272) * 0.3)), Value((s2_74272 * 1.2)), Value((s2_74272 * 0.5))}; invoke(t162260, NM(248), SITE(109154), t162261, uint32_t(4)); }); });
(void)({ const Value t162262 = c2_74267; ({ const Value t162263[] = {Value((s2_74272 * 0.4)), Value((s2_74272 * 0.1)), Value(0.0), Value((s2_74272 * 0.7))}; invoke(t162262, NM(248), SITE(109155), t162263, uint32_t(4)); }); });
(void)({ const Value t162264 = c2_74267; ({ const Value t162265[] = {Value(((-s2_74272) * 0.4)), Value((s2_74272 * 0.1)), Value(((-s2_74272) * 1.2)), Value((s2_74272 * 0.5))}; invoke(t162264, NM(248), SITE(109156), t162265, uint32_t(4)); }); });
(void)({ const Value t162266 = c2_74267; ({ const Value t162267[] = {Value(((-s2_74272) * 1.5)), Value(((-s2_74272) * 0.3)), Value(0.0), Value((-s2_74272))}; invoke(t162266, NM(248), SITE(109157), t162267, uint32_t(4)); }); });
(void)({ const Value t162275 = ({ const Value t162268 = K_74263; ({ const Value t162269[] = {({ const Value t162270 = get(K_74263, NM(198), SITE(109158)); ({ const Value t162271[] = {({ Value t162274 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t162274, double(i32((num(({ const Value t162272 = T5_74265; ({ const Value t162273[] = {Value(3.0)}; invoke(t162272, NM(165), SITE(109159), t162273, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t162270, NM(302), SITE(109160), t162271, uint32_t(1)); }); }), Value(0.95)}; invoke(t162268, NM(268), SITE(109161), t162269, uint32_t(2)); }); }); set(c2_74267, NM(27), t162275, SITE(109162)); t162275; });
(void)({ const Value t162276 = c2_74267; invoke(t162276, NM(188), SITE(109163), nullptr, uint32_t(0)); });
(void)({ const Value t162279 = ({ const Value t162277 = K_74263; ({ const Value t162278[] = {get(K_74263, NM(49), SITE(109164)), Value(0.7)}; invoke(t162277, NM(268), SITE(109165), t162278, uint32_t(2)); }); }); set(c2_74267, NM(185), t162279, SITE(109166)); t162279; });
(void)({ const Value t162280 = c2_74267; invoke(t162280, NM(190), SITE(109167), nullptr, uint32_t(0)); });
(void)({ const Value t162281 = c2_74267; invoke(t162281, NM(186), SITE(109168), nullptr, uint32_t(0)); });
(void)({ const Value t162282 = c2_74267; ({ const Value t162283[] = {Value(0.0), Value((s2_74272 * 0.7))}; invoke(t162282, NM(193), SITE(109169), t162283, uint32_t(2)); }); });
{ double e_74274 = 1.0;
for (; (e_74274 < 9.0); (e_74274 = (e_74274 + 1.0))) {
(void)({ const Value t162285 = c2_74267; ({ const Value t162286[] = {Value(((std::sin(({ double t162287 = (num(time_74268) * 3.0); (t162287 + e_74274); })) * s2_74272) * 0.14)), Value((s2_74272 * (0.7 + (e_74274 * 0.3))))}; invoke(t162285, NM(192), SITE(109170), t162286, uint32_t(2)); }); });
} }
(void)({ const Value t162288 = c2_74267; invoke(t162288, NM(190), SITE(109171), nullptr, uint32_t(0)); });
(void)({ const Value t162289 = c2_74267; invoke(t162289, NM(40), SITE(109172), nullptr, uint32_t(0)); });
return undefined;
}
// monkeys 78643
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value K_74354 = c[0]; Value q2_74355 = c[1]; Value T5_74356 = c[2]; 
double n3_74357 = (3.0 + double(i32((num(({ const Value t162485 = T5_74356; ({ const Value t162486[] = {Value(1.0)}; invoke(t162485, NM(165), SITE(109328), t162486, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_74358 = 0.0;
for (; (j_74358 < n3_74357); (j_74358 = (j_74358 + 1.0))) {
{
bool go4_74359 = less(({ const Value t162488 = T5_74356; ({ const Value t162489[] = {Value((3.0 + j_74358))}; invoke(t162488, NM(165), SITE(109329), t162489, uint32_t(1)); }); }), Value(0.35), 0); double u_74360 = ({ double t162490 = (num(get(K_74354, NM(161), SITE(109330))) * 0.3); (t162490 + (j_74358 * 2.0)); }); Value X_74361 = add(({ Value t162491 = get(q2_74355, NM(78), SITE(109331)); add(t162491, Value(((j_74358 - (n3_74357 / 2.0)) * 1.5))); }), Value((go4_74359 ? (std::sin(u_74360) * 3.0) : 0.0)));
(void)({ const Value t162492 = K_74354; ({ const Value t162493[] = {(go4_74359 ? TX(1386) : TX(924)), X_74361, get(q2_74355, NM(146), SITE(109332)), made(SHAPE(1846), {Value((go4_74359 ? ((std::cos(u_74360) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_74358) & i32(1.0))) ? (-1.0) : 1.0))), (go4_74359 ? Value(((((std::sin(u_74360) * 3.0) * ((std::cos(u_74360) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t162495 = (num(({ const Value t162494 = get(q2_74355, NM(148), SITE(109333)); truthy(t162494) ? t162494 : Value(1.0); })) * 7.0); (t162495 + j_74358); })), (go4_74359 ? Value(0.0) : ({ const Value t162496[] = {Value(std::sin(({ double t162497 = (num(get(K_74354, NM(161), SITE(109334))) * 0.17); (t162497 + (j_74358 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_259, undefined, t162496, uint32_t(3)); })), ({ Value t162498 = listed({TX(8240), TX(8241), TX(8242)}); element(t162498, Jmod(j_74358, 3.0)); }), TX(8243), Value(({ double t162499 = (num(get(K_74354, NM(161), SITE(109335))) * 1.5); (t162499 + j_74358); }))})}; invoke(t162492, NM(1090), SITE(109336), t162493, uint32_t(4)); }); });
}
} }
(void)({ const Value t162501 = ({ const Value t162500[] = {K_74354, get(T5_74356, NM(7), SITE(109337)), get(T5_74356, NM(8), SITE(109338)), get(T5_74356, NM(270), SITE(109339)), get(T5_74356, NM(274), SITE(109340))}; call(G.pen5_2532, undefined, t162500, uint32_t(5)); }); ({ const Value t162502[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t162503 = T5_74356; ({ const Value t162504[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t162503, NM(188), SITE(109341), t162504, uint32_t(1)); }); })}; invoke(t162501, NM(280), SITE(109342), t162502, uint32_t(2)); }); });
return undefined;
}
// roof 79096
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value K_74519 = c[0]; Value i_74520 = c[1]; Value B13_74521 = c[2]; Value T5_74522 = c[3]; Value box10_74523 = c[4]; 
Value P16_74524 = ({ const Value t162969[] = {K_74519, ({ const Value t162970 = B13_74521; ({ const Value t162971[] = {Value(0.0)}; invoke(t162970, NM(122), SITE(109687), t162971, uint32_t(1)); }); }), ({ const Value t162972 = B13_74521; ({ const Value t162973[] = {Value(0.0)}; invoke(t162972, NM(276), SITE(109688), t162973, uint32_t(1)); }); }), get(B13_74521, NM(270), SITE(109689)), get(T5_74522, NM(274), SITE(109690))}; call(G.pen5_2532, undefined, t162969, uint32_t(5)); }); Value F7_74525 = ({ const Value t162974[] = {Value(22.0)}; call(box10_74523, undefined, t162974, uint32_t(1)); }); double y_74526 = 4.9; const Value t162975 = K_74519; needObject(t162975); Value c2_74528 = get(t162975, NM(167), SITE(109691)); Value L3_74529 = get(t162975, NM(198), SITE(109692)); Value acc_74530 = ({ const Value t162976 = K_74519; ({ const Value t162977[] = {({ const Value t162978 = T5_74522; ({ const Value t162979[] = {get(T5_74522, NM(1014), SITE(109693))}; invoke(t162978, NM(797), SITE(109694), t162979, uint32_t(1)); }); })}; invoke(t162976, NM(268), SITE(109695), t162977, uint32_t(1)); }); });
for (Walk t162980(listed({Value((-11.5)), Value(11.5)})); t162980.next();) { Value a2_74533 = t162980.now();
(void)({ const Value t162981 = P16_74524; ({ const Value t162982[] = {Value((num(a2_74533) - 0.3)), Value(0.0), Value(0.6), Value(y_74526), f12076(listed({Value(206.0), Value(202.0), Value(190.0)}), K_74519, T5_74522)}; invoke(t162981, NM(84), SITE(109696), t162982, uint32_t(5)); }); });
}
(void)({ const Value t162983 = c2_74528; invoke(t162983, NM(186), SITE(109697), nullptr, uint32_t(0)); });
(void)({ const Value t162984 = c2_74528; ({ const Value t162985[] = {({ const Value t162986 = B13_74521; ({ const Value t162987[] = {Value((-13.0))}; invoke(t162986, NM(122), SITE(109698), t162987, uint32_t(1)); }); }), ({ const Value t162988 = B13_74521; ({ const Value t162989[] = {Value(y_74526)}; invoke(t162988, NM(276), SITE(109699), t162989, uint32_t(1)); }); })}; invoke(t162984, NM(193), SITE(109700), t162985, uint32_t(2)); }); });
(void)({ const Value t162990 = c2_74528; ({ const Value t162991[] = {({ const Value t162992 = B13_74521; ({ const Value t162993[] = {Value(13.0)}; invoke(t162992, NM(122), SITE(109701), t162993, uint32_t(1)); }); }), ({ const Value t162994 = B13_74521; ({ const Value t162995[] = {Value(y_74526)}; invoke(t162994, NM(276), SITE(109702), t162995, uint32_t(1)); }); })}; invoke(t162990, NM(192), SITE(109703), t162991, uint32_t(2)); }); });
(void)({ const Value t162996 = c2_74528; ({ const Value t162997[] = {({ const Value t162998 = F7_74525; ({ const Value t162999[] = {Value(13.0)}; invoke(t162998, NM(122), SITE(109704), t162999, uint32_t(1)); }); }), ({ const Value t163000 = F7_74525; ({ const Value t163001[] = {Value(y_74526)}; invoke(t163000, NM(276), SITE(109705), t163001, uint32_t(1)); }); })}; invoke(t162996, NM(192), SITE(109706), t162997, uint32_t(2)); }); });
(void)({ const Value t163002 = c2_74528; ({ const Value t163003[] = {({ const Value t163004 = F7_74525; ({ const Value t163005[] = {Value((-13.0))}; invoke(t163004, NM(122), SITE(109707), t163005, uint32_t(1)); }); }), ({ const Value t163006 = F7_74525; ({ const Value t163007[] = {Value(y_74526)}; invoke(t163006, NM(276), SITE(109708), t163007, uint32_t(1)); }); })}; invoke(t163002, NM(192), SITE(109709), t163003, uint32_t(2)); }); });
(void)({ const Value t163008 = c2_74528; invoke(t163008, NM(191), SITE(109710), nullptr, uint32_t(0)); });
(void)({ const Value t163015 = ({ const Value t163009 = K_74519; ({ const Value t163010[] = {({ const Value t163011 = K_74519; ({ const Value t163012[] = {({ const Value t163013 = T5_74522; ({ const Value t163014[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t163013, NM(797), SITE(109711), t163014, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_74529, NM(230), SITE(109712)))))}; invoke(t163011, NM(269), SITE(109713), t163012, uint32_t(3)); }); })}; invoke(t163009, NM(268), SITE(109714), t163010, uint32_t(1)); }); }); set(c2_74528, NM(27), t163015, SITE(109715)); t163015; });
(void)({ const Value t163016 = c2_74528; invoke(t163016, NM(188), SITE(109716), nullptr, uint32_t(0)); });
(void)({ const Value t163017 = P16_74524; ({ const Value t163018[] = {Value((-13.6)), Value((y_74526 - 0.1)), Value(27.2), Value(1.3), f12076(listed({Value(226.0), Value(222.0), Value(208.0)}), K_74519, T5_74522)}; invoke(t163017, NM(84), SITE(109717), t163018, uint32_t(5)); }); });
Value fuel2_74531 = ({ const Value t163020 = ({ const Value t163019[] = {get(K_74519, NM(157), SITE(109718)), get(i_74520, NM(78), SITE(109719)), TX(41)}; call(G.wordAt_362, undefined, t163019, uint32_t(3)); }); truthy(t163020) ? t163020 : TX(8253); });
(void)({ const Value t163021 = P16_74524; ({ const Value t163022[] = {Value((-13.6)), Value((y_74526 + 0.04)), Value(27.2), Value((truthy(({ const Value t163023[] = {fuel2_74531}; call(G.own2_369, undefined, t163023, uint32_t(1)); })) ? 0.92 : 0.84)), acc_74530, Value(false)}; invoke(t163021, NM(84), SITE(109720), t163022, uint32_t(6)); }); });
if (equal(({ const Value t163024[] = {get(K_74519, NM(157), SITE(109721)), get(i_74520, NM(78), SITE(109722))}; call(G.peopleAt_357, undefined, t163024, uint32_t(2)); }), TX(1187))) {
(void)({ const Value t163025 = P16_74524; ({ const Value t163026[] = {Value((-13.6)), Value((y_74526 + 1.0)), Value(27.2), Value(0.1), f12076(listed({Value(76.0), Value(154.0), Value(150.0)}), K_74519, T5_74522), Value(false)}; invoke(t163025, NM(84), SITE(109723), t163026, uint32_t(6)); }); });
}
(void)({ const Value t163027 = P16_74524; ({ const Value t163028[] = {fuel2_74531, Value(0.0), Value((y_74526 + (truthy(({ const Value t163029[] = {fuel2_74531}; call(G.own2_369, undefined, t163029, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t163030[] = {fuel2_74531}; call(G.own2_369, undefined, t163030, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t163031 = K_74519; ({ const Value t163032[] = {G.WHITE13_2522, Value(0.96)}; invoke(t163031, NM(268), SITE(109724), t163032, uint32_t(2)); }); })}; invoke(t163027, NM(39), SITE(109725), t163028, uint32_t(5)); }); });
(void)({ const Value t163033[] = {K_74519, P16_74524, listed({listed({listed({Value((-13.6)), Value((y_74526 + 1.22))}), listed({Value(13.6), Value((y_74526 + 1.22))})})}), ({ Value t163035 = G.NEON3_2527; element(t163035, ({ Value t163034 = listed({TX(44), TX(46), TX(2158)}); element(t163034, Jmod(num(get(i_74520, NM(144), SITE(109726))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2534, undefined, t163033, uint32_t(5)); });
if (less(get(L3_74529, NM(230), SITE(109727)), Value(0.01), 1)) {
{
(void)({ const Value t163039 = ({ const Value t163036 = K_74519; ({ const Value t163037[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t163038[] = {get(L3_74529, NM(230), SITE(109728)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t163038, uint32_t(3)); }))))}; invoke(t163036, NM(268), SITE(109729), t163037, uint32_t(2)); }); }); set(c2_74528, NM(27), t163039, SITE(109730)); t163039; });
{ double e_74534 = (-10.0);
for (; (e_74534 <= 10.0); (void)(e_74534 = (e_74534 + 4.0))) {
(void)({ const Value t163041 = c2_74528; ({ const Value t163042[] = {({ const Value t163043 = B13_74521; ({ const Value t163044[] = {Value(e_74534)}; invoke(t163043, NM(122), SITE(109731), t163044, uint32_t(1)); }); }), ({ const Value t163045 = B13_74521; ({ const Value t163046[] = {Value((y_74526 - 0.16))}; invoke(t163045, NM(276), SITE(109732), t163046, uint32_t(1)); }); }), Value((1.8 * num(get(B13_74521, NM(270), SITE(109733))))), Value(1.7)}; invoke(t163041, NM(46), SITE(109734), t163042, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// q2 80173
Value f12127(double e_74888, Value i_74873, Box* y_74881, Box* a2_74883) { Globals& G = *now_; 
return ({ const Value t164027[] = {get(i_74873, NM(144), SITE(110270)), Value(((num(y_74881->v) * 40.0) + e_74888)), Value(Jround((num(a2_74883->v) * 3.0)))}; call(G.hash_260, undefined, t164027, uint32_t(3)); });
}
// citygate 81820
Value w12253(const Call& c) { Globals& G = *now_; (void)c;     Value K_75828 = c[0]; Value i_75829 = c[1]; Value T5_75830 = c[2]; 
Value P16_75831 = ({ const Value t166631[] = {K_75828, i_75829, T5_75830}; call(G.PT2_2647, undefined, t166631, uint32_t(3)); }); Value q2_75832 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_75833 = ({ const Value t166632 = T5_75830; ({ const Value t166633[] = {q2_75832}; invoke(t166632, NM(275), SITE(111808), t166633, uint32_t(1)); }); }); Value pale2_75834 = ({ const Value t166634 = T5_75830; ({ const Value t166635[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t166634, NM(275), SITE(111809), t166635, uint32_t(1)); }); });
(void)({ const Value t166636 = P16_75831; ({ const Value t166637[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_75833}; invoke(t166636, NM(84), SITE(111810), t166637, uint32_t(5)); }); });
(void)({ const Value t166638 = P16_75831; ({ const Value t166639[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_75833}; invoke(t166638, NM(84), SITE(111811), t166639, uint32_t(5)); }); });

(void)f12254((-16.0), (-7.0), 7.0, P16_75831, col_75833);
(void)f12254(7.0, 16.0, 7.0, P16_75831, col_75833);
(void)f12254((-7.0), 7.0, 10.4, P16_75831, col_75833);
{ double e_75840 = 0.0;
for (; (e_75840 < 3.0); (e_75840 = (e_75840 + 1.0))) {
(void)({ const Value t166641 = P16_75831; ({ const Value t166642[] = {listed({listed({Value(((-3.4) - (e_75840 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_75840 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_75840 * 0.7))), Value((7.0 + (e_75840 * 0.6))), Value(0.0), Value((7.6 + (e_75840 * 0.6)))}), listed({Value((4.7 + (e_75840 * 0.7))), Value((7.0 + (e_75840 * 0.6))), Value((3.4 + (e_75840 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_75840 * 0.7))), Value(0.0)})}), (truthy(e_75840) ? null : ({ const Value t166643 = K_75828; ({ const Value t166644[] = {({ const Value t166645 = K_75828; ({ const Value t166646[] = {({ const Value t166647 = get(K_75828, NM(198), SITE(111812)); ({ const Value t166648[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t166647, NM(302), SITE(111813), t166648, uint32_t(1)); }); }), G.OIL_2645, Value((0.4 * num(get(get(K_75828, NM(198), SITE(111814)), NM(230), SITE(111815)))))}; invoke(t166645, NM(269), SITE(111816), t166646, uint32_t(3)); }); })}; invoke(t166643, NM(268), SITE(111817), t166644, uint32_t(1)); }); })), pale2_75834}; invoke(t166641, NM(518), SITE(111818), t166642, uint32_t(3)); }); });
} }
(void)({ const Value t166649 = P16_75831; ({ const Value t166650[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_75834, Value(1.0)}; invoke(t166649, NM(281), SITE(111819), t166650, uint32_t(3)); }); });
for (Walk t166651(listed({Value((-12.0)), Value(12.0)})); t166651.next();) { Value a2_75841 = t166651.now();
(void)({ Value t166654 = add(get(i_75829, NM(78), SITE(111820)), a2_75841); double t166655 = (num(get(i_75829, NM(146), SITE(111821))) - 0.4); double t166656 = double(i32(num(a2_75841)) & i32(7.0)); Value t166657 = get(T5_75830, NM(275), SITE(111822)); Value t166658 = ({ 0.0; undefined; }); f2758(K_75828, TX(8274), t166654, Value(t166655), Value(8.0), Value(t166656), t166657, t166658, ({ const Value t166652 = P16_75831; ({ const Value t166653[] = {Value(0.0)}; invoke(t166652, NM(276), SITE(111823), t166653, uint32_t(1)); }); })); });
}
if (less(get(get(K_75828, NM(198), SITE(111824)), NM(230), SITE(111825)), Value(0.01), 1)) {
(void)({ const Value t166659[] = {K_75828, P16_75831, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2645, Value(1.0), Value(4.0)}; call(G.lampRow_2588, undefined, t166659, uint32_t(6)); });
}
return undefined;
}
// function 82498
Value w12343(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76395 = c.fn->held_()[0]; const Value b_76396 = c.fn->held_()[1]; const Value most2_76397 = c.fn->held_()[2];  Value d_76398 = c[0]; 
return ({ const Value t168137[] = {a2_76395, b_76396, Value((num(({ const Value t168138[] = {d_76398}; call(G.rainNorth_2701, undefined, t168138, uint32_t(1)); })) * num(most2_76397)))}; call(G.rgb6_2681, undefined, t168137, uint32_t(3)); });
}
// function 84086
Value w12440(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_76603 = c.fn->held_()[0]; const Value i_76609 = c.fn->held_()[1];  Value n3_76612 = c[0]; 
return (equal(n3_76612, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t168664[] = {sd_76603, Value(2101.0), i_76609}; call(G.hash_260, undefined, t168664, uint32_t(3)); }))))) : (equal(n3_76612, Value(7.0)) ? Value(0.9) : ({ const Value t168665[] = {sd_76603, add(Value(2100.0), n3_76612), i_76609}; call(G.hash_260, undefined, t168665, uint32_t(3)); })));
}
// mm 84298
Value w12479(const Call& c) { (void)c;      
return listed({listed({TX(8368), TX(8369), TX(8370), TX(8371), TX(8372), TX(8373), TX(8374), TX(8375)}), listed({TX(8376), TX(8377), TX(8378), TX(8379), TX(8380), TX(8381), TX(8382), TX(8383)})});
}
// coco 85286
Value w12533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169304[] = {Value(8.0), ({ const Value t169305[] = {G.palm4_2548}; call(G.mid3_2561, undefined, t169305, uint32_t(1)); })}; call(G.set7_2540, undefined, t169304, uint32_t(2)); });
}
// function 86493
Value w12619(const Call& c) { (void)c;     Value __77597 = c[0]; Value e_77598 = c[1]; 
return listed({Value(((-9.6) + (num(e_77598) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_77598)) & i32(1.0)))))});
}
// S_3 87097
Value f12686(Value l_78078, double k_78075) { 
return ({ const Value t172753 = l_78078; ({ const Value t172754[] = {Value(function(w12687, "", 1, {Value(k_78075)}, 2))}; invoke(t172753, NM(16), SITE(115485), t172754, uint32_t(1)); }); });
}
// stadiumbowl 88289
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value K_78399 = c[0]; Value i_78400 = c[1]; Value T5_78401 = c[2]; 
Value P16_78402 = ({ const Value t173532[] = {K_78399, i_78400, T5_78401}; call(G.PT3_2842, undefined, t173532, uint32_t(3)); }); const Value t173533 = T5_78401; needObject(t173533); Value r_78403 = get(t173533, NM(165), SITE(115927)); Value mat5_78404 = get(T5_78401, NM(275), SITE(115928)); double W9_78405 = 64.0; Value w_78406 = ({ const Value t173534[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_78404, undefined, t173534, uint32_t(1)); }); Value gl_78407 = ({ const Value t173535 = K_78399; ({ const Value t173536[] = {({ const Value t173537 = K_78399; ({ const Value t173538[] = {({ const Value t173539 = get(K_78399, NM(198), SITE(115929)); ({ const Value t173540[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t173539, NM(302), SITE(115930), t173540, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_78399, NM(198), SITE(115931)), NM(230), SITE(115932)))))}; invoke(t173537, NM(269), SITE(115933), t173538, uint32_t(3)); }); })}; invoke(t173535, NM(268), SITE(115934), t173536, uint32_t(1)); }); });
(void)({ const Value t173541 = P16_78402; ({ const Value t173542[] = {listed({listed({Value((-W9_78405)), Value(0.0)}), listed({Value(((-W9_78405) - 3.0)), Value(14.0)}), listed({Value(((-W9_78405) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_78405 - 4.0)), Value(24.0), Value((W9_78405 + 3.0)), Value(14.0)}), listed({Value(W9_78405), Value(0.0)})}), w_78406}; invoke(t173541, NM(518), SITE(115935), t173542, uint32_t(2)); }); });
(void)({ const Value t173543 = P16_78402; ({ const Value t173544[] = {listed({listed({Value(((-W9_78405) + 5.0)), Value(3.0)}), listed({Value(((-W9_78405) + 3.0)), Value(14.0)}), listed({Value(((-W9_78405) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_78405 - 8.0)), Value(20.0), Value((W9_78405 - 3.0)), Value(14.0)}), listed({Value((W9_78405 - 5.0)), Value(3.0)})}), gl_78407}; invoke(t173543, NM(518), SITE(115936), t173544, uint32_t(2)); }); });
(void)({ const Value t173545 = P16_78402; ({ const Value t173546[] = {({ const Value t173547 = global(NM(181), SITE(115937)); ({ const Value t173548[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w12747, "", 2, {Value(W9_78405)}, 2))}; invoke(t173547, NM(139), SITE(115938), t173548, uint32_t(2)); }); }), w_78406, Value(Jmax(1.4, (1.0 * num(get(P16_78402, NM(270), SITE(115939))))))}; invoke(t173545, NM(281), SITE(115940), t173546, uint32_t(3)); }); });
(void)({ const Value t173549 = P16_78402; ({ const Value t173550[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t173551[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_78404, undefined, t173551, uint32_t(1)); })}; invoke(t173549, NM(84), SITE(115941), t173550, uint32_t(5)); }); });
Value on13_78408 = ({ Value t173553 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t173553, Jmod(std::floor(num(({ double t173552 = (num(get(K_78399, NM(161), SITE(115942))) / 6.0); add(Value(t173552), get(i_78400, NM(144), SITE(115943))); }))), 3.0)); });
(void)({ const Value t173554 = P16_78402; ({ const Value t173555[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t173556 = K_78399; ({ const Value t173557[] = {({ const Value t173558 = K_78399; ({ const Value t173559[] = {({ const Value t173560 = get(K_78399, NM(198), SITE(115944)); ({ const Value t173561[] = {on13_78408}; invoke(t173560, NM(302), SITE(115945), t173561, uint32_t(1)); }); }), on13_78408, get(get(K_78399, NM(198), SITE(115946)), NM(230), SITE(115947))}; invoke(t173558, NM(269), SITE(115948), t173559, uint32_t(3)); }); })}; invoke(t173556, NM(268), SITE(115949), t173557, uint32_t(1)); }); }), Value(false)}; invoke(t173554, NM(84), SITE(115950), t173555, uint32_t(6)); }); });
(void)({ const Value t173562 = P16_78402; ({ const Value t173563[] = {({ Value t173565 = listed({TX(8544), TX(8545), TX(8546)}); element(t173565, Jmod(std::floor(num(({ double t173564 = (num(get(K_78399, NM(161), SITE(115951))) / 6.0); add(Value(t173564), get(i_78400, NM(144), SITE(115952))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t173566 = K_78399; ({ const Value t173567[] = {G.WHITE17_2833, Value(0.95)}; invoke(t173566, NM(268), SITE(115953), t173567, uint32_t(2)); }); })}; invoke(t173562, NM(39), SITE(115954), t173563, uint32_t(5)); }); });
(void)({ const Value t173568[] = {K_78399, P16_78402, i_78400, Value(((-W9_78405) - 8.0)), Value((W9_78405 + 8.0)), mat5_78404}; call(G.quay2_2847, undefined, t173568, uint32_t(6)); });
(void)({ const Value t173569 = P16_78402; ({ const Value t173570[] = {Value(((-W9_78405) - 8.0)), Value(0.0), Value(((W9_78405 * 2.0) + 16.0)), Value(1.0), ({ const Value t173571[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_78404, undefined, t173571, uint32_t(1)); })}; invoke(t173569, NM(84), SITE(115955), t173570, uint32_t(5)); }); });
for (Walk t173572(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t173572.next();) { Value x_78413 = t173572.now();
(void)({ double t173575 = (9.0 + (3.0 * num(({ const Value t173573[] = {add(x_78413, Value(90.0))}; call(r_78403, undefined, t173573, uint32_t(1)); })))); double t173576 = double(i32(num(add(get(i_78400, NM(144), SITE(115956)), x_78413))) & i32(1023.0)); f3062(K_78399, P16_78402, x_78413, Value(t173575), Value(t173576), ({ const Value t173574[] = {G.LEAF2_2837}; call(mat5_78404, undefined, t173574, uint32_t(1)); }), TX(2141)); });
}
double n3_78409 = ((less(get(get(K_78399, NM(159), SITE(115957)), NM(160), SITE(115958)), Value(16.0), 1) && less(get(get(K_78399, NM(159), SITE(115959)), NM(160), SITE(115960)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_78414 = 0.0;
for (; (e_78414 < n3_78409); (e_78414 = (e_78414 + 1.0))) {
{
Value X_78415 = ({ Value t173579 = get(i_78400, NM(78), SITE(115961)); add(t173579, Value(((num(({ const Value t173578[] = {Value((20.0 + e_78414))}; call(r_78403, undefined, t173578, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_78416 = (num(get(i_78400, NM(146), SITE(115962))) - 1.0);
(void)({ const Value t173580 = get(K_78399, NM(167), SITE(115963)); invoke(t173580, NM(35), SITE(115964), nullptr, uint32_t(0)); });
(void)({ const Value t173581 = get(K_78399, NM(167), SITE(115965)); ({ const Value t173582[] = {Value(0.0), Value(({ double t173590 = ({ Value t173589 = ({ const Value t173583 = P16_78402; ({ const Value t173584[] = {Value(0.0)}; invoke(t173583, NM(276), SITE(115966), t173584, uint32_t(1)); }); }); (num(t173589) - num(({ const Value t173585 = K_78399; ({ const Value t173586[] = {({ const Value t173587 = get(K_78399, NM(79), SITE(115967)); ({ const Value t173588[] = {X_78415, Value(z_78416)}; invoke(t173587, NM(54), SITE(115968), t173588, uint32_t(2)); }); }), Value(z_78416)}; invoke(t173585, NM(329), SITE(115969), t173586, uint32_t(2)); }); }))); }); (t173590 + Jmod(e_78414, 3.0)); }))}; invoke(t173581, NM(207), SITE(115970), t173582, uint32_t(2)); }); });
(void)({ const Value t173591[] = {K_78399, X_78415, Value(z_78416), ({ Value t173592 = get(i_78400, NM(144), SITE(115971)); add(t173592, Value(e_78414)); }), Value((less(({ const Value t173593[] = {Value((40.0 + e_78414))}; call(r_78403, undefined, t173593, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t173594[] = {({ Value t173596 = get(K_78399, NM(161), SITE(115972)); add(t173596, Value((30.0 * num(({ const Value t173595[] = {Value((60.0 + e_78414))}; call(r_78403, undefined, t173595, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2810, undefined, t173594, uint32_t(3)); }), 0.0)}; call(G.walk2_2783, undefined, t173591, uint32_t(6)); });
(void)({ const Value t173597 = get(K_78399, NM(167), SITE(115973)); invoke(t173597, NM(40), SITE(115974), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_78399, NM(198), SITE(115975)), NM(230), SITE(115976)), Value(0.01), 1)) {
(void)({ const Value t173598[] = {K_78399, ({ const Value t173599 = P16_78402; ({ const Value t173600[] = {Value((-11.0))}; invoke(t173599, NM(122), SITE(115977), t173600, uint32_t(1)); }); }), ({ const Value t173601 = P16_78402; ({ const Value t173602[] = {Value(14.0)}; invoke(t173601, NM(276), SITE(115978), t173602, uint32_t(1)); }); }), Value((26.0 * num(get(P16_78402, NM(270), SITE(115979))))), on13_78408, Value((0.35 * num(get(get(K_78399, NM(198), SITE(115980)), NM(230), SITE(115981)))))}; call(G.glow3_2533, undefined, t173598, uint32_t(6)); });
}
return undefined;
}
// function 89947
Value w12916(const Call& c) { (void)c;     Value x_79491 = c[0]; 
return listed({listed({x_79491, Value(31.6)}), listed({x_79491, Value(32.5)})});
}
// function 90183
Value w12939(const Call& c) { (void)c;     Value e_79552 = c[0]; 
return Value(less(get(get(e_79552, NM(158), SITE(117835)), NM(141), SITE(117836)), Value(0.3), 0));
}
// species 90670
Value w12970(const Call& c) { (void)c;     Value r_79583 = c[0]; 
return (less(r_79583, Value(0.34), 0) ? listed({TX(2142), Value(11.0), Value(19.0)}) : (less(r_79583, Value(0.62), 0) ? listed({TX(2151), Value(8.0), Value(16.0)}) : (less(r_79583, Value(0.84), 0) ? listed({TX(8606), Value(16.0), Value(26.0)}) : listed({TX(8572), Value(13.0), Value(22.0)}))));
}
// lockAt 90971
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value w_79634 = c[0]; Value s2_79635 = c[1]; 
for (Walk t177140(({ const Value t177142 = ({ const Value t177141[] = {w_79634, s2_79635}; call(G.spot2_2945, undefined, t177141, uint32_t(2)); }); truthy(t177142) ? t177142 : Value(array()); })); t177140.next();) { Value q2_79636 = t177140.now();
if ((less(s2_79635, get(q2_79636, NM(134), SITE(117933)), 3) && less(s2_79635, get(q2_79636, NM(135), SITE(117934)), 2))) {
return q2_79636;
}
}
return null;
}
// domeAt 91284
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value w_79715 = c[0]; Value s2_79716 = c[1]; 
Value d_79717 = get(({ const Value t177270[] = {w_79715, s2_79716}; call(G.chapter_2962, undefined, t177270, uint32_t(2)); }), NM(995), SITE(118050));
return (truthy(({ const Value t177272 = ({ const Value t177271 = d_79717; !truthy(t177271) ? t177271 : Value(less(s2_79716, get(d_79717, NM(78), SITE(118051)), 3)); }); !truthy(t177272) ? t177272 : Value(less(s2_79716, get(d_79717, NM(76), SITE(118052)), 2)); })) ? d_79717 : null);
}
// out10 91314
Value f13024(Value R5_79754, Value cool_79746, double day17_79745) { Globals& G = *now_; 
return (equal(R5_79754, TX(8658)) ? ({ const Value t177329[] = {Value(((-168.0) - (24.0 * num(cool_79746)))), Value((-42.0)), Value(day17_79745)}; call(G.mix3_257, undefined, t177329, uint32_t(3)); }) : ({ const Value t177330[] = {Value(((-96.0) - (60.0 * num(cool_79746)))), Value(118.0), Value(day17_79745)}; call(G.mix3_257, undefined, t177330, uint32_t(3)); }));
}
// landmark 92561
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value sq_80495 = c[0]; Value seed2_80496 = c[1]; Value i_80497 = c[2]; 
double b_80498 = std::floor((num(i_80497) / 40.0)); double k_80499 = (num(i_80497) - (b_80498 * 40.0));
return ({ const Value t178967 = G.ONCE_3030; ({ const Value t178968[] = {Value(function(w13171, "", 2, {sq_80495, Value(k_80499), seed2_80496, Value(b_80498)}, 2))}; invoke(t178967, NM(386), SITE(118939), t178968, uint32_t(1)); }); });
}
// function 92563
Value w13172(const Call& c) { (void)c;   const Value e_80500 = c.fn->held_()[0];  Value q2_80502 = c[0]; 
return Value(equal(element(q2_80502, 0.0), e_80500));
}
// lampDay 92678
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value h4_80521 = c[0]; 
return Value(({ Value t179000 = ({ const Value t178998[] = {h4_80521, Value(5.4), Value(7.4)}; call(G.ease_259, undefined, t178998, uint32_t(3)); }); (num(t179000) * (1.0 - num(({ const Value t178999[] = {h4_80521, Value(19.6), Value(21.6)}; call(G.ease_259, undefined, t178999, uint32_t(3)); })))); }));
}
// shell5 95602
Value f13316(Value x_80980, double w_80981, double H6_80982, Value c2_80971, Value P16_80969, Value wall5_80974, Value mat5_80970) { 
(void)({ const Value t179909 = c2_80971; invoke(t179909, NM(35), SITE(119505), nullptr, uint32_t(0)); });
(void)({ const Value t179910 = c2_80971; invoke(t179910, NM(186), SITE(119506), nullptr, uint32_t(0)); });
(void)({ const Value t179911 = c2_80971; ({ const Value t179912[] = {({ const Value t179913 = P16_80969; ({ const Value t179914[] = {Value(((num(x_80980) - w_80981) - 1.0))}; invoke(t179913, NM(122), SITE(119507), t179914, uint32_t(1)); }); }), ({ const Value t179915 = P16_80969; ({ const Value t179916[] = {Value(H6_80982)}; invoke(t179915, NM(276), SITE(119508), t179916, uint32_t(1)); }); }), Value((((2.0 * w_80981) + 2.0) * num(get(P16_80969, NM(270), SITE(119509))))), Value(((H6_80982 * num(get(P16_80969, NM(270), SITE(119510)))) + 2.0))}; invoke(t179911, NM(250), SITE(119511), t179912, uint32_t(4)); }); });
(void)({ const Value t179917 = c2_80971; invoke(t179917, NM(322), SITE(119512), nullptr, uint32_t(0)); });
(void)({ const Value t179918 = P16_80969; ({ const Value t179919[] = {listed({listed({Value((num(x_80980) - w_80981)), Value(0.0)}), listed({Value((num(x_80980) - w_80981)), Value(4.6), Value((num(x_80980) - (w_80981 * 0.5))), Value(6.2)}), listed({x_80980, Value(7.2), add(x_80980, Value((w_80981 * 0.5))), Value(6.2)}), listed({add(x_80980, Value(w_80981)), Value(4.6), add(x_80980, Value(w_80981)), Value(0.0)})}), wall5_80974}; invoke(t179918, NM(518), SITE(119513), t179919, uint32_t(2)); }); });
(void)({ const Value t179920 = c2_80971; const Value t179922 = get(t179920, NM(30), SITE(119514)); const double t179923 = (num(t179922) * 0.4); set(t179920, NM(30), Value(t179923), SITE(119515)); t179923; });
(void)({ const Value t179924 = P16_80969; ({ const Value t179925[] = {({ const Value t179926 = global(NM(181), SITE(119516)); ({ const Value t179927[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13317, "", 2, {x_80980, Value(w_80981)}, 2))}; invoke(t179926, NM(139), SITE(119517), t179927, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t179924, NM(281), SITE(119518), t179925, uint32_t(3)); }); });
(void)({ const Value t179928 = c2_80971; const Value t179930 = get(t179928, NM(30), SITE(119519)); const double t179931 = (num(t179930) / 0.4); set(t179928, NM(30), Value(t179931), SITE(119520)); t179931; });
(void)({ const Value t179932 = c2_80971; invoke(t179932, NM(40), SITE(119521), nullptr, uint32_t(0)); });
if ((H6_80982 < 6.4)) {
(void)({ const Value t179933 = P16_80969; ({ const Value t179934[] = {listed({listed({listed({Value((num(x_80980) - (w_80981 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_80982 / 7.4), 2.0))))))), Value(H6_80982)}), listed({add(x_80980, Value((w_80981 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_80982 / 7.4), 2.0))))))), Value(H6_80982)})})}), ({ const Value t179935[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_80970, undefined, t179935, uint32_t(1)); }), Value(1.6)}; invoke(t179933, NM(281), SITE(119522), t179934, uint32_t(3)); }); });
}
return undefined;
}
// function 95831
Value w13328(const Call& c) { (void)c;   const Value K_81100 = c.fn->held_()[0]; const Value i_81101 = c.fn->held_()[1];  Value q2_81102 = c[0]; 
return ({ const Value t180341 = get(K_81100, NM(79), SITE(119775)); ({ const Value t180342[] = {q2_81102, get(i_81101, NM(146), SITE(119776))}; invoke(t180341, NM(54), SITE(119777), t180342, uint32_t(2)); }); });
}
// function 96179
Value w13352(const Call& c) { (void)c;   const double y_81268 = num(c.fn->held_()[0]);  Value __81271 = c[0]; Value e_81272 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_81272) * 2.0))), Value((y_81268 + (truthy(double(i32(num(e_81272)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_81272) * 2.0))), Value((y_81268 + (truthy(double(i32(num(e_81272)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// small8 96444
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K_81377 = c[0]; Value T5_81378 = c[1]; 
(void)({ const double t181174 = 0.9; set(get(K_81377, NM(167), SITE(120238)), NM(189), Value(t181174), SITE(120239)); t181174; });
return ({ const Value t181175[] = {K_81377, get(T5_81378, NM(7), SITE(120240)), get(T5_81378, NM(8), SITE(120241)), get(T5_81378, NM(270), SITE(120242)), get(T5_81378, NM(274), SITE(120243))}; call(G.pen5_2532, undefined, t181175, uint32_t(5)); });
}
// add6 96664
Value w13387(const Call& c) { Globals& G = *now_; (void)c;     Value name_81411 = c[0]; Value q2_81412 = c[1]; Value can5_81413 = c[2]; 
for (Walk t181212(listed({TX(264), TX(6896), TX(308), TX(2467), TX(2301), TX(6897), TX(6898)})); t181212.next();) { Value k_81414 = t181212.now();
if (equal(Value(kindOf(element(q2_81412, k_81414))), TX(130))) {
(void)({ const Value t181214 = ({ const Value t181213[] = {element(q2_81412, k_81414)}; call(G.P23_2171, undefined, t181213, uint32_t(1)); }); put(q2_81412, k_81414, t181214); t181214; });
}
}
(void)({ const Value t181216 = G.CARS_1054; const Value t181217 = name_81411; Value t181215 = element(t181216, t181217); if (!truthy(t181215)) { t181215 = q2_81412; put(t181216, t181217, t181215); } t181215; });
(void)({ const Value t181219 = G.CAN_1086; const Value t181220 = name_81411; Value t181218 = element(t181219, t181220); if (!truthy(t181218)) { t181218 = can5_81413; put(t181219, t181220, t181218); } t181218; });
return undefined;
}
// function 98074
Value w13535(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_82233 = c.fn->held_()[0]; const Value b_82234 = c.fn->held_()[1]; const Value k_82232 = c.fn->held_()[2];  Value set__82235 = c[0]; Value h4_82236 = c[1]; Value all6_82237 = c[2]; 
(void)(G.POOL3_3295 = all6_82237);
(void)({ Value t182946 = G.HELD2_3294; ({ const Value t182945 = listed({({ const Value t182942[] = {Value(6.0), ({ const Value t182943[] = {a2_82233}; call(G.mid3_2561, undefined, t182943, uint32_t(1)); })}; call(set__82235, undefined, t182942, uint32_t(2)); }), ({ const Value t182944[] = {Value(6.0), b_82234}; call(set__82235, undefined, t182944, uint32_t(2)); })}); put(t182946, k_82232, t182945); t182945; }); });
return element(element(G.HELD2_3294, k_82232), 0.0);
}
// side3 98607
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value K_82363 = c[0]; Value P16_82364 = c[1]; Value X_82365 = c[2]; Value a2_82366 = c[3]; Value w_82367 = c[4]; Value top3_82368 = c[5]; Value Z6_82369 = c[6]; Value D10_82370 = c[7]; Value col_82371 = c[8]; Value t183210 = c[9]; if (t183210.undef()) t183210 = Value(0.0); Value y02_82372 = t183210; 
if (!equal(get(G.NOTE_3321, NM(1133), SITE(121334)), K_82363)) {
(void)(G.NOTE_3321 = made(SHAPE(1963), {K_82363, get(K_82363, NM(157), SITE(121335)), Value(array())}));
}
if ((!truthy(y02_82372) && less(top3_82368, Value(6.0), 1))) {
(void)({ const Value t183211 = get(G.NOTE_3321, NM(210), SITE(121336)); ({ const Value t183212[] = {listed({add(X_82365, a2_82366), w_82367, top3_82368, Z6_82369})}; invoke(t183211, NM(2), SITE(121337), t183212, uint32_t(1)); }); });
}
if (truthy(get(get(K_82363, NM(159), SITE(121338)), NM(1382), SITE(121339)))) {
return undefined;
}
const Value t183213 = K_82363; needObject(t183213); Value c2_82373 = get(t183213, NM(167), SITE(121340)); Value mid5_82374 = get(K_82363, NM(78), SITE(121341)); Value l_82375 = (less(add(add(X_82365, a2_82366), w_82367), mid5_82374, 0) ? add(a2_82366, w_82367) : (less(add(X_82365, a2_82366), mid5_82374, 1) ? a2_82366 : null));
if (equal(l_82375, null)) {
return undefined;
}
Value x12_82376 = ({ const Value t183214 = P16_82364; ({ const Value t183215[] = {l_82375}; invoke(t183214, NM(122), SITE(121342), t183215, uint32_t(1)); }); }); Value x2_82377 = ({ const Value t183216 = K_82363; ({ const Value t183217[] = {add(X_82365, l_82375), add(Z6_82369, D10_82370)}; invoke(t183216, NM(328), SITE(121343), t183217, uint32_t(2)); }); }); double k_82378 = ({ Value t183219 = add(Z6_82369, get(K_82363, NM(319), SITE(121344))); (num(t183219) / num(({ Value t183218 = add(Z6_82369, D10_82370); add(t183218, get(K_82363, NM(319), SITE(121345))); }))); }); Value hz_82379 = get(K_82363, NM(779), SITE(121346)); const Value t183220 = listOf(f13563(top3_82368, P16_82364, hz_82379, k_82378)); Value t1_82381 = element(t183220, 0.0); Value t2_82382 = element(t183220, 1.0); const Value t183221 = listOf(f13563(y02_82372, P16_82364, hz_82379, k_82378)); Value b1_82383 = element(t183221, 0.0); Value b2_82384 = element(t183221, 1.0);
if ((std::fabs((num(x2_82377) - num(x12_82376))) < 0.8)) {
return undefined;
}
(void)({ const Value t183222 = c2_82373; invoke(t183222, NM(186), SITE(121347), nullptr, uint32_t(0)); });
(void)({ const Value t183223 = c2_82373; ({ const Value t183224[] = {x12_82376, t1_82381}; invoke(t183223, NM(193), SITE(121348), t183224, uint32_t(2)); }); });
(void)({ const Value t183225 = c2_82373; ({ const Value t183226[] = {x2_82377, t2_82382}; invoke(t183225, NM(192), SITE(121349), t183226, uint32_t(2)); }); });
(void)({ const Value t183227 = c2_82373; ({ const Value t183228[] = {x2_82377, b2_82384}; invoke(t183227, NM(192), SITE(121350), t183228, uint32_t(2)); }); });
(void)({ const Value t183229 = c2_82373; ({ const Value t183230[] = {x12_82376, b1_82383}; invoke(t183229, NM(192), SITE(121351), t183230, uint32_t(2)); }); });
(void)({ const Value t183231 = c2_82373; invoke(t183231, NM(191), SITE(121352), nullptr, uint32_t(0)); });
(void)({ const Value t183232 = col_82371; set(c2_82373, NM(27), t183232, SITE(121353)); t183232; });
(void)({ const Value t183233 = c2_82373; invoke(t183233, NM(188), SITE(121354), nullptr, uint32_t(0)); });
return undefined;
}
// flowerfield 101247
Value w13672(const Call& c) { Globals& G = *now_; (void)c;     Value K_83083 = c[0]; Value i_83084 = c[1]; Value T5_83085 = c[2]; 
Value P16_83086 = ({ const Value t184790[] = {K_83083, T5_83085}; call(G.at7_3368, undefined, t184790, uint32_t(2)); }); const Value t184791 = K_83083; needObject(t184791); Value c2_83087 = get(t184791, NM(167), SITE(122129)); Value L3_83088 = get(t184791, NM(198), SITE(122130)); Value d_83089 = ({ const Value t184792[] = {K_83083}; call(G.dayOf2_3249, undefined, t184792, uint32_t(1)); }); Value s2_83090 = get(i_83084, NM(144), SITE(122131)); Value now4_83091 = ({ const Value t184793 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8794)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8795)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8796)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8797)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8798)})}); ({ const Value t184794[] = {Value(function(w13673, "", 1, {d_83089}, 2))}; invoke(t184793, NM(386), SITE(122132), t184794, uint32_t(1)); }); }); double W9_83092 = 27.0;
(void)({ const Value t184795 = P16_83086; ({ const Value t184796[] = {listed({listed({Value((-W9_83092)), Value(0.0)}), listed({Value(((-W9_83092) + 4.0)), Value(3.0)}), listed({Value((W9_83092 - 4.0)), Value(3.0)}), listed({Value(W9_83092), Value(0.0)}), listed({Value((W9_83092 + 2.0)), Value((-1.0))}), listed({Value(((-W9_83092) - 2.0)), Value((-1.0))})}), ({ const Value t184797 = K_83083; ({ const Value t184798[] = {({ const Value t184799 = K_83083; ({ const Value t184800[] = {({ const Value t184801 = K_83083; ({ const Value t184802[] = {({ const Value t184803 = L3_83088; ({ const Value t184804[] = {(truthy(now4_83091) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t184803, NM(302), SITE(122133), t184804, uint32_t(1)); }); })}; invoke(t184801, NM(315), SITE(122134), t184802, uint32_t(1)); }); }), get(L3_83088, NM(79), SITE(122135)), Value(0.1)}; invoke(t184799, NM(269), SITE(122136), t184800, uint32_t(3)); }); })}; invoke(t184797, NM(268), SITE(122137), t184798, uint32_t(1)); }); }), Value(false)}; invoke(t184795, NM(280), SITE(122138), t184796, uint32_t(3)); }); });
if (truthy(now4_83091)) {
{
Value q2_83094 = element(now4_83091, 2.0); double a2_83095 = ({ Value t184807 = ({ const Value t184805[] = {d_83089, element(now4_83091, 0.0), add(element(now4_83091, 0.0), Value(9.0))}; call(G.ease_259, undefined, t184805, uint32_t(3)); }); Jmin(Jmin(1.0, num(t184807)), (1.0 - num(({ const Value t184806[] = {d_83089, Value((num(element(now4_83091, 1.0)) - 8.0)), element(now4_83091, 1.0)}; call(G.ease_259, undefined, t184806, uint32_t(3)); })))); });
{ double y_83096 = 0.0;
for (; (y_83096 < 7.0); (y_83096 = (y_83096 + 1.0))) {
{
(void)({ const Value t184809 = c2_83087; invoke(t184809, NM(186), SITE(122139), nullptr, uint32_t(0)); });
{ double e_83097 = 0.0;
for (; (e_83097 < 90.0); (e_83097 = (e_83097 + 1.0))) {
{
double x_83098 = ({ double t184814 = ((-W9_83092) + (({ double t184813 = ((W9_83092 * 2.0) - (y_83096 * 1.1)); (t184813 * num(({ double t184812 = e_83097; add(Value(t184812), ({ const Value t184811[] = {s2_83090, Value(e_83097), Value(y_83096)}; call(G.hash_260, undefined, t184811, uint32_t(3)); })); }))); }) / 90.0)); (t184814 + (y_83096 * 0.55)); }); double yy_83099 = ({ double t184816 = ((-0.9) + (y_83096 * 0.62)); (t184816 + (0.2 * num(({ const Value t184815[] = {s2_83090, Value(e_83097), Value((y_83096 + 9.0))}; call(G.hash_260, undefined, t184815, uint32_t(3)); })))); }); double R5_83100 = Jmax(1.0, ({ double t184817 = (0.26 - (0.018 * y_83096)); (t184817 * num(get(P16_83086, NM(270), SITE(122140)))); }));
(void)({ const Value t184818 = c2_83087; ({ const Value t184819[] = {add(({ const Value t184820 = P16_83086; ({ const Value t184821[] = {Value(x_83098)}; invoke(t184820, NM(122), SITE(122141), t184821, uint32_t(1)); }); }), Value(R5_83100)), ({ const Value t184822 = P16_83086; ({ const Value t184823[] = {Value(yy_83099)}; invoke(t184822, NM(276), SITE(122142), t184823, uint32_t(1)); }); })}; invoke(t184818, NM(193), SITE(122143), t184819, uint32_t(2)); }); });
(void)({ const Value t184824 = c2_83087; ({ const Value t184825[] = {({ const Value t184826 = P16_83086; ({ const Value t184827[] = {Value(x_83098)}; invoke(t184826, NM(122), SITE(122144), t184827, uint32_t(1)); }); }), ({ const Value t184828 = P16_83086; ({ const Value t184829[] = {Value(yy_83099)}; invoke(t184828, NM(276), SITE(122145), t184829, uint32_t(1)); }); }), Value(R5_83100), Value(0.0), Value(G.TAU53_3240)}; invoke(t184824, NM(202), SITE(122146), t184825, uint32_t(5)); }); });
}
} }
(void)({ const Value t184838 = ({ const Value t184830 = K_83083; ({ const Value t184831[] = {({ const Value t184832 = K_83083; ({ const Value t184833[] = {({ const Value t184834 = L3_83088; ({ const Value t184835[] = {({ const Value t184836 = K_83083; ({ const Value t184837[] = {q2_83094, (truthy(double(i32(y_83096) & i32(1.0))) ? G.BLACK20_3244 : G.WHITE24_3241), Value(0.08)}; invoke(t184836, NM(269), SITE(122147), t184837, uint32_t(3)); }); })}; invoke(t184834, NM(302), SITE(122148), t184835, uint32_t(1)); }); }), get(L3_83088, NM(79), SITE(122149)), Value(0.12)}; invoke(t184832, NM(269), SITE(122150), t184833, uint32_t(3)); }); }), Value(a2_83095)}; invoke(t184830, NM(268), SITE(122151), t184831, uint32_t(2)); }); }); set(c2_83087, NM(27), t184838, SITE(122152)); t184838; });
(void)({ const Value t184839 = c2_83087; invoke(t184839, NM(188), SITE(122153), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t184840 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3742(K_83083, P16_83086, (W9_83092 - 1.0), 2.8, t184840, element(now4_83091, 3.0), undefined); });
}
}
if (truthy(({ const Value t184841 = now4_83091; !truthy(t184841) ? t184841 : Value(less(get(L3_83088, NM(298), SITE(122154)), Value(0.4), 1)); }))) {
(void)({ const Value t184842[] = {K_83083, get(i_83084, NM(78), SITE(122155)), Value((num(get(i_83084, NM(146), SITE(122156))) - 1.0)), Value(4.0), s2_83090, Value(30.0), made(SHAPE(140), {TX(967)})}; call(G.crowd_3370, undefined, t184842, uint32_t(7)); });
}
return undefined;
}
// campers 101283
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value K_83111 = c[0]; Value i_83112 = c[1]; Value T5_83113 = c[2]; 
Value P16_83114 = ({ const Value t184886[] = {K_83111, T5_83113}; call(G.at7_3368, undefined, t184886, uint32_t(2)); }); Value f3_83115 = ({ const Value t184887[] = {K_83111}; call(G.near6_2529, undefined, t184887, uint32_t(1)); }); Value s2_83116 = get(i_83112, NM(144), SITE(122174)); const Value t184888 = K_83111; needObject(t184888); Value L3_83117 = get(t184888, NM(198), SITE(122175));
{ double e_83118 = 0.0;
for (; (e_83118 < 4.0); (e_83118 = (e_83118 + 1.0))) {
{
double a2_83119 = ({ double t184892 = ((-14.0) + (e_83118 * 8.0)); (t184892 + (2.0 * num(({ const Value t184890 = T5_83113; ({ const Value t184891[] = {Value(e_83118)}; invoke(t184890, NM(165), SITE(122176), t184891, uint32_t(1)); }); })))); }); Value q2_83120 = ({ Value t184894 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t184894, ({ const Value t184893[] = {add(Value(e_83118), s2_83116), Value(4.0)}; call(G.mod2_3315, undefined, t184893, uint32_t(2)); })); });
(void)({ const Value t184895 = P16_83114; ({ const Value t184896[] = {listed({listed({Value((a2_83119 - 2.3)), Value(0.0)}), listed({Value(a2_83119), Value(2.3)}), listed({Value((a2_83119 + 2.6)), Value(0.0)})}), ({ const Value t184897 = K_83111; ({ const Value t184898[] = {({ const Value t184899 = K_83111; ({ const Value t184900[] = {({ const Value t184901 = K_83111; ({ const Value t184902[] = {({ const Value t184903 = L3_83117; ({ const Value t184904[] = {q2_83120}; invoke(t184903, NM(302), SITE(122177), t184904, uint32_t(1)); }); }), get(L3_83117, NM(79), SITE(122178)), Value(0.14)}; invoke(t184901, NM(269), SITE(122179), t184902, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t184905[] = {K_83111}; call(G.eve3_3261, undefined, t184905, uint32_t(1)); }))))}; invoke(t184899, NM(269), SITE(122180), t184900, uint32_t(3)); }); })}; invoke(t184897, NM(268), SITE(122181), t184898, uint32_t(1)); }); })}; invoke(t184895, NM(280), SITE(122182), t184896, uint32_t(2)); }); });
(void)({ const Value t184906 = P16_83114; ({ const Value t184907[] = {listed({listed({Value((a2_83119 - 0.7)), Value(0.0)}), listed({Value(a2_83119), Value(1.5)}), listed({Value((a2_83119 + 0.6)), Value(0.0)})}), ({ const Value t184908[] = {({ const Value t184909 = K_83111; ({ const Value t184910[] = {q2_83120, G.BLACK20_3244, Value(0.3)}; invoke(t184909, NM(269), SITE(122183), t184910, uint32_t(3)); }); })}; call(f3_83115, undefined, t184908, uint32_t(1)); }), Value(false)}; invoke(t184906, NM(280), SITE(122184), t184907, uint32_t(3)); }); });
if (less(({ const Value t184911[] = {K_83111}; call(G.eve3_3261, undefined, t184911, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t184912[] = {K_83111, ({ const Value t184913 = P16_83114; ({ const Value t184914[] = {Value(a2_83119)}; invoke(t184913, NM(122), SITE(122185), t184914, uint32_t(1)); }); }), ({ const Value t184915 = P16_83114; ({ const Value t184916[] = {Value(1.0)}; invoke(t184915, NM(276), SITE(122186), t184916, uint32_t(1)); }); }), Value((3.0 * num(get(P16_83114, NM(270), SITE(122187))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t184917[] = {K_83111}; call(G.eve3_3261, undefined, t184917, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t184912, uint32_t(6)); });
}
}
} }
(void)({ const Value t184918[] = {K_83111, P16_83114, Value(1.4), s2_83116}; call(G.fire3_3393, undefined, t184918, uint32_t(4)); });
(void)({ const Value t184919[] = {K_83111, add(get(i_83112, NM(78), SITE(122188)), Value(1.6)), Value((num(get(i_83112, NM(146), SITE(122189))) - 0.5)), Value(3.0), s2_83116, Value(5.0), made(SHAPE(1349), {TX(1214), TX(1278)})}; call(G.crowd_3370, undefined, t184919, uint32_t(7)); });
(void)({ const Value t184920[] = {K_83111, P16_83114, listed({listed({Value((-19.0)), Value(9.0), TX(2343)}), listed({Value(18.0), Value(8.0), TX(2382)}), listed({Value(22.0), Value(10.0), TX(2343)})}), s2_83116}; call(G.trees_3373, undefined, t184920, uint32_t(4)); });
(void)({ const Value t184921[] = {K_83111, add(get(i_83112, NM(78), SITE(122190)), Value(12.0)), get(i_83112, NM(146), SITE(122191)), TX(2342), Value((-1.0)), s2_83116}; call(G.park3_3371, undefined, t184921, uint32_t(6)); });
return undefined;
}
// solid2 101723
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value K_83428 = c[0]; Value X_83429 = c[1]; 
Value w_83430 = get(K_83428, NM(157), SITE(122676)); Value R5_83431 = get(({ const Value t185861 = w_83430; ({ const Value t185862[] = {X_83429}; invoke(t185861, NM(54), SITE(122677), t185862, uint32_t(1)); }); }), NM(409), SITE(122678)); Value r_83432 = element(get(get(w_83430, NM(79), SITE(122679)), NM(424), SITE(122680)), R5_83431);
if (truthy(({ const Value t185864 = ({ const bool t185863 = !truthy(r_83432); t185863 ? Value(t185863) : get(r_83432, NM(446), SITE(122681)); }); truthy(t185864) ? t185864 : Value(less(get(r_83432, NM(433), SITE(122682)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_83433 = (truthy(get(r_83432, NM(3161), SITE(122686))) ? Value(1.0) : ({ const Value t185865 = get(r_83432, NM(3160), SITE(122683)); !t185865.none() ? t185865 : Value((truthy(get(r_83432, NM(138), SITE(122685))) ? 0.22 : (truthy(get(r_83432, NM(1047), SITE(122684))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t185866[] = {get(w_83430, NM(144), SITE(122687)), Value(4801.0), Value(std::floor(((num(X_83429) / G.G10_3397) / 7.0)))}; call(G.hash_260, undefined, t185866, uint32_t(3)); }), p_83433, 0));
}
// dry4 103398
Value w13885(const Call& c) { (void)c;     Value e_84401 = c[0]; 
return Value(less(get(get(e_84401, NM(158), SITE(124220)), NM(141), SITE(124221)), Value(0.15), 0));
}
// see3 104588
Value f13984(Value q2_84814, Box* w_84811, Box* h4_84812) { 
if (!truthy(q2_84814)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_84814, 0.0))), TX(1856))) {
{
(void)(w_84811->v = Value(({ Value t189220 = w_84811->v; double t189221 = std::fabs(num(element(q2_84814, 0.0))); Jmax(Jmax(num(t189220), t189221), (less(lengthOf(q2_84814, SITE(124675)), Value(2.0), 1) ? std::fabs(num(element(q2_84814, 2.0))) : 0.0)); })));
(void)(h4_84812->v = Value(({ Value t189222 = h4_84812->v; Value t189223 = element(q2_84814, 1.0); Jmax(Jmax(num(t189222), num(t189223)), num((less(lengthOf(q2_84814, SITE(124676)), Value(3.0), 1) ? element(q2_84814, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t189224 = global(NM(181), SITE(124677)); ({ const Value t189225[] = {q2_84814}; invoke(t189224, NM(1506), SITE(124678), t189225, uint32_t(1)); }); }))) {
for (Walk t189226(q2_84814); t189226.next();) { Value p_84815 = t189226.now();
(void)f13984(p_84815, w_84811, h4_84812);
}
}
(void)f13984(get(q2_84814, NM(235), SITE(124679)), w_84811, h4_84812);
(void)f13984(get(q2_84814, NM(788), SITE(124680)), w_84811, h4_84812);
(void)f13984(get(q2_84814, NM(236), SITE(124681)), w_84811, h4_84812);
(void)f13984(get(q2_84814, NM(624), SITE(124682)), w_84811, h4_84812);
(void)f13984(get(q2_84814, NM(368), SITE(124683)), w_84811, h4_84812);
return undefined;
}
// e 106028
Value f14063(Value v_85171, double r4_85172) { 
return listed({Value((num(element(v_85171, 0.0)) * (1.0 + (0.003 * r4_85172)))), element(v_85171, 1.0)});
}
// FAR7 106507
Value w14109(const Call& c) { Globals& G = *now_; (void)c;     Value p_85442 = c[0]; 
return ({ const Value t190140[] = {Value((18.0 * ({ double t190144 = ({ Value t190141 = element(p_85442, 3.0); (num(t190141) - num(element(p_85442, 0.0))); }); double t190145 = ({ Value t190142 = element(p_85442, 4.0); (num(t190142) - num(element(p_85442, 1.0))); }); Jhypot({t190144, t190145, ({ Value t190143 = element(p_85442, 5.0); (num(t190143) - num(element(p_85442, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_256, undefined, t190140, uint32_t(3)); });
}
// wagon 106870
Value w14153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_85690 = c[0]; Value j_85691 = c[1]; Value n3_85692 = c[2]; Value f3_85693 = c[3]; Value b_85694 = c[4]; Value r_85695 = c[5]; Value far7_85696 = c[6]; Value seed2_85697 = c[7]; 
Value L3_85698 = get(self, NM(198), SITE(125522)); Value d_85699 = listed({Value(({ Value t190535 = element(f3_85693, 0.0); (num(t190535) - num(element(b_85694, 0.0))); })), Value(({ Value t190536 = element(f3_85693, 1.0); (num(t190536) - num(element(b_85694, 1.0))); })), Value(({ Value t190537 = element(f3_85693, 2.0); (num(t190537) - num(element(b_85694, 2.0))); }))}); double len2_85700 = ({ const double t190539 = ({ Value t190538 = element(d_85699, 0.0); Jhypot(num(t190538), num(element(d_85699, 2.0))); }); truthy(t190539) ? t190539 : 1.0; }); Value U2_85701 = ({ const Value t190540 = d_85699; ({ const Value t190541[] = {Value(function(w14154, "", 1, {Value(len2_85700)}, 2))}; invoke(t190540, NM(16), SITE(125523), t190541, uint32_t(1)); }); }); Value V5_85702 = listed({Value((-num(element(U2_85701, 2.0)))), Value(0.0), element(U2_85701, 0.0)}); Value m3_85703 = ({ const Value t190542 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t190543[] = {Value(function(w14155, "", 1, {f3_85693, b_85694}, 2))}; invoke(t190542, NM(16), SITE(125524), t190543, uint32_t(1)); }); }); double h4_85704 = (len2_85700 / 2.0); double near13_85706 = ((({ double t190546 = ({ Value t190544 = element(m3_85703, 0.0); (num(t190544) * num(element(V5_85702, 0.0))); }); (t190546 + ({ Value t190545 = element(m3_85703, 2.0); (num(t190545) * num(element(V5_85702, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back5_85707 = ((({ double t190549 = ({ Value t190547 = element(m3_85703, 0.0); (num(t190547) * num(element(U2_85701, 0.0))); }); (t190549 + ({ Value t190548 = element(m3_85703, 2.0); (num(t190548) * num(element(U2_85701, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_85709 = get(self, NM(230), SITE(125525));

Value glass3_85713 = (less(dim15_85709, Value(0.3), 1) ? ({ const Value t190550[] = {G.GLASS9_3641, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_85709}; call(G.mix33_3638, undefined, t190550, uint32_t(3)); }) : G.GLASS9_3641); double gk_85714 = (less(dim15_85709, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_85716 = Value(function(w14163, "lamp8", 2, {dim15_85709, m3_85703, U2_85701, V5_85702, self}, 2));

bool first3_85718 = equal(j_85691, Value(0.0)); bool last4_85719 = equal(j_85691, Value((num(n3_85692) - 1.0)));
(void)f14161(h4_85704, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
if (equal(what_85690, TX(8922))) {
{
double w2_85773 = 1.68; double N8_85774 = 13.0;
if ((first3_85718 || last4_85719)) {
{
double g_85775 = (first3_85718 ? 1.0 : (-1.0));
(void)f14164(g_85775, N8_85774, 1.1, 4.5, w2_85773, G.WHITE25_3632, h4_85704, L3_85698, near13_85706, back5_85707, m3_85703, U2_85701, V5_85702);
(void)f14160(((g_85775 > 0.0) ? (-h4_85704) : ((-h4_85704) + N8_85774)), ((g_85775 > 0.0) ? (h4_85704 - N8_85774) : h4_85704), 0.9, 4.5, w2_85773, G.WHITE25_3632, undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14159(Value(((g_85775 > 0.0) ? (-h4_85704) : ((-h4_85704) + (N8_85774 * 0.3)))), Value(((g_85775 > 0.0) ? (h4_85704 - (N8_85774 * 0.3)) : h4_85704)), 1.5, 2.0, w2_85773, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14162(((g_85775 > 0.0) ? ((-h4_85704) + 2.0) : (((-h4_85704) + N8_85774) + 1.0)), ((g_85775 > 0.0) ? ((h4_85704 - N8_85774) - 1.0) : (h4_85704 - 2.0)), 2.6, 3.4, w2_85773, 1.4, 0.8, far7_85696, glass3_85713, gk_85714, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)({ const Value t190551 = L3_85698; ({ const Value t190552[] = {f14156(Value((g_85775 * (h4_85704 - (N8_85774 * 0.5)))), Value(3.5), Value((-1.0)), m3_85703, U2_85701, V5_85702), f14156(Value((g_85775 * (h4_85704 - (N8_85774 * 0.5)))), Value(3.5), Value(1.0), m3_85703, U2_85701, V5_85702), f14156(Value((g_85775 * (h4_85704 - (N8_85774 * 0.72)))), Value(4.15), Value(1.0), m3_85703, U2_85701, V5_85702), f14156(Value((g_85775 * (h4_85704 - (N8_85774 * 0.72)))), Value(4.15), Value((-1.0)), m3_85703, U2_85701, V5_85702), G.GLASS9_3641, Value(3.0)}; invoke(t190551, NM(1665), SITE(125526), t190552, uint32_t(6)); }); });
(void)({ const Value t190553[] = {Value((g_85775 * h4_85704)), Value(1.7)}; call(lamp8_85716, undefined, t190553, uint32_t(2)); });
}
} else {
{
(void)f14160((-h4_85704), h4_85704, 0.9, 4.5, w2_85773, G.WHITE25_3632, undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14159(Value((-h4_85704)), Value(h4_85704), 1.5, 2.0, w2_85773, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14162(((-h4_85704) + 2.0), (h4_85704 - 2.0), 2.6, 3.4, w2_85773, 1.4, 0.8, far7_85696, glass3_85713, gk_85714, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
}
}
return undefined;
}
}
if (equal(what_85690, TX(8921))) {
{
double w2_85776 = 1.42; Value c3_85777 = get(self, NM(694), SITE(125527)); Value body3_85778 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f14160((-h4_85704), h4_85704, 0.55, 3.42, w2_85776, body3_85778, listed({Value(170.0), Value(176.0), Value(178.0)}), back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14159(Value((-h4_85704)), Value(h4_85704), 2.95, 3.28, w2_85776, c3_85777, 3.0, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
if ((std::fabs(num(far7_85696)) > 500.0)) {
(void)f14159(Value(((-h4_85704) + 1.0)), Value((h4_85704 - 1.0)), 1.75, 2.7, w2_85776, ({ const Value t190554[] = {glass3_85713, body3_85778, Value(0.4)}; call(G.mix33_3638, undefined, t190554, uint32_t(3)); }), gk_85714, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
} else {
{ double e_85779 = 0.0;
for (; (e_85779 < 4.0); (e_85779 = (e_85779 + 1.0))) {
{
double a2_85780 = (((-h4_85704) + 1.42) + (e_85779 * 4.95));
(void)f14159(Value(a2_85780), Value((a2_85780 + 1.48)), 0.7, 1.55, w2_85776, c3_85777, 3.0, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
for (Walk t190556(listed({Value((a2_85780 + 0.08)), Value((a2_85780 + 0.8))})); t190556.next();) { Value u_85781 = t190556.now();
(void)f14159(u_85781, add(u_85781, Value(0.6)), 1.65, 2.75, w2_85776, glass3_85713, gk_85714, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
}
(void)f14159(Value((a2_85780 + 2.1)), Value((a2_85780 + 4.1)), 1.67, 2.72, w2_85776, glass3_85713, gk_85714, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
}
} }
}
if (((first3_85718 && (back5_85707 > 0.0)) || (last4_85719 && (back5_85707 < 0.0)))) {
{
double u_85782 = (back5_85707 * h4_85704);
for (Walk t190557(listed({listed({Value(0.55), Value(3.42), Value(w2_85776), c3_85777, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t190557.next();) { const Value t190558 = listOf(t190557.now()); Value y02_85783 = element(t190558, 0.0); Value y12_85784 = element(t190558, 1.0); Value v_85785 = element(t190558, 2.0); Value q2_85786 = element(t190558, 3.0); Value z_85787 = element(t190558, 4.0); Value e_85788 = element(t190558, 5.0);
(void)({ const Value t190559 = L3_85698; ({ const Value t190560[] = {({ double t190561 = (u_85782 + (back5_85707 * num(e_85788))); f14156(Value(t190561), y02_85783, Value((-num(v_85785))), m3_85703, U2_85701, V5_85702); }), f14156(Value((u_85782 + (back5_85707 * num(e_85788)))), y02_85783, v_85785, m3_85703, U2_85701, V5_85702), f14156(Value((u_85782 + (back5_85707 * num(e_85788)))), y12_85784, v_85785, m3_85703, U2_85701, V5_85702), ({ double t190562 = (u_85782 + (back5_85707 * num(e_85788))); f14156(Value(t190562), y12_85784, Value((-num(v_85785))), m3_85703, U2_85701, V5_85702); }), q2_85786, z_85787}; invoke(t190559, NM(1665), SITE(125528), t190560, uint32_t(6)); }); });
}
}
}
if (first3_85718) {
(void)({ const Value t190563[] = {Value(h4_85704), Value(1.2)}; call(lamp8_85716, undefined, t190563, uint32_t(2)); });
}
if (last4_85719) {
(void)({ const Value t190564[] = {Value((-h4_85704)), Value(1.2)}; call(lamp8_85716, undefined, t190564, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_85690, TX(7695))) {
{
double engines_85789 = (2.0 + double(i32((num(({ const Value t190565[] = {Value(5.0)}; call(r_85695, undefined, t190565, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_85790 = (less(({ const Value t190567[] = {Value(6.0)}; call(r_85695, undefined, t190567, uint32_t(1)); }), Value(0.6), 0) ? TX(261) : (less(({ const Value t190566[] = {Value(6.0)}; call(r_85695, undefined, t190566, uint32_t(1)); }), Value(0.8), 0) ? TX(7613) : TX(7614))); double w2_85791 = 1.5;
if (less(j_85691, Value(engines_85789), 0)) {
{
Value c3_85792 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f14160((-h4_85704), (h4_85704 - 0.3), 1.0, 1.9, w2_85791, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14160(((-h4_85704) + 0.6), (h4_85704 - 4.8), 1.9, 4.3, 1.15, c3_85792, undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14160((h4_85704 - 4.6), (h4_85704 - 2.0), 1.9, 4.8, w2_85791, c3_85792, undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14160((h4_85704 - 2.0), (h4_85704 - 0.5), 1.9, 3.0, 1.0, c3_85792, undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14159(Value((h4_85704 - 4.0)), Value((h4_85704 - 2.6)), 3.4, 4.3, w2_85791, G.GLASS9_3641, 3.0, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
if (first3_85718) {
(void)({ const Value t190568[] = {Value(h4_85704), Value(3.2)}; call(lamp8_85716, undefined, t190568, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_85790, TX(261)) || (Jmod(num(j_85691), 9.0) < 3.0))) {
{
(void)f14160((-h4_85704), h4_85704, 0.9, 1.25, 1.3, G.DARK7_3631, undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
Value a2_85793 = ({ const Value t190569[] = {add(Value(10.0), j_85691)}; call(r_85695, undefined, t190569, uint32_t(1)); });
(void)f14160(((-h4_85704) + 0.7), (h4_85704 - 0.7), 1.25, 3.95, 1.3, ({ Value t190571 = G.BOX3_3639; element(t190571, double(i32((num(({ const Value t190570[] = {add(Value(20.0), j_85691)}; call(r_85695, undefined, t190570, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
if (less(a2_85793, Value(0.16), 3)) {
{
double q2_85794 = (less(a2_85793, Value(0.4), 0) ? 2.6 : 0.0);
(void)f14160((((-h4_85704) + 0.7) + q2_85794), ((h4_85704 - 0.7) - q2_85794), 3.98, 6.7, 1.3, ({ Value t190573 = G.BOX3_3639; element(t190573, double(i32((num(({ const Value t190572[] = {add(Value(60.0), j_85691)}; call(r_85695, undefined, t190572, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
}
}
}
} else {
if (equal(kind3_85790, TX(7613))) {
{
Value c3_85795 = ({ Value t190574 = G.BOX3_3639; element(t190574, (truthy(Jmod(num(j_85691), 5.0)) ? 6.0 : 4.0)); });
(void)f14160((-h4_85704), h4_85704, 0.9, 1.2, 1.2, G.DARK7_3631, undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
{ double e_85797 = 0.0;
for (; (e_85797 < 5.0); (e_85797 = (e_85797 + 1.0))) {
{
const Value t190576 = listOf(f14165(e_85797)); Value v0_85799 = element(t190576, 0.0); Value y02_85800 = element(t190576, 1.0); const Value t190577 = listOf(f14165((e_85797 + 1.0))); Value v1_85801 = element(t190577, 0.0); Value y12_85802 = element(t190577, 1.0);
(void)({ const Value t190578 = L3_85698; ({ const Value t190579[] = {f14156(Value(((-h4_85704) + 1.0)), y02_85800, Value((near13_85706 * num(v0_85799))), m3_85703, U2_85701, V5_85702), f14156(Value((h4_85704 - 1.0)), y02_85800, Value((near13_85706 * num(v0_85799))), m3_85703, U2_85701, V5_85702), f14156(Value((h4_85704 - 1.0)), y12_85802, Value((near13_85706 * num(v1_85801))), m3_85703, U2_85701, V5_85702), f14156(Value(((-h4_85704) + 1.0)), y12_85802, Value((near13_85706 * num(v1_85801))), m3_85703, U2_85701, V5_85702), f14157(c3_85795, (0.78 + (0.1 * e_85797))), Value(3.0)}; invoke(t190578, NM(1665), SITE(125529), t190579, uint32_t(6)); }); });
}
} }
double u_85796 = (back5_85707 * (h4_85704 - 1.0));
{ double e_85804 = 0.0;
for (; (e_85804 < 8.0); (e_85804 = (e_85804 + 1.0))) {
{
double q2_85805 = ((e_85804 * M_PI) / 4.0); double q1_85806 = (q2_85805 + (M_PI / 4.0));
(void)({ const Value t190581 = L3_85698; ({ const Value t190582[] = {f14156(Value(u_85796), Value(2.8), Value(0.0), m3_85703, U2_85701, V5_85702), f14156(Value(u_85796), Value((2.8 + (1.5 * std::sin(q2_85805)))), Value((1.5 * std::cos(q2_85805))), m3_85703, U2_85701, V5_85702), f14156(Value(u_85796), Value((2.8 + (1.5 * std::sin(q1_85806)))), Value((1.5 * std::cos(q1_85806))), m3_85703, U2_85701, V5_85702), f14156(Value(u_85796), Value(2.8), Value(0.0), m3_85703, U2_85701, V5_85702), f14157(c3_85795, 0.75), Value(3.0)}; invoke(t190581, NM(1665), SITE(125530), t190582, uint32_t(6)); }); });
}
} }
(void)f14160((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK7_3631, undefined, back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
}
} else {
{
Value c3_85807 = ({ Value t190583 = G.BOX3_3639; element(t190583, (truthy(Jmod(num(j_85691), 4.0)) ? 4.0 : 5.0)); });
(void)f14160(((-h4_85704) + 0.4), (h4_85704 - 0.4), 2.0, 4.6, w2_85791, c3_85807, listed({Value(58.0), Value(54.0), Value(52.0)}), back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14159(Value(((-h4_85704) + 3.0)), Value((h4_85704 - 3.0)), 1.0, 2.0, 1.1, f14157(c3_85807, 0.7), MISSING, MISSING, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
}
}
}
return undefined;
}
}
if (equal(what_85690, TX(8923))) {
{
double w2_85808 = 1.45;
if (first3_85718) {
{
Value c3_85809 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f14160((-h4_85704), (h4_85704 - 3.0), 1.0, 4.1, w2_85808, c3_85809, listed({Value(92.0), Value(60.0), Value(54.0)}), back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14164(1.0, 3.0, 2.2, 4.1, w2_85808, c3_85809, h4_85704, L3_85698, near13_85706, back5_85707, m3_85703, U2_85701, V5_85702);
(void)f14159(Value((-h4_85704)), Value((h4_85704 - 0.4)), 1.6, 2.1, w2_85808, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14159(Value((h4_85704 - 3.6)), Value((h4_85704 - 2.2)), 2.9, 3.7, w2_85808, G.GLASS9_3641, 3.0, 0.03, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)({ const Value t190584[] = {Value(h4_85704), Value(2.2)}; call(lamp8_85716, undefined, t190584, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t190585 = listed({Value(54.0), Value(86.0), Value(140.0)}); f14160((-h4_85704), h4_85704, 1.0, 3.9, w2_85808, t190585, listed({Value(74.0), Value(76.0), Value(78.0)}), back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702); });
(void)f14159(Value((-h4_85704)), Value(h4_85704), 2.05, 3.15, w2_85808, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14159(Value((-h4_85704)), Value(h4_85704), 1.25, 1.5, w2_85808, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14162(((-h4_85704) + 1.4), (h4_85704 - 1.2), 2.2, 3.0, w2_85808, 2.24, 1.35, far7_85696, glass3_85713, gk_85714, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
if (last4_85719) {
(void)({ const Value t190586[] = {Value((-h4_85704)), Value(1.6)}; call(lamp8_85716, undefined, t190586, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_85690, TX(2293))) {
{
double w2_85810 = 1.42; Value c3_85811 = ({ Value t190587 = G.LOCAL_3640; element(t190587, double(i32(Jmod((Jmod(num(seed2_85697), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f14160((-h4_85704), h4_85704, 0.9, 3.8, w2_85810, c3_85811, listed({Value(150.0), Value(154.0), Value(156.0)}), back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14159(Value((-h4_85704)), Value(h4_85704), 1.95, 3.15, w2_85810, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14162(((-h4_85704) + 1.6), (h4_85704 - 1.4), 2.1, 3.0, w2_85810, 2.0, 1.5, far7_85696, glass3_85713, gk_85714, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
double u_85812 = (back5_85707 * h4_85704);
(void)({ const Value t190588 = L3_85698; ({ const Value t190589[] = {f14156(Value((u_85812 + (back5_85707 * 0.03))), Value(2.2), Value((-1.0)), m3_85703, U2_85701, V5_85702), f14156(Value((u_85812 + (back5_85707 * 0.03))), Value(2.2), Value(1.0), m3_85703, U2_85701, V5_85702), f14156(Value((u_85812 + (back5_85707 * 0.03))), Value(3.1), Value(1.0), m3_85703, U2_85701, V5_85702), f14156(Value((u_85812 + (back5_85707 * 0.03))), Value(3.1), Value((-1.0)), m3_85703, U2_85701, V5_85702), glass3_85713, Value(gk_85714)}; invoke(t190588, NM(1665), SITE(125531), t190589, uint32_t(6)); }); });
if (first3_85718) {
(void)({ const Value t190590[] = {Value(h4_85704), Value(1.7)}; call(lamp8_85716, undefined, t190590, uint32_t(2)); });
}
if (last4_85719) {
(void)({ const Value t190591[] = {Value((-h4_85704)), Value(1.7)}; call(lamp8_85716, undefined, t190591, uint32_t(2)); });
}
return undefined;
}
}
bool red_85720 = equal(what_85690, TX(7473)); double w_85721 = (red_85720 ? 1.32 : 1.48); Value c2_85722 = (red_85720 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_85718 && !red_85720)) {
{
(void)f14164(1.0, 7.0, 1.4, 4.1, w_85721, c2_85722, h4_85704, L3_85698, near13_85706, back5_85707, m3_85703, U2_85701, V5_85702);
(void)f14160((-h4_85704), (h4_85704 - 7.0), 1.0, 4.1, w_85721, c2_85722, listed({Value(120.0), Value(116.0), Value(114.0)}), back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)({ const Value t190592 = L3_85698; ({ const Value t190593[] = {f14156(Value((h4_85704 - 3.4)), Value(3.05), Value((-1.1)), m3_85703, U2_85701, V5_85702), f14156(Value((h4_85704 - 3.4)), Value(3.05), Value(1.1), m3_85703, U2_85701, V5_85702), f14156(Value((h4_85704 - 5.0)), Value(3.75), Value(1.1), m3_85703, U2_85701, V5_85702), f14156(Value((h4_85704 - 5.0)), Value(3.75), Value((-1.1)), m3_85703, U2_85701, V5_85702), G.GLASS9_3641, Value(3.0)}; invoke(t190592, NM(1665), SITE(125532), t190593, uint32_t(6)); }); });
}
} else {
(void)f14160((-h4_85704), h4_85704, 1.0, (red_85720 ? 3.7 : 4.1), w_85721, c2_85722, listed({Value(122.0), Value(118.0), Value(116.0)}), back5_85707, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
}
(void)f14159(Value((-h4_85704)), Value(((first3_85718 && !red_85720) ? (h4_85704 - 3.0) : h4_85704)), 1.05, 1.45, w_85721, f14157(c2_85722, 0.72), 3.0, 0.015, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
(void)f14162(((-h4_85704) + 1.2), (first3_85718 ? (h4_85704 - (red_85720 ? 5.0 : 8.0)) : (h4_85704 - 1.0)), 2.2, 3.15, w_85721, (red_85720 ? 2.1 : 2.4), (red_85720 ? 1.5 : 1.8), far7_85696, glass3_85713, gk_85714, L3_85698, near13_85706, m3_85703, U2_85701, V5_85702);
if (first3_85718) {
(void)({ const Value t190594[] = {Value(h4_85704), Value(1.8)}; call(lamp8_85716, undefined, t190594, uint32_t(2)); });
}
if (last4_85719) {
(void)({ const Value t190595[] = {Value((-h4_85704)), Value(1.8)}; call(lamp8_85716, undefined, t190595, uint32_t(2)); });
}
return undefined;
}
// build 109614
Value w14343(const Call& c) { Globals& G = *now_; (void)c;     Value K_86919 = c[0]; Value X_86920 = c[1]; Value near13_86921 = c[2]; Value s2_86922 = c[3]; 
Value n3_86923 = get(K_86919, NM(153), SITE(126920));
if ((less(s2_86922, Value(0.0), 0) && (equal(n3_86923, Value((-1.0))) || equal(n3_86923, Value(2.0))))) {
(void)({ const Value t193397 = get(G.SITES_3703, NM(64), SITE(126921)); ({ const Value t193398[] = {K_86919, X_86920, near13_86921, s2_86922}; invoke(t193397, NM(483), SITE(126922), t193398, uint32_t(4)); }); });
} else {
{
(void)({ const Value t193399[] = {K_86919, X_86920, Value((num(near13_86921) * 0.7)), s2_86922, made(SHAPE(1512), {Value((less(n3_86923, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_7186, undefined, t193399, uint32_t(5)); });
if (((Jmod(num(n3_86923), 2.0) == 0.0) && less(X_86920, Value(700.0), 0))) {
(void)({ const Value t193400 = K_86919; ({ const Value t193401[] = {Value((num(X_86920) - 2.6)), Value(3.0)}; invoke(t193400, NM(3188), SITE(126923), t193401, uint32_t(2)); }); });
}
}
}
return undefined;
}
// seamOn 110043
Value w14352(const Call& c) { (void)c;     Value f3_86949 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_86949)))));
}
// function 111293
Value w14489(const Call& c) { (void)c;     Value f3_87532 = c[0]; 
return add(get(f3_87532, NM(1716), SITE(127691)), Value(1.36));
}
// E2 111428
Value f14510(Value q2_87720, Value pt_87592, Value o_87709, double R5_87710) { 
return Value(function(w14511, "", 2, {pt_87592, q2_87720, o_87709, Value(R5_87710)}, 2));
}
// function 111462
Value w14521(const Call& c) { (void)c;     Value f3_87771 = c[0]; 
return add(get(f3_87771, NM(1716), SITE(127845)), Value(0.5));
}
// ground 111623
Value w14557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87988 = c[0]; Value l_87989 = c[1]; Value st4_87990 = c[2]; Value rows4_87991 = c[3]; Value deep4_87992 = c[4]; Value U2_87993 = c[5]; Value stopNear_87994 = c[6]; Value clip2_87995 = c[7]; 
const Value t195061 = k_87988; needObject(t195061); Value band7_87996 = get(t195061, NM(694), SITE(127947)); Value F7_87997 = get(t195061, NM(317), SITE(127948)); Value fine_87998 = get(t195061, NM(983), SITE(127949));
for (Walk t195062(listed({Value((-1.0)), Value(1.0)})); t195062.next();) { Value side7_87999 = t195062.now();
{
Value o_88000 = Value(function(w14558, "o", 1, {clip2_87995, side7_87999, k_87988}, 2)); Value pave2_88001 = get(st4_87990, NM(1648), SITE(127950)); Value lawn_88002 = ({ const Value t195063 = get(st4_87990, NM(1037), SITE(127951)); truthy(t195063) ? t195063 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two8_88003 = ({ const Value t195064 = get(st4_87990, NM(1647), SITE(127952)); truthy(t195064) ? t195064 : lawn_88002; });
(void)({ const Value t195065[] = {l_87989, f14558(Value(35.6), clip2_87995, side7_87999, k_87988), Value(0.0), f14558(Value(36.0), clip2_87995, side7_87999, k_87988), Value(0.0), f14561(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_87999, stopNear_87994), add(U2_87993, Value(3.0))}; call(band7_87996, undefined, t195065, uint32_t(7)); });
(void)({ const Value t195066[] = {l_87989, f14558(Value(36.0), clip2_87995, side7_87999, k_87988), Value(0.0), f14558(Value(36.0), clip2_87995, side7_87999, k_87988), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_87993, Value(3.0))}; call(band7_87996, undefined, t195066, uint32_t(7)); });
(void)({ const Value t195067[] = {l_87989, f14558(Value(36.0), clip2_87995, side7_87999, k_87988), Value(0.1), f14558(Value(43.0), clip2_87995, side7_87999, k_87988), Value(0.1), f14561(pave2_88001, side7_87999, stopNear_87994), add(U2_87993, Value(5.0))}; call(band7_87996, undefined, t195067, uint32_t(7)); });
(void)({ const Value t195068[] = {l_87989, f14558(Value(43.0), clip2_87995, side7_87999, k_87988), Value(0.1), f14558(Value(50.5), clip2_87995, side7_87999, k_87988), Value(0.1), f14561(pave2_88001, side7_87999, stopNear_87994), add(U2_87993, Value(5.0))}; call(band7_87996, undefined, t195068, uint32_t(7)); });
(void)({ const Value t195069[] = {l_87989, f14558(Value(50.5), clip2_87995, side7_87999, k_87988), Value(0.1), f14558(Value(53.0), clip2_87995, side7_87999, k_87988), Value(0.08), f14561(two8_88003, side7_87999, stopNear_87994), add(U2_87993, Value((truthy(get(st4_87990, NM(1647), SITE(127953))) ? 5.0 : 0.0)))}; call(band7_87996, undefined, t195069, uint32_t(7)); });
(void)({ const Value t195070[] = {l_87989, f14558(Value(53.0), clip2_87995, side7_87999, k_87988), Value(0.08), f14558(Value(61.5), clip2_87995, side7_87999, k_87988), Value(0.02), f14561(lawn_88002, side7_87999, stopNear_87994), add(U2_87993, Value(((({ Value t195075 = ({ const Value t195071 = global(NM(14), SITE(127954)); ({ Arr* t195072 = array(1); spread(t195072, lawn_88002); const Value t195072r = invoke(t195071, NM(256), SITE(127955), t195072->a, uint32_t(t195072->n)); keep(t195072); t195072r; }); }); (num(t195075) - num(({ const Value t195073 = global(NM(14), SITE(127956)); ({ Arr* t195074 = array(1); spread(t195074, lawn_88002); const Value t195074r = invoke(t195073, NM(257), SITE(127957), t195074->a, uint32_t(t195074->n)); keep(t195074); t195074r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_87996, undefined, t195070, uint32_t(7)); });
(void)({ const Value t195076[] = {l_87989, f14558(Value(61.5), clip2_87995, side7_87999, k_87988), Value(0.02), f14558(Value(62.0), clip2_87995, side7_87999, k_87988), Value((-0.3)), lawn_88002, U2_87993}; call(band7_87996, undefined, t195076, uint32_t(7)); });
Value z_88005 = Value(62.0);
for (Walk t195077(rows4_87991); t195077.next();) { const Value t195078 = listOf(t195077.now()); Value z1_88014 = element(t195078, 0.0); Value q2_88015 = element(t195078, 1.0);
{
if (less(z1_88014, z_88005, 2)) {
continue;
}
double n3_88016 = (truthy(fine_87998) ? Jmax(1.0, Jround(((num(z1_88014) - num(z_88005)) / 60.0))) : 1.0);
if (truthy(q2_88015)) {
{ double e_88017 = 0.0;
for (; (e_88017 < n3_88016); (e_88017 = (e_88017 + 1.0))) {
(void)({ const Value t195080[] = {l_87989, f14558(({ const Value t195081[] = {z_88005, z1_88014, Value((e_88017 / n3_88016))}; call(G.mix3_257, undefined, t195081, uint32_t(3)); }), clip2_87995, side7_87999, k_87988), Value((-0.3)), f14558(({ const Value t195082[] = {z_88005, z1_88014, Value(((e_88017 + 1.0) / n3_88016))}; call(G.mix3_257, undefined, t195082, uint32_t(3)); }), clip2_87995, side7_87999, k_87988), Value((-0.3)), q2_88015, U2_87993}; call(band7_87996, undefined, t195080, uint32_t(7)); });
} }
} else {
(void)({ const Value t195083 = self; ({ const Value t195084[] = {k_87988, l_87989, o_88000, z_88005, z1_88014, U2_87993}; invoke(t195083, NM(1659), SITE(127958), t195084, uint32_t(6)); }); });
}
(void)(z_88005 = z1_88014);
if (less(z1_88014, deep4_87992, 3)) {
break;
}
}
}
(void)({ F7_87997; undefined; });
}
}
return undefined;
}
// function 111717
Value w14589(const Call& c) { (void)c;   const Value o_88117 = c.fn->held_()[0]; const double e_88121 = num(c.fn->held_()[1]);  Value f3_88132 = c[0]; 
return add(({ const Value t195286[] = {f3_88132}; call(o_88117, undefined, t195286, uint32_t(1)); }), Value(e_88121));
}
// P16 111852
Value f14641(double e_88375, double r_88376, double u_88377, Value pt_88370, Value f3_88371, Value o_88372, Value Q6_88360, Value wd_88364) { 
Value p_88378 = ({ const Value t195535[] = {f3_88371, add(add(o_88372, Value((num(get(Q6_88360, NM(123), SITE(128290))) * 9.0))), Value(((std::sin(e_88375) * r_88376) * 24.0))), Value(u_88377)}; call(pt_88370, undefined, t195535, uint32_t(3)); }); double d_88379 = (((std::cos(e_88375) * r_88376) * num(wd_88364)) * 1.15);
return listed({({ Value t195536 = element(p_88378, 0.0); add(t195536, Value((num(get(f3_88371, NM(153), SITE(128291))) * d_88379))); }), element(p_88378, 1.0), Value(({ Value t195537 = element(p_88378, 2.0); (num(t195537) - (num(get(f3_88371, NM(167), SITE(128292))) * d_88379)); }))});
}
// constructor 112189
Value w14680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_88572 = c[0]; Value id_88573 = c[1]; Value q2_88574 = c[2]; 
(void)({ const Value t195925[] = {M7_88572, id_88573, q2_88574}; superCall(self, c.fn, t195925, uint32_t(3), fresh); });
(void)({ const double t195926 = (G.SHEET2_3784 / 2.0); set(self, NM(3228), Value(t195926), SITE(128724)); t195926; });
return self;
}
// constructor 113810
Value w14775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196344 = self; invoke(t196344, NM(1065), SITE(129060), nullptr, uint32_t(0)); });
return self;
}
// ROW5 114665
Value w14815(const Call& c) { (void)c;     Value i_89058 = c[0]; 
return Value((2.63 - (num(i_89058) * 0.275)));
}
// function 114968
Value w14818(const Call& c) { (void)c;   const Value m3_89061 = c.fn->held_()[0]; const Value a2_89062 = c.fn->held_()[1]; const Value b_89063 = c.fn->held_()[2];  Value q2_89067 = c[0]; 
return Value((less(({ Value t196929 = get(m3_89061, NM(78), SITE(129428)); add(t196929, element(q2_89067, 0.0)); }), a2_89062, 3) && less(({ Value t196930 = get(m3_89061, NM(78), SITE(129429)); add(t196930, element(q2_89067, 0.0)); }), b_89063, 0)));
}
// place5 115303
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89088 = c[0]; Value out10_89089 = c[1]; Value X_89090 = c[2]; Value o_89091 = c[3]; Value h4_89092 = c[4]; 
Value p_89093 = ({ const Value t196974 = sc_89088; ({ const Value t196975[] = {X_89090, out10_89089}; invoke(t196974, NM(200), SITE(129463), t196975, uint32_t(2)); }); }); Value l_89094 = ({ const Value t196976[] = {p_89093, o_89091}; call(G.bow2_3494, undefined, t196976, uint32_t(2)); });
return listed({({ Value t196977 = get(p_89093, NM(7), SITE(129464)); add(t196977, Value((num(get(p_89093, NM(167), SITE(129465))) * num(l_89094)))); }), Value((num(h4_89092) - num(get(out10_89089, NM(8), SITE(129466))))), ({ Value t196978 = get(p_89093, NM(146), SITE(129467)); add(t196978, Value((num(get(p_89093, NM(153), SITE(129468))) * num(l_89094)))); })});
}
// relight 117370
Value w15119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4581(self);
for (Walk t200099(({ const Value t200100 = get(self, NM(224), SITE(132157)); invoke(t200100, NM(1336), SITE(132158), nullptr, uint32_t(0)); })); t200099.next();) { Value q2_90657 = t200099.now();
for (Walk t200101(get(q2_90657, NM(472), SITE(132159))); t200101.next();) { Value i_90658 = t200101.now();
if (truthy(get(i_90658, NM(1007), SITE(132160)))) {
(void)({ const Value t200105 = ({ const bool t200104 = !equal(get(i_90658, NM(57), SITE(132161)), TX(1003)); t200104 ? Value(t200104) : ({ const Value t200102 = get(self, NM(356), SITE(132162)); ({ const Value t200103[] = {i_90658}; invoke(t200102, NM(2432), SITE(132163), t200103, uint32_t(1)); }); }); }); set(i_90658, NM(96), t200105, SITE(132164)); t200105; });
}
}
}
for (Walk t200106(({ const Value t200107 = get(self, NM(489), SITE(132165)); invoke(t200107, NM(1336), SITE(132166), nullptr, uint32_t(0)); })); t200106.next();) { Value q2_90659 = t200106.now();
if (truthy(get(q2_90659, NM(1007), SITE(132167)))) {
(void)({ const bool t200108 = true; set(q2_90659, NM(96), Value(t200108), SITE(132168)); t200108; });
}
}
return undefined;
}
// throws 117794
Value w15170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91013 = c[0]; Value put7_91014 = c[1]; Value half6_91015 = c[2]; Value lean5_91016 = c[3]; Value deep4_91017 = c[4]; Value u_91018 = c[5]; 
Value c2_91019 = get(i_91013, NM(1732), SITE(133181)); Value T5_91020 = ({ Value t200910; t200910 = ({ const Value t200911 = get(c2_91019, NM(372), SITE(133182)); if (t200911.none()) goto L200909; get(t200911, NM(436), SITE(133183)); }); L200909: t200910; });
if (truthy(({ const bool t200912 = !truthy(T5_91020); t200912 ? Value(t200912) : get(self, NM(356), SITE(133184)); }))) {
return undefined;
}
Value V5_91021 = Value(array()); Value h4_91022 = get(T5_91020, NM(209), SITE(133185)); double n3_91023 = std::ceil((num(half6_91015) / 10.0)); double low9_91024 = Jmax(0.0, num(get(c2_91019, NM(262), SITE(133186)))); double v0_91025 = (less(get(c2_91019, NM(262), SITE(133190)), Value(0.0), 0) ? ({ Value t200914 = get(c2_91019, NM(263), SITE(133187)); (num(t200914) / ({ Value t200913 = get(c2_91019, NM(263), SITE(133188)); (num(t200913) - num(get(c2_91019, NM(262), SITE(133189)))); })); }) : 1.0);
{ double e_91028 = 0.0;
for (; (e_91028 < n3_91023); (e_91028 = (e_91028 + 1.0))) {
{
double a3_91029 = ({ double t200917 = (-num(half6_91015)); (t200917 + (({ double t200916 = (2.0 * num(half6_91015)); (t200916 * e_91028); }) / n3_91023)); }); double b_91030 = (a3_91029 + ((2.0 * num(half6_91015)) / n3_91023));
if ((less(({ const Value t200918[] = {Value(a3_91029)}; call(u_91018, undefined, t200918, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t200919[] = {Value(b_91030)}; call(u_91018, undefined, t200919, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t200920(listed({listed({Value(a3_91029), Value(v0_91025)}), listed({Value(b_91030), Value(v0_91025)}), listed({Value(b_91030), Value(0.0)}), listed({Value(a3_91029), Value(v0_91025)}), listed({Value(b_91030), Value(0.0)}), listed({Value(a3_91029), Value(0.0)})})); t200920.next();) { const Value t200921 = listOf(t200920.now()); Value x_91031 = element(t200921, 0.0); Value v_91032 = element(t200921, 1.0);
(void)({ const Value t200922 = V5_91021; ({ Arr* t200923 = array(6); spread(t200923, ({ const Value t200924[] = {x_91031, Value(0.0)}; call(put7_91014, undefined, t200924, uint32_t(2)); })); t200923->push(({ const Value t200925[] = {x_91031}; call(u_91018, undefined, t200925, uint32_t(1)); })); t200923->push(v_91032); t200923->push(Value(0.0)); t200923->push((truthy(v_91032) ? Value(low9_91024) : get(c2_91019, NM(263), SITE(133191)))); spread(t200923, lean5_91016); const Value t200923r = invoke(t200922, NM(2), SITE(133192), t200923->a, uint32_t(t200923->n)); keep(t200923); t200923r; }); });
}
}
} }
for (Walk t200926(get(T5_91020, NM(375), SITE(133193))); t200926.next();) { const Value t200927 = listOf(t200926.now()); Value m3_91033 = element(t200927, 0.0); Value H6_91034 = element(t200927, 1.0);
{
if (less(Value(std::fabs(num(m3_91033))), half6_91015, 1)) {
continue;
}
Value q2_91035 = ({ const Value t200928[] = {m3_91033, Value(0.0)}; call(put7_91014, undefined, t200928, uint32_t(2)); }); double a3_91036 = ({ Value t200929 = get(c2_91019, NM(260), SITE(133194)); Jmax(num(t200929), (num(m3_91033) - 3.0)); }); double b_91037 = ({ Value t200930 = get(c2_91019, NM(261), SITE(133195)); Jmin(num(t200930), num(add(m3_91033, Value(3.0)))); }); double vt_91038 = Jmax(0.0, ({ double t200932 = ((num(get(c2_91019, NM(263), SITE(133196))) - num(H6_91034)) - 1.0); (t200932 / ({ Value t200931 = get(c2_91019, NM(263), SITE(133197)); (num(t200931) - num(get(c2_91019, NM(262), SITE(133198)))); })); })); double ht_91039 = ({ Value t200934 = get(c2_91019, NM(263), SITE(133199)); (num(t200934) - (vt_91038 * ({ Value t200933 = get(c2_91019, NM(263), SITE(133200)); (num(t200933) - num(get(c2_91019, NM(262), SITE(133201)))); }))); });
for (Walk t200935(listed({listed({Value(a3_91036), Value(1.0)}), listed({Value(b_91037), Value(1.0)}), listed({Value(b_91037), Value(0.0)}), listed({Value(a3_91036), Value(1.0)}), listed({Value(b_91037), Value(0.0)}), listed({Value(a3_91036), Value(0.0)})})); t200935.next();) { const Value t200936 = listOf(t200935.now()); Value x_91040 = element(t200936, 0.0); Value v_91041 = element(t200936, 1.0);
(void)({ const Value t200937 = V5_91021; ({ Arr* t200938 = array(6); spread(t200938, q2_91035); t200938->push(({ const Value t200939[] = {x_91040}; call(u_91018, undefined, t200939, uint32_t(1)); })); t200938->push(Value((truthy(v_91041) ? v0_91025 : vt_91038))); t200938->push(Value((num(x_91040) - num(m3_91033)))); t200938->push(Value((truthy(v_91041) ? low9_91024 : ht_91039))); spread(t200938, lean5_91016); const Value t200938r = invoke(t200937, NM(2), SITE(133202), t200938->a, uint32_t(t200938->n)); keep(t200938); t200938r; }); });
}
}
}

double a2_91027 = 0.0;
{ double e_91048 = 1.0;
for (; ({ double t200941 = e_91048; less(Value(t200941), lengthOf(h4_91022, SITE(133203)), 2); }); (e_91048 = (e_91048 + 1.0))) {
{
if (((({ double t200942 = e_91048; less(Value(t200942), lengthOf(h4_91022, SITE(133204)), 0); }) && (std::fabs(({ Value t200943 = element(h4_91022, e_91048); (num(t200943) - num(element(h4_91022, a2_91027))); })) < 0.5)) && (({ double t200944 = e_91048; (t200944 - a2_91027); }) < 12.0))) {
continue;
}
double m0_91049 = ({ double t200947 = (-num(half6_91015)); Jmax(t200947, num(({ Value t200946 = get(T5_91020, NM(260), SITE(133205)); add(t200946, Value(({ double t200945 = a2_91027; (t200945 * num(get(T5_91020, NM(429), SITE(133206)))); }))); }))); }); double m1_91050 = Jmin(num(half6_91015), num(({ Value t200949 = get(T5_91020, NM(260), SITE(133207)); add(t200949, Value(({ double t200948 = e_91048; (t200948 * num(get(T5_91020, NM(429), SITE(133208)))); }))); }))); Value H6_91051 = element(h4_91022, a2_91027);
if ((less(H6_91051, Value(2.4), 1) && (m1_91050 > m0_91049))) {
{
(void)({ Value t200952 = ({ const Value t200950[] = {Value(m0_91049), Value(0.0)}; call(put7_91014, undefined, t200950, uint32_t(2)); }); f15171(t200952, ({ const Value t200951[] = {Value(m1_91050), Value(0.0)}; call(put7_91014, undefined, t200951, uint32_t(2)); }), H6_91051, H6_91051, V5_91021, lean5_91016); });
for (Walk t200953(listed({listed({Value(m0_91049), element(h4_91022, (a2_91027 - 1.0))}), listed({Value(m1_91050), element(h4_91022, e_91048)})})); t200953.next();) { const Value t200954 = listOf(t200953.now()); Value m3_91052 = element(t200954, 0.0); Value near13_91053 = element(t200954, 1.0);
if (!less(near13_91053, Value((num(H6_91051) - 1.5)), 1)) {
(void)({ Value t200957 = ({ const Value t200955[] = {m3_91052, Value(0.0)}; call(put7_91014, undefined, t200955, uint32_t(2)); }); f15171(t200957, ({ const Value t200956[] = {m3_91052, deep4_91017}; call(put7_91014, undefined, t200956, uint32_t(2)); }), H6_91051, H6_91051, V5_91021, lean5_91016); });
}
}
}
}
(void)(a2_91027 = e_91048);
}
} }
if (truthy(lengthOf(V5_91021, SITE(133209)))) {
(void)({ const Value t200961 = ({ const Value t200958 = get(self, NM(344), SITE(133210)); ({ const Value t200959[] = {TX(306), ({ const Value t200960[] = {V5_91021}; construct(global(NM(544), SITE(133211)), t200960, uint32_t(1)); })}; invoke(t200958, NM(1799), SITE(133212), t200959, uint32_t(2)); }); }); set(i_91013, NM(590), t200961, SITE(133213)); t200961; });
}
return undefined;
}
// row 117843
Value w15175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91094 = c[0]; Value out10_91095 = c[1]; Value solid3_91096 = c[2]; 
Value c2_91097 = get(i_91094, NM(1732), SITE(133275)); Value V5_91098 = Value(array()); double n3_91099 = 5.0; double W9_91100 = 50.0; Value off3_91101 = ({ const Value t201022 = get(i_91094, NM(710), SITE(133276)); truthy(t201022) ? t201022 : Value(11.0); }); Value kw_91102 = ({ const Value t201023 = get(i_91094, NM(1022), SITE(133277)); truthy(t201023) ? t201023 : Value(3.0); }); Value bodies7_91103 = solid3_91096;
Value u_91105 = Value(function(w15177, "u", 1, {c2_91097}, 2)); Value L3_91106 = ({ const Value t201024[] = {Value(120.0)}; construct(G.Heap_4003, t201024, uint32_t(1)); });
if (!truthy(bodies7_91103)) {
{ double j_91109 = 0.0;
for (; (j_91109 < n3_91099); (j_91109 = (j_91109 + 1.0))) {
{
Value a2_91110 = ({ const Value t201026 = self; ({ const Value t201027[] = {({ Value t201028 = get(i_91094, NM(122), SITE(133278)); add(t201028, Value(((W9_91100 * j_91109) / n3_91099))); }), out10_91095}; invoke(t201026, NM(200), SITE(133279), t201027, uint32_t(2)); }); }); Value b_91111 = ({ const Value t201029 = self; ({ const Value t201030[] = {({ Value t201031 = get(i_91094, NM(122), SITE(133280)); add(t201031, Value(((W9_91100 * (j_91109 + 1.0)) / n3_91099))); }), out10_91095}; invoke(t201029, NM(200), SITE(133281), t201030, uint32_t(2)); }); }); double ma_91112 = ((-25.0) + ((W9_91100 * j_91109) / n3_91099)); double mb_91113 = ((-25.0) + ((W9_91100 * (j_91109 + 1.0)) / n3_91099)); double ua_91114 = (less(get(i_91094, NM(123), SITE(133282)), Value(0.0), 0) ? f15177(Value(ma_91112), c2_91097) : f15177(Value((-ma_91112)), c2_91097)); double ub_91115 = (less(get(i_91094, NM(123), SITE(133283)), Value(0.0), 0) ? f15177(Value(mb_91113), c2_91097) : f15177(Value((-mb_91113)), c2_91097));
if (truthy(({ const bool t201037 = ((Jmax(ua_91114, ub_91115) < 0.0) || (Jmin(ua_91114, ub_91115) > 1.0)); t201037 ? Value(t201037) : ({ const Value t201036 = get(i_91094, NM(136), SITE(133284)); !truthy(t201036) ? t201036 : Value(({ double t201035 = std::fabs((less(get(i_91094, NM(123), SITE(133289)), Value(0.0), 0) ? (((ma_91112 + mb_91113) / 2.0) - (num(({ Value t201032 = element(get(i_91094, NM(136), SITE(133285)), 0.0); add(t201032, element(get(i_91094, NM(136), SITE(133286)), 1.0)); })) / 2.0)) : (((ma_91112 + mb_91113) / 2.0) + (num(({ Value t201033 = element(get(i_91094, NM(136), SITE(133287)), 0.0); add(t201033, element(get(i_91094, NM(136), SITE(133288)), 1.0)); })) / 2.0)))); (t201035 > (({ Value t201034 = element(get(i_91094, NM(136), SITE(133290)), 1.0); (num(t201034) - num(element(get(i_91094, NM(136), SITE(133291)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t201038 = V5_91098; ({ Arr* t201039 = array(18); spread(t201039, f15178(a2_91110, get(c2_91097, NM(262), SITE(133292)), out10_91095, i_91094, off3_91101)); t201039->push(Value(ua_91114)); t201039->push(Value(1.0)); spread(t201039, f15178(b_91111, get(c2_91097, NM(262), SITE(133293)), out10_91095, i_91094, off3_91101)); t201039->push(Value(ub_91115)); t201039->push(Value(1.0)); spread(t201039, f15178(b_91111, get(c2_91097, NM(263), SITE(133294)), out10_91095, i_91094, off3_91101)); t201039->push(Value(ub_91115)); t201039->push(Value(0.0)); spread(t201039, f15178(a2_91110, get(c2_91097, NM(262), SITE(133295)), out10_91095, i_91094, off3_91101)); t201039->push(Value(ua_91114)); t201039->push(Value(1.0)); spread(t201039, f15178(b_91111, get(c2_91097, NM(263), SITE(133296)), out10_91095, i_91094, off3_91101)); t201039->push(Value(ub_91115)); t201039->push(Value(0.0)); spread(t201039, f15178(a2_91110, get(c2_91097, NM(263), SITE(133297)), out10_91095, i_91094, off3_91101)); t201039->push(Value(ua_91114)); t201039->push(Value(0.0)); const Value t201039r = invoke(t201038, NM(2), SITE(133298), t201039->a, uint32_t(t201039->n)); keep(t201039); t201039r; }); });
double w_91117 = ({ Value t201044 = ({ const Value t201040 = self; ({ const Value t201041[] = {a2_91110, f15176(a2_91110, i_91094, off3_91101)}; invoke(t201040, NM(2247), SITE(133299), t201041, uint32_t(2)); }); }); Jmin(num(t201044), num(({ const Value t201042 = self; ({ const Value t201043[] = {b_91111, f15176(b_91111, i_91094, off3_91101)}; invoke(t201042, NM(2247), SITE(133300), t201043, uint32_t(2)); }); }))); });
if ((w_91117 < (-0.04))) {
{
Value A3_91120 = f15178(a2_91110, Value(0.0), out10_91095, i_91094, off3_91101); Value B13_91121 = f15178(b_91111, Value(0.0), out10_91095, i_91094, off3_91101);
(void)({ const Value t201045 = self; ({ const Value t201046[] = {V5_91098, element(A3_91120, 0.0), element(A3_91120, 2.0), Value(ua_91114), element(B13_91121, 0.0), element(B13_91121, 2.0), Value(ub_91115), element(A3_91120, 1.0), ({ Value t201047 = element(A3_91120, 1.0); add(t201047, get(c2_91097, NM(262), SITE(133301))); }), Value((w_91117 - 0.2)), c2_91097}; invoke(t201045, NM(107), SITE(133302), t201046, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_91103)) {
{
Value sg_91122 = get(i_91094, NM(123), SITE(133303)); Value q2_91123 = ({ const Value t201048 = self; ({ const Value t201049[] = {add(get(i_91094, NM(122), SITE(133304)), Value(25.0)), out10_91095}; invoke(t201048, NM(200), SITE(133305), t201049, uint32_t(2)); }); }); Value g_91124 = ({ const Value t201050[] = {Value((({ Value t201055 = ({ const Value t201051 = get(self, NM(4), SITE(133306)); ({ const Value t201052[] = {add(get(i_91094, NM(122), SITE(133307)), Value(31.0))}; invoke(t201051, NM(42), SITE(133308), t201052, uint32_t(1)); }); }); (num(t201055) - num(({ const Value t201053 = get(self, NM(4), SITE(133309)); ({ const Value t201054[] = {add(get(i_91094, NM(122), SITE(133310)), Value(19.0))}; invoke(t201053, NM(42), SITE(133311), t201054, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t201050, uint32_t(3)); });
(void)({ const Value t201056 = self; ({ const Value t201057[] = {i_91094, Value(function(w15179, "", 2, {i_91094, sg_91122, out10_91095, off3_91101, self}, 2)), Value(25.0), listed({Value((num(get(q2_91123, NM(153), SITE(133312))) * num(g_91124))), Value(((-num(get(q2_91123, NM(167), SITE(133313)))) * num(g_91124)))}), Value(10.0), u_91105}; invoke(t201056, NM(3304), SITE(133314), t201057, uint32_t(6)); }); });
}
}
if (truthy(bodies7_91103)) {
return undefined;
}
if (truthy(lengthOf(V5_91098, SITE(133315)))) {
(void)({ const Value t201061 = ({ const Value t201058 = get(self, NM(344), SITE(133316)); ({ const Value t201059[] = {TX(2512), ({ const Value t201060[] = {V5_91098}; construct(global(NM(544), SITE(133317)), t201060, uint32_t(1)); })}; invoke(t201058, NM(1799), SITE(133318), t201059, uint32_t(2)); }); }); set(i_91094, NM(270), t201061, SITE(133319)); t201061; });
}
if (truthy(get(i_91094, NM(804), SITE(133320)))) {
return undefined;
}
for (Walk t201062(({ const Value t201064 = get(c2_91097, NM(372), SITE(133321)); truthy(t201064) ? t201064 : Value(array()); })); t201062.next();) { const Value t201063 = listOf(t201062.now()); Value m3_91129 = element(t201063, 0.0); Value h4_91130 = element(t201063, 1.0); Value q2_91131 = element(t201063, 2.0); Value s2_91132 = element(t201063, 3.0); Value q0_91133 = element(t201063, 4.0);
{
bool face5_91134 = (less(get(i_91094, NM(123), SITE(133322)), Value(0.0), 0) ? less(s2_91132, Value(0.0), 1) : less(s2_91132, Value(0.0), 0)); Value X_91135 = ({ Value t201065 = add(get(i_91094, NM(122), SITE(133323)), Value(25.0)); add(t201065, (less(get(i_91094, NM(123), SITE(133324)), Value(0.0), 0) ? m3_91129 : Value((-num(m3_91129))))); });
if (((!face5_91134 || less(X_91135, get(i_91094, NM(122), SITE(133325)), 0)) || less(X_91135, add(get(i_91094, NM(122), SITE(133326)), Value(50.0)), 1))) {
continue;
}
Value p_91136 = ({ const Value t201066 = self; ({ const Value t201067[] = {X_91135, out10_91095}; invoke(t201066, NM(200), SITE(133327), t201067, uint32_t(2)); }); }); Value o_91137 = f15176(p_91136, i_91094, off3_91101); Value o2_91138 = add(o_91137, Value((num(get(i_91094, NM(123), SITE(133328))) * 10.0))); Value eave_91142 = (less(h4_91130, Value(4.0), 1) ? Value((num(h4_91130) - 0.35)) : h4_91130);
if (less(h4_91130, Value(4.0), 1)) {
{
(void)f15182(Value((-0.5)), Value(2.9), f15181(({ const Value t201068 = q0_91133; truthy(t201068) ? t201068 : q2_91131; }), 0.82), i_91094, L3_91106, o2_91138, o_91137, kw_91102, p_91136, out10_91095);
(void)f15182(Value(2.9), eave_91142, f15181(q2_91131, 0.82), i_91094, L3_91106, o2_91138, o_91137, kw_91102, p_91136, out10_91095);
(void)f15182(eave_91142, h4_91130, f15181(q2_91131, 0.5), i_91094, L3_91106, o2_91138, o_91137, kw_91102, p_91136, out10_91095);
}
} else {
(void)f15182(Value((-0.5)), h4_91130, f15181(q2_91131, 0.82), i_91094, L3_91106, o2_91138, o_91137, kw_91102, p_91136, out10_91095);
}
if (less(h4_91130, Value(5.0), 1)) {
{
Value P16_91150 = ({ const Value t201069 = self; ({ const Value t201070[] = {Value((num(X_91135) - 0.05)), out10_91095}; invoke(t201069, NM(200), SITE(133329), t201070, uint32_t(2)); }); }); Value O2_91151 = f15176(P16_91150, i_91094, off3_91101); Value W22_91152 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_91157 = 1.0;
for (; less(Value(((f3_91157 * 3.0) + 2.4)), h4_91130, 0); (f3_91157 = (f3_91157 + 1.0))) {
for (Walk t201072(listed({Value(2.2), Value(6.2)})); t201072.next();) { Value v_91158 = t201072.now();
if (less(({ const Value t201073[] = {Value(double(i32(num(X_91135)) | i32(0.0))), Value(f3_91157), v_91158}; call(G.hash_260, undefined, t201073, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_91094, NM(123), SITE(133330)), Value(0.0), 0)) { (void)({ const Value t201074 = L3_91106; ({ const Value t201075[] = {({ Value t201076 = add(v_91158, Value(1.3)); f15183(t201076, ((f3_91157 * 3.0) + 0.6), P16_91150, O2_91151, i_91094, out10_91095); }), f15183(v_91158, ((f3_91157 * 3.0) + 0.6), P16_91150, O2_91151, i_91094, out10_91095), f15183(v_91158, ((f3_91157 * 3.0) + 2.0), P16_91150, O2_91151, i_91094, out10_91095), ({ Value t201077 = add(v_91158, Value(1.3)); f15183(t201077, ((f3_91157 * 3.0) + 2.0), P16_91150, O2_91151, i_91094, out10_91095); }), W22_91152, kw_91102}; invoke(t201074, NM(1665), SITE(133331), t201075, uint32_t(6)); }); });
 } else { (void)({ const Value t201078 = L3_91106; ({ const Value t201079[] = {f15183(v_91158, ((f3_91157 * 3.0) + 0.6), P16_91150, O2_91151, i_91094, out10_91095), ({ Value t201080 = add(v_91158, Value(1.3)); f15183(t201080, ((f3_91157 * 3.0) + 0.6), P16_91150, O2_91151, i_91094, out10_91095); }), ({ Value t201081 = add(v_91158, Value(1.3)); f15183(t201081, ((f3_91157 * 3.0) + 2.0), P16_91150, O2_91151, i_91094, out10_91095); }), f15183(v_91158, ((f3_91157 * 3.0) + 2.0), P16_91150, O2_91151, i_91094, out10_91095), W22_91152, kw_91102}; invoke(t201078, NM(1665), SITE(133332), t201079, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_91106, NM(153), SITE(133333)))) {
(void)({ const Value t201085 = ({ const Value t201082 = get(self, NM(344), SITE(133334)); ({ const Value t201083[] = {TX(1864), ({ const Value t201084 = L3_91106; invoke(t201084, NM(591), SITE(133335), nullptr, uint32_t(0)); })}; invoke(t201082, NM(1799), SITE(133336), t201083, uint32_t(2)); }); }); set(i_91094, NM(288), t201085, SITE(133337)); t201085; });
}
return undefined;
}
// making 118047
static Sleeper g15201(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_91231 = c[0]; 
Box* kind3_91242 = box();
Value c2_91232 = get(self, NM(167), SITE(133617)); const Value t201358 = q2_91231; needObject(t201358); Value a2_91233 = get(t201358, NM(134), SITE(133618)); Value W9_91234 = get(t201358, NM(927), SITE(133619)); Value H6_91235 = get(t201358, NM(227), SITE(133620)); Value F7_91236 = get(t201358, NM(317), SITE(133621)); Value B13_91237 = (truthy(({ const Value t201361 = get(self, NM(127), SITE(133627)); !truthy(t201361) ? t201361 : Value((std::fabs(({ Value t201360 = get(get(q2_91231, NM(159), SITE(133628)), NM(78), SITE(133629)); (num(t201360) - num(get(get(self, NM(127), SITE(133630)), NM(54), SITE(133631)))); })) < 6000.0)); })) ? get(self, NM(127), SITE(133622)) : ({ const Value t201359 = made(SHAPE(2111), {a2_91233, Value(0.0), get(get(q2_91231, NM(159), SITE(133623)), NM(78), SITE(133624)), construct(global(NM(428), SITE(133625)), nullptr, uint32_t(0))}); set(self, NM(127), t201359, SITE(133626)); t201359; }));
(void)({ const Value t201362 = B13_91237; const Value t201364 = get(t201362, NM(1229), SITE(133632)); const Value t201365 = add(t201364, ({ const Value t201366[] = {Value((num(a2_91233) - num(get(B13_91237, NM(134), SITE(133633)))))}; call(G.wrap_4009, undefined, t201366, uint32_t(1)); })); set(t201362, NM(1229), t201365, SITE(133634)); t201365; });
(void)({ const Value t201367 = a2_91233; set(B13_91237, NM(134), t201367, SITE(133635)); t201367; });
(void)({ const Value t201368 = get(get(q2_91231, NM(159), SITE(133636)), NM(78), SITE(133637)); set(B13_91237, NM(54), t201368, SITE(133638)); t201368; });
Value stay_91238 = made(SHAPE(2112), {get(B13_91237, NM(78), SITE(133639)), get(B13_91237, NM(1229), SITE(133640)), get(get(q2_91231, NM(159), SITE(133641)), NM(78), SITE(133642)), get(B13_91237, NM(778), SITE(133643)), ({ const Value t201369 = get(get(q2_91231, NM(159), SITE(133644)), NM(161), SITE(133645)); truthy(t201369) ? t201369 : Value(0.0); }), Value(array())}); double low9_91239 = (({ double t201370 = (num(H6_91235) - (G.DOWN_4007 * num(F7_91236))); (t201370 + ((num(F7_91236) / 30.0) * 4.6)); }) / num(H6_91235));
if ((!equal(get(self, NM(927), SITE(133646)), W9_91234) || !equal(get(self, NM(227), SITE(133647)), H6_91235))) {
{
(void)({ const Value t201371 = W9_91234; set(self, NM(927), t201371, SITE(133648)); t201371; });
(void)({ const Value t201372 = H6_91235; set(self, NM(227), t201372, SITE(133649)); t201372; });
(void)({ const Value t201373 = W9_91234; set(get(c2_91232, NM(1537), SITE(133650)), NM(29), t201373, SITE(133651)); t201373; });
(void)({ const Value t201374 = H6_91235; set(get(c2_91232, NM(1537), SITE(133652)), NM(42), t201374, SITE(133653)); t201374; });
}
}
Box* r_91240 = box(undefined);
Value one9_91241 = Value(function(w15202, "one9", 1, {Value(reinterpret_cast<uint64_t>(kind3_91242), 0), stay_91238, c2_91232, W9_91234, H6_91235, q2_91231, F7_91236, a2_91233, Value(low9_91239), Value(reinterpret_cast<uint64_t>(r_91240), 0), self}, 2)); kind3_91242->v = get(({ const Value t201375[] = {get(self, NM(4), SITE(133654))}; call(G.heavenOf_1713, undefined, t201375, uint32_t(1)); }), NM(1192), SITE(133655));
Value d0_91243 = Value(0.0);
{ double i_91254 = 0.0;
for (; (i_91254 < 40.0); (i_91254 = (i_91254 + 1.0))) {
{
(void)({ const Value t201377[] = {Value(true)}; call(one9_91241, undefined, t201377, uint32_t(1)); });
if (((i_91254 > 1.0) && !truthy(get(({ const Value t201378[] = {get(self, NM(4), SITE(133656))}; call(G.heavenOf_1713, undefined, t201378, uint32_t(1)); }), NM(1070), SITE(133657))))) {
break;
}
(void)({ Value t201379 = d0_91243; if (!truthy(t201379)) { t201379 = ({ const Value t201381 = get(({ const Value t201380[] = {get(self, NM(4), SITE(133658))}; call(G.heavenOf_1713, undefined, t201380, uint32_t(1)); }), NM(2953), SITE(133659)); truthy(t201381) ? t201381 : Value(1.0); }); d0_91243 = t201379; } t201379; });
(void)(co_await Rest{Value(({ double t201385 = (0.05 + (0.15 * (1.0 - ({ Value t201383 = get(({ const Value t201382[] = {get(self, NM(4), SITE(133660))}; call(G.heavenOf_1713, undefined, t201382, uint32_t(1)); }), NM(2953), SITE(133661)); (num(t201383) / num(d0_91243)); })))); (t201385 + ({ double t201384 = (0.3 * i_91254); (t201384 / (i_91254 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(133662)), NM(79), SITE(133663)), NM(999), SITE(133664)))) {
{
(void)(co_await Each{({ const Value t201387 = ({ const Value t201386[] = {get(self, NM(4), SITE(133665))}; call(G.heavenOf_1713, undefined, t201386, uint32_t(1)); }); invoke(t201387, NM(3309), SITE(133666), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one9_91241, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t201390 = ({ const bool t201388 = !truthy(get(self, NM(1388), SITE(133667))); t201388 ? Value(t201388) : get(q2_91231, NM(1316), SITE(133668)); }); truthy(t201390) ? t201390 : Value((std::fabs(({ Value t201389 = get(get(q2_91231, NM(159), SITE(133669)), NM(78), SITE(133670)); (num(t201389) - num(get(get(self, NM(1388), SITE(133671)), NM(78), SITE(133672)))); })) > 5200.0)); }))) {
(void)({ const Value t201391 = made(SHAPE(2113), {get(get(q2_91231, NM(159), SITE(133673)), NM(78), SITE(133674)), a2_91233}); set(self, NM(1388), t201391, SITE(133675)); t201391; });
}
double off3_91244 = ((-num(({ const Value t201392[] = {Value((num(a2_91233) - num(get(get(self, NM(1388), SITE(133676)), NM(134), SITE(133677)))))}; call(G.wrap_4009, undefined, t201392, uint32_t(1)); }))) * num(F7_91236));
double top3_91245 = Jmax(0.0, std::floor(({ Value t201393 = get(r_91240->v, NM(779), SITE(133678)); (num(t201393) - (0.62 * num(F7_91236))); }))); double HH2_91246 = (num(H6_91235) - top3_91245); Value far7_91247 = ({ const Value t201395 = self; Value t201394 = get(t201395, NM(368), SITE(133679)); if (!truthy(t201394)) { t201394 = ({ const Value t201398 = ({ const Value t201396 = global(NM(5), SITE(133681)); ({ const Value t201397[] = {TX(19)}; invoke(t201396, NM(41), SITE(133682), t201397, uint32_t(1)); }); }); ({ const Value t201399[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t201398, NM(43), SITE(133683), t201399, uint32_t(2)); }); }); set(t201395, NM(368), t201394, SITE(133680)); } t201394; });
if ((!equal(get(get(far7_91247, NM(1537), SITE(133684)), NM(29), SITE(133685)), W9_91234) || !equal(get(get(far7_91247, NM(1537), SITE(133686)), NM(42), SITE(133687)), Value(HH2_91246)))) {
{
(void)({ const Value t201400 = W9_91234; set(get(far7_91247, NM(1537), SITE(133688)), NM(29), t201400, SITE(133689)); t201400; });
(void)({ const double t201401 = HH2_91246; set(get(far7_91247, NM(1537), SITE(133690)), NM(42), Value(t201401), SITE(133691)); t201401; });
}
} else {
{
(void)({ const Value t201402 = far7_91247; ({ const Value t201403[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201402, NM(572), SITE(133692), t201403, uint32_t(6)); }); });
(void)({ const Value t201404 = far7_91247; ({ const Value t201405[] = {Value(0.0), Value(0.0), W9_91234, Value(HH2_91246)}; invoke(t201404, NM(1837), SITE(133693), t201405, uint32_t(4)); }); });
}
}
(void)({ Value t201407 = made(SHAPE(1991), {Value(0.0), Value((-top3_91245)), W9_91234, H6_91235}); Value t201408 = get(self, NM(4), SITE(133694)); f2083(far7_91247, t201407, t201408, ({ Obj* t201406 = object(15); copyInto(t201406, get(q2_91231, NM(159), SITE(133695))); t201406->put(NM(161), get(self, NM(2079), SITE(133696))); t201406->put(NM(78), get(get(self, NM(1388), SITE(133697)), NM(78), SITE(133698))); t201406->put(NM(1379), null); t201406->put(NM(54), Value(0.5)); t201406->put(NM(182), Value((num(F7_91236) / 30.0))); t201406->put(NM(1380), Value(1.0)); t201406->put(NM(224), Value(0.0)); t201406->put(NM(130), Value(0.0)); t201406->put(NM(710), Value(0.0)); t201406->put(NM(353), a2_91233); t201406->put(NM(327), TX(1865)); t201406->put(NM(15), Value(true)); t201406->put(NM(899), Value(off3_91244)); t201406->put(NM(484), Value(low9_91239)); Value{t201406}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_91248 = Value(function(w15203, "sheet10", 2, {self}, 2));
Value all6_91249 = ({ const Value t201410 = self; Value t201409 = get(t201410, NM(1829), SITE(133699)); if (!truthy(t201409)) { t201409 = construct(global(NM(488), SITE(133701)), nullptr, uint32_t(0)); set(t201410, NM(1829), t201409, SITE(133700)); } t201409; }); Value clouds2_91250 = Value(array()); Value old3_91251 = ({ const Value t201412 = self; Value t201411 = get(t201412, NM(96), SITE(133702)); if (!truthy(t201411)) { t201411 = Value(array()); set(t201412, NM(96), t201411, SITE(133703)); } t201411; });
{ Value i_91260 = lengthOf(old3_91251, SITE(133704));
for (; truthy(({ const double t201414 = num(i_91260); i_91260 = Value((t201414 - 1.0)); t201414; })); ) {
if (!truthy(({ Value t201416; t201416 = ({ const Value t201417 = get(q2_91231, NM(677), SITE(133705)); if (t201417.none()) goto L201415; ({ const Value t201418[] = {get(element(old3_91251, i_91260), NM(50), SITE(133706))}; invoke(t201417, NM(311), SITE(133707), t201418, uint32_t(1)); }); }); L201415: t201416; }))) {
{
(void)({ const Value t201419 = get(self, NM(344), SITE(133708)); ({ const Value t201420[] = {element(old3_91251, i_91260)}; invoke(t201419, NM(1073), SITE(133709), t201420, uint32_t(1)); }); });
(void)({ const Value t201421 = old3_91251; ({ const Value t201422[] = {i_91260, Value(1.0)}; invoke(t201421, NM(349), SITE(133710), t201422, uint32_t(2)); }); });
}
}
} }
for (Walk t201423(get(stay_91238, NM(75), SITE(133711))); t201423.next();) { Value e_91261 = t201423.now();
{
Value p_91262 = get(e_91261, NM(730), SITE(133712));
if (!truthy(get(p_91262, NM(834), SITE(133713)))) {
continue;
}
if ((({ Value t201424 = get(p_91262, NM(2164), SITE(133714)); !equal(t201424, get(p_91262, NM(54), SITE(133715))); }) || !truthy(get(p_91262, NM(1361), SITE(133716))))) {
{
Value t_91263 = ({ const Value t201425 = get(self, NM(344), SITE(133717)); ({ const Value t201426[] = {get(p_91262, NM(786), SITE(133718)), get(p_91262, NM(1193), SITE(133719)), Value(false)}; invoke(t201425, NM(1361), SITE(133720), t201426, uint32_t(3)); }); });
(void)({ const Value t201427 = get(self, NM(344), SITE(133721)); ({ const Value t201428[] = {t_91263, get(p_91262, NM(834), SITE(133722)), Value(0.0), Value(0.0), Value(false)}; invoke(t201427, NM(188), SITE(133723), t201428, uint32_t(5)); }); });
if (truthy(get(p_91262, NM(1361), SITE(133724)))) {
(void)({ const Value t201429 = old3_91251; ({ const Value t201430[] = {get(p_91262, NM(1361), SITE(133725))}; invoke(t201429, NM(2), SITE(133726), t201430, uint32_t(1)); }); });
}
(void)({ const Value t201431 = t_91263; set(p_91262, NM(1361), t201431, SITE(133727)); t201431; });
(void)({ const Value t201432 = get(p_91262, NM(54), SITE(133728)); set(p_91262, NM(2164), t201432, SITE(133729)); t201432; });
(void)({ const Value t201433 = all6_91249; ({ const Value t201434[] = {p_91262}; invoke(t201433, NM(246), SITE(133730), t201434, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_91250, SITE(133731))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t201435 = clouds2_91250; ({ const Value t201436[] = {made(SHAPE(2114), {get(e_91261, NM(50), SITE(133732)), get(get(p_91262, NM(1361), SITE(133733)), NM(50), SITE(133734)), get(e_91261, NM(1241), SITE(133735)), get(e_91261, NM(146), SITE(133736)), get(e_91261, NM(1236), SITE(133737)), get(e_91261, NM(4), SITE(133738)), get(e_91261, NM(209), SITE(133739)), get(e_91261, NM(306), SITE(133740)), get(e_91261, NM(259), SITE(133741)), get(e_91261, NM(195), SITE(133742)), get(e_91261, NM(1214), SITE(133743))})}; invoke(t201435, NM(2), SITE(133744), t201436, uint32_t(1)); }); });
}
}
for (Walk t201437(all6_91249); t201437.next();) { Value p_91264 = t201437.now();
if (!truthy(get(p_91264, NM(834), SITE(133745)))) {
{
if (truthy(get(p_91264, NM(1361), SITE(133746)))) {
(void)({ const Value t201438 = old3_91251; ({ const Value t201439[] = {get(p_91264, NM(1361), SITE(133747))}; invoke(t201438, NM(2), SITE(133748), t201439, uint32_t(1)); }); });
}
(void)({ const Value t201440 = null; set(p_91264, NM(1361), t201440, SITE(133749)); t201440; });
(void)({ const Value t201441 = all6_91249; ({ const Value t201442[] = {p_91264}; invoke(t201441, NM(533), SITE(133750), t201442, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2115), {({ const Value t201443[] = {get(self, NM(87), SITE(133751)), get(c2_91232, NM(1537), SITE(133752))}; call(sheet10_91248, undefined, t201443, uint32_t(2)); }), a2_91233, get(r_91240->v, NM(779), SITE(133753)), W9_91234, H6_91235, F7_91236, ({ const Value t201444[] = {({ const Value t201446 = self; Value t201445 = get(t201446, NM(3311), SITE(133754)); if (!truthy(t201445)) { t201445 = Value(array()); set(t201446, NM(3311), t201445, SITE(133755)); } t201445; }), get(far7_91247, NM(1537), SITE(133756))}; call(sheet10_91248, undefined, t201444, uint32_t(2)); }), Value(top3_91245), Value(HH2_91246), clouds2_91250, get(get(q2_91231, NM(159), SITE(133757)), NM(78), SITE(133758)), ({ const Value t201448 = get(({ const Value t201447[] = {get(self, NM(4), SITE(133759))}; call(G.heavenOf_1713, undefined, t201447, uint32_t(1)); }), NM(1295), SITE(133760)); truthy(t201448) ? t201448 : listed({Value(0.0), Value(0.0)}); })});
}
Value w15201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g15201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 118507
Value w15250(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_91455 = c.fn->held_()[0];  Value n3_91465 = c[0]; Value i_91466 = c[1]; 
return ({ const Value t202061[] = {n3_91465, element(get(B13_91455, NM(308), SITE(134336)), i_91466), Value(0.55)}; call(G.mix10_4024, undefined, t202061, uint32_t(3)); });
}
// stand6 119755
Value w15273(const Call& c) { (void)c;     Value h4_91545 = c[0]; Value low9_91546 = c[1]; 
Value y02_91547 = element(get(h4_91545, NM(436), SITE(134413)), 0.0); Value F7_91548 = ({ Value t202205 = get(h4_91545, NM(436), SITE(134414)); element(t202205, ({ double t202204 = (num(lengthOf(get(h4_91545, NM(436), SITE(134415)), SITE(134416))) - 1.0); Jmin(t202204, Jmax(0.0, Jround((num(get(h4_91545, NM(215), SITE(134417))) * 20.0)))); })); });
Value b_91550 = get(h4_91545, NM(657), SITE(134418)); Value a2_91551 = Value(0.3);
{ double i_91556 = 0.0;
for (; (i_91556 < 9.0); (i_91556 = (i_91556 + 1.0))) {
{
(void)(a2_91551 = ({ double t202209 = ({ double t202207 = Jmin(Jmax(0.15, f15274(0.37, b_91550, h4_91545, y02_91547)), 0.34); double t202208 = f15274(0.13, b_91550, h4_91545, y02_91547); Jmax(Jmax(t202207, t202208), ((0.15 * num(low9_91546)) + 0.02)); }); add(Value(t202209), get(h4_91545, NM(668), SITE(134419))); }));
(void)(b_91550 = Value(({ Value t202211 = get(h4_91545, NM(657), SITE(134420)); Jmin(num(t202211), (({ double t202210 = ((num(add(a2_91551, y02_91547)) - num(F7_91548)) / num(low9_91546)); (t202210 - num(get(h4_91545, NM(215), SITE(134421)))); }) - 0.05)); })));
}
} }
return listed({({ Value t202212 = get(h4_91545, NM(146), SITE(134422)); add(t202212, b_91550); }), add(y02_91547, a2_91551)});
}
// back 120206
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91710 = c[0]; 
(void)({ const Value t202558[] = {P16_91710, TX(9049)}; call(G.line5_4067, undefined, t202558, uint32_t(2)); });
(void)({ const Value t202559 = P16_91710; ({ const Value t202560[] = {({ const Value t202561[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4046, undefined, t202561, uint32_t(5)); }), TX(373), Value(0.8)}; invoke(t202559, NM(208), SITE(134523), t202560, uint32_t(3)); }); });
(void)({ const Value t202562 = P16_91710; ({ const Value t202563[] = {({ const Value t202564[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx2_4044, undefined, t202564, uint32_t(5)); }), TX(380), Value(0.8)}; invoke(t202562, NM(208), SITE(134524), t202563, uint32_t(3)); }); });
(void)({ const Value t202565 = P16_91710; ({ const Value t202566[] = {({ const Value t202567[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx2_4044, undefined, t202567, uint32_t(4)); }), TX(2598), Value(0.85)}; invoke(t202565, NM(208), SITE(134525), t202566, uint32_t(3)); }); });
(void)({ const Value t202568[] = {P16_91710, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(9050), Value(true), Value(2.2)}; call(G.lam_7275, undefined, t202568, uint32_t(5)); });
(void)({ const Value t202569 = P16_91710; ({ const Value t202570[] = {TX(379), ({ const Value t202571[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx2_4044, undefined, t202571, uint32_t(5)); })}; invoke(t202569, NM(292), SITE(134526), t202570, uint32_t(2)); }); });
(void)({ const Value t202572 = P16_91710; ({ const Value t202573[] = {({ const Value t202574[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx2_4044, undefined, t202574, uint32_t(5)); }), TX(9022)}; invoke(t202572, NM(135), SITE(134527), t202573, uint32_t(2)); }); });
return undefined;
}
// beam 120327
Value w15327(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91728 = c[0]; Value x_91729 = c[1]; Value y02_91730 = c[2]; Value y12_91731 = c[3]; Value l_91732 = c[4]; Value t202681 = c[5]; if (t202681.undef()) t202681 = l_91732; Value r_91733 = t202681; 
(void)({ const Value t202682 = P16_91728; ({ const Value t202683[] = {({ const Value t202684[] = {Value((-num(x_91729))), Value((num(y02_91730) - 3.0)), x_91729, add(y02_91730, Value(1.0)), Value(1.0)}; call(G.bx2_4044, undefined, t202684, uint32_t(5)); }), TX(2598)}; invoke(t202682, NM(208), SITE(134558), t202683, uint32_t(2)); }); });
for (Walk t202685(listed({listed({Value((-1.0)), l_91732}), listed({Value(1.0), r_91733})})); t202685.next();) { const Value t202686 = listOf(t202685.now()); Value k_91734 = element(t202686, 0.0); Value col_91735 = element(t202686, 1.0);
{
Value d_91736 = (less(k_91734, Value(0.0), 0) ? ({ const Value t202687[] = {Value((-num(x_91729))), y02_91730, Value((-6.0)), y12_91731, Value(3.0)}; call(G.bx2_4044, undefined, t202687, uint32_t(5)); }) : ({ const Value t202688[] = {Value(6.0), y02_91730, x_91729, y12_91731, Value(3.0)}; call(G.bx2_4044, undefined, t202688, uint32_t(5)); }));
(void)({ const Value t202689 = P16_91728; ({ const Value t202690[] = {d_91736, col_91735}; invoke(t202689, NM(208), SITE(134559), t202690, uint32_t(2)); }); });
(void)({ const Value t202691 = P16_91728; ({ const Value t202692[] = {d_91736, y02_91730, y12_91731, listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t202691, NM(271), SITE(134560), t202692, uint32_t(4)); }); });
(void)({ const Value t202693 = P16_91728; ({ const Value t202694[] = {d_91736, Value(0.4), TX(260), Value(0.7)}; invoke(t202693, NM(210), SITE(134561), t202694, uint32_t(4)); }); });
}
}
(void)({ const Value t202695 = P16_91728; ({ const Value t202696[] = {({ const Value t202697[] = {Value((-6.0)), y02_91730, Value(6.0), Value((num(y12_91731) - 1.0)), Value(1.0)}; call(G.bx2_4044, undefined, t202697, uint32_t(5)); }), TX(2636), Value(0.8)}; invoke(t202695, NM(208), SITE(134562), t202696, uint32_t(3)); }); });
return undefined;
}
// back 121570
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91955 = c[0]; 
(void)({ const Value t204096 = P16_91955; ({ const Value t204097[] = {({ const Value t204098[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx2_4044, undefined, t204098, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204096, NM(208), SITE(134968), t204097, uint32_t(2)); }); });
(void)({ const Value t204099 = P16_91955; ({ const Value t204100[] = {({ const Value t204101[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx2_4044, undefined, t204101, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t204099, NM(208), SITE(134969), t204100, uint32_t(3)); }); });
(void)({ const Value t204102[] = {P16_91955, ({ const Value t204103[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx2_4044, undefined, t204103, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_4087, undefined, t204102, uint32_t(5)); });
(void)({ const Value t204104 = P16_91955; ({ const Value t204105[] = {({ const Value t204106[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx2_4044, undefined, t204106, uint32_t(5)); }), Value(0.8), TX(2593), Value(0.6)}; invoke(t204104, NM(210), SITE(134970), t204105, uint32_t(4)); }); });
(void)({ const Value t204107[] = {P16_91955, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_4107, undefined, t204107, uint32_t(6)); });
(void)({ const Value t204108 = P16_91955; ({ const Value t204109[] = {({ const Value t204110[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx2_4044, undefined, t204110, uint32_t(5)); }), TX(2598)}; invoke(t204108, NM(208), SITE(134971), t204109, uint32_t(2)); }); });
(void)({ const Value t204111[] = {P16_91955, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(9153), Value(false), Value(1.0), TX(2598)}; call(G.lam_7275, undefined, t204111, uint32_t(6)); });
(void)({ const Value t204112 = P16_91955; ({ const Value t204113[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t204112, NM(635), SITE(134972), t204113, uint32_t(4)); }); });
(void)({ const Value t204114 = P16_91955; ({ const Value t204115[] = {({ const Value t204116[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx2_4044, undefined, t204116, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t204114, NM(208), SITE(134973), t204115, uint32_t(2)); }); });
(void)({ const Value t204117[] = {P16_91955, Value(38.0), Value(58.0), TX(2598), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_7278, undefined, t204117, uint32_t(7)); });
(void)({ const Value t204118 = P16_91955; ({ const Value t204119[] = {({ const Value t204120[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx2_4044, undefined, t204120, uint32_t(5)); }), TX(46)}; invoke(t204118, NM(135), SITE(134974), t204119, uint32_t(2)); }); });
(void)({ const Value t204121 = P16_91955; ({ const Value t204122[] = {TX(379), ({ const Value t204123[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx2_4044, undefined, t204123, uint32_t(5)); })}; invoke(t204121, NM(292), SITE(134975), t204122, uint32_t(2)); }); });
(void)({ const Value t204124[] = {P16_91955, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_4059, undefined, t204124, uint32_t(4)); });
return undefined;
}
// vannose 123004
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92213 = c[0]; 
(void)({ const Value t205465 = P16_92213; ({ const Value t205466[] = {({ const Value t205467[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx2_4044, undefined, t205467, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t205465, NM(208), SITE(135376), t205466, uint32_t(3)); }); });
(void)({ const Value t205468[] = {P16_92213, ({ const Value t205469[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_4046, undefined, t205469, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_4087, undefined, t205468, uint32_t(5)); });
(void)({ const Value t205470 = P16_92213; ({ const Value t205471[] = {TX(9228), Value(2.6), TX(260), Value(1.0)}; invoke(t205470, NM(574), SITE(135377), t205471, uint32_t(4)); }); });
Value d_92214 = ({ const Value t205472[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t205472, uint32_t(7)); });
(void)({ const Value t205473 = P16_92213; ({ const Value t205474[] = {d_92214, Value(0.7), TX(2593), Value(0.7)}; invoke(t205473, NM(210), SITE(135378), t205474, uint32_t(4)); }); });
(void)({ const Value t205475 = P16_92213; ({ const Value t205476[] = {d_92214, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(260), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t205475, NM(271), SITE(135379), t205476, uint32_t(4)); }); });
(void)({ const Value t205477 = P16_92213; ({ const Value t205478[] = {({ const Value t205479[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx2_4044, undefined, t205479, uint32_t(5)); }), TX(2598)}; invoke(t205477, NM(135), SITE(135380), t205478, uint32_t(2)); }); });
(void)({ const Value t205480 = P16_92213; ({ const Value t205481[] = {({ const Value t205482[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx2_4044, undefined, t205482, uint32_t(5)); }), TX(1698)}; invoke(t205480, NM(135), SITE(135381), t205481, uint32_t(2)); }); });
(void)({ const Value t205483 = P16_92213; ({ const Value t205484[] = {({ const Value t205485[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx2_4044, undefined, t205485, uint32_t(5)); }), TX(1698)}; invoke(t205483, NM(135), SITE(135382), t205484, uint32_t(2)); }); });
(void)({ const Value t205486[] = {P16_92213}; call(G.drawbar_4140, undefined, t205486, uint32_t(1)); });
return undefined;
}
// first 123208
Value w15543(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92249 = c[0]; 
for (Walk t205713(listed({Value(0.0)})); t205713.next();) { Value x_92250 = t205713.now();
{
Value d_92251 = ({ const Value t205714[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_4046, undefined, t205714, uint32_t(5)); });
(void)({ const Value t205715 = P16_92249; ({ const Value t205716[] = {d_92251, TX(307)}; invoke(t205715, NM(208), SITE(135454), t205716, uint32_t(2)); }); });
(void)({ const Value t205717 = P16_92249; ({ const Value t205718[] = {d_92251, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t205717, NM(271), SITE(135455), t205718, uint32_t(4)); }); });
(void)({ const Value t205719 = P16_92249; ({ const Value t205720[] = {d_92251, Value(0.5), TX(2593), Value(0.6)}; invoke(t205719, NM(210), SITE(135456), t205720, uint32_t(4)); }); });
}
}
return undefined;
}
// back 124284
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92476 = c[0]; 
(void)({ const Value t207054[] = {P16_92476, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_4168, undefined, t207054, uint32_t(5)); });
Value d_92477 = ({ const Value t207055[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx2_4044, undefined, t207055, uint32_t(5)); });
(void)({ const Value t207056 = P16_92476; ({ const Value t207057[] = {d_92477, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t207056, NM(208), SITE(135957), t207057, uint32_t(2)); }); });
(void)({ const Value t207058 = P16_92476; ({ const Value t207059[] = {d_92477, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t207058, NM(271), SITE(135958), t207059, uint32_t(4)); }); });
(void)({ const Value t207060 = P16_92476; ({ const Value t207061[] = {d_92477, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t207060, NM(210), SITE(135959), t207061, uint32_t(4)); }); });
(void)({ const Value t207062 = P16_92476; ({ const Value t207063[] = {({ const Value t207064[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx2_4044, undefined, t207064, uint32_t(5)); }), Value(0.6), TX(260), Value(0.5)}; invoke(t207062, NM(210), SITE(135960), t207063, uint32_t(4)); }); });
(void)({ const Value t207065[] = {P16_92476, ({ const Value t207066[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov2_4045, undefined, t207066, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one6_4087, undefined, t207065, uint32_t(5)); });
(void)({ const Value t207067 = P16_92476; ({ const Value t207068[] = {({ const Value t207069[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov2_4045, undefined, t207069, uint32_t(3)); }), Value(3.0), TX(2619), Value(1.0)}; invoke(t207067, NM(210), SITE(135961), t207068, uint32_t(4)); }); });
(void)({ const Value t207070 = P16_92476; ({ const Value t207071[] = {TX(9332), Value(2.0), TX(2619), Value(1.0)}; invoke(t207070, NM(210), SITE(135962), t207071, uint32_t(4)); }); });
(void)({ const Value t207072 = P16_92476; ({ const Value t207073[] = {({ const Value t207074[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov2_4045, undefined, t207074, uint32_t(3)); }), TX(2619)}; invoke(t207072, NM(135), SITE(135963), t207073, uint32_t(2)); }); });
(void)({ const Value t207075 = P16_92476; ({ const Value t207076[] = {({ const Value t207077[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov2_4045, undefined, t207077, uint32_t(3)); }), TX(2619)}; invoke(t207075, NM(135), SITE(135964), t207076, uint32_t(2)); }); });
(void)({ const Value t207078[] = {P16_92476, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_4088, undefined, t207078, uint32_t(6)); });
(void)({ const Value t207079[] = {P16_92476, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(9333), Value(false), Value(2.0)}; call(G.lam_7275, undefined, t207079, uint32_t(5)); });
(void)({ const Value t207080[] = {P16_92476, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents2_4107, undefined, t207080, uint32_t(6)); });
(void)({ const Value t207081 = P16_92476; ({ const Value t207082[] = {({ const Value t207083[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx2_4044, undefined, t207083, uint32_t(5)); }), TX(2620), Value(0.7)}; invoke(t207081, NM(208), SITE(135965), t207082, uint32_t(3)); }); });
(void)({ const Value t207084 = P16_92476; ({ const Value t207085[] = {({ const Value t207086[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx2_4044, undefined, t207086, uint32_t(5)); }), Value(0.7), TX(260), Value(0.7)}; invoke(t207084, NM(210), SITE(135966), t207085, uint32_t(4)); }); });
return undefined;
}
// lid 124387
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92493 = c[0]; 
(void)f4962(P16_92493);
(void)({ const Value t207186 = P16_92493; ({ const Value t207187[] = {({ const Value t207188[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx2_4044, undefined, t207188, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t207186, NM(208), SITE(135998), t207187, uint32_t(3)); }); });
return undefined;
}
// rear 128682
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93562 = c[0]; 
(void)({ const Value t215610 = P16_93562; ({ const Value t215611[] = {TX(10915), Value(0.9), TX(380), Value(1.0)}; invoke(t215610, NM(574), SITE(138843), t215611, uint32_t(4)); }); });
(void)({ const Value t215612 = P16_93562; ({ const Value t215613[] = {({ const Value t215614[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov3_4204, undefined, t215614, uint32_t(4)); }), TX(2619)}; invoke(t215612, NM(135), SITE(138844), t215613, uint32_t(2)); }); });
(void)({ const Value t215615 = P16_93562; ({ const Value t215616[] = {({ const Value t215617[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov3_4204, undefined, t215617, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t215615, NM(1871), SITE(138845), t215616, uint32_t(4)); }); });
(void)({ const Value t215618[] = {P16_93562, ({ const Value t215619[] = {TX(10916)}; call(G.run4_4203, undefined, t215619, uint32_t(1)); }), Value(2.5), TX(380)}; call(G.tube6_4226, undefined, t215618, uint32_t(4)); });
(void)({ const Value t215620[] = {P16_93562, TX(10917), Value(3.8), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t215620, uint32_t(5)); });
(void)({ const Value t215621 = P16_93562; ({ const Value t215622[] = {({ const Value t215623[] = {TX(10918)}; call(G.half2_4200, undefined, t215623, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215621, NM(208), SITE(138846), t215622, uint32_t(2)); }); });
(void)({ const Value t215624 = P16_93562; ({ const Value t215625[] = {({ const Value t215626[] = {TX(10919)}; call(G.shut_4202, undefined, t215626, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(380)})})}; invoke(t215624, NM(1871), SITE(138847), t215625, uint32_t(4)); }); });
(void)({ const Value t215627 = P16_93562; ({ const Value t215628[] = {({ const Value t215629[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_4205, undefined, t215629, uint32_t(5)); }), TX(260)}; invoke(t215627, NM(135), SITE(138848), t215628, uint32_t(2)); }); });
(void)({ const Value t215630 = P16_93562; ({ const Value t215631[] = {TX(10920), Value(0.4), TX(380), Value(0.6)}; invoke(t215630, NM(574), SITE(138849), t215631, uint32_t(4)); }); });
(void)({ const Value t215632[] = {P16_93562, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t215632, uint32_t(3)); });
(void)({ const Value t215633[] = {P16_93562, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4218, undefined, t215633, uint32_t(2)); });
(void)({ const Value t215634[] = {P16_93562, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4218, undefined, t215634, uint32_t(2)); });
(void)({ const Value t215635[] = {P16_93562, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t215635, uint32_t(3)); });
(void)({ const Value t215636[] = {P16_93562, ({ const Value t215637[] = {TX(10921)}; call(G.half2_4200, undefined, t215637, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_4219, undefined, t215636, uint32_t(4)); });
(void)({ const Value t215638[] = {P16_93562, Value(143.0)}; call(G.hat3_4221, undefined, t215638, uint32_t(2)); });
(void)({ const Value t215639 = P16_93562; ({ const Value t215640[] = {({ const Value t215641[] = {TX(10922)}; call(G.half2_4200, undefined, t215641, uint32_t(1)); }), TX(10923)}; invoke(t215639, NM(208), SITE(138850), t215640, uint32_t(2)); }); });
(void)({ const Value t215642 = P16_93562; ({ const Value t215643[] = {({ const Value t215644[] = {TX(10922)}; call(G.half2_4200, undefined, t215644, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t215642, NM(271), SITE(138851), t215643, uint32_t(4)); }); });
(void)({ const Value t215645 = P16_93562; ({ const Value t215646[] = {({ const Value t215647[] = {TX(10924)}; call(G.shut_4202, undefined, t215647, uint32_t(1)); }), TX(260)}; invoke(t215645, NM(135), SITE(138852), t215646, uint32_t(2)); }); });
(void)({ const Value t215648 = P16_93562; ({ const Value t215649[] = {({ const Value t215650[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov3_4204, undefined, t215650, uint32_t(3)); }), TX(380)}; invoke(t215648, NM(135), SITE(138853), t215649, uint32_t(2)); }); });
for (Walk t215651(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t215651.next();) { const Value t215652 = listOf(t215651.now()); Value x_93564 = element(t215652, 0.0); Value y_93565 = element(t215652, 1.0);
{
(void)({ const Value t215653 = P16_93562; ({ const Value t215654[] = {({ const Value t215655[] = {x_93564, y_93565, Value(5.0)}; call(G.ov3_4204, undefined, t215655, uint32_t(3)); }), TX(380)}; invoke(t215653, NM(208), SITE(138854), t215654, uint32_t(2)); }); });
(void)({ const Value t215656 = P16_93562; ({ const Value t215657[] = {({ const Value t215658[] = {x_93564, y_93565, Value(5.0)}; call(G.ov3_4204, undefined, t215658, uint32_t(3)); }), Value((num(y_93565) - 5.0)), add(y_93565, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t215656, NM(271), SITE(138855), t215657, uint32_t(4)); }); });
(void)({ const Value t215659 = P16_93562; ({ const Value t215660[] = {({ const Value t215661[] = {x_93564, y_93565, Value(5.0)}; call(G.ov3_4204, undefined, t215661, uint32_t(3)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t215659, NM(210), SITE(138856), t215660, uint32_t(4)); }); });
(void)({ const Value t215662 = P16_93562; ({ const Value t215663[] = {({ const Value t215664[] = {x_93564, Value((num(y_93565) - 0.3)), Value(3.6)}; call(G.ov3_4204, undefined, t215664, uint32_t(3)); }), TX(260)}; invoke(t215662, NM(208), SITE(138857), t215663, uint32_t(2)); }); });
(void)({ const Value t215665 = P16_93562; ({ const Value t215666[] = {({ const Value t215667[] = {x_93564, Value((num(y_93565) - 0.3)), Value(3.6)}; call(G.ov3_4204, undefined, t215667, uint32_t(3)); }), Value(0.4), TX(2619), Value(0.8)}; invoke(t215665, NM(210), SITE(138858), t215666, uint32_t(4)); }); });
}
}
(void)({ const Value t215668[] = {P16_93562, Value(32.2), Value(15.4)}; call(G.tread_4225, undefined, t215668, uint32_t(3)); });
(void)({ const Value t215669 = P16_93562; ({ const Value t215670[] = {TX(10925), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t215669, NM(574), SITE(138859), t215670, uint32_t(4)); }); });
Value g_93563 = ({ const Value t215671[] = {TX(10926)}; call(G.half2_4200, undefined, t215671, uint32_t(1)); });
(void)({ const Value t215672 = P16_93562; ({ const Value t215673[] = {g_93563}; invoke(t215672, NM(208), SITE(138860), t215673, uint32_t(1)); }); });
(void)({ const Value t215674 = P16_93562; ({ const Value t215675[] = {g_93563, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.4), TX(1867), Value(0.15)}), listed({Value(0.8), TX(307), Value(0.12)}), listed({Value(1.0), TX(307), Value(0.8)})})}; invoke(t215674, NM(271), SITE(138861), t215675, uint32_t(4)); }); });
(void)({ const Value t215676 = P16_93562; ({ const Value t215677[] = {g_93563, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.25), TX(1867), Value(0.0)}), listed({Value(0.4), TX(307), Value(0.35)}), listed({Value(0.55), TX(1867), Value(0.0)}), listed({Value(0.75), TX(1867), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.8)})})}; invoke(t215676, NM(1870), SITE(138862), t215677, uint32_t(4)); }); });
(void)({ const Value t215678 = P16_93562; ({ const Value t215679[] = {g_93563, Value(0.45), TX(2593), Value(0.8)}; invoke(t215678, NM(210), SITE(138863), t215679, uint32_t(4)); }); });
(void)({ const Value t215680 = P16_93562; ({ const Value t215681[] = {({ const Value t215682[] = {TX(10927)}; call(G.half2_4200, undefined, t215682, uint32_t(1)); }), TX(380)}; invoke(t215680, NM(208), SITE(138864), t215681, uint32_t(2)); }); });
(void)({ const Value t215683 = P16_93562; ({ const Value t215684[] = {({ const Value t215685[] = {TX(10928)}; call(G.arch2_4201, undefined, t215685, uint32_t(1)); }), Value(0.3), TX(260), Value(0.5)}; invoke(t215683, NM(210), SITE(138865), t215684, uint32_t(4)); }); });
(void)({ const Value t215686 = P16_93562; ({ const Value t215687[] = {({ const Value t215688[] = {TX(10929)}; call(G.shut_4202, undefined, t215688, uint32_t(1)); }), TX(380)}; invoke(t215686, NM(135), SITE(138866), t215687, uint32_t(2)); }); });
(void)({ const Value t215689 = P16_93562; ({ const Value t215690[] = {TX(10930), Value(0.3), TX(260), Value(0.6)}; invoke(t215689, NM(574), SITE(138867), t215690, uint32_t(4)); }); });
(void)({ const Value t215691 = P16_93562; ({ const Value t215692[] = {({ const Value t215693[] = {TX(10931)}; call(G.half2_4200, undefined, t215693, uint32_t(1)); }), TX(10923)}; invoke(t215691, NM(208), SITE(138868), t215692, uint32_t(2)); }); });
(void)({ const Value t215694 = P16_93562; ({ const Value t215695[] = {({ const Value t215696[] = {TX(10931)}; call(G.half2_4200, undefined, t215696, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t215694, NM(271), SITE(138869), t215695, uint32_t(4)); }); });
(void)({ const Value t215697 = P16_93562; ({ const Value t215698[] = {({ const Value t215699[] = {TX(10931)}; call(G.half2_4200, undefined, t215699, uint32_t(1)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t215697, NM(210), SITE(138870), t215698, uint32_t(4)); }); });
(void)({ const Value t215700[] = {P16_93562, ({ const Value t215701[] = {TX(10932)}; call(G.run4_4203, undefined, t215701, uint32_t(1)); }), Value(1.2), TX(380)}; call(G.tube6_4226, undefined, t215700, uint32_t(4)); });
(void)({ const Value t215702 = P16_93562; ({ const Value t215703[] = {({ const Value t215704[] = {TX(10933)}; call(G.run4_4203, undefined, t215704, uint32_t(1)); }), Value(1.6), TX(380), Value(1.0)}; invoke(t215702, NM(574), SITE(138871), t215703, uint32_t(4)); }); });
(void)({ const Value t215705 = P16_93562; ({ const Value t215706[] = {({ const Value t215707[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov3_4204, undefined, t215707, uint32_t(3)); }), TX(380)}; invoke(t215705, NM(135), SITE(138872), t215706, uint32_t(2)); }); });
(void)({ const Value t215708 = P16_93562; ({ const Value t215709[] = {({ const Value t215710[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov3_4204, undefined, t215710, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t215708, NM(1871), SITE(138873), t215709, uint32_t(4)); }); });
(void)({ const Value t215711 = P16_93562; ({ const Value t215712[] = {TX(1954), ({ const Value t215713[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov3_4204, undefined, t215713, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t215711, NM(292), SITE(138874), t215712, uint32_t(3)); }); });
(void)({ const Value t215714 = P16_93562; ({ const Value t215715[] = {({ const Value t215716[] = {TX(10934)}; call(G.half2_4200, undefined, t215716, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(380)})})}; invoke(t215714, NM(271), SITE(138875), t215715, uint32_t(4)); }); });
(void)({ const Value t215717 = P16_93562; ({ const Value t215718[] = {TX(47), ({ const Value t215719[] = {TX(10935)}; call(G.shut_4202, undefined, t215719, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t215717, NM(292), SITE(138876), t215718, uint32_t(3)); }); });
(void)({ const Value t215720 = P16_93562; ({ const Value t215721[] = {TX(10936), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t215720, NM(210), SITE(138877), t215721, uint32_t(4)); }); });
(void)({ const Value t215722 = P16_93562; ({ const Value t215723[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t215722, NM(635), SITE(138878), t215723, uint32_t(4)); }); });
return undefined;
}
// function 130724
Value w15915(const Call& c) { (void)c;     const Value t219208 = listOf(c[0]); Value q2_94028 = element(t219208, 0.0); Value a2_94029 = element(t219208, 1.0); 
return listed({q2_94028, (less(a2_94029, Value(0.0), 0) ? TX(281) : TX(260)), Value(std::fabs(num(a2_94029)))});
}
// one7 130897
Value w15934(const Call& c) { (void)c;     Value P16_94126 = c[0]; Value kind3_94127 = c[1]; Value d_94128 = c[2]; Value col_94129 = c[3]; Value t219405 = c[4]; if (t219405.undef()) t219405 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_94130 = t219405; 
Value v_94131 = (equal(get(get(P16_94126, NM(150), SITE(140294)), NM(231), SITE(140295)), TX(9025)) ? Value(1.0) : ({ const Value t219409 = ({ Value t219407; t219407 = ({ const Value t219408 = get(get(P16_94126, NM(150), SITE(140292)), NM(231), SITE(140293)); if (t219408.none()) goto L219406; element(t219408, kind3_94127); }); L219406: t219407; }); truthy(t219409) ? t219409 : Value(0.0); }));
(void)({ const Value t219410 = P16_94126; ({ const Value t219411[] = {d_94128, col_94129}; invoke(t219410, NM(208), SITE(140296), t219411, uint32_t(2)); }); });
(void)({ const Value t219412 = P16_94126; ({ const Value t219413[] = {d_94128, Value(0.35), TX(260), Value(0.55)}; invoke(t219412, NM(210), SITE(140297), t219413, uint32_t(4)); }); });
if (less(v_94131, Value(0.01), 1)) {
{
(void)({ const Value t219414 = P16_94126; ({ const Value t219415[] = {d_94128, glow4_94130, v_94131}; invoke(t219414, NM(208), SITE(140298), t219415, uint32_t(3)); }); });
(void)({ const Value t219416 = P16_94126; ({ const Value t219417[] = {d_94128, TX(281), Value((0.3 * num(v_94131)))}; invoke(t219416, NM(208), SITE(140299), t219417, uint32_t(3)); }); });
}
}
return undefined;
}
// front 131463
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94246 = c[0]; 
(void)({ const Value t220430 = P16_94246; ({ const Value t220431[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t220430, NM(723), SITE(140679), t220431, uint32_t(3)); }); });
(void)({ const Value t220432 = P16_94246; ({ const Value t220433[] = {TX(11893), TX(260)}; invoke(t220432, NM(208), SITE(140680), t220433, uint32_t(2)); }); });
Value O2_94247 = ({ const Value t220434[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_4283, undefined, t220434, uint32_t(1)); });
(void)({ const Value t220435[] = {P16_94246, O2_94247, Value(80.0), Value(121.0), made(SHAPE(2125), {Value(0.4)})}; call(G.shell3_4287, undefined, t220435, uint32_t(5)); });
(void)({ const Value t220436[] = {P16_94246, ({ const Value t220437[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_4283, undefined, t220437, uint32_t(1)); }), ({ const Value t220438[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_4283, undefined, t220438, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane8_4288, undefined, t220436, uint32_t(5)); });
(void)({ const Value t220439 = P16_94246; ({ const Value t220440[] = {TX(11894), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t220439, NM(135), SITE(140681), t220440, uint32_t(2)); }); });
(void)({ const Value t220441 = P16_94246; ({ const Value t220442[] = {TX(11895), Value(0.8), TX(380), Value(0.85)}; invoke(t220441, NM(574), SITE(140682), t220442, uint32_t(4)); }); });
(void)({ const Value t220443 = P16_94246; ({ const Value t220444[] = {TX(11896), Value(0.8), TX(380), Value(0.7)}; invoke(t220443, NM(210), SITE(140683), t220444, uint32_t(4)); }); });
(void)({ const Value t220445 = P16_94246; ({ const Value t220446[] = {TX(11897), TX(260)}; invoke(t220445, NM(135), SITE(140684), t220446, uint32_t(2)); }); });
(void)({ const Value t220447 = P16_94246; ({ const Value t220448[] = {TX(11898), Value(0.7), TX(2619)}; invoke(t220447, NM(210), SITE(140685), t220448, uint32_t(3)); }); });
(void)({ const Value t220449 = P16_94246; ({ const Value t220450[] = {TX(11899), Value(0.7), TX(2619)}; invoke(t220449, NM(210), SITE(140686), t220450, uint32_t(3)); }); });
(void)({ const Value t220451 = P16_94246; ({ const Value t220452[] = {({ const Value t220453[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_4283, undefined, t220453, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.18)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t220451, NM(271), SITE(140687), t220452, uint32_t(4)); }); });
(void)({ const Value t220454[] = {P16_94246, TX(11900), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1867), Value(0.0)}), listed({Value(0.45), TX(1867), Value(0.5)}), listed({Value(1.0), TX(1867), Value(0.2)})})}; call(G.side4_4291, undefined, t220454, uint32_t(5)); });
(void)({ const Value t220455 = P16_94246; ({ const Value t220456[] = {TX(11901), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t220455, NM(1871), SITE(140688), t220456, uint32_t(4)); }); });
(void)({ const Value t220457 = P16_94246; ({ const Value t220458[] = {TX(11902), Value(0.4), TX(2593), Value(0.7)}; invoke(t220457, NM(210), SITE(140689), t220458, uint32_t(4)); }); });
(void)({ const Value t220459 = P16_94246; ({ const Value t220460[] = {TX(11903), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(0.4), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.75)})})}; invoke(t220459, NM(271), SITE(140690), t220460, uint32_t(4)); }); });
(void)({ const Value t220461 = P16_94246; ({ const Value t220462[] = {TX(11903), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1867), Value(0.1)}), listed({Value(0.14), TX(1867), Value(0.4)}), listed({Value(0.4), TX(1867), Value(0.0)}), listed({Value(0.6), TX(1867), Value(0.0)}), listed({Value(0.86), TX(1867), Value(0.4)}), listed({Value(1.0), TX(1867), Value(0.1)})})}; invoke(t220461, NM(1870), SITE(140691), t220462, uint32_t(4)); }); });
(void)({ const Value t220463 = P16_94246; ({ const Value t220464[] = {({ const Value t220465[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_4286, undefined, t220465, uint32_t(4)); }), TX(380)}; invoke(t220463, NM(135), SITE(140692), t220464, uint32_t(2)); }); });
(void)({ const Value t220466 = P16_94246; ({ const Value t220467[] = {TX(11904), Value(0.5), TX(380), Value(0.9)}; invoke(t220466, NM(574), SITE(140693), t220467, uint32_t(4)); }); });
for (Walk t220468(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t220468.next();) { const Value t220469 = listOf(t220468.now()); Value x_94248 = element(t220469, 0.0); Value y_94249 = element(t220469, 1.0);
{
(void)({ const Value t220470 = P16_94246; ({ const Value t220471[] = {glue({TX(278), Value((num(x_94248) - 9.0)), TX(1), add(y_94249, Value(2.6)), TX(259), add(x_94248, Value(9.0)), TX(1), add(y_94249, Value(2.6)), TX(2616), add(x_94248, Value(9.0)), TX(1), Value((num(y_94249) - 3.6)), TX(249), Value((num(x_94248) - 9.0)), TX(1), Value((num(y_94249) - 3.6)), TX(249), Value((num(x_94248) - 9.0)), TX(1), add(y_94249, Value(2.6))}), Value(0.35), TX(2593), Value(0.65)}; invoke(t220470, NM(210), SITE(140694), t220471, uint32_t(4)); }); });
(void)({ const Value t220472 = P16_94246; ({ const Value t220473[] = {({ const Value t220474[] = {x_94248, Value((num(y_94249) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_4286, undefined, t220474, uint32_t(4)); }), TX(380)}; invoke(t220472, NM(208), SITE(140695), t220473, uint32_t(2)); }); });
}
}
(void)({ const Value t220475 = P16_94246; ({ const Value t220476[] = {TX(11905), Value(0.35), TX(2593), Value(0.6)}; invoke(t220475, NM(210), SITE(140696), t220476, uint32_t(4)); }); });
(void)({ const Value t220477 = P16_94246; ({ const Value t220478[] = {({ const Value t220479[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_4286, undefined, t220479, uint32_t(4)); }), TX(380)}; invoke(t220477, NM(208), SITE(140697), t220478, uint32_t(2)); }); });
(void)({ const Value t220480 = P16_94246; ({ const Value t220481[] = {({ const Value t220482[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_4286, undefined, t220482, uint32_t(4)); }), TX(260), Value(0.9)}; invoke(t220480, NM(135), SITE(140698), t220481, uint32_t(3)); }); });
(void)({ const Value t220483 = P16_94246; ({ const Value t220484[] = {({ const Value t220485[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4286, undefined, t220485, uint32_t(4)); }), TX(380)}; invoke(t220483, NM(135), SITE(140699), t220484, uint32_t(2)); }); });
(void)({ const Value t220486 = P16_94246; ({ const Value t220487[] = {({ const Value t220488[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4286, undefined, t220488, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2619), Value(0.9)}), listed({Value(0.5), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t220486, NM(1871), SITE(140700), t220487, uint32_t(4)); }); });
(void)({ const Value t220489 = P16_94246; ({ const Value t220490[] = {({ const Value t220491[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4286, undefined, t220491, uint32_t(4)); }), TX(373)}; invoke(t220489, NM(135), SITE(140701), t220490, uint32_t(2)); }); });
(void)({ const Value t220492 = P16_94246; ({ const Value t220493[] = {({ const Value t220494[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4286, undefined, t220494, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(307), Value(0.25)}), listed({Value(0.35), TX(1867), Value(0.4)}), listed({Value(1.0), TX(1867), Value(0.9)})})}; invoke(t220492, NM(1871), SITE(140702), t220493, uint32_t(4)); }); });
(void)({ const Value t220495[] = {P16_94246, Value(61.2), Value(58.8), Value(8.2), TX(230)}; call(G.glassRound_4293, undefined, t220495, uint32_t(5)); });
(void)({ const Value t220496 = P16_94246; ({ const Value t220497[] = {TX(11906), TX(281), Value(0.4)}; invoke(t220496, NM(135), SITE(140703), t220497, uint32_t(3)); }); });
(void)({ const Value t220498 = P16_94246; ({ const Value t220499[] = {({ const Value t220500[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4286, undefined, t220500, uint32_t(4)); }), TX(380)}; invoke(t220498, NM(208), SITE(140704), t220499, uint32_t(2)); }); });
(void)({ const Value t220501 = P16_94246; ({ const Value t220502[] = {({ const Value t220503[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4286, undefined, t220503, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2619), Value(0.8)}), listed({Value(0.5), TX(380), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t220501, NM(271), SITE(140705), t220502, uint32_t(4)); }); });
(void)({ const Value t220504 = P16_94246; ({ const Value t220505[] = {({ const Value t220506[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_4286, undefined, t220506, uint32_t(4)); }), TX(260)}; invoke(t220504, NM(208), SITE(140706), t220505, uint32_t(2)); }); });
{ double x_94250 = (-23.6);
for (; (x_94250 < 25.0); (void)(x_94250 = (x_94250 + 1.9))) {
{
double h4_94251 = ((6.0 * std::sqrt((1.0 - Jpow((x_94250 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t220508 = P16_94246; ({ const Value t220509[] = {glue({TX(278), Value(x_94250), TX(1), Value((39.8 - h4_94251)), TX(259), Value(x_94250), TX(1), Value((39.8 + h4_94251))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t220508, NM(210), SITE(140707), t220509, uint32_t(4)); }); });
}
} }
for (Walk t220510(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t220510.next();) { Value y_94252 = t220510.now();
{
double h4_94253 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_94252) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t220511 = P16_94246; ({ const Value t220512[] = {glue({TX(278), Value((-h4_94253)), TX(1), y_94252, TX(259), Value(h4_94253), TX(1), y_94252}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t220511, NM(210), SITE(140708), t220512, uint32_t(4)); }); });
}
}
(void)({ const Value t220513 = P16_94246; ({ const Value t220514[] = {({ const Value t220515[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_4285, undefined, t220515, uint32_t(5)); }), TX(260)}; invoke(t220513, NM(135), SITE(140709), t220514, uint32_t(2)); }); });
(void)({ const Value t220516 = P16_94246; ({ const Value t220517[] = {({ const Value t220518[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_4285, undefined, t220518, uint32_t(5)); }), TX(380)}; invoke(t220516, NM(135), SITE(140710), t220517, uint32_t(2)); }); });
(void)({ const Value t220519 = P16_94246; ({ const Value t220520[] = {({ const Value t220521[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_4285, undefined, t220521, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t220519, NM(135), SITE(140711), t220520, uint32_t(2)); }); });
{ double x_94254 = 37.4;
for (; (x_94254 < 48.6); (void)(x_94254 = (x_94254 + 1.5))) {
(void)({ const Value t220523 = P16_94246; ({ const Value t220524[] = {glue({TX(278), Value(x_94254), TX(11907), Value(x_94254), TX(11908)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t220523, NM(574), SITE(140712), t220524, uint32_t(4)); }); });
} }
(void)({ const Value t220525 = P16_94246; ({ const Value t220526[] = {({ const Value t220527[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_4286, undefined, t220527, uint32_t(3)); }), TX(260)}; invoke(t220525, NM(135), SITE(140713), t220526, uint32_t(2)); }); });
(void)({ const Value t220528 = P16_94246; ({ const Value t220529[] = {TX(11909), Value(0.4), TX(307), Value(0.5)}; invoke(t220528, NM(574), SITE(140714), t220529, uint32_t(4)); }); });
(void)({ const Value t220530 = P16_94246; ({ const Value t220531[] = {({ const Value t220532[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_4286, undefined, t220532, uint32_t(3)); }), TX(260)}; invoke(t220530, NM(135), SITE(140715), t220531, uint32_t(2)); }); });
(void)({ const Value t220533 = P16_94246; ({ const Value t220534[] = {({ const Value t220535[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_4286, undefined, t220535, uint32_t(3)); }), TX(380)}; invoke(t220533, NM(135), SITE(140716), t220534, uint32_t(2)); }); });
(void)({ const Value t220536 = P16_94246; ({ const Value t220537[] = {TX(1954), ({ const Value t220538[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_4286, undefined, t220538, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t220536, NM(292), SITE(140717), t220537, uint32_t(3)); }); });
(void)({ const Value t220539 = P16_94246; ({ const Value t220540[] = {TX(11910), TX(260)}; invoke(t220539, NM(208), SITE(140718), t220540, uint32_t(2)); }); });
(void)({ const Value t220541 = P16_94246; ({ const Value t220542[] = {TX(11911), TX(260), Value(0.85)}; invoke(t220541, NM(208), SITE(140719), t220542, uint32_t(3)); }); });
return undefined;
}
// draw 131864
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94341 = c[0]; 
Value c2_94342 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15975(TX(12035), P16_94341, c2_94342);
(void)f15975(TX(12036), P16_94341, c2_94342);
(void)({ const Value t221131 = P16_94341; ({ const Value t221132[] = {TX(12037), Value(1.8), c2_94342, Value(1.0)}; invoke(t221131, NM(574), SITE(140948), t221132, uint32_t(4)); }); });
(void)({ const Value t221133[] = {P16_94341, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_4296, undefined, t221133, uint32_t(5)); });
(void)({ const Value t221134 = P16_94341; ({ const Value t221135[] = {({ const Value t221136[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4286, undefined, t221136, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221134, NM(208), SITE(140949), t221135, uint32_t(2)); }); });
(void)({ const Value t221137 = P16_94341; ({ const Value t221138[] = {({ const Value t221139[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4286, undefined, t221139, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t221137, NM(271), SITE(140950), t221138, uint32_t(4)); }); });
(void)({ const Value t221140 = P16_94341; ({ const Value t221141[] = {({ const Value t221142[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4286, undefined, t221142, uint32_t(3)); }), Value(0.35), TX(260), Value(0.8)}; invoke(t221140, NM(210), SITE(140951), t221141, uint32_t(4)); }); });
{ double i_94345 = 0.0;
for (; (i_94345 < 6.0); (i_94345 = (i_94345 + 1.0))) {
{
double q2_94346 = (((30.0 + (i_94345 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t221144 = P16_94341; ({ const Value t221145[] = {({ const Value t221146[] = {Value((std::cos(q2_94346) * 5.0)), Value((std::sin(q2_94346) * 5.0)), Value(0.65)}; call(G.el_4286, undefined, t221146, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t221144, NM(208), SITE(140952), t221145, uint32_t(2)); }); });
}
} }
(void)({ const Value t221147 = P16_94341; ({ const Value t221148[] = {({ const Value t221149[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4286, undefined, t221149, uint32_t(3)); }), TX(260)}; invoke(t221147, NM(208), SITE(140953), t221148, uint32_t(2)); }); });
(void)({ const Value t221150 = P16_94341; ({ const Value t221151[] = {({ const Value t221152[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4286, undefined, t221152, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t221150, NM(210), SITE(140954), t221151, uint32_t(4)); }); });
return undefined;
}
// function 134720
Value w16079(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_95089 = c.fn->held_()[0];   
return ({ const Value t226143 = P16_95089; ({ const Value t226144[] = {({ const Value t226145[] = {TX(13028)}; call(G.shut_4202, undefined, t226145, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t226143, NM(1871), SITE(142878), t226144, uint32_t(4)); }); });
}
// draw 136163
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95436 = c[0]; 
Value c2_95437 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t228837(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t228837.next();) { Value q2_95438 = t228837.now();
{
(void)({ const Value t228838[] = {P16_95436, q2_95438, Value(5.0), Value(4.0), c2_95437}; call(G.spoke2_4212, undefined, t228838, uint32_t(5)); });
const Value t228839 = listOf(q2_95438); const Value t228840 = listOf(element(t228839, 0.0)); Value a2_95439 = element(t228840, 0.0); Value b_95440 = element(t228840, 1.0); const Value t228841 = listOf(element(t228839, 1.0)); Value d_95441 = element(t228841, 0.0); Value e_95442 = element(t228841, 1.0);
(void)({ const Value t228842 = P16_95436; ({ const Value t228843[] = {glue({TX(278), Value((num(a2_95439) * 1.8)), TX(1), Value(({ double t228844 = (num(b_95440) * 1.8); (t228844 + (truthy(a2_95439) ? 0.4 : 0.0)); })), TX(259), Value((num(d_95441) * 0.86)), TX(1), Value(({ double t228845 = (num(e_95442) * 0.86); (t228845 + (truthy(a2_95439) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t228842, NM(210), SITE(143819), t228843, uint32_t(4)); }); });
}
}
(void)({ const Value t228846[] = {P16_95436, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_4211, undefined, t228846, uint32_t(4)); });
(void)({ const Value t228847 = P16_95436; ({ const Value t228848[] = {({ const Value t228849[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4204, undefined, t228849, uint32_t(3)); }), c2_95437}; invoke(t228847, NM(208), SITE(143820), t228848, uint32_t(2)); }); });
(void)({ const Value t228850 = P16_95436; ({ const Value t228851[] = {({ const Value t228852[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4204, undefined, t228852, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228850, NM(271), SITE(143821), t228851, uint32_t(4)); }); });
(void)({ const Value t228853 = P16_95436; ({ const Value t228854[] = {({ const Value t228855[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4204, undefined, t228855, uint32_t(3)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t228853, NM(210), SITE(143822), t228854, uint32_t(4)); }); });
{ double i_95443 = 0.0;
for (; (i_95443 < 6.0); (i_95443 = (i_95443 + 1.0))) {
{
double t_95444 = ((i_95443 * M_PI) / 3.0);
(void)({ const Value t228857 = P16_95436; ({ const Value t228858[] = {({ const Value t228859[] = {Value((std::cos(t_95444) * 3.8)), Value((std::sin(t_95444) * 3.8)), Value(0.4)}; call(G.ov3_4204, undefined, t228859, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t228857, NM(208), SITE(143823), t228858, uint32_t(2)); }); });
}
} }
(void)({ const Value t228860 = P16_95436; ({ const Value t228861[] = {({ const Value t228862[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4204, undefined, t228862, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t228860, NM(208), SITE(143824), t228861, uint32_t(2)); }); });
(void)({ const Value t228863 = P16_95436; ({ const Value t228864[] = {({ const Value t228865[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov3_4204, undefined, t228865, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t228863, NM(208), SITE(143825), t228864, uint32_t(2)); }); });
return undefined;
}
// function 136213
Value w16143(const Call& c) { (void)c;     Value q2_95504 = c[0]; 
return element(q2_95504, 1.0);
}
// T5 136951
Value f16268(double a3_96105, double b2_96106, double u_96107, Value d_96101, double C6_96102, double y_96086) { 
return listed({Value((num(d_96101) * ((18.0 + (a3_96105 * C6_96102)) + (b2_96106 * C6_96102)))), Value((((y_96086 + 34.0) - (a3_96105 * C6_96102)) + (b2_96106 * C6_96102))), Value(f16266(Value(u_96107)))});
}
// function 137239
Value w16300(const Call& c) { (void)c;     Value o_96207 = c[0]; 
return made(SHAPE(2190), {get(get(o_96207, NM(148), SITE(144489)), NM(78), SITE(144490)), get(o_96207, NM(259), SITE(144491))});
}
// paintSky 137279
Value w16304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96219 = c[0]; 
(void)({ const Value t230454 = self; ({ const Value t230455[] = {TX(1614), get(q2_96219, NM(153), SITE(144533)), ({ const Value t230456 = get(self, NM(352), SITE(144534)); ({ const Value t230457[] = {q2_96219}; invoke(t230456, NM(302), SITE(144535), t230457, uint32_t(1)); }); })}; invoke(t230454, NM(1111), SITE(144536), t230455, uint32_t(3)); }); });
(void)({ const Value t230458 = get(self, NM(344), SITE(144537)); invoke(t230458, NM(724), SITE(144538), nullptr, uint32_t(0)); });
return undefined;
}
// KEEP 137648
Value w16344(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4753);
}
// drop 138255
Value w16416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(160), SITE(145623)))) {
(void)({ const Value t231774 = get(self, NM(344), SITE(145624)); ({ const Value t231775[] = {get(self, NM(160), SITE(145625))}; invoke(t231774, NM(1073), SITE(145626), t231775, uint32_t(1)); }); });
}
(void)({ const Value t231776 = null; set(self, NM(160), t231776, SITE(145627)); t231776; });
(void)({ const Value t231777 = TX(2); set(self, NM(220), t231777, SITE(145628)); t231777; });
(void)({ const Value t231778 = null; set(self, NM(167), t231778, SITE(145629)); t231778; });
return undefined;
}
// pair 139601
Value w16492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97310 = c[0]; Value P16_97311 = c[1]; Value l_97312 = c[2]; Value z_97313 = c[3]; Value r_97314 = c[4]; Value c2_97315 = c[5]; Value a2_97316 = c[6]; Value run9_97317 = c[7]; 
for (Walk t233346(((std::fabs(num(get(l_97312, NM(7), SITE(147091)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_97312, NM(7), SITE(147089)), Value((-num(get(l_97312, NM(7), SITE(147090)))))}))); t233346.next();) { Value x_97318 = t233346.now();
{
Value p_97319 = ({ const Value t233347[] = {x_97318, get(l_97312, NM(8), SITE(147092)), z_97313}; call(P16_97311, undefined, t233347, uint32_t(3)); });
(void)({ const Value t233348 = A3_97310; ({ const Value t233349[] = {p_97319, r_97314, c2_97315, a2_97316}; invoke(t233348, NM(978), SITE(147093), t233349, uint32_t(4)); }); });
if (truthy(run9_97317)) {
(void)({ const Value t233350 = A3_97310; ({ const Value t233351[] = {p_97319, Value(Jmin(0.16, (num(r_97314) * 0.26))), c2_97315, Value((num(a2_97316) * 0.8)), run9_97317}; invoke(t233350, NM(1498), SITE(147094), t233351, uint32_t(5)); }); });
}
}
}
return undefined;
}
// put5 140151
Value w16523(const Call& c) { (void)c;     Value o_97532 = c[0]; Value k_97533 = c[1]; 
double g_97534 = (num(({ Value t233771 = ({ Value t233770 = element(o_97532, 0.0); add(t233770, element(o_97532, 1.0)); }); add(t233771, element(o_97532, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_97532, 0.0)) * 0.9) + (g_97534 * 0.1)) * num(k_97533)) * 0.99) + 5.0)), Value(((((num(element(o_97532, 1.0)) * 0.9) + (g_97534 * 0.1)) * num(k_97533)) + 6.0)), Value((((((num(element(o_97532, 2.0)) * 0.9) + (g_97534 * 0.1)) * num(k_97533)) * 0.97) + 6.0))});
}
// matrix 140268
Value w16548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_97584 = c[0]; 
double k__97585 = ({ double t233941 = (0.3 * num(({ const Value t233939 = get(L3_97584, NM(786), SITE(147550)); truthy(t233939) ? t233939 : Value(0.0); }))); (t233941 * (1.0 - (0.8 * num(({ const Value t233940 = get(L3_97584, NM(668), SITE(147551)); truthy(t233940) ? t233940 : Value(0.0); }))))); }); Value S37_97586 = (truthy(get(L3_97584, NM(245), SITE(147555))) ? ({ const Value t233942 = get(L3_97584, NM(308), SITE(147552)); ({ const Value t233943[] = {Value(function(w16549, "", 2, {L3_97584}, 2))}; invoke(t233942, NM(16), SITE(147553), t233943, uint32_t(1)); }); }) : get(L3_97584, NM(308), SITE(147554))); Value z_97588 = f16550(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_97584, k__97585, S37_97586); Value m3_97589 = ({ const Value t233945 = self; Value t233944 = get(t233945, NM(231), SITE(147556)); if (!truthy(t233944)) { t233944 = ({ const Value t233946[] = {Value(16.0)}; construct(global(NM(544), SITE(147558)), t233946, uint32_t(1)); }); set(t233945, NM(231), t233944, SITE(147557)); } t233944; });
(void)({ const Value t233947 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t233948[] = {Value(function(w16552, "", 2, {z_97588, m3_97589, L3_97584, Value(k__97585), S37_97586}, 2))}; invoke(t233947, NM(21), SITE(147559), t233948, uint32_t(1)); }); });
{ double k_97599 = 0.0;
for (; (k_97599 < 3.0); (k_97599 = (k_97599 + 1.0))) {
(void)({ double t233951 = (12.0 + k_97599); ({ const double t233950 = (num(element(z_97588, k_97599)) / 255.0); put(m3_97589, Value(t233951), Value(t233950)); t233950; }); });
} }
(void)({ const double t233952 = 1.0; put(m3_97589, Value(15.0), Value(t233952)); t233952; });
return m3_97589;
}
// function 140861
Value w16609(const Call& c) { (void)c;   const Value W9_97883 = c.fn->held_()[0];  Value v_97890 = c[0]; 
return Value((num(v_97890) / num(get(W9_97883, NM(367), SITE(148629)))));
}
// eaves_ 140972
Value w16618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_97999 = c[0]; 
Value l_98000 = ({ const Value t235357 = self; Value t235356 = get(t235357, NM(3453), SITE(148859)); if (!truthy(t235356)) { t235356 = listed({({ const Value t235358[] = {Value(12.0)}; construct(global(NM(544), SITE(148861)), t235358, uint32_t(1)); }), ({ const Value t235359[] = {Value(12.0)}; construct(global(NM(544), SITE(148862)), t235359, uint32_t(1)); })}); set(t235357, NM(3453), t235356, SITE(148860)); } t235356; });
for (Walk t235360(l_98000); t235360.next();) { Value q2_98009 = t235360.now();
{ double n3_98010 = 0.0;
for (; (n3_98010 < 3.0); (n3_98010 = (n3_98010 + 1.0))) {
{
(void)({ double t235364 = (n3_98010 * 4.0); ({ const double t235363 = ({ const double t235362 = 0.0; put(q2_98009, Value(((n3_98010 * 4.0) + 1.0)), Value(t235362)); t235362; }); put(q2_98009, Value(t235364), Value(t235363)); t235363; }); });
(void)({ const double t235365 = (-1000000.0); put(q2_98009, Value(((n3_98010 * 4.0) + 2.0)), Value(t235365)); t235365; });
(void)({ const double t235366 = (-1000000.0); put(q2_98009, Value(((n3_98010 * 4.0) + 3.0)), Value(t235366)); t235366; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(148863)), NM(131), SITE(148864)))) {
return l_98000;
}
Box* i_98001 = box(null);
for (Walk t235367(({ const Value t235368 = get(self, NM(4), SITE(148865)); ({ const Value t235369[] = {Value((num(s2_97999) - 80.0)), add(s2_97999, Value(260.0)), TX(41)}; invoke(t235368, NM(75), SITE(148866), t235369, uint32_t(3)); }); })); t235367.next();) { Value q2_98011 = t235367.now();
if ((!truthy(i_98001->v) || ({ double t235370 = std::fabs((num(get(q2_98011, NM(78), SITE(148867))) - num(s2_97999))); (t235370 < std::fabs((num(get(i_98001->v, NM(78), SITE(148868))) - num(s2_97999)))); }))) {
(void)(i_98001->v = q2_98011);
}
}
if ((!truthy(i_98001->v) || (std::fabs((num(get(i_98001->v, NM(78), SITE(148869))) - num(s2_97999))) > 260.0))) {
return l_98000;
}
Value R5_98002 = ({ const Value t235371[] = {get(self, NM(4), SITE(148870)), i_98001->v}; call(G.over18_3767, undefined, t235371, uint32_t(2)); }); Value e_98003 = get(self, NM(957), SITE(148871)); Value P16_98004 = ({ const Value t235372 = get(R5_98002, NM(259), SITE(148872)); ({ const Value t235373[] = {Value(function(w16619, "", 1, {Value(reinterpret_cast<uint64_t>(i_98001), 0), self}, 2))}; invoke(t235372, NM(16), SITE(148873), t235373, uint32_t(1)); }); }); Value N8_98005 = lengthOf(P16_98004, SITE(148874)); double y_98006 = ({ Value t235377 = ({ Value t235376 = ({ const Value t235374 = get(self, NM(4), SITE(148875)); ({ const Value t235375[] = {get(i_98001->v, NM(78), SITE(148876))}; invoke(t235374, NM(42), SITE(148877), t235375, uint32_t(1)); }); }); add(t235376, get(R5_98002, NM(8), SITE(148878))); }); (num(t235377) - num(element(e_98003, 1.0))); });
double mx_98007 = 0.0; double mz_98008 = 0.0;
for (Walk t235378(P16_98004); t235378.next();) { Value p_98014 = t235378.now();
{
(void)(mx_98007 = ({ double t235379 = mx_98007; (t235379 + (num(element(p_98014, 0.0)) / num(N8_98005))); }));
(void)(mz_98008 = ({ double t235380 = mz_98008; (t235380 + (num(element(p_98014, 2.0)) / num(N8_98005))); }));
}
}
{ double n3_98015 = 0.0;
for (; (n3_98015 < 6.0); (n3_98015 = (n3_98015 + 1.0))) {
{
Value p_98016 = element(P16_98004, Jmod(n3_98015, num(N8_98005))); Value q2_98017 = element(P16_98004, Jmod((n3_98015 + 1.0), num(N8_98005))); double d_98018 = ({ const double t235385 = ({ double t235384 = ({ Value t235382 = element(q2_98017, 0.0); (num(t235382) - num(element(p_98016, 0.0))); }); Jhypot(t235384, ({ Value t235383 = element(q2_98017, 2.0); (num(t235383) - num(element(p_98016, 2.0))); })); }); truthy(t235385) ? t235385 : 1.0; });
double x_98019 = (({ Value t235386 = element(q2_98017, 2.0); (num(t235386) - num(element(p_98016, 2.0))); }) / d_98018); double z_98020 = (({ Value t235387 = element(p_98016, 0.0); (num(t235387) - num(element(q2_98017, 0.0))); }) / d_98018);
if ((({ double t235392 = ({ double t235389 = x_98019; (t235389 * ({ double t235388 = mx_98007; (t235388 - num(element(p_98016, 0.0))); })); }); (t235392 + ({ double t235391 = z_98020; (t235391 * ({ double t235390 = mz_98008; (t235390 - num(element(p_98016, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_98019 = (-x_98019));
(void)(z_98020 = (-z_98020));
}
}
Value t_98021 = element(l_98000, ((n3_98015 < 3.0) ? 0.0 : 1.0)); double j_98022 = (Jmod(n3_98015, 3.0) * 4.0);
(void)({ const double t235393 = x_98019; put(t_98021, Value(j_98022), Value(t235393)); t235393; });
(void)({ const double t235394 = z_98020; put(t_98021, Value((j_98022 + 1.0)), Value(t235394)); t235394; });
(void)({ const double t235400 = ({ double t235399 = ({ double t235396 = x_98019; (t235396 * ({ Value t235395 = element(e_98003, 0.0); (num(t235395) - num(element(p_98016, 0.0))); })); }); (t235399 + ({ double t235398 = z_98020; (t235398 * ({ Value t235397 = element(e_98003, 2.0); (num(t235397) - num(element(p_98016, 2.0))); })); })); }); put(t_98021, Value((j_98022 + 2.0)), Value(t235400)); t235400; });
(void)({ const double t235401 = y_98006; put(t_98021, Value((j_98022 + 3.0)), Value(t235401)); t235401; });
}
} }
return l_98000;
}
// felt 141364
Value w16673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236054 = c[0]; if (t236054.undef()) t236054 = Value(0.9); Value w_98365 = t236054; Value t236055 = c[1]; if (t236055.undef()) t236055 = TX(260); Value col_98366 = t236055; 
Value e_98367 = Value(array());
{ Value u_98368 = ({ Value t236058 = element(get(get(self, NM(730), SITE(149299)), NM(215), SITE(149300)), 0.0); add(t236058, Value((num(element(({ const Value t236057 = get(get(self, NM(730), SITE(149301)), NM(331), SITE(149302)); truthy(t236057) ? t236057 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_98368, Value(104.0), 2); (void)(u_98368 = add(u_98368, Value(6.0)))) {
(void)({ const Value t236059 = e_98367; ({ const Value t236060[] = {listed({u_98368, ({ Value t236063 = ({ const Value t236061 = self; ({ const Value t236062[] = {u_98368}; invoke(t236061, NM(13), SITE(149303), t236062, uint32_t(1)); }); }); add(t236063, Value((num(w_98365) * 0.3))); })})}; invoke(t236059, NM(2), SITE(149304), t236060, uint32_t(1)); }); });
} }
(void)({ const Value t236064 = get(self, NM(797), SITE(149305)); ({ const Value t236065[] = {({ const Value t236066 = self; ({ const Value t236067[] = {e_98367, Value(false)}; invoke(t236066, NM(259), SITE(149306), t236067, uint32_t(2)); }); }), w_98365, col_98366, Value(0.95)}; invoke(t236064, NM(210), SITE(149307), t236065, uint32_t(4)); }); });
return undefined;
}
// also 142025
Value w16726(const Call& c) { (void)c;     Value P16_98590 = c[0]; Value near13_98591 = c[1]; Value far7_98592 = c[2]; 
(void)({ const Value t236968 = P16_98590; ({ const Value t236969[] = {({ const Value t236970 = far7_98592; ({ const Value t236971[] = {TX(13702)}; invoke(t236970, NM(259), SITE(149772), t236971, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t236968, NM(208), SITE(149773), t236969, uint32_t(2)); }); });
(void)({ const Value t236972 = P16_98590; ({ const Value t236973[] = {({ const Value t236974 = far7_98592; ({ const Value t236975[] = {TX(13703)}; invoke(t236974, NM(259), SITE(149774), t236975, uint32_t(1)); }); }), TX(260)}; invoke(t236972, NM(208), SITE(149775), t236973, uint32_t(2)); }); });
{ double y_98593 = (-26.4);
for (; (y_98593 > (-33.0)); (void)(y_98593 = (y_98593 - 1.8))) {
(void)({ const Value t236977 = P16_98590; ({ const Value t236978[] = {({ const Value t236979 = far7_98592; ({ const Value t236980[] = {listed({listed({Value(69.0), Value(y_98593)}), listed({Value(76.2), Value((y_98593 - 0.4))})}), Value(false)}; invoke(t236979, NM(259), SITE(149776), t236980, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t236977, NM(210), SITE(149777), t236978, uint32_t(4)); }); });
} }
return undefined;
}
// after 142233
Value w16742(const Call& c) { (void)c;     Value D10_98637 = c[0]; Value P16_98638 = c[1]; Value far7_98639 = c[2]; 

if (truthy(far7_98639)) {
return f16743(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P16_98638, D10_98637);
}
(void)f16743(listed({({ const Value t237265 = D10_98637; ({ const Value t237266[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t237265, NM(54), SITE(149917), t237266, uint32_t(3)); }); }), ({ const Value t237267 = D10_98637; ({ const Value t237268[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t237267, NM(54), SITE(149918), t237268, uint32_t(3)); }); })}), 3.4, P16_98638, D10_98637);
(void)f16743(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P16_98638, D10_98637);
return undefined;
}
// function 143229
Value w16821(const Call& c) { (void)c;   const double u_98957 = num(c.fn->held_()[0]);  Value v_98958 = c[0]; 
return Value((num(v_98958) - u_98957));
}
// ease8 143763
Value w16857(const Call& c) { Globals& G = *now_; (void)c;     Value x_99092 = c[0]; Value a2_99093 = c[1]; Value b_99094 = c[2]; 
(void)(x_99092 = ({ const Value t238968[] = {Value(({ double t238969 = (num(x_99092) - num(a2_99093)); (t238969 / (num(b_99094) - num(a2_99093))); }))}; call(G.clamp18_4652, undefined, t238968, uint32_t(1)); }));
return Value(({ double t238971 = ({ Value t238970 = x_99092; (num(t238970) * num(x_99092)); }); (t238971 * (3.0 - (2.0 * num(x_99092)))); }));
}
// script 144268
Value w16913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99329 = c[0]; 
(void)({ const Value t239435 = q2_99329; set(self, NM(730), t239435, SITE(151326)); t239435; });
(void)({ const double t239436 = (-1.0); set(self, NM(87), Value(t239436), SITE(151327)); t239436; });
(void)({ const Value t239437 = self; invoke(t239437, NM(531), SITE(151328), nullptr, uint32_t(0)); });
return undefined;
}
// function 145182
Value w16973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_99627 = c[0]; 
return ({ const Value t240490 = self; ({ const Value t240491[] = {s2_99627}; invoke(t240490, NM(3572), SITE(152159), t240491, uint32_t(1)); }); });
}
// function 145201
Value w16976(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_99638 = c.fn->held_()[0];  Value q2_99641 = c[0]; 
(void)({ Value t240520 = get(self, NM(648), SITE(152190)); ({ const double t240519 = 0.0; put(t240520, add(i_99638, Value(9.0)), Value(t240519)); t240519; }); });
(void)({ const Value t240521 = TX(2720); set(q2_99641, NM(58), t240521, SITE(152191)); t240521; });
return undefined;
}
// brigade 145215
Value w16979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_99647 = c[0]; Value spare4_99648 = c[1]; 
if (truthy(get(self, NM(1017), SITE(152203)))) {
return undefined;
}
double near13_99649 = ({ Value t240536 = add(X_99647, get(get(self, NM(167), SITE(152204)), NM(1998), SITE(152205))); (num(t240536) - (truthy(get(self, NM(2062), SITE(152206))) ? 1.55 : 1.9)); }); Value a2_99650 = ({ const Value t240537 = self; ({ const Value t240538[] = {Value((near13_99649 - (truthy(spare4_99648) ? 15.0 : 13.0)))}; invoke(t240537, NM(3574), SITE(152207), t240538, uint32_t(1)); }); });
(void)({ const Value t240539 = TX(2721); set(a2_99650, NM(58), t240539, SITE(152208)); t240539; });
(void)({ const Value t240540 = a2_99650; ({ const Value t240541[] = {(truthy(spare4_99648) ? listed({({ const Value t240542[] = {TX(88), Value(1.6)}; call(G.act_4720, undefined, t240542, uint32_t(2)); }), ({ const Value t240543[] = {Value((near13_99649 - 0.8)), made(SHAPE(2281), {Value(1.35)})}; call(G.walk3_4716, undefined, t240543, uint32_t(2)); }), ({ const Value t240544[] = {TX(88), Value(2.5)}; call(G.act_4720, undefined, t240544, uint32_t(2)); }), ({ const Value t240545[] = {TX(228), Value(3.0)}; call(G.act_4720, undefined, t240545, uint32_t(2)); }), ({ const Value t240546[] = {Value(180.0), Value(0.4)}; call(G.turn5_4719, undefined, t240546, uint32_t(2)); }), ({ const Value t240547[] = {Value((near13_99649 - 40.0))}; call(G.walk3_4716, undefined, t240547, uint32_t(1)); })}) : listed({({ const Value t240548[] = {TX(88), Value(0.8)}; call(G.act_4720, undefined, t240548, uint32_t(2)); }), ({ const Value t240549[] = {Value(near13_99649), Value(4.2)}; call(G.run5_4718, undefined, t240549, uint32_t(2)); }), ({ const Value t240550[] = {TX(1107), Value(9.0)}; call(G.act_4720, undefined, t240550, uint32_t(2)); }), ({ const Value t240551[] = {TX(88), Value(1.5)}; call(G.act_4720, undefined, t240551, uint32_t(2)); }), ({ const Value t240552[] = {TX(228), Value(3.0)}; call(G.act_4720, undefined, t240552, uint32_t(2)); }), ({ const Value t240553[] = {Value(180.0), Value(0.4)}; call(G.turn5_4719, undefined, t240553, uint32_t(2)); }), ({ const Value t240554[] = {Value((near13_99649 - 40.0))}; call(G.walk3_4716, undefined, t240554, uint32_t(1)); })}))}; invoke(t240540, NM(3562), SITE(152209), t240541, uint32_t(1)); }); });
if (!truthy(spare4_99648)) {
(void)({ const Value t240555 = a2_99650; set(self, NM(856), t240555, SITE(152210)); t240555; });
}
return undefined;
}
// spraying 145487
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99781 = c[0]; Value dt_99782 = c[1]; 
Value e_99783 = ({ Value t241150 = get(self, NM(260), SITE(152734)); add(t241150, get(get(self, NM(167), SITE(152735)), NM(1998), SITE(152736))); }); double d_99784 = ((std::cos(num(get(a2_99781, NM(804), SITE(152737)))) < 0.0) ? (-1.0) : 1.0); Value from3_99785 = add(get(a2_99781, NM(7), SITE(152738)), Value((d_99784 * 0.62)));
if ((less(get(a2_99781, NM(160), SITE(152739)), Value(0.4), 2) || less(get(a2_99781, NM(160), SITE(152740)), Value(7.0), 3))) {
return undefined;
}
double high4_99786 = (equal(get(self, NM(57), SITE(152744)), TX(162)) ? 1.5 : (0.8 - (truthy(get(self, NM(2062), SITE(152743))) ? (num(get(get(self, NM(2062), SITE(152741)), NM(2976), SITE(152742))) * 0.5) : 0.0))); double to2_99787 = ((d_99784 > 0.0) ? Jmax(num(add(from3_99785, Value(0.45))), num(e_99783)) : Jmin((num(from3_99785) - 0.45), num(e_99783)));
(void)({ const Value t241151 = listed({from3_99785, Value(1.12), Value(to2_99787), Value(high4_99786)}); set(self, NM(1449), t241151, SITE(152745)); t241151; });
{ Value n3_99788 = ({ const Value t241153 = self; ({ const Value t241154[] = {Value(4.0), Value(34.0), dt_99782}; invoke(t241153, NM(2878), SITE(152746), t241154, uint32_t(3)); }); });
for (; truthy(({ const double t241155 = num(n3_99788); n3_99788 = Value((t241155 - 1.0)); t241155; })); ) {
{
Value f3_99789 = (less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3873, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t241156 = self; ({ const Value t241157[] = {Value(6.0), ({ Value t241159 = ({ const Value t241158[] = {from3_99785, Value(to2_99787), f3_99789}; call(G.mix13_4667, undefined, t241158, uint32_t(3)); }); add(t241159, Value(((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_99789)))); }), ({ Value t241161 = ({ const Value t241160[] = {Value(1.12), Value(high4_99786), f3_99789}; call(G.mix13_4667, undefined, t241160, uint32_t(3)); }); add(t241161, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t241163 = (d_99784 * num(({ const Value t241162[] = {Value(0.2), Value(1.5)}; call(G.between3_3875, undefined, t241162, uint32_t(2)); }))); (t241163 * (1.3 - (num(f3_99789) * 0.5))); })), ({ const Value t241164[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3875, undefined, t241164, uint32_t(2)); }), ({ const Value t241165[] = {Value(0.9), Value(2.2)}; call(G.between3_3875, undefined, t241165, uint32_t(2)); }), ({ const Value t241166[] = {Value(0.35), ({ const Value t241167[] = {Value(0.7), Value(1.3)}; call(G.between3_3875, undefined, t241167, uint32_t(2)); }), f3_99789}; call(G.mix13_4667, undefined, t241166, uint32_t(3)); })}; invoke(t241156, NM(949), SITE(152747), t241157, uint32_t(7)); }); });
}
} }
(void)({ const double t241169 = Jmin(1.0, num(({ Value t241168 = get(self, NM(3540), SITE(152748)); add(t241168, Value((num(dt_99782) / 5.5))); }))); set(self, NM(3540), Value(t241169), SITE(152749)); t241169; });
(void)({ const double t241170 = 1.0; set(self, NM(1727), Value(t241170), SITE(152750)); t241170; });
return undefined;
}
// rand 146594
Value w17056(const Call& c) { (void)c;     Value n3_100335 = c[0]; 
double s2_100336 = (std::sin(((num(n3_100335) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_100336 - std::floor(s2_100336)));
}
// clocks 147454
Value w17121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_100830 = c[0]; 
Value i_100831 = get(self, NM(1075), SITE(155177));
if (!truthy(({ Value t243802; t243802 = ({ const Value t243803 = element(G.ENDS2_4389, i_100831); if (t243803.none()) goto L243801; get(t243803, NM(1491), SITE(155178)); }); L243801: t243802; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_100832 = ({ const Value t243804[] = {box10_100830}; call(G.scaleOf_4756, undefined, t243804, uint32_t(1)); }); Value m3_100833 = ({ const Value t243805[] = {i_100831, box10_100830, k_100832}; call(G.aside4_4617, undefined, t243805, uint32_t(3)); }); Value D10_100834 = ({ const Value t243806[] = {i_100831, get(element(G.ENDS2_4389, i_100831), NM(1491), SITE(155179))}; call(G.chief_228, undefined, t243806, uint32_t(2)); }); Value l_100835 = ({ const Value t243808 = ({ const Value t243807[] = {i_100831}; call(G.reach_220, undefined, t243807, uint32_t(1)); }); truthy(t243808) ? t243808 : listed({get(D10_100834, NM(7), SITE(155180)), get(D10_100834, NM(7), SITE(155181))}); });
return listed({Value(f17122(({ Value t243810 = element(l_100835, 0.0); Jmin(num(t243810), ({ Value t243809 = get(D10_100834, NM(7), SITE(155182)); (num(t243809) - num(get(D10_100834, NM(165), SITE(155183)))); })); }), box10_100830, m3_100833, k_100832)), Value(f17122(({ Value t243812 = element(l_100835, 1.0); Jmax(num(t243812), num(({ Value t243811 = get(D10_100834, NM(7), SITE(155184)); add(t243811, get(D10_100834, NM(165), SITE(155185))); }))); }), box10_100830, m3_100833, k_100832))});
}
// clamp22 147589
Value w17140(const Call& c) { (void)c;     Value x_100927 = c[0]; Value t244108 = c[1]; if (t244108.undef()) t244108 = Value(0.0); Value a2_100928 = t244108; Value t244109 = c[2]; if (t244109.undef()) t244109 = Value(1.0); Value b_100929 = t244109; 
return (less(x_100927, a2_100928, 0) ? a2_100928 : (less(x_100927, b_100929, 1) ? b_100929 : x_100927));
}
// function 148675
Value w17253(const Call& c) { (void)c;   Box* id_101322 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_101323 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_101328 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_101324 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at15_101332 = c.fn->held_()[4]; Box* last4_101327 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_101325 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_101326 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_101329 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_101330 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_101335 = c.fn->held_()[10];  Value e_101358 = c[0]; 
if (({ Value t245581 = get(e_101358, NM(2427), SITE(156994)); !equal(t245581, id_101322->v); })) {
return undefined;
}
double n3_101359 = ({ Value t245582 = get(e_101358, NM(2422), SITE(156995)); (num(t245582) - num(x02_101323->v)); });
if (!truthy(on13_101328->v)) {
{
if (((std::fabs(n3_101359) < 8.0) || (std::fabs(n3_101359) < std::fabs(({ Value t245583 = get(e_101358, NM(2423), SITE(156996)); (num(t245583) - num(y02_101324->v)); }))))) {
return undefined;
}
if (!truthy(call(at15_101332, undefined, nullptr, uint32_t(0)))) {
return ({ (id_101322->v = null); undefined; });
}
(void)(on13_101328->v = Value(true));
(void)(x02_101323->v = add(x02_101323->v, Value((Jsign(n3_101359) * 8.0))));
return undefined;
}
}
double dt_101360 = Jmax(1.0, ({ Value t245584 = get(e_101358, NM(2519), SITE(156997)); (num(t245584) - num(last4_101327->v)); }));
(void)(vx_101326->v = ({ Value t245586 = vx_101326->v; add(t245586, Value((({ double t245585 = ((n3_101359 - num(dx_101325->v)) / dt_101360); (t245585 - num(vx_101326->v)); }) * Jmin(1.0, (dt_101360 / 40.0))))); }));
(void)(last4_101327->v = get(e_101358, NM(2519), SITE(156998)));
(void)(dx_101325->v = Value(({ double t245587 = (-num(W9_101329->v)); Jmax(t245587, Jmin(num(W9_101329->v), n3_101359)); })));
(void)(way3_101330->v = Value((-Jsign(num(dx_101325->v)))));
if (truthy(way3_101330->v)) {
(void)({ const Value t245588[] = {way3_101330->v}; call(show4_101335, undefined, t245588, uint32_t(1)); });
}
(void)f17247(num(dx_101325->v), MISSING, at15_101332);
return undefined;
}
// saw 148889
Value w17287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2385), SITE(157423)))) {
return undefined;
}
Value c2_101455 = ({ Value t245981 = get(get(self, NM(3637), SITE(157424)), NM(1434), SITE(157425)); element(t245981, get(self, NM(148), SITE(157426))); }); Value car3_101456 = ({ const Value t245982 = self; invoke(t245982, NM(1075), SITE(157427), nullptr, uint32_t(0)); });
(void)({ const Value t245983 = get(self, NM(2385), SITE(157428)); ({ const Value t245984[] = {car3_101456, get(car3_101456, NM(1944), SITE(157429)), get(car3_101456, NM(2378), SITE(157430)), get(({ Value t245985 = get(c2_101455, NM(1377), SITE(157431)); element(t245985, get(get(get(self, NM(3637), SITE(157432)), NM(3661), SITE(157433)), NM(1377), SITE(157434))); }), NM(1941), SITE(157435))}; invoke(t245983, NM(339), SITE(157436), t245984, uint32_t(4)); }); });
return undefined;
}
// pulledUp 149598
Value w17337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_101574 = c[0]; 
Value n3_101575 = get(self, NM(581), SITE(157976));
if (truthy(get(n3_101575, NM(1005), SITE(157977)))) {
return undefined;
}
if ((less(left_101574, Value(8.0), 0) && !truthy(get(n3_101575, NM(3726), SITE(157978))))) {
{
(void)({ const bool t246581 = true; set(n3_101575, NM(3726), Value(t246581), SITE(157979)); t246581; });
if (less(left_101574, Value(3.0), 0)) {
(void)({ const Value t246582 = self; ({ const Value t246583[] = {Value(2.0), TX(14150), made(SHAPE(2340), {Value(0.7)})}; invoke(t246582, NM(2843), SITE(157980), t246583, uint32_t(3)); }); });
} else {
(void)({ const Value t246584 = self; ({ const Value t246585[] = {Value(0.8), Value(2.0), listed({TX(14150), TX(1073), TX(14137)}), made(SHAPE(2340), {Value(0.5)})}; invoke(t246584, NM(3707), SITE(157981), t246585, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t246587 = ({ const Value t246586 = get(n3_101575, NM(1098), SITE(157982)); truthy(t246586) ? t246586 : get(n3_101575, NM(2012), SITE(157983)); }); !truthy(t246587) ? t246587 : Value(!truthy(get(n3_101575, NM(1244), SITE(157984)))); }))) {
return ({ const Value t246588 = self; invoke(t246588, NM(3717), SITE(157985), nullptr, uint32_t(0)); });
}
(void)({ const Value t246589 = self; ({ const Value t246590[] = {Value(0.25), Value(1.0), listed({TX(1323), TX(1567)}), made(SHAPE(2345), {Value(0.15), Value(0.6)})}; invoke(t246589, NM(3707), SITE(157986), t246590, uint32_t(4)); }); });
return undefined;
}
// may 149801
Value w17357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101655 = c[0]; Value t246933 = c[1]; if (t246933.undef()) t246933 = Value(0.0); Value pri_101656 = t246933; 
Value k_101657 = element(G.KIND12_4833, g_101655);
return ({ const Value t246939 = ({ const Value t246936 = ({ const Value t246934 = k_101657; !truthy(t246934) ? t246934 : element(get(self, NM(1545), SITE(158278)), g_101655); }); !truthy(t246936) ? t246936 : Value(({ Value t246935 = get(self, NM(599), SITE(158279)); less(t246935, element(k_101657, 2.0), 3); })); }); !truthy(t246939) ? t246939 : Value((less(pri_101656, Value(1.0), 1) || ({ Value t246938 = get(self, NM(160), SITE(158280)); less(t246938, ({ const Value t246937 = element(get(self, NM(492), SITE(158281)), g_101655); !t246937.none() ? t246937 : Value((-1.0)); }), 3); }))); });
}
// function 149933
Value w17386(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t247231 = false; set(self, NM(3742), Value(t247231), SITE(158599)); t247231; });
return undefined;
}
// function 150222
Value w17451(const Call& c) { Globals& G = *now_; (void)c;     Value e_101876 = c[0]; 
return Value((({ Value t247891 = ({ const Value t247888[] = {e_101876, TX(6965), TX(2004), TX(1149)}; call(G.at13_4849, undefined, t247888, uint32_t(4)); }); (num(t247891) * num(({ const Value t247889 = e_101876; ({ const Value t247890[] = {Value(0.0), Value(6.0)}; invoke(t247889, NM(410), SITE(159107), t247890, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150262
Value w17488(const Call& c) { Globals& G = *now_; (void)c;     Value e_101913 = c[0]; 
return Value(({ Value t248147 = ({ const Value t248145[] = {e_101913, TX(225), TX(1999), TX(14182), TX(8158)}; call(G.at13_4849, undefined, t248145, uint32_t(5)); }); (num(t248147) * num(({ Value t248146 = get(e_101913, NM(357), SITE(159227)); add(t248146, Value((0.3 * num(get(e_101913, NM(3775), SITE(159228)))))); }))); }));
}
// function 150303
Value w17526(const Call& c) { Globals& G = *now_; (void)c;     Value e_101951 = c[0]; 
return Value((({ double t248381 = ({ double t248379 = ({ Value t248376 = ({ const Value t248373 = e_101951; ({ const Value t248374[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t248373, NM(427), SITE(159343), t248374, uint32_t(3)); }); }); (num(t248376) * num(({ Value t248375 = get(e_101951, NM(357), SITE(159344)); add(t248375, Value((0.8 * num(get(e_101951, NM(3775), SITE(159345)))))); }))); }); (t248379 * num(({ const Value t248377 = e_101951; ({ const Value t248378[] = {TX(3419), TX(232), TX(79)}; invoke(t248377, NM(54), SITE(159346), t248378, uint32_t(3)); }); }))); }); (t248381 * num(({ const Value t248380[] = {get(e_101951, NM(142), SITE(159347)), Value(9.0), Value(14.0)}; call(G.up3_4847, undefined, t248380, uint32_t(3)); }))); }) * 1.3));
}
// function 150339
Value w17559(const Call& c) { Globals& G = *now_; (void)c;     Value e_101984 = c[0]; 
return Value((({ Value t248682 = ({ Value t248678 = ({ const Value t248674 = e_101984; ({ const Value t248675[] = {TX(79)}; invoke(t248674, NM(54), SITE(159467), t248675, uint32_t(1)); }); }); add(t248678, Value((0.4 * num(({ const Value t248676 = e_101984; ({ const Value t248677[] = {Value(500.0)}; invoke(t248676, NM(224), SITE(159468), t248677, uint32_t(1)); }); }))))); }); (num(t248682) * num(({ Value t248681 = ({ const Value t248679[] = {e_101984, Value(6.5), Value(9.2)}; call(G.hours_4850, undefined, t248679, uint32_t(3)); }); add(t248681, ({ const Value t248680[] = {e_101984, Value(18.0), Value(20.6)}; call(G.hours_4850, undefined, t248680, uint32_t(3)); })); }))); }) * 0.5));
}
// function 150479
Value w17639(const Call& c) { (void)c;     Value e_102072 = c[0]; 
return Value((({ double t249052 = ({ Value t249049 = ({ const Value t249045 = e_102072; ({ const Value t249046[] = {TX(1951), TX(1899), TX(79), TX(14163)}; invoke(t249045, NM(54), SITE(159643), t249046, uint32_t(4)); }); }); (num(t249049) * num(({ const Value t249047 = e_102072; ({ const Value t249048[] = {Value((-3.0)), Value(3.0)}; invoke(t249047, NM(410), SITE(159644), t249048, uint32_t(2)); }); }))); }); (t249052 * num(({ const Value t249050 = e_102072; ({ const Value t249051[] = {Value(60.0), Value(190.0)}; invoke(t249050, NM(427), SITE(159645), t249051, uint32_t(2)); }); }))); }) * 1.3));
}
// function 150513
Value w17673(const Call& c) { (void)c;     Value e_102106 = c[0]; 
return Value(({ double t249323 = ({ double t249321 = (equal(get(e_102106, NM(79), SITE(159785)), TX(34)) ? (1.6 * double(equal(get(e_102106, NM(409), SITE(159784)), TX(79)))) : 1.0); (t249321 * num(({ const Value t249319 = e_102106; ({ const Value t249320[] = {Value(1800.0)}; invoke(t249319, NM(224), SITE(159786), t249320, uint32_t(1)); }); }))); }); (t249323 * ({ double t249322 = (num(get(e_102106, NM(3774), SITE(159787))) * 1.8); (t249322 + (0.22 * num(get(e_102106, NM(298), SITE(159788))))); })); }));
}
// function 150550
Value w17707(const Call& c) { (void)c;     Value e_102140 = c[0]; 
return Value((({ double t249545 = ({ double t249544 = ({ Value t249541 = ({ const bool t249539 = equal(get(e_102140, NM(409), SITE(159904)), TX(14183)); t249539 ? Value(t249539) : Value((0.8 * double(equal(get(e_102140, NM(409), SITE(159905)), TX(14198))))); }); (num(t249541) * ({ double t249540 = (num(get(e_102140, NM(3775), SITE(159906))) * 2.2); (t249540 + (0.5 * num(get(e_102140, NM(357), SITE(159907))))); })); }); (t249544 * num(({ const Value t249542 = e_102140; ({ const Value t249543[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t249542, NM(427), SITE(159908), t249543, uint32_t(3)); }); }))); }); (t249545 * double(less(get(e_102140, NM(142), SITE(159909)), Value(14.0), 1))); }) * 1.6));
}
// function 150840
Value w17808(const Call& c) { (void)c;   const Value v_102302 = c.fn->held_()[0];  Value r_102307 = c[0]; 
return Value(equal(get(r_102307, NM(194), SITE(160566)), v_102302));
}
// function 150881
Value w17815(const Call& c) { (void)c;   const Value r_102326 = c.fn->held_()[0];  Value k_102332 = c[0]; 
return Value(({ Value t250563 = ({ const Value t250561 = k_102332; ({ const Value t250562[] = {regex(TX(14217), ""), TX(2)}; invoke(t250561, NM(1575), SITE(160645), t250562, uint32_t(2)); }); }); equal(t250563, get(r_102326, NM(700), SITE(160646))); }));
}
// function 152724
Value w18021(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103149 = c.fn->held_()[0]; const Value H6_103150 = c.fn->held_()[1];  Value c3_103158 = c[0]; 
return Value(!({ double t253428 = (num(t_103149) - num(element(H6_103150, get(c3_103158, NM(50), SITE(163412))))); (t253428 < G.EVENING_4919); }));
}
// of3 152773
Value f18031(Value n3_103194, Value all6_103192) { 
return ({ const Value t253562 = all6_103192; ({ const Value t253563[] = {Value(function(w18032, "", 1, {n3_103194}, 2))}; invoke(t253562, NM(53), SITE(163495), t253563, uint32_t(1)); }); });
}
// side7 156499
Value f18428(Value n3_105058) { 
return ({ Value t259053; t259053 = ({ const Value t259056 = ({ const Value t259054 = global(NM(5), SITE(168716)); ({ const Value t259055[] = {n3_105058}; invoke(t259054, NM(2439), SITE(168717), t259055, uint32_t(1)); }); }); if (t259056.none()) goto L259052; invoke(t259056, NM(11), SITE(168718), nullptr, uint32_t(0)); }); L259052: t259053; });
}
// set 156998
static Sleeper g18491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_105337 = c[0]; 
if (!truthy(on13_105337)) {
{
(void)({ const bool t259908 = false; set(self, NM(81), Value(t259908), SITE(169688)); t259908; });
(void)({ const Value t259909 = TX(2); set(self, NM(554), t259909, SITE(169689)); t259909; });
(void)({ Value t259911; t259911 = ({ const Value t259912 = global(NM(697), SITE(169690)); const Value t259913 = get(t259912, NM(3950), SITE(169691)); if (t259913.none()) goto L259910; ({ const Value t259914[] = {Value(false)}; call(t259913, t259912, t259914, uint32_t(1)); }); }); L259910: t259911; });
(void)({ const Value t259915[] = {TX(14458), get(self, NM(2049), SITE(169693))}; call(global(NM(3951), SITE(169692)), undefined, t259915, uint32_t(2)); });
(void)({ const Value t259916[] = {TX(14459), get(self, NM(3946), SITE(169695))}; call(global(NM(3951), SITE(169694)), undefined, t259916, uint32_t(2)); });
co_return ({ const Value t259917 = self; invoke(t259917, NM(2494), SITE(169696), nullptr, uint32_t(0)); });
}
}
Value D10_105338 = get(global(NM(697), SITE(169697)), NM(3952), SITE(169698));
if (!truthy(D10_105338)) {
co_return ({ const Value t259918 = TX(255); set(self, NM(554), t259918, SITE(169699)); t259918; });
}
if (truthy(get(D10_105338, NM(3953), SITE(169700)))) {
{
{ bool t259921 = false; Value t259920; try {
if (!equal((co_await Wait{({ const Value t259922 = D10_105338; invoke(t259922, NM(3953), SITE(169701), nullptr, uint32_t(0)); })}), TX(14460))) {
co_return ({ const Value t259923 = TX(2870); set(self, NM(554), t259923, SITE(169702)); t259923; });
}
}
 catch (Thrown& t259919) { t259921 = true; t259920 = t259919.v; } if (t259921) { 
co_return ({ const Value t259924 = TX(87); set(self, NM(554), t259924, SITE(169703)); t259924; });
} }
}
}
if (!truthy(get(self, NM(81), SITE(169704)))) {
{
(void)({ const bool t259925 = true; set(self, NM(81), Value(t259925), SITE(169705)); t259925; });
(void)({ const Value t259926 = self; invoke(t259926, NM(2494), SITE(169706), nullptr, uint32_t(0)); });
(void)({ Value t259928; t259928 = ({ const Value t259929 = global(NM(697), SITE(169707)); const Value t259930 = get(t259929, NM(3950), SITE(169708)); if (t259930.none()) goto L259927; ({ const Value t259931[] = {Value(true)}; call(t259930, t259929, t259931, uint32_t(1)); }); }); L259927: t259928; });
(void)({ const Value t259932[] = {TX(14458), get(self, NM(2049), SITE(169710))}; call(global(NM(2424), SITE(169709)), undefined, t259932, uint32_t(2)); });
(void)({ const Value t259933[] = {TX(14459), get(self, NM(3946), SITE(169712))}; call(global(NM(2424), SITE(169711)), undefined, t259933, uint32_t(2)); });
(void)({ const Value t259934 = TX(2507); set(self, NM(554), t259934, SITE(169713)); t259934; });
(void)(co_await Wait{({ const Value t259935[] = {Value(function(w18492, "", 1, {}, 2))}; construct(global(NM(3031), SITE(169714)), t259935, uint32_t(1)); })});
if ((equal(get(self, NM(624), SITE(169715)), null) && !truthy(get(self, NM(160), SITE(169716))))) {
(void)({ const Value t259936 = TX(255); set(self, NM(554), t259936, SITE(169717)); t259936; });
}
}
}
co_return get(self, NM(554), SITE(169718));
}
Value w18491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// take 157170
Value w18502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105389 = c[0]; 
if (!truthy(k_105389)) {
return Value(0.0);
}
if (less(get(self, NM(153), SITE(169839)), k_105389, 0)) {
(void)({ const Value t260072 = self; invoke(t260072, NM(1654), SITE(169840), nullptr, uint32_t(0)); });
}
(void)({ const Value t260073 = self; const Value t260075 = get(t260073, NM(153), SITE(169841)); const double t260076 = (num(t260075) - num(k_105389)); set(t260073, NM(153), Value(t260076), SITE(169842)); t260076; });
double v_105390 = ({ double t260078 = ({ Value t260077 = get(self, NM(3033), SITE(169843)); double(i32(num(t260077)) >> (u32(num(get(self, NM(153), SITE(169844)))) & 31)); }); double(i32(t260078) & i32((double(int32_t(u32(1.0) << (u32(num(k_105389)) & 31))) - 1.0))); });
return Value(((v_105390 < double(int32_t(u32(1.0) << (u32((num(k_105389) - 1.0)) & 31)))) ? ((v_105390 - double(int32_t(u32(1.0) << (u32(num(k_105389)) & 31)))) + 1.0) : v_105390));
}
// function 157323
Value w18518(const Call& c) { Globals& G = *now_; (void)c;     const Value t260293 = listOf(c[0]); Value w_105505 = element(t260293, 0.0); Value s2_105506 = element(t260293, 1.0); Value i_105507 = c[1]; 
return glue({TX(2796), ({ const Value t260294[] = {i_105507}; call(G.bars5_5020, undefined, t260294, uint32_t(1)); }), TX(56), w_105505, TX(14508), s2_105506, TX(14510)});
}
// tease 158876
Value w18639(const Call& c) { (void)c;      
return TX(14625);
}
// act 159034
Value w18687(const Call& c) { (void)c;     Value x_105931 = c[0]; Value k_105932 = c[1]; 
(void)({ const double t261356 = 1.0; set(get(x_105931, NM(208), SITE(170982)), NM(2073), Value(t261356), SITE(170983)); t261356; });
if (equal(k_105932, TX(8155))) {
(void)({ const double t261357 = 1.0; set(get(x_105931, NM(208), SITE(170984)), NM(723), Value(t261357), SITE(170985)); t261357; });
}
return undefined;
}
// lines 159096
Value w18706(const Call& c) { Globals& G = *now_; (void)c;     Value x_105946 = c[0]; 
return ({ Arr* t261364 = array(10); t261364->push(listed({TX(2), TX(14880)})); t261364->push(listed({TX(2973), TX(14881), TX(14633)})); t261364->push(listed({TX(14627), TX(14882), TX(14719)})); t261364->push(listed({TX(2973), TX(14883), TX(14633)})); t261364->push(listed({TX(2972), TX(14638), TX(14884)})); t261364->push(listed({TX(2), TX(14885)})); t261364->push(listed({TX(14886), TX(14887), TX(14692)})); t261364->push(listed({TX(2), TX(14888), TX(14889)})); spread(t261364, (truthy(({ const Value t261367 = get(x_105946, NM(481), SITE(171008)); !truthy(t261367) ? t261367 : get(x_105946, NM(368), SITE(171009)); })) ? listed({listed({TX(2), glue({TX(14890), ({ const Value t261365[] = {get(x_105946, NM(481), SITE(171006))}; call(G.sec4_5051, undefined, t261365, uint32_t(1)); }), TX(14891), ({ const Value t261366[] = {get(x_105946, NM(368), SITE(171007))}; call(G.sec4_5051, undefined, t261366, uint32_t(1)); }), TX(14892)})})}) : Value(array()))); t261364->push(listed({TX(14627), TX(14893), TX(14894)})); Value{t261364}; });
}
// act 159201
Value w18737(const Call& c) { (void)c;     Value x_105978 = c[0]; 
(void)({ const double t261388 = 1.0; set(get(x_105978, NM(208), SITE(171038)), NM(2082), Value(t261388), SITE(171039)); t261388; });
return undefined;
}
// function 159705
Value w18883(const Call& c) { Globals& G = *now_; (void)c;     Value x_106117 = c[0]; 
return ({ const Value t261499[] = {x_106117}; call(G.know_5056, undefined, t261499, uint32_t(1)); });
}
// function 160363
Value w19009(const Call& c) { Globals& G = *now_; (void)c;     Value k_106349 = c[0]; 
return glue({({ const Value t261852 = get(element(G.GEAR_5194, k_106349), NM(65), SITE(171517)); invoke(t261852, NM(2060), SITE(171518), nullptr, uint32_t(0)); }), TX(249), ({ const Value t261853[] = {get(element(G.GEAR_5194, k_106349), NM(513), SITE(171519))}; call(G.money_5078, undefined, t261853, uint32_t(1)); })});
}
// function 160421
Value w19018(const Call& c) { (void)c;     Value x_106367 = c[0]; Value y_106368 = c[1]; 
return Value((num(y_106368) - num(x_106367)));
}
// text 160914
Value w19145(const Call& c) { (void)c;      
return TX(15658);
}
// shift 161040
Value w19176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106543 = c[0]; 
(void)({ const Value t262218[] = {s2_106543}; call(G.free2_5266, undefined, t262218, uint32_t(1)); });
(void)({ const Value t262219[] = {Value(less(get(s2_106543, NM(2104), SITE(171798)), Value(3.0), 0)), TX(15670)}; call(G.need2_5265, undefined, t262219, uint32_t(2)); });
(void)({ const Value t262220[] = {s2_106543}; call(G.evening_5267, undefined, t262220, uint32_t(1)); });
({ const Value t262221 = s2_106543; const Value t262223 = get(t262221, NM(2104), SITE(171799)); const double t262224 = (num(t262223) + 1.0); set(t262221, NM(2104), Value(t262224), SITE(171800)); t262224; });
(void)f5339(s2_106543, ({ const Value t262225[] = {s2_106543}; call(G.shiftPay_5191, undefined, t262225, uint32_t(1)); }), TX(3687));
return undefined;
}
// haggle 161085
Value w19188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106569 = c[0]; Value id_106570 = c[1]; 
(void)({ const Value t262296[] = {s2_106569}; call(G.free2_5266, undefined, t262296, uint32_t(1)); });
Value l_106571 = ({ const Value t262297 = get(s2_106569, NM(1795), SITE(171853)); ({ const Value t262298[] = {Value(function(w19189, "", 1, {id_106570}, 2))}; invoke(t262297, NM(386), SITE(171854), t262298, uint32_t(1)); }); });
(void)({ const Value t262299[] = {({ const Value t262300 = l_106571; !truthy(t262300) ? t262300 : Value(!truthy(get(l_106571, NM(2162), SITE(171855)))); }), TX(15674)}; call(G.need2_5265, undefined, t262299, uint32_t(2)); });
(void)({ const bool t262301 = true; set(l_106571, NM(2162), Value(t262301), SITE(171856)); t262301; });
Value b_106572 = ({ const Value t262302[] = {get(get(l_106571, NM(1075), SITE(171857)), NM(148), SITE(171858))}; call(G.baseOf2_5162, undefined, t262302, uint32_t(1)); }); Value seen2_106573 = ({ Arr* t262303 = array(1); spread(t262303, ({ const Value t262304[] = {({ Arr* t262305 = array(2); spread(t262305, get(l_106571, NM(1978), SITE(171859))); spread(t262305, ({ const Value t262309 = ({ Value t262307; t262307 = ({ const Value t262308 = get(l_106571, NM(2161), SITE(171860)); if (t262308.none()) goto L262306; get(t262308, NM(4016), SITE(171861)); }); L262306: t262307; }); truthy(t262309) ? t262309 : Value(array()); })); Value{t262305}; })}; construct(global(NM(488), SITE(171862)), t262304, uint32_t(1)); })); Value{t262303}; }); Value arg_106574 = ({ const Value t262310[] = {({ const Value t262311 = seen2_106573; ({ const Value t262312[] = {Value(function(w19190, "", 1, {b_106572}, 2))}; invoke(t262311, NM(16), SITE(171863), t262312, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t262310, uint32_t(1)); }); double room8_106575 = (equal(get(l_106571, NM(2122), SITE(171865)), TX(3247)) ? 0.02 : (equal(get(l_106571, NM(2122), SITE(171864)), TX(257)) ? 0.08 : 0.01));
double floor9_106576 = (f5343(get(l_106571, NM(1075), SITE(171866))) * 0.96); Value to2_106577 = ({ const Value t262313[] = {Value(Jmax(floor9_106576, ({ double t262316 = ({ Value t262315 = get(l_106571, NM(551), SITE(171867)); (num(t262315) * (1.0 - (room8_106575 * num(({ const Value t262314[] = {s2_106569, Value(0.6), Value(1.2)}; call(G.between5_5084, undefined, t262314, uint32_t(3)); }))))); }); (t262316 - (num(arg_106574) * (equal(get(l_106571, NM(2122), SITE(171868)), TX(3247)) ? 0.5 : 0.9))); })))}; call(G.round52_5079, undefined, t262313, uint32_t(1)); });
if (truthy(({ const Value t262319 = ({ const bool t262318 = equal(get(l_106571, NM(2122), SITE(171869)), TX(3247)); !t262318 ? Value(t262318) : ({ const Value t262317[] = {s2_106569, Value(0.25)}; call(G.hit_5085, undefined, t262317, uint32_t(2)); }); }); !truthy(t262319) ? t262319 : Value(!truthy(arg_106574)); }))) {
{
(void)({ const double t262320 = 0.0; set(l_106571, NM(1016), Value(t262320), SITE(171870)); t262320; });
(void)({ const bool t262321 = true; set(l_106571, NM(1073), Value(t262321), SITE(171871)); t262321; });
(void)({ const Value t262324 = ({ const Value t262322 = get(s2_106569, NM(1795), SITE(171872)); ({ const Value t262323[] = {Value(function(w19191, "", 1, {l_106571}, 2))}; invoke(t262322, NM(53), SITE(171873), t262323, uint32_t(1)); }); }); set(s2_106569, NM(1795), t262324, SITE(171874)); t262324; });
(void)({ const Value t262325[] = {s2_106569, glue({TX(15675), ({ const Value t262326[] = {get(get(l_106571, NM(1075), SITE(171875)), NM(148), SITE(171876))}; call(G.a_5107, undefined, t262326, uint32_t(1)); }), TX(15676)})}; call(G.note_5155, undefined, t262325, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t262328 = equal(get(l_106571, NM(2122), SITE(171877)), TX(257)); !t262328 ? Value(t262328) : ({ const Value t262327[] = {s2_106569, Value(0.12)}; call(G.hit_5085, undefined, t262327, uint32_t(2)); }); }))) {
{
(void)({ const Value t262331 = ({ const Value t262329 = get(s2_106569, NM(1795), SITE(171878)); ({ const Value t262330[] = {Value(function(w19192, "", 1, {l_106571}, 2))}; invoke(t262329, NM(53), SITE(171879), t262330, uint32_t(1)); }); }); set(s2_106569, NM(1795), t262331, SITE(171880)); t262331; });
(void)({ const Value t262332[] = {s2_106569, glue({TX(15677), ({ const Value t262333[] = {get(get(l_106571, NM(1075), SITE(171881)), NM(148), SITE(171882))}; call(G.a_5107, undefined, t262333, uint32_t(1)); }), TX(15678)})}; call(G.note_5155, undefined, t262332, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t262334 = get(l_106571, NM(551), SITE(171883)); set(l_106571, NM(1238), t262334, SITE(171884)); t262334; });
(void)({ const double t262335 = Jmin(num(get(l_106571, NM(551), SITE(171885))), num(to2_106577)); set(l_106571, NM(551), Value(t262335), SITE(171886)); t262335; });
return undefined;
}
// pits 163027
Value w19377(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107044 = c[0]; 
Value e_107045 = get(s2_107044, NM(2115), SITE(173351)); Value c2_107046 = ({ const Value t264000[] = {s2_107044}; call(G.carOf_5289, undefined, t264000, uint32_t(1)); }); Value g_107047 = Value(array()); Value l_107048 = ({ const Value t264001[] = {({ const Value t264002 = c2_107046; truthy(t264002) ? t264002 : made(SHAPE(871), {Value(array())}); }), get(e_107045, NM(1377), SITE(173352)), ({ const Value t264003[] = {e_107045}; call(G.groundOf_5179, undefined, t264003, uint32_t(1)); })}; call(G.lastRuns_5185, undefined, t264001, uint32_t(3)); }); Value facts_107049 = listed({listed({(truthy(get(e_107045, NM(1106), SITE(173353))) ? TX(16035) : TX(16036)), (truthy(get(e_107045, NM(1106), SITE(173359))) ? glue({Value(Jmax(1.0, num(get(e_107045, NM(15), SITE(173354))))), TX(2831), get(e_107045, NM(1106), SITE(173355))}) : (equal(get(e_107045, NM(57), SITE(173358)), TX(3311)) ? glue({get(e_107045, NM(1490), SITE(173356)), TX(16037)}) : glue({get(e_107045, NM(2171), SITE(173357)), TX(16037)})))}), listed({TX(3737), ({ const Value t264004[] = {get(s2_107044, NM(1968), SITE(173360))}; call(G.money_5078, undefined, t264004, uint32_t(1)); })})});
if (truthy(c2_107046)) {
(void)({ const Value t264005 = facts_107049; ({ const Value t264006[] = {listed({TX(2749), ({ const Value t264007[] = {get(c2_107046, NM(1919), SITE(173361))}; call(G.cond_5334, undefined, t264007, uint32_t(1)); })}), listed({TX(2781), add(Value(Jround(num(get(get(c2_107046, NM(1757), SITE(173362)), NM(12), SITE(173363))))), TX(4895))})}; invoke(t264005, NM(2), SITE(173364), t264006, uint32_t(2)); }); });
}
if (equal(get(e_107045, NM(1822), SITE(173365)), TX(3418))) {
return made(SHAPE(2587), {TX(3401), TX(16038), ({ const Value t264011 = glue({get(e_107045, NM(2213), SITE(173366)), TX(249), ({ const Value t264009 = ({ const Value t264008 = get(e_107045, NM(1793), SITE(173367)); truthy(t264008) ? t264008 : Value(array()); }); ({ const Value t264010[] = {TX(249)}; invoke(t264009, NM(17), SITE(173368), t264010, uint32_t(1)); }); })}); invoke(t264011, NM(615), SITE(173369), nullptr, uint32_t(0)); }), ({ Arr* t264012 = array(2); spread(t264012, ({ const Value t264013[] = {e_107045}; call(G.ran2_5332, undefined, t264013, uint32_t(1)); })); spread(t264012, facts_107049); Value{t264012}; }), listed({made(SHAPE(748), {TX(2), listed({({ const Value t264014[] = {TX(16039), listed({TX(4980)}), made(SHAPE(2588), {Value(true), ({ const Value t264015[] = {s2_107044, e_107045}; call(G.roundPay_5313, undefined, t264015, uint32_t(2)); })})}; call(G.ch_5335, undefined, t264014, uint32_t(3)); }), ({ const Value t264016[] = {TX(16040), listed({TX(3420)}), ({ Obj* t264017 = object(2); copyInto(t264017, ({ const Value t264018[] = {s2_107044}; call(G.homeSum_5312, undefined, t264018, uint32_t(1)); })); t264017->put(NM(512), TX(16041)); Value{t264017}; })}; call(G.ch_5335, undefined, t264016, uint32_t(3)); })})})})});
}
if ((equal(get(e_107045, NM(1822), SITE(173370)), TX(3427)) || equal(get(e_107045, NM(1822), SITE(173371)), TX(3428)))) {
return made(SHAPE(2587), {TX(3401), (truthy(get(e_107045, NM(2203), SITE(173377))) ? (equal(get(e_107045, NM(57), SITE(173372)), TX(3311)) ? TX(16042) : TX(16043)) : (equal(get(e_107045, NM(57), SITE(173376)), TX(3311)) ? TX(16044) : (equal(get(e_107045, NM(1822), SITE(173375)), TX(3428)) ? TX(16045) : (truthy(({ const Value t264019 = listed({TX(3314), TX(3257)}); ({ const Value t264020[] = {get(e_107045, NM(57), SITE(173373))}; invoke(t264019, NM(311), SITE(173374), t264020, uint32_t(1)); }); })) ? TX(16046) : TX(16047))))), ({ const Value t264025 = glue({({ const Value t264021 = get(e_107045, NM(2213), SITE(173378)); truthy(t264021) ? t264021 : TX(2); }), TX(249), ({ const Value t264023 = ({ const Value t264022 = get(e_107045, NM(1793), SITE(173379)); truthy(t264022) ? t264022 : Value(array()); }); ({ const Value t264024[] = {TX(249)}; invoke(t264023, NM(17), SITE(173380), t264024, uint32_t(1)); }); })}); invoke(t264025, NM(615), SITE(173381), nullptr, uint32_t(0)); }), ({ Arr* t264026 = array(2); spread(t264026, ({ const Value t264027[] = {e_107045}; call(G.ran2_5332, undefined, t264027, uint32_t(1)); })); spread(t264026, facts_107049); Value{t264026}; }), listed({made(SHAPE(748), {TX(2), ({ Arr* t264028 = array(2); spread(t264028, (truthy(get(e_107045, NM(2214), SITE(173385))) ? listed({({ const Value t264029[] = {TX(16048), listed({TX(16049)}), made(SHAPE(2589), {get(e_107045, NM(2172), SITE(173382)), Value(({ Value t264030 = get(s2_107044, NM(1968), SITE(173383)); less(t264030, get(e_107045, NM(2172), SITE(173384)), 3); })), TX(16050)})}; call(G.ch_5335, undefined, t264029, uint32_t(3)); })}) : Value(array()))); t264028->push(({ const Value t264031[] = {TX(16051), listed({TX(3420)}), ({ Obj* t264032 = object(2); copyInto(t264032, ({ const Value t264033[] = {s2_107044}; call(G.homeSum_5312, undefined, t264033, uint32_t(1)); })); t264032->put(NM(2042), Value((!truthy(get(e_107045, NM(2214), SITE(173386))) || ({ Value t264034 = get(s2_107044, NM(1968), SITE(173387)); less(t264034, get(e_107045, NM(2172), SITE(173388)), 0); })))); Value{t264032}; })}; call(G.ch_5335, undefined, t264031, uint32_t(3)); })); Value{t264028}; })})})});
}
if (truthy(({ const Value t264035 = get(e_107045, NM(2180), SITE(173389)); !truthy(t264035) ? t264035 : get(e_107045, NM(2063), SITE(173390)); }))) {
{
Value p_107052 = (truthy(get(e_107045, NM(2188), SITE(173392))) ? null : ({ const Value t264036[] = {s2_107044, get(e_107045, NM(2180), SITE(173391))}; call(G.person5_5197, undefined, t264036, uint32_t(2)); })); Value r_107053 = ({ Value t264037 = G.RIVALS_5142; element(t264037, get(e_107045, NM(2180), SITE(173393))); }); Value m3_107054 = ({ Value t264038 = get(s2_107044, NM(2031), SITE(173394)); element(t264038, get(e_107045, NM(2180), SITE(173395))); });
(void)({ const Value t264039 = g_107047; ({ const Value t264040[] = {made(SHAPE(2590), {get(get(e_107045, NM(2063), SITE(173396)), NM(148), SITE(173397)), (truthy(get(e_107045, NM(2188), SITE(173400))) ? ({ const Value t264041[] = {get(e_107045, NM(2188), SITE(173398))}; call(G.carName_5095, undefined, t264041, uint32_t(1)); }) : ({ const Value t264042[] = {s2_107044, get(e_107045, NM(2180), SITE(173399))}; call(G.nameOf_5198, undefined, t264042, uint32_t(2)); })), (truthy(get(e_107045, NM(2188), SITE(173405))) ? ({ const Value t264043[] = {get(e_107045, NM(2188), SITE(173401))}; call(G.carName_5095, undefined, t264043, uint32_t(1)); }) : glue({({ const Value t264044[] = {s2_107044, get(e_107045, NM(2180), SITE(173402))}; call(G.nameOf_5198, undefined, t264044, uint32_t(2)); }), TX(64), ({ const Value t264045[] = {get(get(e_107045, NM(2063), SITE(173403)), NM(148), SITE(173404))}; call(G.carName_5095, undefined, t264045, uint32_t(1)); })})), ({ const Value t264058 = glue({(truthy(r_107053) ? add(get(r_107053, NM(49), SITE(173406)), TX(249)) : TX(2)), (truthy(get(e_107045, NM(2133), SITE(173410))) ? glue({(truthy(get(e_107045, NM(576), SITE(173407))) ? TX(16052) : TX(16053)), TX(249), ({ const Value t264046[] = {get(get(e_107045, NM(2063), SITE(173408)), NM(2134), SITE(173409))}; call(G.sec5_5080, undefined, t264046, uint32_t(1)); }), TX(2849)}) : glue({TX(16054), ({ const Value t264047[] = {f5467(s2_107044, e_107045)}; call(G.sec5_5080, undefined, t264047, uint32_t(1)); }), TX(2849)})), (truthy(({ const Value t264049 = m3_107054; !truthy(t264049) ? t264049 : ({ Value t264048 = get(m3_107054, NM(4), SITE(173414)); add(t264048, get(m3_107054, NM(210), SITE(173415))); }); })) ? glue({TX(15991), get(m3_107054, NM(210), SITE(173411)), TX(64), (equal(get(r_107053, NM(4000), SITE(173412)), TX(347)) ? TX(15584) : TX(15585)), TX(249), get(m3_107054, NM(4), SITE(173413)), TX(2849)}) : TX(2)), (truthy(({ const Value t264056 = ({ Value t264054; t264054 = ({ const Value t264055 = m3_107054; if (t264055.none()) goto L264053; get(t264055, NM(2125), SITE(173417)); }); L264053: t264054; }); !truthy(t264056) ? t264056 : get(e_107045, NM(2133), SITE(173418)); })) ? glue({({ const Value t264050[] = {({ const Value t264051[] = {r_107053}; call(G.he_5150, undefined, t264051, uint32_t(1)); })}; call(G.cap3_5152, undefined, t264050, uint32_t(1)); }), TX(16055), ({ const Value t264052[] = {r_107053}; call(G.he_5150, undefined, t264052, uint32_t(1)); }), TX(16056), (less(get(r_107053, NM(576), SITE(173416)), Value(0.04), 1) ? TX(2469) : TX(16057)), TX(2888)}) : TX(2)), ({ const Value t264057 = get(e_107045, NM(2192), SITE(173419)); truthy(t264057) ? t264057 : TX(2); })}); invoke(t264058, NM(615), SITE(173420), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t264039, NM(2), SITE(173421), t264040, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t264062 = ({ const Value t264060 = ({ const Value t264059 = c2_107046; !truthy(t264059) ? t264059 : Value(!truthy(get(c2_107046, NM(2032), SITE(173422)))); }); !truthy(t264060) ? t264060 : Value(!truthy(get(e_107045, NM(589), SITE(173423)))); }); !truthy(t264062) ? t264062 : ({ const Value t264061 = get(get(c2_107046, NM(719), SITE(173424)), NM(2131), SITE(173425)); truthy(t264061) ? t264061 : get(get(c2_107046, NM(719), SITE(173426)), NM(1996), SITE(173427)); }); }))) {
(void)({ const Value t264063 = g_107047; ({ const Value t264064[] = {made(SHAPE(2591), {TX(16058), TX(2), ({ const Value t264065[] = {c2_107046}; call(G.tuneLimits_5304, undefined, t264065, uint32_t(1)); }), ({ const Value t264066[] = {s2_107044, c2_107046}; call(G.dials_5318, undefined, t264066, uint32_t(2)); })})}; invoke(t264063, NM(2), SITE(173428), t264064, uint32_t(1)); }); });
}
if (less(get(e_107045, NM(2171), SITE(173429)), Value(0.0), 1)) {
(void)({ const Value t264067 = g_107047; ({ const Value t264068[] = {made(SHAPE(751), {(equal(get(e_107045, NM(57), SITE(173430)), TX(3313)) ? TX(16059) : TX(16060)), ({ const Value t264081 = ({ const bool t264074 = equal(({ Value t264070; t264070 = ({ const Value t264073 = ({ const Value t264071 = get(e_107045, NM(1995), SITE(173431)); ({ const Value t264072[] = {Value((-1.0))}; invoke(t264071, NM(54), SITE(173432), t264072, uint32_t(1)); }); }); if (t264073.none()) goto L264069; get(t264073, NM(1161), SITE(173433)); }); L264069: t264070; }), TX(3423)); !t264074 ? Value(t264074) : get(e_107045, NM(2213), SITE(173434)); }); truthy(t264081) ? t264081 : (truthy(lengthOf(l_107048, SITE(173438))) ? glue({TX(16061), ({ const Value t264077 = ({ const Value t264075 = l_107048; ({ const Value t264076[] = {Value(function(w19378, "", 1, {}, 2))}; invoke(t264075, NM(16), SITE(173435), t264076, uint32_t(1)); }); }); ({ const Value t264078[] = {TX(64)}; invoke(t264077, NM(17), SITE(173436), t264078, uint32_t(1)); }); }), TX(2888)}) : ({ const Value t264079[] = {c2_107046, get(e_107045, NM(1377), SITE(173437)), ({ const Value t264080[] = {e_107045}; call(G.groundOf_5179, undefined, t264080, uint32_t(1)); })}; call(G.noRuns_5189, undefined, t264079, uint32_t(3)); })); }), listed({({ const Value t264082[] = {(equal(get(e_107045, NM(57), SITE(173439)), TX(3313)) ? TX(16062) : TX(16063)), listed({TX(3423)}), made(SHAPE(2578), {glue({get(e_107045, NM(2171), SITE(173440)), TX(16064)}), Value((equal(get(e_107045, NM(57), SITE(173441)), TX(3313)) || !truthy(lengthOf(l_107048, SITE(173442)))))})}; call(G.ch_5335, undefined, t264082, uint32_t(3)); })})})}; invoke(t264067, NM(2), SITE(173443), t264068, uint32_t(1)); }); });
}
Value byEar_107050 = ({ const Value t264087 = get(e_107045, NM(1364), SITE(173444)); !truthy(t264087) ? t264087 : Value(less(({ const Value t264086 = ({ Value t264084; t264084 = ({ const Value t264085 = c2_107046; if (t264085.none()) goto L264083; get(t264085, NM(2053), SITE(173445)); }); L264083: t264084; }); truthy(t264086) ? t264086 : Value(0.0); }), Value(45.0), 3)); }); Value look7_107051 = ({ const Value t264088[] = {TX(16065), listed({TX(16066), TX(2475)}), made(SHAPE(753), {glue({(less(({ const Value t264092 = ({ Value t264090; t264090 = ({ const Value t264091 = c2_107046; if (t264091.none()) goto L264089; get(t264091, NM(2053), SITE(173446)); }); L264089: t264090; }); truthy(t264092) ? t264092 : Value(0.0); }), Value(70.0), 3) ? TX(16067) : TX(16068)), TX(16069)})})}; call(G.ch_5335, undefined, t264088, uint32_t(3)); });
if (truthy(({ const Value t264093 = byEar_107050; !truthy(t264093) ? t264093 : Value(!truthy(get(e_107045, NM(2128), SITE(173447)))); }))) {
(void)({ const Value t264094 = g_107047; ({ const Value t264095[] = {made(SHAPE(751), {TX(16070), TX(16071), listed({look7_107051})})}; invoke(t264094, NM(2), SITE(173448), t264095, uint32_t(1)); }); });
}
if (truthy(({ const Value t264096 = get(e_107045, NM(1364), SITE(173449)); !truthy(t264096) ? t264096 : Value(!truthy(get(e_107045, NM(1985), SITE(173450)))); }))) {
(void)({ const Value t264097 = g_107047; ({ const Value t264098[] = {made(SHAPE(751), {TX(16072), TX(16073), ({ Arr* t264099 = array(4); t264099->push(({ const Value t264100[] = {TX(16074), listed({TX(16066), TX(15869)}), made(SHAPE(753), {TX(16075)})}; call(G.ch_5335, undefined, t264100, uint32_t(3)); })); spread(t264099, (truthy(byEar_107050) ? Value(array()) : listed({look7_107051}))); t264099->push(({ const Value t264101[] = {TX(16076), listed({TX(16066), TX(5134)}), made(SHAPE(753), {TX(16077)})}; call(G.ch_5335, undefined, t264101, uint32_t(3)); })); t264099->push(({ const Value t264102[] = {glue({TX(16078), ({ const Value t264103[] = {({ const Value t264104[] = {s2_107044, get(e_107045, NM(2180), SITE(173451))}; call(G.nameOf_5198, undefined, t264104, uint32_t(2)); })}; call(G.short_5238, undefined, t264103, uint32_t(1)); })}), listed({TX(16066), TX(13884)}), made(SHAPE(753), {TX(16079)})}; call(G.ch_5335, undefined, t264102, uint32_t(3)); })); Value{t264099}; })})}; invoke(t264097, NM(2), SITE(173452), t264098, uint32_t(1)); }); });
}
if (equal(get(e_107045, NM(57), SITE(173453)), TX(3311))) {
(void)({ const Value t264105 = g_107047; ({ const Value t264106[] = {made(SHAPE(751), {TX(16080), (truthy(({ const Value t264109 = regex(TX(16082), ""); ({ const Value t264110[] = {get(e_107045, NM(2213), SITE(173457))}; invoke(t264109, NM(88), SITE(173458), t264110, uint32_t(1)); }); })) ? get(e_107045, NM(2213), SITE(173454)) : glue({({ const Value t264107[] = {get(e_107045, NM(915), SITE(173455)), Value(3.0)}; call(G.sec5_5080, undefined, t264107, uint32_t(2)); }), TX(2849), ({ const Value t264108 = get(e_107045, NM(2213), SITE(173456)); truthy(t264108) ? t264108 : TX(16081); })})), listed({({ const Value t264111[] = {TX(16083), listed({TX(2260)}), made(SHAPE(2592), {Value(true)})}; call(G.ch_5335, undefined, t264111, uint32_t(3)); })})})}; invoke(t264105, NM(2), SITE(173459), t264106, uint32_t(1)); }); });
} else {
if (!equal(get(e_107045, NM(57), SITE(173460)), TX(3313))) {
{
if (truthy(get(e_107045, NM(576), SITE(173461)))) {
(void)({ const Value t264112 = g_107047; ({ const Value t264113[] = {made(SHAPE(751), {TX(16084), (truthy(({ const Value t264121 = lengthOf(l_107048, SITE(173476)); truthy(t264121) ? t264121 : Value(!truthy(get(e_107045, NM(2171), SITE(173477)))); })) ? glue({(truthy(lengthOf(l_107048, SITE(173464))) ? glue({TX(16085), ({ const Value t264114[] = {get(e_107045, NM(2134), SITE(173462))}; call(G.sec5_5080, undefined, t264114, uint32_t(1)); }), TX(16086)}) : glue({TX(16087), ({ const Value t264115[] = {get(e_107045, NM(2134), SITE(173463))}; call(G.sec5_5080, undefined, t264115, uint32_t(1)); }), TX(16086)})), TX(249), ({ const Value t264116[] = {get(get(e_107045, NM(2063), SITE(173465)), NM(2134), SITE(173466))}; call(G.sec5_5080, undefined, t264116, uint32_t(1)); }), TX(2849), (({ Value t264120 = get(e_107045, NM(2134), SITE(173473)); equal(t264120, get(get(e_107045, NM(2063), SITE(173474)), NM(2134), SITE(173475))); }) ? TX(16088) : glue({(({ Value t264117 = get(e_107045, NM(2134), SITE(173467)); less(t264117, get(get(e_107045, NM(2063), SITE(173468)), NM(2134), SITE(173469)), 1); }) ? TX(16089) : TX(16090)), TX(249), ({ const Value t264118[] = {Value(std::fabs(({ Value t264119 = get(e_107045, NM(2134), SITE(173470)); (num(t264119) - num(get(get(e_107045, NM(2063), SITE(173471)), NM(2134), SITE(173472)))); })))}; call(G.sec5_5080, undefined, t264118, uint32_t(1)); }), TX(16091)}))}) : TX(16092)), listed({({ const Value t264122[] = {TX(16093), listed({TX(2260)}), made(SHAPE(2592), {Value((!!truthy(lengthOf(l_107048, SITE(173478))) || !truthy(get(e_107045, NM(2171), SITE(173479)))))})}; call(G.ch_5335, undefined, t264122, uint32_t(3)); })})})}; invoke(t264112, NM(2), SITE(173480), t264113, uint32_t(1)); }); });
} else {
if (truthy(get(e_107045, NM(2133), SITE(173481)))) {
{
Value x_107056 = ({ const Value t264123[] = {c2_107046, get(e_107045, NM(1377), SITE(173482)), ({ const Value t264124[] = {e_107045}; call(G.groundOf_5179, undefined, t264124, uint32_t(1)); })}; call(G.expected_5186, undefined, t264123, uint32_t(3)); }); double sp_107057 = (less(lengthOf(l_107048, SITE(173485)), Value(2.0), 1) ? std::sqrt(({ Value t264128 = ({ const Value t264125[] = {({ const Value t264126 = l_107048; ({ const Value t264127[] = {Value(function(w19379, "", 1, {l_107048}, 2))}; invoke(t264126, NM(16), SITE(173483), t264127, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t264125, uint32_t(1)); }); (num(t264128) / num(lengthOf(l_107048, SITE(173484)))); })) : 0.06);
(void)({ const Value t264129 = g_107047; ({ const Value t264130[] = {made(SHAPE(2593), {glue({TX(16094), ({ const Value t264131[] = {({ Value t264133; t264133 = ({ const Value t264134 = c2_107046; if (t264134.none()) goto L264132; get(t264134, NM(148), SITE(173486)); }); L264132: t264133; })}; call(G.marked_5105, undefined, t264131, uint32_t(1)); })}), ({ const Value t264135[] = {({ Value t264137; t264137 = ({ const Value t264138 = c2_107046; if (t264138.none()) goto L264136; get(t264138, NM(148), SITE(173487)); }); L264136: t264137; })}; call(G.marked_5105, undefined, t264135, uint32_t(1)); }), ({ const Value t264151 = glue({(truthy(lengthOf(l_107048, SITE(173497))) ? glue({TX(16095), (less(lengthOf(l_107048, SITE(173488)), Value(1.0), 1) ? TX(389) : TX(2)), TX(2852), ({ const Value t264141 = ({ const Value t264139 = l_107048; ({ const Value t264140[] = {Value(function(w19381, "", 1, {}, 2))}; invoke(t264139, NM(16), SITE(173489), t264140, uint32_t(1)); }); }); ({ const Value t264142[] = {TX(64)}; invoke(t264141, NM(17), SITE(173490), t264142, uint32_t(1)); }); }), TX(2888)}) : ((less(get(e_107045, NM(2171), SITE(173492)), Value(0.0), 1) && !truthy(({ const bool t264150 = equal(({ Value t264146; t264146 = ({ const Value t264149 = ({ const Value t264147 = get(e_107045, NM(1995), SITE(173493)); ({ const Value t264148[] = {Value((-1.0))}; invoke(t264147, NM(54), SITE(173494), t264148, uint32_t(1)); }); }); if (t264149.none()) goto L264145; get(t264149, NM(1161), SITE(173495)); }); L264145: t264146; }), TX(3423)); !t264150 ? Value(t264150) : get(e_107045, NM(2213), SITE(173496)); }))) ? TX(2) : ({ const Value t264143[] = {c2_107046, get(e_107045, NM(1377), SITE(173491)), ({ const Value t264144[] = {e_107045}; call(G.groundOf_5179, undefined, t264144, uint32_t(1)); })}; call(G.noRuns_5189, undefined, t264143, uint32_t(3)); }))), TX(16096)}); invoke(t264151, NM(615), SITE(173498), nullptr, uint32_t(0)); }), made(SHAPE(2594), {get(e_107045, NM(2134), SITE(173499)), Value(0.01)}), listed({f19380(Value((num(x_107056) - (sp_107057 * 0.8))), TX(16097), TX(16098), e_107045), ({ Obj* t264152 = object(2); copyInto(t264152, f19380(x_107056, TX(16099), ({ Value t264155 = made(SHAPE(2580), {TX(16100), TX(16101), TX(16102), TX(16103)}); element(t264155, ({ const Value t264153[] = {c2_107046, get(e_107045, NM(1377), SITE(173500)), ({ const Value t264154[] = {e_107045}; call(G.groundOf_5179, undefined, t264154, uint32_t(1)); })}; call(G.basis_5188, undefined, t264153, uint32_t(3)); })); }), e_107045)); t264152->put(NM(2042), Value(true)); Value{t264152}; }), f19380(add(x_107056, Value((sp_107057 * 1.2))), TX(16104), TX(16105), e_107045)})})}; invoke(t264129, NM(2), SITE(173501), t264130, uint32_t(1)); }); });
}
} else {
(void)({ const Value t264156 = g_107047; ({ const Value t264157[] = {made(SHAPE(751), {TX(16106), (truthy(get(e_107045, NM(1072), SITE(173505))) ? glue({(less(get(e_107045, NM(1072), SITE(173503)), Value(0.0), 1) ? TX(16089) : glue({({ const Value t264158[] = {s2_107044, get(e_107045, NM(2180), SITE(173502))}; call(G.nameOf_5198, undefined, t264158, uint32_t(2)); }), TX(16107)})), TX(249), ({ const Value t264159[] = {Value(std::fabs(num(get(e_107045, NM(1072), SITE(173504)))))}; call(G.sec5_5080, undefined, t264159, uint32_t(1)); }), TX(16091)}) : TX(16108)), ({ Arr* t264160 = array(2); t264160->push(({ const Value t264161[] = {(equal(({ Value t264163; t264163 = ({ const Value t264164 = get(e_107045, NM(352), SITE(173506)); if (t264164.none()) goto L264162; get(t264164, NM(141), SITE(173507)); }); L264162: t264163; }), TX(3315)) ? TX(16109) : TX(16093)), listed({TX(2260)}), ({ Obj* t264165 = object(2); t264165->put(NM(2042), Value(true)); copyInto(t264165, (equal(({ Value t264167; t264167 = ({ const Value t264168 = get(e_107045, NM(352), SITE(173508)); if (t264168.none()) goto L264166; get(t264168, NM(141), SITE(173509)); }); L264166: t264167; }), TX(3315)) ? made(SHAPE(753), {TX(16110)}) : Value(object()))); Value{t264165}; })}; call(G.ch_5335, undefined, t264161, uint32_t(3)); })); spread(t264160, (truthy(({ const bool t264174 = equal(({ Value t264171; t264171 = ({ const Value t264172 = get(e_107045, NM(352), SITE(173510)); if (t264172.none()) goto L264170; get(t264172, NM(141), SITE(173511)); }); L264170: t264171; }), TX(3315)); !t264174 ? Value(t264174) : ({ const Value t264173[] = {s2_107044, e_107045}; call(G.roadRubber_5288, undefined, t264173, uint32_t(2)); }); })) ? listed({({ const Value t264169[] = {TX(16111), listed({TX(14349)}), made(SHAPE(753), {TX(16112)})}; call(G.ch_5335, undefined, t264169, uint32_t(3)); })}) : Value(array()))); Value{t264160}; })})}; invoke(t264156, NM(2), SITE(173512), t264157, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t264175 = g_107047; ({ const Value t264176[] = {made(SHAPE(748), {TX(2), listed({({ const Value t264177[] = {(equal(get(e_107045, NM(57), SITE(173513)), TX(3313)) ? TX(16051) : TX(16113)), listed({TX(3420)}), ({ Obj* t264178 = object(2); copyInto(t264178, ({ const Value t264179[] = {s2_107044}; call(G.homeSum_5312, undefined, t264179, uint32_t(1)); })); t264178->put(NM(512), ((equal(get(e_107045, NM(57), SITE(173517)), TX(3313)) || !truthy(get(e_107045, NM(1106), SITE(173518)))) ? TX(2) : (less(get(e_107045, NM(15), SITE(173516)), Value(1.0), 1) ? (less(get(({ const Value t264180[] = {s2_107044}; call(G.homeSum_5312, undefined, t264180, uint32_t(1)); }), NM(2061), SITE(173514)), Value(0.0), 1) ? TX(16114) : TX(16115)) : (equal(get(e_107045, NM(57), SITE(173515)), TX(3314)) ? TX(16116) : TX(16117))))); Value{t264178}; })}; call(G.ch_5335, undefined, t264177, uint32_t(3)); })})})}; invoke(t264175, NM(2), SITE(173519), t264176, uint32_t(1)); }); });
return made(SHAPE(2587), {TX(3401), get(e_107045, NM(65), SITE(173520)), ({ const Value t264186 = ({ Value t264182; t264182 = ({ const Value t264183 = get(e_107045, NM(1793), SITE(173521)); if (t264183.none()) goto L264181; ({ const Value t264184[] = {TX(249)}; invoke(t264183, NM(17), SITE(173522), t264184, uint32_t(1)); }); }); L264181: t264182; }); truthy(t264186) ? t264186 : ({ const Value t264185[] = {e_107045}; call(G.skyText_5287, undefined, t264185, uint32_t(1)); }); }), facts_107049, g_107047});
}
// function 163173
Value w19482(const Call& c) { (void)c;     Value x_107242 = c[0]; 
return element(x_107242, 1.0);
}
// wear 163450
Value w19540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_107377 = get(get(get(get(self, NM(3637), SITE(174851)), NM(769), SITE(174852)), NM(1849), SITE(174853)), NM(1075), SITE(174854));
return listed({get(c2_107377, NM(1919), SITE(174855)), get(c2_107377, NM(1926), SITE(174856)), get(c2_107377, NM(1757), SITE(174857)), get(c2_107377, NM(2003), SITE(174858))});
}
// function 164105
Value w19585(const Call& c) { (void)c;     Value c2_107469 = c[0]; 
return ({ const Value t265676 = c2_107469; ({ const Value t265677[] = {TX(3870), Value(function(w19586, "", 1, {c2_107469}, 2))}; invoke(t265676, NM(2288), SITE(175161), t265677, uint32_t(2)); }); });
}
// function 164137
Value w19593(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107491 = c.fn->held_()[0];  Value p2_107493 = c[0]; 
Value d_107494 = ({ const Value t265736 = get(get(c2_107491, NM(78), SITE(175222)), NM(2301), SITE(175223)); truthy(t265736) ? t265736 : construct(global(NM(545), SITE(175224)), nullptr, uint32_t(0)); }); double q2_107495 = Jmod(num(get(c2_107491, NM(160), SITE(175225))), 2.0);
(void)({ const Value t265737[] = {p2_107493, d_107494, made(SHAPE(2645), {add(({ const Value t265738 = d_107494; invoke(t265738, NM(3879), SITE(175226), nullptr, uint32_t(0)); }), Value(((q2_107495 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1831, undefined, t265737, uint32_t(3)); });
return undefined;
}
// function 164182
Value w19611(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107522 = c[0]; 
double a2_107523 = ({ double t265798 = (std::sin((num(get(c2_107522, NM(160), SITE(175301))) * 1.1)) * 0.05); (t265798 + (({ Value t265797 = ({ const Value t265796 = get(get(c2_107522, NM(78), SITE(175302)), NM(1764), SITE(175303)); truthy(t265796) ? t265796 : Value(0.0); }); (num(t265797) * std::sin((num(get(c2_107522, NM(160), SITE(175304))) * 5.0))); }) * 0.4)); }); double L3_107524 = 1.05; double top3_107525 = Jmax(0.0, ({ Value t265800 = get(get(c2_107522, NM(565), SITE(175305)), NM(127), SITE(175306)); (num(t265800) - ({ double t265799 = G.HIGH5_5369; (t265799 * num(get(get(c2_107522, NM(565), SITE(175307)), NM(87), SITE(175308)))); })); })); Value X02_107526 = ({ const Value t265801 = c2_107522; ({ const Value t265802[] = {get(get(c2_107522, NM(797), SITE(175309)), NM(1586), SITE(175310))}; invoke(t265801, NM(122), SITE(175311), t265802, uint32_t(1)); }); });
(void)({ const Value t265803 = get(c2_107522, NM(259), SITE(175312)); ({ const Value t265804[] = {X02_107526, Value(top3_107525), Value(function(w19612, "", 1, {Value(L3_107524), c2_107522, Value(a2_107523)}, 2))}; invoke(t265803, NM(54), SITE(175313), t265804, uint32_t(3)); }); });
(void)({ Value t265807 = get(c2_107522, NM(78), SITE(175320)); ({ const Value t265806 = listed({add(get(get(c2_107522, NM(797), SITE(175314)), NM(1586), SITE(175315)), Value((std::sin(a2_107523) * 1.2))), Value(((({ double t265805 = (num(get(get(c2_107522, NM(565), SITE(175316)), NM(127), SITE(175317))) - top3_107525); (t265805 / num(get(get(c2_107522, NM(565), SITE(175318)), NM(87), SITE(175319)))); }) - L3_107524) - 0.2))}); set(t265807, NM(4043), t265806, SITE(175321)); t265806; }); });
return undefined;
}
// kettle 164812
Value w19715(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_5446;
}
// lies2 164855
Value w19737(const Call& c) { (void)c;     Value t_107794 = c[0]; Value who3_107795 = c[1]; Value x_107796 = c[2]; Value d_107797 = c[3]; Value t266441 = c[4]; if (t266441.undef()) t266441 = Value(object()); Value o_107798 = t266441; 
return ({ Obj* t266442 = object(7); t266442->put(NM(700), who3_107795); t266442->put(NM(7), x_107796); t266442->put(NM(152), d_107797); t266442->put(NM(151), TX(16482)); t266442->put(NM(160), t_107794); t266442->put(NM(1022), Value(1.0)); copyInto(t266442, o_107798); Value{t266442}; });
}
// function 165871
Value w19844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108122 = c[0]; 
const Value t267241 = c2_108122; needObject(t267241); Value P16_108123 = get(t267241, NM(797), SITE(176477)); Value w_108124 = ({ const Value t267242[] = {TX(2972), get(P16_108123, NM(481), SITE(176478))}; construct(G.Way2_5403, t267242, uint32_t(2)); }); Value x_108125 = add(get(P16_108123, NM(165), SITE(176479)), Value(0.02));
(void)({ const Value t267247 = ({ const Value t267245 = ({ const Value t267243 = w_108124; ({ const Value t267244[] = {x_108125, Value(1.0)}; invoke(t267243, NM(1065), SITE(176480), t267244, uint32_t(2)); }); }); ({ const Value t267246[] = {Value(1.0)}; invoke(t267245, NM(804), SITE(176481), t267246, uint32_t(1)); }); }); ({ const Value t267248[] = {TX(4166), Value(1.2), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t267247, NM(1069), SITE(176482), t267248, uint32_t(3)); }); });
Value t0_108126 = get(w_108124, NM(160), SITE(176483));
(void)({ const Value t267259 = ({ const Value t267257 = ({ const Value t267255 = ({ const Value t267253 = ({ const Value t267251 = ({ const Value t267249 = w_108124; ({ const Value t267250[] = {TX(695), Value(2.4)}; invoke(t267249, NM(1069), SITE(176484), t267250, uint32_t(2)); }); }); ({ const Value t267252[] = {TX(1015), Value(2.4), made(SHAPE(143), {TX(966), TX(4157)})}; invoke(t267251, NM(1069), SITE(176485), t267252, uint32_t(3)); }); }); ({ const Value t267254[] = {get(P16_108123, NM(481), SITE(176486)), Value(0.95), made(SHAPE(143), {TX(966), TX(4157)})}; invoke(t267253, NM(1065), SITE(176487), t267254, uint32_t(3)); }); }); ({ const Value t267256[] = {Value(1.0)}; invoke(t267255, NM(804), SITE(176488), t267256, uint32_t(1)); }); }); ({ const Value t267258[] = {TX(1103), Value(1.0)}; invoke(t267257, NM(1069), SITE(176489), t267258, uint32_t(2)); }); }); invoke(t267259, NM(76), SITE(176490), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108124, NM(160), SITE(176491)), listed({listed({add(t0_108126, Value(2.6)), TX(2972), TX(16606)})}), listed({listed({t0_108126, TX(1552), Value(3.0), Value(0.8), add(t0_108126, Value(2.4))})}), Value(function(w19845, "at", 1, {w_108124, t0_108126, x_108125}, 2))});
}
// function 166526
Value w19967(const Call& c) { (void)c;     Value c2_108306 = c[0]; 
if (truthy(({ const Value t267788 = ({ const Value t267786 = listed({TX(2062), TX(3401)}); ({ const Value t267787[] = {get(get(c2_108306, NM(797), SITE(176920)), NM(1074), SITE(176921))}; invoke(t267786, NM(311), SITE(176922), t267787, uint32_t(1)); }); }); truthy(t267788) ? t267788 : get(get(c2_108306, NM(78), SITE(176923)), NM(525), SITE(176924)); }))) {
return undefined;
}
{ Box* n3_108307 = box(Value(0.0));
for (bool t267789 = false;; t267789 = true) { if (t267789) { n3_108307 = box(n3_108307->v); (n3_108307->v = Value((num(n3_108307->v) + 1.0)));
 } if (!less(n3_108307->v, Value(4.0), 0)) break;
{
Value u_108308 = ({ Value t267790 = get(c2_108306, NM(160), SITE(176925)); f62(t267790, 0.08, num(n3_108307->v), Value(4.0), undefined); });
(void)({ const Value t267791 = get(c2_108306, NM(259), SITE(176926)); ({ const Value t267792[] = {({ const Value t267793 = c2_108306; ({ const Value t267794[] = {add(get(get(c2_108306, NM(797), SITE(176927)), NM(12), SITE(176928)), Value(0.55))}; invoke(t267793, NM(122), SITE(176929), t267794, uint32_t(1)); }); }), Value(({ Value t267796 = get(get(c2_108306, NM(565), SITE(176930)), NM(127), SITE(176931)); (num(t267796) - ({ double t267795 = (1.95 + (num(u_108308) * 1.5)); (t267795 * num(get(get(c2_108306, NM(565), SITE(176932)), NM(87), SITE(176933)))); })); })), Value(function(w19968, "", 1, {u_108308, c2_108306, Value(reinterpret_cast<uint64_t>(n3_108307), 0)}, 2))}; invoke(t267791, NM(54), SITE(176934), t267792, uint32_t(3)); }); });
}
} }
return undefined;
}
// has9 166593
Value w19986(const Call& c) { Globals& G = *now_; (void)c;     Value H6_108349 = c[0]; Value k_108350 = c[1]; 
return Value(({ Value t267889 = ({ const Value t267886 = ({ Value t267884; t267884 = ({ const Value t267885 = H6_108349; if (t267885.none()) goto L267883; get(t267885, NM(2052), SITE(177006)); }); L267883: t267884; }); !t267886.none() ? t267886 : Value(25.0); }); less(t267889, element(({ const Value t267887 = G.OWNED_5525; ({ const Value t267888[] = {Value(function(w19987, "", 1, {k_108350}, 2))}; invoke(t267887, NM(386), SITE(177007), t267888, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 167206
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108475 = c[0]; 
const Value t268336 = c2_108475; needObject(t268336); Value P16_108476 = get(t268336, NM(797), SITE(177256)); Value V5_108477 = get(t268336, NM(565), SITE(177257)); Value X_108478 = get(t268336, NM(122), SITE(177258)); Value s2_108479 = get(t268336, NM(78), SITE(177259)); Value t_108480 = get(t268336, NM(160), SITE(177260));
if (truthy(({ const Value t268339 = get(s2_108479, NM(4067), SITE(177261)); truthy(t268339) ? t268339 : Value(less(({ const Value t268337[] = {({ const Value t268338 = get(s2_108479, NM(140), SITE(177262)); !t268338.none() ? t268338 : Value(14.0); })}; call(G.dayOf4_5362, undefined, t268337, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_108481 = (num(t_108480) * 3.1); Value tube7_108482 = ({ const Value t268340[] = {get(P16_108476, NM(227), SITE(177263)), TX(4278)}; call(G.has9_5526, undefined, t268340, uint32_t(2)); }); Value m3_108483 = (truthy(tube7_108482) ? Value((num(get(P16_108476, NM(167), SITE(177264))) - 1.15)) : get(P16_108476, NM(292), SITE(177265)));
(void)({ const Value t268341 = get(c2_108475, NM(259), SITE(177266)); ({ const Value t268342[] = {({ const Value t268343[] = {add(m3_108483, Value(((0.22 * std::sin(a2_108481)) * std::cos((num(t_108480) * 0.7)))))}; call(X_108478, undefined, t268343, uint32_t(1)); }), Value(({ Value t268346 = get(V5_108477, NM(127), SITE(177267)); (num(t268346) - ({ double t268345 = (({ double t268344 = G.HIGH8_5518; (t268344 - (truthy(tube7_108482) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_108481 * 1.7)))); (t268345 * num(get(V5_108477, NM(87), SITE(177268)))); })); })), Value(function(w20032, "", 1, {t_108480}, 2))}; invoke(t268341, NM(54), SITE(177269), t268342, uint32_t(3)); }); });
return undefined;
}
// state3 167279
Value w20056(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108529 = c[0]; Value s2_108530 = c[1]; Value r_108531 = c[2]; Value touch2_108532 = c[3]; Value n3_108533 = c[4]; 
Value H6_108534 = ({ const Value t268456 = get(get(shop2_108529, NM(730), SITE(177393)), NM(481), SITE(177394)); truthy(t268456) ? t268456 : G.NONE9_5524; });
if (truthy(({ Value t268458; t268458 = ({ const Value t268459 = get(shop2_108529, NM(479), SITE(177395)); if (t268459.none()) goto L268457; get(t268459, NM(585), SITE(177396)); }); L268457: t268458; }))) {
return ({ Obj* t268460 = object(2); copyInto(t268460, ({ const Value t268461[] = {shop2_108529, s2_108530}; call(G.state2_5507, undefined, t268461, uint32_t(2)); })); t268460->put(NM(4065), ({ const Value t268462[] = {({ Obj* t268463 = object(2); copyInto(t268463, s2_108530); t268463->put(NM(73), Value(1.0)); Value{t268463}; })}; call(G.key5_5501, undefined, t268462, uint32_t(1)); })); Value{t268460}; });
}
return made(SHAPE(2678), {Value((truthy(({ const bool t268466 = less(({ const Value t268464[] = {TX(4267)}; call(touch2_108532, undefined, t268464, uint32_t(1)); }), Value(8.0), 0); t268466 ? Value(t268466) : ({ const Value t268465 = get(s2_108530, NM(4072), SITE(177397)); !truthy(t268465) ? t268465 : Value((Jmod(std::floor((num(get(shop2_108529, NM(160), SITE(177398))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t268467[] = {TX(267)}; call(touch2_108532, undefined, t268467, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t268468[] = {TX(3866)}; call(n3_108533, undefined, t268468, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_108531, TX(16763))), (truthy(lengthOf(get(H6_108534, NM(2050), SITE(177403)), SITE(177404))) ? ({ const Value t268476 = ({ Value t268470; t268470 = ({ const Value t268471 = get(shop2_108529, NM(2269), SITE(177399)); const Value t268472 = get(t268471, NM(1993), SITE(177400)); if (t268472.none()) goto L268469; ({ const Value t268473[] = {({ const Value t268474 = get(H6_108534, NM(2050), SITE(177401)); ({ const Value t268475[] = {Value((-1.0))}; invoke(t268474, NM(54), SITE(177402), t268475, uint32_t(1)); }); })}; call(t268472, t268471, t268473, uint32_t(1)); }); }); L268469: t268470; }); !t268476.none() ? t268476 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t268481 = listed({Value(double(i32((num(get(H6_108534, NM(2052), SITE(177405))) / 5.0)) | i32(0.0))), get(H6_108534, NM(2117), SITE(177406)), get(H6_108534, NM(1154), SITE(177407)), lengthOf(get(H6_108534, NM(2050), SITE(177408)), SITE(177409)), lengthOf(get(H6_108534, NM(1402), SITE(177410)), SITE(177411)), get(H6_108534, NM(1434), SITE(177412)), ({ const Value t268479 = ({ const Value t268477 = global(NM(51), SITE(177413)); ({ const Value t268478[] = {get(H6_108534, NM(38), SITE(177414))}; invoke(t268477, NM(474), SITE(177415), t268478, uint32_t(1)); }); }); ({ const Value t268480[] = {TX(2)}; invoke(t268479, NM(17), SITE(177416), t268480, uint32_t(1)); }); })}); ({ const Value t268482[] = {TX(2888)}; invoke(t268481, NM(17), SITE(177417), t268482, uint32_t(1)); }); }), Value(less(({ const Value t268483[] = {TX(1679)}; call(touch2_108532, undefined, t268483, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t268486 = double(i32(num(({ const Value t268484[] = {TX(1679)}; call(n3_108533, undefined, t268484, uint32_t(1)); }))) & i32(1.0)); !truthy(t268486) ? Value(t268486) : Value(less(({ const Value t268485[] = {TX(1679)}; call(touch2_108532, undefined, t268485, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t268487[] = {TX(1679)}; call(touch2_108532, undefined, t268487, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t268488[] = {TX(3870)}; call(touch2_108532, undefined, t268488, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_108531, TX(16764))), Value(equal(r_108531, TX(16765))), Value(equal(r_108531, TX(1369))), Value(equal(r_108531, TX(2512))), Value(equal(r_108531, TX(16766))), Value(equal(r_108531, TX(16767))), Value(equal(r_108531, TX(16768))), Value(equal(r_108531, TX(61))), Value(equal(r_108531, TX(16769)))});
}
// at 167412
Value w20068(const Call& c) { Globals& G = *now_; (void)c;   const Value g_108557 = c.fn->held_()[0]; const Value t0_108559 = c.fn->held_()[1]; const Value t1_108560 = c.fn->held_()[2]; const double x_108556 = num(c.fn->held_()[3]); const Value P16_108555 = c.fn->held_()[4]; const Value h4_108558 = c.fn->held_()[5];  Value t_108561 = c[0]; 
Value m3_108562 = ({ const Value t268560 = g_108557; ({ const Value t268561[] = {t_108561}; invoke(t268560, NM(54), SITE(177472), t268561, uint32_t(1)); }); }); Value run9_108563 = ({ const Value t268562[] = {t_108561, add(t0_108559, Value(5.9)), add(t0_108559, Value(10.0))}; call(G.on5_5515, undefined, t268562, uint32_t(3)); }); Value a2_108564 = (less(t_108561, t0_108559, 0) ? (truthy(m3_108562) ? add(get(m3_108562, NM(7), SITE(177473)), Value(0.86)) : Value((-99.0))) : Value((less(t_108561, t1_108560, 0) ? (Jmax((x_108556 - 0.35), num(add(get(P16_108555, NM(12), SITE(177474)), Value(0.42)))) + 0.86) : (truthy(m3_108562) ? (num(get(m3_108562, NM(7), SITE(177475))) - 0.86) : (-99.0)))));
return made(SHAPE(2679), {({ const Value t268563 = h4_108558; ({ const Value t268564[] = {t_108561}; invoke(t268563, NM(54), SITE(177476), t268564, uint32_t(1)); }); }), listed({m3_108562}), made(SHAPE(240), {run9_108563}), (less(a2_108564, Value((-90.0)), 1) ? listed({Value(function(w20069, "", 1, {a2_108564, t_108561, run9_108563, t1_108560}, 2))}) : Value(array()))});
}
// S21 168867
Value w20254(const Call& c) { Globals& G = *now_; (void)c;     Value t_109061 = c[0]; Value a2_109062 = c[1]; Value b_109063 = c[2]; 
return ({ const Value t269857[] = {Value(({ double t269858 = (num(t_109061) - num(a2_109062)); (t269858 / (num(b_109063) - num(a2_109062))); }))}; call(G.ease18_5618, undefined, t269857, uint32_t(1)); });
}
// lean4 168954
Value w20259(const Call& c) { (void)c;     Value G17_109078 = c[0]; 
return (equal(get(G17_109078, NM(57), SITE(178261)), TX(1572)) ? add(get(G17_109078, NM(1998), SITE(178252)), Value(0.5)) : Value((truthy(({ const Value t269870 = get(G17_109078, NM(731), SITE(178258)); !truthy(t269870) ? t269870 : ({ const Value t269869 = get(G17_109078, NM(2247), SITE(178259)); truthy(t269869) ? t269869 : Value(less(get(G17_109078, NM(1998), SITE(178260)), Value(0.4), 1)); }); })) ? (num(get(G17_109078, NM(669), SITE(178253))) - 0.2) : (truthy(get(G17_109078, NM(731), SITE(178257))) ? (num(get(G17_109078, NM(1998), SITE(178254))) - 0.55) : ({ double t269868 = (num(get(G17_109078, NM(720), SITE(178255))) - 0.15); Jmin(t269868, num(add(get(G17_109078, NM(1998), SITE(178256)), Value(0.62)))); })))));
}
// function 169639
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109172 = c[0]; 
const Value t270026 = c2_109172; needObject(t270026); Value P16_109173 = get(t270026, NM(797), SITE(178373)); Value G17_109174 = get(t270026, NM(457), SITE(178374)); double a2_109175 = (({ Value t270027 = get(P16_109173, NM(167), SITE(178375)); (num(t270027) - (num(get(G17_109174, NM(59), SITE(178376))) / 2.0)); }) - 0.15); Value b_109176 = add(({ Value t270028 = get(P16_109173, NM(167), SITE(178377)); add(t270028, Value((num(get(G17_109174, NM(59), SITE(178378))) / 2.0))); }), Value(0.55)); Value w_109177 = ({ const Value t270029[] = {TX(2971), get(P16_109173, NM(481), SITE(178379))}; construct(G.Way2_5403, t270029, uint32_t(2)); });
(void)({ const Value t270034 = ({ const Value t270032 = ({ const Value t270030 = w_109177; ({ const Value t270031[] = {Value((a2_109175 - 0.3))}; invoke(t270030, NM(1065), SITE(178380), t270031, uint32_t(1)); }); }); ({ const Value t270033[] = {Value(1.0)}; invoke(t270032, NM(804), SITE(178381), t270033, uint32_t(1)); }); }); ({ const Value t270035[] = {TX(1129), Value(1.0)}; invoke(t270034, NM(1069), SITE(178382), t270035, uint32_t(2)); }); });
Value t0_109178 = get(w_109177, NM(160), SITE(178383)); double slide4_109179 = Jmax(2.6, ((num(b_109176) - a2_109175) / 1.45)); Value t1_109180 = add(t0_109178, Value(slide4_109179)); Value t2_109181 = add(t1_109180, Value(2.6)); Value t3_109182 = add(t2_109181, Value(slide4_109179));
return made(SHAPE(2705), {({ Value t270036 = add(t3_109182, Value(2.0)); add(t270036, Value((std::fabs(((a2_109175 - 0.3) - num(get(P16_109173, NM(481), SITE(178384))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_109180, Value(0.4)), TX(2971), TX(16917)})}), listed({listed({add(t0_109178, Value(0.1)), TX(4023), Value(0.0), Value(0.35), Value((num(t1_109180) - 0.1))}), listed({add(t2_109181, Value(0.1)), TX(4023), Value(0.0), Value(0.6), Value((num(t3_109182) - 0.1))})}), Value(function(w20301, "at", 1, {t0_109178, w_109177, Value(a2_109175), t2_109181, t1_109180, t3_109182, b_109176, P16_109173}, 0))});
}
// function 169934
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value k_109446 = c[0]; 
return Value(equal(element(element(G.STORIES3_5651, k_109446), 0.0), TX(2971)));
}
// function 170800
Value w20508(const Call& c) { (void)c;     Value p2_109727 = c[0]; 
(void)({ const Value t271679 = p2_109727; ({ const Value t271680[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16964), Value(1.0)}; invoke(t271679, NM(165), SITE(179863), t271680, uint32_t(6)); }); });
(void)({ const Value t271681 = p2_109727; ({ const Value t271682[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16964), Value(1.0)}; invoke(t271681, NM(165), SITE(179864), t271682, uint32_t(6)); }); });
return undefined;
}
// floor9 171078
Value f20554(Value f3_109875, Value p_109858, Value X_109859, Value V5_109838) { 
return ({ const Value t272468 = p_109858; ({ const Value t272469[] = {({ const Value t272470[] = {Value(0.0)}; call(X_109859, undefined, t272470, uint32_t(1)); }), get(V5_109838, NM(8), SITE(180631)), f3_109875}; invoke(t272468, NM(54), SITE(180632), t272469, uint32_t(3)); }); });
}
Value w20554(const Call& c) { (void)c; const Value p_109858 = c.fn->held_()[0]; const Value X_109859 = c.fn->held_()[1]; const Value V5_109838 = c.fn->held_()[2]; return Value(f20554(c[0], p_109858, X_109859, V5_109838)); }
// function 171179
Value w20571(const Call& c) { (void)c;   const Value f3_109925 = c.fn->held_()[0];  Value p2_109926 = c[0]; 
return ({ const Value t272505 = p2_109926; ({ const Value t272506[] = {TX(344), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_109925)))), glue({TX(16753), Value((1.0 - num(f3_109925))), TX(22)})}; invoke(t272505, NM(160), SITE(180669), t272506, uint32_t(5)); }); });
}
// tick 171339
Value w20605(const Call& c) { (void)c;   const Value snd_110025 = c.fn->held_()[0];  Value l_110030 = c[0]; 
return ({ const Value t272765 = snd_110025; ({ const Value t272766[] = {l_110030}; invoke(t272765, NM(2480), SITE(180936), t272766, uint32_t(1)); }); });
}
// place7 172637
Value w20810(const Call& c) { (void)c;     Value d_110670 = c[0]; 
Box* a2_110671 = box(Value(0.0));
return ({ const Value t274254 = ({ const Value t274252 = get(d_110670, NM(1795), SITE(182002)); ({ const Value t274253[] = {Value(0.0), Value(5.0)}; invoke(t274252, NM(237), SITE(182003), t274253, uint32_t(2)); }); }); ({ const Value t274255[] = {Value(function(w20811, "", 1, {Value(reinterpret_cast<uint64_t>(a2_110671), 0)}, 2))}; invoke(t274254, NM(16), SITE(182004), t274255, uint32_t(1)); }); });
}
// function 172751
Value w20834(const Call& c) { Globals& G = *now_; (void)c;   const double H6_110738 = num(c.fn->held_()[0]);  Value p2_110759 = c[0]; 
(void)({ const Value t274482 = p2_110759; ({ const Value t274483[] = {Value((H6_110738 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17200), G.INK17_5758, Value(0.0), Value(0.02)}; invoke(t274482, NM(165), SITE(182142), t274483, uint32_t(8)); }); });
(void)({ const Value t274484 = p2_110759; ({ const Value t274485[] = {listed({listed({Value((H6_110738 + 1.05)), Value(1.5)}), listed({Value((H6_110738 + 1.05)), Value(2.22)})}), TX(17201), Value(0.045)}; invoke(t274484, NM(210), SITE(182143), t274485, uint32_t(3)); }); });
(void)({ const Value t274486 = p2_110759; ({ const Value t274487[] = {glue({TX(278), Value((H6_110738 + 0.46)), TX(17202), Value((H6_110738 + 0.47)), TX(17203), Value((H6_110738 + 0.68)), TX(17204), Value((H6_110738 + 0.89)), TX(17203), Value((H6_110738 + 0.9)), TX(17205)}), TX(17206), Value(0.0)}; invoke(t274486, NM(253), SITE(182144), t274487, uint32_t(3)); }); });
(void)({ const Value t274488 = p2_110759; ({ const Value t274489[] = {Value((H6_110738 + 0.68)), Value(1.89), Value(0.1), TX(17206), Value(0.0)}; invoke(t274488, NM(150), SITE(182145), t274489, uint32_t(5)); }); });
return undefined;
}
// truck2 172775
Value w20837(const Call& c) { Globals& G = *now_; (void)c;     Value p_110765 = c[0]; Value o_110766 = c[1]; 
const Value t274503 = o_110766; needObject(t274503); Value lift6_110767 = get(t274503, NM(805), SITE(182159)); Value roll4_110768 = get(t274503, NM(569), SITE(182160)); Value Y_110769 = TX(17207);
(void)({ const Value t274504 = p_110765; ({ const Value t274505[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t274504, NM(346), SITE(182161), t274505, uint32_t(4)); }); });
(void)({ const Value t274506 = p_110765; ({ const Value t274507[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17208)}; invoke(t274506, NM(165), SITE(182162), t274507, uint32_t(5)); }); });
(void)({ const Value t274508 = p_110765; ({ const Value t274509[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_110767, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5806, NM(686), SITE(182163)))) + 0.32)), Value((num(lift6_110767) - 0.02))})}), TX(1740), Value(0.1)}; invoke(t274508, NM(290), SITE(182164), t274509, uint32_t(3)); }); });
(void)({ const Value t274510 = p_110765; ({ const Value t274511[] = {Value(((-num(get(G.TRUCK2_5806, NM(686), SITE(182165)))) - 0.36)), Value((num(lift6_110767) - 0.07)), Value(0.7), Value(0.07), TX(17209)}; invoke(t274510, NM(165), SITE(182166), t274511, uint32_t(5)); }); });
(void)({ const Value t274512 = p_110765; ({ const Value t274513[] = {listed({listed({Value(((-num(get(G.TRUCK2_5806, NM(686), SITE(182167)))) + 0.28)), lift6_110767}), listed({Value(((-num(get(G.TRUCK2_5806, NM(686), SITE(182168)))) + 0.36)), add(lift6_110767, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5806, NM(686), SITE(182169)))) + 0.42)), add(lift6_110767, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5806, NM(686), SITE(182170)))) + 0.36)), Value((num(lift6_110767) - 0.05))})}), TX(17209)}; invoke(t274512, NM(259), SITE(182171), t274513, uint32_t(2)); }); });
(void)({ const Value t274514 = p_110765; ({ const Value t274515[] = {listed({listed({Value(((-num(get(G.TRUCK2_5806, NM(686), SITE(182172)))) - 0.28)), lift6_110767}), listed({Value(((-num(get(G.TRUCK2_5806, NM(686), SITE(182173)))) - 0.37)), add(lift6_110767, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5806, NM(686), SITE(182174)))) - 0.42)), add(lift6_110767, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5806, NM(686), SITE(182175)))) - 0.36)), Value((num(lift6_110767) - 0.05))})}), TX(17209)}; invoke(t274514, NM(259), SITE(182176), t274515, uint32_t(2)); }); });
(void)({ const Value t274516 = p_110765; ({ const Value t274517[] = {TX(17210), Y_110769}; invoke(t274516, NM(253), SITE(182177), t274517, uint32_t(2)); }); });
(void)({ const Value t274518 = p_110765; ({ const Value t274519[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17211), Value(0.02)}; invoke(t274518, NM(210), SITE(182178), t274519, uint32_t(3)); }); });
for (Walk t274520(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t274520.next();) { const Value t274521 = listOf(t274520.now()); Value a2_110775 = element(t274521, 0.0); Value w_110776 = element(t274521, 1.0);
{
(void)({ const Value t274522 = p_110765; ({ const Value t274523[] = {a2_110775, Value(0.92), w_110776, Value(0.38), TX(17212), TX(17213), Value(0.02), Value(0.012)}; invoke(t274522, NM(165), SITE(182179), t274523, uint32_t(8)); }); });
(void)({ const Value t274524 = p_110765; ({ const Value t274525[] = {Value((num(add(a2_110775, Value((num(w_110776) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17214), Value(0.0)}; invoke(t274524, NM(165), SITE(182180), t274525, uint32_t(6)); }); });
}
}
(void)({ const Value t274526 = p_110765; ({ const Value t274527[] = {TX(17215), TX(17216), Value(0.0)}; invoke(t274526, NM(253), SITE(182181), t274527, uint32_t(3)); }); });
(void)({ const Value t274528 = p_110765; ({ const Value t274529[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1740), Value(0.14)}; invoke(t274528, NM(290), SITE(182182), t274529, uint32_t(3)); }); });
(void)({ const Value t274530 = p_110765; ({ const Value t274531[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6107), Value(0.17)}; invoke(t274530, NM(290), SITE(182183), t274531, uint32_t(3)); }); });
(void)({ const Value t274532 = p_110765; ({ const Value t274533[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5632), Value(0.09)}; invoke(t274532, NM(290), SITE(182184), t274533, uint32_t(3)); }); });
(void)({ const Value t274534 = p_110765; ({ const Value t274535[] = {Value(0.15), Value(2.42), Value(0.1), TX(1740)}; invoke(t274534, NM(150), SITE(182185), t274535, uint32_t(4)); }); });
(void)({ const Value t274536 = p_110765; ({ const Value t274537[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4421), Value(0.022)}; invoke(t274536, NM(210), SITE(182186), t274537, uint32_t(3)); }); });
(void)({ const Value t274538 = p_110765; ({ const Value t274539[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6107), Value(0.035)}; invoke(t274538, NM(202), SITE(182187), t274539, uint32_t(7)); }); });
(void)({ const Value t274540 = p_110765; ({ const Value t274541[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5632), Value(1.0), Value(0.04)}; invoke(t274540, NM(165), SITE(182188), t274541, uint32_t(7)); }); });
(void)({ const Value t274542 = p_110765; ({ const Value t274543[] = {TX(17217), Y_110769}; invoke(t274542, NM(253), SITE(182189), t274543, uint32_t(2)); }); });
(void)({ const Value t274544 = p_110765; ({ const Value t274545[] = {TX(17218), TX(17219)}; invoke(t274544, NM(253), SITE(182190), t274545, uint32_t(2)); }); });
(void)({ const Value t274546 = p_110765; ({ const Value t274547[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17220), Value(0.018)}; invoke(t274546, NM(210), SITE(182191), t274547, uint32_t(3)); }); });
(void)({ const Value t274548 = p_110765; ({ const Value t274549[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4392), Value(0.0)}; invoke(t274548, NM(165), SITE(182192), t274549, uint32_t(6)); }); });
(void)({ const Value t274550 = p_110765; ({ const Value t274551[] = {TX(17221), Value(4.4), Value(1.2), Value(0.19), TX(17222)}; invoke(t274550, NM(160), SITE(182193), t274551, uint32_t(5)); }); });
(void)({ const Value t274552 = p_110765; ({ const Value t274553[] = {TX(17223), Value(4.4), Value(1.03), Value(0.11), TX(17222), TX(11), Value(600.0)}; invoke(t274552, NM(160), SITE(182194), t274553, uint32_t(7)); }); });
(void)({ const Value t274554 = p_110765; ({ const Value t274555[] = {TX(17224), TX(17216), Value(0.0)}; invoke(t274554, NM(253), SITE(182195), t274555, uint32_t(3)); }); });
(void)({ const Value t274556 = p_110765; ({ const Value t274557[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6107), Value(1.0), Value(0.03)}; invoke(t274556, NM(165), SITE(182196), t274557, uint32_t(7)); }); });
(void)({ const Value t274558 = p_110765; ({ const Value t274559[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_110766, NM(73), SITE(182197))) ? TX(17225) : TX(4558)), Value(1.0), Value(0.03)}; invoke(t274558, NM(165), SITE(182198), t274559, uint32_t(7)); }); });
(void)({ const Value t274560 = p_110765; ({ const Value t274561[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17226), Value(0.0)}; invoke(t274560, NM(165), SITE(182199), t274561, uint32_t(6)); }); });
(void)({ const Value t274562 = p_110765; ({ const Value t274563[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5632)}; invoke(t274562, NM(165), SITE(182200), t274563, uint32_t(5)); }); });
(void)({ const Value t274564 = p_110765; ({ const Value t274565[] = {TX(17227), TX(17228)}; invoke(t274564, NM(253), SITE(182201), t274565, uint32_t(2)); }); });
(void)({ const Value t274566 = p_110765; ({ const Value t274567[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_110766, NM(73), SITE(182202))) ? TX(5837) : TX(3907)), Value(0.0)}; invoke(t274566, NM(165), SITE(182203), t274567, uint32_t(6)); }); });
(void)f20838(get(G.TRUCK2_5806, NM(731), SITE(182204)), Value(1.0), p_110765, roll4_110768);
(void)f20838(get(G.TRUCK2_5806, NM(392), SITE(182205)), undefined, p_110765, roll4_110768);
return undefined;
}
// prepare 173333
Value w20901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_110981 = c[0]; 
for (Walk t275272((truthy(all6_110981) ? listed({TX(1426), TX(1002), get(get(self, NM(713), SITE(182827)), NM(1074), SITE(182828))}) : listed({TX(1426), TX(1002), TX(17267), TX(3100), TX(3098), TX(3099)}))); t275272.next();) { Value k_110982 = t275272.now();
if (!truthy(element(get(self, NM(4121), SITE(182829)), k_110982))) {
{
(void)({ const Value t275273 = self; ({ const Value t275274[] = {k_110982}; invoke(t275273, NM(4128), SITE(182830), t275274, uint32_t(1)); }); });
if (!truthy(all6_110981)) {
return undefined;
}
}
}
}
return undefined;
}
// at15 173412
double f20908(double a2_111041, double y2_111042, double vx_111033, double hz_111034, double H6_111029) { 
return (vx_111033 + (((a2_111041 - vx_111033) * (y2_111042 - hz_111034)) / (H6_111029 - hz_111034)));
}
// slips 174275
Value w21020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111524 = c[0]; 
Value l_111525 = (truthy(lengthOf(get(get(self, NM(797), SITE(183944)), NM(2074), SITE(183945)), SITE(183946))) ? get(get(self, NM(797), SITE(183938)), NM(2074), SITE(183939)) : (truthy(get(get(self, NM(253), SITE(183942)), NM(3930), SITE(183943))) ? listed({listed({Value((-9.0)), TX(17435), Value((-num(get(get(self, NM(253), SITE(183940)), NM(3930), SITE(183941)))))})}) : Value(array()))); Value n3_111526 = lengthOf(l_111525, SITE(183947)); double gap3_111527 = Jmin(0.185, ((G.WIDE14_5846 - 0.03) / Jmax(1.0, num(n3_111526)))); Value size2_111528 = ({ const Value t276646[] = {Value(({ double t276648 = (14.0 * Jmin(2.0, num(({ const Value t276647 = get(self, NM(2663), SITE(183948)); truthy(t276647) ? t276647 : Value(1.0); })))); (t276648 / num(get(self, NM(87), SITE(183949)))); })), Value(0.03), Value(0.042)}; call(G.clamp50_5841, undefined, t276646, uint32_t(3)); });
(void)({ const Value t276649 = l_111525; ({ const Value t276650[] = {Value(function(w21021, "", 2, {n3_111526, Value(gap3_111527), p_111524, size2_111528, self}, 2))}; invoke(t276649, NM(21), SITE(183950), t276650, uint32_t(1)); }); });
return undefined;
}
// calendar 174508
Value w21051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111628 = c[0]; 
const Value t276948 = listOf(G.CAL_5873); Value a2_111629 = element(t276948, 0.0); Value y_111630 = element(t276948, 1.0); Value w_111631 = element(t276948, 2.0); Value raced3_111632 = ({ const Value t276949[] = {get(get(self, NM(253), SITE(184150)), NM(2350), SITE(184151))}; construct(global(NM(488), SITE(184152)), t276949, uint32_t(1)); });
(void)({ const Value t276950 = p_111628; ({ const Value t276951[] = {add(a2_111629, Value(0.005)), Value((num(y_111630) - 0.006)), w_111631, Value((1.42 * num(w_111631))), TX(17324), Value(0.0)}; invoke(t276950, NM(165), SITE(184153), t276951, uint32_t(6)); }); });
(void)({ const Value t276952 = p_111628; ({ const Value t276953[] = {a2_111629, y_111630, Value(function(w21052, "", 1, {raced3_111632, self}, 2)), Value(0.0), w_111631}; invoke(t276952, NM(463), SITE(184154), t276953, uint32_t(5)); }); });
{ double n3_111639 = 0.0;
for (; ({ double t276956 = n3_111639; (t276956 < ({ double t276955 = G.WEEKS2_5877; (t276955 - G.LEFT3_5878); })); }); (n3_111639 = (n3_111639 + 1.0))) {
(void)({ const Value t276957 = self; ({ const Value t276958[] = {p_111628, Value(n3_111639), Value(1.0)}; invoke(t276957, NM(501), SITE(184155), t276958, uint32_t(3)); }); });
} }
return undefined;
}
// f3 174656
Value f21072(Value s2_111774, Value a2_111762, double e_111769, double v_111770, Value b_111763) { 
double z_111775 = (1.0 - std::exp(((-3.1) * num(s2_111774))));
return listed({add(a2_111762, Value(((std::cos(e_111769) * v_111770) * z_111775))), Value(({ Value t277232 = add(b_111763, Value(((std::sin(e_111769) * v_111770) * z_111775))); (num(t277232) - ((0.34 * num(s2_111774)) * num(s2_111774))); }))});
}
// walk4 174771
Value w21086(const Call& c) { Globals& G = *now_; (void)c;     Value p_111819 = c[0]; Value t_111820 = c[1]; Value who3_111821 = c[2]; Value way3_111822 = c[3]; Value t277341 = c[4]; if (t277341.undef()) t277341 = Value(object()); Value o_111823 = t277341; 
double i_111824 = 0.0;
while ((({ double t277342 = i_111824; (t277342 < (num(lengthOf(way3_111822, SITE(184393))) - 2.0)); }) && less(element(element(way3_111822, (i_111824 + 1.0)), 0.0), t_111820, 2))) {
(i_111824 = (i_111824 + 1.0));
}
const Value t277343 = listOf(listed({element(way3_111822, i_111824), element(way3_111822, (i_111824 + 1.0))})); Value a2_111825 = element(t277343, 0.0); Value b_111826 = element(t277343, 1.0); Value u_111827 = ({ const Value t277344[] = {Value(({ double t277346 = (num(t_111820) - num(element(a2_111825, 0.0))); (t277346 / Jmax(0.001, ({ Value t277345 = element(b_111826, 0.0); (num(t277345) - num(element(a2_111825, 0.0))); }))); }))}; call(G.clamp52_5888, undefined, t277344, uint32_t(1)); }); Value x_111828 = ({ const Value t277347[] = {element(a2_111825, 1.0), element(b_111826, 1.0), u_111827}; call(G.mix38_5889, undefined, t277347, uint32_t(3)); }); bool on13_111829 = ((less(u_111827, Value(0.0), 1) && less(u_111827, Value(1.0), 0)) && (std::fabs(({ Value t277348 = element(a2_111825, 1.0); (num(t277348) - num(element(b_111826, 1.0))); })) > 0.05)); Value dir_111830 = ((((std::fabs(({ Value t277351 = element(a2_111825, 1.0); (num(t277351) - num(element(b_111826, 1.0))); })) > 0.05) && (on13_111829 || less(u_111827, Value(1.0), 3))) && !truthy(({ const bool t277352 = less(u_111827, Value(1.0), 3); !t277352 ? Value(t277352) : get(o_111823, NM(152), SITE(184395)); }))) ? Value(Jsign(({ Value t277349 = element(b_111826, 1.0); (num(t277349) - num(element(a2_111825, 1.0))); }))) : ({ const Value t277350 = get(o_111823, NM(152), SITE(184394)); truthy(t277350) ? t277350 : Value(1.0); }));
(void)({ const Value t277353[] = {p_111819, x_111828, who3_111821, ({ Obj* t277354 = object(4); t277354->put(NM(160), t_111820); copyInto(t277354, o_111823); t277354->put(NM(152), dir_111830); copyInto(t277354, (on13_111829 ? made(SHAPE(2800), {Value(((num(x_111828) * 4.8) * num(dir_111830))), Value((truthy(get(o_111823, NM(58), SITE(184396))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t277354}; })}; call(G.man2_5897, undefined, t277353, uint32_t(4)); });
return x_111828;
}
// function 175178
Value w21144(const Call& c) { (void)c;      
return Value(0.0);
}
// function 175230
Value w21156(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112092 = c[0]; 
return ({ const Value t277999[] = {p3_112092, made(SHAPE(921), {TX(1841)})}; call(G.mug_1819, undefined, t277999, uint32_t(2)); });
}
// function 175637
Value w21221(const Call& c) { (void)c;     Value p2_112273 = c[0]; 
(void)({ const Value t278454 = p2_112273; ({ const Value t278455[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(872), {Value(1.0), Value(1.0)})}; invoke(t278454, NM(1075), SITE(184841), t278455, uint32_t(5)); }); });
(void)({ const Value t278456 = p2_112273; ({ const Value t278457[] = {TX(17652), Value(0.0), Value(0.36), Value(0.1), TX(1740)}; invoke(t278456, NM(160), SITE(184842), t278457, uint32_t(5)); }); });
return undefined;
}
// function 175674
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112290 = c[0]; 
return ({ const Value t278521[] = {p2_112290, made(SHAPE(1087), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5901, undefined, t278521, uint32_t(6)); });
}
// X 176122
Value w21307(const Call& c) { (void)c;   const Value P16_112485 = c.fn->held_()[0]; const Value cx_112482 = c.fn->held_()[1]; const double M7_112478 = num(c.fn->held_()[2]);  Value a2_112486 = c[0]; 
return Value((num(add(Value((num(a2_112486) - num(get(P16_112485, NM(167), SITE(185159))))), cx_112482)) * M7_112478));
}
// function 177019
Value w21426(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112900 = c[0]; 
(void)({ const Value t280138 = p3_112900; ({ const Value t280139[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1764), G.INK22_5942, Value(0.01)}; invoke(t280138, NM(165), SITE(185650), t280139, uint32_t(7)); }); });
(void)({ const Value t280140 = p3_112900; ({ const Value t280141[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17920), Value(0.0)}; invoke(t280140, NM(165), SITE(185651), t280141, uint32_t(6)); }); });
return undefined;
}
// back 177259
Value w21469(const Call& c) { Globals& G = *now_; (void)c;     Value p_112990 = c[0]; Value w_112991 = c[1]; Value h4_112992 = c[2]; 
(void)({ const Value t280457[] = {p_112990, w_112991, h4_112992, ({ Obj* t280458 = object(4); copyInto(t280458, G.NIGHTFIELD_5984); t280458->put(NM(2372), Value(4.4)); t280458->put(NM(2373), Value(0.5)); t280458->put(NM(161), listed({Value(10.0), Value(0.0)})); Value{t280458}; })}; call(G.strip3_5979, undefined, t280457, uint32_t(4)); });
(void)({ const Value t280459[] = {p_112990, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5960, undefined, t280459, uint32_t(4)); });
return undefined;
}
// function 177349
Value w21484(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113026 = c.fn->held_()[0]; const Value go4_113028 = c.fn->held_()[1];  Value x_113030 = c[0]; Value k_113031 = c[1]; 
return ({ double t280571 = (num(k_113031) * 0.92); f894(x_113030, TX(1454), Value(0.0), Value(0.0), Value(t280571), ({ Obj* t280569 = object(5); t280569->put(NM(161), t_113026); t280569->put(NM(152), Value((-1.0))); t280569->put(NM(323), Value(function(w21485, "tint", 1, {}, 2))); t280569->put(NM(50), Value(5.0)); copyInto(t280569, ((less(go4_113028, Value(0.0), 1) && less(go4_113028, Value(9.0), 0)) ? made(SHAPE(2451), {Value((num(go4_113028) * 2.6))}) : made(SHAPE(2886), {Value((0.4 * num(({ const Value t280570[] = {t_113026, Value(2.0), Value(3.0)}; call(G.st3_5844, undefined, t280570, uint32_t(3)); }))))}))); Value{t280569}; })); });
}
// back 177361
Value w21488(const Call& c) { Globals& G = *now_; (void)c;     Value p_113034 = c[0]; Value w_113035 = c[1]; Value h4_113036 = c[2]; Value q2_113037 = c[3]; 
(void)({ const Value t280578[] = {p_113034, Value((-0.1)), add(w_113035, Value(0.2)), add(h4_113036, Value(0.2)), TX(17236)}; call(G.block6_5909, undefined, t280578, uint32_t(5)); });
(void)({ const Value t280579 = p_113034; ({ const Value t280580[] = {Value((-0.1)), Value((-2.0)), add(w_113035, Value(0.2)), Value(2.0), ({ const Value t280581 = p_113034; ({ const Value t280582[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18022)}), listed({Value(1.0), TX(18023)})}; invoke(t280581, NM(271), SITE(185821), t280582, uint32_t(6)); }); }), Value(0.0)}; invoke(t280579, NM(165), SITE(185822), t280580, uint32_t(6)); }); });
(void)({ const Value t280583 = p_113034; ({ const Value t280584[] = {Value(2.35), Value(1.35), Value(function(w21489, "", 1, {}, 2))}; invoke(t280583, NM(463), SITE(185823), t280584, uint32_t(3)); }); });
(void)({ const Value t280585 = p_113034; ({ const Value t280586[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t280587 = p_113034; ({ const Value t280588[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17994)}), listed({Value(1.0), TX(17993)})}; invoke(t280587, NM(271), SITE(185824), t280588, uint32_t(6)); }); }), TX(17811), Value(0.0), Value(0.06)}; invoke(t280585, NM(165), SITE(185825), t280586, uint32_t(8)); }); });
(void)({ const Value t280589 = p_113034; ({ const Value t280590[] = {Value(0.22), Value(0.0), Value(function(w21490, "", 1, {}, 2))}; invoke(t280589, NM(463), SITE(185826), t280590, uint32_t(3)); }); });
if (truthy(get(q2_113037, NM(997), SITE(185827)))) {
(void)({ const Value t280591[] = {p_113034, get(q2_113037, NM(997), SITE(185828)), Value(4.4), Value(1.0)}; call(G.auto_5901, undefined, t280591, uint32_t(4)); });
}
return undefined;
}
// pier 177573
Value w21521(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1156), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18057), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18058), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w21522, "back", 3, {}, 2)), Value(function(w21523, "live", 3, {}, 2)), Value(function(w21524, "over", 2, {}, 2))});
}
// back 177610
Value w21526(const Call& c) { Globals& G = *now_; (void)c;     Value p_113132 = c[0]; Value w_113133 = c[1]; Value h4_113134 = c[2]; 
(void)({ const Value t280905[] = {p_113132, w_113133, h4_113134, listed({TX(17817), TX(17818)}), made(SHAPE(2129), {TX(17819)})}; call(G.room6_5971, undefined, t280905, uint32_t(5)); });
(void)({ const Value t280906[] = {p_113132, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18066), TX(18067)}; call(G.window_2_5969, undefined, t280906, uint32_t(7)); });
(void)({ const Value t280907 = p_113132; ({ const Value t280908[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t280909 = p_113132; ({ const Value t280910[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17823)}), listed({Value(0.3), TX(17824)}), listed({Value(1.0), TX(17825)})}; invoke(t280909, NM(271), SITE(185966), t280910, uint32_t(7)); }); }), G.INK22_5942, Value(0.05)}; invoke(t280907, NM(165), SITE(185967), t280908, uint32_t(7)); }); });
(void)({ const Value t280911 = p_113132; ({ const Value t280912[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4195), Value(0.0)}; invoke(t280911, NM(165), SITE(185968), t280912, uint32_t(6)); }); });
(void)({ const Value t280913 = p_113132; ({ const Value t280914[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17826), G.INK22_5942, Value(0.003), Value(0.006)}; invoke(t280913, NM(165), SITE(185969), t280914, uint32_t(8)); }); });
return undefined;
}
// live 177617
Value w21527(const Call& c) { Globals& G = *now_; (void)c;     Value p_113135 = c[0]; Value t_113136 = c[1]; Value q3_113137 = c[2]; 
(void)({ const Value t280915[] = {p_113135, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t280917; t280917 = ({ const Value t280919 = ({ const Value t280918 = get(q3_113137, NM(334), SITE(185970)); if (t280918.none()) goto L280916; get(t280918, NM(208), SITE(185971)); }); if (t280919.none()) goto L280916; get(t280919, NM(768), SITE(185972)); }); L280916: t280917; })) ? 7.0 : 0.0)), made(SHAPE(2850), {TX(17530), t_113136})}; call(G.clockface_5961, undefined, t280915, uint32_t(7)); });
Value back5_113138 = ({ const Value t280920 = listed({TX(3059), TX(3046), TX(14886), TX(14792), TX(2972), TX(2973), TX(14627)}); ({ const Value t280921[] = {Value(function(w21528, "", 1, {q3_113137}, 2))}; invoke(t280920, NM(53), SITE(185973), t280921, uint32_t(1)); }); }); Value C6_113140 = listed({TX(17537), TX(17945), TX(17092), TX(1764), TX(17949), TX(4317), TX(5681)});
(void)({ const Value t280922 = back5_113138; ({ const Value t280923[] = {Value(function(w21530, "", 2, {p_113135, C6_113140, q3_113137, t_113136, back5_113138}, 2))}; invoke(t280922, NM(21), SITE(185974), t280923, uint32_t(1)); }); });
(void)({ const Value t280924 = p_113135; ({ const Value t280925[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3837)}; invoke(t280924, NM(165), SITE(185975), t280925, uint32_t(5)); }); });
(void)({ const Value t280926 = p_113135; ({ const Value t280927[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18068)}; invoke(t280926, NM(259), SITE(185976), t280927, uint32_t(2)); }); });
{ double i_113147 = 0.0;
for (; (i_113147 < 10.0); (i_113147 = (i_113147 + 1.0))) {
{
double a2_113148 = (1.25 + (i_113147 * 0.53));
if (((a2_113148 > 3.2) && (a2_113148 < 4.1))) {
continue;
}
(void)({ const Value t280929 = p_113135; ({ const Value t280930[] = {Value(a2_113148), Value(0.755), Value(0.15), Value(0.02), TX(16551)}; invoke(t280929, NM(252), SITE(185977), t280930, uint32_t(5)); }); });
(void)({ const Value t280931 = p_113135; ({ const Value t280932[] = {Value(a2_113148), Value(0.765), Value(0.09), Value(0.015), ({ Value t280933 = listed({TX(17514), TX(3936), TX(17516)}); element(t280933, Jmod(i_113147, 3.0)); }), Value(0.0)}; invoke(t280931, NM(252), SITE(185978), t280932, uint32_t(6)); }); });
(void)({ const Value t280934 = p_113135; ({ const Value t280935[] = {Value((a2_113148 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_113147, 2.0)) ? TX(18069) : TX(17595)), G.INK22_5942, Value(0.01)}; invoke(t280934, NM(165), SITE(185979), t280935, uint32_t(7)); }); });
}
} }
(void)({ const Value t280936 = p_113135; ({ const Value t280937[] = {Value(3.65), Value(0.74), Value(function(w21532, "", 1, {}, 2))}; invoke(t280936, NM(463), SITE(185980), t280937, uint32_t(3)); }); });
for (Walk t280938(listed({Value(2.95), Value(4.35)})); t280938.next();) { Value a2_113150 = t280938.now();
(void)({ const Value t280939 = p_113135; ({ const Value t280940[] = {a2_113150, Value(0.74), Value(function(w21533, "", 1, {}, 2))}; invoke(t280939, NM(463), SITE(185981), t280940, uint32_t(3)); }); });
}
(void)({ const Value t280941 = p_113135; ({ const Value t280942[] = {TX(18070), TX(18071), G.INK22_5942}; invoke(t280941, NM(253), SITE(185982), t280942, uint32_t(3)); }); });
(void)({ const Value t280943[] = {p_113135, t_113136, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5905, undefined, t280943, uint32_t(5)); });
for (Walk t280944(listed({listed({TX(2544), Value(0.5), Value(1.0), TX(17537)}), listed({TX(14604), Value(5.2), Value((-1.0)), TX(4699)}), listed({TX(2863), Value(1.75), Value(1.0), TX(1740)})})); t280944.next();) { const Value t280945 = listOf(t280944.now()); Value who3_113152 = element(t280945, 0.0); Value a2_113153 = element(t280945, 1.0); Value dir_113154 = element(t280945, 2.0); Value c2_113155 = element(t280945, 3.0);
if (truthy(({ const Value t280946 = q3_113137; ({ const Value t280947[] = {who3_113152}; invoke(t280946, NM(58), SITE(185983), t280947, uint32_t(1)); }); }))) {
{
double y_113156 = (equal(who3_113152, TX(2544)) ? 0.0 : (-0.14));
(void)({ const Value t280948 = p_113135; ({ const Value t280949[] = {Value(0.0), Value(y_113156), Value(function(w21534, "", 1, {a2_113153, dir_113154, c2_113155}, 2))}; invoke(t280948, NM(463), SITE(185984), t280949, uint32_t(3)); }); });
(void)({ const Value t280950 = q3_113137; ({ const Value t280951[] = {p_113135, t_113136, who3_113152, a2_113153, ({ Obj* t280952 = object(5); t280952->put(NM(152), dir_113154); t280952->put(NM(722), Value(1.0)); t280952->put(NM(151), (equal(who3_113152, TX(14604)) ? TX(1214) : TX(1358))); copyInto(t280952, (equal(who3_113152, TX(14604)) ? Value(object()) : made(SHAPE(140), {TX(966)}))); t280952->put(NM(1745), Value(1.0)); Value{t280952}; }), Value(y_113156)}; invoke(t280950, NM(2057), SITE(185985), t280951, uint32_t(6)); }); });
}
}
}
(void)({ const Value t280953[] = {p_113135, Value(6.8), Value((-1.0)), TX(3936)}; call(G.chair2_5967, undefined, t280953, uint32_t(4)); });
(void)({ const Value t280954 = q3_113137; ({ const Value t280955[] = {p_113135, t_113136, TX(2545), Value(6.8), made(SHAPE(2875), {Value((-1.0)), Value(1.0), TX(1214)})}; invoke(t280954, NM(2057), SITE(185986), t280955, uint32_t(5)); }); });
return undefined;
}
// ruled 177747
Value w21541(const Call& c) { Globals& G = *now_; (void)c;     Value p_113175 = c[0]; Value w_113176 = c[1]; Value h4_113177 = c[2]; Value n3_113178 = c[3]; Value t281012 = c[4]; if (t281012.undef()) t281012 = TX(17877); Value c2_113179 = t281012; 
(void)({ const Value t281013 = p_113175; ({ const Value t281014[] = {Value(0.0), Value(0.0), w_113176, h4_113177, TX(17876), G.INK22_5942, Value(0.002), Value(0.0016)}; invoke(t281013, NM(165), SITE(186025), t281014, uint32_t(8)); }); });
{ double i_113180 = 1.0;
for (; less(Value(i_113180), n3_113178, 0); (i_113180 = (i_113180 + 1.0))) {
(void)({ const Value t281016 = p_113175; ({ const Value t281017[] = {listed({listed({Value(0.008), Value(((i_113180 * num(h4_113177)) / num(n3_113178)))}), listed({Value((num(w_113176) - 0.008)), Value(((i_113180 * num(h4_113177)) / num(n3_113178)))})}), c2_113179, Value(0.0008)}; invoke(t281016, NM(210), SITE(186026), t281017, uint32_t(3)); }); });
} }
return undefined;
}
// function 179472
Value w21868(const Call& c) { Globals& G = *now_; (void)c;     Value x_114051 = c[0]; 
return glue({TX(18407), (truthy(get(x_114051, NM(1007), SITE(188106))) ? TX(3428) : (truthy(get(x_114051, NM(581), SITE(188105))) ? TX(5038) : TX(2))), TX(18408), (truthy(get(x_114051, NM(1007), SITE(188108))) ? TX(3428) : (truthy(get(x_114051, NM(581), SITE(188107))) ? TX(4980) : TX(18409))), TX(4879), (truthy(get(x_114051, NM(1007), SITE(188110))) ? TX(18410) : (truthy(get(x_114051, NM(581), SITE(188109))) ? TX(18411) : TX(18412))), TX(54), ({ const Value t283700[] = {get(x_114051, NM(65), SITE(188111))}; call(G.h3_6018, undefined, t283700, uint32_t(1)); }), TX(17277), (truthy(get(x_114051, NM(1007), SITE(188113))) ? TX(2) : ({ const Value t283701[] = {get(x_114051, NM(332), SITE(188112))}; call(G.h3_6018, undefined, t283701, uint32_t(1)); })), TX(18413)});
}
// function 179620
Value w21937(const Call& c) { (void)c;   const Value own9_114225 = c.fn->held_()[0];  Value f3_114227 = c[0]; 
return Value((!truthy(({ const Value t284219 = own9_114225; ({ const Value t284220[] = {({ const Value t284221 = element(f3_114227, 0.0); invoke(t284221, NM(2060), SITE(188610), nullptr, uint32_t(0)); })}; invoke(t284219, NM(58), SITE(188611), t284220, uint32_t(1)); }); })) || !truthy(({ const Value t284222 = regex(TX(18551), ""); ({ const Value t284223[] = {element(f3_114227, 1.0)}; invoke(t284222, NM(88), SITE(188612), t284223, uint32_t(1)); }); }))));
}
// function 179683
Value w21979(const Call& c) { (void)c;     Value f3_114306 = c[0]; 
return Value(!equal(element(f3_114306, 0.0), TX(3737)));
}
// stop 179769
Value w21999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t284652 = self; const Value t284654 = get(t284652, NM(396), SITE(189029)); const double t284655 = (num(t284654) + 1.0); set(t284652, NM(396), Value(t284655), SITE(189030)); t284655; });
(void)({ const Value t284656[] = {get(self, NM(531), SITE(189032))}; call(global(NM(1253), SITE(189031)), undefined, t284656, uint32_t(1)); });
(void)({ const Value t284657 = get(self, NM(194), SITE(189033)); invoke(t284657, NM(1088), SITE(189034), nullptr, uint32_t(0)); });
return undefined;
}
// unseen 180586
Value w22066(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285199 = ({ const Value t285195 = get(G.body2_6032, NM(18), SITE(189531)); ({ const Value t285196[] = {TX(1845)}; invoke(t285195, NM(2416), SITE(189532), t285196, uint32_t(1)); }); }); truthy(t285199) ? t285199 : ({ const Value t285197 = get(G.body2_6032, NM(18), SITE(189533)); ({ const Value t285198[] = {TX(2488)}; invoke(t285197, NM(2416), SITE(189534), t285198, uint32_t(1)); }); }); });
}
// bDown 181191
Value w22154(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6215 = Value(false)); (call(G.live2_6148, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6218, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6219, undefined, nullptr, uint32_t(0)) : call(G.downDown_6216, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6195, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t285629 = less(get(get(G.host3_6039, NM(581), SITE(189975)), NM(1437), SITE(189976)), Value(0.0), 1); t285629 ? Value(t285629) : ({ const Value t285628[] = {Value(true)}; call(G.power_6196, undefined, t285628, uint32_t(1)); }); }); (({ const Value t285630[] = {Value(true)}; call(G.crank6_6204, undefined, t285630, uint32_t(1)); })); }) : (truthy(call(G.nosNow_6117, undefined, nullptr, uint32_t(0))) ? f6410(Value(true)) : (truthy(({ const Value t285634 = ({ const bool t285633 = equal(get(G.S36_6058, NM(1161), SITE(189978)), TX(39)); !t285633 ? Value(t285633) : get(get(get(G.S36_6058, NM(1075), SITE(189979)), NM(1474), SITE(189980)), NM(2461), SITE(189981)); }); !truthy(t285634) ? t285634 : Value(less(call(G.phase_6222, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t285631 = G.host3_6039; ({ const Value t285632[] = {TX(3121)}; invoke(t285631, NM(2389), SITE(189977), t285632, uint32_t(1)); }); }) : (truthy(call(G.auto2_6218, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6219, undefined, nullptr, uint32_t(0)) : call(G.downDown_6216, undefined, nullptr, uint32_t(0)))))));
}
// function 181200
Value w22157(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6215;
}
// homeland 181208
Value w22160(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114532 = ({ const Value t285653 = get(G.S36_6058, NM(1812), SITE(189991)); !truthy(t285653) ? t285653 : ({ const Value t285652 = ({ Value t285648; t285648 = ({ const Value t285650 = ({ Value t285649 = G.SITES_3703; element(t285649, get(G.S36_6058, NM(1812), SITE(189992))); }); if (t285650.none()) goto L285647; get(t285650, NM(79), SITE(189993)); }); L285647: t285648; }); truthy(t285652) ? t285652 : ({ Value t285651 = G.LANDOF_6060; element(t285651, get(G.S36_6058, NM(1812), SITE(189994))); }); }); });
if (truthy(({ const Value t285657 = l_114532; !truthy(t285657) ? t285657 : Value(!equal(({ Value t285655; t285655 = get(({ const Value t285656 = get(G.tour_6350, NM(157), SITE(189995)); if (t285656.none()) goto L285654; get(t285656, NM(79), SITE(189996)); }), NM(50), SITE(189997)); L285654: t285655; }), l_114532)); }))) {
(void)f6370(TX(2), Value(true));
}
return undefined;
}
// function 181717
Value w22297(const Call& c) { Globals& G = *now_; (void)c;     const Value t286333 = listOf(c[0]); Value n3_114732 = element(t286333, 0.0); 
Value c2_114733 = add(TX(264), n3_114732); Value d_114734 = ({ const Value t286334[] = {c2_114733}; call(G.doing_6302, undefined, t286334, uint32_t(1)); });
return glue({TX(19031), c2_114733, TX(14063), (equal(G.chosen_6300, c2_114733) ? TX(2507) : TX(2)), TX(19032), ({ const Value t286337 = ({ const Value t286335 = G.pad2_6376; ({ const Value t286336[] = {c2_114733}; invoke(t286335, NM(65), SITE(190613), t286336, uint32_t(1)); }); }); ({ const Value t286338[] = {TX(19033), TX(2)}; invoke(t286337, NM(1575), SITE(190614), t286338, uint32_t(2)); }); }), TX(19034), ({ const Value t286343 = ({ const Value t286341 = ({ const Value t286339 = d_114734; ({ const Value t286340[] = {Value(function(w22298, "", 1, {}, 2))}; invoke(t286339, NM(16), SITE(190615), t286340, uint32_t(1)); }); }); ({ const Value t286342[] = {TX(64)}; invoke(t286341, NM(17), SITE(190616), t286342, uint32_t(1)); }); }); truthy(t286343) ? t286343 : TX(19035); }), TX(18474)});
}
// aid 182311
Value w22400(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114844 = c[0]; 
return ({ const Value t287007[] = {a2_114844}; call(G.helped_6108, undefined, t287007, uint32_t(1)); });
}
// hear 182411
Value w22422(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114859 = c[0]; Value broke_114860 = c[1]; 
return ({ const Value t287058 = G.runs4_6358; ({ const Value t287059[] = {car3_114859, broke_114860}; invoke(t287058, NM(2049), SITE(191218), t287059, uint32_t(2)); }); });
}
// function 182583
Value w22488(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287264[] = {G.againT_6371}; call(global(NM(1253), SITE(191349)), undefined, t287264, uint32_t(1)); });
}
// function 182605
Value w22499(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114900 = c.fn->held_()[0]; const Value t_114903 = c.fn->held_()[1];   
(void)(G.openK_6267 = k_114900);
(void)(G.openG_6268 = ({ const Value t287310[] = {k_114900, t_114903}; call(G.groupOf_6290, undefined, t287310, uint32_t(2)); }));
(void)f6420(G.sheet9_6262, Value(true));
(void)({ Value t287312; t287312 = ({ const Value t287315 = ({ const Value t287313 = G.shEl_6264; ({ const Value t287314[] = {glue({TX(19236), k_114900, TX(19237), t_114903, TX(14126)})}; invoke(t287313, NM(2439), SITE(191380), t287314, uint32_t(1)); }); }); if (t287315.none()) goto L287311; invoke(t287315, NM(4149), SITE(191381), nullptr, uint32_t(0)); }); L287311: t287312; });
return undefined;
}
// chips 183385
Value w22526(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2994), {get(G.CHIP_43, NM(317), SITE(191543)), (equal(get(G.S36_6058, NM(1161), SITE(191546)), TX(39)) ? get(G.strip4_6050, NM(1514), SITE(191544)) : get(G.tour_6350, NM(1514), SITE(191545))), ({ Value t287455; t287455 = ({ const Value t287456 = (equal(get(G.S36_6058, NM(1161), SITE(191549)), TX(39)) ? get(G.strip4_6050, NM(1514), SITE(191547)) : get(G.tour_6350, NM(1514), SITE(191548))); if (t287456.none()) goto L287454; get(t287456, NM(1428), SITE(191550)); }); L287454: t287455; }), ({ const Value t287457 = Value(function(w22527, "", 1, {}, 2)); ({ const Value t287458[] = {(equal(get(G.S36_6058, NM(1161), SITE(191551)), TX(39)) ? G.strip4_6050 : G.tour_6350)}; call(t287457, undefined, t287458, uint32_t(1)); }); })});
}
// onmessage 183571
Value w22545(const Call& c) { Globals& G = *now_; (void)c;     Value e_114976 = c[0]; 
if (truthy(get(get(e_114976, NM(591), SITE(191652)), NM(2182), SITE(191653)))) {
{
(void)(G.open10_6414 = Value(({ Value t287547 = G.open10_6414; (num(t287547) - num(get(get(e_114976, NM(591), SITE(191654)), NM(2182), SITE(191655)))); })));
(void)call(G.wake5_6422, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_6423 = ({ const Value t287548 = G.row6_6423; ({ const Value t287549[] = {Value(function(w22546, "", 0, {e_114976}, 2))}; invoke(t287548, NM(1258), SITE(191656), t287549, uint32_t(1)); }); }));
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f11, "roadshape.js:46 free4"},
{(const void*)f141, "germanykit.js:7 X"}, {(const void*)w141, "germanykit.js:7 X"},
{(const void*)w148, "germanykit.js:12 lines"},
{(const void*)f169, "germanykit.js:35 put7"},
{(const void*)f315, "germanyland.js:147 fronts2"}, {(const void*)w315, "germanyland.js:147 fronts2"},
{(const void*)w417, "road.js:42 function"},
{(const void*)f462, "road.js:204 windAt"}, {(const void*)w462, "road.js:204 windAt"},
{(const void*)w477, "road.js:220 function"},
{(const void*)w514, "carlines.js:78 function"},
{(const void*)f549, "carpipes.js:20 pipesOf"},
{(const void*)f605, "carart.js:1289 dir"},
{(const void*)f704, "roadfine.js:77 tubes"},
{(const void*)f940, "fauna.js:283 leg3"},
{(const void*)f964, "wildkin.js:94 iguana"}, {(const void*)w964, "wildkin.js:94 iguana"},
{(const void*)w1049, "stationkinds.js:146 rect"},
{(const void*)w1070, "roadstop.js:34 Y"},
{(const void*)f1105, "restplace.js:25 slab3"}, {(const void*)w1105, "restplace.js:25 slab3"},
{(const void*)g1162, "stationlocal.js:54 function"}, {(const void*)w1162, "stationlocal.js:54 function"},
{(const void*)w1171, "stationlocal.js:58 function"},
{(const void*)g1330, "stationlocal.js:158 function"}, {(const void*)w1330, "stationlocal.js:158 function"},
{(const void*)w1357, "stationwild.js:12 function"},
{(const void*)w1475, "stationwild.js:60 function"},
{(const void*)g1554, "stationrest.js:63 function"}, {(const void*)w1554, "stationrest.js:63 function"},
{(const void*)w1570, "stationrest.js:71 function"},
{(const void*)f1784, "roadposts.js:15 chevron"},
{(const void*)f1806, "leaf.js:6 retire"},
{(const void*)f1814, "clouds.js:99 family"},
{(const void*)f1819, "clouds.js:189 level2"},
{(const void*)w1878, "shopwrecks.js:42 function"},
{(const void*)f2004, "roadpaint.js:78 mine5"},
{(const void*)w2024, "roadpaint.js:88 function"},
{(const void*)f2027, "roadpaint.js:90 go4"},
{(const void*)f2131, "roadview.js:393 clod"},
{(const void*)f2240, "roadview.js:572 shade8"}, {(const void*)w2240, "roadview.js:572 shade8"},
{(const void*)f2267, "roadview.js:662 ok2"},
{(const void*)f2302, "roadview.js:696 base10"},
{(const void*)f2380, "roadview.js:203 isSea"},
{(const void*)f2431, "roadview.js:311 shoreFrom"},
{(const void*)w2659, "nevadaland.js:131 function"},
{(const void*)f2744, "rider.js:4 leg3"},
{(const void*)f2801, "africaview.js:126 part2"},
{(const void*)w2898, "asiaview.js:155 function"},
{(const void*)w2905, "asiaview.js:163 function"},
{(const void*)w3024, "africaplaces.js:108 function"},
{(const void*)f3114, "floridaplaces.js:83 either3"},
{(const void*)f3215, "mooncity.js:56 falls"},
{(const void*)f3588, "japantokyo.js:76 slimtower"},
{(const void*)f3689, "japantokyo.js:235 overCity"}, {(const void*)w3689, "japantokyo.js:235 overCity"},
{(const void*)w3748, "japansights.js:83 function"},
{(const void*)w3765, "japanplaces.js:11 function"},
{(const void*)f3785, "japanlittles.js:41 strollers"},
{(const void*)f3898, "bridges.js:31 A3"},
{(const void*)w3982, "earth.js:88 function"},
{(const void*)w4027, "roofs.js:133 function"},
{(const void*)f4035, "steam.js:5 vapour"},
{(const void*)f4077, "borewall.js:7 at15"},
{(const void*)f4085, "borewall.js:11 wx"},
{(const void*)f4217, "canyon.js:30 low9"},
{(const void*)f4247, "stop.js:61 frost"},
{(const void*)f4285, "form3.js:81 order"},
{(const void*)w4315, "form3.js:145 function"},
{(const void*)w4316, "form3.js:146 function"},
{(const void*)f4399, "form3.js:199 e"},
{(const void*)f4517, "meet.js:16 arena"}, {(const void*)w4517, "meet.js:16 arena"},
{(const void*)f4519, "meet.js:47 indoors"},
{(const void*)f4604, "tokyo.js:31 deck2"},
{(const void*)f4695, "skin.js:28 add10"},
{(const void*)f4822, "solid.js:78 of3"},
{(const void*)w4863, "solid.js:124 function"},
{(const void*)w4876, "solid.js:137 rim4"},
{(const void*)w4898, "solid.js:153 function"},
{(const void*)f4957, "traffic.js:564 bikehat"},
{(const void*)f5054, "fork.js:14 dim15"},
{(const void*)w5170, "builder.js:28 function"},
{(const void*)w5188, "builder.js:90 function"},
{(const void*)w5247, "builder.js:45 function"},
{(const void*)w5313, "story.js:535 run9"},
{(const void*)f5343, "career.js:215 worth"}, {(const void*)w5343, "career.js:215 worth"},
{(const void*)w5396, "career.js:413 function"},
{(const void*)w5459, "career.js:718 function"},
{(const void*)w5553, "career.js:925 function"},
{(const void*)w5649, "shoprudy.js:49 function"},
{(const void*)w5812, "shopdrive.js:37 function"},
{(const void*)w5824, "shopdrive.js:42 function"},
{(const void*)w5859, "shophome.js:56 function"},
{(const void*)w6051, "shopshed.js:263 fx"},
{(const void*)w6061, "shopshed.js:272 function"},
{(const void*)w6295, "shopbig.js:24 at"},
{(const void*)w6357, "storyart.js:152 back"},
{(const void*)w6526, "draw.js:88 function"},
{(const void*)w6643, "draw.js:307 constructor"},
{(const void*)w6745, "dials2.js:163 max"},
{(const void*)w6979, "dials.js:192 block"},
{(const void*)f7217, "clocks.js:64 a2"},
{(const void*)w7312, "clocks.js:324 function"},
{(const void*)w7325, "report.js:13 way"},
{(const void*)w7364, "beat.js:9 constructor"},
{(const void*)w7493, "built.js:21 homeAt"},
{(const void*)w7561, "form.js:38 moveTo"},
{(const void*)w7572, "form.js:43 arcTo"},
{(const void*)w7578, "form.js:44 resetTransform"},
{(const void*)f7616, "germanyview.js:6 X"}, {(const void*)w7616, "germanyview.js:6 X"},
{(const void*)f7654, "germanyview.js:91 hi"},
{(const void*)w7865, "alpsview.js:7 hex"},
{(const void*)w7867, "alpsview.js:7 lamp"},
{(const void*)w7992, "germanysights.js:11 afloat"},
{(const void*)w8056, "germanysights.js:143 kirk"},
{(const void*)w8065, "germanysights.js:169 function"},
{(const void*)w8106, "germanyland.js:52 court"},
{(const void*)w8140, "germanyland.js:145 function"},
{(const void*)w8394, "carvents.js:39 ventsOf"},
{(const void*)f8410, "carart.js:1268 at15"},
{(const void*)w8431, "carart.js:1320 function"},
{(const void*)w8551, "roadfast.js:9 function"},
{(const void*)w8562, "roadfast.js:26 dress"},
{(const void*)w8602, "roadclose.js:11 rnd"},
{(const void*)w8663, "roadroom.js:17 secs"},
{(const void*)w8799, "traffic.js:94 near13"},
{(const void*)w8919, "figure.js:92 selfie"},
{(const void*)w9079, "roadyard.js:13 edge"},
{(const void*)w9238, "roadstop.js:164 function"},
{(const void*)w9257, "restplace.js:33 mix32"},
{(const void*)g9404, "stationplays.js:122 function"}, {(const void*)w9404, "stationplays.js:122 function"},
{(const void*)w9490, "stationlife.js:108 snd"},
{(const void*)w9514, "stationlife.js:146 end"},
{(const void*)w9518, "stationlife.js:151 stories"},
{(const void*)w9588, "stationlife.js:229 toner"},
{(const void*)w9627, "stationlife.js:263 bag"},
{(const void*)w9654, "stationlife.js:267 fight"},
{(const void*)w9698, "roadherd.js:15 constructor"},
{(const void*)w9708, "roadherd.js:22 function"},
{(const void*)w9721, "roadherd.js:63 function"},
{(const void*)w9768, "shopthings.js:1 gears"},
{(const void*)w9771, "shopthings.js:1 hub"},
{(const void*)w9775, "shopthings.js:1 lamp"},
{(const void*)w9871, "roadage.js:122 function"},
{(const void*)w9918, "cloudpaint.js:11 function"},
{(const void*)w9993, "clouds.js:116 begin"},
{(const void*)w10192, "weatherview.js:117 function"},
{(const void*)w10193, "weatherview.js:118 function"},
{(const void*)w10216, "shopthings.js:5 ease5"},
{(const void*)w10227, "shopthings.js:27 tube"},
{(const void*)w10255, "shopthings.js:69 engineSize"},
{(const void*)w10397, "roaddust.js:49 function"},
{(const void*)w10445, "light.js:150 stutter"},
{(const void*)w10648, "alpsvillage.js:57 function"},
{(const void*)w10743, "alpsregions.js:41 function"},
{(const void*)w10871, "nevadaview.js:42 saguaro"},
{(const void*)w11024, "nevadaland.js:27 aspen"},
{(const void*)w11088, "nevadaregions.js:31 species"},
{(const void*)f11186, "nevadasights.js:68 y"},
{(const void*)w11265, "nevadasights.js:159 function"},
{(const void*)w11269, "nevadasights.js:163 dairy"},
{(const void*)w11277, "nevadalittles.js:11 shore3"},
{(const void*)w11340, "nevadalittles.js:92 dogwalk"},
{(const void*)w11351, "nevadalittles.js:103 boatramp"},
{(const void*)w11363, "nevadalittles.js:117 snowshoes"},
{(const void*)w11364, "nevadalittles.js:119 sleddogs"},
{(const void*)w11426, "nevadacity.js:5 day8"},
{(const void*)w11496, "nevada.js:7 function"},
{(const void*)w11620, "africalittles.js:43 each"},
{(const void*)w11699, "africaview.js:14 ripple"},
{(const void*)w11748, "africaview.js:58 function"},
{(const void*)w11767, "africaview.js:74 quivers"},
{(const void*)w11769, "africaview.js:77 sandtown"},
{(const void*)w11821, "africamarket.js:6 buyers"},
{(const void*)w11848, "africamarket.js:27 function"},
{(const void*)f11857, "africamarket.js:33 pot2"},
{(const void*)w11871, "africamarket.js:44 mats"},
{(const void*)w12035, "asiaview.js:330 monks"},
{(const void*)w12041, "asiaview.js:341 kite"},
{(const void*)w12050, "asiaview.js:355 monkeys"},
{(const void*)w12075, "asiaview.js:427 roof"},
{(const void*)f12127, "asiaplaces.js:181 q2"},
{(const void*)w12253, "africaplaces.js:158 citygate"},
{(const void*)w12343, "africa.js:32 function"},
{(const void*)w12440, "asiabazaar.js:58 function"},
{(const void*)w12479, "asia.js:33 mm"},
{(const void*)w12533, "floridaview.js:31 coco"},
{(const void*)w12619, "floridaview.js:214 function"},
{(const void*)f12686, "floridaview.js:293 S_3"},
{(const void*)w12746, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w12916, "floridacity.js:53 function"},
{(const void*)w12939, "florida.js:41 function"},
{(const void*)w12970, "florida.js:93 species"},
{(const void*)w12991, "moonlock.js:20 lockAt"},
{(const void*)w13014, "moonplace.js:27 domeAt"},
{(const void*)f13024, "moonplace.js:42 out10"},
{(const void*)w13170, "moontown.js:134 landmark"},
{(const void*)w13172, "moontown.js:134 function"},
{(const void*)w13180, "mooncity.js:7 lampDay"},
{(const void*)f13316, "moonsights.js:15 shell5"},
{(const void*)w13328, "moonsights.js:46 function"},
{(const void*)w13352, "moonstation.js:64 function"},
{(const void*)w13374, "dreamview.js:8 small8"},
{(const void*)w13387, "dreamview.js:63 add6"},
{(const void*)w13535, "japankit.js:105 function"},
{(const void*)w13562, "japantokyo.js:22 side3"},
{(const void*)w13672, "japanplaces.js:55 flowerfield"},
{(const void*)w13675, "japanplaces.js:57 campers"},
{(const void*)w13717, "japanroad.js:6 solid2"},
{(const void*)w13885, "japan.js:4 dry4"},
{(const void*)f13984, "stamps.js:49 see3"},
{(const void*)f14063, "roofs.js:39 e"},
{(const void*)w14109, "steam.js:2 FAR7"},
{(const void*)w14153, "rails.js:73 wagon"},
{(const void*)w14343, "sites.js:284 build"},
{(const void*)w14352, "mend.js:8 seamOn"},
{(const void*)w14489, "moon.js:76 function"},
{(const void*)f14510, "moon.js:101 E2"},
{(const void*)w14521, "moon.js:112 function"},
{(const void*)w14557, "moon.js:138 ground"},
{(const void*)w14589, "moon.js:155 function"},
{(const void*)f14641, "moon.js:170 P16"},
{(const void*)w14680, "moon.js:232 constructor"},
{(const void*)w14775, "lineup.js:27 constructor"},
{(const void*)w14815, "meet.js:4 ROW5"},
{(const void*)w14818, "meet.js:76 function"},
{(const void*)w14823, "lines.js:18 place5"},
{(const void*)w15119, "scene.js:352 relight"},
{(const void*)w15170, "scene.js:422 throws"},
{(const void*)w15175, "scene.js:435 row"},
{(const void*)g15201, "sky.js:13 making"}, {(const void*)w15201, "sky.js:13 making"},
{(const void*)w15250, "pen.js:36 function"},
{(const void*)w15273, "solid.js:157 stand6"},
{(const void*)w15317, "traffic.js:95 back"},
{(const void*)w15327, "traffic.js:114 beam"},
{(const void*)w15417, "traffic.js:283 back"},
{(const void*)w15530, "traffic.js:486 vannose"},
{(const void*)w15543, "traffic.js:507 first"},
{(const void*)w15617, "traffic.js:639 back"},
{(const void*)w15623, "traffic.js:649 lid"},
{(const void*)w15829, "young.js:604 rear"},
{(const void*)w15915, "street.js:505 function"},
{(const void*)w15934, "icons.js:17 one7"},
{(const void*)w15958, "icons.js:271 front"},
{(const void*)w15974, "icons.js:441 draw"},
{(const void*)w16079, "cars2.js:176 function"},
{(const void*)w16132, "groupc.js:203 draw"},
{(const void*)w16143, "hoods.js:16 function"},
{(const void*)f16268, "out.js:62 T5"},
{(const void*)w16300, "maker.js:31 function"},
{(const void*)w16304, "maker.js:40 paintSky"},
{(const void*)w16344, "ride.js:1 KEEP"},
{(const void*)w16416, "folk.js:7 drop"},
{(const void*)w16492, "others.js:69 pair"},
{(const void*)w16523, "hall.js:3 put5"},
{(const void*)w16548, "view.js:20 matrix"},
{(const void*)w16609, "view.js:106 function"},
{(const void*)w16618, "view.js:133 eaves_"},
{(const void*)w16673, "room.js:43 felt"},
{(const void*)w16726, "eight.js:19 also"},
{(const void*)w16742, "eight.js:94 after"},
{(const void*)w16821, "cab.js:61 function"},
{(const void*)w16857, "heat.js:3 ease8"},
{(const void*)w16913, "scene.js:159 script"},
{(const void*)w16973, "scene.js:397 function"},
{(const void*)w16976, "scene.js:404 function"},
{(const void*)w16979, "scene.js:406 brigade"},
{(const void*)w16990, "scene.js:483 spraying"},
{(const void*)w17056, "crash.js:9 rand"},
{(const void*)w17121, "ride.js:47 clocks"},
{(const void*)w17140, "strip.js:4 clamp22"},
{(const void*)w17253, "garage.js:39 function"},
{(const void*)w17287, "garage.js:89 saw"},
{(const void*)w17337, "crowd.js:157 pulledUp"},
{(const void*)w17357, "crowd.js:228 may"},
{(const void*)w17386, "crowd.js:264 function"},
{(const void*)w17451, "surroundlife.js:48 function"},
{(const void*)w17488, "surroundlife.js:87 function"},
{(const void*)w17526, "surroundlife.js:127 function"},
{(const void*)w17559, "surroundlife.js:162 function"},
{(const void*)w17639, "surround.js:36 function"},
{(const void*)w17673, "surround.js:70 function"},
{(const void*)w17707, "surround.js:106 function"},
{(const void*)w17808, "surround.js:218 function"},
{(const void*)w17815, "surround.js:224 function"},
{(const void*)w18021, "announcer.js:47 function"},
{(const void*)f18031, "announcer.js:62 of3"},
{(const void*)f18428, "tour.js:177 side7"},
{(const void*)g18491, "tilt.js:12 set"}, {(const void*)w18491, "tilt.js:12 set"},
{(const void*)w18502, "jpg.js:33 take"},
{(const void*)w18518, "hello.js:28 function"},
{(const void*)w18639, "story.js:45 tease"},
{(const void*)w18687, "story.js:134 act"},
{(const void*)w18706, "story.js:169 lines"},
{(const void*)w18737, "story.js:235 act"},
{(const void*)w18883, "story.js:483 function"},
{(const void*)w19009, "career.js:254 function"},
{(const void*)w19018, "career.js:287 function"},
{(const void*)w19145, "career.js:499 text"},
{(const void*)w19176, "career.js:548 shift"},
{(const void*)w19188, "career.js:555 haggle"},
{(const void*)w19377, "career.js:983 pits"},
{(const void*)w19482, "career.js:1048 function"},
{(const void*)w19540, "careerrun.js:81 wear"},
{(const void*)w19585, "shoprudy.js:62 function"},
{(const void*)w19593, "shoprudy.js:65 function"},
{(const void*)w19611, "shoprudy.js:72 function"},
{(const void*)w19715, "shopollie.js:1 kettle"},
{(const void*)w19737, "shopunder.js:14 lies2"},
{(const void*)w19844, "shopollie.js:177 function"},
{(const void*)w19967, "shopdrive.js:66 function"},
{(const void*)w19986, "shophome.js:12 has9"},
{(const void*)w20031, "shophome.js:90 function"},
{(const void*)w20056, "shophome.js:103 state3"},
{(const void*)w20068, "shophome.js:130 at"},
{(const void*)w20254, "shopacts.js:8 S21"},
{(const void*)w20259, "shopacts.js:43 lean4"},
{(const void*)w20300, "shoplife.js:23 function"},
{(const void*)w20393, "shoplife.js:52 function"},
{(const void*)w20508, "shop.js:33 function"},
{(const void*)f20554, "shop.js:84 floor9"}, {(const void*)w20554, "shop.js:84 floor9"},
{(const void*)w20571, "shop.js:96 function"},
{(const void*)w20605, "shopview.js:18 tick"},
{(const void*)w20810, "firstplaces.js:101 place7"},
{(const void*)w20834, "firstplaces.js:124 function"},
{(const void*)w20837, "firstplaces.js:134 truck2"},
{(const void*)w20901, "firstevening.js:94 prepare"},
{(const void*)f20908, "firstevening.js:112 at15"},
{(const void*)w21020, "tin.js:95 slips"},
{(const void*)w21051, "lastweek.js:40 calendar"},
{(const void*)f21072, "lastweek.js:77 f3"},
{(const void*)w21086, "weekcard.js:26 walk4"},
{(const void*)w21144, "weekcard.js:95 function"},
{(const void*)w21156, "weekcard.js:102 function"},
{(const void*)w21221, "weekcard.js:146 function"},
{(const void*)w21231, "weekcard.js:150 function"},
{(const void*)w21307, "weekcard.js:208 X"},
{(const void*)w21426, "storyart.js:99 function"},
{(const void*)w21469, "storyart.js:121 back"},
{(const void*)w21484, "storyart.js:130 function"},
{(const void*)w21488, "storyart.js:131 back"},
{(const void*)w21521, "storyart.js:143 pier"},
{(const void*)w21526, "storyart.js:144 back"},
{(const void*)w21527, "storyart.js:145 live"},
{(const void*)w21541, "storyart.js:161 ruled"},
{(const void*)w21868, "careerview.js:159 function"},
{(const void*)w21937, "careerview.js:238 function"},
{(const void*)w21979, "careerview.js:265 function"},
{(const void*)w21999, "storyvoice.js:29 stop"},
{(const void*)w22066, "main.js:206 unseen"},
{(const void*)w22154, "main.js:297 bDown"},
{(const void*)w22157, "main.js:297 function"},
{(const void*)w22160, "main.js:299 homeland"},
{(const void*)w22297, "main.js:415 function"},
{(const void*)w22400, "main.js:515 aid"},
{(const void*)w22422, "main.js:529 hear"},
{(const void*)w22488, "main.js:553 function"},
{(const void*)w22499, "main.js:555 function"},
{(const void*)w22526, "main.js:713 chips"},
{(const void*)w22545, "makerwork.js:5 onmessage"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
