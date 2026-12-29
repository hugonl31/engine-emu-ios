#include "game.hpp"
// function 7477
Value w43(const Call& c) { (void)c;   const double x_6476 = num(c.fn->held_()[0]); const double y_6477 = num(c.fn->held_()[1]);  Value __6478 = c[0]; Value i_6479 = c[1]; 
double u_6480 = ((num(i_6479) / 12.0) * M_PI);
return listed({Value((x_6476 - (std::cos(u_6480) * 0.6))), Value((y_6477 + (std::sin(u_6480) * 0.28)))});
}
// roof 8224
Value w101(const Call& c) { (void)c;   const Value snow2_6879 = c.fn->held_()[0]; const Value mat5_6874 = c.fn->held_()[1];  Value q2_6924 = c[0]; 
return ({ const Value t938 = snow2_6879; truthy(t938) ? t938 : ({ const Value t936 = ({ const Value t935 = get(mat5_6874, NM(222), SITE(636)); truthy(t935) ? t935 : mat5_6874; }); ({ const Value t937[] = {q2_6924}; call(t936, undefined, t937, uint32_t(1)); }); }); });
}
// function 9248
Value w148(const Call& c) { Globals& G = *now_; (void)c;   const Value wide3_7413 = c.fn->held_()[0]; const Value b_7349 = c.fn->held_()[1]; const Value c2_7350 = c.fn->held_()[2]; const Value PX_7354 = c.fn->held_()[3]; const Value PY_7355 = c.fn->held_()[4]; const Value H5_7371 = c.fn->held_()[5];  Value p_7414 = c[0]; Value i_7415 = c[1]; 
double e_7416 = (num(wide3_7413) * (0.7 + (0.5 * num(({ const Value t1938[] = {get(b_7349, NM(78), SITE(1310)), Value(3121.0), Value((num(element(p_7414, 4.0)) / 40.0))}; call(G.noise_30, undefined, t1938, uint32_t(3)); }))))); double q2_7417 = (num(element(p_7414, 6.0)) * (1.0 + (e_7416 * 1.6)));
(void)({ const Value t1939 = c2_7350; const Value t1940 = element(t1939, (truthy(i_7415) ? TX(87) : TX(88))); ({ const Value t1941[] = {({ const Value t1942[] = {element(p_7414, 4.0), Value(q2_7417)}; call(PX_7354, undefined, t1942, uint32_t(2)); }), ({ const Value t1943[] = {add(H5_7371, Value(0.3)), Value(q2_7417)}; call(PY_7355, undefined, t1943, uint32_t(2)); })}; call(t1940, t1939, t1941, uint32_t(2)); }); });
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
// step3 17159
Value f381(Value s2_8833, Value t_8834, Value at11_8310, Box* find_8290, Box* sky2_8305, Box* windAt_8308, Box* land_8252, Box* self2_8316, Box* here3_8289, Box* seed2_8250, Box* of2_8304, Box* day0_8258, Box* journeys9_8260, Box* JOURNEYS_8254, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* blend3_8294, Box* REG_8253, Box* EDGE4_8293) { if (missing(t_8834)) t_8834 = Value(12.0); 
Value a2_8835 = f309(s2_8833, t_8834, find_8290, sky2_8305, windAt_8308, land_8252, self2_8316, here3_8289, seed2_8250, of2_8304, day0_8258, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286, blend3_8294, REG_8253, EDGE4_8293);
return listed({get(a2_8835, NM(364), SITE(3117)), get(a2_8835, NM(338), SITE(3118)), get(a2_8835, NM(70), SITE(3119)), ({ const Value t4757 = get(a2_8835, NM(484), SITE(3120)); !t4757.none() ? t4757 : get(a2_8835, NM(463), SITE(3121)); }), get(a2_8835, NM(237), SITE(3122))});
}
Value w381(const Call& c) { (void)c; const Value at11_8310 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_8305 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_8308 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_8316 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of2_8304 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f381(c[0], c[1], at11_8310, find_8290, sky2_8305, windAt_8308, land_8252, self2_8316, here3_8289, seed2_8250, of2_8304, day0_8258, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286, blend3_8294, REG_8253, EDGE4_8293)); }
// ball 22434
Value w538(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4];   
return ({ const Value t7138[] = {add(x_9750, Value(0.06)), add(y_9751, Value(0.02)), Value(0.11), ({ const Value t7139[] = {({ const Value t7140 = get(o_9748, NM(121), SITE(4825)); truthy(t7140) ? t7140 : TX(366); })}; call(tint4_9742, undefined, t7139, uint32_t(1)); })}; call(disc_9746, undefined, t7138, uint32_t(4)); });
}
// sack 22591
Value w581(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9739 = c.fn->held_()[0]; const Value S37_9747 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value w_9740 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4];   
(void)({ const Value t7346 = c2_9739; invoke(t7346, NM(132), SITE(4846), nullptr, uint32_t(0)); });
(void)({ const Value t7347 = c2_9739; ({ const Value t7348[] = {Value((num(element(S37_9747, 0.0)) - 0.2)), add(element(S37_9747, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU14_667)}; invoke(t7347, NM(133), SITE(4847), t7348, uint32_t(7)); }); });
(void)({ const Value t7350 = ({ const Value t7349[] = {TX(415)}; call(tint4_9742, undefined, t7349, uint32_t(1)); }); set(c2_9739, NM(49), t7350, SITE(4848)); t7350; });
(void)({ const Value t7351 = c2_9739; invoke(t7351, NM(134), SITE(4849), nullptr, uint32_t(0)); });
if (less(w_9740, Value(0.11), 0)) {
{
(void)({ const Value t7352 = line8_9743; set(c2_9739, NM(131), t7352, SITE(4850)); t7352; });
(void)({ const double t7353 = (0.8 * num(w_9740)); set(c2_9739, NM(135), Value(t7353), SITE(4851)); t7353; });
(void)({ const Value t7354 = c2_9739; invoke(t7354, NM(136), SITE(4852), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 23388
Value w615(const Call& c) { (void)c;   const Value face4_9898 = c.fn->held_()[0]; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_9830 = c.fn->held_()[2];   
if (!truthy(face4_9898)) {
(void)({ const Value t8323 = c2_9824->v; ({ const Value t8324[] = {get(q2_9830, NM(176), SITE(5404))}; invoke(t8323, NM(136), SITE(5405), t8324, uint32_t(1)); }); });
}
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
// quad 26469
Value f701(Value l_10933, Value f3_10934, Value c2_10877) { 
(void)({ const Value t11699 = c2_10877; invoke(t11699, NM(132), SITE(7496), nullptr, uint32_t(0)); });
(void)({ const Value t11700 = l_10933; ({ const Value t11701[] = {Value(function(w702, "", 2, {c2_10877}, 2))}; invoke(t11700, NM(12), SITE(7497), t11701, uint32_t(1)); }); });
(void)({ const Value t11702 = c2_10877; invoke(t11702, NM(137), SITE(7498), nullptr, uint32_t(0)); });
(void)({ const Value t11703 = f3_10934; set(c2_10877, NM(49), t11703, SITE(7499)); t11703; });
(void)({ const Value t11704 = c2_10877; invoke(t11704, NM(134), SITE(7500), nullptr, uint32_t(0)); });
return undefined;
}
// function 26574
Value w716(const Call& c) { Globals& G = *now_; (void)c;   const double f3_10995 = num(c.fn->held_()[0]);  Value v_10996 = c[0]; 
return Value((num(v_10996) * (0.7 + (0.3 * num(({ const Value t11744[] = {Value(f3_10995), Value(2.0)}; call(G.hash2_866, undefined, t11744, uint32_t(2)); }))))));
}
// function 26743
Value w730(const Call& c) { (void)c;   const Value far6_11066 = c.fn->held_()[0]; const Value i_11049 = c.fn->held_()[1];  Value X_11087 = c[0]; 
return Value((num(f726(X_11087, i_11049)) - 0.2));
}
// function 28113
Value w835(const Call& c) { (void)c;   const Value S37_11581 = c.fn->held_()[0];  Value a2_11584 = c[0]; Value i_11585 = c[1]; 
return ({ const Value t13274 = a2_11584; ({ const Value t13275[] = {Value(({ Value t13276 = get(S37_11581, NM(0), SITE(8429)); (num(t13276) - (num(i_11585) * 0.9)); })), get(S37_11581, NM(74), SITE(8430)), made(SHAPE(169), {Value(1.7)})}; invoke(t13274, NM(886), SITE(8431), t13275, uint32_t(3)); }); });
}
// function 28295
static Sleeper g876(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11657 = c.fn->held_()[0]; Box* i_11669 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t13699 = S37_11657; ({ const Value t13700[] = {Value((num(i_11669->v) * 4.0))}; invoke(t13699, NM(822), SITE(8712), t13700, uint32_t(1)); }); })});
Value b_11670 = ({ const Value t13701 = S37_11657; ({ const Value t13702[] = {TX(665), TX(32)}; invoke(t13701, NM(888), SITE(8713), t13702, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13703 = b_11670; ({ const Value t13704[] = {({ Value t13705 = add(get(S37_11657, NM(0), SITE(8714)), Value(2.2)); add(t13705, Value((num(i_11669->v) * 0.7))); }), get(S37_11657, NM(74), SITE(8715))}; invoke(t13703, NM(886), SITE(8716), t13704, uint32_t(2)); }); })});
(void)({ const double t13706 = (-1.0); set(b_11670, NM(85), Value(t13706), SITE(8717)); t13706; });
(void)(co_await Each{({ const Value t13707 = b_11670; ({ const Value t13708[] = {({ const Value t13709 = S37_11657; ({ const Value t13710[] = {TX(954), TX(955), TX(956), TX(957)}; invoke(t13709, NM(887), SITE(8718), t13710, uint32_t(4)); }); }), ({ const Value t13711 = S37_11657; ({ const Value t13712[] = {Value(22.0), Value(34.0)}; invoke(t13711, NM(86), SITE(8719), t13712, uint32_t(2)); }); })}; invoke(t13707, NM(890), SITE(8720), t13708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13713 = b_11670; ({ const Value t13714[] = {TX(955), Value(3.0)}; invoke(t13713, NM(890), SITE(8721), t13714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13715 = b_11670; ({ const Value t13716[] = {Value(1.0)}; invoke(t13715, NM(892), SITE(8722), t13716, uint32_t(1)); }); })});
co_return undefined;
}
Value w876(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g876(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28881
Value w974(const Call& c) { (void)c;     Value a2_11865 = c[0]; 
return ({ const Value t14941 = a2_11865; ({ const Value t14942[] = {Value(1.0)}; invoke(t14941, NM(892), SITE(9582), t14942, uint32_t(1)); }); });
}
// function 29065
Value w1002(const Call& c) { (void)c;   const Value S37_11923 = c.fn->held_()[0]; const Value p_11928 = c.fn->held_()[1]; const Value d_11929 = c.fn->held_()[2];  Value a2_11930 = c[0]; Value i_11931 = c[1]; 
return ({ const Value t15375 = Value(function(w1003, "", 0, {S37_11923, i_11931, a2_11930, p_11928, d_11929}, 0)); call(t15375, undefined, nullptr, uint32_t(0)); });
}
// function 29072
Value w1006(const Call& c) { (void)c;   const Value S37_11933 = c.fn->held_()[0]; const Value KIMONO_11547 = c.fn->held_()[1];  Value i_11935 = c[0]; 
return ({ const Value t15410 = S37_11933; ({ const Value t15411[] = {({ const Value t15412 = S37_11933; ({ const Value t15413[] = {TX(867), made(SHAPE(199), {element(KIMONO_11547, Jmod(num(({ double t15416 = (num(i_11935) * 2.0); add(Value(t15416), ({ const Value t15414 = S37_11933; ({ const Value t15415[] = {Value(0.0), Value(1.0)}; invoke(t15414, NM(887), SITE(9890), t15415, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_11547, Jmod(num(({ double t15419 = (num(i_11935) * 2.0); add(Value(t15419), ({ const Value t15417 = S37_11933; ({ const Value t15418[] = {Value(0.0), Value(1.0)}; invoke(t15417, NM(887), SITE(9891), t15418, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t15412, NM(877), SITE(9892), t15413, uint32_t(2)); }); }), TX(35)}; invoke(t15410, NM(888), SITE(9893), t15411, uint32_t(2)); }); });
}
// function 30059
Value w1116(const Call& c) { (void)c;   const Value S37_12193 = c.fn->held_()[0];  Value b_12199 = c[0]; Value i_12200 = c[1]; 
return ({ const Value t17589 = b_12199; ({ const Value t17590[] = {Value(({ double t17591 = (num(get(S37_12193, NM(0), SITE(11363))) - 2.0); (t17591 + (num(i_12200) * 0.9)); })), get(b_12199, NM(74), SITE(11364)), made(SHAPE(169), {Value(2.2)})}; invoke(t17589, NM(886), SITE(11365), t17590, uint32_t(3)); }); });
}
// function 31483
static Sleeper g1294(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12660 = c[0]; 
Value a2_12661 = ({ const Value t20542 = S37_12660; ({ const Value t20543[] = {({ const Value t20544 = S37_12660; ({ const Value t20545[] = {TX(16), TX(702), TX(867)}; invoke(t20544, NM(887), SITE(13272), t20545, uint32_t(3)); }); }), TX(35)}; invoke(t20542, NM(888), SITE(13273), t20543, uint32_t(2)); }); });
(void)({ const Value t20546 = TX(963); set(a2_12661, NM(10), t20546, SITE(13274)); t20546; });
(void)(co_await Each{({ const Value t20547 = a2_12661; ({ const Value t20548[] = {Value((num(get(S37_12660, NM(0), SITE(13275))) - 1.4)), get(S37_12660, NM(74), SITE(13276)), G.slow_932}; invoke(t20547, NM(886), SITE(13277), t20548, uint32_t(3)); }); })});
{ double i_12663 = 0.0;
for (; (i_12663 < 3.0); (i_12663 = (i_12663 + 1.0))) {
{
(void)(co_await Each{({ const Value t20550 = a2_12661; ({ const Value t20551[] = {TX(770), ({ const Value t20552 = S37_12660; ({ const Value t20553[] = {Value(3.0), Value(5.0)}; invoke(t20552, NM(86), SITE(13278), t20553, uint32_t(2)); }); })}; invoke(t20550, NM(890), SITE(13279), t20551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20554 = a2_12661; ({ const Value t20555[] = {TX(663), Value(2.4)}; invoke(t20554, NM(890), SITE(13280), t20555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20556 = a2_12661; ({ const Value t20557[] = {({ Value t20560 = get(a2_12661, NM(0), SITE(13281)); add(t20560, ({ const Value t20558 = S37_12660; ({ const Value t20559[] = {Value(0.7), Value(1.2)}; invoke(t20558, NM(86), SITE(13282), t20559, uint32_t(2)); }); })); }), get(S37_12660, NM(74), SITE(13283)), G.slow_932}; invoke(t20556, NM(886), SITE(13284), t20557, uint32_t(3)); }); })});
}
} }
Value b_12662 = ({ const Value t20561 = S37_12660; ({ const Value t20562[] = {TX(925), TX(32)}; invoke(t20561, NM(888), SITE(13285), t20562, uint32_t(2)); }); });
(void)({ const Value t20563 = ({ 0.0; undefined; }); set(b_12662, NM(10), t20563, SITE(13286)); t20563; });
(void)(co_await Each{({ const Value t20564 = b_12662; ({ const Value t20565[] = {add(get(a2_12661, NM(0), SITE(13287)), Value(1.1)), get(S37_12660, NM(74), SITE(13288)), G.slow_932}; invoke(t20564, NM(886), SITE(13289), t20565, uint32_t(3)); }); })});
(void)({ const double t20566 = (-1.0); set(b_12662, NM(85), Value(t20566), SITE(13290)); t20566; });
(void)({ const double t20567 = 1.0; set(a2_12661, NM(85), Value(t20567), SITE(13291)); t20567; });
(void)(co_await Each{({ const Value t20568 = S37_12660; ({ const Value t20569[] = {({ const Value t20570 = a2_12661; ({ const Value t20571[] = {TX(900), Value(4.0)}; invoke(t20570, NM(890), SITE(13292), t20571, uint32_t(2)); }); }), ({ const Value t20572 = b_12662; ({ const Value t20573[] = {TX(166), Value(4.0)}; invoke(t20572, NM(890), SITE(13293), t20573, uint32_t(2)); }); })}; invoke(t20568, NM(232), SITE(13294), t20569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20574 = b_12662; ({ const Value t20575[] = {TX(772), Value(1.6)}; invoke(t20574, NM(890), SITE(13295), t20575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20576 = S37_12660; ({ const Value t20577[] = {({ const Value t20578 = a2_12661; ({ const Value t20579[] = {Value(1.0), G.slow_932}; invoke(t20578, NM(892), SITE(13296), t20579, uint32_t(2)); }); }), ({ const Value t20580 = b_12662; ({ const Value t20581[] = {Value(1.0), G.slow_932}; invoke(t20580, NM(892), SITE(13297), t20581, uint32_t(2)); }); })}; invoke(t20576, NM(232), SITE(13298), t20577, uint32_t(2)); }); })});
co_return undefined;
}
Value w1294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38247
Value w1482(const Call& c) { (void)c;     Value q2_13782 = c[0]; 
return element(q2_13782, 0.0);
}
// m3 41166
Value f1539(Value s2_14206, Value ax2_14198) { Globals& G = *now_; 
return ({ const Value t24931[] = {s2_14206, ax2_14198}; call(G.make3_1103, undefined, t24931, uint32_t(2)); });
}
// function 41179
Value w1545(const Call& c) { (void)c;     Value e_14222 = c[0]; 
return element(e_14222, 0.0);
}
// heap5 42814
double f1649(Value X_14888, Value sd_14685) { Globals& G = *now_; 
return ({ double t26986 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t26984[] = {sd_14685, Value(1080.0), Value((num(X_14888) / 4.3))}; call(G.noise_30, undefined, t26984, uint32_t(3)); }))))); (t26986 + (0.16 * Jmax(0.0, num(({ const Value t26985[] = {sd_14685, Value(1081.0), Value((num(X_14888) / 1.3))}; call(G.noise_30, undefined, t26985, uint32_t(3)); }))))); });
}
// function 43964
Value w1746(const Call& c) { (void)c;     Value q2_15417 = c[0]; 
return Value((f1735(q2_15417) - 0.5));
}
// range 44414
Value f1771(Value l_15737, Value r_15738, double x_15739, double foot7_15740, Value tall_15741, double wa_15742, double n3_15743, Value lean5_15744, Value W6_15745, double steep2_15746) { Globals& G = *now_; if (missing(steep2_15746)) steep2_15746 = 0.0; 
(void)f1770(l_15737, r_15738, Value(x_15739), Value(foot7_15740), tall_15741, wa_15742, add(({ const Value t28242[] = {Value(1.5), Value(2.6)}; call(r_15738, undefined, t28242, uint32_t(2)); }), Value(steep2_15746)), lean5_15744, undefined);
{ double i_15747 = 0.0;
for (; (i_15747 < n3_15743); (i_15747 = (i_15747 + 1.0))) {
{
double d_15748 = (less(call(r_15738, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_15749 = ({ Value t28245 = ({ const Value t28244[] = {Value(0.25), Value(0.82)}; call(r_15738, undefined, t28244, uint32_t(2)); }); (num(t28245) * (1.0 - (0.1 * i_15747))); }); double off3_15750 = (wa_15742 * num(({ const Value t28246[] = {Value(0.45), Value(1.25)}; call(r_15738, undefined, t28246, uint32_t(2)); })));
(void)({ Value t28252 = ({ const Value t28247[] = {Value((x_15739 + (d_15748 * off3_15750))), Value((num(W6_15745) * 0.14)), Value((num(W6_15745) * 0.86))}; call(G.clamp_25, undefined, t28247, uint32_t(3)); }); double t28253 = ((num(tall_15741) * k_15749) * (1.0 - ((0.35 * off3_15750) / wa_15742))); double t28254 = (wa_15742 * num(({ const Value t28248[] = {Value(0.32), Value(0.62)}; call(r_15738, undefined, t28248, uint32_t(2)); }))); Value t28255 = ({ const Value t28249[] = {Value(1.3), Value(2.4)}; call(r_15738, undefined, t28249, uint32_t(2)); }); double t28256 = (num(lean5_15744) * num(({ const Value t28250[] = {Value(0.6), Value(1.3)}; call(r_15738, undefined, t28250, uint32_t(2)); }))); f1770(l_15737, r_15738, t28252, Value(foot7_15740), Value(t28253), t28254, t28255, Value(t28256), ({ const Value t28251[] = {Value((-0.04)), Value(0.12)}; call(r_15738, undefined, t28251, uint32_t(2)); })); });
}
} }
return undefined;
}
// edge2 47537
Value f1826(Value shapes9_16562, Value mid6_16563) { 
Value best2_16564 = null;
for (Walk t29649(shapes9_16562); t29649.next();) { Value P14_16565 = t29649.now();
{
double top2_16566 = num(({ const Value t29650 = global(NM(39), SITE(19402)); ({ Arr* t29651 = array(1); spread(t29651, ({ const Value t29652 = P14_16565; ({ const Value t29653[] = {Value(function(w1827, "", 1, {}, 2))}; invoke(t29652, NM(41), SITE(19403), t29653, uint32_t(1)); }); })); const Value t29651r = invoke(t29650, NM(252), SITE(19404), t29651->a, uint32_t(t29651->n)); keep(t29651); t29651r; }); })); Value foot7_16567 = ({ const Value t29654 = P14_16565; ({ const Value t29655[] = {Value(function(w1828, "", 2, {}, 2))}; invoke(t29654, NM(473), SITE(19405), t29655, uint32_t(1)); }); });
if (truthy(({ const Value t29657 = best2_16564; !truthy(t29657) ? t29657 : Value(({ Value t29656 = element(foot7_16567, 0.0); less(t29656, element(element(best2_16564, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16564 = listed({foot7_16567, ({ const Value t29660 = ({ const Value t29658 = P14_16565; ({ const Value t29659[] = {Value(function(w1829, "", 1, {Value(top2_16566)}, 2))}; invoke(t29658, NM(4), SITE(19406), t29659, uint32_t(1)); }); }); ({ const Value t29661[] = {Value(function(w1830, "", 2, {}, 2))}; invoke(t29660, NM(473), SITE(19407), t29661, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t29663 = best2_16564; !truthy(t29663) ? t29663 : Value((({ Value t29662 = element(element(best2_16564, 1.0), 1.0); (num(t29662) - num(element(element(best2_16564, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16564, 0.0), 0.0)) - num(mid6_16563))), element(element(best2_16564, 0.0), 1.0), Value((num(element(element(best2_16564, 1.0), 0.0)) - num(mid6_16563))), element(element(best2_16564, 1.0), 1.0)}) : null);
}
// deg 50143
double f1874(Value Y2_17347, Box* yh_17122, Box* f3_17114) { Globals& G = *now_; 
return ({ double t32061 = std::atan(((num(yh_17122->v) - num(Y2_17347)) / num(f3_17114->v))); (t32061 / G.RAD7_1376); });
}
Value w1874(const Call& c) { (void)c; Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1874(c[0], yh_17122, f3_17114)); }
// function 50799
Value w1904(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32596 = c2_17093->v; invoke(t32596, NM(134), SITE(21171), nullptr, uint32_t(0)); });
}
// function 51968
Value w1980(const Call& c) { (void)c;     Value q2_18237 = c[0]; Value r_18238 = c[1]; 
return add(q2_18237, element(r_18238, 1.0));
}
// top2 52554
double f2013(double X_18492, Value world_17095, Box* white2_17140) { Globals& G = *now_; 
Value h5_18493 = ({ const Value t35131 = world_17095; ({ const Value t35132[] = {Value(X_18492)}; invoke(t35131, NM(338), SITE(22622), t35132, uint32_t(1)); }); }); double high4_18494 = ({ double t35137 = ({ Value t35136 = ({ const Value t35133[] = {h5_18493, Value(1500.0), Value(2150.0)}; call(G.ease_28, undefined, t35133, uint32_t(3)); }); (num(t35136) * num(({ const Value t35134[] = {({ const Value t35135[] = {get(world_17095, NM(72), SITE(22623)), Value(830.0), Value((X_18492 / 700.0))}; call(G.noise_30, undefined, t35135, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t35134, uint32_t(3)); }))); }); (t35137 * (less(white2_17140->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t35142 = (({ double t35140 = (0.32 + (0.22 * num(({ const Value t35138[] = {get(world_17095, NM(72), SITE(22624)), Value(831.0), Value((X_18492 / 7.0))}; call(G.noise_30, undefined, t35138, uint32_t(3)); })))); (t35140 + (0.1 * num(({ const Value t35139[] = {get(world_17095, NM(72), SITE(22625)), Value(832.0), Value((X_18492 / 1.7))}; call(G.noise_30, undefined, t35139, uint32_t(3)); })))); }) * num(white2_17140->v)); (t35142 + (high4_18494 * (1.7 + (0.25 * num(({ const Value t35141[] = {get(world_17095, NM(72), SITE(22626)), Value(833.0), Value((X_18492 / 60.0))}; call(G.noise_30, undefined, t35141, uint32_t(3)); })))))); });
}
// inTown2 52823
Value f2186(double X_19440, Box* near11_17229) { 
return ({ const Value t37081 = near11_17229->v; ({ const Value t37082[] = {Value(function(w2187, "", 1, {Value(X_19440)}, 2))}; invoke(t37081, NM(8), SITE(23746), t37082, uint32_t(1)); }); });
}
// function 53666
Value w2210(const Call& c) { (void)c;   const Value c2_19541 = c.fn->held_()[0]; const Value x_19545 = c.fn->held_()[1]; const double a2_19550 = num(c.fn->held_()[2]); const Value b_19551 = c.fn->held_()[3]; const Value w_19547 = c.fn->held_()[4]; const double base9_19565 = num(c.fn->held_()[5]); Box* lo_19561 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span6_19564 = num(c.fn->held_()[7]); const Value h4_19548 = c.fn->held_()[8]; const Value air_19563 = c.fn->held_()[9];  Value q2_19589 = c[0]; Value i_19590 = c[1]; 
return ({ const Value t37394 = c2_19541; const Value t37395 = element(t37394, (truthy(i_19590) ? TX(87) : TX(88))); ({ const Value t37396[] = {f2206(element(q2_19589, 0.0), x_19545, a2_19550, b_19551, w_19547), Value(f2207(element(q2_19589, 1.0), base9_19565, lo_19561, span6_19564, h4_19548, air_19563))}; call(t37395, t37394, t37396, uint32_t(2)); }); });
}
// Yb 55202
double f2229(Value b_19712, Value y_19687, Value m3_19688) { 
return (num(y_19687) - (num(b_19712) * num(m3_19688)));
}
Value w2229(const Call& c) { (void)c; const Value y_19687 = c.fn->held_()[0]; const Value m3_19688 = c.fn->held_()[1]; return Value(f2229(c[0], y_19687, m3_19688)); }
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
// function 63756
Value w2440(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21100 = num(c.fn->held_()[0]); const double b_21101 = num(c.fn->held_()[1]);  Value u_21117 = c[0]; 
return ({ const Value t40664[] = {Value(a2_21100), Value(b_21101), u_21117}; call(G.mix_26, undefined, t40664, uint32_t(3)); });
}
// r 67903
Value f2591(double n3_22242, Value sd_22206, Value k_22239) { Globals& G = *now_; 
return ({ const Value t42976[] = {sd_22206, Value((1920.0 + n3_22242)), k_22239}; call(G.hash_29, undefined, t42976, uint32_t(3)); });
}
// rr2 70410
Value f2672(Value n3_23031, Value K_22950, double i_22954, Box* e_23028) { Globals& G = *now_; 
return ({ const Value t44740[] = {get(get(K_22950, NM(90), SITE(28472)), NM(72), SITE(28473)), add(Value(2100.0), n3_23031), add(Value((i_22954 * 5.0)), e_23028->v)}; call(G.hash_29, undefined, t44740, uint32_t(3)); });
}
Value w2672(const Call& c) { (void)c; const Value K_22950 = c.fn->held_()[0]; const double i_22954 = num(c.fn->held_()[1]); Box* e_23028 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2672(c[0], K_22950, i_22954, e_23028)); }
// d 71747
double f2695(double q2_23202, double m3_23189, Value world_23186, Value n3_23174, Value i0_23176, Box* i_23193) { Globals& G = *now_; 
return ((Jmin(q2_23202, 1500.0) * m3_23189) * (0.62 + (0.5 * num(({ const Value t45022[] = {get(world_23186, NM(72), SITE(28675)), add(Value(2520.0), n3_23174), add(i0_23176, i_23193->v)}; call(G.hash_29, undefined, t45022, uint32_t(3)); })))));
}
// function 81715
Value w2865(const Call& c) { (void)c;   const Value q2_24692 = c.fn->held_()[0]; Box* k_24775 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_24776 = c[0]; 
return Value(({ double t48629 = ({ double t48626 = ({ double t48625 = ({ Value t48624 = ({ Value t48623 = get(q2_24692, NM(1547), SITE(30701)); element(t48623, k_24775->v); }); (num(t48624) - num(get(o_24776, NM(81), SITE(30702)))); }); (t48625 * num(get(o_24776, NM(85), SITE(30703)))); }); (t48626 - (num(get(o_24776, NM(11), SITE(30704))) / 2.0)); }); (t48629 < ({ double t48628 = (14.0 + (num(get(o_24776, NM(141), SITE(30705))) * 2.0)); (t48628 + (({ Value t48627 = get(o_24776, NM(141), SITE(30706)); (num(t48627) * num(get(o_24776, NM(141), SITE(30707)))); }) / 3.0)); })); }));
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
// function 83835
Value w2944(const Call& c) { Globals& G = *now_; (void)c;   const Value X_25374 = c.fn->held_()[0]; const Value d_25375 = c.fn->held_()[1]; const Value a2_25366 = c.fn->held_()[2]; const Value Q_25296 = c.fn->held_()[3]; const double z_25365 = num(c.fn->held_()[4]); const Value K_25295 = c.fn->held_()[5]; const Value j_25376 = c.fn->held_()[6]; const double zz_25377 = num(c.fn->held_()[7]); const Value L2_25299 = c.fn->held_()[8]; const double m3_25367 = num(c.fn->held_()[9]);   
{ Box* e_25378 = box(Value(0.0));
for (bool t49857 = false;; t49857 = true) { if (t49857) { e_25378 = box(e_25378->v); (e_25378->v = Value((num(e_25378->v) + 1.0)));
 } if (!less(e_25378->v, Value(3.0), 0)) break;
{
double C3_25379 = (num(X_25374) - ((num(d_25375) * num(e_25378->v)) * 9.7));
if (((C3_25379 < (num(a2_25366) - 2.0)) || less(Value(C3_25379), add(({ const Value t49858 = Q_25296; ({ const Value t49859[] = {Value(z_25365)}; invoke(t49858, NM(169), SITE(31530), t49859, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t49860[] = {K_25295, glue({TX(1983), Value((equal(e_25378->v, Value(0.0)) ? 1.0 : (equal(e_25378->v, Value(2.0)) ? 2.0 : 0.0))), TX(470), j_25376}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t49861 = K_25295; ({ const Value t49862[] = {Value(C3_25379), Value(zz_25377)}; invoke(t49861, NM(260), SITE(31531), t49862, uint32_t(2)); }); }), ({ const Value t49863 = K_25295; ({ const Value t49864[] = {add(({ const Value t49865 = Q_25296; ({ const Value t49866[] = {Value(C3_25379)}; invoke(t49865, NM(336), SITE(31532), t49866, uint32_t(1)); }); }), Value(0.3)), Value(zz_25377)}; invoke(t49863, NM(261), SITE(31533), t49864, uint32_t(2)); }); }), Value(({ Value t49867 = get(K_25295, NM(154), SITE(31534)); (num(t49867) / num(add(Value(zz_25377), get(K_25295, NM(249), SITE(31535))))); })), Value(function(w2945, "", 1, {Value(reinterpret_cast<uint64_t>(e_25378), 0), j_25376}, 2)), get(L2_25299, NM(179), SITE(31536)), made(SHAPE(445), {Value(less(d_25375, Value(0.0), 0))})}; call(G.lay_5622, undefined, t49860, uint32_t(11)); });
}
} }
(void)({ m3_25367; undefined; });
return undefined;
}
// function 84013
Value w2980(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_25476 = c.fn->held_()[0]; const double X_25481 = num(c.fn->held_()[1]); const Value r_25480 = c.fn->held_()[2];   
return ({ const Value t50118 = U2_25476; ({ const Value t50119[] = {TX(1995), Value(X_25481), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t50120[] = {Value(1.0)}; call(r_25480, undefined, t50120, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2374, NM(1580), SITE(31672))}; invoke(t50118, NM(904), SITE(31673), t50119, uint32_t(7)); }); });
}
// function 85887
Value w3130(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value q2_26613 = c.fn->held_()[1]; const Value S37_26614 = c.fn->held_()[2]; Box* k_26615 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3140(K_26609, q2_26613, S37_26614, num(k_26615->v));
}
// function 87701
Value w3206(const Call& c) { (void)c;   const Value x_27164 = c.fn->held_()[0]; const double C3_27176 = num(c.fn->held_()[1]); const double S37_27177 = num(c.fn->held_()[2]); const double R3_27166 = num(c.fn->held_()[3]); const double y_27165 = num(c.fn->held_()[4]);  const Value t53985 = listOf(c[0]); Value u_27179 = element(t53985, 0.0); Value v_27180 = element(t53985, 1.0); 
return listed({add(x_27164, Value((({ double t53986 = (num(u_27179) * C3_27176); (t53986 - (num(v_27180) * S37_27177)); }) * R3_27166))), Value((y_27165 + (({ double t53987 = (num(u_27179) * S37_27177); (t53987 + (num(v_27180) * C3_27176)); }) * R3_27166)))});
}
// r 87916
Value f3212(Value n3_27215, Value world_27191, Box* i_27210) { Globals& G = *now_; 
return ({ const Value t54027[] = {get(world_27191, NM(72), SITE(34082)), add(Value(3700.0), n3_27215), i_27210->v}; call(G.hash_29, undefined, t54027, uint32_t(3)); });
}
Value w3212(const Call& c) { (void)c; const Value world_27191 = c.fn->held_()[0]; Box* i_27210 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3212(c[0], world_27191, i_27210)); }
// function 90231
Value w3367(const Call& c) { Globals& G = *now_; (void)c;   const Value X02_28367 = c.fn->held_()[0]; const Value r_28380 = c.fn->held_()[1]; const Value dX_28368 = c.fn->held_()[2]; const Value K_28358 = c.fn->held_()[3]; const Value PY_28364 = c.fn->held_()[4]; const Value world_28365 = c.fn->held_()[5]; const Value L2_28361 = c.fn->held_()[6]; const Value c2_28360 = c.fn->held_()[7]; const Value PX_28363 = c.fn->held_()[8]; const Value css11_28362 = c.fn->held_()[9]; const Value col_28375 = c.fn->held_()[10];   
Value a2_28382 = add(X02_28367, Value((num(element(r_28380, 0.0)) * num(dX_28368)))); Value b_28383 = add(X02_28367, Value((num(({ const Value t56818 = r_28380; ({ const Value t56819[] = {Value((-1.0))}; invoke(t56818, NM(6), SITE(35537), t56819, uint32_t(1)); }); })) * num(dX_28368)))); double al_28384 = (1.0 - num(({ const Value t56820[] = {get(K_28358, NM(343), SITE(35538)), Value(1.0), Value(2.4)}; call(G.ease_28, undefined, t56820, uint32_t(3)); })));
{ double e_28385 = 0.0;
for (; (e_28385 < 6.0); (e_28385 = (e_28385 + 1.0))) {
{
double zz_28386 = (22.0 - (e_28385 * 2.3)); double m3_28387 = ({ Value t56822 = get(K_28358, NM(154), SITE(35539)); (num(t56822) / num(add(Value(zz_28386), get(K_28358, NM(249), SITE(35540))))); });
if (({ double t56826 = (num(({ const Value t56823[] = {({ const Value t56824 = world_28365; ({ const Value t56825[] = {get(K_28358, NM(81), SITE(35541))}; invoke(t56824, NM(338), SITE(35542), t56825, uint32_t(1)); }); }), Value(zz_28386)}; call(PY_28364, undefined, t56823, uint32_t(2)); })) - 20.0); less(Value(t56826), get(K_28358, NM(258), SITE(35543)), 1); })) {
break;
}
for (Walk t56827((less(get(L2_28361, NM(179), SITE(35544)), Value(0.7), 1) ? listed({Value(0.0)}) : listed({Value(0.0), Value(1.0)}))); t56827.next();) { Value two6_28388 = t56827.now();
{
(void)({ const Value t56828 = c2_28360; invoke(t56828, NM(132), SITE(35545), nullptr, uint32_t(0)); });
{ double i_28389 = std::floor((num(a2_28382) / 1.5));
for (; ({ double t56830 = i_28389; (t56830 < (num(b_28383) / 1.5)); }); (i_28389 = (i_28389 + 1.0))) {
{
Value h4_28390 = ({ const Value t56831[] = {get(world_28365, NM(72), SITE(35546)), Value((4780.0 + e_28385)), Value(i_28389)}; call(G.hash_29, undefined, t56831, uint32_t(3)); });
if ((less(get(L2_28361, NM(179), SITE(35547)), Value(0.7), 2) && !equal(Value(double(less(h4_28390, Value(0.5), 0))), two6_28388))) {
continue;
}
double X_28391 = (({ double t56832 = i_28389; (t56832 + (0.6 * num(h4_28390))); }) * 1.5); double w_28392 = ((0.8 + (0.34 * num(({ const Value t56833[] = {get(world_28365, NM(72), SITE(35548)), Value((4790.0 + e_28385)), Value(i_28389)}; call(G.hash_29, undefined, t56833, uint32_t(3)); })))) * m3_28387); Value x_28393 = ({ const Value t56834[] = {Value(X_28391), Value(zz_28386)}; call(PX_28363, undefined, t56834, uint32_t(2)); }); Value y_28394 = add(({ const Value t56835[] = {({ const Value t56836 = world_28365; ({ const Value t56837[] = {Value(X_28391)}; invoke(t56836, NM(338), SITE(35549), t56837, uint32_t(1)); }); }), Value(zz_28386)}; call(PY_28364, undefined, t56835, uint32_t(2)); }), Value((0.2 * m3_28387))); double H5_28395 = ((0.4 + (0.16 * num(h4_28390))) * m3_28387);
if ((less(Value(X_28391), add(a2_28382, Value(1.0)), 0) || (X_28391 > (num(b_28383) - 1.0)))) {
continue;
}
(void)({ const Value t56838 = c2_28360; ({ const Value t56839[] = {Value((num(x_28393) - w_28392)), y_28394}; invoke(t56838, NM(139), SITE(35550), t56839, uint32_t(2)); }); });
(void)({ const Value t56840 = c2_28360; ({ const Value t56841[] = {Value((num(x_28393) - (w_28392 * 1.02))), Value((num(y_28394) - (H5_28395 * 0.9))), Value((num(x_28393) - (w_28392 * 0.5))), Value((num(y_28394) - (H5_28395 * 1.05))), add(x_28393, Value((w_28392 * 0.1))), Value((num(y_28394) - H5_28395))}; invoke(t56840, NM(334), SITE(35551), t56841, uint32_t(6)); }); });
(void)({ const Value t56842 = c2_28360; ({ const Value t56843[] = {add(x_28393, Value((w_28392 * 0.7))), Value((num(y_28394) - (H5_28395 * 0.98))), add(x_28393, Value((w_28392 * 1.04))), Value((num(y_28394) - (H5_28395 * 0.6))), add(x_28393, Value(w_28392)), y_28394}; invoke(t56842, NM(334), SITE(35552), t56843, uint32_t(6)); }); });
(void)({ const Value t56844 = c2_28360; invoke(t56844, NM(137), SITE(35553), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t56848 = ({ const Value t56845[] = {(truthy(two6_28388) ? ({ const Value t56846 = K_28358; ({ const Value t56847[] = {col_28375, listed({Value(150.0), Value(170.0), Value(90.0)}), Value((0.16 * num(get(L2_28361, NM(223), SITE(35554)))))}; invoke(t56846, NM(189), SITE(35555), t56847, uint32_t(3)); }); }) : col_28375), Value(al_28384)}; call(css11_28362, undefined, t56845, uint32_t(2)); }); set(c2_28360, NM(49), t56848, SITE(35556)); t56848; });
(void)({ const Value t56849 = c2_28360; invoke(t56849, NM(134), SITE(35557), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// lineTo 94878
Value w3493(const Call& c) { (void)c; Value self = c.self;  const Value own8_29342 = c.fn->held_()[0]; Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29380 = c[0]; Value y_29381 = c[1]; 
(void)f3489(self, x_29380, y_29381, undefined, cur_29345, subs_29344, M6_29343);
(void)({ const Value t59588 = get(own8_29342, NM(138), SITE(36917)); ({ const Value t59589[] = {self, x_29380, y_29381}; invoke(t59588, NM(272), SITE(36918), t59589, uint32_t(3)); }); });
return undefined;
}
// function 95993
Value w3544(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_29720 = c.fn->held_()[0];   
return ({ const Value t60035[] = {element(get(m3_29720, NM(154), SITE(37112)), 0.0)}; call(G.seamOn_2916, undefined, t60035, uint32_t(1)); });
}
// flat9 98433
Value f3670(Value q2_30452) { 
return (truthy(get(q2_30452, NM(191), SITE(38462))) ? get(get(q2_30452, NM(191), SITE(38452)), NM(156), SITE(38453)) : listed({listed({get(get(q2_30452, NM(81), SITE(38454)), NM(297), SITE(38455)), get(get(q2_30452, NM(81), SITE(38456)), NM(598), SITE(38457)), get(get(q2_30452, NM(81), SITE(38458)), NM(597), SITE(38459)), get(get(q2_30452, NM(81), SITE(38460)), NM(599), SITE(38461))})}));
}
// b0 98433
Value f3671(Value q2_30453) { 
return (truthy(get(q2_30453, NM(191), SITE(38467))) ? get(get(q2_30453, NM(191), SITE(38463)), NM(169), SITE(38464)) : get(get(q2_30453, NM(81), SITE(38465)), NM(169), SITE(38466)));
}
// at 98738
Value w3707(const Call& c) { (void)c;   const double y02_30694 = num(c.fn->held_()[0]); const Value X_30643 = c.fn->held_()[1]; const Value ex_30649 = c.fn->held_()[2]; const Value eb_30650 = c.fn->held_()[3]; const Value Z5_30644 = c.fn->held_()[4];  Value x_30695 = c[0]; Value y_30696 = c[1]; Value b_30697 = c[2]; 
Value q3_30698 = f3704(x_30695, b_30697, X_30643, ex_30649, eb_30650, Z5_30644);
return listed({element(q3_30698, 0.0), add(Value(y02_30694), y_30696), element(q3_30698, 1.0)});
}
// limb6 98900
Value f3737(Value p_30878, double w_30879, Value col_30880, Value L2_30858) { 
return ({ const Value t62136 = L2_30858; ({ const Value t62137[] = {listed({Value(0.0), p_30878, Value(w_30879), col_30880})}; invoke(t62136, NM(5), SITE(38914), t62137, uint32_t(1)); }); });
}
// function 101927
Value w3854(const Call& c) { (void)c;   const Value q2_31626 = c.fn->held_()[0];  Value x_31629 = c[0]; 
return Value((Jround((num(x_31629) - num(element(get(q2_31626, NM(0), SITE(39566)), 0.0)))) * 4.0));
}
// function 101993
Value w3872(const Call& c) { (void)c;   const Value k_31686 = c.fn->held_()[0];  Value h4_31689 = c[0]; 
return Value((((-num(h4_31689)) * 100.0) * num(k_31686)));
}
// inside 102046
Value w3881(const Call& c) { Globals& G = *now_; (void)c;   const double H5_31699 = num(c.fn->held_()[0]); const double k_31697 = num(c.fn->held_()[1]); const double W6_31698 = num(c.fn->held_()[2]); const Value d_31700 = c.fn->held_()[3];  Value y_31731 = c[0]; Value x_31732 = c[1]; Value dir_31733 = c[2]; 
double r_31734 = Jround(((H5_31699 - 2.0) - (num(y_31731) * k_31697)));
if (((r_31734 < 0.0) || (r_31734 >= H5_31699))) {
return x_31732;
}
{ double q2_31735 = 0.0;
for (; (q2_31735 < 18.0); (void)(q2_31735 = (q2_31735 + (1.0 / k_31697)))) {
{
Value i_31736 = ({ const Value t63457[] = {Value(Jround(((num(add(x_31732, Value((num(dir_31733) * q2_31735)))) * k_31697) + 4.0))), Value(0.0), Value((W6_31698 - 1.0))}; call(G.clamp_25, undefined, t63457, uint32_t(3)); });
if (less(element(d_31700, add(Value((r_31734 * W6_31698)), i_31736)), Value(150.0), 1)) {
return add(x_31732, Value((num(dir_31733) * q2_31735)));
}
}
} }
return x_31732;
}
// function 102131
Value w3898(const Call& c) { (void)c;   const Value l_31833 = c.fn->held_()[0]; const Value o_31832 = c.fn->held_()[1];  Value a2_31834 = restArgs(c, 0); 
(void)({ const Value t64149 = l_31833; ({ const Value t64150[] = {a2_31834}; invoke(t64149, NM(5), SITE(40048), t64150, uint32_t(1)); }); });
(void)({ Arr* t64151 = array(1); spread(t64151, a2_31834); const Value t64151r = call(o_31832, undefined, t64151->a, uint32_t(t64151->n)); keep(t64151); t64151r; });
return undefined;
}
// function 102228
Value w3909(const Call& c) { (void)c;   const double n3_31878 = num(c.fn->held_()[0]); Box* a2_31879 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_31898 = c[0]; Value i_31899 = c[1]; 
double r_31900 = Jmin(Jmin(9.0, num(i_31899)), (n3_31878 - num(i_31899)));
double s2_31901 = 0.0; double g_31902 = 0.0;
{ double e_31903 = (-r_31900);
for (; (e_31903 <= r_31900); (e_31903 = (e_31903 + 1.0))) {
{
double q2_31904 = ((r_31900 + 1.0) - std::fabs(e_31903));
(void)(s2_31901 = ({ double t64206 = s2_31901; (t64206 + (q2_31904 * num(({ Value t64205 = a2_31879->v; element(t64205, add(i_31899, Value(e_31903))); })))); }));
(void)(g_31902 = (g_31902 + q2_31904));
}
} }
return Value(({ double t64207 = s2_31901; (t64207 / g_31902); }));
}
// paint4 102247
Value f3913(Value z_31920, double y_31921, double sideY_31769, double kS_31768, double y02_31915, double wide3_31914, Value seen2_31916, Value P05_31913) { 
double q2_31922 = ((((Jround(((sideY_31769 - 3.0) - (y_31921 * kS_31768))) - y02_31915) * wide3_31914) + Jround((num(add(Value(3.0), z_31920)) * kS_31768))) * 4.0); Value v_31923 = listed({element(seen2_31916, q2_31922), element(seen2_31916, (q2_31922 + 1.0)), element(seen2_31916, (q2_31922 + 2.0))});
return (less(({ const Value t64216 = global(NM(39), SITE(40080)); ({ Arr* t64217 = array(1); spread(t64217, ({ const Value t64218 = v_31923; ({ const Value t64219[] = {Value(function(w3914, "", 2, {P05_31913}, 2))}; invoke(t64218, NM(41), SITE(40081), t64219, uint32_t(1)); }); })); const Value t64217r = invoke(t64216, NM(252), SITE(40082), t64217->a, uint32_t(t64217->n)); keep(t64217); t64217r; }); }), Value(30.0), 0) ? v_31923 : null);
}
// W6 102289
Value f3920(Value y_32004, Value E2_31755) { Globals& G = *now_; 
Value s2_32005 = get(E2_31755, NM(1695), SITE(40084));
if (less(y_32004, element(element(s2_32005, 0.0), 1.0), 2)) {
return element(element(s2_32005, 0.0), 0.0);
}
{ double i_32006 = 1.0;
for (; ({ double t64227 = i_32006; less(Value(t64227), lengthOf(s2_32005, SITE(40085)), 0); }); (i_32006 = (i_32006 + 1.0))) {
if (less(y_32004, element(element(s2_32005, i_32006), 1.0), 2)) {
return ({ const Value t64228[] = {element(element(s2_32005, (i_32006 - 1.0)), 0.0), element(element(s2_32005, i_32006), 0.0), Value(({ double t64230 = (num(y_32004) - num(element(element(s2_32005, (i_32006 - 1.0)), 1.0))); (t64230 / Jmax(0.01, ({ Value t64229 = element(element(s2_32005, i_32006), 1.0); (num(t64229) - num(element(element(s2_32005, (i_32006 - 1.0)), 1.0))); }))); }))}; call(G.mix_26, undefined, t64228, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w3920(const Call& c) { (void)c; const Value E2_31755 = c.fn->held_()[0]; return Value(f3920(c[0], E2_31755)); }
// stern 105273
Value f4073(Value P14_32736, double top2_32737, Value o_32738) { Globals& G = *now_; if (missing(o_32738)) o_32738 = Value(object()); 
Value w_32739 = ({ const Value t65348 = get(o_32738, NM(32), SITE(40566)); !t65348.none() ? t65348 : Value(118.0); }); Value y_32740 = ({ const Value t65349 = get(o_32738, NM(33), SITE(40567)); !t65349.none() ? t65349 : Value((top2_32737 - 20.0)); }); Value t_32741 = ({ const Value t65350 = get(o_32738, NM(67), SITE(40568)); truthy(t65350) ? t65350 : TX(1685); });
(void)({ const Value t65351 = P14_32736; ({ const Value t65352[] = {({ const Value t65353[] = {Value((num(w_32739) - 54.0)), Value(20.0), Value((num(w_32739) - 4.0)), Value((top2_32737 - 6.0)), Value(1.0)}; call(G.bx_3162, undefined, t65353, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65351, NM(169), SITE(40569), t65352, uint32_t(2)); }); });
(void)({ const Value t65354 = P14_32736; ({ const Value t65355[] = {({ const Value t65356[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_32737)}; call(G.bx_3162, undefined, t65356, uint32_t(4)); }), TX(2304)}; invoke(t65354, NM(169), SITE(40570), t65355, uint32_t(2)); }); });
(void)({ const Value t65357[] = {P14_32736, Value((top2_32737 - 12.0)), w_32739}; call(G.deck2_3246, undefined, t65357, uint32_t(3)); });
(void)({ const Value t65358 = P14_32736; ({ const Value t65359[] = {({ const Value t65360[] = {Value((num(w_32739) - 44.0)), Value((num(y_32740) - 14.0)), w_32739, add(y_32740, Value(2.0)), Value(2.0)}; call(G.bx_3162, undefined, t65360, uint32_t(5)); }), TX(2304)}; invoke(t65358, NM(169), SITE(40571), t65359, uint32_t(2)); }); });
(void)({ const Value t65361[] = {P14_32736, listed({listed({Value((num(w_32739) - 42.0)), Value((num(y_32740) - 12.0))}), listed({Value((num(w_32739) - 2.0)), Value((num(y_32740) - 12.0))}), listed({Value((num(w_32739) - 2.0)), y_32740}), listed({Value((num(w_32739) - 42.0)), y_32740})}), TX(2319), Value(false), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t65361, uint32_t(6)); });
if (!equal(get(o_32738, NM(545), SITE(40572)), Value(0.0))) {
{
Value d_32742 = ({ const Value t65362[] = {Value(((-num(w_32739)) + 8.0)), Value(42.0), Value((num(w_32739) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3162, undefined, t65362, uint32_t(5)); });
(void)({ const Value t65363 = P14_32736; ({ const Value t65364[] = {d_32742, TX(2318)}; invoke(t65363, NM(154), SITE(40573), t65364, uint32_t(2)); }); });
(void)({ const Value t65365 = P14_32736; ({ const Value t65366[] = {d_32742, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65365, NM(192), SITE(40574), t65366, uint32_t(4)); }); });
}
}
(void)({ const Value t65367[] = {P14_32736, Value((num(y_32740) - 6.0)), t_32741, ({ const Value t65368 = get(o_32738, NM(1723), SITE(40575)); !t65368.none() ? t65368 : Value(((-num(w_32739)) * 0.28)); }), get(o_32738, NM(255), SITE(40576))}; call(G.plate3_5882, undefined, t65367, uint32_t(5)); });
return undefined;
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
// function 140289
Value w4444(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34506 = c.fn->held_()[0];  Value c2_34510 = c[0]; 
return ({ const Value t69668 = ({ const Value t69667[] = {s2_34506, c2_34510}; call(G.ready5_4223, undefined, t69667, uint32_t(2)); }); !truthy(t69668) ? t69668 : Value(!truthy(get(c2_34510, NM(1818), SITE(43725)))); });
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
// car3 142847
Value f4599(Value more7_35027, Value p2_35014, Value i_35001, double at11_35016, double g_35017, double S37_35005, Value coat3_35002, Value A3_35004) { if (missing(more7_35027)) more7_35027 = Value(object()); 
return ({ const Value t71832 = p2_35014; ({ const Value t71833[] = {i_35001, Value(at11_35016), Value(g_35017), Value(S37_35005), ({ Obj* t71834 = object(3); t71834->put(NM(990), coat3_35002); t71834->put(NM(1056), Value((((({ Value t71835 = get(p2_35014, NM(107), SITE(45872)); (num(t71835) * num(lengthOf(A3_35004, SITE(45873)))); }) * S37_35005) > 90.0) ? 2.0 : 1.0))); copyInto(t71834, more7_35027); Value{t71834}; })}; invoke(t71832, NM(898), SITE(45874), t71833, uint32_t(5)); }); });
}
// bury 143287
Value f4662(Value m3_35258, double y_35259, Value f3_35260, double rot_35261, double sc_35262, Value p_35244, Value X_35247, Value g_35248, Value k_35246) { if (missing(rot_35261)) rot_35261 = 0.0; if (missing(sc_35262)) sc_35262 = 1.0; 
return ({ const Value t72275 = p_35244; ({ const Value t72276[] = {({ const Value t72277[] = {m3_35258}; call(X_35247, undefined, t72277, uint32_t(1)); }), add(g_35248, Value((y_35259 * num(k_35246)))), Value(function(w4663, "", 1, {f3_35260, Value(rot_35261), Value(sc_35262)}, 2))}; invoke(t72275, NM(6), SITE(46121), t72276, uint32_t(3)); }); });
}
// at 144127
Value w4707(const Call& c) { Globals& G = *now_; (void)c;   const Value X_35451 = c.fn->held_()[0]; const Value c2_35448 = c.fn->held_()[1]; const Value mx_35453 = c.fn->held_()[2]; const Value G14_35450 = c.fn->held_()[3]; const bool clu_35452 = truthy(c.fn->held_()[4]);  Value t_35454 = c[0]; 
if ((less(t_35454, Value(1.15), 0) || less(t_35454, Value(3.75), 1))) {
{
Value pull2_35456 = ({ const Value t72656[] = {t_35454, Value((less(t_35454, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4399, undefined, t72656, uint32_t(2)); });
return made(SHAPE(763), {Value(array()), null, made(SHAPE(764), {pull2_35456}), listed({({ const Value t72657[] = {add(X_35451, Value(0.3)), t_35454, pull2_35456}; call(G.soles_4419, undefined, t72657, uint32_t(3)); })})});
}
}
Value m3_35455 = made(SHAPE(765), {get(c2_35448, NM(877), SITE(46403)), mx_35453, Value((-1.0)), t_35454, TX(3644)});
(void)({ double t72658 = (num(mx_35453) - 0.42); double t72659 = (0.72 + (0.02 * std::sin((num(t_35454) * 3.0)))); f4698(m3_35455, Value(t72658), Value(t72659), made(SHAPE(766), {Value(1.0)})); });
return made(SHAPE(767), {listed({m3_35455}), listed({Value(function(w4708, "", 1, {X_35451, G14_35450, mx_35453, Value(clu_35452), t_35454}, 2))})});
}
// at11 144522
Value f4748(Value id_35613, Value P14_35557) { 
return element(get(P14_35557, NM(6), SITE(46572)), id_35613);
}
// function 146212
Value w4876(const Call& c) { (void)c;   const Value H5_36004 = c.fn->held_()[0]; Box* n3_36054 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_36055 = c[0]; 
return ({ const Value t74379 = p2_36055; ({ const Value t74380[] = {Value(0.065), Value(0.0), Value(function(w4877, "", 1, {H5_36004, Value(reinterpret_cast<uint64_t>(n3_36054), 0)}, 2))}; invoke(t74379, NM(404), SITE(47297), t74380, uint32_t(3)); }); });
}
// cooks 147633
Value f5012(Value c2_36418, Value d_36419) { Globals& G = *now_; 
const Value t75323 = c2_36418; needObject(t75323); Value P14_36420 = get(t75323, NM(601), SITE(47830)); Value G14_36421 = get(t75323, NM(398), SITE(47831)); Value X_36422 = add(get(G14_36421, NM(507), SITE(47832)), Value(0.95)); double dies_36423 = 6.6; double len_36424 = 15.6; double mid6_36425 = ((num(add(add(get(G14_36421, NM(509), SITE(47833)), X_36422), Value(1.0))) / 2.0) + 0.15); Value pitch_36427 = get(({ const Value t75324[] = {d_36419}; call(G.low7_4586, undefined, t75324, uint32_t(1)); }), NM(143), SITE(47834));
return made(SHAPE(804), {Value(len_36424), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_36423), Value(function(w5014, "view", 1, {G14_36421, Value(mid6_36425)}, 2)), listed({listed({Value(1.5), TX(2615), TX(4109)}), listed({Value(7.4), TX(2615), TX(4110)})}), listed({listed({Value(dies_36423), TX(1390), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4120), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4120), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4111), Value(0.0), Value(0.5), Value(len_36424)})}), Value(function(w5015, "at", 1, {Value(dies_36423), X_36422, G14_36421, d_36419, pitch_36427, Value(len_36424)}, 0))});
}
Value w5012(const Call& c) { (void)c;  return Value(f5012(c[0], c[1])); }
// fx 147644
Value w5020(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36430 = c.fn->held_()[0]; const double dies_36423 = num(c.fn->held_()[1]); const Value G14_36421 = c.fn->held_()[2]; const Value d_36419 = c.fn->held_()[3]; const double len_36424 = num(c.fn->held_()[4]);  Value x_36442 = c[0]; Value V3_36443 = c[1]; 
if ((less(t_36430, Value(0.7), 1) && less(t_36430, Value((dies_36423 + 1.5)), 0))) {
(void)({ const Value t75358[] = {x_36442, V3_36443, G14_36421, get(d_36419, NM(78), SITE(47845)), t_36430, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t75359[] = {t_36430, Value(dies_36423), Value((dies_36423 + 1.5))}; call(G.S19_4564, undefined, t75359, uint32_t(3)); })))))}; call(G.hazy_4580, undefined, t75358, uint32_t(8)); });
}
if (less(t_36430, Value(2.6), 1)) {
(void)({ const Value t75360[] = {x_36442, V3_36443, G14_36421, t_36430, Value(({ double t75363 = (0.55 * num(({ const Value t75361[] = {t_36430, Value(2.6), Value(5.0)}; call(G.S19_4564, undefined, t75361, uint32_t(3)); }))); (t75363 * (1.0 - (0.8 * num(({ const Value t75362[] = {t_36430, Value((dies_36423 + 2.0)), Value(len_36424)}; call(G.S19_4564, undefined, t75362, uint32_t(3)); }))))); }))}; call(G.fumes2_4597, undefined, t75360, uint32_t(5)); });
}
return undefined;
}
// function 147815
Value w5085(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_36625 = truthy(c.fn->held_()[0]); const double s2_36626 = num(c.fn->held_()[1]); const Value t_36624 = c.fn->held_()[2];  Value p2_36638 = c[0]; 
return ({ const Value t75668[] = {p2_36638, Value((second2_36625 && (s2_36626 > 3.7))), t_36624}; call(G.wreck2_4577, undefined, t75668, uint32_t(3)); });
}
// function 148302
Value w5184(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37019 = c.fn->held_()[0]; const double down5_37031 = num(c.fn->held_()[1]);  Value p3_37040 = c[0]; 
return ({ const Value t76430[] = {p3_37040, made(SHAPE(760), {get(G14_37019, NM(87), SITE(48543)), Value((down5_37031 > 0.5))})}; call(G.gearbox_3729, undefined, t76430, uint32_t(2)); });
}
// at11 150788
Value f5263(Value l_37380, Value y_37381) { Globals& G = *now_; 
Value s2_37382 = ({ const Value t77023 = ({ Arr* t77022 = array(1); spread(t77022, l_37380); Value{t77022}; }); ({ const Value t77024[] = {Value(function(w5264, "", 2, {}, 2))}; invoke(t77023, NM(21), SITE(48929), t77024, uint32_t(1)); }); });
{ double n3_37385 = 1.0;
for (; ({ double t77026 = n3_37385; less(Value(t77026), lengthOf(s2_37382, SITE(48930)), 0); }); (n3_37385 = (n3_37385 + 1.0))) {
if (less(element(element(s2_37382, n3_37385), 1.0), y_37381, 3)) {
return ({ const Value t77027[] = {element(element(s2_37382, (n3_37385 - 1.0)), 0.0), element(element(s2_37382, n3_37385), 0.0), Value(({ double t77030 = (num(y_37381) - num(element(element(s2_37382, (n3_37385 - 1.0)), 1.0))); (t77030 / ({ const double t77029 = ({ Value t77028 = element(element(s2_37382, n3_37385), 1.0); (num(t77028) - num(element(element(s2_37382, (n3_37385 - 1.0)), 1.0))); }); truthy(t77029) ? t77029 : 1.0; })); }))}; call(G.mix29_4705, undefined, t77027, uint32_t(3)); });
}
} }
return element(({ const Value t77031 = s2_37382; ({ const Value t77032[] = {Value((-1.0))}; invoke(t77031, NM(6), SITE(48931), t77032, uint32_t(1)); }); }), 0.0);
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
// function 151034
Value w5287(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37486 = c.fn->held_()[0]; const Value d_37484 = c.fn->held_()[1];  Value p_37511 = c[0]; 
return ({ const Value t77271[] = {p_37511, G14_37486, get(d_37484, NM(191), SITE(49129))}; call(G.floor8_4712, undefined, t77271, uint32_t(3)); });
}
// function 151200
Value w5337(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37658 = c.fn->held_()[0]; const double B8_37654 = num(c.fn->held_()[1]); const Value d_37647 = c.fn->held_()[2];  Value p2_37677 = c[0]; 
(void)({ const Value t77487 = p2_37677; ({ const Value t77488[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t77487, NM(281), SITE(49281), t77488, uint32_t(3)); }); });
(void)({ const Value t77489 = p2_37677; ({ const Value t77490[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4325), G.INK16_4733, Value(0.012)}; invoke(t77489, NM(97), SITE(49282), t77490, uint32_t(7)); }); });
for (Walk t77491(listed({Value(0.12), Value(0.26), Value(0.4)})); t77491.next();) { Value y_37678 = t77491.now();
(void)({ const Value t77492 = p2_37677; ({ const Value t77493[] = {listed({listed({Value((-0.24)), y_37678}), listed({Value(0.24), y_37678})}), TX(4326), Value(0.012)}; invoke(t77492, NM(156), SITE(49283), t77493, uint32_t(3)); }); });
}
(void)({ const Value t77494 = p2_37677; ({ const Value t77495[] = {TX(4327), Value(0.0), Value(0.3), Value(0.07), TX(4328)}; invoke(t77494, NM(93), SITE(49284), t77495, uint32_t(5)); }); });
(void)({ const Value t77496 = p2_37677; ({ const Value t77497[] = {Value(0.0), Value(0.5), Value(function(w5338, "", 1, {t_37658, Value(B8_37654), d_37647}, 2))}; invoke(t77496, NM(404), SITE(49285), t77497, uint32_t(3)); }); });
if (less(t_37658, Value(B8_37654), 1)) {
(void)({ const Value t77498 = p2_37677; ({ const Value t77499[] = {Value(0.02), Value(0.0), Value(function(w5339, "", 1, {t_37658}, 2))}; invoke(t77498, NM(404), SITE(49286), t77499, uint32_t(3)); }); });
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
// mix 412
Value w5512(const Call& c) { (void)c;     Value a2_38177 = c[0]; Value b_38178 = c[1]; Value t_38179 = c[2]; 
return add(a2_38177, Value(((num(b_38178) - num(a2_38177)) * num(t_38179))));
}
// span6 984
Value f5565(double z_38516, Value s2_38485, Value PX_38482, Value box10_38490, Value dz_38481, Value f3_38480, Value right_38491) { 
return listed({Value(((num(s2_38485) - (({ double t80537 = ({ Value t80536 = ({ const Value t80535[] = {s2_38485, Value(z_38516)}; call(PX_38482, undefined, t80535, uint32_t(2)); }); (num(t80536) - num(get(box10_38490, NM(0), SITE(52349)))); }); (t80537 * num(add(Value(z_38516), dz_38481))); }) / num(f3_38480))) - 2.0)), add(add(s2_38485, Value((({ double t80539 = (num(right_38491) - num(({ const Value t80538[] = {s2_38485, Value(z_38516)}; call(PX_38482, undefined, t80538, uint32_t(2)); }))); (t80539 * num(add(Value(z_38516), dz_38481))); }) / num(f3_38480)))), Value(2.0))});
}
// num 1155
Value w5576(const Call& c) { (void)c; Value self = c.self;    Value kind3_38645 = c[0]; Value v_38646 = c[1]; Value t80679 = c[2]; if (t80679.undef()) t80679 = Value(0.0); Value d_38647 = t80679; 
return ({ const Value t80682 = ({ const Value t80680 = self; ({ const Value t80681[] = {kind3_38645, v_38646}; invoke(t80680, NM(266), SITE(52474), t80681, uint32_t(2)); }); }); ({ const Value t80683[] = {({ const Value t80684 = self; ({ const Value t80685[] = {kind3_38645, d_38647}; invoke(t80684, NM(2379), SITE(52475), t80685, uint32_t(2)); }); })}; invoke(t80682, NM(145), SITE(52476), t80683, uint32_t(1)); }); });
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
// function 1756
Value w5652(const Call& c) { (void)c;   const double L2_38918 = num(c.fn->held_()[0]); const Value side7_38919 = c.fn->held_()[1]; const double y02_38922 = num(c.fn->held_()[2]); const double ch2_38920 = num(c.fn->held_()[3]);  Value i_38925 = c[0]; 
return listed({(less(i_38925, Value(L2_38918), 0) ? Value(0.0) : side7_38919), Value((y02_38922 + (num((less(i_38925, Value(L2_38918), 0) ? i_38925 : Value((num(i_38925) - L2_38918)))) * ch2_38920)))});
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
// max 2789
Value w5752(const Call& c) { (void)c;      
return Value(6000.0);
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
// max 3496
Value w5811(const Call& c) { (void)c;      
return Value(10000.0);
}
// lamp 5097
Value w5921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40732 = c[0]; Value py2_40733 = c[1]; Value r_40734 = c[2]; Value c2_40735 = c[3]; Value on13_40736 = c[4]; Value t85485 = c[5]; if (t85485.undef()) t85485 = TX(5395); Value rim4_40737 = t85485; 
if (truthy(on13_40736)) {
{
(void)({ const double t85486 = 0.22; set(get(self, NM(0), SITE(55689)), NM(151), Value(t85486), SITE(55690)); t85486; });
(void)({ const Value t85487 = self; ({ const Value t85488[] = {px3_40732, py2_40733, Value((num(r_40734) * 2.0)), c2_40735}; invoke(t85487, NM(207), SITE(55691), t85488, uint32_t(4)); }); });
(void)({ const double t85489 = 1.0; set(get(self, NM(0), SITE(55692)), NM(151), Value(t85489), SITE(55693)); t85489; });
}
}
(void)({ const Value t85490 = self; ({ const Value t85491[] = {px3_40732, py2_40733, Value((num(r_40734) * 1.18)), rim4_40737}; invoke(t85490, NM(207), SITE(55694), t85491, uint32_t(4)); }); });
(void)({ const Value t85492 = self; ({ const Value t85493[] = {px3_40732, py2_40733, r_40734, (truthy(on13_40736) ? c2_40735 : TX(4905))}; invoke(t85492, NM(207), SITE(55695), t85493, uint32_t(4)); }); });
if (truthy(on13_40736)) {
(void)({ const Value t85494 = self; ({ const Value t85495[] = {Value((num(px3_40732) - (num(r_40734) * 0.25))), Value((num(py2_40733) - (num(r_40734) * 0.3))), Value((num(r_40734) * 0.3)), TX(4217)}; invoke(t85494, NM(207), SITE(55696), t85495, uint32_t(4)); }); });
}
return undefined;
}
// small 5108
Value w5922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40738 = c[0]; Value py2_40739 = c[1]; Value r_40740 = c[2]; Value a0_40741 = c[3]; Value a1_40742 = c[4]; Value t85496 = c[5]; if (t85496.undef()) t85496 = Value(object()); Value o_40743 = t85496; 
Value n3_40744 = ({ const Value t85497 = get(o_40743, NM(86), SITE(55697)); truthy(t85497) ? t85497 : Value(4.0); });
(void)({ const Value t85498 = self; ({ const Value t85499[] = {px3_40738, py2_40739, r_40740, ({ const Value t85500 = get(o_40743, NM(182), SITE(55698)); truthy(t85500) ? t85500 : TX(4779); })}; invoke(t85498, NM(207), SITE(55699), t85499, uint32_t(4)); }); });
(void)({ const Value t85501 = self; ({ Arr* t85502 = array(4); t85502->push(px3_40738); t85502->push(py2_40739); t85502->push(Value((num(r_40740) - num(({ const Value t85503 = get(o_40743, NM(2434), SITE(55700)); truthy(t85503) ? t85503 : Value(1.6); }))))); spread(t85502, ({ const Value t85504 = get(o_40743, NM(613), SITE(55701)); truthy(t85504) ? t85504 : listed({TX(4799), TX(4787)}); })); const Value t85502r = invoke(t85501, NM(650), SITE(55702), t85502->a, uint32_t(t85502->n)); keep(t85502); t85502r; }); });
{ double i_40745 = 0.0;
for (; less(Value(i_40745), n3_40744, 2); (i_40745 = (i_40745 + 1.0))) {
{
Value a2_40746 = ({ const Value t85506[] = {({ const Value t85507[] = {a0_40741, a1_40742, Value((i_40745 / num(n3_40744)))}; call(G.mix2_169, undefined, t85507, uint32_t(3)); })}; call(G.clk_168, undefined, t85506, uint32_t(1)); }); double c2_40747 = std::cos(num(a2_40746)); double s2_40748 = std::sin(num(a2_40746)); double R3_40749 = ({ double t85509 = (num(r_40740) - num(({ const Value t85508 = get(o_40743, NM(2434), SITE(55703)); truthy(t85508) ? t85508 : Value(1.6); }))); (t85509 - (num(r_40740) * 0.07)); });
(void)({ const Value t85510 = self; ({ const Value t85511[] = {(truthy(({ const Value t85515 = get(o_40743, NM(1735), SITE(55706)); !truthy(t85515) ? t85515 : Value(({ double t85514 = i_40745; (t85514 >= (num(n3_40744) - num(({ const Value t85513 = get(o_40743, NM(2453), SITE(55707)); !t85513.none() ? t85513 : Value(1.0); })))); })); })) ? get(o_40743, NM(1735), SITE(55704)) : ({ const Value t85512 = get(o_40743, NM(196), SITE(55705)); truthy(t85512) ? t85512 : TX(5396); })), Value((truthy(Jmod(i_40745, 2.0)) ? (num(r_40740) * 0.035) : (num(r_40740) * 0.06))), add(px3_40738, Value((c2_40747 * R3_40749))), add(py2_40739, Value((s2_40748 * R3_40749))), add(px3_40738, Value(((c2_40747 * R3_40749) * 0.8))), add(py2_40739, Value(((s2_40748 * R3_40749) * 0.8)))}; invoke(t85510, NM(195), SITE(55708), t85511, uint32_t(6)); }); });
}
} }
if (truthy(get(o_40743, NM(18), SITE(55709)))) {
(void)({ const Value t85516 = self; ({ const Value t85517[] = {get(o_40743, NM(18), SITE(55710)), px3_40738, add(py2_40739, Value((num(r_40740) * num(({ const Value t85518 = get(o_40743, NM(1022), SITE(55711)); truthy(t85518) ? t85518 : Value(0.52); }))))), ({ const Value t85519 = get(o_40743, NM(2435), SITE(55712)); truthy(t85519) ? t85519 : Value((num(r_40740) * 0.34)); }), ({ const Value t85521 = ({ const Value t85520 = get(o_40743, NM(1477), SITE(55713)); truthy(t85520) ? t85520 : get(o_40743, NM(196), SITE(55714)); }); truthy(t85521) ? t85521 : TX(4783); }), made(SHAPE(96), {Value(6.6)})}; invoke(t85516, NM(565), SITE(55715), t85517, uint32_t(6)); }); });
}
return undefined;
}
// volt 5128
Value w5929(const Call& c) { (void)c;     Value t_40766 = c[0]; 
return Value((truthy(get(t_40766, NM(2178), SITE(55734))) ? 0.72 : (truthy(get(t_40766, NM(1366), SITE(55733))) ? 0.52 : 0.0)));
}
// function 5308
Value w5947(const Call& c) { (void)c;   const double lit6_40837 = num(c.fn->held_()[0]); const Value S37_40834 = c.fn->held_()[1]; const Value v_40836 = c.fn->held_()[2];  Value i_40838 = c[0]; Value f3_40839 = c[1]; 
return (less(add(i_40838, Value(0.3)), Value(lit6_40837), 1) ? Value(0.0) : (less(f3_40839, get(S37_40834, NM(1067), SITE(55907)), 3) ? TX(5461) : (truthy(get(v_40836, NM(1735), SITE(55906))) ? TX(5462) : (((num(i_40838) / 22.0) < 0.06) ? TX(5463) : TX(5464)))));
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
// pos 6520
Value w6042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41343 = c[0]; Value r_41344 = c[1]; 
Value f3_41345 = ({ const Value t87610[] = {Value((num(r_41344) / num(get(S37_41343, NM(252), SITE(57014)))))}; call(G.clamp3_167, undefined, t87610, uint32_t(1)); });
return listed({({ const Value t87611 = self; ({ const Value t87612[] = {f3_41345}; invoke(t87611, NM(76), SITE(57015), t87612, uint32_t(1)); }); }), Value((num(({ const Value t87613 = self; ({ const Value t87614[] = {f3_41345}; invoke(t87613, NM(798), SITE(57016), t87614, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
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
// function 6976
Value w6097(const Call& c) { (void)c;   const Value S37_41564 = c.fn->held_()[0];  Value f3_41565 = c[0]; 
return (less(f3_41565, get(S37_41564, NM(1067), SITE(57470)), 3) ? TX(5923) : TX(5924));
}
// restore 8796
Value w6189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
if (truthy(lengthOf(G.stack_286, SITE(58074)))) {
{
(void)(G.ky_285 = ({ const Value t88997 = G.stack_286; invoke(t88997, NM(178), SITE(58075), nullptr, uint32_t(0)); }));
(void)(G.kx_284 = ({ const Value t88998 = G.stack_286; invoke(t88998, NM(178), SITE(58076), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t88999 = get(G.P_274, NM(61), SITE(58077)); ({ const Value t89000[] = {self}; invoke(t88999, NM(272), SITE(58078), t89000, uint32_t(1)); }); });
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
// function 11529
Value w6415(const Call& c) { (void)c;   const Value K_43270 = c.fn->held_()[0]; const Value i_43271 = c.fn->held_()[1]; const double w_43281 = num(c.fn->held_()[2]);  Value a2_43303 = c[0]; 
return Value((f6411(a2_43303, K_43270, i_43271, w_43281) - 1.5));
}
// skirt 12823
Value w6482(const Call& c) { Globals& G = *now_; (void)c;     Value K_43829 = c[0]; Value P14_43830 = c[1]; Value w_43831 = c[2]; Value h4_43832 = c[3]; Value seed2_43833 = c[4]; 
Value wood4_43834 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_43835 = listed({listed({Value((-num(w_43831))), Value((-8.0))})});
{ double e_43836 = 0.0;
for (; (e_43836 <= 22.0); (e_43836 = (e_43836 + 1.0))) {
{
double u_43837 = (e_43836 / 22.0); double a2_43838 = ({ double t94075 = (-num(w_43831)); (t94075 + ((2.0 * num(w_43831)) * u_43837)); }); double b_43839 = ({ double t94077 = (num(h4_43832) * Jpow(std::sin((M_PI * u_43837)), 0.6)); (t94077 * (0.8 + (0.4 * num(({ const Value t94076[] = {seed2_43833, Value(e_43836)}; call(G.hash_29, undefined, t94076, uint32_t(2)); }))))); });
(void)({ const Value t94078 = l_43835; ({ const Value t94079[] = {listed({Value(a2_43838), Value((b_43839 + (5.0 * double(i32(e_43836) & i32(1.0)))))}), listed({Value((a2_43838 + (num(w_43831) / 22.0))), Value(b_43839)})}; invoke(t94078, NM(5), SITE(61665), t94079, uint32_t(2)); }); });
}
} }
(void)({ const Value t94080 = l_43835; ({ const Value t94081[] = {listed({w_43831, Value((-8.0))})}; invoke(t94080, NM(5), SITE(61666), t94081, uint32_t(1)); }); });
(void)({ const Value t94082 = P14_43830; ({ const Value t94083[] = {l_43835, wood4_43834}; invoke(t94082, NM(203), SITE(61667), t94083, uint32_t(2)); }); });
{ double e_43840 = 0.0;
for (; (e_43840 < 9.0); (e_43840 = (e_43840 + 1.0))) {
(void)({ const Value t94085 = P14_43830; ({ const Value t94086[] = {Value(({ double t94090 = ({ double t94088 = ((-num(w_43831)) * 0.86); (t94088 + (({ double t94087 = (num(w_43831) * 1.72); (t94087 * e_43840); }) / 8.0)); }); (t94090 + (6.0 * num(({ const Value t94089[] = {seed2_43833, Value(e_43840), Value(3.0)}; call(G.hash_29, undefined, t94089, uint32_t(3)); })))); })), Value(({ double t94091 = (num(h4_43832) * 0.28); (t94091 * std::sin(((M_PI * (e_43840 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t94092[] = {seed2_43833, Value(e_43840), Value(4.0)}; call(G.hash_29, undefined, t94092, uint32_t(3)); }))))), TX(90), Value(e_43840)}; invoke(t94085, NM(221), SITE(61668), t94086, uint32_t(5)); }); });
} }
return undefined;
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
// function 14376
Value w6595(const Call& c) { Globals& G = *now_; (void)c;   const Value name_44788 = c.fn->held_()[0];  Value K_44789 = c[0]; Value l_44790 = c[1]; Value T4_44791 = c[2]; 
Value p_44792 = element(l_44790, 0.0);
if (less(({ const Value t96869 = get(K_44789, NM(62), SITE(63287)); ({ const Value t96870[] = {get(p_44792, NM(76), SITE(63288)), get(T4_44791, NM(74), SITE(63289))}; invoke(t96869, NM(425), SITE(63290), t96870, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G14_44793 = ({ Value t96871 = G.ROWG_456; element(t96871, add(name_44788, get(T4_44791, NM(74), SITE(63291)))); }); Value church2_44794 = ({ const Value t96874 = ({ const Value t96872 = G14_44793; !truthy(t96872) ? t96872 : Value(!truthy(get(K_44789, NM(1556), SITE(63292)))); }); !truthy(t96874) ? t96874 : ({ const Value t96873[] = {K_44789, get(T4_44791, NM(74), SITE(63293)), get(T4_44791, NM(192), SITE(63294)), G14_44793}; call(G.kindAt_373, undefined, t96873, uint32_t(4)); }); });
if (truthy(church2_44794)) {
{
Value w_44797 = get(element(G.CHURCH_366, church2_44794), NM(32), SITE(63295)); Value P15_44798 = f89(K_44789, made(SHAPE(29), {Value(({ Value t96876 = get(p_44792, NM(0), SITE(63296)); (num(t96876) - ({ double t96875 = (num(w_44797) / 2.0); (t96875 * num(get(T4_44791, NM(191), SITE(63297)))); })); })), get(p_44792, NM(33), SITE(63298)), get(T4_44791, NM(191), SITE(63299)), ({ const Value t96877[] = {K_44789, get(T4_44791, NM(74), SITE(63300))}; call(G.near22_458, undefined, t96877, uint32_t(2)); }), get(T4_44791, NM(196), SITE(63301)), get(T4_44791, NM(97), SITE(63302))}), undefined);
(void)({ const Value t96878 = element(G.CHURCH_366, church2_44794); ({ const Value t96879[] = {P15_44798, get(T4_44791, NM(97), SITE(63303)), Value(double(i32(num(get(T4_44791, NM(192), SITE(63304)))) & i32(4095.0)))}; invoke(t96878, NM(271), SITE(63305), t96879, uint32_t(3)); }); });
return undefined;
}
}
Value k_44795 = ({ Value t96885 = element(G.SET_455, name_44788); element(t96885, ({ Value t96884 = ({ double t96883 = ({ double t96882 = ({ double t96881 = (num(get(T4_44791, NM(192), SITE(63306))) * 5.0); (t96881 + double(i32((num(({ const Value t96880[] = {get(get(K_44789, NM(90), SITE(63307)), NM(72), SITE(63308)), add(Value(1790.0), get(T4_44791, NM(74), SITE(63309))), Value(double(i32((num(get(T4_44791, NM(192), SITE(63310))) / 11.0)) | i32(0.0)))}; call(G.hash_29, undefined, t96880, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t96882, num(lengthOf(element(G.SET_455, name_44788), SITE(63311)))); }); add(Value(t96883), lengthOf(element(G.SET_455, name_44788), SITE(63312))); }); Jmod(num(t96884), num(lengthOf(element(G.SET_455, name_44788), SITE(63313)))); })); }); Value P14_44796 = ({ Value t96889 = made(SHAPE(29), {get(p_44792, NM(0), SITE(63314)), get(p_44792, NM(33), SITE(63315)), get(T4_44791, NM(191), SITE(63316)), ({ const Value t96886[] = {K_44789, get(T4_44791, NM(74), SITE(63317))}; call(G.near22_458, undefined, t96886, uint32_t(2)); }), get(T4_44791, NM(196), SITE(63318)), get(T4_44791, NM(97), SITE(63319))}); f89(K_44789, t96889, made(SHAPE(171), {Value((less(({ const Value t96887 = T4_44791; ({ const Value t96888[] = {Value(9.0)}; invoke(t96887, NM(97), SITE(63320), t96888, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t96890 = get(T4_44791, NM(191), SITE(63321)); set(P14_44796, NM(191), t96890, SITE(63322)); t96890; });
(void)({ const Value t96891 = G.KIND3_454; const Value t96892 = element(t96891, k_44795); ({ const Value t96893[] = {P14_44796, get(T4_44791, NM(97), SITE(63323)), Value(double(i32(num(get(T4_44791, NM(192), SITE(63324)))) & i32(4095.0)))}; call(t96892, t96891, t96893, uint32_t(3)); }); });
return undefined;
}
// inside2 15367
Value w6672(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45045 = c[0]; Value K_45046 = c[1]; Value a2_45047 = c[2]; Value b_45048 = c[3]; Value w_45049 = c[4]; Value h4_45050 = c[5]; Value i_45051 = c[6]; 

{ double r_45055 = 0.0;
for (; (r_45055 < 2.0); (r_45055 = (r_45055 + 1.0))) {
{
Value y_45056 = add(b_45048, Value((num(h4_45050) * (0.38 + (0.32 * r_45055)))));
(void)({ const Value t97293 = P14_45045; ({ const Value t97294[] = {add(a2_45047, Value(0.1)), y_45056, Value((num(w_45049) - 0.2)), Value(0.05), f6673(listed({Value(104.0), Value(92.0), Value(80.0)}), K_45046), Value(false)}; invoke(t97293, NM(204), SITE(63610), t97294, uint32_t(6)); }); });
{ double e_45057 = 0.0;
for (; ({ double t97296 = e_45057; (t97296 < ((num(w_45049) / 0.26) - 1.0)); }); (e_45057 = (e_45057 + 1.0))) {
if (less(({ const Value t97297[] = {i_45051, Value(r_45055), Value(e_45057)}; call(G.hash_29, undefined, t97297, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t97298 = P14_45045; ({ const Value t97299[] = {({ Value t97300 = add(a2_45047, Value(0.16)); add(t97300, Value((e_45057 * 0.26))); }), add(y_45056, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t97301[] = {i_45051, Value(e_45057), Value((r_45055 + 3.0))}; call(G.hash_29, undefined, t97301, uint32_t(3)); }))))), Value((num(h4_45050) * (0.1 + (0.12 * num(({ const Value t97302[] = {i_45051, Value(e_45057), Value((r_45055 + 5.0))}; call(G.hash_29, undefined, t97302, uint32_t(3)); })))))), f6673(({ Value t97304 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t97304, double(i32((num(({ const Value t97303[] = {i_45051, Value(e_45057), Value((r_45055 + 7.0))}; call(G.hash_29, undefined, t97303, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_45046), Value(false)}; invoke(t97298, NM(204), SITE(63611), t97299, uint32_t(6)); }); });
}
} }
}
} }
Value X_45053 = add(a2_45047, Value((num(w_45049) * (0.3 + (0.4 * num(({ const Value t97305[] = {i_45051, Value(9.0)}; call(G.hash_29, undefined, t97305, uint32_t(2)); })))))));
(void)({ const Value t97306 = P14_45045; ({ const Value t97307[] = {listed({listed({Value((num(X_45053) - 0.27)), b_45048}), listed({Value((num(X_45053) - 0.24)), add(b_45048, Value((num(h4_45050) * 0.42)))}), listed({Value((num(X_45053) - 0.08)), add(b_45048, Value((num(h4_45050) * 0.52)))}), listed({add(X_45053, Value(0.08)), add(b_45048, Value((num(h4_45050) * 0.52)))}), listed({add(X_45053, Value(0.24)), add(b_45048, Value((num(h4_45050) * 0.42)))}), listed({add(X_45053, Value(0.27)), b_45048})}), f6673(listed({Value(214.0), Value(210.0), Value(200.0)}), K_45046), Value(false)}; invoke(t97306, NM(203), SITE(63612), t97307, uint32_t(3)); }); });
(void)({ const Value t97308 = P14_45045; ({ const Value t97309[] = {X_45053, add(add(b_45048, Value((num(h4_45050) * 0.52))), Value(0.13)), Value(0.13), f6673(listed({Value(176.0), Value(134.0), Value(110.0)}), K_45046), Value(false)}; invoke(t97308, NM(207), SITE(63613), t97309, uint32_t(5)); }); });
return undefined;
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
// car 18838
Value w6850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45820 = c[0]; 
Value art2_45821 = ({ Value t99342; t99342 = ({ const Value t99343 = get(get(self, NM(798), SITE(65047)), NM(1365), SITE(65048)); if (t99343.none()) goto L99341; get(t99343, NM(1368), SITE(65049)); }); L99341: t99342; });
Value l_45822 = ({ const Value t99344 = get(q2_45820, NM(1363), SITE(65050)); ({ const Value t99345[] = {Value(function(w6851, "", 1, {art2_45821}, 2))}; invoke(t99344, NM(4), SITE(65051), t99345, uint32_t(1)); }); });
return ({ const Value t99346[] = {(truthy(lengthOf(l_45822, SITE(65053))) ? l_45822 : get(q2_45820, NM(1363), SITE(65052))), ({ const Value t99347 = self; invoke(t99347, NM(1274), SITE(65054), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t99346, uint32_t(2)); });
}
// function 19131
Value w6888(const Call& c) { (void)c;   const Value T4_45997 = c.fn->held_()[0];  Value a2_46008 = c[0]; Value b_46009 = c[1]; 
return Value(({ double t99890 = f6885(a2_46008, T4_45997); (t99890 - f6885(b_46009, T4_45997)); }));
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
// constructor 19630
Value w6930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46238 = c[0]; 
(void)({ const Value t100476 = T4_46238; set(self, NM(798), t100476, SITE(66266)); t100476; });
(void)({ const double t100477 = 1.0; set(self, NM(611), Value(t100477), SITE(66267)); t100477; });
(void)({ const double t100478 = 0.95; set(self, NM(1661), Value(t100478), SITE(66268)); t100478; });
return self;
}
// P3 21254
Value w7036(const Call& c) { (void)c;     Value t_47013 = c[0]; 
return ({ const Value t102881[] = {t_47013}; construct(global(NM(342), SITE(69042)), t102881, uint32_t(1)); });
}
// hips 21637
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value t_47067 = c[0]; 
return made(SHAPE(1232), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t102943[] = {t_47067}; call(G.sin2_668, undefined, t102943, uint32_t(1)); }))))});
}
// pushup 21802
Value w7142(const Call& c) { Globals& G = *now_; (void)c;     Value t_47179 = c[0]; 
double u_47180 = (0.5 + (0.5 * num(({ const Value t103132[] = {Value((num(t_47179) * 3.4))}; call(G.sin2_668, undefined, t103132, uint32_t(1)); }))));
return made(SHAPE(1240), {({ const Value t103133[] = {Value(0.22), Value(0.36), Value(u_47180)}; call(G.mix3_677, undefined, t103133, uint32_t(3)); }), ({ const Value t103134[] = {Value(1.5), Value(1.32), Value(u_47180)}; call(G.mix3_677, undefined, t103134, uint32_t(3)); }), listed({Value(0.04), ({ const Value t103135[] = {Value((-0.2)), Value((-0.45)), Value(u_47180)}; call(G.mix3_677, undefined, t103135, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t103136[] = {Value((-0.2)), Value((-0.45)), Value(u_47180)}; call(G.mix3_677, undefined, t103136, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// function 24543
Value w7202(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47372 = c.fn->held_()[0]; const Value k_47373 = c.fn->held_()[1];  Value p_47374 = c[0]; Value i_47375 = c[1]; 
return listed({({ const Value t103442[] = {element(p_47374, 0.0), element(element(b_47372, i_47375), 0.0), k_47373}; call(G.mix_26, undefined, t103442, uint32_t(3)); }), ({ const Value t103443[] = {element(p_47374, 1.0), element(element(b_47372, i_47375), 1.0), k_47373}; call(G.mix_26, undefined, t103443, uint32_t(3)); })});
}
// N0 26330
bool f7332(Value S37_47845) { 
return less(get(get(S37_47845, NM(907), SITE(70021)), NM(179), SITE(70022)), Value(0.6), 1);
}
// try_ 27248
Value f7390(Value V3_48082, double far6_48083, double back4_48084, Value tightest_48085, Value g_48042, Value i_48043, Value solid3_48077) { Globals& G = *now_; 
Value rec_48086 = Value(array()); Value q2_48087 = ({ Value t105593 = element(G.YARD_816, V3_48082); Value t105594 = get(i_48043, NM(81), SITE(70988)); f685(g_48042, t105593, t105594, solid3_48077, Value(far6_48083), back4_48084, tightest_48085, rec_48086, Value(less(get(g_48042, NM(821), SITE(70989)), Value(6.0), 1))); });
return (({ Value t105596 = get(q2_48087, NM(825), SITE(70990)); equal(t105596, ({ 0.0; undefined; })); }) ? null : ({ Obj* t105595 = object(5); copyInto(t105595, q2_48087); t105595->put(NM(156), rec_48086); t105595->put(NM(479), V3_48082); t105595->put(NM(2440), tightest_48085); t105595->put(NM(508), Value(back4_48084)); Value{t105595}; }));
}
// function 27975
Value w7449(const Call& c) { (void)c;     Value a2_48277 = c[0]; 
return ({ const Value t106276 = a2_48277; ({ const Value t106277[] = {Value(1.0)}; invoke(t106276, NM(892), SITE(71533), t106277, uint32_t(1)); }); });
}
// truck 30528
Value w7469(const Call& c) { (void)c;     Value S37_48326 = c[0]; 
return ({ const Value t106454 = get(get(get(S37_48326, NM(839), SITE(71661)), NM(1370), SITE(71662)), NM(156), SITE(71663)); ({ const Value t106455[] = {Value(function(w7470, "", 1, {S37_48326}, 2))}; invoke(t106454, NM(326), SITE(71664), t106455, uint32_t(1)); }); });
}
// function 32119
Value w7496(const Call& c) { (void)c;   const Value buy2_48411 = c.fn->held_()[0];   
return get(buy2_48411, NM(825), SITE(72036));
}
// function 32183
static Sleeper g7500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48426 = c[0]; 
Value a2_48427 = ({ const Value t107034 = S37_48426; ({ const Value t107035[] = {({ const Value t107036 = S37_48426; ({ const Value t107037[] = {TX(867), TX(653), TX(652)}; invoke(t107036, NM(887), SITE(72095), t107037, uint32_t(3)); }); }), ({ const Value t107038 = S37_48426; ({ const Value t107039[] = {TX(35), TX(32)}; invoke(t107038, NM(887), SITE(72096), t107039, uint32_t(2)); }); })}; invoke(t107034, NM(888), SITE(72097), t107035, uint32_t(2)); }); }); Value c2_48428 = ({ const Value t107040 = S37_48426; ({ const Value t107041[] = {TX(1204), ({ Value t107042 = get(a2_48427, NM(0), SITE(72098)); add(t107042, Value((num(get(a2_48427, NM(85), SITE(72099))) * 0.7))); }), Value((num(get(S37_48426, NM(74), SITE(72100))) - 0.05)), made(SHAPE(177), {({ const Value t107043 = S37_48426; ({ const Value t107044[] = {TX(6228), TX(838), TX(6123)}; invoke(t107043, NM(887), SITE(72101), t107044, uint32_t(3)); }); })})}; invoke(t107040, NM(895), SITE(72102), t107041, uint32_t(4)); }); });
(void)({ const Value t107045 = S37_48426; ({ const Value t107046[] = {({ const Value t107047 = Value(function(w7501, "", 0, {a2_48427, c2_48428}, 0)); call(t107047, undefined, nullptr, uint32_t(0)); })}; invoke(t107045, NM(283), SITE(72103), t107046, uint32_t(1)); }); });
(void)({ const Value t107048 = TX(900); set(a2_48427, NM(84), t107048, SITE(72104)); t107048; });
(void)({ const double t107049 = 1.0; set(a2_48427, NM(606), Value(t107049), SITE(72105)); t107049; });
(void)(co_await Each{({ const Value t107050 = a2_48427; ({ const Value t107051[] = {get(S37_48426, NM(0), SITE(72106)), get(S37_48426, NM(74), SITE(72107)), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t107050, NM(886), SITE(72108), t107051, uint32_t(3)); }); })});
if (truthy(({ const Value t107052 = S37_48426; ({ const Value t107053[] = {Value(0.6)}; invoke(t107052, NM(571), SITE(72109), t107053, uint32_t(1)); }); }))) {
{
(void)({ const Value t107054 = S37_48426; ({ const Value t107055[] = {TX(1205), Value((-22.0)), c2_48428}; invoke(t107054, NM(870), SITE(72110), t107055, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107056 = a2_48427; ({ const Value t107057[] = {TX(166), Value(3.0)}; invoke(t107056, NM(890), SITE(72111), t107057, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107058 = a2_48427; ({ const Value t107059[] = {TX(1206), ({ const Value t107060 = S37_48426; ({ const Value t107061[] = {Value(8.0), Value(16.0)}; invoke(t107060, NM(86), SITE(72112), t107061, uint32_t(2)); }); }), made(SHAPE(92), {TX(6229)})}; invoke(t107058, NM(890), SITE(72113), t107059, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107062 = a2_48427; ({ const Value t107063[] = {TX(166), Value(2.0)}; invoke(t107062, NM(890), SITE(72114), t107063, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t107064 = a2_48427; ({ const Value t107065[] = {TX(166), Value(3.0)}; invoke(t107064, NM(890), SITE(72115), t107065, uint32_t(2)); }); })});
}
(void)({ const Value t107066 = TX(900); set(a2_48427, NM(84), t107066, SITE(72116)); t107066; });
(void)(co_await Each{({ const Value t107067 = a2_48427; ({ const Value t107068[] = {Value((equal(get(a2_48427, NM(127), SITE(72117)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t107067, NM(892), SITE(72118), t107068, uint32_t(2)); }); })});
co_return undefined;
}
Value w7500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34409
Value w7694(const Call& c) { (void)c;   const Value L2_48996 = c.fn->held_()[0];  Value q2_49009 = c[0]; 
return Value(({ Value t109813 = element(get(q2_49009, NM(155), SITE(74310)), 0.0); equal(t109813, element(get(element(L2_48996, 0.0), NM(155), SITE(74311)), 0.0)); }));
}
// ball 34849
Value w7780(const Call& c) { Globals& G = *now_; (void)c;     Value K_49442 = c[0]; Value a2_49443 = c[1]; Value x_49444 = c[2]; Value y_49445 = c[3]; Value m3_49446 = c[4]; Value t_49447 = c[5]; Value line8_49448 = c[6]; 
return ({ const Value t110508 = ({ const Value t110507[] = {K_49442, a2_49443, x_49444, y_49445, m3_49446, line8_49448}; call(G.pen2_997, undefined, t110507, uint32_t(6)); }); ({ const Value t110509[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t110510[] = {({ const Value t110511 = get(a2_49443, NM(121), SITE(74794)); truthy(t110511) ? t110511 : TX(68); })}; call(t_49447, undefined, t110510, uint32_t(1)); })}; invoke(t110508, NM(207), SITE(74795), t110509, uint32_t(4)); }); });
}
// flowers 34899
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     Value K_49544 = c[0]; Value a2_49545 = c[1]; Value x_49546 = c[2]; Value y_49547 = c[3]; Value m3_49548 = c[4]; Value t_49549 = c[5]; 
Value P14_49550 = ({ const Value t110600[] = {K_49544, a2_49545, x_49546, y_49547, m3_49548}; call(G.pen2_997, undefined, t110600, uint32_t(5)); });
{ double i_49551 = 0.0;
for (; (i_49551 < 6.0); (i_49551 = (i_49551 + 1.0))) {
{
(void)({ const Value t110602 = P14_49550; ({ const Value t110603[] = {listed({listed({Value(((i_49551 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_49551 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t110604[] = {TX(369)}; call(t_49549, undefined, t110604, uint32_t(1)); }), Value(0.015)}; invoke(t110602, NM(195), SITE(74825), t110603, uint32_t(3)); }); });
(void)({ const Value t110605 = P14_49550; ({ const Value t110606[] = {Value(((i_49551 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t110607[] = {({ Value t110608 = listed({TX(370), TX(371), TX(6307)}); element(t110608, Jmod(i_49551, 3.0)); })}; call(t_49549, undefined, t110607, uint32_t(1)); }), Value(false)}; invoke(t110605, NM(207), SITE(74826), t110606, uint32_t(5)); }); });
}
} }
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
// tent 35091
Value w7815(const Call& c) { Globals& G = *now_; (void)c;     Value K_49726 = c[0]; Value a2_49727 = c[1]; Value x_49728 = c[2]; Value y_49729 = c[3]; Value m3_49730 = c[4]; Value t_49731 = c[5]; Value line8_49732 = c[6]; 
return ({ const Value t110938 = ({ const Value t110937[] = {K_49726, a2_49727, x_49728, y_49729, m3_49730, line8_49732}; call(G.pen2_997, undefined, t110937, uint32_t(6)); }); ({ const Value t110939[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t110940[] = {({ const Value t110941 = get(a2_49727, NM(121), SITE(75024)); truthy(t110941) ? t110941 : TX(6313); })}; call(t_49731, undefined, t110940, uint32_t(1)); })}; invoke(t110938, NM(242), SITE(75025), t110939, uint32_t(2)); }); });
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
// word 36447
Value w7868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50025 = c[0]; Value far6_50026 = c[1]; 
for (Walk t111899(({ const Value t111900 = get(self, NM(757), SITE(75836)); invoke(t111900, NM(1114), SITE(75837), nullptr, uint32_t(0)); })); t111899.next();) { Value g_50027 = t111899.now();
{
double d_50028 = (({ Value t111901 = get(g_50027, NM(81), SITE(75838)); (num(t111901) - num(get(g_50027, NM(314), SITE(75839)))); }) - num(s2_50025));
if (((d_50028 < (((-num(get(g_50027, NM(314), SITE(75840)))) * 2.0) - 6.0)) || less(Value(d_50028), get(self, NM(174), SITE(75841)), 1))) {
continue;
}
Value N8_50029 = get(get(g_50027, NM(956), SITE(75842)), NM(18), SITE(75843)); Value one7_50030 = get(get(g_50027, NM(956), SITE(75844)), NM(817), SITE(75845));
if ((!truthy(get(g_50027, NM(71), SITE(75846))) && !truthy(get(g_50027, NM(1621), SITE(75847))))) {
{
if (truthy(({ const Value t111902 = get(g_50027, NM(445), SITE(75848)); truthy(t111902) ? t111902 : Value(less(get(g_50027, NM(93), SITE(75849)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t111904 = get(g_50027, NM(445), SITE(75850)); truthy(t111904) ? t111904 : ({ const bool t111903 = !truthy(get(g_50027, NM(71), SITE(75851))); !t111903 ? Value(t111903) : get(g_50027, NM(1949), SITE(75852)); }); }))) {
return (((d_50028 > (-4.0)) && (d_50028 < 60.0)) ? listed({TX(6327), TX(2606)}) : null);
}
if ((d_50028 < 45.0)) {
return ((std::fabs(num(get(self, NM(141), SITE(75855)))) < 2.0) ? listed({(truthy(get(g_50027, NM(991), SITE(75853))) ? glue({N8_50029, TX(183), (truthy(one7_50030) ? TX(6328) : TX(6329)), TX(6330)}) : glue({N8_50029, TX(6331)})), TX(2606)}) : listed({glue({TX(6332), ({ const Value t111905 = N8_50029; invoke(t111905, NM(1872), SITE(75854), nullptr, uint32_t(0)); }), TX(6333)}), TX(2574)}));
}
return listed({glue({N8_50029, TX(6334), ({ const Value t111906[] = {Value(d_50028)}; call(far6_50026, undefined, t111906, uint32_t(1)); })}), ((d_50028 < ({ double t111908 = (std::fabs(num(get(self, NM(141), SITE(75856)))) * 5.0); (t111908 + (({ Value t111907 = get(self, NM(141), SITE(75857)); (num(t111907) * num(get(self, NM(141), SITE(75858)))); }) / 9.0)); })) ? TX(2574) : TX(4563))});
}
}
return null;
}
// things 43201
Value w8011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50622 = c[0]; 
Value k_50623 = ({ const Value t113076[] = {Value((num(s2_50622) / 1000.0))}; call(G.floor4_1149, undefined, t113076, uint32_t(1)); });
return ({ const Value t113077 = self; ({ const Value t113078[] = {get(self, NM(2428), SITE(76602)), k_50623, Value(function(w8012, "", 0, {k_50623, self}, 2)), Value(40.0)}; invoke(t113077, NM(606), SITE(76603), t113078, uint32_t(4)); }); });
}
// function 43515
Value w8082(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50962 = c.fn->held_()[0]; const Value dirt2_50969 = c.fn->held_()[1]; const Value j_50961 = c.fn->held_()[2]; const Value line8_50966 = c.fn->held_()[3];  Value h4_50975 = c[0]; 
Value X_50976 = add(S03_50962, Value(({ Value t113739 = ({ const Value t113738[] = {Value(0.0)}; call(h4_50975, undefined, t113738, uint32_t(1)); }); (num(t113739) * G.CELL7_1145); })));
double n3_50977 = double(i32((10.0 + (12.0 * num(({ const Value t113740[] = {Value(1.0)}; call(h4_50975, undefined, t113740, uint32_t(1)); }))))) | i32(0.0)); double c2_50978 = (less(({ const Value t113741[] = {Value(2.0)}; call(h4_50975, undefined, t113741, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_32); double u_50979 = (0.55 + (0.28 * num(({ const Value t113742[] = {Value(3.0)}; call(h4_50975, undefined, t113742, uint32_t(1)); }))));
if ((!truthy(({ const Value t113743[] = {X_50976}; call(dirt2_50969, undefined, t113743, uint32_t(1)); })) || !truthy(({ const Value t113744[] = {add(X_50976, Value((n3_50977 * u_50979)))}; call(dirt2_50969, undefined, t113744, uint32_t(1)); })))) {
return undefined;
}
{ double i_50980 = 0.0;
for (; (i_50980 < n3_50977); (i_50980 = (i_50980 + 1.0))) {
{
Value m3_50981 = ({ const Value t113746[] = {Value(((M_PI * (i_50980 + 0.5)) / n3_50977))}; call(G.sin8_1154, undefined, t113746, uint32_t(1)); }); double a2_50982 = ({ double t113749 = (1.5 * (0.5 + (0.5 * num(m3_50981)))); (t113749 * (0.8 + (0.3 * num(({ const Value t113747 = self; ({ const Value t113748[] = {Value(207.0), j_50961, Value(i_50980)}; invoke(t113747, NM(155), SITE(76868), t113748, uint32_t(3)); }); }))))); });
(void)({ const Value t113750[] = {listed({listed({X_50976, Value((c2_50978 - a2_50982))}), listed({({ Value t113753 = X_50976; add(t113753, Value(((num(({ const Value t113751 = self; ({ const Value t113752[] = {Value(208.0), j_50961, Value(i_50980)}; invoke(t113751, NM(155), SITE(76869), t113752, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_50978 + (a2_50982 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1377), {Value(1.0)})}; call(line8_50966, undefined, t113750, uint32_t(4)); });
(void)(X_50976 = ({ Value t113756 = X_50976; add(t113756, Value((u_50979 * (0.85 + (0.3 * num(({ const Value t113754 = self; ({ const Value t113755[] = {Value(209.0), j_50961, Value(i_50980)}; invoke(t113754, NM(155), SITE(76870), t113755, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// piece 43623
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value K_51086 = c[0]; Value R3_51087 = c[1]; Value a2_51088 = c[2]; Value b_51089 = c[3]; Value o0_51090 = c[4]; Value o1_51091 = c[5]; 
const Value t113928 = K_51086; needObject(t113928); Value c2_51092 = get(t113928, NM(99), SITE(76948)); Value PX_51093 = get(t113928, NM(260), SITE(76949)); Value PY_51094 = get(t113928, NM(261), SITE(76950)); Value world_51095 = get(t113928, NM(90), SITE(76951)); Value XS_51096 = ({ const Value t113929 = K_51086; ({ const Value t113930[] = {a2_51088, b_51089, get(R3_51087, NM(1118), SITE(76952))}; invoke(t113929, NM(339), SITE(76953), t113930, uint32_t(3)); }); }); double n3_51097 = (num(lengthOf(XS_51096, SITE(76954))) - 1.0);
{ double k_51098 = 0.0;
for (; (k_51098 <= n3_51097); (k_51098 = (k_51098 + 1.0))) {
{
Value X_51099 = element(XS_51096, k_51098); Value z_51100 = ({ double t113933 = G.OURS_33; add(Value(t113933), ({ const Value t113932[] = {X_51099}; call(o0_51090, undefined, t113932, uint32_t(1)); })); });
(void)({ const Value t113934 = c2_51092; const Value t113935 = element(t113934, (truthy(k_51098) ? TX(87) : TX(88))); ({ const Value t113936[] = {({ const Value t113937[] = {X_51099, z_51100}; call(PX_51093, undefined, t113937, uint32_t(2)); }), ({ const Value t113938[] = {({ const Value t113939 = world_51095; ({ const Value t113940[] = {X_51099}; invoke(t113939, NM(338), SITE(76955), t113940, uint32_t(1)); }); }), z_51100}; call(PY_51094, undefined, t113938, uint32_t(2)); })}; call(t113935, t113934, t113936, uint32_t(2)); }); });
}
} }
{ double k_51101 = n3_51097;
for (; (k_51101 >= 0.0); (k_51101 = (k_51101 - 1.0))) {
{
Value X_51102 = element(XS_51096, k_51101); Value z_51103 = ({ double t113943 = G.OURS_33; add(Value(t113943), ({ const Value t113942[] = {X_51102}; call(o1_51091, undefined, t113942, uint32_t(1)); })); });
(void)({ const Value t113944 = c2_51092; ({ const Value t113945[] = {({ const Value t113946[] = {X_51102, z_51103}; call(PX_51093, undefined, t113946, uint32_t(2)); }), ({ const Value t113947[] = {({ const Value t113948 = world_51095; ({ const Value t113949[] = {X_51102}; invoke(t113948, NM(338), SITE(76956), t113949, uint32_t(1)); }); }), z_51103}; call(PY_51094, undefined, t113947, uint32_t(2)); })}; invoke(t113944, NM(138), SITE(76957), t113945, uint32_t(2)); }); });
}
} }
(void)({ const Value t113950 = c2_51092; invoke(t113950, NM(137), SITE(76958), nullptr, uint32_t(0)); });
return undefined;
}
// baseOf 43635
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value K_51104 = c[0]; Value a2_51105 = c[1]; Value b_51106 = c[2]; 
Value l_51107 = ({ const Value t113952 = ({ const Value t113951[] = {get(K_51104, NM(90), SITE(76959))}; call(G.ageOf_1170, undefined, t113951, uint32_t(1)); }); ({ const Value t113953[] = {a2_51105, b_51106}; invoke(t113952, NM(323), SITE(76960), t113953, uint32_t(2)); }); }); Value q2_51108 = ({ const Value t113954 = l_51107; ({ const Value t113955[] = {Value(function(w8107, "", 2, {}, 2))}; invoke(t113954, NM(473), SITE(76961), t113955, uint32_t(1)); }); });
(void)({ Value t113957 = G.R0_1180; ({ const Value t113956 = get(q2_51108, NM(107), SITE(76962)); set(t113957, NM(107), t113956, SITE(76963)); t113956; }); });
return ({ const Value t113958[] = {K_51104, get(get(q2_51108, NM(107), SITE(76964)), NM(255), SITE(76965))}; call(G.tarCol_1176, undefined, t113958, uint32_t(2)); });
}
// function 43636
Value w8107(const Call& c) { (void)c;     Value p_51109 = c[0]; Value q3_51110 = c[1]; 
return (({ double t113961 = ({ Value t113959 = get(q3_51110, NM(169), SITE(76966)); (num(t113959) - num(get(q3_51110, NM(100), SITE(76967)))); }); (t113961 > ({ Value t113960 = get(p_51109, NM(169), SITE(76968)); (num(t113960) - num(get(p_51109, NM(100), SITE(76969)))); })); }) ? q3_51110 : p_51109);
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
// wisp 44621
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51407 = c[0]; Value seed2_51408 = c[1]; Value ph_51409 = c[2]; 
Value r_51410 = ({ const Value t114377[] = {seed2_51408, Value(18.0)}; call(G.dice4_1202, undefined, t114377, uint32_t(2)); }); Value l_51411 = Value(array()); double n3_51412 = (3.0 + double(i32((num(call(r_51410, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_51413 = ({ const Value t114378[] = {Value((-0.42)), Value(0.42)}; call(r_51410, undefined, t114378, uint32_t(2)); }); Value q0_51414 = ({ const Value t114379[] = {Value(0.0), Value(9.0)}; call(r_51410, undefined, t114379, uint32_t(2)); });
{ double i_51415 = 0.0;
for (; (i_51415 < n3_51412); (i_51415 = (i_51415 + 1.0))) {
(void)({ const Value t114381 = l_51411; ({ const Value t114382[] = {listed({Value((num(W6_51407) * num(({ const Value t114383[] = {Value(0.28), Value(0.72)}; call(r_51410, undefined, t114383, uint32_t(2)); })))), ({ const Value t114384[] = {Value(0.3), Value(0.7)}; call(r_51410, undefined, t114384, uint32_t(2)); }), Value((num(W6_51407) * num(({ const Value t114385[] = {Value(0.22), Value(0.42)}; call(r_51410, undefined, t114385, uint32_t(2)); })))), ({ const Value t114386[] = {Value(0.07), Value(0.17)}; call(r_51410, undefined, t114386, uint32_t(2)); }), add(ang_51413, ({ const Value t114387[] = {Value((-0.16)), Value(0.16)}; call(r_51410, undefined, t114387, uint32_t(2)); })), ({ const Value t114388[] = {Value((-0.6)), Value(0.6)}; call(r_51410, undefined, t114388, uint32_t(2)); }), ({ const Value t114389[] = {Value(0.55), Value(1.0)}; call(r_51410, undefined, t114389, uint32_t(2)); }), ({ const Value t114390[] = {Value(0.0), Value(9.0)}; call(r_51410, undefined, t114390, uint32_t(2)); }), ({ const Value t114391[] = {Value((-0.5)), Value(0.5)}; call(r_51410, undefined, t114391, uint32_t(2)); })})}; invoke(t114381, NM(5), SITE(76994), t114382, uint32_t(1)); }); });
} }
return Value(function(w8142, "", 2, {q0_51414, ph_51409, l_51411}, 2));
}
// function 45307
Value w8182(const Call& c) { (void)c;     const Value t114756 = listOf(c[0]); Value z_51743 = element(t114756, 0.0); Value gap3_51744 = element(t114756, 1.0); Value far6_51745 = element(t114756, 2.0); Value i_51746 = c[1]; 
return made(SHAPE(1399), {TX(1595), z_51743, gap3_51744, (truthy(far6_51745) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far6_51745) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far6_51745) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_51746});
}
// eye 46188
Value w8222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(907), SITE(77839)), TX(6427)) ? ({ Value t115539 = ({ const Value t115537[] = {get(self, NM(1143), SITE(77837)), Value(G.EYE3_1281), Value((G.EYE3_1281 + 20.0))}; call(G.ease_28, undefined, t115537, uint32_t(3)); }); (num(t115539) * (1.0 - num(({ const Value t115538[] = {get(self, NM(1143), SITE(77838)), Value((G.EYE3_1281 + 170.0)), Value((G.EYE3_1281 + 185.0))}; call(G.ease_28, undefined, t115538, uint32_t(3)); })))); }) : 0.0));
}
// cone 46846
Value w8272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52219 = c[0]; Value e_52220 = c[1]; Value c2_52221 = c[2]; Value P14_52222 = c[3]; Value t_52223 = c[4]; 
(void)({ const Value t116474 = c2_52221; ({ const Value t116475[] = {Value(0.0), Value(0.28)}; invoke(t116474, NM(153), SITE(78663), t116475, uint32_t(2)); }); });
(void)({ const Value t116476 = c2_52221; ({ const Value t116477[] = {Value(({ double t116478 = ((-num(t_52223)) * 5.0); (t116478 * Jsign(num(get(e_52220, NM(2711), SITE(78664))))); }))}; invoke(t116476, NM(526), SITE(78665), t116477, uint32_t(1)); }); });
(void)({ const Value t116480 = ({ const Value t116479[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_52222, undefined, t116479, uint32_t(1)); }); set(c2_52221, NM(49), t116480, SITE(78666)); t116480; });
(void)({ const Value t116481 = c2_52221; invoke(t116481, NM(132), SITE(78667), nullptr, uint32_t(0)); });
(void)({ const Value t116482 = c2_52221; ({ const Value t116483[] = {Value((-0.3)), Value((-0.35))}; invoke(t116482, NM(139), SITE(78668), t116483, uint32_t(2)); }); });
(void)({ const Value t116484 = c2_52221; ({ const Value t116485[] = {Value(0.3), Value((-0.35))}; invoke(t116484, NM(138), SITE(78669), t116485, uint32_t(2)); }); });
(void)({ const Value t116486 = c2_52221; ({ const Value t116487[] = {Value(0.3), Value((-0.28))}; invoke(t116486, NM(138), SITE(78670), t116487, uint32_t(2)); }); });
(void)({ const Value t116488 = c2_52221; ({ const Value t116489[] = {Value(0.2), Value((-0.28))}; invoke(t116488, NM(138), SITE(78671), t116489, uint32_t(2)); }); });
(void)({ const Value t116490 = c2_52221; ({ const Value t116491[] = {Value(0.05), Value(0.4)}; invoke(t116490, NM(138), SITE(78672), t116491, uint32_t(2)); }); });
(void)({ const Value t116492 = c2_52221; ({ const Value t116493[] = {Value((-0.05)), Value(0.4)}; invoke(t116492, NM(138), SITE(78673), t116493, uint32_t(2)); }); });
(void)({ const Value t116494 = c2_52221; ({ const Value t116495[] = {Value((-0.2)), Value((-0.28))}; invoke(t116494, NM(138), SITE(78674), t116495, uint32_t(2)); }); });
(void)({ const Value t116496 = c2_52221; ({ const Value t116497[] = {Value((-0.3)), Value((-0.28))}; invoke(t116496, NM(138), SITE(78675), t116497, uint32_t(2)); }); });
(void)({ const Value t116498 = c2_52221; invoke(t116498, NM(137), SITE(78676), nullptr, uint32_t(0)); });
(void)({ const Value t116499 = c2_52221; invoke(t116499, NM(134), SITE(78677), nullptr, uint32_t(0)); });
(void)({ const Value t116501 = ({ const Value t116500[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_52222, undefined, t116500, uint32_t(1)); }); set(c2_52221, NM(49), t116501, SITE(78678)); t116501; });
(void)({ const Value t116502 = c2_52221; ({ const Value t116503[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t116502, NM(235), SITE(78679), t116503, uint32_t(4)); }); });
return undefined;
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
// function 47831
Value w8355(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52743 = c[0]; 
return Value((num(element(get(R3_52690, NM(1353), SITE(79900)), i_52743)) - 0.1));
}
// function 54074
Value w8529(const Call& c) { (void)c;     Value __54148 = c[0]; Value e_54149 = c[1]; 
return listed({Value(((-50.0) + (num(e_54149) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_54149)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// function 54682
Value w8585(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_54551 = c.fn->held_()[0];  Value K_54552 = c[0]; Value n3_54553 = c[1]; Value z_54554 = c[2]; Value i0_54555 = c[3]; Value N8_54556 = c[4]; Value x02_54557 = c[5]; Value dx_54558 = c[6]; Value SP_54559 = c[7]; Value Y_54560 = c[8]; 
(void)({ const Value t121745[] = {K_54552, n3_54553, z_54554, i0_54555, N8_54556, x02_54557, dx_54558, SP_54559, Y_54560}; call(first3_54551, undefined, t121745, uint32_t(9)); });
if (((!truthy(get(({ Value t121746 = get(K_54552, NM(344), SITE(82405)); element(t121746, get(K_54552, NM(345), SITE(82406))); }), NM(1470), SITE(82407))) && !truthy(get(({ Value t121747 = get(K_54552, NM(344), SITE(82408)); element(t121747, get(K_54552, NM(347), SITE(82409))); }), NM(1470), SITE(82410)))) || !truthy(element(G.rows_1470, z_54554)))) {
return undefined;
}
for (Walk t121748(element(G.rows_1470, z_54554)); t121748.next();) { Value zz_54561 = t121748.now();
(void)f123(K_54552, made(SHAPE(407), {zz_54561, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_54561, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_54561), Value(10.0), Value(true), Value(function(w8586, "has", 1, {}, 2)), Value(function(w8587, "draw", 3, {}, 2))}));
}
return undefined;
}
// function 55129
Value w8650(const Call& c) { (void)c;     Value R3_54855 = c[0]; 
return Value((truthy(get(R3_54855, NM(2679), SITE(82887))) ? 1.0 : 0.0));
}
// function 55176
Value w8657(const Call& c) { (void)c;     Value R3_54899 = c[0]; 
return ({ const Value t122573 = get(R3_54899, NM(866), SITE(82894)); truthy(t122573) ? t122573 : Value(0.0); });
}
// bath 55391
Value w8678(const Call& c) { Globals& G = *now_; (void)c;     Value e_54966 = c[0]; 
return ({ const bool t122703 = (less(get(e_54966, NM(301), SITE(82994)), Value(160.0), 1) && less(get(e_54966, NM(301), SITE(82995)), Value(250.0), 0)); !t122703 ? Value(t122703) : ({ const Value t122702[] = {e_54966}; call(G.day2_1518, undefined, t122702, uint32_t(1)); }); });
}
// wrestling 55897
Value w8726(const Call& c) { Globals& G = *now_; (void)c;     Value K_55153 = c[0]; Value q2_55154 = c[1]; Value T4_55155 = c[2]; 
if (!truthy(({ const Value t123061[] = {K_55153}; call(G.out3_1533, undefined, t123061, uint32_t(1)); }))) {
return undefined;
}
Value P14_55156 = f89(K_55153, T4_55155, undefined);
(void)({ const Value t123062 = P14_55156; ({ const Value t123063[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t123062, NM(208), SITE(83222), t123063, uint32_t(5)); }); });
{ double e_55158 = 0.0;
for (; (e_55158 < 9.0); (e_55158 = (e_55158 + 1.0))) {
(void)({ const Value t123065[] = {K_55153, q2_55154, Value(({ double t123066 = ((-8.0) + (e_55158 * 0.8)); (t123066 + ((e_55158 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1161), {Value(((e_55158 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_55153, NM(94), SITE(83223))), 9.0) > 7.4) ? TX(940) : ((Jmod(e_55158, 3.0) == 0.0) ? TX(847) : TX(48)))}), Value(e_55158)}; call(G.one3_1536, undefined, t123065, uint32_t(5)); });
} }
double u_55157 = (std::sin((num(get(K_55153, NM(94), SITE(83224))) * 1.1)) * 0.25);
(void)({ const Value t123067 = K_55153; ({ const Value t123068[] = {Value(((num(get(q2_55154, NM(81), SITE(83225))) - 0.42) + u_55157)), get(q2_55154, NM(74), SITE(83226)), ({ Obj* t123069 = object(5); copyInto(t123069, ({ const Value t123070 = K_55153; ({ const Value t123071[] = {get(q2_55154, NM(78), SITE(83227))}; invoke(t123070, NM(323), SITE(83228), t123071, uint32_t(1)); }); })); t123069->put(NM(102), TX(6589)); t123069->put(NM(103), TX(6590)); t123069->put(NM(85), Value(1.0)); t123069->put(NM(84), TX(608)); Value{t123069}; })}; invoke(t123067, NM(96), SITE(83229), t123068, uint32_t(3)); }); });
(void)({ const Value t123072 = K_55153; ({ const Value t123073[] = {add(add(get(q2_55154, NM(81), SITE(83230)), Value(0.5)), Value(u_55157)), get(q2_55154, NM(74), SITE(83231)), ({ Obj* t123074 = object(5); copyInto(t123074, ({ const Value t123075 = K_55153; ({ const Value t123076[] = {add(get(q2_55154, NM(78), SITE(83232)), Value(4.0))}; invoke(t123075, NM(323), SITE(83233), t123076, uint32_t(1)); }); })); t123074->put(NM(102), TX(6591)); t123074->put(NM(103), TX(6590)); t123074->put(NM(85), Value((-1.0))); t123074->put(NM(84), TX(608)); Value{t123074}; })}; invoke(t123072, NM(96), SITE(83234), t123073, uint32_t(3)); }); });
return undefined;
}
// larch 56417
Value w8772(const Call& c) { (void)c;     Value set7_55344 = c[0]; Value h4_55345 = c[1]; Value S37_55346 = c[2]; 
return get(S37_55346, NM(340), SITE(83450));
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
// placed3 59183
Value w9017(const Call& c) { (void)c;     Value things20_56580 = c[0]; 
return ({ const Value t126599 = global(NM(2), SITE(85410)); ({ const Value t126600[] = {({ const Value t126603 = ({ const Value t126601 = global(NM(2), SITE(85411)); ({ const Value t126602[] = {things20_56580}; invoke(t126601, NM(3), SITE(85412), t126602, uint32_t(1)); }); }); ({ const Value t126604[] = {Value(function(w9018, "", 1, {}, 2))}; invoke(t126603, NM(41), SITE(85413), t126604, uint32_t(1)); }); })}; invoke(t126599, NM(1053), SITE(85414), t126600, uint32_t(1)); }); });
}
// species 59412
Value w9037(const Call& c) { (void)c;     Value r_56614 = c[0]; 
return (less(r_56614, Value(0.7), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_56614, Value(0.84), 0) ? listed({TX(6944), Value(2.4), Value(4.4)}) : listed({TX(95), Value(0.6), Value(2.6)})));
}
// function 60255
Value w9092(const Call& c) { (void)c;   const Value R3_56816 = c.fn->held_()[0];  Value p_56823 = c[0]; 
return ({ Arr* t126971 = array(1); spread(t126971, p_56823); const Value t126971r = call(R3_56816, undefined, t126971->a, uint32_t(t126971->n)); keep(t126971); t126971r; });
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
// function 61479
Value w9200(const Call& c) { Globals& G = *now_; (void)c;   const double a2_57564 = num(c.fn->held_()[0]); const double W6_57554 = num(c.fn->held_()[1]);  Value q2_57567 = c[0]; 
return listed({listed({Value((a2_57564 + ((num(q2_57567) * W6_57554) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_57567)) / 6.0)))))}), listed({Value((a2_57564 + (W6_57554 * num(({ const Value t129151[] = {Value((num(q2_57567) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp_25, undefined, t129151, uint32_t(3)); }))))), Value(3.0)})});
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
// night3 63781
Value w9434(const Call& c) { (void)c;     Value e_58913 = c[0]; 
return Value(less(get(e_58913, NM(179), SITE(89092)), Value(0.75), 1));
}
// h4 64331
Value f9477(double n3_59129, Value s2_59125) { Globals& G = *now_; 
return ({ const Value t132837[] = {s2_59125, Value(n3_59129)}; call(G.hash_29, undefined, t132837, uint32_t(2)); });
}
// sees 64682
Value w9530(const Call& c) { (void)c;     Value K_59293 = c[0]; Value X_59294 = c[1]; Value z_59295 = c[2]; 
Value x_59296 = ({ const Value t133078 = K_59293; ({ const Value t133079[] = {X_59294, z_59295}; invoke(t133078, NM(260), SITE(89241), t133079, uint32_t(2)); }); });
return Value((less(x_59296, Value((num(get(get(K_59293, NM(204), SITE(89242)), NM(0), SITE(89243))) - 60.0)), 1) && less(x_59296, add(get(K_59293, NM(264), SITE(89244)), Value(60.0)), 0)));
}
// function 64839
Value w9569(const Call& c) { (void)c;   const Value T4_59445 = c.fn->held_()[0];  Value o_59447 = c[0]; 
return ({ const Value t133297 = T4_59445; ({ const Value t133298[] = {o_59447}; invoke(t133297, NM(134), SITE(89376), t133298, uint32_t(1)); }); });
}
// tortoises 64880
Value w9579(const Call& c) { (void)c;     Value K_59484 = c[0]; Value q2_59485 = c[1]; Value T4_59486 = c[2]; 
double u_59487 = ({ double t133358 = (num(get(K_59484, NM(94), SITE(89413))) * 0.02); (t133358 + (num(({ const Value t133356 = T4_59486; ({ const Value t133357[] = {Value(1.0)}; invoke(t133356, NM(97), SITE(89414), t133357, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t133359 = K_59484; ({ const Value t133360[] = {TX(1003), add(get(q2_59485, NM(81), SITE(89415)), Value((2.4 * std::sin(u_59487)))), get(q2_59485, NM(74), SITE(89416)), made(SHAPE(1575), {Value(((std::cos(u_59487) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_59484, NM(94), SITE(89417))) * 0.06)), Value(1.25)})}; invoke(t133359, NM(914), SITE(89418), t133360, uint32_t(4)); }); });
return undefined;
}
// function 64932
Value w9588(const Call& c) { Globals& G = *now_; (void)c;   const Value k_59541 = c.fn->held_()[0]; const Value T4_59535 = c.fn->held_()[1];  Value P14_59542 = c[0]; 
if (less(k_59541, Value(0.3), 0)) {
{
(void)({ const Value t133477[] = {P14_59542, ({ const Value t133478 = T4_59535; ({ const Value t133479[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133478, NM(134), SITE(89491), t133479, uint32_t(1)); }); }), Value(0.86)}; call(G.can_1842, undefined, t133477, uint32_t(3)); });
(void)({ const Value t133480 = P14_59542; ({ const Value t133481[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t133482 = T4_59535; ({ const Value t133483[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133482, NM(134), SITE(89492), t133483, uint32_t(1)); }); })}; invoke(t133480, NM(204), SITE(89493), t133481, uint32_t(5)); }); });
}
} else {
if (less(k_59541, Value(0.55), 0)) {
{
{ double e_59543 = 0.0;
for (; (e_59543 < 3.0); (e_59543 = (e_59543 + 1.0))) {
(void)({ const Value t133485 = P14_59542; ({ const Value t133486[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_59543 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_59543 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_59543 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_59543 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_59543 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_59543 * 0.2)))})}), ({ const Value t133487 = T4_59535; ({ const Value t133488[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t133487, NM(134), SITE(89494), t133488, uint32_t(1)); }); })}; invoke(t133485, NM(203), SITE(89495), t133486, uint32_t(2)); }); });
} }
}
} else {
if (less(k_59541, Value(0.75), 0)) {
(void)({ const Value t133489 = P14_59542; ({ const Value t133490[] = {({ const Value t133491 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t133492[] = {Value(function(w9589, "", 1, {}, 2))}; invoke(t133491, NM(41), SITE(89496), t133492, uint32_t(1)); }); }), ({ const Value t133493 = T4_59535; ({ const Value t133494[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t133493, NM(134), SITE(89497), t133494, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_59542, NM(191), SITE(89498))))))}; invoke(t133489, NM(205), SITE(89499), t133490, uint32_t(3)); }); });
}
}
}
return undefined;
}
// room 66438
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value i_60305 = c[0]; 
return ({ const Value t135963 = ({ Value t135962 = made(SHAPE(1608), {made(SHAPE(1609), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(79)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1463), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(79)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t135962, ({ const Value t135961[] = {i_60305}; call(G.look2_1871, undefined, t135961, uint32_t(1)); })); }); truthy(t135963) ? t135963 : made(SHAPE(1609), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(79)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// streetAll 66594
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value land_60436 = c[0]; Value t136293 = c[1]; if (t136293.undef()) t136293 = TX(26); Value own8_60437 = t136293; 
(void)(own8_60437 = ({ const Value t136294 = own8_60437; ({ const Value t136295[] = {TX(183)}; invoke(t136294, NM(45), SITE(91383), t136295, uint32_t(1)); }); }));
for (Walk t136296(({ const Value t136298 = global(NM(2), SITE(91384)); ({ const Value t136299[] = {get(land_60436, NM(1326), SITE(91385))}; invoke(t136298, NM(3), SITE(91386), t136299, uint32_t(1)); }); })); t136296.next();) { const Value t136297 = listOf(t136296.now()); Value k_60438 = element(t136297, 0.0); Value f3_60439 = element(t136297, 1.0);
{
Value b_60440 = ({ Value t136301; t136301 = ({ const Value t136302 = get(land_60436, NM(944), SITE(91387)); if (t136302.none()) goto L136300; element(t136302, k_60438); }); L136300: t136301; }); Value w_60441 = ({ const Value t136307 = ({ Value t136304; t136304 = ({ const Value t136306 = ({ const Value t136305 = b_60440; if (t136305.none()) goto L136303; get(t136305, NM(148), SITE(91388)); }); if (t136306.none()) goto L136303; element(t136306, 0.0); }); L136303: t136304; }); truthy(t136307) ? t136307 : Value(0.0); }); Value heap5_60442 = ({ const Value t136313 = ({ const Value t136310 = ({ const Value t136309 = ({ const Value t136308 = b_60440; !truthy(t136308) ? t136308 : Value(less(w_60441, Value(7.0), 1)); }); !truthy(t136309) ? t136309 : Value(less(w_60441, Value(130.0), 0)); }); !truthy(t136310) ? t136310 : Value(!equal(get(b_60440, NM(6), SITE(91389)), Value((-1.0)))); }); !truthy(t136313) ? t136313 : Value(!truthy(({ const Value t136311 = own8_60437; ({ const Value t136312[] = {k_60438}; invoke(t136311, NM(241), SITE(91390), t136312, uint32_t(1)); }); }))); });
(void)({ Value t136324 = get(land_60436, NM(1326), SITE(91393)); ({ const Value t136323 = ({ const Value t136314[] = {f3_60439, ({ const Value t136319 = ({ Value t136316; t136316 = ({ const Value t136317 = b_60440; if (t136317.none()) goto L136315; get(t136317, NM(161), SITE(91391)); }); L136315: t136316; }); truthy(t136319) ? t136319 : Value(((num(({ const Value t136318 = w_60441; truthy(t136318) ? t136318 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t136321; t136321 = ({ const Value t136322 = b_60440; if (t136322.none()) goto L136320; get(t136322, NM(395), SITE(91392)); }); L136320: t136321; }))), Value(function(w9758, "", 0, {heap5_60442, land_60436, k_60438}, 2))}; call(G.onStreet_1881, undefined, t136314, uint32_t(4)); }); put(t136324, k_60438, t136323); t136323; }); });
}
}
return undefined;
}
// goatmarket 67168
Value w9824(const Call& c) { Globals& G = *now_; (void)c;     Value K_60639 = c[0]; Value i_60640 = c[1]; Value T4_60641 = c[2]; 
Value r_60642 = get(T4_60641, NM(97), SITE(91763)); Value z_60643 = get(i_60640, NM(74), SITE(91764)); Value mat5_60644 = get(T4_60641, NM(197), SITE(91765)); Value P14_60645 = ({ const Value t136973[] = {K_60639, ({ const Value t136974 = K_60639; ({ const Value t136975[] = {get(i_60640, NM(81), SITE(91766)), z_60643}; invoke(t136974, NM(260), SITE(91767), t136975, uint32_t(2)); }); }), add(({ const Value t136976 = K_60639; ({ const Value t136977[] = {({ const Value t136978 = get(K_60639, NM(62), SITE(91768)); ({ const Value t136979[] = {get(i_60640, NM(81), SITE(91769)), z_60643}; invoke(t136978, NM(6), SITE(91770), t136979, uint32_t(2)); }); }), z_60643}; invoke(t136976, NM(261), SITE(91771), t136977, uint32_t(2)); }); }), Value(1.0)), get(T4_60641, NM(191), SITE(91772)), get(T4_60641, NM(195), SITE(91773))}; call(G.pen3_1569, undefined, t136973, uint32_t(5)); }); Value wood4_60646 = ({ const Value t136980[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_60644, undefined, t136980, uint32_t(1)); });
if ((({ Value t136983 = ({ const Value t136981 = P14_60645; ({ const Value t136982[] = {Value((-34.0))}; invoke(t136981, NM(76), SITE(91774), t136982, uint32_t(1)); }); }); less(t136983, get(K_60639, NM(264), SITE(91775)), 1); }) || ({ Value t136986 = ({ const Value t136984 = P14_60645; ({ const Value t136985[] = {Value(34.0)}; invoke(t136984, NM(76), SITE(91776), t136985, uint32_t(1)); }); }); less(t136986, get(get(K_60639, NM(204), SITE(91777)), NM(0), SITE(91778)), 0); }))) {
return undefined;
}
for (Walk t136987(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t136987.next();) { Value a2_60649 = t136987.now();
(void)({ Value t136989 = add(get(i_60640, NM(81), SITE(91779)), a2_60649); Value t136990 = add(z_60643, Value(2.5)); Value t136991 = add(Value(6.0), ({ const Value t136988[] = {Value(1.0)}; call(r_60642, undefined, t136988, uint32_t(1)); })); f2458(K_60639, TX(1894), t136989, t136990, t136991, Value(double(i32(num(add(get(i_60640, NM(72), SITE(91780)), a2_60649))) & i32(15.0))), mat5_60644, undefined, undefined); });
}
Value back4_60647 = Value(array()); Value front5_60648 = Value(array());
{ double e_60650 = 0.0;
for (; (e_60650 <= 12.0); (e_60650 = (e_60650 + 1.0))) {
(void)({ const Value t136993 = back4_60647; ({ const Value t136994[] = {listed({listed({Value(((-24.0) + (e_60650 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_60650 * 4.0))), Value(1.5)})})}; invoke(t136993, NM(5), SITE(91781), t136994, uint32_t(1)); }); });
} }
(void)({ const Value t136995 = back4_60647; ({ const Value t136996[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t136995, NM(5), SITE(91782), t136996, uint32_t(2)); }); });
(void)({ const Value t136997 = P14_60645; ({ const Value t136998[] = {back4_60647, wood4_60646, Value(1.2)}; invoke(t136997, NM(205), SITE(91783), t136998, uint32_t(3)); }); });
(void)({ const Value t136999[] = {K_60639, ({ const Value t137000[] = {K_60639, get(i_60640, NM(72), SITE(91784)), Value((-1.0))}; call(G.day10_1819, undefined, t137000, uint32_t(3)); }), Value(function(w9825, "", 0, {K_60639, i_60640, z_60643, P14_60645, mat5_60644}, 2))}; call(G.show_1821, undefined, t136999, uint32_t(3)); });
(void)({ const Value t137001 = K_60639; ({ const Value t137002[] = {made(SHAPE(1600), {TX(1270), add(get(i_60640, NM(81), SITE(91785)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7200), Value(0.0), Value(1.0), Value(true), TX(6566)}), Value((num(z_60643) - 1.4)), Value(function(w9827, "", 1, {K_60639, z_60643}, 2))}; invoke(t137001, NM(1442), SITE(91786), t137002, uint32_t(3)); }); });
(void)({ front5_60648; undefined; });
return undefined;
}
// function 69674
Value w9989(const Call& c) { (void)c;     Value y_61920 = c[0]; 
return listed({listed({Value(2.1), y_61920}), listed({Value(6.0), y_61920})});
}
// function 69722
Value w9991(const Call& c) { (void)c;   const Value g_61926 = c.fn->held_()[0];   
return call(g_61926, undefined, nullptr, uint32_t(0));
}
// function 71185
Value w10081(const Call& c) { (void)c;     Value __62580 = c[0]; Value e_62581 = c[1]; 
return listed({Value(((-22.0) + (num(e_62581) * 4.4))), Value(2.0)});
}
// bandas 72616
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K_63391 = c[0]; Value i_63392 = c[1]; Value T4_63393 = c[2]; 
const Value t144730 = T4_63393; needObject(t144730); Value r_63394 = get(t144730, NM(97), SITE(96556)); Value P14_63395 = ({ const Value t144731[] = {K_63391, T4_63393}; call(G.P02_2024, undefined, t144731, uint32_t(2)); }); Value th_63396 = ({ const Value t144732 = T4_63393; ({ const Value t144733[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t144732, NM(197), SITE(96557), t144733, uint32_t(1)); }); });
for (Walk t144734(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t144734.next();) { Value a2_63397 = t144734.now();
(void)({ Value t144736 = add(get(i_63392, NM(81), SITE(96558)), a2_63397); Value t144737 = add(get(i_63392, NM(74), SITE(96559)), Value(2.0)); double t144738 = (9.0 + (4.0 * num(({ const Value t144735[] = {add(a2_63397, Value(40.0))}; call(r_63394, undefined, t144735, uint32_t(1)); })))); double t144739 = double(i32(num(a2_63397)) & i32(7.0)); f2458(K_63391, TX(1905), t144736, t144737, Value(t144738), Value(t144739), get(T4_63393, NM(197), SITE(96560)), undefined, undefined); });
}
{ double e_63398 = 0.0;
for (; (e_63398 < 4.0); (e_63398 = (e_63398 + 1.0))) {
{
double a2_63399 = ((-22.0) + (e_63398 * 13.6));
(void)({ const Value t144741 = P14_63395; ({ const Value t144742[] = {Value(a2_63399), Value(0.0), Value(6.0), Value(2.3), ({ const Value t144743 = T4_63393; ({ const Value t144744[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t144743, NM(197), SITE(96561), t144744, uint32_t(1)); }); })}; invoke(t144741, NM(204), SITE(96562), t144742, uint32_t(5)); }); });
(void)({ const Value t144745 = P14_63395; ({ const Value t144746[] = {Value((a2_63399 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t144747 = T4_63393; ({ const Value t144748[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t144747, NM(197), SITE(96563), t144748, uint32_t(1)); }); })}; invoke(t144745, NM(204), SITE(96564), t144746, uint32_t(5)); }); });
(void)({ const Value t144749 = P14_63395; ({ const Value t144750[] = {Value((a2_63399 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t144751[] = {K_63391, ({ const Value t144752[] = {Value((e_63398 + 10.0))}; call(r_63394, undefined, t144752, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t144751, uint32_t(3)); })}; invoke(t144749, NM(204), SITE(96565), t144750, uint32_t(5)); }); });
(void)({ const Value t144753 = P14_63395; ({ const Value t144754[] = {listed({listed({Value((a2_63399 - 1.4)), Value(1.9)}), listed({Value((a2_63399 + 0.4)), Value(4.4)}), listed({Value((a2_63399 + 3.0)), Value(5.4)}), listed({Value((a2_63399 + 5.6)), Value(4.4)}), listed({Value((a2_63399 + 7.4)), Value(1.9)}), listed({Value((a2_63399 + 5.0)), Value(2.2)}), listed({Value((a2_63399 + 3.0)), Value(1.9)}), listed({Value((a2_63399 + 1.0)), Value(2.2)})}), th_63396}; invoke(t144753, NM(203), SITE(96566), t144754, uint32_t(2)); }); });
}
} }
if (less(get(get(K_63391, NM(190), SITE(96567)), NM(179), SITE(96568)), Value(0.01), 1)) {
(void)({ const Value t144755[] = {K_63391, P14_63395, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2023, Value(1.0), Value(2.8)}; call(G.lampRow_1966, undefined, t144755, uint32_t(6)); });
}
return undefined;
}
// to 74292
Value f10304(Value n3_63866, Value dry6_63867, double u_63868, Value l_63864, Value g_63863) { Globals& G = *now_; if (missing(u_63868)) u_63868 = 1.0; 
if (truthy(element(l_63864, n3_63866))) {
(void)({ const Value t145759 = ({ const Value t145758[] = {element(l_63864, n3_63866), dry6_63867, Value(((1.0 - num(g_63863)) * u_63868))}; call(G.rgb3_2059, undefined, t145758, uint32_t(3)); }); put(l_63864, n3_63866, t145759); t145759; });
}
return undefined;
}
// fruit 74399
Value w10316(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63898 = c[0]; 
const Value t145856 = S37_63898; needObject(t145856); Value P14_63899 = get(t145856, NM(601), SITE(97229)); Value mat5_63900 = get(t145856, NM(197), SITE(97230)); Value r_63901 = get(t145856, NM(97), SITE(97231));
if (less(({ const Value t145857[] = {Value(1.0)}; call(r_63901, undefined, t145857, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145858[] = {S37_63898, Value(0.0), ({ const Value t145859 = S37_63898; ({ const Value t145860[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145859, NM(887), SITE(97232), t145860, uint32_t(2)); }); }), made(SHAPE(1613), {(less(({ const Value t145861[] = {Value(3.0)}; call(r_63901, undefined, t145861, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_1876 : ({ 0.0; undefined; }))})}; call(G.sunshade_5525, undefined, t145858, uint32_t(4)); });
} else {
(void)({ const Value t145862[] = {S37_63898, Value(0.0), Value(3.8), Value(2.1), ({ const Value t145863 = S37_63898; ({ const Value t145864[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t145863, NM(887), SITE(97233), t145864, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t145862, uint32_t(5)); });
}
(void)({ const Value t145865[] = {S37_63898, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_1884, undefined, t145865, uint32_t(4)); });
(void)({ const Value t145866 = S37_63898; ({ const Value t145867[] = {Value(function(w10317, "", 0, {S37_63898, r_63901}, 2))}; invoke(t145866, NM(1003), SITE(97234), t145867, uint32_t(1)); }); });
(void)({ const Value t145868[] = {S37_63898, Value(0.4)}; call(G.seller2_2092, undefined, t145868, uint32_t(2)); });
(void)({ const Value t145869[] = {S37_63898, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2093, undefined, t145869, uint32_t(2)); });
(void)({ const Value t145870 = S37_63898; ({ const Value t145871[] = {Value(0.0), Value(1.95)}; invoke(t145870, NM(1509), SITE(97235), t145871, uint32_t(2)); }); });
return undefined;
}
// stalls 74667
Value w10354(const Call& c) { Globals& G = *now_; (void)c;     Value K_64015 = c[0]; Value t146225 = c[1]; if (t146225.undef()) t146225 = Value(0.9); Value free4_64016 = t146225; 
return f2527(K_64015, made(SHAPE(1656), {Value(47.0), Value(7.3), free4_64016, Value((less(free4_64016, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w10355, "kinds", 1, {}, 2)), (equal(get(({ Value t146228 = get(K_64015, NM(344), SITE(97457)); element(t146228, get(({ const Value t146226 = get(K_64015, NM(90), SITE(97458)); ({ const Value t146227[] = {get(K_64015, NM(81), SITE(97459))}; invoke(t146226, NM(64), SITE(97460), t146227, uint32_t(1)); }); }), NM(67), SITE(97461))); }), NM(351), SITE(97462)), TX(7361)) ? G.DRAWK_2107 : G.draw3_2096)}));
}
// r 74794
Value f10372(double n3_64112, Value sd_64101, Box* f3_64107, Box* e_64108) { Globals& G = *now_; 
return ({ const Value t146544[] = {sd_64101, ({ double t146545 = (num(f3_64107->v) * 20.0); add(Value(t146545), e_64108->v); }), Value(n3_64112)}; call(G.hash_29, undefined, t146544, uint32_t(3)); });
}
// ridge4 74842
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64140 = c[0]; Value k_64141 = c[1]; Value X_64142 = c[2]; Value a2_64143 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t146559[] = {sd_64140, k_64141, Value((num(X_64142) / num(a2_64143)))}; call(G.noise_30, undefined, t146559, uint32_t(3)); })), 0.16)));
}
// sawgrass 75858
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64373 = c[0]; 
Value m3_64374 = Value(array());
{ double i_64375 = 0.0;
for (; (i_64375 < 12.0); (i_64375 = (i_64375 + 1.0))) {
{
double a2_64376 = ({ double t146870 = ((-0.5) + (i_64375 / 11.0)); (t146870 + (0.12 * (num(({ const Value t146869[] = {s2_64373, Value(i_64375)}; call(G.hash_29, undefined, t146869, uint32_t(2)); })) - 0.5))); }); double L2_64377 = (0.66 + (0.34 * num(({ const Value t146871[] = {s2_64373, Value(i_64375), Value(2.0)}; call(G.hash_29, undefined, t146871, uint32_t(3)); })))); double x_64378 = (std::sin(a2_64376) * L2_64377); double y_64379 = (std::cos(a2_64376) * L2_64377);
(void)({ const Value t146872 = m3_64374; ({ const Value t146873[] = {listed({listed({Value(((a2_64376 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_64378 * 0.5) - 0.008)), Value((y_64379 * 0.62))}), listed({Value((x_64378 * 1.05)), Value(y_64379)}), listed({Value(((x_64378 * 0.5) + 0.012)), Value((y_64379 * 0.6))}), listed({Value(((a2_64376 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t146872, NM(5), SITE(97793), t146873, uint32_t(1)); }); });
}
} }
return ({ const Value t146874[] = {m3_64374}; call(G.many3_1926, undefined, t146874, uint32_t(1)); });
}
// function 76789
Value w10513(const Call& c) { (void)c;     Value x_64811 = c[0]; 
return listed({listed({x_64811, Value(19.6)}), listed({x_64811, Value(22.0)})});
}
// gatorpond 77733
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_65521 = c[0]; Value q2_65522 = c[1]; Value T4_65523 = c[2]; 
const Value t150431 = K_65521; needObject(t150431); Value c2_65524 = get(t150431, NM(99), SITE(100003)); Value css11_65525 = get(t150431, NM(188), SITE(100004)); Value L2_65526 = get(t150431, NM(190), SITE(100005));
(void)({ const Value t150432 = c2_65524; invoke(t150432, NM(132), SITE(100006), nullptr, uint32_t(0)); });
(void)({ const Value t150433 = c2_65524; ({ const Value t150434[] = {get(T4_65523, NM(0), SITE(100007)), get(T4_65523, NM(33), SITE(100008)), Value((11.0 * num(get(T4_65523, NM(191), SITE(100009))))), Value((1.3 * num(get(T4_65523, NM(191), SITE(100010))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t150433, NM(133), SITE(100011), t150434, uint32_t(7)); }); });
(void)({ const Value t150438 = ({ const Value t150435[] = {({ const Value t150436 = K_65521; ({ const Value t150437[] = {get(L2_65526, NM(238), SITE(100012)), get(L2_65526, NM(38), SITE(100013)), Value(0.3)}; invoke(t150436, NM(189), SITE(100014), t150437, uint32_t(3)); }); })}; call(css11_65525, undefined, t150435, uint32_t(1)); }); set(c2_65524, NM(49), t150438, SITE(100015)); t150438; });
(void)({ const Value t150439 = c2_65524; invoke(t150439, NM(134), SITE(100016), nullptr, uint32_t(0)); });
(void)({ const Value t150441 = ({ const Value t150440[] = {get(K_65521, NM(195), SITE(100017)), Value(0.4)}; call(css11_65525, undefined, t150440, uint32_t(2)); }); set(c2_65524, NM(131), t150441, SITE(100018)); t150441; });
(void)({ const Value t150442 = c2_65524; invoke(t150442, NM(136), SITE(100019), nullptr, uint32_t(0)); });
(void)({ const Value t150443 = K_65521; ({ const Value t150444[] = {TX(977), Value((num(get(q2_65522, NM(81), SITE(100020))) - 5.0)), Value((num(get(q2_65522, NM(74), SITE(100021))) - 1.6)), made(SHAPE(1669), {Value(1.0), TX(7535), Value(0.9)})}; invoke(t150443, NM(914), SITE(100022), t150444, uint32_t(4)); }); });
Value P14_65527 = ({ const Value t150445[] = {K_65521, T4_65523}; call(G.small5_2154, undefined, t150445, uint32_t(2)); });
(void)({ const Value t150446 = P14_65527; ({ const Value t150447[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t150448 = T4_65523; ({ const Value t150449[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t150448, NM(134), SITE(100023), t150449, uint32_t(1)); }); }), Value(1.4)}; invoke(t150446, NM(205), SITE(100024), t150447, uint32_t(3)); }); });
(void)({ const Value t150450 = P14_65527; ({ const Value t150451[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t150452 = T4_65523; ({ const Value t150453[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t150452, NM(134), SITE(100025), t150453, uint32_t(1)); }); })}; invoke(t150450, NM(204), SITE(100026), t150451, uint32_t(5)); }); });
(void)({ const Value t150454 = P14_65527; ({ const Value t150455[] = {TX(7559), Value(9.0), Value(1.24), Value(0.23), ({ const Value t150456[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_65525, undefined, t150456, uint32_t(1)); })}; invoke(t150454, NM(60), SITE(100027), t150455, uint32_t(5)); }); });
(void)({ const Value t150457 = P14_65527; ({ const Value t150458[] = {TX(7560), Value(9.0), Value(0.92), Value(0.25), ({ const Value t150459[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_65525, undefined, t150459, uint32_t(1)); })}; invoke(t150457, NM(60), SITE(100028), t150458, uint32_t(5)); }); });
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
// kindOf3 80331
Value w10804(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66808 = c[0]; Value b_66809 = c[1]; 
Value h4_66810 = ({ const Value t154328[] = {sd_66808, Value(2700.0), b_66809}; call(G.hash_29, undefined, t154328, uint32_t(3)); });
return ((f10805(b_66809, sd_66808) && !f10805(Value((num(b_66809) - 1.0)), sd_66808)) ? TX(7604) : (less(h4_66810, Value(0.5), 0) ? TX(1912) : ((less(h4_66810, Value(0.74), 0) || f10805(b_66809, sd_66808)) ? TX(83) : TX(1912))));
}
// stateOf 81590
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value w_67074 = c[0]; Value q2_67075 = c[1]; 
return ({ const Value t154773 = ({ Value t154767; t154767 = ({ const Value t154771 = ({ const Value t154770 = ({ const Value t154768 = G.all3_2327; ({ const Value t154769[] = {w_67074}; invoke(t154768, NM(147), SITE(102432), t154769, uint32_t(1)); }); }); if (t154770.none()) goto L154766; get(t154770, NM(616), SITE(102433)); }); ({ const Value t154772[] = {get(q2_67075, NM(1), SITE(102434))}; invoke(t154771, NM(147), SITE(102435), t154772, uint32_t(1)); }); }); L154766: t154767; }); truthy(t154773) ? t154773 : null; });
}
// pong 82743
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67715 = c[0]; 
(void)({ const Value t156014 = B8_67715; ({ const Value t156015[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t156014, NM(204), SITE(103025), t156015, uint32_t(5)); }); });
for (Walk t156016(listed({Value((-1.0)), Value(0.95)})); t156016.next();) { Value x_67716 = t156016.now();
(void)({ const Value t156017 = B8_67715; ({ const Value t156018[] = {listed({listed({x_67716, Value(0.0)}), listed({x_67716, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t156017, NM(195), SITE(103026), t156018, uint32_t(3)); }); });
}
(void)({ const Value t156019 = B8_67715; ({ const Value t156020[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2377, Value(0.03)}; invoke(t156019, NM(195), SITE(103027), t156020, uint32_t(3)); }); });
return undefined;
}
// function 83149
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value e_67926 = c[0]; 
return Value(!truthy(({ const Value t156576 = G.ONCE_2406; ({ const Value t156577[] = {element(e_67926, 0.0)}; invoke(t156576, NM(241), SITE(103405), t156577, uint32_t(1)); }); })));
}
// domePlace 83294
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value w_67983 = c[0]; Value d_67984 = c[1]; 
return ({ const Value t156639[] = {w_67983, add(TX(5382), Value(Jround(num(get(d_67984, NM(81), SITE(103451)))))), Value(function(w11109, "", 0, {d_67984, w_67983}, 2))}; call(G.remember_2420, undefined, t156639, uint32_t(3)); });
}
// r 83627
Value f11121(double i_68009, Value sd_68004) { Globals& G = *now_; 
return ({ const Value t156670[] = {sd_68004, Value(80.0), Value(i_68009)}; call(G.hash_29, undefined, t156670, uint32_t(3)); });
}
// seen 85411
Value w11179(const Call& c) { Globals& G = *now_; (void)c;     Value K_68158 = c[0]; 
return ({ const Value t156939 = ({ const Value t156938[] = {get(K_68158, NM(90), SITE(103682)), Value((num(get(K_68158, NM(88), SITE(103683))) - 30.0)), add(get(K_68158, NM(89), SITE(103684)), Value(30.0))}; call(G.locksNear_2323, undefined, t156938, uint32_t(3)); }); ({ const Value t156940[] = {Value(function(w11180, "", 1, {K_68158}, 2))}; invoke(t156939, NM(4), SITE(103685), t156940, uint32_t(1)); }); });
}
// function 85524
Value w11191(const Call& c) { (void)c;     Value p_68220 = c[0]; 
return ({ const Value t157124 = p_68220; ({ const Value t157125[] = {Value(0.0), Value(4.0)}; invoke(t157124, NM(187), SITE(103758), t157125, uint32_t(2)); }); });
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
// function 88439
Value w11414(const Call& c) { (void)c;   const Value c2_69397 = c.fn->held_()[0];   
return ({ const Value t160161 = c2_69397; invoke(t160161, NM(134), SITE(105518), nullptr, uint32_t(0)); });
}
// uni 92523
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value K_70905 = c[0]; Value i_70906 = c[1]; Value j_70907 = c[2]; 
bool summer3_70908 = (less(get(get(K_70905, NM(91), SITE(107228)), NM(70), SITE(107229)), Value(19.0), 1) || (less(({ const Value t163557[] = {K_70905}; call(G.dayOf2_2627, undefined, t163557, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t163558[] = {K_70905}; call(G.dayOf2_2627, undefined, t163558, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t163559 = object(5); copyInto(t163559, ({ const Value t163560 = K_70905; ({ const Value t163561[] = {add(Value((num(i_70906) * 5.0)), j_70907)}; invoke(t163560, NM(323), SITE(107230), t163561, uint32_t(1)); }); })); t163559->put(NM(102), (summer3_70908 ? TX(2196) : TX(7849))); t163559->put(NM(103), TX(7849)); t163559->put(NM(10), (truthy(Jmod(num(j_70907), 2.0)) ? TX(60) : ({ 0.0; undefined; }))); t163559->put(NM(119), TX(7850)); Value{t163559}; });
}
// mirror 92639
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K_70982 = c[0]; Value q2_70983 = c[1]; Value T4_70984 = c[2]; 
Value P14_70985 = ({ const Value t163772[] = {K_70982, T4_70984}; call(G.at7_2782, undefined, t163772, uint32_t(2)); }); Value f3_70986 = ({ const Value t163773[] = {K_70982}; call(G.near6_1913, undefined, t163773, uint32_t(1)); }); Value o_70987 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two6_70988 = (less(({ const Value t163774 = T4_70984; ({ const Value t163775[] = {Value(1.0)}; invoke(t163774, NM(97), SITE(107321), t163775, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t163776 = P14_70985; ({ const Value t163777[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t163778[] = {o_70987}; call(f3_70986, undefined, t163778, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_70985, NM(191), SITE(107322))))))}; invoke(t163776, NM(205), SITE(107323), t163777, uint32_t(3)); }); });
{ double e_70989 = 0.0;
for (; (e_70989 < two6_70988); (e_70989 = (e_70989 + 1.0))) {
{
double a2_70990 = ((two6_70988 == 1.0) ? 0.0 : (truthy(e_70989) ? 0.42 : (-0.42)));
(void)({ const Value t163780 = P14_70985; ({ const Value t163781[] = {Value(a2_70990), Value(2.9), Value(0.42), ({ const Value t163782[] = {o_70987}; call(f3_70986, undefined, t163782, uint32_t(1)); })}; invoke(t163780, NM(207), SITE(107324), t163781, uint32_t(4)); }); });
(void)({ const Value t163783 = P14_70985; ({ const Value t163784[] = {Value(a2_70990), Value(2.9), Value(0.35), ({ const Value t163785 = K_70982; ({ const Value t163786[] = {({ const Value t163787 = K_70982; ({ const Value t163788[] = {get(get(K_70982, NM(190), SITE(107325)), NM(238), SITE(107326)), ({ const Value t163789 = get(K_70982, NM(190), SITE(107327)); ({ const Value t163790[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t163789, NM(229), SITE(107328), t163790, uint32_t(1)); }); }), Value(0.4)}; invoke(t163787, NM(189), SITE(107329), t163788, uint32_t(3)); }); })}; invoke(t163785, NM(188), SITE(107330), t163786, uint32_t(1)); }); }), Value(false)}; invoke(t163783, NM(207), SITE(107331), t163784, uint32_t(5)); }); });
(void)({ const Value t163791 = P14_70985; ({ const Value t163792[] = {listed({listed({Value((a2_70990 - 0.33)), Value(2.8)}), listed({Value((a2_70990 + 0.33)), Value(2.86)}), listed({Value((a2_70990 + 0.2)), Value(2.62)}), listed({Value((a2_70990 - 0.2)), Value(2.6)})}), ({ const Value t163793 = K_70982; ({ const Value t163794[] = {({ const Value t163795 = K_70982; ({ const Value t163796[] = {get(get(K_70982, NM(190), SITE(107332)), NM(62), SITE(107333)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t163795, NM(189), SITE(107334), t163796, uint32_t(3)); }); })}; invoke(t163793, NM(188), SITE(107335), t163794, uint32_t(1)); }); }), Value(false)}; invoke(t163791, NM(203), SITE(107336), t163792, uint32_t(3)); }); });
}
} }
(void)({ const Value t163797 = P14_70985; ({ const Value t163798[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t163799[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_70986, undefined, t163799, uint32_t(1)); })}; invoke(t163797, NM(204), SITE(107337), t163798, uint32_t(5)); }); });
return undefined;
}
// one 95216
Value w11878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_72119 = c[0]; 
Value c2_72120 = get(get(self, NM(859), SITE(109037)), NM(99), SITE(109038)); double z_72121 = 150.0; double n3_72122 = 8.0; double T4_72123 = ({ double t166637 = G.TREE_2873; (t166637 * num(get(q2_72119, NM(148), SITE(109039)))); }); double high4_72124 = 10.0; double k_72125 = 2.0; double m3_72126 = ((T4_72123 / k_72125) / high4_72124); Value hour_72127 = get(self, NM(68), SITE(109040));
(void)({ const double t166638 = 12.4; set(self, NM(68), Value(t166638), SITE(109041)); t166638; });
(void)({ const Value t166639 = c2_72120; ({ const Value t166640[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t166639, NM(1008), SITE(109042), t166640, uint32_t(6)); }); });
(void)({ const Value t166641 = c2_72120; ({ const Value t166642[] = {Value(0.0), Value(0.0), Value(G.TREE_2873), Value(G.TREE_2873)}; invoke(t166641, NM(1687), SITE(109043), t166642, uint32_t(4)); }); });
(void)({ const Value t166643 = c2_72120; invoke(t166643, NM(54), SITE(109044), nullptr, uint32_t(0)); });
(void)({ const Value t166644 = Value(function(w11879, "", 0, {}, 2)); set(c2_72120, NM(254), t166644, SITE(109045)); t166644; });
{ Finally fin_166645([&] {
(void)eraseName(c2_72120, NM(254));
(void)({ const Value t166646 = c2_72120; invoke(t166646, NM(61), SITE(109046), nullptr, uint32_t(0)); });
(void)({ const Value t166647 = hour_72127; set(self, NM(68), t166647, SITE(109047)); t166647; });
});
try {
(void)({ const Value t166649 = self; ({ const Value t166650[] = {c2_72120, Value(1200.0), Value(900.0), made(SHAPE(1787), {({ const Value t166651 = get(self, NM(6), SITE(109048)); !t166651.none() ? t166651 : Value(0.0); }), Value(((m3_72126 * z_72121) / 30.0)), Value(1.0)}), Value(function(w11880, "", 1, {c2_72120, Value(n3_72122), Value(z_72121), q2_72119, Value(high4_72124), Value(k_72125)}, 2))}; invoke(t166649, NM(2540), SITE(109049), t166650, uint32_t(5)); }); });
}
 catch (Thrown& t166648) { (void)t166648; Value e_72139 = t166648.v;
(void)({ const Value t166652 = global(NM(2151), SITE(109050)); ({ const Value t166653[] = {TX(243), get(q2_72119, NM(18), SITE(109051)), get(e_72139, NM(2312), SITE(109052))}; invoke(t166652, NM(58), SITE(109053), t166653, uint32_t(3)); }); });
} }
(void)({ const Value t166654 = get(self, NM(278), SITE(109054)); ({ const Value t166655[] = {get(self, NM(2352), SITE(109055)), get(c2_72120, NM(1461), SITE(109056)), Value(({ double t166656 = Jmod(num(get(q2_72119, NM(86), SITE(109057))), 8.0); (t166656 * G.TREE_2873); })), Value(({ double t166657 = double(i32(num(get(q2_72119, NM(86), SITE(109058)))) >> (u32(3.0) & 31)); (t166657 * G.TREE_2873); })), Value(false)}; invoke(t166654, NM(134), SITE(109059), t166655, uint32_t(5)); }); });
return undefined;
}
// D9 95642
Value f11915(Value q2_72284, Value dx_72280, double n3_72282, Value dz_72281) { 
return listed({({ Value t166984 = element(q2_72284, 0.0); add(t166984, Value(((num(dx_72280) / n3_72282) * 2.6))); }), element(q2_72284, 1.0), ({ Value t166985 = element(q2_72284, 2.0); add(t166985, Value(((num(dz_72281) / n3_72282) * 2.6))); })});
}
// mix33 95700
Value w11920(const Call& c) { (void)c;     Value a2_72329 = c[0]; Value b_72330 = c[1]; Value t_72331 = c[2]; 
return ({ const Value t166992 = a2_72329; ({ const Value t166993[] = {Value(function(w11921, "", 2, {b_72330, t_72331}, 2))}; invoke(t166992, NM(41), SITE(109298), t166993, uint32_t(1)); }); });
}
// at11 96454
Value f11991(Value d_72708, double f3_72709, Value sc_72660, Value s2_72692, Value out7_72661, Box* p_72704, Value side7_72690, Value D9_72662) { Globals& G = *now_; 
(void)({ Value t167596 = p_72704->v; if (!truthy(t167596)) { t167596 = ({ const Value t167597 = sc_72660; ({ const Value t167598[] = {s2_72692, out7_72661}; invoke(t167597, NM(199), SITE(109721), t167598, uint32_t(2)); }); }); p_72704->v = t167596; } t167596; });
if ((less(side7_72690, Value(0.0), 1) && less(get(p_72704->v, NM(1655), SITE(109722)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_72710 = add(s2_72692, Value(f3_72709)); Value h4_72711 = f11988(p_72704->v, side7_72690, d_72708, sc_72660, D9_72662);
if ((less(side7_72690, Value(0.0), 0) && !equal(({ const Value t167599 = sc_72660; ({ const Value t167600[] = {X_72710, add(add(Value(30.0), get(p_72704->v, NM(1628), SITE(109723))), d_72708), h4_72711}; invoke(t167599, NM(1439), SITE(109724), t167600, uint32_t(3)); }); }), null))) {
return null;
}
Value o_72712 = ({ const Value t167601[] = {p_72704->v, Value((num(side7_72690) * num(add((less(side7_72690, Value(0.0), 0) ? get(p_72704->v, NM(1628), SITE(109725)) : get(p_72704->v, NM(1655), SITE(109726))), d_72708))))}; call(G.bow2_2864, undefined, t167601, uint32_t(2)); });
return listed({({ Value t167603 = ({ Value t167602 = get(p_72704->v, NM(0), SITE(109727)); add(t167602, Value((num(get(p_72704->v, NM(99), SITE(109728))) * num(o_72712)))); }); add(t167603, Value((num(get(p_72704->v, NM(86), SITE(109729))) * f3_72709))); }), Value(((num(h4_72711) - num(get(out7_72661, NM(33), SITE(109730)))) - 0.03)), Value(({ Value t167605 = ({ Value t167604 = get(p_72704->v, NM(74), SITE(109731)); add(t167604, Value((num(get(p_72704->v, NM(86), SITE(109732))) * num(o_72712)))); }); (num(t167605) - (num(get(p_72704->v, NM(99), SITE(109733))) * f3_72709)); })), d_72708});
}
// function 96699
Value w12034(const Call& c) { (void)c;     Value p_72926 = c[0]; Value q2_72927 = c[1]; 
return Value(({ Value t167881 = get(p_72926, NM(100), SITE(109993)); (num(t167881) - num(get(q2_72927, NM(100), SITE(109994)))); }));
}
// function 97189
Value w12191(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0];  Value f3_73658 = c[0]; 
return add(({ const Value t168890[] = {f3_73658}; call(o_73655, undefined, t168890, uint32_t(1)); }), Value(0.8));
}
// convex 98067
Value w12288(const Call& c) { (void)c;     Value p_74162 = c[0]; 
{ double i_74163 = 0.0;
for (; ({ double t169636 = i_74163; less(Value(t169636), lengthOf(p_74162, SITE(111210)), 0); }); (i_74163 = (i_74163 + 1.0))) {
{
Value a2_74164 = element(p_74162, i_74163); Value b_74165 = element(p_74162, ({ double t169637 = (i_74163 + 1.0); Jmod(t169637, num(lengthOf(p_74162, SITE(111211)))); })); Value c2_74166 = element(p_74162, ({ double t169638 = (i_74163 + 2.0); Jmod(t169638, num(lengthOf(p_74162, SITE(111212)))); }));
if ((({ double t169645 = ({ double t169641 = ({ Value t169639 = element(b_74165, 0.0); (num(t169639) - num(element(a2_74164, 0.0))); }); (t169641 * ({ Value t169640 = element(c2_74166, 1.0); (num(t169640) - num(element(b_74165, 1.0))); })); }); (t169645 - ({ double t169644 = ({ Value t169642 = element(b_74165, 1.0); (num(t169642) - num(element(a2_74164, 1.0))); }); (t169644 * ({ Value t169643 = element(c2_74166, 0.0); (num(t169643) - num(element(b_74165, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 98633
Value w12307(const Call& c) { (void)c;     Value v_74238 = c[0]; 
return Value(Jround((num(v_74238) * 6.0)));
}
// chute 98873
Value w12322(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_5867;
}
// travel 99327
Value w12351(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74313 = c[0]; Value u_74314 = c[1]; 
if (less(u_74314, get(c2_74313, NM(798), SITE(111381)), 0)) {
{
double s2_74315 = std::sin((((num(u_74314) / num(get(c2_74313, NM(798), SITE(111382)))) * M_PI) / 2.0));
(void)({ const double t169889 = (num(get(c2_74313, NM(232), SITE(111383))) * s2_74315); set(c2_74313, NM(193), Value(t169889), SITE(111384)); t169889; });
(void)({ const double t169890 = (num(get(c2_74313, NM(1738), SITE(111385))) * s2_74315); set(c2_74313, NM(154), Value(t169890), SITE(111386)); t169890; });
(void)({ const double t169891 = (num(get(c2_74313, NM(2513), SITE(111387))) * s2_74315); set(c2_74313, NM(192), Value(t169891), SITE(111388)); t169891; });
}
} else {
{
double w_74316 = (num(u_74314) - num(get(c2_74313, NM(798), SITE(111389)))); double tb_74317 = std::sqrt(({ double t169892 = (2.0 * num(get(c2_74313, NM(508), SITE(111390)))); (t169892 / (0.55 * G.G9_3047)); })); double q2_74318 = Jmin(w_74316, tb_74317);
(void)({ const double t169893 = (num(get(c2_74313, NM(1738), SITE(111391))) * 0.93); set(c2_74313, NM(154), Value(t169893), SITE(111392)); t169893; });
(void)({ const Value t169895 = ({ const Value t169894[] = {get(c2_74313, NM(2513), SITE(111393)), get(c2_74313, NM(882), SITE(111394)), Value((1.0 - std::exp(((-w_74316) * 5.0))))}; call(G.mix6_3049, undefined, t169894, uint32_t(3)); }); set(c2_74313, NM(192), t169895, SITE(111395)); t169895; });
(void)({ const double t169897 = ({ Value t169896 = get(c2_74313, NM(232), SITE(111396)); (num(t169896) - ((0.55 * G.G9_3047) * ((tb_74317 * q2_74318) - ((q2_74318 * q2_74318) / 2.0)))); }); set(c2_74313, NM(193), Value(t169897), SITE(111397)); t169897; });
}
}
return c2_74313;
}
// function 100526
Value w12470(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74903 = c[0]; 
return Value((({ Value t171299 = X_74897->v; less(t171299, Value((num(get(i_74903, NM(81), SITE(112483))) - 5.0)), 1); }) && ({ Value t171300 = X_74897->v; less(t171300, add(get(i_74903, NM(82), SITE(112484)), Value(5.0)), 0); })));
}
// P14 100635
Value f12486(Value X_75007, double k_75008, Value C3_74934, Value at11_74926, Value side7_74946, Value q2_74993) { 
Value p_75009 = ({ const Value t171458[] = {X_75007}; call(C3_74934, undefined, t171458, uint32_t(1)); });
return ({ const Value t171459[] = {p_75009, Value((num(side7_74946) * ({ double t171460 = (num(f12485(p_75009, side7_74946)) - 0.05); (t171460 + ((f12484(X_75007, q2_74993) + 0.05) * k_75008)); }))), add(get(p_75009, NM(176), SITE(112612)), Value(0.015))}; call(at11_74926, undefined, t171459, uint32_t(3)); });
}
// function 100731
Value w12504(const Call& c) { Globals& G = *now_; (void)c;   const Value g_75133 = c.fn->held_()[0]; const Value ch2_75096 = c.fn->held_()[1];  Value e_75134 = c[0]; 
return Value(({ double t171723 = std::fabs(({ Value t171722 = get(e_75134, NM(81), SITE(112863)); (num(t171722) - f12502(g_75133, ch2_75096)); })); less(Value(t171723), add(get(G.STOP_527, NM(127), SITE(112864)), Value(30.0)), 0); }));
}
// function 100760
Value w12508(const Call& c) { (void)c;     Value i_75159 = c[0]; 
return Value(((equal(get(i_75159, NM(9), SITE(112927)), TX(42)) || equal(get(i_75159, NM(9), SITE(112928)), TX(152))) || equal(get(i_75159, NM(9), SITE(112929)), TX(43))));
}
// pt 100828
Value f12521(Value x_75221, Value y_75222, Value S37_75215, Value out7_75175) { Globals& G = *now_; 
Value q3_75223 = ({ const Value t172062[] = {x_75221}; call(S37_75215, undefined, t172062, uint32_t(1)); }); Value o_75224 = ({ const Value t172063[] = {q3_75223, Value(G.SHOP2_2933)}; call(G.bow2_2864, undefined, t172063, uint32_t(2)); });
return listed({({ Value t172064 = get(q3_75223, NM(0), SITE(113340)); add(t172064, Value((num(get(q3_75223, NM(99), SITE(113341))) * num(o_75224)))); }), add(Value(({ Value t172065 = get(q3_75223, NM(176), SITE(113342)); (num(t172065) - num(get(out7_75175, NM(33), SITE(113343)))); })), y_75222), ({ Value t172066 = get(q3_75223, NM(74), SITE(113344)); add(t172066, Value((num(get(q3_75223, NM(86), SITE(113345))) * num(o_75224)))); })});
}
// function 101630
Value w12615(const Call& c) { (void)c;     Value n3_75802 = c[0]; 
return Value(double(i32(num(n3_75802)) | i32(0.0)));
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
// line5 102929
Value w12675(const Call& c) { (void)c;     Value P14_76042 = c[0]; Value l_76043 = restArgs(c, 1); 
for (Walk t173600(l_76043); t173600.next();) { Value d_76044 = t173600.now();
(void)({ const Value t173601 = P14_76042; ({ const Value t173602[] = {d_76044, Value(0.5), TX(2299), Value(0.75)}; invoke(t173601, NM(1709), SITE(114711), t173602, uint32_t(4)); }); });
}
return undefined;
}
// nose 103152
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76082 = c[0]; 
(void)({ Value t173783 = ({ const Value t173782[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3161, undefined, t173782, uint32_t(4)); }); f4036(P14_76082, t173783, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173784 = P14_76082; ({ const Value t173785[] = {({ const Value t173786[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3163, undefined, t173786, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173784, NM(1709), SITE(114763), t173785, uint32_t(4)); }); });
(void)({ const Value t173787 = P14_76082; ({ const Value t173788[] = {TX(1711), ({ const Value t173789[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3161, undefined, t173789, uint32_t(4)); })}; invoke(t173787, NM(217), SITE(114764), t173788, uint32_t(2)); }); });
Value d_76083 = ({ const Value t173790[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173790, uint32_t(7)); });
(void)({ const Value t173791[] = {P14_76082, d_76083, Value(56.0), Value(69.0)}; call(G.hole2_3187, undefined, t173791, uint32_t(4)); });
(void)({ const Value t173792[] = {P14_76082, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2318), Value(0.8)}; call(G.slats_3186, undefined, t173792, uint32_t(8)); });
(void)({ const Value t173793 = P14_76082; ({ const Value t173794[] = {d_76083, Value(1.1), TX(2336), Value(0.8)}; invoke(t173793, NM(156), SITE(114765), t173794, uint32_t(4)); }); });
(void)({ const Value t173795[] = {P14_76082, ({ const Value t173796[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173796, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173795, uint32_t(4)); });
(void)({ const Value t173797 = P14_76082; ({ const Value t173798[] = {({ const Value t173799[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3163, undefined, t173799, uint32_t(4)); }), TX(1408)}; invoke(t173797, NM(169), SITE(114766), t173798, uint32_t(2)); }); });
(void)f4048(P14_76082, 70.0, 32.0, 3.5);
return undefined;
}
// nose 107451
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76878 = c[0]; 
Value d_76879 = ({ const Value t178538[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3162, undefined, t178538, uint32_t(5)); });
(void)({ const Value t178539 = P14_76878; ({ const Value t178540[] = {d_76879, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t178539, NM(154), SITE(116202), t178540, uint32_t(2)); }); });
(void)({ const Value t178541 = P14_76878; ({ const Value t178542[] = {d_76879, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178541, NM(192), SITE(116203), t178542, uint32_t(4)); }); });
(void)({ const Value t178543 = P14_76878; ({ const Value t178544[] = {d_76879, Value(0.6), TX(1408), Value(0.8)}; invoke(t178543, NM(156), SITE(116204), t178544, uint32_t(4)); }); });
(void)({ const Value t178545 = P14_76878; ({ const Value t178546[] = {({ const Value t178547[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3163, undefined, t178547, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t178545, NM(169), SITE(116205), t178546, uint32_t(2)); }); });
(void)({ const Value t178548 = P14_76878; ({ const Value t178549[] = {({ const Value t178550[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3163, undefined, t178550, uint32_t(3)); }), TX(1551), Value(0.8)}; invoke(t178548, NM(169), SITE(116206), t178549, uint32_t(3)); }); });
(void)({ const Value t178551[] = {P14_76878, TX(166), ({ const Value t178552[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3162, undefined, t178552, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178551, uint32_t(3)); });
(void)({ const Value t178553[] = {P14_76878, TX(1711), ({ const Value t178554[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3162, undefined, t178554, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178553, uint32_t(3)); });
return undefined;
}
// bonnet 108637
Value w13081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77156 = c[0]; 
Value d_77157 = ({ const Value t180713[] = {TX(8781)}; call(G.s_3291, undefined, t180713, uint32_t(1)); });
(void)({ const Value t180714 = P14_77156; ({ const Value t180715[] = {d_77157}; invoke(t180714, NM(154), SITE(116925), t180715, uint32_t(1)); }); });
(void)({ const Value t180716 = P14_77156; ({ const Value t180717[] = {d_77157, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180716, NM(192), SITE(116926), t180717, uint32_t(4)); }); });
return undefined;
}
// tube6 110099
Value w13160(const Call& c) { (void)c;     Value P14_77676 = c[0]; Value d_77677 = c[1]; Value w_77678 = c[2]; Value col_77679 = c[3]; Value t183637 = c[4]; if (t183637.undef()) t183637 = Value(0.35); Value a2_77680 = t183637; 
(void)({ const Value t183638 = P14_77676; ({ const Value t183639[] = {d_77677, add(w_77678, Value(0.5)), TX(1408), Value(0.6)}; invoke(t183638, NM(1709), SITE(117949), t183639, uint32_t(4)); }); });
(void)({ const Value t183640 = P14_77676; ({ const Value t183641[] = {d_77677, w_77678, col_77679, Value(1.0)}; invoke(t183640, NM(1709), SITE(117950), t183641, uint32_t(4)); }); });
(void)({ const Value t183642 = P14_77676; ({ const Value t183643[] = {d_77677, Value((num(w_77678) * 0.3)), TX(1551), a2_77680}; invoke(t183642, NM(1709), SITE(117951), t183643, uint32_t(4)); }); });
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
// draw 111856
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77970 = c[0]; 
(void)({ const Value t187341 = P14_77970; ({ const Value t187342[] = {TX(9983), Value(1.0), TX(1407), Value(1.0)}; invoke(t187341, NM(1709), SITE(119172), t187342, uint32_t(4)); }); });
(void)({ const Value t187343 = P14_77970; ({ const Value t187344[] = {({ const Value t187345[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3320, undefined, t187345, uint32_t(4)); }), TX(1407)}; invoke(t187343, NM(169), SITE(119173), t187344, uint32_t(2)); }); });
(void)({ const Value t187346 = P14_77970; ({ const Value t187347[] = {({ const Value t187348[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3320, undefined, t187348, uint32_t(4)); }), Value(13.0), Value(24.0), listed({listed({Value(0.0), listed({Value(72.0), Value(84.0), Value(80.0)})}), listed({Value(0.45), listed({Value(110.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(140.0), Value(160.0), Value(172.0)})}), listed({Value(1.0), listed({Value(168.0), Value(188.0), Value(200.0)})})})}; invoke(t187346, NM(1710), SITE(119174), t187347, uint32_t(4)); }); });
(void)({ const Value t187349 = P14_77970; ({ const Value t187350[] = {({ const Value t187351[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3320, undefined, t187351, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187349, NM(1709), SITE(119175), t187350, uint32_t(4)); }); });
(void)({ const Value t187352[] = {P14_77970, ({ const Value t187353[] = {TX(9984)}; call(G.run4_3319, undefined, t187353, uint32_t(1)); }), Value(2.8), TX(1407), Value(0.7)}; call(G.tube6_3343, undefined, t187352, uint32_t(5)); });
(void)({ const Value t187354[] = {P14_77970, ({ const Value t187355[] = {TX(9985)}; call(G.run4_3319, undefined, t187355, uint32_t(1)); }), Value(1.1), TX(1407), Value(0.5)}; call(G.tube6_3343, undefined, t187354, uint32_t(5)); });
(void)({ const Value t187356 = P14_77970; ({ const Value t187357[] = {({ const Value t187358[] = {TX(9986)}; call(G.shut_3318, undefined, t187358, uint32_t(1)); }), TX(1407)}; invoke(t187356, NM(169), SITE(119176), t187357, uint32_t(2)); }); });
(void)({ const Value t187359 = P14_77970; ({ const Value t187360[] = {({ const Value t187361[] = {TX(9986)}; call(G.shut_3318, undefined, t187361, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187359, NM(1709), SITE(119177), t187360, uint32_t(4)); }); });
(void)({ const Value t187362[] = {P14_77970, TX(9987), Value(5.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187362, uint32_t(5)); });
(void)({ const Value t187363[] = {P14_77970, TX(9988), Value(5.6), TX(1407), Value(0.5)}; call(G.tube6_3343, undefined, t187363, uint32_t(5)); });
return undefined;
}
// D9 119462
Value f13541(double m3_80029, double w_80030, Value L2_80024) { Globals& G = *now_; 
return glue({TX(2295), ({ const Value t200925[] = {Value((m3_80029 - w_80030))}; call(G.N5_3479, undefined, t200925, uint32_t(1)); }), TX(25), ({ const Value t200926[] = {Value((num(L2_80024) - 31.0))}; call(G.N5_3479, undefined, t200926, uint32_t(1)); }), TX(2296), ({ const Value t200927[] = {Value((m3_80029 + w_80030))}; call(G.N5_3479, undefined, t200927, uint32_t(1)); }), TX(25), ({ const Value t200928[] = {Value((num(L2_80024) - 31.0))}; call(G.N5_3479, undefined, t200928, uint32_t(1)); }), TX(8002), ({ const Value t200929[] = {Value((m3_80029 + w_80030))}; call(G.N5_3479, undefined, t200929, uint32_t(1)); }), TX(25), ({ const Value t200930[] = {Value((num(L2_80024) - 20.0))}; call(G.N5_3479, undefined, t200930, uint32_t(1)); }), TX(183), ({ const Value t200931[] = {Value(m3_80029)}; call(G.N5_3479, undefined, t200931, uint32_t(1)); }), TX(25), ({ const Value t200932[] = {Value((num(L2_80024) - 19.0))}; call(G.N5_3479, undefined, t200932, uint32_t(1)); }), TX(8002), ({ const Value t200933[] = {Value((m3_80029 - w_80030))}; call(G.N5_3479, undefined, t200933, uint32_t(1)); }), TX(25), ({ const Value t200934[] = {Value((num(L2_80024) - 20.0))}; call(G.N5_3479, undefined, t200934, uint32_t(1)); }), TX(183), ({ const Value t200935[] = {Value((m3_80029 - w_80030))}; call(G.N5_3479, undefined, t200935, uint32_t(1)); }), TX(25), ({ const Value t200936[] = {Value((num(L2_80024) - 31.0))}; call(G.N5_3479, undefined, t200936, uint32_t(1)); }), TX(2297)});
}
// draw 119655
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80153 = c[0]; Value L2_80154 = c[1]; Value X_80155 = c[2]; 
const Value t201253 = listOf(({ const Value t201252[] = {P14_80153, L2_80154, X_80155, made(SHAPE(1895), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3483, undefined, t201252, uint32_t(4)); })); Value x_80156 = element(t201253, 0.0); Value y_80157 = element(t201253, 1.0);
(void)({ const Value t201254[] = {P14_80153, ({ const Value t201255[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_80157) - 3.0)), Value(0.0)}; call(G.two5_3491, undefined, t201255, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3485, undefined, t201254, uint32_t(4)); });
(void)({ const Value t201256 = P14_80153; ({ const Value t201257[] = {glue({TX(2313), ({ const Value t201258[] = {Value((num(L2_80154) * 0.13))}; call(G.N5_3479, undefined, t201258, uint32_t(1)); }), TX(12587), ({ const Value t201259[] = {Value((num(L2_80154) * 0.13))}; call(G.N5_3479, undefined, t201259, uint32_t(1)); }), TX(11703), ({ const Value t201260[] = {Value((num(y_80157) - 4.0))}; call(G.N5_3479, undefined, t201260, uint32_t(1)); }), TX(2316), ({ const Value t201261[] = {Value((num(y_80157) - 4.0))}; call(G.N5_3479, undefined, t201261, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.7)}; invoke(t201256, NM(1709), SITE(124229), t201257, uint32_t(4)); }); });
Value q2_80158 = ({ const Value t201262[] = {Value((num(L2_80154) - 40.0))}; call(X_80155, undefined, t201262, uint32_t(1)); });
(void)({ const Value t201263[] = {P14_80153, Value((num(q2_80158) * 0.52)), Value((num(q2_80158) * 0.9)), Value((num(L2_80154) - 76.0)), Value((num(L2_80154) - 44.0))}; call(G.lid4_3489, undefined, t201263, uint32_t(5)); });
(void)({ x_80156; undefined; });
return undefined;
}
// FS 121299
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value out7_81032 = c[0]; Value body3_81033 = c[1]; 
return glue({TX(12615), G.COMMON_3553, TX(183), ({ const Value t203464 = out7_81032; ({ const Value t203465[] = {regex(TX(12617), "g"), TX(1406)}; invoke(t203464, NM(1497), SITE(126066), t203465, uint32_t(2)); }); }), TX(12620), body3_81033});
}
// settle 122120
Value w13801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t204662 = c[0]; if (t204662.undef()) t204662 = Value(9000.0); Value ms_81492 = t204662; 
Value t_81493 = ({ const Value t204663 = global(NM(997), SITE(127097)); invoke(t204663, NM(907), SITE(127098), nullptr, uint32_t(0)); }); Value M6_81494 = get(self, NM(1698), SITE(127099));
do {
{
(void)({ const Value t204664 = M6_81494; ({ const Value t204665[] = {Value(1000000000.0), Value(200.0)}; invoke(t204664, NM(370), SITE(127100), t204665, uint32_t(2)); }); });
}
} while (truthy(({ const Value t204668 = ({ const Value t204666 = get(M6_81494, NM(1577), SITE(127101)); truthy(t204666) ? t204666 : lengthOf(get(M6_81494, NM(524), SITE(127102)), SITE(127103)); }); !truthy(t204668) ? t204668 : Value(less(Value((num(({ const Value t204667 = global(NM(997), SITE(127104)); invoke(t204667, NM(907), SITE(127105), nullptr, uint32_t(0)); })) - num(t_81493))), ms_81492, 0)); })));
return undefined;
}
// shade 122689
Value w13855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_81812 = c[0]; Value turn4_81813 = c[1]; Value sh2_81814 = c[2]; Value k_81815 = c[3]; 
Value gl_81816 = get(self, NM(278), SITE(128254)); Value g_81817 = get(gl_81816, NM(192), SITE(128255)); Value l_81818 = get(self, NM(3068), SITE(128256)); double X_81819 = (num(get(sh2_81814, NM(32), SITE(128257))) * 0.66); double Z5_81820 = (num(get(sh2_81814, NM(11), SITE(128258))) * 0.56); Value C3_81821 = listed({Value(0.02), Value(0.022), Value(0.025), k_81815});
double j_81822 = 0.0;
for (Walk t205822(G.CORN2_3595); t205822.next();) { const Value t205823 = listOf(t205822.now()); Value u_81823 = element(t205823, 0.0); Value v_81824 = element(t205823, 1.0);
for (Walk t205824(listed({Value(0.0)})); t205824.next();) { Value q2_81825 = t205824.now();
{
double x_81826 = (num(u_81823) * X_81819); double z_81827 = (num(v_81824) * Z5_81820);
(void)({ q2_81825; undefined; });
(void)({ double t205829 = ({ const double t205827 = j_81822; j_81822 = (t205827 + 1.0); t205827; }); ({ const Value t205828 = ({ Value t205826 = ({ Value t205825 = element(at11_81812, 0.0); add(t205825, Value((num(element(turn4_81813, 0.0)) * x_81826))); }); add(t205826, Value((num(element(turn4_81813, 8.0)) * z_81827))); }); put(l_81818, Value(t205829), t205828); t205828; }); });
(void)({ double t205834 = ({ const double t205832 = j_81822; j_81822 = (t205832 + 1.0); t205832; }); ({ const Value t205833 = ({ Value t205831 = ({ Value t205830 = add(element(at11_81812, 1.0), Value(0.03)); add(t205830, Value((num(element(turn4_81813, 1.0)) * x_81826))); }); add(t205831, Value((num(element(turn4_81813, 9.0)) * z_81827))); }); put(l_81818, Value(t205834), t205833); t205833; }); });
(void)({ double t205839 = ({ const double t205837 = j_81822; j_81822 = (t205837 + 1.0); t205837; }); ({ const Value t205838 = ({ Value t205836 = ({ Value t205835 = element(at11_81812, 2.0); add(t205835, Value((num(element(turn4_81813, 2.0)) * x_81826))); }); add(t205836, Value((num(element(turn4_81813, 10.0)) * z_81827))); }); put(l_81818, Value(t205839), t205838); t205838; }); });
(void)({ const Value t205841 = u_81823; put(l_81818, Value(({ const double t205840 = j_81822; j_81822 = (t205840 + 1.0); t205840; })), t205841); t205841; });
(void)({ const Value t205843 = v_81824; put(l_81818, Value(({ const double t205842 = j_81822; j_81822 = (t205842 + 1.0); t205842; })), t205843); t205843; });
for (Walk t205844(C3_81821); t205844.next();) { Value c2_81828 = t205844.now();
(void)({ const Value t205846 = c2_81828; put(l_81818, Value(({ const double t205845 = j_81822; j_81822 = (t205845 + 1.0); t205845; })), t205846); t205846; });
}
}
}
}
(void)({ const Value t205847 = g_81817; ({ const Value t205848[] = {Value(false)}; invoke(t205847, NM(1677), SITE(128259), t205848, uint32_t(1)); }); });
(void)({ const Value t205849 = gl_81816; ({ const Value t205850[] = {TX(2291)}; invoke(t205849, NM(568), SITE(128260), t205850, uint32_t(1)); }); });
(void)({ const Value t205851 = g_81817; ({ const Value t205852[] = {element(get(get(get(get(gl_81816, NM(571), SITE(128261)), NM(59), SITE(128262)), NM(818), SITE(128263)), NM(6), SITE(128264)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t205851, NM(1678), SITE(128265), t205852, uint32_t(4)); }); });
(void)({ const Value t205853 = gl_81816; ({ const Value t205854[] = {TX(2291), l_81818, Value(j_81822)}; invoke(t205853, NM(757), SITE(128266), t205854, uint32_t(3)); }); });
(void)({ const Value t205855 = gl_81816; ({ const Value t205856[] = {TX(2291), l_81818, Value(j_81822)}; invoke(t205855, NM(757), SITE(128267), t205856, uint32_t(3)); }); });
(void)({ const Value t205857 = g_81817; ({ const Value t205858[] = {Value(true)}; invoke(t205857, NM(1677), SITE(128268), t205858, uint32_t(1)); }); });
return undefined;
}
// css5 122750
Value w13862(const Call& c) { (void)c;     Value v_81852 = c[0]; Value t205908 = c[1]; if (t205908.undef()) t205908 = Value(1.0); Value a2_81853 = t205908; 
return glue({TX(73), ({ const Value t205909 = v_81852; ({ const Value t205910[] = {Value(function(w13863, "", 1, {}, 2))}; invoke(t205909, NM(41), SITE(128322), t205910, uint32_t(1)); }); }), TX(25), a2_81853, TX(74)});
}
// icon 122841
Value w13883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_81932 = c[0]; Value x_81933 = c[1]; Value y_81934 = c[2]; Value h4_81935 = c[3]; Value c2_81936 = c[4]; 
if (((num(h4_81935) * num(get(self, NM(3120), SITE(128375)))) < 6.5)) {
return undefined;
}
(void)({ Value t205998 = get(self, NM(0), SITE(128378)); ({ const Value t205997 = ({ const Value t205996 = TX(70); set(get(self, NM(0), SITE(128376)), NM(129), t205996, SITE(128377)); t205996; }); set(t205998, NM(130), t205997, SITE(128379)); t205997; }); });
(void)({ const Value t205999 = c2_81936; set(get(self, NM(0), SITE(128380)), NM(131), t205999, SITE(128381)); t205999; });
(void)({ Value t206002 = get(self, NM(0), SITE(128383)); ({ const double t206001 = ({ double t206000 = (num(h4_81935) * 0.1); Jmax(t206000, (0.7 / num(get(self, NM(3120), SITE(128382))))); }); set(t206002, NM(135), Value(t206001), SITE(128384)); t206001; }); });
(void)({ const Value t206003 = G.icons_3621; const Value t206004 = element(t206003, k_81932); ({ const Value t206005[] = {self, x_81933, y_81934, h4_81935, c2_81936, Value(({ double t206006 = (num(h4_81935) * 0.1); Jmax(t206006, (0.7 / num(get(self, NM(3120), SITE(128385))))); }))}; call(t206004, t206003, t206005, uint32_t(6)); }); });
(void)({ const Value t206007 = TX(647); set(get(self, NM(0), SITE(128386)), NM(130), t206007, SITE(128387)); t206007; });
(void)({ const Value t206008 = TX(1326); set(get(self, NM(0), SITE(128388)), NM(129), t206008, SITE(128389)); t206008; });
return undefined;
}
// a2 123043
Value f13900(double f3_82028) { Globals& G = *now_; 
return ({ const Value t206164[] = {({ const Value t206165[] = {Value((-92.0)), Value(92.0), Value(f3_82028)}; call(G.mix8_3598, undefined, t206165, uint32_t(3)); })}; call(G.rad_3599, undefined, t206164, uint32_t(1)); });
}
// ring 123829
Value w13987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82498 = c[0]; Value t207184 = c[1]; if (t207184.undef()) t207184 = Value(0.4); Value w_82499 = t207184; Value t207185 = c[2]; if (t207185.undef()) t207185 = TX(1408); Value col_82500 = t207185; Value t207186 = c[3]; if (t207186.undef()) t207186 = Value(0.8); Value a2_82501 = t207186; Value t207187 = c[4]; if (t207187.undef()) t207187 = Value(0.0); Value o_82502 = t207187; 
(void)({ const Value t207188 = get(self, NM(601), SITE(129448)); ({ const Value t207189[] = {({ const Value t207190 = self; ({ const Value t207191[] = {t_82498, Value(true), o_82502}; invoke(t207190, NM(755), SITE(129449), t207191, uint32_t(3)); }); }), w_82499, col_82500, a2_82501}; invoke(t207188, NM(156), SITE(129450), t207189, uint32_t(4)); }); });
return undefined;
}
// base9 123894
Value w14004(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value vf_82578 = c.fn->held_()[0]; const Value uf_82577 = c.fn->held_()[1]; const Value wf_82581 = c.fn->held_()[2];  Value u_82595 = c[0]; 
return Value((num(({ const Value t207361[] = {vf_82578, ({ const Value t207362 = self; ({ const Value t207363[] = {u_82595}; invoke(t207362, NM(38), SITE(129538), t207363, uint32_t(1)); }); }), Value(Jmin(1.0, Jmax(0.0, ((num(u_82595) - num(uf_82577)) / num(wf_82581)))))}; call(G.mix9_3640, undefined, t207361, uint32_t(3)); })) - 0.4));
}
// door 124166
Value w14030(const Call& c) { (void)c;     Value D9_82698 = c[0]; 
(void)({ const Value t207716 = D9_82698; ({ const Value t207717[] = {TX(12777), Value(0.5), TX(1408), Value(0.7)}; invoke(t207716, NM(156), SITE(129734), t207717, uint32_t(4)); }); });
(void)({ const Value t207718 = D9_82698; ({ const Value t207719[] = {TX(12778), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t207718, NM(154), SITE(129735), t207719, uint32_t(2)); }); });
(void)({ const Value t207720 = D9_82698; ({ const Value t207721[] = {TX(12778), listed({listed({Value(0.0), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.35)})})}; invoke(t207720, NM(192), SITE(129736), t207721, uint32_t(2)); }); });
(void)({ const Value t207722 = D9_82698; ({ const Value t207723[] = {TX(12778), Value(0.4), TX(1408), Value(0.7)}; invoke(t207722, NM(306), SITE(129737), t207723, uint32_t(4)); }); });
(void)({ const Value t207724 = D9_82698; ({ const Value t207725[] = {({ const Value t207726 = D9_82698; ({ const Value t207727[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t207726, NM(204), SITE(129738), t207727, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207724, NM(154), SITE(129739), t207725, uint32_t(2)); }); });
(void)({ const Value t207728 = D9_82698; ({ const Value t207729[] = {({ const Value t207730 = D9_82698; ({ const Value t207731[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t207730, NM(204), SITE(129740), t207731, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t207728, NM(154), SITE(129741), t207729, uint32_t(4)); }); });
(void)({ const Value t207732 = D9_82698; ({ const Value t207733[] = {TX(12779), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t207732, NM(154), SITE(129742), t207733, uint32_t(4)); }); });
(void)({ const Value t207734 = D9_82698; ({ const Value t207735[] = {TX(12780), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t207734, NM(156), SITE(129743), t207735, uint32_t(5)); }); });
(void)({ const Value t207736 = D9_82698; ({ const Value t207737[] = {({ const Value t207738 = D9_82698; ({ const Value t207739[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t207738, NM(40), SITE(129744), t207739, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207736, NM(154), SITE(129745), t207737, uint32_t(2)); }); });
(void)({ const Value t207740 = D9_82698; ({ const Value t207741[] = {({ const Value t207742 = D9_82698; ({ const Value t207743[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t207742, NM(40), SITE(129746), t207743, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.35)}; invoke(t207740, NM(306), SITE(129747), t207741, uint32_t(4)); }); });
(void)({ const Value t207744 = D9_82698; ({ const Value t207745[] = {TX(12781), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207744, NM(154), SITE(129748), t207745, uint32_t(2)); }); });
(void)({ const Value t207746 = D9_82698; ({ const Value t207747[] = {TX(12781), Value(0.35), TX(1408), Value(0.7)}; invoke(t207746, NM(306), SITE(129749), t207747, uint32_t(4)); }); });
return undefined;
}
// door 124235
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82717 = c[0]; 
(void)({ const Value t207819 = D9_82717; ({ const Value t207820[] = {TX(12787), Value(0.5), TX(1408), Value(0.7)}; invoke(t207819, NM(156), SITE(129783), t207820, uint32_t(4)); }); });
Value I2_82718 = TX(12788);
(void)({ const Value t207821 = D9_82717; ({ const Value t207822[] = {I2_82718, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t207821, NM(154), SITE(129784), t207822, uint32_t(2)); }); });
(void)({ const Value t207823 = D9_82717; ({ const Value t207824[] = {I2_82718, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207823, NM(192), SITE(129785), t207824, uint32_t(2)); }); });
(void)({ const Value t207825 = D9_82717; ({ const Value t207826[] = {I2_82718, Value(0.4), TX(1408), Value(0.7)}; invoke(t207825, NM(306), SITE(129786), t207826, uint32_t(4)); }); });
(void)({ const Value t207827[] = {D9_82717, Value(5.0), Value(10.0)}; call(G.opener_3650, undefined, t207827, uint32_t(3)); });
(void)({ const Value t207828 = D9_82717; ({ const Value t207829[] = {TX(12789), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t207828, NM(154), SITE(129787), t207829, uint32_t(4)); }); });
(void)({ const Value t207830 = D9_82717; ({ const Value t207831[] = {TX(12790), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t207830, NM(156), SITE(129788), t207831, uint32_t(5)); }); });
(void)({ const Value t207832 = D9_82717; ({ const Value t207833[] = {({ const Value t207834 = D9_82717; ({ const Value t207835[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t207834, NM(204), SITE(129789), t207835, uint32_t(5)); }); }), TX(1408), Value(0.8), Value(5.4)}; invoke(t207832, NM(154), SITE(129790), t207833, uint32_t(4)); }); });
(void)({ const Value t207836[] = {D9_82717, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_3649, undefined, t207836, uint32_t(4)); });
return undefined;
}
// door 124393
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82740 = c[0]; 
Value I2_82741 = TX(12816); Value M6_82742 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t207993 = D9_82740; ({ const Value t207994[] = {I2_82741, M6_82742}; invoke(t207993, NM(192), SITE(129864), t207994, uint32_t(2)); }); });
(void)({ const Value t207995 = D9_82740; ({ const Value t207996[] = {I2_82741, Value(0.6), TX(2336), Value(0.85)}; invoke(t207995, NM(306), SITE(129865), t207996, uint32_t(4)); }); });
(void)({ const Value t207997 = D9_82740; ({ const Value t207998[] = {({ const Value t207999 = D9_82740; ({ const Value t208000[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t207999, NM(40), SITE(129866), t208000, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t207997, NM(154), SITE(129867), t207998, uint32_t(4)); }); });
(void)({ const Value t208001 = D9_82740; ({ const Value t208002[] = {TX(12817), Value(1.7), TX(1407), Value(1.0), Value(3.0)}; invoke(t208001, NM(156), SITE(129868), t208002, uint32_t(5)); }); });
(void)({ const Value t208003 = D9_82740; ({ const Value t208004[] = {TX(12818), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208003, NM(156), SITE(129869), t208004, uint32_t(5)); }); });
(void)({ const Value t208005[] = {D9_82740, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_3648, undefined, t208005, uint32_t(5)); });
(void)({ const Value t208006 = D9_82740; ({ const Value t208007[] = {TX(12819), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t208006, NM(154), SITE(129870), t208007, uint32_t(4)); }); });
(void)({ const Value t208008 = D9_82740; ({ const Value t208009[] = {TX(12820), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t208008, NM(156), SITE(129871), t208009, uint32_t(5)); }); });
{ double i_82743 = 0.0;
for (; (i_82743 < 6.0); (i_82743 = (i_82743 + 1.0))) {
(void)({ const Value t208011 = D9_82740; ({ const Value t208012[] = {listed({listed({Value(4.0), Value((30.0 + (i_82743 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_82743 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t208011, NM(156), SITE(129872), t208012, uint32_t(4)); }); });
} }
(void)({ const Value t208013 = D9_82740; ({ const Value t208014[] = {TX(12821), Value(0.4), TX(2336), Value(0.5)}; invoke(t208013, NM(306), SITE(129873), t208014, uint32_t(4)); }); });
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
// function 125636
Value w14140(const Call& c) { (void)c;   const Value C3_83053 = c.fn->held_()[0]; const double mid6_83055 = num(c.fn->held_()[1]); Box* q2_83051 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_83050 = c.fn->held_()[3];  Value c2_83083 = c[0]; 
return Value((equal(get(c2_83083, NM(107), SITE(130843)), TX(12669)) && (equal(get(C3_83053, NM(77), SITE(130852)), TX(32)) ? ({ double t209625 = (mid6_83055 + ({ double t209624 = ({ Value t209623 = get(c2_83083, NM(0), SITE(130844)); (num(t209623) - num(get(c2_83083, NM(97), SITE(130845)))); }); (t209624 * num(get(q2_83051->v, NM(107), SITE(130846)))); })); (t209625 < (num(get(box10_83050, NM(32), SITE(130847))) * 0.44)); }) : ({ double t209628 = (mid6_83055 + ({ Value t209627 = ({ Value t209626 = get(c2_83083, NM(0), SITE(130848)); add(t209626, get(c2_83083, NM(97), SITE(130849))); }); (num(t209627) * num(get(q2_83051->v, NM(107), SITE(130850)))); })); (t209628 > (num(get(box10_83050, NM(32), SITE(130851))) * 0.56)); }))));
}
// bench 126027
Value w14187(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_3740;
}
// function 126588
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83398 = c[0]; 
{ double n3_83399 = 0.0;
for (; (n3_83399 < 4.0); (n3_83399 = (n3_83399 + 1.0))) {
(void)({ const Value t210315 = p3_83398; ({ const Value t210316[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t210317 = n3_83399; (t210317 * G.TAU58_3700); }) / 4.0)) * 0.11)), Value((std::sin((({ double t210318 = n3_83399; (t210318 * G.TAU58_3700); }) / 4.0)) * 0.11))})}), TX(2396), Value(0.02)}; invoke(t210315, NM(156), SITE(131275), t210316, uint32_t(3)); }); });
} }
return undefined;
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
// next 127886
Value w14453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211658 = get(self, NM(80), SITE(131955)); ({ const Value t211659[] = {get(self, NM(81), SITE(131956))}; invoke(t211658, NM(150), SITE(131957), t211659, uint32_t(1)); }); });
(void)({ const Value t211660 = get(self, NM(0), SITE(131958)); set(self, NM(297), t211660, SITE(131959)); t211660; });
(void)({ const Value t211661 = get(self, NM(613), SITE(131960)); set(self, NM(3171), t211661, SITE(131961)); t211661; });
({ const Value t211662 = self; const Value t211664 = get(t211662, NM(107), SITE(131962)); const double t211665 = (num(t211664) + 1.0); set(t211662, NM(107), Value(t211665), SITE(131963)); t211665; });
(void)({ const double t211666 = 0.0; set(self, NM(93), Value(t211666), SITE(131964)); t211666; });
Value p_83944 = ({ const Value t211668 = ({ Value t211667 = get(self, NM(524), SITE(131965)); element(t211667, get(self, NM(107), SITE(131966))); }); set(self, NM(571), t211668, SITE(131967)); t211668; });
if (truthy(({ const Value t211669 = p_83944; !truthy(t211669) ? t211669 : Value(equal(get(p_83944, NM(886), SITE(131968)), TX(49))); }))) {
(void)({ const Value t211670 = self; ({ const Value t211671[] = {p_83944}; invoke(t211670, NM(418), SITE(131969), t211671, uint32_t(1)); }); });
}
return undefined;
}
// hit 128584
Value w14489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_84114 = c[0]; 
if (truthy(({ const Value t212197 = get(self, NM(82), SITE(132486)); !truthy(t212197) ? t212197 : Value((std::fabs(({ Value t212196 = get(self, NM(82), SITE(132487)); (num(t212196) - num(get(self, NM(507), SITE(132488)))); })) < 6.0)); }))) {
(void)({ const Value t212198 = get(self, NM(82), SITE(132489)); set(self, NM(507), t212198, SITE(132490)); t212198; });
}
bool bike_84115 = equal(get(self, NM(9), SITE(132491)), TX(1209));
(void)({ const Value t212201 = ({ Obj* t212199 = object(7); copyInto(t212199, ({ const Value t212200[] = {kmh_84114, get(self, NM(9), SITE(132492))}; call(G.blow_3065, undefined, t212200, uint32_t(2)); })); t212199->put(NM(2693), Value(0.0)); t212199->put(NM(72), listed({call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0))})); t212199->put(NM(2654), Value(false)); t212199->put(NM(730), Value(false)); t212199->put(NM(565), Value((-1.0))); t212199->put(NM(59), Value((bike_84115 || equal(get(self, NM(9), SITE(132493)), TX(3597))))); Value{t212199}; }); set(self, NM(2003), t212201, SITE(132494)); t212201; });
if (truthy(({ const bool t212202 = bike_84115; !t212202 ? Value(t212202) : get(get(self, NM(2003), SITE(132495)), NM(1838), SITE(132496)); }))) {
(void)({ const Value t212203 = self; invoke(t212203, NM(3209), SITE(132497), nullptr, uint32_t(0)); });
}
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
// function 130507
Value w14611(const Call& c) { (void)c;     Value v_85119 = c[0]; 
return Value((num(v_85119) / 255.0));
}
// blaze 130692
Value w14623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85310 = c[0]; Value q2_85311 = c[1]; Value time_85312 = c[2]; Value in__85313 = c[3]; 
Value f3_85314 = get(self, NM(1211), SITE(135495));
if (less(f3_85314, Value(0.02), 0)) {
return undefined;
}
double m3_85315 = 70.0; double W6_85316 = 256.0; double H5_85317 = 256.0;
(void)({ const Value t215732 = self; ({ const Value t215733[] = {A3_85310, TX(4735), Value(W6_85316), Value(H5_85317), Value(m3_85315), Value(function(w14624, "", 1, {Value(W6_85316), Value(H5_85317), Value(m3_85315), f3_85314, time_85312, self}, 2)), ({ const Value t215734 = self; ({ const Value t215735[] = {A3_85310, q2_85311, ({ const Value t215736 = self; invoke(t215736, NM(1780), SITE(135496), nullptr, uint32_t(0)); }), get(get(self, NM(571), SITE(135497)), NM(77), SITE(135498)), Value((({ Value t215741 = get(get(self, NM(99), SITE(135499)), NM(155), SITE(135500)); (num(t215741) * (0.52 - (0.2 * num(({ const Value t215740 = ({ Value t215738; t215738 = ({ const Value t215739 = get(get(self, NM(484), SITE(135501)), NM(2003), SITE(135502)); if (t215739.none()) goto L215737; get(t215739, NM(2693), SITE(135503)); }); L215737: t215738; }); truthy(t215740) ? t215740 : Value(0.0); }))))); }) - (4.0 / m3_85315)))}; invoke(t215734, NM(6), SITE(135504), t215735, uint32_t(5)); }); }), null, ({ const Value t215742 = in__85313; truthy(t215742) ? t215742 : Value(true); })}; invoke(t215732, NM(1653), SITE(135505), t215733, uint32_t(9)); }); });
return undefined;
}
// function 131531
Value w14704(const Call& c) { (void)c;     Value g_85655 = c[0]; 
return ({ const Value t216846 = get(g_85655, NM(1363), SITE(136719)); ({ const Value t216847[] = {Value(function(w14705, "", 1, {}, 2))}; invoke(t216846, NM(41), SITE(136720), t216847, uint32_t(1)); }); });
}
// pick 132865
Value w14847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_86029 = c[0]; Value want_86030 = c[1]; Value many4_86031 = c[2]; Value t218416 = c[3]; if (t218416.undef()) t218416 = add(({ const Value t218417 = get(self, NM(3329), SITE(138241)); truthy(t218417) ? t218417 : Value(1.0); }), Value(1.0)); Value most_86032 = t218416; 
double top2_86033 = (0.36 + (0.7 * num(get(self, NM(1010), SITE(138242))))); Value S37_86034 = ({ const Value t218418 = get(self, NM(3329), SITE(138243)); truthy(t218418) ? t218418 : Value(1.0); }); Value L2_86035 = ({ const Value t218419 = element(get(self, NM(1752), SITE(138244)), g_86029); ({ const Value t218420[] = {Value(function(w14848, "", 1, {Value(top2_86033), many4_86031, most_86032, want_86030, S37_86034, self}, 2))}; invoke(t218419, NM(4), SITE(138245), t218420, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86035, SITE(138246)))) {
return null;
}
Value has8_86036 = ({ const Value t218421[] = {({ const Value t218422 = element(get(self, NM(522), SITE(138247)), g_86029); truthy(t218422) ? t218422 : Value(array()); })}; construct(global(NM(428), SITE(138248)), t218421, uint32_t(1)); }); Value w_86037 = ({ const Value t218423 = L2_86035; ({ const Value t218424[] = {Value(function(w14849, "", 1, {want_86030, has8_86036, self}, 2))}; invoke(t218423, NM(41), SITE(138249), t218424, uint32_t(1)); }); });
double r_86038 = ({ Value t218428 = ({ const Value t218425 = self; invoke(t218425, NM(1274), SITE(138250), nullptr, uint32_t(0)); }); (num(t218428) * num(({ const Value t218426 = w_86037; ({ const Value t218427[] = {Value(function(w14850, "", 2, {}, 2)), Value(0.0)}; invoke(t218426, NM(473), SITE(138251), t218427, uint32_t(2)); }); }))); }); double i_86039 = 0.0;
while ((({ double t218429 = i_86039; (t218429 < (num(lengthOf(w_86037, SITE(138252))) - 1.0)); }) && ((r_86038 = ({ double t218430 = r_86038; (t218430 - num(element(w_86037, i_86039))); })) > 0.0))) {
(i_86039 = (i_86039 + 1.0));
}
Value c2_86040 = element(L2_86035, i_86039);
(void)({ Value t218432 = get(self, NM(2676), SITE(138254)); Value t218433 = get(c2_86040, NM(1), SITE(138255)); ({ const Value t218431 = get(self, NM(304), SITE(138253)); put(t218432, t218433, t218431); t218431; }); });
if (truthy(element(get(self, NM(522), SITE(138256)), g_86029))) {
(void)({ Value t218437 = get(self, NM(522), SITE(138259)); ({ const Value t218436 = ({ const Value t218434 = element(get(self, NM(522), SITE(138257)), g_86029); ({ const Value t218435[] = {Value(function(w14851, "", 1, {c2_86040}, 2))}; invoke(t218434, NM(4), SITE(138258), t218435, uint32_t(1)); }); }); put(t218437, g_86029, t218436); t218436; }); });
}
return c2_86040;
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
// function 133255
Value w14914(const Call& c) { (void)c;     Value e_86221 = c[0]; 
return Value((({ double t219151 = ({ Value t219148 = ({ Value t219146 = ({ Value t219142 = ({ const Value t219138 = e_86221; ({ const Value t219139[] = {TX(97)}; invoke(t219138, NM(6), SITE(138948), t219139, uint32_t(1)); }); }); add(t219142, Value((0.6 * num(({ const Value t219140 = e_86221; ({ const Value t219141[] = {Value(700.0)}; invoke(t219140, NM(173), SITE(138949), t219141, uint32_t(1)); }); }))))); }); add(t219146, Value(({ double t219145 = (0.4 * num(({ const Value t219143 = e_86221; ({ const Value t219144[] = {TX(1617)}; invoke(t219143, NM(6), SITE(138950), t219144, uint32_t(1)); }); }))); (t219145 * double(equal(get(e_86221, NM(62), SITE(138951)), TX(19)))); }))); }); (num(t219148) * ({ double t219147 = (num(get(e_86221, NM(3414), SITE(138952))) * 1.6); (t219147 + (0.5 * num(get(e_86221, NM(223), SITE(138953))))); })); }); (t219151 * num(({ const Value t219149 = e_86221; ({ const Value t219150[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t219149, NM(368), SITE(138954), t219150, uint32_t(3)); }); }))); }) * 0.8));
}
// function 133363
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value e_86322 = c[0]; 
return Value((({ double t219857 = ({ double t219855 = ({ Value t219852 = ({ const Value t219849 = e_86322; ({ const Value t219850[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t219849, NM(368), SITE(139302), t219850, uint32_t(3)); }); }); (num(t219852) * num(({ Value t219851 = get(e_86322, NM(292), SITE(139303)); add(t219851, Value((0.8 * num(get(e_86322, NM(3415), SITE(139304)))))); }))); }); (t219855 * num(({ const Value t219853 = e_86322; ({ const Value t219854[] = {TX(13171), TX(168), TX(97)}; invoke(t219853, NM(6), SITE(139305), t219854, uint32_t(3)); }); }))); }); (t219857 * num(({ const Value t219856[] = {get(e_86322, NM(70), SITE(139306)), Value(9.0), Value(14.0)}; call(G.up3_3973, undefined, t219856, uint32_t(3)); }))); }) * 1.3));
}
// dry5 133448
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value e_86405 = c[0]; 
return Value((1.0 - num(({ const Value t220467[] = {Value((num(get(e_86405, NM(69), SITE(139583))) * 4.0))}; call(G.lim3_3972, undefined, t220467, uint32_t(1)); }))));
}
// function 133468
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value e_86416 = c[0]; 
return Value(({ Value t220482 = ({ const Value t220481[] = {get(e_86416, NM(237), SITE(139592)), Value(2.0), Value(5.0)}; call(G.up3_3973, undefined, t220481, uint32_t(3)); }); (num(t220482) * num(get(e_86416, NM(223), SITE(139593)))); }));
}
// function 133579
Value w15167(const Call& c) { (void)c;     Value e_86482 = c[0]; 
return Value((({ bool t220834 = equal(get(e_86482, NM(348), SITE(139764)), TX(7131)); (double(t220834) * num(({ const Value t220832 = e_86482; ({ const Value t220833[] = {Value(0.0), Value(5.0)}; invoke(t220832, NM(350), SITE(139765), t220833, uint32_t(2)); }); }))); }) * 0.8));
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
// function 134579
Value w15379(const Call& c) { (void)c;   const Value name_87010 = c.fn->held_()[0];  Value k_87012 = c[0]; 
return ({ const bool t223178 = equal(k_87012, name_87010); t223178 ? Value(t223178) : ({ const Value t223177 = ({ const Value t223171 = k_87012; ({ const Value t223172[] = {name_87010}; invoke(t223171, NM(325), SITE(141683), t223172, uint32_t(1)); }); }); !truthy(t223177) ? t223177 : ({ const Value t223173 = regex(TX(13592), ""); ({ const Value t223174[] = {({ const Value t223175 = k_87012; ({ const Value t223176[] = {lengthOf(name_87010, SITE(141684))}; invoke(t223175, NM(187), SITE(141685), t223176, uint32_t(1)); }); })}; invoke(t223173, NM(186), SITE(141686), t223174, uint32_t(1)); }); }); }); });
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
// G14 134949
Value f15427(Value v_87154, Value c2_87147) { 
Value g_87155 = ({ const Value t223771 = c2_87147; invoke(t223771, NM(3394), SITE(142301), nullptr, uint32_t(0)); });
(void)({ const Value t223772 = v_87154; set(get(g_87155, NM(590), SITE(142302)), NM(470), t223772, SITE(142303)); t223772; });
return g_87155;
}
// stop 135300
Value w15447(const Call& c) { (void)c;   const Value S37_87287 = c.fn->held_()[0];  Value t_87295 = c[0]; 
return ({ const Value t224224 = S37_87287; ({ const Value t224225[] = {Value(function(w15448, "", 1, {t_87295}, 2))}; invoke(t224224, NM(12), SITE(142736), t224225, uint32_t(1)); }); });
}
// event 138114
Value w15721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_88567 = c[0]; Value a2_88568 = c[1]; Value b_88569 = c[2]; 
(void)({ const Value t227928 = get(self, NM(2108), SITE(146165)); ({ const Value t227929[] = {e_88567, a2_88568, b_88569}; invoke(t227928, NM(1899), SITE(146166), t227929, uint32_t(3)); }); });
(void)({ const Value t227930 = get(self, NM(1302), SITE(146167)); ({ const Value t227931[] = {e_88567, a2_88568, b_88569}; invoke(t227930, NM(1899), SITE(146168), t227931, uint32_t(3)); }); });
return undefined;
}
// ollieDoes 139676
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value i_88994 = c[0]; Value part_88995 = c[1]; 
return Value(((equal(part_88995, TX(235)) || equal(part_88995, TX(2731))) || (less(get(element(G.CARS3_4143, i_88994), NM(368), SITE(147624)), Value(1996.0), 0) && !equal(part_88995, TX(2572)))));
}
// his 139727
Value w15859(const Call& c) { (void)c;     Value r_89002 = c[0]; 
return (equal(get(r_89002, NM(3593), SITE(147630)), TX(1330)) ? TX(13792) : TX(13796));
}
// beats 139935
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89091 = c[0]; Value x_89092 = c[1]; Value y_89093 = c[2]; Value bracket_89094 = c[3]; 
return (truthy(get(({ const Value t229393[] = {({ const Value t229394[] = {s2_89091, x_89092, Value(2.0), made(SHAPE(2227), {bracket_89094})}; call(G.theirRun_5969, undefined, t229394, uint32_t(4)); }), ({ const Value t229395[] = {s2_89091, y_89093, Value(2.0), made(SHAPE(2227), {bracket_89094})}; call(G.theirRun_5969, undefined, t229395, uint32_t(4)); }), made(SHAPE(2227), {bracket_89094})}; call(G.decide_5968, undefined, t229393, uint32_t(3)); }), NM(231), SITE(147759))) ? x_89092 : y_89093);
}
// clean 140312
Value w15948(const Call& c) { (void)c;     Value s2_89167 = c[0]; Value t229568 = c[1]; if (t229568.undef()) t229568 = Value(6.0); Value n3_89168 = t229568; 
return made(SHAPE(2232), {TX(2935), n3_89168, glue({n3_89168, TX(13815)}), Value(true)});
}
// function 140395
Value w16025(const Call& c) { (void)c;     Value x_89228 = c[0]; 
return Value(!truthy(get(x_89228, NM(1763), SITE(147963))));
}
// function 140594
Value w16062(const Call& c) { (void)c;   const Value f3_89293 = c.fn->held_()[0];  Value y_89295 = c[0]; 
return Value(equal(get(y_89295, NM(154), SITE(148109)), f3_89293));
}
// check 140738
Value w16079(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89347 = c[0]; Value id_89348 = c[1]; Value who4_89349 = c[2]; 
(void)({ const Value t230077[] = {s2_89347}; call(G.free2_4290, undefined, t230077, uint32_t(1)); });
Value c2_89350 = ({ const Value t230078[] = {s2_89347, id_89348}; call(G.own7_4226, undefined, t230078, uint32_t(2)); }); double p_89351 = (equal(who4_89349, TX(2705)) ? 50.0 : 140.0);
(void)({ const Value t230079[] = {({ const Value t230083 = ({ const Value t230080 = c2_89350; !truthy(t230080) ? t230080 : Value(!truthy(get(c2_89350, NM(1804), SITE(148266)))); }); !truthy(t230083) ? t230083 : Value(({ Value t230082 = get(c2_89350, NM(892), SITE(148267)); less(t230082, ({ const Value t230081[] = {s2_89347}; call(G.stamp2_4225, undefined, t230081, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230079, uint32_t(2)); });
(void)({ const Value t230084[] = {s2_89347, Value(p_89351)}; call(G.cash_4292, undefined, t230084, uint32_t(2)); });
(void)f4379(s2_89347, Value((-p_89351)), TX(2755));
(void)({ const Value t230085[] = {c2_89350, Value(0.03)}; call(G.learn_4244, undefined, t230085, uint32_t(2)); });
Value found2_89352 = Value(array());
for (Walk t230086(get(c2_89350, NM(1801), SITE(148268))); t230086.next();) { Value x_89353 = t230086.now();
if ((!truthy(get(x_89353, NM(1763), SITE(148269))) && !truthy(({ const Value t230087[] = {s2_89347, get(element(G.HANDS_4167, who4_89349), NM(2570), SITE(148270))}; call(G.hit_4139, undefined, t230087, uint32_t(2)); })))) {
{
(void)({ const bool t230089 = ({ const bool t230088 = true; set(x_89353, NM(1784), Value(t230088), SITE(148271)); t230088; }); set(x_89353, NM(1763), Value(t230089), SITE(148272)); t230089; });
(void)({ const Value t230090 = found2_89352; ({ const Value t230091[] = {get(({ Value t230092 = G.FAULTS_4159; element(t230092, get(x_89353, NM(154), SITE(148273))); }), NM(18), SITE(148274))}; invoke(t230090, NM(5), SITE(148275), t230091, uint32_t(1)); }); });
}
}
}
(void)({ const Value t230094 = ({ const Value t230093[] = {s2_89347}; call(G.stamp2_4225, undefined, t230093, uint32_t(1)); }); set(c2_89350, NM(1813), t230094, SITE(148276)); t230094; });
(void)({ const Value t230095[] = {s2_89347, (truthy(lengthOf(found2_89352, SITE(148283))) ? glue({get(element(G.HANDS_4167, who4_89349), NM(18), SITE(148277)), TX(3145), ({ const Value t230096[] = {get(c2_89350, NM(78), SITE(148278))}; call(G.the_4153, undefined, t230096, uint32_t(1)); }), TX(2585), ({ const Value t230099 = ({ const Value t230097 = found2_89352; ({ const Value t230098[] = {TX(13923)}; invoke(t230097, NM(42), SITE(148279), t230098, uint32_t(1)); }); }); invoke(t230099, NM(1872), SITE(148280), nullptr, uint32_t(0)); }), TX(2621)}) : glue({get(element(G.HANDS_4167, who4_89349), NM(18), SITE(148281)), TX(13924), ({ const Value t230100[] = {get(c2_89350, NM(78), SITE(148282))}; call(G.the_4153, undefined, t230100, uint32_t(1)); }), TX(2582), (equal(who4_89349, TX(2705)) ? TX(13925) : TX(13926))}))}; call(G.note_4199, undefined, t230095, uint32_t(2)); });
return undefined;
}
// unhorn 140798
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89371 = c[0]; Value id_89372 = c[1]; 
(void)({ const Value t230176[] = {s2_89371}; call(G.free2_4290, undefined, t230176, uint32_t(1)); });
Value c2_89373 = ({ const Value t230177[] = {s2_89371, id_89372}; call(G.own7_4226, undefined, t230177, uint32_t(2)); });
(void)({ const Value t230178[] = {({ const Value t230184 = ({ const Value t230181 = ({ const Value t230180 = c2_89373; !truthy(t230180) ? t230180 : ({ const Value t230179[] = {c2_89373}; call(G.hornOf_4239, undefined, t230179, uint32_t(1)); }); }); !truthy(t230181) ? t230181 : Value(!truthy(get(c2_89373, NM(1804), SITE(148346)))); }); !truthy(t230184) ? t230184 : Value(({ Value t230183 = get(c2_89373, NM(892), SITE(148347)); less(t230183, ({ const Value t230182[] = {s2_89371}; call(G.stamp2_4225, undefined, t230182, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230178, uint32_t(2)); });
(void)({ const Value t230187 = ({ const Value t230186 = s2_89371; Value t230185 = get(t230186, NM(3596), SITE(148348)); if (!truthy(t230185)) { t230185 = Value(array()); set(t230186, NM(3596), t230185, SITE(148349)); } t230185; }); ({ const Value t230188[] = {get(c2_89373, NM(753), SITE(148350))}; invoke(t230187, NM(5), SITE(148351), t230188, uint32_t(1)); }); });
(void)({ const double t230189 = 0.0; set(c2_89373, NM(753), Value(t230189), SITE(148352)); t230189; });
return undefined;
}
// riskOf 141313
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89537 = c[0]; Value car3_89538 = c[1]; 
return ({ const Value t230856[] = {Value(Jmax(250.0, ({ double t230857 = f4383(car3_89538); (t230857 * (0.1 + (0.05 * num(get(s2_89537, NM(1891), SITE(148869)))))); })))}; call(G.round52_4133, undefined, t230856, uint32_t(1)); });
}
// function 142474
Value w16300(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89838 = c.fn->held_()[0];  Value h4_89849 = c[0]; Value k2_89850 = c[1]; 
return listed({({ const Value t232088[] = {({ const Value t232089[] = {get(h4_89849, NM(78), SITE(150184))}; call(G.carName_4149, undefined, t232089, uint32_t(1)); }), listed({TX(3037), k2_89850, Value(0.0)}), made(SHAPE(639), {get(h4_89849, NM(223), SITE(150185)), glue({TX(2648), ({ const Value t232090[] = {Value((num(element(get(({ Value t232091 = G.T3_4148; element(t232091, get(h4_89849, NM(78), SITE(150186))); }), NM(1774), SITE(150187)), 2.0)) * 1.012))}; call(G.sec4_4134, undefined, t232090, uint32_t(1)); }), TX(14452), ({ const Value t232092[] = {get(h4_89849, NM(1891), SITE(150188))}; call(G.money_4132, undefined, t232092, uint32_t(1)); }), TX(2621), (less(get(({ Value t232093 = G.CARS3_4143; element(t232093, get(h4_89849, NM(78), SITE(150189))); }), NM(1878), SITE(150190)), Value(60000.0), 1) ? TX(14453) : TX(26))}), ((({ Value t232097 = get(get(s2_89838, NM(1815), SITE(150195)), NM(3624), SITE(150196)); less(t232097, ({ const Value t232096[] = {s2_89838}; call(G.stamp2_4225, undefined, t232096, uint32_t(1)); }), 1); }) && less(get(({ Value t232098 = G.CARS3_4143; element(t232098, get(h4_89849, NM(78), SITE(150197))); }), NM(1878), SITE(150198)), Value(20000.0), 3)) ? TX(14038) : ((less(get(({ Value t232094 = G.CARS3_4143; element(t232094, get(h4_89849, NM(78), SITE(150191))); }), NM(1878), SITE(150192)), Value(60000.0), 1) && ({ Value t232095 = get(s2_89838, NM(852), SITE(150193)); less(t232095, add(get(h4_89849, NM(223), SITE(150194)), Value(2500.0)), 0); })) ? TX(14454) : TX(26)))})}; call(G.ch_4341, undefined, t232088, uint32_t(3)); }), ({ const Value t232099[] = {glue({({ const Value t232100[] = {get(h4_89849, NM(78), SITE(150199))}; call(G.carName_4149, undefined, t232100, uint32_t(1)); }), TX(14455)}), listed({TX(3037), k2_89850, Value(1.0)}), made(SHAPE(639), {({ Value t232102 = get(h4_89849, NM(223), SITE(150200)); add(t232102, ({ const Value t232101[] = {Value((num(get(h4_89849, NM(223), SITE(150201))) * 0.45))}; call(G.round52_4133, undefined, t232101, uint32_t(1)); })); }), glue({TX(14456), ({ const Value t232103[] = {({ const Value t232104[] = {Value((num(get(h4_89849, NM(1891), SITE(150202))) * 0.3))}; call(G.round52_4133, undefined, t232104, uint32_t(1)); })}; call(G.money_4132, undefined, t232103, uint32_t(1)); }), TX(2621)}), ((({ Value t232108 = get(get(s2_89838, NM(1815), SITE(150207)), NM(3624), SITE(150208)); less(t232108, ({ const Value t232107[] = {s2_89838}; call(G.stamp2_4225, undefined, t232107, uint32_t(1)); }), 1); }) && less(get(({ Value t232109 = G.CARS3_4143; element(t232109, get(h4_89849, NM(78), SITE(150209))); }), NM(1878), SITE(150210)), Value(20000.0), 3)) ? TX(14038) : ((less(get(({ Value t232105 = G.CARS3_4143; element(t232105, get(h4_89849, NM(78), SITE(150203))); }), NM(1878), SITE(150204)), Value(60000.0), 1) && ({ Value t232106 = get(s2_89838, NM(852), SITE(150205)); less(t232106, Value(((num(get(h4_89849, NM(223), SITE(150206))) * 1.45) + 2500.0)), 0); })) ? TX(14454) : TX(26)))})}; call(G.ch_4341, undefined, t232099, uint32_t(3)); })});
}
// line8 143674
Value f16460(Value P14_90240, Value u2_90241, Value dk_90233, Value x_90222) { Globals& G = *now_; 
if (less(u2_90241, Value(0.0), 2)) {
return undefined;
}
for (Walk t233204(listed({listed({({ const Value t233206 = dk_90233; truthy(t233206) ? t233206 : TX(196); }), Value(6.4)}), listed({({ const Value t233207 = dk_90233; truthy(t233207) ? t233207 : TX(14582); }), Value(4.0)})})); t233204.next();) { const Value t233205 = listOf(t233204.now()); Value c2_90242 = element(t233205, 0.0); Value w_90243 = element(t233205, 1.0);
{
(void)({ const Value t233208 = c2_90242; set(x_90222, NM(131), t233208, SITE(151472)); t233208; });
(void)({ const Value t233209 = w_90243; set(x_90222, NM(135), t233209, SITE(151473)); t233209; });
(void)({ const Value t233210 = x_90222; invoke(t233210, NM(132), SITE(151474), nullptr, uint32_t(0)); });
(void)({ const Value t233211 = x_90222; ({ Arr* t233212 = array(1); spread(t233212, element(P14_90240, 0.0)); const Value t233212r = invoke(t233211, NM(139), SITE(151475), t233212->a, uint32_t(t233212->n)); keep(t233212); t233212r; }); });
(void)({ const Value t233213 = x_90222; ({ const Value t233214[] = {({ const Value t233215[] = {element(element(P14_90240, 0.0), 0.0), element(element(P14_90240, 1.0), 0.0), u2_90241}; call(G.mix17_4379, undefined, t233215, uint32_t(3)); }), ({ const Value t233216[] = {element(element(P14_90240, 0.0), 1.0), element(element(P14_90240, 1.0), 1.0), u2_90241}; call(G.mix17_4379, undefined, t233216, uint32_t(3)); })}; invoke(t233213, NM(138), SITE(151476), t233214, uint32_t(2)); }); });
(void)({ const Value t233217 = x_90222; invoke(t233217, NM(136), SITE(151477), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 143991
Value w16502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_90346 = c[0]; Value x_90347 = c[1]; Value t233404 = c[2]; if (t233404.undef()) t233404 = Value(object()); Value o_90348 = t233404; 
(void)({ const Value t233405 = who4_90346; set(self, NM(877), t233405, SITE(151682)); t233405; });
(void)({ const Value t233406 = x_90347; set(self, NM(0), t233406, SITE(151683)); t233406; });
(void)({ const Value t233408 = ({ const Value t233407 = get(o_90348, NM(6), SITE(151684)); truthy(t233407) ? t233407 : Value(0.0); }); set(self, NM(93), t233408, SITE(151685)); t233408; });
(void)({ const Value t233409 = o_90348; set(self, NM(80), t233409, SITE(151686)); t233409; });
(void)({ const Value t233411 = (truthy(({ const bool t233410 = less(get(self, NM(93), SITE(151687)), Value(0.0), 1); !t233410 ? Value(t233410) : get(o_90348, NM(919), SITE(151688)); })) ? listed({listed({Value(0.0), x_90347, TX(48), made(SHAPE(813), {Value(1.0)})})}) : Value(array())); set(self, NM(107), t233411, SITE(151689)); t233411; });
if ((less(get(self, NM(93), SITE(151690)), Value(0.0), 1) && !truthy(get(o_90348, NM(919), SITE(151691))))) {
(void)({ const Value t233412 = get(self, NM(107), SITE(151692)); ({ const Value t233413[] = {listed({Value(0.0), x_90347, TX(48)})}; invoke(t233412, NM(5), SITE(151693), t233413, uint32_t(1)); }); });
}
return self;
}
// STORIES 144047
Value w16521(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_4485;
}
// key 144057
Value w16531(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4472;
}
// function 144709
Value w16592(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_90513 = c.fn->held_()[0]; const double deck3_90511 = num(c.fn->held_()[1]);  Value p3_90516 = c[0]; 
return ({ const Value t233880[] = {p3_90516, R3_90513, Value(deck3_90511), Value(0.0)}; call(G.posts2_4462, undefined, t233880, uint32_t(4)); });
}
// function 144873
Value w16627(const Call& c) { (void)c;     Value c2_90598 = c[0]; 
return ({ const Value t234059 = get(c2_90598, NM(571), SITE(152118)); ({ const Value t234060[] = {({ const Value t234061 = c2_90598; ({ const Value t234062[] = {get(get(c2_90598, NM(601), SITE(152119)), NM(2062), SITE(152120))}; invoke(t234061, NM(76), SITE(152121), t234062, uint32_t(1)); }); }), ({ Value t234063 = get(get(c2_90598, NM(2067), SITE(152122)), NM(33), SITE(152123)); add(t234063, Value((0.47 * num(get(get(c2_90598, NM(2067), SITE(152124)), NM(107), SITE(152125)))))); }), Value(function(w16628, "", 1, {c2_90598}, 2))}; invoke(t234059, NM(6), SITE(152126), t234060, uint32_t(3)); }); });
}
// block4 144909
Value w16633(const Call& c) { Globals& G = *now_; (void)c;     Value p_90614 = c[0]; Value c2_90615 = c[1]; Value x_90616 = c[2]; Value hook_90617 = c[3]; Value t234112 = c[4]; if (t234112.undef()) t234112 = Value(0.0); Value a2_90618 = t234112; Value t234113 = c[5]; if (t234113.undef()) t234113 = Value(0.0); Value t_90619 = t234113; Value t234114 = c[6]; if (t234114.undef()) t234114 = Value(0.0); Value pull2_90620 = t234114; Value t234115 = c[7]; if (t234115.undef()) t234115 = Value(1.0); Value side7_90621 = t234115; 
return ({ const Value t234116 = p_90614; ({ const Value t234117[] = {({ const Value t234118 = c2_90615; ({ const Value t234119[] = {x_90616}; invoke(t234118, NM(76), SITE(152176), t234119, uint32_t(1)); }); }), Value(({ Value t234121 = get(get(c2_90615, NM(2067), SITE(152177)), NM(33), SITE(152178)); (num(t234121) - ({ double t234120 = G.BEAM2_4435; (t234120 * num(get(get(c2_90615, NM(2067), SITE(152179)), NM(107), SITE(152180)))); })); })), Value(function(w16634, "", 1, {hook_90617, a2_90618, t_90619, pull2_90620, side7_90621}, 2))}; invoke(t234116, NM(6), SITE(152181), t234117, uint32_t(3)); }); });
}
// function 144913
Value w16636(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_90624 = c.fn->held_()[0]; const Value t_90626 = c.fn->held_()[1]; const Value pull2_90627 = c.fn->held_()[2]; const Value side7_90628 = c.fn->held_()[3];  Value p2_90630 = c[0]; 
(void)({ const Value t234134 = p2_90630; ({ const Value t234135[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3552)}; invoke(t234134, NM(80), SITE(152185), t234135, uint32_t(4)); }); });
(void)({ const Value t234136 = p2_90630; ({ const Value t234137[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3690)}; invoke(t234136, NM(80), SITE(152186), t234137, uint32_t(4)); }); });
double L2_90631 = (G.BEAM2_4435 - num(hook_90624));
(void)({ const Value t234138[] = {p2_90630, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L2_90631 - 0.06))))})}; call(G.chain_3735, undefined, t234138, uint32_t(3)); });
(void)({ const Value t234139 = p2_90630; ({ const Value t234140[] = {Value(0.0), Value((-L2_90631)), Value(0.035), Value((-2.4)), Value(1.6), TX(13010), Value(0.018)}; invoke(t234139, NM(146), SITE(152187), t234140, uint32_t(7)); }); });
double H5_90632 = (G.BEAM2_4435 - 1.02); double j_90633 = Jmod(((num(t_90626) * 1.2) * num(pull2_90627)), 0.09);
for (Walk t234141((truthy(pull2_90627) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t234141.next();) { Value q2_90634 = t234141.now();
{ double n3_90635 = 0.0;
for (; (n3_90635 < std::floor(((H5_90632 - 0.25) / 0.045))); (n3_90635 = (n3_90635 + 1.0))) {
(void)({ const Value t234143 = p2_90630; ({ const Value t234144[] = {Value((num(side7_90628) * num(q2_90634))), Value(({ double t234145 = ((-0.24) - (n3_90635 * 0.045)); (t234145 - Jmod((less(q2_90634, Value(0.1), 1) ? j_90633 : (0.045 - j_90633)), 0.045)); })), Value(0.011), Value(0.0), TX(13104), Value(0.005)}; invoke(t234143, NM(80), SITE(152188), t234144, uint32_t(6)); }); });
} }
}
(void)({ const Value t234146 = p2_90630; ({ const Value t234147[] = {Value((num(side7_90628) * 0.1)), Value(((-H5_90632) + 0.01)), Value(0.03), Value(M_PI), G.TAU68_4421, TX(13104), Value(0.008)}; invoke(t234146, NM(146), SITE(152189), t234147, uint32_t(7)); }); });
return undefined;
}
// light3 145351
Value w16759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90821 = c[0]; 
Value d_90822 = ({ const Value t234616[] = {({ const Value t234617 = get(s2_90821, NM(68), SITE(152542)); !t234617.none() ? t234617 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t234616, uint32_t(1)); }); Value dusk4_90823 = ({ const Value t234618[] = {Value((1.0 - (std::fabs((num(d_90822) - 0.45)) * 2.6)))}; call(G.clamp35_4491, undefined, t234618, uint32_t(1)); }); double grey_90824 = (truthy(get(s2_90821, NM(463), SITE(152543))) ? 0.7 : 0.0);
return made(SHAPE(2355), {d_90822, dusk4_90823, Value(function(w16760, "dim", 1, {d_90822, dusk4_90823}, 2)), ({ const Value t234619[] = {({ const Value t234620[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_90822}; call(G.mixc11_4499, undefined, t234620, uint32_t(3)); }), ({ const Value t234621 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t234622[] = {Value(function(w16762, "", 1, {d_90822}, 2))}; invoke(t234621, NM(41), SITE(152544), t234622, uint32_t(1)); }); }), Value(grey_90824)}; call(G.mixc11_4499, undefined, t234619, uint32_t(3)); }), ({ const Value t234623[] = {({ const Value t234624[] = {({ const Value t234625[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_90822}; call(G.mixc11_4499, undefined, t234625, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_90823) * (1.0 - grey_90824)))}; call(G.mixc11_4499, undefined, t234624, uint32_t(3)); }), ({ const Value t234626 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t234627[] = {Value(function(w16763, "", 1, {d_90822}, 2))}; invoke(t234626, NM(41), SITE(152545), t234627, uint32_t(1)); }); }), Value(grey_90824)}; call(G.mixc11_4499, undefined, t234623, uint32_t(3)); })});
}
// function 145353
Value w16761(const Call& c) { (void)c;   const Value d_90822 = c.fn->held_()[0]; const Value dusk4_90823 = c.fn->held_()[1];  Value q2_90827 = c[0]; Value n3_90828 = c[1]; 
return Value(double(i32((num(q2_90827) * ({ double t234633 = (0.24 + (0.76 * num(d_90822))); (t234633 + (truthy(n3_90828) ? 0.0 : (0.05 * num(dusk4_90823)))); }))) | i32(0.0)));
}
// function 145896
Value w16805(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90948 = c[0]; 
return ({ const Value t234951[] = {p3_90948, Value(0.14), TX(3787)}; call(G.spanner_3742, undefined, t234951, uint32_t(3)); });
}
// function 145962
Value w16814(const Call& c) { (void)c;   const Value p_90974 = c.fn->held_()[0];  const Value t235059 = listOf(c[0]); Value a2_90975 = element(t235059, 0.0); Value c2_90976 = element(t235059, 1.0); Value q2_90977 = element(t235059, 2.0); Value n3_90978 = c[1]; 
(void)({ const Value t235060 = p_90974; ({ const Value t235061[] = {a2_90975, Value(0.175), Value(0.18), Value(0.19), TX(5150), Value(1.0), Value(0.01)}; invoke(t235060, NM(97), SITE(152903), t235061, uint32_t(7)); }); });
(void)({ const Value t235062 = p_90974; ({ const Value t235063[] = {a2_90975, Value(0.225), Value(0.18), Value(0.09), c2_90976, Value(0.0)}; invoke(t235062, NM(97), SITE(152904), t235063, uint32_t(6)); }); });
(void)({ const Value t235064 = p_90974; ({ const Value t235065[] = {q2_90977, add(a2_90975, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_90978, Value(1.0)) ? TX(3843) : TX(3888))}; invoke(t235064, NM(93), SITE(152905), t235065, uint32_t(5)); }); });
return undefined;
}
// low7 147421
Value w17031(const Call& c) { (void)c;     Value d_91532 = c[0]; 
return (equal(get(d_91532, NM(107), SITE(153936)), TX(1268)) ? made(SHAPE(2373), {Value((-0.05)), Value(true)}) : (equal(get(d_91532, NM(107), SITE(153935)), TX(4092)) ? made(SHAPE(2373), {Value((-0.025)), Value(true)}) : (equal(get(d_91532, NM(107), SITE(153934)), TX(4106)) ? made(SHAPE(2374), {Value(0.035)}) : Value(object()))));
}
// function 149035
Value w17165(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91892 = c.fn->held_()[0]; const Value x_91906 = c.fn->held_()[1]; const Value r_91893 = c.fn->held_()[2]; const Value c2_91890 = c.fn->held_()[3];  Value p2_91908 = c[0]; 
return ({ const Value t237398[] = {p2_91908, get(G14_91892, NM(78), SITE(154477)), get(G14_91892, NM(513), SITE(154478)), Value(((-num(x_91906)) / num(r_91893))), get(c2_91890, NM(990), SITE(154479))}; call(G.wheel4_3716, undefined, t237398, uint32_t(5)); });
}
// function 149187
Value w17219(const Call& c) { (void)c;      
return Value(1.0);
}
// ends 150040
Value w17320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_92311 = c[0]; 
Value r_92312 = get(self, NM(304), SITE(155637)); Value w_92313 = ({ const Value t238671[] = {get(self, NM(392), SITE(155638))}; call(G.HOST_4695, undefined, t238671, uint32_t(1)); });
if (truthy(get(r_92312, NM(900), SITE(155639)))) {
(void)({ Value t238673; t238673 = ({ const Value t238674 = get(r_92312, NM(80), SITE(155640)); const Value t238675 = get(t238674, NM(1780), SITE(155641)); if (t238675.none()) goto L238672; ({ const Value t238676[] = {Value(false)}; call(t238675, t238674, t238676, uint32_t(1)); }); }); L238672: t238673; });
}
if (truthy(({ const Value t238677 = get(r_92312, NM(37), SITE(155642)); !truthy(t238677) ? t238677 : get(self, NM(2230), SITE(155643)); }))) {
{
(void)({ const Value t238678 = null; set(self, NM(304), t238678, SITE(155644)); t238678; });
(void)({ const Value t238683 = made(SHAPE(2421), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2705), ({ const Value t238682 = ({ Value t238681 = ({ const Value t238680 = get(self, NM(2341), SITE(155647)); Value t238679 = get(t238680, NM(1904), SITE(155645)); if (!truthy(t238679)) { t238679 = Value(object()); set(t238680, NM(1904), t238679, SITE(155646)); } t238679; }); f5237(t238681, TX(2705), TX(35), get(get(self, NM(141), SITE(155648)), NM(86), SITE(155649)), undefined); }); truthy(t238682) ? t238682 : TX(15076); })})}), Value(array()), Value(function(w17321, "view", 0, {self}, 2)), Value(function(w17322, "at", 1, {self}, 2))}); set(self, NM(1980), t238683, SITE(155650)); t238683; });
}
} else {
{
(void)({ const Value t238684 = null; set(self, NM(1980), t238684, SITE(155651)); t238684; });
Value l_92317 = (truthy(get(r_92312, NM(349), SITE(155657))) ? null : ({ Value t238687 = ({ const Value t238686 = get(self, NM(2341), SITE(155654)); Value t238685 = get(t238686, NM(1904), SITE(155652)); if (!truthy(t238685)) { t238685 = Value(object()); set(t238686, NM(1904), t238685, SITE(155653)); } t238685; }); f5237(t238687, w_92313, TX(3086), get(get(self, NM(141), SITE(155655)), NM(86), SITE(155656)), undefined); }));
if (truthy(({ const Value t238688 = l_92317; !truthy(t238688) ? t238688 : Value(!truthy(cut3_92311)); }))) {
(void)({ const Value t238689 = self; ({ const Value t238690[] = {w_92313, l_92317, Value(0.3)}; invoke(t238689, NM(3673), SITE(155658), t238690, uint32_t(3)); }); });
}
}
}
(void)({ const Value t238691 = get(self, NM(93), SITE(155659)); set(self, NM(3339), t238691, SITE(155660)); t238691; });
(void)({ const Value t238692 = self; invoke(t238692, NM(54), SITE(155661), nullptr, uint32_t(0)); });
(void)({ const Value t238693 = r_92312; invoke(t238693, NM(886), SITE(155662), nullptr, uint32_t(0)); });
return undefined;
}
// hang 150309
Value w17368(const Call& c) { (void)c;   const Value P14_92428 = c.fn->held_()[0]; const Value p_92447 = c.fn->held_()[1]; const Value X_92448 = c.fn->held_()[2]; const Value B8_92446 = c.fn->held_()[3]; const Value k_92429 = c.fn->held_()[4];  Value id_92459 = c[0]; Value f3_92460 = c[1]; 
Value q2_92461 = element(get(P14_92428, NM(6), SITE(156433)), id_92459);
if (truthy(q2_92461)) {
(void)({ const Value t239476 = p_92447; ({ const Value t239477[] = {({ const Value t239478[] = {get(q2_92461, NM(0), SITE(156434))}; call(X_92448, undefined, t239478, uint32_t(1)); }), Value((num(B8_92446) - (num(get(q2_92461, NM(33), SITE(156435))) * num(k_92429)))), f3_92460}; invoke(t239476, NM(6), SITE(156436), t239477, uint32_t(3)); }); });
}
return undefined;
}
// function 150535
Value w17406(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92597 = c[0]; 
(void)({ const Value t239715[] = {p2_92597}; call(G.creeper_3723, undefined, t239715, uint32_t(1)); });
(void)({ const Value t239716 = p2_92597; ({ const Value t239717[] = {Value(0.12), Value(0.125), Value(function(w17407, "", 1, {t_92580}, 2))}; invoke(t239716, NM(404), SITE(156697), t239717, uint32_t(3)); }); });
return undefined;
}
// function 151381
Value w17557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_92941 = c[0]; 
return ({ const Value t240597 = G.Film_4750; ({ const Value t240598[] = {q2_92941, ({ const Value t240599 = self; ({ const Value t240600[] = {q2_92941}; invoke(t240599, NM(898), SITE(157445), t240600, uint32_t(1)); }); })}; invoke(t240597, NM(2696), SITE(157446), t240598, uint32_t(2)); }); });
}
// lamps 151939
Value w17639(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93294 = c[0]; 
Value l_93295 = ({ const Value t241377 = G.lot3_4799; ({ const Value t241378[] = {c2_93294}; invoke(t241377, NM(768), SITE(157868), t241378, uint32_t(1)); }); }); Value P14_93296 = ({ const Value t241379 = G.lot3_4799; ({ const Value t241380[] = {l_93295}; invoke(t241379, NM(848), SITE(157869), t241380, uint32_t(1)); }); }); Value X_93297 = ({ const Value t241381 = G.lot3_4799; ({ const Value t241382[] = {l_93295}; invoke(t241381, NM(353), SITE(157870), t241382, uint32_t(1)); }); }); Value G14_93298 = ({ const Value t241383 = G.lot3_4799; ({ const Value t241384[] = {c2_93294}; invoke(t241383, NM(180), SITE(157871), t241384, uint32_t(1)); }); });
return ({ Arr* t241385 = array(2); spread(t241385, ({ const Value t241386 = P14_93296; ({ const Value t241387[] = {Value(function(w17640, "", 2, {c2_93294}, 2))}; invoke(t241386, NM(447), SITE(157872), t241387, uint32_t(1)); }); })); t241385->push(listed({X_93297, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G14_93298)))})); Value{t241385}; });
}
// text 153344
Value w17814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94032 = c[0]; Value s2_94033 = c[1]; Value a2_94034 = c[2]; Value b_94035 = c[3]; Value size2_94036 = c[4]; Value w_94037 = c[5]; Value col_94038 = c[6]; Value t243385 = c[7]; if (t243385.undef()) t243385 = Value(600.0); Value bold_94039 = t243385; 
Value x_94040 = get(p_94032, NM(0), SITE(159504));
(void)({ const Value t243386 = glue({bold_94039, TX(12998)}); set(x_94040, NM(48), t243386, SITE(159505)); t243386; });
double wide3_94041 = ((num(get(({ const Value t243387 = x_94040; ({ const Value t243388[] = {s2_94033}; invoke(t243387, NM(50), SITE(159506), t243388, uint32_t(1)); }); }), NM(51), SITE(159507))) / 20.0) * num(size2_94036));
(void)({ const Value t243389 = p_94032; ({ const Value t243390[] = {s2_94033, a2_94034, b_94035, (less(Value(wide3_94041), w_94037, 1) ? Value(((num(size2_94036) * num(w_94037)) / wide3_94041)) : size2_94036), col_94038, TX(34), bold_94039}; invoke(t243389, NM(93), SITE(159508), t243390, uint32_t(7)); }); });
return undefined;
}
// function 154015
Value w17904(const Call& c) { (void)c;   const Value n3_94430 = c.fn->held_()[0]; const Value t_94427 = c.fn->held_()[1]; const Value rate_94431 = c.fn->held_()[2]; const Value seed2_94437 = c.fn->held_()[3]; const Value way2_94435 = c.fn->held_()[4]; const Value up6_94436 = c.fn->held_()[5]; const Value size2_94432 = c.fn->held_()[6]; const Value col_94433 = c.fn->held_()[7]; const Value al_94434 = c.fn->held_()[8];  Value x_94438 = c[0]; Value k_94439 = c[1]; 
{ double i_94440 = 0.0;
for (; less(Value(i_94440), n3_94430, 0); (i_94440 = (i_94440 + 1.0))) {
{
const Value t244375 = listOf(f46(t_94427, rate_94431, Value(i_94440), seed2_94437)); Value u_94441 = element(t244375, 0.0); Value r_94442 = element(t244375, 1.0);
(void)({ double t244379 = (({ double t244377 = (num(way2_94435) * num(u_94441)); (t244377 + (0.12 * (num(({ const Value t244376[] = {Value(1.0)}; call(r_94442, undefined, t244376, uint32_t(1)); })) - 0.5))); }) * num(k_94439)); double t244380 = ((-(num(up6_94436) * num(u_94441))) * num(k_94439)); double t244381 = ((num(size2_94432) * num(add(Value(0.35), u_94441))) * num(k_94439)); double t244382 = ({ double t244378 = (num(al_94434) * Jmin(1.0, (num(u_94441) * 6.0))); (t244378 * (1.0 - num(u_94441))); }); f52(x_94438, Value(t244379), Value(t244380), t244381, col_94433, Value(t244382), Value(i_94440)); });
}
} }
return undefined;
}
// function 154295
Value w17940(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94602 = truthy(c.fn->held_()[0]); const double hit2_94604 = num(c.fn->held_()[1]); const Value on13_94603 = c.fn->held_()[2];  Value p3_94607 = c[0]; 
(void)({ const Value t244824 = p3_94607; ({ const Value t244825[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(15702), G.INK21_4886, Value(0.01)}; invoke(t244824, NM(97), SITE(160337), t244825, uint32_t(7)); }); });
(void)({ const Value t244826 = p3_94607; ({ const Value t244827[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(15661), Value(0.0)}; invoke(t244826, NM(97), SITE(160338), t244827, uint32_t(6)); }); });
(void)({ const Value t244828 = p3_94607; ({ const Value t244829[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_94602 ? TX(15703) : TX(15695)), Value(0.0)}; invoke(t244828, NM(80), SITE(160339), t244829, uint32_t(5)); }); });
(void)({ const Value t244830 = p3_94607; ({ const Value t244831[] = {Value(0.0), Value((hit2_94604 * (-0.008))), Value(function(w17941, "", 1, {Value(dead2_94602), on13_94603}, 2))}; invoke(t244830, NM(404), SITE(160340), t244831, uint32_t(3)); }); });
return undefined;
}
// live 154349
Value w17947(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94615 = c.fn->held_()[0];  Value p_94616 = c[0]; Value t_94617 = c[1]; 
double x_94618 = 5.8; double tail3_94619 = (x_94618 - (num(({ const Value t244871[] = {get(q2_94615, NM(815), SITE(160356))}; call(G.long2_4898, undefined, t244871, uint32_t(1)); })) / 2.0));
(void)({ const Value t244872[] = {p_94616, get(q2_94615, NM(815), SITE(160357)), Value(x_94618), Value(1.0), made(SHAPE(741), {Value(1.0)})}; call(G.auto_4900, undefined, t244872, uint32_t(5)); });
if ((!truthy(get(({ Value t244873 = G.ART_1119; element(t244873, get(get(q2_94615, NM(815), SITE(160358)), NM(78), SITE(160359))); }), NM(425), SITE(160360))) || !equal(get(get(q2_94615, NM(815), SITE(160361)), NM(78), SITE(160362)), Value(35.0)))) {
(void)({ const Value t244874[] = {p_94616, t_94617, Value((tail3_94619 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_4903, undefined, t244874, uint32_t(11)); });
}
double a2_94620 = Jmax(0.7, (tail3_94619 - 1.05));
(void)({ const Value t244875[] = {p_94616, t_94617, get(q2_94615, NM(1), SITE(160363)), listed({listed({Value(0.0), Value((a2_94620 - 1.4))}), listed({Value(1.3), Value(a2_94620)}), listed({Value(9.0), Value(a2_94620)})}), made(SHAPE(532), {(less(t_94617, Value(5.4), 0) ? TX(4075) : TX(452))})}; call(G.walk3_4897, undefined, t244875, uint32_t(5)); });
return undefined;
}
// function 155075
Value w18075(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94936 = c[0]; 
(void)({ const Value t245771 = p2_94936; ({ const Value t245772[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(13049), G.INK21_4886, Value(0.01)}; invoke(t245771, NM(97), SITE(160699), t245772, uint32_t(7)); }); });
{ Box* i_94937 = box(Value(0.0));
for (bool t245773 = false;; t245773 = true) { if (t245773) { i_94937 = box(i_94937->v); (i_94937->v = Value((num(i_94937->v) + 1.0)));
 } if (!less(i_94937->v, Value(7.0), 0)) break;
(void)({ const Value t245774 = p2_94936; ({ const Value t245775[] = {Value((0.14 + (num(i_94937->v) * 0.16))), Value(0.16), Value(function(w18076, "", 1, {Value(reinterpret_cast<uint64_t>(i_94937), 0)}, 2)), Value(0.0)}; invoke(t245774, NM(404), SITE(160700), t245775, uint32_t(4)); }); });
} }
return undefined;
}
// live 155157
Value w18088(const Call& c) { Globals& G = *now_; (void)c;     Value p_94970 = c[0]; Value t_94971 = c[1]; 
Value u_94972 = ({ const Value t245871[] = {t_94971, Value(3.0), Value(3.7)}; call(G.st3_4843, undefined, t245871, uint32_t(3)); });
if (less(t_94971, Value(2.2), 0)) {
(void)({ const Value t245872[] = {p_94970, t_94971, TX(2596), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_4897, undefined, t245872, uint32_t(4)); });
} else {
(void)({ const Value t245873[] = {p_94970, Value(2.0), TX(2596), made(SHAPE(2519), {t_94971, made(SHAPE(1258), {listed({({ const Value t245874[] = {Value(0.08), Value(0.46), u_94972}; call(G.mix37_4888, undefined, t245874, uint32_t(3)); }), ({ const Value t245875[] = {Value((-0.46)), Value((-0.16)), u_94972}; call(G.mix37_4888, undefined, t245875, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_94972)))), Value(0.03)})})}; call(G.man2_4896, undefined, t245873, uint32_t(4)); });
}
(void)({ const Value t245876[] = {p_94970, Value(3.35), TX(2701), made(SHAPE(2503), {add(t_94971, Value(1.0)), Value((-1.0)), TX(922)})}; call(G.man2_4896, undefined, t245876, uint32_t(4)); });
if (less(u_94972, Value(0.2), 1)) {
(void)({ const Value t245877 = p_94970; ({ const Value t245878[] = {add(Value((2.0 + 0.03)), ({ const Value t245879[] = {Value(0.08), Value(0.46), u_94972}; call(G.mix37_4888, undefined, t245879, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t245880[] = {Value((-0.46)), Value((-0.16)), u_94972}; call(G.mix37_4888, undefined, t245880, uint32_t(3)); }))) - 0.03)), Value(function(w18089, "", 1, {t_94971}, 2))}; invoke(t245877, NM(404), SITE(160735), t245878, uint32_t(3)); }); });
}
return undefined;
}
// function 155572
Value w18166(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t246514; t246514 = ({ const Value t246515 = get(self, NM(3283), SITE(161333)); const Value t246516 = get(t246515, NM(3760), SITE(161334)); if (t246516.none()) goto L246513; ({ const Value t246517[] = {Value(false)}; call(t246516, t246515, t246517, uint32_t(1)); }); }); L246513: t246514; });
}
// pics 155751
Value w18182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246660 = ({ const Value t246658 = get(self, NM(290), SITE(161534)); ({ const Value t246659[] = {TX(15922)}; invoke(t246658, NM(2234), SITE(161535), t246659, uint32_t(1)); }); }); ({ const Value t246661[] = {Value(function(w18183, "", 1, {}, 2))}; invoke(t246660, NM(12), SITE(161536), t246661, uint32_t(1)); }); });
return undefined;
}
// home 155819
Value w18218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95234 = c[0]; 
Value s2_95235 = get(self, NM(81), SITE(161735)); Value now3_95236 = f4560(s2_95235); Value car3_95237 = get(now3_95236, NM(898), SITE(161736)); Value q2_95238 = get(self, NM(3762), SITE(161737)); Value out7_95239 = listed({(truthy(({ const Value t246856 = q2_95238; !truthy(t246856) ? t246856 : Value(({ Value t246855 = get(q2_95238, NM(1789), SITE(161741)); equal(t246855, get(s2_95235, NM(1789), SITE(161742))); })); })) ? ({ const Value t246853 = self; ({ const Value t246854[] = {get(q2_95238, NM(167), SITE(161738)), get(q2_95238, NM(1914), SITE(161739)), listed({TX(2793)})}; invoke(t246853, NM(836), SITE(161740), t246854, uint32_t(3)); }); }) : TX(26)), ({ const Value t246857 = self; invoke(t246857, NM(1941), SITE(161743), nullptr, uint32_t(0)); })});
for (Walk t246858(get(now3_95236, NM(2017), SITE(161744))); t246858.next();) { Value g_95240 = t246858.now();
if (equal(get(g_95240, NM(9), SITE(161745)), TX(847))) {
(void)({ const Value t246859 = out7_95239; ({ const Value t246860[] = {Value((less(lengthOf(get(g_95240, NM(60), SITE(161746)), SITE(161747)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(15970), ({ const Value t246861 = self; ({ const Value t246862[] = {g_95240}; invoke(t246861, NM(3767), SITE(161748), t246862, uint32_t(1)); }); }), TX(15946), ({ const Value t246863[] = {get(g_95240, NM(1829), SITE(161749))}; call(G.h3_4931, undefined, t246863, uint32_t(1)); }), TX(15971), ({ const Value t246864[] = {get(g_95240, NM(60), SITE(161750))}; call(G.h3_4931, undefined, t246864, uint32_t(1)); }), TX(15972), ({ const Value t246867 = ({ const Value t246865 = get(g_95240, NM(1843), SITE(161751)); ({ const Value t246866[] = {Value(function(w18219, "", 1, {self}, 2))}; invoke(t246865, NM(41), SITE(161752), t246866, uint32_t(1)); }); }); ({ const Value t246868[] = {TX(26)}; invoke(t246867, NM(42), SITE(161753), t246868, uint32_t(1)); }); }), TX(15916)})}; invoke(t246859, NM(284), SITE(161754), t246860, uint32_t(3)); }); });
}
}
if (truthy(car3_95237)) {
(void)({ const Value t246869 = out7_95239; ({ const Value t246870[] = {glue({TX(15973), get(car3_95237, NM(1), SITE(161755)), TX(15974), ({ const Value t246871[] = {({ const Value t246872[] = {get(car3_95237, NM(78), SITE(161756))}; call(G.ours2_4152, undefined, t246872, uint32_t(1)); })}; call(G.h3_4931, undefined, t246871, uint32_t(1)); }), TX(14538), ({ const Value t246873[] = {made(SHAPE(2441), {get(car3_95237, NM(78), SITE(161757)), ({ const Value t246874[] = {car3_95237}; call(G.coatOf_4212, undefined, t246874, uint32_t(1)); })})}; call(G.pic_4924, undefined, t246873, uint32_t(1)); }), TX(15395), ({ const Value t246875[] = {get(now3_95236, NM(494), SITE(161758))}; call(G.h3_4931, undefined, t246875, uint32_t(1)); }), (truthy(({ const Value t246881 = ({ const Value t246879 = get(car3_95237, NM(1842), SITE(161760)); truthy(t246879) ? t246879 : Value(looseEqual(get(car3_95237, NM(1863), SITE(161761)), null)); }); truthy(t246881) ? t246881 : Value(!truthy(({ const Value t246880[] = {get(car3_95237, NM(78), SITE(161762))}; call(G.roadable_4209, undefined, t246880, uint32_t(1)); }))); })) ? TX(26) : glue({TX(183), ({ const Value t246876[] = {get(({ Value t246878 = G.FEEL_4242; element(t246878, ({ const Value t246877[] = {car3_95237}; call(G.feelAt_4243, undefined, t246877, uint32_t(1)); })); }), NM(18), SITE(161759))}; call(G.h3_4931, undefined, t246876, uint32_t(1)); }), TX(2621)})), TX(4413), ({ const Value t246882[] = {car3_95237}; call(G.bars4_4937, undefined, t246882, uint32_t(1)); }), TX(4396)})}; invoke(t246869, NM(5), SITE(161763), t246870, uint32_t(1)); }); });
} else {
(void)({ const Value t246883 = out7_95239; ({ const Value t246884[] = {glue({TX(15975), (truthy(lengthOf(get(s2_95235, NM(1363), SITE(161764)), SITE(161765))) ? TX(15976) : TX(15977)), TX(15978)})}; invoke(t246883, NM(5), SITE(161766), t246884, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_95235, NM(1363), SITE(161767)), SITE(161768)), Value(1.0), 1)) {
(void)({ const Value t246885 = out7_95239; ({ const Value t246886[] = {glue({TX(15979), ({ const Value t246891 = ({ const Value t246889 = ({ const Value t246887 = get(s2_95235, NM(1363), SITE(161769)); ({ const Value t246888[] = {Value(function(w18220, "", 1, {car3_95237}, 2))}; invoke(t246887, NM(4), SITE(161770), t246888, uint32_t(1)); }); }); ({ const Value t246890[] = {Value(function(w18221, "", 1, {}, 2))}; invoke(t246889, NM(41), SITE(161771), t246890, uint32_t(1)); }); }); ({ const Value t246892[] = {TX(26)}; invoke(t246891, NM(42), SITE(161772), t246892, uint32_t(1)); }); }), TX(4392)})}; invoke(t246885, NM(5), SITE(161773), t246886, uint32_t(1)); }); });
}
for (Walk t246893(get(now3_95236, NM(2017), SITE(161774))); t246893.next();) { Value g_95244 = t246893.now();
if (!equal(get(g_95244, NM(9), SITE(161775)), TX(847))) {
(void)({ const Value t246894 = out7_95239; ({ const Value t246895[] = {({ const Value t246896 = self; ({ const Value t246897[] = {TX(3644), get(g_95244, NM(1829), SITE(161776)), TX(26), TX(14115), Value(function(w18222, "", 0, {g_95244, self}, 2))}; invoke(t246896, NM(3768), SITE(161777), t246897, uint32_t(5)); }); })}; invoke(t246894, NM(5), SITE(161778), t246895, uint32_t(1)); }); });
}
}
for (Walk t246898(get(now3_95236, NM(2018), SITE(161779))); t246898.next();) { Value d_95246 = t246898.now();
{
Value x_95247 = get(d_95246, NM(1908), SITE(161780));
if (truthy(get(d_95246, NM(825), SITE(161781)))) {
continue;
}
Value rows2_95248 = (truthy(x_95247) ? listed({({ Obj* t246899 = object(2); copyInto(t246899, x_95247); t246899->put(NM(1844), glue({get(d_95246, NM(18), SITE(161782)), TX(2585), get(x_95247, NM(1844), SITE(161783))})); Value{t246899}; })}) : Value(array()));
(void)({ const Value t246900 = out7_95239; ({ const Value t246901[] = {glue({TX(15958), ({ const Value t246904 = ({ const Value t246902 = rows2_95248; ({ const Value t246903[] = {Value(function(w18224, "", 1, {self}, 2))}; invoke(t246902, NM(41), SITE(161784), t246903, uint32_t(1)); }); }); ({ const Value t246905[] = {TX(26)}; invoke(t246904, NM(42), SITE(161785), t246905, uint32_t(1)); }); }), (truthy(lengthOf(get(d_95246, NM(1577), SITE(161803)), SITE(161804))) ? ({ Value t246913 = (truthy(({ Value t246910 = get(self, NM(1738), SITE(161789)); element(t246910, get(d_95246, NM(18), SITE(161790))); })) ? ({ const Value t246908 = ({ const Value t246906 = get(d_95246, NM(1577), SITE(161786)); ({ const Value t246907[] = {Value(function(w18225, "", 1, {self}, 2))}; invoke(t246906, NM(41), SITE(161787), t246907, uint32_t(1)); }); }); ({ const Value t246909[] = {TX(26)}; invoke(t246908, NM(42), SITE(161788), t246909, uint32_t(1)); }); }) : TX(26)); add(t246913, glue({TX(15959), get(d_95246, NM(18), SITE(161791)), TX(15980), (truthy(x_95247) ? (truthy(({ Value t246911 = get(self, NM(1738), SITE(161795)); element(t246911, get(d_95246, NM(18), SITE(161796))); })) ? TX(15981) : glue({lengthOf(get(d_95246, NM(1577), SITE(161792)), SITE(161793)), TX(15982), get(d_95246, NM(18), SITE(161794))})) : glue({get(d_95246, NM(18), SITE(161797)), TX(2585), get(d_95246, NM(1922), SITE(161798))})), TX(15983), (truthy(({ Value t246912 = get(self, NM(1738), SITE(161799)); element(t246912, get(d_95246, NM(18), SITE(161800))); })) ? TX(4406) : TX(4405)), TX(15984)})); }) : (truthy(x_95247) ? TX(26) : glue({TX(15985), get(d_95246, NM(18), SITE(161801)), TX(2585), ({ const Value t246914[] = {get(d_95246, NM(1922), SITE(161802))}; call(G.h3_4931, undefined, t246914, uint32_t(1)); }), TX(4446)}))), TX(4392)})}; invoke(t246900, NM(5), SITE(161805), t246901, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now3_95236, NM(1194), SITE(161806)), SITE(161807)))) {
(void)({ const Value t246915 = out7_95239; ({ const Value t246916[] = {glue({TX(15958), ({ const Value t246919 = ({ const Value t246917 = get(now3_95236, NM(1194), SITE(161808)); ({ const Value t246918[] = {Value(function(w18226, "", 1, {self}, 2))}; invoke(t246917, NM(41), SITE(161809), t246918, uint32_t(1)); }); }); ({ const Value t246920[] = {TX(26)}; invoke(t246919, NM(42), SITE(161810), t246920, uint32_t(1)); }); }), TX(4392)})}; invoke(t246915, NM(5), SITE(161811), t246916, uint32_t(1)); }); });
}
for (Walk t246921(get(now3_95236, NM(2019), SITE(161812))); t246921.next();) { Value p_95252 = t246921.now();
(void)({ const Value t246922 = out7_95239; ({ const Value t246923[] = {glue({TX(15986), ({ const Value t246924[] = {get(p_95252, NM(1752), SITE(161813))}; call(G.h3_4931, undefined, t246924, uint32_t(1)); }), TX(15987), ({ const Value t246925[] = {get(p_95252, NM(60), SITE(161814))}; call(G.h3_4931, undefined, t246925, uint32_t(1)); }), TX(2582), get(p_95252, NM(907), SITE(161815)), TX(2564), get(p_95252, NM(1336), SITE(161816)), TX(14130), get(p_95252, NM(837), SITE(161817)), TX(14531)})}; invoke(t246922, NM(5), SITE(161818), t246923, uint32_t(1)); }); });
}
(void)({ const Value t246926 = out7_95239; ({ const Value t246927[] = {glue({TX(15988), ({ const Value t246930 = ({ const Value t246928 = get(now3_95236, NM(2021), SITE(161819)); ({ const Value t246929[] = {Value(function(w18227, "", 1, {}, 2))}; invoke(t246928, NM(41), SITE(161820), t246929, uint32_t(1)); }); }); ({ const Value t246931[] = {TX(26)}; invoke(t246930, NM(42), SITE(161821), t246931, uint32_t(1)); }); }), TX(4392)})}; invoke(t246926, NM(5), SITE(161822), t246927, uint32_t(1)); }); });
if (truthy(({ const bool t246933 = !truthy(({ const Value t246932[] = {s2_95235, TX(2713)}; call(G.hint_6019, undefined, t246932, uint32_t(2)); })); !t246933 ? Value(t246933) : lengthOf(get(s2_95235, NM(1901), SITE(161823)), SITE(161824)); }))) {
(void)({ const Value t246934 = out7_95239; ({ const Value t246935[] = {glue({TX(15989), ({ const Value t246936[] = {get(({ const Value t246937 = get(s2_95235, NM(1901), SITE(161825)); ({ const Value t246938[] = {Value((-1.0))}; invoke(t246937, NM(6), SITE(161826), t246938, uint32_t(1)); }); }), NM(93), SITE(161827))}; call(G.h3_4931, undefined, t246936, uint32_t(1)); }), TX(4446)})}; invoke(t246934, NM(5), SITE(161828), t246935, uint32_t(1)); }); });
}
return made(SHAPE(2546), {glue({TX(15990), get(s2_95235, NM(1789), SITE(161829)), TX(2564), Value(G.WEEKS_4126)}), glue({TX(3314), get(s2_95235, NM(368), SITE(161830))}), ({ const Value t246939 = out7_95239; ({ const Value t246940[] = {TX(26)}; invoke(t246939, NM(42), SITE(161831), t246940, uint32_t(1)); }); }), ({ Value t246947 = ({ const Value t246941 = self; ({ const Value t246942[] = {get(now3_95236, NM(1852), SITE(161832)), get(get(now3_95236, NM(1852), SITE(161833)), NM(1140), SITE(161834))}; invoke(t246941, NM(1852), SITE(161835), t246942, uint32_t(2)); }); }); add(t246947, (truthy(get(now3_95236, NM(2020), SITE(161845))) ? glue({TX(15991), Value((num(({ const Value t246943 = get(self, NM(83), SITE(161836)); ({ const Value t246944[] = {get(now3_95236, NM(2020), SITE(161837))}; invoke(t246943, NM(5), SITE(161838), t246944, uint32_t(1)); }); })) - 1.0)), TX(4409), ({ const Value t246945[] = {get(get(now3_95236, NM(2020), SITE(161839)), NM(1844), SITE(161840))}; call(G.h3_4931, undefined, t246945, uint32_t(1)); }), (truthy(get(get(now3_95236, NM(2020), SITE(161843)), NM(1140), SITE(161844))) ? glue({TX(15913), ({ const Value t246946[] = {get(get(now3_95236, NM(2020), SITE(161841)), NM(1140), SITE(161842))}; call(G.h3_4931, undefined, t246946, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396)}) : TX(26))); })});
}
// function 156058
Value w18309(const Call& c) { Globals& G = *now_; (void)c;     Value o_95424 = c[0]; 
if (!looseEqual(get(o_95424, NM(2373), SITE(162392)), null)) {
{
(void)({ const Value t247506 = o_95424; Value t247505 = get(t247506, NM(830), SITE(162393)); if (t247505.none()) { t247505 = get(o_95424, NM(2373), SITE(162395)); set(t247506, NM(830), t247505, SITE(162394)); } t247505; });
(void)eraseName(o_95424, NM(2373));
}
}
return ({ Obj* t247507 = object(2); copyInto(t247507, G.DISPLAY_4963); copyInto(t247507, o_95424); Value{t247507}; });
}
// rivalData 156294
Value w18334(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(2204), SITE(162523));
}
// function 156339
Value w18338(const Call& c) { Globals& G = *now_; (void)c;   Box* at11_95457 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_95458 = c[0]; Value i_95459 = c[1]; 
if ((Jmod(num(i_95459), 2.0) == 0.0)) {
(void)({ const Value t247624 = G.rum_5151; ({ const Value t247625[] = {Value(Jmax(50.0, num(q2_95458))), Value(0.75), Value(0.6), at11_95457->v}; invoke(t247624, NM(823), SITE(162540), t247625, uint32_t(4)); }); });
}
(void)(at11_95457->v = add(at11_95457->v, q2_95458));
return undefined;
}
// function 156903
Value w18393(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248028 = G.host3_4947; ({ const Value t248029[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(0.0)})}; invoke(t248028, NM(2174), SITE(162873), t248029, uint32_t(2)); }); });
}
// function 157264
Value w18481(const Call& c) { Globals& G = *now_; (void)c;     Value k_95606 = c[0]; 
return ({ const Value t248458 = G.U_107; ({ const Value t248459[] = {k_95606}; invoke(t248458, NM(18), SITE(163335), t248459, uint32_t(1)); }); });
}
// function 157617
Value w18554(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
if (equal(G.sheet8_5089, TX(4338))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// room6 157876
Value w18605(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet8_5089) ? G.shEl_5091 : (!truthy(get(G.S36_4966, NM(2198), SITE(163866))) ? ({ const Value t249076[] = {TX(4608)}; call(G.__4939, undefined, t249076, uint32_t(1)); }) : (truthy(call(G.open8_5138, undefined, nullptr, uint32_t(0))) ? ({ const Value t249077[] = {TX(4354)}; call(G.__4939, undefined, t249077, uint32_t(1)); }) : (truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))) ? ({ const Value t249078[] = {(equal(get(G.S36_4966, NM(288), SITE(163865)), TX(178)) ? TX(4481) : TX(4482))}; call(G.__4939, undefined, t249078, uint32_t(1)); }) : ({ const Value t249079[] = {TX(4480)}; call(G.__4939, undefined, t249079, uint32_t(1)); })))));
}
// function 157933
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5013, undefined, nullptr, uint32_t(0));
}
// chips 158572
Value w18675(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2570), {get(G.CHIP_125, NM(247), SITE(164054)), (equal(get(G.S36_4966, NM(988), SITE(164057)), TX(15)) ? get(G.strip3_4958, NM(1441), SITE(164055)) : get(G.tour_5129, NM(1441), SITE(164056))), ({ Value t249301; t249301 = ({ const Value t249302 = (equal(get(G.S36_4966, NM(988), SITE(164060)), TX(15)) ? get(G.strip3_4958, NM(1441), SITE(164058)) : get(G.tour_5129, NM(1441), SITE(164059))); if (t249302.none()) goto L249300; get(t249302, NM(1353), SITE(164061)); }); L249300: t249301; }), ({ const Value t249303 = Value(function(w18676, "", 1, {}, 2)); ({ const Value t249304[] = {(equal(get(G.S36_4966, NM(988), SITE(164062)), TX(15)) ? G.strip3_4958 : G.tour_5129)}; call(t249303, undefined, t249304, uint32_t(1)); }); })});
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w43, "townfolk.js:72 function"},
{(const void*)w101, "germanykit.js:16 roof"},
{(const void*)w148, "waterface.js:38 function"},
{(const void*)f240, "germanyland.js:135 fronts2"}, {(const void*)w240, "germanyland.js:135 fronts2"},
{(const void*)f381, "road.js:206 step3"}, {(const void*)w381, "road.js:206 step3"},
{(const void*)w538, "figure.js:196 ball"},
{(const void*)w581, "figure.js:200 sack"},
{(const void*)w615, "fauna.js:195 function"},
{(const void*)w625, "fauna.js:221 function"},
{(const void*)f659, "wildkin.js:94 iguana"}, {(const void*)w659, "wildkin.js:94 iguana"},
{(const void*)f701, "stationroom.js:78 quad"},
{(const void*)w716, "stationroom.js:92 function"},
{(const void*)w730, "roadstop.js:20 function"},
{(const void*)w835, "stationlocal.js:57 function"},
{(const void*)g876, "stationlocal.js:80 function"}, {(const void*)w876, "stationlocal.js:80 function"},
{(const void*)w974, "stationlocal.js:137 function"},
{(const void*)w1002, "stationlocal.js:159 function"},
{(const void*)w1006, "stationlocal.js:160 function"},
{(const void*)w1116, "stationwild.js:55 function"},
{(const void*)g1294, "stationmoonrest.js:42 function"}, {(const void*)w1294, "stationmoonrest.js:42 function"},
{(const void*)w1482, "carpipes.js:24 function"},
{(const void*)f1539, "carart.js:1296 m3"},
{(const void*)w1545, "carart.js:1296 function"},
{(const void*)f1649, "roadcut.js:50 heap5"},
{(const void*)w1746, "roadpaint.js:83 function"},
{(const void*)f1771, "cloudpaint.js:79 range"},
{(const void*)f1826, "weatherview.js:22 edge2"},
{(const void*)f1874, "roadview.js:203 deg"}, {(const void*)w1874, "roadview.js:203 deg"},
{(const void*)w1904, "roadview.js:321 function"},
{(const void*)w1980, "roadview.js:458 function"},
{(const void*)f2013, "roadview.js:554 top2"},
{(const void*)f2186, "roadview.js:591 inTown2"},
{(const void*)w2210, "roadview.js:730 function"},
{(const void*)f2229, "alpsland.js:41 Yb"}, {(const void*)w2229, "alpsland.js:41 Yb"},
{(const void*)f2432, "nevadacity.js:159 rail"},
{(const void*)w2440, "nevadacity.js:161 function"},
{(const void*)f2591, "asiaview.js:138 r"},
{(const void*)f2672, "asiaplaces.js:122 rr2"}, {(const void*)w2672, "asiaplaces.js:122 rr2"},
{(const void*)f2695, "africaplaces.js:42 d"},
{(const void*)w2865, "moonlock.js:59 function"},
{(const void*)f2909, "mooncity.js:48 sunLamps"},
{(const void*)w2944, "mooncity.js:106 function"},
{(const void*)w2980, "mooncity.js:128 function"},
{(const void*)w3130, "moonlockview.js:89 function"},
{(const void*)w3206, "dreamview.js:129 function"},
{(const void*)f3212, "dreamview.js:169 r"}, {(const void*)w3212, "dreamview.js:169 r"},
{(const void*)w3367, "japantokyo.js:211 function"},
{(const void*)w3493, "mould.js:14 lineTo"},
{(const void*)w3544, "mend.js:22 function"},
{(const void*)f3670, "form3.js:153 flat9"},
{(const void*)f3671, "form3.js:153 b0"},
{(const void*)w3707, "houses.js:23 at"},
{(const void*)f3737, "fans.js:11 limb6"},
{(const void*)w3854, "skin.js:35 function"},
{(const void*)w3872, "solid.js:11 function"},
{(const void*)w3881, "solid.js:19 inside"},
{(const void*)w3898, "solid.js:34 function"},
{(const void*)w3909, "solid.js:46 function"},
{(const void*)f3913, "solid.js:49 paint4"},
{(const void*)f3920, "solid.js:57 W6"}, {(const void*)w3920, "solid.js:57 W6"},
{(const void*)f4073, "traffic.js:395 stern"},
{(const void*)f4243, "builder.js:12 builder"},
{(const void*)w4444, "career.js:401 function"},
{(const void*)f4456, "career.js:479 job"},
{(const void*)f4599, "shopcal.js:10 car3"},
{(const void*)f4662, "shoprudy.js:48 bury"},
{(const void*)w4707, "shopunder.js:26 at"},
{(const void*)f4748, "shopollie.js:64 at11"},
{(const void*)w4876, "shophome.js:56 function"},
{(const void*)f5012, "shopshed.js:214 cooks"}, {(const void*)w5012, "shopshed.js:214 cooks"},
{(const void*)w5020, "shopshed.js:219 fx"},
{(const void*)w5085, "shopshed.js:280 function"},
{(const void*)w5184, "shopacts.js:76 function"},
{(const void*)f5263, "shopdeal.js:27 at11"},
{(const void*)w5284, "shopdeal.js:97 at"},
{(const void*)w5287, "shopdeal.js:100 function"},
{(const void*)w5337, "shopbig.js:54 function"},
{(const void*)w5457, "report.js:14 open"},
{(const void*)w5512, "noise.js:2 mix"},
{(const void*)f5565, "motion.js:121 span6"},
{(const void*)w5576, "units.js:22 num"},
{(const void*)w5624, "draw.js:124 draw"},
{(const void*)w5652, "draw.js:173 function"},
{(const void*)w5743, "dials2.js:131 back"},
{(const void*)w5752, "dials2.js:156 max"},
{(const void*)w5802, "dials2.js:285 back"},
{(const void*)w5811, "dials2.js:311 max"},
{(const void*)w5921, "dials.js:105 lamp"},
{(const void*)w5922, "dials.js:107 small"},
{(const void*)w5929, "dials.js:111 volt"},
{(const void*)w5947, "dials.js:153 function"},
{(const void*)w5965, "dials.js:211 live"},
{(const void*)w6042, "dials.js:360 pos"},
{(const void*)w6063, "dials.js:377 back"},
{(const void*)w6097, "dials.js:415 function"},
{(const void*)w6189, "form.js:45 restore"},
{(const void*)w6352, "germanydom.js:80 shopstreet"},
{(const void*)w6415, "alpsview.js:79 function"},
{(const void*)w6482, "germanysights.js:14 skirt"},
{(const void*)w6539, "germanysights.js:133 logistics"},
{(const void*)w6595, "germanyland.js:51 function"},
{(const void*)w6672, "germanylittles.js:12 inside2"},
{(const void*)w6847, "roadfast.js:15 step"},
{(const void*)w6850, "roadfast.js:24 car"},
{(const void*)w6888, "roadfast.js:82 function"},
{(const void*)w6911, "roadclose.js:58 solve"},
{(const void*)w6930, "roadroom.js:10 constructor"},
{(const void*)w7036, "roadlife.js:4 P3"},
{(const void*)w7050, "figure.js:13 hips"},
{(const void*)w7142, "figure.js:106 pushup"},
{(const void*)w7202, "wildkin.js:9 function"},
{(const void*)f7332, "stationroom.js:46 N0"},
{(const void*)f7390, "roadstop.js:156 try_"},
{(const void*)w7449, "stationlocal.js:37 function"},
{(const void*)w7469, "stationrest.js:37 truck"},
{(const void*)w7496, "stationplays.js:81 function"},
{(const void*)g7500, "stationplays.js:84 function"}, {(const void*)w7500, "stationplays.js:84 function"},
{(const void*)w7694, "stationlife.js:175 function"},
{(const void*)w7780, "stationlife.js:256 ball"},
{(const void*)w7793, "stationlife.js:256 flowers"},
{(const void*)w7794, "stationlife.js:257 bike"},
{(const void*)w7815, "stationlife.js:260 tent"},
{(const void*)w7833, "roadsky.js:75 helicopter"},
{(const void*)w7868, "roadherd.js:58 word"},
{(const void*)w8011, "roadage.js:53 things"},
{(const void*)w8082, "roadage.js:141 function"},
{(const void*)w8105, "roadpaint.js:13 piece"},
{(const void*)w8106, "roadpaint.js:14 baseOf"},
{(const void*)w8107, "roadpaint.js:14 function"},
{(const void*)w8123, "cloudpaint.js:64 function"},
{(const void*)w8141, "cloudpaint.js:137 wisp"},
{(const void*)w8182, "clouds.js:92 function"},
{(const void*)w8222, "weather.js:86 eye"},
{(const void*)w8272, "wild.js:71 cone"},
{(const void*)w8314, "wild.js:141 ducks"},
{(const void*)w8355, "weatherview.js:83 function"},
{(const void*)w8529, "alpssights.js:42 function"},
{(const void*)w8585, "alpsvillage.js:16 function"},
{(const void*)w8650, "alpsland.js:25 function"},
{(const void*)w8657, "alpsland.js:34 function"},
{(const void*)w8678, "alpsregions.js:5 bath"},
{(const void*)w8726, "alpslittles.js:45 wrestling"},
{(const void*)w8772, "alps.js:65 larch"},
{(const void*)w8928, "nevadaview.js:295 wagons"},
{(const void*)w9017, "nevadaland.js:178 placed3"},
{(const void*)w9037, "nevadaregions.js:35 species"},
{(const void*)w9092, "nevadasights.js:22 function"},
{(const void*)w9144, "nevadasights.js:88 marina"},
{(const void*)w9200, "nevadasights.js:153 function"},
{(const void*)w9228, "nevadalittles.js:18 creek"},
{(const void*)w9434, "nevada.js:4 night3"},
{(const void*)f9477, "africaplants.js:23 h4"},
{(const void*)w9530, "africalittles.js:11 sees"},
{(const void*)w9569, "africalittles.js:46 function"},
{(const void*)w9579, "africalittles.js:53 tortoises"},
{(const void*)w9588, "africalittles.js:60 function"},
{(const void*)w9720, "africaview.js:152 room"},
{(const void*)w9757, "stalls.js:24 streetAll"},
{(const void*)w9824, "africamarket.js:76 goatmarket"},
{(const void*)w9989, "asiaview.js:407 function"},
{(const void*)w9991, "asiaview.js:415 function"},
{(const void*)w10081, "asiaplaces.js:212 function"},
{(const void*)w10191, "africaplaces.js:174 bandas"},
{(const void*)f10304, "africa.js:193 to"},
{(const void*)w10316, "asiabazaar.js:15 fruit"},
{(const void*)w10354, "asiabazaar.js:54 stalls"},
{(const void*)f10372, "asiabazaar.js:76 r"},
{(const void*)w10385, "asia.js:7 ridge4"},
{(const void*)w10445, "floridaview.js:28 sawgrass"},
{(const void*)w10513, "floridaview.js:186 function"},
{(const void*)w10608, "floridaview.js:295 gatorpond"},
{(const void*)w10657, "floridaplaces.js:149 regatta"},
{(const void*)w10804, "floridacity.js:7 kindOf3"},
{(const void*)w10916, "moonlock.js:29 stateOf"},
{(const void*)w11035, "moontown.js:59 pong"},
{(const void*)w11089, "moontown.js:134 function"},
{(const void*)w11108, "mooncity.js:16 domePlace"},
{(const void*)f11121, "mooncity.js:76 r"},
{(const void*)w11179, "moonlockview.js:13 seen"},
{(const void*)w11191, "moonlockview.js:25 function"},
{(const void*)w11268, "moonstation.js:66 glass"},
{(const void*)w11414, "japankit.js:55 function"},
{(const void*)w11642, "japanlittles.js:26 uni"},
{(const void*)w11658, "japanlittles.js:53 mirror"},
{(const void*)w11878, "stamps.js:48 one"},
{(const void*)f11915, "rails.js:34 D9"},
{(const void*)w11920, "rails.js:51 mix33"},
{(const void*)f11991, "close.js:27 at11"},
{(const void*)w12034, "moon.js:51 function"},
{(const void*)w12191, "moon.js:149 function"},
{(const void*)w12288, "form3.js:82 convex"},
{(const void*)w12307, "houses.js:4 function"},
{(const void*)w12322, "meet.js:1 chute"},
{(const void*)w12351, "loose.js:28 travel"},
{(const void*)w12470, "scene.js:114 function"},
{(const void*)f12486, "scene.js:137 P14"},
{(const void*)w12504, "scene.js:159 function"},
{(const void*)w12508, "scene.js:166 function"},
{(const void*)f12521, "scene.js:175 pt"},
{(const void*)w12615, "pen.js:19 function"},
{(const void*)w12662, "traffic.js:14 function"},
{(const void*)w12675, "traffic.js:60 line5"},
{(const void*)w12692, "traffic.js:97 nose"},
{(const void*)w13017, "traffic.js:658 nose"},
{(const void*)w13081, "eight.js:351 bonnet"},
{(const void*)w13160, "young.js:48 tube6"},
{(const void*)w13189, "young.js:404 front"},
{(const void*)w13218, "young.js:648 draw"},
{(const void*)f13541, "hoods.js:57 D9"},
{(const void*)w13564, "hoods.js:88 draw"},
{(const void*)w13729, "gl.js:52 FS"},
{(const void*)w13801, "view.js:24 settle"},
{(const void*)w13855, "view.js:118 shade"},
{(const void*)w13862, "clocks.js:7 css5"},
{(const void*)w13883, "clocks.js:43 icon"},
{(const void*)f13900, "clocks.js:116 a2"},
{(const void*)w13987, "room.js:28 ring"},
{(const void*)w14004, "room.js:48 base9"},
{(const void*)w14030, "young.js:53 door"},
{(const void*)w14035, "street.js:11 door"},
{(const void*)w14044, "street.js:48 door"},
{(const void*)w14065, "eight.js:83 door"},
{(const void*)w14140, "cab.js:46 function"},
{(const void*)w14187, "shopthings.js:1 bench"},
{(const void*)w14292, "shopthings.js:95 function"},
{(const void*)w14323, "shopthings.js:124 dog2"},
{(const void*)w14453, "scene.js:160 next"},
{(const void*)w14489, "scene.js:325 hit"},
{(const void*)w14603, "crash.js:58 ground"},
{(const void*)w14611, "crash.js:87 function"},
{(const void*)w14623, "crash.js:120 blaze"},
{(const void*)w14704, "order.js:15 function"},
{(const void*)w14847, "crowd.js:229 pick"},
{(const void*)w14853, "crowd.js:238 start"},
{(const void*)w14914, "surroundlife.js:21 function"},
{(const void*)w15015, "surroundlife.js:127 function"},
{(const void*)w15096, "surroundlife.js:206 dry5"},
{(const void*)w15106, "surroundlife.js:210 function"},
{(const void*)w15167, "surround.js:76 function"},
{(const void*)w15324, "surround.js:250 clock"},
{(const void*)w15379, "station.js:85 function"},
{(const void*)w15426, "station.js:160 chain"},
{(const void*)f15427, "station.js:162 G14"},
{(const void*)w15447, "station.js:213 stop"},
{(const void*)w15721, "tour.js:75 event"},
{(const void*)w15854, "career.js:118 ollieDoes"},
{(const void*)w15859, "career.js:160 his"},
{(const void*)w15905, "career.js:265 beats"},
{(const void*)w15948, "career.js:418 clean"},
{(const void*)w16025, "career.js:462 function"},
{(const void*)w16062, "career.js:517 function"},
{(const void*)w16079, "career.js:531 check"},
{(const void*)w16083, "career.js:537 unhorn"},
{(const void*)w16147, "career.js:609 riskOf"},
{(const void*)w16300, "career.js:946 function"},
{(const void*)f16460, "shopcar.js:41 line8"},
{(const void*)w16502, "shopway.js:21 constructor"},
{(const void*)w16521, "shopollie.js:1 STORIES"},
{(const void*)w16531, "shopollie.js:1 key"},
{(const void*)w16592, "shopollie.js:84 function"},
{(const void*)w16627, "shopollie.js:110 function"},
{(const void*)w16633, "shopollie.js:115 block4"},
{(const void*)w16636, "shopollie.js:116 function"},
{(const void*)w16759, "shopdrive.js:26 light3"},
{(const void*)w16761, "shopdrive.js:26 function"},
{(const void*)w16805, "shophome.js:25 function"},
{(const void*)w16814, "shophome.js:30 function"},
{(const void*)w17031, "shopshed.js:149 low7"},
{(const void*)w17165, "shoplife.js:36 function"},
{(const void*)w17219, "shoplife.js:56 function"},
{(const void*)w17320, "shop.js:33 ends"},
{(const void*)w17368, "shop.js:83 hang"},
{(const void*)w17406, "shop.js:114 function"},
{(const void*)w17557, "shopfilm.js:41 function"},
{(const void*)w17639, "firstplaces.js:119 lamps"},
{(const void*)w17814, "tin.js:58 text"},
{(const void*)w17904, "weekcard.js:30 function"},
{(const void*)w17940, "weekcard.js:81 function"},
{(const void*)w17947, "weekcard.js:88 live"},
{(const void*)w18075, "weekcard.js:171 function"},
{(const void*)w18088, "weekcard.js:179 live"},
{(const void*)w18166, "careerview.js:104 function"},
{(const void*)w18182, "careerview.js:134 pics"},
{(const void*)w18218, "careerview.js:168 home"},
{(const void*)w18309, "main.js:33 function"},
{(const void*)w18334, "main.js:104 rivalData"},
{(const void*)w18338, "main.js:115 function"},
{(const void*)w18393, "main.js:231 function"},
{(const void*)w18481, "main.js:306 function"},
{(const void*)w18554, "main.js:374 function"},
{(const void*)w18605, "main.js:419 room6"},
{(const void*)w18628, "main.js:429 function"},
{(const void*)w18675, "main.js:565 chips"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
