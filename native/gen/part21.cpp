#include "game.hpp"
// function 7771
Value w59(const Call& c) { (void)c;   const Value sh2_6573 = c.fn->held_()[0];  Value u_6575 = c[0]; 
double w_6576 = 0.016;
double y_6577 = Jmax(0.012, num(u_6575));
{ double i_6578 = 0.0;
for (; ({ double t519 = i_6578; less(Value(t519), lengthOf(sh2_6573, SITE(414)), 0); }); (i_6578 = (i_6578 + 1.0))) {
{
const Value t520 = listOf(element(sh2_6573, i_6578)); Value a2_6579 = element(t520, 0.0); Value b_6580 = element(t520, 1.0); const Value t522 = listOf(element(sh2_6573, ({ double t521 = (i_6578 + 1.0); Jmod(t521, num(lengthOf(sh2_6573, SITE(415)))); }))); Value p_6581 = element(t522, 0.0); Value q2_6582 = element(t522, 1.0);
if (({ bool t523 = less(b_6580, Value(y_6577), 2); (t523 == less(q2_6582, Value(y_6577), 2)); })) {
continue;
}
(void)(w_6576 = ({ double t526 = w_6576; Jmax(t526, std::fabs(num(add(a2_6579, Value(({ double t525 = ({ double t524 = (num(p_6581) - num(a2_6579)); (t524 * (y_6577 - num(b_6580))); }); (t525 / (num(q2_6582) - num(b_6580))); })))))); }));
}
} }
return Value(w_6576);
}
// paint 8656
Value f129(bool rect_7189) { Globals& G = *now_; 
Value f3_7190 = get(G.c_276, NM(49), SITE(953));
if (!equal(Value(kindOf(f3_7190)), TX(86))) {
return undefined;
}
double w_7191 = ({ Value t1495 = G.x1_279; (num(t1495) - num(G.x0_277)); }); double h4_7192 = ({ Value t1496 = G.y1_280; (num(t1496) - num(G.y0_278)); }); double W6_7193 = (w_7191 * std::fabs(num(G.kx_284))); double H5_7194 = (h4_7192 * std::fabs(num(G.ky_285)));
if ((((((less(Value(W6_7193), get(G.S3_281, NM(263), SITE(954)), 1) && !G.up_303) || (W6_7193 < 4.0)) || (H5_7194 < 6.0)) || !truthy(({ const Value t1497[] = {f3_7190}; call(G.solid_302, undefined, t1497, uint32_t(1)); }))) || !equal(get(G.c_276, NM(273), SITE(955)), TX(98)))) {
return undefined;
}
double a2_7195 = ((Jmin(1.0, ((H5_7194 - 6.0) / 10.0)) * Jmin(1.0, ((W6_7193 - 4.0) / 6.0))) * num(({ const Value t1498[] = {Value(W6_7193)}; call(G.less_304, undefined, t1498, uint32_t(1)); })));
if ((a2_7195 < 0.05)) {
return undefined;
}
(G.n_283 = Value((num(G.n_283) + 1.0)));
double mx_7196 = (num(({ Value t1499 = G.x0_277; add(t1499, G.x1_279); })) / 2.0); double my_7197 = (num(({ Value t1500 = G.y0_278; add(t1500, G.y1_280); })) / 2.0); Value sx_7198 = (G.up_303 ? Value(0.0) : (less(G.kx_284, Value(0.0), 0) ? Value((-num(get(G.S3_281, NM(0), SITE(956))))) : get(G.S3_281, NM(0), SITE(957)))); double sy_7199 = ({ double t1501 = (less(G.ky_285, Value(0.0), 0) ? 1.0 : (-1.0)); (t1501 * num((G.up_303 ? Value(1.0) : get(G.S3_281, NM(33), SITE(958))))); }); double r_7200 = (((std::fabs(num(sx_7198)) * w_7191) + (std::fabs(sy_7199) * h4_7192)) / 2.0); Value g_7201 = ({ const Value t1502 = get(G.P_274, NM(225), SITE(959)); ({ const Value t1503[] = {G.c_276, Value((mx_7196 + (num(sx_7198) * r_7200))), Value((my_7197 + (sy_7199 * r_7200))), Value((mx_7196 - (num(sx_7198) * r_7200))), Value((my_7197 - (sy_7199 * r_7200)))}; invoke(t1502, NM(272), SITE(960), t1503, uint32_t(5)); }); });
(void)({ const Value t1504 = g_7201; ({ const Value t1505[] = {Value(0.0), get(G.S3_281, NM(274), SITE(961))}; invoke(t1504, NM(226), SITE(962), t1505, uint32_t(2)); }); });
(void)({ const Value t1506 = g_7201; ({ const Value t1507[] = {Value(0.38), get(G.S3_281, NM(275), SITE(963))}; invoke(t1506, NM(226), SITE(964), t1507, uint32_t(2)); }); });
(void)({ const Value t1508 = g_7201; ({ const Value t1509[] = {Value(0.5), get(G.S3_281, NM(276), SITE(965))}; invoke(t1508, NM(226), SITE(966), t1509, uint32_t(2)); }); });
(void)({ const Value t1510 = g_7201; ({ const Value t1511[] = {Value(1.0), get(G.S3_281, NM(277), SITE(967))}; invoke(t1510, NM(226), SITE(968), t1511, uint32_t(2)); }); });
Value A3_7202 = get(G.c_276, NM(151), SITE(969));
(void)({ Value t1513 = G.c_276; ({ const double t1512 = (num(A3_7202) * a2_7195); set(t1513, NM(151), Value(t1512), SITE(970)); t1512; }); });
(void)({ const Value t1514 = g_7201; set(G.c_276, NM(49), t1514, SITE(971)); t1514; });
if (rect_7189) {
(void)({ const Value t1515 = get(G.P_274, NM(235), SITE(972)); ({ const Value t1516[] = {G.c_276, G.x0_277, G.y0_278, Value(w_7191), Value(h4_7192)}; invoke(t1515, NM(272), SITE(973), t1516, uint32_t(5)); }); });
} else {
(void)({ const Value t1517 = get(G.P_274, NM(134), SITE(974)); ({ const Value t1518[] = {G.c_276}; invoke(t1517, NM(272), SITE(975), t1518, uint32_t(1)); }); });
}
(void)({ const Value t1519 = f3_7190; set(G.c_276, NM(49), t1519, SITE(976)); t1519; });
(void)({ const Value t1520 = A3_7202; set(G.c_276, NM(151), t1520, SITE(977)); t1520; });
return undefined;
}
// at11 9384
double f155(double b_7492, double H5_7477, double rise_7478, Value w_7474) { 
return ((b_7492 <= H5_7477) ? 0.0 : ((((b_7492 - H5_7477) / rise_7478) * num(w_7474)) / 2.0));
}
// beach 9848
Value f165(Value K_7560, Value i0_7561, Value N8_7562, Value x02_7563, Value dx_7564, Value SP_7565, Value Y_7566) { Globals& G = *now_; 
const Value t2164 = K_7560; needObject(t2164); Value c2_7567 = get(t2164, NM(99), SITE(1428)); Value land_7568 = get(t2164, NM(62), SITE(1429)); Value world_7569 = get(t2164, NM(90), SITE(1430)); Value css11_7570 = get(t2164, NM(188), SITE(1431)); Value mixc12_7571 = get(t2164, NM(189), SITE(1432)); Value tone3_7572 = get(t2164, NM(248), SITE(1433)); Value L2_7573 = get(t2164, NM(190), SITE(1434));
Box* a2_7574 = box(Value((-1.0)));

{ double i_7578 = 0.0;
for (; less(Value(i_7578), N8_7562, 2); (void)(i_7578 = (i_7578 + 2.0))) {
{
bool q2_7579 = f166(i_7578, N8_7562, land_7568, i0_7561, dx_7564, world_7569);
if ((q2_7579 && less(a2_7574->v, Value(0.0), 0))) {
(void)(a2_7574->v = Value(i_7578));
}
if ((q2_7579 || less(a2_7574->v, Value(0.0), 0))) {
continue;
}
double n3_7580 = ({ double t2166 = i_7578; (t2166 - num(a2_7574->v)); });
if ((n3_7580 > 4.0)) {
{
Value col_7581 = ({ const Value t2167[] = {Value(95.0), ({ const Value t2168 = K_7560; ({ const Value t2169[] = {({ const Value t2170 = L2_7573; ({ const Value t2171[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2170, NM(229), SITE(1435), t2171, uint32_t(1)); }); })}; invoke(t2168, NM(245), SITE(1436), t2169, uint32_t(1)); }); })}; call(tone3_7572, undefined, t2167, uint32_t(2)); });
(void)({ const Value t2172 = c2_7567; invoke(t2172, NM(132), SITE(1437), nullptr, uint32_t(0)); });
{ double e_7587 = num(a2_7574->v);
for (; ({ double t2174 = e_7587; (t2174 <= i_7578); }); (void)(e_7587 = (e_7587 + 2.0))) {
(void)({ const Value t2175 = c2_7567; ({ Arr* t2176 = array(1); spread(t2176, f168(e_7587, 0.0, a2_7574, n3_7580, x02_7563, SP_7565, Y_7566, N8_7562, world_7569, i0_7561)); const Value t2176r = invoke(t2175, NM(138), SITE(1438), t2176->a, uint32_t(t2176->n)); keep(t2176); t2176r; }); });
} }
{ double e_7588 = i_7578;
for (; ({ double t2178 = e_7588; less(Value(t2178), a2_7574->v, 3); }); (void)(e_7588 = (e_7588 - 2.0))) {
(void)({ const Value t2179 = c2_7567; ({ Arr* t2180 = array(1); spread(t2180, f168(e_7588, 8.0, a2_7574, n3_7580, x02_7563, SP_7565, Y_7566, N8_7562, world_7569, i0_7561)); const Value t2180r = invoke(t2179, NM(138), SITE(1439), t2180->a, uint32_t(t2180->n)); keep(t2180); t2180r; }); });
} }
(void)({ const Value t2181 = c2_7567; invoke(t2181, NM(137), SITE(1440), nullptr, uint32_t(0)); });
(void)({ const Value t2183 = ({ const Value t2182[] = {col_7581, Value(0.9)}; call(css11_7570, undefined, t2182, uint32_t(2)); }); set(c2_7567, NM(49), t2183, SITE(1441)); t2183; });
(void)({ const Value t2184 = c2_7567; invoke(t2184, NM(134), SITE(1442), nullptr, uint32_t(0)); });
(void)({ const Value t2185 = c2_7567; invoke(t2185, NM(132), SITE(1443), nullptr, uint32_t(0)); });
{ double e_7589 = num(a2_7574->v);
for (; ({ double t2187 = e_7589; (t2187 <= i_7578); }); (void)(e_7589 = (e_7589 + 2.0))) {
(void)({ const Value t2188 = c2_7567; ({ Arr* t2189 = array(1); spread(t2189, f168(e_7589, 0.2, a2_7574, n3_7580, x02_7563, SP_7565, Y_7566, N8_7562, world_7569, i0_7561)); const Value t2189r = invoke(t2188, NM(138), SITE(1444), t2189->a, uint32_t(t2189->n)); keep(t2189); t2189r; }); });
} }
(void)({ const Value t2192 = ({ const Value t2190[] = {({ const Value t2191[] = {get(L2_7573, NM(195), SITE(1445)), G.WHITE4_329, Value((0.5 * num(get(L2_7573, NM(223), SITE(1446)))))}; call(mixc12_7571, undefined, t2191, uint32_t(3)); }), Value(0.6)}; call(css11_7570, undefined, t2190, uint32_t(2)); }); set(c2_7567, NM(131), t2192, SITE(1447)); t2192; });
(void)({ const double t2193 = 1.2; set(c2_7567, NM(135), Value(t2193), SITE(1448)); t2193; });
(void)({ const Value t2194 = c2_7567; invoke(t2194, NM(136), SITE(1449), nullptr, uint32_t(0)); });
}
}
(void)(a2_7574->v = Value((-1.0)));
}
} }
return undefined;
}
// fronts2 14719
Value f240(Value K_8190) { Globals& G = *now_; 
(void)({ const Value t3640[] = {K_8190}; call(G.squares_398, undefined, t3640, uint32_t(1)); });
const Value t3641 = K_8190; needObject(t3641); Value world_8191 = get(t3641, NM(90), SITE(2353)); Value items_8192 = get(t3641, NM(173), SITE(2354)); Value f3_8193 = get(t3641, NM(154), SITE(2355)); Value dz_8194 = get(t3641, NM(249), SITE(2356)); double z_8195 = 60.0; double m3_8196 = (num(f3_8193) / num(add(Value(z_8195), dz_8194))); Value sd_8197 = get(world_8191, NM(72), SITE(2357)); double G14_8198 = 60.0; double a2_8199 = std::floor(((({ Value t3643 = get(K_8190, NM(81), SITE(2358)); (num(t3643) - (({ Value t3642 = get(K_8190, NM(81), SITE(2359)); (num(t3642) - num(get(K_8190, NM(88), SITE(2360)))); }) * 1.4)); }) - 40.0) / G14_8198)); double b_8200 = std::ceil((num(({ Value t3645 = get(K_8190, NM(81), SITE(2361)); add(t3645, Value((({ Value t3644 = get(K_8190, NM(89), SITE(2362)); (num(t3644) - num(get(K_8190, NM(81), SITE(2363)))); }) * 1.4))); })) / G14_8198));
{ Box* g_8201 = box(Value(a2_8199));
for (bool t3646 = false;; t3646 = true) { if (t3646) { g_8201 = box(g_8201->v); (g_8201->v = Value((num(g_8201->v) + 1.0)));
 } if (!less(g_8201->v, Value(b_8200), 2)) break;
{
double A3_8202 = (num(g_8201->v) * G14_8198); Value t_8203 = ({ const Value t3647 = items_8192; ({ const Value t3648[] = {Value(function(w241, "", 1, {Value(A3_8202), Value(G14_8198)}, 2))}; invoke(t3647, NM(326), SITE(2364), t3648, uint32_t(1)); }); });
if ((!truthy(t_8203) || !truthy(({ const Value t3649 = K_8190; ({ const Value t3650[] = {Value((A3_8202 + (G14_8198 / 2.0))), Value(46.0)}; invoke(t3649, NM(269), SITE(2365), t3650, uint32_t(2)); }); })))) {
continue;
}
double mid6_8204 = Jround(((num(({ Value t3651 = get(t_8203, NM(81), SITE(2366)); add(t3651, get(t_8203, NM(82), SITE(2367))); })) / 2.0) / G14_8198)); Value look7_8205 = ({ const Value t3652[] = {world_8191, Value((A3_8202 + (G14_8198 / 2.0))), g_8201->v}; call(G.lookOf_465, undefined, t3652, uint32_t(3)); }); bool dense_8207 = (((equal(look7_8205, TX(138)) || equal(look7_8205, TX(148))) || equal(look7_8205, TX(16))) || equal(look7_8205, TX(103))); bool heart_8208 = ((!equal(look7_8205, TX(138)) && !equal(look7_8205, TX(103))) && equal(g_8201->v, Value(mid6_8204)));
if (heart_8208) {
{
Value kind3_8213 = ({ const Value t3653[] = {world_8191, Value(function(w243, "", 1, {world_8191}, 2)), Value(A3_8202)}; call(G.heartOf_377, undefined, t3653, uint32_t(3)); }); Value tall_8214 = ({ const Value t3654 = listed({TX(149), TX(150), TX(151), TX(152), TX(153)}); ({ const Value t3655[] = {kind3_8213}; invoke(t3654, NM(241), SITE(2368), t3655, uint32_t(1)); }); }); double zc_8215 = (truthy(tall_8214) ? 130.0 : 96.0); double mc_8216 = (num(f3_8193) / num(add(Value(zc_8215), dz_8194))); double x_8217 = ({ Value t3658 = ({ const Value t3656 = K_8190; ({ const Value t3657[] = {Value((A3_8202 + 30.0)), Value(zc_8215)}; invoke(t3656, NM(260), SITE(2369), t3657, uint32_t(2)); }); }); (num(t3658) - ((num(get(element(G.CHURCH_366, kind3_8213), NM(32), SITE(2370))) / 2.0) * mc_8216)); });
if ((less(Value(x_8217), add(get(K_8190, NM(264), SITE(2371)), Value(40.0)), 0) && (x_8217 > ({ double t3659 = (num(get(get(K_8190, NM(204), SITE(2372)), NM(0), SITE(2373))) - 40.0); (t3659 - (num(add(get(element(G.CHURCH_366, kind3_8213), NM(32), SITE(2374)), Value(24.0))) * mc_8216)); })))) {
{
Value r_8220 = Value(function(w244, "r", 1, {sd_8197, Value(reinterpret_cast<uint64_t>(g_8201), 0)}, 2)); Value P14_8221 = f89(K_8190, made(SHAPE(29), {Value(x_8217), add(({ const Value t3660 = K_8190; ({ const Value t3661[] = {({ const Value t3662 = get(K_8190, NM(62), SITE(2375)); ({ const Value t3663[] = {Value((A3_8202 + 20.0)), Value(zc_8215)}; invoke(t3662, NM(6), SITE(2376), t3663, uint32_t(2)); }); }), Value(zc_8215)}; invoke(t3660, NM(261), SITE(2377), t3661, uint32_t(2)); }); }), Value(2.0)), Value(mc_8216), ({ const Value t3664[] = {K_8190}; call(G.near_332, undefined, t3664, uint32_t(1)); }), get(K_8190, NM(196), SITE(2378)), r_8220}), undefined);
(void)({ const Value t3665 = element(G.CHURCH_366, kind3_8213); ({ const Value t3666[] = {P14_8221, r_8220, Value(double(i32(num(g_8201->v)) & i32(1023.0)))}; invoke(t3665, NM(271), SITE(2379), t3666, uint32_t(3)); }); });
{
const Value t3667 = listOf(element(G.LIT2_478, kind3_8213)); Value x02_8223 = element(t3667, 0.0); Value x12_8224 = element(t3667, 1.0); Value up6_8225 = element(t3667, 2.0);
(void)({ const Value t3668 = P14_8221; ({ const Value t3669[] = {listed({listed({x02_8223, Value((-2.0))}), listed({x02_8223, up6_8225}), listed({x12_8224, up6_8225}), listed({x12_8224, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t3668, NM(212), SITE(2380), t3669, uint32_t(3)); }); });
}
(void)({ const Value t3670 = P14_8221; ({ const Value t3671[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(70), Value(2.0)}; invoke(t3670, NM(221), SITE(2381), t3671, uint32_t(5)); }); });
(void)({ const Value t3672 = P14_8221; ({ const Value t3673[] = {add(get(element(G.CHURCH_366, kind3_8213), NM(32), SITE(2382)), Value(6.0)), Value(0.0), Value(12.0), TX(70), Value(4.0)}; invoke(t3672, NM(221), SITE(2383), t3673, uint32_t(5)); }); });
}
}
if ((({ Value t3676 = ({ const Value t3674 = K_8190; ({ const Value t3675[] = {Value((A3_8202 + 46.0)), Value(z_8195)}; invoke(t3674, NM(260), SITE(2384), t3675, uint32_t(2)); }); }); less(t3676, Value((num(get(get(K_8190, NM(204), SITE(2385)), NM(0), SITE(2386))) - 40.0)), 1); }) && equal(look7_8205, TX(16)))) {
(void)({ const Value t3677[] = {K_8190, Value((A3_8202 + 47.0)), Value(z_8195), f242(9.0, sd_8197, g_8201)}; call(G.fountain_479, undefined, t3677, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_8205, TX(16)) && ({ Value t3678 = g_8201->v; equal(t3678, Value((std::floor((num(add(get(t_8203, NM(81), SITE(2387)), Value(120.0))) / G14_8198)) + 1.0))); }))) {
{
(void)({ const Value t3679[] = {K_8190, Value((A3_8202 + 8.0)), Value(z_8195), Value(m3_8196), f242(2.0, sd_8197, g_8201)}; call(G.gate_480, undefined, t3679, uint32_t(5)); });
continue;
}
}
double at11_8209 = (A3_8202 + (dense_8207 ? 0.0 : (4.0 * num(f242(3.0, sd_8197, g_8201))))); Box* e_8210 = box(Value(0.0));
while ((at11_8209 < ((A3_8202 + G14_8198) - 8.0))) {
{
Value r_8226 = Value(function(w245, "r", 1, {sd_8197, Value(reinterpret_cast<uint64_t>(g_8201), 0), Value(reinterpret_cast<uint64_t>(e_8210), 0)}, 2)); Value range3_8227 = element(G.FLOORS_477, look7_8205); Value fl_8228 = ({ Value t3682 = element(range3_8227, 0.0); add(t3682, Value(double(i32(({ Value t3681 = f245(Value(1.0), sd_8197, g_8201, e_8210); (num(t3681) * (({ Value t3680 = element(range3_8227, 1.0); (num(t3680) - num(element(range3_8227, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_8229 = ({ double t3686 = ((A3_8202 + G14_8198) - at11_8209); Jmin(t3686, num(({ Value t3685 = (equal(look7_8205, TX(138)) ? Value(15.0) : (equal(look7_8205, TX(16)) ? Value(7.5) : (equal(look7_8205, TX(103)) ? element(({ Value t3683 = G.DOM__473; element(t3683, double(i32((num(f245(Value(14.0), sd_8197, g_8201, e_8210)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t3685, Value(({ double t3684 = (equal(look7_8205, TX(138)) ? 6.0 : (equal(look7_8205, TX(103)) ? 3.0 : 5.0)); (t3684 * num(f245(Value(2.0), sd_8197, g_8201, e_8210))); }))); }))); }); double w_8230 = ((dense_8207 && ((((A3_8202 + G14_8198) - at11_8209) - w0_8229) < 3.0)) ? ((A3_8202 + G14_8198) - at11_8209) : w0_8229); Value x_8231 = ({ const Value t3687 = K_8190; ({ const Value t3688[] = {Value(at11_8209), Value(z_8195)}; invoke(t3687, NM(260), SITE(2388), t3688, uint32_t(2)); }); }); Value y_8232 = add(({ const Value t3689 = K_8190; ({ const Value t3690[] = {({ const Value t3691 = world_8191; ({ const Value t3692[] = {Value((at11_8209 + (w_8230 / 2.0)))}; invoke(t3691, NM(338), SITE(2389), t3692, uint32_t(1)); }); }), Value(z_8195)}; invoke(t3689, NM(261), SITE(2390), t3690, uint32_t(2)); }); }), Value(2.0));
if ((w_8230 < 6.2)) {
break;
}
(e_8210->v = Value((num(e_8210->v) + 1.0)));
double gap3_8233 = (dense_8207 ? (less(f245(Value(3.0), sd_8197, g_8201, e_8210), Value(0.07), 0) ? 7.0 : 0.0) : (less(f245(Value(3.0), sd_8197, g_8201, e_8210), Value(0.55), 0) ? (2.0 + (6.0 * num(f245(Value(4.0), sd_8197, g_8201, e_8210)))) : 0.0)); double here3_8234 = at11_8209;
(void)(at11_8209 = (at11_8209 + (w_8230 + gap3_8233)));
if ((less(x_8231, add(get(K_8190, NM(264), SITE(2391)), Value(10.0)), 1) || ({ Value t3693 = add(x_8231, Value((w_8230 * m3_8196))); less(t3693, Value((num(get(get(K_8190, NM(204), SITE(2392)), NM(0), SITE(2393))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_8207 && less(f245(Value(5.0), sd_8197, g_8201, e_8210), Value(0.1), 0))) {
continue;
}
Value seed2_8235 = add(Value(({ double t3694 = (num(g_8201->v) * 31.0); (t3694 + (num(e_8210->v) * 7.0)); })), sd_8197);
if (equal(look7_8205, TX(103))) {
{
Value kind3_8237 = element(({ Value t3695 = G.DOM__473; element(t3695, double(i32((num(f245(Value(14.0), sd_8197, g_8201, e_8210)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t3696 = items_8192; ({ const Value t3697[] = {Value(function(w246, "", 1, {Value(here3_8234), Value(w_8230)}, 2))}; invoke(t3696, NM(8), SITE(2394), t3697, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_8237, TX(154))) {
{
(void)f153(K_8190, x_8231, y_8232, Value(m3_8196), made(SHAPE(32), {Value(((w_8230 > 11.0) ? 8.6 : w_8230)), Value(3.0), seed2_8235, ({ double t3698 = (num(g_8201->v) * 5.0); add(Value(t3698), e_8210->v); })}));
continue;
}
}
if ((equal(kind3_8237, TX(155)) || equal(kind3_8237, TX(156)))) {
{
Value P14_8239 = f89(K_8190, made(SHAPE(29), {x_8231, y_8232, Value(m3_8196), ({ const Value t3699[] = {K_8190}; call(G.near_332, undefined, t3699, uint32_t(1)); }), get(K_8190, NM(196), SITE(2395)), r_8226}), undefined);
if (equal(kind3_8237, TX(155))) {
{
(void)({ double t3700 = (13.0 + (6.0 * num(f245(Value(9.0), sd_8197, g_8201, e_8210)))); f189(P14_8239, 0.0, (w_8230 + 0.03), t3700, double(i32(num(seed2_8235)) & i32(1023.0)), Value(m3_8196), Value(true)); });
(void)f239(K_8190, P14_8239, w_8230, num(({ double t3701 = (num(g_8201->v) * 5.0); add(Value(t3701), e_8210->v); })), r_8226);
}
} else {
{
(void)({ double t3703 = (13.0 + (5.0 * num(f245(Value(9.0), sd_8197, g_8201, e_8210)))); Value t3704 = ({ Value t3702 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t3702, double(i32((num(f245(Value(10.0), sd_8197, g_8201, e_8210)) * 6.0)) | i32(0.0))); }); f187(P14_8239, 0.0, (w_8230 + 0.03), t3703, t3704, double(i32(num(seed2_8235)) & i32(4095.0)), Value(m3_8196)); });
(void)f239(K_8190, P14_8239, w_8230, num(({ double t3705 = (num(g_8201->v) * 5.0); add(Value(t3705), e_8210->v); })), r_8226);
}
}
continue;
}
}
(void)f230(K_8190, x_8231, y_8232, m3_8196, made(SHAPE(33), {TX(138), Value((w_8230 + 0.03)), fl_8228, seed2_8235, ({ double t3706 = (num(g_8201->v) * 5.0); add(Value(t3706), e_8210->v); }), G.STREET_475, ({ Value t3707 = get(G.FORM_476, NM(362), SITE(2396)); element(t3707, double(i32((num(f245(Value(7.0), sd_8197, g_8201, e_8210)) * 4.0)) | i32(0.0))); }), Value(less(f245(Value(8.0), sd_8197, g_8201, e_8210), Value(0.7), 0))}));
continue;
}
}
if (((((equal(look7_8205, TX(154)) || equal(look7_8205, TX(16))) || equal(look7_8205, TX(157))) || equal(look7_8205, TX(158))) && ({ Value t3708 = f245(Value(6.0), sd_8197, g_8201, e_8210); less(t3708, element(made(SHAPE(34), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_8205), 0); }))) {
{
(void)f153(K_8190, x_8231, y_8232, Value(m3_8196), made(SHAPE(35), {Value(((dense_8207 && (w_8230 < 10.5)) ? w_8230 : Jmin((w_8230 - 0.2), (6.6 + (4.0 * num(f245(Value(1.0), sd_8197, g_8201, e_8210))))))), Value(((equal(look7_8205, TX(16)) || less(f245(Value(16.0), sd_8197, g_8201, e_8210), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_8235, ({ double t3709 = (num(g_8201->v) * 5.0); add(Value(t3709), e_8210->v); }), Value(equal(look7_8205, TX(158)))}));
continue;
}
}
(void)f230(K_8190, x_8231, y_8232, m3_8196, made(SHAPE(36), {look7_8205, Value((w_8230 + (dense_8207 ? 0.03 : (-0.2)))), fl_8228, seed2_8235, ({ double t3710 = (num(g_8201->v) * 5.0); add(Value(t3710), e_8210->v); }), ({ Value t3712 = element(G.FORM_476, look7_8205); element(t3712, double(i32(({ Value t3711 = f245(Value(7.0), sd_8197, g_8201, e_8210); (num(t3711) * num(lengthOf(element(G.FORM_476, look7_8205), SITE(2397)))); })) | i32(0.0))); }), Value(({ Value t3714 = f245(Value(8.0), sd_8197, g_8201, e_8210); less(t3714, ({ const Value t3713 = element(made(SHAPE(37), {Value(0.62), Value(0.55), Value(0.5)}), look7_8205); truthy(t3713) ? t3713 : Value(0.36); }), 0); }))}));
if (((gap3_8233 > 3.0) && less(f245(Value(9.0), sd_8197, g_8201, e_8210), Value(0.7), 0))) {
{
Value P14_8240 = f89(K_8190, made(SHAPE(29), {x_8231, y_8232, Value(m3_8196), ({ const Value t3715[] = {K_8190}; call(G.near_332, undefined, t3715, uint32_t(1)); }), get(K_8190, NM(196), SITE(2398)), r_8226}), undefined);
(void)({ const Value t3716 = P14_8240; ({ const Value t3717[] = {Value((w_8230 + (gap3_8233 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f245(Value(1.0), sd_8197, g_8201, e_8210))))), TX(70), e_8210->v}; invoke(t3716, NM(221), SITE(2399), t3717, uint32_t(5)); }); });
}
}
(void)({ here3_8234; undefined; });
}
}
}
} }
return undefined;
}
Value w240(const Call& c) { (void)c;  return Value(f240(c[0])); }
// function 16975
Value w306(const Call& c) { (void)c;     Value a2_8599 = c[0]; Value b_8600 = c[1]; 
return Value(({ Value t4419 = get(a2_8599, NM(0), SITE(2820)); (num(t4419) - num(get(b_8600, NM(0), SITE(2821)))); }));
}
// function 16629
Value w347(const Call& c) { (void)c;   const Value q2_8718 = c.fn->held_()[0];  Value o_8719 = c[0]; 
return Value((({ double t4598 = ({ Value t4597 = get(q2_8718, NM(324), SITE(2968)); (num(t4597) - num(get(o_8719, NM(324), SITE(2969)))); }); (t4598 - num(get(o_8719, NM(190), SITE(2970)))); }) > 120000.0));
}
// peak 21308
Value f450(Value sd_9366, Value n3_9367, Value i_9368, Value R3_9369, Value dx_9370) { Globals& G = *now_; 
double X_9372 = (Jround((({ Value t5963 = ({ Value t5962 = add(i_9368, Value(0.22)); add(t5962, Value((0.56 * num(f451(0.0, sd_9366, n3_9367, i_9368))))); }); (num(t5963) * num(get(R3_9369, NM(267), SITE(4079)))); }) / num(dx_9370))) * num(dx_9370)); Value kind3_9373 = ((!truthy(get(R3_9369, NM(40), SITE(4082))) && less(f451(6.0, sd_9366, n3_9367, i_9368), Value(0.07), 0)) ? TX(301) : ((!truthy(get(R3_9369, NM(40), SITE(4081))) && less(f451(6.0, sd_9366, n3_9367, i_9368), Value(0.17), 0)) ? TX(302) : (truthy(({ const Value t5964 = get(R3_9369, NM(40), SITE(4080)); !truthy(t5964) ? t5964 : Value(less(f451(6.0, sd_9366, n3_9367, i_9368), Value(0.5), 0)); })) ? TX(152) : TX(26))));
return made(SHAPE(71), {Value(X_9372), ({ Value t5966 = ({ const Value t5965[] = {get(R3_9369, NM(423), SITE(4083)), get(R3_9369, NM(401), SITE(4084)), Value(Jpow(num(f451(1.0, sd_9366, n3_9367, i_9368)), 1.15))}; call(G.mix_26, undefined, t5965, uint32_t(3)); }); add(t5966, Value((equal(kind3_9373, TX(302)) ? 260.0 : 0.0))); }), Value(({ double t5969 = ({ Value t5968 = get(R3_9369, NM(267), SITE(4085)); (num(t5968) * num(({ const Value t5967[] = {Value(0.62), Value(1.02), f451(2.0, sd_9366, n3_9367, i_9368)}; call(G.mix_26, undefined, t5967, uint32_t(3)); }))); }); (t5969 * (equal(kind3_9373, TX(302)) ? 0.8 : 1.0)); })), Value(({ double t5972 = ({ Value t5971 = get(R3_9369, NM(267), SITE(4086)); (num(t5971) * num(({ const Value t5970[] = {Value(0.62), Value(1.02), f451(3.0, sd_9366, n3_9367, i_9368)}; call(G.mix_26, undefined, t5970, uint32_t(3)); }))); }); (t5972 * (equal(kind3_9373, TX(302)) ? 0.72 : 1.0)); })), (equal(kind3_9373, TX(302)) ? Value(0.72) : (truthy(get(R3_9369, NM(40), SITE(4087))) ? Value(1.5) : ({ const Value t5973[] = {Value(0.82), Value(1.05), f451(4.0, sd_9366, n3_9367, i_9368)}; call(G.mix_26, undefined, t5973, uint32_t(3)); }))), kind3_9373, i_9368, f451(5.0, sd_9366, n3_9367, i_9368)});
}
// function 21956
Value w479(const Call& c) { (void)c;   const Value c2_9590 = c.fn->held_()[0];  Value q2_9679 = c[0]; Value i_9680 = c[1]; 
return ({ const Value t6666 = c2_9590; const Value t6667 = element(t6666, (truthy(i_9680) ? TX(87) : TX(88))); ({ const Value t6668[] = {element(q2_9679, 0.0), element(q2_9679, 1.0)}; call(t6667, t6666, t6668, uint32_t(2)); }); });
}
// function 22062
Value w487(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value o_9594 = c.fn->held_()[1]; const double R02_9637 = num(c.fn->held_()[2]); const Value skin2_9614 = c.fn->held_()[3]; const Value tint4_9599 = c.fn->held_()[4];   
return f492(kit5_9624, o_9594, R02_9637, skin2_9614, tint4_9599);
}
// bubble 22086
Value w491(const Call& c) { Globals& G = *now_; (void)c;     Value K_9708 = c[0]; const Value t6733 = listOf(c[1]); Value X_9709 = element(t6733, 0.0); Value Y_9710 = element(t6733, 1.0); Value R3_9711 = c[2]; Value col_9712 = c[3]; Value n3_9713 = c[4]; Value dark4_9714 = c[5]; 
const Value t6734 = K_9708; needObject(t6734); Value c2_9715 = get(t6734, NM(99), SITE(4617)); Value w_9716 = get(t6734, NM(32), SITE(4618)); bool big3_9717 = less(w_9716, Value(0.11), 0);
(void)({ const Value t6735 = c2_9715; invoke(t6735, NM(132), SITE(4619), nullptr, uint32_t(0)); });
(void)({ const Value t6736 = c2_9715; ({ const Value t6737[] = {Value((num(X_9709) - (num(R3_9711) * 0.62))), Value((num(Y_9710) - (num(R3_9711) * 0.86)))}; invoke(t6736, NM(139), SITE(4620), t6737, uint32_t(2)); }); });
(void)({ const Value t6738 = c2_9715; ({ const Value t6739[] = {add(X_9709, Value((num(R3_9711) * 0.56))), Value((num(Y_9710) - (num(R3_9711) * 0.9)))}; invoke(t6738, NM(138), SITE(4621), t6739, uint32_t(2)); }); });
(void)({ const Value t6740 = col_9712; set(c2_9715, NM(131), t6740, SITE(4622)); t6740; });
(void)({ const Value t6742 = ({ const Value t6741[] = {Value(0.05), Value((1.1 * num(w_9716)))}; call(G.max2_671, undefined, t6741, uint32_t(2)); }); set(c2_9715, NM(135), t6742, SITE(4623)); t6742; });
(void)({ const Value t6743 = c2_9715; invoke(t6743, NM(136), SITE(4624), nullptr, uint32_t(0)); });
(void)({ const Value t6744 = c2_9715; invoke(t6744, NM(132), SITE(4625), nullptr, uint32_t(0)); });
(void)({ const Value t6745 = c2_9715; ({ const Value t6746[] = {X_9709, Y_9710, R3_9711, Value(0.0), Value(G.TAU14_667)}; invoke(t6745, NM(146), SITE(4626), t6746, uint32_t(5)); }); });
(void)({ const Value t6749 = (truthy(dark4_9714) ? TX(309) : glue({TX(73), Value(double(i32((178.0 + (77.0 * num(n3_9713)))) | i32(0.0))), TX(25), Value(double(i32((214.0 + (14.0 * num(n3_9713)))) | i32(0.0))), TX(25), Value(double(i32((232.0 - (42.0 * num(n3_9713)))) | i32(0.0))), TX(25), ({ const Value t6747 = Value((0.15 + (0.16 * num(n3_9713)))); ({ const Value t6748[] = {Value(3.0)}; invoke(t6747, NM(145), SITE(4627), t6748, uint32_t(1)); }); }), TX(74)})); set(c2_9715, NM(49), t6749, SITE(4628)); t6749; });
(void)({ const Value t6750 = c2_9715; invoke(t6750, NM(134), SITE(4629), nullptr, uint32_t(0)); });
(void)({ const Value t6751 = TX(310); set(c2_9715, NM(131), t6751, SITE(4630)); t6751; });
(void)({ const Value t6753 = ({ const Value t6752[] = {Value(0.011), Value((0.8 * num(w_9716)))}; call(G.max2_671, undefined, t6752, uint32_t(2)); }); set(c2_9715, NM(135), t6753, SITE(4631)); t6753; });
(void)({ const Value t6754 = c2_9715; invoke(t6754, NM(136), SITE(4632), nullptr, uint32_t(0)); });
if (big3_9717) {
{
(void)({ const Value t6755 = c2_9715; invoke(t6755, NM(132), SITE(4633), nullptr, uint32_t(0)); });
(void)({ const Value t6756 = c2_9715; ({ const Value t6757[] = {X_9709, Y_9710, Value((num(R3_9711) * 0.8)), Value(1.75), Value(2.65)}; invoke(t6756, NM(146), SITE(4634), t6757, uint32_t(5)); }); });
(void)({ const Value t6758 = TX(311); set(c2_9715, NM(131), t6758, SITE(4635)); t6758; });
(void)({ const Value t6760 = ({ const Value t6759[] = {Value(0.018), Value((0.9 * num(w_9716)))}; call(G.max2_671, undefined, t6759, uint32_t(2)); }); set(c2_9715, NM(135), t6760, SITE(4636)); t6760; });
(void)({ const Value t6761 = c2_9715; invoke(t6761, NM(136), SITE(4637), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skis 22424
Value w535(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4];   
for (Walk t7129(listed({Value(0.0), Value(1.0)})); t7129.next();) { Value e_9784 = t7129.now();
{
double u_9785 = ({ double t7130 = (num(element(S37_9747, 0.0)) - 0.55); (t7130 + (0.05 * num(e_9784))); }); double v_9786 = ({ double t7131 = (num(element(S37_9747, 1.0)) - 0.25); (t7131 - (0.07 * num(e_9784))); });
(void)({ Value t7133 = listed({listed({Value(u_9785), Value(v_9786)}), listed({Value((u_9785 + 1.24)), Value((v_9786 + 0.715))}), listed({Value((u_9785 + 1.36)), Value((v_9786 + 0.84))})}); f495(t7133, 0.05, ({ const Value t7132[] = {(truthy(e_9784) ? TX(362) : TX(363))}; call(tint4_9742, undefined, t7132, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
}
return undefined;
}
// trumpet 22531
Value w562(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7260 = listed({listed({add(element(S37_9747, 0.0), Value(0.14)), add(element(S37_9747, 1.0), Value(0.16))}), listed({add(element(S37_9747, 0.0), Value(0.55)), add(element(S37_9747, 1.0), Value(0.14))})}); f495(t7260, 0.035, ({ const Value t7259[] = {TX(398)}; call(tint4_9742, undefined, t7259, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7261[] = {listed({listed({add(element(S37_9747, 0.0), Value(0.52)), add(element(S37_9747, 1.0), Value(0.15))}), listed({add(element(S37_9747, 0.0), Value(0.66)), add(element(S37_9747, 1.0), Value(0.23))}), listed({add(element(S37_9747, 0.0), Value(0.66)), add(element(S37_9747, 1.0), Value(0.05))})}), ({ const Value t7262[] = {TX(398)}; call(tint4_9742, undefined, t7262, uint32_t(1)); })}; call(area5_9745, undefined, t7261, uint32_t(2)); });
return undefined;
}
// headload 22619
Value w585(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value S37_9747 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3];   
(void)({ const Value t7372[] = {listed({listed({Value((num(element(S37_9747, 0.0)) - 0.26)), add(element(S37_9747, 1.0), Value(0.34))}), listed({add(element(S37_9747, 0.0), Value(0.32)), add(element(S37_9747, 1.0), Value(0.34))}), listed({add(element(S37_9747, 0.0), Value(0.24)), add(element(S37_9747, 1.0), Value(0.52))}), listed({Value((num(element(S37_9747, 0.0)) - 0.18)), add(element(S37_9747, 1.0), Value(0.52))})}), ({ const Value t7373[] = {TX(419)}; call(tint4_9742, undefined, t7373, uint32_t(1)); })}; call(area5_9745, undefined, t7372, uint32_t(2)); });
{ double i_9804 = 0.0;
for (; (i_9804 < 4.0); (i_9804 = (i_9804 + 1.0))) {
(void)({ const Value t7375[] = {Value(({ double t7376 = (num(element(S37_9747, 0.0)) - 0.15); (t7376 + (i_9804 * 0.12)); })), add(element(S37_9747, 1.0), Value(0.55)), Value(0.07), ({ const Value t7377[] = {({ Value t7378 = listed({TX(330), TX(420), TX(412), TX(330)}); element(t7378, i_9804); })}; call(tint4_9742, undefined, t7377, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7375, uint32_t(5)); });
} }
return undefined;
}
// limb2 22795
Value f588(Value c2_9807, Value p_9808, Value w_9809) { Globals& G = *now_; 
Value n3_9810 = lengthOf(p_9808, SITE(4860)); Value L2_9811 = Value(array()); Value R3_9812 = Value(array());
{ double i_9815 = 0.0;
for (; less(Value(i_9815), n3_9810, 0); (i_9815 = (i_9815 + 1.0))) {
{
Value a2_9816 = element(p_9808, ({ const Value t7388[] = {Value(0.0), Value((i_9815 - 1.0))}; call(G.max3_691, undefined, t7388, uint32_t(2)); })); Value b_9817 = element(p_9808, ({ const Value t7389[] = {Value((num(n3_9810) - 1.0)), Value((i_9815 + 1.0))}; call(G.min3_690, undefined, t7389, uint32_t(2)); })); Value d_9818 = ({ const Value t7393 = ({ const Value t7390[] = {Value(({ Value t7391 = element(b_9817, 0.0); (num(t7391) - num(element(a2_9816, 0.0))); })), Value(({ Value t7392 = element(b_9817, 1.0); (num(t7392) - num(element(a2_9816, 1.0))); }))}; call(G.hypot3_695, undefined, t7390, uint32_t(2)); }); truthy(t7393) ? t7393 : Value(0.000001); }); double u_9819 = ({ double t7395 = ((-({ Value t7394 = element(b_9817, 1.0); (num(t7394) - num(element(a2_9816, 1.0))); })) / num(d_9818)); (t7395 * num(element(w_9809, i_9815))); }); double v_9820 = ({ double t7397 = (({ Value t7396 = element(b_9817, 0.0); (num(t7396) - num(element(a2_9816, 0.0))); }) / num(d_9818)); (t7397 * num(element(w_9809, i_9815))); });
(void)({ const Value t7398 = L2_9811; ({ const Value t7399[] = {listed({add(element(element(p_9808, i_9815), 0.0), Value(u_9819)), add(element(element(p_9808, i_9815), 1.0), Value(v_9820))})}; invoke(t7398, NM(5), SITE(4861), t7399, uint32_t(1)); }); });
(void)({ const Value t7400 = R3_9812; ({ const Value t7401[] = {listed({Value((num(element(element(p_9808, i_9815), 0.0)) - u_9819)), Value((num(element(element(p_9808, i_9815), 1.0)) - v_9820))})}; invoke(t7400, NM(5), SITE(4862), t7401, uint32_t(1)); }); });
}
} }
Value q2_9813 = ({ Arr* t7402 = array(2); spread(t7402, L2_9811); spread(t7402, ({ const Value t7403 = R3_9812; invoke(t7403, NM(177), SITE(4863), nullptr, uint32_t(0)); })); Value{t7402}; }); Value k_9814 = lengthOf(q2_9813, SITE(4864));
(void)({ const Value t7404 = c2_9807; ({ const Value t7405[] = {Value((num(({ Value t7406 = element(element(q2_9813, 0.0), 0.0); add(t7406, element(element(q2_9813, (num(k_9814) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7407 = element(element(q2_9813, 0.0), 1.0); add(t7407, element(element(q2_9813, (num(k_9814) - 1.0)), 1.0)); })) / 2.0))}; invoke(t7404, NM(139), SITE(4865), t7405, uint32_t(2)); }); });
{ double i_9821 = 0.0;
for (; less(Value(i_9821), k_9814, 0); (i_9821 = (i_9821 + 1.0))) {
{
Value a2_9822 = element(q2_9813, i_9821); Value b_9823 = element(q2_9813, Jmod((i_9821 + 1.0), num(k_9814)));
(void)({ const Value t7409 = c2_9807; ({ const Value t7410[] = {element(a2_9822, 0.0), element(a2_9822, 1.0), Value((num(({ Value t7411 = element(a2_9822, 0.0); add(t7411, element(b_9823, 0.0)); })) / 2.0)), Value((num(({ Value t7412 = element(a2_9822, 1.0); add(t7412, element(b_9823, 1.0)); })) / 2.0))}; invoke(t7409, NM(322), SITE(4866), t7410, uint32_t(4)); }); });
}
} }
(void)({ const Value t7413 = c2_9807; invoke(t7413, NM(137), SITE(4867), nullptr, uint32_t(0)); });
return undefined;
}
// function 23633
Value w625(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9830 = c.fn->held_()[0]; const bool near11_9840 = truthy(c.fn->held_()[1]); const double px3_9834 = num(c.fn->held_()[2]); const bool blink2_9857 = truthy(c.fn->held_()[3]); Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_9851 = c.fn->held_()[5]; const Value hcol_9850 = c.fn->held_()[6]; const Value pat_9848 = c.fn->held_()[7]; const Value face4_9898 = c.fn->held_()[8]; const bool fine_9839 = truthy(c.fn->held_()[9]); const Value al_9862 = c.fn->held_()[10]; const Value line8_9843 = c.fn->held_()[11]; const double lw_9842 = num(c.fn->held_()[12]); const double hs_9889 = num(c.fn->held_()[13]); const Value id_9836 = c.fn->held_()[14]; const Value o_9829 = c.fn->held_()[15]; const Value pale2_9852 = c.fn->held_()[16]; const Value other2_9849 = c.fn->held_()[17]; const Value base9_9847 = c.fn->held_()[18]; const Value chew_9858 = c.fn->held_()[19]; const bool young_9835 = truthy(c.fn->held_()[20]); const Value suit2_9844 = c.fn->held_()[21]; const Value T4_9837 = c.fn->held_()[22]; const Value itch_9856 = c.fn->held_()[23]; const Value eat_9863 = c.fn->held_()[24]; const Value name_9825 = c.fn->held_()[25]; const Value given2_9846 = c.fn->held_()[26]; const double m3_9833 = num(c.fn->held_()[27]); const bool close3_9841 = truthy(c.fn->held_()[28]); const double flick22_9860 = num(c.fn->held_()[29]); const double flick3_9859 = num(c.fn->held_()[30]); const Value ha_9892 = c.fn->held_()[31]; const bool step3_9838 = truthy(c.fn->held_()[32]); const double ph_9864 = num(c.fn->held_()[33]);   
Value iris_10137 = (truthy(get(q2_9830, NM(771), SITE(5534))) ? TX(487) : (truthy(({ const Value t8481 = ({ const Value t8479 = ({ const Value t8478 = get(q2_9830, NM(753), SITE(5529)); !truthy(t8478) ? t8478 : Value(!truthy(get(q2_9830, NM(770), SITE(5530)))); }); !truthy(t8479) ? t8479 : Value(!truthy(get(q2_9830, NM(754), SITE(5531)))); }); truthy(t8481) ? t8481 : ({ const Value t8480 = get(q2_9830, NM(111), SITE(5532)); !truthy(t8480) ? t8480 : Value(!truthy(get(q2_9830, NM(754), SITE(5533)))); }); })) ? TX(488) : TX(489))); Value eyeAt_10138 = Value(function(w626, "eyeAt", 3, {Value(near11_9840), Value(px3_9834), Value(blink2_9857), Value(reinterpret_cast<uint64_t>(c2_9824), 0), ink_9851, hcol_9850, iris_10137, q2_9830}, 2)); bool wmark_10139 = (((((equal(pat_9848, TX(433)) || equal(pat_9848, TX(490))) || equal(pat_9848, TX(440))) || equal(pat_9848, TX(491))) || equal(pat_9848, TX(492))) || equal(pat_9848, TX(426))); Value white2_10140 = (wmark_10139 ? (less(element(({ const Value t8482[] = {hcol_9850}; call(G.rgb_700, undefined, t8482, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(493)) : Value(0.0));
if (truthy(face4_9898)) {
{
const Value t8483 = listOf(get(q2_9830, NM(613), SITE(5535))); Value a2_10144 = element(t8483, 0.0); Value b_10145 = element(t8483, 1.0); Value l_10146 = element(t8483, 2.0); Value dy_10147 = element(get(q2_9830, NM(772), SITE(5536)), 1.0);
(void)f597(true, q2_9830, young_9835, o_9829, near11_9840, m3_9833, c2_9824, close3_9841, face4_9898, id_9836);
(void)f597(false, q2_9830, young_9835, o_9829, near11_9840, m3_9833, c2_9824, close3_9841, face4_9898, id_9836);
Value E2_10148 = get(q2_9830, NM(764), SITE(5537));
for (Walk t8484(listed({Value((-1.0)), Value(1.0)})); t8484.next();) { Value sg_10151 = t8484.now();
{
bool flap_10152 = (equal(element(E2_10148, 5.0), TX(450)) || equal(element(E2_10148, 5.0), TX(451))); bool up6_10153 = (equal(element(E2_10148, 5.0), TX(452)) || equal(element(E2_10148, 5.0), TX(70)));
(void)f596(listed({Value(((num(sg_10151) * num(a2_10144)) * (up6_10153 ? 0.62 : 0.9))), Value((up6_10153 ? 0.13 : 0.075)), Value((num(element(E2_10148, 2.0)) * (up6_10153 ? 0.95 : 0.92))), element(E2_10148, 3.0), Value((up6_10153 ? 1.25 : (flap_10152 ? (-1.15) : (truthy(get(q2_9830, NM(746), SITE(5538))) ? 1.25 : (0.12 + (less(element(E2_10148, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_10148, 5.0)}), false, sg_10151, undefined, hcol_9850, flick22_9860, flick3_9859, face4_9898, ha_9892, step3_9838, ph_9864, eat_9863, c2_9824, near11_9840, al_9862, line8_9843, lw_9842, hs_9889);
}
}
(void)({ const Value t8485 = c2_9824->v; invoke(t8485, NM(132), SITE(5539), nullptr, uint32_t(0)); });
(void)({ const Value t8486 = c2_9824->v; ({ const Value t8487[] = {Value(0.0), Value(0.15)}; invoke(t8486, NM(139), SITE(5540), t8487, uint32_t(2)); }); });
(void)({ const Value t8488 = c2_9824->v; ({ const Value t8489[] = {Value((num(a2_10144) * 1.05)), Value(0.16), Value((num(a2_10144) * 1.25)), Value(0.04), Value((num(a2_10144) * 0.95)), Value((-0.06))}; invoke(t8488, NM(334), SITE(5541), t8489, uint32_t(6)); }); });
(void)({ const Value t8490 = c2_9824->v; ({ const Value t8491[] = {Value((num(a2_10144) * 0.75)), Value(((-num(l_10146)) * 0.4)), Value((num(b_10145) * 1.25)), Value(((-num(l_10146)) * 0.5)), Value((num(b_10145) * 1.15)), Value(((-num(l_10146)) * 0.68))}; invoke(t8490, NM(334), SITE(5542), t8491, uint32_t(6)); }); });
(void)({ const Value t8492 = c2_9824->v; ({ const Value t8493[] = {Value((num(b_10145) * 1.05)), Value(((-num(l_10146)) * 0.86)), Value((num(b_10145) * 0.5)), Value(((-num(l_10146)) * 0.88)), Value(0.0), Value(((-num(l_10146)) * 0.88))}; invoke(t8492, NM(334), SITE(5543), t8493, uint32_t(6)); }); });
(void)({ const Value t8494 = c2_9824->v; ({ const Value t8495[] = {Value(((-num(b_10145)) * 0.5)), Value(((-num(l_10146)) * 0.88)), Value(((-num(b_10145)) * 1.05)), Value(((-num(l_10146)) * 0.86)), Value(((-num(b_10145)) * 1.15)), Value(((-num(l_10146)) * 0.68))}; invoke(t8494, NM(334), SITE(5544), t8495, uint32_t(6)); }); });
(void)({ const Value t8496 = c2_9824->v; ({ const Value t8497[] = {Value(((-num(b_10145)) * 1.25)), Value(((-num(l_10146)) * 0.5)), Value(((-num(a2_10144)) * 0.75)), Value(((-num(l_10146)) * 0.4)), Value(((-num(a2_10144)) * 0.95)), Value((-0.06))}; invoke(t8496, NM(334), SITE(5545), t8497, uint32_t(6)); }); });
(void)({ const Value t8498 = c2_9824->v; ({ const Value t8499[] = {Value(((-num(a2_10144)) * 1.25)), Value(0.04), Value(((-num(a2_10144)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t8498, NM(334), SITE(5546), t8499, uint32_t(6)); }); });
(void)({ const Value t8500 = c2_9824->v; invoke(t8500, NM(137), SITE(5547), nullptr, uint32_t(0)); });
if (fine_9839) {
{
(void)({ Value t8502 = c2_9824->v; ({ const double t8501 = (num(al_9862) * 0.72); set(t8502, NM(151), Value(t8501), SITE(5548)); t8501; }); });
(void)({ const Value t8503 = line8_9843; set(c2_9824->v, NM(131), t8503, SITE(5549)); t8503; });
(void)({ const double t8504 = ((lw_9842 * 2.0) / hs_9889); set(c2_9824->v, NM(135), Value(t8504), SITE(5550)); t8504; });
(void)({ const Value t8505 = c2_9824->v; invoke(t8505, NM(136), SITE(5551), nullptr, uint32_t(0)); });
(void)({ const Value t8506 = al_9862; set(c2_9824->v, NM(151), t8506, SITE(5552)); t8506; });
}
}
(void)({ const Value t8507 = hcol_9850; set(c2_9824->v, NM(49), t8507, SITE(5553)); t8507; });
(void)({ const Value t8508 = c2_9824->v; invoke(t8508, NM(134), SITE(5554), nullptr, uint32_t(0)); });
(void)({ const Value t8509 = c2_9824->v; invoke(t8509, NM(54), SITE(5555), nullptr, uint32_t(0)); });
(void)({ const Value t8510 = c2_9824->v; invoke(t8510, NM(254), SITE(5556), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8513 = ({ const Value t8512 = get(q2_9830, NM(773), SITE(5557)); !truthy(t8512) ? t8512 : Value(less(({ const Value t8511[] = {id_9836, Value(45.0)}; call(G.hash_29, undefined, t8511, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t8513) ? t8513 : white2_10140; }))) {
{
(void)({ const Value t8514 = c2_9824->v; invoke(t8514, NM(132), SITE(5558), nullptr, uint32_t(0)); });
(void)({ const Value t8515 = c2_9824->v; ({ const Value t8516[] = {Value((-0.02)), Value(0.16)}; invoke(t8515, NM(139), SITE(5559), t8516, uint32_t(2)); }); });
(void)({ const Value t8517 = c2_9824->v; ({ const Value t8518[] = {Value(0.02), Value(0.16)}; invoke(t8517, NM(138), SITE(5560), t8518, uint32_t(2)); }); });
(void)({ const Value t8519 = c2_9824->v; ({ const Value t8520[] = {Value((num(b_10145) * 0.5)), Value(((-num(l_10146)) * 0.8))}; invoke(t8519, NM(138), SITE(5561), t8520, uint32_t(2)); }); });
(void)({ const Value t8521 = c2_9824->v; ({ const Value t8522[] = {Value(((-num(b_10145)) * 0.5)), Value(((-num(l_10146)) * 0.8))}; invoke(t8521, NM(138), SITE(5562), t8522, uint32_t(2)); }); });
(void)({ const Value t8523 = c2_9824->v; invoke(t8523, NM(137), SITE(5563), nullptr, uint32_t(0)); });
(void)({ Value t8528 = c2_9824->v; ({ const Value t8527 = (truthy(({ const Value t8526 = white2_10140; !truthy(t8526) ? t8526 : get(o_9829, NM(255), SITE(5565)); })) ? ({ const Value t8524 = o_9829; ({ const Value t8525[] = {white2_10140}; invoke(t8524, NM(255), SITE(5564), t8525, uint32_t(1)); }); }) : pale2_9852); set(t8528, NM(49), t8527, SITE(5566)); t8527; }); });
(void)({ const Value t8529 = c2_9824->v; invoke(t8529, NM(134), SITE(5567), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8530 = get(q2_9830, NM(754), SITE(5568)); truthy(t8530) ? t8530 : get(q2_9830, NM(162), SITE(5569)); }))) {
{
(void)({ const Value t8531 = c2_9824->v; invoke(t8531, NM(132), SITE(5570), nullptr, uint32_t(0)); });
(void)({ const Value t8532 = c2_9824->v; ({ const Value t8533[] = {Value(0.0), Value(((-num(l_10146)) * 0.74)), Value((num(b_10145) * 1.3)), Value((num(l_10146) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8532, NM(133), SITE(5571), t8533, uint32_t(7)); }); });
(void)({ Value t8537 = c2_9824->v; ({ const Value t8536 = (truthy(get(q2_9830, NM(162), SITE(5572))) ? pale2_9852 : (equal(pat_9848, TX(433)) ? ({ const Value t8534[] = {pale2_9852, TX(454), Value(0.5)}; call(G.blend2_702, undefined, t8534, uint32_t(3)); }) : ({ const Value t8535[] = {hcol_9850, TX(468), Value(0.55)}; call(G.blend2_702, undefined, t8535, uint32_t(3)); }))); set(t8537, NM(49), t8536, SITE(5573)); t8536; }); });
(void)({ const Value t8538 = c2_9824->v; invoke(t8538, NM(134), SITE(5574), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8539 = equal(pat_9848, TX(494)); t8539 ? Value(t8539) : get(q2_9830, NM(636), SITE(5575)); }))) {
{
(void)({ Value t8542 = c2_9824->v; ({ const Value t8541 = ({ const Value t8540[] = {hcol_9850, TX(427), Value(0.72)}; call(G.blend2_702, undefined, t8540, uint32_t(3)); }); set(t8542, NM(49), t8541, SITE(5576)); t8541; }); });
for (Walk t8543(listed({Value((-1.0)), Value(1.0)})); t8543.next();) { Value sg_10154 = t8543.now();
{
(void)({ const Value t8544 = c2_9824->v; invoke(t8544, NM(132), SITE(5577), nullptr, uint32_t(0)); });
(void)({ const Value t8545 = c2_9824->v; ({ const Value t8546[] = {Value(((num(sg_10154) * num(a2_10144)) * 0.5)), Value(0.1)}; invoke(t8545, NM(139), SITE(5578), t8546, uint32_t(2)); }); });
(void)({ const Value t8547 = c2_9824->v; ({ const Value t8548[] = {Value(((num(sg_10154) * num(a2_10144)) * 0.95)), Value(0.02)}; invoke(t8547, NM(138), SITE(5579), t8548, uint32_t(2)); }); });
(void)({ const Value t8549 = c2_9824->v; ({ const Value t8550[] = {Value(((num(sg_10154) * num(b_10145)) * 0.95)), Value(((-num(l_10146)) * 0.6))}; invoke(t8549, NM(138), SITE(5580), t8550, uint32_t(2)); }); });
(void)({ const Value t8551 = c2_9824->v; ({ const Value t8552[] = {Value(((num(sg_10154) * num(b_10145)) * 0.4)), Value(((-num(l_10146)) * 0.55))}; invoke(t8551, NM(138), SITE(5581), t8552, uint32_t(2)); }); });
(void)({ const Value t8553 = c2_9824->v; invoke(t8553, NM(137), SITE(5582), nullptr, uint32_t(0)); });
(void)({ const Value t8554 = c2_9824->v; invoke(t8554, NM(134), SITE(5583), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8556 = ((((equal(pat_9848, TX(441)) || equal(pat_9848, TX(442))) || equal(pat_9848, TX(495))) || equal(pat_9848, TX(443))) || equal(pat_9848, TX(496))); t8556 ? Value(t8556) : ({ const bool t8555 = equal(pat_9848, TX(477)); !t8555 ? Value(t8555) : get(q2_9830, NM(732), SITE(5584)); }); }))) {
{
(void)({ const Value t8557 = c2_9824->v; invoke(t8557, NM(132), SITE(5585), nullptr, uint32_t(0)); });
(void)({ const Value t8558 = c2_9824->v; ({ const Value t8559[] = {Value(0.0), Value(((-num(l_10146)) * 0.7)), Value((num(a2_10144) * 0.8)), Value((num(l_10146) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8558, NM(133), SITE(5586), t8559, uint32_t(7)); }); });
(void)({ const Value t8560 = other2_9849; set(c2_9824->v, NM(49), t8560, SITE(5587)); t8560; });
(void)({ const Value t8561 = c2_9824->v; invoke(t8561, NM(134), SITE(5588), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8563 = (equal(pat_9848, TX(443)) || equal(pat_9848, TX(497))); t8563 ? Value(t8563) : ({ const Value t8562 = get(q2_9830, NM(774), SITE(5589)); !truthy(t8562) ? t8562 : Value(equal(pat_9848, TX(26))); }); }))) {
{
(void)({ const Value t8564 = c2_9824->v; invoke(t8564, NM(132), SITE(5590), nullptr, uint32_t(0)); });
(void)({ const Value t8565 = c2_9824->v; ({ const Value t8566[] = {Value(0.0), Value(-0.0), Value((num(a2_10144) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8565, NM(133), SITE(5591), t8566, uint32_t(7)); }); });
(void)({ Value t8569 = c2_9824->v; ({ const Value t8568 = ({ const Value t8567[] = {base9_9847, TX(427), Value(0.75)}; call(G.blend2_702, undefined, t8567, uint32_t(3)); }); set(t8569, NM(49), t8568, SITE(5592)); t8568; }); });
(void)({ const Value t8570 = c2_9824->v; invoke(t8570, NM(134), SITE(5593), nullptr, uint32_t(0)); });
if (equal(pat_9848, TX(497))) {
{
(void)({ const Value t8571 = c2_9824->v; invoke(t8571, NM(132), SITE(5594), nullptr, uint32_t(0)); });
(void)({ const Value t8572 = c2_9824->v; ({ const Value t8573[] = {Value(0.0), Value(((-num(l_10146)) * 0.55)), Value((num(b_10145) * 1.3)), Value((num(l_10146) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8572, NM(133), SITE(5595), t8573, uint32_t(7)); }); });
(void)({ const Value t8574 = c2_9824->v; invoke(t8574, NM(134), SITE(5596), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8575 = c2_9824->v; invoke(t8575, NM(61), SITE(5597), nullptr, uint32_t(0)); });
double ex_10149 = (num(a2_10144) * (truthy(get(q2_9830, NM(732), SITE(5598))) ? 0.5 : 0.82)); double ey_10150 = (truthy(get(q2_9830, NM(732), SITE(5599))) ? 0.02 : 0.025);
(void)({ const Value t8576[] = {Value((-ex_10149)), Value(ey_10150), Value((num(element(get(q2_9830, NM(772), SITE(5600)), 2.0)) * 1.05))}; call(eyeAt_10138, undefined, t8576, uint32_t(3)); });
(void)({ const Value t8577[] = {Value(ex_10149), Value(ey_10150), Value((num(element(get(q2_9830, NM(772), SITE(5601)), 2.0)) * 1.05))}; call(eyeAt_10138, undefined, t8577, uint32_t(3)); });
if (near11_9840) {
{
double ny_10155 = ({ double t8578 = (-num(l_10146)); (t8578 * (truthy(get(q2_9830, NM(732), SITE(5602))) ? 0.52 : 0.7)); });
(void)({ Value t8580 = c2_9824->v; ({ const Value t8579 = (truthy(get(q2_9830, NM(775), SITE(5603))) ? TX(498) : TX(468)); set(t8580, NM(49), t8579, SITE(5604)); t8579; }); });
if (truthy(({ const Value t8582 = ({ const Value t8581 = get(q2_9830, NM(770), SITE(5605)); truthy(t8581) ? t8581 : get(q2_9830, NM(775), SITE(5606)); }); truthy(t8582) ? t8582 : get(q2_9830, NM(732), SITE(5607)); }))) {
{
(void)({ const Value t8583 = c2_9824->v; invoke(t8583, NM(132), SITE(5608), nullptr, uint32_t(0)); });
(void)({ const Value t8584 = c2_9824->v; ({ const Value t8585[] = {Value(0.0), Value(ny_10155), Value((num(b_10145) * 0.42)), Value((num(b_10145) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8584, NM(133), SITE(5609), t8585, uint32_t(7)); }); });
(void)({ const Value t8586 = c2_9824->v; invoke(t8586, NM(134), SITE(5610), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_9830, NM(207), SITE(5611)))) {
{
(void)({ const Value t8587 = c2_9824->v; invoke(t8587, NM(132), SITE(5612), nullptr, uint32_t(0)); });
(void)({ const Value t8588 = c2_9824->v; ({ const Value t8589[] = {Value(0.0), Value(ny_10155), Value((num(b_10145) * 0.8)), Value((num(b_10145) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8588, NM(133), SITE(5613), t8589, uint32_t(7)); }); });
(void)({ Value t8592 = c2_9824->v; ({ const Value t8591 = ({ const Value t8590[] = {base9_9847, TX(499), Value(0.5)}; call(G.blend2_702, undefined, t8590, uint32_t(3)); }); set(t8592, NM(49), t8591, SITE(5614)); t8591; }); });
(void)({ const Value t8593 = c2_9824->v; invoke(t8593, NM(134), SITE(5615), nullptr, uint32_t(0)); });
(void)({ const Value t8594 = TX(500); set(c2_9824->v, NM(49), t8594, SITE(5616)); t8594; });
}
}
for (Walk t8595(listed({Value((-1.0)), Value(1.0)})); t8595.next();) { Value sg_10157 = t8595.now();
{
(void)({ const Value t8596 = c2_9824->v; invoke(t8596, NM(132), SITE(5617), nullptr, uint32_t(0)); });
(void)({ const Value t8597 = c2_9824->v; ({ const Value t8598[] = {Value(((num(sg_10157) * num(b_10145)) * 0.42)), Value(ny_10155), Value((num(b_10145) * 0.17)), Value((num(b_10145) * 0.22)), Value((num(sg_10157) * 0.5)), Value(0.0), Value(G.TAU15_687)}; invoke(t8597, NM(133), SITE(5618), t8598, uint32_t(7)); }); });
(void)({ const Value t8599 = c2_9824->v; invoke(t8599, NM(134), SITE(5619), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8600 = c2_9824->v; invoke(t8600, NM(132), SITE(5620), nullptr, uint32_t(0)); });
(void)({ const Value t8601 = c2_9824->v; ({ const Value t8602[] = {Value(0.0), Value((ny_10155 - (num(b_10145) * 0.3)))}; invoke(t8601, NM(139), SITE(5621), t8602, uint32_t(2)); }); });
(void)({ const Value t8603 = c2_9824->v; ({ const Value t8604[] = {Value(0.0), Value((ny_10155 - (num(b_10145) * 0.55)))}; invoke(t8603, NM(138), SITE(5622), t8604, uint32_t(2)); }); });
double w_10156 = (num(chew_9858) * 0.01);
(void)({ const Value t8605 = c2_9824->v; ({ const Value t8606[] = {Value((((-num(b_10145)) * 0.5) + w_10156)), Value((ny_10155 - (num(b_10145) * 0.8)))}; invoke(t8605, NM(139), SITE(5623), t8606, uint32_t(2)); }); });
(void)({ const Value t8607 = c2_9824->v; ({ const Value t8608[] = {Value(w_10156), Value((ny_10155 - (num(b_10145) * 0.52))), Value(((num(b_10145) * 0.5) + w_10156)), Value((ny_10155 - (num(b_10145) * 0.8)))}; invoke(t8607, NM(322), SITE(5624), t8608, uint32_t(4)); }); });
(void)({ const Value t8609 = TX(501); set(c2_9824->v, NM(131), t8609, SITE(5625)); t8609; });
(void)({ const double t8610 = 0.01; set(c2_9824->v, NM(135), Value(t8610), SITE(5626)); t8610; });
(void)({ const Value t8611 = c2_9824->v; invoke(t8611, NM(136), SITE(5627), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8612 = get(q2_9830, NM(111), SITE(5628)); !truthy(t8612) ? t8612 : Value(!young_9835); }))) {
{
(void)({ const Value t8613 = c2_9824->v; invoke(t8613, NM(132), SITE(5629), nullptr, uint32_t(0)); });
(void)({ const Value t8614 = c2_9824->v; ({ const Value t8615[] = {Value(((-num(b_10145)) * 0.5)), Value(((-num(l_10146)) * 0.84))}; invoke(t8614, NM(139), SITE(5630), t8615, uint32_t(2)); }); });
(void)({ const Value t8616 = c2_9824->v; ({ const Value t8617[] = {Value(((-num(b_10145)) * 0.3)), Value(({ double t8618 = ((-num(l_10146)) * 0.84); (t8618 - (num(get(q2_9830, NM(111), SITE(5631))) * 0.8)); })), Value((num(b_10145) * 0.15)), Value(({ double t8619 = ((-num(l_10146)) * 0.84); (t8619 - num(get(q2_9830, NM(111), SITE(5632)))); }))}; invoke(t8616, NM(322), SITE(5633), t8617, uint32_t(4)); }); });
(void)({ const Value t8620 = c2_9824->v; ({ const Value t8621[] = {Value((num(b_10145) * 0.6)), Value(((-num(l_10146)) * 0.9)), Value((num(b_10145) * 0.5)), Value(((-num(l_10146)) * 0.84))}; invoke(t8620, NM(322), SITE(5634), t8621, uint32_t(4)); }); });
(void)({ const Value t8622 = c2_9824->v; invoke(t8622, NM(137), SITE(5635), nullptr, uint32_t(0)); });
(void)({ Value t8624 = c2_9824->v; ({ const Value t8623 = (truthy(get(q2_9830, NM(754), SITE(5636))) ? ink_9851 : pale2_9852); set(t8624, NM(49), t8623, SITE(5637)); t8623; }); });
(void)({ const Value t8625 = c2_9824->v; invoke(t8625, NM(134), SITE(5638), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9844)) {
{
(void)({ const Value t8626 = c2_9824->v; invoke(t8626, NM(132), SITE(5639), nullptr, uint32_t(0)); });
(void)({ const Value t8627 = c2_9824->v; ({ const Value t8628[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU15_687)}; invoke(t8627, NM(146), SITE(5640), t8628, uint32_t(5)); }); });
(void)({ const Value t8629 = TX(502); set(c2_9824->v, NM(49), t8629, SITE(5641)); t8629; });
(void)({ const Value t8630 = c2_9824->v; invoke(t8630, NM(134), SITE(5642), nullptr, uint32_t(0)); });
(void)({ const Value t8631 = TX(310); set(c2_9824->v, NM(131), t8631, SITE(5643)); t8631; });
(void)({ const double t8632 = 0.012; set(c2_9824->v, NM(135), Value(t8632), SITE(5644)); t8632; });
(void)({ const Value t8633 = c2_9824->v; invoke(t8633, NM(136), SITE(5645), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t8635 = ({ const Value t8634 = get(q2_9830, NM(111), SITE(5646)); !truthy(t8634) ? t8634 : Value(!young_9835); }); !truthy(t8635) ? t8635 : Value(!truthy(get(q2_9830, NM(724), SITE(5647)))); }))) {
{
double s1_10158 = (0.02 * num(({ const Value t8636[] = {add(Value((num(T4_9837) * 1.9)), id_9836)}; call(G.sin3_688, undefined, t8636, uint32_t(1)); })));
(void)({ const Value t8637 = c2_9824->v; invoke(t8637, NM(132), SITE(5648), nullptr, uint32_t(0)); });
(void)({ const Value t8638 = c2_9824->v; ({ const Value t8639[] = {Value(0.13), Value((-0.09))}; invoke(t8638, NM(139), SITE(5649), t8639, uint32_t(2)); }); });
(void)({ const Value t8640 = c2_9824->v; ({ const Value t8641[] = {Value((0.13 + s1_10158)), Value(((-0.09) - (num(get(q2_9830, NM(111), SITE(5650))) * 0.7))), Value((0.19 + (s1_10158 * 2.0))), Value(((-0.1) - num(get(q2_9830, NM(111), SITE(5651)))))}; invoke(t8640, NM(322), SITE(5652), t8641, uint32_t(4)); }); });
(void)({ const Value t8642 = c2_9824->v; ({ const Value t8643[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t8642, NM(322), SITE(5653), t8643, uint32_t(4)); }); });
(void)({ const Value t8644 = c2_9824->v; invoke(t8644, NM(137), SITE(5654), nullptr, uint32_t(0)); });
(void)({ Value t8646 = c2_9824->v; ({ const Value t8645 = (truthy(get(q2_9830, NM(754), SITE(5655))) ? ink_9851 : pale2_9852); set(t8646, NM(49), t8645, SITE(5656)); t8645; }); });
(void)({ const Value t8647 = c2_9824->v; invoke(t8647, NM(134), SITE(5657), nullptr, uint32_t(0)); });
if (fine_9839) {
{
(void)({ Value t8649 = c2_9824->v; ({ const double t8648 = (num(al_9862) * 0.5); set(t8649, NM(151), Value(t8648), SITE(5658)); t8648; }); });
(void)({ const Value t8650 = line8_9843; set(c2_9824->v, NM(131), t8650, SITE(5659)); t8650; });
(void)({ const double t8651 = lw_9842; set(c2_9824->v, NM(135), Value(t8651), SITE(5660)); t8651; });
(void)({ const Value t8652 = c2_9824->v; invoke(t8652, NM(136), SITE(5661), nullptr, uint32_t(0)); });
(void)({ const Value t8653 = al_9862; set(c2_9824->v, NM(151), t8653, SITE(5662)); t8653; });
}
}
}
}
if (truthy(({ const bool t8659 = near11_9840; !t8659 ? Value(t8659) : ({ const Value t8658 = chew_9858; truthy(t8658) ? t8658 : ({ const Value t8657 = ({ const Value t8655 = ({ const Value t8654 = get(q2_9830, NM(758), SITE(5663)); !truthy(t8654) ? t8654 : Value(!truthy(itch_9856)); }); !truthy(t8655) ? t8655 : Value(!truthy(eat_9863)); }); !truthy(t8657) ? t8657 : Value(less(({ const Value t8656[] = {T4_9837, id_9836, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_727, undefined, t8656, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_10159 = (truthy(chew_9858) ? (0.012 + (0.012 * num(chew_9858))) : 0.035); const Value t8660 = listOf(get(q2_9830, NM(776), SITE(5664))); Value a2_10160 = element(t8660, 0.0); Value b_10161 = element(t8660, 1.0); Value d_10162 = element(t8660, 2.0); Value e_10163 = element(t8660, 3.0);
(void)({ const Value t8661 = c2_9824->v; invoke(t8661, NM(132), SITE(5665), nullptr, uint32_t(0)); });
(void)({ const Value t8662 = c2_9824->v; ({ const Value t8663[] = {d_10162, add(e_10163, Value(0.01))}; invoke(t8662, NM(139), SITE(5666), t8663, uint32_t(2)); }); });
(void)({ const Value t8664 = c2_9824->v; ({ const Value t8665[] = {Value((num(a2_10160) - 0.02)), Value(((num(b_10161) - 0.05) - j_10159)), Value((num(a2_10160) - 0.012)), Value((num(b_10161) - (j_10159 * 0.6)))}; invoke(t8664, NM(322), SITE(5667), t8665, uint32_t(4)); }); });
(void)({ const Value t8666 = c2_9824->v; ({ const Value t8667[] = {Value((num(a2_10160) - 0.02)), add(b_10161, Value(0.01))}; invoke(t8666, NM(138), SITE(5668), t8667, uint32_t(2)); }); });
(void)({ const Value t8668 = c2_9824->v; invoke(t8668, NM(137), SITE(5669), nullptr, uint32_t(0)); });
(void)({ Value t8671 = c2_9824->v; ({ const Value t8670 = ({ const Value t8669[] = {hcol_9850, TX(453), Value(0.16)}; call(G.blend2_702, undefined, t8669, uint32_t(3)); }); set(t8671, NM(49), t8670, SITE(5670)); t8670; }); });
(void)({ const Value t8672 = c2_9824->v; invoke(t8672, NM(134), SITE(5671), nullptr, uint32_t(0)); });
if (!truthy(chew_9858)) {
{
(void)({ const Value t8673 = c2_9824->v; invoke(t8673, NM(132), SITE(5672), nullptr, uint32_t(0)); });
(void)({ const Value t8674 = c2_9824->v; ({ const Value t8675[] = {Value((num(a2_10160) - 0.06)), Value(({ double t8677 = (num(b_10161) - 0.045); (t8677 - (0.008 * num(({ const Value t8676[] = {Value((num(T4_9837) * 16.0))}; call(G.sin3_688, undefined, t8676, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU15_687)}; invoke(t8674, NM(133), SITE(5673), t8675, uint32_t(7)); }); });
(void)({ const Value t8678 = TX(503); set(c2_9824->v, NM(49), t8678, SITE(5674)); t8678; });
(void)({ const Value t8679 = c2_9824->v; invoke(t8679, NM(134), SITE(5675), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8680[] = {c2_9824->v, glue({TX(504), name_9825, TX(470), hcol_9850, TX(470), base9_9847, TX(470), other2_9849, TX(470), pat_9848, TX(470), ({ const Value t8681 = white2_10140; truthy(t8681) ? t8681 : TX(26); }), TX(470), Value(fine_9839), Value(near11_9840), TX(470), Value((truthy(given2_9846) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f618(Value(function(w627, "", 0, {hcol_9850, Value(reinterpret_cast<uint64_t>(c2_9824), 0), q2_9830, Value(fine_9839), white2_10140, o_9829, pat_9848, other2_9849, pale2_9852, base9_9847, Value(near11_9840), suit2_9844}, 2)), c2_9824)}; call(G.still3_708, undefined, t8680, uint32_t(4)); });
(void)({ Arr* t8682 = array(1); spread(t8682, get(q2_9830, NM(772), SITE(5676))); const Value t8682r = call(eyeAt_10138, undefined, t8682->a, uint32_t(t8682->n)); keep(t8682); t8682r; });
if (near11_9840) {
{
const Value t8683 = listOf(get(q2_9830, NM(507), SITE(5677))); Value nx_10176 = element(t8683, 0.0); Value ny_10177 = element(t8683, 1.0); double n3_10178 = 0.014;
(void)({ Value t8686 = c2_9824->v; ({ const Value t8685 = (truthy(get(q2_9830, NM(775), SITE(5679))) ? TX(498) : (truthy(get(q2_9830, NM(207), SITE(5678))) ? ({ const Value t8684[] = {base9_9847, TX(499), Value(0.5)}; call(G.blend2_702, undefined, t8684, uint32_t(3)); }) : TX(505))); set(t8686, NM(49), t8685, SITE(5680)); t8685; }); });
(void)({ const Value t8687 = c2_9824->v; invoke(t8687, NM(132), SITE(5681), nullptr, uint32_t(0)); });
if (truthy(get(q2_9830, NM(207), SITE(5682)))) {
{
(void)({ const Value t8688 = c2_9824->v; ({ const Value t8689[] = {add(nx_10176, Value(0.015)), Value((num(ny_10177) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU15_687)}; invoke(t8688, NM(133), SITE(5683), t8689, uint32_t(7)); }); });
(void)({ const Value t8690 = c2_9824->v; invoke(t8690, NM(134), SITE(5684), nullptr, uint32_t(0)); });
(void)({ const Value t8691 = c2_9824->v; invoke(t8691, NM(132), SITE(5685), nullptr, uint32_t(0)); });
(void)({ const Value t8692 = TX(500); set(c2_9824->v, NM(49), t8692, SITE(5686)); t8692; });
(void)({ const Value t8693 = c2_9824->v; ({ const Value t8694[] = {add(nx_10176, Value(0.02)), add(ny_10177, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8693, NM(133), SITE(5687), t8694, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t8696 = ({ const Value t8695 = get(q2_9830, NM(770), SITE(5688)); truthy(t8695) ? t8695 : get(q2_9830, NM(775), SITE(5689)); }); truthy(t8696) ? t8696 : get(q2_9830, NM(732), SITE(5690)); }))) {
(void)({ const Value t8697 = c2_9824->v; ({ const Value t8698[] = {Value((num(nx_10176) - 0.004)), ny_10177, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8697, NM(133), SITE(5691), t8698, uint32_t(7)); }); });
} else {
(void)({ const Value t8699 = c2_9824->v; ({ const Value t8700[] = {Value((num(nx_10176) - 0.012)), ny_10177, Value((n3_10178 * 1.3)), Value((n3_10178 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU15_687)}; invoke(t8699, NM(133), SITE(5692), t8700, uint32_t(7)); }); });
}
}
(void)({ const Value t8701 = c2_9824->v; invoke(t8701, NM(134), SITE(5693), nullptr, uint32_t(0)); });
const Value t8702 = listOf(get(q2_9830, NM(776), SITE(5694))); Value a2_10179 = element(t8702, 0.0); Value b_10180 = element(t8702, 1.0); Value d_10181 = element(t8702, 2.0); Value e_10182 = element(t8702, 3.0);
(void)({ const Value t8703 = c2_9824->v; invoke(t8703, NM(132), SITE(5695), nullptr, uint32_t(0)); });
(void)({ const Value t8704 = c2_9824->v; ({ const Value t8705[] = {a2_10179, b_10180}; invoke(t8704, NM(139), SITE(5696), t8705, uint32_t(2)); }); });
(void)({ const Value t8706 = c2_9824->v; ({ const Value t8707[] = {Value((num(add(a2_10179, d_10181)) / 2.0)), Value(({ double t8708 = (num(b_10180) - 0.012); (t8708 - (0.01 * num(chew_9858))); })), d_10181, e_10182}; invoke(t8706, NM(322), SITE(5697), t8707, uint32_t(4)); }); });
(void)({ const Value t8709 = TX(506); set(c2_9824->v, NM(131), t8709, SITE(5698)); t8709; });
(void)({ Value t8712 = c2_9824->v; ({ const Value t8711 = ({ const Value t8710[] = {Value(0.008), Value((0.6 / m3_9833))}; call(G.max3_691, undefined, t8710, uint32_t(2)); }); set(t8712, NM(135), t8711, SITE(5699)); t8711; }); });
(void)({ const Value t8713 = c2_9824->v; invoke(t8713, NM(136), SITE(5700), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8714 = get(q2_9830, NM(771), SITE(5701)); !truthy(t8714) ? t8714 : Value(close3_9841); }))) {
{
(void)({ const Value t8715 = c2_9824->v; invoke(t8715, NM(132), SITE(5702), nullptr, uint32_t(0)); });
for (Walk t8716(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t8716.next();) { Value e2_10183 = t8716.now();
{
(void)({ const Value t8717 = c2_9824->v; ({ const Value t8718[] = {Value(0.2), Value((0.0 + (num(e2_10183) * 0.4)))}; invoke(t8717, NM(139), SITE(5703), t8718, uint32_t(2)); }); });
(void)({ const Value t8719 = c2_9824->v; ({ const Value t8720[] = {Value(0.34), e2_10183}; invoke(t8719, NM(138), SITE(5704), t8720, uint32_t(2)); }); });
}
}
(void)({ const Value t8721 = TX(507); set(c2_9824->v, NM(131), t8721, SITE(5705)); t8721; });
(void)({ const double t8722 = 0.005; set(c2_9824->v, NM(135), Value(t8722), SITE(5706)); t8722; });
(void)({ const Value t8723 = c2_9824->v; invoke(t8723, NM(136), SITE(5707), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t8724 = get(q2_9830, NM(777), SITE(5708)); !truthy(t8724) ? t8724 : Value(near11_9840); }))) {
{
(void)({ const Value t8725 = c2_9824->v; invoke(t8725, NM(132), SITE(5709), nullptr, uint32_t(0)); });
(void)({ const Value t8726 = c2_9824->v; ({ const Value t8727[] = {Value(0.27), Value((-0.08))}; invoke(t8726, NM(139), SITE(5710), t8727, uint32_t(2)); }); });
(void)({ const Value t8728 = c2_9824->v; ({ const Value t8729[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t8728, NM(322), SITE(5711), t8729, uint32_t(4)); }); });
(void)({ const Value t8730 = TX(508); set(c2_9824->v, NM(131), t8730, SITE(5712)); t8730; });
(void)({ const double t8731 = 0.02; set(c2_9824->v, NM(135), Value(t8731), SITE(5713)); t8731; });
(void)({ const Value t8732 = c2_9824->v; invoke(t8732, NM(136), SITE(5714), nullptr, uint32_t(0)); });
}
}
(void)f597(false, q2_9830, young_9835, o_9829, near11_9840, m3_9833, c2_9824, close3_9841, face4_9898, id_9836);
if (truthy(get(q2_9830, NM(764), SITE(5715)))) {
(void)({ Value t8733 = get(q2_9830, NM(764), SITE(5716)); f596(t8733, false, Value(1.0), ((equal(pat_9848, TX(492)) || (equal(pat_9848, TX(509)) && !equal(element(get(q2_9830, NM(764), SITE(5717)), 5.0), TX(452)))) ? other2_9849 : (equal(pat_9848, TX(433)) ? hcol_9850 : hcol_9850)), hcol_9850, flick22_9860, flick3_9859, face4_9898, ha_9892, step3_9838, ph_9864, eat_9863, c2_9824, near11_9840, al_9862, line8_9843, lw_9842, hs_9889); });
}
if (truthy(({ const Value t8735 = ({ const Value t8734 = get(q2_9830, NM(746), SITE(5718)); !truthy(t8734) ? t8734 : Value(fine_9839); }); !truthy(t8735) ? t8735 : Value(!truthy(suit2_9844)); }))) {
{
(void)({ const Value t8736 = c2_9824->v; invoke(t8736, NM(132), SITE(5719), nullptr, uint32_t(0)); });
(void)({ const Value t8737 = c2_9824->v; ({ const Value t8738[] = {Value((-0.03)), Value(0.12)}; invoke(t8737, NM(139), SITE(5720), t8738, uint32_t(2)); }); });
(void)({ const Value t8739 = c2_9824->v; ({ const Value t8740[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t8739, NM(322), SITE(5721), t8740, uint32_t(4)); }); });
(void)({ const Value t8741 = c2_9824->v; ({ const Value t8742[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t8741, NM(322), SITE(5722), t8742, uint32_t(4)); }); });
(void)({ const Value t8743 = c2_9824->v; invoke(t8743, NM(137), SITE(5723), nullptr, uint32_t(0)); });
(void)({ Value t8746 = c2_9824->v; ({ const Value t8745 = (equal(pat_9848, TX(447)) ? other2_9849 : ({ const Value t8744[] = {base9_9847, TX(446), Value((equal(pat_9848, TX(432)) ? 0.15 : 0.72))}; call(G.blend2_702, undefined, t8744, uint32_t(3)); })); set(t8746, NM(49), t8745, SITE(5724)); t8745; }); });
(void)({ const Value t8747 = c2_9824->v; invoke(t8747, NM(134), SITE(5725), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9844)) {
{
(void)({ const Value t8748 = c2_9824->v; invoke(t8748, NM(132), SITE(5726), nullptr, uint32_t(0)); });
(void)({ const Value t8749 = c2_9824->v; ({ const Value t8750[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU15_687)}; invoke(t8749, NM(146), SITE(5727), t8750, uint32_t(5)); }); });
(void)({ const Value t8751 = TX(502); set(c2_9824->v, NM(49), t8751, SITE(5728)); t8751; });
(void)({ const Value t8752 = c2_9824->v; invoke(t8752, NM(134), SITE(5729), nullptr, uint32_t(0)); });
(void)({ const Value t8753 = TX(310); set(c2_9824->v, NM(131), t8753, SITE(5730)); t8753; });
(void)({ Value t8756 = c2_9824->v; ({ const Value t8755 = ({ const Value t8754[] = {Value(0.012), Value((0.8 / m3_9833))}; call(G.max3_691, undefined, t8754, uint32_t(2)); }); set(t8756, NM(135), t8755, SITE(5731)); t8755; }); });
(void)({ const Value t8757 = c2_9824->v; invoke(t8757, NM(136), SITE(5732), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ const Value t8758 = c2_9824->v; invoke(t8758, NM(132), SITE(5733), nullptr, uint32_t(0)); });
(void)({ const Value t8759 = c2_9824->v; ({ const Value t8760[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t8759, NM(146), SITE(5734), t8760, uint32_t(5)); }); });
(void)({ const Value t8761 = TX(311); set(c2_9824->v, NM(131), t8761, SITE(5735)); t8761; });
(void)({ const Value t8762 = c2_9824->v; invoke(t8762, NM(136), SITE(5736), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// iguana 24990
Value f659(Value c2_10497_p, Value x_10498, Value y_10499, Value m0_10500, Value o_10501) { Globals& G = *now_; Box* c2_10497 = box(c2_10497_p); 
(void)call(G.iguanaReady_765, undefined, nullptr, uint32_t(0));
Value K_10502 = f641(c2_10497->v, x_10498, y_10499, m0_10500, o_10501); const Value t10167 = K_10502; needObject(t10167); Value id_10503 = get(t10167, NM(1), SITE(6525)); Value T4_10504 = get(t10167, NM(798), SITE(6526)); Value base9_10505 = get(t10167, NM(799), SITE(6527)); Value near11_10506 = get(t10167, NM(173), SITE(6528)); Value fine_10507 = get(t10167, NM(801), SITE(6529)); Value close3_10508 = get(t10167, NM(802), SITE(6530)); Value al_10509 = get(t10167, NM(234), SITE(6531)); Value eat_10510 = get(t10167, NM(727), SITE(6532)); bool go4_10511 = ({ Value t10168 = get(o_10501, NM(79), SITE(6533)); !equal(t10168, ({ 0.0; undefined; })); }); double ph_10512 = (go4_10511 ? ({ Value t10169 = get(o_10501, NM(79), SITE(6534)); (num(t10169) / G.TAU16_739); }) : 0.0); Value bob_10513 = (truthy(({ const Value t10172 = ({ const Value t10171 = near11_10506; !truthy(t10171) ? t10171 : Value(!go4_10511); }); !truthy(t10172) ? t10172 : Value(!truthy(eat_10510)); })) ? ({ const Value t10170[] = {T4_10504, id_10503, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_727, undefined, t10170, uint32_t(8)); }) : Value(0.0)); double flap_10514 = ({ double t10173 = (0.35 + (0.65 * num(bob_10513))); (t10173 * (1.0 - (0.8 * num(eat_10510)))); }); Value dark4_10515 = ({ const Value t10174[] = {base9_10505, TX(571), Value(0.55)}; call(G.blend2_702, undefined, t10174, uint32_t(3)); }); Value pale2_10516 = ({ const Value t10175[] = {base9_10505, TX(572), Value(0.45)}; call(G.blend2_702, undefined, t10175, uint32_t(3)); }); double up6_10517 = (go4_10511 ? (0.012 * num(({ const Value t10176[] = {({ const Value t10177[] = {Value((ph_10512 * G.TAU16_739))}; call(G.sin4_740, undefined, t10177, uint32_t(1)); })}; call(G.abs3_744, undefined, t10176, uint32_t(1)); }))) : 0.0);

(void)f660(1.0, go4_10511, ph_10512, c2_10497, fine_10507, K_10502, base9_10505);
if (truthy(up6_10517)) {
(void)({ const Value t10178 = c2_10497->v; ({ const Value t10179[] = {Value(0.0), Value(up6_10517)}; invoke(t10178, NM(153), SITE(6535), t10179, uint32_t(2)); }); });
}
Value N8_10519 = listed({({ const Value t10180[] = {Value(0.245), Value(0.275), eat_10510}; call(G.mix_26, undefined, t10180, uint32_t(3)); }), ({ const Value t10181[] = {Value(0.262), Value(0.175), eat_10510}; call(G.mix_26, undefined, t10181, uint32_t(3)); })}); double turn4_10520 = ({ double t10187 = ({ double t10184 = (0.1 - (0.5 * num(eat_10510))); (t10184 + ({ double t10183 = (0.16 * num(bob_10513)); (t10183 * num(({ const Value t10182[] = {Value((num(T4_10504) * 7.5))}; call(G.sin4_740, undefined, t10182, uint32_t(1)); }))); })); }); (t10187 - (truthy(eat_10510) ? (0.08 * num(({ const Value t10185[] = {({ const Value t10186[] = {Value((num(T4_10504) * 5.0))}; call(G.sin4_740, undefined, t10186, uint32_t(1)); })}; call(G.abs3_744, undefined, t10185, uint32_t(1)); }))) : 0.0)); });
Box* A3_10521 = box(al_10509);

(void)({ Value t10188 = add(TX(555), get(K_10502, NM(195), SITE(6536))); Value t10189 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f662(t10188, t10189, Value(function(w664, "", 0, {fine_10507, Value(reinterpret_cast<uint64_t>(A3_10521), 0), K_10502, Value(reinterpret_cast<uint64_t>(c2_10497), 0), base9_10505, close3_10508}, 2)), c2_10497, base9_10505, fine_10507, near11_10506, close3_10508, al_10509, A3_10521, K_10502); });
Value chin_10524 = f665(0.135, (-0.036), N8_10519, turn4_10520); Value thr_10525 = f665((-0.02), (-0.05), N8_10519, turn4_10520);
(void)({ const Value t10190 = c2_10497->v; invoke(t10190, NM(132), SITE(6537), nullptr, uint32_t(0)); });
(void)({ Value t10192 = c2_10497->v; Value t10193 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t10191[] = {Value(0.225), Value(0.17), eat_10510}; call(G.mix_26, undefined, t10191, uint32_t(3)); })}), f665((-0.005), 0.0, N8_10519, turn4_10520)}); f588(t10192, t10193, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t10194 = K_10502; ({ const Value t10195[] = {base9_10505}; invoke(t10194, NM(134), SITE(6538), t10195, uint32_t(1)); }); });
(void)({ const Value t10196 = c2_10497->v; invoke(t10196, NM(132), SITE(6539), nullptr, uint32_t(0)); });
(void)({ const Value t10197 = c2_10497->v; ({ const Value t10198[] = {element(chin_10524, 0.0), element(chin_10524, 1.0)}; invoke(t10197, NM(139), SITE(6540), t10198, uint32_t(2)); }); });
(void)({ const Value t10199 = c2_10497->v; ({ const Value t10200[] = {add(element(chin_10524, 0.0), Value(0.01)), ({ const Value t10201[] = {Value(0.03), Value(((num(element(chin_10524, 1.0)) - 0.06) - (0.05 * flap_10514)))}; call(G.max4_742, undefined, t10201, uint32_t(2)); }), Value((num(element(chin_10524, 0.0)) - 0.045)), ({ const Value t10202[] = {Value(0.012), Value(((num(element(chin_10524, 1.0)) - 0.075) - (0.085 * flap_10514)))}; call(G.max4_742, undefined, t10202, uint32_t(2)); })}; invoke(t10199, NM(322), SITE(6541), t10200, uint32_t(4)); }); });
(void)({ const Value t10203 = c2_10497->v; ({ const Value t10204[] = {Value((num(element(thr_10525, 0.0)) - 0.01)), ({ const Value t10205[] = {Value(0.02), Value(((num(element(thr_10525, 1.0)) - 0.05) - (0.05 * flap_10514)))}; call(G.max4_742, undefined, t10205, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t10203, NM(322), SITE(6542), t10204, uint32_t(4)); }); });
(void)({ const Value t10206 = c2_10497->v; ({ const Value t10207[] = {element(thr_10525, 0.0), add(element(thr_10525, 1.0), Value(0.02))}; invoke(t10206, NM(138), SITE(6543), t10207, uint32_t(2)); }); });
(void)({ const Value t10208 = c2_10497->v; invoke(t10208, NM(137), SITE(6544), nullptr, uint32_t(0)); });
(void)({ const Value t10209 = K_10502; invoke(t10209, NM(306), SITE(6545), nullptr, uint32_t(0)); });
(void)({ const Value t10210 = K_10502; ({ const Value t10211[] = {({ const Value t10212[] = {base9_10505, TX(573), Value(0.3)}; call(G.blend2_702, undefined, t10212, uint32_t(3)); })}; invoke(t10210, NM(134), SITE(6546), t10211, uint32_t(1)); }); });
if (truthy(near11_10506)) {
{
(void)({ const Value t10213 = c2_10497->v; invoke(t10213, NM(132), SITE(6547), nullptr, uint32_t(0)); });
for (Walk t10214(listed({Value(0.2), Value(0.42), Value(0.64)})); t10214.next();) { Value k_10555 = t10214.now();
{
double X_10556 = ({ Value t10215 = add(element(chin_10524, 0.0), Value(0.004)); (num(t10215) - (0.02 * num(k_10555))); }); double Y_10557 = ({ Value t10216 = element(chin_10524, 1.0); (num(t10216) - ((0.09 + (0.1 * flap_10514)) * num(k_10555))); });
(void)({ const Value t10217 = c2_10497->v; ({ const Value t10218[] = {Value(X_10556), Value(Y_10557)}; invoke(t10217, NM(139), SITE(6548), t10218, uint32_t(2)); }); });
(void)({ const Value t10219 = c2_10497->v; ({ const Value t10220[] = {Value((X_10556 + 0.02)), Value((Y_10557 - 0.012))}; invoke(t10219, NM(138), SITE(6549), t10220, uint32_t(2)); }); });
(void)({ const Value t10221 = c2_10497->v; ({ const Value t10222[] = {Value((X_10556 - 0.003)), Value((Y_10557 - 0.02))}; invoke(t10221, NM(138), SITE(6550), t10222, uint32_t(2)); }); });
}
}
(void)({ const Value t10223 = K_10502; ({ const Value t10224[] = {({ const Value t10225[] = {base9_10505, TX(574), Value(0.4)}; call(G.blend2_702, undefined, t10225, uint32_t(3)); })}; invoke(t10223, NM(134), SITE(6551), t10224, uint32_t(1)); }); });
}
}
if (truthy(fine_10507)) {
{
Value a2_10558 = f665(0.035, 0.08, N8_10519, turn4_10520); Value b_10559 = listed({Value(0.14), Value(0.296)}); double n3_10560 = 8.0;
(void)({ const Value t10226 = c2_10497->v; invoke(t10226, NM(132), SITE(6552), nullptr, uint32_t(0)); });
{ double i_10561 = 0.0;
for (; (i_10561 <= n3_10560); (i_10561 = (i_10561 + 1.0))) {
{
double u_10562 = (i_10561 / n3_10560); Value X_10563 = ({ const Value t10228[] = {element(a2_10558, 0.0), element(b_10559, 0.0), Value(u_10562)}; call(G.mix_26, undefined, t10228, uint32_t(3)); }); Value Y_10564 = ({ Value t10231 = ({ const Value t10229[] = {element(a2_10558, 1.0), element(b_10559, 1.0), Value(u_10562)}; call(G.mix_26, undefined, t10229, uint32_t(3)); }); add(t10231, Value((0.012 * num(({ const Value t10230[] = {Value((u_10562 * num(G.PI5_745)))}; call(G.sin4_740, undefined, t10230, uint32_t(1)); }))))); }); double h4_10565 = (0.034 + (0.03 * u_10562));
(void)({ const Value t10232 = c2_10497->v; ({ const Value t10233[] = {add(X_10563, Value(0.012)), Value((num(Y_10564) - 0.012))}; invoke(t10232, NM(139), SITE(6553), t10233, uint32_t(2)); }); });
(void)({ const Value t10234 = c2_10497->v; ({ const Value t10235[] = {add(X_10563, Value(0.002)), add(Y_10564, Value((h4_10565 * 0.6))), Value((num(X_10563) - (h4_10565 * 0.6))), add(Y_10564, Value(h4_10565))}; invoke(t10234, NM(322), SITE(6554), t10235, uint32_t(4)); }); });
(void)({ const Value t10236 = c2_10497->v; ({ const Value t10237[] = {Value((num(X_10563) - 0.012)), add(Y_10564, Value((h4_10565 * 0.3))), Value((num(X_10563) - 0.012)), Value((num(Y_10564) - 0.012))}; invoke(t10236, NM(322), SITE(6555), t10237, uint32_t(4)); }); });
}
} }
(void)({ const Value t10238 = K_10502; ({ const Value t10239[] = {({ const Value t10240[] = {base9_10505, TX(575), Value(0.5)}; call(G.blend2_702, undefined, t10240, uint32_t(3)); })}; invoke(t10238, NM(134), SITE(6556), t10239, uint32_t(1)); }); });
}
}
(void)({ const Value t10241 = c2_10497->v; invoke(t10241, NM(54), SITE(6557), nullptr, uint32_t(0)); });
(void)({ const Value t10242 = c2_10497->v; ({ const Value t10243[] = {element(N8_10519, 0.0), element(N8_10519, 1.0)}; invoke(t10242, NM(153), SITE(6558), t10243, uint32_t(2)); }); });
(void)({ const Value t10244 = c2_10497->v; ({ const Value t10245[] = {Value(turn4_10520)}; invoke(t10244, NM(526), SITE(6559), t10245, uint32_t(1)); }); });
if (truthy(fine_10507)) {
{
(void)({ Value t10247 = c2_10497->v; ({ const double t10246 = (num(al_10509) * num(get(K_10502, NM(160), SITE(6560)))); set(t10247, NM(151), Value(t10246), SITE(6561)); t10246; }); });
(void)({ Value t10249 = c2_10497->v; ({ const Value t10248 = get(K_10502, NM(195), SITE(6562)); set(t10249, NM(131), t10248, SITE(6563)); t10248; }); });
(void)({ Value t10251 = c2_10497->v; ({ const double t10250 = (num(get(K_10502, NM(800), SITE(6564))) * 2.0); set(t10251, NM(135), Value(t10250), SITE(6565)); t10250; }); });
(void)({ const Value t10252 = c2_10497->v; ({ const Value t10253[] = {get(G.IG_764, NM(155), SITE(6566))}; invoke(t10252, NM(136), SITE(6567), t10253, uint32_t(1)); }); });
(void)({ const Value t10254 = al_10509; set(c2_10497->v, NM(151), t10254, SITE(6568)); t10254; });
}
}
Value hc_10526 = ({ const Value t10255[] = {base9_10505, TX(576), Value(0.12)}; call(G.blend2_702, undefined, t10255, uint32_t(3)); });
(void)({ const Value t10256 = hc_10526; set(c2_10497->v, NM(49), t10256, SITE(6569)); t10256; });
(void)({ const Value t10257 = c2_10497->v; ({ const Value t10258[] = {get(G.IG_764, NM(155), SITE(6570))}; invoke(t10257, NM(134), SITE(6571), t10258, uint32_t(1)); }); });
(void)({ const Value t10259 = c2_10497->v; invoke(t10259, NM(132), SITE(6572), nullptr, uint32_t(0)); });
(void)({ const Value t10260 = c2_10497->v; ({ const Value t10261[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU16_739)}; invoke(t10260, NM(133), SITE(6573), t10261, uint32_t(7)); }); });
(void)({ const Value t10262 = K_10502; ({ const Value t10263[] = {base9_10505}; invoke(t10262, NM(134), SITE(6574), t10263, uint32_t(1)); }); });
if (truthy(near11_10506)) {
{
(void)({ const Value t10264 = c2_10497->v; invoke(t10264, NM(132), SITE(6575), nullptr, uint32_t(0)); });
(void)({ const Value t10265[] = {c2_10497->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_749, undefined, t10265, uint32_t(2)); });
(void)({ const Value t10266 = K_10502; ({ const Value t10267[] = {({ const Value t10268[] = {hc_10526, TX(577), Value(0.16)}; call(G.blend2_702, undefined, t10268, uint32_t(3)); })}; invoke(t10266, NM(134), SITE(6576), t10267, uint32_t(1)); }); });
(void)({ const Value t10269 = c2_10497->v; invoke(t10269, NM(132), SITE(6577), nullptr, uint32_t(0)); });
(void)({ const Value t10270 = c2_10497->v; ({ const Value t10271[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU16_739)}; invoke(t10270, NM(146), SITE(6578), t10271, uint32_t(5)); }); });
(void)({ const Value t10272 = K_10502; ({ const Value t10273[] = {pale2_10516}; invoke(t10272, NM(134), SITE(6579), t10273, uint32_t(1)); }); });
(void)({ const Value t10274 = K_10502; ({ const Value t10275[] = {TX(578), get(K_10502, NM(800), SITE(6580))}; invoke(t10274, NM(271), SITE(6581), t10275, uint32_t(2)); }); });
(void)({ const Value t10276 = c2_10497->v; invoke(t10276, NM(132), SITE(6582), nullptr, uint32_t(0)); });
(void)({ const Value t10277 = c2_10497->v; ({ const Value t10278[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU16_739)}; invoke(t10277, NM(133), SITE(6583), t10278, uint32_t(7)); }); });
(void)({ const Value t10279 = K_10502; ({ const Value t10280[] = {dark4_10515}; invoke(t10279, NM(134), SITE(6584), t10280, uint32_t(1)); }); });
(void)({ const Value t10281 = c2_10497->v; invoke(t10281, NM(132), SITE(6585), nullptr, uint32_t(0)); });
(void)({ const Value t10282 = c2_10497->v; ({ const Value t10283[] = {Value(0.205), Value(((-0.006) - (truthy(eat_10510) ? (0.004 * num(({ const Value t10284[] = {Value((num(T4_10504) * 9.0))}; call(G.sin4_740, undefined, t10284, uint32_t(1)); }))) : 0.0)))}; invoke(t10282, NM(139), SITE(6586), t10283, uint32_t(2)); }); });
(void)({ const Value t10285 = c2_10497->v; ({ const Value t10286[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t10285, NM(322), SITE(6587), t10286, uint32_t(4)); }); });
(void)({ const Value t10287 = K_10502; ({ const Value t10288[] = {TX(579), Value(0.006)}; invoke(t10287, NM(271), SITE(6588), t10288, uint32_t(2)); }); });
(void)({ const Value t10289 = c2_10497->v; invoke(t10289, NM(132), SITE(6589), nullptr, uint32_t(0)); });
(void)({ const Value t10290 = c2_10497->v; ({ const Value t10291[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU16_739)}; invoke(t10290, NM(146), SITE(6590), t10291, uint32_t(5)); }); });
(void)({ const Value t10292 = K_10502; ({ const Value t10293[] = {TX(580)}; invoke(t10292, NM(134), SITE(6591), t10293, uint32_t(1)); }); });
(void)({ const Value t10294 = c2_10497->v; invoke(t10294, NM(132), SITE(6592), nullptr, uint32_t(0)); });
(void)({ const Value t10295 = c2_10497->v; ({ const Value t10296[] = {Value(0.09), Value(0.058)}; invoke(t10295, NM(139), SITE(6593), t10296, uint32_t(2)); }); });
(void)({ const Value t10297 = c2_10497->v; ({ const Value t10298[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t10297, NM(322), SITE(6594), t10298, uint32_t(4)); }); });
(void)({ const Value t10299 = K_10502; ({ const Value t10300[] = {dark4_10515, Value(0.008)}; invoke(t10299, NM(271), SITE(6595), t10300, uint32_t(2)); }); });
}
}
(void)({ const Value t10301 = K_10502; ({ const Value t10302[] = {Value(0.114), Value(0.04), Value(0.0125), TX(581)}; invoke(t10301, NM(772), SITE(6596), t10302, uint32_t(4)); }); });
(void)({ const Value t10303 = c2_10497->v; invoke(t10303, NM(61), SITE(6597), nullptr, uint32_t(0)); });
if (truthy(up6_10517)) {
(void)({ const Value t10304 = c2_10497->v; ({ const Value t10305[] = {Value(0.0), Value((-up6_10517))}; invoke(t10304, NM(153), SITE(6598), t10305, uint32_t(2)); }); });
}
(void)f660(0.0, go4_10511, ph_10512, c2_10497, fine_10507, K_10502, base9_10505);
if (truthy(fine_10507)) {
{
(void)({ const Value t10306 = c2_10497->v; invoke(t10306, NM(132), SITE(6599), nullptr, uint32_t(0)); });
(void)({ Value t10307 = c2_10497->v; Value t10308 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f588(t10307, t10308, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t10309 = c2_10497->v; invoke(t10309, NM(61), SITE(6600), nullptr, uint32_t(0)); });
return undefined;
}
Value w659(const Call& c) { (void)c;  return Value(f659(c[0], c[1], c[2], c[3], c[4])); }
// part 25025
Value f662(Value key7_10544, Value box10_10545, Value f3_10546, Box* c2_10497, Value base9_10505, Value fine_10507, Value near11_10506, Value close3_10508, Value al_10509, Box* A3_10521, Value K_10502) { Globals& G = *now_; 
return ({ const Value t10352[] = {c2_10497->v, add(add(add(add(add(key7_10544, TX(583)), base9_10505), fine_10507), near11_10506), close3_10508), box10_10545, Value(function(w663, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10497), 0), al_10509, Value(reinterpret_cast<uint64_t>(A3_10521), 0), K_10502, f3_10546}, 2))}; call(G.still3_708, undefined, t10352, uint32_t(4)); });
}
// near11 26180
bool f691(Value v_10855, double r_10856, Value p_10844) { Globals& G = *now_; 
return less(({ const Value t11240[] = {Value((num(v_10855) - num(get(p_10844, NM(829), SITE(7233)))))}; call(G.abs5_858, undefined, t11240, uint32_t(1)); }), Value(r_10856), 0);
}
// near11 26711
Value f725(Value X_11072, Value i_11049) { Globals& G = *now_; 
return ({ const Value t11837[] = {Value((num(X_11072) - num(get(i_11049, NM(81), SITE(7601)))))}; call(G.tarmac_823, undefined, t11837, uint32_t(1)); });
}
Value w725(const Call& c) { (void)c; const Value i_11049 = c.fn->held_()[0]; return Value(f725(c[0], i_11049)); }
// poo 31604
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12685 = c[0]; Value d_12686 = c[1]; Value t20748 = c[2]; if (t20748.undef()) t20748 = Value(1.0); Value big3_12687 = t20748; 
(void)({ const bool t20749 = true; set(d_12686, NM(891), Value(t20749), SITE(13410)); t20749; });
(void)({ const double t20750 = 1.0; set(d_12686, NM(728), Value(t20750), SITE(13411)); t20750; });
(void)(co_await Each{({ const Value t20751 = S37_12685; ({ const Value t20752[] = {({ const Value t20753 = S37_12685; ({ const Value t20754[] = {Value(3.0), Value(5.5)}; invoke(t20753, NM(86), SITE(13412), t20754, uint32_t(2)); }); })}; invoke(t20751, NM(822), SITE(13413), t20752, uint32_t(1)); }); })});
Value p_12688 = ({ const Value t20755 = S37_12685; ({ const Value t20756[] = {TX(5), Value(({ Value t20757 = get(d_12686, NM(0), SITE(13414)); (num(t20757) - ((num(get(d_12686, NM(85), SITE(13415))) * 0.28) * num(big3_12687))); })), add(get(d_12686, NM(74), SITE(13416)), Value(0.05)), Value(150.0), made(SHAPE(184), {big3_12687})}; invoke(t20755, NM(901), SITE(13417), t20756, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20758 = S37_12685; ({ const Value t20759[] = {Value(1.0)}; invoke(t20758, NM(822), SITE(13418), t20759, uint32_t(1)); }); })});
(void)({ const double t20760 = 0.0; set(d_12686, NM(728), Value(t20760), SITE(13419)); t20760; });
(void)(co_await Each{({ const Value t20761 = d_12686; ({ const Value t20762[] = {({ Value t20763 = get(d_12686, NM(0), SITE(13420)); add(t20763, Value((num(get(d_12686, NM(85), SITE(13421))) * 0.5))); })}; invoke(t20761, NM(886), SITE(13422), t20762, uint32_t(1)); }); })});
(void)({ const bool t20764 = false; set(d_12686, NM(891), Value(t20764), SITE(13423)); t20764; });
co_return p_12688;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36645
Value w1447(const Call& c) { (void)c;     Value a2_13355 = c[0]; Value b_13356 = c[1]; 
return Value(({ Value t23381 = element(element(get(a2_13355, NM(190), SITE(15451)), 0.0), 0.0); (num(t23381) - num(element(element(get(b_13356, NM(190), SITE(15452)), 0.0), 0.0))); }));
}
// function 37349
Value w1457(const Call& c) { (void)c;     Value a2_13428 = c[0]; Value b_13429 = c[1]; 
return Value((num(a2_13428) - num(b_13429)));
}
// function 41188
Value w1548(const Call& c) { (void)c;     Value t_14229 = c[0]; 
return ({ const Value t24964 = t_14229; invoke(t24964, NM(1025), SITE(16363), nullptr, uint32_t(0)); });
}
// function 41206
Value w1553(const Call& c) { (void)c;     Value f3_14241 = c[0]; 
return get(f3_14241, NM(202), SITE(16388));
}
// ring5 41970
Value f1596(Value a3_14528, Value b_14529, Value ctx_14255) { Globals& G = *now_; 
(void)({ const Value t26129 = ctx_14255; invoke(t26129, NM(132), SITE(17331), nullptr, uint32_t(0)); });
(void)({ const Value t26130 = ctx_14255; ({ const Value t26131[] = {Value(0.0), Value(0.0), a3_14528, Value(0.0), Value(G.TAU21_1091)}; invoke(t26130, NM(146), SITE(17332), t26131, uint32_t(5)); }); });
(void)({ const Value t26132 = ctx_14255; ({ const Value t26133[] = {b_14529, Value(0.0)}; invoke(t26132, NM(139), SITE(17333), t26133, uint32_t(2)); }); });
(void)({ const Value t26134 = ctx_14255; ({ const Value t26135[] = {Value(0.0), Value(0.0), b_14529, Value(0.0), Value(G.TAU21_1091)}; invoke(t26134, NM(146), SITE(17334), t26135, uint32_t(5)); }); });
return undefined;
}
// near11 43642
Value f1668(Value X_15075, Value world_15054) { Globals& G = *now_; 
return ({ const Value t27346[] = {({ const Value t27347 = world_15054; ({ const Value t27348[] = {X_15075}; invoke(t27347, NM(87), SITE(18112), t27348, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t27346, uint32_t(1)); });
}
Value w1668(const Call& c) { (void)c; const Value world_15054 = c.fn->held_()[0]; return Value(f1668(c[0], world_15054)); }
// share6 48765
double f1844(double s2_16796, double k_16797) { 
return (s2_16796 / (s2_16796 + k_16797));
}
// across2 50703
Value f1892(Value z_17532, Value q2_17533, Value flat9_17534, Value al_17535, Box* ground4_17179, Box* c2_17093, Value box10_17094, Box* right_17124, Box* L2_17146, Box* w_17098, Box* sunX_17131, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(q2_17533)) q2_17533 = ground4_17179->v; if (missing(flat9_17534)) flat9_17534 = Value(false); if (missing(al_17535)) al_17535 = Value(1.0); 
Value g_17536 = ({ const Value t32407 = c2_17093->v; ({ const Value t32408[] = {get(box10_17094, NM(0), SITE(21058)), Value(0.0), right_17124->v, Value(0.0)}; invoke(t32407, NM(225), SITE(21059), t32408, uint32_t(4)); }); }); double a2_17537 = f2113(z_17532, airy2_17184, L2_17146, st4_17096, here3_17117);
double lit__17538 = (less(get(L2_17146->v, NM(581), SITE(21061)), Value(0.01), 1) ? ({ double t32410 = (0.14 + (0.11 * num(({ const Value t32409[] = {z_17532, Value(60.0), Value(600.0)}; call(G.ease_28, undefined, t32409, uint32_t(3)); })))); (t32410 * num(get(L2_17146->v, NM(581), SITE(21060)))); }) : 0.0);
{ double i_17539 = 0.0;
for (; (i_17539 <= 4.0); (i_17539 = (i_17539 + 1.0))) {
{
double d_17540 = ({ double t32413 = (num(({ Value t32412 = get(box10_17094, NM(0), SITE(21062)); add(t32412, Value(((num(w_17098->v) * i_17539) / 4.0))); })) - num(sunX_17131->v)); (t32413 / (num(w_17098->v) * 0.42)); });
(void)({ const Value t32414 = g_17536; ({ const Value t32415[] = {Value((i_17539 / 4.0)), ({ const Value t32416[] = {({ const Value t32417[] = {({ const Value t32418[] = {q2_17533, (truthy(flat9_17534) ? get(L2_17146->v, NM(305), SITE(21063)) : ({ const Value t32419 = L2_17146->v; ({ const Value t32420[] = {Value((i_17539 / 4.0))}; invoke(t32419, NM(1287), SITE(21064), t32420, uint32_t(1)); }); })), Value(a2_17537)}; call(G.mixc_1313, undefined, t32418, uint32_t(3)); }), ({ const Value t32421 = L2_17146->v; ({ const Value t32422[] = {Value((i_17539 / 4.0))}; invoke(t32421, NM(317), SITE(21065), t32422, uint32_t(1)); }); }), Value((lit__17538 + ((0.16 * num(get(L2_17146->v, NM(1288), SITE(21066)))) * std::exp(((-d_17540) * d_17540)))))}; call(G.mixc_1313, undefined, t32417, uint32_t(3)); }), al_17535}; call(G.css_1312, undefined, t32416, uint32_t(2)); })}; invoke(t32414, NM(226), SITE(21067), t32415, uint32_t(2)); }); });
}
} }
return g_17536;
}
Value w1892(const Call& c) { (void)c; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17094 = c.fn->held_()[2]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_17096 = c.fn->held_()[8]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1892(c[0], c[1], c[2], c[3], ground4_17179, c2_17093, box10_17094, right_17124, L2_17146, w_17098, sunX_17131, airy2_17184, st4_17096, here3_17117)); }
// dim6 50987
Value f1921(Value o_17753, Box* tone3_17186, Value z_17725, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
return ({ const Value t32956[] = {({ const Value t32957[] = {f2114(z_17725, ({ const Value t32958 = L2_17146->v; ({ const Value t32959[] = {o_17753}; invoke(t32958, NM(229), SITE(21337), t32959, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21338)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21339)))))))}; call(G.mixc_1313, undefined, t32957, uint32_t(3)); })}; call(G.css_1312, undefined, t32956, uint32_t(1)); });
}
// top2 52256
double f2007(Value X_18442, Value q2_18425, Value world_17095) { Globals& G = *now_; 
return (({ double t35113 = ({ Value t35112 = get(q2_18425, NM(401), SITE(22612)); (num(t35112) * num(({ const Value t35110[] = {Value(({ double t35111 = (num(X_18442) - num(get(q2_18425, NM(100), SITE(22613)))); Jmin(t35111, (num(get(q2_18425, NM(169), SITE(22614))) - num(X_18442))); })), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t35110, uint32_t(3)); }))); }); (t35113 * (1.0 + (0.3 * f2006(X_18442, MISSING, world_17095)))); }) + 0.15);
}
Value w2007(const Call& c) { (void)c; const Value q2_18425 = c.fn->held_()[0]; const Value world_17095 = c.fn->held_()[1]; return Value(f2007(c[0], q2_18425, world_17095)); }
// low9 52379
Value f2175(Value i_19370, Value V3_17225, Value N__17227, Value A3_17226, Box* PX_17125, Box* X02_17221, double dX_17220, Box* PY_17126, Value P14_17224, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
Value z_19371 = (less(element(V3_17225, i_19370), Value(1.0), 1) ? element(N__17227, i_19370) : Value((num(element(A3_17226, i_19370)) - 1.0)));
return listed({f2094(add(X02_17221->v, Value((num(i_19370) * dX_17220))), z_19371, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value(({ Value t37042 = element(P14_17224, i_19370); (num(t37042) - num((less(element(V3_17225, i_19370), Value(1.0), 1) ? element(V3_17225, i_19370) : Value(0.0)))); })), z_19371, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// function 53590
Value w2200(const Call& c) { (void)c;   const Value T5_19493 = c.fn->held_()[0]; const double y_19486 = num(c.fn->held_()[1]); const double up6_19495 = num(c.fn->held_()[2]);  Value a2_19517 = c[0]; 
return ({ const Value t37202 = listed({get(T5_19493, NM(598), SITE(23872)), get(T5_19493, NM(599), SITE(23873))}); ({ const Value t37203[] = {Value(function(w2201, "", 1, {Value(y_19486), Value(up6_19495), a2_19517}, 2))}; invoke(t37202, NM(41), SITE(23874), t37203, uint32_t(1)); }); });
}
// dim6 56547
Value f2251(Value v_19812, Value K_19800, Value L2_19807) { 
return ({ const Value t37867 = K_19800; ({ const Value t37868[] = {({ const Value t37869 = K_19800; ({ const Value t37870[] = {({ const Value t37871 = K_19800; ({ const Value t37872[] = {({ const Value t37873 = L2_19807; ({ const Value t37874[] = {v_19812}; invoke(t37873, NM(229), SITE(24361), t37874, uint32_t(1)); }); }), get(L2_19807, NM(62), SITE(24362)), Value(0.1)}; invoke(t37871, NM(189), SITE(24363), t37872, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L2_19807, NM(179), SITE(24364)))))}; invoke(t37869, NM(189), SITE(24365), t37870, uint32_t(3)); }); })}; invoke(t37867, NM(188), SITE(24366), t37868, uint32_t(1)); }); });
}
Value w2251(const Call& c) { (void)c; const Value K_19800 = c.fn->held_()[0]; const Value L2_19807 = c.fn->held_()[1]; return Value(f2251(c[0], K_19800, L2_19807)); }
// function 63582
Value w2416(const Call& c) { (void)c;   const double h4_20980 = num(c.fn->held_()[0]); const Value C3_20978 = c.fn->held_()[1];  Value K3_20986 = c[0]; Value P15_20987 = c[1]; 
return f2419(K3_20986, P15_20987, 13.0, h4_20980, C3_20978);
}
// rail 63748
Value f2432(Value K_21092) { Globals& G = *now_; 
double z_21093 = 98.0; double m3_21095 = ({ Value t40583 = get(K_21092, NM(154), SITE(26002)); (num(t40583) / num(add(Value(z_21093), get(K_21092, NM(249), SITE(26003))))); }); Value xl_21096 = ({ const Value t40584 = K_21092; ({ const Value t40585[] = {get(K_21092, NM(81), SITE(26004)), Value(z_21093)}; invoke(t40584, NM(260), SITE(26005), t40585, uint32_t(2)); }); }); double Xa_21097 = ({ Value t40586 = get(K_21092, NM(81), SITE(26006)); (num(t40586) - (((num(xl_21096) - num(get(get(K_21092, NM(204), SITE(26007)), NM(0), SITE(26008)))) + 20.0) / m3_21095)); }); Value Xb_21098 = ({ Value t40587 = get(K_21092, NM(81), SITE(26009)); add(t40587, Value(((num(add(get(K_21092, NM(264), SITE(26010)), Value(20.0))) - num(xl_21096)) / m3_21095))); });
Value t_21099 = ({ const Value t40588 = get(K_21092, NM(173), SITE(26011)); ({ const Value t40589[] = {Value(function(w2434, "", 1, {Value(Xa_21097), Xb_21098}, 2))}; invoke(t40588, NM(326), SITE(26012), t40589, uint32_t(1)); }); });
if ((!truthy(t_21099) || !truthy(f2433((num(({ Value t40590 = get(t_21099, NM(81), SITE(26013)); add(t40590, get(t_21099, NM(82), SITE(26014))); })) / 2.0), K_21092)))) {
return undefined;
}
double a2_21100 = Jmax(Xa_21097, num(add(get(t_21099, NM(81), SITE(26015)), Value(260.0)))); double b_21101 = Jmin(num(Xb_21098), (num(get(t_21099, NM(82), SITE(26016))) - 260.0));
if ((b_21101 <= a2_21100)) {
return undefined;
}
Value hid_21102 = Value(function(w2435, "hid", 1, {K_21092}, 2)); Value P14_21104 = f89(K_21092, made(SHAPE(29), {({ const Value t40591 = K_21092; ({ const Value t40592[] = {get(K_21092, NM(81), SITE(26017)), Value(z_21093)}; invoke(t40591, NM(260), SITE(26018), t40592, uint32_t(2)); }); }), ({ const Value t40593 = K_21092; ({ const Value t40594[] = {({ const Value t40595 = get(K_21092, NM(90), SITE(26019)); ({ const Value t40596[] = {get(K_21092, NM(81), SITE(26020))}; invoke(t40595, NM(338), SITE(26021), t40596, uint32_t(1)); }); }), Value(z_21093)}; invoke(t40593, NM(261), SITE(26022), t40594, uint32_t(2)); }); }), Value(m3_21095), ({ const Value t40597[] = {K_21092, Value(z_21093)}; call(G.near23_1502, undefined, t40597, uint32_t(2)); }), ({ const Value t40598 = K_21092; ({ const Value t40599[] = {get(K_21092, NM(195), SITE(26023)), Value(0.5)}; invoke(t40598, NM(188), SITE(26024), t40599, uint32_t(2)); }); }), Value(function(w2438, "r", 0, {}, 2))}), undefined); Value q2_21105 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_21102; undefined; });
double n3_21107 = std::ceil(((b_21101 - a2_21100) / 10.0)); Value l_21108 = ({ const Value t40600[] = {Value(n3_21107), Value(function(w2440, "", 1, {Value(a2_21100), Value(b_21101)}, 2))}; call(G.ring_1768, undefined, t40600, uint32_t(2)); });
{ double X_21118 = (std::ceil((a2_21100 / 32.0)) * 32.0);
for (; (X_21118 < b_21101); (void)(X_21118 = (X_21118 + 32.0))) {
(void)({ const Value t40602 = P14_21104; ({ const Value t40603[] = {listed({listed({Value((({ double t40604 = X_21118; (t40604 - num(get(K_21092, NM(81), SITE(26025)))); }) - 0.55)), Value((f2439(Value(X_21118), K_21092) - 2.0))}), listed({Value((({ double t40605 = X_21118; (t40605 - num(get(K_21092, NM(81), SITE(26026)))); }) - 0.55)), Value((({ double t40606 = f2439(Value(X_21118), K_21092); (t40606 + f2437(Value(X_21118), K_21092)); }) - 1.2))}), listed({Value((({ double t40607 = X_21118; (t40607 - num(get(K_21092, NM(81), SITE(26027)))); }) + 0.55)), Value((({ double t40608 = f2439(Value(X_21118), K_21092); (t40608 + f2437(Value(X_21118), K_21092)); }) - 1.2))}), listed({Value((({ double t40609 = X_21118; (t40609 - num(get(K_21092, NM(81), SITE(26028)))); }) + 0.55)), Value((f2439(Value(X_21118), K_21092) - 2.0))})}), q2_21105}; invoke(t40602, NM(203), SITE(26029), t40603, uint32_t(2)); }); });
} }
(void)({ const Value t40610 = P14_21104; ({ const Value t40611[] = {({ Arr* t40612 = array(2); spread(t40612, ({ const Value t40613 = l_21108; ({ const Value t40614[] = {Value(function(w2441, "", 1, {K_21092}, 2))}; invoke(t40613, NM(41), SITE(26030), t40614, uint32_t(1)); }); })); spread(t40612, ({ const Value t40617 = ({ const Value t40616 = ({ const Value t40615 = l_21108; invoke(t40615, NM(187), SITE(26031), nullptr, uint32_t(0)); }); invoke(t40616, NM(177), SITE(26032), nullptr, uint32_t(0)); }); ({ const Value t40618[] = {Value(function(w2442, "", 1, {K_21092}, 2))}; invoke(t40617, NM(41), SITE(26033), t40618, uint32_t(1)); }); })); Value{t40612}; }), q2_21105}; invoke(t40610, NM(203), SITE(26034), t40611, uint32_t(2)); }); });
for (Walk t40619(listed({listed({add(get(t_21099, NM(81), SITE(26035)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_21099, NM(82), SITE(26036))) - 260.0)), Value((-1.0))})})); t40619.next();) { const Value t40620 = listOf(t40619.now()); Value X_21121 = element(t40620, 0.0); Value d_21122 = element(t40620, 1.0);
if ((less(X_21121, Value((Xa_21097 - 30.0)), 1) && less(X_21121, add(Xb_21098, Value(30.0)), 0))) {
{
double x_21123 = ({ double t40621 = (num(X_21121) - num(get(K_21092, NM(81), SITE(26037)))); (t40621 + (less(d_21122, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_21124 = f2439(X_21121, K_21092);
(void)({ const Value t40622 = P14_21104; ({ const Value t40623[] = {Value(x_21123), Value((y_21124 - 2.0)), Value(18.0), Value((f2437(X_21121, K_21092) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t40622, NM(204), SITE(26038), t40623, uint32_t(5)); }); });
(void)({ const Value t40624 = P14_21104; ({ const Value t40625[] = {Value((x_21123 - 1.0)), Value(((y_21124 + f2437(X_21121, K_21092)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t40624, NM(204), SITE(26039), t40625, uint32_t(5)); }); });
(void)({ const Value t40626 = P14_21104; ({ const Value t40627[] = {listed({listed({listed({Value((x_21123 + 1.0)), Value(((y_21124 + f2437(X_21121, K_21092)) - 1.6))}), listed({Value((x_21123 + 1.0)), Value(((y_21124 + f2437(X_21121, K_21092)) + 2.8))})}), listed({listed({Value((x_21123 + 17.0)), Value(((y_21124 + f2437(X_21121, K_21092)) - 1.6))}), listed({Value((x_21123 + 17.0)), Value(((y_21124 + f2437(X_21121, K_21092)) + 2.8))})})}), get(P14_21104, NM(196), SITE(26040)), Value(1.2)}; invoke(t40626, NM(205), SITE(26041), t40627, uint32_t(3)); }); });
(void)({ const Value t40628 = P14_21104; ({ const Value t40629[] = {Value((x_21123 + 1.4)), Value((y_21124 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(413), {Value(0.8)})}; invoke(t40628, NM(214), SITE(26042), t40629, uint32_t(10)); }); });
}
}
}
double c2_21109 = (num(({ Value t40630 = get(t_21099, NM(81), SITE(26043)); add(t40630, get(t_21099, NM(82), SITE(26044))); })) / 2.0); double way2_21110 = (({ Value t40631 = get(t_21099, NM(82), SITE(26045)); (num(t40631) - num(get(t_21099, NM(81), SITE(26046)))); }) + 500.0);
for (Walk t40632(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t40632.next();) { const Value t40633 = listOf(t40632.now()); Value dir_21125 = element(t40633, 0.0); Value ph_21126 = element(t40633, 1.0);
{
Value X_21127 = add(Value(c2_21109), ({ const Value t40634[] = {K_21092, Value(way2_21110), Value(14.0), ph_21126, dir_21125}; call(G.run_268, undefined, t40634, uint32_t(5)); }));
if (((less(X_21127, Value((a2_21100 - 30.0)), 0) || less(X_21127, Value((b_21101 + 30.0)), 1)) || ({ double t40636 = std::fabs((num(X_21127) - c2_21109)); (t40636 > ((({ Value t40635 = get(t_21099, NM(82), SITE(26047)); (num(t40635) - num(get(t_21099, NM(81), SITE(26048)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_21128 = 0.0;
for (; (e_21128 < 4.0); (e_21128 = (e_21128 + 1.0))) {
{
double x_21129 = ({ double t40638 = (num(X_21127) - num(get(K_21092, NM(81), SITE(26049)))); (t40638 + ((e_21128 - 1.5) * 9.6)); }); double y_21130 = (({ double t40639 = f2439(X_21127, K_21092); (t40639 + f2437(X_21127, K_21092)); }) - 0.9); double w_21131 = 9.2;
(void)({ const Value t40640 = P14_21104; ({ const Value t40641[] = {listed({listed({Value((x_21129 - (w_21131 / 2.0))), Value(y_21130)}), listed({Value(((x_21129 - (w_21131 / 2.0)) - ((less(dir_21125, Value(0.0), 0) && !truthy(e_21128)) ? 1.6 : 0.0))), Value((y_21130 + 1.6))}), listed({Value((x_21129 - (w_21131 / 2.0))), Value((y_21130 + 3.7))}), listed({Value((x_21129 + (w_21131 / 2.0))), Value((y_21130 + 3.7))}), listed({Value(((x_21129 + (w_21131 / 2.0)) + ((less(dir_21125, Value(0.0), 1) && (e_21128 == 3.0)) ? 1.6 : 0.0))), Value((y_21130 + 1.6))}), listed({Value((x_21129 + (w_21131 / 2.0))), Value(y_21130)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t40640, NM(203), SITE(26050), t40641, uint32_t(2)); }); });
(void)({ const Value t40642 = P14_21104; ({ const Value t40643[] = {Value(((x_21129 - (w_21131 / 2.0)) + 0.5)), Value((y_21130 + 1.7)), Value((w_21131 - 1.0)), Value(1.3), ({ const Value t40644 = K_21092; ({ const Value t40645[] = {({ const Value t40646 = K_21092; ({ const Value t40647[] = {({ const Value t40648 = get(K_21092, NM(190), SITE(26051)); ({ const Value t40649[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t40648, NM(229), SITE(26052), t40649, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t40650 = get(K_21092, NM(190), SITE(26053)); ({ const Value t40651[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t40650, NM(171), SITE(26054), t40651, uint32_t(4)); }); }))))}; invoke(t40646, NM(189), SITE(26055), t40647, uint32_t(3)); }); })}; invoke(t40644, NM(188), SITE(26056), t40645, uint32_t(1)); }); }), Value(false)}; invoke(t40642, NM(204), SITE(26057), t40643, uint32_t(6)); }); });
(void)({ const Value t40652 = P14_21104; ({ const Value t40653[] = {Value((x_21129 - (w_21131 / 2.0))), Value((y_21130 + 0.7)), Value(w_21131), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t40652, NM(204), SITE(26058), t40653, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// g 63754
double f2439(Value X_21116, Value K_21092) { 
return ({ Value t40663 = ({ const Value t40659 = get(K_21092, NM(90), SITE(26073)); ({ const Value t40660[] = {X_21116}; invoke(t40659, NM(338), SITE(26074), t40660, uint32_t(1)); }); }); (num(t40663) - num(({ const Value t40661 = get(K_21092, NM(90), SITE(26075)); ({ const Value t40662[] = {get(K_21092, NM(81), SITE(26076))}; invoke(t40661, NM(338), SITE(26077), t40662, uint32_t(1)); }); }))); });
}
// function 65304
Value w2475(const Call& c) { (void)c;   const Value K_21349 = c.fn->held_()[0]; const Value X_21350 = c.fn->held_()[1]; const Value z_21351 = c.fn->held_()[2]; const Value i_21352 = c.fn->held_()[3];   
(void)({ const Value t41178 = K_21349; ({ const Value t41179[] = {Value((num(X_21350) - 2.9)), z_21351, ({ Obj* t41180 = object(3); copyInto(t41180, ({ const Value t41181 = K_21349; ({ const Value t41182[] = {i_21352}; invoke(t41181, NM(323), SITE(26363), t41182, uint32_t(1)); }); })); t41180->put(NM(84), TX(847)); t41180->put(NM(512), TX(1025)); Value{t41180}; })}; invoke(t41178, NM(96), SITE(26364), t41179, uint32_t(3)); }); });
(void)({ const Value t41183 = K_21349; ({ const Value t41184[] = {add(X_21350, Value(3.8)), z_21351, ({ Obj* t41185 = object(4); copyInto(t41185, ({ const Value t41186 = K_21349; ({ const Value t41187[] = {add(i_21352, Value(1.0))}; invoke(t41186, NM(323), SITE(26365), t41187, uint32_t(1)); }); })); t41185->put(NM(10), ((Jmod(num(get(K_21349, NM(94), SITE(26366))), 20.0) < 9.0) ? TX(607) : TX(606))); t41185->put(NM(115), Value(2.0)); t41185->put(NM(116), TX(1834)); Value{t41185}; })}; invoke(t41183, NM(96), SITE(26367), t41184, uint32_t(3)); }); });
return undefined;
}
// function 67966
Value w2596(const Call& c) { (void)c;     Value q2_22299 = c[0]; 
return ({ const Value t43022 = get(q2_22299, NM(1519), SITE(27547)); truthy(t43022) ? t43022 : Value(0.0); });
}
// function 70295
Value w2666(const Call& c) { (void)c;   const double X_22936 = num(c.fn->held_()[0]); const Value wide3_22930 = c.fn->held_()[1];  Value q2_22940 = c[0]; 
return Value(((equal(get(q2_22940, NM(9), SITE(28351)), TX(159)) && less(get(q2_22940, NM(74), SITE(28352)), Value(90.0), 0)) && ({ double t44489 = std::fabs(((X_22936 + 3.2) - num(get(q2_22940, NM(81), SITE(28353))))); less(Value(t44489), ({ const Value t44488 = element(wide3_22930, get(q2_22940, NM(140), SITE(28354))); truthy(t44488) ? t44488 : Value(11.0); }), 0); })));
}
// R3 71738
Value f2693(Value q2_23192, Value world_23186, Value K_23173) { 
return (equal(Value(kindOf(get(q2_23192, NM(1537), SITE(28674)))), TX(96)) ? ({ const Value t45018 = q2_23192; ({ const Value t45019[] = {Value(Jmod(num(({ Value t45020 = get(world_23186, NM(320), SITE(28669)); add(t45020, Value((num(get(get(K_23173, NM(92), SITE(28670)), NM(93), SITE(28671))) / 24.0))); })), 365.0))}; invoke(t45018, NM(1537), SITE(28672), t45019, uint32_t(1)); }); }) : ({ const Value t45021 = get(q2_23192, NM(1537), SITE(28673)); truthy(t45021) ? t45021 : Value(100000.0); }));
}
// function 76076
Value w2752(const Call& c) { (void)c;   const Value c2_23707 = c.fn->held_()[0]; const Value PX_23711 = c.fn->held_()[1]; const double z1_23719 = num(c.fn->held_()[2]); const Value PY_23712 = c.fn->held_()[3]; const Value K_23706 = c.fn->held_()[4]; const Value world_23713 = c.fn->held_()[5];  Value X_23733 = c[0]; Value i_23734 = c[1]; 
return ({ const Value t46160 = c2_23707; const Value t46161 = element(t46160, (truthy(i_23734) ? TX(87) : TX(88))); ({ const Value t46162[] = {({ const Value t46163[] = {X_23733, Value(z1_23719)}; call(PX_23711, undefined, t46163, uint32_t(2)); }), ({ const Value t46164[] = {f2749(X_23733, K_23706, world_23713), Value(z1_23719)}; call(PY_23712, undefined, t46164, uint32_t(2)); })}; call(t46161, t46160, t46162, uint32_t(2)); }); });
}
// sunLamps 83435
Value f2909(Value K_25090, Value Q_25091, double z_25092, double cell3_25093, Value day17_25094, double len_25095) { Globals& G = *now_; if (missing(len_25095)) len_25095 = 0.56; 
if (truthy(get(K_25090, NM(1557), SITE(31086)))) {
return undefined;
}
const Value t49168 = listOf(({ const Value t49167[] = {K_25090, Value(z_25092), Value(cell3_25093)}; call(G.span3_2414, undefined, t49167, uint32_t(3)); })); Value x02_25096 = element(t49168, 0.0); Value x12_25097 = element(t49168, 1.0); const Value t49169 = K_25090; needObject(t49169); Value c2_25098 = get(t49169, NM(99), SITE(31087)); Value col_25099 = ({ const Value t49170 = K_25090; ({ const Value t49171[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_25094}; invoke(t49170, NM(189), SITE(31088), t49171, uint32_t(3)); }); }); double a2_25100 = (0.25 + (0.75 * num(day17_25094)));
{ double i_25101 = std::floor((num(x02_25096) / cell3_25093));
for (; ({ double t49173 = i_25101; (t49173 <= std::ceil((num(x12_25097) / cell3_25093))); }); (i_25101 = (i_25101 + 1.0))) {
{
double X_25102 = (i_25101 * cell3_25093); double R3_25103 = (({ Value t49180 = ({ const Value t49174 = Q_25091; ({ const Value t49175[] = {Value(X_25102), Value(z_25092)}; invoke(t49174, NM(209), SITE(31089), t49175, uint32_t(2)); }); }); Value t49181 = ({ const Value t49176 = Q_25091; ({ const Value t49177[] = {Value((X_25102 + (cell3_25093 * len_25095))), Value(z_25092)}; invoke(t49176, NM(209), SITE(31090), t49177, uint32_t(2)); }); }); Jmin(Jmin(num(t49180), num(t49181)), num(({ const Value t49178 = Q_25091; ({ const Value t49179[] = {Value((X_25102 + ((cell3_25093 * len_25095) / 2.0))), Value(z_25092)}; invoke(t49178, NM(209), SITE(31091), t49179, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_25103 < 30.0)) {
continue;
}
Value xa_25104 = ({ const Value t49182 = K_25090; ({ const Value t49183[] = {Value(X_25102), Value(z_25092)}; invoke(t49182, NM(260), SITE(31092), t49183, uint32_t(2)); }); }); Value xb_25105 = ({ const Value t49184 = K_25090; ({ const Value t49185[] = {Value((X_25102 + (cell3_25093 * len_25095))), Value(z_25092)}; invoke(t49184, NM(260), SITE(31093), t49185, uint32_t(2)); }); }); Value y_25106 = ({ const Value t49186 = K_25090; ({ const Value t49187[] = {add(({ const Value t49188 = Q_25091; ({ const Value t49189[] = {Value(X_25102)}; invoke(t49188, NM(336), SITE(31094), t49189, uint32_t(1)); }); }), Value(R3_25103)), Value(z_25092)}; invoke(t49186, NM(261), SITE(31095), t49187, uint32_t(2)); }); }); double h4_25107 = Jmax(1.4, ({ double t49190 = (3.0 * num(get(K_25090, NM(154), SITE(31096)))); (t49190 / num(add(Value(z_25092), get(K_25090, NM(249), SITE(31097))))); }));
if (less(y_25106, Value((num(get(get(K_25090, NM(204), SITE(31098)), NM(33), SITE(31099))) - 60.0)), 0)) {
continue;
}
double r_25108 = (26.0 + (9000.0 / (z_25092 + 90.0))); Value g_25109 = ({ const Value t49191 = c2_25098; ({ const Value t49192[] = {Value(0.0), Value((num(y_25106) - (r_25108 * 0.3))), Value(0.0), add(y_25106, Value(r_25108))}; invoke(t49191, NM(225), SITE(31100), t49192, uint32_t(4)); }); });
(void)({ const Value t49193 = g_25109; ({ const Value t49194[] = {Value(0.0), ({ const Value t49195 = K_25090; ({ const Value t49196[] = {col_25099, Value(0.0)}; invoke(t49195, NM(188), SITE(31101), t49196, uint32_t(2)); }); })}; invoke(t49193, NM(226), SITE(31102), t49194, uint32_t(2)); }); });
(void)({ const Value t49197 = g_25109; ({ const Value t49198[] = {Value(0.24), ({ const Value t49199 = K_25090; ({ const Value t49200[] = {col_25099, Value((0.34 * a2_25100))}; invoke(t49199, NM(188), SITE(31103), t49200, uint32_t(2)); }); })}; invoke(t49197, NM(226), SITE(31104), t49198, uint32_t(2)); }); });
(void)({ const Value t49201 = g_25109; ({ const Value t49202[] = {Value(1.0), ({ const Value t49203 = K_25090; ({ const Value t49204[] = {col_25099, Value(0.0)}; invoke(t49203, NM(188), SITE(31105), t49204, uint32_t(2)); }); })}; invoke(t49201, NM(226), SITE(31106), t49202, uint32_t(2)); }); });
(void)({ const Value t49205 = g_25109; set(c2_25098, NM(49), t49205, SITE(31107)); t49205; });
(void)({ const Value t49206 = c2_25098; invoke(t49206, NM(132), SITE(31108), nullptr, uint32_t(0)); });
(void)({ const Value t49207 = c2_25098; ({ const Value t49208[] = {xa_25104, Value((num(y_25106) - (r_25108 * 0.3)))}; invoke(t49207, NM(139), SITE(31109), t49208, uint32_t(2)); }); });
(void)({ const Value t49209 = c2_25098; ({ const Value t49210[] = {xb_25105, Value((num(y_25106) - (r_25108 * 0.3)))}; invoke(t49209, NM(138), SITE(31110), t49210, uint32_t(2)); }); });
(void)({ const Value t49211 = c2_25098; ({ const Value t49212[] = {add(xb_25105, Value((r_25108 * 0.5))), add(y_25106, Value(r_25108))}; invoke(t49211, NM(138), SITE(31111), t49212, uint32_t(2)); }); });
(void)({ const Value t49213 = c2_25098; ({ const Value t49214[] = {Value((num(xa_25104) - (r_25108 * 0.5))), add(y_25106, Value(r_25108))}; invoke(t49213, NM(138), SITE(31112), t49214, uint32_t(2)); }); });
(void)({ const Value t49215 = c2_25098; invoke(t49215, NM(134), SITE(31113), nullptr, uint32_t(0)); });
(void)({ const Value t49220 = ({ const Value t49216 = K_25090; ({ const Value t49217[] = {({ const Value t49218 = K_25090; ({ const Value t49219[] = {col_25099, G.WHITE18_2411, Value(0.5)}; invoke(t49218, NM(189), SITE(31114), t49219, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_25094))))}; invoke(t49216, NM(188), SITE(31115), t49217, uint32_t(2)); }); }); set(c2_25098, NM(49), t49220, SITE(31116)); t49220; });
(void)({ const Value t49221 = c2_25098; ({ const Value t49222[] = {xa_25104, Value((num(y_25106) - (h4_25107 / 2.0))), Value((num(xb_25105) - num(xa_25104))), Value(h4_25107)}; invoke(t49221, NM(235), SITE(31117), t49222, uint32_t(4)); }); });
}
} }
return undefined;
}
// frame5 86925
Value f3165(double d_26838, double y_26839, double t_26840, Value x_26828, double r_26832) { 
return listed({listed({Value((num(x_26828) - d_26838)), Value(y_26839)}), listed({Value((num(x_26828) - d_26838)), Value((t_26840 - r_26832))}), listed({Value(((num(x_26828) - d_26838) + r_26832)), Value(t_26840)}), listed({Value((num(add(add(x_26828, Value(1.0)), Value(d_26838))) - r_26832)), Value(t_26840)}), listed({add(add(x_26828, Value(1.0)), Value(d_26838)), Value((t_26840 - r_26832))}), listed({add(add(x_26828, Value(1.0)), Value(d_26838)), Value(y_26839)})});
}
// dice5 88983
Value f3247(Value world_27459, Value n3_27460, double i_27461, double X_27462) { Globals& G = *now_; 
Value M6_27463 = ({ const Value t54542 = ({ const Value t54545 = world_27459; Value t54544 = get(t54545, NM(1598), SITE(34392)); if (!truthy(t54544)) { t54544 = Value(object()); set(t54545, NM(1598), t54544, SITE(34393)); } t54544; }); const Value t54543 = n3_27460; Value t54541 = element(t54542, t54543); if (!truthy(t54541)) { t54541 = made(SHAPE(299), {({ const Value t54547 = ({ const Value t54546[] = {Value(1024.0)}; construct(global(NM(1104), SITE(34394)), t54546, uint32_t(1)); }); ({ const Value t54548[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t54547, NM(134), SITE(34395), t54548, uint32_t(1)); }); }), Value(array())}); put(t54542, t54543, t54541); } t54541; }); double at11_27464 = double(i32(i_27461) & i32(1023.0));
if (equal(element(get(M6_27463, NM(78), SITE(34396)), at11_27464), Value(i_27461))) {
return element(get(M6_27463, NM(141), SITE(34397)), at11_27464);
}
Value sd_27465 = get(world_27459, NM(72), SITE(34398));
(void)({ const double t54549 = i_27461; put(get(M6_27463, NM(78), SITE(34399)), Value(at11_27464), Value(t54549)); t54549; });
return ({ Value t54557 = get(M6_27463, NM(141), SITE(34400)); ({ const Value t54556 = made(SHAPE(502), {Value(({ double t54552 = (num(({ const Value t54550[] = {sd_27465, add(Value(3580.0), n3_27460), Value((X_27462 / 90.0))}; call(G.noise_30, undefined, t54550, uint32_t(3)); })) * 0.7); (t54552 + (num(({ const Value t54551[] = {sd_27465, add(Value(3581.0), n3_27460), Value((X_27462 / 26.0))}; call(G.noise_30, undefined, t54551, uint32_t(3)); })) * 0.3)); })), ({ Value t54555 = ({ const Value t54553[] = {sd_27465, add(Value(3585.0), n3_27460), Value((X_27462 / 130.0))}; call(G.noise_30, undefined, t54553, uint32_t(3)); }); add(t54555, Value((0.3 * num(({ const Value t54554[] = {sd_27465, add(Value(3586.0), n3_27460), Value((X_27462 / 40.0))}; call(G.noise_30, undefined, t54554, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t54557, Value(at11_27464), t54556); t54556; }); });
}
// function 88994
Value w3250(const Call& c) { (void)c;     Value q2_27514 = c[0]; 
return ({ const Value t54741 = get(q2_27514, NM(866), SITE(34501)); truthy(t54741) ? t54741 : Value(0.0); });
}
// function 90277
Value w3369(const Call& c) { (void)c;     Value q3_28415 = c[0]; 
return Value(((equal(get(q3_28415, NM(351), SITE(35586)), TX(1768)) || equal(get(q3_28415, NM(351), SITE(35587)), TX(2064))) ? 1.0 : 0.0));
}
// function 90733
Value w3411(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_28650 = c.fn->held_()[0]; const double a2_28651 = num(c.fn->held_()[1]); const double h4_28661 = num(c.fn->held_()[2]); const double bh_28664 = num(c.fn->held_()[3]); const double w_28652 = num(c.fn->held_()[4]); const Value K_28649 = c.fn->held_()[5]; const double on13_28663 = num(c.fn->held_()[6]);  Value q2_28671 = c[0]; Value e_28672 = c[1]; 
return ({ const Value t57556 = P14_28650; ({ const Value t57557[] = {Value((a2_28651 - 0.1)), Value(((h4_28661 - 0.06) - ((num(add(e_28672, Value(1.0))) * bh_28664) / 3.0))), Value((w_28652 + 0.2)), Value(((bh_28664 / 3.0) + 0.02)), ({ const Value t57558[] = {K_28649, q2_28671, Value(on13_28663)}; call(G.lit4_2641, undefined, t57558, uint32_t(3)); }), Value(false)}; invoke(t57556, NM(204), SITE(35904), t57557, uint32_t(6)); }); });
}
// near11 96068
Value f3546(Value s2_29740, Value sc_29722, Value out7_29726) { 
Value p_29741 = ({ const Value t60161 = sc_29722; ({ const Value t60162[] = {s2_29740, out7_29726}; invoke(t60161, NM(199), SITE(37179), t60162, uint32_t(2)); }); });
return get(p_29741, NM(1630), SITE(37180));
}
// function 98260
Value w3626(const Call& c) { (void)c;   const Value p_30231 = c.fn->held_()[0]; const Value q2_30232 = c.fn->held_()[1];  Value y2_30257 = c[0]; 
return listed({y2_30257, Value(f3625(y2_30257, p_30231, q2_30232))});
}
// heading 99609
Value w3766(const Call& c) { (void)c;   const Value a0_31069 = c.fn->held_()[0];   
return a0_31069;
}
// ink 102560
bool f3992(double x_32359, double y_32360, Value d_32353, double sideY_31769, double kS_31768, double S37_31760) { 
return less(element(d_32353, ((((Jround(((sideY_31769 - 3.0) - (y_32360 * kS_31768))) * S37_31760) + Jround(((3.0 * kS_31768) + (x_32359 * kS_31768)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// screen3 103510
Value f4056(Value P14_32633, Value v_32634, Value side7_32635, Value o_32636) { Globals& G = *now_; if (missing(o_32636)) o_32636 = Value(object()); 
Value d_32637 = ({ Arr* t65043 = array(1); spread(t65043, v_32634); const Value t65043r = call(G.pan_3164, undefined, t65043->a, uint32_t(t65043->n)); keep(t65043); t65043r; }); Value k_32638 = ({ const Value t65044 = get(o_32636, NM(81), SITE(40440)); truthy(t65044) ? t65044 : Value(0.9); });
(void)({ Value t65048 = element(v_32634, 0.0); Value t65049 = ({ Value t65046 = element(v_32634, 2.0); add(t65046, ({ const Value t65045 = element(v_32634, 6.0); truthy(t65045) ? t65045 : Value(0.0); })); }); f4024(P14_32633, d_32637, t65048, t65049, ({ const Value t65047 = get(o_32636, NM(154), SITE(40441)); !t65047.none() ? t65047 : Value(2.0); })); });
(void)({ const Value t65050[] = {P14_32633, d_32637, Value(function(w4057, "", 0, {o_32636, P14_32633, v_32634, k_32638, side7_32635}, 2))}; call(G.inside7_3169, undefined, t65050, uint32_t(3)); });
if (!equal(get(o_32636, NM(1720), SITE(40442)), Value(0.0))) {
(void)({ const Value t65051[] = {P14_32633, add(element(v_32634, 0.0), Value(1.6)), Value((num(element(v_32634, 1.0)) * 0.96))}; call(G.wipe2_3179, undefined, t65051, uint32_t(3)); });
}
return undefined;
}
// stripes22 106310
Value f4078(Value P14_32771) { Globals& G = *now_; 
Value b_32772 = ({ const Value t65519[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3162, undefined, t65519, uint32_t(5)); });
(void)({ const Value t65520 = P14_32771; ({ const Value t65521[] = {b_32772, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t65520, NM(154), SITE(40629), t65521, uint32_t(2)); }); });
(void)({ const Value t65522[] = {P14_32771, b_32772, Value(function(w4079, "", 0, {P14_32771}, 2))}; call(G.inside7_3169, undefined, t65522, uint32_t(3)); });
(void)({ const Value t65523 = P14_32771; ({ const Value t65524[] = {b_32772, Value(0.5), TX(1408), Value(0.6)}; invoke(t65523, NM(156), SITE(40630), t65524, uint32_t(4)); }); });
return undefined;
}
// function 135499
Value w4232(const Call& c) { (void)c;   const Value said_33730 = c.fn->held_()[0];  Value a2_33754 = c[0]; Value b_33755 = c[1]; 
return Value(({ Value t67636 = f4229(a2_33754, said_33730); (num(t67636) - num(f4229(b_33755, said_33730))); }));
}
// builder 139066
Value f4243(Value K_33823) { Globals& G = *now_; 
Box* HANDS2_33825 = box();
Box* FAULTS2_33826 = box();
Box* GEAR2_33827 = box();
Box* RIVALS2_33828 = box();
Box* note2_33829 = box();
Box* pay2_33830 = box();
Box* cash3_33831 = box();
Box* known4_33834 = box();
Box* stamp3_33836 = box();
Box* own8_33837 = box();
Box* ready6_33838 = box();
Box* between6_33840 = box();
Box* pick7_33841 = box();
Box* die2_33842 = box();
Box* ch2_33843 = box();
Box* go4_33844 = box();
Box* cond2_33845 = box();
Box* carName2_33846 = box();
Box* ours3_33847 = box();
Box* the2_33848 = box();
Box* a2_33850 = box();
Box* makeCar2_33851 = box();
Box* he2_33852 = box();
Box* his2_33853 = box();
Box* cap3_33854 = box();
Box* low9_33855 = box();
Box* money2_33856 = box();
Box* round53_33857 = box();
Box* clamp50_33858 = box();
Box* sec6_33859 = box();
Box* par_33860 = box();
Box* needs2_33861 = box();
Box* worth3_33863 = box();
Box* canHave2_33864 = box();
Box* show3_33865 = box();
Box* sponsorOffers2_33866 = box();
Box* OWNED2_33883 = box();
Box* bodily_33884 = box();
Box* fell_33892 = box();
Value did_33887 = Value(function(w4248, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0), Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(the2_33848), 0), Value(reinterpret_cast<uint64_t>(canHave2_33864), 0), Value(reinterpret_cast<uint64_t>(bodily_33884), 0), Value(reinterpret_cast<uint64_t>(known4_33834), 0), Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_33866), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33883), 0)}, 0));
fell_33892->v = Value(function(w4257, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(note2_33829), 0)}, 0));
Value answer3_33897 = Value(function(w4262, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(note2_33829), 0), Value(reinterpret_cast<uint64_t>(a2_33850), 0), Value(reinterpret_cast<uint64_t>(own8_33837), 0), Value(reinterpret_cast<uint64_t>(cash3_33831), 0), Value(reinterpret_cast<uint64_t>(pay2_33830), 0), Value(reinterpret_cast<uint64_t>(worth3_33863), 0), Value(reinterpret_cast<uint64_t>(bodily_33884), 0), Value(reinterpret_cast<uint64_t>(show3_33865), 0), Value(reinterpret_cast<uint64_t>(money2_33856), 0), Value(reinterpret_cast<uint64_t>(between6_33840), 0), Value(reinterpret_cast<uint64_t>(known4_33834), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33883), 0), Value(reinterpret_cast<uint64_t>(makeCar2_33851), 0), Value(reinterpret_cast<uint64_t>(pick7_33841), 0), Value(reinterpret_cast<uint64_t>(carName2_33846), 0), Value(reinterpret_cast<uint64_t>(low9_33855), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 0));
Value week2_33898 = Value(function(w4264, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(die2_33842), 0), Value(reinterpret_cast<uint64_t>(own8_33837), 0), Value(reinterpret_cast<uint64_t>(fell_33892), 0), Value(reinterpret_cast<uint64_t>(note2_33829), 0), Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_33828), 0), Value(reinterpret_cast<uint64_t>(he2_33852), 0), Value(reinterpret_cast<uint64_t>(his2_33853), 0), Value(reinterpret_cast<uint64_t>(a2_33850), 0)}, 0));
Value door4_33904 = Value(function(w4270, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(die2_33842), 0)}, 0));
Value page4_33905 = Value(function(w4275, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_33837), 0), K_33823, Value(reinterpret_cast<uint64_t>(ours3_33847), 0), Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(sec6_33859), 0), Value(reinterpret_cast<uint64_t>(par_33860), 0), Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(go4_33844), 0), Value(reinterpret_cast<uint64_t>(money2_33856), 0), Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(low9_33855), 0), Value(reinterpret_cast<uint64_t>(HANDS2_33825), 0), Value(reinterpret_cast<uint64_t>(ready6_33838), 0), Value(reinterpret_cast<uint64_t>(cond2_33845), 0), Value(reinterpret_cast<uint64_t>(round53_33857), 0), Value(reinterpret_cast<uint64_t>(clamp50_33858), 0), Value(reinterpret_cast<uint64_t>(needs2_33861), 0), Value(reinterpret_cast<uint64_t>(GEAR2_33827), 0), Value(reinterpret_cast<uint64_t>(die2_33842), 0)}, 0));
Value wonder_33909 = Value(function(w4291, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(ours3_33847), 0), K_33823, Value(reinterpret_cast<uint64_t>(ch2_33843), 0)}, 0));
const Value t67782 = K_33823; needObject(t67782); Value CARS4_33824 = get(t67782, NM(1757), SITE(41916)); HANDS2_33825->v = get(t67782, NM(1758), SITE(41917)); FAULTS2_33826->v = get(t67782, NM(1759), SITE(41918)); GEAR2_33827->v = get(t67782, NM(1760), SITE(41919)); RIVALS2_33828->v = get(t67782, NM(1761), SITE(41920)); note2_33829->v = get(t67782, NM(451), SITE(41921)); pay2_33830->v = get(t67782, NM(828), SITE(41922)); cash3_33831->v = get(t67782, NM(670), SITE(41923)); Value evening2_33832 = get(t67782, NM(1762), SITE(41924)); Value need3_33833 = get(t67782, NM(1336), SITE(41925)); known4_33834->v = get(t67782, NM(1763), SITE(41926)); Value learn2_33835 = get(t67782, NM(1764), SITE(41927)); stamp3_33836->v = get(t67782, NM(1311), SITE(41928)); own8_33837->v = get(t67782, NM(1115), SITE(41929)); ready6_33838->v = get(t67782, NM(1765), SITE(41930)); Value hit2_33839 = get(t67782, NM(823), SITE(41931)); between6_33840->v = get(t67782, NM(1342), SITE(41932)); pick7_33841->v = get(t67782, NM(887), SITE(41933)); die2_33842->v = get(t67782, NM(1766), SITE(41934)); ch2_33843->v = get(t67782, NM(1160), SITE(41935)); go4_33844->v = get(t67782, NM(886), SITE(41936)); cond2_33845->v = get(t67782, NM(1767), SITE(41937)); carName2_33846->v = get(t67782, NM(1768), SITE(41938)); ours3_33847->v = get(t67782, NM(71), SITE(41939)); the2_33848->v = get(t67782, NM(1769), SITE(41940)); Value The2_33849 = get(t67782, NM(1770), SITE(41941)); a2_33850->v = get(t67782, NM(100), SITE(41942)); makeCar2_33851->v = get(t67782, NM(1771), SITE(41943)); he2_33852->v = get(t67782, NM(741), SITE(41944)); his2_33853->v = get(t67782, NM(1772), SITE(41945)); cap3_33854->v = get(t67782, NM(565), SITE(41946)); low9_33855->v = get(t67782, NM(423), SITE(41947)); money2_33856->v = get(t67782, NM(852), SITE(41948)); round53_33857->v = get(t67782, NM(1773), SITE(41949)); clamp50_33858->v = get(t67782, NM(1448), SITE(41950)); sec6_33859->v = get(t67782, NM(1695), SITE(41951)); par_33860->v = get(t67782, NM(1774), SITE(41952)); needs2_33861->v = get(t67782, NM(1775), SITE(41953)); Value free4_33862 = get(t67782, NM(445), SITE(41954)); worth3_33863->v = get(t67782, NM(1776), SITE(41955)); canHave2_33864->v = get(t67782, NM(1777), SITE(41956)); show3_33865->v = get(t67782, NM(1003), SITE(41957)); sponsorOffers2_33866->v = get(t67782, NM(1778), SITE(41958));





OWNED2_33883->v = listed({TX(2545), TX(1091), TX(2546), TX(2547), TX(2548), TX(2549), TX(2232), TX(2349), TX(2550), TX(2291), TX(2551), TX(2552), TX(2553), TX(2554), TX(2555), TX(2556), TX(2557), TX(2558)}); bodily_33884->v = Value(function(w4313, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2));



Value A3_33890 = made(SHAPE(614), {Value(function(w4319, "rumour", 2, {free4_33862, Value(reinterpret_cast<uint64_t>(own8_33837), 0), need3_33833, evening2_33832, Value(reinterpret_cast<uint64_t>(note2_33829), 0), Value(reinterpret_cast<uint64_t>(the2_33848), 0)}, 0)), Value(function(w4321, "engine", 4, {free4_33862, Value(reinterpret_cast<uint64_t>(own8_33837), 0), need3_33833, Value(reinterpret_cast<uint64_t>(ready6_33838), 0), evening2_33832, Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0), Value(reinterpret_cast<uint64_t>(show3_33865), 0), Value(reinterpret_cast<uint64_t>(note2_33829), 0), Value(reinterpret_cast<uint64_t>(the2_33848), 0), Value(reinterpret_cast<uint64_t>(cash3_33831), 0), Value(reinterpret_cast<uint64_t>(pay2_33830), 0), Value(reinterpret_cast<uint64_t>(between6_33840), 0), Value(reinterpret_cast<uint64_t>(canHave2_33864), 0), hit2_33839, Value(reinterpret_cast<uint64_t>(pick7_33841), 0), Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(money2_33856), 0), Value(reinterpret_cast<uint64_t>(stamp3_33836), 0)}, 0)), Value(function(w4326, "begin", 3, {free4_33862, Value(reinterpret_cast<uint64_t>(own8_33837), 0), need3_33833, Value(reinterpret_cast<uint64_t>(ready6_33838), 0), Value(reinterpret_cast<uint64_t>(cash3_33831), 0), Value(reinterpret_cast<uint64_t>(pay2_33830), 0), K_33823, Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(bodily_33884), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33883), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 0)), Value(function(w4332, "step", 4, {free4_33862, Value(reinterpret_cast<uint64_t>(own8_33837), 0), need3_33833, Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(cash3_33831), 0), Value(reinterpret_cast<uint64_t>(pay2_33830), 0), K_33823, Value(reinterpret_cast<uint64_t>(note2_33829), 0), The2_33849, hit2_33839, did_33887, Value(reinterpret_cast<uint64_t>(HANDS2_33825), 0), Value(reinterpret_cast<uint64_t>(show3_33865), 0), Value(reinterpret_cast<uint64_t>(clamp50_33858), 0), Value(reinterpret_cast<uint64_t>(round53_33857), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0), Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(the2_33848), 0), Value(reinterpret_cast<uint64_t>(canHave2_33864), 0), Value(reinterpret_cast<uint64_t>(bodily_33884), 0), Value(reinterpret_cast<uint64_t>(known4_33834), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_33866), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33883), 0)}, 0)), Value(function(w4333, "rest", 2, {free4_33862, Value(reinterpret_cast<uint64_t>(own8_33837), 0), need3_33833, Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(cash3_33831), 0), Value(reinterpret_cast<uint64_t>(pay2_33830), 0), did_33887, hit2_33839, Value(reinterpret_cast<uint64_t>(HANDS2_33825), 0), Value(reinterpret_cast<uint64_t>(show3_33865), 0), Value(reinterpret_cast<uint64_t>(note2_33829), 0), Value(reinterpret_cast<uint64_t>(carName2_33846), 0), Value(reinterpret_cast<uint64_t>(money2_33856), 0), Value(reinterpret_cast<uint64_t>(round53_33857), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0), Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(the2_33848), 0), Value(reinterpret_cast<uint64_t>(canHave2_33864), 0), Value(reinterpret_cast<uint64_t>(bodily_33884), 0), Value(reinterpret_cast<uint64_t>(known4_33834), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_33866), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33883), 0)}, 0)), Value(function(w4336, "unswap", 2, {free4_33862, Value(reinterpret_cast<uint64_t>(own8_33837), 0), need3_33833, Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(cash3_33831), 0), Value(reinterpret_cast<uint64_t>(pay2_33830), 0), K_33823}, 0)), Value(function(w4338, "sellengine", 2, {free4_33862, need3_33833, Value(reinterpret_cast<uint64_t>(pay2_33830), 0), Value(reinterpret_cast<uint64_t>(note2_33829), 0), Value(reinterpret_cast<uint64_t>(money2_33856), 0), Value(reinterpret_cast<uint64_t>(round53_33857), 0)}, 0)), Value(function(w4341, "dream", 3, {free4_33862, Value(reinterpret_cast<uint64_t>(own8_33837), 0), need3_33833, Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(between6_33840), 0), Value(reinterpret_cast<uint64_t>(note2_33829), 0), Value(reinterpret_cast<uint64_t>(die2_33842), 0)}, 0)), Value(function(w4342, "idle", 2, {free4_33862, Value(reinterpret_cast<uint64_t>(own8_33837), 0), need3_33833, Value(reinterpret_cast<uint64_t>(ready6_33838), 0), Value(reinterpret_cast<uint64_t>(fell_33892), 0), Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(note2_33829), 0)}, 0))});

Value SITS3_33895 = made(SHAPE(615), {made(SHAPE(616), {Value(2.0), Value(function(w4347, "ok", 0, {}, 2))}), made(SHAPE(616), {Value(2.0), Value(function(w4348, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_33837), 0), Value(reinterpret_cast<uint64_t>(stamp3_33836), 0)}, 2))}), made(SHAPE(616), {Value(2.0), Value(function(w4349, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_33837), 0), Value(reinterpret_cast<uint64_t>(stamp3_33836), 0)}, 2))}), made(SHAPE(616), {Value(2.0), Value(function(w4350, "ok", 0, {}, 2))})});

Value late_33899 = Value(function(w4352, "late", 1, {answer3_33897, Value(reinterpret_cast<uint64_t>(stamp3_33836), 0), Value(reinterpret_cast<uint64_t>(note2_33829), 0), Value(reinterpret_cast<uint64_t>(a2_33850), 0), Value(reinterpret_cast<uint64_t>(own8_33837), 0), Value(reinterpret_cast<uint64_t>(cash3_33831), 0), Value(reinterpret_cast<uint64_t>(pay2_33830), 0), Value(reinterpret_cast<uint64_t>(worth3_33863), 0), Value(reinterpret_cast<uint64_t>(bodily_33884), 0), Value(reinterpret_cast<uint64_t>(show3_33865), 0), Value(reinterpret_cast<uint64_t>(money2_33856), 0), Value(reinterpret_cast<uint64_t>(between6_33840), 0), Value(reinterpret_cast<uint64_t>(known4_33834), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33883), 0), Value(reinterpret_cast<uint64_t>(makeCar2_33851), 0), Value(reinterpret_cast<uint64_t>(pick7_33841), 0), Value(reinterpret_cast<uint64_t>(carName2_33846), 0), Value(reinterpret_cast<uint64_t>(low9_33855), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2));
Value seen2_33900 = Value(function(w4353, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_33845), 0)}, 2));


Value shelfGroup_33910 = Value(function(w4359, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(cond2_33845), 0), Value(reinterpret_cast<uint64_t>(round53_33857), 0)}, 2));
return made(SHAPE(617), {A3_33890, SITS3_33895, week2_33898, late_33899, answer3_33897, did_33887, fell_33892->v, seen2_33900, door4_33904, page4_33905, wonder_33909, shelfGroup_33910, Value(function(w4364, "price", 1, {}, 2)), Value(function(w4365, "stepOf", 1, {}, 2)), G.kitOf_163, G.doomOf_164, G.bodyOf_158, G.engineOf_159});
}
// function 139617
Value w4371(const Call& c) { (void)c;     Value d_34238 = c[0]; 
return get(d_34238, NM(1871), SITE(43004));
}
// job 140422
Value f4456(Value s2_34555, Value car3_34556, Value what_34557, Value who4_34558) { Globals& G = *now_; 
Value c2_34559 = ({ Value t69786 = G.CARS3_4143; element(t69786, get(car3_34556, NM(78), SITE(43829))); }); Value h4_34560 = element(G.HANDS_4167, who4_34558); Value j_34561 = element(G.JOBS_4283, what_34557); Value f3_34562 = element(G.FAULTS_4159, what_34557); Value part_34563 = ({ const Value t69793 = ({ Value t69788; t69788 = ({ const Value t69789 = j_34561; if (t69789.none()) goto L69787; get(t69789, NM(1693), SITE(43830)); }); L69787: t69788; }); truthy(t69793) ? t69793 : ({ Value t69791; t69791 = ({ const Value t69792 = f3_34562; if (t69792.none()) goto L69790; get(t69792, NM(1693), SITE(43831)); }); L69790: t69791; }); }); Value b_34564 = ({ const Value t69794[] = {get(car3_34556, NM(78), SITE(43832))}; call(G.baseOf2_4206, undefined, t69794, uint32_t(1)); });
Value full_34565 = undefined;
if (truthy(f3_34562)) {
(void)(full_34565 = (equal(what_34557, TX(2568)) ? get(c2_34559, NM(1879), SITE(43833)) : (equal(what_34557, TX(1203)) ? get(c2_34559, NM(1807), SITE(43834)) : Value(({ Value t69795 = get(f3_34562, NM(500), SITE(43835)); (num(t69795) * num(element(b_34564, part_34563))); })))));
}
if (truthy(({ const Value t69798 = f3_34562; !truthy(t69798) ? t69798 : Value(!truthy(({ const Value t69796 = G.ONCE2_4162; ({ const Value t69797[] = {what_34557}; invoke(t69796, NM(241), SITE(43836), t69797, uint32_t(1)); }); }))); }))) {
(void)(full_34565 = Value(({ Value t69803 = full_34565; (num(t69803) * num(({ const Value t69799[] = {({ const Value t69802 = ({ const Value t69800 = get(car3_34556, NM(1801), SITE(43837)); ({ const Value t69801[] = {Value(function(w4457, "", 1, {what_34557}, 2))}; invoke(t69800, NM(326), SITE(43838), t69801, uint32_t(1)); }); }); truthy(t69802) ? t69802 : Value(object()); })}; call(G.grown_4161, undefined, t69799, uint32_t(1)); }))); })));
} else {
if (truthy(f3_34562)) {
} else {
if (equal(what_34557, TX(2954))) {
(void)(full_34565 = Value(((((num(get(c2_34559, NM(1878), SITE(43839))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_34557, TX(1430))) {
(void)(full_34565 = ({ Value t69806 = ({ const Value t69804[] = {get(car3_34556, NM(78), SITE(43840)), Value(Jmax(4.0, (92.0 - num(get(car3_34556, NM(31), SITE(43841))))))}; call(G.bodyBill_4216, undefined, t69804, uint32_t(2)); }); add(t69806, Value((truthy(({ const Value t69805[] = {car3_34556, TX(2577)}; call(G.has6_4204, undefined, t69805, uint32_t(2)); })) ? (num(get(c2_34559, NM(1878), SITE(43842))) * 0.14) : 0.0))); }));
} else {
(void)(full_34565 = Value(({ double t69808 = ({ Value t69807 = get(j_34561, NM(107), SITE(43843)); (num(t69807) * num(element(b_34564, part_34563))); }); (t69808 * ((equal(what_34557, TX(2955)) && less(get(car3_34556, NM(1780), SITE(43844)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_34565 = Value(({ double t69809 = (equal(get(c2_34559, NM(9), SITE(43845)), TX(1142)) ? 15.0 : 45.0); Jmax(t69809, num(full_34565)); })));
double parts3_34566 = (num(full_34565) * 0.6); double hours2_34567 = ({ double t69811 = Jmax(1.5, ((num(full_34565) * 0.4) / 110.0)); (t69811 * num((equal(who4_34558, TX(2701)) ? Value(1.0) : ({ const Value t69810[] = {car3_34556}; call(G.labour_4245, undefined, t69810, uint32_t(1)); })))); }); bool hard_34568 = ((less(get(c2_34559, NM(1878), SITE(43846)), Value(100000.0), 1) || (equal(get(car3_34556, NM(78), SITE(43847)), Value(21.0)) && equal(part_34563, TX(235)))) && !truthy(({ const Value t69814 = ({ const Value t69812 = f3_34562; !truthy(t69812) ? t69812 : Value(!equal(part_34563, TX(235))); }); !truthy(t69814) ? t69814 : Value(less(({ const Value t69813 = get(car3_34556, NM(1863), SITE(43848)); truthy(t69813) ? t69813 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_34569 = ({ const Value t69815[] = {Value((equal(who4_34558, TX(2701)) ? parts3_34566 : (parts3_34566 + (hours2_34567 * num(get(h4_34560, NM(1552), SITE(43849)))))))}; call(G.round52_4133, undefined, t69815, uint32_t(1)); }); double evenings_34570 = (equal(who4_34558, TX(2701)) ? Jmax(1.0, Jround((hours2_34567 / 3.0))) : 0.0); Value weeks4_34571 = (equal(who4_34558, TX(2701)) ? Value(0.0) : ({ Value t69816 = get(h4_34560, NM(1853), SITE(43850)); add(t69816, Value((((equal(who4_34558, TX(2707)) && equal(part_34563, TX(2571))) && less(full_34565, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_34572 = (truthy(get(car3_34556, NM(1818), SITE(43860))) ? TX(2956) : (truthy(({ const Value t69823 = get(car3_34556, NM(1866), SITE(43858)); !truthy(t69823) ? t69823 : ({ const Value t69821 = listed({TX(2964), TX(2955)}); ({ const Value t69822[] = {what_34557}; invoke(t69821, NM(241), SITE(43859), t69822, uint32_t(1)); }); }); })) ? TX(2957) : (truthy(({ const bool t69820 = equal(what_34557, TX(2954)); !t69820 ? Value(t69820) : get(car3_34556, NM(359), SITE(43857)); })) ? TX(2958) : ((equal(what_34557, TX(2964)) && less(get(car3_34556, NM(1780), SITE(43856)), Value(0.0), 2)) ? TX(2959) : ((equal(who4_34558, TX(2701)) && hard_34568) ? TX(2960) : ((equal(who4_34558, TX(2705)) && hard_34568) ? TX(2961) : ((equal(who4_34558, TX(2706)) && !truthy(({ const Value t69819[] = {get(car3_34556, NM(78), SITE(43855)), part_34563}; call(G.ollieDoes_4168, undefined, t69819, uint32_t(2)); }))) ? TX(2754) : (truthy(get(car3_34556, NM(1804), SITE(43854))) ? TX(2962) : (({ Value t69818 = get(car3_34556, NM(892), SITE(43853)); less(t69818, ({ const Value t69817[] = {s2_34555}; call(G.stamp2_4225, undefined, t69817, uint32_t(1)); }), 1); }) ? TX(2631) : (less(cost_34569, get(s2_34555, NM(852), SITE(43852)), 1) ? TX(2963) : ((equal(who4_34558, TX(2701)) && less(get(s2_34555, NM(1849), SITE(43851)), Value(1.0), 0)) ? TX(2749) : TX(26))))))))))));
Value chance_34573 = (equal(who4_34558, TX(2701)) ? ({ const Value t69824[] = {Value(({ double t69826 = ((0.42 * (1.0 - (num(get(s2_34555, NM(1862), SITE(43861))) / 100.0))) * ((hours2_34567 > 10.0) ? 1.3 : 1.0)); (t69826 * (1.0 - ((0.4 * num(({ const Value t69825 = get(car3_34556, NM(1863), SITE(43862)); truthy(t69825) ? t69825 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp28_4128, undefined, t69824, uint32_t(3)); }) : get(h4_34560, NM(1864), SITE(43863)));
return made(SHAPE(698), {cost_34569, Value(evenings_34570), weeks4_34571, off3_34572, chance_34573});
}
// memory 141830
Value f4516(Value s2_34789, Value id_34790, Value won_34791, Value car3_34792, Value e_34793) { Globals& G = *now_; 
Value m3_34794 = element(get(s2_34789, NM(1841), SITE(44857)), id_34790);
if (truthy(won_34791)) {
{
({ const Value t70751 = m3_34794; const Value t70753 = get(t70751, NM(156), SITE(44858)); const double t70754 = (num(t70753) + 1.0); set(t70751, NM(156), Value(t70754), SITE(44859)); t70754; });
(void)({ const Value t70755 = (less(get(m3_34794, NM(304), SITE(44861)), Value(0.0), 1) ? add(get(m3_34794, NM(304), SITE(44860)), Value(1.0)) : Value(1.0)); set(m3_34794, NM(304), t70755, SITE(44862)); t70755; });
(void)({ const double t70756 = Jmin(5.0, num(add(get(m3_34794, NM(1909), SITE(44863)), Value(1.0)))); set(m3_34794, NM(1909), Value(t70756), SITE(44864)); t70756; });
}
} else {
{
({ const Value t70757 = m3_34794; const Value t70759 = get(t70757, NM(32), SITE(44865)); const double t70760 = (num(t70759) + 1.0); set(t70757, NM(32), Value(t70760), SITE(44866)); t70760; });
(void)({ const double t70761 = (less(get(m3_34794, NM(304), SITE(44868)), Value(0.0), 0) ? (num(get(m3_34794, NM(304), SITE(44867))) - 1.0) : (-1.0)); set(m3_34794, NM(304), Value(t70761), SITE(44869)); t70761; });
(void)({ const double t70763 = Jmax(0.0, ({ Value t70762 = get(m3_34794, NM(1909), SITE(44870)); (num(t70762) - (less(get(m3_34794, NM(304), SITE(44871)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_34794, NM(1909), Value(t70763), SITE(44872)); t70763; });
}
}
if (truthy(({ const Value t70765 = ({ const Value t70764 = get(get(e_34793, NM(1968), SITE(44873)), NM(1919), SITE(44874)); !truthy(t70764) ? t70764 : Value(!truthy(get(e_34793, NM(1976), SITE(44875)))); }); !truthy(t70765) ? t70765 : element(G.RIVALS_4186, id_34790); }))) {
(void)({ const Value t70772 = ({ const Value t70766[] = {Value(({ double t70771 = ({ Value t70768 = get(get(e_34793, NM(1968), SITE(44876)), NM(1919), SITE(44877)); (num(t70768) * num(element(get(({ Value t70767 = G.T3_4148; element(t70767, get(element(G.RIVALS_4186, id_34790), NM(78), SITE(44878))); }), NM(1774), SITE(44879)), 0.0))); }); (t70771 / num(({ Value t70770 = get(({ Value t70769 = G.T3_4148; element(t70769, get(element(G.RIVALS_4186, id_34790), NM(78), SITE(44880))); }), NM(1774), SITE(44881)); element(t70770, get(e_34793, NM(1300), SITE(44882))); }))); }))}; call(G.r2_4129, undefined, t70766, uint32_t(1)); }); set(m3_34794, NM(1094), t70772, SITE(44883)); t70772; });
}
Value t_34795 = get(({ const Value t70773 = get(e_34793, NM(1802), SITE(44884)); ({ const Value t70774[] = {Value((-1.0))}; invoke(t70773, NM(6), SITE(44885), t70774, uint32_t(1)); }); }), NM(1919), SITE(44886));
if (truthy(({ const Value t70775 = t_34795; !truthy(t70775) ? t70775 : Value(equal(get(e_34793, NM(1300), SITE(44887)), Value(0.0))); }))) {
(void)({ Value t70783 = get(s2_34789, NM(295), SITE(44894)); Value t70784 = get(car3_34792, NM(78), SITE(44895)); ({ const double t70782 = ({ Value t70781 = ({ const Value t70777 = ({ Value t70776 = get(s2_34789, NM(295), SITE(44888)); element(t70776, get(car3_34792, NM(78), SITE(44889))); }); !t70777.none() ? t70777 : Value(99.0); }); Jmin(num(t70781), ({ double t70780 = (num(t_34795) / num(element(get(({ Value t70778 = G.T3_4148; element(t70778, get(car3_34792, NM(78), SITE(44890))); }), NM(1774), SITE(44891)), 0.0))); (t70780 * num(element(get(({ Value t70779 = G.T3_4148; element(t70779, get(car3_34792, NM(78), SITE(44892))); }), NM(1774), SITE(44893)), 2.0))); })); }); put(t70783, t70784, Value(t70782)); t70782; }); });
}
return undefined;
}
// function 142254
Value w4562(const Call& c) { (void)c;     Value __34944 = c[0]; Value k_34945 = c[1]; 
return add(TX(3365), k_34945);
}
// function 143248
Value w4648(const Call& c) { (void)c;     Value p2_35227 = c[0]; 
(void)({ const Value t72193 = p2_35227; ({ const Value t72194[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t72193, NM(281), SITE(46079), t72194, uint32_t(3)); }); });
(void)({ const Value t72195 = p2_35227; ({ const Value t72196[] = {Value(0.32), Value(0.0), Value(function(w4649, "", 1, {}, 2))}; invoke(t72195, NM(404), SITE(46080), t72196, uint32_t(3)); }); });
return undefined;
}
// function 144593
Value w4759(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35643 = c[0]; 
(void)({ const Value t73095 = p2_35643; ({ const Value t73096[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(3740)}; invoke(t73095, NM(97), SITE(46629), t73096, uint32_t(5)); }); });
(void)({ const Value t73097 = p2_35643; ({ const Value t73098[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(3741), Value(0.008)}; invoke(t73097, NM(156), SITE(46630), t73098, uint32_t(3)); }); });
Box* a2_35644 = box(Value(0.07));
(void)({ const Value t73101 = ({ const Value t73099 = G.SIZES_4457; ({ const Value t73100[] = {listed({Value(0.112)})}; invoke(t73099, NM(360), SITE(46631), t73100, uint32_t(1)); }); }); ({ const Value t73102[] = {Value(function(w4760, "", 2, {Value(reinterpret_cast<uint64_t>(a2_35644), 0), p2_35643}, 2))}; invoke(t73101, NM(12), SITE(46632), t73102, uint32_t(1)); }); });
return undefined;
}
// function 144996
Value w4788(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35726 = c[0]; 
return ({ const Value t73311[] = {p3_35726, Value(0.14), TX(3787)}; call(G.spanner_3742, undefined, t73311, uint32_t(3)); });
}
// at 145030
Value w4799(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35745 = num(c.fn->held_()[0]); const double y12_35746 = num(c.fn->held_()[1]); const Value mx_35747 = c.fn->held_()[2]; const double dir_35748 = num(c.fn->held_()[3]); const Value X_35744 = c.fn->held_()[4]; const double up6_35743 = num(c.fn->held_()[5]); const Value G14_35742 = c.fn->held_()[6]; const bool clu_35749 = truthy(c.fn->held_()[7]);  Value t_35750 = c[0]; 
double down5_35751 = ({ Value t73343 = ({ const Value t73339[] = {t_35750, Value(0.8), Value(1.8)}; call(G.S17_4427, undefined, t73339, uint32_t(3)); }); (num(t73343) * ({ double t73342 = (1.0 - (0.5 * num(({ const Value t73340[] = {t_35750, Value(3.48), Value(3.8)}; call(G.S17_4427, undefined, t73340, uint32_t(3)); })))); (t73342 - (0.5 * num(({ const Value t73341[] = {t_35750, Value(3.9), Value(4.22)}; call(G.S17_4427, undefined, t73341, uint32_t(3)); })))); })); }); Value y_35752 = ({ const Value t73344[] = {Value(y02_35745), Value(y12_35746), Value(down5_35751)}; call(G.mix21_4423, undefined, t73344, uint32_t(3)); }); Value show3_35753 = ({ const Value t73345[] = {t_35750, Value(1.85), Value(3.4)}; call(G.on4_4428, undefined, t73345, uint32_t(3)); }); double nose_35754 = ({ Value t73348 = ({ const Value t73346[] = {t_35750, Value(2.2), Value(2.5)}; call(G.S17_4427, undefined, t73346, uint32_t(3)); }); (num(t73348) * (1.0 - num(({ const Value t73347[] = {t_35750, Value(2.85), Value(3.1)}; call(G.S17_4427, undefined, t73347, uint32_t(3)); })))); }); bool fresh4_35755 = less(t_35750, Value(2.95), 1); Value m3_35756 = ({ Value t73349 = listed({listed({Value(0.0), mx_35747, TX(1402), made(SHAPE(92), {TX(3642)})}), listed({Value(0.85), mx_35747, TX(3792)}), listed({Value(1.85), mx_35747, TX(48)}), listed({Value(3.4), mx_35747, TX(3792)}), listed({Value(4.25), mx_35747, TX(1402), made(SHAPE(92), {TX(3642)})})}); f4697(t_35750, TX(2706), t73349, made(SHAPE(171), {Value(dir_35748)})); }); Value hx7_35757 = add(mx_35747, Value((dir_35748 * num(({ const Value t73350[] = {Value(0.38), Value(0.2), Value(nose_35754)}; call(G.mix21_4423, undefined, t73350, uint32_t(3)); }))))); Value hy2_35758 = ({ const Value t73351[] = {Value(1.36), Value(1.6), Value(nose_35754)}; call(G.mix21_4423, undefined, t73351, uint32_t(3)); });
if ((less(t_35750, Value(0.85), 0) || less(t_35750, Value(4.25), 1))) {
(void)({ double t73353 = (num(X_35744) - (dir_35748 * 0.22)); f4698(m3_35756, Value(t73353), Value((Jmin((y02_35745 + 0.06), 1.9) + (0.035 * num(({ const Value t73352[] = {t_35750, Value((less(t_35750, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4399, undefined, t73352, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show3_35753)) {
{
(void)({ double t73354 = (num(hy2_35758) - 0.03); f4698(m3_35756, hx7_35757, Value(t73354), made(SHAPE(766), {Value(1.0)})); });
(void)({ const double t73355 = (0.1 + (0.25 * nose_35754)); set(get(m3_35756, NM(601), SITE(46766)), NM(608), Value(t73355), SITE(46767)); t73355; });
(void)({ const double t73356 = (0.06 * nose_35754); set(get(m3_35756, NM(601), SITE(46768)), NM(607), Value(t73356), SITE(46769)); t73356; });
}
} else {
(void)({ double t73357 = (num(X_35744) - (dir_35748 * 0.34)); Value t73358 = add(y_35752, Value(0.14)); f4698(m3_35756, Value(t73357), t73358, made(SHAPE(766), {Value(1.0)})); });
}
}
return made(SHAPE(776), {made(SHAPE(235), {Value(up6_35743)}), Value(up6_35743), listed({m3_35756}), listed({Value(function(w4800, "", 1, {X_35744, y_35752, G14_35742, Value(down5_35751), show3_35753, hx7_35757, Value(dir_35748), hy2_35758, Value(clu_35749), Value(fresh4_35755), Value(nose_35754), t_35750}, 2))})});
}
// hang 145388
Value f4821(Value id_35876, Value f3_35877, Value p_35841, Value X_35836, Value B8_35840, Value k_35835, Value P14_35833) { 
Value q2_35878 = f4820(id_35876, P14_35833);
if (truthy(q2_35878)) {
(void)({ const Value t73634 = p_35841; ({ const Value t73635[] = {({ const Value t73636[] = {get(q2_35878, NM(0), SITE(46926))}; call(X_35836, undefined, t73636, uint32_t(1)); }), Value((num(B8_35840) - (num(get(q2_35878, NM(33), SITE(46927))) * num(k_35835)))), f3_35877}; invoke(t73634, NM(6), SITE(46928), t73635, uint32_t(3)); }); });
}
return undefined;
}
// function 146246
Value w4885(const Call& c) { (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36068 = c[0]; 
(void)({ const Value t74425 = p2_36068; ({ const Value t74426[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(3973)}; invoke(t74425, NM(97), SITE(47318), t74426, uint32_t(5)); }); });
(void)({ const Value t74427 = p2_36068; ({ const Value t74428[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(3974), Value(0.0)}; invoke(t74427, NM(97), SITE(47319), t74428, uint32_t(6)); }); });
(void)({ const Value t74429 = p2_36068; ({ const Value t74430[] = {TX(3975), Value(0.15), Value(0.33), Value(0.055), TX(3778)}; invoke(t74429, NM(93), SITE(47320), t74430, uint32_t(5)); }); });
{ double n3_36069 = 0.0;
for (; (n3_36069 < 6.0); (n3_36069 = (n3_36069 + 1.0))) {
(void)({ const Value t74432 = p2_36068; ({ const Value t74433[] = {listed({listed({Value(0.04), Value((0.28 - (n3_36069 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_36069 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_36069 * 0.035)))})}), TX(3976), Value(0.005)}; invoke(t74432, NM(156), SITE(47321), t74433, uint32_t(3)); }); });
} }
(void)({ const Value t74434 = p2_36068; ({ const Value t74435[] = {(less(get(H5_36004, NM(980), SITE(47323)), Value(1.0), 1) ? add(get(H5_36004, NM(980), SITE(47322)), TX(3977)) : TX(3978)), Value(0.15), Value(0.03), Value(0.05), TX(3956)}; invoke(t74434, NM(93), SITE(47324), t74435, uint32_t(5)); }); });
return undefined;
}
// sink 147588
Value f5002(Value t_36391, double dead2_36386) { Globals& G = *now_; 
return ({ const Value t75286[] = {Value((-0.05)), Value(G.CHIN_4585), Value(Jpow(num(({ const Value t75287[] = {Value((((num(t_36391) - dead2_36386) + 0.2) / 1.1))}; call(G.clamp37_4560, undefined, t75287, uint32_t(1)); })), 2.0))}; call(G.mix24_4559, undefined, t75286, uint32_t(3)); });
}
// function 147753
Value w5066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36577 = c[0]; 
return ({ const Value t75572[] = {p2_36577, Value(0.5)}; call(G.sack2_3789, undefined, t75572, uint32_t(2)); });
}
// paint3 147970
Value f5114(Value c2_36732) { 
Value old2_36733 = ({ const Value t75893 = get(c2_36732, NM(127), SITE(48233)); !t75893.none() ? t75893 : Value(0.0); }); Value wild3_36734 = ({ const bool t75896 = equal(Value(kindOf(get(c2_36732, NM(990), SITE(48234)))), TX(86)); !t75896 ? Value(t75896) : ({ const Value t75894 = get(c2_36732, NM(990), SITE(48235)); ({ const Value t75895[] = {TX(4174)}; invoke(t75894, NM(325), SITE(48236), t75895, uint32_t(1)); }); }); });
return ((equal(get(c2_36732, NM(877), SITE(48237)), TX(2705)) && !truthy(wild3_36734)) ? f5115(c2_36732, old2_36733) : f5123(c2_36732, old2_36733, wild3_36734));
}
// function 148188
Value w5153(const Call& c) { Globals& G = *now_; (void)c;   const double R3_36919 = num(c.fn->held_()[0]);  Value p2_36933 = c[0]; 
return ({ const Value t76266[] = {p2_36933, made(SHAPE(876), {Value(R3_36919), null, Value(1.0)})}; call(G.hub_3720, undefined, t76266, uint32_t(2)); });
}
// at 151016
Value w5284(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37486 = c.fn->held_()[0]; const Value go4_37498 = c.fn->held_()[1]; const Value z_37491 = c.fn->held_()[2]; const Value a2_37487 = c.fn->held_()[3]; const Value t1_37494 = c.fn->held_()[4]; const Value kick_37493 = c.fn->held_()[5]; const Value t2_37495 = c.fn->held_()[6]; const bool back4_37496 = truthy(c.fn->held_()[7]); const bool dealer2_37488 = truthy(c.fn->held_()[8]); const Value len0_37497 = c.fn->held_()[9]; const Value d_37484 = c.fn->held_()[10]; const Value f3_37490 = c.fn->held_()[11]; const bool girls_37501 = truthy(c.fn->held_()[12]); const Value foot7_37500 = c.fn->held_()[13]; const Value b_37489 = c.fn->held_()[14]; const Value P14_37485 = c.fn->held_()[15];  Value t_37503 = c[0]; 
Value g_37504 = ({ const Value t77243[] = {G14_37486, Value((num(t_37503) - num(go4_37498)))}; call(G.away_4724, undefined, t77243, uint32_t(2)); }); Value m3_37505 = ({ const Value t77244 = z_37491; ({ const Value t77245[] = {t_37503}; invoke(t77244, NM(6), SITE(49110), t77245, uint32_t(1)); }); }); Value y_37506 = made(SHAPE(831), {TX(2701), add(a2_37487, Value(1.0)), Value((-1.0)), (less(t_37503, Value((num(t1_37494) - 1.0)), 0) ? ((less(t_37503, kick_37493, 1) && less(t_37503, add(kick_37493, Value(1.6)), 0)) ? TX(663) : TX(922)) : TX(48)), t_37503}); Value it_37507 = Value(array());
if (truthy(({ const Value t77247 = ({ const Value t77246 = m3_37505; !truthy(t77246) ? t77246 : Value(less(t_37503, Value((num(t1_37494) - 0.6)), 1)); }); !truthy(t77247) ? t77247 : Value(less(t_37503, add(t2_37495, Value(1.6)), 0)); }))) {
{
(void)({ const Value t77248 = it_37507; ({ const Value t77249[] = {f5276(m3_37505, y_37506, t_37503, t1_37494, TX(2782)), f5276(y_37506, m3_37505, t_37503, t2_37495, TX(4288))}; invoke(t77248, NM(5), SITE(49111), t77249, uint32_t(2)); }); });
if (truthy(({ const Value t77250[] = {t_37503, add(t1_37494, Value(1.6)), Value((num(t2_37495) - 0.6))}; call(G.on10_4709, undefined, t77250, uint32_t(3)); }))) {
{
(void)({ const Value t77251 = TX(2782); set(y_37506, NM(10), t77251, SITE(49112)); t77251; });
(void)({ const Value t77252 = made(SHAPE(73), {listed({Value((0.3 + (0.03 * std::sin((num(t_37503) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_37506, NM(601), t77252, SITE(49113)); t77252; });
}
}
}
}
if (less(t_37503, go4_37498, 1)) {
{
(void)({ const Value t77253 = ((back4_37496 && less(t_37503, add(go4_37498, Value(2.0)), 0)) ? TX(48) : ((less(t_37503, add(go4_37498, Value(1.4)), 1) && !dealer2_37488) ? (back4_37496 ? TX(907) : TX(969)) : TX(940))); set(y_37506, NM(84), t77253, SITE(49114)); t77253; });
if ((back4_37496 && less(t_37503, add(go4_37498, Value(2.0)), 0))) {
(void)({ const Value t77254 = made(SHAPE(842), {listed({Value(0.34), Value(0.3)})}); set(y_37506, NM(601), t77254, SITE(49115)); t77254; });
}
}
}
if (truthy(({ const Value t77255 = m3_37505; !truthy(t77255) ? t77255 : Value(less(t_37503, len0_37497, 1)); }))) {
(void)({ const double t77256 = 1.0; set(m3_37505, NM(74), Value(t77256), SITE(49116)); t77256; });
}
Value girl_37508 = ((equal(get(d_37484, NM(877), SITE(49118)), TX(702)) && less(t_37503, add(len0_37497, Value(1.0)), 0)) ? made(SHAPE(921), {TX(702), add(get(G14_37486, NM(507), SITE(49117)), Value(0.02)), Value((-1.0)), TX(4075), t_37503, Value(1.0)}) : null);
return made(SHAPE(913), {made(SHAPE(922), {g_37504, Value((num(g_37504) / num(get(f3_37490, NM(97), SITE(49119))))), Value((num(g_37504) / num(get(f3_37490, NM(97), SITE(49120))))), Value(0.0), Value(((less(t_37503, go4_37498, 1) || (girls_37501 && less(t_37503, add(kick_37493, Value(2.2)), 1))) && !truthy(foot7_37500))), Value((less(t_37503, add(kick_37493, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_37503) - num(kick_37493))) * 0.06))) : ((girls_37501 && less(t_37503, add(kick_37493, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_37503) * 90.0))) : 0.0))), Value(((less(t_37503, get(z_37491, NM(93), SITE(49121)), 1) && !truthy(foot7_37500)) ? 1.0 : 0.0))}), ({ Arr* t77257 = array(4); spread(t77257, (truthy(({ const Value t77259 = foot7_37500; !truthy(t77259) ? t77259 : Value(less(t_37503, get(z_37491, NM(93), SITE(49122)), 1)); })) ? listed({({ const Value t77258[] = {b_37489, G14_37486, t_37503, g_37504}; call(G.leads_4725, undefined, t77258, uint32_t(4)); })}) : Value(array()))); spread(t77257, (truthy(girl_37508) ? listed({girl_37508}) : Value(array()))); t77257->push(y_37506); spread(t77257, (truthy(m3_37505) ? listed({m3_37505}) : Value(array()))); Value{t77257}; }), (dealer2_37488 ? listed({Value(function(w5285, "", 1, {P14_37485}, 2))}) : Value(array())), listed({Value(function(w5287, "", 1, {G14_37486, d_37484}, 2))}), ({ Arr* t77260 = array(3); t77260->push(Value(function(w5288, "", 1, {g_37504, G14_37486, d_37484, t_37503}, 2))); spread(t77260, ({ const Value t77261 = it_37507; ({ const Value t77262[] = {global(NM(476), SITE(49123))}; invoke(t77261, NM(4), SITE(49124), t77262, uint32_t(1)); }); })); spread(t77260, (truthy(({ const bool t77264 = back4_37496; !t77264 ? Value(t77264) : ({ const Value t77263[] = {t_37503, go4_37498, add(go4_37498, Value(2.0))}; call(G.on10_4709, undefined, t77263, uint32_t(3)); }); })) ? listed({Value(function(w5290, "", 1, {y_37506}, 2))}) : Value(array()))); Value{t77260}; })});
}
// filmOf2 151044
Value f5291(Value a2_37515, Value s2_37516, Value n3_37517, Value coat3_37518, Value froms_37519) { Globals& G = *now_; 
Value l_37520 = ({ const Value t77275 = get(s2_37516, NM(1654), SITE(49133)); ({ const Value t77276[] = {Value(function(w5292, "", 1, {n3_37517}, 2))}; invoke(t77275, NM(326), SITE(49134), t77276, uint32_t(1)); }); }); Value said_37521 = ({ const Value t77282 = ({ Value t77278; t77278 = ({ const Value t77281 = ({ const Value t77279 = get(n3_37517, NM(1901), SITE(49135)); ({ const Value t77280[] = {Value((-1.0))}; invoke(t77279, NM(6), SITE(49136), t77280, uint32_t(1)); }); }); if (t77281.none()) goto L77277; get(t77281, NM(93), SITE(49137)); }); L77277: t77278; }); truthy(t77282) ? t77282 : TX(26); });
if (equal(a2_37515, TX(4298))) {
{
Value q2_37525 = ({ const Value t77283 = get(n3_37517, NM(1654), SITE(49138)); ({ const Value t77284[] = {Value(function(w5294, "", 1, {s2_37516}, 2))}; invoke(t77283, NM(326), SITE(49139), t77284, uint32_t(1)); }); }); Value o_37526 = ({ const Value t77287 = q2_37525; !truthy(t77287) ? t77287 : ({ const Value t77285 = get(s2_37516, NM(1654), SITE(49140)); ({ const Value t77286[] = {Value(function(w5296, "", 1, {q2_37525}, 2))}; invoke(t77285, NM(326), SITE(49141), t77286, uint32_t(1)); }); }); });
if (truthy(q2_37525)) {
return made(SHAPE(848), {TX(4298), ({ Obj* t77288 = object(2); copyInto(t77288, ({ const Value t77289[] = {n3_37517, q2_37525, coat3_37518, froms_37519}; call(G.dataOf_4728, undefined, t77289, uint32_t(4)); })); t77288->put(NM(82), (({ Value t77290 = get(q2_37525, NM(492), SITE(49142)); less(t77290, get(o_37526, NM(492), SITE(49143)), 0); }) ? TX(4277) : TX(2922))); Value{t77288}; })});
}
if (truthy(l_37520)) {
return made(SHAPE(848), {TX(4298), ({ Obj* t77291 = object(2); copyInto(t77291, ({ const Value t77292[] = {n3_37517, l_37520, coat3_37518, froms_37519}; call(G.dataOf_4728, undefined, t77292, uint32_t(4)); })); t77291->put(NM(82), (truthy(({ const Value t77293 = regex(TX(4299), ""); ({ const Value t77294[] = {said_37521}; invoke(t77293, NM(186), SITE(49144), t77294, uint32_t(1)); }); })) ? TX(4271) : TX(4272))); Value{t77291}; })});
}
}
}
if (truthy(({ const Value t77300 = ({ const Value t77297 = ({ const Value t77295 = listed({TX(4300), TX(4301)}); ({ const Value t77296[] = {a2_37515}; invoke(t77295, NM(241), SITE(49145), t77296, uint32_t(1)); }); }); !truthy(t77297) ? t77297 : l_37520; }); !truthy(t77300) ? t77300 : ({ const Value t77298 = get(n3_37517, NM(1363), SITE(49146)); ({ const Value t77299[] = {Value(function(w5297, "", 1, {l_37520}, 2))}; invoke(t77298, NM(8), SITE(49147), t77299, uint32_t(1)); }); }); }))) {
return made(SHAPE(848), {TX(4300), ({ Obj* t77301 = object(2); copyInto(t77301, ({ const Value t77302[] = {n3_37517, l_37520, coat3_37518, froms_37519}; call(G.dataOf_4728, undefined, t77302, uint32_t(4)); })); t77301->put(NM(309), Value((equal(a2_37515, TX(4301)) ? 1.0 : 0.0))); Value{t77301}; })});
}
Value gone2_37522 = ({ const Value t77303 = get(s2_37516, NM(1363), SITE(49148)); ({ const Value t77304[] = {Value(function(w5298, "", 1, {n3_37517}, 2))}; invoke(t77303, NM(326), SITE(49149), t77304, uint32_t(1)); }); });
if (truthy(({ const Value t77308 = ({ const Value t77305 = gone2_37522; !truthy(t77305) ? t77305 : Value(!truthy(get(gone2_37522, NM(1818), SITE(49150)))); }); !truthy(t77308) ? t77308 : ({ const bool t77307 = equal(a2_37515, TX(4302)); t77307 ? Value(t77307) : ({ const bool t77306 = equal(a2_37515, TX(2713)); !t77306 ? Value(t77306) : get(gone2_37522, NM(1850), SITE(49151)); }); }); }))) {
{
Value t_37533 = ({ const Value t77313 = ({ const Value t77311 = ({ const Value t77309 = get(n3_37517, NM(1901), SITE(49152)); ({ const Value t77310[] = {Value(function(w5300, "", 1, {}, 2))}; invoke(t77309, NM(41), SITE(49153), t77310, uint32_t(1)); }); }); ({ const Value t77312[] = {TX(1718)}; invoke(t77311, NM(42), SITE(49154), t77312, uint32_t(1)); }); }); ({ const Value t77314[] = {Value((-1600.0))}; invoke(t77313, NM(187), SITE(49155), t77314, uint32_t(1)); }); });
return made(SHAPE(848), {TX(3291), made(SHAPE(923), {get(gone2_37522, NM(78), SITE(49156)), ({ const Value t77315[] = {gone2_37522}; call(coat3_37518, undefined, t77315, uint32_t(1)); }), ({ const Value t77316[] = {gone2_37522}; call(G.marks2_4710, undefined, t77316, uint32_t(1)); }), get(n3_37517, NM(1789), SITE(49157)), ({ double t77317 = ((num(get(n3_37517, NM(368), SITE(49158))) - 1.0) * 20.0); add(Value(t77317), get(n3_37517, NM(1789), SITE(49159))); }), (equal(a2_37515, TX(4302)) ? TX(4289) : (truthy(({ const Value t77320 = regex(TX(4305), ""); ({ const Value t77321[] = {t_37533}; invoke(t77320, NM(186), SITE(49161), t77321, uint32_t(1)); }); })) ? TX(702) : (truthy(({ const Value t77318 = regex(TX(4304), ""); ({ const Value t77319[] = {t_37533}; invoke(t77318, NM(186), SITE(49160), t77319, uint32_t(1)); }); })) ? TX(3613) : TX(4303))))})});
}
}
return null;
}
// function 151052
Value w5299(const Call& c) { (void)c;   const Value c2_37531 = c.fn->held_()[0];  Value q2_37532 = c[0]; 
return Value(({ Value t77336 = get(q2_37532, NM(1), SITE(49179)); equal(t77336, get(c2_37531, NM(1), SITE(49180))); }));
}
// hints 158047
Value f5423() { Globals& G = *now_; 
(void)f5422();
(void)({ const Value t78553 = get(G.body2_4940, NM(43), SITE(50402)); ({ const Value t78554[] = {TX(4486), Value(!!truthy(get(G.pad_5152, NM(171), SITE(50403))))}; invoke(t78553, NM(44), SITE(50404), t78554, uint32_t(2)); }); });
for (Walk t78555(listed({listed({TX(4487), TX(771)}), listed({TX(4488), TX(4426)}), listed({TX(4489), TX(4490)}), listed({TX(4491), (truthy(get(get(G.pad_5152, NM(41), SITE(50405)), NM(1599), SITE(50406))) ? TX(4492) : TX(975))}), listed({TX(4485), TX(17)}), listed({TX(4475), (equal(get(G.S36_4966, NM(988), SITE(50408)), TX(2607)) ? (truthy(get(G.tour_5129, NM(2236), SITE(50407))) ? TX(4493) : TX(4494)) : TX(4495))}), listed({TX(4496), TX(4336)}), listed({TX(4497), TX(4288)}), listed({TX(4498), TX(302)}), listed({TX(4499), TX(1318)}), listed({TX(4500), TX(4501)}), listed({TX(4502), TX(182)}), listed({TX(4503), TX(4460)}), listed({TX(4504), TX(4461)}), listed({TX(4459), TX(235)})})); t78555.next();) { const Value t78556 = listOf(t78555.now()); Value q2_37938 = element(t78556, 0.0); Value a2_37939 = element(t78556, 1.0);
{
Value n3_37940 = (truthy(get(G.pad_5152, NM(171), SITE(50411))) ? ({ const Value t78557 = G.pad_5152; ({ const Value t78558[] = {element(({ const Value t78559[] = {element(get(G.pad_5152, NM(41), SITE(50409)), a2_37939)}; call(G.codes_4108, undefined, t78559, uint32_t(1)); }), 0.0)}; invoke(t78557, NM(18), SITE(50410), t78558, uint32_t(1)); }); }) : TX(26));
Value s2_37941 = ({ const Value t78568 = ({ const Value t78566 = ({ const Value t78564 = ({ const Value t78562 = ({ const Value t78560 = n3_37940; ({ const Value t78561[] = {regex(TX(4505), ""), TX(4506)}; invoke(t78560, NM(1497), SITE(50412), t78561, uint32_t(2)); }); }); ({ const Value t78563[] = {TX(771), TX(4507)}; invoke(t78562, NM(1497), SITE(50413), t78563, uint32_t(2)); }); }); ({ const Value t78565[] = {TX(2544), TX(4508)}; invoke(t78564, NM(1497), SITE(50414), t78565, uint32_t(2)); }); }); ({ const Value t78567[] = {TX(35), TX(4509)}; invoke(t78566, NM(1497), SITE(50415), t78567, uint32_t(2)); }); }); ({ const Value t78569[] = {TX(32), TX(4510)}; invoke(t78568, NM(1497), SITE(50416), t78569, uint32_t(2)); }); });
{
Value m3_37942 = (equal(q2_37938, TX(4511)) ? TX(26) : n3_37940);
(void)({ const Value t78571 = get(({ const Value t78570[] = {q2_37938}; call(G.__4939, undefined, t78570, uint32_t(1)); }), NM(43), SITE(50417)); ({ const Value t78572[] = {TX(4512), Value(!!truthy(m3_37942))}; invoke(t78571, NM(44), SITE(50418), t78572, uint32_t(2)); }); });
}
(void)({ Value t78575 = get(({ const Value t78573[] = {q2_37938}; call(G.__4939, undefined, t78573, uint32_t(1)); }), NM(2224), SITE(50420)); ({ const Value t78574 = ((!equal(q2_37938, TX(4498)) && !equal(q2_37938, TX(4499))) ? n3_37940 : (less(lengthOf(s2_37941, SITE(50419)), Value(4.0), 1) ? TX(26) : s2_37941)); set(t78575, NM(705), t78574, SITE(50421)); t78574; }); });
}
}
return undefined;
}
// open 65
Value w5457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t79322 = c[0]; needObject(t79322); Value t79323 = get(t79322, NM(171), SITE(51321)); if (t79323.undef()) t79323 = Value(true); Value on13_38042 = t79323; Value state4_38043 = get(t79322, NM(494), SITE(51322)); Value chips_38044 = get(t79322, NM(2299), SITE(51323)); 
if (!truthy(on13_38042)) {
{ try {
(void)({ Value t79326; t79326 = ({ const Value t79327 = get(self, NM(1866), SITE(51324)); if (t79327.none()) goto L79325; ({ const Value t79328[] = {made(SHAPE(509), {Value(false)})}; invoke(t79327, NM(2300), SITE(51325), t79328, uint32_t(1)); }); }); L79325: t79326; });
}
 catch (Thrown& t79324) { (void)t79324; 
} }
}
(void)({ const Value t79329 = state4_38043; set(self, NM(494), t79329, SITE(51326)); t79329; });
(void)({ const Value t79330 = chips_38044; set(self, NM(2299), t79330, SITE(51327)); t79330; });
if (truthy(get(self, NM(1765), SITE(51328)))) {
return undefined;
}
(void)({ const bool t79331 = true; set(self, NM(1765), Value(t79331), SITE(51329)); t79331; });
(void)({ const Value t79333 = ({ const Value t79332 = on13_38042; !truthy(t79332) ? t79332 : Value(!!truthy(get(self, NM(1204), SITE(51330)))); }); set(self, NM(171), t79333, SITE(51331)); t79333; });

(void)f5458(TX(4615), Value(function(w5461, "", 1, {self}, 2)));
(void)f5458(TX(4563), Value(function(w5462, "", 1, {self}, 2)));
(void)({ const Value t79334[] = {TX(4615), Value(function(w5463, "", 1, {self}, 2))}; call(global(NM(2215), SITE(51332)), undefined, t79334, uint32_t(2)); });
(void)({ const Value t79335[] = {TX(4616), Value(function(w5464, "", 1, {self}, 2))}; call(global(NM(2215), SITE(51333)), undefined, t79335, uint32_t(2)); });
(void)({ const Value t79336 = global(NM(30), SITE(51334)); ({ const Value t79337[] = {TX(4617), Value(function(w5465, "", 0, {self}, 2)), Value(true)}; invoke(t79336, NM(2215), SITE(51335), t79337, uint32_t(3)); }); });
(void)({ const Value t79338 = global(NM(30), SITE(51336)); ({ const Value t79339[] = {TX(4618), Value(function(w5466, "", 0, {self}, 2))}; invoke(t79338, NM(2215), SITE(51337), t79339, uint32_t(2)); }); });
(void)({ const Value t79340[] = {TX(4619), Value(function(w5467, "", 0, {self}, 2))}; call(global(NM(2215), SITE(51338)), undefined, t79340, uint32_t(2)); });
Value gl_38046 = TX(26);
{ try {
Value g_38056 = ({ const Value t79344 = ({ const Value t79342 = global(NM(30), SITE(51339)); ({ const Value t79343[] = {TX(303)}; invoke(t79342, NM(591), SITE(51340), t79343, uint32_t(1)); }); }); ({ const Value t79345[] = {TX(4620)}; invoke(t79344, NM(592), SITE(51341), t79345, uint32_t(1)); }); }); Value e_38057 = ({ const Value t79346 = g_38056; ({ const Value t79347[] = {TX(4621)}; invoke(t79346, NM(2301), SITE(51342), t79347, uint32_t(1)); }); });
(void)(gl_38046 = ({ Value t79352 = add(Value(toStr(({ const Value t79348 = g_38056; ({ const Value t79349[] = {(truthy(e_38057) ? get(e_38057, NM(2302), SITE(51343)) : Value(7937.0))}; invoke(t79348, NM(2303), SITE(51344), t79349, uint32_t(1)); }); }))), TX(4622)); add(t79352, ({ const Value t79350 = g_38056; ({ const Value t79351[] = {Value(3379.0)}; invoke(t79350, NM(2303), SITE(51345), t79351, uint32_t(1)); }); })); }));
(void)({ Value t79354; t79354 = ({ const Value t79357 = ({ const Value t79355 = g_38056; ({ const Value t79356[] = {TX(4623)}; invoke(t79355, NM(2301), SITE(51346), t79356, uint32_t(1)); }); }); if (t79357.none()) goto L79353; invoke(t79357, NM(2304), SITE(51347), nullptr, uint32_t(0)); }); L79353: t79354; });
}
 catch (Thrown& t79341) { (void)t79341; 
(void)(gl_38046 = TX(189));
} }
(void)({ const Value t79358 = self; ({ const Value t79359[] = {TX(2570), made(SHAPE(970), {get(global(NM(2283), SITE(51348)), NM(2308), SITE(51349)), global(NM(34), SITE(51350)), global(NM(35), SITE(51351)), global(NM(1081), SITE(51352)), get(global(NM(2283), SITE(51353)), NM(2309), SITE(51354)), gl_38046, get(global(NM(2283), SITE(51355)), NM(2310), SITE(51356))})}; invoke(t79358, NM(1899), SITE(51357), t79359, uint32_t(2)); }); });
(void)({ const Value t79365 = ({ const Value t79363 = ({ const Value t79361 = ({ const Value t79360[] = {TX(4624)}; call(global(NM(1213), SITE(51358)), undefined, t79360, uint32_t(1)); }); ({ const Value t79362[] = {Value(function(w5468, "", 1, {}, 2))}; invoke(t79361, NM(1224), SITE(51359), t79362, uint32_t(1)); }); }); ({ const Value t79364[] = {Value(function(w5469, "", 1, {self}, 2))}; invoke(t79363, NM(1224), SITE(51360), t79364, uint32_t(1)); }); }); ({ const Value t79366[] = {Value(function(w5470, "", 0, {}, 2))}; invoke(t79365, NM(2311), SITE(51361), t79366, uint32_t(1)); }); });
return undefined;
}
// base 463
Value w5520(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38210 = c[0]; 
return ({ double t79840 = ({ double t79839 = G.OURS_33; (t79839 + ({ double t79838 = G.LANE_32; (t79838 * num(get(q2_38210, NM(86), SITE(51782)))); })); }); add(Value(t79840), get(q2_38210, NM(1128), SITE(51783))); });
}
// function 1490
Value w5602(const Call& c) { (void)c;   const Value a2_38721 = c.fn->held_()[0]; Box* l_38719 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_38722 = c[0]; Value i_38723 = c[1]; 
if (equal(q2_38722, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_38724 = ({ const Value t81011 = element(a2_38721, (num(i_38723) - 1.0)); !t81011.none() ? t81011 : q2_38722; }); Value r_38725 = ({ const Value t81012 = element(a2_38721, add(i_38723, Value(1.0))); !t81012.none() ? t81012 : q2_38722; });
(void)({ Value t81014 = l_38719->v; ({ const double t81013 = (num(add(add(p_38724, Value((2.0 * num(q2_38722)))), r_38725)) / 4.0); put(t81014, i_38723, Value(t81013)); t81013; }); });
return undefined;
}
// function 1608
Value w5623(const Call& c) { (void)c;   const double rows2_38789 = num(c.fn->held_()[0]); Box* row7_38774 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_38794 = c[0]; Value i_38795 = c[1]; 
return ({ Obj* t81159 = object(3); copyInto(t81159, it_38794); t81159->put(NM(199), Value(double(i32((num(i_38795) / rows2_38789)) | i32(0.0)))); t81159->put(NM(33), Value(({ double t81160 = Jmod(num(i_38795), rows2_38789); (t81160 * num(row7_38774->v)); }))); Value{t81159}; });
}
// draw 1612
Value w5624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38796 = c[0]; Value dt_38797 = c[1]; 
Value x_38798 = ({ const Value t81161 = get(self, NM(81), SITE(52950)); invoke(t81161, NM(1193), SITE(52951), nullptr, uint32_t(0)); });
if ((!truthy(x_38798) || !truthy(get(self, NM(192), SITE(52952))))) {
return undefined;
}
if (truthy(({ const Value t81162 = get(get(self, NM(81), SITE(52953)), NM(2228), SITE(52954)); truthy(t81162) ? t81162 : Value(!truthy(get(self, NM(571), SITE(52955)))); }))) {
(void)({ const Value t81164 = ({ const Value t81163 = self; invoke(t81163, NM(418), SITE(52956), nullptr, uint32_t(0)); }); set(self, NM(571), t81164, SITE(52957)); t81164; });
}
const Value t81165 = get(self, NM(571), SITE(52958)); needObject(t81165); Value cw_38799 = get(t81165, NM(581), SITE(52959)); Value row7_38800 = get(t81165, NM(1345), SITE(52960)); Value out7_38801 = get(t81165, NM(892), SITE(52961)); double pad2_38802 = 8.0; bool tight2_38803 = less(row7_38800, Value(27.0), 0); Value big3_38804 = (tight2_38803 ? ({ const Value t81166[] = {Value((num(row7_38800) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp2_117, undefined, t81166, uint32_t(3)); }) : Value(17.0)); Value small9_38805 = (tight2_38803 ? ({ const Value t81167[] = {Value((num(row7_38800) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp2_117, undefined, t81167, uint32_t(3)); }) : Value(12.5)); double foot7_38806 = (tight2_38803 ? 4.0 : 6.0); double base9_38807 = (foot7_38806 + (tight2_38803 ? 3.5 : 5.0));
(void)({ const Value t81168 = get(self, NM(81), SITE(52962)); ({ const Value t81169[] = {Value(function(w5625, "", 1, {out7_38801, cw_38799, Value(pad2_38802), row7_38800, Value(base9_38807), small9_38805, Value(foot7_38806)}, 2))}; invoke(t81168, NM(2408), SITE(52963), t81169, uint32_t(1)); }); });
for (Walk t81170(out7_38801); t81170.next();) { Value i_38814 = t81170.now();
if (truthy(get(i_38814, NM(99), SITE(52964)))) {
{
const Value t81171 = listOf(get(i_38814, NM(99), SITE(52965))); Value k_38815 = element(t81171, 0.0); Value unit2_38816 = element(t81171, 2.0); Value dec_38817 = element(t81171, 3.0); Value top2_38818 = element(t81171, 4.0); Value warn_38819 = element(t81171, 5.0); Value alarm_38820 = element(t81171, 6.0); Value t81172 = element(t81171, 7.0); if (t81172.undef()) t81172 = Value(0.0); Value low9_38821 = t81172; Value t81173 = element(t81171, 8.0); if (t81173.undef()) t81173 = Value(1.0); Value mul_38822 = t81173; Value t81174 = element(t81171, 9.0); if (t81174.undef()) t81174 = Value(0.0); Value plus2_38823 = t81174; Value v_38824 = add(Value((num(({ const Value t81175 = element(t_38796, k_38815); !t81175.none() ? t81175 : Value(0.0); })) * num(mul_38822))), plus2_38823); double px3_38825 = ((num(get(i_38814, NM(199), SITE(52966))) * num(cw_38799)) + pad2_38802); double W6_38826 = (num(cw_38799) - (pad2_38802 * 2.0)); double y_38827 = (num(add(get(i_38814, NM(33), SITE(52967)), row7_38800)) - foot7_38806); double p_38829 = f5626(v_38824, low9_38821, top2_38818, W6_38826); double z_38830 = f5626((less(Value(0.0), low9_38821, 1) ? Value(0.0) : low9_38821), low9_38821, top2_38818, W6_38826);
Value c2_38831 = ({ const Value t81176[] = {k_38815, v_38824, warn_38819, alarm_38820}; call(G.worry_150, undefined, t81176, uint32_t(4)); });
Value pk_38832 = ({ const Value t81177 = element(get(self, NM(2407), SITE(52968)), k_38815); !t81177.none() ? t81177 : Value(p_38829); });
(void)(pk_38832 = (less(Value(p_38829), pk_38832, 1) ? Value(p_38829) : ({ Value t81179 = pk_38832; add(t81179, Value(({ double t81178 = (p_38829 - num(pk_38832)); (t81178 * Jmin(1.0, (num(dt_38797) * 0.7))); }))); })));
(void)({ Value t81181 = get(self, NM(2407), SITE(52969)); ({ const Value t81180 = pk_38832; put(t81181, k_38815, t81180); t81180; }); });
(void)({ const Value t81182 = c2_38831; set(x_38798, NM(49), t81182, SITE(52970)); t81182; });
(void)({ const Value t81183 = x_38798; ({ const Value t81184[] = {Value((px3_38825 + Jmin(p_38829, z_38830))), Value(y_38827), Value(std::fabs((p_38829 - z_38830))), Value(2.0)}; invoke(t81183, NM(235), SITE(52971), t81184, uint32_t(4)); }); });
(void)({ const Value t81185 = get(G.C_113, NM(210), SITE(52972)); set(x_38798, NM(49), t81185, SITE(52973)); t81185; });
(void)({ const Value t81186 = x_38798; ({ const Value t81187[] = {Value((num(add(Value(px3_38825), pk_38832)) - 0.5)), Value((y_38827 - (tight2_38803 ? 1.0 : 2.0))), Value(1.0), Value((tight2_38803 ? 4.0 : 5.0))}; invoke(t81186, NM(235), SITE(52974), t81187, uint32_t(4)); }); });
(void)({ const Value t81188 = get(G.C_113, NM(60), SITE(52975)); set(x_38798, NM(49), t81188, SITE(52976)); t81188; });
(void)({ const Value t81189 = x_38798; ({ const Value t81190[] = {Value(((px3_38825 + p_38829) - 1.0)), Value((y_38827 - (tight2_38803 ? 2.0 : 3.0))), Value(2.0), Value((tight2_38803 ? 5.0 : 7.0))}; invoke(t81189, NM(235), SITE(52977), t81190, uint32_t(4)); }); });
(void)({ const Value t81192 = ({ const Value t81191[] = {Value(Jmin(11.0, num(small9_38805)))}; call(G.F_114, undefined, t81191, uint32_t(1)); }); set(x_38798, NM(48), t81192, SITE(52978)); t81192; });
Value uw_38833 = get(({ const Value t81193 = x_38798; ({ const Value t81194[] = {unit2_38816}; invoke(t81193, NM(50), SITE(52979), t81194, uint32_t(1)); }); }), NM(51), SITE(52980));
(void)({ Value t81199 = ({ const Value t81195[] = {({ const Value t81196 = get(self, NM(726), SITE(52981)); ({ const Value t81197[] = {k_38815, v_38824, Value((num(top2_38818) - num(low9_38821))), dec_38817}; invoke(t81196, NM(6), SITE(52982), t81197, uint32_t(4)); }); }), dec_38817}; call(G.fix_115, undefined, t81195, uint32_t(2)); }); double t81200 = (((px3_38825 + W6_38826) - num(uw_38833)) - 4.0); Value t81201 = ({ const Value t81198[] = {big3_38804, Value(600.0)}; call(G.F_114, undefined, t81198, uint32_t(2)); }); f19(x_38798, t81199, Value(t81200), Value((y_38827 - (tight2_38803 ? 3.5 : 5.0))), t81201, (equal(c2_38831, get(G.C_113, NM(59), SITE(52984))) ? get(G.C_113, NM(60), SITE(52983)) : c2_38831), undefined); });
}
}
}
return undefined;
}
// function 1942
Value w5676(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value X_39037 = c.fn->held_()[0]; const Value h4_39034 = c.fn->held_()[1]; const double foot7_39035 = num(c.fn->held_()[2]); const Value w_39033 = c.fn->held_()[3]; const double H5_39036 = num(c.fn->held_()[4]); const Value hi_39038 = c.fn->held_()[5];  Value b_39042 = c[0]; 
double step3_39043 = (less(get(get(self, NM(898), SITE(53398)), NM(1749), SITE(53399)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(898), SITE(53396)), NM(1749), SITE(53397)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(898), SITE(53394)), NM(1749), SITE(53395)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_39044 = step3_39043;
for (; ({ double t81672 = r_39044; less(Value(t81672), get(self, NM(2417), SITE(53400)), 0); }); (void)(r_39044 = (r_39044 + step3_39043))) {
{
(void)({ const Value t81673 = TX(1469); set(b_39042, NM(49), t81673, SITE(53401)); t81673; });
(void)({ const Value t81674 = b_39042; ({ const Value t81675[] = {({ const Value t81676[] = {Value(r_39044)}; call(X_39037, undefined, t81676, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_39034) - foot7_39035))}; invoke(t81674, NM(235), SITE(53402), t81675, uint32_t(4)); }); });
bool edge5_39045 = ({ Value t81678 = ({ const Value t81677[] = {Value(r_39044)}; call(X_39037, undefined, t81677, uint32_t(1)); }); less(t81678, Value((num(w_39033) - 14.0)), 1); });
(void)({ const Value t81679[] = {b_39042, add(({ const Value t81680 = Value((r_39044 / 1000.0)); invoke(t81680, NM(954), SITE(53403), nullptr, uint32_t(0)); }), TX(4737)), (edge5_39045 ? Value((num(w_39033) - 1.0)) : ({ const Value t81681[] = {Value(r_39044)}; call(X_39037, undefined, t81681, uint32_t(1)); })), Value((num(h4_39034) - 3.0)), Value(11.0), get(G.C_113, NM(210), SITE(53404)), (edge5_39045 ? TX(32) : TX(34))}; call(G.label_132, undefined, t81679, uint32_t(7)); });
}
} }
(void)({ const Value t81682 = TX(4738); set(b_39042, NM(49), t81682, SITE(53405)); t81682; });
(void)({ const Value t81683 = b_39042; ({ const Value t81684[] = {({ const Value t81685[] = {get(get(self, NM(898), SITE(53406)), NM(1749), SITE(53407))}; call(X_39037, undefined, t81685, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_39034) - foot7_39035))}; invoke(t81683, NM(235), SITE(53408), t81684, uint32_t(4)); }); });
(void)({ const Value t81686 = listed({TX(4656), TX(4658)}); ({ const Value t81687[] = {Value(function(w5677, "", 2, {Value(H5_39036), b_39042, w_39033, X_39037, hi_39038, self}, 2))}; invoke(t81686, NM(12), SITE(53409), t81687, uint32_t(1)); }); });
return undefined;
}
// val 1966
Value f5681(Value d_39062, Value k_39047) { 
return (truthy(k_39047) ? get(d_39062, NM(29), SITE(53434)) : ({ const Value t81721 = get(d_39062, NM(29), SITE(53435)); ({ const Value t81722[] = {Value(function(w5682, "", 2, {d_39062}, 2))}; invoke(t81721, NM(41), SITE(53436), t81722, uint32_t(1)); }); }));
}
// back 2675
Value w5743(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_39124 = c.fn->held_()[0]; const Value TAU83_39120 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2]; const Value figured_39138 = c.fn->held_()[3]; const Value LEAN0_39129 = c.fn->held_()[4];  Value p_39451 = c[0]; Value S37_39452 = c[1]; Value D9_39453 = c[2]; 
Value x_39454 = get(p_39451, NM(0), SITE(54029)); Value W6_39455 = TX(5032);
(void)({ const Value t82718 = p_39451; ({ const Value t82719[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5033), TX(205), Value(1.4)}; invoke(t82718, NM(204), SITE(54030), t82719, uint32_t(8)); }); });
(void)({ const Value t82720 = p_39451; ({ const Value t82721[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t82722 = p_39451; ({ const Value t82723[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5034), TX(5035), TX(5036)}; invoke(t82722, NM(1031), SITE(54031), t82723, uint32_t(7)); }); }), TX(5037), Value(1.6)}; invoke(t82720, NM(204), SITE(54032), t82721, uint32_t(8)); }); });
(void)({ const Value t82724 = x_39454; invoke(t82724, NM(54), SITE(54033), nullptr, uint32_t(0)); });
(void)({ const Value t82725 = x_39454; invoke(t82725, NM(254), SITE(54034), nullptr, uint32_t(0)); });
{ double i_39456 = 0.0;
for (; (i_39456 < 88.0); (i_39456 = (i_39456 + 1.0))) {
{
double y_39457 = ((-86.0) + (i_39456 * 2.0));
(void)({ const Value t82727 = x_39454; invoke(t82727, NM(132), SITE(54035), nullptr, uint32_t(0)); });
(void)({ const Value t82728 = x_39454; ({ const Value t82729[] = {Value((-180.0)), Value(y_39457)}; invoke(t82728, NM(139), SITE(54036), t82729, uint32_t(2)); }); });
(void)({ const Value t82730 = x_39454; ({ const Value t82731[] = {Value((-70.0)), Value((y_39457 + (std::sin((i_39456 * 1.7)) * 3.0))), Value(50.0), Value((y_39457 - (std::cos((i_39456 * 2.3)) * 3.0))), Value(180.0), Value((y_39457 + (std::sin(i_39456) * 1.5)))}; invoke(t82730, NM(334), SITE(54037), t82731, uint32_t(6)); }); });
(void)({ const double t82732 = 0.8; set(x_39454, NM(135), Value(t82732), SITE(54038)); t82732; });
(void)({ const Value t82733 = (truthy(Jmod(i_39456, 3.0)) ? TX(5038) : TX(5039)); set(x_39454, NM(131), t82733, SITE(54039)); t82733; });
(void)({ const Value t82734 = x_39454; invoke(t82734, NM(136), SITE(54040), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t82735 = x_39454; invoke(t82735, NM(61), SITE(54041), nullptr, uint32_t(0)); });
for (Walk t82736(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t82736.next();) { const Value t82737 = listOf(t82736.now()); Value m3_39458 = element(t82737, 0.0); Value r_39459 = element(t82737, 1.0);
{
double y_39460 = (less(m3_39458, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t82738 = p_39451; ({ const Value t82739[] = {m3_39458, Value(y_39460), r_39459, TX(4787)}; invoke(t82738, NM(207), SITE(54042), t82739, uint32_t(4)); }); });
(void)({ const Value t82740 = p_39451; ({ const Value t82741[] = {m3_39458, Value(y_39460), Value((num(r_39459) - 1.4)), Value(2.6), ({ const Value t82742 = p_39451; ({ const Value t82743[] = {m3_39458, Value(y_39460), r_39459}; invoke(t82742, NM(1016), SITE(54043), t82743, uint32_t(3)); }); })}; invoke(t82740, NM(306), SITE(54044), t82741, uint32_t(5)); }); });
(void)({ const Value t82744 = p_39451; ({ const Value t82745[] = {m3_39458, Value(y_39460), Value((num(r_39459) - 4.0)), TX(5040), TX(4787)}; invoke(t82744, NM(650), SITE(54045), t82745, uint32_t(5)); }); });
}
}
(void)({ const Value t82746 = p_39451; ({ const Value t82747[] = {S37_39452, Value(64.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W6_39455, W6_39455, TX(4789)}), TX(4790)})}; invoke(t82746, NM(2431), SITE(54046), t82747, uint32_t(3)); }); });
(void)({ const Value t82748 = p_39451; ({ const Value t82749[] = {S37_39452, get(S37_39452, NM(1067), SITE(54047)), get(S37_39452, NM(252), SITE(54048)), Value(64.6), Value(2.4), TX(4790)}; invoke(t82748, NM(869), SITE(54049), t82749, uint32_t(6)); }); });
(void)({ const Value t82750 = p_39451; ({ const Value t82751[] = {S37_39452, Value(46.6), Value(10.6), W6_39455, made(SHAPE(1021), {TALL9_39124, TX(4791)})}; invoke(t82750, NM(2432), SITE(54050), t82751, uint32_t(5)); }); });
(void)({ const Value t82752 = p_39451; ({ const Value t82753[] = {add(TX(5041), get(S37_39452, NM(2433), SITE(54051))), Value((-110.0)), Value(57.0), Value(7.0), TX(4793), made(SHAPE(1024), {Value(52.0)})}; invoke(t82752, NM(565), SITE(54052), t82753, uint32_t(6)); }); });
(void)({ const Value t82754 = p_39451; ({ const Value t82755[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5033)}; invoke(t82754, NM(207), SITE(54053), t82755, uint32_t(4)); }); });
(void)({ const Value t82756 = p_39451; ({ const Value t82757[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W6_39455}; invoke(t82756, NM(306), SITE(54054), t82757, uint32_t(5)); }); });
{ double i_39461 = 0.0;
for (; (i_39461 < 60.0); (i_39461 = (i_39461 + 1.0))) {
{
double a2_39462 = ((i_39461 * num(TAU83_39120)) / 60.0); double c2_39463 = std::cos(a2_39462); double s2_39464 = std::sin(a2_39462); bool h4_39465 = (Jmod(i_39461, 5.0) == 0.0);
(void)({ const Value t82759 = p_39451; ({ const Value t82760[] = {W6_39455, Value((h4_39465 ? 1.6 : 0.8)), Value(((-110.0) + (c2_39463 * 32.0))), Value((2.0 + (s2_39464 * 32.0))), Value(((-110.0) + (c2_39463 * (h4_39465 ? 26.5 : 29.0)))), Value((2.0 + (s2_39464 * (h4_39465 ? 26.5 : 29.0))))}; invoke(t82759, NM(195), SITE(54055), t82760, uint32_t(6)); }); });
}
} }
(void)f5700(p_39451, 26.0, 2.0, 60.0, f5694(D9_39453), undefined, figured_39138, LEAN0_39129, U2_39121);
(void)({ const Value t82761 = p_39451; ({ const Value t82762[] = {get(U2_39121, NM(86), SITE(54056)), Value(26.0), Value((-16.0)), Value(7.4), TX(4793)}; invoke(t82761, NM(565), SITE(54057), t82762, uint32_t(5)); }); });
for (Walk t82763(get(self, NM(1121), SITE(54058))); t82763.next();) { const Value t82764 = listOf(t82763.now()); Value X_39466 = element(t82764, 0.0); Value y_39467 = element(t82764, 1.0); Value n3_39468 = element(t82764, 2.0);
{
(void)({ const Value t82765 = p_39451; ({ const Value t82766[] = {X_39466, y_39467, Value(21.5), TX(4787)}; invoke(t82765, NM(207), SITE(54059), t82766, uint32_t(4)); }); });
(void)({ const Value t82767 = p_39451; ({ const Value t82768[] = {X_39466, y_39467, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1022), {Value(4.0), n3_39468, TX(5042), Value(1.6), W6_39455, Value(7.2), Value(0.5), (equal(n3_39468, TX(4752)) ? TX(4790) : null)})}; invoke(t82767, NM(1140), SITE(54060), t82768, uint32_t(6)); }); });
}
}
return undefined;
}
// back 3380
Value w5802(const Call& c) { (void)c; Value self = c.self;  const Value U2_39121 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value SANS3_39123 = c.fn->held_()[2];  Value p_39892 = c[0]; Value S37_39893 = c[1]; Value D9_39894 = c[2]; 
Value Y_39895 = TX(5217); Value A3_39896 = TX(5218); Value W6_39897 = TX(2285);
(void)({ const Value t83754 = p_39892; ({ const Value t83755[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t83756 = p_39892; ({ const Value t83757[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(4954), TX(5219), TX(5220)}; invoke(t83756, NM(1031), SITE(54636), t83757, uint32_t(7)); }); }), TX(4855), Value(1.2)}; invoke(t83754, NM(204), SITE(54637), t83755, uint32_t(8)); }); });
for (Walk t83758(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t83758.next();) { const Value t83759 = listOf(t83758.now()); Value a2_39903 = element(t83759, 0.0); Value b_39904 = element(t83759, 1.0);
(void)({ const Value t83760 = p_39892; ({ const Value t83761[] = {a2_39903, b_39904, Value(3.8), add(a2_39903, b_39904)}; invoke(t83760, NM(2446), SITE(54638), t83761, uint32_t(4)); }); });
}
(void)({ const Value t83762 = p_39892; ({ const Value t83763[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t83764 = p_39892; ({ const Value t83765[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5221), TX(4905)}; invoke(t83764, NM(1031), SITE(54639), t83765, uint32_t(6)); }); })}; invoke(t83762, NM(207), SITE(54640), t83763, uint32_t(4)); }); });
(void)({ const Value t83766 = p_39892; ({ const Value t83767[] = {Value(76.0), Value(2.0), Value(91.0), TX(4864)}; invoke(t83766, NM(207), SITE(54641), t83767, uint32_t(4)); }); });
(void)({ const Value t83768 = p_39892; ({ const Value t83769[] = {Value(76.0), Value(2.0), Value(88.0), TX(4844), TX(5149)}; invoke(t83768, NM(650), SITE(54642), t83769, uint32_t(5)); }); });
(void)({ const Value t83770 = p_39892; ({ const Value t83771[] = {S37_39893, get(S37_39893, NM(1067), SITE(54643)), get(S37_39893, NM(252), SITE(54644)), Value(84.0), Value(5.0), TX(5222)}; invoke(t83770, NM(869), SITE(54645), t83771, uint32_t(6)); }); });
(void)({ const Value t83772 = p_39892; ({ const Value t83773[] = {S37_39893, Value(84.0), made(SHAPE(1047), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_39895, Y_39895, TX(5223)}), Value(5.0), TX(5053)})}; invoke(t83772, NM(2431), SITE(54646), t83773, uint32_t(3)); }); });
(void)({ const Value t83774 = p_39892; ({ const Value t83775[] = {S37_39893, Value(60.0), Value(17.0), Y_39895, made(SHAPE(1021), {made(SHAPE(995), {Value(0.56), Value(0.14), Value(1.0)}), TX(5151)})}; invoke(t83774, NM(2432), SITE(54647), t83775, uint32_t(5)); }); });
(void)({ const Value t83776 = p_39892; ({ const Value t83777[] = {add(TX(4843), get(S37_39893, NM(2433), SITE(54648))), Value(76.0), Value((-26.0)), Value(7.0), TX(5224), made(SHAPE(1024), {Value(54.0)})}; invoke(t83776, NM(565), SITE(54649), t83777, uint32_t(6)); }); });
(void)({ const Value t83778 = p_39892; ({ const Value t83779[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5225), TX(5226), Value(1.0)}; invoke(t83778, NM(204), SITE(54650), t83779, uint32_t(8)); }); });
(void)({ const Value t83780 = p_39892; ({ const Value t83781[] = {get(U2_39121, NM(86), SITE(54651)), Value(100.0), Value(62.0), Value(6.4), TX(5227), made(SHAPE(96), {Value(5.0)})}; invoke(t83780, NM(565), SITE(54652), t83781, uint32_t(6)); }); });
(void)({ const Value t83782 = p_39892; ({ const Value t83783[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t83784 = p_39892; ({ const Value t83785[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5221), TX(4905)}; invoke(t83784, NM(1031), SITE(54653), t83785, uint32_t(6)); }); })}; invoke(t83782, NM(207), SITE(54654), t83783, uint32_t(4)); }); });
(void)({ const Value t83786 = p_39892; ({ const Value t83787[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(4864)}; invoke(t83786, NM(207), SITE(54655), t83787, uint32_t(4)); }); });
(void)({ const Value t83788 = p_39892; ({ const Value t83789[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(4844), TX(5149)}; invoke(t83788, NM(650), SITE(54656), t83789, uint32_t(5)); }); });
{ double k_39905 = 0.0;
for (; (k_39905 <= 20.0); (k_39905 = (k_39905 + 1.0))) {
{
Value w_39906 = ({ const Value t83791[] = {Value(((-60.0) + (12.0 * k_39905)))}; call(clk2_39110, undefined, t83791, uint32_t(1)); }); double c2_39907 = std::cos(num(w_39906)); double s2_39908 = std::sin(num(w_39906)); bool b_39909 = (Jmod(k_39905, 5.0) == 0.0);
(void)({ const Value t83792 = p_39892; ({ const Value t83793[] = {((k_39905 > 13.0) ? TX(5222) : A3_39896), Value((b_39909 ? 2.8 : 1.2)), Value(((-120.0) + (c2_39907 * 49.0))), Value(((-30.0) + (s2_39908 * 49.0))), Value(((-120.0) + (c2_39907 * (b_39909 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_39908 * (b_39909 ? 40.0 : 44.0))))}; invoke(t83792, NM(195), SITE(54657), t83793, uint32_t(6)); }); });
if (b_39909) {
(void)({ const Value t83794 = p_39892; ({ const Value t83795[] = {({ Value t83796 = listed({TX(33), TX(5228), TX(4313), TX(5229), TX(5230)}); element(t83796, (k_39905 / 5.0)); }), Value(((-120.0) + (c2_39907 * 29.0))), Value(((-30.0) + (s2_39908 * 29.0))), Value(11.0), A3_39896, ({ Obj* t83797 = object(2); copyInto(t83797, SANS3_39123); t83797->put(NM(2400), Value(20.0)); Value{t83797}; })}; invoke(t83794, NM(2430), SITE(54658), t83795, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83798 = p_39892; ({ const Value t83799[] = {TX(2805), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5231)}; invoke(t83798, NM(565), SITE(54659), t83799, uint32_t(5)); }); });
for (Walk t83800(listed({listed({Value((-150.0)), Value(5.0), TX(4755)}), listed({Value((-92.0)), Value(5.0), TX(5232)})})); t83800.next();) { const Value t83801 = listOf(t83800.now()); Value x_39910 = element(t83801, 0.0); Value n3_39911 = element(t83801, 1.0); Value l_39912 = element(t83801, 2.0);
{
(void)({ const Value t83802 = p_39892; ({ const Value t83803[] = {x_39910, Value(62.0), Value(27.0), ({ const Value t83804 = p_39892; ({ const Value t83805[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5221), TX(4905)}; invoke(t83804, NM(1031), SITE(54660), t83805, uint32_t(6)); }); })}; invoke(t83802, NM(207), SITE(54661), t83803, uint32_t(4)); }); });
(void)({ const Value t83806 = p_39892; ({ const Value t83807[] = {x_39910, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1051), {n3_39911, l_39912, W6_39897, TX(4804), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t83806, NM(1140), SITE(54662), t83807, uint32_t(6)); }); });
}
}
(void)({ const Value t83808 = p_39892; ({ const Value t83809[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5225), TX(5226), Value(1.0)}; invoke(t83808, NM(204), SITE(54663), t83809, uint32_t(8)); }); });
(void)f5803(TX(5233), Value((-44.0)), Value((-42.0)), 38.0, p_39892);
for (Walk t83810(get(self, NM(190), SITE(54664))); t83810.next();) { const Value t83811 = listOf(t83810.now()); Value x_39913 = element(t83811, 0.0); Value y_39914 = element(t83811, 1.0); Value s2_39915 = element(t83811, 3.0);
(void)f5803(s2_39915, x_39913, add(y_39914, Value(15.4)), 38.0, p_39892);
}
(void)({ const Value t83812 = p_39892; ({ const Value t83813[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5225), TX(5226), Value(1.0)}; invoke(t83812, NM(204), SITE(54665), t83813, uint32_t(8)); }); });
return undefined;
}
// max 3800
Value w5840(const Call& c) { (void)c;     Value r_40162 = c[0]; 
return Value((std::ceil(((num(r_40162) * 1.1) / 1000.0)) * 1000.0));
}
// function 4643
Value w5877(const Call& c) { Globals& G = *now_; (void)c;   const Value place6_40390 = c.fn->held_()[0];  Value k_40391 = c[0]; 
return Value(equal(get(element(G.DOOMED_162, k_40391), NM(897), SITE(55319)), place6_40390));
}
// screw 4937
Value w5907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40615 = c[0]; Value py2_40616 = c[1]; Value r_40617 = c[2]; Value t85253 = c[3]; if (t85253.undef()) t85253 = Value(0.6); Value a2_40618 = t85253; 
(void)({ const Value t85254 = self; ({ const Value t85255[] = {px3_40615, py2_40616, r_40617, ({ const Value t85256 = self; ({ const Value t85257[] = {px3_40615, py2_40616, r_40617}; invoke(t85256, NM(2443), SITE(55529), t85257, uint32_t(3)); }); })}; invoke(t85254, NM(207), SITE(55530), t85255, uint32_t(4)); }); });
(void)({ const Value t85258 = self; ({ const Value t85259[] = {TX(5388), Value((num(r_40617) * 0.32)), Value((num(px3_40615) - ((std::cos(num(a2_40618)) * num(r_40617)) * 0.7))), Value((num(py2_40616) - ((std::sin(num(a2_40618)) * num(r_40617)) * 0.7))), add(px3_40615, Value(((std::cos(num(a2_40618)) * num(r_40617)) * 0.7))), add(py2_40616, Value(((std::sin(num(a2_40618)) * num(r_40617)) * 0.7)))}; invoke(t85258, NM(195), SITE(55531), t85259, uint32_t(6)); }); });
return undefined;
}
// live 5601
Value w5965(const Call& c) { Globals& G = *now_; (void)c;     Value p_40955 = c[0]; Value S37_40956 = c[1]; Value D9_40957 = c[2]; Value v_40958 = c[3]; 
Value x_40959 = get(p_40955, NM(0), SITE(56160));
(void)({ const Value t86259 = x_40959; invoke(t86259, NM(54), SITE(56161), nullptr, uint32_t(0)); });
(void)({ const Value t86260 = x_40959; invoke(t86260, NM(132), SITE(56162), nullptr, uint32_t(0)); });
(void)({ const Value t86261 = x_40959; ({ const Value t86262[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t86261, NM(227), SITE(56163), t86262, uint32_t(4)); }); });
(void)({ const Value t86263 = x_40959; ({ const Value t86264[] = {Value(91.0), Value((-8.0))}; invoke(t86263, NM(139), SITE(56164), t86264, uint32_t(2)); }); });
(void)({ const Value t86265 = x_40959; ({ const Value t86266[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU3_166), Value(true)}; invoke(t86265, NM(146), SITE(56165), t86266, uint32_t(6)); }); });
(void)({ const Value t86267 = x_40959; ({ const Value t86268[] = {TX(194)}; invoke(t86267, NM(254), SITE(56166), t86268, uint32_t(1)); }); });
(void)({ const Value t86269 = p_40955; ({ const Value t86270[] = {Value(84.0), Value(40.0), ({ const Value t86271[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t86272[] = {Value(({ Value t86273 = get(v_40958, NM(1739), SITE(56167)); (num(t86273) / num(get(get(D9_40957, NM(898), SITE(56168)), NM(2165), SITE(56169)))); }))}; call(G.clamp3_167, undefined, t86272, uint32_t(1)); }))))))}; call(G.clk_168, undefined, t86271, uint32_t(1)); }), TX(4797), Value(40.0), Value(4.4), TX(5565), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86269, NM(522), SITE(56170), t86270, uint32_t(9)); }); });
(void)({ const Value t86274 = p_40955; ({ const Value t86275[] = {Value((-84.0)), Value(40.0), ({ const Value t86276[] = {Value((200.0 + (132.0 * num(({ const Value t86277[] = {get(v_40958, NM(93), SITE(56171)), D9_40957}; call(G.fuel_180, undefined, t86277, uint32_t(2)); })))))}; call(G.clk_168, undefined, t86276, uint32_t(1)); }), TX(4797), Value(40.0), Value(4.4), TX(5565), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86274, NM(522), SITE(56172), t86275, uint32_t(9)); }); });
(void)({ const Value t86278 = x_40959; invoke(t86278, NM(61), SITE(56173), nullptr, uint32_t(0)); });
(void)({ const Value t86279 = p_40955; ({ const Value t86280[] = {Value(43.0), Value(57.0), Value(4.6), TX(5559), get(v_40958, NM(200), SITE(56174)), TX(5566)}; invoke(t86279, NM(217), SITE(56175), t86280, uint32_t(6)); }); });
(void)({ const Value t86281 = p_40955; ({ const Value t86282[] = {get(v_40958, NM(57), SITE(56176)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t86283 = v_40958; ({ const Value t86284[] = {TX(4887), TX(5567)}; invoke(t86283, NM(196), SITE(56177), t86284, uint32_t(2)); }); }), TX(5568), made(SHAPE(1024), {Value(18.0)})}; invoke(t86281, NM(2438), SITE(56178), t86282, uint32_t(7)); }); });
(void)({ const Value t86285 = p_40955; ({ const Value t86286[] = {get(v_40958, NM(867), SITE(56179)), Value(13.0), Value(52.0), Value(13.5), TX(4887), TX(5568), made(SHAPE(1025), {Value(3.0), Value(34.0)})}; invoke(t86285, NM(2438), SITE(56180), t86286, uint32_t(7)); }); });
(void)({ const Value t86287 = p_40955; ({ const Value t86288[] = {get(v_40958, NM(2439), SITE(56181)), Value(13.0), Value(64.0), Value(6.4), TX(5569), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t86287, NM(60), SITE(56182), t86288, uint32_t(6)); }); });
(void)({ const Value t86289 = p_40955; ({ const Value t86290[] = {Value(0.0), Value((-8.0)), ({ const Value t86291 = p_40955; ({ const Value t86292[] = {S37_40956, get(v_40958, NM(28), SITE(56183))}; invoke(t86291, NM(1353), SITE(56184), t86292, uint32_t(2)); }); }), TX(4797), Value(78.0), Value(5.4), TX(5570), Value(0.0)}; invoke(t86289, NM(522), SITE(56185), t86290, uint32_t(8)); }); });
(void)({ const Value t86293 = p_40955; ({ const Value t86294[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5571)}; invoke(t86293, NM(207), SITE(56186), t86294, uint32_t(4)); }); });
(void)({ const Value t86295 = p_40955; ({ const Value t86296[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5572)}; invoke(t86295, NM(306), SITE(56187), t86296, uint32_t(5)); }); });
return undefined;
}
// live 5851
Value w5982(const Call& c) { Globals& G = *now_; (void)c;     Value p_41050 = c[0]; Value S37_41051 = c[1]; Value D9_41052 = c[2]; Value v_41053 = c[3]; 
(void)({ const Value t86673 = p_41050; ({ const Value t86674[] = {get(v_41053, NM(57), SITE(56422)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t86675 = v_41053; ({ const Value t86676[] = {TX(5273), TX(5636)}; invoke(t86675, NM(196), SITE(56423), t86676, uint32_t(2)); }); }), ({ Obj* t86677 = object(2); copyInto(t86677, G.SANS_189); t86677->put(NM(2400), Value(17.0)); Value{t86677}; })}; invoke(t86673, NM(2430), SITE(56424), t86674, uint32_t(6)); }); });
(void)({ const Value t86678 = p_41050; ({ const Value t86679[] = {get(v_41053, NM(867), SITE(56425)), Value((-21.0)), Value(49.8), Value(11.5), TX(5273), ({ Obj* t86680 = object(2); copyInto(t86680, G.SANS_189); t86680->put(NM(2400), Value(34.0)); Value{t86680}; })}; invoke(t86678, NM(2430), SITE(56426), t86679, uint32_t(6)); }); });
(void)({ const Value t86681 = p_41050; ({ const Value t86682[] = {get(v_41053, NM(2439), SITE(56427)), Value((-21.0)), Value(60.0), Value(6.0), TX(5634), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t86681, NM(60), SITE(56428), t86682, uint32_t(6)); }); });
(void)({ const Value t86683 = p_41050; ({ const Value t86684[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86685[] = {get(v_41053, NM(93), SITE(56429))}; call(G.oilP_177, undefined, t86685, uint32_t(1)); }), TX(4968)}; invoke(t86683, NM(2436), SITE(56430), t86684, uint32_t(7)); }); });
(void)({ const Value t86686 = p_41050; ({ const Value t86687[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86688[] = {get(v_41053, NM(93), SITE(56431))}; call(G.water_179, undefined, t86688, uint32_t(1)); }), TX(4968)}; invoke(t86686, NM(2436), SITE(56432), t86687, uint32_t(7)); }); });
(void)({ const Value t86689 = p_41050; ({ const Value t86690[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86691[] = {get(v_41053, NM(93), SITE(56433)), D9_41052}; call(G.fuel_180, undefined, t86691, uint32_t(2)); }), TX(4968)}; invoke(t86689, NM(2436), SITE(56434), t86690, uint32_t(7)); }); });
(void)({ const Value t86692 = p_41050; ({ const Value t86693[] = {Value((-36.0)), Value(0.0), ({ const Value t86694 = p_41050; ({ const Value t86695[] = {S37_41051, get(v_41053, NM(28), SITE(56435))}; invoke(t86694, NM(1353), SITE(56436), t86695, uint32_t(2)); }); }), TX(4826), Value(66.0), Value(5.4), TX(5637), Value(16.0)}; invoke(t86692, NM(522), SITE(56437), t86693, uint32_t(8)); }); });
(void)({ const Value t86696 = p_41050; ({ const Value t86697[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5301)}; invoke(t86696, NM(207), SITE(56438), t86697, uint32_t(4)); }); });
(void)({ const Value t86698 = p_41050; ({ const Value t86699[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5146)}; invoke(t86698, NM(306), SITE(56439), t86699, uint32_t(5)); }); });
return undefined;
}
// live 6344
Value w6024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41270 = c[0]; Value S37_41271 = c[1]; Value D9_41272 = c[2]; Value v_41273 = c[3]; 
(void)({ const Value t87349[] = {Value(34.0), Value(function(w6025, "", 2, {v_41273, S37_41271, p_41270, self}, 2))}; call(G.rowOf_198, undefined, t87349, uint32_t(2)); });
double k_41274 = (truthy(get(v_41273, NM(186), SITE(56854))) ? 1.0 : (truthy(get(v_41273, NM(171), SITE(56853))) ? ({ Value t87350 = get(v_41273, NM(1739), SITE(56850)); (num(t87350) / num(get(get(D9_41272, NM(898), SITE(56851)), NM(2165), SITE(56852)))); }) : 0.0));
(void)({ const Value t87351[] = {Value(20.0), Value(function(w6026, "", 2, {Value(k_41274), p_41270, self}, 2))}; call(G.rowOf_198, undefined, t87351, uint32_t(2)); });
(void)({ const Value t87352 = p_41270; ({ const Value t87353[] = {get(v_41273, NM(867), SITE(56855)), Value(38.0), Value(30.0), Value(29.0), TX(5767), TX(5765), made(SHAPE(1053), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t87352, NM(2438), SITE(56856), t87353, uint32_t(7)); }); });
(void)({ const Value t87354 = p_41270; ({ const Value t87355[] = {get(v_41273, NM(2439), SITE(56857)), Value(32.0), Value(55.0), Value(9.0), TX(5763)}; invoke(t87354, NM(60), SITE(56858), t87355, uint32_t(5)); }); });
(void)({ const Value t87356 = p_41270; ({ const Value t87357[] = {get(v_41273, NM(57), SITE(56859)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t87358 = v_41273; ({ const Value t87359[] = {TX(5767), TX(5768)}; invoke(t87358, NM(196), SITE(56860), t87359, uint32_t(2)); }); }), TX(5765), made(SHAPE(1087), {Value(0.2)})}; invoke(t87356, NM(2438), SITE(56861), t87357, uint32_t(7)); }); });
return undefined;
}
// back 6659
Value w6063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41420 = c[0]; Value S37_41421 = c[1]; 
(void)({ const Value t87789 = p_41420; ({ const Value t87790[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5016), TX(5655), Value(1.4)}; invoke(t87789, NM(242), SITE(57143), t87790, uint32_t(5)); }); });
(void)({ const Value t87791 = p_41420; ({ const Value t87792[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(5848), TX(5849)}; invoke(t87791, NM(204), SITE(57144), t87792, uint32_t(7)); }); });
(void)({ const Value t87793 = p_41420; ({ const Value t87794[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(5848), TX(5849)}; invoke(t87793, NM(204), SITE(57145), t87794, uint32_t(7)); }); });
{ double i_41425 = 0.0;
for (; (i_41425 < 5.0); (i_41425 = (i_41425 + 1.0))) {
(void)({ const Value t87796 = p_41420; ({ const Value t87797[] = {TX(5850), Value(1.0), Value((-134.0)), Value((34.0 - (i_41425 * 24.0))), Value(22.0), Value((34.0 - (i_41425 * 24.0)))}; invoke(t87796, NM(195), SITE(57146), t87797, uint32_t(6)); }); });
} }
(void)({ const Value t87798[] = {Value(36.0), Value(function(w6064, "", 2, {p_41420, S37_41421, self}, 2))}; call(G.rowOf_198, undefined, t87798, uint32_t(2)); });
double n3_41422 = ({ Value t87799 = get(S37_41421, NM(252), SITE(57147)); (num(t87799) / num(get(S37_41421, NM(2452), SITE(57148)))); }); Value e_41423 = ({ const Value t87800 = p_41420; ({ const Value t87801[] = {S37_41421, Value((152.0 / n3_41422)), Value(9.6)}; invoke(t87800, NM(268), SITE(57149), t87801, uint32_t(3)); }); });
{ Value i_41428 = Value(0.0);
for (; less(i_41428, Value(n3_41422), 2); (void)(i_41428 = add(i_41428, e_41423))) {
(void)({ const Value t87803 = p_41420; ({ const Value t87804[] = {Value(({ double t87806 = ({ Value t87805 = i_41428; (num(t87805) * num(get(S37_41421, NM(2452), SITE(57150)))); }); (t87806 / num(get(S37_41421, NM(2433), SITE(57151)))); })), ({ const Value t87807[] = {({ const Value t87808 = self; ({ const Value t87809[] = {Value((num(i_41428) / n3_41422))}; invoke(t87808, NM(76), SITE(57152), t87809, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp3_167, undefined, t87807, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t87811 = ({ Value t87810 = i_41428; (num(t87810) * num(get(S37_41421, NM(2452), SITE(57153)))); }); less(Value(t87811), get(S37_41421, NM(1067), SITE(57154)), 3); }) ? TX(5851) : TX(5852)), ({ Obj* t87812 = object(2); copyInto(t87812, G.SQUARE_192); t87812->put(NM(93), Value(0.13)); Value{t87812}; })}; invoke(t87803, NM(2430), SITE(57155), t87804, uint32_t(6)); }); });
} }
Value x_41424 = get(p_41420, NM(0), SITE(57156));
(void)({ const Value t87813 = TX(5852); set(x_41424, NM(131), t87813, SITE(57157)); t87813; });
(void)({ const double t87814 = 1.4; set(x_41424, NM(135), Value(t87814), SITE(57158)); t87814; });
(void)({ const Value t87815 = x_41424; invoke(t87815, NM(132), SITE(57159), nullptr, uint32_t(0)); });
{ double i_41429 = 0.0;
for (; (i_41429 <= 40.0); (i_41429 = (i_41429 + 1.0))) {
(void)({ const Value t87817 = x_41424; ({ const Value t87818[] = {({ const Value t87819 = self; ({ const Value t87820[] = {Value((i_41429 / 40.0))}; invoke(t87819, NM(76), SITE(57160), t87820, uint32_t(1)); }); }), Value((num(({ const Value t87821 = self; ({ const Value t87822[] = {Value((i_41429 / 40.0))}; invoke(t87821, NM(798), SITE(57161), t87822, uint32_t(1)); }); })) - 3.0))}; invoke(t87817, NM(138), SITE(57162), t87818, uint32_t(2)); }); });
} }
(void)({ const Value t87823 = x_41424; invoke(t87823, NM(136), SITE(57163), nullptr, uint32_t(0)); });
(void)({ const Value t87824 = p_41420; ({ const Value t87825[] = {add(TX(5041), get(S37_41421, NM(2433), SITE(57164))), Value((-56.0)), Value(64.0), Value(7.8), TX(3874)}; invoke(t87824, NM(565), SITE(57165), t87825, uint32_t(5)); }); });
(void)({ const Value t87826 = p_41420; ({ const Value t87827[] = {TX(4992), Value(90.0), Value(62.0), Value(7.8), TX(3874)}; invoke(t87826, NM(565), SITE(57166), t87827, uint32_t(5)); }); });
(void)({ const Value t87828 = p_41420; ({ const Value t87829[] = {TX(5849), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t87828, NM(195), SITE(57167), t87829, uint32_t(6)); }); });
return undefined;
}
// wide3 7188
Value f6115(Value i_41695, Value x_41682) { 
return get(({ const Value t88626 = x_41682; ({ const Value t88627[] = {element(i_41695, 0.0)}; invoke(t88626, NM(50), SITE(57815), t88627, uint32_t(1)); }); }), NM(51), SITE(57816));
}
// lamp8 7216
Value f6119(Value px3_41721, double r_41722, Value c2_41723, Value lit7_41724, Value x_41706, Value y_41715) { Globals& G = *now_; 
if (truthy(lit7_41724)) {
{
(void)({ const double t88671 = 0.22; set(x_41706, NM(151), Value(t88671), SITE(57871)); t88671; });
(void)({ const Value t88672 = c2_41723; set(x_41706, NM(49), t88672, SITE(57872)); t88672; });
(void)({ const Value t88673 = x_41706; invoke(t88673, NM(132), SITE(57873), nullptr, uint32_t(0)); });
(void)({ const Value t88674 = x_41706; ({ const Value t88675[] = {px3_41721, y_41715, Value((r_41722 * 1.7)), Value(0.0), Value(G.TAU3_166)}; invoke(t88674, NM(146), SITE(57874), t88675, uint32_t(5)); }); });
(void)({ const Value t88676 = x_41706; invoke(t88676, NM(134), SITE(57875), nullptr, uint32_t(0)); });
(void)({ const double t88677 = 1.0; set(x_41706, NM(151), Value(t88677), SITE(57876)); t88677; });
}
}
(void)({ const Value t88678 = (truthy(lit7_41724) ? c2_41723 : TX(221)); set(x_41706, NM(49), t88678, SITE(57877)); t88678; });
(void)({ const Value t88679 = x_41706; invoke(t88679, NM(132), SITE(57878), nullptr, uint32_t(0)); });
(void)({ const Value t88680 = x_41706; ({ const Value t88681[] = {px3_41721, y_41715, Value(r_41722), Value(0.0), Value(G.TAU3_166)}; invoke(t88680, NM(146), SITE(57879), t88681, uint32_t(5)); }); });
(void)({ const Value t88682 = x_41706; invoke(t88682, NM(134), SITE(57880), nullptr, uint32_t(0)); });
(void)({ const Value t88683 = (truthy(lit7_41724) ? c2_41723 : TX(4897)); set(x_41706, NM(131), t88683, SITE(57881)); t88683; });
(void)({ const double t88684 = 1.0; set(x_41706, NM(135), Value(t88684), SITE(57882)); t88684; });
(void)({ const Value t88685 = x_41706; invoke(t88685, NM(136), SITE(57883), nullptr, uint32_t(0)); });
return undefined;
}
// glowOf 7272
Value w6121(const Call& c) { Globals& G = *now_; (void)c;     Value w_41739 = c[0]; Value s2_41740 = c[1]; 
Value c2_41741 = ({ const Value t88691 = w_41739; ({ const Value t88692[] = {s2_41740}; invoke(t88691, NM(64), SITE(57884), t88692, uint32_t(1)); }); });
return Value((!truthy(({ Value t88698; t88698 = ({ const Value t88699 = get(c2_41741, NM(65), SITE(57888)); if (t88699.none()) goto L88697; get(t88699, NM(66), SITE(57889)); }); L88697: t88698; })) ? 0.0 : (truthy(({ const Value t88695 = G.LATE3_207; ({ const Value t88696[] = {get(c2_41741, NM(67), SITE(57886))}; invoke(t88695, NM(10), SITE(57887), t88696, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t88694 = ({ Value t88693 = G.MANY2_206; element(t88693, get(c2_41741, NM(67), SITE(57885))); }); !t88694.none() ? t88694 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// function 9040
Value w6210(const Call& c) { (void)c;     Value p_42052 = c[0]; Value q2_42053 = c[1]; 
return Value(({ bool t89164 = equal(get(q2_42053, NM(9), SITE(58238)), TX(1942)); (double(t89164) - double(equal(get(p_42052, NM(9), SITE(58239)), TX(1942)))); }));
}
// mat5 10269
Value f6307(Value q2_42651, Value a2_42652, Value css11_42646, Value mixc12_42647, Value K_42644, Value z_42645, Value L2_42648, double dark4_42649) { if (missing(a2_42652)) a2_42652 = Value(1.0); 
return ({ const Value t90667[] = {({ const Value t90668[] = {({ const Value t90669 = K_42644; ({ const Value t90670[] = {z_42645, ({ const Value t90671 = L2_42648; ({ const Value t90672[] = {q2_42651}; invoke(t90671, NM(229), SITE(59195), t90672, uint32_t(1)); }); })}; invoke(t90669, NM(248), SITE(59196), t90670, uint32_t(2)); }); }), get(L2_42648, NM(62), SITE(59197)), Value(dark4_42649)}; call(mixc12_42647, undefined, t90668, uint32_t(3)); }), a2_42652}; call(css11_42646, undefined, t90667, uint32_t(2)); });
}
Value w6307(const Call& c) { (void)c; const Value css11_42646 = c.fn->held_()[0]; const Value mixc12_42647 = c.fn->held_()[1]; const Value K_42644 = c.fn->held_()[2]; const Value z_42645 = c.fn->held_()[3]; const Value L2_42648 = c.fn->held_()[4]; const double dark4_42649 = num(c.fn->held_()[5]); return Value(f6307(c[0], c[1], css11_42646, mixc12_42647, K_42644, z_42645, L2_42648, dark4_42649)); }
// shape2 10274
Value w6310(const Call& c) { Globals& G = *now_; (void)c;     Value X_42656 = c[0]; Value z_42657 = c[1]; Value base9_42658 = c[2]; Value k_42659 = c[3]; Value sd_42660 = c[4]; Value w_42661 = c[5]; 
Value B8_42662 = ({ const Value t90680[] = {w_42661, X_42656}; call(G.far2_345, undefined, t90680, uint32_t(2)); }); Value q2_42663 = ({ const Value t90681[] = {sd_42660, add(Value(1440.0), k_42659), Value((num(X_42656) / ((num(z_42657) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t90681, uint32_t(3)); }); double up6_42664 = Jmax(0.0, ((num(base9_42658) - G.LEVEL_378) - 5.0));
if (less(z_42657, Value(62.0), 0)) {
return Value((num(base9_42658) - 0.5));
}
if (less(z_42657, Value(80.0), 0)) {
return Value((up6_42664 + ({ double t90682 = (G.LEVEL_378 + 1.4); Jmax(t90682, (Jmin(num(base9_42658), (G.LEVEL_378 + 5.0)) - 2.2)); })));
}
if (less(z_42657, B8_42662, 0)) {
return Value(((up6_42664 + G.LEVEL_378) - 4.0));
}
if (less(z_42657, Value(1000.0), 0)) {
return Value(({ double t90683 = ((up6_42664 + G.LEVEL_378) + 4.0); (t90683 + (0.4 * num(q2_42663))); }));
}
return Value(({ double t90687 = ({ double t90686 = ((up6_42664 + G.LEVEL_378) + 7.0); (t90686 + ({ double t90685 = (less(z_42657, Value(3000.0), 1) ? 34.0 : 7.0); (t90685 * num(add(Value(0.5), ({ const Value t90684[] = {sd_42660, add(Value(1441.0), k_42659), Value((num(X_42656) / ((num(z_42657) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t90684, uint32_t(3)); })))); })); }); (t90687 + (2.0 * num(q2_42663))); }));
}
// promenade 10516
Value w6324(const Call& c) { Globals& G = *now_; (void)c;     Value K_42731 = c[0]; Value l_42732 = c[1]; Value T4_42733 = c[2]; 
Value P14_42734 = f89(K_42731, made(SHAPE(29), {get(element(l_42732, 0.0), NM(0), SITE(59332)), get(element(l_42732, 0.0), NM(33), SITE(59333)), get(T4_42733, NM(191), SITE(59334)), ({ const Value t90882[] = {K_42731, get(T4_42733, NM(74), SITE(59335))}; call(G.matAt_381, undefined, t90882, uint32_t(2)); }), get(T4_42733, NM(196), SITE(59336)), get(T4_42733, NM(97), SITE(59337))}), undefined); double w_42735 = ({ double t90886 = ({ Value t90885 = get(({ const Value t90883 = l_42732; ({ const Value t90884[] = {Value((-1.0))}; invoke(t90883, NM(6), SITE(59338), t90884, uint32_t(1)); }); }), NM(0), SITE(59339)); (num(t90885) - num(get(element(l_42732, 0.0), NM(0), SITE(59340)))); }); (t90886 / num(get(T4_42733, NM(191), SITE(59341)))); });
(void)({ const Value t90887 = P14_42734; ({ const Value t90888[] = {({ Arr* t90889 = array(3); t90889->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_42735), Value(1.05)})})); t90889->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_42735), Value(0.6)})})); spread(t90889, ({ const Value t90890 = l_42732; ({ const Value t90891[] = {Value(function(w6326, "", 1, {l_42732, T4_42733}, 2))}; invoke(t90890, NM(41), SITE(59342), t90891, uint32_t(1)); }); })); Value{t90889}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t90887, NM(205), SITE(59343), t90888, uint32_t(3)); }); });
for (Walk t90892(l_42732); t90892.next();) { Value p_42739 = t90892.now();
{
if ((Jmod(num(get(p_42739, NM(78), SITE(59344))), 7.0) == 3.0)) {
{
double u_42740 = f6325(p_42739, l_42732, T4_42733);
(void)({ const Value t90893 = P14_42734; ({ const Value t90894[] = {listed({listed({listed({Value(u_42740), Value(0.0)}), listed({Value(u_42740), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t90893, NM(205), SITE(59345), t90894, uint32_t(3)); }); });
(void)({ const Value t90895 = P14_42734; ({ const Value t90896[] = {Value((u_42740 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t90895, NM(204), SITE(59346), t90896, uint32_t(5)); }); });
(void)({ const Value t90897 = P14_42734; ({ const Value t90898[] = {Value(u_42740), Value(4.8), Value(3.0), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t90897, NM(217), SITE(59347), t90898, uint32_t(6)); }); });
(void)({ const Value t90899 = P14_42734; ({ const Value t90900[] = {Value(u_42740), Value(4.7), Value(3.6), G.WARM3_262, Value(0.2), Value(0.4)}; invoke(t90899, NM(219), SITE(59348), t90900, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t90901 = (Jmod(num(get(p_42739, NM(78), SITE(59349))), 7.0) == 6.0); !t90901 ? Value(t90901) : Value(double(i32(num(get(T4_42733, NM(192), SITE(59350)))) & i32(1.0))); }))) {
(void)({ const Value t90902 = P14_42734; ({ const Value t90903[] = {Value(f6325(p_42739, l_42732, T4_42733)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_42739, NM(155), SITE(59351)))))), TX(70), Value(double(i32(num(({ Value t90904 = get(p_42739, NM(78), SITE(59352)); add(t90904, get(T4_42733, NM(192), SITE(59353))); }))) & i32(7.0)))}; invoke(t90902, NM(221), SITE(59354), t90903, uint32_t(5)); }); });
}
}
}
return undefined;
}
// shopstreet 10724
Value w6352(const Call& c) { Globals& G = *now_; (void)c;     Value K_42904 = c[0]; Value i_42905 = c[1]; Value T4_42906 = c[2]; 
Value P14_42907 = f89(K_42904, T4_42906, undefined); const Value t91275 = K_42904; needObject(t91275); Value c2_42908 = get(t91275, NM(99), SITE(59596)); Value L2_42909 = get(t91275, NM(190), SITE(59597)); double W6_42910 = 8.4; double D9_42911 = 13.0;
(void)({ const Value t91276 = P14_42907; ({ const Value t91277[] = {listed({listed({Value((-W6_42910)), Value(0.0)}), f6354(Value((-W6_42910)), 0.0, Value(f6353(Value(D9_42911)))), f6354(Value(W6_42910), 0.0, Value(f6353(Value(D9_42911)))), listed({Value(W6_42910), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t91276, NM(203), SITE(59598), t91277, uint32_t(2)); }); });
{
double u_42920 = f6353(Value(D9_42911)); const Value t91278 = listOf(f6354(Value((-W6_42910)), 0.0, Value(u_42920))); Value a2_42921 = element(t91278, 0.0); Value b_42922 = element(t91278, 1.0); const Value t91279 = listOf(f6354(Value(W6_42910), 0.0, Value(u_42920))); Value d_42923 = element(t91279, 0.0);
(void)({ const Value t91280 = P14_42907; ({ const Value t91281[] = {listed({listed({a2_42921, b_42922}), listed({a2_42921, add(b_42922, Value(4.0))}), listed({d_42923, add(b_42922, Value(4.0))}), listed({d_42923, b_42922})}), ({ const Value t91282 = K_42904; ({ const Value t91283[] = {get(get(K_42904, NM(190), SITE(59599)), NM(238), SITE(59600))}; invoke(t91282, NM(188), SITE(59601), t91283, uint32_t(1)); }); })}; invoke(t91280, NM(203), SITE(59602), t91281, uint32_t(2)); }); });
(void)({ const Value t91284 = P14_42907; ({ const Value t91285[] = {listed({listed({Value((-0.7)), b_42922}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_42922})}), ({ const Value t91286[] = {Value(0.86)}; call(G.stone_388, undefined, t91286, uint32_t(1)); })}; invoke(t91284, NM(203), SITE(59603), t91285, uint32_t(2)); }); });
(void)({ const Value t91287 = P14_42907; ({ const Value t91288[] = {Value((-0.35)), b_42922, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t91287, NM(204), SITE(59604), t91288, uint32_t(6)); }); });
for (Walk t91289(listed({Value((-1.35)), Value(0.55)})); t91289.next();) { Value q2_42924 = t91289.now();
{
(void)({ const Value t91290 = P14_42907; ({ const Value t91291[] = {q2_42924, b_42922, Value(0.9), Value((6.2 - num(b_42922))), ({ const Value t91292[] = {Value(0.94)}; call(G.stone_388, undefined, t91292, uint32_t(1)); })}; invoke(t91290, NM(204), SITE(59605), t91291, uint32_t(5)); }); });
(void)({ const Value t91293 = P14_42907; ({ const Value t91294[] = {add(q2_42924, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t91293, NM(204), SITE(59606), t91294, uint32_t(6)); }); });
(void)({ const Value t91295 = P14_42907; ({ const Value t91296[] = {listed({listed({q2_42924, Value(6.2)}), listed({add(q2_42924, Value(0.45)), Value(9.4)}), listed({add(q2_42924, Value(0.9)), Value(6.2)})}), ({ const Value t91297[] = {Value(0.8)}; call(G.stone_388, undefined, t91297, uint32_t(1)); })}; invoke(t91295, NM(203), SITE(59607), t91296, uint32_t(2)); }); });
}
}
}
{ double e_42925 = (D9_42911 - 1.0);
for (; (e_42925 >= 0.0); (e_42925 = (e_42925 - 1.0))) {
for (Walk t91299(listed({Value((-1.0)), Value(1.0)})); t91299.next();) { Value d_42926 = t91299.now();
{
double u0_42927 = f6353(Value(e_42925)); double u1_42928 = f6353(Value((e_42925 + 1.0))); double h4_42929 = (12.0 + (5.0 * num(({ const Value t91300[] = {get(i_42905, NM(72), SITE(59608)), Value(e_42925), add(d_42926, Value(2.0))}; call(G.hash_29, undefined, t91300, uint32_t(3)); })))); Value q2_42930 = ({ Value t91302 = G.TINTS_389; element(t91302, double(i32((num(({ const Value t91301[] = {get(i_42905, NM(72), SITE(59609)), Value(e_42925), add(d_42926, Value(5.0))}; call(G.hash_29, undefined, t91301, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_42931 = f6354(Value((num(d_42926) * W6_42910)), 0.0, Value(u0_42927)); Value B8_42932 = f6354(Value((num(d_42926) * W6_42910)), h4_42929, Value(u0_42927)); Value C3_42933 = f6354(Value((num(d_42926) * W6_42910)), h4_42929, Value(u1_42928)); Value E2_42934 = f6354(Value((num(d_42926) * W6_42910)), 0.0, Value(u1_42928));
(void)({ const Value t91303 = P14_42907; ({ const Value t91304[] = {listed({A3_42931, B8_42932, C3_42933, E2_42934}), q2_42930}; invoke(t91303, NM(203), SITE(59610), t91304, uint32_t(2)); }); });
(void)({ const Value t91305 = P14_42907; ({ const Value t91306[] = {listed({A3_42931, B8_42932, C3_42933, E2_42934}), Value((less(d_42926, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t91305, NM(210), SITE(59611), t91306, uint32_t(2)); }); });
Value s2_42935 = listed({({ double t91308 = (num(d_42926) * W6_42910); f6354(Value(t91308), 0.3, ({ const Value t91307[] = {Value(u0_42927), Value(u1_42928), Value(0.1)}; call(G.mix_26, undefined, t91307, uint32_t(3)); })); }), ({ double t91310 = (num(d_42926) * W6_42910); f6354(Value(t91310), 3.2, ({ const Value t91309[] = {Value(u0_42927), Value(u1_42928), Value(0.1)}; call(G.mix_26, undefined, t91309, uint32_t(3)); })); }), ({ double t91312 = (num(d_42926) * W6_42910); f6354(Value(t91312), 3.2, ({ const Value t91311[] = {Value(u0_42927), Value(u1_42928), Value(0.9)}; call(G.mix_26, undefined, t91311, uint32_t(3)); })); }), ({ double t91314 = (num(d_42926) * W6_42910); f6354(Value(t91314), 0.3, ({ const Value t91313[] = {Value(u0_42927), Value(u1_42928), Value(0.9)}; call(G.mix_26, undefined, t91313, uint32_t(3)); })); })});
(void)({ const Value t91315 = P14_42907; ({ const Value t91316[] = {s2_42935, ({ const Value t91317 = K_42904; ({ const Value t91318[] = {({ const Value t91319 = K_42904; ({ const Value t91320[] = {({ const Value t91321 = L2_42909; ({ const Value t91322[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t91321, NM(229), SITE(59612), t91322, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t91325 = (0.85 * num(({ const Value t91323 = L2_42909; ({ const Value t91324[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t91323, NM(171), SITE(59613), t91324, uint32_t(4)); }); }))); (t91325 * ((less(get(K_42904, NM(68), SITE(59614)), Value(21.5), 1) || less(get(K_42904, NM(68), SITE(59615)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t91319, NM(189), SITE(59616), t91320, uint32_t(3)); }); })}; invoke(t91317, NM(188), SITE(59617), t91318, uint32_t(1)); }); }), Value((e_42925 < 4.0))}; invoke(t91315, NM(203), SITE(59618), t91316, uint32_t(3)); }); });
(void)({ const Value t91326 = P14_42907; ({ const Value t91327[] = {listed({({ double t91329 = (num(d_42926) * W6_42910); f6354(Value(t91329), 3.3, ({ const Value t91328[] = {Value(u0_42927), Value(u1_42928), Value(0.06)}; call(G.mix_26, undefined, t91328, uint32_t(3)); })); }), ({ double t91331 = (num(d_42926) * W6_42910); f6354(Value(t91331), 4.0, ({ const Value t91330[] = {Value(u0_42927), Value(u1_42928), Value(0.06)}; call(G.mix_26, undefined, t91330, uint32_t(3)); })); }), ({ double t91333 = (num(d_42926) * W6_42910); f6354(Value(t91333), 4.0, ({ const Value t91332[] = {Value(u0_42927), Value(u1_42928), Value(0.94)}; call(G.mix_26, undefined, t91332, uint32_t(3)); })); }), ({ double t91335 = (num(d_42926) * W6_42910); f6354(Value(t91335), 3.3, ({ const Value t91334[] = {Value(u0_42927), Value(u1_42928), Value(0.94)}; call(G.mix_26, undefined, t91334, uint32_t(3)); })); })}), ({ Value t91336 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t91336, Jmod(num(add(add(Value((e_42925 * 2.0)), d_42926), Value(7.0))), 5.0)); }), Value(false)}; invoke(t91326, NM(203), SITE(59619), t91327, uint32_t(3)); }); });
if ((e_42925 < 6.0)) {
{ double f3_42936 = 0.0;
for (; (f3_42936 < 3.0); (f3_42936 = (f3_42936 + 1.0))) {
{ double k_42937 = 0.0;
for (; (k_42937 < 2.0); (k_42937 = (k_42937 + 1.0))) {
{
Value g_42938 = ({ const Value t91339[] = {Value(u0_42927), Value(u1_42928), Value((0.2 + (k_42937 * 0.42)))}; call(G.mix_26, undefined, t91339, uint32_t(3)); }); Value g2_42939 = ({ const Value t91340[] = {Value(u0_42927), Value(u1_42928), Value((0.4 + (k_42937 * 0.42)))}; call(G.mix_26, undefined, t91340, uint32_t(3)); }); double y_42940 = (5.0 + (f3_42936 * 3.0));
if (((y_42940 + 1.8) > h4_42929)) {
continue;
}
(void)({ const Value t91341 = P14_42907; ({ const Value t91342[] = {listed({f6354(Value((num(d_42926) * W6_42910)), y_42940, g_42938), f6354(Value((num(d_42926) * W6_42910)), (y_42940 + 1.7), g_42938), f6354(Value((num(d_42926) * W6_42910)), (y_42940 + 1.7), g2_42939), f6354(Value((num(d_42926) * W6_42910)), y_42940, g2_42939)}), ({ const Value t91343 = K_42904; ({ const Value t91344[] = {({ const Value t91345 = K_42904; ({ const Value t91346[] = {({ const Value t91347 = L2_42909; ({ const Value t91348[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t91347, NM(229), SITE(59620), t91348, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t91349 = L2_42909; ({ const Value t91350[] = {({ const Value t91351[] = {get(i_42905, NM(72), SITE(59621)), Value(e_42925), Value(f3_42936)}; call(G.hash_29, undefined, t91351, uint32_t(3)); }), ({ const Value t91352[] = {get(i_42905, NM(72), SITE(59622)), Value(e_42925), Value((f3_42936 + 4.0))}; call(G.hash_29, undefined, t91352, uint32_t(3)); })}; invoke(t91349, NM(231), SITE(59623), t91350, uint32_t(2)); }); }))))}; invoke(t91345, NM(189), SITE(59624), t91346, uint32_t(3)); }); })}; invoke(t91343, NM(188), SITE(59625), t91344, uint32_t(1)); }); }), Value(false)}; invoke(t91341, NM(203), SITE(59626), t91342, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_42914 = ({ const Value t91353[] = {K_42904}; call(G.doyOf_270, undefined, t91353, uint32_t(1)); }); bool xmas_42915 = (less(doy_42914, Value(328.0), 1) || less(doy_42914, Value(6.0), 0));
for (Walk t91354(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t91354.next();) { Value e_42941 = t91354.now();
{
double u_42942 = f6353(e_42941); Value l_42943 = Value(array());
{ double k_42944 = 0.0;
for (; (k_42944 <= 12.0); (k_42944 = (k_42944 + 1.0))) {
(void)({ const Value t91356 = l_42943; ({ const Value t91357[] = {({ double t91358 = ((-W6_42910) + (((2.0 * W6_42910) * k_42944) / 12.0)); f6354(Value(t91358), (8.6 - (1.4 * std::sin(((k_42944 / 12.0) * M_PI)))), Value(u_42942)); })}; invoke(t91356, NM(5), SITE(59627), t91357, uint32_t(1)); }); });
} }
(void)({ const Value t91359 = P14_42907; ({ const Value t91360[] = {listed({l_42943}), get(P14_42907, NM(196), SITE(59628)), Value(0.8)}; invoke(t91359, NM(205), SITE(59629), t91360, uint32_t(3)); }); });
if (xmas_42915) {
{ double k_42945 = 1.0;
for (; (k_42945 < 12.0); (k_42945 = (k_42945 + 1.0))) {
{
(void)({ const Value t91362 = P14_42907; ({ Arr* t91363 = array(4); spread(t91363, element(l_42943, k_42945)); t91363->push(Value(Jmax(1.2, ((0.3 * num(get(P14_42907, NM(191), SITE(59630)))) * (1.0 - u_42942))))); t91363->push(({ Value t91364 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t91364, Jmod(k_42945, 3.0)); })); t91363->push(Value(0.95)); const Value t91363r = invoke(t91362, NM(217), SITE(59631), t91363->a, uint32_t(t91363->n)); keep(t91363); t91363r; }); });
}
} }
}
}
}
if (less(get(get(K_42904, NM(190), SITE(59632)), NM(321), SITE(59633)), Value((-12.0)), 1)) {
{ double e_42946 = 0.0;
for (; (e_42946 < 16.0); (e_42946 = (e_42946 + 1.0))) {
{
double u_42947 = f6353(Value(((6.4 * (1.0 - (e_42946 / 16.0))) + 0.1))); Value v_42948 = ({ const Value t91366[] = {K_42904, Value(0.8), Value(0.3), ({ const Value t91367[] = {Value(e_42946), Value(4.0)}; call(G.hash_29, undefined, t91367, uint32_t(2)); })}; call(G.toFro_269, undefined, t91366, uint32_t(4)); }); const Value t91370 = listOf(f6354(({ double t91369 = (((num(({ const Value t91368[] = {Value(e_42946), get(i_42905, NM(72), SITE(59634))}; call(G.hash_29, undefined, t91368, uint32_t(2)); })) - 0.5) * W6_42910) * 1.7); add(Value(t91369), get(v_42948, NM(0), SITE(59635))); }), 0.0, Value(u_42947))); Value x_42949 = element(t91370, 0.0); Value y_42950 = element(t91370, 1.0); double k_42951 = (1.0 - u_42947); const Value t91373 = listOf(listed({({ const Value t91371 = P14_42907; ({ const Value t91372[] = {x_42949}; invoke(t91371, NM(76), SITE(59636), t91372, uint32_t(1)); }); })})); Value X_42952 = element(t91373, 0.0); double h4_42953 = ((1.72 * k_42951) * num(get(P14_42907, NM(191), SITE(59637))));
for (Walk t91374(listed({Value((-1.0)), Value(1.0)})); t91374.next();) { Value q2_42954 = t91374.now();
{
(void)({ const Value t91375 = c2_42908; invoke(t91375, NM(132), SITE(59638), nullptr, uint32_t(0)); });
(void)({ const Value t91376 = c2_42908; ({ const Value t91377[] = {add(X_42952, Value(((num(q2_42954) * h4_42953) * 0.02))), Value((num(({ const Value t91378 = P14_42907; ({ const Value t91379[] = {y_42950}; invoke(t91378, NM(198), SITE(59639), t91379, uint32_t(1)); }); })) - (h4_42953 * 0.5)))}; invoke(t91376, NM(139), SITE(59640), t91377, uint32_t(2)); }); });
(void)({ const Value t91380 = c2_42908; ({ const Value t91381[] = {add(X_42952, Value(({ double t91383 = (num(q2_42954) * h4_42953); (t91383 * (0.05 + (0.05 * std::fabs(std::sin(({ double t91382 = (num(get(K_42904, NM(94), SITE(59641))) * 2.6); (t91382 + e_42946); })))))); }))), ({ const Value t91384 = P14_42907; ({ const Value t91385[] = {y_42950}; invoke(t91384, NM(198), SITE(59642), t91385, uint32_t(1)); }); })}; invoke(t91380, NM(138), SITE(59643), t91381, uint32_t(2)); }); });
(void)({ const Value t91388 = ({ const Value t91386 = P14_42907; ({ const Value t91387[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t91386, NM(199), SITE(59644), t91387, uint32_t(1)); }); }); set(c2_42908, NM(131), t91388, SITE(59645)); t91388; });
(void)({ const double t91389 = Jmax(0.8, (h4_42953 * 0.085)); set(c2_42908, NM(135), Value(t91389), SITE(59646)); t91389; });
(void)({ const Value t91390 = c2_42908; invoke(t91390, NM(136), SITE(59647), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91391 = c2_42908; invoke(t91391, NM(132), SITE(59648), nullptr, uint32_t(0)); });
(void)({ const Value t91392 = c2_42908; ({ const Value t91393[] = {X_42952, Value((num(({ const Value t91394 = P14_42907; ({ const Value t91395[] = {y_42950}; invoke(t91394, NM(198), SITE(59649), t91395, uint32_t(1)); }); })) - (h4_42953 * 0.65))), Value((h4_42953 * 0.12)), Value((h4_42953 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t91392, NM(133), SITE(59650), t91393, uint32_t(7)); }); });
(void)({ const Value t91399 = ({ const Value t91396 = P14_42907; ({ const Value t91397[] = {({ Value t91398 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t91398, Jmod(e_42946, 5.0)); })}; invoke(t91396, NM(199), SITE(59651), t91397, uint32_t(1)); }); }); set(c2_42908, NM(49), t91399, SITE(59652)); t91399; });
(void)({ const Value t91400 = c2_42908; invoke(t91400, NM(134), SITE(59653), nullptr, uint32_t(0)); });
(void)({ const Value t91401 = c2_42908; invoke(t91401, NM(132), SITE(59654), nullptr, uint32_t(0)); });
(void)({ const Value t91402 = c2_42908; ({ const Value t91403[] = {X_42952, Value((num(({ const Value t91404 = P14_42907; ({ const Value t91405[] = {y_42950}; invoke(t91404, NM(198), SITE(59655), t91405, uint32_t(1)); }); })) - (h4_42953 * 0.92))), Value((h4_42953 * 0.085)), Value(0.0), Value(G.TAU6_260)}; invoke(t91402, NM(146), SITE(59656), t91403, uint32_t(5)); }); });
(void)({ const Value t91408 = ({ const Value t91406 = P14_42907; ({ const Value t91407[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t91406, NM(199), SITE(59657), t91407, uint32_t(1)); }); }); set(c2_42908, NM(49), t91408, SITE(59658)); t91408; });
(void)({ const Value t91409 = c2_42908; invoke(t91409, NM(134), SITE(59659), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t91410[] = {K_42904, i_42905, Value((num(get(i_42905, NM(74), SITE(59660))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(92), {TX(606)})}), listed({Value((-1.0)), made(SHAPE(1114), {Value(1.0), Value((num(get(K_42904, NM(94), SITE(59661))) * 5.0))})}), listed({Value(3.4), made(SHAPE(532), {TX(46)})}), listed({Value(6.0), made(SHAPE(171), {Value((-1.0))})})})}; call(G.people_395, undefined, t91410, uint32_t(4)); });
(void)({ const Value t91411 = P14_42907; ({ const Value t91412[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t91411, NM(219), SITE(59662), t91412, uint32_t(5)); }); });
for (Walk t91413(listed({Value((-1.0)), Value(1.0)})); t91413.next();) { Value d_42955 = t91413.now();
{
double a2_42956 = (less(d_42955, Value(0.0), 0) ? ((-W6_42910) - 15.0) : W6_42910);
(void)({ double t91414 = (16.5 + (2.0 * num(d_42955))); double t91415 = double(i32(num(add(get(i_42905, NM(72), SITE(59663)), d_42955))) & i32(1023.0)); f189(P14_42907, a2_42956, 15.0, t91414, t91415, get(P14_42907, NM(191), SITE(59664)), Value(true)); });
(void)({ const Value t91416 = P14_42907; ({ const Value t91417[] = {Value((a2_42956 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t91418 = K_42904; ({ const Value t91419[] = {({ const Value t91420 = K_42904; ({ const Value t91421[] = {({ const Value t91422 = L2_42909; ({ const Value t91423[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t91422, NM(229), SITE(59665), t91423, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t91424 = L2_42909; ({ const Value t91425[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t91424, NM(171), SITE(59666), t91425, uint32_t(4)); }); }))))}; invoke(t91420, NM(189), SITE(59667), t91421, uint32_t(3)); }); })}; invoke(t91418, NM(188), SITE(59668), t91419, uint32_t(1)); }); })}; invoke(t91416, NM(204), SITE(59669), t91417, uint32_t(5)); }); });
(void)({ const Value t91426 = P14_42907; ({ const Value t91427[] = {Value(a2_42956), Value(3.1), Value(15.0), Value(1.3), (less(d_42955, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t91426, NM(204), SITE(59670), t91427, uint32_t(5)); }); });
(void)({ const Value t91428 = P14_42907; ({ const Value t91429[] = {(less(d_42955, Value(0.0), 0) ? TX(5974) : TX(5975)), Value((a2_42956 + 7.5)), Value(3.34), Value(1.12)}; invoke(t91428, NM(60), SITE(59671), t91429, uint32_t(4)); }); });
}
}
return undefined;
}
// function 11271
Value w6382(const Call& c) { (void)c;   const Value c2_43083 = c.fn->held_()[0]; const Value X_43085 = c.fn->held_()[1]; const Value m3_43084 = c.fn->held_()[2]; const Value y_43086 = c.fn->held_()[3];  const Value t91774 = listOf(c[0]); Value a2_43092 = element(t91774, 0.0); Value b_43093 = element(t91774, 1.0); Value e_43094 = c[1]; 
return ({ const Value t91775 = c2_43083; const Value t91776 = element(t91775, (truthy(e_43094) ? TX(87) : TX(88))); ({ const Value t91777[] = {add(X_43085, Value((num(a2_43092) * num(m3_43084)))), Value((num(y_43086) - (num(b_43093) * num(m3_43084))))}; call(t91776, t91775, t91777, uint32_t(2)); }); });
}
// logistics 13790
Value w6539(const Call& c) { Globals& G = *now_; (void)c;     Value K_44385 = c[0]; Value i_44386 = c[1]; Value T4_44387 = c[2]; 
Value P14_44388 = f89(K_44385, T4_44387, made(SHAPE(1113), {Value(1.0)})); double W6_44389 = 96.0; Value q2_44390 = ({ Value t95798 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t95798, double(i32((num(({ const Value t95796 = T4_44387; ({ const Value t95797[] = {Value(1.0)}; invoke(t95796, NM(97), SITE(62680), t95797, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t95799 = P14_44388; ({ const Value t95800[] = {Value((-W6_44389)), Value((-0.4)), Value((W6_44389 * 2.0)), Value(12.6), q2_44390}; invoke(t95799, NM(204), SITE(62681), t95800, uint32_t(5)); }); });
(void)({ const Value t95801 = P14_44388; ({ const Value t95802[] = {Value((-W6_44389)), Value(10.4), Value((W6_44389 * 2.0)), Value(1.8), ({ Value t95805 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t95805, double(i32((num(({ const Value t95803 = T4_44387; ({ const Value t95804[] = {Value(2.0)}; invoke(t95803, NM(97), SITE(62682), t95804, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t95801, NM(204), SITE(62683), t95802, uint32_t(6)); }); });
(void)({ const Value t95806 = P14_44388; ({ const Value t95807[] = {({ const Value t95808 = global(NM(126), SITE(62684)); ({ const Value t95809[] = {made(SHAPE(9), {Value(23.0)}), Value(function(w6540, "", 2, {Value(W6_44389)}, 2))}; invoke(t95808, NM(127), SITE(62685), t95809, uint32_t(2)); }); }), ({ const Value t95810 = K_44385; ({ const Value t95811[] = {G.BLACK2_263, Value(0.12)}; invoke(t95810, NM(188), SITE(62686), t95811, uint32_t(2)); }); }), Value(0.6)}; invoke(t95806, NM(205), SITE(62687), t95807, uint32_t(3)); }); });
(void)({ const Value t95812 = P14_44388; ({ const Value t95813[] = {Value((W6_44389 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t95812, NM(204), SITE(62688), t95813, uint32_t(5)); }); });
(void)({ const Value t95814 = P14_44388; ({ const Value t95815[] = {Value((W6_44389 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_44386, NM(72), SITE(62689))}; invoke(t95814, NM(214), SITE(62690), t95815, uint32_t(9)); }); });
{ double e_44394 = 0.0;
for (; (e_44394 < 17.0); (e_44394 = (e_44394 + 1.0))) {
{
double a2_44395 = (((-W6_44389) + 5.0) + (e_44394 * 9.6)); Value open10_44396 = ({ const Value t95817 = T4_44387; ({ const Value t95818[] = {Value(3.0), Value(e_44394)}; invoke(t95817, NM(97), SITE(62691), t95818, uint32_t(2)); }); });
(void)({ const Value t95819 = P14_44388; ({ const Value t95820[] = {Value(a2_44395), Value(0.9), Value(3.4), Value(3.4), (less(open10_44396, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t95819, NM(204), SITE(62692), t95820, uint32_t(5)); }); });
if (less(({ const Value t95821 = T4_44387; ({ const Value t95822[] = {Value(4.0), Value(e_44394)}; invoke(t95821, NM(97), SITE(62693), t95822, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t95823 = P14_44388; ({ const Value t95824[] = {Value((a2_44395 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t95827 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t95827, double(i32((num(({ const Value t95825 = T4_44387; ({ const Value t95826[] = {Value(5.0), Value(e_44394)}; invoke(t95825, NM(97), SITE(62694), t95826, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t95823, NM(204), SITE(62695), t95824, uint32_t(5)); }); });
(void)({ const Value t95828 = P14_44388; ({ const Value t95829[] = {listed({listed({listed({Value((a2_44395 + 0.4)), Value(0.1)}), listed({Value((a2_44395 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_44395 + 3.0)), Value(0.1)}), listed({Value((a2_44395 + 3.0)), Value(1.0)})})}), get(P14_44388, NM(196), SITE(62696)), Value(1.0)}; invoke(t95828, NM(205), SITE(62697), t95829, uint32_t(3)); }); });
}
}
(void)({ const Value t95830 = P14_44388; ({ const Value t95831[] = {Value((a2_44395 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t95830, NM(217), SITE(62698), t95831, uint32_t(5)); }); });
}
} }
Value x_44391 = ({ const Value t95832[] = {K_44385, Value(70.0), Value(3.0), Value((num(({ const Value t95833 = T4_44387; ({ const Value t95834[] = {Value(6.0)}; invoke(t95833, NM(97), SITE(62699), t95834, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t95832, uint32_t(4)); });
(void)({ const Value t95835 = P14_44388; ({ const Value t95836[] = {Value((num(get(x_44391, NM(0), SITE(62700))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t95835, NM(204), SITE(62701), t95836, uint32_t(5)); }); });
(void)({ const Value t95837 = P14_44388; ({ const Value t95838[] = {(less(get(x_44391, NM(85), SITE(62704)), Value(0.0), 1) ? add(get(x_44391, NM(0), SITE(62702)), Value(6.3)) : Value((num(get(x_44391, NM(0), SITE(62703))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t95837, NM(204), SITE(62705), t95838, uint32_t(5)); }); });
return undefined;
}
// has 14415
Value w6609(const Call& c) { (void)c;     Value R3_44844 = c[0]; 
return get(R3_44844, NM(2482), SITE(63396));
}
// function 17666
Value w6781(const Call& c) { (void)c;     Value i_45609 = c[0]; 
return glue({TX(2295), Value(((-10.7) + (num(i_45609) * 1.36))), TX(6135)});
}
// hexOf 18110
Value w6801(const Call& c) { (void)c;     Value h4_45670 = c[0]; 
return ({ const Value t98885 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t98886[] = {Value(function(w6802, "", 1, {h4_45670}, 2))}; invoke(t98885, NM(41), SITE(64548), t98886, uint32_t(1)); }); });
}
// function 18547
Value w6832(const Call& c) { (void)c;     Value q2_45777 = c[0]; 
(void)({ const double t99214 = 0.9; set(q2_45777, NM(180), Value(t99214), SITE(64902)); t99214; });
return undefined;
}
// function 18553
Value w6833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_45775 = truthy(c.fn->held_()[0]); const Value A3_45761 = c.fn->held_()[1];  Value q2_45778 = c[0]; 
return ({ const Value t99215 = self; ({ const Value t99216[] = {q2_45778, (truthy(({ const bool t99220 = truck3_45775; !t99220 ? Value(t99220) : get(A3_45761, NM(465), SITE(64906)); })) ? Value((less(({ const Value t99217 = self; invoke(t99217, NM(1274), SITE(64903), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_600 : G.DOUBLE_601)) : ({ const Value t99218[] = {get(A3_45761, NM(2499), SITE(64904)), ({ const Value t99219 = self; invoke(t99219, NM(1274), SITE(64905), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99218, uint32_t(2)); })), TX(6149)}; invoke(t99215, NM(2495), SITE(64907), t99216, uint32_t(3)); }); });
}
// step 18803
Value w6847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45799 = c[0]; Value s2_45800 = c[1]; Value v_45801 = c[2]; Value here3_45802 = c[3]; Value st4_45803 = c[4]; 
Value T4_45804 = get(self, NM(798), SITE(64986)); Value Q_45805 = get(T4_45804, NM(798), SITE(64987)); bool off3_45806 = !!truthy(get(st4_45803, NM(820), SITE(64988)));
(void)({ const Value t99275 = self; const Value t99277 = get(t99275, NM(2532), SITE(64989)); const Value t99278 = add(t99277, Value(({ double t99280 = ({ double t99279 = ((equal(get(self, NM(2531), SITE(64991)), null) || less(dt_45799, Value(0.0), 2)) ? 0.0 : ((num(v_45801) - num(get(self, NM(2531), SITE(64990)))) / num(dt_45799))); (t99279 - num(get(self, NM(2532), SITE(64992)))); }); (t99280 * Jmin(1.0, (num(dt_45799) * 3.0))); }))); set(t99275, NM(2532), t99278, SITE(64993)); t99278; });
(void)({ const Value t99281 = v_45801; set(self, NM(2531), t99281, SITE(64994)); t99281; });
if (!truthy(get(T4_45804, NM(891), SITE(64995)))) {
return undefined;
}
bool drives_45807 = (less(v_45801, Value(12.0), 1) && !off3_45806); bool open10_45808 = equal(get(here3_45802, NM(443), SITE(64996)), Value(0.0));
for (Walk t99282(listed({TX(294), TX(296), TX(295), TX(298)})); t99282.next();) { Value k_45809 = t99282.now();
{
Value q2_45810 = element(Q_45805, k_45809);
if (!truthy(q2_45810)) {
continue;
}
(void)({ const Value t99284 = get(self, NM(2524), SITE(64997)); const Value t99285 = k_45809; Value t99283 = element(t99284, t99285); if (t99283.none()) { t99283 = ({ const Value t99286 = self; ({ const Value t99287[] = {made(SHAPE(1191), {get(q2_45810, NM(268), SITE(64998)), Value(0.0)})}; invoke(t99286, NM(822), SITE(64999), t99287, uint32_t(1)); }); }); put(t99284, t99285, t99283); } t99283; });
if (truthy(({ const bool t99289 = (drives_45807 && (!equal(k_45809, TX(294)) || open10_45808)); !t99289 ? Value(t99289) : ({ const bool t99288 = !equal(k_45809, TX(296)); t99288 ? Value(t99288) : get(T4_45804, NM(1041), SITE(65000)); }); }))) {
(void)({ const Value t99290 = get(self, NM(2524), SITE(65001)); const Value t99291 = k_45809; const Value t99292 = element(t99290, t99291); const double t99293 = (num(t99292) - num(dt_45799)); put(t99290, t99291, Value(t99293)); t99293; });
}
}
}
if ((drives_45807 && (({ const double t99295 = (num(({ const Value t99294 = get(self, NM(351), SITE(65002)); !t99294.none() ? t99294 : Value(0.0); })) - num(dt_45799)); set(self, NM(351), Value(t99295), SITE(65003)); t99295; }) < 0.0))) {
{
(void)({ const double t99296 = 2.0; set(self, NM(351), Value(t99296), SITE(65004)); t99296; });
bool calm2_45811 = ((!truthy(get(self, NM(2528), SITE(65005))) && !truthy(get(self, NM(2108), SITE(65006)))) && !truthy(get(self, NM(2158), SITE(65007))));
for (Walk t99297(listed({TX(298), TX(296), TX(294), TX(295)})); t99297.next();) { Value k_45812 = t99297.now();
if (truthy(({ const Value t99302 = ({ const Value t99299 = ({ const Value t99298 = element(Q_45805, k_45812); !truthy(t99298) ? t99298 : Value(less(element(get(self, NM(2524), SITE(65008)), k_45812), Value(0.0), 0)); }); !truthy(t99299) ? t99299 : Value((equal(k_45812, TX(298)) ? calm2_45811 : !truthy(get(self, NM(2528), SITE(65009))))); }); !truthy(t99302) ? t99302 : ({ const Value t99300 = self; ({ const Value t99301[] = {s2_45800, v_45801, here3_45802, k_45812}; invoke(t99300, NM(1878), SITE(65010), t99301, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_45812, TX(298)) ? ({ const Value t99303 = self; ({ const Value t99304[] = {s2_45800, v_45801, here3_45802, st4_45803}; invoke(t99303, NM(2533), SITE(65011), t99304, uint32_t(4)); }); }) : ({ const Value t99305 = self; ({ const Value t99306[] = {k_45812, s2_45800, v_45801, here3_45802, st4_45803}; invoke(t99305, NM(2174), SITE(65012), t99306, uint32_t(5)); }); })))) {
(void)({ Value t99310 = get(self, NM(2524), SITE(65014)); ({ const Value t99309 = ({ const Value t99307 = self; ({ const Value t99308[] = {element(Q_45805, k_45812)}; invoke(t99307, NM(822), SITE(65013), t99308, uint32_t(1)); }); }); put(t99310, k_45812, t99309); t99309; }); });
}
break;
}
}
}
}
}
(void)({ const Value t99311 = self; ({ const Value t99312[] = {dt_45799, s2_45800, v_45801, here3_45802, Value(off3_45806)}; invoke(t99311, NM(2171), SITE(65015), t99312, uint32_t(5)); }); });
if (truthy(get(self, NM(2528), SITE(65016)))) {
(void)({ const Value t99313 = self; ({ const Value t99314[] = {dt_45799, s2_45800, v_45801}; invoke(t99313, NM(304), SITE(65017), t99314, uint32_t(3)); }); });
}
(void)({ const bool t99318 = (!truthy(get(T4_45804, NM(1041), SITE(65018))) && less(({ Value t99316; t99316 = ({ const Value t99317 = get(self, NM(2528), SITE(65019)); if (t99317.none()) goto L99315; get(t99317, NM(85), SITE(65020)); }); L99315: t99316; }), Value(0.0), 0)); set(self, NM(2242), Value(t99318), SITE(65021)); t99318; });
if (truthy(get(self, NM(2108), SITE(65022)))) {
(void)({ const Value t99319 = self; ({ const Value t99320[] = {s2_45800, st4_45803}; invoke(t99319, NM(82), SITE(65023), t99320, uint32_t(2)); }); });
}
(void)({ const Value t99324 = ({ const bool t99323 = !truthy(get(T4_45804, NM(1041), SITE(65024))); !t99323 ? Value(t99323) : ({ const Value t99321 = get(T4_45804, NM(156), SITE(65025)); ({ const Value t99322[] = {Value(function(w6848, "", 1, {s2_45800}, 2))}; invoke(t99321, NM(8), SITE(65026), t99322, uint32_t(1)); }); }); }); set(self, NM(2530), t99324, SITE(65027)); t99324; });
return undefined;
}
// function 19062
Value w6872(const Call& c) { (void)c;   Box* x_45947 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_45953 = c[0]; 
return ({ const Value t99724 = ({ const Value t99721 = ({ const Value t99718 = listed({TX(17), TX(41), TX(42), TX(162), TX(160), TX(18), TX(163), TX(97)}); ({ const Value t99719[] = {get(i_45953, NM(9), SITE(65437))}; invoke(t99718, NM(241), SITE(65438), t99719, uint32_t(1)); }); }); !truthy(t99721) ? t99721 : Value(({ Value t99720 = get(i_45953, NM(81), SITE(65439)); less(t99720, add(x_45947->v, Value(330.0)), 0); })); }); !truthy(t99724) ? t99724 : Value(({ Value t99723 = ({ const Value t99722 = get(i_45953, NM(82), SITE(65440)); !t99722.none() ? t99722 : get(i_45953, NM(81), SITE(65441)); }); less(t99723, Value((num(x_45947->v) - 330.0)), 1); })); });
}
// solve 19378
Value w6911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46138 = c[0]; Value dt_46139 = c[1]; Value st4_46140 = c[2]; Value s2_46141 = c[3]; Value v_46142 = c[4]; 
Value T4_46143 = get(self, NM(798), SITE(65966)); Value l_46144 = get(T4_46143, NM(156), SITE(65967)); bool me_46145 = equal(M6_46138, T4_46143); Value dir_46146 = get(M6_46138, NM(85), SITE(65968)); Value sm_46147 = get(M6_46138, NM(81), SITE(65969)); double vm_46148 = Jmax(0.0, num(get(M6_46138, NM(141), SITE(65970)))); Value all6_46149 = (me_46145 ? l_46144 : ({ Arr* t100200 = array(2); spread(t100200, l_46144); t100200->push(T4_46143); Value{t100200}; }));
Value E2_46150 = null; double tm_46151 = 99.0;
Value foes_46152 = Value(array());
for (Walk t100201(all6_46149); t100201.next();) { Value o_46162 = t100201.now();
{
if (truthy(({ const Value t100205 = ({ const bool t100202 = (equal(o_46162, M6_46138) || equal(get(o_46162, NM(85), SITE(65971)), dir_46146)); t100202 ? Value(t100202) : get(o_46162, NM(497), SITE(65972)); }); truthy(t100205) ? t100205 : ({ const bool t100204 = equal(o_46162, T4_46143); !t100204 ? Value(t100204) : ({ const Value t100203 = get(st4_46140, NM(820), SITE(65973)); truthy(t100203) ? t100203 : Value((less(get(T4_46143, NM(892), SITE(65974)), Value((-0.9)), 0) && less(v_46142, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t100206 = self; ({ const Value t100207[] = {o_46162}; invoke(t100206, NM(493), SITE(65975), t100207, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_46162, NM(141), SITE(65976)), Value(1.0), 1))) {
continue;
}
double d_46163 = ({ double t100209 = ((num(get(o_46162, NM(81), SITE(65977))) - num(sm_46147)) * num(dir_46146)); (t100209 - (num(({ Value t100208 = get(o_46162, NM(11), SITE(65978)); add(t100208, get(M6_46138, NM(11), SITE(65979))); })) / 2.0)); });
if ((d_46163 < ((-num(({ Value t100210 = get(o_46162, NM(11), SITE(65980)); add(t100210, get(M6_46138, NM(11), SITE(65981))); }))) - 1.0))) {
continue;
}
double t_46164 = (d_46163 / Jmax(2.0, (vm_46148 + Jmax(0.0, num(get(o_46162, NM(141), SITE(65982)))))));
(void)({ const Value t100211 = foes_46152; ({ const Value t100212[] = {listed({o_46162, Value(t_46164)})}; invoke(t100211, NM(5), SITE(65983), t100212, uint32_t(1)); }); });
if ((t_46164 < tm_46151)) {
{
(void)(tm_46151 = t_46164);
(void)(E2_46150 = o_46162);
}
}
}
}
if ((!truthy(E2_46150) || (tm_46151 > 3.6))) {
return undefined;
}

Value by2_46154 = null; Value soon2_46155 = null; Value ahead2_46156 = null;
double ma_46157 = Jmax(0.0, tm_46151);
for (Walk t100213(all6_46149); t100213.next();) { Value o_46166 = t100213.now();
{
if (truthy(({ const Value t100218 = ({ const Value t100215 = ({ const bool t100214 = (equal(o_46166, M6_46138) || !equal(get(o_46166, NM(85), SITE(65984)), dir_46146)); t100214 ? Value(t100214) : get(o_46166, NM(497), SITE(65985)); }); truthy(t100215) ? t100215 : Value(((equal(o_46166, T4_46143) && less(get(T4_46143, NM(892), SITE(65986)), Value((-0.9)), 0)) && less(v_46142, Value(2.0), 0))); }); truthy(t100218) ? t100218 : Value(less(({ const Value t100216 = self; ({ const Value t100217[] = {o_46166}; invoke(t100216, NM(493), SITE(65987), t100217, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_46167 = ((num(get(o_46166, NM(81), SITE(65988))) - num(sm_46147)) * num(dir_46146)); double rel_46168 = (Jmax(0.0, num(get(o_46166, NM(141), SITE(65989)))) - vm_46148);
if ((std::fabs(d_46167) < (f6912(o_46166, M6_46138) + 1.2))) {
(void)(by2_46154 = o_46166);
} else {
if (((d_46167 > 0.0) && (!truthy(ahead2_46156) || (d_46167 < ((num(get(ahead2_46156, NM(81), SITE(65990))) - num(sm_46147)) * num(dir_46146)))))) {
(void)(ahead2_46156 = o_46166);
}
}
if (((std::fabs((d_46167 + (rel_46168 * ma_46157))) < (f6912(o_46166, M6_46138) + 2.4)) || ((d_46167 > 0.0) && ((d_46167 + (rel_46168 * ma_46157)) < f6912(o_46166, M6_46138))))) {
(void)(soon2_46155 = o_46166);
}
}
}
if (!equal(E2_46150, T4_46143)) {
{
Value f3_46169 = (me_46145 ? ({ const Value t100219 = T4_46143; ({ const Value t100220[] = {E2_46150, Value(tm_46151)}; invoke(t100219, NM(2558), SITE(65991), t100220, uint32_t(2)); }); }) : Value((tm_46151 < 2.4)));
(void)({ Value t100224 = E2_46150; ({ const double t100223 = ({ Value t100222 = ({ const Value t100221 = get(E2_46150, NM(180), SITE(65992)); truthy(t100221) ? t100221 : Value(0.0); }); Jmax(num(t100222), (truthy(f3_46169) ? 0.12 : 0.0)); }); set(t100224, NM(180), Value(t100223), SITE(65993)); t100223; }); });
if (truthy(({ const bool t100225 = me_46145; !t100225 ? Value(t100225) : f3_46169; }))) {
(void)({ const bool t100226 = true; set(E2_46150, NM(1374), Value(t100226), SITE(65994)); t100226; });
}
}
}
bool clear_46158 = (!truthy(by2_46154) && !truthy(soon2_46155)); Value B8_46159 = ({ const Value t100227 = by2_46154; truthy(t100227) ? t100227 : soon2_46155; }); double tail3_46160 = (truthy(B8_46159) ? ({ double t100229 = ({ double t100228 = (f6912(B8_46159, M6_46138) + 1.6); (t100228 + ((num(get(B8_46159, NM(81), SITE(65995))) - num(sm_46147)) * num(dir_46146))); }); (t100229 / Jmax(0.5, (vm_46148 - Jmax(0.0, num(get(B8_46159, NM(141), SITE(65996))))))); }) : 0.0);
if (clear_46158) {
{
if (((tm_46151 < 3.4) || (me_46145 && less(get(T4_46143, NM(1432), SITE(65997)), Value(0.3), 0)))) {
{
if ((tm_46151 < 2.6)) {
(void)({ const Value t100230 = self; ({ const Value t100231[] = {M6_46138, Value(tm_46151)}; invoke(t100230, NM(508), SITE(65998), t100231, uint32_t(2)); }); });
}
}
}
if ((tm_46151 < 1.3)) {
(void)({ const Value t100232 = self; ({ const Value t100233[] = {E2_46150, Value(tm_46151)}; invoke(t100232, NM(313), SITE(65999), t100233, uint32_t(2)); }); });
}
(void)({ const Value t100234 = self; ({ const Value t100235[] = {M6_46138, E2_46150, Value(tm_46151), st4_46140}; invoke(t100234, NM(753), SITE(66000), t100235, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t100236 = self; ({ const Value t100237[] = {M6_46138, E2_46150, Value(tm_46151), st4_46140}; invoke(t100236, NM(753), SITE(66001), t100237, uint32_t(4)); }); });
if (truthy(({ const Value t100238 = B8_46159; !truthy(t100238) ? t100238 : Value(((tail3_46160 + 0.55) < tm_46151)); }))) {
return undefined;
}
if ((tm_46151 > 1.75)) {
return undefined;
}
Value q2_46161 = get(self, NM(2236), SITE(66002));
if (((!truthy(q2_46161) || !equal(get(q2_46161, NM(1122), SITE(66003)), M6_46138)) || ({ Value t100239 = get(q2_46161, NM(399), SITE(66004)); !equal(t100239, E2_46150); }))) {
{
if (((me_46145 || equal(E2_46150, T4_46143)) || equal(B8_46159, T4_46143))) {
({ const Value t100240 = get(self, NM(2147), SITE(66005)); const Value t100242 = get(t100240, NM(2236), SITE(66006)); const double t100243 = (num(t100242) + 1.0); set(t100240, NM(2236), Value(t100243), SITE(66007)); t100243; });
}
(void)(q2_46161 = ({ const Value t100246 = made(SHAPE(1203), {M6_46138, E2_46150, B8_46159, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t100244 = self; invoke(t100244, NM(1274), SITE(66008), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t100245 = self; invoke(t100245, NM(1274), SITE(66009), nullptr, uint32_t(0)); })))))}); set(self, NM(2236), t100246, SITE(66010)); t100246; }));
}
} else {
(void)({ Value t100248 = q2_46161; ({ const double t100247 = Jmax(num(get(q2_46161, NM(93), SITE(66011))), 0.6); set(t100248, NM(93), Value(t100247), SITE(66012)); t100247; }); });
}
(void)({ const Value t100249 = self; ({ const Value t100250[] = {M6_46138, Value(G.LEFT_626), Value(0.3), Value(true)}; invoke(t100249, NM(1900), SITE(66013), t100250, uint32_t(4)); }); });
(void)({ const Value t100251 = self; ({ const Value t100252[] = {B8_46159, Value(G.OUT_627), get(q2_46161, NM(169), SITE(66014)), Value(true)}; invoke(t100251, NM(1900), SITE(66015), t100252, uint32_t(4)); }); });
for (Walk t100253(foes_46152); t100253.next();) { const Value t100254 = listOf(t100253.now()); Value o_46170 = element(t100254, 0.0); Value t_46171 = element(t100254, 1.0);
if (less(t_46171, Value(1.75), 0)) {
(void)({ const Value t100255 = self; ({ const Value t100256[] = {o_46170, Value(G.OUT_627), get(q2_46161, NM(586), SITE(66016)), Value(true)}; invoke(t100255, NM(1900), SITE(66017), t100256, uint32_t(4)); }); });
}
}
if ((!equal(B8_46159, T4_46143) && less(get(B8_46159, NM(141), SITE(66018)), Value((vm_46148 - 4.0)), 1))) {
(void)({ const double t100258 = Jmax(num(({ const Value t100257 = get(B8_46159, NM(1809), SITE(66019)); truthy(t100257) ? t100257 : Value(0.0); })), 0.2); set(B8_46159, NM(1809), Value(t100258), SITE(66020)); t100258; });
}
if (!equal(E2_46150, T4_46143)) {
(void)({ Value t100261 = E2_46150; ({ const double t100260 = Jmax(num(({ const Value t100259 = get(E2_46150, NM(1809), SITE(66021)); truthy(t100259) ? t100259 : Value(0.0); })), 0.4); set(t100261, NM(1809), Value(t100260), SITE(66022)); t100260; }); });
}
return undefined;
}
// brow 21719
Value w7089(const Call& c) { Globals& G = *now_; (void)c;     Value t_47121 = c[0]; 
Value u_47122 = ({ const Value t103029[] = {t_47121, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_679, undefined, t103029, uint32_t(4)); });
return made(SHAPE(1245), {({ const Value t103030[] = {G.D2_681, listed({Value(0.12), Value(0.24)}), u_47122}; call(G.mid2_680, undefined, t103030, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// selfie 21780
Value w7126(const Call& c) { Globals& G = *now_; (void)c;     Value t_47161 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.5), Value(0.24)}), G.E_682, Value(((-0.12) + (0.08 * num(({ const Value t103110[] = {Value((num(t_47161) * 2.0))}; call(G.sin2_668, undefined, t103110, uint32_t(1)); })))))});
}
// ride 21823
Value w7154(const Call& c) { Globals& G = *now_; (void)c;     Value t_47194 = c[0]; 
return made(SHAPE(1267), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t103167[] = {Value((num(t_47194) * 5.0))}; call(G.cos2_669, undefined, t103167, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t103168[] = {Value((num(t_47194) * 5.0))}; call(G.sin2_668, undefined, t103168, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t103169[] = {Value((num(t_47194) * 5.0))}; call(G.cos2_669, undefined, t103169, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t103170[] = {Value((num(t_47194) * 5.0))}; call(G.sin2_668, undefined, t103170, uint32_t(1)); })))))})})});
}
// bodyOf2 26062
Value w7290(const Call& c) { Globals& G = *now_; (void)c;     Value o_47733 = c[0]; Value mid6_47734 = c[1]; 
return ({ const Value t104140[] = {get(o_47733, NM(81), SITE(69668)), ({ const Value t104141[] = {Value((num(get(o_47733, NM(81), SITE(69669))) - num(mid6_47734))), ({ const Value t104142 = get(o_47733, NM(820), SITE(69670)); !t104142.none() ? t104142 : get(o_47733, NM(818), SITE(69671)); })}; call(G.lat_821, undefined, t104141, uint32_t(2)); }), get(o_47733, NM(11), SITE(69672)), ({ const Value t104143[] = {o_47733}; call(G.width_827, undefined, t104143, uint32_t(1)); }), ({ Value t104147 = ({ const Value t104144 = get(o_47733, NM(819), SITE(69673)); truthy(t104144) ? t104144 : Value(0.0); }); add(t104147, ({ const Value t104145[] = {Value((num(get(o_47733, NM(81), SITE(69674))) - num(mid6_47734))), ({ const Value t104146 = get(o_47733, NM(820), SITE(69675)); !t104146.none() ? t104146 : get(o_47733, NM(818), SITE(69676)); })}; call(G.slope_825, undefined, t104145, uint32_t(2)); })); })}; call(G.box3_828, undefined, t104140, uint32_t(5)); });
}
// glow 26856
Value w7346(const Call& c) { (void)c;   const Value css11_47885 = c.fn->held_()[0]; const Value L2_47887 = c.fn->held_()[1];  Value t104707 = c[0]; if (t104707.undef()) t104707 = Value(1.0); Value al_47891 = t104707; 
return ({ const Value t104708[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_47887, NM(179), SITE(70172))))) * num(al_47891)))}; call(css11_47885, undefined, t104708, uint32_t(2)); });
}
// function 32261
static Sleeper g7506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48442 = c.fn->held_()[0]; const Value b_48443 = c.fn->held_()[1];  
while (!truthy(get(a2_48442, NM(896), SITE(72209)))) {
{
(void)({ const Value t107189 = ({ Value t107188 = get(a2_48442, NM(0), SITE(72210)); add(t107188, Value((num(get(a2_48442, NM(85), SITE(72211))) * 0.6))); }); set(b_48443, NM(0), t107189, SITE(72212)); t107189; });
(void)({ const Value t107190 = get(a2_48442, NM(85), SITE(72213)); set(b_48443, NM(85), t107190, SITE(72214)); t107190; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t107191 = true; set(b_48443, NM(896), Value(t107191), SITE(72215)); t107191; });
co_return undefined;
}
Value w7506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp5 33576
Value w7580(const Call& c) { (void)c;     Value x_48656 = c[0]; Value t108575 = c[1]; if (t108575.undef()) t108575 = Value(0.0); Value a2_48657 = t108575; Value t108576 = c[2]; if (t108576.undef()) t108576 = Value(1.0); Value b_48658 = t108576; 
return (less(x_48656, a2_48657, 0) ? a2_48657 : (less(x_48656, b_48658, 1) ? b_48658 : x_48656));
}
// moved 33709
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48704 = c[0]; Value v_48705 = c[1]; 
(void)({ const Value t108739 = add(({ const Value t108738 = get(self, NM(1204), SITE(73323)); truthy(t108738) ? t108738 : Value(0.0); }), q2_48704); set(self, NM(1204), t108739, SITE(73324)); t108739; });
(void)({ const bool t108740 = less(v_48705, Value(2.4), 1); set(self, NM(304), Value(t108740), SITE(73325)); t108740; });
(void)({ const Value t108747 = (truthy(get(self, NM(914), SITE(73333))) ? get(self, NM(1204), SITE(73326)) : Value(({ double t108746 = ({ double t108744 = ({ Value t108743 = get(self, NM(1204), SITE(73327)); (num(t108743) / ({ double t108742 = (truthy(get(self, NM(304), SITE(73328))) ? 1.05 : 0.72); (t108742 * (truthy(({ const Value t108741 = get(get(self, NM(839), SITE(73329)), NM(885), SITE(73330)); !truthy(t108741) ? t108741 : Value(!truthy(get(self, NM(404), SITE(73331)))); })) ? 1.5 : 1.0)); })); }); (t108744 * num(G.PI8_977)); }); (t108746 / num(({ const Value t108745 = get(self, NM(107), SITE(73332)); truthy(t108745) ? t108745 : Value(1.0); }))); }))); set(self, NM(79), t108747, SITE(73334)); t108747; });
return undefined;
}
// half 33975
Value w7617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48807 = c[0]; 
return element(f1387(a2_48807), 0.0);
}
// before 34348
Value w7678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_48963 = ({ const Value t109658 = self; ({ const Value t109659[] = {Value(0.0), G.CALM_990}; invoke(t109658, NM(887), SITE(74168), t109659, uint32_t(2)); }); });
if (!truthy(p_48963)) {
return undefined;
}
Value S37_48964 = ({ const Value t109660 = self; ({ const Value t109661[] = {p_48963, get(p_48963, NM(794), SITE(74169))}; invoke(t109660, NM(857), SITE(74170), t109661, uint32_t(2)); }); }); double T4_48965 = (6.0 + (40.0 * num(({ const Value t109662 = self; invoke(t109662, NM(1274), SITE(74171), nullptr, uint32_t(0)); }))));
{ try {
{ double t_48966 = 0.0;
for (; truthy(({ const bool t109667 = (t_48966 < T4_48965); !t109667 ? Value(t109667) : ({ const Value t109665 = get(self, NM(2645), SITE(74172)); ({ const Value t109666[] = {S37_48964}; invoke(t109665, NM(241), SITE(74173), t109666, uint32_t(1)); }); }); })); (void)(t_48966 = (t_48966 + 0.1))) {
{
(void)({ const Value t109668 = self; const Value t109670 = get(t109668, NM(93), SITE(74174)); const Value t109671 = add(t109670, Value(0.1)); set(t109668, NM(93), t109671, SITE(74175)); t109671; });
if (!truthy(({ const Value t109672 = S37_48964; ({ const Value t109673[] = {Value(0.1)}; invoke(t109672, NM(370), SITE(74176), t109673, uint32_t(1)); }); }))) {
(void)({ const Value t109674 = self; ({ const Value t109675[] = {S37_48964}; invoke(t109674, NM(82), SITE(74177), t109675, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t109663) { (void)t109663; Value e_48967 = t109663.v;
(void)({ const Value t109676 = self; ({ const Value t109677[] = {S37_48964}; invoke(t109676, NM(82), SITE(74178), t109677, uint32_t(1)); }); });
if (truthy(get(self, NM(2647), SITE(74179)))) {
throw Thrown{({ const Value t109678 = global(NM(2), SITE(74180)); ({ const Value t109679[] = {e_48967, made(SHAPE(1328), {get(p_48963, NM(1), SITE(74181))})}; invoke(t109678, NM(400), SITE(74182), t109679, uint32_t(2)); }); })};
}
} }
(void)({ const double t109680 = 0.0; set(get(self, NM(892), SITE(74183)), NM(7), Value(t109680), SITE(74184)); t109680; });
return undefined;
}
// bike 34906
Value w7794(const Call& c) { Globals& G = *now_; (void)c;     Value K_49552 = c[0]; Value a2_49553 = c[1]; Value x_49554 = c[2]; Value y_49555 = c[3]; Value m3_49556 = c[4]; Value t_49557 = c[5]; Value line8_49558 = c[6]; 
Value P14_49559 = ({ const Value t110609[] = {K_49552, a2_49553, x_49554, y_49555, m3_49556, line8_49558}; call(G.pen2_997, undefined, t110609, uint32_t(6)); }); Value q2_49560 = ({ const Value t110610[] = {({ const Value t110611 = get(a2_49553, NM(121), SITE(74827)); truthy(t110611) ? t110611 : TX(921); })}; call(t_49557, undefined, t110610, uint32_t(1)); });
for (Walk t110612(listed({Value((-0.52)), Value(0.52)})); t110612.next();) { Value u_49561 = t110612.now();
{
(void)({ const Value t110613 = get(P14_49559, NM(99), SITE(74828)); invoke(t110613, NM(132), SITE(74829), nullptr, uint32_t(0)); });
(void)({ const Value t110614 = get(P14_49559, NM(99), SITE(74830)); ({ const Value t110615[] = {({ const Value t110616 = P14_49559; ({ const Value t110617[] = {u_49561}; invoke(t110616, NM(76), SITE(74831), t110617, uint32_t(1)); }); }), ({ const Value t110618 = P14_49559; ({ const Value t110619[] = {Value(0.34)}; invoke(t110618, NM(198), SITE(74832), t110619, uint32_t(1)); }); }), Value((0.33 * num(m3_49556))), Value(0.0), Value(G.TAU18_978)}; invoke(t110614, NM(146), SITE(74833), t110615, uint32_t(5)); }); });
(void)({ Value t110622 = get(P14_49559, NM(99), SITE(74834)); ({ const Value t110621 = ({ const Value t110620[] = {TX(63)}; call(t_49557, undefined, t110620, uint32_t(1)); }); set(t110622, NM(131), t110621, SITE(74835)); t110621; }); });
(void)({ Value t110625 = get(P14_49559, NM(99), SITE(74836)); ({ const Value t110624 = ({ const Value t110623[] = {Value(1.2), Value((0.04 * num(m3_49556)))}; call(G.max8_974, undefined, t110623, uint32_t(2)); }); set(t110625, NM(135), t110624, SITE(74837)); t110624; }); });
(void)({ const Value t110626 = get(P14_49559, NM(99), SITE(74838)); invoke(t110626, NM(136), SITE(74839), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110627 = P14_49559; ({ const Value t110628[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_49560, Value(0.04)}; invoke(t110627, NM(195), SITE(74840), t110628, uint32_t(3)); }); });
(void)({ const Value t110629 = P14_49559; ({ const Value t110630[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_49560, Value(0.04)}; invoke(t110629, NM(195), SITE(74841), t110630, uint32_t(3)); }); });
(void)({ const Value t110631 = P14_49559; ({ const Value t110632[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_49560, Value(0.035)}; invoke(t110631, NM(195), SITE(74842), t110632, uint32_t(3)); }); });
(void)({ const Value t110633 = P14_49559; ({ const Value t110634[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_49560}; invoke(t110633, NM(195), SITE(74843), t110634, uint32_t(2)); }); });
(void)({ const Value t110635 = P14_49559; ({ const Value t110636[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t110637[] = {TX(63)}; call(t_49557, undefined, t110637, uint32_t(1)); }), Value(0.035)}; invoke(t110635, NM(195), SITE(74844), t110636, uint32_t(3)); }); });
if (truthy(get(a2_49553, NM(936), SITE(74845)))) {
{
(void)({ const Value t110638 = P14_49559; ({ const Value t110639[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t110640[] = {TX(6308)}; call(t_49557, undefined, t110640, uint32_t(1)); })}; invoke(t110638, NM(204), SITE(74846), t110639, uint32_t(5)); }); });
(void)({ const Value t110641 = P14_49559; ({ const Value t110642[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t110643[] = {TX(6308)}; call(t_49557, undefined, t110643, uint32_t(1)); })}; invoke(t110641, NM(204), SITE(74847), t110642, uint32_t(5)); }); });
}
}
return undefined;
}
// helicopter 35440
Value w7833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49823 = c[0]; Value x_49824 = c[1]; Value y_49825 = c[2]; Value m3_49826 = c[3]; Value d_49827 = c[4]; Value o_49828 = c[5]; 
double k_49829 = Jmax(num(m3_49826), 0.8);
(void)({ const Value t111406 = c2_49823; invoke(t111406, NM(54), SITE(75415), nullptr, uint32_t(0)); });
(void)({ const Value t111407 = c2_49823; ({ const Value t111408[] = {x_49824, y_49825}; invoke(t111407, NM(153), SITE(75416), t111408, uint32_t(2)); }); });
(void)({ const Value t111409 = c2_49823; ({ const Value t111410[] = {Value((num(d_49827) * 0.07))}; invoke(t111409, NM(526), SITE(75417), t111410, uint32_t(1)); }); });
(void)({ const Value t111411 = c2_49823; ({ const Value t111412[] = {Value((num(d_49827) * k_49829)), Value(k_49829)}; invoke(t111411, NM(128), SITE(75418), t111412, uint32_t(2)); }); });
(void)({ const Value t111415 = ({ const Value t111413 = o_49828; ({ const Value t111414[] = {(less(get(o_49828, NM(958), SITE(75419)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t111413, NM(199), SITE(75420), t111414, uint32_t(1)); }); }); set(c2_49823, NM(49), t111415, SITE(75421)); t111415; });
(void)({ const Value t111416 = get(o_49828, NM(196), SITE(75422)); set(c2_49823, NM(131), t111416, SITE(75423)); t111416; });
(void)({ const double t111417 = (0.7 / k_49829); set(c2_49823, NM(135), Value(t111417), SITE(75424)); t111417; });
(void)({ const Value t111418 = c2_49823; invoke(t111418, NM(132), SITE(75425), nullptr, uint32_t(0)); });
(void)({ const Value t111419 = c2_49823; ({ const Value t111420[] = {Value(2.9), Value(0.5)}; invoke(t111419, NM(139), SITE(75426), t111420, uint32_t(2)); }); });
(void)({ const Value t111421 = c2_49823; ({ const Value t111422[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t111421, NM(322), SITE(75427), t111422, uint32_t(4)); }); });
(void)({ const Value t111423 = c2_49823; ({ const Value t111424[] = {Value((-1.2)), Value((-1.1))}; invoke(t111423, NM(138), SITE(75428), t111424, uint32_t(2)); }); });
(void)({ const Value t111425 = c2_49823; ({ const Value t111426[] = {Value((-6.0)), Value((-0.6))}; invoke(t111425, NM(138), SITE(75429), t111426, uint32_t(2)); }); });
(void)({ const Value t111427 = c2_49823; ({ const Value t111428[] = {Value((-6.6)), Value((-1.8))}; invoke(t111427, NM(138), SITE(75430), t111428, uint32_t(2)); }); });
(void)({ const Value t111429 = c2_49823; ({ const Value t111430[] = {Value((-6.1)), Value((-1.8))}; invoke(t111429, NM(138), SITE(75431), t111430, uint32_t(2)); }); });
(void)({ const Value t111431 = c2_49823; ({ const Value t111432[] = {Value((-5.4)), Value((-0.2))}; invoke(t111431, NM(138), SITE(75432), t111432, uint32_t(2)); }); });
(void)({ const Value t111433 = c2_49823; ({ const Value t111434[] = {Value((-1.3)), Value(0.7)}; invoke(t111433, NM(138), SITE(75433), t111434, uint32_t(2)); }); });
(void)({ const Value t111435 = c2_49823; ({ const Value t111436[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t111435, NM(322), SITE(75434), t111436, uint32_t(4)); }); });
(void)({ const Value t111437 = c2_49823; invoke(t111437, NM(134), SITE(75435), nullptr, uint32_t(0)); });
(void)({ const Value t111438 = c2_49823; invoke(t111438, NM(136), SITE(75436), nullptr, uint32_t(0)); });
(void)({ const Value t111441 = ({ const Value t111439 = o_49828; ({ const Value t111440[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t111439, NM(199), SITE(75437), t111440, uint32_t(1)); }); }); set(c2_49823, NM(49), t111441, SITE(75438)); t111441; });
(void)({ const Value t111442 = c2_49823; invoke(t111442, NM(132), SITE(75439), nullptr, uint32_t(0)); });
(void)({ const Value t111443 = c2_49823; ({ const Value t111444[] = {Value(2.6), Value((-0.1))}; invoke(t111443, NM(139), SITE(75440), t111444, uint32_t(2)); }); });
(void)({ const Value t111445 = c2_49823; ({ const Value t111446[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t111445, NM(322), SITE(75441), t111446, uint32_t(4)); }); });
(void)({ const Value t111447 = c2_49823; ({ const Value t111448[] = {Value(0.5), Value((-0.98))}; invoke(t111447, NM(138), SITE(75442), t111448, uint32_t(2)); }); });
(void)({ const Value t111449 = c2_49823; ({ const Value t111450[] = {Value(0.5), Value((-0.1))}; invoke(t111449, NM(138), SITE(75443), t111450, uint32_t(2)); }); });
(void)({ const Value t111451 = c2_49823; invoke(t111451, NM(137), SITE(75444), nullptr, uint32_t(0)); });
(void)({ const Value t111452 = c2_49823; ({ const Value t111453[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t111452, NM(227), SITE(75445), t111453, uint32_t(4)); }); });
(void)({ const Value t111454 = c2_49823; invoke(t111454, NM(134), SITE(75446), nullptr, uint32_t(0)); });
(void)({ const Value t111455 = c2_49823; invoke(t111455, NM(132), SITE(75447), nullptr, uint32_t(0)); });
(void)({ const Value t111456 = c2_49823; ({ const Value t111457[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU19_1003)}; invoke(t111456, NM(146), SITE(75448), t111457, uint32_t(5)); }); });
(void)({ const Value t111458 = c2_49823; ({ const Value t111459[] = {Value((-1.6)), Value(1.6)}; invoke(t111458, NM(139), SITE(75449), t111459, uint32_t(2)); }); });
(void)({ const Value t111460 = c2_49823; ({ const Value t111461[] = {Value(2.2), Value(1.6)}; invoke(t111460, NM(138), SITE(75450), t111461, uint32_t(2)); }); });
(void)({ const Value t111462 = c2_49823; ({ const Value t111463[] = {Value((-0.6)), Value(0.9)}; invoke(t111462, NM(139), SITE(75451), t111463, uint32_t(2)); }); });
(void)({ const Value t111464 = c2_49823; ({ const Value t111465[] = {Value((-0.7)), Value(1.6)}; invoke(t111464, NM(138), SITE(75452), t111465, uint32_t(2)); }); });
(void)({ const Value t111466 = c2_49823; ({ const Value t111467[] = {Value(1.2), Value(0.9)}; invoke(t111466, NM(139), SITE(75453), t111467, uint32_t(2)); }); });
(void)({ const Value t111468 = c2_49823; ({ const Value t111469[] = {Value(1.3), Value(1.6)}; invoke(t111468, NM(138), SITE(75454), t111469, uint32_t(2)); }); });
(void)({ const Value t111470 = c2_49823; ({ const Value t111471[] = {Value(0.0), Value((-1.2))}; invoke(t111470, NM(139), SITE(75455), t111471, uint32_t(2)); }); });
(void)({ const Value t111472 = c2_49823; ({ const Value t111473[] = {Value(0.0), Value((-1.8))}; invoke(t111472, NM(138), SITE(75456), t111473, uint32_t(2)); }); });
(void)({ const Value t111474 = c2_49823; invoke(t111474, NM(136), SITE(75457), nullptr, uint32_t(0)); });
double w_49830 = (5.4 * std::cos((num(get(o_49828, NM(94), SITE(75458))) * 31.0)));
(void)({ const double t111475 = 0.35; set(c2_49823, NM(151), Value(t111475), SITE(75459)); t111475; });
(void)({ const Value t111476 = get(o_49828, NM(196), SITE(75460)); set(c2_49823, NM(49), t111476, SITE(75461)); t111476; });
(void)({ const Value t111477 = c2_49823; ({ const Value t111478[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t111477, NM(235), SITE(75462), t111478, uint32_t(4)); }); });
(void)({ const double t111479 = 1.0; set(c2_49823, NM(151), Value(t111479), SITE(75463)); t111479; });
(void)({ const Value t111480 = c2_49823; invoke(t111480, NM(132), SITE(75464), nullptr, uint32_t(0)); });
(void)({ const Value t111481 = c2_49823; ({ const Value t111482[] = {Value((-w_49830)), Value((-1.85))}; invoke(t111481, NM(139), SITE(75465), t111482, uint32_t(2)); }); });
(void)({ const Value t111483 = c2_49823; ({ const Value t111484[] = {Value(w_49830), Value((-1.85))}; invoke(t111483, NM(138), SITE(75466), t111484, uint32_t(2)); }); });
(void)({ const Value t111485 = c2_49823; invoke(t111485, NM(136), SITE(75467), nullptr, uint32_t(0)); });
(void)({ const Value t111486 = c2_49823; invoke(t111486, NM(61), SITE(75468), nullptr, uint32_t(0)); });
if (less(get(o_49828, NM(179), SITE(75469)), Value(0.1), 1)) {
(void)({ const Value t111487[] = {c2_49823, x_49824, y_49825, o_49828}; call(G.blink_1006, undefined, t111487, uint32_t(4)); });
}
return undefined;
}
// a2 36238
Value f7845(Value v_49897, double s2_49898, Value f3_49892, Value n3_49894) { if (missing(s2_49898)) s2_49898 = 1.0; 
return ({ const Value t111625[] = {listed({Value(((num(element(v_49897, 0.0)) * num(n3_49894)) * s2_49898)), Value(((num(element(v_49897, 1.0)) * num(n3_49894)) * s2_49898)), Value(((num(element(v_49897, 2.0)) * num(n3_49894)) * s2_49898))})}; call(f3_49892, undefined, t111625, uint32_t(1)); });
}
// function 36298
Value w7851(const Call& c) { Globals& G = *now_; (void)c;   const double s2_49914 = num(c.fn->held_()[0]);  Value q3_49919 = c[0]; 
return Value((((!equal(get(q3_49919, NM(9), SITE(75600)), TX(159)) && !equal(get(q3_49919, NM(9), SITE(75601)), TX(181))) && !equal(get(q3_49919, NM(9), SITE(75602)), TX(163))) || (equal(get(q3_49919, NM(9), SITE(75603)), TX(181)) && (std::fabs(({ double t111676 = (num(get(q3_49919, NM(81), SITE(75604))) - s2_49914); (t111676 + G.SIGN_1025); })) < 40.0))));
}
// cost 36396
double f7862(Value z_50005, Value q2_49992, Value a2_49997, Value b_49998, Value K_49976, double T4_50003) { Globals& G = *now_; 
return ({ double t111884 = ({ double t111882 = ({ double t111879 = ({ double t111876 = std::fabs((num(z_50005) - num(get(q2_49992, NM(74), SITE(75811))))); (t111876 + (equal(z_50005, Value(G.MID_1027)) ? 1.2 : 0.0)); }); (t111879 + ((less(a2_49997, Value(2.4), 0) && (({ double t111878 = (num(z_50005) - G.OURS2_1023); (t111878 * ({ Value t111877 = get(q2_49992, NM(74), SITE(75812)); (num(t111877) - G.OURS2_1023); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t111882 + ((less(b_49998, Value(2.4), 0) && (({ double t111881 = (num(z_50005) - G.THEIRS_1024); (t111881 * ({ Value t111880 = get(q2_49992, NM(74), SITE(75813)); (num(t111880) - G.THEIRS_1024); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t111884 + (({ double t111883 = std::fabs((num(z_50005) - num(get(q2_49992, NM(74), SITE(75814))))); (t111883 > (num(get(K_49976, NM(304), SITE(75815))) * (T4_50003 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 37840
Value w7895(const Call& c) { (void)c;     Value l_50122 = c[0]; 
return ({ const Value t112075 = l_50122; ({ const Value t112076[] = {Value(function(w7896, "", 1, {}, 2))}; invoke(t112075, NM(41), SITE(75961), t112076, uint32_t(1)); }); });
}
// mix4 41257
Value w7967(const Call& c) { (void)c;     Value a2_50430 = c[0]; Value b_50431 = c[1]; Value t_50432 = c[2]; 
Value x_50434 = f7968(a2_50430); Value y_50435 = f7968(b_50431);
return add(TX(1325), ({ const Value t112676 = ({ const Value t112674 = x_50434; ({ const Value t112675[] = {Value(function(w7970, "", 2, {y_50435, t_50432}, 2))}; invoke(t112674, NM(41), SITE(76274), t112675, uint32_t(1)); }); }); ({ const Value t112677[] = {TX(26)}; invoke(t112676, NM(42), SITE(76275), t112677, uint32_t(1)); }); }));
}
// function 43267
Value w8034(const Call& c) { (void)c;     Value v_50698 = c[0]; 
return Value((1.0 - ((1.0 - num(v_50698)) * 0.8)));
}
// function 43320
Value w8051(const Call& c) { (void)c;   const Value a2_50772 = c.fn->held_()[0]; const double m3_50774 = num(c.fn->held_()[1]); const Value b_50773 = c.fn->held_()[2];  Value i_50775 = c[0]; 
return Value((less(a2_50772, add(get(i_50775, NM(81), SITE(76803)), Value(m3_50774)), 0) && less(b_50773, Value((num(get(i_50775, NM(81), SITE(76804))) - m3_50774)), 1)));
}
// function 43577
Value w8097(const Call& c) { (void)c;     Value p_51037 = c[0]; Value q2_51038 = c[1]; 
return Value((num(p_51037) - num(q2_51038)));
}
// function 44376
Value w8123(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_51174 = c.fn->held_()[0]; const Value ox_51186 = c.fn->held_()[1]; const Value oy_51187 = c.fn->held_()[2]; const Value foot7_51179 = c.fn->held_()[3]; const Value torn_51181 = c.fn->held_()[4]; const Value crisp_51180 = c.fn->held_()[5]; const Value base9_51184 = c.fn->held_()[6]; const Value hazy2_51185 = c.fn->held_()[7]; const Value Z5_51175 = c.fn->held_()[8]; const Value dark4_51182 = c.fn->held_()[9]; const Value high4_51183 = c.fn->held_()[10]; const Value C3_51176 = c.fn->held_()[11];  Value x_51188 = c[0]; Value y_51189 = c[1]; Value o_51190 = c[2]; 
Value s2_51191 = element(S37_51174, o_51190);
if (less(s2_51191, Value((-0.075)), 0)) {
{
(void)(G.A_1198 = (G.H2_1199 = (G.O_1200 = Value(0.0))));
(void)(G.F__1201 = Value(0.0));
return undefined;
}
}
(void)(G.F__1201 = ({ const Value t114015[] = {s2_51191, Value((-0.012)), Value(0.035)}; call(G.ease_28, undefined, t114015, uint32_t(3)); }));
Value g_51192 = ({ const Value t114016[] = {add(Value((num(x_51188) * 0.95)), ox_51186), add(Value((num(y_51189) * 0.95)), oy_51187)}; call(G.wo_1197, undefined, t114016, uint32_t(2)); }); Value f3_51193 = ({ const Value t114017[] = {add(Value((num(x_51188) * 1.3)), ox_51186), add(Value((num(y_51189) * 1.3)), oy_51187)}; call(G.fb_1196, undefined, t114017, uint32_t(2)); }); Value f22_51194 = ({ const Value t114018[] = {add(Value((num(x_51188) * 4.3)), oy_51187), add(Value((num(y_51189) * 4.3)), ox_51186)}; call(G.fb_1196, undefined, t114018, uint32_t(2)); }); Value f32_51195 = ({ const Value t114019[] = {add(Value((num(x_51188) * 9.1)), ox_51186), add(Value((num(y_51189) * 9.1)), oy_51187)}; call(G.fb_1196, undefined, t114019, uint32_t(2)); }); double low9_51196 = (1.0 - num(({ const Value t114020[] = {y_51189, foot7_51179, add(foot7_51179, Value(0.22))}; call(G.ease_28, undefined, t114020, uint32_t(3)); }))); Value t_51197 = ({ const Value t114021[] = {add(torn_51181, Value((0.5 * low9_51196)))}; call(G.clamp_25, undefined, t114021, uint32_t(1)); }); double q2_51198 = (num(({ Value t114024 = ({ Value t114023 = ({ Value t114022 = add(s2_51191, Value((0.012 * (num(g_51192) - 0.52)))); add(t114022, Value(((0.012 + (0.022 * num(t_51197))) * num(f22_51194)))); }); add(t114023, Value(((0.008 + (0.008 * num(t_51197))) * num(f32_51195)))); }); add(t114024, Value((num(torn_51181) * ((0.05 * num(f3_51193)) - 0.012)))); })) - (0.01 * low9_51196)); double e_51199 = ({ double t114025 = ((0.022 + (0.035 * (1.0 - num(crisp_51180)))) + (0.055 * low9_51196)); (t114025 + (0.045 * num(torn_51181))); });
(void)(G.A_1198 = Value(({ double t114039 = ({ double t114036 = ({ Value t114032 = ({ const Value t114026[] = {Value(q2_51198), Value((-0.004)), Value(e_51199)}; call(G.ease_28, undefined, t114026, uint32_t(3)); }); Jmax(num(t114032), ({ double t114031 = (0.42 * num(({ const Value t114027[] = {({ Value t114028 = add(s2_51191, Value((0.03 * num(f3_51193)))); add(t114028, Value((0.034 * num(f22_51194)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_28, undefined, t114027, uint32_t(3)); }))); (t114031 * num(({ const Value t114029[] = {({ Value t114030 = add(Value(0.55), f3_51193); add(t114030, Value((0.8 * num(f22_51194)))); })}; call(G.clamp_25, undefined, t114029, uint32_t(1)); }))); })); }); (t114036 * num(({ const Value t114033[] = {y_51189, Value(({ double t114034 = (num(foot7_51179) - 0.016); (t114034 + (num(base9_51184) * num(f3_51193))); })), ({ Value t114035 = add(foot7_51179, Value(0.03)); add(t114035, Value((num(base9_51184) * num(add(Value(1.4), f3_51193))))); })}; call(G.ease_28, undefined, t114033, uint32_t(3)); }))); }); (t114039 * num(({ const Value t114037[] = {Value((1.0 - num(hazy2_51185))), Value(1.0), ({ const Value t114038[] = {y_51189, foot7_51179, add(foot7_51179, Value(0.3))}; call(G.ease_28, undefined, t114038, uint32_t(3)); })}; call(G.mix_26, undefined, t114037, uint32_t(3)); }))); })));
(void)(G.H2_1199 = ({ Value t114041 = ({ Value t114040 = element(Z5_51175, o_51190); add(t114040, Value((0.004 * num(g_51192)))); }); add(t114041, Value((0.01 * num(f3_51193)))); }));
(void)(G.O_1200 = ({ const Value t114042[] = {({ Value t114048 = ({ Value t114047 = ({ Value t114046 = ({ double t114045 = (num(dark4_51182) * (1.0 - num(({ const Value t114043[] = {y_51189, foot7_51179, add(foot7_51179, high4_51183)}; call(G.ease_28, undefined, t114043, uint32_t(3)); })))); add(Value(t114045), ({ const Value t114044[] = {element(C3_51176, o_51190)}; call(G.clamp_25, undefined, t114044, uint32_t(1)); })); }); add(t114046, Value((0.5 * Jmin(0.0, num(element(C3_51176, o_51190)))))); }); add(t114047, Value((0.05 * (1.0 - num(g_51192))))); }); add(t114048, Value((0.1 * num(f3_51193)))); })}; call(G.clamp_25, undefined, t114042, uint32_t(1)); }));
return undefined;
}
// function 44688
Value w8150(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_51519 = c.fn->held_()[0]; const Value s2_51517 = c.fn->held_()[1]; const Value ph_51515 = c.fn->held_()[2]; const Value s22_51518 = c.fn->held_()[3]; const Value W6_51513 = c.fn->held_()[4];  Value x_51520 = c[0]; Value y_51521 = c[1]; 
double X_51522 = (num(x_51520) - (num(lean5_51519) * (num(y_51521) - 0.5))); Value m3_51523 = ({ const Value t114498[] = {add(Value((X_51522 * 0.55)), s2_51517), Value(({ double t114499 = (num(y_51521) * 0.8); (t114499 + (num(ph_51515) * 0.05)); }))}; call(G.fb_1196, undefined, t114498, uint32_t(2)); }); Value f3_51524 = ({ const Value t114500[] = {add(Value((X_51522 * 1.6)), s22_51518), Value(({ double t114501 = (num(y_51521) * 2.6); (t114501 + (num(ph_51515) * 0.08)); }))}; call(G.fb_1196, undefined, t114500, uint32_t(2)); }); Value g_51525 = ({ const Value t114502[] = {add(Value((X_51522 * 4.2)), s2_51517), Value((num(y_51521) * 5.5))}; call(G.fb_1196, undefined, t114502, uint32_t(2)); }); double u_51526 = (((num(x_51520) / num(W6_51513)) - 0.5) * 2.0); double v_51527 = ((num(y_51521) - 0.48) * 2.0);
(void)(G.A_1198 = ({ const Value t114503[] = {Value(({ double t114505 = ({ double t114504 = (((0.62 - ((0.62 * u_51526) * u_51526)) - ((0.95 * v_51527) * v_51527)) + (1.05 * num(m3_51523))); (t114504 + (0.55 * num(f3_51524))); }); (t114505 + (0.22 * num(g_51525))); })), Value(0.16), Value(0.95)}; call(G.ease_28, undefined, t114503, uint32_t(3)); }));
(void)(G.H2_1199 = Value(({ double t114506 = (0.1 * num(m3_51523)); (t114506 + (0.05 * num(f3_51524))); })));
(void)(G.O_1200 = Value(((0.42 - (0.25 * v_51527)) + (0.3 * num(f3_51524)))));
return undefined;
}
// function 45298
Value w8180(const Call& c) { (void)c;     const Value t114754 = listOf(c[0]); Value z_51736 = element(t114754, 0.0); Value gap3_51737 = element(t114754, 1.0); Value far6_51738 = element(t114754, 2.0); Value i_51739 = c[1]; 
return listed({made(SHAPE(1397), {TX(1597), Value((num(z_51736) * 1.04)), Value((num(gap3_51737) * 1.7)), (truthy(far6_51738) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far6_51738) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_51739, Value((less(i_51739, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1397), {TX(1598), z_51736, gap3_51737, (truthy(far6_51738) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far6_51738) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_51739, Value((less(i_51739, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// state 46565
Value w8252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52092 = c[0]; 
return made(SHAPE(1417), {({ const Value t116036[] = {Value(({ Value t116038 = get(o_52092, NM(1187), SITE(78323)); Jmax(num(t116038), (0.95 * num(({ const Value t116037[] = {get(o_52092, NM(1307), SITE(78324)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t116037, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t116036, uint32_t(1)); }), Value(({ Value t116039 = get(o_52092, NM(69), SITE(78325)); (num(t116039) * (1.0 - num(get(o_52092, NM(856), SITE(78326))))); })), Value(({ Value t116040 = get(o_52092, NM(69), SITE(78327)); (num(t116040) * num(get(o_52092, NM(856), SITE(78328)))); })), Value(less(get(o_52092, NM(70), SITE(78329)), Value(3.0), 0))});
}
// ducks 47369
Value w8314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52422 = c[0]; Value q2_52423 = c[1]; 
if (less(({ const Value t117270[] = {get(get(self, NM(32), SITE(79301)), NM(72), SITE(79302)), Value(1350.0), Value(Jround(num(get(q2_52423, NM(81), SITE(79303)))))}; call(G.hash_29, undefined, t117270, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t117271 = K_52422; needObject(t117271); Value c2_52424 = get(t117271, NM(99), SITE(79304)); Value time_52425 = get(t117271, NM(94), SITE(79305)); double z_52426 = 33.4; double m3_52427 = ({ Value t117272 = get(K_52422, NM(154), SITE(79306)); (num(t117272) / num(add(Value(z_52426), get(K_52422, NM(249), SITE(79307))))); }); double W6_52428 = ({ Value t117273 = get(q2_52423, NM(479), SITE(79308)); (num(t117273) - num(get(q2_52423, NM(127), SITE(79309)))); }); double A3_52429 = ({ Value t117276 = ({ const Value t117274[] = {Value(W6_52428), Value(14.0), Value(24.0)}; call(G.ease_28, undefined, t117274, uint32_t(3)); }); (num(t117276) * num(({ const Value t117275[] = {get(get(get(get(self, NM(32), SITE(79310)), NM(383), SITE(79311)), NM(336), SITE(79312)), NM(212), SITE(79313)), Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t117275, uint32_t(3)); }))); });
if ((A3_52429 < 0.02)) {
return undefined;
}
Value was_52430 = get(c2_52424, NM(151), SITE(79314));
(void)({ const double t117277 = (num(was_52430) * A3_52429); set(c2_52424, NM(151), Value(t117277), SITE(79315)); t117277; });
double T4_52431 = (W6_52428 / 0.55); double u_52432 = Jmod(num(({ double t117279 = (num(time_52425) / T4_52431); add(Value(t117279), ({ const Value t117278[] = {Value(double(i32(num(get(q2_52423, NM(81), SITE(79316)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t117278, uint32_t(2)); })); })), 2.0); double dir_52433 = ((u_52432 < 1.0) ? 1.0 : (-1.0)); Value X_52434 = add(add(get(q2_52423, NM(127), SITE(79317)), Value(5.0)), Value(((W6_52428 - 10.0) * ((u_52432 < 1.0) ? u_52432 : (2.0 - u_52432)))));
(void)({ const Value t117280 = get(K_52422, NM(196), SITE(79318)); set(c2_52424, NM(131), t117280, SITE(79319)); t117280; });
(void)({ const Value t117282 = ({ const Value t117281 = TX(70); set(c2_52424, NM(130), t117281, SITE(79320)); t117281; }); set(c2_52424, NM(129), t117282, SITE(79321)); t117282; });
{ double i_52435 = 0.0;
for (; (i_52435 < 6.0); (i_52435 = (i_52435 + 1.0))) {
{
double k_52436 = (truthy(i_52435) ? 0.5 : 1.0); Value x_52437 = ({ const Value t117284 = K_52422; ({ const Value t117285[] = {Value((num(X_52434) - (dir_52433 * (truthy(i_52435) ? (0.7 + (i_52435 * 0.62)) : 0.0)))), Value(z_52426)}; invoke(t117284, NM(260), SITE(79322), t117285, uint32_t(2)); }); }); Value y_52438 = ({ Value t117289 = ({ const Value t117286 = K_52422; ({ const Value t117287[] = {get(q2_52423, NM(38), SITE(79323)), Value(z_52426)}; invoke(t117286, NM(261), SITE(79324), t117287, uint32_t(2)); }); }); add(t117289, Value((0.5 * std::sin(({ double t117288 = (num(time_52425) * 2.4); (t117288 + i_52435); }))))); });
if ((less(x_52437, Value((num(get(get(K_52422, NM(204), SITE(79325)), NM(0), SITE(79326))) - 10.0)), 0) || less(x_52437, add(get(K_52422, NM(264), SITE(79327)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t117290 = c2_52424; invoke(t117290, NM(54), SITE(79328), nullptr, uint32_t(0)); });
(void)({ const Value t117291 = c2_52424; ({ const Value t117292[] = {x_52437, y_52438}; invoke(t117291, NM(153), SITE(79329), t117292, uint32_t(2)); }); });
(void)({ const Value t117293 = c2_52424; ({ const Value t117294[] = {Value((((dir_52433 * m3_52427) * k_52436) * 1.35)), Value((((-m3_52427) * k_52436) * 1.35))}; invoke(t117293, NM(128), SITE(79330), t117294, uint32_t(2)); }); });
(void)({ const double t117295 = ((0.7 / m3_52427) / k_52436); set(c2_52424, NM(135), Value(t117295), SITE(79331)); t117295; });
(void)({ const Value t117298 = ({ const Value t117296 = self; ({ const Value t117297[] = {K_52422, Value(z_52426), (truthy(i_52435) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t117296, NM(229), SITE(79332), t117297, uint32_t(3)); }); }); set(c2_52424, NM(49), t117298, SITE(79333)); t117298; });
(void)({ const Value t117299 = c2_52424; invoke(t117299, NM(132), SITE(79334), nullptr, uint32_t(0)); });
(void)({ const Value t117300 = c2_52424; ({ const Value t117301[] = {Value((-0.32)), Value(0.16)}; invoke(t117300, NM(139), SITE(79335), t117301, uint32_t(2)); }); });
(void)({ const Value t117302 = c2_52424; ({ const Value t117303[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t117302, NM(322), SITE(79336), t117303, uint32_t(4)); }); });
(void)({ const Value t117304 = c2_52424; ({ const Value t117305[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t117304, NM(322), SITE(79337), t117305, uint32_t(4)); }); });
(void)({ const Value t117306 = c2_52424; ({ const Value t117307[] = {Value(0.2), Value(0.3)}; invoke(t117306, NM(138), SITE(79338), t117307, uint32_t(2)); }); });
(void)({ const Value t117308 = c2_52424; ({ const Value t117309[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t117308, NM(322), SITE(79339), t117309, uint32_t(4)); }); });
(void)({ const Value t117310 = c2_52424; ({ const Value t117311[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t117310, NM(322), SITE(79340), t117311, uint32_t(4)); }); });
(void)({ const Value t117312 = c2_52424; ({ const Value t117313[] = {Value(0.06), Value(0.2)}; invoke(t117312, NM(138), SITE(79341), t117313, uint32_t(2)); }); });
(void)({ const Value t117314 = c2_52424; ({ const Value t117315[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t117314, NM(322), SITE(79342), t117315, uint32_t(4)); }); });
(void)({ const Value t117316 = c2_52424; invoke(t117316, NM(137), SITE(79343), nullptr, uint32_t(0)); });
(void)({ const Value t117317 = c2_52424; invoke(t117317, NM(134), SITE(79344), nullptr, uint32_t(0)); });
(void)({ const Value t117318 = c2_52424; invoke(t117318, NM(136), SITE(79345), nullptr, uint32_t(0)); });
(void)({ const Value t117321 = ({ const Value t117319 = self; ({ const Value t117320[] = {K_52422, Value(z_52426), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t117319, NM(229), SITE(79346), t117320, uint32_t(3)); }); }); set(c2_52424, NM(49), t117321, SITE(79347)); t117321; });
(void)({ const Value t117322 = c2_52424; invoke(t117322, NM(132), SITE(79348), nullptr, uint32_t(0)); });
(void)({ const Value t117323 = c2_52424; ({ const Value t117324[] = {Value(0.23), Value(0.42)}; invoke(t117323, NM(139), SITE(79349), t117324, uint32_t(2)); }); });
(void)({ const Value t117325 = c2_52424; ({ const Value t117326[] = {Value(0.37), Value(0.38)}; invoke(t117325, NM(138), SITE(79350), t117326, uint32_t(2)); }); });
(void)({ const Value t117327 = c2_52424; ({ const Value t117328[] = {Value(0.23), Value(0.36)}; invoke(t117327, NM(138), SITE(79351), t117328, uint32_t(2)); }); });
(void)({ const Value t117329 = c2_52424; invoke(t117329, NM(134), SITE(79352), nullptr, uint32_t(0)); });
(void)({ const Value t117330 = c2_52424; invoke(t117330, NM(61), SITE(79353), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117331 = was_52430; set(c2_52424, NM(151), t117331, SITE(79354)); t117331; });
return undefined;
}
// near4 48437
Value w8400(const Call& c) { Globals& G = *now_; (void)c;     Value X_53422 = c[0]; Value x_53423 = c[1]; Value w_53424 = c[2]; 
Value n3_53425 = lengthOf(X_53422, SITE(80734));
(void)(x_53423 = ({ const Value t119002[] = {x_53423, element(X_53422, 0.0), element(X_53422, (num(n3_53425) - 1.0))}; call(G.clamp_25, undefined, t119002, uint32_t(3)); }));
double i_53426 = 0.0;
while ((({ double t119003 = i_53426; (t119003 < (num(n3_53425) - 2.0)); }) && ({ Value t119004 = x_53423; less(t119004, element(X_53422, (i_53426 + 1.0)), 1); }))) {
(i_53426 = (i_53426 + 1.0));
}
double h4_53427 = ({ Value t119005 = element(X_53422, (i_53426 + 1.0)); (num(t119005) - num(element(X_53422, i_53426))); }); double t_53428 = (({ Value t119006 = x_53423; (num(t119006) - num(element(X_53422, i_53426))); }) / h4_53427); double t2_53429 = (t_53428 * t_53428); double t3_53430 = (t2_53429 * t_53428); double a2_53431 = (((2.0 * t3_53430) - (3.0 * t2_53429)) + 1.0); double b_53432 = ((t3_53430 - (2.0 * t2_53429)) + t_53428); double c2_53433 = (((-2.0) * t3_53430) + (3.0 * t2_53429)); double d_53434 = (t3_53430 - t2_53429);
(void)({ const double t119008 = ({ const double t119007 = 0.0; put(w_53424, Value(3.0), Value(t119007)); t119007; }); put(w_53424, Value(0.0), Value(t119008)); t119008; });
(void)({ const double t119009 = a2_53431; put(w_53424, Value(1.0), Value(t119009)); t119009; });
(void)({ const double t119010 = c2_53433; put(w_53424, Value(2.0), Value(t119010)); t119010; });
double p_53435 = ((i_53426 > 0.0) ? (h4_53427 / ({ Value t119011 = element(X_53422, (i_53426 + 1.0)); (num(t119011) - num(element(X_53422, (i_53426 - 1.0)))); })) : 0.0); double q2_53436 = (({ double t119013 = i_53426; (t119013 < (num(n3_53425) - 2.0)); }) ? (h4_53427 / ({ Value t119012 = element(X_53422, (i_53426 + 2.0)); (num(t119012) - num(element(X_53422, i_53426))); })) : 0.0);
if (truthy(p_53435)) {
{
(void)({ const Value t119014 = w_53424; const Value t119015 = Value(0.0); const Value t119016 = element(t119014, t119015); const double t119017 = (num(t119016) - (b_53432 * p_53435)); put(t119014, t119015, Value(t119017)); t119017; });
(void)({ const Value t119018 = w_53424; const Value t119019 = Value(2.0); const Value t119020 = element(t119018, t119019); const Value t119021 = add(t119020, Value((b_53432 * p_53435))); put(t119018, t119019, t119021); t119021; });
}
} else {
{
(void)({ const Value t119022 = w_53424; const Value t119023 = Value(1.0); const Value t119024 = element(t119022, t119023); const double t119025 = (num(t119024) - b_53432); put(t119022, t119023, Value(t119025)); t119025; });
(void)({ const Value t119026 = w_53424; const Value t119027 = Value(2.0); const Value t119028 = element(t119026, t119027); const Value t119029 = add(t119028, Value(b_53432)); put(t119026, t119027, t119029); t119029; });
}
}
if (truthy(q2_53436)) {
{
(void)({ const Value t119030 = w_53424; const Value t119031 = Value(1.0); const Value t119032 = element(t119030, t119031); const double t119033 = (num(t119032) - (d_53434 * q2_53436)); put(t119030, t119031, Value(t119033)); t119033; });
(void)({ const Value t119034 = w_53424; const Value t119035 = Value(3.0); const Value t119036 = element(t119034, t119035); const Value t119037 = add(t119036, Value((d_53434 * q2_53436))); put(t119034, t119035, t119037); t119037; });
}
} else {
{
(void)({ const Value t119038 = w_53424; const Value t119039 = Value(1.0); const Value t119040 = element(t119038, t119039); const double t119041 = (num(t119040) - d_53434); put(t119038, t119039, Value(t119041)); t119041; });
(void)({ const Value t119042 = w_53424; const Value t119043 = Value(2.0); const Value t119044 = element(t119042, t119043); const Value t119045 = add(t119044, Value(d_53434)); put(t119042, t119043, t119045); t119045; });
}
}
return Value(i_53426);
}
// function 49390
Value w8451(const Call& c) { (void)c;     Value i_53622 = c[0]; 
return Value((((!equal(get(i_53622, NM(140), SITE(81040)), TX(1630)) && !equal(get(i_53622, NM(140), SITE(81041)), TX(1633))) && !equal(get(i_53622, NM(140), SITE(81042)), TX(1642))) && !equal(get(i_53622, NM(140), SITE(81043)), TX(1634))));
}
// fir 49564
Value w8465(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53748 = c[0]; 
Value l_53749 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_53750 = (4.0 + double(i32((num(({ const Value t119752[] = {s2_53748, Value(1.0)}; call(G.hash_29, undefined, t119752, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_53751 = (0.15 + (0.07 * num(({ const Value t119753[] = {s2_53748, Value(2.0)}; call(G.hash_29, undefined, t119753, uint32_t(2)); }))));
{ double i_53752 = 0.0;
for (; (i_53752 < n3_53750); (i_53752 = (i_53752 + 1.0))) {
{
double y_53753 = (0.08 + ((0.92 * i_53752) / n3_53750)); double q2_53754 = ({ double t119756 = (w_53751 * (1.0 - (i_53752 / n3_53750))); (t119756 * (0.9 + (0.25 * num(({ const Value t119755[] = {s2_53748, Value(i_53752), Value(3.0)}; call(G.hash_29, undefined, t119755, uint32_t(3)); }))))); });
(void)({ const Value t119757 = l_53749; ({ const Value t119758[] = {listed({Value((-q2_53754)), Value(y_53753)}), listed({Value(((-q2_53754) * 0.52)), Value((y_53753 + (0.55 / n3_53750)))})}; invoke(t119757, NM(5), SITE(81237), t119758, uint32_t(2)); }); });
}
} }
(void)({ const Value t119759 = l_53749; ({ const Value t119760[] = {listed({Value(0.0), Value(1.0)})}; invoke(t119759, NM(5), SITE(81238), t119760, uint32_t(1)); }); });
{ double i_53755 = (n3_53750 - 1.0);
for (; (i_53755 >= 0.0); (i_53755 = (i_53755 - 1.0))) {
{
double y_53756 = (0.08 + ((0.92 * i_53755) / n3_53750)); double q2_53757 = ({ double t119763 = (w_53751 * (1.0 - (i_53755 / n3_53750))); (t119763 * (0.9 + (0.25 * num(({ const Value t119762[] = {s2_53748, Value(i_53755), Value(4.0)}; call(G.hash_29, undefined, t119762, uint32_t(3)); }))))); });
(void)({ const Value t119764 = l_53749; ({ const Value t119765[] = {listed({Value((q2_53757 * 0.52)), Value((y_53756 + (0.55 / n3_53750)))}), listed({Value(q2_53757), Value(y_53756)})}; invoke(t119764, NM(5), SITE(81239), t119765, uint32_t(2)); }); });
}
} }
(void)({ const Value t119766 = l_53749; ({ const Value t119767[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t119766, NM(5), SITE(81240), t119767, uint32_t(2)); }); });
(void)({ const Value t119768 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_53749, NM(185), t119768, SITE(81241)); t119768; });
return l_53749;
}
// turning 49692
Value w8483(const Call& c) { (void)c;     Value l_53857 = c[0]; 
return ({ const Value t119880 = l_53857; ({ const Value t119881[] = {Value(function(w8484, "", 3, {l_53857}, 2)), Value(0.0)}; invoke(t119880, NM(473), SITE(81283), t119881, uint32_t(2)); }); });
}
// set2 49727
Value w8487(const Call& c) { (void)c;     Value n3_53879 = c[0]; Value f3_53880 = c[1]; 
return ({ const Value t119930 = global(NM(126), SITE(81303)); ({ const Value t119931[] = {made(SHAPE(9), {n3_53879}), Value(function(w8488, "", 2, {f3_53880}, 2))}; invoke(t119930, NM(127), SITE(81304), t119931, uint32_t(2)); }); });
}
// behind2 54991
Value w8619(const Call& c) { Globals& G = *now_; (void)c;     Value K_54719 = c[0]; 
for (Walk t122257(get(K_54719, NM(173), SITE(82714))); t122257.next();) { Value i_54720 = t122257.now();
if (equal(get(i_54720, NM(9), SITE(82715)), TX(159))) {
{
if (equal(get(i_54720, NM(140), SITE(82716)), TX(6461))) {
(void)({ const Value t122258[] = {K_54719, i_54720, Value(7.0), Value(100.0)}; call(G.lift_1478, undefined, t122258, uint32_t(4)); });
}
}
}
}
return undefined;
}
// umbrella2 55659
Value w8703(const Call& c) { (void)c;     Value P14_55011 = c[0]; Value a2_55012 = c[1]; Value h4_55013 = c[2]; Value w_55014 = c[3]; Value q2_55015 = c[4]; 
(void)({ const Value t122735 = P14_55011; ({ const Value t122736[] = {listed({listed({listed({a2_55012, Value(0.0)}), listed({a2_55012, h4_55013})})}), get(P14_55011, NM(196), SITE(83048)), Value(1.0)}; invoke(t122735, NM(205), SITE(83049), t122736, uint32_t(3)); }); });
(void)({ const Value t122737 = P14_55011; ({ const Value t122738[] = {listed({listed({Value((num(a2_55012) - num(w_55014))), Value((num(h4_55013) - 0.5))}), listed({Value((num(a2_55012) - (num(w_55014) * 0.5))), Value((num(h4_55013) - 0.05))}), listed({a2_55012, add(h4_55013, Value(0.15))}), listed({add(a2_55012, Value((num(w_55014) * 0.5))), Value((num(h4_55013) - 0.05))}), listed({add(a2_55012, w_55014), Value((num(h4_55013) - 0.5))})}), q2_55015}; invoke(t122737, NM(203), SITE(83050), t122738, uint32_t(2)); }); });
return undefined;
}
// hexed 56558
Value w8784(const Call& c) { (void)c;     Value h4_55392 = c[0]; 
return ({ const Value t123607 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t123608[] = {Value(function(w8785, "", 1, {h4_55392}, 2))}; invoke(t123607, NM(41), SITE(83556), t123608, uint32_t(1)); }); });
}
// disc 56600
Value w8796(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55405 = c.fn->held_()[0]; const Value X_55406 = c.fn->held_()[1]; const Value Y_55407 = c.fn->held_()[2]; const Value m3_55402 = c.fn->held_()[3]; const Value ink_55403 = c.fn->held_()[4]; const Value x_55400 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value a2_55426 = c[0]; Value b_55427 = c[1]; Value r_55428 = c[2]; Value f3_55429 = c[3]; Value s2_55430 = c[4]; 
(void)({ const Value t123658 = c2_55405; invoke(t123658, NM(132), SITE(83591), nullptr, uint32_t(0)); });
(void)({ const Value t123659 = c2_55405; ({ const Value t123660[] = {f8791(a2_55426, x_55400, m3_55402, dir_55404), Value(f8792(b_55427, y_55401, m3_55402)), Value((num(r_55428) * num(m3_55402))), Value(0.0), Value(G.TAU31_1561)}; invoke(t123659, NM(146), SITE(83592), t123660, uint32_t(5)); }); });
if (truthy(f3_55429)) {
{
(void)({ const Value t123661 = f3_55429; set(c2_55405, NM(49), t123661, SITE(83593)); t123661; });
(void)({ const Value t123662 = c2_55405; invoke(t123662, NM(134), SITE(83594), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_55430)) {
{
(void)({ const Value t123663 = ink_55403; set(c2_55405, NM(131), t123663, SITE(83595)); t123663; });
(void)({ const Value t123664 = c2_55405; invoke(t123664, NM(136), SITE(83596), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wagons 58072
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value K_56220 = c[0]; Value q2_56221 = c[1]; Value T4_56222 = c[2]; 
{ double j_56223 = 0.0;
for (; (j_56223 < 3.0); (j_56223 = (j_56223 + 1.0))) {
{
Value X_56224 = ({ Value t126008 = ({ Value t126007 = get(q2_56221, NM(81), SITE(85076)); add(t126007, Value((j_56223 * 9.0))); }); add(t126008, Value((3.0 * std::sin((num(get(K_56220, NM(94), SITE(85077))) * 0.01))))); }); const Value t126011 = listOf(({ const Value t126009 = T4_56222; ({ const Value t126010[] = {X_56224}; invoke(t126009, NM(6), SITE(85078), t126010, uint32_t(1)); }); })); Value x_56225 = element(t126011, 0.0); Value y_56226 = element(t126011, 1.0); Value P14_56227 = ({ const Value t126012[] = {K_56220, x_56225, y_56226, get(T4_56222, NM(191), SITE(85079)), get(T4_56222, NM(196), SITE(85080))}; call(G.pen3_1569, undefined, t126012, uint32_t(5)); });
(void)({ const Value t126013 = P14_56227; ({ const Value t126014[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t126015 = T4_56222; ({ const Value t126016[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t126015, NM(134), SITE(85081), t126016, uint32_t(1)); }); })}; invoke(t126013, NM(203), SITE(85082), t126014, uint32_t(2)); }); });
(void)({ const Value t126017 = P14_56227; ({ const Value t126018[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t126019 = T4_56222; ({ const Value t126020[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t126019, NM(134), SITE(85083), t126020, uint32_t(1)); }); })}; invoke(t126017, NM(203), SITE(85084), t126018, uint32_t(2)); }); });
(void)({ const Value t126021 = P14_56227; ({ const Value t126022[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t126023 = K_56220; ({ const Value t126024[] = {G.BLACK7_1564, Value(0.25)}; invoke(t126023, NM(188), SITE(85085), t126024, uint32_t(2)); }); }), Value(0.8)}; invoke(t126021, NM(205), SITE(85086), t126022, uint32_t(3)); }); });
for (Walk t126025(listed({Value((-1.3)), Value(1.2)})); t126025.next();) { Value a2_56228 = t126025.now();
{
(void)({ const Value t126026 = P14_56227; ({ const Value t126027[] = {a2_56228, Value(0.6), Value(0.6), null, Value(true)}; invoke(t126026, NM(207), SITE(85087), t126027, uint32_t(5)); }); });
(void)({ const Value t126028 = P14_56227; ({ const Value t126029[] = {({ const Value t126030 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t126031[] = {Value(function(w8929, "", 1, {a2_56228}, 2))}; invoke(t126030, NM(41), SITE(85088), t126031, uint32_t(1)); }); }), get(T4_56222, NM(196), SITE(85089)), Value(0.7)}; invoke(t126028, NM(205), SITE(85090), t126029, uint32_t(3)); }); });
}
}
(void)({ const Value t126032 = K_56220; ({ const Value t126033[] = {TX(958), add(X_56224, Value(3.9)), get(q2_56221, NM(74), SITE(85091)), made(SHAPE(1470), {Value(1.0), Value((truthy(j_56223) ? 1.0 : 0.0)), TX(6663), TX(553), ({ Value t126034 = get(K_56220, NM(94), SITE(85092)); add(t126034, Value(j_56223)); })})}; invoke(t126032, NM(914), SITE(85093), t126033, uint32_t(4)); }); });
(void)({ const Value t126035 = P14_56227; ({ const Value t126036[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t126037 = T4_56222; ({ const Value t126038[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t126037, NM(134), SITE(85094), t126038, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_56222, NM(191), SITE(85095))))))}; invoke(t126035, NM(205), SITE(85096), t126036, uint32_t(3)); }); });
}
} }
(void)({ const Value t126039 = K_56220; ({ const Value t126040[] = {Value((num(get(q2_56221, NM(81), SITE(85097))) - 4.0)), Value((num(get(q2_56221, NM(74), SITE(85098))) - 1.0)), ({ Obj* t126041 = object(2); copyInto(t126041, ({ const Value t126042[] = {K_56220, Value(Jmod(num(get(q2_56221, NM(78), SITE(85099))), 50.0))}; call(G.cowboy_1607, undefined, t126042, uint32_t(2)); })); t126041->put(NM(84), TX(940)); Value{t126041}; })}; invoke(t126039, NM(96), SITE(85100), t126040, uint32_t(3)); }); });
return undefined;
}
// function 58893
Value w8998(const Call& c) { (void)c;   const Value t_56517 = c.fn->held_()[0]; const double room7_56519 = num(c.fn->held_()[1]); const Value busy3_56520 = c.fn->held_()[2];  const Value t126518 = listOf(c[0]); Value h4_56525 = element(t126518, 0.0); const Value t126519 = listOf(element(t126518, 1.0)); Value what_56526 = element(t126519, 0.0); Value z_56527 = element(t126519, 1.0); Value i_56528 = c[1]; 
Value s2_56529 = ({ Value t126521 = add(get(t_56517, NM(81), SITE(85327)), Value(350.0)); add(t126521, Value((room7_56519 * num(({ Value t126520 = add(i_56528, Value(0.3)); add(t126520, Value((0.4 * num(h4_56525)))); }))))); });
for (Walk t126522(busy3_56520); t126522.next();) { Value q2_56530 = t126522.now();
if ((std::fabs(({ Value t126523 = get(q2_56530, NM(81), SITE(85328)); (num(t126523) - num(s2_56529)); })) < 190.0)) {
(void)(s2_56529 = ({ Value t126525 = get(q2_56530, NM(81), SITE(85329)); add(t126525, Value((({ Value t126524 = s2_56529; less(t126524, get(q2_56530, NM(81), SITE(85330)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1482), {what_56526, z_56527, s2_56529, Value(double(i32((num(h4_56525) * 10000.0)) | i32(0.0))), TX(159)});
}
// fighter 60250
Value w9087(const Call& c) { (void)c;     Value P14_56811 = c[0]; Value a2_56812 = c[1]; Value b_56813 = c[2]; Value t126939 = c[3]; if (t126939.undef()) t126939 = Value(1.0); Value k_56814 = t126939; Value t126940 = c[4]; if (t126940.undef()) t126940 = Value(0.0); Value up6_56815 = t126940; 
Value R3_56816 = Value(function(w9088, "R3", 2, {a2_56812, up6_56815, k_56814, b_56813}, 2)); Value q2_56817 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t126941 = P14_56811; ({ const Value t126942[] = {({ const Value t126943 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t126944[] = {Value(function(w9089, "", 1, {R3_56816}, 2))}; invoke(t126943, NM(41), SITE(85617), t126944, uint32_t(1)); }); }), q2_56817}; invoke(t126941, NM(203), SITE(85618), t126942, uint32_t(2)); }); });
(void)({ const Value t126945 = P14_56811; ({ const Value t126946[] = {({ const Value t126947 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t126948[] = {Value(function(w9090, "", 1, {R3_56816}, 2))}; invoke(t126947, NM(41), SITE(85619), t126948, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t126945, NM(203), SITE(85620), t126946, uint32_t(2)); }); });
(void)({ const Value t126949 = P14_56811; ({ const Value t126950[] = {({ const Value t126951 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t126952[] = {Value(function(w9091, "", 1, {R3_56816}, 2))}; invoke(t126951, NM(41), SITE(85621), t126952, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t126949, NM(203), SITE(85622), t126950, uint32_t(2)); }); });
(void)({ const Value t126953 = P14_56811; ({ const Value t126954[] = {({ const Value t126955 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t126956[] = {Value(function(w9092, "", 1, {R3_56816}, 2))}; invoke(t126955, NM(41), SITE(85623), t126956, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t126953, NM(203), SITE(85624), t126954, uint32_t(3)); }); });
if (!truthy(up6_56815)) {
for (Walk t126957(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t126957.next();) { const Value t126958 = listOf(t126957.now()); Value x_56824 = element(t126958, 0.0); Value r_56825 = element(t126958, 1.0);
{
(void)({ const Value t126959 = P14_56811; ({ const Value t126960[] = {listed({listed({({ const Value t126961[] = {x_56824, Value(1.4)}; call(R3_56816, undefined, t126961, uint32_t(2)); }), ({ const Value t126962[] = {x_56824, r_56825}; call(R3_56816, undefined, t126962, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_56811, NM(191), SITE(85625)))) * num(k_56814))))}; invoke(t126959, NM(205), SITE(85626), t126960, uint32_t(3)); }); });
(void)({ const Value t126963 = P14_56811; ({ Arr* t126964 = array(4); spread(t126964, ({ const Value t126965[] = {x_56824, r_56825}; call(R3_56816, undefined, t126965, uint32_t(2)); })); t126964->push(Value((num(r_56825) * num(k_56814)))); t126964->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t126964->push(Value(false)); const Value t126964r = invoke(t126963, NM(207), SITE(85627), t126964->a, uint32_t(t126964->n)); keep(t126964); t126964r; }); });
}
}
}
return undefined;
}
// function 60305
Value w9096(const Call& c) { (void)c;   const double x_56851 = num(c.fn->held_()[0]); const double d_56850 = num(c.fn->held_()[1]);  const Value t127074 = listOf(c[0]); Value a2_56857 = element(t127074, 0.0); Value b_56858 = element(t127074, 1.0); 
return listed({Value((x_56851 + (num(a2_56857) * d_56850))), Value((num(b_56858) - 0.4))});
}
// marina 60861
Value w9144(const Call& c) { Globals& G = *now_; (void)c;     Value K_57188 = c[0]; Value i_57189 = c[1]; Value T4_57190 = c[2]; 
Value o_57191 = ({ const Value t128042[] = {K_57188, i_57189, T4_57190, Value(0.0), Value(1.0)}; call(G.afloat2_1449, undefined, t128042, uint32_t(5)); });
if (!truthy(o_57191)) {
return undefined;
}
Value P14_57192 = ({ const Value t128043[] = {K_57188, get(o_57191, NM(798), SITE(86268)), made(SHAPE(1143), {Value(Jmax(1.0, (2.6 / num(get(o_57191, NM(191), SITE(86269))))))})}; call(G.kit3_1717, undefined, t128043, uint32_t(3)); });
(void)({ const Value t128044 = P14_57192; ({ const Value t128045[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t128044, NM(204), SITE(86270), t128045, uint32_t(5)); }); });
{ double e_57193 = 0.0;
for (; (e_57193 < 3.0); (e_57193 = (e_57193 + 1.0))) {
{
double a2_57194 = ((-44.0) + (e_57193 * 19.0));
(void)({ const Value t128047 = P14_57192; ({ const Value t128048[] = {({ const Value t128049 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t128050[] = {Value(function(w9145, "", 1, {Value(a2_57194)}, 2))}; invoke(t128049, NM(41), SITE(86271), t128050, uint32_t(1)); }); }), get(P14_57192, NM(196), SITE(86272)), Value(1.0)}; invoke(t128047, NM(205), SITE(86273), t128048, uint32_t(3)); }); });
(void)({ const Value t128051 = P14_57192; ({ const Value t128052[] = {listed({listed({Value((a2_57194 - 1.0)), Value(4.0)}), listed({Value((a2_57194 + 8.4)), Value(5.2)}), listed({Value((a2_57194 + 17.8)), Value(4.0)}), listed({Value((a2_57194 + 17.8)), Value(3.6)}), listed({Value((a2_57194 - 1.0)), Value(3.6)})}), ({ const Value t128053 = P14_57192; ({ const Value t128054[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t128053, NM(209), SITE(86274), t128054, uint32_t(1)); }); })}; invoke(t128051, NM(203), SITE(86275), t128052, uint32_t(2)); }); });
{ double q2_57196 = 0.0;
for (; (q2_57196 < 3.0); (q2_57196 = (q2_57196 + 1.0))) {
{
double b_57197 = ((a2_57194 + 0.6) + (q2_57196 * 5.7)); double h4_57198 = (0.9 + (0.3 * num(({ const Value t128056[] = {get(i_57189, NM(72), SITE(86276)), Value(e_57193), Value(q2_57196)}; call(G.hash_29, undefined, t128056, uint32_t(3)); }))));
(void)({ const Value t128057 = P14_57192; ({ const Value t128058[] = {listed({listed({Value(b_57197), Value(0.1)}), listed({Value((b_57197 - 0.2)), Value(h4_57198)}), listed({Value((b_57197 + 3.4)), Value(h4_57198)}), listed({Value((b_57197 + 4.8)), Value(0.8)}), listed({Value((b_57197 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t128057, NM(203), SITE(86277), t128058, uint32_t(2)); }); });
(void)({ const Value t128059 = P14_57192; ({ const Value t128060[] = {listed({listed({Value((b_57197 + 0.9)), Value(h4_57198)}), listed({Value((b_57197 + 1.3)), Value((h4_57198 + 0.8))}), listed({Value((b_57197 + 2.8)), Value((h4_57198 + 0.7))}), listed({Value((b_57197 + 3.4)), Value(h4_57198)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t128059, NM(203), SITE(86278), t128060, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t128061 = P14_57192; ({ const Value t128062[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t128061, NM(204), SITE(86279), t128062, uint32_t(5)); }); });
(void)({ const Value t128063 = P14_57192; ({ const Value t128064[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t128063, NM(204), SITE(86280), t128064, uint32_t(5)); }); });
(void)({ const Value t128065 = P14_57192; ({ const Value t128066[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_57189, NM(72), SITE(86281)), made(SHAPE(413), {Value(0.9)})}; invoke(t128065, NM(214), SITE(86282), t128066, uint32_t(10)); }); });
(void)({ const Value t128067 = P14_57192; ({ const Value t128068[] = {TX(7001), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t128067, NM(60), SITE(86283), t128068, uint32_t(5)); }); });
{ double e_57199 = 0.0;
for (; (e_57199 < 6.0); (e_57199 = (e_57199 + 1.0))) {
(void)({ const Value t128070 = P14_57192; ({ const Value t128071[] = {Value((17.0 + (e_57199 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t128070, NM(217), SITE(86284), t128071, uint32_t(4)); }); });
} }
for (Walk t128072(listed({Value(36.0), Value(41.0)})); t128072.next();) { Value a2_57200 = t128072.now();
(void)({ const Value t128073 = P14_57192; ({ const Value t128074[] = {listed({listed({listed({a2_57200, Value(0.0)}), listed({a2_57200, Value(11.0)})}), listed({listed({a2_57200, Value(2.0)}), listed({add(a2_57200, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t128073, NM(205), SITE(86285), t128074, uint32_t(3)); }); });
}
(void)({ const Value t128075 = P14_57192; ({ const Value t128076[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t128075, NM(203), SITE(86286), t128076, uint32_t(2)); }); });
(void)({ const Value t128077 = P14_57192; ({ const Value t128078[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t128077, NM(203), SITE(86287), t128078, uint32_t(2)); }); });
(void)({ const Value t128079[] = {K_57188, P14_57192, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_273, undefined, t128079, uint32_t(5)); });
(void)({ const double t128080 = 1.0; set(get(K_57188, NM(99), SITE(86288)), NM(151), Value(t128080), SITE(86289)); t128080; });
return undefined;
}
// function 61545
Value w9209(const Call& c) { (void)c;   const Value K_57597 = c.fn->held_()[0]; const Value i_57598 = c.fn->held_()[1];  Value X_57608 = c[0]; 
return ({ const Value t129263 = get(K_57597, NM(62), SITE(86981)); ({ const Value t129264[] = {X_57608, Value((num(get(i_57598, NM(74), SITE(86982))) - 1.0))}; invoke(t129263, NM(6), SITE(86983), t129264, uint32_t(2)); }); });
}
// creek 61676
Value w9228(const Call& c) { Globals& G = *now_; (void)c;     Value K_57693 = c[0]; Value P14_57694 = c[1]; Value a2_57695 = c[2]; Value b_57696 = c[3]; Value s2_57697 = c[4]; 
double n3_57698 = 16.0; Value up6_57699 = Value(array()); Value low9_57700 = Value(array());
{ double e_57701 = 0.0;
for (; (e_57701 <= n3_57698); (e_57701 = (e_57701 + 1.0))) {
{
double u_57702 = (e_57701 / n3_57698); Value x_57703 = add(a2_57695, Value(((num(b_57696) - num(a2_57695)) * u_57702))); double w_57704 = (0.17 * Jpow(std::sin((M_PI * u_57702)), 0.5));
(void)({ const Value t129495 = up6_57699; ({ const Value t129496[] = {listed({x_57703, Value((0.05 + (w_57704 * (0.7 + (0.6 * num(({ const Value t129497[] = {s2_57697, Value(e_57701), Value(1.0)}; call(G.hash_29, undefined, t129497, uint32_t(3)); })))))))})}; invoke(t129495, NM(5), SITE(87158), t129496, uint32_t(1)); }); });
(void)({ const Value t129498 = low9_57700; ({ const Value t129499[] = {listed({x_57703, Value((0.02 - (w_57704 * (0.7 + (0.6 * num(({ const Value t129500[] = {s2_57697, Value(e_57701), Value(2.0)}; call(G.hash_29, undefined, t129500, uint32_t(3)); })))))))})}; invoke(t129498, NM(5), SITE(87159), t129499, uint32_t(1)); }); });
}
} }
(void)({ const Value t129501 = P14_57694; ({ const Value t129502[] = {({ Arr* t129503 = array(2); spread(t129503, up6_57699); spread(t129503, ({ const Value t129504 = low9_57700; invoke(t129504, NM(177), SITE(87160), nullptr, uint32_t(0)); })); Value{t129503}; }), ({ const Value t129505 = K_57693; ({ const Value t129506[] = {({ const Value t129507 = K_57693; ({ const Value t129508[] = {get(get(K_57693, NM(190), SITE(87161)), NM(238), SITE(87162)), get(get(K_57693, NM(190), SITE(87163)), NM(62), SITE(87164)), Value(0.4)}; invoke(t129507, NM(189), SITE(87165), t129508, uint32_t(3)); }); })}; invoke(t129505, NM(188), SITE(87166), t129506, uint32_t(1)); }); }), Value(false)}; invoke(t129501, NM(203), SITE(87167), t129502, uint32_t(3)); }); });
(void)({ const Value t129509 = P14_57694; ({ const Value t129510[] = {listed({listed({listed({add(a2_57695, Value(((num(b_57696) - num(a2_57695)) * 0.2))), Value(0.06)}), listed({add(a2_57695, Value(((num(b_57696) - num(a2_57695)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_57695, Value(((num(b_57696) - num(a2_57695)) * 0.55))), Value((-0.03))}), listed({add(a2_57695, Value(((num(b_57696) - num(a2_57695)) * 0.8))), Value(0.0)})})}), ({ const Value t129511 = K_57693; ({ const Value t129512[] = {({ const Value t129513 = K_57693; ({ const Value t129514[] = {get(get(K_57693, NM(190), SITE(87168)), NM(238), SITE(87169)), G.WHITE2_261, Value((0.4 * num(get(get(K_57693, NM(190), SITE(87170)), NM(223), SITE(87171)))))}; invoke(t129513, NM(189), SITE(87172), t129514, uint32_t(3)); }); }), Value(0.7)}; invoke(t129511, NM(188), SITE(87173), t129512, uint32_t(2)); }); }), Value(0.8)}; invoke(t129509, NM(205), SITE(87174), t129510, uint32_t(3)); }); });
{ double e_57705 = 0.0;
for (; (e_57705 < 7.0); (e_57705 = (e_57705 + 1.0))) {
{
Value x_57706 = add(a2_57695, Value(({ double t129517 = (num(b_57696) - num(a2_57695)); (t129517 * (0.06 + (0.88 * num(({ const Value t129516[] = {s2_57697, Value(e_57705), Value(3.0)}; call(G.hash_29, undefined, t129516, uint32_t(3)); }))))); }))); double y_57707 = (truthy(double(i32(e_57705) & i32(1.0))) ? 0.12 : (-0.16)); double k_57708 = (0.14 + (0.16 * num(({ const Value t129518[] = {s2_57697, Value(e_57705), Value(4.0)}; call(G.hash_29, undefined, t129518, uint32_t(3)); }))));
(void)({ const Value t129519 = P14_57694; ({ const Value t129520[] = {listed({listed({Value((num(x_57706) - k_57708)), Value(y_57707)}), listed({Value((num(x_57706) - (k_57708 * 0.6))), Value((y_57707 + (k_57708 * 0.8)))}), listed({add(x_57706, Value((k_57708 * 0.5))), Value((y_57707 + (k_57708 * 0.7)))}), listed({add(x_57706, Value(k_57708)), Value(y_57707)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t129519, NM(203), SITE(87175), t129520, uint32_t(2)); }); });
}
} }
return undefined;
}
// lakeanglers 62254
Value w9295(const Call& c) { Globals& G = *now_; (void)c;     Value K_58072 = c[0]; Value q2_58073 = c[1]; Value T4_58074 = c[2]; 
if (!truthy(({ const Value t130372[] = {K_58072, q2_58073}; call(G.byWater_1738, undefined, t130372, uint32_t(2)); }))) {
return undefined;
}
Value P14_58075 = f89(K_58072, T4_58074, undefined); double n3_58076 = (2.0 + double(i32((num(({ const Value t130373 = T4_58074; ({ const Value t130374[] = {Value(1.0)}; invoke(t130373, NM(97), SITE(87721), t130374, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_58077 = 0.0;
for (; (e_58077 < n3_58076); (e_58077 = (e_58077 + 1.0))) {
{
double a2_58078 = (((e_58077 - (n3_58076 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_58077) & i32(1.0)))) {
(void)({ const Value t130376[] = {K_58072, add(get(q2_58073, NM(81), SITE(87722)), Value(a2_58078)), get(q2_58073, NM(74), SITE(87723)), Value(1.0), ({ Value t130377 = get(q2_58073, NM(78), SITE(87724)); add(t130377, Value(e_58077)); })}; call(G.chair_1737, undefined, t130376, uint32_t(5)); });
}
double y12_58079 = (truthy(double(i32(e_58077) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t130378[] = {K_58072, q2_58073, Value(a2_58078), ({ Obj* t130379 = object(5); t130379->put(NM(84), (truthy(double(i32(e_58077) & i32(1.0))) ? TX(2058) : TX(48))); t130379->put(NM(85), Value(1.0)); t130379->put(NM(115), Value(2.0)); t130379->put(NM(116), TX(6579)); copyInto(t130379, (truthy(double(i32(e_58077) & i32(1.0))) ? Value(object()) : made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t130379}; }), Value(e_58077)}; call(G.doer_1745, undefined, t130378, uint32_t(5)); });
Value at11_58080 = ({ const Value t130380[] = {K_58072, add(add(get(q2_58073, NM(81), SITE(87725)), Value(a2_58078)), Value(2.6)), T4_58074, P14_58075}; call(G.shore3_1739, undefined, t130380, uint32_t(4)); });
if (!truthy(at11_58080)) {
continue;
}
(void)({ const Value t130381 = P14_58075; ({ const Value t130382[] = {listed({listed({listed({Value((a2_58078 + 0.3)), Value(y12_58079)}), listed({Value((a2_58078 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t130383 = get(K_58072, NM(94), SITE(87726)); add(t130383, Value(e_58077)); }))))))})}), listed({listed({Value((a2_58078 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t130384 = get(K_58072, NM(94), SITE(87727)); add(t130384, Value(e_58077)); }))))))}), at11_58080})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t130381, NM(205), SITE(87728), t130382, uint32_t(3)); }); });
}
} }
(void)({ const Value t130385 = P14_58075; ({ const Value t130386[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t130385, NM(204), SITE(87729), t130386, uint32_t(5)); }); });
return undefined;
}
// convoy 62515
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value K_58227 = c[0]; Value q2_58228 = c[1]; Value T4_58229 = c[2]; 
Value g_58230 = ({ const Value t130742[] = {K_58227, Value(360.0), Value(11.0), ({ const Value t130743 = T4_58229; ({ const Value t130744[] = {Value(1.0)}; invoke(t130743, NM(97), SITE(87935), t130744, uint32_t(1)); }); }), Value((less(({ const Value t130745 = T4_58229; ({ const Value t130746[] = {Value(2.0)}; invoke(t130745, NM(97), SITE(87936), t130746, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t130742, uint32_t(5)); }); double d_58231 = (less(({ const Value t130747 = T4_58229; ({ const Value t130748[] = {Value(2.0)}; invoke(t130747, NM(97), SITE(87937), t130748, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_58232 = 0.0;
for (; (e_58232 < 4.0); (e_58232 = (e_58232 + 1.0))) {
(void)({ const Value t130750 = K_58227; ({ const Value t130751[] = {made(SHAPE(378), {(truthy(Jmod(e_58232, 3.0)) ? TX(7082) : TX(1267)), Value(({ Value t130752 = add(get(q2_58228, NM(81), SITE(87938)), g_58230); (num(t130752) - ((d_58231 * e_58232) * 22.0)); })), Value(d_58231), Value(11.0), Value((truthy(Jmod(e_58232, 3.0)) ? 7.0 : 5.4)), TX(7083), Value((num(g_58230) * d_58231))}), get(q2_58228, NM(74), SITE(87939)), Value(function(w9327, "", 1, {K_58227, q2_58228}, 2))}; invoke(t130750, NM(1442), SITE(87940), t130751, uint32_t(3)); }); });
} }
if (less(get(get(K_58227, NM(91), SITE(87941)), NM(463), SITE(87942)), Value(0.3), 0)) {
(void)({ const Value t130753 = K_58227; ({ const Value t130754[] = {Value((num(add(get(q2_58228, NM(81), SITE(87943)), g_58230)) - (d_58231 * 70.0))), Value(function(w9328, "", 1, {K_58227, q2_58228}, 2)), get(q2_58228, NM(74), SITE(87944)), Value(d_58231), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t130753, NM(634), SITE(87945), t130754, uint32_t(9)); }); });
}
return undefined;
}
// shade4 64727
Value w9537(const Call& c) { (void)c;     Value K_59323 = c[0]; Value P14_59324 = c[1]; Value x_59325 = c[2]; Value w_59326 = c[3]; Value h4_59327 = c[4]; Value cloth4_59328 = c[5]; 
(void)({ const Value t133098 = P14_59324; ({ const Value t133099[] = {listed({listed({listed({Value((num(x_59325) - (num(w_59326) / 2.0))), Value(0.0)}), listed({Value((num(x_59325) - (num(w_59326) / 2.0))), h4_59327})}), listed({listed({add(x_59325, Value((num(w_59326) / 2.0))), Value(0.0)}), listed({add(x_59325, Value((num(w_59326) / 2.0))), add(h4_59327, Value(0.12))})})}), ({ const Value t133100 = K_59323; ({ const Value t133101[] = {({ const Value t133102 = K_59323; ({ const Value t133103[] = {({ const Value t133104 = get(K_59323, NM(190), SITE(89255)); ({ const Value t133105[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t133104, NM(229), SITE(89256), t133105, uint32_t(1)); }); }), get(get(K_59323, NM(190), SITE(89257)), NM(62), SITE(89258)), Value(0.15)}; invoke(t133102, NM(189), SITE(89259), t133103, uint32_t(3)); }); })}; invoke(t133100, NM(188), SITE(89260), t133101, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_59324, NM(191), SITE(89261))))))}; invoke(t133098, NM(205), SITE(89262), t133099, uint32_t(3)); }); });
(void)({ const Value t133106 = P14_59324; ({ const Value t133107[] = {listed({listed({Value(((num(x_59325) - (num(w_59326) / 2.0)) - 0.3)), Value((num(h4_59327) - 0.16))}), listed({Value(((num(x_59325) - (num(w_59326) / 2.0)) - 0.1)), add(h4_59327, Value(0.14))}), listed({add(add(x_59325, Value((num(w_59326) / 2.0))), Value(0.2)), add(h4_59327, Value(0.3))}), listed({add(add(x_59325, Value((num(w_59326) / 2.0))), Value(0.4)), Value((num(h4_59327) - 0.02))})}), cloth4_59328}; invoke(t133106, NM(203), SITE(89263), t133107, uint32_t(2)); }); });
return undefined;
}
// q2 66063
Value f9716(double a2_60295, double h4_60296, double x_60289, double d_60291, double k_60293, double b_60290) { 
return listed({Value((x_60289 + ((a2_60295 * d_60291) * k_60293))), Value((b_60290 + (h4_60296 * k_60293)))});
}
// text 67302
Value w9844(const Call& c) { (void)c;   const Value m3_60681 = c.fn->held_()[0]; const Value K_60678 = c.fn->held_()[1]; const Value c2_60684 = c.fn->held_()[2]; const Value X_60685 = c.fn->held_()[3]; const Value Y_60686 = c.fn->held_()[4]; const Value x_60679 = c.fn->held_()[5]; const Value dir_60683 = c.fn->held_()[6]; const Value y_60680 = c.fn->held_()[7];  Value t_60715 = c[0]; Value a2_60716 = c[1]; Value b_60717 = c[2]; Value h4_60718 = c[3]; Value col_60719 = c[4]; Value t137153 = c[5]; if (t137153.undef()) t137153 = TX(34); Value al_60720 = t137153; Value t137154 = c[6]; if (t137154.undef()) t137154 = Value(700.0); Value w_60721 = t137154; 
if (((num(h4_60718) * num(m3_60681)) < 3.4)) {
return undefined;
}
(void)({ const Value t137157 = ({ const Value t137155 = K_60678; ({ const Value t137156[] = {Value((num(h4_60718) * num(m3_60681))), w_60721}; invoke(t137155, NM(247), SITE(91889), t137156, uint32_t(2)); }); }); set(c2_60684, NM(48), t137157, SITE(91890)); t137157; });
(void)({ const Value t137158 = al_60720; set(c2_60684, NM(52), t137158, SITE(91891)); t137158; });
(void)({ const Value t137159 = col_60719; set(c2_60684, NM(49), t137159, SITE(91892)); t137159; });
(void)({ const Value t137160 = c2_60684; ({ const Value t137161[] = {t_60715, f9837(a2_60716, x_60679, m3_60681, dir_60683), Value(f9838(b_60717, y_60680, m3_60681))}; invoke(t137160, NM(53), SITE(91893), t137161, uint32_t(3)); }); });
(void)({ const Value t137162 = TX(35); set(c2_60684, NM(52), t137162, SITE(91894)); t137162; });
return undefined;
}
// function 67352
Value w9851(const Call& c) { (void)c;   const Value a2_60756 = c.fn->held_()[0]; const Value b_60757 = c.fn->held_()[1];  Value i_60759 = c[0]; 
return Value((num(({ Value t137254 = element(a2_60756, i_60759); add(t137254, element(b_60757, i_60759)); })) / 2.0));
}
// species 75236
Value w10408(const Call& c) { (void)c;     Value r_64219 = c[0]; 
return (less(r_64219, Value(0.5), 0) ? listed({TX(6739), Value(7.0), Value(12.0)}) : (less(r_64219, Value(0.7), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7380), Value(7.0), Value(12.0)})));
}
// gatorswim 77522
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value K_65326 = c[0]; Value q2_65327 = c[1]; Value T4_65328 = c[2]; 
Value lev_65329 = ({ const Value t149878[] = {K_65326, get(q2_65327, NM(81), SITE(99609))}; call(G.lev__2193, undefined, t149878, uint32_t(2)); }); Value z_65330 = get(q2_65327, NM(74), SITE(99610)); double m3_65331 = ({ Value t149879 = get(K_65326, NM(154), SITE(99611)); (num(t149879) / num(add(z_65330, get(K_65326, NM(249), SITE(99612))))); }); const Value t149884 = listOf(({ const Value t149880[] = {({ Value t149883 = get(K_65326, NM(94), SITE(99613)); add(t149883, Value((num(({ const Value t149881 = T4_65328; ({ const Value t149882[] = {Value(2.0)}; invoke(t149881, NM(97), SITE(99614), t149882, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2186, undefined, t149880, uint32_t(3)); })); Value at11_65332 = element(t149884, 0.0); Value dir_65333 = element(t149884, 1.0); Value P14_65334 = ({ const Value t149885[] = {K_65326, ({ const Value t149886 = K_65326; ({ const Value t149887[] = {add(get(q2_65327, NM(81), SITE(99615)), at11_65332), z_65330}; invoke(t149886, NM(260), SITE(99616), t149887, uint32_t(2)); }); }), ({ const Value t149888 = K_65326; ({ const Value t149889[] = {lev_65329, z_65330}; invoke(t149888, NM(261), SITE(99617), t149889, uint32_t(2)); }); }), Value(m3_65331), get(T4_65328, NM(196), SITE(99618)), dir_65333}; call(G.pen4_1916, undefined, t149885, uint32_t(6)); });
(void)({ const Value t149890 = P14_65334; ({ const Value t149891[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t149892 = T4_65328; ({ const Value t149893[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t149892, NM(134), SITE(99619), t149893, uint32_t(1)); }); })}; invoke(t149890, NM(203), SITE(99620), t149891, uint32_t(2)); }); });
(void)({ const Value t149894 = P14_65334; ({ const Value t149895[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t149896 = K_65326; ({ const Value t149897[] = {({ const Value t149898 = K_65326; ({ const Value t149899[] = {get(get(K_65326, NM(190), SITE(99621)), NM(238), SITE(99622)), G.WHITE15_2142, Value(0.3)}; invoke(t149898, NM(189), SITE(99623), t149899, uint32_t(3)); }); }), Value(0.5)}; invoke(t149896, NM(188), SITE(99624), t149897, uint32_t(2)); }); }), Value(0.8)}; invoke(t149894, NM(205), SITE(99625), t149895, uint32_t(3)); }); });
return undefined;
}
// regatta 78813
Value w10657(const Call& c) { Globals& G = *now_; (void)c;     Value K_65766 = c[0]; Value i_65767 = c[1]; Value T4_65768 = c[2]; 
const Value t150984 = T4_65768; needObject(t150984); Value r_65769 = get(t150984, NM(97), SITE(100305)); double w_65770 = (num(get(K_65766, NM(94), SITE(100306))) * 1.1);
{ double e_65771 = 8.0;
for (; (e_65771 >= 0.0); (e_65771 = (e_65771 - 1.0))) {
{
const Value t150989 = listOf(({ const Value t150986[] = {Value(({ double t150988 = (w_65770 + (num(({ const Value t150987[] = {Value(e_65771)}; call(r_65769, undefined, t150987, uint32_t(1)); })) * 60.0)); (t150988 + (e_65771 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_1712, undefined, t150986, uint32_t(4)); })); Value u_65772 = element(t150989, 0.0); Value off3_65773 = element(t150989, 1.0); Value turned3_65774 = element(t150989, 2.0); Value z_65775 = add(({ Value t150990 = get(i_65767, NM(74), SITE(100307)); add(t150990, Value((e_65771 * 14.0))); }), off3_65773); double cl_65776 = (1.0 - num(({ const Value t150991[] = {get(get(K_65766, NM(190), SITE(100308)), NM(179), SITE(100309)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t150991, uint32_t(3)); }))); double m3_65777 = ({ Value t150992 = get(K_65766, NM(154), SITE(100310)); (num(t150992) / num(add(z_65775, get(K_65766, NM(249), SITE(100311))))); });
if ((cl_65776 < 0.02)) {
continue;
}
Value P14_65778 = ({ const Value t150993[] = {K_65766, ({ const Value t150994 = K_65766; ({ const Value t150995[] = {add(get(i_65767, NM(81), SITE(100312)), u_65772), z_65775}; invoke(t150994, NM(260), SITE(100313), t150995, uint32_t(2)); }); }), ({ const Value t150996 = K_65766; ({ const Value t150997[] = {Value((0.1 * std::sin(num(({ Value t150998 = get(K_65766, NM(94), SITE(100314)); add(t150998, Value(e_65771)); }))))), z_65775}; invoke(t150996, NM(261), SITE(100315), t150997, uint32_t(2)); }); }), Value(m3_65777), get(T4_65768, NM(195), SITE(100316)), ({ const Value t150999[] = {turned3_65774, Value(0.3)}; call(G.broad_1713, undefined, t150999, uint32_t(2)); })}; call(G.pen4_1916, undefined, t150993, uint32_t(6)); }); const Value t151000 = K_65766; needObject(t151000); Value c2_65779 = get(t151000, NM(99), SITE(100317)); double h4_65780 = (9.0 + (3.0 * num(({ const Value t151001[] = {Value((20.0 + e_65771))}; call(r_65769, undefined, t151001, uint32_t(1)); })))); double lean5_65781 = (0.16 + (0.05 * std::sin(({ double t151002 = (num(get(K_65766, NM(94), SITE(100318))) * 0.5); (t151002 + e_65771); })))); Value f3_65782 = get(T4_65768, NM(197), SITE(100319)); Value g0_65783 = get(c2_65779, NM(151), SITE(100320));
(void)({ const double t151003 = (num(g0_65783) * cl_65776); set(c2_65779, NM(151), Value(t151003), SITE(100321)); t151003; });

(void)({ const Value t151004[] = {K_65766, P14_65778, Value(0.0), Value(7.4), ({ const Value t151005[] = {(truthy(Jmod(e_65771, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t151006 = G.TRIMS_2255; element(t151006, Jmod(e_65771, 5.0)); }))}; call(f3_65782, undefined, t151005, uint32_t(1)); }), made(SHAPE(470), {Value(0.7)})}; call(G.boat2_2140, undefined, t151004, uint32_t(6)); });
(void)({ const Value t151007 = P14_65778; ({ const Value t151008[] = {listed({f10658(0.2, 1.0, lean5_65781), f10658(0.2, h4_65780, lean5_65781), f10658((-3.2), 1.2, lean5_65781)}), ({ const Value t151009[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_65782, undefined, t151009, uint32_t(1)); })}; invoke(t151007, NM(203), SITE(100322), t151008, uint32_t(2)); }); });
(void)({ const Value t151010 = P14_65778; ({ const Value t151011[] = {listed({f10658(0.6, (h4_65780 * 0.86), lean5_65781), f10658(3.6, 0.9, lean5_65781), f10658(0.8, 1.0, lean5_65781)}), ({ const Value t151012[] = {(truthy(Jmod(e_65771, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t151014 = G.TRIMS_2255; element(t151014, Jmod(num(({ double t151013 = e_65771; add(Value(t151013), get(i_65767, NM(72), SITE(100323))); })), 5.0)); }))}; call(f3_65782, undefined, t151012, uint32_t(1)); })}; invoke(t151010, NM(203), SITE(100324), t151011, uint32_t(2)); }); });
(void)({ const Value t151015 = P14_65778; ({ const Value t151016[] = {listed({listed({f10658(0.4, 0.6, lean5_65781), f10658(0.4, (h4_65780 + 0.4), lean5_65781)})}), ({ const Value t151017[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_65782, undefined, t151017, uint32_t(1)); }), Value(1.0)}; invoke(t151015, NM(205), SITE(100325), t151016, uint32_t(3)); }); });
(void)({ const Value t151018[] = {K_65766, P14_65778, Value((-2.2)), Value(0.8), ({ const Value t151019[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_65782, undefined, t151019, uint32_t(1)); }), ({ const Value t151020[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_65782, undefined, t151020, uint32_t(1)); })}; call(G.body_2227, undefined, t151018, uint32_t(6)); });
(void)({ const Value t151021 = g0_65783; set(c2_65779, NM(151), t151021, SITE(100326)); t151021; });
}
} }
return undefined;
}
// ghostwalk 80140
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_66715 = c[0]; Value q2_66716 = c[1]; Value T4_66717 = c[2]; 
double dir_66718 = (less(({ const Value t154087 = T4_66717; ({ const Value t154088[] = {Value(1.0)}; invoke(t154087, NM(97), SITE(101976), t154088, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154090 = listOf(({ const Value t154089[] = {K_66715, T4_66717, Value(0.7), Value(34.0)}; call(G.pace3_2260, undefined, t154089, uint32_t(4)); })); Value u_66719 = element(t154090, 0.0); Value a2_66720 = element(t154090, 1.0);
(void)({ const Value t154091[] = {K_66715, a2_66720, Value(function(w10790, "", 0, {K_66715, q2_66716, Value(dir_66718), u_66719, T4_66717}, 2))}; call(G.faded2_2261, undefined, t154091, uint32_t(3)); });
return undefined;
}
// row3 81541
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value x_67039 = c[0]; Value n3_67040 = c[1]; Value t154719 = c[2]; if (t154719.undef()) t154719 = Value(G.ROOM9_2313); Value d_67041 = t154719; 
return ({ const Value t154720 = global(NM(126), SITE(102384)); ({ const Value t154721[] = {made(SHAPE(9), {add(n3_67040, Value(1.0))}), Value(function(w10903, "", 2, {x_67039, d_67041}, 2))}; invoke(t154720, NM(127), SITE(102385), t154721, uint32_t(2)); }); });
}
// feels 81897
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value w_67160 = c[0]; Value s2_67161 = c[1]; Value hour_67162 = c[2]; 
double h4_67163 = Jmod((Jmod(num(hour_67162), 24.0) + 24.0), 24.0); double day17_67164 = (Jpow(Jmax(0.0, std::sin((((h4_67163 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_67163 > 6.2) && (h4_67163 < 17.8)) ? 1.0 : 0.0)); Value cool_67165 = ({ const Value t154902[] = {Value((((h4_67163 > 12.0) ? (h4_67163 - 17.8) : (h4_67163 + 6.2)) / 12.0))}; call(G.clamp_25, undefined, t154902, uint32_t(1)); }); const Value t154905 = listOf(({ const Value t154903 = w_67160; ({ const Value t154904[] = {s2_67161}; invoke(t154903, NM(373), SITE(102534), t154904, uint32_t(1)); }); })); Value a2_67167 = element(t154905, 0.0); Value b_67168 = element(t154905, 1.0); Value t_67169 = element(t154905, 2.0); Value dome3_67170 = get(({ const Value t154906[] = {w_67160, s2_67161}; call(G.chapter_2338, undefined, t154906, uint32_t(2)); }), NM(813), SITE(102535)); Value L2_67171 = ({ Value t154908; t154908 = ({ const Value t154909 = dome3_67170; if (t154909.none()) goto L154907; get(t154909, NM(2827), SITE(102536)); }); L154907: t154908; }); double air_67172 = ({ Value t154922 = ({ const Value t154910[] = {w_67160, s2_67161}; call(G.depthAt_2348, undefined, t154910, uint32_t(2)); }); Jmax(num(t154922), (truthy(L2_67171) ? ({ Value t154921 = ({ const Value t154911[] = {s2_67161, element(get(element(L2_67171, 0.0), NM(1547), SITE(102537)), 0.0), Value((num(({ const Value t154912 = get(element(L2_67171, 0.0), NM(1547), SITE(102538)); ({ const Value t154913[] = {Value((-1.0))}; invoke(t154912, NM(6), SITE(102539), t154913, uint32_t(1)); }); })) - 30.0))}; call(G.ease_28, undefined, t154911, uint32_t(3)); }); (num(t154921) * (1.0 - num(({ const Value t154914[] = {s2_67161, add(element(get(({ const Value t154915 = L2_67171; ({ const Value t154916[] = {Value((-1.0))}; invoke(t154915, NM(6), SITE(102540), t154916, uint32_t(1)); }); }), NM(1547), SITE(102541)), 0.0), Value(30.0)), ({ const Value t154919 = get(({ const Value t154917 = L2_67171; ({ const Value t154918[] = {Value((-1.0))}; invoke(t154917, NM(6), SITE(102542), t154918, uint32_t(1)); }); }), NM(1547), SITE(102543)); ({ const Value t154920[] = {Value((-1.0))}; invoke(t154919, NM(6), SITE(102544), t154920, uint32_t(1)); }); })}; call(G.ease_28, undefined, t154914, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t154923[] = {({ const Value t154924[] = {f10939(a2_67167, cool_67165, day17_67164), f10939(b_67168, cool_67165, day17_67164), t_67169}; call(G.mix_26, undefined, t154924, uint32_t(3)); }), Value(21.0), Value(air_67172)}; call(G.mix_26, undefined, t154923, uint32_t(3)); }))));
}
// easel 82775
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67727 = c[0]; 
(void)({ const Value t156063 = B8_67727; ({ const Value t156064[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2397, Value(0.05)}; invoke(t156063, NM(195), SITE(103046), t156064, uint32_t(3)); }); });
(void)({ const Value t156065 = B8_67727; ({ const Value t156066[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2377, Value(0.4)}; invoke(t156065, NM(204), SITE(103047), t156066, uint32_t(6)); }); });
(void)({ const Value t156067 = B8_67727; ({ const Value t156068[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t156067, NM(204), SITE(103048), t156068, uint32_t(6)); }); });
(void)({ const Value t156069 = B8_67727; ({ const Value t156070[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t156069, NM(204), SITE(103049), t156070, uint32_t(6)); }); });
(void)({ const Value t156071 = B8_67727; ({ const Value t156072[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t156071, NM(207), SITE(103050), t156072, uint32_t(4)); }); });
return undefined;
}
// FOUNTAIN 83714
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68027 = c[0]; Value w_68028 = c[1]; 
(void)({ const Value t156716 = B8_68027; ({ const Value t156717[] = {listed({listed({Value(((-num(w_68028)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_68028)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_68028) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_68028) / 2.0)), Value(0.0)})}), element(G.STONE3_2364, 2.0)}; invoke(t156716, NM(203), SITE(103509), t156717, uint32_t(2)); }); });
(void)({ const Value t156718 = B8_68027; ({ const Value t156719[] = {Value(((-num(w_68028)) / 2.0)), Value(0.5), w_68028, Value(0.16), ({ const Value t156720 = B8_68027; ({ const Value t156721[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t156720, NM(171), SITE(103510), t156721, uint32_t(3)); }); }), Value(0.0)}; invoke(t156718, NM(204), SITE(103511), t156719, uint32_t(6)); }); });
(void)({ const Value t156722 = B8_68027; ({ const Value t156723[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2364, 1.0)}; invoke(t156722, NM(203), SITE(103512), t156723, uint32_t(2)); }); });
(void)({ const Value t156724 = B8_68027; ({ const Value t156725[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2364, 1.0)}; invoke(t156724, NM(204), SITE(103513), t156725, uint32_t(5)); }); });
return undefined;
}
// add5 86490
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value name_68557 = c[0]; Value q2_68558 = c[1]; Value can5_68559 = c[2]; 
for (Walk t158056(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t158056.next();) { Value k_68560 = t158056.now();
if (equal(Value(kindOf(element(q2_68558, k_68560))), TX(86))) {
(void)({ const Value t158058 = ({ const Value t158057[] = {element(q2_68558, k_68560)}; call(G.P22_1556, undefined, t158057, uint32_t(1)); }); put(q2_68558, k_68560, t158058); t158058; });
}
}
(void)({ const Value t158060 = G.CARS_574; const Value t158061 = name_68557; Value t158059 = element(t158060, t158061); if (!truthy(t158059)) { t158059 = q2_68558; put(t158060, t158061, t158059); } t158059; });
(void)({ const Value t158063 = G.CAN_606; const Value t158064 = name_68557; Value t158062 = element(t158063, t158064); if (!truthy(t158062)) { t158062 = can5_68559; put(t158063, t158064, t158062); } t158062; });
return undefined;
}
// pickOf 86593
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value i_68564 = c[0]; Value l_68565 = c[1]; Value t158068 = c[2]; if (t158068.undef()) t158068 = Value(0.0); Value n3_68566 = t158068; 
return element(l_68565, std::floor(({ Value t158071 = ({ const Value t158069[] = {({ const Value t158070 = get(i_68564, NM(72), SITE(104321)); truthy(t158070) ? t158070 : Value(1.0); }), add(Value(8800.0), n3_68566)}; call(G.hash_29, undefined, t158069, uint32_t(2)); }); (num(t158071) * num(lengthOf(l_68565, SITE(104322)))); })));
}
// glass 86814
Value w11268(const Call& c) { Globals& G = *now_; (void)c;     Value K_68694 = c[0]; Value i_68695 = c[1]; Value B8_68696 = c[2]; Value T4_68697 = c[3]; Value P14_68698 = c[4]; Value mat5_68699 = c[5]; Value F6_68700 = c[6]; 
const Value t158575 = K_68694; needObject(t158575); Value c2_68701 = get(t158575, NM(99), SITE(104575)); Value L2_68702 = get(t158575, NM(190), SITE(104576)); Value H5_68703 = Value(function(w11269, "H5", 1, {}, 2)); double n3_68704 = 14.0;
for (Walk t158576(listed({Value((-11.9)), Value(11.9)})); t158576.next();) { Value a2_68708 = t158576.now();
{
double y_68709 = (f11269(Value((num(a2_68708) / 14.0))) - 0.1);
(void)({ const Value t158577 = P14_68698; ({ const Value t158578[] = {listed({listed({Value((num(a2_68708) - 0.2)), Value(0.0)}), listed({Value((num(a2_68708) - 0.16)), Value((y_68709 - 1.6))}), listed({Value((num(a2_68708) - 0.3)), Value((y_68709 - 0.5)), Value((num(a2_68708) - 1.9)), Value(y_68709)}), listed({add(a2_68708, Value(1.9)), Value(y_68709)}), listed({add(a2_68708, Value(0.3)), Value((y_68709 - 0.5)), add(a2_68708, Value(0.16)), Value((y_68709 - 1.6))}), listed({add(a2_68708, Value(0.2)), Value(0.0)})}), ({ const Value t158579[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_68699, undefined, t158579, uint32_t(1)); })}; invoke(t158577, NM(456), SITE(104577), t158578, uint32_t(2)); }); });
}
}
(void)({ const Value t158580 = c2_68701; invoke(t158580, NM(132), SITE(104578), nullptr, uint32_t(0)); });
{ double e_68710 = 0.0;
for (; (e_68710 <= n3_68704); (e_68710 = (e_68710 + 1.0))) {
(void)({ const Value t158582 = c2_68701; ({ const Value t158583[] = {({ const Value t158584 = B8_68696; ({ const Value t158585[] = {Value(((((e_68710 / n3_68704) * 2.0) - 1.0) * 14.0))}; invoke(t158584, NM(76), SITE(104579), t158585, uint32_t(1)); }); }), ({ const Value t158586 = B8_68696; ({ const Value t158587[] = {Value(f11269(Value((((e_68710 / n3_68704) * 2.0) - 1.0))))}; invoke(t158586, NM(198), SITE(104580), t158587, uint32_t(1)); }); })}; invoke(t158582, NM(138), SITE(104581), t158583, uint32_t(2)); }); });
} }
{ double e_68711 = n3_68704;
for (; (e_68711 >= 0.0); (e_68711 = (e_68711 - 1.0))) {
(void)({ const Value t158589 = c2_68701; ({ const Value t158590[] = {({ const Value t158591 = F6_68700; ({ const Value t158592[] = {Value(((((e_68711 / n3_68704) * 2.0) - 1.0) * 14.0))}; invoke(t158591, NM(76), SITE(104582), t158592, uint32_t(1)); }); }), ({ const Value t158593 = F6_68700; ({ const Value t158594[] = {Value(f11269(Value((((e_68711 / n3_68704) * 2.0) - 1.0))))}; invoke(t158593, NM(198), SITE(104583), t158594, uint32_t(1)); }); })}; invoke(t158589, NM(138), SITE(104584), t158590, uint32_t(2)); }); });
} }
(void)({ const Value t158595 = c2_68701; invoke(t158595, NM(137), SITE(104585), nullptr, uint32_t(0)); });
(void)({ const Value t158602 = ({ const Value t158596 = K_68694; ({ const Value t158597[] = {({ const Value t158598 = K_68694; ({ const Value t158599[] = {({ const Value t158600 = T4_68697; ({ const Value t158601[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t158600, NM(601), SITE(104586), t158601, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L2_68702, NM(179), SITE(104587)))))}; invoke(t158598, NM(189), SITE(104588), t158599, uint32_t(3)); }); }), Value(0.62)}; invoke(t158596, NM(188), SITE(104589), t158597, uint32_t(2)); }); }); set(c2_68701, NM(49), t158602, SITE(104590)); t158602; });
(void)({ const Value t158603 = c2_68701; invoke(t158603, NM(134), SITE(104591), nullptr, uint32_t(0)); });
(void)({ const Value t158605 = ({ const Value t158604[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_68699, undefined, t158604, uint32_t(1)); }); set(c2_68701, NM(131), t158605, SITE(104592)); t158605; });
(void)({ const double t158606 = Jmax(1.0, (0.1 * num(get(P14_68698, NM(191), SITE(104593))))); set(c2_68701, NM(135), Value(t158606), SITE(104594)); t158606; });
(void)({ const Value t158607 = c2_68701; invoke(t158607, NM(132), SITE(104595), nullptr, uint32_t(0)); });
{ double e_68712 = 0.0;
for (; (e_68712 <= n3_68704); (e_68712 = (e_68712 + 1.0))) {
{
double u_68713 = (((e_68712 / n3_68704) * 2.0) - 1.0);
(void)({ const Value t158609 = c2_68701; ({ const Value t158610[] = {({ const Value t158611 = B8_68696; ({ const Value t158612[] = {Value((u_68713 * 14.0))}; invoke(t158611, NM(76), SITE(104596), t158612, uint32_t(1)); }); }), ({ const Value t158613 = B8_68696; ({ const Value t158614[] = {Value(f11269(Value(u_68713)))}; invoke(t158613, NM(198), SITE(104597), t158614, uint32_t(1)); }); })}; invoke(t158609, NM(139), SITE(104598), t158610, uint32_t(2)); }); });
(void)({ const Value t158615 = c2_68701; ({ const Value t158616[] = {({ const Value t158617 = F6_68700; ({ const Value t158618[] = {Value((u_68713 * 14.0))}; invoke(t158617, NM(76), SITE(104599), t158618, uint32_t(1)); }); }), ({ const Value t158619 = F6_68700; ({ const Value t158620[] = {Value(f11269(Value(u_68713)))}; invoke(t158619, NM(198), SITE(104600), t158620, uint32_t(1)); }); })}; invoke(t158615, NM(138), SITE(104601), t158616, uint32_t(2)); }); });
}
} }
(void)({ const Value t158621 = c2_68701; invoke(t158621, NM(136), SITE(104602), nullptr, uint32_t(0)); });
Value top2_68705 = Value(array()); Value low9_68706 = Value(array());
{ double e_68714 = 0.0;
for (; (e_68714 <= n3_68704); (e_68714 = (e_68714 + 1.0))) {
{
double u_68715 = (((e_68714 / n3_68704) * 2.0) - 1.0);
(void)({ const Value t158623 = top2_68705; ({ const Value t158624[] = {listed({Value((u_68715 * 14.4)), Value((f11269(Value(u_68715)) + 0.5))})}; invoke(t158623, NM(5), SITE(104603), t158624, uint32_t(1)); }); });
(void)({ const Value t158625 = low9_68706; ({ const Value t158626[] = {listed({Value((u_68715 * 14.4)), Value((f11269(Value(u_68715)) - 0.06))})}; invoke(t158625, NM(942), SITE(104604), t158626, uint32_t(1)); }); });
}
} }
{ double e_68716 = 0.0;
for (; (e_68716 < n3_68704); (e_68716 = (e_68716 + 1.0))) {
{
double u_68717 = ((((e_68716 + 0.5) / n3_68704) * 2.0) - 1.0);
(void)({ const Value t158628[] = {K_68694, P14_68698, Value(((u_68717 * 14.4) - 1.0)), Value(((u_68717 * 14.4) + 1.0)), Value((f11269(Value(u_68717)) + 0.4)), Value(0.5), ({ double t158630 = e_68716; add(Value(t158630), ({ const Value t158629 = get(i_68695, NM(72), SITE(104605)); truthy(t158629) ? t158629 : Value(1.0); })); }), mat5_68699, Value(4.0)}; call(G.leaves_2544, undefined, t158628, uint32_t(9)); });
}
} }
(void)({ const Value t158631 = P14_68698; ({ const Value t158632[] = {({ Arr* t158633 = array(2); spread(t158633, top2_68705); spread(t158633, low9_68706); Value{t158633}; }), ({ const Value t158634[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_68699, undefined, t158634, uint32_t(1)); })}; invoke(t158631, NM(203), SITE(104606), t158632, uint32_t(2)); }); });
(void)({ const Value t158635[] = {K_68694, B8_68696, H5_68703, Value(14.0), G.WARM18_2530}; call(G.lampsUnder_2548, undefined, t158635, uint32_t(5)); });
return undefined;
}
// polar 88048
Value w11366(const Call& c) { Globals& G = *now_; (void)c;     Value X_69236 = c[0]; Value z_69237 = c[1]; Value base9_69238 = c[2]; Value k_69239 = c[3]; Value sd_69240 = c[4]; 
Value n3_69241 = ({ const Value t159876[] = {sd_69240, k_69239, X_69236, Value(((num(z_69237) * 0.42) + 230.0)), Value(((num(z_69237) * 0.15) + 70.0)), Value(((num(z_69237) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159876, uint32_t(6)); }); double r_69242 = (1.0 - std::fabs(num(({ const Value t159877[] = {sd_69240, add(k_69239, Value(120.0)), Value((num(X_69236) / ((num(z_69237) * 0.4) + 300.0)))}; call(G.noise_30, undefined, t159877, uint32_t(3)); })))); Value far6_69243 = ({ const Value t159878[] = {z_69237, Value(700.0), Value(3000.0)}; call(G.ease_28, undefined, t159878, uint32_t(3)); });
return Value(({ double t159895 = ({ double t159889 = ({ double t159883 = ({ double t159882 = (num(base9_69238) - 0.5); (t159882 - ({ double t159881 = (11.0 * num(({ const Value t159879[] = {z_69237, Value(62.0), Value(230.0)}; call(G.ease_28, undefined, t159879, uint32_t(3)); }))); (t159881 * (1.0 - num(({ const Value t159880[] = {z_69237, Value(500.0), Value(1400.0)}; call(G.ease_28, undefined, t159880, uint32_t(3)); })))); })); }); (t159883 + (Jmin(5.0, (num(z_69237) * 0.013)) * num(n3_69241))); }); (t159889 + ({ double t159888 = ((({ double t159885 = (1.0 - num(far6_69243)); (t159885 * num(({ const Value t159884[] = {z_69237, Value(200.0), Value(480.0)}; call(G.ease_28, undefined, t159884, uint32_t(3)); }))); }) * num(z_69237)) * 0.06); (t159888 * num(({ const Value t159886[] = {({ const Value t159887[] = {sd_69240, add(k_69239, Value(260.0)), Value((num(X_69236) / ((num(z_69237) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t159887, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t159886, uint32_t(3)); }))); })); }); (t159895 + (num(far6_69243) * ({ double t159894 = (num(z_69237) * 0.02); (t159894 + ({ double t159893 = ((num(({ const Value t159890[] = {z_69237}; call(G.upTo_2607, undefined, t159890, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_69242) * r_69242))); (t159893 * num(({ const Value t159891[] = {({ const Value t159892[] = {add(n3_69241, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_28, undefined, t159892, uint32_t(3)); })}; call(G.S11_2604, undefined, t159891, uint32_t(1)); }))); })); }))); }));
}
// factoryhall 91608
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value K_70313 = c[0]; Value i_70314 = c[1]; Value T4_70315 = c[2]; 
Value P14_70316 = ({ const Value t161885[] = {K_70313, T4_70315}; call(G.at6_2743, undefined, t161885, uint32_t(2)); }); Value q2_70317 = get(T4_70315, NM(197), SITE(106360)); Value s2_70318 = get(i_70314, NM(72), SITE(106361));
(void)({ const Value t161886 = P14_70316; ({ const Value t161887[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t161888[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_70317, undefined, t161888, uint32_t(1)); })}; invoke(t161886, NM(204), SITE(106362), t161887, uint32_t(5)); }); });
(void)({ const Value t161889 = P14_70316; ({ const Value t161890[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t161891[] = {({ Value t161893 = G.BAND_2626; element(t161893, ({ const Value t161892[] = {s2_70318, Value(7.0)}; call(G.mod2_2693, undefined, t161892, uint32_t(2)); })); })}; call(q2_70317, undefined, t161891, uint32_t(1)); }), Value(false)}; invoke(t161889, NM(204), SITE(106363), t161890, uint32_t(6)); }); });
(void)({ const Value t161894 = P14_70316; ({ const Value t161895[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t161896[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_70317, undefined, t161896, uint32_t(1)); })}; invoke(t161894, NM(204), SITE(106364), t161895, uint32_t(5)); }); });
(void)({ const Value t161897 = P14_70316; ({ const Value t161898[] = {({ Value t161900 = listed({TX(7812), TX(7813), TX(7814)}); element(t161900, ({ const Value t161899[] = {s2_70318, Value(3.0)}; call(G.mod2_2693, undefined, t161899, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t161901[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_70317, undefined, t161901, uint32_t(1)); })}; invoke(t161897, NM(60), SITE(106365), t161898, uint32_t(5)); }); });
(void)({ const Value t161902[] = {K_70313, P14_70316, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_70318, made(SHAPE(1761), {Value(0.9)})}; call(G.panes4_2646, undefined, t161902, uint32_t(10)); });
(void)({ const Value t161903 = P14_70316; ({ const Value t161904[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t161905[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_70317, undefined, t161905, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_70316, NM(191), SITE(106366))))))}; invoke(t161903, NM(205), SITE(106367), t161904, uint32_t(3)); }); });
(void)({ const Value t161906[] = {K_70313, P14_70316, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_70318}; call(G.steam_2688, undefined, t161906, uint32_t(8)); });
(void)({ const Value t161907[] = {K_70313, P14_70316, ({ const Value t161908 = global(NM(126), SITE(106368)); ({ const Value t161909[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11562, "", 2, {}, 2))}; invoke(t161908, NM(127), SITE(106369), t161909, uint32_t(2)); }); }), s2_70318}; call(G.trees_2748, undefined, t161907, uint32_t(4)); });
return undefined;
}
// tetra 92253
Value w11617(const Call& c) { (void)c;     Value P14_70768 = c[0]; Value a2_70769 = c[1]; Value b_70770 = c[2]; Value q2_70771 = c[3]; Value t163328 = c[4]; if (t163328.undef()) t163328 = Value(1.0); Value k_70772 = t163328; 
(void)({ const Value t163329 = P14_70768; ({ const Value t163330[] = {listed({listed({Value((num(a2_70769) - (1.0 * num(k_70772)))), b_70770}), listed({Value((num(a2_70769) - (0.55 * num(k_70772)))), add(b_70770, Value((0.15 * num(k_70772))))}), listed({Value((num(a2_70769) - (0.25 * num(k_70772)))), add(b_70770, Value((0.8 * num(k_70772))))}), listed({Value((num(a2_70769) - (0.28 * num(k_70772)))), add(b_70770, Value((1.6 * num(k_70772))))}), listed({add(a2_70769, Value((0.28 * num(k_70772)))), add(b_70770, Value((1.6 * num(k_70772))))}), listed({add(a2_70769, Value((0.25 * num(k_70772)))), add(b_70770, Value((0.8 * num(k_70772))))}), listed({add(a2_70769, Value((0.55 * num(k_70772)))), add(b_70770, Value((0.15 * num(k_70772))))}), listed({add(a2_70769, Value((1.0 * num(k_70772)))), b_70770}), listed({add(a2_70769, Value((0.8 * num(k_70772)))), Value((num(b_70770) - (0.4 * num(k_70772))))}), listed({a2_70769, add(b_70770, Value((0.1 * num(k_70772))))}), listed({Value((num(a2_70769) - (0.8 * num(k_70772)))), Value((num(b_70770) - (0.4 * num(k_70772))))})}), q2_70771}; invoke(t163329, NM(203), SITE(107084), t163330, uint32_t(2)); }); });
return undefined;
}
// function 94682
Value w11832(const Call& c) { (void)c;     Value r_71923 = c[0]; 
return listed({r_71923, ({ const Value t166227 = get(r_71923, NM(1107), SITE(108682)); !t166227.none() ? t166227 : Value(1.0); })});
}
// function 96386
Value w11979(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value G14_72624 = c.fn->held_()[0]; const Value pick7_72623 = c.fn->held_()[1]; const Value K_72621 = c.fn->held_()[2];  Value c2_72625 = c[0]; 
Box* see3_72629 = box();
Value l_72626 = element(G14_72624, Jmod(num(pick7_72623), num(lengthOf(G14_72624, SITE(109578))))); Value sh2_72627 = ({ const Value t167399 = get(l_72626, NM(523), SITE(109579)); truthy(t167399) ? t167399 : l_72626; });
Box* W6_72628 = box(Value(1.0));
see3_72629->v = Value(function(w11980, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_72629), 0), Value(reinterpret_cast<uint64_t>(W6_72628), 0)}, 2));
(void)f11980(sh2_72627, see3_72629, W6_72628);
(void)({ const Value t167400 = W6_72628->v; set(self, NM(263), t167400, SITE(109580)); t167400; });
double k_72630 = (({ double t167401 = G.CELL9_2948; (t167401 / num(W6_72628->v)); }) * 0.97);
(void)({ const Value t167402 = c2_72625; ({ const Value t167403[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t167402, NM(1008), SITE(109581), t167403, uint32_t(6)); }); });
(void)({ const Value t167404 = c2_72625; invoke(t167404, NM(132), SITE(109582), nullptr, uint32_t(0)); });
(void)({ const Value t167405 = K_72621; ({ const Value t167406[] = {c2_72625, l_72626, Value((G.CELL9_2948 / 2.0)), Value((G.CELL9_2948 - 1.0)), Value(k_72630)}; invoke(t167405, NM(242), SITE(109583), t167406, uint32_t(5)); }); });
Value g_72631 = ({ const Value t167407 = c2_72625; ({ const Value t167408[] = {Value(0.0), Value(G.CELL9_2948), Value(0.0), Value((G.CELL9_2948 - k_72630))}; invoke(t167407, NM(225), SITE(109584), t167408, uint32_t(4)); }); });
(void)({ const Value t167409 = g_72631; ({ const Value t167410[] = {Value(0.0), TX(7957)}; invoke(t167409, NM(226), SITE(109585), t167410, uint32_t(2)); }); });
(void)({ const Value t167411 = g_72631; ({ const Value t167412[] = {Value(0.5), TX(7958)}; invoke(t167411, NM(226), SITE(109586), t167412, uint32_t(2)); }); });
(void)({ const Value t167413 = g_72631; ({ const Value t167414[] = {Value(1.0), TX(1341)}; invoke(t167413, NM(226), SITE(109587), t167414, uint32_t(2)); }); });
(void)({ const Value t167415 = g_72631; set(c2_72625, NM(49), t167415, SITE(109588)); t167415; });
(void)({ const Value t167416 = c2_72625; invoke(t167416, NM(134), SITE(109589), nullptr, uint32_t(0)); });
if (!truthy(get(G14_72624, NM(240), SITE(109590)))) {
{
(void)({ const Value t167417 = TX(7959); set(c2_72625, NM(131), t167417, SITE(109591)); t167417; });
(void)({ const double t167418 = 1.0; set(c2_72625, NM(135), Value(t167418), SITE(109592)); t167418; });
(void)({ const Value t167419 = c2_72625; invoke(t167419, NM(136), SITE(109593), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// free4 96441
bool f11985(Value s2_72679, Value tun_72663, Value bri_72664) { 
return (!truthy(({ const Value t167583 = tun_72663; ({ const Value t167584[] = {Value(function(w11986, "", 1, {s2_72679}, 2))}; invoke(t167583, NM(8), SITE(109706), t167584, uint32_t(1)); }); })) && !truthy(({ const Value t167585 = bri_72664; ({ const Value t167586[] = {Value(function(w11987, "", 1, {s2_72679}, 2))}; invoke(t167585, NM(8), SITE(109707), t167586, uint32_t(1)); }); })));
}
// linesOf 96539
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value w_72768 = c[0]; Value q2_72769 = c[1]; Value side7_72770 = c[2]; 
Value m3_72771 = ({ const Value t167625 = G.LINES2_2971; ({ const Value t167626[] = {w_72768}; invoke(t167625, NM(147), SITE(109751), t167626, uint32_t(1)); }); });
if (!truthy(m3_72771)) {
(void)({ const Value t167627 = G.LINES2_2971; ({ const Value t167628[] = {w_72768, (m3_72771 = construct(global(NM(369), SITE(109752)), nullptr, uint32_t(0)))}; invoke(t167627, NM(150), SITE(109753), t167628, uint32_t(2)); }); });
}
Value id_72772 = add(({ Value t167631 = (({ Value t167629 = get(q2_72769, NM(100), SITE(109754)); !equal(t167629, ({ 0.0; undefined; })); }) ? TX(1748) : TX(1500)); add(t167631, Value(Jround(num(({ const Value t167630 = get(q2_72769, NM(100), SITE(109755)); !t167630.none() ? t167630 : get(q2_72769, NM(81), SITE(109756)); }))))); }), side7_72770);
Box* l_72773 = box(({ const Value t167632 = m3_72771; ({ const Value t167633[] = {id_72772}; invoke(t167632, NM(147), SITE(109757), t167633, uint32_t(1)); }); }));
if (!truthy(l_72773->v)) {
{
Value Q_72774 = ({ const Value t167634[] = {w_72768, q2_72769, side7_72770}; call(G.place32_2456, undefined, t167634, uint32_t(3)); }); Value mid6_72775 = (({ Value t167636 = get(q2_72769, NM(100), SITE(109761)); !equal(t167636, ({ 0.0; undefined; })); }) ? Value((num(({ Value t167635 = get(q2_72769, NM(100), SITE(109758)); add(t167635, get(q2_72769, NM(169), SITE(109759))); })) / 2.0)) : get(q2_72769, NM(1027), SITE(109760)));
(void)(l_72773->v = made(SHAPE(1797), {Q_72774, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t167637 = add(mid6_72775, Value(1.0)); f3074(w_72768, Q_72774, mid6_72775, t167637, Value(function(w12001, "", 2, {Value(reinterpret_cast<uint64_t>(l_72773), 0)}, 2)), undefined); });
if (less(get(m3_72771, NM(148), SITE(109762)), Value(60.0), 1)) {
(void)({ const Value t167638 = m3_72771; invoke(t167638, NM(149), SITE(109763), nullptr, uint32_t(0)); });
}
(void)({ const Value t167639 = m3_72771; ({ const Value t167640[] = {id_72772, l_72773->v}; invoke(t167639, NM(150), SITE(109764), t167640, uint32_t(2)); }); });
}
}
return l_72773->v;
}
// grow3 96835
Value f12083(Value p_73128, double i_73129) { 
return listed({({ Value t168276 = element(p_73128, 0.0); add(t168276, element(listed({Value((-0.7)), Value((-0.7)), Value((-0.35)), Value(0.35), Value(0.7), Value(0.7)}), i_73129)); }), ({ Value t168277 = element(p_73128, 1.0); add(t168277, element(listed({Value(0.0), Value(0.35), Value(0.7), Value(0.7), Value(0.35), Value(0.0)}), i_73129)); })});
}
// function 97078
Value w12139(const Call& c) { (void)c;   Box* s2_73471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_73473 = c[0]; 
return Value((({ Value t168676 = s2_73471->v; less(t168676, Value((num(get(e_73473, NM(100), SITE(110347))) - 2.0)), 1); }) && ({ Value t168677 = s2_73471->v; less(t168677, add(get(e_73473, NM(169), SITE(110348)), Value(2.0)), 0); })));
}
// function 97087
Value w12140(const Call& c) { (void)c;     Value v_73477 = c[0]; 
return Value((num(v_73477) / 255.0));
}
// far 97360
Value w12225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73840 = c[0]; 
Value a2_73841 = ({ const Value t169133 = get(get(self, NM(524), SITE(110711)), NM(100), SITE(110712)); !t169133.none() ? t169133 : get(get(self, NM(524), SITE(110713)), NM(81), SITE(110714)); }); Value b_73842 = ({ const Value t169134 = get(get(self, NM(524), SITE(110715)), NM(169), SITE(110716)); !t169134.none() ? t169134 : get(get(self, NM(524), SITE(110717)), NM(82), SITE(110718)); });
return Value((less(s2_73840, a2_73841, 0) ? (num(a2_73841) - num(s2_73840)) : (less(s2_73840, b_73842, 1) ? (num(s2_73840) - num(b_73842)) : 0.0)));
}
// beside3 98414
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value p_74220 = c[0]; Value l_74221 = c[1]; 
double g_74222 = 1000000000.0; double y02_74223 = 1000000000.0; double y12_74224 = (-1000000000.0);
for (Walk t169750(p_74220); t169750.next();) { Value q2_74225 = t169750.now();
{
(void)(y02_74223 = ({ double t169751 = y02_74223; Jmin(t169751, num(element(q2_74225, 1.0))); }));
(void)(y12_74224 = ({ double t169752 = y12_74224; Jmax(t169752, num(element(q2_74225, 1.0))); }));
}
}
{ double e_74226 = 0.0;
for (; (e_74226 < 4.0); (e_74226 = (e_74226 + 1.0))) {
{
Value s2_74227 = ({ const Value t169754[] = {p_74220, ({ const Value t169755[] = {({ const Value t169756[] = {element(l_74221, 1.0), element(l_74221, 3.0), Value((e_74226 / 3.0))}; call(G.mix_26, undefined, t169756, uint32_t(3)); }), Value((y02_74223 + 0.01)), Value((y12_74224 - 0.01))}; call(G.clamp_25, undefined, t169755, uint32_t(3)); })}; call(G.span5_2980, undefined, t169754, uint32_t(2)); });
if (truthy(s2_74227)) {
(void)(g_74222 = ({ double t169764 = g_74222; Jmin(t169764, ({ double t169763 = ({ double t169759 = ({ Value t169757 = element(s2_74227, 0.0); (num(t169757) - num(element(l_74221, 2.0))); }); Jmax(Jmax(0.0, t169759), ({ Value t169758 = element(l_74221, 0.0); (num(t169758) - num(element(s2_74227, 1.0))); })); }); Jhypot(t169763, ({ double t169762 = ({ double t169760 = y02_74223; (t169760 - num(element(l_74221, 3.0))); }); Jmax(Jmax(0.0, t169762), ({ Value t169761 = element(l_74221, 1.0); (num(t169761) - y12_74224); })); })); })); }));
}
}
} }
return Value(g_74222);
}
// TREE 98867
Value w12316(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3078);
}
// mild 100106
Value w12381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74467 = c[0]; Value d_74468 = c[1]; Value h4_74469 = c[2]; 
Value m3_74470 = get(get(self, NM(32), SITE(111719)), NM(63), SITE(111720)); double k_74471 = (1.0 - num(({ const Value t170410[] = {Value(({ double t170412 = ((num(get(m3_74470, NM(81), SITE(111721))) - 60.0) - num(X_74467)); Jmax(Jmax(t170412, (({ double t170411 = (num(X_74467) - num(get(m3_74470, NM(81), SITE(111722)))); (t170411 - num(get(m3_74470, NM(82), SITE(111723)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_28, undefined, t170410, uint32_t(3)); })));
if ((k_74471 <= 0.0)) {
return h4_74469;
}
Value H5_74472 = ({ const Value t170413 = get(self, NM(32), SITE(111724)); ({ const Value t170414[] = {X_74467}; invoke(t170413, NM(338), SITE(111725), t170414, uint32_t(1)); }); }); double r_74473 = ({ double t170415 = (Jmax(0.0, (num(d_74468) - 14.0)) * 0.045); (t170415 + (Jmax(0.0, (num(d_74468) - 130.0)) * 0.22)); });
return ({ const Value t170416[] = {h4_74469, ({ const Value t170417[] = {h4_74469, Value(((num(H5_74472) - r_74473) - 0.06)), add(H5_74472, Value(r_74473))}; call(G.clamp_25, undefined, t170417, uint32_t(3)); }), Value(k_74471)}; call(G.mix_26, undefined, t170416, uint32_t(3)); });
}
// inTun 100236
Value f12409(double s2_74637, Value tun_74616) { 
return ({ const Value t170839 = tun_74616; ({ const Value t170840[] = {Value(function(w12410, "", 1, {Value(s2_74637)}, 2))}; invoke(t170839, NM(326), SITE(112083), t170840, uint32_t(1)); }); });
}
// W6 100352
Value f12430(Value e_74732, Value a2_74726, Value b_74727, Value step3_74599) { 
return listed({({ double t170923 = Jmod(num(get(a2_74726, NM(81), SITE(112185))), 4000.0); add(Value(t170923), (equal(e_74732, b_74727) ? step3_74599 : Value(0.0))); }), Value((equal(e_74732, b_74727) ? (0.5 * num(get(b_74727, NM(734), SITE(112186)))) : (0.5 * num(get(a2_74726, NM(734), SITE(112187))))))});
}
// function 100408
Value w12444(const Call& c) { (void)c;     Value i_74776 = c[0]; 
return Value(equal(get(i_74776, NM(9), SITE(112275)), TX(41)));
}
// function 100664
Value w12493(const Call& c) { (void)c;   const Value X_75049 = c.fn->held_()[0]; const Value side7_75036 = c.fn->held_()[1]; const Value z_75039 = c.fn->held_()[2];  Value q3_75074 = c[0]; 
return Value(((((std::fabs((num(X_75049) - num(get(q3_75074, NM(81), SITE(112701))))) < 24.0) && less(side7_75036, Value(0.0), 1)) && less(z_75039, Value(110.0), 0)) && equal(get(q3_75074, NM(9), SITE(112702)), TX(17))));
}
// function 100811
Value w12517(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value K_75209 = c[0]; 
return (truthy(get(i_75174, NM(493), SITE(113335))) ? ({ const Value t172056 = K_75209; ({ const Value t172057[] = {get(i_75174, NM(78), SITE(113331))}; invoke(t172056, NM(1331), SITE(113332), t172057, uint32_t(1)); }); }) : ({ const Value t172058 = K_75209; ({ const Value t172059[] = {get(i_75174, NM(78), SITE(113333)), Value(function(w12518, "", 0, {}, 2))}; invoke(t172058, NM(353), SITE(113334), t172059, uint32_t(2)); }); }));
}
// wrap 101230
Value w12579(const Call& c) { (void)c;     Value d_75629 = c[0]; 
return Value((num(d_75629) - ((2.0 * M_PI) * Jround(((num(d_75629) / 2.0) / M_PI)))));
}
// soft8 101726
Value w12635(const Call& c) { Globals& G = *now_; (void)c;     Value t_75890 = c[0]; 
(void)(t_75890 = ({ const Value t173370[] = {t_75890}; call(G.clamp_25, undefined, t173370, uint32_t(1)); }));
return Value((1.0 - ({ double t173372 = ({ Value t173371 = t_75890; (num(t173371) * num(t_75890)); }); (t173372 * (3.0 - (2.0 * num(t_75890)))); })));
}
// function 102726
Value w12662(const Call& c) { Globals& G = *now_; (void)c;   const Value p_75989 = c.fn->held_()[0]; const Value o_75990 = c.fn->held_()[1];  Value q2_75991 = c[0]; Value i_75992 = c[1]; 
if (((!truthy(element(q2_75991, 2.0)) || !truthy(i_75992)) || equal(i_75992, Value((num(lengthOf(p_75989, SITE(114670))) - 1.0))))) {
return ({ const Value t173480 = o_75990; ({ const Value t173481[] = {listed({element(q2_75991, 0.0), element(q2_75991, 1.0)})}; invoke(t173480, NM(5), SITE(114671), t173481, uint32_t(1)); }); });
}
Value a2_75994 = f12663(element(p_75989, (num(i_75992) - 1.0)), q2_75991); Value b_75995 = f12663(element(p_75989, add(i_75992, Value(1.0))), q2_75991);
if ((equal(i_75992, Value((num(lengthOf(p_75989, SITE(114672))) - 2.0))) && !truthy(element(element(p_75989, add(i_75992, Value(1.0))), 0.0)))) {
{
Value h4_75999 = element(element(p_75989, add(i_75992, Value(1.0))), 1.0);
{ double t_76002 = 0.0;
for (; (t_76002 < 1.01); (void)(t_76002 = (t_76002 + 0.2))) {
(void)({ const Value t173483 = o_75990; ({ const Value t173484[] = {listed({({ const Value t173485[] = {Value(({ double t173492 = ({ double t173489 = ({ Value t173486 = element(a2_75994, 0.0); (num(t173486) * Jpow((1.0 - t_76002), 2.0)); }); (t173489 + ({ double t173488 = ({ double t173487 = (2.0 * num(element(q2_75991, 0.0))); (t173487 * t_76002); }); (t173488 * (1.0 - t_76002)); })); }); (t173492 + ({ double t173491 = ({ Value t173490 = element(b_75995, 0.0); (num(t173490) * t_76002); }); (t173491 * t_76002); })); }))}; call(G.N4_3159, undefined, t173485, uint32_t(1)); }), ({ const Value t173493[] = {Value(({ double t173500 = ({ double t173497 = ({ Value t173494 = element(a2_75994, 1.0); (num(t173494) * Jpow((1.0 - t_76002), 2.0)); }); (t173497 + ({ double t173496 = ({ double t173495 = (2.0 * num(element(q2_75991, 1.0))); (t173495 * t_76002); }); (t173496 * (1.0 - t_76002)); })); }); (t173500 + ({ double t173499 = ({ Value t173498 = element(b_75995, 1.0); (num(t173498) * t_76002); }); (t173499 * t_76002); })); }))}; call(G.N4_3159, undefined, t173493, uint32_t(1)); })})}; invoke(t173483, NM(5), SITE(114673), t173484, uint32_t(1)); }); });
} }
const Value t173501 = listOf(element(o_75990, (num(lengthOf(o_75990, SITE(114674))) - 1.0))); Value x_76000 = element(t173501, 0.0); Value y_76001 = element(t173501, 1.0);
for (Walk t173502(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t173502.next();) { Value t_76003 = t173502.now();
(void)({ const Value t173503 = o_75990; ({ const Value t173504[] = {listed({({ const Value t173505[] = {Value((num(x_76000) * num(t_76003)))}; call(G.N4_3159, undefined, t173505, uint32_t(1)); }), ({ const Value t173506[] = {Value((num(h4_75999) - (((num(h4_75999) - num(y_76001)) * num(t_76003)) * num(t_76003))))}; call(G.N4_3159, undefined, t173506, uint32_t(1)); })})}; invoke(t173503, NM(5), SITE(114675), t173504, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_76004 = 0.0;
for (; (t_76004 < 1.01); (void)(t_76004 = (t_76004 + 0.2))) {
(void)({ const Value t173508 = o_75990; ({ const Value t173509[] = {listed({({ const Value t173510[] = {Value(({ double t173517 = ({ double t173514 = ({ Value t173511 = element(a2_75994, 0.0); (num(t173511) * Jpow((1.0 - t_76004), 2.0)); }); (t173514 + ({ double t173513 = ({ double t173512 = (2.0 * num(element(q2_75991, 0.0))); (t173512 * t_76004); }); (t173513 * (1.0 - t_76004)); })); }); (t173517 + ({ double t173516 = ({ Value t173515 = element(b_75995, 0.0); (num(t173515) * t_76004); }); (t173516 * t_76004); })); }))}; call(G.N4_3159, undefined, t173510, uint32_t(1)); }), ({ const Value t173518[] = {Value(({ double t173525 = ({ double t173522 = ({ Value t173519 = element(a2_75994, 1.0); (num(t173519) * Jpow((1.0 - t_76004), 2.0)); }); (t173522 + ({ double t173521 = ({ double t173520 = (2.0 * num(element(q2_75991, 1.0))); (t173520 * t_76004); }); (t173521 * (1.0 - t_76004)); })); }); (t173525 + ({ double t173524 = ({ Value t173523 = element(b_75995, 1.0); (num(t173523) * t_76004); }); (t173524 * t_76004); })); }))}; call(G.N4_3159, undefined, t173518, uint32_t(1)); })})}; invoke(t173508, NM(5), SITE(114676), t173509, uint32_t(1)); }); });
} }
return undefined;
}
// slats 102932
Value w12676(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76045 = c[0]; Value y02_76046 = c[1]; Value y12_76047 = c[2]; Value n3_76048 = c[3]; Value w_76049 = c[4]; Value t173603 = c[5]; if (t173603.undef()) t173603 = w_76049; Value w1_76050 = t173603; Value t173604 = c[6]; if (t173604.undef()) t173604 = TX(2318); Value col_76051 = t173604; Value t173605 = c[7]; if (t173605.undef()) t173605 = Value(0.7); Value a2_76052 = t173605; Value t173606 = c[8]; if (t173606.undef()) t173606 = Value(0.8); Value t_76053 = t173606; 
{ double i_76054 = 0.0;
for (; less(Value(i_76054), n3_76048, 0); (i_76054 = (i_76054 + 1.0))) {
{
Value y_76055 = ({ const Value t173608[] = {y02_76046, y12_76047, Value(((i_76054 + 0.5) / num(n3_76048)))}; call(G.I_3160, undefined, t173608, uint32_t(3)); }); Value x_76056 = ({ const Value t173609[] = {w_76049, w1_76050, Value(((i_76054 + 0.5) / num(n3_76048)))}; call(G.I_3160, undefined, t173609, uint32_t(3)); });
(void)({ const Value t173610 = P14_76045; ({ const Value t173611[] = {glue({TX(2295), ({ const Value t173612[] = {Value((-num(x_76056)))}; call(G.N4_3159, undefined, t173612, uint32_t(1)); }), TX(25), ({ const Value t173613[] = {y_76055}; call(G.N4_3159, undefined, t173613, uint32_t(1)); }), TX(2296), ({ const Value t173614[] = {x_76056}; call(G.N4_3159, undefined, t173614, uint32_t(1)); }), TX(25), ({ const Value t173615[] = {y_76055}; call(G.N4_3159, undefined, t173615, uint32_t(1)); })}), t_76053, col_76051, a2_76052}; invoke(t173610, NM(156), SITE(114712), t173611, uint32_t(4)); }); });
}
} }
return undefined;
}
// over 103366
Value w12709(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76122 = c[0]; 
(void)({ const Value t173996[] = {P14_76122, Value(52.0), Value(150.0), Value(159.0), G.BLU_3197}; call(G.beam_3196, undefined, t173996, uint32_t(5)); });
return undefined;
}
// function 104295
Value w12776(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76281 = c.fn->held_()[0];   
return ({ const Value t175026 = P14_76281; ({ const Value t175027[] = {({ const Value t175028[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3162, undefined, t175028, uint32_t(4)); }), TX(1408), Value(0.5)}; invoke(t175026, NM(154), SITE(115107), t175027, uint32_t(3)); }); });
}
// lid 105488
Value w12866(const Call& c) { (void)c;     Value P14_76479 = c[0]; 
Value t_76480 = TX(8179);
(void)({ const Value t176206 = P14_76479; ({ const Value t176207[] = {t_76480, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t176206, NM(154), SITE(115446), t176207, uint32_t(2)); }); });
(void)({ const Value t176208 = P14_76479; ({ const Value t176209[] = {t_76480, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t176208, NM(192), SITE(115447), t176209, uint32_t(4)); }); });
return undefined;
}
// back 105899
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76576 = c[0]; 
(void)({ const Value t176616 = P14_76576; ({ const Value t176617[] = {({ const Value t176618[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3161, undefined, t176618, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t176616, NM(192), SITE(115577), t176617, uint32_t(4)); }); });
{ double x_76577 = 14.0;
for (; (x_76577 < 116.0); (void)(x_76577 = (x_76577 + 25.0))) {
(void)({ const Value t176620 = P14_76576; ({ const Value t176621[] = {glue({TX(2295), Value(x_76577), TX(8204), ({ const Value t176622[] = {Value((x_76577 * 1.07))}; call(G.N4_3159, undefined, t176622, uint32_t(1)); }), TX(8205)}), Value(3.0), TX(1400), Value(0.8)}; invoke(t176620, NM(1709), SITE(115578), t176621, uint32_t(4)); }); });
(void)({ const Value t176623 = P14_76576; ({ const Value t176624[] = {glue({TX(2295), Value((x_76577 + 1.8)), TX(8204), ({ const Value t176625[] = {Value(((x_76577 * 1.07) + 1.8))}; call(G.N4_3159, undefined, t176625, uint32_t(1)); }), TX(8205)}), Value(0.7), TX(1551), Value(0.35)}; invoke(t176623, NM(1709), SITE(115579), t176624, uint32_t(4)); }); });
} }
(void)({ const Value t176626 = P14_76576; ({ const Value t176627[] = {({ const Value t176628[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176628, uint32_t(5)); }), TX(1339)}; invoke(t176626, NM(154), SITE(115580), t176627, uint32_t(2)); }); });
(void)({ const Value t176629 = P14_76576; ({ const Value t176630[] = {({ const Value t176631[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176631, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t176629, NM(156), SITE(115581), t176630, uint32_t(4)); }); });
(void)({ const Value t176632 = P14_76576; ({ const Value t176633[] = {({ const Value t176634[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3162, undefined, t176634, uint32_t(5)); }), Value(1.0), TX(2299), Value(0.8)}; invoke(t176632, NM(156), SITE(115582), t176633, uint32_t(4)); }); });
(void)f4076(P14_76576, Value(126.0), MISSING);
(void)({ const Value t176635[] = {P14_76576, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3251, undefined, t176635, uint32_t(4)); });
return undefined;
}
// lid 105926
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76580 = c[0]; 
(void)({ const Value t176643 = P14_76580; ({ const Value t176644[] = {({ const Value t176645[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3162, undefined, t176645, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t176643, NM(154), SITE(115585), t176644, uint32_t(2)); }); });
return undefined;
}
// function 106859
Value w12964(const Call& c) { (void)c;     Value __76776 = c[0]; Value i_76777 = c[1]; 
return Value(double(i32(num(i_76777)) & i32(1.0)));
}
// lid 107234
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76841 = c[0]; 
(void)({ const Value t178285 = P14_76841; ({ const Value t178286[] = {({ const Value t178287[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3162, undefined, t178287, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178285, NM(154), SITE(116131), t178286, uint32_t(3)); }); });
return undefined;
}
// draw 110733
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77798 = c[0]; 
for (Walk t184998(listed({Value((-1.0)), Value(1.0)})); t184998.next();) { Value k_77800 = t184998.now();
(void)({ const Value t184999[] = {P14_77798, listed({listed({Value((num(k_77800) * 5.0)), Value(2.4)}), listed({Value((num(k_77800) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3328, undefined, t184999, uint32_t(5)); });
}
(void)({ const Value t185000[] = {P14_77798, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3328, undefined, t185000, uint32_t(5)); });
(void)({ const Value t185001[] = {P14_77798, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3327, undefined, t185001, uint32_t(4)); });
Value h4_77799 = ({ const Value t185002[] = {TX(9533)}; call(G.half2_3316, undefined, t185002, uint32_t(1)); });
(void)({ const Value t185003 = P14_77798; ({ const Value t185004[] = {h4_77799, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t185003, NM(192), SITE(118406), t185004, uint32_t(4)); }); });
(void)({ const Value t185005 = P14_77798; ({ const Value t185006[] = {h4_77799, Value(0.4), TX(1408), Value(0.8)}; invoke(t185005, NM(156), SITE(118407), t185006, uint32_t(4)); }); });
(void)({ const Value t185007 = P14_77798; ({ const Value t185008[] = {({ const Value t185009[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3320, undefined, t185009, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t185007, NM(156), SITE(118408), t185008, uint32_t(4)); }); });
return undefined;
}
// front 111084
Value w13189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77844 = c[0]; 
(void)({ const Value t185737 = P14_77844; ({ const Value t185738[] = {({ const Value t185739[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box5_3321, undefined, t185739, uint32_t(4)); }), TX(1408)}; invoke(t185737, NM(154), SITE(118643), t185738, uint32_t(2)); }); });
(void)({ const Value t185740 = P14_77844; ({ const Value t185741[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t185740, NM(513), SITE(118644), t185741, uint32_t(3)); }); });
(void)({ const Value t185742 = P14_77844; ({ const Value t185743[] = {({ const Value t185744[] = {TX(9700)}; call(G.half2_3316, undefined, t185744, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2304)})})}; invoke(t185742, NM(192), SITE(118645), t185743, uint32_t(4)); }); });
(void)({ const Value t185745[] = {P14_77844, ({ const Value t185746[] = {G.E59f_3357}; call(G.half2_3316, undefined, t185746, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3323, undefined, t185745, uint32_t(6)); });
(void)({ const Value t185747[] = {P14_77844, ({ const Value t185748[] = {TX(9701)}; call(G.half2_3316, undefined, t185748, uint32_t(1)); }), ({ const Value t185749[] = {TX(9702)}; call(G.half2_3316, undefined, t185749, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3325, undefined, t185747, uint32_t(5)); });
(void)({ const Value t185750 = P14_77844; ({ const Value t185751[] = {({ const Value t185752[] = {TX(9703)}; call(G.shut_3318, undefined, t185752, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185750, NM(169), SITE(118646), t185751, uint32_t(3)); }); });
(void)({ const Value t185753 = P14_77844; ({ const Value t185754[] = {({ const Value t185755[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box5_3321, undefined, t185755, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t185753, NM(154), SITE(118647), t185754, uint32_t(3)); }); });
(void)({ const Value t185756 = P14_77844; ({ const Value t185757[] = {({ const Value t185758[] = {TX(9704)}; call(G.run4_3319, undefined, t185758, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185756, NM(156), SITE(118648), t185757, uint32_t(4)); }); });
(void)({ const Value t185759 = P14_77844; ({ const Value t185760[] = {({ const Value t185761[] = {TX(9705)}; call(G.run4_3319, undefined, t185761, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185759, NM(156), SITE(118649), t185760, uint32_t(4)); }); });
(void)({ const Value t185762 = P14_77844; ({ const Value t185763[] = {({ const Value t185764[] = {TX(9706)}; call(G.half2_3316, undefined, t185764, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(0.45), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t185762, NM(192), SITE(118650), t185763, uint32_t(4)); }); });
(void)({ const Value t185765 = P14_77844; ({ const Value t185766[] = {({ const Value t185767[] = {TX(9707)}; call(G.run4_3319, undefined, t185767, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t185765, NM(1709), SITE(118651), t185766, uint32_t(4)); }); });
(void)({ const Value t185768 = P14_77844; ({ const Value t185769[] = {({ const Value t185770[] = {TX(9708)}; call(G.run4_3319, undefined, t185770, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.4)}; invoke(t185768, NM(1709), SITE(118652), t185769, uint32_t(4)); }); });
(void)({ const Value t185771 = P14_77844; ({ const Value t185772[] = {({ const Value t185773[] = {TX(9709)}; call(G.shut_3318, undefined, t185773, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185771, NM(1710), SITE(118653), t185772, uint32_t(4)); }); });
(void)({ const Value t185774 = P14_77844; ({ const Value t185775[] = {({ const Value t185776[] = {TX(9710)}; call(G.arch_3317, undefined, t185776, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185774, NM(156), SITE(118654), t185775, uint32_t(4)); }); });
(void)({ const Value t185777 = P14_77844; ({ const Value t185778[] = {({ const Value t185779[] = {TX(9711)}; call(G.half2_3316, undefined, t185779, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t185777, NM(154), SITE(118655), t185778, uint32_t(3)); }); });
Value o_77845 = TX(9712);
(void)({ const Value t185780 = P14_77844; ({ const Value t185781[] = {({ const Value t185782[] = {o_77845}; call(G.shut_3318, undefined, t185782, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t185780, NM(169), SITE(118656), t185781, uint32_t(3)); }); });
(void)({ const Value t185783 = P14_77844; ({ const Value t185784[] = {TX(8000), ({ const Value t185785[] = {TX(9713)}; call(G.shut_3318, undefined, t185785, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t185783, NM(217), SITE(118657), t185784, uint32_t(3)); }); });
(void)({ const Value t185786 = P14_77844; ({ const Value t185787[] = {TX(166), ({ const Value t185788[] = {TX(9714)}; call(G.shut_3318, undefined, t185788, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t185786, NM(217), SITE(118658), t185787, uint32_t(3)); }); });
(void)({ const Value t185789 = P14_77844; ({ const Value t185790[] = {({ const Value t185791[] = {TX(9714)}; call(G.shut_3318, undefined, t185791, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.26)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t185789, NM(1710), SITE(118659), t185790, uint32_t(4)); }); });
(void)({ const Value t185792 = P14_77844; ({ const Value t185793[] = {TX(1711), ({ const Value t185794[] = {TX(9715)}; call(G.shut_3318, undefined, t185794, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t185792, NM(217), SITE(118660), t185793, uint32_t(3)); }); });
for (Walk t185795(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t185795.next();) { Value x_77846 = t185795.now();
(void)({ const Value t185796 = P14_77844; ({ const Value t185797[] = {glue({TX(2295), x_77846, TX(9716)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t185796, NM(1709), SITE(118661), t185797, uint32_t(4)); }); });
}
(void)({ const Value t185798 = P14_77844; ({ const Value t185799[] = {({ const Value t185800[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3320, undefined, t185800, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.3)}; invoke(t185798, NM(1709), SITE(118662), t185799, uint32_t(4)); }); });
for (Walk t185801(listed({Value(36.0), Value(39.6)})); t185801.next();) { Value x_77847 = t185801.now();
(void)({ const Value t185802 = P14_77844; ({ const Value t185803[] = {glue({TX(2295), x_77847, TX(9717), Value((less(x_77847, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2304), Value(0.4)}; invoke(t185802, NM(1709), SITE(118663), t185803, uint32_t(4)); }); });
}
(void)({ const Value t185804 = P14_77844; ({ const Value t185805[] = {({ const Value t185806[] = {TX(9718)}; call(G.half2_3316, undefined, t185806, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.02)}), listed({Value(0.86), TX(1339), Value(0.42)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185804, NM(192), SITE(118664), t185805, uint32_t(4)); }); });
(void)({ const Value t185807 = P14_77844; ({ const Value t185808[] = {({ const Value t185809[] = {TX(9719)}; call(G.arch_3317, undefined, t185809, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t185807, NM(156), SITE(118665), t185808, uint32_t(4)); }); });
for (Walk t185810(listed({Value(53.6), Value(50.4), Value(47.0)})); t185810.next();) { Value y_77848 = t185810.now();
(void)({ const Value t185811 = P14_77844; ({ const Value t185812[] = {({ const Value t185813[] = {glue({TX(8615), y_77848, TX(9720), y_77848, TX(9695), Value((num(y_77848) - 1.0))})}; call(G.arch_3317, undefined, t185813, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185811, NM(156), SITE(118666), t185812, uint32_t(4)); }); });
}
(void)({ const Value t185814 = P14_77844; ({ const Value t185815[] = {({ const Value t185816[] = {TX(9721)}; call(G.half2_3316, undefined, t185816, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2304)}), listed({Value(0.5), TX(1408)}), listed({Value(1.0), TX(1408)})})}; invoke(t185814, NM(192), SITE(118667), t185815, uint32_t(4)); }); });
(void)({ const Value t185817 = P14_77844; ({ const Value t185818[] = {({ const Value t185819[] = {TX(9721)}; call(G.half2_3316, undefined, t185819, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t185817, NM(156), SITE(118668), t185818, uint32_t(4)); }); });
(void)({ const Value t185820 = P14_77844; ({ const Value t185821[] = {TX(9722), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t185820, NM(156), SITE(118669), t185821, uint32_t(4)); }); });
(void)({ const Value t185822 = P14_77844; ({ const Value t185823[] = {({ const Value t185824[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3320, undefined, t185824, uint32_t(3)); }), TX(1400)}; invoke(t185822, NM(169), SITE(118670), t185823, uint32_t(2)); }); });
(void)({ const Value t185825 = P14_77844; ({ const Value t185826[] = {({ const Value t185827[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3320, undefined, t185827, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1621), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t185825, NM(1710), SITE(118671), t185826, uint32_t(4)); }); });
(void)({ const Value t185828 = P14_77844; ({ const Value t185829[] = {({ const Value t185830[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3320, undefined, t185830, uint32_t(3)); }), TX(1408)}; invoke(t185828, NM(169), SITE(118672), t185829, uint32_t(2)); }); });
(void)({ const Value t185831 = P14_77844; ({ const Value t185832[] = {({ const Value t185833[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3320, undefined, t185833, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t185831, NM(169), SITE(118673), t185832, uint32_t(2)); }); });
(void)({ const Value t185834 = P14_77844; ({ const Value t185835[] = {({ const Value t185836[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3320, undefined, t185836, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t185834, NM(1710), SITE(118674), t185835, uint32_t(4)); }); });
(void)({ const Value t185837 = P14_77844; ({ const Value t185838[] = {TX(9723), Value(0.25), TX(2304), Value(0.5)}; invoke(t185837, NM(1709), SITE(118675), t185838, uint32_t(4)); }); });
(void)({ const Value t185839 = P14_77844; ({ const Value t185840[] = {({ const Value t185841[] = {TX(9724)}; call(G.shut_3318, undefined, t185841, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1408)})})}; invoke(t185839, NM(1710), SITE(118676), t185840, uint32_t(4)); }); });
(void)({ const Value t185842 = P14_77844; ({ const Value t185843[] = {({ const Value t185844[] = {TX(9724)}; call(G.shut_3318, undefined, t185844, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t185842, NM(1709), SITE(118677), t185843, uint32_t(4)); }); });
(void)({ const Value t185845 = P14_77844; ({ const Value t185846[] = {({ const Value t185847[] = {TX(9725)}; call(G.half2_3316, undefined, t185847, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185845, NM(192), SITE(118678), t185846, uint32_t(4)); }); });
(void)({ const Value t185848 = P14_77844; ({ const Value t185849[] = {({ const Value t185850[] = {TX(9726)}; call(G.arch_3317, undefined, t185850, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t185848, NM(156), SITE(118679), t185849, uint32_t(4)); }); });
(void)({ const Value t185851 = P14_77844; ({ const Value t185852[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t185851, NM(542), SITE(118680), t185852, uint32_t(4)); }); });
(void)({ const Value t185853 = P14_77844; ({ const Value t185854[] = {({ const Value t185855[] = {TX(9727)}; call(G.run4_3319, undefined, t185855, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185853, NM(1709), SITE(118681), t185854, uint32_t(4)); }); });
return undefined;
}
// c2 111809
Value f13215(double x_77956, double y_77957, double r_77958, Value k_77959, Value l_77960, Value P14_77949) { Globals& G = *now_; 
Value m3_77961 = (truthy(x_77956) ? TX(555) : TX(1330));
(void)({ const Value t187271 = P14_77949; const Value t187272 = element(t187271, m3_77961); ({ const Value t187273[] = {({ const Value t187274[] = {Value(x_77956), Value(y_77957), Value(r_77958)}; call(G.ov2_3320, undefined, t187274, uint32_t(3)); }), TX(1407)}; call(t187272, t187271, t187273, uint32_t(2)); }); });
(void)({ const Value t187275 = P14_77949; const Value t187276 = element(t187275, (truthy(x_77956) ? TX(9978) : TX(1340))); ({ const Value t187277[] = {({ const Value t187278[] = {Value(x_77956), Value(y_77957), Value(r_77958)}; call(G.ov2_3320, undefined, t187278, uint32_t(3)); }), Value((y_77957 - r_77958)), Value((y_77957 + r_77958)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; call(t187276, t187275, t187277, uint32_t(4)); }); });
(void)({ const Value t187279 = P14_77949; const Value t187280 = element(t187279, (truthy(x_77956) ? TX(8006) : TX(6139))); ({ const Value t187281[] = {({ const Value t187282[] = {Value(x_77956), Value(y_77957), Value(r_77958)}; call(G.ov2_3320, undefined, t187282, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; call(t187280, t187279, t187281, uint32_t(4)); }); });
(void)({ const Value t187283 = P14_77949; ({ const Value t187284[] = {k_77959, ({ const Value t187285[] = {Value(x_77956), Value(y_77957), Value((r_77958 * 0.82))}; call(G.ov2_3320, undefined, t187285, uint32_t(3)); }), l_77960}; invoke(t187283, NM(217), SITE(119151), t187284, uint32_t(3)); }); });
return undefined;
}
// function 113911
Value w13305(const Call& c) { (void)c;     Value n3_78470 = c[0]; 
return Value(num(({ const Value t190825 = n3_78470; ({ const Value t190826[] = {Value(2.0)}; invoke(t190825, NM(145), SITE(120515), t190826, uint32_t(1)); }); })));
}
// bonnet 114410
Value w13339(const Call& c) { (void)c;     Value P14_78636 = c[0]; 
Value d_78637 = TX(10894);
(void)({ const Value t191721 = P14_78636; ({ const Value t191722[] = {d_78637, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191721, NM(192), SITE(120863), t191722, uint32_t(4)); }); });
(void)({ const Value t191723 = P14_78636; ({ const Value t191724[] = {TX(10895), Value(0.8), TX(1400), Value(0.5)}; invoke(t191723, NM(156), SITE(120864), t191724, uint32_t(4)); }); });
(void)({ const Value t191725 = P14_78636; ({ const Value t191726[] = {TX(10896), Value(0.8), TX(1400), Value(0.5)}; invoke(t191725, NM(156), SITE(120865), t191726, uint32_t(4)); }); });
(void)({ const Value t191727 = P14_78636; ({ const Value t191728[] = {TX(10897), Value(0.8), TX(1408), Value(0.9)}; invoke(t191727, NM(156), SITE(120866), t191728, uint32_t(4)); }); });
(void)({ const Value t191729 = P14_78636; ({ const Value t191730[] = {TX(10898), Value(0.8), TX(1408), Value(0.9)}; invoke(t191729, NM(156), SITE(120867), t191730, uint32_t(4)); }); });
return undefined;
}
// draw 117876
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79498 = c[0]; 
(void)({ const Value t197870[] = {P14_79498, Value(3.4), Value(25.0)}; call(G.stalks_3330, undefined, t197870, uint32_t(3)); });
Value c2_79499 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t197871(listed({Value((-1.0)), Value(1.0)})); t197871.next();) { Value k_79501 = t197871.now();
{
(void)({ const Value t197872[] = {P14_79498, listed({listed({Value((num(k_79501) * 4.0)), Value(2.4)}), listed({Value((num(k_79501) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_79499}; call(G.spoke2_3328, undefined, t197872, uint32_t(5)); });
(void)({ const Value t197873 = P14_79498; ({ const Value t197874[] = {glue({TX(2295), Value((num(k_79501) * 8.0)), TX(12093), Value((num(k_79501) * 16.4)), TX(12094)}), Value(0.4), TX(1551), Value(0.25)}; invoke(t197873, NM(156), SITE(123202), t197874, uint32_t(4)); }); });
}
}
(void)({ const Value t197875[] = {P14_79498, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_79499}; call(G.spoke2_3328, undefined, t197875, uint32_t(5)); });
(void)({ const Value t197876[] = {P14_79498, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3327, undefined, t197876, uint32_t(4)); });
Value h4_79500 = ({ const Value t197877[] = {TX(12095)}; call(G.half2_3316, undefined, t197877, uint32_t(1)); });
(void)({ const Value t197878 = P14_79498; ({ const Value t197879[] = {h4_79500, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t197878, NM(192), SITE(123203), t197879, uint32_t(4)); }); });
(void)({ const Value t197880 = P14_79498; ({ const Value t197881[] = {h4_79500, Value(0.45), TX(1408), Value(0.8)}; invoke(t197880, NM(156), SITE(123204), t197881, uint32_t(4)); }); });
(void)({ const Value t197882 = P14_79498; ({ const Value t197883[] = {({ const Value t197884[] = {TX(12096)}; call(G.half2_3316, undefined, t197884, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.5)}; invoke(t197882, NM(156), SITE(123205), t197883, uint32_t(4)); }); });
return undefined;
}
// function 120482
Value w13656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_80435 = c.fn->held_()[0]; const Value m3_80471 = c.fn->held_()[1]; const Value id_80472 = c.fn->held_()[2];   
return ({ const Value t202251 = K_80435; ({ const Value t202252[] = {get(m3_80471, NM(76), SITE(125103)), get(m3_80471, NM(74), SITE(125104)), ({ Obj* t202253 = object(2); copyInto(t202253, ({ const Value t202254[] = {m3_80471, K_80435}; call(G.herdsman_1032, undefined, t202254, uint32_t(2)); })); t202253->put(NM(85), ({ const Value t202260 = ({ Value t202256; t202256 = ({ const Value t202259 = ({ const Value t202257 = get(self, NM(524), SITE(125105)); ({ const Value t202258[] = {id_80472}; invoke(t202257, NM(147), SITE(125106), t202258, uint32_t(1)); }); }); if (t202259.none()) goto L202255; get(t202259, NM(479), SITE(125107)); }); L202255: t202256; }); truthy(t202260) ? t202260 : Value(1.0); })); Value{t202253}; })}; invoke(t202251, NM(96), SITE(125108), t202252, uint32_t(3)); }); });
}
// white 120863
Value w13702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80769 = c[0]; 
Value m3_80770 = ({ Value t202802; t202802 = ({ const Value t202803 = get(get(self, NM(278), SITE(125536)), NM(3025), SITE(125537)); if (t202803.none()) goto L202801; get(t202803, NM(3021), SITE(125538)); }); L202801: t202802; }); Value inn_80771 = ({ const Value t202805 = ({ const Value t202804[] = {get(self, NM(32), SITE(125539)), s2_80769}; call(G.underAt_2339, undefined, t202804, uint32_t(2)); }); !truthy(t202805) ? t202805 : m3_80770; }); Value D9_80772 = (truthy(inn_80771) ? ({ const Value t202806 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t202807[] = {Value(function(w13703, "", 1, {m3_80770}, 2))}; invoke(t202806, NM(41), SITE(125540), t202807, uint32_t(1)); }); }) : ({ const Value t202811 = ({ Value t202809; t202809 = ({ const Value t202810 = get(get(self, NM(278), SITE(125541)), NM(3025), SITE(125542)); if (t202810.none()) goto L202808; get(t202810, NM(3026), SITE(125543)); }); L202808: t202809; }); truthy(t202811) ? t202811 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_80773 = Jmax(0.0, (0.46 - num(({ const Value t202812 = global(NM(39), SITE(125544)); ({ Arr* t202813 = array(1); spread(t202813, D9_80772); const Value t202813r = invoke(t202812, NM(252), SITE(125545), t202813->a, uint32_t(t202813->n)); keep(t202813); t202813r; }); }))));
return listed({add(element(D9_80772, 0.0), Value(d_80773)), add(element(D9_80772, 1.0), Value((d_80773 * 0.86))), add(element(D9_80772, 2.0), Value((d_80773 * 0.68)))});
}
// spotOf 121191
Value w13725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_80974 = c[0]; 
bool far6_80975 = less(get(a2_80974, NM(74), SITE(125932)), Value(22.7), 1);
if (equal(get(get(self, NM(6), SITE(125933)), NM(9), SITE(125934)), TX(18))) {
return (far6_80975 ? listed({get(a2_80974, NM(0), SITE(125935)), get(a2_80974, NM(74), SITE(125936))}) : listed({get(a2_80974, NM(0), SITE(125937)), Value((30.0 - num(get(a2_80974, NM(74), SITE(125938)))))}));
}
return (far6_80975 ? listed({Value((-num(get(a2_80974, NM(0), SITE(125939))))), ({ const Value t203339[] = {Value((G.SHOP2_2933 - 0.35)), add(get(a2_80974, NM(74), SITE(125940)), Value(2.9))}; call(G.min11_3546, undefined, t203339, uint32_t(2)); })}) : listed({get(a2_80974, NM(0), SITE(125941)), Value((30.0 - num(get(a2_80974, NM(74), SITE(125942)))))}));
}
// mod3 121832
Value w13769(const Call& c) { (void)c;     Value a2_81288 = c[0]; Value b_81289 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_81288), num(b_81289))), b_81289)), num(b_81289)));
}
// on 122892
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value p_81960 = c[0]; Value v_81961 = c[1]; 
(void)f4117(p_81960, 0.0, 0.0, 4.7, ({ Value t206025 = get(v_81961, NM(867), SITE(128405)); (num(t206025) / num(get(v_81961, NM(2924), SITE(128406)))); }), TX(252), TX(5439));
(void)({ const Value t206026 = p_81960; ({ const Value t206027[] = {get(v_81961, NM(867), SITE(128407)), Value(0.0), Value(0.1), Value(2.1), TX(252)}; invoke(t206026, NM(2380), SITE(128408), t206027, uint32_t(5)); }); });
(void)({ const Value t206028 = p_81960; ({ const Value t206029[] = {get(G.U_107, NM(86), SITE(128409)), Value(0.0), Value(2.6), Value(1.05), TX(12666)}; invoke(t206028, NM(3037), SITE(128410), t206029, uint32_t(5)); }); });
return undefined;
}
// function 123577
Value w13956(const Call& c) { (void)c;   const Value v_82330 = c.fn->held_()[0];  Value q2_82333 = c[0]; 
return Value(equal(element(q2_82333, 0.0), v_82330));
}
// function 123583
Value w13958(const Call& c) { (void)c;   const Value e_82342 = c.fn->held_()[0]; const double wd_82340 = num(c.fn->held_()[1]); const double h4_82325 = num(c.fn->held_()[2]);  Value o_82343 = c[0]; 
return Value((({ double t206808 = std::fabs(({ Value t206807 = element(o_82343, 1.0); (num(t206807) - num(element(e_82342, 1.0))); })); (t206808 > ((num(add(element(o_82343, 3.0), Value(wd_82340))) / 2.0) + (h4_82325 * 0.42))); }) || (std::fabs(({ Value t206809 = element(o_82343, 2.0); (num(t206809) - num(element(e_82342, 2.0))); })) > (h4_82325 * 1.14))));
}
// D9 123771
double f13974(Value p_82441, Value q2_82442) { 
return ({ const double t207103 = ({ double t207102 = ({ Value t207100 = element(p_82441, 0.0); (num(t207100) - num(element(q2_82442, 0.0))); }); Jhypot(t207102, ({ Value t207101 = element(p_82441, 1.0); (num(t207101) - num(element(q2_82442, 1.0))); })); }); truthy(t207103) ? t207103 : 0.000001; });
}
// function 123814
Value w13980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t207148 = listOf(c[0]); Value u_82475 = element(t207148, 0.0); Value v_82476 = element(t207148, 1.0); Value c2_82477 = element(t207148, 2.0); 
return listed({Value((num(u_82475) * num(get(self, NM(81), SITE(129432))))), v_82476, c2_82477});
}
// function 123937
Value w14018(const Call& c) { (void)c;     Value a2_82663 = c[0]; 
return element(a2_82663, 1.0);
}
// door 124190
Value w14031(const Call& c) { (void)c;     Value D9_82699 = c[0]; 
(void)({ const Value t207748 = D9_82699; ({ const Value t207749[] = {TX(12782), Value(0.5), TX(1408), Value(0.7)}; invoke(t207748, NM(156), SITE(129750), t207749, uint32_t(4)); }); });
(void)({ const Value t207750 = D9_82699; ({ const Value t207751[] = {TX(12783), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t207750, NM(154), SITE(129751), t207751, uint32_t(2)); }); });
(void)({ const Value t207752 = D9_82699; ({ const Value t207753[] = {TX(12783), Value(0.4), TX(1408), Value(0.7)}; invoke(t207752, NM(306), SITE(129752), t207753, uint32_t(4)); }); });
(void)({ const Value t207754 = D9_82699; ({ const Value t207755[] = {({ const Value t207756 = D9_82699; ({ const Value t207757[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t207756, NM(204), SITE(129753), t207757, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207754, NM(154), SITE(129754), t207755, uint32_t(2)); }); });
(void)({ const Value t207758 = D9_82699; ({ const Value t207759[] = {TX(12784), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t207758, NM(192), SITE(129755), t207759, uint32_t(3)); }); });
(void)({ const Value t207760 = D9_82699; ({ const Value t207761[] = {TX(12785), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t207760, NM(154), SITE(129756), t207761, uint32_t(4)); }); });
(void)({ const Value t207762 = D9_82699; ({ const Value t207763[] = {TX(12786), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t207762, NM(156), SITE(129757), t207763, uint32_t(5)); }); });
(void)({ const Value t207764 = D9_82699; ({ const Value t207765[] = {({ const Value t207766 = D9_82699; ({ const Value t207767[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t207766, NM(40), SITE(129758), t207767, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207764, NM(154), SITE(129759), t207765, uint32_t(2)); }); });
(void)({ const Value t207768 = D9_82699; ({ const Value t207769[] = {({ const Value t207770 = D9_82699; ({ const Value t207771[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t207770, NM(40), SITE(129760), t207771, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.35)}; invoke(t207768, NM(306), SITE(129761), t207769, uint32_t(4)); }); });
return undefined;
}
// door 124674
Value w14065(const Call& c) { (void)c;     Value D9_82801 = c[0]; Value P14_82802 = c[1]; 
const Value t208360 = D9_82801; needObject(t208360); Value O2_82803 = get(t208360, NM(3141), SITE(130038));
Value B8_82804 = ({ const Value t208361 = D9_82801; ({ const Value t208362[] = {TX(12870)}; invoke(t208361, NM(571), SITE(130039), t208362, uint32_t(1)); }); });
(void)({ const Value t208363 = O2_82803; ({ const Value t208364[] = {B8_82804, TX(1430)}; invoke(t208363, NM(154), SITE(130040), t208364, uint32_t(2)); }); });
(void)({ const Value t208365 = O2_82803; ({ const Value t208366[] = {B8_82804, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t208365, NM(192), SITE(130041), t208366, uint32_t(4)); }); });
(void)({ const Value t208367 = O2_82803; ({ const Value t208368[] = {B8_82804, Value(0.3), TX(1408), Value(0.7)}; invoke(t208367, NM(156), SITE(130042), t208368, uint32_t(4)); }); });
(void)({ const Value t208369 = D9_82801; ({ const Value t208370[] = {made(SHAPE(1972), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1041), TX(1430), Value(0.84), TX(1430)})}; invoke(t208369, NM(1068), SITE(130043), t208370, uint32_t(1)); }); });
(void)({ const Value t208371 = P14_82802; ({ const Value t208372[] = {({ const Value t208373 = D9_82801; ({ const Value t208374[] = {TX(12871), Value(false)}; invoke(t208373, NM(571), SITE(130044), t208374, uint32_t(2)); }); }), Value(0.4), TX(1408), Value(0.5)}; invoke(t208371, NM(156), SITE(130045), t208372, uint32_t(4)); }); });
(void)({ const Value t208375 = P14_82802; ({ const Value t208376[] = {({ const Value t208377 = D9_82801; ({ const Value t208378[] = {TX(12872), Value(false)}; invoke(t208377, NM(571), SITE(130046), t208378, uint32_t(2)); }); }), Value(0.35), TX(1408), Value(0.45)}; invoke(t208375, NM(156), SITE(130047), t208376, uint32_t(4)); }); });
for (Walk t208379(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t208379.next();) { const Value t208380 = listOf(t208379.now()); Value u_82806 = element(t208380, 0.0); Value v_82807 = element(t208380, 1.0);
(void)({ const Value t208381 = P14_82802; ({ const Value t208382[] = {({ const Value t208383 = D9_82801; ({ const Value t208384[] = {({ const Value t208387 = ({ const Value t208385 = D9_82801; ({ const Value t208386[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t208385, NM(40), SITE(130048), t208386, uint32_t(3)); }); }); ({ const Value t208388[] = {Value(function(w14066, "", 1, {u_82806, v_82807}, 2))}; invoke(t208387, NM(41), SITE(130049), t208388, uint32_t(1)); }); })}; invoke(t208383, NM(571), SITE(130050), t208384, uint32_t(1)); }); }), TX(2336), Value(0.8)}; invoke(t208381, NM(154), SITE(130051), t208382, uint32_t(3)); }); });
}
Value C3_82805 = ({ const Value t208389 = D9_82801; ({ const Value t208390[] = {TX(12873)}; invoke(t208389, NM(571), SITE(130052), t208390, uint32_t(1)); }); });
(void)({ const Value t208391 = P14_82802; ({ const Value t208392[] = {C3_82805, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t208391, NM(154), SITE(130053), t208392, uint32_t(2)); }); });
(void)({ const Value t208393 = P14_82802; ({ const Value t208394[] = {C3_82805, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.5), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t208393, NM(192), SITE(130054), t208394, uint32_t(4)); }); });
(void)({ const Value t208395 = P14_82802; ({ const Value t208396[] = {C3_82805, Value(0.4), TX(1408), Value(0.8)}; invoke(t208395, NM(156), SITE(130055), t208396, uint32_t(4)); }); });
(void)({ const Value t208397 = P14_82802; ({ const Value t208398[] = {({ const Value t208399 = D9_82801; ({ const Value t208400[] = {TX(12874), Value(false)}; invoke(t208399, NM(571), SITE(130056), t208400, uint32_t(2)); }); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t208397, NM(156), SITE(130057), t208398, uint32_t(4)); }); });
(void)({ const Value t208401 = P14_82802; ({ const Value t208402[] = {({ const Value t208403 = D9_82801; ({ const Value t208404[] = {TX(12875), Value(false)}; invoke(t208403, NM(571), SITE(130058), t208404, uint32_t(2)); }); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t208401, NM(156), SITE(130059), t208402, uint32_t(4)); }); });
return undefined;
}
// out7 125555
Value f14133(Value v_83023, Value L2_83005) { 
return ({ const Value t209446 = L2_83005; ({ const Value t209447[] = {v_83023}; invoke(t209446, NM(229), SITE(130617), t209447, uint32_t(1)); }); });
}
Value w14133(const Call& c) { (void)c; const Value L2_83005 = c.fn->held_()[0]; return Value(f14133(c[0], L2_83005)); }
// lowest 125590
Value w14134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83025 = c[0]; Value box10_83026 = c[1]; Value k_83027 = c[2]; Value q2_83028 = c[3]; 
Value D9_83029 = ({ const Value t209448[] = {i_83025, get(element(G.ENDS_3497, i_83025), NM(3150), SITE(130618))}; call(G.chief_3633, undefined, t209448, uint32_t(2)); }); Value f3_83030 = ({ const Value t209449 = get(q2_83028, NM(396), SITE(130619)); truthy(t209449) ? t209449 : Value(function(w14135, "", 0, {}, 2)); }); Value m3_83031 = ({ const Value t209450[] = {i_83025, box10_83026, k_83027}; call(G.aside3_3670, undefined, t209450, uint32_t(3)); });
double y_83032 = (-INFINITY);
for (Walk t209451(({ Arr* t209453 = array(2); t209453->push(listed({get(D9_83029, NM(0), SITE(130620)), get(D9_83029, NM(33), SITE(130621)), get(D9_83029, NM(97), SITE(130622))})); spread(t209453, ({ const Value t209454[] = {i_83025}; call(G.large_3630, undefined, t209454, uint32_t(1)); })); Value{t209453}; })); t209451.next();) { const Value t209452 = listOf(t209451.now()); Value cx_83033 = element(t209452, 0.0); Value cy_83034 = element(t209452, 1.0); Value r_83035 = element(t209452, 2.0);
(void)(y_83032 = ({ double t209460 = y_83032; Jmax(t209460, ({ double t209459 = ((num(r_83035) - num(cy_83034)) * num(k_83027)); (t209459 - ({ Value t209458 = get(box10_83026, NM(155), SITE(130623)); (num(t209458) * num(({ const Value t209455[] = {Value((0.5 + ({ double t209456 = (((num(cx_83033) - num(r_83035)) - num(m3_83031)) * num(k_83027)); (t209456 / num(get(box10_83026, NM(32), SITE(130624)))); }))), Value((0.5 + ({ double t209457 = ((num(add(cx_83033, r_83035)) - num(m3_83031)) * num(k_83027)); (t209457 / num(get(box10_83026, NM(32), SITE(130625)))); })))}; call(f3_83030, undefined, t209455, uint32_t(2)); }))); })); })); }));
}
return Value(y_83032);
}
// ease6 125690
Value w14143(const Call& c) { Globals& G = *now_; (void)c;     Value x_83088 = c[0]; Value a2_83089 = c[1]; Value b_83090 = c[2]; 
(void)(x_83088 = ({ const Value t209631[] = {Value(({ double t209632 = (num(x_83088) - num(a2_83089)); (t209632 / (num(b_83090) - num(a2_83089))); }))}; call(G.clamp13_3681, undefined, t209631, uint32_t(1)); }));
return Value(({ double t209634 = ({ Value t209633 = x_83088; (num(t209633) * num(x_83088)); }); (t209634 * (3.0 - (2.0 * num(x_83088)))); }));
}
// hoistHook 126051
Value w14211(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_3733;
}
// dog2 126834
Value w14323(const Call& c) { (void)c;     Value p_83507 = c[0]; Value t210720 = c[1]; if (t210720.undef()) t210720 = Value(object()); Value s2_83508 = t210720; 
Value f3_83509 = TX(13118); Value d_83510 = TX(13119); Value w_83511 = TX(13120); Value t_83512 = ({ const Value t210721 = get(s2_83508, NM(93), SITE(131491)); truthy(t210721) ? t210721 : Value(0.0); }); double br_83513 = (std::sin((num(t_83512) * 2.1)) * 0.008); double tail3_83514 = (truthy(get(s2_83508, NM(720), SITE(131493))) ? ({ double t210722 = (std::sin((num(t_83512) * 15.0)) * 0.12); (t210722 * num(get(s2_83508, NM(720), SITE(131492)))); }) : 0.0);
if ((equal(get(s2_83508, NM(1640), SITE(131494)), TX(49)) || equal(get(s2_83508, NM(1640), SITE(131495)), TX(847)))) {
{
if (equal(get(s2_83508, NM(1640), SITE(131496)), TX(847))) {
{
(void)({ const Value t210723 = p_83507; ({ const Value t210724[] = {glue({TX(13121), Value((0.04 + tail3_83514)), TX(13122), Value((0.1 + tail3_83514))}), Value(0.0), f3_83509, Value(0.035)}; invoke(t210723, NM(755), SITE(131497), t210724, uint32_t(4)); }); });
(void)({ const Value t210725 = p_83507; ({ const Value t210726[] = {TX(13123), f3_83509}; invoke(t210725, NM(755), SITE(131498), t210726, uint32_t(2)); }); });
(void)({ const Value t210727 = p_83507; ({ const Value t210728[] = {TX(13124), w_83511, Value(0.0)}; invoke(t210727, NM(755), SITE(131499), t210728, uint32_t(3)); }); });
(void)({ const Value t210729 = p_83507; ({ const Value t210730[] = {Value(0.12), Value(0.55), Value(function(w14324, "", 1, {s2_83508, f3_83509, d_83510, w_83511}, 2)), Value((truthy(get(s2_83508, NM(603), SITE(131500))) ? 0.35 : 0.0))}; invoke(t210729, NM(404), SITE(131501), t210730, uint32_t(4)); }); });
return undefined;
}
}
Value a2_83515 = ({ const Value t210731 = get(s2_83508, NM(79), SITE(131502)); truthy(t210731) ? t210731 : Value(0.0); });
for (Walk t210732(listed({listed({Value((-0.24)), Value(0.4), d_83510}), listed({Value(0.17), Value(1.9), d_83510}), listed({Value((-0.19)), Value(3.5), f3_83509}), listed({Value(0.22), Value(5.0), f3_83509})})); t210732.next();) { const Value t210733 = listOf(t210732.now()); Value x_83517 = element(t210733, 0.0); Value q2_83518 = element(t210733, 1.0); Value c2_83519 = element(t210733, 2.0);
{
double S37_83520 = (std::sin(num(add(a2_83515, q2_83518))) * 0.1);
(void)({ const Value t210734 = p_83507; ({ const Value t210735[] = {listed({listed({x_83517, Value(0.28)}), listed({Value((num(add(x_83517, Value((S37_83520 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_83517, Value(S37_83520)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_83515, q2_83518)))) * 0.04)))})}), c2_83519, Value(0.045)}; invoke(t210734, NM(215), SITE(131503), t210735, uint32_t(3)); }); });
}
}
(void)({ const Value t210736 = p_83507; ({ const Value t210737[] = {glue({TX(13125), Value((0.46 + tail3_83514)), TX(13126), Value((0.55 + tail3_83514))}), Value(0.0), f3_83509, Value(0.035)}; invoke(t210736, NM(755), SITE(131504), t210737, uint32_t(4)); }); });
(void)({ const Value t210738 = p_83507; ({ const Value t210739[] = {TX(13127), f3_83509}; invoke(t210738, NM(755), SITE(131505), t210739, uint32_t(2)); }); });
(void)({ const Value t210740 = p_83507; ({ const Value t210741[] = {TX(13128), w_83511, Value(0.0)}; invoke(t210740, NM(755), SITE(131506), t210741, uint32_t(3)); }); });
(void)({ const Value t210742 = p_83507; ({ const Value t210743[] = {Value(0.33), Value(0.47), Value(function(w14325, "", 1, {s2_83508, f3_83509, d_83510, w_83511}, 2)), Value((truthy(get(s2_83508, NM(423), SITE(131507))) ? (-0.6) : 0.0))}; invoke(t210742, NM(404), SITE(131508), t210743, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t210744 = p_83507; ({ const Value t210745[] = {glue({TX(13129), Value((0.04 + (tail3_83514 * 0.6))), TX(13130), Value((0.1 + tail3_83514))}), Value(0.0), f3_83509, Value(0.04)}; invoke(t210744, NM(755), SITE(131509), t210745, uint32_t(4)); }); });
(void)({ const Value t210746 = p_83507; ({ const Value t210747[] = {glue({TX(13131), Value((0.2 + br_83513)), TX(2414), Value((0.24 + br_83513)), TX(13132), Value((0.25 + br_83513)), TX(13133)}), f3_83509}; invoke(t210746, NM(755), SITE(131510), t210747, uint32_t(2)); }); });
(void)({ const Value t210748 = p_83507; ({ const Value t210749[] = {glue({TX(13134)}), f3_83509}; invoke(t210748, NM(755), SITE(131511), t210749, uint32_t(2)); }); });
(void)({ const Value t210750 = p_83507; ({ const Value t210751[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_83511, Value(0.045)}; invoke(t210750, NM(215), SITE(131512), t210751, uint32_t(3)); }); });
if (equal(get(s2_83508, NM(1640), SITE(131513)), TX(771))) {
(void)({ const Value t210752 = p_83507; ({ const Value t210753[] = {Value(0.55), Value(0.25), Value(function(w14326, "", 1, {s2_83508, f3_83509, d_83510, w_83511}, 2))}; invoke(t210752, NM(404), SITE(131514), t210753, uint32_t(3)); }); });
} else {
(void)({ const Value t210754 = p_83507; ({ const Value t210755[] = {Value(0.56), Value(0.1), Value(function(w14327, "", 1, {s2_83508, f3_83509, d_83510, w_83511}, 2)), Value((-0.12))}; invoke(t210754, NM(404), SITE(131515), t210755, uint32_t(4)); }); });
}
return undefined;
}
// blend 127995
Value w14457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_83962 = c[0]; 
(void)(f3_83962 = ({ const Value t211785[] = {f3_83962}; call(G.ease9_3812, undefined, t211785, uint32_t(1)); }));
Value s2_83963 = get(self, NM(81), SITE(132082)); Value o_83964 = get(self, NM(80), SITE(132083)); Value n3_83965 = get(self, NM(86), SITE(132084));
if (less(f3_83962, Value(1.0), 3)) {
(void)({ const Value t211786 = s2_83963; ({ const Value t211787[] = {n3_83965}; invoke(t211786, NM(150), SITE(132085), t211787, uint32_t(1)); }); });
} else {
{
{ double i_83966 = 0.0;
for (; ({ double t211789 = i_83966; (t211789 < G.N7_3842); }); (i_83966 = (i_83966 + 1.0))) {
(void)({ double t211794 = i_83966; ({ const Value t211793 = ({ Value t211792 = element(o_83964, i_83966); add(t211792, Value(({ double t211791 = ({ Value t211790 = element(n3_83965, i_83966); (num(t211790) - num(element(o_83964, i_83966))); }); (t211791 * num(f3_83962)); }))); }); put(s2_83963, Value(t211794), t211793); t211793; }); });
} }
(void)({ double t211796 = G.N7_3842; ({ const Value t211795 = (less(f3_83962, Value(0.5), 1) ? element(n3_83965, G.N7_3842) : Value(0.0)); put(s2_83963, Value(t211796), t211795); t211795; }); });
}
}
return undefined;
}
// r 128352
double f14472(Box* q2_84030) { 
(void)(q2_84030->v = Value((std::sin(((num(q2_84030->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_84030->v = Value(({ Value t211872 = q2_84030->v; (num(t211872) - std::floor(num(q2_84030->v))); }))));
}
// swapped 129459
Value w14541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84532 = c[0]; Value n3_84533 = c[1]; Value ox_84534 = c[2]; Value y_84535 = c[3]; Value k_84536 = c[4]; Value o_84537 = c[5]; 
if (!truthy(G.WRECKS_3886)) {
{
(void)(G.WRECKS_3886 = Value(1.0));
(void)({ const Value t213831 = ({ const Value t213829 = global(NM(1742), SITE(133817)); ({ const Value t213830[] = {G.shopwrecks_exports_3698}; invoke(t213829, NM(1743), SITE(133818), t213830, uint32_t(1)); }); }); ({ const Value t213832[] = {Value(function(w14542, "", 1, {}, 2))}; invoke(t213831, NM(1224), SITE(133819), t213832, uint32_t(1)); }); });
}
}
if (!truthy(get(G.WRECKS_3886, NM(1747), SITE(133820)))) {
return undefined;
}
Value g_84538 = get(self, NM(2927), SITE(133821));
(void)({ const Value t213835 = ({ const Value t213833 = G.WRECKS_3886; ({ const Value t213834[] = {x_84532, k_84536}; invoke(t213833, NM(1745), SITE(133822), t213834, uint32_t(2)); }); }); ({ const Value t213836[] = {ox_84534, y_84535, Value(function(w14543, "", 1, {n3_84533, g_84538, o_84537, self}, 2))}; invoke(t213835, NM(6), SITE(133823), t213836, uint32_t(3)); }); });
return undefined;
}
// ground 130378
Value w14603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_85004 = c[0]; Value L2_85005 = c[1]; Value k_85006 = c[2]; Value u_85007 = c[3]; 
Value m3_85008 = get(self, NM(191), SITE(135010)); Value C3_85009 = get(self, NM(99), SITE(135011)); Value v_85010 = get(self, NM(867), SITE(135012)); double ca_85011 = std::cos(num(get(m3_85008, NM(100), SITE(135013)))); double sa_85012 = std::sin(num(get(m3_85008, NM(100), SITE(135014)))); double slip3_85013 = std::fabs(({ double t215131 = ((-num(get(m3_85008, NM(2365), SITE(135015)))) * sa_85012); (t215131 + (num(get(m3_85008, NM(3250), SITE(135016))) * ca_85011)); })); Value hot3_85014 = (equal(k_85006, TX(4580)) ? ({ const Value t215132[] = {Value((num(v_85010) / 14.0))}; call(G.clamp19_3888, undefined, t215132, uint32_t(1)); }) : ({ const Value t215133[] = {Value((slip3_85013 / 6.0))}; call(G.clamp19_3888, undefined, t215133, uint32_t(1)); }));
if (less(hot3_85014, Value(0.06), 1)) {
{
{ Value i_85015 = ({ const Value t215135 = L2_85005; ({ const Value t215136[] = {Value(3.0), Value((55.0 * num(hot3_85014))), dt_85004}; invoke(t215135, NM(2598), SITE(135017), t215136, uint32_t(3)); }); });
for (; truthy(({ const double t215137 = num(i_85015); i_85015 = Value((t215137 - 1.0)); t215137; })); ) {
(void)({ const Value t215138 = L2_85005; ({ const Value t215139[] = {Value(0.0), ({ Value t215140 = get(m3_85008, NM(0), SITE(135018)); add(t215140, Value((num((truthy(double(i32(num(i_85015)) & i32(1.0))) ? get(C3_85009, NM(330), SITE(135019)) : get(C3_85009, NM(525), SITE(135020)))) * ca_85011))); }), Value(0.06), Value((num(get(m3_85008, NM(2365), SITE(135021))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t215141[] = {({ double t215142 = (num(u_85007) * 50.0); add(Value(t215142), i_85015); })}; call(G.rand_3894, undefined, t215141, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_85014))))}; invoke(t215138, NM(762), SITE(135022), t215139, uint32_t(7)); }); });
} }
}
}
for (Walk t215143(({ const Value t215145 = listed({get(C3_85009, NM(330), SITE(135023)), get(C3_85009, NM(525), SITE(135024))}); invoke(t215145, NM(3), SITE(135025), nullptr, uint32_t(0)); })); t215143.next();) { const Value t215144 = listOf(t215143.now()); Value j_85016 = element(t215144, 0.0); Value d_85017 = element(t215144, 1.0);
for (Walk t215146(listed({Value((-1.0)), Value(1.0)})); t215146.next();) { Value s2_85018 = t215146.now();
{
double o_85019 = ((num(s2_85018) * num(get(C3_85009, NM(32), SITE(135026)))) * 0.42); double X_85020 = (num(({ Value t215147 = get(m3_85008, NM(0), SITE(135027)); add(t215147, Value((num(d_85017) * ca_85011))); })) - (o_85019 * sa_85012)); Value Z5_85021 = add(({ Value t215148 = get(m3_85008, NM(74), SITE(135028)); add(t215148, Value((num(d_85017) * sa_85012))); }), Value((o_85019 * ca_85011))); double n3_85022 = ({ double t215149 = (num(j_85016) * 2.0); (t215149 + (less(s2_85018, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_85023 = element(({ const Value t215151 = self; Value t215150 = get(t215151, NM(1276), SITE(135029)); if (!truthy(t215150)) { t215150 = Value(array()); set(t215151, NM(1276), t215150, SITE(135030)); } t215150; }), n3_85022); Value on13_85024 = ({ const bool t215154 = less(hot3_85014, Value(0.1), 1); t215154 ? Value(t215154) : ({ const Value t215153 = ({ const bool t215152 = equal(k_85006, TX(6238)); !t215152 ? Value(t215152) : j_85016; }); !truthy(t215153) ? t215153 : Value(less(s2_85018, Value(0.0), 1)); }); });
if (truthy(({ const Value t215157 = ({ const Value t215155 = on13_85024; !truthy(t215155) ? t215155 : was_85023; }); !truthy(t215157) ? t215157 : Value((({ double t215156 = (X_85020 - num(element(was_85023, 0.0))); Jhypot(t215156, (num(Z5_85021) - num(element(was_85023, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3247), SITE(135031)), SITE(135032)), Value(700.0), 0)) {
(void)({ const Value t215158 = get(self, NM(3247), SITE(135033)); ({ const Value t215159[] = {listed({element(was_85023, 0.0), element(was_85023, 1.0), Value(X_85020), Z5_85021, Value((equal(k_85006, TX(6238)) ? 0.7 : (0.35 + (0.5 * num(hot3_85014))))), Value((equal(k_85006, TX(6238)) ? 2.0 : 0.0))})}; invoke(t215158, NM(5), SITE(135034), t215159, uint32_t(1)); }); });
}
(void)({ Value t215161 = get(self, NM(1276), SITE(135035)); ({ const Value t215160 = listed({Value(X_85020), Z5_85021}); put(t215161, Value(n3_85022), t215160); t215160; }); });
}
} else {
if ((!truthy(on13_85024) || !truthy(was_85023))) {
(void)({ Value t215163 = get(self, NM(1276), SITE(135036)); ({ const Value t215162 = listed({Value(X_85020), Z5_85021}); put(t215163, Value(n3_85022), t215162); t215162; }); });
}
}
}
}
}
if (truthy(({ const Value t215164 = get(self, NM(3253), SITE(135037)); !truthy(t215164) ? t215164 : Value(less(v_85010, Value(3.0), 1)); }))) {
{ Value i_85025 = ({ const Value t215166 = L2_85005; ({ const Value t215167[] = {Value(1.0), Value((80.0 * num(({ const Value t215168[] = {Value((num(v_85010) / 20.0))}; call(G.clamp19_3888, undefined, t215168, uint32_t(1)); })))), dt_85004}; invoke(t215166, NM(2598), SITE(135038), t215167, uint32_t(3)); }); });
for (; truthy(({ const double t215169 = num(i_85025); i_85025 = Value((t215169 - 1.0)); t215169; })); ) {
(void)({ const Value t215170 = L2_85005; ({ const Value t215171[] = {element(get(self, NM(1288), SITE(135039)), 0.0), Value((0.3 + (0.4 * num(({ const Value t215172[] = {({ double t215173 = (num(u_85007) * 60.0); add(Value(t215173), i_85025); })}; call(G.rand_3894, undefined, t215172, uint32_t(1)); }))))), Value(({ Value t215175 = get(m3_85008, NM(2365), SITE(135040)); (num(t215175) * (0.5 + (0.4 * num(({ const Value t215174[] = {add(u_85007, i_85025)}; call(G.rand_3894, undefined, t215174, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t215176[] = {({ double t215177 = (num(u_85007) * 20.0); add(Value(t215177), i_85025); })}; call(G.rand_3894, undefined, t215176, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t215178[] = {i_85025}; call(G.rand_3894, undefined, t215178, uint32_t(1)); })))))}; invoke(t215170, NM(2932), SITE(135041), t215171, uint32_t(5)); }); });
} }
}
if (equal(k_85006, TX(1091))) {
{ Value i_85026 = ({ const Value t215180 = L2_85005; ({ const Value t215181[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_85007)) * 0.32)))), dt_85004}; invoke(t215180, NM(2598), SITE(135042), t215181, uint32_t(3)); }); });
for (; truthy(({ const double t215182 = num(i_85026); i_85026 = Value((t215182 - 1.0)); t215182; })); ) {
(void)({ const Value t215183 = L2_85005; ({ const Value t215184[] = {Value((less(({ const Value t215185[] = {({ double t215186 = (num(u_85007) * 70.0); add(Value(t215186), i_85026); })}; call(G.rand_3894, undefined, t215185, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t215187 = get(m3_85008, NM(0), SITE(135043)); add(t215187, get(C3_85009, NM(1805), SITE(135044))); }), Value((num(get(C3_85009, NM(155), SITE(135045))) * 0.5)), Value((num(v_85010) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t215183, NM(762), SITE(135046), t215184, uint32_t(7)); }); });
} }
}
if ((equal(k_85006, TX(13275)) || equal(k_85006, TX(6238)))) {
{ Value i_85027 = ({ const Value t215189 = L2_85005; ({ const Value t215190[] = {Value(1.0), Value((num(({ const Value t215191[] = {Value((num(v_85010) / 20.0))}; call(G.clamp19_3888, undefined, t215191, uint32_t(1)); })) * 70.0)), dt_85004}; invoke(t215189, NM(2598), SITE(135047), t215190, uint32_t(3)); }); });
for (; truthy(({ const double t215192 = num(i_85027); i_85027 = Value((t215192 - 1.0)); t215192; })); ) {
(void)({ const Value t215193 = L2_85005; ({ const Value t215194[] = {({ Value t215195 = get(m3_85008, NM(0), SITE(135048)); add(t215195, (equal(k_85006, TX(6238)) ? get(C3_85009, NM(525), SITE(135049)) : Value(0.0))); }), Value(0.03), Value((num(v_85010) * (0.5 + (0.4 * num(({ const Value t215196[] = {({ double t215197 = (num(u_85007) * 40.0); add(Value(t215197), i_85027); })}; call(G.rand_3894, undefined, t215196, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t215198[] = {({ double t215199 = (num(u_85007) * 17.0); add(Value(t215199), i_85027); })}; call(G.rand_3894, undefined, t215198, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t215200[] = {i_85027}; call(G.rand_3894, undefined, t215200, uint32_t(1)); })))))}; invoke(t215193, NM(2932), SITE(135050), t215194, uint32_t(5)); }); });
} }
}
return undefined;
}
// shape10 131068
Value w14657(const Call& c) { (void)c;     Value i_85437 = c[0]; 
return i_85437;
}
// function 131515
Value w14695(const Call& c) { (void)c;     Value c2_85645 = c[0]; 
return Value(equal(get(get(c2_85645, NM(1175), SITE(136705)), NM(3288), SITE(136706)), Value(5.0)));
}
// constructor 131713
Value w14736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85699 = c[0]; Value app_85700 = c[1]; 
(void)({ const Value t217000 = el2_85699; set(self, NM(290), t217000, SITE(136846)); t217000; });
(void)({ const Value t217001 = app_85700; set(self, NM(3283), t217001, SITE(136847)); t217001; });
(void)({ const Value t217002 = TX(13328); set(el2_85699, NM(2214), t217002, SITE(136848)); t217002; });
(void)({ const Value t217003 = get(el2_85699, NM(3296), SITE(136849)); set(self, NM(83), t217003, SITE(136850)); t217003; });
(void)({ const Value t217004 = get(el2_85699, NM(2226), SITE(136851)); set(self, NM(204), t217004, SITE(136852)); t217004; });
(void)({ Value t217006 = get(self, NM(83), SITE(136853)); ({ const Value t217005 = Value(function(w14737, "", 1, {app_85700, self}, 2)); set(t217006, NM(3297), t217005, SITE(136854)); t217005; }); });
(void)({ const Value t217007 = self; invoke(t217007, NM(3298), SITE(136855), nullptr, uint32_t(0)); });
return self;
}
// function 131970
Value w14773(const Call& c) { (void)c;   const Value done2_85801 = c.fn->held_()[0];   
return ({ const Value t217379[] = {Value(true)}; call(done2_85801, undefined, t217379, uint32_t(1)); });
}
// start 132882
Value w14853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86057 = c[0]; 
if (((less(get(self, NM(3333), SITE(138303)), Value(0.5), 1) && !truthy(get(p_86057, NM(3347), SITE(138304)))) && less(get(p_86057, NM(3359), SITE(138305)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(1999), SITE(138306)), Value(0.5), 1) && less(get(p_86057, NM(3359), SITE(138307)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t218487 = equal(get(p_86057, NM(3359), SITE(138308)), Value(0.0)); !t218487 ? Value(t218487) : lengthOf(get(self, NM(1323), SITE(138309)), SITE(138310)); }))) {
return undefined;
}
if (truthy(({ const Value t218494 = ({ const Value t218491 = ({ const Value t218488 = get(get(self, NM(907), SITE(138311)), NM(1211), SITE(138312)); !truthy(t218488) ? t218488 : Value(!truthy(get(get(self, NM(907), SITE(138313)), NM(1915), SITE(138314)))); }); !truthy(t218491) ? t218491 : Value(!truthy(({ const Value t218489 = G.SAD_3961; ({ const Value t218490[] = {get(get(p_86057, NM(99), SITE(138315)), NM(1960), SITE(138316))}; invoke(t218489, NM(10), SITE(138317), t218490, uint32_t(1)); }); }))); }); !truthy(t218494) ? t218494 : Value(!truthy(({ const Value t218492 = listed({TX(13460), TX(13462)}); ({ const Value t218493[] = {get(get(p_86057, NM(99), SITE(138318)), NM(1960), SITE(138319))}; invoke(t218492, NM(241), SITE(138320), t218493, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t218498 = ({ const Value t218495 = get(get(p_86057, NM(99), SITE(138321)), NM(877), SITE(138322)); !truthy(t218495) ? t218495 : Value(less(get(p_86057, NM(3359), SITE(138323)), Value(3.0), 0)); }); !truthy(t218498) ? t218498 : ({ const Value t218496 = self; ({ const Value t218497[] = {get(p_86057, NM(99), SITE(138324))}; invoke(t218496, NM(3373), SITE(138325), t218497, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t218502 = ({ const Value t218500 = ({ const Value t218499 = get(self, NM(3374), SITE(138326)); truthy(t218499) ? t218499 : Value(array()); }); ({ const Value t218501[] = {Value(function(w14854, "", 1, {self}, 2))}; invoke(t218500, NM(4), SITE(138327), t218501, uint32_t(1)); }); }); set(self, NM(3374), t218502, SITE(138328)); t218502; });
if ((less(get(p_86057, NM(3359), SITE(138329)), Value(2.0), 0) && ({ Value t218504 = lengthOf(get(self, NM(3374), SITE(138330)), SITE(138331)); less(t218504, ({ Value t218503 = listed({Value(9.0), Value(13.0)}); element(t218503, get(p_86057, NM(3359), SITE(138332))); }), 3); }))) {
return undefined;
}
Value many4_86058 = element(({ Value t218505 = G.KIND11_3959; element(t218505, get(get(p_86057, NM(99), SITE(138333)), NM(1960), SITE(138334))); }), 3.0); Value out7_86059 = Value(array()); bool shock_86060 = less(get(p_86057, NM(3359), SITE(138335)), Value(2.0), 1); Value young_86061 = Value(function(w14855, "young", 1, {Value(shock_86060), self}, 2)); Value same_86062 = ({ const Value t218508 = ({ const Value t218506 = get(self, NM(1323), SITE(138336)); ({ const Value t218507[] = {Value(function(w14856, "", 1, {many4_86058}, 2))}; invoke(t218506, NM(4), SITE(138337), t218507, uint32_t(1)); }); }); ({ const Value t218509[] = {Value(function(w14857, "", 2, {}, 2))}; invoke(t218508, NM(21), SITE(138338), t218509, uint32_t(1)); }); });
if (truthy(many4_86058)) {
for (Walk t218510(same_86062); t218510.next();) { Value v2_86069 = t218510.now();
{
if (({ Value t218515 = ({ const Value t218511 = G.SAD_3961; ({ const Value t218512[] = {get(v2_86069, NM(1960), SITE(138339))}; invoke(t218511, NM(10), SITE(138340), t218512, uint32_t(1)); }); }); !equal(t218515, ({ const Value t218513 = G.SAD_3961; ({ const Value t218514[] = {get(get(p_86057, NM(99), SITE(138341)), NM(1960), SITE(138342))}; invoke(t218513, NM(10), SITE(138343), t218514, uint32_t(1)); }); })); })) {
(void)({ const Value t218516 = out7_86059; ({ const Value t218517[] = {listed({v2_86069, Value(0.6)})}; invoke(t218516, NM(5), SITE(138344), t218517, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_86057, NM(2408), SITE(138345))) && ({ Value t218518 = get(v2_86069, NM(3359), SITE(138346)); less(t218518, get(p_86057, NM(3359), SITE(138347)), 0); }))) {
(void)({ const Value t218519 = out7_86059; ({ const Value t218520[] = {listed({v2_86069, Value((({ Value t218521 = get(v2_86069, NM(1960), SITE(138348)); equal(t218521, get(get(p_86057, NM(99), SITE(138349)), NM(1960), SITE(138350))); }) ? 0.95 : 0.7))})}; invoke(t218519, NM(5), SITE(138351), t218520, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t218523 = ({ Value t218522 = lengthOf(same_86062, SITE(138352)); (num(t218522) - num(lengthOf(out7_86059, SITE(138353)))); }); (t218523 >= (truthy(many4_86058) ? 3.0 : 2.0)); })) {
{
Value v2_86070 = ({ const Value t218524 = same_86062; ({ const Value t218525[] = {Value(function(w14858, "", 1, {out7_86059}, 2))}; invoke(t218524, NM(326), SITE(138354), t218525, uint32_t(1)); }); });
if (({ Value t218526 = get(v2_86070, NM(3359), SITE(138355)); less(t218526, get(p_86057, NM(3359), SITE(138356)), 1); })) {
return undefined;
}
(void)({ const Value t218527 = out7_86059; ({ const Value t218528[] = {listed({v2_86070, Value(0.5)})}; invoke(t218527, NM(5), SITE(138357), t218528, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t218529 = out7_86059; ({ const Value t218530[] = {Value(function(w14860, "", 1, {young_86061}, 2))}; invoke(t218529, NM(8), SITE(138358), t218530, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t218533 = get(p_86057, NM(2408), SITE(138359)); truthy(t218533) ? t218533 : Value(less(({ const Value t218532 = add(({ const Value t218531 = get(p_86057, NM(1607), SITE(138360)); truthy(t218531) ? t218531 : Value(0.0); }), Value(1.0)); set(p_86057, NM(1607), t218532, SITE(138361)); t218532; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t218534 = add(get(self, NM(93), SITE(138362)), Value(0.7)); set(p_86057, NM(6), t218534, SITE(138363)); t218534; });
(void)({ const Value t218535 = get(self, NM(418), SITE(138364)); ({ const Value t218536[] = {p_86057}; invoke(t218535, NM(5), SITE(138365), t218536, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t218537(out7_86059); t218537.next();) { const Value t218538 = listOf(t218537.now()); Value v2_86074 = element(t218538, 0.0); Value f3_86075 = element(t218538, 1.0);
(void)({ const Value t218539 = self; ({ const Value t218540[] = {v2_86074, f3_86075}; invoke(t218539, NM(881), SITE(138366), t218540, uint32_t(2)); }); });
}
Value v_86063 = made(SHAPE(2077), {get(get(p_86057, NM(99), SITE(138367)), NM(1), SITE(138368)), get(get(p_86057, NM(99), SITE(138369)), NM(1960), SITE(138370)), get(p_86057, NM(3359), SITE(138371)), many4_86058, get(self, NM(93), SITE(138372)), ({ Value t218543 = get(self, NM(93), SITE(138373)); add(t218543, Value(({ double t218542 = ({ Value t218541 = get(get(p_86057, NM(99), SITE(138374)), NM(11), SITE(138375)); (num(t218541) / num(get(p_86057, NM(1552), SITE(138376)))); }); Jmin(t218542, num(get(p_86057, NM(882), SITE(138377)))); }))); }), p_86057});
(void)({ const Value t218544 = get(self, NM(1323), SITE(138378)); ({ const Value t218545[] = {v_86063}; invoke(t218544, NM(5), SITE(138379), t218545, uint32_t(1)); }); });
(void)({ const Value t218546 = get(self, NM(3374), SITE(138380)); ({ const Value t218547[] = {get(self, NM(93), SITE(138381))}; invoke(t218546, NM(5), SITE(138382), t218547, uint32_t(1)); }); });
(void)({ Value t218549 = get(self, NM(3330), SITE(138384)); Value t218550 = get(v_86063, NM(1), SITE(138385)); ({ const Value t218548 = get(self, NM(93), SITE(138383)); put(t218549, t218550, t218548); t218548; }); });
if (truthy(get(get(p_86057, NM(99), SITE(138386)), NM(877), SITE(138387)))) {
{
(void)({ const Value t218551 = get(self, NM(3331), SITE(138388)); ({ const Value t218552[] = {get(self, NM(93), SITE(138389))}; invoke(t218551, NM(5), SITE(138390), t218552, uint32_t(1)); }); });
(void)({ Value t218554 = get(self, NM(1904), SITE(138392)); Value t218555 = get(get(p_86057, NM(99), SITE(138393)), NM(935), SITE(138394)); ({ const Value t218553 = get(self, NM(93), SITE(138391)); put(t218554, t218555, t218553); t218553; }); });
}
}
(void)({ Value t218557; t218557 = ({ const Value t218558 = self; const Value t218559 = get(t218558, NM(1802), SITE(138395)); if (t218559.none()) goto L218556; ({ const Value t218560[] = {made(SHAPE(2078), {get(self, NM(93), SITE(138396)), get(self, NM(304), SITE(138397)), get(v_86063, NM(1), SITE(138398)), get(v_86063, NM(1960), SITE(138399)), get(v_86063, NM(3359), SITE(138400)), get(get(p_86057, NM(99), SITE(138401)), NM(148), SITE(138402)), get(get(p_86057, NM(99), SITE(138403)), NM(1010), SITE(138404)), Value(({ Value t218561 = get(v_86063, NM(479), SITE(138405)); (num(t218561) - num(get(v_86063, NM(127), SITE(138406)))); })), get(p_86057, NM(871), SITE(138407)), get(self, NM(2361), SITE(138408)), get(self, NM(3333), SITE(138409)), get(self, NM(1999), SITE(138410)), get(p_86057, NM(2408), SITE(138411)), get(get(p_86057, NM(99), SITE(138412)), NM(877), SITE(138413)), get(get(p_86057, NM(99), SITE(138414)), NM(935), SITE(138415)), get(p_86057, NM(707), SITE(138416)), get(p_86057, NM(305), SITE(138417))})}; call(t218559, t218558, t218560, uint32_t(1)); }); }); L218556: t218557; });
(void)({ const Value t218562 = self; ({ const Value t218563[] = {v_86063}; invoke(t218562, NM(1982), SITE(138418), t218563, uint32_t(1)); }); });
return undefined;
}
// function 133289
Value w14947(const Call& c) { Globals& G = *now_; (void)c;     Value e_86254 = c[0]; 
return Value(({ double t219427 = (({ Value t219424 = ({ const Value t219421[] = {e_86254, TX(1766), TX(791), TX(13499)}; call(G.at9_3975, undefined, t219421, uint32_t(4)); }); (num(t219424) * num(({ Value t219423 = ({ double t219422 = (0.7 * num(get(e_86254, NM(223), SITE(139094)))); add(Value(t219422), get(e_86254, NM(3415), SITE(139095))); }); add(t219423, Value((0.25 * num(get(e_86254, NM(292), SITE(139096)))))); }))); }) * 0.7); (t219427 * num(add(({ const Value t219425 = e_86254; ({ const Value t219426[] = {Value(50.0), Value(310.0)}; invoke(t219425, NM(368), SITE(139097), t219426, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 133373
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value e_86331 = c[0]; 
return Value(({ double t219932 = ({ Value t219929 = ({ Value t219926 = ({ const Value t219923[] = {e_86331, TX(2212)}; call(G.at9_3975, undefined, t219923, uint32_t(2)); }); add(t219926, Value(({ Value t219925 = get(e_86331, NM(1582), SITE(139335)); (num(t219925) * num(({ const Value t219924[] = {e_86331, TX(1879)}; call(G.at9_3975, undefined, t219924, uint32_t(2)); }))); }))); }); (num(t219929) * num(({ Value t219928 = ({ Value t219927 = get(e_86331, NM(223), SITE(139336)); add(t219927, get(e_86331, NM(3415), SITE(139337))); }); add(t219928, get(e_86331, NM(3414), SITE(139338))); }))); }); (t219932 * num(({ const Value t219930 = e_86331; ({ const Value t219931[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t219930, NM(368), SITE(139339), t219931, uint32_t(3)); }); }))); }));
}
// function 133383
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value e_86340 = c[0]; 
return Value((({ Value t219999 = ({ Value t219997 = ({ const Value t219993 = e_86340; ({ const Value t219994[] = {Value(700.0)}; invoke(t219993, NM(173), SITE(139363), t219994, uint32_t(1)); }); }); add(t219997, Value((0.4 * num(({ const Value t219995 = e_86340; ({ const Value t219996[] = {TX(97)}; invoke(t219995, NM(6), SITE(139364), t219996, uint32_t(1)); }); }))))); }); (num(t219999) * num(({ const Value t219998[] = {e_86340, Value(1.4), Value(3.0)}; call(G.airy_3980, undefined, t219998, uint32_t(3)); }))); }) * 0.5));
}
// function 133416
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value e_86372 = c[0]; 
return Value((({ Value t220284 = ({ const Value t220283[] = {e_86372, TX(148), TX(13489), TX(6068), TX(13546), TX(1618), TX(1942), TX(13527), TX(13514)}; call(G.at9_3975, undefined, t220283, uint32_t(9)); }); (num(t220284) * (equal(get(e_86372, NM(348), SITE(139480)), TX(13514)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 133439
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value e_86395 = c[0]; 
return Value(({ double t220429 = ({ double t220426 = ({ Value t220424 = ({ const Value t220421[] = {e_86395, TX(1729), TX(6502)}; call(G.at9_3975, undefined, t220421, uint32_t(3)); }); (num(t220424) * num(({ const Value t220422 = e_86395; ({ const Value t220423[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t220422, NM(368), SITE(139558), t220423, uint32_t(3)); }); }))); }); (t220426 * num(({ const Value t220425[] = {get(e_86395, NM(70), SITE(139559)), Value(23.0), Value(27.0)}; call(G.up3_3973, undefined, t220425, uint32_t(3)); }))); }); (t220429 * num(({ const Value t220427 = e_86395; ({ const Value t220428[] = {Value(16.0), Value(28.0)}; invoke(t220427, NM(350), SITE(139560), t220428, uint32_t(2)); }); }))); }));
}
// function 133488
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value e_86432 = c[0]; 
return ({ const Value t220499 = ({ const Value t220498[] = {Value(18.0), Value(22.0)}; call(G.run6_3992, undefined, t220498, uint32_t(2)); }); ({ const Value t220500[] = {e_86432}; call(t220499, undefined, t220500, uint32_t(1)); }); });
}
// function 133545
Value w15134(const Call& c) { (void)c;     Value e_86449 = c[0]; 
return Value((({ double t220580 = ({ Value t220577 = ({ const Value t220573 = e_86449; ({ const Value t220574[] = {TX(1708), TX(13486)}; invoke(t220573, NM(6), SITE(139626), t220574, uint32_t(2)); }); }); (num(t220577) * num(({ const Value t220575 = e_86449; ({ const Value t220576[] = {Value((-2.0)), Value(3.0)}; invoke(t220575, NM(350), SITE(139627), t220576, uint32_t(2)); }); }))); }); (t220580 * num(({ const Value t220578 = e_86449; ({ const Value t220579[] = {Value(78.0), Value(265.0)}; invoke(t220578, NM(368), SITE(139628), t220579, uint32_t(2)); }); }))); }) * 0.7));
}
// clock 134065
Value w15324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86770 = c[0]; 
Value e_86771 = get(self, NM(586), SITE(140853)); Value h4_86772 = get(o_86770, NM(68), SITE(140854));
if ((looseEqual(h4_86772, null) || !(equal(get(e_86771, NM(62), SITE(140855)), TX(12)) || equal(get(e_86771, NM(62), SITE(140856)), TX(19))))) {
return undefined;
}
double q2_86773 = std::floor(((num(h4_86772) * 4.0) + 0.000001));
if ((equal(get(self, NM(1609), SITE(140857)), null) || (std::fabs((q2_86773 - num(get(self, NM(1609), SITE(140858))))) > 1.0))) {
{
(void)({ const double t222285 = q2_86773; set(self, NM(1609), Value(t222285), SITE(140859)); t222285; });
return undefined;
}
}
if (equal(Value(q2_86773), get(self, NM(1609), SITE(140860)))) {
return undefined;
}
(void)({ const double t222286 = q2_86773; set(self, NM(1609), Value(t222286), SITE(140861)); t222286; });
if (truthy(({ const Value t222291 = ({ const bool t222288 = ({ Value t222287 = get(self, NM(93), SITE(140862)); less(t222287, get(self, NM(1301), SITE(140863)), 0); }); t222288 ? Value(t222288) : get(e_86771, NM(427), SITE(140864)); }); truthy(t222291) ? t222291 : Value(!truthy(lengthOf(({ const Value t222289 = self; ({ const Value t222290[] = {TX(4341)}; invoke(t222289, NM(3444), SITE(140865), t222290, uint32_t(1)); }); }), SITE(140866)))); }))) {
return undefined;
}
Value C3_86774 = element(({ const Value t222294 = ({ const Value t222292 = get(self, NM(1386), SITE(140867)); ({ const Value t222293[] = {Value(function(w15325, "", 1, {self}, 2))}; invoke(t222292, NM(4), SITE(140868), t222293, uint32_t(1)); }); }); ({ const Value t222295[] = {Value(function(w15326, "", 2, {self}, 2))}; invoke(t222294, NM(21), SITE(140869), t222295, uint32_t(1)); }); }), 0.0);
if (!truthy(C3_86774)) {
return undefined;
}
double H5_86775 = Jmod((Jmod(std::floor((q2_86773 / 4.0)), 24.0) + 24.0), 24.0); double n3_86776 = Jmod((Jmod(q2_86773, 4.0) + 4.0), 4.0); bool sleep_86777 = (((H5_86775 >= 22.0) || (H5_86775 < 6.0)) && less(({ const Value t222296[] = {get(C3_86774, NM(72), SITE(140870)), Value(41.0)}; call(G.hash_29, undefined, t222296, uint32_t(2)); }), Value(0.55), 0));
if (sleep_86777) {
return undefined;
}
double pitch_86778 = (0.86 + (0.3 * num(({ const Value t222297[] = {get(C3_86774, NM(72), SITE(140871)), Value(40.0)}; call(G.hash_29, undefined, t222297, uint32_t(2)); })))); double hour_86779 = (truthy(n3_86776) ? 0.0 : ({ const double t222298 = Jmod(H5_86775, 12.0); truthy(t222298) ? t222298 : 12.0; })); double small9_86780 = ({ const double t222300 = n3_86776; truthy(t222300) ? t222300 : (less(({ const Value t222299[] = {get(C3_86774, NM(72), SITE(140872)), Value(42.0)}; call(G.hash_29, undefined, t222299, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring5_86781 = Value(function(w15327, "ring5", 4, {C3_86774, self}, 2)); Value own8_86782 = Value(function(w15329, "own8", 2, {C3_86774, self}, 2)); Value low9_86783 = ({ const Value t222301[] = {TX(4341), Value(46.0)}; call(own8_86782, undefined, t222301, uint32_t(2)); }); Value high4_86784 = ({ const Value t222303 = ({ const Value t222302[] = {TX(13557), Value(47.0)}; call(own8_86782, undefined, t222302, uint32_t(2)); }); truthy(t222303) ? t222303 : low9_86783; });
double w_86785 = 0.4;
{ double i_86799 = 0.0;
for (; (i_86799 < small9_86780); (i_86799 = (i_86799 + 1.0)), (void)(w_86785 = (w_86785 + 1.55))) {
(void)({ const Value t222305[] = {high4_86784, Value(w_86785), Value((pitch_86778 * 1.12)), Value(106.0)}; call(ring5_86781, undefined, t222305, uint32_t(4)); });
} }
if (truthy(small9_86780)) {
(void)(w_86785 = (w_86785 + 1.3));
}
double beat3_86786 = (2.1 + (0.7 * num(({ const Value t222306[] = {get(C3_86774, NM(72), SITE(140873)), Value(43.0)}; call(G.hash_29, undefined, t222306, uint32_t(2)); }))));
{ double i_86800 = 0.0;
for (; (i_86800 < hour_86779); (i_86800 = (i_86800 + 1.0)), (void)(w_86785 = ({ double t222308 = w_86785; (t222308 + (beat3_86786 + (0.02 * num(({ const Value t222307 = self; invoke(t222307, NM(1274), SITE(140874), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t222310[] = {low9_86783, Value(w_86785), Value(pitch_86778), Value(111.0)}; call(ring5_86781, undefined, t222310, uint32_t(4)); });
} }
(void)({ Value t222312; t222312 = ({ const Value t222313 = self; const Value t222314 = get(t222313, NM(1802), SITE(140875)); if (t222314.none()) goto L222311; ({ const Value t222315[] = {made(SHAPE(2093), {get(self, NM(93), SITE(140876)), Value(hour_86779), Value(small9_86780), h4_86772})}; call(t222314, t222313, t222315, uint32_t(1)); }); }); L222311: t222312; });
Value P14_86787 = ({ const Value t222316 = self; ({ const Value t222317[] = {TX(13558)}; invoke(t222316, NM(3444), SITE(140877), t222317, uint32_t(1)); }); }); Value feast_86788 = ({ const bool t222321 = !truthy(n3_86776); !t222321 ? Value(t222321) : ({ const bool t222320 = (((H5_86775 == 18.0) || (H5_86775 == 12.0)) && less(({ const Value t222318[] = {get(C3_86774, NM(72), SITE(140878)), Value(44.0)}; call(G.hash_29, undefined, t222318, uint32_t(2)); }), Value(0.75), 0)); t222320 ? Value(t222320) : ({ const Value t222319 = get(e_86771, NM(3417), SITE(140879)); !truthy(t222319) ? t222319 : Value((H5_86775 == 10.0)); }); }); });
if (truthy(({ const Value t222322 = lengthOf(P14_86787, SITE(140880)); !truthy(t222322) ? t222322 : feast_86788; }))) {
{
(void)(w_86785 = (w_86785 + 4.0));
{ double i_86801 = 0.0;
for (; (i_86801 < 3.0); (i_86801 = (i_86801 + 1.0))) {
{
Value k_86802 = element(P14_86787, ({ double t222326 = double(i32(({ Value t222325 = ({ const Value t222324[] = {get(C3_86774, NM(72), SITE(140881)), Value(45.0)}; call(G.hash_29, undefined, t222324, uint32_t(2)); }); (num(t222325) * num(lengthOf(P14_86787, SITE(140882)))); })) | i32(0.0)); Jmod(t222326, num(lengthOf(P14_86787, SITE(140883)))); }));
(void)({ const Value t222327[] = {k_86802, Value(w_86785), Value(pitch_86778), Value(108.0)}; call(ring5_86781, undefined, t222327, uint32_t(4)); });
(void)(w_86785 = ({ double t222330 = w_86785; (t222330 + ((num(({ const Value t222328 = get(self, NM(80), SITE(140884)); ({ const Value t222329[] = {k_86802}; invoke(t222328, NM(123), SITE(140885), t222329, uint32_t(1)); }); })) / pitch_86778) - 1.6)); }));
}
} }
}
}
(void)({ const Value t222332 = add(({ Value t222331 = get(self, NM(93), SITE(140886)); add(t222331, Value(w_86785)); }), Value(45.0)); set(self, NM(1301), t222332, SITE(140887)); t222332; });
return undefined;
}
// gem 134134
Value w15335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86826 = c[0]; 
Value t_86827 = get(self, NM(93), SITE(140980)); Value e_86828 = get(self, NM(586), SITE(140981));
if (truthy(({ const Value t222422 = ({ const bool t222421 = less(get(self, NM(497), SITE(140982)), Value(1.0), 0); t222421 ? Value(t222421) : get(o_86826, NM(2178), SITE(140983)); }); truthy(t222422) ? t222422 : get(e_86828, NM(427), SITE(140984)); }))) {
{
(void)({ const Value t222423 = null; set(self, NM(3424), t222423, SITE(140985)); t222423; });
return undefined;
}
}
if (equal(get(self, NM(3424), SITE(140986)), null)) {
(void)({ const Value t222427 = ({ Value t222426 = add(add(t_86827, Value(Jmax(0.0, (num(add(({ const Value t222424 = get(self, NM(3447), SITE(140987)); !t222424.none() ? t222424 : Value((-1000000000.0)); }), Value(420.0))) - num(t_86827))))), Value(280.0)); add(t222426, Value((300.0 * num(({ const Value t222425 = self; invoke(t222425, NM(1274), SITE(140988), nullptr, uint32_t(0)); }))))); }); set(self, NM(3424), t222427, SITE(140989)); t222427; });
}
if (less(t_86827, get(self, NM(3424), SITE(140990)), 0)) {
return undefined;
}
Value W6_86829 = Value(array());
Value sum5_86830 = Value(0.0);
for (Keys t222428(G.VOX_4001); t222428.next();) { Value v_86832 = t222428.now();
if (truthy(({ const Value t222432 = get(element(element(G.VOX_4001, v_86832), 7.0), NM(3436), SITE(140991)); !truthy(t222432) ? t222432 : Value(((num(t_86827) - num(({ const Value t222431 = ({ const Value t222429 = get(self, NM(37), SITE(140992)); ({ const Value t222430[] = {v_86832}; invoke(t222429, NM(147), SITE(140993), t222430, uint32_t(1)); }); }); !t222431.none() ? t222431 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_86833 = ({ const Value t222433 = self; ({ const Value t222434[] = {v_86832}; invoke(t222433, NM(1776), SITE(140994), t222434, uint32_t(1)); }); });
if (less(w_86833, Value(0.1), 1)) {
{
(void)({ const Value t222435 = W6_86829; ({ const Value t222436[] = {listed({v_86832, w_86833})}; invoke(t222435, NM(5), SITE(140995), t222436, uint32_t(1)); }); });
(void)(sum5_86830 = add(sum5_86830, w_86833));
}
}
}
}
}
(void)({ const Value t222438 = add(t_86827, Value((truthy(lengthOf(W6_86829, SITE(140997))) ? (420.0 + (480.0 * num(({ const Value t222437 = self; invoke(t222437, NM(1274), SITE(140996), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3424), t222438, SITE(140998)); t222438; });
if (!truthy(lengthOf(W6_86829, SITE(140999)))) {
return undefined;
}
double q2_86831 = ({ Value t222440 = ({ const Value t222439 = self; invoke(t222439, NM(1274), SITE(141000), nullptr, uint32_t(0)); }); (num(t222440) * num(sum5_86830)); });
for (Walk t222441(W6_86829); t222441.next();) { const Value t222442 = listOf(t222441.now()); Value v_86834 = element(t222442, 0.0); Value w_86835 = element(t222442, 1.0);
if (((q2_86831 = (q2_86831 - num(w_86835))) <= 0.0)) {
{
(void)({ const Value t222443 = get(self, NM(37), SITE(141001)); ({ const Value t222444[] = {v_86834, t_86827}; invoke(t222443, NM(150), SITE(141002), t222444, uint32_t(2)); }); });
(void)({ const Value t222445 = t_86827; set(self, NM(3447), t222445, SITE(141003)); t222445; });
(void)({ const Value t222446 = self; ({ const Value t222447[] = {v_86834, Value(1.0)}; invoke(t222446, NM(42), SITE(141004), t222447, uint32_t(2)); }); });
(void)({ Value t222449; t222449 = ({ const Value t222450 = self; const Value t222451 = get(t222450, NM(1802), SITE(141005)); if (t222451.none()) goto L222448; ({ const Value t222452[] = {made(SHAPE(2099), {t_86827, v_86834})}; call(t222451, t222450, t222452, uint32_t(1)); }); }); L222448: t222449; });
break;
}
}
}
return undefined;
}
// long 134403
Value w15354(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86917 = c[0]; 
return ({ const Value t222788 = ({ Value t222786; t222786 = ({ const Value t222787 = element(get(self, NM(3327), SITE(141346)), k_86917); if (t222787.none()) goto L222785; get(t222787, NM(81), SITE(141347)); }); L222785: t222786; }); truthy(t222788) ? t222788 : Value(1.0); });
}
// credits 134443
Value w15366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t222859 = ({ const Value t222857 = global(NM(2), SITE(141408)); ({ const Value t222858[] = {get(self, NM(3459), SITE(141409))}; invoke(t222857, NM(1114), SITE(141410), t222858, uint32_t(1)); }); }); ({ const Value t222860[] = {Value(function(w15367, "", 1, {}, 2))}; invoke(t222859, NM(41), SITE(141411), t222860, uint32_t(1)); }); });
}
// function 134534
Value w15375(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_86992 = c[0]; 
return ({ const Value t223099 = self; ({ const Value t223100[] = {k2_86992}; invoke(t223099, NM(3438), SITE(141618), t223100, uint32_t(1)); }); });
}
// hum 134831
Value w15407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87112 = c[0]; Value t223527 = c[1]; if (t223527.undef()) t223527 = Value((-44.0)); Value dB_87113 = t223527; Value t223528 = c[2]; if (t223528.undef()) t223528 = Value(3600.0); Value top2_87114 = t223528; 
if ((!truthy(get(self, NM(90), SITE(142026))) || !truthy(get(self, NM(2188), SITE(142027))))) {
return null;
}
if (!truthy(get(self, NM(1765), SITE(142028)))) {
{
if (!truthy(get(self, NM(1854), SITE(142029)))) {
(void)({ const Value t223529 = self; ({ const Value t223530[] = {({ const Value t223531 = get(self, NM(62), SITE(142030)); !t223531.none() ? t223531 : TX(12); })}; invoke(t223529, NM(539), SITE(142031), t223530, uint32_t(1)); }); });
}
return null;
}
}
Value l_87115 = ({ const Value t223532 = self; ({ const Value t223533[] = {k_87112}; invoke(t223532, NM(872), SITE(142032), t223533, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_87115, SITE(142033))) || !truthy(({ const Value t223534 = self; invoke(t223534, NM(757), SITE(142034), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_87116 = get(self, NM(3375), SITE(142035)); Value b_87117 = Value(object());
(void)({ const Value t223537 = ({ const Value t223535 = self; ({ const Value t223536[] = {element(l_87115, 0.0)}; invoke(t223535, NM(3398), SITE(142036), t223536, uint32_t(1)); }); }); ({ const Value t223538[] = {Value(function(w15408, "", 1, {b_87117, c2_87116, l_87115, top2_87114, dB_87113, self}, 2))}; invoke(t223537, NM(1224), SITE(142037), t223538, uint32_t(1)); }); });
return Value(function(w15410, "", 0, {b_87117, self}, 2));
}
// function 134865
Value w15410(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_87117 = c.fn->held_()[0];   
(void)({ const bool t223574 = true; set(b_87117, NM(1993), Value(t223574), SITE(142071)); t223574; });
(void)({ const Value t223575 = self; ({ const Value t223576[] = {b_87117, Value(0.5)}; invoke(t223575, NM(3470), SITE(142072), t223576, uint32_t(2)); }); });
return undefined;
}
// function 134913
Value w15417(const Call& c) { (void)c;     Value r_87139 = c[0]; 
return (truthy(get(r_87139, NM(1220), SITE(142156))) ? ({ const Value t223652 = r_87139; invoke(t223652, NM(3381), SITE(142155), nullptr, uint32_t(0)); }) : null);
}
// chain 134935
Value w15426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_87147 = get(get(self, NM(155), SITE(142178)), NM(3375), SITE(142179));
if (equal(c2_87147, get(self, NM(3375), SITE(142180)))) {
{
if (({ Value t223677 = get(self, NM(3479), SITE(142181)); !equal(t223677, get(self, NM(62), SITE(142182))); })) {
(void)({ const Value t223678 = self; invoke(t223678, NM(1724), SITE(142183), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t223679 = c2_87147; set(self, NM(3375), t223679, SITE(142184)); t223679; });
(void)({ const Value t223680 = Value(object()); set(self, NM(253), t223680, SITE(142185)); t223680; });
for (Walk t223681(get(self, NM(1323), SITE(142186))); t223681.next();) { Value v_87153 = t223681.now();
(void)({ const Value t223682 = null; set(v_87153, NM(590), t223682, SITE(142187)); t223682; });
}
Value m3_87148 = get(self, NM(907), SITE(142188));
if (truthy(({ Value t223684; t223684 = ({ const Value t223685 = m3_87148; if (t223685.none()) goto L223683; get(t223685, NM(590), SITE(142189)); }); L223683: t223684; }))) {
{
(void)({ const bool t223686 = true; set(m3_87148, NM(1993), Value(t223686), SITE(142190)); t223686; });
(void)({ const Value t223691 = made(SHAPE(2131), {get(m3_87148, NM(107), SITE(142191)), ({ const Value t223687[] = {Value(({ Value t223689 = ({ Value t223688 = get(m3_87148, NM(6), SITE(142192)); add(t223688, get(self, NM(93), SITE(142193))); }); (num(t223689) - num(get(m3_87148, NM(3476), SITE(142194)))); })), Value(0.0), Value((num(get(({ Value t223690 = get(self, NM(3459), SITE(142195)); element(t223690, get(m3_87148, NM(107), SITE(142196))); }), NM(81), SITE(142197))) - 6.0))}; call(G.lim5_4007, undefined, t223687, uint32_t(3)); }), Value(true)}); set(self, NM(907), t223691, SITE(142198)); t223691; });
}
}

(void)({ const Value t223692 = f15427(Value(0.0), c2_87147); set(self, NM(892), t223692, SITE(142199)); t223692; });
Value top2_87152 = ({ const Value t223693 = c2_87147; invoke(t223693, NM(3387), SITE(142200), nullptr, uint32_t(0)); });
(void)({ const double t223694 = (-10.0); set(get(top2_87152, NM(3388), SITE(142201)), NM(470), Value(t223694), SITE(142202)); t223694; });
(void)({ const double t223695 = 8.0; set(get(top2_87152, NM(628), SITE(142203)), NM(470), Value(t223695), SITE(142204)); t223695; });
(void)({ const double t223696 = 8.0; set(get(top2_87152, NM(1750), SITE(142205)), NM(470), Value(t223696), SITE(142206)); t223696; });
(void)({ const double t223697 = 0.004; set(get(top2_87152, NM(3389), SITE(142207)), NM(470), Value(t223697), SITE(142208)); t223697; });
(void)({ const double t223698 = 0.2; set(get(top2_87152, NM(3390), SITE(142209)), NM(470), Value(t223698), SITE(142210)); t223698; });
(void)({ const Value t223699 = f15428(TX(13482), Value(16000.0), undefined, c2_87147); set(self, NM(248), t223699, SITE(142211)); t223699; });
(void)({ const Value t223700 = get(self, NM(248), SITE(142212)); ({ const Value t223701[] = {top2_87152}; invoke(t223700, NM(3386), SITE(142213), t223701, uint32_t(1)); }); });
(void)({ const Value t223702 = top2_87152; ({ const Value t223703[] = {get(self, NM(892), SITE(142214))}; invoke(t223702, NM(3386), SITE(142215), t223703, uint32_t(1)); }); });
(void)({ const Value t223704 = get(self, NM(892), SITE(142216)); ({ const Value t223705[] = {get(c2_87147, NM(3384), SITE(142217))}; invoke(t223704, NM(3386), SITE(142218), t223705, uint32_t(1)); }); });
(void)({ const Value t223706 = f15427(Value(1.0), c2_87147); set(self, NM(2012), t223706, SITE(142219)); t223706; });
(void)({ const Value t223707 = get(self, NM(2012), SITE(142220)); ({ const Value t223708[] = {get(self, NM(248), SITE(142221))}; invoke(t223707, NM(3386), SITE(142222), t223708, uint32_t(1)); }); });
(void)({ const Value t223709 = f15427(Value(1.0), c2_87147); set(self, NM(753), t223709, SITE(142223)); t223709; });
(void)({ const Value t223710 = f15428(TX(13605), Value(560.0), Value(2.4), c2_87147); set(self, NM(3480), t223710, SITE(142224)); t223710; });
(void)({ const double t223711 = 5.0; set(get(get(self, NM(3480), SITE(142225)), NM(590), SITE(142226)), NM(470), Value(t223711), SITE(142227)); t223711; });
(void)({ const Value t223712 = f15428(TX(13605), Value(2700.0), Value(2.0), c2_87147); set(self, NM(3481), t223712, SITE(142228)); t223712; });
(void)({ const double t223713 = 7.0; set(get(get(self, NM(3481), SITE(142229)), NM(590), SITE(142230)), NM(470), Value(t223713), SITE(142231)); t223713; });
(void)({ const Value t223714 = f15428(TX(13606), Value(8000.0), Value(1.6), c2_87147); set(self, NM(3482), t223714, SITE(142232)); t223714; });
(void)({ const Value t223715 = f15427(Value(0.16), c2_87147); set(self, NM(3483), t223715, SITE(142233)); t223715; });
(void)({ const Value t223716 = f15428(TX(13483), Value(300.0), Value(0.8), c2_87147); set(self, NM(3484), t223716, SITE(142234)); t223716; });
(void)({ const Value t223717 = f15428(TX(13483), Value(240.0), undefined, c2_87147); set(self, NM(3485), t223717, SITE(142235)); t223717; });
(void)({ const Value t223719 = ({ const Value t223718 = c2_87147; invoke(t223718, NM(3486), SITE(142236), nullptr, uint32_t(0)); }); set(self, NM(1127), t223719, SITE(142237)); t223719; });
(void)({ const Value t223720 = f15428(TX(13605), Value(1300.0), Value(0.9), c2_87147); set(self, NM(3487), t223720, SITE(142238)); t223720; });
(void)({ const Value t223721 = f15428(TX(13482), Value(4500.0), Value(0.8), c2_87147); set(self, NM(3488), t223721, SITE(142239)); t223721; });
(void)({ const Value t223722 = f15428(TX(13482), Value(5200.0), undefined, c2_87147); set(self, NM(3489), t223722, SITE(142240)); t223722; });
(void)({ const Value t223723 = f15427(Value(1.0), c2_87147); set(self, NM(1025), t223723, SITE(142241)); t223723; });
(void)({ const Value t223724 = f15427(Value(0.0), c2_87147); set(self, NM(425), t223724, SITE(142242)); t223724; });
(void)({ const Value t223725 = f15427(Value(0.16), c2_87147); set(self, NM(3429), t223725, SITE(142243)); t223725; });
(void)({ const Value t223726 = get(self, NM(753), SITE(142244)); ({ const Value t223727[] = {get(self, NM(3484), SITE(142245))}; invoke(t223726, NM(3386), SITE(142246), t223727, uint32_t(1)); }); });
(void)({ const Value t223728 = get(self, NM(3484), SITE(142247)); ({ const Value t223729[] = {get(self, NM(1127), SITE(142248))}; invoke(t223728, NM(3386), SITE(142249), t223729, uint32_t(1)); }); });
(void)({ const Value t223730 = get(self, NM(1127), SITE(142250)); ({ const Value t223731[] = {get(self, NM(3485), SITE(142251))}; invoke(t223730, NM(3386), SITE(142252), t223731, uint32_t(1)); }); });
(void)({ const Value t223732 = get(self, NM(3485), SITE(142253)); ({ const Value t223733[] = {get(self, NM(3480), SITE(142254))}; invoke(t223732, NM(3386), SITE(142255), t223733, uint32_t(1)); }); });
(void)({ const Value t223734 = get(self, NM(3480), SITE(142256)); ({ const Value t223735[] = {get(self, NM(3487), SITE(142257))}; invoke(t223734, NM(3386), SITE(142258), t223735, uint32_t(1)); }); });
(void)({ const Value t223736 = get(self, NM(3487), SITE(142259)); ({ const Value t223737[] = {get(self, NM(3481), SITE(142260))}; invoke(t223736, NM(3386), SITE(142261), t223737, uint32_t(1)); }); });
(void)({ const Value t223738 = get(self, NM(3481), SITE(142262)); ({ const Value t223739[] = {get(self, NM(3488), SITE(142263))}; invoke(t223738, NM(3386), SITE(142264), t223739, uint32_t(1)); }); });
(void)({ const Value t223740 = get(self, NM(3488), SITE(142265)); ({ const Value t223741[] = {get(self, NM(3489), SITE(142266))}; invoke(t223740, NM(3386), SITE(142267), t223741, uint32_t(1)); }); });
(void)({ const Value t223742 = get(self, NM(3489), SITE(142268)); ({ const Value t223743[] = {get(self, NM(1025), SITE(142269))}; invoke(t223742, NM(3386), SITE(142270), t223743, uint32_t(1)); }); });
(void)({ const Value t223744 = get(self, NM(3487), SITE(142271)); ({ const Value t223745[] = {get(self, NM(3482), SITE(142272))}; invoke(t223744, NM(3386), SITE(142273), t223745, uint32_t(1)); }); });
(void)({ const Value t223746 = get(self, NM(3482), SITE(142274)); ({ const Value t223747[] = {get(self, NM(3483), SITE(142275))}; invoke(t223746, NM(3386), SITE(142276), t223747, uint32_t(1)); }); });
(void)({ const Value t223748 = get(self, NM(3483), SITE(142277)); ({ const Value t223749[] = {get(self, NM(1025), SITE(142278))}; invoke(t223748, NM(3386), SITE(142279), t223749, uint32_t(1)); }); });
(void)({ const Value t223750 = get(self, NM(1025), SITE(142280)); ({ const Value t223751[] = {get(self, NM(425), SITE(142281))}; invoke(t223750, NM(3386), SITE(142282), t223751, uint32_t(1)); }); });
(void)({ const Value t223752 = get(self, NM(425), SITE(142283)); ({ const Value t223753[] = {get(self, NM(248), SITE(142284))}; invoke(t223752, NM(3386), SITE(142285), t223753, uint32_t(1)); }); });
for (Walk t223754(G.ABOVE_4016); t223754.next();) { const Value t223755 = listOf(t223754.now()); Value s2_87162 = element(t223755, 0.0); Value g_87163 = element(t223755, 1.0); Value side7_87164 = element(t223755, 2.0); Value dull_87165 = element(t223755, 3.0);
{
Value d_87166 = f15429(s2_87162, c2_87147); Value l_87167 = f15428(TX(13482), dull_87165, undefined, c2_87147); Value e_87168 = f15427(g_87163, c2_87147);
(void)({ const Value t223756 = get(self, NM(3489), SITE(142286)); ({ const Value t223757[] = {d_87166}; invoke(t223756, NM(3386), SITE(142287), t223757, uint32_t(1)); }); });
(void)({ const Value t223758 = d_87166; ({ const Value t223759[] = {l_87167}; invoke(t223758, NM(3386), SITE(142288), t223759, uint32_t(1)); }); });
(void)({ const Value t223760 = l_87167; ({ const Value t223761[] = {e_87168}; invoke(t223760, NM(3386), SITE(142289), t223761, uint32_t(1)); }); });
Value end_87169 = e_87168;
if (truthy(get(c2_87147, NM(3404), SITE(142290)))) {
{
(void)(end_87169 = ({ const Value t223762 = c2_87147; invoke(t223762, NM(3404), SITE(142291), nullptr, uint32_t(0)); }));
(void)({ const Value t223763 = side7_87164; set(get(end_87169, NM(707), SITE(142292)), NM(470), t223763, SITE(142293)); t223763; });
(void)({ const Value t223764 = e_87168; ({ const Value t223765[] = {end_87169}; invoke(t223764, NM(3386), SITE(142294), t223765, uint32_t(1)); }); });
}
}
(void)({ const Value t223766 = end_87169; ({ const Value t223767[] = {get(self, NM(3429), SITE(142295))}; invoke(t223766, NM(3386), SITE(142296), t223767, uint32_t(1)); }); });
}
}
(void)({ const Value t223768 = get(self, NM(3429), SITE(142297)); ({ const Value t223769[] = {get(self, NM(1025), SITE(142298))}; invoke(t223768, NM(3386), SITE(142299), t223769, uint32_t(1)); }); });
(void)({ const Value t223770 = self; invoke(t223770, NM(1724), SITE(142300), nullptr, uint32_t(0)); });
return undefined;
}
// filter 135347
Value f15457(Value type_87353, double f3_87354, Value c2_87322) { 
Value q2_87355 = ({ const Value t224332 = c2_87322; invoke(t224332, NM(3395), SITE(142805), nullptr, uint32_t(0)); });
(void)({ const Value t224333 = type_87353; set(q2_87355, NM(67), t224333, SITE(142806)); t224333; });
(void)({ const double t224334 = f3_87354; set(get(q2_87355, NM(3396), SITE(142807)), NM(470), Value(t224334), SITE(142808)); t224334; });
(void)({ const double t224335 = (-6.0); set(get(q2_87355, NM(1121), SITE(142809)), NM(470), Value(t224335), SITE(142810)); t224335; });
return q2_87355;
}
// function 136791
Value w15608(const Call& c) { (void)c;   const Value x_87974 = c.fn->held_()[0]; const double a2_87987 = num(c.fn->held_()[1]); const Value k_87976 = c.fn->held_()[2]; const double y_87988 = num(c.fn->held_()[3]); const double b_87989 = num(c.fn->held_()[4]); const double shake_87983 = num(c.fn->held_()[5]);   
(void)({ const Value t226214 = x_87974; invoke(t226214, NM(132), SITE(144482), nullptr, uint32_t(0)); });
(void)({ const Value t226215 = x_87974; ({ const Value t226216[] = {Value((a2_87987 - (0.17 * num(k_87976)))), Value(y_87988)}; invoke(t226215, NM(139), SITE(144483), t226216, uint32_t(2)); }); });
(void)({ const Value t226217 = x_87974; ({ const Value t226218[] = {Value((b_87989 + (0.1 * num(k_87976)))), Value(((y_87988 + (0.1 * num(k_87976))) + shake_87983)), Value(b_87989), Value((y_87988 - (0.1 * num(k_87976)))), Value(b_87989), Value((y_87988 - (0.75 * num(k_87976))))}; invoke(t226217, NM(334), SITE(144484), t226218, uint32_t(6)); }); });
(void)({ const Value t226219 = x_87974; ({ const Value t226220[] = {Value((b_87989 + (shake_87983 * 0.4))), Value((-9.0))}; invoke(t226219, NM(138), SITE(144485), t226220, uint32_t(2)); }); });
return undefined;
}
// fades 137525
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value len_88411 = c[0]; Value wide3_88412 = c[1]; Value high4_88413 = c[2]; Value t227285 = c[3]; if (t227285.undef()) t227285 = Value(G.WALL5_4071); Value wall4_88414 = t227285; 
return Value((13.8 / ({ double t227289 = ({ double t227288 = ((({ double t227286 = G.C2_4070; (t227286 * (-std::log((1.0 - num(wall4_88414))))); }) * 2.0) / M_PI); (t227288 * ({ double t227287 = (1.0 / num(wide3_88412)); (t227287 + (1.0 / num(high4_88413))); })); }); (t227289 + (G.SPREAD_4072 * Jpow((M_PI / Jmax(20.0, num(len_88411))), 2.0))); })));
}
// constructor 137683
Value w15672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t227471 = false; set(self, NM(171), Value(t227471), SITE(145639)); t227471; });
(void)({ const double t227472 = 0.0; set(self, NM(169), Value(t227472), SITE(145640)); t227472; });
(void)({ const Value t227473 = null; set(self, NM(1205), t227473, SITE(145641)); t227473; });
(void)({ const double t227474 = 0.0; set(self, NM(2379), Value(t227474), SITE(145642)); t227474; });
(void)({ const double t227475 = 0.0; set(self, NM(822), Value(t227475), SITE(145643)); t227475; });
(void)({ const double t227476 = 0.0; set(self, NM(93), Value(t227476), SITE(145644)); t227476; });
return self;
}
// canHave 139667
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value i_88992 = c[0]; 
return ({ const Value t229225 = ({ const Value t229223 = global(NM(2), SITE(147614)); ({ const Value t229224[] = {G.FAULTS_4159}; invoke(t229223, NM(415), SITE(147615), t229224, uint32_t(1)); }); }); ({ const Value t229226[] = {Value(function(w15853, "", 1, {i_88992}, 2))}; invoke(t229225, NM(4), SITE(147616), t229226, uint32_t(1)); }); });
}
// text 140388
Value w15997(const Call& c) { (void)c;      
return TX(13850);
}
// title 140389
Value w15999(const Call& c) { (void)c;     Value r_89213 = c[0]; 
return glue({get(r_89213, NM(86), SITE(147932)), TX(13851)});
}
// function 140653
Value w16071(const Call& c) { (void)c;   const Value c2_89318 = c.fn->held_()[0];  Value x_89320 = c[0]; 
return Value(!equal(x_89320, c2_89318));
}
// dyno 140753
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89354 = c[0]; Value id_89355 = c[1]; 
(void)({ const Value t230099[] = {s2_89354}; call(G.free2_4290, undefined, t230099, uint32_t(1)); });
Value c2_89356 = ({ const Value t230100[] = {s2_89354, id_89355}; call(G.own7_4226, undefined, t230100, uint32_t(2)); });
(void)({ const Value t230101[] = {({ const Value t230103 = c2_89356; !truthy(t230103) ? t230103 : ({ const Value t230102[] = {s2_89354, c2_89356}; call(G.ready5_4223, undefined, t230102, uint32_t(2)); }); }), TX(2862)}; call(G.need2_4289, undefined, t230101, uint32_t(2)); });
(void)({ const Value t230104[] = {s2_89354, Value(200.0)}; call(G.cash_4292, undefined, t230104, uint32_t(2)); });
(void)({ const Value t230105[] = {s2_89354}; call(G.evening_4291, undefined, t230105, uint32_t(1)); });
(void)f4379(s2_89354, Value((-200.0)), TX(2755));
(void)({ const Value t230106[] = {s2_89354, TX(2553), get(c2_89356, NM(78), SITE(148284)), TX(2725), listed({TX(13927), TX(661)}), Value(6.0), Value(false)}; call(G.show2_4286, undefined, t230106, uint32_t(7)); });
if (truthy(get(c2_89356, NM(1818), SITE(148285)))) {
{
(void)({ const Value t230107 = G.W5_4348; ({ const Value t230108[] = {s2_89354, c2_89356, TX(2553)}; invoke(t230107, NM(1792), SITE(148286), t230108, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230109 = G.W5_4348; ({ const Value t230110[] = {s2_89354, c2_89356}; invoke(t230109, NM(1094), SITE(148287), t230110, uint32_t(2)); }); });
for (Walk t230111(get(c2_89356, NM(1801), SITE(148288))); t230111.next();) { Value x_89358 = t230111.now();
if (truthy(({ const Value t230112 = listed({TX(2571), TX(2572), TX(2731)}); ({ const Value t230113[] = {get(({ Value t230114 = G.FAULTS_4159; element(t230114, get(x_89358, NM(154), SITE(148289))); }), NM(1693), SITE(148290))}; invoke(t230112, NM(241), SITE(148291), t230113, uint32_t(1)); }); }))) {
(void)({ const bool t230116 = ({ const bool t230115 = true; set(x_89358, NM(1784), Value(t230115), SITE(148292)); t230115; }); set(x_89358, NM(1763), Value(t230116), SITE(148293)); t230116; });
}
}
(void)({ const Value t230118 = ({ const Value t230117[] = {s2_89354}; call(G.stamp2_4225, undefined, t230117, uint32_t(1)); }); set(c2_89356, NM(1812), t230118, SITE(148294)); t230118; });
if (truthy(get(c2_89356, NM(557), SITE(148295)))) {
(void)({ const bool t230119 = true; set(get(c2_89356, NM(557), SITE(148296)), NM(1220), Value(t230119), SITE(148297)); t230119; });
}
Value k_89357 = ({ Value t230120 = G.CARS3_4143; element(t230120, get(c2_89356, NM(78), SITE(148298))); });
(void)({ const Value t230121[] = {s2_89354, glue({TX(13928), ({ const Value t230122[] = {get(c2_89356, NM(78), SITE(148299))}; call(G.the_4153, undefined, t230122, uint32_t(1)); }), TX(2582), ((less(get(k_89357, NM(590), SITE(148302)), Value(0.02), 1) && ({ Value t230124 = get(c2_89356, NM(1811), SITE(148303)); !equal(t230124, get(k_89357, NM(1811), SITE(148304))); })) ? glue({TX(13929), (less(get(k_89357, NM(1811), SITE(148300)), Value(1.0), 0) ? TX(13930) : TX(13931)), TX(13932), ({ const Value t230123[] = {get(k_89357, NM(590), SITE(148301))}; call(G.sec4_4134, undefined, t230123, uint32_t(1)); }), TX(13933)}) : TX(13934))})}; call(G.note_4199, undefined, t230121, uint32_t(2)); });
return undefined;
}
// net3 141293
Value w16141(const Call& c) { (void)c;     Value v_89529 = c[0]; 
return (less(v_89529, Value(0.0), 0) ? made(SHAPE(2243), {Value((-num(v_89529))), Value(true)}) : made(SHAPE(2244), {v_89529}));
}
// weekly 141294
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value l_89530 = c[0]; 
return ({ const Value t230847 = get(l_89530, NM(1789), SITE(148859)); truthy(t230847) ? t230847 : ({ const Value t230846[] = {Value(Jround((num(get(l_89530, NM(1205), SITE(148860))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp28_4128, undefined, t230846, uint32_t(3)); }); });
}
// function 142382
Value w16219(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89706 = c[0]; 
return ({ const Value t231423[] = {q2_89706}; call(G.sec4_4134, undefined, t231423, uint32_t(1)); });
}
// function 142446
Value w16278(const Call& c) { (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1];  Value m3_89808 = c[0]; 
return ({ const Value t231933 = listed({TX(2701), TX(2705), TX(2707)}); ({ const Value t231934[] = {Value(function(w16279, "", 1, {s2_89764, c2_89767, m3_89808}, 2))}; invoke(t231933, NM(41), SITE(150009), t231934, uint32_t(1)); }); });
}
// function 142519
Value w16329(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232217 = self; invoke(t232217, NM(2270), SITE(150315), nullptr, uint32_t(0)); });
}
// function 143384
Value w16406(const Call& c) { (void)c;     Value c2_90080 = c[0]; 
return ({ const Value t232754 = c2_90080; ({ const Value t232755[] = {TX(3500), Value(function(w16407, "", 1, {c2_90080}, 2))}; invoke(t232754, NM(2073), SITE(151040), t232755, uint32_t(2)); }); });
}
// function 143393
Value w16414(const Call& c) { (void)c;     Value c2_90090 = c[0]; 
if (equal(get(get(c2_90090, NM(81), SITE(151064)), NM(2028), SITE(151065)), TX(3526))) {
return undefined;
}
(void)({ const Value t232775 = c2_90090; ({ const Value t232776[] = {TX(3505), Value(function(w16415, "", 1, {c2_90090}, 2))}; invoke(t232775, NM(2073), SITE(151066), t232776, uint32_t(2)); }); });
return undefined;
}
// function 143845
Value w16467(const Call& c) { (void)c;   const Value c2_90265 = c.fn->held_()[0];  Value p_90272 = c[0]; 
return ({ const Value t233255 = p_90272; ({ const Value t233256[] = {add(TX(14586), get(get(c2_90265, NM(81), SITE(151524)), NM(3657), SITE(151525))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_90265, NM(2067), SITE(151526)), NM(107), SITE(151527))))), TX(3621)}; invoke(t233255, NM(93), SITE(151528), t233256, uint32_t(5)); }); });
}
// function 143893
Value w16481(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90289 = c.fn->held_()[0];  Value p2_90291 = c[0]; 
return ({ const Value t233320[] = {p2_90291, made(SHAPE(2331), {get(c2_90289, NM(93), SITE(151600)), get(get(c2_90289, NM(81), SITE(151601)), NM(2127), SITE(151602))})}; call(G.plant3_3761, undefined, t233320, uint32_t(2)); });
}
// under 144068
Value w16542(const Call& c) { Globals& G = *now_; (void)c;      
return G.under7_4452;
}
// function 144824
Value w16608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90561 = c.fn->held_()[0];  Value m3_90562 = c[0]; Value n3_90563 = c[1]; 
Value o_90564 = ({ const Value t233984 = ({ Value t233983 = get(c2_90561, NM(81), SITE(152043)); element(t233983, add(TX(1318), n3_90563)); }); !t233984.none() ? t233984 : Value(1.0); }); double a2_90565 = ({ double t233989 = (0.012 * std::sin(({ double t233985 = (num(get(c2_90561, NM(93), SITE(152044))) * 0.9); (t233985 + (num(n3_90563) * 2.0)); }))); (t233989 + (({ Value t233988 = ({ const Value t233987 = ({ Value t233986 = get(c2_90561, NM(81), SITE(152045)); element(t233986, add(TX(2796), n3_90563)); }); truthy(t233987) ? t233987 : Value(0.0); }); (num(t233988) * std::sin((num(get(c2_90561, NM(93), SITE(152046))) * 5.0))); }) * 0.3)); });
(void)({ const Value t233990 = get(c2_90561, NM(571), SITE(152047)); ({ const Value t233991[] = {({ const Value t233992 = c2_90561; ({ const Value t233993[] = {m3_90562}; invoke(t233992, NM(76), SITE(152048), t233993, uint32_t(1)); }); }), Value(({ Value t233995 = get(get(c2_90561, NM(2067), SITE(152049)), NM(799), SITE(152050)); (num(t233995) - ({ double t233994 = (G.HIGH5_4430 - 0.1); (t233994 * num(get(get(c2_90561, NM(2067), SITE(152051)), NM(107), SITE(152052)))); })); })), Value(function(w16609, "", 1, {o_90564, Value(a2_90565)}, 2))}; invoke(t233990, NM(6), SITE(152053), t233991, uint32_t(3)); }); });
return undefined;
}
// function 144862
Value w16623(const Call& c) { (void)c;   const double a2_90581 = num(c.fn->held_()[0]);  Value q2_90593 = c[0]; Value r_90594 = c[1]; 
return Value(({ double t234051 = std::sin(num(add(Value(a2_90581), r_90594))); (t234051 - std::sin(num(add(Value(a2_90581), q2_90593)))); }));
}
// function 146469
Value w16856(const Call& c) { (void)c;   const double u_91081 = num(c.fn->held_()[0]);  Value p_91084 = c[0]; 
return ({ const Value t235390 = p_91084; ({ const Value t235391[] = {Value(0.0), Value(0.0), Value(function(w16857, "", 1, {Value(u_91081)}, 2))}; invoke(t235390, NM(404), SITE(153118), t235391, uint32_t(3)); }); });
}
// function 146490
Value w16863(const Call& c) { (void)c;   const Value c2_91094 = c.fn->held_()[0];  Value p_91095 = c[0]; 
(void)({ const Value t235425 = p_91095; ({ const Value t235426[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(14868), Value(1.0), Value(0.02)}; invoke(t235425, NM(97), SITE(153142), t235426, uint32_t(7)); }); });
(void)({ const Value t235427 = p_91095; ({ const Value t235428[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_91094, NM(93), SITE(153143))), 8.0) < 0.14) ? TX(5803) : TX(14869)), Value(0.0)}; invoke(t235427, NM(80), SITE(153144), t235428, uint32_t(5)); }); });
return undefined;
}
// function 146719
Value w16902(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91198 = c[0]; 
const Value t235719 = c2_91198; needObject(t235719); Value P14_91199 = get(t235719, NM(601), SITE(153378)); Value w_91200 = ({ const Value t235720[] = {TX(2701), get(P14_91199, NM(420), SITE(153379))}; construct(G.Way2_4405, t235720, uint32_t(2)); }); double x_91201 = (num(get(P14_91199, NM(99), SITE(153380))) - 0.7);
(void)({ const Value t235723 = ({ const Value t235721 = w_91200; ({ const Value t235722[] = {add(get(P14_91199, NM(156), SITE(153381)), Value(0.1)), Value(1.1)}; invoke(t235721, NM(886), SITE(153382), t235722, uint32_t(2)); }); }); ({ const Value t235724[] = {Value(1.0)}; invoke(t235723, NM(613), SITE(153383), t235724, uint32_t(1)); }); });
Value t0_91202 = get(w_91200, NM(93), SITE(153384));
(void)({ const Value t235741 = ({ const Value t235739 = ({ const Value t235737 = ({ const Value t235735 = ({ const Value t235733 = ({ const Value t235731 = ({ const Value t235729 = ({ const Value t235727 = ({ const Value t235725 = w_91200; ({ const Value t235726[] = {TX(907), Value(1.1)}; invoke(t235725, NM(890), SITE(153385), t235726, uint32_t(2)); }); }); ({ const Value t235728[] = {Value(x_91201), Value(1.2)}; invoke(t235727, NM(886), SITE(153386), t235728, uint32_t(2)); }); }); ({ const Value t235730[] = {Value(1.0)}; invoke(t235729, NM(613), SITE(153387), t235730, uint32_t(1)); }); }); ({ const Value t235732[] = {TX(1096), Value(1.2)}; invoke(t235731, NM(890), SITE(153388), t235732, uint32_t(2)); }); }); ({ const Value t235734[] = {TX(1040), Value(3.8), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t235733, NM(890), SITE(153389), t235734, uint32_t(3)); }); }); ({ const Value t235736[] = {TX(743), Value(1.4)}; invoke(t235735, NM(890), SITE(153390), t235736, uint32_t(2)); }); }); ({ const Value t235738[] = {TX(773), Value(2.0)}; invoke(t235737, NM(890), SITE(153391), t235738, uint32_t(2)); }); }); ({ const Value t235740[] = {get(P14_91199, NM(420), SITE(153392)), Value(1.1)}; invoke(t235739, NM(886), SITE(153393), t235740, uint32_t(2)); }); }); invoke(t235741, NM(82), SITE(153394), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91200, NM(93), SITE(153395)), Value(array()), listed({listed({add(t0_91202, Value((M_PI / 9.0))), TX(14888), Value((-5.0)), Value(0.45)})}), Value(function(w16903, "at", 1, {t0_91202, w_91200, P14_91199}, 2))});
}
// function 147084
Value w16966(const Call& c) { (void)c;   const Value c2_91341 = c.fn->held_()[0];  Value p2_91344 = c[0]; 
(void)({ const Value t236212 = p2_91344; ({ const Value t236213[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(2477), Value(0.012)}; invoke(t236212, NM(156), SITE(153664), t236213, uint32_t(3)); }); });
(void)({ const Value t236214 = p2_91344; ({ const Value t236215[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(2477)}; invoke(t236214, NM(97), SITE(153665), t236215, uint32_t(5)); }); });
(void)({ const Value t236216 = p2_91344; ({ const Value t236217[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(13162), Value(0.0)}; invoke(t236216, NM(80), SITE(153666), t236217, uint32_t(5)); }); });
(void)({ const Value t236218 = p2_91344; ({ const Value t236219[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_91341, NM(93), SITE(153667))) * 23.0)))))}; invoke(t236218, NM(280), SITE(153668), t236219, uint32_t(5)); }); });
return undefined;
}
// has 149360
Value w17246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92082 = c[0]; 
Value c2_92083 = ({ Value t237829; t237829 = element(({ const Value t237830 = get(self, NM(41), SITE(154844)); if (t237830.none()) goto L237828; get(t237830, NM(3327), SITE(154845)); }), id_92082); L237828: t237829; });
return Value((!!truthy(c2_92083) && !!truthy(({ Value t237832 = get(self, NM(3696), SITE(154846)); element(t237832, ({ const Value t237831 = element(c2_92083, 5.0); truthy(t237831) ? t237831 : Value(0.0); })); }))));
}
// drop 149813
Value w17297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92251 = c[0]; Value t238370 = c[1]; if (t238370.undef()) t238370 = Value(0.06); Value s2_92252 = t238370; 
(void)({ const Value t238371 = get(self, NM(1323), SITE(155309)); ({ const Value t238372[] = {v_92251}; invoke(t238371, NM(471), SITE(155310), t238372, uint32_t(1)); }); });
if (truthy(({ const bool t238373 = !truthy(get(v_92251, NM(814), SITE(155311))); t238373 ? Value(t238373) : get(v_92251, NM(896), SITE(155312)); }))) {
return undefined;
}
Value a2_92253 = get(get(v_92251, NM(3375), SITE(155313)), NM(3376), SITE(155314));
{ try {
if (({ Value t238375 = get(v_92251, NM(127), SITE(155315)); less(t238375, add(a2_92253, Value(0.005)), 1); })) {
{
(void)({ const Value t238376 = null; set(get(v_92251, NM(814), SITE(155316)), NM(3406), t238376, SITE(155317)); t238376; });
(void)({ const Value t238377 = get(v_92251, NM(814), SITE(155318)); invoke(t238377, NM(912), SITE(155319), nullptr, uint32_t(0)); });
(void)({ const Value t238378 = get(v_92251, NM(192), SITE(155320)); invoke(t238378, NM(3313), SITE(155321), nullptr, uint32_t(0)); });
(void)({ const bool t238379 = true; set(v_92251, NM(896), Value(t238379), SITE(155322)); t238379; });
return undefined;
}
}
(void)({ const Value t238380 = get(get(v_92251, NM(192), SITE(155323)), NM(590), SITE(155324)); ({ const Value t238381[] = {a2_92253}; invoke(t238380, NM(3377), SITE(155325), t238381, uint32_t(1)); }); });
(void)({ const Value t238382 = get(get(v_92251, NM(192), SITE(155326)), NM(590), SITE(155327)); ({ const Value t238383[] = {get(v_92251, NM(449), SITE(155328)), a2_92253}; invoke(t238382, NM(3401), SITE(155329), t238383, uint32_t(2)); }); });
(void)({ const Value t238384 = get(get(v_92251, NM(192), SITE(155330)), NM(590), SITE(155331)); ({ const Value t238385[] = {Value(0.0), add(a2_92253, s2_92252)}; invoke(t238384, NM(3402), SITE(155332), t238385, uint32_t(2)); }); });
(void)({ const Value t238386 = get(v_92251, NM(814), SITE(155333)); ({ const Value t238387[] = {add(add(a2_92253, s2_92252), Value(0.02))}; invoke(t238386, NM(912), SITE(155334), t238387, uint32_t(1)); }); });
}
 catch (Thrown& t238374) { (void)t238374; 
} }
return undefined;
}
// back 150164
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238917 = null; set(self, NM(479), t238917, SITE(155893)); t238917; });
return undefined;
}
// due2 150226
Value w17357(const Call& c) { (void)c;      
return Value(0.0);
}
// function 150367
Value w17378(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92489 = c[0]; 
for (Walk t239497(get(G14_92437, NM(2039), SITE(156447))); t239497.next();) { Value m3_92490 = t239497.now();
(void)({ const Value t239498 = p2_92489; ({ const Value t239499[] = {m3_92490, Value(0.0), Value(function(w17379, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239498, NM(404), SITE(156448), t239499, uint32_t(3)); }); });
}
return undefined;
}
// bonnet 150486
Value w17395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92552 = c[0]; Value V3_92553 = c[1]; Value G14_92554 = c[2]; Value rudy_92555 = c[3]; Value R3_92556 = c[4]; 
Value L2_92557 = get(get(get(self, NM(898), SITE(156594)), NM(1153), SITE(156595)), NM(841), SITE(156596)); Value q2_92558 = ({ const Value t239616 = L2_92557; !truthy(t239616) ? t239616 : (truthy(get(G14_92554, NM(525), SITE(156599))) ? get(L2_92557, NM(742), SITE(156597)) : get(L2_92557, NM(1696), SITE(156598))); });
if ((!truthy(q2_92558) || less(lengthOf(q2_92558, SITE(156600)), Value(3.0), 0))) {
return undefined;
}
double w_92559 = ({ Value t239619 = element(({ const Value t239617 = q2_92558; ({ const Value t239618[] = {Value((-1.0))}; invoke(t239617, NM(6), SITE(156601), t239618, uint32_t(1)); }); }), 0.0); (num(t239619) - num(element(element(q2_92558, 0.0), 0.0))); }); Value m3_92560 = (truthy(R3_92556) ? get(get(self, NM(418), SITE(156602)), NM(1703), SITE(156603)) : (truthy(rudy_92555) ? Value((num(get(get(get(get(self, NM(418), SITE(156604)), NM(6), SITE(156605)), NM(1458), SITE(156606)), NM(0), SITE(156607))) - 0.02)) : add(get(get(get(get(self, NM(418), SITE(156608)), NM(6), SITE(156609)), NM(600), SITE(156610)), NM(0), SITE(156611)), Value(0.1))));
(void)({ const Value t239620 = p_92552; ({ const Value t239621[] = {({ const Value t239622 = V3_92553; ({ const Value t239623[] = {m3_92560}; invoke(t239622, NM(76), SITE(156612), t239623, uint32_t(1)); }); }), ({ Value t239624 = get(V3_92553, NM(799), SITE(156613)); add(t239624, Value((0.05 * num(get(V3_92553, NM(107), SITE(156614)))))); }), Value(function(w17396, "", 1, {Value(w_92559), self}, 2))}; invoke(t239620, NM(6), SITE(156615), t239621, uint32_t(3)); }); });
return undefined;
}
// lid5 151071
Value w17515(const Call& c) { Globals& G = *now_; (void)c;     Value p_92845 = c[0]; Value h4_92846 = c[1]; 
(void)({ const Value t240287 = p_92845; ({ const Value t240288[] = {glue({TX(2295), Value(((-0.17) * num(h4_92846))), TX(15167), Value((0.2 * num(h4_92846))), TX(183), Value((0.17 * num(h4_92846))), TX(6184)}), TX(15168), G.INK16_4733, Value(0.006)}; invoke(t240287, NM(755), SITE(157220), t240288, uint32_t(4)); }); });
(void)({ const Value t240289 = p_92845; ({ const Value t240290[] = {Value(0.0), Value((0.14 * num(h4_92846))), Value((0.03 * num(h4_92846))), TX(14816), G.INK16_4733, Value(0.005)}; invoke(t240289, NM(80), SITE(157221), t240290, uint32_t(6)); }); });
return undefined;
}
// show 151290
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92906 = c[0]; Value t240409 = c[1]; if (t240409.undef()) t240409 = Value(object()); Value o_92907 = t240409; 
(void)({ const Value t240410 = global(NM(2), SITE(157288)); ({ const Value t240411[] = {self, made(SHAPE(2455), {q2_92906, get(q2_92906, NM(392), SITE(157289)), q2_92906, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t240410, NM(400), SITE(157290), t240411, uint32_t(2)); }); });
(void)({ const Value t240412 = get(self, NM(898), SITE(157291)); ({ const Value t240413[] = {get(q2_92906, NM(78), SITE(157292)), ({ const Value t240414 = get(q2_92906, NM(990), SITE(157293)); truthy(t240414) ? t240414 : Value(0.0); }), get(q2_92906, NM(3178), SITE(157294))}; invoke(t240412, NM(150), SITE(157295), t240413, uint32_t(3)); }); });
(void)({ Value t240416 = get(self, NM(1546), SITE(157296)); ({ const Value t240415 = ({ 0.0; undefined; }); set(t240416, NM(78), t240415, SITE(157297)); t240415; }); });
(void)({ const Value t240417 = get(get(self, NM(898), SITE(157298)), NM(192), SITE(157299)); set(self, NM(398), t240417, SITE(157300)); t240417; });
(void)({ const double t240418 = 1.0; set(get(self, NM(1305), SITE(157301)), NM(74), Value(t240418), SITE(157302)); t240418; });
Value s2_92908 = ({ const Value t240420 = ({ const Value t240419 = get(q2_92906, NM(1311), SITE(157303)); truthy(t240419) ? t240419 : get(q2_92906, NM(1789), SITE(157304)); }); truthy(t240420) ? t240420 : Value(1.0); }); Value set7_92909 = ({ Value t240421 = G.SETS4_4604; element(t240421, get(q2_92906, NM(392), SITE(157305))); });
(void)({ const Value t240422 = (truthy(set7_92909) ? Value(object()) : f5240(get(q2_92906, NM(392), SITE(157306)), q2_92906)); set(self, NM(1033), t240422, SITE(157307)); t240422; });
(void)({ const Value t240424 = made(SHAPE(2456), {s2_92908, Value(array()), ({ Value t240423 = listed({TX(3060), TX(4141), TX(4136)}); element(t240423, Jmod(num(s2_92908), 3.0)); })}); set(self, NM(141), t240424, SITE(157308)); t240424; });
const Value t240425 = listOf(listed({get(self, NM(32), SITE(157309)), get(self, NM(155), SITE(157310))})); Value w_92910 = element(t240425, 0.0); Value h4_92911 = element(t240425, 1.0);
if (truthy(w_92910)) {
(void)({ const Value t240426 = self; ({ const Value t240427[] = {w_92910, h4_92911}; invoke(t240426, NM(3576), SITE(157311), t240427, uint32_t(2)); }); });
}
(void)({ const Value t240428 = o_92907; set(self, NM(3372), t240428, SITE(157312)); t240428; });
return self;
}
// function 152244
Value w17678(const Call& c) { (void)c;     Value u_93446 = c[0]; 
return listed({Value(({ double t241817 = ((-0.046) + (num(u_93446) * 0.078)); (t241817 + (0.007 * std::sin((num(u_93446) * 31.0)))); })), Value(({ double t241820 = (0.0025 + ({ double t241819 = ({ double t241818 = (0.011 * (1.0 - (0.55 * num(u_93446)))); (t241818 + (less(u_93446, Value(0.16), 0) ? 0.008 : 0.0)); }); (t241819 * std::sin(((num(u_93446) * 31.0) + 1.2))); })); (t241820 + (0.004 * std::sin((num(u_93446) * 9.0)))); }))});
}
// turning 152474
Value w17704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_93505 = get(self, NM(93), SITE(158465));
return ({ const bool t242155 = (equal(get(self, NM(171), SITE(158466)), TX(2783)) && !truthy(get(self, NM(304), SITE(158467)))); !t242155 ? Value(t242155) : ({ const Value t242154 = ({ const Value t242152 = G.TRY2_4785; ({ const Value t242153[] = {Value(function(w17705, "", 1, {t_93505}, 2))}; invoke(t242152, NM(8), SITE(158468), t242153, uint32_t(1)); }); }); truthy(t242154) ? t242154 : Value(less(t_93505, Value(G.START3_4786), 3)); }); });
}
// prepare 152548
Value w17712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_93548 = c[0]; 
for (Walk t242241((truthy(all6_93548) ? listed({TX(1059), TX(644), get(get(self, NM(1094), SITE(158581)), NM(897), SITE(158582))}) : listed({TX(1059), TX(644), TX(15384), TX(2783), TX(2782), TX(2785)}))); t242241.next();) { Value k_93549 = t242241.now();
if (!truthy(element(get(self, NM(3740), SITE(158583)), k_93549))) {
{
(void)({ const Value t242242 = self; ({ const Value t242243[] = {k_93549}; invoke(t242242, NM(3750), SITE(158584), t242243, uint32_t(1)); }); });
if (!truthy(all6_93548)) {
return undefined;
}
}
}
}
return undefined;
}
// hand5 152857
Value f17733(double u_93741, double l_93742, double w_93743, Value c2_93744, double b_93745, Value p2_93733) { Globals& G = *now_; if (missing(b_93745)) b_93745 = 0.0; 
return ({ const Value t242762 = p2_93733; ({ const Value t242763[] = {listed({listed({Value(((-std::sin((u_93741 * num(G.TAU79_4813)))) * b_93745)), Value(((-std::cos((u_93741 * num(G.TAU79_4813)))) * b_93745))}), listed({Value((std::sin((u_93741 * num(G.TAU79_4813))) * l_93742)), Value((std::cos((u_93741 * num(G.TAU79_4813))) * l_93742))})}), c2_93744, Value(w_93743)}; invoke(t242762, NM(156), SITE(159092), t242763, uint32_t(3)); }); });
}
// function 152976
Value w17748(const Call& c) { (void)c;   const Value e_93831 = c.fn->held_()[0]; const Value q2_93829 = c.fn->held_()[1];  Value p_93832 = c[0]; 
return ({ const Value t242966 = p_93832; ({ const Value t242967[] = {Value((-0.078)), Value((-0.045)), Value(function(w17749, "", 1, {e_93831}, 2)), Value((0.1 - (0.05 * num(q2_93829)))), Value(0.0262)}; invoke(t242966, NM(404), SITE(159240), t242967, uint32_t(5)); }); });
}
// heapOf 153136
Value w17789(const Call& c) { Globals& G = *now_; (void)c;     Value v_93969 = c[0]; 
double n3_93970 = Jmax(0.0, std::floor((num(v_93969) / G.PACK_4844)));
return made(SHAPE(2479), {Value(n3_93970), Value(Jmax(0.0, (num(v_93969) - (n3_93970 * G.PACK_4844)))), v_93969});
}
// burst 153863
Value w17882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94326 = c[0]; Value u_94327 = c[1]; const Value t244193 = listOf(c[2]); Value at11_94328 = element(t244193, 0.0); Value a2_94329 = element(t244193, 1.0); Value b_94330 = element(t244193, 2.0); Value r_94331 = element(t244193, 3.0); Value col_94332 = element(t244193, 4.0); 
double n3_94333 = 38.0; Value c2_94334 = glue({TX(2251), col_94332, TX(74)});
if (less(u_94327, Value(0.5), 0)) {
(void)({ const Value t244194 = p_94326; ({ const Value t244195[] = {a2_94329, b_94330, Value(({ double t244196 = (num(r_94331) * 0.7); (t244196 * num(add(Value(0.4), u_94327))); })), col_94332, Value((0.5 * (1.0 - (num(u_94327) / 0.5))))}; invoke(t244194, NM(280), SITE(160048), t244195, uint32_t(5)); }); });
}
{ double i_94335 = 0.0;
for (; (i_94335 < n3_94333); (i_94335 = (i_94335 + 1.0))) {
{
double e_94336 = ({ double t244200 = ({ double t244198 = (i_94335 / n3_94333); (t244198 * num(G.TAU81_4863)); }); (t244200 + (num(({ const Value t244199[] = {Value(double(i32((num(at11_94328) * 10.0)) | i32(0.0))), Value(i_94335)}; call(G.hash_29, undefined, t244199, uint32_t(2)); })) * 0.2)); }); double v_94337 = (num(r_94331) * (0.62 + (0.42 * num(({ const Value t244201[] = {Value(51.0), Value(i_94335), Value(double(i32((num(at11_94328) * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244201, uint32_t(3)); }))))); double life_94338 = (1.35 + (0.7 * num(({ const Value t244202[] = {Value(52.0), Value(i_94335)}; call(G.hash_29, undefined, t244202, uint32_t(2)); })))); double q2_94339 = (num(u_94327) / life_94338);
if ((q2_94339 >= 1.0)) {
continue;
}

(void)({ const Value t244203 = p_94326; ({ const Value t244204[] = {Value(Jpow((1.0 - q2_94339), 0.8)), Value(function(w17884, "", 1, {u_94327, c2_94334, a2_94329, Value(e_94336), Value(v_94337), b_94330}, 2))}; invoke(t244203, NM(952), SITE(160049), t244204, uint32_t(2)); }); });
}
} }
return undefined;
}
// rain 153997
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value p_94406 = c[0]; Value t_94407 = c[1]; Value w_94408 = c[2]; Value h4_94409 = c[3]; Value n3_94410 = c[4]; Value t244342 = c[5]; if (t244342.undef()) t244342 = Value(0.0); Value seed2_94411 = t244342; 
Value x_94412 = get(p_94406, NM(0), SITE(160161));
(void)({ const Value t244343 = TX(15611); set(x_94412, NM(131), t244343, SITE(160162)); t244343; });
(void)({ const Value t244346 = ({ const Value t244344 = p_94406; ({ const Value t244345[] = {Value(0.011)}; invoke(t244344, NM(32), SITE(160163), t244345, uint32_t(1)); }); }); set(x_94412, NM(135), t244346, SITE(160164)); t244346; });
(void)({ const Value t244347 = x_94412; invoke(t244347, NM(132), SITE(160165), nullptr, uint32_t(0)); });
{ double i_94413 = 0.0;
for (; less(Value(i_94413), n3_94410, 0); (i_94413 = (i_94413 + 1.0))) {
{
const Value t244349 = listOf(f46(t_94407, Value(1.5), Value(i_94413), seed2_94411)); Value u_94414 = element(t244349, 0.0); Value r_94415 = element(t244349, 1.0); double a2_94416 = ({ Value t244351 = ({ const Value t244350[] = {Value(1.0)}; call(r_94415, undefined, t244350, uint32_t(1)); }); (num(t244351) * num(add(w_94408, Value(0.5)))); }); Value y_94417 = ({ const Value t244352[] = {add(h4_94409, Value(0.2)), Value(((-0.3) * num(({ const Value t244353[] = {Value(2.0)}; call(r_94415, undefined, t244353, uint32_t(1)); })))), u_94414}; call(G.mix37_4888, undefined, t244352, uint32_t(3)); });
(void)({ const Value t244354 = x_94412; ({ const Value t244355[] = {Value(a2_94416), y_94417}; invoke(t244354, NM(139), SITE(160166), t244355, uint32_t(2)); }); });
(void)({ const Value t244356 = x_94412; ({ const Value t244357[] = {Value((a2_94416 - 0.035)), ({ Value t244359 = add(y_94417, Value(0.17)); add(t244359, Value((0.08 * num(({ const Value t244358[] = {Value(3.0)}; call(r_94415, undefined, t244358, uint32_t(1)); }))))); })}; invoke(t244356, NM(138), SITE(160167), t244357, uint32_t(2)); }); });
}
} }
(void)({ const Value t244360 = x_94412; invoke(t244360, NM(136), SITE(160168), nullptr, uint32_t(0)); });
return undefined;
}
// function 154820
Value w18029(const Call& c) { (void)c;     Value p2_94827 = c[0]; 
(void)({ const Value t245387 = p2_94827; ({ const Value t245388[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(739), {Value(1.0), Value(1.0)})}; invoke(t245387, NM(898), SITE(160574), t245388, uint32_t(5)); }); });
(void)({ const Value t245389 = p2_94827; ({ const Value t245390[] = {TX(15771), Value(0.0), Value(0.36), Value(0.1), TX(2404)}; invoke(t245389, NM(93), SITE(160575), t245390, uint32_t(5)); }); });
return undefined;
}
// function 155220
Value w18101(const Call& c) { Globals& G = *now_; (void)c;   const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]);  Value p3_95001 = c[0]; 
(void)({ const Value t245966 = p3_95001; ({ const Value t245967[] = {TX(15865), Value((W6_94983 / 2.0)), Value((H5_94984 - 0.064)), Value(0.044), TX(15847)}; invoke(t245966, NM(93), SITE(160771), t245967, uint32_t(5)); }); });
(void)({ const Value t245968 = p3_95001; ({ const Value t245969[] = {Value(0.02), Value((H5_94984 - 0.078)), Value((W6_94983 - 0.04)), Value(0.002), TX(15660), Value(0.0)}; invoke(t245968, NM(97), SITE(160772), t245969, uint32_t(6)); }); });
(void)({ const Value t245970 = p3_95001; ({ const Value t245971[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(15866), TX(15660), Value(0.0), Value(0.002)}; invoke(t245970, NM(97), SITE(160773), t245971, uint32_t(8)); }); });
(void)({ const Value t245972 = p3_95001; ({ const Value t245973[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(15867), Value(0.0)}; invoke(t245972, NM(571), SITE(160774), t245973, uint32_t(3)); }); });
(void)({ const Value t245974 = p3_95001; ({ const Value t245975[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(15868), G.INK21_4886, Value(0.0), Value(0.002)}; invoke(t245974, NM(97), SITE(160775), t245975, uint32_t(8)); }); });
(void)({ const Value t245976 = p3_95001; ({ const Value t245977[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(15631), G.INK21_4886, Value(0.002)}; invoke(t245976, NM(571), SITE(160776), t245977, uint32_t(4)); }); });
(void)({ const Value t245978 = p3_95001; ({ const Value t245979[] = {TX(15869), Value(0.165), Value(0.1), Value(0.026), TX(15847)}; invoke(t245978, NM(93), SITE(160777), t245979, uint32_t(5)); }); });
(void)({ const Value t245980[] = {p3_95001, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines_4918, undefined, t245980, uint32_t(5)); });
(void)({ const Value t245981[] = {p3_95001, Value(0.335), Value((H5_94984 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines_4918, undefined, t245981, uint32_t(5)); });
return undefined;
}
// home 155819
Value w18218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95234 = c[0]; 
Value s2_95235 = get(self, NM(81), SITE(161735)); Value now3_95236 = f4560(s2_95235); Value car3_95237 = get(now3_95236, NM(898), SITE(161736)); Value q2_95238 = get(self, NM(3762), SITE(161737)); Value out7_95239 = listed({(truthy(({ const Value t246854 = q2_95238; !truthy(t246854) ? t246854 : Value(({ Value t246853 = get(q2_95238, NM(1789), SITE(161741)); equal(t246853, get(s2_95235, NM(1789), SITE(161742))); })); })) ? ({ const Value t246851 = self; ({ const Value t246852[] = {get(q2_95238, NM(167), SITE(161738)), get(q2_95238, NM(1914), SITE(161739)), listed({TX(2793)})}; invoke(t246851, NM(836), SITE(161740), t246852, uint32_t(3)); }); }) : TX(26)), ({ const Value t246855 = self; invoke(t246855, NM(1941), SITE(161743), nullptr, uint32_t(0)); })});
for (Walk t246856(get(now3_95236, NM(2017), SITE(161744))); t246856.next();) { Value g_95240 = t246856.now();
if (equal(get(g_95240, NM(9), SITE(161745)), TX(847))) {
(void)({ const Value t246857 = out7_95239; ({ const Value t246858[] = {Value((less(lengthOf(get(g_95240, NM(60), SITE(161746)), SITE(161747)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(15970), ({ const Value t246859 = self; ({ const Value t246860[] = {g_95240}; invoke(t246859, NM(3767), SITE(161748), t246860, uint32_t(1)); }); }), TX(15946), ({ const Value t246861[] = {get(g_95240, NM(1829), SITE(161749))}; call(G.h3_4931, undefined, t246861, uint32_t(1)); }), TX(15971), ({ const Value t246862[] = {get(g_95240, NM(60), SITE(161750))}; call(G.h3_4931, undefined, t246862, uint32_t(1)); }), TX(15972), ({ const Value t246865 = ({ const Value t246863 = get(g_95240, NM(1843), SITE(161751)); ({ const Value t246864[] = {Value(function(w18219, "", 1, {self}, 2))}; invoke(t246863, NM(41), SITE(161752), t246864, uint32_t(1)); }); }); ({ const Value t246866[] = {TX(26)}; invoke(t246865, NM(42), SITE(161753), t246866, uint32_t(1)); }); }), TX(15916)})}; invoke(t246857, NM(284), SITE(161754), t246858, uint32_t(3)); }); });
}
}
if (truthy(car3_95237)) {
(void)({ const Value t246867 = out7_95239; ({ const Value t246868[] = {glue({TX(15973), get(car3_95237, NM(1), SITE(161755)), TX(15974), ({ const Value t246869[] = {({ const Value t246870[] = {get(car3_95237, NM(78), SITE(161756))}; call(G.ours2_4152, undefined, t246870, uint32_t(1)); })}; call(G.h3_4931, undefined, t246869, uint32_t(1)); }), TX(14538), ({ const Value t246871[] = {made(SHAPE(2441), {get(car3_95237, NM(78), SITE(161757)), ({ const Value t246872[] = {car3_95237}; call(G.coatOf_4212, undefined, t246872, uint32_t(1)); })})}; call(G.pic_4924, undefined, t246871, uint32_t(1)); }), TX(15395), ({ const Value t246873[] = {get(now3_95236, NM(494), SITE(161758))}; call(G.h3_4931, undefined, t246873, uint32_t(1)); }), (truthy(({ const Value t246879 = ({ const Value t246877 = get(car3_95237, NM(1842), SITE(161760)); truthy(t246877) ? t246877 : Value(looseEqual(get(car3_95237, NM(1863), SITE(161761)), null)); }); truthy(t246879) ? t246879 : Value(!truthy(({ const Value t246878[] = {get(car3_95237, NM(78), SITE(161762))}; call(G.roadable_4209, undefined, t246878, uint32_t(1)); }))); })) ? TX(26) : glue({TX(183), ({ const Value t246874[] = {get(({ Value t246876 = G.FEEL_4242; element(t246876, ({ const Value t246875[] = {car3_95237}; call(G.feelAt_4243, undefined, t246875, uint32_t(1)); })); }), NM(18), SITE(161759))}; call(G.h3_4931, undefined, t246874, uint32_t(1)); }), TX(2621)})), TX(4413), ({ const Value t246880[] = {car3_95237}; call(G.bars4_4937, undefined, t246880, uint32_t(1)); }), TX(4396)})}; invoke(t246867, NM(5), SITE(161763), t246868, uint32_t(1)); }); });
} else {
(void)({ const Value t246881 = out7_95239; ({ const Value t246882[] = {glue({TX(15975), (truthy(lengthOf(get(s2_95235, NM(1363), SITE(161764)), SITE(161765))) ? TX(15976) : TX(15977)), TX(15978)})}; invoke(t246881, NM(5), SITE(161766), t246882, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_95235, NM(1363), SITE(161767)), SITE(161768)), Value(1.0), 1)) {
(void)({ const Value t246883 = out7_95239; ({ const Value t246884[] = {glue({TX(15979), ({ const Value t246889 = ({ const Value t246887 = ({ const Value t246885 = get(s2_95235, NM(1363), SITE(161769)); ({ const Value t246886[] = {Value(function(w18220, "", 1, {car3_95237}, 2))}; invoke(t246885, NM(4), SITE(161770), t246886, uint32_t(1)); }); }); ({ const Value t246888[] = {Value(function(w18221, "", 1, {}, 2))}; invoke(t246887, NM(41), SITE(161771), t246888, uint32_t(1)); }); }); ({ const Value t246890[] = {TX(26)}; invoke(t246889, NM(42), SITE(161772), t246890, uint32_t(1)); }); }), TX(4392)})}; invoke(t246883, NM(5), SITE(161773), t246884, uint32_t(1)); }); });
}
for (Walk t246891(get(now3_95236, NM(2017), SITE(161774))); t246891.next();) { Value g_95244 = t246891.now();
if (!equal(get(g_95244, NM(9), SITE(161775)), TX(847))) {
(void)({ const Value t246892 = out7_95239; ({ const Value t246893[] = {({ const Value t246894 = self; ({ const Value t246895[] = {TX(3644), get(g_95244, NM(1829), SITE(161776)), TX(26), TX(14115), Value(function(w18222, "", 0, {g_95244, self}, 2))}; invoke(t246894, NM(3768), SITE(161777), t246895, uint32_t(5)); }); })}; invoke(t246892, NM(5), SITE(161778), t246893, uint32_t(1)); }); });
}
}
for (Walk t246896(get(now3_95236, NM(2018), SITE(161779))); t246896.next();) { Value d_95246 = t246896.now();
{
Value x_95247 = get(d_95246, NM(1908), SITE(161780));
if (truthy(get(d_95246, NM(825), SITE(161781)))) {
continue;
}
Value rows2_95248 = (truthy(x_95247) ? listed({({ Obj* t246897 = object(2); copyInto(t246897, x_95247); t246897->put(NM(1844), glue({get(d_95246, NM(18), SITE(161782)), TX(2585), get(x_95247, NM(1844), SITE(161783))})); Value{t246897}; })}) : Value(array()));
(void)({ const Value t246898 = out7_95239; ({ const Value t246899[] = {glue({TX(15958), ({ const Value t246902 = ({ const Value t246900 = rows2_95248; ({ const Value t246901[] = {Value(function(w18224, "", 1, {self}, 2))}; invoke(t246900, NM(41), SITE(161784), t246901, uint32_t(1)); }); }); ({ const Value t246903[] = {TX(26)}; invoke(t246902, NM(42), SITE(161785), t246903, uint32_t(1)); }); }), (truthy(lengthOf(get(d_95246, NM(1577), SITE(161803)), SITE(161804))) ? ({ Value t246911 = (truthy(({ Value t246908 = get(self, NM(1738), SITE(161789)); element(t246908, get(d_95246, NM(18), SITE(161790))); })) ? ({ const Value t246906 = ({ const Value t246904 = get(d_95246, NM(1577), SITE(161786)); ({ const Value t246905[] = {Value(function(w18225, "", 1, {self}, 2))}; invoke(t246904, NM(41), SITE(161787), t246905, uint32_t(1)); }); }); ({ const Value t246907[] = {TX(26)}; invoke(t246906, NM(42), SITE(161788), t246907, uint32_t(1)); }); }) : TX(26)); add(t246911, glue({TX(15959), get(d_95246, NM(18), SITE(161791)), TX(15980), (truthy(x_95247) ? (truthy(({ Value t246909 = get(self, NM(1738), SITE(161795)); element(t246909, get(d_95246, NM(18), SITE(161796))); })) ? TX(15981) : glue({lengthOf(get(d_95246, NM(1577), SITE(161792)), SITE(161793)), TX(15982), get(d_95246, NM(18), SITE(161794))})) : glue({get(d_95246, NM(18), SITE(161797)), TX(2585), get(d_95246, NM(1922), SITE(161798))})), TX(15983), (truthy(({ Value t246910 = get(self, NM(1738), SITE(161799)); element(t246910, get(d_95246, NM(18), SITE(161800))); })) ? TX(4406) : TX(4405)), TX(15984)})); }) : (truthy(x_95247) ? TX(26) : glue({TX(15985), get(d_95246, NM(18), SITE(161801)), TX(2585), ({ const Value t246912[] = {get(d_95246, NM(1922), SITE(161802))}; call(G.h3_4931, undefined, t246912, uint32_t(1)); }), TX(4446)}))), TX(4392)})}; invoke(t246898, NM(5), SITE(161805), t246899, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now3_95236, NM(1194), SITE(161806)), SITE(161807)))) {
(void)({ const Value t246913 = out7_95239; ({ const Value t246914[] = {glue({TX(15958), ({ const Value t246917 = ({ const Value t246915 = get(now3_95236, NM(1194), SITE(161808)); ({ const Value t246916[] = {Value(function(w18226, "", 1, {self}, 2))}; invoke(t246915, NM(41), SITE(161809), t246916, uint32_t(1)); }); }); ({ const Value t246918[] = {TX(26)}; invoke(t246917, NM(42), SITE(161810), t246918, uint32_t(1)); }); }), TX(4392)})}; invoke(t246913, NM(5), SITE(161811), t246914, uint32_t(1)); }); });
}
for (Walk t246919(get(now3_95236, NM(2019), SITE(161812))); t246919.next();) { Value p_95252 = t246919.now();
(void)({ const Value t246920 = out7_95239; ({ const Value t246921[] = {glue({TX(15986), ({ const Value t246922[] = {get(p_95252, NM(1752), SITE(161813))}; call(G.h3_4931, undefined, t246922, uint32_t(1)); }), TX(15987), ({ const Value t246923[] = {get(p_95252, NM(60), SITE(161814))}; call(G.h3_4931, undefined, t246923, uint32_t(1)); }), TX(2582), get(p_95252, NM(907), SITE(161815)), TX(2564), get(p_95252, NM(1336), SITE(161816)), TX(14130), get(p_95252, NM(837), SITE(161817)), TX(14531)})}; invoke(t246920, NM(5), SITE(161818), t246921, uint32_t(1)); }); });
}
(void)({ const Value t246924 = out7_95239; ({ const Value t246925[] = {glue({TX(15988), ({ const Value t246928 = ({ const Value t246926 = get(now3_95236, NM(2021), SITE(161819)); ({ const Value t246927[] = {Value(function(w18227, "", 1, {}, 2))}; invoke(t246926, NM(41), SITE(161820), t246927, uint32_t(1)); }); }); ({ const Value t246929[] = {TX(26)}; invoke(t246928, NM(42), SITE(161821), t246929, uint32_t(1)); }); }), TX(4392)})}; invoke(t246924, NM(5), SITE(161822), t246925, uint32_t(1)); }); });
if (truthy(({ const bool t246931 = !truthy(({ const Value t246930[] = {s2_95235, TX(2713)}; call(G.hint_6019, undefined, t246930, uint32_t(2)); })); !t246931 ? Value(t246931) : lengthOf(get(s2_95235, NM(1901), SITE(161823)), SITE(161824)); }))) {
(void)({ const Value t246932 = out7_95239; ({ const Value t246933[] = {glue({TX(15989), ({ const Value t246934[] = {get(({ const Value t246935 = get(s2_95235, NM(1901), SITE(161825)); ({ const Value t246936[] = {Value((-1.0))}; invoke(t246935, NM(6), SITE(161826), t246936, uint32_t(1)); }); }), NM(93), SITE(161827))}; call(G.h3_4931, undefined, t246934, uint32_t(1)); }), TX(4446)})}; invoke(t246932, NM(5), SITE(161828), t246933, uint32_t(1)); }); });
}
return made(SHAPE(2545), {glue({TX(15990), get(s2_95235, NM(1789), SITE(161829)), TX(2564), Value(G.WEEKS_4126)}), glue({TX(3314), get(s2_95235, NM(368), SITE(161830))}), ({ const Value t246937 = out7_95239; ({ const Value t246938[] = {TX(26)}; invoke(t246937, NM(42), SITE(161831), t246938, uint32_t(1)); }); }), ({ Value t246945 = ({ const Value t246939 = self; ({ const Value t246940[] = {get(now3_95236, NM(1852), SITE(161832)), get(get(now3_95236, NM(1852), SITE(161833)), NM(1140), SITE(161834))}; invoke(t246939, NM(1852), SITE(161835), t246940, uint32_t(2)); }); }); add(t246945, (truthy(get(now3_95236, NM(2020), SITE(161845))) ? glue({TX(15991), Value((num(({ const Value t246941 = get(self, NM(83), SITE(161836)); ({ const Value t246942[] = {get(now3_95236, NM(2020), SITE(161837))}; invoke(t246941, NM(5), SITE(161838), t246942, uint32_t(1)); }); })) - 1.0)), TX(4409), ({ const Value t246943[] = {get(get(now3_95236, NM(2020), SITE(161839)), NM(1844), SITE(161840))}; call(G.h3_4931, undefined, t246943, uint32_t(1)); }), (truthy(get(get(now3_95236, NM(2020), SITE(161843)), NM(1140), SITE(161844))) ? glue({TX(15913), ({ const Value t246944[] = {get(get(now3_95236, NM(2020), SITE(161841)), NM(1140), SITE(161842))}; call(G.h3_4931, undefined, t246944, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396)}) : TX(26))); })});
}
// function 155974
Value w18298(const Call& c) { (void)c;   const Value main_95401 = c.fn->held_()[0];  Value c2_95411 = c[0]; 
return Value((!equal(c2_95411, main_95401) && !equal(({ Value t247471; t247471 = ({ const Value t247472 = get(c2_95411, NM(890), SITE(162372)); if (t247472.none()) goto L247470; element(t247472, 0.0); }); L247470: t247471; }), TX(14433))));
}
// live2 156740
Value w18361(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_4966, NM(2184), SITE(162774)), NM(757), SITE(162775))));
}
// function 156773
Value w18369(const Call& c) { (void)c;      
return Value(0.0);
}
// function 157236
Value w18465(const Call& c) { Globals& G = *now_; (void)c;     Value l_95579 = c[0]; Value n3_95580 = c[1]; 
return glue({TX(16299), n3_95580, TX(4448), (equal(n3_95580, get(G.S36_4966, NM(395), SITE(163171))) ? TX(2241) : TX(26)), TX(15961), get(l_95579, NM(18), SITE(163172)), (truthy(({ const bool t248320 = equal(n3_95580, get(G.S36_4966, NM(395), SITE(163173))); !t248320 ? Value(t248320) : lengthOf(({ const Value t248319[] = {n3_95580, call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t248319, uint32_t(2)); }), SITE(163174)); })) ? TX(16300) : TX(26)), TX(16025), get(l_95579, NM(195), SITE(163175)), TX(15978)});
}
// anim 157792
Value w18588(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4966, NM(1003), SITE(163805)), NM(2230), SITE(163806));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w59, "shadows.js:18 function"},
{(const void*)f129, "form.js:23 paint"},
{(const void*)f155, "germanyview.js:13 at11"},
{(const void*)f165, "germanyview.js:112 beach"},
{(const void*)f240, "germanyland.js:135 fronts2"}, {(const void*)w240, "germanyland.js:135 fronts2"},
{(const void*)w306, "road.js:158 function"},
{(const void*)w347, "road.js:50 function"},
{(const void*)f450, "massif.js:7 peak"},
{(const void*)w479, "figure.js:153 function"},
{(const void*)w487, "figure.js:166 function"},
{(const void*)w491, "figure.js:171 bubble"},
{(const void*)w535, "figure.js:196 skis"},
{(const void*)w562, "figure.js:198 trumpet"},
{(const void*)w585, "figure.js:200 headload"},
{(const void*)f588, "fauna.js:101 limb2"},
{(const void*)w625, "fauna.js:221 function"},
{(const void*)f659, "wildkin.js:94 iguana"}, {(const void*)w659, "wildkin.js:94 iguana"},
{(const void*)f662, "wildkin.js:99 part"},
{(const void*)f691, "stationroom.js:14 near11"},
{(const void*)f725, "roadstop.js:16 near11"}, {(const void*)w725, "roadstop.js:16 near11"},
{(const void*)g1299, "stationplays.js:19 poo"}, {(const void*)w1299, "stationplays.js:19 poo"},
{(const void*)w1447, "carlines.js:78 function"},
{(const void*)w1457, "carforms.js:385 function"},
{(const void*)w1548, "carart.js:1299 function"},
{(const void*)w1553, "carart.js:1300 function"},
{(const void*)f1596, "carart.js:1411 ring5"},
{(const void*)f1668, "roadpaint.js:16 near11"}, {(const void*)w1668, "roadpaint.js:16 near11"},
{(const void*)f1844, "light.js:117 share6"},
{(const void*)f1892, "roadview.js:307 across2"}, {(const void*)w1892, "roadview.js:307 across2"},
{(const void*)f1921, "roadview.js:349 dim6"},
{(const void*)f2007, "roadview.js:503 top2"}, {(const void*)w2007, "roadview.js:503 top2"},
{(const void*)f2175, "roadview.js:524 low9"},
{(const void*)w2200, "roadview.js:707 function"},
{(const void*)f2251, "tow.js:14 dim6"}, {(const void*)w2251, "tow.js:14 dim6"},
{(const void*)w2416, "nevadacity.js:132 function"},
{(const void*)f2432, "nevadacity.js:159 rail"},
{(const void*)f2439, "nevadacity.js:160 g"},
{(const void*)w2475, "africalittles.js:107 function"},
{(const void*)w2596, "asiaview.js:147 function"},
{(const void*)w2666, "asiaplaces.js:104 function"},
{(const void*)f2693, "africaplaces.js:41 R3"},
{(const void*)w2752, "floridaview.js:92 function"},
{(const void*)f2909, "mooncity.js:48 sunLamps"},
{(const void*)f3165, "moonrest.js:19 frame5"},
{(const void*)f3247, "japankit.js:162 dice5"},
{(const void*)w3250, "japankit.js:168 function"},
{(const void*)w3369, "japantokyo.js:214 function"},
{(const void*)w3411, "japansights.js:21 function"},
{(const void*)f3546, "stop.js:15 near11"},
{(const void*)w3626, "form3.js:137 function"},
{(const void*)w3766, "meet.js:9 heading"},
{(const void*)f3992, "solid.js:100 ink"},
{(const void*)f4056, "traffic.js:156 screen3"},
{(const void*)f4078, "traffic.js:519 stripes22"},
{(const void*)w4232, "radio.js:24 function"},
{(const void*)f4243, "builder.js:12 builder"},
{(const void*)w4371, "career.js:71 function"},
{(const void*)f4456, "career.js:479 job"},
{(const void*)f4516, "career.js:734 memory"},
{(const void*)w4562, "career.js:841 function"},
{(const void*)w4648, "shoprudy.js:39 function"},
{(const void*)w4759, "shopollie.js:69 function"},
{(const void*)w4788, "shopollie.js:129 function"},
{(const void*)w4799, "shopollie.js:141 at"},
{(const void*)f4821, "shopdrive.js:33 hang"},
{(const void*)w4885, "shophome.js:59 function"},
{(const void*)f5002, "shopshed.js:198 sink"},
{(const void*)w5066, "shopshed.js:263 function"},
{(const void*)f5114, "shoppaint.js:25 paint3"},
{(const void*)w5153, "shopacts.js:39 function"},
{(const void*)w5284, "shopdeal.js:97 at"},
{(const void*)f5291, "shopdeal.js:111 filmOf2"},
{(const void*)w5299, "shopdeal.js:115 function"},
{(const void*)f5423, "main.js:441 hints"},
{(const void*)w5457, "report.js:14 open"},
{(const void*)w5520, "roadshape.js:17 base"},
{(const void*)w5602, "draw.js:78 function"},
{(const void*)w5623, "draw.js:120 function"},
{(const void*)w5624, "draw.js:124 draw"},
{(const void*)w5676, "draw.js:227 function"},
{(const void*)f5681, "draw.js:234 val"},
{(const void*)w5743, "dials2.js:131 back"},
{(const void*)w5802, "dials2.js:285 back"},
{(const void*)w5840, "dials2.js:371 max"},
{(const void*)w5877, "swaps.js:370 function"},
{(const void*)w5907, "dials.js:72 screw"},
{(const void*)w5965, "dials.js:211 live"},
{(const void*)w5982, "dials.js:256 live"},
{(const void*)w6024, "dials.js:336 live"},
{(const void*)w6063, "dials.js:377 back"},
{(const void*)f6115, "dials.js:475 wide3"},
{(const void*)f6119, "dials.js:482 lamp8"},
{(const void*)w6121, "townfolk.js:13 glowOf"},
{(const void*)w6210, "water.js:64 function"},
{(const void*)f6307, "germanydom.js:6 mat5"}, {(const void*)w6307, "germanydom.js:6 mat5"},
{(const void*)w6310, "germanydom.js:8 shape2"},
{(const void*)w6324, "germanydom.js:42 promenade"},
{(const void*)w6352, "germanydom.js:80 shopstreet"},
{(const void*)w6382, "alpsview.js:41 function"},
{(const void*)w6539, "germanysights.js:133 logistics"},
{(const void*)w6609, "germanyland.js:64 has"},
{(const void*)w6781, "roadcars.js:15 function"},
{(const void*)w6801, "roadcars.js:132 hexOf"},
{(const void*)w6832, "roadhorn.js:69 function"},
{(const void*)w6833, "roadhorn.js:69 function"},
{(const void*)w6847, "roadfast.js:15 step"},
{(const void*)w6872, "roadfast.js:67 function"},
{(const void*)w6911, "roadclose.js:58 solve"},
{(const void*)w7089, "figure.js:53 brow"},
{(const void*)w7126, "figure.js:90 selfie"},
{(const void*)w7154, "figure.js:118 ride"},
{(const void*)w7290, "roadyard.js:54 bodyOf2"},
{(const void*)w7346, "roadstop.js:47 glow"},
{(const void*)g7506, "stationplays.js:87 function"}, {(const void*)w7506, "stationplays.js:87 function"},
{(const void*)w7580, "stationlife.js:17 clamp5"},
{(const void*)w7591, "stationlife.js:46 moved"},
{(const void*)w7617, "stationlife.js:91 half"},
{(const void*)w7678, "stationlife.js:161 before"},
{(const void*)w7794, "stationlife.js:257 bike"},
{(const void*)w7833, "roadsky.js:75 helicopter"},
{(const void*)f7845, "africabeasts.js:121 a2"},
{(const void*)w7851, "roadherd.js:17 function"},
{(const void*)f7862, "roadherd.js:47 cost"},
{(const void*)w7895, "paint.js:69 function"},
{(const void*)w7967, "carart.js:1321 mix4"},
{(const void*)w8034, "roadage.js:76 function"},
{(const void*)w8051, "roadage.js:90 function"},
{(const void*)w8097, "roadage.js:156 function"},
{(const void*)w8123, "cloudpaint.js:64 function"},
{(const void*)w8150, "cloudpaint.js:155 function"},
{(const void*)w8180, "clouds.js:85 function"},
{(const void*)w8252, "wild.js:29 state"},
{(const void*)w8314, "wild.js:141 ducks"},
{(const void*)w8400, "light.js:25 near4"},
{(const void*)w8451, "roadview.js:54 function"},
{(const void*)w8465, "roadview.js:94 fir"},
{(const void*)w8483, "roadview.js:112 turning"},
{(const void*)w8487, "roadview.js:117 set2"},
{(const void*)w8619, "alpsvillage.js:79 behind2"},
{(const void*)w8703, "alpslittles.js:5 umbrella2"},
{(const void*)w8784, "tow.js:17 hexed"},
{(const void*)w8796, "nevadaview.js:15 disc"},
{(const void*)w8928, "nevadaview.js:295 wagons"},
{(const void*)w8998, "nevadaland.js:121 function"},
{(const void*)w9087, "nevadasights.js:22 fighter"},
{(const void*)w9096, "nevadasights.js:29 function"},
{(const void*)w9144, "nevadasights.js:88 marina"},
{(const void*)w9209, "nevadasights.js:159 function"},
{(const void*)w9228, "nevadalittles.js:18 creek"},
{(const void*)w9295, "nevadalittles.js:104 lakeanglers"},
{(const void*)w9326, "nevadalittles.js:138 convoy"},
{(const void*)w9537, "africalittles.js:23 shade4"},
{(const void*)f9716, "africaview.js:80 q2"},
{(const void*)w9844, "asiaview.js:17 text"},
{(const void*)w9851, "asiaview.js:30 function"},
{(const void*)w10408, "asia.js:66 species"},
{(const void*)w10578, "floridaview.js:262 gatorswim"},
{(const void*)w10657, "floridaplaces.js:149 regatta"},
{(const void*)w10789, "floridaplaces.js:282 ghostwalk"},
{(const void*)w10902, "moonlock.js:12 row3"},
{(const void*)w10938, "moonplace.js:42 feels"},
{(const void*)w11040, "moontown.js:63 easel"},
{(const void*)w11126, "mooncity.js:89 FOUNTAIN"},
{(const void*)w11251, "mooncars.js:4 add5"},
{(const void*)w11254, "moonstation.js:6 pickOf"},
{(const void*)w11268, "moonstation.js:66 glass"},
{(const void*)w11366, "dream.js:14 polar"},
{(const void*)w11561, "japanplaces.js:36 factoryhall"},
{(const void*)w11617, "japanplaces.js:93 tetra"},
{(const void*)w11832, "japan.js:129 function"},
{(const void*)w11979, "close.js:19 function"},
{(const void*)f11985, "close.js:23 free4"},
{(const void*)w12000, "moon.js:17 linesOf"},
{(const void*)f12083, "moon.js:86 grow3"},
{(const void*)w12139, "moon.js:134 function"},
{(const void*)w12140, "moon.js:134 function"},
{(const void*)w12225, "moon.js:175 far"},
{(const void*)w12303, "form3.js:148 beside3"},
{(const void*)w12316, "meet.js:1 TREE"},
{(const void*)w12381, "scene.js:31 mild"},
{(const void*)f12409, "scene.js:71 inTun"},
{(const void*)f12430, "scene.js:84 W6"},
{(const void*)w12444, "scene.js:95 function"},
{(const void*)w12493, "scene.js:144 function"},
{(const void*)w12517, "scene.js:174 function"},
{(const void*)w12579, "sky.js:6 wrap"},
{(const void*)w12635, "skin.js:6 soft8"},
{(const void*)w12662, "traffic.js:14 function"},
{(const void*)w12676, "traffic.js:61 slats"},
{(const void*)w12709, "traffic.js:132 over"},
{(const void*)w12776, "traffic.js:263 function"},
{(const void*)w12866, "traffic.js:419 lid"},
{(const void*)w12902, "traffic.js:471 back"},
{(const void*)w12904, "traffic.js:474 lid"},
{(const void*)w12964, "traffic.js:588 function"},
{(const void*)w12995, "traffic.js:637 lid"},
{(const void*)w13177, "young.js:272 draw"},
{(const void*)w13189, "young.js:404 front"},
{(const void*)f13215, "young.js:637 c2"},
{(const void*)w13305, "icons.js:3 function"},
{(const void*)w13339, "icons.js:229 bonnet"},
{(const void*)w13463, "cars2.js:204 draw"},
{(const void*)w13656, "herd.js:17 function"},
{(const void*)w13702, "moonview.js:85 white"},
{(const void*)w13725, "yard.js:15 spotOf"},
{(const void*)w13769, "fall.js:5 mod3"},
{(const void*)w13888, "clocks.js:62 on"},
{(const void*)w13956, "clocks.js:285 function"},
{(const void*)w13958, "clocks.js:287 function"},
{(const void*)f13974, "room.js:12 D9"},
{(const void*)w13980, "room.js:25 function"},
{(const void*)w14018, "room.js:61 function"},
{(const void*)w14031, "young.js:63 door"},
{(const void*)w14065, "eight.js:83 door"},
{(const void*)f14133, "cab.js:33 out7"}, {(const void*)w14133, "cab.js:33 out7"},
{(const void*)w14134, "cab.js:41 lowest"},
{(const void*)w14143, "glass.js:3 ease6"},
{(const void*)w14211, "shopthings.js:1 hoistHook"},
{(const void*)w14323, "shopthings.js:124 dog2"},
{(const void*)w14457, "scene.js:181 blend"},
{(const void*)f14472, "scene.js:257 r"},
{(const void*)w14541, "scene.js:551 swapped"},
{(const void*)w14603, "crash.js:58 ground"},
{(const void*)w14657, "strip.js:6 shape10"},
{(const void*)w14695, "order.js:4 function"},
{(const void*)w14736, "garage.js:20 constructor"},
{(const void*)w14773, "garage.js:74 function"},
{(const void*)w14853, "crowd.js:238 start"},
{(const void*)w14947, "surroundlife.js:55 function"},
{(const void*)w15024, "surroundlife.js:136 function"},
{(const void*)w15033, "surroundlife.js:146 function"},
{(const void*)w15065, "surroundlife.js:179 function"},
{(const void*)w15088, "surroundlife.js:200 function"},
{(const void*)w15122, "surroundlife.js:212 function"},
{(const void*)w15134, "surround.js:42 function"},
{(const void*)w15324, "surround.js:250 clock"},
{(const void*)w15335, "surround.js:266 gem"},
{(const void*)w15354, "station.js:37 long"},
{(const void*)w15366, "station.js:47 credits"},
{(const void*)w15375, "station.js:76 function"},
{(const void*)w15407, "station.js:140 hum"},
{(const void*)w15410, "station.js:142 function"},
{(const void*)w15417, "station.js:153 function"},
{(const void*)w15426, "station.js:160 chain"},
{(const void*)f15457, "station.js:226 filter"},
{(const void*)w15608, "stage.js:144 function"},
{(const void*)w15665, "echo.js:5 fades"},
{(const void*)w15672, "roadaid.js:40 constructor"},
{(const void*)w15852, "career.js:107 canHave"},
{(const void*)w15997, "career.js:455 text"},
{(const void*)w15999, "career.js:456 title"},
{(const void*)w16071, "career.js:523 function"},
{(const void*)w16080, "career.js:532 dyno"},
{(const void*)w16141, "career.js:600 net3"},
{(const void*)w16142, "career.js:601 weekly"},
{(const void*)w16219, "career.js:902 function"},
{(const void*)w16278, "career.js:930 function"},
{(const void*)w16329, "careerrun.js:18 function"},
{(const void*)w16406, "shoprudy.js:65 function"},
{(const void*)w16414, "shoprudy.js:68 function"},
{(const void*)w16467, "shopmarta.js:33 function"},
{(const void*)w16481, "shopmarta.js:40 function"},
{(const void*)w16542, "shopollie.js:1 under"},
{(const void*)w16608, "shopollie.js:103 function"},
{(const void*)w16623, "shopollie.js:108 function"},
{(const void*)w16856, "shophome.js:94 function"},
{(const void*)w16863, "shophome.js:97 function"},
{(const void*)w16902, "shophome.js:136 function"},
{(const void*)w16966, "shopshed.js:57 function"},
{(const void*)w17246, "shopvoice.js:51 has"},
{(const void*)w17297, "shopsound.js:55 drop"},
{(const void*)w17340, "shop.js:56 back"},
{(const void*)w17357, "shop.js:64 due2"},
{(const void*)w17378, "shop.js:92 function"},
{(const void*)w17395, "shop.js:107 bonnet"},
{(const void*)w17515, "shopbig.js:7 lid5"},
{(const void*)w17541, "shopfilm.js:21 show"},
{(const void*)w17678, "firstevening.js:29 function"},
{(const void*)w17704, "firstevening.js:75 turning"},
{(const void*)w17712, "firstevening.js:92 prepare"},
{(const void*)f17733, "firstevening.js:143 hand5"},
{(const void*)w17748, "firstevening.js:166 function"},
{(const void*)w17789, "tin.js:14 heapOf"},
{(const void*)w17882, "lastweek.js:77 burst"},
{(const void*)w17901, "weekcard.js:28 rain"},
{(const void*)w18029, "weekcard.js:139 function"},
{(const void*)w18101, "weekcard.js:185 function"},
{(const void*)w18218, "careerview.js:168 home"},
{(const void*)w18298, "careerview.js:249 function"},
{(const void*)w18361, "main.js:210 live2"},
{(const void*)w18369, "main.js:214 function"},
{(const void*)w18465, "main.js:296 function"},
{(const void*)w18588, "main.js:407 anim"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
