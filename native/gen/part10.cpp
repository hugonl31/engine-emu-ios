#include "game.hpp"
// ringed 7384
Value f8(Value p_7074, double x_7075, double y_7076, double r_7077, double f3_7078, Value c2_7079, Value hot3_7080) { Globals& G = *now_; 
Value a2_7081 = ({ const Value t105[] = {Value((-130.0))}; call(G.rad_150, undefined, t105, uint32_t(1)); }); Value b_7082 = ({ const Value t106[] = {Value(130.0)}; call(G.rad_150, undefined, t106, uint32_t(1)); }); Value q2_7083 = ({ const Value t107[] = {({ const Value t108[] = {Value((-130.0)), Value(130.0), ({ const Value t109[] = {Value(f3_7078)}; call(G.clamp3_148, undefined, t109, uint32_t(1)); })}; call(G.mix2_149, undefined, t108, uint32_t(3)); })}; call(G.rad_150, undefined, t107, uint32_t(1)); });
(void)({ const Value t110 = p_7074; ({ const Value t111[] = {Value(x_7075), Value(y_7076), Value((r_7077 - 0.35)), Value(0.55), TX(22), a2_7081, b_7082}; invoke(t110, NM(47), SITE(78), t111, uint32_t(7)); }); });
if ((f3_7078 > 0.003)) {
(void)({ const Value t112 = p_7074; ({ const Value t113[] = {Value(x_7075), Value(y_7076), Value((r_7077 - 0.35)), Value(0.55), c2_7079, a2_7081, q2_7083}; invoke(t112, NM(47), SITE(79), t113, uint32_t(7)); }); });
}
double C5_7084 = std::cos(num(q2_7083)); double s2_7085 = std::sin(num(q2_7083));
(void)({ const Value t114 = p_7074; ({ const Value t115[] = {hot3_7080, Value(0.5), Value((x_7075 + (C5_7084 * (r_7077 - 1.7)))), Value((y_7076 + (s2_7085 * (r_7077 - 1.7)))), Value((x_7075 + (C5_7084 * r_7077))), Value((y_7076 + (s2_7085 * r_7077)))}; invoke(t114, NM(48), SITE(80), t115, uint32_t(6)); }); });
return undefined;
}
// one 9304
Value f34(Value w_7248, Value c2_7249, double f3_7250, double j_7251, Value side7_7252, Value time_7253, Value a2_7254, Value b_7255, Value q2_7256, Value out10_7257, Value built3_7258) { Globals& G = *now_; 
Value T4_7260 = ({ const Value t363[] = {c2_7249}; call(G.townOf_324, undefined, t363, uint32_t(1)); }); double s0_7261 = (f3_7250 * G.FIELD_313); double L3_7262 = (50.0 + (110.0 * Jpow(num(f35(0.0, w_7248, side7_7252, f3_7250, j_7251)), 2.0))); double x02_7263 = ((s0_7261 + ({ double t364 = G.FIELD_313; (t364 * num(f35(1.0, w_7248, side7_7252, f3_7250, j_7251))); })) - (L3_7262 / 2.0)); double x12_7264 = (x02_7263 + L3_7262);
if ((less(Value(x12_7264), a2_7254, 0) || less(Value(x02_7263), b_7255, 1))) {
return undefined;
}
if (truthy(({ const Value t371 = ({ const Value t365 = T4_7260; !truthy(t365) ? t365 : Value((less(Value(x02_7263), add(get(T4_7260, NM(77), SITE(273)), Value(8.0)), 0) || (x12_7264 > (num(get(T4_7260, NM(75), SITE(274))) - 8.0)))); }); truthy(t371) ? t371 : Value((!truthy(({ Value t367; t367 = ({ const Value t368 = T4_7260; if (t368.none()) goto L366; get(t368, NM(94), SITE(275)); }); L366: t367; })) && !truthy(({ const Value t369 = built3_7258; ({ const Value t370[] = {Value(function(w36, "", 1, {Value(x02_7263), Value(x12_7264)}, 2))}; invoke(t369, NM(55), SITE(276), t370, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t373 = less(side7_7252, Value(0.0), 1); !t373 ? Value(t373) : ({ const Value t372[] = {w_7248, Value(x02_7263), Value(x12_7264)}; call(G.placeNear_322, undefined, t372, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t374(({ const Value t375 = w_7248; ({ const Value t376[] = {Value((x02_7263 - 150.0)), Value((x12_7264 + 150.0))}; invoke(t375, NM(74), SITE(277), t376, uint32_t(2)); }); })); t374.next();) { Value i_7283 = t374.now();
{
if ((((((equal(get(i_7283, NM(56), SITE(278)), TX(56)) || equal(get(i_7283, NM(56), SITE(279)), TX(47))) || equal(get(i_7283, NM(56), SITE(280)), TX(48))) || equal(get(i_7283, NM(56), SITE(281)), TX(57))) && less(get(i_7283, NM(77), SITE(282)), Value((x12_7264 + 6.0)), 0)) && less(({ const Value t379 = get(i_7283, NM(75), SITE(283)); !t379.none() ? t379 : ({ Value t378 = get(i_7283, NM(77), SITE(284)); add(t378, ({ const Value t377 = get(i_7283, NM(58), SITE(285)); truthy(t377) ? t377 : Value(0.0); })); }); }), Value((x02_7263 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_7265 = f35(2.0, w_7248, side7_7252, f3_7250, j_7251); bool front6_7266 = less(f35(3.0, w_7248, side7_7252, f3_7250, j_7251), Value(0.5), 0); double id_7267 = (((f3_7250 * 16.0) + j_7251) + (less(side7_7252, Value(0.0), 1) ? 8.0 : 0.0)); double n3_7268 = std::floor(({ Value t380 = f35(4.0, w_7248, side7_7252, f3_7250, j_7251); (num(t380) * G.KINDS_312); })); bool kid3_7269 = (Jmod(n3_7268, 8.0) == 7.0);


if (less(what_7265, Value(0.2), 0)) {
{
double X2_7292 = (x02_7263 + (L3_7262 * num(f35(5.0, w_7248, side7_7252, f3_7250, j_7251))));
if ((less(Value(X2_7292), a2_7254, 0) || less(Value(X2_7292), b_7255, 1))) {
return undefined;
}
bool pair3_7293 = less(f35(6.0, w_7248, side7_7252, f3_7250, j_7251), Value(0.62), 0); Value m4_7294 = f35(7.0, w_7248, side7_7252, f3_7250, j_7251);
(void)f38(X2_7292, m4_7294, made(SHAPE(4), {(pair3_7293 ? TX(58) : ({ Value t381 = listed({TX(59), TX(60), TX(61)}); element(t381, double(i32((num(f35(8.0, w_7248, side7_7252, f3_7250, j_7251)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_7257, side7_7252, n3_7268, id_7267, w_7248, front6_7266, q2_7256);
if (pair3_7293) {
(void)f38((X2_7292 + 0.95), m4_7294, made(SHAPE(5), {TX(60), Value((-1.0)), Value(({ double t382 = ((n3_7268 + 3.0) + double(i32((num(f35(9.0, w_7248, side7_7252, f3_7250, j_7251)) * 9.0)) | i32(0.0))); Jmod(t382, G.KINDS_312); })), Value((id_7267 + 0.5))}), out10_7257, side7_7252, n3_7268, id_7267, w_7248, front6_7266, q2_7256);
}
return undefined;
}
}
Value v_7272 = (kid3_7269 ? Value(1.15) : ({ const Value t383[] = {Value(1.05), Value(1.6), f35(5.0, w_7248, side7_7252, f3_7250, j_7251)}; call(G.mix3_221, undefined, t383, uint32_t(3)); })); double trip3_7273 = (L3_7262 / num(v_7272)); double u_7274 = Jmod(({ double t384 = (num(time_7253) / trip3_7273); (t384 + (num(f35(6.0, w_7248, side7_7252, f3_7250, j_7251)) * 2.0)); }), 2.0); double dir_7275 = ((u_7274 < 1.0) ? 1.0 : (-1.0)); double k_7276 = ((u_7274 < 1.0) ? u_7274 : (2.0 - u_7274)); double X_7277 = (x02_7263 + (L3_7262 * k_7276));
if ((less(Value(X_7277), a2_7254, 0) || less(Value(X_7277), b_7255, 1))) {
return undefined;
}
double kk_7278 = (kid3_7269 ? 0.66 : 1.0); Value m3_7279 = f35(8.0, w_7248, side7_7252, f3_7250, j_7251); double walk5_7280 = ((((Jmod(u_7274, 1.0) * L3_7262) / (0.72 * kk_7278)) * M_PI) + (num(f35(9.0, w_7248, side7_7252, f3_7250, j_7251)) * 6.0));
(void)f38(X_7277, m3_7279, made(SHAPE(6), {Value(dir_7275), Value(walk5_7280), TX(62)}), out10_7257, side7_7252, n3_7268, id_7267, w_7248, front6_7266, q2_7256);
if (less(what_7265, Value(0.86), 1)) {
(void)({ Value t385 = (less(m3_7279, Value(0.5), 1) ? Value((num(m3_7279) - 0.17)) : add(m3_7279, Value(0.17))); f38((X_7277 - (dir_7275 * 0.25)), t385, made(SHAPE(7), {Value(dir_7275), Value((walk5_7280 + 1.1)), TX(62), Value(Jmod((n3_7268 + 5.0), G.KINDS_312)), Value((id_7267 + 0.5))}), out10_7257, side7_7252, n3_7268, id_7267, w_7248, front6_7266, q2_7256); });
}
return undefined;
}
// function 9307
Value w36(const Call& c) { (void)c;   const double x02_7263 = num(c.fn->held_()[0]); const double x12_7264 = num(c.fn->held_()[1]);  Value t_7282 = c[0]; 
return Value(((x02_7263 > (num(get(t_7282, NM(95), SITE(287))) - 4.0)) && less(Value(x12_7264), add(get(t_7282, NM(96), SITE(288)), Value(4.0)), 0)));
}
// at14 9313
double f37(double X2_7284, Value m4_7285, Value w_7248, Value side7_7252, bool front6_7266, Value q2_7256) { Globals& G = *now_; 
Value S37_7286 = ({ const Value t387 = w_7248; ({ const Value t388[] = {Value(X2_7284)}; invoke(t387, NM(116), SITE(289), t388, uint32_t(1)); }); }); double k2_7287 = (less(side7_7252, Value(0.0), 0) ? (num(({ const Value t389[] = {S37_7286}; call(G.farOf_238, undefined, t389, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t390[] = {S37_7286}; call(G.nearOf_237, undefined, t390, uint32_t(1)); }))));
return (front6_7266 ? (truthy(get(q2_7256, NM(105), SITE(290))) ? ((k2_7287 + 7.2) + (2.9 * num(m4_7285))) : Jmax((k2_7287 + 2.0), (27.4 - (3.2 * num(m4_7285))))) : ((k2_7287 + 1.5) + (4.2 * num(m4_7285))));
}
// function 17182
Value w298(const Call& c) { Globals& G = *now_; (void)c;   const double here3_9404 = num(c.fn->held_()[0]); const double w_9400 = num(c.fn->held_()[1]);  Value q2_9408 = c[0]; 
return ({ const Value t4265 = ({ const bool t4262 = equal(get(q2_9408, NM(56), SITE(2681)), TX(172)); !t4262 ? Value(t4262) : ({ Value t4261 = G.ROOM4_536; element(t4261, get(q2_9408, NM(85), SITE(2682))); }); }); !truthy(t4265) ? t4265 : Value(({ double t4264 = std::fabs(((here3_9404 + (w_9400 / 2.0)) - num(get(q2_9408, NM(77), SITE(2683))))); less(Value(t4264), add(({ Value t4263 = G.ROOM4_536; element(t4263, get(q2_9408, NM(85), SITE(2684))); }), Value((w_9400 / 2.0))), 0); })); });
}
// function 19235
Value w325(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9492 = c.fn->held_()[0]; const Value high4_9519 = c.fn->held_()[1]; const Value taken_9531 = c.fn->held_()[2]; const Value R3_9489 = c.fn->held_()[3]; const Value put6_9533 = c.fn->held_()[4]; const Value r_9490 = c.fn->held_()[5]; const Value c2_9488 = c.fn->held_()[6]; const Value out10_9495 = c.fn->held_()[7]; Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_9530 = c.fn->held_()[9]; const Value humps_9517 = c.fn->held_()[10]; const double m3_9508 = num(c.fn->held_()[11]); const Value X_9506 = c.fn->held_()[12]; const Value E2_9514 = c.fn->held_()[13]; const Value H6_9512 = c.fn->held_()[14]; const Value G16_9513 = c.fn->held_()[15];  Value x02_9669 = c[0]; Value i_9670 = c[1]; 
Value x2_9671 = x02_9669; double low9_9672 = 9.0;
{ double q2_9674 = (-8.0);
for (; (q2_9674 <= 8.0); (q2_9674 = (q2_9674 + 1.0))) {
{
Value a2_9675 = ({ const Value t4869[] = {add(x02_9669, Value((q2_9674 * 220.0))), Value(1200.0), Value((num(L3_9492) - 700.0))}; call(G.clamp4_220, undefined, t4869, uint32_t(3)); }); double v_9676 = num(({ Value t4874 = ({ const Value t4870 = global(NM(14), SITE(3033)); ({ Arr* t4871 = array(1); spread(t4871, ({ const Value t4872 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4873[] = {Value(function(w326, "", 1, {high4_9519, a2_9675, humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4872, NM(16), SITE(3034), t4873, uint32_t(1)); }); })); const Value t4871r = invoke(t4870, NM(288), SITE(3035), t4871->a, uint32_t(t4871->n)); keep(t4871); t4871r; }); }); add(t4874, Value((std::fabs(q2_9674) * 0.0004))); }));
if ((v_9676 < low9_9672)) {
{
(void)(low9_9672 = v_9676);
(void)(x2_9671 = a2_9675);
}
}
}
} }
if ((low9_9672 > 0.055)) {
{ Box* a2_9678 = box(Value(1200.0));
for (bool t4875 = false;; t4875 = true) { if (t4875) { a2_9678 = box(a2_9678->v); (void)(a2_9678->v = add(a2_9678->v, Value(160.0)));
 } if (!({ Value t4876 = a2_9678->v; less(t4876, Value((num(L3_9492) - 700.0)), 0); })) break;
{
double v_9679 = num(({ Value t4881 = ({ const Value t4877 = global(NM(14), SITE(3036)); ({ Arr* t4878 = array(1); spread(t4878, ({ const Value t4879 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4880[] = {Value(function(w327, "", 1, {high4_9519, Value(reinterpret_cast<uint64_t>(a2_9678), 0), humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4879, NM(16), SITE(3037), t4880, uint32_t(1)); }); })); const Value t4878r = invoke(t4877, NM(288), SITE(3038), t4878->a, uint32_t(t4878->n)); keep(t4878); t4878r; }); }); add(t4881, Value((std::fabs((num(a2_9678->v) - num(x02_9669))) * 0.000002))); }));
if (((v_9679 < low9_9672) && !truthy(({ const Value t4882 = taken_9531; ({ const Value t4883[] = {Value(function(w328, "", 1, {Value(reinterpret_cast<uint64_t>(a2_9678), 0)}, 2))}; invoke(t4882, NM(55), SITE(3039), t4883, uint32_t(1)); }); })))) {
{
(void)(low9_9672 = v_9679);
(void)(x2_9671 = a2_9678->v);
}
}
}
} }
}
Value near14_9673 = (truthy(({ const Value t4885 = get(R3_9489, NM(417), SITE(3040)); !truthy(t4885) ? t4885 : Value(({ Value t4884 = x2_9671; less(t4884, Value((num(L3_9492) / 2.0)), 0); })); })) ? TX(189) : TX(2));
(void)({ const Value t4886 = taken_9531; ({ const Value t4887[] = {listed({Value((num(x2_9671) - 1100.0)), add(x2_9671, Value(350.0))})}; invoke(t4886, NM(2), SITE(3041), t4887, uint32_t(1)); }); });
(void)({ Value t4896 = x2_9671; f323(TX(40), t4896, made(SHAPE(58), {f367(r_9490, get(c2_9488, NM(89), SITE(3042)), NAMES13_9425), (equal(get(out10_9495, NM(413), SITE(3046)), TX(174)) ? TX(190) : (truthy(get(R3_9489, NM(478), SITE(3045))) ? TX(191) : (truthy(({ const Value t4890 = get(R3_9489, NM(417), SITE(3043)); truthy(t4890) ? t4890 : ({ const Value t4888 = r_9490; ({ const Value t4889[] = {Value(0.5)}; invoke(t4888, NM(430), SITE(3044), t4889, uint32_t(1)); }); }); })) ? TX(192) : TX(193)))), Value(std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_9673, Value((Jround((num(({ double t4895 = ({ double t4892 = (1.68 + (equal(get(out10_9495, NM(413), SITE(3047)), TX(174)) ? 0.22 : 0.0)); (t4892 + (truthy(({ const Value t4891 = get(R3_9489, NM(478), SITE(3048)); truthy(t4891) ? t4891 : get(R3_9489, NM(417), SITE(3049)); })) ? 0.12 : 0.0)); }); add(Value(t4895), ({ const Value t4893 = r_9490; ({ const Value t4894[] = {Value((-0.05)), Value(0.05)}; invoke(t4893, NM(431), SITE(3050), t4894, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_9488, items_9530); });
return undefined;
}
// idOf3 19016
double f373(double j_9833, double i_9834, Box* N8_9438) { 
return ((j_9833 * num(N8_9438->v)) + i_9834);
}
// seek 19614
Value w441(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10033 = c[0]; Value from3_10034 = c[1]; 
{ double j_10035 = std::floor((num(from3_10034) / G.J2_662)); double n3_10036 = 0.0;
for (; (n3_10036 < 60.0); (j_10035 = (j_10035 + 1.0)), (n3_10036 = (n3_10036 + 1.0))) {
for (Walk t5320(f368(Value(j_10035), journeys9_9430, JOURNEYS_9424, seed2_9420)); t5320.next();) { Value c2_10037 = t5320.now();
if ((equal(get(c2_10037, NM(89), SITE(3413)), type_10033) && less(get(c2_10037, NM(98), SITE(3414)), from3_10034, 1))) {
return get(c2_10037, NM(98), SITE(3415));
}
}
} }
return null;
}
// at14 20185
Value f473(Value x_10302, Value s2_10282, Value dir_10283, Value mid5_10286) { 
return add(s2_10282, Value((num(dir_10283) * (num(x_10302) - num(mid5_10286)))));
}
// high 24759
double f520(double a2_10758, double b_10759, double v_10760, Value gap3_10761) { Globals& G = *now_; if (missing(gap3_10761)) gap3_10761 = Value(0.55); 
if ((a2_10758 < 2.0)) {
return 0.0;
}
Value w_10762 = add(add(gap3_10761, Value(0.9)), Value((0.1 * a2_10758))); double u_10763 = Jmax(0.0, (v_10760 - (0.035 * a2_10758)));
return (({ double t6995 = (num(({ const Value t6994[] = {Value(a2_10758), Value(2.0), Value(34.0)}; call(G.ease_223, undefined, t6994, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_10758 - 34.0))) / 95.0))); (t6995 * std::exp((((-b_10759) * b_10759) / (num(w_10762) * num(w_10762))))); }) * std::exp((((-u_10763) * u_10763) / (0.3 + ((0.0016 * a2_10758) * a2_10758)))));
}
// pipe 25900
Value w638(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
return ({ Value t8133 = listed({listed({Value((num(x_10985) - 0.13)), add(y_10986, Value(0.05))}), listed({add(x_10985, Value(0.34)), Value((num(y_10986) - 0.12))})}); f556(t8133, 0.032, ({ const Value t8132[] = {TX(427)}; call(tint4_10977, undefined, t8132, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// function 29886
Value w783(const Call& c) { (void)c;   const Value c2_12157 = c.fn->held_()[0]; const Value G16_12170 = c.fn->held_()[1]; const double light4_12238 = num(c.fn->held_()[2]); const Value css12_12158 = c.fn->held_()[3]; const Value I2_12173 = c.fn->held_()[4]; const Value T4_12151 = c.fn->held_()[5]; const Value n3_12163 = c.fn->held_()[6];  Value l_12239 = c[0]; Value k_12240 = c[1]; 
if (!truthy(lengthOf(l_12239, SITE(8053)))) {
return undefined;
}
(void)({ const Value t12585 = c2_12157; invoke(t12585, NM(159), SITE(8054), nullptr, uint32_t(0)); });
for (Walk t12586(l_12239); t12586.next();) { Value e_12241 = t12586.now();
(void)({ const Value t12587 = c2_12157; ({ Arr* t12588 = array(1); spread(t12588, e_12241); const Value t12588r = invoke(t12587, NM(214), SITE(8055), t12588->a, uint32_t(t12588->n)); keep(t12588); t12588r; }); });
}
(void)({ const Value t12591 = f772(({ const Value t12589 = element(G16_12170, k_12240); ({ const Value t12590[] = {Value(function(w784, "", 1, {Value(light4_12238)}, 2))}; invoke(t12589, NM(16), SITE(8056), t12590, uint32_t(1)); }); }), undefined, css12_12158, I2_12173, T4_12151, n3_12163); set(c2_12157, NM(25), t12591, SITE(8057)); t12591; });
(void)({ const Value t12592 = c2_12157; invoke(t12592, NM(161), SITE(8058), nullptr, uint32_t(0)); });
(void)({ const double t12593 = 0.0; set(l_12239, NM(54), Value(t12593), SITE(8059)); t12593; });
return undefined;
}
// board 31152
Value f890(Value K_12806, Value B12_12807, Value look7_12808, Value P14_12809, Value r_12810) { Globals& G = *now_; 
double x_12811 = G.BOARD_1086;
for (Walk t13639(listed({Value((-0.95)), Value(0.95)})); t13639.next();) { Value q2_12812 = t13639.now();
(void)({ const Value t13640 = B12_12807; ({ const Value t13641[] = {Value((num(add(Value(x_12811), q2_12812)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t13642[] = {({ const Value t13643 = get(look7_12808, NM(621), SITE(8774)); ({ const Value t13644[] = {Value(function(w891, "", 1, {}, 2))}; invoke(t13643, NM(16), SITE(8775), t13644, uint32_t(1)); }); })}; call(P14_12809, undefined, t13642, uint32_t(1)); })}; invoke(t13640, NM(214), SITE(8776), t13641, uint32_t(5)); }); });
}
(void)({ const Value t13645 = B12_12807; ({ const Value t13646[] = {Value((x_12811 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t13647[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_12809, undefined, t13647, uint32_t(1)); })}; invoke(t13645, NM(214), SITE(8777), t13646, uint32_t(5)); }); });
(void)({ const Value t13648 = B12_12807; ({ const Value t13649[] = {listed({listed({Value((x_12811 - 0.8)), Value(0.85)}), listed({Value((x_12811 - 0.8)), Value(1.5)}), listed({Value((x_12811 - 0.3)), Value(1.72)}), listed({Value((x_12811 + 0.2)), Value(1.4)}), listed({Value((x_12811 + 0.8)), Value(1.6)}), listed({Value((x_12811 + 0.8)), Value(0.85)})}), ({ const Value t13650[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_12809, undefined, t13650, uint32_t(1)); }), Value(false)}; invoke(t13648, NM(278), SITE(8778), t13649, uint32_t(3)); }); });
(void)({ const Value t13651 = B12_12807; ({ const Value t13652[] = {listed({listed({listed({Value((x_12811 - 0.8)), Value(1.2)}), listed({Value((x_12811 - 0.2)), Value(1.05)}), listed({Value((x_12811 + 0.3)), Value(1.3)}), listed({Value((x_12811 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t13651, NM(246), SITE(8779), t13652, uint32_t(4)); }); });
(void)({ const Value t13653 = B12_12807; ({ const Value t13654[] = {add(Value((x_12811 - 0.5)), ({ const Value t13655[] = {Value(12.0)}; call(r_12810, undefined, t13655, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t13656 = K_12806; ({ const Value t13657[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t13656, NM(233), SITE(8780), t13657, uint32_t(2)); }); })}; invoke(t13653, NM(231), SITE(8781), t13654, uint32_t(4)); }); });
(void)({ const Value t13658 = B12_12807; ({ const Value t13659[] = {listed({listed({Value((x_12811 - 1.2)), Value(2.16)}), listed({Value(x_12811), Value(2.55)}), listed({Value((x_12811 + 1.2)), Value(2.16)})}), ({ const Value t13660[] = {get(look7_12808, NM(249), SITE(8782))}; call(P14_12809, undefined, t13660, uint32_t(1)); })}; invoke(t13658, NM(278), SITE(8783), t13659, uint32_t(2)); }); });
return undefined;
}
// function 31427
static Sleeper g897(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12856 = c[0]; 
Value o_12857 = ({ const Value t13930 = S37_12856; ({ const Value t13931[] = {({ const Value t13932 = S37_12856; ({ const Value t13933[] = {TX(39), TX(672), TX(721)}; invoke(t13932, NM(919), SITE(8839), t13933, uint32_t(3)); }); }), ({ const Value t13934 = S37_12856; ({ const Value t13935[] = {TX(12), TX(9)}; invoke(t13934, NM(919), SITE(8840), t13935, uint32_t(2)); }); })}; invoke(t13930, NM(920), SITE(8841), t13931, uint32_t(2)); }); }); Value g_12858 = ({ const Value t13936 = S37_12856; ({ const Value t13937[] = {TX(696), o_12857, made(SHAPE(182), {TX(924)})}; invoke(t13936, NM(921), SITE(8842), t13937, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13938 = o_12857; ({ const Value t13939[] = {get(S37_12856, NM(7), SITE(8843)), get(S37_12856, NM(108), SITE(8844)), made(SHAPE(181), {Value(0.9)})}; invoke(t13938, NM(918), SITE(8845), t13939, uint32_t(3)); }); })});
(void)({ const Value t13940 = S37_12856; ({ const Value t13941[] = {TX(696), Value((-16.0)), g_12858}; invoke(t13940, NM(902), SITE(8846), t13941, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13942[] = {S37_12856, g_12858, Value(3.0)}; call(G.sniff_6067, undefined, t13942, uint32_t(3)); })});
(void)({ const bool t13943 = true; set(g_12858, NM(923), Value(t13943), SITE(8847)); t13943; });
Value b_12859 = ({ const Value t13944 = S37_12856; ({ const Value t13945[] = {TX(684), TX(9)}; invoke(t13944, NM(920), SITE(8848), t13945, uint32_t(2)); }); });
(void)({ const Value t13946 = TX(693); set(b_12859, NM(57), t13946, SITE(8849)); t13946; });
(void)(co_await Each{({ const Value t13947 = b_12859; ({ const Value t13948[] = {add(get(S37_12856, NM(7), SITE(8850)), Value(1.6)), get(S37_12856, NM(108), SITE(8851))}; invoke(t13947, NM(918), SITE(8852), t13948, uint32_t(2)); }); })});
(void)({ const Value t13949 = TX(925); set(b_12859, NM(113), t13949, SITE(8853)); t13949; });
(void)(co_await Each{({ const Value t13950 = g_12858; ({ const Value t13951[] = {Value((num(get(b_12859, NM(7), SITE(8854))) - 0.5)), Value((num(get(S37_12856, NM(108), SITE(8855))) - 0.05)), made(SHAPE(181), {Value(0.8)})}; invoke(t13950, NM(918), SITE(8856), t13951, uint32_t(3)); }); })});
(void)({ const double t13952 = 1.0; set(g_12858, NM(114), Value(t13952), SITE(8857)); t13952; });
(void)({ const double t13953 = 0.3; set(g_12858, NM(761), Value(t13953), SITE(8858)); t13953; });
(void)(co_await Each{({ const Value t13954 = S37_12856; ({ const Value t13955[] = {Value(1.5)}; invoke(t13954, NM(856), SITE(8859), t13955, uint32_t(1)); }); })});
(void)({ const Value t13956 = ({ 0.0; undefined; }); set(b_12859, NM(57), t13956, SITE(8860)); t13956; });
(void)(co_await Each{({ const Value t13957 = b_12859; ({ const Value t13958[] = {TX(926), Value(2.0)}; invoke(t13957, NM(922), SITE(8861), t13958, uint32_t(2)); }); })});
(void)({ const double t13959 = 1.0; set(g_12858, NM(761), Value(t13959), SITE(8862)); t13959; });
(void)({ const Value t13960 = S37_12856; ({ const Value t13961[] = {TX(696), Value((-18.0)), g_12858}; invoke(t13960, NM(902), SITE(8863), t13961, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13962 = S37_12856; ({ const Value t13963[] = {({ const Value t13964 = o_12857; ({ const Value t13965[] = {TX(927), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t13964, NM(922), SITE(8864), t13965, uint32_t(3)); }); }), ({ const Value t13966 = b_12859; ({ const Value t13967[] = {TX(923), Value(3.0)}; invoke(t13966, NM(922), SITE(8865), t13967, uint32_t(2)); }); })}; invoke(t13962, NM(270), SITE(8866), t13963, uint32_t(2)); }); })});
(void)({ const double t13968 = 0.0; set(g_12858, NM(761), Value(t13968), SITE(8867)); t13968; });
(void)({ const bool t13969 = false; set(g_12858, NM(923), Value(t13969), SITE(8868)); t13969; });
(void)(co_await Each{({ const Value t13970[] = {S37_12856, g_12858}; call(G.pee_6068, undefined, t13970, uint32_t(2)); })});
(void)({ const Value t13971 = S37_12856; ({ const Value t13972[] = {({ const Value t13973 = b_12859; ({ const Value t13974[] = {Value(1.0)}; invoke(t13973, NM(924), SITE(8869), t13974, uint32_t(1)); }); })}; invoke(t13971, NM(317), SITE(8870), t13972, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13975 = o_12857; ({ const Value t13976[] = {Value((-1.0))}; invoke(t13975, NM(924), SITE(8871), t13976, uint32_t(1)); }); })});
co_return undefined;
}
Value w897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32075
Value w1005(const Call& c) { (void)c;     Value a2_13081 = c[0]; 
return ({ const Value t15341 = TX(832); set(a2_13081, NM(57), t15341, SITE(9801)); t15341; });
}
// moonhop 32415
static Sleeper g1069(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13206 = c[0]; Value a2_13207 = c[1]; Value x_13208 = c[2]; 
double d_13209 = (less(x_13208, get(a2_13207, NM(7), SITE(10327)), 1) ? 1.0 : (-1.0));
(void)({ const double t16096 = d_13209; set(a2_13207, NM(114), Value(t16096), SITE(10328)); t16096; });
while ((((num(x_13208) - num(get(a2_13207, NM(7), SITE(10329)))) * d_13209) > 0.0)) {
{
{ double n3_13211 = 0.0;
for (; truthy(({ const bool t16100 = (n3_13211 < 600.0); !t16100 ? Value(t16100) : ({ const Value t16098 = get(S37_13206, NM(873), SITE(10330)); ({ const Value t16099[] = {add(get(a2_13207, NM(7), SITE(10331)), Value((d_13209 * 1.7))), get(a2_13207, NM(108), SITE(10332)), get(a2_13207, NM(7), SITE(10333)), get(a2_13207, NM(108), SITE(10334))}; invoke(t16098, NM(941), SITE(10335), t16099, uint32_t(4)); }); }); })); (n3_13211 = (n3_13211 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13210 = 0.0;
(void)({ const Value t16101 = TX(950); set(a2_13207, NM(113), t16101, SITE(10336)); t16101; });
while ((t_13210 < 1.0)) {
{
Value dt_13212 = (co_await Rest{undefined});
(void)(t_13210 = ({ double t16102 = t_13210; (t16102 + (num(dt_13212) / 1.5)); }));
(void)({ const Value t16103 = a2_13207; const Value t16105 = get(t16103, NM(7), SITE(10337)); const Value t16106 = add(t16105, Value(((d_13209 * 0.9) * num(dt_13212)))); set(t16103, NM(7), t16106, SITE(10338)); t16106; });
(void)({ const double t16108 = ({ double t16107 = (3.0 * t_13210); (t16107 * (1.0 - t_13210)); }); set(a2_13207, NM(635), Value(t16108), SITE(10339)); t16108; });
}
}
(void)({ const double t16109 = 0.0; set(a2_13207, NM(635), Value(t16109), SITE(10340)); t16109; });
(void)({ const Value t16110 = TX(61); set(a2_13207, NM(113), t16110, SITE(10341)); t16110; });
(void)(co_await Each{({ const Value t16111 = S37_13206; ({ const Value t16112[] = {Value(0.25)}; invoke(t16111, NM(856), SITE(10342), t16112, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33309
static Sleeper g1180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13462 = c.fn->held_()[0]; const Value b_13465 = c.fn->held_()[1]; const Value x_13467 = c.fn->held_()[2]; Box* i_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t18043 = S37_13462; ({ const Value t18044[] = {Value(0.3)}; invoke(t18043, NM(856), SITE(11621), t18044, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18045 = b_13465; ({ const Value t18046[] = {add(x_13467, Value((truthy(double(i32(num(i_13466->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1125, NM(111), SITE(11622)), made(SHAPE(191), {Value(true)})}; invoke(t18045, NM(918), SITE(11623), t18046, uint32_t(3)); }); })});
co_return undefined;
}
Value w1180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34104
Value w1267(const Call& c) { (void)c;   const Value S37_13666 = c.fn->held_()[0];  Value __13668 = c[0]; Value i_13669 = c[1]; 
return ({ const Value t19608 = S37_13666; ({ const Value t19609[] = {({ const Value t19610 = S37_13666; ({ const Value t19611[] = {TX(672), TX(886), TX(39), TX(718)}; invoke(t19610, NM(919), SITE(12671), t19611, uint32_t(4)); }); }), TX(12)}; invoke(t19608, NM(920), SITE(12672), t19609, uint32_t(2)); }); });
}
// function 34127
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13681 = c[0]; 
Value l_13682 = listed({({ const Value t19665 = S37_13681; ({ const Value t19666[] = {({ const Value t19667 = S37_13681; ({ const Value t19668[] = {TX(672), TX(39), TX(886)}; invoke(t19667, NM(919), SITE(12702), t19668, uint32_t(3)); }); }), ({ const Value t19669 = S37_13681; ({ const Value t19670[] = {TX(12), TX(9)}; invoke(t19669, NM(919), SITE(12703), t19670, uint32_t(2)); }); })}; invoke(t19665, NM(920), SITE(12704), t19666, uint32_t(2)); }); }), ({ const Value t19671 = S37_13681; ({ const Value t19672[] = {({ const Value t19673 = S37_13681; ({ const Value t19674[] = {TX(886), TX(671), TX(718)}; invoke(t19673, NM(919), SITE(12705), t19674, uint32_t(3)); }); }), TX(12)}; invoke(t19671, NM(920), SITE(12706), t19672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19675 = S37_13681; ({ const Value t19676[] = {({ const Value t19677 = element(l_13682, 0.0); ({ const Value t19678[] = {Value((num(get(S37_13681, NM(7), SITE(12707))) - 0.4)), get(S37_13681, NM(108), SITE(12708))}; invoke(t19677, NM(918), SITE(12709), t19678, uint32_t(2)); }); }), ({ const Value t19679 = element(l_13682, 1.0); ({ const Value t19680[] = {add(get(S37_13681, NM(7), SITE(12710)), Value(0.5)), get(S37_13681, NM(108), SITE(12711))}; invoke(t19679, NM(918), SITE(12712), t19680, uint32_t(2)); }); })}; invoke(t19675, NM(270), SITE(12713), t19676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19681 = S37_13681; ({ const Value t19682[] = {({ const Value t19683 = element(l_13682, 0.0); ({ const Value t19684[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19683, NM(922), SITE(12714), t19684, uint32_t(3)); }); }), ({ const Value t19685 = element(l_13682, 1.0); ({ const Value t19686[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19685, NM(922), SITE(12715), t19686, uint32_t(3)); }); })}; invoke(t19681, NM(270), SITE(12716), t19682, uint32_t(2)); }); })});
(void)({ const Value t19687 = S37_13681; ({ const Value t19688[] = {TX(1212), Value((-26.0)), element(l_13682, 1.0), Value(1.0)}; invoke(t19687, NM(902), SITE(12717), t19688, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19689 = S37_13681; ({ const Value t19690[] = {({ const Value t19691 = element(l_13682, 0.0); ({ const Value t19692[] = {TX(730), Value(3.4)}; invoke(t19691, NM(922), SITE(12718), t19692, uint32_t(2)); }); }), ({ const Value t19693 = element(l_13682, 1.0); ({ const Value t19694[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t19693, NM(922), SITE(12719), t19694, uint32_t(3)); }); })}; invoke(t19689, NM(270), SITE(12720), t19690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19695[] = {S37_13681, element(l_13682, 0.0), element(l_13682, 1.0), ({ const Value t19696 = S37_13681; ({ const Value t19697[] = {Value(8.0), Value(20.0)}; invoke(t19696, NM(115), SITE(12721), t19697, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t19695, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19698 = S37_13681; ({ Arr* t19699 = array(1); spread(t19699, ({ const Value t19700 = l_13682; ({ const Value t19701[] = {Value(function(w1274, "", 1, {}, 2))}; invoke(t19700, NM(16), SITE(12722), t19701, uint32_t(1)); }); })); const Value t19699r = invoke(t19698, NM(270), SITE(12723), t19699->a, uint32_t(t19699->n)); keep(t19699); t19699r; }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34286
Value w1298(const Call& c) { (void)c;     Value q2_13742 = c[0]; 
return Value(({ const bool t20030 = true; set(q2_13742, NM(928), Value(t20030), SITE(12938)); t20030; }));
}
// function 34750
static Sleeper g1337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13898 = c[0]; 
Value a2_13899 = ({ const Value t21004 = S37_13898; ({ const Value t21005[] = {TX(684), ({ const Value t21006 = S37_13898; ({ const Value t21007[] = {TX(12), TX(9)}; invoke(t21006, NM(919), SITE(13584), t21007, uint32_t(2)); }); })}; invoke(t21004, NM(920), SITE(13585), t21005, uint32_t(2)); }); });
(void)({ const Value t21008 = ({ 0.0; undefined; }); set(a2_13899, NM(57), t21008, SITE(13586)); t21008; });
(void)(co_await Each{({ const Value t21009 = a2_13899; ({ const Value t21010[] = {({ Value t21013 = get(G.WC_1083, NM(861), SITE(13587)); add(t21013, Value((num(({ const Value t21011 = S37_13898; ({ const Value t21012[] = {Value((-1.0)), Value(1.0)}; invoke(t21011, NM(919), SITE(13588), t21012, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1119}; invoke(t21009, NM(918), SITE(13589), t21010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21014[] = {S37_13898, a2_13899}; call(G.toilet_6062, undefined, t21014, uint32_t(2)); })});
if (truthy(({ const Value t21015 = S37_13898; ({ const Value t21016[] = {Value(0.4)}; invoke(t21015, NM(221), SITE(13590), t21016, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21017 = a2_13899; ({ const Value t21018[] = {TX(730), Value(3.0)}; invoke(t21017, NM(922), SITE(13591), t21018, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21019 = a2_13899; ({ const Value t21020[] = {Value(0.0), G.slow2_1119}; invoke(t21019, NM(924), SITE(13592), t21020, uint32_t(2)); }); })});
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34763
Value w1341(const Call& c) { (void)c;     Value q2_13904 = c[0]; 
return Value(!truthy(get(q2_13904, NM(860), SITE(13611))));
}
// function 34854
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13933 = c[0]; 
Value l_13934 = ({ const Value t21297[] = {S37_13933, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group3_1121, undefined, t21297, uint32_t(3)); });
(void)(co_await Each{({ const Value t21298 = S37_13933; ({ Arr* t21299 = array(1); spread(t21299, ({ const Value t21300 = l_13934; ({ const Value t21301[] = {Value(function(w1355, "", 2, {S37_13933}, 2))}; invoke(t21300, NM(16), SITE(13753), t21301, uint32_t(1)); }); })); const Value t21299r = invoke(t21298, NM(270), SITE(13754), t21299->a, uint32_t(t21299->n)); keep(t21299); t21299r; }); })});
{ double r_13938 = 0.0;
for (; (r_13938 < 4.0); (r_13938 = (r_13938 + 1.0))) {
{
Value at14_13939 = ({ Value t21305 = get(S37_13933, NM(7), SITE(13755)); add(t21305, ({ const Value t21303 = S37_13933; ({ const Value t21304[] = {Value((-2.2)), Value(2.2)}; invoke(t21303, NM(115), SITE(13756), t21304, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21306 = S37_13933; ({ Arr* t21307 = array(1); spread(t21307, ({ const Value t21308 = l_13934; ({ const Value t21309[] = {Value(function(w1356, "", 2, {S37_13933, at14_13939}, 2))}; invoke(t21308, NM(16), SITE(13757), t21309, uint32_t(1)); }); })); const Value t21307r = invoke(t21306, NM(270), SITE(13758), t21307->a, uint32_t(t21307->n)); keep(t21307); t21307r; }); })});
if (truthy(({ const Value t21310 = S37_13933; ({ const Value t21311[] = {Value(0.5)}; invoke(t21310, NM(221), SITE(13759), t21311, uint32_t(1)); }); }))) {
(void)({ const Value t21312 = S37_13933; ({ const Value t21313[] = {TX(958), Value((-21.0)), element(l_13934, Jmod(r_13938, 3.0))}; invoke(t21312, NM(902), SITE(13760), t21313, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21314 = S37_13933; ({ const Value t21315[] = {({ const Value t21316 = element(l_13934, Jmod(r_13938, 3.0)); ({ const Value t21317[] = {TX(791), Value(1.4)}; invoke(t21316, NM(922), SITE(13761), t21317, uint32_t(2)); }); }), ({ const Value t21318 = element(l_13934, Jmod((r_13938 + 1.0), 3.0)); ({ const Value t21319[] = {TX(731), Value(1.4)}; invoke(t21318, NM(922), SITE(13762), t21319, uint32_t(2)); }); })}; invoke(t21314, NM(270), SITE(13763), t21315, uint32_t(2)); }); })});
}
} }
Value m3_13935 = ({ const Value t21320 = S37_13933; ({ const Value t21321[] = {TX(886), TX(12)}; invoke(t21320, NM(920), SITE(13764), t21321, uint32_t(2)); }); });
(void)({ const Value t21322 = ({ 0.0; undefined; }); set(m3_13935, NM(57), t21322, SITE(13765)); t21322; });
(void)(co_await Each{({ const Value t21323 = m3_13935; ({ const Value t21324[] = {Value((num(get(S37_13933, NM(7), SITE(13766))) - 4.0)), get(S37_13933, NM(108), SITE(13767)), G.slow2_1119}; invoke(t21323, NM(918), SITE(13768), t21324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21325 = m3_13935; ({ const Value t21326[] = {TX(959), Value(1.8)}; invoke(t21325, NM(922), SITE(13769), t21326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21327 = S37_13933; ({ Arr* t21328 = array(2); t21328->push(({ const Value t21329 = m3_13935; ({ const Value t21330[] = {Value((-1.0)), G.slow2_1119}; invoke(t21329, NM(924), SITE(13770), t21330, uint32_t(2)); }); })); spread(t21328, ({ const Value t21331 = l_13934; ({ const Value t21332[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t21331, NM(16), SITE(13771), t21332, uint32_t(1)); }); })); const Value t21328r = invoke(t21327, NM(270), SITE(13772), t21328->a, uint32_t(t21328->n)); keep(t21328); t21328r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36412
Value w1401(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14117 = c[0]; 
return ({ const Value t22390 = a2_14117; ({ const Value t22391[] = {Value(1.0), G.slow3_1135}; invoke(t22390, NM(924), SITE(14461), t22391, uint32_t(2)); }); });
}
// function 40783
Value w1528(const Call& c) { (void)c;   const double x02_14700 = num(c.fn->held_()[0]); const double s2_14699 = num(c.fn->held_()[1]); const Value high4_14701 = c.fn->held_()[2];  Value l_14715 = c[0]; 
return ({ const Value t24354 = l_14715; ({ const Value t24355[] = {Value(function(w1529, "", 1, {Value(x02_14700), Value(s2_14699), high4_14701}, 2))}; invoke(t24354, NM(16), SITE(16060), t24355, uint32_t(1)); }); });
}
// function 44667
Value w1628(const Call& c) { (void)c;     Value f3_15543 = c[0]; 
return get(f3_15543, NM(244), SITE(16958));
}
// function 44788
Value w1634(const Call& c) { (void)c;     Value h4_15625 = c[0]; 
return h4_15625;
}
// hollow 44984
Value f1655(Value q2_15713, double inward_15714, Value ctx_15557, Value rgb10_15595, Value base10_15585, double fin2_15572, double u_15583) { 
Value g_15715 = ({ const Value t26418 = ctx_15557; ({ const Value t26419[] = {Value(0.0), get(q2_15713, NM(225), SITE(17446)), Value(0.0), get(q2_15713, NM(224), SITE(17447))}; invoke(t26418, NM(265), SITE(17448), t26419, uint32_t(4)); }); }); Value up6_15716 = glue({TX(85), rgb10_15595, TX(1), Value((truthy(inward_15714) ? 0.2 : 0.3)), TX(21)}); Value down5_15717 = glue({TX(251), Value((truthy(inward_15714) ? 0.42 : 0.34)), TX(21)});
(void)({ const Value t26420 = g_15715; ({ const Value t26421[] = {Value(0.0), (truthy(inward_15714) ? down5_15717 : up6_15716)}; invoke(t26420, NM(43), SITE(17449), t26421, uint32_t(2)); }); });
(void)({ const Value t26422 = g_15715; ({ const Value t26423[] = {Value((truthy(inward_15714) ? 0.55 : 0.35)), TX(1498)}; invoke(t26422, NM(43), SITE(17450), t26423, uint32_t(2)); }); });
(void)({ const Value t26424 = g_15715; ({ const Value t26425[] = {Value(1.0), (truthy(inward_15714) ? up6_15716 : down5_15717)}; invoke(t26424, NM(43), SITE(17451), t26425, uint32_t(2)); }); });
(void)({ const double t26426 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26426), SITE(17452)); t26426; });
(void)({ const Value t26427 = g_15715; set(ctx_15557, NM(25), t26427, SITE(17453)); t26427; });
(void)({ const Value t26428 = ctx_15557; ({ const Value t26429[] = {get(q2_15713, NM(221), SITE(17454))}; invoke(t26428, NM(161), SITE(17455), t26429, uint32_t(1)); }); });
if (!truthy(inward_15714)) {
{
(void)f1635(Value(0.7), Value((0.4 * fin2_15572)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26430 = TX(1499); set(ctx_15557, NM(158), t26430, SITE(17456)); t26430; });
(void)({ const Value t26431 = ctx_15557; ({ const Value t26432[] = {get(q2_15713, NM(221), SITE(17457))}; invoke(t26431, NM(163), SITE(17458), t26432, uint32_t(1)); }); });
}
}
return undefined;
}
// shine3 45082
Value f1660(Value S37_15743, Value c2_15744, Value night11_15610, Value ctx_15557, Value tone3_15575) { Globals& G = *now_; 
if (equal(get(c2_15744, NM(193), SITE(17534)), night11_15610)) {
return get(c2_15744, NM(236), SITE(17535));
}
Value g_15745 = ({ const Value t26532 = ctx_15557; ({ Arr* t26533 = array(2); spread(t26533, get(c2_15744, NM(100), SITE(17536))); spread(t26533, get(c2_15744, NM(504), SITE(17537))); const Value t26533r = invoke(t26532, NM(265), SITE(17538), t26533->a, uint32_t(t26533->n)); keep(t26533); t26533r; }); }); Value l_15746 = ({ const Value t26539 = ({ Value t26535; t26535 = ({ const Value t26536 = element(G.STUFF_1297, S37_15743); if (t26536.none()) goto L26534; element(t26536, 0.0); }); L26534: t26535; }); truthy(t26539) ? t26539 : listed({({ const Value t26537[] = {S37_15743, TX(265), Value(0.18)}; call(G.mix5_1316, undefined, t26537, uint32_t(3)); }), S37_15743, ({ const Value t26538[] = {S37_15743, TX(1492), Value(0.45)}; call(G.mix5_1316, undefined, t26538, uint32_t(3)); })}); });
(void)({ const Value t26540 = l_15746; ({ const Value t26541[] = {Value(function(w1661, "", 2, {g_15745, l_15746, tone3_15575}, 2))}; invoke(t26540, NM(21), SITE(17539), t26541, uint32_t(1)); }); });
(void)({ const Value t26542 = night11_15610; set(c2_15744, NM(193), t26542, SITE(17540)); t26542; });
return ({ const Value t26543 = g_15745; set(c2_15744, NM(236), t26543, SITE(17541)); t26543; });
}
// is 47718
Value f1721(Value k_16571, Value R3_16537) { 
return (truthy(get(R3_16537, NM(1185), SITE(18610))) ? ({ const Value t28617 = R3_16537; ({ const Value t28618[] = {k_16571}; invoke(t28617, NM(1185), SITE(18609), t28618, uint32_t(1)); }); }) : Value((truthy(element(R3_16537, k_16571)) ? 1.0 : 0.0)));
}
// function 52337
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const double v_17172 = num(c.fn->held_()[0]); const Value sd_17147 = c.fn->held_()[1]; const Value m3_17137 = c.fn->held_()[2];  Value p_17173 = c[0]; 
return Value(({ Value t29916 = element(p_17173, 1.0); (num(t29916) - ((v_17172 + (0.5 * num(({ const Value t29915[] = {sd_17147, Value(1010.0), Value((num(element(p_17173, 3.0)) / 13.0))}; call(G.noise_225, undefined, t29915, uint32_t(3)); })))) * num(m3_17137))); }));
}
// at14 53138
Value f1873(Value X_17758, Value Q2_17727, Value X02_17729, Value dX_17731, Value M7_17728) { Globals& G = *now_; 
return ({ const Value t30720 = element(Q2_17727, ({ const Value t30719[] = {Value(Jround(((num(X_17758) - num(X02_17729)) / num(dX_17731)))), Value(0.0), M7_17728}; call(G.clamp11_1606, undefined, t30719, uint32_t(3)); })); truthy(t30720) ? t30720 : element(Q2_17727, 0.0); });
}
Value w1873(const Call& c) { (void)c; const Value Q2_17727 = c.fn->held_()[0]; const Value X02_17729 = c.fn->held_()[1]; const Value dX_17731 = c.fn->held_()[2]; const Value M7_17728 = c.fn->held_()[3]; return Value(f1873(c[0], Q2_17727, X02_17729, dX_17731, M7_17728)); }
// R3 55278
Value f1978(double n3_18868, Value world_18569, Box* i_18846) { Globals& G = *now_; 
return ({ const Value t33530[] = {get(world_18569, NM(106), SITE(21690)), Value((912.0 + n3_18868)), i_18846->v}; call(G.hash_224, undefined, t33530, uint32_t(3)); });
}
// flyer 55346
Value f1983(Value turn6_18912, double clear2_18913, Box* time_18582, Value world_18569, Box* view10_18605, Box* here3_18595, Value box10_18568, Box* w_18572, Box* f3_18588, Value st4_18570, Box* yh_18600, Box* L3_18624, Box* c2_18567, Value h4_18573) { Globals& G = *now_; 
double P15_18914 = 260.0; double n3_18915 = std::floor((num(time_18582->v) / P15_18914)); double u_18916 = ((((num(time_18582->v) / P15_18914) - n3_18915) * 1.9) - 0.1); Value r_18917 = (truthy(get(get(world_18569, NM(78), SITE(21721)), NM(848), SITE(21722))) ? Value(1.0) : ({ const Value t33598[] = {get(world_18569, NM(106), SITE(21720)), Value(850.0), Value(n3_18915)}; call(G.hash_224, undefined, t33598, uint32_t(3)); })); Value jet_18918 = (equal(({ Value t33601; t33601 = ({ const Value t33602 = get(world_18569, NM(1405), SITE(21725)); if (t33602.none()) goto L33600; get(t33602, NM(115), SITE(21726)); }); L33600: t33601; }), Value(n3_18915)) ? get(world_18569, NM(1405), SITE(21723)) : ({ const Value t33599 = made(SHAPE(380), {Value(n3_18915), view10_18605->v}); set(world_18569, NM(1405), t33599, SITE(21724)); t33599; }));
if (((((u_18916 > 0.0) && (u_18916 < 1.0)) && less(r_18917, Value(0.75), 0)) && less(get(here3_18595->v, NM(186), SITE(21727)), Value(0.7), 0))) {
{
double dir_18921 = (less(r_18917, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_18922 = add(({ const Value t33603 = Value(function(w1984, "", 1, {}, 2)); ({ const Value t33604[] = {Value((num(get(jet_18918, NM(322), SITE(21728))) - num(view10_18605->v)))}; call(t33603, undefined, t33604, uint32_t(1)); }); }), Value(((dir_18921 * (u_18916 - 0.5)) * 1.7))); Value X_18923 = ({ Value t33607 = ({ Value t33605 = get(box10_18568, NM(7), SITE(21729)); add(t33605, Value((num(w_18572->v) / 2.0))); }); add(t33607, Value((num(f3_18588->v) * num((truthy(get(st4_18570, NM(15), SITE(21730))) ? way3_18922 : Value(std::tan(num(({ const Value t33606[] = {way3_18922, Value((-1.3)), Value(1.3)}; call(G.clamp4_220, undefined, t33606, uint32_t(3)); }))))))))); }); double Y2_18924 = (num(yh_18600->v) - ({ double t33610 = (num(f3_18588->v) * std::tan((0.19 + (0.15 * num(({ const Value t33608[] = {get(world_18569, NM(106), SITE(21731)), Value(851.0), Value(n3_18915)}; call(G.hash_224, undefined, t33608, uint32_t(3)); })))))); (t33610 / (truthy(get(st4_18570, NM(15), SITE(21732))) ? 1.0 : std::cos(num(({ const Value t33609[] = {way3_18922, Value((-1.3)), Value(1.3)}; call(G.clamp4_220, undefined, t33609, uint32_t(3)); }))))); }));
if (less(get(L3_18624->v, NM(203), SITE(21733)), Value(0.98), 0)) {
{
double len3_18926 = ({ double t33612 = (num(f3_18588->v) * 0.135); (t33612 * num(add(Value(0.4), ({ const Value t33611[] = {get(world_18569, NM(106), SITE(21734)), Value(852.0), Value(n3_18915)}; call(G.hash_224, undefined, t33611, uint32_t(3)); })))); }); Value g_18927 = ({ const Value t33613 = c2_18567->v; ({ const Value t33614[] = {X_18923, Value(0.0), Value((num(X_18923) - (dir_18921 * len3_18926))), Value(0.0)}; invoke(t33613, NM(265), SITE(21735), t33614, uint32_t(4)); }); });
Value tint4_18928 = element(({ const Value t33615 = L3_18624->v; ({ const Value t33616[] = {Value((({ double t33617 = (num(X_18923) - num(get(box10_18568, NM(7), SITE(21736)))); (t33617 - (num(w_18572->v) / 2.0)); }) / num(f3_18588->v))), Value(({ double t33618 = std::atan(((num(yh_18600->v) - Y2_18924) / num(f3_18588->v))); (t33618 / G.RAD7_1689); })), Value(1.0)}; invoke(t33615, NM(186), SITE(21737), t33616, uint32_t(3)); }); }), 1.0);
(void)({ const Value t33619 = g_18927; ({ const Value t33620[] = {Value(0.0), ({ const Value t33621[] = {tint4_18928, Value((0.8 * (1.0 - num(get(L3_18624->v, NM(203), SITE(21738))))))}; call(G.css2_1625, undefined, t33621, uint32_t(2)); })}; invoke(t33619, NM(43), SITE(21739), t33620, uint32_t(2)); }); });
(void)({ const Value t33622 = g_18927; ({ const Value t33623[] = {Value(1.0), ({ const Value t33624[] = {tint4_18928, Value(0.0)}; call(G.css2_1625, undefined, t33624, uint32_t(2)); })}; invoke(t33622, NM(43), SITE(21740), t33623, uint32_t(2)); }); });
(void)({ const Value t33625 = g_18927; set(c2_18567->v, NM(158), t33625, SITE(21741)); t33625; });
(void)({ const double t33626 = 1.0; set(c2_18567->v, NM(162), Value(t33626), SITE(21742)); t33626; });
(void)({ const Value t33627 = c2_18567->v; invoke(t33627, NM(159), SITE(21743), nullptr, uint32_t(0)); });
(void)({ const Value t33628 = c2_18567->v; ({ const Value t33629[] = {Value((num(X_18923) - (dir_18921 * 3.0))), Value(Y2_18924)}; invoke(t33628, NM(166), SITE(21744), t33629, uint32_t(2)); }); });
(void)({ const Value t33630 = c2_18567->v; ({ const Value t33631[] = {Value((num(X_18923) - (dir_18921 * len3_18926))), Value((Y2_18924 + (len3_18926 * 0.03)))}; invoke(t33630, NM(165), SITE(21745), t33631, uint32_t(2)); }); });
(void)({ const Value t33632 = c2_18567->v; invoke(t33632, NM(163), SITE(21746), nullptr, uint32_t(0)); });
(void)({ Value t33635 = c2_18567->v; ({ const Value t33634 = ({ const Value t33633[] = {G.WHITE8_1699, Value((0.6 * (1.0 - num(get(L3_18624->v, NM(203), SITE(21747))))))}; call(G.css2_1625, undefined, t33633, uint32_t(2)); }); set(t33635, NM(25), t33634, SITE(21748)); t33634; }); });
(void)({ const Value t33636 = c2_18567->v; ({ const Value t33637[] = {Value((num(X_18923) - 1.0)), Value((Y2_18924 - 0.5)), Value(2.2), Value(1.0)}; invoke(t33636, NM(44), SITE(21749), t33637, uint32_t(4)); }); });
}
}
if (less(get(L3_18624->v, NM(203), SITE(21750)), Value(0.05), 1)) {
{
double b_18929 = Jmod(num(time_18582->v), 1.2);
(void)({ Value t33641 = c2_18567->v; ({ const Value t33640 = ({ const Value t33638[] = {((b_18929 < 0.09) ? G.WHITE8_1699 : G.RED7_1700), Value((num(({ const Value t33639[] = {get(L3_18624->v, NM(203), SITE(21751)), Value(0.05), Value(0.9)}; call(G.ease_223, undefined, t33639, uint32_t(3)); })) * ((b_18929 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1625, undefined, t33638, uint32_t(2)); }); set(t33641, NM(25), t33640, SITE(21752)); t33640; }); });
(void)({ const Value t33642 = c2_18567->v; ({ const Value t33643[] = {Value((num(X_18923) - 0.8)), Value((Y2_18924 - 0.8)), Value(1.6), Value(1.6)}; invoke(t33642, NM(44), SITE(21753), t33643, uint32_t(4)); }); });
}
}
}
}
double m3_18919 = std::floor((num(time_18582->v) / 700.0)); double q2_18920 = (({ double t33645 = ((num(time_18582->v) - (m3_18919 * 700.0)) - 80.0); (t33645 - (500.0 * num(({ const Value t33644[] = {get(world_18569, NM(106), SITE(21754)), Value(853.0), Value(m3_18919)}; call(G.hash_224, undefined, t33644, uint32_t(3)); })))); }) / 0.7);
if (((((q2_18920 > 0.0) && (q2_18920 < 1.0)) && (clear2_18913 > 0.05)) && !truthy(get(get(world_18569, NM(78), SITE(21755)), NM(848), SITE(21756))))) {
{
Value X_18930 = add(({ Value t33647 = get(box10_18568, NM(7), SITE(21757)); add(t33647, Value((num(w_18572->v) * (0.2 + (0.6 * num(({ const Value t33646[] = {get(world_18569, NM(106), SITE(21758)), Value(854.0), Value(m3_18919)}; call(G.hash_224, undefined, t33646, uint32_t(3)); }))))))); }), Value((q2_18920 * 70.0))); Value Y2_18931 = add(({ Value t33648 = get(box10_18568, NM(8), SITE(21759)); add(t33648, Value((num(h4_18573) * 0.12))); }), Value((q2_18920 * 26.0)));
(void)({ Value t33652 = c2_18567->v; ({ const Value t33651 = ({ const Value t33649[] = {G.WHITE8_1699, Value(((0.7 * std::sin((q2_18920 * M_PI))) * num(({ const Value t33650[] = {Value((clear2_18913 * 1.4))}; call(G.clamp4_220, undefined, t33650, uint32_t(1)); }))))}; call(G.css2_1625, undefined, t33649, uint32_t(2)); }); set(t33652, NM(158), t33651, SITE(21760)); t33651; }); });
(void)({ const double t33653 = 1.0; set(c2_18567->v, NM(162), Value(t33653), SITE(21761)); t33653; });
(void)({ const Value t33654 = c2_18567->v; invoke(t33654, NM(159), SITE(21762), nullptr, uint32_t(0)); });
(void)({ const Value t33655 = c2_18567->v; ({ const Value t33656[] = {X_18930, Y2_18931}; invoke(t33655, NM(166), SITE(21763), t33656, uint32_t(2)); }); });
(void)({ const Value t33657 = c2_18567->v; ({ const Value t33658[] = {Value((num(X_18930) - 26.0)), Value((num(Y2_18931) - 9.6))}; invoke(t33657, NM(165), SITE(21764), t33658, uint32_t(2)); }); });
(void)({ const Value t33659 = c2_18567->v; invoke(t33659, NM(163), SITE(21765), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// big3 55020
Value f2237(Value v2_20741, Value m3_20742, Value real3_20743, Value st4_18570, Box* f3_18588) { 
return ({ const Value t38548 = ({ const Value t38547 = get(st4_18570, NM(1342), SITE(24590)); !truthy(t38547) ? t38547 : real3_20743; }); truthy(t38548) ? t38548 : Value(Jmax(1.0, (num(v2_20741) / num((truthy(get(st4_18570, NM(1342), SITE(24591))) ? Value(((900.0 * num(m3_20742)) / num(f3_18588->v))) : m3_20742))))); });
}
Value w2237(const Call& c) { (void)c; const Value st4_18570 = c.fn->held_()[0]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2237(c[0], c[1], c[2], st4_18570, f3_18588)); }
// no 59223
Value f2357(Value m4_21352, Value signs_21269, double half5_21349) { 
return ({ const Value t39361 = signs_21269; ({ const Value t39362[] = {Value(function(w2358, "", 1, {m4_21352, Value(half5_21349)}, 2))}; invoke(t39361, NM(55), SITE(25210), t39362, uint32_t(1)); }); });
}
// function 62602
Value w2434(const Call& c) { (void)c;   const Value c2_21792 = c.fn->held_()[0];  Value p_21817 = c[0]; Value i_21818 = c[1]; 
return ({ const Value t40366 = c2_21792; const Value t40367 = element(t40366, (truthy(i_21818) ? TX(102) : TX(103))); ({ const Value t40368[] = {element(p_21817, 0.0), element(p_21817, 1.0)}; call(t40367, t40366, t40368, uint32_t(2)); }); });
}
// to 63953
Value f2453(Value q2_21969, Value w_21970, double bare6_21967) { 
return ({ const Value t40771 = q2_21969; ({ const Value t40772[] = {Value(function(w2454, "", 2, {w_21970, Value(bare6_21967)}, 2))}; invoke(t40771, NM(16), SITE(26073), t40772, uint32_t(1)); }); });
}
// roof4 64230
Value f2487(Value q2_22264, Value K_22245, Value css12_22251, Value mixc16_22252, Value o_22249, Value L3_22253) { 
return (less(get(K_22245, NM(332), SITE(26393)), Value(0.3), 1) ? f2486(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_22251, mixc16_22252, K_22245, o_22249, L3_22253) : ({ const Value t41256[] = {({ const Value t41257[] = {({ const Value t41258 = K_22245; ({ const Value t41259[] = {get(o_22249, NM(108), SITE(26388)), ({ const Value t41260 = L3_22253; ({ const Value t41261[] = {q2_22264}; invoke(t41260, NM(377), SITE(26389), t41261, uint32_t(1)); }); })}; invoke(t41258, NM(284), SITE(26390), t41259, uint32_t(2)); }); }), get(L3_22253, NM(78), SITE(26391)), Value((0.5 * (1.0 - num(get(L3_22253, NM(263), SITE(26392))))))}; call(mixc16_22252, undefined, t41257, uint32_t(3)); })}; call(css12_22251, undefined, t41256, uint32_t(1)); }));
}
// stripFronts 64536
Value f2517(Value K_22415) { Globals& G = *now_; 
Value L3_22416 = get(K_22415, NM(171), SITE(26575)); Value d_22417 = get(L3_22416, NM(203), SITE(26576));
(void)({ const Value t41556[] = {K_22415, TX(38), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2518, "", 7, {L3_22416, d_22417}, 2))}; call(G.cells2_1985, undefined, t41556, uint32_t(6)); });
(void)f160(K_22415, made(SHAPE(426), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2525, "has", 1, {}, 2)), ({ const Value t41557[] = {Value(true)}; call(G.palmRow_1982, undefined, t41557, uint32_t(1)); })}));
return undefined;
}
// piece2 65302
Value f2540(double a3_22549, double b_22550, Value K_22523, Value D9_22544, double sh3_22545, Value z_22525, double m3_22540, Value sd_22539, Value i0_22526, Value dx_22529, Value on13_22541, Value css12_22534, Value c2_22533, Value x02_22528, Value SP_22530, Value Y_22531, double st4_22542, Value tone3_22538, Value L3_22536, Value mixc16_22535, Value n3_22524) { Globals& G = *now_; 
double X02_22552 = (num(add(i0_22526, Value(a3_22549))) * num(dx_22529)); double X12_22553 = (num(add(i0_22526, Value(b_22550))) * num(dx_22529)); Value w0_22554 = ({ const Value t41897[] = {Value(X02_22552)}; call(on13_22541, undefined, t41897, uint32_t(1)); }); Value w1_22555 = ({ const Value t41898[] = {Value(X12_22553)}; call(on13_22541, undefined, t41898, uint32_t(1)); }); bool whole3_22556 = (less(w0_22554, Value(0.98), 1) && less(w1_22555, Value(0.98), 1));
double hi_22558 = 1000000000.0;
{ double i_22569 = a3_22549;
for (; (i_22569 <= b_22550); (i_22569 = (i_22569 + 1.0))) {
(void)(hi_22558 = ({ double t41900 = hi_22558; Jmin(t41900, num(element(Y_22531, i_22569))); }));
} }
(void)({ const Value t41901 = c2_22533; invoke(t41901, NM(31), SITE(26760), nullptr, uint32_t(0)); });
(void)({ const Value t41902 = c2_22533; invoke(t41902, NM(159), SITE(26761), nullptr, uint32_t(0)); });
(void)({ const Value t41903 = c2_22533; ({ const Value t41904[] = {add(x02_22528, Value((a3_22549 * num(SP_22530)))), element(Y_22531, a3_22549)}; invoke(t41903, NM(166), SITE(26762), t41904, uint32_t(2)); }); });
{ double i_22570 = (a3_22549 + 1.0);
for (; (i_22570 <= b_22550); (i_22570 = (i_22570 + 1.0))) {
(void)({ const Value t41906 = c2_22533; ({ const Value t41907[] = {add(x02_22528, Value((i_22570 * num(SP_22530)))), element(Y_22531, i_22570)}; invoke(t41906, NM(165), SITE(26763), t41907, uint32_t(2)); }); });
} }
(void)({ const Value t41908 = c2_22533; ({ const Value t41909[] = {add(x02_22528, Value((b_22550 * num(SP_22530)))), add(get(K_22523, NM(294), SITE(26764)), Value(4.0))}; invoke(t41908, NM(165), SITE(26765), t41909, uint32_t(2)); }); });
(void)({ const Value t41910 = c2_22533; ({ const Value t41911[] = {add(x02_22528, Value((a3_22549 * num(SP_22530)))), add(get(K_22523, NM(294), SITE(26766)), Value(4.0))}; invoke(t41910, NM(165), SITE(26767), t41911, uint32_t(2)); }); });
(void)({ const Value t41912 = c2_22533; invoke(t41912, NM(164), SITE(26768), nullptr, uint32_t(0)); });
(void)({ const Value t41913 = c2_22533; invoke(t41913, NM(290), SITE(26769), nullptr, uint32_t(0)); });
{ double e_22571 = 0.0;
for (; ({ double t41915 = e_22571; less(Value(t41915), lengthOf(G.LAYERS2_2012, SITE(26770)), 0); }); (e_22571 = (e_22571 + 1.0))) {
{
const Value t41917 = listOf(({ Value t41916 = G.LAYERS2_2012; element(t41916, e_22571); })); Value h4_22572 = element(t41917, 0.0); Value q2_22573 = element(t41917, 1.0); Value h1_22574 = ({ const Value t41922 = ({ Value t41919; t41919 = ({ const Value t41921 = ({ Value t41920 = G.LAYERS2_2012; element(t41920, (e_22571 + 1.0)); }); if (t41921.none()) goto L41918; element(t41921, 0.0); }); L41918: t41919; }); !t41922.none() ? t41922 : Value(0.0); }); Value y02_22575 = ({ const Value t41923 = K_22523; ({ const Value t41924[] = {add(h4_22572, D9_22544), z_22525}; invoke(t41923, NM(297), SITE(26771), t41924, uint32_t(2)); }); }); Value y12_22576 = ({ const Value t41925 = K_22523; ({ const Value t41926[] = {add(h1_22574, D9_22544), z_22525}; invoke(t41925, NM(297), SITE(26772), t41926, uint32_t(2)); }); });
if (((less(y12_22576, Value((hi_22558 - 6.0)), 0) && ({ double t41927 = e_22571; (t41927 < (num(lengthOf(G.LAYERS2_2012, SITE(26773))) - 1.0)); })) || less(y02_22575, add(get(K_22523, NM(294), SITE(26774)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t41928 = c2_22533; invoke(t41928, NM(159), SITE(26775), nullptr, uint32_t(0)); });
{ double i_22577 = a3_22549;
for (; (i_22577 <= (b_22550 + st4_22542)); (void)(i_22577 = (i_22577 + st4_22542))) {
{
double p_22578 = Jmin(i_22577, b_22550);
(void)({ const Value t41930 = c2_22533; ({ const Value t41931[] = {add(x02_22528, Value((p_22578 * num(SP_22530)))), (truthy(e_22571) ? f2541(p_22578, h4_22572, K_22523, D9_22544, sh3_22545, z_22525, m3_22540, sd_22539, i0_22526, dx_22529) : Value((hi_22558 - 4.0)))}; invoke(t41930, NM(165), SITE(26776), t41931, uint32_t(2)); }); });
}
} }
(void)({ const Value t41932 = c2_22533; ({ const Value t41933[] = {add(x02_22528, Value((b_22550 * num(SP_22530)))), add(get(K_22523, NM(294), SITE(26777)), Value(6.0))}; invoke(t41932, NM(165), SITE(26778), t41933, uint32_t(2)); }); });
(void)({ const Value t41934 = c2_22533; ({ const Value t41935[] = {add(x02_22528, Value((a3_22549 * num(SP_22530)))), add(get(K_22523, NM(294), SITE(26779)), Value(6.0))}; invoke(t41934, NM(165), SITE(26780), t41935, uint32_t(2)); }); });
(void)({ const Value t41936 = c2_22533; invoke(t41936, NM(164), SITE(26781), nullptr, uint32_t(0)); });
(void)({ const Value t41943 = f2542(({ const Value t41937[] = {z_22525, ({ const Value t41938 = K_22523; ({ const Value t41939[] = {({ const Value t41940 = L3_22536; ({ const Value t41941[] = {q2_22573}; invoke(t41940, NM(267), SITE(26782), t41941, uint32_t(1)); }); }), Value((truthy(element(({ Value t41942 = G.LAYERS2_2012; element(t41942, e_22571); }), 2.0)) ? 0.22 : 0.85))}; invoke(t41938, NM(281), SITE(26783), t41939, uint32_t(2)); }); })}; call(tone3_22538, undefined, t41937, uint32_t(2)); }), MISSING, whole3_22556, css12_22534, c2_22533, x02_22528, a3_22549, SP_22530, b_22550, on13_22541, X02_22552, X12_22553); set(c2_22533, NM(25), t41943, SITE(26784)); t41943; });
(void)({ const Value t41944[] = {Value(function(w2543, "", 0, {c2_22533}, 2))}; call(G.row_435, undefined, t41944, uint32_t(1)); });
if (truthy(({ const bool t41946 = ((num(y12_22576) - num(y02_22575)) > 7.0); !t41946 ? Value(t41946) : element(({ Value t41945 = G.LAYERS2_2012; element(t41945, e_22571); }), 2.0); }))) {
{
(void)({ const Value t41947 = c2_22533; invoke(t41947, NM(159), SITE(26785), nullptr, uint32_t(0)); });
for (Walk t41948(listed({Value(0.36), Value(0.7)})); t41948.next();) { Value v_22579 = t41948.now();
{
bool pen7_22580 = false;
{ double i_22581 = a3_22549;
for (; (i_22581 <= (b_22550 + st4_22542)); (void)(i_22581 = (i_22581 + st4_22542))) {
{
double p_22582 = Jmin(i_22581, b_22550);
if (less(({ const Value t41950[] = {sd_22539, Value(({ double t41951 = (1720.0 + e_22571); (t41951 + (num(v_22579) * 10.0)); })), Value(({ double t41952 = (num(add(i0_22526, Value(p_22582))) * num(dx_22529)); (t41952 / (num(z_22525) * 0.06)); }))}; call(G.noise_225, undefined, t41950, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_22580 = false);
continue;
}
}
Value x_22583 = add(x02_22528, Value((p_22582 * num(SP_22530)))); Value y_22584 = ({ const Value t41953[] = {f2541(p_22582, h4_22572, K_22523, D9_22544, sh3_22545, z_22525, m3_22540, sd_22539, i0_22526, dx_22529), y12_22576, v_22579}; call(G.mix3_221, undefined, t41953, uint32_t(3)); });
if (pen7_22580) { (void)({ const Value t41954 = c2_22533; ({ const Value t41955[] = {x_22583, y_22584}; invoke(t41954, NM(165), SITE(26786), t41955, uint32_t(2)); }); });
 } else { (void)({ const Value t41956 = c2_22533; ({ const Value t41957[] = {x_22583, y_22584}; invoke(t41956, NM(166), SITE(26787), t41957, uint32_t(2)); }); });
 }
(void)(pen7_22580 = true);
}
} }
}
}
(void)({ const Value t41965 = ({ Value t41964 = ({ const Value t41958[] = {({ const Value t41959[] = {z_22525, ({ const Value t41960 = L3_22536; ({ const Value t41961[] = {q2_22573}; invoke(t41960, NM(267), SITE(26788), t41961, uint32_t(1)); }); })}; call(tone3_22538, undefined, t41959, uint32_t(2)); }), G.BLACK2_393, Value(0.34)}; call(mixc16_22535, undefined, t41958, uint32_t(3)); }); f2542(t41964, (0.34 * (1.0 - num(({ const Value t41962 = K_22523; ({ const Value t41963[] = {z_22525}; invoke(t41962, NM(292), SITE(26789), t41963, uint32_t(1)); }); })))), whole3_22556, css12_22534, c2_22533, x02_22528, a3_22549, SP_22530, b_22550, on13_22541, X02_22552, X12_22553); }); set(c2_22533, NM(158), t41965, SITE(26790)); t41965; });
(void)({ const double t41966 = 0.8; set(c2_22533, NM(162), Value(t41966), SITE(26791)); t41966; });
(void)({ const Value t41967 = c2_22533; invoke(t41967, NM(163), SITE(26792), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_22559 = ({ const Value t41969 = ({ const Value t41968[] = {K_22523}; call(G.sunSide_1915, undefined, t41968, uint32_t(1)); }); truthy(t41969) ? t41969 : Value(1.0); }); double day17_22560 = (0.25 + (0.75 * num(get(L3_22536, NM(263), SITE(26793))))); double hard_22561 = ({ double t41972 = (1.0 - (0.6 * num(({ const Value t41970 = K_22523; ({ const Value t41971[] = {z_22525}; invoke(t41970, NM(292), SITE(26794), t41971, uint32_t(1)); }); })))); (t41972 * (0.35 + (0.65 * num(get(L3_22536, NM(282), SITE(26795)))))); }); Value bound2_22562 = ({ const Value t41973 = G.LAYERS2_2012; ({ const Value t41974[] = {Value(function(w2544, "", 2, {}, 2))}; invoke(t41973, NM(16), SITE(26796), t41974, uint32_t(1)); }); });
(void)({ bound2_22562; undefined; });
for (Walk t41975(listed({listed({Value(((num(z_22525) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_393}), listed({Value(((num(z_22525) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_393}), listed({Value(((num(z_22525) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t41975.next();) { const Value t41976 = listOf(t41975.now()); Value w_22587 = element(t41976, 0.0); Value k_22588 = element(t41976, 1.0); Value al_22589 = element(t41976, 2.0); Value col_22590 = element(t41976, 3.0);
{
if (((num(w_22587) * m3_22540) < 3.0)) {
continue;
}

(void)({ const Value t41977 = c2_22533; invoke(t41977, NM(159), SITE(26797), nullptr, uint32_t(0)); });
double p0_22592 = (-1.0);

{ double i_22596 = a3_22549;
for (; (i_22596 <= (b_22550 + 1.0)); (i_22596 = (i_22596 + 1.0))) {
{
bool q2_22597 = ((i_22596 <= b_22550) && (f2546(i_22596, i0_22526, dx_22529, w_22587, sun_22559, k_22588, sd_22539, n3_22524) > 0.16));
if ((q2_22597 && (p0_22592 < 0.0))) {
(void)(p0_22592 = i_22596);
}
if ((q2_22597 || (p0_22592 < 0.0))) {
continue;
}
Value xa_22598 = add(x02_22528, Value((p0_22592 * num(SP_22530)))); Value xb_22599 = add(x02_22528, Value(((i_22596 - 1.0) * num(SP_22530)))); Value r_22600 = ({ const Value t41979[] = {sd_22539, Value(1738.0), add(i0_22526, Value(p0_22592))}; call(G.hash_224, undefined, t41979, uint32_t(3)); }); Value r22_22601 = ({ const Value t41980[] = {sd_22539, Value(1739.0), add(i0_22526, Value(p0_22592))}; call(G.hash_224, undefined, t41980, uint32_t(3)); }); double len2_22602 = ({ double t41981 = (((num(z_22525) * 0.05) + 26.0) * m3_22540); (t41981 * (0.5 + ((1.3 * num(r_22600)) * num(r_22600)))); }); double W8_22603 = (num(xb_22599) - num(xa_22598)); double up6_22604 = (len2_22602 * (less(w_22587, Value(((num(z_22525) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_22601))));
if ((W8_22603 > 1.0)) {
{
(void)({ const Value t41982 = c2_22533; ({ const Value t41983[] = {xa_22598, Value(((num(element(Y_22531, p0_22592)) - 1.0) + up6_22604))}; invoke(t41982, NM(166), SITE(26798), t41983, uint32_t(2)); }); });
(void)({ const Value t41984 = c2_22533; ({ const Value t41985[] = {xb_22599, Value(((num(element(Y_22531, (i_22596 - 1.0))) - 1.0) + up6_22604))}; invoke(t41984, NM(165), SITE(26799), t41985, uint32_t(2)); }); });
(void)({ const Value t41986 = c2_22533; ({ const Value t41987[] = {add(xb_22599, Value(((W8_22603 * 0.22) * num(sun_22559)))), add(add(element(Y_22531, (i_22596 - 1.0)), Value(up6_22604)), Value((len2_22602 * 0.42)))}; invoke(t41986, NM(165), SITE(26800), t41987, uint32_t(2)); }); });
(void)({ const Value t41988 = c2_22533; ({ const Value t41989[] = {Value((num(xb_22599) - (W8_22603 * 0.1))), ({ Value t41990 = add(element(Y_22531, (i_22596 - 1.0)), Value(up6_22604)); add(t41990, Value((len2_22602 * (0.7 + (0.3 * num(r22_22601)))))); })}; invoke(t41988, NM(165), SITE(26801), t41989, uint32_t(2)); }); });
(void)({ const Value t41991 = c2_22533; ({ const Value t41992[] = {Value(({ double t41993 = (num(add(xa_22598, xb_22599)) / 2.0); (t41993 + ((W8_22603 * 0.3) * (num(r22_22601) - 0.5))); })), add(add(element(Y_22531, p0_22592), Value(up6_22604)), Value((len2_22602 * 1.12)))}; invoke(t41991, NM(165), SITE(26802), t41992, uint32_t(2)); }); });
(void)({ const Value t41994 = c2_22533; ({ const Value t41995[] = {add(xa_22598, Value((W8_22603 * 0.06))), ({ Value t41996 = add(element(Y_22531, p0_22592), Value(up6_22604)); add(t41996, Value((len2_22602 * (0.6 + (0.3 * num(r_22600)))))); })}; invoke(t41994, NM(165), SITE(26803), t41995, uint32_t(2)); }); });
(void)({ const Value t41997 = c2_22533; invoke(t41997, NM(164), SITE(26804), nullptr, uint32_t(0)); });
}
}
(void)(p0_22592 = (-1.0));
}
} }
(void)({ const Value t41999 = f2542(col_22590, ({ double t41998 = (num(al_22589) * day17_22560); (t41998 * (truthy(k_22588) ? (hard_22561 * num(get(L3_22536, NM(263), SITE(26805)))) : (0.4 + (0.6 * hard_22561)))); }), whole3_22556, css12_22534, c2_22533, x02_22528, a3_22549, SP_22530, b_22550, on13_22541, X02_22552, X12_22553); set(c2_22533, NM(25), t41999, SITE(26806)); t41999; });
(void)({ const Value t42000 = c2_22533; invoke(t42000, NM(161), SITE(26807), nullptr, uint32_t(0)); });
}
}
if (less(z_22525, Value(5000.0), 0)) {
{
(void)({ const Value t42001 = c2_22533; invoke(t42001, NM(159), SITE(26808), nullptr, uint32_t(0)); });
double G16_22605 = ((num(z_22525) * 0.012) + 3.0);
{ double j_22606 = std::floor((X02_22552 / G16_22605));
for (; (j_22606 < (X12_22553 / G16_22605)); (j_22606 = (j_22606 + 1.0))) {
{
Value r_22607 = ({ const Value t42003[] = {sd_22539, add(Value(1741.0), n3_22524), Value(j_22606)}; call(G.hash_224, undefined, t42003, uint32_t(3)); });
if (less(r_22607, Value(0.7), 1)) {
continue;
}
double X_22608 = (num(add(Value(j_22606), r_22607)) * G16_22605); double i_22609 = Jround(((X_22608 / num(dx_22529)) - num(i0_22526))); Value e_22610 = ({ Value t42005 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t42005, double(i32((num(({ const Value t42004[] = {sd_22539, add(Value(1742.0), n3_22524), Value(j_22606)}; call(G.hash_224, undefined, t42004, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_22609 <= a3_22549) || (i_22609 >= b_22550))) {
continue;
}
double y02_22611 = ({ Value t42006 = element(Y_22531, i_22609); Jmax(num(t42006), num(f2541(i_22609, element(element(G.LAYERS2_2012, e_22610), 0.0), K_22523, D9_22544, sh3_22545, z_22525, m3_22540, sd_22539, i0_22526, dx_22529))); }); Value y12_22612 = ({ const Value t42007 = K_22523; ({ const Value t42008[] = {add(element(({ Value t42009 = G.LAYERS2_2012; element(t42009, add(e_22610, Value(1.0))); }), 0.0), D9_22544), z_22525}; invoke(t42007, NM(297), SITE(26809), t42008, uint32_t(2)); }); });
if (((num(y12_22612) - y02_22611) < 5.0)) {
continue;
}
Value x_22613 = add(x02_22528, Value((i_22609 * num(SP_22530))));
(void)({ const Value t42010 = c2_22533; ({ const Value t42011[] = {x_22613, Value((y02_22611 + 1.0))}; invoke(t42010, NM(166), SITE(26810), t42011, uint32_t(2)); }); });
(void)({ const Value t42012 = c2_22533; ({ const Value t42013[] = {add(x_22613, Value(((num(r_22607) - 0.35) * 3.0))), ({ const Value t42014[] = {Value(y02_22611), y12_22612, Value((0.5 + (0.4 * num(r_22607))))}; call(G.mix3_221, undefined, t42014, uint32_t(3)); })}; invoke(t42012, NM(165), SITE(26811), t42013, uint32_t(2)); }); });
}
} }
(void)({ const Value t42016 = f2542(({ const Value t42015[] = {get(L3_22536, NM(78), SITE(26812)), G.BLACK2_393, Value(0.3)}; call(mixc16_22535, undefined, t42015, uint32_t(3)); }), (0.3 * day17_22560), whole3_22556, css12_22534, c2_22533, x02_22528, a3_22549, SP_22530, b_22550, on13_22541, X02_22552, X12_22553); set(c2_22533, NM(158), t42016, SITE(26813)); t42016; });
(void)({ const double t42017 = 0.8; set(c2_22533, NM(162), Value(t42017), SITE(26814)); t42017; });
(void)({ const Value t42018 = c2_22533; invoke(t42018, NM(163), SITE(26815), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42019 = c2_22533; invoke(t42019, NM(38), SITE(26816), nullptr, uint32_t(0)); });
return undefined;
}
// T4 71787
Value f2647(double i_23295, Value T_2_23291) { 
return element(T_2_23291, i_23295);
}
// function 72167
Value w2669(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23479 = c.fn->held_()[0]; const double out10_23481 = num(c.fn->held_()[1]); const Value P14_23476 = c.fn->held_()[2]; const Value K_23468 = c.fn->held_()[3]; const double m3_23473 = num(c.fn->held_()[4]);  Value x_23502 = c[0]; Value b_23503 = c[1]; Value t43998 = c[2]; if (t43998.undef()) t43998 = Value(2.6); Value R3_23504 = t43998; Value t43999 = c[3]; if (t43999.undef()) t43999 = G.WARM11_2197; Value col_23505 = t43999; 
if (less(get(L3_23479, NM(203), SITE(28076)), Value(0.03), 0)) {
return undefined;
}
double v_23506 = (num(get(L3_23479, NM(203), SITE(28077))) * (0.35 + (0.65 * out10_23481)));
(void)({ const Value t44000 = P14_23476; ({ const Value t44001[] = {x_23502, b_23503, Value(0.1), ({ const Value t44002 = K_23468; ({ const Value t44003[] = {col_23505, Value((0.95 * v_23506))}; invoke(t44002, NM(233), SITE(28078), t44003, uint32_t(2)); }); }), Value(false)}; invoke(t44000, NM(231), SITE(28079), t44001, uint32_t(5)); }); });
(void)({ const Value t44004[] = {K_23468, ({ const Value t44005 = P14_23476; ({ const Value t44006[] = {x_23502}; invoke(t44005, NM(83), SITE(28080), t44006, uint32_t(1)); }); }), ({ const Value t44007 = P14_23476; ({ const Value t44008[] = {b_23503}; invoke(t44007, NM(241), SITE(28081), t44008, uint32_t(1)); }); }), Value((num(R3_23504) * m3_23473)), col_23505, Value((0.34 * v_23506))}; call(G.glow_1890, undefined, t44004, uint32_t(6)); });
return undefined;
}
// function 73446
Value w2738(const Call& c) { (void)c;   const Value tall2_23995 = c.fn->held_()[0];  Value q2_24017 = c[0]; 
return Value(({ Value t45086 = element(q2_24017, 2.0); less(t45086, Value((num(element(tall2_23995, 0.0)) * 0.5)), 1); }));
}
// over10 73583
Value f2755(Value K_24133, Value n3_24134, Value z_24135, Value i0_24136, Value N8_24137, Value x02_24138, Value dx_24139, Value SP_24140, Value Y_24141) { Globals& G = *now_; 
Value A3_24142 = ({ Value t45250 = get(K_24133, NM(372), SITE(28843)); element(t45250, get(K_24133, NM(373), SITE(28844))); }); Value B12_24143 = ({ Value t45251 = get(K_24133, NM(372), SITE(28845)); element(t45251, get(K_24133, NM(375), SITE(28846))); });
if (truthy(({ const Value t45253 = ({ const Value t45252 = f2756(TX(1986), A3_24142, B12_24143); !truthy(t45252) ? t45252 : element(G.PLOT_2268, z_24135); }); !truthy(t45253) ? t45253 : Value(less(z_24135, Value(900.0), 2)); }))) {
(void)f2701(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141);
}
if (truthy(({ const Value t45254 = f2756(TX(1987), A3_24142, B12_24143); !truthy(t45254) ? t45254 : element(G.RISE_2272, z_24135); }))) {
(void)f2721(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141);
}
if (truthy(element(G.KARST_2269, z_24135))) {
{
if (truthy(f2756(TX(1988), A3_24142, B12_24143))) {
(void)f2717(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141, false, undefined);
}
if (truthy(({ const Value t45255 = f2756(TX(1989), A3_24142, B12_24143); !truthy(t45255) ? t45255 : Value(less(z_24135, Value(1000.0), 1)); }))) {
(void)f2717(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141, true, undefined);
}
}
}
if (truthy(({ const Value t45256 = element(G.STACKS_2271, z_24135); !truthy(t45256) ? t45256 : f2756(TX(1990), A3_24142, B12_24143); }))) {
(void)f2717(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141, true, Value(true));
}
if ((equal(z_24135, Value(260.0)) && (less(({ Value t45258; t45258 = ({ const Value t45259 = get(A3_24142, NM(421), SITE(28847)); if (t45259.none()) goto L45257; get(t45259, NM(422), SITE(28848)); }); L45257: t45258; }), Value(1.0), 1) || less(({ Value t45261; t45261 = ({ const Value t45262 = get(B12_24143, NM(421), SITE(28849)); if (t45262.none()) goto L45260; get(t45262, NM(422), SITE(28850)); }); L45260: t45261; }), Value(1.0), 1)))) {
(void)f2730(K_24133);
}
if (truthy(({ const bool t45263 = (equal(z_24135, Value(95.0)) || equal(z_24135, Value(68.0))); !t45263 ? Value(t45263) : f2756(TX(1989), A3_24142, B12_24143); }))) {
(void)f2748(K_24133, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141, undefined);
}
if (truthy(({ const bool t45264 = ((equal(z_24135, Value(150.0)) || equal(z_24135, Value(95.0))) || equal(z_24135, Value(68.0))); !t45264 ? Value(t45264) : f2756(TX(1991), A3_24142, B12_24143); }))) {
(void)f2734(K_24133, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141);
}
if (truthy(({ const Value t45265 = f2756(TX(1992), A3_24142, B12_24143); !truthy(t45265) ? t45265 : Value(((equal(z_24135, Value(3600.0)) || equal(z_24135, Value(1800.0))) || equal(z_24135, Value(480.0)))); }))) {
(void)f2745(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141, less(z_24135, Value(1000.0), 1));
}
if (truthy(({ const bool t45266 = equal(z_24135, Value(260.0)); !t45266 ? Value(t45266) : f2756(TX(1993), A3_24142, B12_24143); }))) {
{
const Value t45267 = K_24133; needObject(t45267); Value c2_24146 = get(t45267, NM(128), SITE(28851)); Value css12_24147 = get(t45267, NM(233), SITE(28852)); Value L3_24148 = get(t45267, NM(171), SITE(28853)); double m3_24149 = ({ Value t45268 = get(K_24133, NM(181), SITE(28854)); (num(t45268) / num(add(z_24135, get(K_24133, NM(285), SITE(28855))))); });
(void)f2759(0.3, c2_24146, N8_24137, i0_24136, dx_24139, x02_24138, SP_24140, Y_24141, m3_24149, K_24133);
(void)({ const Value t45274 = ({ const Value t45269[] = {({ const Value t45270 = K_24133; ({ const Value t45271[] = {z_24135, ({ const Value t45272 = L3_24148; ({ const Value t45273[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t45272, NM(267), SITE(28856), t45273, uint32_t(1)); }); })}; invoke(t45270, NM(284), SITE(28857), t45271, uint32_t(2)); }); }), Value(0.95)}; call(css12_24147, undefined, t45269, uint32_t(2)); }); set(c2_24146, NM(158), t45274, SITE(28858)); t45274; });
(void)({ const double t45275 = (1.8 * m3_24149); set(c2_24146, NM(162), Value(t45275), SITE(28859)); t45275; });
(void)({ const Value t45276 = c2_24146; invoke(t45276, NM(163), SITE(28860), nullptr, uint32_t(0)); });
(void)f2759(1.25, c2_24146, N8_24137, i0_24136, dx_24139, x02_24138, SP_24140, Y_24141, m3_24149, K_24133);
(void)({ const Value t45280 = ({ const Value t45277[] = {({ const Value t45278 = K_24133; ({ const Value t45279[] = {get(K_24133, NM(48), SITE(28861)), get(L3_24148, NM(274), SITE(28862)), Value(0.3)}; invoke(t45278, NM(234), SITE(28863), t45279, uint32_t(3)); }); }), Value(0.7)}; call(css12_24147, undefined, t45277, uint32_t(2)); }); set(c2_24146, NM(158), t45280, SITE(28864)); t45280; });
(void)({ const double t45281 = 0.8; set(c2_24146, NM(162), Value(t45281), SITE(28865)); t45281; });
(void)({ const Value t45282 = c2_24146; invoke(t45282, NM(163), SITE(28866), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2755(const Call& c) { (void)c;  return Value(f2755(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 75552
Value w2787(const Call& c) { (void)c;   const Value z_24468 = c.fn->held_()[0];  Value q2_24491 = c[0]; 
return Value(((((equal(get(q2_24491, NM(56), SITE(29312)), TX(172)) && ({ Value t46085 = get(q2_24491, NM(108), SITE(29313)); less(t46085, add(z_24468, Value(60.0)), 0); })) && ({ Value t46086 = get(q2_24491, NM(108), SITE(29314)); less(t46086, Value((num(z_24468) - 60.0)), 1); })) || equal(get(q2_24491, NM(56), SITE(29315)), TX(40))) || equal(get(q2_24491, NM(56), SITE(29316)), TX(41))));
}
// function 77555
Value w2863(const Call& c) { (void)c;   const Value X_25197 = c.fn->held_()[0];  Value q2_25206 = c[0]; 
return Value(((equal(get(q2_25206, NM(56), SITE(30123)), TX(52)) && less(X_25197, get(q2_25206, NM(77), SITE(30124)), 1)) && less(X_25197, get(q2_25206, NM(75), SITE(30125)), 0)));
}
// function 77637
Value w2873(const Call& c) { Globals& G = *now_; (void)c;   const Value x_25275 = c.fn->held_()[0]; const Value y_25276 = c.fn->held_()[1]; const double m3_25266 = num(c.fn->held_()[2]); const Value ink_25270 = c.fn->held_()[3];  Value K2_25281 = c[0]; 
return ({ const Value t47761[] = {K2_25281, x_25275, y_25276, Value(m3_25266), ink_25270}; call(G.pen5_2238, undefined, t47761, uint32_t(5)); });
}
// function 84239
Value w2973(const Call& c) { (void)c;     Value v_26272 = c[0]; 
return Value(((num(v_26272) * 0.6) + 70.0));
}
// function 84243
Value w2974(const Call& c) { (void)c;   const Value w_26247 = c.fn->held_()[0];  Value __26273 = c[0]; Value e_26274 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_26274) * (num(w_26247) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_26274) * (num(w_26247) - 0.8)) / 9.0))), Value(2.35)})});
}
// down5 87321
bool f3011(Value k_26579, Box* S37_26496) { 
return ((equal(element(get(S37_26496->v, NM(112), SITE(31937)), k_26579), Value(0.0)) && equal(element(get(S37_26496->v, NM(167), SITE(31938)), k_26579), Value(0.0))) && !truthy(element(get(S37_26496->v, NM(301), SITE(31939)), k_26579)));
}
// at14 89422
Value f3092(Value z_27172, Value f__27173, Value row7_27117) { 
return ({ const Value t52045 = row7_27117; ({ const Value t52046[] = {listed({z_27172, f__27173})}; invoke(t52045, NM(2), SITE(32770), t52046, uint32_t(1)); }); });
}
Value w3092(const Call& c) { (void)c; const Value row7_27117 = c.fn->held_()[0]; return Value(f3092(c[0], c[1], row7_27117)); }
// function 89531
Value w3117(const Call& c) { (void)c;   const Value Q2_27221 = c.fn->held_()[0];  Value q2_27236 = c[0]; 
return add(({ const Value t52154 = Q2_27221; ({ const Value t52155[] = {q2_27236}; invoke(t52154, NM(364), SITE(32827), t52155, uint32_t(1)); }); }), Value(0.3));
}
// function 89587
Value w3126(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27271 = c.fn->held_()[0]; const double z_27273 = num(c.fn->held_()[1]); const Value Q2_27272 = c.fn->held_()[2]; const Value U2_27274 = c.fn->held_()[3];   
const Value t52233 = K_27271; needObject(t52233); Value c2_27275 = get(t52233, NM(128), SITE(32876)); const Value t52235 = listOf(({ const Value t52234[] = {K_27271, Value(z_27273), Value(3.0)}; call(G.span3_2737, undefined, t52234, uint32_t(3)); })); Value x02_27276 = element(t52235, 0.0); Value x12_27277 = element(t52235, 1.0); double a2_27278 = Jmax(num(x02_27276), num(({ const Value t52236 = Q2_27272; ({ const Value t52237[] = {Value(z_27273)}; invoke(t52236, NM(95), SITE(32877), t52237, uint32_t(1)); }); }))); double b_27279 = Jmin(num(x12_27277), num(({ const Value t52238 = Q2_27272; ({ const Value t52239[] = {Value(z_27273)}; invoke(t52238, NM(96), SITE(32878), t52239, uint32_t(1)); }); })));
if ((b_27279 <= a2_27278)) {
return undefined;
}
(void)({ const Value t52240 = c2_27275; invoke(t52240, NM(159), SITE(32879), nullptr, uint32_t(0)); });
{ double X_27280 = (std::ceil((a2_27278 / 2.4)) * 2.4);
for (; (X_27280 < b_27279); (void)(X_27280 = (X_27280 + 2.4))) {
{
(void)({ const Value t52242 = c2_27275; ({ const Value t52243[] = {({ const Value t52244 = K_27271; ({ const Value t52245[] = {Value(X_27280), Value(z_27273)}; invoke(t52244, NM(296), SITE(32880), t52245, uint32_t(2)); }); }), ({ const Value t52246 = K_27271; ({ const Value t52247[] = {add(({ const Value t52248 = Q2_27272; ({ const Value t52249[] = {Value(X_27280)}; invoke(t52248, NM(364), SITE(32881), t52249, uint32_t(1)); }); }), Value(0.3)), Value(z_27273)}; invoke(t52246, NM(297), SITE(32882), t52247, uint32_t(2)); }); })}; invoke(t52242, NM(166), SITE(32883), t52243, uint32_t(2)); }); });
(void)({ const Value t52250 = c2_27275; ({ const Value t52251[] = {({ const Value t52252 = K_27271; ({ const Value t52253[] = {Value(X_27280), Value(z_27273)}; invoke(t52252, NM(296), SITE(32884), t52253, uint32_t(2)); }); }), ({ const Value t52254 = K_27271; ({ const Value t52255[] = {add(({ const Value t52256 = Q2_27272; ({ const Value t52257[] = {Value(X_27280)}; invoke(t52256, NM(364), SITE(32885), t52257, uint32_t(1)); }); }), Value(1.4)), Value(z_27273)}; invoke(t52254, NM(297), SITE(32886), t52255, uint32_t(2)); }); })}; invoke(t52250, NM(165), SITE(32887), t52251, uint32_t(2)); }); });
}
} }
for (Walk t52258(listed({Value(0.85), Value(1.4)})); t52258.next();) { Value h4_27281 = t52258.now();
{
(void)({ const Value t52259 = c2_27275; ({ const Value t52260[] = {({ const Value t52261 = K_27271; ({ const Value t52262[] = {Value(a2_27278), Value(z_27273)}; invoke(t52261, NM(296), SITE(32888), t52262, uint32_t(2)); }); }), ({ const Value t52263 = K_27271; ({ const Value t52264[] = {add(({ const Value t52265 = Q2_27272; ({ const Value t52266[] = {Value(a2_27278)}; invoke(t52265, NM(364), SITE(32889), t52266, uint32_t(1)); }); }), h4_27281), Value(z_27273)}; invoke(t52263, NM(297), SITE(32890), t52264, uint32_t(2)); }); })}; invoke(t52259, NM(166), SITE(32891), t52260, uint32_t(2)); }); });
{ double X_27282 = (std::ceil((a2_27278 / 12.0)) * 12.0);
for (; (X_27282 < b_27279); (void)(X_27282 = (X_27282 + 12.0))) {
(void)({ const Value t52268 = c2_27275; ({ const Value t52269[] = {({ const Value t52270 = K_27271; ({ const Value t52271[] = {Value(X_27282), Value(z_27273)}; invoke(t52270, NM(296), SITE(32892), t52271, uint32_t(2)); }); }), ({ const Value t52272 = K_27271; ({ const Value t52273[] = {add(({ const Value t52274 = Q2_27272; ({ const Value t52275[] = {Value(X_27282)}; invoke(t52274, NM(364), SITE(32893), t52275, uint32_t(1)); }); }), h4_27281), Value(z_27273)}; invoke(t52272, NM(297), SITE(32894), t52273, uint32_t(2)); }); })}; invoke(t52268, NM(165), SITE(32895), t52269, uint32_t(2)); }); });
} }
(void)({ const Value t52276 = c2_27275; ({ const Value t52277[] = {({ const Value t52278 = K_27271; ({ const Value t52279[] = {Value(b_27279), Value(z_27273)}; invoke(t52278, NM(296), SITE(32896), t52279, uint32_t(2)); }); }), ({ const Value t52280 = K_27271; ({ const Value t52281[] = {add(({ const Value t52282 = Q2_27272; ({ const Value t52283[] = {Value(b_27279)}; invoke(t52282, NM(364), SITE(32897), t52283, uint32_t(1)); }); }), h4_27281), Value(z_27273)}; invoke(t52280, NM(297), SITE(32898), t52281, uint32_t(2)); }); })}; invoke(t52276, NM(165), SITE(32899), t52277, uint32_t(2)); }); });
}
}
(void)({ const Value t52288 = ({ const Value t52284 = K_27271; ({ const Value t52285[] = {({ const Value t52286 = U2_27274; ({ const Value t52287[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t52286, NM(633), SITE(32900), t52287, uint32_t(1)); }); }), Value(0.85)}; invoke(t52284, NM(233), SITE(32901), t52285, uint32_t(2)); }); }); set(c2_27275, NM(158), t52288, SITE(32902)); t52288; });
(void)({ const double t52289 = 1.0; set(c2_27275, NM(162), Value(t52289), SITE(32903)); t52289; });
(void)({ const Value t52290 = c2_27275; invoke(t52290, NM(163), SITE(32904), nullptr, uint32_t(0)); });
return undefined;
}
// at14 90489
double f3214(double n3_27912, Box* i_27903, Value Q2_27898) { 
return Jmod(({ double t53893 = f3213(num(i_27903->v), n3_27912, Q2_27898); (t53893 + (({ double t53892 = f3213(num(i_27903->v), n3_27912, Q2_27898); (t53892 == f3213((num(i_27903->v) - 1.0), n3_27912, Q2_27898)); }) ? 1.0 : 0.0)); }), n3_27912);
}
// span 90535
Value w3226(const Call& c) { (void)c;   const Value a2_27935 = c.fn->held_()[0]; const Value b_27936 = c.fn->held_()[1];  Value z_27943 = c[0]; Value pad3_27944 = c[1]; 
return listed({Value((num(a2_27935) - num(pad3_27944))), add(b_27936, pad3_27944)});
}
// at14 91528
Value f3286(double z0_28460, double h0_28461, Value z1_28462, double h1_28463, Value col_28464, Value c2_28448, Value PX_28449, double a2_28454, Value PY_28450, double b_28455, Value K_28446) { 
(void)({ const Value t55010 = c2_28448; invoke(t55010, NM(159), SITE(34540), nullptr, uint32_t(0)); });
(void)({ const Value t55011 = c2_28448; ({ const Value t55012[] = {({ const Value t55013[] = {Value(a2_28454), Value(z0_28460)}; call(PX_28449, undefined, t55013, uint32_t(2)); }), ({ const Value t55014[] = {add(f3285(a2_28454, K_28446), Value(h0_28461)), Value(z0_28460)}; call(PY_28450, undefined, t55014, uint32_t(2)); })}; invoke(t55011, NM(166), SITE(34541), t55012, uint32_t(2)); }); });
(void)({ const Value t55015 = c2_28448; ({ const Value t55016[] = {({ const Value t55017[] = {Value(b_28455), Value(z0_28460)}; call(PX_28449, undefined, t55017, uint32_t(2)); }), ({ const Value t55018[] = {add(f3285(b_28455, K_28446), Value(h0_28461)), Value(z0_28460)}; call(PY_28450, undefined, t55018, uint32_t(2)); })}; invoke(t55015, NM(165), SITE(34542), t55016, uint32_t(2)); }); });
(void)({ const Value t55019 = c2_28448; ({ const Value t55020[] = {({ const Value t55021[] = {Value(b_28455), z1_28462}; call(PX_28449, undefined, t55021, uint32_t(2)); }), ({ const Value t55022[] = {add(f3285(b_28455, K_28446), Value(h1_28463)), z1_28462}; call(PY_28450, undefined, t55022, uint32_t(2)); })}; invoke(t55019, NM(165), SITE(34543), t55020, uint32_t(2)); }); });
(void)({ const Value t55023 = c2_28448; ({ const Value t55024[] = {({ const Value t55025[] = {Value(a2_28454), z1_28462}; call(PX_28449, undefined, t55025, uint32_t(2)); }), ({ const Value t55026[] = {add(f3285(a2_28454, K_28446), Value(h1_28463)), z1_28462}; call(PY_28450, undefined, t55026, uint32_t(2)); })}; invoke(t55023, NM(165), SITE(34544), t55024, uint32_t(2)); }); });
(void)({ const Value t55027 = c2_28448; invoke(t55027, NM(164), SITE(34545), nullptr, uint32_t(0)); });
(void)({ const Value t55028 = col_28464; set(c2_28448, NM(25), t55028, SITE(34546)); t55028; });
(void)({ const Value t55029 = c2_28448; invoke(t55029, NM(161), SITE(34547), nullptr, uint32_t(0)); });
return undefined;
}
// flag2 96725
Value f3593(Value K_30743, Value P14_30744, double a2_30745, double h4_30746, Value q2_30747, Value t_30748, Value seed2_30749) { Globals& G = *now_; if (missing(seed2_30749)) seed2_30749 = Value(0.0); 
Value f3_30750 = ({ const Value t60494[] = {K_30743}; call(G.near6_2235, undefined, t60494, uint32_t(1)); }); double sw_30751 = ({ double t60496 = (0.12 * std::sin(num(add(Value(((num(get(K_30743, NM(123), SITE(37438))) * 2.1) + (a2_30745 * 1.7))), seed2_30749)))); (t60496 + (num(({ const Value t60495 = get(get(K_30743, NM(120), SITE(37439)), NM(273), SITE(37440)); truthy(t60495) ? t60495 : Value(0.0); })) * 0.012)); });
(void)({ const Value t60497 = P14_30744; ({ const Value t60498[] = {listed({listed({listed({Value(a2_30745), Value(0.0)}), listed({Value(a2_30745), Value(h4_30746)}), listed({Value((a2_30745 + 0.62)), Value(h4_30746)})})}), ({ const Value t60499[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_30750, undefined, t60499, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_30744, NM(235), SITE(37441))))))}; invoke(t60497, NM(246), SITE(37442), t60498, uint32_t(3)); }); });
(void)({ const Value t60500 = P14_30744; ({ const Value t60501[] = {listed({listed({Value((a2_30745 + 0.02)), Value((h4_30746 - 0.02))}), listed({Value((a2_30745 + 0.6)), Value((h4_30746 - 0.02))}), listed({Value(((a2_30745 + 0.62) + sw_30751)), Value((h4_30746 * 0.56))}), listed({Value(((a2_30745 + 0.58) + (sw_30751 * 1.7))), Value((h4_30746 * 0.24))}), listed({Value((a2_30745 + 0.03)), Value((h4_30746 * 0.24))})}), ({ const Value t60502[] = {q2_30747}; call(f3_30750, undefined, t60502, uint32_t(1)); })}; invoke(t60500, NM(245), SITE(37443), t60501, uint32_t(2)); }); });
if (truthy(t_30748)) {
(void)({ const Value t60503[] = {K_30743, P14_30744, t_30748, Value(((a2_30745 + 0.32) + (sw_30751 * 0.5))), Value((h4_30746 * 0.96)), Value(Jmin(0.44, ((h4_30746 * 0.68) / num(lengthOf(({ Arr* t60504 = array(1); spread(t60504, t_30748); Value{t60504}; }), SITE(37444)))))), ({ const Value t60505 = K_30743; ({ const Value t60506[] = {({ const Value t60507 = K_30743; ({ const Value t60508[] = {({ const Value t60509 = get(K_30743, NM(171), SITE(37445)); ({ const Value t60510[] = {(less(({ Value t60512 = ({ Value t60511 = element(q2_30747, 0.0); add(t60511, element(q2_30747, 1.0)); }); add(t60512, element(q2_30747, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2942)}; invoke(t60509, NM(267), SITE(37446), t60510, uint32_t(1)); }); }), get(get(K_30743, NM(171), SITE(37447)), NM(78), SITE(37448)), Value(0.1)}; invoke(t60507, NM(234), SITE(37449), t60508, uint32_t(3)); }); })}; invoke(t60505, NM(233), SITE(37450), t60506, uint32_t(1)); }); })}; call(G.down2_2961, undefined, t60503, uint32_t(7)); });
}
return undefined;
}
// function 96908
Value w3603(const Call& c) { (void)c;   const double a2_30878 = num(c.fn->held_()[0]); const double h4_30879 = num(c.fn->held_()[1]);  Value __30880 = c[0]; Value k_30881 = c[1]; 
return listed({listed({Value((a2_30878 - 1.0)), Value(((h4_30879 * num(add(k_30881, Value(1.0)))) / 7.0))}), listed({Value((a2_30878 + 6.0)), Value(((h4_30879 * num(add(k_30881, Value(1.0)))) / 7.0))})});
}
// nearwall 98040
Value f3627(Value K_31033) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61387 = get(K_31033, NM(372), SITE(37908)); element(t61387, get(K_31033, NM(373), SITE(37909))); }), NM(1145), SITE(37910))) && !truthy(get(({ Value t61388 = get(K_31033, NM(372), SITE(37911)); element(t61388, get(K_31033, NM(375), SITE(37912))); }), NM(1145), SITE(37913))))) {
return undefined;
}
Value F6_31034 = ({ const Value t61389[] = {K_31033}; call(G.near6_2235, undefined, t61389, uint32_t(1)); }); double z_31035 = 23.4; const Value t61390 = K_31033; needObject(t61390); Value c2_31036 = get(t61390, NM(128), SITE(37914)); Value PX_31037 = get(t61390, NM(296), SITE(37915)); Value PY_31038 = get(t61390, NM(297), SITE(37916)); Value world_31039 = get(t61390, NM(119), SITE(37917));
for (Walk t61391(({ const Value t61393[] = {K_31033, Value(10.0), Value(function(w3628, "", 1, {K_31033}, 2))}; call(G.runs2_3101, undefined, t61393, uint32_t(3)); })); t61391.next();) { const Value t61392 = listOf(t61391.now()); Value a2_31041 = element(t61392, 0.0); Value b_31042 = element(t61392, 1.0);
{
(void)({ const Value t61394 = c2_31036; invoke(t61394, NM(159), SITE(37918), nullptr, uint32_t(0)); });
{ Value X_31043 = a2_31041;
for (; less(X_31043, b_31042, 2); (void)(X_31043 = add(X_31043, Value(10.0)))) {
(void)({ const Value t61396 = c2_31036; ({ const Value t61397[] = {({ const Value t61398[] = {X_31043, Value(z_31035)}; call(PX_31037, undefined, t61398, uint32_t(2)); }), ({ const Value t61399[] = {add(({ const Value t61400 = world_31039; ({ const Value t61401[] = {X_31043}; invoke(t61400, NM(40), SITE(37919), t61401, uint32_t(1)); }); }), Value(0.62)), Value(z_31035)}; call(PY_31038, undefined, t61399, uint32_t(2)); })}; invoke(t61396, NM(165), SITE(37920), t61397, uint32_t(2)); }); });
} }
(void)({ const Value t61402 = c2_31036; ({ const Value t61403[] = {({ const Value t61404[] = {b_31042, Value(z_31035)}; call(PX_31037, undefined, t61404, uint32_t(2)); }), add(get(K_31033, NM(294), SITE(37921)), Value(6.0))}; invoke(t61402, NM(165), SITE(37922), t61403, uint32_t(2)); }); });
(void)({ const Value t61405 = c2_31036; ({ const Value t61406[] = {({ const Value t61407[] = {a2_31041, Value(z_31035)}; call(PX_31037, undefined, t61407, uint32_t(2)); }), add(get(K_31033, NM(294), SITE(37923)), Value(6.0))}; invoke(t61405, NM(165), SITE(37924), t61406, uint32_t(2)); }); });
(void)({ const Value t61408 = c2_31036; invoke(t61408, NM(164), SITE(37925), nullptr, uint32_t(0)); });
(void)({ const Value t61410 = ({ const Value t61409[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_31034, undefined, t61409, uint32_t(1)); }); set(c2_31036, NM(25), t61410, SITE(37926)); t61410; });
(void)({ const Value t61411 = c2_31036; invoke(t61411, NM(161), SITE(37927), nullptr, uint32_t(0)); });
for (Walk t61412(listed({listed({a2_31041, Value((-1.0))}), listed({b_31042, Value(1.0)})})); t61412.next();) { const Value t61413 = listOf(t61412.now()); Value q2_31044 = element(t61413, 0.0); Value d_31045 = element(t61413, 1.0);
if ((less(({ const Value t61414[] = {K_31033, add(q2_31044, Value((6.0 * num(d_31045))))}; call(G.deckAt2_3100, undefined, t61414, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t61415[] = {K_31033, add(q2_31044, Value((6.0 * num(d_31045))))}; call(G.deckAt2_3100, undefined, t61415, uint32_t(2)); })))) {
{
Value h4_31046 = ({ const Value t61416 = world_31039; ({ const Value t61417[] = {q2_31044}; invoke(t61416, NM(40), SITE(37928), t61417, uint32_t(1)); }); });
(void)({ const Value t61418 = c2_31036; invoke(t61418, NM(159), SITE(37929), nullptr, uint32_t(0)); });
(void)({ const Value t61419 = c2_31036; ({ const Value t61420[] = {({ const Value t61421[] = {q2_31044, Value(z_31035)}; call(PX_31037, undefined, t61421, uint32_t(2)); }), ({ const Value t61422[] = {add(h4_31046, Value(0.62)), Value(z_31035)}; call(PY_31038, undefined, t61422, uint32_t(2)); })}; invoke(t61419, NM(166), SITE(37930), t61420, uint32_t(2)); }); });
(void)({ const Value t61423 = c2_31036; ({ const Value t61424[] = {({ const Value t61425[] = {add(q2_31044, Value((1.6 * num(d_31045)))), Value(z_31035)}; call(PX_31037, undefined, t61425, uint32_t(2)); }), ({ const Value t61426[] = {add(h4_31046, Value(0.62)), Value(z_31035)}; call(PY_31038, undefined, t61426, uint32_t(2)); })}; invoke(t61423, NM(165), SITE(37931), t61424, uint32_t(2)); }); });
(void)({ const Value t61427 = c2_31036; ({ const Value t61428[] = {({ const Value t61429[] = {add(q2_31044, Value((13.0 * num(d_31045)))), Value(z_31035)}; call(PX_31037, undefined, t61429, uint32_t(2)); }), ({ const Value t61430[] = {Value((num(h4_31046) - 4.4)), Value(z_31035)}; call(PY_31038, undefined, t61430, uint32_t(2)); })}; invoke(t61427, NM(165), SITE(37932), t61428, uint32_t(2)); }); });
(void)({ const Value t61431 = c2_31036; ({ const Value t61432[] = {({ const Value t61433[] = {q2_31044, Value(z_31035)}; call(PX_31037, undefined, t61433, uint32_t(2)); }), ({ const Value t61434[] = {Value((num(h4_31046) - 4.4)), Value(z_31035)}; call(PY_31038, undefined, t61434, uint32_t(2)); })}; invoke(t61431, NM(165), SITE(37933), t61432, uint32_t(2)); }); });
(void)({ const Value t61435 = c2_31036; invoke(t61435, NM(164), SITE(37934), nullptr, uint32_t(0)); });
(void)({ const Value t61436 = c2_31036; invoke(t61436, NM(161), SITE(37935), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t61437[] = {K_31033, a2_31041, b_31042, Value(z_31035), Value(0.5), Value(0.62), ({ const Value t61438[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_31034, undefined, t61438, uint32_t(1)); })}; call(G.band2_3102, undefined, t61437, uint32_t(7)); });
(void)({ const Value t61439[] = {K_31033, a2_31041, b_31042, Value(z_31035), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t61440 = K_31033; ({ const Value t61441[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t61442[] = {get(K_31033, NM(370), SITE(37936))}; call(G.clamp4_220, undefined, t61442, uint32_t(1)); }))))))}; invoke(t61440, NM(233), SITE(37937), t61441, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3103, undefined, t61439, uint32_t(9)); });
}
}
return undefined;
}
// rows2 100918
Value f3654(Value sc_31278, Value X_31279, Value z_31280, Value n3_31281, Value side7_31282) { Globals& G = *now_; 
Value w_31283 = get(sc_31278, NM(4), SITE(38171)); Value id_31284 = get(get(w_31283, NM(78), SITE(38172)), NM(49), SITE(38173)); Value sd_31285 = get(w_31283, NM(106), SITE(38174)); double o_31286 = (less(side7_31282, Value(0.0), 1) ? 700000.0 : 0.0); Value Q2_31287 = element(G.Z4_3199, n3_31281);
if ((((!equal(id_31284, TX(653)) && !equal(id_31284, TX(70))) || less(Q2_31287, Value(3600.0), 1)) || less(Q2_31287, Value(68.0), 0))) {
return null;
}
if (equal(id_31284, TX(653))) {
{
if (less(Q2_31287, Value(900.0), 1)) {
return null;
}
Value a2_31291 = ({ const Value t61901 = w_31283; ({ const Value t61902[] = {X_31279, Value(function(w3655, "", 1, {}, 2))}; invoke(t61901, NM(302), SITE(38175), t61902, uint32_t(2)); }); });
if ((less(a2_31291, Value(0.5), 0) || less(({ const Value t61903[] = {({ Value t61906 = ({ const Value t61904[] = {sd_31285, add(Value(3500.0), n3_31281), Value(({ Value t61905 = add(X_31279, Value(o_31286)); (num(t61905) / (90.0 + (num(Q2_31287) * 0.5))); }))}; call(G.noise_225, undefined, t61904, uint32_t(3)); }); add(t61906, Value((num(a2_31291) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_223, undefined, t61903, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_31292 = get(sc_31278, NM(333), SITE(38176)); double f3_31293 = ({ Value t61909 = ({ const Value t61907[] = {d_31292, Value(104.0), Value(114.0)}; call(G.ease_223, undefined, t61907, uint32_t(3)); }); (num(t61909) * (1.0 - num(({ const Value t61908[] = {d_31292, Value(124.0), Value(136.0)}; call(G.ease_223, undefined, t61908, uint32_t(3)); })))); });
return made(SHAPE(566), {f742(({ const Value t61910[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_31293))}; call(G.mixc5_3201, undefined, t61910, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q2_31287) / 90.0)))});
}
}
if (less(({ const Value t61911 = w_31283; ({ const Value t61912[] = {X_31279, Value(function(w3656, "", 1, {}, 2))}; invoke(t61911, NM(302), SITE(38177), t61912, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_31288 = less(({ const Value t61913 = w_31283; ({ const Value t61914[] = {X_31279, Value(function(w3657, "", 1, {}, 2))}; invoke(t61913, NM(302), SITE(38178), t61914, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t61915[] = {sd_31285, Value(1950.0), Value(({ double t61917 = ({ Value t61916 = add(X_31279, Value(o_31286)); (num(t61916) / num(add(Value(700.0), Q2_31287))); }); (t61917 + (num(n3_31281) * 1.7)); }))}; call(G.noise_225, undefined, t61915, uint32_t(3)); }), Value((tea2_31288 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_31289 = (tea2_31288 ? TX(1985) : element(f2700(get(sc_31278, NM(333), SITE(38179)), Value(1.0)), 0.0)); Value c2_31290 = (equal(k_31289, TX(1985)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_31289, TX(57)) || equal(k_31289, TX(36))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_31289, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_31289, TX(1983)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(567), {c2_31290, Value(1.0), Value((num(element(G.RISE3_3206, Q2_31287)) * (tea2_31288 ? 0.62 : 1.0))), Value(1.0)});
}
// rock2 100977
Value f3666(Value sc_31353, Value L3_31354, Value out10_31355, double X_31356, double z_31357, Value side7_31358, double h4_31359, double wide4_31360, Value seed2_31361, bool sea_31362, Value put6_31363) { 
Value q2_31364 = ({ const Value t61994 = sc_31353; ({ const Value t61995[] = {Value(X_31356), out10_31355}; invoke(t61994, NM(173), SITE(38210), t61995, uint32_t(2)); }); }); double d0_31365 = ((z_31357 - 30.0) - num((less(side7_31358, Value(0.0), 0) ? get(q2_31364, NM(1664), SITE(38211)) : Value((-num(get(q2_31364, NM(1665), SITE(38212)))))))); Value y02_31366 = (sea_31362 ? Value(0.0) : ({ const Value t61996 = sc_31353; ({ const Value t61997[] = {q2_31364, side7_31358, add((less(side7_31358, Value(0.0), 0) ? get(q2_31364, NM(1664), SITE(38213)) : get(q2_31364, NM(1665), SITE(38214))), Value(d0_31365)), Value(X_31356)}; invoke(t61996, NM(1166), SITE(38215), t61997, uint32_t(4)); }); })); double M7_31368 = 9.0; double lean5_31369 = ((num(f3667(Value(2.0), undefined, seed2_31361)) - 0.5) * 0.3); Value R3_31370 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P14_31371 = ({ const Value t61998 = R3_31370; ({ const Value t61999[] = {Value(function(w3668, "", 2, {Value(M7_31368), Value(wide4_31360), Value(h4_31359), put6_31363, q2_31364, side7_31358, Value(d0_31365), y02_31366, Value(lean5_31369), seed2_31361}, 2))}; invoke(t61998, NM(16), SITE(38216), t61999, uint32_t(1)); }); });
Value green4_31372 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_31373 = listed({Value(172.0), Value(164.0), Value(146.0)}); Value low9_31374 = (sea_31362 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_31385 = box(Value(0.0));
for (bool t62000 = false;; t62000 = true) { if (t62000) { e_31385 = box(e_31385->v); (e_31385->v = Value((num(e_31385->v) + 1.0)));
 } if (!({ Value t62001 = e_31385->v; less(t62001, Value((num(lengthOf(R3_31370, SITE(38217))) - 1.0)), 0); })) break;
{ Box* i_31386 = box(Value(0.0));
for (bool t62002 = false;; t62002 = true) { if (t62002) { i_31386 = box(i_31386->v); (i_31386->v = Value((num(i_31386->v) + 1.0)));
 } if (!less(i_31386->v, Value(M7_31368), 0)) break;
{
double k_31387 = Jmod(num(add(i_31386->v, Value(1.0))), M7_31368); Value bare6_31388 = ((equal(e_31385->v, Value(1.0)) || equal(e_31385->v, Value(2.0))) ? Value(less(({ Value t62003 = add(Value(20.0), e_31385->v); f3667(t62003, i_31386->v, seed2_31361); }), Value(0.5), 0)) : Value(0.0)); double sun_31389 = (0.84 + (0.22 * std::cos((((num(add(i_31386->v, Value(0.5))) / M7_31368) * 6.2832) + 1.9)))); Value c2_31390 = ({ const Value t62004 = (equal(e_31385->v, Value(0.0)) ? low9_31374 : (truthy(bare6_31388) ? pale2_31373 : green4_31372)); ({ const Value t62005[] = {Value(function(w3670, "", 1, {Value(sun_31389), Value(reinterpret_cast<uint64_t>(e_31385), 0), Value(reinterpret_cast<uint64_t>(i_31386), 0), seed2_31361}, 2))}; invoke(t62004, NM(16), SITE(38218), t62005, uint32_t(1)); }); });
(void)({ const Value t62006 = L3_31354; ({ const Value t62007[] = {({ Value t62008 = element(P14_31371, e_31385->v); element(t62008, i_31386->v); }), element(element(P14_31371, e_31385->v), k_31387), element(element(P14_31371, add(e_31385->v, Value(1.0))), k_31387), ({ Value t62009 = element(P14_31371, add(e_31385->v, Value(1.0))); element(t62009, i_31386->v); }), c2_31390, Value((truthy(bare6_31388) ? 0.0 : 4.0)), ({ Value t62010 = i_31386->v; f3671(num(t62010), (h4_31359 * num(element(element(R3_31370, e_31385->v), 0.0))), wide4_31360, seed2_31361); }), ({ Value t62011 = add(i_31386->v, Value(1.0)); f3671(num(t62011), (h4_31359 * num(element(element(R3_31370, e_31385->v), 0.0))), wide4_31360, seed2_31361); }), ({ Value t62012 = add(i_31386->v, Value(1.0)); f3671(num(t62012), (h4_31359 * num(element(element(R3_31370, add(e_31385->v, Value(1.0))), 0.0))), wide4_31360, seed2_31361); }), ({ Value t62013 = i_31386->v; f3671(num(t62013), (h4_31359 * num(element(element(R3_31370, add(e_31385->v, Value(1.0))), 0.0))), wide4_31360, seed2_31361); })}; invoke(t62006, NM(1625), SITE(38219), t62007, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// e 101019
Value f3679(Value y_31448, Value d_31449, Value p_31443, double q2_31446, Value out10_31433) { Globals& G = *now_; 
Value v_31450 = ({ const Value t62123[] = {p_31443, add(Value(q2_31446), d_31449)}; call(G.bow2_3190, undefined, t62123, uint32_t(2)); });
return listed({({ Value t62124 = get(p_31443, NM(7), SITE(38298)); add(t62124, Value((num(get(p_31443, NM(128), SITE(38299))) * num(v_31450)))); }), Value((num(y_31448) - num(get(out10_31433, NM(8), SITE(38300))))), ({ Value t62125 = get(p_31443, NM(108), SITE(38301)); add(t62125, Value((num(get(p_31443, NM(115), SITE(38302))) * num(v_31450)))); })});
}
Value w3679(const Call& c) { (void)c; const Value p_31443 = c.fn->held_()[0]; const double q2_31446 = num(c.fn->held_()[1]); const Value out10_31433 = c.fn->held_()[2]; return Value(f3679(c[0], c[1], p_31443, q2_31446, out10_31433)); }
// h4 102492
Value f3803(double e_32500, double n3_32452) { Globals& G = *now_; 
return ({ const Value t63723[] = {Value(411.0), Value(n3_32452), Value(e_32500)}; call(G.hash_224, undefined, t63723, uint32_t(3)); });
}
// along3 104679
Value f3828(Value o_32673, double f3_32674, double w_32675, Value out10_32651, Value a2_32648, Value b_32649) { if (missing(f3_32674)) f3_32674 = 0.66; if (missing(w_32675)) w_32675 = 0.05; 
return ({ const Value t64021 = out10_32651; ({ const Value t64022[] = {made(SHAPE(584), {listed({listed({Value((std::floor((num(a2_32648) / 50.0)) * 50.0)), o_32673}), listed({Value((std::ceil((num(b_32649) / 50.0)) * 50.0)), o_32673})}), Value(w_32675), listed({Value(f3_32674), Value(f3_32674), Value(f3_32674)})})}; invoke(t64021, NM(2), SITE(39240), t64022, uint32_t(1)); }); });
}
// function 104744
Value w3843(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value out10_32651 = c.fn->held_()[1];  Value i_32760 = c[0]; Value X_32761 = c[1]; Value h4_32762 = c[2]; 
if (less(({ const Value t64118[] = {Value(0.0)}; call(h4_32762, undefined, t64118, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32763 = ({ Value t64120 = add(L3_32652, Value(1.0)); add(t64120, Value((8.0 * num(({ const Value t64119[] = {Value(1.0)}; call(h4_32762, undefined, t64119, uint32_t(1)); }))))); }); Value p_32764 = Value(array());
{ double k_32765 = 0.0;
for (; (k_32765 < 5.0); (k_32765 = (k_32765 + 1.0))) {
(void)({ const Value t64122 = p_32764; ({ const Value t64123[] = {listed({add(X_32761, Value(({ double t64125 = k_32765; (t64125 * (0.7 + (1.1 * num(({ const Value t64124[] = {Value(2.0)}; call(h4_32762, undefined, t64124, uint32_t(1)); }))))); }))), add(o_32763, Value(((num(({ const Value t64126[] = {Value(3.0), Value(k_32765)}; call(h4_32762, undefined, t64126, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t64122, NM(2), SITE(39256), t64123, uint32_t(1)); }); });
} }
(void)({ const Value t64127 = out10_32651; ({ const Value t64128[] = {made(SHAPE(581), {p_32764, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t64127, NM(2), SITE(39257), t64128, uint32_t(1)); }); });
if (less(({ const Value t64129[] = {Value(4.0)}; call(h4_32762, undefined, t64129, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64130 = out10_32651; ({ const Value t64131[] = {made(SHAPE(581), {listed({element(p_32764, 2.0), listed({add(element(element(p_32764, 2.0), 0.0), Value(0.5)), ({ Value t64133 = element(element(p_32764, 2.0), 1.0); add(t64133, Value((1.2 * (less(({ const Value t64132[] = {Value(5.0)}; call(h4_32762, undefined, t64132, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_32764, 2.0), 0.0), Value(1.2)), ({ Value t64135 = element(element(p_32764, 2.0), 1.0); add(t64135, Value((1.9 * (less(({ const Value t64134[] = {Value(5.0)}; call(h4_32762, undefined, t64134, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t64130, NM(2), SITE(39258), t64131, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 104828
Value w3855(const Call& c) { (void)c;     Value p_32847 = c[0]; Value q3_32848 = c[1]; 
return Value(({ Value t64200 = get(p_32847, NM(108), SITE(39261)); (num(t64200) - num(get(q3_32848, NM(108), SITE(39262)))); }));
}
// function 105048
Value w3886(const Call& c) { Globals& G = *now_; (void)c;   const double S03_32929 = num(c.fn->held_()[0]); const Value S110_32930 = c.fn->held_()[1]; const Value P14_32927 = c.fn->held_()[2]; const double step4_32934 = num(c.fn->held_()[3]); const Value at14_32928 = c.fn->held_()[4];  Value q2_33040 = c[0]; 
return ((less(element(q2_33040, 0.0), Value((S03_32929 - 0.000001)), 3) && ({ Value t64502 = element(q2_33040, 0.0); less(t64502, add(S110_32930, Value(0.000001)), 2); })) ? ({ Value t64501 = ({ const Value t64499[] = {Value(S03_32929), ({ const Value t64500[] = {S110_32930, element(q2_33040, 0.0)}; call(G.min10_3331, undefined, t64500, uint32_t(2)); })}; call(G.max10_3332, undefined, t64499, uint32_t(2)); }); f3870(t64501, element(q2_33040, 1.0), P14_32927, S03_32929, step4_32934, at14_32928); }) : null);
}
// function 107730
Value w4018(const Call& c) { (void)c;   const Value sx_33869 = c.fn->held_()[0]; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_33808 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_33806 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_33807 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_33888 = c[0]; Value y_33889 = c[1]; Value b_33890 = c[2]; 
return listed({Value(({ double t66158 = ((less(sx_33869, Value(0.0), 1) ? (num(b_33890) - num(B12_33591->v)) : (num(add(B12_33591->v, D9_33592->v)) - num(b_33890))) / num(D9_33592->v)); (t66158 * num(nc_33808->v)); })), Value(({ double t66159 = (num(y_33889) - num(y02_33806->v)); (t66159 / num(dy_33807->v)); }))});
}
// clusters 108077
Value f4064(Value f3_34155) { 
Value g_34156 = ({ const Value t66564 = get(f3_34155, NM(183), SITE(41118)); ({ const Value t66565[] = {Value(function(w4065, "", 1, {}, 2))}; invoke(t66564, NM(52), SITE(41119), t66565, uint32_t(1)); }); });
(void)({ const Value t66566 = g_34156; ({ const Value t66567[] = {Value(function(w4066, "", 2, {}, 2))}; invoke(t66566, NM(21), SITE(41120), t66567, uint32_t(1)); }); });
{ double r_34161 = 0.0;
for (; (r_34161 < 4.0); (r_34161 = (r_34161 + 1.0))) {
for (Walk t66569(g_34156); t66569.next();) { Value s2_34162 = t66569.now();
for (Walk t66570(g_34156); t66570.next();) { Value q2_34163 = t66570.now();
if (((({ Value t66571 = get(s2_34162, NM(1729), SITE(41121)); !equal(t66571, get(q2_34163, NM(1729), SITE(41122))); }) && (({ double t66574 = ({ Value t66572 = get(s2_34162, NM(223), SITE(41123)); Jmin(num(t66572), num(get(q2_34163, NM(223), SITE(41124)))); }); (t66574 - ({ Value t66573 = get(s2_34162, NM(222), SITE(41125)); Jmax(num(t66573), num(get(q2_34163, NM(222), SITE(41126)))); })); }) > (-0.6))) && (({ double t66579 = ({ Value t66577 = ({ Value t66575 = get(s2_34162, NM(96), SITE(41127)); add(t66575, get(s2_34162, NM(862), SITE(41128))); }); Jmin(num(t66577), num(({ Value t66576 = get(q2_34163, NM(96), SITE(41129)); add(t66576, get(q2_34163, NM(862), SITE(41130))); }))); }); (t66579 - ({ Value t66578 = get(s2_34162, NM(96), SITE(41131)); Jmax(num(t66578), num(get(q2_34163, NM(96), SITE(41132)))); })); }) > (-0.9)))) {
{
double n3_34164 = ({ Value t66580 = get(s2_34162, NM(1729), SITE(41133)); Jmin(num(t66580), num(get(q2_34163, NM(1729), SITE(41134)))); });
(void)({ const double t66582 = ({ const double t66581 = n3_34164; set(q2_34163, NM(1729), Value(t66581), SITE(41135)); t66581; }); set(s2_34162, NM(1729), Value(t66582), SITE(41136)); t66582; });
}
}
}
}
} }

for (Walk t66583(get(f3_34155, NM(183), SITE(41137))); t66583.next();) { Value s2_34167 = t66583.now();
(void)({ const Value t66584 = f4067(s2_34167); set(s2_34167, NM(1729), t66584, SITE(41138)); t66584; });
}
return undefined;
}
// of3 108086
Value f4067(Value s2_34165) { 
Value u_34166 = s2_34165;
while (truthy(get(u_34166, NM(1290), SITE(41141)))) {
(void)(u_34166 = get(u_34166, NM(1290), SITE(41142)));
}
return get(u_34166, NM(1729), SITE(41143));
}
// land 108124
Value f4073(Value x_34227, Value b_34228, Value swim2_34173, Value sc_34168, Value out10_34170, Value X_34193, Value ex_34199, Value eb_34200, Value Z6_34194, Value i_34169, Value sg_34176, double cs2_34185, double sn_34186) { 
if (!equal(swim2_34173, ({ 0.0; undefined; }))) {
return swim2_34173;
}
return ({ const Value t66686 = sc_34168; ({ const Value t66687[] = {out10_34170, ({ Value t66688 = add(X_34193, Value((num(element(ex_34199, 0.0)) * num(x_34227)))); add(t66688, Value((num(element(eb_34200, 0.0)) * num(b_34228)))); }), ({ Value t66689 = add(Z6_34194, Value((num(element(ex_34199, 1.0)) * num(x_34227)))); add(t66689, Value((num(element(eb_34200, 1.0)) * num(b_34228)))); }), ({ Value t66690 = get(i_34169, NM(83), SITE(41229)); add(t66690, Value(f4071(x_34227, b_34228, sg_34176, cs2_34185, sn_34186))); })}; invoke(t66686, NM(423), SITE(41230), t66687, uint32_t(4)); }); });
}
// build6 108284
Value f4105(Value sc_34409, Value i_34410, Value out10_34411, Value P14_34412) { Globals& G = *now_; 
Value f3_34413 = get(i_34410, NM(381), SITE(41388)); Value c2_34414 = get(i_34410, NM(1728), SITE(41389)); Value t_34415 = get(c2_34414, NM(284), SITE(41390)); Value V3_34416 = ({ Value t66853 = get(P14_34412, NM(6), SITE(41391)); Value t66854 = ({ Obj* t66852 = object(2); copyInto(t66852, t_34415); t66852->put(NM(919), get(c2_34414, NM(919), SITE(41392))); Value{t66852}; }); Value t66855 = ({ 0.0; undefined; }); f3954(f3_34413, c2_34414, t66853, t66854, t66855, get(P14_34412, NM(97), SITE(41393))); });
(void)({ const Value t66857 = ({ const Value t66856[] = {get(c2_34414, NM(1668), SITE(41394)), Value(function(w4106, "", 2, {f3_34413, P14_34412}, 2))}; call(G.vents_3217, undefined, t66856, uint32_t(2)); }); set(i_34410, NM(1668), t66857, SITE(41395)); t66857; });
if (truthy(get(P14_34412, NM(1731), SITE(41396)))) {
(void)f4101(f3_34413, get(({ const Value t66858 = P14_34412; ({ const Value t66859[] = {element(get(f3_34413, NM(183), SITE(41397)), 0.0)}; invoke(t66858, NM(6), SITE(41398), t66859, uint32_t(1)); }); }), NM(53), SITE(41399)), t_34415, V3_34416);
}
(void)({ const Value t66863 = (truthy(get(V3_34416, NM(115), SITE(41403))) ? ({ const Value t66860 = get(sc_34409, NM(312), SITE(41400)); ({ const Value t66861[] = {TX(660), ({ const Value t66862 = V3_34416; invoke(t66862, NM(629), SITE(41401), nullptr, uint32_t(0)); })}; invoke(t66860, NM(1732), SITE(41402), t66861, uint32_t(2)); }); }) : null); set(i_34410, NM(444), t66863, SITE(41404)); t66863; });
Value L3_34419 = Value(array());
Value S37_34420 = (truthy(get(sc_34409, NM(325), SITE(41405))) ? null : Value(array()));
for (Walk t66864(get(f3_34413, NM(1407), SITE(41406))); t66864.next();) { const Value t66865 = listOf(t66864.now()); Box* x02_34428 = box(element(t66865, 0.0)); Value y02_34429 = element(t66865, 1.0); Box* x12_34430 = box(element(t66865, 2.0)); Value y12_34431 = element(t66865, 3.0); Value b_34432 = element(t66865, 4.0); Value mid5_34433 = element(t66865, 5.0); Value low9_34434 = element(t66865, 6.0); Value leafy_34435 = element(t66865, 7.0);
{
if (truthy(get(P14_34412, NM(97), SITE(41407)))) {
{
if (equal(mid5_34433, null)) {
{
(void)(x02_34428->v = Value(({ Value t66866 = x02_34428->v; Jmax(num(t66866), num(element(get(P14_34412, NM(97), SITE(41408)), 0.0))); })));
(void)(x12_34430->v = Value(({ Value t66867 = x12_34430->v; Jmin(num(t66867), num(element(get(P14_34412, NM(97), SITE(41409)), 1.0))); })));
if ((({ Value t66868 = x12_34430->v; (num(t66868) - num(x02_34428->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_34433, element(get(P14_34412, NM(97), SITE(41410)), 0.0), 0) || less(mid5_34433, element(get(P14_34412, NM(97), SITE(41411)), 1.0), 3))) {
continue;
}
}
}
}
Value g_34436 = ({ const Value t66869 = P14_34412; ({ const Value t66870[] = {({ const Value t66872 = mid5_34433; !t66872.none() ? t66872 : Value((num(({ Value t66871 = x02_34428->v; add(t66871, x12_34430->v); })) / 2.0)); }), b_34432, low9_34434}; invoke(t66869, NM(1166), SITE(41412), t66870, uint32_t(3)); }); });
if (truthy(({ const Value t66877 = ({ const Value t66875 = ({ const Value t66874 = ({ const Value t66873 = S37_34420; !truthy(t66873) ? t66873 : low9_34434; }); !truthy(t66874) ? t66874 : Value(less(y12_34431, Value(0.8), 1)); }); !truthy(t66875) ? t66875 : Value(less(get(P14_34412, NM(108), SITE(41413)), Value(420.0), 0)); }); !truthy(t66877) ? t66877 : Value((({ Value t66876 = x12_34430->v; (num(t66876) - num(x02_34428->v)); }) < 60.0)); }))) {
for (Walk t66878(listed({listed({x02_34428->v, y02_34429}), listed({x12_34430->v, y02_34429}), listed({x12_34430->v, y12_34431}), listed({x02_34428->v, y02_34429}), listed({x12_34430->v, y12_34431}), listed({x02_34428->v, y12_34431})})); t66878.next();) { const Value t66879 = listOf(t66878.now()); Value x_34447 = element(t66879, 0.0); Value y_34448 = element(t66879, 1.0);
{
Value q2_34449 = (equal(mid5_34433, null) ? f4110(x_34447, P14_34412, mid5_34433, b_34432, x02_34428, x12_34430, g_34436) : listed({element(g_34436, 0.0), element(g_34436, 2.0)}));
(void)({ const Value t66880 = S37_34420; ({ Arr* t66881 = array(8); t66881->push(element(q2_34449, 0.0)); t66881->push(element(g_34436, 1.0)); t66881->push(element(q2_34449, 1.0)); t66881->push(Value(f4107(x_34447, c2_34414))); t66881->push(Value(f4108(y_34448, c2_34414))); t66881->push(Value((equal(mid5_34433, null) ? 0.0 : (num(x_34447) - num(mid5_34433))))); t66881->push(Value(Jmax(0.0, num(y_34448)))); spread(t66881, get(P14_34412, NM(639), SITE(41414))); const Value t66881r = invoke(t66880, NM(2), SITE(41415), t66881->a, uint32_t(t66881->n)); keep(t66881); t66881r; }); });
}
}
}
if (truthy(leafy_34435)) {
{

(void)({ Value t66882 = f4111(x02_34428->v, g_34436, P14_34412, mid5_34433); f4109(t66882, f4111(x12_34430->v, g_34436, P14_34412, mid5_34433), g_34436, x02_34428, y02_34429, x12_34430, y12_34431, L3_34419, c2_34414); });
continue;
}
}
(void)({ Value t66883 = f4110(x02_34428->v, P14_34412, mid5_34433, b_34432, x02_34428, x12_34430, g_34436); f4109(t66883, f4110(x12_34430->v, P14_34412, mid5_34433, b_34432, x02_34428, x12_34430, g_34436), g_34436, x02_34428, y02_34429, x12_34430, y12_34431, L3_34419, c2_34414); });
if (!equal(mid5_34433, null)) {
{

(void)({ Value t66884 = f4112(x02_34428->v, g_34436, P14_34412, mid5_34433); f4109(t66884, f4112(x12_34430->v, g_34436, P14_34412, mid5_34433), g_34436, x02_34428, y02_34429, x12_34430, y12_34431, L3_34419, c2_34414); });
}
}
}
}
if (truthy(({ Value t66886; t66886 = ({ const Value t66887 = S37_34420; if (t66887.none()) goto L66885; lengthOf(t66887, SITE(41416)); }); L66885: t66886; }))) {
(void)({ const Value t66891 = ({ const Value t66888 = get(sc_34409, NM(312), SITE(41417)); ({ const Value t66889[] = {TX(1354), ({ const Value t66890[] = {S37_34420}; construct(global(NM(510), SITE(41418)), t66890, uint32_t(1)); })}; invoke(t66888, NM(1732), SITE(41419), t66889, uint32_t(2)); }); }); set(i_34410, NM(1035), t66891, SITE(41420)); t66891; });
}
(void)({ const Value t66895 = (truthy(lengthOf(L3_34419, SITE(41424))) ? ({ const Value t66892 = get(sc_34409, NM(312), SITE(41421)); ({ const Value t66893[] = {TX(2420), ({ const Value t66894[] = {L3_34419}; construct(global(NM(510), SITE(41422)), t66894, uint32_t(1)); })}; invoke(t66892, NM(1732), SITE(41423), t66893, uint32_t(2)); }); }) : null); set(i_34410, NM(235), t66895, SITE(41425)); t66895; });
if ((!truthy(get(i_34410, NM(235), SITE(41426))) && !truthy(get(i_34410, NM(444), SITE(41427))))) {
(void)({ const bool t66896 = true; set(i_34410, NM(1733), Value(t66896), SITE(41428)); t66896; });
}
return undefined;
}
// X 109911
double f4233(Value v_35234, double x02_35225, double u_35226) { 
return (x02_35225 + ((num(v_35234) * u_35226) * 0.52));
}
// seams 112703
Value w4310(const Call& c) { Globals& G = *now_; (void)c;     const Value t69163 = c[0]; needObject(t69163); Value W8_35706 = get(t69163, NM(770), SITE(42852)); Value X_35707 = get(t69163, NM(83), SITE(42853)); Value plan8_35708 = get(t69163, NM(445), SITE(42854)); Value len2_35709 = get(t69163, NM(58), SITE(42855)); Value from3_35710 = get(t69163, NM(100), SITE(42856)); Value base10_35711 = get(t69163, NM(88), SITE(42857)); Value roof4_35712 = get(t69163, NM(249), SITE(42858)); Value belt2_35713 = get(t69163, NM(655), SITE(42859)); Value corner4_35714 = get(t69163, NM(1781), SITE(42860)); 
double N8_35715 = (std::ceil((num(roof4_35712) - num(base10_35711))) + 1.0); double reach7_35717 = (num(len2_35709) * 0.22); Value turn5_35718 = ({ const Value t69164 = listed({Value(1.0), Value((-1.0))}); ({ const Value t69165[] = {Value(function(w4312, "", 1, {Value(reach7_35717), plan8_35708, from3_35710, len2_35709}, 2))}; invoke(t69164, NM(16), SITE(42861), t69165, uint32_t(1)); }); });
Value ys_35720 = ({ const Value t69166 = global(NM(154), SITE(42862)); ({ const Value t69167[] = {made(SHAPE(11), {Value(N8_35715)}), Value(function(w4314, "", 2, {base10_35711}, 2))}; invoke(t69166, NM(100), SITE(42863), t69167, uint32_t(2)); }); }); Value rear2_35721 = ({ const Value t69168[] = {({ const Value t69169 = ys_35720; ({ const Value t69170[] = {Value(function(w4315, "", 1, {corner4_35714, from3_35710, len2_35709, turn5_35718, W8_35706, Value(reach7_35717), X_35707}, 2))}; invoke(t69169, NM(16), SITE(42864), t69170, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3613, undefined, t69168, uint32_t(2)); }); Value front6_35722 = ({ const Value t69171[] = {({ const Value t69172 = ys_35720; ({ const Value t69173[] = {Value(function(w4316, "", 1, {from3_35710, len2_35709, corner4_35714, turn5_35718, W8_35706, Value(reach7_35717), X_35707}, 2))}; invoke(t69172, NM(16), SITE(42865), t69173, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3613, undefined, t69171, uint32_t(2)); });
Value top2_35723 = roof4_35712;
while ((({ Value t69174 = top2_35723; less(t69174, add(belt2_35713, Value(4.0)), 1); }) && (std::fabs(({ Value t69177 = ({ const Value t69175[] = {Value((num(top2_35723) - 1.0))}; call(W8_35706, undefined, t69175, uint32_t(1)); }); (num(t69177) - num(({ const Value t69176[] = {top2_35723}; call(W8_35706, undefined, t69176, uint32_t(1)); }))); })) > 3.8))) {
(top2_35723 = Value((num(top2_35723) - 1.0)));
}
return made(SHAPE(632), {Value(function(w4317, "rear", 1, {rear2_35721, base10_35711, Value(N8_35715)}, 2)), Value(function(w4318, "front", 1, {front6_35722, base10_35711, Value(N8_35715)}, 2)), Value((num(top2_35723) - 0.5))});
}
// bare6 113178
Value f4404(Value z_36201, Value Ol_36111, Value len2_36103) { Globals& G = *now_; 
return element(({ const Value t70569 = Ol_36111; ({ const Value t70570[] = {({ const Value t70571[] = {z_36201, Value(1.0), Value((num(len2_36103) - 1.0))}; call(G.clamp4_220, undefined, t70571, uint32_t(3)); })}; invoke(t70569, NM(53), SITE(43670), t70570, uint32_t(1)); }); }), 0.0);
}
// Q2 113601
Value f4502(Value q2_36729, double k_36730, Value n4_36731, Value put6_36142, Value V3_36141, Value len2_36103) { 
for (Walk t71028(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71028.next();) { Value i_36732 = t71028.now();
(void)({ Value t71029 = element(q2_36729, i_36732); f4420(t71029, listed({Value(0.0), Value(0.0)}), Value(k_36730), Value(0.0), n4_36731, V3_36141, len2_36103); });
}
return undefined;
}
// P14 113616
Value f4503(double e_36752, double g_36753, Value R3_36749, Value x02_36747, Value H6_36746, Value z0_36748) { 
double v_36754 = ((e_36752 / 8.0) * M_PI); double h5_36755 = (((g_36753 / 14.0) * 2.0) * M_PI); Value n4_36756 = listed({Value((std::sin(v_36754) * std::sin(h5_36755))), Value((-std::cos(v_36754))), Value((std::sin(v_36754) * std::cos(h5_36755)))});
return listed({listed({add(Value(({ Value t71030 = element(n4_36756, 0.0); (num(t71030) * num(element(R3_36749, 0.0))); })), x02_36747), ({ Value t71032 = get(H6_36746, NM(8), SITE(43875)); add(t71032, Value(({ Value t71031 = element(n4_36756, 1.0); (num(t71031) * num(element(R3_36749, 1.0))); }))); }), add(z0_36748, Value(({ Value t71033 = element(n4_36756, 2.0); (num(t71033) * num(element(R3_36749, 2.0))); })))}), n4_36756});
}
// function 113931
Value w4550(const Call& c) { (void)c;     Value p_37066 = c[0]; 
return element(p_37066, 0.0);
}
// at14 131219
Value w4627(const Call& c) { (void)c;   const Value x_37460 = c.fn->held_()[0]; const Value d_37461 = c.fn->held_()[1];  Value a2_37465 = c[0]; Value b_37466 = c[1]; Value t72445 = c[2]; if (t72445.undef()) t72445 = Value(1.0); Value k_37467 = t72445; 
return listed({Value((num(add(x_37460, Value(((num(d_37461) * ({ double t72446 = (num(a2_37465) * 0.87); (t72446 + (num(b_37466) * 0.5)); })) * 0.76)))) * num(k_37467))), Value((((-7.4) + (({ double t72447 = (num(b_37466) * 0.87); (t72447 - (num(a2_37465) * 0.5)); }) * 0.76)) * num(k_37467)))});
}
// P14 137157
Value w4693(const Call& c) { (void)c;   const Value B12_37831 = c.fn->held_()[0]; const double turn5_37835 = num(c.fn->held_()[1]); const Value cx_37834 = c.fn->held_()[2]; const Value f3_37832 = c.fn->held_()[3]; const Value box10_37829 = c.fn->held_()[4]; const Value hy2_37833 = c.fn->held_()[5];  Value X_37844 = c[0]; Value h4_37845 = c[1]; Value z_37846 = c[2]; 
double Z6_37847 = Jmax(0.12, num(z_37846)); Value a2_37848 = add(X_37844, Value(((num(z_37846) - (num(get(B12_37831, NM(53), SITE(45088))) * 0.55)) * turn5_37835)));
return listed({add(cx_37834, Value(((num(a2_37848) / Z6_37847) * num(f3_37832)))), ({ Value t73247 = add(get(box10_37829, NM(8), SITE(45089)), hy2_37833); add(t73247, Value((((num(get(B12_37831, NM(635), SITE(45090))) - num(h4_37845)) / Z6_37847) * num(f3_37832)))); })});
}
// h4 138189
double f4712(double n3_38067, double seed2_38055) { 
double q2_38068 = (std::sin(((seed2_38055 * 12.9) + (n3_38067 * 78.2))) * 43758.5);
return (q2_38068 - std::floor(q2_38068));
}
// function 140882
Value w4734(const Call& c) { (void)c;     Value v_38223 = c[0]; 
return Value((num(v_38223) * 0.8));
}
// function 141883
Value w4752(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_38273 = c.fn->held_()[0];  Value c2_38274 = c[0]; 
return Value(equal(({ const Value t74044[] = {c2_38274}; call(G.headOf_4324, undefined, t74044, uint32_t(1)); }), head6_38273));
}
// function 142509
Value w4773(const Call& c) { (void)c;   const Value g_38376 = c.fn->held_()[0];  Value v_38390 = c[0]; Value i_38391 = c[1]; 
return Value((num(element(g_38376, i_38391)) - num(v_38390)));
}
// order3 145908
Value f4783(Value songs_38452, Value rnd5_38454) { Globals& G = *now_; 
Value left_38460 = ({ const Value t74388[] = {songs_38452, rnd5_38454}; call(G.mix15_4443, undefined, t74388, uint32_t(2)); }); Value out10_38461 = Value(array());
while (truthy(lengthOf(left_38460, SITE(45770)))) {
{
Value n3_38462 = Value(object()); Value was_38463 = ({ const Value t74389 = out10_38461; ({ const Value t74390[] = {Value((-1.0))}; invoke(t74389, NM(53), SITE(45771), t74390, uint32_t(1)); }); });
for (Walk t74391(left_38460); t74391.next();) { Value q3_38467 = t74391.now();
(void)({ Value t74394 = get(q3_38467, NM(22), SITE(45773)); ({ const Value t74393 = add(({ const Value t74392 = element(n3_38462, get(q3_38467, NM(22), SITE(45772))); truthy(t74392) ? t74392 : Value(0.0); }), Value(1.0)); put(n3_38462, t74394, t74393); t74393; }); });
}
Value must_38464 = ({ const Value t74395 = left_38460; ({ const Value t74396[] = {Value(function(w4784, "", 1, {n3_38462, left_38460}, 2))}; invoke(t74395, NM(52), SITE(45774), t74396, uint32_t(1)); }); }); Value free4_38465 = ({ const Value t74397 = (truthy(lengthOf(must_38464, SITE(45775))) ? must_38464 : left_38460); ({ const Value t74398[] = {Value(function(w4785, "", 1, {was_38463}, 2))}; invoke(t74397, NM(52), SITE(45776), t74398, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_38465, SITE(45777)))) {
return null;
}
Value q2_38466 = ({ const Value t74401 = ({ const Value t74399 = free4_38465; ({ const Value t74400[] = {Value(function(w4786, "", 1, {was_38463}, 2))}; invoke(t74399, NM(355), SITE(45778), t74400, uint32_t(1)); }); }); !t74401.none() ? t74401 : element(free4_38465, 0.0); });
(void)({ const Value t74402 = out10_38461; ({ const Value t74403[] = {element(({ const Value t74404 = left_38460; ({ const Value t74405[] = {({ const Value t74406 = left_38460; ({ const Value t74407[] = {q2_38466}; invoke(t74406, NM(357), SITE(45779), t74407, uint32_t(1)); }); }), Value(1.0)}; invoke(t74404, NM(318), SITE(45780), t74405, uint32_t(2)); }); }), 0.0)}; invoke(t74402, NM(2), SITE(45781), t74403, uint32_t(1)); }); });
}
}
return ((({ Value t74410 = get(element(out10_38461, 0.0), NM(22), SITE(45782)); equal(t74410, get(({ const Value t74408 = out10_38461; ({ const Value t74409[] = {Value((-1.0))}; invoke(t74408, NM(53), SITE(45783), t74409, uint32_t(1)); }); }), NM(22), SITE(45784))); }) && less(lengthOf(out10_38461, SITE(45785)), Value(1.0), 1)) ? null : out10_38461);
}
// function 150979
Value w4858(const Call& c) { (void)c;   const Value c2_38809 = c.fn->held_()[0];  Value x_38810 = c[0]; 
return Value(!truthy(({ const Value t75086 = get(get(c2_38809, NM(449), SITE(46536)), NM(860), SITE(46537)); ({ const Value t75087[] = {get(x_38810, NM(49), SITE(46538))}; invoke(t75086, NM(277), SITE(46539), t75087, uint32_t(1)); }); })));
}
// heard 150979
Value f4859(Value s2_38811) { 
return ({ const Value t75088 = get(get(s2_38811, NM(1925), SITE(46540)), NM(1876), SITE(46541)); truthy(t75088) ? t75088 : Value(object()); });
}
// ok 151264
Value w4907(const Call& c) { (void)c;      
return Value(true);
}
// function 156286
Value w5227(const Call& c) { (void)c;     Value __40014 = c[0]; Value k_40015 = c[1]; 
return k_40015;
}
// function 156594
Value w5259(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40180 = c[0]; 
return ({ const Value t79606[] = {p2_40180, ({ const Value t79607 = get(s2_40123, NM(82), SITE(50689)); truthy(t79607) ? t79607 : TX(3836); })}; call(G.box4_1539, undefined, t79606, uint32_t(2)); });
}
// function 156599
Value w5265(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40186 = c[0]; 
(void)({ const Value t79616 = p3_40186; ({ const Value t79617[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3842)}; invoke(t79616, NM(126), SITE(50693), t79617, uint32_t(5)); }); });
(void)({ const Value t79618 = p3_40186; ({ const Value t79619[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3843), Value(0.0)}; invoke(t79618, NM(126), SITE(50694), t79619, uint32_t(6)); }); });
(void)({ const Value t79620 = p3_40186; ({ const Value t79621[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(841), {G.INK8_4887, TX(3844)})}; invoke(t79620, NM(930), SITE(50695), t79621, uint32_t(5)); }); });
(void)({ const Value t79622 = p3_40186; ({ const Value t79623[] = {TX(3845), Value(0.0), Value((-0.54)), Value(0.1), TX(3825)}; invoke(t79622, NM(122), SITE(50696), t79623, uint32_t(5)); }); });
(void)({ const Value t79624 = p3_40186; ({ const Value t79625[] = {TX(3846), Value(0.0), Value((-0.62)), Value(0.055), TX(3825), TX(11), Value(500.0)}; invoke(t79624, NM(122), SITE(50697), t79625, uint32_t(7)); }); });
(void)({ const Value t79626 = p3_40186; ({ const Value t79627[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3804), Value(0.0)}; invoke(t79626, NM(221), SITE(50698), t79627, uint32_t(3)); }); });
return undefined;
}
// function 157195
Value w5318(const Call& c) { (void)c;   const Value u_40349 = c.fn->held_()[0];  Value p2_40351 = c[0]; 
(void)({ const Value t79988 = p2_40351; ({ const Value t79989[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t79990 = p2_40351; ({ const Value t79991[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1636)}), listed({Value(1.0), TX(1632)})}; invoke(t79990, NM(236), SITE(50957), t79991, uint32_t(6)); }); })}; invoke(t79988, NM(126), SITE(50958), t79989, uint32_t(5)); }); });
{ double n3_40352 = 0.0;
for (; (n3_40352 < 6.0); (n3_40352 = (n3_40352 + 1.0))) {
{
(void)({ const Value t79993 = p2_40351; ({ const Value t79994[] = {Value(((-0.27) + (n3_40352 * 0.105))), Value(0.1), Value(0.016), TX(1636), Value(0.0)}; invoke(t79993, NM(112), SITE(50959), t79994, uint32_t(5)); }); });
if (less(u_40349, Value(0.3), 0)) {
(void)({ const Value t79995 = p2_40351; ({ const Value t79996[] = {Value(((-0.31) + (n3_40352 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3779), Value(0.0)}; invoke(t79995, NM(126), SITE(50960), t79996, uint32_t(6)); }); });
}
}
} }
if (less(u_40349, Value(0.15), 1)) {
(void)({ const Value t79997 = p2_40351; ({ const Value t79998[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1629)}; invoke(t79997, NM(221), SITE(50961), t79998, uint32_t(2)); }); });
}
if (less(u_40349, Value(0.3), 1)) {
(void)({ const Value t79999 = p2_40351; ({ const Value t80000[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1661)}; invoke(t79999, NM(126), SITE(50962), t80000, uint32_t(5)); }); });
}
if (less(u_40349, Value(0.45), 1)) {
{ double n3_40353 = 0.0;
for (; (n3_40353 < 6.0); (n3_40353 = (n3_40353 + 1.0))) {
(void)({ const Value t80002 = p2_40351; ({ const Value t80003[] = {glue({TX(1643), Value(((-0.28) + (n3_40353 * 0.105))), TX(3915), Value(((-0.27) + (n3_40353 * 0.105))), TX(1647), Value(((-0.2) + (n3_40353 * 0.08))), TX(3916)}), Value(0.0), TX(3917), Value(0.03)}; invoke(t80002, NM(217), SITE(50963), t80003, uint32_t(4)); }); });
} }
}
if (less(u_40349, Value(0.6), 1)) {
(void)({ const Value t80004 = p2_40351; ({ const Value t80005[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3909), Value(1.0), Value(0.025)}; invoke(t80004, NM(126), SITE(50964), t80005, uint32_t(7)); }); });
}
if (less(u_40349, Value(0.72), 1)) {
{ double n3_40354 = 0.0;
for (; (n3_40354 < 6.0); (n3_40354 = (n3_40354 + 1.0))) {
(void)({ const Value t80007 = p2_40351; ({ const Value t80008[] = {Value(((-0.27) + (n3_40354 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3779), Value(0.0)}; invoke(t80007, NM(126), SITE(50965), t80008, uint32_t(6)); }); });
} }
}
if (less(u_40349, Value(0.85), 1)) {
{
(void)({ const Value t80009 = p2_40351; ({ const Value t80010[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1636)}; invoke(t80009, NM(112), SITE(50966), t80010, uint32_t(4)); }); });
(void)({ const Value t80011 = p2_40351; ({ const Value t80012[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1636)}; invoke(t80011, NM(112), SITE(50967), t80012, uint32_t(4)); }); });
(void)({ const Value t80013 = p2_40351; ({ const Value t80014[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1637), Value(0.014)}; invoke(t80013, NM(183), SITE(50968), t80014, uint32_t(3)); }); });
}
}
return undefined;
}
// function 157485
Value w5326(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40404 = c.fn->held_()[0]; const double v_40403 = num(c.fn->held_()[1]);  Value p2_40410 = c[0]; 
(void)({ const Value t80092 = p2_40410; ({ const Value t80093[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t80092, NM(315), SITE(51024), t80093, uint32_t(3)); }); });
(void)({ const Value t80094[] = {p2_40410, Value(Jmax(0.14, (num(y_40404) - 0.035))), Value((0.4 + (0.4 * v_40403)))}; call(G.jack_1507, undefined, t80094, uint32_t(3)); });
(void)({ const Value t80095[] = {p2_40410, Value(Jmax(0.14, (num(y_40404) - 0.035)))}; call(G.wood3_4936, undefined, t80095, uint32_t(2)); });
return undefined;
}
// function 158150
Value w5405(const Call& c) { (void)c;     Value p3_40661 = c[0]; 
(void)({ const Value t80722 = p3_40661; ({ const Value t80723[] = {Value(0.0), Value(0.08), Value(0.08), TX(4071), TX(4044), Value(0.005)}; invoke(t80722, NM(112), SITE(51329), t80723, uint32_t(6)); }); });
(void)({ const Value t80724 = p3_40661; ({ const Value t80725[] = {Value(0.0), Value(0.2), Value(0.055), TX(4071), TX(4044), Value(0.005)}; invoke(t80724, NM(112), SITE(51330), t80725, uint32_t(6)); }); });
(void)({ const Value t80726 = p3_40661; ({ const Value t80727[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3985), Value(0.0)}; invoke(t80726, NM(126), SITE(51331), t80727, uint32_t(6)); }); });
(void)({ const Value t80728 = p3_40661; ({ const Value t80729[] = {Value(0.02), Value(0.2), Value(function(w5406, "", 1, {}, 2)), Value((-1.5))}; invoke(t80728, NM(431), SITE(51332), t80729, uint32_t(4)); }); });
return undefined;
}
// function 158381
Value w5415(const Call& c) { (void)c;     Value p3_40698 = c[0]; 
for (Walk t80769(listed({Value((-0.03)), Value(0.03)})); t80769.next();) { Value a2_40699 = t80769.now();
(void)({ const Value t80770 = p3_40698; ({ const Value t80771[] = {a2_40699, Value(0.018), Value(0.024), TX(4078), TX(4010), Value(0.006)}; invoke(t80770, NM(112), SITE(51380), t80771, uint32_t(6)); }); });
}
(void)({ const Value t80772 = p3_40698; ({ const Value t80773[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4010), Value(0.006)}; invoke(t80772, NM(183), SITE(51381), t80773, uint32_t(3)); }); });
return undefined;
}
// function 159478
Value w5484(const Call& c) { (void)c;   const double top2_40970 = num(c.fn->held_()[0]); const Value k_40961 = c.fn->held_()[1]; const Value s2_40959 = c.fn->held_()[2];  Value p2_40990 = c[0]; 
double u_40991 = (top2_40970 / num(k_40961));
if ((u_40991 > 0.3)) {
{
(void)({ const Value t81735 = p2_40990; ({ const Value t81736[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4215)}; invoke(t81735, NM(126), SITE(51878), t81736, uint32_t(5)); }); });
(void)({ const Value t81737 = p2_40990; ({ const Value t81738[] = {TX(4216), Value((-1.59)), Value(0.26), Value(0.08), TX(4217)}; invoke(t81737, NM(122), SITE(51879), t81738, uint32_t(5)); }); });
(void)({ const Value t81739 = p2_40990; ({ const Value t81740[] = {TX(4218), Value((-1.59)), Value(0.18), Value(0.06), TX(4217)}; invoke(t81739, NM(122), SITE(51880), t81740, uint32_t(5)); }); });
(void)({ const Value t81741 = p2_40990; ({ const Value t81742[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4219), Value(0.035)}; invoke(t81741, NM(255), SITE(51881), t81742, uint32_t(3)); }); });
for (Walk t81743(listed({Value((-0.9)), Value((-0.2))})); t81743.next();) { Value a2_40992 = t81743.now();
(void)({ const Value t81744 = p2_40990; ({ const Value t81745[] = {listed({listed({a2_40992, Value(0.16)}), listed({a2_40992, Value(0.28)})}), TX(4053), Value(0.03)}; invoke(t81744, NM(183), SITE(51882), t81745, uint32_t(3)); }); });
}
(void)({ const Value t81746 = p2_40990; ({ const Value t81747[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4052)}; invoke(t81746, NM(126), SITE(51883), t81747, uint32_t(5)); }); });
(void)({ const Value t81748 = p2_40990; ({ const Value t81749[] = {TX(4220), TX(4221)}; invoke(t81748, NM(217), SITE(51884), t81749, uint32_t(2)); }); });
(void)({ const Value t81750 = p2_40990; ({ const Value t81751[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4222), Value(0.012)}; invoke(t81750, NM(183), SITE(51885), t81751, uint32_t(3)); }); });
(void)({ const Value t81752 = p2_40990; ({ const Value t81753[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4222), Value(0.012)}; invoke(t81752, NM(183), SITE(51886), t81753, uint32_t(3)); }); });
(void)({ const Value t81754 = p2_40990; ({ const Value t81755[] = {TX(4223), Value(0.94), Value(0.2), Value(0.06), TX(4224)}; invoke(t81754, NM(122), SITE(51887), t81755, uint32_t(5)); }); });
if (truthy(get(s2_40959, NM(2222), SITE(51888)))) {
(void)({ const Value t81756 = p2_40990; ({ const Value t81757[] = {Value((-2.3)), Value(0.1), Value(function(w5485, "", 1, {}, 2))}; invoke(t81756, NM(431), SITE(51889), t81757, uint32_t(3)); }); });
}
}
}
if ((u_40991 > 0.5)) {
{
(void)({ const Value t81758 = p2_40990; ({ const Value t81759[] = {Value((-3.0)), Value(0.13), Value(function(w5486, "", 1, {}, 2))}; invoke(t81758, NM(431), SITE(51890), t81759, uint32_t(3)); }); });
(void)({ const Value t81760 = p2_40990; ({ const Value t81761[] = {Value((-2.35)), Value(0.13), Value(function(w5487, "", 1, {}, 2))}; invoke(t81760, NM(431), SITE(51891), t81761, uint32_t(3)); }); });
for (Walk t81762(listed({Value(1.8), Value(2.5)})); t81762.next();) { Value a2_40998 = t81762.now();
(void)({ const Value t81763 = p2_40990; ({ const Value t81764[] = {a2_40998, Value(0.42), Value(0.29), Value(0.0), TX(1636), Value(0.016)}; invoke(t81763, NM(112), SITE(51892), t81764, uint32_t(6)); }); });
}
(void)({ const Value t81765 = p2_40990; ({ const Value t81766[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4225), Value(0.022)}; invoke(t81765, NM(183), SITE(51893), t81766, uint32_t(3)); }); });
(void)({ const Value t81767 = p2_40990; ({ const Value t81768[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4225), Value(0.022)}; invoke(t81767, NM(183), SITE(51894), t81768, uint32_t(3)); }); });
}
}
return undefined;
}
// function 159590
Value w5501(const Call& c) { (void)c;     Value p2_41022 = c[0]; 
(void)({ const Value t81834 = p2_41022; ({ const Value t81835[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1707), Value(0.0)}; invoke(t81834, NM(126), SITE(51929), t81835, uint32_t(6)); }); });
(void)({ const Value t81836 = p2_41022; ({ const Value t81837[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4117), Value(1.0), Value(0.004)}; invoke(t81836, NM(126), SITE(51930), t81837, uint32_t(7)); }); });
(void)({ const Value t81838 = p2_41022; ({ const Value t81839[] = {TX(4244), Value(0.05), Value(0.055), Value(0.06), TX(4245)}; invoke(t81838, NM(122), SITE(51931), t81839, uint32_t(5)); }); });
(void)({ const Value t81840 = p2_41022; ({ const Value t81841[] = {TX(4246), Value(0.05), Value(0.015), Value(0.04), TX(4245)}; invoke(t81840, NM(122), SITE(51932), t81841, uint32_t(5)); }); });
return undefined;
}
// at 160832
Value w5601(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41250 = num(c.fn->held_()[0]); const Value z_41255 = c.fn->held_()[1]; const Value r_41254 = c.fn->held_()[2]; const Value G16_41249 = c.fn->held_()[3]; const Value t2_41256 = c.fn->held_()[4]; const Value w_41253 = c.fn->held_()[5]; const Value d_41247 = c.fn->held_()[6]; const Value P14_41248 = c.fn->held_()[7]; const double run9_41251 = num(c.fn->held_()[8]);  Value t_41263 = c[0]; 
double dx_41264 = f5599(Jmin(num(t_41263), t1_41250), run9_41251, t1_41250); bool going2_41265 = less(t_41263, Value(t1_41250), 0); Value M7_41266 = listed({({ const Value t82600 = z_41255; ({ const Value t82601[] = {t_41263}; invoke(t82600, NM(53), SITE(52313), t82601, uint32_t(1)); }); }), ({ const Value t82602 = r_41254; ({ const Value t82603[] = {t_41263}; invoke(t82602, NM(53), SITE(52314), t82603, uint32_t(1)); }); })});
if (going2_41265) {
{
(void)({ const Value t82604 = M7_41266; ({ const Value t82605[] = {Value(function(w5602, "", 2, {G16_41249, Value(dx_41264)}, 2))}; invoke(t82604, NM(21), SITE(52315), t82605, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t82606[] = {t_41263, t2_41256, add(t2_41256, Value(1.4))}; call(G.on6_5084, undefined, t82606, uint32_t(3)); }))) {
(void)({ Value t82607 = element(M7_41266, 1.0); Value t82608 = add(element(w_41253, 0.0), Value(0.1)); Value t82609 = add(element(w_41253, 1.0), Value(0.06)); f5321(t82607, t82608, t82609, made(SHAPE(856), {Value(1.0)})); });
}
}
return made(SHAPE(888), {({ Obj* t82610 = object(5); t82610->put(NM(237), Value(dx_41264)); t82610->put(NM(544), Value((dx_41264 / num(get(get(G16_41249, NM(359), SITE(52316)), NM(126), SITE(52317)))))); t82610->put(NM(470), Value((dx_41264 / num(get(get(G16_41249, NM(359), SITE(52318)), NM(126), SITE(52319)))))); t82610->put(NM(458), Value(0.0)); copyInto(t82610, ({ const Value t82611[] = {d_41247}; call(G.low7_5105, undefined, t82611, uint32_t(1)); })); Value{t82610}; }), ({ const Value t82612 = M7_41266; ({ const Value t82613[] = {global(NM(501), SITE(52320))}; invoke(t82612, NM(52), SITE(52321), t82613, uint32_t(1)); }); }), made(SHAPE(889), {Value(1.0), Value((less(t_41263, Value((num(get(z_41255, NM(122), SITE(52322))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t82614[] = {d_41247, G16_41249, get(({ const Value t82615[] = {d_41247}; call(G.low7_5105, undefined, t82615, uint32_t(1)); }), NM(169), SITE(52323)), Value(dx_41264)}; call(G.ghost_5108, undefined, t82614, uint32_t(4)); })}), listed({Value(function(w5603, "", 1, {t_41263, t2_41256, G16_41249, z_41255, P14_41248}, 2))})});
}
// caught 161150
Value f5692(Value c2_41549) { Globals& G = *now_; 
const Value t83043 = c2_41549; needObject(t83043); Value P14_41550 = get(t83043, NM(633), SITE(52653)); Value G16_41551 = get(t83043, NM(425), SITE(52654)); double hit2_41552 = 1.3; double len2_41555 = 13.6; Value d_41556 = ({ const Value t83044[] = {TX(4414), Value((num(get(G16_41551, NM(128), SITE(52655))) - 0.25)), made(SHAPE(922), {Value(4.0), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t83044, uint32_t(3)); });
(void)({ const Value t83053 = ({ const Value t83051 = ({ const Value t83049 = ({ const Value t83047 = ({ const Value t83045 = d_41556; ({ const Value t83046[] = {Value((num(get(G16_41551, NM(534), SITE(52656))) - 0.45)), Value(0.9)}; invoke(t83045, NM(918), SITE(52657), t83046, uint32_t(2)); }); }); ({ const Value t83048[] = {Value(1.0)}; invoke(t83047, NM(644), SITE(52658), t83048, uint32_t(1)); }); }); ({ const Value t83050[] = {TX(61), Value(0.8)}; invoke(t83049, NM(922), SITE(52659), t83050, uint32_t(2)); }); }); ({ const Value t83052[] = {TX(674), Value(40.0), made(SHAPE(104), {TX(623)})}; invoke(t83051, NM(922), SITE(52660), t83052, uint32_t(3)); }); }); invoke(t83053, NM(75), SITE(52661), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(len2_41555), listed({Value(9.6)}), Value(function(w5695, "view", 1, {P14_41550, G16_41551}, 2)), Value(array()), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value((hit2_41552 + 1.26))}), listed({Value((hit2_41552 + 0.02)), TX(4404), Value(5.0), Value(0.1), Value((hit2_41552 + 0.88))}), listed({Value((hit2_41552 + 0.02)), TX(4417), Value(4.0), Value(0.15)}), listed({Value((hit2_41552 + 0.9)), TX(3937), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(965), Value(3.0)})}), Value(function(w5696, "at", 1, {P14_41550, G16_41551, Value(hit2_41552), d_41556}, 0))});
}
Value w5692(const Call& c) { (void)c;  return Value(f5692(c[0])); }
// at 161652
Value w5800(const Call& c) { Globals& G = *now_; (void)c;   const double y02_41971 = num(c.fn->held_()[0]); const Value clear2_41972 = c.fn->held_()[1]; const Value c2_41969 = c.fn->held_()[2]; const Value G16_41970 = c.fn->held_()[3]; const Value d_41973 = c.fn->held_()[4]; const Value i_41974 = c.fn->held_()[5];  Value t_41975 = c[0]; 
Value y_41976 = ({ const Value t83837[] = {Value(y02_41971), clear2_41972, ({ const Value t83838[] = {t_41975, Value(0.25), Value(2.5)}; call(G.S21_5141, undefined, t83838, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83837, uint32_t(3)); }); double dx_41977 = (1.05 * num(({ const Value t83839[] = {t_41975, Value(2.9), Value(4.3)}; call(G.S21_5141, undefined, t83839, uint32_t(3)); }))); Value h4_41978 = f5795(c2_41969, G16_41970, y_41976, dx_41977, (less(t_41975, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_41975) * 9.0)))) : 0.0)); double swing3_41979 = (less(t_41975, Value(2.9), 1) ? ({ double t83840 = (0.05 * std::sin(((num(t_41975) - 2.9) * 5.0))); (t83840 * std::exp(((-(num(t_41975) - 2.9)) * 0.7))); }) : 0.0); Value m3_41980 = ({ Value t83844 = get(c2_41969, NM(909), SITE(53147)); Value t83845 = listed({listed({Value(0.0), ({ Value t83843 = get(h4_41978, NM(83), SITE(53148)); add(t83843, Value((num(d_41973) * num(({ const Value t83841[] = {Value(0.72), Value(0.62), ({ const Value t83842[] = {t_41975, Value(2.5), Value(2.9)}; call(G.S21_5141, undefined, t83842, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83841, uint32_t(3)); }))))); }), (less(t_41975, Value(2.6), 0) ? TX(204) : TX(927))})}); f5320(t_41975, t83844, t83845, made(SHAPE(183), {Value((-num(d_41973)))})); });
if (less(t_41975, Value(2.6), 0)) {
(void)({ Value t83847 = ({ Value t83846 = get(h4_41978, NM(83), SITE(53149)); add(t83846, Value((num(d_41973) * 0.42))); }); f5321(m3_41980, t83847, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_41975) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t83848 = ((less(t_41975, Value(2.9), 1) && less(t_41975, Value(4.3), 0)) ? Value(((-num(t_41975)) * 6.0)) : ({ 0.0; undefined; })); set(m3_41980, NM(111), t83848, SITE(53150)); t83848; });
if (less(t_41975, Value(4.4), 1)) {
{
(void)({ const Value t83849 = TX(762); set(m3_41980, NM(113), t83849, SITE(53151)); t83849; });
}
}
}
}
return made(SHAPE(976), {made(SHAPE(868), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(797)}), listed({m3_41980}), listed({Value(function(w5801, "", 1, {h4_41978, i_41974, Value(swing3_41979), c2_41969}, 2))}), Value(less(y_41976, Value((num(clear2_41972) - 0.02)), 0))});
}
// function 164164
Value w5882(const Call& c) { (void)c;     Value q2_42335 = c[0]; 
return ({ const Value t84475 = ({ Arr* t84472 = array(1); spread(t84472, ({ const Value t84473 = Value(toStr(q2_42335)); ({ const Value t84474[] = {regex(TX(4556), "g")}; invoke(t84473, NM(2268), SITE(53558), t84474, uint32_t(1)); }); })); Value{t84472}; }); ({ const Value t84476[] = {Value(function(w5883, "", 1, {}, 2))}; invoke(t84475, NM(16), SITE(53559), t84476, uint32_t(1)); }); });
}
// setRule 174025
Value f6055(Value k_43022, Value v_43023) { Globals& G = *now_; 
if (truthy(({ const Value t86165 = get(G.S36_5579, NM(1783), SITE(55107)); !truthy(t86165) ? t86165 : Value(!truthy(({ const Value t86163 = G.OURS3_5765; ({ const Value t86164[] = {k_43022}; invoke(t86163, NM(277), SITE(55108), t86164, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_43022, TX(51)) && equal(get(G.S36_5579, NM(1019), SITE(55109)), TX(38)))) {
{
if ((!truthy(v_43023) || equal(v_43023, call(G.boxNow_5651, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t86166 = v_43023; set(G.S36_5579, NM(2367), t86166, SITE(55110)); t86166; });
(void)({ const Value t86167 = G.store4_4336; ({ const Value t86168[] = {TX(4829), v_43023}; invoke(t86167, NM(179), SITE(55111), t86168, uint32_t(2)); }); });
if (truthy(get(G.S36_5579, NM(1783), SITE(55112)))) {
{
(void)f6023();
(void)f6062();
}
} else {
(void)f6053(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5579, NM(2327), SITE(55113)), k_43022), v_43023)) {
return undefined;
}
(void)({ const Value t86169 = v_43023; put(get(G.S36_5579, NM(2327), SITE(55114)), k_43022, t86169); t86169; });
if (truthy(({ const Value t86172 = ({ const Value t86170 = G.TASTE_4005; ({ const Value t86171[] = {k_43022}; invoke(t86170, NM(277), SITE(55115), t86171, uint32_t(1)); }); }); !truthy(t86172) ? t86172 : Value(!equal(k_43022, TX(512))); }))) {
{
(void)({ const Value t86173 = G.store4_4336; ({ const Value t86174[] = {TX(4828), (truthy(get(G.S36_5579, NM(1783), SITE(55121))) ? ({ Value t86177 = get(G.runs4_5831, NM(1379), SITE(55118)); ({ const Value t86176 = ({ Obj* t86175 = object(2); copyInto(t86175, get(get(G.runs4_5831, NM(1379), SITE(55116)), NM(2327), SITE(55117))); { const Name k_ = nameOf(k_43022); t86175->put(k_, v_43023); } Value{t86175}; }); set(t86177, NM(2327), t86176, SITE(55119)); t86176; }); }) : get(G.S36_5579, NM(2327), SITE(55120)))}; invoke(t86173, NM(179), SITE(55122), t86174, uint32_t(2)); }); });
if ((!truthy(v_43023) && equal(k_43022, TX(4830)))) {
(void)({ const Value t86178[] = {Value(false)}; call(G.hand6_5671, undefined, t86178, uint32_t(1)); });
}
(void)f6023();
(void)f6062();
return undefined;
}
}
(void)f6053(undefined);
return undefined;
}
Value w6055(const Call& c) { (void)c;  return Value(f6055(c[0], c[1])); }
// callCareer 174725
Value f6074(Value g_43051, Value i_43052, Value j_43053) { Globals& G = *now_; 
if (truthy(g_43051)) {
return ({ const Value t86444 = G.pa_5561; ({ const Value t86445[] = {({ const Value t86446 = element(G.CRANK_5830, g_43051); !t86446.none() ? t86446 : Value(1.0); }), Value(0.3), g_43051}; invoke(t86444, NM(967), SITE(55392), t86445, uint32_t(3)); }); });
}
if (looseEqual(i_43052, null)) {
return undefined;
}
(void)({ const Value t86447 = G.pa_5561; ({ const Value t86448[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86449[] = {i_43052}; call(G.engineOf_88, undefined, t86449, uint32_t(1)); }))}; invoke(t86447, NM(967), SITE(55393), t86448, uint32_t(4)); }); });
if (!looseEqual(j_43053, null)) {
(void)({ const Value t86450 = G.pa_5561; ({ const Value t86451[] = {Value(1.0), Value(0.3), TX(4804), add(TX(2525), ({ const Value t86452[] = {j_43053}; call(G.engineOf_88, undefined, t86452, uint32_t(1)); }))}; invoke(t86450, NM(967), SITE(55394), t86451, uint32_t(4)); }); });
}
return undefined;
}
Value w6074(const Call& c) { (void)c;  return Value(f6074(c[0], c[1], c[2])); }
// dec 73
Value w6122(const Call& c) { (void)c; Value self = c.self;    Value kind3_43188 = c[0]; Value t87400 = c[1]; if (t87400.undef()) t87400 = Value(0.0); Value d_43189 = t87400; 
return Value(Jmax(0.0, num(add(d_43189, ({ const Value t87401 = element(element(get(self, NM(554), SITE(56514)), kind3_43188), 3.0); truthy(t87401) ? t87401 : Value(0.0); })))));
}
// max 1915
Value w6322(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 2117
Value w6339(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value clk2_43684 = c.fn->held_()[3]; const Value clamp52_43686 = c.fn->held_()[4]; const Value SANS3_43698 = c.fn->held_()[5]; const Value SOFT8_43702 = c.fn->held_()[6]; const Value U2_43695 = c.fn->held_()[7];  Value p_44287 = c[0]; Value S37_44288 = c[1]; Value D9_44289 = c[2]; Value v_44290 = c[3]; 
Value t_44291 = get(v_44290, NM(122), SITE(58526)); Value N8_44292 = TX(5514); const Value t90102 = listOf(get(self, NM(171), SITE(58527))); Value l_44293 = element(t90102, 0.0); Value m3_44294 = element(t90102, 1.0); Value q2_44295 = element(t90102, 2.0); const Value t90103 = listOf(get(self, NM(90), SITE(58528))); Value a2_44296 = element(t90103, 0.0); Value b_44297 = element(t90103, 1.0); Value r_44298 = element(t90103, 2.0);
(void)({ const Value t90109 = listed({listed({TX(5473), ({ const Value t90104 = get(v_44290, NM(101), SITE(58529)); !truthy(t90104) ? t90104 : Value(!truthy(get(t_44291, NM(2321), SITE(58530)))); })}), listed({TX(5473), ({ const Value t90107 = ({ const Value t90105 = get(v_44290, NM(101), SITE(58531)); !truthy(t90105) ? t90105 : get(t_44291, NM(2321), SITE(58532)); }); !truthy(t90107) ? t90107 : Value(less(({ const Value t90106 = get(t_44291, NM(2480), SITE(58533)); truthy(t90106) ? t90106 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90108 = get(v_44290, NM(101), SITE(58534)); !truthy(t90108) ? t90108 : Value(!!truthy(get(t_44291, NM(2521), SITE(58535)))); })}), listed({TX(5473), Value(!!truthy(get(t_44291, NM(552), SITE(58536))))})}); ({ const Value t90110[] = {Value(function(w6340, "", 2, {p_44287}, 2))}; invoke(t90109, NM(21), SITE(58537), t90110, uint32_t(1)); }); });
(void)({ const Value t90114 = listed({listed({({ const Value t90111[] = {t_44291}; call(water5_43689, undefined, t90111, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t90112[] = {t_44291, D9_44289}; call(fuel2_43690, undefined, t90112, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t90113[] = {t_44291}; call(oilP2_43687, undefined, t90113, uint32_t(1)); }), Value(72.0)})}); ({ const Value t90115[] = {Value(function(w6341, "", 1, {clk2_43684, clamp52_43686, p_44287, N8_44292, l_44293, q2_44295, m3_44294}, 2))}; invoke(t90114, NM(21), SITE(58538), t90115, uint32_t(1)); }); });
(void)({ Value t90116 = get(v_44290, NM(899), SITE(58539)); f6254(p_44287, t90116, a2_44296, add(b_44297, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT8_43702); });
(void)({ const Value t90117 = p_44287; ({ const Value t90118[] = {get(v_44290, NM(35), SITE(58540)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t90119 = v_44290; ({ const Value t90120[] = {TX(5504), TX(5515)}; invoke(t90119, NM(239), SITE(58541), t90120, uint32_t(2)); }); }), ({ Obj* t90121 = object(2); copyInto(t90121, SANS3_43698); t90121->put(NM(2462), Value(18.0)); Value{t90121}; })}; invoke(t90117, NM(2507), SITE(58542), t90118, uint32_t(6)); }); });
for (Walk t90122(listed({listed({a2_44296, b_44297, ({ const Value t90124[] = {Value(((-132.0) + (264.0 * num(f6259(v_44290, Value(400.0), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90124, uint32_t(1)); }), Value((num(r_44298) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t90125 = p_44287; ({ const Value t90126[] = {S37_44288, get(v_44290, NM(0), SITE(58543))}; invoke(t90125, NM(1385), SITE(58544), t90126, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t90122.next();) { const Value t90123 = listOf(t90122.now()); Value X_44305 = element(t90123, 0.0); Value y_44306 = element(t90123, 1.0); Value w_44307 = element(t90123, 2.0); Value n3_44308 = element(t90123, 3.0); Value h4_44309 = element(t90123, 4.0);
{
(void)({ const Value t90127 = p_44287; ({ const Value t90128[] = {X_44305, y_44306, w_44307, TX(5178), n3_44308, Value(3.6), N8_44292, Value(10.0)}; invoke(t90127, NM(552), SITE(58545), t90128, uint32_t(8)); }); });
(void)({ const Value t90129 = p_44287; ({ const Value t90130[] = {X_44305, y_44306, h4_44309, TX(245)}; invoke(t90129, NM(231), SITE(58546), t90130, uint32_t(4)); }); });
(void)({ const Value t90131 = p_44287; ({ const Value t90132[] = {X_44305, y_44306, h4_44309, Value(1.0), TX(4107)}; invoke(t90131, NM(47), SITE(58547), t90132, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2231
Value w6349(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2902
Value w6408(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44776 = c.fn->held_()[1]; const Value W8_44779 = c.fn->held_()[2]; const Value st4_44780 = c.fn->held_()[3];  const Value t91334 = listOf(c[0]); Value X_44783 = element(t91334, 0.0); Value y_44784 = element(t91334, 1.0); Value a2_44785 = element(t91334, 2.0); Value b_44786 = element(t91334, 3.0); Value i_44787 = c[1]; 
{ double k_44788 = 0.0;
for (; (k_44788 <= 4.0); (k_44788 = (k_44788 + 1.0))) {
{
Value w_44789 = ({ const Value t91336[] = {Value(((-56.0) + (k_44788 * 28.0)))}; call(clk2_43684, undefined, t91336, uint32_t(1)); }); double c2_44790 = std::cos(num(w_44789)); double s2_44791 = std::sin(num(w_44789));
(void)({ const Value t91337 = p_44776; ({ const Value t91338[] = {W8_44779, Value((truthy(Jmod(k_44788, 2.0)) ? 1.0 : 2.2)), add(X_44783, Value((c2_44790 * 22.0))), add(y_44784, Value((s2_44791 * 22.0))), add(X_44783, Value((c2_44790 * 17.0))), add(y_44784, Value((s2_44791 * 17.0)))}; invoke(t91337, NM(48), SITE(59228), t91338, uint32_t(6)); }); });
}
} }
(void)({ const Value t91339 = p_44776; ({ const Value t91340[] = {a2_44785, Value((num(X_44783) - 15.0)), Value((num(y_44784) - 3.0)), Value(6.4), W8_44779, st4_44780}; invoke(t91339, NM(2507), SITE(59229), t91340, uint32_t(6)); }); });
(void)({ const Value t91341 = p_44776; ({ const Value t91342[] = {b_44786, add(X_44783, Value(15.0)), Value((num(y_44784) - 3.0)), Value(6.4), W8_44779, st4_44780}; invoke(t91341, NM(2507), SITE(59230), t91342, uint32_t(6)); }); });
(void)({ const Value t91343 = p_44776; ({ const Value t91344[] = {element(listed({TX(5131), TX(5132), TX(3837)}), i_44787), X_44783, add(y_44784, Value(13.0)), Value(5.8), TX(5706), made(SHAPE(1115), {Value(26.0)})}; invoke(t91343, NM(596), SITE(59231), t91344, uint32_t(6)); }); });
return undefined;
}
// function 4171
Value w6481(const Call& c) { (void)c;   const Value g_45272 = c.fn->held_()[0]; const Value s2_45271 = c.fn->held_()[1];  Value c2_45273 = c[0]; Value i_45274 = c[1]; 
return ({ const Value t92229 = g_45272; ({ const Value t92230[] = {Value((num(i_45274) / (num(lengthOf(s2_45271, SITE(59790))) - 1.0))), c2_45273}; invoke(t92229, NM(43), SITE(59791), t92230, uint32_t(2)); }); });
}
// num2 4522
Value w6540(const Call& c) { (void)c;     Value p_45546 = c[0]; Value s2_45547 = c[1]; Value x_45548 = c[2]; Value y_45549 = c[3]; Value h4_45550 = c[4]; Value c2_45551 = c[5]; Value t92728 = c[6]; if (t92728.undef()) t92728 = Value(0.0); Value fit3_45552 = t92728; Value t92729 = c[7]; if (t92729.undef()) t92729 = Value(object()); Value o_45553 = t92729; 
return ({ const Value t92730 = p_45546; ({ const Value t92731[] = {Value(toStr(s2_45547)), x_45548, y_45549, h4_45550, c2_45551, ({ Obj* t92732 = object(3); t92732->put(NM(4), Value(600.0)); t92732->put(NM(2462), fit3_45552); copyInto(t92732, o_45553); Value{t92732}; })}; invoke(t92730, NM(37), SITE(60136), t92731, uint32_t(6)); }); });
}
// back 5746
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46068 = c[0]; Value S37_46069 = c[1]; Value D9_46070 = c[2]; 
(void)({ const Value t94574 = p_46068; ({ const Value t94575[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t94576 = p_46068; ({ const Value t94577[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6154), TX(6155), TX(6156)}; invoke(t94576, NM(1062), SITE(61288), t94577, uint32_t(7)); }); }), TX(6157), Value(1.4)}; invoke(t94574, NM(82), SITE(61289), t94575, uint32_t(8)); }); });

(void)f6637(Value((-62.0)), Value(4.0), Value(76.0), p_46068);
for (Walk t94578(get(self, NM(200), SITE(61290))); t94578.next();) { const Value t94579 = listOf(t94578.now()); Value x_46075 = element(t94579, 0.0); Value y_46076 = element(t94579, 1.0); Value r_46077 = element(t94579, 2.0);
(void)f6637(x_46075, y_46076, r_46077, p_46068);
}
(void)({ const Value t94580 = p_46068; ({ const Value t94581[] = {S37_46069, Value(72.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6158), TX(6158), TX(6159)}), TX(6160)})}; invoke(t94580, NM(2508), SITE(61291), t94581, uint32_t(3)); }); });
(void)({ const Value t94582 = p_46068; ({ const Value t94583[] = {S37_46069, get(S37_46069, NM(1097), SITE(61292)), get(S37_46069, NM(288), SITE(61293)), Value(73.0), Value(2.6), TX(6160)}; invoke(t94582, NM(901), SITE(61294), t94583, uint32_t(6)); }); });
(void)({ const Value t94584 = p_46068; ({ const Value t94585[] = {S37_46069, Value(51.0), Value(13.0), TX(6158), made(SHAPE(1112), {G.TALL_124, TX(5728)})}; invoke(t94584, NM(2509), SITE(61295), t94585, uint32_t(5)); }); });
(void)({ const Value t94586 = p_46068; ({ const Value t94587[] = {add(TX(5290), get(S37_46069, NM(2510), SITE(61296))), Value((-62.0)), Value(34.0), Value(8.0), TX(6161)}; invoke(t94586, NM(596), SITE(61297), t94587, uint32_t(5)); }); });
for (Walk t94588(listed({listed({Value(0.0), TX(5249)}), listed({Value(1.0), TX(5247)}), listed({Value(5.0), TX(5292)})})); t94588.next();) { const Value t94589 = listOf(t94588.now()); Value i_46078 = element(t94589, 0.0); Value n3_46079 = element(t94589, 1.0);
(void)({ const Value t94590 = p_46068; ({ Arr* t94591 = array(4); spread(t94591, element(get(self, NM(200), SITE(61298)), i_46078)); t94591->push(Value((-120.0))); t94591->push(Value(120.0)); t94591->push(made(SHAPE(1142), {Value(4.0), n3_46079, TX(6158), TX(6162), Value(0.8), Value(7.6), Value(0.58)})); const Value t94591r = invoke(t94590, NM(1133), SITE(61299), t94591->a, uint32_t(t94591->n)); keep(t94591); t94591r; }); });
}
(void)({ const Value t94592 = p_46068; ({ const Value t94593[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3969), TX(6163)}; invoke(t94592, NM(82), SITE(61300), t94593, uint32_t(7)); }); });
return undefined;
}
// back 6275
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value p_46325 = c[0]; Value S37_46326 = c[1]; 
Value x_46327 = get(p_46325, NM(7), SITE(61817));
(void)({ const Value t95364 = x_46327; invoke(t95364, NM(159), SITE(61818), nullptr, uint32_t(0)); });
(void)({ const Value t95365 = x_46327; ({ const Value t95366[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_95)}; invoke(t95365, NM(160), SITE(61819), t95366, uint32_t(7)); }); });
(void)({ const Value t95369 = ({ const Value t95367 = p_46325; ({ const Value t95368[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5596), TX(5160)}; invoke(t95367, NM(1062), SITE(61820), t95368, uint32_t(6)); }); }); set(x_46327, NM(25), t95369, SITE(61821)); t95369; });
(void)({ const Value t95370 = x_46327; invoke(t95370, NM(161), SITE(61822), nullptr, uint32_t(0)); });
(void)({ const Value t95371 = TX(5835); set(x_46327, NM(158), t95371, SITE(61823)); t95371; });
(void)({ const double t95372 = 1.4; set(x_46327, NM(162), Value(t95372), SITE(61824)); t95372; });
(void)({ const Value t95373 = x_46327; invoke(t95373, NM(163), SITE(61825), nullptr, uint32_t(0)); });
(void)({ const Value t95374 = x_46327; invoke(t95374, NM(159), SITE(61826), nullptr, uint32_t(0)); });
(void)({ const Value t95375 = x_46327; ({ const Value t95376[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_95)}; invoke(t95375, NM(160), SITE(61827), t95376, uint32_t(7)); }); });
(void)({ const Value t95377 = TX(5439); set(x_46327, NM(25), t95377, SITE(61828)); t95377; });
(void)({ const Value t95378 = x_46327; invoke(t95378, NM(161), SITE(61829), nullptr, uint32_t(0)); });
for (Walk t95379(listed({Value((-1.0)), Value(1.0)})); t95379.next();) { Value m3_46328 = t95379.now();
{
(void)({ const Value t95380 = p_46325; ({ const Value t95381[] = {Value(((num(m3_46328) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6293), TX(5523), Value(1.2)}; invoke(t95380, NM(82), SITE(61830), t95381, uint32_t(8)); }); });
{ double i_46329 = 0.0;
for (; (i_46329 < 3.0); (i_46329 = (i_46329 + 1.0))) {
(void)({ const Value t95383 = p_46325; ({ const Value t95384[] = {Value(((num(m3_46328) * 146.0) - 8.0)), Value(((-34.0) + (i_46329 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_46329 == 1.0) ? TX(6294) : TX(3708))}; invoke(t95383, NM(82), SITE(61831), t95384, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t95385 = p_46325; ({ const Value t95386[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5158)}; invoke(t95385, NM(231), SITE(61832), t95386, uint32_t(4)); }); });
(void)({ const Value t95387 = p_46325; ({ const Value t95388[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t95389 = p_46325; ({ const Value t95390[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t95389, NM(1047), SITE(61833), t95390, uint32_t(3)); }); })}; invoke(t95387, NM(47), SITE(61834), t95388, uint32_t(5)); }); });
(void)({ const Value t95391 = p_46325; ({ const Value t95392[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5158)}; invoke(t95391, NM(231), SITE(61835), t95392, uint32_t(4)); }); });
(void)({ const Value t95393 = p_46325; ({ const Value t95394[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t95395 = p_46325; ({ const Value t95396[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t95395, NM(1047), SITE(61836), t95396, uint32_t(3)); }); })}; invoke(t95393, NM(47), SITE(61837), t95394, uint32_t(5)); }); });
(void)({ const Value t95397 = p_46325; ({ const Value t95398[] = {add(TX(5268), get(S37_46326, NM(2510), SITE(61838))), Value((-50.0)), Value(45.0), Value(7.4), TX(6295)}; invoke(t95397, NM(596), SITE(61839), t95398, uint32_t(5)); }); });
return undefined;
}
// function 6355
Value w6706(const Call& c) { (void)c;   const Value S37_46353 = c.fn->held_()[0];  Value f3_46354 = c[0]; 
return (less(f3_46354, get(S37_46353, NM(1097), SITE(61890)), 3) ? TX(6308) : TX(6309));
}
// arc 6362
Value w6707(const Call& c) { (void)c;     Value p_46355 = c[0]; Value S37_46356 = c[1]; Value col_46357 = c[2]; 
{ double i_46358 = 0.0;
for (; (i_46358 < 48.0); (i_46358 = (i_46358 + 1.0))) {
{
Value c2_46359 = ({ const Value t95480[] = {Value(({ double t95481 = ((i_46358 + 0.5) / 48.0); (t95481 * num(get(S37_46356, NM(288), SITE(61891)))); }))}; call(col_46357, undefined, t95480, uint32_t(1)); });
if (truthy(c2_46359)) {
(void)({ const Value t95482 = p_46355; ({ const Value t95483[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_46359, add(({ const Value t95484 = p_46355; ({ const Value t95485[] = {S37_46356, Value(({ double t95486 = (i_46358 / 48.0); (t95486 * num(get(S37_46356, NM(288), SITE(61892)))); }))}; invoke(t95484, NM(1385), SITE(61893), t95485, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t95487 = p_46355; ({ const Value t95488[] = {S37_46356, Value(({ double t95489 = ((i_46358 + 1.0) / 48.0); (t95489 * num(get(S37_46356, NM(288), SITE(61894)))); }))}; invoke(t95487, NM(1385), SITE(61895), t95488, uint32_t(2)); }); })) - 0.009))}; invoke(t95482, NM(47), SITE(61896), t95483, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 6901
Value w6759(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46646 = c.fn->held_()[0]; const Value q2_46647 = c.fn->held_()[1]; const Value f3_46645 = c.fn->held_()[2];  Value i_46648 = c[0]; 
return ({ const Value t96187[] = {element(p_46646, i_46648), element(q2_46647, i_46648), f3_46645}; call(G.mix2_149, undefined, t96187, uint32_t(3)); });
}
// function 8220
Value w6925(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_47341 = c[0]; 
if (!truthy(get(r_47341, NM(1215), SITE(64230)))) {
throw Thrown{get(r_47341, NM(2635), SITE(64231))};
}
(void)({ const double t97853 = 0.0; set(self, NM(2574), Value(t97853), SITE(64232)); t97853; });
return undefined;
}
// place 8633
Value w6980(const Call& c) { (void)c;     Value g_47503 = c[0]; 
double a2_47504 = (num(g_47503) * num(g_47503));
return Value((((0.21 * Jsign(num(g_47503))) * a2_47504) / (a2_47504 + 1.35)));
}
// metres 8811
Value w6991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47576 = c[0]; Value k_47577 = c[1]; 
return Value(((num(get(self, NM(221), SITE(64692))) * Jmin(num(w_47576), 640.0)) / num(k_47577)));
}
// frac 9500
Value w7034(const Call& c) { (void)c;     Value x_47944 = c[0]; 
return Value((num(x_47944) - std::floor(num(x_47944))));
}
// moveTo 10925
Value w7089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48159 = c[0]; Value y_48160 = c[1]; 
(void)({ const Value t99322[] = {x_48159, y_48160}; call(G.see_417, undefined, t99322, uint32_t(2)); });
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = true);
(void)(G.ax_421 = x_48159);
(void)(G.ay_422 = y_48160);
(void)({ const Value t99323 = get(G.P2_404, NM(166), SITE(65370)); ({ const Value t99324[] = {self, x_48159, y_48160}; invoke(t99323, NM(226), SITE(65371), t99324, uint32_t(3)); }); });
return undefined;
}
// winevillage 11686
Value w7153(const Call& c) { Globals& G = *now_; (void)c;     Value K_48405 = c[0]; Value i_48406 = c[1]; Value T4_48407 = c[2]; 
const Value t99725 = T4_48407; needObject(t99725); Value r_48408 = get(t99725, NM(126), SITE(65726)); Value R3_48409 = ({ const Value t99726[] = {K_48405}; call(G.river_467, undefined, t99726, uint32_t(1)); }); double g_48410 = ({ double t99727 = Jmax(num(get(T4_48407, NM(235), SITE(65727))), 1.05); (t99727 / num(get(T4_48407, NM(235), SITE(65728)))); }); double m3_48411 = (num(get(T4_48407, NM(235), SITE(65729))) * g_48410); Value X02_48412 = get(T4_48407, NM(83), SITE(65730)); double y02_48413 = ({ Value t99730 = get(T4_48407, NM(8), SITE(65731)); Jmin(num(t99730), num(({ const Value t99728 = K_48405; ({ const Value t99729[] = {(truthy(R3_48409) ? add(get(R3_48409, NM(422), SITE(65732)), Value(2.0)) : Value((-9.0))), get(i_48406, NM(108), SITE(65733))}; invoke(t99728, NM(297), SITE(65734), t99729, uint32_t(2)); }); }))); }); double n3_48414 = (9.0 + double(i32((num(({ const Value t99731[] = {Value(1.0)}; call(r_48408, undefined, t99731, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_48415 = Value(array());
{ double j_48419 = 0.0;
for (; (j_48419 < n3_48414); (j_48419 = (j_48419 + 1.0))) {
{
double a2_48420 = ({ double t99734 = ((j_48419 - (n3_48414 / 2.0)) * 10.4); (t99734 + (num(({ const Value t99733[] = {Value(2.0), Value(j_48419)}; call(r_48408, undefined, t99733, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_48420 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t99735 = l_48415; ({ const Value t99736[] = {listed({Value(a2_48420), Value((truthy(Jmod(j_48419, 2.0)) ? (5.0 + (3.0 * num(({ const Value t99737[] = {Value(3.0), Value(j_48419)}; call(r_48408, undefined, t99737, uint32_t(2)); })))) : 0.0)), Value(j_48419)})}; invoke(t99735, NM(2), SITE(65735), t99736, uint32_t(1)); }); });
}
} }
(void)({ const Value t99738 = l_48415; ({ const Value t99739[] = {Value(function(w7154, "", 2, {}, 2))}; invoke(t99738, NM(67), SITE(65736), t99739, uint32_t(1)); }); });
Value P14_48416 = ({ const Value t99740[] = {K_48405, X02_48412, Value(y02_48413), Value(m3_48411), get(T4_48407, NM(48), SITE(65737))}; call(G.pen_463, undefined, t99740, uint32_t(5)); }); Value wall4_48417 = listed({({ const Value t99741 = T4_48407; ({ const Value t99742[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t99741, NM(240), SITE(65738), t99742, uint32_t(1)); }); }), ({ const Value t99743 = K_48405; ({ const Value t99744[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t99745 = get(K_48405, NM(171), SITE(65739)); ({ const Value t99746[] = {({ const Value t99747[] = {Value(8.0)}; call(r_48408, undefined, t99747, uint32_t(1)); })}; invoke(t99745, NM(264), SITE(65740), t99746, uint32_t(1)); }); }))))}; invoke(t99743, NM(233), SITE(65741), t99744, uint32_t(2)); }); })}); Value slate_48418 = (less(get(K_48405, NM(332), SITE(65744)), Value(0.4), 1) ? ({ const Value t99748 = T4_48407; ({ const Value t99749[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99748, NM(240), SITE(65742), t99749, uint32_t(1)); }); }) : ({ const Value t99750 = T4_48407; ({ const Value t99751[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t99750, NM(240), SITE(65743), t99751, uint32_t(1)); }); }));
(void)({ const double t99752 = 0.8; set(get(K_48405, NM(128), SITE(65745)), NM(162), Value(t99752), SITE(65746)); t99752; });
for (Walk t99753(l_48415); t99753.next();) { const Value t99754 = listOf(t99753.now()); Value a2_48423 = element(t99754, 0.0); Value up6_48424 = element(t99754, 1.0); Value j_48425 = element(t99754, 2.0);
if (truthy(up6_48424)) {
(void)({ Value t99757 = add(X02_48412, Value((num(a2_48423) * m3_48411))); double t99758 = (y02_48413 - (num(up6_48424) * m3_48411)); f190(K_48405, t99757, Value(t99758), Value((m3_48411 * 0.95)), made(SHAPE(1231), {Value((7.5 + (3.0 * num(({ const Value t99755[] = {Value(4.0), j_48425}; call(r_48408, undefined, t99755, uint32_t(2)); }))))), Value(2.0), add(get(i_48406, NM(106), SITE(65747)), j_48425), get(T4_48407, NM(240), SITE(65748)), get(T4_48407, NM(48), SITE(65749)), Value(less(({ const Value t99756[] = {Value(6.0), j_48425}; call(r_48408, undefined, t99756, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99759 = P14_48416; ({ const Value t99760[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_48417}; invoke(t99759, NM(82), SITE(65750), t99760, uint32_t(5)); }); });
(void)({ const Value t99761 = P14_48416; ({ const Value t99762[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_48418}; invoke(t99761, NM(245), SITE(65751), t99762, uint32_t(2)); }); });
(void)({ const Value t99763 = P14_48416; ({ const Value t99764[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_48417}; invoke(t99763, NM(82), SITE(65752), t99764, uint32_t(5)); }); });
(void)({ const Value t99765 = P14_48416; ({ const Value t99766[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_48418}; invoke(t99765, NM(245), SITE(65753), t99766, uint32_t(2)); }); });
(void)({ const Value t99767 = P14_48416; ({ const Value t99768[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t99769[] = {K_48405, Value(0.1)}; call(G.pane_464, undefined, t99769, uint32_t(2)); }), Value(false)}; invoke(t99767, NM(82), SITE(65754), t99768, uint32_t(6)); }); });
for (Walk t99770(l_48415); t99770.next();) { const Value t99771 = listOf(t99770.now()); Value a2_48426 = element(t99771, 0.0); Value up6_48427 = element(t99771, 1.0); Value j_48428 = element(t99771, 2.0);
if (!truthy(up6_48427)) {
(void)({ Value t99775 = add(X02_48412, Value((num(a2_48426) * m3_48411))); f190(K_48405, t99775, Value(y02_48413), Value(m3_48411), made(SHAPE(1231), {Value((7.5 + (3.0 * num(({ const Value t99772[] = {Value(4.0), j_48428}; call(r_48408, undefined, t99772, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t99773[] = {Value(5.0), j_48428}; call(r_48408, undefined, t99773, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_48406, NM(106), SITE(65755)), j_48428), get(T4_48407, NM(240), SITE(65756)), get(T4_48407, NM(48), SITE(65757)), Value(less(({ const Value t99774[] = {Value(6.0), j_48428}; call(r_48408, undefined, t99774, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99776 = P14_48416; ({ const Value t99777[] = {Value((((-(n3_48414 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_48414 * 10.4) + 16.0)), Value(3.1), ({ const Value t99778 = T4_48407; ({ const Value t99779[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t99778, NM(240), SITE(65758), t99779, uint32_t(1)); }); })}; invoke(t99776, NM(82), SITE(65759), t99777, uint32_t(5)); }); });
return undefined;
}
// function 13676
Value w7315(const Call& c) { (void)c;   const Value K_49426 = c.fn->held_()[0]; const Value i_49427 = c.fn->held_()[1]; const Value P14_49429 = c.fn->held_()[2];  Value q2_49455 = c[0]; 
return Value(({ Value t102488 = element(q2_49455, 1.0); less(t102488, Value((f7312(element(q2_49455, 0.0), K_49426, i_49427, P14_49429) + 24.0)), 1); }));
}
// altfarm 15542
Value w7421(const Call& c) { (void)c;     Value K_50285 = c[0]; Value i_50286 = c[1]; Value T4_50287 = c[2]; 
Value P14_50288 = f126(K_50285, T4_50287, made(SHAPE(1270), {Value(0.2), Value((less(({ const Value t105045 = T4_50287; ({ const Value t105046[] = {Value(5.0)}; invoke(t105045, NM(126), SITE(69344), t105046, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_50289 = 12.4; double H6_50290 = 3.1; double H22_50291 = 6.2; Value reed3_50292 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_50293 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t105047 = P14_50288; ({ const Value t105048[] = {Value((w_50289 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_50290 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_50292, Value(4.0)}; invoke(t105047, NM(151), SITE(69345), t105048, uint32_t(8)); }); });
(void)({ const Value t105049 = P14_50288; ({ const Value t105050[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_50286, NM(106), SITE(69346)), made(SHAPE(30), {white2_50293})}; invoke(t105049, NM(254), SITE(69347), t105050, uint32_t(10)); }); });
(void)({ const Value t105051 = P14_50288; ({ const Value t105052[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_50291)}), listed({Value((w_50289 / 2.0)), Value(13.4)}), listed({Value(w_50289), Value(H22_50291)}), listed({Value(w_50289), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t105051, NM(245), SITE(69348), t105052, uint32_t(2)); }); });
Value l_50294 = Value(array());
{ double e_50295 = 0.0;
for (; (e_50295 <= 8.0); (e_50295 = (e_50295 + 1.0))) {
{
double a2_50296 = ((e_50295 * w_50289) / 8.0); double top2_50297 = (H22_50291 + ((1.0 - (std::fabs((a2_50296 - (w_50289 / 2.0))) / (w_50289 / 2.0))) * 7.2));
(void)({ const Value t105054 = l_50294; ({ const Value t105055[] = {listed({listed({Value(a2_50296), Value(0.0)}), listed({Value(a2_50296), Value(top2_50297)})})}; invoke(t105054, NM(2), SITE(69349), t105055, uint32_t(1)); }); });
}
} }
for (Walk t105056(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_50290), Value(4.2), Value(5.2), Value(H22_50291), Value(7.8), Value(9.4), Value(11.0)})); t105056.next();) { Value b_50298 = t105056.now();
{
double q2_50299 = (less(b_50298, Value(H22_50291), 1) ? ((((num(b_50298) - H22_50291) / 7.2) * w_50289) / 2.0) : 0.0);
(void)({ const Value t105057 = l_50294; ({ const Value t105058[] = {listed({listed({Value(q2_50299), b_50298}), listed({Value((w_50289 - q2_50299)), b_50298})})}; invoke(t105057, NM(2), SITE(69350), t105058, uint32_t(1)); }); });
}
}
(void)({ const Value t105059 = P14_50288; ({ const Value t105060[] = {l_50294, white2_50293, Value(Jmax(0.8, (0.2 * num(get(T4_50287, NM(235), SITE(69351))))))}; invoke(t105059, NM(246), SITE(69352), t105060, uint32_t(3)); }); });
(void)({ const Value t105061 = P14_50288; ({ const Value t105062[] = {listed({listed({Value((-0.7)), Value((H22_50291 - 0.8))}), listed({Value((w_50289 / 2.0)), Value(13.4)}), listed({Value((w_50289 + 0.7)), Value((H22_50291 - 0.8))}), listed({Value((w_50289 + 0.8)), Value((H22_50291 - 0.2))}), listed({Value((w_50289 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_50291 - 0.2))})}), ({ const Value t105063 = P14_50288; ({ const Value t105064[] = {reed3_50292}; invoke(t105063, NM(249), SITE(69353), t105064, uint32_t(1)); }); })}; invoke(t105061, NM(245), SITE(69354), t105062, uint32_t(2)); }); });
(void)({ const Value t105065 = P14_50288; ({ const Value t105066[] = {listed({listed({listed({Value((w_50289 / 2.0)), Value(14.2)}), listed({Value(((w_50289 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_50289 / 2.0)), Value(14.2)}), listed({Value(((w_50289 / 2.0) + 1.1)), Value(15.4)})})}), white2_50293, Value(Jmax(1.0, (0.2 * num(get(T4_50287, NM(235), SITE(69355))))))}; invoke(t105065, NM(246), SITE(69356), t105066, uint32_t(3)); }); });
(void)({ const Value t105067 = P14_50288; ({ const Value t105068[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_50286, NM(106), SITE(69357)), Value(1.0)), made(SHAPE(30), {white2_50293})}; invoke(t105067, NM(254), SITE(69358), t105068, uint32_t(10)); }); });
(void)({ const Value t105069 = P14_50288; ({ const Value t105070[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_50286, NM(106), SITE(69359)), Value(2.0)), made(SHAPE(30), {white2_50293})}; invoke(t105069, NM(254), SITE(69360), t105070, uint32_t(10)); }); });
(void)({ const Value t105071 = P14_50288; ({ const Value t105072[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t105071, NM(82), SITE(69361), t105072, uint32_t(5)); }); });
(void)({ const Value t105073 = P14_50288; ({ const Value t105074[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_50293}; invoke(t105073, NM(82), SITE(69362), t105074, uint32_t(5)); }); });
(void)({ const Value t105075 = P14_50288; ({ const Value t105076[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_50293}; invoke(t105075, NM(82), SITE(69363), t105076, uint32_t(5)); }); });
(void)({ const Value t105077 = P14_50288; ({ const Value t105078[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_50293}; invoke(t105077, NM(245), SITE(69364), t105078, uint32_t(2)); }); });
if (less(get(T4_50287, NM(235), SITE(69365)), Value(1.2), 1)) {
(void)({ const Value t105079 = P14_50288; ({ const Value t105080[] = {({ const Value t105081 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105082[] = {Value(function(w7422, "", 1, {}, 2))}; invoke(t105081, NM(16), SITE(69366), t105082, uint32_t(1)); }); }), white2_50293, Value(1.0)}; invoke(t105079, NM(246), SITE(69367), t105080, uint32_t(3)); }); });
}
(void)({ const Value t105083 = P14_50288; ({ const Value t105084[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(82), Value(Jmod(num(get(i_50286, NM(106), SITE(69368))), 5.0))}; invoke(t105083, NM(261), SITE(69369), t105084, uint32_t(5)); }); });
(void)({ const Value t105085 = P14_50288; ({ const Value t105086[] = {Value(37.0), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50286, NM(106), SITE(69370))), 7.0))}; invoke(t105085, NM(261), SITE(69371), t105086, uint32_t(5)); }); });
return undefined;
}
// inside3 17789
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51320 = c[0]; Value K_51321 = c[1]; Value a2_51322 = c[2]; Value b_51323 = c[3]; Value w_51324 = c[4]; Value h4_51325 = c[5]; Value i_51326 = c[6]; 

{ double r_51330 = 0.0;
for (; (r_51330 < 2.0); (r_51330 = (r_51330 + 1.0))) {
{
Value y_51331 = add(b_51323, Value((num(h4_51325) * (0.38 + (0.32 * r_51330)))));
(void)({ const Value t107715 = P14_51320; ({ const Value t107716[] = {add(a2_51322, Value(0.1)), y_51331, Value((num(w_51324) - 0.2)), Value(0.05), f7598(listed({Value(104.0), Value(92.0), Value(80.0)}), K_51321), Value(false)}; invoke(t107715, NM(82), SITE(70983), t107716, uint32_t(6)); }); });
{ double e_51332 = 0.0;
for (; ({ double t107718 = e_51332; (t107718 < ((num(w_51324) / 0.26) - 1.0)); }); (e_51332 = (e_51332 + 1.0))) {
if (less(({ const Value t107719[] = {i_51326, Value(r_51330), Value(e_51332)}; call(G.hash_224, undefined, t107719, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t107720 = P14_51320; ({ const Value t107721[] = {({ Value t107722 = add(a2_51322, Value(0.16)); add(t107722, Value((e_51332 * 0.26))); }), add(y_51331, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t107723[] = {i_51326, Value(e_51332), Value((r_51330 + 3.0))}; call(G.hash_224, undefined, t107723, uint32_t(3)); }))))), Value((num(h4_51325) * (0.1 + (0.12 * num(({ const Value t107724[] = {i_51326, Value(e_51332), Value((r_51330 + 5.0))}; call(G.hash_224, undefined, t107724, uint32_t(3)); })))))), f7598(({ Value t107726 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t107726, double(i32((num(({ const Value t107725[] = {i_51326, Value(e_51332), Value((r_51330 + 7.0))}; call(G.hash_224, undefined, t107725, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_51321), Value(false)}; invoke(t107720, NM(82), SITE(70984), t107721, uint32_t(6)); }); });
}
} }
}
} }
Value X_51328 = add(a2_51322, Value((num(w_51324) * (0.3 + (0.4 * num(({ const Value t107727[] = {i_51326, Value(9.0)}; call(G.hash_224, undefined, t107727, uint32_t(2)); })))))));
(void)({ const Value t107728 = P14_51320; ({ const Value t107729[] = {listed({listed({Value((num(X_51328) - 0.27)), b_51323}), listed({Value((num(X_51328) - 0.24)), add(b_51323, Value((num(h4_51325) * 0.42)))}), listed({Value((num(X_51328) - 0.08)), add(b_51323, Value((num(h4_51325) * 0.52)))}), listed({add(X_51328, Value(0.08)), add(b_51323, Value((num(h4_51325) * 0.52)))}), listed({add(X_51328, Value(0.24)), add(b_51323, Value((num(h4_51325) * 0.42)))}), listed({add(X_51328, Value(0.27)), b_51323})}), f7598(listed({Value(214.0), Value(210.0), Value(200.0)}), K_51321), Value(false)}; invoke(t107728, NM(245), SITE(70985), t107729, uint32_t(3)); }); });
(void)({ const Value t107730 = P14_51320; ({ const Value t107731[] = {X_51328, add(add(b_51323, Value((num(h4_51325) * 0.52))), Value(0.13)), Value(0.13), f7598(listed({Value(176.0), Value(134.0), Value(110.0)}), K_51321), Value(false)}; invoke(t107730, NM(231), SITE(70986), t107731, uint32_t(5)); }); });
return undefined;
}
// hold4 21459
Value f7794(Value V3_52203, Value c2_52194) { 
{ double i_52204 = 1.0;
for (; ({ double t110103 = i_52204; less(Value(t110103), lengthOf(get(c2_52194, NM(183), SITE(72772)), SITE(72773)), 0); }); (i_52204 = (i_52204 + 1.0))) {
{
Value p_52205 = ({ Value t110104 = get(c2_52194, NM(183), SITE(72774)); element(t110104, (i_52204 - 1.0)); }); Value o_52206 = ({ Value t110105 = get(c2_52194, NM(183), SITE(72775)); element(t110105, i_52204); }); double g_52207 = ({ double t110109 = ({ double t110107 = ({ Value t110106 = get(p_52205, NM(77), SITE(72776)); (num(t110106) - num(get(o_52206, NM(77), SITE(72777)))); }); (t110107 * num(get(c2_52194, NM(114), SITE(72778)))); }); (t110109 - (num(({ Value t110108 = get(p_52205, NM(58), SITE(72779)); add(t110108, get(o_52206, NM(58), SITE(72780))); })) / 2.0)); });
if (truthy(get(o_52206, NM(578), SITE(72781)))) {
(void)({ const double t110112 = ({ const double t110111 = Jmax(4.0, ({ Value t110110 = add(V3_52203, Value(2.5)); Jmin(num(t110110), num(add(get(p_52205, NM(167), SITE(72782)), Value(((g_52207 - 24.0) * 0.3))))); })); set(o_52206, NM(596), Value(t110111), SITE(72783)); t110111; }); set(o_52206, NM(470), Value(t110112), SITE(72784)); t110112; });
}
}
} }
return undefined;
}
// cry 24944
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value t_53779 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t114643[] = {Value((num(t_53779) * 8.0))}; call(G.sin2_844, undefined, t114643, uint32_t(1)); }))))), Value(0.35)});
}
// grow 27967
Value w8194(const Call& c) { (void)c;     Value l_54030 = c[0]; Value k_54031 = c[1]; Value x_54032 = c[2]; Value y_54033 = c[3]; 
return ({ const Value t115032 = l_54030; ({ const Value t115033[] = {Value(function(w8195, "", 1, {x_54032, k_54031, y_54033}, 2))}; invoke(t115032, NM(16), SITE(77774), t115033, uint32_t(1)); }); });
}
// knee 28995
Value w8224(const Call& c) { (void)c;     Value r_54134 = c[0]; Value k_54135 = c[1]; Value s2_54136 = c[2]; 
return (less(r_54134, k_54135, 2) ? r_54134 : add(k_54135, Value(((num(r_54134) - num(k_54135)) * num(s2_54136)))));
}
// on 29162
Value w8245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_54216 = c[0]; Value side7_54217 = c[1]; 
double m3_54218 = ({ double t115354 = G.CELL5_972; (t115354 / G.STEP3_973); }); double n3_54219 = std::floor((num(i_54216) / m3_54218));
return ({ Value t115357 = ({ const Value t115355 = self; ({ const Value t115356[] = {Value(n3_54219), side7_54217}; invoke(t115355, NM(1601), SITE(77998), t115356, uint32_t(2)); }); }); element(t115357, (num(i_54216) - (n3_54219 * m3_54218))); });
}
// function 29604
Value w8310(const Call& c) { (void)c;     const Value t115863 = listOf(c[0]); Value x_54456 = element(t115863, 0.0); Value z_54457 = element(t115863, 1.0); 
return listed({x_54456, z_54457, Value(true)});
}
// most 29722
double f8328(bool wide4_54504, Value S37_54500) { 
return (f8329(S37_54500) ? 1.0 : (wide4_54504 ? 3.0 : 2.0));
}
// fly 37212
static Sleeper g8598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55399 = c[0]; Value up6_55400 = c[1]; Value t120424 = c[2]; if (t120424.undef()) t120424 = Value(object()); Value o_55401 = t120424; 
Value q2_55402 = ({ Value t120425 = G.FOWL_915; element(t120425, get(self, NM(946), SITE(81992))); });
if (!truthy(q2_55402)) {
co_return undefined;
}
Value x02_55403 = get(self, NM(7), SITE(81993)); Value u0_55404 = ({ const Value t120426 = get(self, NM(635), SITE(81994)); truthy(t120426) ? t120426 : Value(0.0); }); Value z0_55405 = get(self, NM(108), SITE(81995)); Value z1_55406 = ({ const Value t120427 = get(o_55401, NM(108), SITE(81996)); !t120427.none() ? t120427 : z0_55405; }); bool sits_55407 = (!less(get(self, NM(581), SITE(81997)), Value(0.5), 1) && !truthy(get(o_55401, NM(490), SITE(81998)))); Value d_55408 = ({ const Value t120428[] = {Value((num(x_55399) - num(x02_55403))), Value(((num(up6_55400) - num(u0_55404)) * 0.8))}; call(G.hypot5_1163, undefined, t120428, uint32_t(2)); }); Value v_55409 = ({ const Value t120429 = get(o_55401, NM(899), SITE(81999)); truthy(t120429) ? t120429 : Value((3.4 + (2.2 * Jpow(num(get(q2_55402, NM(168), SITE(82000))), 0.5)))); }); bool land_55410 = !equal(get(o_55401, NM(78), SITE(82001)), Value(false)); Value sail2_55411 = ({ const bool t120430 = less(get(q2_55402, NM(168), SITE(82002)), Value(1.1), 1); t120430 ? Value(t120430) : get(q2_55402, NM(828), SITE(82003)); });
(void)({ const bool t120431 = true; set(self, NM(2835), Value(t120431), SITE(82004)); t120431; });
(void)({ const Value t120432 = self; invoke(t120432, NM(523), SITE(82005), nullptr, uint32_t(0)); });
(void)({ const double t120433 = 0.0; set(self, NM(761), Value(t120433), SITE(82006)); t120433; });
if (less(({ const Value t120434[] = {Value((num(x_55399) - num(x02_55403)))}; call(G.abs7_1162, undefined, t120434, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t120435 = (less(x_55399, x02_55403, 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120435), SITE(82007)); t120435; });
}
(void)({ const Value t120437 = self; Value t120436 = get(t120437, NM(820), SITE(82008)); if (t120436.none()) { t120436 = get(self, NM(49), SITE(82010)); set(t120437, NM(820), t120436, SITE(82009)); } t120436; });
Value flap_55412 = Value(function(w8599, "flap", 1, {q2_55402, self}, 2));
if (sits_55407) {
{ Value t2_55416 = Value(0.0);
for (; less(t2_55416, Value(0.24), 0); ) {
{
(void)(t2_55416 = ({ Value t120439 = t2_55416; add(t120439, (co_await Rest{undefined})); }));
(void)({ const Value t120441 = ({ const Value t120440[] = {Value((num(t2_55416) / 0.2))}; call(G.clamp6_1166, undefined, t120440, uint32_t(1)); }); set(self, NM(634), t120441, SITE(82011)); t120441; });
(void)({ const double t120443 = (0.55 * num(({ const Value t120442[] = {Value((num(t2_55416) / 0.24))}; call(G.clamp6_1166, undefined, t120442, uint32_t(1)); }))); set(self, NM(581), Value(t120443), SITE(82012)); t120443; });
(void)({ const double t120444 = 0.5; set(self, NM(474), Value(t120444), SITE(82013)); t120444; });
(void)({ const double t120445 = 1.2; set(self, NM(820), Value(t120445), SITE(82014)); t120445; });
}
} }
} else {
(void)({ const double t120446 = 1.0; set(self, NM(581), Value(t120446), SITE(82015)); t120446; });
}
double T4_55413 = (((num(d_55408) / num(v_55409)) + (sits_55407 ? 0.45 : 0.0)) + (land_55410 ? 0.55 : 0.0));
Value t_55414 = Value(0.0);
while (less(t_55414, Value(T4_55413), 0)) {
{
Value dt_55417 = (co_await Rest{undefined});
(void)(t_55414 = ({ const Value t120447[] = {Value(T4_55413), add(t_55414, dt_55417)}; call(G.min8_1160, undefined, t120447, uint32_t(2)); }));
double u_55418 = (num(t_55414) / T4_55413); double s2_55419 = ((sits_55407 && land_55410) ? ((u_55418 * u_55418) * (3.0 - (2.0 * u_55418))) : (sits_55407 ? Jpow(u_55418, 1.6) : (land_55410 ? (1.0 - Jpow((1.0 - u_55418), 1.7)) : u_55418))); double rest5_55420 = (T4_55413 - num(t_55414)); Value brake_55421 = (land_55410 ? ({ const Value t120448[] = {Value(((0.75 - rest5_55420) / 0.55))}; call(G.clamp6_1166, undefined, t120448, uint32_t(1)); }) : Value(0.0)); Value start3_55422 = (sits_55407 ? ({ const Value t120449[] = {Value((1.1 - num(t_55414)))}; call(G.clamp6_1166, undefined, t120449, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t120450 = add(x02_55403, Value(((num(x_55399) - num(x02_55403)) * s2_55419))); set(self, NM(7), t120450, SITE(82016)); t120450; });
(void)({ const Value t120451 = add(z0_55405, Value(((num(z1_55406) - num(z0_55405)) * s2_55419))); set(self, NM(108), t120451, SITE(82017)); t120451; });
double rise_55423 = ((land_55410 && less(up6_55400, u0_55404, 2)) ? (1.0 - Jpow((1.0 - s2_55419), 1.5)) : (land_55410 ? Jpow(s2_55419, 0.8) : Jpow(s2_55419, (less(up6_55400, u0_55404, 1) ? 1.15 : 1.0))));
(void)({ const Value t120455 = ({ const Value t120452[] = {Value((land_55410 ? 0.0 : 0.1)), ({ Value t120454 = add(u0_55404, Value(((num(up6_55400) - num(u0_55404)) * rise_55423))); add(t120454, Value((land_55410 ? ({ double t120453 = (0.44 * num(brake_55421)); (t120453 * (1.0 - num(brake_55421))); }) : 0.0))); })}; call(G.max8_1161, undefined, t120452, uint32_t(2)); }); set(self, NM(635), t120455, SITE(82018)); t120455; });
(void)({ const Value t120459 = ({ const Value t120456[] = {Value(1.0), ({ Value t120458 = ({ const Value t120457 = get(self, NM(581), SITE(82019)); truthy(t120457) ? t120457 : Value(0.0); }); add(t120458, Value((num(dt_55417) / 0.2))); })}; call(G.min8_1160, undefined, t120456, uint32_t(2)); }); set(self, NM(581), t120459, SITE(82020)); t120459; });
(void)({ const Value t120463 = ({ const Value t120460[] = {Value(0.0), Value(({ Value t120462 = ({ const Value t120461 = get(self, NM(634), SITE(82021)); truthy(t120461) ? t120461 : Value(0.0); }); (num(t120462) - (num(dt_55417) / 0.15)); }))}; call(G.max8_1161, undefined, t120460, uint32_t(2)); }); set(self, NM(634), t120463, SITE(82022)); t120463; });
(void)({ const double t120464 = (less(up6_55400, u0_55404, 1) ? (0.3 + (0.7 * num(start3_55422))) : (num(start3_55422) * 0.6)); set(self, NM(815), Value(t120464), SITE(82023)); t120464; });
(void)({ const double t120466 = ({ double t120465 = (num(brake_55421) * num(brake_55421)); (t120465 * (3.0 - (2.0 * num(brake_55421)))); }); set(self, NM(814), Value(t120466), SITE(82024)); t120466; });
double want_55424 = (less(start3_55422, Value(0.1), 1) ? 1.0 : (less(brake_55421, Value(0.05), 1) ? 0.6 : (less(up6_55400, add(u0_55404, Value(1.0)), 1) ? 0.85 : (truthy(sail2_55411) ? (({ double t120468 = std::sin(num(({ double t120467 = (num(t_55414) * 1.5); add(Value(t120467), get(self, NM(49), SITE(82025))); }))); (t120468 > (less(up6_55400, Value((num(u0_55404) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t120474 = ({ Value t120473 = ({ const Value t120469 = get(self, NM(474), SITE(82026)); !t120469.none() ? t120469 : Value(want_55424); }); add(t120473, Value(({ double t120472 = (want_55424 - num(({ const Value t120470 = get(self, NM(474), SITE(82027)); !t120470.none() ? t120470 : Value(want_55424); }))); (t120472 * num(({ const Value t120471[] = {Value(1.0), Value((num(dt_55417) * 7.0))}; call(G.min8_1160, undefined, t120471, uint32_t(2)); }))); }))); }); set(self, NM(474), t120474, SITE(82028)); t120474; });
(void)({ const Value t120477 = (less(brake_55421, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t120475[] = {Value((num(brake_55421) * 1.6))}; call(G.clamp6_1166, undefined, t120475, uint32_t(1)); }))))) : (sits_55407 ? ({ const Value t120476[] = {Value((num(t_55414) / 0.5))}; call(G.clamp6_1166, undefined, t120476, uint32_t(1)); }) : Value(1.0))); set(self, NM(131), t120477, SITE(82029)); t120477; });
(void)({ const Value t120478[] = {dt_55417}; call(flap_55412, undefined, t120478, uint32_t(1)); });
}
}
if (!land_55410) {
{
(void)({ const Value t120479 = x_55399; set(self, NM(7), t120479, SITE(82030)); t120479; });
(void)({ const Value t120480 = up6_55400; set(self, NM(635), t120480, SITE(82031)); t120480; });
co_return undefined;
}
}
(void)({ const Value t120481 = up6_55400; set(self, NM(635), t120481, SITE(82032)); t120481; });
(void)({ const double t120482 = 0.0; set(self, NM(131), Value(t120482), SITE(82033)); t120482; });
(void)({ const double t120483 = 0.0; set(self, NM(815), Value(t120483), SITE(82034)); t120483; });
{ Value t2_55425 = Value(0.0);
for (; less(t2_55425, Value(0.62), 0); ) {
{
Value dt_55426 = (co_await Rest{undefined});
(void)(t2_55425 = add(t2_55425, dt_55426));
(void)({ const Value t120487 = ({ const Value t120485[] = {Value(0.0), Value(({ Value t120486 = get(self, NM(814), SITE(82035)); (num(t120486) - (num(dt_55426) / 0.16)); }))}; call(G.max8_1161, undefined, t120485, uint32_t(2)); }); set(self, NM(814), t120487, SITE(82036)); t120487; });
(void)({ const double t120490 = (0.7 * std::sin(({ Value t120489 = G.PI8_1164; (num(t120489) * num(({ const Value t120488[] = {Value((num(t2_55425) / 0.4))}; call(G.clamp6_1166, undefined, t120488, uint32_t(1)); }))); }))); set(self, NM(634), Value(t120490), SITE(82037)); t120490; });
(void)({ const double t120492 = (1.0 - num(({ const Value t120491[] = {Value(((num(t2_55425) - 0.16) / 0.44))}; call(G.clamp6_1166, undefined, t120491, uint32_t(1)); }))); set(self, NM(581), Value(t120492), SITE(82038)); t120492; });
(void)({ const double t120493 = 0.25; set(self, NM(474), Value(t120493), SITE(82039)); t120493; });
(void)({ const double t120494 = 1.4; set(self, NM(820), Value(t120494), SITE(82040)); t120494; });
}
} }
(void)({ const double t120497 = ({ const double t120496 = ({ const double t120495 = 0.0; set(self, NM(814), Value(t120495), SITE(82041)); t120495; }); set(self, NM(634), Value(t120496), SITE(82042)); t120496; }); set(self, NM(581), Value(t120497), SITE(82043)); t120497; });
(void)({ const Value t120498 = ({ 0.0; undefined; }); set(self, NM(131), t120498, SITE(82044)); t120498; });
(void)({ const bool t120499 = false; set(self, NM(2835), Value(t120499), SITE(82045)); t120499; });
co_return undefined;
}
Value w8598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// who 37311
Value w8609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t120534 = c[0]; if (t120534.undef()) t120534 = TX(684); Value kind3_55434 = t120534; Value t120535 = c[1]; if (t120535.undef()) t120535 = Value(object()); Value o_55435 = t120535; 
Value N8_55436 = get(self, NM(939), SITE(82080)); Value P14_55437 = ({ Obj* t120536 = object(2); copyInto(t120536, G.CLOTH2_1169); copyInto(t120536, get(get(get(get(self, NM(873), SITE(82081)), NM(4), SITE(82082)), NM(78), SITE(82083)), NM(129), SITE(82084))); Value{t120536}; }); Value L3_55438 = get(N8_55436, NM(78), SITE(82085)); Value q2_55439 = Value(function(w8610, "q2", 1, {self}, 2)); bool warm15_55440 = less(get(N8_55436, NM(104), SITE(82086)), Value(21.0), 1); bool cold3_55441 = less(get(N8_55436, NM(104), SITE(82087)), Value(8.0), 0);
if (equal(kind3_55434, TX(684))) {
(void)(kind3_55434 = ({ const Value t120537 = self; ({ const Value t120538[] = {TX(672), TX(672), TX(886), TX(886), TX(39), TX(671), TX(718)}; invoke(t120537, NM(919), SITE(82088), t120538, uint32_t(7)); }); }));
}
Value she_55442 = ({ const Value t120542 = ({ const Value t120541 = ({ const Value t120539 = regex(TX(6750), ""); ({ const Value t120540[] = {kind3_55434}; invoke(t120539, NM(210), SITE(82089), t120540, uint32_t(1)); }); }); !truthy(t120541) ? t120541 : Value(!equal(kind3_55434, TX(679))); }); !truthy(t120542) ? t120542 : Value(!equal(kind3_55434, TX(759))); }); Value old3_55443 = ({ const Value t120543 = kind3_55434; ({ const Value t120544[] = {TX(39)}; invoke(t120543, NM(354), SITE(82090), t120544, uint32_t(1)); }); }); bool kid3_55444 = ((equal(kind3_55434, TX(944)) || equal(kind3_55434, TX(721))) || equal(kind3_55434, TX(1121)));
Value a2_55445 = made(SHAPE(1442), {({ const Value t120545[] = {(truthy(({ const bool t120550 = kid3_55444; t120550 ? Value(t120550) : ({ const bool t120549 = equal(L3_55438, TX(33)); !t120549 ? Value(t120549) : ({ const Value t120547 = self; ({ const Value t120548[] = {Value(0.5)}; invoke(t120547, NM(221), SITE(82093), t120548, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1170 : ({ const Value t120546 = get(P14_55437, NM(137), SITE(82091)); truthy(t120546) ? t120546 : get(G.CLOTH2_1169, NM(137), SITE(82092)); }))}; call(q2_55439, undefined, t120545, uint32_t(1)); }), ({ const Value t120551[] = {({ const Value t120552 = get(P14_55437, NM(131), SITE(82094)); truthy(t120552) ? t120552 : get(G.CLOTH2_1169, NM(131), SITE(82095)); })}; call(q2_55439, undefined, t120551, uint32_t(1)); }), (truthy(old3_55443) ? ({ const Value t120553 = self; ({ const Value t120554[] = {TX(63), TX(6751), TX(6752)}; invoke(t120553, NM(919), SITE(82096), t120554, uint32_t(3)); }); }) : ({ const Value t120555[] = {({ const Value t120556 = get(P14_55437, NM(132), SITE(82097)); truthy(t120556) ? t120556 : get(G.CLOTH2_1169, NM(132), SITE(82098)); })}; call(q2_55439, undefined, t120555, uint32_t(1)); })), ({ const Value t120557[] = {({ const Value t120558 = get(P14_55437, NM(133), SITE(82099)); truthy(t120558) ? t120558 : get(G.CLOTH2_1169, NM(133), SITE(82100)); })}; call(q2_55439, undefined, t120557, uint32_t(1)); }), ({ const Value t120559 = self; ({ const Value t120560[] = {TX(64), TX(65), TX(66)}; invoke(t120559, NM(919), SITE(82101), t120560, uint32_t(3)); }); })});
if ((warm15_55440 && !truthy(old3_55443))) {
{
(void)({ const double t120561 = 1.0; set(a2_55445, NM(140), Value(t120561), SITE(82102)); t120561; });
if (truthy(({ const Value t120562 = self; ({ const Value t120563[] = {Value((equal(L3_55438, TX(33)) ? 0.75 : ((equal(L3_55438, TX(35)) || equal(L3_55438, TX(42))) ? 0.45 : 0.3)))}; invoke(t120562, NM(221), SITE(82103), t120563, uint32_t(1)); }); }))) {
(void)({ const double t120564 = 1.0; set(a2_55445, NM(141), Value(t120564), SITE(82104)); t120564; });
}
}
}
if (cold3_55441) {
{
if (truthy(({ const Value t120565 = self; ({ const Value t120566[] = {Value(0.6)}; invoke(t120565, NM(221), SITE(82105), t120566, uint32_t(1)); }); }))) {
{
(void)({ const double t120567 = 3.0; set(a2_55445, NM(143), Value(t120567), SITE(82106)); t120567; });
(void)({ const Value t120569 = ({ const Value t120568[] = {G.BRIGHT2_1170}; call(q2_55439, undefined, t120568, uint32_t(1)); }); set(a2_55445, NM(144), t120569, SITE(82107)); t120569; });
}
}
(void)({ const double t120570 = 0.25; set(a2_55445, NM(142), Value(t120570), SITE(82108)); t120570; });
}
}
if (truthy(she_55442)) {
{
(void)({ const double t120573 = 1.0; put(a2_55445, ({ const Value t120571 = self; ({ const Value t120572[] = {TX(67), TX(160), TX(69), TX(67)}; invoke(t120571, NM(919), SITE(82109), t120572, uint32_t(4)); }); }), Value(t120573)); t120573; });
if (truthy(({ const Value t120574 = self; ({ const Value t120575[] = {Value((equal(L3_55438, TX(53)) ? 0.7 : 0.35))}; invoke(t120574, NM(221), SITE(82110), t120575, uint32_t(1)); }); }))) {
{
(void)({ const Value t120578 = ({ const Value t120576 = self; ({ const Value t120577[] = {Value(0.55), Value(1.05)}; invoke(t120576, NM(115), SITE(82111), t120577, uint32_t(2)); }); }); set(a2_55445, NM(138), t120578, SITE(82112)); t120578; });
(void)({ const double t120579 = 0.0; set(a2_55445, NM(141), Value(t120579), SITE(82113)); t120579; });
(void)({ const Value t120582 = ({ const Value t120580[] = {((equal(L3_55438, TX(53)) || warm15_55440) ? G.BRIGHT2_1170 : ({ const Value t120581 = get(P14_55437, NM(131), SITE(82114)); truthy(t120581) ? t120581 : get(G.CLOTH2_1169, NM(131), SITE(82115)); }))}; call(q2_55439, undefined, t120580, uint32_t(1)); }); set(a2_55445, NM(131), t120582, SITE(82116)); t120582; });
}
}
}
} else {
{
if (truthy(({ const Value t120586 = ({ const Value t120585 = ({ const Value t120583 = self; ({ const Value t120584[] = {Value(0.22)}; invoke(t120583, NM(221), SITE(82117), t120584, uint32_t(1)); }); }); !truthy(t120585) ? t120585 : Value(!kid3_55444); }); !truthy(t120586) ? t120586 : Value(!equal(kind3_55434, TX(718))); }))) {
(void)({ const double t120587 = 1.0; set(a2_55445, NM(139), Value(t120587), SITE(82118)); t120587; });
}
if (truthy(({ const Value t120590 = ({ const Value t120588 = self; ({ const Value t120589[] = {Value((truthy(old3_55443) ? 0.5 : 0.12))}; invoke(t120588, NM(221), SITE(82119), t120589, uint32_t(1)); }); }); !truthy(t120590) ? t120590 : Value(!kid3_55444); }))) {
(void)({ const double t120591 = 1.0; set(a2_55445, NM(666), Value(t120591), SITE(82120)); t120591; });
}
if (truthy(({ const Value t120594 = ({ const Value t120592 = self; ({ const Value t120593[] = {Value(0.18)}; invoke(t120592, NM(221), SITE(82121), t120593, uint32_t(1)); }); }); !truthy(t120594) ? t120594 : Value(!kid3_55444); }))) {
(void)({ const Value t120597 = ({ const Value t120595 = self; ({ const Value t120596[] = {Value(0.4), Value(1.0)}; invoke(t120595, NM(115), SITE(82122), t120596, uint32_t(2)); }); }); set(a2_55445, NM(142), t120597, SITE(82123)); t120597; });
}
}
}
if (kid3_55444) {
(void)({ const Value t120600 = (equal(kind3_55434, TX(1121)) ? Value(0.5) : ({ const Value t120598 = self; ({ const Value t120599[] = {Value(0.6), Value(0.76)}; invoke(t120598, NM(115), SITE(82124), t120599, uint32_t(2)); }); })); set(a2_55445, NM(135), t120600, SITE(82125)); t120600; });
} else {
if (equal(kind3_55434, TX(718))) {
(void)({ const double t120601 = 0.93; set(a2_55445, NM(135), Value(t120601), SITE(82126)); t120601; });
} else {
(void)({ const double t120605 = ({ double t120604 = (truthy(she_55442) ? 0.94 : 1.0); (t120604 * num(({ const Value t120602 = self; ({ const Value t120603[] = {Value(0.96), Value(1.05)}; invoke(t120602, NM(115), SITE(82127), t120603, uint32_t(2)); }); }))); }); set(a2_55445, NM(135), Value(t120605), SITE(82128)); t120605; });
}
}
if (truthy(old3_55443)) {
{
(void)({ const double t120606 = 0.8; set(a2_55445, NM(948), Value(t120606), SITE(82129)); t120606; });
if (truthy(({ const Value t120607 = self; ({ const Value t120608[] = {Value(0.35)}; invoke(t120607, NM(221), SITE(82130), t120608, uint32_t(1)); }); }))) {
(void)({ const Value t120609 = TX(6713); set(a2_55445, NM(57), t120609, SITE(82131)); t120609; });
}
}
}
if (truthy(({ const bool t120612 = !truthy(get(a2_55445, NM(143), SITE(82132))); !t120612 ? Value(t120612) : ({ const Value t120610 = self; ({ const Value t120611[] = {Value((warm15_55440 ? 0.3 : 0.14))}; invoke(t120610, NM(221), SITE(82133), t120611, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t120622 = (truthy(({ const bool t120621 = equal(L3_55438, TX(34)); !t120621 ? Value(t120621) : ({ const Value t120619 = self; ({ const Value t120620[] = {Value(0.5)}; invoke(t120619, NM(221), SITE(82136), t120620, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t120618 = equal(L3_55438, TX(70)); !t120618 ? Value(t120618) : ({ const Value t120616 = self; ({ const Value t120617[] = {Value(0.5)}; invoke(t120616, NM(221), SITE(82135), t120617, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t120615 = equal(L3_55438, TX(53)); !t120615 ? Value(t120615) : she_55442; })) ? Value(8.0) : ({ const Value t120613 = self; ({ const Value t120614[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t120613, NM(919), SITE(82134), t120614, uint32_t(3)); }); })))); set(a2_55445, NM(143), t120622, SITE(82137)); t120622; });
(void)({ const Value t120626 = (equal(get(a2_55445, NM(143), SITE(82140)), Value(6.0)) ? TX(71) : (equal(get(a2_55445, NM(143), SITE(82139)), Value(5.0)) ? ({ const Value t120623 = self; ({ const Value t120624[] = {TX(1017), TX(6753), TX(431)}; invoke(t120623, NM(919), SITE(82138), t120624, uint32_t(3)); }); }) : ({ const Value t120625[] = {G.BRIGHT2_1170}; call(q2_55439, undefined, t120625, uint32_t(1)); }))); set(a2_55445, NM(144), t120626, SITE(82141)); t120626; });
}
}
if (truthy(({ const bool t120629 = (less(get(N8_55436, NM(104), SITE(82142)), Value(17.0), 1) && !truthy(get(N8_55436, NM(203), SITE(82143)))); !t120629 ? Value(t120629) : ({ const Value t120627 = self; ({ const Value t120628[] = {Value(((equal(L3_55438, TX(33)) || equal(L3_55438, TX(34))) ? 0.4 : 0.12))}; invoke(t120627, NM(221), SITE(82144), t120628, uint32_t(1)); }); }); }))) {
(void)({ const double t120630 = 1.0; set(a2_55445, NM(667), Value(t120630), SITE(82145)); t120630; });
}
Value J4_55446 = ({ Value t120651 = made(SHAPE(1443), {made(SHAPE(1444), {TX(1330), Value(4.0), TX(2190), Value(1.0), ({ const Value t120631 = self; ({ const Value t120632[] = {Value(0.0), Value(0.5)}; invoke(t120631, NM(919), SITE(82146), t120632, uint32_t(2)); }); })}), made(SHAPE(1445), {TX(6754), Value(1.0), TX(6755), (truthy(({ const Value t120633 = self; ({ const Value t120634[] = {Value(0.4)}; invoke(t120633, NM(221), SITE(82147), t120634, uint32_t(1)); }); })) ? TX(1228) : Value(0.0)), Value(1.0)}), made(SHAPE(1446), {TX(80), TX(80), Value(8.0), TX(6756)}), made(SHAPE(1447), {TX(74), TX(74), Value(1.0), TX(6757), Value(1.02)}), made(SHAPE(1448), {({ const Value t120635 = self; ({ const Value t120636[] = {Value(0.5), Value(1.0)}; invoke(t120635, NM(115), SITE(82148), t120636, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t120637 = self; ({ const Value t120638[] = {Value(0.4)}; invoke(t120637, NM(221), SITE(82149), t120638, uint32_t(1)); }); })) ? TX(6758) : Value(0.0)), Value((truthy(({ const Value t120639 = self; ({ const Value t120640[] = {Value(0.6)}; invoke(t120639, NM(221), SITE(82150), t120640, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1449), {TX(565), TX(6759), ({ const Value t120641 = self; ({ const Value t120642[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t120641, NM(919), SITE(82151), t120642, uint32_t(3)); }); }), ({ const Value t120643 = self; ({ const Value t120644[] = {Value(0.0), Value(0.6)}; invoke(t120643, NM(919), SITE(82152), t120644, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t120645 = self; ({ const Value t120646[] = {Value(0.3)}; invoke(t120645, NM(221), SITE(82153), t120646, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1450), {TX(2413), TX(2413), TX(711), Value(0.0), Value(0.0), TX(5182)}), made(SHAPE(1451), {Value(5.0), ({ const Value t120647 = self; ({ const Value t120648[] = {TX(1017), TX(6753)}; invoke(t120647, NM(919), SITE(82154), t120648, uint32_t(2)); }); }), TX(84), TX(6735), TX(409), Value(0.0), Value(1.03)}), made(SHAPE(1452), {Value(1.0), TX(1143), TX(6760), Value(0.0), Value(0.0), Value(0.0), ({ const Value t120649 = self; ({ const Value t120650[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t120649, NM(919), SITE(82155), t120650, uint32_t(3)); }); })})}); element(t120651, kind3_55434); });
return ({ Obj* t120652 = object(5); t120652->put(NM(56), kind3_55434); t120652->put(NM(136), she_55442); copyInto(t120652, a2_55445); copyInto(t120652, J4_55446); copyInto(t120652, o_55435); Value{t120652}; });
}
// draw 41396
Value w8909(const Call& c) { (void)c;     Value x_56898 = c[0]; Value w_56899 = c[1]; Value h4_56900 = c[2]; 
Value g_56901 = ({ const Value t123882 = x_56898; ({ const Value t123883[] = {Value(0.0), Value(0.0), Value(0.0), h4_56900}; invoke(t123882, NM(265), SITE(84665), t123883, uint32_t(4)); }); });
(void)({ const Value t123884 = listed({listed({TX(6880), Value(0.0)}), listed({TX(6881), Value(0.3)}), listed({TX(6882), Value(0.46)}), listed({TX(4529), Value(0.5)}), listed({TX(6883), Value(0.62)}), listed({TX(6884), Value(0.82)}), listed({TX(6885), Value(1.0)})}); ({ const Value t123885[] = {Value(function(w8910, "", 1, {g_56901}, 2))}; invoke(t123884, NM(21), SITE(84666), t123885, uint32_t(1)); }); });
(void)({ const Value t123886 = g_56901; set(x_56898, NM(25), t123886, SITE(84667)); t123886; });
(void)({ const Value t123887 = x_56898; ({ const Value t123888[] = {Value(0.0), Value(0.0), w_56899, h4_56900}; invoke(t123887, NM(44), SITE(84668), t123888, uint32_t(4)); }); });
return undefined;
}
// other 41494
Value w8924(const Call& c) { Globals& G = *now_; (void)c;     Value i_56952 = c[0]; Value t124003 = c[1]; if (t124003.undef()) t124003 = Value(0.0); Value id_56953 = t124003; Value t124004 = c[2]; if (t124004.undef()) t124004 = ({ const Value t124005[] = {i_56952}; call(G.worn_1266, undefined, t124005, uint32_t(1)); }); Value not_56954 = t124004; 
Value l_56955 = element(G.PAINTS_1255, i_56952); Value own8_56956 = ({ Value t124007; t124007 = ({ const Value t124008 = element(G.KNOWN2_1269, id_56953); if (t124008.none()) goto L124006; element(t124008, i_56952); }); L124006: t124007; });
if (!looseEqual(own8_56956, null)) {
return element(l_56955, own8_56956);
}
double n3_56957 = ({ double t124010 = std::fabs((({ double t124009 = (num(id_56953) * 7.0); (t124009 + (num(i_56952) * 3.0)); }) + 1.0)); Jmod(t124010, num(lengthOf(l_56955, SITE(84722)))); });
if (equal(element(l_56955, n3_56957), not_56954)) {
(void)(n3_56957 = ({ double t124011 = (n3_56957 + 1.0); Jmod(t124011, num(lengthOf(l_56955, SITE(84723)))); }));
}
return element(l_56955, n3_56957);
}
// ventsOf 41557
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value i_56970 = c[0]; Value d_56971 = c[1]; 
Value l_56972 = Value(array()); Value out10_56973 = Value(object());
for (Walk t124030(({ const Value t124031 = element(G.VENTS_1274, i_56970); truthy(t124031) ? t124031 : Value(array()); })); t124030.next();) { Value row7_56974 = t124030.now();
{
if (truthy(({ const Value t124032 = row7_56974; ({ const Value t124033[] = {TX(6910)}; invoke(t124032, NM(354), SITE(84731), t124033, uint32_t(1)); }); }))) {
{
const Value t124038 = listOf(({ const Value t124036 = ({ const Value t124034 = row7_56974; ({ const Value t124035[] = {Value(5.0)}; invoke(t124034, NM(211), SITE(84732), t124035, uint32_t(1)); }); }); ({ const Value t124037[] = {TX(115)}; invoke(t124036, NM(20), SITE(84733), t124037, uint32_t(1)); }); })); Value k_56978 = element(t124038, 0.0); Value r_56979 = element(t124038, 1.0); const Value t124043 = listOf(({ const Value t124041 = ({ const Value t124039 = r_56979; ({ const Value t124040[] = {TX(1372)}; invoke(t124039, NM(20), SITE(84734), t124040, uint32_t(1)); }); }); ({ const Value t124042[] = {global(NM(1043), SITE(84735))}; invoke(t124041, NM(16), SITE(84736), t124042, uint32_t(1)); }); })); Value a2_56980 = element(t124043, 0.0); Value t124044 = element(t124043, 1.0); if (t124044.undef()) t124044 = a2_56980; Value b_56981 = t124044;
{ Value n3_56982 = a2_56980;
for (; less(n3_56982, b_56981, 2); (n3_56982 = Value((num(n3_56982) + 1.0)))) {
(void)({ const Value t124049 = ({ const Value t124047 = out10_56973; const Value t124048 = k_56978; Value t124046 = element(t124047, t124048); if (!truthy(t124046)) { t124046 = construct(global(NM(454), SITE(84737)), nullptr, uint32_t(0)); put(t124047, t124048, t124046); } t124046; }); ({ const Value t124050[] = {n3_56982}; invoke(t124049, NM(232), SITE(84738), t124050, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_56975 = ({ const Value t124051 = row7_56974; ({ const Value t124052[] = {regex(TX(6911), "")}; invoke(t124051, NM(1045), SITE(84739), t124052, uint32_t(1)); }); });
if (!truthy(m3_56975)) {
throw Thrown{({ const Value t124053[] = {add(add(add(TX(6912), i_56970), TX(2765)), row7_56974)}; call(global(NM(1490), SITE(84740)), undefined, t124053, uint32_t(1)); })};
}
Value v_56976 = ({ const Value t124057 = ({ const Value t124055 = ({ const Value t124054 = element(m3_56975, 2.0); invoke(t124054, NM(1056), SITE(84741), nullptr, uint32_t(0)); }); ({ const Value t124056[] = {TX(197)}; invoke(t124055, NM(20), SITE(84742), t124056, uint32_t(1)); }); }); ({ const Value t124058[] = {global(NM(1043), SITE(84743))}; invoke(t124057, NM(16), SITE(84744), t124058, uint32_t(1)); }); }); Value q2_56977 = ((equal(element(m3_56975, 1.0), TX(1359)) || equal(element(m3_56975, 1.0), TX(1358))) ? made(SHAPE(1492), {element(v_56976, 0.0), element(v_56976, 1.0), ({ const Value t124059 = element(v_56976, 2.0); truthy(t124059) ? t124059 : Value(0.0); }), ({ const Value t124060 = element(v_56976, 3.0); truthy(t124060) ? t124060 : Value(1.0); })}) : (equal(element(m3_56975, 1.0), TX(1360)) ? made(SHAPE(1205), {element(v_56976, 0.0), element(v_56976, 1.0)}) : made(SHAPE(771), {element(v_56976, 0.0)})));
if (!truthy(({ const Value t124061 = regex(TX(6913), ""); ({ const Value t124062[] = {element(m3_56975, 3.0)}; invoke(t124061, NM(210), SITE(84745), t124062, uint32_t(1)); }); }))) {
{
(void)({ const Value t124063 = l_56972; ({ const Value t124064[] = {({ Obj* t124065 = object(3); t124065->put(NM(56), element(m3_56975, 1.0)); copyInto(t124065, q2_56977); t124065->put(NM(244), element(m3_56975, 3.0)); Value{t124065}; })}; invoke(t124063, NM(2), SITE(84746), t124064, uint32_t(1)); }); });
continue;
}
}
for (Walk t124066(({ const Value t124067 = element(m3_56975, 3.0); ({ const Value t124068[] = {TX(197)}; invoke(t124067, NM(20), SITE(84747), t124068, uint32_t(1)); }); })); t124066.next();) { Value ref_56983 = t124066.now();
{
const Value t124071 = listOf(({ const Value t124069 = ref_56983; ({ const Value t124070[] = {TX(115)}; invoke(t124069, NM(20), SITE(84748), t124070, uint32_t(1)); }); })); Value k_56984 = element(t124071, 0.0); Value r_56985 = element(t124071, 1.0); const Value t124076 = listOf(({ const Value t124074 = ({ const Value t124072 = r_56985; ({ const Value t124073[] = {TX(1372)}; invoke(t124072, NM(20), SITE(84749), t124073, uint32_t(1)); }); }); ({ const Value t124075[] = {global(NM(1043), SITE(84750))}; invoke(t124074, NM(16), SITE(84751), t124075, uint32_t(1)); }); })); Value a2_56986 = element(t124076, 0.0); Value t124077 = element(t124076, 1.0); if (t124077.undef()) t124077 = a2_56986; Value b_56987 = t124077; Value S37_56988 = ({ const Value t124078[] = {element(d_56971, k_56984)}; call(G.split_1275, undefined, t124078, uint32_t(1)); });
{ Value n3_56989 = a2_56986;
for (; less(n3_56989, b_56987, 2); (n3_56989 = Value((num(n3_56989) + 1.0)))) {
{
if (!truthy(element(S37_56988, n3_56989))) {
throw Thrown{({ const Value t124080[] = {add(add(add(TX(6912), i_56970), TX(2765)), ref_56983)}; call(global(NM(1490), SITE(84752)), undefined, t124080, uint32_t(1)); })};
}
(void)({ const Value t124084 = ({ const Value t124082 = out10_56973; const Value t124083 = k_56984; Value t124081 = element(t124082, t124083); if (!truthy(t124081)) { t124081 = construct(global(NM(454), SITE(84753)), nullptr, uint32_t(0)); put(t124082, t124083, t124081); } t124081; }); ({ const Value t124085[] = {n3_56989}; invoke(t124084, NM(232), SITE(84754), t124085, uint32_t(1)); }); });
(void)({ const Value t124086 = l_56972; ({ const Value t124087[] = {({ Obj* t124088 = object(3); t124088->put(NM(56), element(m3_56975, 1.0)); copyInto(t124088, q2_56977); t124088->put(NM(244), element(S37_56988, n3_56989)); Value{t124088}; })}; invoke(t124086, NM(2), SITE(84755), t124087, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1493), {l_56972, out10_56973});
}
// lumOf 44760
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57165 = c[0]; 
return ({ const Value t124495 = G.lums_1327; const Value t124496 = h4_57165; Value t124494 = element(t124495, t124496); if (t124494.none()) { t124494 = Value((({ double t124507 = ({ double t124503 = (num(({ const Value t124497[] = {({ const Value t124498 = h4_57165; ({ const Value t124499[] = {Value(1.0), Value(3.0)}; invoke(t124498, NM(211), SITE(84998), t124499, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84997)), undefined, t124497, uint32_t(2)); })) * 0.3); (t124503 + (num(({ const Value t124500[] = {({ const Value t124501 = h4_57165; ({ const Value t124502[] = {Value(3.0), Value(5.0)}; invoke(t124501, NM(211), SITE(85000), t124502, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84999)), undefined, t124500, uint32_t(2)); })) * 0.59)); }); (t124507 + (num(({ const Value t124504[] = {({ const Value t124505 = h4_57165; ({ const Value t124506[] = {Value(5.0), Value(7.0)}; invoke(t124505, NM(211), SITE(85002), t124506, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85001)), undefined, t124504, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t124495, t124496, t124494); } t124494; });
}
// stand 46173
Value w9078(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1506;
}
// function 46333
Value w9119(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57308 = c.fn->held_()[0];  Value X_57329 = c[0]; 
return Value(((-({ double t124813 = G.OURS_228; (t124813 - num(({ const Value t124810[] = {({ const Value t124811 = w_57308; ({ const Value t124812[] = {X_57329}; invoke(t124811, NM(116), SITE(85189), t124812, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t124810, uint32_t(1)); }))); })) + 0.25));
}
// lanes2 46391
Value f9141(Value X_57415, Value w_57359) { Globals& G = *now_; 
Value q2_57416 = ({ const Value t124981 = w_57359; ({ const Value t124982[] = {X_57415}; invoke(t124981, NM(116), SITE(85289), t124982, uint32_t(1)); }); });
return listed({({ const Value t124983[] = {q2_57416, Value(1.0)}; call(G.lanesOf_239, undefined, t124983, uint32_t(2)); }), ({ const Value t124984[] = {q2_57416, Value((-1.0))}; call(G.lanesOf_239, undefined, t124984, uint32_t(2)); }), q2_57416});
}
// dab 46556
Value w9166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57573 = c[0]; Value o_57574 = c[1]; Value r_57575 = c[2]; Value long5_57576 = c[3]; Value id_57577 = c[4]; 
Value p_57578 = Value(array()); double n3_57579 = 7.0;
{ double i_57580 = 0.0;
for (; (i_57580 < n3_57579); (i_57580 = (i_57580 + 1.0))) {
{
double a2_57581 = ((({ double t125266 = i_57580; (t125266 + (0.3 * num(({ const Value t125264 = self; ({ const Value t125265[] = {Value(204.0), id_57577, Value(i_57580)}; invoke(t125264, NM(182), SITE(85343), t125265, uint32_t(3)); }); })))); }) / n3_57579) * 6.283); double q2_57582 = (num(r_57575) * (0.74 + (0.42 * num(({ const Value t125267 = self; ({ const Value t125268[] = {Value(205.0), id_57577, Value(i_57580)}; invoke(t125267, NM(182), SITE(85344), t125268, uint32_t(3)); }); })))));
(void)({ const Value t125269 = p_57578; ({ const Value t125270[] = {listed({add(X_57573, Value(((std::cos(a2_57581) * q2_57582) * num(long5_57576)))), add(o_57574, Value((num(({ const Value t125271[] = {Value(a2_57581)}; call(G.sin8_1347, undefined, t125271, uint32_t(1)); })) * q2_57582)))})}; invoke(t125269, NM(2), SITE(85345), t125270, uint32_t(1)); }); });
}
} }
return p_57578;
}
// function 47119
Value w9222(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_57985 = c.fn->held_()[0]; const Value ph_57980 = c.fn->held_()[1]; const Value l_57982 = c.fn->held_()[2];  Value x_57987 = c[0]; Value y_57988 = c[1]; 
Value m3_57989 = ({ const Value t125897[] = {add(Value((num(x_57987) * 0.1)), q0_57985), Value(({ double t125898 = (num(y_57988) * 0.1); (t125898 + (num(ph_57980) * 0.008)); }))}; call(G.fb_1376, undefined, t125897, uint32_t(2)); }); Value m22_57990 = ({ const Value t125899[] = {Value((num(x_57987) * 0.5)), add(Value((num(y_57988) * 0.5)), q0_57985)}; call(G.fb_1376, undefined, t125899, uint32_t(2)); });
double a2_57991 = 0.0;
for (Walk t125900(l_57982); t125900.next();) { const Value t125901 = listOf(t125900.now()); Value cx_57992 = element(t125901, 0.0); Value cy_57993 = element(t125901, 1.0); Value L3_57994 = element(t125901, 2.0); Value w_57995 = element(t125901, 3.0); Value an2_57996 = element(t125901, 4.0); Value bow4_57997 = element(t125901, 5.0); Value k_57998 = element(t125901, 6.0); Value s2_57999 = element(t125901, 7.0); Value fan3_58000 = element(t125901, 8.0);
{
double dx_58001 = (num(x_57987) - num(cx_57992)); double dy_58002 = (num(y_57988) - num(cy_57993)); double c2_58003 = std::cos(num(an2_57996)); double q2_58004 = std::sin(num(an2_57996)); double u_58005 = (((dx_58001 * c2_58003) + (dy_58002 * q2_58004)) / num(L3_57994));
if (((u_58005 < (-1.2)) || (u_58005 > 1.2))) {
continue;
}
double v_58006 = ({ double t125903 = ({ double t125902 = ((((-dx_58001) * q2_58004) + (dy_58002 * c2_58003)) - (((num(bow4_57997) * num(w_57995)) * 1.6) * ((u_58005 * u_58005) - 0.3))); (t125902 + (0.05 * num(m3_57989))); }); (t125903 / (num(w_57995) * (1.0 + (num(fan3_58000) * u_58005)))); });
if (((v_58006 < (-2.4)) || (v_58006 > 2.4))) {
continue;
}
Value th2_58007 = ({ const Value t125904[] = {add(Value((u_58005 * 0.055)), s2_57999), Value(((v_58006 * 0.16) + (num(s2_57999) * 0.7)))}; call(G.fb_1376, undefined, t125904, uint32_t(2)); }); Value t2_58008 = ({ const Value t125905[] = {Value(((u_58005 * 0.08) - num(s2_57999))), Value(((v_58006 * 0.46) + (0.012 * num(m22_57990))))}; call(G.fb_1376, undefined, t125905, uint32_t(2)); }); Value t3_58009 = ({ const Value t125906[] = {add(Value((u_58005 * 0.13)), s2_57999), Value(((v_58006 * 1.05) + (0.02 * num(m22_57990))))}; call(G.fb_1376, undefined, t125906, uint32_t(2)); }); double e_58010 = (std::exp((((-v_58006) * v_58006) * 1.3)) * (1.0 - num(({ const Value t125907[] = {Value(({ double t125908 = (std::fabs(u_58005) + (0.5 * num(th2_58007))); (t125908 + (0.35 * num(m22_57990))); })), Value(0.3), Value(1.0)}; call(G.ease_223, undefined, t125907, uint32_t(3)); }))));
(void)(a2_57991 = ({ double t125914 = a2_57991; (t125914 + ({ double t125913 = (e_58010 * num(k_57998)); (t125913 * num(({ const Value t125909[] = {Value(({ double t125912 = ({ double t125911 = ({ double t125910 = (0.3 + (1.15 * num(th2_58007))); (t125910 + (0.85 * num(t2_58008))); }); (t125911 + (0.5 * num(t3_58009))); }); (t125912 + (0.35 * num(m22_57990))); }))}; call(G.clamp4_220, undefined, t125909, uint32_t(1)); }))); })); }));
}
}
(void)(a2_57991 = (1.0 - std::exp(((-1.7) * a2_57991))));
(void)(G.A_1378 = Value(a2_57991));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.22 * (1.0 - a2_57991))));
return undefined;
}
// fog 47191
Value w9231(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58099 = c[0]; Value seed2_58100 = c[1]; Value ph_58101 = c[2]; 
Value s2_58102 = ({ const Value t126012[] = {seed2_58100, Value(5.0)}; call(G.hash_224, undefined, t126012, uint32_t(2)); }); Value s22_58103 = ({ const Value t126013[] = {seed2_58100, Value(6.0)}; call(G.hash_224, undefined, t126013, uint32_t(2)); });
return Value(function(w9232, "", 2, {s2_58102, ph_58101, s22_58103, W8_58099}, 2));
}
// floods 48978
Value w9319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58628 = c[0]; Value b_58629 = c[1]; 
Value out10_58630 = Value(array()); double G16_58631 = 900.0; Value w_58632 = get(self, NM(119), SITE(86735));
if (less(get(get(self, NM(364), SITE(86736)), NM(252), SITE(86737)), Value(2.0), 0)) {
return out10_58630;
}
{ double i_58633 = (std::floor((num(a2_58628) / G16_58631)) - 1.0);
for (; ({ double t127512 = i_58633; (t127512 <= (std::floor((num(b_58629) / G16_58631)) + 1.0)); }); (i_58633 = (i_58633 + 1.0))) {
{
Box* d_58634 = box(({ const Value t127513 = get(self, NM(2896), SITE(86738)); ({ const Value t127514[] = {Value(i_58633)}; invoke(t127513, NM(176), SITE(86739), t127514, uint32_t(1)); }); }));
if (({ Value t127515 = d_58634->v; equal(t127515, ({ 0.0; undefined; })); })) {
{
(void)(d_58634->v = null);
Value lo_58639 = Value(1000000000.0); Value at14_58640 = Value(0.0);
{ double q2_58643 = 0.0;
for (; (q2_58643 <= G16_58631); (void)(q2_58643 = (q2_58643 + 30.0))) {
{
Value h4_58644 = ({ const Value t127517 = w_58632; ({ const Value t127518[] = {Value(({ double t127519 = (i_58633 * G16_58631); (t127519 + q2_58643); }))}; invoke(t127517, NM(40), SITE(86740), t127518, uint32_t(1)); }); });
if (less(h4_58644, lo_58639, 0)) {
{
(void)(lo_58639 = h4_58644);
(void)(at14_58640 = Value(({ double t127520 = (i_58633 * G16_58631); (t127520 + q2_58643); })));
}
}
}
} }
{ double e_58645 = 15.0;
for (; (e_58645 > 0.4); (void)(e_58645 = (e_58645 / 2.0))) {
for (Walk t127522(listed({Value(({ Value t127523 = at14_58640; (num(t127523) - e_58645); })), ({ Value t127524 = at14_58640; add(t127524, Value(e_58645)); })})); t127522.next();) { Value q2_58646 = t127522.now();
if (({ Value t127527 = ({ const Value t127525 = w_58632; ({ const Value t127526[] = {q2_58646}; invoke(t127525, NM(40), SITE(86741), t127526, uint32_t(1)); }); }); less(t127527, lo_58639, 0); })) {
{
(void)(lo_58639 = ({ const Value t127528 = w_58632; ({ const Value t127529[] = {q2_58646}; invoke(t127528, NM(40), SITE(86742), t127529, uint32_t(1)); }); }));
(void)(at14_58640 = q2_58646);
}
}
}
} }
Value p_58641 = ({ const Value t127530 = w_58632; ({ const Value t127531[] = {at14_58640, Value(12.0)}; invoke(t127530, NM(53), SITE(86743), t127531, uint32_t(2)); }); }); double slope2_58642 = ({ double t127537 = ({ Value t127536 = ({ const Value t127532 = w_58632; ({ const Value t127533[] = {Value((num(at14_58640) - 120.0))}; invoke(t127532, NM(40), SITE(86744), t127533, uint32_t(1)); }); }); Jmin(num(t127536), num(({ const Value t127534 = w_58632; ({ const Value t127535[] = {add(at14_58640, Value(120.0))}; invoke(t127534, NM(40), SITE(86745), t127535, uint32_t(1)); }); }))); }); (t127537 - num(lo_58639)); });
if ((((((((({ Value t127538 = at14_58640; less(t127538, Value(((i_58633 * G16_58631) + 30.0)), 1); }) && ({ Value t127539 = at14_58640; less(t127539, Value((((i_58633 * G16_58631) + G16_58631) - 30.0)), 0); })) && (slope2_58642 > 0.5)) && !truthy(get(p_58641, NM(453), SITE(86746)))) && !truthy(get(p_58641, NM(485), SITE(86747)))) && !truthy(get(p_58641, NM(99), SITE(86748)))) && !truthy(lengthOf(({ const Value t127540 = w_58632; ({ const Value t127541[] = {Value((num(at14_58640) - 160.0)), add(at14_58640, Value(160.0)), TX(40)}; invoke(t127540, NM(74), SITE(86749), t127541, uint32_t(3)); }); }), SITE(86750)))) && less(get(p_58641, NM(40), SITE(86751)), Value(1500.0), 0))) {
(void)(d_58634->v = made(SHAPE(1550), {at14_58640, lo_58639}));
}
if (less(get(get(self, NM(2896), SITE(86752)), NM(177), SITE(86753)), Value(60.0), 1)) {
(void)({ const Value t127542 = get(self, NM(2896), SITE(86754)); invoke(t127542, NM(178), SITE(86755), nullptr, uint32_t(0)); });
}
(void)({ const Value t127543 = get(self, NM(2896), SITE(86756)); ({ const Value t127544[] = {Value(i_58633), d_58634->v}; invoke(t127543, NM(179), SITE(86757), t127544, uint32_t(2)); }); });
}
}
if (!truthy(d_58634->v)) {
continue;
}
Value top2_58635 = ({ Value t127545 = get(d_58634->v, NM(1054), SITE(86758)); add(t127545, Value((num(get(get(self, NM(364), SITE(86759)), NM(252), SITE(86760))) / 100.0))); }); double l_58637 = f9320((-1.0), w_58632, d_58634, top2_58635); double r_58638 = f9320(1.0, w_58632, d_58634, top2_58635);
if (((less(add(get(d_58634->v, NM(77), SITE(86761)), Value(r_58638)), a2_58628, 1) && less(Value((num(get(d_58634->v, NM(77), SITE(86762))) - l_58637)), b_58629, 0)) && ((l_58637 + r_58638) > 6.0))) {
(void)({ const Value t127546 = out10_58630; ({ const Value t127547[] = {made(SHAPE(1551), {get(d_58634->v, NM(77), SITE(86763)), Value((num(get(d_58634->v, NM(77), SITE(86764))) - l_58637)), add(get(d_58634->v, NM(77), SITE(86765)), Value(r_58638)), top2_58635})}; invoke(t127546, NM(2), SITE(86766), t127547, uint32_t(1)); }); });
}
}
} }
return out10_58630;
}
// puff 50306
Value w9432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59230 = c[0]; Value x_59231 = c[1]; Value y_59232 = c[2]; Value m3_59233 = c[3]; Value d_59234 = c[4]; Value X_59235 = c[5]; Value B12_59236 = c[6]; 
Value p_59237 = ({ const Value t129327 = get(B12_59236, NM(221), SITE(88208)); truthy(t129327) ? t129327 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t129328 = get(self, NM(1041), SITE(88209)); ({ const Value t129329[] = {K_59230, add(x_59231, Value(((num(d_59234) * num(({ Value t129330 = element(p_59237, 0.0); add(t129330, Value((less(get(B12_59236, NM(428), SITE(88210)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_59233)))), Value((num(y_59232) - (num(add(element(p_59237, 1.0), Value(0.12))) * num(m3_59233)))), m3_59233, d_59234, Value((num(X_59235) * 3.1)), Value((less(get(B12_59236, NM(428), SITE(88211)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t129328, NM(2926), SITE(88212), t129329, uint32_t(7)); }); });
return undefined;
}
// wake 50691
Value w9463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59585 = c[0]; Value X_59586 = c[1]; Value Y_59587 = c[2]; Value m3_59588 = c[3]; Value len2_59589 = c[4]; 
const Value t129991 = K_59585; needObject(t129991); Value c2_59590 = get(t129991, NM(128), SITE(88782)); Value css12_59591 = get(t129991, NM(233), SITE(88783)); Value mixc16_59592 = get(t129991, NM(234), SITE(88784)); Value L3_59593 = get(t129991, NM(171), SITE(88785)); Value here3_59594 = get(t129991, NM(120), SITE(88786)); Value v_59595 = get(t129991, NM(167), SITE(88787)); Value WHITE32_59596 = get(t129991, NM(1023), SITE(88788)); Value time_59597 = get(t129991, NM(123), SITE(88789)); Value LAMP7_59598 = get(t129991, NM(1330), SITE(88790)); Value W8_59599 = get(self, NM(770), SITE(88791)); Value mm_59600 = ({ const Value t129992 = get(W8_59599, NM(2909), SITE(88792)); truthy(t129992) ? t129992 : Value(0.0); }); Value cloud2_59601 = ({ const Value t129993[] = {get(L3_59593, NM(274), SITE(88793)), WHITE32_59596, Value((0.3 + (0.2 * num(get(L3_59593, NM(263), SITE(88794))))))}; call(mixc16_59592, undefined, t129993, uint32_t(3)); }); Value fast_59602 = ({ const Value t129994[] = {Value((num(v_59595) / 32.0))}; call(G.clamp4_220, undefined, t129994, uint32_t(1)); });
if (truthy(get(here3_59594, NM(453), SITE(88795)))) {
return undefined;
}
(void)({ LAMP7_59598; undefined; });
if (((less(get(here3_59594, NM(488), SITE(88796)), Value(0.25), 1) && less(get(L3_59593, NM(203), SITE(88797)), Value(0.02), 1)) && less(get(K_59585, NM(1314), SITE(88798)), Value(0.02), 1))) {
(void)({ const Value t129995 = self; ({ const Value t129996[] = {K_59585, add(X_59586, Value(((num(len2_59589) * 0.46) * num(m3_59588)))), Value((num(X_59586) - ((num(len2_59589) * 0.46) * num(m3_59588)))), Y_59587, m3_59588}; invoke(t129995, NM(1098), SITE(88799), t129996, uint32_t(5)); }); });
}
if (less(v_59595, Value(3.0), 0)) {
return undefined;
}
Value deep4_59603 = ({ const Value t129997[] = {Value(((num(mm_59600) - 1.2) / 5.0))}; call(G.clamp4_220, undefined, t129997, uint32_t(1)); });
(void)({ const double t130000 = Jmax(({ Value t129999 = ({ const Value t129998 = get(self, NM(858), SITE(88800)); truthy(t129998) ? t129998 : Value(0.0); }); (num(t129999) * std::exp(((-num(get(self, NM(2414), SITE(88801)))) * 5.0))); }), num(deep4_59603)); set(self, NM(858), Value(t130000), SITE(88802)); t130000; });
if ((less(get(here3_59594, NM(488), SITE(88803)), Value(0.3), 1) && less(get(here3_59594, NM(2906), SITE(88804)), Value(0.5), 0))) {
{ double j_59604 = 0.0;
for (; (j_59604 < 5.0); (j_59604 = (j_59604 + 1.0))) {
{
Value go4_59605 = ({ double t130005 = ({ double t130003 = (num(time_59597) * 2.3); (t130003 * (0.8 + (0.4 * num(({ const Value t130002[] = {Value(j_59604), Value(94.0)}; call(G.hash_224, undefined, t130002, uint32_t(2)); }))))); }); add(Value(t130005), ({ const Value t130004[] = {Value(j_59604), Value(95.0)}; call(G.hash_224, undefined, t130004, uint32_t(2)); })); }); Value u_59606 = ({ const Value t130006[] = {go4_59605}; call(G.frac2_1475, undefined, t130006, uint32_t(1)); }); Value w_59607 = ({ const Value t130007[] = {Value(j_59604), Value(96.0), Value(std::floor(num(go4_59605)))}; call(G.hash_224, undefined, t130007, uint32_t(3)); });
(void)({ double t130015 = (num(X_59586) - (({ double t130008 = (num(len2_59589) * 0.4); (t130008 + ((num(u_59606) * num(v_59595)) * 0.17)); }) * num(m3_59588))); double t130016 = (num(Y_59587) - (({ double t130009 = (0.12 + (0.16 * num(w_59607))); (t130009 + ((0.3 + (0.5 * num(w_59607))) * num(u_59606))); }) * num(m3_59588))); double t130017 = (num(({ double t130011 = ({ double t130010 = (0.5 + (0.4 * num(w_59607))); (t130010 + (num(add(Value(1.1), w_59607)) * num(u_59606))); }); add(Value(t130011), get(self, NM(858), SITE(88805))); })) * num(m3_59588)); double t130018 = (({ double t130012 = (0.35 + (0.75 * num(u_59606))); (t130012 + (0.5 * num(get(self, NM(858), SITE(88806))))); }) * num(m3_59588)); f1760(c2_59590, Value(t130015), Value(t130016), Value(t130017), Value(t130018), cloud2_59601, Value(({ double t130014 = (({ double t130013 = (0.3 + (0.3 * num(get(self, NM(858), SITE(88807))))); (t130013 * (1.0 - num(u_59606))); }) * num(fast_59602)); (t130014 * num(get(here3_59594, NM(488), SITE(88808)))); }))); });
}
} }
}
if ((less(get(here3_59594, NM(2906), SITE(88809)), Value(0.15), 1) || less(get(here3_59594, NM(665), SITE(88810)), Value(0.12), 1))) {
{
Value col_59608 = (less(get(here3_59594, NM(2906), SITE(88814)), Value(0.15), 1) ? ({ const Value t130019[] = {get(L3_59593, NM(78), SITE(88811)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_59593, NM(263), SITE(88812))))))}; call(mixc16_59592, undefined, t130019, uint32_t(3)); }) : ({ const Value t130020 = L3_59593; ({ const Value t130021[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t130020, NM(267), SITE(88813), t130021, uint32_t(1)); }); })); Value a2_59609 = (less(get(here3_59594, NM(2906), SITE(88817)), Value(0.15), 1) ? get(here3_59594, NM(2906), SITE(88815)) : get(here3_59594, NM(665), SITE(88816)));
{ double j_59610 = 0.0;
for (; (j_59610 < 6.0); (j_59610 = (j_59610 + 1.0))) {
{
Value go4_59611 = ({ double t130026 = ({ double t130024 = (num(time_59597) * 1.6); (t130024 * (0.8 + (0.4 * num(({ const Value t130023[] = {Value(j_59610), Value(97.0)}; call(G.hash_224, undefined, t130023, uint32_t(2)); }))))); }); add(Value(t130026), ({ const Value t130025[] = {Value(j_59610), Value(98.0)}; call(G.hash_224, undefined, t130025, uint32_t(2)); })); }); Value u_59612 = ({ const Value t130027[] = {go4_59611}; call(G.frac2_1475, undefined, t130027, uint32_t(1)); }); Value w_59613 = ({ const Value t130028[] = {Value(j_59610), Value(99.0), Value(std::floor(num(go4_59611)))}; call(G.hash_224, undefined, t130028, uint32_t(3)); });
(void)({ double t130033 = (num(X_59586) - (({ double t130029 = (num(len2_59589) * 0.42); (t130029 + ((num(u_59612) * num(v_59595)) * 0.24)); }) * num(m3_59588))); double t130034 = (num(Y_59587) - (({ double t130030 = (0.12 + (0.16 * num(w_59613))); (t130030 + ((0.4 + (0.8 * num(w_59613))) * num(u_59612))); }) * num(m3_59588))); double t130035 = (({ double t130031 = (0.4 + (0.4 * num(w_59613))); (t130031 + ((1.3 + (1.2 * num(w_59613))) * num(u_59612))); }) * num(m3_59588)); double t130036 = ((0.4 + (1.1 * num(u_59612))) * num(m3_59588)); f1760(c2_59590, Value(t130033), Value(t130034), Value(t130035), Value(t130036), col_59608, Value((({ double t130032 = (0.36 * num(a2_59609)); (t130032 * (1.0 - num(u_59612))); }) * num(fast_59602)))); });
}
} }
}
}
if (less(get(self, NM(858), SITE(88818)), Value(0.06), 1)) {
{
(void)({ const Value t130039 = ({ const Value t130037[] = {({ const Value t130038[] = {cloud2_59601, WHITE32_59596, Value(0.3)}; call(mixc16_59592, undefined, t130038, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(858), SITE(88819))) * 1.6))))}; call(css12_59591, undefined, t130037, uint32_t(2)); }); set(c2_59590, NM(158), t130039, SITE(88820)); t130039; });
(void)({ const double t130040 = 1.1; set(c2_59590, NM(162), Value(t130040), SITE(88821)); t130040; });
(void)({ const Value t130041 = c2_59590; invoke(t130041, NM(159), SITE(88822), nullptr, uint32_t(0)); });
for (Walk t130042(listed({listed({Value((num(len2_59589) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59589)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_59589)) * 0.3)), Value((-1.0))})})); t130042.next();) { const Value t130043 = listOf(t130042.now()); Value x02_59614 = element(t130043, 0.0); Value dir_59615 = element(t130043, 1.0);
{ double i_59616 = 0.0;
for (; (i_59616 < 9.0); (i_59616 = (i_59616 + 1.0))) {
{
Value go4_59617 = ({ double t130047 = (num(time_59597) * (2.5 + (1.3 * num(({ const Value t130045[] = {Value(i_59616), Value(4.0)}; call(G.hash_224, undefined, t130045, uint32_t(2)); }))))); add(Value(t130047), ({ const Value t130046[] = {Value(i_59616), Value(5.0)}; call(G.hash_224, undefined, t130046, uint32_t(2)); })); }); Value u_59618 = ({ const Value t130048[] = {go4_59617}; call(G.frac2_1475, undefined, t130048, uint32_t(1)); }); double a2_59619 = (0.25 + (1.05 * num(({ const Value t130049[] = {Value(i_59616), Value(3.0), Value((less(x02_59614, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_59617)))}; call(G.hash_224, undefined, t130049, uint32_t(4)); })))); double p_59620 = ({ double t130050 = ((0.5 + (1.5 * num(get(self, NM(858), SITE(88823))))) * num(fast_59602)); (t130050 * num(add(Value(0.4), u_59618))); }); Value x_59621 = add(X_59586, Value(((num(x02_59614) - (less(dir_59615, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_59588)))); double dx_59622 = ({ double t130052 = ({ double t130051 = ((std::cos(a2_59619) * p_59620) * num(m3_59588)); (t130051 * (less(dir_59615, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t130052 - (((num(u_59618) * num(v_59595)) * 0.012) * num(m3_59588))); }); double dy_59623 = ({ double t130053 = ((std::sin(a2_59619) * p_59620) * num(m3_59588)); (t130053 * (1.1 - (0.8 * num(u_59618)))); });
(void)({ const Value t130054 = c2_59590; ({ const Value t130055[] = {add(x_59621, Value((dx_59622 * 0.5))), Value((num(Y_59587) - (dy_59623 * 0.55)))}; invoke(t130054, NM(166), SITE(88824), t130055, uint32_t(2)); }); });
(void)({ const Value t130056 = c2_59590; ({ const Value t130057[] = {add(x_59621, Value(dx_59622)), Value((num(Y_59587) - dy_59623))}; invoke(t130056, NM(165), SITE(88825), t130057, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t130058 = c2_59590; invoke(t130058, NM(163), SITE(88826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// o 51136
Value w9496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60044 = c[0]; Value b_60045 = c[1]; Value r_60046 = c[2]; Value f3_60047 = c[3]; Value t130701 = c[4]; if (t130701.undef()) t130701 = Value(1.0); Value s2_60048 = t130701; Value lw_60049 = c[5]; 
Value x_60050 = get(self, NM(7), SITE(89350));
(void)({ const Value t130702 = x_60050; invoke(t130702, NM(159), SITE(89351), nullptr, uint32_t(0)); });
(void)({ const Value t130703 = x_60050; ({ const Value t130704[] = {a2_60044, b_60045, r_60046, Value(0.0), Value(G.TAU28_1485)}; invoke(t130703, NM(175), SITE(89352), t130704, uint32_t(5)); }); });
if (truthy(f3_60047)) {
{
(void)({ const Value t130705 = f3_60047; set(x_60050, NM(25), t130705, SITE(89353)); t130705; });
(void)({ const Value t130706 = x_60050; invoke(t130706, NM(161), SITE(89354), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130707 = self; ({ const Value t130708[] = {s2_60048, lw_60049}; invoke(t130707, NM(239), SITE(89355), t130708, uint32_t(2)); }); });
return undefined;
}
// function 51562
Value w9539(const Call& c) { (void)c;   const Value s2_60225 = c.fn->held_()[0]; const Value p_60224 = c.fn->held_()[1];  Value n3_60228 = c[0]; Value i_60229 = c[1]; 
double X_60230 = (0.1 + (num(i_60229) * 0.083)); double L3_60231 = (0.11 + (num(n3_60228) * 0.0078));
if ((equal(n3_60228, Value(10.0)) && !truthy(get(s2_60225, NM(2171), SITE(89618))))) {
{
(void)({ const Value t131183 = get(p_60224, NM(7), SITE(89619)); ({ const Value t131184[] = {listed({Value(0.018), Value(0.014)})}; invoke(t131183, NM(1124), SITE(89620), t131184, uint32_t(1)); }); });
(void)({ const Value t131185 = p_60224; ({ const Value t131186[] = {listed({listed({Value((X_60230 - 0.025)), Value((0.7 - L3_60231))}), listed({Value((X_60230 - 0.025)), Value(0.72)}), listed({Value((X_60230 + 0.025)), Value(0.72)}), listed({Value((X_60230 + 0.025)), Value((0.7 - L3_60231))}), listed({Value((X_60230 - 0.025)), Value((0.7 - L3_60231))})}), TX(4042), Value(0.007)}; invoke(t131185, NM(183), SITE(89621), t131186, uint32_t(3)); }); });
(void)({ const Value t131187 = get(p_60224, NM(7), SITE(89622)); ({ const Value t131188[] = {Value(array())}; invoke(t131187, NM(1124), SITE(89623), t131188, uint32_t(1)); }); });
}
} else {
(void)({ const Value t131189 = p_60224; ({ const Value t131190[] = {Value(X_60230), Value((0.7 - L3_60231)), Value(function(w9540, "", 1, {Value(L3_60231), n3_60228}, 2))}; invoke(t131189, NM(431), SITE(89624), t131190, uint32_t(3)); }); });
}
(void)({ const Value t131191 = p_60224; ({ const Value t131192[] = {Value(toStr(n3_60228)), Value(X_60230), Value(0.33), Value(0.035), (equal(n3_60228, Value(10.0)) ? TX(7026) : TX(4039)), TX(11), Value(600.0)}; invoke(t131191, NM(122), SITE(89625), t131192, uint32_t(7)); }); });
return undefined;
}
// function 51797
Value w9570(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60340 = c[0]; 
return ({ const Value t131556[] = {p2_60340, Value(0.14), TX(3758)}; call(G.spanner_1527, undefined, t131556, uint32_t(3)); });
}
// gears 51850
Value w9581(const Call& c) { Globals& G = *now_; (void)c;     Value p_60367 = c[0]; 
(void)({ const Value t131643 = p_60367; ({ const Value t131644[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1494, Value(0.02)}; invoke(t131643, NM(255), SITE(89881), t131644, uint32_t(3)); }); });
(void)({ const Value t131645 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t131646[] = {Value(function(w9582, "", 1, {p_60367}, 2))}; invoke(t131645, NM(21), SITE(89882), t131646, uint32_t(1)); }); });
return undefined;
}
// brick 51863
Value w9584(const Call& c) { (void)c;     Value p_60371 = c[0]; Value t131660 = c[1]; if (t131660.undef()) t131660 = TX(3778); Value c2_60372 = t131660; 
(void)({ const Value t131661 = p_60371; ({ const Value t131662[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_60372}; invoke(t131661, NM(126), SITE(89889), t131662, uint32_t(5)); }); });
(void)({ const Value t131663 = p_60371; ({ const Value t131664[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5404), Value(0.008)}; invoke(t131663, NM(183), SITE(89890), t131664, uint32_t(3)); }); });
return undefined;
}
// bolts 51879
Value w9593(const Call& c) { (void)c;     Value p_60378 = c[0]; Value l_60379 = c[1]; Value r_60380 = c[2]; 
return ({ const Value t131668 = l_60379; ({ const Value t131669[] = {Value(function(w9594, "", 2, {p_60378, r_60380}, 2))}; invoke(t131668, NM(21), SITE(89893), t131669, uint32_t(1)); }); });
}
// state 52094
Value w9619(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// driver2 53925
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60881 = c[0]; Value r_60882 = c[1]; Value t132581 = c[2]; if (t132581.undef()) t132581 = Value(0.0); Value need3_60883 = t132581; 
return Value(({ Value t132584 = ({ const Value t132582[] = {get(L3_60881, NM(352), SITE(90437)), Value((num(r_60882) * num(r_60882))), Value(3.6), Value((-2.6))}; call(G.lampAt_1661, undefined, t132582, uint32_t(4)); }); Jmax(num(t132584), num(({ const Value t132583[] = {need3_60883}; call(G.clamp4_220, undefined, t132583, uint32_t(1)); }))); }));
}
// poplar 54737
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61201 = c[0]; 
Value l_61202 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_61203 = 0.0;
for (; (i_61203 <= 6.0); (i_61203 = (i_61203 + 1.0))) {
(void)({ const Value t133293 = l_61202; ({ const Value t133294[] = {listed({Value(({ double t133296 = (-(0.085 + (0.03 * num(({ const Value t133295[] = {s2_61201, Value(i_61203)}; call(G.hash_224, undefined, t133295, uint32_t(2)); }))))); (t133296 * std::sin((M_PI * (0.12 + ((0.88 * i_61203) / 6.0))))); })), Value((0.1 + ((0.9 * i_61203) / 6.0)))})}; invoke(t133293, NM(2), SITE(90972), t133294, uint32_t(1)); }); });
} }
{ double i_61204 = 5.0;
for (; (i_61204 >= 0.0); (i_61204 = (i_61204 - 1.0))) {
(void)({ const Value t133298 = l_61202; ({ const Value t133299[] = {listed({Value(({ double t133301 = (0.085 + (0.03 * num(({ const Value t133300[] = {s2_61201, Value(i_61204), Value(1.0)}; call(G.hash_224, undefined, t133300, uint32_t(3)); })))); (t133301 * std::sin((M_PI * (0.12 + ((0.88 * i_61204) / 6.0))))); })), Value((0.1 + ((0.9 * i_61204) / 6.0)))})}; invoke(t133298, NM(2), SITE(90973), t133299, uint32_t(1)); }); });
} }
(void)({ const Value t133302 = l_61202; ({ const Value t133303[] = {listed({Value(0.015), Value(0.0)})}; invoke(t133302, NM(2), SITE(90974), t133303, uint32_t(1)); }); });
(void)({ const Value t133304 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_61202, NM(209), t133304, SITE(90975)); t133304; });
return l_61202;
}
// function 60631
Value w9951(const Call& c) { (void)c;     Value R4_62318 = c[0]; 
return ({ const Value t136076 = get(R4_62318, NM(898), SITE(92618)); truthy(t136076) ? t136076 : Value(0.0); });
}
// function 61117
Value w9997(const Call& c) { (void)c;     Value e_62445 = c[0]; 
return Value(less(get(e_62445, NM(332), SITE(92776)), Value(0.5), 1));
}
// low3 62141
Value w10105(const Call& c) { (void)c;     Value g_62922 = c[0]; Value w_62923 = c[1]; 
(void)({ const Value t137292 = listed({listed({Value(((-0.1) * num(w_62923))), Value(0.0)}), listed({Value(((-0.7) * num(w_62923))), Value(0.34)}), listed({Value(((-0.62) * num(w_62923))), Value(0.68)}), listed({Value(((-0.2) * num(w_62923))), Value(0.95)}), listed({Value((0.24 * num(w_62923))), Value(1.0)}), listed({Value((0.66 * num(w_62923))), Value(0.7)}), listed({Value((0.72 * num(w_62923))), Value(0.36)}), listed({Value((0.1 * num(w_62923))), Value(0.0)})}); set(g_62922, NM(337), t137292, SITE(93403)); t137292; });
return g_62922;
}
// shown 62659
Value w10136(const Call& c) { (void)c;     Value K_63055 = c[0]; Value a2_63056 = c[1]; Value draw4_63057 = c[2]; 
if (less(a2_63056, Value(0.015), 0)) {
return undefined;
}
Value was_63058 = get(get(K_63055, NM(128), SITE(93447)), NM(45), SITE(93448));
(void)({ Value t137458 = get(K_63055, NM(128), SITE(93449)); ({ const double t137457 = (num(was_63058) * num(a2_63056)); set(t137458, NM(45), Value(t137457), SITE(93450)); t137457; }); });
(void)call(draw4_63057, undefined, nullptr, uint32_t(0));
(void)({ const Value t137459 = was_63058; set(get(K_63055, NM(128), SITE(93451)), NM(45), t137459, SITE(93452)); t137459; });
return undefined;
}
// function 62703
Value w10139(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63065 = c.fn->held_()[0]; const Value i_63066 = c.fn->held_()[1]; const Value r_63068 = c.fn->held_()[2];   
return ({ const Value t137551[] = {K_63065, i_63066, Value((-0.6)), Value((num(get(i_63066, NM(108), SITE(93502))) - 5.0)), Value(Jmod(num(get(i_63066, NM(106), SITE(93503))), 97.0)), made(SHAPE(551), {(less(({ const Value t137552[] = {Value(7.0)}; call(r_63068, undefined, t137552, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))})}; call(G.people2_1923, undefined, t137551, uint32_t(6)); });
}
// drivein 63036
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_63269 = c[0]; Value i_63270 = c[1]; Value T4_63271 = c[2]; 
const Value t138293 = T4_63271; needObject(t138293); Value r_63272 = get(t138293, NM(126), SITE(93936)); const Value t138294 = K_63269; needObject(t138294); Value c2_63273 = get(t138294, NM(128), SITE(93937)); Value css12_63274 = get(t138294, NM(233), SITE(93938)); Value L3_63275 = get(t138294, NM(171), SITE(93939)); Value time_63276 = get(t138294, NM(123), SITE(93940)); Value P14_63277 = ({ const Value t138295[] = {K_63269, get(T4_63271, NM(83), SITE(93941)), add(get(T4_63271, NM(8), SITE(93942)), Value(1.0)), get(T4_63271, NM(235), SITE(93943)), get(T4_63271, NM(48), SITE(93944))}; call(G.pen4_1889, undefined, t138295, uint32_t(5)); }); double W8_63278 = 24.0; double H6_63279 = 11.0; double b_63280 = 5.0; double on13_63281 = ({ Value t138297 = ({ const Value t138296[] = {get(L3_63275, NM(203), SITE(93945)), Value(0.5), Value(0.8)}; call(G.ease_223, undefined, t138296, uint32_t(3)); }); (num(t138297) * (less(get(get(K_63269, NM(120), SITE(93946)), NM(103), SITE(93947)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t138298 = 0.9; set(c2_63273, NM(162), Value(t138298), SITE(93948)); t138298; });
(void)({ const Value t138299 = P14_63277; ({ const Value t138300[] = {({ const Value t138303 = ({ const Value t138301 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t138302[] = {Value(function(w10160, "", 1, {Value(b_63280)}, 2))}; invoke(t138301, NM(16), SITE(93949), t138302, uint32_t(1)); }); }); ({ const Value t138304[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_63280)})}), listed({listed({Value(5.0), Value(b_63280)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t138303, NM(386), SITE(93950), t138304, uint32_t(1)); }); }), get(T4_63271, NM(48), SITE(93951)), Value(1.0)}; invoke(t138299, NM(246), SITE(93952), t138300, uint32_t(3)); }); });
(void)({ const Value t138305 = P14_63277; ({ const Value t138306[] = {Value(((-W8_63278) / 2.0)), Value(b_63280), Value(W8_63278), Value(H6_63279), (truthy(on13_63281) ? ({ const Value t138307[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_63274, undefined, t138307, uint32_t(1)); }) : ({ const Value t138308 = T4_63271; ({ const Value t138309[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t138308, NM(240), SITE(93953), t138309, uint32_t(1)); }); }))}; invoke(t138305, NM(82), SITE(93954), t138306, uint32_t(5)); }); });
if ((on13_63281 > 0.05)) {
{
(void)({ const Value t138310 = c2_63273; invoke(t138310, NM(31), SITE(93955), nullptr, uint32_t(0)); });
(void)({ const Value t138311 = c2_63273; invoke(t138311, NM(159), SITE(93956), nullptr, uint32_t(0)); });
(void)({ const Value t138312 = c2_63273; ({ const Value t138313[] = {add(({ const Value t138314 = P14_63277; ({ const Value t138315[] = {Value(((-W8_63278) / 2.0))}; invoke(t138314, NM(83), SITE(93957), t138315, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t138316 = P14_63277; ({ const Value t138317[] = {Value((b_63280 + H6_63279))}; invoke(t138316, NM(241), SITE(93958), t138317, uint32_t(1)); }); }), Value(1.0)), Value(((W8_63278 * num(get(T4_63271, NM(235), SITE(93959)))) - 2.0)), Value(((H6_63279 * num(get(T4_63271, NM(235), SITE(93960)))) - 2.0))}; invoke(t138312, NM(214), SITE(93961), t138313, uint32_t(4)); }); });
(void)({ const Value t138318 = c2_63273; invoke(t138318, NM(290), SITE(93962), nullptr, uint32_t(0)); });
Value n3_63283 = ({ double t138319 = std::floor((num(time_63276) / 7.0)); add(Value(t138319), get(i_63270, NM(106), SITE(93963))); }); double k_63284 = Jmod(num(n3_63283), 4.0); double u_63285 = Jmod((num(time_63276) / 7.0), 1.0); Value g_63286 = ({ const Value t138320 = c2_63273; ({ const Value t138321[] = {Value(0.0), ({ const Value t138322 = P14_63277; ({ const Value t138323[] = {Value((b_63280 + H6_63279))}; invoke(t138322, NM(241), SITE(93964), t138323, uint32_t(1)); }); }), Value(0.0), ({ const Value t138324 = P14_63277; ({ const Value t138325[] = {Value(b_63280)}; invoke(t138324, NM(241), SITE(93965), t138325, uint32_t(1)); }); })}; invoke(t138320, NM(265), SITE(93966), t138321, uint32_t(4)); }); }); Value col_63287 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_63284);
(void)({ const Value t138326 = g_63286; ({ const Value t138327[] = {Value(0.0), ({ const Value t138328[] = {element(col_63287, 0.0), Value(on13_63281)}; call(css12_63274, undefined, t138328, uint32_t(2)); })}; invoke(t138326, NM(43), SITE(93967), t138327, uint32_t(2)); }); });
(void)({ const Value t138329 = g_63286; ({ const Value t138330[] = {Value(1.0), ({ const Value t138331[] = {element(col_63287, 1.0), Value(on13_63281)}; call(css12_63274, undefined, t138331, uint32_t(2)); })}; invoke(t138329, NM(43), SITE(93968), t138330, uint32_t(2)); }); });
(void)({ const Value t138332 = g_63286; set(c2_63273, NM(25), t138332, SITE(93969)); t138332; });
(void)({ const Value t138333 = c2_63273; ({ const Value t138334[] = {({ const Value t138335 = P14_63277; ({ const Value t138336[] = {Value((-12.0))}; invoke(t138335, NM(83), SITE(93970), t138336, uint32_t(1)); }); }), ({ const Value t138337 = P14_63277; ({ const Value t138338[] = {Value((b_63280 + H6_63279))}; invoke(t138337, NM(241), SITE(93971), t138338, uint32_t(1)); }); }), Value((W8_63278 * num(get(T4_63271, NM(235), SITE(93972))))), Value((H6_63279 * num(get(T4_63271, NM(235), SITE(93973)))))}; invoke(t138333, NM(44), SITE(93974), t138334, uint32_t(4)); }); });
Value B12_63288 = ({ const Value t138339[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_63274, undefined, t138339, uint32_t(2)); });
if ((k_63284 == 0.0)) {
{
(void)({ const Value t138340 = P14_63277; ({ const Value t138341[] = {listed({listed({Value((-12.0)), Value(b_63280)}), listed({Value((-12.0)), Value((b_63280 + 3.0))}), listed({Value((-6.0)), Value((b_63280 + 5.5))}), listed({Value((-3.0)), Value((b_63280 + 3.0))}), listed({Value(2.0), Value((b_63280 + 6.4))}), listed({Value(6.0), Value((b_63280 + 3.0))}), listed({Value(12.0), Value((b_63280 + 4.4))}), listed({Value(12.0), Value(b_63280)})}), B12_63288, Value(false)}; invoke(t138340, NM(245), SITE(93975), t138341, uint32_t(3)); }); });
(void)({ const Value t138342 = P14_63277; ({ const Value t138343[] = {Value(4.0), Value((b_63280 + 8.0)), Value(1.2), ({ const Value t138344[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_63281)}; call(css12_63274, undefined, t138344, uint32_t(2)); })}; invoke(t138342, NM(231), SITE(93976), t138343, uint32_t(4)); }); });
}
} else {
if ((k_63284 == 1.0)) {
{
(void)({ const Value t138345 = P14_63277; ({ const Value t138346[] = {Value(((-3.4) + u_63285)), Value((b_63280 + 6.0)), Value(1.7), B12_63288}; invoke(t138345, NM(231), SITE(93977), t138346, uint32_t(4)); }); });
(void)({ const Value t138347 = P14_63277; ({ const Value t138348[] = {Value((2.6 - u_63285)), Value((b_63280 + 5.6)), Value(1.6), B12_63288}; invoke(t138347, NM(231), SITE(93978), t138348, uint32_t(4)); }); });
(void)({ const Value t138349 = P14_63277; ({ const Value t138350[] = {listed({listed({Value(((-6.0) + u_63285)), Value(b_63280)}), listed({Value(((-5.0) + u_63285)), Value((b_63280 + 4.4))}), listed({Value(((-1.6) + u_63285)), Value((b_63280 + 4.4))}), listed({Value(((-1.0) + u_63285)), Value(b_63280)})}), B12_63288, Value(false)}; invoke(t138349, NM(245), SITE(93979), t138350, uint32_t(3)); }); });
(void)({ const Value t138351 = P14_63277; ({ const Value t138352[] = {listed({listed({Value((0.6 - u_63285)), Value(b_63280)}), listed({Value((1.2 - u_63285)), Value((b_63280 + 4.0))}), listed({Value((4.4 - u_63285)), Value((b_63280 + 4.0))}), listed({Value((5.4 - u_63285)), Value(b_63280)})}), B12_63288, Value(false)}; invoke(t138351, NM(245), SITE(93980), t138352, uint32_t(3)); }); });
}
} else {
if ((k_63284 == 2.0)) {
{
(void)({ const Value t138353 = B12_63288; set(c2_63273, NM(25), t138353, SITE(93981)); t138353; });
(void)({ const Value t138354 = c2_63273; ({ const Value t138355[] = {({ const Value t138356 = P14_63277; ({ const Value t138357[] = {Value((-12.0))}; invoke(t138356, NM(83), SITE(93982), t138357, uint32_t(1)); }); }), ({ const Value t138358 = P14_63277; ({ const Value t138359[] = {Value((b_63280 + 2.0))}; invoke(t138358, NM(241), SITE(93983), t138359, uint32_t(1)); }); }), Value((W8_63278 * num(get(T4_63271, NM(235), SITE(93984))))), Value((2.0 * num(get(T4_63271, NM(235), SITE(93985)))))}; invoke(t138354, NM(44), SITE(93986), t138355, uint32_t(4)); }); });
(void)({ Value t138364 = ({ const Value t138360 = P14_63277; ({ const Value t138361[] = {Value(((-9.0) + (17.0 * u_63285)))}; invoke(t138360, NM(83), SITE(93987), t138361, uint32_t(1)); }); }); Value t138365 = ({ const Value t138362 = P14_63277; ({ const Value t138363[] = {Value((b_63280 + 1.8))}; invoke(t138362, NM(241), SITE(93988), t138363, uint32_t(1)); }); }); double t138366 = (2.2 * num(get(T4_63271, NM(235), SITE(93989)))); f737(c2_63273, TX(977), t138364, t138365, Value(t138366), made(SHAPE(1622), {Value(1.0), Value((num(time_63276) * 9.0)), B12_63288, B12_63288})); });
(void)({ const Value t138367 = P14_63277; ({ const Value t138368[] = {Value(((-8.9) + (17.0 * u_63285))), Value((b_63280 + 7.4)), Value(0.6), B12_63288}; invoke(t138367, NM(231), SITE(93990), t138368, uint32_t(4)); }); });
(void)({ const Value t138369 = P14_63277; ({ const Value t138370[] = {listed({listed({Value(((-9.5) + (17.0 * u_63285))), Value((b_63280 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_63285))), Value((b_63280 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_63285))), Value((b_63280 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_63285))), Value((b_63280 + 5.0))})}), B12_63288, Value(false)}; invoke(t138369, NM(245), SITE(93991), t138370, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t138371 = P14_63277; ({ const Value t138372[] = {listed({listed({Value(((-3.0) + (2.0 * u_63285))), Value((b_63280 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_63285))), Value((b_63280 + 8.4))}), listed({Value((1.0 + (2.0 * u_63285))), Value((b_63280 + 8.4))}), listed({Value((3.0 + (2.0 * u_63285))), Value((b_63280 + 7.0))}), listed({Value((1.0 + (2.0 * u_63285))), Value((b_63280 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_63285))), Value((b_63280 + 6.4))})}), B12_63288, Value(false)}; invoke(t138371, NM(245), SITE(93992), t138372, uint32_t(3)); }); });
(void)({ const Value t138373 = P14_63277; ({ const Value t138374[] = {listed({listed({Value(((-1.0) + (2.0 * u_63285))), Value((b_63280 + 6.4))}), listed({Value((1.0 + (2.0 * u_63285))), Value((b_63280 + 6.4))}), listed({Value((3.0 + (2.0 * u_63285))), Value(b_63280)}), listed({Value(((-3.0) + (2.0 * u_63285))), Value(b_63280)})}), ({ const Value t138375[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_63274, undefined, t138375, uint32_t(2)); }), Value(false)}; invoke(t138373, NM(245), SITE(93993), t138374, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t138376 = c2_63273; invoke(t138376, NM(38), SITE(93994), nullptr, uint32_t(0)); });
(void)({ const Value t138377[] = {K_63269, get(T4_63271, NM(83), SITE(93995)), ({ const Value t138378 = P14_63277; ({ const Value t138379[] = {Value(b_63280)}; invoke(t138378, NM(241), SITE(93996), t138379, uint32_t(1)); }); }), Value((26.0 * num(get(T4_63271, NM(235), SITE(93997))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_63281) * (0.8 + (0.2 * num(({ const Value t138380[] = {Value(4.0), Value(1.0), Value((num(time_63276) * 5.0))}; call(G.noise_225, undefined, t138380, uint32_t(3)); }))))))}; call(G.glow_1890, undefined, t138377, uint32_t(6)); });
}
}
if ((on13_63281 > 0.3)) {
{
{ double e_63289 = 0.0;
for (; (e_63289 < 7.0); (e_63289 = (e_63289 + 1.0))) {
if (less(({ const Value t138382[] = {Value((20.0 + e_63289))}; call(r_63272, undefined, t138382, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_63290 = ({ double t138383 = (num(get(i_63270, NM(77), SITE(93998))) - 22.0); (t138383 + (e_63289 * 7.0)); });
(void)({ const Value t138384 = K_63269; ({ const Value t138385[] = {made(SHAPE(1262), {({ Value t138387 = listed({TX(1959), TX(1284), TX(2056), TX(2058), TX(6553)}); element(t138387, double(i32((num(({ const Value t138386[] = {Value((30.0 + e_63289))}; call(r_63272, undefined, t138386, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_63290), Value(((e_63289 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t138389 = listed({TX(1963), TX(1960), TX(362), TX(7409)}); element(t138389, double(i32((num(({ const Value t138388[] = {Value((40.0 + e_63289))}; call(r_63272, undefined, t138388, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_63270, NM(108), SITE(93999))) - 9.0)), Value(function(w10161, "", 1, {K_63269, i_63270}, 2))}; invoke(t138384, NM(1475), SITE(94000), t138385, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t138390 = P14_63277; ({ const Value t138391[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t138392 = T4_63271; ({ const Value t138393[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t138392, NM(240), SITE(94001), t138393, uint32_t(1)); }); })}; invoke(t138390, NM(82), SITE(94002), t138391, uint32_t(5)); }); });
(void)({ const Value t138394 = P14_63277; ({ const Value t138395[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t138396 = T4_63271; ({ const Value t138397[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t138396, NM(240), SITE(94003), t138397, uint32_t(1)); }); })}; invoke(t138394, NM(82), SITE(94004), t138395, uint32_t(5)); }); });
(void)({ const Value t138398[] = {K_63269, P14_63277, TX(7422), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1886, NM(896), SITE(94005)), ({ const Value t138399[] = {K_63269, get(i_63270, NM(106), SITE(94006))}; call(G.flick_1893, undefined, t138399, uint32_t(2)); })}; call(G.neonText_1892, undefined, t138398, uint32_t(8)); });
return undefined;
}
// function 63328
Value w10197(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63471 = c.fn->held_()[0]; const Value q2_63472 = c.fn->held_()[1]; const Value T4_63473 = c.fn->held_()[2];   
return ({ const Value t139014 = G.littles3_1934; ({ const Value t139015[] = {K_63471, q2_63472, T4_63473}; invoke(t139014, NM(2987), SITE(94451), t139015, uint32_t(3)); }); });
}
// river 65265
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value X_64108 = c[0]; Value z_64109 = c[1]; Value base10_64110 = c[2]; Value k_64111 = c[3]; Value sd_64112 = c[4]; 
if (less(z_64109, Value(50.0), 0)) {
return base10_64110;
}
Value B12_64113 = ({ const Value t140272[] = {sd_64112, X_64108}; call(G.BANK4_2019, undefined, t140272, uint32_t(2)); });
if (less(z_64109, Value(60.0), 0)) {
return Value(({ double t140274 = (G.RIVER_2011 + 2.2); (t140274 + (0.5 * num(({ const Value t140273[] = {sd_64112, k_64111, Value((num(X_64108) / 30.0))}; call(G.noise_225, undefined, t140273, uint32_t(3)); })))); }));
}
if (less(z_64109, Value(72.0), 0)) {
return Value((G.RIVER_2011 + 0.7));
}
if (less(z_64109, B12_64113, 0)) {
return Value((G.RIVER_2011 - 3.0));
}
if (less(z_64109, Value(300.0), 0)) {
{
Value on13_64118 = ({ const Value t140275[] = {Value((num(z_64109) - num(B12_64113))), Value(0.0), Value(24.0)}; call(G.ease_223, undefined, t140275, uint32_t(3)); });
return Value(({ double t140279 = ({ double t140276 = (G.RIVER_2011 - 3.0); (t140276 + (6.0 * num(on13_64118))); }); (t140279 + (({ double t140278 = ((5.0 * (num(z_64109) - num(B12_64113))) / 40.0); (t140278 + (5.0 * num(({ const Value t140277[] = {sd_64112, k_64111, Value((num(X_64108) / 120.0))}; call(G.noise_225, undefined, t140277, uint32_t(3)); })))); }) * num(on13_64118))); }));
}
}
if (less(z_64109, Value(600.0), 0)) {
{
double q3_64119 = ({ double t140282 = (num(({ const Value t140280[] = {sd_64112, Value(1990.0), Value((num(X_64108) / 380.0))}; call(G.ridge3_2015, undefined, t140280, uint32_t(3)); })) * 0.7); (t140282 + (0.3 * num(({ const Value t140281[] = {sd_64112, Value(1991.0), Value((num(X_64108) / 110.0))}; call(G.ridge3_2015, undefined, t140281, uint32_t(3)); })))); });
return Value(({ double t140284 = (G.RIVER_2011 + 8.0); (t140284 + (100.0 * num(({ const Value t140283[] = {Value(q3_64119), Value(0.45), Value(0.95)}; call(G.ease_223, undefined, t140283, uint32_t(3)); })))); }));
}
}
double w_64114 = ((num(z_64109) * 0.5) + 260.0); double q2_64115 = ({ double t140289 = ({ double t140287 = (num(({ const Value t140285[] = {sd_64112, add(Value(1992.0), k_64111), Value((num(X_64108) / w_64114))}; call(G.ridge3_2015, undefined, t140285, uint32_t(3)); })) * 0.62); (t140287 + (0.34 * num(({ const Value t140286[] = {sd_64112, add(Value(1994.0), k_64111), Value((num(X_64108) / (w_64114 * 0.36)))}; call(G.ridge3_2015, undefined, t140286, uint32_t(3)); })))); }); (t140289 + (0.08 * num(({ const Value t140288[] = {sd_64112, add(Value(1996.0), k_64111), Value((num(X_64108) / (w_64114 * 0.1)))}; call(G.noise_225, undefined, t140288, uint32_t(3)); })))); }); const Value t140290 = listOf((less(z_64109, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_64109, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_64109, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_64109, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_64116 = element(t140290, 0.0); Value up6_64117 = element(t140290, 1.0);
return ({ Value t140293 = ({ const Value t140291[] = {add(lo_64116, Value((num(up6_64117) * q2_64115)))}; call(G.strat_2014, undefined, t140291, uint32_t(1)); }); add(t140293, ({ const Value t140292[] = {z_64109}; call(G.dip_2016, undefined, t140292, uint32_t(1)); })); });
}
// function 65885
Value w10401(const Call& c) { (void)c;     Value q2_64353 = c[0]; 
return ({ Value t140724 = element(q2_64353, 1.0); add(t140724, element(q2_64353, 3.0)); });
}
// golfcourse 66211
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value K_64568 = c[0]; Value i_64569 = c[1]; Value T4_64570 = c[2]; 
Value P14_64571 = ({ const Value t141320[] = {K_64568, T4_64570}; call(G.kit3_2039, undefined, t141320, uint32_t(2)); }); Value q2_64572 = ({ const Value t141321 = K_64568; ({ const Value t141322[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t141321, NM(281), SITE(95817), t141322, uint32_t(2)); }); });
(void)({ const Value t141323 = P14_64571; ({ const Value t141324[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_64572}; invoke(t141323, NM(245), SITE(95818), t141324, uint32_t(2)); }); });
(void)({ const Value t141325 = P14_64571; ({ const Value t141326[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t141325, NM(245), SITE(95819), t141326, uint32_t(3)); }); });
(void)({ const Value t141327 = P14_64571; ({ const Value t141328[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t141329 = K_64568; ({ const Value t141330[] = {({ const Value t141331 = K_64568; ({ const Value t141332[] = {get(get(K_64568, NM(171), SITE(95820)), NM(274), SITE(95821)), get(get(K_64568, NM(171), SITE(95822)), NM(78), SITE(95823)), Value(0.45)}; invoke(t141331, NM(234), SITE(95824), t141332, uint32_t(3)); }); })}; invoke(t141329, NM(233), SITE(95825), t141330, uint32_t(1)); }); }), Value(false)}; invoke(t141327, NM(245), SITE(95826), t141328, uint32_t(3)); }); });
(void)({ const Value t141333 = P14_64571; ({ const Value t141334[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t141333, NM(246), SITE(95827), t141334, uint32_t(3)); }); });
(void)({ const Value t141335 = P14_64571; ({ const Value t141336[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t141335, NM(245), SITE(95828), t141336, uint32_t(2)); }); });
for (Walk t141337(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t141337.next();) { Value a2_64573 = t141337.now();
(void)({ const Value t141338[] = {P14_64571, a2_64573, Value(0.0), Value((9.0 + double(i32(num(a2_64573)) & i32(3.0)))), Value(double(i32(num(a2_64573)) & i32(15.0)))}; call(G.palm_1770, undefined, t141338, uint32_t(5)); });
}
(void)({ const Value t141339 = P14_64571; ({ const Value t141340[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(82), Value(2.0)}; invoke(t141339, NM(261), SITE(95829), t141340, uint32_t(5)); }); });
(void)({ const Value t141341 = P14_64571; ({ const Value t141342[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t141341, NM(151), SITE(95830), t141342, uint32_t(8)); }); });
(void)({ const Value t141343 = P14_64571; ({ const Value t141344[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_64569, NM(106), SITE(95831)), made(SHAPE(427), {Value(1.0)})}; invoke(t141343, NM(254), SITE(95832), t141344, uint32_t(10)); }); });
(void)({ const Value t141345[] = {K_64568, i_64569, Value((num(get(i_64569, NM(108), SITE(95833))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value(0.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1644), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2045, undefined, t141345, uint32_t(4)); });
if (truthy(({ const Value t141346[] = {K_64568}; call(G.day6_2040, undefined, t141346, uint32_t(1)); }))) {
for (Walk t141347(listed({Value((-7.0)), Value(9.0)})); t141347.next();) { Value a2_64574 = t141347.now();
{
(void)({ const Value t141348 = P14_64571; ({ const Value t141349[] = {Value((num(a2_64574) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141348, NM(82), SITE(95834), t141349, uint32_t(5)); }); });
(void)({ const Value t141350 = P14_64571; ({ const Value t141351[] = {listed({listed({listed({Value((num(a2_64574) - 0.8)), Value(1.2)}), listed({Value((num(a2_64574) - 0.7)), Value(2.1)})}), listed({listed({add(a2_64574, Value(0.8)), Value(1.2)}), listed({add(a2_64574, Value(0.7)), Value(2.1)})})}), get(P14_64571, NM(239), SITE(95835)), Value(1.0)}; invoke(t141350, NM(246), SITE(95836), t141351, uint32_t(3)); }); });
(void)({ const Value t141352 = P14_64571; ({ const Value t141353[] = {Value((num(a2_64574) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141352, NM(82), SITE(95837), t141353, uint32_t(5)); }); });
for (Walk t141354(listed({Value((-0.7)), Value(0.7)})); t141354.next();) { Value b_64575 = t141354.now();
(void)({ const Value t141355 = P14_64571; ({ const Value t141356[] = {add(a2_64574, b_64575), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t141355, NM(231), SITE(95838), t141356, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// marina 66388
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value K_64650 = c[0]; Value i_64651 = c[1]; Value T4_64652 = c[2]; 
Value o_64653 = ({ const Value t141618[] = {K_64650, i_64651, T4_64652, Value(0.0), Value(1.0)}; call(G.afloat2_1767, undefined, t141618, uint32_t(5)); });
if (!truthy(o_64653)) {
return undefined;
}
Value P14_64654 = ({ const Value t141619[] = {K_64650, get(o_64653, NM(830), SITE(96020)), made(SHAPE(807), {Value(Jmax(1.0, (2.6 / num(get(o_64653, NM(235), SITE(96021))))))})}; call(G.kit3_2039, undefined, t141619, uint32_t(3)); });
(void)({ const Value t141620 = P14_64654; ({ const Value t141621[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t141620, NM(82), SITE(96022), t141621, uint32_t(5)); }); });
{ double e_64655 = 0.0;
for (; (e_64655 < 3.0); (e_64655 = (e_64655 + 1.0))) {
{
double a2_64656 = ((-44.0) + (e_64655 * 19.0));
(void)({ const Value t141623 = P14_64654; ({ const Value t141624[] = {({ const Value t141625 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t141626[] = {Value(function(w10446, "", 1, {Value(a2_64656)}, 2))}; invoke(t141625, NM(16), SITE(96023), t141626, uint32_t(1)); }); }), get(P14_64654, NM(239), SITE(96024)), Value(1.0)}; invoke(t141623, NM(246), SITE(96025), t141624, uint32_t(3)); }); });
(void)({ const Value t141627 = P14_64654; ({ const Value t141628[] = {listed({listed({Value((a2_64656 - 1.0)), Value(4.0)}), listed({Value((a2_64656 + 8.4)), Value(5.2)}), listed({Value((a2_64656 + 17.8)), Value(4.0)}), listed({Value((a2_64656 + 17.8)), Value(3.6)}), listed({Value((a2_64656 - 1.0)), Value(3.6)})}), ({ const Value t141629 = P14_64654; ({ const Value t141630[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t141629, NM(249), SITE(96026), t141630, uint32_t(1)); }); })}; invoke(t141627, NM(245), SITE(96027), t141628, uint32_t(2)); }); });
{ double q2_64658 = 0.0;
for (; (q2_64658 < 3.0); (q2_64658 = (q2_64658 + 1.0))) {
{
double b_64659 = ((a2_64656 + 0.6) + (q2_64658 * 5.7)); double h4_64660 = (0.9 + (0.3 * num(({ const Value t141632[] = {get(i_64651, NM(106), SITE(96028)), Value(e_64655), Value(q2_64658)}; call(G.hash_224, undefined, t141632, uint32_t(3)); }))));
(void)({ const Value t141633 = P14_64654; ({ const Value t141634[] = {listed({listed({Value(b_64659), Value(0.1)}), listed({Value((b_64659 - 0.2)), Value(h4_64660)}), listed({Value((b_64659 + 3.4)), Value(h4_64660)}), listed({Value((b_64659 + 4.8)), Value(0.8)}), listed({Value((b_64659 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141633, NM(245), SITE(96029), t141634, uint32_t(2)); }); });
(void)({ const Value t141635 = P14_64654; ({ const Value t141636[] = {listed({listed({Value((b_64659 + 0.9)), Value(h4_64660)}), listed({Value((b_64659 + 1.3)), Value((h4_64660 + 0.8))}), listed({Value((b_64659 + 2.8)), Value((h4_64660 + 0.7))}), listed({Value((b_64659 + 3.4)), Value(h4_64660)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t141635, NM(245), SITE(96030), t141636, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t141637 = P14_64654; ({ const Value t141638[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t141637, NM(82), SITE(96031), t141638, uint32_t(5)); }); });
(void)({ const Value t141639 = P14_64654; ({ const Value t141640[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t141639, NM(82), SITE(96032), t141640, uint32_t(5)); }); });
(void)({ const Value t141641 = P14_64654; ({ const Value t141642[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_64651, NM(106), SITE(96033)), made(SHAPE(432), {Value(0.9)})}; invoke(t141641, NM(254), SITE(96034), t141642, uint32_t(10)); }); });
(void)({ const Value t141643 = P14_64654; ({ const Value t141644[] = {TX(7776), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t141643, NM(37), SITE(96035), t141644, uint32_t(5)); }); });
{ double e_64661 = 0.0;
for (; (e_64661 < 6.0); (e_64661 = (e_64661 + 1.0))) {
(void)({ const Value t141646 = P14_64654; ({ const Value t141647[] = {Value((17.0 + (e_64661 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t141646, NM(257), SITE(96036), t141647, uint32_t(4)); }); });
} }
for (Walk t141648(listed({Value(36.0), Value(41.0)})); t141648.next();) { Value a2_64662 = t141648.now();
(void)({ const Value t141649 = P14_64654; ({ const Value t141650[] = {listed({listed({listed({a2_64662, Value(0.0)}), listed({a2_64662, Value(11.0)})}), listed({listed({a2_64662, Value(2.0)}), listed({add(a2_64662, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t141649, NM(246), SITE(96037), t141650, uint32_t(3)); }); });
}
(void)({ const Value t141651 = P14_64654; ({ const Value t141652[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t141651, NM(245), SITE(96038), t141652, uint32_t(2)); }); });
(void)({ const Value t141653 = P14_64654; ({ const Value t141654[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141653, NM(245), SITE(96039), t141654, uint32_t(2)); }); });
(void)({ const Value t141655[] = {K_64650, P14_64654, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_403, undefined, t141655, uint32_t(5)); });
(void)({ const double t141656 = 1.0; set(get(K_64650, NM(128), SITE(96040)), NM(45), Value(t141656), SITE(96041)); t141656; });
return undefined;
}
// skihill 66576
Value w10462(const Call& c) { Globals& G = *now_; (void)c;     Value K_64747 = c[0]; Value i_64748 = c[1]; Value T4_64749 = c[2]; 
Value P14_64750 = ({ const Value t141947[] = {K_64747, T4_64749, made(SHAPE(1274), {({ const Value t141948 = K_64747; ({ const Value t141949[] = {Value(0.55), get(T4_64749, NM(235), SITE(96234))}; invoke(t141948, NM(30), SITE(96235), t141949, uint32_t(2)); }); }), Value((less(({ const Value t141950 = T4_64749; ({ const Value t141951[] = {Value(1.0)}; invoke(t141950, NM(126), SITE(96236), t141951, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141947, uint32_t(3)); }); Value run__64751 = (less(get(K_64747, NM(332), SITE(96243)), Value(0.3), 1) ? ({ const Value t141952 = K_64747; ({ const Value t141953[] = {({ const Value t141954 = K_64747; ({ const Value t141955[] = {get(get(K_64747, NM(171), SITE(96237)), NM(78), SITE(96238)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_64747, NM(171), SITE(96239)), NM(263), SITE(96240))))))}; invoke(t141954, NM(234), SITE(96241), t141955, uint32_t(3)); }); })}; invoke(t141952, NM(233), SITE(96242), t141953, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_64752 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_64753 = 0.0;
for (; (e_64753 <= 26.0); (e_64753 = (e_64753 + 1.0))) {
{
double a2_64754 = ((-300.0) + (e_64753 * 24.0));
(void)({ const Value t141957 = l_64752; ({ const Value t141958[] = {listed({Value(a2_64754), Value((((((116.0 * std::exp((-Jpow(((a2_64754 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_64754 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_64754 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t141959[] = {get(i_64748, NM(106), SITE(96244)), Value(e_64753)}; call(G.hash_224, undefined, t141959, uint32_t(2)); })))))})}; invoke(t141957, NM(2), SITE(96245), t141958, uint32_t(1)); }); });
}
} }
(void)({ const Value t141960 = l_64752; ({ const Value t141961[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t141960, NM(2), SITE(96246), t141961, uint32_t(1)); }); });
(void)({ const Value t141962 = P14_64750; ({ const Value t141963[] = {l_64752, ({ const Value t141964 = K_64747; ({ const Value t141965[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t141964, NM(281), SITE(96247), t141965, uint32_t(2)); }); })}; invoke(t141962, NM(245), SITE(96248), t141963, uint32_t(2)); }); });
(void)({ const Value t141966 = P14_64750; ({ const Value t141967[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__64751, Value(false)}; invoke(t141966, NM(245), SITE(96249), t141967, uint32_t(3)); }); });
(void)({ const Value t141968 = P14_64750; ({ const Value t141969[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__64751, Value(false)}; invoke(t141968, NM(245), SITE(96250), t141969, uint32_t(3)); }); });
{ double e_64755 = 0.0;
for (; (e_64755 < 20.0); (e_64755 = (e_64755 + 1.0))) {
{
double a2_64756 = ((-88.0) + (e_64755 * 10.4));
(void)({ const Value t141971 = P14_64750; ({ const Value t141972[] = {Value(a2_64756), Value((4.0 + (14.0 * num(({ const Value t141973[] = {get(i_64748, NM(106), SITE(96251)), Value(e_64755), Value(2.0)}; call(G.hash_224, undefined, t141973, uint32_t(3)); }))))), Value(13.0), TX(105), Value(e_64755)}; invoke(t141971, NM(261), SITE(96252), t141972, uint32_t(5)); }); });
}
} }
(void)({ const Value t141974 = P14_64750; ({ const Value t141975[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_64750, NM(239), SITE(96253)), Value(0.7)}; invoke(t141974, NM(246), SITE(96254), t141975, uint32_t(3)); }); });
{ double e_64757 = 0.0;
for (; (e_64757 < 5.0); (e_64757 = (e_64757 + 1.0))) {
(void)({ const Value t141977 = P14_64750; ({ const Value t141978[] = {listed({listed({listed({Value((14.6 + (e_64757 * 1.7))), Value((2.0 + (e_64757 * 22.0)))}), listed({Value((14.6 + (e_64757 * 1.7))), Value((9.0 + (e_64757 * 22.0)))})})}), get(P14_64750, NM(239), SITE(96255)), Value(1.1)}; invoke(t141977, NM(246), SITE(96256), t141978, uint32_t(3)); }); });
} }
{ double e_64758 = 0.0;
for (; (e_64758 < 9.0); (e_64758 = (e_64758 + 1.0))) {
{
double u_64759 = Jmod(({ double t141980 = (num(get(K_64747, NM(123), SITE(96257))) * 0.014); (t141980 + (e_64758 / 9.0)); }), 1.0);
(void)({ const Value t141981 = P14_64750; ({ const Value t141982[] = {Value((14.0 + (8.0 * u_64759))), Value(((-1.0) + (104.0 * u_64759))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t141981, NM(82), SITE(96258), t141982, uint32_t(6)); }); });
}
} }
(void)({ const Value t141983 = P14_64750; ({ const Value t141984[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t141983, NM(151), SITE(96259), t141984, uint32_t(8)); }); });
(void)({ const Value t141985 = P14_64750; ({ const Value t141986[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_64748, NM(106), SITE(96260))}; invoke(t141985, NM(254), SITE(96261), t141986, uint32_t(9)); }); });
if (less(get(K_64747, NM(332), SITE(96262)), Value(0.4), 1)) {
{ double e_64760 = 0.0;
for (; (e_64760 < 5.0); (e_64760 = (e_64760 + 1.0))) {
(void)({ const Value t141988 = P14_64750; ({ const Value t141989[] = {Value((18.0 - (e_64760 * 8.0))), Value((90.0 - (e_64760 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t141988, NM(257), SITE(96263), t141989, uint32_t(6)); }); });
} }
}
return undefined;
}
// openpit 66816
Value w10482(const Call& c) { Globals& G = *now_; (void)c;     Value K_64890 = c[0]; Value i_64891 = c[1]; Value T4_64892 = c[2]; 
Value P14_64893 = ({ const Value t142345[] = {K_64890, T4_64892, made(SHAPE(1274), {({ const Value t142346 = K_64890; ({ const Value t142347[] = {Value(0.3), get(T4_64892, NM(235), SITE(96466))}; invoke(t142346, NM(30), SITE(96467), t142347, uint32_t(2)); }); }), Value((less(({ const Value t142348 = T4_64892; ({ const Value t142349[] = {Value(1.0)}; invoke(t142348, NM(126), SITE(96468), t142349, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142345, uint32_t(3)); }); Value s2_64894 = get(i_64891, NM(106), SITE(96469)); double w_64895 = 520.0; double n3_64896 = 9.0; Value l_64897 = listed({listed({Value(((-w_64895) * 1.3)), Value((-190.0))})});
{ double e_64901 = 0.0;
for (; (e_64901 <= 22.0); (e_64901 = (e_64901 + 1.0))) {
{
double u_64902 = (e_64901 / 22.0);
(void)({ const Value t142351 = l_64897; ({ const Value t142352[] = {listed({Value(((-w_64895) + ((2.0 * w_64895) * u_64902))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_64902)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t142353[] = {s2_64894, Value(e_64901)}; call(G.hash_224, undefined, t142353, uint32_t(2)); }))))))})}; invoke(t142351, NM(2), SITE(96470), t142352, uint32_t(1)); }); });
}
} }
(void)({ const Value t142354 = l_64897; ({ const Value t142355[] = {listed({Value((w_64895 * 1.3)), Value((-190.0))})}; invoke(t142354, NM(2), SITE(96471), t142355, uint32_t(1)); }); });
(void)({ const Value t142356 = P14_64893; ({ const Value t142357[] = {l_64897, ({ const Value t142358 = K_64890; ({ const Value t142359[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t142358, NM(281), SITE(96472), t142359, uint32_t(2)); }); })}; invoke(t142356, NM(245), SITE(96473), t142357, uint32_t(2)); }); });
(void)({ const Value t142360 = get(K_64890, NM(128), SITE(96474)); invoke(t142360, NM(31), SITE(96475), nullptr, uint32_t(0)); });
(void)({ const Value t142361 = P14_64893; ({ const Value t142362[] = {l_64897}; invoke(t142361, NM(244), SITE(96476), t142362, uint32_t(1)); }); });
(void)({ const Value t142363 = get(K_64890, NM(128), SITE(96477)); invoke(t142363, NM(290), SITE(96478), nullptr, uint32_t(0)); });
Value cut3_64898 = Value(array()); Value C5_64899 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_64903 = box(Value(0.0));
for (bool t142364 = false;; t142364 = true) { if (t142364) { e_64903 = box(e_64903->v); (e_64903->v = Value((num(e_64903->v) + 1.0)));
 } if (!less(e_64903->v, Value(n3_64896), 0)) break;
{
double u0_64904 = (num(e_64903->v) / n3_64896); double u1_64905 = (num(add(e_64903->v, Value(1.0))) / n3_64896);
(void)({ const Value t142365 = cut3_64898; ({ const Value t142366[] = {listed({Value(u0_64904), Value(u1_64905)})}; invoke(t142365, NM(2), SITE(96479), t142366, uint32_t(1)); }); });
double a2_64908 = f10483(u0_64904); double b_64909 = f10483(u1_64905);
(void)({ const Value t142367 = P14_64893; ({ const Value t142368[] = {listed({listed({Value(((-b_64909) + f10485(1.0, s2_64894, e_64903))), Value(f10484(u1_64905))}), listed({Value(((-b_64909) * 0.5)), Value(({ double t142369 = (f10484(u1_64905) + 7.0); (t142369 + f10485(2.0, s2_64894, e_64903)); }))}), listed({Value(0.0), Value((f10484(u1_64905) + 10.0))}), listed({Value((b_64909 * 0.5)), Value(({ double t142370 = (f10484(u1_64905) + 6.0); (t142370 + f10485(3.0, s2_64894, e_64903)); }))}), listed({Value((b_64909 + f10485(4.0, s2_64894, e_64903))), Value(f10484(u1_64905))}), listed({Value(a2_64908), Value(f10484(u0_64904))}), listed({Value((a2_64908 * 0.5)), Value((f10484(u0_64904) + 6.0))}), listed({Value(0.0), Value((f10484(u0_64904) + 9.0))}), listed({Value(((-a2_64908) * 0.5)), Value((f10484(u0_64904) + 6.0))}), listed({Value((-a2_64908)), Value(f10484(u0_64904))})}), ({ const Value t142371 = K_64890; ({ const Value t142372[] = {({ const Value t142373 = element(C5_64899, e_64903->v); ({ const Value t142374[] = {Value(function(w10486, "", 1, {Value(reinterpret_cast<uint64_t>(e_64903), 0)}, 2))}; invoke(t142373, NM(16), SITE(96480), t142374, uint32_t(1)); }); }), Value(0.7)}; invoke(t142371, NM(281), SITE(96481), t142372, uint32_t(2)); }); }), Value(false)}; invoke(t142367, NM(245), SITE(96482), t142368, uint32_t(3)); }); });
(void)({ const Value t142375 = P14_64893; ({ const Value t142376[] = {listed({listed({listed({Value((-b_64909)), Value(f10484(u1_64905))}), listed({Value(((-b_64909) * 0.5)), Value((f10484(u1_64905) + 7.0))}), listed({Value(0.0), Value((f10484(u1_64905) + 10.0))}), listed({Value((b_64909 * 0.5)), Value((f10484(u1_64905) + 6.0))}), listed({Value(b_64909), Value(f10484(u1_64905))})})}), ({ const Value t142377 = K_64890; ({ const Value t142378[] = {({ const Value t142379 = get(K_64890, NM(171), SITE(96483)); ({ const Value t142380[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t142379, NM(267), SITE(96484), t142380, uint32_t(1)); }); }), Value(0.5)}; invoke(t142377, NM(233), SITE(96485), t142378, uint32_t(2)); }); }), Value(0.8)}; invoke(t142375, NM(246), SITE(96486), t142376, uint32_t(3)); }); });
}
} }
(void)({ const Value t142381 = P14_64893; ({ const Value t142382[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t142381, NM(250), SITE(96487), t142382, uint32_t(2)); }); });
(void)({ const Value t142383 = get(K_64890, NM(128), SITE(96488)); invoke(t142383, NM(38), SITE(96489), nullptr, uint32_t(0)); });
(void)({ cut3_64898; undefined; });
double t_64900 = (num(get(K_64890, NM(123), SITE(96490))) * 3.0);
{ double e_64915 = 0.0;
for (; (e_64915 < 5.0); (e_64915 = (e_64915 + 1.0))) {
{
double k_64916 = double(i32((2.0 + (e_64915 * 1.5))) | i32(0.0)); double W8_64917 = (60.0 + (210.0 * Jpow((k_64916 / n3_64896), 0.8))); double x_64918 = (Jmod((Jmod(({ double t142385 = (t_64900 * (truthy(double(i32(e_64915) & i32(1.0))) ? 1.0 : (-1.0))); (t142385 + (e_64915 * 170.0)); }), (2.0 * W8_64917)) + (2.0 * W8_64917)), (2.0 * W8_64917)) - W8_64917);
(void)({ const Value t142386 = P14_64893; ({ const Value t142387[] = {Value(x_64918), Value((((-40.0) + ((232.0 * k_64916) / n3_64896)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t142386, NM(82), SITE(96491), t142387, uint32_t(6)); }); });
(void)({ const Value t142388 = P14_64893; ({ const Value t142389[] = {Value((x_64918 + (truthy(double(i32(e_64915) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_64916) / n3_64896))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t142388, NM(257), SITE(96492), t142389, uint32_t(4)); }); });
}
} }
(void)({ const Value t142390 = P14_64893; ({ const Value t142391[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t142390, NM(257), SITE(96493), t142391, uint32_t(3)); }); });
(void)({ const Value t142392 = P14_64893; ({ const Value t142393[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t142392, NM(257), SITE(96494), t142393, uint32_t(3)); }); });
return undefined;
}
// petroglyphs 67441
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_65334 = c[0]; Value q2_65335 = c[1]; Value T4_65336 = c[2]; 
Value P14_65337 = f126(K_65334, T4_65336, undefined);
(void)({ const Value t143445 = P14_65337; ({ const Value t143446[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t143445, NM(245), SITE(97168), t143446, uint32_t(2)); }); });
Value c2_65338 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_65339 = Jmax(1.0, (0.09 * num(get(T4_65336, NM(235), SITE(97169)))));
(void)({ const Value t143447 = P14_65337; ({ const Value t143448[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_65338, Value(w_65339)}; invoke(t143447, NM(246), SITE(97170), t143448, uint32_t(3)); }); });
Value s2_65340 = Value(array());
{ double e_65341 = 0.0;
for (; (e_65341 < 18.0); (e_65341 = (e_65341 + 1.0))) {
(void)({ const Value t143450 = s2_65340; ({ const Value t143451[] = {listed({Value((0.1 + (({ double t143452 = std::cos((e_65341 * 0.62)); (t143452 * e_65341); }) * 0.035))), Value((2.1 + (({ double t143453 = std::sin((e_65341 * 0.62)); (t143453 * e_65341); }) * 0.035)))})}; invoke(t143450, NM(2), SITE(97171), t143451, uint32_t(1)); }); });
} }
(void)({ const Value t143454 = P14_65337; ({ const Value t143455[] = {listed({s2_65340}), c2_65338, Value(w_65339)}; invoke(t143454, NM(246), SITE(97172), t143455, uint32_t(3)); }); });
if (truthy(({ const Value t143456[] = {K_65334}; call(G.out5_2062, undefined, t143456, uint32_t(1)); }))) {
(void)({ const Value t143457[] = {K_65334, q2_65335, Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t143457, uint32_t(4)); });
}
return undefined;
}
// gardeners 67690
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_65483 = c[0]; Value q2_65484 = c[1]; Value T4_65485 = c[2]; 
Value P14_65486 = f126(K_65483, T4_65485, undefined);
(void)({ const Value t143790[] = {K_65483, q2_65484, Value((-5.0)), TX(1284), Value(5.4), TX(6540)}; call(G.lying2_2070, undefined, t143790, uint32_t(6)); });
for (Walk t143791(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t143791.next();) { const Value t143792 = listOf(t143791.now()); Value a2_65487 = element(t143792, 0.0); Value h4_65488 = element(t143792, 1.0);
{ double e_65489 = 0.0;
for (; (e_65489 < 5.0); (e_65489 = (e_65489 + 1.0))) {
(void)({ const Value t143794 = P14_65486; ({ const Value t143795[] = {listed({listed({listed({a2_65487, Value(0.0)}), listed({add(a2_65487, Value(((e_65489 - 2.0) * 0.34))), Value((num(h4_65488) * (1.0 - (std::fabs((e_65489 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t143794, NM(246), SITE(97393), t143795, uint32_t(3)); }); });
} }
}
(void)({ const Value t143796[] = {K_65483, q2_65484, Value(1.2), made(SHAPE(1679), {TX(625), TX(626), Value(1.0), Value(2.0), TX(6624)})}; call(G.one4_2065, undefined, t143796, uint32_t(4)); });
(void)({ const Value t143797[] = {K_65483, q2_65484, Value(6.6), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(6624)}), Value(1.0)}; call(G.one4_2065, undefined, t143797, uint32_t(5)); });
return undefined;
}
// cattleherd 68259
Value w10653(const Call& c) { (void)c;     Value K_65844 = c[0]; Value q2_65845 = c[1]; 
(void)({ const Value t144691 = K_65844; ({ const Value t144692[] = {q2_65845, TX(6525), made(SHAPE(1233), {Value(10.0), Value(26.0), listed({listed({TX(979)}), listed({TX(7875)}), listed({TX(7876), TX(7446)}), listed({TX(7828)})})})}; invoke(t144691, NM(1446), SITE(97918), t144692, uint32_t(3)); }); });
return undefined;
}
// h4 69803
Value f10768(double n4_66532, Value s2_66527) { Globals& G = *now_; 
return ({ const Value t146338[] = {s2_66527, Value(n4_66532)}; call(G.hash_224, undefined, t146338, uint32_t(2)); });
}
// window2 69962
Value w10817(const Call& c) { Globals& G = *now_; (void)c;     Value K_66672 = c[0]; Value P14_66673 = c[1]; Value x_66674 = c[2]; Value y_66675 = c[3]; Value w_66676 = c[4]; Value h4_66677 = c[5]; Value col_66678 = c[6]; Value s2_66679 = c[7]; Value lit6_66680 = c[8]; Value line8_66681 = c[9]; 
(void)({ const Value t146518 = P14_66673; ({ const Value t146519[] = {x_66674, y_66675, w_66676, h4_66677, col_66678, line8_66681}; invoke(t146518, NM(82), SITE(98931), t146519, uint32_t(6)); }); });
double a2_66682 = (less(lit6_66680, Value(0.0), 1) ? (num(lit6_66680) * num(({ const Value t146520 = get(K_66672, NM(171), SITE(98932)); ({ const Value t146521[] = {({ const Value t146522[] = {s2_66679, Value(773.0)}; call(G.hash_224, undefined, t146522, uint32_t(2)); }), ({ const Value t146523[] = {s2_66679, Value(774.0)}; call(G.hash_224, undefined, t146523, uint32_t(2)); })}; invoke(t146520, NM(269), SITE(98933), t146521, uint32_t(2)); }); }))) : 0.0);
if ((a2_66682 > 0.01)) {
(void)({ const Value t146524 = P14_66673; ({ const Value t146525[] = {x_66674, y_66675, w_66676, h4_66677, ({ const Value t146526 = K_66672; ({ const Value t146527[] = {G.WARM10_2147, Value((0.92 * a2_66682))}; invoke(t146526, NM(233), SITE(98934), t146527, uint32_t(2)); }); }), Value(false)}; invoke(t146524, NM(82), SITE(98935), t146525, uint32_t(6)); }); });
}
return undefined;
}
// panes3 70125
Value w10824(const Call& c) { (void)c;     Value a2_66707 = c[0]; Value b_66708 = c[1]; Value n3_66709 = c[2]; Value y02_66710 = c[3]; Value y12_66711 = c[4]; Value t146570 = c[5]; if (t146570.undef()) t146570 = Value(0.08); Value gap3_66712 = t146570; 
Value t_66713 = TX(2);
double w_66714 = (({ double t146571 = (num(b_66708) - num(a2_66707)); (t146571 - (num(gap3_66712) * (num(n3_66709) - 1.0))); }) / num(n3_66709));
{ double i_66715 = 0.0;
for (; less(Value(i_66715), n3_66709, 0); (i_66715 = (i_66715 + 1.0))) {
{
Value x_66716 = add(a2_66707, Value(({ double t146573 = i_66715; (t146573 * num(add(Value(w_66714), gap3_66712))); })));
(void)(t_66713 = ({ Value t146578 = t_66713; add(t146578, glue({TX(1643), ({ const Value t146574 = x_66716; ({ const Value t146575[] = {Value(2.0)}; invoke(t146574, NM(174), SITE(98958), t146575, uint32_t(1)); }); }), TX(197), y02_66710, TX(1622), y12_66711, TX(1891), ({ const Value t146576 = add(x_66716, Value(w_66714)); ({ const Value t146577[] = {Value(2.0)}; invoke(t146576, NM(174), SITE(98959), t146577, uint32_t(1)); }); }), TX(1622), y02_66710, TX(3696)})); }));
}
} }
return t_66713;
}
// kopje 70916
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value K_67310 = c[0]; Value i_67311 = c[1]; Value T4_67312 = c[2]; 
if (!truthy(({ const Value t148013[] = {K_67310, i_67311, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t148013, uint32_t(4)); }))) {
return undefined;
}
Value P14_67313 = ({ const Value t148014[] = {K_67310, i_67311, T4_67312}; call(G.at5_2178, undefined, t148014, uint32_t(3)); }); double k_67314 = (1.0 + (0.8 * num(({ const Value t148015 = T4_67312; ({ const Value t148016[] = {Value(1.0)}; invoke(t148015, NM(126), SITE(99857), t148016, uint32_t(1)); }); })))); Value l_67315 = Value(array());
{ double e_67317 = 0.0;
for (; (e_67317 < 13.0); (e_67317 = (e_67317 + 1.0))) {
{
double u_67318 = ((num(({ const Value t148018 = T4_67312; ({ const Value t148019[] = {Value((10.0 + e_67317))}; invoke(t148018, NM(126), SITE(99858), t148019, uint32_t(1)); }); })) * 2.0) - 1.0); double y_67319 = (((1.0 - std::fabs(u_67318)) * 13.0) * num(({ const Value t148020 = T4_67312; ({ const Value t148021[] = {Value((30.0 + e_67317))}; invoke(t148020, NM(126), SITE(99859), t148021, uint32_t(1)); }); })));
(void)({ const Value t148022 = l_67315; ({ const Value t148023[] = {listed({Value(((u_67318 * 17.0) * k_67314)), Value(y_67319), Value((((2.4 + (3.6 * num(({ const Value t148024 = T4_67312; ({ const Value t148025[] = {Value((50.0 + e_67317))}; invoke(t148024, NM(126), SITE(99860), t148025, uint32_t(1)); }); })))) * k_67314) * (1.0 - (0.3 * std::fabs(u_67318)))))})}; invoke(t148022, NM(2), SITE(99861), t148023, uint32_t(1)); }); });
}
} }
(void)({ const Value t148026 = l_67315; ({ const Value t148027[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_67314))}), listed({Value(((-6.0) * k_67314)), Value(1.6), Value((4.6 * k_67314))}), listed({Value((7.0 * k_67314)), Value(1.8), Value((5.0 * k_67314))}), listed({Value((0.9 * k_67314)), Value((7.6 * k_67314)), Value((3.4 * k_67314)), Value(0.9)})}; invoke(t148026, NM(2), SITE(99862), t148027, uint32_t(4)); }); });
double top2_67316 = num(({ const Value t148028 = global(NM(14), SITE(99863)); ({ Arr* t148029 = array(1); spread(t148029, ({ const Value t148030 = l_67315; ({ const Value t148031[] = {Value(function(w10945, "", 1, {Value(k_67314)}, 2))}; invoke(t148030, NM(16), SITE(99864), t148031, uint32_t(1)); }); })); const Value t148029r = invoke(t148028, NM(288), SITE(99865), t148029->a, uint32_t(t148029->n)); keep(t148029); t148029r; }); }));
(void)({ const Value t148032 = l_67315; ({ const Value t148033[] = {listed({Value(k_67314), Value((top2_67316 + (2.0 * k_67314))), Value((2.4 * k_67314)), Value(0.95)})}; invoke(t148032, NM(2), SITE(99866), t148033, uint32_t(1)); }); });
(void)({ const Value t148034 = l_67315; ({ const Value t148035[] = {Value(function(w10946, "", 2, {}, 2))}; invoke(t148034, NM(67), SITE(99867), t148035, uint32_t(1)); }); });
(void)({ const Value t148036[] = {K_67310, P14_67313, get(T4_67312, NM(240), SITE(99868)), l_67315, get(i_67311, NM(106), SITE(99869))}; call(G.rocks2_2183, undefined, t148036, uint32_t(5)); });
(void)({ double t148037 = (num(get(i_67311, NM(77), SITE(99870))) - (9.0 * k_67314)); double t148038 = (num(get(i_67311, NM(108), SITE(99871))) - 2.0); Value t148039 = get(i_67311, NM(106), SITE(99872)); f2606(K_67310, TX(7986), Value(t148037), Value(t148038), Value(8.0), t148039, get(T4_67312, NM(240), SITE(99873)), undefined, undefined); });
(void)({ Value t148040 = add(get(i_67311, NM(77), SITE(99874)), Value((13.0 * k_67314))); double t148041 = (num(get(i_67311, NM(108), SITE(99875))) - 3.0); Value t148042 = get(i_67311, NM(106), SITE(99876)); f2606(K_67310, TX(7987), t148040, Value(t148041), Value(3.0), t148042, get(T4_67312, NM(240), SITE(99877)), undefined, undefined); });
if (less(({ const Value t148043 = T4_67312; ({ const Value t148044[] = {Value(4.0)}; invoke(t148043, NM(126), SITE(99878), t148044, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148045[] = {K_67310, ({ const Value t148046[] = {K_67310, get(i_67311, NM(106), SITE(99879)), Value(0.0)}; call(G.day10_2141, undefined, t148046, uint32_t(3)); }), Value(function(w10947, "", 0, {K_67310, i_67311, P14_67313, Value(top2_67316), Value(k_67314)}, 2))}; call(G.show_2143, undefined, t148045, uint32_t(3)); });
}
return undefined;
}
// function 71028
Value w10962(const Call& c) { (void)c;   const Value K_67380 = c.fn->held_()[0]; const Value i_67381 = c.fn->held_()[1];   
{ double j_67391 = 0.0;
for (; (j_67391 < 7.0); (j_67391 = (j_67391 + 1.0))) {
{
double u_67392 = ({ double t148263 = (num(get(K_67380, NM(123), SITE(100022))) * 0.22); (t148263 + (j_67391 * 1.9)); });
(void)({ const Value t148264 = K_67380; ({ const Value t148265[] = {add(add(get(i_67381, NM(77), SITE(100023)), Value(6.0)), Value((13.0 * std::sin(u_67392)))), Value(({ double t148266 = (num(get(i_67381, NM(108), SITE(100024))) - 6.0); (t148266 + (j_67391 * 0.4)); })), ({ Obj* t148267 = object(6); copyInto(t148267, ({ const Value t148268 = K_67380; ({ const Value t148269[] = {Value(Jmod(num(({ Value t148270 = get(i_67381, NM(106), SITE(100025)); add(t148270, Value(j_67391)); })), 89.0))}; invoke(t148268, NM(353), SITE(100026), t148269, uint32_t(1)); }); })); t148267->put(NM(135), Value(0.7)); t148267->put(NM(130), TX(7958)); t148267->put(NM(131), TX(7959)); t148267->put(NM(114), Value(((std::cos(u_67392) > 0.0) ? 1.0 : (-1.0)))); t148267->put(NM(111), Value(({ double t148271 = (num(get(K_67380, NM(123), SITE(100027))) * 7.0); (t148271 + j_67391); }))); Value{t148267}; })}; invoke(t148264, NM(125), SITE(100028), t148265, uint32_t(3)); }); });
}
} }
return undefined;
}
// g 71304
Value f10994(Value z_67567, Value PY_67563, Value y_67564) { 
return ({ const Value t148919[] = {y_67564, z_67567}; call(PY_67563, undefined, t148919, uint32_t(2)); });
}
// pots 72481
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68020 = c[0]; 
const Value t150296 = S37_68020; needObject(t150296); Value P14_68021 = get(t150296, NM(633), SITE(101388)); Value mat5_68022 = get(t150296, NM(240), SITE(101389)); Value r_68023 = get(t150296, NM(126), SITE(101390));
{ double e_68029 = 0.0;
for (; (e_68029 < 5.0); (e_68029 = (e_68029 + 1.0))) {
(void)({ double t150300 = ((-1.9) + (e_68029 * 0.84)); f11100(t150300, 0.0, 0.78, ({ Value t150299 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t150299, Jmod(num(({ double t150298 = e_68029; add(Value(t150298), get(S37_68020, NM(110), SITE(101391))); })), 3.0)); }), P14_68021, mat5_68022); });
} }
{ double e_68030 = 0.0;
for (; (e_68030 < 3.0); (e_68030 = (e_68030 + 1.0))) {
(void)({ double t150303 = ((-1.3) + (e_68030 * 0.92)); f11100(t150303, 0.7, 0.62, ({ Value t150302 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t150302, e_68030); }), P14_68021, mat5_68022); });
} }
(void)({ const Value t150304 = S37_68020; ({ const Value t150305[] = {Value(function(w11101, "", 0, {P14_68021, mat5_68022}, 2))}; invoke(t150304, NM(1034), SITE(101392), t150305, uint32_t(1)); }); });
(void)({ const Value t150306[] = {S37_68020, Value(1.3)}; call(G.seller_2215, undefined, t150306, uint32_t(2)); });
(void)({ const Value t150307[] = {S37_68020, listed({Value((-2.7))})}; call(G.buyers_2216, undefined, t150307, uint32_t(2)); });
if (less(({ const Value t150308[] = {Value(4.0)}; call(r_68023, undefined, t150308, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t150309[] = {S37_68020, Value(0.8), ({ const Value t150310 = S37_68020; ({ const Value t150311[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150310, NM(919), SITE(101393), t150311, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150309, uint32_t(3)); });
}
return undefined;
}
// mats 72597
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68074 = c[0]; 
const Value t150464 = S37_68074; needObject(t150464); Value P14_68075 = get(t150464, NM(633), SITE(101473)); Value mat5_68076 = get(t150464, NM(240), SITE(101474));
{ double e_68077 = 0.0;
for (; (e_68077 < 5.0); (e_68077 = (e_68077 + 1.0))) {
{
double x_68078 = ((-1.8) + (e_68077 * 0.5)); double h4_68079 = (1.5 + (0.3 * num(({ const Value t150466 = S37_68074; ({ const Value t150467[] = {Value((10.0 + e_68077))}; invoke(t150466, NM(126), SITE(101475), t150467, uint32_t(1)); }); }))));
(void)({ const Value t150468 = P14_68075; ({ const Value t150469[] = {listed({listed({Value((x_68078 - 0.17)), Value(0.0)}), listed({Value((x_68078 - 0.13)), Value(h4_68079)}), listed({Value((x_68078 + 0.15)), Value(h4_68079)}), listed({Value((x_68078 + 0.19)), Value(0.0)})}), ({ const Value t150470[] = {({ Value t150472 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t150472, Jmod(num(({ double t150471 = e_68077; add(Value(t150471), get(S37_68074, NM(110), SITE(101476))); })), 4.0)); })}; call(mat5_68076, undefined, t150470, uint32_t(1)); })}; invoke(t150468, NM(245), SITE(101477), t150469, uint32_t(2)); }); });
}
} }
(void)({ const Value t150473 = S37_68074; ({ const Value t150474[] = {Value(function(w11115, "", 0, {P14_68075, mat5_68076, S37_68074}, 2))}; invoke(t150473, NM(1034), SITE(101478), t150474, uint32_t(1)); }); });
(void)({ const Value t150475[] = {S37_68074, Value(0.4)}; call(G.seller_2215, undefined, t150475, uint32_t(2)); });
(void)({ const Value t150476[] = {S37_68074, listed({Value(3.0)})}; call(G.buyers_2216, undefined, t150476, uint32_t(2)); });
return undefined;
}
// draw4 73736
Value f11192(Value l_68420, Value c2_68417, Value P14_68412, Value a2_68413, Value h4_68414) { 
(void)({ const Value t151168 = c2_68417; invoke(t151168, NM(159), SITE(101865), nullptr, uint32_t(0)); });
for (Walk t151169(l_68420); t151169.next();) { Value g_68421 = t151169.now();
{ double i_68422 = 0.0;
for (; ({ double t151171 = i_68422; less(Value(t151171), lengthOf(g_68421, SITE(101866)), 0); }); (i_68422 = (i_68422 + 1.0))) {
(void)({ const Value t151172 = c2_68417; const Value t151173 = element(t151172, (truthy(i_68422) ? TX(102) : TX(103))); ({ const Value t151174[] = {({ const Value t151175 = P14_68412; ({ const Value t151176[] = {add(a2_68413, Value((num(element(element(g_68421, i_68422), 0.0)) * num(h4_68414))))}; invoke(t151175, NM(83), SITE(101867), t151176, uint32_t(1)); }); }), ({ const Value t151177 = P14_68412; ({ const Value t151178[] = {Value((num(element(element(g_68421, i_68422), 1.0)) * num(h4_68414)))}; invoke(t151177, NM(241), SITE(101868), t151178, uint32_t(1)); }); })}; call(t151173, t151172, t151174, uint32_t(2)); }); });
} }
}
(void)({ const Value t151179 = c2_68417; invoke(t151179, NM(161), SITE(101869), nullptr, uint32_t(0)); });
return undefined;
}
// fronts8 76066
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value K_69548 = c[0]; 
Value t_69549 = ({ const Value t154394 = get(K_69548, NM(197), SITE(104012)); ({ const Value t154395[] = {Value(function(w11326, "", 1, {K_69548}, 2))}; invoke(t154394, NM(355), SITE(104013), t154395, uint32_t(1)); }); }); Value look7_69550 = ({ const Value t154398 = t_69549; !truthy(t154398) ? t154398 : get(({ const Value t154396[] = {K_69548, Value((num(({ Value t154397 = get(t_69549, NM(77), SITE(104014)); add(t154397, get(t_69549, NM(75), SITE(104015))); })) / 2.0))}; call(G.region_2312, undefined, t154396, uint32_t(2)); }), NM(91), SITE(104016)); });
if (equal(look7_69550, TX(39))) {
(void)f2811(K_69548);
} else {
if (equal(look7_69550, TX(156))) {
(void)f2829(K_69548);
} else {
(void)({ const Value t154399 = G.view5_2299; ({ const Value t154400[] = {K_69548}; invoke(t154399, NM(1367), SITE(104017), t154400, uint32_t(1)); }); });
}
}
return undefined;
}
// dawnballoons 76516
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_69878 = c[0]; Value i_69879 = c[1]; Value T4_69880 = c[2]; 
double t_69881 = Jmod((Jmod(num(get(get(K_69878, NM(121), SITE(104662)), NM(122), SITE(104663))), 24.0) + 24.0), 24.0); double up6_69882 = ({ double t155528 = ({ Value t155525 = ({ const Value t155523[] = {Value(t_69881), Value(5.2), Value(6.0)}; call(G.ease_223, undefined, t155523, uint32_t(3)); }); (num(t155525) * (1.0 - num(({ const Value t155524[] = {Value(t_69881), Value(8.2), Value(9.0)}; call(G.ease_223, undefined, t155524, uint32_t(3)); })))); }); (t155528 * (1.0 - num(({ const Value t155526[] = {({ Value t155527 = get(get(K_69878, NM(120), SITE(104664)), NM(103), SITE(104665)); add(t155527, Value((num(get(get(K_69878, NM(120), SITE(104666)), NM(319), SITE(104667))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t155526, uint32_t(3)); })))); }); const Value t155529 = K_69878; needObject(t155529); Value c2_69883 = get(t155529, NM(128), SITE(104668)); Value L3_69884 = get(t155529, NM(171), SITE(104669)); Value css12_69885 = get(t155529, NM(233), SITE(104670)); Value mixc16_69886 = get(t155529, NM(234), SITE(104671));
if ((up6_69882 < 0.02)) {
return undefined;
}
{ Box* j_69887 = box(Value(0.0));
for (bool t155530 = false;; t155530 = true) { if (t155530) { j_69887 = box(j_69887->v); (j_69887->v = Value((num(j_69887->v) + 1.0)));
 } if (!less(j_69887->v, Value(9.0), 0)) break;
{
double z_69889 = (700.0 + (1500.0 * num(f11366(1.0, i_69879, j_69887)))); double m3_69890 = ({ Value t155531 = get(K_69878, NM(181), SITE(104672)); (num(t155531) / num(add(Value(z_69889), get(K_69878, NM(285), SITE(104673))))); }); double h4_69891 = ({ double t155535 = ({ double t155533 = (40.0 + (260.0 * num(f11366(2.0, i_69879, j_69887)))); (t155533 * num(({ const Value t155532[] = {Value(t_69881), Value(5.2), Value(6.8)}; call(G.ease_223, undefined, t155532, uint32_t(3)); }))); }); (t155535 + (8.0 * std::sin(num(({ double t155534 = (num(get(K_69878, NM(123), SITE(104674))) * 0.05); add(Value(t155534), j_69887->v); }))))); }); Value X_69892 = add(({ Value t155536 = get(i_69879, NM(77), SITE(104675)); add(t155536, Value(((num(f11366(3.0, i_69879, j_69887)) - 0.5) * 1100.0))); }), Value(((t_69881 - 6.0) * 160.0))); Value x_69893 = ({ const Value t155537 = K_69878; ({ const Value t155538[] = {X_69892, Value(z_69889)}; invoke(t155537, NM(296), SITE(104676), t155538, uint32_t(2)); }); }); Value y_69894 = ({ const Value t155539 = K_69878; ({ const Value t155540[] = {add(({ const Value t155541 = get(K_69878, NM(119), SITE(104677)); ({ const Value t155542[] = {get(i_69879, NM(77), SITE(104678))}; invoke(t155541, NM(40), SITE(104679), t155542, uint32_t(1)); }); }), Value(h4_69891)), Value(z_69889)}; invoke(t155539, NM(297), SITE(104680), t155540, uint32_t(2)); }); }); double R3_69895 = (11.0 * m3_69890); Value q2_69896 = ({ Value t155543 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t155543, double(i32((num(f11366(4.0, i_69879, j_69887)) * 4.0)) | i32(0.0))); }); double burn2_69897 = Jpow(Jmax(0.0, std::sin(({ double t155544 = (num(get(K_69878, NM(123), SITE(104681))) * 0.7); (t155544 + (num(j_69887->v) * 2.0)); }))), 8.0);
if ((less(x_69893, Value((num(get(get(K_69878, NM(82), SITE(104682)), NM(7), SITE(104683))) - (R3_69895 * 2.0))), 0) || less(x_69893, add(get(K_69878, NM(300), SITE(104684)), Value((R3_69895 * 2.0))), 1))) {
continue;
}
(void)({ const Value t155545 = c2_69883; invoke(t155545, NM(31), SITE(104685), nullptr, uint32_t(0)); });
(void)({ const Value t155546 = c2_69883; const Value t155548 = get(t155546, NM(45), SITE(104686)); const double t155549 = (num(t155548) * up6_69882); set(t155546, NM(45), Value(t155549), SITE(104687)); t155549; });
Value col_69898 = ({ const Value t155550[] = {({ const Value t155551[] = {({ const Value t155552 = L3_69884; ({ const Value t155553[] = {q2_69896}; invoke(t155552, NM(267), SITE(104688), t155553, uint32_t(1)); }); }), get(L3_69884, NM(274), SITE(104689)), Value((0.2 + (z_69889 / 8000.0)))}; call(mixc16_69886, undefined, t155551, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_69897) * num(get(L3_69884, NM(203), SITE(104690)))))}; call(mixc16_69886, undefined, t155550, uint32_t(3)); });
(void)({ const Value t155554 = c2_69883; invoke(t155554, NM(159), SITE(104691), nullptr, uint32_t(0)); });
(void)({ const Value t155555 = c2_69883; ({ const Value t155556[] = {Value((num(x_69893) - (R3_69895 * 0.22))), y_69894}; invoke(t155555, NM(166), SITE(104692), t155556, uint32_t(2)); }); });
(void)({ const Value t155557 = c2_69883; ({ const Value t155558[] = {Value((num(x_69893) - (R3_69895 * 0.5))), Value((num(y_69894) - (R3_69895 * 0.6))), Value((num(x_69893) - R3_69895)), Value((num(y_69894) - (R3_69895 * 1.0))), Value((num(x_69893) - R3_69895)), Value((num(y_69894) - (R3_69895 * 1.5)))}; invoke(t155557, NM(213), SITE(104693), t155558, uint32_t(6)); }); });
(void)({ const Value t155559 = c2_69883; ({ const Value t155560[] = {x_69893, Value((num(y_69894) - (R3_69895 * 1.5))), Value(R3_69895), Value(M_PI), Value(0.0)}; invoke(t155559, NM(175), SITE(104694), t155560, uint32_t(5)); }); });
(void)({ const Value t155561 = c2_69883; ({ const Value t155562[] = {add(x_69893, Value(R3_69895)), Value((num(y_69894) - R3_69895)), add(x_69893, Value((R3_69895 * 0.5))), Value((num(y_69894) - (R3_69895 * 0.6))), add(x_69893, Value((R3_69895 * 0.22))), y_69894}; invoke(t155561, NM(213), SITE(104695), t155562, uint32_t(6)); }); });
(void)({ const Value t155563 = c2_69883; invoke(t155563, NM(164), SITE(104696), nullptr, uint32_t(0)); });
(void)({ const Value t155565 = ({ const Value t155564[] = {col_69898}; call(css12_69885, undefined, t155564, uint32_t(1)); }); set(c2_69883, NM(25), t155565, SITE(104697)); t155565; });
(void)({ const Value t155566 = c2_69883; invoke(t155566, NM(161), SITE(104698), nullptr, uint32_t(0)); });
(void)({ const Value t155568 = ({ const Value t155567[] = {get(K_69878, NM(48), SITE(104699)), Value(0.4)}; call(css12_69885, undefined, t155567, uint32_t(2)); }); set(c2_69883, NM(158), t155568, SITE(104700)); t155568; });
(void)({ const double t155569 = 0.7; set(c2_69883, NM(162), Value(t155569), SITE(104701)); t155569; });
(void)({ const Value t155570 = c2_69883; invoke(t155570, NM(163), SITE(104702), nullptr, uint32_t(0)); });
if ((R3_69895 > 5.0)) {
{
(void)({ const Value t155571 = c2_69883; invoke(t155571, NM(159), SITE(104703), nullptr, uint32_t(0)); });
for (Walk t155572(listed({Value((-0.45)), Value(0.45)})); t155572.next();) { Value e_69900 = t155572.now();
{
(void)({ const Value t155573 = c2_69883; ({ const Value t155574[] = {add(x_69893, Value(((num(e_69900) * R3_69895) * 0.3))), y_69894}; invoke(t155573, NM(166), SITE(104704), t155574, uint32_t(2)); }); });
(void)({ const Value t155575 = c2_69883; ({ const Value t155576[] = {add(x_69893, Value(((num(e_69900) * R3_69895) * 1.5))), Value((num(y_69894) - (R3_69895 * 1.3))), x_69893, Value((num(y_69894) - (R3_69895 * 2.5)))}; invoke(t155575, NM(212), SITE(104705), t155576, uint32_t(4)); }); });
}
}
(void)({ const Value t155577 = c2_69883; invoke(t155577, NM(163), SITE(104706), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t155582 = ({ const Value t155578[] = {({ const Value t155579[] = {({ const Value t155580 = L3_69884; ({ const Value t155581[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t155580, NM(267), SITE(104707), t155581, uint32_t(1)); }); }), get(L3_69884, NM(274), SITE(104708)), Value(0.2)}; call(mixc16_69886, undefined, t155579, uint32_t(3)); })}; call(css12_69885, undefined, t155578, uint32_t(1)); }); set(c2_69883, NM(25), t155582, SITE(104709)); t155582; });
(void)({ const Value t155583 = c2_69883; ({ const Value t155584[] = {Value((num(x_69893) - (R3_69895 * 0.16))), add(y_69894, Value((R3_69895 * 0.32))), Value((R3_69895 * 0.32)), Value((R3_69895 * 0.24))}; invoke(t155583, NM(44), SITE(104710), t155584, uint32_t(4)); }); });
if (((burn2_69897 > 0.1) && less(get(L3_69884, NM(203), SITE(104711)), Value(0.1), 1))) {
(void)({ const Value t155585[] = {K_69878, x_69893, Value((num(y_69894) - (R3_69895 * 0.1))), Value((R3_69895 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_69897))}; call(G.glow2_2239, undefined, t155585, uint32_t(6)); });
}
(void)({ const Value t155586 = c2_69883; invoke(t155586, NM(38), SITE(104712), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// wins 77477
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value K_70436 = c[0]; Value P14_70437 = c[1]; Value a2_70438 = c[2]; Value w_70439 = c[3]; Value y_70440 = c[4]; Value n3_70441 = c[5]; Value h4_70442 = c[6]; Value r_70443 = c[7]; Value k0_70444 = c[8]; Value sh3_70445 = c[9]; Value arch4_70446 = c[10]; 
{ double e_70447 = 0.0;
for (; less(Value(e_70447), n3_70441, 0); (e_70447 = (e_70447 + 1.0))) {
{
Value x_70448 = add(a2_70438, Value(((num(w_70439) * (e_70447 + 0.5)) / num(n3_70441)))); Value q2_70449 = ({ const Value t156969[] = {add(k0_70444, Value(e_70447))}; call(r_70443, undefined, t156969, uint32_t(1)); });
if (truthy(arch4_70446)) {
(void)({ const Value t156970 = P14_70437; ({ const Value t156971[] = {listed({listed({Value((num(x_70448) - 0.42)), y_70440}), listed({Value((num(x_70448) - 0.42)), add(y_70440, Value((num(h4_70442) * 0.6)))}), listed({Value((num(x_70448) - 0.5)), add(y_70440, Value((num(h4_70442) * 0.95))), x_70448, add(y_70440, h4_70442)}), listed({add(x_70448, Value(0.5)), add(y_70440, Value((num(h4_70442) * 0.95))), add(x_70448, Value(0.42)), add(y_70440, Value((num(h4_70442) * 0.6)))}), listed({add(x_70448, Value(0.42)), y_70440})}), (less(q2_70449, Value(0.7), 0) ? ({ const Value t156972[] = {K_70436, q2_70449}; call(G.pane3_2237, undefined, t156972, uint32_t(2)); }) : sh3_70445)}; invoke(t156970, NM(481), SITE(105540), t156971, uint32_t(2)); }); });
} else {
(void)({ const Value t156973 = P14_70437; ({ const Value t156974[] = {Value((num(x_70448) - 0.42)), y_70440, Value(0.84), h4_70442, (less(q2_70449, Value(0.7), 0) ? ({ const Value t156975[] = {K_70436, q2_70449}; call(G.pane3_2237, undefined, t156975, uint32_t(2)); }) : sh3_70445)}; invoke(t156973, NM(82), SITE(105541), t156974, uint32_t(5)); }); });
}
if (truthy(({ const Value t156977 = ({ const bool t156976 = less(get(P14_70437, NM(235), SITE(105542)), Value(4.0), 1); !t156976 ? Value(t156976) : sh3_70445; }); !truthy(t156977) ? t156977 : Value(!truthy(arch4_70446)); }))) {
{
(void)({ const Value t156978 = P14_70437; ({ const Value t156979[] = {Value((num(x_70448) - 0.84)), y_70440, Value(0.4), h4_70442, sh3_70445}; invoke(t156978, NM(82), SITE(105543), t156979, uint32_t(5)); }); });
(void)({ const Value t156980 = P14_70437; ({ const Value t156981[] = {add(x_70448, Value(0.44)), y_70440, Value(0.4), h4_70442, sh3_70445}; invoke(t156980, NM(82), SITE(105544), t156981, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// dry 78994
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value d_71297 = c[0]; 
return Value(((0.3 * num(({ const Value t159328[] = {d_71297}; call(G.green2_2381, undefined, t159328, uint32_t(1)); }))) - 0.12));
}
// snowline 79524
Value w11594(const Call& c) { Globals& G = *now_; (void)c;     Value d_71315 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159334[] = {Value(std::fabs((Jmod(num(add(d_71315, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_223, undefined, t159334, uint32_t(3)); })))));
}
// soup 79985
Value w11617(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71362 = c[0]; 
const Value t159424 = S37_71362; needObject(t159424); Value P14_71363 = get(t159424, NM(633), SITE(106979)); Value mat5_71364 = get(t159424, NM(240), SITE(106980)); Value K_71365 = get(t159424, NM(988), SITE(106981));
(void)({ const Value t159425[] = {S37_71362, Value((-1.2)), ({ const Value t159426 = S37_71362; ({ const Value t159427[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159426, NM(919), SITE(106982), t159427, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6258, undefined, t159425, uint32_t(4)); });
(void)({ const Value t159428[] = {S37_71362, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2418, undefined, t159428, uint32_t(4)); });
(void)({ const Value t159429 = P14_71363; ({ const Value t159430[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t159431 = K_71365; ({ const Value t159432[] = {({ const Value t159433 = K_71365; ({ const Value t159434[] = {({ const Value t159435 = get(K_71365, NM(171), SITE(106983)); ({ const Value t159436[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t159435, NM(267), SITE(106984), t159436, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t159437 = (0.7 * num(get(S37_71362, NM(204), SITE(106985)))); (t159437 * num(get(S37_71362, NM(924), SITE(106986)))); }))}; invoke(t159433, NM(234), SITE(106987), t159434, uint32_t(3)); }); }), Value(0.7)}; invoke(t159431, NM(233), SITE(106988), t159432, uint32_t(2)); }); })}; invoke(t159429, NM(82), SITE(106989), t159430, uint32_t(5)); }); });
(void)({ const Value t159438 = P14_71363; ({ const Value t159439[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t159440[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_71364, undefined, t159440, uint32_t(1)); })}; invoke(t159438, NM(245), SITE(106990), t159439, uint32_t(2)); }); });
(void)({ const Value t159441 = S37_71362; ({ const Value t159442[] = {Value(function(w11618, "", 0, {S37_71362}, 2))}; invoke(t159441, NM(1034), SITE(106991), t159442, uint32_t(1)); }); });
(void)f2677(S37_71362, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t159443 = S37_71362; ({ const Value t159444[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t159443, NM(1547), SITE(106992), t159444, uint32_t(3)); }); });
return undefined;
}
// fruit 79999
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71366 = c[0]; 
const Value t159449 = S37_71366; needObject(t159449); Value P14_71367 = get(t159449, NM(633), SITE(106994)); Value mat5_71368 = get(t159449, NM(240), SITE(106995)); Value r_71369 = get(t159449, NM(126), SITE(106996));
if (less(({ const Value t159450[] = {Value(1.0)}; call(r_71369, undefined, t159450, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159451[] = {S37_71366, Value(0.0), ({ const Value t159452 = S37_71366; ({ const Value t159453[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159452, NM(919), SITE(106997), t159453, uint32_t(2)); }); }), made(SHAPE(1763), {(less(({ const Value t159454[] = {Value(3.0)}; call(r_71369, undefined, t159454, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_2198 : ({ 0.0; undefined; }))})}; call(G.sunshade_6258, undefined, t159451, uint32_t(4)); });
} else {
(void)({ const Value t159455[] = {S37_71366, Value(0.0), Value(3.8), Value(2.1), ({ const Value t159456 = S37_71366; ({ const Value t159457[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t159456, NM(919), SITE(106998), t159457, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t159455, uint32_t(5)); });
}
(void)({ const Value t159458[] = {S37_71366, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2206, undefined, t159458, uint32_t(4)); });
(void)({ const Value t159459 = S37_71366; ({ const Value t159460[] = {Value(function(w11620, "", 0, {S37_71366, r_71369}, 2))}; invoke(t159459, NM(1034), SITE(106999), t159460, uint32_t(1)); }); });
(void)({ const Value t159461[] = {S37_71366, Value(0.4)}; call(G.seller2_2415, undefined, t159461, uint32_t(2)); });
(void)({ const Value t159462[] = {S37_71366, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2416, undefined, t159462, uint32_t(2)); });
(void)({ const Value t159463 = S37_71366; ({ const Value t159464[] = {Value(0.0), Value(1.95)}; invoke(t159463, NM(1547), SITE(107000), t159464, uint32_t(2)); }); });
return undefined;
}
// eve2 80439
Value w11685(const Call& c) { (void)c;     Value e_71600 = c[0]; 
return Value(less(get(e_71600, NM(203), SITE(107386)), Value(0.3), 1));
}
// cruiser 81950
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value K_71948 = c[0]; Value i_71949 = c[1]; Value T4_71950 = c[2]; 
const Value t160708 = T4_71950; needObject(t160708); Value r_71951 = get(t160708, NM(126), SITE(107672)); const Value t160712 = listOf(({ const Value t160709[] = {({ Value t160711 = get(K_71948, NM(123), SITE(107673)); add(t160711, Value((num(({ const Value t160710[] = {Value(2.0)}; call(r_71951, undefined, t160710, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2033, undefined, t160709, uint32_t(4)); })); Value u_71952 = element(t160712, 0.0); Value off3_71953 = element(t160712, 1.0); Value h4_71954 = element(t160712, 2.0); Value z_71955 = add(get(i_71949, NM(108), SITE(107674)), off3_71953); double m3_71956 = Jmax(({ Value t160713 = get(K_71948, NM(181), SITE(107675)); (num(t160713) / num(add(z_71955, get(K_71948, NM(285), SITE(107676))))); }), 0.05); Value P14_71957 = ({ const Value t160714[] = {K_71948, ({ const Value t160715 = K_71948; ({ const Value t160716[] = {add(get(i_71949, NM(77), SITE(107677)), u_71952), z_71955}; invoke(t160715, NM(296), SITE(107678), t160716, uint32_t(2)); }); }), add(({ const Value t160717 = K_71948; ({ const Value t160718[] = {Value(0.0), z_71955}; invoke(t160717, NM(297), SITE(107679), t160718, uint32_t(2)); }); }), Value(0.5)), Value((m3_71956 * 1.25)), get(T4_71950, NM(48), SITE(107680)), ({ const Value t160719[] = {h4_71954, Value(0.14)}; call(G.broad_2035, undefined, t160719, uint32_t(2)); })}; call(G.pen5_2238, undefined, t160714, uint32_t(6)); }); const Value t160720 = K_71948; needObject(t160720); Value c2_71958 = get(t160720, NM(128), SITE(107681)); Value q2_71959 = ({ const Value t160721 = T4_71950; ({ const Value t160722[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t160721, NM(240), SITE(107682), t160722, uint32_t(1)); }); });
if ((({ double t160728 = ({ Value t160727 = ({ const Value t160723 = P14_71957; ({ const Value t160724[] = {Value(170.0)}; invoke(t160723, NM(83), SITE(107683), t160724, uint32_t(1)); }); }); Jmax(num(t160727), num(({ const Value t160725 = P14_71957; ({ const Value t160726[] = {Value((-170.0))}; invoke(t160725, NM(83), SITE(107684), t160726, uint32_t(1)); }); }))); }); less(Value(t160728), get(get(K_71948, NM(82), SITE(107685)), NM(7), SITE(107686)), 0); }) || ({ double t160734 = ({ Value t160733 = ({ const Value t160729 = P14_71957; ({ const Value t160730[] = {Value(170.0)}; invoke(t160729, NM(83), SITE(107687), t160730, uint32_t(1)); }); }); Jmin(num(t160733), num(({ const Value t160731 = P14_71957; ({ const Value t160732[] = {Value((-170.0))}; invoke(t160731, NM(83), SITE(107688), t160732, uint32_t(1)); }); }))); }); less(Value(t160734), get(K_71948, NM(300), SITE(107689)), 1); }))) {
return undefined;
}
(void)({ const double t160735 = 0.8; set(c2_71958, NM(162), Value(t160735), SITE(107690)); t160735; });
(void)({ const Value t160736 = P14_71957; ({ const Value t160737[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_71959}; invoke(t160736, NM(481), SITE(107691), t160737, uint32_t(2)); }); });
(void)({ const Value t160738 = P14_71957; ({ const Value t160739[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_71959}; invoke(t160738, NM(245), SITE(107692), t160739, uint32_t(2)); }); });
(void)({ const Value t160740 = P14_71957; ({ const Value t160741[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_71959}; invoke(t160740, NM(82), SITE(107693), t160741, uint32_t(5)); }); });
(void)({ const Value t160742 = P14_71957; ({ const Value t160743[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t160744 = T4_71950; ({ const Value t160745[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t160744, NM(240), SITE(107694), t160745, uint32_t(1)); }); })}; invoke(t160742, NM(245), SITE(107695), t160743, uint32_t(2)); }); });
(void)({ const Value t160746 = P14_71957; ({ const Value t160747[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_71959}; invoke(t160746, NM(82), SITE(107696), t160747, uint32_t(5)); }); });
(void)({ const Value t160748 = P14_71957; ({ const Value t160749[] = {({ const Value t160750 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t160751[] = {Value(function(w11778, "", 1, {}, 2))}; invoke(t160750, NM(16), SITE(107697), t160751, uint32_t(1)); }); }), ({ const Value t160752 = K_71948; ({ const Value t160753[] = {get(K_71948, NM(48), SITE(107698)), Value(0.45)}; invoke(t160752, NM(233), SITE(107699), t160753, uint32_t(2)); }); }), Value(0.7)}; invoke(t160748, NM(246), SITE(107700), t160749, uint32_t(3)); }); });
(void)({ const Value t160754 = P14_71957; ({ const Value t160755[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t160756 = T4_71950; ({ const Value t160757[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t160756, NM(240), SITE(107701), t160757, uint32_t(1)); }); }), Value(false)}; invoke(t160754, NM(82), SITE(107702), t160755, uint32_t(6)); }); });
if (less(get(get(K_71948, NM(171), SITE(107703)), NM(203), SITE(107704)), Value(0.01), 1)) {
{ double y_71961 = 0.0;
for (; (y_71961 < 6.0); (y_71961 = (y_71961 + 1.0))) {
{ double x_71962 = 0.0;
for (; (x_71962 < 34.0); (x_71962 = (x_71962 + 1.0))) {
{
double on13_71963 = ({ Value t160764 = ({ const Value t160760 = get(K_71948, NM(171), SITE(107705)); ({ const Value t160761[] = {({ const Value t160762[] = {get(i_71949, NM(106), SITE(107706)), Value(x_71962), Value(y_71961)}; call(G.hash_224, undefined, t160762, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t160760, NM(101), SITE(107707), t160761, uint32_t(4)); }); }); (num(t160764) * (less(({ const Value t160763[] = {Value(x_71962), Value(y_71961), get(i_71949, NM(106), SITE(107708))}; call(G.hash_224, undefined, t160763, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_71963 > 0.02)) {
{
(void)({ const Value t160767 = ({ const Value t160765 = K_71948; ({ const Value t160766[] = {G.WARM15_2466, Value((0.9 * on13_71963))}; invoke(t160765, NM(233), SITE(107709), t160766, uint32_t(2)); }); }); set(c2_71958, NM(25), t160767, SITE(107710)); t160767; });
(void)({ const Value t160768 = c2_71958; ({ const Value t160769[] = {({ const Value t160770 = P14_71957; ({ const Value t160771[] = {Value(((-136.0) + (x_71962 * 6.6)))}; invoke(t160770, NM(83), SITE(107711), t160771, uint32_t(1)); }); }), ({ const Value t160772 = P14_71957; ({ const Value t160773[] = {Value((17.0 + (y_71961 * 4.6)))}; invoke(t160772, NM(241), SITE(107712), t160773, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t160768, NM(44), SITE(107713), t160769, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_71948, NM(171), SITE(107714)), NM(203), SITE(107715)), Value(0.2), 1)) {
(void)({ const Value t160774[] = {K_71948, ({ const Value t160775 = P14_71957; ({ const Value t160776[] = {Value(0.0)}; invoke(t160775, NM(83), SITE(107716), t160776, uint32_t(1)); }); }), ({ const Value t160777 = P14_71957; ({ const Value t160778[] = {Value(24.0)}; invoke(t160777, NM(241), SITE(107717), t160778, uint32_t(1)); }); }), Value((150.0 * m3_71956)), G.WARM15_2466, Value((0.22 * num(get(get(K_71948, NM(171), SITE(107718)), NM(203), SITE(107719)))))}; call(G.glow2_2239, undefined, t160774, uint32_t(6)); });
}
(void)({ const double t160779 = 1.0; set(c2_71958, NM(45), Value(t160779), SITE(107720)); t160779; });
return undefined;
}
// whitechapel 82454
Value w11818(const Call& c) { Globals& G = *now_; (void)c;     Value K_72311 = c[0]; Value i_72312 = c[1]; Value T4_72313 = c[2]; 
const Value t162019 = T4_72313; needObject(t162019); Value r_72314 = get(t162019, NM(126), SITE(108451)); Value P14_72315 = ({ const Value t162020[] = {K_72311, i_72312, T4_72313}; call(G.begin_2476, undefined, t162020, uint32_t(3)); }); Value q2_72316 = ({ const Value t162021 = T4_72313; ({ const Value t162022[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t162021, NM(240), SITE(108452), t162022, uint32_t(1)); }); }); Value roof4_72317 = ({ const Value t162023 = T4_72313; ({ const Value t162024[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t162023, NM(240), SITE(108453), t162024, uint32_t(1)); }); });
(void)({ const Value t162025 = P14_72315; ({ const Value t162026[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_72316}; invoke(t162025, NM(82), SITE(108454), t162026, uint32_t(5)); }); });
(void)({ const Value t162027 = P14_72315; ({ const Value t162028[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_72317}; invoke(t162027, NM(245), SITE(108455), t162028, uint32_t(2)); }); });
(void)({ const Value t162029 = P14_72315; ({ const Value t162030[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_72316}; invoke(t162029, NM(82), SITE(108456), t162030, uint32_t(5)); }); });
(void)({ const Value t162031 = P14_72315; ({ const Value t162032[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_72317}; invoke(t162031, NM(245), SITE(108457), t162032, uint32_t(2)); }); });
(void)({ const Value t162033 = P14_72315; ({ const Value t162034[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_72316}; invoke(t162033, NM(82), SITE(108458), t162034, uint32_t(5)); }); });
(void)({ const Value t162035 = P14_72315; ({ const Value t162036[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_72317}; invoke(t162035, NM(245), SITE(108459), t162036, uint32_t(2)); }); });
(void)({ const Value t162037 = P14_72315; ({ const Value t162038[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t162037, NM(246), SITE(108460), t162038, uint32_t(1)); }); });
{ double e_72318 = 0.0;
for (; (e_72318 < 4.0); (e_72318 = (e_72318 + 1.0))) {
(void)({ const Value t162040 = P14_72315; ({ const Value t162041[] = {listed({listed({Value(((-1.6) + (e_72318 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_72318 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_72318 * 3.2))), Value(3.5), Value(((-0.4) + (e_72318 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_72318 * 3.2))), Value(1.2)})}), ({ const Value t162042[] = {K_72311, ({ const Value t162043[] = {Value(e_72318)}; call(r_72314, undefined, t162043, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2237, undefined, t162042, uint32_t(3)); })}; invoke(t162040, NM(481), SITE(108461), t162041, uint32_t(2)); }); });
} }
(void)({ const Value t162044 = P14_72315; ({ const Value t162045[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t162046 = T4_72313; ({ const Value t162047[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t162046, NM(240), SITE(108462), t162047, uint32_t(1)); }); })}; invoke(t162044, NM(82), SITE(108463), t162045, uint32_t(5)); }); });
(void)({ Value t162050 = get(i_72312, NM(106), SITE(108464)); f2910(K_72311, P14_72315, Value(17.0), Value(11.0), t162050, ({ const Value t162048 = T4_72313; ({ const Value t162049[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162048, NM(240), SITE(108465), t162049, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// mat5 83571
Value f11919(Value q2_73020, Value K_73009, Value T4_73012) { 
return ({ const Value t164181 = K_73009; ({ const Value t164182[] = {({ const Value t164183 = T4_73012; ({ const Value t164184[] = {q2_73020}; invoke(t164183, NM(633), SITE(109867), t164184, uint32_t(1)); }); })}; invoke(t164181, NM(233), SITE(109868), t164182, uint32_t(1)); }); });
}
// dunes2 83781
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value X_73119 = c[0]; Value z_73120 = c[1]; Value base10_73121 = c[2]; Value k_73122 = c[3]; Value sd_73123 = c[4]; Value w_73124 = c[5]; Value land_73125 = c[6]; 
(void)({ const Value t164326 = land_73125; ({ const Value t164327[] = {X_73119, Value(1000000000.0), Value(0.0)}; invoke(t164326, NM(342), SITE(109959), t164327, uint32_t(3)); }); });
Value shore5_73126 = ({ const Value t164328[] = {land_73125, X_73119, add(({ const Value t164329[] = {sd_73123, X_73119}; call(G.SHORE_2243, undefined, t164329, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2553, undefined, t164328, uint32_t(4)); }); Value n3_73127 = ({ const Value t164330[] = {sd_73123, k_73122, X_73119, z_73120}; call(G.roll3_2551, undefined, t164330, uint32_t(4)); });
if (less(z_73120, shore5_73126, 0)) {
{
double top2_73128 = ({ double t164340 = ({ double t164338 = (({ Value t164333 = ({ const Value t164331[] = {z_73120, Value(58.0), Value(68.0)}; call(G.ease_223, undefined, t164331, uint32_t(3)); }); (num(t164333) * (1.0 - num(({ const Value t164332[] = {z_73120, Value(76.0), Value(92.0)}; call(G.ease_223, undefined, t164332, uint32_t(3)); })))); }) * 3.4); (t164338 * num(({ const Value t164334[] = {({ Value t164337 = ({ const Value t164335[] = {sd_73123, Value(1625.0), Value((num(X_73119) / 95.0))}; call(G.noise_225, undefined, t164335, uint32_t(3)); }); add(t164337, Value((0.4 * num(({ const Value t164336[] = {sd_73123, Value(1626.0), Value((num(X_73119) / 31.0))}; call(G.noise_225, undefined, t164336, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_223, undefined, t164334, uint32_t(3)); }))); }); (t164340 * (1.0 - (0.97 * num(({ const Value t164339[] = {w_73124, X_73119}; call(G.low5_2557, undefined, t164339, uint32_t(2)); }))))); });
return ({ Value t164345 = add(({ const Value t164341[] = {Value((num(base10_73121) - 0.5)), ({ const Value t164342[] = {Value(Jmax(2.2, (num(base10_73121) - 3.2))), Value(0.9), ({ const Value t164343[] = {z_73120, Value(66.0), shore5_73126}; call(G.ease_223, undefined, t164343, uint32_t(3)); })}; call(G.mix3_221, undefined, t164342, uint32_t(3)); }), ({ const Value t164344[] = {z_73120, Value(40.0), Value(58.0)}; call(G.ease_223, undefined, t164344, uint32_t(3)); })}; call(G.mix3_221, undefined, t164341, uint32_t(3)); }), Value(top2_73128)); add(t164345, Value((0.2 * num(n3_73127)))); });
}
}
return Value(((less(z_73120, Value(5000.0), 1) && less(({ const Value t164346[] = {sd_73123, add(k_73122, Value(200.0)), Value((num(X_73119) / 3400.0))}; call(G.noise_225, undefined, t164346, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_73120))) : (-8.0)));
}
// clear2 87065
Value f12195(Value K_74477, Value q2_74478, Value memo2_74475) { 
Value key7_74479 = ({ double t168254 = (num(get(q2_74478, NM(77), SITE(112084))) * 1000.0); add(Value(t168254), get(q2_74478, NM(108), SITE(112085))); });
Value v_74480 = ({ const Value t168255 = memo2_74475; ({ const Value t168256[] = {key7_74479}; invoke(t168255, NM(176), SITE(112086), t168256, uint32_t(1)); }); });
if (({ Value t168257 = v_74480; equal(t168257, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_74475, NM(177), SITE(112087)), Value(400.0), 1)) {
(void)({ const Value t168258 = memo2_74475; invoke(t168258, NM(178), SITE(112088), nullptr, uint32_t(0)); });
}
Value eye4_74481 = add(({ const Value t168259 = get(K_74477, NM(119), SITE(112089)); ({ const Value t168260[] = {get(q2_74478, NM(77), SITE(112090))}; invoke(t168259, NM(40), SITE(112091), t168260, uint32_t(1)); }); }), Value(4.6)); double foot8_74483 = ({ double t168262 = f12196(get(q2_74478, NM(108), SITE(112092)), K_74477, q2_74478, eye4_74481); (t168262 + (0.35 / num(({ Value t168261 = get(q2_74478, NM(108), SITE(112093)); add(t168261, get(K_74477, NM(285), SITE(112094))); })))); });
(void)(v_74480 = Value(true));
{ double z_74485 = 54.0;
for (; truthy(({ const bool t168265 = ({ double t168264 = z_74485; (t168264 < (num(get(q2_74478, NM(108), SITE(112095))) - 1.0)); }); !t168265 ? Value(t168265) : v_74480; })); (void)(z_74485 = (z_74485 + 3.0))) {
if ((f12196(Value(z_74485), K_74477, q2_74478, eye4_74481) > foot8_74483)) {
(void)(v_74480 = Value(false));
}
} }
(void)({ const Value t168266 = memo2_74475; ({ const Value t168267[] = {key7_74479, v_74480}; invoke(t168266, NM(179), SITE(112096), t168267, uint32_t(2)); }); });
}
}
return v_74480;
}
// twin 87828
Value w12276(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74815 = c[0]; Value w_74816 = c[1]; Value h4_74817 = c[2]; Value sd_74818 = c[3]; 
Value st4_74820 = ({ Value t168819 = G.STONE3_2687; element(t168819, Jmod(num(add(sd_74818, Value(1.0))), 5.0)); }); double W8_74821 = (num(w_74816) * 0.36); double k_74822 = (0.78 + (0.18 * num(f12277(1.0, sd_74818))));
for (Walk t168820(listed({listed({Value(((-num(w_74816)) * 0.32)), h4_74817, st4_74820}), listed({Value((num(w_74816) * 0.32)), Value((num(h4_74817) * k_74822)), ({ const Value t168822[] = {st4_74820, element(G.METAL2_2688, 0.0), Value(0.4)}; call(G.mixc3_2679, undefined, t168822, uint32_t(3)); })})})); t168820.next();) { const Value t168821 = listOf(t168820.now()); Value x_74824 = element(t168821, 0.0); Value hh_74825 = element(t168821, 1.0); Value q2_74826 = element(t168821, 2.0);
{
(void)({ const Value t168823 = B12_74815; ({ const Value t168824[] = {Value((num(x_74824) - (W8_74821 / 2.0))), Value(0.0), Value(W8_74821), hh_74825, q2_74826}; invoke(t168823, NM(82), SITE(112469), t168824, uint32_t(5)); }); });
(void)({ const Value t168825 = B12_74815; ({ const Value t168826[] = {Value(((num(x_74824) - (W8_74821 / 2.0)) + 0.8)), Value((num(add(x_74824, Value((W8_74821 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_74825) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74818, Value(double(i32(num(x_74824)) | i32(0.0))))}; invoke(t168825, NM(1605), SITE(112470), t168826, uint32_t(9)); }); });
(void)({ const Value t168827 = B12_74815; ({ const Value t168828[] = {Value((num(x_74824) - (W8_74821 / 2.0))), Value(0.0), Value(W8_74821), hh_74825, Value(0.26)}; invoke(t168827, NM(15), SITE(112471), t168828, uint32_t(5)); }); });
(void)({ const Value t168829 = B12_74815; ({ const Value t168830[] = {Value((num(x_74824) - (W8_74821 / 2.0))), hh_74825, Value(W8_74821), Value(2.0), add(sd_74818, Value(4.0))}; invoke(t168829, NM(71), SITE(112472), t168830, uint32_t(5)); }); });
}
}
{ double y_74827 = (22.0 + (12.0 * num(f12277(2.0, sd_74818))));
for (; ({ double t168833 = y_74827; (t168833 < ((num(h4_74817) * k_74822) - 8.0)); }); (void)(y_74827 = ({ double t168831 = y_74827; (t168831 + (30.0 + (14.0 * num(f12277(double(i32(y_74827) | i32(0.0)), sd_74818))))); }))) {
{
(void)({ const Value t168834 = B12_74815; ({ const Value t168835[] = {Value(((-num(w_74816)) * 0.16)), Value(y_74827), Value((num(w_74816) * 0.32)), Value(4.0), element(G.STONE3_2687, 2.0)}; invoke(t168834, NM(82), SITE(112473), t168835, uint32_t(5)); }); });
(void)({ const Value t168836 = B12_74815; ({ const Value t168837[] = {Value(((-num(w_74816)) * 0.16)), Value((y_74827 + 1.0)), Value((num(w_74816) * 0.32)), Value(1.7), ({ const Value t168838 = B12_74815; ({ const Value t168839[] = {G.WARM18_2680, Value(0.95), Value(0.35)}; invoke(t168838, NM(101), SITE(112474), t168839, uint32_t(3)); }); }), Value(0.0)}; invoke(t168836, NM(82), SITE(112475), t168837, uint32_t(6)); }); });
(void)({ const Value t168840 = B12_74815; ({ const Value t168841[] = {Value(((-num(w_74816)) * 0.15)), Value((y_74827 + 4.0)), Value((num(w_74816) * 0.3)), Value(1.4), sd_74818}; invoke(t168840, NM(71), SITE(112476), t168841, uint32_t(5)); }); });
}
} }
return undefined;
}
// r 87829
Value f12277(double i_74823, Value sd_74818) { Globals& G = *now_; 
return ({ const Value t168842[] = {sd_74818, Value(5.0), Value(i_74823)}; call(G.hash_224, undefined, t168842, uint32_t(3)); });
}
// r 87846
Value f12279(double q3_74839, Value sd_74831, Box* i_74834) { Globals& G = *now_; 
return ({ const Value t168857[] = {sd_74831, Value((6.0 + q3_74839)), i_74834->v}; call(G.hash_224, undefined, t168857, uint32_t(3)); });
}
// sport 88213
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75111 = c[0]; Value w_75112 = c[1]; Value h4_75113 = c[2]; Value sd_75114 = c[3]; Value n3_75115 = c[4]; 
double t_75116 = Jmod((Jmod(num(n3_75115), 5.0) + 5.0), 5.0); double H6_75117 = Jmin(num(h4_75113), 10.0); Value st4_75118 = ({ Value t169399 = G.STONE3_2687; element(t169399, Jmod(num(sd_75114), 5.0)); }); double u_75119 = Jmod((Jmod(std::floor((num(n3_75115) / 5.0)), 3.0) + 3.0), 3.0); Value col_75120 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_75116 + (u_75119 * (truthy(t_75116) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t169400 = B12_75111; ({ const Value t169401[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75117), st4_75118}; invoke(t169400, NM(82), SITE(112694), t169401, uint32_t(5)); }); });
(void)({ const Value t169402 = B12_75111; ({ const Value t169403[] = {listed({listed({Value((-7.2)), Value(H6_75117)}), listed({Value((-7.2)), Value((H6_75117 + 0.8))}), listed({Value(0.0), Value((H6_75117 + 2.0)), Value(7.2), Value((H6_75117 + 0.8))}), listed({Value(7.2), Value(H6_75117)})}), col_75120}; invoke(t169402, NM(245), SITE(112695), t169403, uint32_t(2)); }); });
(void)({ const Value t169404 = B12_75111; ({ const Value t169405[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_75117 - 2.2)), ({ const Value t169406 = B12_75111; ({ const Value t169407[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t169406, NM(101), SITE(112696), t169407, uint32_t(3)); }); }), Value(0.7)}; invoke(t169404, NM(82), SITE(112697), t169405, uint32_t(6)); }); });
Value F6_75121 = (truthy(get(B12_75111, NM(115), SITE(112698))) ? ({ const Value t169408[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2705, undefined, t169408, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_75116 == 0.0)) {
{
(void)({ const Value t169409 = B12_75111; ({ const Value t169410[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t169411[] = {B12_75111, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2706, undefined, t169411, uint32_t(3)); }), Value(0.4)}; invoke(t169409, NM(82), SITE(112699), t169410, uint32_t(6)); }); });
for (Walk t169412(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t169412.next();) { Value x_75126 = t169412.now();
{
(void)({ const Value t169413 = B12_75111; ({ const Value t169414[] = {x_75126, Value(2.0), Value(0.15), F6_75121}; invoke(t169413, NM(231), SITE(112700), t169414, uint32_t(4)); }); });
(void)({ const Value t169415 = B12_75111; ({ const Value t169416[] = {listed({listed({Value((num(x_75126) - 0.2)), Value(1.95)}), listed({Value((num(x_75126) - 0.7)), Value(2.3)})}), F6_75121, Value(0.1)}; invoke(t169415, NM(48), SITE(112701), t169416, uint32_t(3)); }); });
}
}
(void)({ const Value t169417 = B12_75111; ({ const Value t169418[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t169417, NM(48), SITE(112702), t169418, uint32_t(3)); }); });
(void)({ const Value t169419 = B12_75111; ({ const Value t169420[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2700}; invoke(t169419, NM(82), SITE(112703), t169420, uint32_t(5)); }); });
(void)f12319(Value(4.4), Value(4.75), 1.0, B12_75111, F6_75121);
}
} else {
if ((t_75116 == 1.0)) {
{
{ double i_75127 = 0.0;
for (; (i_75127 < 40.0); (i_75127 = (i_75127 + 1.0))) {
(void)({ const Value t169422 = B12_75111; ({ const Value t169423[] = {Value(((-6.2) + (12.4 * num(({ const Value t169424[] = {sd_75114, Value(i_75127)}; call(G.hash_224, undefined, t169424, uint32_t(2)); }))))), Value((1.0 + ((H6_75117 - 3.0) * num(({ const Value t169425[] = {sd_75114, Value(i_75127), Value(2.0)}; call(G.hash_224, undefined, t169425, uint32_t(3)); }))))), Value(0.12), ({ Value t169426 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t169426, double(i32(i_75127) & i32(3.0))); })}; invoke(t169422, NM(231), SITE(112704), t169423, uint32_t(4)); }); });
} }
for (Walk t169427(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t169427.next();) { const Value t169428 = listOf(t169427.now()); Value x_75128 = element(t169428, 0.0); Value y_75129 = element(t169428, 1.0);
{
(void)f12319(x_75128, y_75129, 1.0, B12_75111, F6_75121);
(void)({ const Value t169429 = B12_75111; ({ const Value t169430[] = {listed({listed({x_75128, add(y_75129, Value(1.2))}), listed({add(x_75128, Value(0.1)), Value((H6_75117 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t169429, NM(48), SITE(112705), t169430, uint32_t(3)); }); });
}
}
}
} else {
if ((t_75116 == 2.0)) {
{
for (Walk t169431(listed({Value((-5.6)), Value(4.0)})); t169431.next();) { Value x_75130 = t169431.now();
{
(void)({ const Value t169432 = B12_75111; ({ const Value t169433[] = {listed({listed({x_75130, Value(0.8)}), listed({x_75130, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t169432, NM(48), SITE(112706), t169433, uint32_t(3)); }); });
(void)({ const Value t169434 = B12_75111; ({ const Value t169435[] = {add(x_75130, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2700, Value(0.5)}; invoke(t169434, NM(82), SITE(112707), t169435, uint32_t(6)); }); });
}
}
(void)f12319(Value((-2.8)), Value(2.6), 1.0, B12_75111, F6_75121);
(void)f12319(Value((-0.4)), Value(0.8), MISSING, B12_75111, F6_75121);
(void)f12319(Value(2.0), Value(1.4), 1.0, B12_75111, F6_75121);
(void)({ const Value t169436 = B12_75111; ({ const Value t169437[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t169436, NM(231), SITE(112708), t169437, uint32_t(4)); }); });
}
} else {
if ((t_75116 == 3.0)) {
{
for (Walk t169438(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t169438.next();) { Value x_75131 = t169438.now();
{
(void)f12319(x_75131, Value(0.8), 1.0, B12_75111, F6_75121);
(void)({ const Value t169439 = B12_75111; ({ const Value t169440[] = {listed({listed({Value((num(x_75131) - 0.5)), Value(0.85)}), listed({add(x_75131, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t169439, NM(48), SITE(112709), t169440, uint32_t(3)); }); });
(void)({ const Value t169441 = B12_75111; ({ const Value t169442[] = {listed({listed({add(x_75131, Value(0.9)), Value(1.0)}), listed({add(x_75131, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t169441, NM(48), SITE(112710), t169442, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t169443 = B12_75111; ({ const Value t169444[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t169443, NM(48), SITE(112711), t169444, uint32_t(3)); }); });
for (Walk t169445(listed({Value((-3.0)), Value(3.2)})); t169445.next();) { Value x_75132 = t169445.now();
(void)f12319(x_75132, Value(0.8), 1.0, B12_75111, F6_75121);
}
(void)({ const Value t169446 = B12_75111; ({ const Value t169447[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t169446, NM(48), SITE(112712), t169447, uint32_t(3)); }); });
}
}
}
}
}
{ double x_75133 = (-6.6);
for (; (x_75133 < 6.8); (void)(x_75133 = (x_75133 + 2.2))) {
(void)({ const Value t169449 = B12_75111; ({ const Value t169450[] = {listed({listed({Value(x_75133), Value(0.8)}), listed({Value(x_75133), Value((H6_75117 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t169449, NM(48), SITE(112713), t169450, uint32_t(3)); }); });
} }
(void)({ const Value t169451 = B12_75111; ({ const Value t169452[] = {Value((-3.4)), Value((H6_75117 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B12_75111, NM(115), SITE(112715))) ? ({ const Value t169453[] = {({ const Value t169454 = col_75120; ({ const Value t169455[] = {Value(function(w12320, "", 1, {}, 2))}; invoke(t169454, NM(16), SITE(112714), t169455, uint32_t(1)); }); })}; call(G.css4_2705, undefined, t169453, uint32_t(1)); }) : col_75120), Value(0.4)}; invoke(t169451, NM(82), SITE(112716), t169452, uint32_t(6)); }); });
(void)({ const Value t169456 = B12_75111; ({ const Value t169457[] = {element(element(G.HALLS_2716, u_75119), t_75116), Value(0.0), Value((H6_75117 - 1.05)), Value(0.66), G.WHITE17_2700}; invoke(t169456, NM(37), SITE(112717), t169457, uint32_t(5)); }); });
(void)({ const Value t169458[] = {B12_75111, Value(5.3), Value(1.3), Value(2.3), col_75120}; call(G.door2_2708, undefined, t169458, uint32_t(5)); });
return undefined;
}
// stall 88584
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75312 = c[0]; 
(void)({ const Value t169943 = E2_75312; ({ const Value t169944[] = {TX(7572), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_75312, NM(110), SITE(112999)))), 5.0))}; invoke(t169943, NM(448), SITE(113000), t169944, uint32_t(6)); }); });
if (less(get(E2_75312, NM(923), SITE(113001)), Value(0.2), 1)) {
{
(void)({ const Value t169945 = E2_75312; ({ const Value t169946[] = {Value(1.0), Value(0.5), made(SHAPE(1851), {({ Value t169947 = listed({TX(3934), TX(58), TX(919)}); element(t169947, Jmod(std::fabs(num(get(E2_75312, NM(110), SITE(113002)))), 3.0)); }), Value((-1.0)), TX(431), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t169945, NM(909), SITE(113003), t169946, uint32_t(5)); }); });
if (less(({ const Value t169948 = E2_75312; ({ const Value t169949[] = {Value(4.0)}; invoke(t169948, NM(126), SITE(113004), t169949, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t169950 = E2_75312; ({ const Value t169951[] = {Value(2.0), Value((-1.4)), made(SHAPE(1840), {TX(60), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t169950, NM(909), SITE(113005), t169951, uint32_t(5)); }); });
}
if (less(({ const Value t169952 = E2_75312; ({ const Value t169953[] = {Value(5.0)}; invoke(t169952, NM(126), SITE(113006), t169953, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169954 = E2_75312; ({ const Value t169955[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(470), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t169954, NM(909), SITE(113007), t169955, uint32_t(5)); }); });
}
}
}
(void)({ const Value t169956[] = {E2_75312, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2723, undefined, t169956, uint32_t(4)); });
return undefined;
}
// open5 90241
Value w12450(const Call& c) { (void)c;     Value K_75558 = c[0]; Value t_75559 = c[1]; 
return ({ const bool t170422 = !!truthy(get(t_75559, NM(76), SITE(113348))); !t170422 ? Value(t170422) : ({ const Value t170420 = get(t_75559, NM(76), SITE(113349)); ({ const Value t170421[] = {Value(function(w12451, "", 1, {K_75558}, 2))}; invoke(t170420, NM(55), SITE(113350), t170421, uint32_t(1)); }); }); });
}
// ground 90530
Value w12462(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75561 = c.fn->held_()[0]; const Value s2_75567 = c.fn->held_()[1]; const Value q2_75562 = c.fn->held_()[2]; const Value sum5_75566 = c.fn->held_()[3];  Value X_75581 = c[0]; 
return Value((num(({ const Value t170449 = w_75561; ({ const Value t170450[] = {({ const Value t170451[] = {Value(f12455(X_75581, sum5_75566)), get(q2_75562, NM(77), SITE(113384)), get(q2_75562, NM(75), SITE(113385))}; call(G.clamp4_220, undefined, t170451, uint32_t(3)); })}; invoke(t170449, NM(40), SITE(113386), t170450, uint32_t(1)); }); })) - 0.35));
}
// H6 92427
double f12570(Value u_76171) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_76171) * M_PI) / 2.0)), 0.8)));
}
Value w12570(const Call& c) { (void)c;  return Value(f12570(c[0])); }
// function 92656
Value w12587(const Call& c) { (void)c;   const Value s2_76252 = c.fn->held_()[0];  Value q2_76255 = c[0]; 
return Value((less(s2_76252, Value((num(get(q2_76255, NM(95), SITE(114433))) - 210.0)), 1) && less(s2_76252, add(get(q2_76255, NM(96), SITE(114434)), Value(300.0)), 0)));
}
// small8 92679
Value w12590(const Call& c) { Globals& G = *now_; (void)c;     Value K_76260 = c[0]; Value T4_76261 = c[1]; 
(void)({ const double t172347 = 0.9; set(get(K_76260, NM(128), SITE(114443)), NM(162), Value(t172347), SITE(114444)); t172347; });
return ({ const Value t172348[] = {K_76260, get(T4_76261, NM(7), SITE(114445)), get(T4_76261, NM(8), SITE(114446)), get(T4_76261, NM(235), SITE(114447)), get(T4_76261, NM(239), SITE(114448))}; call(G.pen5_2238, undefined, t172348, uint32_t(5)); });
}
// function 92690
Value w12594(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76269 = c.fn->held_()[0];  Value v_76270 = c[0]; 
return ({ const Value t172352 = K_76269; ({ const Value t172353[] = {({ const Value t172354 = K_76269; ({ const Value t172355[] = {({ const Value t172356 = get(K_76269, NM(171), SITE(114453)); ({ const Value t172357[] = {({ const Value t172358[] = {v_76270}; call(G.hx6_2904, undefined, t172358, uint32_t(1)); })}; invoke(t172356, NM(267), SITE(114454), t172357, uint32_t(1)); }); }), get(get(K_76269, NM(171), SITE(114455)), NM(78), SITE(114456)), Value((0.22 * num(get(get(K_76269, NM(171), SITE(114457)), NM(203), SITE(114458)))))}; invoke(t172354, NM(234), SITE(114459), t172355, uint32_t(3)); }); })}; invoke(t172352, NM(233), SITE(114460), t172353, uint32_t(1)); }); });
}
// function 93085
Value w12612(const Call& c) { (void)c;   const double R3_76333 = num(c.fn->held_()[0]);  Value u_76337 = c[0]; 
return listed({listed({Value((num(u_76337) * R3_76333)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// samples 93474
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_76619 = c[0]; Value q2_76620 = c[1]; Value T4_76621 = c[2]; 
Value P14_76622 = ({ const Value t173269[] = {K_76619, T4_76621}; call(G.small8_2898, undefined, t173269, uint32_t(2)); }); Value f3_76623 = get(T4_76621, NM(161), SITE(115026));
(void)({ const Value t173270 = T4_76621; ({ const Value t173271[] = {get(T4_76621, NM(7), SITE(115027)), get(T4_76621, NM(8), SITE(115028)), Value(1.0)}; invoke(t173270, NM(315), SITE(115029), t173271, uint32_t(3)); }); });
(void)({ const Value t173272 = P14_76622; ({ const Value t173273[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t173274[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_76623, undefined, t173274, uint32_t(1)); })}; invoke(t173272, NM(82), SITE(115030), t173273, uint32_t(5)); }); });
(void)({ const Value t173275 = P14_76622; ({ const Value t173276[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t173275, NM(246), SITE(115031), t173276, uint32_t(1)); }); });
(void)({ const Value t173277 = P14_76622; ({ const Value t173278[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t173279[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_76623, undefined, t173279, uint32_t(1)); })}; invoke(t173277, NM(481), SITE(115032), t173278, uint32_t(2)); }); });
(void)({ const Value t173280[] = {K_76619, get(q2_76620, NM(77), SITE(115033)), get(q2_76620, NM(108), SITE(115034)), made(SHAPE(1895), {Value(1.0), TX(625), Value((-0.24)), ({ Value t173281 = G.HUE2_2906; element(t173281, double(i32(num(get(q2_76620, NM(110), SITE(115035)))) & i32(3.0))); })})}; call(G.who_2907, undefined, t173280, uint32_t(4)); });
if (less(({ const Value t173282 = q2_76620; ({ const Value t173283[] = {Value(2.0)}; invoke(t173282, NM(126), SITE(115036), t173283, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t173284[] = {K_76619, add(get(q2_76620, NM(77), SITE(115037)), Value(5.0)), get(q2_76620, NM(108), SITE(115038)), made(SHAPE(1288), {Value((-1.0)), TX(959)})}; call(G.who_2907, undefined, t173284, uint32_t(4)); });
}
return undefined;
}
// add10 94335
Value f12754(Value e_77136, Value c2_77128, Value at14_77131) { 
(void)({ const Value t174208 = e_77136; ({ const Value t174209[] = {Value(function(w12755, "", 2, {c2_77128, at14_77131}, 2))}; invoke(t174208, NM(21), SITE(115449), t174209, uint32_t(1)); }); });
(void)({ const Value t174210 = c2_77128; invoke(t174210, NM(164), SITE(115450), nullptr, uint32_t(0)); });
return undefined;
}
// function 97681
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value __78102 = c[0]; Value e_78103 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_78103) * G.TAU53_2941) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_78103) * G.TAU53_2941) / 28.0)))))});
}
// steamfield 97732
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value K_78133 = c[0]; Value i_78134 = c[1]; Value T4_78135 = c[2]; 
Value P14_78136 = ({ const Value t176604[] = {K_78133, T4_78135}; call(G.at6_3069, undefined, t176604, uint32_t(2)); }); Value f3_78137 = ({ const Value t176605[] = {K_78133}; call(G.near6_2235, undefined, t176605, uint32_t(1)); }); Value s2_78138 = get(i_78134, NM(106), SITE(116680));
(void)({ const Value t176606 = P14_78136; ({ const Value t176607[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t176608[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_78137, undefined, t176608, uint32_t(1)); })}; invoke(t176606, NM(245), SITE(116681), t176607, uint32_t(2)); }); });
{ double e_78139 = 0.0;
for (; (e_78139 < 8.0); (e_78139 = (e_78139 + 1.0))) {
{
double a2_78140 = ((-18.0) + (e_78139 * 5.0));
(void)({ const Value t176610 = P14_78136; ({ const Value t176611[] = {Value(a2_78140), Value(0.5), Value(4.2), Value(0.5), ({ const Value t176612[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_78137, undefined, t176612, uint32_t(1)); })}; invoke(t176610, NM(82), SITE(116682), t176611, uint32_t(5)); }); });
(void)({ const Value t176613 = P14_78136; ({ const Value t176614[] = {Value((a2_78140 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t176615 = K_78133; ({ const Value t176616[] = {({ const Value t176617 = K_78133; ({ const Value t176618[] = {get(get(K_78133, NM(171), SITE(116683)), NM(274), SITE(116684)), ({ const Value t176619 = get(K_78133, NM(171), SITE(116685)); ({ const Value t176620[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t176619, NM(267), SITE(116686), t176620, uint32_t(1)); }); }), Value(0.5)}; invoke(t176617, NM(234), SITE(116687), t176618, uint32_t(3)); }); })}; invoke(t176615, NM(233), SITE(116688), t176616, uint32_t(1)); }); }), Value(false)}; invoke(t176613, NM(82), SITE(116689), t176614, uint32_t(6)); }); });
}
} }
{ double e_78141 = 0.0;
for (; (e_78141 < 6.0); (e_78141 = (e_78141 + 1.0))) {
(void)({ const Value t176622[] = {K_78133, P14_78136, Value(((-17.0) + (e_78141 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_78138, Value((e_78141 * 3.0)))}; call(G.steam_3011, undefined, t176622, uint32_t(8)); });
} }
(void)({ const Value t176623 = P14_78136; ({ const Value t176624[] = {({ Arr* t176625 = array(3); t176625->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t176625->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t176625, ({ const Value t176626 = global(NM(154), SITE(116690)); ({ const Value t176627[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w12911, "", 2, {}, 2))}; invoke(t176626, NM(100), SITE(116691), t176627, uint32_t(2)); }); })); Value{t176625}; }), ({ const Value t176628[] = {element(G.WOOD4_3058, 0.0)}; call(f3_78137, undefined, t176628, uint32_t(1)); }), Value(1.3)}; invoke(t176623, NM(246), SITE(116692), t176624, uint32_t(3)); }); });
for (Walk t176629(listed({Value((-23.0)), Value(23.0)})); t176629.next();) { Value a2_78144 = t176629.now();
(void)({ const Value t176630[] = {K_78133, P14_78136, a2_78144, Value(2.2)}; call(G.lantern_3063, undefined, t176630, uint32_t(4)); });
}
(void)({ const Value t176631[] = {K_78133, P14_78136, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(8606), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(529), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate3_2968, undefined, t176631, uint32_t(9)); });
(void)({ const Value t176632 = P14_78136; ({ const Value t176633[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t176634[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78137, undefined, t176634, uint32_t(1)); }), Value(1.6)}; invoke(t176632, NM(246), SITE(116693), t176633, uint32_t(3)); }); });
if (less(({ const Value t176635[] = {K_78133}; call(G.eve3_2962, undefined, t176635, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176636[] = {K_78133, P14_78136, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_2967, undefined, t176636, uint32_t(8)); });
}
(void)({ const Value t176637[] = {K_78133, get(i_78134, NM(77), SITE(116694)), Value((num(get(i_78134, NM(108), SITE(116695))) - 1.0)), Value(5.0), s2_78138, Value(34.0), made(SHAPE(165), {TX(8607), TX(8607)})}; call(G.crowd_3071, undefined, t176637, uint32_t(7)); });
return undefined;
}
// gassho 97795
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K_78176 = c[0]; Value i_78177 = c[1]; Value T4_78178 = c[2]; 
Value P14_78179 = ({ const Value t176726[] = {K_78176, T4_78178}; call(G.at6_3069, undefined, t176726, uint32_t(2)); }); Value s2_78180 = get(i_78177, NM(106), SITE(116750));
for (Walk t176727(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t176727.next();) { const Value t176728 = listOf(t176727.now()); Value a2_78181 = element(t176728, 0.0); Value k_78182 = element(t176728, 1.0); Value e_78183 = element(t176728, 2.0);
(void)f3621(K_78176, P14_78179, a2_78181, k_78182, add(s2_78180, e_78183));
}
(void)({ const Value t176729[] = {K_78176, P14_78179, listed({listed({Value((-24.0)), Value(15.0), TX(2330)}), listed({Value(25.0), Value(17.0), TX(2330)}), listed({Value(9.0), Value(5.0), TX(2356)})}), s2_78180}; call(G.trees_3074, undefined, t176729, uint32_t(4)); });
return undefined;
}
// softly2 99668
Value w13115(const Call& c) { (void)c;     Value z_79354 = c[0]; Value f3_79355 = c[1]; 
if (less(z_79354, Value(100.0), 0)) {
return ({ const Value t179780[] = {Value(0.0)}; call(f3_79355, undefined, t179780, uint32_t(1)); });
}
double r_79356 = Jmin((num(z_79354) * 0.42), 520.0);
return Value((num(({ Value t179791 = ({ Value t179789 = ({ Value t179787 = ({ Value t179785 = ({ Value t179783 = ({ const Value t179781[] = {Value((-r_79356))}; call(f3_79355, undefined, t179781, uint32_t(1)); }); add(t179783, ({ const Value t179782[] = {Value(((-r_79356) * 0.6))}; call(f3_79355, undefined, t179782, uint32_t(1)); })); }); add(t179785, ({ const Value t179784[] = {Value(((-r_79356) * 0.2))}; call(f3_79355, undefined, t179784, uint32_t(1)); })); }); add(t179787, ({ const Value t179786[] = {Value((r_79356 * 0.2))}; call(f3_79355, undefined, t179786, uint32_t(1)); })); }); add(t179789, ({ const Value t179788[] = {Value((r_79356 * 0.6))}; call(f3_79355, undefined, t179788, uint32_t(1)); })); }); add(t179791, ({ const Value t179790[] = {Value(r_79356)}; call(f3_79355, undefined, t179790, uint32_t(1)); })); })) / 6.0));
}
// bamboo 103620
Value w13383(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value bam_80755 = c.fn->held_()[1]; const Value a2_80751 = c.fn->held_()[2]; const Value b_80752 = c.fn->held_()[3]; const Value g_80753 = c.fn->held_()[4]; const Value S37_80756 = c.fn->held_()[5];  Value A3_80833 = c[0]; Value B12_80834 = c[1]; 
return f13370(A3_80833, B12_80834, 2.3, Value(function(w13384, "", 3, {K_80750, bam_80755}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// function 103620
Value w13384(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value bam_80755 = c.fn->held_()[1];  Value X_80835 = c[0]; Value i_80836 = c[1]; Value h4_80837 = c[2]; 
(void)({ double t182287 = (1.15 + (0.35 * num(call(h4_80837, undefined, nullptr, uint32_t(0))))); f13373(X_80835, 0.2, t182287, (0.1 * (num(({ const Value t182286[] = {Value(1.0)}; call(h4_80837, undefined, t182286, uint32_t(1)); })) - 0.5)), K_80750, bam_80755); });
Value E2_80838 = add(X_80835, Value(2.3));
for (Walk t182288(listed({Value(0.42), Value(0.86)})); t182288.next();) { Value y_80839 = t182288.now();
{
(void)({ const Value t182289 = K_80750; ({ const Value t182290[] = {Value((num(X_80835) - 0.15)), add(y_80839, Value((0.08 * (num(({ const Value t182291[] = {Value(2.0), y_80839}; call(h4_80837, undefined, t182291, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_80838, Value(0.12)), add(y_80839, Value((0.1 * (num(({ const Value t182292[] = {Value(3.0), y_80839}; call(h4_80837, undefined, t182292, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t182293[] = {bam_80755, Value((0.84 + (0.2 * num(({ const Value t182294[] = {Value(4.0), y_80839}; call(h4_80837, undefined, t182294, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182293, uint32_t(2)); })}; invoke(t182289, NM(576), SITE(119907), t182290, uint32_t(8)); }); });
}
}
if (less(({ const Value t182295[] = {Value(5.0)}; call(h4_80837, undefined, t182295, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t182296 = K_80750; ({ const Value t182297[] = {X_80835, Value(0.1), Value(0.13), E2_80838, Value(0.82), Value(0.13), Value(0.05), ({ const Value t182298[] = {bam_80755, Value(0.8)}; call(G.dim6_3304, undefined, t182298, uint32_t(2)); })}; invoke(t182296, NM(576), SITE(119908), t182297, uint32_t(8)); }); });
}
for (Walk t182299(listed({Value(0.42), Value(0.86)})); t182299.next();) { Value y_80840 = t182299.now();
(void)({ const Value t182300 = K_80750; ({ const Value t182301[] = {Value((num(X_80835) - 0.06)), add(X_80835, Value(0.07)), Value((num(y_80840) - 0.04)), add(y_80840, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t182300, NM(341), SITE(119909), t182301, uint32_t(6)); }); });
}
if (less(({ const Value t182302[] = {Value(6.0)}; call(h4_80837, undefined, t182302, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t182303 = K_80750; ({ const Value t182304[] = {listed({listed({add(X_80835, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_80835, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_80835, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_80835, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t182305 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t182305, Jmod(num(i_80836), 3.0)); })}; invoke(t182303, NM(644), SITE(119910), t182304, uint32_t(2)); }); });
}
return undefined;
}
// build 104370
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value K_81130 = c[0]; Value X_81131 = c[1]; Value near13_81132 = c[2]; Value s2_81133 = c[3]; 
Value wallc_81134 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_81135 = get(K_81130, NM(115), SITE(120466)); Value ZONES_81136 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_81138 = add(get(K_81130, NM(283), SITE(120467)), Value(206.0));
(void)({ const Value t183407 = K_81130; ({ const Value t183408[] = {Value(8.0), Value(function(w13439, "", 2, {end_81138, K_81130, wallc_81134, ZONES_81136}, 2))}; invoke(t183407, NM(964), SITE(120468), t183408, uint32_t(2)); }); });
(void)({ const Value t183409 = K_81130; ({ const Value t183410[] = {add(X_81131, Value(13.0)), Value(8.0)}; invoke(t183409, NM(53), SITE(120469), t183410, uint32_t(2)); }); });
(void)({ const Value t183411 = K_81130; ({ const Value t183412[] = {Value(8.0), Value(function(w13440, "", 3, {end_81138, K_81130, wallc_81134}, 2))}; invoke(t183411, NM(964), SITE(120470), t183412, uint32_t(2)); }); });
(void)({ const Value t183413 = K_81130; ({ const Value t183414[] = {add(X_81131, Value(13.0)), Value(0.0)}; invoke(t183413, NM(53), SITE(120471), t183414, uint32_t(2)); }); });
{ double x_81156 = (num(X_81131) - 4.0);
for (; ({ double t183416 = x_81156; (t183416 < Jmin(num(add(X_81131, Value(30.0))), num(end_81138))); }); (void)(x_81156 = (x_81156 + 8.5))) {
{
double e_81157 = ({ double t183417 = (x_81156 + 8.5); Jmin(t183417, num(add(X_81131, Value(30.0)))); });
(void)({ const Value t183418 = K_81130; ({ const Value t183419[] = {Value(x_81156), Value(e_81157), Value(0.0), get(get(K_81130, NM(1745), SITE(120472)), NM(249), SITE(120473)), Value(17.0), ({ const Value t183420[] = {wallc_81134, Value(0.92)}; call(G.dim6_3304, undefined, t183420, uint32_t(2)); })}; invoke(t183418, NM(341), SITE(120474), t183419, uint32_t(6)); }); });
(void)({ const Value t183421 = K_81130; ({ const Value t183422[] = {Value(x_81156), Value(e_81157), Value(1.0), Value(1.5), Value(16.97), f13438(Value(x_81156), ZONES_81136)}; invoke(t183421, NM(341), SITE(120475), t183422, uint32_t(6)); }); });
}
} }
(void)({ const Value t183423 = K_81130; ({ const Value t183424[] = {Value((num(X_81131) - 4.0)), add(X_81131, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t183423, NM(341), SITE(120476), t183424, uint32_t(6)); }); });
(void)({ const Value t183425 = K_81130; ({ const Value t183426[] = {Value((num(X_81131) - 4.0)), add(X_81131, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t183425, NM(341), SITE(120477), t183426, uint32_t(6)); }); });
if (((Jmod(num(n3_81135), 2.0) == 0.0) && less(X_81131, end_81138, 0))) {
(void)({ const Value t183427 = K_81130; ({ const Value t183428[] = {TX(8756), add(X_81131, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f13438(X_81131, ZONES_81136), made(SHAPE(1958), {Value(0.2)})}; invoke(t183427, NM(1743), SITE(120478), t183428, uint32_t(7)); }); });
}
if (truthy(({ const double t183429 = Jmod(num(n3_81135), 2.0); !truthy(t183429) ? Value(t183429) : Value(less(X_81131, end_81138, 0)); }))) {
{
(void)({ const Value t183430 = K_81130; ({ const Value t183431[] = {add(X_81131, Value(6.0)), Value(16.0)}; invoke(t183430, NM(53), SITE(120479), t183431, uint32_t(2)); }); });
(void)({ const Value t183432 = K_81130; ({ const Value t183433[] = {add(X_81131, Value(5.0)), add(X_81131, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t183432, NM(82), SITE(120480), t183433, uint32_t(7)); }); });
(void)({ const Value t183434 = K_81130; ({ const Value t183435[] = {add(X_81131, Value(5.1)), add(X_81131, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t183434, NM(82), SITE(120481), t183435, uint32_t(7)); }); });
(void)({ const Value t183436 = K_81130; ({ const Value t183437[] = {add(X_81131, Value(5.1)), add(X_81131, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t183436, NM(341), SITE(120482), t183437, uint32_t(7)); }); });
(void)({ const Value t183438 = K_81130; ({ const Value t183439[] = {TX(8757), add(X_81131, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3305, NM(332), SITE(120483)), made(SHAPE(149), {Value(2.0)})}; invoke(t183438, NM(1743), SITE(120484), t183439, uint32_t(7)); }); });
(void)({ const Value t183440 = get(K_81130, NM(258), SITE(120485)); ({ const Value t183441[] = {made(SHAPE(611), {add(X_81131, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t183440, NM(2), SITE(120486), t183441, uint32_t(1)); }); });
}
}
double who4_81139 = (less(near13_81132, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t183442(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t183442.next();) { const Value t183443 = listOf(t183442.now()); Value d_81158 = element(t183443, 0.0); Value k_81159 = element(t183443, 1.0);
{ double x_81160 = (num(X_81131) - 3.0);
for (; ({ double t183445 = x_81160; less(Value(t183445), add(X_81131, Value(29.0)), 0); }); (void)(x_81160 = (x_81160 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_81160 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t183446 = x_81160; (t183446 > (num(end_81138) - 4.0)); }))) {
continue;
}
Value h4_81161 = ({ const Value t183447 = K_81130; invoke(t183447, NM(126), SITE(120487), nullptr, uint32_t(0)); }); Value h22_81162 = ({ const Value t183448 = K_81130; invoke(t183448, NM(126), SITE(120488), nullptr, uint32_t(0)); });
if (((less(d_81158, Value(2.0), 0) && (x_81160 > (-46.0))) && (x_81160 < 74.0))) {
continue;
}
if (less(h4_81161, Value((who4_81139 * (truthy(k_81159) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t183449 = K_81130; ({ const Value t183450[] = {Value(x_81160), d_81158, ({ const Value t183451[] = {({ Value t183452 = G.CARS2_3308; element(t183452, double(i32((num(h22_81162) * num(lengthOf(G.CARS2_3308, SITE(120489))))) | i32(0.0))); }), Value(0.9)}; call(G.dim6_3304, undefined, t183451, uint32_t(2)); }), Value(Jmod((num(h22_81162) * 7.0), 1.0))}; invoke(t183449, NM(532), SITE(120490), t183450, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t183453 = K_81130; ({ const Value t183454[] = {add(X_81131, Value(13.0)), Value(1.0)}; invoke(t183453, NM(53), SITE(120491), t183454, uint32_t(2)); }); });
if ((less(X_81131, Value((-45.0)), 1) && less(X_81131, Value(90.0), 0))) {
{
for (Walk t183455(((((num(X_81131) - 3.0) < 24.5) && less(add(X_81131, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_81131) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_81131) - 3.0), 24.5)), add(X_81131, Value(29.0))})}) : listed({listed({Value((num(X_81131) - 3.0)), Value(Jmin(num(add(X_81131, Value(29.0))), 90.0))})}))); t183455.next();) { const Value t183456 = listOf(t183455.now()); Value a2_81163 = element(t183456, 0.0); Value b_81164 = element(t183456, 1.0);
if (less(b_81164, add(a2_81163, Value(1.0)), 1)) {
{
(void)({ const double t183457 = (0.46 * num(near13_81132)); set(K_81130, NM(524), Value(t183457), SITE(120492)); t183457; });
(void)({ const Value t183458 = K_81130; ({ const Value t183459[] = {a2_81163, b_81164, Value(1.5), Value(0.8)}; invoke(t183458, NM(1688), SITE(120493), t183459, uint32_t(4)); }); });
(void)({ const double t183460 = (0.2 * num(near13_81132)); set(K_81130, NM(524), Value(t183460), SITE(120494)); t183460; });
(void)({ const Value t183461 = K_81130; ({ const Value t183462[] = {a2_81163, b_81164, Value(2.3), Value(1.1), Value(0.3)}; invoke(t183461, NM(1688), SITE(120495), t183462, uint32_t(5)); }); });
}
}
}
(void)({ const double t183463 = 1.0; set(K_81130, NM(524), Value(t183463), SITE(120496)); t183463; });
}
}
if ((less(s2_81133, Value(0.0), 0) && equal(n3_81135, Value(0.0)))) {
{
(void)({ const Value t183464 = K_81130; ({ const Value t183465[] = {add(X_81131, Value(2.0)), Value(1.2)}; invoke(t183464, NM(53), SITE(120497), t183465, uint32_t(2)); }); });
(void)({ const Value t183466 = K_81130; ({ const Value t183467[] = {add(X_81131, Value(1.6)), add(X_81131, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t183466, NM(82), SITE(120498), t183467, uint32_t(7)); }); });
(void)({ const Value t183468 = K_81130; ({ const Value t183469[] = {add(X_81131, Value(1.7)), add(X_81131, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t183468, NM(341), SITE(120499), t183469, uint32_t(6)); }); });
(void)({ const Value t183470 = K_81130; ({ const Value t183471[] = {add(X_81131, Value(1.7)), add(X_81131, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t183470, NM(341), SITE(120500), t183471, uint32_t(6)); }); });
(void)({ const Value t183472 = K_81130; ({ const Value t183473[] = {add(X_81131, Value(2.3)), add(X_81131, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t183472, NM(341), SITE(120501), t183473, uint32_t(7)); }); });
(void)({ const Value t183474 = K_81130; ({ const Value t183475[] = {add(X_81131, Value(1.75)), add(X_81131, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t183474, NM(82), SITE(120502), t183475, uint32_t(7)); }); });
(void)({ const Value t183476 = K_81130; ({ const Value t183477[] = {add(X_81131, Value(1.77)), add(X_81131, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3305, NM(1698), SITE(120503))}; invoke(t183476, NM(341), SITE(120504), t183477, uint32_t(6)); }); });
(void)({ const Value t183478 = K_81130; ({ const Value t183479[] = {add(X_81131, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t183478, NM(532), SITE(120505), t183479, uint32_t(4)); }); });
(void)({ const Value t183480 = K_81130; ({ const Value t183481[] = {add(X_81131, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t183480, NM(532), SITE(120506), t183481, uint32_t(4)); }); });
}
}
if ((less(s2_81133, Value(0.0), 0) && equal(n3_81135, Value(1.0)))) {
{
(void)({ const Value t183482 = K_81130; ({ const Value t183483[] = {add(X_81131, Value(9.0)), Value(3.0)}; invoke(t183482, NM(53), SITE(120507), t183483, uint32_t(2)); }); });
(void)({ const Value t183484 = K_81130; ({ const Value t183485[] = {add(X_81131, Value(7.0)), add(X_81131, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183484, NM(82), SITE(120508), t183485, uint32_t(7)); }); });
(void)({ const Value t183486 = K_81130; ({ const Value t183487[] = {add(X_81131, Value(7.0)), add(X_81131, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t183486, NM(341), SITE(120509), t183487, uint32_t(6)); }); });
(void)({ const Value t183488 = K_81130; ({ const Value t183489[] = {add(X_81131, Value(7.1)), add(X_81131, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t183488, NM(341), SITE(120510), t183489, uint32_t(7)); }); });
for (Walk t183490(listed({Value(7.0), Value(8.8), Value(10.54)})); t183490.next();) { Value q2_81165 = t183490.now();
(void)({ const Value t183491 = K_81130; ({ const Value t183492[] = {add(X_81131, q2_81165), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183491, NM(460), SITE(120511), t183492, uint32_t(6)); }); });
}
(void)({ const Value t183493 = K_81130; ({ const Value t183494[] = {add(X_81131, Value(6.8)), add(X_81131, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t183493, NM(82), SITE(120512), t183494, uint32_t(7)); }); });
(void)({ const Value t183495 = K_81130; ({ const Value t183496[] = {add(X_81131, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t183495, NM(1658), SITE(120513), t183496, uint32_t(4)); }); });
(void)({ const Value t183497 = K_81130; ({ const Value t183498[] = {TX(3849), add(X_81131, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3305, NM(203), SITE(120514))}; invoke(t183497, NM(1743), SITE(120515), t183498, uint32_t(6)); }); });
(void)({ const Value t183499 = get(K_81130, NM(258), SITE(120516)); ({ const Value t183500[] = {made(SHAPE(611), {add(X_81131, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t183499, NM(2), SITE(120517), t183500, uint32_t(1)); }); });
}
}
if ((less(s2_81133, Value(0.0), 1) && equal(n3_81135, Value(1.0)))) {
{
(void)({ const Value t183501 = K_81130; ({ const Value t183502[] = {add(X_81131, Value(9.0)), Value(14.0)}; invoke(t183501, NM(53), SITE(120518), t183502, uint32_t(2)); }); });
(void)({ const Value t183503 = K_81130; ({ const Value t183504[] = {add(X_81131, Value(5.0)), add(X_81131, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_81130, NM(1745), SITE(120519)), NM(249), SITE(120520)), ({ const Value t183505[] = {wallc_81134, Value(1.04)}; call(G.dim6_3304, undefined, t183505, uint32_t(2)); })}; invoke(t183503, NM(82), SITE(120521), t183504, uint32_t(7)); }); });
(void)({ const Value t183506 = K_81130; ({ const Value t183507[] = {add(X_81131, Value(7.6)), add(X_81131, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t183506, NM(341), SITE(120522), t183507, uint32_t(6)); }); });
(void)({ const Value t183508 = K_81130; ({ const Value t183509[] = {add(X_81131, Value(8.0)), add(X_81131, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t183508, NM(341), SITE(120523), t183509, uint32_t(7)); }); });
(void)({ const Value t183510 = K_81130; ({ const Value t183511[] = {add(X_81131, Value(7.7)), add(X_81131, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3305, NM(1698), SITE(120524))}; invoke(t183510, NM(341), SITE(120525), t183511, uint32_t(6)); }); });
(void)({ const Value t183512 = K_81130; ({ const Value t183513[] = {add(X_81131, Value(9.9)), add(X_81131, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3305, NM(1698), SITE(120526))}; invoke(t183512, NM(341), SITE(120527), t183513, uint32_t(6)); }); });
(void)({ const Value t183514 = K_81130; ({ const Value t183515[] = {add(X_81131, Value(8.7)), add(X_81131, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t183514, NM(341), SITE(120528), t183515, uint32_t(7)); }); });
(void)({ const Value t183516 = K_81130; ({ const Value t183517[] = {TX(8756), add(X_81131, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(149), {Value(2.0)})}; invoke(t183516, NM(1743), SITE(120529), t183517, uint32_t(7)); }); });
(void)({ const Value t183518 = get(K_81130, NM(258), SITE(120530)); ({ const Value t183519[] = {made(SHAPE(611), {add(X_81131, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t183518, NM(2), SITE(120531), t183519, uint32_t(1)); }); });
}
}
if ((less(s2_81133, Value(0.0), 0) && equal(n3_81135, Value(2.0)))) {
(void)({ const Value t183520 = K_81130; ({ const Value t183521[] = {add(X_81131, Value(3.4)), Value(8.8)}; invoke(t183520, NM(3122), SITE(120532), t183521, uint32_t(2)); }); });
}
if (((less(s2_81133, Value(0.0), 1) && (Jmod(num(n3_81135), 3.0) == 2.0)) && less(X_81131, Value((num(end_81138) - 40.0)), 0))) {
{
(void)({ const Value t183522 = K_81130; ({ const Value t183523[] = {add(X_81131, Value(12.0)), Value(13.0)}; invoke(t183522, NM(53), SITE(120533), t183523, uint32_t(2)); }); });
(void)({ const Value t183524 = K_81130; ({ const Value t183525[] = {add(X_81131, Value(2.0)), add(X_81131, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t183526[] = {wallc_81134, Value(0.8)}; call(G.dim6_3304, undefined, t183526, uint32_t(2)); })}; invoke(t183524, NM(418), SITE(120534), t183525, uint32_t(7)); }); });
(void)({ const Value t183527 = K_81130; ({ const Value t183528[] = {listed({listed({add(X_81131, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_81131, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_81131, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_81131, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t183529[] = {wallc_81134, Value(0.84)}; call(G.dim6_3304, undefined, t183529, uint32_t(2)); })}; invoke(t183527, NM(644), SITE(120535), t183528, uint32_t(2)); }); });
{ double i_81166 = 0.0;
for (; (i_81166 < 6.0); (i_81166 = (i_81166 + 1.0))) {
(void)({ const Value t183531 = K_81130; ({ const Value t183532[] = {listed({listed({({ Value t183533 = add(X_81131, Value(3.0)); add(t183533, Value((i_81166 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183534 = add(X_81131, Value(4.7)); add(t183534, Value((i_81166 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183535 = add(X_81131, Value(4.7)); add(t183535, Value((i_81166 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t183536 = add(X_81131, Value(3.0)); add(t183536, Value((i_81166 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_81166) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t183531, NM(644), SITE(120536), t183532, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// veil 105944
Value w13552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81691 = c[0]; Value b_81692 = c[1]; Value c2_81693 = c[2]; Value d_81694 = c[3]; Value col_81695 = c[4]; Value ka_81696 = c[5]; Value t184507 = c[6]; if (t184507.undef()) t184507 = ka_81696; Value kb_81697 = t184507; Value t184508 = c[7]; if (t184508.undef()) t184508 = kb_81697; Value kc_81698 = t184508; Value t184509 = c[8]; if (t184509.undef()) t184509 = ka_81696; Value kd_81699 = t184509; 
Value q2_81700 = Value(function(w13553, "q2", 2, {col_81695, self}, 2));
(void)({ const Value t184510[] = {a2_81691, ka_81696}; call(q2_81700, undefined, t184510, uint32_t(2)); });
(void)({ const Value t184511[] = {b_81692, kb_81697}; call(q2_81700, undefined, t184511, uint32_t(2)); });
(void)({ const Value t184512[] = {c2_81693, kc_81698}; call(q2_81700, undefined, t184512, uint32_t(2)); });
(void)({ const Value t184513[] = {a2_81691, ka_81696}; call(q2_81700, undefined, t184513, uint32_t(2)); });
(void)({ const Value t184514[] = {c2_81693, kc_81698}; call(q2_81700, undefined, t184514, uint32_t(2)); });
(void)({ const Value t184515[] = {d_81694, kd_81699}; call(q2_81700, undefined, t184515, uint32_t(2)); });
return undefined;
}
// function 105998
Value w13577(const Call& c) { (void)c;   const Value fine_81727 = c.fn->held_()[0];  Value f3_81770 = c[0]; 
return f13561(f3_81770, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81727);
}
// function 106004
Value w13578(const Call& c) { (void)c;     Value f3_81771 = c[0]; 
return add(get(f3_81771, NM(1677), SITE(121359)), Value(1.36));
}
// y 106096
Value f13593(Value r_81894, double u_81895) { Globals& G = *now_; 
return ({ const Value t184948[] = {Value((-4.0)), r_81894, Value(u_81895)}; call(G.mix3_221, undefined, t184948, uint32_t(3)); });
}
// aside2 108649
Value w13874(const Call& c) { Globals& G = *now_; (void)c;     Value n3_83123 = c[0]; 
double a2_83125 = ((f13875(1.0, n3_83123) * 2.0) - 1.0);
return listed({Value((a2_83125 * 0.75)), Value(((a2_83125 * 1.2) + (((f13875(2.0, n3_83123) * 2.0) - 1.0) * 1.6))), Value(({ double t186607 = f13875(3.0, n3_83123); (t186607 * G.TAU56_3459); }))});
}
// function 110243
Value w13927(const Call& c) { (void)c;     Value q2_83350 = c[0]; 
return Value((truthy(get(q2_83350, NM(3033), SITE(123147))) ? 1.0 : 0.0));
}
// dim12 111194
Value f14089(Value c2_84112, double k_84113) { 
return ({ const Value t188932 = c2_84112; ({ const Value t188933[] = {Value(function(w14090, "", 1, {Value(k_84113)}, 2))}; invoke(t188932, NM(16), SITE(124689), t188933, uint32_t(1)); }); });
}
// RGN 111300
Value w14116(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_84231 = c.fn->held_()[0];  Value X_84247 = c[0]; 
const Value t189123 = listOf(({ const Value t189121 = w_84231; ({ const Value t189122[] = {X_84247}; invoke(t189121, NM(400), SITE(124850), t189122, uint32_t(1)); }); })); Value a2_84248 = element(t189123, 0.0); Value b_84249 = element(t189123, 1.0); Value t_84250 = element(t189123, 2.0);
return ({ const Value t189124[] = {({ const Value t189125 = get(element(get(get(self, NM(78), SITE(124851)), NM(372), SITE(124852)), a2_84248), NM(219), SITE(124853)); truthy(t189125) ? t189125 : Value(0.0); }), ({ const Value t189126 = get(element(get(get(self, NM(78), SITE(124854)), NM(372), SITE(124855)), b_84249), NM(219), SITE(124856)); truthy(t189126) ? t189126 : Value(0.0); }), t_84250}; call(G.mix3_221, undefined, t189124, uint32_t(3)); });
}
// function 111450
Value w14142(const Call& c) { Globals& G = *now_; (void)c;   Box* X_84455 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_84464 = c[0]; 
return Value(({ double t189424 = std::fabs(({ Value t189423 = get(e_84464, NM(77), SITE(125151)); (num(t189423) - num(X_84455->v)); })); less(Value(t189424), add(get(G.STOP_672, NM(100), SITE(125152)), Value(40.0)), 0); }));
}
// function 114404
Value w14350(const Call& c) { (void)c;   const Value P14_85548 = c.fn->held_()[0]; const Value s2_85549 = c.fn->held_()[1];   
return f4576(P14_85548, Value((num(s2_85549) * 34.0)), Value(107.0), 1.0, TX(2510), undefined, undefined, undefined);
}
// lid 115096
Value w14401(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85693 = c[0]; 
(void)({ const Value t192721 = P14_85693; ({ const Value t192722[] = {({ const Value t192723[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3625, undefined, t192723, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t192721, NM(181), SITE(127781), t192722, uint32_t(3)); }); });
return undefined;
}
// nose 115224
Value w14408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85709 = c[0]; 
(void)({ const Value t192916 = P14_85709; ({ const Value t192917[] = {({ const Value t192918[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3625, undefined, t192918, uint32_t(5)); }), TX(1424), Value(0.06)}; invoke(t192916, NM(181), SITE(127837), t192917, uint32_t(3)); }); });
(void)({ const Value t192919[] = {P14_85709, ({ const Value t192920[] = {G.BOXC_3682}; call(G.shell2_3630, undefined, t192920, uint32_t(1)); }), Value(function(w14409, "", 0, {P14_85709}, 2))}; call(G.inside9_3632, undefined, t192919, uint32_t(3)); });
Value c2_85710 = ({ const Value t192921[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3624, undefined, t192921, uint32_t(10)); });
(void)({ const Value t192922 = P14_85709; ({ const Value t192923[] = {c2_85710}; invoke(t192922, NM(181), SITE(127838), t192923, uint32_t(1)); }); });
(void)({ const Value t192924 = P14_85709; ({ const Value t192925[] = {c2_85710, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3633, Value(0.55)}), listed({Value(0.3), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t192924, NM(236), SITE(127839), t192925, uint32_t(4)); }); });
(void)({ const Value t192926 = P14_85709; ({ const Value t192927[] = {c2_85710, Value(0.6), TX(2505), Value(0.6)}; invoke(t192926, NM(183), SITE(127840), t192927, uint32_t(4)); }); });
(void)({ const Value t192928[] = {P14_85709, ({ const Value t192929[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3625, undefined, t192929, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_3668, undefined, t192928, uint32_t(5)); });
(void)({ Value t192930 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4583(P14_85709, t192930, TX(12), made(SHAPE(2053), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192931 = P14_85709; ({ const Value t192932[] = {({ const Value t192933[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3627, undefined, t192933, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192931, NM(236), SITE(127841), t192932, uint32_t(4)); }); });
(void)({ const Value t192934 = P14_85709; ({ const Value t192935[] = {({ const Value t192936[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3627, undefined, t192936, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t192934, NM(183), SITE(127842), t192935, uint32_t(4)); }); });
Value d_85711 = ({ const Value t192937[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3625, undefined, t192937, uint32_t(5)); });
(void)({ const Value t192938[] = {P14_85709, d_85711, Value(98.0), Value(124.0)}; call(G.hole2_3650, undefined, t192938, uint32_t(4)); });
(void)({ const Value t192939[] = {P14_85709, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2532), Value(0.8), Value(1.8)}; call(G.slats_3649, undefined, t192939, uint32_t(9)); });
(void)({ Value t192941 = ({ const Value t192940[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3625, undefined, t192940, uint32_t(5)); }); f4563(P14_85709, t192941, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192942 = P14_85709; ({ const Value t192943[] = {TX(1857), ({ const Value t192944[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3625, undefined, t192944, uint32_t(5)); })}; invoke(t192942, NM(257), SITE(127843), t192943, uint32_t(2)); }); });
(void)({ const Value t192945[] = {P14_85709, Value(66.0), Value(92.0), TX(2510), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_6670, undefined, t192945, uint32_t(7)); });
(void)({ const Value t192946 = P14_85709; ({ const Value t192947[] = {TX(8915), Value(3.6), TX(2510), Value(1.0)}; invoke(t192946, NM(183), SITE(127844), t192947, uint32_t(4)); }); });
for (Walk t192948(listed({Value(24.0)})); t192948.next();) { Value x_85712 = t192948.now();
(void)({ const Value t192949 = P14_85709; ({ const Value t192950[] = {glue({TX(1643), x_85712, TX(8916), x_85712, TX(8917)}), Value(2.4), TX(2510), Value(1.0)}; invoke(t192949, NM(1804), SITE(127845), t192950, uint32_t(4)); }); });
}
(void)({ const Value t192951[] = {P14_85709, Value(78.0), TX(1830)}; call(G.plate4_6671, undefined, t192951, uint32_t(3)); });
(void)({ const Value t192952 = P14_85709; ({ const Value t192953[] = {({ const Value t192954[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t192954, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t192952, NM(96), SITE(127846), t192953, uint32_t(3)); }); });
return undefined;
}
// function 115514
Value w14432(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85748 = c.fn->held_()[0]; const Value back5_85749 = c.fn->held_()[1]; const Value hats_85752 = c.fn->held_()[2];  const Value t193222 = listOf(c[0]); Value x_85753 = element(t193222, 0.0); Value y_85754 = element(t193222, 1.0); Value col_85755 = element(t193222, 2.0); Value i_85756 = c[1]; 
if (truthy(get(get(P14_85748, NM(112), SITE(127919)), NM(540), SITE(127920)))) {
return undefined;
}
(void)({ Value t193223 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_85756); Value t193224 = ({ 0.0; undefined; }); f4576(P14_85748, x_85753, y_85754, 1.0, col_85755, t193223, t193224, Value(!truthy(back5_85749))); });
Value h4_85757 = element(hats_85752, i_85756);
(void)({ const Value t193225 = P14_85748; ({ const Value t193226[] = {({ const Value t193227[] = {x_85753, add(y_85754, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3626, undefined, t193227, uint32_t(4)); }), h4_85757}; invoke(t193225, NM(181), SITE(127921), t193226, uint32_t(2)); }); });
(void)({ const Value t193228 = P14_85748; ({ const Value t193229[] = {glue({TX(1643), Value((num(x_85753) - 8.6)), TX(1), add(y_85754, Value(5.0)), TX(2526), Value((num(x_85753) - 8.0)), TX(1), add(y_85754, Value(15.0)), TX(197), add(x_85753, Value(8.0)), TX(1), add(y_85754, Value(15.0)), TX(197), add(x_85753, Value(8.6)), TX(1), add(y_85754, Value(5.0)), TX(2503)}), h4_85757}; invoke(t193228, NM(181), SITE(127922), t193229, uint32_t(2)); }); });
(void)({ const Value t193230 = P14_85748; ({ const Value t193231[] = {glue({TX(1643), Value((num(x_85753) - 8.6)), TX(1), add(y_85754, Value(5.0)), TX(2526), Value((num(x_85753) - 8.0)), TX(1), add(y_85754, Value(15.0)), TX(197), add(x_85753, Value(8.0)), TX(1), add(y_85754, Value(15.0)), TX(197), add(x_85753, Value(8.6)), TX(1), add(y_85754, Value(5.0)), TX(2503)}), add(y_85754, Value(5.0)), add(y_85754, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193230, NM(236), SITE(127923), t193231, uint32_t(4)); }); });
return undefined;
}
// nose 116535
Value w14511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85915 = c[0]; 
(void)({ const Value t194209 = P14_85915; ({ const Value t194210[] = {({ const Value t194211[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3625, undefined, t194211, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194209, NM(181), SITE(128194), t194210, uint32_t(3)); }); });
(void)({ const Value t194212[] = {P14_85915, Value(100.0), Value(312.0), TX(1426)}; call(G.tops_3704, undefined, t194212, uint32_t(4)); });
(void)f4599(P14_85915, made(SHAPE(2060), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w14512, "lamps", 1, {}, 0))}));
(void)({ const Value t194213 = P14_85915; ({ const Value t194214[] = {({ const Value t194215[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3627, undefined, t194215, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t194213, NM(183), SITE(128195), t194214, uint32_t(4)); }); });
(void)({ const Value t194216 = P14_85915; ({ const Value t194217[] = {({ const Value t194218[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3625, undefined, t194218, uint32_t(5)); }), TX(1426), Value(0.9)}; invoke(t194216, NM(181), SITE(128196), t194217, uint32_t(3)); }); });
return undefined;
}
// back 116566
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85920 = c[0]; 
Value g_85921 = ({ const Value t194231[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3624, undefined, t194231, uint32_t(4)); });
(void)({ const Value t194232 = P14_85920; ({ const Value t194233[] = {g_85921, Value(1.4), TX(2505), Value(0.85)}; invoke(t194232, NM(183), SITE(128201), t194233, uint32_t(4)); }); });
(void)({ const Value t194234 = P14_85920; ({ const Value t194235[] = {g_85921, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194234, NM(236), SITE(128202), t194235, uint32_t(4)); }); });
for (Walk t194236(listed({Value(0.0), Value(58.0)})); t194236.next();) { Value x_85922 = t194236.now();
{
(void)({ const Value t194237 = P14_85920; ({ const Value t194238[] = {({ const Value t194239[] = {Value((num(x_85922) - (truthy(x_85922) ? 4.0 : 0.0))), Value(120.0), add(x_85922, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3625, undefined, t194239, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194237, NM(96), SITE(128203), t194238, uint32_t(3)); }); });
(void)({ const Value t194240 = P14_85920; ({ const Value t194241[] = {glue({TX(1643), add(x_85922, Value(4.0)), TX(8986), add(x_85922, Value(4.0)), TX(8987)}), Value(0.7), TX(1424), Value(0.5)}; invoke(t194240, NM(1804), SITE(128204), t194241, uint32_t(4)); }); });
}
}
for (Walk t194242(listed({Value(158.0), Value(214.0)})); t194242.next();) { Value y_85923 = t194242.now();
{
(void)({ const Value t194243 = P14_85920; ({ const Value t194244[] = {({ const Value t194245[] = {Value((-114.0)), y_85923, Value(114.0), add(y_85923, Value(7.0)), Value(1.0)}; call(G.bx_3625, undefined, t194245, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194243, NM(181), SITE(128205), t194244, uint32_t(3)); }); });
(void)({ const Value t194246 = P14_85920; ({ const Value t194247[] = {glue({TX(8988), y_85923, TX(8989), y_85923}), Value(0.8), TX(1424), Value(0.45)}; invoke(t194246, NM(183), SITE(128206), t194247, uint32_t(4)); }); });
(void)({ const Value t194248 = P14_85920; ({ const Value t194249[] = {glue({TX(8988), add(y_85923, Value(7.0)), TX(8989), add(y_85923, Value(7.0))}), Value(0.6), TX(1355), Value(0.6)}; invoke(t194248, NM(183), SITE(128207), t194249, uint32_t(4)); }); });
}
}
(void)({ const Value t194250 = P14_85920; ({ const Value t194251[] = {({ const Value t194252[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3626, undefined, t194252, uint32_t(3)); }), TX(2531)}; invoke(t194250, NM(96), SITE(128208), t194251, uint32_t(2)); }); });
(void)({ const Value t194253 = P14_85920; ({ const Value t194254[] = {({ const Value t194255[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3626, undefined, t194255, uint32_t(3)); }), TX(1424)}; invoke(t194253, NM(96), SITE(128209), t194254, uint32_t(2)); }); });
(void)({ const Value t194256 = P14_85920; ({ const Value t194257[] = {({ const Value t194258[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3625, undefined, t194258, uint32_t(5)); }), TX(2531)}; invoke(t194256, NM(96), SITE(128210), t194257, uint32_t(2)); }); });
(void)({ const Value t194259 = P14_85920; ({ const Value t194260[] = {({ const Value t194261[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3625, undefined, t194261, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t194259, NM(236), SITE(128211), t194260, uint32_t(4)); }); });
(void)f4600(P14_85920, 104.0, undefined);
return undefined;
}
// first 116819
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85971 = c[0]; Value back5_85972 = c[1]; 
if (!truthy(back5_85972)) {
{
Value v_85973 = ({ const Value t194511[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3624, undefined, t194511, uint32_t(6)); });
(void)({ const Value t194512 = P14_85971; ({ const Value t194513[] = {v_85973, TX(1423)}; invoke(t194512, NM(181), SITE(128294), t194513, uint32_t(2)); }); });
(void)({ const Value t194514 = P14_85971; ({ const Value t194515[] = {v_85973, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.25)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194514, NM(236), SITE(128295), t194515, uint32_t(4)); }); });
(void)({ const Value t194516 = P14_85971; ({ const Value t194517[] = {v_85973, Value(0.8), TX(1424), Value(0.6)}; invoke(t194516, NM(183), SITE(128296), t194517, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 117088
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86037 = c[0]; 
{ double x_86038 = 14.0;
for (; (x_86038 < 116.0); (void)(x_86038 = (x_86038 + 25.0))) {
(void)({ const Value t194789 = P14_86037; ({ const Value t194790[] = {glue({TX(1643), Value(x_86038), TX(9018), ({ const Value t194791[] = {Value((x_86038 * 1.07))}; call(G.N4_3622, undefined, t194791, uint32_t(1)); }), TX(9019)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194789, NM(1804), SITE(128380), t194790, uint32_t(4)); }); });
} }
(void)({ const Value t194792 = P14_86037; ({ const Value t194793[] = {({ const Value t194794[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3625, undefined, t194794, uint32_t(5)); }), TX(1355)}; invoke(t194792, NM(181), SITE(128381), t194793, uint32_t(2)); }); });
return undefined;
}
// lid 118412
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86300 = c[0]; 
(void)({ const Value t196434 = P14_86300; ({ const Value t196435[] = {({ const Value t196436[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3625, undefined, t196436, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196434, NM(181), SITE(128927), t196435, uint32_t(3)); }); });
return undefined;
}
// front 121947
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87247 = c[0]; 
(void)({ const Value t203207 = P14_87247; ({ const Value t203208[] = {({ const Value t203209[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_3784, undefined, t203209, uint32_t(4)); }), TX(1424)}; invoke(t203207, NM(181), SITE(131227), t203208, uint32_t(2)); }); });
(void)({ const Value t203210 = P14_87247; ({ const Value t203211[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t203210, NM(539), SITE(131228), t203211, uint32_t(3)); }); });
(void)({ const Value t203212[] = {P14_87247, ({ const Value t203213[] = {G.E57f_3815}; call(G.half2_3779, undefined, t203213, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3786, undefined, t203212, uint32_t(6)); });
(void)({ const Value t203214[] = {P14_87247, ({ const Value t203215[] = {TX(10364)}; call(G.half2_3779, undefined, t203215, uint32_t(1)); }), ({ const Value t203216[] = {TX(10365)}; call(G.half2_3779, undefined, t203216, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3788, undefined, t203214, uint32_t(5)); });
(void)({ const Value t203217 = P14_87247; ({ const Value t203218[] = {({ const Value t203219[] = {TX(10366)}; call(G.shut_3781, undefined, t203219, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203217, NM(96), SITE(131229), t203218, uint32_t(3)); }); });
(void)({ const Value t203220 = P14_87247; ({ const Value t203221[] = {({ const Value t203222[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_3784, undefined, t203222, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203220, NM(181), SITE(131230), t203221, uint32_t(3)); }); });
(void)({ const Value t203223 = P14_87247; ({ const Value t203224[] = {({ const Value t203225[] = {TX(10367)}; call(G.run4_3782, undefined, t203225, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203223, NM(183), SITE(131231), t203224, uint32_t(4)); }); });
(void)({ const Value t203226 = P14_87247; ({ const Value t203227[] = {({ const Value t203228[] = {TX(10368)}; call(G.run4_3782, undefined, t203228, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203226, NM(183), SITE(131232), t203227, uint32_t(4)); }); });
Value b_87248 = ({ const Value t203229[] = {TX(10369)}; call(G.half2_3779, undefined, t203229, uint32_t(1)); });
(void)({ const Value t203230 = P14_87247; ({ const Value t203231[] = {b_87248, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203230, NM(236), SITE(131233), t203231, uint32_t(4)); }); });
(void)({ const Value t203232 = P14_87247; ({ const Value t203233[] = {({ const Value t203234[] = {TX(10370)}; call(G.run4_3782, undefined, t203234, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203232, NM(1804), SITE(131234), t203233, uint32_t(4)); }); });
(void)({ const Value t203235 = P14_87247; ({ const Value t203236[] = {({ const Value t203237[] = {TX(10371)}; call(G.run4_3782, undefined, t203237, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203235, NM(1804), SITE(131235), t203236, uint32_t(4)); }); });
(void)({ const Value t203238 = P14_87247; ({ const Value t203239[] = {({ const Value t203240[] = {TX(10372)}; call(G.shut_3781, undefined, t203240, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t203238, NM(1805), SITE(131236), t203239, uint32_t(4)); }); });
(void)({ const Value t203241 = P14_87247; ({ const Value t203242[] = {({ const Value t203243[] = {TX(10373)}; call(G.half2_3779, undefined, t203243, uint32_t(1)); }), TX(1424)}; invoke(t203241, NM(181), SITE(131237), t203242, uint32_t(2)); }); });
for (Walk t203244(listed({Value(57.6), Value(61.6)})); t203244.next();) { Value y_87250 = t203244.now();
(void)({ const Value t203245 = P14_87247; ({ const Value t203246[] = {({ const Value t203247[] = {glue({TX(9426), y_87250, TX(10374), y_87250, TX(10374), add(y_87250, Value(2.6)), TX(9427), add(y_87250, Value(2.6)), TX(1396)})}; call(G.half2_3779, undefined, t203247, uint32_t(1)); }), y_87250, add(y_87250, Value(2.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t203245, NM(236), SITE(131238), t203246, uint32_t(4)); }); });
}
(void)({ const Value t203248 = P14_87247; ({ const Value t203249[] = {({ const Value t203250[] = {TX(10375)}; call(G.half2_3779, undefined, t203250, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t203248, NM(236), SITE(131239), t203249, uint32_t(4)); }); });
Value L3_87249 = TX(10376);
(void)({ const Value t203251 = P14_87247; ({ const Value t203252[] = {({ const Value t203253[] = {TX(10377)}; call(G.shut_3781, undefined, t203253, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t203251, NM(96), SITE(131240), t203252, uint32_t(3)); }); });
(void)({ const Value t203254 = P14_87247; ({ const Value t203255[] = {TX(180), ({ const Value t203256[] = {L3_87249}; call(G.shut_3781, undefined, t203256, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t203254, NM(257), SITE(131241), t203255, uint32_t(3)); }); });
(void)({ const Value t203257 = P14_87247; ({ const Value t203258[] = {({ const Value t203259[] = {L3_87249}; call(G.shut_3781, undefined, t203259, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t203257, NM(1805), SITE(131242), t203258, uint32_t(4)); }); });
(void)({ const Value t203260 = P14_87247; ({ const Value t203261[] = {({ const Value t203262[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3783, undefined, t203262, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.45)}; invoke(t203260, NM(1804), SITE(131243), t203261, uint32_t(4)); }); });
(void)({ const Value t203263 = P14_87247; ({ const Value t203264[] = {({ const Value t203265[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3783, undefined, t203265, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t203263, NM(96), SITE(131244), t203264, uint32_t(3)); }); });
(void)({ const Value t203266 = P14_87247; ({ const Value t203267[] = {({ const Value t203268[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3783, undefined, t203268, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.35)}; invoke(t203266, NM(1804), SITE(131245), t203267, uint32_t(4)); }); });
for (Walk t203269(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t203269.next();) { Value x_87251 = t203269.now();
(void)({ const Value t203270 = P14_87247; ({ const Value t203271[] = {glue({TX(1643), x_87251, TX(10378)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203270, NM(1804), SITE(131246), t203271, uint32_t(4)); }); });
}
(void)({ const Value t203272 = P14_87247; ({ const Value t203273[] = {({ const Value t203274[] = {TX(10379)}; call(G.shut_3781, undefined, t203274, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203272, NM(96), SITE(131247), t203273, uint32_t(2)); }); });
(void)({ const Value t203275 = P14_87247; ({ const Value t203276[] = {({ const Value t203277[] = {TX(10380)}; call(G.half2_3779, undefined, t203277, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t203275, NM(236), SITE(131248), t203276, uint32_t(4)); }); });
(void)({ const Value t203278 = P14_87247; ({ const Value t203279[] = {({ const Value t203280[] = {TX(10381)}; call(G.arch2_3780, undefined, t203280, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203278, NM(183), SITE(131249), t203279, uint32_t(4)); }); });
(void)({ const Value t203281 = P14_87247; ({ const Value t203282[] = {({ const Value t203283[] = {TX(10382)}; call(G.arch2_3780, undefined, t203283, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t203281, NM(183), SITE(131250), t203282, uint32_t(4)); }); });
(void)({ const Value t203284 = P14_87247; ({ const Value t203285[] = {({ const Value t203286[] = {TX(10383)}; call(G.shut_3781, undefined, t203286, uint32_t(1)); }), TX(1424)}; invoke(t203284, NM(96), SITE(131251), t203285, uint32_t(2)); }); });
(void)({ const Value t203287 = P14_87247; ({ const Value t203288[] = {TX(1857), ({ const Value t203289[] = {TX(10384)}; call(G.shut_3781, undefined, t203289, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t203287, NM(257), SITE(131252), t203288, uint32_t(3)); }); });
(void)({ const Value t203290 = P14_87247; ({ const Value t203291[] = {({ const Value t203292[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3783, undefined, t203292, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.5)}; invoke(t203290, NM(1804), SITE(131253), t203291, uint32_t(4)); }); });
(void)({ const Value t203293 = P14_87247; ({ const Value t203294[] = {({ const Value t203295[] = {TX(10385)}; call(G.half2_3779, undefined, t203295, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203293, NM(236), SITE(131254), t203294, uint32_t(4)); }); });
(void)({ const Value t203296 = P14_87247; ({ const Value t203297[] = {({ const Value t203298[] = {TX(10386)}; call(G.shut_3781, undefined, t203298, uint32_t(1)); }), TX(1416)}; invoke(t203296, NM(96), SITE(131255), t203297, uint32_t(2)); }); });
for (Walk t203299(listed({Value(27.0), Value(30.0)})); t203299.next();) { Value y_87252 = t203299.now();
(void)({ const Value t203300 = P14_87247; ({ const Value t203301[] = {glue({TX(10387), y_87252, TX(10388)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t203300, NM(183), SITE(131256), t203301, uint32_t(4)); }); });
}
(void)({ const Value t203302 = P14_87247; ({ const Value t203303[] = {({ const Value t203304[] = {TX(10389)}; call(G.half2_3779, undefined, t203304, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203302, NM(236), SITE(131257), t203303, uint32_t(4)); }); });
(void)({ const Value t203305 = P14_87247; ({ const Value t203306[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t203305, NM(573), SITE(131258), t203306, uint32_t(4)); }); });
(void)({ const Value t203307 = P14_87247; ({ const Value t203308[] = {({ const Value t203309[] = {TX(10390)}; call(G.run4_3782, undefined, t203309, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203307, NM(1804), SITE(131259), t203308, uint32_t(4)); }); });
return undefined;
}
// dim12 124850
Value f14945(Value d_87834, double y02_87835, double y12_87836, Value s2_87837, Value P14_87828) { 
return ({ const Value t208627 = P14_87828; ({ const Value t208628[] = {d_87834, Value(y02_87835), Value(y12_87836), ({ const Value t208629 = s2_87837; ({ const Value t208630[] = {Value(function(w14946, "", 1, {}, 2))}; invoke(t208629, NM(16), SITE(133189), t208630, uint32_t(1)); }); })}; invoke(t208627, NM(236), SITE(133190), t208628, uint32_t(4)); }); });
}
// glassRound 125086
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87968 = c[0]; Value x_87969 = c[1]; Value y_87970 = c[2]; Value r_87971 = c[3]; Value kind3_87972 = c[4]; Value t208946 = c[5]; if (t208946.undef()) t208946 = TX(1423); Value ring6_87973 = t208946; 
(void)({ const Value t208947 = P14_87968; ({ const Value t208948[] = {({ const Value t208949[] = {x_87969, y_87970, Value((num(r_87971) * 1.2))}; call(G.el_3865, undefined, t208949, uint32_t(3)); }), TX(1424)}; invoke(t208947, NM(96), SITE(133317), t208948, uint32_t(2)); }); });
(void)({ const Value t208950 = P14_87968; ({ const Value t208951[] = {({ const Value t208952[] = {x_87969, y_87970, Value((num(r_87971) * 1.12))}; call(G.el_3865, undefined, t208952, uint32_t(3)); }), ring6_87973}; invoke(t208950, NM(96), SITE(133318), t208951, uint32_t(2)); }); });
(void)({ const Value t208953 = P14_87968; ({ const Value t208954[] = {({ const Value t208955[] = {x_87969, y_87970, Value((num(r_87971) * 1.12))}; call(G.el_3865, undefined, t208955, uint32_t(3)); }), Value((num(y_87970) - num(r_87971))), add(y_87970, r_87971), listed({listed({Value(0.0), TX(2531), Value(0.7)}), listed({Value(0.6), ring6_87973, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t208953, NM(1805), SITE(133319), t208954, uint32_t(4)); }); });
if (truthy(kind3_87972)) {
(void)({ const Value t208956 = P14_87968; ({ const Value t208957[] = {kind3_87972, ({ const Value t208958[] = {x_87969, y_87970, r_87971}; call(G.el_3865, undefined, t208958, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t208956, NM(257), SITE(133320), t208957, uint32_t(3)); }); });
} else {
(void)({ const Value t208959 = P14_87968; ({ const Value t208960[] = {({ const Value t208961[] = {x_87969, y_87970, r_87971}; call(G.el_3865, undefined, t208961, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t208959, NM(96), SITE(133321), t208960, uint32_t(2)); }); });
}
if (truthy(({ const Value t208963 = kind3_87972; !truthy(t208963) ? t208963 : ({ const Value t208962[] = {P14_87968, kind3_87972}; call(G.on2_3868, undefined, t208962, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t208964 = P14_87968; ({ const Value t208965[] = {({ const Value t208966[] = {x_87969, y_87970, r_87971}; call(G.el_3865, undefined, t208966, uint32_t(3)); }), Value((num(y_87970) - num(r_87971))), add(y_87970, r_87971), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t208964, NM(1805), SITE(133322), t208965, uint32_t(4)); }); });
(void)({ const Value t208967 = P14_87968; ({ const Value t208968[] = {({ const Value t208969[] = {x_87969, Value((num(y_87970) - (num(r_87971) * 0.06))), Value((num(r_87971) * 0.42))}; call(G.el_3865, undefined, t208969, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t208967, NM(96), SITE(133323), t208968, uint32_t(3)); }); });
(void)({ const Value t208970 = P14_87968; ({ const Value t208971[] = {({ const Value t208972[] = {x_87969, y_87970, Value((num(r_87971) * 0.17))}; call(G.el_3865, undefined, t208972, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t208970, NM(96), SITE(133324), t208971, uint32_t(3)); }); });
{ double i_87974 = (-3.0);
for (; (i_87974 < 4.0); (i_87974 = (i_87974 + 1.0))) {
{
double h4_87975 = ((num(r_87971) * std::sqrt((1.0 - Jpow((i_87974 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t208974 = P14_87968; ({ const Value t208975[] = {glue({TX(1643), add(x_87969, Value(((i_87974 * num(r_87971)) / 4.0))), TX(1), Value((num(y_87970) - h4_87975)), TX(2502), add(x_87969, Value(((i_87974 * num(r_87971)) / 4.0))), TX(1), add(y_87970, Value(h4_87975))}), Value((num(r_87971) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t208974, NM(1804), SITE(133325), t208975, uint32_t(4)); }); });
}
} }
(void)({ const Value t208976 = P14_87968; ({ const Value t208977[] = {glue({TX(1643), Value((num(x_87969) - (num(r_87971) * 0.72))), TX(1), add(y_87970, Value((num(r_87971) * 0.2))), TX(8817), Value((num(x_87969) - (num(r_87971) * 0.5))), TX(1), add(y_87970, Value((num(r_87971) * 0.74))), TX(197), add(x_87969, Value((num(r_87971) * 0.1))), TX(1), add(y_87970, Value((num(r_87971) * 0.82))), TX(8817), Value((num(x_87969) - (num(r_87971) * 0.3))), TX(1), add(y_87970, Value((num(r_87971) * 0.5))), TX(197), Value((num(x_87969) - (num(r_87971) * 0.72))), TX(1), add(y_87970, Value((num(r_87971) * 0.2))), TX(2503)}), TX(1575), Value(0.5)}; invoke(t208976, NM(96), SITE(133326), t208977, uint32_t(3)); }); });
return undefined;
}
// sp 125734
Value f14996(Value a2_88103, Value w_88104, Value P14_88101) { 
double q2_88105 = ((num(a2_88103) * M_PI) / 180.0); double c2_88106 = std::cos(q2_88105); double s2_88107 = std::sin(q2_88105); Value d_88109 = glue({TX(1643), f14997(4.0, 2.4, c2_88106, s2_88107), TX(2502), f14997(15.0, 1.5, c2_88106, s2_88107), TX(8817), f14997(18.0, 1.6, c2_88106, s2_88107), TX(197), f14997(19.4, 3.8, c2_88106, s2_88107), TX(2502), f14997(19.4, (-3.8), c2_88106, s2_88107), TX(8817), f14997(18.0, (-1.6), c2_88106, s2_88107), TX(197), f14997(15.0, (-1.5), c2_88106, s2_88107), TX(2502), f14997(4.0, (-2.4), c2_88106, s2_88107), TX(2503)});
(void)({ const Value t210143 = P14_88101; ({ const Value t210144[] = {d_88109, TX(2531)}; invoke(t210143, NM(181), SITE(133762), t210144, uint32_t(2)); }); });
(void)({ const Value t210145 = P14_88101; ({ const Value t210146[] = {d_88109, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t210145, NM(236), SITE(133763), t210146, uint32_t(4)); }); });
(void)({ const Value t210147 = P14_88101; ({ const Value t210148[] = {d_88109, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t210147, NM(183), SITE(133764), t210148, uint32_t(4)); }); });
(void)({ const Value t210149 = P14_88101; ({ const Value t210150[] = {glue({TX(1643), f14997(5.0, 0.0, c2_88106, s2_88107), TX(2502), f14997(16.0, 0.0, c2_88106, s2_88107)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t210149, NM(183), SITE(133765), t210150, uint32_t(4)); }); });
return undefined;
}
// bonnet 127034
Value w15053(const Call& c) { (void)c;     Value P14_88454 = c[0]; 
Value N8_88455 = TX(12168);
(void)({ const Value t212242 = P14_88454; ({ const Value t212243[] = {N8_88455, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212242, NM(236), SITE(134593), t212243, uint32_t(4)); }); });
(void)({ const Value t212244 = P14_88454; ({ const Value t212245[] = {TX(12169), Value(0.4), TX(2505), Value(0.6)}; invoke(t212244, NM(183), SITE(134594), t212245, uint32_t(4)); }); });
(void)({ const Value t212246 = P14_88454; ({ const Value t212247[] = {TX(12170), Value(0.9), TX(1416), Value(0.3)}; invoke(t212246, NM(183), SITE(134595), t212247, uint32_t(4)); }); });
(void)({ const Value t212248 = P14_88454; ({ const Value t212249[] = {TX(12171), Value(0.4), TX(2505), Value(0.4)}; invoke(t212248, NM(183), SITE(134596), t212249, uint32_t(4)); }); });
for (Walk t212250(listed({Value(6.0), Value(46.0)})); t212250.next();) { Value x_88456 = t212250.now();
(void)({ const Value t212251 = P14_88454; ({ const Value t212252[] = {glue({TX(1643), Value((num(x_88456) - 6.0)), TX(12172), add(x_88456, Value(6.0)), TX(12172), add(x_88456, Value(7.0)), TX(12173), Value((num(x_88456) - 7.0)), TX(12174)}), TX(1424), Value(0.55)}; invoke(t212251, NM(181), SITE(134597), t212252, uint32_t(3)); }); });
}
(void)({ const Value t212253 = P14_88454; ({ const Value t212254[] = {TX(12175), Value(0.8), TX(2549), Value(0.9)}; invoke(t212253, NM(183), SITE(134598), t212254, uint32_t(4)); }); });
return undefined;
}
// dash 128629
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88888 = c[0]; 
(void)({ const Value t215067 = P14_88888; ({ const Value t215068[] = {({ const Value t215069[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_3784, undefined, t215069, uint32_t(5)); }), TX(1424)}; invoke(t215067, NM(181), SITE(135686), t215068, uint32_t(2)); }); });
(void)({ const Value t215070 = P14_88888; ({ const Value t215071[] = {({ const Value t215072[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_3784, undefined, t215072, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215070, NM(236), SITE(135687), t215071, uint32_t(4)); }); });
(void)({ const Value t215073 = P14_88888; ({ const Value t215074[] = {({ const Value t215075[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_3784, undefined, t215075, uint32_t(4)); }), TX(1424)}; invoke(t215073, NM(181), SITE(135688), t215074, uint32_t(2)); }); });
(void)({ const Value t215076 = P14_88888; ({ const Value t215077[] = {({ const Value t215078[] = {TX(12729)}; call(G.run4_3782, undefined, t215078, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t215076, NM(183), SITE(135689), t215077, uint32_t(4)); }); });
Value d_88889 = ({ const Value t215079[] = {TX(12730)}; call(G.shut_3781, undefined, t215079, uint32_t(1)); });
(void)({ const Value t215080 = P14_88888; ({ const Value t215081[] = {d_88889, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t215080, NM(181), SITE(135690), t215081, uint32_t(2)); }); });
(void)({ const Value t215082 = P14_88888; ({ const Value t215083[] = {d_88889, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t215082, NM(236), SITE(135691), t215083, uint32_t(4)); }); });
for (Walk t215084(listed({Value(46.0), Value(86.0)})); t215084.next();) { Value x_88891 = t215084.now();
{
(void)({ const Value t215085 = P14_88888; ({ const Value t215086[] = {({ const Value t215087[] = {x_88891, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3783, undefined, t215087, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t215085, NM(183), SITE(135692), t215086, uint32_t(4)); }); });
(void)({ const Value t215088 = P14_88888; ({ const Value t215089[] = {({ const Value t215090[] = {x_88891, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3783, undefined, t215090, uint32_t(4)); }), TX(1424), Value(0.4)}; invoke(t215088, NM(181), SITE(135693), t215089, uint32_t(3)); }); });
}
}
(void)({ const Value t215091 = P14_88888; ({ const Value t215092[] = {({ const Value t215093[] = {TX(12731)}; call(G.shut_3781, undefined, t215093, uint32_t(1)); }), TX(1424)}; invoke(t215091, NM(181), SITE(135694), t215092, uint32_t(2)); }); });
(void)({ const Value t215094 = P14_88888; ({ const Value t215095[] = {({ const Value t215096[] = {TX(12732)}; call(G.shut_3781, undefined, t215096, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t215094, NM(236), SITE(135695), t215095, uint32_t(4)); }); });
(void)({ const Value t215097 = P14_88888; ({ const Value t215098[] = {TX(12733), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t215097, NM(183), SITE(135696), t215098, uint32_t(4)); }); });
(void)({ const Value t215099 = P14_88888; ({ const Value t215100[] = {TX(12734), Value(0.6), TX(1424), Value(0.7)}; invoke(t215099, NM(183), SITE(135697), t215100, uint32_t(4)); }); });
(void)({ const Value t215101 = P14_88888; ({ const Value t215102[] = {({ const Value t215103[] = {TX(12735)}; call(G.shut_3781, undefined, t215103, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t215101, NM(236), SITE(135698), t215102, uint32_t(4)); }); });
(void)({ const Value t215104 = P14_88888; ({ const Value t215105[] = {({ const Value t215106[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215106, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215104, NM(181), SITE(135699), t215105, uint32_t(2)); }); });
(void)({ const Value t215107 = P14_88888; ({ const Value t215108[] = {({ const Value t215109[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3784, undefined, t215109, uint32_t(5)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t215107, NM(183), SITE(135700), t215108, uint32_t(4)); }); });
(void)({ const Value t215110 = P14_88888; ({ const Value t215111[] = {({ const Value t215112[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t215112, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t215110, NM(181), SITE(135701), t215111, uint32_t(2)); }); });
for (Walk t215113(listed({Value(40.4), Value(54.8)})); t215113.next();) { Value x_88892 = t215113.now();
(void)({ const Value t215114 = P14_88888; ({ const Value t215115[] = {({ const Value t215116[] = {x_88892, Value((-41.6)), Value(1.3)}; call(G.ov2_3783, undefined, t215116, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t215114, NM(181), SITE(135702), t215115, uint32_t(2)); }); });
}
(void)({ const Value t215117 = P14_88888; ({ const Value t215118[] = {({ const Value t215119[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_3784, undefined, t215119, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215117, NM(181), SITE(135703), t215118, uint32_t(2)); }); });
for (Walk t215120(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t215120.next();) { const Value t215121 = listOf(t215120.now()); Value y_88893 = element(t215121, 0.0); Value x_88894 = element(t215121, 1.0);
{
(void)({ const Value t215122 = P14_88888; ({ const Value t215123[] = {glue({TX(12736), y_88893, TX(12737)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t215122, NM(183), SITE(135704), t215123, uint32_t(3)); }); });
(void)({ const Value t215124 = P14_88888; ({ const Value t215125[] = {({ const Value t215126[] = {x_88894, Value((num(y_88893) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_3784, undefined, t215126, uint32_t(5)); }), TX(2549)}; invoke(t215124, NM(181), SITE(135705), t215125, uint32_t(2)); }); });
}
}
for (Walk t215127(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t215127.next();) { Value x_88895 = t215127.now();
{
(void)({ const Value t215128 = P14_88888; ({ const Value t215129[] = {({ const Value t215130[] = {x_88895, Value((-41.4)), Value(2.1)}; call(G.ov2_3783, undefined, t215130, uint32_t(3)); }), TX(1424)}; invoke(t215128, NM(181), SITE(135706), t215129, uint32_t(2)); }); });
(void)({ const Value t215131 = P14_88888; ({ const Value t215132[] = {({ const Value t215133[] = {x_88895, Value((-41.4)), Value(1.9)}; call(G.ov2_3783, undefined, t215133, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t215131, NM(183), SITE(135707), t215132, uint32_t(3)); }); });
(void)({ const Value t215134 = P14_88888; ({ const Value t215135[] = {({ const Value t215136[] = {x_88895, Value((-41.4)), Value(0.7)}; call(G.ov2_3783, undefined, t215136, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t215134, NM(181), SITE(135708), t215135, uint32_t(3)); }); });
}
}
(void)({ const Value t215137[] = {P14_88888, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3792, undefined, t215137, uint32_t(7)); });
(void)({ const Value t215138[] = {P14_88888, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3792, undefined, t215138, uint32_t(7)); });
Value h4_88890 = ({ const Value t215139[] = {TX(12738)}; call(G.shut_3781, undefined, t215139, uint32_t(1)); });
(void)({ const Value t215140 = P14_88888; ({ const Value t215141[] = {h4_88890, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t215140, NM(181), SITE(135709), t215141, uint32_t(2)); }); });
(void)({ const Value t215142 = P14_88888; ({ const Value t215143[] = {h4_88890, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t215142, NM(236), SITE(135710), t215143, uint32_t(4)); }); });
(void)({ const Value t215144 = P14_88888; ({ const Value t215145[] = {({ const Value t215146[] = {TX(12739)}; call(G.shut_3781, undefined, t215146, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t215144, NM(236), SITE(135711), t215145, uint32_t(4)); }); });
(void)({ const Value t215147 = P14_88888; ({ const Value t215148[] = {({ const Value t215149[] = {TX(12740)}; call(G.run4_3782, undefined, t215149, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.8)}; invoke(t215147, NM(183), SITE(135712), t215148, uint32_t(4)); }); });
(void)({ const Value t215150 = P14_88888; ({ const Value t215151[] = {({ const Value t215152[] = {TX(12741)}; call(G.shut_3781, undefined, t215152, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t215150, NM(236), SITE(135713), t215151, uint32_t(4)); }); });
(void)({ const Value t215153 = P14_88888; ({ const Value t215154[] = {({ const Value t215155[] = {TX(12742)}; call(G.run4_3782, undefined, t215155, uint32_t(1)); }), Value(1.3), TX(2531), Value(1.0)}; invoke(t215153, NM(183), SITE(135714), t215154, uint32_t(4)); }); });
(void)({ const Value t215156 = P14_88888; ({ const Value t215157[] = {({ const Value t215158[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3783, undefined, t215158, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t215156, NM(236), SITE(135715), t215157, uint32_t(4)); }); });
(void)({ const Value t215159 = P14_88888; ({ const Value t215160[] = {({ const Value t215161[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3783, undefined, t215161, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t215159, NM(181), SITE(135716), t215160, uint32_t(3)); }); });
return undefined;
}
// function 128961
Value w15117(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88933 = c.fn->held_()[0];   
Value b_88934 = ({ const Value t215750[] = {TX(12862)}; call(G.shut_3781, undefined, t215750, uint32_t(1)); });
(void)({ const Value t215751 = P14_88933; ({ const Value t215752[] = {b_88934, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215751, NM(236), SITE(135923), t215752, uint32_t(4)); }); });
(void)({ const Value t215753 = P14_88933; ({ const Value t215754[] = {({ const Value t215755[] = {TX(12863)}; call(G.run4_3782, undefined, t215755, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t215753, NM(183), SITE(135924), t215754, uint32_t(4)); }); });
(void)({ const Value t215756 = P14_88933; ({ const Value t215757[] = {({ const Value t215758[] = {TX(12864)}; call(G.run4_3782, undefined, t215758, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t215756, NM(183), SITE(135925), t215757, uint32_t(4)); }); });
(void)({ const Value t215759 = P14_88933; ({ const Value t215760[] = {({ const Value t215761[] = {TX(12865)}; call(G.run4_3782, undefined, t215761, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t215759, NM(183), SITE(135926), t215760, uint32_t(4)); }); });
return undefined;
}
// rear 129795
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89136 = c[0]; 
Value T4_89137 = ({ const Value t217421[] = {P14_89136}; call(G.top_3936, undefined, t217421, uint32_t(1)); });
(void)({ const Value t217422 = P14_89136; ({ const Value t217423[] = {({ const Value t217424[] = {TX(13152)}; call(G.half2_3779, undefined, t217424, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217422, NM(181), SITE(136487), t217423, uint32_t(2)); }); });
(void)({ const Value t217425 = P14_89136; ({ const Value t217426[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t217425, NM(539), SITE(136488), t217426, uint32_t(3)); }); });
for (Walk t217427(listed({Value(1.0), Value((-1.0))})); t217427.next();) { Value s2_89141 = t217427.now();
{
Value d_89142 = ({ const Value t217428[] = {glue({Value((num(s2_89141) * 15.0)), TX(13153), Value((num(s2_89141) * 20.0)), TX(13154), Value((num(s2_89141) * 58.0)), TX(9185), Value((num(s2_89141) * 60.0)), TX(13155)})}; call(G.shut_3781, undefined, t217428, uint32_t(1)); });
(void)({ const Value t217429 = P14_89136; ({ const Value t217430[] = {d_89142, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217429, NM(236), SITE(136489), t217430, uint32_t(4)); }); });
}
}
(void)({ const Value t217431 = P14_89136; ({ const Value t217432[] = {TX(13156), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t217431, NM(1804), SITE(136490), t217432, uint32_t(4)); }); });
(void)({ const Value t217433 = P14_89136; ({ const Value t217434[] = {TX(13157), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217433, NM(1804), SITE(136491), t217434, uint32_t(4)); }); });
Value G16_89138 = ({ const Value t217435[] = {TX(13158)}; call(G.half2_3779, undefined, t217435, uint32_t(1)); });
(void)({ const Value t217436 = P14_89136; ({ const Value t217437[] = {G16_89138, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217436, NM(181), SITE(136492), t217437, uint32_t(2)); }); });
(void)({ const Value t217438 = P14_89136; ({ const Value t217439[] = {G16_89138, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217438, NM(236), SITE(136493), t217439, uint32_t(4)); }); });
(void)({ const Value t217440 = P14_89136; ({ const Value t217441[] = {G16_89138, Value(0.5), TX(1424), Value(0.8)}; invoke(t217440, NM(183), SITE(136494), t217441, uint32_t(4)); }); });
(void)({ const Value t217442 = P14_89136; ({ const Value t217443[] = {({ const Value t217444[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3783, undefined, t217444, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t217442, NM(181), SITE(136495), t217443, uint32_t(2)); }); });
(void)({ const Value t217445 = P14_89136; ({ const Value t217446[] = {({ const Value t217447[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3783, undefined, t217447, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t217445, NM(183), SITE(136496), t217446, uint32_t(4)); }); });
(void)({ const Value t217448 = P14_89136; ({ const Value t217449[] = {TX(13159), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217448, NM(1804), SITE(136497), t217449, uint32_t(4)); }); });
(void)({ const Value t217450 = P14_89136; ({ const Value t217451[] = {TX(13160), Value(0.5), TX(1575), Value(0.3)}; invoke(t217450, NM(1804), SITE(136498), t217451, uint32_t(4)); }); });
(void)({ const Value t217452 = P14_89136; ({ const Value t217453[] = {TX(13161), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t217452, NM(1804), SITE(136499), t217453, uint32_t(4)); }); });
(void)({ const Value t217454 = P14_89136; ({ const Value t217455[] = {({ const Value t217456[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_3784, undefined, t217456, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t217454, NM(181), SITE(136500), t217455, uint32_t(2)); }); });
(void)({ const Value t217457 = P14_89136; ({ const Value t217458[] = {TX(13162), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217457, NM(96), SITE(136501), t217458, uint32_t(2)); }); });
(void)({ const Value t217459 = P14_89136; ({ const Value t217460[] = {({ const Value t217461[] = {TX(13163)}; call(G.shut_3781, undefined, t217461, uint32_t(1)); }), TX(1446)}; invoke(t217459, NM(96), SITE(136502), t217460, uint32_t(2)); }); });
(void)({ const Value t217462 = P14_89136; ({ const Value t217463[] = {({ const Value t217464[] = {TX(13163)}; call(G.shut_3781, undefined, t217464, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t217462, NM(1805), SITE(136503), t217463, uint32_t(4)); }); });
(void)({ const Value t217465 = P14_89136; ({ const Value t217466[] = {({ const Value t217467[] = {TX(13164)}; call(G.run4_3782, undefined, t217467, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217465, NM(1804), SITE(136504), t217466, uint32_t(4)); }); });
(void)({ const Value t217468 = P14_89136; ({ const Value t217469[] = {({ const Value t217470[] = {TX(13165)}; call(G.shut_3781, undefined, t217470, uint32_t(1)); }), TX(1446), Value(0.42)}; invoke(t217468, NM(96), SITE(136505), t217469, uint32_t(3)); }); });
Value D9_89139 = ({ const Value t217471[] = {TX(13166)}; call(G.half2_3779, undefined, t217471, uint32_t(1)); });
(void)({ const Value t217472 = P14_89136; ({ const Value t217473[] = {D9_89139, T4_89137}; invoke(t217472, NM(181), SITE(136506), t217473, uint32_t(2)); }); });
(void)({ const Value t217474 = P14_89136; ({ const Value t217475[] = {D9_89139, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.18), TX(1424), Value(0.08)}), listed({Value(0.5), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t217474, NM(236), SITE(136507), t217475, uint32_t(4)); }); });
(void)({ const Value t217476 = P14_89136; ({ const Value t217477[] = {D9_89139, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.04)}), listed({Value(0.3), TX(1424), Value(0.14)}), listed({Value(0.42), TX(1575), Value(0.04)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.58), TX(1575), Value(0.04)}), listed({Value(0.7), TX(1424), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t217476, NM(1803), SITE(136508), t217477, uint32_t(4)); }); });
(void)({ const Value t217478 = P14_89136; ({ const Value t217479[] = {({ const Value t217480[] = {TX(13167)}; call(G.run4_3782, undefined, t217480, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217478, NM(183), SITE(136509), t217479, uint32_t(4)); }); });
(void)({ const Value t217481 = P14_89136; ({ const Value t217482[] = {({ const Value t217483[] = {TX(13168)}; call(G.run4_3782, undefined, t217483, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217481, NM(183), SITE(136510), t217482, uint32_t(4)); }); });
(void)({ const Value t217484 = P14_89136; ({ const Value t217485[] = {({ const Value t217486[] = {TX(13169)}; call(G.shut_3781, undefined, t217486, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t217484, NM(96), SITE(136511), t217485, uint32_t(3)); }); });
Value L3_89140 = ({ const Value t217487[] = {TX(13170)}; call(G.half2_3779, undefined, t217487, uint32_t(1)); });
(void)({ const Value t217488 = P14_89136; ({ const Value t217489[] = {L3_89140, T4_89137}; invoke(t217488, NM(181), SITE(136512), t217489, uint32_t(2)); }); });
(void)({ const Value t217490 = P14_89136; ({ const Value t217491[] = {L3_89140, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t217490, NM(236), SITE(136513), t217491, uint32_t(4)); }); });
(void)({ const Value t217492 = P14_89136; ({ const Value t217493[] = {({ const Value t217494[] = {TX(13171)}; call(G.half2_3779, undefined, t217494, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217492, NM(181), SITE(136514), t217493, uint32_t(2)); }); });
(void)({ const Value t217495 = P14_89136; ({ const Value t217496[] = {({ const Value t217497[] = {TX(13171)}; call(G.half2_3779, undefined, t217497, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t217495, NM(236), SITE(136515), t217496, uint32_t(4)); }); });
{ double x_89143 = 5.0;
for (; (x_89143 < 86.0); (void)(x_89143 = (x_89143 + 10.0))) {
(void)({ const Value t217499 = P14_89136; ({ const Value t217500[] = {({ const Value t217501[] = {Value(x_89143), Value(63.0), Value(0.5)}; call(G.ov2_3783, undefined, t217501, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t217499, NM(96), SITE(136516), t217500, uint32_t(3)); }); });
} }
(void)({ const Value t217502 = P14_89136; ({ const Value t217503[] = {({ const Value t217504[] = {TX(13171)}; call(G.half2_3779, undefined, t217504, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t217502, NM(183), SITE(136517), t217503, uint32_t(4)); }); });
(void)({ const Value t217505 = P14_89136; ({ const Value t217506[] = {({ const Value t217507[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_3784, undefined, t217507, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217505, NM(96), SITE(136518), t217506, uint32_t(2)); }); });
(void)({ const Value t217508 = P14_89136; ({ const Value t217509[] = {TX(1857), ({ const Value t217510[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3784, undefined, t217510, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t217508, NM(257), SITE(136519), t217509, uint32_t(3)); }); });
(void)({ const Value t217511 = P14_89136; ({ const Value t217512[] = {TX(46), ({ const Value t217513[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3784, undefined, t217513, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t217511, NM(257), SITE(136520), t217512, uint32_t(3)); }); });
(void)({ const Value t217514 = P14_89136; ({ const Value t217515[] = {({ const Value t217516[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_3784, undefined, t217516, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217514, NM(1804), SITE(136521), t217515, uint32_t(4)); }); });
(void)({ const Value t217517 = P14_89136; ({ const Value t217518[] = {({ const Value t217519[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3783, undefined, t217519, uint32_t(3)); }), TX(1424)}; invoke(t217517, NM(181), SITE(136522), t217518, uint32_t(2)); }); });
(void)({ const Value t217520 = P14_89136; ({ const Value t217521[] = {TX(1593), ({ const Value t217522[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3783, undefined, t217522, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t217520, NM(257), SITE(136523), t217521, uint32_t(3)); }); });
if (!truthy(get(get(P14_89136, NM(112), SITE(136524)), NM(978), SITE(136525)))) {
{
(void)({ const Value t217523 = P14_89136; ({ const Value t217524[] = {TX(13172), T4_89137}; invoke(t217523, NM(96), SITE(136526), t217524, uint32_t(2)); }); });
(void)({ const Value t217525 = P14_89136; ({ const Value t217526[] = {TX(13172), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217525, NM(1805), SITE(136527), t217526, uint32_t(4)); }); });
(void)({ const Value t217527 = P14_89136; ({ const Value t217528[] = {TX(13173), TX(1446)}; invoke(t217527, NM(96), SITE(136528), t217528, uint32_t(2)); }); });
(void)({ const Value t217529 = P14_89136; ({ const Value t217530[] = {TX(13174), Value(2.4), TX(1424)}; invoke(t217529, NM(1804), SITE(136529), t217530, uint32_t(3)); }); });
(void)({ const Value t217531 = P14_89136; ({ const Value t217532[] = {TX(13175), Value(1.1), TX(1424)}; invoke(t217531, NM(1804), SITE(136530), t217532, uint32_t(3)); }); });
Value W8_89144 = TX(13176);
(void)({ const Value t217533 = P14_89136; ({ const Value t217534[] = {W8_89144, TX(1446)}; invoke(t217533, NM(181), SITE(136531), t217534, uint32_t(2)); }); });
(void)({ const Value t217535 = P14_89136; ({ const Value t217536[] = {W8_89144, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.5)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217535, NM(236), SITE(136532), t217536, uint32_t(4)); }); });
(void)({ const Value t217537 = P14_89136; ({ const Value t217538[] = {W8_89144, Value(0.4), TX(2505), Value(0.7)}; invoke(t217537, NM(183), SITE(136533), t217538, uint32_t(4)); }); });
}
}
return undefined;
}
// function 130426
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89345 = c[0]; 
return glue({({ const Value t218623[] = {element(q2_89345, 0.0)}; call(G.N5_3949, undefined, t218623, uint32_t(1)); }), TX(1), ({ const Value t218624[] = {element(q2_89345, 1.0)}; call(G.N5_3949, undefined, t218624, uint32_t(1)); })});
}
// draw 130626
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89501 = c[0]; Value L3_89502 = c[1]; Value X_89503 = c[2]; 
const Value t218941 = listOf(({ const Value t218940[] = {P14_89501, L3_89502, X_89503, made(SHAPE(2086), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3953, undefined, t218940, uint32_t(4)); })); Value x_89504 = element(t218941, 0.0); Value y_89505 = element(t218941, 1.0);
(void)({ const Value t218942[] = {P14_89501, ({ const Value t218943[] = {Value((num(x_89504) * 0.66)), Value(0.0), Value((num(x_89504) * 0.44)), y_89505}; call(G.between4_3964, undefined, t218943, uint32_t(4)); }), Value(0.0), y_89505, Value(0.07)}; call(G.raise_3956, undefined, t218942, uint32_t(5)); });
(void)({ const Value t218944[] = {P14_89501, ({ const Value t218945[] = {Value((num(x_89504) * 0.66)), Value(0.0), Value((num(x_89504) * 0.44)), y_89505}; call(G.two5_3962, undefined, t218945, uint32_t(4)); }), Value(0.36)}; call(G.fold_3955, undefined, t218944, uint32_t(3)); });
(void)({ const Value t218946[] = {P14_89501, Value((num(x_89504) * 0.34)), Value((num(L3_89502) * 0.38))}; call(G.jets_3961, undefined, t218946, uint32_t(3)); });
return undefined;
}
// function 132178
Value w15420(const Call& c) { (void)c;     Value i_90405 = c[0]; 
return Value(equal(({ Value t220913; t220913 = ({ const Value t220915 = ({ const Value t220914 = i_90405; if (t220914.none()) goto L220912; get(t220914, NM(235), SITE(138328)); }); if (t220915.none()) goto L220912; get(t220915, NM(56), SITE(138329)); }); L220912: t220913; }), TX(8500)));
}
// rolls 133210
Value w15491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_90963 = c[0]; 
if (({ Value t222532 = get(o_90963, NM(1125), SITE(139717)); !equal(t222532, get(self, NM(123), SITE(139718))); })) {
{
double u_90964 = (less(get(o_90963, NM(114), SITE(139719)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t222539 = ((less(get(self, NM(2414), SITE(139725)), Value(0.0), 1) && (std::fabs(({ Value t222538 = get(o_90963, NM(77), SITE(139726)); (num(t222538) - num(({ const Value t222537 = get(o_90963, NM(98), SITE(139727)); !t222537.none() ? t222537 : get(o_90963, NM(77), SITE(139728)); }))); })) < 3.0)) ? Value(({ double t222535 = (({ Value t222534 = get(o_90963, NM(77), SITE(139720)); (num(t222534) - num(({ const Value t222533 = get(o_90963, NM(98), SITE(139721)); !t222533.none() ? t222533 : get(o_90963, NM(77), SITE(139722)); }))); }) * u_90964); (t222535 / num(get(self, NM(2414), SITE(139723)))); })) : ({ const Value t222536 = get(o_90963, NM(1167), SITE(139724)); truthy(t222536) ? t222536 : Value(0.0); })); set(o_90963, NM(1167), t222539, SITE(139729)); t222539; });
(void)({ const Value t222540 = get(o_90963, NM(77), SITE(139730)); set(o_90963, NM(98), t222540, SITE(139731)); t222540; });
(void)({ const Value t222541 = get(self, NM(123), SITE(139732)); set(o_90963, NM(1125), t222541, SITE(139733)); t222541; });
}
}
return undefined;
}
// function 133241
Value w15493(const Call& c) { (void)c;   const Value st4_90973 = c.fn->held_()[0]; const Value o_90965 = c.fn->held_()[1]; const Value t_90955 = c.fn->held_()[2]; const Value aside6_90970 = c.fn->held_()[3]; const Value own__90972 = c.fn->held_()[4]; const Value l_90956 = c.fn->held_()[5]; const Value s2_90952 = c.fn->held_()[6]; const Value bad_90971 = c.fn->held_()[7];  Value p_90975 = c[0]; Value n3_90976 = c[1]; 
Value q2_90977 = ({ const Value t222543 = element(st4_90973, n3_90976); truthy(t222543) ? t222543 : element(st4_90973, 0.0); }); Value X_90978 = ({ Value t222545 = get(q2_90977, NM(83), SITE(139734)); add(t222545, Value(({ Value t222544 = get(o_90965, NM(114), SITE(139735)); (num(t222544) * num((truthy(get(o_90965, NM(1393), SITE(139737))) ? Value(0.0) : get(p_90975, NM(553), SITE(139736))))); }))); }); Value at14_90979 = ({ const Value t222546 = t_90955; ({ const Value t222547[] = {X_90978, Value(object())}; invoke(t222546, NM(53), SITE(139738), t222547, uint32_t(2)); }); }); Value lat2_90980 = add(aside6_90970, Value((truthy(n3_90976) ? ({ Value t222548 = get(own__90972, NM(534), SITE(139739)); (num(t222548) * num(get(o_90965, NM(114), SITE(139740)))); }) : 0.0)));
(void)({ const Value t222549 = l_90956; ({ const Value t222550[] = {made(SHAPE(2151), {o_90965, p_90975, n3_90976, Value((num(X_90978) - num(s2_90952))), ({ Value t222551 = get(at14_90979, NM(7), SITE(139741)); add(t222551, Value((std::cos(num(get(at14_90979, NM(95), SITE(139742)))) * num(lat2_90980)))); }), ({ Value t222553 = get(q2_90977, NM(182), SITE(139743)); add(t222553, Value(({ double t222552 = (num(X_90978) - num(get(q2_90977, NM(83), SITE(139744)))); (t222552 * std::tan(num(get(q2_90977, NM(95), SITE(139745))))); }))); }), ({ Value t222554 = get(at14_90979, NM(108), SITE(139746)); add(t222554, Value((std::sin(num(get(at14_90979, NM(95), SITE(139747)))) * num(lat2_90980)))); }), ({ Value t222561 = ({ Value t222556 = ({ Value t222555 = get(at14_90979, NM(95), SITE(139748)); add(t222555, Value((less(get(o_90965, NM(114), SITE(139749)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t222556, (truthy(n3_90976) ? get(own__90972, NM(603), SITE(139750)) : get(own__90972, NM(602), SITE(139751)))); }); add(t222561, ({ const Value t222560 = ({ Value t222558; t222558 = ({ const Value t222559 = bad_90971; if (t222559.none()) goto L222557; get(t222559, NM(602), SITE(139752)); }); L222557: t222558; }); truthy(t222560) ? t222560 : Value(0.0); })); }), ({ Value t222568 = ({ double t222563 = ({ Value t222562 = get(q2_90977, NM(95), SITE(139753)); (num(t222562) * num(get(o_90965, NM(114), SITE(139754)))); }); add(Value(t222563), (truthy(n3_90976) ? Value(0.0) : get(own__90972, NM(604), SITE(139755)))); }); add(t222568, ({ const Value t222567 = ({ Value t222565; t222565 = ({ const Value t222566 = bad_90971; if (t222566.none()) goto L222564; get(t222566, NM(169), SITE(139756)); }); L222564: t222565; }); truthy(t222567) ? t222567 : Value(0.0); })); }), ({ double t222574 = ({ Value t222569 = get(own__90972, NM(544), SITE(139757)); (num(t222569) * (truthy(n3_90976) ? 0.6 : 1.0)); }); add(Value(t222574), ({ const Value t222573 = ({ Value t222571; t222571 = ({ const Value t222572 = bad_90971; if (t222572.none()) goto L222570; get(t222572, NM(544), SITE(139758)); }); L222570: t222571; }); truthy(t222573) ? t222573 : Value(0.0); })); })})}; invoke(t222549, NM(2), SITE(139759), t222550, uint32_t(1)); }); });
if (truthy(bad_90971)) {
{
Value e_90981 = ({ const Value t222575 = l_90956; ({ const Value t222576[] = {Value((-1.0))}; invoke(t222575, NM(53), SITE(139760), t222576, uint32_t(1)); }); });
(void)({ const Value t222577 = e_90981; const Value t222579 = get(t222577, NM(8), SITE(139761)); const Value t222580 = add(t222579, get(bad_90971, NM(635), SITE(139762))); set(t222577, NM(8), t222580, SITE(139763)); t222580; });
(void)({ const Value t222583 = ({ const Value t222581 = get(o_90965, NM(1439), SITE(139764)); ({ const Value t222582[] = {p_90975}; invoke(t222581, NM(3310), SITE(139765), t222582, uint32_t(1)); }); }); set(e_90981, NM(3087), t222583, SITE(139766)); t222583; });
}
}
return undefined;
}
// function 133913
Value w15544(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4105;
}
// function 134302
Value w15590(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_91490 = c.fn->held_()[0]; const Value L3_91491 = c.fn->held_()[1];   
return ({ const Value t224213 = get(self, NM(979), SITE(141204)); ({ const Value t224214[] = {self, K_91490, L3_91491}; invoke(t224213, NM(980), SITE(141205), t224214, uint32_t(3)); }); });
}
// P14 134591
Value f15622(Value p_91695, Value O2_91692) { 
return listed({({ Value t224583 = element(p_91695, 0.0); add(t224583, element(O2_91692, 0.0)); }), ({ Value t224584 = element(p_91695, 1.0); add(t224584, element(O2_91692, 1.0)); }), ({ Value t224585 = element(p_91695, 2.0); add(t224585, element(O2_91692, 2.0)); })});
}
// add10 134788
Value f15642(double e_91863, Value col_91864, Value c2_91849) { 
{ double i_91865 = 0.0;
for (; (i_91865 < 3.0); (i_91865 = (i_91865 + 1.0))) {
(void)({ const Value t224927 = c2_91849; const Value t224928 = Value(i_91865); const Value t224929 = element(t224927, t224928); const Value t224930 = add(t224929, Value((e_91863 * num(element(col_91864, i_91865))))); put(t224927, t224928, t224930); t224930; });
} }
return undefined;
}
// after 135845
Value w15745(const Call& c) { (void)c;     Value D9_92315 = c[0]; Value P14_92316 = c[1]; Value far7_92317 = c[2]; 

if (truthy(far7_92317)) {
return f15746(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_92316, D9_92315);
}
(void)f15746(listed({({ const Value t226433 = D9_92315; ({ const Value t226434[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t226433, NM(53), SITE(142620), t226434, uint32_t(3)); }); }), ({ const Value t226435 = D9_92315; ({ const Value t226436[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t226435, NM(53), SITE(142621), t226436, uint32_t(3)); }); })}), 3.4, P14_92316, D9_92315);
(void)f15746(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_92316, D9_92315);
return undefined;
}
// seat2 136634
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value i_92488 = c[0]; 
Value C5_92489 = ({ Value t227361; t227361 = ({ const Value t227362 = element(G.ENDS_3968, i_92488); if (t227362.none()) goto L227360; get(t227362, NM(1450), SITE(143074)); }); L227360: t227361; });
return Value((truthy(({ const bool t227363 = !truthy(C5_92489); t227363 ? Value(t227363) : get(element(G.ENDS_3968, i_92488), NM(637), SITE(143077)); })) ? 0.0 : (equal(get(C5_92489, NM(84), SITE(143076)), TX(12)) ? (-0.35) : (equal(get(C5_92489, NM(84), SITE(143075)), TX(9)) ? 0.35 : 0.0))));
}
// pace 140321
Value w16075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94040 = c[0]; Value v_94041 = c[1]; 
Value m3_94042 = get(self, NM(235), SITE(147004));
if (truthy(m3_94042)) {
{
(void)({ const bool t232016 = true; set(self, NM(3491), Value(t232016), SITE(147005)); t232016; });
(void)({ const Value t232017 = x_94040; set(m3_94042, NM(7), t232017, SITE(147006)); t232017; });
(void)({ const Value t232018 = v_94041; set(m3_94042, NM(2648), t232018, SITE(147007)); t232018; });
(void)({ const double t232020 = ({ const double t232019 = 0.0; set(m3_94042, NM(4), Value(t232019), SITE(147008)); t232019; }); set(m3_94042, NM(3492), Value(t232020), SITE(147009)); t232020; });
}
}
return undefined;
}
// waits 140939
Value w16115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2131), SITE(147729)))) {
return made(SHAPE(2222), {get(self, NM(2131), SITE(147730))});
}
if ((!truthy(({ const Value t232869 = self; invoke(t232869, NM(1404), SITE(147731), nullptr, uint32_t(0)); })) && less(get(self, NM(135), SITE(147732)), Value(0.0), 2))) {
return null;
}
Value A3_94447 = get(self, NM(1385), SITE(147733));
if (truthy(get(self, NM(2074), SITE(147734)))) {
return made(SHAPE(528), {Value(1.0)});
}
if (!truthy(({ const Value t232870 = self; invoke(t232870, NM(1404), SITE(147735), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2128), {({ const Value t232871[] = {A3_94447, ({ const Value t232872 = get(self, NM(3506), SITE(147736)); truthy(t232872) ? t232872 : Value(0.0); }), get(self, NM(193), SITE(147737))}; call(G.parts2_214, undefined, t232871, uint32_t(3)); })});
}
// clocks 141030
Value w16128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_94487 = c[0]; 
Value i_94488 = get(self, NM(930), SITE(147856));
if (!truthy(({ Value t232970; t232970 = ({ const Value t232971 = element(G.ENDS_3968, i_94488); if (t232971.none()) goto L232969; get(t232971, NM(1450), SITE(147857)); }); L232969: t232970; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_94489 = ({ const Value t232972[] = {box10_94487}; call(G.scaleOf_4296, undefined, t232972, uint32_t(1)); }); Value m3_94490 = ({ const Value t232973[] = {i_94488, box10_94487, k_94489}; call(G.aside4_4154, undefined, t232973, uint32_t(3)); }); Value D9_94491 = ({ const Value t232974[] = {i_94488, get(element(G.ENDS_3968, i_94488), NM(1450), SITE(147858))}; call(G.chief_192, undefined, t232974, uint32_t(2)); }); Value l_94492 = ({ const Value t232976 = ({ const Value t232975[] = {i_94488}; call(G.reach_184, undefined, t232975, uint32_t(1)); }); truthy(t232976) ? t232976 : listed({get(D9_94491, NM(7), SITE(147859)), get(D9_94491, NM(7), SITE(147860))}); });
return listed({Value(f16129(({ Value t232978 = element(l_94492, 0.0); Jmin(num(t232978), ({ Value t232977 = get(D9_94491, NM(7), SITE(147861)); (num(t232977) - num(get(D9_94491, NM(126), SITE(147862)))); })); }), box10_94487, m3_94490, k_94489)), Value(f16129(({ Value t232980 = element(l_94492, 1.0); Jmax(num(t232980), num(({ Value t232979 = get(D9_94491, NM(7), SITE(147863)); add(t232979, get(D9_94491, NM(126), SITE(147864))); }))); }), box10_94487, m3_94490, k_94489))});
}
// keys3 141911
Value w16215(const Call& c) { (void)c;     Value id_94891 = c[0]; 
return ({ const Value t234355 = ({ const Value t234353 = global(NM(50), SITE(149257)); ({ const Value t234354[] = {global(NM(3538), SITE(149258))}; invoke(t234353, NM(442), SITE(149259), t234354, uint32_t(1)); }); }); ({ const Value t234356[] = {Value(function(w16216, "", 1, {id_94891}, 2))}; invoke(t234355, NM(52), SITE(149260), t234356, uint32_t(1)); }); });
}
// tick 143105
Value w16339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95190 = c[0]; Value dt_95191 = c[1]; Value t235590 = c[2]; if (t235590.undef()) t235590 = null; Value gap3_95192 = t235590; 
Value wall4_95193 = (truthy(get(self, NM(341), SITE(150485))) ? ({ const Value t235591 = self; invoke(t235591, NM(341), SITE(150482), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1028)))), TX(0)) ? ({ const Value t235592 = global(NM(1028), SITE(150483)); invoke(t235592, NM(939), SITE(150484), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t235594 = ({ const Value t235593 = get(self, NM(1125), SITE(150486)); !truthy(t235593) ? t235593 : Value(((num(wall4_95193) - num(get(self, NM(1125), SITE(150487)))) > 1500.0)); }); !truthy(t235594) ? t235594 : Value(!truthy(get(self, NM(1912), SITE(150488)))); }))) {
(void)({ const Value t235595 = self; invoke(t235595, NM(2378), SITE(150489), nullptr, uint32_t(0)); });
}
(void)({ const Value t235596 = wall4_95193; set(self, NM(1125), t235596, SITE(150490)); t235596; });
(void)({ const Value t235597 = self; const Value t235599 = get(t235597, NM(122), SITE(150491)); const Value t235600 = add(t235599, dt_95191); set(t235597, NM(122), t235600, SITE(150492)); t235600; });
if (!truthy(({ const Value t235601 = self; invoke(t235601, NM(3592), SITE(150493), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95194 = get(self, NM(939), SITE(150494)); Value here3_95195 = ({ const Value t235602 = self; invoke(t235602, NM(120), SITE(150495), nullptr, uint32_t(0)); }); double ph_95196 = Jround(num(({ const Value t235603 = get(t_95190, NM(1755), SITE(150496)); truthy(t235603) ? t235603 : Value(0.0); })));
{ Value i_95197 = lengthOf(get(self, NM(1358), SITE(150497)), SITE(150498));
for (; truthy(({ const double t235605 = num(i_95197); i_95197 = Value((t235605 - 1.0)); t235605; })); ) {
if (({ Value t235607 = get(({ Value t235606 = get(self, NM(1358), SITE(150499)); element(t235606, i_95197); }), NM(504), SITE(150500)); less(t235607, get(self, NM(122), SITE(150501)), 2); })) {
(void)({ const Value t235608 = get(self, NM(1358), SITE(150502)); ({ const Value t235609[] = {i_95197, Value(1.0)}; invoke(t235608, NM(318), SITE(150503), t235609, uint32_t(2)); }); });
}
} }
if (truthy(here3_95195)) {
(void)({ const Value t235610 = self; ({ const Value t235611[] = {t_95190, dt_95191, gap3_95192, Value(ph_95196), n3_95194}; invoke(t235610, NM(3459), SITE(150504), t235611, uint32_t(5)); }); });
}
(void)({ const double t235612 = ph_95196; set(self, NM(2645), Value(t235612), SITE(150505)); t235612; });
(void)({ const Value t235613 = self; ({ const Value t235614[] = {t_95190, dt_95191, Value(ph_95196)}; invoke(t235613, NM(3616), SITE(150506), t235614, uint32_t(3)); }); });
{ Value i_95198 = lengthOf(get(self, NM(445), SITE(150507)), SITE(150508));
for (; truthy(({ const double t235616 = num(i_95198); i_95198 = Value((t235616 - 1.0)); t235616; })); ) {
if (({ Value t235618 = get(({ Value t235617 = get(self, NM(445), SITE(150509)); element(t235617, i_95198); }), NM(53), SITE(150510)); less(t235618, get(self, NM(122), SITE(150511)), 2); })) {
(void)({ const Value t235619 = self; ({ const Value t235620[] = {element(({ const Value t235621 = get(self, NM(445), SITE(150512)); ({ const Value t235622[] = {i_95198, Value(1.0)}; invoke(t235621, NM(318), SITE(150513), t235622, uint32_t(2)); }); }), 0.0)}; invoke(t235619, NM(932), SITE(150514), t235620, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(182), SITE(150515)))) {
(void)({ const Value t235623 = self; ({ const Value t235624[] = {t_95190, dt_95191}; invoke(t235623, NM(588), SITE(150516), t235624, uint32_t(2)); }); });
}
(void)({ const Value t235625 = self; ({ const Value t235626[] = {dt_95191}; invoke(t235625, NM(3617), SITE(150517), t235626, uint32_t(1)); }); });
return undefined;
}
// function 143565
Value w16403(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_95407 = c.fn->held_()[0]; const Value m3_95406 = c.fn->held_()[1];  Value buf2_95409 = c[0]; 
(void)({ const bool t236409 = false; set(b_95407, NM(856), Value(t236409), SITE(151286)); t236409; });
if (truthy(({ const Value t236414 = ({ const Value t236412 = ({ const bool t236410 = !truthy(buf2_95409); t236410 ? Value(t236410) : get(b_95407, NM(2131), SITE(151287)); }); truthy(t236412) ? t236412 : Value(!truthy(({ const Value t236411 = self; invoke(t236411, NM(3629), SITE(151288), nullptr, uint32_t(0)); }))); }); truthy(t236414) ? t236414 : Value(({ Value t236413 = get(self, NM(1991), SITE(151289)); !equal(t236413, get(get(self, NM(182), SITE(151290)), NM(1991), SITE(151291))); })); }))) {
{
(void)({ const bool t236415 = true; set(b_95407, NM(2131), Value(t236415), SITE(151292)); t236415; });
return undefined;
}
}
Value c2_95410 = get(self, NM(1991), SITE(151293)); Value s2_95411 = ({ const Value t236416 = c2_95410; invoke(t236416, NM(3648), SITE(151294), nullptr, uint32_t(0)); }); Value g_95412 = ({ const Value t236417 = c2_95410; invoke(t236417, NM(3643), SITE(151295), nullptr, uint32_t(0)); });
(void)({ const Value t236418 = buf2_95409; set(s2_95411, NM(1661), t236418, SITE(151296)); t236418; });
(void)({ const bool t236419 = true; set(s2_95411, NM(937), Value(t236419), SITE(151297)); t236419; });
(void)({ const Value t236420 = element(get(m3_95406, NM(937), SITE(151298)), 0.0); set(s2_95411, NM(3657), t236420, SITE(151299)); t236420; });
(void)({ const Value t236421 = element(get(m3_95406, NM(937), SITE(151300)), 1.0); set(s2_95411, NM(3658), t236421, SITE(151301)); t236421; });
(void)({ const double t236422 = 0.0; set(get(g_95412, NM(627), SITE(151302)), NM(495), Value(t236422), SITE(151303)); t236422; });
(void)({ const Value t236423 = s2_95411; ({ const Value t236424[] = {g_95412}; invoke(t236423, NM(3635), SITE(151304), t236424, uint32_t(1)); }); });
(void)({ const Value t236425 = g_95412; ({ const Value t236426[] = {(equal(get(buf2_95409, NM(3654), SITE(151307)), Value(1.0)) ? get(self, NM(299), SITE(151305)) : get(self, NM(533), SITE(151306)))}; invoke(t236425, NM(3635), SITE(151308), t236426, uint32_t(1)); }); });
(void)({ const Value t236427 = Value(function(w16404, "", 0, {g_95412, s2_95411}, 2)); set(s2_95411, NM(3655), t236427, SITE(151309)); t236427; });
(void)({ const Value t236428 = s2_95411; ({ const Value t236429[] = {Value(0.0), ({ Value t236433 = element(get(m3_95406, NM(937), SITE(151310)), 0.0); add(t236433, Value(({ Value t236432 = ({ const Value t236430 = self; invoke(t236430, NM(1269), SITE(151311), nullptr, uint32_t(0)); }); (num(t236432) * ({ Value t236431 = element(get(m3_95406, NM(937), SITE(151312)), 1.0); (num(t236431) - num(element(get(m3_95406, NM(937), SITE(151313)), 0.0))); })); }))); })}; invoke(t236428, NM(932), SITE(151314), t236429, uint32_t(2)); }); });
(void)({ const Value t236434 = s2_95411; set(b_95407, NM(845), t236434, SITE(151315)); t236434; });
(void)({ const Value t236435 = g_95412; set(b_95407, NM(627), t236435, SITE(151316)); t236435; });
return undefined;
}
// function 143720
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value e_95495 = c[0]; 
return Value(({ double t236930 = ({ double t236928 = ({ Value t236925 = ({ Value t236923 = ({ const Value t236919[] = {e_95495, TX(14011)}; call(G.at12_4388, undefined, t236919, uint32_t(2)); }); add(t236923, Value(({ double t236922 = (truthy(get(e_95495, NM(1328), SITE(151616))) ? 1.0 : 0.0); (t236922 * num(({ const Value t236920 = e_95495; ({ const Value t236921[] = {TX(14007), TX(191), TX(1761)}; invoke(t236920, NM(53), SITE(151617), t236921, uint32_t(3)); }); }))); }))); }); (num(t236925) * num(({ Value t236924 = get(e_95495, NM(326), SITE(151618)); add(t236924, Value((0.6 * num(get(e_95495, NM(3664), SITE(151619)))))); }))); }); (t236928 * num(({ const Value t236926 = e_95495; ({ const Value t236927[] = {Value(90.0), Value(262.0)}; invoke(t236926, NM(395), SITE(151620), t236927, uint32_t(2)); }); }))); }); (t236930 * num(({ const Value t236929[] = {get(e_95495, NM(104), SITE(151621)), Value(13.0), Value(18.0)}; call(G.up3_4386, undefined, t236929, uint32_t(3)); }))); }));
}
// function 143791
Value w16523(const Call& c) { Globals& G = *now_; (void)c;     Value e_95561 = c[0]; 
return Value((({ Value t237345 = ({ Value t237343 = ({ const Value t237340 = e_95561; ({ const Value t237341[] = {TX(8153)}; invoke(t237340, NM(53), SITE(151823), t237341, uint32_t(1)); }); }); add(t237343, ({ const Value t237342[] = {e_95561, TX(8205)}; call(G.at12_4388, undefined, t237342, uint32_t(2)); })); }); (num(t237345) * num(({ Value t237344 = get(e_95561, NM(263), SITE(151824)); add(t237344, Value((0.5 * num(get(e_95561, NM(3664), SITE(151825)))))); }))); }) * 0.35));
}
// function 143857
Value w16584(const Call& c) { Globals& G = *now_; (void)c;     Value e_95622 = c[0]; 
return Value(({ double t237871 = ({ Value t237869 = ({ Value t237867 = ({ Value t237865 = ({ const Value t237862[] = {e_95622, TX(1910)}; call(G.at12_4388, undefined, t237862, uint32_t(2)); }); add(t237865, ({ const Value t237863 = e_95622; ({ const Value t237864[] = {TX(7664), Value(5000.0)}; invoke(t237863, NM(2192), SITE(152051), t237864, uint32_t(2)); }); })); }); add(t237867, Value((equal(get(e_95622, NM(78), SITE(152052)), TX(35)) ? (0.4 * num(({ const Value t237866[] = {e_95622, TX(14061), TX(7988)}; call(G.at12_4388, undefined, t237866, uint32_t(3)); }))) : 0.0))); }); (num(t237869) * num(({ const Value t237868[] = {e_95622}; call(G.week_4390, undefined, t237868, uint32_t(1)); }))); }); (t237871 * num(({ const Value t237870[] = {e_95622, Value(11.0), Value(15.5)}; call(G.hours_4389, undefined, t237870, uint32_t(3)); }))); }));
}
// function 143860
Value w16586(const Call& c) { (void)c;     Value e_95624 = c[0]; 
return Value((((equal(get(e_95624, NM(419), SITE(152055)), TX(156)) || equal(get(e_95624, NM(419), SITE(152056)), TX(1410))) || equal(get(e_95624, NM(419), SITE(152057)), TX(1784))) ? 0.8 : 0.0));
}
// wet4 143866
Value w16591(const Call& c) { (void)c;     Value e_95629 = c[0]; 
return Value((truthy(get(e_95629, NM(1328), SITE(152065))) ? 1.0 : 0.0));
}
// function 143872
Value w16600(const Call& c) { Globals& G = *now_; (void)c;     Value e_95638 = c[0]; 
return Value(({ double t237952 = ({ double t237949 = ({ Value t237947 = ({ const Value t237944[] = {e_95638, TX(1875), TX(7281)}; call(G.at12_4388, undefined, t237944, uint32_t(3)); }); (num(t237947) * num(({ const Value t237945 = e_95638; ({ const Value t237946[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t237945, NM(395), SITE(152094), t237946, uint32_t(3)); }); }))); }); (t237949 * num(({ const Value t237948[] = {get(e_95638, NM(104), SITE(152095)), Value(23.0), Value(27.0)}; call(G.up3_4386, undefined, t237948, uint32_t(3)); }))); }); (t237952 * num(({ const Value t237950 = e_95638; ({ const Value t237951[] = {Value(16.0), Value(28.0)}; invoke(t237950, NM(377), SITE(152096), t237951, uint32_t(2)); }); }))); }));
}
// function 144064
Value w16727(const Call& c) { (void)c;     Value e_95773 = c[0]; 
return Value(({ double t238650 = ({ double t238648 = (0.4 * num(({ const Value t238644 = e_95773; ({ const Value t238645[] = {TX(182), TX(52), TX(3334)}; invoke(t238644, NM(53), SITE(152468), t238645, uint32_t(3)); }); }))); (t238648 + (0.7 * num(({ const Value t238646 = e_95773; ({ const Value t238647[] = {Value(1500.0)}; invoke(t238646, NM(197), SITE(152469), t238647, uint32_t(1)); }); })))); }); (t238650 * ({ double t238649 = (0.4 + (0.8 * num(get(e_95773, NM(3664), SITE(152470))))); (t238649 + (0.9 * num(get(e_95773, NM(326), SITE(152471))))); })); }));
}
// function 144084
Value w16745(const Call& c) { (void)c;     Value e_95791 = c[0]; 
return Value((({ Value t238786 = ({ const Value t238782 = e_95791; ({ const Value t238783[] = {TX(14017), TX(52), TX(199)}; invoke(t238782, NM(53), SITE(152542), t238783, uint32_t(3)); }); }); (num(t238786) * num(({ const Value t238784 = e_95791; ({ const Value t238785[] = {Value((-1.0)), Value(3.0)}; invoke(t238784, NM(377), SITE(152543), t238785, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144091
Value w16752(const Call& c) { (void)c;     Value e_95798 = c[0]; 
return Value((({ Value t238832 = ({ Value t238829 = ({ Value t238828 = get(e_95798, NM(326), SITE(152563)); add(t238828, Value((0.5 * num(get(e_95798, NM(3664), SITE(152564)))))); }); add(t238829, Value((0.5 * num(get(e_95798, NM(3663), SITE(152565)))))); }); (num(t238832) * num(({ const Value t238830 = e_95798; ({ const Value t238831[] = {TX(14017)}; invoke(t238830, NM(53), SITE(152566), t238831, uint32_t(1)); }); }))); }) * 0.8));
}
// function 144212
Value w16796(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_95867 = c.fn->held_()[0]; const Value r_95868 = c.fn->held_()[1];  Value i_95869 = c[0]; 
return Value((equal(get(i_95869, NM(85), SITE(152832)), what_95867) && less(Value(({ double t239241 = ({ Value t239240 = get(i_95869, NM(77), SITE(152833)); (num(t239240) - num(get(self, NM(1754), SITE(152834)))); }); Jhypot(t239241, num(get(i_95869, NM(108), SITE(152835)))); })), r_95868, 0)));
}
// function 144427
Value w16824(const Call& c) { (void)c;   const Value r_95947 = c.fn->held_()[0]; const Value t_95949 = c.fn->held_()[1]; const double long5_95960 = num(c.fn->held_()[2]);  Value q2_95970 = c[0]; 
return Value((((!equal(q2_95970, r_95947) && ({ Value t239694 = get(q2_95970, NM(167), SITE(153286)); equal(t239694, get(r_95947, NM(167), SITE(153287))); })) && less(get(q2_95970, NM(115), SITE(153288)), Value(0.0), 2)) && ({ Value t239695 = get(q2_95970, NM(494), SITE(153289)); less(t239695, add(t_95949, Value(long5_95960)), 1); })));
}
// function 144836
Value w16869(const Call& c) { (void)c;     Value v_96162 = c[0]; 
return made(SHAPE(2317), {get(get(v_96162, NM(221), SITE(153892)), NM(167), SITE(153893)), get(get(v_96162, NM(221), SITE(153894)), NM(3691), SITE(153895))});
}
// add10 145573
Value f16950(Value from3_96468, double len2_96469, Value k2_96470, double tau_96471, double rise_96472, Value R3_96460, double n3_96461, Value G16_96462) { 
double q2_96473 = std::exp(((-1.0) / (num(R3_96460) * tau_96471)));
Value v_96474 = k2_96470;
{ double i_96475 = std::ceil((num(from3_96468) * num(R3_96460))); double j_96476 = 0.0; double m3_96477 = Jmin(n3_96461, (i_96475 + len2_96469));
for (; (i_96475 < m3_96477); (i_96475 = (i_96475 + 1.0)), (j_96476 = (j_96476 + 1.0))) {
{
(void)({ const Value t241558 = G16_96462; const Value t241559 = Value(i_96475); const Value t241560 = element(t241558, t241559); const Value t241561 = add(t241560, ((j_96476 < rise_96472) ? Value((({ Value t241562 = v_96474; (num(t241562) * j_96476); }) / rise_96472)) : v_96474)); put(t241558, t241559, t241561); t241561; });
(void)(v_96474 = Value((num(v_96474) * q2_96473)));
}
} }
return undefined;
}
// function 145791
Value w16972(const Call& c) { (void)c;   Box* r_96566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_96601 = c[0]; Value n3_96602 = c[1]; 
double y_96603 = 0.0;
{ double i_96604 = 0.0;
for (; less(Value(i_96604), n3_96602, 0); (i_96604 = (i_96604 + 1.0))) {
(void)({ double t241867 = i_96604; ({ const double t241866 = (y_96603 = ({ double t241865 = y_96603; (t241865 + (0.32 * ({ double t241864 = f16967(r_96566); (t241864 - y_96603); }))); })); put(x_96601, Value(t241867), Value(t241866)); t241866; }); });
} }
return undefined;
}
// function 146219
Value w17023(const Call& c) { (void)c;   const Value lim9_96766 = c.fn->held_()[0];  Value c3_96773 = c[0]; 
return Value(({ Value t242428 = get(c3_96773, NM(1041), SITE(155908)); less(t242428, add(lim9_96766, Value(0.001)), 2); }));
}
// function 146427
Value w17084(const Call& c) { (void)c;     Value a2_96942 = c[0]; Value c2_96943 = c[1]; 
return add(a2_96942, get(c2_96943, NM(58), SITE(156247)));
}
// function 146621
Value w17120(const Call& c) { (void)c;   const Value d_97024 = c.fn->held_()[0];  Value n3_97025 = c[0]; Value q2_97026 = c[1]; 
return Value((((num(n3_97025) * num(element(get(d_97024, NM(0), SITE(156422)), q2_97026))) * M_PI) / 30000.0));
}
// function 147544
Value w17176(const Call& c) { (void)c;   const Value b_97394 = c.fn->held_()[0]; const Value l_97390 = c.fn->held_()[1]; const Value k_97386 = c.fn->held_()[2]; const double y_97391 = num(c.fn->held_()[3]); const double R3_97392 = num(c.fn->held_()[4]); const Value hair_97408 = c.fn->held_()[5];  Value f3_97409 = c[0]; Value pace5_97410 = c[1]; Value r_97411 = c[2]; 
double q2_97412 = ((num(({ const Value t244355[] = {Value(10.0)}; call(r_97411, undefined, t244355, uint32_t(1)); })) * 2.0) - 1.0); double L3_97413 = ({ double t244357 = Jmax(0.012, (((9.0 * num(b_97394)) * num(pace5_97410)) * 0.021)); (t244357 * (0.6 + (0.8 * num(({ const Value t244356[] = {Value(11.0)}; call(r_97411, undefined, t244356, uint32_t(1)); }))))); }); double X02_97414 = (0.1 + (num(f3_97409) * 1.15)); double a2_97415 = (num(l_97390) - (X02_97414 * num(k_97386))); double y02_97416 = ({ double t244362 = ({ double t244358 = (y_97391 + ((q2_97412 * R3_97392) * (0.82 + (0.28 * num(f3_97409))))); (t244358 - ((((num(f3_97409) * num(f3_97409)) * 0.1) * num(k_97386)) * (1.0 - q2_97412))); }); (t244362 + ({ double t244361 = (0.012 * num(k_97386)); (t244361 * std::sin(({ double t244360 = (num(f3_97409) * 9.0); (t244360 + (num(({ const Value t244359[] = {Value(12.0)}; call(r_97411, undefined, t244359, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_97417 = (((((q2_97412 * R3_97392) * 0.28) - ((((2.0 * num(f3_97409)) * 0.1) * num(k_97386)) * (1.0 - q2_97412))) / 1.15) * L3_97413); double s2_97418 = ({ double t244364 = (num(b_97394) * std::sin((M_PI * num(f3_97409)))); (t244364 * (0.35 + (0.65 * num(({ const Value t244363[] = {Value(13.0)}; call(r_97411, undefined, t244363, uint32_t(1)); }))))); });
(void)({ const Value t244365 = element(hair_97408, Jmin(2.0, double(i32((s2_97418 * 3.0)) | i32(0.0)))); ({ const Value t244366[] = {Value(a2_97415), Value(y02_97416), Value((L3_97413 * num(k_97386))), Value(dy_97417)}; invoke(t244365, NM(2), SITE(157449), t244366, uint32_t(4)); }); });
return undefined;
}
// q_ 148111
double f17240(Value v_97752) { 
return (Jround((num(v_97752) / 10.0)) * 10.0);
}
Value w17240(const Call& c) { (void)c;  return Value(f17240(c[0])); }
// to 148796
double f17326(Value x_98246, Value goes2_98241) { Globals& G = *now_; 
return (truthy(goes2_98241) ? ({ Value t246438 = ({ const Value t246437[] = {x_98246}; call(G.slip_677, undefined, t246437, uint32_t(1)); }); (num(t246438) * num(get(G.STOP_672, NM(854), SITE(159296)))); }) : 0.0);
}
// paint 149925
Value w17425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98638 = c[0]; 
Box* wedge2_98672 = box();
Box* pour_98678 = box();
Box* fuel2_98679 = box();
Box* level2_98681 = box();
if (truthy(({ const bool t247926 = !truthy(({ const Value t247921 = get(self, NM(1700), SITE(161079)); !truthy(t247921) ? t247921 : get(self, NM(1474), SITE(161080)); })); !t247926 ? Value(t247926) : ({ const Value t247922 = get(get(self, NM(77), SITE(161081)), NM(480), SITE(161082)); ({ const Value t247923[] = {({ const Value t247924 = G.TICK_204; invoke(t247924, NM(53), SITE(161083), nullptr, uint32_t(0)); }), ({ const Value t247925 = get(t_98638, NM(1402), SITE(161084)); !t247925.none() ? t247925 : Value((num(get(t_98638, NM(1829), SITE(161085))) / 3.6)); })}; invoke(t247922, NM(397), SITE(161086), t247923, uint32_t(2)); }); }); }))) {
(void)({ const Value t247927 = get(self, NM(77), SITE(161087)); invoke(t247927, NM(2462), SITE(161088), nullptr, uint32_t(0)); });
}
Value x_98639 = ({ const Value t247928 = get(self, NM(77), SITE(161089)); invoke(t247928, NM(1188), SITE(161090), nullptr, uint32_t(0)); });
if ((!truthy(x_98639) || !truthy(get(self, NM(119), SITE(161091))))) {
return undefined;
}
const Value t247929 = get(self, NM(77), SITE(161092)); needObject(t247929); Value w_98640 = get(t247929, NM(4), SITE(161093)); Value h4_98641 = get(t247929, NM(182), SITE(161094)); Value i_98642 = ({ const Value t247930 = get(self, NM(3526), SITE(161095)); invoke(t247930, NM(930), SITE(161096), nullptr, uint32_t(0)); }); Value g_98643 = ({ const Value t247931 = get(self, NM(3526), SITE(161097)); invoke(t247931, NM(3808), SITE(161098), nullptr, uint32_t(0)); }); bool mph_98644 = less(get(G.U_21, NM(135), SITE(161099)), Value(1.0), 0);
(void)({ g_98643; undefined; });
(void)({ const Value t247932 = self; ({ const Value t247933[] = {i_98642}; invoke(t247932, NM(866), SITE(161100), t247933, uint32_t(1)); }); });
(void)({ const Value t247935 = ({ const Value t247934 = get(t_98638, NM(1402), SITE(161101)); !t247934.none() ? t247934 : Value((num(get(t_98638, NM(1829), SITE(161102))) / 3.6)); }); set(self, NM(899), t247935, SITE(161103)); t247935; });
Value f3_98645 = ({ const Value t247936 = self; invoke(t247936, NM(268), SITE(161104), nullptr, uint32_t(0)); }); Value much2_98646 = get(G.HUD_63, NM(218), SITE(161105)); Value two7_98647 = ({ const bool t247939 = (less(h4_98641, Value(170.0), 1) && ({ Value t247937 = get(t_98638, NM(3828), SITE(161106)); !equal(t247937, ({ 0.0; undefined; })); })); !t247939 ? Value(t247939) : ({ const bool t247938 = !truthy(much2_98646); t247938 ? Value(t247938) : get(f3_98645, NM(299), SITE(161107)); }); }); double info_98648 = (truthy(two7_98647) ? 38.0 : (less(much2_98646, Value(1.0), 1) ? 0.0 : 20.0)); double prof_98649 = (truthy(({ const Value t247943 = ({ const Value t247942 = ({ const Value t247941 = ({ const Value t247940 = get(get(self, NM(179), SITE(161108)), NM(398), SITE(161109)); !truthy(t247940) ? t247940 : Value(less(much2_98646, Value(2.0), 0)); }); !truthy(t247941) ? t247941 : Value(less(h4_98641, Value(190.0), 1)); }); !truthy(t247942) ? t247942 : Value(!truthy(get(f3_98645, NM(299), SITE(161110)))); }); !truthy(t247943) ? t247943 : Value(less(global(NM(10), SITE(161111)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_98650 = (num(h4_98641) - prof_98649); double foot8_98651 = (truthy(get(f3_98645, NM(299), SITE(161112))) ? (H6_98650 * 0.33) : 0.0);
Value st4_98652 = made(SHAPE(2432), {get(self, NM(1700), SITE(161113)), ({ const Value t247944 = get(self, NM(3814), SITE(161114)); truthy(t247944) ? t247944 : Value(0.0); }), (truthy(get(self, NM(1700), SITE(161115))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t247945 = get(t_98638, NM(1394), SITE(161116)); equal(t247945, ({ 0.0; undefined; })); }) || less(get(t_98638, NM(1394), SITE(161117)), Value(0.0), 1))), get(self, NM(1754), SITE(161118)), ({ const Value t247946 = get(t_98638, NM(1402), SITE(161119)); !t247946.none() ? t247946 : Value((num(get(t_98638, NM(1829), SITE(161120))) / 3.6)); }), lengthOf(element(G.ART_1313, i_98642), SITE(161121)), i_98642, get(self, NM(53), SITE(161122)), get(get(self, NM(883), SITE(161123)), NM(854), SITE(161124)), get(get(self, NM(883), SITE(161125)), NM(1288), SITE(161126)), get(get(self, NM(883), SITE(161127)), NM(606), SITE(161128)), get(get(get(self, NM(883), SITE(161129)), NM(2232), SITE(161130)), NM(602), SITE(161131)), get(self, NM(3829), SITE(161132)), (truthy(get(f3_98645, NM(299), SITE(161139))) ? Value(({ Value t247947 = get(f3_98645, NM(450), SITE(161133)); (num(t247947) - (0.12 * num(get(self, NM(833), SITE(161134))))); })) : (less(much2_98646, Value(2.0), 1) ? Value(0.64) : ((H6_98650 > 200.0) ? Value((({ double t247948 = (((H6_98650 - info_98648) - 14.0) - (74.0 * num(get(self, NM(833), SITE(161135))))); Jmin(t247948, ((less(get(f3_98645, NM(479), SITE(161137)), Value(200.0), 1) && !truthy(get(self, NM(1700), SITE(161138)))) ? (num(get(f3_98645, NM(479), SITE(161136))) - 24.0) : H6_98650)); }) / H6_98650)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(833), SITE(161140))))), Value(({ double t247952 = (truthy(get(f3_98645, NM(1971), SITE(161141))) ? 1.16 : 1.0); (t247952 * (1.0 + ({ Value t247951 = get(self, NM(833), SITE(161142)); (num(t247951) * num(({ const Value t247950 = ({ Value t247949 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t247949, get(self, NM(1096), SITE(161143))); }); !t247950.none() ? t247950 : Value(0.0); }))); }))); })), get(self, NM(91), SITE(161144)), Value(Jmin(1.0, ({ Value t247956 = ({ const Value t247953 = get(t_98638, NM(0), SITE(161145)); truthy(t247953) ? t247953 : Value(0.0); }); (num(t247956) / num(({ const Value t247955 = get(({ const Value t247954 = get(self, NM(3526), SITE(161146)); invoke(t247954, NM(2210), SITE(161147), nullptr, uint32_t(0)); }), NM(1844), SITE(161148)); truthy(t247955) ? t247955 : Value(7000.0); }))); }))), get(self, NM(2407), SITE(161149)), get(self, NM(441), SITE(161150)), ({ const Value t247958 = self; Value t247957 = get(t247958, NM(1395), SITE(161151)); if (t247957.none()) { t247957 = ({ const Value t247959 = self; invoke(t247959, NM(1430), SITE(161153), nullptr, uint32_t(0)); }); set(t247958, NM(1395), t247957, SITE(161152)); } t247957; }), get(self, NM(1339), SITE(161154)), ({ const Value t247960 = get(self, NM(3809), SITE(161155)); !truthy(t247960) ? t247960 : Value((std::fabs(num(get(t_98638, NM(1829), SITE(161156)))) > 1.0)); }), ({ const Value t247962 = get(self, NM(258), SITE(161157)); !truthy(t247962) ? t247962 : made(SHAPE(2244), {(truthy(({ const Value t247961 = get(get(self, NM(258), SITE(161160)), NM(1372), SITE(161161)); !truthy(t247961) ? t247961 : Value(less(get(t_98638, NM(1394), SITE(161162)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(258), SITE(161158)), NM(450), SITE(161159))), get(get(self, NM(258), SITE(161163)), NM(428), SITE(161164)), get(get(self, NM(258), SITE(161165)), NM(535), SITE(161166)), Value((less(get(t_98638, NM(1394), SITE(161167)), Value(0.0), 1) && less(get(t_98638, NM(35), SITE(161168)), Value(0.0), 0)))}); }), get(self, NM(102), SITE(161169)), get(self, NM(123), SITE(161170)), (mph_98644 ? TX(659) : ({ 0.0; undefined; })), ({ const Value t247964 = ({ Value t247963 = G.SHARE3_4521; element(t247963, get(get(self, NM(179), SITE(161171)), NM(586), SITE(161172))); }); !t247964.none() ? t247964 : Value(0.85); }), get(g_98643, NM(422), SITE(161173)), Value(function(w17426, "car", 6, {i_98642, w_98640, Value(H6_98650), self}, 2))}); Value box10_98653 = made(SHAPE(1927), {Value(0.0), Value(0.0), w_98640, Value(H6_98650)}); Value flat10_98654 = Value(function(w17428, "flat10", 0, {x_98639, box10_98653, st4_98652, self}, 2)); Value r_98655 = (truthy(({ const Value t247974 = get(self, NM(1700), SITE(161191)); !truthy(t247974) ? t247974 : get(self, NM(1474), SITE(161192)); })) ? ({ const Value t247965 = get(self, NM(1474), SITE(161174)); ({ const Value t247966[] = {x_98639, box10_98653, st4_98652, made(SHAPE(2433), {get(g_98643, NM(726), SITE(161175)), t_98638, ({ double t247967 = (((equal(much2_98646, Value(2.0)) && !truthy(get(f3_98645, NM(299), SITE(161176)))) ? 20.0 : info_98648) + 4.0); add(Value(t247967), (equal(get(g_98643, NM(726), SITE(161177)), Value(2.0)) ? call(G.stoop_62, undefined, nullptr, uint32_t(0)) : Value(0.0))); }), Value((less(much2_98646, Value(2.0), 1) && !truthy(get(f3_98645, NM(299), SITE(161178))))), ({ Value t247969; t247969 = ({ const Value t247970 = get(self, NM(3526), SITE(161179)); const Value t247971 = get(t247970, NM(2210), SITE(161180)); if (t247971.none()) goto L247968; call(t247971, t247970, nullptr, uint32_t(0)); }); L247968: t247969; }), (((!truthy(get(f3_98645, NM(299), SITE(161183))) && less(much2_98646, Value(3.0), 0)) && less(get(element(G.ART_1313, i_98642), NM(40), SITE(161184)), Value(1.9), 1)) ? Value(({ double t247972 = (less(get(element(G.ART_1313, i_98642), NM(40), SITE(161181)), Value(3.0), 1) ? 0.58 : 0.48); (t247972 * (less(global(NM(10), SITE(161182)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_98649) / H6_98650)) : 1.0)); })) : ({ 0.0; undefined; })), Value((((!truthy(get(f3_98645, NM(299), SITE(161185))) && less(much2_98646, Value(3.0), 0)) && less(get(element(G.ART_1313, i_98642), NM(40), SITE(161186)), Value(3.0), 1)) ? (num(w_98640) * 0.46) : 0.0)), get(f3_98645, NM(299), SITE(161187)), get(f3_98645, NM(1971), SITE(161188)), Value(function(w17429, "floor", 0, {f3_98645}, 2)), Value((truthy(({ const Value t247973 = self; invoke(t247973, NM(259), SITE(161189), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat10_98654}; invoke(t247965, NM(307), SITE(161190), t247966, uint32_t(5)); }); }) : call(flat10_98654, undefined, nullptr, uint32_t(0)));
{
Value c2_98710 = ({ const Value t247976 = self; Value t247975 = get(t247976, NM(847), SITE(161193)); if (!truthy(t247975)) { t247975 = construct(G.Cover_219, nullptr, uint32_t(0)); set(t247976, NM(847), t247975, SITE(161194)); } t247975; });
if (less(({ const Value t247977 = c2_98710; ({ const Value t247978[] = {({ const Value t247980 = ({ const Value t247979 = get(self, NM(1700), SITE(161195)); !truthy(t247979) ? t247979 : Value(!truthy(get(self, NM(3520), SITE(161196)))); }); !truthy(t247980) ? t247980 : Value(!truthy(get(self, NM(924), SITE(161197)))); }), get(self, NM(1474), SITE(161198)), ({ const Value t247981 = get(t_98638, NM(1402), SITE(161199)); !t247981.none() ? t247981 : Value((num(get(t_98638, NM(1829), SITE(161200))) / 3.6)); }), ({ const Value t247982 = get(self, NM(3819), SITE(161201)); truthy(t247982) ? t247982 : Value(0.0); })}; invoke(t247977, NM(397), SITE(161202), t247978, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t247983 = c2_98710; ({ const Value t247984[] = {x_98639, box10_98653, get(r_98655, NM(271), SITE(161203)), ({ Value t247986; t247986 = ({ const Value t247987 = get(r_98655, NM(271), SITE(161204)); if (t247987.none()) goto L247985; const Value t247988 = get(t247987, NM(267), SITE(161205)); if (t247988.none()) goto L247985; ({ const Value t247989[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(t247988, t247987, t247989, uint32_t(1)); }); }); L247985: t247986; }), ({ const Value t247993 = ({ Value t247991; t247991 = ({ const Value t247992 = get(self, NM(1474), SITE(161206)); if (t247992.none()) goto L247990; get(t247992, NM(274), SITE(161207)); }); L247990: t247991; }); !t247993.none() ? t247993 : Value((truthy(get(f3_98645, NM(299), SITE(161208))) ? 0.3 : 0.5)); })}; invoke(t247983, NM(307), SITE(161209), t247984, uint32_t(5)); }); });
}
}
(void)({ const Value t247994 = get(r_98655, NM(155), SITE(161210)); set(self, NM(3799), t247994, SITE(161211)); t247994; });
(void)({ const bool t247996 = ({ Value t247995 = get(r_98655, NM(1404), SITE(161212)); less(t247995, Value((truthy(get(self, NM(203), SITE(161213))) ? 0.12 : 0.3)), 1); }); set(self, NM(203), Value(t247996), SITE(161214)); t247996; });
(void)({ const Value t247997 = get(r_98655, NM(1404), SITE(161215)); set(self, NM(1404), t247997, SITE(161216)); t247997; });
(void)({ const Value t247999 = (truthy(get(r_98655, NM(271), SITE(161220))) ? ({ const Value t247998[] = {get(r_98655, NM(271), SITE(161217)), get(self, NM(119), SITE(161218)), get(self, NM(1754), SITE(161219))}; call(G.within_290, undefined, t247998, uint32_t(3)); }) : null); set(self, NM(490), t247999, SITE(161221)); t247999; });
(void)({ const Value t248000 = get(r_98655, NM(239), SITE(161222)); set(self, NM(239), t248000, SITE(161223)); t248000; });
(void)({ const Value t248001 = get(r_98655, NM(284), SITE(161224)); set(self, NM(284), t248001, SITE(161225)); t248001; });
(void)({ const Value t248002 = get(r_98655, NM(204), SITE(161226)); set(self, NM(204), t248002, SITE(161227)); t248002; });
(void)({ const Value t248005 = ({ const Value t248004 = self; Value t248003 = get(t248004, NM(1972), SITE(161228)); if (!truthy(t248003)) { t248003 = construct(G.RoadFeel_4519, nullptr, uint32_t(0)); set(t248004, NM(1972), t248003, SITE(161229)); } t248003; }); ({ const Value t248006[] = {made(SHAPE(2434), {get(self, NM(119), SITE(161230)), get(r_98655, NM(120), SITE(161231)), get(self, NM(1754), SITE(161232)), ({ const Value t248007 = get(t_98638, NM(1402), SITE(161233)); !t248007.none() ? t248007 : Value((num(get(t_98638, NM(1829), SITE(161234))) / 3.6)); }), Value(({ Value t248011 = get(({ const Value t248008 = get(element(G.ART_1313, i_98642), NM(583), SITE(161235)); ({ const Value t248009[] = {Value((-1.0))}; invoke(t248008, NM(53), SITE(161236), t248009, uint32_t(1)); }); }), NM(7), SITE(161237)); (num(t248011) - (num(({ Value t248010 = get(element(G.ART_1313, i_98642), NM(532), SITE(161238)); add(t248010, get(element(G.ART_1313, i_98642), NM(534), SITE(161239))); })) / 2.0)); })), get(self, NM(3819), SITE(161240)), get(({ const Value t248012[] = {get(self, NM(119), SITE(161241))}; call(G.liveOf_1737, undefined, t248012, uint32_t(1)); }), NM(586), SITE(161242)), get(r_98655, NM(332), SITE(161243)), get(get(r_98655, NM(120), SITE(161244)), NM(488), SITE(161245)), Value((less(get(get(self, NM(883), SITE(161246)), NM(854), SITE(161247)), Value(0.4), 1) || !!truthy(get(self, NM(924), SITE(161248))))), (truthy(get(self, NM(924), SITE(161250))) ? null : get(self, NM(883), SITE(161249)))}), Value(function(w17430, "", 2, {self}, 2))}; invoke(t248005, NM(397), SITE(161251), t248006, uint32_t(2)); }); });
{
Value A3_98713 = get(self, NM(490), SITE(161252)); double l2_98714 = (truthy(A3_98713) ? (num(({ Value t248014 = ({ Value t248013 = element(A3_98713, 0.0); add(t248013, element(A3_98713, 1.0)); }); add(t248014, element(A3_98713, 2.0)); })) / 3.0) : 0.0); double p_98715 = (l2_98714 * ({ Value t248025 = ({ const Value t248015 = get(r_98655, NM(332), SITE(161253)); truthy(t248015) ? t248015 : Value(0.0); }); Value t248026 = ({ const Value t248019 = ({ Value t248017; t248017 = ({ const Value t248018 = get(r_98655, NM(271), SITE(161254)); if (t248018.none()) goto L248016; get(t248018, NM(1147), SITE(161255)); }); L248016: t248017; }); truthy(t248019) ? t248019 : Value(0.0); }); Value t248027 = ({ const Value t248020 = get(get(r_98655, NM(120), SITE(161256)), NM(189), SITE(161257)); truthy(t248020) ? t248020 : Value(0.0); }); Jmax(Jmax(Jmax(Jmax(num(t248025), num(t248026)), num(t248027)), (truthy(({ Value t248022; t248022 = ({ const Value t248024 = ({ const Value t248023 = get(get(get(self, NM(119), SITE(161258)), NM(78), SITE(161259)), NM(392), SITE(161260)); if (t248023.none()) goto L248021; element(t248023, get(get(r_98655, NM(120), SITE(161261)), NM(376), SITE(161262))); }); if (t248024.none()) goto L248021; get(t248024, NM(478), SITE(161263)); }); L248021: t248022; })) ? 0.7 : 0.0)), 0.3); }));
(void)({ const Value t248028 = G.EYE_73; const Value t248030 = get(t248028, NM(32), SITE(161264)); const Value t248031 = add(t248030, Value((({ Value t248033 = ({ const Value t248032[] = {Value(((p_98715 - 0.3) / 0.2))}; call(G.clamp26_4530, undefined, t248032, uint32_t(1)); }); (num(t248033) - num(get(G.EYE_73, NM(32), SITE(161265)))); }) * 0.06))); set(t248028, NM(32), t248031, SITE(161266)); t248031; });
(void)({ const double t248034 = p_98715; set(self, NM(1055), Value(t248034), SITE(161267)); t248034; });
Value B12_98716 = get(get(global(NM(5), SITE(161268)), NM(6), SITE(161269)), NM(18), SITE(161270)); Value on13_98717 = ({ const Value t248035 = B12_98716; ({ const Value t248036[] = {TX(1428)}; invoke(t248035, NM(2346), SITE(161271), t248036, uint32_t(1)); }); });
if ((truthy(on13_98717) ? less(get(G.EYE_73, NM(32), SITE(161272)), Value(0.35), 0) : less(get(G.EYE_73, NM(32), SITE(161273)), Value(0.65), 1))) {
(void)({ const Value t248037 = B12_98716; ({ const Value t248038[] = {TX(1428), Value(!truthy(on13_98717))}; invoke(t248037, NM(19), SITE(161274), t248038, uint32_t(2)); }); });
}
}
(void)({ const Value t248040 = ({ const Value t248039 = get(get(r_98655, NM(120), SITE(161275)), NM(488), SITE(161276)); truthy(t248039) ? t248039 : Value(0.0); }); set(self, NM(3806), t248040, SITE(161277)); t248040; });
(void)({ const Value t248042 = ({ const Value t248041 = get(r_98655, NM(332), SITE(161278)); truthy(t248041) ? t248041 : Value(0.0); }); set(self, NM(3807), t248042, SITE(161279)); t248042; });
(void)({ const Value t248043 = get(get(r_98655, NM(120), SITE(161280)), NM(65), SITE(161281)); set(self, NM(65), t248043, SITE(161282)); t248043; });
(void)({ const bool t248044 = !!truthy(get(get(r_98655, NM(120), SITE(161283)), NM(485), SITE(161284))); set(self, NM(293), Value(t248044), SITE(161285)); t248044; });
(void)({ const bool t248045 = !!truthy(get(get(r_98655, NM(120), SITE(161286)), NM(453), SITE(161287))); set(self, NM(453), Value(t248045), SITE(161288)); t248045; });
Value o_98656 = ({ const Value t248046 = get(self, NM(119), SITE(161289)); ({ const Value t248047[] = {get(self, NM(1754), SITE(161290)), get(self, NM(102), SITE(161291))}; invoke(t248046, NM(53), SITE(161292), t248047, uint32_t(2)); }); }); double hh_98657 = std::floor(Jmod(num(get(self, NM(102), SITE(161293))), 24.0)); double mm_98658 = std::floor((Jmod(num(get(self, NM(102), SITE(161294))), 1.0) * 60.0)); double y_98659 = (((H6_98650 - info_98648) - (truthy(get(f3_98645, NM(299), SITE(161296))) ? (num(get(f3_98645, NM(3531), SITE(161295))) - info_98648) : 0.0)) + 12.0); Value up6_98660 = ({ const Value t248048 = self; ({ const Value t248049[] = {Value((num(get(o_98656, NM(391), SITE(161297))) * 100.0))}; invoke(t248048, NM(418), SITE(161298), t248049, uint32_t(1)); }); });
(void)({ const Value t248050 = TX(12); set(x_98639, NM(28), t248050, SITE(161299)); t248050; });
{

{
double go4_98725 = (truthy(get(self, NM(178), SITE(161300))) ? 0.3 : 1.0);
(void)({ const Value t248053 = (({ Value t248052 = get(self, NM(836), SITE(161303)); equal(t248052, ({ 0.0; undefined; })); }) ? Value(go4_98725) : ({ Value t248051 = get(self, NM(836), SITE(161301)); add(t248051, Value(((go4_98725 - num(get(self, NM(836), SITE(161302)))) * 0.08))); })); set(self, NM(836), t248053, SITE(161304)); t248053; });
}
if (truthy(get(f3_98645, NM(13), SITE(161305)))) {
(void)({ double t248055 = ({ Value t248054 = add(get(f3_98645, NM(13), SITE(161306)), Value(34.0)); (num(t248054) * (0.35 + (0.3 * num(get(self, NM(836), SITE(161307)))))); }); f17432(0.0, t248055, (0.5 * num(get(self, NM(836), SITE(161308)))), Value(0.0), x_98639, w_98640); });
}
if (truthy(({ const Value t248058 = ({ const Value t248057 = ({ const double t248056 = foot8_98651; !truthy(t248056) ? Value(t248056) : Value(less(much2_98646, Value(3.0), 0)); }); !truthy(t248057) ? t248057 : get(self, NM(1700), SITE(161309)); }); !truthy(t248058) ? t248058 : Value(equal(get(g_98643, NM(726), SITE(161310)), Value(1.0))); }))) {
{
double s2_98726 = ((H6_98650 - num(get(f3_98645, NM(3531), SITE(161311)))) - 14.0);
(void)f17432((s2_98726 - 40.0), s2_98726, 0.0, Value(0.56), x_98639, w_98640);
(void)f17432(s2_98726, H6_98650, 0.56, Value(0.82), x_98639, w_98640);
}
} else {
if (truthy(foot8_98651)) {
(void)f17432((H6_98650 - foot8_98651), H6_98650, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(178), SITE(161312))) ? 0.0 : 0.5))}), much2_98646), x_98639, w_98640);
} else {
if (truthy(info_98648)) {
{
double a2_98727 = (truthy(({ const Value t248059 = get(self, NM(1700), SITE(161313)); !truthy(t248059) ? t248059 : Value(equal(get(g_98643, NM(726), SITE(161314)), Value(1.0))); })) ? 0.86 : 0.62);
(void)f17432(((H6_98650 - info_98648) - 22.0), (H6_98650 - info_98648), 0.0, Value(a2_98727), x_98639, w_98640);
(void)({ const Value t248060 = glue({TX(20), Value(a2_98727), TX(21)}); set(x_98639, NM(25), t248060, SITE(161315)); t248060; });
(void)({ const Value t248061 = x_98639; ({ const Value t248062[] = {Value(0.0), Value((H6_98650 - info_98648)), w_98640, Value(info_98648)}; invoke(t248061, NM(44), SITE(161316), t248062, uint32_t(4)); }); });
}
}
}
}
{
Value L3_98728 = ({ const Value t248063 = self; ({ const Value t248064[] = {f3_98645, w_98640, Value(y_98659), Value(H6_98650)}; invoke(t248063, NM(450), SITE(161317), t248064, uint32_t(4)); }); }); Value a2_98729 = (truthy(({ const Value t248067 = ({ const Value t248066 = get(f3_98645, NM(299), SITE(161319)); !truthy(t248066) ? t248066 : get(get(self, NM(179), SITE(161320)), NM(398), SITE(161321)); }); !truthy(t248067) ? t248067 : Value(less(much2_98646, Value(2.0), 0)); })) ? (truthy(L3_98728) ? Value(1.0) : ({ const Value t248065[] = {Value(((1.0 - num(get(self, NM(836), SITE(161318)))) / 0.7))}; call(G.clamp26_4530, undefined, t248065, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t248068 = L3_98728; set(self, NM(190), t248068, SITE(161322)); t248068; });
if (truthy(({ const Value t248075 = ({ const Value t248074 = ({ const Value t248071 = ({ const Value t248070 = ({ const Value t248069 = get(f3_98645, NM(299), SITE(161323)); !truthy(t248069) ? t248069 : Value(!truthy(much2_98646)); }); !truthy(t248070) ? t248070 : get(self, NM(1700), SITE(161324)); }); !truthy(t248071) ? t248071 : get(self, NM(1474), SITE(161325)); }); !truthy(t248074) ? t248074 : ({ const Value t248072 = get(get(global(NM(5), SITE(161326)), NM(6), SITE(161327)), NM(18), SITE(161328)); ({ const Value t248073[] = {TX(4824)}; invoke(t248072, NM(2346), SITE(161329), t248073, uint32_t(1)); }); }); }); !truthy(t248075) ? t248075 : get(f3_98645, NM(3827), SITE(161330)); }))) {
{
Value m4_98730 = get(f3_98645, NM(3827), SITE(161331));
(void)({ double t248077 = (num(get(m4_98730, NM(12), SITE(161332))) - 12.0); double t248078 = ({ Value t248076 = get(m4_98730, NM(1869), SITE(161333)); (num(t248076) - (truthy(get(f3_98645, NM(371), SITE(161334))) ? 80.0 : 114.0)); }); Value t248079 = add(get(m4_98730, NM(300), SITE(161335)), Value(12.0)); f7(x_98639, t248077, t248078, t248079, add(get(m4_98730, NM(1869), SITE(161336)), Value(6.0)), MISSING); });
}
}
if (less(a2_98729, Value(0.02), 1)) {
{
(void)({ const Value t248080 = x_98639; invoke(t248080, NM(31), SITE(161337), nullptr, uint32_t(0)); });
(void)({ const Value t248081 = a2_98729; set(x_98639, NM(45), t248081, SITE(161338)); t248081; });
if (truthy(({ const Value t248084 = L3_98728; !truthy(t248084) ? t248084 : ({ const Value t248082 = get(get(global(NM(5), SITE(161339)), NM(6), SITE(161340)), NM(18), SITE(161341)); ({ const Value t248083[] = {TX(4824)}; invoke(t248082, NM(2346), SITE(161342), t248083, uint32_t(1)); }); }); }))) {
(void)({ double t248087 = (num(get(L3_98728, NM(7), SITE(161343))) - 12.0); double t248088 = (num(get(L3_98728, NM(8), SITE(161344))) - 4.0); Value t248089 = add(({ Value t248085 = get(L3_98728, NM(7), SITE(161345)); add(t248085, get(L3_98728, NM(4), SITE(161346))); }), Value(12.0)); f7(x_98639, t248087, t248088, t248089, add(({ Value t248086 = get(L3_98728, NM(8), SITE(161347)); add(t248086, get(L3_98728, NM(182), SITE(161348))); }), Value(4.0)), MISSING); });
}
(void)({ Value t248092 = ({ const Value t248090 = L3_98728; truthy(t248090) ? t248090 : made(SHAPE(1927), {Value((num(w_98640) * 0.22)), Value(1.0), Value((num(w_98640) * 0.56)), Value(48.0)}); }); Value t248093 = get(self, NM(119), SITE(161349)); f2333(x_98639, t248092, t248093, made(SHAPE(2435), {get(self, NM(1754), SITE(161350)), get(self, NM(102), SITE(161351)), Value(((mph_98644 ? 10.0 : 8.0) * (truthy(({ const Value t248091 = L3_98728; !truthy(t248091) ? t248091 : Value(less(get(L3_98728, NM(4), SITE(161353)), Value(300.0), 0)); })) ? (less(get(L3_98728, NM(4), SITE(161352)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_98644 ? TX(659) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t248094 = x_98639; invoke(t248094, NM(38), SITE(161354), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_98646, Value(2.0), 0)) {
(void)({ const Value t248095 = self; ({ const Value t248096[] = {x_98639, (truthy(get(f3_98645, NM(299), SITE(161357))) ? Value(((2.0 * num(get(get(self, NM(826), SITE(161355)), NM(7), SITE(161356)))) + 40.0)) : w_98640), Value((truthy(get(f3_98645, NM(299), SITE(161360))) ? (num(get(get(self, NM(826), SITE(161358)), NM(8), SITE(161359))) - 12.0) : (y_98659 - 44.0)))}; invoke(t248095, NM(3830), SITE(161361), t248096, uint32_t(3)); }); });
}
Value soft9_98662 = (truthy(get(f3_98645, NM(299), SITE(161363))) ? call(G.pastel_74, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(857), SITE(161362)));
(void)({ const Value t248098 = ({ const Value t248097[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248097, uint32_t(2)); }); set(x_98639, NM(24), t248098, SITE(161364)); t248098; });
(void)({ const Value t248099 = TX(12); set(x_98639, NM(28), t248099, SITE(161365)); t248099; });
Value l_98663 = get(f3_98645, NM(183), SITE(161366)); double e_98664 = (num(w_98640) - num(get(f3_98645, NM(126), SITE(161367)))); double m3_98665 = (e_98664 - num(l_98663));
Value inside12_98666 = ({ const bool t248102 = !!truthy(get(self, NM(1474), SITE(161368))); !t248102 ? Value(t248102) : ({ const Value t248100 = get(get(global(NM(5), SITE(161369)), NM(6), SITE(161370)), NM(18), SITE(161371)); ({ const Value t248101[] = {TX(4824)}; invoke(t248100, NM(2346), SITE(161372), t248101, uint32_t(1)); }); }); });
Value trip3_98667 = (({ Value t248106 = get(self, NM(1462), SITE(161377)); less(t248106, get(self, NM(2573), SITE(161378)), 1); }) ? glue({({ const Value t248104 = Value(f17431(Value(({ Value t248103 = get(self, NM(1462), SITE(161373)); (num(t248103) - num(get(self, NM(2573), SITE(161374)))); })), mph_98644)); ({ const Value t248105[] = {Value(1.0)}; invoke(t248104, NM(174), SITE(161375), t248105, uint32_t(1)); }); }), TX(197), (mph_98644 ? TX(14281) : TX(2729)), TX(2442)}) : (truthy(get(self, NM(1462), SITE(161376))) ? TX(3160) : TX(2))); Value TRIP0_98668 = TX(14282);
Value lay3_98669 = Value(function(w17433, "lay3", 2, {l_98663, x_98639, Value(e_98664), Value(reinterpret_cast<uint64_t>(wedge2_98672), 0), inside12_98666, soft9_98662, Value(reinterpret_cast<uint64_t>(pour_98678), 0), Value(reinterpret_cast<uint64_t>(fuel2_98679), 0), Value(reinterpret_cast<uint64_t>(level2_98681), 0), self}, 2));

Value peak3_98671 = Value(function(w17441, "peak3", 2, {x_98639, soft9_98662}, 2));
if ((std::fabs(num(up6_98660)) > 0.4)) {
(void)({ const bool t248107 = less(up6_98660, Value(0.0), 0); set(self, NM(1159), Value(t248107), SITE(161379)); t248107; });
}
wedge2_98672->v = Value(function(w17442, "wedge2", 2, {x_98639, soft9_98662, self}, 2));
bool narrow2_98673 = (m3_98665 < 380.0);
if (narrow2_98673) {
(void)({ const Value t248109 = ({ const Value t248108[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t248108, uint32_t(2)); }); set(x_98639, NM(24), t248109, SITE(161380)); t248109; });
}
Value ft_98674 = (mph_98644 ? TX(14283) : TX(1393)); Value len2_98675 = (mph_98644 ? TX(14281) : TX(2729)); Value limit_98676 = (truthy(get(o_98656, NM(468), SITE(161383))) ? glue({TX(14284), (mph_98644 ? Value((Jround(((num(get(o_98656, NM(468), SITE(161381))) / 1.609) / 5.0)) * 5.0)) : get(o_98656, NM(468), SITE(161382)))}) : TX(14285)); Value dry6_98677 = (truthy(({ const Value t248111 = ({ const Value t248110 = get(t_98638, NM(2521), SITE(161385)); truthy(t248110) ? t248110 : Value(less(get(t_98638, NM(2389), SITE(161386)), Value(30.0), 0)); }); !truthy(t248111) ? t248111 : Value(less(get(t_98638, NM(2389), SITE(161387)), Value(0.0), 3)); })) ? glue({TX(14286), Value(Jround(f17431(Value((num(get(t_98638, NM(2389), SITE(161384))) * 1000.0)), mph_98644))), TX(197), len2_98675}) : TX(2));
pour_98678->v = Value((less(get(self, NM(1170), SITE(161388)), Value(0.0), 1) && less(get(t_98638, NM(2379), SITE(161389)), Value(0.0), 1))); fuel2_98679->v = glue({TX(14287), ({ const Value t248112 = G.U_21; ({ const Value t248113[] = {TX(4988), get(t_98638, NM(2379), SITE(161390)), Value(1.0)}; invoke(t248112, NM(77), SITE(161391), t248113, uint32_t(3)); }); })}); Value FUEL0_98680 = glue({TX(14287), ({ const Value t248114 = G.U_21; ({ const Value t248115[] = {TX(4988), Value(88.8), Value(1.0)}; invoke(t248114, NM(77), SITE(161392), t248115, uint32_t(3)); }); })}); level2_98681->v = Value(function(w17443, "level2", 2, {x_98639, FUEL0_98680, t_98638, self}, 2));
Value L0_98683 = (truthy(({ const Value t248123 = ({ const Value t248122 = get(f3_98645, NM(299), SITE(161397)); !truthy(t248122) ? t248122 : ({ const Value t248120 = get(get(global(NM(5), SITE(161398)), NM(6), SITE(161399)), NM(18), SITE(161400)); ({ const Value t248121[] = {TX(4824)}; invoke(t248120, NM(2346), SITE(161401), t248121, uint32_t(1)); }); }); }); !truthy(t248123) ? t248123 : get(self, NM(1474), SITE(161402)); })) ? Value(Jmin((e_98664 - 104.0), num(({ const Value t248116 = get(self, NM(1474), SITE(161393)); ({ const Value t248117[] = {({ Value t248118 = add(l_98663, Value(G.BIG_57)); add(t248118, Value((truthy(get(f3_98645, NM(371), SITE(161394))) ? 10.0 : 16.0))); }), Value((y_98659 - 11.0)), Value(e_98664), Value((y_98659 + 20.0))}; invoke(t248116, NM(470), SITE(161395), t248117, uint32_t(4)); }); })))) : ({ Value t248119 = add(l_98663, Value(G.BIG_57)); add(t248119, Value((truthy(get(f3_98645, NM(371), SITE(161396))) ? 10.0 : 16.0))); }));
Value seen2_98684 = ({ const Value t248131 = ({ const Value t248126 = get(f3_98645, NM(299), SITE(161403)); !truthy(t248126) ? t248126 : ({ const Value t248124 = get(get(global(NM(5), SITE(161404)), NM(6), SITE(161405)), NM(18), SITE(161406)); ({ const Value t248125[] = {TX(4824)}; invoke(t248124, NM(2346), SITE(161407), t248125, uint32_t(1)); }); }); }); !truthy(t248131) ? t248131 : Value(!!truthy(({ Value t248128; t248128 = ({ const Value t248129 = get(self, NM(1474), SITE(161408)); if (t248129.none()) goto L248127; ({ const Value t248130[] = {l_98663, Value((y_98659 - 14.0)), Value((num(add(l_98663, Value(G.BIG_57))) - 4.0)), Value((y_98659 + 18.0))}; invoke(t248129, NM(1290), SITE(161409), t248130, uint32_t(4)); }); }); L248127: t248128; }))); });
Value inCab_98685 = ({ const Value t248136 = ({ const Value t248135 = ({ const Value t248132 = get(f3_98645, NM(299), SITE(161410)); !truthy(t248132) ? t248132 : Value(less(much2_98646, Value(3.0), 0)); }); !truthy(t248135) ? t248135 : ({ const Value t248133 = get(get(global(NM(5), SITE(161411)), NM(6), SITE(161412)), NM(18), SITE(161413)); ({ const Value t248134[] = {TX(4824)}; invoke(t248133, NM(2346), SITE(161414), t248134, uint32_t(1)); }); }); }); !truthy(t248136) ? t248136 : Value(!!truthy(get(self, NM(1474), SITE(161415)))); }); Value swift_98686 = (truthy(inCab_98685) ? Value(function(w17445, "", 0, {x_98639, seen2_98684, L0_98683, l_98663, Value(y_98659), Value(e_98664), t_98638, self}, 2)) : Value(function(w17446, "", 0, {f3_98645, seen2_98684, x_98639, t_98638, Value(e_98664), l_98663, Value(y_98659), self}, 2)));
Value dry0_98687 = ({ const Value t248146 = ({ const Value t248142 = ({ const Value t248137 = get(get(global(NM(5), SITE(161416)), NM(6), SITE(161417)), NM(18), SITE(161418)); ({ const Value t248138[] = {TX(4824)}; invoke(t248137, NM(2346), SITE(161419), t248138, uint32_t(1)); }); }); !truthy(t248142) ? t248142 : Value(!!truthy(({ Value t248140; t248140 = ({ const Value t248141 = get(self, NM(1474), SITE(161420)); if (t248141.none()) goto L248139; get(t248141, NM(2405), SITE(161421)); }); L248139: t248140; }))); }); !truthy(t248146) ? t248146 : Value(equal(({ Value t248144; t248144 = ({ const Value t248145 = get(get(self, NM(1474), SITE(161422)), NM(1450), SITE(161423)); if (t248145.none()) goto L248143; get(t248145, NM(441), SITE(161424)); }); L248143: t248144; }), Value(false))); });
if (less(much2_98646, Value(2.0), 1)) {
return undefined;
}
Value time_98688 = glue({Value(hh_98657), TX(115), ({ const Value t248147 = Value(toStr(Value(mm_98658))); ({ const Value t248148[] = {Value(2.0), TX(10)}; invoke(t248147, NM(987), SITE(161425), t248148, uint32_t(2)); }); })}); Value warm15_98689 = ({ const Value t248149 = G.U_21; ({ const Value t248150[] = {TX(4965), ({ const Value t248156 = ({ Value t248152; t248152 = ({ const Value t248153 = get(get(self, NM(119), SITE(161426)), NM(78), SITE(161427)); const Value t248154 = get(t248153, NM(3831), SITE(161428)); if (t248154.none()) goto L248151; ({ const Value t248155[] = {get(self, NM(119), SITE(161429)), get(self, NM(1754), SITE(161430)), get(self, NM(102), SITE(161431))}; call(t248154, t248153, t248155, uint32_t(3)); }); }); L248151: t248152; }); !t248156.none() ? t248156 : get(o_98656, NM(104), SITE(161432)); })}; invoke(t248149, NM(77), SITE(161433), t248150, uint32_t(2)); }); }); Value range3_98690 = (less(get(t_98638, NM(2389), SITE(161435)), Value(0.0), 1) ? glue({TX(14286), Value(Jround(f17431(Value((num(get(t_98638, NM(2389), SITE(161434))) * 1000.0)), mph_98644))), TX(197), len2_98675}) : TX(2)); Value RANGE0_98691 = glue({TX(14288), len2_98675}); Value high4_98692 = glue({Value(Jround((num(get(o_98656, NM(40), SITE(161436))) * (mph_98644 ? 3.2808 : 1.0)))), TX(197), ft_98674}); Value tilt2_98693 = glue({(less(up6_98660, Value(0.05), 1) ? TX(4795) : (less(up6_98660, Value((-0.05)), 0) ? TX(4796) : TX(2))), ({ const Value t248157 = Value(std::fabs(num(up6_98660))); ({ const Value t248158[] = {Value(1.0)}; invoke(t248157, NM(174), SITE(161437), t248158, uint32_t(1)); }); }), TX(1873)}); Value thirst2_98694 = ({ const Value t248162 = ({ Value t248160; t248160 = ({ const Value t248161 = get(self, NM(3803), SITE(161438)); if (t248161.none()) goto L248159; get(t248161, NM(37), SITE(161439)); }); L248159: t248160; }); truthy(t248162) ? t248162 : TX(2); }); Value THIRST0_98695 = ({ const Value t248165 = ({ const Value t248163 = G.U_21; ({ const Value t248164[] = {Value(88.8)}; invoke(t248163, NM(441), SITE(161440), t248164, uint32_t(1)); }); }); ({ const Value t248166[] = {regex(TX(14289), ""), TX(14290)}; invoke(t248165, NM(1536), SITE(161441), t248166, uint32_t(2)); }); }); Value low9_98696 = (truthy(dry6_98677) ? get(G.C_30, NM(36), SITE(161442)) : Value(0.0));
if (truthy(get(f3_98645, NM(371), SITE(161443)))) {
{
Value cab3_98767 = ({ const Value t248169 = ({ const Value t248167 = get(get(global(NM(5), SITE(161444)), NM(6), SITE(161445)), NM(18), SITE(161446)); ({ const Value t248168[] = {TX(4824)}; invoke(t248167, NM(2346), SITE(161447), t248168, uint32_t(1)); }); }); !truthy(t248169) ? t248169 : get(self, NM(1474), SITE(161448)); }); bool rest5_98768 = (std::fabs(num(({ const Value t248170 = get(t_98638, NM(1829), SITE(161449)); truthy(t248170) ? t248170 : Value(0.0); }))) < 4.0); Value q2_98769 = ({ const Value t248171 = get(self, NM(2416), SITE(161450)); truthy(t248171) ? t248171 : Value(object()); }); double fast_98770 = (mph_98644 ? 60.0 : 100.0);
(void)call(swift_98686, undefined, nullptr, uint32_t(0));
(void)({ const Value t248173 = ({ const Value t248172[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248172, uint32_t(2)); }); set(x_98639, NM(24), t248173, SITE(161451)); t248173; });
(void)({ const Value t248174 = TX(15); set(x_98639, NM(33), t248174, SITE(161452)); t248174; });
(void)({ const double t248175 = 5.0; set(x_98639, NM(34), Value(t248175), SITE(161453)); t248175; });

Value x02_98773 = L0_98683; Value F0_98774 = listed({fuel2_98679->v, FUEL0_98680, Value(1.0)}); Value way3_98775 = ({ Arr* t248176 = array(4); t248176->push(listed({warm15_98689, TX(14291), Value(1.0)})); t248176->push(listed({high4_98692, (mph_98644 ? TX(14292) : TX(14293)), Value(3.0), Value(0.0), peak3_98671})); t248176->push(listed({tilt2_98693, TX(14294), Value(0.0), Value(0.0), wedge2_98672->v})); spread(t248176, (truthy(trip3_98667) ? Value(array()) : listed({listed({glue({TX(14295), ({ const Value t248177 = Value(f17431(get(self, NM(2573), SITE(161454)), mph_98644)); ({ const Value t248178[] = {Value(1.0)}; invoke(t248177, NM(174), SITE(161455), t248178, uint32_t(1)); }); }), TX(197), len2_98675}), glue({TX(14296), len2_98675}), Value(2.0)})}))); Value{t248176}; });
if (less(much2_98646, Value(2.0), 0)) {
(void)f17448(x02_98773, e_98664, y_98659, ({ Arr* t248179 = array(3); t248179->push((truthy(trip3_98667) ? listed({trip3_98667, TRIP0_98668, Value(0.0), get(G.C_30, NM(37), SITE(161456))}) : listed({time_98688, TX(14297), Value(2.0), get(G.C_30, NM(37), SITE(161457))}))); spread(t248179, (truthy(({ const Value t248181 = ({ const Value t248180 = much2_98646; truthy(t248180) ? t248180 : pour_98678->v; }); truthy(t248181) ? t248181 : trip3_98667; })) ? Value(array()) : listed({F0_98774}))); t248179->push(listed({limit_98676, TX(14298), Value(0.0), get(G.C_30, NM(37), SITE(161458))})); Value{t248179}; }), soft9_98662, x_98639, pour_98678, fuel2_98679, level2_98681);
}
if (less(much2_98646, Value(1.0), 1)) {
(void)f17448(x02_98773, e_98664, (y_98659 + 18.0), listed({listed({(truthy(pour_98678->v) ? fuel2_98679->v : TX(2)), FUEL0_98680, Value(1.0)}), listed({dry6_98677, RANGE0_98691, Value(0.0), get(G.C_30, NM(36), SITE(161459))})}), soft9_98662, x_98639, pour_98678, fuel2_98679, level2_98681);
} else {
(void)f17448(x02_98773, e_98664, (y_98659 + 18.0), ({ Arr* t248182 = array(3); t248182->push((truthy(({ const Value t248184 = pour_98678->v; truthy(t248184) ? t248184 : ({ const Value t248183 = dry0_98687; !truthy(t248183) ? t248183 : much2_98646; }); })) ? listed({fuel2_98679->v, FUEL0_98680, Value(0.0)}) : listed({thirst2_98694, THIRST0_98695, Value(1.0), get(G.C_30, NM(37), SITE(161460))}))); spread(t248182, (truthy(({ const bool t248189 = !rest5_98768; t248189 ? Value(t248189) : much2_98646; })) ? Value(array()) : listed({listed({(!looseEqual(get(q2_98769, NM(939), SITE(161464)), null) ? glue({TX(14299), Value(fast_98770), TX(197), ({ const Value t248185 = get(q2_98769, NM(939), SITE(161461)); ({ const Value t248186[] = {Value((less(get(q2_98769, NM(939), SITE(161462)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248185, NM(174), SITE(161463), t248186, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14299), Value(fast_98770), TX(14300)}), Value(3.0)}), listed({(less(get(q2_98769, NM(13), SITE(161467)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248187 = G.U_21; ({ const Value t248188[] = {get(q2_98769, NM(13), SITE(161465))}; invoke(t248187, NM(167), SITE(161466), t248188, uint32_t(1)); }); })}) : TX(2)), TX(14301), Value(4.0)})}))); t248182->push(listed({range3_98690, RANGE0_98691, Value(0.0), low9_98696})); Value{t248182}; }), soft9_98662, x_98639, pour_98678, fuel2_98679, level2_98681);
}
if (!truthy(much2_98646)) {
{
if (truthy(cab3_98767)) {
(void)({ Value t248192 = ({ const Value t248190 = get(self, NM(1474), SITE(161468)); ({ const Value t248191[] = {get(f3_98645, NM(553), SITE(161469)), Value((y_98659 + 7.0)), l_98663, Value((y_98659 + 20.0))}; invoke(t248190, NM(470), SITE(161470), t248191, uint32_t(4)); }); }); f17448(t248192, (num(l_98663) - 14.0), (y_98659 + 18.0), way3_98775, soft9_98662, x_98639, pour_98678, fuel2_98679, level2_98681); });
} else {
(void)f17448(l_98663, e_98664, (y_98659 - 18.0), way3_98775, soft9_98662, x_98639, pour_98678, fuel2_98679, level2_98681);
}
}
}
(void)({ const Value t248193 = TX(101); set(x_98639, NM(33), t248193, SITE(161471)); t248193; });
(void)({ const double t248194 = 0.0; set(x_98639, NM(34), Value(t248194), SITE(161472)); t248194; });
return undefined;
}
}
if (truthy(({ const Value t248196 = get(f3_98645, NM(299), SITE(161473)); !truthy(t248196) ? t248196 : ({ const Value t248195 = much2_98646; truthy(t248195) ? t248195 : two7_98647; }); }))) {
{
Value q0_98797 = ({ const Value t248197 = get(self, NM(2416), SITE(161474)); truthy(t248197) ? t248197 : Value(object()); }); double fast_98798 = (mph_98644 ? 60.0 : 100.0); bool rest5_98799 = (std::fabs(num(({ const Value t248198 = get(t_98638, NM(1829), SITE(161475)); truthy(t248198) ? t248198 : Value(0.0); }))) < 4.0);
(void)call(swift_98686, undefined, nullptr, uint32_t(0));
(void)({ const Value t248200 = ({ const Value t248199[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t248199, uint32_t(2)); }); set(x_98639, NM(24), t248200, SITE(161476)); t248200; });
(void)({ const Value t248201 = TX(15); set(x_98639, NM(33), t248201, SITE(161477)); t248201; });
(void)({ const double t248202 = 5.0; set(x_98639, NM(34), Value(t248202), SITE(161478)); t248202; });
Value at14_98800 = ({ const Value t248203 = self; ({ const Value t248204[] = {f3_98645}; invoke(t248203, NM(2315), SITE(161479), t248204, uint32_t(1)); }); });
if (truthy(at14_98800)) {
{
double a2_98824 = (e_98664 - 134.0); bool none2_98825 = less(much2_98646, Value(1.0), 1);
if (!none2_98825) {
(void)f17455((y_98659 - 14.0), listed({listed({(truthy(much2_98646) ? TX(2) : tilt2_98693), TX(14294), Value(1.0), Value(0.0), (truthy(much2_98646) ? Value(0.0) : wedge2_98672->v)}), listed({limit_98676, TX(14298), Value(0.0), get(G.C_30, NM(37), SITE(161480))})}), Value(a2_98824), L0_98683, e_98664, x_98639, at14_98800, soft9_98662, range3_98690, pour_98678, fuel2_98679, level2_98681);
}
(void)f17455((y_98659 + 2.0), listed({listed({(none2_98825 ? TX(2) : time_98688), TX(14297), Value(1.0), get(G.C_30, NM(37), SITE(161481))}), (truthy(pour_98678->v) ? listed({fuel2_98679->v, FUEL0_98680, Value(0.0), TX(14302)}) : listed({(none2_98825 ? TX(2) : thirst2_98694), THIRST0_98695, Value(0.0), get(G.C_30, NM(37), SITE(161482))}))}), Value(a2_98824), L0_98683, e_98664, x_98639, at14_98800, soft9_98662, range3_98690, pour_98678, fuel2_98679, level2_98681);
(void)f17455((y_98659 + 18.0), listed({listed({(truthy(much2_98646) ? TX(2) : warm15_98689), TX(14291), Value(1.0)}), listed({(none2_98825 ? dry6_98677 : range3_98690), RANGE0_98691, Value(0.0), (none2_98825 ? get(G.C_30, NM(36), SITE(161483)) : low9_98696)})}), Value(a2_98824), L0_98683, e_98664, x_98639, at14_98800, soft9_98662, range3_98690, pour_98678, fuel2_98679, level2_98681);
(void)({ const Value t248205 = TX(101); set(x_98639, NM(33), t248205, SITE(161484)); t248205; });
(void)({ const double t248206 = 0.0; set(x_98639, NM(34), Value(t248206), SITE(161485)); t248206; });
return undefined;
}
}
if (less(much2_98646, Value(2.0), 0)) {
(void)f17455(y_98659, ({ Arr* t248207 = array(4); t248207->push(listed({time_98688, TX(14297), Value(3.0), get(G.C_30, NM(37), SITE(161486))})); spread(t248207, (truthy(trip3_98667) ? listed({listed({trip3_98667, TRIP0_98668, Value(0.0), get(G.C_30, NM(37), SITE(161487))})}) : Value(array()))); spread(t248207, (truthy(much2_98646) ? Value(array()) : listed({listed({warm15_98689, TX(14291), Value(5.0)}), listed({high4_98692, (mph_98644 ? TX(14292) : TX(14293)), Value(6.0), Value(0.0), peak3_98671}), listed({tilt2_98693, TX(14294), Value(4.0), Value(0.0), wedge2_98672->v})}))); t248207->push(listed({limit_98676, TX(14298), Value(0.0), get(G.C_30, NM(37), SITE(161488))})); Value{t248207}; }), undefined, L0_98683, e_98664, x_98639, at14_98800, soft9_98662, range3_98690, pour_98678, fuel2_98679, level2_98681);
}
(void)f17455((y_98659 + 18.0), (less(much2_98646, Value(1.0), 1) ? listed({listed({(truthy(pour_98678->v) ? fuel2_98679->v : TX(2)), FUEL0_98680, Value(1.0)}), listed({dry6_98677, RANGE0_98691, Value(0.0), get(G.C_30, NM(36), SITE(161489))})}) : ({ Arr* t248208 = array(3); t248208->push((truthy(({ const Value t248210 = pour_98678->v; truthy(t248210) ? t248210 : ({ const Value t248209 = dry0_98687; !truthy(t248209) ? t248209 : much2_98646; }); })) ? listed({fuel2_98679->v, FUEL0_98680, Value(0.0)}) : listed({thirst2_98694, THIRST0_98695, Value(2.0), get(G.C_30, NM(37), SITE(161490))}))); spread(t248208, (truthy(much2_98646) ? Value(array()) : ({ Arr* t248211 = array(3); spread(t248211, (truthy(pour_98678->v) ? Value(array()) : listed({listed({fuel2_98679->v, FUEL0_98680, Value(3.0)})}))); spread(t248211, (rest5_98799 ? listed({listed({(!looseEqual(get(q0_98797, NM(939), SITE(161494)), null) ? glue({TX(14299), Value(fast_98798), TX(197), ({ const Value t248212 = get(q0_98797, NM(939), SITE(161491)); ({ const Value t248213[] = {Value((less(get(q0_98797, NM(939), SITE(161492)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t248212, NM(174), SITE(161493), t248213, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14299), Value(fast_98798), TX(14300)}), Value(4.0)}), listed({(less(get(q0_98797, NM(13), SITE(161497)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248214 = G.U_21; ({ const Value t248215[] = {get(q0_98797, NM(13), SITE(161495))}; invoke(t248214, NM(167), SITE(161496), t248215, uint32_t(1)); }); })}) : TX(2)), TX(14301), Value(5.0)})}) : Value(array()))); spread(t248211, (truthy(trip3_98667) ? Value(array()) : listed({listed({glue({TX(14295), ({ const Value t248216 = Value(f17431(get(self, NM(2573), SITE(161498)), mph_98644)); ({ const Value t248217[] = {Value(1.0)}; invoke(t248216, NM(174), SITE(161499), t248217, uint32_t(1)); }); }), TX(197), len2_98675}), glue({TX(14296), len2_98675}), Value((rest5_98799 ? 6.0 : 4.0))})}))); Value{t248211}; }))); t248208->push(listed({range3_98690, RANGE0_98691, Value(1.0), low9_98696})); Value{t248208}; })), undefined, L0_98683, e_98664, x_98639, at14_98800, soft9_98662, range3_98690, pour_98678, fuel2_98679, level2_98681);
(void)({ const Value t248218 = TX(101); set(x_98639, NM(33), t248218, SITE(161500)); t248218; });
(void)({ const double t248219 = 0.0; set(x_98639, NM(34), Value(t248219), SITE(161501)); t248219; });
return undefined;
}
}
if (truthy(({ const bool t248222 = (!truthy(get(f3_98645, NM(299), SITE(161502))) && !truthy(get(self, NM(178), SITE(161503)))); !t248222 ? Value(t248222) : ({ const Value t248220 = get(get(global(NM(5), SITE(161504)), NM(6), SITE(161505)), NM(18), SITE(161506)); ({ const Value t248221[] = {TX(1743)}; invoke(t248220, NM(2346), SITE(161507), t248221, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(much2_98646)) {
{
if (equal(much2_98646, Value(2.0))) {
{
if (truthy(({ const Value t248223 = pour_98678->v; truthy(t248223) ? t248223 : dry6_98677; }))) {
{
if (truthy(get(self, NM(1700), SITE(161508)))) {
{
Value q2_98826 = ({ const Value t248224 = x_98639; ({ const Value t248225[] = {Value(0.0), Value(((num(h4_98641) - prof_98649) - 46.0)), Value(0.0), Value(((num(h4_98641) - prof_98649) - 28.0))}; invoke(t248224, NM(265), SITE(161509), t248225, uint32_t(4)); }); });
(void)({ const Value t248226 = q2_98826; ({ const Value t248227[] = {Value(0.0), TX(13784)}; invoke(t248226, NM(43), SITE(161510), t248227, uint32_t(2)); }); });
(void)({ const Value t248228 = q2_98826; ({ const Value t248229[] = {Value(1.0), TX(14303)}; invoke(t248228, NM(43), SITE(161511), t248229, uint32_t(2)); }); });
(void)({ const Value t248230 = q2_98826; set(x_98639, NM(25), t248230, SITE(161512)); t248230; });
(void)({ const Value t248231 = x_98639; ({ const Value t248232[] = {Value(0.0), Value(((num(h4_98641) - prof_98649) - 46.0)), w_98640, Value(18.0)}; invoke(t248231, NM(44), SITE(161513), t248232, uint32_t(4)); }); });
(void)({ const Value t248233 = TX(14303); set(x_98639, NM(25), t248233, SITE(161514)); t248233; });
(void)({ const Value t248234 = x_98639; ({ const Value t248235[] = {Value(0.0), Value(((num(h4_98641) - prof_98649) - 28.0)), w_98640, Value(28.0)}; invoke(t248234, NM(44), SITE(161515), t248235, uint32_t(4)); }); });
}
}
(void)({ const Value t248236 = TX(15); set(x_98639, NM(33), t248236, SITE(161516)); t248236; });
(void)({ const double t248237 = 5.0; set(x_98639, NM(34), Value(t248237), SITE(161517)); t248237; });
if (truthy(pour_98678->v)) {
(void)f17444(l_98663, ((num(h4_98641) - prof_98649) - 12.0), x_98639, fuel2_98679, level2_98681);
}
if (truthy(dry6_98677)) {
{
(void)({ const Value t248238 = get(G.C_30, NM(36), SITE(161518)); set(x_98639, NM(25), t248238, SITE(161519)); t248238; });
(void)({ const Value t248239 = TX(9); set(x_98639, NM(28), t248239, SITE(161520)); t248239; });
(void)({ const Value t248240 = x_98639; ({ const Value t248241[] = {dry6_98677, Value(e_98664), Value(((num(h4_98641) - prof_98649) - 12.0))}; invoke(t248240, NM(29), SITE(161521), t248241, uint32_t(3)); }); });
(void)({ const Value t248242 = TX(12); set(x_98639, NM(28), t248242, SITE(161522)); t248242; });
}
}
(void)({ const Value t248243 = TX(101); set(x_98639, NM(33), t248243, SITE(161523)); t248243; });
(void)({ const double t248244 = 0.0; set(x_98639, NM(34), Value(t248244), SITE(161524)); t248244; });
}
}
return undefined;
}
}
(void)({ const Value t248245[] = {Value(y_98659), listed({listed({time_98688, TX(14297), Value(1.0)}), listed({limit_98676, TX(14298), Value(1.0)}), (truthy(({ const Value t248246 = pour_98678->v; truthy(t248246) ? t248246 : dry0_98687; })) ? listed({fuel2_98679->v, FUEL0_98680}) : (truthy(trip3_98667) ? listed({trip3_98667, TRIP0_98668, Value(1.0)}) : listed({thirst2_98694, THIRST0_98695}))), listed({range3_98690, RANGE0_98691, low9_98696})})}; call(lay3_98669, undefined, t248245, uint32_t(2)); });
if (truthy(prof_98649)) {
(void)({ Value t248247 = made(SHAPE(1927), {Value(0.0), Value((num(h4_98641) - prof_98649)), w_98640, Value(prof_98649)}); Value t248248 = get(self, NM(119), SITE(161525)); f2333(x_98639, t248247, t248248, made(SHAPE(2436), {get(self, NM(1754), SITE(161526)), get(self, NM(102), SITE(161527)), Value((mph_98644 ? 16.0 : 12.0)), (mph_98644 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_98697 = (truthy(({ const Value t248254 = ({ const Value t248253 = get(f3_98645, NM(299), SITE(161530)); !truthy(t248253) ? t248253 : ({ const Value t248251 = get(get(global(NM(5), SITE(161531)), NM(6), SITE(161532)), NM(18), SITE(161533)); ({ const Value t248252[] = {TX(4824)}; invoke(t248251, NM(2346), SITE(161534), t248252, uint32_t(1)); }); }); }); !truthy(t248254) ? t248254 : get(self, NM(1474), SITE(161535)); })) ? Value(Jmin((e_98664 - 104.0), num(({ const Value t248249 = get(self, NM(1474), SITE(161528)); ({ const Value t248250[] = {l_98663, Value((y_98659 - 11.0)), Value(e_98664), Value((y_98659 + 20.0))}; invoke(t248249, NM(470), SITE(161529), t248250, uint32_t(4)); }); })))) : l_98663);
(void)({ const Value t248255[] = {Value(y_98659), listed({listed({time_98688, TX(14297), Value(1.0)}), listed({warm15_98689, TX(14291)}), listed({high4_98692, (mph_98644 ? TX(14292) : TX(14293)), Value(0.0), peak3_98671}), listed({tilt2_98693, TX(14294), Value(0.0), wedge2_98672->v}), listed({limit_98676, TX(14298)}), (truthy(trip3_98667) ? listed({trip3_98667, TRIP0_98668, Value(1.0)}) : listed({glue({TX(14295), ({ const Value t248256 = Value(f17431(get(self, NM(2573), SITE(161536)), mph_98644)); ({ const Value t248257[] = {Value(1.0)}; invoke(t248256, NM(174), SITE(161537), t248257, uint32_t(1)); }); }), TX(197), len2_98675}), glue({TX(14296), len2_98675})}))}), l1_98697}; call(lay3_98669, undefined, t248255, uint32_t(3)); });
if (truthy(two7_98647)) {
{
Value q2_98827 = ({ const Value t248258 = get(self, NM(2416), SITE(161538)); truthy(t248258) ? t248258 : Value(object()); }); double fast_98828 = (mph_98644 ? 60.0 : 100.0);
(void)({ const Value t248259[] = {Value((y_98659 + 18.0)), listed({listed({fuel2_98679->v, FUEL0_98680}), listed({thirst2_98694, THIRST0_98695}), listed({(!looseEqual(get(q2_98827, NM(939), SITE(161542)), null) ? glue({TX(14299), Value(fast_98828), TX(197), ({ const Value t248260 = get(q2_98827, NM(939), SITE(161539)); ({ const Value t248261[] = {Value((less(get(q2_98827, NM(939), SITE(161540)), Value(99.9), 0) ? (1.0 + double((m3_98665 > 400.0))) : 0.0))}; invoke(t248260, NM(174), SITE(161541), t248261, uint32_t(1)); }); }), TX(2683)}) : TX(2)), glue({TX(14299), Value(fast_98828), TX(14304), ((m3_98665 > 400.0) ? Value(8.0) : TX(2)), TX(2683)})}), listed({(less(get(q2_98827, NM(13), SITE(161545)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t248262 = G.U_21; ({ const Value t248263[] = {get(q2_98827, NM(13), SITE(161543))}; invoke(t248262, NM(167), SITE(161544), t248263, uint32_t(1)); }); })}) : TX(2)), TX(14301)}), listed({(less(get(t_98638, NM(2389), SITE(161547)), Value(0.0), 1) ? glue({TX(14286), Value(Jround(f17431(Value((num(get(t_98638, NM(2389), SITE(161546))) * 1000.0)), mph_98644))), (narrow2_98673 ? TX(2) : add(TX(197), len2_98675))}) : TX(2)), glue({TX(14305), (narrow2_98673 ? TX(2) : add(TX(197), len2_98675))}), low9_98696})}), l1_98697}; call(lay3_98669, undefined, t248259, uint32_t(3)); });
}
}
if (truthy(prof_98649)) {
(void)({ Value t248264 = made(SHAPE(1927), {Value(0.0), Value((num(h4_98641) - prof_98649)), w_98640, Value(prof_98649)}); Value t248265 = get(self, NM(119), SITE(161548)); f2333(x_98639, t248264, t248265, made(SHAPE(2436), {get(self, NM(1754), SITE(161549)), get(self, NM(102), SITE(161550)), Value((mph_98644 ? 16.0 : 12.0)), (mph_98644 ? TX(659) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// only 151897
Value w17678(const Call& c) { Globals& G = *now_; (void)c;     Value x_99165 = c[0]; 
return Value(!truthy(({ const Value t249262[] = {x_99165}; call(G.know_4577, undefined, t249262, uint32_t(1)); })));
}
// act 152063
Value w17723(const Call& c) { (void)c;     Value x_99209 = c[0]; Value k_99210 = c[1]; Value D9_99211 = c[2]; 
(void)({ const Value t249297 = TX(2963); set(get(get(x_99209, NM(77), SITE(162465)), NM(1983), SITE(162466)), NM(75), t249297, SITE(162467)); t249297; });
(void)({ const double t249298 = 1.0; set(get(x_99209, NM(181), SITE(162468)), NM(2001), Value(t249298), SITE(162469)); t249298; });
(void)({ const Value t249299 = D9_99211; ({ const Value t249300[] = {get(x_99209, NM(77), SITE(162470))}; invoke(t249299, NM(2503), SITE(162471), t249300, uint32_t(1)); }); });
return undefined;
}
// note 152833
Value w17872(const Call& c) { (void)c;     Value s2_99405 = c[0]; Value text2_99406 = c[1]; Value t249519 = c[2]; if (t249519.undef()) t249519 = TX(2); Value tone3_99407 = t249519; 
(void)({ const Value t249520 = get(s2_99405, NM(2035), SITE(162731)); ({ const Value t249521[] = {made(SHAPE(2458), {get(s2_99405, NM(395), SITE(162732)), get(s2_99405, NM(1900), SITE(162733)), text2_99406, tone3_99407})}; invoke(t249520, NM(2), SITE(162734), t249521, uint32_t(1)); }); });
if (less(lengthOf(get(s2_99405, NM(2035), SITE(162735)), SITE(162736)), Value(900.0), 1)) {
(void)({ const Value t249522 = get(s2_99405, NM(2035), SITE(162737)); invoke(t249522, NM(242), SITE(162738), nullptr, uint32_t(0)); });
}
return undefined;
}
// useHorns2 153070
Value w17934(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99541 = c[0]; 
Value l_99542 = ({ const Value t249747 = ({ const Value t249746 = ({ Value t249744; t249744 = ({ const Value t249745 = f3_99541; if (t249745.none()) goto L249743; get(t249745, NM(3115), SITE(162893)); }); L249743: t249744; }); truthy(t249746) ? t249746 : Value(array()); }); ({ const Value t249748[] = {Value(function(w17935, "", 1, {}, 2))}; invoke(t249747, NM(52), SITE(162894), t249748, uint32_t(1)); }); });
if (truthy(lengthOf(l_99542, SITE(162895)))) {
(void)(G.HORNS2_4723 = l_99542);
}
(void)(G.BUILT_4724 = ({ const Value t249752 = ({ Value t249750; t249750 = ({ const Value t249751 = f3_99541; if (t249751.none()) goto L249749; get(t249751, NM(1391), SITE(162896)); }); L249749: t249750; }); truthy(t249752) ? t249752 : Value(object()); }));
return undefined;
}
// function 153071
Value w17935(const Call& c) { (void)c;     Value h4_99543 = c[0]; 
return ({ const bool t249753 = less(get(h4_99543, NM(115), SITE(162897)), Value(0.0), 1); !t249753 ? Value(t249753) : get(h4_99543, NM(64), SITE(162898)); });
}
// sellsFor 153352
Value w17986(const Call& c) { Globals& G = *now_; (void)c;     Value i_99609 = c[0]; Value l_99610 = c[1]; 
Value c2_99611 = element(G.CARS4_4610, i_99609); Value b_99612 = ({ const Value t249910[] = {i_99609}; call(G.bodyOf_87, undefined, t249910, uint32_t(1)); });
return ({ const bool t249914 = !truthy(element(l_99610, 2.0)); t249914 ? Value(t249914) : ({ const Value t249911 = l_99610; const Value t249912 = element(t249911, Value(2.0)); ({ const Value t249913[] = {made(SHAPE(2466), {b_99612, get(c2_99611, NM(56), SITE(163008)), get(c2_99611, NM(395), SITE(163009)), Value(less(get(c2_99611, NM(1917), SITE(163010)), Value(0.0), 1))})}; call(t249912, t249911, t249913, uint32_t(1)); }); }); });
}
// fit 153516
Value w18005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99647 = c[0]; Value c2_99648 = c[1]; 
return ({ const Value t249972 = ({ const Value t249971 = ({ const Value t249970[] = {s2_99647, c2_99648}; call(G.ready6_4711, undefined, t249970, uint32_t(2)); }); !truthy(t249971) ? t249971 : Value(!truthy(get(c2_99648, NM(1928), SITE(163062)))); }); !truthy(t249972) ? t249972 : Value(!truthy(get(c2_99648, NM(2086), SITE(163063)))); });
}
// function 153777
Value w18116(const Call& c) { (void)c;   const Value id_99771 = c.fn->held_()[0];  Value x_99775 = c[0]; 
return Value(({ Value t250306 = get(x_99775, NM(49), SITE(163332)); equal(t250306, Value(num(id_99771))); }));
}
// ch 155582
Value w18260(const Call& c) { (void)c;     Value label2_100140 = c[0]; Value d_100141 = c[1]; Value t251555 = c[2]; if (t251555.undef()) t251555 = Value(object()); Value x_100142 = t251555; 
return ({ Obj* t251556 = object(7); t251556->put(NM(1953), label2_100140); t251556->put(NM(922), d_100141); t251556->put(NM(476), TX(2)); t251556->put(NM(477), Value(0.0)); t251556->put(NM(1957), Value(0.0)); t251556->put(NM(854), TX(2)); copyInto(t251556, x_100142); Value{t251556}; });
}
// function 155776
Value w18381(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100376 = c.fn->held_()[0];  Value x_100385 = c[0]; 
return made(SHAPE(2543), {TX(2525), get(get(x_100385, NM(930), SITE(165594)), NM(110), SITE(165595)), ({ const Value t252785[] = {get(x_100385, NM(930), SITE(165596))}; call(G.coatOf_4689, undefined, t252785, uint32_t(1)); }), ({ const Value t252786[] = {get(get(x_100385, NM(930), SITE(165597)), NM(110), SITE(165598))}; call(G.carName_4616, undefined, t252786, uint32_t(1)); }), glue({({ const Value t252787[] = {get(x_100385, NM(517), SITE(165599))}; call(G.money_4599, undefined, t252787, uint32_t(1)); }), TX(2680), get(({ Value t252788 = G.CARS4_4610; element(t252788, get(get(x_100385, NM(930), SITE(165600)), NM(110), SITE(165601))); }), NM(395), SITE(165602)), TX(2762), (({ Value t252789 = get(x_100385, NM(517), SITE(165604)); less(t252789, get(s2_100376, NM(885), SITE(165605)), 1); }) ? TX(16049) : get(x_100385, NM(100), SITE(165603)))}), listed({({ const Value t252790[] = {({ const Value t252791[] = {get(get(x_100385, NM(930), SITE(165606)), NM(110), SITE(165607))}; call(G.carName_4616, undefined, t252791, uint32_t(1)); }), listed({TX(3634), get(x_100385, NM(49), SITE(165608))})}; call(G.go_4857, undefined, t252790, uint32_t(2)); })})});
}
// pass 155950
Value w18441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100501 = c[0]; Value res_100502 = c[1]; 
(void)({ const bool t253137 = true; set(r_100501, NM(2341), Value(t253137), SITE(165982)); t253137; });
(void)({ const Value t253140 = ({ const Value t253138 = r_100501; ({ const Value t253139[] = {res_100502}; invoke(t253138, NM(860), SITE(165983), t253139, uint32_t(1)); }); }); set(r_100501, NM(1218), t253140, SITE(165984)); t253140; });
return undefined;
}
// function 156721
Value w18495(const Call& c) { (void)c;     Value c2_100631 = c[0]; 
return ({ const Value t253523 = c2_100631; ({ const Value t253524[] = {TX(1229), Value(function(w18496, "", 1, {c2_100631}, 2))}; invoke(t253523, NM(2211), SITE(166512), t253524, uint32_t(2)); }); });
}
// function 157278
Value w18584(const Call& c) { (void)c;     Value c2_100881 = c[0]; 
if (truthy(({ Value t254170; t254170 = ({ const Value t254171 = get(get(c2_100881, NM(77), SITE(167169)), NM(1444), SITE(167170)); if (t254171.none()) goto L254169; ({ const Value t254172[] = {TX(3906)}; invoke(t254171, NM(277), SITE(167171), t254172, uint32_t(1)); }); }); L254169: t254170; }))) {
return undefined;
}
(void)({ const Value t254173 = get(c2_100881, NM(1492), SITE(167172)); ({ const Value t254174[] = {get(c2_100881, NM(7), SITE(167173)), made(SHAPE(2572), {Value((1200.0 + (900.0 * std::sin((num(get(c2_100881, NM(122), SITE(167174))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t254173, NM(3770), SITE(167175), t254174, uint32_t(2)); }); });
return undefined;
}
// function 158084
Value w18689(const Call& c) { (void)c;   const Value c2_101089 = c.fn->held_()[0]; const Value near13_101085 = c.fn->held_()[1]; const Value R3_101090 = c.fn->held_()[2]; const double deck4_101088 = num(c.fn->held_()[3]);  Value p_101091 = c[0]; 
return ({ const Value t254692 = p_101091; ({ const Value t254693[] = {c2_101089, Value(0.0), Value(function(w18690, "", 1, {near13_101085, R3_101090, Value(deck4_101088)}, 2))}; invoke(t254692, NM(431), SITE(167493), t254693, uint32_t(3)); }); });
}
// function 158508
Value w18765(const Call& c) { (void)c;   const double x_101299 = num(c.fn->held_()[0]);  Value p_101303 = c[0]; 
return ({ const Value t255148 = p_101303; ({ const Value t255149[] = {Value((x_101299 + 0.22)), Value(1.24), Value(function(w18766, "", 1, {}, 2))}; invoke(t255148, NM(431), SITE(167870), t255149, uint32_t(3)); }); });
}
// function 159133
Value w18878(const Call& c) { (void)c;     Value c2_101464 = c[0]; 
if (!equal(get(get(c2_101464, NM(633), SITE(168257)), NM(929), SITE(168258)), TX(1799))) {
return undefined;
}
for (Walk t255621(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t255621.next();) { const Value t255622 = listOf(t255621.now()); Value n3_101465 = element(t255622, 0.0); Value z_101466 = element(t255622, 1.0);
{
double u_101467 = ({ double t255623 = (num(get(c2_101464, NM(122), SITE(168259))) * 0.11); (t255623 + (num(n3_101465) * 2.1)); }); Value a2_101468 = add(get(get(c2_101464, NM(633), SITE(168260)), NM(128), SITE(168261)), Value((std::sin(u_101467) * 2.4))); double pk_101469 = ((Jmod(num(({ Value t255624 = get(c2_101464, NM(122), SITE(168263)); add(t255624, Value((num(n3_101465) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_101464, NM(122), SITE(168262))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t255625 = get(c2_101464, NM(221), SITE(168264)); ({ const Value t255626[] = {({ const Value t255627 = c2_101464; ({ const Value t255628[] = {a2_101468}; invoke(t255627, NM(83), SITE(168265), t255628, uint32_t(1)); }); }), Value(({ Value t255629 = get(get(c2_101464, NM(2205), SITE(168266)), NM(8), SITE(168267)); (num(t255629) - (0.3 * num(get(get(c2_101464, NM(2205), SITE(168268)), NM(135), SITE(168269))))); })), Value(function(w18879, "", 1, {n3_101465, Value(pk_101469), Value(u_101467), z_101466}, 2))}; invoke(t255625, NM(53), SITE(168270), t255626, uint32_t(3)); }); });
}
}
return undefined;
}
// function 160125
Value w19012(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101803 = c[0]; 
const Value t256653 = c2_101803; needObject(t256653); Value P14_101804 = get(t256653, NM(633), SITE(168990)); double x_101805 = (num(get(P14_101804, NM(447), SITE(168991))) - 0.92); Value g_101806 = ({ const Value t256654[] = {TX(4339), ({ const Value t256655[] = {P14_101804}; call(G.door3_5074, undefined, t256655, uint32_t(1)); })}; construct(G.Way2_4924, t256654, uint32_t(2)); }); Value h4_101807 = ({ const Value t256656[] = {TX(2880), get(P14_101804, NM(447), SITE(168992))}; construct(G.Way2_4924, t256656, uint32_t(2)); });
(void)({ const Value t256659 = ({ const Value t256657 = g_101806; ({ const Value t256658[] = {Value(x_101805), Value(0.85), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256657, NM(918), SITE(168993), t256658, uint32_t(3)); }); }); ({ const Value t256660[] = {Value(1.0)}; invoke(t256659, NM(644), SITE(168994), t256660, uint32_t(1)); }); });
Value t0_101808 = get(g_101806, NM(122), SITE(168995));
(void)({ const Value t256668 = ({ const Value t256665 = ({ const Value t256663 = ({ const Value t256661 = g_101806; ({ const Value t256662[] = {TX(919), Value(2.6), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256661, NM(922), SITE(168996), t256662, uint32_t(3)); }); }); ({ const Value t256664[] = {TX(1054), Value(2.4)}; invoke(t256663, NM(922), SITE(168997), t256664, uint32_t(2)); }); }); ({ const Value t256666[] = {({ const Value t256667[] = {P14_101804}; call(G.door3_5074, undefined, t256667, uint32_t(1)); }), Value(1.0)}; invoke(t256665, NM(918), SITE(168998), t256666, uint32_t(2)); }); }); ({ const Value t256669[] = {Value(1.0)}; invoke(t256668, NM(75), SITE(168999), t256669, uint32_t(1)); }); });
(void)({ const Value t256678 = ({ const Value t256676 = ({ const Value t256674 = ({ const Value t256672 = ({ const Value t256670 = h4_101807; ({ const Value t256671[] = {Value((num(t0_101808) - 0.2))}; invoke(t256670, NM(935), SITE(169000), t256671, uint32_t(1)); }); }); ({ const Value t256673[] = {Value((-1.0))}; invoke(t256672, NM(644), SITE(169001), t256673, uint32_t(1)); }); }); ({ const Value t256675[] = {TX(3934), Value(2.9), made(SHAPE(883), {made(SHAPE(1401), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t256674, NM(922), SITE(169002), t256675, uint32_t(3)); }); }); ({ const Value t256677[] = {TX(929), Value(3.4), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256676, NM(922), SITE(169003), t256677, uint32_t(3)); }); }); invoke(t256678, NM(75), SITE(169004), nullptr, uint32_t(0)); });
return made(SHAPE(2607), {({ const Value t256679[] = {g_101806, h4_101807}; call(G.longest_4925, undefined, t256679, uint32_t(2)); }), listed({listed({add(t0_101808, Value(0.2)), TX(4339), TX(16538)})}), listed({listed({add(t0_101808, Value(2.7)), TX(984), Value((-2.0)), Value(0.3)})}), TX(4614), Value(function(w19013, "at", 1, {h4_101807, g_101806}, 2))});
}
// no 160708
Value w19114(const Call& c) { (void)c;     Value d_102091 = c[0]; 
return made(SHAPE(2611), {TX(16641), listed({({ Obj* t257473 = object(6); copyInto(t257473, d_102091); t257473->put(NM(419), TX(2201)); t257473->put(NM(929), TX(3335)); t257473->put(NM(102), Value(18.6)); t257473->put(NM(488), Value(0.0)); t257473->put(NM(890), Value(function(w19115, "play", 1, {}, 0))); Value{t257473}; })})});
}
// function 162468
Value w19283(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102536 = c[0]; 
const Value t258397 = c2_102536; needObject(t258397); Value P14_102537 = get(t258397, NM(633), SITE(170141)); Value G16_102538 = get(t258397, NM(425), SITE(170142)); double d_102539 = (truthy(get(G16_102538, NM(555), SITE(170143))) ? (-1.0) : 1.0); double x_102540 = (truthy(get(G16_102538, NM(555), SITE(170147))) ? (num(get(G16_102538, NM(1915), SITE(170144))) - 0.55) : ({ double t258398 = (num(get(G16_102538, NM(532), SITE(170145))) - 0.15); Jmin(t258398, num(add(get(G16_102538, NM(1915), SITE(170146)), Value(0.62)))); })); Value w_102541 = ({ const Value t258399[] = {TX(2886), get(P14_102537, NM(447), SITE(170148))}; construct(G.Way2_4924, t258399, uint32_t(2)); });
(void)({ const Value t258402 = ({ const Value t258400 = w_102541; ({ const Value t258401[] = {Value(x_102540)}; invoke(t258400, NM(918), SITE(170149), t258401, uint32_t(1)); }); }); ({ const Value t258403[] = {Value((-d_102539))}; invoke(t258402, NM(644), SITE(170150), t258403, uint32_t(1)); }); });
Value t0_102542 = get(w_102541, NM(122), SITE(170151));
(void)({ const Value t258410 = ({ const Value t258408 = ({ const Value t258406 = ({ const Value t258404 = w_102541; ({ const Value t258405[] = {TX(4364), Value(4.0), made(SHAPE(107), {TX(4530), TX(4072)})}; invoke(t258404, NM(922), SITE(170152), t258405, uint32_t(3)); }); }); ({ const Value t258407[] = {TX(61), Value(1.6)}; invoke(t258406, NM(922), SITE(170153), t258407, uint32_t(2)); }); }); ({ const Value t258409[] = {get(P14_102537, NM(447), SITE(170154))}; invoke(t258408, NM(918), SITE(170155), t258409, uint32_t(1)); }); }); invoke(t258410, NM(75), SITE(170156), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102541, NM(122), SITE(170157)), listed({listed({add(t0_102542, Value(3.0)), TX(2886), TX(16705)})}), Value(array()), Value(function(w19284, "at", 1, {w_102541, Value(x_102540), Value(d_102539), G16_102538, t0_102542}, 2))});
}
// at 162547
Value w19306(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102603 = c.fn->held_()[0]; const double x_102602 = num(c.fn->held_()[1]); const Value t0_102605 = c.fn->held_()[2];  Value t_102609 = c[0]; 
Value m3_102610 = ({ const Value t258551 = k_102603; ({ const Value t258552[] = {t_102609}; invoke(t258551, NM(53), SITE(170275), t258552, uint32_t(1)); }); });
if (equal(({ Value t258554; t258554 = ({ const Value t258555 = m3_102610; if (t258555.none()) goto L258553; get(t258555, NM(113), SITE(170276)); }); L258553: t258554; }), TX(4082))) {
(void)f5321(m3_102610, Value((x_102602 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t258557 = ((num(t_102609) - num(t0_102605)) - 0.1); (t258557 / (num(G.TAU77_5167) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t258556[] = {t_102609, add(t0_102605, Value(0.1))}; call(G.swing2_4918, undefined, t258556, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1028), {listed({m3_102610})});
}
// function 162566
Value w19319(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163041
Value w19372(const Call& c) { (void)c;   const Value c2_102731 = c.fn->held_()[0]; const Value b_102748 = c.fn->held_()[1];  Value ok2_102749 = c[0]; Value no_102750 = c[1]; 
Value p_102751 = ({ const Value t258984 = c2_102731; ({ const Value t258985[] = {b_102748, ok2_102749, no_102750}; invoke(t258984, NM(3646), SITE(170670), t258985, uint32_t(3)); }); });
(void)({ Value t258987; t258987 = ({ const Value t258988 = p_102751; if (t258988.none()) goto L258986; const Value t258989 = get(t258988, NM(1219), SITE(170671)); if (t258989.none()) goto L258986; ({ const Value t258990[] = {ok2_102749, no_102750}; call(t258989, t258988, t258990, uint32_t(2)); }); }); L258986: t258987; });
return undefined;
}
// function 163112
Value w19388(const Call& c) { (void)c;   const Value b_102791 = c.fn->held_()[0]; const double m3_102794 = num(c.fn->held_()[1]); Box* e_102795 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_102796 = c[0]; Value i_102797 = c[1]; 
(void)({ const Value t259105 = ({ const Value t259103 = b_102791; ({ const Value t259104[] = {i_102797}; invoke(t259103, NM(3747), SITE(170759), t259104, uint32_t(1)); }); }); ({ const Value t259106[] = {q2_102796}; invoke(t259105, NM(179), SITE(170760), t259106, uint32_t(1)); }); });
{ double n3_102798 = m3_102794;
for (; ({ double t259108 = n3_102798; less(Value(t259108), lengthOf(q2_102796, SITE(170761)), 2); }); (n3_102798 = (n3_102798 + 1.0))) {
{
Value s2_102799 = Value(0.0);
{ double k_102800 = (n3_102798 - m3_102794);
for (; ({ double t259110 = k_102800; (t259110 < n3_102798); }); (k_102800 = (k_102800 + 1.0))) {
(void)(s2_102799 = ({ Value t259111 = s2_102799; add(t259111, element(q2_102796, k_102800)); }));
} }
(void)(e_102795->v = ({ Value t259113 = e_102795->v; add(t259113, Value((({ Value t259112 = s2_102799; (num(t259112) * num(s2_102799)); }) / m3_102794))); }));
}
} }
return undefined;
}
// play 163132
Value w19389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102801 = c[0]; Value t259114 = c[1]; if (t259114.undef()) t259114 = Value(0.0); Value dB_102802 = t259114; Value t259115 = c[2]; if (t259115.undef()) t259115 = Value(0.5); Value at14_102803 = t259115; Value t259116 = c[3]; if (t259116.undef()) t259116 = Value(function(w19390, "due2", 0, {}, 2)); Value due2_102804 = t259116; Value t259117 = c[4]; if (t259117.undef()) t259117 = null; Value end_102805 = t259117; Value t259118 = c[5]; if (t259118.undef()) t259118 = Value(object()); Value o_102806 = t259118; 
Value c2_102807 = get(self, NM(1991), SITE(170762));
if ((!truthy(c2_102807) || !truthy(get(self, NM(627), SITE(170763))))) {
return null;
}
Value mine5_102808 = ({ const Value t259119[] = {({ const Value t259120 = get(self, NM(3964), SITE(170764)); truthy(t259120) ? t259120 : Value(object()); }), k_102801}; call(G.takes_5204, undefined, t259119, uint32_t(2)); }); Value all6_102809 = ({ const Value t259123 = (truthy(lengthOf(mine5_102808, SITE(170767))) ? mine5_102808 : ({ const Value t259121[] = {({ const Value t259122 = get(get(self, NM(121), SITE(170765)), NM(3577), SITE(170766)); truthy(t259122) ? t259122 : Value(object()); }), k_102801}; call(G.takes_5204, undefined, t259121, uint32_t(2)); })); ({ const Value t259124[] = {Value(function(w19391, "", 1, {self}, 2))}; invoke(t259123, NM(52), SITE(170768), t259124, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_102809, SITE(170769)))) {
return null;
}
Value n3_102810 = element(all6_102809, double(i32(({ Value t259126 = ({ const Value t259125 = self; invoke(t259125, NM(1269), SITE(170770), nullptr, uint32_t(0)); }); (num(t259126) * num(lengthOf(all6_102809, SITE(170771)))); })) | i32(0.0)));
if ((less(lengthOf(all6_102809, SITE(170772)), Value(1.0), 1) && ({ Value t259127 = n3_102810; equal(t259127, element(get(self, NM(1271), SITE(170773)), k_102801)); }))) {
(void)(n3_102810 = element(all6_102809, ({ Value t259130 = add(({ const Value t259128 = all6_102809; ({ const Value t259129[] = {n3_102810}; invoke(t259128, NM(357), SITE(170774), t259129, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t259130), num(lengthOf(all6_102809, SITE(170775)))); })));
}
(void)({ Value t259132 = get(self, NM(1271), SITE(170776)); ({ const Value t259131 = n3_102810; put(t259132, k_102801, t259131); t259131; }); });
Value q2_102811 = ({ const Value t259133 = self; ({ const Value t259134[] = {n3_102810}; invoke(t259133, NM(3968), SITE(170777), t259134, uint32_t(1)); }); }); Value v_102812 = made(SHAPE(2654), {k_102801, n3_102810, q2_102811, due2_102804, end_102805, o_102806, ({ const Value t259135[] = {add(Value(({ Value t259137 = ({ const Value t259136 = element(G.LEVEL10_5199, k_102801); !t259136.none() ? t259136 : Value((-34.0)); }); (num(t259137) - num(get(q2_102811, NM(183), SITE(170778)))); })), dB_102802)}; call(G.db4_5194, undefined, t259135, uint32_t(1)); }), ({ const Value t259138[] = {Value(((num(at14_102803) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5195, undefined, t259138, uint32_t(3)); }), ({ const Value t259139 = element(G.SOFT6_5203, k_102801); truthy(t259139) ? t259139 : Value(0.03); })});
(void)({ const Value t259140 = self; ({ const Value t259141[] = {c2_102807, v_102812}; invoke(t259140, NM(1188), SITE(170779), t259141, uint32_t(2)); }); });
(void)({ const Value t259142 = get(self, NM(1358), SITE(170780)); ({ const Value t259143[] = {v_102812}; invoke(t259142, NM(232), SITE(170781), t259143, uint32_t(1)); }); });
return v_102812;
}
// function 163421
Value w19422(const Call& c) { (void)c;     Value p2_102893 = c[0]; 
(void)({ const Value t259537 = p2_102893; ({ const Value t259538[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16725), Value(1.0)}; invoke(t259537, NM(126), SITE(171221), t259538, uint32_t(6)); }); });
(void)({ const Value t259539 = p2_102893; ({ const Value t259540[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16725), Value(1.0)}; invoke(t259539, NM(126), SITE(171222), t259540, uint32_t(6)); }); });
return undefined;
}
// pushed2 164339
Value w19595(const Call& c) { (void)c;     Value G16_103387 = c[0]; 
return get(G16_103387, NM(1133), SITE(172743));
}
// round 164416
Value w19602(const Call& c) { Globals& G = *now_; (void)c;     Value d_103402 = c[0]; 
return made(SHAPE(2611), {TX(16806), listed({({ const Value t261119[] = {d_103402, Value(function(w19603, "", 1, {d_103402}, 2))}; call(G.scene2_5240, undefined, t261119, uint32_t(2)); })})});
}
// play 164419
Value w19609(const Call& c) { (void)c;   const Value d_103408 = c.fn->held_()[0];  Value c2_103409 = c[0]; 
return f5906(c2_103409, d_103408);
}
// hem 165007
double f19699(Value a2_103670, Value u_103663) { 
return ({ double t261811 = ({ double t261808 = (0.2 + (0.035 * std::sin((num(a2_103670) * 5.1)))); (t261808 + (0.02 * std::sin(((num(a2_103670) * 11.0) + 1.0)))); }); (t261811 + ({ double t261810 = (0.05 * std::sin(({ double t261809 = (num(u_103663) * 9.0); (t261809 + (num(a2_103670) * 2.0)); }))); (t261810 * Jmin(1.0, (num(u_103663) * 6.0))); })); });
}
// over 165213
Value w19717(const Call& c) { Globals& G = *now_; (void)c;     Value p_103789 = c[0]; Value c2_103790 = c[1]; 
Value L3_103791 = ({ const Value t262043 = G.barn_5316; ({ const Value t262044[] = {c2_103790}; invoke(t262043, NM(271), SITE(173332), t262044, uint32_t(1)); }); }); const Value t262045 = c2_103790; needObject(t262045); Value t_103792 = get(t262045, NM(122), SITE(173333)); Value T4_103793 = get(t262045, NM(830), SITE(173334));
(void)({ const Value t262046 = p_103789; ({ const Value t262047[] = {listed({listed({Value(0.7), Value(G.DH_5310)}), listed({Value(0.7), Value(2.62)})}), TX(6393), Value(0.02)}; invoke(t262046, NM(255), SITE(173335), t262047, uint32_t(3)); }); });
(void)({ const Value t262048 = p_103789; ({ const Value t262049[] = {TX(16932), TX(16933)}; invoke(t262048, NM(217), SITE(173336), t262049, uint32_t(2)); }); });
(void)({ const Value t262050 = p_103789; ({ const Value t262051[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_103791, Value(0.5), 1) ? TX(16934) : TX(16935)), Value(0.0)}; invoke(t262050, NM(112), SITE(173337), t262051, uint32_t(5)); }); });
if (less(L3_103791, Value(0.02), 1)) {
{
(void)({ const Value t262052 = p_103789; ({ const Value t262053[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM24_5288, Value((0.6 * num(L3_103791)))}; invoke(t262052, NM(314), SITE(173338), t262053, uint32_t(5)); }); });
(void)({ const Value t262054 = p_103789; ({ const Value t262055[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM24_5288, Value((0.12 * num(L3_103791)))}; invoke(t262054, NM(314), SITE(173339), t262055, uint32_t(5)); }); });
}
}
if (truthy(get(c2_103790, NM(101), SITE(173340)))) {
{
(void)({ const Value t262056 = p_103789; ({ const Value t262057[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5289, Value(0.75)}; invoke(t262056, NM(314), SITE(173341), t262057, uint32_t(5)); }); });
(void)({ const Value t262058 = p_103789; ({ const Value t262059[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5289, Value(0.22), Value(0.5)}; invoke(t262058, NM(314), SITE(173342), t262059, uint32_t(6)); }); });
(void)({ const Value t262060 = p_103789; ({ const Value t262061[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t262060, NM(314), SITE(173343), t262061, uint32_t(5)); }); });
}
}
double dust2_103795 = ((num(t_103792) - G.PULL_5304) - 0.2);
if (((dust2_103795 > 0.0) && (dust2_103795 < 4.0))) {
{ double n3_103802 = 0.0;
for (; (n3_103802 < 16.0); (n3_103802 = (n3_103802 + 1.0))) {
{
double b_103803 = (n3_103802 * 0.07); double a2_103804 = (dust2_103795 - b_103803); double l_103805 = (1.6 + (num(({ const Value t262063[] = {Value(5.0), Value(n3_103802)}; call(G.hash_224, undefined, t262063, uint32_t(2)); })) * 1.2));
if (((a2_103804 <= 0.0) || (a2_103804 > l_103805))) {
continue;
}
double q2_103806 = (a2_103804 / l_103805); double X_103807 = ((2.9 - (n3_103802 * 0.24)) - (a2_103804 * 0.22)); double Y_103808 = ((1.25 - (0.4 * num(({ const Value t262064[] = {Value(6.0), Value(n3_103802)}; call(G.hash_224, undefined, t262064, uint32_t(2)); })))) + (0.22 * a2_103804));
(void)({ const Value t262065[] = {p_103789, Value(X_103807), Value(Y_103808), Value((0.12 + (0.3 * std::sqrt(q2_103806)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_103806)) * Jmin(1.0, (a2_103804 * 6.0)))), Value(n3_103802)}; call(G.smoke4_5293, undefined, t262065, uint32_t(7)); });
}
} }
}
Value ex_103796 = ({ const Value t262067 = element(get(({ Value t262066 = G.ART_1313; element(t262066, get(get(get(c2_103790, NM(217), SITE(173344)), NM(2022), SITE(173345)), NM(110), SITE(173346))); }), NM(1049), SITE(173347)), 0.0); truthy(t262067) ? t262067 : made(SHAPE(79), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t262068 = G.TRY2_5306; ({ const Value t262069[] = {Value(function(w19721, "", 2, {t_103792, ex_103796, p_103789}, 2))}; invoke(t262068, NM(21), SITE(173348), t262069, uint32_t(1)); }); });
Value r_103798 = get(c2_103790, NM(3999), SITE(173349));
if (!looseEqual(r_103798, null)) {
{
{ double n3_103826 = 0.0;
for (; (n3_103826 < 26.0); (n3_103826 = (n3_103826 + 1.0))) {
(void)({ Value t262072 = add(r_103798, Value((n3_103826 * 0.028))); double t262073 = (n3_103826 + 40.0); Value t262074 = (truthy(Jmod(n3_103826, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f19719(t262072, t262073, 1.25, t262074, 0.8, add(Value(3.6), ({ const Value t262071[] = {Value(3.0), Value(n3_103826)}; call(G.hash_224, undefined, t262071, uint32_t(2)); })), t_103792, ex_103796, p_103789); });
} }
{ double n3_103827 = 0.0;
for (; (n3_103827 < 30.0); (n3_103827 = (n3_103827 + 1.0))) {
(void)({ Value t262078 = ({ Value t262076 = add(r_103798, Value(0.35)); add(t262076, Value((n3_103827 * 0.085))); }); double t262079 = (n3_103827 + 80.0); Value t262080 = listed({Value(168.0), Value(162.0), Value(150.0)}); f19719(t262078, t262079, 1.5, t262080, 0.5, Value((4.2 + (1.4 * num(({ const Value t262077[] = {Value(4.0), Value(n3_103827)}; call(G.hash_224, undefined, t262077, uint32_t(2)); }))))), t_103792, ex_103796, p_103789); });
} }
}
}
if (truthy(({ const Value t262082 = get(c2_103790, NM(336), SITE(173350)); !truthy(t262082) ? t262082 : Value(less(({ const Value t262081 = get(c2_103790, NM(2135), SITE(173351)); truthy(t262081) ? t262081 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_103828 = 0.0;
for (; (n3_103828 < 9.0); (n3_103828 = (n3_103828 + 1.0))) {
{
const Value t262084 = listOf(f59(T4_103793, Value(0.42), Value(n3_103828), Value(3.0))); Value q2_103829 = element(t262084, 0.0); Value f3_103830 = element(t262084, 1.0); double X_103831 = ({ double t262085 = (num(get(ex_103796, NM(7), SITE(173352))) - 0.05); (t262085 - (1.1 * Jpow(num(q2_103829), 0.7))); }); Value Y_103832 = ({ Value t262088 = ({ Value t262086 = get(ex_103796, NM(8), SITE(173353)); add(t262086, Value((0.35 * num(q2_103829)))); }); add(t262088, Value((0.06 * (num(({ const Value t262087[] = {Value(1.0)}; call(f3_103830, undefined, t262087, uint32_t(1)); })) - 0.5)))); }); double g_103833 = f19718(X_103831, Y_103832);
(void)({ const Value t262089[] = {p_103789, Value(X_103831), Y_103832, Value((0.04 + (0.2 * num(q2_103829)))), ({ const Value t262090 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t262091[] = {Value(function(w19722, "", 1, {Value(g_103833)}, 2))}; invoke(t262090, NM(16), SITE(173354), t262091, uint32_t(1)); }); }), Value(({ double t262094 = ({ double t262093 = (0.2 * (1.0 - num(q2_103829))); (t262093 * Jmin(1.0, ((num(({ const Value t262092 = get(c2_103790, NM(2135), SITE(173355)); truthy(t262092) ? t262092 : Value(0.0); })) - 2.0) / 2.0))); }); (t262094 * Jmin(1.0, (num(q2_103829) * 8.0))); })), Value(n3_103828)}; call(G.smoke4_5293, undefined, t262089, uint32_t(7)); });
}
} }
}
double say5_103799 = ((num(t_103792) - G.START4_5307) - 3.2);
if (((say5_103799 > 0.0) && (say5_103799 < 4.4))) {
(void)({ const Value t262095[] = {p_103789, Value(1.36), Value(1.62), Value(function(w19723, "", 1, {Value(say5_103799), c2_103790}, 2))}; call(G.px2_5290, undefined, t262095, uint32_t(4)); });
}
return undefined;
}
// cam 165274
Value w19729(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103849 = c[0]; 
Value l_103850 = ({ const Value t262138 = G.lot3_5320; ({ const Value t262139[] = {c2_103849}; invoke(t262138, NM(801), SITE(173381), t262139, uint32_t(1)); }); }); Value e_103851 = ({ const Value t262140 = G.lot3_5320; ({ const Value t262141[] = {l_103850}; invoke(t262140, NM(75), SITE(173382), t262141, uint32_t(1)); }); }); double f3_103852 = Jmin(1.0, ({ Value t262142 = get(c2_103849, NM(167), SITE(173383)); (num(t262142) / num(add(e_103851, Value(2.4)))); }));
if (truthy(get(c2_103849, NM(450), SITE(173384)))) {
return made(SHAPE(197), {Value((num(e_103851) / 2.0)), Value(f3_103852)});
}
Value at14_103853 = ({ const Value t262143 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t262144[] = {Value(function(w19730, "", 2, {l_103850, c2_103849}, 2)), Value(0.0)}; invoke(t262143, NM(498), SITE(173385), t262144, uint32_t(2)); }); }); Value u_103854 = ({ const Value t262145[] = {get(c2_103849, NM(122), SITE(173386)), Value((G.SIGN3_5318 + 0.1)), Value((G.SIGN3_5318 + 1.9))}; call(G.st_5283, undefined, t262145, uint32_t(3)); }); double z_103855 = Jmax(0.6, f3_103852);
return made(SHAPE(197), {({ const Value t262146[] = {at14_103853, ({ const Value t262147[] = {Value((num(get(element(l_103850, 3.0), NM(235), SITE(173387))) - 0.6)), Value(0.0), e_103851}; call(G.clamp46_5280, undefined, t262147, uint32_t(3)); }), u_103854}; call(G.mix34_5281, undefined, t262146, uint32_t(3)); }), ({ const Value t262148[] = {Value(1.0), Value(z_103855), u_103854}; call(G.mix34_5281, undefined, t262148, uint32_t(3)); })});
}
// function 165531
Value w19761(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103985 = c.fn->held_()[0]; const double rear2_103988 = num(c.fn->held_()[1]); const Value r_103989 = c.fn->held_()[2]; const double a2_103987 = num(c.fn->held_()[3]); const Value c2_103984 = c.fn->held_()[4];  Value p2_103991 = c[0]; 
if (truthy(get(w_103985, NM(1125), SITE(173660)))) {
(void)({ const Value t262592 = p2_103991; ({ const Value t262593[] = {get(w_103985, NM(83), SITE(173661)), Value(0.0), Value(function(w19762, "", 1, {w_103985}, 2))}; invoke(t262592, NM(431), SITE(173662), t262593, uint32_t(3)); }); });
}
(void)({ const Value t262594 = p2_103991; ({ const Value t262595[] = {Value((rear2_103988 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t262594, NM(315), SITE(173663), t262595, uint32_t(4)); }); });
(void)({ const Value t262596[] = {p2_103991, Value(rear2_103988), Value(0.0), Value(function(w19763, "", 2, {r_103989, Value(a2_103987), c2_103984, w_103985}, 2))}; call(G.px2_5290, undefined, t262596, uint32_t(4)); });
return undefined;
}
// function 165636
Value w19779(const Call& c) { (void)c;     Value u_104039 = c[0]; 
return listed({Value(({ double t262692 = ((-0.046) + (num(u_104039) * 0.078)); (t262692 + (0.007 * std::sin((num(u_104039) * 31.0)))); })), Value(({ double t262695 = (0.0025 + ({ double t262694 = ({ double t262693 = (0.011 * (1.0 - (0.55 * num(u_104039)))); (t262693 + (less(u_104039, Value(0.16), 0) ? 0.008 : 0.0)); }); (t262694 * std::sin(((num(u_104039) * 31.0) + 1.2))); })); (t262695 + (0.004 * std::sin((num(u_104039) * 9.0)))); }))});
}
// function 166553
Value w19896(const Call& c) { (void)c;     Value q2_104573 = c[0]; 
return Value(!equal(element(q2_104573, 0.0), TX(2775)));
}
// function 167251
Value w19984(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_104881 = c.fn->held_()[0];  Value p2_104909 = c[0]; 
for (Walk t265073(fire4_104881); t265073.next();) { const Value t265074 = listOf(t265073.now()); Value u_104910 = element(t265074, 0.0); Value q2_104911 = element(t265074, 1.0);
(void)({ const Value t265075 = self; ({ const Value t265076[] = {p2_104909, u_104910, q2_104911}; invoke(t265075, NM(2070), SITE(175644), t265076, uint32_t(3)); }); });
}
return undefined;
}
// back 168061
Value w20101(const Call& c) { Globals& G = *now_; (void)c;     Value p_105344 = c[0]; Value w_105345 = c[1]; Value h4_105346 = c[2]; 
return ({ const Value t266077[] = {p_105344, w_105345, h4_105346, made(SHAPE(2741), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5434, undefined, t266077, uint32_t(4)); });
}
// over 168323
Value w20149(const Call& c) { (void)c;     Value p_105455 = c[0]; 
(void)({ const Value t266405 = p_105455; ({ const Value t266406[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t266405, NM(314), SITE(176222), t266406, uint32_t(5)); }); });
(void)({ const Value t266407 = p_105455; ({ const Value t266408[] = {Value(0.68), Value(1.04), Value(0.05), TX(17425), Value(0.0)}; invoke(t266407, NM(112), SITE(176223), t266408, uint32_t(5)); }); });
return undefined;
}
// doomoffer 168500
Value w20179(const Call& c) { (void)c;     Value q2_105539 = c[0]; 
return made(SHAPE(2737), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4404), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4416), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6824), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w20180, "back", 3, {}, 2)), Value(function(w20183, "live", 2, {q2_105539}, 2))});
}
// over 168590
Value w20192(const Call& c) { (void)c;     Value p_105577 = c[0]; 
(void)({ const Value t266794 = p_105577; ({ const Value t266795[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1710), Value(0.015)}; invoke(t266794, NM(183), SITE(176351), t266795, uint32_t(3)); }); });
(void)({ const Value t266796 = p_105577; ({ const Value t266797[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t266796, NM(314), SITE(176352), t266797, uint32_t(5)); }); });
(void)({ const Value t266798 = p_105577; ({ const Value t266799[] = {Value(3.3), Value(1.94), Value(0.055), TX(17484), Value(0.0)}; invoke(t266798, NM(112), SITE(176353), t266799, uint32_t(5)); }); });
return undefined;
}
// function 169311
Value w20284(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105919 = c.fn->held_()[0];  Value p2_105921 = c[0]; 
return ({ const Value t267530[] = {p2_105921, t_105919, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5423, undefined, t267530, uint32_t(6)); });
}
// function 169518
Value w20319(const Call& c) { (void)c;     Value p_106008 = c[0]; Value w_106009 = c[1]; Value h4_106010 = c[2]; Value q2_106011 = c[3]; 
(void)({ const Value t267766 = p_106008; ({ const Value t267767[] = {Value((-0.1)), Value((-0.2)), add(w_106009, Value(0.2)), add(h4_106010, Value(0.3)), ({ const Value t267768 = p_106008; ({ const Value t267769[] = {Value(0.0), Value(0.0), w_106009, h4_106010, listed({Value(0.0), TX(17649)}), listed({Value(0.5), TX(17586)}), listed({Value(1.0), TX(17650)})}; invoke(t267768, NM(236), SITE(176904), t267769, uint32_t(7)); }); }), Value(0.0)}; invoke(t267766, NM(126), SITE(176905), t267767, uint32_t(6)); }); });
(void)({ const Value t267770 = p_106008; ({ const Value t267771[] = {Value((-0.1)), Value((num(h4_106010) * 0.86)), add(w_106009, Value(0.2)), Value(0.006), TX(3768), Value(0.0)}; invoke(t267770, NM(126), SITE(176906), t267771, uint32_t(6)); }); });
Value post2_106012 = ({ const Value t267772 = q2_106011; ({ const Value t267773[] = {TX(639), TX(1333)}; invoke(t267772, NM(4016), SITE(176907), t267773, uint32_t(2)); }); }); Value f3_106013 = ({ const Value t267777 = ({ Value t267775; t267775 = ({ const Value t267776 = get(q2_106011, NM(302), SITE(176908)); if (t267776.none()) goto L267774; get(t267776, NM(181), SITE(176909)); }); L267774: t267775; }); truthy(t267777) ? t267777 : Value(object()); }); Value d_106014 = ({ const Value t267781 = ({ Value t267779; t267779 = ({ const Value t267780 = get(q2_106011, NM(302), SITE(176910)); if (t267780.none()) goto L267778; get(t267780, NM(217), SITE(176911)); }); L267778: t267779; }); truthy(t267781) ? t267781 : Value(object()); });
(void)({ const Value t267782 = p_106008; ({ const Value t267783[] = {Value(0.1), Value(0.03), Value(function(w20320, "", 1, {post2_106012, q2_106011, d_106014}, 2)), Value((-0.03))}; invoke(t267782, NM(431), SITE(176912), t267783, uint32_t(4)); }); });
if (truthy(post2_106012)) {
{
(void)({ const Value t267784 = p_106008; ({ const Value t267785[] = {Value(0.42), Value(0.2), Value(function(w20321, "", 1, {}, 2)), Value(0.03)}; invoke(t267784, NM(431), SITE(176913), t267785, uint32_t(4)); }); });
(void)({ const Value t267786 = p_106008; ({ const Value t267787[] = {Value(0.4), Value(0.03), Value(function(w20322, "", 1, {}, 2)), Value((-0.02))}; invoke(t267786, NM(431), SITE(176914), t267787, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t267788 = p_106008; ({ const Value t267789[] = {Value(0.44), Value(0.06), Value(function(w20323, "", 1, {q2_106011}, 2)), Value(0.04)}; invoke(t267788, NM(431), SITE(176915), t267789, uint32_t(4)); }); });
(void)({ const Value t267790 = p_106008; ({ const Value t267791[] = {Value(0.5), Value(0.33), Value(function(w20325, "", 1, {}, 2)), Value((-0.05))}; invoke(t267790, NM(431), SITE(176916), t267791, uint32_t(4)); }); });
}
}
return undefined;
}
// link 170387
Value w20458(const Call& c) { (void)c;     Value p_106353 = c[0]; Value w_106354 = c[1]; Value h4_106355 = c[2]; Value t268899 = c[3]; if (t268899.undef()) t268899 = TX(17840); Value c2_106356 = t268899; 
(void)({ const Value t268900 = c2_106356; set(get(p_106353, NM(7), SITE(177381)), NM(158), t268900, SITE(177382)); t268900; });
(void)({ Value t268904 = get(p_106353, NM(7), SITE(177384)); ({ const Value t268903 = ({ const Value t268901 = p_106353; ({ const Value t268902[] = {Value(0.006)}; invoke(t268901, NM(4), SITE(177383), t268902, uint32_t(1)); }); }); set(t268904, NM(162), t268903, SITE(177385)); t268903; }); });
(void)({ const Value t268905 = get(p_106353, NM(7), SITE(177386)); invoke(t268905, NM(159), SITE(177387), nullptr, uint32_t(0)); });
{ double a2_106357 = (-num(h4_106355));
for (; ({ double t268907 = a2_106357; less(Value(t268907), add(w_106354, h4_106355), 0); }); (void)(a2_106357 = (a2_106357 + 0.135))) {
{
(void)({ const Value t268908 = get(p_106353, NM(7), SITE(177388)); ({ const Value t268909[] = {Value(a2_106357), Value(0.0)}; invoke(t268908, NM(166), SITE(177389), t268909, uint32_t(2)); }); });
(void)({ const Value t268910 = get(p_106353, NM(7), SITE(177390)); ({ const Value t268911[] = {add(Value(a2_106357), h4_106355), h4_106355}; invoke(t268910, NM(165), SITE(177391), t268911, uint32_t(2)); }); });
(void)({ const Value t268912 = get(p_106353, NM(7), SITE(177392)); ({ const Value t268913[] = {add(Value(a2_106357), h4_106355), Value(0.0)}; invoke(t268912, NM(166), SITE(177393), t268913, uint32_t(2)); }); });
(void)({ const Value t268914 = get(p_106353, NM(7), SITE(177394)); ({ const Value t268915[] = {Value(a2_106357), h4_106355}; invoke(t268914, NM(165), SITE(177395), t268915, uint32_t(2)); }); });
}
} }
(void)({ const Value t268916 = get(p_106353, NM(7), SITE(177396)); invoke(t268916, NM(163), SITE(177397), nullptr, uint32_t(0)); });
return undefined;
}
// what 170863
Value w20568(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_106702 = truthy(c.fn->held_()[0]);  Value p2_106704 = c[0]; Value h4_106705 = c[1]; 
if (chain2_106702) {
{ double i_106706 = 0.0;
for (; (i_106706 < 9.0); (i_106706 = (i_106706 + 1.0))) {
(void)({ const Value t269726 = p2_106704; ({ const Value t269727[] = {({ Value t269729 = add(element(h4_106705, 0.0), Value(0.09)); add(t269729, Value((0.04 * num(({ const Value t269728[] = {Value((i_106706 * 2.4))}; call(G.sin11_5466, undefined, t269728, uint32_t(1)); }))))); }), Value(({ double t269730 = (num(element(h4_106705, 1.0)) - 0.02); (t269730 - (i_106706 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4163), Value(0.009)}; invoke(t269726, NM(216), SITE(177776), t269727, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t269731 = p2_106704; ({ const Value t269732[] = {listed({listed({add(element(h4_106705, 0.0), Value(0.1)), add(element(h4_106705, 1.0), Value(0.06))}), listed({add(element(h4_106705, 0.0), Value(0.12)), Value((-0.95))})}), TX(17981), Value(0.024)}; invoke(t269731, NM(255), SITE(177777), t269732, uint32_t(3)); }); });
(void)({ const Value t269733 = p2_106704; ({ const Value t269734[] = {add(element(h4_106705, 0.0), Value(0.06)), add(element(h4_106705, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK21_5463, Value(0.032)}; invoke(t269733, NM(175), SITE(177778), t269734, uint32_t(7)); }); });
(void)({ const Value t269735 = p2_106704; ({ const Value t269736[] = {add(element(h4_106705, 0.0), Value(0.06)), add(element(h4_106705, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(17981), Value(0.022)}; invoke(t269735, NM(175), SITE(177779), t269736, uint32_t(7)); }); });
}
}
return undefined;
}
// tell 171750
Value w20727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_107099 = c[0]; 
Value g_107100 = f5117(was_107099, get(self, NM(77), SITE(178781)));
if (truthy(g_107100)) {
(void)({ Value t270978; t270978 = ({ const Value t270979 = get(self, NM(3526), SITE(178782)); const Value t270980 = get(t270979, NM(2111), SITE(178783)); if (t270980.none()) goto L270977; ({ const Value t270981[] = {g_107100}; call(t270980, t270979, t270981, uint32_t(1)); }); }); L270977: t270978; });
}
return undefined;
}
// frame 172036
Value w20756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107159 = c[0]; 
if (truthy(get(get(self, NM(324), SITE(179258)), NM(952), SITE(179259)))) {
return undefined;
}
if (truthy(get(get(self, NM(509), SITE(179260)), NM(101), SITE(179261)))) {
(void)({ const Value t271381 = get(self, NM(509), SITE(179262)); ({ const Value t271382[] = {dt_107159}; invoke(t271381, NM(268), SITE(179263), t271382, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2341), SITE(179264)), NM(101), SITE(179265)))) {
(void)({ const Value t271383 = get(self, NM(2341), SITE(179266)); ({ const Value t271384[] = {dt_107159}; invoke(t271383, NM(268), SITE(179267), t271384, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(77), SITE(179268)))) {
(void)({ const Value t271385 = get(self, NM(4026), SITE(179269)); ({ const Value t271386[] = {dt_107159}; invoke(t271385, NM(268), SITE(179270), t271386, uint32_t(1)); }); });
} else {
{
(void)({ const Value t271387 = get(self, NM(1741), SITE(179271)); ({ const Value t271388[] = {dt_107159}; invoke(t271387, NM(268), SITE(179272), t271388, uint32_t(1)); }); });
(void)({ const Value t271389 = get(self, NM(75), SITE(179273)); ({ const Value t271390[] = {dt_107159}; invoke(t271389, NM(268), SITE(179274), t271390, uint32_t(1)); }); });
if (truthy(({ const Value t271391 = get(get(self, NM(1741), SITE(179275)), NM(923), SITE(179276)); !truthy(t271391) ? t271391 : get(get(get(self, NM(1741), SITE(179277)), NM(82), SITE(179278)), NM(1855), SITE(179279)); }))) {
(void)({ const Value t271392 = get(self, NM(939), SITE(179280)); invoke(t271392, NM(499), SITE(179281), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t271393 = get(self, NM(939), SITE(179282)); ({ const Value t271394[] = {dt_107159}; invoke(t271393, NM(268), SITE(179283), t271394, uint32_t(1)); }); });
}
(void)({ const Value t271395 = get(self, NM(2341), SITE(179284)); ({ const Value t271396[] = {dt_107159}; invoke(t271395, NM(268), SITE(179285), t271396, uint32_t(1)); }); });
(void)({ const Value t271397 = get(self, NM(360), SITE(179286)); ({ const Value t271398[] = {dt_107159}; invoke(t271397, NM(268), SITE(179287), t271398, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 172540
Value w20933(const Call& c) { (void)c;   const Value c2_107532 = c.fn->held_()[0];  Value b_107533 = c[0]; 
return Value(({ Value t272613 = get(b_107533, NM(110), SITE(180496)); equal(t272613, get(c2_107532, NM(110), SITE(180497))); }));
}
// function 172681
Value w20947(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t272669 = equal(get(G.S36_5579, NM(1019), SITE(180571)), TX(38)); !t272669 ? Value(t272669) : ({ Value t272667; t272667 = ({ const Value t272668 = G.place8_5582; if (t272668.none()) goto L272666; get(t272668, NM(120), SITE(180572)); }); L272666: t272667; }); })) ? get(G.place8_5582, NM(2041), SITE(180570)) : null);
}
// boxNow 173402
Value w20995(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(1019), SITE(181059)), TX(38)) ? ({ const Value t273203 = get(G.S36_5579, NM(2367), SITE(181054)); truthy(t273203) ? t273203 : Value(Jmax(1.0, num(get(get(G.S36_5579, NM(2327), SITE(181055)), NM(82), SITE(181056))))); }) : get(get(G.S36_5579, NM(2327), SITE(181057)), NM(82), SITE(181058)));
}
// function 173802
Value w21071(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107680 = c.fn->held_()[0];   
return ({ const Value t273497 = G.tour_5823; ({ const Value t273498[] = {Value((truthy(i_107680) ? 1.0 : (-1.0)))}; invoke(t273497, NM(2385), SITE(181342), t273498, uint32_t(1)); }); });
}
// function 173832
Value w21083(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6022();
if (equal(get(G.S36_5579, NM(1019), SITE(181358)), TX(38))) {
(void)f6042();
}
return undefined;
}
// function 173849
Value w21087(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107693 = c.fn->held_()[0];   
return ({ const Value t273558[] = {e_107693}; call(G.atLine_5747, undefined, t273558, uint32_t(1)); });
}
// function 174136
Value w21138(const Call& c) { (void)c;     Value n3_107758 = c[0]; Value v_107759 = c[1]; 
return listed({v_107759, n3_107758});
}
// doing 174165
Value w21156(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107780 = c[0]; 
return ({ const Value t273936 = ({ const Value t273934 = G.ACTIONS_4545; ({ const Value t273935[] = {Value(function(w21157, "", 1, {c2_107780}, 2))}; invoke(t273934, NM(52), SITE(181821), t273935, uint32_t(1)); }); }); ({ const Value t273937[] = {Value(function(w21158, "", 1, {}, 2))}; invoke(t273936, NM(16), SITE(181822), t273937, uint32_t(1)); }); });
}
// runs 174743
Value w21274(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t274545; t274545 = ({ const Value t274546 = get(G.S36_5579, NM(1783), SITE(182337)); if (t274546.none()) goto L274544; get(t274546, NM(1964), SITE(182338)); }); L274544: t274545; })) && less(get(get(G.host3_5560, NM(939), SITE(182339)), NM(2321), SITE(182340)), Value(0.0), 1)));
}
// function 175647
Value w21364(const Call& c) { (void)c;     Value w_107981 = c[0]; 
return ({ const Value t274870 = get(global(NM(5), SITE(182650)), NM(3992), SITE(182651)); ({ const Value t274871[] = {add(w_107981, TX(18965))}; invoke(t274870, NM(570), SITE(182652), t274871, uint32_t(1)); }); });
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f8, "clocks.js:199 ringed"},
{(const void*)f34, "townfolk.js:31 one"},
{(const void*)w36, "townfolk.js:32 function"},
{(const void*)f37, "townfolk.js:36 at14"},
{(const void*)w298, "germanyland.js:151 function"},
{(const void*)w325, "road.js:124 function"},
{(const void*)f373, "road.js:31 idOf3"},
{(const void*)w441, "road.js:211 seek"},
{(const void*)f473, "roadcars.js:75 at14"},
{(const void*)f520, "lampmap.js:10 high"},
{(const void*)w638, "figure.js:215 pipe"},
{(const void*)w783, "stationroom.js:83 function"},
{(const void*)f890, "restplace.js:81 board"},
{(const void*)g897, "stationlocal.js:50 function"}, {(const void*)w897, "stationlocal.js:50 function"},
{(const void*)w1005, "stationlocal.js:120 function"},
{(const void*)g1069, "stationlocal.js:152 moonhop"}, {(const void*)w1069, "stationlocal.js:152 moonhop"},
{(const void*)g1180, "stationwild.js:50 function"}, {(const void*)w1180, "stationwild.js:50 function"},
{(const void*)w1267, "stationrest.js:54 function"},
{(const void*)g1273, "stationrest.js:56 function"}, {(const void*)w1273, "stationrest.js:56 function"},
{(const void*)w1298, "stationrest.js:63 function"},
{(const void*)g1337, "stationmoonrest.js:29 function"}, {(const void*)w1337, "stationmoonrest.js:29 function"},
{(const void*)w1341, "stationmoonrest.js:30 function"},
{(const void*)g1354, "stationmoonrest.js:38 function"}, {(const void*)w1354, "stationmoonrest.js:38 function"},
{(const void*)w1401, "stationmoon.js:16 function"},
{(const void*)w1528, "carforms.js:384 function"},
{(const void*)w1628, "carart.js:1301 function"},
{(const void*)w1634, "carart.js:1352 function"},
{(const void*)f1655, "carart.js:1388 hollow"},
{(const void*)f1660, "carart.js:1397 shine3"},
{(const void*)f1721, "clouds.js:54 is"},
{(const void*)w1793, "roadcut.js:18 function"},
{(const void*)f1873, "roadpaint.js:57 at14"}, {(const void*)w1873, "roadpaint.js:57 at14"},
{(const void*)f1978, "roadview.js:219 R3"},
{(const void*)f1983, "roadview.js:230 flyer"},
{(const void*)f2237, "roadview.js:178 big3"}, {(const void*)w2237, "roadview.js:178 big3"},
{(const void*)f2357, "roadview.js:814 no"},
{(const void*)w2434, "nevadaview.js:132 function"},
{(const void*)f2453, "nevadaland.js:35 to"},
{(const void*)f2487, "nevadaland.js:90 roof4"},
{(const void*)f2517, "nevadaland.js:156 stripFronts"},
{(const void*)f2540, "nevadacanyon.js:36 piece2"},
{(const void*)f2647, "africaview.js:126 T4"},
{(const void*)w2669, "stalls.js:32 function"},
{(const void*)w2738, "asiaview.js:137 function"},
{(const void*)f2755, "asiaview.js:157 over10"}, {(const void*)w2755, "asiaview.js:157 over10"},
{(const void*)w2787, "asiaplaces.js:51 function"},
{(const void*)w2863, "africaplaces.js:97 function"},
{(const void*)w2873, "africaplaces.js:108 function"},
{(const void*)w2973, "floridaplaces.js:116 function"},
{(const void*)w2974, "floridaplaces.js:116 function"},
{(const void*)f3011, "moonlock.js:61 down5"},
{(const void*)f3092, "mooncity.js:104 at14"}, {(const void*)w3092, "mooncity.js:104 at14"},
{(const void*)w3117, "mooncity.js:115 function"},
{(const void*)w3126, "mooncity.js:125 function"},
{(const void*)f3214, "mooncity.js:231 at14"},
{(const void*)w3226, "mooncity.js:247 span"},
{(const void*)f3286, "moonlockview.js:95 at14"},
{(const void*)f3593, "japansights.js:68 flag2"},
{(const void*)w3603, "japansights.js:86 function"},
{(const void*)f3627, "japanroad.js:21 nearwall"},
{(const void*)f3654, "coarse.js:20 rows2"},
{(const void*)f3666, "coarse.js:45 rock2"},
{(const void*)f3679, "coarse.js:63 e"}, {(const void*)w3679, "coarse.js:63 e"},
{(const void*)f3803, "fans.js:31 h4"},
{(const void*)f3828, "sites.js:312 along3"},
{(const void*)w3843, "sites.js:321 function"},
{(const void*)w3855, "sites.js:338 function"},
{(const void*)w3886, "mend.js:23 function"},
{(const void*)w4018, "form3.js:127 function"},
{(const void*)f4064, "houses.js:13 clusters"},
{(const void*)f4067, "houses.js:13 of3"},
{(const void*)f4073, "houses.js:19 land"},
{(const void*)f4105, "houses.js:51 build6"},
{(const void*)f4233, "lines.js:7 X"},
{(const void*)w4310, "skin.js:9 seams"},
{(const void*)f4404, "solid.js:43 bare6"},
{(const void*)f4502, "solid.js:103 Q2"},
{(const void*)f4503, "solid.js:107 P14"},
{(const void*)w4550, "traffic.js:19 function"},
{(const void*)w4627, "out.js:79 at14"},
{(const void*)w4693, "fork.js:13 P14"},
{(const void*)f4712, "scene.js:231 h4"},
{(const void*)w4734, "crash.js:144 function"},
{(const void*)w4752, "order.js:13 function"},
{(const void*)w4773, "rival.js:13 function"},
{(const void*)f4783, "radio.js:22 order3"},
{(const void*)w4858, "builder.js:14 function"},
{(const void*)f4859, "builder.js:14 heard"},
{(const void*)w4907, "builder.js:69 ok"},
{(const void*)w5227, "shopcal.js:15 function"},
{(const void*)w5259, "shoprudy.js:34 function"},
{(const void*)w5265, "shoprudy.js:36 function"},
{(const void*)w5318, "shopmarta.js:27 function"},
{(const void*)w5326, "shopunder.js:19 function"},
{(const void*)w5405, "shopollie.js:94 function"},
{(const void*)w5415, "shopollie.js:132 function"},
{(const void*)w5484, "shophome.js:48 function"},
{(const void*)w5501, "shophome.js:56 function"},
{(const void*)w5601, "shopshed.js:164 at"},
{(const void*)f5692, "shopshed.js:267 caught"}, {(const void*)w5692, "shopshed.js:267 caught"},
{(const void*)w5800, "shopacts.js:65 at"},
{(const void*)w5882, "shopdeal.js:26 function"},
{(const void*)f6055, "main.js:333 setRule"}, {(const void*)w6055, "main.js:333 setRule"},
{(const void*)f6074, "main.js:476 callCareer"}, {(const void*)w6074, "main.js:476 callCareer"},
{(const void*)w6122, "units.js:21 dec"},
{(const void*)w6322, "dials2.js:175 max"},
{(const void*)w6339, "dials2.js:220 live"},
{(const void*)w6349, "dials2.js:244 max"},
{(const void*)w6408, "dials2.js:386 function"},
{(const void*)w6481, "dials.js:85 function"},
{(const void*)w6540, "dials.js:164 num2"},
{(const void*)w6636, "dials.js:386 back"},
{(const void*)w6701, "dials.js:455 back"},
{(const void*)w6706, "dials.js:462 function"},
{(const void*)w6707, "dials.js:463 arc"},
{(const void*)w6759, "clocks.js:8 function"},
{(const void*)w6925, "report.js:47 function"},
{(const void*)w6980, "motion.js:26 place"},
{(const void*)w6991, "motion.js:75 metres"},
{(const void*)w7034, "flow.js:5 frac"},
{(const void*)w7089, "form.js:38 moveTo"},
{(const void*)w7153, "germanyview.js:27 winevillage"},
{(const void*)w7315, "alpsview.js:61 function"},
{(const void*)w7421, "germanysights.js:69 altfarm"},
{(const void*)w7597, "germanylittles.js:12 inside3"},
{(const void*)f7794, "roadfast.js:57 hold4"},
{(const void*)w8095, "figure.js:71 cry"},
{(const void*)w8194, "wildkin.js:25 grow"},
{(const void*)w8224, "nature.js:6 knee"},
{(const void*)w8245, "roadside.js:52 on"},
{(const void*)w8310, "stationroom.js:22 function"},
{(const void*)f8328, "stationroom.js:46 most"},
{(const void*)g8598, "stationlife.js:59 fly"}, {(const void*)w8598, "stationlife.js:59 fly"},
{(const void*)w8609, "stationlife.js:75 who"},
{(const void*)w8909, "paint.js:81 draw"},
{(const void*)w8924, "paint.js:102 other"},
{(const void*)w8930, "carvents.js:39 ventsOf"},
{(const void*)w8997, "carart.js:1337 lumOf"},
{(const void*)w9078, "shopthings.js:1 stand"},
{(const void*)w9119, "roadage.js:76 function"},
{(const void*)f9141, "roadage.js:92 lanes2"},
{(const void*)w9166, "roadage.js:135 dab"},
{(const void*)w9222, "cloudpaint.js:139 function"},
{(const void*)w9231, "cloudpaint.js:157 fog"},
{(const void*)w9319, "weather.js:168 floods"},
{(const void*)w9432, "weatherview.js:59 puff"},
{(const void*)w9463, "weatherview.js:118 wake"},
{(const void*)w9496, "shopthings.js:29 o"},
{(const void*)w9539, "shopthings.js:103 function"},
{(const void*)w9570, "shopthings.js:130 function"},
{(const void*)w9581, "shopthings.js:138 gears"},
{(const void*)w9584, "shopthings.js:140 brick"},
{(const void*)w9593, "shopwrecks.js:8 bolts"},
{(const void*)w9619, "shopwrecks.js:83 state"},
{(const void*)w9708, "light.js:152 driver2"},
{(const void*)w9764, "roadview.js:107 poplar"},
{(const void*)w9951, "alpsland.js:35 function"},
{(const void*)w9997, "alpsregions.js:53 function"},
{(const void*)w10105, "nevadaview.js:26 low3"},
{(const void*)w10136, "nevadaview.js:150 shown"},
{(const void*)w10139, "nevadaview.js:159 function"},
{(const void*)w10159, "nevadaview.js:215 drivein"},
{(const void*)w10197, "nevadaview.js:268 function"},
{(const void*)w10350, "nevadacanyon.js:21 river"},
{(const void*)w10401, "nevadasights.js:36 function"},
{(const void*)w10431, "nevadasights.js:71 golfcourse"},
{(const void*)w10445, "nevadasights.js:88 marina"},
{(const void*)w10462, "nevadasights.js:108 skihill"},
{(const void*)w10482, "nevadasights.js:133 openpit"},
{(const void*)w10560, "nevadalittles.js:60 petroglyphs"},
{(const void*)w10587, "nevadalittles.js:94 gardeners"},
{(const void*)w10653, "nevadalittles.js:169 cattleherd"},
{(const void*)f10768, "africaplants.js:17 h4"},
{(const void*)w10817, "africahouses.js:7 window2"},
{(const void*)w10824, "africahouses.js:40 panes3"},
{(const void*)w10944, "africaview.js:17 kopje"},
{(const void*)w10962, "africaview.js:30 function"},
{(const void*)f10994, "africaview.js:59 g"},
{(const void*)w11099, "africamarket.js:33 pots"},
{(const void*)w11114, "africamarket.js:44 mats"},
{(const void*)f11192, "asiaview.js:188 draw4"},
{(const void*)w11325, "asiaplaces.js:142 fronts8"},
{(const void*)w11365, "asiaplaces.js:197 dawnballoons"},
{(const void*)w11437, "africaplaces.js:82 wins"},
{(const void*)w11577, "africa.js:72 dry"},
{(const void*)w11594, "africa.js:134 snowline"},
{(const void*)w11617, "asiabazaar.js:14 soup"},
{(const void*)w11619, "asiabazaar.js:15 fruit"},
{(const void*)w11685, "asia.js:5 eve2"},
{(const void*)w11777, "floridaview.js:145 cruiser"},
{(const void*)w11818, "floridaview.js:196 whitechapel"},
{(const void*)f11919, "floridaview.js:354 mat5"},
{(const void*)w11940, "floridaplaces.js:30 dunes2"},
{(const void*)f12195, "florida.js:152 clear2"},
{(const void*)w12276, "moonstamp.js:62 twin"},
{(const void*)f12277, "moonstamp.js:62 r"},
{(const void*)f12279, "moonstamp.js:64 r"},
{(const void*)w12318, "moontown.js:42 sport"},
{(const void*)w12370, "moontown.js:99 stall"},
{(const void*)w12450, "mooncity.js:196 open5"},
{(const void*)w12462, "mooncity.js:242 ground"},
{(const void*)f12570, "moonstation.js:66 H6"}, {(const void*)w12570, "moonstation.js:66 H6"},
{(const void*)w12587, "moonrest.js:48 function"},
{(const void*)w12590, "dreamview.js:8 small8"},
{(const void*)w12594, "dreamview.js:15 function"},
{(const void*)w12612, "dreamview.js:107 function"},
{(const void*)w12648, "dreamview.js:157 samples"},
{(const void*)f12754, "japankit.js:116 add10"},
{(const void*)w12903, "japanplaces.js:74 function"},
{(const void*)w12910, "japanplaces.js:79 steamfield"},
{(const void*)w12916, "japanplaces.js:83 gassho"},
{(const void*)w13115, "japan.js:30 softly2"},
{(const void*)w13383, "sites.js:144 bamboo"},
{(const void*)w13384, "sites.js:144 function"},
{(const void*)w13437, "sites.js:251 build"},
{(const void*)w13552, "moon.js:62 veil"},
{(const void*)w13577, "moon.js:74 function"},
{(const void*)w13578, "moon.js:76 function"},
{(const void*)f13593, "moon.js:94 y"},
{(const void*)w13874, "loose.js:23 aside2"},
{(const void*)w13927, "wetland.js:6 function"},
{(const void*)f14089, "scene.js:177 dim12"},
{(const void*)w14116, "scene.js:195 RGN"},
{(const void*)w14142, "scene.js:232 function"},
{(const void*)w14350, "traffic.js:105 function"},
{(const void*)w14401, "traffic.js:221 lid"},
{(const void*)w14408, "traffic.js:232 nose"},
{(const void*)w14432, "traffic.js:267 function"},
{(const void*)w14511, "traffic.js:406 nose"},
{(const void*)w14514, "traffic.js:410 back"},
{(const void*)w14531, "traffic.js:434 first"},
{(const void*)w14556, "traffic.js:471 nose"},
{(const void*)w14648, "traffic.js:637 lid"},
{(const void*)w14829, "young.js:295 front"},
{(const void*)f14945, "street.js:485 dim12"},
{(const void*)w14969, "icons.js:19 glassRound"},
{(const void*)f14996, "icons.js:309 sp"},
{(const void*)w15053, "cars3.js:82 bonnet"},
{(const void*)w15101, "cars2.js:61 dash"},
{(const void*)w15117, "cars2.js:190 function"},
{(const void*)w15152, "groupc.js:18 rear"},
{(const void*)w15176, "hoods.js:16 function"},
{(const void*)w15205, "hoods.js:62 draw"},
{(const void*)w15420, "moonview.js:51 function"},
{(const void*)w15491, "others.js:38 rolls"},
{(const void*)w15493, "others.js:42 function"},
{(const void*)w15544, "hall.js:9 function"},
{(const void*)w15590, "view.js:63 function"},
{(const void*)f15622, "view.js:107 P14"},
{(const void*)f15642, "view.js:151 add10"},
{(const void*)w15745, "eight.js:94 after"},
{(const void*)w15794, "cab.js:19 seat2"},
{(const void*)w16075, "crash.js:40 pace"},
{(const void*)w16115, "ride.js:15 waits"},
{(const void*)w16128, "ride.js:46 clocks"},
{(const void*)w16215, "profile.js:5 keys3"},
{(const void*)w16339, "crowd.js:164 tick"},
{(const void*)w16403, "crowd.js:290 function"},
{(const void*)w16457, "surroundlife.js:53 function"},
{(const void*)w16523, "surroundlife.js:122 function"},
{(const void*)w16584, "surroundlife.js:187 function"},
{(const void*)w16586, "surroundlife.js:190 function"},
{(const void*)w16591, "surroundlife.js:197 wet4"},
{(const void*)w16600, "surroundlife.js:200 function"},
{(const void*)w16727, "surround.js:126 function"},
{(const void*)w16745, "surround.js:146 function"},
{(const void*)w16752, "surround.js:153 function"},
{(const void*)w16796, "surround.js:189 function"},
{(const void*)w16824, "surround.js:235 function"},
{(const void*)w16869, "station.js:37 function"},
{(const void*)f16950, "station.js:193 add10"},
{(const void*)w16972, "station.js:227 function"},
{(const void*)w17023, "announcer.js:48 function"},
{(const void*)w17084, "announcer.js:103 function"},
{(const void*)w17120, "stage.js:24 function"},
{(const void*)w17176, "stage.js:156 function"},
{(const void*)f17240, "venue.js:107 q_"}, {(const void*)w17240, "venue.js:107 q_"},
{(const void*)f17326, "roaddock.js:47 to"},
{(const void*)w17425, "tour.js:173 paint"},
{(const void*)w17678, "story.js:275 only"},
{(const void*)w17723, "story.js:348 act"},
{(const void*)w17872, "career.js:185 note"},
{(const void*)w17934, "career.js:298 useHorns2"},
{(const void*)w17935, "career.js:298 function"},
{(const void*)w17986, "career.js:411 sellsFor"},
{(const void*)w18005, "career.js:483 fit"},
{(const void*)w18116, "career.js:561 function"},
{(const void*)w18260, "career.js:950 ch"},
{(const void*)w18381, "career.js:1043 function"},
{(const void*)w18441, "careerrun.js:52 pass"},
{(const void*)w18495, "shoprudy.js:61 function"},
{(const void*)w18584, "shopmarta.js:43 function"},
{(const void*)w18689, "shopollie.js:84 function"},
{(const void*)w18765, "shopollie.js:178 function"},
{(const void*)w18878, "shopdrive.js:65 function"},
{(const void*)w19012, "shophome.js:139 function"},
{(const void*)w19114, "shopshed.js:111 no"},
{(const void*)w19283, "shoplife.js:43 function"},
{(const void*)w19306, "shoplife.js:49 at"},
{(const void*)w19319, "shoplife.js:57 function"},
{(const void*)w19372, "shopsound.js:30 function"},
{(const void*)w19388, "shopsound.js:41 function"},
{(const void*)w19389, "shopsound.js:45 play"},
{(const void*)w19422, "shop.js:33 function"},
{(const void*)w19595, "shopdeal.js:81 pushed2"},
{(const void*)w19602, "shopdeal.js:104 round"},
{(const void*)w19609, "shopdeal.js:107 play"},
{(const void*)f19699, "firstplaces.js:48 hem"},
{(const void*)w19717, "firstplaces.js:87 over"},
{(const void*)w19729, "firstplaces.js:106 cam"},
{(const void*)w19761, "firstplaces.js:158 function"},
{(const void*)w19779, "firstevening.js:29 function"},
{(const void*)w19896, "tin.js:16 function"},
{(const void*)w19984, "lastweek.js:71 function"},
{(const void*)w20101, "weekcard.js:124 back"},
{(const void*)w20149, "weekcard.js:153 over"},
{(const void*)w20179, "weekcard.js:177 doomoffer"},
{(const void*)w20192, "weekcard.js:184 over"},
{(const void*)w20284, "storyart.js:63 function"},
{(const void*)w20319, "storyart.js:91 function"},
{(const void*)w20458, "storyart.js:164 link"},
{(const void*)w20568, "storyart.js:207 what"},
{(const void*)w20727, "careerview.js:79 tell"},
{(const void*)w20756, "careerview.js:135 frame"},
{(const void*)w20933, "main.js:56 function"},
{(const void*)w20947, "main.js:89 function"},
{(const void*)w20995, "main.js:246 boxNow"},
{(const void*)w21071, "main.js:299 function"},
{(const void*)w21083, "main.js:300 function"},
{(const void*)w21087, "main.js:304 function"},
{(const void*)w21138, "main.js:365 function"},
{(const void*)w21156, "main.js:378 doing"},
{(const void*)w21274, "main.js:478 runs"},
{(const void*)w21364, "main.js:655 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
