#include "game.hpp"
// apart 9280
Value f32(Value l_7233) { Globals& G = *now_; 
(void)({ const Value t322 = l_7233; ({ const Value t323[] = {Value(function(w33, "", 2, {}, 2))}; invoke(t322, NM(67), SITE(238), t323, uint32_t(1)); }); });
for (Walk t324(l_7233); t324.next();) { Value p_7236 = t324.now();
(void)({ const Value t325 = get(p_7236, NM(108), SITE(239)); set(p_7236, NM(109), t325, SITE(240)); t325; });
}
{ double k_7237 = 0.0;
for (; (k_7237 < 3.0); (k_7237 = (k_7237 + 1.0))) {
{ double i_7238 = 0.0;
for (; ({ double t328 = i_7238; less(Value(t328), lengthOf(l_7233, SITE(241)), 0); }); (i_7238 = (i_7238 + 1.0))) {
{ double j_7239 = (i_7238 + 1.0);
for (; (({ double t330 = j_7239; less(Value(t330), lengthOf(l_7233, SITE(242)), 0); }) && ({ double t332 = ({ Value t331 = get(element(l_7233, j_7239), NM(83), SITE(243)); (num(t331) - num(get(element(l_7233, i_7238), NM(83), SITE(244)))); }); (t332 < G.SOON_320); })); (j_7239 = (j_7239 + 1.0))) {
{
Value p_7240 = element(l_7233, i_7238); Value q2_7241 = element(l_7233, j_7239);
if ((({ Value t333 = get(p_7240, NM(84), SITE(245)); !equal(t333, get(q2_7241, NM(84), SITE(246))); }) || ({ double t334 = std::floor(num(get(p_7240, NM(110), SITE(247)))); (t334 == std::floor(num(get(q2_7241, NM(110), SITE(248))))); }))) {
continue;
}
double e_7242 = ({ Value t335 = get(q2_7241, NM(109), SITE(249)); (num(t335) - num(get(p_7240, NM(109), SITE(250)))); }); double g_7243 = ((std::fabs(e_7242) > 0.000001) ? Jsign(e_7242) : (({ Value t336 = get(p_7240, NM(110), SITE(251)); less(t336, get(q2_7241, NM(110), SITE(252)), 0); }) ? 1.0 : (-1.0))); double d_7244 = (({ Value t337 = get(q2_7241, NM(108), SITE(253)); (num(t337) - num(get(p_7240, NM(108), SITE(254)))); }) * g_7243); double need3_7245 = ({ double t341 = G.ROOM_319; (t341 * num(({ const Value t338[] = {Value(({ double t340 = G.SOON_320; (t340 - std::fabs(({ Value t339 = get(q2_7241, NM(83), SITE(255)); (num(t339) - num(get(p_7240, NM(83), SITE(256)))); }))); })), Value(0.0), Value((G.SOON_320 - 0.6))}; call(G.ease_223, undefined, t338, uint32_t(3)); }))); });
if ((d_7244 >= need3_7245)) {
continue;
}
double m3_7246 = ((need3_7245 - d_7244) * g_7243); double a2_7247 = (({ Value t343 = get(p_7240, NM(111), SITE(258)); equal(t343, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t342 = get(q2_7241, NM(111), SITE(257)); equal(t342, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t344 = p_7240; const Value t346 = get(t344, NM(108), SITE(259)); const double t347 = (num(t346) - (m3_7246 * a2_7247)); set(t344, NM(108), Value(t347), SITE(260)); t347; });
(void)({ const Value t348 = p_7240; const Value t350 = get(t348, NM(112), SITE(261)); const double t351 = (num(t350) - ((num(get(p_7240, NM(84), SITE(262))) * m3_7246) * a2_7247)); set(t348, NM(112), Value(t351), SITE(263)); t351; });
(void)({ const Value t352 = q2_7241; const Value t354 = get(t352, NM(108), SITE(264)); const Value t355 = add(t354, Value((m3_7246 * (1.0 - a2_7247)))); set(t352, NM(108), t355, SITE(265)); t355; });
(void)({ const Value t356 = q2_7241; const Value t358 = get(t356, NM(112), SITE(266)); const Value t359 = add(t358, Value(((num(get(q2_7241, NM(84), SITE(267))) * m3_7246) * (1.0 - a2_7247)))); set(t356, NM(112), t359, SITE(268)); t359; });
}
} }
} }
} }
return l_7233;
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
// function 11490
Value w184(const Call& c) { (void)c;   const Value c2_8402 = c.fn->held_()[0];  Value p_8461 = c[0]; Value i_8462 = c[1]; 
return ({ const Value t2246 = c2_8402; const Value t2247 = element(t2246, (truthy(i_8462) ? TX(102) : TX(103))); ({ const Value t2248[] = {element(p_8461, 2.0), element(p_8461, 3.0)}; call(t2247, t2246, t2248, uint32_t(2)); }); });
}
// function 12665
Value w221(const Call& c) { (void)c;     Value q2_8771 = c[0]; 
return Value(less(element(q2_8771, 1.0), Value(10.0), 0));
}
// goods 15042
Value w256(const Call& c) { Globals& G = *now_; (void)c;     Value K_9089 = c[0]; Value P14_9090 = c[1]; Value a2_9091 = c[2]; Value b_9092 = c[3]; Value w_9093 = c[4]; Value h4_9094 = c[5]; Value t3555 = c[6]; if (t3555.undef()) t3555 = Value(object()); const Value t3556 = t3555; needObject(t3556); Value t3557 = get(t3556, NM(85), SITE(2293)); if (t3557.undef()) t3557 = TX(2); Value what_9095 = t3557; Value t3558 = get(t3556, NM(106), SITE(2294)); if (t3558.undef()) t3558 = Value(1.0); Value seed2_9096 = t3558; Value t3559 = get(t3556, NM(371), SITE(2295)); if (t3559.undef()) t3559 = Value(1.0); Value open11_9097 = t3559; 
if (((less(get(P14_9090, NM(235), SITE(2296)), Value(4.0), 0) || less(w_9093, Value(1.0), 0)) || less(h4_9094, Value(1.0), 0))) {
return undefined;
}
const Value t3560 = K_9089; needObject(t3560); Value L3_9098 = get(t3560, NM(171), SITE(2297)); double on13_9100 = (num(open11_9097) * num(get(L3_9098, NM(203), SITE(2298)))); Value kind3_9101 = ({ const Value t3561[] = {what_9095, seed2_9096}; call(G.kindOf_568, undefined, t3561, uint32_t(2)); });

const Value t3562 = K_9089; needObject(t3562); Value c2_9104 = get(t3562, NM(128), SITE(2299)); Value x02_9105 = ({ const Value t3563 = P14_9090; ({ const Value t3564[] = {a2_9091}; invoke(t3563, NM(83), SITE(2300), t3564, uint32_t(1)); }); }); Value x12_9106 = ({ const Value t3565 = P14_9090; ({ const Value t3566[] = {add(a2_9091, w_9093)}; invoke(t3565, NM(83), SITE(2301), t3566, uint32_t(1)); }); }); Value y02_9107 = ({ const Value t3567 = P14_9090; ({ const Value t3568[] = {add(b_9092, h4_9094)}; invoke(t3567, NM(241), SITE(2302), t3568, uint32_t(1)); }); }); Value y12_9108 = ({ const Value t3569 = P14_9090; ({ const Value t3570[] = {b_9092}; invoke(t3569, NM(241), SITE(2303), t3570, uint32_t(1)); }); }); Value G16_9109 = ({ const Value t3571 = c2_9104; ({ const Value t3572[] = {Value(0.0), y02_9107, Value(0.0), y12_9108}; invoke(t3571, NM(265), SITE(2304), t3572, uint32_t(4)); }); });
(void)({ const Value t3573 = G16_9109; ({ const Value t3574[] = {Value(0.0), ({ const Value t3575 = K_9089; ({ const Value t3576[] = {G.LAMP_558, Value((0.34 * on13_9100))}; invoke(t3575, NM(233), SITE(2305), t3576, uint32_t(2)); }); })}; invoke(t3573, NM(43), SITE(2306), t3574, uint32_t(2)); }); });
(void)({ const Value t3577 = G16_9109; ({ const Value t3578[] = {Value(0.3), ({ const Value t3579 = K_9089; ({ const Value t3580[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_9100))}; invoke(t3579, NM(233), SITE(2307), t3580, uint32_t(2)); }); })}; invoke(t3577, NM(43), SITE(2308), t3578, uint32_t(2)); }); });
(void)({ const Value t3581 = G16_9109; ({ const Value t3582[] = {Value(1.0), ({ const Value t3583 = K_9089; ({ const Value t3584[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_9100) + 0.08))}; invoke(t3583, NM(233), SITE(2309), t3584, uint32_t(2)); }); })}; invoke(t3581, NM(43), SITE(2310), t3582, uint32_t(2)); }); });
(void)({ const Value t3585 = G16_9109; set(c2_9104, NM(25), t3585, SITE(2311)); t3585; });
(void)({ const Value t3586 = c2_9104; invoke(t3586, NM(159), SITE(2312), nullptr, uint32_t(0)); });
(void)({ const Value t3587 = c2_9104; ({ const Value t3588[] = {x02_9105, y02_9107}; invoke(t3587, NM(166), SITE(2313), t3588, uint32_t(2)); }); });
(void)({ const Value t3589 = c2_9104; ({ const Value t3590[] = {x12_9106, y02_9107}; invoke(t3589, NM(165), SITE(2314), t3590, uint32_t(2)); }); });
(void)({ const Value t3591 = c2_9104; ({ const Value t3592[] = {x12_9106, y12_9108}; invoke(t3591, NM(165), SITE(2315), t3592, uint32_t(2)); }); });
(void)({ const Value t3593 = c2_9104; ({ const Value t3594[] = {x02_9105, y12_9108}; invoke(t3593, NM(165), SITE(2316), t3594, uint32_t(2)); }); });
(void)({ const Value t3595 = c2_9104; invoke(t3595, NM(164), SITE(2317), nullptr, uint32_t(0)); });
(void)({ const Value t3596 = c2_9104; invoke(t3596, NM(161), SITE(2318), nullptr, uint32_t(0)); });

if (equal(kind3_9101, TX(150))) {
{
double n3_9130 = Jmax(2.0, Jround((num(h4_9094) / 0.55))); double d_9131 = ((num(h4_9094) * 0.86) / n3_9130);
{ double j_9132 = 0.0;
for (; (j_9132 < n3_9130); (j_9132 = (j_9132 + 1.0))) {
{
double y_9133 = (0.08 + (j_9132 * d_9131));
(void)({ double t3598 = (num(w_9093) - 0.24); f261(0.12, y_9133, Value(t3598), 0.05, G.WOOD2_563, 0.75, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
{ double x_9134 = 0.2; double e_9135 = 0.0;
for (; ({ double t3600 = x_9134; (t3600 < (num(w_9093) - 0.4)); }); (e_9135 = (e_9135 + 1.0))) {
{
double u_9136 = (0.1 + (0.16 * num(({ double t3601 = e_9135; f257(t3601, j_9132, seed2_9096); })))); double v_9137 = (d_9131 * (0.42 + (0.38 * num(({ double t3602 = e_9135; f257(t3602, (j_9132 + 9.0), seed2_9096); })))));
if (less(({ double t3603 = e_9135; f257(t3603, (j_9132 + 20.0), seed2_9096); }), Value(0.86), 0)) {
(void)({ double t3606 = x_9134; f261(t3606, (y_9133 + 0.05), Value(u_9136), v_9137, ({ Value t3605 = G.BOOKS_560; element(t3605, double(i32((num(({ double t3604 = e_9135; f257(t3604, (j_9132 + 30.0), seed2_9096); })) * 6.0)) | i32(0.0))); }), 0.82, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
(void)(x_9134 = (x_9134 + (u_9136 + 0.035)));
}
} }
}
} }
if ((less(w_9093, Value(2.4), 1) && less(f257(5.0, MISSING, seed2_9096), Value(0.7), 0))) {
(void)f262((num(w_9093) * (0.25 + (0.5 * num(f257(6.0, MISSING, seed2_9096))))), 7.0, MISSING, P14_9090, a2_9091, b_9092, seed2_9096, K_9089, L3_9098, on13_9100);
}
}
} else {
if (equal(kind3_9101, TX(151))) {
{
{ double j_9138 = 0.0;
for (; (j_9138 < 3.0); (j_9138 = (j_9138 + 1.0))) {
{
double y_9139 = (0.3 + ((j_9138 * num(h4_9094)) * 0.27));
(void)({ double t3608 = (num(w_9093) - 0.3); f261(0.15, y_9139, Value(t3608), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
{ double x_9140 = 0.3; double e_9141 = 0.0;
for (; ({ double t3610 = x_9140; (t3610 < (num(w_9093) - 0.35)); }); (e_9141 = (e_9141 + 1.0)), (void)(x_9140 = (x_9140 + 0.34))) {
if (less(({ double t3611 = e_9141; f257(t3611, j_9138, seed2_9096); }), Value(0.74), 0)) {
{
(void)({ double t3615 = x_9140; double t3616 = (0.1 + (0.1 * num(({ double t3612 = e_9141; f257(t3612, (j_9138 + 4.0), seed2_9096); })))); f261(t3615, (y_9139 + 0.045), Value(0.2), t3616, ({ Value t3614 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3614, double(i32((num(({ double t3613 = double(i32(e_9141) >> (u32(2.0) & 31)); f257(t3613, (j_9138 + 8.0), seed2_9096); })) * 3.0)) | i32(0.0))); }), 0.8, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
(void)({ double t3618 = (x_9140 + 0.06); double t3619 = ((y_9139 + 0.13) + (0.1 * num(({ double t3617 = e_9141; f257(t3617, (j_9138 + 4.0), seed2_9096); })))); f261(t3618, t3619, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
}
} }
}
} }
if (less(w_9093, Value(2.2), 1)) {
(void)f262((num(w_9093) * (0.3 + (0.5 * num(f257(6.0, MISSING, seed2_9096))))), 7.0, MISSING, P14_9090, a2_9091, b_9092, seed2_9096, K_9089, L3_9098, on13_9100);
}
}
} else {
if (equal(kind3_9101, TX(152))) {
{
double n3_9142 = Jmax(1.0, Jround((num(w_9093) / 1.25)));
(void)f261(0.0, 0.0, w_9093, 0.16, G.WOOD2_563, 0.7, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
{ double e_9143 = 0.0;
for (; (e_9143 < n3_9142); (e_9143 = (e_9143 + 1.0))) {
{
double x_9144 = ((num(w_9093) * (e_9143 + 0.5)) / n3_9142); Value q2_9145 = ({ Value t3621 = G.CLOTH_561; element(t3621, double(i32((num(f257(e_9143, 1.0, seed2_9096)) * 6.0)) | i32(0.0))); }); double t_9146 = Jmin((num(h4_9094) - 0.1), 1.62);
if (less(f257(e_9143, 2.0, seed2_9096), Value(0.78), 0)) {
{
(void)({ const Value t3622 = P14_9090; ({ const Value t3623[] = {listed({listed({Value((num(add(a2_9091, Value(x_9144))) - 0.24)), add(b_9092, Value((t_9146 * 0.84)))}), listed({add(add(a2_9091, Value(x_9144)), Value(0.24)), add(b_9092, Value((t_9146 * 0.84)))}), listed({add(add(a2_9091, Value(x_9144)), Value(0.17)), add(b_9092, Value((t_9146 * 0.58)))}), listed({add(add(a2_9091, Value(x_9144)), Value(0.26)), add(b_9092, Value((t_9146 * 0.34)))}), listed({Value((num(add(a2_9091, Value(x_9144))) - 0.26)), add(b_9092, Value((t_9146 * 0.34)))}), listed({Value((num(add(a2_9091, Value(x_9144))) - 0.17)), add(b_9092, Value((t_9146 * 0.58)))})}), f258(q2_9145, 0.85, K_9089, L3_9098, on13_9100), Value(false)}; invoke(t3622, NM(245), SITE(2319), t3623, uint32_t(3)); }); });
(void)f261((x_9144 - 0.07), (t_9146 * 0.84), Value(0.14), (t_9146 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
(void)f261((x_9144 - 0.03), 0.16, Value(0.06), ((t_9146 * 0.34) - 0.16), G.DARK3_564, 0.6, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
}
} else {
{
(void)f261((x_9144 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_563, 0.8, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
{ double i_9147 = 0.0;
for (; (i_9147 < 3.0); (i_9147 = (i_9147 + 1.0))) {
(void)({ double t3628 = ((x_9144 - 0.34) + (i_9147 * 0.24)); double t3629 = (0.12 + (0.2 * num(({ double t3625 = e_9143; f257(t3625, (i_9147 + 5.0), seed2_9096); })))); f261(t3628, 0.66, Value(0.18), t3629, ({ Value t3627 = G.CLOTH_561; element(t3627, double(i32((num(({ double t3626 = e_9143; f257(t3626, (i_9147 + 11.0), seed2_9096); })) * 6.0)) | i32(0.0))); }), 0.9, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_9101, TX(153))) {
{
{ double x_9148 = 0.25; double e_9149 = 0.0;
for (; ({ double t3631 = x_9148; (t3631 < (num(w_9093) - 0.3)); }); (e_9149 = (e_9149 + 1.0)), (void)(x_9148 = (x_9148 + 0.42))) {
{
double v_9150 = ({ double t3632 = (0.28 + (0.5 * double(i32(e_9149) & i32(1.0)))); (t3632 + (0.2 * num(f257(e_9149, 1.0, seed2_9096)))); }); Value q2_9151 = ({ Value t3633 = G.BLOOM_562; element(t3633, double(i32((num(f257(e_9149, 2.0, seed2_9096)) * 4.0)) | i32(0.0))); });
(void)({ double t3634 = (x_9148 - 0.13); f261(t3634, 0.0, Value(0.26), v_9150, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
(void)({ const Value t3635 = P14_9090; ({ const Value t3636[] = {listed({listed({Value((num(add(a2_9091, Value(x_9148))) - 0.1)), add(b_9092, Value(v_9150))}), listed({add(add(a2_9091, Value(x_9148)), Value(0.1)), add(b_9092, Value(v_9150))}), listed({add(add(a2_9091, Value(x_9148)), Value(0.27)), add(add(b_9092, Value(v_9150)), Value(0.36))}), listed({Value((num(add(a2_9091, Value(x_9148))) - 0.27)), add(add(b_9092, Value(v_9150)), Value(0.36))})}), f258(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_9089, L3_9098, on13_9100), Value(false)}; invoke(t3635, NM(245), SITE(2320), t3636, uint32_t(3)); }); });
for (Walk t3637(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3637.next();) { Value d_9152 = t3637.now();
(void)({ double t3639 = (num(add(Value(x_9148), d_9152)) - 0.08); f261(t3639, ((v_9150 + 0.3) + (0.1 * num(({ double t3638 = e_9149; f257(t3638, ((num(d_9152) * 9.0) + 4.0), seed2_9096); })))), Value(0.16), 0.15, q2_9151, 0.95, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
}
} }
if (less(w_9093, Value(2.2), 1)) {
(void)f262((num(w_9093) * 0.7), 5.0, MISSING, P14_9090, a2_9091, b_9092, seed2_9096, K_9089, L3_9098, on13_9100);
}
}
} else {
if (equal(kind3_9101, TX(154))) {
{
{ double x_9153 = 0.8; double e_9154 = 0.0;
for (; ({ double t3641 = x_9153; (t3641 < (num(w_9093) - 0.4)); }); (e_9154 = (e_9154 + 1.0)), (void)(x_9153 = (x_9153 + 1.75))) {
{
(void)({ double t3642 = (x_9153 - 0.4); f261(t3642, 0.42, Value(0.8), 0.06, G.WOOD2_563, 0.8, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
(void)({ double t3643 = (x_9153 - 0.03); f261(t3643, 0.0, Value(0.06), 0.42, G.DARK3_564, 0.7, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
for (Walk t3644(listed({Value((-0.56)), Value(0.56)})); t3644.next();) { Value d_9155 = t3644.now();
if (((less(({ double t3645 = e_9154; f257(t3645, ((num(d_9155) * 9.0) + 9.0), seed2_9096); }), Value(0.66), 0) && less(add(Value(x_9153), d_9155), Value(0.2), 1)) && ({ Value t3646 = add(Value(x_9153), d_9155); less(t3646, Value((num(w_9093) - 0.2)), 0); }))) {
{
(void)({ Value t3648; t3648 = ({ const Value t3649 = P14_9090; const Value t3650 = get(t3649, NM(231), SITE(2321)); if (t3650.none()) goto L3647; ({ const Value t3651[] = {add(add(a2_9091, Value(x_9153)), d_9155), add(b_9092, Value(0.94)), Value(0.12), f258(G.SKIN2_565, 0.7, K_9089, L3_9098, on13_9100), Value(false)}; call(t3650, t3649, t3651, uint32_t(5)); }); }); L3647: t3648; });
(void)({ double t3654 = (num(add(Value(x_9153), d_9155)) - 0.19); f261(t3654, 0.1, Value(0.38), 0.72, ({ Value t3653 = G.CLOTH_561; element(t3653, double(i32((num(({ double t3652 = e_9154; f257(t3652, ((num(d_9155) * 9.0) + 20.0), seed2_9096); })) * 6.0)) | i32(0.0))); }), 0.6, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
}
}
(void)({ const Value t3655 = P14_9090; ({ const Value t3656[] = {listed({listed({listed({add(a2_9091, Value(x_9153)), add(b_9092, h4_9094)}), listed({add(a2_9091, Value(x_9153)), Value((num(add(b_9092, h4_9094)) - 0.36))})})}), f258(G.DARK3_564, 0.6, K_9089, L3_9098, on13_9100), Value(0.7)}; invoke(t3655, NM(246), SITE(2322), t3656, uint32_t(3)); }); });
(void)({ double t3657 = (x_9153 - 0.16); double t3658 = (num(h4_9094) - 0.5); f261(t3657, t3658, Value(0.32), 0.16, G.LAMP_558, 1.05, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
} }
}
} else {
{
(void)f261(0.0, 0.0, w_9093, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
(void)f261(0.0, 0.78, w_9093, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100);
{ double x_9156 = 0.14; double e_9157 = 0.0;
for (; ({ double t3660 = x_9156; (t3660 < (num(w_9093) - 0.3)); }); (e_9157 = (e_9157 + 1.0)), (void)(x_9156 = (x_9156 + 0.36))) {
if (less(f257(e_9157, 1.0, seed2_9096), Value(0.85), 0)) {
(void)({ double t3662 = x_9156; double t3663 = (0.1 + (0.14 * num(f257(e_9157, 2.0, seed2_9096)))); f261(t3662, 0.84, Value(0.28), t3663, ({ Value t3661 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3661, double(i32((num(f257(e_9157, 3.0, seed2_9096)) * 4.0)) | i32(0.0))); }), 0.9, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
}
} }
(void)({ double t3664 = (num(w_9093) * 0.08); double t3665 = (num(h4_9094) * 0.78); double t3666 = (num(w_9093) * 0.84); f261(t3664, t3665, Value(t3666), 0.05, G.WOOD2_563, 0.7, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
{ double x_9158 = (num(w_9093) * 0.1); double e_9159 = 0.0;
for (; ({ double t3668 = x_9158; (t3668 < (num(w_9093) * 0.88)); }); (e_9159 = (e_9159 + 1.0)), (void)(x_9158 = (x_9158 + 0.24))) {
(void)({ double t3670 = x_9158; double t3671 = ((num(h4_9094) * 0.78) + 0.05); double t3672 = (0.14 + (0.12 * num(f257(e_9159, 6.0, seed2_9096)))); f261(t3670, t3671, Value(0.16), t3672, ({ Value t3669 = G.BOOKS_560; element(t3669, double(i32((num(f257(e_9159, 7.0, seed2_9096)) * 6.0)) | i32(0.0))); }), 0.8, P14_9090, a2_9091, b_9092, K_9089, L3_9098, on13_9100); });
} }
if (less(w_9093, Value(1.8), 1)) {
(void)f262((num(w_9093) * num(({ const Value t3673[] = {Value(0.25), Value(0.7), f257(8.0, MISSING, seed2_9096)}; call(G.mix3_221, undefined, t3673, uint32_t(3)); }))), 9.0, 0.62, P14_9090, a2_9091, b_9092, seed2_9096, K_9089, L3_9098, on13_9100);
}
}
}
}
}
}
}
return undefined;
}
// levelOf2 19021
Value f377(Value c2_9841, Box* REG_9423, Box* seed2_9420) { Globals& G = *now_; 
Value R3_9842 = element(REG_9423->v, get(c2_9841, NM(89), SITE(3195)));
return (truthy(({ const Value t5062 = ({ const Value t5061 = get(R3_9842, NM(417), SITE(3200)); truthy(t5061) ? t5061 : get(R3_9842, NM(421), SITE(3201)); }); truthy(t5062) ? t5062 : get(R3_9842, NM(63), SITE(3202)); })) ? get(R3_9842, NM(422), SITE(3196)) : Value(({ Value t5060 = get(R3_9842, NM(422), SITE(3197)); (num(t5060) * num(({ const Value t5058[] = {Value(0.8), Value(1.25), ({ const Value t5059[] = {seed2_9420->v, Value(31.0), get(c2_9841, NM(356), SITE(3198)), get(c2_9841, NM(110), SITE(3199))}; call(G.hash_224, undefined, t5059, uint32_t(4)); })}; call(G.mix3_221, undefined, t5058, uint32_t(3)); }))); })));
}
// heading 19620
Value w446(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10046 = c[0]; 
Value c2_10047 = f405(s2_10046, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double u_10048 = ({ double t5327 = (num(s2_10046) - num(get(c2_10047, NM(98), SITE(3421)))); (t5327 / num(get(c2_10047, NM(171), SITE(3422)))); });
return ({ const Value t5328[] = {Value(f403(c2_10047, seed2_9420)), Value(f403(f375(c2_10047, journeys9_9430, JOURNEYS_9424, seed2_9420), seed2_9420)), ({ const Value t5329[] = {Value(u_10048)}; call(G.S2_222, undefined, t5329, uint32_t(1)); })}; call(G.mix3_221, undefined, t5328, uint32_t(3)); });
}
// dot3 20428
Value f483(Value x_10373, Value y_10374, Value col_10375, double sx_10376, double sy_10377, Value c2_10320, double px3_10344) { 
(void)({ const Value t6096 = col_10375; set(c2_10320, NM(25), t6096, SITE(4018)); t6096; });
(void)({ const Value t6097 = c2_10320; ({ const Value t6098[] = {Value((num(x_10373) - ((sx_10376 * px3_10344) / 2.0))), Value((num(y_10374) - ((sy_10377 * px3_10344) / 2.0))), Value((sx_10376 * px3_10344)), Value((sy_10377 * px3_10344))}; invoke(t6097, NM(44), SITE(4019), t6098, uint32_t(4)); }); });
return undefined;
}
// paintwork 20478
Value f485(Value c2_10396, Value o_10397, Value q2_10398, Value al_10399, double w_10400) { 
Value T4_10401 = ({ const Value t6122 = get(o_10397, NM(284), SITE(4039)); truthy(t6122) ? t6122 : Value(function(w486, "", 1, {}, 2)); }); Value a2_10402 = get(q2_10398, NM(533), SITE(4040)); Value b_10403 = get(q2_10398, NM(532), SITE(4041));
Value word3_10405 = TX(272); Value ink_10406 = TX(273); double y_10407 = 0.66; double x_10408 = (-0.4);
(void)({ const Value t6123 = c2_10396; invoke(t6123, NM(31), SITE(4042), nullptr, uint32_t(0)); });
(void)({ const Value t6124 = c2_10396; ({ const Value t6125[] = {get(q2_10398, NM(96), SITE(4043))}; invoke(t6124, NM(290), SITE(4044), t6125, uint32_t(1)); }); });
if (equal(get(o_10397, NM(561), SITE(4045)), TX(274))) {
{
(void)f487(a2_10402, b_10403, 0.56, 0.94, TX(275), MISSING, al_10399, c2_10396, T4_10401);
(void)f487(a2_10402, b_10403, 0.47, 0.56, TX(276), MISSING, al_10399, c2_10396, T4_10401);
(void)f487(a2_10402, add(a2_10402, Value(0.5)), 0.56, 0.94, TX(276), MISSING, al_10399, c2_10396, T4_10401);
(void)f487(Value(1.15), b_10403, 0.9, 1.1, TX(275), MISSING, al_10399, c2_10396, T4_10401);
(void)(word3_10405 = TX(277));
}
} else {
if (equal(get(o_10397, NM(561), SITE(4046)), TX(278))) {
{
(void)f487(a2_10402, b_10403, 0.62, 0.8, TX(279), MISSING, al_10399, c2_10396, T4_10401);
(void)f487(a2_10402, b_10403, 0.53, 0.61, TX(280), MISSING, al_10399, c2_10396, T4_10401);
(void)(word3_10405 = TX(277));
(void)(ink_10406 = TX(281));
(void)(y_10407 = 0.83);
}
} else {
if (equal(get(o_10397, NM(561), SITE(4047)), TX(282))) {
{
(void)f487(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(283), MISSING, al_10399, c2_10396, T4_10401);
(void)(ink_10406 = TX(284));
(void)(y_10407 = 0.64);
(void)(x_10408 = (-0.2));
}
} else {
if (equal(get(o_10397, NM(561), SITE(4048)), TX(285))) {
{
(void)f487(a2_10402, b_10403, 0.0, 0.74, TX(286), MISSING, al_10399, c2_10396, T4_10401);
(void)(ink_10406 = TX(283));
(void)(y_10407 = 0.52);
(void)(x_10408 = (-0.3));
}
} else {
if (equal(get(o_10397, NM(561), SITE(4049)), TX(287))) {
{
(void)f487(a2_10402, b_10403, 0.66, 0.92, TX(279), MISSING, al_10399, c2_10396, T4_10401);
(void)f487(a2_10402, b_10403, 0.58, 0.66, TX(288), MISSING, al_10399, c2_10396, T4_10401);
(void)(y_10407 = 0.72);
}
} else {
if (equal(get(o_10397, NM(561), SITE(4050)), TX(289))) {
{
(void)f487(a2_10402, b_10403, 0.0, 0.7, TX(290), MISSING, al_10399, c2_10396, T4_10401);
(void)(y_10407 = 0.5);
}
} else {
if (equal(get(o_10397, NM(561), SITE(4051)), TX(291))) {
{
(void)f487(a2_10402, b_10403, 0.6, 0.74, TX(279), MISSING, al_10399, c2_10396, T4_10401);
(void)f487(a2_10402, b_10403, 0.52, 0.6, TX(280), MISSING, al_10399, c2_10396, T4_10401);
(void)(ink_10406 = TX(281));
(void)(y_10407 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t6126 = c2_10396; invoke(t6126, NM(38), SITE(4052), nullptr, uint32_t(0)); });
(void)({ const Value t6127 = al_10399; set(c2_10396, NM(45), t6127, SITE(4053)); t6127; });
(void)({ const double t6128 = w_10400; set(c2_10396, NM(162), Value(t6128), SITE(4054)); t6128; });
(void)({ const Value t6129 = c2_10396; ({ const Value t6130[] = {get(q2_10398, NM(96), SITE(4055))}; invoke(t6129, NM(163), SITE(4056), t6130, uint32_t(1)); }); });
if (truthy(get(q2_10398, NM(573), SITE(4057)))) {
{
const Value t6131 = listOf(get(q2_10398, NM(573), SITE(4058))); Value x02_10416 = element(t6131, 0.0); Value x12_10417 = element(t6131, 1.0); Value h4_10418 = element(t6131, 2.0);
(void)({ const Value t6132 = c2_10396; invoke(t6132, NM(159), SITE(4059), nullptr, uint32_t(0)); });
(void)({ const Value t6133 = c2_10396; ({ const Value t6134[] = {x02_10416, Value((num(h4_10418) - 0.03)), Value((num(x12_10417) - num(x02_10416))), Value(0.12)}; invoke(t6133, NM(214), SITE(4060), t6134, uint32_t(4)); }); });
(void)({ const Value t6135 = TX(292); set(c2_10396, NM(25), t6135, SITE(4061)); t6135; });
(void)({ const Value t6136 = c2_10396; invoke(t6136, NM(161), SITE(4062), nullptr, uint32_t(0)); });
(void)({ const double t6137 = (w_10400 * 0.7); set(c2_10396, NM(162), Value(t6137), SITE(4063)); t6137; });
(void)({ const Value t6138 = c2_10396; invoke(t6138, NM(163), SITE(4064), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6139 = c2_10396; invoke(t6139, NM(31), SITE(4065), nullptr, uint32_t(0)); });
(void)({ const Value t6140 = c2_10396; ({ const Value t6141[] = {Value(x_10408), Value(y_10407)}; invoke(t6140, NM(180), SITE(4066), t6141, uint32_t(2)); }); });
(void)({ const Value t6142 = c2_10396; ({ const Value t6143[] = {get(o_10397, NM(114), SITE(4067)), Value((-1.0))}; invoke(t6142, NM(155), SITE(4068), t6143, uint32_t(2)); }); });
(void)({ const Value t6144 = TX(293); set(c2_10396, NM(24), t6144, SITE(4069)); t6144; });
(void)({ const Value t6145 = TX(11); set(c2_10396, NM(28), t6145, SITE(4070)); t6145; });
(void)({ const Value t6147 = ({ const Value t6146[] = {ink_10406}; call(T4_10401, undefined, t6146, uint32_t(1)); }); set(c2_10396, NM(25), t6147, SITE(4071)); t6147; });
(void)({ const double t6148 = (num(al_10399) * 0.95); set(c2_10396, NM(45), Value(t6148), SITE(4072)); t6148; });
(void)({ const Value t6149 = c2_10396; ({ const Value t6150[] = {word3_10405, Value(0.0), Value(0.0)}; invoke(t6149, NM(29), SITE(4073), t6150, uint32_t(3)); }); });
if (less(get(o_10397, NM(326), SITE(4074)), Value(0.3), 1)) {
{
(void)({ const double t6152 = ({ double t6151 = (num(al_10399) * 0.55); (t6151 * num(get(o_10397, NM(326), SITE(4075)))); }); set(c2_10396, NM(45), Value(t6152), SITE(4076)); t6152; });
(void)({ const Value t6153 = TX(294); set(c2_10396, NM(25), t6153, SITE(4077)); t6153; });
(void)({ const Value t6154 = c2_10396; ({ const Value t6155[] = {word3_10405, Value(0.0), Value(0.0)}; invoke(t6154, NM(29), SITE(4078), t6155, uint32_t(3)); }); });
}
}
(void)({ const Value t6156 = c2_10396; invoke(t6156, NM(38), SITE(4079), nullptr, uint32_t(0)); });
return undefined;
}
// massif 24548
Value f511(Value K_10608, double n3_10609, Value z_10610, Value row7_10611, double i0_10612, double N8_10613, Value x02_10614, double SP_10615, Value Y_10616, Value bot_10617) { Globals& G = *now_; 
const Value t6664 = K_10608; needObject(t6664); Value c2_10618 = get(t6664, NM(128), SITE(4507)); Value css12_10619 = get(t6664, NM(233), SITE(4508)); Value mixc16_10620 = get(t6664, NM(234), SITE(4509)); Value L3_10621 = get(t6664, NM(171), SITE(4510)); Value world_10622 = get(t6664, NM(119), SITE(4511)); Value M7_10623 = get(get(world_10622, NM(78), SITE(4512)), NM(607), SITE(4513)); Value R3_10624 = get(row7_10611, NM(90), SITE(4514)); double g_10625 = ({ double t6666 = ({ Value t6665 = get(R3_10624, NM(236), SITE(4515)); (num(t6665) * num(get(K_10608, NM(181), SITE(4516)))); }); (t6666 / num(add(z_10610, get(K_10608, NM(285), SITE(4517))))); }); Value sd_10626 = get(world_10622, NM(106), SITE(4518)); Value air_10629 = ({ const Value t6667[] = {Value(({ double t6675 = (num(({ const Value t6668 = K_10608; ({ const Value t6669[] = {Value(({ double t6672 = (num(z_10610) * num(({ const Value t6670 = get(M7_10623, NM(178), SITE(4519)); truthy(t6670) ? t6670 : Value(0.5); }))); (t6672 * (1.0 - (0.55 * num(({ const Value t6671[] = {get(get(K_10608, NM(120), SITE(4520)), NM(40), SITE(4521)), Value(1100.0), Value(2100.0)}; call(G.ease_223, undefined, t6671, uint32_t(3)); }))))); }))}; invoke(t6668, NM(292), SITE(4522), t6669, uint32_t(1)); }); })) * 0.9); (t6675 + ({ double t6674 = (0.08 + (0.1 * num(get(L3_10621, NM(263), SITE(4523))))); (t6674 * num(({ const Value t6673[] = {z_10610, Value(1000.0), Value(20000.0)}; call(G.ease_223, undefined, t6673, uint32_t(3)); }))); })); }))}; call(G.clamp4_220, undefined, t6667, uint32_t(1)); });
Value snow2_10632 = get(K_10608, NM(243), SITE(4524)); double cap4_10633 = Jmin(num(snow2_10632), num(({ const Value t6676 = get(get(world_10622, NM(78), SITE(4525)), NM(611), SITE(4526)); truthy(t6676) ? t6676 : Value(9000000000.0); }))); Value rockc_10634 = (truthy(get(M7_10623, NM(339), SITE(4529))) ? ({ const Value t6677 = M7_10623; ({ const Value t6678[] = {({ const Value t6679[] = {sd_10626, Value(1300.0), Value(std::floor((num(get(K_10608, NM(77), SITE(4527))) / 30000.0)))}; call(G.hash_224, undefined, t6679, uint32_t(3)); })}; invoke(t6677, NM(339), SITE(4528), t6678, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_10635 = ({ const Value t6680[] = {({ const Value t6681[] = {get(L3_10621, NM(78), SITE(4530)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t6682 = (0.22 + (0.16 * num(get(L3_10621, NM(325), SITE(4531))))); (t6682 + (0.62 * num(get(L3_10621, NM(263), SITE(4532))))); }))}; call(mixc16_10620, undefined, t6681, uint32_t(3)); }), get(L3_10621, NM(337), SITE(4533)), Value((num(air_10629) * 0.8))}; call(mixc16_10620, undefined, t6680, uint32_t(3)); }); double low9_10636 = (num(get(get(get(K_10608, NM(321), SITE(4534)), NM(262), SITE(4535)), NM(324), SITE(4536))) / 0.01745); double glow3_10637 = ({ Value t6692 = get(L3_10621, NM(612), SITE(4537)); (num(t6692) * num(({ const Value t6683[] = {Value(0.64), Value(1.0), ({ const Value t6684[] = {Value(std::fabs(({ double t6691 = std::sin((({ Value t6687 = get(get(get(K_10608, NM(321), SITE(4538)), NM(262), SITE(4539)), NM(327), SITE(4540)); (num(t6687) - num(({ const Value t6685 = world_10622; ({ const Value t6686[] = {get(K_10608, NM(77), SITE(4541))}; invoke(t6685, NM(411), SITE(4542), t6686, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t6691, std::cos((({ Value t6690 = get(get(get(K_10608, NM(321), SITE(4543)), NM(262), SITE(4544)), NM(327), SITE(4545)); (num(t6690) - num(({ const Value t6688 = world_10622; ({ const Value t6689[] = {get(K_10608, NM(77), SITE(4546))}; invoke(t6688, NM(411), SITE(4547), t6689, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_223, undefined, t6684, uint32_t(3)); })}; call(G.mix3_221, undefined, t6683, uint32_t(3)); }))); }); double rimG_10638 = (num(get(L3_10621, NM(612), SITE(4548))) - glow3_10637); Value fire4_10639 = get(L3_10621, NM(613), SITE(4549)); Value line8_10640 = ({ const Value t6693[] = {Value((num(get(M7_10623, NM(261), SITE(4550))) - 900.0)), add(get(R3_10624, NM(428), SITE(4551)), Value(250.0)), ({ const Value t6694[] = {Value((-low9_10636)), Value((-4.5)), Value(4.4)}; call(G.ease_223, undefined, t6694, uint32_t(3)); })}; call(G.mix3_221, undefined, t6693, uint32_t(3)); });
(void)f515(c2_10618, Y_10616, N8_10613, bot_10617, x02_10614, SP_10615);
(void)({ const Value t6696 = ({ const Value t6695[] = {f514(rockc_10634, mixc16_10620, L3_10621, air_10629)}; call(css12_10619, undefined, t6695, uint32_t(1)); }); set(c2_10618, NM(25), t6696, SITE(4552)); t6696; });
(void)({ const Value t6697 = c2_10618; invoke(t6697, NM(161), SITE(4553), nullptr, uint32_t(0)); });

if (less(snow2_10632, Value(900.0), 1)) {
{
if (!equal(get(M7_10623, NM(614), SITE(4554)), Value(false))) {
(void)({ Value t6698 = add(get(M7_10623, NM(261), SITE(4555)), Value(420.0)); f517(t6698, 190.0, 1320.0, f514(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc16_10620, L3_10621, air_10629), MISSING, bot_10617, K_10608, c2_10618, N8_10613, i0_10612, sd_10626, n3_10609, Y_10616, SP_10615, css12_10619, g_10625, x02_10614); });
}
(void)({ Value t6700 = add(get(M7_10623, NM(261), SITE(4556)), Value(190.0)); f517(t6700, 170.0, 1350.0, f514(({ const Value t6699 = get(M7_10623, NM(615), SITE(4557)); truthy(t6699) ? t6699 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc16_10620, L3_10621, air_10629), MISSING, bot_10617, K_10608, c2_10618, N8_10613, i0_10612, sd_10626, n3_10609, Y_10616, SP_10615, css12_10619, g_10625, x02_10614); });
}
}
if (less(get(R3_10624, NM(428), SITE(4558)), Value((cap4_10633 - 200.0)), 1)) {
{
(void)({ const Value t6701 = c2_10618; invoke(t6701, NM(159), SITE(4559), nullptr, uint32_t(0)); });
(void)({ const Value t6702 = c2_10618; ({ const Value t6703[] = {f513(0.0, x02_10614, SP_10615), element(Y_10616, 0.0)}; invoke(t6702, NM(166), SITE(4560), t6703, uint32_t(2)); }); });
{ double i_10678 = 1.0;
for (; (i_10678 < N8_10613); (i_10678 = (i_10678 + 1.0))) {
(void)({ const Value t6705 = c2_10618; ({ const Value t6706[] = {f513(i_10678, x02_10614, SP_10615), element(Y_10616, i_10678)}; invoke(t6705, NM(165), SITE(4561), t6706, uint32_t(2)); }); });
} }
bool deep4_10677 = less(snow2_10632, Value(1700.0), 0);
{ double i_10679 = (N8_10613 - 1.0);
for (; (i_10679 >= 0.0); (i_10679 = (i_10679 - 1.0))) {
{
double j_10680 = (i0_10612 + i_10679); double l_10681 = f512(Value(({ double t6710 = (cap4_10633 + (170.0 * num(({ const Value t6708[] = {sd_10626, Value((1380.0 + n3_10609)), Value((j_10680 / 5.1))}; call(G.noise_225, undefined, t6708, uint32_t(3)); })))); (t6710 + ((num(({ const Value t6709[] = {sd_10626, Value((1400.0 + n3_10609)), Value(j_10680)}; call(G.hash_224, undefined, t6709, uint32_t(3)); })) - 0.55) * (deep4_10677 ? 160.0 : 420.0))); })), K_10608, g_10625);
(void)({ const Value t6711 = c2_10618; ({ const Value t6712[] = {f513(i_10679, x02_10614, SP_10615), Value(({ Value t6713 = element(Y_10616, i_10679); Jmax(num(t6713), (deep4_10677 ? l_10681 : Jmin(l_10681, num(add(element(Y_10616, i_10679), Value(30.0)))))); }))}; invoke(t6711, NM(165), SITE(4562), t6712, uint32_t(2)); }); });
}
} }
(void)({ const Value t6714 = c2_10618; invoke(t6714, NM(164), SITE(4563), nullptr, uint32_t(0)); });
(void)({ const Value t6721 = ({ const Value t6715[] = {({ const Value t6716[] = {({ const Value t6717[] = {white2_10635, ({ const Value t6718[] = {({ const Value t6719 = L3_10621; ({ const Value t6720[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t6719, NM(315), SITE(4564), t6720, uint32_t(1)); }); }), get(L3_10621, NM(337), SITE(4565)), air_10629}; call(mixc16_10620, undefined, t6718, uint32_t(3)); }), Value((0.5 * num(get(L3_10621, NM(616), SITE(4566)))))}; call(mixc16_10620, undefined, t6717, uint32_t(3)); }), get(L3_10621, NM(274), SITE(4567)), Value((0.2 * num(get(L3_10621, NM(616), SITE(4568)))))}; call(mixc16_10620, undefined, t6716, uint32_t(3)); }), Value(0.96)}; call(css12_10619, undefined, t6715, uint32_t(2)); }); set(c2_10618, NM(25), t6721, SITE(4569)); t6721; });
(void)({ const Value t6722 = c2_10618; invoke(t6722, NM(161), SITE(4570), nullptr, uint32_t(0)); });
if ((glow3_10637 > 0.002)) {
{
(void)({ const Value t6723 = f516(((0.8 * glow3_10637) * (1.0 - (0.45 * num(air_10629)))), undefined, fire4_10639, line8_10640, c2_10618, css12_10619, K_10608, g_10625); set(c2_10618, NM(25), t6723, SITE(4571)); t6723; });
(void)({ const Value t6724 = c2_10618; invoke(t6724, NM(161), SITE(4572), nullptr, uint32_t(0)); });
}
}
if ((rimG_10638 > 0.01)) {
{
Value q2_10682 = ({ const Value t6725 = c2_10618; ({ const Value t6726[] = {get(get(K_10608, NM(82), SITE(4573)), NM(7), SITE(4574)), Value(0.0), get(K_10608, NM(300), SITE(4575)), Value(0.0)}; invoke(t6725, NM(265), SITE(4576), t6726, uint32_t(4)); }); }); Value col_10683 = ({ const Value t6727[] = {({ const Value t6728 = L3_10621; ({ const Value t6729[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t6728, NM(315), SITE(4577), t6729, uint32_t(1)); }); }), get(L3_10621, NM(337), SITE(4578)), Value((0.25 + (0.5 * num(air_10629))))}; call(mixc16_10620, undefined, t6727, uint32_t(3)); });
{ double i_10684 = 0.0;
for (; (i_10684 <= 8.0); (i_10684 = (i_10684 + 1.0))) {
{
double d2_10685 = (({ double t6734 = ({ Value t6732 = ({ const Value t6731[] = {get(get(K_10608, NM(82), SITE(4579)), NM(7), SITE(4580)), get(K_10608, NM(300), SITE(4581)), Value((i_10684 / 8.0))}; call(G.mix3_221, undefined, t6731, uint32_t(3)); }); (num(t6732) - num(get(K_10608, NM(617), SITE(4582)))); }); (t6734 / ({ Value t6733 = get(K_10608, NM(300), SITE(4583)); (num(t6733) - num(get(get(K_10608, NM(82), SITE(4584)), NM(7), SITE(4585)))); })); }) / 0.26);
(void)({ const Value t6735 = q2_10682; ({ const Value t6736[] = {Value((i_10684 / 8.0)), ({ const Value t6737[] = {col_10683, Value((Jmin(0.62, (1.9 * rimG_10638)) * std::exp(((-d2_10685) * d2_10685))))}; call(css12_10619, undefined, t6737, uint32_t(2)); })}; invoke(t6735, NM(43), SITE(4586), t6736, uint32_t(2)); }); });
}
} }
(void)({ const Value t6738 = q2_10682; set(c2_10618, NM(25), t6738, SITE(4587)); t6738; });
(void)({ const Value t6739 = c2_10618; invoke(t6739, NM(161), SITE(4588), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_10637 > 0.002)) {
{
(void)f515(c2_10618, Y_10616, N8_10613, bot_10617, x02_10614, SP_10615);
(void)({ const Value t6740 = f516(((glow3_10637 * 0.27) * (1.0 - (0.5 * num(air_10629)))), undefined, fire4_10639, line8_10640, c2_10618, css12_10619, K_10608, g_10625); set(c2_10618, NM(25), t6740, SITE(4589)); t6740; });
(void)({ const Value t6741 = c2_10618; invoke(t6741, NM(161), SITE(4590), nullptr, uint32_t(0)); });
}
}
double d_10643 = ({ Value t6744 = get(get(get(K_10608, NM(321), SITE(4591)), NM(262), SITE(4592)), NM(327), SITE(4593)); (num(t6744) - (num(({ const Value t6742 = world_10622; ({ const Value t6743[] = {get(K_10608, NM(77), SITE(4594))}; invoke(t6742, NM(411), SITE(4595), t6743, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_10644 = ((std::sin(d_10643) >= 0.0) ? (-1.0) : 1.0); double hard_10645 = ({ double t6746 = ({ double t6745 = (0.22 + ((0.78 * num(get(L3_10621, NM(262), SITE(4596)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_10643)))))); (t6745 * (0.25 + (0.75 * num(get(L3_10621, NM(263), SITE(4597)))))); }); Jmax(t6746, (0.95 * num(get(L3_10621, NM(612), SITE(4598))))); }); Value dark5_10646 = ({ const Value t6747[] = {({ const Value t6748[] = {get(L3_10621, NM(78), SITE(4599)), get(L3_10621, NM(13), SITE(4600)), Value(0.35)}; call(mixc16_10620, undefined, t6748, uint32_t(3)); }), get(L3_10621, NM(337), SITE(4601)), air_10629}; call(mixc16_10620, undefined, t6747, uint32_t(3)); }); Value S110_10647 = Value(array()); Value G16_10648 = get(R3_10624, NM(303), SITE(4602)); double a2_10649 = (std::floor(((i0_10612 * num(get(row7_10611, NM(237), SITE(4603)))) / num(G16_10648))) - 1.0); double b_10650 = (std::ceil((((i0_10612 + N8_10613) * num(get(row7_10611, NM(237), SITE(4604)))) / num(G16_10648))) + 1.0);
(void)({ const Value t6749 = c2_10618; invoke(t6749, NM(159), SITE(4605), nullptr, uint32_t(0)); });
{ double e_10686 = a2_10649;
for (; (e_10686 <= b_10650); (e_10686 = (e_10686 + 1.0))) {
{
Value p_10687 = ({ const Value t6751 = row7_10611; ({ const Value t6752[] = {Value(e_10686)}; invoke(t6751, NM(420), SITE(4606), t6752, uint32_t(1)); }); }); double j_10688 = (Jround(({ Value t6753 = get(p_10687, NM(83), SITE(4607)); (num(t6753) / num(get(row7_10611, NM(237), SITE(4608)))); })) - i0_10612);
if (((j_10688 < 1.0) || (j_10688 > (N8_10613 - 2.0)))) {
{
if (((j_10688 < (-14.0)) || (j_10688 > (N8_10613 + 14.0)))) {
continue;
}
}
}
Value px3_10689 = f513(j_10688, x02_10614, SP_10615); double py2_10690 = ({ Value t6757 = get(K_10608, NM(609), SITE(4609)); (num(t6757) - (({ Value t6756 = ({ const Value t6754 = row7_10611; ({ const Value t6755[] = {Value((i0_10612 + j_10688))}; invoke(t6754, NM(53), SITE(4610), t6755, uint32_t(1)); }); }); (num(t6756) - num(get(K_10608, NM(610), SITE(4611)))); }) * g_10625)); }); double len2_10691 = Jmax(9.0, ({ double t6759 = ((({ Value t6758 = get(p_10687, NM(182), SITE(4612)); (num(t6758) - num(get(R3_10624, NM(188), SITE(4613)))); }) * g_10625) * 0.8); Jmin(t6759, (num(bot_10617) - py2_10690)); })); double w_10692 = (({ Value t6760 = ((side7_10644 < 0.0) ? get(p_10687, NM(183), SITE(4614)) : get(p_10687, NM(126), SITE(4615))); (num(t6760) / num(get(row7_10611, NM(237), SITE(4616)))); }) * SP_10615);
double end_10693 = 1.0;
double reach7_10694 = Jmax(2.0, Jround(((w_10692 * 0.62) / SP_10615)));
(void)({ const Value t6761 = c2_10618; ({ const Value t6762[] = {px3_10689, Value(py2_10690)}; invoke(t6761, NM(166), SITE(4617), t6762, uint32_t(2)); }); });
while (((end_10693 < reach7_10694) && ({ double t6763 = f518((end_10693 + 1.0), K_10608, row7_10611, i0_10612, j_10688, side7_10644, g_10625); (t6763 >= (f518(end_10693, K_10608, row7_10611, i0_10612, j_10688, side7_10644, g_10625) - 1.2)); }))) {
{
(void)({ const Value t6764 = c2_10618; ({ const Value t6765[] = {add(px3_10689, Value(((side7_10644 * end_10693) * SP_10615))), Value(f518(end_10693, K_10608, row7_10611, i0_10612, j_10688, side7_10644, g_10625))}; invoke(t6764, NM(165), SITE(4618), t6765, uint32_t(2)); }); });
(end_10693 = (end_10693 + 1.0));
}
}
(void)({ const Value t6766 = c2_10618; ({ const Value t6767[] = {add(px3_10689, Value(((side7_10644 * end_10693) * SP_10615))), Value(f518(end_10693, K_10608, row7_10611, i0_10612, j_10688, side7_10644, g_10625))}; invoke(t6766, NM(165), SITE(4619), t6767, uint32_t(2)); }); });
(void)({ const Value t6768 = c2_10618; ({ const Value t6769[] = {add(px3_10689, Value((((side7_10644 * end_10693) * SP_10615) * 0.86))), Value((f518(end_10693, K_10608, row7_10611, i0_10612, j_10688, side7_10644, g_10625) + (len2_10691 * 0.34)))}; invoke(t6768, NM(165), SITE(4620), t6769, uint32_t(2)); }); });
double lean5_10696 = (((num(({ const Value t6770[] = {sd_10626, Value((1420.0 + n3_10609)), Value(e_10686)}; call(G.hash_224, undefined, t6770, uint32_t(3)); })) - 0.5) * w_10692) * 0.34);
{ double q2_10698 = 5.0;
for (; (q2_10698 >= 1.0); (q2_10698 = (q2_10698 - 1.0))) {
{
double u_10699 = (q2_10698 / 5.0);
(void)({ const Value t6772 = c2_10618; ({ const Value t6773[] = {add(({ Value t6774 = add(px3_10689, Value((lean5_10696 * u_10699))); add(t6774, Value((((side7_10644 * (truthy(double(i32(q2_10698) & i32(1.0))) ? 0.05 : (-0.03))) * w_10692) * (1.2 - u_10699)))); }), Value((((side7_10644 * w_10692) * 0.1) * u_10699))), Value((py2_10690 + ((len2_10691 * u_10699) * (0.93 + (0.1 * num(({ const Value t6775[] = {sd_10626, Value((1430.0 + q2_10698)), Value(e_10686)}; call(G.hash_224, undefined, t6775, uint32_t(3)); })))))))}; invoke(t6772, NM(165), SITE(4621), t6773, uint32_t(2)); }); });
}
} }
(void)({ const Value t6776 = c2_10618; invoke(t6776, NM(164), SITE(4622), nullptr, uint32_t(0)); });
(void)({ const Value t6777 = S110_10647; ({ const Value t6778[] = {px3_10689, Value(py2_10690), Value(len2_10691), Value(w_10692), Value(lean5_10696), Value(e_10686), Value(f518(2.0, K_10608, row7_10611, i0_10612, j_10688, side7_10644, g_10625))}; invoke(t6777, NM(2), SITE(4623), t6778, uint32_t(7)); }); });
}
} }
(void)({ const Value t6780 = ({ const Value t6779[] = {dark5_10646, Value((0.62 * hard_10645))}; call(css12_10619, undefined, t6779, uint32_t(2)); }); set(c2_10618, NM(25), t6780, SITE(4624)); t6780; });
(void)({ const Value t6781 = c2_10618; invoke(t6781, NM(161), SITE(4625), nullptr, uint32_t(0)); });
if (less(z_10610, Value(20000.0), 0)) {
{
(void)({ const Value t6782 = c2_10618; invoke(t6782, NM(159), SITE(4626), nullptr, uint32_t(0)); });
{ double i_10700 = 0.0;
for (; ({ double t6784 = i_10700; less(Value(t6784), lengthOf(S110_10647, SITE(4627)), 0); }); (void)(i_10700 = (i_10700 + 7.0))) {
{
const Value t6787 = listOf(({ const Value t6785 = S110_10647; ({ const Value t6786[] = {Value(i_10700), Value((i_10700 + 7.0))}; invoke(t6785, NM(211), SITE(4628), t6786, uint32_t(2)); }); })); Value px3_10701 = element(t6787, 0.0); Value py2_10702 = element(t6787, 1.0); Value len2_10703 = element(t6787, 2.0); Value w_10704 = element(t6787, 3.0); Value lean5_10705 = element(t6787, 4.0); Value e_10706 = element(t6787, 5.0);
{ double q2_10707 = 0.0;
for (; (q2_10707 < 5.0); (q2_10707 = (q2_10707 + 1.0))) {
{
Value r_10708 = ({ const Value t6789[] = {sd_10626, Value((1440.0 + q2_10707)), e_10706, Value(n3_10609)}; call(G.hash_224, undefined, t6789, uint32_t(4)); }); double o_10709 = ({ double t6790 = (((q2_10707 - 2.0) * num(w_10704)) * 0.17); (t6790 + (((num(r_10708) - 0.5) * num(w_10704)) * 0.08)); }); double k_10710 = Jround(((num(add(px3_10701, Value(o_10709))) - num(x02_10614)) / SP_10615));
if ((((k_10710 < 1.0) || (k_10710 > (N8_10613 - 2.0))) || !truthy(q2_10707))) {
continue;
}
double Y02_10711 = ({ double t6791 = (Jmax(num(element(Y_10616, k_10710)), num(py2_10702)) + 1.0); (t6791 + (3.0 * num(r_10708))); }); double l_10712 = (num(len2_10703) * (0.22 + (0.3 * num(r_10708)))); double s1_10713 = ((Jsign((o_10709 + 0.01)) * 0.16) * l_10712);
(void)({ const Value t6792 = c2_10618; ({ const Value t6793[] = {add(px3_10701, Value(o_10709)), Value(Y02_10711)}; invoke(t6792, NM(166), SITE(4629), t6793, uint32_t(2)); }); });
(void)({ const Value t6794 = c2_10618; ({ const Value t6795[] = {add(add(add(px3_10701, Value(o_10709)), Value(s1_10713)), Value(((l_10712 * 0.1) * side7_10644))), Value((Y02_10711 + (l_10712 * 0.55)))}; invoke(t6794, NM(165), SITE(4630), t6795, uint32_t(2)); }); });
(void)({ const Value t6796 = c2_10618; ({ const Value t6797[] = {add(add(px3_10701, Value(o_10709)), Value((s1_10713 * 1.6))), Value((Y02_10711 + l_10712))}; invoke(t6796, NM(165), SITE(4631), t6797, uint32_t(2)); }); });
(void)({ const Value t6798 = c2_10618; ({ const Value t6799[] = {add(add(add(px3_10701, Value(o_10709)), Value((s1_10713 * 1.1))), Value(((side7_10644 * l_10712) * 0.3))), Value((Y02_10711 + (l_10712 * 0.62)))}; invoke(t6798, NM(165), SITE(4632), t6799, uint32_t(2)); }); });
(void)({ const Value t6800 = c2_10618; invoke(t6800, NM(164), SITE(4633), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6802 = ({ const Value t6801[] = {dark5_10646, Value((0.42 * hard_10645))}; call(css12_10619, undefined, t6801, uint32_t(2)); }); set(c2_10618, NM(25), t6802, SITE(4634)); t6802; });
(void)({ const Value t6803 = c2_10618; invoke(t6803, NM(161), SITE(4635), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_10632, Value(2400.0), 0) && less(z_10610, Value(20000.0), 0))) {
{
(void)({ const Value t6804 = c2_10618; invoke(t6804, NM(159), SITE(4636), nullptr, uint32_t(0)); });
{ double i_10714 = 0.0;
for (; ({ double t6806 = i_10714; less(Value(t6806), lengthOf(S110_10647, SITE(4637)), 0); }); (void)(i_10714 = (i_10714 + 7.0))) {
{
const Value t6809 = listOf(({ const Value t6807 = S110_10647; ({ const Value t6808[] = {Value(i_10714), Value((i_10714 + 7.0))}; invoke(t6807, NM(211), SITE(4638), t6808, uint32_t(2)); }); })); Value px3_10715 = element(t6809, 0.0); Value py2_10716 = element(t6809, 1.0); Value len2_10717 = element(t6809, 2.0); Value w_10718 = element(t6809, 3.0); Value e_10719 = element(t6809, 5.0);
{ double q2_10720 = 0.0;
for (; (q2_10720 < 7.0); (q2_10720 = (q2_10720 + 1.0))) {
{
Value r_10721 = ({ const Value t6811[] = {sd_10626, Value((1460.0 + q2_10720)), e_10719, Value(n3_10609)}; call(G.hash_224, undefined, t6811, uint32_t(4)); }); double o_10722 = ({ double t6812 = ((((num(r_10721) - 0.42) * num(w_10718)) * 0.5) * side7_10644); (t6812 + (((q2_10720 - 3.0) * num(w_10718)) * 0.1)); }); double k_10723 = Jround(((num(add(px3_10715, Value(o_10722))) - num(x02_10614)) / SP_10615));
if (((k_10723 < 1.0) || (k_10723 > (N8_10613 - 2.0)))) {
continue;
}
Value h22_10724 = ({ const Value t6813[] = {sd_10626, Value((1470.0 + q2_10720)), e_10719, Value(n3_10609)}; call(G.hash_224, undefined, t6813, uint32_t(4)); }); double Y02_10725 = ({ double t6814 = Jmax(num(element(Y_10616, k_10723)), num(py2_10716)); (t6814 + (num(len2_10717) * (0.05 + (0.3 * num(h22_10724))))); }); double l_10726 = (num(len2_10717) * (0.16 + (0.26 * num(r_10721)))); double a3_10727 = (Jsign((o_10722 + 0.01)) * (0.25 + (0.5 * num(h22_10724)))); double b2_10728 = (0.8 + (1.5 * num(({ const Value t6815[] = {sd_10626, Value((1475.0 + q2_10720)), e_10719, Value(n3_10609)}; call(G.hash_224, undefined, t6815, uint32_t(4)); })))); Value x_10729 = add(px3_10715, Value(o_10722));
(void)({ const Value t6816 = c2_10618; ({ const Value t6817[] = {x_10729, Value(Y02_10725)}; invoke(t6816, NM(166), SITE(4639), t6817, uint32_t(2)); }); });
(void)({ const Value t6818 = c2_10618; ({ const Value t6819[] = {add(add(x_10729, Value(((a3_10727 * l_10726) * 0.45))), Value(b2_10728)), Value((Y02_10725 + (l_10726 * 0.4)))}; invoke(t6818, NM(165), SITE(4640), t6819, uint32_t(2)); }); });
(void)({ const Value t6820 = c2_10618; ({ const Value t6821[] = {add(add(x_10729, Value(((a3_10727 * l_10726) * 0.5))), Value((b2_10728 * 0.3))), Value((Y02_10725 + (l_10726 * 0.62)))}; invoke(t6820, NM(165), SITE(4641), t6821, uint32_t(2)); }); });
(void)({ const Value t6822 = c2_10618; ({ const Value t6823[] = {add(add(x_10729, Value(((a3_10727 * l_10726) * 0.95))), Value((b2_10728 * 0.6))), Value((Y02_10725 + l_10726))}; invoke(t6822, NM(165), SITE(4642), t6823, uint32_t(2)); }); });
(void)({ const Value t6824 = c2_10618; ({ const Value t6825[] = {Value((num(add(x_10729, Value(((a3_10727 * l_10726) * 0.42)))) - (b2_10728 * 0.5))), Value((Y02_10725 + (l_10726 * 0.72)))}; invoke(t6824, NM(165), SITE(4643), t6825, uint32_t(2)); }); });
(void)({ const Value t6826 = c2_10618; ({ const Value t6827[] = {Value((num(add(x_10729, Value(((a3_10727 * l_10726) * 0.2)))) - (b2_10728 * 0.4))), Value((Y02_10725 + (l_10726 * 0.35)))}; invoke(t6826, NM(165), SITE(4644), t6827, uint32_t(2)); }); });
(void)({ const Value t6828 = c2_10618; invoke(t6828, NM(164), SITE(4645), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6830 = ({ const Value t6829[] = {f514(rockc_10634, mixc16_10620, L3_10621, air_10629), Value(0.8)}; call(css12_10619, undefined, t6829, uint32_t(2)); }); set(c2_10618, NM(25), t6830, SITE(4646)); t6830; });
(void)({ const Value t6831 = c2_10618; invoke(t6831, NM(161), SITE(4647), nullptr, uint32_t(0)); });
}
}
if (less(z_10610, Value(12000.0), 0)) {
{
Value w_10730 = ({ const Value t6832 = get(M7_10623, NM(618), SITE(4648)); truthy(t6832) ? t6832 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t6834 = get(M7_10623, NM(261), SITE(4649)); f517(t6834, 150.0, 1500.0, f514((less(snow2_10632, Value(1500.0), 0) ? ({ const Value t6833[] = {w_10730, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc16_10620, undefined, t6833, uint32_t(3)); }) : w_10730), mixc16_10620, L3_10621, air_10629), 0.42, bot_10617, K_10608, c2_10618, N8_10613, i0_10612, sd_10626, n3_10609, Y_10616, SP_10615, css12_10619, g_10625, x02_10614); });
}
}
(void)({ const Value t6835 = c2_10618; invoke(t6835, NM(159), SITE(4650), nullptr, uint32_t(0)); });
(void)({ const Value t6836 = c2_10618; ({ const Value t6837[] = {f513(0.0, x02_10614, SP_10615), element(Y_10616, 0.0)}; invoke(t6836, NM(166), SITE(4651), t6837, uint32_t(2)); }); });
{ double i_10731 = 1.0;
for (; (i_10731 < N8_10613); (i_10731 = (i_10731 + 1.0))) {
(void)({ const Value t6839 = c2_10618; ({ const Value t6840[] = {f513(i_10731, x02_10614, SP_10615), element(Y_10616, i_10731)}; invoke(t6839, NM(165), SITE(4652), t6840, uint32_t(2)); }); });
} }
(void)({ const Value t6843 = ({ const Value t6841[] = {({ const Value t6842[] = {get(K_10608, NM(48), SITE(4653)), get(L3_10621, NM(337), SITE(4654)), Value(Jmin(0.9, num(add(air_10629, Value(0.08)))))}; call(mixc16_10620, undefined, t6842, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L3_10621, NM(203), SITE(4655))))))}; call(css12_10619, undefined, t6841, uint32_t(2)); }); set(c2_10618, NM(158), t6843, SITE(4656)); t6843; });
(void)({ const double t6844 = 0.8; set(c2_10618, NM(162), Value(t6844), SITE(4657)); t6844; });
(void)({ const Value t6845 = c2_10618; invoke(t6845, NM(163), SITE(4658), nullptr, uint32_t(0)); });
if (((rimG_10638 > 0.01) && less(get(R3_10624, NM(428), SITE(4659)), Value((cap4_10633 - 200.0)), 1))) {
{
Value q2_10732 = ({ const Value t6846 = c2_10618; ({ const Value t6847[] = {get(get(K_10608, NM(82), SITE(4660)), NM(7), SITE(4661)), Value(0.0), get(K_10608, NM(300), SITE(4662)), Value(0.0)}; invoke(t6846, NM(265), SITE(4663), t6847, uint32_t(4)); }); });
{ double i_10733 = 0.0;
for (; (i_10733 <= 6.0); (i_10733 = (i_10733 + 1.0))) {
{
double d2_10734 = (({ double t6852 = ({ Value t6850 = ({ const Value t6849[] = {get(get(K_10608, NM(82), SITE(4664)), NM(7), SITE(4665)), get(K_10608, NM(300), SITE(4666)), Value((i_10733 / 6.0))}; call(G.mix3_221, undefined, t6849, uint32_t(3)); }); (num(t6850) - num(get(K_10608, NM(617), SITE(4667)))); }); (t6852 / ({ Value t6851 = get(K_10608, NM(300), SITE(4668)); (num(t6851) - num(get(get(K_10608, NM(82), SITE(4669)), NM(7), SITE(4670)))); })); }) / 0.38);
(void)({ const Value t6853 = q2_10732; ({ const Value t6854[] = {Value((i_10733 / 6.0)), ({ const Value t6855[] = {({ const Value t6856[] = {fire4_10639, get(L3_10621, NM(231), SITE(4671)), Value(0.6)}; call(mixc16_10620, undefined, t6856, uint32_t(3)); }), Value((((2.0 * rimG_10638) * (1.0 - (0.4 * num(air_10629)))) * (0.12 + (0.88 * std::exp(((-d2_10734) * d2_10734))))))}; call(css12_10619, undefined, t6855, uint32_t(2)); })}; invoke(t6853, NM(43), SITE(4672), t6854, uint32_t(2)); }); });
}
} }
(void)({ const Value t6857 = q2_10732; set(c2_10618, NM(158), t6857, SITE(4673)); t6857; });
(void)({ const double t6858 = 1.2; set(c2_10618, NM(162), Value(t6858), SITE(4674)); t6858; });
(void)({ const Value t6859 = c2_10618; invoke(t6859, NM(163), SITE(4675), nullptr, uint32_t(0)); });
}
}
{
double y02_10735 = Jmin(num(bot_10617), ({ double t6860 = f512(Value((num(get(M7_10623, NM(261), SITE(4676))) - 300.0)), K_10608, g_10625); Jmax(t6860, (num(get(K_10608, NM(609), SITE(4677))) - 14.0)); })); double y12_10736 = Jmax((y02_10735 + 10.0), num(add(get(K_10608, NM(609), SITE(4678)), Value(6.0)))); Value q2_10737 = ({ const Value t6861 = c2_10618; ({ const Value t6862[] = {Value(0.0), Value(y02_10735), Value(0.0), Value(y12_10736)}; invoke(t6861, NM(265), SITE(4679), t6862, uint32_t(4)); }); }); double a3_10738 = ({ Value t6865 = ({ const Value t6863[] = {Value(({ double t6864 = (0.1 + (0.5 * num(air_10629))); (t6864 + (0.4 * num(get(get(K_10608, NM(120), SITE(4680)), NM(365), SITE(4681))))); }))}; call(G.clamp4_220, undefined, t6863, uint32_t(1)); }); (num(t6865) * (less(z_10610, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t6866 = q2_10737; ({ const Value t6867[] = {Value(0.0), ({ const Value t6868[] = {get(L3_10621, NM(337), SITE(4682)), Value(0.0)}; call(css12_10619, undefined, t6868, uint32_t(2)); })}; invoke(t6866, NM(43), SITE(4683), t6867, uint32_t(2)); }); });
(void)({ const Value t6869 = q2_10737; ({ const Value t6870[] = {Value(1.0), ({ const Value t6871[] = {get(L3_10621, NM(337), SITE(4684)), Value(a3_10738)}; call(css12_10619, undefined, t6871, uint32_t(2)); })}; invoke(t6869, NM(43), SITE(4685), t6870, uint32_t(2)); }); });
(void)f515(c2_10618, Y_10616, N8_10613, bot_10617, x02_10614, SP_10615);
(void)({ const Value t6872 = q2_10737; set(c2_10618, NM(25), t6872, SITE(4686)); t6872; });
(void)({ const Value t6873 = c2_10618; invoke(t6873, NM(161), SITE(4687), nullptr, uint32_t(0)); });
}
double day17_10651 = std::floor(num(({ Value t6874 = get(world_10622, NM(351), SITE(4688)); add(t6874, Value((num(get(get(K_10608, NM(121), SITE(4689)), NM(122), SITE(4690))) / 24.0))); }))); bool calm2_10652 = (({ Value t6876 = ({ const Value t6875[] = {sd_10626, Value(1520.0), Value(day17_10651)}; call(G.hash_224, undefined, t6875, uint32_t(3)); }); less(t6876, Value((less(snow2_10632, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_10608, NM(120), SITE(4691)), NM(186), SITE(4692)), Value(0.55), 0));
if (((calm2_10652 && less(get(get(K_10608, NM(120), SITE(4693)), NM(40), SITE(4694)), Value(1500.0), 1)) && less(z_10610, Value(20000.0), 0))) {
{
double l_10739 = f512(Value(1180.0), K_10608, g_10625); Value f3_10740 = ({ const Value t6877[] = {get(get(K_10608, NM(120), SITE(4695)), NM(40), SITE(4696)), Value(1500.0), Value(1720.0)}; call(G.ease_223, undefined, t6877, uint32_t(3)); });
if (less(Value(l_10739), bot_10617, 0)) {
{
(void)({ const Value t6878 = c2_10618; invoke(t6878, NM(159), SITE(4697), nullptr, uint32_t(0)); });
(void)({ const Value t6879 = c2_10618; ({ const Value t6880[] = {f513(0.0, x02_10614, SP_10615), bot_10617}; invoke(t6879, NM(166), SITE(4698), t6880, uint32_t(2)); }); });
{ double i_10741 = 0.0;
for (; (i_10741 < N8_10613); (i_10741 = (i_10741 + 1.0))) {
{
double j_10742 = (i0_10612 + i_10741);
(void)({ const Value t6882 = c2_10618; ({ const Value t6883[] = {f513(i_10741, x02_10614, SP_10615), Value(({ double t6886 = (l_10739 - (1.6 * num(({ const Value t6884[] = {sd_10626, Value((1530.0 + n3_10609)), Value((j_10742 / 3.7))}; call(G.noise_225, undefined, t6884, uint32_t(3)); })))); (t6886 - (2.4 * num(({ const Value t6885[] = {sd_10626, Value((1534.0 + n3_10609)), Value((j_10742 / 13.0))}; call(G.noise_225, undefined, t6885, uint32_t(3)); })))); }))}; invoke(t6882, NM(165), SITE(4699), t6883, uint32_t(2)); }); });
}
} }
(void)({ const Value t6887 = c2_10618; ({ const Value t6888[] = {f513((N8_10613 - 1.0), x02_10614, SP_10615), bot_10617}; invoke(t6887, NM(165), SITE(4700), t6888, uint32_t(2)); }); });
(void)({ const Value t6889 = c2_10618; invoke(t6889, NM(164), SITE(4701), nullptr, uint32_t(0)); });
(void)({ const Value t6893 = ({ const Value t6890[] = {({ const Value t6891[] = {get(L3_10621, NM(337), SITE(4702)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t6892 = (0.18 + (0.5 * num(get(L3_10621, NM(263), SITE(4703))))); (t6892 + (0.1 * num(get(L3_10621, NM(325), SITE(4704))))); }))}; call(mixc16_10620, undefined, t6891, uint32_t(3)); }), Value((0.8 * num(f3_10740)))}; call(css12_10619, undefined, t6890, uint32_t(2)); }); set(c2_10618, NM(25), t6893, SITE(4705)); t6893; });
(void)({ const Value t6894 = c2_10618; invoke(t6894, NM(161), SITE(4706), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L3_10621, NM(352), SITE(4707)), Value(1.0), 0) && less(z_10610, Value(12000.0), 0))) {
{
{ double e_10743 = a2_10649;
for (; (e_10743 <= b_10650); (e_10743 = (e_10743 + 1.0))) {
if (less(({ const Value t6896[] = {sd_10626, Value((1540.0 + n3_10609)), Value(e_10743)}; call(G.hash_224, undefined, t6896, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_10744 = (std::floor(({ double t6900 = ({ double t6898 = (num(({ const Value t6897[] = {sd_10626, Value((1541.0 + n3_10609)), Value(e_10743)}; call(G.hash_224, undefined, t6897, uint32_t(3)); })) * num(G16_10648)); (t6898 / num(get(row7_10611, NM(237), SITE(4708)))); }); (t6900 + ({ double t6899 = (e_10743 * num(G16_10648)); (t6899 / num(get(row7_10611, NM(237), SITE(4709)))); })); })) - i0_10612);
if (((j_10744 < 1.0) || (j_10744 > (N8_10613 - 2.0)))) {
continue;
}
Value q2_10745 = ({ Value t6902 = add(element(Y_10616, j_10744), Value(4.0)); add(t6902, Value((9.0 * num(({ const Value t6901[] = {sd_10626, Value((1542.0 + n3_10609)), Value(e_10743)}; call(G.hash_224, undefined, t6901, uint32_t(3)); }))))); });
if (less(q2_10745, add(get(K_10608, NM(609), SITE(4710)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t6907 = ({ const Value t6903[] = {get(K_10608, NM(619), SITE(4711)), Value((0.8 * num(({ const Value t6904 = L3_10621; ({ const Value t6905[] = {({ const Value t6906[] = {sd_10626, Value((1545.0 + n3_10609)), Value(e_10743)}; call(G.hash_224, undefined, t6906, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t6904, NM(101), SITE(4712), t6905, uint32_t(4)); }); }))))}; call(css12_10619, undefined, t6903, uint32_t(2)); }); set(c2_10618, NM(25), t6907, SITE(4713)); t6907; });
(void)({ const Value t6908 = c2_10618; ({ const Value t6909[] = {f513(j_10744, x02_10614, SP_10615), q2_10745, Value(1.3), Value(1.3)}; invoke(t6908, NM(44), SITE(4714), t6909, uint32_t(4)); }); });
if ((less(snow2_10632, Value(1500.0), 0) && less(({ const Value t6910[] = {sd_10626, Value(1543.0), Value(e_10743), Value(n3_10609)}; call(G.hash_224, undefined, t6910, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_10746 = Jmod(num(({ double t6912 = (num(get(K_10608, NM(123), SITE(4715))) * 0.012); add(Value(t6912), ({ const Value t6911[] = {sd_10626, Value(1544.0), Value(e_10743)}; call(G.hash_224, undefined, t6911, uint32_t(3)); })); })), 1.0); double v_10747 = ((u_10746 < 0.5) ? (u_10746 * 2.0) : (2.0 - (u_10746 * 2.0)));
(void)({ const Value t6914 = ({ const Value t6913[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L3_10621, NM(326), SITE(4716)))))}; call(css12_10619, undefined, t6913, uint32_t(2)); }); set(c2_10618, NM(25), t6914, SITE(4717)); t6914; });
(void)({ const Value t6915 = c2_10618; ({ const Value t6916[] = {add(add(f513(j_10744, x02_10614, SP_10615), Value(12.0)), Value((16.0 * v_10747))), Value((num(add(q2_10745, Value(8.0))) - (9.0 * v_10747))), Value(1.8), Value(1.3)}; invoke(t6915, NM(44), SITE(4718), t6916, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// bowl 25656
Value w573(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3];   
return ({ const Value t7839[] = {listed({listed({Value((num(x_10984) - 0.08)), add(y_10985, Value(0.03))}), listed({add(x_10984, Value(0.1)), add(y_10985, Value(0.03))}), listed({add(x_10984, Value(0.06)), Value((num(y_10985) - 0.05))}), listed({Value((num(x_10984) - 0.04)), Value((num(y_10985) - 0.05))})}), ({ const Value t7840[] = {TX(356)}; call(tint4_10976, undefined, t7840, uint32_t(1)); })}; call(area5_10979, undefined, t7839, uint32_t(2)); });
}
// function 26567
Value w668(const Call& c) { (void)c;     Value l_11284 = c[0]; 
return Value(!truthy(get(l_11284, NM(337), SITE(5831))));
}
// on13 26726
Value f682(Value f3_11333, Box* c2_11065) { 
return Value(function(w683, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11065), 0), f3_11333}, 2));
}
// function 29871
Value w776(const Call& c) { (void)c;     Value v_12219 = c[0]; 
return Value((num(v_12219) * 0.8));
}
// function 29886
Value w783(const Call& c) { (void)c;   const Value c2_12156 = c.fn->held_()[0]; const Value G16_12169 = c.fn->held_()[1]; const double light4_12237 = num(c.fn->held_()[2]); const Value css12_12157 = c.fn->held_()[3]; const Value I2_12172 = c.fn->held_()[4]; const Value T4_12150 = c.fn->held_()[5]; const Value n3_12162 = c.fn->held_()[6];  Value l_12238 = c[0]; Value k_12239 = c[1]; 
if (!truthy(lengthOf(l_12238, SITE(8045)))) {
return undefined;
}
(void)({ const Value t12581 = c2_12156; invoke(t12581, NM(159), SITE(8046), nullptr, uint32_t(0)); });
for (Walk t12582(l_12238); t12582.next();) { Value e_12240 = t12582.now();
(void)({ const Value t12583 = c2_12156; ({ Arr* t12584 = array(1); spread(t12584, e_12240); const Value t12584r = invoke(t12583, NM(214), SITE(8047), t12584->a, uint32_t(t12584->n)); keep(t12584); t12584r; }); });
}
(void)({ const Value t12587 = f772(({ const Value t12585 = element(G16_12169, k_12239); ({ const Value t12586[] = {Value(function(w784, "", 1, {Value(light4_12237)}, 2))}; invoke(t12585, NM(16), SITE(8048), t12586, uint32_t(1)); }); }), undefined, css12_12157, I2_12172, T4_12150, n3_12162); set(c2_12156, NM(25), t12587, SITE(8049)); t12587; });
(void)({ const Value t12588 = c2_12156; invoke(t12588, NM(161), SITE(8050), nullptr, uint32_t(0)); });
(void)({ const double t12589 = 0.0; set(l_12238, NM(54), Value(t12589), SITE(8051)); t12589; });
return undefined;
}
// shade2 31147
Value f888(Value B12_12798, Value look7_12799, Value P14_12800, Value x_12801, double front6_12802) { Globals& G = *now_; 
for (Walk t13627((truthy(front6_12802) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t13627.next();) { Value q2_12803 = t13627.now();
(void)({ const Value t13628 = B12_12798; ({ const Value t13629[] = {Value((num(add(x_12801, q2_12803)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t13630[] = {({ const Value t13631 = get(look7_12799, NM(618), SITE(8761)); ({ const Value t13632[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13631, NM(16), SITE(8762), t13632, uint32_t(1)); }); })}; call(P14_12800, undefined, t13630, uint32_t(1)); })}; invoke(t13628, NM(214), SITE(8763), t13629, uint32_t(5)); }); });
}
if (!truthy(front6_12802)) {
return undefined;
}
(void)({ const Value t13633[] = {B12_12798, ({ Obj* t13634 = object(2); copyInto(t13634, look7_12799); t13634->put(NM(56), get(look7_12799, NM(315), SITE(8764))); Value{t13634}; }), P14_12800, Value((num(x_12801) - 1.8)), add(x_12801, Value(1.8)), Value(2.4), Value((equal(get(look7_12799, NM(315), SITE(8765)), TX(667)) ? 1.05 : 0.7))}; call(G.lid_1097, undefined, t13633, uint32_t(7)); });
return undefined;
}
// function 31487
Value w904(const Call& c) { (void)c;   const Value S37_12859 = c.fn->held_()[0];  Value a2_12872 = c[0]; Value i_12873 = c[1]; 
return ({ const Value t14065 = Value(function(w905, "", 0, {S37_12859, i_12873, a2_12872}, 0)); call(t14065, undefined, nullptr, uint32_t(0)); });
}
// function 31529
Value w909(const Call& c) { (void)c;     Value a2_12884 = c[0]; 
return ({ const Value t14160 = TX(934); set(a2_12884, NM(57), t14160, SITE(8983)); t14160; });
}
// function 32089
Value w1010(const Call& c) { (void)c;   const Value S37_13085 = c.fn->held_()[0];  Value i_13090 = c[0]; 
return ({ const Value t15400 = S37_13085; ({ const Value t15401[] = {TX(928), add(get(S37_13085, NM(7), SITE(9839)), Value(0.9)), Value(({ Value t15402 = get(S37_13085, NM(108), SITE(9840)); (num(t15402) - (0.02 * num(i_13090))); })), made(SHAPE(205), {Value((num(i_13090) * 0.36)), TX(1033)})}; invoke(t15400, NM(925), SITE(9841), t15401, uint32_t(4)); }); });
}
// function 32355
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13182 = c.fn->held_()[0]; const Value s2_13181 = c.fn->held_()[1]; const Value S37_13180 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15951 = o_13182; ({ const Value t15952[] = {(less(s2_13181, Value(0.0), 1) ? Value((num(element(get(S37_13180, NM(322), SITE(10231)), 0.0)) - 3.0)) : add(element(get(S37_13180, NM(322), SITE(10232)), 1.0), Value(3.0))), get(S37_13180, NM(108), SITE(10233)), made(SHAPE(181), {Value(4.6)})}; invoke(t15951, NM(916), SITE(10234), t15952, uint32_t(3)); }); })});
(void)({ const bool t15953 = true; set(o_13182, NM(926), Value(t15953), SITE(10235)); t15953; });
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32455
static Sleeper g1072(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13217 = c[0]; 
bool cold3_13218 = less(get(get(S37_13217, NM(937), SITE(10373)), NM(104), SITE(10374)), Value(14.0), 0); Value a2_13219 = ({ const Value t16174 = S37_13217; ({ const Value t16175[] = {({ const Value t16176 = S37_13217; ({ const Value t16177[] = {TX(912), TX(679), TX(689), TX(718), TX(671)}; invoke(t16176, NM(917), SITE(10375), t16177, uint32_t(5)); }); })}; invoke(t16174, NM(918), SITE(10376), t16175, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16178 = a2_13219; ({ const Value t16179[] = {get(S37_13217, NM(7), SITE(10377)), get(S37_13217, NM(108), SITE(10378))}; invoke(t16178, NM(916), SITE(10379), t16179, uint32_t(2)); }); })});
(void)({ const Value t16180 = S37_13217; ({ const Value t16181[] = {TX(1055), Value((-19.0)), a2_13219, Value(0.9)}; invoke(t16180, NM(900), SITE(10380), t16181, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16182 = a2_13219; ({ const Value t16183[] = {TX(470), Value(1.8)}; invoke(t16182, NM(920), SITE(10381), t16183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16184 = a2_13219; ({ const Value t16185[] = {TX(180), Value(1.4)}; invoke(t16184, NM(920), SITE(10382), t16185, uint32_t(2)); }); })});
if (cold3_13218) {
(void)(co_await Each{({ const Value t16186 = a2_13219; ({ const Value t16187[] = {TX(919), ({ const Value t16188 = S37_13217; ({ const Value t16189[] = {Value(3.0), Value(5.0)}; invoke(t16188, NM(115), SITE(10383), t16189, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16186, NM(920), SITE(10384), t16187, uint32_t(3)); }); })});
}
(void)({ const Value t16190 = S37_13217; ({ const Value t16191[] = {TX(784), Value((-21.0)), a2_13219}; invoke(t16190, NM(900), SITE(10385), t16191, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16192 = a2_13219; ({ const Value t16193[] = {TX(674), ({ const Value t16194 = S37_13217; ({ const Value t16195[] = {Value(8.0), Value(14.0)}; invoke(t16194, NM(115), SITE(10386), t16195, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16192, NM(920), SITE(10387), t16193, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16196 = a2_13219; ({ const Value t16197[] = {TX(60), Value(3.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16196, NM(920), SITE(10388), t16197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16198 = a2_13219; ({ const Value t16199[] = {Value(1.0)}; invoke(t16198, NM(922), SITE(10389), t16199, uint32_t(1)); }); })});
co_return undefined;
}
Value w1072(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1072(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32497
Value w1083(const Call& c) { (void)c;   const Value S37_13237 = c.fn->held_()[0];   
return ({ const Value t16330 = S37_13237; ({ const Value t16331[] = {({ const Value t16332 = S37_13237; ({ const Value t16333[] = {TX(718), made(SHAPE(212), {TX(993), TX(1056), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t16332, NM(907), SITE(10461), t16333, uint32_t(2)); }); }), TX(12)}; invoke(t16330, NM(918), SITE(10462), t16331, uint32_t(2)); }); });
}
// function 33709
Value w1221(const Call& c) { (void)c;   const Value S37_13540 = c.fn->held_()[0];  Value m3_13551 = c[0]; Value i_13552 = c[1]; 
return ({ const Value t18891 = Value(function(w1222, "", 0, {S37_13540, i_13552, m3_13551}, 0)); call(t18891, undefined, nullptr, uint32_t(0)); });
}
// function 33777
Value w1232(const Call& c) { (void)c;   const Value S37_13565 = c.fn->held_()[0];  Value q2_13569 = c[0]; Value i_13570 = c[1]; 
return ({ const Value t19078 = q2_13569; ({ const Value t19079[] = {Value((num(add(get(S37_13565, NM(7), SITE(12355)), Value(4.0))) - num(i_13570))), get(S37_13565, NM(108), SITE(12356)), made(SHAPE(191), {Value(true)})}; invoke(t19078, NM(916), SITE(12357), t19079, uint32_t(3)); }); });
}
// function 34136
static Sleeper g1275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13683 = c[0]; 
Value a2_13684 = ({ const Value t19699 = S37_13683; ({ const Value t19700[] = {({ const Value t19701 = S37_13683; ({ const Value t19702[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t19701, NM(917), SITE(12717), t19702, uint32_t(4)); }); }), ({ const Value t19703 = S37_13683; ({ const Value t19704[] = {TX(12), TX(9)}; invoke(t19703, NM(917), SITE(12718), t19704, uint32_t(2)); }); })}; invoke(t19699, NM(918), SITE(12719), t19700, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19705 = a2_13684; ({ const Value t19706[] = {get(S37_13683, NM(7), SITE(12720)), get(S37_13683, NM(108), SITE(12721))}; invoke(t19705, NM(916), SITE(12722), t19706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19707 = a2_13684; ({ const Value t19708[] = {TX(180), Value(1.6)}; invoke(t19707, NM(920), SITE(12723), t19708, uint32_t(2)); }); })});
Value b_13685 = ({ const Value t19709 = S37_13683; ({ const Value t19710[] = {TX(939), get(S37_13683, NM(7), SITE(12724)), add(get(S37_13683, NM(108), SITE(12725)), Value(0.1)), made(SHAPE(189), {({ const Value t19711 = S37_13683; ({ const Value t19712[] = {TX(1213), TX(1214), TX(1215)}; invoke(t19711, NM(917), SITE(12726), t19712, uint32_t(3)); }); })})}; invoke(t19709, NM(925), SITE(12727), t19710, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19713 = a2_13684; ({ const Value t19714[] = {TX(629), Value(3.0)}; invoke(t19713, NM(920), SITE(12728), t19714, uint32_t(2)); }); })});
Value t0_13686 = get(S37_13683, NM(122), SITE(12729)); Value T4_13687 = ({ const Value t19715 = S37_13683; ({ const Value t19716[] = {Value(35.0), Value(80.0)}; invoke(t19715, NM(115), SITE(12730), t19716, uint32_t(2)); }); });
while (less(Value((num(get(S37_13683, NM(122), SITE(12731))) - num(t0_13686))), T4_13687, 0)) {
{
(void)(co_await Each{({ const Value t19717 = a2_13684; ({ const Value t19718[] = {TX(1216), Value(8.0)}; invoke(t19717, NM(920), SITE(12732), t19718, uint32_t(2)); }); })});
if (truthy(({ const Value t19719 = S37_13683; ({ const Value t19720[] = {Value(0.6)}; invoke(t19719, NM(221), SITE(12733), t19720, uint32_t(1)); }); }))) {
(void)({ const Value t19721 = S37_13683; ({ const Value t19722[] = {TX(1007), Value((-28.0)), a2_13684}; invoke(t19721, NM(900), SITE(12734), t19722, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t19723 = a2_13684; ({ const Value t19724[] = {TX(629), Value(2.0)}; invoke(t19723, NM(920), SITE(12735), t19724, uint32_t(2)); }); })});
(void)({ const Value t19725 = a2_13684; ({ const Value t19726[] = {TX(1217), Value((-24.0))}; invoke(t19725, NM(965), SITE(12736), t19726, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19727 = a2_13684; ({ const Value t19728[] = {TX(730), Value(3.3)}; invoke(t19727, NM(920), SITE(12737), t19728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19729 = a2_13684; ({ const Value t19730[] = {TX(180), Value(1.6)}; invoke(t19729, NM(920), SITE(12738), t19730, uint32_t(2)); }); })});
(void)({ const bool t19731 = true; set(b_13685, NM(926), Value(t19731), SITE(12739)); t19731; });
(void)(co_await Each{({ const Value t19732 = a2_13684; invoke(t19732, NM(922), SITE(12740), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34470
Value w1311(const Call& c) { (void)c;     Value a2_13794 = c[0]; 
(void)({ const double t20433 = 0.0; set(a2_13794, NM(458), Value(t20433), SITE(13215)); t20433; });
(void)({ const Value t20434 = TX(61); set(a2_13794, NM(113), t20434, SITE(13216)); t20434; });
return undefined;
}
// function 34799
Value w1347(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13916 = c[0]; 
return ({ const Value t21128 = a2_13916; ({ const Value t21129[] = {Value((-1.0)), G.slow2_1119}; invoke(t21128, NM(922), SITE(13647), t21129, uint32_t(2)); }); });
}
// function 35117
Value w1380(const Call& c) { (void)c;   const Value S37_14012 = c.fn->held_()[0]; const Value t0_14024 = c.fn->held_()[1]; const Value T4_14023 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_14012, NM(122), SITE(14098))) - num(t0_14024))), T4_14023, 1));
}
// function 36425
Value w1405(const Call& c) { (void)c;     Value p_14128 = c[0]; Value q2_14129 = c[1]; 
return Value(({ Value t22430 = element(q2_14129, 1.0); (num(t22430) - num(element(p_14128, 1.0))); }));
}
// function 36536
Value w1424(const Call& c) { (void)c;   const Value S37_14155 = c.fn->held_()[0]; const Value p_14161 = c.fn->held_()[1];  Value a2_14162 = c[0]; Value i_14163 = c[1]; 
return ({ const Value t22690 = Value(function(w1425, "", 0, {S37_14155, i_14163, a2_14162, p_14161}, 0)); call(t22690, undefined, nullptr, uint32_t(0)); });
}
// function 36564
static Sleeper g1428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14171 = c[0]; 
Value r_14172 = ({ const Value t22751 = S37_14171; ({ const Value t22752[] = {TX(1277), Value((num(element(get(S37_14171, NM(322), SITE(14695)), 0.0)) - 2.0)), get(S37_14171, NM(108), SITE(14696)), made(SHAPE(183), {Value(1.0)})}; invoke(t22751, NM(925), SITE(14697), t22752, uint32_t(4)); }); }); Value a2_14173 = ({ const Value t22753 = S37_14171; ({ const Value t22754[] = {TX(684), TX(9)}; invoke(t22753, NM(918), SITE(14698), t22754, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22755 = S37_14171; ({ const Value t22756[] = {({ const Value t22757 = S37_14171; ({ const Value t22758[] = {r_14172, Value((num(get(S37_14171, NM(7), SITE(14699))) - 0.6)), Value(1.4)}; invoke(t22757, NM(967), SITE(14700), t22758, uint32_t(3)); }); }), ({ const Value t22759 = a2_14173; ({ const Value t22760[] = {add(get(S37_14171, NM(7), SITE(14701)), Value(0.4)), get(S37_14171, NM(108), SITE(14702))}; invoke(t22759, NM(916), SITE(14703), t22760, uint32_t(2)); }); })}; invoke(t22755, NM(270), SITE(14704), t22756, uint32_t(2)); }); })});
(void)({ const double t22761 = (-1.0); set(a2_14173, NM(114), Value(t22761), SITE(14705)); t22761; });
(void)(co_await Each{({ const Value t22762 = a2_14173; ({ const Value t22763[] = {TX(788), Value(1.6)}; invoke(t22762, NM(920), SITE(14706), t22763, uint32_t(2)); }); })});
(void)({ const Value t22764 = TX(51); set(a2_14173, NM(57), t22764, SITE(14707)); t22764; });
(void)(co_await Each{({ const Value t22765 = a2_14173; ({ const Value t22766[] = {TX(180), Value(2.4)}; invoke(t22765, NM(920), SITE(14708), t22766, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22767 = a2_14173; ({ const Value t22768[] = {({ const Value t22769 = S37_14171; ({ const Value t22770[] = {TX(816), TX(959), TX(908)}; invoke(t22769, NM(917), SITE(14709), t22770, uint32_t(3)); }); }), Value(1.6)}; invoke(t22767, NM(920), SITE(14710), t22768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22771 = S37_14171; ({ const Value t22772[] = {({ const Value t22773 = S37_14171; ({ const Value t22774[] = {r_14172, Value((num(element(get(S37_14171, NM(322), SITE(14711)), 0.0)) - 3.0)), Value(1.4)}; invoke(t22773, NM(967), SITE(14712), t22774, uint32_t(3)); }); }), ({ const Value t22775 = a2_14173; ({ const Value t22776[] = {Value(1.0), made(SHAPE(204), {Value(true)})}; invoke(t22775, NM(922), SITE(14713), t22776, uint32_t(2)); }); })}; invoke(t22771, NM(270), SITE(14714), t22772, uint32_t(2)); }); })});
(void)({ const bool t22777 = true; set(r_14172, NM(926), Value(t22777), SITE(14715)); t22777; });
co_return undefined;
}
Value w1428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shine3 45082
Value f1660(Value S37_15742, Value c2_15743, Value night11_15609, Value ctx_15556, Value tone3_15574) { Globals& G = *now_; 
if (equal(get(c2_15743, NM(193), SITE(17526)), night11_15609)) {
return get(c2_15743, NM(236), SITE(17527));
}
Value g_15744 = ({ const Value t26528 = ctx_15556; ({ Arr* t26529 = array(2); spread(t26529, get(c2_15743, NM(100), SITE(17528))); spread(t26529, get(c2_15743, NM(504), SITE(17529))); const Value t26529r = invoke(t26528, NM(265), SITE(17530), t26529->a, uint32_t(t26529->n)); keep(t26529); t26529r; }); }); Value l_15745 = ({ const Value t26535 = ({ Value t26531; t26531 = ({ const Value t26532 = element(G.STUFF_1297, S37_15742); if (t26532.none()) goto L26530; element(t26532, 0.0); }); L26530: t26531; }); truthy(t26535) ? t26535 : listed({({ const Value t26533[] = {S37_15742, TX(265), Value(0.18)}; call(G.mix5_1316, undefined, t26533, uint32_t(3)); }), S37_15742, ({ const Value t26534[] = {S37_15742, TX(1492), Value(0.45)}; call(G.mix5_1316, undefined, t26534, uint32_t(3)); })}); });
(void)({ const Value t26536 = l_15745; ({ const Value t26537[] = {Value(function(w1661, "", 2, {g_15744, l_15745, tone3_15574}, 2))}; invoke(t26536, NM(21), SITE(17531), t26537, uint32_t(1)); }); });
(void)({ const Value t26538 = night11_15609; set(c2_15743, NM(193), t26538, SITE(17532)); t26538; });
return ({ const Value t26539 = g_15744; set(c2_15743, NM(236), t26539, SITE(17533)); t26539; });
}
// through 45497
Value f1672(Value sp_15835, double r_15836, Value blur3_15837, double turn5_15838, Value ctx_15556, Value tone3_15574, double u_15582, Value base10_15584, Value lv_15569, double fin2_15571, Value P14_15573) { Globals& G = *now_; 
Value m3_15839 = get(sp_15835, NM(1069), SITE(17905)); Value line8_15843 = TX(1528); bool fine_15844 = ((r_15836 * u_15582) > G.NEAR2_1283);

if (truthy(blur3_15837)) {
{
(void)({ const Value t27032 = ctx_15556; invoke(t27032, NM(159), SITE(17906), nullptr, uint32_t(0)); });
(void)({ const Value t27033 = ctx_15556; ({ const Value t27034[] = {Value(0.0), Value(0.0), Value((r_15836 - num(get(m3_15839, NM(206), SITE(17907))))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27033, NM(175), SITE(17908), t27034, uint32_t(5)); }); });
(void)({ const Value t27036 = ({ const Value t27035[] = {(truthy(get(m3_15839, NM(1070), SITE(17909))) ? TX(1547) : f1684(P14_15573))}; call(tone3_15574, undefined, t27035, uint32_t(1)); }); set(ctx_15556, NM(25), t27036, SITE(17910)); t27036; });
(void)({ const double t27037 = ((num(base10_15584) * (truthy(get(m3_15839, NM(1070), SITE(17911))) ? 0.16 : 0.42)) * num(blur3_15837)); set(ctx_15556, NM(45), Value(t27037), SITE(17912)); t27037; });
(void)({ const Value t27038 = ctx_15556; invoke(t27038, NM(161), SITE(17913), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27039 = get(m3_15839, NM(231), SITE(17914)); !truthy(t27039) ? t27039 : Value(!truthy(element(get(m3_15839, NM(231), SITE(17915)), 2.0))); }))) {
(void)f1677(m3_15839, fine_15844, base10_15584, ctx_15556, line8_15843, lv_15569, tone3_15574, fin2_15571, blur3_15837, turn5_15838, u_15582);
}
if (truthy(get(m3_15839, NM(1070), SITE(17916)))) {
{
(void)({ const Value t27040 = ctx_15556; invoke(t27040, NM(31), SITE(17917), nullptr, uint32_t(0)); });
(void)({ const Value t27041 = ctx_15556; ({ const Value t27042[] = {Value(r_15836), Value(r_15836)}; invoke(t27041, NM(155), SITE(17918), t27042, uint32_t(2)); }); });
(void)({ const Value t27044 = ({ const Value t27043[] = {TX(1548)}; call(tone3_15574, undefined, t27043, uint32_t(1)); }); set(ctx_15556, NM(158), t27044, SITE(17919)); t27044; });
(void)({ const double t27046 = ({ double t27045 = (num(base10_15584) * (fine_15844 ? 0.95 : 0.7)); (t27045 * (1.0 - (num(blur3_15837) * 0.9))); }); set(ctx_15556, NM(45), Value(t27046), SITE(17920)); t27046; });
if (equal(lv_15569, Value(2.0))) {
{
(void)({ const Value t27048 = ({ const Value t27047[] = {TX(1549)}; call(tone3_15574, undefined, t27047, uint32_t(1)); }); set(ctx_15556, NM(158), t27048, SITE(17921)); t27048; });
(void)({ const double t27049 = (Jmax(0.62, (1.1 / u_15582)) / r_15836); set(ctx_15556, NM(162), Value(t27049), SITE(17922)); t27049; });
(void)({ const Value t27050 = ctx_15556; ({ const Value t27051[] = {element(sp_15835, 0.0)}; invoke(t27050, NM(163), SITE(17923), t27051, uint32_t(1)); }); });
(void)({ const Value t27053 = ({ const Value t27052[] = {TX(1548)}; call(tone3_15574, undefined, t27052, uint32_t(1)); }); set(ctx_15556, NM(158), t27053, SITE(17924)); t27053; });
}
}
(void)({ const double t27054 = (Jmax(0.3, (0.55 / u_15582)) / r_15836); set(ctx_15556, NM(162), Value(t27054), SITE(17925)); t27054; });
(void)({ const Value t27055 = ctx_15556; ({ const Value t27056[] = {element(sp_15835, (fine_15844 ? 0.0 : 1.0))}; invoke(t27055, NM(163), SITE(17926), t27056, uint32_t(1)); }); });
(void)({ const Value t27057 = ctx_15556; invoke(t27057, NM(38), SITE(17927), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27058 = ctx_15556; invoke(t27058, NM(31), SITE(17928), nullptr, uint32_t(0)); });
(void)({ const Value t27059 = ctx_15556; ({ const Value t27060[] = {Value(r_15836), Value(r_15836)}; invoke(t27059, NM(155), SITE(17929), t27060, uint32_t(2)); }); });
(void)({ const Value t27063 = f1675(listed({({ const Value t27061[] = {f1684(P14_15573), TX(265), Value(0.3)}; call(G.mix5_1316, undefined, t27061, uint32_t(3)); }), f1684(P14_15573), ({ const Value t27062[] = {f1684(P14_15573), TX(1492), Value(0.35)}; call(G.mix5_1316, undefined, t27062, uint32_t(3)); })}), Value(1.0), ctx_15556, tone3_15574); set(ctx_15556, NM(25), t27063, SITE(17930)); t27063; });
(void)({ const double t27064 = (num(base10_15584) * (1.0 - (num(blur3_15837) * 0.85))); set(ctx_15556, NM(45), Value(t27064), SITE(17931)); t27064; });
(void)({ const Value t27065 = ctx_15556; ({ const Value t27066[] = {get(m3_15839, NM(570), SITE(17932)), TX(207)}; invoke(t27065, NM(161), SITE(17933), t27066, uint32_t(2)); }); });
(void)({ const Value t27069 = (less(({ const Value t27068[] = {f1684(P14_15573)}; call(G.lumOf_1328, undefined, t27068, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27067[] = {TX(1550)}; call(tone3_15574, undefined, t27067, uint32_t(1)); }) : line8_15843); set(ctx_15556, NM(158), t27069, SITE(17934)); t27069; });
(void)({ const double t27070 = ((equal(lv_15569, Value(2.0)) ? 0.8 : 0.6) / (u_15582 * r_15836)); set(ctx_15556, NM(162), Value(t27070), SITE(17935)); t27070; });
(void)({ const double t27072 = ({ double t27071 = (num(base10_15584) * 0.8); (t27071 * (1.0 - num(blur3_15837))); }); set(ctx_15556, NM(45), Value(t27072), SITE(17936)); t27072; });
(void)({ const Value t27073 = ctx_15556; ({ const Value t27074[] = {get(m3_15839, NM(570), SITE(17937))}; invoke(t27073, NM(163), SITE(17938), t27074, uint32_t(1)); }); });
(void)({ const Value t27075 = ctx_15556; invoke(t27075, NM(38), SITE(17939), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27076 = get(m3_15839, NM(231), SITE(17940)); !truthy(t27076) ? t27076 : element(get(m3_15839, NM(231), SITE(17941)), 2.0); }))) {
(void)f1677(m3_15839, fine_15844, base10_15584, ctx_15556, line8_15843, lv_15569, tone3_15574, fin2_15571, blur3_15837, turn5_15838, u_15582);
}
(void)f1673(Value(function(w1679, "", 0, {m3_15839, Value(r_15836), base10_15584, ctx_15556, lv_15569, tone3_15574, line8_15843, Value(fine_15844), P14_15573, Value(u_15582)}, 2)), ctx_15556, turn5_15838);
return undefined;
}
// above 47456
Value f1716(Value K_16327, double on13_16328, Value rain2_16329) { Globals& G = *now_; 
if ((on13_16328 < 0.02)) {
return undefined;
}
const Value t28005 = K_16327; needObject(t28005); Value c2_16330 = get(t28005, NM(128), SITE(18331)); Value css12_16331 = get(t28005, NM(233), SITE(18332)); Value mixc16_16332 = get(t28005, NM(234), SITE(18333)); Value L3_16333 = get(t28005, NM(171), SITE(18334)); Value box10_16334 = get(t28005, NM(82), SITE(18335)); Value right_16335 = get(t28005, NM(300), SITE(18336)); Value yh_16336 = get(t28005, NM(609), SITE(18337)); Value el2_16337 = get(L3_16333, NM(324), SITE(18338)); Value P14_16338 = ({ const Value t28006[] = {K_16327}; call(G.place2_1410, undefined, t28006, uint32_t(1)); }); Value up6_16339 = ({ const Value t28007[] = {el2_16337, Value((-5.0)), Value(6.0)}; call(G.ease_223, undefined, t28007, uint32_t(3)); }); double low9_16340 = ({ Value t28010 = ({ const Value t28008[] = {el2_16337, Value((-5.0)), Value(0.0)}; call(G.ease_223, undefined, t28008, uint32_t(3)); }); (num(t28010) * (1.0 - num(({ const Value t28009[] = {el2_16337, Value(7.0), Value(17.0)}; call(G.ease_223, undefined, t28009, uint32_t(3)); })))); }); double w_16341 = (num(right_16335) - num(get(box10_16334, NM(7), SITE(18339)))); double dim12_16342 = (1.0 - (0.55 * num(rain2_16329)));
Value base10_16343 = ({ const Value t28011[] = {({ const Value t28012 = L3_16333; ({ const Value t28013[] = {Value(0.0), Value(22.0)}; invoke(t28012, NM(321), SITE(18340), t28013, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_16339)) * dim12_16342) * (1.0 - (0.5 * low9_16340))))}; call(mixc16_16332, undefined, t28011, uint32_t(3)); }); Value hor_16344 = ({ const Value t28014[] = {({ const Value t28015[] = {({ const Value t28016 = L3_16333; ({ const Value t28017[] = {Value(0.0), Value(3.0)}; invoke(t28016, NM(321), SITE(18341), t28017, uint32_t(2)); }); }), base10_16343, Value(0.4)}; call(mixc16_16332, undefined, t28015, uint32_t(3)); }), get(L3_16333, NM(231), SITE(18342)), Value(((0.16 * low9_16340) * dim12_16342))}; call(mixc16_16332, undefined, t28014, uint32_t(3)); }); Value g_16345 = ({ const Value t28018 = c2_16330; ({ const Value t28019[] = {Value(0.0), get(box10_16334, NM(8), SITE(18343)), Value(0.0), yh_16336}; invoke(t28018, NM(265), SITE(18344), t28019, uint32_t(4)); }); });
(void)({ const Value t28020 = g_16345; ({ const Value t28021[] = {Value(0.0), ({ const Value t28022[] = {base10_16343, Value((0.92 * on13_16328))}; call(css12_16331, undefined, t28022, uint32_t(2)); })}; invoke(t28020, NM(43), SITE(18345), t28021, uint32_t(2)); }); });
(void)({ const Value t28023 = g_16345; ({ const Value t28024[] = {Value(0.62), ({ const Value t28025[] = {base10_16343, Value((0.88 * on13_16328))}; call(css12_16331, undefined, t28025, uint32_t(2)); })}; invoke(t28023, NM(43), SITE(18346), t28024, uint32_t(2)); }); });
(void)({ const Value t28026 = g_16345; ({ const Value t28027[] = {Value(1.0), ({ const Value t28028[] = {hor_16344, Value((0.3 * on13_16328))}; call(css12_16331, undefined, t28028, uint32_t(2)); })}; invoke(t28026, NM(43), SITE(18347), t28027, uint32_t(2)); }); });
(void)({ const Value t28029 = g_16345; set(c2_16330, NM(25), t28029, SITE(18348)); t28029; });
(void)({ const Value t28030 = c2_16330; ({ const Value t28031[] = {get(box10_16334, NM(7), SITE(18349)), get(box10_16334, NM(8), SITE(18350)), Value(w_16341), Value((num(yh_16336) - num(get(box10_16334, NM(8), SITE(18351)))))}; invoke(t28030, NM(44), SITE(18352), t28031, uint32_t(4)); }); });
double k_16346 = ({ double t28033 = ((on13_16328 * dim12_16342) * num(get(P14_16338, NM(197), SITE(18353)))); (t28033 * num(({ const Value t28032[] = {el2_16337, Value((-4.0)), Value(2.0)}; call(G.ease_223, undefined, t28032, uint32_t(3)); }))); });
if ((k_16346 > 0.02)) {
{
double R3_16347 = (Jmax(w_16341, (num(yh_16336) - num(get(box10_16334, NM(8), SITE(18354))))) * 0.8); Value r_16348 = ({ const Value t28034 = c2_16330; ({ const Value t28035[] = {get(P14_16338, NM(83), SITE(18355)), get(P14_16338, NM(241), SITE(18356)), Value(0.0), get(P14_16338, NM(83), SITE(18357)), get(P14_16338, NM(241), SITE(18358)), Value(R3_16347)}; invoke(t28034, NM(42), SITE(18359), t28035, uint32_t(6)); }); }); Value q2_16349 = ({ const Value t28036[] = {get(L3_16333, NM(231), SITE(18360)), G.WHITE7_1400, Value((0.35 + (0.35 * num(({ const Value t28037[] = {el2_16337, Value(6.0), Value(25.0)}; call(G.ease_223, undefined, t28037, uint32_t(3)); })))))}; call(mixc16_16332, undefined, t28036, uint32_t(3)); });
for (Walk t28038(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28038.next();) { const Value t28039 = listOf(t28038.now()); Value u_16350 = element(t28039, 0.0); Value a2_16351 = element(t28039, 1.0);
(void)({ const Value t28040 = r_16348; ({ const Value t28041[] = {u_16350, ({ const Value t28042[] = {q2_16349, Value((num(a2_16351) * k_16346))}; call(css12_16331, undefined, t28042, uint32_t(2)); })}; invoke(t28040, NM(43), SITE(18361), t28041, uint32_t(2)); }); });
}
(void)({ const Value t28043 = r_16348; set(c2_16330, NM(25), t28043, SITE(18362)); t28043; });
(void)({ const Value t28044 = c2_16330; ({ const Value t28045[] = {get(box10_16334, NM(7), SITE(18363)), get(box10_16334, NM(8), SITE(18364)), Value(w_16341), Value((num(yh_16336) - num(get(box10_16334, NM(8), SITE(18365)))))}; invoke(t28044, NM(44), SITE(18366), t28045, uint32_t(4)); }); });
}
}
return undefined;
}
// function 52424
Value w1807(const Call& c) { Globals& G = *now_; (void)c;   const double side7_17157 = num(c.fn->held_()[0]); const double see3_17158 = num(c.fn->held_()[1]); const Value c2_17125 = c.fn->held_()[2]; const Value css12_17126 = c.fn->held_()[3]; const Value mixc16_17127 = c.fn->held_()[4]; const Value col_17140 = c.fn->held_()[5];  Value l_17245 = c[0]; Value o2_17246 = c[1]; 
double lit6_17247 = ({ double t29951 = ((side7_17157 * (truthy(o2_17246) ? 1.0 : (-1.0))) * 0.7); (t29951 + (truthy(o2_17246) ? (-0.55) : 0.45)); }); double al_17248 = ((std::fabs(lit6_17247) * 0.19) * see3_17158);
if (((al_17248 < 0.01) || !truthy(lengthOf(l_17245, SITE(19434))))) {
return undefined;
}
(void)({ const Value t29952 = c2_17125; invoke(t29952, NM(159), SITE(19435), nullptr, uint32_t(0)); });
for (Walk t29953(l_17245); t29953.next();) { Value p_17249 = t29953.now();
{
(void)f1800(p_17249, c2_17125);
(void)({ const Value t29954 = c2_17125; invoke(t29954, NM(164), SITE(19436), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29958 = ({ const Value t29955[] = {((lit6_17247 > 0.0) ? ({ const Value t29956[] = {col_17140, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc16_17127, undefined, t29956, uint32_t(3)); }) : ({ const Value t29957[] = {col_17140, G.BLACK6_1591, Value(0.5)}; call(mixc16_17127, undefined, t29957, uint32_t(3)); })), Value(Jmin(0.5, (al_17248 * 1.5)))}; call(css12_17126, undefined, t29955, uint32_t(2)); }); set(c2_17125, NM(25), t29958, SITE(19437)); t29958; });
(void)({ const Value t29959 = c2_17125; invoke(t29959, NM(161), SITE(19438), nullptr, uint32_t(0)); });
return undefined;
}
// ends4 53078
double f1863(Value X_17680, double w_17681, Value t_17648) { 
return Jmin(1.0, Jmax(0.0, (({ double t30606 = (num(X_17680) - num(get(t_17648, NM(95), SITE(19900)))); Jmin(t30606, (num(get(t_17648, NM(96), SITE(19901))) - num(X_17680))); }) / w_17681)));
}
// go4 53296
Value f1918(Value b_17889, Box* a2_17887, Value R3_17713, Value zw_17858, Value at14_17739, Value Q2_17726, Value X02_17728, Value dX_17730, Value M7_17727) { Globals& G = *now_; 
if ((!equal(a2_17887->v, null) && ((num(b_17889) - num(a2_17887->v)) > 2.0))) {
{ double k2_17890 = std::floor((num(a2_17887->v) / 24.0));
for (; less(Value((k2_17890 * 24.0)), b_17889, 0); (k2_17890 = (k2_17890 + 1.0))) {
(void)({ const Value t30836 = R3_17713; ({ const Value t30837[] = {Value(({ Value t30838 = a2_17887->v; Jmax(num(t30838), (k2_17890 * 24.0)); })), Value(Jmin(num(b_17889), ((k2_17890 * 24.0) + 24.2))), Value(f1917(f1873(({ const Value t30839[] = {Value(((k2_17890 * 24.0) + 12.0)), a2_17887->v, b_17889}; call(G.clamp11_1606, undefined, t30839, uint32_t(3)); }), Q2_17726, X02_17728, dX_17730, M7_17727))), Value(0.78), Value(1.0)}; invoke(t30836, NM(505), SITE(20051), t30837, uint32_t(5)); }); });
} }
}
(void)(a2_17887->v = null);
return undefined;
}
// function 53876
Value w1952(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18072 = c.fn->held_()[0];  Value o_18282 = c[0]; 
return ({ const Value t31675[] = {({ const Value t31676 = L3_18072; ({ const Value t31677[] = {o_18282}; invoke(t31676, NM(267), SITE(20358), t31677, uint32_t(1)); }); }), ({ const Value t31678[] = {({ const Value t31679 = L3_18072; ({ const Value t31680[] = {o_18282}; invoke(t31679, NM(204), SITE(20359), t31680, uint32_t(1)); }); }), get(L3_18072, NM(231), SITE(20360)), Value(0.34)}; call(G.mixc2_1626, undefined, t31678, uint32_t(3)); }), Value((0.85 * num(get(L3_18072, NM(1324), SITE(20361)))))}; call(G.mixc2_1626, undefined, t31675, uint32_t(3)); });
}
// glint 54295
Value f1966(Value K_18506, Value x_18507, double y_18508, double m3_18509, Value a2_18510) { 
const Value t31990 = K_18506; needObject(t31990); Value c2_18511 = get(t31990, NM(128), SITE(20553)); Value css12_18512 = get(t31990, NM(233), SITE(20554)); Value LAMP7_18513 = get(t31990, NM(1328), SITE(20555)); Value WHITE32_18514 = get(t31990, NM(1021), SITE(20556)); double dim12_18515 = (1.0 - (0.6 * num(({ const Value t31991 = get(K_18506, NM(1329), SITE(20557)); truthy(t31991) ? t31991 : Value(0.0); })))); double r_18516 = ((1.5 * m3_18509) * (0.6 + (0.4 * dim12_18515))); Value g_18517 = ({ const Value t31992 = c2_18511; ({ const Value t31993[] = {x_18507, Value(y_18508), Value(0.0), x_18507, Value(y_18508), Value(r_18516)}; invoke(t31992, NM(42), SITE(20558), t31993, uint32_t(6)); }); });
(void)({ const Value t31994 = g_18517; ({ const Value t31995[] = {Value(0.0), ({ const Value t31996[] = {WHITE32_18514, Value((0.95 * num(a2_18510)))}; call(css12_18512, undefined, t31996, uint32_t(2)); })}; invoke(t31994, NM(43), SITE(20559), t31995, uint32_t(2)); }); });
(void)({ const Value t31997 = g_18517; ({ const Value t31998[] = {Value(0.14), ({ const Value t31999[] = {LAMP7_18513, Value(((0.6 * num(a2_18510)) * dim12_18515))}; call(css12_18512, undefined, t31999, uint32_t(2)); })}; invoke(t31997, NM(43), SITE(20560), t31998, uint32_t(2)); }); });
(void)({ const Value t32000 = g_18517; ({ const Value t32001[] = {Value(0.5), ({ const Value t32002[] = {LAMP7_18513, Value(((0.12 * num(a2_18510)) * dim12_18515))}; call(css12_18512, undefined, t32002, uint32_t(2)); })}; invoke(t32000, NM(43), SITE(20561), t32001, uint32_t(2)); }); });
(void)({ const Value t32003 = g_18517; ({ const Value t32004[] = {Value(1.0), ({ const Value t32005[] = {LAMP7_18513, Value(0.0)}; call(css12_18512, undefined, t32005, uint32_t(2)); })}; invoke(t32003, NM(43), SITE(20562), t32004, uint32_t(2)); }); });
(void)({ const Value t32006 = g_18517; set(c2_18511, NM(25), t32006, SITE(20563)); t32006; });
(void)({ const Value t32007 = c2_18511; ({ const Value t32008[] = {Value((num(x_18507) - r_18516)), Value((y_18508 - r_18516)), Value((2.0 * r_18516)), Value((2.0 * r_18516))}; invoke(t32007, NM(44), SITE(20564), t32008, uint32_t(4)); }); });
return undefined;
}
// lane_ 55450
Value f1990(Value o_18986, double a3_18987, Box* view10_18604, Value box10_18567, Box* w_18571, Box* f3_18587, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
double d_18988 = (num(get(o_18986, NM(327), SITE(21856))) - num(view10_18604->v));
(void)(d_18988 = ({ double t33837 = d_18988; (t33837 - ({ double t33836 = G.TAU33_1688; (t33836 * Jround(({ double t33835 = d_18988; (t33835 / G.TAU33_1688); }))); })); }));
return listed({({ Value t33840 = ({ Value t33838 = get(box10_18567, NM(7), SITE(21857)); add(t33838, Value((num(w_18571->v) * 0.5))); }); add(t33840, Value((num(f3_18587->v) * (truthy(get(st4_18569, NM(15), SITE(21858))) ? d_18988 : std::tan(num(({ const Value t33839[] = {Value(d_18988), Value((-1.4)), Value(1.4)}; call(G.clamp4_220, undefined, t33839, uint32_t(3)); }))))))); }), Value(({ double t33842 = (a3_18987 * (1.0 - num(({ const Value t33841[] = {Value(std::fabs(d_18988)), Value(1.0), Value(1.3)}; call(G.ease_223, undefined, t33841, uint32_t(3)); })))); (t33842 * (1.0 - (num(get(here3_18594->v, NM(186), SITE(21859))) * 0.9))); }))});
}
// h5 57373
Value f2096(double n3_19852, Value world_18568, Value i_19845) { Globals& G = *now_; 
return ({ const Value t36243[] = {get(world_18568, NM(106), SITE(23236)), Value((975.0 + n3_19852)), i_19845}; call(G.hash_224, undefined, t36243, uint32_t(3)); });
}
// function 55041
Value w2245(const Call& c) { (void)c;   const Value hold4_20750 = c.fn->held_()[0]; const Value q2_20762 = c.fn->held_()[1];  Value a2_20763 = restArgs(c, 0); 
(void)({ const Value t38567 = hold4_20750; ({ const Value t38568[] = {Value(function(w2246, "", 1, {q2_20762, a2_20763}, 2))}; invoke(t38567, NM(2), SITE(24593), t38568, uint32_t(1)); }); });
return undefined;
}
// rigTrailer 62270
bool f2395(Value K_21541, Value o_21542, Value z_21543, Value H6_21544) { Globals& G = *now_; 
Value q2_21545 = ({ Value t39821 = G.RIG_1912; element(t39821, get(o_21542, NM(135), SITE(25514))); });
if (!truthy(q2_21545)) {
return false;
}
(void)f2393(K_21541, o_21542, z_21543, H6_21544, 1.0, Value(function(w2396, "", 3, {o_21542, q2_21545, K_21541, z_21543}, 2)));
return true;
}
Value w2395(const Call& c) { (void)c;  return Value(f2395(c[0], c[1], c[2], c[3])); }
// at14 64035
Value f2465(double e_22045, double j_22046, Value z_22047, Value sd_22038, Value zs_22039) { Globals& G = *now_; 
double G16_22048 = (5.6 + (num(z_22047) * 0.034));
return listed({Value((((j_22046 + (0.5 * double(i32(e_22045) & i32(1.0)))) + (0.5 * (num(({ const Value t40931[] = {sd_22038, Value(1790.0), Value(e_22045), Value(j_22046)}; call(G.hash_224, undefined, t40931, uint32_t(4)); })) - 0.5))) * G16_22048)), add(z_22047, Value(({ double t40933 = ((num(element(zs_22039, Jmin(13.0, (e_22045 + 1.0)))) - num(z_22047)) * 0.4); (t40933 * (num(({ const Value t40932[] = {sd_22038, Value(1791.0), Value(e_22045), Value(j_22046)}; call(G.hash_224, undefined, t40932, uint32_t(4)); })) - 0.5)); })))});
}
// area5 64230
Value f2490(Value l_22266, Value q2_22267, Value c2_22249, Value o_22248, Value x_22245, Value m3_22247, Value y_22246) { 
(void)({ const Value t41258 = c2_22249; invoke(t41258, NM(159), SITE(26386), nullptr, uint32_t(0)); });
{ double i_22268 = 0.0;
for (; ({ double t41260 = i_22268; less(Value(t41260), lengthOf(l_22266, SITE(26387)), 0); }); (i_22268 = (i_22268 + 1.0))) {
(void)({ const Value t41261 = c2_22249; const Value t41262 = element(t41261, (truthy(i_22268) ? TX(102) : TX(103))); ({ const Value t41263[] = {f2488(element(element(l_22266, i_22268), 0.0), x_22245, m3_22247), Value(f2489(element(element(l_22266, i_22268), 1.0), y_22246, m3_22247))}; call(t41262, t41261, t41263, uint32_t(2)); }); });
} }
(void)({ const Value t41264 = c2_22249; invoke(t41264, NM(164), SITE(26388), nullptr, uint32_t(0)); });
(void)({ const Value t41265 = q2_22267; set(c2_22249, NM(25), t41265, SITE(26389)); t41265; });
(void)({ const Value t41266 = c2_22249; invoke(t41266, NM(161), SITE(26390), nullptr, uint32_t(0)); });
if (less(get(o_22248, NM(108), SITE(26391)), Value(1000.0), 0)) {
(void)({ const Value t41267 = c2_22249; invoke(t41267, NM(163), SITE(26392), nullptr, uint32_t(0)); });
}
return undefined;
}
// hotel 64327
Value f2491(Value K_22276, Value P14_22277, Value W8_22278, Value H6_22279, Value k_22280, double s2_22281, Value name_22282) { Globals& G = *now_; if (missing(name_22282)) name_22282 = TX(2); 
Value q2_22284 = ({ Value t41268 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t41268, double(i32((num(f2492(1.0, s2_22281)) * 7.0)) | i32(0.0))); }); Value q22_22285 = ({ const Value t41269 = q2_22284; ({ const Value t41270[] = {Value(function(w2493, "", 1, {}, 2))}; invoke(t41269, NM(16), SITE(26393), t41270, uint32_t(1)); }); }); double C5_22286 = Jmod(s2_22281, 17.0); double low9_22287 = (-30.0);
if (equal(k_22280, Value(0.0))) {
{
(void)({ const Value t41271 = P14_22277; ({ const Value t41272[] = {listed({listed({Value(0.0), Value(low9_22287)}), listed({Value(0.0), Value((num(H6_22279) * 0.94))}), listed({Value((num(W8_22278) * 0.5)), H6_22279}), listed({W8_22278, Value((num(H6_22279) * 0.94))}), listed({W8_22278, Value(low9_22287)})}), q2_22284}; invoke(t41271, NM(245), SITE(26394), t41272, uint32_t(2)); }); });
(void)({ const Value t41273 = P14_22277; ({ const Value t41274[] = {listed({listed({Value((num(W8_22278) * 0.5)), H6_22279}), listed({W8_22278, Value((num(H6_22279) * 0.94))}), listed({W8_22278, Value(low9_22287)}), listed({Value((num(W8_22278) * 0.5)), Value(low9_22287)})}), Value(0.16)}; invoke(t41273, NM(250), SITE(26395), t41274, uint32_t(2)); }); });
(void)({ const Value t41275[] = {K_22276, P14_22277, Value(0.0), Value(0.0), W8_22278, Value((num(H6_22279) * 0.93))}; call(G.floors_1975, undefined, t41275, uint32_t(6)); });
(void)({ const Value t41276[] = {K_22276, P14_22277, Value(0.0), Value(0.0), W8_22278, Value((num(H6_22279) * 0.9)), Value(s2_22281)}; call(G.rooms_1976, undefined, t41276, uint32_t(7)); });
(void)({ const Value t41277[] = {K_22276, P14_22277, listed({listed({listed({Value(0.0), Value((num(H6_22279) * 0.94))}), listed({Value((num(W8_22278) * 0.5)), H6_22279}), listed({W8_22278, Value((num(H6_22279) * 0.94))})})}), Value(C5_22286)}; call(G.lightLine_1974, undefined, t41277, uint32_t(4)); });
if (truthy(name_22282)) {
(void)({ const Value t41278 = P14_22277; ({ const Value t41279[] = {name_22282, Value((num(W8_22278) * 0.5)), Value((num(H6_22279) * 0.86)), Value((num(W8_22278) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_22276, NM(171), SITE(26396)), NM(203), SITE(26397))))))}; invoke(t41278, NM(37), SITE(26398), t41279, uint32_t(7)); }); });
}
}
} else {
if (equal(k_22280, Value(1.0))) {
{
double n3_22293 = 3.0;
{ double e_22294 = 0.0;
for (; (e_22294 < n3_22293); (e_22294 = (e_22294 + 1.0))) {
{
double a2_22295 = ((num(W8_22278) * e_22294) / n3_22293); double h4_22296 = (num(H6_22279) * (0.8 + (0.1 * e_22294)));
(void)({ const Value t41281 = P14_22277; ({ const Value t41282[] = {Value(a2_22295), Value(low9_22287), Value(((num(W8_22278) / n3_22293) + 0.4)), Value((h4_22296 - low9_22287)), (truthy(double(i32(e_22294) & i32(1.0))) ? q22_22285 : q2_22284)}; invoke(t41281, NM(82), SITE(26399), t41282, uint32_t(5)); }); });
(void)({ const Value t41283[] = {K_22276, P14_22277, Value(a2_22295), Value(0.0), Value((num(W8_22278) / n3_22293)), Value(h4_22296)}; call(G.floors_1975, undefined, t41283, uint32_t(6)); });
(void)({ const Value t41284[] = {K_22276, P14_22277, Value(a2_22295), Value(0.0), Value((num(W8_22278) / n3_22293)), Value((h4_22296 - 4.0)), Value((s2_22281 + e_22294))}; call(G.rooms_1976, undefined, t41284, uint32_t(7)); });
(void)({ const Value t41285[] = {K_22276, P14_22277, listed({listed({listed({Value(a2_22295), Value(h4_22296)}), listed({Value((a2_22295 + (num(W8_22278) / n3_22293))), Value(h4_22296)})})}), Value(double(i32((s2_22281 + e_22294)) & i32(15.0)))}; call(G.lightLine_1974, undefined, t41285, uint32_t(4)); });
}
} }
(void)({ const Value t41286 = P14_22277; ({ const Value t41287[] = {Value((num(W8_22278) * 0.92)), Value(0.0), Value((num(W8_22278) * 0.08)), H6_22279, Value(0.2)}; invoke(t41286, NM(251), SITE(26400), t41287, uint32_t(5)); }); });
}
} else {
if (equal(k_22280, Value(2.0))) {
{
Value g_22297 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_22298 = listed({listed({Value(0.0), Value(low9_22287)}), listed({Value(0.0), Value((num(H6_22279) * 0.9))})});
{ double e_22299 = 0.0;
for (; (e_22299 <= 10.0); (e_22299 = (e_22299 + 1.0))) {
(void)({ const Value t41289 = l_22298; ({ const Value t41290[] = {listed({Value(((num(W8_22278) * e_22299) / 10.0)), Value((num(H6_22279) * (0.9 + (0.1 * std::sin(((M_PI * e_22299) / 10.0))))))})}; invoke(t41289, NM(2), SITE(26401), t41290, uint32_t(1)); }); });
} }
(void)({ const Value t41291 = l_22298; ({ const Value t41292[] = {listed({W8_22278, Value(low9_22287)})}; invoke(t41291, NM(2), SITE(26402), t41292, uint32_t(1)); }); });
(void)({ const Value t41293 = P14_22277; ({ const Value t41294[] = {l_22298, (less(f2492(2.0, s2_22281), Value(0.5), 0) ? g_22297 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t41293, NM(245), SITE(26403), t41294, uint32_t(2)); }); });
(void)({ const Value t41295 = P14_22277; ({ const Value t41296[] = {listed({listed({Value((num(W8_22278) * 0.7)), Value((num(H6_22279) * 0.98))}), listed({W8_22278, Value((num(H6_22279) * 0.9))}), listed({W8_22278, Value(low9_22287)}), listed({Value((num(W8_22278) * 0.7)), Value(low9_22287)})}), Value(0.2)}; invoke(t41295, NM(250), SITE(26404), t41296, uint32_t(2)); }); });
(void)({ const Value t41297[] = {K_22276, P14_22277, Value(0.0), Value(0.0), W8_22278, Value((num(H6_22279) * 0.9))}; call(G.floors_1975, undefined, t41297, uint32_t(6)); });
(void)({ const Value t41298 = P14_22277; ({ const Value t41299[] = {({ const Value t41300 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t41301[] = {Value(function(w2494, "", 1, {W8_22278, H6_22279}, 2))}; invoke(t41300, NM(16), SITE(26405), t41301, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t41298, NM(246), SITE(26406), t41299, uint32_t(3)); }); });
(void)({ const Value t41302[] = {K_22276, P14_22277, Value(0.0), Value(0.0), W8_22278, Value((num(H6_22279) * 0.88)), Value(s2_22281)}; call(G.rooms_1976, undefined, t41302, uint32_t(7)); });
(void)({ const Value t41303[] = {K_22276, P14_22277, listed({({ const Value t41304 = l_22298; ({ const Value t41305[] = {Value(1.0), Value((-1.0))}; invoke(t41304, NM(211), SITE(26407), t41305, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1974, undefined, t41303, uint32_t(4)); });
}
} else {
if (equal(k_22280, Value(3.0))) {
{
(void)({ const Value t41306 = P14_22277; ({ const Value t41307[] = {Value(0.0), Value(low9_22287), W8_22278, Value(((num(H6_22279) * 0.7) - low9_22287)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t41306, NM(82), SITE(26408), t41307, uint32_t(5)); }); });
(void)({ const Value t41308[] = {K_22276, P14_22277, Value(0.0), Value(0.0), W8_22278, Value((num(H6_22279) * 0.7))}; call(G.floors_1975, undefined, t41308, uint32_t(6)); });
(void)({ const Value t41309[] = {K_22276, P14_22277, Value(0.0), Value(0.0), W8_22278, Value((num(H6_22279) * 0.66)), Value(s2_22281)}; call(G.rooms_1976, undefined, t41309, uint32_t(7)); });
for (Walk t41310(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t41310.next();) { const Value t41311 = listOf(t41310.now()); Value u_22301 = element(t41311, 0.0); Value h4_22302 = element(t41311, 1.0); Value w_22303 = element(t41311, 2.0);
{
double a2_22304 = (num(W8_22278) * num(u_22301)); double w__22305 = (num(W8_22278) * num(w_22303)); Value t_22306 = ({ Value t41312 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t41312, Jmod(double(i32((s2_22281 + (num(u_22301) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t41313 = P14_22277; ({ const Value t41314[] = {Value(a2_22304), Value((num(H6_22279) * 0.6)), Value(w__22305), Value((num(H6_22279) * (num(h4_22302) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t41313, NM(82), SITE(26409), t41314, uint32_t(5)); }); });
(void)({ const Value t41315 = P14_22277; ({ const Value t41316[] = {Value((a2_22304 + (w__22305 * 0.3))), Value((num(H6_22279) * (num(h4_22302) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__22305 * 0.4)), Value((num(H6_22279) * 0.04)), Value((s2_22281 + (num(u_22301) * 30.0))), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41315, NM(254), SITE(26410), t41316, uint32_t(10)); }); });
(void)({ const Value t41317 = P14_22277; ({ const Value t41318[] = {listed({listed({Value((a2_22304 - (w__22305 * 0.1))), Value((num(H6_22279) * (num(h4_22302) - 0.14)))}), listed({Value((a2_22304 + (w__22305 / 2.0))), Value((num(H6_22279) * num(h4_22302)))}), listed({Value((a2_22304 + (w__22305 * 1.1))), Value((num(H6_22279) * (num(h4_22302) - 0.14)))})}), t_22306}; invoke(t41317, NM(245), SITE(26411), t41318, uint32_t(2)); }); });
}
}
(void)({ const Value t41319 = P14_22277; ({ const Value t41320[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_22279) * 0.7))}), listed({W8_22278, Value((num(H6_22279) * 0.7))}), listed({W8_22278, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t41319, NM(252), SITE(26412), t41320, uint32_t(3)); }); });
}
} else {
if (equal(k_22280, Value(4.0))) {
{
double n3_22307 = 6.0; double st4_22308 = (num(H6_22279) / n3_22307);
{ double e_22309 = 0.0;
for (; (e_22309 < n3_22307); (e_22309 = (e_22309 + 1.0))) {
{
double u_22310 = ((e_22309 / n3_22307) * 0.44);
(void)({ const Value t41322 = P14_22277; ({ const Value t41323[] = {Value((num(W8_22278) * u_22310)), Value(({ double t41324 = (e_22309 * st4_22308); (t41324 + (truthy(e_22309) ? 0.0 : low9_22287)); })), Value((num(W8_22278) * (1.0 - (2.0 * u_22310)))), Value(((st4_22308 + 1.0) - (truthy(e_22309) ? 0.0 : low9_22287))), listed({Value((74.0 - (e_22309 * 3.0))), Value((82.0 - (e_22309 * 3.0))), Value((92.0 - (e_22309 * 3.0)))})}; invoke(t41322, NM(82), SITE(26413), t41323, uint32_t(5)); }); });
(void)({ const Value t41325[] = {K_22276, P14_22277, listed({listed({listed({Value((num(W8_22278) * u_22310)), Value(((e_22309 + 1.0) * st4_22308))}), listed({Value((num(W8_22278) * (1.0 - u_22310))), Value(((e_22309 + 1.0) * st4_22308))})})}), Value(Jmod((s2_22281 + e_22309), 13.0))}; call(G.lightLine_1974, undefined, t41325, uint32_t(4)); });
(void)({ const Value t41326[] = {K_22276, P14_22277, Value((num(W8_22278) * u_22310)), Value((e_22309 * st4_22308)), Value((num(W8_22278) * (1.0 - (2.0 * u_22310)))), Value(st4_22308), Value((s2_22281 + e_22309))}; call(G.rooms_1976, undefined, t41326, uint32_t(7)); });
}
} }
(void)({ const Value t41327 = P14_22277; ({ const Value t41328[] = {listed({listed({Value((num(W8_22278) * 0.5)), H6_22279}), listed({W8_22278, Value(0.0)}), listed({Value((num(W8_22278) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t41327, NM(250), SITE(26414), t41328, uint32_t(2)); }); });
}
} else {
if (equal(k_22280, Value(5.0))) {
{
(void)({ const Value t41329 = P14_22277; ({ const Value t41330[] = {Value(0.0), Value(low9_22287), W8_22278, Value((num(H6_22279) - low9_22287)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t41329, NM(82), SITE(26415), t41330, uint32_t(5)); }); });
(void)({ const Value t41331[] = {K_22276, P14_22277, Value(0.0), Value(0.0), W8_22278, H6_22279}; call(G.floors_1975, undefined, t41331, uint32_t(6)); });
(void)({ const Value t41332[] = {K_22276, P14_22277, Value(0.0), Value(0.0), W8_22278, Value((num(H6_22279) - 6.0)), Value(s2_22281)}; call(G.rooms_1976, undefined, t41332, uint32_t(7)); });
(void)({ const Value t41333 = P14_22277; ({ const Value t41334[] = {Value((-1.0)), Value((num(H6_22279) - 5.0)), add(W8_22278, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t41333, NM(82), SITE(26416), t41334, uint32_t(5)); }); });
(void)({ const Value t41335 = P14_22277; ({ const Value t41336[] = {Value((num(W8_22278) * 0.82)), Value(0.0), Value((num(W8_22278) * 0.18)), H6_22279, Value(0.2)}; invoke(t41335, NM(251), SITE(26417), t41336, uint32_t(5)); }); });
Value c1_22311 = ({ Value t41337 = G.NEON2_1886; element(t41337, element(G.COLS2_1919, Jmod(s2_22281, 6.0))); });
{ double e_22312 = 0.0;
for (; (e_22312 < 5.0); (e_22312 = (e_22312 + 1.0))) {
(void)({ const Value t41339[] = {K_22276, P14_22277, listed({listed({listed({Value((num(W8_22278) * (0.14 + (0.18 * e_22312)))), Value(8.0)}), listed({Value((num(W8_22278) * (0.14 + (0.18 * e_22312)))), Value((num(H6_22279) - 8.0))})})}), c1_22311, Value(1.2)}; call(G.lightLine_1974, undefined, t41339, uint32_t(5)); });
} }
}
} else {
{
Value t_22313 = listed({listed({Value(0.0), Value((num(H6_22279) * 0.82))}), listed({Value((num(W8_22278) * 0.36)), H6_22279}), listed({Value((num(W8_22278) * 0.7)), Value((num(H6_22279) * 0.9))})});
for (Walk t41340(t_22313); t41340.next();) { const Value t41341 = listOf(t41340.now()); Value a2_22314 = element(t41341, 0.0); Value h4_22315 = element(t41341, 1.0);
{
double w_22316 = (num(W8_22278) * 0.32);
(void)({ const Value t41342 = P14_22277; ({ const Value t41343[] = {listed({listed({a2_22314, Value(low9_22287)}), listed({a2_22314, Value((num(h4_22315) - (w_22316 * 0.3)))}), listed({add(a2_22314, Value((w_22316 * 0.2))), h4_22315}), listed({add(a2_22314, Value((w_22316 * 0.8))), h4_22315}), listed({add(a2_22314, Value(w_22316)), Value((num(h4_22315) - (w_22316 * 0.3)))}), listed({add(a2_22314, Value(w_22316)), Value(low9_22287)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t41342, NM(245), SITE(26418), t41343, uint32_t(2)); }); });
(void)({ const Value t41344 = P14_22277; ({ const Value t41345[] = {listed({listed({add(a2_22314, Value((w_22316 * 0.6))), Value(0.0)}), listed({add(a2_22314, Value((w_22316 * 0.6))), h4_22315}), listed({add(a2_22314, Value((w_22316 * 0.8))), h4_22315}), listed({add(a2_22314, Value(w_22316)), Value((num(h4_22315) - (w_22316 * 0.3)))}), listed({add(a2_22314, Value(w_22316)), Value(0.0)})}), Value(0.18)}; invoke(t41344, NM(250), SITE(26419), t41345, uint32_t(2)); }); });
(void)({ const Value t41346[] = {K_22276, P14_22277, a2_22314, Value(0.0), Value(w_22316), Value((num(h4_22315) - (w_22316 * 0.3)))}; call(G.floors_1975, undefined, t41346, uint32_t(6)); });
(void)({ const Value t41347[] = {K_22276, P14_22277, a2_22314, Value(0.0), Value(w_22316), Value((num(h4_22315) - (w_22316 * 0.4))), add(Value(s2_22281), a2_22314)}; call(G.rooms_1976, undefined, t41347, uint32_t(7)); });
(void)({ const Value t41348[] = {K_22276, P14_22277, listed({listed({listed({add(a2_22314, Value((w_22316 * 0.2))), h4_22315}), listed({add(a2_22314, Value((w_22316 * 0.8))), h4_22315})})}), Value(Jmod(double(i32(num(add(Value(s2_22281), a2_22314))) | i32(0.0)), 11.0))}; call(G.lightLine_1974, undefined, t41348, uint32_t(4)); });
}
}
for (Walk t41349(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t41349.next();) { const Value t41350 = listOf(t41349.now()); Value a2_22317 = element(t41350, 0.0); Value w_22318 = element(t41350, 1.0);
(void)({ const Value t41351 = P14_22277; ({ const Value t41352[] = {Value((num(W8_22278) * num(a2_22317))), Value((num(H6_22279) * 0.5)), Value((num(W8_22278) * num(w_22318))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t41351, NM(82), SITE(26420), t41352, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_22288 = ({ const Value t41353 = element(made(SHAPE(425), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_22280); truthy(t41353) ? t41353 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__22289 = (less(f2492(8.0, s2_22281), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__22289)) {
(void)f2495(K_22276, P14_22277, glow__22289, k_22280, W8_22278, H6_22279, tops2_22288);
} else {
(void)({ const Value t41354[] = {K_22276, P14_22277, Value(function(w2497, "", 2, {Value(C5_22286), k_22280, W8_22278, H6_22279, tops2_22288}, 2))}; call(G.alive_1679, undefined, t41354, uint32_t(3)); });
}
if (less(H6_22279, Value(60.0), 1)) {
{
(void)({ const Value t41355 = P14_22277; ({ const Value t41356[] = {Value((num(W8_22278) * 0.3)), add(H6_22279, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t41355, NM(257), SITE(26421), t41356, uint32_t(6)); }); });
(void)({ const Value t41357 = P14_22277; ({ const Value t41358[] = {Value((num(W8_22278) * 0.7)), add(H6_22279, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t41357, NM(257), SITE(26422), t41358, uint32_t(6)); }); });
}
}
return undefined;
}
// rail 69277
Value f2580(Value K_22851) { Globals& G = *now_; 
double z_22852 = 98.0; double m3_22854 = ({ Value t42614 = get(K_22851, NM(181), SITE(27196)); (num(t42614) / num(add(Value(z_22852), get(K_22851, NM(285), SITE(27197))))); }); Value xl_22855 = ({ const Value t42615 = K_22851; ({ const Value t42616[] = {get(K_22851, NM(77), SITE(27198)), Value(z_22852)}; invoke(t42615, NM(296), SITE(27199), t42616, uint32_t(2)); }); }); double Xa_22856 = ({ Value t42617 = get(K_22851, NM(77), SITE(27200)); (num(t42617) - (((num(xl_22855) - num(get(get(K_22851, NM(82), SITE(27201)), NM(7), SITE(27202)))) + 20.0) / m3_22854)); }); Value Xb_22857 = ({ Value t42618 = get(K_22851, NM(77), SITE(27203)); add(t42618, Value(((num(add(get(K_22851, NM(300), SITE(27204)), Value(20.0))) - num(xl_22855)) / m3_22854))); });
Value t_22858 = ({ const Value t42619 = get(K_22851, NM(197), SITE(27205)); ({ const Value t42620[] = {Value(function(w2582, "", 1, {Value(Xa_22856), Xb_22857}, 2))}; invoke(t42619, NM(355), SITE(27206), t42620, uint32_t(1)); }); });
if ((!truthy(t_22858) || !truthy(f2581((num(({ Value t42621 = get(t_22858, NM(77), SITE(27207)); add(t42621, get(t_22858, NM(75), SITE(27208))); })) / 2.0), K_22851)))) {
return undefined;
}
double a2_22859 = Jmax(Xa_22856, num(add(get(t_22858, NM(77), SITE(27209)), Value(260.0)))); double b_22860 = Jmin(num(Xb_22857), (num(get(t_22858, NM(75), SITE(27210))) - 260.0));
if ((b_22860 <= a2_22859)) {
return undefined;
}
Value hid_22861 = Value(function(w2583, "hid", 1, {K_22851}, 2)); Value P14_22863 = f126(K_22851, made(SHAPE(33), {({ const Value t42622 = K_22851; ({ const Value t42623[] = {get(K_22851, NM(77), SITE(27211)), Value(z_22852)}; invoke(t42622, NM(296), SITE(27212), t42623, uint32_t(2)); }); }), ({ const Value t42624 = K_22851; ({ const Value t42625[] = {({ const Value t42626 = get(K_22851, NM(119), SITE(27213)); ({ const Value t42627[] = {get(K_22851, NM(77), SITE(27214))}; invoke(t42626, NM(40), SITE(27215), t42627, uint32_t(1)); }); }), Value(z_22852)}; invoke(t42624, NM(297), SITE(27216), t42625, uint32_t(2)); }); }), Value(m3_22854), ({ const Value t42628[] = {K_22851, Value(z_22852)}; call(G.near23_1820, undefined, t42628, uint32_t(2)); }), ({ const Value t42629 = K_22851; ({ const Value t42630[] = {get(K_22851, NM(48), SITE(27217)), Value(0.5)}; invoke(t42629, NM(233), SITE(27218), t42630, uint32_t(2)); }); }), Value(function(w2586, "r", 0, {}, 2))}), undefined); Value q2_22864 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_22861; undefined; });
double n3_22866 = std::ceil(((b_22860 - a2_22859) / 10.0)); Value l_22867 = ({ const Value t42631[] = {Value(n3_22866), Value(function(w2588, "", 1, {Value(a2_22859), Value(b_22860)}, 2))}; call(G.ring_2090, undefined, t42631, uint32_t(2)); });
{ double X_22877 = (std::ceil((a2_22859 / 32.0)) * 32.0);
for (; (X_22877 < b_22860); (void)(X_22877 = (X_22877 + 32.0))) {
(void)({ const Value t42633 = P14_22863; ({ const Value t42634[] = {listed({listed({Value((({ double t42635 = X_22877; (t42635 - num(get(K_22851, NM(77), SITE(27219)))); }) - 0.55)), Value((f2587(Value(X_22877), K_22851) - 2.0))}), listed({Value((({ double t42636 = X_22877; (t42636 - num(get(K_22851, NM(77), SITE(27220)))); }) - 0.55)), Value((({ double t42637 = f2587(Value(X_22877), K_22851); (t42637 + f2585(Value(X_22877), K_22851)); }) - 1.2))}), listed({Value((({ double t42638 = X_22877; (t42638 - num(get(K_22851, NM(77), SITE(27221)))); }) + 0.55)), Value((({ double t42639 = f2587(Value(X_22877), K_22851); (t42639 + f2585(Value(X_22877), K_22851)); }) - 1.2))}), listed({Value((({ double t42640 = X_22877; (t42640 - num(get(K_22851, NM(77), SITE(27222)))); }) + 0.55)), Value((f2587(Value(X_22877), K_22851) - 2.0))})}), q2_22864}; invoke(t42633, NM(245), SITE(27223), t42634, uint32_t(2)); }); });
} }
(void)({ const Value t42641 = P14_22863; ({ const Value t42642[] = {({ Arr* t42643 = array(2); spread(t42643, ({ const Value t42644 = l_22867; ({ const Value t42645[] = {Value(function(w2589, "", 1, {K_22851}, 2))}; invoke(t42644, NM(16), SITE(27224), t42645, uint32_t(1)); }); })); spread(t42643, ({ const Value t42648 = ({ const Value t42647 = ({ const Value t42646 = l_22867; invoke(t42646, NM(211), SITE(27225), nullptr, uint32_t(0)); }); invoke(t42647, NM(201), SITE(27226), nullptr, uint32_t(0)); }); ({ const Value t42649[] = {Value(function(w2590, "", 1, {K_22851}, 2))}; invoke(t42648, NM(16), SITE(27227), t42649, uint32_t(1)); }); })); Value{t42643}; }), q2_22864}; invoke(t42641, NM(245), SITE(27228), t42642, uint32_t(2)); }); });
for (Walk t42650(listed({listed({add(get(t_22858, NM(77), SITE(27229)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_22858, NM(75), SITE(27230))) - 260.0)), Value((-1.0))})})); t42650.next();) { const Value t42651 = listOf(t42650.now()); Value X_22880 = element(t42651, 0.0); Value d_22881 = element(t42651, 1.0);
if ((less(X_22880, Value((Xa_22856 - 30.0)), 1) && less(X_22880, add(Xb_22857, Value(30.0)), 0))) {
{
double x_22882 = ({ double t42652 = (num(X_22880) - num(get(K_22851, NM(77), SITE(27231)))); (t42652 + (less(d_22881, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_22883 = f2587(X_22880, K_22851);
(void)({ const Value t42653 = P14_22863; ({ const Value t42654[] = {Value(x_22882), Value((y_22883 - 2.0)), Value(18.0), Value((f2585(X_22880, K_22851) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t42653, NM(82), SITE(27232), t42654, uint32_t(5)); }); });
(void)({ const Value t42655 = P14_22863; ({ const Value t42656[] = {Value((x_22882 - 1.0)), Value(((y_22883 + f2585(X_22880, K_22851)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t42655, NM(82), SITE(27233), t42656, uint32_t(5)); }); });
(void)({ const Value t42657 = P14_22863; ({ const Value t42658[] = {listed({listed({listed({Value((x_22882 + 1.0)), Value(((y_22883 + f2585(X_22880, K_22851)) - 1.6))}), listed({Value((x_22882 + 1.0)), Value(((y_22883 + f2585(X_22880, K_22851)) + 2.8))})}), listed({listed({Value((x_22882 + 17.0)), Value(((y_22883 + f2585(X_22880, K_22851)) - 1.6))}), listed({Value((x_22882 + 17.0)), Value(((y_22883 + f2585(X_22880, K_22851)) + 2.8))})})}), get(P14_22863, NM(239), SITE(27234)), Value(1.2)}; invoke(t42657, NM(246), SITE(27235), t42658, uint32_t(3)); }); });
(void)({ const Value t42659 = P14_22863; ({ const Value t42660[] = {Value((x_22882 + 1.4)), Value((y_22883 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(432), {Value(0.8)})}; invoke(t42659, NM(254), SITE(27236), t42660, uint32_t(10)); }); });
}
}
}
double c2_22868 = (num(({ Value t42661 = get(t_22858, NM(77), SITE(27237)); add(t42661, get(t_22858, NM(75), SITE(27238))); })) / 2.0); double way3_22869 = (({ Value t42662 = get(t_22858, NM(75), SITE(27239)); (num(t42662) - num(get(t_22858, NM(77), SITE(27240)))); }) + 500.0);
for (Walk t42663(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t42663.next();) { const Value t42664 = listOf(t42663.now()); Value dir_22884 = element(t42664, 0.0); Value ph_22885 = element(t42664, 1.0);
{
Value X_22886 = add(Value(c2_22868), ({ const Value t42665[] = {K_22851, Value(way3_22869), Value(14.0), ph_22885, dir_22884}; call(G.run_398, undefined, t42665, uint32_t(5)); }));
if (((less(X_22886, Value((a2_22859 - 30.0)), 0) || less(X_22886, Value((b_22860 + 30.0)), 1)) || ({ double t42667 = std::fabs((num(X_22886) - c2_22868)); (t42667 > ((({ Value t42666 = get(t_22858, NM(75), SITE(27241)); (num(t42666) - num(get(t_22858, NM(77), SITE(27242)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_22887 = 0.0;
for (; (e_22887 < 4.0); (e_22887 = (e_22887 + 1.0))) {
{
double x_22888 = ({ double t42669 = (num(X_22886) - num(get(K_22851, NM(77), SITE(27243)))); (t42669 + ((e_22887 - 1.5) * 9.6)); }); double y_22889 = (({ double t42670 = f2587(X_22886, K_22851); (t42670 + f2585(X_22886, K_22851)); }) - 0.9); double w_22890 = 9.2;
(void)({ const Value t42671 = P14_22863; ({ const Value t42672[] = {listed({listed({Value((x_22888 - (w_22890 / 2.0))), Value(y_22889)}), listed({Value(((x_22888 - (w_22890 / 2.0)) - ((less(dir_22884, Value(0.0), 0) && !truthy(e_22887)) ? 1.6 : 0.0))), Value((y_22889 + 1.6))}), listed({Value((x_22888 - (w_22890 / 2.0))), Value((y_22889 + 3.7))}), listed({Value((x_22888 + (w_22890 / 2.0))), Value((y_22889 + 3.7))}), listed({Value(((x_22888 + (w_22890 / 2.0)) + ((less(dir_22884, Value(0.0), 1) && (e_22887 == 3.0)) ? 1.6 : 0.0))), Value((y_22889 + 1.6))}), listed({Value((x_22888 + (w_22890 / 2.0))), Value(y_22889)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t42671, NM(245), SITE(27244), t42672, uint32_t(2)); }); });
(void)({ const Value t42673 = P14_22863; ({ const Value t42674[] = {Value(((x_22888 - (w_22890 / 2.0)) + 0.5)), Value((y_22889 + 1.7)), Value((w_22890 - 1.0)), Value(1.3), ({ const Value t42675 = K_22851; ({ const Value t42676[] = {({ const Value t42677 = K_22851; ({ const Value t42678[] = {({ const Value t42679 = get(K_22851, NM(171), SITE(27245)); ({ const Value t42680[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t42679, NM(267), SITE(27246), t42680, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t42681 = get(K_22851, NM(171), SITE(27247)); ({ const Value t42682[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t42681, NM(101), SITE(27248), t42682, uint32_t(4)); }); }))))}; invoke(t42677, NM(234), SITE(27249), t42678, uint32_t(3)); }); })}; invoke(t42675, NM(233), SITE(27250), t42676, uint32_t(1)); }); }), Value(false)}; invoke(t42673, NM(82), SITE(27251), t42674, uint32_t(6)); }); });
(void)({ const Value t42683 = P14_22863; ({ const Value t42684[] = {Value((x_22888 - (w_22890 / 2.0))), Value((y_22889 + 0.7)), Value(w_22890), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t42683, NM(82), SITE(27252), t42684, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// paddies 73111
Value f2701(Value K_23708, Value n3_23709, Value z_23710, Value i0_23711, Value N8_23712, Value x02_23713, Value dx_23714, Value SP_23715, Value Y_23716) { Globals& G = *now_; 
const Value t44383 = K_23708; needObject(t44383); Value c2_23717 = get(t44383, NM(128), SITE(28313)); Value L3_23718 = get(t44383, NM(171), SITE(28314)); Value css12_23719 = get(t44383, NM(233), SITE(28315)); Value mixc16_23720 = get(t44383, NM(234), SITE(28316)); Value world_23721 = get(t44383, NM(119), SITE(28317)); Value land_23722 = get(t44383, NM(78), SITE(28318)); Value PX_23723 = get(t44383, NM(296), SITE(28319)); Value PY_23724 = get(t44383, NM(297), SITE(28320)); Value tone3_23725 = get(t44383, NM(284), SITE(28321)); Value W8_23726 = element(G.PLOT_2268, z_23710); Value z2_23727 = ({ Value t44384 = G.ROWS4_2232; element(t44384, add(n3_23709, Value(1.0))); }); Value sd_23728 = get(world_23721, NM(106), SITE(28322)); Value d0_23729 = ({ const Value t44385[] = {K_23708}; call(G.dayOf_2236, undefined, t44385, uint32_t(1)); }); double dx2_23730 = ({ double t44386 = (num(get(K_23708, NM(1466), SITE(28323))) * num(z2_23727)); (t44386 / num(get(K_23708, NM(181), SITE(28324)))); }); Value bunds_23733 = Value(array()); Value row7_23734 = Value(object()); double m3_23735 = ({ Value t44387 = get(K_23708, NM(181), SITE(28325)); (num(t44387) / num(add(z2_23727, get(K_23708, NM(285), SITE(28326))))); });
{ Box* i_23741 = box(Value((std::floor(((num(i0_23711) * num(dx_23714)) / num(W8_23726))) - 1.0))); double b_23742 = (std::ceil(((num(add(i0_23711, N8_23712)) * num(dx_23714)) / num(W8_23726))) + 1.0);
for (bool t44388 = false;; t44388 = true) { if (t44388) { i_23741 = box(i_23741->v); (i_23741->v = Value((num(i_23741->v) + 1.0)));
 } if (!less(i_23741->v, Value(b_23742), 2)) break;
{
double X_23744 = (num(({ Value t44389 = i_23741->v; add(t44389, Value((0.22 * num(f2704(9.0, sd_23728, i_23741, n3_23709))))); })) * num(W8_23726)); double xb_23745 = (num(({ Value t44391 = add(i_23741->v, Value(1.0)); add(t44391, Value((0.22 * num(({ const Value t44390[] = {sd_23728, Value(1409.0), add(i_23741->v, Value(1.0)), n3_23709}; call(G.hash_224, undefined, t44390, uint32_t(4)); }))))); })) * num(W8_23726));
if (((less(({ const Value t44392 = world_23721; ({ const Value t44393[] = {Value(((X_23744 + xb_23745) / 2.0)), Value(function(w2705, "", 1, {}, 2))}; invoke(t44392, NM(302), SITE(28327), t44393, uint32_t(2)); }); }), Value(0.75), 0) || less(f2704(0.0, sd_23728, i_23741, n3_23709), Value(0.93), 1)) || less(({ const Value t44394 = land_23722; ({ const Value t44395[] = {Value(X_23744), z_23710}; invoke(t44394, NM(306), SITE(28328), t44395, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_23746 = ({ const Value t44396[] = {Value(X_23744), z_23710}; call(PX_23723, undefined, t44396, uint32_t(2)); }); Value r12_23747 = ({ const Value t44397[] = {Value(xb_23745), z_23710}; call(PX_23723, undefined, t44397, uint32_t(2)); }); Value l2_23748 = ({ const Value t44398[] = {Value(X_23744), z2_23727}; call(PX_23723, undefined, t44398, uint32_t(2)); }); Value r22_23749 = ({ const Value t44399[] = {Value(xb_23745), z2_23727}; call(PX_23723, undefined, t44399, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_23747), num(r22_23749))), get(get(K_23708, NM(82), SITE(28329)), NM(7), SITE(28330)), 0) || less(Value(Jmin(num(l1_23746), num(l2_23748))), get(K_23708, NM(300), SITE(28331)), 1))) {
continue;
}
Value ya_23750 = f2702(X_23744, dx_23714, i0_23711, N8_23712, Y_23716); Value yb_23751 = f2702(xb_23745, dx_23714, i0_23711, N8_23712, Y_23716); Value yc_23752 = f2703(X_23744, PY_23724, land_23722, n3_23709, K_23708, dx2_23730, z2_23727); Value yd_23753 = f2703(xb_23745, PY_23724, land_23722, n3_23709, K_23708, dx2_23730, z2_23727);
if ((less(yc_23752, add(ya_23750, Value(0.8)), 0) && less(yd_23753, add(yb_23751, Value(0.8)), 0))) {
continue;
}
const Value t44400 = listOf(f2700(add(d0_23729, Value(((num(f2704(1.0, sd_23728, i_23741, n3_23709)) - 0.5) * 34.0))), undefined)); Value k_23754 = element(t44400, 0.0); Value u_23755 = element(t44400, 1.0);
bool wet7_23758 = ((equal(k_23754, TX(57)) || equal(k_23754, TX(36))) || ((equal(k_23754, TX(1984)) && less(get(get(K_23708, NM(120), SITE(28332)), NM(488), SITE(28333)), Value(0.4), 1)) && less(f2704(2.0, sd_23728, i_23741, n3_23709), Value(0.6), 0)));
(void)f2707(0.0, 1.0, 0.0, 1.0, c2_23717, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753);
if (wet7_23758) {
{
(void)({ const Value t44402 = ({ const Value t44401[] = {K_23708}; call(G.sheen_2267, undefined, t44401, uint32_t(1)); }); set(c2_23717, NM(25), t44402, SITE(28334)); t44402; });
(void)({ const Value t44403[] = {Value(function(w2708, "", 0, {c2_23717}, 2))}; call(G.plain_438, undefined, t44403, uint32_t(1)); });
if (equal(k_23754, TX(36))) {
{
(void)({ const Value t44408 = ({ const Value t44404[] = {({ const Value t44405[] = {z_23710, ({ const Value t44406 = L3_23718; ({ const Value t44407[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t44406, NM(267), SITE(28335), t44407, uint32_t(1)); }); })}; call(tone3_23725, undefined, t44405, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_23755))))}; call(css12_23719, undefined, t44404, uint32_t(2)); }); set(c2_23717, NM(25), t44408, SITE(28336)); t44408; });
(void)({ const Value t44409[] = {Value(function(w2709, "", 0, {c2_23717}, 2))}; call(G.plain_438, undefined, t44409, uint32_t(1)); });
}
}
}
} else {
{
Value q2_23767 = (equal(k_23754, TX(43)) ? ({ const Value t44410[] = {({ const Value t44411[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_23755}; call(mixc16_23720, undefined, t44411, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2704(3.0, sd_23728, i_23741, n3_23709)) * 0.5))}; call(mixc16_23720, undefined, t44410, uint32_t(3)); }) : (equal(k_23754, TX(1983)) ? ({ const Value t44412[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t44413[] = {add(u_23755, Value((0.3 * (num(f2704(3.0, sd_23728, i_23741, n3_23709)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_223, undefined, t44413, uint32_t(3)); })}; call(mixc16_23720, undefined, t44412, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t44420 = ({ const Value t44414[] = {({ const Value t44415[] = {z_23710, ({ const Value t44416 = L3_23718; ({ const Value t44417[] = {({ const Value t44418 = K_23708; ({ const Value t44419[] = {q2_23767}; invoke(t44418, NM(350), SITE(28337), t44419, uint32_t(1)); }); })}; invoke(t44416, NM(267), SITE(28338), t44417, uint32_t(1)); }); })}; call(tone3_23725, undefined, t44415, uint32_t(2)); })}; call(css12_23719, undefined, t44414, uint32_t(1)); }); set(c2_23717, NM(25), t44420, SITE(28339)); t44420; });
(void)({ const Value t44421[] = {Value(function(w2710, "", 0, {c2_23717}, 2))}; call(G.plain_438, undefined, t44421, uint32_t(1)); });
}
}
if ((less(z_23710, Value(260.0), 2) && less(get(L3_23718, NM(263), SITE(28340)), Value(0.05), 1))) {
{
Value e1_23768 = ({ const Value t44422[] = {Value(Jround(({ double t44423 = (num(r22_23749) - num(l2_23748)); (t44423 / (equal(k_23754, TX(43)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_220, undefined, t44422, uint32_t(3)); }); Value col_23769 = (equal(k_23754, TX(36)) ? ({ const Value t44424 = L3_23718; ({ const Value t44425[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t44424, NM(267), SITE(28341), t44425, uint32_t(1)); }); }) : (equal(k_23754, TX(57)) ? ({ const Value t44426 = L3_23718; ({ const Value t44427[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t44426, NM(267), SITE(28342), t44427, uint32_t(1)); }); }) : (equal(k_23754, TX(1984)) ? ({ const Value t44428 = L3_23718; ({ const Value t44429[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t44428, NM(267), SITE(28343), t44429, uint32_t(1)); }); }) : (equal(k_23754, TX(1983)) ? ({ const Value t44430 = L3_23718; ({ const Value t44431[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t44430, NM(267), SITE(28344), t44431, uint32_t(1)); }); }) : ({ const Value t44432 = L3_23718; ({ const Value t44433[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t44432, NM(267), SITE(28345), t44433, uint32_t(1)); }); }))))); Value key7_23770 = k_23754;
Value G16_23771 = ({ const Value t44435 = row7_23734; const Value t44436 = key7_23770; Value t44434 = element(t44435, t44436); if (!truthy(t44434)) { t44434 = made(SHAPE(442), {col_23769, Value(array())}); put(t44435, t44436, t44434); } t44434; });
{ double e_23772 = 1.0;
for (; less(Value(e_23772), e1_23768, 0); (e_23772 = (e_23772 + 1.0))) {
if ((!equal(k_23754, TX(57)) || (Jmod(e_23772, 4.0) == 0.0))) {
(void)({ const Value t44438 = get(G16_23771, NM(183), SITE(28346)); ({ const Value t44439[] = {listed({f2706((e_23772 / num(e1_23768)), 0.04, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753), f2706(({ double t44440 = (e_23772 / num(e1_23768)); (t44440 + (0.012 * (num(f2704(4.0, sd_23728, i_23741, n3_23709)) - 0.5))); }), 0.97, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753)})}; invoke(t44438, NM(2), SITE(28347), t44439, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t44441 = bunds_23733; ({ const Value t44442[] = {listed({f2706(0.0, 0.0, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753), f2706(0.0, 1.0, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753)}), listed({f2706(0.0, 1.0, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753), f2706(1.0, 1.0, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753)})}; invoke(t44441, NM(2), SITE(28348), t44442, uint32_t(2)); }); });
if ((less(f2704(5.0, sd_23728, i_23741, n3_23709), Value(0.5), 0) && less(z_23710, Value(400.0), 0))) {
(void)({ const Value t44443 = bunds_23733; ({ const Value t44444[] = {listed({f2706(0.0, 0.5, l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753), f2706(1.0, (0.46 + (0.1 * num(f2704(6.0, sd_23728, i_23741, n3_23709)))), l1_23746, r12_23747, l2_23748, r22_23749, ya_23750, yb_23751, yc_23752, yd_23753)})}; invoke(t44443, NM(2), SITE(28349), t44444, uint32_t(1)); }); });
}
}
} }
for (Keys t44445(row7_23734); t44445.next();) { Value k_23773 = t44445.now();
{
Value q2_23774 = element(row7_23734, k_23773);
(void)({ const Value t44446 = c2_23717; invoke(t44446, NM(159), SITE(28350), nullptr, uint32_t(0)); });
for (Walk t44447(get(q2_23774, NM(183), SITE(28351))); t44447.next();) { const Value t44448 = listOf(t44447.now()); Value a2_23775 = element(t44448, 0.0); Value b_23776 = element(t44448, 1.0);
{
(void)({ const Value t44449 = c2_23717; ({ const Value t44450[] = {element(a2_23775, 0.0), element(a2_23775, 1.0)}; invoke(t44449, NM(166), SITE(28352), t44450, uint32_t(2)); }); });
(void)({ const Value t44451 = c2_23717; ({ const Value t44452[] = {element(b_23776, 0.0), element(b_23776, 1.0)}; invoke(t44451, NM(165), SITE(28353), t44452, uint32_t(2)); }); });
}
}
if (equal(k_23773, TX(36))) {
(void)({ const Value t44453 = c2_23717; ({ const Value t44454[] = {listed({Value(1.4), Value(2.6)})}; invoke(t44453, NM(1122), SITE(28354), t44454, uint32_t(1)); }); });
}
(void)({ const Value t44456 = ({ const Value t44455[] = {get(q2_23774, NM(173), SITE(28355)), Value((equal(k_23773, TX(36)) ? 0.8 : 0.3))}; call(css12_23719, undefined, t44455, uint32_t(2)); }); set(c2_23717, NM(158), t44456, SITE(28356)); t44456; });
(void)({ const double t44457 = (equal(k_23773, TX(36)) ? 1.1 : 0.7); set(c2_23717, NM(162), Value(t44457), SITE(28357)); t44457; });
(void)({ const Value t44458 = c2_23717; invoke(t44458, NM(163), SITE(28358), nullptr, uint32_t(0)); });
(void)({ const Value t44459 = c2_23717; ({ const Value t44460[] = {Value(array())}; invoke(t44459, NM(1122), SITE(28359), t44460, uint32_t(1)); }); });
}
}
(void)({ const Value t44461 = c2_23717; invoke(t44461, NM(159), SITE(28360), nullptr, uint32_t(0)); });
for (Walk t44462(bunds_23733); t44462.next();) { const Value t44463 = listOf(t44462.now()); Value a2_23777 = element(t44463, 0.0); Value b_23778 = element(t44463, 1.0);
{
(void)({ const Value t44464 = c2_23717; ({ const Value t44465[] = {element(a2_23777, 0.0), element(a2_23777, 1.0)}; invoke(t44464, NM(166), SITE(28361), t44465, uint32_t(2)); }); });
(void)({ const Value t44466 = c2_23717; ({ const Value t44467[] = {element(b_23778, 0.0), element(b_23778, 1.0)}; invoke(t44466, NM(165), SITE(28362), t44467, uint32_t(2)); }); });
}
}
Value w_23736 = ({ const Value t44468[] = {Value((0.34 * m3_23735)), Value(0.8), Value(2.6)}; call(G.clamp4_220, undefined, t44468, uint32_t(3)); });
(void)({ const Value t44474 = ({ const Value t44469[] = {({ const Value t44470[] = {({ const Value t44471[] = {z_23710, ({ const Value t44472 = L3_23718; ({ const Value t44473[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t44472, NM(267), SITE(28363), t44473, uint32_t(1)); }); })}; call(tone3_23725, undefined, t44471, uint32_t(2)); }), get(L3_23718, NM(78), SITE(28364)), Value(0.25)}; call(mixc16_23720, undefined, t44470, uint32_t(3)); }), Value(0.95)}; call(css12_23719, undefined, t44469, uint32_t(2)); }); set(c2_23717, NM(158), t44474, SITE(28365)); t44474; });
(void)({ const Value t44475 = w_23736; set(c2_23717, NM(162), t44475, SITE(28366)); t44475; });
(void)({ const Value t44476 = c2_23717; invoke(t44476, NM(163), SITE(28367), nullptr, uint32_t(0)); });
if (less(z_23710, Value(200.0), 0)) {
{
(void)({ const Value t44478 = ({ const Value t44477[] = {get(K_23708, NM(48), SITE(28368)), Value(0.22)}; call(css12_23719, undefined, t44477, uint32_t(2)); }); set(c2_23717, NM(158), t44478, SITE(28369)); t44478; });
(void)({ const double t44479 = 0.7; set(c2_23717, NM(162), Value(t44479), SITE(28370)); t44479; });
(void)({ const Value t44480 = c2_23717; invoke(t44480, NM(163), SITE(28371), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over10 73583
Value f2755(Value K_24132, Value n3_24133, Value z_24134, Value i0_24135, Value N8_24136, Value x02_24137, Value dx_24138, Value SP_24139, Value Y_24140) { Globals& G = *now_; 
Value A3_24141 = ({ Value t45246 = get(K_24132, NM(372), SITE(28835)); element(t45246, get(K_24132, NM(373), SITE(28836))); }); Value B12_24142 = ({ Value t45247 = get(K_24132, NM(372), SITE(28837)); element(t45247, get(K_24132, NM(375), SITE(28838))); });
if (truthy(({ const Value t45249 = ({ const Value t45248 = f2756(TX(1986), A3_24141, B12_24142); !truthy(t45248) ? t45248 : element(G.PLOT_2268, z_24134); }); !truthy(t45249) ? t45249 : Value(less(z_24134, Value(900.0), 2)); }))) {
(void)f2701(K_24132, n3_24133, z_24134, i0_24135, N8_24136, x02_24137, dx_24138, SP_24139, Y_24140);
}
if (truthy(({ const Value t45250 = f2756(TX(1987), A3_24141, B12_24142); !truthy(t45250) ? t45250 : element(G.RISE_2272, z_24134); }))) {
(void)f2721(K_24132, n3_24133, z_24134, i0_24135, N8_24136, x02_24137, dx_24138, SP_24139, Y_24140);
}
if (truthy(element(G.KARST_2269, z_24134))) {
{
if (truthy(f2756(TX(1988), A3_24141, B12_24142))) {
(void)f2717(K_24132, n3_24133, z_24134, i0_24135, N8_24136, x02_24137, dx_24138, SP_24139, Y_24140, false, undefined);
}
if (truthy(({ const Value t45251 = f2756(TX(1989), A3_24141, B12_24142); !truthy(t45251) ? t45251 : Value(less(z_24134, Value(1000.0), 1)); }))) {
(void)f2717(K_24132, n3_24133, z_24134, i0_24135, N8_24136, x02_24137, dx_24138, SP_24139, Y_24140, true, undefined);
}
}
}
if (truthy(({ const Value t45252 = element(G.STACKS_2271, z_24134); !truthy(t45252) ? t45252 : f2756(TX(1990), A3_24141, B12_24142); }))) {
(void)f2717(K_24132, n3_24133, z_24134, i0_24135, N8_24136, x02_24137, dx_24138, SP_24139, Y_24140, true, Value(true));
}
if ((equal(z_24134, Value(260.0)) && (less(({ Value t45254; t45254 = ({ const Value t45255 = get(A3_24141, NM(421), SITE(28839)); if (t45255.none()) goto L45253; get(t45255, NM(422), SITE(28840)); }); L45253: t45254; }), Value(1.0), 1) || less(({ Value t45257; t45257 = ({ const Value t45258 = get(B12_24142, NM(421), SITE(28841)); if (t45258.none()) goto L45256; get(t45258, NM(422), SITE(28842)); }); L45256: t45257; }), Value(1.0), 1)))) {
(void)f2730(K_24132);
}
if (truthy(({ const bool t45259 = (equal(z_24134, Value(95.0)) || equal(z_24134, Value(68.0))); !t45259 ? Value(t45259) : f2756(TX(1989), A3_24141, B12_24142); }))) {
(void)f2748(K_24132, z_24134, i0_24135, N8_24136, x02_24137, dx_24138, SP_24139, Y_24140, undefined);
}
if (truthy(({ const bool t45260 = ((equal(z_24134, Value(150.0)) || equal(z_24134, Value(95.0))) || equal(z_24134, Value(68.0))); !t45260 ? Value(t45260) : f2756(TX(1991), A3_24141, B12_24142); }))) {
(void)f2734(K_24132, z_24134, i0_24135, N8_24136, x02_24137, dx_24138, SP_24139, Y_24140);
}
if (truthy(({ const Value t45261 = f2756(TX(1992), A3_24141, B12_24142); !truthy(t45261) ? t45261 : Value(((equal(z_24134, Value(3600.0)) || equal(z_24134, Value(1800.0))) || equal(z_24134, Value(480.0)))); }))) {
(void)f2745(K_24132, n3_24133, z_24134, i0_24135, N8_24136, x02_24137, dx_24138, SP_24139, Y_24140, less(z_24134, Value(1000.0), 1));
}
if (truthy(({ const bool t45262 = equal(z_24134, Value(260.0)); !t45262 ? Value(t45262) : f2756(TX(1993), A3_24141, B12_24142); }))) {
{
const Value t45263 = K_24132; needObject(t45263); Value c2_24145 = get(t45263, NM(128), SITE(28843)); Value css12_24146 = get(t45263, NM(233), SITE(28844)); Value L3_24147 = get(t45263, NM(171), SITE(28845)); double m3_24148 = ({ Value t45264 = get(K_24132, NM(181), SITE(28846)); (num(t45264) / num(add(z_24134, get(K_24132, NM(285), SITE(28847))))); });
(void)f2759(0.3, c2_24145, N8_24136, i0_24135, dx_24138, x02_24137, SP_24139, Y_24140, m3_24148, K_24132);
(void)({ const Value t45270 = ({ const Value t45265[] = {({ const Value t45266 = K_24132; ({ const Value t45267[] = {z_24134, ({ const Value t45268 = L3_24147; ({ const Value t45269[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t45268, NM(267), SITE(28848), t45269, uint32_t(1)); }); })}; invoke(t45266, NM(284), SITE(28849), t45267, uint32_t(2)); }); }), Value(0.95)}; call(css12_24146, undefined, t45265, uint32_t(2)); }); set(c2_24145, NM(158), t45270, SITE(28850)); t45270; });
(void)({ const double t45271 = (1.8 * m3_24148); set(c2_24145, NM(162), Value(t45271), SITE(28851)); t45271; });
(void)({ const Value t45272 = c2_24145; invoke(t45272, NM(163), SITE(28852), nullptr, uint32_t(0)); });
(void)f2759(1.25, c2_24145, N8_24136, i0_24135, dx_24138, x02_24137, SP_24139, Y_24140, m3_24148, K_24132);
(void)({ const Value t45276 = ({ const Value t45273[] = {({ const Value t45274 = K_24132; ({ const Value t45275[] = {get(K_24132, NM(48), SITE(28853)), get(L3_24147, NM(274), SITE(28854)), Value(0.3)}; invoke(t45274, NM(234), SITE(28855), t45275, uint32_t(3)); }); }), Value(0.7)}; call(css12_24146, undefined, t45273, uint32_t(2)); }); set(c2_24145, NM(158), t45276, SITE(28856)); t45276; });
(void)({ const double t45277 = 0.8; set(c2_24145, NM(162), Value(t45277), SITE(28857)); t45277; });
(void)({ const Value t45278 = c2_24145; invoke(t45278, NM(163), SITE(28858), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2755(const Call& c) { (void)c;  return Value(f2755(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 75712
Value w2802(const Call& c) { (void)c;      
return null;
}
// either3 75717
Value f2804(Value k_24638, Value A3_24635, Value B12_24636) { 
return ({ const Value t46365 = element(A3_24635, k_24638); truthy(t46365) ? t46365 : element(B12_24636, k_24638); });
}
// function 76063
Value w2834(const Call& c) { (void)c;   const Value s2_24891 = c.fn->held_()[0];  Value q2_24915 = c[0]; 
return Value(((equal(get(q2_24915, NM(56), SITE(29785)), TX(52)) && less(Value((num(get(q2_24915, NM(77), SITE(29786))) - 900.0)), s2_24891, 0)) && less(add(get(q2_24915, NM(75), SITE(29787)), Value(900.0)), s2_24891, 1)));
}
// function 77631
Value w2871(const Call& c) { (void)c;   const double X_25271 = num(c.fn->held_()[0]); const double G16_25249 = num(c.fn->held_()[1]); const Value rooms2_25252 = c.fn->held_()[2];  Value q2_25277 = c[0]; 
return Value(((equal(get(q2_25277, NM(56), SITE(30165)), TX(172)) && less(get(q2_25277, NM(108), SITE(30166)), Value(90.0), 0)) && ({ double t47752 = std::fabs(((X_25271 + (G16_25249 / 2.0)) - num(get(q2_25277, NM(77), SITE(30167))))); less(Value(t47752), add(({ const Value t47751 = element(rooms2_25252, get(q2_25277, NM(85), SITE(30168))); truthy(t47751) ? t47751 : Value(11.0); }), Value((G16_25249 / 2.0))), 0); })));
}
// seen2 89360
bool f3083(Value X_27121, Value z_27122, Value pad3_27123, Value K_27103, Value Q2_27104) { if (missing(pad3_27123)) pad3_27123 = Value(9.0); 
Value x_27124 = ({ const Value t51920 = K_27103; ({ const Value t51921[] = {X_27121, z_27122}; invoke(t51920, NM(296), SITE(32703), t51921, uint32_t(2)); }); });
return (((less(x_27124, Value(({ Value t51923 = get(get(K_27103, NM(82), SITE(32704)), NM(7), SITE(32705)); (num(t51923) - ({ double t51922 = (num(pad3_27123) * num(get(K_27103, NM(181), SITE(32706)))); (t51922 / num(add(z_27122, get(K_27103, NM(285), SITE(32707))))); })); })), 1) && less(x_27124, ({ Value t51925 = get(K_27103, NM(300), SITE(32708)); add(t51925, Value(({ double t51924 = (num(pad3_27123) * num(get(K_27103, NM(181), SITE(32709)))); (t51924 / num(add(z_27122, get(K_27103, NM(285), SITE(32710))))); }))); }), 0)) && less(X_27121, add(({ const Value t51926 = Q2_27104; ({ const Value t51927[] = {z_27122}; invoke(t51926, NM(95), SITE(32711), t51927, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_27121, Value((num(({ const Value t51928 = Q2_27104; ({ const Value t51929[] = {z_27122}; invoke(t51928, NM(96), SITE(32712), t51929, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3083(const Call& c) { (void)c; const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; return Value(f3083(c[0], c[1], c[2], K_27103, Q2_27104)); }
// t 89541
Value f3120(Value q2_27246, Value K_27238) { 
return ({ const Value t52182 = K_27238; ({ const Value t52183[] = {({ const Value t52184 = K_27238; ({ const Value t52185[] = {({ const Value t52186 = get(K_27238, NM(171), SITE(32840)); ({ const Value t52187[] = {q2_27246}; invoke(t52186, NM(267), SITE(32841), t52187, uint32_t(1)); }); }), get(get(K_27238, NM(171), SITE(32842)), NM(78), SITE(32843)), Value(0.1)}; invoke(t52184, NM(234), SITE(32844), t52185, uint32_t(3)); }); })}; invoke(t52182, NM(233), SITE(32845), t52183, uint32_t(1)); }); });
}
// function 89587
Value w3126(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27270 = c.fn->held_()[0]; const double z_27272 = num(c.fn->held_()[1]); const Value Q2_27271 = c.fn->held_()[2]; const Value U2_27273 = c.fn->held_()[3];   
const Value t52229 = K_27270; needObject(t52229); Value c2_27274 = get(t52229, NM(128), SITE(32868)); const Value t52231 = listOf(({ const Value t52230[] = {K_27270, Value(z_27272), Value(3.0)}; call(G.span3_2737, undefined, t52230, uint32_t(3)); })); Value x02_27275 = element(t52231, 0.0); Value x12_27276 = element(t52231, 1.0); double a2_27277 = Jmax(num(x02_27275), num(({ const Value t52232 = Q2_27271; ({ const Value t52233[] = {Value(z_27272)}; invoke(t52232, NM(95), SITE(32869), t52233, uint32_t(1)); }); }))); double b_27278 = Jmin(num(x12_27276), num(({ const Value t52234 = Q2_27271; ({ const Value t52235[] = {Value(z_27272)}; invoke(t52234, NM(96), SITE(32870), t52235, uint32_t(1)); }); })));
if ((b_27278 <= a2_27277)) {
return undefined;
}
(void)({ const Value t52236 = c2_27274; invoke(t52236, NM(159), SITE(32871), nullptr, uint32_t(0)); });
{ double X_27279 = (std::ceil((a2_27277 / 2.4)) * 2.4);
for (; (X_27279 < b_27278); (void)(X_27279 = (X_27279 + 2.4))) {
{
(void)({ const Value t52238 = c2_27274; ({ const Value t52239[] = {({ const Value t52240 = K_27270; ({ const Value t52241[] = {Value(X_27279), Value(z_27272)}; invoke(t52240, NM(296), SITE(32872), t52241, uint32_t(2)); }); }), ({ const Value t52242 = K_27270; ({ const Value t52243[] = {add(({ const Value t52244 = Q2_27271; ({ const Value t52245[] = {Value(X_27279)}; invoke(t52244, NM(364), SITE(32873), t52245, uint32_t(1)); }); }), Value(0.3)), Value(z_27272)}; invoke(t52242, NM(297), SITE(32874), t52243, uint32_t(2)); }); })}; invoke(t52238, NM(166), SITE(32875), t52239, uint32_t(2)); }); });
(void)({ const Value t52246 = c2_27274; ({ const Value t52247[] = {({ const Value t52248 = K_27270; ({ const Value t52249[] = {Value(X_27279), Value(z_27272)}; invoke(t52248, NM(296), SITE(32876), t52249, uint32_t(2)); }); }), ({ const Value t52250 = K_27270; ({ const Value t52251[] = {add(({ const Value t52252 = Q2_27271; ({ const Value t52253[] = {Value(X_27279)}; invoke(t52252, NM(364), SITE(32877), t52253, uint32_t(1)); }); }), Value(1.4)), Value(z_27272)}; invoke(t52250, NM(297), SITE(32878), t52251, uint32_t(2)); }); })}; invoke(t52246, NM(165), SITE(32879), t52247, uint32_t(2)); }); });
}
} }
for (Walk t52254(listed({Value(0.85), Value(1.4)})); t52254.next();) { Value h4_27280 = t52254.now();
{
(void)({ const Value t52255 = c2_27274; ({ const Value t52256[] = {({ const Value t52257 = K_27270; ({ const Value t52258[] = {Value(a2_27277), Value(z_27272)}; invoke(t52257, NM(296), SITE(32880), t52258, uint32_t(2)); }); }), ({ const Value t52259 = K_27270; ({ const Value t52260[] = {add(({ const Value t52261 = Q2_27271; ({ const Value t52262[] = {Value(a2_27277)}; invoke(t52261, NM(364), SITE(32881), t52262, uint32_t(1)); }); }), h4_27280), Value(z_27272)}; invoke(t52259, NM(297), SITE(32882), t52260, uint32_t(2)); }); })}; invoke(t52255, NM(166), SITE(32883), t52256, uint32_t(2)); }); });
{ double X_27281 = (std::ceil((a2_27277 / 12.0)) * 12.0);
for (; (X_27281 < b_27278); (void)(X_27281 = (X_27281 + 12.0))) {
(void)({ const Value t52264 = c2_27274; ({ const Value t52265[] = {({ const Value t52266 = K_27270; ({ const Value t52267[] = {Value(X_27281), Value(z_27272)}; invoke(t52266, NM(296), SITE(32884), t52267, uint32_t(2)); }); }), ({ const Value t52268 = K_27270; ({ const Value t52269[] = {add(({ const Value t52270 = Q2_27271; ({ const Value t52271[] = {Value(X_27281)}; invoke(t52270, NM(364), SITE(32885), t52271, uint32_t(1)); }); }), h4_27280), Value(z_27272)}; invoke(t52268, NM(297), SITE(32886), t52269, uint32_t(2)); }); })}; invoke(t52264, NM(165), SITE(32887), t52265, uint32_t(2)); }); });
} }
(void)({ const Value t52272 = c2_27274; ({ const Value t52273[] = {({ const Value t52274 = K_27270; ({ const Value t52275[] = {Value(b_27278), Value(z_27272)}; invoke(t52274, NM(296), SITE(32888), t52275, uint32_t(2)); }); }), ({ const Value t52276 = K_27270; ({ const Value t52277[] = {add(({ const Value t52278 = Q2_27271; ({ const Value t52279[] = {Value(b_27278)}; invoke(t52278, NM(364), SITE(32889), t52279, uint32_t(1)); }); }), h4_27280), Value(z_27272)}; invoke(t52276, NM(297), SITE(32890), t52277, uint32_t(2)); }); })}; invoke(t52272, NM(165), SITE(32891), t52273, uint32_t(2)); }); });
}
}
(void)({ const Value t52284 = ({ const Value t52280 = K_27270; ({ const Value t52281[] = {({ const Value t52282 = U2_27273; ({ const Value t52283[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t52282, NM(630), SITE(32892), t52283, uint32_t(1)); }); }), Value(0.85)}; invoke(t52280, NM(233), SITE(32893), t52281, uint32_t(2)); }); }); set(c2_27274, NM(158), t52284, SITE(32894)); t52284; });
(void)({ const double t52285 = 1.0; set(c2_27274, NM(162), Value(t52285), SITE(32895)); t52285; });
(void)({ const Value t52286 = c2_27274; invoke(t52286, NM(163), SITE(32896), nullptr, uint32_t(0)); });
return undefined;
}
// canopy 92572
Value f3315(Value K_28658, Value B12_28659, Value look7_28660, Value P14_28661, Value x_28662, Value front6_28663) { Globals& G = *now_; 
Value n3_28664 = get(get(K_28658, NM(171), SITE(34810)), NM(203), SITE(34811)); const Value t55465 = K_28658; needObject(t55465); Value c2_28665 = get(t55465, NM(128), SITE(34812)); double N8_28666 = 9.0; Value arch4_28667 = ({ const Value t55466 = global(NM(154), SITE(34813)); ({ const Value t55467[] = {made(SHAPE(11), {Value(N8_28666)}), Value(function(w3316, "", 2, {Value(N8_28666), x_28662}, 2))}; invoke(t55466, NM(100), SITE(34814), t55467, uint32_t(2)); }); });
if (!truthy(front6_28663)) {
{
for (Walk t55468(listed({Value((-0.92)), Value(0.92)})); t55468.next();) { Value q2_28673 = t55468.now();
(void)f3317(q2_28673, B12_28659, x_28662, P14_28661);
}
return undefined;
}
}
for (Walk t55469(listed({Value((-1.0)), Value(1.0)})); t55469.next();) { Value q2_28674 = t55469.now();
(void)f3317(q2_28674, B12_28659, x_28662, P14_28661);
}
(void)({ const Value t55470[] = {B12_28659, P14_28661, arch4_28667, Value(0.36), Value(double(i32((num(x_28662) * 7.0)) | i32(0.0)))}; call(G.sacks_2878, undefined, t55470, uint32_t(5)); });
(void)({ const Value t55471 = B12_28659; ({ const Value t55472[] = {listed({arch4_28667}), Value(Jmax(1.4, (0.06 * num(get(B12_28659, NM(235), SITE(34815)))))), Value(1.0), ({ const Value t55473[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_28661, undefined, t55473, uint32_t(1)); })}; invoke(t55471, NM(246), SITE(34816), t55472, uint32_t(4)); }); });
if (less(n3_28664, Value(0.01), 1)) {
{
(void)({ const Value t55474 = c2_28665; invoke(t55474, NM(159), SITE(34817), nullptr, uint32_t(0)); });
(void)({ const Value t55475 = c2_28665; ({ const Value t55476[] = {({ const Value t55477 = B12_28659; ({ const Value t55478[] = {Value((num(x_28662) - 1.1))}; invoke(t55477, NM(83), SITE(34818), t55478, uint32_t(1)); }); }), ({ const Value t55479 = B12_28659; ({ const Value t55480[] = {Value(2.4), x_28662}; invoke(t55479, NM(241), SITE(34819), t55480, uint32_t(2)); }); })}; invoke(t55475, NM(166), SITE(34820), t55476, uint32_t(2)); }); });
(void)({ const Value t55481 = c2_28665; ({ const Value t55482[] = {({ const Value t55483 = B12_28659; ({ const Value t55484[] = {add(x_28662, Value(1.1))}; invoke(t55483, NM(83), SITE(34821), t55484, uint32_t(1)); }); }), ({ const Value t55485 = B12_28659; ({ const Value t55486[] = {Value(2.4), x_28662}; invoke(t55485, NM(241), SITE(34822), t55486, uint32_t(2)); }); })}; invoke(t55481, NM(165), SITE(34823), t55482, uint32_t(2)); }); });
(void)({ const Value t55489 = ({ const Value t55487 = K_28658; ({ const Value t55488[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_28664)))}; invoke(t55487, NM(233), SITE(34824), t55488, uint32_t(2)); }); }); set(c2_28665, NM(158), t55489, SITE(34825)); t55489; });
(void)({ const double t55490 = Jmax(1.4, (0.05 * num(get(B12_28659, NM(235), SITE(34826))))); set(c2_28665, NM(162), Value(t55490), SITE(34827)); t55490; });
(void)({ const Value t55491 = c2_28665; invoke(t55491, NM(163), SITE(34828), nullptr, uint32_t(0)); });
(void)({ const Value t55492[] = {K_28658, ({ const Value t55493 = B12_28659; ({ const Value t55494[] = {x_28662}; invoke(t55493, NM(83), SITE(34829), t55494, uint32_t(1)); }); }), ({ const Value t55495 = B12_28659; ({ const Value t55496[] = {Value(2.2), x_28662}; invoke(t55495, NM(241), SITE(34830), t55496, uint32_t(2)); }); }), Value((2.4 * num(get(B12_28659, NM(235), SITE(34831))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_28664)))}; call(G.glowAt_2877, undefined, t55492, uint32_t(6)); });
}
}
return undefined;
}
Value w3315(const Call& c) { (void)c;  return Value(f3315(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 94596
Value w3395(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_29254 = c.fn->held_()[0]; const Value o_29279 = c.fn->held_()[1]; const Value H22_29245 = c.fn->held_()[2]; const Value Y_29232 = c.fn->held_()[3]; const Value c2_29233 = c.fn->held_()[4]; const Value x02_29229 = c.fn->held_()[5]; const Value SP_29231 = c.fn->held_()[6]; const Value sd_29242 = c.fn->held_()[7]; const Value n3_29225 = c.fn->held_()[8]; const Value i0_29227 = c.fn->held_()[9]; const Value dx_29230 = c.fn->held_()[10]; const Value z_29226 = c.fn->held_()[11]; const Value here3_29247 = c.fn->held_()[12];  Value l_29282 = c[0]; 
{ double r_29283 = 1.0;
for (; less(Value(r_29283), G16_29254, 0); (r_29283 = (r_29283 + 1.0))) {
{
bool pen__29284 = false;
{ double e_29285 = 0.0;
for (; ({ double t56765 = e_29285; less(Value(t56765), lengthOf(l_29282, SITE(35638)), 0); }); (e_29285 = (e_29285 + 1.0))) {
{
Value i_29286 = element(l_29282, e_29285); double v_29287 = (num(({ Value t56766 = add(Value(r_29283), o_29279); add(t56766, Value(f3394(i_29286, sd_29242, n3_29225, i0_29227, dx_29230, z_29226))); })) / num(G16_29254)); double k_29288 = (((v_29287 * v_29287) * 0.45) + (v_29287 * 0.55)); double g_29289 = (({ Value t56767 = element(H22_29245, i_29286); (num(t56767) - num(element(Y_29232, i_29286))); }) / num(G16_29254));
if (((v_29287 < 0.0) || (v_29287 > 1.0))) {
{
(void)(pen__29284 = false);
continue;
}
}
if ((g_29289 < 1.3)) {
{
if (pen__29284) {
{
Value q2_29290 = ({ double t56768 = (num(i_29286) - 1.0); f3392(Value(t56768), i_29286, (1.3 * num(G16_29254)), here3_29247, H22_29245, Y_29232, x02_29229, SP_29231); });
if (truthy(q2_29290)) {
(void)({ const Value t56769 = c2_29233; ({ const Value t56770[] = {element(q2_29290, 0.0), ({ const Value t56771[] = {element(q2_29290, 1.0), element(q2_29290, 2.0), Value(k_29288)}; call(G.mix3_221, undefined, t56771, uint32_t(3)); })}; invoke(t56769, NM(165), SITE(35639), t56770, uint32_t(2)); }); });
}
}
}
(void)(pen__29284 = false);
continue;
}
}
if (truthy(({ const bool t56772 = !pen__29284; !t56772 ? Value(t56772) : Value(e_29285); }))) {
{
Value q2_29291 = ({ double t56773 = (num(i_29286) - 1.0); f3392(i_29286, Value(t56773), (1.3 * num(G16_29254)), here3_29247, H22_29245, Y_29232, x02_29229, SP_29231); });
if (truthy(q2_29291)) {
{
(void)({ const Value t56774 = c2_29233; ({ const Value t56775[] = {element(q2_29291, 0.0), ({ const Value t56776[] = {element(q2_29291, 1.0), element(q2_29291, 2.0), Value(k_29288)}; call(G.mix3_221, undefined, t56776, uint32_t(3)); })}; invoke(t56774, NM(166), SITE(35640), t56775, uint32_t(2)); }); });
(void)(pen__29284 = true);
}
}
}
}
(void)({ const Value t56777 = c2_29233; const Value t56778 = element(t56777, (pen__29284 ? TX(102) : TX(103))); ({ const Value t56779[] = {add(x02_29229, Value((num(i_29286) * num(SP_29231)))), ({ const Value t56780[] = {element(Y_29232, i_29286), element(H22_29245, i_29286), Value(k_29288)}; call(G.mix3_221, undefined, t56780, uint32_t(3)); })}; call(t56778, t56777, t56779, uint32_t(2)); }); });
(void)(pen__29284 = true);
}
} }
}
} }
return undefined;
}
// baybridge 95136
Value f3441(Value K_29675, Value X_29676, double D9_29677) { Globals& G = *now_; if (missing(D9_29677)) D9_29677 = 960.0; 
const Value t57530 = K_29675; needObject(t57530); Value L3_29678 = get(t57530, NM(171), SITE(36140)); Value mixc16_29679 = get(t57530, NM(234), SITE(36141)); Value css12_29680 = get(t57530, NM(233), SITE(36142)); Value tone3_29681 = get(t57530, NM(284), SITE(36143)); double m3_29682 = ({ Value t57531 = get(K_29675, NM(181), SITE(36144)); (num(t57531) / num(add(Value(D9_29677), get(K_29675, NM(285), SITE(36145))))); }); Value x_29683 = ({ const Value t57532 = K_29675; ({ const Value t57533[] = {X_29676, Value(D9_29677)}; invoke(t57532, NM(296), SITE(36146), t57533, uint32_t(2)); }); }); double W8_29684 = 760.0;
if ((less(x_29683, Value((num(get(get(K_29675, NM(82), SITE(36147)), NM(7), SITE(36148))) - (W8_29684 * m3_29682))), 0) || less(x_29683, add(get(K_29675, NM(300), SITE(36149)), Value((W8_29684 * m3_29682))), 1))) {
return undefined;
}
Value n3_29685 = ({ const Value t57534[] = {K_29675}; call(G.eve3_2962, undefined, t57534, uint32_t(1)); }); double dim12_29686 = (0.3 * (1.0 - num(get(L3_29678, NM(263), SITE(36150))))); Value pale2_29687 = ({ const Value t57535[] = {({ const Value t57536[] = {({ const Value t57537[] = {({ const Value t57538[] = {Value(D9_29677), ({ const Value t57539 = L3_29678; ({ const Value t57540[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t57539, NM(267), SITE(36151), t57540, uint32_t(1)); }); })}; call(tone3_29681, undefined, t57538, uint32_t(2)); }), get(L3_29678, NM(78), SITE(36152)), Value(dim12_29686)}; call(mixc16_29679, undefined, t57537, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_29685)))}; call(mixc16_29679, undefined, t57536, uint32_t(3)); })}; call(css12_29680, undefined, t57535, uint32_t(1)); }); Value steel_29688 = ({ const Value t57541[] = {({ const Value t57542[] = {({ const Value t57543[] = {({ const Value t57544[] = {Value(D9_29677), ({ const Value t57545 = L3_29678; ({ const Value t57546[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t57545, NM(267), SITE(36153), t57546, uint32_t(1)); }); })}; call(tone3_29681, undefined, t57544, uint32_t(2)); }), get(L3_29678, NM(78), SITE(36154)), Value(dim12_29686)}; call(mixc16_29679, undefined, t57543, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_29685)))}; call(mixc16_29679, undefined, t57542, uint32_t(3)); })}; call(css12_29680, undefined, t57541, uint32_t(1)); }); Value P14_29689 = ({ const Value t57547[] = {K_29675, x_29683, ({ const Value t57548 = K_29675; ({ const Value t57549[] = {Value(0.0), Value(D9_29677)}; invoke(t57548, NM(297), SITE(36155), t57549, uint32_t(2)); }); }), Value(m3_29682), TX(1443)}; call(G.pen6_2953, undefined, t57547, uint32_t(5)); }); double T4_29690 = 285.0; Value cab3_29691 = Value(array()); Value han_29692 = Value(array()); Value beads_29693 = Value(array());
{ double a2_29698 = (-399.0);
for (; (a2_29698 <= 399.0); (void)(a2_29698 = (a2_29698 + 14.25))) {
{
(void)({ const Value t57551 = cab3_29691; ({ const Value t57552[] = {listed({Value(a2_29698), f3442(a2_29698, T4_29690)})}; invoke(t57551, NM(2), SITE(36156), t57552, uint32_t(1)); }); });
if ((std::fabs(a2_29698) < 392.0)) {
{
(void)({ const Value t57553 = han_29692; ({ const Value t57554[] = {listed({listed({Value(a2_29698), f3442(a2_29698, T4_29690)}), listed({Value(a2_29698), Value(55.0)})})}; invoke(t57553, NM(2), SITE(36157), t57554, uint32_t(1)); }); });
(void)({ const Value t57555 = beads_29693; ({ const Value t57556[] = {listed({Value(a2_29698), f3442(a2_29698, T4_29690)})}; invoke(t57555, NM(2), SITE(36158), t57556, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t57557 = P14_29689; ({ const Value t57558[] = {listed({listed({Value((-W8_29684)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W8_29684), Value(4.0)}), listed({Value(W8_29684), Value(0.0)}), listed({Value((W8_29684 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W8_29684) + 40.0)), Value(0.0)}), listed({Value((-W8_29684)), Value(0.0)})}), steel_29688, Value(false)}; invoke(t57557, NM(245), SITE(36159), t57558, uint32_t(3)); }); });
(void)({ const Value t57559 = P14_29689; ({ const Value t57560[] = {listed({listed({listed({Value((-W8_29684)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W8_29684), Value(8.0)})})}), pale2_29687, Value(Jmax(1.0, (3.0 * m3_29682)))}; invoke(t57559, NM(246), SITE(36160), t57560, uint32_t(3)); }); });
{ double a2_29699 = ((-W8_29684) + 90.0);
for (; (a2_29699 < W8_29684); (void)(a2_29699 = (a2_29699 + 60.0))) {
if ((std::fabs(a2_29699) > 405.0)) {
(void)({ const Value t57562 = P14_29689; ({ const Value t57563[] = {Value((a2_29699 - 3.0)), Value(0.0), Value(6.0), ({ const Value t57564[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_29699) - 399.0) / (W8_29684 - 399.0)))}; call(G.mix3_221, undefined, t57564, uint32_t(3)); }), steel_29688, Value(false)}; invoke(t57562, NM(82), SITE(36161), t57563, uint32_t(6)); }); });
}
} }
Value tr_29695 = Value(array());
{ double a2_29700 = (-399.0);
for (; (a2_29700 < 399.0); (void)(a2_29700 = (a2_29700 + 14.25))) {
(void)({ const Value t57566 = tr_29695; ({ const Value t57567[] = {listed({listed({Value(a2_29700), Value(44.0)}), listed({Value((a2_29700 + 7.0)), Value(52.0)}), listed({Value((a2_29700 + 14.25)), Value(44.0)})})}; invoke(t57566, NM(2), SITE(36162), t57567, uint32_t(1)); }); });
} }
(void)({ const Value t57568 = P14_29689; ({ const Value t57569[] = {tr_29695, ({ const Value t57570[] = {({ const Value t57571[] = {get(L3_29678, NM(78), SITE(36163)), get(L3_29678, NM(274), SITE(36164)), Value(0.4)}; call(mixc16_29679, undefined, t57571, uint32_t(3)); }), Value(0.5)}; call(css12_29680, undefined, t57570, uint32_t(2)); }), Value(0.5)}; invoke(t57568, NM(246), SITE(36165), t57569, uint32_t(3)); }); });
(void)({ const Value t57572 = P14_29689; ({ const Value t57573[] = {han_29692, pale2_29687, Value(0.45)}; invoke(t57572, NM(246), SITE(36166), t57573, uint32_t(3)); }); });
(void)({ const Value t57574 = P14_29689; ({ const Value t57575[] = {listed({cab3_29691}), pale2_29687, Value(Jmax(1.0, (2.2 * m3_29682)))}; invoke(t57574, NM(246), SITE(36167), t57575, uint32_t(3)); }); });
for (Walk t57576(listed({Value((-1.0)), Value(1.0)})); t57576.next();) { Value d_29701 = t57576.now();
{
(void)({ const Value t57577 = P14_29689; ({ const Value t57578[] = {listed({listed({Value(((num(d_29701) * T4_29690) - 9.0)), Value(0.0)}), listed({Value(((num(d_29701) * T4_29690) - 5.0)), Value(126.0)}), listed({Value(((num(d_29701) * T4_29690) - 1.6)), Value(126.0)}), listed({Value(((num(d_29701) * T4_29690) - 3.6)), Value(0.0)})}), pale2_29687, Value(false)}; invoke(t57577, NM(245), SITE(36168), t57578, uint32_t(3)); }); });
(void)({ const Value t57579 = P14_29689; ({ const Value t57580[] = {listed({listed({Value(((num(d_29701) * T4_29690) + 9.0)), Value(0.0)}), listed({Value(((num(d_29701) * T4_29690) + 5.0)), Value(126.0)}), listed({Value(((num(d_29701) * T4_29690) + 1.6)), Value(126.0)}), listed({Value(((num(d_29701) * T4_29690) + 3.6)), Value(0.0)})}), pale2_29687, Value(false)}; invoke(t57579, NM(245), SITE(36169), t57580, uint32_t(3)); }); });
for (Walk t57581(listed({Value(62.0), Value(96.0), Value(118.0)})); t57581.next();) { Value h4_29702 = t57581.now();
(void)({ const Value t57582 = P14_29689; ({ const Value t57583[] = {Value(((num(d_29701) * T4_29690) - 6.0)), h4_29702, Value(12.0), Value(4.0), pale2_29687, Value(false)}; invoke(t57582, NM(82), SITE(36170), t57583, uint32_t(6)); }); });
}
(void)({ const Value t57584 = P14_29689; ({ const Value t57585[] = {Value(((num(d_29701) * T4_29690) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_29688, Value(false)}; invoke(t57584, NM(82), SITE(36171), t57585, uint32_t(6)); }); });
}
}
if (less(n3_29685, Value(0.03), 1)) {
{
Value d_29703 = ({ const Value t57586[] = {K_29675}; call(G.dayOf2_2950, undefined, t57586, uint32_t(1)); }); Value q2_29704 = ((less(d_29703, Value(80.0), 1) && less(d_29703, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_29705 = ({ Value t57588 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t57588, Jmod(std::floor((num(({ const Value t57587[] = {K_29675}; call(G.hourOf_2951, undefined, t57587, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t57589[] = {K_29675, P14_29689, ({ const Value t57590 = beads_29693; ({ const Value t57591[] = {Value(function(w3443, "", 2, {}, 2))}; invoke(t57590, NM(52), SITE(36172), t57591, uint32_t(1)); }); }), ((less(d_29703, Value(334.0), 1) || less(d_29703, Value(6.0), 0)) ? q22_29705 : q2_29704), n3_29685, Value(1.1)}; call(G.lampRow_2289, undefined, t57589, uint32_t(6)); });
const Value t57592 = K_29675; needObject(t57592); Value c2_29706 = get(t57592, NM(128), SITE(36173));
(void)({ const Value t57594 = ({ const Value t57593[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_29685)))}; call(css12_29680, undefined, t57593, uint32_t(2)); }); set(c2_29706, NM(25), t57594, SITE(36174)); t57594; });
{ double e_29709 = 0.0;
for (; (e_29709 < 26.0); (e_29709 = (e_29709 + 1.0))) {
{
double u_29710 = (Jmod((Jmod(({ double t57599 = ({ double t57597 = ({ Value t57596 = get(K_29675, NM(123), SITE(36175)); (num(t57596) * (truthy(double(i32(e_29709) & i32(1.0))) ? 17.0 : (-15.0))); }); (t57597 + (e_29709 * 61.0)); }); (t57599 + (9.0 * num(({ const Value t57598[] = {Value(4.0), Value(e_29709)}; call(G.hash_224, undefined, t57598, uint32_t(2)); })))); }), (2.0 * W8_29684)) + (2.0 * W8_29684)), (2.0 * W8_29684)) - W8_29684);
(void)({ const Value t57603 = ({ const Value t57600[] = {(truthy(double(i32(e_29709) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t57602 = (0.85 * num(n3_29685)); (t57602 * num(({ const Value t57601[] = {Value(((W8_29684 - std::fabs(u_29710)) / 80.0))}; call(G.clamp4_220, undefined, t57601, uint32_t(1)); }))); }))}; call(css12_29680, undefined, t57600, uint32_t(2)); }); set(c2_29706, NM(25), t57603, SITE(36176)); t57603; });
(void)({ const Value t57604 = c2_29706; ({ const Value t57605[] = {({ const Value t57606 = P14_29689; ({ const Value t57607[] = {Value(u_29710)}; invoke(t57606, NM(83), SITE(36177), t57607, uint32_t(1)); }); }), Value((num(({ const Value t57608 = P14_29689; ({ const Value t57609[] = {({ const Value t57610[] = {Value(54.0), Value(10.0), ({ const Value t57611[] = {Value(std::fabs(u_29710)), Value(399.0), Value(W8_29684)}; call(G.ease_223, undefined, t57611, uint32_t(3)); })}; call(G.mix3_221, undefined, t57610, uint32_t(3)); })}; invoke(t57608, NM(241), SITE(36178), t57609, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t57604, NM(44), SITE(36179), t57605, uint32_t(4)); }); });
}
} }
for (Walk t57612(listed({Value((-1.0)), Value(1.0)})); t57612.next();) { Value e_29711 = t57612.now();
{
(void)({ const Value t57613[] = {K_29675, ({ const Value t57614 = P14_29689; ({ const Value t57615[] = {Value((num(e_29711) * T4_29690))}; invoke(t57614, NM(83), SITE(36180), t57615, uint32_t(1)); }); }), ({ const Value t57616 = P14_29689; ({ const Value t57617[] = {Value(90.0)}; invoke(t57616, NM(241), SITE(36181), t57617, uint32_t(1)); }); }), Value((60.0 * m3_29682)), G.WHITE23_2942, Value((0.3 * num(n3_29685)))}; call(G.glow2_2239, undefined, t57613, uint32_t(6)); });
(void)({ const Value t57618[] = {K_29675, ({ const Value t57619 = P14_29689; ({ const Value t57620[] = {Value((num(e_29711) * T4_29690))}; invoke(t57619, NM(83), SITE(36182), t57620, uint32_t(1)); }); }), ({ const Value t57621 = K_29675; ({ const Value t57622[] = {Value(0.0), Value(D9_29677)}; invoke(t57621, NM(297), SITE(36183), t57622, uint32_t(2)); }); }), Value((12.0 * m3_29682)), Value(26.0), G.WHITE23_2942, Value((0.3 * num(n3_29685)))}; call(G.mirror6_3037, undefined, t57618, uint32_t(7)); });
}
}
}
}
return undefined;
}
// office_ 95369
Value f3468(Value K_29860, Value P14_29861, Value a2_29862, Value w_29863, Value s2_29864, Value X_29865, Value fl_29866, Value Z6_29867) { Globals& G = *now_; if (missing(Z6_29867)) Z6_29867 = Value(G.FZ_3015); 
const Value t58059 = K_29860; needObject(t58059); Value L3_29868 = get(t58059, NM(171), SITE(36323)); Value f3_29869 = ({ const Value t58060[] = {K_29860}; call(G.near6_2235, undefined, t58060, uint32_t(1)); }); double h4_29871 = 3.5; double g_29872 = 5.0; double top2_29873 = (g_29872 + (num(fl_29866) * h4_29871)); bool glass3_29874 = less(f3469(1.0, s2_29864), Value(0.5), 0); Value ti_29875 = (glass3_29874 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t58061 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t58061, double(i32((num(f3469(2.0, s2_29864)) * 4.0)) | i32(0.0))); })); Value body3_29876 = (glass3_29874 ? ({ const Value t58062 = K_29860; ({ const Value t58063[] = {({ const Value t58064 = K_29860; ({ const Value t58065[] = {({ const Value t58066 = K_29860; ({ const Value t58067[] = {({ const Value t58068 = L3_29868; ({ const Value t58069[] = {ti_29875}; invoke(t58068, NM(267), SITE(36324), t58069, uint32_t(1)); }); }), get(L3_29868, NM(274), SITE(36325)), Value((0.4 * num(get(L3_29868, NM(263), SITE(36326)))))}; invoke(t58066, NM(234), SITE(36327), t58067, uint32_t(3)); }); }), get(L3_29868, NM(78), SITE(36328)), Value(0.14)}; invoke(t58064, NM(234), SITE(36329), t58065, uint32_t(3)); }); })}; invoke(t58062, NM(233), SITE(36330), t58063, uint32_t(1)); }); }) : ({ const Value t58070[] = {ti_29875}; call(f3_29869, undefined, t58070, uint32_t(1)); }));
(void)({ const Value t58071[] = {K_29860, P14_29861, X_29865, a2_29862, w_29863, Value(top2_29873), Z6_29867, Value(16.0), ({ const Value t58072[] = {({ const Value t58073 = ti_29875; ({ const Value t58074[] = {Value(function(w3470, "", 1, {}, 2))}; invoke(t58073, NM(16), SITE(36331), t58074, uint32_t(1)); }); })}; call(f3_29869, undefined, t58072, uint32_t(1)); })}; call(G.flank2_3023, undefined, t58071, uint32_t(9)); });
(void)({ const Value t58075 = P14_29861; ({ const Value t58076[] = {a2_29862, Value(0.0), w_29863, Value(top2_29873), body3_29876}; invoke(t58075, NM(82), SITE(36332), t58076, uint32_t(5)); }); });
if (glass3_29874) {
{
(void)({ const Value t58077[] = {K_29860, P14_29861, a2_29862, Value(g_29872), w_29863, Value((num(fl_29866) * h4_29871)), Value(Jround((num(w_29863) / 1.6))), fl_29866, s2_29864, made(SHAPE(533), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2969, undefined, t58077, uint32_t(10)); });
}
} else {
if (less(f3469(3.0, s2_29864), Value(0.5), 0)) {
(void)({ const Value t58078[] = {K_29860, P14_29861, add(a2_29862, Value(0.6)), Value(g_29872), Value((num(w_29863) - 1.2)), Value((num(fl_29866) * h4_29871)), Value(Jround((num(w_29863) / 2.4))), fl_29866, s2_29864, made(SHAPE(531), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2969, undefined, t58078, uint32_t(10)); });
} else {
(void)({ const Value t58079[] = {K_29860, P14_29861, add(a2_29862, Value(0.3)), Value(g_29872), Value((num(w_29863) - 0.6)), Value((num(fl_29866) * h4_29871)), Value(Jround((num(w_29863) / 1.8))), fl_29866, s2_29864, made(SHAPE(531), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2969, undefined, t58079, uint32_t(10)); });
}
}
(void)({ const Value t58080 = P14_29861; ({ const Value t58081[] = {a2_29862, Value(0.0), w_29863, Value(g_29872), ({ const Value t58082[] = {(glass3_29874 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t58083 = ti_29875; ({ const Value t58084[] = {Value(function(w3471, "", 1, {}, 2))}; invoke(t58083, NM(16), SITE(36333), t58084, uint32_t(1)); }); }))}; call(f3_29869, undefined, t58082, uint32_t(1)); })}; invoke(t58080, NM(82), SITE(36334), t58081, uint32_t(5)); }); });
(void)({ const Value t58085 = P14_29861; ({ const Value t58086[] = {add(a2_29862, Value(1.0)), Value(0.2), Value((num(w_29863) - 2.0)), Value((g_29872 - 1.2)), ({ const Value t58087 = K_29860; ({ const Value t58088[] = {({ const Value t58089 = K_29860; ({ const Value t58090[] = {({ const Value t58091 = K_29860; ({ const Value t58092[] = {({ const Value t58093 = L3_29868; ({ const Value t58094[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t58093, NM(267), SITE(36335), t58094, uint32_t(1)); }); }), get(L3_29868, NM(274), SITE(36336)), Value(0.2)}; invoke(t58091, NM(234), SITE(36337), t58092, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t58095[] = {K_29860}; call(G.eve3_2962, undefined, t58095, uint32_t(1)); }))) + 0.08))}; invoke(t58089, NM(234), SITE(36338), t58090, uint32_t(3)); }); })}; invoke(t58087, NM(233), SITE(36339), t58088, uint32_t(1)); }); })}; invoke(t58085, NM(82), SITE(36340), t58086, uint32_t(5)); }); });
if (less(get(P14_29861, NM(235), SITE(36341)), Value(4.0), 1)) {
(void)({ const Value t58096 = P14_29861; ({ const Value t58097[] = {({ const Value t58098 = global(NM(154), SITE(36342)); ({ const Value t58099[] = {made(SHAPE(11), {Value(Jround((num(w_29863) / 3.0)))}), Value(function(w3472, "", 2, {a2_29862, w_29863, Value(g_29872)}, 2))}; invoke(t58098, NM(100), SITE(36343), t58099, uint32_t(2)); }); }), ({ const Value t58100[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_29869, undefined, t58100, uint32_t(1)); }), Value(1.0)}; invoke(t58096, NM(246), SITE(36344), t58097, uint32_t(3)); }); });
}
(void)({ Value t58102 = add(a2_29862, Value(1.0)); double t58103 = (num(w_29863) - 2.0); f263(K_29860, P14_29861, t58102, 0.2, t58103, (g_29872 - 1.2), s2_29864, ({ const Value t58101[] = {K_29860}; call(G.eve3_2962, undefined, t58101, uint32_t(1)); })); });
(void)({ const Value t58104 = P14_29861; ({ const Value t58105[] = {add(a2_29862, Value((num(w_29863) * 0.4))), Value(2.7), Value((num(w_29863) * 0.2)), Value(0.3), ({ const Value t58106[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29869, undefined, t58106, uint32_t(1)); })}; invoke(t58104, NM(82), SITE(36345), t58105, uint32_t(5)); }); });
(void)({ const Value t58107 = P14_29861; ({ const Value t58108[] = {({ const Value t58109[] = {get(G.WORD_2959, NM(1640), SITE(36346)), s2_29864}; call(G.turnOf_3014, undefined, t58109, uint32_t(2)); }), add(a2_29862, Value((num(w_29863) / 2.0))), Value((g_29872 - 0.82)), Value(0.6), ({ const Value t58110 = K_29860; ({ const Value t58111[] = {({ const Value t58112 = K_29860; ({ const Value t58113[] = {({ const Value t58114 = L3_29868; ({ const Value t58115[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t58114, NM(267), SITE(36347), t58115, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t58116[] = {K_29860}; call(G.eve3_2962, undefined, t58116, uint32_t(1)); }))))}; invoke(t58112, NM(234), SITE(36348), t58113, uint32_t(3)); }); })}; invoke(t58110, NM(233), SITE(36349), t58111, uint32_t(1)); }); }), TX(11)}; invoke(t58107, NM(37), SITE(36350), t58108, uint32_t(6)); }); });
(void)({ const Value t58117 = P14_29861; ({ const Value t58118[] = {Value((num(a2_29862) - 0.1)), Value(top2_29873), add(w_29863, Value(0.2)), Value(0.8), ({ const Value t58119[] = {(glass3_29874 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t58120 = ti_29875; ({ const Value t58121[] = {Value(function(w3473, "", 1, {}, 2))}; invoke(t58120, NM(16), SITE(36351), t58121, uint32_t(1)); }); }))}; call(f3_29869, undefined, t58119, uint32_t(1)); })}; invoke(t58117, NM(82), SITE(36352), t58118, uint32_t(5)); }); });
if (less(f3469(6.0, s2_29864), Value(0.5), 0)) {
(void)({ const Value t58122 = P14_29861; ({ const Value t58123[] = {add(a2_29862, Value((num(w_29863) * 0.25))), Value((top2_29873 + 0.8)), Value((num(w_29863) * 0.5)), Value(2.6), ({ const Value t58124[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_29869, undefined, t58124, uint32_t(1)); })}; invoke(t58122, NM(82), SITE(36353), t58123, uint32_t(5)); }); });
}
return undefined;
}
Value w3468(const Call& c) { (void)c;  return Value(f3468(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// gate2 96122
Value f3548(Value K_30371, Value P14_30372, double x_30373, double w_30374, Value o_30375) { Globals& G = *now_; if (missing(o_30375)) o_30375 = Value(object()); 
Value f3_30376 = ({ const Value t59355[] = {K_30371}; call(G.near6_2235, undefined, t59355, uint32_t(1)); }); Value red_30377 = get(o_30375, NM(1095), SITE(36981)); double h4_30378 = (w_30374 * 0.34); Value s2_30379 = ({ const Value t59356 = get(o_30375, NM(77), SITE(36982)); truthy(t59356) ? t59356 : Value(2.0); }); Value wood4_30380 = ({ const Value t59357[] = {(truthy(red_30377) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_30376, undefined, t59357, uint32_t(1)); }); Value tile_30381 = ({ const Value t59358[] = {({ const Value t59361 = get(o_30375, NM(1649), SITE(36983)); truthy(t59361) ? t59361 : ({ Value t59360 = G.TILE5_3057; element(t59360, ({ const Value t59359[] = {s2_30379, Value(3.0)}; call(G.mod2_3016, undefined, t59359, uint32_t(2)); })); }); })}; call(f3_30376, undefined, t59358, uint32_t(1)); });
(void)({ const Value t59362 = P14_30372; ({ const Value t59363[] = {Value(((x_30373 - (w_30374 / 2.0)) - 0.8)), Value(0.0), Value((w_30374 + 1.6)), Value(0.4), ({ const Value t59364[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30376, undefined, t59364, uint32_t(1)); })}; invoke(t59362, NM(82), SITE(36984), t59363, uint32_t(5)); }); });
for (Walk t59365(listed({Value((-1.0)), Value(1.0)})); t59365.next();) { Value d_30383 = t59365.now();
{
(void)({ const Value t59366 = P14_30372; ({ const Value t59367[] = {Value(((x_30373 + ((num(d_30383) * w_30374) * 0.34)) - (w_30374 * 0.15))), Value(0.4), Value((w_30374 * 0.3)), Value(h4_30378), ({ const Value t59368[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_30376, undefined, t59368, uint32_t(1)); })}; invoke(t59366, NM(82), SITE(36985), t59367, uint32_t(5)); }); });
if (less(get(P14_30372, NM(235), SITE(36986)), Value(4.0), 1)) {
{
(void)({ const Value t59369 = P14_30372; ({ const Value t59370[] = {listed({listed({Value(((x_30373 + ((num(d_30383) * w_30374) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_30373 + ((num(d_30383) * w_30374) * 0.34)) - 1.0)), Value((h4_30378 * 0.6))}), listed({Value(((x_30373 + ((num(d_30383) * w_30374) * 0.34)) - 0.3)), Value((h4_30378 * 0.86))}), listed({Value(((x_30373 + ((num(d_30383) * w_30374) * 0.34)) + 0.5)), Value((h4_30378 * 0.8))}), listed({Value(((x_30373 + ((num(d_30383) * w_30374) * 0.34)) + 1.0)), Value((h4_30378 * 0.5))}), listed({Value(((x_30373 + ((num(d_30383) * w_30374) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t59371[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_30376, undefined, t59371, uint32_t(1)); }), Value(false)}; invoke(t59369, NM(245), SITE(36987), t59370, uint32_t(3)); }); });
(void)({ const Value t59372 = P14_30372; ({ const Value t59373[] = {({ const Value t59374 = global(NM(154), SITE(36988)); ({ const Value t59375[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3549, "", 2, {Value(x_30373), d_30383, Value(w_30374), Value(h4_30378)}, 2))}; invoke(t59374, NM(100), SITE(36989), t59375, uint32_t(2)); }); }), wood4_30380, Value(1.0)}; invoke(t59372, NM(246), SITE(36990), t59373, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t59376 = P14_30372; ({ const Value t59377[] = {({ const Value t59378 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t59379[] = {Value(function(w3550, "", 1, {Value(x_30373), Value(w_30374), Value(h4_30378)}, 2))}; invoke(t59378, NM(16), SITE(36991), t59379, uint32_t(1)); }); }), wood4_30380, Value(Jmax(1.6, (0.55 * num(get(P14_30372, NM(235), SITE(36992))))))}; invoke(t59376, NM(246), SITE(36993), t59377, uint32_t(3)); }); });
(void)({ const Value t59380 = P14_30372; ({ const Value t59381[] = {Value(((x_30373 - (w_30374 / 2.0)) - 0.3)), Value((h4_30378 * 0.92)), Value((w_30374 + 0.6)), Value(0.5), wood4_30380}; invoke(t59380, NM(82), SITE(36994), t59381, uint32_t(5)); }); });
(void)({ const Value t59382[] = {K_30371, P14_30372, Value(x_30373), Value((w_30374 * 0.98)), Value((h4_30378 + 0.4)), Value(0.6), red_30377}; call(G.brackets_3066, undefined, t59382, uint32_t(7)); });
(void)({ const Value t59383[] = {K_30371, P14_30372, Value(x_30373), Value(w_30374), Value((h4_30378 + 0.95)), Value((w_30374 * 0.1)), tile_30381, made(SHAPE(545), {TX(163), Value((w_30374 * 0.1)), Value((w_30374 * 0.02))})}; call(G.roof2_2971, undefined, t59383, uint32_t(8)); });
double y_30382 = ((h4_30378 + 0.95) + (w_30374 * 0.09));
(void)({ const Value t59384 = P14_30372; ({ const Value t59385[] = {Value((x_30373 - (w_30374 * 0.43))), Value(y_30382), Value((w_30374 * 0.86)), Value((w_30374 * 0.13)), ({ const Value t59386[] = {G.PLASTER3_3059}; call(f3_30376, undefined, t59386, uint32_t(1)); })}; invoke(t59384, NM(82), SITE(36995), t59385, uint32_t(5)); }); });
(void)({ const Value t59387 = P14_30372; ({ const Value t59388[] = {({ const Value t59389 = global(NM(154), SITE(36996)); ({ const Value t59390[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3551, "", 2, {Value(x_30373), Value(w_30374), Value(y_30382)}, 2))}; invoke(t59389, NM(100), SITE(36997), t59390, uint32_t(2)); }); }), wood4_30380, Value(Jmax(1.2, (0.34 * num(get(P14_30372, NM(235), SITE(36998))))))}; invoke(t59387, NM(246), SITE(36999), t59388, uint32_t(3)); }); });
(void)({ const Value t59391 = P14_30372; ({ const Value t59392[] = {Value((x_30373 - (w_30374 * 0.5))), Value((y_30382 - 0.1)), Value(w_30374), Value(0.3), wood4_30380, Value(false)}; invoke(t59391, NM(82), SITE(37000), t59392, uint32_t(6)); }); });
(void)({ const Value t59393 = P14_30372; ({ const Value t59394[] = {listed({listed({listed({Value((x_30373 - (w_30374 * 0.5))), Value((y_30382 + 0.9))}), listed({Value((x_30373 + (w_30374 * 0.5))), Value((y_30382 + 0.9))})})}), wood4_30380, Value(1.0)}; invoke(t59393, NM(246), SITE(37001), t59394, uint32_t(3)); }); });
if (truthy(get(o_30375, NM(64), SITE(37002)))) {
{
(void)({ const Value t59395 = P14_30372; ({ const Value t59396[] = {Value((x_30373 - 1.3)), Value((y_30382 + 0.4)), Value(2.6), Value(1.1), ({ const Value t59397[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30376, undefined, t59397, uint32_t(1)); })}; invoke(t59395, NM(82), SITE(37003), t59396, uint32_t(5)); }); });
(void)({ const Value t59398 = P14_30372; ({ const Value t59399[] = {get(o_30375, NM(64), SITE(37004)), Value(x_30373), Value((y_30382 + 0.66)), Value((less(lengthOf(get(o_30375, NM(64), SITE(37005)), SITE(37006)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t59400 = K_30371; ({ const Value t59401[] = {({ const Value t59402 = get(K_30371, NM(171), SITE(37007)); ({ const Value t59403[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59402, NM(267), SITE(37008), t59403, uint32_t(1)); }); })}; invoke(t59400, NM(233), SITE(37009), t59401, uint32_t(1)); }); })}; invoke(t59398, NM(37), SITE(37010), t59399, uint32_t(5)); }); });
}
}
(void)({ const Value t59404[] = {K_30371, P14_30372, Value(x_30373), Value((w_30374 * 0.86)), Value(((y_30382 + (w_30374 * 0.13)) - 0.1)), Value(0.7), red_30377}; call(G.brackets_3066, undefined, t59404, uint32_t(7)); });
(void)({ const Value t59405[] = {K_30371, P14_30372, Value(x_30373), Value((w_30374 * 0.86)), Value(((y_30382 + (w_30374 * 0.13)) + 0.5)), Value((w_30374 * 0.26)), tile_30381, made(SHAPE(546), {Value((w_30374 * 0.13)), Value((w_30374 * 0.035))})}; call(G.roof2_2971, undefined, t59405, uint32_t(8)); });
if (truthy(get(o_30375, NM(1651), SITE(37011)))) {
(void)({ const Value t59406[] = {K_30371, P14_30372, Value(x_30373), Value((h4_30378 * 0.62)), Value((w_30374 * 0.29)), Value((w_30374 * 0.34)), get(o_30375, NM(1651), SITE(37012)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2975, undefined, t59406, uint32_t(9)); });
}
return undefined;
}
// function 96260
Value w3563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30474 = c[0]; Value P14_30475 = c[1]; Value r_30476 = c[2]; Value i_30477 = c[3]; Value G16_30478 = c[4]; Value X_30479 = c[5]; 
double n3_30480 = std::fabs(num(i_30477));
if (less(({ const Value t59651[] = {Value(1.0)}; call(r_30476, undefined, t59651, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t59652[] = {K2_30474, P14_30475, Value((num(G16_30478) * 0.4)), Value(7.0), TX(2293), ({ const Value t59653[] = {Value(n3_30480), Value(6.0)}; call(G.mod2_3016, undefined, t59653, uint32_t(2)); })}; call(G.grow2_3003, undefined, t59652, uint32_t(6)); });
(void)({ const Value t59654[] = {K2_30474, P14_30475, Value((num(G16_30478) * 0.78)), Value(2.0)}; call(G.lantern_3063, undefined, t59654, uint32_t(4)); });
(void)({ const Value t59655 = P14_30475; ({ const Value t59656[] = {({ Arr* t59657 = array(3); t59657->push(listed({listed({Value(0.0), Value(0.5)}), listed({G16_30478, Value(0.5)})})); t59657->push(listed({listed({Value(0.0), Value(1.0)}), listed({G16_30478, Value(1.0)})})); spread(t59657, ({ const Value t59658 = global(NM(154), SITE(37087)); ({ const Value t59659[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3564, "", 2, {G16_30478}, 2))}; invoke(t59658, NM(100), SITE(37088), t59659, uint32_t(2)); }); })); Value{t59657}; }), ({ const Value t59661 = ({ const Value t59660[] = {K2_30474}; call(G.near6_2235, undefined, t59660, uint32_t(1)); }); ({ const Value t59662[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t59661, undefined, t59662, uint32_t(1)); }); }), Value(1.3)}; invoke(t59655, NM(246), SITE(37089), t59656, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t59663[] = {Value(1.0)}; call(r_30476, undefined, t59663, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t59664[] = {K2_30474, P14_30475, Value(0.6), Value((num(G16_30478) - 1.4)), Value(n3_30480)}; call(G.storehouse_3068, undefined, t59664, uint32_t(5)); });
} else {
(void)f3557(K2_30474, P14_30475, 0.2, (num(G16_30478) - 0.5), n3_30480, X_30479);
}
}
return undefined;
}
// run9 98070
Value f3632(Value X_31062, double z_31063, double h4_31064, double w_31065, Value q2_31066, double a2_31067, Value PX_31050, double len2_31058, Value K_31046, Value PY_31051, Value c2_31047, Value css12_31049, Value f3_31053, Value dz_31054, Value world_31052) { 
Value x02_31068 = ({ const Value t61466[] = {Value((num(X_31062) - len2_31058)), Value(z_31063)}; call(PX_31050, undefined, t61466, uint32_t(2)); }); Value x12_31069 = ({ const Value t61467[] = {add(X_31062, Value(len2_31058)), Value(z_31063)}; call(PX_31050, undefined, t61467, uint32_t(2)); });
if ((less(x12_31069, get(get(K_31046, NM(82), SITE(37956)), NM(7), SITE(37957)), 0) || less(x02_31068, get(K_31046, NM(300), SITE(37958)), 1))) {
return undefined;
}
Value y02_31070 = ({ const Value t61468[] = {add(f3631(Value((num(X_31062) - len2_31058)), world_31052), Value(h4_31064)), Value(z_31063)}; call(PY_31051, undefined, t61468, uint32_t(2)); }); Value y12_31071 = ({ const Value t61469[] = {add(f3631(add(X_31062, Value(len2_31058)), world_31052), Value(h4_31064)), Value(z_31063)}; call(PY_31051, undefined, t61469, uint32_t(2)); }); Value g_31072 = ({ const Value t61470 = c2_31047; ({ const Value t61471[] = {x02_31068, Value(0.0), x12_31069, Value(0.0)}; invoke(t61470, NM(265), SITE(37959), t61471, uint32_t(4)); }); });
(void)({ const Value t61472 = g_31072; ({ const Value t61473[] = {Value(0.0), ({ const Value t61474[] = {q2_31066, Value(0.0)}; call(css12_31049, undefined, t61474, uint32_t(2)); })}; invoke(t61472, NM(43), SITE(37960), t61473, uint32_t(2)); }); });
(void)({ const Value t61475 = g_31072; ({ const Value t61476[] = {Value(0.5), ({ const Value t61477[] = {q2_31066, Value(a2_31067)}; call(css12_31049, undefined, t61477, uint32_t(2)); })}; invoke(t61475, NM(43), SITE(37961), t61476, uint32_t(2)); }); });
(void)({ const Value t61478 = g_31072; ({ const Value t61479[] = {Value(1.0), ({ const Value t61480[] = {q2_31066, Value(0.0)}; call(css12_31049, undefined, t61480, uint32_t(2)); })}; invoke(t61478, NM(43), SITE(37962), t61479, uint32_t(2)); }); });
(void)({ const Value t61481 = c2_31047; invoke(t61481, NM(159), SITE(37963), nullptr, uint32_t(0)); });
(void)({ const Value t61482 = c2_31047; ({ const Value t61483[] = {x02_31068, y02_31070}; invoke(t61482, NM(166), SITE(37964), t61483, uint32_t(2)); }); });
(void)({ const Value t61484 = c2_31047; ({ const Value t61485[] = {x12_31069, y12_31071}; invoke(t61484, NM(165), SITE(37965), t61485, uint32_t(2)); }); });
(void)({ const Value t61486 = g_31072; set(c2_31047, NM(158), t61486, SITE(37966)); t61486; });
(void)({ const double t61488 = ({ double t61487 = (w_31065 * num(f3_31053)); (t61487 / num(add(Value(z_31063), dz_31054))); }); set(c2_31047, NM(162), Value(t61488), SITE(37967)); t61488; });
(void)({ const Value t61489 = c2_31047; invoke(t61489, NM(163), SITE(37968), nullptr, uint32_t(0)); });
return undefined;
}
// most 100829
Value f3648(double x_31231, Value s2_31232, double h0_31233, double h1_31234, double k_31202, Value m3_31204, double k2_31203, double foot8_31209, double W8_31200, Value d_31207) { 
if ((h1_31234 <= h0_31233)) {
return null;
}
Value n4_31235 = construct(global(NM(396), SITE(38149)), nullptr, uint32_t(0)); double dx_31236 = Jmax(1.0, double(i32(((k_31202 * num(m3_31204)) * 0.22)) | i32(0.0))); double dy_31237 = Jmax(1.0, double(i32(((k2_31203 * num(m3_31204)) * 0.16)) | i32(0.0)));
Value best2_31238 = null;
{ double y_31239 = Jmax(0.0, (foot8_31209 - Jround(((h1_31234 * k2_31203) * num(m3_31204)))));
for (; ({ double t61825 = y_31239; (t61825 < (foot8_31209 - ((h0_31233 * k2_31203) * num(m3_31204)))); }); (void)(y_31239 = (y_31239 + dy_31237))) {
{ double e_31240 = 0.0;
for (; ({ double t61827 = e_31240; (t61827 < ((5.0 * k_31202) * num(m3_31204))); }); (void)(e_31240 = (e_31240 + dx_31236))) {
{
double X_31241 = (x_31231 + (num(s2_31232) * e_31240));
if (((X_31241 < 0.0) || (X_31241 >= W8_31200))) {
break;
}
double q2_31242 = (((y_31239 * W8_31200) + X_31241) * 4.0);
if ((less(element(d_31207, (q2_31242 + 3.0)), Value(200.0), 0) || (({ Value t61828 = element(d_31207, (q2_31242 + 2.0)); less(t61828, Value((num(element(d_31207, q2_31242)) - 8.0)), 1); }) && less(({ Value t61830 = ({ Value t61829 = element(d_31207, q2_31242); add(t61829, element(d_31207, (q2_31242 + 1.0))); }); add(t61830, element(d_31207, (q2_31242 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_31243 = ({ double t61832 = ({ double t61831 = double(int32_t(u32(double(i32(num(element(d_31207, q2_31242))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t61831) | i32(double(int32_t(u32(double(i32(num(element(d_31207, (q2_31242 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t61832) | i32(double(i32(num(element(d_31207, (q2_31242 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_31244 = ({ const Value t61833 = n4_31235; ({ const Value t61834[] = {Value(id_31243)}; invoke(t61833, NM(176), SITE(38150), t61834, uint32_t(1)); }); });
if (!truthy(v_31244)) {
(void)({ const Value t61835 = n4_31235; ({ const Value t61836[] = {Value(id_31243), (v_31244 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t61835, NM(179), SITE(38151), t61836, uint32_t(2)); }); });
}
(void)({ const Value t61837 = v_31244; const Value t61838 = Value(0.0); const Value t61839 = element(t61837, t61838); const Value t61840 = add(t61839, element(d_31207, q2_31242)); put(t61837, t61838, t61840); t61840; });
(void)({ const Value t61841 = v_31244; const Value t61842 = Value(1.0); const Value t61843 = element(t61841, t61842); const Value t61844 = add(t61843, element(d_31207, (q2_31242 + 1.0))); put(t61841, t61842, t61844); t61844; });
(void)({ const Value t61845 = v_31244; const Value t61846 = Value(2.0); const Value t61847 = element(t61845, t61846); const Value t61848 = add(t61847, element(d_31207, (q2_31242 + 2.0))); put(t61845, t61846, t61848); t61848; });
({ const Value t61849 = v_31244; const Value t61850 = Value(3.0); const Value t61851 = element(t61849, t61850); const double t61852 = (num(t61851) + 1.0); put(t61849, t61850, Value(t61852)); t61852; });
if ((!truthy(best2_31238) || ({ Value t61853 = element(v_31244, 3.0); less(t61853, element(best2_31238, 3.0), 1); }))) {
(void)(best2_31238 = v_31244);
}
}
} }
} }
return ({ const Value t61857 = best2_31238; !truthy(t61857) ? t61857 : listed({Value(({ Value t61854 = element(best2_31238, 0.0); (num(t61854) / num(element(best2_31238, 3.0))); })), Value(({ Value t61855 = element(best2_31238, 1.0); (num(t61855) / num(element(best2_31238, 3.0))); })), Value(({ Value t61856 = element(best2_31238, 2.0); (num(t61856) / num(element(best2_31238, 3.0))); }))}); });
}
// towers2 100954
Value f3661(Value sc_31321, Value L3_31322, Value out10_31323, double S03_31324, Value len2_31325, Value put6_31326) { Globals& G = *now_; 
Value w_31327 = get(sc_31321, NM(4), SITE(38190)); Value sd_31328 = get(w_31327, NM(106), SITE(38191));
if (truthy(({ const bool t61953 = !equal(get(get(w_31327, NM(78), SITE(38192)), NM(49), SITE(38193)), TX(70)); t61953 ? Value(t61953) : get(w_31327, NM(92), SITE(38194)); }))) {
return undefined;
}
Value any2_31329 = ({ const Value t61954 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t61955[] = {Value(function(w3662, "", 1, {w_31327, Value(S03_31324), len2_31325}, 2))}; invoke(t61954, NM(55), SITE(38195), t61955, uint32_t(1)); }); });
if (!truthy(any2_31329)) {
return undefined;
}
for (Walk t61956(listed({Value((-1.0)), Value(1.0)})); t61956.next();) { Value side7_31332 = t61956.now();
for (Walk t61957(listed({listed({G.KARST2_3207, TX(1988)}), listed({G.KARST2_3207, TX(1989)}), listed({G.STACKS2_3208, TX(1990)})})); t61957.next();) { const Value t61958 = listOf(t61957.now()); Value T4_31333 = element(t61958, 0.0); Value kind3_31334 = element(t61958, 1.0);
for (Keys t61959(T4_31333); t61959.next();) { Value key7_31335 = t61959.now();
{
double z_31336 = num(key7_31335); const Value t61960 = listOf(element(T4_31333, key7_31335)); Value G16_31337 = element(t61960, 0.0); Value p_31338 = element(t61960, 1.0); Value lo_31339 = element(t61960, 2.0); Value hi_31340 = element(t61960, 3.0); Value n3_31341 = ({ const Value t61961[] = {Value(z_31336)}; call(G.rowOf2_3203, undefined, t61961, uint32_t(1)); });
if (((equal(kind3_31334, TX(1989)) && (z_31336 < 1000.0)) || (less(side7_31332, Value(0.0), 1) && !equal(kind3_31334, TX(1988))))) {
continue;
}
{ double i_31342 = (std::floor((S03_31324 / num(G16_31337))) - 1.0);
for (; ({ double t61963 = ((i_31342 + 0.1) * num(G16_31337)); less(Value(t61963), add(Value(S03_31324), len2_31325), 0); }); (i_31342 = (i_31342 + 1.0))) {
{
double j_31343 = ({ double t61964 = i_31342; (t61964 + (less(side7_31332, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); }); double X_31345 = (({ double t61965 = (i_31342 + 0.1); (t61965 + (0.8 * num(f3664(1.0, sd_31328, n3_31341, j_31343)))); }) * num(G16_31337));
if ((((X_31345 < S03_31324) || less(Value(X_31345), add(Value(S03_31324), len2_31325), 3)) || less(f3664(0.0, sd_31328, n3_31341, j_31343), p_31338, 1))) {
continue;
}
Value a2_31346 = ({ const Value t61966 = w_31327; ({ const Value t61967[] = {Value(X_31345), Value(function(w3665, "", 1, {kind3_31334}, 2))}; invoke(t61966, NM(302), SITE(38196), t61967, uint32_t(2)); }); });
if ((less(a2_31346, Value((equal(kind3_31334, TX(1990)) ? 0.5 : 0.2)), 0) || (equal(kind3_31334, TX(1990)) ? less(({ const Value t61968[] = {sd_31328, Value(1911.0), Value(((X_31345 / 2100.0) + z_31336))}; call(G.noise_225, undefined, t61968, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t61970 = ({ const Value t61969[] = {sd_31328, Value(1910.0), Value(((X_31345 + (less(side7_31332, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_225, undefined, t61969, uint32_t(3)); }); less(t61970, Value(((1.0 - (2.0 * num((equal(kind3_31334, TX(1989)) ? Value(0.62) : a2_31346)))) * 0.42)), 1); })))) {
continue;
}
bool sea_31347 = !equal(kind3_31334, TX(1988)); double h4_31348 = ({ Value t61972 = ({ const Value t61971[] = {lo_31339, hi_31340, Value(Jpow(num(f3664(3.0, sd_31328, n3_31341, j_31343)), 1.5))}; call(G.mix3_221, undefined, t61971, uint32_t(3)); }); (num(t61972) * (equal(kind3_31334, TX(1989)) ? 0.8 : 1.0)); });
if ((sea_31347 && equal(({ const Value t61973 = sc_31321; ({ const Value t61974[] = {Value(X_31345), Value(z_31336), Value((-1.0))}; invoke(t61973, NM(1469), SITE(38197), t61974, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t61977 = (h4_31348 * num(({ const Value t61975[] = {Value(0.55), Value(1.25), ({ const Value t61976[] = {Value(j_31343), Value(4.0)}; call(G.hash_224, undefined, t61976, uint32_t(2)); })}; call(G.mix3_221, undefined, t61975, uint32_t(3)); }))); f3666(sc_31321, L3_31322, out10_31323, X_31345, z_31336, side7_31332, h4_31348, t61977, add(Value((j_31343 * 31.0)), n3_31341), sea_31347, put6_31326); });
if (less(f3664(6.0, sd_31328, n3_31341, j_31343), Value(0.5), 0)) {
{
double q2_31351 = (h4_31348 * (0.42 + (0.3 * num(f3664(9.0, sd_31328, n3_31341, j_31343)))));
(void)({ double t61981 = (X_31345 + ({ double t61978 = (h4_31348 * (less(f3664(7.0, sd_31328, n3_31341, j_31343), Value(0.5), 0) ? (-1.0) : 1.0)); (t61978 * (0.5 + (0.3 * num(f3664(8.0, sd_31328, n3_31341, j_31343))))); })); double t61982 = (q2_31351 * num(({ const Value t61979[] = {Value(0.55), Value(1.25), ({ const Value t61980[] = {Value((j_31343 + 5000.0)), Value(4.0)}; call(G.hash_224, undefined, t61980, uint32_t(2)); })}; call(G.mix3_221, undefined, t61979, uint32_t(3)); }))); f3666(sc_31321, L3_31322, out10_31323, t61981, z_31336, side7_31332, q2_31351, t61982, add(Value(((j_31343 + 5000.0) * 31.0)), n3_31341), sea_31347, put6_31326); });
}
}
}
} }
}
}
}
}
return undefined;
}
// W8 101348
Value f3707(double o0_31673, double h0_31674, Value o1_31675, double h1_31676, double h22_31677, double h32_31678, Value c2_31679, Value L3_31624, Value p_31669, Value out10_31625) { 
return ({ const Value t62449 = L3_31624; ({ const Value t62450[] = {f3696(p_31669, Value(o0_31673), h0_31674, out10_31625), f3696(p_31669, o1_31675, h1_31676, out10_31625), f3696(p_31669, o1_31675, h22_31677, out10_31625), f3696(p_31669, Value(o0_31673), h32_31678, out10_31625), c2_31679, Value(3.0)}; invoke(t62449, NM(1623), SITE(38446), t62450, uint32_t(6)); }); });
}
// hill 101783
Value f3709(Value w_31691, Value X_31692, Value d_31693, Value h4_31694, Value side7_31695) { Globals& G = *now_; 
for (Walk t62451(({ const Value t62452[] = {w_31691, X_31692}; call(G.near9_3255, undefined, t62452, uint32_t(2)); })); t62451.next();) { Value t_31696 = t62451.now();
{
double e0_31697 = ({ double t62453 = (num(X_31692) - num(get(t_31696, NM(77), SITE(38448)))); Jmin(t62453, (num(get(t_31696, NM(75), SITE(38449))) - num(X_31692))); });
if (((((e0_31697 < (-G.REACH5_3249)) || less(d_31693, Value(300.0), 1)) || (less(d_31693, Value(0.0), 0) && (e0_31697 < 0.0))) || ((e0_31697 < 0.0) && less(d_31693, Value((num(({ const Value t62454[] = {Value(e0_31697)}; call(G.wing_3256, undefined, t62454, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_31698 = ({ const Value t62455 = w_31691; ({ const Value t62456[] = {X_31692}; invoke(t62455, NM(40), SITE(38450), t62456, uint32_t(1)); }); }); Value far7_31699 = ({ const Value t62457[] = {Value(std::fabs(num(d_31693))), Value(7.0), Value(46.0)}; call(G.ease_223, undefined, t62457, uint32_t(3)); }); double n3_31700 = (({ double t62458 = (num(X_31692) - num(get(t_31696, NM(77), SITE(38451)))); (t62458 < (num(get(t_31696, NM(75), SITE(38452))) - num(X_31692))); }) ? 0.0 : 5.0); double e_31701 = (e0_31697 + (num(far7_31699) * ({ double t62461 = (9.0 * num(({ const Value t62459[] = {get(w_31691, NM(106), SITE(38453)), add(Value((1180.0 + n3_31700)), side7_31695), Value((num(d_31693) / 34.0))}; call(G.noise_225, undefined, t62459, uint32_t(3)); }))); (t62461 + (3.0 * num(({ const Value t62460[] = {get(w_31691, NM(106), SITE(38454)), add(Value((1190.0 + n3_31700)), side7_31695), Value((num(d_31693) / 9.0))}; call(G.noise_225, undefined, t62460, uint32_t(3)); })))); }))); double most_31702 = Jmin(64.0, (14.0 + (0.16 * ({ Value t62462 = get(t_31696, NM(75), SITE(38455)); (num(t62462) - num(get(t_31696, NM(77), SITE(38456)))); }))));
double y_31703 = ((e_31701 >= 0.0) ? ({ double t62470 = (G.TOP5_3248 + (most_31702 * (1.0 - std::exp((((-e_31701) * 0.72) / most_31702))))); (t62470 + ({ Value t62469 = ({ const Value t62463[] = {Value(e_31701), Value(4.0), Value(40.0)}; call(G.ease_223, undefined, t62463, uint32_t(3)); }); (num(t62469) * ({ double t62468 = (4.0 * num(({ const Value t62464[] = {get(w_31691, NM(106), SITE(38457)), add(Value(1200.0), side7_31695), Value(({ double t62465 = (num(X_31692) / 47.0); (t62465 + (num(d_31693) / 60.0)); }))}; call(G.noise_225, undefined, t62464, uint32_t(3)); }))); (t62468 + (1.3 * num(({ const Value t62466[] = {get(w_31691, NM(106), SITE(38458)), Value(1203.0), Value(({ double t62467 = (num(X_31692) / 15.0); (t62467 + (num(d_31693) / 11.0)); }))}; call(G.noise_225, undefined, t62466, uint32_t(3)); })))); })); })); }) : ({ double t62471 = G.TOP5_3248; (t62471 * Jpow(Jmax(0.0, (1.0 + (e_31701 / G.RUN2_3247))), 1.12)); }));
if ((y_31703 <= 0.0)) {
continue;
}
Value up6_31704 = ({ const Value t62472[] = {add(H6_31698, Value(y_31703)), Value(({ Value t62473 = h4_31694; Jmin(num(t62473), num(add(H6_31698, Value(y_31703)))); })), ({ const Value t62474[] = {Value(std::fabs(num(d_31693))), Value(60.0), Value(250.0)}; call(G.ease_223, undefined, t62474, uint32_t(3)); })}; call(G.mix3_221, undefined, t62472, uint32_t(3)); });
(void)(h4_31694 = Value((((e_31701 >= 0.0) && (e0_31697 >= 0.0)) ? Jmax(num(up6_31704), num(({ const Value t62475[] = {up6_31704, h4_31694, ({ const Value t62476[] = {Value(std::fabs(num(d_31693))), Value(60.0), Value(250.0)}; call(G.ease_223, undefined, t62476, uint32_t(3)); })}; call(G.mix3_221, undefined, t62475, uint32_t(3)); }))) : ({ Value t62479 = h4_31694; Jmax(num(t62479), num(({ const Value t62477[] = {h4_31694, up6_31704, ({ const Value t62478[] = {Value(y_31703), Value(0.0), Value(2.4)}; call(G.ease_223, undefined, t62478, uint32_t(3)); })}; call(G.mix3_221, undefined, t62477, uint32_t(3)); }))); }))));
}
}
return h4_31694;
}
// function 101961
Value w3738(const Call& c) { Globals& G = *now_; (void)c;     Value q2_31930 = c[0]; 
return ({ const Value t63267[] = {q2_31930}; call(G.niche_298, undefined, t63267, uint32_t(1)); });
}
// function 107056
Value w3923(const Call& c) { (void)c;   const Value r_33399 = c.fn->held_()[0];  Value q2_33413 = c[0]; 
return Value(((((((!equal(q2_33413, r_33399) && ({ Value t65339 = get(q2_33413, NM(222), SITE(39971)); less(t65339, get(r_33399, NM(222), SITE(39972)), 1); })) && ({ Value t65340 = get(q2_33413, NM(223), SITE(39973)); less(t65340, get(r_33399, NM(223), SITE(39974)), 0); })) && ({ Value t65341 = get(q2_33413, NM(224), SITE(39975)); less(t65341, add(get(r_33399, NM(224), SITE(39976)), Value(0.3)), 1); })) && ({ Value t65342 = get(q2_33413, NM(225), SITE(39977)); less(t65342, get(r_33399, NM(225), SITE(39978)), 0); })) && less(get(q2_33413, NM(4), SITE(39979)), Value(3.0), 0)) && less(get(q2_33413, NM(182), SITE(39980)), Value(0.5), 1)));
}
// function 107562
Value w3972(const Call& c) { (void)c;   const Value s2_33578 = c.fn->held_()[0]; const double N8_33651 = num(c.fn->held_()[1]);  Value __33658 = c[0]; Value i_33659 = c[1]; 
return ({ Value t66011 = get(s2_33578, NM(222), SITE(40683)); add(t66011, Value(({ Value t66010 = get(s2_33578, NM(4), SITE(40684)); (num(t66010) * (0.5 - (0.5 * std::cos(((M_PI * num(i_33659)) / N8_33651))))); }))); });
}
// nor 107616
Value f3989(Value x_33748, double y_33749, double b_33750, Box* ex_33585, Box* eb_33586) { 
Value v_33751 = listed({Value(({ double t66063 = (num(element(ex_33585->v, 0.0)) * num(x_33748)); (t66063 + (num(element(eb_33586->v, 0.0)) * b_33750)); })), Value(y_33749), Value(({ double t66064 = (num(element(ex_33585->v, 1.0)) * num(x_33748)); (t66064 + (num(element(eb_33586->v, 1.0)) * b_33750)); }))}); double g_33752 = num(({ const Value t66067 = ({ const Value t66065 = global(NM(14), SITE(40718)); ({ Arr* t66066 = array(1); spread(t66066, v_33751); const Value t66066r = invoke(t66065, NM(1722), SITE(40719), t66066->a, uint32_t(t66066->n)); keep(t66066); t66066r; }); }); truthy(t66067) ? t66067 : Value(1.0); }));
return ({ const Value t66068 = v_33751; ({ const Value t66069[] = {Value(function(w3990, "", 1, {Value(g_33752)}, 2))}; invoke(t66068, NM(16), SITE(40720), t66069, uint32_t(1)); }); });
}
// function 107679
Value w4000(const Call& c) { (void)c;     Value q2_33824 = c[0]; 
return get(q2_33824, NM(4), SITE(40762));
}
// hold2 107811
Value f4029(Value f3_33957, Value lumps_33958, double near13_33959, double near24_33960) { Globals& G = *now_; 

Value all6_33964 = ({ Arr* t66191 = array(2); spread(t66191, ({ const Value t66192 = get(f3_33957, NM(183), SITE(40797)); ({ const Value t66193[] = {Value(function(w4034, "", 1, {}, 2))}; invoke(t66192, NM(16), SITE(40798), t66193, uint32_t(1)); }); })); spread(t66191, ({ const Value t66194 = lumps_33958; ({ const Value t66195[] = {Value(function(w4035, "", 1, {}, 2))}; invoke(t66194, NM(16), SITE(40799), t66195, uint32_t(1)); }); })); Value{t66191}; });



Value free4_33972 = ({ const Value t66196 = all6_33964; ({ const Value t66197[] = {Value(function(w4043, "", 1, {}, 2))}; invoke(t66196, NM(52), SITE(40800), t66197, uint32_t(1)); }); }); Value T4_33973 = construct(global(NM(396), SITE(40801)), nullptr, uint32_t(0));
for (Walk t66198(free4_33972); t66198.next();) { Value p_34000 = t66198.now();
(void)({ const Value t66199 = T4_33973; ({ const Value t66200[] = {p_34000, Value(array())}; invoke(t66199, NM(179), SITE(40802), t66200, uint32_t(2)); }); });
}
for (Walk t66201(free4_33972); t66201.next();) { Value p_34001 = t66201.now();
for (Walk t66202(all6_33964); t66202.next();) { Value q2_34002 = t66202.now();
if ((!equal(p_34001, q2_34002) && !truthy(({ const Value t66209 = ({ const Value t66203 = T4_33973; ({ const Value t66204[] = {q2_34002}; invoke(t66203, NM(57), SITE(40803), t66204, uint32_t(1)); }); }); !truthy(t66209) ? t66209 : ({ const Value t66207 = ({ const Value t66205 = T4_33973; ({ const Value t66206[] = {q2_34002}; invoke(t66205, NM(176), SITE(40804), t66206, uint32_t(1)); }); }); ({ const Value t66208[] = {Value(function(w4044, "", 1, {p_34001}, 2))}; invoke(t66207, NM(55), SITE(40805), t66208, uint32_t(1)); }); }); })))) {
{
double g_34004 = f4039(p_34001, q2_34002, near24_33960, near13_33959);
if ((g_34004 < 1000000000.0)) {
{
(void)({ const Value t66212 = ({ const Value t66210 = T4_33973; ({ const Value t66211[] = {p_34001}; invoke(t66210, NM(176), SITE(40806), t66211, uint32_t(1)); }); }); ({ const Value t66213[] = {listed({q2_34002, Value(g_34004)})}; invoke(t66212, NM(2), SITE(40807), t66213, uint32_t(1)); }); });
(void)({ Value t66215; t66215 = ({ const Value t66218 = ({ const Value t66216 = T4_33973; ({ const Value t66217[] = {q2_34002}; invoke(t66216, NM(176), SITE(40808), t66217, uint32_t(1)); }); }); if (t66218.none()) goto L66214; ({ const Value t66219[] = {listed({p_34001, Value(g_34004)})}; invoke(t66218, NM(2), SITE(40809), t66219, uint32_t(1)); }); }); L66214: t66215; });
}
}
}
}
}
}
for (Walk t66220(({ const Value t66221 = T4_33973; invoke(t66221, NM(1294), SITE(40810), nullptr, uint32_t(0)); })); t66220.next();) { Value l_34005 = t66220.now();
{
double g_34006 = num(add(({ const Value t66222 = global(NM(14), SITE(40811)); ({ Arr* t66223 = array(1); spread(t66223, ({ const Value t66224 = l_34005; ({ const Value t66225[] = {Value(function(w4045, "", 1, {}, 2))}; invoke(t66224, NM(16), SITE(40812), t66225, uint32_t(1)); }); })); const Value t66223r = invoke(t66222, NM(287), SITE(40813), t66223->a, uint32_t(t66223->n)); keep(t66223); t66223r; }); }), Value(0.8)));
for (Walk t66226(l_34005); t66226.next();) { Value e_34008 = t66226.now();
(void)({ const bool t66227 = less(element(e_34008, 1.0), Value(g_34006), 2); put(e_34008, Value(2.0), Value(t66227)); t66227; });
}
}
}

{ (void)f4046(free4_33972, T4_33973);
for (; ; ) {
{
Value best2_34013 = null;
for (Walk t66229(free4_33972); t66229.next();) { Value p2_34022 = t66229.now();
if (!truthy(get(p2_34022, NM(1213), SITE(40814)))) {
{
for (Walk t66230(({ const Value t66232 = T4_33973; ({ const Value t66233[] = {p2_34022}; invoke(t66232, NM(176), SITE(40815), t66233, uint32_t(1)); }); })); t66230.next();) { const Value t66231 = listOf(t66230.now()); Value q3_34023 = element(t66231, 0.0); Value g_34024 = element(t66231, 1.0);
if (truthy(get(q3_34023, NM(1213), SITE(40816)))) {
{
double k_34025 = ({ Value t66235 = add(g_34024, Value((f4042(p2_34022, q3_34023) * 0.002))); (num(t66235) - Jmin(0.05, (({ Value t66234 = element(get(q3_34023, NM(7), SITE(40817)), 2.0); (num(t66234) - num(element(get(q3_34023, NM(7), SITE(40818)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_34013) || less(Value(k_34025), element(best2_34013, 0.0), 0))) {
(void)(best2_34013 = listed({Value(k_34025), p2_34022, q3_34023}));
}
}
}
}
}
}
}
if (!truthy(best2_34013)) {
break;
}
const Value t66236 = listOf(best2_34013); Value p_34014 = element(t66236, 1.0); Value q2_34015 = element(t66236, 2.0); Value D9_34016 = (truthy(get(p_34014, NM(77), SITE(40821))) ? get(get(p_34014, NM(77), SITE(40819)), NM(860), SITE(40820)) : Value(0.0)); double y_34017 = (num(({ Value t66237 = element(get(p_34014, NM(7), SITE(40822)), 1.0); add(t66237, element(get(p_34014, NM(7), SITE(40823)), 3.0)); })) / 2.0); Value s2_34018 = get(q2_34015, NM(77), SITE(40824));
Value to_34019 = undefined;
if (!truthy(s2_34018)) {
(void)(to_34019 = Value(({ Value t66238 = get(get(q2_34015, NM(235), SITE(40825)), NM(96), SITE(40826)); (num(t66238) - (num(D9_34016) / 2.0)); })));
} else {
if (((equal(get(s2_34018, NM(56), SITE(40827)), TX(1857)) || equal(get(s2_34018, NM(56), SITE(40828)), TX(2417))) || ({ Value t66239 = element(get(p_34014, NM(7), SITE(40829)), 1.0); less(t66239, Value((num(element(get(q2_34015, NM(7), SITE(40830)), 3.0)) - near13_33959)), 1); }))) {
(void)(to_34019 = ({ Value t66240 = get(s2_34018, NM(96), SITE(40831)); add(t66240, Value(((num(get(s2_34018, NM(860), SITE(40832))) - num(D9_34016)) / 2.0))); }));
} else {
{
Value face4_34026 = ({ const Value t66241[] = {s2_34018, ({ const Value t66242[] = {Value(y_34017), element(get(q2_34015, NM(7), SITE(40833)), 1.0), element(get(q2_34015, NM(7), SITE(40834)), 3.0)}; call(G.clamp4_220, undefined, t66242, uint32_t(3)); })}; call(G.lean2_3416, undefined, t66241, uint32_t(2)); });
(void)(to_34019 = (truthy(({ const Value t66246 = D9_34016; !truthy(t66246) ? t66246 : Value(({ Value t66245 = ({ const Value t66243[] = {element(get(p_34014, NM(7), SITE(40835)), 0.0), element(get(p_34014, NM(7), SITE(40836)), 2.0), get(s2_34018, NM(222), SITE(40837)), get(s2_34018, NM(223), SITE(40838))}; call(G.cross3_3410, undefined, t66243, uint32_t(4)); }); less(t66245, Value((0.5 * ({ Value t66244 = element(get(p_34014, NM(7), SITE(40839)), 2.0); (num(t66244) - num(element(get(p_34014, NM(7), SITE(40840)), 0.0))); }))), 0); })); })) ? add(face4_34026, Value(0.07)) : Value((num(face4_34026) - (truthy(D9_34016) ? (num(D9_34016) - 0.02) : 0.1)))));
}
}
}
double by3_34020 = ({ Value t66247 = to_34019; (num(t66247) - num(f4037(p_34014))); }); Value group6_34021 = ({ const Value t66248[] = {listed({p_34014})}; construct(global(NM(454), SITE(40841)), t66248, uint32_t(1)); });
for (Walk t66249(group6_34021); t66249.next();) { Value e_34027 = t66249.now();
for (Walk t66250(({ const Value t66252 = T4_33973; ({ const Value t66253[] = {e_34027}; invoke(t66252, NM(176), SITE(40842), t66253, uint32_t(1)); }); })); t66250.next();) { const Value t66251 = listOf(t66250.now()); Value o_34028 = element(t66251, 0.0);
if ((!truthy(get(o_34028, NM(1213), SITE(40843))) && (f4042(e_34027, o_34028) < 0.7))) {
(void)({ const Value t66254 = group6_34021; ({ const Value t66255[] = {o_34028}; invoke(t66254, NM(232), SITE(40844), t66255, uint32_t(1)); }); });
}
}
}
for (Walk t66256(group6_34021); t66256.next();) { Value e_34029 = t66256.now();
{
(void)({ const bool t66257 = true; set(e_34029, NM(1213), Value(t66257), SITE(40845)); t66257; });
if (truthy(get(e_34029, NM(77), SITE(40846)))) {
{
(void)({ const Value t66258 = get(e_34029, NM(77), SITE(40847)); const Value t66260 = get(t66258, NM(96), SITE(40848)); const Value t66261 = add(t66260, Value(by3_34020)); set(t66258, NM(96), t66261, SITE(40849)); t66261; });
}
} else {
{
(void)({ const Value t66262 = get(e_34029, NM(235), SITE(40850)); const Value t66264 = get(t66262, NM(96), SITE(40851)); const Value t66265 = add(t66264, Value(by3_34020)); set(t66262, NM(96), t66265, SITE(40852)); t66265; });
for (Walk t66266(get(get(e_34029, NM(235), SITE(40853)), NM(183), SITE(40854))); t66266.next();) { Value l_34030 = t66266.now();
(void)({ const Value t66267 = l_34030; const Value t66268 = Value(4.0); const Value t66269 = element(t66267, t66268); const Value t66270 = add(t66269, Value(by3_34020)); put(t66267, t66268, t66270); t66270; });
}
}
}
}
}
(void)f4046(free4_33972, T4_33973);
}
} }
for (Walk t66271(free4_33972); t66271.next();) { Value p_34031 = t66271.now();
if (truthy(({ const Value t66273 = ({ const bool t66272 = !truthy(get(p_34031, NM(1213), SITE(40855))); !t66272 ? Value(t66272) : get(p_34031, NM(77), SITE(40856)); }); !truthy(t66273) ? t66273 : Value(less(get(get(p_34031, NM(77), SITE(40857)), NM(224), SITE(40858)), Value(4.0), 1)); }))) {
(void)({ const bool t66274 = true; set(get(p_34031, NM(77), SITE(40859)), NM(1723), Value(t66274), SITE(40860)); t66274; });
}
}
for (Walk t66275(all6_33964); t66275.next();) { Value p_34032 = t66275.now();
if (truthy(get(p_34032, NM(235), SITE(40861)))) {
{
for (Walk t66276(all6_33964); t66276.next();) { Value q2_34033 = t66276.now();
if (truthy(({ const Value t66279 = ({ const Value t66278 = get(q2_34033, NM(77), SITE(40862)); !truthy(t66278) ? t66278 : Value(less(({ const Value t66277[] = {get(p_34032, NM(7), SITE(40863)), get(q2_34033, NM(7), SITE(40864))}; call(G.apartX_3433, undefined, t66277, uint32_t(2)); }), Value(near13_33959), 0)); }); !truthy(t66279) ? t66279 : Value((f4042(p_34032, q2_34033) < 1.0)); }))) {
for (Walk t66280(get(get(p_34032, NM(235), SITE(40865)), NM(183), SITE(40866))); t66280.next();) { Value l_34034 = t66280.now();
for (Walk t66281(listed({get(get(q2_34033, NM(77), SITE(40867)), NM(221), SITE(40868)), ({ Value t66283; t66283 = ({ const Value t66284 = get(get(q2_34033, NM(77), SITE(40869)), NM(249), SITE(40870)); if (t66284.none()) goto L66282; get(t66284, NM(221), SITE(40871)); }); L66282: t66283; })})); t66281.next();) { Value e_34035 = t66281.now();
{
if (!truthy(e_34035)) {
continue;
}
Value g_34036 = ({ const bool t66287 = equal(element(l_34034, 5.0), null); !t66287 ? Value(t66287) : ({ const Value t66285[] = {e_34035, Value((num(({ Value t66286 = element(l_34034, 1.0); add(t66286, element(l_34034, 3.0)); })) / 2.0))}; call(G.span5_3403, undefined, t66285, uint32_t(2)); }); });
if (truthy(g_34036)) {
{
if ((({ Value t66288 = element(l_34034, 0.0); less(t66288, element(g_34036, 1.0), 3); }) && (({ Value t66289 = element(l_34034, 0.0); (num(t66289) - num(element(g_34036, 1.0))); }) < near13_33959))) {
(void)({ const double t66290 = (num(element(g_34036, 1.0)) - 0.03); put(l_34034, Value(0.0), Value(t66290)); t66290; });
} else {
if ((({ Value t66291 = element(l_34034, 2.0); less(t66291, element(g_34036, 0.0), 2); }) && (({ Value t66292 = element(g_34036, 0.0); (num(t66292) - num(element(l_34034, 2.0))); }) < near13_33959))) {
(void)({ const Value t66293 = add(element(g_34036, 0.0), Value(0.03)); put(l_34034, Value(2.0), t66293); t66293; });
}
}
}
}
Value h4_34037 = ({ const Value t66294[] = {e_34035, ({ const Value t66295[] = {Value((num(({ Value t66296 = element(l_34034, 0.0); add(t66296, element(l_34034, 2.0)); })) / 2.0)), add(element(get(q2_34033, NM(7), SITE(40872)), 0.0), Value(0.02)), Value((num(element(get(q2_34033, NM(7), SITE(40873)), 2.0)) - 0.02))}; call(G.clamp4_220, undefined, t66295, uint32_t(3)); })}; call(G.span22_3404, undefined, t66294, uint32_t(2)); });
if (truthy(h4_34037)) {
{
if ((({ Value t66297 = element(l_34034, 1.0); less(t66297, element(h4_34037, 1.0), 3); }) && (({ Value t66298 = element(l_34034, 1.0); (num(t66298) - num(element(h4_34037, 1.0))); }) < near13_33959))) {
(void)({ const double t66299 = (num(element(h4_34037, 1.0)) - 0.05); put(l_34034, Value(1.0), Value(t66299)); t66299; });
} else {
if ((({ Value t66300 = element(l_34034, 3.0); less(t66300, element(h4_34037, 0.0), 2); }) && (({ Value t66301 = element(h4_34037, 0.0); (num(t66301) - num(element(l_34034, 3.0))); }) < near13_33959))) {
(void)({ const Value t66302 = add(element(h4_34037, 0.0), Value(0.05)); put(l_34034, Value(3.0), t66302); t66302; });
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
(void)({ const Value t66307 = ({ const Value t66303 = global(NM(14), SITE(40874)); ({ Arr* t66304 = array(2); t66304->push(Value(0.0)); spread(t66304, ({ const Value t66305 = get(f3_33957, NM(183), SITE(40875)); ({ const Value t66306[] = {Value(function(w4048, "", 1, {}, 2))}; invoke(t66305, NM(16), SITE(40876), t66306, uint32_t(1)); }); })); const Value t66304r = invoke(t66303, NM(287), SITE(40877), t66304->a, uint32_t(t66304->n)); keep(t66304); t66304r; }); }); set(f3_33957, NM(1713), t66307, SITE(40878)); t66307; });
(void)({ const Value t66312 = ({ const Value t66308 = global(NM(14), SITE(40879)); ({ Arr* t66309 = array(2); t66309->push(Value(0.0)); spread(t66309, ({ const Value t66310 = get(f3_33957, NM(183), SITE(40880)); ({ const Value t66311[] = {Value(function(w4049, "", 1, {}, 2))}; invoke(t66310, NM(16), SITE(40881), t66311, uint32_t(1)); }); })); const Value t66309r = invoke(t66308, NM(288), SITE(40882), t66309->a, uint32_t(t66309->n)); keep(t66309); t66309r; }); }); set(f3_33957, NM(1714), t66312, SITE(40883)); t66312; });
return undefined;
}
// function 107829
Value w4043(const Call& c) { (void)c;     Value q2_33999 = c[0]; 
return Value(!truthy(get(q2_33999, NM(1213), SITE(40973))));
}
// function 107845
Value w4047(const Call& c) { (void)c;   const Value p_34010 = c.fn->held_()[0];  const Value t66369 = listOf(c[0]); Value q2_34011 = element(t66369, 0.0); Value close3_34012 = element(t66369, 2.0); 
return ({ const Value t66371 = ({ const Value t66370 = close3_34012; !truthy(t66370) ? t66370 : get(q2_34011, NM(1213), SITE(40978)); }); !truthy(t66371) ? t66371 : Value((f4042(p_34010, q2_34011) < 0.7)); });
}
// seams 112703
Value w4310(const Call& c) { Globals& G = *now_; (void)c;     const Value t69159 = c[0]; needObject(t69159); Value W8_35705 = get(t69159, NM(767), SITE(42844)); Value X_35706 = get(t69159, NM(83), SITE(42845)); Value plan8_35707 = get(t69159, NM(445), SITE(42846)); Value len2_35708 = get(t69159, NM(58), SITE(42847)); Value from3_35709 = get(t69159, NM(100), SITE(42848)); Value base10_35710 = get(t69159, NM(88), SITE(42849)); Value roof4_35711 = get(t69159, NM(249), SITE(42850)); Value belt2_35712 = get(t69159, NM(652), SITE(42851)); Value corner4_35713 = get(t69159, NM(1779), SITE(42852)); 
double N8_35714 = (std::ceil((num(roof4_35711) - num(base10_35710))) + 1.0); double reach7_35716 = (num(len2_35708) * 0.22); Value turn5_35717 = ({ const Value t69160 = listed({Value(1.0), Value((-1.0))}); ({ const Value t69161[] = {Value(function(w4312, "", 1, {Value(reach7_35716), plan8_35707, from3_35709, len2_35708}, 2))}; invoke(t69160, NM(16), SITE(42853), t69161, uint32_t(1)); }); });
Value ys_35719 = ({ const Value t69162 = global(NM(154), SITE(42854)); ({ const Value t69163[] = {made(SHAPE(11), {Value(N8_35714)}), Value(function(w4314, "", 2, {base10_35710}, 2))}; invoke(t69162, NM(100), SITE(42855), t69163, uint32_t(2)); }); }); Value rear2_35720 = ({ const Value t69164[] = {({ const Value t69165 = ys_35719; ({ const Value t69166[] = {Value(function(w4315, "", 1, {corner4_35713, from3_35709, len2_35708, turn5_35717, W8_35705, Value(reach7_35716), X_35706}, 2))}; invoke(t69165, NM(16), SITE(42856), t69166, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3613, undefined, t69164, uint32_t(2)); }); Value front6_35721 = ({ const Value t69167[] = {({ const Value t69168 = ys_35719; ({ const Value t69169[] = {Value(function(w4316, "", 1, {from3_35709, len2_35708, corner4_35713, turn5_35717, W8_35705, Value(reach7_35716), X_35706}, 2))}; invoke(t69168, NM(16), SITE(42857), t69169, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3613, undefined, t69167, uint32_t(2)); });
Value top2_35722 = roof4_35711;
while ((({ Value t69170 = top2_35722; less(t69170, add(belt2_35712, Value(4.0)), 1); }) && (std::fabs(({ Value t69173 = ({ const Value t69171[] = {Value((num(top2_35722) - 1.0))}; call(W8_35705, undefined, t69171, uint32_t(1)); }); (num(t69173) - num(({ const Value t69172[] = {top2_35722}; call(W8_35705, undefined, t69172, uint32_t(1)); }))); })) > 3.8))) {
(top2_35722 = Value((num(top2_35722) - 1.0)));
}
return made(SHAPE(632), {Value(function(w4317, "rear", 1, {rear2_35720, base10_35710, Value(N8_35714)}, 2)), Value(function(w4318, "front", 1, {front6_35721, base10_35710, Value(N8_35714)}, 2)), Value((num(top2_35722) - 0.5))});
}
// at14 112803
Value f4340(Value z_35859, double d_35860, Value y02_35854, Value y12_35855, Value trim__35789, Value two7_35774, Value body__35788, Value D9_35783, Value A3_35767, Value high4_35766, Value S37_35765) { 
Value o_35862 = f4341(0.6, y02_35854, y12_35855, z_35859, d_35860, trim__35789, two7_35774, body__35788, D9_35783, A3_35767, high4_35766, S37_35765);
return f4335((({ Value t69475 = lengthOf(({ const Value t69473 = o_35862; ({ const Value t69474[] = {Value(function(w4343, "", 1, {}, 2))}; invoke(t69473, NM(52), SITE(43001), t69474, uint32_t(1)); }); }), SITE(43002)); less(t69475, Value((num(lengthOf(o_35862, SITE(43003))) * 0.3)), 1); }) ? o_35862 : f4341(0.16, y02_35854, y12_35855, z_35859, d_35860, trim__35789, two7_35774, body__35788, D9_35783, A3_35767, high4_35766, S37_35765)), 2.0);
}
// draw 112955
Value w4363(const Call& c) { (void)c;   const double tail3_36008 = num(c.fn->held_()[0]); const Value all6_36009 = c.fn->held_()[1];  Value c2_36011 = c[0]; Value k_36012 = c[1]; 
(void)({ const Value t69537 = c2_36011; invoke(t69537, NM(31), SITE(43080), nullptr, uint32_t(0)); });
(void)({ const Value t69538 = c2_36011; ({ const Value t69539[] = {Value((((-tail3_36008) * 100.0) * num(k_36012))), Value(0.0)}; invoke(t69538, NM(180), SITE(43081), t69539, uint32_t(2)); }); });
(void)({ const Value t69540 = all6_36009; ({ const Value t69541[] = {c2_36011, k_36012}; invoke(t69540, NM(307), SITE(43082), t69541, uint32_t(2)); }); });
(void)({ const Value t69542 = c2_36011; invoke(t69542, NM(38), SITE(43083), nullptr, uint32_t(0)); });
return undefined;
}
// Q2 113600
Value f4502(Value q2_36727, double k_36728, Value n4_36729, Value put6_36140, Value V3_36139, Value len2_36101) { 
for (Walk t71020(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71020.next();) { Value i_36730 = t71020.now();
(void)({ Value t71021 = element(q2_36727, i_36730); f4420(t71021, listed({Value(0.0), Value(0.0)}), Value(k_36728), Value(0.0), n4_36729, V3_36139, len2_36101); });
}
return undefined;
}
// glass2 113936
Value f4551(Value P14_37065, Value d_37066, Value y02_37067, Value y12_37068, Value f3_37069) { Globals& G = *now_; if (missing(f3_37069)) f3_37069 = Value(1.6); 
(void)({ const Value t71145 = P14_37065; ({ const Value t71146[] = {d_37066, Value((2.0 * num(f3_37069))), TX(1424), Value(1.0)}; invoke(t71145, NM(183), SITE(43922), t71146, uint32_t(4)); }); });
(void)({ const Value t71147 = P14_37065; ({ const Value t71148[] = {d_37066, y02_37067, y12_37068, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3635})})}; invoke(t71147, NM(236), SITE(43923), t71148, uint32_t(4)); }); });
return undefined;
}
// function 131801
Value w4644(const Call& c) { (void)c;   const Value top2_37517 = c.fn->held_()[0]; const Value c2_37535 = c.fn->held_()[1];  Value i_37536 = c[0]; 
return (less(i_37536, lengthOf(top2_37517, SITE(44552)), 0) ? c2_37535 : lengthOf(top2_37517, SITE(44551)));
}
// soft9 137196
Value f4702(Value l_37899, Value x_37826) { 
{ double n3_37900 = 1.0;
for (; ({ double t73268 = n3_37900; less(Value(t73268), lengthOf(l_37899, SITE(45091)), 0); }); (n3_37900 = (n3_37900 + 1.0))) {
(void)({ const Value t73269 = x_37826; ({ Arr* t73270 = array(3); spread(t73270, element(l_37899, (n3_37900 - 1.0))); t73270->push(Value((num(({ Value t73271 = element(element(l_37899, (n3_37900 - 1.0)), 0.0); add(t73271, element(element(l_37899, n3_37900), 0.0)); })) / 2.0))); t73270->push(Value((num(({ Value t73272 = element(element(l_37899, (n3_37900 - 1.0)), 1.0); add(t73272, element(element(l_37899, n3_37900), 1.0)); })) / 2.0))); const Value t73270r = invoke(t73269, NM(212), SITE(45092), t73270->a, uint32_t(t73270->n)); keep(t73270); t73270r; }); });
} }
(void)({ const Value t73273 = x_37826; ({ Arr* t73274 = array(1); spread(t73274, element(l_37899, (num(lengthOf(l_37899, SITE(45093))) - 1.0))); const Value t73274r = invoke(t73273, NM(165), SITE(45094), t73274->a, uint32_t(t73274->n)); keep(t73274); t73274r; }); });
return undefined;
}
// function 145912
Value w4790(const Call& c) { (void)c;   const double far7_38456 = num(c.fn->held_()[0]); const Value near13_38475 = c.fn->held_()[1];  Value k_38480 = c[0]; 
return Value((!truthy(far7_38456) || !truthy(({ const Value t74414 = near13_38475; ({ const Value t74415[] = {k_38480}; invoke(t74414, NM(277), SITE(45782), t74415, uint32_t(1)); }); }))));
}
// function 150977
Value w4806(const Call& c) { (void)c;   const Value x_38646 = c.fn->held_()[0];  Value y_38647 = c[0]; 
return Value(({ Value t74597 = get(y_38647, NM(181), SITE(45970)); equal(t74597, get(x_38646, NM(181), SITE(45971))); }));
}
// target 150960
Value f4861(Value k_38812, Value keep4_38813) { Globals& G = *now_; 
return (truthy(keep4_38813) ? get(element(G.KITS_90, k_38812), NM(1377), SITE(46533)) : get(element(G.KITS_90, k_38812), NM(927), SITE(46534)));
}
// ctx 152357
Value f4949(Value s2_39066, Box* n3_38973, Value D9_38972) { 
Value st4_39067 = ({ const Value t75718 = get(s2_39066, NM(1978), SITE(47129)); truthy(t75718) ? t75718 : made(SHAPE(735), {Value(object()), Value(object())}); }); Value bests_39068 = ({ const Value t75721 = ({ const Value t75719 = global(NM(50), SITE(47130)); ({ const Value t75720[] = {get(get(s2_39066, NM(1907), SITE(47131)), NM(2001), SITE(47132))}; invoke(t75719, NM(51), SITE(47133), t75720, uint32_t(1)); }); }); ({ const Value t75722[] = {Value(function(w4950, "", 1, {}, 2))}; invoke(t75721, NM(16), SITE(47134), t75722, uint32_t(1)); }); }); Value best2_39069 = element(({ const Value t75723 = bests_39068; ({ const Value t75724[] = {Value(function(w4951, "", 2, {}, 2))}; invoke(t75723, NM(67), SITE(47135), t75724, uint32_t(1)); }); }), 0.0); Value both_39070 = ({ const Value t75728 = ({ const Value t75725 = global(NM(50), SITE(47136)); ({ const Value t75726[] = {({ const Value t75727 = get(get(s2_39066, NM(1907), SITE(47137)), NM(337), SITE(47138)); truthy(t75727) ? t75727 : Value(object()); })}; invoke(t75725, NM(442), SITE(47139), t75726, uint32_t(1)); }); }); ({ const Value t75729[] = {Value(function(w4952, "", 1, {s2_39066}, 2))}; invoke(t75728, NM(355), SITE(47140), t75729, uint32_t(1)); }); });
return made(SHAPE(736), {s2_39066, get(st4_39067, NM(181), SITE(47141)), get(st4_39067, NM(1897), SITE(47142)), Value(f4948(s2_39066, D9_38972)), ({ const Value t75730 = D9_38972; ({ const Value t75731[] = {s2_39066}; invoke(t75730, NM(1340), SITE(47143), t75731, uint32_t(1)); }); }), ({ const Value t75732 = best2_39069; !truthy(t75732) ? t75732 : element(best2_39069, 1.0); }), (truthy(both_39070) ? element(get(get(s2_39066, NM(1907), SITE(47144)), NM(2001), SITE(47145)), both_39070) : Value(0.0)), (truthy(both_39070) ? element(get(get(s2_39066, NM(1907), SITE(47146)), NM(337), SITE(47147)), both_39070) : Value(0.0)), ({ const Value t75734 = get(get(st4_39067, NM(181), SITE(47148)), NM(269), SITE(47149)); !t75734.none() ? t75734 : Value((less(get(get(s2_39066, NM(1907), SITE(47150)), NM(2002), SITE(47151)), Value(4.0), 1) && (({ Value t75733 = get(get(s2_39066, NM(1907), SITE(47152)), NM(2002), SITE(47153)); (num(t75733) / Jmax(1.0, num(get(get(s2_39066, NM(1907), SITE(47154)), NM(960), SITE(47155))))); }) > 0.55))); })});
}
Value w4949(const Call& c) { (void)c; Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38972 = c.fn->held_()[1]; return Value(f4949(c[0], n3_38973, D9_38972)); }
// pjob 153172
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39279 = c.fn->held_()[0];   
return (equal(get(get(q2_39279, NM(356), SITE(47650)), NM(135), SITE(47651)), TX(2518)) ? glue({get(get(q2_39279, NM(356), SITE(47637)), NM(907), SITE(47638)), TX(3076), ({ const Value t76354[] = {get(get(q2_39279, NM(356), SITE(47639)), NM(110), SITE(47640))}; call(G.a_4628, undefined, t76354, uint32_t(1)); }), TX(3077), ({ const Value t76355[] = {get(get(q2_39279, NM(356), SITE(47641)), NM(861), SITE(47642))}; call(G.money_4599, undefined, t76355, uint32_t(1)); }), TX(3078)}) : glue({get(({ Value t76356 = G.RIVALS_4663; element(t76356, get(get(q2_39279, NM(356), SITE(47643)), NM(1754), SITE(47644))); }), NM(115), SITE(47645)), TX(3079), get(get(q2_39279, NM(356), SITE(47646)), NM(85), SITE(47647)), TX(3080), ({ const Value t76357[] = {get(get(q2_39279, NM(356), SITE(47648)), NM(861), SITE(47649))}; call(G.money_4599, undefined, t76357, uint32_t(1)); }), TX(2794)}));
}
// grudgeOffers 153405
Value f5050(Value s2_39406) { Globals& G = *now_; 
Value car3_39407 = element(({ const Value t76796 = ({ const Value t76794 = get(s2_39406, NM(1389), SITE(48036)); ({ const Value t76795[] = {Value(function(w5051, "", 1, {s2_39406}, 2))}; invoke(t76794, NM(52), SITE(48037), t76795, uint32_t(1)); }); }); ({ const Value t76797[] = {Value(function(w5052, "", 2, {}, 2))}; invoke(t76796, NM(67), SITE(48038), t76797, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_39407)) {
return Value(array());
}
Value now4_39408 = ({ const Value t76798[] = {s2_39406}; call(G.stamp2_4713, undefined, t76798, uint32_t(1)); }); Value out10_39409 = Value(array());
for (Walk t76799(({ const Value t76800[] = {s2_39406, ({ const Value t76801 = global(NM(50), SITE(48039)); ({ const Value t76802[] = {G.RIVALS_4663}; invoke(t76801, NM(442), SITE(48040), t76802, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t76800, uint32_t(2)); })); t76799.next();) { Value id_39413 = t76799.now();
{
Value r_39414 = element(G.RIVALS_4663, id_39413); Value m3_39415 = element(get(s2_39406, NM(1945), SITE(48041)), id_39413);
if ((((less(lengthOf(out10_39409, SITE(48042)), Value(2.0), 3) || less(get(m3_39415, NM(922), SITE(48043)), now4_39408, 1)) || less(get(m3_39415, NM(2014), SITE(48044)), Value(50.0), 0)) || less(get(m3_39415, NM(2039), SITE(48045)), now4_39408, 1))) {
continue;
}
double theirs_39416 = ({ Value t76804 = element(get(({ Value t76803 = G.T3_4615; element(t76803, get(r_39414, NM(110), SITE(48046))); }), NM(1855), SITE(48047)), 0.0); (num(t76804) * num(get(r_39414, NM(852), SITE(48048)))); }); double mine5_39417 = f4984(car3_39407, Value(0.0), undefined); double gap3_39418 = (theirs_39416 - mine5_39417);
if (((std::fabs(gap3_39418) > 1.6) && ({ Value t76805 = get(r_39414, NM(110), SITE(48049)); !equal(t76805, get(car3_39407, NM(110), SITE(48050))); }))) {
continue;
}
if (!truthy(({ const Value t76806[] = {s2_39406, Value(({ double t76809 = ({ double t76807 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_39415, NM(2037), SITE(48051)))))); (t76807 + (num(get(s2_39406, NM(64), SITE(48052))) / 500.0)); }); (t76809 + (((num(now4_39408) - num(({ const Value t76808 = get(get(s2_39406, NM(1920), SITE(48053)), NM(1123), SITE(48054)); truthy(t76808) ? t76808 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4606, undefined, t76806, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t76810 = out10_39409; ({ const Value t76811[] = {f5049(s2_39406, id_39413, car3_39407)}; invoke(t76810, NM(2), SITE(48055), t76811, uint32_t(1)); }); });
}
}
return out10_39409;
}
// function 153406
Value w5052(const Call& c) { (void)c;     Value x_39411 = c[0]; Value y_39412 = c[1]; 
return Value(({ double t76814 = f4984(x_39411, undefined, undefined); (t76814 - f4984(y_39412, undefined, undefined)); }));
}
// function 154700
Value w5103(const Call& c) { Globals& G = *now_; (void)c;   const Value e_39586 = c.fn->held_()[0];  Value x_39592 = c[0]; Value y_39593 = c[1]; 
return Value(({ Value t77494 = ({ const Value t77492[] = {element(get(e_39586, NM(2096), SITE(48697)), x_39592)}; call(G.isRival_4717, undefined, t77492, uint32_t(1)); }); (num(t77494) - num(({ const Value t77493[] = {element(get(e_39586, NM(2096), SITE(48698)), y_39593)}; call(G.isRival_4717, undefined, t77493, uint32_t(1)); }))); }));
}
// usual2 154735
Value f5107(Value s2_39605, Value e_39606) { Globals& G = *now_; 

if (truthy(get(e_39606, NM(2103), SITE(48708)))) {
return Value((f5108(get(e_39606, NM(2103), SITE(48709)), e_39606, s2_39605) * 1.01));
}
Value f3_39608 = ({ const Value t77505[] = {e_39606, get(e_39606, NM(2095), SITE(48710))}; call(G.fieldOf_4824, undefined, t77505, uint32_t(2)); }); Value p_39609 = ({ const Value t77506[] = {s2_39605, get(e_39606, NM(2095), SITE(48711))}; call(G.person5_4718, undefined, t77506, uint32_t(2)); });
return (truthy(f3_39608) ? Value(({ double t77507 = f5108(get(f3_39608, NM(110), SITE(48712)), e_39606, s2_39605); (t77507 * num(get(f3_39608, NM(135), SITE(48713)))); })) : ({ double t77513 = ({ double t77508 = f5108(get(p_39609, NM(110), SITE(48714)), e_39606, s2_39605); (t77508 * num(get(p_39609, NM(852), SITE(48715)))); }); add(Value(t77513), ({ const Value t77512 = ({ Value t77510; t77510 = ({ const Value t77511 = get(e_39606, NM(236), SITE(48716)); if (t77511.none()) goto L77509; get(t77511, NM(381), SITE(48717)); }); L77509: t77510; }); truthy(t77512) ? t77512 : Value(0.0); })); }));
}
// hang2 157138
Value f5307(Value id_40331, Value f3_40332, Value P14_40323, Value p_40329, Value X_40327, Value B12_40328, Value k_40326) { 
Value q2_40333 = element(get(P14_40323, NM(53), SITE(50906)), id_40331);
if (truthy(q2_40333)) {
(void)({ const Value t79931 = p_40329; ({ const Value t79932[] = {({ const Value t79933[] = {get(q2_40333, NM(7), SITE(50907))}; call(X_40327, undefined, t79933, uint32_t(1)); }), Value((num(B12_40328) - (num(get(q2_40333, NM(8), SITE(50908))) * num(k_40326)))), f3_40332}; invoke(t79931, NM(53), SITE(50909), t79932, uint32_t(3)); }); });
}
return undefined;
}
// function 158111
Value w5402(const Call& c) { (void)c;   const Value n3_40651 = c.fn->held_()[0]; const Value c2_40650 = c.fn->held_()[1]; const Value d_40633 = c.fn->held_()[2];  Value p3_40652 = c[0]; 
return ({ const Value t80693 = p3_40652; ({ const Value t80694[] = {(equal(n3_40651, Value(0.0)) ? TX(4058) : TX(4059)), f5395(c2_40650, d_40633), Value(0.0)}; invoke(t80693, NM(217), SITE(51307), t80694, uint32_t(3)); }); });
}
// function 158750
Value w5446(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40820 = num(c.fn->held_()[0]); const Value dim12_40808 = c.fn->held_()[1]; const Value D9_40806 = c.fn->held_()[2]; const Value R3_40805 = c.fn->held_()[3]; const bool sn_40812 = truthy(c.fn->held_()[4]); const Value d_40807 = c.fn->held_()[5];  Value p2_40843 = c[0]; 
double E2_40844 = 2.62; double top2_40845 = (E2_40844 + (W8_40820 * 0.36));
(void)({ const Value t81083 = p2_40843; ({ const Value t81084[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W8_40820), Value(0.0)}), listed({Value(W8_40820), Value(E2_40844)}), listed({Value((W8_40820 / 2.0)), Value(top2_40845)}), listed({Value(0.0), Value(E2_40844)})}), ({ const Value t81085[] = {get(D9_40806, NM(341), SITE(51548))}; call(dim12_40808, undefined, t81085, uint32_t(1)); })}; invoke(t81083, NM(221), SITE(51549), t81084, uint32_t(2)); }); });
(void)({ const Value t81086 = get(p2_40843, NM(7), SITE(51550)); invoke(t81086, NM(31), SITE(51551), nullptr, uint32_t(0)); });
(void)({ const Value t81087 = get(p2_40843, NM(7), SITE(51552)); invoke(t81087, NM(159), SITE(51553), nullptr, uint32_t(0)); });
(void)({ const Value t81088 = get(p2_40843, NM(7), SITE(51554)); ({ const Value t81089[] = {Value(0.0), Value(0.0)}; invoke(t81088, NM(166), SITE(51555), t81089, uint32_t(2)); }); });
(void)({ const Value t81090 = get(p2_40843, NM(7), SITE(51556)); ({ const Value t81091[] = {Value(W8_40820), Value(0.0)}; invoke(t81090, NM(165), SITE(51557), t81091, uint32_t(2)); }); });
(void)({ const Value t81092 = get(p2_40843, NM(7), SITE(51558)); ({ const Value t81093[] = {Value(W8_40820), Value(E2_40844)}; invoke(t81092, NM(165), SITE(51559), t81093, uint32_t(2)); }); });
(void)({ const Value t81094 = get(p2_40843, NM(7), SITE(51560)); ({ const Value t81095[] = {Value((W8_40820 / 2.0)), Value(top2_40845)}; invoke(t81094, NM(165), SITE(51561), t81095, uint32_t(2)); }); });
(void)({ const Value t81096 = get(p2_40843, NM(7), SITE(51562)); ({ const Value t81097[] = {Value(0.0), Value(E2_40844)}; invoke(t81096, NM(165), SITE(51563), t81097, uint32_t(2)); }); });
(void)({ const Value t81098 = get(p2_40843, NM(7), SITE(51564)); invoke(t81098, NM(164), SITE(51565), nullptr, uint32_t(0)); });
(void)({ const Value t81099 = get(p2_40843, NM(7), SITE(51566)); invoke(t81099, NM(290), SITE(51567), nullptr, uint32_t(0)); });
if (truthy(get(D9_40806, NM(2213), SITE(51568)))) {
{
{ double r_40849 = 0.0;
for (; (r_40849 < 58.0); (r_40849 = (r_40849 + 1.0))) {
{ double c2_40850 = (-1.0);
for (; (c2_40850 < (W8_40820 / 0.22)); (c2_40850 = (c2_40850 + 1.0))) {
if (less(call(R3_40805, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_40851 = ({ double t81102 = (c2_40850 * 0.22); (t81102 + (truthy(double(i32(r_40849) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_40852 = ({ const Value t81103[] = {Value(q2_40851), Value(0.0), Value(W8_40820)}; call(G.clamp36_5010, undefined, t81103, uint32_t(3)); }); Value e_40853 = ({ const Value t81104[] = {Value((q2_40851 + 0.21)), Value(0.0), Value(W8_40820)}; call(G.clamp36_5010, undefined, t81104, uint32_t(3)); });
if (less(e_40853, l_40852, 1)) {
(void)({ const Value t81105 = p2_40843; ({ const Value t81106[] = {l_40852, Value((r_40849 * 0.075)), Value((num(e_40853) - num(l_40852))), Value(0.068), ({ const Value t81107[] = {({ const Value t81108[] = {({ const Value t81109[] = {get(D9_40806, NM(341), SITE(51569))}; call(G.hex12_5020, undefined, t81109, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc15_5018, undefined, t81108, uint32_t(3)); })}; call(dim12_40808, undefined, t81107, uint32_t(1)); }), Value(0.0)}; invoke(t81105, NM(126), SITE(51570), t81106, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_40854 = 0.0;
for (; (n3_40854 < (W8_40820 * 300.0)); (n3_40854 = (n3_40854 + 1.0))) {
(void)({ const Value t81111 = p2_40843; ({ const Value t81112[] = {Value((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * W8_40820)), Value((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t81113[] = {({ const Value t81114[] = {({ const Value t81115[] = {get(D9_40806, NM(341), SITE(51571))}; call(G.hex12_5020, undefined, t81115, uint32_t(1)); }), (less(call(R3_40805, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc15_5018, undefined, t81114, uint32_t(3)); }), Value(0.6)}; call(dim12_40808, undefined, t81113, uint32_t(2)); }), Value(0.0)}; invoke(t81111, NM(126), SITE(51572), t81112, uint32_t(6)); }); });
} }
}
(void)({ const Value t81116 = p2_40843; ({ const Value t81117[] = {Value(0.0), Value(0.0), Value(W8_40820), Value(0.26), ({ const Value t81118[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim12_40808, undefined, t81118, uint32_t(1)); })}; invoke(t81116, NM(126), SITE(51573), t81117, uint32_t(5)); }); });
(void)({ const Value t81119 = get(p2_40843, NM(7), SITE(51574)); invoke(t81119, NM(38), SITE(51575), nullptr, uint32_t(0)); });
(void)({ const Value t81120 = p2_40843; ({ const Value t81121[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_40844), ({ const Value t81122[] = {get(D9_40806, NM(1054), SITE(51576))}; call(dim12_40808, undefined, t81122, uint32_t(1)); }), Value(0.0)}; invoke(t81120, NM(126), SITE(51577), t81121, uint32_t(6)); }); });
(void)({ const Value t81123 = p2_40843; ({ const Value t81124[] = {Value((W8_40820 - 0.05)), Value(0.0), Value(0.08), Value(E2_40844), ({ const Value t81125[] = {get(D9_40806, NM(1054), SITE(51578))}; call(dim12_40808, undefined, t81125, uint32_t(1)); }), Value(0.0)}; invoke(t81123, NM(126), SITE(51579), t81124, uint32_t(6)); }); });
for (Walk t81126(listed({Value(0.0), Value(1.0)})); t81126.next();) { Value u_40855 = t81126.now();
{

(void)({ const Value t81127 = p2_40843; ({ const Value t81128[] = {listed({listed({Value(f5448((-0.32), u_40855, W8_40820)), Value((E2_40844 - 0.26))}), listed({Value(f5448((W8_40820 / 2.0), u_40855, W8_40820)), Value((top2_40845 + 0.06))}), listed({Value(f5448((W8_40820 / 2.0), u_40855, W8_40820)), Value((top2_40845 + 0.3))}), listed({Value(f5448((-0.32), u_40855, W8_40820)), Value((E2_40844 - 0.02))})}), ({ const Value t81129[] = {get(D9_40806, NM(1054), SITE(51580))}; call(dim12_40808, undefined, t81129, uint32_t(1)); })}; invoke(t81127, NM(221), SITE(51581), t81128, uint32_t(2)); }); });
(void)({ const Value t81130 = p2_40843; ({ const Value t81131[] = {listed({listed({Value(f5448((-0.36), u_40855, W8_40820)), Value((E2_40844 - 0.03))}), listed({Value(f5448((W8_40820 / 2.0), u_40855, W8_40820)), Value((top2_40845 + 0.29))}), listed({Value(f5448((W8_40820 / 2.0), u_40855, W8_40820)), Value((top2_40845 + 0.4))}), listed({Value(f5448((-0.4), u_40855, W8_40820)), Value((E2_40844 + 0.05))})}), ({ const Value t81132[] = {(sn_40812 ? TX(4064) : ({ const Value t81133 = get(D9_40806, NM(249), SITE(51582)); truthy(t81133) ? t81133 : TX(4099); }))}; call(dim12_40808, undefined, t81132, uint32_t(1)); })}; invoke(t81130, NM(221), SITE(51583), t81131, uint32_t(2)); }); });
}
}
(void)({ const Value t81134 = p2_40843; ({ const Value t81135[] = {listed({listed({Value((W8_40820 - 0.26)), Value(0.1)}), listed({Value((W8_40820 - 0.26)), Value((E2_40844 - 0.1))}), listed({Value((W8_40820 + 0.16)), Value((E2_40844 - 0.02))})}), ({ const Value t81136[] = {TX(4100)}; call(dim12_40808, undefined, t81136, uint32_t(1)); }), Value(0.07)}; invoke(t81134, NM(255), SITE(51584), t81135, uint32_t(3)); }); });
(void)({ const Value t81137 = p2_40843; ({ const Value t81138[] = {listed({listed({Value((W8_40820 - 0.26)), Value(0.12)}), listed({Value((W8_40820 - 0.1)), Value(0.04)})}), ({ const Value t81139[] = {TX(4100)}; call(dim12_40808, undefined, t81139, uint32_t(1)); }), Value(0.07)}; invoke(t81137, NM(255), SITE(51585), t81138, uint32_t(3)); }); });
for (Walk t81140(listed({Value(0.8), Value(2.0)})); t81140.next();) { Value y_40858 = t81140.now();
(void)({ const Value t81141 = p2_40843; ({ const Value t81142[] = {Value((W8_40820 - 0.31)), y_40858, Value(0.1), Value(0.04), ({ const Value t81143[] = {TX(4101)}; call(dim12_40808, undefined, t81143, uint32_t(1)); }), Value(0.0)}; invoke(t81141, NM(126), SITE(51586), t81142, uint32_t(6)); }); });
}
(void)({ const Value t81144 = p2_40843; ({ const Value t81145[] = {Value((W8_40820 / 2.0)), Value(3.05), Value(function(w5449, "", 1, {dim12_40808, D9_40806, d_40807}, 2))}; invoke(t81144, NM(431), SITE(51587), t81145, uint32_t(3)); }); });
return undefined;
}
// function 159560
Value w5495(const Call& c) { (void)c;     Value p2_41012 = c[0]; 
(void)({ const Value t81807 = p2_41012; ({ const Value t81808[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4232)}; invoke(t81807, NM(126), SITE(51907), t81808, uint32_t(5)); }); });
(void)({ const Value t81809 = p2_41012; ({ const Value t81810[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4233)}; invoke(t81809, NM(126), SITE(51908), t81810, uint32_t(5)); }); });
return undefined;
}
// function 159641
Value w5514(const Call& c) { (void)c;   const double L3_41043 = num(c.fn->held_()[0]);  Value p3_41044 = c[0]; 
return ({ const Value t81945 = p3_41044; ({ const Value t81946[] = {Value(0.5), Value(function(w5515, "", 0, {p3_41044, Value(L3_41043)}, 2))}; invoke(t81945, NM(982), SITE(51975), t81946, uint32_t(2)); }); });
}
// function 159962
Value w5547(const Call& c) { (void)c;   const Value t_41093 = c.fn->held_()[0];  Value p2_41108 = c[0]; 
(void)({ const Value t82130 = p2_41108; ({ const Value t82131[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t82130, NM(315), SITE(52090), t82131, uint32_t(3)); }); });
(void)({ const Value t82132 = p2_41108; ({ const Value t82133[] = {TX(4327), TX(4328)}; invoke(t82132, NM(217), SITE(52091), t82133, uint32_t(2)); }); });
{ double n3_41109 = 0.0;
for (; (n3_41109 < 12.0); (n3_41109 = (n3_41109 + 1.0))) {
{
double q2_41110 = (M_PI * (0.12 + (n3_41109 * 0.066)));
(void)({ const Value t82135 = p2_41108; ({ const Value t82136[] = {listed({listed({Value((std::cos(q2_41110) * 0.08)), Value((0.02 + (std::sin(q2_41110) * 0.08)))}), listed({Value((std::cos(q2_41110) * 0.115)), Value((0.02 + (std::sin(q2_41110) * 0.115)))})}), TX(4329), Value(0.006)}; invoke(t82135, NM(183), SITE(52092), t82136, uint32_t(3)); }); });
}
} }
(void)({ const Value t82137 = p2_41108; ({ const Value t82138[] = {Value(0.12), Value(0.022), Value(0.009), TX(4330), Value(0.0)}; invoke(t82137, NM(112), SITE(52093), t82138, uint32_t(5)); }); });
(void)({ const Value t82139 = p2_41108; ({ const Value t82140[] = {Value(0.085), Value(0.045), Value(0.005), TX(4330), Value(0.0)}; invoke(t82139, NM(112), SITE(52094), t82140, uint32_t(5)); }); });
for (Walk t82141(listed({Value((-0.05)), Value(0.04)})); t82141.next();) { Value d_41111 = t82141.now();
(void)({ const Value t82142 = p2_41108; ({ const Value t82143[] = {listed({listed({d_41111, Value(0.012)}), listed({add(d_41111, Value((0.015 * std::sin(({ double t82144 = (num(t_41093) * 9.0); (t82144 + (num(d_41111) * 50.0)); }))))), Value(0.0)})}), TX(4331), Value(0.01)}; invoke(t82142, NM(183), SITE(52095), t82143, uint32_t(3)); }); });
}
return undefined;
}
// view 161011
Value w5647(const Call& c) { (void)c;   const Value P14_41410 = c.fn->held_()[0];  Value t_41418 = c[0]; 
return listed({add(get(P14_41410, NM(128), SITE(52468)), Value(0.3)), Value(1.15), Value(1.3)});
}
// corner3 161066
Value f5668(Value c2_41485) { Globals& G = *now_; 
const Value t82915 = c2_41485; needObject(t82915); Value P14_41486 = get(t82915, NM(630), SITE(52547)); Value G16_41487 = get(t82915, NM(425), SITE(52548)); double hit2_41488 = 1.7; double len2_41490 = 12.6; Value C5_41491 = add(get(G16_41487, NM(128), SITE(52549)), Value(0.3)); Value d_41492 = ({ const Value t82916[] = {TX(4407), C5_41491, made(SHAPE(918), {Value(4.2), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t82916, uint32_t(3)); });
(void)({ const Value t82919 = ({ const Value t82917 = d_41492; ({ const Value t82918[] = {add(get(G16_41487, NM(532), SITE(52550)), Value(0.25)), Value(1.0)}; invoke(t82917, NM(916), SITE(52551), t82918, uint32_t(2)); }); }); ({ const Value t82920[] = {Value((-1.0))}; invoke(t82919, NM(641), SITE(52552), t82920, uint32_t(1)); }); });
Value wave_41493 = get(d_41492, NM(122), SITE(52553));
(void)({ const Value t82929 = ({ const Value t82927 = ({ const Value t82925 = ({ const Value t82923 = ({ const Value t82921 = d_41492; ({ const Value t82922[] = {TX(959), Value(1.6)}; invoke(t82921, NM(920), SITE(52554), t82922, uint32_t(2)); }); }); ({ const Value t82924[] = {TX(988), Value(1.0)}; invoke(t82923, NM(920), SITE(52555), t82924, uint32_t(2)); }); }); ({ const Value t82926[] = {TX(788), Value(1.8)}; invoke(t82925, NM(920), SITE(52556), t82926, uint32_t(2)); }); }); ({ const Value t82928[] = {TX(792), Value(9.0)}; invoke(t82927, NM(920), SITE(52557), t82928, uint32_t(2)); }); }); invoke(t82929, NM(75), SITE(52558), nullptr, uint32_t(0)); });
return made(SHAPE(916), {Value(len2_41490), Value(function(w5670, "view", 1, {P14_41486}, 2)), listed({listed({Value(8.2), TX(2769), TX(4408)})}), listed({listed({Value(0.0), TX(4409), Value(0.0), Value(0.6), Value(hit2_41488)}), listed({Value(hit2_41488), TX(4398), Value(4.0), Value(0.2)}), listed({Value((hit2_41488 + 0.01)), TX(4410), Value(4.0), Value(0.15)}), listed({add(wave_41493, Value(0.2)), TX(965), Value(4.0)})}), Value(function(w5671, "at", 1, {Value(hit2_41488), d_41492, P14_41486, G16_41487}, 0))});
}
Value w5668(const Call& c) { (void)c;  return Value(f5668(c[0])); }
// function 161208
Value w5719(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41625 = c[0]; 
(void)({ const Value t83168 = p2_41625; ({ const Value t83169[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU74_5081, TX(3845), Value(0.007)}; invoke(t83168, NM(175), SITE(52729), t83169, uint32_t(7)); }); });
(void)({ const Value t83170 = p2_41625; ({ const Value t83171[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1661), Value(0.012)}; invoke(t83170, NM(183), SITE(52730), t83171, uint32_t(3)); }); });
return undefined;
}
// draw 161615
Value w5796(const Call& c) { (void)c;   const Value X_41959 = c.fn->held_()[0]; const double arm3_41957 = num(c.fn->held_()[1]); const double L3_41958 = num(c.fn->held_()[2]); const double pump_41952 = num(c.fn->held_()[3]); const Value y_41950 = c.fn->held_()[4]; const Value G16_41949 = c.fn->held_()[5]; const Value d_41953 = c.fn->held_()[6]; const Value out10_41955 = c.fn->held_()[7];  Value p_41960 = c[0]; Value i_41961 = c[1]; Value t83801 = c[2]; if (t83801.undef()) t83801 = Value(object()); Value s2_41962 = t83801; 
(void)({ const Value t83802 = p_41960; ({ const Value t83803[] = {X_41959, Value(0.0), Value(function(w5797, "", 1, {Value(arm3_41957), Value(L3_41958), Value(pump_41952), i_41961, y_41950, s2_41962, G16_41949}, 2)), Value(0.0), d_41953, Value(1.0)}; invoke(t83802, NM(431), SITE(53113), t83803, uint32_t(6)); }); });
if (!equal(i_41961, ({ 0.0; undefined; }))) {
(void)({ const Value t83804 = p_41960; ({ const Value t83805[] = {Value((num(X_41959) - (num(d_41953) * num(out10_41955)))), y_41950, Value(function(w5798, "", 1, {i_41961, s2_41962}, 2)), ({ const Value t83806 = get(s2_41962, NM(2211), SITE(53114)); truthy(t83806) ? t83806 : Value(0.0); })}; invoke(t83804, NM(431), SITE(53115), t83805, uint32_t(4)); }); });
}
return undefined;
}
// view 161827
Value w5847(const Call& c) { (void)c;   const Value X_42151 = c.fn->held_()[0]; const double s2_42154 = num(c.fn->held_()[1]); const double up6_42149 = num(c.fn->held_()[2]); const Value G16_42147 = c.fn->held_()[3];  Value t_42158 = c[0]; 
return (less(t_42158, Value(8.7), 0) ? listed({add(X_42151, Value((s2_42154 * 0.35))), Value((truthy(up6_42149) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G16_42147, NM(128), SITE(53304)), Value(1.2), Value(1.08)}));
}
// still 675
Value w6191(const Call& c) { Globals& G = *now_; (void)c;     Value c2_43399 = c[0]; 
return Value((equal(c2_43399, get(G.C_30, NM(855), SITE(57113))) ? (1.0 - ({ Value t87997 = get(G.EYE_73, NM(101), SITE(57111)); (num(t87997) * (truthy(get(G.low_60, NM(2362), SITE(57112))) ? 1.0 : 0.72)); })) : 1.0));
}
// X 960
Value w6237(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_43607 = c.fn->held_()[0];  Value r_43616 = c[0]; 
return Value(((num(r_43616) / num(get(self, NM(2474), SITE(57534)))) * num(w_43607)));
}
// function 1350
Value w6286(const Call& c) { (void)c;   const Value clamp52_43684 = c.fn->held_()[0]; const Value p_43881 = c.fn->held_()[1];  Value f3_43886 = c[0]; Value i_43887 = c[1]; 
double x_43888 = ({ double t89014 = ((-119.0) + (num(i_43887) * 66.0)); (t89014 + (40.0 * num(({ const Value t89013[] = {f3_43886}; call(clamp52_43684, undefined, t89013, uint32_t(1)); })))); });
(void)({ const Value t89015 = p_43881; ({ const Value t89016[] = {TX(5269), Value(2.4), Value(x_43888), Value(71.0), Value(x_43888), Value(83.0)}; invoke(t89015, NM(48), SITE(57880), t89016, uint32_t(6)); }); });
return undefined;
}
// function 1395
Value w6290(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43900 = c.fn->held_()[0];  Value f3_43905 = c[0]; Value i_43906 = c[1]; 
return ({ const Value t89080 = p_43900; ({ Arr* t89081 = array(6); spread(t89081, element(get(self, NM(200), SITE(57919)), i_43906)); t89081->push(Value(20.0)); t89081->push(Value((-125.0))); t89081->push(Value(125.0)); t89081->push(f3_43905); t89081->push(TX(5288)); const Value t89081r = invoke(t89080, NM(2509), SITE(57920), t89081->a, uint32_t(t89081->n)); keep(t89081); t89081r; }); });
}
// live 1894
Value w6320(const Call& c) { (void)c; Value self = c.self;  const Value water5_43687 = c.fn->held_()[0]; const Value oilP2_43685 = c.fn->held_()[1]; const Value fuel2_43688 = c.fn->held_()[2]; const Value TAU87_43692 = c.fn->held_()[3]; const Value clk2_43682 = c.fn->held_()[4]; const Value SOFT8_43700 = c.fn->held_()[5]; const Value TOP13_43704 = c.fn->held_()[6]; const Value bodyOf3_43694 = c.fn->held_()[7]; const Value clamp52_43684 = c.fn->held_()[8]; const Value U2_43693 = c.fn->held_()[9];  Value p_44140 = c[0]; Value S37_44141 = c[1]; Value D9_44142 = c[2]; Value v_44143 = c[3]; 
Value t_44144 = get(v_44143, NM(122), SITE(58313)); Value N8_44145 = TX(5452); Value d_44146 = construct(global(NM(511), SITE(58314)), nullptr, uint32_t(0));
(void)({ const Value t89767 = listed({({ const Value t89764[] = {t_44144}; call(water5_43687, undefined, t89764, uint32_t(1)); }), ({ const Value t89765[] = {t_44144}; call(oilP2_43685, undefined, t89765, uint32_t(1)); }), ({ const Value t89766[] = {t_44144, D9_44142}; call(fuel2_43688, undefined, t89766, uint32_t(2)); }), Value((truthy(get(t_44144, NM(2317), SITE(58316))) ? 0.56 : (truthy(get(v_44143, NM(101), SITE(58315))) ? 0.36 : 0.5)))}); ({ const Value t89768[] = {Value(function(w6321, "", 2, {p_44140, N8_44145, self}, 2))}; invoke(t89767, NM(21), SITE(58317), t89768, uint32_t(1)); }); });
double h4_44147 = ({ double t89771 = Jmod(num(({ const Value t89769 = d_44146; invoke(t89769, NM(1265), SITE(58318), nullptr, uint32_t(0)); })), 12.0); (t89771 + (num(({ const Value t89770 = d_44146; invoke(t89770, NM(1266), SITE(58319), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44148 = ({ const Value t89772 = d_44146; invoke(t89772, NM(1266), SITE(58320), nullptr, uint32_t(0)); });
(void)({ const Value t89773 = p_44140; ({ const Value t89774[] = {Value(70.0), Value(6.0), Value((((h4_44147 / 12.0) * num(TAU87_43692)) - (M_PI / 2.0))), TX(5171), Value(8.4), Value(2.0), N8_44145, Value(0.0)}; invoke(t89773, NM(549), SITE(58321), t89774, uint32_t(8)); }); });
(void)({ const Value t89775 = p_44140; ({ const Value t89776[] = {Value(70.0), Value(6.0), Value((((num(m3_44148) / 60.0) * num(TAU87_43692)) - (M_PI / 2.0))), TX(5171), Value(12.6), Value(1.6), N8_44145, Value(0.0)}; invoke(t89775, NM(549), SITE(58322), t89776, uint32_t(8)); }); });
(void)f6254(p_44140, get(v_44143, NM(897), SITE(58323)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ Value t89779 = get(v_44143, NM(35), SITE(58324)); f6254(p_44140, t89779, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t89777 = v_44143; ({ const Value t89778[] = {TX(5149), TX(5170)}; invoke(t89777, NM(239), SITE(58325), t89778, uint32_t(2)); }); }), undefined, SOFT8_43700); });
for (Walk t89780(listed({listed({Value((-70.0)), ({ const Value t89782[] = {Value(((-130.0) + (260.0 * num(f6259(v_44143, f6255(D9_44142, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t89782, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t89783 = p_44140; ({ const Value t89784[] = {S37_44141, get(v_44143, NM(0), SITE(58326))}; invoke(t89783, NM(1383), SITE(58327), t89784, uint32_t(2)); }); })})})); t89780.next();) { const Value t89781 = listOf(t89780.now()); Value X_44151 = element(t89781, 0.0); Value w_44152 = element(t89781, 1.0);
{
(void)({ const Value t89785 = p_44140; ({ const Value t89786[] = {X_44151, Value((-30.0)), w_44152, TX(5246), Value(54.0), Value(3.4), N8_44145, Value(10.0)}; invoke(t89785, NM(549), SITE(58328), t89786, uint32_t(8)); }); });
(void)({ const Value t89787 = p_44140; ({ const Value t89788[] = {X_44151, Value((-30.0)), Value(7.4), TX(5453)}; invoke(t89787, NM(231), SITE(58329), t89788, uint32_t(4)); }); });
(void)({ const Value t89789 = p_44140; ({ const Value t89790[] = {X_44151, Value((-30.0)), Value(3.0), TX(5454)}; invoke(t89789, NM(231), SITE(58330), t89790, uint32_t(4)); }); });
}
}
return undefined;
}
// a2 2043
Value f6333(double v_44232, Value clk2_43682) { 
return ({ const Value t90009[] = {Value(((-125.0) + ((250.0 * (v_44232 + 1.0)) / 3.0)))}; call(clk2_43682, undefined, t90009, uint32_t(1)); });
}
// function 2615
Value w6381(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44592 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44597 = c.fn->held_()[3]; const Value hub2_44598 = c.fn->held_()[4];  Value f3_44599 = c[0]; Value i_44600 = c[1]; 
const Value t90905 = listOf(element(get(self, NM(1152), SITE(58982)), i_44600)); Value X_44601 = element(t90905, 0.0); Value y_44602 = element(t90905, 1.0); Value r_44603 = element(t90905, 5.0); double q2_44604 = (num(r_44603) / 26.0);
(void)({ const Value t90906 = p_44592; ({ const Value t90907[] = {X_44601, y_44602, ({ const Value t90908[] = {Value(((-120.0) + (240.0 * num(({ const Value t90909[] = {f3_44599, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t90909, uint32_t(3)); })))))}; call(clk2_43682, undefined, t90908, uint32_t(1)); }), TX(5171), Value((22.0 * q2_44604)), Value(1.8), N8_44597, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t90906, NM(549), SITE(58983), t90907, uint32_t(9)); }); });
(void)({ const Value t90910 = p_44592; ({ const Value t90911[] = {X_44601, y_44602, Value((5.0 * q2_44604)), hub2_44598}; invoke(t90910, NM(231), SITE(58984), t90911, uint32_t(4)); }); });
(void)({ const Value t90912 = p_44592; ({ const Value t90913[] = {X_44601, y_44602, Value((5.0 * q2_44604)), Value(0.7), TX(5650)}; invoke(t90912, NM(47), SITE(58985), t90913, uint32_t(5)); }); });
return undefined;
}
// max 3097
Value w6429(const Call& c) { (void)c;     Value r_44925 = c[0]; 
return Value((std::ceil(((num(r_44925) * 1.2) / 1000.0)) * 1000.0));
}
// star 4023
Value w6466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45055 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45168 = box(c[0]); Value px3_45169 = c[1]; Value py2_45170 = c[2]; Value h4_45171 = c[3]; Value on13_45172 = c[4]; Value ghost2_45173 = c[5]; Value t92060 = c[6]; if (t92060.undef()) t92060 = Value(object()); Value o_45174 = t92060; 
if (truthy(({ const Value t92062 = get(self, NM(94), SITE(59663)); !truthy(t92062) ? t92062 : ({ const Value t92061[] = {on13_45172}; call(G.bright_110, undefined, t92061, uint32_t(1)); }); }))) {
(void)({ const Value t92063 = get(self, NM(94), SITE(59664)); ({ const Value t92064[] = {Value(function(w6467, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45168), 0), px3_45169, py2_45170, h4_45171, on13_45172, o_45174, self}, 2))}; invoke(t92063, NM(2), SITE(59665), t92064, uint32_t(1)); }); });
}
Value x_45175 = get(self, NM(7), SITE(59666)); Value n3_45176 = ({ const Value t92065 = get(o_45174, NM(1608), SITE(59667)); truthy(t92065) ? t92065 : Value(0.0); });
(void)(s2_45168->v = Value(toStr(s2_45168->v)));
if (truthy(n3_45176)) {
(void)(s2_45168->v = ({ const Value t92066 = s2_45168->v; ({ const Value t92067[] = {n3_45176, TX(197)}; invoke(t92066, NM(985), SITE(59668), t92067, uint32_t(2)); }); }));
}
double w_45177 = (num(h4_45171) * 0.58); double g_45178 = (num(h4_45171) * 0.24); double th2_45179 = (num(h4_45171) * 0.095); double W8_45180 = ((num(lengthOf(s2_45168->v, SITE(59669))) * (w_45177 + g_45178)) - g_45178); double sl_45181 = 0.12;
(void)({ const Value t92068 = x_45175; invoke(t92068, NM(31), SITE(59670), nullptr, uint32_t(0)); });
(void)({ const Value t92069 = x_45175; ({ const Value t92070[] = {px3_45169, py2_45170}; invoke(t92069, NM(180), SITE(59671), t92070, uint32_t(2)); }); });
if (truthy(get(o_45174, NM(2458), SITE(59672)))) {
(void)({ const Value t92071 = x_45175; ({ const Value t92072[] = {Value(Jmin(1.0, ({ Value t92073 = get(o_45174, NM(2458), SITE(59673)); (num(t92073) / (W8_45180 + (num(h4_45171) * sl_45181))); }))), Value(1.0)}; invoke(t92071, NM(155), SITE(59674), t92072, uint32_t(2)); }); });
}
(void)({ const Value t92074 = x_45175; ({ const Value t92075[] = {Value(1.0), Value(0.0), Value((-sl_45181)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92074, NM(1496), SITE(59675), t92075, uint32_t(6)); }); });
(void)({ const double t92076 = th2_45179; set(x_45175, NM(162), Value(t92076), SITE(59676)); t92076; });
(void)({ const Value t92077 = TX(666); set(x_45175, NM(157), t92077, SITE(59677)); t92077; });
for (Walk t92078(listed({Value(0.0), Value(1.0)})); t92078.next();) { Value lit6_45182 = t92078.now();
{
Value col_45183 = (truthy(lit6_45182) ? on13_45172 : ghost2_45173);
if (!truthy(col_45183)) {
continue;
}
(void)({ const Value t92079 = col_45183; set(x_45175, NM(158), t92079, SITE(59678)); t92079; });
(void)({ const Value t92080 = x_45175; invoke(t92080, NM(159), SITE(59679), nullptr, uint32_t(0)); });
double p_45184 = ((-W8_45180) / 2.0);
for (Walk t92081(s2_45168->v); t92081.next();) { Value ch2_45185 = t92081.now();
{
double l_45186 = (p_45184 + (th2_45179 / 2.0)); double r_45187 = ((p_45184 + w_45177) - (th2_45179 / 2.0)); double m3_45188 = ((l_45186 + r_45187) / 2.0); double t_45189 = (((-num(h4_45171)) / 2.0) + (th2_45179 / 2.0)); double b_45190 = ((num(h4_45171) / 2.0) - (th2_45179 / 2.0)); double e_45191 = (th2_45179 * 0.7);
(void)f6469(TX(1433), (l_45186 + e_45191), t_45189, (r_45187 - e_45191), t_45189, lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(572), r_45187, (t_45189 + e_45191), r_45187, (-e_45191), lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(1597), r_45187, e_45191, r_45187, (b_45190 - e_45191), lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(5758), (l_45186 + e_45191), b_45190, (r_45187 - e_45191), b_45190, lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(5759), l_45186, e_45191, l_45186, (b_45190 - e_45191), lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(1346), l_45186, (t_45189 + e_45191), l_45186, (-e_45191), lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(1356), (l_45186 + e_45191), 0.0, (m3_45188 - (e_45191 * 0.5)), 0.0, lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(1356), (m3_45188 + (e_45191 * 0.5)), 0.0, (r_45187 - e_45191), 0.0, lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(2489), (l_45186 + e_45191), (t_45189 + (e_45191 * 1.4)), (m3_45188 - (e_45191 * 0.6)), (-e_45191), lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(5760), (m3_45188 + (e_45191 * 0.6)), e_45191, (r_45187 - e_45191), (b_45190 - (e_45191 * 1.4)), lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(1391), (r_45187 - e_45191), (t_45189 + (e_45191 * 1.4)), (m3_45188 + (e_45191 * 0.6)), (-e_45191), lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(1391), (m3_45188 - (e_45191 * 0.6)), e_45191, (l_45186 + e_45191), (b_45190 - (e_45191 * 1.4)), lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(1391), m3_45188, (t_45189 + e_45191), m3_45188, (-e_45191), lit6_45182, x_45175, ch2_45185);
(void)f6469(TX(1391), m3_45188, e_45191, m3_45188, (b_45190 - e_45191), lit6_45182, x_45175, ch2_45185);
(void)(p_45184 = (p_45184 + (w_45177 + g_45178)));
}
}
(void)({ const Value t92082 = x_45175; invoke(t92082, NM(163), SITE(59680), nullptr, uint32_t(0)); });
}
}
(void)({ Value t92084; t92084 = ({ const Value t92085 = _Pen_45055->v; const Value t92086 = get(t92085, NM(476), SITE(59681)); if (t92086.none()) goto L92083; ({ const Value t92087[] = {x_45175, ({ const Value t92088 = s2_45168->v; invoke(t92088, NM(1054), SITE(59682), nullptr, uint32_t(0)); }), Value(((W8_45180 / 2.0) - ((num(lengthOf(({ const Value t92089 = s2_45168->v; invoke(t92089, NM(1054), SITE(59683), nullptr, uint32_t(0)); }), SITE(59684))) * (w_45177 + g_45178)) - g_45178))), Value(((-num(h4_45171)) / 2.0)), Value(((num(lengthOf(({ const Value t92090 = s2_45168->v; invoke(t92090, NM(1054), SITE(59685), nullptr, uint32_t(0)); }), SITE(59686))) * (w_45177 + g_45178)) - g_45178)), h4_45171}; call(t92086, t92085, t92087, uint32_t(6)); }); }); L92083: t92084; });
(void)({ const Value t92091 = x_45175; invoke(t92091, NM(38), SITE(59687), nullptr, uint32_t(0)); });
return undefined;
}
// function 4534
Value w6542(const Call& c) { (void)c;     Value q2_45555 = c[0]; Value i_45556 = c[1]; 
return Value((truthy(double(i32(num(i_45556)) & i32(1.0))) ? (num(q2_45555) * 0.945) : ((-40.0) + (num(add(q2_45555, Value(40.0))) * 0.945))));
}
// front 5307
Value w6597(const Call& c) { (void)c;     Value p_45855 = c[0]; Value S37_45856 = c[1]; 
Value a2_45857 = ({ const Value t93958 = p_45855; ({ const Value t93959[] = {S37_45856, get(S37_45856, NM(1095), SITE(60881))}; invoke(t93958, NM(1383), SITE(60882), t93959, uint32_t(2)); }); }); double c2_45858 = std::cos(num(a2_45857)); double s2_45859 = std::sin(num(a2_45857));
(void)({ const Value t93960 = p_45855; ({ const Value t93961[] = {TX(6027), Value(3.4), Value((c2_45858 * 75.0)), Value(((-11.0) + (s2_45859 * 75.0))), Value((c2_45858 * 86.0)), Value(((-11.0) + (s2_45859 * 86.0)))}; invoke(t93960, NM(48), SITE(60883), t93961, uint32_t(6)); }); });
return undefined;
}
// clip2 5395
Value f6604(Value c2_45903, Value x_45899) { Globals& G = *now_; 
(void)({ const Value t94092 = c2_45903; set(x_45899, NM(158), t94092, SITE(60967)); t94092; });
(void)({ const double t94093 = 2.6; set(x_45899, NM(162), Value(t94093), SITE(60968)); t94093; });
(void)({ const Value t94094 = TX(82); set(x_45899, NM(156), t94094, SITE(60969)); t94094; });
(void)({ const Value t94095 = x_45899; invoke(t94095, NM(159), SITE(60970), nullptr, uint32_t(0)); });
(void)({ const Value t94096 = x_45899; ({ const Value t94097[] = {Value(22.0), Value(3.0)}; invoke(t94096, NM(166), SITE(60971), t94097, uint32_t(2)); }); });
(void)({ const Value t94098 = x_45899; ({ const Value t94099[] = {Value(56.0), Value(3.0)}; invoke(t94098, NM(165), SITE(60972), t94099, uint32_t(2)); }); });
(void)({ const Value t94100 = x_45899; ({ const Value t94101[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_94 / 2.0)), Value(((-G.PI_94) / 2.0)), Value(true)}; invoke(t94100, NM(175), SITE(60973), t94101, uint32_t(6)); }); });
(void)({ const Value t94102 = x_45899; ({ const Value t94103[] = {Value((-12.0)), Value((-4.2))}; invoke(t94102, NM(165), SITE(60974), t94103, uint32_t(2)); }); });
(void)({ const Value t94104 = x_45899; ({ const Value t94105[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_94) / 2.0)), Value((G.PI_94 / 2.0)), Value(true)}; invoke(t94104, NM(175), SITE(60975), t94105, uint32_t(6)); }); });
(void)({ const Value t94106 = x_45899; ({ const Value t94107[] = {Value(68.0), Value(6.2)}; invoke(t94106, NM(165), SITE(60976), t94107, uint32_t(2)); }); });
(void)({ const Value t94108 = x_45899; invoke(t94108, NM(163), SITE(60977), nullptr, uint32_t(0)); });
return undefined;
}
// pos 5489
Value w6609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45931 = c[0]; Value r_45932 = c[1]; 
Value f3_45933 = ({ const Value t94199[] = {Value((num(r_45932) / num(get(S37_45931, NM(288), SITE(61036)))))}; call(G.clamp2_96, undefined, t94199, uint32_t(1)); }); const Value t94202 = listOf(({ const Value t94200 = self; ({ const Value t94201[] = {f3_45933, Value(1.0)}; invoke(t94200, NM(53), SITE(61037), t94201, uint32_t(2)); }); })); Value a2_45934 = element(t94202, 0.0); Value b_45935 = element(t94202, 1.0);
return (less(f3_45933, Value(0.34), 0) ? listed({add(a2_45934, Value(6.0)), add(b_45935, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_45934, Value(3.0)), ({ Value t94203 = add(b_45935, Value(8.0)); add(t94203, Value((num(f3_45933) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// back 5579
Value w6616(const Call& c) { Globals& G = *now_; (void)c;     Value p_45995 = c[0]; Value S37_45996 = c[1]; Value D9_45997 = c[2]; 
(void)({ const Value t94340 = p_45995; ({ const Value t94341[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t94342 = p_45995; ({ const Value t94343[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6098), TX(6099), TX(6100)}; invoke(t94342, NM(1060), SITE(61116), t94343, uint32_t(7)); }); }), TX(6101), Value(1.2)}; invoke(t94340, NM(82), SITE(61117), t94341, uint32_t(8)); }); });
(void)({ const Value t94344 = p_45995; ({ const Value t94345[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6102)}; invoke(t94344, NM(214), SITE(61118), t94345, uint32_t(5)); }); });
(void)({ const Value t94346 = p_45995; ({ const Value t94347[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6102)}; invoke(t94346, NM(214), SITE(61119), t94347, uint32_t(5)); }); });
for (Walk t94348(listed({Value((-1.0)), Value(1.0)})); t94348.next();) { Value m3_45998 = t94348.now();
{ double i_45999 = 0.0;
for (; (i_45999 < 10.0); (i_45999 = (i_45999 + 1.0))) {
{
(void)({ const Value t94350 = p_45995; ({ const Value t94351[] = {Value(((num(m3_45998) * 119.0) - 16.0)), Value(((-45.0) + (i_45999 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6103)}; invoke(t94350, NM(82), SITE(61120), t94351, uint32_t(6)); }); });
(void)({ const Value t94352 = p_45995; ({ const Value t94353[] = {Value(((num(m3_45998) * 119.0) - 15.0)), Value(((-41.0) + (i_45999 * 9.6))), Value(30.0), Value(1.0), TX(6104)}; invoke(t94352, NM(214), SITE(61121), t94353, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t94354 = p_45995; ({ const Value t94355[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t94356 = p_45995; ({ const Value t94357[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t94356, NM(1045), SITE(61122), t94357, uint32_t(3)); }); })}; invoke(t94354, NM(231), SITE(61123), t94355, uint32_t(4)); }); });
(void)({ const Value t94358 = p_45995; ({ const Value t94359[] = {Value(0.0), Value(0.0), Value(91.0), TX(6105)}; invoke(t94358, NM(231), SITE(61124), t94359, uint32_t(4)); }); });
(void)({ const Value t94360 = p_45995; ({ const Value t94361[] = {Value(0.0), Value(0.0), Value(89.0), TX(6106), TX(6107)}; invoke(t94360, NM(680), SITE(61125), t94361, uint32_t(5)); }); });
(void)({ const Value t94362 = p_45995; ({ const Value t94363[] = {S37_45996, Value(87.0), made(SHAPE(1149), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6108), Value(0.0), TX(6108)}), TX(6109)})}; invoke(t94362, NM(2504), SITE(61126), t94363, uint32_t(3)); }); });
(void)({ const Value t94364 = p_45995; ({ const Value t94365[] = {S37_45996, get(S37_45996, NM(1095), SITE(61127)), get(S37_45996, NM(288), SITE(61128)), Value(87.6), Value(2.6), TX(6109)}; invoke(t94364, NM(899), SITE(61129), t94365, uint32_t(6)); }); });
(void)({ const Value t94366 = p_45995; ({ const Value t94367[] = {S37_45996, Value(65.0), Value(15.0), TX(6108), made(SHAPE(1121), {G.THIN_123})}; invoke(t94366, NM(2505), SITE(61130), t94367, uint32_t(5)); }); });
(void)({ const Value t94368 = p_45995; ({ const Value t94369[] = {Value(0.0), Value(0.0), Value(46.0), TX(6110)}; invoke(t94368, NM(231), SITE(61131), t94369, uint32_t(4)); }); });
(void)({ const Value t94370 = p_45995; ({ const Value t94371[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6111)}; invoke(t94370, NM(47), SITE(61132), t94371, uint32_t(5)); }); });
(void)({ const Value t94372 = p_45995; ({ const Value t94373[] = {add(TX(6112), get(S37_45996, NM(2506), SITE(61133))), Value(2.0), Value(61.0), Value(7.6), TX(6113), made(SHAPE(1151), {TX(5611), Value(500.0), Value(52.0)})}; invoke(t94372, NM(593), SITE(61134), t94373, uint32_t(6)); }); });
(void)({ const Value t94374 = p_45995; ({ const Value t94375[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6114), TX(6115)}; invoke(t94374, NM(269), SITE(61135), t94375, uint32_t(7)); }); });
(void)({ const Value t94376 = p_45995; ({ const Value t94377[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6116), TX(6115)}; invoke(t94376, NM(269), SITE(61136), t94377, uint32_t(7)); }); });
return undefined;
}
// back 6124
Value w6684(const Call& c) { Globals& G = *now_; (void)c;     Value p_46248 = c[0]; Value S37_46249 = c[1]; 
(void)({ const Value t95128 = p_46248; ({ const Value t95129[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t95130 = p_46248; ({ const Value t95131[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5708), TX(5480)}; invoke(t95130, NM(1060), SITE(61646), t95131, uint32_t(6)); }); }), TX(5828), Value(1.4)}; invoke(t95128, NM(82), SITE(61647), t95129, uint32_t(8)); }); });
(void)({ const Value t95132 = p_46248; ({ const Value t95133[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t95134 = p_46248; ({ const Value t95135[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t95134, NM(1045), SITE(61648), t95135, uint32_t(3)); }); })}; invoke(t95132, NM(82), SITE(61649), t95133, uint32_t(6)); }); });
(void)({ const Value t95136 = p_46248; ({ const Value t95137[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5151)}; invoke(t95136, NM(82), SITE(61650), t95137, uint32_t(6)); }); });
for (Walk t95138(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t95138.next();) { const Value t95139 = listOf(t95138.now()); Value y_46250 = element(t95139, 0.0); Value h4_46251 = element(t95139, 1.0);
{
(void)({ const Value t95140 = p_46248; ({ const Value t95141[] = {Value(38.0), y_46250, Value(70.0), h4_46251, Value(8.0), ({ const Value t95142 = p_46248; ({ const Value t95143[] = {Value(73.0), add(y_46250, Value(20.0)), Value(40.0)}; invoke(t95142, NM(1045), SITE(61651), t95143, uint32_t(3)); }); })}; invoke(t95140, NM(82), SITE(61652), t95141, uint32_t(6)); }); });
(void)({ const Value t95144 = p_46248; ({ const Value t95145[] = {Value(42.0), add(y_46250, Value(4.0)), Value(62.0), Value((num(h4_46251) - 8.0)), Value(5.0), TX(5178)}; invoke(t95144, NM(82), SITE(61653), t95145, uint32_t(6)); }); });
}
}
(void)({ const Value t95146 = p_46248; ({ const Value t95147[] = {TX(5365), Value(73.0), Value((-31.0)), Value(7.4), TX(5761), made(SHAPE(1180), {TX(5611), Value(5.0)})}; invoke(t95146, NM(593), SITE(61654), t95147, uint32_t(6)); }); });
(void)({ const Value t95148 = p_46248; ({ const Value t95149[] = {add(TX(5414), get(S37_46249, NM(2506), SITE(61655))), Value(73.0), Value(53.0), Value(8.0), TX(6251), made(SHAPE(1170), {TX(5611), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t95148, NM(593), SITE(61656), t95149, uint32_t(6)); }); });
(void)({ const Value t95150 = p_46248; ({ const Value t95151[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5490)}; invoke(t95150, NM(214), SITE(61657), t95151, uint32_t(5)); }); });
(void)({ const Value t95152 = p_46248; ({ const Value t95153[] = {Value((Jround((num(get(S37_46249, NM(1095), SITE(61658))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6252), ({ Obj* t95154 = object(2); copyInto(t95154, G.SANS_126); t95154->put(NM(2458), Value(60.0)); Value{t95154}; })}; invoke(t95152, NM(2503), SITE(61659), t95153, uint32_t(6)); }); });
return undefined;
}
// off 8326
Value w6940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t97932 = 0.0; set(self, NM(122), Value(t97932), SITE(64303)); t97932; });
(void)({ const double t97933 = 0.0; set(self, NM(135), Value(t97933), SITE(64304)); t97933; });
(void)({ const double t97934 = 0.0; set(self, NM(1513), Value(t97934), SITE(64305)); t97934; });
(void)({ const bool t97935 = false; set(self, NM(1032), Value(t97935), SITE(64306)); t97935; });
(void)({ const double t97936 = 0.0; set(self, NM(523), Value(t97936), SITE(64307)); t97936; });
(void)({ const Value t97937 = TX(2); set(self, NM(37), t97937, SITE(64308)); t97937; });
return undefined;
}
// soilOf 8596
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value land_47479 = c[0]; Value R3_47480 = c[1]; 
return ({ const Value t98159 = ({ const Value t98158 = get(R3_47480, NM(1286), SITE(64451)); truthy(t98158) ? t98158 : ({ Value t98155; t98155 = ({ const Value t98157 = ({ Value t98156 = G.DIRT_253; element(t98156, get(land_47479, NM(49), SITE(64452))); }); if (t98157.none()) goto L98154; get(t98157, NM(173), SITE(64453)); }); L98154: t98155; }); }); truthy(t98159) ? t98159 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// lively 8620
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value k_47491 = c[0]; 
return Value((equal(element(G.set_267, k_47491), Value(2.0)) || (equal(element(G.set_267, k_47491), Value(1.0)) && !truthy(call(G.calmer_268, undefined, nullptr, uint32_t(0))))));
}
// mirrored 9239
Value w7024(const Call& c) { (void)c;     Value t_47915 = c[0]; Value X_47916 = c[1]; Value W8_47917 = c[2]; 
return Value(((num(({ Value t98968 = get(t_47915, NM(95), SITE(65135)); add(t98968, get(t_47915, NM(96), SITE(65136))); })) - num(X_47916)) - num(W8_47917)));
}
// translate 11005
Value w7102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48195 = c[0]; Value y_48196 = c[1]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99357 = get(G.P2_404, NM(180), SITE(65388)); ({ const Value t99358[] = {self, x_48195, y_48196}; invoke(t99357, NM(226), SITE(65389), t99358, uint32_t(3)); }); });
return undefined;
}
// constructor 11201
Value w7116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48230 = c[0]; 
(void)({ const Value t99400 = w_48230; set(self, NM(4), t99400, SITE(65431)); t99400; });
(void)({ const Value t99401 = construct(global(NM(396), SITE(65432)), nullptr, uint32_t(0)); set(self, NM(1608), t99401, SITE(65433)); t99401; });
(void)({ const Value t99404 = ({ const Value t99403 = ({ Value t99402 = G.WATERS_444; element(t99402, get(get(w_48230, NM(78), SITE(65434)), NM(49), SITE(65435))); }); truthy(t99403) ? t99403 : Value(object()); }); set(self, NM(957), t99404, SITE(65436)); t99404; });
return self;
}
// wake 11916
Value w7167(const Call& c) { Globals& G = *now_; (void)c;     Value K_48575 = c[0]; Value x_48576 = c[1]; Value y_48577 = c[2]; Value m3_48578 = c[3]; Value dir_48579 = c[4]; Value n3_48580 = c[5]; 
const Value t100308 = K_48575; needObject(t100308); Value c2_48581 = get(t100308, NM(128), SITE(66100));
(void)({ const Value t100309 = c2_48581; invoke(t100309, NM(159), SITE(66101), nullptr, uint32_t(0)); });
{ double e_48582 = 0.0;
for (; (e_48582 < 3.0); (e_48582 = (e_48582 + 1.0))) {
{
(void)({ const Value t100311 = c2_48581; ({ const Value t100312[] = {x_48576, add(y_48577, Value((e_48582 * 0.9)))}; invoke(t100311, NM(166), SITE(66102), t100312, uint32_t(2)); }); });
(void)({ const Value t100313 = c2_48581; ({ const Value t100314[] = {Value((num(x_48576) - ({ double t100315 = ((num(dir_48579) * num(n3_48580)) * num(m3_48578)); (t100315 * (1.0 - (e_48582 * 0.25))); }))), ({ Value t100316 = add(y_48577, Value(0.6)); add(t100316, Value((e_48582 * 1.5))); })}; invoke(t100313, NM(165), SITE(66103), t100314, uint32_t(2)); }); });
}
} }
(void)({ const Value t100321 = ({ const Value t100317 = K_48575; ({ const Value t100318[] = {({ const Value t100319 = K_48575; ({ const Value t100320[] = {get(get(K_48575, NM(171), SITE(66104)), NM(48), SITE(66105)), G.WHITE4_459, Value((0.5 * num(get(get(K_48575, NM(171), SITE(66106)), NM(263), SITE(66107)))))}; invoke(t100319, NM(234), SITE(66108), t100320, uint32_t(3)); }); }), Value(0.4)}; invoke(t100317, NM(233), SITE(66109), t100318, uint32_t(2)); }); }); set(c2_48581, NM(158), t100321, SITE(66110)); t100321; });
(void)({ const double t100322 = 0.8; set(c2_48581, NM(162), Value(t100322), SITE(66111)); t100322; });
(void)({ const Value t100323 = c2_48581; invoke(t100323, NM(163), SITE(66112), nullptr, uint32_t(0)); });
return undefined;
}
// function 11930
Value w7170(const Call& c) { (void)c;   const Value l_48592 = c.fn->held_()[0]; const Value g_48593 = c.fn->held_()[1]; const Value go4_48589 = c.fn->held_()[2]; const double up6_48591 = num(c.fn->held_()[3]);  Value j_48594 = c[0]; 
Value a2_48595 = element(l_48592, j_48594); Value b_48596 = element(g_48593, j_48594); Value m3_48597 = ({ const Value t100329 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t100330[] = {Value(function(w7171, "", 1, {a2_48595, b_48596, go4_48589}, 2))}; invoke(t100329, NM(16), SITE(66113), t100330, uint32_t(1)); }); }); Value n3_48598 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t100331 = m3_48597; ({ const Value t100332[] = {Value(function(w7172, "", 2, {n3_48598, Value(up6_48591)}, 2))}; invoke(t100331, NM(16), SITE(66114), t100332, uint32_t(1)); }); });
}
// draw 12273
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48800 = c[0]; Value r_48801 = c[1]; Value s2_48802 = c[2]; 
(void)({ const Value t100710 = P14_48800; ({ const Value t100711[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t100712 = G.TUFF_478; ({ const Value t100713[] = {Value(function(w7207, "", 1, {}, 2))}; invoke(t100712, NM(16), SITE(66379), t100713, uint32_t(1)); }); })}; invoke(t100710, NM(82), SITE(66380), t100711, uint32_t(5)); }); });
(void)({ const Value t100714 = P14_48800; ({ const Value t100715[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_478}; invoke(t100714, NM(82), SITE(66381), t100715, uint32_t(5)); }); });
(void)({ const Value t100716 = P14_48800; ({ const Value t100717[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t100718 = P14_48800; ({ const Value t100719[] = {G.LEAD_483}; invoke(t100718, NM(249), SITE(66382), t100719, uint32_t(1)); }); })}; invoke(t100716, NM(245), SITE(66383), t100717, uint32_t(2)); }); });
(void)({ const Value t100720[] = {P14_48800, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_48802}; call(G.win_489, undefined, t100720, uint32_t(8)); });
(void)({ const Value t100721[] = {P14_48800, Value(42.0), Value(12.0), Value(14.0), G.TUFF_478, G.LEAD_483, add(s2_48802, Value(1.0))}; call(G.apse_492, undefined, t100721, uint32_t(7)); });
(void)({ const Value t100722 = P14_48800; ({ const Value t100723[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_478}; invoke(t100722, NM(82), SITE(66384), t100723, uint32_t(5)); }); });
(void)({ const Value t100724 = P14_48800; ({ const Value t100725[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t100726 = P14_48800; ({ const Value t100727[] = {G.LEAD_483}; invoke(t100726, NM(249), SITE(66385), t100727, uint32_t(1)); }); })}; invoke(t100724, NM(245), SITE(66386), t100725, uint32_t(2)); }); });
(void)({ const Value t100728[] = {P14_48800, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_48802, Value(2.0))}; call(G.win_489, undefined, t100728, uint32_t(8)); });
for (Walk t100729(listed({Value(0.0), Value(9.0)})); t100729.next();) { Value a2_48804 = t100729.now();
{
(void)({ const Value t100730 = P14_48800; ({ const Value t100731[] = {a2_48804, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_478}; invoke(t100730, NM(82), SITE(66387), t100731, uint32_t(5)); }); });
for (Walk t100732(listed({Value(10.0), Value(20.0), Value(30.0)})); t100732.next();) { Value b_48805 = t100732.now();
(void)({ const Value t100733 = P14_48800; ({ const Value t100734[] = {listed({listed({listed({a2_48804, b_48805}), listed({add(a2_48804, Value(8.4)), b_48805})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48800, NM(235), SITE(66388))))))}; invoke(t100733, NM(246), SITE(66389), t100734, uint32_t(3)); }); });
}
(void)({ const Value t100735 = P14_48800; ({ const Value t100736[] = {add(a2_48804, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_48802, a2_48804), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100735, NM(254), SITE(66390), t100736, uint32_t(10)); }); });
(void)({ const Value t100737 = P14_48800; ({ const Value t100738[] = {listed({listed({Value((num(a2_48804) - 0.2)), Value(38.8)}), listed({add(a2_48804, Value(2.1)), Value(45.0)}), listed({add(a2_48804, Value(4.2)), Value(53.0)}), listed({add(a2_48804, Value(6.3)), Value(45.0)}), listed({add(a2_48804, Value(8.6)), Value(38.8)})}), ({ const Value t100739 = P14_48800; ({ const Value t100740[] = {G.LEAD_483}; invoke(t100739, NM(249), SITE(66391), t100740, uint32_t(1)); }); })}; invoke(t100737, NM(245), SITE(66392), t100738, uint32_t(2)); }); });
(void)({ const Value t100741[] = {P14_48800, add(a2_48804, Value(4.2)), Value(53.0)}; call(G.cross_490, undefined, t100741, uint32_t(3)); });
}
}
return undefined;
}
// cab 12819
Value w7257(const Call& c) { (void)c;     Value K_49034 = c[0]; Value X_49035 = c[1]; Value z_49036 = c[2]; Value t101363 = c[3]; if (t101363.undef()) t101363 = TX(2058); Value k_49037 = t101363; Value t101364 = c[4]; if (t101364.undef()) t101364 = TX(6466); Value paint4_49038 = t101364; 
return ({ const Value t101365 = K_49034; ({ const Value t101366[] = {made(SHAPE(434), {k_49037, X_49035, Value(1.0), Value(0.0), Value(4.6), paint4_49038, Value(0.0), Value(1.0), Value(true)}), z_49036, Value(function(w7258, "", 1, {K_49034, z_49036}, 2))}; invoke(t101365, NM(1473), SITE(66748), t101366, uint32_t(3)); }); });
}
// function 12861
Value w7268(const Call& c) { (void)c;   const Value c2_49063 = c.fn->held_()[0];  Value v_49091 = c[0]; Value e_49092 = c[1]; 
return ({ const Value t101560 = c2_49063; const Value t101561 = element(t101560, (truthy(e_49092) ? TX(102) : TX(103))); ({ const Value t101562[] = {element(v_49091, 0.0), element(v_49091, 1.0)}; call(t101561, t101560, t101562, uint32_t(2)); }); });
}
// climbers 14735
Value w7381(const Call& c) { (void)c;     Value K_49932 = c[0]; Value q2_49933 = c[1]; 
(void)({ const Value t104043 = K_49932; ({ const Value t104044[] = {get(q2_49933, NM(77), SITE(68673)), get(q2_49933, NM(108), SITE(68674)), ({ Obj* t104045 = object(5); copyInto(t104045, ({ const Value t104046 = K_49932; ({ const Value t104047[] = {get(q2_49933, NM(110), SITE(68675))}; invoke(t104046, NM(353), SITE(68676), t104047, uint32_t(1)); }); })); t104045->put(NM(143), Value(1.0)); t104045->put(NM(144), TX(6554)); t104045->put(NM(57), TX(72)); t104045->put(NM(147), TX(380)); Value{t104045}; })}; invoke(t104043, NM(125), SITE(68677), t104044, uint32_t(3)); }); });
(void)({ const Value t104048 = K_49932; ({ const Value t104049[] = {add(get(q2_49933, NM(77), SITE(68678)), Value(1.4)), get(q2_49933, NM(108), SITE(68679)), ({ Obj* t104050 = object(6); copyInto(t104050, ({ const Value t104051 = K_49932; ({ const Value t104052[] = {add(get(q2_49933, NM(110), SITE(68680)), Value(1.0))}; invoke(t104051, NM(353), SITE(68681), t104052, uint32_t(1)); }); })); t104050->put(NM(143), Value(1.0)); t104050->put(NM(144), TX(6555)); t104050->put(NM(57), TX(72)); t104050->put(NM(114), Value((-1.0))); t104050->put(NM(147), TX(6556)); Value{t104050}; })}; invoke(t104048, NM(125), SITE(68682), t104049, uint32_t(3)); }); });
(void)({ const Value t104053 = K_49932; ({ const Value t104054[] = {made(SHAPE(434), {TX(6546), Value((num(get(q2_49933, NM(77), SITE(68683))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6557), Value(0.0), Value(1.0), Value(true)}), get(q2_49933, NM(108), SITE(68684)), get(get(K_49932, NM(119), SITE(68685)), NM(40), SITE(68686))}; invoke(t104053, NM(1473), SITE(68687), t104054, uint32_t(3)); }); });
return undefined;
}
// spires 15476
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value K_50235 = c[0]; Value i_50236 = c[1]; Value T4_50237 = c[2]; 
Value g_50238 = ({ const Value t104921 = K_50235; ({ const Value t104922[] = {Value(0.3), get(T4_50237, NM(235), SITE(69274))}; invoke(t104921, NM(30), SITE(69275), t104922, uint32_t(2)); }); }); Value P14_50239 = f126(K_50235, T4_50237, made(SHAPE(803), {g_50238}));
{ double e_50240 = 0.0;
for (; (e_50240 < 30.0); (e_50240 = (e_50240 + 1.0))) {
{
double a2_50241 = ({ double t104926 = ((e_50240 - 15.0) * 21.0); (t104926 + (9.0 * num(({ const Value t104924 = T4_50237; ({ const Value t104925[] = {Value(1.0), Value(e_50240)}; invoke(t104924, NM(126), SITE(69276), t104925, uint32_t(2)); }); })))); }); double h4_50242 = (17.0 + (12.0 * num(({ const Value t104927 = T4_50237; ({ const Value t104928[] = {Value(2.0), Value(e_50240)}; invoke(t104927, NM(126), SITE(69277), t104928, uint32_t(2)); }); })))); double w_50243 = (18.0 + (8.0 * num(({ const Value t104929 = T4_50237; ({ const Value t104930[] = {Value(3.0), Value(e_50240)}; invoke(t104929, NM(126), SITE(69278), t104930, uint32_t(2)); }); })))); Value q2_50244 = ({ const Value t104931 = T4_50237; ({ const Value t104932[] = {Value(4.0), Value(e_50240)}; invoke(t104931, NM(126), SITE(69279), t104932, uint32_t(2)); }); });
(void)({ const Value t104933 = P14_50239; ({ const Value t104934[] = {Value(a2_50241), Value((-3.0)), Value(w_50243), Value(h4_50242), (less(q2_50244, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_50244, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t104933, NM(82), SITE(69280), t104934, uint32_t(5)); }); });
(void)({ const Value t104935 = P14_50239; ({ const Value t104936[] = {listed({listed({Value((a2_50241 - 0.5)), Value((h4_50242 - 3.4))}), listed({Value((a2_50241 + 3.0)), Value((h4_50242 + 3.0))}), listed({Value(((a2_50241 + w_50243) - 3.0)), Value((h4_50242 + 3.0))}), listed({Value(((a2_50241 + w_50243) + 0.5)), Value((h4_50242 - 3.4))})}), ({ const Value t104937 = P14_50239; ({ const Value t104938[] = {(less(q2_50244, Value(0.4), 0) ? G.COPPER2_575 : G.TILE_396)}; invoke(t104937, NM(249), SITE(69281), t104938, uint32_t(1)); }); })}; invoke(t104935, NM(245), SITE(69282), t104936, uint32_t(2)); }); });
(void)({ const Value t104939 = P14_50239; ({ const Value t104940[] = {Value((a2_50241 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t104941 = get(i_50236, NM(106), SITE(69283)); add(t104941, Value(e_50240)); }), made(SHAPE(1233), {Value(0.8)})}; invoke(t104939, NM(254), SITE(69284), t104940, uint32_t(10)); }); });
}
} }
(void)({ const Value t104942 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t104943[] = {Value(function(w7418, "", 1, {P14_50239}, 2))}; invoke(t104942, NM(21), SITE(69285), t104943, uint32_t(1)); }); });
return undefined;
}
// paddle 15919
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value K_50506 = c[0]; Value i_50507 = c[1]; Value T4_50508 = c[2]; 
Value A3_50509 = ({ const Value t105727[] = {K_50506, i_50507, T4_50508, Value(4.0), Value(520.0)}; call(G.afloat_574, undefined, t105727, uint32_t(5)); });
if (!truthy(A3_50509)) {
return undefined;
}
Value P14_50510 = ({ Value t105728 = get(A3_50509, NM(828), SITE(69746)); f126(K_50506, t105728, made(SHAPE(183), {get(A3_50509, NM(114), SITE(69747))})); });
(void)({ const Value t105729[] = {K_50506, P14_50510, Value((-31.0)), Value(34.0)}; call(G.wake2_573, undefined, t105729, uint32_t(4)); });
(void)({ const Value t105730 = P14_50510; ({ const Value t105731[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t105730, NM(245), SITE(69748), t105731, uint32_t(2)); }); });
(void)({ const Value t105732 = P14_50510; ({ const Value t105733[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_50509, NM(235), SITE(69749))))))}; invoke(t105732, NM(246), SITE(69750), t105733, uint32_t(3)); }); });
(void)({ const Value t105734 = P14_50510; ({ const Value t105735[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t105734, NM(82), SITE(69751), t105735, uint32_t(5)); }); });
(void)({ const Value t105736 = P14_50510; ({ const Value t105737[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_50507, NM(106), SITE(69752)), made(SHAPE(427), {Value(1.0)})}; invoke(t105736, NM(254), SITE(69753), t105737, uint32_t(10)); }); });
(void)({ const Value t105738 = P14_50510; ({ const Value t105739[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105738, NM(82), SITE(69754), t105739, uint32_t(5)); }); });
(void)({ const Value t105740 = P14_50510; ({ const Value t105741[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_50510, NM(239), SITE(69755)), Value(0.8)}; invoke(t105740, NM(246), SITE(69756), t105741, uint32_t(3)); }); });
(void)({ const Value t105742 = P14_50510; ({ const Value t105743[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t105742, NM(245), SITE(69757), t105743, uint32_t(2)); }); });
(void)({ const Value t105744 = P14_50510; ({ const Value t105745[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t105744, NM(245), SITE(69758), t105745, uint32_t(2)); }); });
Value l_50511 = Value(array());
{ double e_50512 = 0.0;
for (; (e_50512 < 7.0); (e_50512 = (e_50512 + 1.0))) {
{
double u_50513 = ((e_50512 / 6.0) * M_PI);
(void)({ const Value t105747 = l_50511; ({ const Value t105748[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_50513) * 4.2))), Value((1.2 + (std::sin(u_50513) * 3.6)))})})}; invoke(t105747, NM(2), SITE(69759), t105748, uint32_t(1)); }); });
}
} }
(void)({ const Value t105749 = P14_50510; ({ const Value t105750[] = {l_50511, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t105749, NM(246), SITE(69760), t105750, uint32_t(3)); }); });
(void)({ const Value t105751 = P14_50510; ({ const Value t105752[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t105751, NM(82), SITE(69761), t105752, uint32_t(5)); }); });
(void)({ const Value t105753 = P14_50510; ({ const Value t105754[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t105753, NM(82), SITE(69762), t105754, uint32_t(5)); }); });
(void)({ const Value t105755 = P14_50510; ({ const Value t105756[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t105755, NM(82), SITE(69763), t105756, uint32_t(6)); }); });
(void)({ const Value t105757 = P14_50510; ({ const Value t105758[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t105757, NM(260), SITE(69764), t105758, uint32_t(8)); }); });
{ double e_50514 = 0.0;
for (; (e_50514 < 13.0); (e_50514 = (e_50514 + 1.0))) {
if (((less(({ const Value t105760 = T4_50508; ({ const Value t105761[] = {Value(5.0), Value(e_50514)}; invoke(t105760, NM(126), SITE(69765), t105761, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_50506, NM(120), SITE(69766)), NM(103), SITE(69767)), Value(0.1), 0)) && less(get(get(K_50506, NM(171), SITE(69768)), NM(352), SITE(69769)), Value((-3.0)), 1))) {
(void)({ const Value t105762 = P14_50510; ({ const Value t105763[] = {Value(((-23.0) + (e_50514 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t105764 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t105764, Jmod(e_50514, 4.0)); }), Value(false)}; invoke(t105762, NM(82), SITE(69770), t105763, uint32_t(6)); }); });
}
} }
(void)({ const Value t105765 = P14_50510; ({ const Value t105766[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_50510, NM(239), SITE(69771)), Value(0.8)}; invoke(t105765, NM(246), SITE(69772), t105766, uint32_t(3)); }); });
(void)({ const Value t105767[] = {K_50506, P14_50510, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_403, undefined, t105767, uint32_t(5)); });
return undefined;
}
// function 16797
Value w7527(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_51081 = c.fn->held_()[0];  Value K_51082 = c[0]; Value n3_51083 = c[1]; Value z_51084 = c[2]; Value i0_51085 = c[3]; Value N8_51086 = c[4]; Value x02_51087 = c[5]; Value dx_51088 = c[6]; Value SP_51089 = c[7]; Value Y_51090 = c[8]; 
(void)({ const Value t107331[] = {K_51082, n3_51083, z_51084, i0_51085, N8_51086, x02_51087, dx_51088, SP_51089, Y_51090}; call(first3_51081, undefined, t107331, uint32_t(9)); });
Value sd_51091 = get(get(K_51082, NM(119), SITE(70712)), NM(106), SITE(70713));
if (truthy(({ const Value t107333 = ({ const Value t107332[] = {K_51082, TX(6569)}; call(G.has2_602, undefined, t107332, uint32_t(2)); }); !truthy(t107333) ? t107333 : Value((((equal(z_51084, Value(53.0)) || equal(z_51084, Value(68.0))) || equal(z_51084, Value(95.0))) || equal(z_51084, Value(150.0)))); }))) {
for (Walk t107334((equal(z_51084, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_51084, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_51084, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t107334.next();) { const Value t107335 = listOf(t107334.now()); Value zz_51092 = element(t107335, 0.0); Value e_51093 = element(t107335, 1.0);
(void)f160(K_51082, made(SHAPE(1277), {zz_51092, e_51093, Value(96.0), Value((less(zz_51092, Value(60.0), 0) ? 0.34 : 0.82)), zz_51092, Value(function(w7528, "has", 1, {}, 2)), ({ const Value t107336[] = {((equal(zz_51092, Value(84.0)) || equal(zz_51092, Value(61.0))) ? TX(6567) : TX(6570))}; call(G.fruit_591, undefined, t107336, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107338 = ({ const Value t107337[] = {K_51082, TX(6571)}; call(G.has2_602, undefined, t107337, uint32_t(2)); }); !truthy(t107338) ? t107338 : Value(((equal(z_51084, Value(68.0)) || equal(z_51084, Value(95.0))) || equal(z_51084, Value(150.0)))); }))) {
for (Walk t107339((equal(z_51084, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_51084, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t107339.next();) { Value zz_51095 = t107339.now();
(void)f160(K_51082, made(SHAPE(1278), {zz_51095, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_51095, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w7529, "has", 1, {}, 2)), G.hops_592}));
}
}
for (Walk t107340(listed({listed({TX(6572), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6572), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6572), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(166), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(166), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(156), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(156), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t107340.next();) { const Value t107341 = listOf(t107340.now()); Value k_51097 = element(t107341, 0.0); Value zr_51098 = element(t107341, 1.0); Value zz_51099 = element(t107341, 2.0); Value G16_51100 = element(t107341, 3.0); Value sh3_51101 = element(t107341, 4.0);
if (truthy(({ const bool t107345 = equal(z_51084, zr_51098); !t107345 ? Value(t107345) : ({ const Value t107344 = element(({ Value t107342 = get(K_51082, NM(372), SITE(70714)); element(t107342, get(K_51082, NM(373), SITE(70715))); }), k_51097); truthy(t107344) ? t107344 : element(({ Value t107343 = get(K_51082, NM(372), SITE(70716)); element(t107343, get(K_51082, NM(375), SITE(70717))); }), k_51097); }); }))) {
(void)f160(K_51082, made(SHAPE(1234), {zz_51099, G16_51100, G16_51100, Value(0.0), sh3_51101, Value(function(w7530, "sure", 1, {K_51082, zz_51099, G16_51100}, 2)), add(Value(60.0), zz_51099), Value(60.0), Value(true), Value(function(w7531, "has", 1, {k_51097}, 2)), ({ const Value t107346[] = {k_51097}; call(G.behind_599, undefined, t107346, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107348 = ({ const Value t107347[] = {K_51082, TX(166)}; call(G.has2_602, undefined, t107347, uint32_t(2)); }); !truthy(t107348) ? t107348 : Value(equal(z_51084, Value(53.0))); }))) {
(void)f160(K_51082, made(SHAPE(1279), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w7532, "has", 1, {}, 2)), G.quay_601}));
}
if (truthy(({ const Value t107350 = ({ const Value t107349[] = {K_51082, TX(2113)}; call(G.has2_602, undefined, t107349, uint32_t(2)); }); !truthy(t107350) ? t107350 : Value(equal(z_51084, Value(53.0))); }))) {
(void)f160(K_51082, made(SHAPE(1279), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w7533, "has", 1, {}, 2)), G.avenue_593}));
}
if (truthy(({ const Value t107353 = ({ const Value t107352 = ({ const Value t107351[] = {K_51082, TX(6573)}; call(G.has2_602, undefined, t107351, uint32_t(2)); }); !truthy(t107352) ? t107352 : Value(less(z_51084, Value(2000.0), 0)); }); !truthy(t107353) ? t107353 : Value(less(z_51084, Value(100.0), 1)); }))) {
{
Value on13_51106 = Value(function(w7534, "on13", 1, {sd_51091, K_51082}, 2)); Value col_51107 = element(made(SHAPE(423), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_51084);
if (truthy(({ const Value t107354 = col_51107; !truthy(t107354) ? t107354 : Value(f159(K_51082, z_51084, i0_51085, N8_51086, x02_51087, dx_51088, SP_51089, Y_51090, col_51107, on13_51106, 0.96)); }))) {
{
double m3_51110 = ({ Value t107355 = get(K_51082, NM(181), SITE(70718)); (num(t107355) / num(add(z_51084, get(K_51082, NM(285), SITE(70719))))); }); Value seams2_51111 = element(made(SHAPE(423), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_51084);
for (Walk t107356(seams2_51111); t107356.next();) { const Value t107357 = listOf(t107356.now()); Value b_51112 = element(t107357, 0.0); Value q2_51113 = element(t107357, 1.0); Value h4_51114 = element(t107357, 2.0);
{
const Value t107358 = K_51082; needObject(t107358); Value c2_51115 = get(t107358, NM(128), SITE(70720)); Value l_51116 = Value(array());
{ double i_51118 = 0.0;
for (; less(Value(i_51118), N8_51086, 0); (i_51118 = (i_51118 + 1.0))) {
if (((!truthy(i_51118) || ({ double t107360 = i_51118; (t107360 == (num(N8_51086) - 1.0)); })) || !truthy(double(i32(num(add(i0_51085, Value(i_51118)))) & i32(1.0))))) {
(void)({ const Value t107361 = l_51116; ({ const Value t107362[] = {listed({add(x02_51087, Value((i_51118 * num(SP_51089)))), ({ Value t107365 = element(Y_51090, i_51118); add(t107365, Value((num(add(b_51112, Value((2.2 * num(({ const Value t107363[] = {sd_51091, add(Value(1690.0), b_51112), Value(({ double t107364 = (num(add(i0_51085, Value(i_51118))) * num(dx_51088)); (t107364 / (num(z_51084) * 0.2)); }))}; call(G.noise_225, undefined, t107363, uint32_t(3)); })))))) * m3_51110))); })})}; invoke(t107361, NM(2), SITE(70721), t107362, uint32_t(1)); }); });
}
} }
Value g_51117 = ({ const Value t107366 = c2_51115; ({ const Value t107367[] = {x02_51087, Value(0.0), add(x02_51087, Value(((num(N8_51086) - 1.0) * num(SP_51089)))), Value(0.0)}; invoke(t107366, NM(265), SITE(70722), t107367, uint32_t(4)); }); });
{ double e_51119 = 0.0;
for (; (e_51119 <= 8.0); (e_51119 = (e_51119 + 1.0))) {
(void)({ const Value t107369 = g_51117; ({ const Value t107370[] = {Value((e_51119 / 8.0)), ({ const Value t107371 = K_51082; ({ const Value t107372[] = {({ const Value t107373 = K_51082; ({ const Value t107374[] = {z_51084, ({ const Value t107375 = K_51082; ({ const Value t107376[] = {({ const Value t107377 = get(K_51082, NM(171), SITE(70723)); ({ const Value t107378[] = {q2_51113}; invoke(t107377, NM(267), SITE(70724), t107378, uint32_t(1)); }); }), Value(0.6)}; invoke(t107375, NM(281), SITE(70725), t107376, uint32_t(2)); }); })}; invoke(t107373, NM(284), SITE(70726), t107374, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t107379[] = {Value(f7534(Value((num(add(i0_51085, Value(({ double t107380 = (e_51119 / 8.0); (t107380 * (num(N8_51086) - 1.0)); })))) * num(dx_51088))), sd_51091, K_51082))}; call(G.clamp4_220, undefined, t107379, uint32_t(1)); }))))}; invoke(t107371, NM(233), SITE(70727), t107372, uint32_t(2)); }); })}; invoke(t107369, NM(43), SITE(70728), t107370, uint32_t(2)); }); });
} }
(void)({ const Value t107381 = c2_51115; invoke(t107381, NM(159), SITE(70729), nullptr, uint32_t(0)); });
(void)({ const Value t107382 = l_51116; ({ const Value t107383[] = {Value(function(w7536, "", 2, {c2_51115}, 2))}; invoke(t107382, NM(21), SITE(70730), t107383, uint32_t(1)); }); });
for (Walk t107384(({ const Value t107387 = ({ const Value t107386 = l_51116; invoke(t107386, NM(211), SITE(70731), nullptr, uint32_t(0)); }); invoke(t107387, NM(201), SITE(70732), nullptr, uint32_t(0)); })); t107384.next();) { const Value t107385 = listOf(t107384.now()); Value x_51123 = element(t107385, 0.0); Value y_51124 = element(t107385, 1.0);
(void)({ const Value t107388 = c2_51115; ({ const Value t107389[] = {x_51123, add(y_51124, Value((num(h4_51114) * m3_51110)))}; invoke(t107388, NM(165), SITE(70733), t107389, uint32_t(2)); }); });
}
(void)({ const Value t107390 = c2_51115; invoke(t107390, NM(164), SITE(70734), nullptr, uint32_t(0)); });
(void)({ const Value t107391 = g_51117; set(c2_51115, NM(25), t107391, SITE(70735)); t107391; });
(void)({ const Value t107392 = c2_51115; invoke(t107392, NM(161), SITE(70736), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t107393(G.CLIFFS_588); t107393.next();) { Value k_51125 = t107393.now();
if (truthy(({ const Value t107395 = ({ const Value t107394[] = {K_51082, k_51125}; call(G.has2_602, undefined, t107394, uint32_t(2)); }); !truthy(t107395) ? t107395 : element(get(element(G.CLIFFS_588, k_51125), NM(127), SITE(70737)), z_51084); }))) {
{
Value C5_51126 = element(G.CLIFFS_588, k_51125);
(void)f157(K_51082, n3_51083, z_51084, i0_51085, N8_51086, x02_51087, dx_51088, SP_51089, Y_51090, made(SHAPE(1280), {Value(function(w7537, "share", 2, {C5_51126, sd_51091, K_51082, k_51125}, 2)), element(get(C5_51126, NM(127), SITE(70738)), z_51084), get(C5_51126, NM(173), SITE(70739)), get(C5_51126, NM(289), SITE(70740)), element(get(C5_51126, NM(293), SITE(70741)), z_51084), get(C5_51126, NM(193), SITE(70742))}));
}
}
}
return undefined;
}
// juniper 18592
Value w7665(const Call& c) { (void)c;     Value set7_51774 = c[0]; Value h4_51775 = c[1]; 
return ({ const Value t109035[] = {Value(5.0), Value(function(w7666, "", 1, {h4_51775}, 2))}; call(set7_51774, undefined, t109035, uint32_t(2)); });
}
// function 20979
Value w7756(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52039 = c.fn->held_()[0];  Value o_52044 = c[0]; 
return Value(((((((num(get(o_52044, NM(77), SITE(72255))) - num(s2_52039)) < 130.0) && ((num(get(o_52044, NM(77), SITE(72256))) - num(s2_52039)) > (-70.0))) && !truthy(({ const Value t109624 = G.SILENT_743; ({ const Value t109625[] = {get(o_52044, NM(135), SITE(72257))}; invoke(t109624, NM(57), SITE(72258), t109625, uint32_t(1)); }); }))) && !truthy(get(o_52044, NM(523), SITE(72259)))) && !truthy(get(o_52044, NM(575), SITE(72260)))));
}
// test 22404
Value w7890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52683 = c[0]; Value z0_52684 = c[1]; Value z_52685 = c[2]; Value h4_52686 = c[3]; Value list5_52687 = c[4]; Value gap3_52688 = c[5]; 
double slack_52689 = 99.0; double first3_52690 = 0.0;
Value us_52691 = ({ const Value t111247 = list5_52687; ({ const Value t111248[] = {Value(function(w7891, "", 1, {self}, 2))}; invoke(t111247, NM(355), SITE(73986), t111248, uint32_t(1)); }); }); Value back5_52692 = (({ Value t111255 = ({ Value t111253; t111253 = ({ const Value t111254 = us_52691; if (t111254.none()) goto L111252; get(t111254, NM(75), SITE(73989)); }); L111252: t111253; }); equal(t111255, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t111251 = get(us_52691, NM(75), SITE(73987)); add(t111251, ({ const Value t111249 = self; ({ const Value t111250[] = {o_52683, Value((num(z_52685) - num(z0_52684)))}; invoke(t111249, NM(2516), SITE(73988), t111250, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t111256(list5_52687); t111256.next();) { Value e_52694 = t111256.now();
{
if ((!equal(e_52694, us_52691) && less(get(e_52694, NM(1136), SITE(73990)), back5_52692, 1))) {
continue;
}
bool free4_52695 = (({ double t111257 = (num(z_52685) - num(h4_52686)); (t111257 >= (num(add(get(e_52694, NM(96), SITE(73991)), gap3_52688)) - 0.01)); }) || ({ Value t111258 = add(z_52685, h4_52686); less(t111258, Value(((num(get(e_52694, NM(95), SITE(73992))) - num(gap3_52688)) + 0.01)), 2); })); bool up6_52696 = less(z_52685, Value((num(({ Value t111259 = get(e_52694, NM(95), SITE(73993)); add(t111259, get(e_52694, NM(96), SITE(73994))); })) / 2.0)), 1); double d_52697 = (up6_52696 ? (num(add(add(get(e_52694, NM(96), SITE(73995)), h4_52686), Value(0.05))) - num(z0_52684)) : (num(z0_52684) - ((num(get(e_52694, NM(95), SITE(73996))) - num(h4_52686)) - 0.05)));
if ((free4_52695 && (d_52697 <= 0.0))) {
continue;
}
if (free4_52695) {
{
double s2_52699 = ({ double t111264 = ({ Value t111262 = get(e_52694, NM(1136), SITE(73997)); (num(t111262) - num(({ const Value t111260 = self; ({ const Value t111261[] = {o_52683, Value(d_52697), Value((num(z_52685) - num(z0_52684)))}; invoke(t111260, NM(2753), SITE(73998), t111261, uint32_t(3)); }); }))); }); (t111264 - num(({ const Value t111263[] = {o_52683}; call(G.tailOf_789, undefined, t111263, uint32_t(1)); }))); });
if ((s2_52699 >= 0.0)) {
{
if ((s2_52699 < slack_52689)) {
(void)(slack_52689 = s2_52699);
}
continue;
}
}
}
}
if (equal(e_52694, us_52691)) {
return null;
}
double into2_52698 = (less(z_52685, z0_52684, 1) ? (((num(get(e_52694, NM(95), SITE(73999))) - num(h4_52686)) - 0.1) - num(z0_52684)) : (((num(z0_52684) - num(get(e_52694, NM(96), SITE(74000)))) - num(h4_52686)) - 0.1));
if ((into2_52698 <= 0.0)) {
return null;
}
(void)(first3_52690 = ({ double t111268 = first3_52690; Jmax(t111268, (({ Value t111267 = add(get(e_52694, NM(1137), SITE(74001)), Value(0.05)); (num(t111267) - num(({ const Value t111265 = self; ({ const Value t111266[] = {o_52683, Value(into2_52698), Value((num(z_52685) - num(z0_52684)))}; invoke(t111265, NM(2753), SITE(74002), t111266, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t111269 = first3_52690; set(self, NM(457), Value(t111269), SITE(74003)); t111269; });
return (((slack_52689 < 0.0) || ({ double t111270 = first3_52690; (t111270 > slack_52689); })) ? null : Value(slack_52689));
}
// want 22753
Value w7931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52883 = c[0]; Value s2_52884 = c[1]; Value v_52885 = c[2]; Value N8_52886 = c[3]; 
Value T4_52887 = get(self, NM(828), SITE(74398));
(void)({ const Value t111698 = self; ({ const Value t111699[] = {s2_52884, v_52885, N8_52886}; invoke(t111698, NM(412), SITE(74399), t111699, uint32_t(3)); }); });
(void)({ const Value t111700 = self; invoke(t111700, NM(445), SITE(74400), nullptr, uint32_t(0)); });
(void)({ const Value t111701 = self; ({ const Value t111702[] = {dt_52883, s2_52884, v_52885, N8_52886}; invoke(t111701, NM(2763), SITE(74401), t111702, uint32_t(4)); }); });
Value q2_52888 = get(T4_52887, NM(467), SITE(74402)); Value me_52889 = ({ const Value t111703 = self; ({ const Value t111704[] = {get(T4_52887, NM(922), SITE(74403))}; invoke(t111703, NM(8), SITE(74404), t111704, uint32_t(1)); }); }); Value goal_52890 = ({ const Value t111705 = self; ({ const Value t111706[] = {get(self, NM(519), SITE(74405))}; invoke(t111705, NM(8), SITE(74406), t111706, uint32_t(1)); }); });
Value to_52891 = goal_52890;
Value G16_52892 = get(self, NM(303), SITE(74407));
if (truthy(({ const Value t111713 = G16_52892; !truthy(t111713) ? t111713 : Value((((({ Value t111707 = get(T4_52887, NM(123), SITE(74408)); less(t111707, get(G16_52892, NM(869), SITE(74409)), 1); }) || !truthy(({ const Value t111708 = get(T4_52887, NM(183), SITE(74410)); ({ const Value t111709[] = {get(G16_52892, NM(112), SITE(74411))}; invoke(t111708, NM(277), SITE(74412), t111709, uint32_t(1)); }); }))) || ({ Value t111711 = get(get(G16_52892, NM(112), SITE(74413)), NM(77), SITE(74414)); less(t111711, Value(((num(s2_52884) - (num(({ Value t111710 = get(get(G16_52892, NM(112), SITE(74415)), NM(58), SITE(74416)); add(t111710, get(T4_52887, NM(58), SITE(74417))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t111712 = get(self, NM(519), SITE(74418)); !equal(t111712, get(G16_52892, NM(519), SITE(74419))); }))); }))) {
(void)({ const Value t111714 = null; set(self, NM(303), t111714, SITE(74420)); t111714; });
}
if (truthy(get(self, NM(303), SITE(74421)))) {
{
(void)(to_52891 = Value(({ Value t111715 = to_52891; Jmax(num(t111715), num(get(G16_52892, NM(53), SITE(74422)))); })));
(void)({ const bool t111716 = true; set(T4_52887, NM(947), Value(t111716), SITE(74423)); t111716; });
(void)({ const double t111717 = 0.0; set(self, NM(2762), Value(t111717), SITE(74424)); t111717; });
}
}
if (less(get(self, NM(2762), SITE(74425)), Value(0.0), 1)) {
{
(void)({ const Value t111718 = self; const Value t111720 = get(t111718, NM(2762), SITE(74426)); const double t111721 = (num(t111720) - num(dt_52883)); set(t111718, NM(2762), Value(t111721), SITE(74427)); t111721; });
if (!truthy(get(self, NM(135), SITE(74428)))) {
(void)(to_52891 = Value(({ Value t111722 = to_52891; Jmin(num(t111722), (num(get(q2_52888, NM(115), SITE(74429))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(573), SITE(74430)), null) && equal(get(self, NM(135), SITE(74431)), null)) && ({ Value t111723 = get(T4_52887, NM(922), SITE(74432)); less(t111723, Value((num(get(q2_52888, NM(115), SITE(74433))) - 0.5)), 1); }))) {
(void)({ const bool t111724 = true; set(T4_52887, NM(947), Value(t111724), SITE(74434)); t111724; });
}
for (Walk t111725(get(T4_52887, NM(183), SITE(74435))); t111725.next();) { Value o_52895 = t111725.now();
if (((less(get(o_52895, NM(114), SITE(74436)), Value(0.0), 1) && !truthy(get(o_52895, NM(523), SITE(74437)))) && (std::fabs((num(to_52891) - num(me_52889))) > 0.05))) {
{
Value NEAR5_52896 = ({ const Value t111726 = self; ({ const Value t111727[] = {o_52895}; invoke(t111726, NM(197), SITE(74438), t111727, uint32_t(1)); }); }); double d_52897 = (num(get(o_52895, NM(77), SITE(74439))) - num(s2_52884)); double half5_52898 = (num(({ Value t111728 = get(o_52895, NM(58), SITE(74440)); add(t111728, get(T4_52887, NM(58), SITE(74441))); })) / 2.0); double g_52899 = (d_52897 - half5_52898); double rel_52900 = (num(v_52885) - num(get(o_52895, NM(167), SITE(74442)))); double lat2_52901 = std::fabs((num(get(o_52895, NM(53), SITE(74443))) - num(me_52889)));
if (((((d_52897 < 0.0) || (rel_52900 < 4.0)) || (less(Value(std::fabs(({ Value t111730 = ({ const Value t111729 = get(o_52895, NM(2726), SITE(74444)); !t111729.none() ? t111729 : get(o_52895, NM(53), SITE(74445)); }); (num(t111730) - num(to_52891)); }))), NEAR5_52896, 1) && ((({ Value t111731 = get(o_52895, NM(2726), SITE(74446)); equal(t111731, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t111732 = get(o_52895, NM(53), SITE(74447)); (num(t111732) - num(to_52891)); }))), NEAR5_52896, 3)) || less(({ const Value t111733 = get(self, NM(598), SITE(74448)); ({ const Value t111734[] = {o_52895, Value(({ double t111736 = (num(NEAR5_52896) - std::fabs(({ Value t111735 = get(o_52895, NM(53), SITE(74449)); (num(t111735) - num(to_52891)); }))); (t111736 * G.LANE_227); }))}; invoke(t111733, NM(2516), SITE(74450), t111734, uint32_t(2)); }); }), Value((Jmax(0.0, g_52899) / rel_52900)), 0)))) || ((lat2_52901 < (num(NEAR5_52896) - 0.1)) && ({ Value t111737 = get(o_52895, NM(2726), SITE(74451)); equal(t111737, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_52902 = (((Jmax(0.0, g_52899) + (2.0 * half5_52898)) + 1.0) / rel_52900);
if ((((pass2_52902 > 3.0) || ((g_52899 / rel_52900) > 1.2)) || (({ Value t111738 = get(o_52895, NM(2726), SITE(74452)); equal(t111738, ({ 0.0; undefined; })); }) && (((lat2_52901 - num(NEAR5_52896)) / 1.2) > pass2_52902)))) {
continue;
}
(void)(to_52891 = Value((less(to_52891, me_52889, 1) ? ({ Value t111739 = to_52891; Jmin(num(t111739), Jmax(num(me_52889), ((num(get(o_52895, NM(53), SITE(74453))) - num(NEAR5_52896)) - 0.04))); }) : ({ Value t111740 = to_52891; Jmax(num(t111740), Jmin(num(me_52889), num(add(add(get(o_52895, NM(53), SITE(74454)), NEAR5_52896), Value(0.04))))); }))));
if (less(Value(lat2_52901), NEAR5_52896, 0)) {
(void)(to_52891 = me_52889);
}
}
}
}
bool gives_52893 = false;
for (Walk t111741(get(T4_52887, NM(183), SITE(74455))); t111741.next();) { Value o_52903 = t111741.now();
if ((less(get(o_52903, NM(114), SITE(74456)), Value(0.0), 0) && ({ Value t111742 = get(o_52903, NM(2764), SITE(74457)); !equal(t111742, ({ 0.0; undefined; })); }))) {
{
if (({ Value t111744 = get(o_52903, NM(77), SITE(74458)); less(t111744, Value((num(s2_52884) - (num(({ Value t111743 = get(o_52903, NM(58), SITE(74459)); add(t111743, get(T4_52887, NM(58), SITE(74460))); })) / 2.0))), 0); })) {
(void)({ const Value t111745 = ({ 0.0; undefined; }); set(o_52903, NM(2764), t111745, SITE(74461)); t111745; });
} else {
if (({ double t111748 = (num(get(o_52903, NM(77), SITE(74462))) - num(s2_52884)); (t111748 < ({ double t111747 = (num(({ Value t111746 = get(o_52903, NM(58), SITE(74463)); add(t111746, get(T4_52887, NM(58), SITE(74464))); })) / 2.0); (t111747 + (num(add(v_52885, get(o_52903, NM(167), SITE(74465)))) * 2.2)); })); })) {
(void)(gives_52893 = true);
}
}
}
}
}
{ double pass2_52904 = 0.0; bool found2_52905 = false;
for (; ((gives_52893 && !found2_52905) && (pass2_52904 < 3.0)); (pass2_52904 = (pass2_52904 + 1.0))) {
{
Value no_52906 = Value(array());
for (Walk t111750(get(T4_52887, NM(183), SITE(74466))); t111750.next();) { Value o_52910 = t111750.now();
{
if (truthy(({ const Value t111753 = ({ const Value t111752 = get(o_52910, NM(523), SITE(74467)); truthy(t111752) ? t111752 : Value((((pass2_52904 > 0.0) && less(get(o_52910, NM(114), SITE(74468)), Value(0.0), 0)) && ({ Value t111751 = get(o_52910, NM(2764), SITE(74469)); equal(t111751, ({ 0.0; undefined; })); }))); }); truthy(t111753) ? t111753 : Value(((pass2_52904 > 1.0) && less(get(o_52910, NM(114), SITE(74470)), Value(0.0), 1))); }))) {
continue;
}
double d_52911 = (num(get(o_52910, NM(77), SITE(74471))) - num(s2_52884)); double half5_52912 = (num(({ Value t111754 = get(o_52910, NM(58), SITE(74472)); add(t111754, get(T4_52887, NM(58), SITE(74473))); })) / 2.0); double u_52913 = (num(v_52885) - ({ Value t111755 = get(o_52910, NM(167), SITE(74474)); (num(t111755) * num(get(o_52910, NM(114), SITE(74475)))); }));
if (((d_52911 < ((-half5_52912) - 0.5)) || (d_52911 > (half5_52912 + (less(get(o_52910, NM(114), SITE(74476)), Value(0.0), 0) ? (u_52913 * 2.2) : Jmax(1.0, (u_52913 * 1.4))))))) {
continue;
}
double n3_52914 = (num(({ const Value t111756 = self; ({ const Value t111757[] = {o_52910}; invoke(t111756, NM(197), SITE(74477), t111757, uint32_t(1)); }); })) - 0.03); Value y_52915 = ({ const Value t111758 = self; ({ const Value t111759[] = {o_52910}; invoke(t111758, NM(927), SITE(74478), t111759, uint32_t(1)); }); }); Value w_52916 = (less(get(o_52910, NM(114), SITE(74492)), Value(0.0), 1) ? ({ const Value t111760 = get(o_52910, NM(2726), SITE(74479)); !t111760.none() ? t111760 : y_52915; }) : Value(({ double t111769 = ({ Value t111768 = ({ const Value t111767 = get(o_52910, NM(2764), SITE(74480)); !t111767.none() ? t111767 : (({ Value t111766 = get(o_52910, NM(2726), SITE(74491)); equal(t111766, ({ 0.0; undefined; })); }) ? ({ const Value t111761 = get(T4_52887, NM(4), SITE(74481)); ({ const Value t111762[] = {get(o_52910, NM(77), SITE(74482)), get(o_52910, NM(53), SITE(74483)), Value((-1.0))}; invoke(t111761, NM(108), SITE(74484), t111762, uint32_t(3)); }); }) : ({ const Value t111763 = get(T4_52887, NM(4), SITE(74485)); ({ const Value t111764[] = {get(o_52910, NM(77), SITE(74486)), Value(({ Value t111765 = get(o_52910, NM(2726), SITE(74487)); (num(t111765) - num(get(get(o_52910, NM(551), SITE(74488)), NM(235), SITE(74489)))); })), Value((-1.0))}; invoke(t111763, NM(108), SITE(74490), t111764, uint32_t(3)); }); })); }); (num(t111768) - G.OURS_228); }); (t111769 / G.LANE_227); })));
(void)({ const Value t111770 = no_52906; ({ const Value t111771[] = {Value((Jmin(num(y_52915), num(w_52916)) - n3_52914)), Value((Jmax(num(y_52915), num(w_52916)) + n3_52914)), Value((Jmax(0.0, (d_52911 - half5_52912)) / Jmax(1.0, u_52913)))}; invoke(t111770, NM(2), SITE(74493), t111771, uint32_t(3)); }); });
}
}
double top2_52907 = (equal(get(self, NM(573), SITE(74495)), null) ? ({ double t111776 = ({ double t111775 = (({ Value t111774 = ({ const Value t111772[] = {q2_52888}; call(G.farOf_238, undefined, t111772, uint32_t(1)); }); (num(t111774) - num(({ const Value t111773[] = {T4_52887}; call(G.halfOf_798, undefined, t111773, uint32_t(1)); }))); }) - 0.1); (t111775 - G.OURS_228); }); (t111776 / G.LANE_227); }) : Jmax(0.0, (num(get(q2_52888, NM(115), SITE(74494))) - 1.0)));
Value c2_52909 = null;
for (Walk t111777(({ Arr* t111778 = array(4); t111778->push(to_52891); t111778->push(me_52889); t111778->push(Value(0.0)); spread(t111778, ({ const Value t111779 = no_52906; ({ const Value t111780[] = {Value(function(w7933, "", 2, {}, 2))}; invoke(t111779, NM(52), SITE(74496), t111780, uint32_t(1)); }); })); Value{t111778}; })); t111777.next();) { Value x2_52921 = t111777.now();
if ((f7932(x2_52921, top2_52907, no_52906, me_52889) && (equal(c2_52909, null) || ({ double t111783 = std::fabs((num(x2_52921) - num(me_52889))); (t111783 < ({ double t111782 = std::fabs((num(c2_52909) - num(me_52889))); (t111782 - (({ Value t111781 = c2_52909; equal(t111781, to_52891); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_52909 = x2_52921);
}
}
if (!equal(c2_52909, null)) {
{
(void)(to_52891 = c2_52909);
(void)({ const bool t111784 = (found2_52905 = true); set(T4_52887, NM(947), Value(t111784), SITE(74497)); t111784; });
}
} else {
if ((pass2_52904 == 2.0)) {
(void)(gives_52893 = false);
}
}
}
} }
if (!gives_52893) {
{
for (Walk t111785(get(T4_52887, NM(183), SITE(74498))); t111785.next();) { Value o_52922 = t111785.now();
if (((less(get(o_52922, NM(114), SITE(74499)), Value(0.0), 0) && !truthy(get(o_52922, NM(523), SITE(74500)))) && (std::fabs((num(to_52891) - num(me_52889))) > 0.05))) {
{
double d_52923 = (num(get(o_52922, NM(77), SITE(74501))) - num(s2_52884)); double half5_52924 = (num(({ Value t111786 = get(o_52922, NM(58), SITE(74502)); add(t111786, get(T4_52887, NM(58), SITE(74503))); })) / 2.0);
if (((d_52923 < ((-half5_52924) - 0.5)) || (d_52923 > (half5_52924 + (num(add(v_52885, get(o_52922, NM(167), SITE(74504)))) * 2.6))))) {
continue;
}
double t_52925 = (Jmax(0.0, (d_52923 - half5_52924)) / Jmax(2.0, num(add(v_52885, get(o_52922, NM(167), SITE(74505)))))); Value NEAR5_52926 = add(({ const Value t111787 = self; ({ const Value t111788[] = {o_52922}; invoke(t111787, NM(197), SITE(74506), t111788, uint32_t(1)); }); }), Value(0.03)); Value y_52927 = ({ const Value t111789 = self; ({ const Value t111790[] = {o_52922}; invoke(t111789, NM(927), SITE(74507), t111790, uint32_t(1)); }); }); Value f3_52928 = (({ Value t111795 = get(o_52922, NM(2726), SITE(74512)); equal(t111795, ({ 0.0; undefined; })); }) ? y_52927 : Value(({ double t111794 = ({ Value t111793 = ({ const Value t111791 = get(T4_52887, NM(4), SITE(74508)); ({ const Value t111792[] = {get(o_52922, NM(77), SITE(74509)), get(o_52922, NM(504), SITE(74510)), Value((-1.0))}; invoke(t111791, NM(108), SITE(74511), t111792, uint32_t(3)); }); }); (num(t111793) - G.OURS_228); }); (t111794 / G.LANE_227); }))); double lo_52929 = (Jmin(num(y_52927), num(f3_52928)) - num(NEAR5_52926)); Value hi_52930 = add(Value(Jmax(num(y_52927), num(f3_52928))), NEAR5_52926);
if ((less(me_52889, Value(lo_52929), 1) && less(me_52889, hi_52930, 0))) {
{
if ((((({ Value t111796 = get(o_52922, NM(2726), SITE(74513)); !equal(t111796, ({ 0.0; undefined; })); }) && (({ double t111797 = (num(f3_52928) - num(me_52889)); (t111797 * (num(to_52891) - num(me_52889))); }) > 0.0)) && ({ double t111798 = std::fabs((num(f3_52928) - num(me_52889))); less(Value(t111798), add(Value(std::fabs((num(to_52891) - num(me_52889)))), NEAR5_52926), 0); })) && (t_52925 < 1.5))) {
(void)(to_52891 = me_52889);
}
continue;
}
}
if ((less(to_52891, me_52889, 1) ? (less(to_52891, Value(lo_52929), 2) || less(me_52889, hi_52930, 3)) : (less(to_52891, hi_52930, 3) || less(me_52889, Value(lo_52929), 2)))) {
continue;
}
if ((({ Value t111799 = get(o_52922, NM(2726), SITE(74514)); equal(t111799, ({ 0.0; undefined; })); }) || (t_52925 > 1.4))) {
{
Value h4_52931 = ({ const Value t111800[] = {T4_52887}; call(G.halfOf_798, undefined, t111800, uint32_t(1)); }); Value B12_52932 = made(SHAPE(1339), {Value((({ double t111802 = G.OURS_228; (t111802 + ({ double t111801 = G.LANE_227; (t111801 * Jmin(num(to_52891), num(me_52889))); })); }) - num(h4_52931))), add(Value(({ double t111804 = G.OURS_228; (t111804 + ({ double t111803 = G.LANE_227; (t111803 * Jmax(num(to_52891), num(me_52889))); })); })), h4_52931)}); Value r_52933 = ({ const Value t111805 = self; ({ const Value t111806[] = {o_52922, Value(t_52925), B12_52932, Value((t_52925 + 1.8)), Value(true)}; invoke(t111805, NM(80), SITE(74515), t111806, uint32_t(5)); }); });
if (truthy(({ const Value t111807 = r_52933; !truthy(t111807) ? t111807 : Value(less(get(r_52933, NM(2755), SITE(74516)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_52891 = Value((less(to_52891, me_52889, 1) ? Jmax(num(me_52889), lo_52929) : Jmin(num(me_52889), num(hi_52930)))));
}
}
}
}
}
for (Walk t111808(get(T4_52887, NM(183), SITE(74517))); t111808.next();) { Value o_52934 = t111808.now();
if (((less(get(o_52934, NM(114), SITE(74518)), Value(0.0), 0) && !truthy(get(o_52934, NM(523), SITE(74519)))) && (std::fabs((num(to_52891) - num(me_52889))) > 0.05))) {
{
double d_52935 = (num(get(o_52934, NM(77), SITE(74520))) - num(s2_52884)); double half5_52936 = (num(({ Value t111809 = get(o_52934, NM(58), SITE(74521)); add(t111809, get(T4_52887, NM(58), SITE(74522))); })) / 2.0); double t_52937 = (Jmax(0.0, (d_52935 - half5_52936)) / Jmax(2.0, num(add(v_52885, get(o_52934, NM(167), SITE(74523))))));
if (((d_52935 < ((-half5_52936) - 0.5)) || (t_52937 > 1.5))) {
continue;
}
Value NEAR5_52938 = add(({ const Value t111810 = self; ({ const Value t111811[] = {o_52934}; invoke(t111810, NM(197), SITE(74524), t111811, uint32_t(1)); }); }), Value(0.03)); Value y_52939 = ({ const Value t111812 = self; ({ const Value t111813[] = {o_52934}; invoke(t111812, NM(927), SITE(74525), t111813, uint32_t(1)); }); }); Value f3_52940 = (({ Value t111818 = get(o_52934, NM(2726), SITE(74530)); equal(t111818, ({ 0.0; undefined; })); }) ? y_52939 : Value(({ double t111817 = ({ Value t111816 = ({ const Value t111814 = get(T4_52887, NM(4), SITE(74526)); ({ const Value t111815[] = {get(o_52934, NM(77), SITE(74527)), get(o_52934, NM(504), SITE(74528)), Value((-1.0))}; invoke(t111814, NM(108), SITE(74529), t111815, uint32_t(3)); }); }); (num(t111816) - G.OURS_228); }); (t111817 / G.LANE_227); }))); Value y12_52941 = ({ const Value t111819[] = {y_52939, Value((-num(({ const Value t111820 = get(o_52934, NM(2747), SITE(74531)); truthy(t111820) ? t111820 : Value(0.0); })))), f3_52940, ({ const Value t111821 = get(self, NM(598), SITE(74532)); ({ const Value t111822[] = {o_52934}; invoke(t111821, NM(1587), SITE(74533), t111822, uint32_t(1)); }); }), Value(t_52937)}; call(G.soonAt_811, undefined, t111819, uint32_t(5)); }); double go4_52942 = std::fabs((num(y12_52941) - num(({ const Value t111823[] = {me_52889, get(T4_52887, NM(1459), SITE(74534)), to_52891, Value(1.5), Value(t_52937)}; call(G.soonAt_811, undefined, t111823, uint32_t(5)); })))); double stay_52943 = std::fabs((num(y12_52941) - num(({ const Value t111824[] = {me_52889, get(T4_52887, NM(1459), SITE(74535)), me_52889, Value(1.5), Value(t_52937)}; call(G.soonAt_811, undefined, t111824, uint32_t(5)); }))));
if ((less(Value(go4_52942), NEAR5_52938, 0) && (stay_52943 > (go4_52942 + 0.05)))) {
(void)(to_52891 = me_52889);
}
}
}
}
for (Walk t111825(get(T4_52887, NM(183), SITE(74536))); t111825.next();) { Value o_52944 = t111825.now();
if (((less(get(o_52944, NM(114), SITE(74537)), Value(0.0), 1) && !truthy(get(o_52944, NM(523), SITE(74538)))) && ({ double t111828 = std::fabs((num(get(o_52944, NM(77), SITE(74539))) - num(s2_52884))); (t111828 < ({ double t111827 = (num(({ Value t111826 = get(o_52944, NM(58), SITE(74540)); add(t111826, get(T4_52887, NM(58), SITE(74541))); })) / 2.0); (t111827 + (less(get(o_52944, NM(77), SITE(74543)), s2_52884, 0) ? (1.4 + (Jmax(0.0, (num(get(o_52944, NM(167), SITE(74542))) - num(v_52885))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR5_52945 = ({ const Value t111829 = self; ({ const Value t111830[] = {o_52944}; invoke(t111829, NM(197), SITE(74544), t111830, uint32_t(1)); }); }); double d_52946 = (num(get(o_52944, NM(53), SITE(74545))) - num(me_52889));
if ((std::fabs(d_52946) < 0.02)) {
continue;
}
if (((d_52946 > 0.0) && ({ Value t111831 = to_52891; less(t111831, Value((num(get(o_52944, NM(53), SITE(74546))) - num(NEAR5_52945))), 1); }))) {
(void)(to_52891 = Value(({ Value t111833 = to_52891; Jmin(num(t111833), ({ double t111832 = (num(me_52889) - 0.1); Jmax(t111832, (num(get(o_52944, NM(53), SITE(74547))) - num(NEAR5_52945))); })); })));
} else {
if (((d_52946 < 0.0) && ({ Value t111834 = to_52891; less(t111834, add(get(o_52944, NM(53), SITE(74548)), NEAR5_52945), 0); }))) {
(void)(to_52891 = Value(({ Value t111836 = to_52891; Jmax(num(t111836), ({ Value t111835 = add(me_52889, Value(0.1)); Jmin(num(t111835), num(add(get(o_52944, NM(53), SITE(74549)), NEAR5_52945))); })); })));
}
}
}
}
}
Value x_52894 = Value(({ Value t111839 = ({ const Value t111837 = self; ({ const Value t111838[] = {to_52891, q2_52888}; invoke(t111837, NM(922), SITE(74550), t111838, uint32_t(2)); }); }); Jmax(num(t111839), Jmin(num(get(self, NM(519), SITE(74551))), (-0.15))); }));
{
Value e_52947 = ({ const Value t111840 = self; ({ const Value t111841[] = {Value(({ double t111846 = ({ double t111845 = (({ Value t111844 = ({ const Value t111842[] = {q2_52888}; call(G.farOf_238, undefined, t111842, uint32_t(1)); }); (num(t111844) - num(({ const Value t111843[] = {T4_52887}; call(G.halfOf_798, undefined, t111843, uint32_t(1)); }))); }) - 0.1); (t111845 - G.OURS_228); }); (t111846 / G.LANE_227); })), q2_52888}; invoke(t111840, NM(922), SITE(74552), t111841, uint32_t(2)); }); });
if ((less(x_52894, e_52947, 1) && less(x_52894, Value(0.3), 1))) {
(void)(x_52894 = e_52947);
}
}
if (!equal(({ const Value t111847 = self; ({ const Value t111848[] = {s2_52884, Value(Jmax(4.0, (num(v_52885) * 0.35)))}; invoke(t111847, NM(505), SITE(74553), t111848, uint32_t(2)); }); }), null)) {
(void)(x_52894 = Value((({ Value t111851 = get(T4_52887, NM(922), SITE(74556)); less(t111851, Value((num(get(q2_52888, NM(115), SITE(74557))) - 0.5)), 1); }) ? ({ Value t111849 = x_52894; Jmax(num(t111849), num(get(q2_52888, NM(115), SITE(74554)))); }) : ({ Value t111850 = x_52894; Jmin(num(t111850), Jmax(0.0, (num(get(q2_52888, NM(115), SITE(74555))) - 1.0))); }))));
}
{
Value r_52948 = ({ const Value t111852 = get(T4_52887, NM(15), SITE(74558)); ({ const Value t111853[] = {s2_52884, v_52885, ((((less(get(q2_52888, NM(115), SITE(74560)), Value(1.5), 0) && equal(get(self, NM(135), SITE(74561)), null)) && equal(get(self, NM(183), SITE(74562)), Value(0.0))) && !truthy(get(T4_52887, NM(931), SITE(74563)))) ? get(T4_52887, NM(2765), SITE(74559)) : Value(0.0))}; invoke(t111852, NM(105), SITE(74564), t111853, uint32_t(3)); }); });
if (!equal(r_52948, null)) {
(void)(x_52894 = Value(({ Value t111856 = x_52894; Jmax(num(t111856), num(({ const Value t111854 = self; ({ const Value t111855[] = {r_52948, q2_52888}; invoke(t111854, NM(922), SITE(74565), t111855, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t111857 = x_52894; set(self, NM(2732), t111857, SITE(74566)); t111857; });
}
// ease2 24811
Value w8033(const Call& c) { Globals& G = *now_; (void)c;     Value x_53685 = c[0]; Value a2_53686 = c[1]; Value b_53687 = c[2]; 
Value u_53688 = ({ const Value t114468[] = {Value(({ double t114469 = (num(x_53685) - num(a2_53686)); (t114469 / (num(b_53687) - num(a2_53686))); }))}; call(G.lim_852, undefined, t114468, uint32_t(1)); });
return Value(({ double t114470 = (num(u_53688) * num(u_53688)); (t114470 * (3.0 - (2.0 * num(u_53688)))); }));
}
// crouch 24876
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value t_53732 = c[0]; 
return made(SHAPE(1369), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t114547[] = {Value((num(t_53732) * 5.0))}; call(G.sin2_844, undefined, t114547, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// write 24974
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value t_53798 = c[0]; 
return made(SHAPE(1363), {listed({Value((0.3 + (0.02 * num(({ const Value t114660[] = {Value((num(t_53798) * 14.0))}; call(G.sin2_844, undefined, t114660, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// gun 25026
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value t_53835 = c[0]; 
return made(SHAPE(1369), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t114725[] = {Value((num(t_53835) * 60.0))}; call(G.sin2_844, undefined, t114725, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t114726[] = {Value((num(t_53835) * 70.0))}; call(G.sin2_844, undefined, t114726, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// function 25967
Value w8166(const Call& c) { (void)c;   const Value s2_53862 = c.fn->held_()[0];  Value i_53865 = c[0]; 
return ({ const Value t114779[] = {({ const Value t114780 = s2_53862; ({ const Value t114781[] = {i_53865, add(i_53865, Value(2.0))}; invoke(t114780, NM(211), SITE(77654), t114781, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(77653)), undefined, t114779, uint32_t(2)); });
}
// function 29234
Value w8257(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54285 = c[0]; 
return ({ const Value t115510 = element(q2_54285, 2.0); !truthy(t115510) ? t115510 : ({ const Value t115508 = self; ({ const Value t115509[] = {element(q2_54285, 0.0)}; invoke(t115508, NM(1387), SITE(78105), t115509, uint32_t(1)); }); }); });
}
// begin 29716
static Sleeper g8327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54498 = c[0]; 
Value p_54499 = get(self, NM(221), SITE(78540)); Value N8_54500 = get(S37_54498, NM(937), SITE(78541)); Value k_54501 = ({ const Value t116035 = S37_54498; ({ const Value t116036[] = {({ Obj* t116037 = object(8); copyInto(t116037, ({ const Value t116038 = S37_54498; ({ const Value t116039[] = {({ const Value t116040 = S37_54498; ({ const Value t116041[] = {TX(907), TX(886), TX(672), TX(714)}; invoke(t116040, NM(917), SITE(78542), t116041, uint32_t(4)); }); })}; invoke(t116038, NM(907), SITE(78543), t116039, uint32_t(1)); }); })); t116037->put(NM(57), ({ 0.0; undefined; })); t116037->put(NM(143), ({ const Value t116042 = S37_54498; ({ const Value t116043[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116042, NM(917), SITE(78544), t116043, uint32_t(3)); }); })); t116037->put(NM(664), Value(0.0)); t116037->put(NM(141), Value(0.0)); t116037->put(NM(147), Value(0.0)); t116037->put(NM(651), ({ const Value t116044 = S37_54498; ({ const Value t116045[] = {TX(711), TX(6705), TX(1228), TX(74)}; invoke(t116044, NM(917), SITE(78545), t116045, uint32_t(4)); }); })); t116037->put(NM(135), Value(1.0)); Value{t116037}; }), get(p_54499, NM(862), SITE(78546)), get(G.IN_1049, NM(869), SITE(78547))}; invoke(t116035, NM(448), SITE(78548), t116036, uint32_t(3)); }); });
(void)({ const bool t116046 = true; set(k_54501, NM(431), Value(t116046), SITE(78549)); t116046; });
(void)({ const double t116047 = (-num(get(p_54499, NM(77), SITE(78550)))); set(k_54501, NM(114), Value(t116047), SITE(78551)); t116047; });
(void)({ const Value t116048 = k_54501; set(self, NM(2816), t116048, SITE(78552)); t116048; });
(void)({ const Value t116049 = S37_54498; ({ const Value t116050[] = {({ const Value t116051 = self; ({ const Value t116052[] = {S37_54498, k_54501}; invoke(t116051, NM(635), SITE(78553), t116052, uint32_t(2)); }); })}; invoke(t116049, NM(317), SITE(78554), t116050, uint32_t(1)); }); });
bool wide4_54502 = (({ Value t116053 = get(get(self, NM(2206), SITE(78555)), NM(96), SITE(78556)); (num(t116053) - num(get(get(self, NM(2206), SITE(78557)), NM(95), SITE(78558)))); }) > 12.5);

{ double i_54507 = 0.0; Value n3_54508 = (f8329(S37_54498) ? ({ const Value t116055 = S37_54498; ({ const Value t116056[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116055, NM(917), SITE(78559), t116056, uint32_t(3)); }); }) : (wide4_54502 ? ({ const Value t116057 = S37_54498; ({ const Value t116058[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t116057, NM(917), SITE(78560), t116058, uint32_t(3)); }); }) : ({ const Value t116059 = S37_54498; ({ const Value t116060[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t116059, NM(917), SITE(78561), t116060, uint32_t(3)); }); })));
for (; less(Value(i_54507), n3_54508, 0); (i_54507 = (i_54507 + 1.0))) {
(void)({ const Value t116061 = S37_54498; ({ const Value t116062[] = {({ const Value t116063 = self; ({ const Value t116064[] = {S37_54498, Value(true), Value(i_54507)}; invoke(t116063, NM(908), SITE(78562), t116064, uint32_t(3)); }); })}; invoke(t116061, NM(317), SITE(78563), t116062, uint32_t(1)); }); });
} }
if (wide4_54502) {
(void)({ const Value t116065 = S37_54498; ({ const Value t116066[] = {({ const Value t116067 = self; ({ const Value t116068[] = {S37_54498}; invoke(t116067, NM(549), SITE(78564), t116068, uint32_t(1)); }); })}; invoke(t116065, NM(317), SITE(78565), t116066, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116070 = S37_54498; ({ const Value t116071[] = {Value(({ Value t116074 = ({ const Value t116072 = S37_54498; ({ const Value t116073[] = {Value(40.0), Value(120.0)}; invoke(t116072, NM(115), SITE(78566), t116073, uint32_t(2)); }); }); (num(t116074) / std::sqrt(num(get(get(self, NM(871), SITE(78567)), NM(480), SITE(78568))))); }))}; invoke(t116070, NM(854), SITE(78569), t116071, uint32_t(1)); }); })});
if (truthy(({ const bool t116077 = (({ Value t116075 = f8330(S37_54498, k_54501); less(t116075, Value(f8328(wide4_54502, S37_54498)), 0); }) && !truthy(get(self, NM(2814), SITE(78570)))); !t116077 ? Value(t116077) : ({ const Value t116076 = get(self, NM(871), SITE(78571)); invoke(t116076, NM(2098), SITE(78572), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t116078 = S37_54498; ({ const Value t116079[] = {({ const Value t116080 = self; ({ const Value t116081[] = {S37_54498, Value(false)}; invoke(t116080, NM(908), SITE(78573), t116081, uint32_t(2)); }); })}; invoke(t116078, NM(317), SITE(78574), t116079, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w8327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 30347
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54561 = c[0]; Value T4_54562 = c[1]; Value L3_54563 = c[2]; 
for (Walk t116341(L3_54563); t116341.next();) { const Value t116342 = listOf(t116341.now()); Value k_54564 = element(t116342, 0.0); Value x_54565 = element(t116342, 1.0);
{
if (equal(k_54564, TX(1608))) {
{
(void)({ const Value t116343 = B12_54561; ({ const Value t116344[] = {x_54565, Value(0.0), Value(1.3), Value(1.9), ({ const Value t116345 = T4_54562; ({ const Value t116346[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t116345, NM(630), SITE(78762), t116346, uint32_t(1)); }); })}; invoke(t116343, NM(214), SITE(78763), t116344, uint32_t(5)); }); });
(void)({ const Value t116347 = B12_54561; ({ const Value t116348[] = {add(x_54565, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t116349 = T4_54562; ({ const Value t116350[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t116349, NM(630), SITE(78764), t116350, uint32_t(1)); }); }), Value(false)}; invoke(t116347, NM(214), SITE(78765), t116348, uint32_t(6)); }); });
(void)({ const Value t116351 = B12_54561; ({ const Value t116352[] = {TX(6707), add(x_54565, Value(0.65)), Value(1.48), Value(0.3), TX(6708), Value(700.0), TX(11)}; invoke(t116351, NM(37), SITE(78766), t116352, uint32_t(7)); }); });
}
} else {
if (equal(k_54564, TX(4810))) {
{
(void)({ const Value t116353 = B12_54561; ({ const Value t116354[] = {x_54565, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t116353, NM(214), SITE(78767), t116354, uint32_t(5)); }); });
{ double e_54566 = 0.0;
for (; (e_54566 < 2.0); (e_54566 = (e_54566 + 1.0))) {
{ double q2_54567 = 0.0;
for (; (q2_54567 < 4.0); (q2_54567 = (q2_54567 + 1.0))) {
(void)({ const Value t116357 = B12_54561; ({ const Value t116358[] = {({ Value t116359 = add(x_54565, Value(0.08)); add(t116359, Value((q2_54567 * 0.35))); }), Value((0.06 + (e_54566 * 0.58))), Value(0.28), Value(0.46), ({ const Value t116360 = T4_54562; ({ const Value t116361[] = {(truthy(e_54566) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t116360, NM(630), SITE(78768), t116361, uint32_t(1)); }); }), Value(false)}; invoke(t116357, NM(214), SITE(78769), t116358, uint32_t(6)); }); });
} }
} }
(void)({ const Value t116362 = B12_54561; ({ const Value t116363[] = {listed({listed({listed({x_54565, Value(0.6)}), listed({add(x_54565, Value(1.5)), Value(0.6)})})})}; invoke(t116362, NM(246), SITE(78770), t116363, uint32_t(1)); }); });
}
} else {
if (equal(k_54564, TX(641))) {
{
(void)({ const Value t116364 = B12_54561; ({ const Value t116365[] = {x_54565, Value(0.0), Value(0.8), Value(1.25), ({ const Value t116366 = T4_54562; ({ const Value t116367[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t116366, NM(630), SITE(78771), t116367, uint32_t(1)); }); })}; invoke(t116364, NM(214), SITE(78772), t116365, uint32_t(5)); }); });
{ double e_54568 = 0.0;
for (; (e_54568 < 3.0); (e_54568 = (e_54568 + 1.0))) {
(void)({ const Value t116369 = B12_54561; ({ const Value t116370[] = {add(x_54565, Value(0.08)), Value((0.18 + (e_54568 * 0.36))), Value(0.64), Value(0.28), ({ const Value t116371 = T4_54562; ({ const Value t116372[] = {(truthy(double(i32(e_54568) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t116371, NM(630), SITE(78773), t116372, uint32_t(1)); }); }), Value(false)}; invoke(t116369, NM(214), SITE(78774), t116370, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_54564, TX(6709))) {
{
(void)({ const Value t116373 = B12_54561; ({ const Value t116374[] = {x_54565, Value(0.0), Value(0.6), Value(0.38), ({ const Value t116375 = T4_54562; ({ const Value t116376[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t116375, NM(630), SITE(78775), t116376, uint32_t(1)); }); })}; invoke(t116373, NM(214), SITE(78776), t116374, uint32_t(5)); }); });
{ double q2_54569 = 0.0;
for (; (q2_54569 < 5.0); (q2_54569 = (q2_54569 + 1.0))) {
(void)({ const Value t116378 = B12_54561; ({ const Value t116379[] = {({ Value t116380 = add(x_54565, Value(0.05)); add(t116380, Value((q2_54569 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_54569) & i32(1.0))))), Value(0.1), ({ const Value t116381 = T4_54562; ({ const Value t116382[] = {(truthy(Jmod(q2_54569, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t116383 = T4_54562; ({ const Value t116384[] = {Value(80.0)}; invoke(t116383, NM(126), SITE(78777), t116384, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t116381, NM(630), SITE(78778), t116382, uint32_t(1)); }); })}; invoke(t116378, NM(231), SITE(78779), t116379, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_54564, TX(930))) {
{
(void)({ const Value t116385 = B12_54561; ({ const Value t116386[] = {x_54565, Value(0.0), Value(0.42), Value(0.85), ({ const Value t116387 = T4_54562; ({ const Value t116388[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t116387, NM(630), SITE(78780), t116388, uint32_t(1)); }); })}; invoke(t116385, NM(214), SITE(78781), t116386, uint32_t(5)); }); });
(void)({ const Value t116389 = B12_54561; ({ const Value t116390[] = {Value((num(x_54565) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t116391 = T4_54562; ({ const Value t116392[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t116391, NM(630), SITE(78782), t116392, uint32_t(1)); }); })}; invoke(t116389, NM(214), SITE(78783), t116390, uint32_t(5)); }); });
}
} else {
if (equal(k_54564, TX(6710))) {
{
(void)({ const Value t116393 = B12_54561; ({ const Value t116394[] = {x_54565, Value(0.0), Value(0.95), Value(1.85), ({ const Value t116395 = T4_54562; ({ const Value t116396[] = {get(T4_54562, NM(865), SITE(78784))}; invoke(t116395, NM(630), SITE(78785), t116396, uint32_t(1)); }); })}; invoke(t116393, NM(214), SITE(78786), t116394, uint32_t(5)); }); });
(void)({ const Value t116397 = B12_54561; ({ const Value t116398[] = {add(x_54565, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t116399 = T4_54562; ({ const Value t116400[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t116399, NM(630), SITE(78787), t116400, uint32_t(1)); }); }), Value(false)}; invoke(t116397, NM(214), SITE(78788), t116398, uint32_t(6)); }); });
{ double e_54570 = 0.0;
for (; (e_54570 < 3.0); (e_54570 = (e_54570 + 1.0))) {
{ double q2_54571 = 0.0;
for (; (q2_54571 < 3.0); (q2_54571 = (q2_54571 + 1.0))) {
(void)({ const Value t116403 = B12_54561; ({ const Value t116404[] = {({ Value t116405 = add(x_54565, Value(0.14)); add(t116405, Value((q2_54571 * 0.17))); }), Value((0.64 + (e_54570 * 0.33))), Value(0.11), Value(0.22), ({ const Value t116406 = T4_54562; ({ const Value t116407[] = {({ Value t116409 = G.GOODS2_1060; element(t116409, Jmod(({ double t116408 = (e_54570 * 3.0); (t116408 + q2_54571); }), 7.0)); })}; invoke(t116406, NM(630), SITE(78789), t116407, uint32_t(1)); }); }), Value(false)}; invoke(t116403, NM(214), SITE(78790), t116404, uint32_t(6)); }); });
} }
} }
}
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
// function 30512
Value w8367(const Call& c) { (void)c;     Value q2_54630 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54630, 0.0))), TX(100)));
}
// function 35600
static Sleeper g8499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55087 = c[0]; 
Value a2_55088 = ({ const Value t118619 = S37_55087; ({ const Value t118620[] = {({ const Value t118621 = S37_55087; ({ const Value t118622[] = {TX(886), TX(672), TX(671)}; invoke(t118621, NM(917), SITE(80654), t118622, uint32_t(3)); }); }), ({ const Value t118623 = S37_55087; ({ const Value t118624[] = {TX(12), TX(9)}; invoke(t118623, NM(917), SITE(80655), t118624, uint32_t(2)); }); })}; invoke(t118619, NM(918), SITE(80656), t118620, uint32_t(2)); }); }); Value c2_55089 = ({ const Value t118625 = S37_55087; ({ const Value t118626[] = {TX(1221), ({ Value t118627 = get(a2_55088, NM(7), SITE(80657)); add(t118627, Value((num(get(a2_55088, NM(114), SITE(80658))) * 0.7))); }), Value((num(get(S37_55087, NM(108), SITE(80659))) - 0.05)), made(SHAPE(189), {({ const Value t118628 = S37_55087; ({ const Value t118629[] = {TX(6728), TX(857), TX(6625)}; invoke(t118628, NM(917), SITE(80660), t118629, uint32_t(3)); }); })})}; invoke(t118625, NM(925), SITE(80661), t118626, uint32_t(4)); }); });
(void)({ const Value t118630 = S37_55087; ({ const Value t118631[] = {({ const Value t118632 = Value(function(w8500, "", 0, {a2_55088, c2_55089}, 0)); call(t118632, undefined, nullptr, uint32_t(0)); })}; invoke(t118630, NM(317), SITE(80662), t118631, uint32_t(1)); }); });
(void)({ const Value t118633 = TX(919); set(a2_55088, NM(113), t118633, SITE(80663)); t118633; });
(void)({ const double t118634 = 1.0; set(a2_55088, NM(635), Value(t118634), SITE(80664)); t118634; });
(void)(co_await Each{({ const Value t118635 = a2_55088; ({ const Value t118636[] = {get(S37_55087, NM(7), SITE(80665)), get(S37_55087, NM(108), SITE(80666)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118635, NM(916), SITE(80667), t118636, uint32_t(3)); }); })});
if (truthy(({ const Value t118637 = S37_55087; ({ const Value t118638[] = {Value(0.6)}; invoke(t118637, NM(221), SITE(80668), t118638, uint32_t(1)); }); }))) {
{
(void)({ const Value t118639 = S37_55087; ({ const Value t118640[] = {TX(1222), Value((-22.0)), c2_55089}; invoke(t118639, NM(900), SITE(80669), t118640, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118641 = a2_55088; ({ const Value t118642[] = {TX(180), Value(3.0)}; invoke(t118641, NM(920), SITE(80670), t118642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118643 = a2_55088; ({ const Value t118644[] = {TX(1223), ({ const Value t118645 = S37_55087; ({ const Value t118646[] = {Value(8.0), Value(16.0)}; invoke(t118645, NM(115), SITE(80671), t118646, uint32_t(2)); }); }), made(SHAPE(104), {TX(6729)})}; invoke(t118643, NM(920), SITE(80672), t118644, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118647 = a2_55088; ({ const Value t118648[] = {TX(180), Value(2.0)}; invoke(t118647, NM(920), SITE(80673), t118648, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t118649 = a2_55088; ({ const Value t118650[] = {TX(180), Value(3.0)}; invoke(t118649, NM(920), SITE(80674), t118650, uint32_t(2)); }); })});
}
(void)({ const Value t118651 = TX(919); set(a2_55088, NM(113), t118651, SITE(80675)); t118651; });
(void)(co_await Each{({ const Value t118652 = a2_55088; ({ const Value t118653[] = {Value((equal(get(a2_55088, NM(100), SITE(80676)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118652, NM(922), SITE(80677), t118653, uint32_t(2)); }); })});
co_return undefined;
}
Value w8499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35602
static Sleeper g8500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55088 = c.fn->held_()[0]; const Value c2_55089 = c.fn->held_()[1];  
while (!truthy(get(a2_55088, NM(926), SITE(80678)))) {
{
(void)({ const Value t118655 = ({ Value t118654 = get(a2_55088, NM(7), SITE(80679)); add(t118654, Value((num(get(a2_55088, NM(114), SITE(80680))) * 0.72))); }); set(c2_55089, NM(7), t118655, SITE(80681)); t118655; });
(void)({ const Value t118656 = get(a2_55088, NM(114), SITE(80682)); set(c2_55089, NM(114), t118656, SITE(80683)); t118656; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118657 = true; set(c2_55089, NM(926), Value(t118657), SITE(80684)); t118657; });
co_return undefined;
}
Value w8500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 37359
Value w8612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55447 = c[0]; Value t120651 = c[1]; if (t120651.undef()) t120651 = get(self, NM(7), SITE(82150)); Value x_55448 = t120651; Value t120652 = c[2]; if (t120652.undef()) t120652 = get(self, NM(108), SITE(82151)); Value z_55449 = t120652; 
Value a2_55450 = ({ const Value t120653[] = {self, (equal(Value(kindOf(o_55447)), TX(100)) ? ({ const Value t120654 = self; ({ const Value t120655[] = {o_55447}; invoke(t120654, NM(907), SITE(82152), t120655, uint32_t(1)); }); }) : o_55447), x_55448, z_55449}; construct(G.Actor_1175, t120653, uint32_t(4)); });
(void)({ const Value t120656 = get(self, NM(183), SITE(82153)); ({ const Value t120657[] = {a2_55450}; invoke(t120656, NM(2), SITE(82154), t120657, uint32_t(1)); }); });
return a2_55450;
}
// at14 37991
Value f8723(Value q2_55819, Box* x_55789, Value x12_55779, Box* z_55790, Value z1_55780) { Globals& G = *now_; 
return ({ Value t121734 = x_55789->v; add(t121734, Value(({ double t121733 = (num(x12_55779) - num(x_55789->v)); (t121733 * num(({ const Value t121730[] = {Value(({ double t121732 = (num(q2_55819) - num(z_55790->v)); (t121732 / ({ const double t121731 = (num(z1_55780) - num(z_55790->v)); truthy(t121731) ? t121731 : 0.000001; })); }))}; call(G.clamp6_1166, undefined, t121730, uint32_t(1)); }))); }))); });
}
// flash 38467
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value K_56316 = c[0]; Value a2_56317 = c[1]; Value x_56318 = c[2]; Value y_56319 = c[3]; Value m3_56320 = c[4]; 
double u_56321 = ({ Value t122477 = get(a2_56317, NM(122), SITE(83582)); Jmod(num(t122477), num(({ const Value t122476 = get(a2_56317, NM(304), SITE(83583)); truthy(t122476) ? t122476 : Value(1.1); }))); });
if ((u_56321 < 0.09)) {
{
Value P14_56322 = ({ const Value t122478[] = {K_56316, a2_56317, x_56318, y_56319, m3_56320}; call(G.pen2_1184, undefined, t122478, uint32_t(5)); });
(void)({ const Value t122479 = P14_56322; ({ const Value t122480[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t122481 = K_56316; ({ const Value t122482[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t122481, NM(233), SITE(83584), t122482, uint32_t(2)); }); }), Value(false)}; invoke(t122479, NM(231), SITE(83585), t122480, uint32_t(5)); }); });
}
}
return undefined;
}
// soon2 39810
Value w8861(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_56646 = c.fn->held_()[0]; const Value v_56647 = c.fn->held_()[1]; const Value len2_56648 = c.fn->held_()[2]; const Value cars6_56649 = c.fn->held_()[3];  Value X_56658 = c[0]; Value own8_56659 = c[1]; 
Box* t_56660 = box(Value(99.0));

if (!equal(own8_56659, get(self, NM(479), SITE(84423)))) {
(void)f8862((({ double t123524 = ({ double t123523 = (num(X_56658) - num(s2_56646)); (t123523 * Jsign(num(({ const Value t123522 = v_56647; truthy(t123522) ? t123522 : Value(1.0); })))); }); (t123524 - (num(len2_56648) / 2.0)); }) - 1.2), Value(std::fabs(num(v_56647))), len2_56648, t_56660);
}
for (Walk t123525(cars6_56649); t123525.next();) { Value o_56666 = t123525.now();
if (((!truthy(get(o_56666, NM(523), SITE(84424))) && equal(Value((less(get(o_56666, NM(114), SITE(84425)), Value(0.0), 1) && less(({ const Value t123526 = get(o_56666, NM(53), SITE(84426)); truthy(t123526) ? t123526 : Value(0.0); }), Value((-0.5)), 1))), own8_56659)) && (std::fabs((num(get(o_56666, NM(77), SITE(84427))) - num(X_56658))) < 420.0))) {
(void)({ double t123529 = (({ double t123528 = ({ double t123527 = (num(X_56658) - num(get(o_56666, NM(77), SITE(84428)))); (t123527 * num(get(o_56666, NM(114), SITE(84429)))); }); (t123528 - (num(get(o_56666, NM(58), SITE(84430))) / 2.0)); }) - 1.2); Value t123530 = get(o_56666, NM(167), SITE(84431)); f8862(t123529, t123530, get(o_56666, NM(58), SITE(84432)), t_56660); });
}
}
return t_56660->v;
}
// hung 46105
Value w9015(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1569;
}
// dog 46142
Value w9047(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1543;
}
// function 46285
Value w9109(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_57267 = c.fn->held_()[0]; const Value side7_57266 = c.fn->held_()[1];   
double x_57269 = ({ double t124658 = (num(n3_57267) * G.STEP5_1339); (t124658 + (G.STEP5_1339 / 2.0)); }); Value w_57270 = get(self, NM(4), SITE(85083)); double q2_57271 = (less(side7_57266, Value(0.0), 0) ? 370.0 : 0.0); Value i_57272 = ({ const Value t124659 = self; ({ const Value t124660[] = {Value((x_57269 + q2_57271))}; invoke(t124659, NM(2637), SITE(85084), t124660, uint32_t(1)); }); }); Value h4_57273 = Value(function(w9110, "h4", 1, {side7_57266, i_57272, self}, 2)); Value N8_57274 = ({ const Value t124661 = self; ({ const Value t124662[] = {Value(x_57269)}; invoke(t124661, NM(1359), SITE(85085), t124662, uint32_t(1)); }); }); Value over21_57275 = ({ const Value t124663 = get(N8_57274, NM(1778), SITE(85086)); ({ const Value t124664[] = {Value(function(w9111, "", 1, {Value(x_57269)}, 2))}; invoke(t124663, NM(355), SITE(85087), t124664, uint32_t(1)); }); }); Value bri_57276 = ({ const bool t124667 = !truthy(over21_57275); !t124667 ? Value(t124667) : ({ const Value t124665 = get(N8_57274, NM(2854), SITE(85088)); ({ const Value t124666[] = {Value(function(w9112, "", 1, {Value(x_57269)}, 2))}; invoke(t124665, NM(355), SITE(85089), t124666, uint32_t(1)); }); }); }); Value t0_57277 = ({ const Value t124668 = w_57270; ({ const Value t124669[] = {Value(x_57269)}; invoke(t124668, NM(66), SITE(85090), t124669, uint32_t(1)); }); }); Value made4_57278 = (truthy(over21_57275) ? TX(29) : t0_57277);
Value kind3_57279 = undefined;
Value key7_57280 = ({ Value t124674 = add(add((truthy(over21_57275) ? add(TX(6918), ({ const Value t124670[] = {get(over21_57275, NM(77), SITE(85091))}; call(G.round5_1343, undefined, t124670, uint32_t(1)); })) : (truthy(bri_57276) ? add(TX(572), ({ const Value t124671[] = {get(bri_57276, NM(77), SITE(85092))}; call(G.round5_1343, undefined, t124671, uint32_t(1)); })) : i_57272)), made4_57278), side7_57266); add(t124674, ((equal(made4_57278, TX(28)) || equal(made4_57278, TX(194))) ? get(({ const Value t124672 = w_57270; ({ const Value t124673[] = {Value(x_57269)}; invoke(t124672, NM(406), SITE(85093), t124673, uint32_t(1)); }); }), NM(64), SITE(85094)) : TX(2))); }); Value was_57281 = get(self, NM(1269), SITE(85095));
if (equal(({ Value t124676; t124676 = ({ const Value t124677 = was_57281; if (t124677.none()) goto L124675; get(t124677, NM(193), SITE(85096)); }); L124675: t124676; }), key7_57280)) {
return was_57281;
}
if (truthy(over21_57275)) {
(void)(kind3_57279 = TX(2114));
} else {
if ((equal(made4_57278, TX(28)) || equal(made4_57278, TX(194)))) {
(void)(kind3_57279 = made4_57278);
} else {
if (truthy(bri_57276)) {
(void)(kind3_57279 = TX(1601));
} else {
if (equal(made4_57278, TX(32))) {
(void)(kind3_57279 = TX(32));
} else {
if (equal(made4_57278, TX(30))) {
(void)(kind3_57279 = TX(1751));
} else {
{
Value u_57289 = ({ const Value t124678[] = {Value(2.0)}; call(h4_57273, undefined, t124678, uint32_t(1)); });
(void)(kind3_57279 = TX(1421));
for (Walk t124679(({ const Value t124681 = global(NM(50), SITE(85097)); ({ const Value t124682[] = {({ const Value t124683 = element(G.LEAN2_1352, made4_57278); truthy(t124683) ? t124683 : get(get(self, NM(986), SITE(85098)), NM(585), SITE(85099)); })}; invoke(t124681, NM(51), SITE(85100), t124682, uint32_t(1)); }); })); t124679.next();) { const Value t124680 = listOf(t124679.now()); Value a2_57290 = element(t124680, 0.0); Value p_57291 = element(t124680, 1.0);
if (less((u_57289 = Value((num(u_57289) - num(p_57291)))), Value(0.0), 0)) {
{
(void)(kind3_57279 = a2_57290);
break;
}
}
}
}
}
}
}
}
}
Value H6_57282 = ({ Value t124684 = G.HOW3_1351; element(t124684, kind3_57279); }); Value C5_57283 = ({ const Value t124686 = ({ Value t124685 = G.CONC_1349; element(t124685, get(self, NM(49), SITE(85101))); }); truthy(t124686) ? t124686 : get(G.CONC_1349, NM(536), SITE(85102)); }); Value tone3_57284 = ((equal(kind3_57279, TX(28)) || equal(kind3_57279, TX(194))) ? ({ const Value t124687[] = {({ const Value t124688[] = {get(w_57270, NM(78), SITE(85103)), ({ const Value t124689 = w_57270; ({ const Value t124690[] = {Value(x_57269)}; invoke(t124689, NM(406), SITE(85104), t124690, uint32_t(1)); }); })}; call(G.soilOf_254, undefined, t124688, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t124691[] = {Value(3.0)}; call(h4_57273, undefined, t124691, uint32_t(1)); })))))}; call(G.times_1354, undefined, t124687, uint32_t(2)); }) : ((equal(kind3_57279, TX(32)) || equal(kind3_57279, TX(1751))) ? ({ const Value t124692[] = {C5_57283, ({ const Value t124693[] = {Value(3.0)}; call(h4_57273, undefined, t124693, uint32_t(1)); })}; call(G.pick3_1353, undefined, t124692, uint32_t(2)); }) : ({ const Value t124694[] = {({ const Value t124699 = ({ Value t124698 = get(self, NM(828), SITE(85105)); element(t124698, ({ const Value t124697 = ({ Value t124696 = made(SHAPE(1502), {TX(6919), TX(6919), TX(1421), (less(({ const Value t124695[] = {Value(9.0)}; call(h4_57273, undefined, t124695, uint32_t(1)); }), Value(0.4), 0) ? TX(4921) : TX(1421))}); element(t124696, kind3_57279); }); truthy(t124697) ? t124697 : kind3_57279; })); }); truthy(t124699) ? t124699 : get(get(self, NM(828), SITE(85106)), NM(464), SITE(85107)); }), ({ const Value t124700[] = {Value(3.0)}; call(h4_57273, undefined, t124700, uint32_t(1)); })}; call(G.pick3_1353, undefined, t124694, uint32_t(2)); }))); double k0_57285 = (equal(kind3_57279, TX(2114)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t124701[] = {Value(4.0)}; call(h4_57273, undefined, t124701, uint32_t(1)); })))));
return ({ const Value t124709 = made(SHAPE(1503), {key7_57280, i_57272, made4_57278, kind3_57279, ({ const Value t124702[] = {tone3_57284, Value(k0_57285)}; call(G.times_1354, undefined, t124702, uint32_t(2)); }), ({ const Value t124703[] = {({ Value t124705 = get(H6_57282, NM(267), SITE(85108)); add(t124705, Value(((num(({ const Value t124704[] = {Value(5.0)}; call(h4_57273, undefined, t124704, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t124703, uint32_t(3)); }), Value(({ Value t124707 = get(H6_57282, NM(539), SITE(85109)); (num(t124707) * (0.8 + (0.4 * num(({ const Value t124706[] = {Value(6.0)}; call(h4_57273, undefined, t124706, uint32_t(1)); }))))); })), get(H6_57282, NM(1587), SITE(85110)), Value((truthy(get(get(self, NM(986), SITE(85111)), NM(189), SITE(85112))) ? (0.5 + (0.5 * num(({ const Value t124708[] = {Value(7.0)}; call(h4_57273, undefined, t124708, uint32_t(1)); })))) : 0.0))}); set(self, NM(1269), t124709, SITE(85113)); t124709; });
}
// function 46566
Value w9168(const Call& c) { Globals& G = *now_; (void)c;   const Value X_57581 = c.fn->held_()[0]; const Value l_57582 = c.fn->held_()[1];  Value i_57594 = c[0]; 
return Value((({ Value t125290 = add(X_57581, l_57582); less(t125290, Value((({ Value t125289 = get(i_57594, NM(77), SITE(85341)); (num(t125289) - num(get(G.STOP_672, NM(100), SITE(85342)))); }) - 28.0)), 1); }) && less(X_57581, add(({ Value t125291 = get(i_57594, NM(77), SITE(85343)); add(t125291, get(G.STOP_672, NM(100), SITE(85344))); }), Value(28.0)), 0)));
}
// function 46610
Value w9176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_57632 = c.fn->held_()[0]; const Value on13_57639 = c.fn->held_()[1]; const Value area5_57635 = c.fn->held_()[2];  Value h4_57646 = c[0]; 
double X_57647 = (8.0 * num(({ const Value t125391[] = {Value((num(add(S03_57632, Value(({ Value t125393 = ({ const Value t125392[] = {Value(0.0)}; call(h4_57646, undefined, t125392, uint32_t(1)); }); (num(t125393) * G.CELL7_1338); })))) / 8.0))}; call(G.floor4_1342, undefined, t125391, uint32_t(1)); }))); Value o_57648 = (less(({ const Value t125396[] = {Value(1.0)}; call(h4_57646, undefined, t125396, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t125394 = self; ({ const Value t125395[] = {Value(X_57647), Value((-1.0)), Value(0.0)}; invoke(t125394, NM(519), SITE(85372), t125395, uint32_t(3)); }); }));
if ((equal(o_57648, null) || !truthy(({ const Value t125397[] = {Value(X_57647), Value((X_57647 + 8.0))}; call(on13_57639, undefined, t125397, uint32_t(2)); })))) {
return undefined;
}
double f3_57649 = (less(({ const Value t125400[] = {Value(2.0)}; call(h4_57646, undefined, t125400, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t125398[] = {Value(3.0)}; call(h4_57646, undefined, t125398, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t125399[] = {Value(3.0)}; call(h4_57646, undefined, t125399, uint32_t(1)); }))))); double n3_57650 = (less(({ const Value t125401[] = {Value(4.0)}; call(h4_57646, undefined, t125401, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t125402[] = {listed({listed({Value(X_57647), Value((num(o_57648) - 1.8))}), listed({Value((X_57647 + (8.0 * n3_57650))), Value((num(o_57648) - 1.8))}), listed({Value((X_57647 + (8.0 * n3_57650))), add(o_57648, Value(1.8))}), listed({Value(X_57647), add(o_57648, Value(1.8))})}), Value(f3_57649), made(SHAPE(1510), {Value(0.35)})}; call(area5_57635, undefined, t125402, uint32_t(3)); });
return undefined;
}
// function 46643
Value w9184(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_57670 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_57671 = ({ const Value t125447 = ({ const Value t125445 = ({ const Value t125443 = ({ const Value t125441 = self; ({ const Value t125442[] = {j_57670->v}; invoke(t125441, NM(1010), SITE(85387), t125442, uint32_t(1)); }); }); ({ const Value t125444[] = {Value(function(w9185, "", 1, {}, 2))}; invoke(t125443, NM(52), SITE(85388), t125444, uint32_t(1)); }); }); ({ const Value t125446[] = {Value(function(w9186, "", 1, {}, 2))}; invoke(t125445, NM(16), SITE(85389), t125446, uint32_t(1)); }); }); ({ const Value t125448[] = {Value(function(w9187, "", 2, {}, 2))}; invoke(t125447, NM(67), SITE(85390), t125448, uint32_t(1)); }); }); Value keep4_57672 = Value(array());
for (Walk t125449(l_57671); t125449.next();) { Value s3_57677 = t125449.now();
if ((!truthy(lengthOf(keep4_57672, SITE(85391))) || ((num(s3_57677) - num(({ const Value t125450 = keep4_57672; ({ const Value t125451[] = {Value((-1.0))}; invoke(t125450, NM(53), SITE(85392), t125451, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t125452 = keep4_57672; ({ const Value t125453[] = {s3_57677}; invoke(t125452, NM(2), SITE(85393), t125453, uint32_t(1)); }); });
}
}
return keep4_57672;
}
// function 47225
Value w9238(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58151 = num(c.fn->held_()[0]); const double sa_58152 = num(c.fn->held_()[1]); const Value s0_58153 = c.fn->held_()[2]; const Value s1_58154 = c.fn->held_()[3]; const Value ph_58148 = c.fn->held_()[4];  Value U2_58155 = c[0]; Value Z6_58156 = c[1]; Value lod_58157 = c[2]; 
double x_58158 = ({ double t126059 = (num(U2_58155) * ca_58151); (t126059 + (num(Z6_58156) * sa_58152)); }); double y_58159 = ({ double t126060 = ((-num(U2_58155)) * sa_58152); (t126060 + (num(Z6_58156) * ca_58151)); }); Value m3_58160 = ({ const Value t126061[] = {add(Value((x_58158 * 0.07)), s0_58153), ({ Value t126062 = add(Value((y_58159 * 0.16)), s1_58154); add(t126062, Value((num(ph_58148) * 0.004))); })}; call(G.fb_1376, undefined, t126061, uint32_t(2)); }); Value n3_58161 = ({ const Value t126063[] = {add(Value((x_58158 * 0.22)), s1_58154), Value(((y_58159 * 0.55) + (0.2 * num(m3_58160))))}; call(G.fb_1376, undefined, t126063, uint32_t(2)); }); Value f3_58162 = ({ const Value t126064[] = {Value((x_58158 * 0.8)), add(Value((y_58159 * 2.2)), s0_58153)}; call(G.fb_1376, undefined, t126064, uint32_t(2)); });
(void)(G.A_1378 = ({ const Value t126065[] = {Value(({ double t126066 = (0.8 + (0.38 * num(m3_58160))); (t126066 + ((0.22 * num(n3_58161)) * num(lod_58157))); }))}; call(G.clamp4_220, undefined, t126065, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = ({ const Value t126067[] = {Value(({ double t126069 = ({ double t126068 = (0.4 + (0.6 * num(m3_58160))); (t126068 + ((0.42 * num(n3_58161)) * num(lod_58157))); }); (t126069 + ((0.12 * num(f3_58162)) * num(lod_58157))); }))}; call(G.clamp4_220, undefined, t126067, uint32_t(1)); }));
return undefined;
}
// mine 48587
Value w9293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_58482 = c[0]; 
for (Keys t126818(G.OWN4_1444); t126818.next();) { Value k_58483 = t126818.now();
if (({ Value t126819 = element(own8_58482, k_58483); !equal(t126819, ({ 0.0; undefined; })); })) {
(void)({ Value t126821 = get(self, NM(94), SITE(86097)); ({ const Value t126820 = element(own8_58482, k_58483); put(t126821, k_58483, t126820); t126820; }); });
}
}
return undefined;
}
// course 48660
Value w9306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58513 = c[0]; Value rate_58514 = c[1]; 
double w_58515 = ({ double t126890 = (num(dt_58513) / 3600.0); (t126890 * num(({ const Value t126889[] = {rate_58514, Value(6.0), Value(16.0)}; call(G.clamp4_220, undefined, t126889, uint32_t(3)); }))); });
(void)({ const Value t126891 = self; const Value t126893 = get(t126891, NM(2886), SITE(86150)); const Value t126894 = add(t126893, Value(w_58515)); set(t126891, NM(2886), t126894, SITE(86151)); t126894; });
if (({ Value t126895 = get(self, NM(2886), SITE(86152)); less(t126895, get(self, NM(494), SITE(86153)), 0); })) {
{
if ((((equal(get(self, NM(937), SITE(86154)), TX(6926)) || equal(get(self, NM(937), SITE(86155)), TX(6927))) && !truthy(({ const Value t126896 = self; ({ const Value t126897[] = {get(self, NM(937), SITE(86156))}; invoke(t126896, NM(2745), SITE(86157), t126897, uint32_t(1)); }); }))) && less(get(self, NM(851), SITE(86158)), Value(1.0), 3))) {
(void)({ const double t126899 = ({ Value t126898 = get(self, NM(494), SITE(86159)); Jmin(num(t126898), num(add(get(self, NM(2886), SITE(86160)), Value(0.4)))); }); set(self, NM(494), Value(t126899), SITE(86161)); t126899; });
}
return undefined;
}
}
Value k_58516 = ({ const Value t126900 = self; invoke(t126900, NM(2464), SITE(86162), nullptr, uint32_t(0)); }); Value c2_58517 = ({ const Value t126901 = element(G.COURSE_1454, k_58516); truthy(t126901) ? t126901 : get(G.COURSE_1454, NM(2895), SITE(86163)); }); double come_58518 = ({ double t126904 = ({ Value t126903 = get(c2_58517, NM(2818), SITE(86164)); (num(t126903) * (0.8 + (0.5 * num(({ const Value t126902 = self; invoke(t126902, NM(1267), SITE(86165), nullptr, uint32_t(0)); }))))); }); (t126904 * ((equal(get(self, NM(937), SITE(86166)), TX(6926)) || equal(get(self, NM(937), SITE(86167)), TX(6927))) ? 0.8 : 1.0)); });
(void)({ const Value t126910 = ({ Value t126909 = ({ Value t126905 = add(get(self, NM(2886), SITE(86168)), Value(come_58518)); add(t126905, get(c2_58517, NM(95), SITE(86169))); }); add(t126909, Value(({ double t126908 = ({ Value t126906 = get(c2_58517, NM(96), SITE(86170)); (num(t126906) - num(get(c2_58517, NM(95), SITE(86171)))); }); (t126908 * num(({ const Value t126907 = self; invoke(t126907, NM(1267), SITE(86172), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(494), t126910, SITE(86173)); t126910; });
(void)({ const Value t126911 = self; ({ const Value t126912[] = {k_58516, Value(((come_58518 * 3600.0) / num(({ const Value t126913[] = {rate_58514, Value(6.0), Value(16.0)}; call(G.clamp4_220, undefined, t126913, uint32_t(3)); }))))}; invoke(t126911, NM(363), SITE(86174), t126912, uint32_t(2)); }); });
return undefined;
}
// washing 49329
Value w9354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58774 = c[0]; Value e_58775 = c[1]; Value c2_58776 = c[2]; Value P14_58777 = c[3]; Value t_58778 = c[4]; 
double f3_58779 = std::sin(num(({ double t127914 = (num(t_58778) * 9.0); add(Value(t127914), get(e_58775, NM(49), SITE(87092))); }))); double g_58780 = std::sin((num(t_58778) * 6.3));
(void)({ const Value t127915 = c2_58776; ({ const Value t127916[] = {Value(({ double t127917 = (0.5 * std::sin((num(t_58778) * 2.1))); (t127917 + ((num(t_58778) * num(get(e_58775, NM(530), SITE(87093)))) * 0.25)); }))}; invoke(t127915, NM(553), SITE(87094), t127916, uint32_t(1)); }); });
(void)({ const Value t127918 = self; ({ const Value t127919[] = {c2_58776, P14_58777, Value(double(i32((num(get(e_58775, NM(988), SITE(87095))) * 5.0)) | i32(0.0))), Value(f3_58779), Value(g_58780)}; invoke(t127918, NM(2918), SITE(87096), t127919, uint32_t(5)); }); });
return undefined;
}
// herd 50303
Value w9431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59227 = c[0]; 
return ({ const Value t129317 = get(self, NM(1039), SITE(88194)); ({ const Value t129318[] = {o_59227}; invoke(t129317, NM(1444), SITE(88195), t129318, uint32_t(1)); }); });
}
// some2 50453
double f9446(Value X_59353, Value world_59309) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t129622[] = {get(world_59309, NM(106), SITE(88446)), Value(2116.0), Value(Jround(num(X_59353)))}; call(G.hash_224, undefined, t129622, uint32_t(3)); }))));
}
Value w9446(const Call& c) { (void)c; const Value world_59309 = c.fn->held_()[0]; return Value(f9446(c[0], world_59309)); }
// caliper 51247
Value w9510(const Call& c) { (void)c;     Value p_60128 = c[0]; Value x_60129 = c[1]; Value y_60130 = c[2]; Value t130793 = c[3]; if (t130793.undef()) t130793 = Value(0.5); Value rot_60131 = t130793; Value t130794 = c[4]; if (t130794.undef()) t130794 = TX(1586); Value col_60132 = t130794; 
return ({ const Value t130795 = p_60128; ({ const Value t130796[] = {x_60129, y_60130, Value(function(w9511, "", 1, {col_60132}, 2)), rot_60131}; invoke(t130795, NM(431), SITE(89410), t130796, uint32_t(4)); }); });
}
// boxstand 51252
Value w9512(const Call& c) { (void)c;     Value p_60134 = c[0]; Value h4_60135 = c[1]; 
(void)({ const Value t130803 = p_60134; ({ const Value t130804[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_60135}), listed({Value((-0.17)), h4_60135})}), TX(6968)}; invoke(t130803, NM(221), SITE(89414), t130804, uint32_t(2)); }); });
(void)({ const Value t130805 = p_60134; ({ const Value t130806[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_60135) - 0.07))}), listed({Value((-0.1)), Value((num(h4_60135) - 0.07))})}), TX(6969), Value(0.0)}; invoke(t130805, NM(221), SITE(89415), t130806, uint32_t(3)); }); });
(void)({ const Value t130807 = p_60134; ({ const Value t130808[] = {Value((-0.19)), Value((num(h4_60135) - 0.025)), Value(0.38), Value(0.025), TX(210), Value(1.0), Value(0.008)}; invoke(t130807, NM(126), SITE(89416), t130808, uint32_t(7)); }); });
return undefined;
}
// function 52043
Value w9605(const Call& c) { (void)c;   const Value G16_60398 = c.fn->held_()[0]; const Value p_60397 = c.fn->held_()[1]; const Value hx7_60402 = c.fn->held_()[2]; const Value hy2_60403 = c.fn->held_()[3]; const double a2_60404 = num(c.fn->held_()[4]);  Value p3_60409 = c[0]; 
return f9602(Value(function(w9606, "", 1, {G16_60398}, 2)), p_60397, hx7_60402, hy2_60403, G16_60398, a2_60404);
}
// function 52079
Value w9614(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60437 = c.fn->held_()[0]; const Value j_60439 = c.fn->held_()[1]; const Value o_60440 = c.fn->held_()[2];  Value p2_60441 = c[0]; 
(void)({ const Value t131776 = p2_60441; ({ const Value t131777[] = {Value((num(get(G16_60437, NM(534), SITE(89939))) - 0.2)), add(Value((0.38 - num(get(G16_60437, NM(126), SITE(89940))))), j_60439), Value(function(w9615, "", 1, {o_60440}, 2))}; invoke(t131776, NM(431), SITE(89941), t131777, uint32_t(3)); }); });
(void)({ const Value t131778 = p2_60441; ({ const Value t131779[] = {listed({listed({add(get(G16_60437, NM(534), SITE(89942)), Value(0.02)), Value((1.18 - num(get(G16_60437, NM(126), SITE(89943)))))}), listed({Value((num(get(G16_60437, NM(534), SITE(89944))) - 0.5)), Value((1.52 - num(get(G16_60437, NM(126), SITE(89945)))))})}), G.INK4_1558, Value(0.05)}; invoke(t131778, NM(183), SITE(89946), t131779, uint32_t(3)); }); });
(void)({ const Value t131780 = p2_60441; ({ const Value t131781[] = {listed({listed({add(get(G16_60437, NM(534), SITE(89947)), Value(0.02)), Value((1.18 - num(get(G16_60437, NM(126), SITE(89948)))))}), listed({Value((num(get(G16_60437, NM(534), SITE(89949))) - 0.5)), Value((1.52 - num(get(G16_60437, NM(126), SITE(89950)))))})}), ({ const Value t131782 = get(o_60440, NM(1019), SITE(89951)); truthy(t131782) ? t131782 : TX(4232); }), Value(0.034)}; invoke(t131780, NM(183), SITE(89952), t131781, uint32_t(3)); }); });
return undefined;
}
// function 53593
Value w9699(const Call& c) { Globals& G = *now_; (void)c;     Value r_60858 = c[0]; 
Value o_60859 = Value(array());
{ double i_60860 = 1.0;
for (; ({ double t132542 = i_60860; less(Value(t132542), lengthOf(r_60858, SITE(90420)), 0); }); (void)(i_60860 = (i_60860 + 3.0))) {
(void)({ const Value t132543 = o_60859; ({ const Value t132544[] = {element(r_60858, i_60860), Value(({ Value t132546 = element(r_60858, (i_60860 + 1.0)); (num(t132546) * std::cos(({ Value t132545 = element(r_60858, (i_60860 + 2.0)); (num(t132545) * G.RAD6_1628); }))); })), Value(({ Value t132548 = element(r_60858, (i_60860 + 1.0)); (num(t132548) * std::sin(({ Value t132547 = element(r_60858, (i_60860 + 2.0)); (num(t132547) * G.RAD6_1628); }))); }))}; invoke(t132543, NM(2), SITE(90421), t132544, uint32_t(3)); }); });
} }
return o_60859;
}
// lampAt 53918
Value w9704(const Call& c) { Globals& G = *now_; (void)c;     Value e_60869 = c[0]; Value r_60870 = c[1]; Value from3_60871 = c[2]; Value to_60872 = c[3]; Value t132563 = c[4]; if (t132563.undef()) t132563 = Value(0.16); Value soft9_60873 = t132563; 
Value u_60874 = ({ const Value t132564[] = {Value(((num(({ const Value t132565[] = {from3_60871, to_60872, r_60870}; call(G.mix3_221, undefined, t132565, uint32_t(3)); })) - num(e_60869)) / num(soft9_60873)))}; call(G.clamp4_220, undefined, t132564, uint32_t(1)); });
return (less(u_60874, Value(0.0), 2) ? Value(0.0) : (less(u_60874, Value(1.0), 3) ? Value(1.0) : ({ const Value t132566[] = {u_60874}; call(G.S6_1662, undefined, t132566, uint32_t(1)); })));
}
// function 54872
Value w9788(const Call& c) { (void)c;   Box* l_61310 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_61312 = c[0]; Value z_61313 = c[1]; 
return ({ const Value t133502 = get(get(l_61310->v, NM(583), SITE(91057)), NM(1331), SITE(91058)); ({ const Value t133503[] = {g_61312, z_61313}; invoke(t133502, NM(1412), SITE(91059), t133503, uint32_t(2)); }); });
}
// shape5 60117
Value w9873(const Call& c) { Globals& G = *now_; (void)c;     Value X_61943 = c[0]; Value z_61944 = c[1]; Value base10_61945 = c[2]; Value k_61946 = c[3]; Value sd_61947 = c[4]; 
Value n3_61948 = ({ const Value t135200[] = {sd_61947, add(Value(1460.0), k_61946), Value((num(X_61943) / ((num(z_61944) * 0.4) + 160.0)))}; call(G.noise_225, undefined, t135200, uint32_t(3)); }); Value g_61949 = ({ const Value t135201[] = {sd_61947, add(Value(1461.0), k_61946), Value((num(X_61943) / ((num(z_61944) * 0.1) + 40.0)))}; call(G.noise_225, undefined, t135201, uint32_t(3)); }); double off3_61950 = Jmax(0.0, (num(z_61944) - 62.0)); double a2_61951 = ((0.185 * Jmin(off3_61950, 170.0)) + ((1.4 * num(n3_61948)) * Jmin(1.0, (off3_61950 / 60.0)))); double b_61952 = ({ double t135203 = ({ double t135202 = Jmax(0.0, (num(z_61944) - 250.0)); (t135202 * (0.15 + (0.09 * num(n3_61948)))); }); (t135203 + ((0.02 * Jmin(num(z_61944), 900.0)) * num(g_61949))); });
return (less(z_61944, Value(62.0), 0) ? base10_61945 : ({ Value t135204 = add(base10_61945, Value(a2_61951)); add(t135204, Value(Jmin(b_61952, (90.0 + (40.0 * num(n3_61948)))))); }));
}
// X 60147
Value f9884(Value z_61988, Value i_61984, double dir_61985) { 
return ({ Value t135244 = get(i_61984, NM(77), SITE(92127)); add(t135244, Value(((dir_61985 * (num(z_61988) - 50.0)) * 0.22))); });
}
Value w9884(const Call& c) { (void)c; const Value i_61984 = c.fn->held_()[0]; const double dir_61985 = num(c.fn->held_()[1]); return Value(f9884(c[0], i_61984, dir_61985)); }
// function 60591
Value w9946(const Call& c) { (void)c;     Value R3_62284 = c[0]; 
return Value((truthy(get(R3_62284, NM(2875), SITE(92600))) ? 1.0 : 0.0));
}
// function 60851
Value w9968(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62390 = c.fn->held_()[0];  Value K_62391 = c[0]; Value i_62392 = c[1]; Value T4_62393 = c[2]; 
if (!truthy(({ const Value t136193[] = {K_62391, i_62392}; call(G.wet3_1833, undefined, t136193, uint32_t(2)); }))) {
return ({ const Value t136194[] = {K_62391, i_62392, T4_62393}; call(f3_62390, undefined, t136194, uint32_t(3)); });
}
Value z_62394 = add(({ const Value t136195[] = {get(K_62391, NM(119), SITE(92701)), get(i_62392, NM(77), SITE(92702))}; call(G.far2_475, undefined, t136195, uint32_t(2)); }), Value(24.0));
if (less(z_62394, Value(200.0), 0)) {
return undefined;
}
double m3_62395 = ({ Value t136196 = get(K_62391, NM(181), SITE(92703)); (num(t136196) / num(add(z_62394, get(K_62391, NM(285), SITE(92704))))); });
(void)({ const Value t136197[] = {K_62391, ({ Obj* t136198 = object(2); copyInto(t136198, i_62392); t136198->put(NM(108), z_62394); Value{t136198}; }), ({ Obj* t136199 = object(5); copyInto(t136199, T4_62393); t136199->put(NM(83), ({ const Value t136200 = K_62391; ({ const Value t136201[] = {get(i_62392, NM(77), SITE(92705)), z_62394}; invoke(t136200, NM(296), SITE(92706), t136201, uint32_t(2)); }); })); t136199->put(NM(8), add(({ const Value t136202 = K_62391; ({ const Value t136203[] = {({ const Value t136204 = get(K_62391, NM(78), SITE(92707)); ({ const Value t136205[] = {get(i_62392, NM(77), SITE(92708)), z_62394}; invoke(t136204, NM(53), SITE(92709), t136205, uint32_t(2)); }); }), z_62394}; invoke(t136202, NM(297), SITE(92710), t136203, uint32_t(2)); }); }), Value(1.0))); t136199->put(NM(235), Value(m3_62395)); t136199->put(NM(240), ({ const Value t136206[] = {K_62391, z_62394}; call(G.near23_1820, undefined, t136206, uint32_t(2)); })); Value{t136199}; })}; call(f3_62390, undefined, t136197, uint32_t(3)); });
return undefined;
}
// add 62287
Value w10130(const Call& c) { Globals& G = *now_; (void)c;     Value name_63033 = c[0]; Value q2_63034 = c[1]; 
for (Walk t137426(listed({TX(572), TX(6640), TX(1356), TX(3336), TX(2212), TX(6641), TX(6642)})); t137426.next();) { Value k_63035 = t137426.now();
if (equal(Value(kindOf(element(q2_63034, k_63035))), TX(100))) {
(void)({ const Value t137428 = ({ const Value t137427[] = {element(q2_63034, k_63035)}; call(G.P24_1885, undefined, t137427, uint32_t(1)); }); put(q2_63034, k_63035, t137428); t137428; });
}
}
(void)({ const Value t137430 = G.CARS_723; const Value t137431 = name_63033; Value t137429 = element(t137430, t137431); if (!truthy(t137429)) { t137429 = q2_63034; put(t137430, t137431, t137429); } t137429; });
return undefined;
}
// cone3 63829
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63751 = c[0]; Value k_63752 = c[1]; Value X_63753 = c[2]; Value w_63754 = c[3]; 
double u_63755 = (num(X_63753) / num(w_63754)); double i_63756 = std::floor(u_63755);
double h4_63757 = 0.0;
{ double e_63758 = (i_63756 - 1.0);
for (; (e_63758 <= (i_63756 + 1.0)); (e_63758 = (e_63758 + 1.0))) {
{
double c2_63759 = ({ double t139786 = (e_63758 + 0.5); (t139786 + (0.5 * (num(({ const Value t139785[] = {sd_63751, k_63752, Value(e_63758)}; call(G.hash_224, undefined, t139785, uint32_t(3)); })) - 0.5))); }); double r_63760 = (0.55 + (0.4 * num(({ const Value t139787[] = {sd_63751, add(k_63752, Value(1.0)), Value(e_63758)}; call(G.hash_224, undefined, t139787, uint32_t(3)); })))); double d_63761 = (std::fabs((u_63755 - c2_63759)) / r_63760);
if ((d_63761 < 1.0)) {
(void)(h4_63757 = ({ double t139789 = h4_63757; Jmax(t139789, ((0.35 + (0.65 * num(({ const Value t139788[] = {sd_63751, add(k_63752, Value(2.0)), Value(e_63758)}; call(G.hash_224, undefined, t139788, uint32_t(3)); })))) * Jpow((1.0 - d_63761), 0.82))); }));
}
}
} }
return Value(h4_63757);
}
// over8 64202
Value w10283(const Call& c) { (void)c;     Value first3_63899 = c[0]; Value water5_63900 = c[1]; 
return Value(function(w10284, "", 9, {first3_63899, water5_63900}, 2));
}
// function 64501
Value w10303(const Call& c) { Globals& G = *now_; (void)c;   const Value p_63992 = c.fn->held_()[0]; const Value T4_63991 = c.fn->held_()[1];  Value K3_63995 = c[0]; Value P15_63996 = c[1]; 
return ({ const Value t140101 = P15_63996; ({ const Value t140102[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t140103[] = {K3_63995, Value((double(i32(num(({ Value t140104 = get(p_63992, NM(110), SITE(95094)); add(t140104, get(T4_63991, NM(236), SITE(95095))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_1973, undefined, t140103, uint32_t(3)); }), Value(0.16)}; invoke(t140101, NM(259), SITE(95096), t140102, uint32_t(5)); }); });
}
// function 67033
Value w10505(const Call& c) { (void)c;   const Value K_65031 = c.fn->held_()[0]; const Value i_65032 = c.fn->held_()[1];  Value X_65046 = c[0]; 
return ({ const Value t142752 = get(K_65031, NM(78), SITE(96675)); ({ const Value t142753[] = {X_65046, Value((num(get(i_65032, NM(108), SITE(96676))) - 1.0))}; invoke(t142752, NM(53), SITE(96677), t142753, uint32_t(2)); }); });
}
// shore3 67177
Value w10521(const Call& c) { (void)c;     Value K_65120 = c[0]; Value X_65121 = c[1]; Value T4_65122 = c[2]; Value P14_65123 = c[3]; 
Value R3_65124 = ({ const Value t143002 = get(({ Value t143000 = get(K_65120, NM(372), SITE(96829)); element(t143000, get(K_65120, NM(373), SITE(96830))); }), NM(421), SITE(96831)); truthy(t143002) ? t143002 : get(({ Value t143001 = get(K_65120, NM(372), SITE(96832)); element(t143001, get(K_65120, NM(375), SITE(96833))); }), NM(421), SITE(96834)); });
double low9_65125 = 1000000000.0;
if (truthy(R3_65124)) {
{ double z_65126 = 40.0;
for (; (z_65126 < 260.0); (void)(z_65126 = (z_65126 + 6.0))) {
{
Value h4_65127 = ({ const Value t143004 = get(K_65120, NM(78), SITE(96835)); ({ const Value t143005[] = {X_65121, Value(z_65126)}; invoke(t143004, NM(53), SITE(96836), t143005, uint32_t(2)); }); });
if (less(h4_65127, get(R3_65124, NM(422), SITE(96837)), 1)) {
(void)(low9_65125 = ({ double t143008 = low9_65125; Jmin(t143008, num(({ const Value t143006 = K_65120; ({ const Value t143007[] = {h4_65127, Value(z_65126)}; invoke(t143006, NM(297), SITE(96838), t143007, uint32_t(2)); }); }))); }));
} else {
if (({ Value t143011 = ({ const Value t143009 = K_65120; ({ const Value t143010[] = {get(R3_65124, NM(422), SITE(96839)), Value(z_65126)}; invoke(t143009, NM(297), SITE(96840), t143010, uint32_t(2)); }); }); less(t143011, Value((low9_65125 - 5.0)), 0); })) {
return listed({Value(({ double t143015 = ({ Value t143014 = ({ const Value t143012 = K_65120; ({ const Value t143013[] = {X_65121, Value(z_65126)}; invoke(t143012, NM(296), SITE(96841), t143013, uint32_t(2)); }); }); (num(t143014) - num(get(T4_65122, NM(7), SITE(96842)))); }); (t143015 / num(get(T4_65122, NM(235), SITE(96843)))); })), Value(({ double t143019 = ({ Value t143018 = get(T4_65122, NM(8), SITE(96844)); (num(t143018) - num(({ const Value t143016 = K_65120; ({ const Value t143017[] = {get(R3_65124, NM(422), SITE(96845)), Value(z_65126)}; invoke(t143016, NM(297), SITE(96846), t143017, uint32_t(2)); }); }))); }); (t143019 / num(get(T4_65122, NM(235), SITE(96847)))); }))});
}
}
}
} }
}
return null;
}
// hardhats 68091
Value w10634(const Call& c) { Globals& G = *now_; (void)c;     Value K_65722 = c[0]; Value q2_65723 = c[1]; Value T4_65724 = c[2]; 
(void)({ const Value t144386[] = {K_65722, q2_65723, Value((-4.4)), TX(1284), Value(5.6), TX(2097)}; call(G.lying2_2070, undefined, t144386, uint32_t(6)); });
{ double e_65725 = 0.0;
for (; (e_65725 < 4.0); (e_65725 = (e_65725 + 1.0))) {
(void)({ const Value t144388[] = {K_65722, q2_65723, Value((0.4 + (e_65725 * 1.1))), made(SHAPE(1692), {Value((truthy(double(i32(e_65725) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t144389 = listed({TX(7855), TX(7763), TX(7852), TX(7855)}); element(t144389, e_65725); }), ({ Value t144390 = listed({TX(7852), TX(7853)}); element(t144390, double(i32(e_65725) & i32(1.0))); }), ((e_65725 == 1.0) ? TX(623) : ({ 0.0; undefined; })), ((e_65725 == 3.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65725)}; call(G.one4_2065, undefined, t144388, uint32_t(5)); });
} }
return undefined;
}
// oldadit 68112
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value K_65732 = c[0]; Value q2_65733 = c[1]; Value T4_65734 = c[2]; 
Value P14_65735 = f126(K_65732, T4_65734, undefined);
(void)({ const Value t144428 = P14_65735; ({ const Value t144429[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t144430 = K_65732; ({ const Value t144431[] = {({ const Value t144432 = get(K_65732, NM(171), SITE(97750)); ({ const Value t144433[] = {({ const Value t144438 = ({ Value t144435; t144435 = ({ const Value t144437 = ({ Value t144436 = get(K_65732, NM(372), SITE(97751)); element(t144436, get(get(K_65732, NM(120), SITE(97752)), NM(376), SITE(97753))); }); if (t144437.none()) goto L144434; get(t144437, NM(339), SITE(97754)); }); L144434: t144435; }); truthy(t144438) ? t144438 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t144432, NM(267), SITE(97755), t144433, uint32_t(1)); }); }), Value(0.3)}; invoke(t144430, NM(281), SITE(97756), t144431, uint32_t(2)); }); })}; invoke(t144428, NM(245), SITE(97757), t144429, uint32_t(2)); }); });
(void)({ const Value t144439 = P14_65735; ({ const Value t144440[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t144439, NM(245), SITE(97758), t144440, uint32_t(2)); }); });
(void)({ const Value t144441 = P14_65735; ({ const Value t144442[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65734, NM(235), SITE(97759))))))}; invoke(t144441, NM(246), SITE(97760), t144442, uint32_t(3)); }); });
(void)({ const Value t144443 = P14_65735; ({ const Value t144444[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_65734, NM(235), SITE(97761))))))}; invoke(t144443, NM(246), SITE(97762), t144444, uint32_t(3)); }); });
(void)({ const Value t144445[] = {P14_65735, TX(7856), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2071, undefined, t144445, uint32_t(6)); });
(void)({ const Value t144446 = P14_65735; ({ const Value t144447[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t144446, NM(245), SITE(97763), t144447, uint32_t(2)); }); });
if (((less(({ const Value t144448 = T4_65734; ({ const Value t144449[] = {Value(3.0)}; invoke(t144448, NM(126), SITE(97764), t144449, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_65732, NM(171), SITE(97765)), NM(352), SITE(97766)), Value(2.0), 0)) && less(get(get(K_65732, NM(171), SITE(97767)), NM(352), SITE(97768)), Value((-7.0)), 1))) {
{ double e_65736 = 0.0;
for (; (e_65736 < 5.0); (e_65736 = (e_65736 + 1.0))) {
{
double t_65737 = ({ double t144451 = (num(get(K_65732, NM(123), SITE(97769))) * 1.4); (t144451 + (e_65736 * 1.3)); }); double a2_65738 = (2.6 * std::sin(((t_65737 * 0.7) + e_65736))); double b_65739 = ((3.0 + (1.6 * std::sin(t_65737))) + (e_65736 * 0.5)); double f3_65740 = (0.2 * std::sin(({ double t144452 = (num(get(K_65732, NM(123), SITE(97770))) * 16.0); (t144452 + e_65736); })));
(void)({ const Value t144453 = P14_65735; ({ const Value t144454[] = {listed({listed({Value((a2_65738 - 0.32)), Value((b_65739 + f3_65740))}), listed({Value(a2_65738), Value(b_65739)}), listed({Value((a2_65738 + 0.32)), Value((b_65739 + f3_65740))}), listed({Value(a2_65738), Value((b_65739 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t144453, NM(245), SITE(97771), t144454, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// ring 68454
Value w10682(const Call& c) { (void)c;     Value n3_65993 = c[0]; Value f3_65994 = c[1]; 
return ({ const Value t145011 = global(NM(154), SITE(98136)); ({ const Value t145012[] = {made(SHAPE(11), {add(n3_65993, Value(1.0))}), Value(function(w10683, "", 2, {f3_65994, n3_65993}, 2))}; invoke(t145011, NM(100), SITE(98137), t145012, uint32_t(2)); }); });
}
// function 69017
Value w10726(const Call& c) { (void)c;     Value v_66338 = c[0]; 
return Value((num(v_66338) * 0.7));
}
// species 69476
Value w10744(const Call& c) { (void)c;     Value r_66406 = c[0]; 
return (less(r_66406, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_66406, Value(0.84), 0) ? listed({TX(7710), Value(2.0), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.2)})));
}
// h4 69812
Value f10770(double n4_66540, Value s2_66535) { Globals& G = *now_; 
return ({ const Value t146344[] = {s2_66535, Value(n4_66540)}; call(G.hash_224, undefined, t146344, uint32_t(2)); });
}
// sees 70213
Value w10831(const Call& c) { (void)c;     Value K_66753 = c[0]; Value X_66754 = c[1]; Value z_66755 = c[2]; 
Value x_66756 = ({ const Value t146646 = K_66753; ({ const Value t146647[] = {X_66754, z_66755}; invoke(t146646, NM(296), SITE(98981), t146647, uint32_t(2)); }); });
return Value((less(x_66756, Value((num(get(get(K_66753, NM(82), SITE(98982)), NM(7), SITE(98983))) - 60.0)), 1) && less(x_66756, add(get(K_66753, NM(300), SITE(98984)), Value(60.0)), 0)));
}
// function 70537
Value w10902(const Call& c) { (void)c;   const Value K_67052 = c.fn->held_()[0]; const Value q2_67053 = c.fn->held_()[1];   
(void)({ const Value t147261 = K_67052; ({ const Value t147262[] = {add(get(q2_67053, NM(77), SITE(99365)), Value(13.0)), Value((num(get(q2_67053, NM(108), SITE(99366))) - 1.0)), ({ Obj* t147263 = object(5); copyInto(t147263, ({ const Value t147264 = K_67052; ({ const Value t147265[] = {get(q2_67053, NM(110), SITE(99367))}; invoke(t147264, NM(353), SITE(99368), t147265, uint32_t(1)); }); })); t147263->put(NM(57), TX(934)); t147263->put(NM(143), Value(2.0)); t147263->put(NM(144), TX(1977)); t147263->put(NM(114), Value((-1.0))); Value{t147263}; })}; invoke(t147261, NM(125), SITE(99369), t147262, uint32_t(3)); }); });
return undefined;
}
// handcart 70645
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value K_67130 = c[0]; Value q2_67131 = c[1]; Value T4_67132 = c[2]; 
const Value t147532 = listOf(({ const Value t147531[] = {K_67130, q2_67131, T4_67132, Value(26.0), Value(1.0)}; call(G.walkOf_2166, undefined, t147531, uint32_t(5)); })); Value X_67133 = element(t147532, 0.0); Value dir_67134 = element(t147532, 1.0); Value walk5_67135 = element(t147532, 2.0); Value P14_67136 = ({ const Value t147533[] = {K_67130, add(X_67133, Value((num(dir_67134) * 1.3))), get(q2_67131, NM(108), SITE(99539)), get(T4_67132, NM(239), SITE(99540)), dir_67134}; call(G.spot_2152, undefined, t147533, uint32_t(5)); }); Value wood4_67137 = ({ const Value t147534 = T4_67132; ({ const Value t147535[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t147534, NM(161), SITE(99541), t147535, uint32_t(1)); }); });
(void)({ const Value t147536 = K_67130; ({ const Value t147537[] = {X_67133, get(q2_67131, NM(108), SITE(99542)), ({ Obj* t147538 = object(4); copyInto(t147538, ({ const Value t147539 = K_67130; ({ const Value t147540[] = {get(q2_67131, NM(110), SITE(99543))}; invoke(t147539, NM(353), SITE(99544), t147540, uint32_t(1)); }); })); t147538->put(NM(113), TX(62)); t147538->put(NM(111), walk5_67135); t147538->put(NM(114), dir_67134); Value{t147538}; })}; invoke(t147536, NM(125), SITE(99545), t147537, uint32_t(3)); }); });
(void)({ const Value t147541 = P14_67136; ({ const Value t147542[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_67137, Value(Jmax(1.6, (0.08 * num(get(P14_67136, NM(235), SITE(99546))))))}; invoke(t147541, NM(246), SITE(99547), t147542, uint32_t(3)); }); });
(void)({ const Value t147543 = P14_67136; ({ const Value t147544[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_67137}; invoke(t147543, NM(245), SITE(99548), t147544, uint32_t(2)); }); });
(void)({ const Value t147545[] = {T4_67132, P14_67136, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2171, undefined, t147545, uint32_t(7)); });
(void)({ const Value t147546 = P14_67136; ({ const Value t147547[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t147548 = T4_67132; ({ const Value t147549[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t147548, NM(161), SITE(99549), t147549, uint32_t(1)); }); }), Value(true)}; invoke(t147546, NM(231), SITE(99550), t147547, uint32_t(5)); }); });
(void)({ const Value t147550 = P14_67136; ({ const Value t147551[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t147552 = T4_67132; ({ const Value t147553[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t147552, NM(161), SITE(99551), t147553, uint32_t(1)); }); })}; invoke(t147550, NM(231), SITE(99552), t147551, uint32_t(4)); }); });
return undefined;
}
// jungle 73005
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68322 = c[0]; 
Value m3_68323 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_68324 = (5.0 + double(i32((num(({ const Value t150949[] = {s2_68322, Value(1.0)}; call(G.hash_224, undefined, t150949, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_68327 = 0.0;
for (; (i_68327 < n3_68324); (i_68327 = (i_68327 + 1.0))) {
{
double u_68328 = ((((i_68327 + 0.5) / n3_68324) * 2.0) - 1.0); double y_68329 = ({ double t150953 = (0.62 + ((0.26 * (1.0 - (u_68328 * u_68328))) * (0.6 + (0.6 * num(({ const Value t150951[] = {s2_68322, Value(i_68327), Value(2.0)}; call(G.hash_224, undefined, t150951, uint32_t(3)); })))))); (t150953 + (0.05 * (num(({ const Value t150952[] = {s2_68322, Value(i_68327), Value(7.0)}; call(G.hash_224, undefined, t150952, uint32_t(3)); })) - 0.5))); }); double rx_68330 = (0.15 + (0.08 * num(({ const Value t150954[] = {s2_68322, Value(i_68327), Value(3.0)}; call(G.hash_224, undefined, t150954, uint32_t(3)); }))));
(void)({ const Value t150955 = m3_68323; ({ const Value t150956[] = {({ const Value t150957[] = {Value(0.0), Value(0.5), Value((u_68328 * 0.3)), Value(y_68329), Value(0.012), Value(0.007)}; call(G.stick3_2249, undefined, t150957, uint32_t(6)); })}; invoke(t150955, NM(2), SITE(101729), t150956, uint32_t(1)); }); });
(void)({ const Value t150958 = m3_68323; ({ const Value t150959[] = {({ const Value t150960[] = {Value(({ double t150961 = (num(s2_68322) * 11.0); (t150961 + i_68327); })), Value((u_68328 * 0.34)), Value(y_68329), Value(rx_68330), Value((0.085 + (0.03 * num(({ const Value t150962[] = {s2_68322, Value(i_68327), Value(4.0)}; call(G.hash_224, undefined, t150962, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t150960, uint32_t(7)); })}; invoke(t150958, NM(2), SITE(101730), t150959, uint32_t(1)); }); });
}
} }
(void)({ const Value t150963 = m3_68323; ({ const Value t150964[] = {({ const Value t150965[] = {Value((num(s2_68322) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t150965, uint32_t(7)); })}; invoke(t150963, NM(2), SITE(101731), t150964, uint32_t(1)); }); });
Value bark2_68325 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_68331 = 0.0;
for (; (i_68331 < 3.0); (i_68331 = (i_68331 + 1.0))) {
{
double x_68332 = ((num(({ const Value t150967[] = {s2_68322, Value((30.0 + i_68331))}; call(G.hash_224, undefined, t150967, uint32_t(2)); })) - 0.5) * 0.56); double y02_68333 = 0.6;
(void)({ const Value t150968 = m3_68323; ({ const Value t150969[] = {({ const Value t150970[] = {Value(x_68332), Value(y02_68333), Value((x_68332 + (0.02 * (num(({ const Value t150971[] = {s2_68322, Value((40.0 + i_68331))}; call(G.hash_224, undefined, t150971, uint32_t(2)); })) - 0.5)))), Value(((y02_68333 - 0.14) - (0.3 * num(({ const Value t150972[] = {s2_68322, Value((50.0 + i_68331))}; call(G.hash_224, undefined, t150972, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2249, undefined, t150970, uint32_t(5)); })}; invoke(t150968, NM(2), SITE(101732), t150969, uint32_t(1)); }); });
}
} }
Value g_68326 = ({ const Value t150973[] = {m3_68323}; call(G.many3_2248, undefined, t150973, uint32_t(1)); });
(void)({ const Value t150974 = bark2_68325; set(g_68326, NM(209), t150974, SITE(101733)); t150974; });
(void)({ const double t150975 = 24.0; set(g_68326, NM(1417), Value(t150975), SITE(101734)); t150975; });
(void)({ const Value t150976 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_68326, NM(337), t150976, SITE(101735)); t150976; });
return g_68326;
}
// boat 73781
Value w11195(const Call& c) { (void)c;     Value K_68433 = c[0]; Value P14_68434 = c[1]; Value a2_68435 = c[2]; Value len2_68436 = c[3]; Value q2_68437 = c[4]; Value t151187 = c[5]; if (t151187.undef()) t151187 = Value(object()); Value o_68438 = t151187; 
Value h4_68439 = ({ const Value t151188 = get(o_68438, NM(428), SITE(101864)); truthy(t151188) ? t151188 : Value(0.5); });
(void)({ const Value t151189 = P14_68434; ({ const Value t151190[] = {listed({listed({Value((num(a2_68435) - (num(len2_68436) / 2.0))), Value((num(h4_68439) * 1.5))}), listed({Value((num(a2_68435) - (num(len2_68436) * 0.38))), Value((-0.05)), a2_68435, Value((-0.1))}), listed({add(a2_68435, Value((num(len2_68436) * 0.38))), Value((-0.05)), add(a2_68435, Value((num(len2_68436) / 2.0))), Value((num(h4_68439) * 1.7))}), listed({add(a2_68435, Value((num(len2_68436) * 0.36))), Value((num(h4_68439) * 0.75)), a2_68435, Value((num(h4_68439) * 0.7))}), listed({Value((num(a2_68435) - (num(len2_68436) * 0.36))), Value((num(h4_68439) * 0.7)), Value((num(a2_68435) - (num(len2_68436) / 2.0))), Value((num(h4_68439) * 1.5))})}), q2_68437}; invoke(t151189, NM(481), SITE(101865), t151190, uint32_t(2)); }); });
return undefined;
}
// sampans 74134
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K_68693 = c[0]; Value i_68694 = c[1]; Value T4_68695 = c[2]; 
const Value t152012 = T4_68695; needObject(t152012); Value r_68696 = get(t152012, NM(126), SITE(102395)); const Value t152013 = K_68693; needObject(t152013); Value c2_68697 = get(t152013, NM(128), SITE(102396)); double end_68698 = (less(({ Value t152016; t152016 = ({ const Value t152020 = get(({ Value t152019 = get(K_68693, NM(372), SITE(102399)); element(t152019, get(({ const Value t152017 = get(K_68693, NM(119), SITE(102400)); ({ const Value t152018[] = {get(i_68694, NM(77), SITE(102401)), Value(12.0)}; invoke(t152017, NM(53), SITE(102402), t152018, uint32_t(2)); }); }), NM(376), SITE(102403))); }), NM(421), SITE(102404)); if (t152020.none()) goto L152015; get(t152020, NM(422), SITE(102405)); }); L152015: t152016; }), Value(1.0), 1) ? (num(({ const Value t152014[] = {get(K_68693, NM(119), SITE(102397)), get(i_68694, NM(77), SITE(102398))}; call(G.far2_475, undefined, t152014, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_68698 < 130.0)) {
return undefined;
}
{ double j_68699 = 0.0;
for (; (j_68699 < 4.0); (j_68699 = (j_68699 + 1.0))) {
{
const Value t152026 = listOf((truthy(get(K_68693, NM(523), SITE(102407))) ? listed({Value(((j_68699 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_68699) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t152022[] = {({ Value t152024 = get(K_68693, NM(123), SITE(102406)); add(t152024, Value((300.0 * num(({ const Value t152023[] = {Value((4.0 + j_68699))}; call(r_68696, undefined, t152023, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t152025[] = {Value(j_68699)}; call(r_68696, undefined, t152025, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2033, undefined, t152022, uint32_t(4)); }))); Value run9_68700 = element(t152026, 0.0); Value off3_68701 = element(t152026, 1.0); Value turned3_68702 = element(t152026, 2.0); Value z_68703 = (truthy(get(K_68693, NM(523), SITE(102409))) ? get(i_68694, NM(108), SITE(102408)) : add(Value((104.0 + (((end_68698 - 104.0) * j_68699) / 3.0))), off3_68701)); double m3_68704 = ({ Value t152027 = get(K_68693, NM(181), SITE(102410)); (num(t152027) / num(add(z_68703, get(K_68693, NM(285), SITE(102411))))); }); Value P14_68705 = ({ const Value t152028[] = {K_68693, ({ const Value t152029 = K_68693; ({ const Value t152030[] = {add(get(i_68694, NM(77), SITE(102412)), run9_68700), z_68703}; invoke(t152029, NM(296), SITE(102413), t152030, uint32_t(2)); }); }), ({ const Value t152031 = K_68693; ({ const Value t152032[] = {({ const Value t152033[] = {K_68693}; call(G.level_2288, undefined, t152033, uint32_t(1)); }), z_68703}; invoke(t152031, NM(297), SITE(102414), t152032, uint32_t(2)); }); }), Value(m3_68704), get(T4_68695, NM(48), SITE(102415)), ({ const Value t152034[] = {turned3_68702, Value(0.4)}; call(G.broad_2035, undefined, t152034, uint32_t(2)); })}; call(G.pen5_2238, undefined, t152028, uint32_t(6)); });
(void)({ const double t152035 = 0.9; set(c2_68697, NM(162), Value(t152035), SITE(102416)); t152035; });
bool barge_68706 = ((j_68699 == 3.0) && less(({ const Value t152036[] = {Value(9.0)}; call(r_68696, undefined, t152036, uint32_t(1)); }), Value(0.7), 0));
if (barge_68706) {
{
(void)({ const Value t152037 = P14_68705; ({ const Value t152038[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t152039 = T4_68695; ({ const Value t152040[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t152039, NM(240), SITE(102417), t152040, uint32_t(1)); }); })}; invoke(t152037, NM(481), SITE(102418), t152038, uint32_t(2)); }); });
(void)({ const Value t152041 = P14_68705; ({ const Value t152042[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t152043 = T4_68695; ({ const Value t152044[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t152043, NM(240), SITE(102419), t152044, uint32_t(1)); }); })}; invoke(t152041, NM(82), SITE(102420), t152042, uint32_t(5)); }); });
(void)({ const Value t152045 = P14_68705; ({ const Value t152046[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t152047 = T4_68695; ({ const Value t152048[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t152047, NM(240), SITE(102421), t152048, uint32_t(1)); }); })}; invoke(t152045, NM(245), SITE(102422), t152046, uint32_t(2)); }); });
(void)({ const Value t152049 = P14_68705; ({ const Value t152050[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t152051[] = {K_68693, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152051, uint32_t(3)); })}; invoke(t152049, NM(82), SITE(102423), t152050, uint32_t(5)); }); });
(void)({ const Value t152052 = P14_68705; ({ const Value t152053[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t152054 = T4_68695; ({ const Value t152055[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t152054, NM(240), SITE(102424), t152055, uint32_t(1)); }); })}; invoke(t152052, NM(231), SITE(102425), t152053, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t152056[] = {K_68693, P14_68705, Value(0.0), Value(7.0), ({ const Value t152057 = T4_68695; ({ const Value t152058[] = {({ Value t152059 = G.TEAK_2277; element(t152059, j_68699); })}; invoke(t152057, NM(240), SITE(102426), t152058, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t152056, uint32_t(5)); });
if ((m3_68704 > 1.6)) {
{
Value Q2_68707 = ({ const Value t152060[] = {K_68693, ({ const Value t152061 = P14_68705; ({ const Value t152062[] = {Value((-2.4))}; invoke(t152061, NM(83), SITE(102427), t152062, uint32_t(1)); }); }), ({ const Value t152063 = P14_68705; ({ const Value t152064[] = {Value(0.6)}; invoke(t152063, NM(241), SITE(102428), t152064, uint32_t(1)); }); }), Value(m3_68704), get(T4_68695, NM(48), SITE(102429)), get(P14_68705, NM(114), SITE(102430))}; call(G.pen5_2238, undefined, t152060, uint32_t(6)); }); double w_68708 = (std::sin(({ double t152065 = (num(get(K_68693, NM(123), SITE(102431))) * 1.6); (t152065 + j_68699); })) * 0.2);
(void)({ const Value t152066 = Q2_68707; ({ const Value t152067[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t152068 = T4_68695; ({ const Value t152069[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t152068, NM(240), SITE(102432), t152069, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_68704)))}; invoke(t152066, NM(246), SITE(102433), t152067, uint32_t(3)); }); });
(void)({ const Value t152070 = Q2_68707; ({ const Value t152071[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_68708 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_68708 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t152072 = T4_68695; ({ const Value t152073[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t152072, NM(240), SITE(102434), t152073, uint32_t(1)); }); })}; invoke(t152070, NM(245), SITE(102435), t152071, uint32_t(2)); }); });
(void)({ const Value t152074 = Q2_68707; ({ const Value t152075[] = {listed({listed({listed({Value((0.2 + (w_68708 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_68708)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_68708)), Value(1.9)}), listed({Value((1.8 - w_68708)), Value((-0.7))})})}), get(T4_68695, NM(48), SITE(102436)), Value(1.0)}; invoke(t152074, NM(246), SITE(102437), t152075, uint32_t(3)); }); });
(void)({ const Value t152076[] = {K_68693, ({ const Value t152077 = Q2_68707; ({ const Value t152078[] = {Value((0.1 + (w_68708 * 0.4)))}; invoke(t152077, NM(83), SITE(102438), t152078, uint32_t(1)); }); }), ({ const Value t152079 = P14_68705; ({ const Value t152080[] = {Value(0.6)}; invoke(t152079, NM(241), SITE(102439), t152080, uint32_t(1)); }); }), Value(m3_68704), Value(1.62), Value(0.3), z_68703}; call(G.cone4_2279, undefined, t152076, uint32_t(7)); });
}
}
}
}
(void)({ const Value t152081 = P14_68705; ({ const Value t152082[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t152083 = K_68693; ({ const Value t152084[] = {({ const Value t152085 = K_68693; ({ const Value t152086[] = {get(get(K_68693, NM(171), SITE(102440)), NM(48), SITE(102441)), G.WHITE12_2228, Value((0.4 * num(get(get(K_68693, NM(171), SITE(102442)), NM(263), SITE(102443)))))}; invoke(t152085, NM(234), SITE(102444), t152086, uint32_t(3)); }); }), Value(0.35)}; invoke(t152083, NM(233), SITE(102445), t152084, uint32_t(2)); }); }), Value(0.8)}; invoke(t152081, NM(246), SITE(102446), t152082, uint32_t(3)); }); });
if (less(get(get(K_68693, NM(171), SITE(102447)), NM(203), SITE(102448)), Value(0.01), 1)) {
(void)({ const Value t152087[] = {K_68693, P14_68705, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2275, Value(0.9), Value(2.0)}; call(G.lampRow_2289, undefined, t152087, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 74230
Value w11225(const Call& c) { (void)c;   const double a2_68778 = num(c.fn->held_()[0]); const double w_68780 = num(c.fn->held_()[1]); const double h4_68779 = num(c.fn->held_()[2]);  Value u2_68781 = c[0]; 
return listed({listed({Value((a2_68778 - (w_68780 * 0.56))), Value((4.0 + ((h4_68779 - 4.0) * num(u2_68781))))}), listed({Value((a2_68778 + (w_68780 * 0.56))), Value((4.6 + ((h4_68779 - 4.0) * num(u2_68781))))})});
}
// species 79060
Value w11580(const Call& c) { (void)c;     Value r_71298 = c[0]; 
return (less(r_71298, Value(0.26), 0) ? listed({TX(7980), Value(1.6), Value(3.4)}) : (less(r_71298, Value(0.5), 0) ? listed({TX(8121), Value(1.0), Value(2.4)}) : (less(r_71298, Value(0.74), 0) ? listed({TX(8115), Value(1.6), Value(3.4)}) : (less(r_71298, Value(0.86), 0) ? listed({TX(7979), Value(4.0), Value(8.0)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// P03 80296
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K_71508 = c[0]; Value T4_71509 = c[1]; Value i_71510 = c[2]; 
(void)({ const double t159865 = 0.9; set(get(K_71508, NM(128), SITE(107232)), NM(162), Value(t159865), SITE(107233)); t159865; });
return ({ const Value t159866[] = {K_71508, get(T4_71509, NM(83), SITE(107234)), add(({ const Value t159867 = K_71508; ({ const Value t159868[] = {({ const Value t159869 = get(K_71508, NM(119), SITE(107235)); ({ const Value t159870[] = {get(i_71510, NM(77), SITE(107236))}; invoke(t159869, NM(40), SITE(107237), t159870, uint32_t(1)); }); }), get(i_71510, NM(108), SITE(107238))}; invoke(t159867, NM(297), SITE(107239), t159868, uint32_t(2)); }); }), Value(1.0)), get(T4_71509, NM(235), SITE(107240)), get(T4_71509, NM(48), SITE(107241))}; call(G.pen5_2238, undefined, t159866, uint32_t(5)); });
}
// function 80310
Value w11667(const Call& c) { (void)c;   const double x_71522 = num(c.fn->held_()[0]);  Value __71523 = c[0]; Value k_71524 = c[1]; 
return listed({listed({Value((x_71522 + 0.1)), Value((4.0 + (num(k_71524) * 0.5)))}), listed({Value((x_71522 + 2.1)), Value((4.0 + (num(k_71524) * 0.5)))})});
}
// coco 81480
Value w11750(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160475[] = {Value(8.0), ({ const Value t160476[] = {G.palm3_2254}; call(G.mid3_2263, undefined, t160476, uint32_t(1)); })}; call(G.set6_2246, undefined, t160475, uint32_t(2)); });
}
// wave 82057
double f11784(double q2_72042, Value time_72024) { 
return (0.35 * std::sin(((q2_72042 * 0.5) + (num(time_72024) * 5.0))));
}
// parasol2 82740
Value w11839(const Call& c) { (void)c;     Value K_72487 = c[0]; Value P14_72488 = c[1]; Value a2_72489 = c[2]; Value h4_72490 = c[3]; Value col_72491 = c[4]; Value t162602 = c[5]; if (t162602.undef()) t162602 = Value(0.12); Value lean5_72492 = t162602; 
(void)({ const Value t162603 = P14_72488; ({ const Value t162604[] = {listed({listed({listed({a2_72489, Value(0.0)}), listed({add(a2_72489, Value((num(lean5_72492) * num(h4_72490)))), h4_72490})})}), ({ const Value t162605 = K_72487; ({ const Value t162606[] = {({ const Value t162607 = K_72487; ({ const Value t162608[] = {({ const Value t162609 = get(K_72487, NM(171), SITE(108774)); ({ const Value t162610[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t162609, NM(267), SITE(108775), t162610, uint32_t(1)); }); }), get(get(K_72487, NM(171), SITE(108776)), NM(78), SITE(108777)), Value(0.15)}; invoke(t162607, NM(234), SITE(108778), t162608, uint32_t(3)); }); })}; invoke(t162605, NM(233), SITE(108779), t162606, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_72488, NM(235), SITE(108780))))))}; invoke(t162603, NM(246), SITE(108781), t162604, uint32_t(3)); }); });
Value x_72493 = add(a2_72489, Value((num(lean5_72492) * num(h4_72490)))); Value l_72494 = Value(array());
{ double e_72495 = 0.0;
for (; (e_72495 <= 6.0); (e_72495 = (e_72495 + 1.0))) {
{
double u_72496 = (((e_72495 / 6.0) * 2.0) - 1.0);
(void)({ const Value t162612 = l_72494; ({ const Value t162613[] = {listed({add(x_72493, Value((u_72496 * 1.35))), Value(({ double t162614 = ((num(h4_72490) - 0.12) + (0.42 * (1.0 - (u_72496 * u_72496)))); (t162614 - ((num(lean5_72492) * u_72496) * 0.9)); }))})}; invoke(t162612, NM(2), SITE(108782), t162613, uint32_t(1)); }); });
}
} }
(void)({ const Value t162615 = P14_72488; ({ const Value t162616[] = {({ Arr* t162617 = array(4); spread(t162617, l_72494); t162617->push(listed({add(x_72493, Value(1.0)), Value(({ double t162618 = (num(h4_72490) - 0.02); (t162618 - (num(lean5_72492) * 0.9)); }))})); t162617->push(listed({x_72493, add(h4_72490, Value(0.02))})); t162617->push(listed({Value((num(x_72493) - 1.0)), Value(({ double t162619 = (num(h4_72490) - 0.02); (t162619 + (num(lean5_72492) * 0.9)); }))})); Value{t162617}; }), col_72491}; invoke(t162615, NM(245), SITE(108783), t162616, uint32_t(2)); }); });
return undefined;
}
// function 84854
Value w11995(const Call& c) { (void)c;     Value x_73519 = c[0]; 
return listed({x_73519, Value(3.2)});
}
// ring6 84929
Value f12005(double k_73596, Value c2_73569, Value at14_73579, Value sd_73577, Value i_73567, double zn_73576, double zf_73575) { 
(void)({ const Value t165821 = c2_73569; invoke(t165821, NM(159), SITE(110724), nullptr, uint32_t(0)); });
{ double e_73597 = 0.0;
for (; (e_73597 <= 48.0); (e_73597 = (e_73597 + 1.0))) {
(void)({ const Value t165823 = c2_73569; const Value t165824 = element(t165823, (truthy(e_73597) ? TX(102) : TX(103))); ({ Arr* t165825 = array(1); spread(t165825, ({ Arr* t165826 = array(1); spread(t165826, f12004(k_73596, e_73597, sd_73577, i_73567, zn_73576, zf_73575)); const Value t165826r = call(at14_73579, undefined, t165826->a, uint32_t(t165826->n)); keep(t165826); t165826r; })); const Value t165825r = call(t165824, t165823, t165825->a, uint32_t(t165825->n)); keep(t165825); t165825r; }); });
} }
(void)({ const Value t165827 = c2_73569; invoke(t165827, NM(164), SITE(110725), nullptr, uint32_t(0)); });
return undefined;
}
// function 85061
Value w12023(const Call& c) { (void)c;   const double x02_73675 = num(c.fn->held_()[0]);  Value __73697 = c[0]; Value e_73698 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73675 / 45.0))), e_73698)) * 45.0));
}
// axle 85199
Value f12033(Value x_73805, double k_73806, Value P14_73797, double y_73801, Value mat5_73798) { if (missing(k_73806)) k_73806 = 0.46; 
(void)({ const Value t166460 = P14_73797; ({ const Value t166461[] = {x_73805, Value(((y_73801 + k_73806) - 0.1)), Value(k_73806), ({ const Value t166462[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_73798, undefined, t166462, uint32_t(1)); })}; invoke(t166460, NM(231), SITE(111047), t166461, uint32_t(4)); }); });
return undefined;
}
// mareandfoal 85756
Value w12094(const Call& c) { (void)c;     Value K_74196 = c[0]; Value q2_74197 = c[1]; Value T4_74198 = c[2]; 
double d_74199 = (less(({ const Value t167701 = T4_74198; ({ const Value t167702[] = {Value(1.0)}; invoke(t167701, NM(126), SITE(111727), t167702, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_74200 = ({ Value t167703 = listed({TX(7412), TX(7413), TX(8247), TX(2089)}); element(t167703, Jmod(double(i32(num(get(q2_74197, NM(110), SITE(111728)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t167704 = K_74196; ({ const Value t167705[] = {TX(977), get(q2_74197, NM(77), SITE(111729)), get(q2_74197, NM(108), SITE(111730)), made(SHAPE(1617), {Value(d_74199), Value(((std::sin((num(get(K_74196, NM(123), SITE(111731))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_74200, TX(570), get(K_74196, NM(123), SITE(111732))})}; invoke(t167704, NM(944), SITE(111733), t167705, uint32_t(4)); }); });
(void)({ const Value t167706 = K_74196; ({ const Value t167707[] = {TX(977), add(get(q2_74197, NM(77), SITE(111734)), Value((2.8 * d_74199))), Value((num(get(q2_74197, NM(108), SITE(111735))) - 0.6)), made(SHAPE(1822), {Value((-d_74199)), Value(0.0), Value(0.56), TX(8365), TX(8366), Value((num(get(K_74196, NM(123), SITE(111736))) * 2.0))})}; invoke(t167706, NM(944), SITE(111737), t167707, uint32_t(4)); }); });
if (less(({ const Value t167708 = T4_74198; ({ const Value t167709[] = {Value(3.0)}; invoke(t167708, NM(126), SITE(111738), t167709, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t167710 = K_74196; ({ const Value t167711[] = {TX(977), Value((num(get(q2_74197, NM(77), SITE(111739))) - (6.0 * d_74199))), add(get(q2_74197, NM(108), SITE(111740)), Value(5.0)), made(SHAPE(1617), {Value(d_74199), Value(1.0), TX(383), TX(483), add(get(K_74196, NM(123), SITE(111741)), Value(2.0))})}; invoke(t167710, NM(944), SITE(111742), t167711, uint32_t(4)); }); });
}
return undefined;
}
// regions8 86155
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value base10_74377 = c[0]; Value deco_74378 = c[1]; 
return made(SHAPE(1825), {({ Obj* t168174 = object(42); copyInto(t168174, base10_74377); t168174->put(NM(64), TX(8371)); t168174->put(NM(1412), listed({Value(150.0), Value(140.0), Value(126.0)})); t168174->put(NM(422), Value(5.4)); t168174->put(NM(70), Value(4000.0)); t168174->put(NM(474), Value(0.4)); t168174->put(NM(397), listed({Value(360.0), Value(480.0)})); t168174->put(NM(475), Value(0.3)); t168174->put(NM(288), Value(3.0)); t168174->put(NM(415), Value(60.0)); t168174->put(NM(416), Value(28.0)); t168174->put(NM(126), listed({Value(900.0), Value(3400.0)})); t168174->put(NM(437), Value(0.75)); t168174->put(NM(441), Value(5.0)); t168174->put(NM(273), Value(3.0)); t168174->put(NM(412), listed({TX(52)})); t168174->put(NM(99), Value(true)); t168174->put(NM(60), Value(2.2)); t168174->put(NM(480), Value(9.0)); t168174->put(NM(585), TX(156)); t168174->put(NM(464), Value(false)); t168174->put(NM(457), listed({Value(900.0), Value(1300.0)})); t168174->put(NM(459), Value(true)); t168174->put(NM(3032), Value(true)); t168174->put(NM(421), made(SHAPE(1063), {Value(0.0)})); t168174->put(NM(423), Value(4.0)); t168174->put(NM(461), Value(false)); t168174->put(NM(462), Value(true)); t168174->put(NM(537), G.city_2596); t168174->put(NM(449), Value(array())); t168174->put(NM(1290), Value(0.0)); t168174->put(NM(3033), Value(1.0)); t168174->put(NM(455), listed({listed({TX(8372), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8373), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8374), Value(1900.0), Value(4200.0)}), listed({TX(8375), Value(330.0), Value(520.0)}), listed({TX(7253), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8376), Value(420.0), Value(800.0)}), listed({TX(8377), Value(380.0), Value(700.0)})})); t168174->put(NM(364), listed({Value(156.0), Value(150.0), Value(118.0)})); t168174->put(NM(848), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t168174->put(NM(78), listed({Value(0.002), Value(8.0)})); t168174->put(NM(219), Value(0.0)); t168174->put(NM(86), Value(0.0)); t168174->put(NM(890), get(deco_74378, NM(890), SITE(112009))); t168174->put(NM(490), listed({listed({TX(6490), Value(5.0)}), listed({TX(8378), Value(3.0)}), listed({TX(6815), Value(0.8)}), listed({TX(6491), Value(1.0)}), listed({TX(7517), Value(0.5)})})); t168174->put(NM(1131), listed({listed({TX(8379), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2612}), listed({TX(818), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2612}), listed({TX(8380), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2612}), listed({TX(8381), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12136, "", 1, {}, 2))}), listed({TX(8382), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2611}), listed({TX(8383), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8384), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8385), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2611}), listed({TX(8386), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t168174->put(NM(1428), listed({listed({TX(8387), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8388), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t168174}; })});
}
// function 86376
Value w12155(const Call& c) { (void)c;     Value e_74433 = c[0]; 
return Value(less(get(get(e_74433, NM(120), SITE(112028)), NM(103), SITE(112029)), Value(0.3), 0));
}
// market 88266
Value w12324(const Call& c) { (void)c;     Value r_75136 = c[0]; 
return Value((8.6 + (5.0 * num(r_75136))));
}
// function 88357
Value w12338(const Call& c) { (void)c;     Value p_75180 = c[0]; Value i_75181 = c[1]; 
return (equal(i_75181, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_75180);
}
// cloth2 88436
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75226 = c[0]; Value w_75227 = c[1]; 
const Value t169706 = E2_75226; needObject(t169706); Value K_75228 = get(t169706, NM(986), SITE(112817)); Value P14_75229 = get(t169706, NM(630), SITE(112818)); Value t_75230 = get(t169706, NM(122), SITE(112819)); Value C5_75231 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_75232 = 0.0;
for (; ({ double t169708 = i_75232; (t169708 < ((num(w_75227) / 0.75) - 1.0)); }); (i_75232 = (i_75232 + 1.0))) {
{
double x_75233 = ({ double t169709 = (((-num(w_75227)) / 2.0) + 0.5); (t169709 + (i_75232 * 0.75)); }); double s2_75234 = (0.06 * std::sin(({ double t169710 = (num(t_75230) * 1.1); (t169710 + (i_75232 * 0.8)); }))); double h4_75235 = (0.7 + (0.5 * num(({ const Value t169711[] = {Value(i_75232), Value(5.0)}; call(G.hash_224, undefined, t169711, uint32_t(2)); })))); double y_75236 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_75233) / num(w_75227)), 2.0))));
(void)({ const Value t169712 = P14_75229; ({ const Value t169713[] = {listed({listed({Value(x_75233), Value(y_75236)}), listed({Value((x_75233 + 0.56)), Value(y_75236)}), listed({Value(((x_75233 + 0.54) + s2_75234)), Value((y_75236 - h4_75235))}), listed({Value(((x_75233 + 0.02) + s2_75234)), Value((y_75236 - h4_75235))})}), ({ const Value t169714 = E2_75226; ({ const Value t169715[] = {element(C5_75231, ((Jmod(num(({ double t169717 = (i_75232 * 3.0); add(Value(t169717), get(E2_75226, NM(110), SITE(112821))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t169716 = (i_75232 * 3.0); add(Value(t169716), get(E2_75226, NM(110), SITE(112820))); }))), 5.0)))}; invoke(t169714, NM(173), SITE(112822), t169715, uint32_t(1)); }); }), Value(true)}; invoke(t169712, NM(245), SITE(112823), t169713, uint32_t(3)); }); });
}
} }
return undefined;
}
// span 89612
Value w12440(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// function 91963
Value w12540(const Call& c) { (void)c;   const Value K_75913 = c.fn->held_()[0]; const Value i_75914 = c.fn->held_()[1];  Value q2_75941 = c[0]; 
return ({ const Value t171431 = get(K_75913, NM(78), SITE(113913)); ({ const Value t171432[] = {q2_75941, Value((num(get(i_75914, NM(108), SITE(113914))) - 6.0))}; invoke(t171431, NM(53), SITE(113915), t171432, uint32_t(2)); }); });
}
// bon 93955
Value w12695(const Call& c) { (void)c;     Value d_76769 = c[0]; 
return Value((less(d_76769, Value(222.0), 1) && less(d_76769, Value(230.0), 0)));
}
// function 97555
Value w12893(const Call& c) { (void)c;     Value __78016 = c[0]; Value q2_78017 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_78017) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_78017) * 2.5))), Value(0.9)})});
}
// goldhall 97679
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value K_78091 = c[0]; Value i_78092 = c[1]; Value T4_78093 = c[2]; 
Value P14_78094 = ({ const Value t176465[] = {K_78091, T4_78093}; call(G.at6_3069, undefined, t176465, uint32_t(2)); }); Value f3_78095 = ({ const Value t176466[] = {K_78091}; call(G.near6_2235, undefined, t176466, uint32_t(1)); }); Value gold_78096 = ({ const Value t176467[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_78095, undefined, t176467, uint32_t(1)); }); Value dk_78097 = ({ const Value t176468[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_78095, undefined, t176468, uint32_t(1)); }); Value top2_78098 = ({ const Value t176469[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_78095, undefined, t176469, uint32_t(1)); }); double w_78099 = 14.0;
(void)({ const Value t176470 = P14_78094; ({ const Value t176471[] = {({ const Value t176472 = global(NM(154), SITE(116604)); ({ const Value t176473[] = {made(SHAPE(11), {Value(28.0)}), Value(function(w12903, "", 2, {}, 2))}; invoke(t176472, NM(100), SITE(116605), t176473, uint32_t(2)); }); }), ({ const Value t176474 = K_78091; ({ const Value t176475[] = {({ const Value t176476 = K_78091; ({ const Value t176477[] = {get(get(K_78091, NM(171), SITE(116606)), NM(274), SITE(116607)), ({ const Value t176478 = get(K_78091, NM(171), SITE(116608)); ({ const Value t176479[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t176478, NM(267), SITE(116609), t176479, uint32_t(1)); }); }), Value(0.42)}; invoke(t176476, NM(234), SITE(116610), t176477, uint32_t(3)); }); })}; invoke(t176474, NM(233), SITE(116611), t176475, uint32_t(1)); }); }), Value(false)}; invoke(t176470, NM(245), SITE(116612), t176471, uint32_t(3)); }); });
(void)({ const Value t176480[] = {K_78091, P14_78094, listed({listed({Value((-22.0)), Value(15.0), TX(2330)}), listed({Value((-16.0)), Value(13.0), TX(8537)}), listed({Value(14.0), Value(14.0), TX(2330)}), listed({Value(21.0), Value(11.0), TX(2293)}), listed({Value(26.0), Value(13.0), TX(2254)})}), get(i_78092, NM(106), SITE(116613))}; call(G.trees_3074, undefined, t176480, uint32_t(4)); });
(void)({ const Value t176481 = P14_78094; ({ const Value t176482[] = {Value((((-w_78099) / 2.0) - 0.7)), Value((-0.1)), Value((w_78099 + 1.4)), Value(0.5), ({ const Value t176483[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_78095, undefined, t176483, uint32_t(1)); })}; invoke(t176481, NM(82), SITE(116614), t176482, uint32_t(5)); }); });
(void)({ const Value t176484 = P14_78094; ({ const Value t176485[] = {Value(((-w_78099) / 2.0)), Value(0.4), Value(w_78099), Value(3.4), ({ const Value t176486[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_78095, undefined, t176486, uint32_t(1)); })}; invoke(t176484, NM(82), SITE(116615), t176485, uint32_t(5)); }); });
(void)({ const Value t176487 = P14_78094; ({ const Value t176488[] = {({ const Value t176489 = global(NM(154), SITE(116616)); ({ const Value t176490[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12904, "", 2, {Value(w_78099)}, 2))}; invoke(t176489, NM(100), SITE(116617), t176490, uint32_t(2)); }); }), ({ const Value t176491[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78095, undefined, t176491, uint32_t(1)); }), Value(1.6)}; invoke(t176487, NM(246), SITE(116618), t176488, uint32_t(3)); }); });
(void)({ const Value t176492 = P14_78094; ({ const Value t176493[] = {Value((((-w_78099) / 2.0) - 1.2)), Value(3.8), Value((w_78099 + 2.4)), Value(0.3), gold_78096, Value(false)}; invoke(t176492, NM(82), SITE(116619), t176493, uint32_t(6)); }); });
(void)({ const Value t176494 = P14_78094; ({ const Value t176495[] = {Value(((-w_78099) / 2.0)), Value(4.1), Value(w_78099), Value(3.0), gold_78096}; invoke(t176494, NM(82), SITE(116620), t176495, uint32_t(5)); }); });
(void)({ const Value t176496 = P14_78094; ({ const Value t176497[] = {({ const Value t176498 = global(NM(154), SITE(116621)); ({ const Value t176499[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12905, "", 2, {Value(w_78099)}, 2))}; invoke(t176498, NM(100), SITE(116622), t176499, uint32_t(2)); }); }), dk_78097, Value(1.2)}; invoke(t176496, NM(246), SITE(116623), t176497, uint32_t(3)); }); });
(void)({ const Value t176500 = P14_78094; ({ const Value t176501[] = {listed({listed({listed({Value((((-w_78099) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_78099 / 2.0) + 1.2)), Value(4.9)})})}), dk_78097, Value(1.0)}; invoke(t176500, NM(246), SITE(116624), t176501, uint32_t(3)); }); });
(void)({ const Value t176502[] = {K_78091, P14_78094, Value(0.0), Value(w_78099), Value(7.0), Value(1.7), top2_78098, made(SHAPE(545), {TX(163), Value(2.0), Value(0.6)})}; call(G.roof2_2971, undefined, t176502, uint32_t(8)); });
(void)({ const Value t176503 = P14_78094; ({ const Value t176504[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_78096}; invoke(t176503, NM(82), SITE(116625), t176504, uint32_t(5)); }); });
(void)({ const Value t176505 = P14_78094; ({ const Value t176506[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_78097, Value(1.0)}; invoke(t176505, NM(246), SITE(116626), t176506, uint32_t(3)); }); });
(void)({ const Value t176507[] = {K_78091, P14_78094, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_78098, made(SHAPE(545), {TX(163), Value(1.7), Value(0.5)})}; call(G.roof2_2971, undefined, t176507, uint32_t(8)); });
(void)({ const Value t176508 = P14_78094; ({ const Value t176509[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_78096}; invoke(t176508, NM(245), SITE(116627), t176509, uint32_t(2)); }); });
(void)({ const Value t176510[] = {K_78091, ({ const Value t176511[] = {K_78091, ({ const Value t176512 = P14_78094; ({ const Value t176513[] = {Value(0.0)}; invoke(t176512, NM(83), SITE(116628), t176513, uint32_t(1)); }); }), ({ const Value t176514 = P14_78094; ({ const Value t176515[] = {Value((-0.4))}; invoke(t176514, NM(241), SITE(116629), t176515, uint32_t(1)); }); }), get(P14_78094, NM(235), SITE(116630)), get(T4_78093, NM(48), SITE(116631))}; call(G.pen6_2953, undefined, t176511, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3091, undefined, t176510, uint32_t(5)); });
if (less(({ const Value t176516[] = {K_78091}; call(G.eve3_2962, undefined, t176516, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176517[] = {K_78091, P14_78094, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2967, undefined, t176517, uint32_t(8)); });
}
return undefined;
}
// cyclists 99094
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value K_79063 = c[0]; Value q2_79064 = c[1]; Value T4_79065 = c[2]; 
double n3_79066 = (2.0 + double(i32((num(({ const Value t179210 = T4_79065; ({ const Value t179211[] = {Value(1.0)}; invoke(t179210, NM(126), SITE(118122), t179211, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_79067 = (less(({ const Value t179212 = T4_79065; ({ const Value t179213[] = {Value(2.0)}; invoke(t179212, NM(126), SITE(118123), t179213, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t179217 = listOf(({ const Value t179214[] = {get(K_79063, NM(123), SITE(118124)), Value(6.4), Value(170.0), Value((num(({ const Value t179215 = T4_79065; ({ const Value t179216[] = {Value(3.0)}; invoke(t179215, NM(126), SITE(118125), t179216, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3013, undefined, t179214, uint32_t(5)); })); Value u_79068 = element(t179217, 0.0); Value a2_79069 = element(t179217, 1.0); Value g_79070 = get(get(K_79063, NM(128), SITE(118126)), NM(45), SITE(118127)); Value H6_79071 = get(get(K_79063, NM(119), SITE(118128)), NM(40), SITE(118129));
if (less(a2_79069, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t179219 = get(K_79063, NM(128), SITE(118130)); ({ const double t179218 = (num(g_79070) * num(a2_79069)); set(t179219, NM(45), Value(t179218), SITE(118131)); t179218; }); });
{ double j_79072 = 0.0;
for (; (j_79072 < n3_79066); (j_79072 = (j_79072 + 1.0))) {
(void)({ const Value t179221 = K_79063; ({ const Value t179222[] = {made(SHAPE(1921), {TX(1969), add(Value(700.0), ({ const Value t179223[] = {({ Value t179224 = get(q2_79064, NM(110), SITE(118132)); add(t179224, Value(j_79072)); }), Value(90.0)}; call(G.mod2_3016, undefined, t179223, uint32_t(2)); })), ({ Value t179225 = get(q2_79064, NM(77), SITE(118133)); add(t179225, Value((dir_79067 * (num(u_79068) - (j_79072 * 3.1))))); }), Value(dir_79067), Value((6.4 * dir_79067)), Value(1.8), ({ Value t179226 = listed({TX(552), TX(8690), TX(7380)}); element(t179226, Jmod(j_79072, 3.0)); }), Value(((num(u_79068) - (j_79072 * 3.1)) / 0.34))}), get(q2_79064, NM(108), SITE(118134)), H6_79071}; invoke(t179221, NM(1473), SITE(118135), t179222, uint32_t(3)); }); });
} }
(void)({ const Value t179227 = g_79070; set(get(K_79063, NM(128), SITE(118136)), NM(45), t179227, SITE(118137)); t179227; });
return undefined;
}
// snowman 99118
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value K_79090 = c[0]; Value q2_79091 = c[1]; Value T4_79092 = c[2]; 
Value P14_79093 = ({ const Value t179260[] = {K_79090, T4_79092}; call(G.at7_3108, undefined, t179260, uint32_t(2)); }); Value w_79094 = ({ const Value t179261 = K_79090; ({ const Value t179262[] = {({ const Value t179263 = K_79090; ({ const Value t179264[] = {({ const Value t179265 = get(K_79090, NM(171), SITE(118151)); ({ const Value t179266[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179265, NM(267), SITE(118152), t179266, uint32_t(1)); }); }), get(get(K_79090, NM(171), SITE(118153)), NM(78), SITE(118154)), Value(0.1)}; invoke(t179263, NM(234), SITE(118155), t179264, uint32_t(3)); }); })}; invoke(t179261, NM(233), SITE(118156), t179262, uint32_t(1)); }); }); Value f3_79095 = ({ const Value t179267[] = {K_79090}; call(G.near6_2235, undefined, t179267, uint32_t(1)); });
if (less(get(K_79090, NM(332), SITE(118157)), Value(0.3), 0)) {
return ({ const Value t179268 = P14_79093; ({ const Value t179269[] = {Value(0.0), Value(0.12), Value(0.14), w_79094, Value(false)}; invoke(t179268, NM(231), SITE(118158), t179269, uint32_t(5)); }); });
}
(void)({ const Value t179270 = T4_79092; ({ const Value t179271[] = {get(T4_79092, NM(7), SITE(118159)), get(T4_79092, NM(8), SITE(118160)), Value(0.6)}; invoke(t179270, NM(315), SITE(118161), t179271, uint32_t(3)); }); });
(void)({ const Value t179272 = P14_79093; ({ const Value t179273[] = {Value(0.0), Value(0.42), Value(0.46), w_79094}; invoke(t179272, NM(231), SITE(118162), t179273, uint32_t(4)); }); });
(void)({ const Value t179274 = P14_79093; ({ const Value t179275[] = {Value(0.0), Value(1.08), Value(0.34), w_79094}; invoke(t179274, NM(231), SITE(118163), t179275, uint32_t(4)); }); });
(void)({ const Value t179276 = P14_79093; ({ const Value t179277[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t179278[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_79095, undefined, t179278, uint32_t(1)); })}; invoke(t179276, NM(82), SITE(118164), t179277, uint32_t(5)); }); });
(void)({ const Value t179279 = P14_79093; ({ const Value t179280[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t179281[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79095, undefined, t179281, uint32_t(1)); }), Value(false)}; invoke(t179279, NM(231), SITE(118165), t179280, uint32_t(5)); }); });
(void)({ const Value t179282 = P14_79093; ({ const Value t179283[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t179284[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79095, undefined, t179284, uint32_t(1)); }), Value(false)}; invoke(t179282, NM(231), SITE(118166), t179283, uint32_t(5)); }); });
(void)({ const Value t179285 = P14_79093; ({ const Value t179286[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t179287[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_79095, undefined, t179287, uint32_t(1)); }), Value(1.2)}; invoke(t179285, NM(246), SITE(118167), t179286, uint32_t(3)); }); });
if ((less(({ const Value t179288 = T4_79092; ({ const Value t179289[] = {Value(1.0)}; invoke(t179288, NM(126), SITE(118168), t179289, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_79090, NM(171), SITE(118169)), NM(263), SITE(118170)), Value(0.3), 1))) {
(void)({ const Value t179290 = K_79090; ({ const Value t179291[] = {add(get(q2_79091, NM(77), SITE(118171)), Value(1.3)), get(q2_79091, NM(108), SITE(118172)), ({ Obj* t179292 = object(5); copyInto(t179292, ({ const Value t179293 = K_79090; ({ const Value t179294[] = {get(q2_79091, NM(110), SITE(118173))}; invoke(t179293, NM(353), SITE(118174), t179294, uint32_t(1)); }); })); t179292->put(NM(135), Value(0.66)); t179292->put(NM(143), Value(3.0)); t179292->put(NM(144), TX(552)); t179292->put(NM(114), Value((-1.0))); Value{t179292}; })}; invoke(t179290, NM(125), SITE(118175), t179291, uint32_t(3)); }); });
}
return undefined;
}
// trafficlight 99180
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value K_79131 = c[0]; Value q2_79132 = c[1]; Value T4_79133 = c[2]; 
(void)({ Value t179404 = ({ const Value t179403[] = {K_79131, T4_79133}; call(G.at7_3108, undefined, t179403, uint32_t(2)); }); f3571(K_79131, t179404, 0.0, 0.0, get(q2_79132, NM(110), SITE(118241))); });
return undefined;
}
// S13 99421
Value w13086(const Call& c) { (void)c;     Value w_79241 = c[0]; Value d_79242 = c[1]; Value h4_79243 = c[2]; Value at14_79244 = c[3]; Value m3_79245 = restArgs(c, 4); 
return made(SHAPE(1782), {listed({w_79241, d_79242, h4_79243}), at14_79244, m3_79245});
}
// fair4 99601
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value e_79251 = c[0]; 
return ({ const Value t179681 = ({ const Value t179680[] = {e_79251}; call(G.day16_3149, undefined, t179680, uint32_t(1)); }); !truthy(t179681) ? t179681 : Value(less(get(get(e_79251, NM(120), SITE(118396)), NM(103), SITE(118397)), Value(0.15), 0)); });
}
// bars 103533
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K_80730 = c[0]; Value a2_80731 = c[1]; Value b_80732 = c[2]; Value t182131 = c[3]; if (t182131.undef()) t182131 = Value(0.1); Value d_80733 = t182131; 
{ double X_80734 = (std::ceil((num(a2_80731) / 2.5)) * 2.5);
for (; less(Value(X_80734), b_80732, 0); (void)(X_80734 = (X_80734 + 2.5))) {
{
(void)({ const Value t182133 = K_80730; ({ const Value t182134[] = {Value((X_80734 + 0.04)), Value((X_80734 + 2.46)), Value(1.06), Value(1.11), d_80733, get(G.C2_3305, NM(1696), SITE(119839))}; invoke(t182133, NM(341), SITE(119840), t182134, uint32_t(6)); }); });
(void)({ const Value t182135 = K_80730; ({ const Value t182136[] = {Value((X_80734 + 0.04)), Value((X_80734 + 2.46)), Value(0.2), Value(0.24), d_80733, get(G.C2_3305, NM(1696), SITE(119841))}; invoke(t182135, NM(341), SITE(119842), t182136, uint32_t(6)); }); });
{ double i_80735 = 0.0;
for (; (i_80735 <= 8.0); (i_80735 = (i_80735 + 1.0))) {
(void)({ const Value t182138 = K_80730; ({ const Value t182139[] = {Value(({ double t182140 = (X_80734 + 0.04); (t182140 + (i_80735 * 0.3)); })), Value(({ double t182141 = (X_80734 + 0.07); (t182141 + (i_80735 * 0.3)); })), Value(0.2), Value(1.1), d_80733, ({ const Value t182142[] = {get(G.C2_3305, NM(1696), SITE(119843)), Value(0.92)}; call(G.dim6_3304, undefined, t182142, uint32_t(2)); })}; invoke(t182138, NM(341), SITE(119844), t182139, uint32_t(6)); }); });
} }
(void)({ const Value t182143 = K_80730; ({ const Value t182144[] = {Value((X_80734 + 0.3)), Value((X_80734 + 0.34)), Value(0.0), Value(0.2), d_80733, get(G.C2_3305, NM(1696), SITE(119845))}; invoke(t182143, NM(341), SITE(119846), t182144, uint32_t(6)); }); });
(void)({ const Value t182145 = K_80730; ({ const Value t182146[] = {Value((X_80734 + 2.16)), Value((X_80734 + 2.2)), Value(0.0), Value(0.2), d_80733, get(G.C2_3305, NM(1696), SITE(119847))}; invoke(t182145, NM(341), SITE(119848), t182146, uint32_t(6)); }); });
(void)({ const Value t182147 = K_80730; ({ const Value t182148[] = {Value((X_80734 + 0.08)), Value((X_80734 + 2.42)), Value(0.3), Value(1.0), Value((num(d_80733) - 0.02)), ({ const Value t182149[] = {({ Value t182151 = G.TENTS_3306; element(t182151, double(i32((num(({ const Value t182150[] = {Value(83.0), Value(std::floor((X_80734 / 7.5))), add(get(K_80730, NM(77), SITE(119849)), Value(2.0))}; call(G.hash_224, undefined, t182150, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim6_3304, undefined, t182149, uint32_t(2)); })}; invoke(t182147, NM(341), SITE(119850), t182148, uint32_t(6)); }); });
}
} }
return undefined;
}
// drums 103595
Value w13379(const Call& c) { (void)c;   const Value lime_80752 = c.fn->held_()[0]; const Value K_80748 = c.fn->held_()[1]; const Value g_80751 = c.fn->held_()[2]; const Value a2_80749 = c.fn->held_()[3]; const Value b_80750 = c.fn->held_()[4]; const Value S37_80754 = c.fn->held_()[5];  Value A3_80809 = c[0]; Value B12_80810 = c[1]; 
return f13370(A3_80809, B12_80810, 1.7, Value(function(w13380, "", 3, {lime_80752, K_80748, B12_80810, g_80751}, 2)), a2_80749, b_80750, g_80751, S37_80754);
}
// function 104257
Value w13432(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81039 = c.fn->held_()[0];  Value a2_81101 = c[0]; 
(void)({ const Value t183366 = K_81039; ({ const Value t183367[] = {add(a2_81101, Value(4.0)), Value(3.8), ({ const Value t183368 = K_81039; ({ const Value t183369[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183368, NM(917), SITE(120438), t183369, uint32_t(1)); }); })}; invoke(t183366, NM(2676), SITE(120439), t183367, uint32_t(3)); }); });
(void)({ const Value t183370 = K_81039; ({ const Value t183371[] = {Value((num(a2_81101) - 0.1)), add(a2_81101, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3305, NM(618), SITE(120440))}; invoke(t183370, NM(82), SITE(120441), t183371, uint32_t(7)); }); });
(void)({ const Value t183372 = K_81039; ({ const Value t183373[] = {listed({add(a2_81101, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t183372, NM(1429), SITE(120442), t183373, uint32_t(3)); }); });
{ double i_81102 = 0.0;
for (; (i_81102 < 5.0); (i_81102 = (i_81102 + 1.0))) {
(void)({ const Value t183375 = K_81039; ({ const Value t183376[] = {({ Value t183377 = add(a2_81101, Value(0.3)); add(t183377, Value((i_81102 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t183375, NM(1656), SITE(120443), t183376, uint32_t(4)); }); });
} }
(void)({ const Value t183378 = K_81039; ({ const Value t183379[] = {add(a2_81101, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t183378, NM(1656), SITE(120444), t183379, uint32_t(4)); }); });
return undefined;
}
// coat2 104955
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value w_81212 = c[0]; Value a2_81213 = c[1]; Value b_81214 = c[2]; 
if (truthy(get(w_81212, NM(92), SITE(120629)))) {
{
Value t2_81221 = ({ const Value t183702 = get(({ const Value t183701[] = {w_81212}; call(G.siteOf_3328, undefined, t183701, uint32_t(1)); }), NM(291), SITE(120630)); truthy(t183702) ? t183702 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t183703 = array(2); spread(t183703, t2_81221); t183703->push(Value(250.0)); const Value t183703r = call(G.four_3337, undefined, t183703->a, uint32_t(t183703->n)); keep(t183703); t183703r; }), ({ Arr* t183704 = array(2); spread(t183704, t2_81221); t183704->push(Value(100.0)); const Value t183704r = call(G.four_3337, undefined, t183704->a, uint32_t(t183704->n)); keep(t183704); t183704r; }), ({ const Value t183705[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3337, undefined, t183705, uint32_t(4)); })});
}
}
Value A3_81215 = ({ const Value t183706[] = {w_81212}; call(G.ageOf_1363, undefined, t183706, uint32_t(1)); }); double m3_81216 = (num(add(a2_81213, b_81214)) / 2.0); Value k_81217 = ({ const Value t183707 = A3_81215; ({ const Value t183708[] = {Value(m3_81216)}; invoke(t183707, NM(91), SITE(120631), t183708, uint32_t(1)); }); }); Value t_81218 = (less(get(({ const Value t183711 = w_81212; ({ const Value t183712[] = {Value(m3_81216)}; invoke(t183711, NM(116), SITE(120633), t183712, uint32_t(1)); }); }), NM(505), SITE(120634)), Value(0.5), 1) ? ({ const Value t183709 = A3_81215; ({ const Value t183710[] = {Value(m3_81216), Value((-1.0))}; invoke(t183709, NM(91), SITE(120632), t183710, uint32_t(2)); }); }) : k_81217); Value s2_81219 = ({ const Value t183715 = ({ const Value t183713 = A3_81215; ({ const Value t183714[] = {a2_81213, b_81214}; invoke(t183713, NM(1291), SITE(120635), t183714, uint32_t(2)); }); }); ({ const Value t183716[] = {Value(function(w13455, "", 1, {}, 2))}; invoke(t183715, NM(355), SITE(120636), t183716, uint32_t(1)); }); }); Value f3_81220 = (truthy(s2_81219) ? get(s2_81219, NM(181), SITE(120637)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t183717 = array(2); spread(t183717, get(k_81217, NM(291), SITE(120638))); t183717->push(Value((250.0 * num(get(k_81217, NM(267), SITE(120639)))))); const Value t183717r = call(G.four_3337, undefined, t183717->a, uint32_t(t183717->n)); keep(t183717); t183717r; }), ({ Arr* t183718 = array(2); spread(t183718, get(t_81218, NM(291), SITE(120640))); t183718->push(Value((160.0 * num(get(k_81217, NM(539), SITE(120641)))))); const Value t183718r = call(G.four_3337, undefined, t183718->a, uint32_t(t183718->n)); keep(t183718); t183718r; }), ({ const Value t183719[] = {Value((128.0 * num(element(f3_81220, 0.0)))), Value((128.0 * num(element(f3_81220, 1.0)))), Value((128.0 * num(element(f3_81220, 2.0)))), Value((truthy(s2_81219) ? 200.0 : 0.0))}; call(G.four_3337, undefined, t183719, uint32_t(4)); })});
}
// mixc8 105477
Value w13479(const Call& c) { (void)c;     Value a2_81309 = c[0]; Value b_81310 = c[1]; Value t_81311 = c[2]; 
return listed({({ Value t183828 = element(a2_81309, 0.0); add(t183828, Value((({ Value t183827 = element(b_81310, 0.0); (num(t183827) - num(element(a2_81309, 0.0))); }) * num(t_81311)))); }), ({ Value t183830 = element(a2_81309, 1.0); add(t183830, Value((({ Value t183829 = element(b_81310, 1.0); (num(t183829) - num(element(a2_81309, 1.0))); }) * num(t_81311)))); }), ({ Value t183832 = element(a2_81309, 2.0); add(t183832, Value((({ Value t183831 = element(b_81310, 2.0); (num(t183831) - num(element(a2_81309, 2.0))); }) * num(t_81311)))); })});
}
// constructor 105773
Value w13517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81522 = c[0]; Value w_81523 = c[1]; Value st4_81524 = c[2]; 
(void)({ const Value t184243 = gl_81522; set(self, NM(312), t184243, SITE(121041)); t184243; });
(void)({ const Value t184244 = w_81523; set(self, NM(4), t184244, SITE(121042)); t184244; });
(void)({ const Value t184245 = st4_81524; set(self, NM(121), t184245, SITE(121043)); t184245; });
(void)({ const Value t184246 = construct(global(NM(396), SITE(121044)), nullptr, uint32_t(0)); set(self, NM(2572), t184246, SITE(121045)); t184246; });
(void)({ const Value t184251 = ({ const Value t184249 = ({ const Value t184247 = global(NM(5), SITE(121046)); ({ const Value t184248[] = {TX(18)}; invoke(t184247, NM(39), SITE(121047), t184248, uint32_t(1)); }); }); ({ const Value t184250[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184249, NM(41), SITE(121048), t184250, uint32_t(2)); }); }); set(self, NM(128), t184251, SITE(121049)); t184251; });
(void)({ const Value t184256 = ({ const Value t184254 = ({ const Value t184252 = global(NM(5), SITE(121050)); ({ const Value t184253[] = {TX(18)}; invoke(t184252, NM(39), SITE(121051), t184253, uint32_t(1)); }); }); ({ const Value t184255[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184254, NM(41), SITE(121052), t184255, uint32_t(2)); }); }); set(self, NM(3097), t184256, SITE(121053)); t184256; });
(void)({ const Value t184257 = null; set(self, NM(3127), t184257, SITE(121054)); t184257; });
return self;
}
// rise 105838
Value w13530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81568 = c[0]; Value p_81569 = c[1]; Value d_81570 = c[2]; Value h4_81571 = c[3]; 
Value t_81572 = get(M7_81568, NM(122), SITE(121147));
if ((!truthy(t_81572) || less(d_81570, Value(10.0), 0))) {
return h4_81571;
}
double e_81573 = ({ double t184351 = ({ Value t184349 = get(t_81572, NM(77), SITE(121148)); (num(t184349) - num(get(p_81569, NM(77), SITE(121149)))); }); Jmax(t184351, ({ Value t184350 = get(p_81569, NM(77), SITE(121150)); (num(t184350) - num(get(t_81572, NM(75), SITE(121151)))); })); }); double R3_81574 = (26.0 + (30.0 * num(({ const Value t184352[] = {d_81570, Value(17.0), Value(90.0)}; call(G.ease_223, undefined, t184352, uint32_t(3)); }))));
if (((e_81573 < 0.0) || (e_81573 >= R3_81574))) {
return h4_81571;
}
double T4_81575 = Jmax(num(h4_81571), num(({ Value t184354 = get(p_81569, NM(200), SITE(121152)); add(t184354, Value((10.3 * (1.0 - num(({ const Value t184353[] = {d_81570, Value(40.0), Value(460.0)}; call(G.ease_223, undefined, t184353, uint32_t(3)); })))))); })));
return add(h4_81571, Value(({ double t184356 = (T4_81575 - num(h4_81571)); (t184356 * (1.0 - num(({ const Value t184355[] = {Value(e_81573), Value(0.0), Value(R3_81574)}; call(G.ease_223, undefined, t184355, uint32_t(3)); })))); })));
}
// function 106072
Value w13585(const Call& c) { (void)c;     Value i_81847 = c[0]; 
return Value((equal(get(i_81847, NM(56), SITE(121432)), TX(40)) || (equal(get(i_81847, NM(56), SITE(121433)), TX(41)) && ({ Value t184909 = get(i_81847, NM(106), SITE(121434)); !equal(t184909, ({ 0.0; undefined; })); }))));
}
// o 106451
Value w13690(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82409 = c.fn->held_()[0]; const Value z_82411 = c.fn->held_()[1];  Value f3_82417 = c[0]; 
return ({ const Value t185555 = self; ({ const Value t185556[] = {get(Q2_82409, NM(84), SITE(121812)), f3_82417, z_82411}; invoke(t185555, NM(394), SITE(121813), t185556, uint32_t(3)); }); });
}
// tram 106477
Value w13704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82456 = c[0]; Value h4_82457 = c[1]; Value Q2_82458 = c[2]; Value l_82459 = c[3]; const Value t185580 = c[4]; needObject(t185580); Value z_82460 = get(t185580, NM(108), SITE(121828)); 
if (less(get(Q2_82458, NM(84), SITE(121829)), Value(0.0), 1)) {
return undefined;
}
const Value t185581 = k_82456; needObject(t185581); Value band5_82461 = get(t185581, NM(565), SITE(121830)); Value fine_82462 = get(t185581, NM(830), SITE(121831)); Value m3_82463 = ({ const Value t185582 = l_82459; ({ const Value t185583[] = {Value(function(w13705, "", 1, {h4_82457}, 2))}; invoke(t185582, NM(52), SITE(121832), t185583, uint32_t(1)); }); });
if (less(lengthOf(m3_82463, SITE(121833)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185584(listed({Value((-G.TRACK2_3396)), Value(G.TRACK2_3396)})); t185584.next();) { Value e_82465 = t185584.now();
{
Value o_82466 = Value(function(w13706, "o", 1, {Q2_82458, z_82460, e_82465, self}, 2));
if (!truthy(fine_82462)) {
{
(void)({ const Value t185585[] = {m3_82463, Value(function(w13707, "", 1, {o_82466}, 2)), Value(0.14), Value(function(w13708, "", 1, {o_82466}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3139), SITE(121834))}; call(band5_82461, undefined, t185585, uint32_t(7)); });
continue;
}
}
(void)({ const Value t185586[] = {m3_82463, Value(function(w13709, "", 1, {o_82466}, 2)), Value(0.13), Value(function(w13710, "", 1, {o_82466}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3139), SITE(121835))}; call(band5_82461, undefined, t185586, uint32_t(7)); });
for (Walk t185587(listed({Value((-0.72)), Value(0.72)})); t185587.next();) { Value x_82472 = t185587.now();
(void)({ const Value t185588[] = {m3_82463, Value(function(w13711, "", 1, {o_82466, x_82472}, 2)), Value(0.15), Value(function(w13712, "", 1, {o_82466, x_82472}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3139), SITE(121836))}; call(band5_82461, undefined, t185588, uint32_t(7)); });
}
}
}
return undefined;
}
// constructor 106644
Value w13741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_82649 = c[0]; Value id_82650 = c[1]; Value q2_82651 = c[2]; 
(void)({ const Value t185827 = M7_82649; set(self, NM(1300), t185827, SITE(122033)); t185827; });
(void)({ const Value t185828 = id_82650; set(self, NM(49), t185828, SITE(122034)); t185828; });
(void)({ const Value t185829 = q2_82651; set(self, NM(551), t185829, SITE(122035)); t185829; });
(void)({ const double t185830 = 0.0; set(self, NM(3132), Value(t185830), SITE(122036)); t185830; });
(void)({ const double t185831 = 0.0; set(self, NM(115), Value(t185831), SITE(122037)); t185831; });
(void)({ const bool t185832 = false; set(self, NM(1873), Value(t185832), SITE(122038)); t185832; });
(void)({ const Value t185833 = null; set(self, NM(122), t185833, SITE(122039)); t185833; });
(void)({ const Value t185834 = null; set(self, NM(860), t185834, SITE(122040)); t185834; });
(void)({ const double t185835 = G.SHEET_3379; set(self, NM(3143), Value(t185835), SITE(122041)); t185835; });
(void)({ const double t185836 = G.SHEET_3379; set(self, NM(3144), Value(t185836), SITE(122042)); t185836; });
return self;
}
// florida 110158
Value w13916(const Call& c) { (void)c;     Value R3_83327 = c[0]; 
return (truthy(get(R3_83327, NM(1567), SITE(123109))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 110963
Value w14046(const Call& c) { (void)c;     Value i_83871 = c[0]; 
return Value(equal(get(i_83871, NM(56), SITE(124227)), TX(196)));
}
// dim12 111060
Value f14068(Value c2_83971, double k_83972) { 
return listed({Value((num(element(c2_83971, 0.0)) * k_83972)), Value((num(element(c2_83971, 1.0)) * k_83972)), Value((num(element(c2_83971, 2.0)) * k_83972))});
}
// R02 111068
Value w14070(const Call& c) { (void)c;   const Value at14_83975 = c.fn->held_()[0];  Value p_83989 = c[0]; Value o_83990 = c[1]; Value h4_83991 = c[2]; 
return ({ const Value t188730[] = {p_83989, o_83990, add(get(p_83989, NM(200), SITE(124530)), h4_83991)}; call(at14_83975, undefined, t188730, uint32_t(3)); });
}
// W8 111850
Value w14187(const Call& c) { (void)c;     Value X_84769 = c[0]; Value o_84770 = c[1]; 
return listed({Value(Jmod(num(X_84769), 4000.0)), o_84770});
}
// function 113850
Value w14299(const Call& c) { (void)c;   const double g_85371 = num(c.fn->held_()[0]);  Value t_85372 = c[0]; 
return Value((num(t_85372) / g_85371));
}
// function 115380
Value w14421(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85725 = c.fn->held_()[0];   
for (Walk t193063(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t193063.next();) { Value x_85726 = t193063.now();
(void)({ const Value t193064 = P14_85725; ({ const Value t193065[] = {({ const Value t193066[] = {Value((num(x_85726) - 12.0)), Value(138.0), add(x_85726, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3625, undefined, t193066, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t193064, NM(181), SITE(127862), t193065, uint32_t(3)); }); });
}
return undefined;
}
// first 115409
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85729 = c[0]; 
(void)({ const Value t193080 = P14_85729; ({ const Value t193081[] = {({ const Value t193082[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3625, undefined, t193082, uint32_t(5)); }), TX(2542)}; invoke(t193080, NM(181), SITE(127865), t193081, uint32_t(2)); }); });
(void)({ const Value t193083 = P14_85729; ({ const Value t193084[] = {({ const Value t193085[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3624, undefined, t193085, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193083, NM(181), SITE(127866), t193084, uint32_t(2)); }); });
for (Walk t193086(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t193086.next();) { Value x_85730 = t193086.now();
(void)({ const Value t193087 = P14_85729; ({ const Value t193088[] = {glue({TX(1643), x_85730, TX(8917), ({ const Value t193089[] = {Value((num(x_85730) * 0.3))}; call(G.N4_3622, undefined, t193089, uint32_t(1)); }), TX(8918)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t193087, NM(183), SITE(127867), t193088, uint32_t(4)); }); });
}
(void)({ const Value t193090 = P14_85729; ({ const Value t193091[] = {TX(8919), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t193090, NM(181), SITE(127868), t193091, uint32_t(2)); }); });
(void)({ const Value t193092 = P14_85729; ({ const Value t193093[] = {TX(8919), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193092, NM(236), SITE(127869), t193093, uint32_t(4)); }); });
return undefined;
}
// back 115945
Value w14470(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85819 = c[0]; 
(void)({ const Value t193748[] = {P14_85819, ({ const Value t193749[] = {G.KTRU_3699}; call(G.shell2_3630, undefined, t193749, uint32_t(1)); }), Value(function(w14471, "", 0, {P14_85819}, 2))}; call(G.inside9_3632, undefined, t193748, uint32_t(3)); });
(void)({ const Value t193750[] = {P14_85819, ({ const Value t193751[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3627, undefined, t193751, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_3668, undefined, t193750, uint32_t(5)); });
(void)({ const Value t193752[] = {P14_85819, ({ const Value t193753[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3627, undefined, t193753, uint32_t(5)); }), Value(function(w14472, "", 0, {P14_85819}, 2))}; call(G.inside9_3632, undefined, t193752, uint32_t(3)); });
(void)({ const Value t193754 = P14_85819; ({ const Value t193755[] = {TX(8951), Value(2.6), TX(2503), Value(1.0)}; invoke(t193754, NM(183), SITE(128055), t193755, uint32_t(4)); }); });
for (Walk t193756(listed({Value(20.0), Value(40.0)})); t193756.next();) { Value x_85821 = t193756.now();
(void)({ const Value t193757 = P14_85819; ({ const Value t193758[] = {glue({TX(1643), x_85821, TX(8850), x_85821, TX(8952)}), Value(1.8), TX(2503), Value(1.0)}; invoke(t193757, NM(1799), SITE(128056), t193758, uint32_t(4)); }); });
}
Value g_85820 = ({ const Value t193759[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3625, undefined, t193759, uint32_t(5)); });
(void)({ const Value t193760 = P14_85819; ({ const Value t193761[] = {g_85820}; invoke(t193760, NM(181), SITE(128057), t193761, uint32_t(1)); }); });
(void)({ const Value t193762 = P14_85819; ({ const Value t193763[] = {g_85820, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(0.5), G.SH_3633, Value(0.06)}), listed({Value(0.92), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t193762, NM(236), SITE(128058), t193763, uint32_t(4)); }); });
(void)({ const Value t193764 = P14_85819; ({ const Value t193765[] = {g_85820, Value(0.7), TX(2498), Value(0.8)}; invoke(t193764, NM(183), SITE(128059), t193765, uint32_t(4)); }); });
for (Walk t193766(listed({Value(70.0), Value(79.0), Value(88.0)})); t193766.next();) { Value y_85822 = t193766.now();
(void)({ const Value t193767 = P14_85819; ({ const Value t193768[] = {glue({TX(8925), y_85822, TX(8926), y_85822}), Value(0.7), TX(2498), Value(0.5)}; invoke(t193767, NM(183), SITE(128060), t193768, uint32_t(4)); }); });
}
(void)({ const Value t193769 = P14_85819; ({ const Value t193770[] = {({ const Value t193771[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3625, undefined, t193771, uint32_t(5)); }), TX(2503)}; invoke(t193769, NM(96), SITE(128061), t193770, uint32_t(2)); }); });
for (Walk t193772(listed({Value(30.0)})); t193772.next();) { Value x_85823 = t193772.now();
(void)({ const Value t193773 = P14_85819; ({ const Value t193774[] = {({ const Value t193775[] = {Value((num(x_85823) - 3.0)), Value(58.0), add(x_85823, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3625, undefined, t193775, uint32_t(5)); }), TX(2503)}; invoke(t193773, NM(96), SITE(128062), t193774, uint32_t(2)); }); });
}
(void)({ const Value t193776 = P14_85819; ({ const Value t193777[] = {({ const Value t193778[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3625, undefined, t193778, uint32_t(5)); }), TX(2503)}; invoke(t193776, NM(181), SITE(128063), t193777, uint32_t(2)); }); });
(void)({ const Value t193779 = P14_85819; ({ const Value t193780[] = {({ const Value t193781[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3625, undefined, t193781, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t193779, NM(236), SITE(128064), t193780, uint32_t(4)); }); });
(void)({ const Value t193782[] = {P14_85819, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8953), Value(false), Value(1.0), TX(2503)}; call(G.lam_6667, undefined, t193782, uint32_t(6)); });
(void)({ const Value t193783[] = {P14_85819, Value(47.0)}; call(G.keip_3696, undefined, t193783, uint32_t(2)); });
(void)({ const Value t193784[] = {P14_85819, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3640, undefined, t193784, uint32_t(4)); });
return undefined;
}
// spoke2 121154
Value w14797(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87038 = c[0]; const Value t201534 = listOf(c[1]); const Value t201535 = listOf(element(t201534, 0.0)); Value a2_87039 = element(t201535, 0.0); Value b_87040 = element(t201535, 1.0); const Value t201536 = listOf(element(t201534, 1.0)); Value c2_87041 = element(t201536, 0.0); Value d_87042 = element(t201536, 1.0); Value w_87043 = c[2]; Value v_87044 = c[3]; Value col_87045 = c[4]; 
double l_87046 = ({ double t201537 = (num(c2_87041) - num(a2_87039)); Jhypot(t201537, (num(d_87042) - num(b_87040))); }); double x_87047 = (((-(num(d_87042) - num(b_87040))) / l_87046) / 2.0); double y_87048 = (((num(c2_87041) - num(a2_87039)) / l_87046) / 2.0); Value q2_87049 = glue({TX(1643), ({ const Value t201538[] = {add(a2_87039, Value((x_87047 * num(w_87043))))}; call(G.R_3775, undefined, t201538, uint32_t(1)); }), TX(1), ({ const Value t201539[] = {add(b_87040, Value((y_87048 * num(w_87043))))}; call(G.R_3775, undefined, t201539, uint32_t(1)); }), TX(2495), ({ const Value t201540[] = {add(c2_87041, Value((x_87047 * num(v_87044))))}; call(G.R_3775, undefined, t201540, uint32_t(1)); }), TX(1), ({ const Value t201541[] = {add(d_87042, Value((y_87048 * num(v_87044))))}; call(G.R_3775, undefined, t201541, uint32_t(1)); }), TX(2495), ({ const Value t201542[] = {Value((num(c2_87041) - (x_87047 * num(v_87044))))}; call(G.R_3775, undefined, t201542, uint32_t(1)); }), TX(1), ({ const Value t201543[] = {Value((num(d_87042) - (y_87048 * num(v_87044))))}; call(G.R_3775, undefined, t201543, uint32_t(1)); }), TX(2495), ({ const Value t201544[] = {Value((num(a2_87039) - (x_87047 * num(w_87043))))}; call(G.R_3775, undefined, t201544, uint32_t(1)); }), TX(1), ({ const Value t201545[] = {Value((num(b_87040) - (y_87048 * num(w_87043))))}; call(G.R_3775, undefined, t201545, uint32_t(1)); }), TX(2496)});
(void)({ const Value t201546 = P14_87038; ({ const Value t201547[] = {q2_87049, col_87045}; invoke(t201546, NM(181), SITE(130645), t201547, uint32_t(2)); }); });
(void)({ const Value t201548 = P14_87038; ({ const Value t201549[] = {q2_87049, Value(0.3), TX(1424), Value(0.5)}; invoke(t201548, NM(183), SITE(130646), t201549, uint32_t(4)); }); });
return undefined;
}
// rear 123175
Value w14874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87444 = c[0]; 
(void)({ const Value t205713[] = {P14_87444, ({ const Value t205714[] = {TX(10841)}; call(G.run4_3782, undefined, t205714, uint32_t(1)); }), Value(2.1), TX(2524)}; call(G.tube6_3805, undefined, t205713, uint32_t(4)); });
(void)({ const Value t205715[] = {P14_87444, TX(10842), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205715, uint32_t(5)); });
(void)({ const Value t205716 = P14_87444; ({ const Value t205717[] = {({ const Value t205718[] = {TX(10843)}; call(G.run4_3782, undefined, t205718, uint32_t(1)); }), Value(0.9), TX(2524), Value(1.0)}; invoke(t205716, NM(1799), SITE(132040), t205717, uint32_t(4)); }); });
(void)({ const Value t205719 = P14_87444; ({ const Value t205720[] = {({ const Value t205721[] = {TX(10844)}; call(G.half2_3779, undefined, t205721, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205719, NM(181), SITE(132041), t205720, uint32_t(2)); }); });
Value t_87445 = ({ const Value t205722[] = {TX(10845)}; call(G.half2_3779, undefined, t205722, uint32_t(1)); });
(void)({ const Value t205723 = P14_87444; ({ const Value t205724[] = {t_87445}; invoke(t205723, NM(181), SITE(132042), t205724, uint32_t(1)); }); });
(void)({ const Value t205725 = P14_87444; ({ const Value t205726[] = {t_87445, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t205725, NM(236), SITE(132043), t205726, uint32_t(4)); }); });
(void)({ const Value t205727 = P14_87444; ({ const Value t205728[] = {TX(10846), Value(2.0), TX(2524), Value(1.0)}; invoke(t205727, NM(1799), SITE(132044), t205728, uint32_t(4)); }); });
(void)({ const Value t205729[] = {P14_87444, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205729, uint32_t(3)); });
(void)({ const Value t205730[] = {P14_87444, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205730, uint32_t(2)); });
(void)({ const Value t205731[] = {P14_87444, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3797, undefined, t205731, uint32_t(2)); });
(void)({ const Value t205732[] = {P14_87444, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205732, uint32_t(3)); });
(void)({ const Value t205733[] = {P14_87444, Value(154.0)}; call(G.hat2_3800, undefined, t205733, uint32_t(2)); });
(void)({ const Value t205734[] = {P14_87444, ({ const Value t205735[] = {TX(10847)}; call(G.half2_3779, undefined, t205735, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3798, undefined, t205734, uint32_t(4)); });
(void)({ const Value t205736 = P14_87444; ({ const Value t205737[] = {({ const Value t205738[] = {TX(10848)}; call(G.shut_3781, undefined, t205738, uint32_t(1)); }), TX(1575)}; invoke(t205736, NM(96), SITE(132045), t205737, uint32_t(2)); }); });
(void)({ const Value t205739 = P14_87444; ({ const Value t205740[] = {({ const Value t205741[] = {TX(10848)}; call(G.shut_3781, undefined, t205741, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t205739, NM(1800), SITE(132046), t205740, uint32_t(4)); }); });
(void)({ const Value t205742 = P14_87444; ({ const Value t205743[] = {({ const Value t205744[] = {TX(10848)}; call(G.shut_3781, undefined, t205744, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205742, NM(1799), SITE(132047), t205743, uint32_t(4)); }); });
(void)({ const Value t205745 = P14_87444; ({ const Value t205746[] = {({ const Value t205747[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3783, undefined, t205747, uint32_t(3)); }), TX(2524)}; invoke(t205745, NM(181), SITE(132048), t205746, uint32_t(2)); }); });
(void)({ const Value t205748 = P14_87444; ({ const Value t205749[] = {({ const Value t205750[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3783, undefined, t205750, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205748, NM(236), SITE(132049), t205749, uint32_t(4)); }); });
(void)({ const Value t205751 = P14_87444; ({ const Value t205752[] = {({ const Value t205753[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3783, undefined, t205753, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t205751, NM(183), SITE(132050), t205752, uint32_t(4)); }); });
(void)({ const Value t205754 = P14_87444; ({ const Value t205755[] = {({ const Value t205756[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3783, undefined, t205756, uint32_t(3)); }), TX(1424)}; invoke(t205754, NM(181), SITE(132051), t205755, uint32_t(2)); }); });
(void)({ const Value t205757 = P14_87444; ({ const Value t205758[] = {({ const Value t205759[] = {TX(10849)}; call(G.shut_3781, undefined, t205759, uint32_t(1)); }), TX(2542)}; invoke(t205757, NM(96), SITE(132052), t205758, uint32_t(2)); }); });
(void)({ const Value t205760 = P14_87444; ({ const Value t205761[] = {({ const Value t205762[] = {TX(10849)}; call(G.shut_3781, undefined, t205762, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205760, NM(1800), SITE(132053), t205761, uint32_t(4)); }); });
(void)({ const Value t205763 = P14_87444; ({ const Value t205764[] = {({ const Value t205765[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3783, undefined, t205765, uint32_t(3)); }), TX(2524)}; invoke(t205763, NM(96), SITE(132054), t205764, uint32_t(2)); }); });
(void)({ const Value t205766 = P14_87444; ({ const Value t205767[] = {({ const Value t205768[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_3784, undefined, t205768, uint32_t(5)); }), TX(2524)}; invoke(t205766, NM(181), SITE(132055), t205767, uint32_t(2)); }); });
(void)({ const Value t205769[] = {P14_87444, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3804, undefined, t205769, uint32_t(4)); });
(void)({ const Value t205770 = P14_87444; ({ const Value t205771[] = {({ const Value t205772[] = {TX(10850)}; call(G.half2_3779, undefined, t205772, uint32_t(1)); }), ({ const Value t205773[] = {P14_87444}; call(G.second_3806, undefined, t205773, uint32_t(1)); })}; invoke(t205770, NM(181), SITE(132056), t205771, uint32_t(2)); }); });
Value b_87446 = ({ const Value t205774[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_3784, undefined, t205774, uint32_t(5)); });
(void)({ const Value t205775 = P14_87444; ({ const Value t205776[] = {b_87446, ({ const Value t205777[] = {P14_87444}; call(G.second_3806, undefined, t205777, uint32_t(1)); })}; invoke(t205775, NM(181), SITE(132057), t205776, uint32_t(2)); }); });
(void)({ const Value t205778 = P14_87444; ({ const Value t205779[] = {b_87446, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205778, NM(236), SITE(132058), t205779, uint32_t(4)); }); });
(void)({ const Value t205780 = P14_87444; ({ const Value t205781[] = {b_87446, Value(0.4), TX(1424), Value(0.6)}; invoke(t205780, NM(183), SITE(132059), t205781, uint32_t(4)); }); });
(void)({ const Value t205782 = P14_87444; ({ const Value t205783[] = {TX(10851), Value(0.35), TX(1424), Value(0.5)}; invoke(t205782, NM(183), SITE(132060), t205783, uint32_t(4)); }); });
Value g_87447 = ({ const Value t205784[] = {TX(10852)}; call(G.half2_3779, undefined, t205784, uint32_t(1)); });
(void)({ const Value t205785 = P14_87444; ({ const Value t205786[] = {g_87447}; invoke(t205785, NM(181), SITE(132061), t205786, uint32_t(1)); }); });
(void)({ const Value t205787 = P14_87444; ({ const Value t205788[] = {g_87447, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205787, NM(236), SITE(132062), t205788, uint32_t(4)); }); });
(void)({ const Value t205789 = P14_87444; ({ const Value t205790[] = {g_87447, Value(0.4), TX(2498), Value(0.7)}; invoke(t205789, NM(183), SITE(132063), t205790, uint32_t(4)); }); });
(void)({ const Value t205791 = P14_87444; ({ const Value t205792[] = {TX(46), ({ const Value t205793[] = {TX(10853)}; call(G.shut_3781, undefined, t205793, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t205791, NM(257), SITE(132064), t205792, uint32_t(3)); }); });
return undefined;
}
// round11 123505
Value w14891(const Call& c) { (void)c;     Value P14_87530 = c[0]; Value d_87531 = c[1]; Value w_87532 = c[2]; Value y02_87533 = c[3]; Value y12_87534 = c[4]; Value t206293 = c[5]; if (t206293.undef()) t206293 = Value(1.0); Value k_87535 = t206293; 
(void)({ const Value t206294 = P14_87530; ({ const Value t206295[] = {d_87531, y02_87533, y12_87534, listed({listed({Value(0.0), TX(1766), Value((0.7 * num(k_87535)))}), listed({Value(0.2), TX(1766), Value((0.24 * num(k_87535)))}), listed({Value(0.46), TX(1766), Value(0.0)}), listed({Value(0.74), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.4 * num(k_87535)))})})}; invoke(t206294, NM(236), SITE(132237), t206295, uint32_t(4)); }); });
for (Walk t206296(listed({Value(1.0), Value((-1.0))})); t206296.next();) { Value s2_87536 = t206296.now();
(void)({ const Value t206297 = P14_87530; ({ const Value t206298[] = {d_87531, Value(((num(s2_87536) * num(w_87532)) * 0.7)), Value((num(s2_87536) * num(w_87532))), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value((0.16 * num(k_87535)))}), listed({Value(1.0), TX(1766), Value((0.55 * num(k_87535)))})})}; invoke(t206297, NM(1798), SITE(132238), t206298, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 126017
Value w15006(const Call& c) { (void)c;     Value P14_88166 = c[0]; 
Value m3_88167 = TX(11839); Value a2_88168 = TX(11840); Value b_88169 = TX(11841);
(void)({ const Value t210615 = P14_88166; ({ const Value t210616[] = {m3_88167, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.8), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210615, NM(236), SITE(133939), t210616, uint32_t(4)); }); });
{ double i_88170 = 0.0;
for (; (i_88170 < 4.0); (i_88170 = (i_88170 + 1.0))) {
(void)({ const Value t210618 = P14_88166; ({ const Value t210619[] = {glue({TX(1643), Value((2.0 - (i_88170 * 2.0))), TX(1), Value(((-22.4) - (i_88170 * 1.1))), TX(2495), Value((54.0 + (i_88170 * 2.0))), TX(1), Value(((-22.4) - (i_88170 * 1.1)))}), Value(0.35), TX(1766), Value(0.7)}; invoke(t210618, NM(183), SITE(133940), t210619, uint32_t(4)); }); });
} }
for (Walk t210620(listed({a2_88168, b_88169})); t210620.next();) { Value d_88171 = t210620.now();
{
(void)({ const Value t210621 = P14_88166; ({ const Value t210622[] = {d_88171, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210621, NM(236), SITE(133941), t210622, uint32_t(4)); }); });
(void)({ const Value t210623 = P14_88166; ({ const Value t210624[] = {d_88171, Value(0.4), TX(2498), Value(0.5)}; invoke(t210623, NM(183), SITE(133942), t210624, uint32_t(4)); }); });
}
}
(void)({ const Value t210625 = P14_88166; ({ const Value t210626[] = {TX(11842), Value(0.9), TX(1424), Value(0.95)}; invoke(t210625, NM(183), SITE(133943), t210626, uint32_t(4)); }); });
return undefined;
}
// function 128960
Value w15117(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88931 = c.fn->held_()[0];   
Value b_88932 = ({ const Value t215742[] = {TX(12855)}; call(G.shut_3781, undefined, t215742, uint32_t(1)); });
(void)({ const Value t215743 = P14_88931; ({ const Value t215744[] = {b_88932, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215743, NM(236), SITE(135911), t215744, uint32_t(4)); }); });
(void)({ const Value t215745 = P14_88931; ({ const Value t215746[] = {({ const Value t215747[] = {TX(12856)}; call(G.run4_3782, undefined, t215747, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t215745, NM(183), SITE(135912), t215746, uint32_t(4)); }); });
(void)({ const Value t215748 = P14_88931; ({ const Value t215749[] = {({ const Value t215750[] = {TX(12857)}; call(G.run4_3782, undefined, t215750, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t215748, NM(183), SITE(135913), t215749, uint32_t(4)); }); });
(void)({ const Value t215751 = P14_88931; ({ const Value t215752[] = {({ const Value t215753[] = {TX(12858)}; call(G.run4_3782, undefined, t215753, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t215751, NM(183), SITE(135914), t215752, uint32_t(4)); }); });
return undefined;
}
// function 131061
Value w15274(const Call& c) { (void)c;     Value v_89802 = c[0]; 
return Value((-num(v_89802)));
}
// ring6 131111
Value f15293(Value z_89884, double k_89885, Value d_89874, double C5_89875, double S37_89876) { 
return ({ const Value t219700 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t219701[] = {Value(function(w15294, "", 1, {Value(k_89885), z_89884, d_89874, Value(C5_89875), Value(S37_89876)}, 2))}; invoke(t219700, NM(16), SITE(137172), t219701, uint32_t(1)); }); });
}
// function 132384
Value w15443(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90561 = c.fn->held_()[0]; const Value S37_90577 = c.fn->held_()[1]; const Value time_90564 = c.fn->held_()[2]; const Value spot6_90565 = c.fn->held_()[3]; const double jr_90578 = num(c.fn->held_()[4]);  Value g_90579 = c[0]; Value k_90580 = c[1]; 
if ((less(g_90579, Value((num(s2_90561) - 4.0)), 0) || less(g_90579, add(s2_90561, Value(900.0)), 1))) {
return undefined;
}
Value o_90581 = element(get(S37_90577, NM(112), SITE(138596)), k_90580); bool move3_90582 = (std::fabs(num(element(get(S37_90577, NM(167), SITE(138597)), k_90580))) > 0.01); double n3_90583 = (less(o_90581, Value(0.97), 1) ? 0.0 : ((move3_90582 || less(o_90581, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_90584 = (!(n3_90583 == 1.0) || (Jmod((num(time_90564) * 3.0), 1.0) < 0.6)); Value C5_90585 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_90583); double near13_90586 = (1.0 - num(({ const Value t221316[] = {Value((num(g_90579) - num(s2_90561))), Value(40.0), Value(300.0)}; call(G.ease_223, undefined, t221316, uint32_t(3)); })));
{ double j_90587 = 0.0;
for (; (j_90587 < 3.0); (j_90587 = (j_90587 + 1.0))) {
{
bool lit6_90588 = ((j_90587 == n3_90583) && on13_90584); Value c2_90589 = ({ Value t221318 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t221318, j_90587); });
(void)({ const Value t221319[] = {Value((num(g_90579) - 1.17)), Value(((j_90587 - 1.0) * 0.58)), Value(5.9), Value((lit6_90588 ? 0.24 : 0.17)), c2_90589, Value((lit6_90588 ? 1.0 : 0.1))}; call(spot6_90565, undefined, t221319, uint32_t(6)); });
(void)({ const Value t221320[] = {Value((num(g_90579) - 1.06)), Value((jr_90578 - 0.02)), Value((2.4 + (j_90587 * 0.56))), Value((lit6_90588 ? 0.22 : 0.15)), c2_90589, Value((lit6_90588 ? 1.0 : 0.1))}; call(spot6_90565, undefined, t221320, uint32_t(6)); });
if (lit6_90588) {
{
(void)({ const Value t221321[] = {Value((num(g_90579) - 1.2)), Value(((j_90587 - 1.0) * 0.58)), Value(5.9), ({ const Value t221322[] = {Value(1.6), Value(0.8), Value(near13_90586)}; call(G.mix3_221, undefined, t221322, uint32_t(3)); }), c2_90589, Value(0.5)}; call(spot6_90565, undefined, t221321, uint32_t(6)); });
(void)({ const Value t221323[] = {Value((num(g_90579) - 1.1)), Value((jr_90578 - 0.02)), Value((2.4 + (j_90587 * 0.56))), Value(1.1), c2_90589, Value(0.4)}; call(spot6_90565, undefined, t221323, uint32_t(6)); });
}
}
}
} }
(void)({ C5_90585; undefined; });
return undefined;
}
// function 134295
Value w15587(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91454 = c.fn->held_()[0];   
return f4219(self, st4_91454);
}
// function 134598
Value w15623(const Call& c) { (void)c;   const Value l_91694 = c.fn->held_()[0]; const Value S37_91696 = c.fn->held_()[1]; const Value T4_91688 = c.fn->held_()[2]; const Value q2_91689 = c.fn->held_()[3];   
double d_91699 = Jmax(0.0, Jmin(100.0, ({ double t224580 = ({ Value t224578 = element(get(l_91694, NM(1674), SITE(141548)), 0.0); (num(t224578) * std::sin(num(get(S37_91696, NM(95), SITE(141549))))); }); (t224580 - ({ Value t224579 = element(get(l_91694, NM(1674), SITE(141550)), 2.0); (num(t224579) * std::cos(num(get(S37_91696, NM(95), SITE(141551))))); })); }))); Value e_91700 = ({ const Value t224581 = T4_91688; ({ const Value t224582[] = {add(get(q2_91689, NM(77), SITE(141552)), Value(d_91699)), Value(object())}; invoke(t224581, NM(53), SITE(141553), t224582, uint32_t(2)); }); }); double n3_91701 = (({ Value t224587 = get(({ const Value t224583 = T4_91688; ({ const Value t224584[] = {add(add(get(q2_91689, NM(77), SITE(141554)), Value(d_91699)), Value(6.0)), Value(object())}; invoke(t224583, NM(53), SITE(141555), t224584, uint32_t(2)); }); }), NM(8), SITE(141556)); (num(t224587) - num(get(({ const Value t224585 = T4_91688; ({ const Value t224586[] = {Value((num(add(get(q2_91689, NM(77), SITE(141557)), Value(d_91699))) - 6.0)), Value(object())}; invoke(t224585, NM(53), SITE(141558), t224586, uint32_t(2)); }); }), NM(8), SITE(141559)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_91700, NM(95), SITE(141560)))) * n3_91701)), Value(((-std::cos(num(get(e_91700, NM(95), SITE(141561))))) * n3_91701))});
}
// opener 135340
Value w15713(const Call& c) { (void)c;     Value D9_92209 = c[0]; Value b_92210 = c[1]; Value h4_92211 = c[2]; Value t225787 = c[3]; if (t225787.undef()) t225787 = TX(2542); Value col_92212 = t225787; Value t225788 = c[4]; if (t225788.undef()) t225788 = Value(9.0); Value w_92213 = t225788; 
(void)({ const Value t225789 = D9_92209; ({ const Value t225790[] = {({ const Value t225791 = D9_92209; ({ const Value t225792[] = {b_92210, h4_92211, add(b_92210, w_92213), add(h4_92211, Value(5.0)), Value(1.6)}; invoke(t225791, NM(82), SITE(142296), t225792, uint32_t(5)); }); }), TX(1424)}; invoke(t225789, NM(181), SITE(142297), t225790, uint32_t(2)); }); });
(void)({ const Value t225793 = D9_92209; ({ const Value t225794[] = {({ const Value t225795 = D9_92209; ({ const Value t225796[] = {add(b_92210, Value(1.2)), add(h4_92211, Value(1.0)), Value((num(add(b_92210, w_92213)) - 1.0)), add(h4_92211, Value(3.2)), Value(0.9)}; invoke(t225795, NM(82), SITE(142298), t225796, uint32_t(5)); }); }), col_92212, Value(1.0), Value(1.2)}; invoke(t225793, NM(181), SITE(142299), t225794, uint32_t(4)); }); });
(void)({ const Value t225797 = D9_92209; ({ const Value t225798[] = {listed({listed({add(b_92210, Value(1.6)), add(h4_92211, Value(1.3))}), listed({Value((num(add(b_92210, w_92213)) - 1.4)), add(h4_92211, Value(1.3))})}), Value(0.3), TX(1575), Value(0.4), Value(1.2)}; invoke(t225797, NM(183), SITE(142300), t225798, uint32_t(5)); }); });
return undefined;
}
// function 135776
Value w15740(const Call& c) { (void)c;   const double w_92288 = num(c.fn->held_()[0]);  const Value t226328 = listOf(c[0]); Value u_92289 = element(t226328, 0.0); Value v_92290 = element(t226328, 1.0); 
return listed({Value((num(u_92289) - (w_92288 * 0.16))), add(v_92290, Value((w_92288 * 0.16)))});
}
// function 136621
Value w15795(const Call& c) { (void)c;      
return undefined;
}
// scratch 137658
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value o_92929 = c[0]; Value u_92930 = c[1]; 
(void)({ const Value t228356[] = {o_92929, Value(G.STAND2_4225), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t228357[] = {u_92930}; call(G.ease9_4205, undefined, t228357, uint32_t(1)); }))))), TX(762), TX(780)}; call(G.pose2_4241, undefined, t228356, uint32_t(6)); });
(void)({ const Value t228358 = o_92929; const Value t228359 = Value(11.0); const Value t228360 = element(t228358, t228359); const Value t228361 = add(t228360, Value(({ double t228363 = (0.025 * std::sin((num(u_92930) * 19.0))); (t228363 * num(({ const Value t228362[] = {Value(((num(u_92930) * 3.0) - 0.8))}; call(G.ease9_4205, undefined, t228362, uint32_t(1)); }))); }))); put(t228358, t228359, t228361); t228361; });
(void)({ const Value t228364 = o_92929; const Value t228365 = Value(12.0); const Value t228366 = element(t228364, t228365); const Value t228367 = add(t228366, Value((0.02 * std::cos((num(u_92930) * 19.0))))); put(t228364, t228365, t228367); t228367; });
return undefined;
}
// hot 137730
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value o_92966 = c[0]; Value u_92967 = c[1]; 
(void)({ const Value t228457[] = {o_92966, Value(G.STAND2_4225), Value((-7.0)), Value((-4.0)), TX(508), TX(508)}; call(G.pose2_4241, undefined, t228457, uint32_t(6)); });
(void)({ const Value t228458 = o_92966; const Value t228459 = Value(9.0); const Value t228460 = element(t228458, t228459); const Value t228461 = add(t228460, Value(0.14)); put(t228458, t228459, t228461); t228461; });
(void)({ const Value t228462 = o_92966; const Value t228463 = Value(10.0); const Value t228464 = element(t228462, t228463); const Value t228465 = add(t228464, Value((0.1 * std::sin(((num(u_92967) * G.TAU62_4198) * 3.2))))); put(t228462, t228463, t228465); t228465; });
return undefined;
}
// sweep 137796
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value o_92992 = c[0]; Value u_92993 = c[1]; 
(void)({ const Value t228528[] = {o_92992, Value((G.STAND2_4225 - 0.05)), Value(20.0), Value(24.0), TX(13713), TX(919)}; call(G.pose2_4241, undefined, t228528, uint32_t(6)); });
double s2_92994 = std::sin(((num(u_92993) * G.TAU62_4198) * 0.7));
(void)({ const Value t228529 = o_92992; const Value t228530 = Value(9.0); const Value t228531 = element(t228529, t228530); const Value t228532 = add(t228531, Value((0.12 * s2_92994))); put(t228529, t228530, t228532); t228532; });
(void)({ const Value t228533 = o_92992; const Value t228534 = Value(11.0); const Value t228535 = element(t228533, t228534); const Value t228536 = add(t228535, Value((0.1 * s2_92994))); put(t228533, t228534, t228536); t228536; });
(void)({ const double t228537 = 0.18; put(o_92992, Value(3.0), Value(t228537)); t228537; });
(void)({ const double t228538 = (-0.16); put(o_92992, Value(6.0), Value(t228538)); t228538; });
return undefined;
}
// call2 138305
Value w15937(const Call& c) { (void)c;     Value f3_93081 = c[0]; 
return made(SHAPE(2187), {TX(735), f3_93081});
}
// body 138909
Value w15992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93351 = c[0]; Value dt_93352 = c[1]; Value v_93353 = c[2]; Value w_93354 = c[3]; 
Value p_93355 = get(self, NM(2405), SITE(145066)); Value c2_93356 = get(self, NM(128), SITE(145067)); Value q2_93357 = (truthy(get(self, NM(1976), SITE(145069))) ? Value(0.0) : ({ const Value t229903[] = {({ const Value t229904 = get(t_93351, NM(236), SITE(145068)); truthy(t229904) ? t229904 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_4203, undefined, t229903, uint32_t(3)); })); double W8_93358 = ({ double t229905 = G.TAU62_4198; (t229905 * num(get(c2_93356, NM(2463), SITE(145070)))); }); double n3_93359 = Jmax(1.0, std::ceil((num(dt_93352) / 0.008))); double h4_93360 = (num(dt_93352) / n3_93359); double want_93361 = ({ double t229907 = ({ double t229906 = (num(q2_93357) * num(get(c2_93356, NM(3404), SITE(145071)))); (t229906 * G.D5_4199); }); (t229907 * ((equal(get(self, NM(56), SITE(145072)), TX(1226)) && less(q2_93357, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_93362 = ({ const Value t229908 = get(c2_93356, NM(96), SITE(145073)); truthy(t229908) ? t229908 : Value((equal(get(self, NM(56), SITE(145075)), TX(8789)) ? (num(get(self, NM(1116), SITE(145074))) * 0.36) : 0.0)); }); Value hc_93363 = ({ const Value t229909 = get(c2_93356, NM(3467), SITE(145076)); truthy(t229909) ? t229909 : Value(0.62); });
{ double i_93367 = 0.0;
for (; (i_93367 < n3_93359); (i_93367 = (i_93367 + 1.0))) {
{
(void)({ const Value t229911 = p_93355; const Value t229913 = get(t229911, NM(3436), SITE(145077)); const Value t229914 = add(t229913, Value((({ double t229915 = (((want_93361 - num(get(p_93355, NM(169), SITE(145078)))) * W8_93358) * W8_93358); (t229915 - (((2.0 * 0.3) * W8_93358) * num(get(p_93355, NM(3436), SITE(145079))))); }) * h4_93360))); set(t229911, NM(3436), t229914, SITE(145080)); t229914; });
(void)({ const Value t229916 = p_93355; const Value t229918 = get(t229916, NM(169), SITE(145081)); const Value t229919 = add(t229918, Value((num(get(p_93355, NM(3436), SITE(145082))) * h4_93360))); set(t229916, NM(169), t229919, SITE(145083)); t229919; });
(void)({ const Value t229920 = p_93355; const Value t229922 = get(t229920, NM(3435), SITE(145084)); const Value t229923 = add(t229922, Value((({ double t229924 = ((((-num(get(p_93355, NM(3410), SITE(145085)))) * W8_93358) * W8_93358) * 1.2); (t229924 - (((2.0 * 0.3) * W8_93358) * num(get(p_93355, NM(3435), SITE(145086))))); }) * h4_93360))); set(t229920, NM(3435), t229923, SITE(145087)); t229923; });
(void)({ const Value t229927 = ({ const Value t229925[] = {({ Value t229926 = get(p_93355, NM(3410), SITE(145088)); add(t229926, Value((num(get(p_93355, NM(3435), SITE(145089))) * h4_93360))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_4203, undefined, t229925, uint32_t(3)); }); set(p_93355, NM(3410), t229927, SITE(145090)); t229927; });
if (truthy(({ const Value t229928 = b_93362; !truthy(t229928) ? t229928 : Value(!truthy(get(self, NM(1976), SITE(145091)))); }))) {
{
Value a2_93368 = get(p_93355, NM(1085), SITE(145092)); double r22_93369 = (({ double t229929 = (num(b_93362) * num(b_93362)); (t229929 + (num(hc_93363) * num(hc_93363))); }) + 0.2); double up6_93370 = ({ double t229932 = (num(q2_93357) * ({ double t229930 = (num(hc_93363) * std::cos(num(a2_93368))); (t229930 + (num(b_93362) * std::sin(num(a2_93368)))); })); (t229932 - ({ double t229931 = (num(b_93362) * std::cos(num(a2_93368))); (t229931 - (num(hc_93363) * std::sin(num(a2_93368)))); })); });
(void)({ const Value t229933 = p_93355; const Value t229935 = get(t229933, NM(3434), SITE(145093)); const Value t229936 = add(t229935, Value((({ double t229938 = ({ double t229937 = ((G.G13_4200 * up6_93370) / r22_93369); (t229937 - (less(a2_93368, Value(0.1), 1) ? ((num(a2_93368) - 0.1) * 55.0) : 0.0)); }); (t229938 - (num(get(p_93355, NM(3434), SITE(145094))) * 5.0)); }) * h4_93360))); set(t229933, NM(3434), t229936, SITE(145095)); t229936; });
(void)({ const Value t229939 = add(a2_93368, Value((num(get(p_93355, NM(3434), SITE(145096))) * h4_93360))); set(p_93355, NM(1085), t229939, SITE(145097)); t229939; });
if (less(get(p_93355, NM(1085), SITE(145098)), Value(0.0), 0)) {
{
if (less(get(p_93355, NM(3434), SITE(145099)), Value((-0.3)), 0)) {
(void)({ const Value t229940 = p_93355; const Value t229942 = get(t229940, NM(3435), SITE(145100)); const double t229943 = (num(t229942) - 0.1); set(t229940, NM(3435), Value(t229943), SITE(145101)); t229943; });
}
(void)({ const double t229944 = 0.0; set(p_93355, NM(1085), Value(t229944), SITE(145102)); t229944; });
(void)({ const double t229945 = 0.0; set(p_93355, NM(3434), Value(t229945), SITE(145103)); t229945; });
}
}
}
} else {
(void)({ const double t229947 = ({ const double t229946 = 0.0; set(p_93355, NM(3434), Value(t229946), SITE(145104)); t229946; }); set(p_93355, NM(1085), Value(t229947), SITE(145105)); t229947; });
}
}
} }
bool run9_93364 = (less(get(t_93351, NM(2317), SITE(145106)), Value(0.0), 1) && less(get(t_93351, NM(1834), SITE(145107)), Value(0.0), 1)); bool crank7_93365 = (!run9_93364 && less(get(t_93351, NM(2388), SITE(145108)), Value(0.0), 1));
(void)({ const double t229954 = (equal(get(self, NM(56), SITE(145111)), TX(1226)) ? 0.0 : (({ double t229953 = ({ double t229951 = ({ Value t229950 = ({ const Value t229948[] = {Value((((num(w_93354) - num(v_93353)) / 9.0) - 0.15))}; call(G.clamp18_4203, undefined, t229948, uint32_t(1)); }); (num(t229950) * num(({ const Value t229949[] = {Value((1.0 - (num(v_93353) / 25.0)))}; call(G.clamp18_4203, undefined, t229949, uint32_t(1)); }))); }); (t229951 * (less(get(t_93351, NM(35), SITE(145109)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t229953 * std::sin((({ Value t229952 = get(self, NM(123), SITE(145110)); (num(t229952) * G.TAU62_4198); }) * 11.5))); }) * 0.022)); set(p_93355, NM(817), Value(t229954), SITE(145112)); t229954; });
Value idle5_93366 = (run9_93364 ? ({ const Value t229955[] = {Value((1.35 - ({ Value t229958 = ({ const Value t229956 = get(t_93351, NM(0), SITE(145113)); truthy(t229956) ? t229956 : Value(0.0); }); (num(t229958) / (num(({ const Value t229957 = get(get(self, NM(3414), SITE(145114)), NM(1858), SITE(145115)); truthy(t229957) ? t229957 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_4203, undefined, t229955, uint32_t(1)); }) : Value((crank7_93365 ? 0.8 : 0.0)));
(void)({ const double t229964 = ({ double t229963 = ((num(idle5_93366) * num(get(c2_93356, NM(2212), SITE(145116)))) * 0.01); (t229963 * std::sin(({ double t229962 = ({ Value t229959 = get(self, NM(123), SITE(145117)); (num(t229959) * G.TAU62_4198); }); (t229962 * Jmin(13.0, ({ double t229961 = (crank7_93365 ? 4.0 : (num(({ const Value t229960 = get(t_93351, NM(0), SITE(145118)); truthy(t229960) ? t229960 : Value(0.0); })) / 60.0)); (t229961 * num(get(c2_93356, NM(3405), SITE(145119)))); }))); }))); }); set(p_93355, NM(2212), Value(t229964), SITE(145120)); t229964; });
(void)({ const Value t229965 = p_93355; const Value t229967 = get(t229965, NM(3411), SITE(145121)); const Value t229968 = add(t229967, Value(({ double t229971 = ({ Value t229970 = (truthy(get(self, NM(2066), SITE(145125))) ? ({ const Value t229969[] = {get(self, NM(110), SITE(145122)), get(get(self, NM(2066), SITE(145123)), NM(53), SITE(145124))}; call(G.flatDrop_4269, undefined, t229969, uint32_t(2)); }) : Value(0.0)); (num(t229970) - num(get(p_93355, NM(3411), SITE(145126)))); }); (t229971 * Jmin(1.0, (num(dt_93352) * 14.0))); }))); set(t229965, NM(3411), t229968, SITE(145127)); t229968; });
return undefined;
}
// cheer 139773
Value w16034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_93806 = get(self, NM(2853), SITE(146344));
return (truthy(f3_93806) ? made(SHAPE(2208), {Value(({ Value t231267 = ({ const Value t231265[] = {Value((num(get(f3_93806, NM(122), SITE(146345))) * 3.0))}; call(G.ease9_4205, undefined, t231265, uint32_t(1)); }); (num(t231267) * (1.0 - num(({ const Value t231266[] = {Value(((num(get(f3_93806, NM(122), SITE(146346))) * 3.0) - 11.0))}; call(G.ease9_4205, undefined, t231266, uint32_t(1)); })))); })), Value((equal(get(f3_93806, NM(56), SITE(146348)), TX(959)) ? std::sin((({ Value t231268 = get(f3_93806, NM(122), SITE(146347)); (num(t231268) * G.TAU62_4198); }) * 1.6)) : 0.0)), Value((equal(get(f3_93806, NM(56), SITE(146350)), TX(13717)) ? (std::sin((({ Value t231269 = get(f3_93806, NM(122), SITE(146349)); (num(t231269) * G.TAU62_4198); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_93806, NM(56), SITE(146351)), TX(13717)))}) : null);
}
// rings 140114
Value w16055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93949 = c[0]; Value v_93950 = c[1]; 
Value S37_93951 = get(self, NM(598), SITE(146694)); Value k_93952 = get(v_93950, NM(135), SITE(146695)); Value y_93953 = get(v_93950, NM(8), SITE(146696)); Value now4_93954 = ({ const Value t231717 = G.SM_3467; ({ const Value t231718[] = {Value(function(w16056, "", 2, {self}, 2))}; invoke(t231717, NM(16), SITE(146697), t231718, uint32_t(1)); }); });
{ double j_93960 = 0.0;
for (; ({ double t231720 = j_93960; (t231720 < G.NS2_3468); }); (j_93960 = (j_93960 + 1.0))) {
{
double i_93961 = (({ Value t231722 = ({ Value t231721 = get(self, NM(2548), SITE(146698)); add(t231721, Value(j_93960)); }); Jmod(num(t231722), G.NS2_3468); }) * 9.0);
if (!less(element(S37_93951, (i_93961 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_93962 = element(S37_93951, (i_93961 + 6.0)); Value m3_93963 = element(G.SM_3467, ty_93962); double f3_93964 = ({ Value t231723 = element(S37_93951, (i_93961 + 5.0)); (num(t231723) / num(element(S37_93951, (i_93961 + 4.0)))); }); double r_93965 = Jmax(0.9, (num(({ Value t231726 = element(m3_93963, 2.0); add(t231726, Value(({ double t231725 = (({ Value t231724 = element(m3_93963, 3.0); (num(t231724) - num(element(m3_93963, 2.0))); }) * std::sqrt(f3_93964)); (t231725 * num(element(S37_93951, (i_93961 + 7.0)))); }))); })) * num(k_93952))); Value X_93966 = ({ const Value t231727 = v_93950; ({ const Value t231728[] = {element(S37_93951, i_93961)}; invoke(t231727, NM(83), SITE(146699), t231728, uint32_t(1)); }); }); double Y_93967 = ({ double t231729 = (num(y_93953) - (r_93965 * 0.55)); Jmin(t231729, (num(y_93953) - (num(element(S37_93951, (i_93961 + 1.0))) * num(k_93952)))); });
if (((less(X_93966, Value(((-r_93965) * 1.4)), 0) || less(X_93966, add(get(v_93950, NM(4), SITE(146700)), Value((r_93965 * 1.4))), 1)) || (Y_93967 < ((-r_93965) * 1.4)))) {
continue;
}
double al_93968 = ({ double t231730 = ((Jpow((1.0 - f3_93964), 1.35) * Jmin(1.0, ((f3_93964 * 9.0) + 0.25))) * num(element(m3_93963, 6.0))); (t231730 * (truthy(element(m3_93963, 1.0)) ? 0.95 : 0.72)); }); Value pic2_93969 = ((r_93965 > 1.6) ? ({ const Value t231731[] = {ty_93962, Value(double(i32(num(({ double t231732 = j_93960; add(Value(t231732), get(self, NM(2548), SITE(146701))); }))) & i32(3.0))), element(now4_93954, ty_93962)}; call(G.billow2_4267, undefined, t231731, uint32_t(3)); }) : null);
if ((al_93968 < 0.01)) {
continue;
}
(void)({ const double t231733 = al_93968; set(x_93949, NM(45), Value(t231733), SITE(146702)); t231733; });
if (!truthy(pic2_93969)) {
{
(void)({ const Value t231734 = element(now4_93954, ty_93962); set(x_93949, NM(25), t231734, SITE(146703)); t231734; });
(void)({ const double t231735 = (al_93968 * 0.7); set(x_93949, NM(45), Value(t231735), SITE(146704)); t231735; });
(void)({ const Value t231736 = x_93949; invoke(t231736, NM(159), SITE(146705), nullptr, uint32_t(0)); });
(void)({ const Value t231737 = x_93949; ({ const Value t231738[] = {X_93966, Value(Y_93967), Value(r_93965), Value(0.0), Value(G.TAU62_4198)}; invoke(t231737, NM(175), SITE(146706), t231738, uint32_t(5)); }); });
(void)({ const Value t231739 = x_93949; invoke(t231739, NM(161), SITE(146707), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_93970 = add(element(S37_93951, (i_93961 + 8.0)), Value((f3_93964 * 1.3))); double R3_93971 = (r_93965 * 1.45);
(void)({ const Value t231740 = x_93949; ({ const Value t231741[] = {X_93966, Value(Y_93967)}; invoke(t231740, NM(180), SITE(146708), t231741, uint32_t(2)); }); });
(void)({ const Value t231742 = x_93949; ({ const Value t231743[] = {a2_93970}; invoke(t231742, NM(553), SITE(146709), t231743, uint32_t(1)); }); });
(void)({ const Value t231744 = x_93949; ({ const Value t231745[] = {pic2_93969, Value((-R3_93971)), Value((-R3_93971)), Value((2.0 * R3_93971)), Value((2.0 * R3_93971))}; invoke(t231744, NM(46), SITE(146710), t231745, uint32_t(5)); }); });
(void)({ const Value t231746 = x_93949; ({ const Value t231747[] = {Value((-num(a2_93970)))}; invoke(t231746, NM(553), SITE(146711), t231747, uint32_t(1)); }); });
(void)({ const Value t231748 = x_93949; ({ const Value t231749[] = {Value((-num(X_93966))), Value((-Y_93967))}; invoke(t231748, NM(180), SITE(146712), t231749, uint32_t(2)); }); });
}
} }
(void)({ const double t231750 = 1.0; set(x_93949, NM(45), Value(t231750), SITE(146713)); t231750; });
return undefined;
}
// at 140519
Value w16084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94189 = c[0]; Value q2_94190 = c[1]; Value x_94191 = c[2]; Value side7_94192 = c[3]; Value up6_94193 = c[4]; 
return ({ const Value t232366 = get(A3_94189, NM(1430), SITE(147307)); ({ const Value t232367[] = {add(get(q2_94190, NM(53), SITE(147308)), x_94191), add(({ const Value t232368 = get(q2_94190, NM(84), SITE(147309)); truthy(t232368) ? t232368 : Value(0.0); }), side7_94192), up6_94193}; invoke(t232366, NM(824), SITE(147310), t232367, uint32_t(3)); }); });
}
// function 141093
Value w16144(const Call& c) { (void)c;   const Value h4_94548 = c.fn->held_()[0];  Value n3_94550 = c[0]; 
return ({ const Value t233225[] = {({ const Value t233226 = h4_94548; ({ const Value t233227[] = {n3_94550, add(n3_94550, Value(2.0))}; invoke(t233226, NM(211), SITE(148146), t233227, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(148145)), undefined, t233225, uint32_t(2)); });
}
// X 141161
Value w16150(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_94577 = c[0]; 
return Value(({ double t233245 = (num(m3_94577) - num(get(self, NM(802), SITE(148161)))); (t233245 * num(get(get(self, NM(322), SITE(148162)), NM(135), SITE(148163)))); }));
}
// len 141831
Value w16190(const Call& c) { Globals& G = *now_; (void)c;     Value mm_94852 = c[0]; 
return (less(get(G.U_21, NM(135), SITE(149182)), Value(1.0), 0) ? add(({ const Value t234261 = Value((num(mm_94852) / 25.4)); ({ const Value t234262[] = {Value(1.0)}; invoke(t234261, NM(174), SITE(149180), t234262, uint32_t(1)); }); }), TX(13811)) : add(({ const Value t234263 = Value((num(mm_94852) / 1000.0)); ({ const Value t234264[] = {Value(2.0)}; invoke(t234263, NM(174), SITE(149181), t234264, uint32_t(1)); }); }), TX(1759)));
}
// set7 142198
Value f16263(Value k_94986, Value name_94987, double lo_94988, Value hi_94989, double st4_94990, Value note2_94991, Value open11_94977) { 
return glue({TX(13910), name_94987, TX(13911), k_94986, TX(13912), k_94986, TX(13913), Value(lo_94988), TX(13914), hi_94989, TX(13915), Value(st4_94990), TX(13916), (equal(k_94986, TX(40)) ? TX(2) : (truthy(open11_94977) ? TX(2) : TX(13917))), TX(13918), note2_94991, TX(13919)});
}
// function 142344
Value w16283(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234905 = self; ({ const Value t234906[] = {get(self, NM(110), SITE(149838)), get(self, NM(122), SITE(149839))}; invoke(t234905, NM(1917), SITE(149840), t234906, uint32_t(2)); }); });
}
// function 143271
Value w16354(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95254 = c[0]; 
return Value(((num(get(self, NM(122), SITE(150732))) - num(t_95254)) < 60.0));
}
// function 143826
Value w16573(const Call& c) { Globals& G = *now_; (void)c;     Value e_95601 = c[0]; 
return Value((({ double t237766 = ({ Value t237764 = ({ Value t237760 = ({ const Value t237754[] = {e_95601, TX(1906), TX(52), TX(8420), TX(14006)}; call(G.at12_4388, undefined, t237754, uint32_t(5)); }); add(t237760, ({ const Value t237759 = ({ const Value t237755 = e_95601; ({ const Value t237756[] = {TX(7582), Value(700.0)}; invoke(t237755, NM(2188), SITE(151976), t237756, uint32_t(2)); }); }); truthy(t237759) ? t237759 : ({ const Value t237757 = e_95601; ({ const Value t237758[] = {TX(1014), Value(700.0)}; invoke(t237757, NM(2188), SITE(151977), t237758, uint32_t(2)); }); }); })); }); (num(t237764) * num(({ Value t237763 = ({ const Value t237761[] = {e_95601, Value(4.8), Value(8.2)}; call(G.hours_4389, undefined, t237761, uint32_t(3)); }); add(t237763, ({ const Value t237762[] = {e_95601, Value(19.0), Value(22.0)}; call(G.hours_4389, undefined, t237762, uint32_t(3)); })); }))); }); (t237766 * num(({ const Value t237765[] = {get(e_95601, NM(104), SITE(151978)), Value(10.0), Value(15.0)}; call(G.up3_4386, undefined, t237765, uint32_t(3)); }))); }) * 0.6));
}
// run6 143864
Value w16610(const Call& c) { (void)c;     Value a2_95640 = c[0]; Value b_95641 = c[1]; 
return Value(function(w16611, "", 1, {a2_95640, b_95641}, 2));
}
// function 144022
Value w16706(const Call& c) { (void)c;     Value e_95742 = c[0]; 
return Value((({ double t238503 = ({ double t238501 = (num(({ const Value t238497 = e_95742; ({ const Value t238498[] = {TX(1761)}; invoke(t238497, NM(53), SITE(152359), t238498, uint32_t(1)); }); })) * 1.3); (t238501 + (0.3 * num(({ const Value t238499 = e_95742; ({ const Value t238500[] = {TX(1903), TX(88)}; invoke(t238499, NM(53), SITE(152360), t238500, uint32_t(2)); }); })))); }); (t238503 * num(({ Value t238502 = get(e_95742, NM(263), SITE(152361)); add(t238502, get(e_95742, NM(3658), SITE(152362))); }))); }) * 0.7));
}
// function 144066
Value w16746(const Call& c) { (void)c;     Value e_95782 = c[0]; 
return Value((({ Value t238766 = ({ const Value t238762 = e_95782; ({ const Value t238763[] = {TX(199), TX(14010), TX(52)}; invoke(t238762, NM(53), SITE(152512), t238763, uint32_t(3)); }); }); (num(t238766) * num(({ const Value t238764 = e_95782; ({ const Value t238765[] = {Value(0.0), Value(5.0)}; invoke(t238764, NM(377), SITE(152513), t238765, uint32_t(2)); }); }))); }) * 0.7));
}
// function 144073
Value w16753(const Call& c) { (void)c;     Value e_95789 = c[0]; 
return Value(({ double t238816 = ({ double t238814 = ({ Value t238811 = ({ Value t238808 = ({ Value t238806 = get(e_95789, NM(326), SITE(152535)); add(t238806, Value((0.5 * num(get(e_95789, NM(3658), SITE(152536)))))); }); add(t238808, Value((truthy(({ const Value t238807 = get(e_95789, NM(1326), SITE(152538)); truthy(t238807) ? t238807 : Value(less(get(e_95789, NM(103), SITE(152539)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95789, NM(263), SITE(152537)))) : 0.0))); }); (num(t238811) * num(({ const Value t238809 = e_95789; ({ const Value t238810[] = {TX(14010), TX(2047)}; invoke(t238809, NM(53), SITE(152540), t238810, uint32_t(2)); }); }))); }); (t238814 * num(({ const Value t238812 = e_95789; ({ const Value t238813[] = {Value(80.0), Value(265.0)}; invoke(t238812, NM(395), SITE(152541), t238813, uint32_t(2)); }); }))); }); (t238816 * (truthy(({ const Value t238815 = get(e_95789, NM(1326), SITE(152542)); truthy(t238815) ? t238815 : Value(less(get(e_95789, NM(103), SITE(152543)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 144074
Value w16754(const Call& c) { (void)c;     Value e_95790 = c[0]; 
return Value((({ Value t238823 = ({ Value t238821 = ({ const Value t238817 = e_95790; ({ const Value t238818[] = {TX(199)}; invoke(t238817, NM(53), SITE(152544), t238818, uint32_t(1)); }); }); add(t238821, Value((0.8 * num(({ const Value t238819 = e_95790; ({ const Value t238820[] = {TX(13993)}; invoke(t238819, NM(53), SITE(152545), t238820, uint32_t(1)); }); }))))); }); (num(t238823) * num(({ Value t238822 = get(e_95790, NM(263), SITE(152546)); add(t238822, Value((0.4 * num(get(e_95790, NM(3658), SITE(152547)))))); }))); }) * 0.5));
}
// function 144992
Value w16890(const Call& c) { (void)c;   const Value name_96242 = c.fn->held_()[0];  Value k_96244 = c[0]; 
return ({ const bool t240667 = equal(k_96244, name_96242); t240667 ? Value(t240667) : ({ const Value t240666 = ({ const Value t240660 = k_96244; ({ const Value t240661[] = {name_96242}; invoke(t240660, NM(354), SITE(154183), t240661, uint32_t(1)); }); }); !truthy(t240666) ? t240666 : ({ const Value t240662 = regex(TX(14096), ""); ({ const Value t240663[] = {({ const Value t240664 = k_96244; ({ const Value t240665[] = {lengthOf(name_96242, SITE(154184))}; invoke(t240664, NM(211), SITE(154185), t240665, uint32_t(1)); }); })}; invoke(t240662, NM(210), SITE(154186), t240663, uint32_t(1)); }); }); }); });
}
// out10 145770
Value w16970(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_96589 = c[0]; 
return ({ ({ const Value t241827 = g2_96589; ({ const Value t241828[] = {get(self, NM(2147), SITE(155314))}; invoke(t241827, NM(3629), SITE(155315), t241828, uint32_t(1)); }); }); (g2_96589); });
}
// say 146362
Value w17068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_96891 = c[0]; Value what_96892 = restArgs(c, 1); 
if (truthy(({ const Value t242733 = ({ const Value t242728 = ({ const Value t242727 = ({ const bool t242726 = !truthy(get(self, NM(1873), SITE(156086))); !t242726 ? Value(t242726) : rank_96891; }); !truthy(t242727) ? t242727 : get(self, NM(1595), SITE(156087)); }); !truthy(t242728) ? t242728 : get(get(self, NM(179), SITE(156088)), NM(2281), SITE(156089)); }); !truthy(t242733) ? t242733 : Value(!truthy(({ Value t242730; t242730 = ({ const Value t242731 = self; const Value t242732 = get(t242731, NM(1445), SITE(156090)); if (t242732.none()) goto L242729; call(t242732, t242731, nullptr, uint32_t(0)); }); L242729: t242730; }))); }))) {
(void)({ const Value t242735 = listed({({ const Value t242734 = global(NM(1026), SITE(156091)); invoke(t242734, NM(937), SITE(156092), nullptr, uint32_t(0)); }), rank_96891, what_96892}); set(self, NM(1642), t242735, SITE(156093)); t242735; });
}
if (truthy(({ const bool t242740 = (!truthy(get(self, NM(1873), SITE(156094))) || !truthy(get(get(self, NM(179), SITE(156095)), NM(2281), SITE(156096)))); t242740 ? Value(t242740) : ({ Value t242737; t242737 = ({ const Value t242738 = self; const Value t242739 = get(t242738, NM(1445), SITE(156097)); if (t242739.none()) goto L242736; call(t242739, t242738, nullptr, uint32_t(0)); }); L242736: t242737; }); }))) {
return Value(false);
}
Value now4_96893 = ({ const Value t242741 = global(NM(1026), SITE(156098)); invoke(t242741, NM(937), SITE(156099), nullptr, uint32_t(0)); }); Value lone2_96894 = ({ const Value t242742 = what_96892; invoke(t242742, NM(634), SITE(156100), nullptr, uint32_t(0)); }); Value g_96895 = ({ const Value t242743 = lone2_96894; ({ const Value t242744[] = {Value(function(w17069, "", 1, {}, 2))}; invoke(t242743, NM(355), SITE(156101), t242744, uint32_t(1)); }); }); Value fig_96896 = ({ const Value t242745 = lone2_96894; ({ const Value t242746[] = {Value(function(w17070, "", 1, {}, 2))}; invoke(t242745, NM(355), SITE(156102), t242746, uint32_t(1)); }); });
if ((!truthy(g_96895) && !truthy(fig_96896))) {
return Value(false);
}
if (({ Value t242749 = ({ const Value t242747 = self; invoke(t242747, NM(1267), SITE(156103), nullptr, uint32_t(0)); }); less(t242749, element(({ Value t242748 = G.CHANCE_4450; element(t242748, get(get(self, NM(179), SITE(156104)), NM(2281), SITE(156105))); }), rank_96891), 1); })) {
return Value(false);
}
if (truthy(({ const bool t242754 = equal(rank_96891, Value(0.0)); !t242754 ? Value(t242754) : ({ const Value t242753 = ({ const Value t242750 = self; invoke(t242750, NM(921), SITE(156106), nullptr, uint32_t(0)); }); truthy(t242753) ? t242753 : Value(({ double t242752 = (num(now4_96893) - num(get(self, NM(2098), SITE(156107)))); (t242752 < (num(({ Value t242751 = G.REST3_4451; element(t242751, get(get(self, NM(179), SITE(156108)), NM(2281), SITE(156109))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t242755 = get(self, NM(630), SITE(156110)); !truthy(t242755) ? t242755 : Value(!truthy(get(get(self, NM(630), SITE(156111)), NM(94), SITE(156112)))); }))) {
{
Value i_96905 = ({ const Value t242756 = lone2_96894; ({ const Value t242757[] = {Value(function(w17071, "", 1, {self}, 2))}; invoke(t242756, NM(500), SITE(156113), t242757, uint32_t(1)); }); }); Value c2_96906 = ({ const bool t242760 = less(i_96905, Value(0.0), 3); !t242760 ? Value(t242760) : ({ const Value t242758 = self; ({ const Value t242759[] = {element(lone2_96894, i_96905)}; invoke(t242758, NM(3257), SITE(156114), t242759, uint32_t(1)); }); }); });
if (truthy(c2_96906)) {
{
(void)({ const Value t242761 = self; ({ const Value t242762[] = {listed({c2_96906}), Value(equal(rank_96891, Value(2.0))), get(get(self, NM(630), SITE(156115)), NM(49), SITE(156116))}; invoke(t242761, NM(888), SITE(156117), t242762, uint32_t(3)); }); });
(void)({ const Value t242763 = lone2_96894; ({ const Value t242764[] = {i_96905, Value(1.0)}; invoke(t242763, NM(318), SITE(156118), t242764, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone2_96894, 0.0))), TX(1754))) {
(void)({ const Value t242765 = lone2_96894; invoke(t242765, NM(242), SITE(156119), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone2_96894, SITE(156120)))) {
(void)({ const Value t242766 = self; ({ Arr* t242767 = array(2); t242767->push(Value(1.0)); spread(t242767, lone2_96894); const Value t242767r = invoke(t242766, NM(965), SITE(156121), t242767->a, uint32_t(t242767->n)); keep(t242767); t242767r; }); });
}
return Value(true);
}
}
}
}
Box* who4_96897 = box(({ const Value t242768 = self; ({ const Value t242769[] = {g_96895}; invoke(t242768, NM(3754), SITE(156122), t242769, uint32_t(1)); }); }));
if (!truthy(who4_96897->v)) {
return Value(false);
}
if (truthy(({ const Value t242772 = fig_96896; !truthy(t242772) ? t242772 : Value(!truthy(lengthOf(({ const Value t242770 = self; ({ const Value t242771[] = {who4_96897->v, fig_96896}; invoke(t242770, NM(80), SITE(156123), t242771, uint32_t(2)); }); }), SITE(156124)))); }))) {
(void)(who4_96897->v = ({ const Value t242777 = ({ const Value t242775 = ({ const Value t242773 = global(NM(50), SITE(156125)); ({ const Value t242774[] = {get(self, NM(937), SITE(156126))}; invoke(t242773, NM(442), SITE(156127), t242774, uint32_t(1)); }); }); ({ const Value t242776[] = {Value(function(w17072, "", 1, {fig_96896, self}, 2))}; invoke(t242775, NM(355), SITE(156128), t242776, uint32_t(1)); }); }); truthy(t242777) ? t242777 : who4_96897->v; }));
}
Value car3_96898 = ({ const Value t242778 = lone2_96894; ({ const Value t242779[] = {Value(function(w17073, "", 1, {}, 2))}; invoke(t242778, NM(52), SITE(156129), t242779, uint32_t(1)); }); });
Value N8_96899 = get(self, NM(937), SITE(156130));
if (truthy(({ const Value t242780 = car3_96898; ({ const Value t242781[] = {Value(function(w17074, "", 1, {N8_96899, Value(reinterpret_cast<uint64_t>(who4_96897), 0)}, 2))}; invoke(t242780, NM(55), SITE(156131), t242781, uint32_t(1)); }); }))) {
(void)(who4_96897->v = ({ const Value t242786 = ({ const Value t242784 = ({ const Value t242782 = global(NM(50), SITE(156132)); ({ const Value t242783[] = {N8_96899}; invoke(t242782, NM(442), SITE(156133), t242783, uint32_t(1)); }); }); ({ const Value t242785[] = {Value(function(w17075, "", 1, {car3_96898, N8_96899}, 2))}; invoke(t242784, NM(355), SITE(156134), t242785, uint32_t(1)); }); }); truthy(t242786) ? t242786 : who4_96897->v; }));
}
{ Value i_96913 = lengthOf(lone2_96894, SITE(156135));
for (; truthy(({ const double t242788 = num(i_96913); i_96913 = Value((t242788 - 1.0)); t242788; })); ) {
if (truthy(({ const Value t242792 = ({ const Value t242789 = regex(TX(14124), ""); ({ const Value t242790[] = {element(lone2_96894, i_96913)}; invoke(t242789, NM(210), SITE(156136), t242790, uint32_t(1)); }); }); !truthy(t242792) ? t242792 : Value(!truthy(({ Value t242791 = element(N8_96899, who4_96897->v); element(t242791, element(lone2_96894, i_96913)); }))); }))) {
{
Value k_96914 = (truthy(({ const Value t242798 = ({ const Value t242793 = regex(TX(14125), ""); ({ const Value t242794[] = {element(lone2_96894, (num(i_96913) - 1.0))}; invoke(t242793, NM(210), SITE(156137), t242794, uint32_t(1)); }); }); !truthy(t242798) ? t242798 : Value(!truthy(({ Value t242796; t242796 = ({ const Value t242797 = get(self, NM(630), SITE(156138)); if (t242797.none()) goto L242795; get(t242797, NM(94), SITE(156139)); }); L242795: t242796; }))); })) ? Value((num(i_96913) - 1.0)) : i_96913);
(void)({ const Value t242799 = lone2_96894; ({ const Value t242800[] = {k_96914, Value(((num(i_96913) - num(k_96914)) + 1.0))}; invoke(t242799, NM(318), SITE(156140), t242800, uint32_t(2)); }); });
}
}
} }
Value rec_96900 = ({ const Value t242801 = lone2_96894; ({ const Value t242802[] = {TX(3219)}; invoke(t242801, NM(277), SITE(156141), t242802, uint32_t(1)); }); }); Value swap3_96901 = ({ const Value t242806 = rec_96900; !truthy(t242806) ? t242806 : Value(({ Value t242805 = ({ const Value t242803 = self; invoke(t242803, NM(1267), SITE(156142), nullptr, uint32_t(0)); }); less(t242805, Value((0.4 * num(element(({ Value t242804 = G.CHANCE_4450; element(t242804, get(get(self, NM(179), SITE(156143)), NM(2281), SITE(156144))); }), 0.0)))), 0); })); });
if (truthy(swap3_96901)) {
(void)({ const Value t242807 = lone2_96894; ({ const Value t242808[] = {({ const Value t242809 = lone2_96894; ({ const Value t242810[] = {TX(3219)}; invoke(t242809, NM(357), SITE(156145), t242810, uint32_t(1)); }); }), Value(1.0)}; invoke(t242807, NM(318), SITE(156146), t242808, uint32_t(2)); }); });
}
Value l_96902 = ({ const Value t242813 = ({ const Value t242811 = lone2_96894; ({ const Value t242812[] = {Value(function(w17077, "", 1, {Value(reinterpret_cast<uint64_t>(who4_96897), 0), self}, 2))}; invoke(t242811, NM(472), SITE(156147), t242812, uint32_t(1)); }); }); ({ const Value t242814[] = {global(NM(501), SITE(156148))}; invoke(t242813, NM(52), SITE(156149), t242814, uint32_t(1)); }); });
if (!truthy(({ const Value t242815 = l_96902; ({ const Value t242816[] = {Value(function(w17078, "", 1, {}, 2))}; invoke(t242815, NM(55), SITE(156150), t242816, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t242817 = self; ({ const Value t242818[] = {l_96902, Value(equal(rank_96891, Value(2.0))), who4_96897->v}; invoke(t242817, NM(888), SITE(156151), t242818, uint32_t(3)); }); });
if (truthy(swap3_96901)) {
{
Value c2_96917 = ({ const bool t242823 = !truthy(({ const Value t242819 = self; ({ const Value t242820[] = {TX(3219)}; invoke(t242819, NM(3755), SITE(156152), t242820, uint32_t(1)); }); })); !t242823 ? Value(t242823) : ({ const Value t242821 = self; ({ const Value t242822[] = {who4_96897->v, TX(3219)}; invoke(t242821, NM(917), SITE(156153), t242822, uint32_t(2)); }); }); });
if (truthy(c2_96917)) {
(void)({ const Value t242824 = self; ({ const Value t242825[] = {listed({Value(0.2), c2_96917}), Value(false), who4_96897->v}; invoke(t242824, NM(888), SITE(156154), t242825, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_96900)) {
{
Value m3_96918 = ({ const Value t242826 = lone2_96894; ({ const Value t242827[] = {Value(function(w17079, "", 1, {}, 2))}; invoke(t242826, NM(355), SITE(156155), t242827, uint32_t(1)); }); });
if (truthy(m3_96918)) {
(void)({ const Value t242828 = self; ({ const Value t242829[] = {m3_96918, Value((0.4 * num(element(({ Value t242830 = G.CHANCE_4450; element(t242830, get(get(self, NM(179), SITE(156156)), NM(2281), SITE(156157))); }), 0.0))))}; invoke(t242828, NM(3755), SITE(156158), t242829, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 146466
Value w17104(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_96980 = c[0]; 
return Value(({ Value t243027 = get(c3_96980, NM(1039), SITE(156314)); less(t243027, add(({ Value t243026 = G.LIMIT_4453; element(t243026, get(get(self, NM(179), SITE(156315)), NM(1039), SITE(156316))); }), Value(0.001)), 2); }));
}
// figures 146481
Value w17107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_96983 = c[0]; Value kmh_96984 = c[1]; Value t243032 = c[2]; if (t243032.undef()) t243032 = Value(false); Value loud_96985 = t243032; Value t243033 = c[3]; if (t243033.undef()) t243033 = Value(false); Value calm2_96986 = t243033; 
double c2_96987 = Jround((num(sec7_96983) * 100.0)); double a2_96988 = std::floor((c2_96987 / 100.0)); double z_96989 = Jmod(c2_96987, 100.0); double v_96990 = Jround((num(kmh_96984) * num(get(G.U_21, NM(135), SITE(156321))))); Value unit3_96991 = (less(get(G.U_21, NM(135), SITE(156322)), Value(1.0), 0) ? TX(659) : TX(5097)); double h4_96992 = std::floor((v_96990 / 100.0)); Value ways2_96993 = Value(array());
Value sp_96994 = ((!(v_96990 >= 10.0) || (v_96990 >= 500.0)) ? null : (truthy(h4_96992) ? (truthy(Jmod(v_96990, 100.0)) ? listed({add(TX(522), Value(h4_96992)), add(TX(1391), Value(Jmod(v_96990, 100.0))), unit3_96991}) : listed({add(TX(522), Value(h4_96992)), TX(14129), unit3_96991})) : listed({TX(2491), add(TX(1391), Value(v_96990)), unit3_96991}))); bool t_96995 = ((a2_96988 >= 1.0) && (a2_96988 <= 60.0));
if (truthy(({ const bool t243034 = t_96995; !t243034 ? Value(t243034) : sp_96994; }))) {
(void)({ const Value t243035 = ways2_96993; ({ const Value t243036[] = {({ Arr* t243037 = array(4); t243037->push(add(TX(1433), Value(a2_96988))); t243037->push(add(TX(1393), Value(z_96989))); t243037->push(Value(0.12)); spread(t243037, sp_96994); Value{t243037}; }), ({ Arr* t243038 = array(4); t243038->push(add(TX(1433), Value(a2_96988))); t243038->push(add(TX(1391), Value(z_96989))); t243038->push(Value(0.3)); spread(t243038, sp_96994); Value{t243038}; })}; invoke(t243035, NM(2), SITE(156323), t243036, uint32_t(2)); }); });
}
if (t_96995) {
(void)({ const Value t243039 = ways2_96993; ({ const Value t243040[] = {listed({add(TX(1433), Value(a2_96988)), add(TX(1391), Value(z_96989))})}; invoke(t243039, NM(2), SITE(156324), t243040, uint32_t(1)); }); });
}
return made(SHAPE(2355), {calm2_96986, (truthy(loud_96985) ? ways2_96993 : ({ Arr* t243041 = array(2); spread(t243041, ({ const Value t243042 = ways2_96993; ({ const Value t243043[] = {Value(function(w17108, "", 1, {}, 2))}; invoke(t243042, NM(16), SITE(156325), t243043, uint32_t(1)); }); })); spread(t243041, ways2_96993); Value{t243041}; }))});
}
// function 148663
Value w17322(const Call& c) { (void)c;     Value p_98213 = c[0]; Value q2_98214 = c[1]; 
return Value(({ Value t246358 = get(p_98213, NM(77), SITE(159219)); (num(t246358) - num(get(q2_98214, NM(77), SITE(159220)))); }));
}
// set 150241
static Sleeper g17465(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_98821 = c[0]; 
if (!truthy(on13_98821)) {
{
(void)({ const bool t248459 = false; set(self, NM(101), Value(t248459), SITE(161678)); t248459; });
(void)({ const Value t248460 = TX(2); set(self, NM(520), t248460, SITE(161679)); t248460; });
(void)({ Value t248462; t248462 = ({ const Value t248463 = global(NM(1109), SITE(161680)); const Value t248464 = get(t248463, NM(3831), SITE(161681)); if (t248464.none()) goto L248461; ({ const Value t248465[] = {Value(false)}; call(t248464, t248463, t248465, uint32_t(1)); }); }); L248461: t248462; });
(void)({ const Value t248466[] = {TX(14300), get(self, NM(1963), SITE(161683))}; call(global(NM(3832), SITE(161682)), undefined, t248466, uint32_t(2)); });
(void)({ const Value t248467[] = {TX(14301), get(self, NM(3827), SITE(161685))}; call(global(NM(3832), SITE(161684)), undefined, t248467, uint32_t(2)); });
co_return ({ const Value t248468 = self; invoke(t248468, NM(3076), SITE(161686), nullptr, uint32_t(0)); });
}
}
Value D9_98822 = get(global(NM(1109), SITE(161687)), NM(3833), SITE(161688));
if (!truthy(D9_98822)) {
co_return ({ const Value t248469 = TX(203); set(self, NM(520), t248469, SITE(161689)); t248469; });
}
if (truthy(get(D9_98822, NM(3834), SITE(161690)))) {
{
{ bool t248472 = false; Value t248471; try {
if (!equal((co_await Wait{({ const Value t248473 = D9_98822; invoke(t248473, NM(3834), SITE(161691), nullptr, uint32_t(0)); })}), TX(14302))) {
co_return ({ const Value t248474 = TX(2776); set(self, NM(520), t248474, SITE(161692)); t248474; });
}
}
 catch (Thrown& t248470) { t248472 = true; t248471 = t248470.v; } if (t248472) { 
co_return ({ const Value t248475 = TX(60); set(self, NM(520), t248475, SITE(161693)); t248475; });
} }
}
}
if (!truthy(get(self, NM(101), SITE(161694)))) {
{
(void)({ const bool t248476 = true; set(self, NM(101), Value(t248476), SITE(161695)); t248476; });
(void)({ const Value t248477 = self; invoke(t248477, NM(3076), SITE(161696), nullptr, uint32_t(0)); });
(void)({ Value t248479; t248479 = ({ const Value t248480 = global(NM(1109), SITE(161697)); const Value t248481 = get(t248480, NM(3831), SITE(161698)); if (t248481.none()) goto L248478; ({ const Value t248482[] = {Value(true)}; call(t248481, t248480, t248482, uint32_t(1)); }); }); L248478: t248479; });
(void)({ const Value t248483[] = {TX(14300), get(self, NM(1963), SITE(161700))}; call(global(NM(2351), SITE(161699)), undefined, t248483, uint32_t(2)); });
(void)({ const Value t248484[] = {TX(14301), get(self, NM(3827), SITE(161702))}; call(global(NM(2351), SITE(161701)), undefined, t248484, uint32_t(2)); });
(void)({ const Value t248485 = TX(2415); set(self, NM(520), t248485, SITE(161703)); t248485; });
(void)(co_await Wait{({ const Value t248486[] = {Value(function(w17466, "", 1, {}, 2))}; construct(global(NM(2945), SITE(161704)), t248486, uint32_t(1)); })});
if ((equal(get(self, NM(550), SITE(161705)), null) && !truthy(get(self, NM(122), SITE(161706))))) {
(void)({ const Value t248487 = TX(203); set(self, NM(520), t248487, SITE(161707)); t248487; });
}
}
}
co_return get(self, NM(520), SITE(161708));
}
Value w17465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// act 151661
Value w17608(const Call& c) { (void)c;     Value x_99093 = c[0]; 
(void)({ const double t249185 = 1.0; set(get(x_99093, NM(181), SITE(162318)), NM(422), Value(t249185), SITE(162319)); t249185; });
return undefined;
}
// tease 151721
Value w17625(const Call& c) { Globals& G = *now_; (void)c;     Value x_99108 = c[0]; 
return glue({TX(14670), (truthy(({ const Value t249196[] = {x_99108}; call(G.signed_4575, undefined, t249196, uint32_t(1)); })) ? TX(14671) : TX(2))});
}
// ask 151800
Value w17648(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2452), TX(14793), TX(14794)}), listed({TX(14795), TX(14796), TX(14797)})})});
}
// none 151806
Value w17652(const Call& c) { (void)c;      
return TX(14806);
}
// tease 152018
Value w17718(const Call& c) { (void)c;      
return TX(15024);
}
// then 152109
Value w17737(const Call& c) { (void)c;     Value x_99214 = c[0]; Value k_99215 = c[1]; 
return (equal(k_99215, TX(2140)) ? listed({listed({TX(2), TX(15114)}), listed({TX(1392), TX(15115)}), listed({TX(2), TX(15116)})}) : listed({listed({TX(2), TX(15117)})}));
}
// function 152298
Value w17792(const Call& c) { (void)c;     Value x_99268 = c[0]; 
return get(get(x_99268, NM(181), SITE(162572)), NM(74), SITE(162573));
}
// marked 152680
Value w17850(const Call& c) { Globals& G = *now_; (void)c;     Value i_99362 = c[0]; 
return ({ const Value t249426 = ({ Value t249425 = made(SHAPE(2450), {TX(7432), TX(15329)}); element(t249425, ({ const Value t249424[] = {i_99362}; call(G.kindOf6_4623, undefined, t249424, uint32_t(1)); })); }); truthy(t249426) ? t249426 : TX(3779); });
}
// faultCost 152723
Value w17857(const Call& c) { Globals& G = *now_; (void)c;     Value x_99373 = c[0]; Value b_99374 = c[1]; 
return Value(({ double t249447 = ({ Value t249443 = get(({ Value t249440 = G.FAULTS_4632; element(t249440, get(x_99373, NM(181), SITE(162665))); }), NM(525), SITE(162666)); (num(t249443) * num(({ const Value t249442 = element(b_99374, get(({ Value t249441 = G.FAULTS_4632; element(t249441, get(x_99373, NM(181), SITE(162667))); }), NM(1783), SITE(162668))); truthy(t249442) ? t249442 : Value(0.0); }))); }); (t249447 * num((truthy(({ const Value t249445 = G.ONCE3_4635; ({ const Value t249446[] = {get(x_99373, NM(181), SITE(162669))}; invoke(t249445, NM(277), SITE(162670), t249446, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t249444[] = {x_99373}; call(G.grown2_4634, undefined, t249444, uint32_t(1)); })))); }));
}
// shiftPay 152958
Value w17917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99495 = c[0]; 
return Value(({ double t249664 = G.SHIFT_4658; (t249664 + (5.0 * Jround((num(get(s2_99495, NM(64), SITE(162830))) * 0.3)))); }));
}
// feelAt 153066
Value w17941(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99539 = c[0]; 
return ({ const Value t249745 = G.FEEL_4730; ({ const Value t249746[] = {Value(function(w17942, "", 1, {car3_99539}, 2))}; invoke(t249745, NM(3871), SITE(162877), t249746, uint32_t(1)); }); });
}
// ofWorth 153076
Value w17949(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99548 = c[0]; Value k_99549 = c[1]; 
return ({ const Value t249764[] = {Value((f4983(car3_99548) * num(k_99549)))}; call(G.round52_4600, undefined, t249764, uint32_t(1)); });
}
// function 153517
Value w18063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99669 = c.fn->held_()[0];  Value c2_99670 = c[0]; 
return ({ const Value t249997 = ({ const Value t249994[] = {s2_99669, c2_99670}; call(G.fit_4778, undefined, t249994, uint32_t(2)); }); !truthy(t249997) ? t249997 : ({ const Value t249995 = get(c2_99670, NM(1906), SITE(163083)); ({ const Value t249996[] = {Value(function(w18064, "", 1, {}, 2))}; invoke(t249995, NM(55), SITE(163084), t249996, uint32_t(1)); }); }); });
}
// function 154288
Value w18163(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99891 = c.fn->held_()[0];  Value c3_99923 = c[0]; 
return ({ const bool t251059 = (!truthy(get(c3_99923, NM(1909), SITE(163850))) && ({ Value t251056 = get(c3_99923, NM(922), SITE(163851)); less(t251056, ({ const Value t251055[] = {s2_99891}; call(G.stamp2_4713, undefined, t251055, uint32_t(1)); }), 2); })); !t251059 ? Value(t251059) : ({ const Value t251057 = get(c3_99923, NM(1906), SITE(163852)); ({ const Value t251058[] = {Value(function(w18164, "", 1, {}, 2))}; invoke(t251057, NM(55), SITE(163853), t251058, uint32_t(1)); }); }); });
}
// order 155748
Value w18372(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100356 = c[0]; Box* i_100357 = box(c[1]); 
if (looseEqual(i_100357->v, null)) {
return made(SHAPE(2537), {TX(16037), TX(16038), TX(16039), listed({TX(3627)}), ({ const Value t252660 = ({ const Value t252658 = ({ const Value t252656 = ({ const Value t252654 = ({ const Value t252652 = global(NM(50), SITE(165445)); ({ const Value t252653[] = {G.CARS4_4610}; invoke(t252652, NM(442), SITE(165446), t252653, uint32_t(1)); }); }); ({ const Value t252655[] = {global(NM(1041), SITE(165447))}; invoke(t252654, NM(16), SITE(165448), t252655, uint32_t(1)); }); }); ({ const Value t252657[] = {Value(function(w18373, "", 1, {s2_100356}, 2))}; invoke(t252656, NM(52), SITE(165449), t252657, uint32_t(1)); }); }); ({ const Value t252659[] = {Value(function(w18374, "", 2, {}, 2))}; invoke(t252658, NM(67), SITE(165450), t252659, uint32_t(1)); }); }); ({ const Value t252661[] = {Value(function(w18375, "", 1, {s2_100356}, 2))}; invoke(t252660, NM(16), SITE(165451), t252661, uint32_t(1)); }); })});
}
(void)(i_100357->v = Value(num(i_100357->v)));
Value p_100358 = ({ const Value t252662[] = {s2_100356, i_100357->v}; call(G.newPrice_4691, undefined, t252662, uint32_t(2)); });
return made(SHAPE(2534), {TX(16037), glue({TX(16040), ({ const Value t252663[] = {i_100357->v}; call(G.carName_4616, undefined, t252663, uint32_t(1)); })}), glue({({ const Value t252664[] = {p_100358}; call(G.money_4599, undefined, t252664, uint32_t(1)); }), TX(16041)}), i_100357->v, Value(0.0), listed({TX(16037)}), listed({made(SHAPE(2535), {i_100357->v, TX(2), ({ const Value t252666 = ({ Value t252665 = G.PAINTS_1255; element(t252665, i_100357->v); }); ({ const Value t252667[] = {Value(function(w18376, "", 2, {Value(reinterpret_cast<uint64_t>(i_100357), 0), p_100358, s2_100356}, 2))}; invoke(t252666, NM(16), SITE(165452), t252667, uint32_t(1)); }); })})})});
}
// settled 155828
Value w18423(const Call& c) { (void)c;     Value S37_100441 = c[0]; Value r_100442 = c[1]; 
return Value((({ Value t252926 = get(S37_100441, NM(2316), SITE(165731)); equal(t252926, get(get(r_100442, NM(928), SITE(165732)), NM(110), SITE(165733))); }) && (({ Value t252928 = ({ const Value t252927 = global(NM(1026), SITE(165734)); invoke(t252927, NM(937), SITE(165735), nullptr, uint32_t(0)); }); (num(t252928) - num(get(S37_100441, NM(2321), SITE(165736)))); }) > 1200.0)));
}
// function 155855
Value w18429(const Call& c) { (void)c;   const Value S37_100453 = c.fn->held_()[0];  Value k_100457 = c[0]; 
return listed({k_100457, element(get(S37_100453, NM(2323), SITE(165805)), k_100457)});
}
// function 155883
Value w18432(const Call& c) { (void)c;   const Value v_100465 = c.fn->held_()[0];  Value l2_100467 = c[0]; 
return Value(equal(get(l2_100467, NM(49), SITE(165845)), v_100465));
}
// DECK 157396
Value w18611(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4953);
}
// rest 157418
Value w18633(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4963;
}
// function 158181
Value w18705(const Call& c) { (void)c;     Value c2_101127 = c[0]; 
return ({ const Value t254786 = get(get(c2_101127, NM(630), SITE(167548)), NM(258), SITE(167549)); ({ const Value t254787[] = {Value(function(w18706, "", 2, {c2_101127}, 2))}; invoke(t254786, NM(21), SITE(167550), t254787, uint32_t(1)); }); });
}
// LOW 158649
Value w18838(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5015);
}
// function 159041
Value w18865(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101407 = c.fn->held_()[0];  Value p_101408 = c[0]; 
Value s2_101409 = get(c2_101407, NM(77), SITE(168104)); Value d_101410 = ({ const Value t255475[] = {({ const Value t255476 = get(s2_101409, NM(102), SITE(168105)); !t255476.none() ? t255476 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t255475, uint32_t(1)); }); Value lit6_101411 = ({ const bool t255477 = less(d_101410, Value(0.5), 0); t255477 ? Value(t255477) : get(s2_101409, NM(488), SITE(168106)); }); double j_101412 = (truthy(get(s2_101409, NM(111), SITE(168108))) ? (std::sin((num(get(c2_101407, NM(122), SITE(168107))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t255478 = p_101408; ({ const Value t255479[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_101411) ? TX(16381) : TX(16382))}; invoke(t255478, NM(126), SITE(168109), t255479, uint32_t(5)); }); });
(void)({ const Value t255480 = p_101408; ({ const Value t255481[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_101411) ? TX(4605) : TX(16383)), Value(0.0)}; invoke(t255480, NM(126), SITE(168110), t255481, uint32_t(6)); }); });
(void)({ const Value t255482 = listed({listed({TX(4066), Value(0.16)}), listed({TX(3849), Value(0.36)}), listed({TX(3824), Value(0.56)}), listed({TX(4275), Value(0.78)}), listed({TX(16299), Value(1.0)})}); ({ const Value t255483[] = {Value(function(w18866, "", 2, {s2_101409, p_101408, Value(j_101412)}, 2))}; invoke(t255482, NM(21), SITE(168111), t255483, uint32_t(1)); }); });
(void)({ const Value t255484 = p_101408; ({ const Value t255485[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_101411) ? TX(16384) : TX(16385)), Value(0.0)}; invoke(t255484, NM(126), SITE(168112), t255485, uint32_t(6)); }); });
(void)({ const Value t255486 = p_101408; ({ const Value t255487[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_101411) ? TX(16299) : TX(16386)), Value(0.0)}; invoke(t255486, NM(112), SITE(168113), t255487, uint32_t(5)); }); });
(void)({ const Value t255488 = p_101408; ({ const Value t255489[] = {glue({TX(16387), Value(0.3), TX(16388), Value((0.18 + (truthy(get(s2_101409, NM(2229), SITE(168114))) ? 0.1 : 0.0))), TX(16389)}), TX(16390), Value(0.0)}; invoke(t255488, NM(217), SITE(168115), t255489, uint32_t(3)); }); });
(void)({ const Value t255490 = p_101408; ({ const Value t255491[] = {TX(16391), TX(16390), Value(0.0)}; invoke(t255490, NM(217), SITE(168116), t255491, uint32_t(3)); }); });
if (truthy(get(s2_101409, NM(2229), SITE(168117)))) {
{
(void)({ const Value t255492 = p_101408; ({ const Value t255493[] = {TX(16392), TX(4266), G.INK11_5012, Value(0.01)}; invoke(t255492, NM(217), SITE(168118), t255493, uint32_t(4)); }); });
(void)({ const Value t255494 = p_101408; ({ const Value t255495[] = {Value(0.36), Value(0.38), Value(0.1), TX(4135), G.INK11_5012, Value(0.01)}; invoke(t255494, NM(112), SITE(168119), t255495, uint32_t(6)); }); });
(void)({ const Value t255496 = p_101408; ({ const Value t255497[] = {TX(16393), TX(6149), Value(0.0)}; invoke(t255496, NM(217), SITE(168120), t255497, uint32_t(3)); }); });
}
}
(void)({ const Value t255498 = p_101408; ({ const Value t255499[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4110), Value(0.0)}; invoke(t255498, NM(126), SITE(168121), t255499, uint32_t(6)); }); });
(void)({ const Value t255500 = p_101408; ({ const Value t255501[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4462), Value(0.05)}; invoke(t255500, NM(183), SITE(168122), t255501, uint32_t(3)); }); });
return undefined;
}
// function 159134
Value w18882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101465 = c[0]; 
const Value t255625 = c2_101465; needObject(t255625); Value P14_101466 = get(t255625, NM(630), SITE(168259)); Value V3_101467 = get(t255625, NM(2201), SITE(168260)); Value s2_101468 = get(c2_101465, NM(77), SITE(168261));
if (equal(get(s2_101468, NM(1344), SITE(168262)), TX(4053))) {
{ Box* n3_101469 = box(Value(0.0));
for (bool t255626 = false;; t255626 = true) { if (t255626) { n3_101469 = box(n3_101469->v); (n3_101469->v = Value((num(n3_101469->v) + 1.0)));
 } if (!less(n3_101469->v, Value(5.0), 0)) break;
{
const Value t255628 = listOf(({ Value t255627 = get(c2_101465, NM(122), SITE(168263)); f59(t255627, Value(0.09), n3_101469->v, Value(7.0)); })); Value u_101470 = element(t255628, 0.0); Value r_101471 = element(t255628, 1.0); Value a2_101472 = ({ Value t255633 = ({ const Value t255629[] = {get(P14_101466, NM(12), SITE(168264)), get(P14_101466, NM(300), SITE(168265)), Value(({ double t255631 = (num(({ const Value t255630[] = {Value(1.0)}; call(r_101471, undefined, t255630, uint32_t(1)); })) * 0.8); (t255631 + (num(u_101470) * 0.2)); }))}; call(G.mix23_5011, undefined, t255629, uint32_t(3)); }); add(t255633, Value((0.2 * std::sin(num(({ Value t255632 = get(c2_101465, NM(122), SITE(168266)); add(t255632, n3_101469->v); })))))); }); double y_101473 = (3.4 * (1.0 - num(u_101470)));
(void)({ const Value t255634 = get(c2_101465, NM(221), SITE(168267)); ({ const Value t255635[] = {({ const Value t255636 = c2_101465; ({ const Value t255637[] = {a2_101472}; invoke(t255636, NM(83), SITE(168268), t255637, uint32_t(1)); }); }), Value(({ Value t255638 = get(V3_101467, NM(8), SITE(168269)); (num(t255638) - (y_101473 * num(get(V3_101467, NM(135), SITE(168270))))); })), Value(function(w18883, "", 1, {r_101471, c2_101465, Value(reinterpret_cast<uint64_t>(n3_101469), 0)}, 2))}; invoke(t255634, NM(53), SITE(168271), t255635, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// on6 160153
Value w19031(const Call& c) { (void)c;     Value t_101824 = c[0]; Value a2_101825 = c[1]; Value b_101826 = c[2]; 
return Value((less(t_101824, a2_101825, 3) && less(t_101824, b_101826, 0)));
}
// still 160280
Value w19042(const Call& c) { Globals& G = *now_; (void)c;     Value x_101839 = c[0]; Value V3_101840 = c[1]; Value P14_101841 = c[2]; Value s2_101842 = c[3]; Value shop2_101843 = c[4]; 
const Value t256743 = V3_101840; needObject(t256743); Value k_101844 = get(t256743, NM(135), SITE(169024)); Value X_101845 = get(t256743, NM(83), SITE(169025)); Value g_101846 = get(t256743, NM(8), SITE(169026)); Value w_101847 = get(t256743, NM(4), SITE(169027)); Value h4_101848 = get(t256743, NM(182), SITE(169028)); Value B12_101849 = get(V3_101840, NM(88), SITE(169029)); Value R3_101850 = ({ const Value t256744[] = {Value(23.0)}; call(G.rng6_5085, undefined, t256744, uint32_t(1)); }); Value p_101851 = ({ const Value t256745[] = {x_101839, k_101844}; construct(G.Pen2_1493, t256745, uint32_t(2)); }); double L3_101852 = ({ Value t256746 = get(P14_101841, NM(128), SITE(169030)); (num(t256746) - G.HALL3_5091); }); Value E2_101853 = ({ Value t256747 = get(P14_101841, NM(128), SITE(169031)); add(t256747, Value(G.HALL3_5091)); }); Value day17_101854 = ({ const Value t256748[] = {get(s2_101842, NM(102), SITE(169032))}; call(G.dayOf4_4883, undefined, t256748, uint32_t(1)); }); bool truck3_101855 = equal(get(get(shop2_101843, NM(551), SITE(169033)), NM(1923), SITE(169034)), TX(1285)); Value out10_101856 = glue({TX(2404), Value(double(i32(num(({ const Value t256749[] = {Value(16.0), Value(150.0), day17_101854}; call(G.mix25_5078, undefined, t256749, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256750[] = {Value(22.0), Value(178.0), day17_101854}; call(G.mix25_5078, undefined, t256750, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256751[] = {Value(34.0), Value(190.0), day17_101854}; call(G.mix25_5078, undefined, t256751, uint32_t(3)); }))) | i32(0.0))), TX(21)});
(void)({ const Value t256752 = TX(16540); set(x_101839, NM(25), t256752, SITE(169035)); t256752; });
(void)({ const Value t256753 = x_101839; ({ const Value t256754[] = {Value(0.0), Value(0.0), w_101847, h4_101848}; invoke(t256753, NM(44), SITE(169036), t256754, uint32_t(4)); }); });
(void)({ const Value t256755 = out10_101856; set(x_101839, NM(25), t256755, SITE(169037)); t256755; });
(void)({ const Value t256756 = x_101839; ({ const Value t256757[] = {Value(({ Value t256759 = ({ const Value t256758[] = {Value(L3_101852)}; call(X_101845, undefined, t256758, uint32_t(1)); }); (num(t256759) - (0.6 * num(k_101844))); })), Value(0.0), Value((((num(E2_101853) - L3_101852) + 1.2) * num(k_101844))), B12_101849}; invoke(t256756, NM(44), SITE(169038), t256757, uint32_t(4)); }); });
(void)({ const Value t256760 = p_101851; ({ const Value t256761[] = {({ const Value t256762[] = {Value(L3_101852)}; call(X_101845, undefined, t256762, uint32_t(1)); }), B12_101849, Value(function(w19043, "", 1, {E2_101853, Value(L3_101852), R3_101850, Value(truck3_101855), day17_101854, shop2_101843}, 2))}; invoke(t256760, NM(53), SITE(169039), t256761, uint32_t(3)); }); });
(void)({ const Value t256763 = p_101851; ({ const Value t256764[] = {({ const Value t256765[] = {get(P14_101841, NM(128), SITE(169040))}; call(X_101845, undefined, t256765, uint32_t(1)); }), B12_101849, Value(function(w19049, "", 1, {Value(truck3_101855), shop2_101843}, 2))}; invoke(t256763, NM(53), SITE(169041), t256764, uint32_t(3)); }); });
Value G16_101857 = ({ const Value t256766 = x_101839; ({ const Value t256767[] = {Value(0.0), B12_101849, Value(0.0), g_101846}; invoke(t256766, NM(265), SITE(169042), t256767, uint32_t(4)); }); });
(void)({ const Value t256768 = G16_101857; ({ const Value t256769[] = {Value(0.0), TX(16541)}; invoke(t256768, NM(43), SITE(169043), t256769, uint32_t(2)); }); });
(void)({ const Value t256770 = G16_101857; ({ const Value t256771[] = {Value(1.0), TX(16542)}; invoke(t256770, NM(43), SITE(169044), t256771, uint32_t(2)); }); });
(void)({ const Value t256772 = G16_101857; set(x_101839, NM(25), t256772, SITE(169045)); t256772; });
(void)({ const Value t256773 = x_101839; ({ const Value t256774[] = {({ const Value t256775[] = {Value(L3_101852)}; call(X_101845, undefined, t256775, uint32_t(1)); }), B12_101849, Value(((num(E2_101853) - L3_101852) * num(k_101844))), Value((num(g_101846) - num(B12_101849)))}; invoke(t256773, NM(44), SITE(169046), t256774, uint32_t(4)); }); });
{ double n3_101894 = 0.0;
for (; (n3_101894 < 160.0); (n3_101894 = (n3_101894 + 1.0))) {
{
(void)({ const Value t256777 = (less(call(R3_101850, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16543) : TX(16544)); set(x_101839, NM(25), t256777, SITE(169047)); t256777; });
(void)({ const Value t256778 = x_101839; ({ const Value t256779[] = {({ Value t256782 = ({ const Value t256780[] = {Value(L3_101852)}; call(X_101845, undefined, t256780, uint32_t(1)); }); add(t256782, Value((({ Value t256781 = call(R3_101850, undefined, nullptr, uint32_t(0)); (num(t256781) * (num(E2_101853) - L3_101852)); }) * num(k_101844)))); }), add(B12_101849, Value(({ Value t256783 = call(R3_101850, undefined, nullptr, uint32_t(0)); (num(t256783) * (num(g_101846) - num(B12_101849))); }))), Value(5.0), Value(1.2)}; invoke(t256778, NM(44), SITE(169048), t256779, uint32_t(4)); }); });
}
} }
(void)({ const Value t256784 = TX(16545); set(x_101839, NM(25), t256784, SITE(169049)); t256784; });
(void)({ const Value t256785 = x_101839; ({ const Value t256786[] = {Value(0.0), g_101846, w_101847, Value((num(h4_101848) - num(g_101846)))}; invoke(t256785, NM(44), SITE(169050), t256786, uint32_t(4)); }); });
(void)({ const Value t256787 = TX(16546); set(x_101839, NM(25), t256787, SITE(169051)); t256787; });
(void)({ const Value t256788 = x_101839; ({ const Value t256789[] = {({ const Value t256790[] = {Value(L3_101852)}; call(X_101845, undefined, t256790, uint32_t(1)); }), g_101846, Value(((num(E2_101853) - L3_101852) * num(k_101844))), Value(1.0)}; invoke(t256788, NM(44), SITE(169052), t256789, uint32_t(4)); }); });
(void)({ const Value t256791 = p_101851; ({ const Value t256792[] = {({ const Value t256793[] = {get(P14_101841, NM(128), SITE(169053))}; call(X_101845, undefined, t256793, uint32_t(1)); }), g_101846, Value(function(w19057, "", 1, {shop2_101843, Value(truck3_101855)}, 2))}; invoke(t256791, NM(53), SITE(169054), t256792, uint32_t(3)); }); });
return undefined;
}
// function 160594
Value w19087(const Call& c) { (void)c;     Value p_101996 = c[0]; 
return ({ const Value t257236 = p_101996; ({ const Value t257237[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t257236, NM(314), SITE(169328), t257237, uint32_t(6)); }); });
}
// mix 161849
Value w19189(const Call& c) { (void)c;     Value c2_102278 = c[0]; 
return f5838(({ Obj* t257745 = object(2); copyInto(t257745, c2_102278); t257745->put(NM(1271), TX(2375)); Value{t257745}; }));
}
// function 162195
Value w19204(const Call& c) { (void)c;   const Value t_102303 = c.fn->held_()[0]; const Value a2_102297 = c.fn->held_()[1]; const Value x_102305 = c.fn->held_()[2]; const bool run9_102306 = truthy(c.fn->held_()[3]);  Value p_102307 = c[0]; 
if (less(t_102303, Value(6.9), 0)) {
(void)({ const Value t257768 = p_102307; ({ const Value t257769[] = {add(a2_102297, Value(0.09)), Value(0.0), Value(function(w19205, "", 1, {}, 2))}; invoke(t257768, NM(431), SITE(169632), t257769, uint32_t(3)); }); });
}
if (less(t_102303, Value(12.0), 0)) {
(void)({ const Value t257770 = p_102307; ({ const Value t257771[] = {x_102305, Value(0.0), Value(function(w19206, "", 1, {t_102303, Value(run9_102306)}, 2)), Value(0.0), Value((less(t_102303, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t257770, NM(431), SITE(169633), t257771, uint32_t(6)); }); });
}
return undefined;
}
// at 162280
Value w19231(const Call& c) { (void)c;   const Value w_102372 = c.fn->held_()[0]; const Value c2_102371 = c.fn->held_()[1];  Value t_102373 = c[0]; 
Value m3_102374 = ({ const Value t257951 = w_102372; ({ const Value t257952[] = {t_102373}; invoke(t257951, NM(53), SITE(169773), t257952, uint32_t(1)); }); });
if (less(t_102373, Value(7.0), 0)) {
(void)({ Value t257954 = get(m3_102374, NM(630), SITE(169774)); ({ const double t257953 = (0.55 + (0.2 * std::sin((num(t_102373) * 1.6)))); set(t257954, NM(601), Value(t257953), SITE(169775)); t257953; }); });
}
return made(SHAPE(2626), {m3_102374, made(SHAPE(2627), {Value(less(t_102373, Value(6.6), 1))}), (less(t_102373, Value(6.6), 0) ? listed({add(get(get(c2_102371, NM(630), SITE(169776)), NM(447), SITE(169777)), Value(0.2)), Value(1.75)}) : null)});
}
// at 162333
Value w19250(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102424 = c.fn->held_()[0]; const Value t0_102425 = c.fn->held_()[1]; const double x_102423 = num(c.fn->held_()[2]);  Value t_102427 = c[0]; 
return made(SHAPE(2622), {({ const Value t258063 = w_102424; ({ const Value t258064[] = {t_102427}; invoke(t258063, NM(53), SITE(169881), t258064, uint32_t(1)); }); }), made(SHAPE(2631), {(less(t_102427, add(t0_102425, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_102427, add(t0_102425, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t258065[] = {t_102427, t0_102425, add(t0_102425, Value(1.8))}; call(G.on9_5169, undefined, t258065, uint32_t(3)); })) ? listed({Value(function(w19251, "", 1, {t_102427, t0_102425, Value(x_102423)}, 2))}) : Value(array()))});
}
// new_ 163024
Value w19373(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_102742 = c[0]; 
return ({ const Value t258958 = l2_102742; ({ const Value t258959[] = {Value(function(w19374, "", 1, {self}, 2))}; invoke(t258958, NM(52), SITE(170636), t258959, uint32_t(1)); }); });
}
// function 164232
Value w19576(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103327 = c[0]; 
(void)({ const Value t260992 = p2_103327; ({ const Value t260993[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4310), G.INK14_5226, Value(0.02)}; invoke(t260992, NM(126), SITE(172645), t260993, uint32_t(7)); }); });
(void)({ const Value t260994 = p2_103327; ({ const Value t260995[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(16790), G.INK14_5226, Value(0.01)}; invoke(t260994, NM(126), SITE(172646), t260995, uint32_t(7)); }); });
return undefined;
}
// function 164440
Value w19615(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_103418 = c.fn->held_()[0];  Value p2_103421 = c[0]; 
return ({ const Value t261127[] = {p2_103421, h4_103418}; call(G.lid5_5256, undefined, t261127, uint32_t(2)); });
}
// tick 164733
Value w19653(const Call& c) { (void)c;   const Value snd_103513 = c.fn->held_()[0];  Value l_103517 = c[0]; 
return ({ Value t261369; t261369 = ({ const Value t261370 = snd_103513; if (t261370.none()) goto L261368; ({ const Value t261371[] = {l_103517}; invoke(t261370, NM(2407), SITE(172945), t261371, uint32_t(1)); }); }); L261368: t261369; });
}
// function 165027
Value w19700(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_103683 = c.fn->held_()[0]; const Value t_103682 = c.fn->held_()[1]; const Value front6_103681 = c.fn->held_()[2]; const Value p_103679 = c.fn->held_()[3]; const Value c2_103680 = c.fn->held_()[4];  const Value t261781 = listOf(c[0]); Value x_103684 = element(t261781, 0.0); Value y_103685 = element(t261781, 1.0); Value when_103686 = element(t261781, 2.0); Value d_103687 = element(t261781, 3.0); Value hop2_103688 = element(t261781, 4.0); Value col_103689 = element(t261781, 5.0); Value n3_103690 = c[1]; 
Value o_103691 = made(SHAPE(2693), {Value(((num(n3_103690) * 7.0) + 3.0)), T4_103683, null});
(void)({ const Value t261782 = element(element(G.COLS5_5314, col_103689), 0.0); set(o_103691, NM(161), t261782, SITE(173191)); t261782; });
(void)({ const Value t261783 = element(element(G.COLS5_5314, col_103689), 3.0); set(o_103691, NM(541), t261783, SITE(173192)); t261783; });
(void)({ const double t261784 = ((equal(n3_103690, Value(1.0)) || equal(n3_103690, Value(3.0))) ? (-1.0) : 1.0); set(o_103691, NM(114), Value(t261784), SITE(173193)); t261784; });
double u_103692 = (num(t_103682) - num(when_103686));
if (((u_103692 < 0.0) || less(t_103682, Value(0.0), 2))) {
{
if (!equal(front6_103681, Value(less(y_103685, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t261785[] = {p_103679, x_103684, y_103685, ({ Obj* t261786 = object(3); copyInto(t261786, o_103691); t261786->put(NM(631), Value((less(y_103685, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t261786, (less(y_103685, Value(0.0), 0) ? made(SHAPE(1723), {Value((((0.5 + (0.5 * std::sin((num(T4_103683) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t261786}; })}; call(G.hen_5291, undefined, t261785, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t261787 = d_103687; set(o_103691, NM(114), t261787, SITE(173194)); t261787; });
double air_103693 = (less(y_103685, Value(0.0), 1) ? (0.55 + (num(hop2_103688) * 0.5)) : 0.0); double land_103694 = ((-0.55) - (0.24 * Jmod(num(n3_103690), 3.0))); double v_103695 = (2.3 + (0.35 * num(n3_103690)));
if ((u_103692 < air_103693)) {
{
double q2_103699 = (u_103692 / air_103693); Value Y_103700 = ({ Value t261789 = ({ const Value t261788[] = {y_103685, Value(land_103694), Value((q2_103699 * q2_103699))}; call(G.mix34_5281, undefined, t261788, uint32_t(3)); }); add(t261789, Value(((((4.0 * num(hop2_103688)) * q2_103699) * (1.0 - q2_103699)) * 0.55))); });
if (!equal(front6_103681, Value((q2_103699 > 0.3)))) {
return undefined;
}
(void)({ const Value t261790[] = {p_103679, add(x_103684, Value(((num(d_103687) * u_103692) * 1.9))), Y_103700, ({ Obj* t261791 = object(4); copyInto(t261791, o_103691); t261791->put(NM(578), Value(0.95)); t261791->put(NM(818), Value(((u_103692 * num(G.TAU81_5278)) * 6.5))); t261791->put(NM(131), Value((-0.6))); Value{t261791}; })}; call(G.hen_5291, undefined, t261790, uint32_t(4)); });
if (less(n3_103690, Value(3.0), 0)) {
{ double i_103701 = 0.0;
for (; (i_103701 < 3.0); (i_103701 = (i_103701 + 1.0))) {
{
double a2_103702 = (u_103692 - (0.05 * i_103701));
if ((a2_103702 > 0.0)) {
(void)({ const Value t261793 = p_103679; ({ const Value t261794[] = {({ Value t261795 = add(x_103684, Value(((num(d_103687) * a2_103702) * 1.2))); add(t261795, Value((0.1 * i_103701))); }), Value(({ Value t261796 = add(y_103685, Value(0.2)); (num(t261796) - ((a2_103702 * 0.25) * (1.0 + (i_103701 * 0.3)))); })), Value(function(w19701, "", 1, {col_103689}, 2)), Value((std::sin(((a2_103702 * 5.0) + i_103701)) * 0.9))}; invoke(t261793, NM(431), SITE(173195), t261794, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_103696 = (u_103692 - air_103693); Value X_103697 = add(x_103684, Value((num(d_103687) * ((air_103693 * 1.9) + (run9_103696 * v_103695))))); double back5_103698 = (5.2 + (num(n3_103690) * 1.7));
if (!truthy(front6_103681)) {
return undefined;
}
if (((less(t_103682, Value(((G.START4_5307 + back5_103698) - 3.0)), 1) && less(d_103687, Value(0.0), 1)) && !equal(n3_103690, Value(1.0)))) {
{
double w_103704 = (((num(t_103682) - G.START4_5307) - back5_103698) + 3.0); double to_103705 = ({ double t261797 = (num(get(c2_103680, NM(187), SITE(173196))) - 0.75); (t261797 - (num(n3_103690) * 0.34)); }); Value from3_103706 = ({ Value t261798 = add(get(c2_103680, NM(187), SITE(173197)), Value(0.8)); add(t261798, Value((num(n3_103690) * 0.3))); }); double s2_103707 = Jmin((num(from3_103706) - to_103705), (w_103704 * 0.55));
(void)({ const Value t261799[] = {p_103679, Value((num(from3_103706) - s2_103707)), Value(land_103694), ({ Obj* t261800 = object(3); copyInto(t261800, o_103691); t261800->put(NM(114), Value((-1.0))); copyInto(t261800, ((s2_103707 < (num(from3_103706) - to_103705)) ? made(SHAPE(2371), {Value((s2_103707 / 0.1))}) : made(SHAPE(1723), {Value(((std::sin(({ double t261801 = (num(T4_103683) * 0.8); (t261801 + (num(n3_103690) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t261800}; })}; call(G.hen_5291, undefined, t261799, uint32_t(4)); });
return undefined;
}
}
if (({ double t261802 = std::fabs((num(X_103697) - 0.7)); (t261802 < ((num(get(c2_103680, NM(167), SITE(173198))) / 2.0) + 1.0)); })) {
(void)({ const Value t261803[] = {p_103679, X_103697, Value(land_103694), ({ Obj* t261804 = object(4); copyInto(t261804, o_103691); t261804->put(NM(111), Value((num(X_103697) / 0.055))); t261804->put(NM(578), Value(Jmax(0.0, (0.5 - (run9_103696 * 0.6))))); t261804->put(NM(818), Value(((run9_103696 * num(G.TAU81_5278)) * 6.0))); Value{t261804}; })}; call(G.hen_5291, undefined, t261803, uint32_t(4)); });
}
return undefined;
}
// st2 165555
Value w19769(const Call& c) { Globals& G = *now_; (void)c;     Value t_104002 = c[0]; Value a2_104003 = c[1]; Value b_104004 = c[2]; 
return ({ const Value t262625[] = {Value(({ double t262626 = (num(t_104002) - num(a2_104003)); (t262626 / (num(b_104004) - num(a2_104003))); }))}; call(G.ease24_5338, undefined, t262625, uint32_t(1)); });
}
// function 165618
Value w19781(const Call& c) { Globals& G = *now_; (void)c;   const Value p_104030 = c.fn->held_()[0]; const Value a2_104032 = c.fn->held_()[1]; const Value z_104034 = c.fn->held_()[2]; const Value b_104033 = c.fn->held_()[3]; const Value col_104035 = c.fn->held_()[4]; const Value w_104036 = c.fn->held_()[5];  Value c2_104037 = c[0]; Value n3_104038 = c[1]; 
return ({ const Value t262665[] = {p_104030, ({ const Value t262666 = element(G.HAND2_5355, c2_104037); ({ const Value t262667[] = {Value(function(w19782, "", 1, {a2_104032, n3_104038, z_104034, b_104033}, 2))}; invoke(t262666, NM(16), SITE(173695), t262667, uint32_t(1)); }); }), Value(1.0), col_104035, w_104036}; call(G.inked_5352, undefined, t262665, uint32_t(5)); });
}
// lamp 166296
Value w19841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263695 = self; needObject(t263695); Value x_104360 = get(t263695, NM(7), SITE(174699)); Value L3_104361 = get(t263695, NM(171), SITE(174700)); Value T4_104362 = get(t263695, NM(828), SITE(174701)); Value q2_104363 = get(L3_104361, NM(257), SITE(174702)); double y_104364 = ({ Value t263698 = get(q2_104363, NM(8), SITE(174703)); (num(t263698) - ({ Value t263697 = get(get(self, NM(1341), SITE(174704)), NM(851), SITE(174705)); (num(t263697) * num(({ Value t263696 = get(q2_104363, NM(8), SITE(174706)); add(t263696, Value((num(get(q2_104363, NM(126), SITE(174707))) * 2.2))); }))); })); }); double a2_104365 = ({ double t263699 = (0.0042 * std::sin((num(T4_104362) * 0.71))); (t263699 + (0.0028 * std::sin(((num(T4_104362) * 0.43) + 1.3)))); }); Value p_104366 = ({ const Value t263700[] = {x_104360, get(q2_104363, NM(126), SITE(174708))}; construct(G.Pen5_5333, t263700, uint32_t(2)); });
if ((y_104364 < ((-num(get(q2_104363, NM(126), SITE(174709)))) * 1.9))) {
return undefined;
}
(void)({ const Value t263701 = x_104360; invoke(t263701, NM(31), SITE(174710), nullptr, uint32_t(0)); });
(void)({ const Value t263702 = x_104360; ({ const Value t263703[] = {get(q2_104363, NM(7), SITE(174711)), Value((-40.0))}; invoke(t263702, NM(180), SITE(174712), t263703, uint32_t(2)); }); });
(void)({ const Value t263704 = x_104360; ({ const Value t263705[] = {Value(a2_104365)}; invoke(t263704, NM(553), SITE(174713), t263705, uint32_t(1)); }); });
(void)({ const Value t263706 = p_104366; ({ const Value t263707[] = {Value(0.0), Value((y_104364 + 40.0)), Value(function(w19842, "", 1, {Value(y_104364), q2_104363}, 2))}; invoke(t263706, NM(53), SITE(174714), t263707, uint32_t(3)); }); });
(void)({ const Value t263708 = x_104360; invoke(t263708, NM(38), SITE(174715), nullptr, uint32_t(0)); });
return undefined;
}
// function 167203
Value w19979(const Call& c) { (void)c;   const Value t_104848 = c.fn->held_()[0]; const Value P14_104849 = c.fn->held_()[1];  Value q2_104886 = c[0]; 
return listed({Value(({ double t265028 = (num(t_104848) - num(get(P14_104849, NM(1204), SITE(175602)))); (t265028 - num(element(q2_104886, 0.0))); })), q2_104886});
}
// lines3 167535
Value w20025(const Call& c) { Globals& G = *now_; (void)c;     Value p_105119 = c[0]; Value a2_105120 = c[1]; Value y_105121 = c[2]; Value w_105122 = c[3]; Value n3_105123 = c[4]; Value t265447 = c[5]; if (t265447.undef()) t265447 = TX(17299); Value c2_105124 = t265447; 
{ double i_105125 = 0.0;
for (; less(Value(i_105125), n3_105123, 0); (i_105125 = (i_105125 + 1.0))) {
(void)({ const Value t265449 = p_105119; ({ const Value t265450[] = {a2_105120, Value((num(y_105121) - (i_105125 * 0.0095))), Value((num(w_105122) * (({ double t265452 = i_105125; (t265452 == (num(n3_105123) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t265451[] = {Value(i_105125), Value(double(i32((num(a2_105120) * 99.0)) | i32(0.0)))}; call(G.hash_224, undefined, t265451, uint32_t(2)); }))))))), Value(0.0034), c2_105124, Value(0.0)}; invoke(t265449, NM(126), SITE(175807), t265450, uint32_t(6)); }); });
} }
return undefined;
}
// back 168519
Value w20184(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_105539 = truthy(c.fn->held_()[0]);  Value p_105546 = c[0]; Value w_105547 = c[1]; Value h4_105548 = c[2]; 
(void)({ const Value t266680 = p_105546; ({ const Value t266681[] = {Value((-0.1)), Value((-0.1)), add(w_105547, Value(0.2)), add(h4_105548, Value(0.2)), TX(17470), Value(0.0)}; invoke(t266680, NM(126), SITE(176287), t266681, uint32_t(6)); }); });
{ double a2_105549 = 0.0; double n3_105550 = 0.0;
for (; less(Value(a2_105549), w_105547, 0); (n3_105550 = (n3_105550 + 1.0))) {
{
double b_105551 = (0.15 + (num(({ const Value t266683[] = {Value(n3_105550), Value(1.0)}; call(G.hash_224, undefined, t266683, uint32_t(2)); })) * 0.06));
(void)({ const Value t266684 = p_105546; ({ const Value t266685[] = {Value(a2_105549), Value(0.0), Value((b_105551 - 0.008)), h4_105548, glue({TX(2404), Value(double(i32((92.0 + (num(({ const Value t266686[] = {Value(n3_105550), Value(2.0)}; call(G.hash_224, undefined, t266686, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t266687[] = {Value(n3_105550), Value(2.0)}; call(G.hash_224, undefined, t266687, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t266688[] = {Value(n3_105550), Value(2.0)}; call(G.hash_224, undefined, t266688, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t266684, NM(126), SITE(176288), t266685, uint32_t(6)); }); });
(void)(a2_105549 = (a2_105549 + b_105551));
}
} }
(void)({ const Value t266689 = p_105546; ({ const Value t266690[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_105548, TX(4003), Value(0.0)}; invoke(t266689, NM(126), SITE(176289), t266690, uint32_t(6)); }); });
for (Walk t266691(listed({Value(0.5), Value(1.5)})); t266691.next();) { Value y_105552 = t266691.now();
(void)({ const Value t266692 = p_105546; ({ const Value t266693[] = {Value((-0.1)), y_105552, add(w_105547, Value(0.2)), Value(0.08), TX(17471), Value(0.0)}; invoke(t266692, NM(126), SITE(176290), t266693, uint32_t(6)); }); });
}
if (T4_105539) {
{
(void)({ const Value t266694 = p_105546; ({ const Value t266695[] = {Value(0.25), Value(0.0), Value(1.5), h4_105548, TX(17472), G.INK20_5408}; invoke(t266694, NM(126), SITE(176291), t266695, uint32_t(6)); }); });
(void)({ const Value t266696 = p_105546; ({ const Value t266697[] = {Value(0.25), Value(0.7), Value(1.5), h4_105548, TX(17473), Value(0.0)}; invoke(t266696, NM(126), SITE(176292), t266697, uint32_t(6)); }); });
(void)({ const Value t266698 = p_105546; ({ const Value t266699[] = {Value(0.2), Value(0.0), Value(0.1), h4_105548, TX(7011)}; invoke(t266698, NM(126), SITE(176293), t266699, uint32_t(5)); }); });
(void)({ const Value t266700 = p_105546; ({ const Value t266701[] = {Value(1.72), Value(0.0), Value(0.1), h4_105548, TX(7011)}; invoke(t266700, NM(126), SITE(176294), t266701, uint32_t(5)); }); });
{ double i_105553 = 0.0;
for (; (i_105553 < 26.0); (i_105553 = (i_105553 + 1.0))) {
(void)({ const Value t266703 = p_105546; ({ const Value t266704[] = {listed({listed({Value((0.3 + (num(({ const Value t266705[] = {Value(i_105553), Value(3.0)}; call(G.hash_224, undefined, t266705, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t266706[] = {Value(i_105553), Value(3.0)}; call(G.hash_224, undefined, t266706, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t266707[] = {Value(i_105553), Value(4.0)}; call(G.hash_224, undefined, t266707, uint32_t(2)); })))))})}), TX(16553), Value(0.012)}; invoke(t266703, NM(183), SITE(176295), t266704, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266708 = p_105546; ({ const Value t266709[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7011)}; invoke(t266708, NM(126), SITE(176296), t266709, uint32_t(5)); }); });
{ double i_105554 = 0.0;
for (; (i_105554 < 6.0); (i_105554 = (i_105554 + 1.0))) {
{
(void)({ const Value t266711 = p_105546; ({ const Value t266712[] = {Value((4.76 + (i_105554 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4333), G.INK20_5408, Value(0.01)}; invoke(t266711, NM(126), SITE(176297), t266712, uint32_t(7)); }); });
(void)({ const Value t266713 = p_105546; ({ const Value t266714[] = {Value((4.8 + (i_105554 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16562), Value(0.0)}; invoke(t266713, NM(126), SITE(176298), t266714, uint32_t(6)); }); });
}
} }
(void)({ const Value t266715[] = {p_105546, w_105547, TX(17474), Value(0.06)}; call(G.tarmac2_5429, undefined, t266715, uint32_t(4)); });
return undefined;
}
// under10 169311
Value w20285(const Call& c) { Globals& G = *now_; (void)c;     Value p_105913 = c[0]; Value q2_105914 = c[1]; Value i_105915 = c[2]; 
Value c2_105916 = ({ const Value t267503[] = {q2_105914, made(SHAPE(1058), {i_105915}), get(p_105913, NM(135), SITE(176734))}; call(G.sheeted_5443, undefined, t267503, uint32_t(3)); });
(void)({ const Value t267504 = p_105913; ({ const Value t267505[] = {Value(0.0), Value((num(({ const Value t267506[] = {made(SHAPE(1058), {i_105915})}; call(G.long3_5420, undefined, t267506, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t267504, NM(315), SITE(176735), t267505, uint32_t(4)); }); });
(void)({ const Value t267507 = get(p_105913, NM(7), SITE(176736)); invoke(t267507, NM(31), SITE(176737), nullptr, uint32_t(0)); });
(void)({ const Value t267508 = get(p_105913, NM(7), SITE(176738)); ({ const Value t267509[] = {Value((1.0 / num(get(p_105913, NM(135), SITE(176739))))), Value(((-1.0) / num(get(p_105913, NM(135), SITE(176740)))))}; invoke(t267508, NM(155), SITE(176741), t267509, uint32_t(2)); }); });
(void)({ const Value t267510 = get(p_105913, NM(7), SITE(176742)); ({ const Value t267511[] = {c2_105916, Value(((-num(get(c2_105916, NM(27), SITE(176743)))) / 2.0)), Value(({ double t267512 = (-num(get(c2_105916, NM(40), SITE(176744)))); (t267512 + (0.06 * num(get(p_105913, NM(135), SITE(176745))))); }))}; invoke(t267510, NM(46), SITE(176746), t267511, uint32_t(3)); }); });
(void)({ const Value t267513 = get(p_105913, NM(7), SITE(176747)); invoke(t267513, NM(38), SITE(176748), nullptr, uint32_t(0)); });
return undefined;
}
// function 169502
Value w20319(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_106001 = c.fn->held_()[0]; const Value q2_106000 = c.fn->held_()[1]; const Value d_106003 = c.fn->held_()[2];  Value p2_106004 = c[0]; 
(void)({ const Value t267758 = p2_106004; ({ const Value t267759[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17581), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267758, NM(126), SITE(176881), t267759, uint32_t(8)); }); });
(void)({ const Value t267760[] = {p2_106004, TX(17644), Value(0.03), Value(0.31), Value(0.03), TX(5565)}; call(G.hand5_5507, undefined, t267760, uint32_t(6)); });
(void)({ const Value t267761[] = {p2_106004, TX(676), Value(0.03), Value(0.265), Value(0.03), TX(5565)}; call(G.hand5_5507, undefined, t267761, uint32_t(6)); });
(void)({ const Value t267762[] = {p2_106004, TX(17645), Value(0.03), Value(0.22), Value(0.03), TX(5565)}; call(G.hand5_5507, undefined, t267762, uint32_t(6)); });
(void)({ const Value t267763[] = {p2_106004, TX(17646), Value(0.03), Value(0.175), Value(0.03), TX(5565)}; call(G.hand5_5507, undefined, t267763, uint32_t(6)); });
if (truthy(post2_106001)) {
(void)({ const Value t267764 = p2_106004; ({ const Value t267765[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5565), Value(0.002)}; invoke(t267764, NM(183), SITE(176882), t267765, uint32_t(3)); }); });
}
if (equal(get(q2_106000, NM(917), SITE(176883)), TX(2958))) {
(void)({ const Value t267766 = p2_106004; ({ const Value t267767[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3816), Value(0.0025)}; invoke(t267766, NM(183), SITE(176884), t267767, uint32_t(3)); }); });
}
Value n3_106005 = ({ Value t267769 = made(SHAPE(2440), {TX(14768), TX(14770), TX(17647)}); element(t267769, ({ const Value t267768 = get(q2_106000, NM(917), SITE(176885)); truthy(t267768) ? t267768 : get(d_106003, NM(3859), SITE(176886)); })); });
if (truthy(n3_106005)) {
(void)({ const Value t267770[] = {p2_106004, n3_106005, Value(0.03), Value(0.115), Value(0.036), TX(3816)}; call(G.hand5_5507, undefined, t267770, uint32_t(6)); });
}
(void)({ const Value t267771[] = {p2_106004, Value(0.13), Value(0.345), TX(337)}; call(G.magnet_5508, undefined, t267771, uint32_t(4)); });
return undefined;
}
// function 170384
Value w20462(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_106361 = c.fn->held_()[0]; const Value t_106360 = c.fn->held_()[1];  Value p2_106362 = c[0]; 
(void)({ const Value t268906 = p2_106362; ({ const Value t268907[] = {TX(17835), TX(337), G.INK21_5463, Value(0.0042)}; invoke(t268906, NM(217), SITE(177370), t268907, uint32_t(4)); }); });
(void)({ const Value t268908 = p2_106362; ({ const Value t268909[] = {TX(17836), TX(234), G.INK21_5463, Value(0.003)}; invoke(t268908, NM(217), SITE(177371), t268909, uint32_t(4)); }); });
(void)({ const Value t268910 = p2_106362; ({ const Value t268911[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(17837), Value(0.012)}; invoke(t268910, NM(183), SITE(177372), t268911, uint32_t(3)); }); });
(void)({ const Value t268912 = p2_106362; ({ const Value t268913[] = {TX(17838), TX(17581), Value(0.0)}; invoke(t268912, NM(217), SITE(177373), t268913, uint32_t(3)); }); });
if (truthy(wet7_106361)) {
{ double i_106363 = 0.0;
for (; (i_106363 < 9.0); (i_106363 = (i_106363 + 1.0))) {
{
double u_106364 = Jmod(num(({ double t268916 = (num(t_106360) * 0.35); add(Value(t268916), ({ const Value t268915[] = {Value(i_106363), Value(3.0)}; call(G.hash_224, undefined, t268915, uint32_t(2)); })); })), 1.0);
(void)({ const Value t268917 = p2_106362; ({ const Value t268918[] = {Value(((-0.12) + (0.27 * num(({ const Value t268919[] = {Value(i_106363), Value(1.0)}; call(G.hash_224, undefined, t268919, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_106364))), Value(0.004), Value(0.009), TX(17839), Value(0.0)}; invoke(t268917, NM(216), SITE(177374), t268918, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 170752
Value w20546(const Call& c) { Globals& G = *now_; (void)c;     Value p_106629 = c[0]; Value w_106630 = c[1]; Value h4_106631 = c[2]; 
(void)({ const Value t269540[] = {p_106629, w_106630, h4_106631, TX(5228)}; call(G.speck2_5517, undefined, t269540, uint32_t(4)); });
(void)({ const Value t269541 = p_106629; ({ const Value t269542[] = {Value((-0.1)), Value((num(h4_106631) * 0.7)), add(w_106630, Value(0.2)), Value((num(h4_106631) * 0.1)), TX(17955), Value(0.0)}; invoke(t269541, NM(126), SITE(177660), t269542, uint32_t(6)); }); });
return undefined;
}
// function 171639
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     const Value t270800 = listOf(c[0]); Value n3_107065 = element(t270800, 0.0); Value v_107066 = element(t270800, 1.0); 
return glue({TX(18100), ({ const Value t270801[] = {v_107066}; call(G.low8_5544, undefined, t270801, uint32_t(1)); }), TX(4791), n3_107065, TX(18101), Value(Jmax(3.0, Jround(num(v_107066)))), TX(18102)});
}
// box 172071
Value w20778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107197 = c[0]; Value t271507 = c[1]; if (t271507.undef()) t271507 = get(g_107197, NM(1947), SITE(179403)); Value rows3_107198 = t271507; 
if (equal(get(g_107197, NM(56), SITE(179404)), TX(2942))) {
return ({ const Value t271508 = self; ({ const Value t271509[] = {g_107197}; invoke(t271508, NM(4031), SITE(179405), t271509, uint32_t(1)); }); });
}
return glue({TX(18159), (truthy(get(g_107197, NM(1336), SITE(179406))) ? TX(18160) : TX(2)), TX(4791), (truthy(get(g_107197, NM(1933), SITE(179408))) ? glue({TX(18161), ({ const Value t271510[] = {get(g_107197, NM(1933), SITE(179407))}; call(G.h3_5539, undefined, t271510, uint32_t(1)); }), TX(18162)}) : TX(2)), (truthy(get(g_107197, NM(37), SITE(179410))) ? glue({TX(2700), ({ const Value t271511[] = {get(g_107197, NM(37), SITE(179409))}; call(G.h3_5539, undefined, t271511, uint32_t(1)); }), TX(2642)}) : TX(2)), ({ const Value t271514 = ({ const Value t271512 = rows3_107198; ({ const Value t271513[] = {Value(function(w20779, "", 1, {self}, 2))}; invoke(t271512, NM(16), SITE(179411), t271513, uint32_t(1)); }); }); ({ const Value t271515[] = {TX(2)}; invoke(t271514, NM(17), SITE(179412), t271515, uint32_t(1)); }); }), TX(2687)});
}
// steps 172198
Value w20838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107330 = c[0]; 
Value c2_107331 = ({ const Value t271964 = ({ Value t271961; t271961 = ({ const Value t271962 = get(self, NM(3520), SITE(179848)); const Value t271963 = get(t271962, NM(3997), SITE(179849)); if (t271963.none()) goto L271960; call(t271963, t271962, nullptr, uint32_t(0)); }); L271960: t271961; }); truthy(t271964) ? t271964 : Value(object()); }); Value it_107332 = ({ const Value t271965[] = {get(get(r_107330, NM(928), SITE(179850)), NM(110), SITE(179851))}; call(G.ride4_4625, undefined, t271965, uint32_t(1)); }); bool foot8_107333 = equal(get(c2_107331, NM(82), SITE(179852)), Value(2.0)); Value keys4_107334 = get(c2_107331, NM(442), SITE(179853)); Value k_107335 = (truthy(keys4_107334) ? Value(function(w20839, "", 1, {keys4_107334}, 2)) : Value(function(w20840, "", 0, {}, 2))); bool pro2_107336 = equal(get(r_107330, NM(261), SITE(179854)), TX(3329)); bool shift_107337 = less(get(c2_107331, NM(82), SITE(179855)), Value(0.0), 1); Value live3_107338 = ({ Value t271967; t271967 = get(({ const Value t271969 = ({ Value t271968 = G.LEVELS3_4006; element(t271968, get(r_107330, NM(422), SITE(179856))); }); if (t271969.none()) goto L271966; get(t271969, NM(179), SITE(179857)); }), NM(787), SITE(179858)); L271966: t271967; }); Value l_107339 = ({ Arr* t271970 = array(6); spread(t271970, (truthy(live3_107338) ? listed({listed({TX(4567), glue({TX(18253), (equal(get(c2_107331, NM(82), SITE(179859)), Value(2.0)) ? glue({TX(18254), ({ const Value t271971[] = {TX(790)}; call(k_107335, undefined, t271971, uint32_t(1)); }), TX(18255)}) : TX(2))})})}) : Value(array()))); t271970->push(listed({TX(13982), glue({TX(18256), ({ const Value t271972[] = {TX(13982)}; call(k_107335, undefined, t271972, uint32_t(1)); }), TX(18257)})})); spread(t271970, (truthy(get(c2_107331, NM(48), SITE(179861))) ? listed({listed({TX(1797), glue({TX(18258), (foot8_107333 ? glue({TX(18259), ({ const Value t271973[] = {TX(790)}; call(k_107335, undefined, t271973, uint32_t(1)); }), TX(18260)}) : glue({TX(18261), ({ const Value t271974[] = {TX(4810)}; call(k_107335, undefined, t271974, uint32_t(1)); }), TX(18262)})), (equal(get(c2_107331, NM(1449), SITE(179860)), Value(2.0)) ? glue({TX(18263), it_107332, TX(18264)}) : glue({TX(18265), (equal(it_107332, TX(1226)) ? TX(8782) : TX(6647)), TX(2794)}))})})}) : Value(array()))); t271970->push(listed({TX(46), glue({TX(18266), ({ const Value t271975[] = {TX(4885)}; call(k_107335, undefined, t271975, uint32_t(1)); }), TX(18267), ({ const Value t271976[] = {TX(4810)}; call(k_107335, undefined, t271976, uint32_t(1)); }), TX(18268), it_107332, TX(197), (truthy(get(c2_107331, NM(48), SITE(179862))) ? TX(18269) : TX(18270)), TX(18271), (foot8_107333 ? (truthy(get(c2_107331, NM(48), SITE(179863))) ? TX(18272) : glue({TX(18273), ({ const Value t271977[] = {TX(790)}; call(k_107335, undefined, t271977, uint32_t(1)); }), TX(18274)})) : TX(2))})})); t271970->push(listed({TX(13970), glue({TX(18275), (pro2_107336 ? TX(18276) : TX(18277)), TX(18278), (foot8_107333 ? glue({TX(18279)}) : TX(2))})})); t271970->push(listed({TX(2447), glue({(shift_107337 ? glue({TX(18280), ({ const Value t271978[] = {TX(790)}; call(k_107335, undefined, t271978, uint32_t(1)); }), TX(18281), (foot8_107333 ? TX(18282) : TX(2)), TX(2755)}) : TX(2)), TX(18283), (!truthy(({ const Value t271979[] = {get(r_107330, NM(422), SITE(179864))}; call(G.stopsFor_4009, undefined, t271979, uint32_t(1)); })) ? TX(2) : glue({TX(18284), it_107332, TX(18285)})), TX(2794)})})); Value{t271970}; });
return glue({TX(18286), ({ const Value t271982 = ({ const Value t271980 = l_107339; ({ const Value t271981[] = {Value(function(w20841, "", 1, {keys4_107334, c2_107331, Value(shift_107337), self}, 2))}; invoke(t271980, NM(16), SITE(179865), t271981, uint32_t(1)); }); }); ({ const Value t271983[] = {TX(2)}; invoke(t271982, NM(17), SITE(179866), t271983, uint32_t(1)); }); }), TX(2687)});
}
// function 172361
Value w20907(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_107477 = c.fn->held_()[0]; const Value l_107479 = c.fn->held_()[1]; const Value q2_107475 = c.fn->held_()[2]; const Value room8_107478 = c.fn->held_()[3]; const Value again3_107476 = c.fn->held_()[4];  Value ok2_107482 = c[0]; 
Box* on13_107484 = box();
if (((!truthy(ok2_107482) || !equal(me_107477, get(self, NM(363), SITE(180325)))) || !truthy(({ const Value t272449 = l_107479; ({ const Value t272450[] = {Value(function(w20908, "", 1, {q2_107475, self}, 2))}; invoke(t272449, NM(304), SITE(180326), t272450, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_107483 = box(Value(0.0));
(void)({ const Value t272451 = get(q2_107475, NM(49), SITE(180327)); set(self, NM(1890), t272451, SITE(180328)); t272451; });
on13_107484->v = Value(function(w20909, "on13", 0, {me_107477, Value(reinterpret_cast<uint64_t>(k_107483), 0), l_107479, q2_107475, room8_107478, Value(reinterpret_cast<uint64_t>(on13_107484), 0), self}, 2));
(void)({ const Value t272453 = ({ const Value t272452[] = {on13_107484->v, Value((truthy(again3_107476) ? 0.0 : 900.0))}; call(global(NM(1028), SITE(180329)), undefined, t272452, uint32_t(2)); }); set(self, NM(494), t272453, SITE(180330)); t272453; });
return undefined;
}
// function 173554
Value w21021(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107643 = c[0]; 
(void)(G.panels_5695 = get(m3_107643, NM(4047), SITE(181129)));
return undefined;
}
// lampStep 173582
Value w21029(const Call& c) { Globals& G = *now_; (void)c;     Value t_107648 = c[0]; Value dark5_107649 = c[1]; 
bool p_107650 = less(get(t_107648, NM(1392), SITE(181150)), Value(0.0), 1);
(void)({ Value t273307 = G.lamps2_5698; ({ const bool t273306 = !!truthy(dark5_107649); set(t273307, NM(203), Value(t273306), SITE(181151)); t273306; }); });
if (!p_107650) {
{
(void)({ const bool t273308 = true; set(G.lamps2_5698, NM(1370), Value(t273308), SITE(181152)); t273308; });
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t273311 = G.lamps2_5698; ({ const double t273310 = (truthy(({ const bool t273309 = p_107650; !t273309 ? Value(t273309) : (truthy(get(G.lamps2_5698, NM(1370), SITE(181154))) ? dark5_107649 : get(G.lamps2_5698, NM(2309), SITE(181153))); })) ? 1.0 : 0.0); set(t273311, NM(450), Value(t273310), SITE(181155)); t273310; }); });
(void)({ Value t273313 = G.lamps2_5698; ({ const bool t273312 = (p_107650 && less(get(t_107648, NM(35), SITE(181156)), Value(0.0), 0)); set(t273313, NM(533), Value(t273312), SITE(181157)); t273312; }); });
(void)({ Value t273315 = G.lamps2_5698; ({ const double t273314 = (p_107650 ? Jmax((less(get(t_107648, NM(535), SITE(181159)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_107648, NM(535), SITE(181158))))) : 0.0), 0.0) : 0.0); set(t273315, NM(535), Value(t273314), SITE(181160)); t273314; }); });
(void)({ Value t273317 = G.LAMP6_5703; ({ const bool t273316 = (!!truthy(get(get(G.S36_5579, NM(928), SITE(181161)), NM(925), SITE(181162))) && !truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); set(t273317, NM(950), Value(t273316), SITE(181163)); t273316; }); });
Value b_107651 = G.LIGHTS2_5704;
if (({ Value t273320 = ({ const Value t273318 = get(b_107651, NM(18), SITE(181164)); ({ const Value t273319[] = {TX(2415)}; invoke(t273318, NM(2342), SITE(181165), t273319, uint32_t(1)); }); }); !equal(t273320, Value(less(get(G.lamps2_5698, NM(450), SITE(181166)), Value(0.0), 1))); })) {
{
(void)({ const Value t273321 = get(b_107651, NM(18), SITE(181167)); ({ const Value t273322[] = {TX(2415), Value(less(get(G.lamps2_5698, NM(450), SITE(181168)), Value(0.0), 1))}; invoke(t273321, NM(19), SITE(181169), t273322, uint32_t(2)); }); });
(void)({ const Value t273323 = b_107651; ({ const Value t273324[] = {TX(4847), Value(less(get(G.lamps2_5698, NM(450), SITE(181170)), Value(0.0), 1))}; invoke(t273323, NM(2353), SITE(181171), t273324, uint32_t(2)); }); });
}
}
return undefined;
}
// isHand 173658
Value w21038(const Call& c) { Globals& G = *now_; (void)c;     Value t_107655 = c[0]; 
return ({ const bool t273351 = less(get(t_107655, NM(1824), SITE(181198)), Value(4.0), 1); t273351 ? Value(t273351) : G.handOn_5667; });
}
// padRow 174150
Value w21159(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107782 = c[0]; 
return ({ const Value t273911 = ({ const Value t273909 = element(G.PLACES5_4547, side7_107782); ({ const Value t273910[] = {Value(function(w21160, "", 1, {}, 2))}; invoke(t273909, NM(16), SITE(181789), t273910, uint32_t(1)); }); }); ({ const Value t273912[] = {TX(2)}; invoke(t273911, NM(17), SITE(181790), t273912, uint32_t(1)); }); });
}
// shift 174712
Value w21263(const Call& c) { Globals& G = *now_; (void)c;     Value v_107885 = c[0]; 
(void)({ const Value t274485 = v_107885; set(G.S36_5579, NM(2363), t274485, SITE(182285)); t274485; });
(void)({ const Value t274486 = G.store4_4336; ({ const Value t274487[] = {TX(4822), v_107885}; invoke(t274486, NM(179), SITE(182286), t274487, uint32_t(2)); }); });
(void)f6023();
(void)f6062();
return undefined;
}
// function 174858
Value w21305(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274656 = G.tour_5823; ({ const Value t274657[] = {Value((-1.0))}; invoke(t274656, NM(2381), SITE(182401), t274657, uint32_t(1)); }); });
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f32, "townfolk.js:24 apart"},
{(const void*)f34, "townfolk.js:31 one"},
{(const void*)w184, "waterface.js:36 function"},
{(const void*)w221, "germanydom.js:26 function"},
{(const void*)w256, "window.js:7 goods"},
{(const void*)f377, "road.js:34 levelOf2"},
{(const void*)w446, "road.js:211 heading"},
{(const void*)f483, "roadcars.js:105 dot3"},
{(const void*)f485, "roadcars.js:118 paintwork"},
{(const void*)f511, "massif.js:21 massif"},
{(const void*)w573, "figure.js:207 bowl"},
{(const void*)w668, "fauna.js:182 function"},
{(const void*)f682, "fauna.js:196 on13"},
{(const void*)w776, "stationroom.js:79 function"},
{(const void*)w783, "stationroom.js:83 function"},
{(const void*)f888, "restplace.js:80 shade2"},
{(const void*)w904, "stationlocal.js:54 function"},
{(const void*)w909, "stationlocal.js:57 function"},
{(const void*)w1010, "stationlocal.js:121 function"},
{(const void*)g1056, "stationlocal.js:142 function"}, {(const void*)w1056, "stationlocal.js:142 function"},
{(const void*)g1072, "stationlocal.js:157 function"}, {(const void*)w1072, "stationlocal.js:157 function"},
{(const void*)w1083, "stationlocal.js:161 function"},
{(const void*)w1221, "stationwild.js:61 function"},
{(const void*)w1232, "stationwild.js:64 function"},
{(const void*)g1275, "stationrest.js:57 function"}, {(const void*)w1275, "stationrest.js:57 function"},
{(const void*)w1311, "stationrest.js:71 function"},
{(const void*)w1347, "stationmoonrest.js:32 function"},
{(const void*)w1380, "stationplays.js:33 function"},
{(const void*)w1405, "stationmoon.js:17 function"},
{(const void*)w1424, "stationmoon.js:25 function"},
{(const void*)g1428, "stationmoon.js:27 function"}, {(const void*)w1428, "stationmoon.js:27 function"},
{(const void*)f1660, "carart.js:1397 shine3"},
{(const void*)f1672, "carart.js:1431 through"},
{(const void*)f1716, "skylight.js:9 above"},
{(const void*)w1807, "roadcut.js:33 function"},
{(const void*)f1863, "roadpaint.js:46 ends4"},
{(const void*)f1918, "roadpaint.js:85 go4"},
{(const void*)w1952, "light.js:129 function"},
{(const void*)f1966, "lightview.js:30 glint"},
{(const void*)f1990, "roadview.js:249 lane_"},
{(const void*)f2096, "roadview.js:507 h5"},
{(const void*)w2245, "roadview.js:183 function"},
{(const void*)f2395, "nevadaview.js:62 rigTrailer"}, {(const void*)w2395, "nevadaview.js:62 rigTrailer"},
{(const void*)f2465, "nevadaland.js:52 at14"},
{(const void*)f2490, "nevadaland.js:90 area5"},
{(const void*)f2491, "nevadaland.js:107 hotel"},
{(const void*)f2580, "nevadacity.js:159 rail"},
{(const void*)f2701, "asiaview.js:80 paddies"},
{(const void*)f2755, "asiaview.js:157 over10"}, {(const void*)w2755, "asiaview.js:157 over10"},
{(const void*)w2802, "asiaplaces.js:74 function"},
{(const void*)f2804, "asiaplaces.js:78 either3"},
{(const void*)w2834, "asiaplaces.js:140 function"},
{(const void*)w2871, "africaplaces.js:108 function"},
{(const void*)f3083, "mooncity.js:95 seen2"}, {(const void*)w3083, "mooncity.js:95 seen2"},
{(const void*)f3120, "mooncity.js:116 t"},
{(const void*)w3126, "mooncity.js:125 function"},
{(const void*)f3315, "moonrest.js:30 canopy"}, {(const void*)w3315, "moonrest.js:30 canopy"},
{(const void*)w3395, "japankit.js:158 function"},
{(const void*)f3441, "japantokyo.js:81 baybridge"},
{(const void*)f3468, "japantokyo.js:138 office_"}, {(const void*)w3468, "japantokyo.js:138 office_"},
{(const void*)f3548, "japantowns.js:22 gate2"},
{(const void*)w3563, "japantowns.js:40 function"},
{(const void*)f3632, "japanroad.js:24 run9"},
{(const void*)f3648, "stamps.js:70 most"},
{(const void*)f3661, "coarse.js:39 towers2"},
{(const void*)f3707, "gallery.js:19 W8"},
{(const void*)f3709, "portal.js:11 hill"},
{(const void*)w3738, "borewall.js:8 function"},
{(const void*)w3923, "form3.js:21 function"},
{(const void*)w3972, "form3.js:145 function"},
{(const void*)f3989, "form3.js:109 nor"},
{(const void*)w4000, "form3.js:122 function"},
{(const void*)f4029, "form3.js:164 hold2"},
{(const void*)w4043, "form3.js:171 function"},
{(const void*)w4047, "form3.js:172 function"},
{(const void*)w4310, "skin.js:9 seams"},
{(const void*)f4340, "skin.js:26 at14"},
{(const void*)w4363, "solid.js:9 draw"},
{(const void*)f4502, "solid.js:102 Q2"},
{(const void*)f4551, "traffic.js:20 glass2"},
{(const void*)w4644, "rows.js:11 function"},
{(const void*)f4702, "fork.js:24 soft9"},
{(const void*)w4790, "radio.js:24 function"},
{(const void*)w4806, "builder.js:23 function"},
{(const void*)f4861, "builder.js:15 target"},
{(const void*)f4949, "story.js:531 ctx"}, {(const void*)w4949, "story.js:531 ctx"},
{(const void*)w5016, "career.js:363 pjob"},
{(const void*)f5050, "career.js:438 grudgeOffers"},
{(const void*)w5052, "career.js:439 function"},
{(const void*)w5103, "career.js:728 function"},
{(const void*)f5107, "career.js:738 usual2"},
{(const void*)f5307, "shopmarta.js:16 hang2"},
{(const void*)w5402, "shopollie.js:92 function"},
{(const void*)w5446, "shopdrive.js:36 function"},
{(const void*)w5495, "shophome.js:54 function"},
{(const void*)w5514, "shophome.js:64 function"},
{(const void*)w5547, "shophome.js:115 function"},
{(const void*)w5647, "shopshed.js:224 view"},
{(const void*)f5668, "shopshed.js:249 corner3"}, {(const void*)w5668, "shopshed.js:249 corner3"},
{(const void*)w5719, "shopshed.js:287 function"},
{(const void*)w5796, "shopacts.js:62 draw"},
{(const void*)w5847, "shopacts.js:158 view"},
{(const void*)w6191, "draw.js:176 still"},
{(const void*)w6237, "draw.js:251 X"},
{(const void*)w6286, "dials2.js:64 function"},
{(const void*)w6290, "dials2.js:72 function"},
{(const void*)w6320, "dials2.js:171 live"},
{(const void*)f6333, "dials2.js:205 a2"},
{(const void*)w6381, "dials2.js:328 function"},
{(const void*)w6429, "dials2.js:431 max"},
{(const void*)w6466, "dials.js:65 star"},
{(const void*)w6542, "dials.js:169 function"},
{(const void*)w6597, "dials.js:312 front"},
{(const void*)f6604, "dials.js:324 clip2"},
{(const void*)w6609, "dials.js:338 pos"},
{(const void*)w6616, "dials.js:357 back"},
{(const void*)w6684, "dials.js:436 back"},
{(const void*)w6940, "ready.js:15 off"},
{(const void*)w6972, "roadshape.js:77 soilOf"},
{(const void*)w6977, "motion.js:19 lively"},
{(const void*)w7024, "built.js:28 mirrored"},
{(const void*)w7102, "form.js:43 translate"},
{(const void*)w7116, "water.js:44 constructor"},
{(const void*)w7167, "germanyview.js:82 wake"},
{(const void*)w7170, "germanyview.js:86 function"},
{(const void*)w7206, "germanchurches.js:17 draw"},
{(const void*)w7257, "germanydom.js:56 cab"},
{(const void*)w7268, "germanydom.js:66 function"},
{(const void*)w7381, "alpsview.js:154 climbers"},
{(const void*)w7417, "germanysights.js:62 spires"},
{(const void*)w7447, "germanysights.js:106 paddle"},
{(const void*)w7527, "germanyland.js:63 function"},
{(const void*)w7665, "europe.js:23 juniper"},
{(const void*)w7756, "roadhorn.js:67 function"},
{(const void*)w7890, "roadroom.js:37 test"},
{(const void*)w7931, "roadhand.js:44 want"},
{(const void*)w8033, "figure.js:5 ease2"},
{(const void*)w8061, "figure.js:36 crouch"},
{(const void*)w8119, "figure.js:95 write"},
{(const void*)w8149, "figure.js:126 gun"},
{(const void*)w8166, "fauna.js:10 function"},
{(const void*)w8257, "roadside.js:78 function"},
{(const void*)g8327, "stationroom.js:45 begin"}, {(const void*)w8327, "stationroom.js:45 begin"},
{(const void*)w8348, "roadstop.js:80 front"},
{(const void*)w8367, "roadstop.js:122 function"},
{(const void*)g8499, "stationplays.js:84 function"}, {(const void*)w8499, "stationplays.js:84 function"},
{(const void*)g8500, "stationplays.js:84 function"}, {(const void*)w8500, "stationplays.js:84 function"},
{(const void*)w8612, "stationlife.js:85 put"},
{(const void*)f8723, "stationlife.js:212 at14"},
{(const void*)w8805, "stationlife.js:266 flash"},
{(const void*)w8861, "roadherd.js:40 soon2"},
{(const void*)w9015, "shopwrecks.js:1 hung"},
{(const void*)w9047, "shopthings.js:1 dog"},
{(const void*)w9109, "roadage.js:58 function"},
{(const void*)w9168, "roadage.js:137 function"},
{(const void*)w9176, "roadage.js:149 function"},
{(const void*)w9184, "roadage.js:157 function"},
{(const void*)w9238, "cloudpaint.js:167 function"},
{(const void*)w9293, "weather.js:65 mine"},
{(const void*)w9306, "weather.js:83 course"},
{(const void*)w9354, "wild.js:58 washing"},
{(const void*)w9431, "weatherview.js:58 herd"},
{(const void*)f9446, "weatherview.js:83 some2"}, {(const void*)w9446, "weatherview.js:83 some2"},
{(const void*)w9510, "shopthings.js:48 caliper"},
{(const void*)w9512, "shopthings.js:49 boxstand"},
{(const void*)w9605, "shopwrecks.js:67 function"},
{(const void*)w9614, "shopwrecks.js:78 function"},
{(const void*)w9699, "light.js:47 function"},
{(const void*)w9704, "light.js:147 lampAt"},
{(const void*)w9788, "roadview.js:133 function"},
{(const void*)w9873, "alpsvillage.js:9 shape5"},
{(const void*)f9884, "alpsvillage.js:18 X"}, {(const void*)w9884, "alpsvillage.js:18 X"},
{(const void*)w9946, "alpsland.js:27 function"},
{(const void*)w9968, "alpsland.js:89 function"},
{(const void*)w10130, "nevadaview.js:63 add"},
{(const void*)w10251, "nevadaland.js:7 cone3"},
{(const void*)w10283, "nevadaland.js:73 over8"},
{(const void*)w10303, "nevadaland.js:143 function"},
{(const void*)w10505, "nevadasights.js:155 function"},
{(const void*)w10521, "nevadalittles.js:11 shore3"},
{(const void*)w10634, "nevadalittles.js:145 hardhats"},
{(const void*)w10636, "nevadalittles.js:148 oldadit"},
{(const void*)w10682, "nevadacity.js:14 ring"},
{(const void*)w10726, "nevadacity.js:114 function"},
{(const void*)w10744, "nevada.js:37 species"},
{(const void*)f10770, "africaplants.js:18 h4"},
{(const void*)w10831, "africalittles.js:11 sees"},
{(const void*)w10902, "africalittles.js:68 function"},
{(const void*)w10915, "africalittles.js:81 handcart"},
{(const void*)w11166, "asiaview.js:47 jungle"},
{(const void*)w11195, "asiaview.js:198 boat"},
{(const void*)w11219, "asiaview.js:259 sampans"},
{(const void*)w11225, "asiaview.js:273 function"},
{(const void*)w11580, "africa.js:80 species"},
{(const void*)w11665, "asiabazaar.js:63 P03"},
{(const void*)w11667, "asiabazaar.js:66 function"},
{(const void*)w11750, "floridaview.js:31 coco"},
{(const void*)f11784, "floridaview.js:154 wave"},
{(const void*)w11839, "floridaview.js:223 parasol2"},
{(const void*)w11995, "floridaplaces.js:188 function"},
{(const void*)f12005, "floridaplaces.js:197 ring6"},
{(const void*)w12023, "floridaplaces.js:209 function"},
{(const void*)f12033, "floridaplaces.js:222 axle"},
{(const void*)w12094, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12135, "floridacity.js:58 regions8"},
{(const void*)w12155, "florida.js:41 function"},
{(const void*)w12324, "moontown.js:45 market"},
{(const void*)w12338, "moontown.js:60 function"},
{(const void*)w12350, "moontown.js:73 cloth2"},
{(const void*)w12440, "mooncity.js:127 span"},
{(const void*)w12540, "moonsights.js:34 function"},
{(const void*)w12695, "japankit.js:16 bon"},
{(const void*)w12893, "japanplaces.js:63 function"},
{(const void*)w12902, "japanplaces.js:74 goldhall"},
{(const void*)w13054, "japanlittles.js:141 cyclists"},
{(const void*)w13058, "japanlittles.js:145 snowman"},
{(const void*)w13064, "japanlittles.js:152 trafficlight"},
{(const void*)w13086, "japanview.js:23 S13"},
{(const void*)w13093, "japan.js:4 fair4"},
{(const void*)w13366, "sites.js:133 bars"},
{(const void*)w13379, "sites.js:142 drums"},
{(const void*)w13432, "sites.js:232 function"},
{(const void*)w13454, "mend.js:9 coat2"},
{(const void*)w13479, "close.js:5 mixc8"},
{(const void*)w13517, "moon.js:21 constructor"},
{(const void*)w13530, "moon.js:34 rise"},
{(const void*)w13585, "moon.js:89 function"},
{(const void*)w13690, "moon.js:158 o"},
{(const void*)w13704, "moon.js:161 tram"},
{(const void*)w13741, "moon.js:186 constructor"},
{(const void*)w13916, "skyline.js:5 florida"},
{(const void*)w14046, "scene.js:135 function"},
{(const void*)f14068, "scene.js:152 dim12"},
{(const void*)w14070, "scene.js:154 R02"},
{(const void*)w14187, "scene.js:295 W8"},
{(const void*)w14299, "solid.js:153 function"},
{(const void*)w14421, "traffic.js:253 function"},
{(const void*)w14423, "traffic.js:257 first"},
{(const void*)w14470, "traffic.js:316 back"},
{(const void*)w14797, "young.js:25 spoke2"},
{(const void*)w14874, "young.js:691 rear"},
{(const void*)w14891, "street.js:9 round11"},
{(const void*)w15006, "icons.js:427 bonnet"},
{(const void*)w15117, "cars2.js:190 function"},
{(const void*)w15274, "out.js:22 function"},
{(const void*)f15293, "out.js:45 ring6"},
{(const void*)w15443, "moonview.js:96 function"},
{(const void*)w15587, "view.js:61 function"},
{(const void*)w15623, "view.js:107 function"},
{(const void*)w15713, "street.js:5 opener"},
{(const void*)w15740, "eight.js:76 function"},
{(const void*)w15795, "cab.js:23 function"},
{(const void*)w15894, "scene.js:129 scratch"},
{(const void*)w15907, "scene.js:142 hot"},
{(const void*)w15917, "scene.js:152 sweep"},
{(const void*)w15937, "scene.js:252 call2"},
{(const void*)w15992, "scene.js:430 body"},
{(const void*)w16034, "scene.js:610 cheer"},
{(const void*)w16055, "scene.js:673 rings"},
{(const void*)w16084, "crash.js:82 at"},
{(const void*)w16144, "ride.js:67 function"},
{(const void*)w16150, "strip.js:13 X"},
{(const void*)w16190, "carbook.js:14 len"},
{(const void*)f16263, "garage.js:50 set7"},
{(const void*)w16283, "garage.js:79 function"},
{(const void*)w16354, "crowd.js:227 function"},
{(const void*)w16573, "surroundlife.js:176 function"},
{(const void*)w16610, "surroundlife.js:206 run6"},
{(const void*)w16706, "surround.js:105 function"},
{(const void*)w16746, "surround.js:148 function"},
{(const void*)w16753, "surround.js:155 function"},
{(const void*)w16754, "surround.js:156 function"},
{(const void*)w16890, "station.js:85 function"},
{(const void*)w16970, "station.js:226 out10"},
{(const void*)w17068, "announcer.js:90 say"},
{(const void*)w17104, "announcer.js:117 function"},
{(const void*)w17107, "announcer.js:122 figures"},
{(const void*)w17322, "roaddock.js:24 function"},
{(const void*)g17465, "tilt.js:12 set"}, {(const void*)w17465, "tilt.js:12 set"},
{(const void*)w17608, "story.js:149 act"},
{(const void*)w17625, "story.js:184 tease"},
{(const void*)w17648, "story.js:233 ask"},
{(const void*)w17652, "story.js:237 none"},
{(const void*)w17718, "story.js:339 tease"},
{(const void*)w17737, "story.js:369 then"},
{(const void*)w17792, "story.js:475 function"},
{(const void*)w17850, "career.js:81 marked"},
{(const void*)w17857, "career.js:113 faultCost"},
{(const void*)w17917, "career.js:248 shiftPay"},
{(const void*)w17941, "career.js:312 feelAt"},
{(const void*)w17949, "career.js:315 ofWorth"},
{(const void*)w18063, "career.js:501 function"},
{(const void*)w18163, "career.js:618 function"},
{(const void*)w18372, "career.js:1038 order"},
{(const void*)w18423, "careerrun.js:16 settled"},
{(const void*)w18429, "careerrun.js:26 function"},
{(const void*)w18432, "careerrun.js:35 function"},
{(const void*)w18611, "shopollie.js:1 DECK"},
{(const void*)w18633, "shopollie.js:1 rest"},
{(const void*)w18705, "shopollie.js:103 function"},
{(const void*)w18838, "shopdrive.js:1 LOW"},
{(const void*)w18865, "shopdrive.js:60 function"},
{(const void*)w18882, "shopdrive.js:67 function"},
{(const void*)w19031, "shopshed.js:5 on6"},
{(const void*)w19042, "shopshed.js:41 still"},
{(const void*)w19087, "shopshed.js:85 function"},
{(const void*)w19189, "shopacts.js:170 mix"},
{(const void*)w19204, "shoplife.js:20 function"},
{(const void*)w19231, "shoplife.js:27 at"},
{(const void*)w19250, "shoplife.js:32 at"},
{(const void*)w19373, "shopsound.js:30 new_"},
{(const void*)w19576, "shopdeal.js:48 function"},
{(const void*)w19615, "shopbig.js:8 function"},
{(const void*)w19653, "shopfilm.js:37 tick"},
{(const void*)w19700, "firstplaces.js:55 function"},
{(const void*)w19769, "firstevening.js:7 st2"},
{(const void*)w19781, "firstevening.js:32 function"},
{(const void*)w19841, "firstevening.js:155 lamp"},
{(const void*)w19979, "lastweek.js:66 function"},
{(const void*)w20025, "weekcard.js:56 lines3"},
{(const void*)w20184, "weekcard.js:181 back"},
{(const void*)w20285, "storyart.js:66 under10"},
{(const void*)w20319, "storyart.js:91 function"},
{(const void*)w20462, "storyart.js:166 function"},
{(const void*)w20546, "storyart.js:200 function"},
{(const void*)w20706, "careerview.js:65 function"},
{(const void*)w20778, "careerview.js:157 box"},
{(const void*)w20838, "careerview.js:216 steps"},
{(const void*)w20907, "storyvoice.js:24 function"},
{(const void*)w21021, "main.js:270 function"},
{(const void*)w21029, "main.js:274 lampStep"},
{(const void*)w21038, "main.js:285 isHand"},
{(const void*)w21159, "main.js:380 padRow"},
{(const void*)w21263, "main.js:478 shift"},
{(const void*)w21305, "main.js:500 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
