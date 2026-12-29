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
// function 16919
Value w295(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; const double y_8565 = num(c.fn->held_()[1]); const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8567 = c[0]; 
return Value(std::fabs(num(element(f266(add(Value(y_8565), u_8567), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// function 16972
Value w305(const Call& c) { (void)c;   const Value c2_8318 = c.fn->held_()[0]; const Value put5_8363 = c.fn->held_()[1]; const Value items_8360 = c.fn->held_()[2]; Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_8597 = c[0]; Value i_8598 = c[1]; 
if (truthy(({ const Value t4416 = i_8598; truthy(t4416) ? t4416 : Value(({ Value t4415 = get(f324(c2_8318, journeys9_8260, JOURNEYS_8254, seed2_8250), NM(67), SITE(2816)); !equal(t4415, get(c2_8318, NM(67), SITE(2817))); })); }))) {
(void)({ Value t4418 = ({ Value t4417 = get(l_8597, NM(0), SITE(2818)); add(t4417, Value((truthy(i_8598) ? 0.0 : 20.0))); }); f271(TX(181), t4418, made(SHAPE(55), {get(l_8597, NM(141), SITE(2819))}), c2_8318, items_8360); });
}
return undefined;
}
// prev 16598
Value f324(Value c2_8668, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return (truthy(get(c2_8668, NM(78), SITE(2919))) ? ({ Value t4519 = f316(get(c2_8668, NM(327), SITE(2915)), journeys9_8260, JOURNEYS_8254, seed2_8250); element(t4519, (num(get(c2_8668, NM(78), SITE(2916))) - 1.0)); }) : ({ const Value t4520 = f316(Value((num(get(c2_8668, NM(327), SITE(2917))) - 1.0)), journeys9_8260, JOURNEYS_8254, seed2_8250); ({ const Value t4521[] = {Value((-1.0))}; invoke(t4520, NM(6), SITE(2918), t4521, uint32_t(1)); }); }));
}
// put5 17063
Value f363(Value s2_8776, Value p_8777, Value q2_8778, Value r_8773) { Globals& G = *now_; 
Value A3_8779 = element(G.SHAPES_36, p_8777); Value B8_8780 = element(G.SHAPES_36, q2_8778);
if (({ Value t4690 = get(A3_8779, NM(86), SITE(3073)); !equal(t4690, get(B8_8780, NM(86), SITE(3074))); })) {
(void)({ const Value t4691 = r_8773; ({ const Value t4692[] = {made(SHAPE(60), {Value((num(s2_8776) - num(({ const Value t4693[] = {p_8777, q2_8778}; call(G.taper_57, undefined, t4693, uint32_t(2)); })))), Value(1.0), get(A3_8779, NM(86), SITE(3075)), get(B8_8780, NM(86), SITE(3076))})}; invoke(t4691, NM(5), SITE(3077), t4692, uint32_t(1)); }); });
}
if (({ Value t4694 = get(A3_8779, NM(191), SITE(3078)); !equal(t4694, get(B8_8780, NM(191), SITE(3079))); })) {
(void)({ const Value t4695 = r_8773; ({ const Value t4696[] = {made(SHAPE(60), {add(s2_8776, ({ const Value t4697[] = {p_8777, q2_8778}; call(G.taper_57, undefined, t4697, uint32_t(2)); })), Value((-1.0)), get(B8_8780, NM(191), SITE(3080)), get(A3_8779, NM(191), SITE(3081))})}; invoke(t4695, NM(5), SITE(3082), t4696, uint32_t(1)); }); });
}
return undefined;
}
// heavens 17208
Value f396(Value year_8876, Value day0_8877, Value t_8878, double lat2_8879, double lon_8880, double zone_8881) { Globals& G = *now_; if (missing(lon_8880)) lon_8880 = 10.0; if (missing(zone_8881)) zone_8881 = 1.0; 
Value day17_8882 = add(day0_8877, Value(std::floor((num(t_8878) / 24.0)))); double hr_8883 = (num(t_8878) - (std::floor((num(t_8878) / 24.0)) * 24.0)); double y_8884 = ({ double t4790 = ((2.0 * G.PI2_513) / 365.0); (t4790 * ((num(day17_8882) - 1.0) + ((hr_8883 - 12.0) / 24.0))); });
double eq_8885 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_8884))) - (0.032077 * std::sin(y_8884))) - (0.014615 * std::cos((2.0 * y_8884)))) - (0.040849 * std::sin((2.0 * y_8884)))));
double dec_8886 = ((((((0.006918 - (0.399912 * std::cos(y_8884))) + (0.070257 * std::sin(y_8884))) - (0.006758 * std::cos((2.0 * y_8884)))) + (0.000907 * std::sin((2.0 * y_8884)))) - (0.002697 * std::cos((3.0 * y_8884)))) + (0.00148 * std::sin((3.0 * y_8884))));
double ha_8887 = (((((((hr_8883 * 60.0) + eq_8885) + (4.0 * lon_8880)) - (60.0 * zone_8881)) / 4.0) - 180.0) * G.RAD2_514); Value sun_8888 = ({ const Value t4791[] = {Value(ha_8887), Value(dec_8886), Value(lat2_8879)}; call(G.altaz_525, undefined, t4791, uint32_t(3)); });
double d_8889 = ((num(add(Value(((num(({ const Value t4792 = global(NM(486), SITE(3147)); ({ const Value t4793[] = {year_8876, Value(0.0), Value(1.0)}; invoke(t4792, NM(487), SITE(3148), t4793, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_8882)) - 1.0) + ((hr_8883 - zone_8881) / 24.0)); double L2_8891 = f397(Value((218.316 + (13.176396 * d_8889)))); double M6_8892 = f397(Value((134.963 + (13.064993 * d_8889)))); double F6_8893 = f397(Value((93.272 + (13.22935 * d_8889)))); double lam2_8894 = (L2_8891 + ((6.289 * G.RAD2_514) * std::sin(M6_8892))); double bet_8895 = ((5.128 * G.RAD2_514) * std::sin(F6_8893)); double e_8896 = (23.439 * G.RAD2_514);
double ra_8897 = std::atan2(((std::sin(lam2_8894) * std::cos(e_8896)) - (std::tan(bet_8895) * std::sin(e_8896))), std::cos(lam2_8894)); double md_8898 = std::asin(((std::sin(bet_8895) * std::cos(e_8896)) + ((std::cos(bet_8895) * std::sin(e_8896)) * std::sin(lam2_8894)))); double lst_8899 = f397(Value(((280.46062 + (360.98564737 * d_8889)) + lon_8880)));
double g_8900 = f397(Value((357.528 + (0.9856003 * d_8889)))); double slon_8901 = ({ double t4795 = ({ double t4794 = f397(Value((280.46 + (0.9856474 * d_8889)))); (t4794 + ((1.915 * G.RAD2_514) * std::sin(g_8900))); }); (t4795 + ((0.02 * G.RAD2_514) * std::sin((2.0 * g_8900)))); }); double el2_8902 = std::acos(num(({ const Value t4796[] = {Value((std::cos(bet_8895) * std::cos((lam2_8894 - slon_8901)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t4796, uint32_t(3)); }))); bool wax_8903 = (std::sin((lam2_8894 - slon_8901)) > 0.0);
Value orbit_8904 = Value(function(w398, "orbit", 1, {Value(d_8889)}, 2)); Value E2_8905 = ({ const Value t4797[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_8904, undefined, t4797, uint32_t(1)); });
Value planets_8906 = ({ const Value t4798 = G.PLANETS_524; ({ const Value t4799[] = {Value(function(w399, "", 1, {orbit_8904, E2_8905, Value(e_8896), Value(lst_8899), Value(lat2_8879)}, 2))}; invoke(t4798, NM(41), SITE(3149), t4799, uint32_t(1)); }); });
return made(SHAPE(62), {sun_8888, ({ Obj* t4800 = object(3); copyInto(t4800, ({ const Value t4801[] = {Value((lst_8899 - ra_8897)), Value(md_8898), Value(lat2_8879)}; call(G.altaz_525, undefined, t4801, uint32_t(3)); })); t4800->put(NM(180), Value(((1.0 - std::cos(el2_8902)) / 2.0))); t4800->put(NM(490), Value(wax_8903)); Value{t4800}; }), planets_8906, Value(lst_8899), Value(lat2_8879)});
}
// bone2 17549
Value f413(Value p_9068, double t_9069, Value col_9070, Value c2_9047, bool big3_9060, Value ink_9050, double w_9051) { Globals& G = *now_; 
(void)({ const Value t5209 = TX(70); set(c2_9047, NM(130), t5209, SITE(3417)); t5209; });
(void)({ const Value t5210[] = {c2_9047, p_9068}; call(G.line2_548, undefined, t5210, uint32_t(2)); });
if (big3_9060) {
{
(void)({ const Value t5211 = ink_9050; set(c2_9047, NM(131), t5211, SITE(3418)); t5211; });
(void)({ const double t5212 = (t_9069 + (1.5 * w_9051)); set(c2_9047, NM(135), Value(t5212), SITE(3419)); t5212; });
(void)({ const Value t5213 = c2_9047; invoke(t5213, NM(136), SITE(3420), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5214 = col_9070; set(c2_9047, NM(131), t5214, SITE(3421)); t5214; });
(void)({ const Value t5216 = ({ const Value t5215[] = {Value(t_9069), Value(w_9051)}; call(G.max_536, undefined, t5215, uint32_t(2)); }); set(c2_9047, NM(135), t5216, SITE(3422)); t5216; });
(void)({ const Value t5217 = c2_9047; invoke(t5217, NM(136), SITE(3423), nullptr, uint32_t(0)); });
return undefined;
}
// put5 21907
Value f469(Value got_9617, Value c2_9590, bool big3_9603, double w_9597, Value line8_9600) { Globals& G = *now_; 
if (!truthy(lengthOf(got_9617, SITE(4542)))) {
return undefined;
}
Value l_9651 = ({ const Value t6606 = got_9617; ({ const Value t6607[] = {Value(0.0)}; invoke(t6606, NM(284), SITE(4543), t6607, uint32_t(1)); }); }); Value cols_9652 = ({ const Value t6613 = ({ Arr* t6608 = array(1); spread(t6608, ({ const Value t6609[] = {({ const Value t6612 = ({ const Value t6610 = l_9651; ({ const Value t6611[] = {Value(function(w471, "", 1, {}, 2))}; invoke(t6610, NM(41), SITE(4544), t6611, uint32_t(1)); }); }); invoke(t6612, NM(177), SITE(4545), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(4546)), t6609, uint32_t(1)); })); Value{t6608}; }); invoke(t6613, NM(177), SITE(4547), nullptr, uint32_t(0)); });
(void)({ const Value t6614[] = {Value(function(w472, "", 0, {Value(big3_9603), l_9651, Value(w_9597), line8_9600, c2_9590, cols_9652}, 2))}; call(G.plain_308, undefined, t6614, uint32_t(1)); });
return undefined;
}
// banana 22330
Value w508(const Call& c) { (void)c;   const Value tint4_9742 = c.fn->held_()[0]; const Value c2_9739 = c.fn->held_()[1]; const Value x_9750 = c.fn->held_()[2]; const Value y_9751 = c.fn->held_()[3];   
(void)({ const Value t7024 = ({ const Value t7023[] = {TX(336)}; call(tint4_9742, undefined, t7023, uint32_t(1)); }); set(c2_9739, NM(131), t7024, SITE(4807)); t7024; });
(void)({ const double t7025 = 0.04; set(c2_9739, NM(135), Value(t7025), SITE(4808)); t7025; });
(void)({ const Value t7026 = c2_9739; invoke(t7026, NM(132), SITE(4809), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = c2_9739; ({ const Value t7028[] = {add(x_9750, Value(0.02)), add(y_9751, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7027, NM(146), SITE(4810), t7028, uint32_t(5)); }); });
(void)({ const Value t7029 = c2_9739; invoke(t7029, NM(136), SITE(4811), nullptr, uint32_t(0)); });
return undefined;
}
// wrench 22470
Value w547(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7174 = listed({listed({Value((num(x_9750) - 0.02)), Value((num(y_9751) - 0.03))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.1))})}); f495(t7174, 0.045, ({ const Value t7173[] = {TX(376)}; call(tint4_9742, undefined, t7173, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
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
// function 26574
Value w716(const Call& c) { Globals& G = *now_; (void)c;   const double f3_10995 = num(c.fn->held_()[0]);  Value v_10996 = c[0]; 
return Value((num(v_10996) * (0.7 + (0.3 * num(({ const Value t11744[] = {Value(f3_10995), Value(2.0)}; call(G.hash2_866, undefined, t11744, uint32_t(2)); }))))));
}
// function 26743
Value w730(const Call& c) { (void)c;   const Value far6_11066 = c.fn->held_()[0]; const Value i_11049 = c.fn->held_()[1];  Value X_11087 = c[0]; 
return Value((num(f726(X_11087, i_11049)) - 0.2));
}
// function 27620
Value w806(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11420 = c.fn->held_()[0]; const Value X_11428 = c.fn->held_()[1]; const double T4_11425 = num(c.fn->held_()[2]); const Value Y_11429 = c.fn->held_()[3];  const Value t12629 = listOf(c[0]); Value a2_11453 = element(t12629, 0.0); Value b_11454 = element(t12629, 1.0); Value e_11455 = element(t12629, 2.0); Value f3_11456 = element(t12629, 3.0); Value deep4_11457 = element(t12629, 4.0); Value j_11458 = c[1]; 
if (less(deep4_11457, Value(2.0), 1)) {
return undefined;
}
{ double v_11459 = 0.0;
for (; (v_11459 < 5.0); (v_11459 = (v_11459 + 1.0))) {
{
double u_11460 = (0.25 + (0.75 * num(({ const Value t12631[] = {j_11458, Value(v_11459), Value(5.0)}; call(G.hash_29, undefined, t12631, uint32_t(3)); })))); double A3_11461 = ({ double t12635 = ({ double t12632 = (num(f3_11456) - num(b_11454)); std::atan2(t12632, (num(e_11455) - num(a2_11453))); }); (t12635 + ({ double t12634 = (truthy(double(i32(v_11459) & i32(1.0))) ? 1.0 : (-1.0)); (t12634 * (0.35 + (0.5 * num(({ const Value t12633[] = {j_11458, Value(v_11459), Value(6.0)}; call(G.hash_29, undefined, t12633, uint32_t(3)); }))))); })); }); double R3_11462 = (0.035 + (0.045 * num(({ const Value t12636[] = {j_11458, Value(v_11459), Value(7.0)}; call(G.hash_29, undefined, t12636, uint32_t(3)); })))); Value p_11463 = add(a2_11453, Value(((num(e_11455) - num(a2_11453)) * u_11460))); Value w2_11464 = add(b_11454, Value(((num(f3_11456) - num(b_11454)) * u_11460)));
(void)({ const Value t12637 = c2_11420; ({ const Value t12638[] = {add(X_11428, Value((num(p_11463) * T4_11425))), Value((num(Y_11429) - (num(w2_11464) * T4_11425)))}; invoke(t12637, NM(139), SITE(8138), t12638, uint32_t(2)); }); });
(void)({ const Value t12639 = c2_11420; ({ const Value t12640[] = {add(X_11428, Value((num(add(p_11463, Value((std::cos(A3_11461) * R3_11462)))) * T4_11425))), Value((num(Y_11429) - (num(add(w2_11464, Value((std::sin(A3_11461) * R3_11462)))) * T4_11425)))}; invoke(t12639, NM(138), SITE(8139), t12640, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 28113
Value w835(const Call& c) { (void)c;   const Value S37_11581 = c.fn->held_()[0];  Value a2_11584 = c[0]; Value i_11585 = c[1]; 
return ({ const Value t13274 = a2_11584; ({ const Value t13275[] = {Value(({ Value t13276 = get(S37_11581, NM(0), SITE(8429)); (num(t13276) - (num(i_11585) * 0.9)); })), get(S37_11581, NM(74), SITE(8430)), made(SHAPE(169), {Value(1.7)})}; invoke(t13274, NM(886), SITE(8431), t13275, uint32_t(3)); }); });
}
// function 28847
static Sleeper g968(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11851 = c[0]; 
Value a2_11852 = ({ const Value t14855 = S37_11851; ({ const Value t14856[] = {TX(652), ({ const Value t14857 = S37_11851; ({ const Value t14858[] = {TX(35), TX(32)}; invoke(t14857, NM(887), SITE(9525), t14858, uint32_t(2)); }); })}; invoke(t14855, NM(888), SITE(9526), t14856, uint32_t(2)); }); });
(void)({ const Value t14859 = TX(1023); set(a2_11852, NM(10), t14859, SITE(9527)); t14859; });
(void)({ const Value t14861 = ({ const Value t14860 = TX(900); set(a2_11852, NM(84), t14860, SITE(9528)); t14860; }); set(a2_11852, NM(433), t14861, SITE(9529)); t14861; });
(void)(co_await Each{({ const Value t14862 = a2_11852; ({ const Value t14863[] = {get(S37_11851, NM(0), SITE(9530)), get(S37_11851, NM(74), SITE(9531)), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t14862, NM(886), SITE(9532), t14863, uint32_t(3)); }); })});
Value b_11853 = ({ const Value t14864 = S37_11851; ({ const Value t14865[] = {TX(665)}; invoke(t14864, NM(888), SITE(9533), t14865, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14866 = b_11853; ({ const Value t14867[] = {add(get(S37_11851, NM(0), SITE(9534)), Value(1.0)), get(S37_11851, NM(74), SITE(9535))}; invoke(t14866, NM(886), SITE(9536), t14867, uint32_t(2)); }); })});
(void)({ const double t14868 = 1.0; set(a2_11852, NM(85), Value(t14868), SITE(9537)); t14868; });
(void)({ const double t14869 = (-1.0); set(b_11853, NM(85), Value(t14869), SITE(9538)); t14869; });
(void)(co_await Each{({ const Value t14870 = b_11853; ({ const Value t14871[] = {TX(452), Value(2.0)}; invoke(t14870, NM(890), SITE(9539), t14871, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14872 = b_11853; ({ const Value t14873[] = {TX(969), Value(3.0)}; invoke(t14872, NM(890), SITE(9540), t14873, uint32_t(2)); }); })});
(void)({ const Value t14874 = S37_11851; ({ const Value t14875[] = {TX(932), Value((-24.0)), b_11853}; invoke(t14874, NM(870), SITE(9541), t14875, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14876 = b_11853; ({ const Value t14877[] = {TX(900), Value(1.5), made(SHAPE(92), {TX(1024)})}; invoke(t14876, NM(890), SITE(9542), t14877, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14878 = S37_11851; ({ const Value t14879[] = {({ const Value t14880 = a2_11852; ({ const Value t14881[] = {TX(1006), Value(2.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t14880, NM(890), SITE(9543), t14881, uint32_t(3)); }); }), ({ const Value t14882 = b_11853; ({ const Value t14883[] = {TX(1006), Value(2.0)}; invoke(t14882, NM(890), SITE(9544), t14883, uint32_t(2)); }); })}; invoke(t14878, NM(232), SITE(9545), t14879, uint32_t(2)); }); })});
(void)({ const Value t14884 = S37_11851; ({ const Value t14885[] = {({ const Value t14886 = b_11853; invoke(t14886, NM(892), SITE(9546), nullptr, uint32_t(0)); })}; invoke(t14884, NM(283), SITE(9547), t14885, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14887 = a2_11852; ({ const Value t14888[] = {Value(0.0), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t14887, NM(892), SITE(9548), t14888, uint32_t(2)); }); })});
co_return undefined;
}
Value w968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28881
Value w974(const Call& c) { (void)c;     Value a2_11865 = c[0]; 
return ({ const Value t14941 = a2_11865; ({ const Value t14942[] = {Value(1.0)}; invoke(t14941, NM(892), SITE(9582), t14942, uint32_t(1)); }); });
}
// function 29065
Value w1002(const Call& c) { (void)c;   const Value S37_11923 = c.fn->held_()[0]; const Value p_11928 = c.fn->held_()[1]; const Value d_11929 = c.fn->held_()[2];  Value a2_11930 = c[0]; Value i_11931 = c[1]; 
return ({ const Value t15375 = Value(function(w1003, "", 0, {S37_11923, i_11931, a2_11930, p_11928, d_11929}, 0)); call(t15375, undefined, nullptr, uint32_t(0)); });
}
// function 30059
Value w1116(const Call& c) { (void)c;   const Value S37_12193 = c.fn->held_()[0];  Value b_12199 = c[0]; Value i_12200 = c[1]; 
return ({ const Value t17589 = b_12199; ({ const Value t17590[] = {Value(({ double t17591 = (num(get(S37_12193, NM(0), SITE(11363))) - 2.0); (t17591 + (num(i_12200) * 0.9)); })), get(b_12199, NM(74), SITE(11364)), made(SHAPE(169), {Value(2.2)})}; invoke(t17589, NM(886), SITE(11365), t17590, uint32_t(3)); }); });
}
// function 33044
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12837 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t21621 = a2_12837; ({ const Value t21622[] = {TX(940), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21621, NM(890), SITE(13971), t21622, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21623 = a2_12837; ({ const Value t21624[] = {Value((-1.0)), G.slow2_948}; invoke(t21623, NM(892), SITE(13972), t21624, uint32_t(2)); }); })});
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trunk3 35944
Value f1428(double T4_13249, Value q2_13193, Value o_13192, Value wag_13199, bool moving_13200, double ph_13204, Value c2_13187) { Globals& G = *now_; 
const Value t22961 = listOf(get(q2_13193, NM(185), SITE(15015))); Value tx_13250 = element(t22961, 0.0); Value ty_13251 = element(t22961, 1.0); Value W6_13252 = element(t22961, 2.0); Value len_13253 = element(t22961, 3.0); Value e_13254 = ({ const Value t22962 = get(o_13192, NM(727), SITE(15016)); truthy(t22962) ? t22962 : Value(0.0); }); double sw_13255 = ({ double t22963 = (std::sin((num(wag_13199) * 0.7)) * 0.12); (t22963 + (moving_13200 ? (std::sin((ph_13204 * G.TAU20_1007)) * 0.08) : 0.0)); }); double n3_13256 = 8.0; Value L2_13257 = Value(array()); Value R3_13258 = Value(array());
{ double i_13259 = 0.0;
for (; (i_13259 <= n3_13256); (i_13259 = (i_13259 + 1.0))) {
{
double u_13260 = (i_13259 / n3_13256); double X_13261 = ({ double t22967 = ({ Value t22966 = ({ Value t22965 = add(tx_13250, Value((num(W6_13252) * (0.32 + (0.3 * std::sin((u_13260 * 2.4))))))); add(t22965, Value(((((sw_13255 * u_13260) * u_13260) * num(len_13253)) * 0.5))); }); (num(t22966) - (((u_13260 * u_13260) * num(W6_13252)) * 0.5)); }); (t22967 - (((num(e_13254) * Jmax(0.0, (u_13260 - 0.55))) * num(len_13253)) * 0.9)); }); double Y_13262 = ({ double t22969 = (num(ty_13251) - ({ double t22968 = (u_13260 * num(len_13253)); (t22968 * (1.0 - (0.12 * num(e_13254)))); })); (t22969 + (((num(e_13254) * Jpow(Jmax(0.0, (u_13260 - 0.62)), 1.2)) * num(len_13253)) * 0.9)); }); double t_13263 = ((num(W6_13252) * ((0.5 - (0.34 * u_13260)) + (0.24 * Jpow((1.0 - u_13260), 5.0)))) + T4_13249);
(void)({ const Value t22970 = L2_13257; ({ const Value t22971[] = {listed({Value((X_13261 - t_13263)), Value((Y_13262 + (t_13263 * 0.3)))})}; invoke(t22970, NM(5), SITE(15017), t22971, uint32_t(1)); }); });
(void)({ const Value t22972 = R3_13258; ({ const Value t22973[] = {listed({Value((X_13261 + t_13263)), Value((Y_13262 - (t_13263 * 0.1)))})}; invoke(t22972, NM(942), SITE(15018), t22973, uint32_t(1)); }); });
}
} }
(void)({ const Value t22974 = c2_13187; invoke(t22974, NM(132), SITE(15019), nullptr, uint32_t(0)); });
for (Walk t22975(({ Arr* t22976 = array(2); spread(t22976, L2_13257); spread(t22976, R3_13258); Value{t22976}; })); t22975.next();) { Value p_13264 = t22975.now();
(void)({ const Value t22977 = c2_13187; ({ Arr* t22978 = array(1); spread(t22978, p_13264); const Value t22978r = invoke(t22977, NM(138), SITE(15020), t22978->a, uint32_t(t22978->n)); keep(t22978); t22978r; }); });
}
(void)({ const Value t22979 = c2_13187; invoke(t22979, NM(137), SITE(15021), nullptr, uint32_t(0)); });
return undefined;
}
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
// put5 41307
Value f1561(Value q2_14326, Value f3_14327, Value w_14328, Value al_14329, Value base9_14283, Value ctx_14255, Value P14_14272, Value grey_14294, Value edge5_14288, Value ink_14274, double u_14281) { Globals& G = *now_; 
if (!truthy(q2_14326)) {
return undefined;
}
if (truthy(f3_14327)) {
{
(void)({ const Value t25253 = base9_14283; set(ctx_14255, NM(151), t25253, SITE(16666)); t25253; });
(void)({ const Value t25254 = f3_14327; set(ctx_14255, NM(49), t25254, SITE(16667)); t25254; });
(void)({ const Value t25255 = ctx_14255; ({ const Value t25256[] = {q2_14326}; invoke(t25255, NM(134), SITE(16668), t25256, uint32_t(1)); }); });
}
}
if (truthy(w_14328)) {
{
(void)f1560(w_14328, al_14329, u_14281, ctx_14255, base9_14283);
(void)({ const Value t25257 = (truthy(P14_14272) ? (((equal(q2_14326, G.hat_1109) || equal(q2_14326, G.visor_1110)) || equal(q2_14326, G.peak2_1111)) ? grey_14294 : edge5_14288) : ink_14274); set(ctx_14255, NM(131), t25257, SITE(16669)); t25257; });
(void)({ const Value t25258 = ctx_14255; ({ const Value t25259[] = {q2_14326}; invoke(t25258, NM(136), SITE(16670), t25259, uint32_t(1)); }); });
}
}
return undefined;
}
// heap5 42814
double f1649(Value X_14888, Value sd_14685) { Globals& G = *now_; 
return ({ double t26986 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t26984[] = {sd_14685, Value(1080.0), Value((num(X_14888) / 4.3))}; call(G.noise_30, undefined, t26984, uint32_t(3)); }))))); (t26986 + (0.16 * Jmax(0.0, num(({ const Value t26985[] = {sd_14685, Value(1081.0), Value((num(X_14888) / 1.3))}; call(G.noise_30, undefined, t26985, uint32_t(3)); }))))); });
}
// function 43964
Value w1746(const Call& c) { (void)c;     Value q2_15417 = c[0]; 
return Value((f1735(q2_15417) - 0.5));
}
// deep4 45929
Value f1808(double i_16472, Value z_16441, Value H5_16438, Value land_16454, double G14_16459, double zz_16457) { 
Value id_16473 = glue({TX(1604), z_16441, TX(102), Value(i_16472)});
Value q2_16474 = ({ const Value t29518 = get(H5_16438, NM(1212), SITE(19302)); ({ const Value t29519[] = {id_16473}; invoke(t29518, NM(147), SITE(19303), t29519, uint32_t(1)); }); });
if (({ Value t29520 = q2_16474; equal(t29520, ({ 0.0; undefined; })); })) {
{
(void)(q2_16474 = Value(1000000000.0));
{ double e_16475 = (-2.0);
for (; (e_16475 <= 2.0); (e_16475 = (e_16475 + 1.0))) {
(void)(q2_16474 = Value(({ Value t29524 = q2_16474; Jmin(num(t29524), num(({ const Value t29522 = land_16454; ({ const Value t29523[] = {Value(((i_16472 + (e_16475 * 0.22)) * G14_16459)), Value(zz_16457)}; invoke(t29522, NM(6), SITE(19304), t29523, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29525 = get(H5_16438, NM(1212), SITE(19305)); ({ const Value t29526[] = {id_16473, q2_16474}; invoke(t29525, NM(150), SITE(19306), t29526, uint32_t(2)); }); });
}
}
return q2_16474;
}
// lightning 49783
Value f1870(Value world_17083, Value land_17084, Value time_17085, Value here3_17086) { 
double often_17087 = (({ Value t30618 = get(here3_17086, NM(1170), SITE(19802)); !equal(t30618, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_17086, NM(1170), SITE(19798)))) : ((less(get(here3_17086, NM(69), SITE(19800)), Value(0.75), 0) || less(get(here3_17086, NM(70), SITE(19801)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_17086, NM(69), SITE(19799))) - 0.55))));
if ((often_17087 <= 0.0)) {
return null;
}
double n3_17088 = std::floor((num(time_17085) / 11.0));
if (less(f1871(1300.0, world_17083, n3_17088), Value(often_17087), 1)) {
return null;
}
double u_17090 = ({ double t30619 = (num(time_17085) - (n3_17088 * 11.0)); (t30619 - (9.0 * num(f1871(1301.0, world_17083, n3_17088)))); });
if (((u_17090 < 0.0) || (u_17090 > 0.55))) {
return null;
}
double dist_17091 = (700.0 + (7000.0 * Jpow(num(f1871(1302.0, world_17083, n3_17088)), 1.4)));
if (!equal(get(land_17084, NM(1301), SITE(19803)), Value(n3_17088))) {
{
(void)({ const double t30620 = n3_17088; set(land_17084, NM(1301), Value(t30620), SITE(19804)); t30620; });
(void)({ const Value t30623 = ({ const Value t30622 = land_17084; Value t30621 = get(t30622, NM(1299), SITE(19805)); if (!truthy(t30621)) { t30621 = Value(array()); set(t30622, NM(1299), t30621, SITE(19806)); } t30621; }); ({ const Value t30624[] = {made(SHAPE(331), {TX(1616), Value(dist_17091), Value(((num(f1871(1303.0, world_17083, n3_17088)) * 1.6) - 0.8))})}; invoke(t30623, NM(5), SITE(19807), t30624, uint32_t(1)); }); });
}
}
return made(SHAPE(332), {f1871(1303.0, world_17083, n3_17088), Value(dist_17091), Value((std::exp(((-u_17090) * 7.0)) * (((u_17090 > 0.12) && (u_17090 < 0.2)) ? 0.25 : 1.0))), Value(n3_17088)});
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
// function 52529
Value w2183(const Call& c) { (void)c;   const double M6_17223 = num(c.fn->held_()[0]); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value A3_17226 = c.fn->held_()[3]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17224 = c.fn->held_()[6]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_19428 = 0.0;
for (; (i_19428 <= M6_17223); (i_19428 = (i_19428 + 1.0))) {
{
double X_19429 = num(add(X02_17221->v, Value((i_19428 * dX_17220)))); Value z_19430 = add(element(A3_17226, i_19428), Value(4.6)); Value x_19431 = f2094(Value(X_19429), z_19430, carX_17120, s2_17116, f3_17114, dz_17106); double y_19432 = f2095(element(P14_17224, i_19428), z_19430, yh_17122, H0_17119, f3_17114, dz_17106);
if (truthy(i_19428)) { (void)({ const Value t37058 = c2_17093->v; ({ const Value t37059[] = {x_19431, Value(y_19432)}; invoke(t37058, NM(138), SITE(23738), t37059, uint32_t(2)); }); });
 } else { (void)({ const Value t37060 = c2_17093->v; ({ const Value t37061[] = {x_19431, Value(y_19432)}; invoke(t37060, NM(139), SITE(23739), t37061, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t37062 = c2_17093->v; ({ const Value t37063[] = {add(right_17124->v, Value(20.0)), add(bot_17123->v, Value(2.0))}; invoke(t37062, NM(138), SITE(23740), t37063, uint32_t(2)); }); });
(void)({ const Value t37064 = c2_17093->v; ({ const Value t37065[] = {Value((num(get(box10_17094, NM(0), SITE(23741))) - 20.0)), add(bot_17123->v, Value(2.0))}; invoke(t37064, NM(138), SITE(23742), t37065, uint32_t(2)); }); });
(void)({ const Value t37066 = c2_17093->v; invoke(t37066, NM(137), SITE(23743), nullptr, uint32_t(0)); });
return undefined;
}
// inTown2 52823
Value f2186(double X_19440, Box* near11_17229) { 
return ({ const Value t37081 = near11_17229->v; ({ const Value t37082[] = {Value(function(w2187, "", 1, {Value(X_19440)}, 2))}; invoke(t37081, NM(8), SITE(23746), t37082, uint32_t(1)); }); });
}
// Yb 55202
double f2229(Value b_19712, Value y_19687, Value m3_19688) { 
return (num(y_19687) - (num(b_19712) * num(m3_19688)));
}
Value w2229(const Call& c) { (void)c; const Value y_19687 = c.fn->held_()[0]; const Value m3_19688 = c.fn->held_()[1]; return Value(f2229(c[0], y_19687, m3_19688)); }
// pinewood 58636
Value f2330(Value K_20429, Value n3_20430, Value z_20431, Value i0_20432, Value N8_20433, Value x02_20434, Value dx_20435, Value SP_20436, Value Y_20437) { Globals& G = *now_; 
const Value t39088 = K_20429; needObject(t39088); Value c2_20438 = get(t39088, NM(99), SITE(25104)); Value css11_20439 = get(t39088, NM(188), SITE(25105)); Value L2_20440 = get(t39088, NM(190), SITE(25106)); Value sd_20441 = get(get(K_20429, NM(90), SITE(25107)), NM(72), SITE(25108)); double m3_20442 = ({ Value t39089 = get(K_20429, NM(154), SITE(25109)); (num(t39089) / num(add(z_20431, get(K_20429, NM(249), SITE(25110))))); }); Value on13_20443 = ({ const Value t39090[] = {K_20429, TX(1761)}; call(G.share_1632, undefined, t39090, uint32_t(2)); }); Value d_20444 = Value(array());
{ double i_20445 = 0.0;
for (; less(Value(i_20445), N8_20433, 0); (i_20445 = (i_20445 + 1.0))) {
{
double X_20446 = (num(add(i0_20432, Value(i_20445))) * num(dx_20435));
(void)({ const Value t39092 = d_20444; ({ const Value t39093[] = {((less(({ const Value t39097[] = {Value(X_20446)}; call(on13_20443, undefined, t39097, uint32_t(1)); }), Value(0.9), 1) && ({ Value t39100 = element(Y_20437, i_20445); less(t39100, ({ const Value t39098 = K_20429; ({ const Value t39099[] = {add(get(G.LEVEL4_1621, NM(1489), SITE(25111)), Value(1.0)), z_20431}; invoke(t39098, NM(261), SITE(25112), t39099, uint32_t(2)); }); }), 0); })) ? add(({ Value t39096 = ({ const Value t39094[] = {sd_20441, add(Value(1820.0), n3_20430), Value((X_20446 / (num(z_20431) * 0.34)))}; call(G.noise_30, undefined, t39094, uint32_t(3)); }); add(t39096, Value((0.5 * num(({ const Value t39095[] = {sd_20441, add(Value(1825.0), n3_20430), Value((X_20446 / (num(z_20431) * 0.1)))}; call(G.noise_30, undefined, t39095, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t39092, NM(5), SITE(25113), t39093, uint32_t(1)); }); });
}
} }
(void)({ const Value t39101 = c2_20438; invoke(t39101, NM(132), SITE(25114), nullptr, uint32_t(0)); });
(void)({ const Value t39102[] = {N8_20433, Value(function(w2331, "", 1, {d_20444}, 2)), Value(function(w2332, "", 2, {c2_20438, x02_20434, SP_20436, Y_20437, d_20444, sd_20441, i0_20432, Value(m3_20442), K_20429, z_20431}, 2))}; call(G.runs_1648, undefined, t39102, uint32_t(3)); });
(void)({ const Value t39110 = ({ const Value t39103[] = {({ const Value t39104 = K_20429; ({ const Value t39105[] = {z_20431, ({ const Value t39106 = K_20429; ({ const Value t39107[] = {({ const Value t39108 = L2_20440; ({ const Value t39109[] = {listed({Value(62.0), Value(84.0), Value(58.0)})}; invoke(t39108, NM(229), SITE(25115), t39109, uint32_t(1)); }); }), Value(0.45)}; invoke(t39106, NM(245), SITE(25116), t39107, uint32_t(2)); }); })}; invoke(t39104, NM(248), SITE(25117), t39105, uint32_t(2)); }); })}; call(css11_20439, undefined, t39103, uint32_t(1)); }); set(c2_20438, NM(49), t39110, SITE(25118)); t39110; });
(void)({ const Value t39111 = c2_20438; invoke(t39111, NM(134), SITE(25119), nullptr, uint32_t(0)); });
return undefined;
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
// function 63756
Value w2440(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21100 = num(c.fn->held_()[0]); const double b_21101 = num(c.fn->held_()[1]);  Value u_21117 = c[0]; 
return ({ const Value t40664[] = {Value(a2_21100), Value(b_21101), u_21117}; call(G.mix_26, undefined, t40664, uint32_t(3)); });
}
// r 67903
Value f2591(double n3_22242, Value sd_22206, Value k_22239) { Globals& G = *now_; 
return ({ const Value t42976[] = {sd_22206, Value((1920.0 + n3_22242)), k_22239}; call(G.hash_29, undefined, t42976, uint32_t(3)); });
}
// d 71747
double f2695(double q2_23202, double m3_23189, Value world_23186, Value n3_23174, Value i0_23176, Box* i_23193) { Globals& G = *now_; 
return ((Jmin(q2_23202, 1500.0) * m3_23189) * (0.62 + (0.5 * num(({ const Value t45022[] = {get(world_23186, NM(72), SITE(28675)), add(Value(2520.0), n3_23174), add(i0_23176, i_23193->v)}; call(G.hash_29, undefined, t45022, uint32_t(3)); })))));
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
// function 85887
Value w3130(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value q2_26613 = c.fn->held_()[1]; const Value S37_26614 = c.fn->held_()[2]; Box* k_26615 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3140(K_26609, q2_26613, S37_26614, num(k_26615->v));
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
// function 90326
Value w3378(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28449 = c.fn->held_()[0];  Value X_28458 = c[0]; 
Value q2_28459 = ({ const Value t56970[] = {K_28449, X_28458}; call(G.lookAt2_2696, undefined, t56970, uint32_t(2)); });
return ({ const Value t56978 = ({ const bool t56975 = (equal(({ Value t56972; t56972 = ({ const Value t56973 = q2_28459; if (t56973.none()) goto L56971; get(t56973, NM(351), SITE(35641)); }); L56971: t56972; }), TX(301)) && (std::fabs((num(X_28458) - num(get(q2_28459, NM(523), SITE(35642))))) > 130.0)); !t56975 ? Value(t56975) : ({ const Value t56974[] = {K_28449, X_28458}; call(G.stretch_2727, undefined, t56974, uint32_t(2)); }); }); !truthy(t56978) ? t56978 : ({ const Value t56976 = K_28449; ({ const Value t56977[] = {X_28458, Value(40.0)}; invoke(t56976, NM(269), SITE(35643), t56977, uint32_t(2)); }); }); });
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
// at11 98757
Value f3710(Value x_30721, Value y_30722, Value b_30723, Value ex_30718, Value eb_30719) { 
return listed({Value(({ double t61955 = (num(element(ex_30718, 0.0)) * num(x_30721)); (t61955 + (num(element(eb_30719, 0.0)) * num(b_30723))); })), y_30722, Value(({ double t61956 = (num(element(ex_30718, 1.0)) * num(x_30721)); (t61956 + (num(element(eb_30719, 1.0)) * num(b_30723))); }))});
}
Value w3710(const Call& c) { (void)c; const Value ex_30718 = c.fn->held_()[0]; const Value eb_30719 = c.fn->held_()[1]; return Value(f3710(c[0], c[1], c[2], ex_30718, eb_30719)); }
// body 98796
Value w3719(const Call& c) { (void)c;   const Value at11_30739 = c.fn->held_()[0]; const Value out7_30729 = c.fn->held_()[1]; const Value sg_30735 = c.fn->held_()[2]; const Value lots_30741 = c.fn->held_()[3]; const Value drawn_30733 = c.fn->held_()[4]; const Value ground4_30732 = c.fn->held_()[5]; const Value off3_30731 = c.fn->held_()[6]; const Value M6_30736 = c.fn->held_()[7]; const Value cols_30737 = c.fn->held_()[8]; const Value sc_30727 = c.fn->held_()[9];  Value s2_30764 = c[0]; 
const Value t61993 = listOf(f3718(s2_30764, lots_30741, drawn_30733, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729)); Value y02_30765 = element(t61993, 0.0); Value d_30766 = element(t61993, 1.0); Value p_30767 = f3714(Value((num(({ Value t61994 = get(s2_30764, NM(297), SITE(38813)); add(t61994, get(s2_30764, NM(597), SITE(38814))); })) / 2.0)), cols_30737, sc_30727, M6_30736, sg_30735, out7_30729);
return made(SHAPE(564), {Value(function(w3720, "at", 3, {at11_30739, y02_30765, out7_30729, off3_30731, sg_30735, cols_30737, sc_30727, M6_30736}, 2)), listed({Value(({ double t61995 = (-num(sg_30735)); (t61995 * num(get(p_30767, NM(86), SITE(38815)))); })), Value((num(sg_30735) * num(get(p_30767, NM(99), SITE(38816)))))}), listed({Value((num(sg_30735) * num(get(p_30767, NM(99), SITE(38817))))), Value((num(sg_30735) * num(get(p_30767, NM(86), SITE(38818)))))}), Value((truthy(({ const Value t61999 = ({ const Value t61998 = get(s2_30764, NM(1108), SITE(38822)); truthy(t61998) ? t61998 : Value(equal(get(s2_30764, NM(1640), SITE(38823)), TX(2240))); }); truthy(t61999) ? t61999 : Value(equal(get(s2_30764, NM(1640), SITE(38824)), TX(1968))); })) ? 0.0 : ({ double t61997 = (0.3 + ((num(d_30766) * ({ Value t61996 = get(s2_30764, NM(597), SITE(38819)); (num(t61996) - num(get(s2_30764, NM(297), SITE(38820)))); })) / 14.0)); (t61997 + Jmax(0.0, num(get(s2_30764, NM(598), SITE(38821))))); })))});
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
// function 102131
Value w3898(const Call& c) { (void)c;   const Value l_31833 = c.fn->held_()[0]; const Value o_31832 = c.fn->held_()[1];  Value a2_31834 = restArgs(c, 0); 
(void)({ const Value t64149 = l_31833; ({ const Value t64150[] = {a2_31834}; invoke(t64149, NM(5), SITE(40048), t64150, uint32_t(1)); }); });
(void)({ Arr* t64151 = array(1); spread(t64151, a2_31834); const Value t64151r = call(o_31832, undefined, t64151->a, uint32_t(t64151->n)); keep(t64151); t64151r; });
return undefined;
}
// function 102640
Value w4007(const Call& c) { (void)c;   const Value m4_32439 = c.fn->held_()[0]; const Value rim4_32428 = c.fn->held_()[1]; const Value L2_32440 = c.fn->held_()[2]; const Value s2_32438 = c.fn->held_()[3];  const Value t64565 = listOf(c[0]); Value a2_32452 = element(t64565, 0.0); Value b_32453 = element(t64565, 1.0); 
return f4005(({ Arr* t64566 = array(2); spread(t64566, element(L2_32440, b_32453)); t64566->push(a2_32452); const Value t64566r = call(rim4_32428, undefined, t64566->a, uint32_t(t64566->n)); keep(t64566); t64566r; }), s2_32438);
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
// function 142270
Value w4586(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34931 = c.fn->held_()[0];  Value d_34979 = c[0]; 
return glue({TX(3372), ({ const Value t71601[] = {({ const Value t71602 = global(NM(39), SITE(45707)); ({ Arr* t71603 = array(1); spread(t71603, ({ const Value t71604[] = {car3_34931, d_34979}; call(G.lastRuns_4221, undefined, t71604, uint32_t(2)); })); const Value t71603r = invoke(t71602, NM(251), SITE(45708), t71603->a, uint32_t(t71603->n)); keep(t71603); t71603r; }); })}; call(G.sec4_4134, undefined, t71601, uint32_t(1)); }), TX(3373), element(listed({TX(3374), TX(3375), TX(26), TX(3012)}), d_34979), TX(2621)});
}
// function 142904
Value w4603(const Call& c) { (void)c;   const Value i_35001 = c.fn->held_()[0]; const Value A3_35004 = c.fn->held_()[1]; const double S37_35005 = num(c.fn->held_()[2]); const Value coat3_35002 = c.fn->held_()[3];  Value p3_35048 = c[0]; 
return ({ const Value t71842 = p3_35048; ({ const Value t71843[] = {i_35001, Value(((-num(get(({ const Value t71844 = get(A3_35004, NM(552), SITE(45879)); ({ const Value t71845[] = {Value((-1.0))}; invoke(t71844, NM(6), SITE(45880), t71845, uint32_t(1)); }); }), NM(0), SITE(45881)))) * S37_35005)), Value(((-num(get(({ const Value t71846 = get(A3_35004, NM(552), SITE(45882)); ({ const Value t71847[] = {Value((-1.0))}; invoke(t71846, NM(6), SITE(45883), t71847, uint32_t(1)); }); }), NM(97), SITE(45884)))) * S37_35005)), Value(S37_35005), made(SHAPE(742), {coat3_35002, Value((num(lengthOf(get(A3_35004, NM(552), SITE(45885)), SITE(45886))) - 1.0))})}; invoke(t71842, NM(898), SITE(45887), t71843, uint32_t(5)); }); });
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
// function 144551
Value w4754(const Call& c) { (void)c;     Value p2_35628 = c[0]; 
(void)({ const Value t73022 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(3713)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3550)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(3714)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(3715)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(3716)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(3717)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(3718)})}); ({ const Value t73023[] = {Value(function(w4755, "", 2, {p2_35628}, 2))}; invoke(t73022, NM(12), SITE(46595), t73023, uint32_t(1)); }); });
return undefined;
}
// function 146212
Value w4876(const Call& c) { (void)c;   const Value H5_36004 = c.fn->held_()[0]; Box* n3_36054 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_36055 = c[0]; 
return ({ const Value t74379 = p2_36055; ({ const Value t74380[] = {Value(0.065), Value(0.0), Value(function(w4877, "", 1, {H5_36004, Value(reinterpret_cast<uint64_t>(n3_36054), 0)}, 2))}; invoke(t74379, NM(404), SITE(47297), t74380, uint32_t(3)); }); });
}
// function 147412
Value w4971(const Call& c) { (void)c;   const Value t_36272 = c.fn->held_()[0]; const Value X_36268 = c.fn->held_()[1]; const Value u_36273 = c.fn->held_()[2];  Value p_36277 = c[0]; 
if (less(t_36272, Value(12.2), 1)) {
(void)({ const Value t75103 = p_36277; ({ const Value t75104[] = {add(X_36268, Value(1.5)), Value(0.0), Value(function(w4972, "", 1, {}, 2))}; invoke(t75103, NM(404), SITE(47646), t75104, uint32_t(3)); }); });
} else {
(void)({ const Value t75105 = p_36277; ({ const Value t75106[] = {X_36268, Value(0.19), Value(function(w4973, "", 1, {u_36273, t_36272}, 2))}; invoke(t75105, NM(404), SITE(47647), t75106, uint32_t(3)); }); });
}
return undefined;
}
// at 147611
Value w5009(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36408 = c.fn->held_()[0]; const bool v_36407 = truthy(c.fn->held_()[1]); const Value d_36404 = c.fn->held_()[2]; const Value G14_36406 = c.fn->held_()[3];  Value t_36412 = c[0]; 
Value y_36413 = ({ Value t75312 = listed({listed({Value(0.0), X_36408, TX(48)}), listed({Value(1.4), X_36408, (v_36407 ? TX(1091) : TX(907))}), listed({Value(4.6), X_36408, TX(969)})}); f4697(t_36412, TX(2701), t75312, made(SHAPE(171), {Value((-1.0))})); }); Value m3_36414 = ({ Value t75313 = listed({listed({Value(0.0), add(X_36408, Value(0.85)), TX(922)})}); f4697(t_36412, TX(2707), t75313, made(SHAPE(171), {Value((-1.0))})); });
(void)({ const Value t75314 = made(SHAPE(817), {Value(((less(t_36412, Value(3.0), 1) && less(t_36412, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_36412) * 4.0)))) : 0.0))}); set(m3_36414, NM(601), t75314, SITE(47824)); t75314; });
if ((equal(get(d_36404, NM(107), SITE(47825)), TX(4092)) || equal(get(d_36404, NM(107), SITE(47826)), TX(4106)))) {
return ({ Obj* t75315 = object(4); t75315->put(NM(2052), null); t75315->put(NM(2050), listed({m3_36414, y_36413})); copyInto(t75315, ({ const Value t75316[] = {d_36404, G14_36406, t_36412, Value(equal(get(d_36404, NM(107), SITE(47827)), TX(4106)))}; call(G.dead_4592, undefined, t75316, uint32_t(4)); })); t75315->put(NM(933), Value(function(w5010, "fx", 2, {d_36404, G14_36406, t_36412}, 2))); Value{t75315}; });
}
return made(SHAPE(818), {null, listed({m3_36414, y_36413}), ({ Obj* t75317 = object(4); t75317->put(NM(1696), Value((v_36407 ? 1.0 : 0.0))); t75317->put(NM(240), Value(!v_36407)); copyInto(t75317, (v_36407 ? Value(object()) : ({ const Value t75318[] = {d_36404}; call(G.lying4_4587, undefined, t75318, uint32_t(1)); }))); t75317->put(NM(2078), Value((v_36407 ? 0.0 : (0.012 * std::sin((num(t_36412) * 34.0)))))); Value{t75317}; }), listed({({ const Value t75319[] = {d_36404, G14_36406, Value(G.CHIN_4585)}; call(G.ghost_4589, undefined, t75319, uint32_t(3)); })}), listed({Value(function(w5011, "", 1, {Value(v_36407), G14_36406, t_36412}, 2))})});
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
// tells 147699
Value f5043(Value c2_36512, Value d_36513) { Globals& G = *now_; 
const Value t75445 = c2_36512; needObject(t75445); Value P14_36514 = get(t75445, NM(601), SITE(47911)); Value G14_36515 = get(t75445, NM(398), SITE(47912)); bool v_36516 = equal(get(d_36513, NM(107), SITE(47913)), TX(4091)); Value X_36517 = add(get(P14_36514, NM(97), SITE(47914)), Value(0.15)); Value r_36518 = ({ const Value t75446[] = {TX(2596), add(get(P14_36514, NM(264), SITE(47915)), Value(0.4))}; construct(G.Way2_4405, t75446, uint32_t(2)); }); Value z_36519 = ({ const Value t75447[] = {TX(2615), add(get(P14_36514, NM(264), SITE(47916)), Value(1.0))}; construct(G.Way2_4405, t75447, uint32_t(2)); });
(void)({ const Value t75456 = ({ const Value t75454 = ({ const Value t75452 = ({ const Value t75450 = ({ const Value t75448 = r_36518; ({ const Value t75449[] = {add(X_36517, Value(0.95)), Value(1.2)}; invoke(t75448, NM(886), SITE(47917), t75449, uint32_t(2)); }); }); ({ const Value t75451[] = {Value((-1.0))}; invoke(t75450, NM(613), SITE(47918), t75451, uint32_t(1)); }); }); ({ const Value t75453[] = {TX(48), Value(2.0), made(SHAPE(793), {made(SHAPE(817), {Value(0.2)})})}; invoke(t75452, NM(890), SITE(47919), t75453, uint32_t(3)); }); }); ({ const Value t75455[] = {TX(45), Value(9.0)}; invoke(t75454, NM(890), SITE(47920), t75455, uint32_t(2)); }); }); invoke(t75456, NM(82), SITE(47921), nullptr, uint32_t(0)); });
(void)({ const Value t75463 = ({ const Value t75461 = ({ const Value t75459 = ({ const Value t75457 = z_36519; ({ const Value t75458[] = {add(X_36517, Value(1.6)), Value(1.2)}; invoke(t75457, NM(886), SITE(47922), t75458, uint32_t(2)); }); }); ({ const Value t75460[] = {Value((-1.0))}; invoke(t75459, NM(613), SITE(47923), t75460, uint32_t(1)); }); }); ({ const Value t75462[] = {TX(48), Value(20.0), made(SHAPE(793), {made(SHAPE(817), {Value(0.3)})})}; invoke(t75461, NM(890), SITE(47924), t75462, uint32_t(3)); }); }); invoke(t75463, NM(82), SITE(47925), nullptr, uint32_t(0)); });
return made(SHAPE(830), {Value(6.2), listed({add(X_36517, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2596), (truthy(({ const Value t75464[] = {d_36513}; call(G.eased_4600, undefined, t75464, uint32_t(1)); })) ? TX(4124) : TX(4125))})}), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5044, "at", 1, {r_36518, Value(v_36516), d_36513, G14_36515, z_36519, X_36517}, 2))});
}
// at 147742
Value w5058(const Call& c) { Globals& G = *now_; (void)c;   const double half__36557 = num(c.fn->held_()[0]); const Value P14_36553 = c.fn->held_()[1]; const Value X_36555 = c.fn->held_()[2]; const double hit2_36556 = num(c.fn->held_()[3]);  Value t_36562 = c[0]; 
double dx_36563 = f5056(t_36562, hit2_36556); bool second2_36564 = less(t_36562, Value(half__36557), 1); double s2_36565 = (num(t_36562) - half__36557); Value up6_36566 = (second2_36564 ? ({ const Value t75546[] = {Value(s2_36565), Value(2.2), Value(4.2)}; call(G.S19_4564, undefined, t75546, uint32_t(3)); }) : Value(0.0)); bool off3_36567 = (s2_36565 > 3.8); Value lx2_36568 = (second2_36564 ? ({ Value t75550 = ({ const Value t75547[] = {add(get(P14_36553, NM(264), SITE(47995)), Value(2.4)), add(X_36555, Value(1.72)), ({ const Value t75548[] = {Value(s2_36565), Value(0.0), Value(2.0)}; call(G.S19_4564, undefined, t75548, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75547, uint32_t(3)); }); add(t75550, Value((num(({ const Value t75549[] = {Value(s2_36565), Value(4.8), Value(7.0)}; call(G.S19_4564, undefined, t75549, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M6_36569 = Value(array());
if (!second2_36564) {
{
if (less(t_36562, Value(3.8), 1)) {
(void)({ const Value t75551 = M6_36569; ({ const Value t75552[] = {({ Obj* t75553 = object(3); copyInto(t75553, ({ Value t75554 = listed({listed({Value(0.0), Value((num(X_36555) - 3.0)), TX(48)}), listed({Value(5.6), Value((num(X_36555) - 3.0)), TX(940)}), listed({Value(6.6), Value((num(X_36555) - 3.0)), TX(3644)})}); f4697(t_36562, TX(4135), t75554, Value(object())); })); t75553->put(NM(33), Value(0.0)); t75553->put(NM(85), Value((less(t_36562, Value(5.6), 0) ? 1.0 : 1.0))); Value{t75553}; })}; invoke(t75551, NM(5), SITE(47996), t75552, uint32_t(1)); }); });
}
(void)({ const Value t75555 = M6_36569; ({ const Value t75556[] = {({ Value t75557 = listed({listed({Value(0.0), add(X_36555, Value(1.5)), TX(48)}), listed({Value(2.2), add(X_36555, Value(1.5)), TX(907)}), listed({Value(4.2), add(X_36555, Value(1.5)), TX(48)}), listed({Value(5.4), add(X_36555, Value(1.3)), TX(743)})}); f4697(t_36562, TX(4136), t75557, made(SHAPE(171), {Value((-1.0))})); })}; invoke(t75555, NM(5), SITE(47997), t75556, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t75558 = M6_36569; ({ const Value t75559[] = {made(SHAPE(831), {TX(4136), Value((num(get(P14_36553, NM(99), SITE(47998))) - 1.9)), Value(1.0), TX(769), t_36562}), made(SHAPE(831), {TX(4135), Value((num(get(P14_36553, NM(99), SITE(47999))) - 1.2)), Value((-1.0)), TX(770), t_36562}), made(SHAPE(831), {TX(3060), Value((num(get(P14_36553, NM(99), SITE(48000))) - 2.8)), Value(1.0), TX(770), add(t_36562, Value(1.0))}), made(SHAPE(835), {TX(2596), add(lx2_36568, Value(1.25)), Value((-1.0)), TX(2058), t_36562, Value(0.72), Value(1.0), TX(4137)})}; invoke(t75558, NM(5), SITE(48001), t75559, uint32_t(4)); }); });
}
}
return made(SHAPE(836), {Value(1.0), made(SHAPE(837), {Value(dx_36563)}), M6_36569, listed({Value(function(w5059, "", 1, {X_36555, Value(dx_36563), t_36562, Value(off3_36567)}, 2))}), made(SHAPE(235), {up6_36566}), listed({Value(function(w5061, "", 1, {P14_36553, t_36562}, 2))}), listed({Value(function(w5062, "", 1, {Value(second2_36564), lx2_36568, t_36562, up6_36566, Value(off3_36567), P14_36553}, 2))}), Value(function(w5068, "fx", 2, {t_36562, Value(hit2_36556), X_36555}, 2))});
}
// at 147801
Value w5083(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36614 = c.fn->held_()[0]; const Value X_36616 = c.fn->held_()[1];  Value t_36624 = c[0]; 
bool second2_36625 = less(t_36624, Value(6.8), 1); double s2_36626 = (num(t_36624) - 6.8); Value L2_36627 = Value(array()); Value wheels2_36628 = Value(array());
for (Walk t75650(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t75650.next();) { const Value t75651 = listOf(t75650.now()); Value n3_36632 = element(t75651, 0.0); Value a2_36633 = element(t75651, 1.0);
{
const Value t75652 = listOf(f5081(n3_36632, a2_36633, t_36624, X_36616, P14_36614)); Value x_36634 = element(t75652, 0.0); Value u_36635 = element(t75652, 1.0);
if ((less(u_36635, Value(0.0), 2) || less(u_36635, Value(1.0), 3))) {
continue;
}
Value who4_36636 = ({ Value t75653 = listed({TX(3060), TX(4141), TX(4136), TX(4050)}); element(t75653, Jmod(num(n3_36632), 4.0)); });
(void)({ const Value t75654 = L2_36627; ({ const Value t75655[] = {made(SHAPE(840), {who4_36636, add(TX(1592), n3_36632), add(x_36634, Value(0.55)), Value((-1.0)), TX(4142), Value((num(add(x_36634, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(800), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_36624})}; invoke(t75654, NM(5), SITE(48070), t75655, uint32_t(1)); }); });
(void)({ const Value t75656 = wheels2_36628; ({ const Value t75657[] = {listed({x_36634, n3_36632})}; invoke(t75656, NM(5), SITE(48071), t75657, uint32_t(1)); }); });
}
}
Value lx2_36629 = (second2_36625 ? ({ Value t75661 = ({ const Value t75658[] = {add(get(P14_36614, NM(264), SITE(48072)), Value(2.6)), add(X_36616, Value(3.6)), ({ const Value t75659[] = {Value(s2_36626), Value(0.0), Value(2.2)}; call(G.S19_4564, undefined, t75659, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75658, uint32_t(3)); }); add(t75661, Value((num(({ const Value t75660[] = {Value(s2_36626), Value(4.2), Value(6.4)}; call(G.S19_4564, undefined, t75660, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_36630 = (second2_36625 ? ({ const Value t75662[] = {Value(s2_36626), Value(2.2), Value(4.0)}; call(G.S19_4564, undefined, t75662, uint32_t(3)); }) : Value(0.0)); Value sit2_36631 = made(SHAPE(841), {TX(4136), TX(4135), Value((num(get(P14_36614, NM(99), SITE(48073))) - 2.62)), Value(1.0), ((Jmod(num(t_36624), 7.0) < 4.0) ? TX(847) : TX(990)), Value(Jmod(num(t_36624), 7.0)), TX(606), TX(3874), Value(0.1), TX(4143)});
if ((Jmod(num(t_36624), 7.0) < 4.0)) {
{
(void)({ const Value t75663 = made(SHAPE(842), {listed({Value(0.1), Value(0.14)})}); set(sit2_36631, NM(601), t75663, SITE(48074)); t75663; });
(void)({ const Value t75664 = TX(46); set(sit2_36631, NM(10), t75664, SITE(48075)); t75664; });
}
}
return made(SHAPE(843), {Value(1.0), ({ Arr* t75665 = array(3); t75665->push(sit2_36631); spread(t75665, L2_36627); spread(t75665, (second2_36625 ? listed({made(SHAPE(835), {TX(2596), add(lx2_36629, Value(1.25)), Value((-1.0)), TX(2058), t_36624, Value(0.72), Value(1.0), TX(4137)})}) : listed({made(SHAPE(831), {TX(2596), add(X_36616, Value(2.55)), Value((-1.0)), TX(45), t_36624})}))); Value{t75665}; }), listed({Value(function(w5084, "", 1, {X_36616, Value(second2_36625), Value(s2_36626), t_36624}, 2))}), made(SHAPE(235), {up6_36630}), listed({Value(function(w5086, "", 1, {P14_36614}, 2))}), listed({Value(function(w5087, "", 1, {Value(second2_36625), lx2_36629, t_36624, up6_36630, Value(s2_36626), P14_36614, wheels2_36628}, 2))})});
}
// function 147815
Value w5085(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_36625 = truthy(c.fn->held_()[0]); const double s2_36626 = num(c.fn->held_()[1]); const Value t_36624 = c.fn->held_()[2];  Value p2_36638 = c[0]; 
return ({ const Value t75668[] = {p2_36638, Value((second2_36625 && (s2_36626 > 3.7))), t_36624}; call(G.wreck2_4577, undefined, t75668, uint32_t(3)); });
}
// mostly 147828
Value f5091(Value c2_36647, Value d_36648) { 
const Value t75690 = c2_36647; needObject(t75690); Value P14_36649 = get(t75690, NM(601), SITE(48093)); Value G14_36650 = get(t75690, NM(398), SITE(48094)); bool v_36651 = !equal(get(d_36648, NM(107), SITE(48095)), TX(1268)); Value X_36652 = add(get(P14_36649, NM(97), SITE(48096)), Value(0.15)); double len_36653 = 11.2;
return made(SHAPE(795), {Value(len_36653), (v_36651 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5092, "view", 1, {Value(v_36651), X_36652}, 2)), ({ Arr* t75691 = array(3); t75691->push(listed({Value(0.4), TX(2596), TX(4151)})); spread(t75691, (v_36651 ? listed({listed({Value(4.5), TX(2596), TX(4152)})}) : Value(array()))); t75691->push(listed({Value((v_36651 ? 8.0 : 5.0)), TX(2615), TX(4153)})); Value{t75691}; }), listed({listed({Value(3.6), TX(932), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(932), Value(2.0), Value(0.6)})}), Value(function(w5093, "at", 1, {X_36652, Value(v_36651), d_36648, G14_36650}, 0))});
}
// painter 147933
Value f5113(Value who4_36721, Value q2_36722, Value t_36723, double v_36724, Value more7_36725) { Globals& G = *now_; 
Value m3_36726 = ({ Obj* t75882 = object(9); t75882->put(NM(877), who4_36721); t75882->put(NM(0), Value(((({ Value t75883 = get(q2_36722, NM(0), SITE(48218)); (num(t75883) - G.GAP4_4612); }) - 0.115) - 0.42))); t75882->put(NM(85), Value(1.0)); t75882->put(NM(84), TX(747)); t75882->put(NM(93), t_36723); t75882->put(NM(10), TX(4173)); t75882->put(NM(79), Value((num(get(q2_36722, NM(0), SITE(48219))) / 0.42))); t75882->put(NM(602), Value((truthy(get(q2_36722, NM(603), SITE(48220))) ? 0.0 : 0.58))); copyInto(t75882, more7_36725); Value{t75882}; });
(void)({ const Value t75884 = made(SHAPE(851), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_36722, NM(603), SITE(48221))) ? 0.06 : 1.15)), Value((truthy(get(q2_36722, NM(603), SITE(48222))) ? 0.0 : (-0.35)))}); set(m3_36726, NM(601), t75884, SITE(48223)); t75884; });
double h4_36727 = ((truthy(get(q2_36722, NM(603), SITE(48224))) ? 0.9 : 0.58) - 0.01); double a2_36728 = ((num(get(get(m3_36726, NM(601), SITE(48225)), NM(607), SITE(48226))) * 0.6) + 0.04); Value k_36729 = ({ const Value t75888 = ({ Value t75886; t75886 = ({ const Value t75887 = more7_36725; if (t75887.none()) goto L75885; get(t75887, NM(107), SITE(48227)); }); L75885: t75886; }); truthy(t75888) ? t75888 : Value(1.0); }); double sx_36730 = (std::sin(a2_36728) * 0.52); double sy_36731 = (h4_36727 + (std::cos(a2_36728) * 0.52));
(void)({ Value t75892 = get(m3_36726, NM(601), SITE(48231)); ({ const Value t75891 = listed({Value(((({ double t75890 = (({ Value t75889 = get(q2_36722, NM(0), SITE(48228)); (num(t75889) - G.GAP4_4612); }) - 0.115); (t75890 - num(get(m3_36726, NM(0), SITE(48229)))); }) / num(k_36729)) - sx_36730)), Value((((num(get(q2_36722, NM(33), SITE(48230))) - 0.03) / num(k_36729)) - sy_36731))}); set(t75892, NM(65), t75891, SITE(48232)); t75891; }); });
return m3_36726;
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
// function 153655
Value w5358(const Call& c) { (void)c;   const Value P14_37759 = c.fn->held_()[0]; Box* t_37761 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t77723 = listOf(c[0]); Value a2_37769 = element(t77723, 0.0); Value x_37770 = element(t77723, 1.0); Value i_37771 = c[1]; 
return ({ const Value t77724 = get(P14_37759, NM(1982), SITE(49476)); ({ const Value t77725[] = {listed({add(t_37761->v, a2_37769), TX(965), Value((1.0 - (Jmod(num(i_37771), 2.0) * 2.0))), Value((0.3 + (num(x_37770) * 0.05))), Value(0.9)})}; invoke(t77724, NM(5), SITE(49477), t77725, uint32_t(1)); }); });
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
// function 1720
Value w5647(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_38863 = num(c.fn->held_()[0]); const Value b_38880 = c.fn->held_()[1]; const double fs_38866 = num(c.fn->held_()[2]); const Value cw_38862 = c.fn->held_()[3]; const Value row7_38861 = c.fn->held_()[4]; const Value h4_38859 = c.fn->held_()[5]; const double L2_38860 = num(c.fn->held_()[6]); const Value w_38858 = c.fn->held_()[7]; const double y02_38864 = num(c.fn->held_()[8]);  Value c2_38881 = c[0]; Value i_38882 = c[1]; 
const Value t81321 = listOf(f5642(i_38882, row7_38861, cw_38862, h4_38859, ch2_38863, L2_38860, w_38858, y02_38864)); Value px3_38883 = element(t81321, 0.0); Value py2_38884 = element(t81321, 1.0); double y_38885 = (num(add(py2_38884, Value(ch2_38863))) - 9.0);
(void)({ const Value t81322[] = {b_38880, element(c2_38881, 1.0), px3_38883, Value(((y_38885 - (fs_38866 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_132, undefined, t81322, uint32_t(5)); });
(void)({ const Value t81324 = ({ const Value t81323[] = {Value(12.0)}; call(G.F_114, undefined, t81323, uint32_t(1)); }); set(b_38880, NM(48), t81324, SITE(53103)); t81324; });
(void)({ const Value t81325 = get(G.C_113, NM(210), SITE(53104)); set(b_38880, NM(49), t81325, SITE(53105)); t81325; });
(void)({ const Value t81326 = TX(32); set(b_38880, NM(52), t81326, SITE(53106)); t81326; });
(void)({ const Value t81327 = b_38880; ({ const Value t81328[] = {element(c2_38881, 2.0), Value((num(add(px3_38883, cw_38862)) - 2.0)), Value((y_38885 - 6.0))}; invoke(t81327, NM(53), SITE(53107), t81328, uint32_t(3)); }); });
(void)({ const Value t81329 = TX(35); set(b_38880, NM(52), t81329, SITE(53108)); t81329; });
(void)({ const Value t81330 = get(G.C_113, NM(195), SITE(53109)); set(b_38880, NM(49), t81330, SITE(53110)); t81330; });
(void)({ const Value t81331 = b_38880; ({ const Value t81332[] = {px3_38883, Value(y_38885), cw_38862, Value(2.0)}; invoke(t81331, NM(235), SITE(53111), t81332, uint32_t(4)); }); });
{ double k_38886 = 0.0;
for (; (k_38886 <= 10.0); (k_38886 = (k_38886 + 1.0))) {
{
(void)({ const Value t81334 = (truthy(Jmod(k_38886, 5.0)) ? TX(4713) : TX(4714)); set(b_38880, NM(49), t81334, SITE(53112)); t81334; });
(void)({ const Value t81335 = b_38880; ({ const Value t81336[] = {add(px3_38883, Value((({ double t81337 = (num(cw_38862) - 1.0); (t81337 * k_38886); }) / 10.0))), Value((y_38885 + 2.0)), Value(1.0), Value((truthy(Jmod(k_38886, 5.0)) ? 2.0 : 4.0))}; invoke(t81335, NM(235), SITE(53113), t81336, uint32_t(4)); }); });
}
} }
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
// crackle 4962
Value w5910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40641 = c[0]; Value t_40642 = c[1]; Value w_40643 = c[2]; Value h4_40644 = c[3]; Value c2_40645 = c[4]; 
Value x_40646 = get(self, NM(0), SITE(55544));
Box* s2_40647 = box(Value(11.0));

(void)({ const Value t85282 = x_40646; invoke(t85282, NM(54), SITE(55545), nullptr, uint32_t(0)); });
(void)({ const Value t85283 = x_40646; invoke(t85283, NM(254), SITE(55546), nullptr, uint32_t(0)); });
(void)({ const Value t85284 = c2_40645; set(x_40646, NM(49), t85284, SITE(55547)); t85284; });
{ double i_40649 = 0.0;
for (; ({ double t85286 = i_40649; (t85286 < ((num(w_40643) * num(h4_40644)) / 9.0)); }); (i_40649 = (i_40649 + 1.0))) {
(void)({ const Value t85287 = x_40646; ({ const Value t85288[] = {add(l_40641, Value((f5911(s2_40647) * num(w_40643)))), add(t_40642, Value((f5911(s2_40647) * num(h4_40644)))), Value(0.7), Value(0.7)}; invoke(t85287, NM(235), SITE(55548), t85288, uint32_t(4)); }); });
} }
(void)({ const Value t85289 = x_40646; invoke(t85289, NM(61), SITE(55549), nullptr, uint32_t(0)); });
return undefined;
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
// volt 5128
Value w5929(const Call& c) { (void)c;     Value t_40766 = c[0]; 
return Value((truthy(get(t_40766, NM(2178), SITE(55734))) ? 0.72 : (truthy(get(t_40766, NM(1366), SITE(55733))) ? 0.52 : 0.0)));
}
// live 5238
Value w5939(const Call& c) { Globals& G = *now_; (void)c;     Value p_40807 = c[0]; Value S37_40808 = c[1]; Value D9_40809 = c[2]; Value v_40810 = c[3]; 
(void)({ const Value t85700 = p_40807; ({ const Value t85701[] = {Value(0.0), Value((-20.0)), ({ const Value t85702 = p_40807; ({ const Value t85703[] = {S37_40808, get(v_40810, NM(28), SITE(55826))}; invoke(t85702, NM(1353), SITE(55827), t85703, uint32_t(2)); }); }), TX(4797), Value(63.0), Value(6.0), TX(5430), Value(14.0)}; invoke(t85700, NM(522), SITE(55828), t85701, uint32_t(8)); }); });
(void)({ const Value t85704 = p_40807; ({ const Value t85705[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(231)}; invoke(t85704, NM(207), SITE(55829), t85705, uint32_t(4)); }); });
(void)({ const Value t85706 = p_40807; ({ const Value t85707[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3416)}; invoke(t85706, NM(306), SITE(55830), t85707, uint32_t(5)); }); });
(void)({ const Value t85708 = p_40807; ({ const Value t85709[] = {Value(78.0), Value((-80.0)), Value(14.5), TX(5431), get(v_40810, NM(200), SITE(55831)), TX(5432)}; invoke(t85708, NM(217), SITE(55832), t85709, uint32_t(6)); }); });
(void)({ const Value t85710 = p_40807; ({ const Value t85711[] = {get(v_40810, NM(57), SITE(55833)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t85712 = v_40810; ({ const Value t85713[] = {TX(5433), TX(5434)}; invoke(t85712, NM(196), SITE(55834), t85713, uint32_t(2)); }); }), ({ Obj* t85714 = object(2); copyInto(t85714, G.BOLD_193); t85714->put(NM(2400), Value(22.0)); Value{t85714}; })}; invoke(t85710, NM(2430), SITE(55835), t85711, uint32_t(6)); }); });
(void)({ const Value t85715 = p_40807; ({ const Value t85716[] = {get(v_40810, NM(867), SITE(55836)), Value(15.5), Value(69.5), Value(12.5), TX(5433), ({ Obj* t85717 = object(2); copyInto(t85717, G.SANS_189); t85717->put(NM(2400), Value(34.0)); Value{t85717}; })}; invoke(t85715, NM(2430), SITE(55837), t85716, uint32_t(6)); }); });
(void)({ const Value t85718 = p_40807; ({ const Value t85719[] = {get(v_40810, NM(2439), SITE(55838)), Value(15.5), Value(83.0), Value(6.6), TX(5435), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t85718, NM(60), SITE(55839), t85719, uint32_t(6)); }); });
return undefined;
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
// back 6313
Value w6016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41244 = c[0]; Value S37_41245 = c[1]; 
(void)({ const Value t87300 = p_41244; ({ const Value t87301[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(4874), TX(5142), Value(1.4)}; invoke(t87300, NM(242), SITE(56815), t87301, uint32_t(5)); }); });
(void)({ const Value t87302 = p_41244; ({ const Value t87303[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(5761), TX(3534)}; invoke(t87302, NM(242), SITE(56816), t87303, uint32_t(4)); }); });
(void)({ const Value t87304[] = {Value(34.0), Value(function(w6017, "", 2, {p_41244, S37_41245, self}, 2))}; call(G.rowOf_198, undefined, t87304, uint32_t(2)); });
(void)({ const Value t87305[] = {Value(20.0), Value(function(w6018, "", 2, {p_41244, self}, 2))}; call(G.rowOf_198, undefined, t87305, uint32_t(2)); });
double n3_41246 = ({ Value t87306 = get(S37_41245, NM(252), SITE(56817)); (num(t87306) / num(get(S37_41245, NM(2452), SITE(56818)))); });
Value e_41247 = ({ const Value t87307 = p_41244; ({ const Value t87308[] = {S37_41245, Value((206.0 / n3_41246)), Value(10.0)}; invoke(t87307, NM(268), SITE(56819), t87308, uint32_t(3)); }); });
{ Value i_41252 = Value(0.0);
for (; less(i_41252, Value(n3_41246), 2); (void)(i_41252 = add(i_41252, e_41247))) {
{
double f3_41253 = (num(i_41252) / n3_41246); bool r_41254 = ({ double t87311 = ({ Value t87310 = i_41252; (num(t87310) * num(get(S37_41245, NM(2452), SITE(56820)))); }); less(Value(t87311), get(S37_41245, NM(1067), SITE(56821)), 3); });
(void)({ const Value t87312 = p_41244; ({ const Value t87313[] = {Value(({ double t87315 = ({ Value t87314 = i_41252; (num(t87314) * num(get(S37_41245, NM(2452), SITE(56822)))); }); (t87315 / num(get(S37_41245, NM(2433), SITE(56823)))); })), Value((num(({ const Value t87316 = self; ({ const Value t87317[] = {Value(f3_41253)}; invoke(t87316, NM(76), SITE(56824), t87317, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t87318 = self; ({ const Value t87319[] = {Value(f3_41253)}; invoke(t87318, NM(198), SITE(56825), t87319, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_41246))), (r_41254 ? TX(4915) : TX(5762)), ({ Obj* t87320 = object(2); copyInto(t87320, G.SQUARE_192); t87320->put(NM(2423), Value(0.2)); Value{t87320}; })}; invoke(t87312, NM(2430), SITE(56826), t87313, uint32_t(6)); }); });
}
} }
(void)({ const Value t87321 = p_41244; ({ const Value t87322[] = {add(TX(4862), get(S37_41245, NM(2433), SITE(56827))), Value((-88.0)), Value(78.0), Value(7.6), TX(5763)}; invoke(t87321, NM(565), SITE(56828), t87322, uint32_t(5)); }); });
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
// function 6976
Value w6097(const Call& c) { (void)c;   const Value S37_41564 = c.fn->held_()[0];  Value f3_41565 = c[0]; 
return (less(f3_41565, get(S37_41564, NM(1067), SITE(57470)), 3) ? TX(5923) : TX(5924));
}
// area 7912
Value w6151(const Call& c) { (void)c;     Value l_41820 = c[0]; 
double a2_41821 = 0.0;
{ double i_41822 = 0.0; double j_41823 = (num(lengthOf(l_41820, SITE(57959))) - 1.0);
for (; ({ double t88808 = i_41822; less(Value(t88808), lengthOf(l_41820, SITE(57960)), 0); }); (void)(j_41823 = ({ const double t88806 = i_41822; i_41822 = (t88806 + 1.0); t88806; }))) {
(void)(a2_41821 = ({ double t88812 = a2_41821; (t88812 + ({ double t88811 = ({ Value t88809 = element(element(l_41820, j_41823), 0.0); (num(t88809) * num(element(element(l_41820, i_41822), 1.0))); }); (t88811 - ({ Value t88810 = element(element(l_41820, i_41822), 0.0); (num(t88810) * num(element(element(l_41820, j_41823), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_41821) / 2.0));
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
// function 11425
Value w6396(const Call& c) { (void)c;   const Value T4_43174 = c.fn->held_()[0]; const Value K_43172 = c.fn->held_()[1]; const Value i_43173 = c.fn->held_()[2]; const Value P14_43175 = c.fn->held_()[3];  Value q2_43202 = c[0]; 
return Value(({ double t92107 = (f6392(element(q2_43202, 0.0), K_43172, i_43173, P14_43175) + 4.0); Jmax(t92107, ({ Value t92106 = element(q2_43202, 1.0); (num(t92106) - ({ double t92105 = (24.0 + (74.0 * num(({ const Value t92103 = T4_43174; ({ const Value t92104[] = {Value(9.0), Value(Jround(num(element(q2_43202, 0.0))))}; invoke(t92103, NM(97), SITE(60169), t92104, uint32_t(2)); }); })))); (t92105 * num(get(K_43172, NM(300), SITE(60170)))); })); })); }));
}
// function 11529
Value w6415(const Call& c) { (void)c;   const Value K_43270 = c.fn->held_()[0]; const Value i_43271 = c.fn->held_()[1]; const double w_43281 = num(c.fn->held_()[2]);  Value a2_43303 = c[0]; 
return Value((f6411(a2_43303, K_43270, i_43271, w_43281) - 1.5));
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
// function 14869
Value w6636(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44966 = c.fn->held_()[0];  Value K_44967 = c[0]; Value i_44968 = c[1]; Value T4_44969 = c[2]; 
(void)({ const Value t97222 = get(K_44967, NM(99), SITE(63553)); invoke(t97222, NM(54), SITE(63554), nullptr, uint32_t(0)); });
(void)({ const Value t97223 = G.sights2_436; const Value t97224 = element(t97223, k_44966); ({ const Value t97225[] = {K_44967, i_44968, T4_44969}; call(t97224, t97223, t97225, uint32_t(3)); }); });
(void)({ const Value t97226 = get(K_44967, NM(99), SITE(63555)); invoke(t97226, NM(61), SITE(63556), nullptr, uint32_t(0)); });
return undefined;
}
// q2 15368
Value f6673(Value u_45054, Value K_45046) { Globals& G = *now_; 
return ({ const Value t97310 = K_45046; ({ const Value t97311[] = {({ const Value t97312 = K_45046; ({ const Value t97313[] = {({ const Value t97314 = get(K_45046, NM(190), SITE(63614)); ({ const Value t97315[] = {u_45054}; invoke(t97314, NM(229), SITE(63615), t97315, uint32_t(1)); }); }), G.WARM3_262, Value((0.5 * num(({ const Value t97316 = get(K_45046, NM(190), SITE(63616)); ({ const Value t97317[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97316, NM(171), SITE(63617), t97317, uint32_t(4)); }); }))))}; invoke(t97312, NM(189), SITE(63618), t97313, uint32_t(3)); }); }), Value(0.75)}; invoke(t97310, NM(188), SITE(63619), t97311, uint32_t(2)); }); });
}
// reedstacks 15713
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value K_45242 = c[0]; Value q2_45243 = c[1]; Value T4_45244 = c[2]; 
Value P14_45245 = f89(K_45242, T4_45244, undefined);
{ double e_45246 = 0.0;
for (; (e_45246 < 6.0); (e_45246 = (e_45246 + 1.0))) {
{
double a2_45247 = ((e_45246 - 2.5) * 2.2);
(void)({ const Value t97833 = P14_45245; ({ const Value t97834[] = {listed({listed({Value((a2_45247 - 0.9)), Value(0.0)}), listed({Value((a2_45247 - 0.16)), Value(2.2)}), listed({Value((a2_45247 - 0.3)), Value(2.8)}), listed({Value((a2_45247 + 0.3)), Value(2.8)}), listed({Value((a2_45247 + 0.16)), Value(2.2)}), listed({Value((a2_45247 + 0.9)), Value(0.0)})}), ({ Value t97835 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t97835, double(i32(e_45246) & i32(1.0))); })}; invoke(t97833, NM(203), SITE(63931), t97834, uint32_t(2)); }); });
(void)({ const Value t97836 = P14_45245; ({ const Value t97837[] = {listed({listed({listed({Value((a2_45247 - 0.2)), Value(2.1)}), listed({Value((a2_45247 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_45247 - 0.5)), Value(0.1)}), listed({Value((a2_45247 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_45247 + 0.5)), Value(0.1)}), listed({Value((a2_45247 + 0.1)), Value(2.0)})})}), get(P14_45245, NM(196), SITE(63932)), Value(0.7)}; invoke(t97836, NM(205), SITE(63933), t97837, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t97839 = less(get(K_45242, NM(240), SITE(63934)), Value(0.5), 1); !t97839 ? Value(t97839) : ({ const Value t97838[] = {K_45242}; call(G.out_496, undefined, t97838, uint32_t(1)); }); }))) {
(void)({ const Value t97840[] = {K_45242, q2_45243, Value(8.0), made(SHAPE(1172), {TX(608), Value(3.0), TX(6103), Value((-1.0))})}; call(G.one2_498, undefined, t97840, uint32_t(4)); });
}
return undefined;
}
// wolves 16081
Value w6730(const Call& c) { Globals& G = *now_; (void)c;     Value K_45452 = c[0]; Value q2_45453 = c[1]; Value T4_45454 = c[2]; 
Value up6_45455 = ({ const Value t98509 = get(K_45452, NM(190), SITE(64378)); ({ const Value t98510[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t98509, NM(171), SITE(64379), t98510, uint32_t(4)); }); });
if (less(up6_45455, Value(0.02), 0)) {
return undefined;
}
Value g_45456 = ({ const Value t98511[] = {K_45452, Value(90.0), Value(1.7), Value((num(({ const Value t98512 = T4_45454; ({ const Value t98513[] = {Value(1.0)}; invoke(t98512, NM(97), SITE(64380), t98513, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98511, uint32_t(4)); });
(void)({ const Value t98514 = g_45456; const Value t98516 = get(t98514, NM(0), SITE(64381)); const Value t98517 = add(t98516, Value(((1.0 - num(up6_45455)) * 260.0))); set(t98514, NM(0), t98517, SITE(64382)); t98517; });
{ double e_45457 = 0.0;
for (; (e_45457 < 3.0); (e_45457 = (e_45457 + 1.0))) {
(void)({ const Value t98519 = K_45452; ({ const Value t98520[] = {TX(495), Value(({ Value t98523 = ({ Value t98521 = get(q2_45453, NM(81), SITE(64383)); add(t98521, get(g_45456, NM(0), SITE(64384))); }); (num(t98523) - (({ Value t98522 = get(g_45456, NM(85), SITE(64385)); (num(t98522) * e_45457); }) * 3.4)); })), get(q2_45453, NM(74), SITE(64386)), made(SHAPE(1181), {get(g_45456, NM(85), SITE(64387)), Value(({ double t98524 = (num(get(g_45456, NM(1204), SITE(64388))) * 3.0); (t98524 + e_45457); })), ({ Value t98525 = listed({TX(6125), TX(6126), TX(6127)}); element(t98525, e_45457); }), Value(1.35), Value(0.0)})}; invoke(t98519, NM(914), SITE(64389), t98520, uint32_t(4)); }); });
} }
return undefined;
}
// mind 18464
Value w6819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45726 = c[0]; Value odd3_45727 = c[1]; Value back4_45728 = c[2]; Value town2_45729 = c[3]; 
if (truthy(({ const Value t99095 = ({ const Value t99092 = get(get(self, NM(798), SITE(64754)), NM(2506), SITE(64755)); truthy(t99092) ? t99092 : ({ const Value t99091 = odd3_45727; !truthy(t99091) ? t99091 : get(get(self, NM(798), SITE(64756)), NM(1993), SITE(64757)); }); }); !truthy(t99095) ? t99095 : Value(!truthy(({ const Value t99093 = G.SILENT_594; ({ const Value t99094[] = {get(o_45726, NM(107), SITE(64758))}; invoke(t99093, NM(10), SITE(64759), t99094, uint32_t(1)); }); }))); }))) {
return ({ const Value t99096 = self; ({ const Value t99097[] = {o_45726, odd3_45727}; invoke(t99096, NM(843), SITE(64760), t99097, uint32_t(2)); }); });
}
Value q2_45730 = get(self, NM(1121), SITE(64761)); double p_45731 = ({ double t99099 = ({ Value t99098 = (truthy(odd3_45727) ? get(q2_45730, NM(2507), SITE(64762)) : get(q2_45730, NM(600), SITE(64763))); (num(t99098) * (less(get(o_45726, NM(85), SITE(64764)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t99099 * (truthy(town2_45729) ? 0.5 : 1.0)); });
(void)({ const double t99100 = 0.0; set(o_45726, NM(2508), Value(t99100), SITE(64765)); t99100; });
Value r_45732 = ({ const Value t99101 = self; invoke(t99101, NM(1274), SITE(64766), nullptr, uint32_t(0)); });
if (({ Value t99103 = ({ const Value t99102 = self; invoke(t99102, NM(1274), SITE(64767), nullptr, uint32_t(0)); }); less(t99103, Value((truthy(odd3_45727) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t99105 = (0.7 + (0.5 * num(({ const Value t99104 = self; invoke(t99104, NM(1274), SITE(64768), nullptr, uint32_t(0)); })))); set(o_45726, NM(180), Value(t99105), SITE(64769)); t99105; });
}
if ((less(r_45732, Value(p_45731), 1) || ({ Value t99106 = get(get(self, NM(798), SITE(64770)), NM(94), SITE(64771)); less(t99106, get(self, NM(1971), SITE(64772)), 0); }))) {
return undefined;
}
Value how_45733 = ({ const Value t99107[] = {get(q2_45730, NM(2499), SITE(64773)), ({ const Value t99108 = self; invoke(t99108, NM(1274), SITE(64774), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99107, uint32_t(2)); });
if (truthy(({ const Value t99112 = ({ const Value t99110 = back4_45728; !truthy(t99110) ? t99110 : Value(({ Value t99109 = how_45733; equal(t99109, Value(G.TAP_598)); })); }); !truthy(t99112) ? t99112 : Value(less(({ const Value t99111 = self; invoke(t99111, NM(1274), SITE(64775), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_45733 = Value(G.SHORT_599));
}
if (truthy(({ const Value t99113 = self; ({ const Value t99114[] = {o_45726, how_45733, (truthy(odd3_45727) ? (truthy(back4_45728) ? TX(6146) : TX(6147)) : TX(48))}; invoke(t99113, NM(2495), SITE(64776), t99114, uint32_t(3)); }); }))) {
{
(void)({ const double t99115 = 1.0; set(o_45726, NM(2508), Value(t99115), SITE(64777)); t99115; });
(void)({ const Value t99120 = ({ Value t99119 = get(get(self, NM(798), SITE(64778)), NM(94), SITE(64779)); add(t99119, ({ Arr* t99116 = array(2); spread(t99116, ({ const Value t99117 = get(q2_45730, NM(433), SITE(64780)); truthy(t99117) ? t99117 : listed({Value(15.0), Value(90.0)}); })); t99116->push(Value(Jpow(num(({ const Value t99118 = self; invoke(t99118, NM(1274), SITE(64781), nullptr, uint32_t(0)); })), 2.2))); const Value t99116r = call(G.mix_26, undefined, t99116->a, uint32_t(t99116->n)); keep(t99116); t99116r; })); }); set(self, NM(1971), t99120, SITE(64782)); t99120; });
}
}
return undefined;
}
// do 18502
Value w6824(const Call& c) { (void)c;   const double n3_45748 = num(c.fn->held_()[0]); const Value T4_45744 = c.fn->held_()[1];  Value q2_45752 = c[0]; 
(void)({ const double t99163 = n3_45748; set(q2_45752, NM(2513), Value(t99163), SITE(64840)); t99163; });
(void)({ const double t99164 = 0.0; set(q2_45752, NM(2514), Value(t99164), SITE(64841)); t99164; });
if (truthy(({ const Value t99168 = ({ const Value t99165 = get(T4_45744, NM(1041), SITE(64842)); !truthy(t99165) ? t99165 : Value(equal(get(q2_45752, NM(493), SITE(64843)), Value(0.0))); }); !truthy(t99168) ? t99168 : Value(!truthy(get(({ const Value t99166 = get(T4_45744, NM(1204), SITE(64844)); ({ const Value t99167[] = {get(q2_45752, NM(81), SITE(64845))}; invoke(t99166, NM(6), SITE(64846), t99167, uint32_t(1)); }); }), NM(427), SITE(64847)))); }))) {
(void)({ const double t99169 = n3_45748; set(q2_45752, NM(2096), Value(t99169), SITE(64848)); t99169; });
}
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
// ask 19897
Value w6967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_46415 = c[0]; 
Value T4_46416 = get(self, NM(798), SITE(66563)); Value s2_46417 = get(T4_46416, NM(81), SITE(66564)); Value v_46418 = get(T4_46416, NM(141), SITE(66565));
if (less(side7_46415, Value(0.0), 1)) {
{
if (equal(get(self, NM(107), SITE(66566)), null)) {
{
bool ok2_46419 = less(get(self, NM(156), SITE(66567)), Value(0.0), 1);
(void)({ const double t100826 = Jmax(0.0, (num(get(self, NM(156), SITE(66568))) - 1.0)); set(self, NM(156), Value(t100826), SITE(66569)); t100826; });
return Value(ok2_46419);
}
}
if (less(get(self, NM(107), SITE(66570)), Value(0.0), 1)) {
{
({ const Value t100827 = self; const Value t100829 = get(t100827, NM(107), SITE(66571)); const double t100830 = (num(t100829) - 1.0); set(t100827, NM(107), Value(t100830), SITE(66572)); t100830; });
return Value(true);
}
}
if (truthy(get(self, NM(356), SITE(66573)))) {
return Value(false);
}
(void)({ const Value t100831 = null; set(self, NM(107), t100831, SITE(66574)); t100831; });
(void)({ const double t100832 = Jmax(0.0, (num(get(self, NM(86), SITE(66575))) - 1.0)); set(self, NM(156), Value(t100832), SITE(66576)); t100832; });
return Value(true);
}
}
if (!equal(get(self, NM(107), SITE(66577)), null)) {
{
if (({ Value t100835 = add(get(self, NM(107), SITE(66578)), Value(1.0)); less(t100835, ({ const Value t100833 = self; ({ const Value t100834[] = {s2_46417, v_46418}; invoke(t100833, NM(1662), SITE(66579), t100834, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t100836 = self; const Value t100838 = get(t100836, NM(107), SITE(66580)); const double t100839 = (num(t100838) + 1.0); set(t100836, NM(107), Value(t100839), SITE(66581)); t100839; });
return Value(true);
}
}
if (({ Value t100840 = get(self, NM(156), SITE(66582)); less(t100840, Value((num(get(self, NM(86), SITE(66583))) - 1.0)), 0); })) {
{
({ const Value t100841 = self; const Value t100843 = get(t100841, NM(156), SITE(66584)); const double t100844 = (num(t100843) + 1.0); set(t100841, NM(156), Value(t100844), SITE(66585)); t100844; });
return Value(true);
}
}
if (!equal(({ const Value t100845 = self; ({ const Value t100846[] = {s2_46417, ({ const Value t100847 = self; ({ const Value t100848[] = {v_46418, Value(1.35)}; invoke(t100847, NM(371), SITE(66586), t100848, uint32_t(2)); }); })}; invoke(t100845, NM(480), SITE(66587), t100846, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t100849 = get(T4_46416, NM(94), SITE(66588)); set(self, NM(1192), t100849, SITE(66589)); t100849; });
return Value(false);
}
}
(void)({ const double t100850 = 0.0; set(self, NM(107), Value(t100850), SITE(66590)); t100850; });
return Value(true);
}
// P3 21254
Value w7036(const Call& c) { (void)c;     Value t_47013 = c[0]; 
return ({ const Value t102881[] = {t_47013}; construct(global(NM(342), SITE(69042)), t102881, uint32_t(1)); });
}
// hips 21637
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value t_47067 = c[0]; 
return made(SHAPE(1232), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t102943[] = {t_47067}; call(G.sin2_668, undefined, t102943, uint32_t(1)); }))))});
}
// engine 21684
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value t_47097 = c[0]; 
return made(SHAPE(1238), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t102997[] = {Value((num(t_47097) * 4.0))}; call(G.sin2_668, undefined, t102997, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t102998[] = {Value((num(t_47097) * 5.0))}; call(G.sin2_668, undefined, t102998, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t102999[] = {Value((num(t_47097) * 1.4))}; call(G.sin2_668, undefined, t102999, uint32_t(1)); })))))});
}
// function 24543
Value w7202(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47372 = c.fn->held_()[0]; const Value k_47373 = c.fn->held_()[1];  Value p_47374 = c[0]; Value i_47375 = c[1]; 
return listed({({ const Value t103442[] = {element(p_47374, 0.0), element(element(b_47372, i_47375), 0.0), k_47373}; call(G.mix_26, undefined, t103442, uint32_t(3)); }), ({ const Value t103443[] = {element(p_47374, 1.0), element(element(b_47372, i_47375), 1.0), k_47373}; call(G.mix_26, undefined, t103443, uint32_t(3)); })});
}
// N0 26330
bool f7332(Value S37_47845) { 
return less(get(get(S37_47845, NM(907), SITE(70021)), NM(179), SITE(70022)), Value(0.6), 1);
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
// flap 33804
Value w7600(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_48739 = c.fn->held_()[0];  Value dt_48752 = c[0]; 
(void)({ const Value t108907 = self; const Value t108909 = get(t108907, NM(788), SITE(73475)); const Value t108910 = add(t108909, Value(({ double t108914 = ({ double t108913 = ({ double t108911 = (num(dt_48752) * G.TAU18_978); (t108911 * num(get(q2_48739, NM(2405), SITE(73476)))); }); (t108913 / Jpow(num(({ const Value t108912 = get(self, NM(107), SITE(73477)); truthy(t108912) ? t108912 : Value(1.0); })), 0.5)); }); (t108914 * (less(get(self, NM(449), SITE(73478)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t108907, NM(788), t108910, SITE(73479)); t108910; });
return undefined;
}
// cop 33937
Value w7612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_48785 = get(get(self, NM(907), SITE(73587)), NM(62), SITE(73588));
return ((equal(L2_48785, TX(11)) || equal(L2_48785, TX(10))) ? ({ const Value t109062 = self; ({ const Value t109063[] = {TX(653), made(SHAPE(1319), {TX(6254), (equal(L2_48785, TX(11)) ? TX(6255) : TX(6251)), Value((equal(L2_48785, TX(11)) ? 5.0 : 2.0)), TX(6256), TX(6257), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t109062, NM(877), SITE(73589), t109063, uint32_t(2)); }); }) : ({ const Value t109064 = self; ({ const Value t109065[] = {TX(653), made(SHAPE(1320), {(equal(L2_48785, TX(58)) ? TX(6258) : (equal(L2_48785, TX(634)) ? TX(6259) : TX(6260))), (equal(L2_48785, TX(58)) ? TX(6261) : TX(6262)), Value(1.0), TX(6263), TX(6264), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t109064, NM(877), SITE(73590), t109065, uint32_t(2)); }); }));
}
// constructor 34166
Value w7650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48894 = c[0]; Value guests2_48895 = c[1]; Value t109390 = c[2]; if (t109390.undef()) t109390 = Value(object()); const Value t109391 = t109390; needObject(t109391); Value t109392 = get(t109391, NM(1275), SITE(73868)); if (t109392.undef()) t109392 = get(global(NM(39), SITE(73869)), NM(1275), SITE(73870)); Value random_48896 = t109392; 
(void)({ const Value t109393 = w_48894; set(self, NM(32), t109393, SITE(73871)); t109393; });
(void)({ const Value t109394 = guests2_48895; set(self, NM(1370), t109394, SITE(73872)); t109394; });
(void)({ const Value t109395 = random_48896; set(self, NM(1274), t109395, SITE(73873)); t109395; });
(void)({ const Value t109396 = Value(array()); set(self, NM(2645), t109396, SITE(73874)); t109396; });
(void)({ const Value t109397 = Value(array()); set(self, NM(37), t109397, SITE(73875)); t109397; });
(void)({ const Value t109398 = Value(array()); set(self, NM(892), t109398, SITE(73876)); t109398; });
(void)({ const Value t109399 = construct(global(NM(428), SITE(73877)), nullptr, uint32_t(0)); set(self, NM(2643), t109399, SITE(73878)); t109399; });
(void)({ const double t109400 = 0.0; set(self, NM(2630), Value(t109400), SITE(73879)); t109400; });
(void)({ const double t109401 = 0.0; set(self, NM(93), Value(t109401), SITE(73880)); t109401; });
(void)({ const Value t109402 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(288), t109402, SITE(73881)); t109402; });
(void)({ const Value t109403 = made(SHAPE(1324), {Value(18.0), TX(12)}); set(self, NM(907), t109403, SITE(73882)); t109403; });
(void)({ const Value t109404 = Value(function(w7651, "", 0, {self}, 2)); set(guests2_48895, NM(96), t109404, SITE(73883)); t109404; });
(void)({ const Value t109405 = Value(function(w7654, "", 4, {guests2_48895, self}, 2)); set(guests2_48895, NM(2096), t109405, SITE(73884)); t109405; });
(void)({ const Value t109406 = Value(object()); set(self, NM(1784), t109406, SITE(73885)); t109406; });
(void)({ const Value t109407 = null; set(self, NM(469), t109407, SITE(73886)); t109407; });
(void)({ const Value t109408 = null; set(self, NM(1802), t109408, SITE(73887)); t109408; });
return self;
}
// play 34256
Value w7658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48922 = c[0]; Value spot6_48923 = c[1]; 
Value S37_48924 = ({ const Value t109535[] = {self, p_48922, spot6_48923}; construct(G.Scene_989, t109535, uint32_t(3)); });
(void)({ const Value t109536 = self; ({ const Value t109537[] = {S37_48924, ({ const Value t109538 = p_48922; ({ const Value t109539[] = {S37_48924}; invoke(t109538, NM(857), SITE(74036), t109539, uint32_t(1)); }); })}; invoke(t109536, NM(304), SITE(74037), t109537, uint32_t(2)); }); });
return S37_48924;
}
// function 34409
Value w7694(const Call& c) { (void)c;   const Value L2_48996 = c.fn->held_()[0];  Value q2_49009 = c[0]; 
return Value(({ Value t109813 = element(get(q2_49009, NM(155), SITE(74310)), 0.0); equal(t109813, element(get(element(L2_48996, 0.0), NM(155), SITE(74311)), 0.0)); }));
}
// pieces 34581
Value w7733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49160 = c[0]; 
Value out7_49161 = Value(array()); Value P14_49162 = get(self, NM(897), SITE(74590));
if (!truthy(P14_49162)) {
return out7_49161;
}
Value at11_49163 = Value(function(w7734, "at11", 1, {P14_49162, K_49160, out7_49161, self}, 2));
for (Walk t110126(get(self, NM(37), SITE(74591))); t110126.next();) { Value a2_49169 = t110126.now();
(void)({ const Value t110127[] = {a2_49169}; call(at11_49163, undefined, t110127, uint32_t(1)); });
}
for (Walk t110128(({ const Value t110129 = self; invoke(t110129, NM(232), SITE(74592), nullptr, uint32_t(0)); })); t110128.next();) { Value a2_49170 = t110128.now();
(void)({ const Value t110130[] = {a2_49170}; call(at11_49163, undefined, t110130, uint32_t(1)); });
}
for (Walk t110131(({ const Value t110132 = self; invoke(t110132, NM(232), SITE(74593), nullptr, uint32_t(0)); })); t110131.next();) { Value a2_49171 = t110131.now();
if (truthy(({ const Value t110137 = ({ const Value t110136 = ({ const Value t110135 = ({ const Value t110134 = ({ const Value t110133 = get(a2_49171, NM(894), SITE(74594)); !truthy(t110133) ? t110133 : get(a2_49171, NM(924), SITE(74595)); }); !truthy(t110134) ? t110134 : Value(!truthy(get(a2_49171, NM(919), SITE(74596)))); }); !truthy(t110135) ? t110135 : Value(!truthy(get(a2_49171, NM(896), SITE(74597)))); }); !truthy(t110136) ? t110136 : Value(!truthy(get(a2_49171, NM(445), SITE(74598)))); }); !truthy(t110137) ? t110137 : Value(!truthy(get(a2_49171, NM(404), SITE(74599)))); }))) {
(void)({ const Value t110138 = out7_49161; ({ const Value t110139[] = {listed({add(get(a2_49171, NM(74), SITE(74600)), Value(0.01)), Value(function(w7736, "", 0, {K_49160, P14_49162, a2_49171}, 2))})}; invoke(t110138, NM(5), SITE(74601), t110139, uint32_t(1)); }); });
}
}
return out7_49161;
}
// table 34794
Value w7767(const Call& c) { Globals& G = *now_; (void)c;     Value K_49333 = c[0]; Value a2_49334 = c[1]; Value x_49335 = c[2]; Value y_49336 = c[3]; Value m3_49337 = c[4]; Value t_49338 = c[5]; Value line8_49339 = c[6]; 
Value P14_49340 = ({ const Value t110400[] = {K_49333, a2_49334, x_49335, y_49336, m3_49337, line8_49339}; call(G.pen2_997, undefined, t110400, uint32_t(6)); }); Value w_49341 = ({ const Value t110401[] = {({ const Value t110402 = get(a2_49334, NM(121), SITE(74752)); truthy(t110402) ? t110402 : TX(6295); })}; call(t_49338, undefined, t110401, uint32_t(1)); });
(void)({ const Value t110403 = P14_49340; ({ const Value t110404[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_49341}; invoke(t110403, NM(204), SITE(74753), t110404, uint32_t(5)); }); });
(void)({ const Value t110405 = P14_49340; ({ const Value t110406[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_49341, Value(0.07)}; invoke(t110405, NM(195), SITE(74754), t110406, uint32_t(3)); }); });
(void)({ const Value t110407 = P14_49340; ({ const Value t110408[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_49341, Value(0.07)}; invoke(t110407, NM(195), SITE(74755), t110408, uint32_t(3)); }); });
(void)({ const Value t110409 = P14_49340; ({ const Value t110410[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_49341}; invoke(t110409, NM(204), SITE(74756), t110410, uint32_t(5)); }); });
if (truthy(get(a2_49334, NM(931), SITE(74757)))) {
for (Walk t110411(({ const Value t110413 = listed({listed({Value((-0.5)), TX(6296), Value(0.07)}), listed({Value((-0.2)), TX(68), Value(0.14)}), listed({Value(0.05), TX(412), Value(0.09)}), listed({Value(0.3), TX(6297), Value(0.06)}), listed({Value(0.55), TX(6057), Value(0.18)})}); ({ const Value t110414[] = {Value(0.0), get(a2_49334, NM(931), SITE(74758))}; invoke(t110413, NM(187), SITE(74759), t110414, uint32_t(2)); }); })); t110411.next();) { const Value t110412 = listOf(t110411.now()); Value u_49342 = element(t110412, 0.0); Value q2_49343 = element(t110412, 1.0); Value h4_49344 = element(t110412, 2.0);
(void)({ const Value t110415 = P14_49340; ({ const Value t110416[] = {u_49342, Value(0.76), Value(0.14), h4_49344, ({ const Value t110417[] = {q2_49343}; call(t_49338, undefined, t110417, uint32_t(1)); })}; invoke(t110415, NM(204), SITE(74760), t110416, uint32_t(5)); }); });
}
}
return undefined;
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
// function 44730
Value w8158(const Call& c) { Globals& G = *now_; (void)c;   const double ca_51582 = num(c.fn->held_()[0]); const double sa_51583 = num(c.fn->held_()[1]); const Value s0_51584 = c.fn->held_()[2]; const Value s1_51585 = c.fn->held_()[3]; const Value ph_51579 = c.fn->held_()[4];  Value U2_51586 = c[0]; Value Z5_51587 = c[1]; Value lod_51588 = c[2]; 
double x_51589 = ({ double t114562 = (num(U2_51586) * ca_51582); (t114562 + (num(Z5_51587) * sa_51583)); }); double y_51590 = ({ double t114563 = ((-num(U2_51586)) * sa_51583); (t114563 + (num(Z5_51587) * ca_51582)); }); Value m3_51591 = ({ const Value t114564[] = {add(Value((x_51589 * 0.07)), s0_51584), ({ Value t114565 = add(Value((y_51590 * 0.16)), s1_51585); add(t114565, Value((num(ph_51579) * 0.004))); })}; call(G.fb_1196, undefined, t114564, uint32_t(2)); }); Value n3_51592 = ({ const Value t114566[] = {add(Value((x_51589 * 0.22)), s1_51585), Value(((y_51590 * 0.55) + (0.2 * num(m3_51591))))}; call(G.fb_1196, undefined, t114566, uint32_t(2)); }); Value f3_51593 = ({ const Value t114567[] = {Value((x_51589 * 0.8)), add(Value((y_51590 * 2.2)), s0_51584)}; call(G.fb_1196, undefined, t114567, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114568[] = {Value(({ double t114569 = (0.8 + (0.38 * num(m3_51591))); (t114569 + ((0.22 * num(n3_51592)) * num(lod_51588))); }))}; call(G.clamp_25, undefined, t114568, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = ({ const Value t114570[] = {Value(({ double t114572 = ({ double t114571 = (0.4 + (0.6 * num(m3_51591))); (t114571 + ((0.42 * num(n3_51592)) * num(lod_51588))); }); (t114572 + ((0.12 * num(f3_51593)) * num(lod_51588))); }))}; call(G.clamp_25, undefined, t114570, uint32_t(1)); }));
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
// joshua 49655
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53820 = c[0]; 
Value m3_53821 = Value(array());
(void)f8477(0.0, 0.0, ((num(({ const Value t119844[] = {s2_53820, Value(1.0)}; call(G.hash_29, undefined, t119844, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_53821, s2_53820);
return ({ const Value t119845 = global(NM(2), SITE(81268)); ({ const Value t119846[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {m3_53821})}; invoke(t119845, NM(400), SITE(81269), t119846, uint32_t(2)); }); });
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
// species 59412
Value w9037(const Call& c) { (void)c;     Value r_56614 = c[0]; 
return (less(r_56614, Value(0.7), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_56614, Value(0.84), 0) ? listed({TX(6944), Value(2.4), Value(4.4)}) : listed({TX(95), Value(0.6), Value(2.6)})));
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
// basesign 62462
Value w9320(const Call& c) { (void)c;     Value K_58199 = c[0]; Value q2_58200 = c[1]; Value T4_58201 = c[2]; 
Value P14_58202 = f89(K_58199, T4_58201, undefined); double w_58203 = Jmod(std::fabs(num(get(q2_58200, NM(78), SITE(87897)))), 3.0);
if ((w_58203 == 2.0)) {
{
(void)({ const Value t130671 = P14_58202; ({ const Value t130672[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_58202, NM(196), SITE(87898)), Value(1.4)}; invoke(t130671, NM(205), SITE(87899), t130672, uint32_t(3)); }); });
(void)({ const Value t130673 = P14_58202; ({ const Value t130674[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t130673, NM(204), SITE(87900), t130674, uint32_t(5)); }); });
(void)({ const Value t130675 = P14_58202; ({ const Value t130676[] = {TX(7072), Value(0.0), Value(2.75), Value(0.6)}; invoke(t130675, NM(60), SITE(87901), t130676, uint32_t(4)); }); });
(void)({ const Value t130677 = P14_58202; ({ const Value t130678[] = {TX(7073), Value(0.0), Value(2.0), Value(0.46)}; invoke(t130677, NM(60), SITE(87902), t130678, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t130679 = P14_58202; ({ const Value t130680[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_58202, NM(196), SITE(87903)), Value(1.3)}; invoke(t130679, NM(205), SITE(87904), t130680, uint32_t(3)); }); });
(void)({ const Value t130681 = P14_58202; ({ const Value t130682[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t130681, NM(204), SITE(87905), t130682, uint32_t(5)); }); });
(void)({ const Value t130683 = P14_58202; ({ const Value t130684[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_58203) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t130683, NM(204), SITE(87906), t130684, uint32_t(5)); }); });
(void)({ const Value t130685 = P14_58202; ({ const Value t130686[] = {(truthy(w_58203) ? TX(7074) : TX(7075)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t130685, NM(60), SITE(87907), t130686, uint32_t(4)); }); });
(void)({ const Value t130687 = P14_58202; ({ const Value t130688[] = {(truthy(w_58203) ? TX(7076) : TX(7077)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t130687, NM(60), SITE(87908), t130688, uint32_t(5)); }); });
(void)({ const Value t130689 = P14_58202; ({ const Value t130690[] = {(truthy(w_58203) ? TX(7078) : TX(7079)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t130689, NM(60), SITE(87909), t130690, uint32_t(5)); }); });
return undefined;
}
// people4 62889
Value w9371(const Call& c) { (void)c;     Value K_58474 = c[0]; Value i_58475 = c[1]; Value z_58476 = c[2]; Value l_58477 = c[3]; 
if (((less(get(get(K_58474, NM(91), SITE(88351)), NM(69), SITE(88352)), Value(0.3), 1) && !truthy(get(({ Value t131380 = get(K_58474, NM(344), SITE(88353)); element(t131380, get(K_58474, NM(345), SITE(88354))); }), NM(66), SITE(88355)))) || (less(get(get(K_58474, NM(190), SITE(88356)), NM(321), SITE(88357)), Value((-6.0)), 0) && !truthy(get(({ Value t131381 = get(K_58474, NM(344), SITE(88358)); element(t131381, get(K_58474, NM(345), SITE(88359))); }), NM(66), SITE(88360)))))) {
return undefined;
}
(void)({ const Value t131382 = l_58477; ({ const Value t131383[] = {Value(function(w9372, "", 2, {K_58474, i_58475, z_58476}, 2))}; invoke(t131382, NM(12), SITE(88361), t131383, uint32_t(1)); }); });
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
// show 64426
Value w9515(const Call& c) { (void)c;     Value K_59205 = c[0]; Value a2_59206 = c[1]; Value f3_59207 = c[2]; 
if (less(a2_59206, Value(0.01), 0)) {
return undefined;
}
const Value t132939 = K_59205; needObject(t132939); Value c2_59208 = get(t132939, NM(99), SITE(89175)); Value o_59209 = get(c2_59208, NM(151), SITE(89176));
(void)({ const double t132940 = (num(o_59209) * num(a2_59206)); set(c2_59208, NM(151), Value(t132940), SITE(89177)); t132940; });
(void)call(f3_59207, undefined, nullptr, uint32_t(0));
(void)({ const Value t132941 = o_59209; set(c2_59208, NM(151), t132941, SITE(89178)); t132941; });
return undefined;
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
// room 66438
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value i_60305 = c[0]; 
return ({ const Value t135963 = ({ Value t135962 = made(SHAPE(1608), {made(SHAPE(1609), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(79)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1463), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(79)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t135962, ({ const Value t135961[] = {i_60305}; call(G.look2_1871, undefined, t135961, uint32_t(1)); })); }); truthy(t135963) ? t135963 : made(SHAPE(1609), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(79)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 67539
Value w9883(const Call& c) { (void)c;     const Value t137486 = listOf(c[0]); Value x_60907 = element(t137486, 0.0); Value y_60908 = element(t137486, 1.0); 
return glue({TX(2295), Value((num(x_60907) - 0.17)), TX(183), Value((num(y_60908) - 0.62)), TX(2390), Value((num(y_60908) - 0.24)), TX(1501), x_60907, TX(183), Value((num(y_60908) - 0.1)), TX(183), add(x_60907, Value(0.17)), TX(183), Value((num(y_60908) - 0.24)), TX(2390), Value((num(y_60908) - 0.62)), TX(7262), add(x_60907, Value(0.12)), TX(183), y_60908, TX(7263), add(x_60907, Value(0.12)), TX(183), add(y_60908, Value(0.01)), TX(3404)});
}
// cone4 68162
Value w9886(const Call& c) { (void)c;     Value K_60925 = c[0]; Value x_60926 = c[1]; Value y_60927 = c[2]; Value m3_60928 = c[3]; Value t137529 = c[4]; if (t137529.undef()) t137529 = Value(1.74); Value up6_60929 = t137529; Value t137530 = c[5]; if (t137530.undef()) t137530 = Value(0.27); Value w_60930 = t137530; Value t137531 = c[6]; if (t137531.undef()) t137531 = Value(53.0); Value z_60931 = t137531; 
if (less(m3_60928, Value(2.6), 0)) {
return undefined;
}
const Value t137532 = K_60925; needObject(t137532); Value c2_60932 = get(t137532, NM(99), SITE(92056));
(void)({ const Value t137533 = c2_60932; invoke(t137533, NM(132), SITE(92057), nullptr, uint32_t(0)); });
(void)({ const Value t137534 = c2_60932; ({ const Value t137535[] = {Value((num(x_60926) - (num(w_60930) * num(m3_60928)))), Value((num(y_60927) - ((num(up6_60929) - 0.1) * num(m3_60928))))}; invoke(t137534, NM(139), SITE(92058), t137535, uint32_t(2)); }); });
(void)({ const Value t137536 = c2_60932; ({ const Value t137537[] = {add(x_60926, Value((0.02 * num(m3_60928)))), Value((num(y_60927) - (num(add(up6_60929, Value(0.13))) * num(m3_60928))))}; invoke(t137536, NM(138), SITE(92059), t137537, uint32_t(2)); }); });
(void)({ const Value t137538 = c2_60932; ({ const Value t137539[] = {add(x_60926, Value((num(add(w_60930, Value(0.03))) * num(m3_60928)))), Value((num(y_60927) - ((num(up6_60929) - 0.1) * num(m3_60928))))}; invoke(t137538, NM(138), SITE(92060), t137539, uint32_t(2)); }); });
(void)({ const Value t137540 = c2_60932; ({ const Value t137541[] = {x_60926, Value((num(y_60927) - ((num(up6_60929) - 0.15) * num(m3_60928)))), Value((num(x_60926) - (num(w_60930) * num(m3_60928)))), Value((num(y_60927) - ((num(up6_60929) - 0.1) * num(m3_60928))))}; invoke(t137540, NM(322), SITE(92061), t137541, uint32_t(4)); }); });
(void)({ const Value t137550 = ({ const Value t137542 = K_60925; ({ const Value t137543[] = {({ const Value t137544 = K_60925; ({ const Value t137545[] = {({ const Value t137546 = K_60925; ({ const Value t137547[] = {z_60931, ({ const Value t137548 = get(K_60925, NM(190), SITE(92062)); ({ const Value t137549[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t137548, NM(229), SITE(92063), t137549, uint32_t(1)); }); })}; invoke(t137546, NM(248), SITE(92064), t137547, uint32_t(2)); }); }), get(get(K_60925, NM(190), SITE(92065)), NM(62), SITE(92066)), Value((0.3 * num(get(get(K_60925, NM(190), SITE(92067)), NM(179), SITE(92068)))))}; invoke(t137544, NM(189), SITE(92069), t137545, uint32_t(3)); }); })}; invoke(t137542, NM(188), SITE(92070), t137543, uint32_t(1)); }); }); set(c2_60932, NM(49), t137550, SITE(92071)); t137550; });
(void)({ const Value t137551 = c2_60932; invoke(t137551, NM(134), SITE(92072), nullptr, uint32_t(0)); });
(void)({ const Value t137554 = ({ const Value t137552 = K_60925; ({ const Value t137553[] = {get(K_60925, NM(195), SITE(92073)), Value(0.6)}; invoke(t137552, NM(188), SITE(92074), t137553, uint32_t(2)); }); }); set(c2_60932, NM(131), t137554, SITE(92075)); t137554; });
(void)({ const double t137555 = 0.7; set(c2_60932, NM(135), Value(t137555), SITE(92076)); t137555; });
(void)({ const Value t137556 = c2_60932; invoke(t137556, NM(136), SITE(92077), nullptr, uint32_t(0)); });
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
// to 74292
Value f10304(Value n3_63866, Value dry6_63867, double u_63868, Value l_63864, Value g_63863) { Globals& G = *now_; if (missing(u_63868)) u_63868 = 1.0; 
if (truthy(element(l_63864, n3_63866))) {
(void)({ const Value t145759 = ({ const Value t145758[] = {element(l_63864, n3_63866), dry6_63867, Value(((1.0 - num(g_63863)) * u_63868))}; call(G.rgb3_2059, undefined, t145758, uint32_t(3)); }); put(l_63864, n3_63866, t145759); t145759; });
}
return undefined;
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
// evac 77504
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_65316 = c[0]; Value q2_65317 = c[1]; Value T4_65318 = c[2]; 
Value P14_65319 = ({ const Value t149835[] = {K_65316, T4_65318}; call(G.small5_2154, undefined, t149835, uint32_t(2)); }); const Value t149836 = K_65316; needObject(t149836); Value c2_65320 = get(t149836, NM(99), SITE(99583));
(void)({ const Value t149837 = P14_65319; ({ const Value t149838[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t149839 = T4_65318; ({ const Value t149840[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t149839, NM(134), SITE(99584), t149840, uint32_t(1)); }); }), Value(1.7)}; invoke(t149837, NM(205), SITE(99585), t149838, uint32_t(3)); }); });
(void)({ const Value t149841 = P14_65319; ({ const Value t149842[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t149843 = T4_65318; ({ const Value t149844[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t149843, NM(134), SITE(99586), t149844, uint32_t(1)); }); })}; invoke(t149841, NM(204), SITE(99587), t149842, uint32_t(5)); }); });
(void)({ const Value t149845 = c2_65320; invoke(t149845, NM(132), SITE(99588), nullptr, uint32_t(0)); });
(void)({ const Value t149846 = c2_65320; ({ const Value t149847[] = {({ const Value t149848 = P14_65319; ({ const Value t149849[] = {Value(0.0)}; invoke(t149848, NM(76), SITE(99589), t149849, uint32_t(1)); }); }), ({ const Value t149850 = P14_65319; ({ const Value t149851[] = {Value(2.75)}; invoke(t149850, NM(198), SITE(99590), t149851, uint32_t(1)); }); }), Value((0.34 * num(get(P14_65319, NM(191), SITE(99591))))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149846, NM(146), SITE(99592), t149847, uint32_t(5)); }); });
(void)({ const Value t149854 = ({ const Value t149852 = K_65316; ({ const Value t149853[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149852, NM(188), SITE(99593), t149853, uint32_t(2)); }); }); set(c2_65320, NM(131), t149854, SITE(99594)); t149854; });
(void)({ const double t149855 = Jmax(1.0, (0.09 * num(get(P14_65319, NM(191), SITE(99595))))); set(c2_65320, NM(135), Value(t149855), SITE(99596)); t149855; });
(void)({ const Value t149856 = c2_65320; invoke(t149856, NM(136), SITE(99597), nullptr, uint32_t(0)); });
(void)({ const double t149857 = 0.9; set(c2_65320, NM(135), Value(t149857), SITE(99598)); t149857; });
(void)({ const Value t149858 = P14_65319; ({ const Value t149859[] = {TX(7533), Value(0.0), Value(2.1), Value(0.2), ({ const Value t149860 = K_65316; ({ const Value t149861[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149860, NM(188), SITE(99599), t149861, uint32_t(2)); }); })}; invoke(t149858, NM(60), SITE(99600), t149859, uint32_t(5)); }); });
(void)({ const Value t149862 = P14_65319; ({ const Value t149863[] = {TX(7534), Value(0.0), Value(1.84), Value(0.22), ({ const Value t149864 = K_65316; ({ const Value t149865[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149864, NM(188), SITE(99601), t149865, uint32_t(2)); }); })}; invoke(t149862, NM(60), SITE(99602), t149863, uint32_t(5)); }); });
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
// function 86076
Value w11218(const Call& c) { (void)c;   const Value l_68325 = c.fn->held_()[0]; Box* i_68326 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_68327 = c[0]; Value j_68328 = c[1]; 
return ({ const Value t157340 = l_68325; ({ const Value t157341[] = {({ Obj* t157342 = object(3); copyInto(t157342, w_68327); t157342->put(NM(167), glue({TX(7757), i_68326->v, TX(470), j_68328})); t157342->put(NM(229), Value(function(w11219, "paint", 1, {w_68327}, 2))); Value{t157342}; })}; invoke(t157340, NM(5), SITE(103855), t157341, uint32_t(1)); }); });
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
// blinker 87398
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_68839 = c[0]; Value P14_68840 = c[1]; Value x_68841 = c[2]; Value y_68842 = c[3]; Value t158824 = c[4]; if (t158824.undef()) t158824 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_68843 = t158824; Value t158825 = c[5]; if (t158825.undef()) t158825 = Value(2.6); Value per_68844 = t158825; Value t158826 = c[6]; if (t158826.undef()) t158826 = Value(0.0); Value off3_68845 = t158826; 
double on__68846 = ((Jmod((num(add(get(K_68839, NM(94), SITE(104748)), off3_68845)) / num(per_68844)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t158827[] = {K_68839, P14_68840, x_68841, y_68842, col_68843, Value(on__68846)}; call(G.c4_2593, undefined, t158827, uint32_t(6)); });
return undefined;
}
// function 88439
Value w11414(const Call& c) { (void)c;   const Value c2_69397 = c.fn->held_()[0];   
return ({ const Value t160161 = c2_69397; invoke(t160161, NM(134), SITE(105518), nullptr, uint32_t(0)); });
}
// function 89821
Value w11495(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69893 = c.fn->held_()[0]; const Value P14_69894 = c.fn->held_()[1]; const Value G14_69897 = c.fn->held_()[2]; const double w_69903 = num(c.fn->held_()[3]); const double n3_69900 = num(c.fn->held_()[4]); const Value X_69898 = c.fn->held_()[5];   
return ({ const Value t160969[] = {K_69893, P14_69894, Value((num(G14_69897) * w_69903)), Value((num(G14_69897) * (1.0 - w_69903))), Value((n3_69900 + 2.0)), X_69898, f11493(2.0, n3_69900)}; call(G.pencil_2716, undefined, t160969, uint32_t(7)); });
}
// mast3 92544
Value w11645(const Call& c) { Globals& G = *now_; (void)c;     Value K_70927 = c[0]; Value P14_70928 = c[1]; Value a2_70929 = c[2]; Value h4_70930 = c[3]; 
return ({ const Value t163612 = P14_70928; ({ const Value t163613[] = {listed({listed({listed({a2_70929, Value(0.0)}), listed({a2_70929, h4_70930})})}), ({ const Value t163615 = ({ const Value t163614[] = {K_70927}; call(G.near6_1913, undefined, t163614, uint32_t(1)); }); ({ const Value t163616[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t163615, undefined, t163616, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_70928, NM(191), SITE(107243))))))}; invoke(t163612, NM(205), SITE(107244), t163613, uint32_t(3)); }); });
}
// knolls2 94005
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value X_71852 = c[0]; Value z_71853 = c[1]; Value base9_71854 = c[2]; Value k_71855 = c[3]; Value sd_71856 = c[4]; 
Value n3_71857 = ({ const Value t166153[] = {sd_71856, k_71855, X_71852, Value(((num(z_71853) * 0.42) + 190.0)), Value(((num(z_71853) * 0.15) + 60.0)), Value(((num(z_71853) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166153, uint32_t(6)); }); double off3_71858 = Jmax(0.0, (num(z_71853) - 40.0)); Value r_71859 = ({ const Value t166154[] = {sd_71856, add(k_71855, Value(100.0)), X_71852, Value(((num(z_71853) * 0.3) + 210.0))}; call(G.ridge5_2831, undefined, t166154, uint32_t(4)); });
return ({ Value t166157 = ({ Value t166156 = add(base9_71854, Value(((Jmin(off3_71858, 340.0) * 0.15) * ({ double t166155 = (0.35 + (0.95 * num(r_71859))); (t166155 + (0.3 * num(n3_71857))); })))); add(t166156, Value((less(z_71853, Value(500.0), 1) ? ((Jmin(num(z_71853), 5000.0) * 0.02) * num(r_71859)) : 0.0))); }); add(t166157, Value((less(z_71853, Value(5000.0), 1) ? (160.0 * num(r_71859)) : 0.0))); });
}
// D9 95642
Value f11915(Value q2_72284, Value dx_72280, double n3_72282, Value dz_72281) { 
return listed({({ Value t166984 = element(q2_72284, 0.0); add(t166984, Value(((num(dx_72280) / n3_72282) * 2.6))); }), element(q2_72284, 1.0), ({ Value t166985 = element(q2_72284, 2.0); add(t166985, Value(((num(dz_72281) / n3_72282) * 2.6))); })});
}
// mix33 95700
Value w11920(const Call& c) { (void)c;     Value a2_72329 = c[0]; Value b_72330 = c[1]; Value t_72331 = c[2]; 
return ({ const Value t166992 = a2_72329; ({ const Value t166993[] = {Value(function(w11921, "", 2, {b_72330, t_72331}, 2))}; invoke(t166992, NM(41), SITE(109298), t166993, uint32_t(1)); }); });
}
// pt 96664
Value f12024(Value f3_72874, Value o_72875, Value u_72876, Value out7_72854) { Globals& G = *now_; 
Value b_72877 = ({ const Value t167838[] = {f3_72874, o_72875}; call(G.bow2_2864, undefined, t167838, uint32_t(2)); });
return listed({({ Value t167839 = get(f3_72874, NM(0), SITE(109965)); add(t167839, Value((num(get(f3_72874, NM(99), SITE(109966))) * num(b_72877)))); }), add(Value(({ Value t167840 = get(f3_72874, NM(176), SITE(109967)); (num(t167840) - num(get(out7_72854, NM(33), SITE(109968)))); })), u_72876), ({ Value t167841 = get(f3_72874, NM(74), SITE(109969)); add(t167841, Value((num(get(f3_72874, NM(86), SITE(109970))) * num(b_72877)))); })});
}
Value w12024(const Call& c) { (void)c; const Value out7_72854 = c.fn->held_()[0]; return Value(f12024(c[0], c[1], c[2], out7_72854)); }
// function 96699
Value w12034(const Call& c) { (void)c;     Value p_72926 = c[0]; Value q2_72927 = c[1]; 
return Value(({ Value t167881 = get(p_72926, NM(100), SITE(109993)); (num(t167881) - num(get(q2_72927, NM(100), SITE(109994)))); }));
}
// function 97189
Value w12191(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0];  Value f3_73658 = c[0]; 
return add(({ const Value t168890[] = {f3_73658}; call(o_73655, undefined, t168890, uint32_t(1)); }), Value(0.8));
}
// function 98633
Value w12307(const Call& c) { (void)c;     Value v_74238 = c[0]; 
return Value(Jround((num(v_74238) * 6.0)));
}
// chute 98873
Value w12322(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_5867;
}
// zOf 100141
Value w12389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74495 = c[0]; Value lat2_74496 = c[1]; 
return Value((less(lat2_74496, Value(0.0), 0) ? (30.0 - num(({ const Value t170454[] = {p_74495, lat2_74496}; call(G.bow2_2864, undefined, t170454, uint32_t(2)); }))) : ({ Value t170456 = add(Value(35.6), ({ const Value t170455[] = {p_74495, lat2_74496}; call(G.bow2_2864, undefined, t170455, uint32_t(2)); })); (num(t170456) - num(get(p_74495, NM(1655), SITE(111752)))); })));
}
// function 100526
Value w12470(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74903 = c[0]; 
return Value((({ Value t171299 = X_74897->v; less(t171299, Value((num(get(i_74903, NM(81), SITE(112483))) - 5.0)), 1); }) && ({ Value t171300 = X_74897->v; less(t171300, add(get(i_74903, NM(82), SITE(112484)), Value(5.0)), 0); })));
}
// function 100731
Value w12504(const Call& c) { Globals& G = *now_; (void)c;   const Value g_75133 = c.fn->held_()[0]; const Value ch2_75096 = c.fn->held_()[1];  Value e_75134 = c[0]; 
return Value(({ double t171723 = std::fabs(({ Value t171722 = get(e_75134, NM(81), SITE(112863)); (num(t171722) - f12502(g_75133, ch2_75096)); })); less(Value(t171723), add(get(G.STOP_527, NM(127), SITE(112864)), Value(30.0)), 0); }));
}
// function 100760
Value w12508(const Call& c) { (void)c;     Value i_75159 = c[0]; 
return Value(((equal(get(i_75159, NM(9), SITE(112927)), TX(42)) || equal(get(i_75159, NM(9), SITE(112928)), TX(152))) || equal(get(i_75159, NM(9), SITE(112929)), TX(43))));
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
// lid 103689
Value w12733(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76186 = c[0]; 
(void)({ const Value t174276 = P14_76186; ({ const Value t174277[] = {({ const Value t174278[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3162, undefined, t174278, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t174276, NM(154), SITE(114907), t174277, uint32_t(3)); }); });
(void)({ const Value t174279 = P14_76186; ({ const Value t174280[] = {({ const Value t174281[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3162, undefined, t174281, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t174279, NM(154), SITE(114908), t174280, uint32_t(3)); }); });
return undefined;
}
// head3 106402
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76690 = c[0]; Value y_76691 = c[1]; Value front5_76692 = c[2]; Value skin2_76693 = c[3]; Value top2_76694 = c[4]; Value brim_76695 = c[5]; 
(void)({ const Value t177242 = P14_76690; ({ const Value t177243[] = {({ const Value t177244[] = {Value((-5.0)), Value((num(y_76691) - 17.0)), Value(5.0), Value((num(y_76691) - 7.0)), Value(2.0)}; call(G.bx_3162, undefined, t177244, uint32_t(5)); }), skin2_76693}; invoke(t177242, NM(154), SITE(115776), t177243, uint32_t(2)); }); });
(void)({ const Value t177245 = P14_76690; ({ const Value t177246[] = {({ const Value t177247[] = {Value(0.0), y_76691, Value(8.2), Value(10.6)}; call(G.ov_3163, undefined, t177247, uint32_t(4)); }), (truthy(front5_76692) ? skin2_76693 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t177245, NM(154), SITE(115777), t177246, uint32_t(2)); }); });
if (truthy(front5_76692)) {
(void)({ const Value t177248 = P14_76690; ({ const Value t177249[] = {({ const Value t177250[] = {Value(0.0), y_76691, Value(8.2), Value(10.6)}; call(G.ov_3163, undefined, t177250, uint32_t(4)); }), Value((num(y_76691) - 11.0)), add(y_76691, Value(11.0)), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t177248, NM(192), SITE(115778), t177249, uint32_t(4)); }); });
}
Value d_76696 = glue({TX(8236), Value((num(y_76691) - (truthy(front5_76692) ? (-2.0) : 3.0))), TX(8237), add(y_76691, Value(15.0)), TX(8238), add(y_76691, Value(15.0)), TX(8239), Value((num(y_76691) - (truthy(front5_76692) ? (-2.0) : 3.0))), TX(2314), add(y_76691, Value((truthy(front5_76692) ? 4.0 : (-4.4)))), TX(8240), Value((num(y_76691) - (truthy(front5_76692) ? (-2.0) : 3.0))), TX(2297)});
(void)({ const Value t177251 = P14_76690; ({ const Value t177252[] = {d_76696, top2_76694}; invoke(t177251, NM(154), SITE(115779), t177252, uint32_t(2)); }); });
(void)({ const Value t177253 = P14_76690; ({ const Value t177254[] = {d_76696, Value((num(y_76691) - 4.0)), add(y_76691, Value(14.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.36)})})}; invoke(t177253, NM(192), SITE(115780), t177254, uint32_t(4)); }); });
(void)({ const Value t177255 = P14_76690; ({ const Value t177256[] = {d_76696, Value(0.4), TX(1408), Value(0.6)}; invoke(t177255, NM(156), SITE(115781), t177256, uint32_t(4)); }); });
if (truthy(brim_76695)) {
(void)({ const Value t177257 = P14_76690; ({ const Value t177258[] = {({ const Value t177259[] = {Value(0.0), add(y_76691, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3163, undefined, t177259, uint32_t(4)); }), top2_76694}; invoke(t177257, NM(154), SITE(115782), t177258, uint32_t(2)); }); });
}
return undefined;
}
// back 107391
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76866 = c[0]; 
Value d_76867 = ({ const Value t178472[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t178472, uint32_t(7)); });
(void)({ const Value t178473 = P14_76866; ({ const Value t178474[] = {d_76867, Value(0.8), TX(2299), Value(0.8)}; invoke(t178473, NM(156), SITE(116184), t178474, uint32_t(4)); }); });
(void)({ const Value t178475 = P14_76866; ({ const Value t178476[] = {d_76867, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178475, NM(192), SITE(116185), t178476, uint32_t(4)); }); });
for (Walk t178477(listed({Value(100.0), Value(136.0)})); t178477.next();) { Value y_76869 = t178477.now();
(void)({ const Value t178478 = P14_76866; ({ const Value t178479[] = {glue({TX(8323), y_76869, TX(8324), y_76869}), Value(1.2), TX(2299), Value(0.7)}; invoke(t178478, NM(156), SITE(116186), t178479, uint32_t(4)); }); });
}
(void)({ const Value t178480 = P14_76866; ({ const Value t178481[] = {({ const Value t178482[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t178482, uint32_t(5)); }), TX(2304)}; invoke(t178480, NM(154), SITE(116187), t178481, uint32_t(2)); }); });
(void)({ const Value t178483 = P14_76866; ({ const Value t178484[] = {({ const Value t178485[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3162, undefined, t178485, uint32_t(5)); }), TX(2349)}; invoke(t178483, NM(169), SITE(116188), t178484, uint32_t(2)); }); });
Value h4_76868 = TX(8325);
(void)({ const Value t178486 = P14_76866; ({ const Value t178487[] = {h4_76868, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t178486, NM(156), SITE(116189), t178487, uint32_t(4)); }); });
(void)({ const Value t178488 = P14_76866; ({ const Value t178489[] = {h4_76868, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t178488, NM(156), SITE(116190), t178489, uint32_t(4)); }); });
(void)({ const Value t178490[] = {P14_76866, TX(23), ({ const Value t178491[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3162, undefined, t178491, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178490, uint32_t(3)); });
(void)({ const Value t178492[] = {P14_76866, TX(1711), ({ const Value t178493[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3162, undefined, t178493, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178492, uint32_t(3)); });
(void)({ const Value t178494[] = {P14_76866, ({ const Value t178495[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3162, undefined, t178495, uint32_t(4)); }), Value(function(w13010, "", 0, {P14_76866}, 2))}; call(G.inside7_3169, undefined, t178494, uint32_t(3)); });
(void)({ const Value t178496 = P14_76866; ({ const Value t178497[] = {({ const Value t178498[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_3164, undefined, t178498, uint32_t(5)); }), TX(2304)}; invoke(t178496, NM(154), SITE(116191), t178497, uint32_t(2)); }); });
(void)({ const Value t178499[] = {P14_76866, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_3225, undefined, t178499, uint32_t(6)); });
(void)f4090(P14_76866);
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
// draw 111693
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77942 = c[0]; 
Value c2_77943 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t187022 = P14_77942; ({ const Value t187023[] = {({ const Value t187024[] = {TX(9932)}; call(G.run4_3319, undefined, t187024, uint32_t(1)); }), Value(3.2), c2_77943, Value(1.0)}; invoke(t187022, NM(1709), SITE(119070), t187023, uint32_t(4)); }); });
(void)({ const Value t187025 = P14_77942; ({ const Value t187026[] = {({ const Value t187027[] = {TX(9933)}; call(G.run4_3319, undefined, t187027, uint32_t(1)); }), Value(3.2), c2_77943, Value(1.0)}; invoke(t187025, NM(1709), SITE(119071), t187026, uint32_t(4)); }); });
(void)({ const Value t187028 = P14_77942; ({ const Value t187029[] = {({ const Value t187030[] = {TX(9934)}; call(G.run4_3319, undefined, t187030, uint32_t(1)); }), Value(0.4), TX(1551), Value(0.2)}; invoke(t187028, NM(1709), SITE(119072), t187029, uint32_t(4)); }); });
(void)({ const Value t187031[] = {P14_77942, Value(23.4), Value(2.6), c2_77943}; call(G.rim2_3327, undefined, t187031, uint32_t(4)); });
Value p_77944 = ({ const Value t187032[] = {TX(9935)}; call(G.half2_3316, undefined, t187032, uint32_t(1)); });
(void)({ const Value t187033 = P14_77942; ({ const Value t187034[] = {p_77944, c2_77943}; invoke(t187033, NM(154), SITE(119073), t187034, uint32_t(2)); }); });
(void)({ const Value t187035 = P14_77942; ({ const Value t187036[] = {p_77944, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t187035, NM(192), SITE(119074), t187036, uint32_t(4)); }); });
(void)({ const Value t187037 = P14_77942; ({ const Value t187038[] = {p_77944, Value(0.4), TX(1408), Value(0.7)}; invoke(t187037, NM(156), SITE(119075), t187038, uint32_t(4)); }); });
(void)({ const Value t187039 = P14_77942; ({ const Value t187040[] = {({ const Value t187041[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3320, undefined, t187041, uint32_t(4)); }), Value(0.4), TX(2318), Value(0.6)}; invoke(t187039, NM(156), SITE(119076), t187040, uint32_t(4)); }); });
return undefined;
}
// bonnet 115078
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78777 = c[0]; 
for (Walk t192871(listed({Value((-1.0)), Value(1.0)})); t192871.next();) { Value s2_78779 = t192871.now();
{
Value d_78781 = glue({TX(2295), Value(f13364(9.0, s2_78779)), TX(11098), Value(f13364(12.0, s2_78779)), TX(11099), Value(f13364(18.0, s2_78779)), TX(11100), Value(f13364(24.0, s2_78779)), TX(11101), Value(f13364(31.0, s2_78779)), TX(11102), Value(f13364(36.0, s2_78779)), TX(11103), Value(f13364(38.0, s2_78779)), TX(11104), Value(f13364(10.0, s2_78779)), TX(11105)});
(void)({ const Value t192872 = P14_78777; ({ const Value t192873[] = {d_78781, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192872, NM(192), SITE(121298), t192873, uint32_t(4)); }); });
(void)({ const Value t192874 = P14_78777; ({ const Value t192875[] = {d_78781, Value(0.35), TX(2299), Value(0.6)}; invoke(t192874, NM(156), SITE(121299), t192875, uint32_t(4)); }); });
(void)({ const Value t192876 = P14_78777; ({ const Value t192877[] = {glue({TX(2295), Value(f13364(14.0, s2_78779)), TX(11106), Value(f13364(20.0, s2_78779)), TX(11107)}), Value(1.0), TX(2317), Value(1.0)}; invoke(t192876, NM(156), SITE(121300), t192877, uint32_t(4)); }); });
(void)({ const Value t192878 = P14_78777; ({ const Value t192879[] = {({ const Value t192880[] = {Value(f13364(20.4, s2_78779)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192880, uint32_t(3)); }), TX(2336)}; invoke(t192878, NM(154), SITE(121301), t192879, uint32_t(2)); }); });
(void)({ const Value t192881 = P14_78777; ({ const Value t192882[] = {({ const Value t192883[] = {Value(f13364(20.4, s2_78779)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192883, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2336), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192881, NM(192), SITE(121302), t192882, uint32_t(4)); }); });
(void)({ const Value t192884 = P14_78777; ({ const Value t192885[] = {({ const Value t192886[] = {Value(f13364(20.4, s2_78779)), Value((-16.6)), Value(3.3)}; call(G.el_3403, undefined, t192886, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t192884, NM(156), SITE(121303), t192885, uint32_t(4)); }); });
}
}
Value b_78778 = TX(11108);
(void)({ const Value t192887 = P14_78777; ({ const Value t192888[] = {b_78778, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192887, NM(192), SITE(121304), t192888, uint32_t(4)); }); });
(void)({ const Value t192889 = P14_78777; ({ const Value t192890[] = {b_78778, Value(0.4), TX(2299), Value(0.6)}; invoke(t192889, NM(156), SITE(121305), t192890, uint32_t(4)); }); });
for (Walk t192891(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t192891.next();) { const Value t192892 = listOf(t192891.now()); Value x02_78783 = element(t192892, 0.0); Value x12_78784 = element(t192892, 1.0);
(void)({ const Value t192893 = P14_78777; ({ const Value t192894[] = {glue({TX(2295), x02_78783, TX(11109), Value((num(add(x02_78783, x12_78784)) / 2.0)), TX(11110), x12_78784, TX(11111)}), Value(0.4), ((equal(x02_78783, Value(10.0)) || equal(x02_78783, Value(56.0))) ? TX(1400) : TX(1339)), Value(0.7)}; invoke(t192893, NM(156), SITE(121306), t192894, uint32_t(4)); }); });
}
(void)({ const Value t192895 = P14_78777; ({ const Value t192896[] = {TX(11112), Value(0.4), TX(1339), Value(0.6)}; invoke(t192895, NM(156), SITE(121307), t192896, uint32_t(4)); }); });
return undefined;
}
// D9 119462
Value f13541(double m3_80029, double w_80030, Value L2_80024) { Globals& G = *now_; 
return glue({TX(2295), ({ const Value t200925[] = {Value((m3_80029 - w_80030))}; call(G.N5_3479, undefined, t200925, uint32_t(1)); }), TX(25), ({ const Value t200926[] = {Value((num(L2_80024) - 31.0))}; call(G.N5_3479, undefined, t200926, uint32_t(1)); }), TX(2296), ({ const Value t200927[] = {Value((m3_80029 + w_80030))}; call(G.N5_3479, undefined, t200927, uint32_t(1)); }), TX(25), ({ const Value t200928[] = {Value((num(L2_80024) - 31.0))}; call(G.N5_3479, undefined, t200928, uint32_t(1)); }), TX(8002), ({ const Value t200929[] = {Value((m3_80029 + w_80030))}; call(G.N5_3479, undefined, t200929, uint32_t(1)); }), TX(25), ({ const Value t200930[] = {Value((num(L2_80024) - 20.0))}; call(G.N5_3479, undefined, t200930, uint32_t(1)); }), TX(183), ({ const Value t200931[] = {Value(m3_80029)}; call(G.N5_3479, undefined, t200931, uint32_t(1)); }), TX(25), ({ const Value t200932[] = {Value((num(L2_80024) - 19.0))}; call(G.N5_3479, undefined, t200932, uint32_t(1)); }), TX(8002), ({ const Value t200933[] = {Value((m3_80029 - w_80030))}; call(G.N5_3479, undefined, t200933, uint32_t(1)); }), TX(25), ({ const Value t200934[] = {Value((num(L2_80024) - 20.0))}; call(G.N5_3479, undefined, t200934, uint32_t(1)); }), TX(183), ({ const Value t200935[] = {Value((m3_80029 - w_80030))}; call(G.N5_3479, undefined, t200935, uint32_t(1)); }), TX(25), ({ const Value t200936[] = {Value((num(L2_80024) - 31.0))}; call(G.N5_3479, undefined, t200936, uint32_t(1)); }), TX(2297)});
}
// tidy 120197
Value w13624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201841 = c[0]; if (t201841.undef()) t201841 = Value(26.0); Value most_80360 = t201841; 
if (less(get(get(self, NM(1363), SITE(124725)), NM(148), SITE(124726)), most_80360, 2)) {
return undefined;
}
Value now3_80361 = ({ const Value t201842 = global(NM(997), SITE(124727)); invoke(t201842, NM(907), SITE(124728), nullptr, uint32_t(0)); }); Value l_80362 = ({ const Value t201846 = ({ const Value t201844 = ({ Arr* t201843 = array(1); spread(t201843, get(self, NM(1363), SITE(124729))); Value{t201843}; }); ({ const Value t201845[] = {Value(function(w13625, "", 1, {now3_80361}, 2))}; invoke(t201844, NM(4), SITE(124730), t201845, uint32_t(1)); }); }); ({ const Value t201847[] = {Value(function(w13626, "", 2, {}, 2))}; invoke(t201846, NM(21), SITE(124731), t201847, uint32_t(1)); }); });
while (truthy(({ const bool t201848 = less(get(get(self, NM(1363), SITE(124732)), NM(148), SITE(124733)), most_80360, 1); !t201848 ? Value(t201848) : lengthOf(l_80362, SITE(124734)); }))) {
{
const Value t201850 = listOf(({ const Value t201849 = l_80362; invoke(t201849, NM(200), SITE(124735), nullptr, uint32_t(0)); })); Value k_80366 = element(t201850, 0.0); Value q2_80367 = element(t201850, 1.0);
for (Walk t201851(get(q2_80367, NM(506), SITE(124736))); t201851.next();) { Value p_80368 = t201851.now();
{
(void)({ const Value t201852 = get(self, NM(278), SITE(124737)); ({ const Value t201853[] = {get(p_80368, NM(1659), SITE(124738))}; invoke(t201852, NM(445), SITE(124739), t201853, uint32_t(1)); }); });
(void)({ const Value t201854 = get(self, NM(278), SITE(124740)); ({ const Value t201855[] = {get(p_80368, NM(1283), SITE(124741))}; invoke(t201854, NM(896), SITE(124742), t201855, uint32_t(1)); }); });
}
}
(void)({ const Value t201856 = get(self, NM(1363), SITE(124743)); ({ const Value t201857[] = {k_80366}; invoke(t201856, NM(471), SITE(124744), t201857, uint32_t(1)); }); });
}
}
return undefined;
}
// FS 121299
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value out7_81032 = c[0]; Value body3_81033 = c[1]; 
return glue({TX(12615), G.COMMON_3553, TX(183), ({ const Value t203464 = out7_81032; ({ const Value t203465[] = {regex(TX(12617), "g"), TX(1406)}; invoke(t203464, NM(1497), SITE(126066), t203465, uint32_t(2)); }); }), TX(12620), body3_81033});
}
// rested 121736
Value w13755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81196 = c[0]; Value K_81197 = c[1]; Value s2_81198 = c[2]; Value H5_81199 = c[3]; 
Value w_81200 = get(A3_81196, NM(32), SITE(126629)); Value t_81201 = get(A3_81196, NM(1405), SITE(126630));
for (Walk t204069(({ const Value t204070 = get(get(A3_81196, NM(1698), SITE(126631)), NM(173), SITE(126632)); invoke(t204070, NM(1114), SITE(126633), nullptr, uint32_t(0)); })); t204069.next();) { Value e_81202 = t204069.now();
for (Walk t204071(get(e_81202, NM(413), SITE(126634))); t204071.next();) { Value i_81203 = t204071.now();
{
Value v_81204 = ({ Value t204073; t204073 = ({ const Value t204074 = i_81203; if (t204074.none()) goto L204072; get(t204074, NM(757), SITE(126635)); }); L204072: t204073; });
if (((!truthy(({ Value t204076; t204076 = ({ const Value t204077 = v_81204; if (t204077.none()) goto L204075; get(t204077, NM(1352), SITE(126636)); }); L204075: t204076; })) || ({ Value t204078 = get(i_81203, NM(76), SITE(126637)); less(t204078, Value((num(s2_81198) - 30.0)), 0); })) || ({ Value t204079 = get(i_81203, NM(76), SITE(126638)); less(t204079, add(s2_81198, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t204080 = get(v_81204, NM(1854), SITE(126639)); (num(t204080) - num(get(self, NM(94), SITE(126640)))); })) < 0.4)) {
{
(void)({ const Value t204081 = get(self, NM(94), SITE(126641)); set(v_81204, NM(1854), t204081, SITE(126642)); t204081; });
Value was_81205 = ({ const Value t204082 = get(v_81204, NM(1363), SITE(126643)); truthy(t204082) ? t204082 : Value(array()); });
(void)({ const Value t204089 = ({ const Value t204087 = ({ const Value t204085 = ({ const Value t204083 = K_81197; ({ const Value t204084[] = {made(SHAPE(1792), {get(v_81204, NM(81), SITE(126644)), get(v_81204, NM(74), SITE(126645)), get(v_81204, NM(78), SITE(126646)), get(v_81204, NM(18), SITE(126647)), get(v_81204, NM(1352), SITE(126648)), Value(function(w13756, "r", 1, {w_81200, v_81204}, 2))})}; invoke(t204083, NM(1443), SITE(126649), t204084, uint32_t(1)); }); }); ({ const Value t204086[] = {Value(function(w13757, "", 1, {}, 2))}; invoke(t204085, NM(4), SITE(126650), t204086, uint32_t(1)); }); }); ({ const Value t204088[] = {Value(function(w13758, "", 2, {was_81205, i_81203, v_81204}, 2))}; invoke(t204087, NM(41), SITE(126651), t204088, uint32_t(1)); }); }); set(v_81204, NM(1363), t204089, SITE(126652)); t204089; });
}
}
for (Walk t204090(get(v_81204, NM(1363), SITE(126653))); t204090.next();) { Value o_81210 = t204090.now();
{
double d_81211 = (num(get(o_81210, NM(81), SITE(126654))) - num(s2_81198));
if ((d_81211 < (-14.0))) {
continue;
}
const Value t204094 = listOf(({ const Value t204092 = o_81210; Value t204091 = get(t204092, NM(3061), SITE(126655)); if (!truthy(t204091)) { t204091 = ({ const Value t204093[] = {o_81210, get(get(w_81200, NM(62), SITE(126657)), NM(1), SITE(126658))}; call(G.specOf_3501, undefined, t204093, uint32_t(2)); }); set(t204092, NM(3061), t204091, SITE(126656)); } t204091; })); Value key7_81212 = element(t204094, 0.0); Value spec_81213 = element(t204094, 1.0); Value parts3_81214 = ({ const Value t204095 = get(A3_81196, NM(1698), SITE(126659)); ({ const Value t204096[] = {key7_81212, spec_81213}; invoke(t204095, NM(898), SITE(126660), t204096, uint32_t(2)); }); });
if (!truthy(parts3_81214)) {
continue;
}
Value st4_81215 = ({ const Value t204097[] = {o_81210, Value(function(w13759, "", 0, {o_81210, H5_81199}, 2))}; call(G.sure_3577, undefined, t204097, uint32_t(2)); });
if (truthy(st4_81215)) {
(void)({ const Value t204098 = parts3_81214; ({ const Value t204099[] = {Value(function(w13760, "", 2, {st4_81215, o_81210, t_81201, s2_81198, v_81204, self}, 2))}; invoke(t204098, NM(12), SITE(126661), t204099, uint32_t(1)); }); });
}
}
}
}
}
}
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
// wedge 122857
Value w13886(const Call& c) { (void)c;     Value p_81949 = c[0]; Value x_81950 = c[1]; Value y_81951 = c[2]; Value r0_81952 = c[3]; Value r12_81953 = c[4]; Value a2_81954 = c[5]; Value b_81955 = c[6]; Value c2_81956 = c[7]; 
Value q2_81957 = get(p_81949, NM(0), SITE(128398));
(void)({ const Value t206016 = c2_81956; set(q2_81957, NM(49), t206016, SITE(128399)); t206016; });
(void)({ const Value t206017 = q2_81957; invoke(t206017, NM(132), SITE(128400), nullptr, uint32_t(0)); });
(void)({ const Value t206018 = q2_81957; ({ const Value t206019[] = {x_81950, y_81951, r12_81953, a2_81954, b_81955}; invoke(t206018, NM(146), SITE(128401), t206019, uint32_t(5)); }); });
(void)({ const Value t206020 = q2_81957; ({ const Value t206021[] = {x_81950, y_81951, r0_81952, b_81955, a2_81954, Value(true)}; invoke(t206020, NM(146), SITE(128402), t206021, uint32_t(6)); }); });
(void)({ const Value t206022 = q2_81957; invoke(t206022, NM(137), SITE(128403), nullptr, uint32_t(0)); });
(void)({ const Value t206023 = q2_81957; invoke(t206023, NM(134), SITE(128404), nullptr, uint32_t(0)); });
return undefined;
}
// a2 123043
Value f13900(double f3_82028) { Globals& G = *now_; 
return ({ const Value t206164[] = {({ const Value t206165[] = {Value((-92.0)), Value(92.0), Value(f3_82028)}; call(G.mix8_3598, undefined, t206165, uint32_t(3)); })}; call(G.rad_3599, undefined, t206164, uint32_t(1)); });
}
// tan 123772
Value f13975(double i_82443, Value shut3_82434, Value n3_82435, Value a2_82433) { 
Value p_82444 = f13973(i_82443, shut3_82434, a2_82433, n3_82435); Value u_82445 = f13973((i_82443 - 1.0), shut3_82434, a2_82433, n3_82435); Value v_82446 = f13973((i_82443 + 1.0), shut3_82434, a2_82433, n3_82435); double l_82447 = ({ double t207104 = f13974(p_82444, u_82445); (t207104 + f13974(v_82446, p_82444)); });
return (truthy(({ const Value t207107 = element(p_82444, 2.0); truthy(t207107) ? t207107 : Value((!truthy(shut3_82434) && ((i_82443 == 0.0) || (i_82443 == (num(n3_82435) - 1.0))))); })) ? null : listed({Value((({ Value t207105 = element(v_82446, 0.0); (num(t207105) - num(element(u_82445, 0.0))); }) / l_82447)), Value((({ Value t207106 = element(v_82446, 1.0); (num(t207106) - num(element(u_82445, 1.0))); }) / l_82447))}));
}
// g 123833
Value w13988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82503 = c[0]; Value stops2_82504 = c[1]; Value t207192 = c[2]; if (t207192.undef()) t207192 = Value(0.0); Value o_82505 = t207192; 
const Value t207195 = listOf(({ const Value t207193 = self; ({ const Value t207194[] = {t_82503, o_82505}; invoke(t207193, NM(401), SITE(129451), t207194, uint32_t(2)); }); })); Value a2_82506 = element(t207195, 0.0); Value b_82507 = element(t207195, 1.0);
(void)({ const Value t207196 = get(self, NM(601), SITE(129452)); ({ const Value t207197[] = {({ const Value t207198 = self; ({ const Value t207199[] = {t_82503, Value(true), o_82505}; invoke(t207198, NM(755), SITE(129453), t207199, uint32_t(3)); }); }), a2_82506, b_82507, stops2_82504}; invoke(t207196, NM(192), SITE(129454), t207197, uint32_t(4)); }); });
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
// dial 125605
Value w14137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83042 = c[0]; Value K_83043 = c[1]; Value cx_83044 = c[2]; Value cy_83045 = c[3]; Value r_83046 = c[4]; Value over18_83047 = c[5]; 
(void)({ const Value t209476 = x_83042; invoke(t209476, NM(54), SITE(130650), nullptr, uint32_t(0)); });
if (truthy(get(K_83043, NM(40), SITE(130651)))) {
{
(void)({ const Value t209477 = x_83042; invoke(t209477, NM(132), SITE(130652), nullptr, uint32_t(0)); });
(void)({ const Value t209478 = x_83042; ({ const Value t209479[] = {cx_83044, cy_83045, r_83046, Value(0.0), Value(7.0)}; invoke(t209478, NM(146), SITE(130653), t209479, uint32_t(5)); }); });
(void)({ const Value t209480 = TX(12996); set(x_83042, NM(49), t209480, SITE(130654)); t209480; });
(void)({ const Value t209481 = x_83042; invoke(t209481, NM(134), SITE(130655), nullptr, uint32_t(0)); });
Value n3_83048 = ({ Value t209483 = G.CLEAN_3675; element(t209483, ({ const Value t209482[] = {get(get(K_83043, NM(898), SITE(130656)), NM(78), SITE(130657))}; call(G.bodyOf_158, undefined, t209482, uint32_t(1)); })); });
if (truthy(n3_83048)) {
{
(void)({ const Value t209484 = x_83042; invoke(t209484, NM(132), SITE(130658), nullptr, uint32_t(0)); });
(void)({ const Value t209485 = x_83042; ({ const Value t209486[] = {cx_83044, cy_83045, Value((num(r_83046) * num(n3_83048))), Value(0.0), Value(7.0)}; invoke(t209485, NM(146), SITE(130659), t209486, uint32_t(5)); }); });
}
}
(void)({ const Value t209487 = x_83042; invoke(t209487, NM(254), SITE(130660), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209488 = x_83042; ({ const Value t209489[] = {get(get(K_83043, NM(81), SITE(130661)), NM(290), SITE(130662)), Value((num(cx_83044) - (num(r_83046) * num(over18_83047)))), Value((num(cy_83045) - (num(r_83046) * num(over18_83047)))), Value(((2.0 * num(r_83046)) * num(over18_83047))), Value(((2.0 * num(r_83046)) * num(over18_83047)))}; invoke(t209488, NM(152), SITE(130663), t209489, uint32_t(5)); }); });
(void)({ const Value t209490 = x_83042; invoke(t209490, NM(61), SITE(130664), nullptr, uint32_t(0)); });
return undefined;
}
// bench 126027
Value w14187(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_3740;
}
// wallfan 126751
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value p_83458 = c[0]; Value s2_83459 = c[1]; 
(void)({ const Value t210559 = p_83458; ({ const Value t210560[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(2404), Value(0.03)}; invoke(t210559, NM(156), SITE(131406), t210560, uint32_t(3)); }); });
(void)({ const Value t210561 = p_83458; ({ const Value t210562[] = {Value(0.0), Value(0.0), Value(0.21), TX(13088), TX(13028), Value(0.012)}; invoke(t210561, NM(80), SITE(131407), t210562, uint32_t(6)); }); });
(void)({ const Value t210563 = p_83458; ({ const Value t210564[] = {Value(0.0), Value(0.0), Value(function(w14309, "", 1, {}, 2)), ({ const Value t210565 = get(s2_83459, NM(100), SITE(131408)); truthy(t210565) ? t210565 : Value(0.0); })}; invoke(t210563, NM(404), SITE(131409), t210564, uint32_t(4)); }); });
for (Walk t210566(listed({Value(0.07), Value(0.14)})); t210566.next();) { Value r_83464 = t210566.now();
(void)({ const Value t210567 = p_83458; ({ const Value t210568[] = {Value(0.0), Value(0.0), r_83464, Value(0.0), Value(G.TAU58_3700), TX(13089), Value(0.006)}; invoke(t210567, NM(146), SITE(131410), t210568, uint32_t(7)); }); });
}
(void)({ const Value t210569 = p_83458; ({ const Value t210570[] = {Value(0.0), Value(0.0), Value(0.035), TX(2404)}; invoke(t210569, NM(80), SITE(131411), t210570, uint32_t(4)); }); });
Value u_83460 = ({ const Value t210571 = get(s2_83459, NM(93), SITE(131412)); truthy(t210571) ? t210571 : Value(0.0); });
(void)({ const Value t210572 = get(p_83458, NM(0), SITE(131413)); invoke(t210572, NM(132), SITE(131414), nullptr, uint32_t(0)); });
(void)({ const Value t210573 = get(p_83458, NM(0), SITE(131415)); ({ const Value t210574[] = {Value(0.04), Value((-0.17))}; invoke(t210573, NM(139), SITE(131416), t210574, uint32_t(2)); }); });
{ double n3_83465 = 1.0;
for (; (n3_83465 < 6.0); (n3_83465 = (n3_83465 + 1.0))) {
(void)({ const Value t210576 = get(p_83458, NM(0), SITE(131417)); ({ const Value t210577[] = {Value((0.04 + (n3_83465 * 0.045))), Value(({ double t210580 = ((-0.17) - (n3_83465 * 0.012)); (t210580 + (({ double t210579 = (std::sin(({ double t210578 = (num(u_83460) * 13.0); (t210578 - (n3_83465 * 1.3)); })) * 0.012); (t210579 * n3_83465); }) * 0.5)); }))}; invoke(t210576, NM(138), SITE(131418), t210577, uint32_t(2)); }); });
} }
(void)({ const Value t210581 = p_83458; ({ const Value t210582[] = {TX(13090), Value(0.014)}; invoke(t210581, NM(196), SITE(131419), t210582, uint32_t(2)); }); });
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
// apart3 127856
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83936 = c[0]; Value b_83937 = c[1]; 
Value p_83938 = ({ const Value t211622[] = {a2_83936}; call(G.rgb6_3851, undefined, t211622, uint32_t(1)); }); Value q2_83939 = ({ const Value t211623[] = {b_83937}; call(G.rgb6_3851, undefined, t211623, uint32_t(1)); });
return Value(({ double t211627 = ({ Value t211624 = element(p_83938, 0.0); (num(t211624) - num(element(q2_83939, 0.0))); }); double t211628 = ({ Value t211625 = element(p_83938, 1.0); (num(t211625) - num(element(q2_83939, 1.0))); }); Jhypot({t211627, t211628, ({ Value t211626 = element(p_83938, 2.0); (num(t211626) - num(element(q2_83939, 2.0))); })}); }));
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
// T4 129683
Value f14554(Value p_84683, Value ox_84665, Value k_84667, Value y_84666, Box* m3_84676) { 
Value X_84684 = add(ox_84665, Value((num(element(p_84683, 0.0)) * num(k_84667)))); double Y_84685 = (num(y_84666) - (num(element(p_84683, 1.0)) * num(k_84667)));
return listed({({ double t214194 = ({ double t214193 = (num(element(m3_84676->v, 0.0)) * num(X_84684)); (t214193 + (num(element(m3_84676->v, 2.0)) * Y_84685)); }); add(Value(t214194), element(m3_84676->v, 4.0)); }), ({ double t214196 = ({ double t214195 = (num(element(m3_84676->v, 1.0)) * num(X_84684)); (t214195 + (num(element(m3_84676->v, 3.0)) * Y_84685)); }); add(Value(t214196), element(m3_84676->v, 5.0)); })});
}
Value w14554(const Call& c) { (void)c; const Value ox_84665 = c.fn->held_()[0]; const Value k_84667 = c.fn->held_()[1]; const Value y_84666 = c.fn->held_()[2]; Box* m3_84676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f14554(c[0], ox_84665, k_84667, y_84666, m3_84676)); }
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
// ahead 131123
Value w14667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_85446 = c[0]; Value FIN_85447 = c[1]; Value end_85448 = c[2]; 
(void)({ const bool t216176 = !!truthy(ve_85446); set(self, NM(2017), Value(t216176), SITE(136005)); t216176; });
if ((!truthy(get(self, NM(2236), SITE(136006))) || !truthy(ve_85446))) {
{
if (truthy(({ const Value t216180 = get(self, NM(1441), SITE(136007)); !truthy(t216180) ? t216180 : Value(!truthy(({ const Value t216179 = ve_85446; !truthy(t216179) ? t216179 : ({ const Value t216177 = get(self, NM(1441), SITE(136008)); ({ const Value t216178[] = {Value((1.0 / 60.0))}; invoke(t216177, NM(433), SITE(136009), t216178, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t216181 = self; invoke(t216181, NM(2237), SITE(136010), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1441), SITE(136011)))) {
{
if (!truthy(get(self, NM(2509), SITE(136012)))) {
(void)({ const Value t216192 = ({ const Value t216190 = ({ const Value t216182 = global(NM(1742), SITE(136013)); ({ const Value t216183[] = {listed({({ const Value t216184 = global(NM(1742), SITE(136014)); ({ const Value t216185[] = {G.ride_exports_3523}; invoke(t216184, NM(1743), SITE(136015), t216185, uint32_t(1)); }); }), ({ const Value t216186 = global(NM(1742), SITE(136016)); ({ const Value t216187[] = {G.meet_exports_3016}; invoke(t216186, NM(1743), SITE(136017), t216187, uint32_t(1)); }); }), ({ const Value t216188 = global(NM(1742), SITE(136018)); ({ const Value t216189[] = {G.crash_exports_3697}; invoke(t216188, NM(1743), SITE(136019), t216189, uint32_t(1)); }); })})}; invoke(t216182, NM(232), SITE(136020), t216183, uint32_t(1)); }); }); ({ const Value t216191[] = {Value(function(w14668, "", 1, {self}, 2)), Value(function(w14669, "", 1, {self}, 2))}; invoke(t216190, NM(1224), SITE(136021), t216191, uint32_t(2)); }); }); set(self, NM(2509), t216192, SITE(136022)); t216192; });
}
return null;
}
}
Value R3_85449 = get(self, NM(65), SITE(136023)); double s2_85450 = (Jround((num(get(ve_85446, NM(81), SITE(136024))) / 100.0)) * 100.0);
if ((((({ Value t216193 = get(R3_85449, NM(799), SITE(136025)); !equal(t216193, get(ve_85446, NM(90), SITE(136026))); }) || !equal(get(R3_85449, NM(81), SITE(136027)), Value(s2_85450))) || !equal(get(R3_85449, NM(1594), SITE(136028)), FIN_85447)) || !equal(get(R3_85449, NM(82), SITE(136029)), end_85448))) {
{
(void)({ const Value t216194 = global(NM(2), SITE(136030)); ({ const Value t216195[] = {R3_85449, made(SHAPE(2033), {get(ve_85446, NM(90), SITE(136031)), Value(s2_85450), FIN_85447, end_85448})}; invoke(t216194, NM(400), SITE(136032), t216195, uint32_t(2)); }); });
Value w_85455 = ({ const Value t216198 = ({ const Value t216196 = self; ({ const Value t216197[] = {get(ve_85446, NM(90), SITE(136033)), made(SHAPE(2034), {Value(s2_85450), FIN_85447, end_85448})}; invoke(t216196, NM(63), SITE(136034), t216197, uint32_t(2)); }); }); set(R3_85449, NM(90), t216198, SITE(136035)); t216198; });
(void)({ const Value t216199 = Value(function(w14670, "", 1, {ve_85446}, 2)); set(w_85455, NM(465), t216199, SITE(136036)); t216199; });
}
}
return get(self, NM(1441), SITE(136037));
}
// function 131531
Value w14704(const Call& c) { (void)c;     Value g_85655 = c[0]; 
return ({ const Value t216846 = get(g_85655, NM(1363), SITE(136719)); ({ const Value t216847[] = {Value(function(w14705, "", 1, {}, 2))}; invoke(t216846, NM(41), SITE(136720), t216847, uint32_t(1)); }); });
}
// refresh 132033
Value w14783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_85842 = ({ const Value t217483 = self; invoke(t217483, NM(898), SITE(137400), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(757), SITE(137401)))) {
(void)({ const Value t217484 = get(self, NM(456), SITE(137402)); ({ const Value t217485[] = {car3_85842, get(car3_85842, NM(1812), SITE(137403)), get(car3_85842, NM(2167), SITE(137404))}; invoke(t217484, NM(150), SITE(137405), t217485, uint32_t(3)); }); });
}
(void)({ const Value t217486 = self; invoke(t217486, NM(2432), SITE(137406), nullptr, uint32_t(0)); });
(void)({ const Value t217487 = self; invoke(t217487, NM(3314), SITE(137407), nullptr, uint32_t(0)); });
return undefined;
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
// function 133424
Value w15072(const Call& c) { Globals& G = *now_; (void)c;     Value e_86379 = c[0]; 
return Value(({ double t220348 = ({ Value t220346 = ({ Value t220344 = ({ Value t220342 = ({ const Value t220339[] = {e_86379, TX(1767)}; call(G.at9_3975, undefined, t220339, uint32_t(2)); }); add(t220342, ({ const Value t220340 = e_86379; ({ const Value t220341[] = {TX(6888), Value(5000.0)}; invoke(t220340, NM(2053), SITE(139515), t220341, uint32_t(2)); }); })); }); add(t220344, Value((equal(get(e_86379, NM(62), SITE(139516)), TX(12)) ? (0.4 * num(({ const Value t220343[] = {e_86379, TX(13548), TX(7215)}; call(G.at9_3975, undefined, t220343, uint32_t(3)); }))) : 0.0))); }); (num(t220346) * num(({ const Value t220345[] = {e_86379}; call(G.week_3977, undefined, t220345, uint32_t(1)); }))); }); (t220348 * num(({ const Value t220347[] = {e_86379, Value(11.0), Value(15.5)}; call(G.hours_3976, undefined, t220347, uint32_t(3)); }))); }));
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
// function 133641
Value w15224(const Call& c) { (void)c;     Value e_86539 = c[0]; 
return Value(({ double t221199 = ({ Value t221196 = ({ const Value t221193 = e_86539; ({ const Value t221194[] = {TX(1708), TX(13171), TX(1617)}; invoke(t221193, NM(6), SITE(139968), t221194, uint32_t(3)); }); }); (num(t221196) * num(({ Value t221195 = get(e_86539, NM(292), SITE(139969)); add(t221195, Value((0.6 * num(get(e_86539, NM(3415), SITE(139970)))))); }))); }); (t221199 * num(({ const Value t221197 = e_86539; ({ const Value t221198[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t221197, NM(368), SITE(139971), t221198, uint32_t(3)); }); }))); }));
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
// duo 135852
Value w15535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment_87599 = c[0]; Value t225029 = c[1]; if (t225029.undef()) t225029 = Value(1.0); Value chance_87600 = t225029; 
if ((less(lengthOf(({ const Value t225030 = global(NM(2), SITE(143452)); ({ const Value t225031[] = {get(self, NM(141), SITE(143453))}; invoke(t225030, NM(415), SITE(143454), t225031, uint32_t(1)); }); }), SITE(143455)), Value(2.0), 0) || less(({ const Value t225032 = self; invoke(t225032, NM(1274), SITE(143456), nullptr, uint32_t(0)); }), chance_87600, 1))) {
return Value(false);
}
Value now3_87601 = ({ const Value t225033 = global(NM(997), SITE(143457)); invoke(t225033, NM(907), SITE(143458), nullptr, uint32_t(0)); }); Value told4_87602 = ({ const Value t225035 = self; Value t225034 = get(t225035, NM(2201), SITE(143459)); if (!truthy(t225034)) { t225034 = Value(object()); set(t225035, NM(2201), t225034, SITE(143460)); } t225034; }); Value n3_87603 = ({ const Value t225037 = ({ const Value t225036 = element(G.DUO_4040, moment_87599); truthy(t225036) ? t225036 : Value(array()); }); ({ const Value t225038[] = {Value(function(w15536, "", 1, {now3_87601, told4_87602, self}, 2))}; invoke(t225037, NM(4), SITE(143461), t225038, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_87603, SITE(143462)))) {
return Value(false);
}
Value k_87604 = element(n3_87603, std::floor(({ Value t225040 = ({ const Value t225039 = self; invoke(t225039, NM(1274), SITE(143463), nullptr, uint32_t(0)); }); (num(t225040) * num(lengthOf(n3_87603, SITE(143464)))); }))); Value seq_87605 = ({ const Value t225048 = ({ Arr* t225041 = array(2); spread(t225041, ({ const Value t225043 = ({ Value t225042 = get(get(self, NM(141), SITE(143465)), NM(98), SITE(143466)); element(t225042, add(TX(13618), k_87604)); }); ({ const Value t225044[] = {Value(function(w15537, "", 1, {}, 2))}; invoke(t225043, NM(41), SITE(143467), t225044, uint32_t(1)); }); })); spread(t225041, ({ const Value t225046 = ({ Value t225045 = get(get(self, NM(141), SITE(143468)), NM(401), SITE(143469)); element(t225045, add(TX(13618), k_87604)); }); ({ const Value t225047[] = {Value(function(w15538, "", 1, {}, 2))}; invoke(t225046, NM(41), SITE(143470), t225047, uint32_t(1)); }); })); Value{t225041}; }); ({ const Value t225049[] = {Value(function(w15539, "", 2, {}, 2))}; invoke(t225048, NM(21), SITE(143471), t225049, uint32_t(1)); }); });
if (truthy(({ const Value t225050 = seq_87605; ({ const Value t225051[] = {Value(function(w15540, "", 1, {self}, 2))}; invoke(t225050, NM(8), SITE(143472), t225051, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t225052 = now3_87601; put(told4_87602, k_87604, t225052); t225052; });
for (Walk t225053(seq_87605); t225053.next();) { const Value t225054 = listOf(t225053.now()); Value w_87612 = element(t225054, 0.0); Value c2_87613 = element(t225054, 1.0);
(void)({ const Value t225055 = self; ({ const Value t225056[] = {listed({Value(0.22), c2_87613}), Value(false), w_87612}; invoke(t225055, NM(857), SITE(143473), t225056, uint32_t(3)); }); });
}
return Value(true);
}
// straps 136677
Value w15601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87940 = c[0]; 
const Value t226078 = get(self, NM(141), SITE(144357)); needObject(t226078); Value k_87941 = get(t226078, NM(107), SITE(144358)); Value X_87942 = get(t226078, NM(76), SITE(144359)); Value g_87943 = get(get(self, NM(141), SITE(144360)), NM(33), SITE(144361)); Value A3_87944 = ({ Value t226079 = G.ART_1119; element(t226079, get(self, NM(78), SITE(144362))); }); Value kind3_87945 = get(get(self, NM(2108), SITE(144363)), NM(9), SITE(144364)); Value ax2_87946 = get(A3_87944, NM(552), SITE(144365)); Value first3_87947 = element(ax2_87946, 0.0); Value end_87948 = ({ const Value t226080 = ax2_87946; ({ const Value t226081[] = {Value((-1.0))}; invoke(t226080, NM(6), SITE(144366), t226081, uint32_t(1)); }); }); double hold4_87949 = Jmin(0.3, (num(get(first3_87947, NM(97), SITE(144367))) * 0.95)); Value o_87950 = get(get(self, NM(2108), SITE(144368)), NM(297), SITE(144369)); Value u_87951 = get(self, NM(6), SITE(144370));
Value one7_87952 = Value(function(w15602, "one7", 4, {u_87951, X_87942, o_87950, g_87943, k_87941, x_87940, self}, 2));
if (equal(kind3_87945, TX(7982))) {
{
(void)({ const Value t226082[] = {add(get(A3_87944, NM(509), SITE(144371)), Value(0.75)), Value(0.5), Value((num(get(A3_87944, NM(509), SITE(144372))) - 0.3))}; call(one7_87952, undefined, t226082, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t226083 = TX(647); set(x_87940, NM(130), t226083, SITE(144373)); t226083; });
if (equal(kind3_87945, TX(1209))) {
{
(void)({ const Value t226084[] = {Value((num(get(end_87948, NM(0), SITE(144374))) - 0.22)), Value((num(get(A3_87944, NM(338), SITE(144375))) * 0.74)), add(get(end_87948, NM(0), SITE(144376)), Value(0.62))}; call(one7_87952, undefined, t226084, uint32_t(3)); });
(void)({ const Value t226085[] = {Value((-0.12)), Value((num(get(A3_87944, NM(338), SITE(144377))) * 0.5)), Value((num(get(A3_87944, NM(509), SITE(144378))) - 0.45))}; call(one7_87952, undefined, t226085, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t226086[] = {Value(0.05), Value(hold4_87949), Value((num(get(A3_87944, NM(509), SITE(144379))) - 0.72)), Value(true)}; call(one7_87952, undefined, t226086, uint32_t(4)); });
(void)({ const Value t226087[] = {Value((-0.1)), Value(hold4_87949), Value((num(get(A3_87944, NM(509), SITE(144380))) - 0.52))}; call(one7_87952, undefined, t226087, uint32_t(3)); });
(void)({ const Value t226088[] = {Value((num(get(end_87948, NM(0), SITE(144381))) - 0.05)), Value(hold4_87949), add(get(A3_87944, NM(507), SITE(144382)), Value(0.5)), Value(true)}; call(one7_87952, undefined, t226088, uint32_t(4)); });
(void)({ const Value t226089[] = {add(get(end_87948, NM(0), SITE(144383)), Value(0.1)), Value(hold4_87949), add(get(A3_87944, NM(507), SITE(144384)), Value(0.32))}; call(one7_87952, undefined, t226089, uint32_t(3)); });
return undefined;
}
// put5 137251
Value f15642(Value col_88277, Value f__88278, Value heads2_88269) { 
Value l_88279 = ({ const Value t227066 = heads2_88269; ({ const Value t227067[] = {col_88277}; invoke(t227066, NM(147), SITE(145201), t227067, uint32_t(1)); }); });
if (!truthy(l_88279)) {
(void)({ const Value t227068 = heads2_88269; ({ const Value t227069[] = {col_88277, (l_88279 = Value(array()))}; invoke(t227068, NM(150), SITE(145202), t227069, uint32_t(2)); }); });
}
(void)({ const Value t227070 = l_88279; ({ const Value t227071[] = {f__88278}; invoke(t227070, NM(5), SITE(145203), t227071, uint32_t(1)); }); });
return undefined;
}
// function 137983
Value w15699(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_88531 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at11_88528 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_88535 = c[0]; 
if (truthy(({ const Value t227803 = go4_88531->v; !truthy(t227803) ? t227803 : Value(({ Value t227802 = get(e_88535, NM(2220), SITE(146015)); equal(t227802, get(go4_88531->v, NM(1), SITE(146016))); })); }))) {
{
double y_88537 = ({ Value t227804 = get(e_88535, NM(2218), SITE(146017)); (num(t227804) - num(get(go4_88531->v, NM(33), SITE(146018)))); });
double X_88538 = ({ Value t227805 = get(e_88535, NM(2391), SITE(146019)); (num(t227805) - num(get(go4_88531->v, NM(0), SITE(146020)))); });
if (truthy(get(self, NM(2236), SITE(146021)))) {
{
if (((std::fabs(X_88538) > 24.0) && (std::fabs(X_88538) > (1.4 * std::fabs(y_88537))))) {
{
(void)({ const Value t227806 = self; ({ const Value t227807[] = {Value(Jsign(X_88538))}; invoke(t227806, NM(2606), SITE(146022), t227807, uint32_t(1)); }); });
(void)(go4_88531->v = null);
}
}
}
} else {
if (((std::fabs(y_88537) > 24.0) && (std::fabs(y_88537) > (1.4 * std::fabs(X_88538))))) {
{
(void)({ const Value t227808 = self; ({ const Value t227809[] = {Value(Jsign(y_88537))}; invoke(t227808, NM(2606), SITE(146023), t227809, uint32_t(1)); }); });
(void)(go4_88531->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at11_88528->v) || ({ Value t227810 = get(e_88535, NM(2220), SITE(146024)); !equal(t227810, get(at11_88528->v, NM(1), SITE(146025))); }))) {
return undefined;
}
double d_88536 = ({ Value t227811 = get(e_88535, NM(2391), SITE(146026)); (num(t227811) - num(get(at11_88528->v, NM(0), SITE(146027)))); });
if ((std::fabs(d_88536) > 6.0)) {
(void)({ const bool t227812 = true; set(at11_88528->v, NM(1647), Value(t227812), SITE(146028)); t227812; });
}
if (truthy(get(at11_88528->v, NM(1647), SITE(146029)))) {
(void)({ const Value t227816 = ({ const Value t227813[] = {Value(({ Value t227815 = get(at11_88528->v, NM(127), SITE(146030)); (num(t227815) - (d_88536 / num(({ const Value t227814 = get(self, NM(3535), SITE(146031)); truthy(t227814) ? t227814 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp25_4098, undefined, t227813, uint32_t(3)); }); set(self, NM(3533), t227816, SITE(146032)); t227816; });
}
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
// clean 140312
Value w15948(const Call& c) { (void)c;     Value s2_89167 = c[0]; Value t229566 = c[1]; if (t229566.undef()) t229566 = Value(6.0); Value n3_89168 = t229566; 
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
// unhorn 140798
Value w16083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89371 = c[0]; Value id_89372 = c[1]; 
(void)({ const Value t230174[] = {s2_89371}; call(G.free2_4290, undefined, t230174, uint32_t(1)); });
Value c2_89373 = ({ const Value t230175[] = {s2_89371, id_89372}; call(G.own7_4226, undefined, t230175, uint32_t(2)); });
(void)({ const Value t230176[] = {({ const Value t230182 = ({ const Value t230179 = ({ const Value t230178 = c2_89373; !truthy(t230178) ? t230178 : ({ const Value t230177[] = {c2_89373}; call(G.hornOf_4239, undefined, t230177, uint32_t(1)); }); }); !truthy(t230179) ? t230179 : Value(!truthy(get(c2_89373, NM(1804), SITE(148346)))); }); !truthy(t230182) ? t230182 : Value(({ Value t230181 = get(c2_89373, NM(892), SITE(148347)); less(t230181, ({ const Value t230180[] = {s2_89371}; call(G.stamp2_4225, undefined, t230180, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230176, uint32_t(2)); });
(void)({ const Value t230185 = ({ const Value t230184 = s2_89371; Value t230183 = get(t230184, NM(3596), SITE(148348)); if (!truthy(t230183)) { t230183 = Value(array()); set(t230184, NM(3596), t230183, SITE(148349)); } t230183; }); ({ const Value t230186[] = {get(c2_89373, NM(753), SITE(148350))}; invoke(t230185, NM(5), SITE(148351), t230186, uint32_t(1)); }); });
(void)({ const double t230187 = 0.0; set(c2_89373, NM(753), Value(t230187), SITE(148352)); t230187; });
return undefined;
}
// part 140828
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89384 = c[0]; Value id_89385 = c[1]; Value k_89386 = c[2]; 
(void)({ const Value t230209[] = {s2_89384}; call(G.free2_4290, undefined, t230209, uint32_t(1)); });
(void)({ const Value t230210[] = {Value(!truthy(({ Value t230212; t230212 = ({ const Value t230214 = ({ const Value t230213[] = {s2_89384, id_89385}; call(G.own7_4226, undefined, t230213, uint32_t(2)); }); if (t230214.none()) goto L230211; get(t230214, NM(1818), SITE(148366)); }); L230211: t230212; }))), TX(13950)}; call(G.need2_4289, undefined, t230210, uint32_t(2)); });
Value c2_89387 = ({ const Value t230215[] = {s2_89384, id_89385}; call(G.own7_4226, undefined, t230215, uint32_t(2)); }); Value p_89388 = ({ const Value t230216 = element(G.PARTS2_4294, k_89386); ({ const Value t230217[] = {({ Value t230219; t230219 = ({ const Value t230220 = c2_89387; if (t230220.none()) goto L230218; get(t230220, NM(78), SITE(148367)); }); L230218: t230219; })}; invoke(t230216, NM(452), SITE(148368), t230217, uint32_t(1)); }); });
(void)({ const Value t230221[] = {({ const Value t230225 = ({ const Value t230222 = c2_89387; !truthy(t230222) ? t230222 : Value(!truthy(element(get(c2_89387, NM(506), SITE(148369)), k_89386))); }); !truthy(t230225) ? t230225 : ({ const Value t230223 = element(G.PARTS2_4294, k_89386); ({ const Value t230224[] = {get(c2_89387, NM(78), SITE(148370))}; invoke(t230223, NM(2567), SITE(148371), t230224, uint32_t(1)); }); }); }), TX(13936)}; call(G.need2_4289, undefined, t230221, uint32_t(2)); });
(void)({ const Value t230226[] = {s2_89384, p_89388}; call(G.cash_4292, undefined, t230226, uint32_t(2)); });
(void)f4379(s2_89384, Value((-num(p_89388))), TX(2742));
(void)({ const double t230227 = 1.0; put(get(c2_89387, NM(506), SITE(148372)), k_89386, Value(t230227)); t230227; });
if (equal(k_89386, TX(4230))) {
(void)({ const double t230228 = 5.0; set(c2_89387, NM(643), Value(t230228), SITE(148373)); t230228; });
}
return undefined;
}
// riskOf 141313
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89537 = c[0]; Value car3_89538 = c[1]; 
return ({ const Value t230854[] = {Value(Jmax(250.0, ({ double t230855 = f4383(car3_89538); (t230855 * (0.1 + (0.05 * num(get(s2_89537, NM(1891), SITE(148869)))))); })))}; call(G.round52_4133, undefined, t230854, uint32_t(1)); });
}
// function 142467
Value w16293(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89829 = c.fn->held_()[0];  Value k_89835 = c[0]; 
return made(SHAPE(2301), {TX(2311), k_89835, Value(0.0), ({ const Value t232001[] = {k_89835}; call(G.carName_4149, undefined, t232001, uint32_t(1)); }), glue({({ const Value t232002[] = {({ const Value t232003[] = {s2_89829, k_89835}; call(G.newPrice_4214, undefined, t232003, uint32_t(2)); })}; call(G.money_4132, undefined, t232002, uint32_t(1)); }), TX(2582), (({ Value t232005 = ({ const Value t232004[] = {s2_89829, k_89835}; call(G.newPrice_4214, undefined, t232004, uint32_t(2)); }); less(t232005, get(s2_89829, NM(852), SITE(150067)), 1); }) ? TX(14408) : glue({lengthOf(element(G.PAINTS_1068, k_89835), SITE(150066)), TX(14409)}))}), listed({({ const Value t232006[] = {({ const Value t232007[] = {k_89835}; call(G.carName_4149, undefined, t232007, uint32_t(1)); }), listed({TX(14403), k_89835})}; call(G.go_4342, undefined, t232006, uint32_t(2)); })})});
}
// constructor 143991
Value w16502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_90346 = c[0]; Value x_90347 = c[1]; Value t233402 = c[2]; if (t233402.undef()) t233402 = Value(object()); Value o_90348 = t233402; 
(void)({ const Value t233403 = who4_90346; set(self, NM(877), t233403, SITE(151682)); t233403; });
(void)({ const Value t233404 = x_90347; set(self, NM(0), t233404, SITE(151683)); t233404; });
(void)({ const Value t233406 = ({ const Value t233405 = get(o_90348, NM(6), SITE(151684)); truthy(t233405) ? t233405 : Value(0.0); }); set(self, NM(93), t233406, SITE(151685)); t233406; });
(void)({ const Value t233407 = o_90348; set(self, NM(80), t233407, SITE(151686)); t233407; });
(void)({ const Value t233409 = (truthy(({ const bool t233408 = less(get(self, NM(93), SITE(151687)), Value(0.0), 1); !t233408 ? Value(t233408) : get(o_90348, NM(919), SITE(151688)); })) ? listed({listed({Value(0.0), x_90347, TX(48), made(SHAPE(813), {Value(1.0)})})}) : Value(array())); set(self, NM(107), t233409, SITE(151689)); t233409; });
if ((less(get(self, NM(93), SITE(151690)), Value(0.0), 1) && !truthy(get(o_90348, NM(919), SITE(151691))))) {
(void)({ const Value t233410 = get(self, NM(107), SITE(151692)); ({ const Value t233411[] = {listed({Value(0.0), x_90347, TX(48)})}; invoke(t233410, NM(5), SITE(151693), t233411, uint32_t(1)); }); });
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
return ({ const Value t233878[] = {p3_90516, R3_90513, Value(deck3_90511), Value(0.0)}; call(G.posts2_4462, undefined, t233878, uint32_t(4)); });
}
// stands3 144722
Value w16593(const Call& c) { Globals& G = *now_; (void)c;     Value p_90519 = c[0]; Value G14_90520 = c[1]; Value up6_90521 = c[2]; Value a2_90522 = c[3]; 
Value deck3_90523 = ({ Value t233880; t233880 = ({ const Value t233881 = a2_90522; if (t233881.none()) goto L233879; get(t233881, NM(1152), SITE(151959)); }); L233879: t233880; });
if (truthy(({ const Value t233884 = ({ const Value t233883 = ({ const Value t233882[] = {G14_90520}; call(G.fits_4443, undefined, t233882, uint32_t(1)); }); !truthy(t233883) ? t233883 : Value(!equal(deck3_90523, ({ 0.0; undefined; }))); }); !truthy(t233884) ? t233884 : Value(((num(up6_90521) - num(deck3_90523)) > 0.04)); }))) {
for (Walk t233885(get(G14_90520, NM(2039), SITE(151960))); t233885.next();) { Value m3_90524 = t233885.now();
(void)({ const Value t233886 = p_90519; ({ const Value t233887[] = {m3_90524, deck3_90523, Value(function(w16594, "", 1, {up6_90521, deck3_90523, G14_90520}, 2))}; invoke(t233886, NM(404), SITE(151961), t233887, uint32_t(3)); }); });
}
} else {
if (equal(get(G14_90520, NM(9), SITE(151962)), TX(1209))) {
(void)({ const Value t233888 = p_90519; ({ const Value t233889[] = {get(G14_90520, NM(1805), SITE(151963)), Value(0.0), Value(function(w16595, "", 1, {up6_90521, G14_90520}, 2))}; invoke(t233888, NM(404), SITE(151964), t233889, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t233890[] = {G14_90520}; call(G.fits_4443, undefined, t233890, uint32_t(1)); }))) {
for (Walk t233891(get(G14_90520, NM(2039), SITE(151965))); t233891.next();) { Value m3_90528 = t233891.now();
(void)({ const Value t233892 = p_90519; ({ const Value t233893[] = {m3_90528, Value(0.0), Value(function(w16596, "", 1, {up6_90521, G14_90520}, 2))}; invoke(t233892, NM(404), SITE(151966), t233893, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 145120
Value w16661(const Call& c) { (void)c;   const Value x_90714 = c.fn->held_()[0]; const Value t_90716 = c.fn->held_()[1];  Value p_90717 = c[0]; 
(void)({ const Value t234283 = p_90717; ({ const Value t234284[] = {add(x_90714, Value(0.3)), Value(1.36), Value(function(w16662, "", 1, {t_90716}, 2)), Value((-0.5)), Value(0.95)}; invoke(t234283, NM(404), SITE(152307), t234284, uint32_t(5)); }); });
(void)({ const Value t234285 = p_90717; ({ const Value t234286[] = {add(x_90714, Value(0.52)), Value(1.02), Value(function(w16663, "", 1, {}, 2))}; invoke(t234285, NM(404), SITE(152308), t234286, uint32_t(3)); }); });
(void)({ const Value t234287 = p_90717; ({ const Value t234288[] = {listed({listed({add(x_90714, Value(0.54)), Value(1.36)}), listed({add(x_90714, Value(0.54)), Value(1.12)})}), TX(14720), Value(0.012)}; invoke(t234287, NM(156), SITE(152309), t234288, uint32_t(3)); }); });
return undefined;
}
// function 145353
Value w16761(const Call& c) { (void)c;   const Value d_90822 = c.fn->held_()[0]; const Value dusk4_90823 = c.fn->held_()[1];  Value q2_90827 = c[0]; Value n3_90828 = c[1]; 
return Value(double(i32((num(q2_90827) * ({ double t234631 = (0.24 + (0.76 * num(d_90822))); (t234631 + (truthy(n3_90828) ? 0.0 : (0.05 * num(dusk4_90823)))); }))) | i32(0.0)));
}
// function 145760
Value w16781(const Call& c) { (void)c;   const Value n3_90887 = c.fn->held_()[0]; const double pk_90891 = num(c.fn->held_()[1]);  Value p2_90893 = c[0]; 
(void)({ const Value t234792 = p2_90893; ({ const Value t234793[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(14761), Value(0.014)}; invoke(t234792, NM(156), SITE(152728), t234793, uint32_t(3)); }); });
(void)({ const Value t234794 = p2_90893; ({ const Value t234795[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(14761), Value(0.014)}; invoke(t234794, NM(156), SITE(152729), t234795, uint32_t(3)); }); });
(void)({ const Value t234796 = p2_90893; ({ const Value t234797[] = {TX(14762), (truthy(n3_90887) ? TX(14763) : TX(14764))}; invoke(t234796, NM(755), SITE(152730), t234797, uint32_t(2)); }); });
(void)({ const Value t234798 = p2_90893; ({ const Value t234799[] = {Value(0.13), Value((0.38 - (pk_90891 * 1.6))), Value(0.035), (truthy(n3_90887) ? TX(14763) : TX(14764))}; invoke(t234798, NM(80), SITE(152731), t234799, uint32_t(4)); }); });
(void)({ const Value t234800 = p2_90893; ({ const Value t234801[] = {Value(0.11), Value((0.41 - (pk_90891 * 1.6))), Value(0.05), Value(0.025), TX(14765), Value(0.0)}; invoke(t234800, NM(97), SITE(152732), t234801, uint32_t(6)); }); });
(void)({ const Value t234802 = p2_90893; ({ const Value t234803[] = {listed({listed({Value(0.16), Value((0.39 - (pk_90891 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_90891 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_90891 * 1.6)))})}), TX(3947), Value(0.0)}; invoke(t234802, NM(571), SITE(152733), t234803, uint32_t(3)); }); });
return undefined;
}
// function 145896
Value w16805(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90948 = c[0]; 
return ({ const Value t234949[] = {p3_90948, Value(0.14), TX(3787)}; call(G.spanner_3742, undefined, t234949, uint32_t(3)); });
}
// function 146658
Value w16885(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91149 = c.fn->held_()[0]; const Value run9_91151 = c.fn->held_()[1];  Value p2_91154 = c[0]; 
(void)({ const Value t235584[] = {p2_91154, t_91149, run9_91151}; call(G.mowed_4542, undefined, t235584, uint32_t(3)); });
if (truthy(run9_91151)) {
{ double n3_91155 = 0.0;
for (; (n3_91155 < 3.0); (n3_91155 = (n3_91155 + 1.0))) {
{
Value u_91156 = f45(t_91149, 1.2, n3_91155, Value(3.0), undefined);
(void)({ const Value t235586 = p2_91154; ({ const Value t235587[] = {Value((0.2 + (num(u_91156) * 0.3))), Value((0.4 + (num(u_91156) * 0.4))), Value((0.05 + (num(u_91156) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_91156))))}; invoke(t235586, NM(280), SITE(153290), t235587, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// low7 147421
Value w17031(const Call& c) { (void)c;     Value d_91532 = c[0]; 
return (equal(get(d_91532, NM(107), SITE(153936)), TX(1268)) ? made(SHAPE(2373), {Value((-0.05)), Value(true)}) : (equal(get(d_91532, NM(107), SITE(153935)), TX(4092)) ? made(SHAPE(2373), {Value((-0.025)), Value(true)}) : (equal(get(d_91532, NM(107), SITE(153934)), TX(4106)) ? made(SHAPE(2374), {Value(0.035)}) : Value(object()))));
}
// dropped 147435
Value w17039(const Call& c) { Globals& G = *now_; (void)c;     Value p_91551 = c[0]; Value x_91552 = c[1]; Value t236693 = c[2]; if (t236693.undef()) t236693 = Value(object()); Value o_91553 = t236693; Value t236694 = c[3]; if (t236694.undef()) t236694 = Value(0.0); Value y_91554 = t236694; 
(void)({ const Value t236695 = p_91551; ({ const Value t236696[] = {add(x_91552, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t236695, NM(281), SITE(153958), t236696, uint32_t(3)); }); });
(void)({ const Value t236697 = p_91551; ({ const Value t236698[] = {glue({TX(2295), add(x_91552, Value(0.3)), TX(15001), add(x_91552, Value(0.6)), TX(14844), add(x_91552, Value(0.95)), TX(15002), add(x_91552, Value(0.7)), TX(4147), add(x_91552, Value(0.3)), TX(15003)}), TX(4112), Value(0.0)}; invoke(t236697, NM(755), SITE(153959), t236698, uint32_t(3)); }); });
(void)({ const Value t236699 = p_91551; ({ const Value t236700[] = {x_91552, add(Value((-0.03)), y_91554), Value(function(w17040, "", 1, {o_91553}, 2)), Value(0.035)}; invoke(t236699, NM(404), SITE(153960), t236700, uint32_t(4)); }); });
(void)({ const Value t236701 = p_91551; ({ const Value t236702[] = {listed({listed({add(x_91552, Value(1.05)), Value(0.0)}), listed({add(x_91552, Value(1.2)), Value(0.01)}), listed({add(x_91552, Value(1.17)), Value(0.09)}), listed({add(x_91552, Value(1.08)), Value(0.06)})}), TX(2400), G.INK14_4563, Value(0.006)}; invoke(t236701, NM(571), SITE(153961), t236702, uint32_t(4)); }); });
(void)({ const Value t236703 = p_91551; ({ const Value t236704[] = {listed({listed({add(x_91552, Value(0.72)), Value(0.0)}), listed({add(x_91552, Value(0.8)), Value(0.0)}), listed({add(x_91552, Value(0.77)), Value(0.05)})}), TX(2400), G.INK14_4563, Value(0.005)}; invoke(t236703, NM(571), SITE(153962), t236704, uint32_t(4)); }); });
return undefined;
}
// function 149035
Value w17165(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91892 = c.fn->held_()[0]; const Value x_91906 = c.fn->held_()[1]; const Value r_91893 = c.fn->held_()[2]; const Value c2_91890 = c.fn->held_()[3];  Value p2_91908 = c[0]; 
return ({ const Value t237396[] = {p2_91908, get(G14_91892, NM(78), SITE(154477)), get(G14_91892, NM(513), SITE(154478)), Value(((-num(x_91906)) / num(r_91893))), get(c2_91890, NM(990), SITE(154479))}; call(G.wheel4_3716, undefined, t237396, uint32_t(5)); });
}
// function 149187
Value w17219(const Call& c) { (void)c;      
return Value(1.0);
}
// tune 149699
Value w17284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92189 = c[0]; Value b_92190 = c[1]; 
return undefined;
Value f3_92191 = ({ const Value t238180 = b_92190; ({ const Value t238181[] = {Value(0.0)}; invoke(t238180, NM(3499), SITE(155145), t238181, uint32_t(1)); }); }); double n3_92192 = double(i32((num(get(b_92190, NM(3497), SITE(155146))) * 0.003)) | i32(0.0)); Value e_92193 = Value(array());
Box* top2_92194 = box(Value(0.0));
{ double i_92199 = 0.0;
for (; ({ double t238183 = (i_92199 + n3_92192); less(Value(t238183), lengthOf(f3_92191, SITE(155147)), 2); }); (void)(i_92199 = (i_92199 + n3_92192))) {
{
double s2_92200 = 0.0;
{ double j_92201 = i_92199;
for (; ({ double t238185 = j_92201; (t238185 < (i_92199 + n3_92192)); }); (j_92201 = (j_92201 + 1.0))) {
(void)(s2_92200 = ({ double t238187 = s2_92200; (t238187 + ({ Value t238186 = element(f3_92191, j_92201); (num(t238186) * num(element(f3_92191, j_92201))); })); }));
} }
(void)({ const Value t238188 = e_92193; ({ const Value t238189[] = {Value(s2_92200)}; invoke(t238188, NM(5), SITE(155148), t238189, uint32_t(1)); }); });
if (({ double t238190 = s2_92200; less(Value(t238190), top2_92194->v, 1); })) {
(void)(top2_92194->v = Value(s2_92200));
}
}
} }
double at11_92195 = (num(({ const Value t238191 = e_92193; ({ const Value t238192[] = {Value(function(w17285, "", 1, {Value(reinterpret_cast<uint64_t>(top2_92194), 0)}, 2))}; invoke(t238191, NM(475), SITE(155149), t238192, uint32_t(1)); }); })) * 0.003); Value d_92196 = ({ double t238195 = (at11_92195 - num(get(({ const Value t238193 = self; ({ const Value t238194[] = {k_92189}; invoke(t238193, NM(3703), SITE(155150), t238194, uint32_t(1)); }); }), NM(155), SITE(155151)))); add(Value(t238195), get(self, NM(894), SITE(155152))); });
if ((std::fabs(num(d_92196)) < 0.1)) {
(void)({ const Value t238196 = get(self, NM(1887), SITE(155153)); ({ const Value t238197[] = {d_92196}; invoke(t238196, NM(5), SITE(155154), t238197, uint32_t(1)); }); });
}
Value l_92197 = ({ const Value t238199 = ({ Arr* t238198 = array(1); spread(t238198, get(self, NM(1887), SITE(155155))); Value{t238198}; }); ({ const Value t238200[] = {Value(function(w17286, "", 2, {}, 2))}; invoke(t238199, NM(21), SITE(155156), t238200, uint32_t(1)); }); }); Value m3_92198 = ({ const Value t238201 = element(l_92197, double(i32(num(lengthOf(l_92197, SITE(155157)))) >> (u32(1.0) & 31))); truthy(t238201) ? t238201 : Value(0.0); });
(void)({ const Value t238202 = ((std::fabs(num(m3_92198)) > 0.006) ? m3_92198 : Value(0.0)); set(self, NM(894), t238202, SITE(155158)); t238202; });
}
// function 150535
Value w17406(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92597 = c[0]; 
(void)({ const Value t239713[] = {p2_92597}; call(G.creeper_3723, undefined, t239713, uint32_t(1)); });
(void)({ const Value t239714 = p2_92597; ({ const Value t239715[] = {Value(0.12), Value(0.125), Value(function(w17407, "", 1, {t_92580}, 2))}; invoke(t239714, NM(404), SITE(156697), t239715, uint32_t(3)); }); });
return undefined;
}
// loose2 150571
Value w17413(const Call& c) { (void)c;     Value c2_92608 = c[0]; 
return ({ const Value t239734 = ({ Value t239730; t239730 = lengthOf(({ const Value t239732 = ({ const Value t239731 = c2_92608; if (t239731.none()) goto L239729; get(t239731, NM(1801), SITE(156703)); }); if (t239732.none()) goto L239729; ({ const Value t239733[] = {Value(function(w17414, "", 1, {}, 2))}; invoke(t239732, NM(4), SITE(156704), t239733, uint32_t(1)); }); }), SITE(156705)); L239729: t239730; }); truthy(t239734) ? t239734 : Value(0.0); });
}
// function 151381
Value w17557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_92941 = c[0]; 
return ({ const Value t240595 = G.Film_4750; ({ const Value t240596[] = {q2_92941, ({ const Value t240597 = self; ({ const Value t240598[] = {q2_92941}; invoke(t240597, NM(898), SITE(157445), t240598, uint32_t(1)); }); })}; invoke(t240595, NM(2696), SITE(157446), t240596, uint32_t(2)); }); });
}
// function 152977
Value w17750(const Call& c) { Globals& G = *now_; (void)c;     Value p_93834 = c[0]; 
(void)({ const Value t242969 = p_93834; ({ const Value t242970[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU79_4813, G.INK18_4814, Value(0.0052)}; invoke(t242969, NM(146), SITE(159241), t242970, uint32_t(7)); }); });
(void)({ const Value t242971 = p_93834; ({ const Value t242972[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU79_4813, TX(2515), Value(0.003)}; invoke(t242971, NM(146), SITE(159242), t242972, uint32_t(7)); }); });
(void)({ const Value t242973 = p_93834; ({ const Value t242974[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(13028), Value(0.005)}; invoke(t242973, NM(156), SITE(159243), t242974, uint32_t(3)); }); });
return undefined;
}
// function 153821
Value w17879(const Call& c) { (void)c;   const Value on13_94285 = c.fn->held_()[0];  Value p2_94311 = c[0]; 
(void)({ const Value t244179 = p2_94311; ({ const Value t244180[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15234), Value(0.0)}; invoke(t244179, NM(97), SITE(160042), t244180, uint32_t(6)); }); });
if (less(on13_94285, Value(0.02), 1)) {
(void)({ const Value t244181 = p2_94311; ({ const Value t244182[] = {on13_94285, Value(function(w17880, "", 1, {}, 2))}; invoke(t244181, NM(952), SITE(160043), t244182, uint32_t(2)); }); });
}
return undefined;
}
// smoke5 154015
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value p_94426 = c[0]; Value t_94427 = c[1]; Value a2_94428 = c[2]; Value y_94429 = c[3]; Value n3_94430 = c[4]; Value rate_94431 = c[5]; Value size2_94432 = c[6]; Value col_94433 = c[7]; Value al_94434 = c[8]; Value t244368 = c[9]; if (t244368.undef()) t244368 = Value(0.4); Value way2_94435 = t244368; Value t244369 = c[10]; if (t244369.undef()) t244369 = Value(0.5); Value up6_94436 = t244369; Value t244370 = c[11]; if (t244370.undef()) t244370 = Value(3.0); Value seed2_94437 = t244370; 
return ({ const Value t244371[] = {p_94426, a2_94428, y_94429, Value(function(w17904, "", 2, {n3_94430, t_94427, rate_94431, seed2_94437, way2_94435, up6_94436, size2_94432, col_94433, al_94434}, 2))}; call(G.px2_4769, undefined, t244371, uint32_t(4)); });
}
// function 154015
Value w17904(const Call& c) { (void)c;   const Value n3_94430 = c.fn->held_()[0]; const Value t_94427 = c.fn->held_()[1]; const Value rate_94431 = c.fn->held_()[2]; const Value seed2_94437 = c.fn->held_()[3]; const Value way2_94435 = c.fn->held_()[4]; const Value up6_94436 = c.fn->held_()[5]; const Value size2_94432 = c.fn->held_()[6]; const Value col_94433 = c.fn->held_()[7]; const Value al_94434 = c.fn->held_()[8];  Value x_94438 = c[0]; Value k_94439 = c[1]; 
{ double i_94440 = 0.0;
for (; less(Value(i_94440), n3_94430, 0); (i_94440 = (i_94440 + 1.0))) {
{
const Value t244373 = listOf(f46(t_94427, rate_94431, Value(i_94440), seed2_94437)); Value u_94441 = element(t244373, 0.0); Value r_94442 = element(t244373, 1.0);
(void)({ double t244377 = (({ double t244375 = (num(way2_94435) * num(u_94441)); (t244375 + (0.12 * (num(({ const Value t244374[] = {Value(1.0)}; call(r_94442, undefined, t244374, uint32_t(1)); })) - 0.5))); }) * num(k_94439)); double t244378 = ((-(num(up6_94436) * num(u_94441))) * num(k_94439)); double t244379 = ((num(size2_94432) * num(add(Value(0.35), u_94441))) * num(k_94439)); double t244380 = ({ double t244376 = (num(al_94434) * Jmin(1.0, (num(u_94441) * 6.0))); (t244376 * (1.0 - num(u_94441))); }); f52(x_94438, Value(t244377), Value(t244378), t244379, col_94433, Value(t244380), Value(i_94440)); });
}
} }
return undefined;
}
// function 154295
Value w17940(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94602 = truthy(c.fn->held_()[0]); const double hit2_94604 = num(c.fn->held_()[1]); const Value on13_94603 = c.fn->held_()[2];  Value p3_94607 = c[0]; 
(void)({ const Value t244822 = p3_94607; ({ const Value t244823[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(15702), G.INK21_4886, Value(0.01)}; invoke(t244822, NM(97), SITE(160337), t244823, uint32_t(7)); }); });
(void)({ const Value t244824 = p3_94607; ({ const Value t244825[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(15661), Value(0.0)}; invoke(t244824, NM(97), SITE(160338), t244825, uint32_t(6)); }); });
(void)({ const Value t244826 = p3_94607; ({ const Value t244827[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_94602 ? TX(15703) : TX(15695)), Value(0.0)}; invoke(t244826, NM(80), SITE(160339), t244827, uint32_t(5)); }); });
(void)({ const Value t244828 = p3_94607; ({ const Value t244829[] = {Value(0.0), Value((hit2_94604 * (-0.008))), Value(function(w17941, "", 1, {Value(dead2_94602), on13_94603}, 2))}; invoke(t244828, NM(404), SITE(160340), t244829, uint32_t(3)); }); });
return undefined;
}
// live 154349
Value w17947(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94615 = c.fn->held_()[0];  Value p_94616 = c[0]; Value t_94617 = c[1]; 
double x_94618 = 5.8; double tail3_94619 = (x_94618 - (num(({ const Value t244869[] = {get(q2_94615, NM(815), SITE(160356))}; call(G.long2_4898, undefined, t244869, uint32_t(1)); })) / 2.0));
(void)({ const Value t244870[] = {p_94616, get(q2_94615, NM(815), SITE(160357)), Value(x_94618), Value(1.0), made(SHAPE(741), {Value(1.0)})}; call(G.auto_4900, undefined, t244870, uint32_t(5)); });
if ((!truthy(get(({ Value t244871 = G.ART_1119; element(t244871, get(get(q2_94615, NM(815), SITE(160358)), NM(78), SITE(160359))); }), NM(425), SITE(160360))) || !equal(get(get(q2_94615, NM(815), SITE(160361)), NM(78), SITE(160362)), Value(35.0)))) {
(void)({ const Value t244872[] = {p_94616, t_94617, Value((tail3_94619 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_4903, undefined, t244872, uint32_t(11)); });
}
double a2_94620 = Jmax(0.7, (tail3_94619 - 1.05));
(void)({ const Value t244873[] = {p_94616, t_94617, get(q2_94615, NM(1), SITE(160363)), listed({listed({Value(0.0), Value((a2_94620 - 1.4))}), listed({Value(1.3), Value(a2_94620)}), listed({Value(9.0), Value(a2_94620)})}), made(SHAPE(532), {(less(t_94617, Value(5.4), 0) ? TX(4075) : TX(452))})}; call(G.walk3_4897, undefined, t244873, uint32_t(5)); });
return undefined;
}
// function 155572
Value w18166(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t246512; t246512 = ({ const Value t246513 = get(self, NM(3283), SITE(161333)); const Value t246514 = get(t246513, NM(3760), SITE(161334)); if (t246514.none()) goto L246511; ({ const Value t246515[] = {Value(false)}; call(t246514, t246513, t246515, uint32_t(1)); }); }); L246511: t246512; });
}
// pics 155751
Value w18182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246658 = ({ const Value t246656 = get(self, NM(290), SITE(161534)); ({ const Value t246657[] = {TX(15922)}; invoke(t246656, NM(2234), SITE(161535), t246657, uint32_t(1)); }); }); ({ const Value t246659[] = {Value(function(w18183, "", 1, {}, 2))}; invoke(t246658, NM(12), SITE(161536), t246659, uint32_t(1)); }); });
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
return made(SHAPE(2546), {glue({TX(15990), get(s2_95235, NM(1789), SITE(161829)), TX(2564), Value(G.WEEKS_4126)}), glue({TX(3314), get(s2_95235, NM(368), SITE(161830))}), ({ const Value t246937 = out7_95239; ({ const Value t246938[] = {TX(26)}; invoke(t246937, NM(42), SITE(161831), t246938, uint32_t(1)); }); }), ({ Value t246945 = ({ const Value t246939 = self; ({ const Value t246940[] = {get(now3_95236, NM(1852), SITE(161832)), get(get(now3_95236, NM(1852), SITE(161833)), NM(1140), SITE(161834))}; invoke(t246939, NM(1852), SITE(161835), t246940, uint32_t(2)); }); }); add(t246945, (truthy(get(now3_95236, NM(2020), SITE(161845))) ? glue({TX(15991), Value((num(({ const Value t246941 = get(self, NM(83), SITE(161836)); ({ const Value t246942[] = {get(now3_95236, NM(2020), SITE(161837))}; invoke(t246941, NM(5), SITE(161838), t246942, uint32_t(1)); }); })) - 1.0)), TX(4409), ({ const Value t246943[] = {get(get(now3_95236, NM(2020), SITE(161839)), NM(1844), SITE(161840))}; call(G.h3_4931, undefined, t246943, uint32_t(1)); }), (truthy(get(get(now3_95236, NM(2020), SITE(161843)), NM(1140), SITE(161844))) ? glue({TX(15913), ({ const Value t246944[] = {get(get(now3_95236, NM(2020), SITE(161841)), NM(1140), SITE(161842))}; call(G.h3_4931, undefined, t246944, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396)}) : TX(26))); })});
}
// mineNow 156100
Value w18318(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_4966, NM(78), SITE(162453)), Value(0.0), 0) && !truthy(get(G.S36_4966, NM(2158), SITE(162454)))) && !truthy(({ const Value t247552 = call(G.built2_4945, undefined, nullptr, uint32_t(0)); ({ const Value t247553[] = {Value(function(w18319, "", 1, {}, 2))}; invoke(t247552, NM(8), SITE(162455), t247553, uint32_t(1)); }); })))) {
(void)({ Value t247556 = G.S36_4966; ({ const double t247555 = Jmax(0.0, num(({ const Value t247554[] = {get(G.S36_4966, NM(78), SITE(162456))}; call(G.bodyOf_158, undefined, t247554, uint32_t(1)); }))); set(t247556, NM(78), Value(t247555), SITE(162457)); t247555; }); });
}
(void)call(G.dress6_4977, undefined, nullptr, uint32_t(0));
return get(G.S36_4966, NM(78), SITE(162458));
}
// burnHow 156163
Value w18320(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t247561 = get(get(G.S36_4966, NM(898), SITE(162464)), NM(895), SITE(162465)); truthy(t247561) ? t247561 : Value(!truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))); })) ? TX(26) : (equal(get(G.S36_4966, NM(78), SITE(162463)), Value(22.0)) ? TX(16137) : (truthy(({ const Value t247558 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t247559[] = {({ const Value t247560[] = {get(G.S36_4966, NM(78), SITE(162461))}; call(G.bodyOf_158, undefined, t247560, uint32_t(1)); })}; invoke(t247558, NM(241), SITE(162462), t247559, uint32_t(1)); }); })) ? TX(16138) : TX(16139))));
}
// rivalData 156294
Value w18334(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(2204), SITE(162523));
}
// function 156339
Value w18338(const Call& c) { Globals& G = *now_; (void)c;   Box* at11_95457 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_95458 = c[0]; Value i_95459 = c[1]; 
if ((Jmod(num(i_95459), 2.0) == 0.0)) {
(void)({ const Value t247622 = G.rum_5151; ({ const Value t247623[] = {Value(Jmax(50.0, num(q2_95458))), Value(0.75), Value(0.6), at11_95457->v}; invoke(t247622, NM(823), SITE(162540), t247623, uint32_t(4)); }); });
}
(void)(at11_95457->v = add(at11_95457->v, q2_95458));
return undefined;
}
// function 156903
Value w18393(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248026 = G.host3_4947; ({ const Value t248027[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(0.0)})}; invoke(t248026, NM(2174), SITE(162873), t248027, uint32_t(2)); }); });
}
// function 157264
Value w18481(const Call& c) { Globals& G = *now_; (void)c;     Value k_95606 = c[0]; 
return ({ const Value t248456 = G.U_107; ({ const Value t248457[] = {k_95606}; invoke(t248456, NM(18), SITE(163335), t248457, uint32_t(1)); }); });
}
// function 157617
Value w18554(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
if (equal(G.sheet8_5089, TX(4338))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// function 157626
Value w18557(const Call& c) { Globals& G = *now_; (void)c;     Value e_95694 = c[0]; 
if (truthy(get(get(get(e_95694, NM(3299), SITE(163729)), NM(2224), SITE(163730)), NM(2235), SITE(163731)))) {
{
(void)({ Value t248927 = G.S36_4966; ({ const Value t248926 = get(get(get(e_95694, NM(3299), SITE(163732)), NM(2224), SITE(163733)), NM(2235), SITE(163734)); set(t248927, NM(2235), t248926, SITE(163735)); t248926; }); });
(void)({ const Value t248928 = G.store4_3934; ({ const Value t248929[] = {TX(16598), get(G.S36_4966, NM(2235), SITE(163736))}; invoke(t248928, NM(150), SITE(163737), t248929, uint32_t(2)); }); });
(void)f5411();
}
}
return undefined;
}
// function 157933
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5013, undefined, nullptr, uint32_t(0));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w43, "townfolk.js:72 function"},
{(const void*)w101, "germanykit.js:16 roof"},
{(const void*)f240, "germanyland.js:135 fronts2"}, {(const void*)w240, "germanyland.js:135 fronts2"},
{(const void*)w295, "road.js:139 function"},
{(const void*)w305, "road.js:157 function"},
{(const void*)f324, "road.js:32 prev"},
{(const void*)f363, "road.js:181 put5"},
{(const void*)f396, "road.js:218 heavens"},
{(const void*)f413, "roadfine.js:65 bone2"},
{(const void*)f469, "figure.js:151 put5"},
{(const void*)w508, "figure.js:192 banana"},
{(const void*)w547, "figure.js:197 wrench"},
{(const void*)w581, "figure.js:200 sack"},
{(const void*)w615, "fauna.js:195 function"},
{(const void*)w625, "fauna.js:221 function"},
{(const void*)f659, "wildkin.js:94 iguana"}, {(const void*)w659, "wildkin.js:94 iguana"},
{(const void*)w716, "stationroom.js:92 function"},
{(const void*)w730, "roadstop.js:20 function"},
{(const void*)w806, "restplace.js:59 function"},
{(const void*)w835, "stationlocal.js:57 function"},
{(const void*)g968, "stationlocal.js:133 function"}, {(const void*)w968, "stationlocal.js:133 function"},
{(const void*)w974, "stationlocal.js:137 function"},
{(const void*)w1002, "stationlocal.js:159 function"},
{(const void*)w1116, "stationwild.js:55 function"},
{(const void*)g1335, "stationmoon.js:19 function"}, {(const void*)w1335, "stationmoon.js:19 function"},
{(const void*)f1428, "africabeasts.js:98 trunk3"},
{(const void*)w1482, "carpipes.js:24 function"},
{(const void*)f1539, "carart.js:1296 m3"},
{(const void*)w1545, "carart.js:1296 function"},
{(const void*)f1561, "carart.js:1338 put5"},
{(const void*)f1649, "roadcut.js:50 heap5"},
{(const void*)w1746, "roadpaint.js:83 function"},
{(const void*)f1808, "clouds.js:257 deep4"},
{(const void*)f1870, "roadview.js:129 lightning"},
{(const void*)f1874, "roadview.js:203 deg"}, {(const void*)w1874, "roadview.js:203 deg"},
{(const void*)w1904, "roadview.js:321 function"},
{(const void*)w1980, "roadview.js:458 function"},
{(const void*)f2013, "roadview.js:554 top2"},
{(const void*)w2183, "roadview.js:549 function"},
{(const void*)f2186, "roadview.js:591 inTown2"},
{(const void*)f2229, "alpsland.js:41 Yb"}, {(const void*)w2229, "alpsland.js:41 Yb"},
{(const void*)f2330, "nevadaland.js:64 pinewood"},
{(const void*)f2432, "nevadacity.js:159 rail"},
{(const void*)w2440, "nevadacity.js:161 function"},
{(const void*)f2591, "asiaview.js:138 r"},
{(const void*)f2695, "africaplaces.js:42 d"},
{(const void*)f2909, "mooncity.js:48 sunLamps"},
{(const void*)w3130, "moonlockview.js:89 function"},
{(const void*)f3212, "dreamview.js:169 r"}, {(const void*)w3212, "dreamview.js:169 r"},
{(const void*)w3367, "japantokyo.js:211 function"},
{(const void*)w3378, "japantokyo.js:223 function"},
{(const void*)w3544, "mend.js:22 function"},
{(const void*)f3670, "form3.js:153 flat9"},
{(const void*)f3671, "form3.js:153 b0"},
{(const void*)w3707, "houses.js:23 at"},
{(const void*)f3710, "houses.js:27 at11"}, {(const void*)w3710, "houses.js:27 at11"},
{(const void*)w3719, "houses.js:34 body"},
{(const void*)f3737, "fans.js:11 limb6"},
{(const void*)w3854, "skin.js:35 function"},
{(const void*)w3872, "solid.js:11 function"},
{(const void*)w3898, "solid.js:34 function"},
{(const void*)w4007, "solid.js:115 function"},
{(const void*)f4243, "builder.js:12 builder"},
{(const void*)w4444, "career.js:401 function"},
{(const void*)f4456, "career.js:479 job"},
{(const void*)w4586, "career.js:848 function"},
{(const void*)w4603, "shopcal.js:15 function"},
{(const void*)w4707, "shopunder.js:26 at"},
{(const void*)f4748, "shopollie.js:64 at11"},
{(const void*)w4754, "shopollie.js:66 function"},
{(const void*)w4876, "shophome.js:56 function"},
{(const void*)w4971, "shopshed.js:145 function"},
{(const void*)w5009, "shopshed.js:208 at"},
{(const void*)f5012, "shopshed.js:214 cooks"}, {(const void*)w5012, "shopshed.js:214 cooks"},
{(const void*)w5020, "shopshed.js:219 fx"},
{(const void*)f5043, "shopshed.js:245 tells"},
{(const void*)w5058, "shopshed.js:259 at"},
{(const void*)w5083, "shopshed.js:277 at"},
{(const void*)w5085, "shopshed.js:280 function"},
{(const void*)f5091, "shopshed.js:283 mostly"},
{(const void*)f5113, "shoppaint.js:18 painter"},
{(const void*)w5184, "shopacts.js:76 function"},
{(const void*)f5263, "shopdeal.js:27 at11"},
{(const void*)w5284, "shopdeal.js:97 at"},
{(const void*)w5287, "shopdeal.js:100 function"},
{(const void*)w5337, "shopbig.js:54 function"},
{(const void*)w5358, "lastweek.js:19 function"},
{(const void*)w5457, "report.js:14 open"},
{(const void*)w5512, "noise.js:2 mix"},
{(const void*)w5624, "draw.js:124 draw"},
{(const void*)w5647, "draw.js:164 function"},
{(const void*)w5652, "draw.js:173 function"},
{(const void*)w5743, "dials2.js:131 back"},
{(const void*)w5752, "dials2.js:156 max"},
{(const void*)w5802, "dials2.js:285 back"},
{(const void*)w5811, "dials2.js:311 max"},
{(const void*)w5910, "dials.js:78 crackle"},
{(const void*)w5921, "dials.js:105 lamp"},
{(const void*)w5929, "dials.js:111 volt"},
{(const void*)w5939, "dials.js:139 live"},
{(const void*)w5947, "dials.js:153 function"},
{(const void*)w5965, "dials.js:211 live"},
{(const void*)w6016, "dials.js:331 back"},
{(const void*)w6063, "dials.js:377 back"},
{(const void*)w6097, "dials.js:415 function"},
{(const void*)w6151, "leafwork.js:10 area"},
{(const void*)w6352, "germanydom.js:80 shopstreet"},
{(const void*)w6396, "alpsview.js:61 function"},
{(const void*)w6415, "alpsview.js:79 function"},
{(const void*)w6539, "germanysights.js:133 logistics"},
{(const void*)w6636, "germanyland.js:163 function"},
{(const void*)f6673, "germanylittles.js:12 q2"},
{(const void*)w6701, "germanylittles.js:69 reedstacks"},
{(const void*)w6730, "germanylittles.js:113 wolves"},
{(const void*)w6819, "roadhorn.js:44 mind"},
{(const void*)w6824, "roadhorn.js:59 do"},
{(const void*)w6847, "roadfast.js:15 step"},
{(const void*)w6888, "roadfast.js:82 function"},
{(const void*)w6911, "roadclose.js:58 solve"},
{(const void*)w6930, "roadroom.js:10 constructor"},
{(const void*)w6967, "roadhand.js:22 ask"},
{(const void*)w7036, "roadlife.js:4 P3"},
{(const void*)w7050, "figure.js:13 hips"},
{(const void*)w7070, "figure.js:33 engine"},
{(const void*)w7202, "wildkin.js:9 function"},
{(const void*)f7332, "stationroom.js:46 N0"},
{(const void*)w7449, "stationlocal.js:37 function"},
{(const void*)w7469, "stationrest.js:37 truck"},
{(const void*)w7496, "stationplays.js:81 function"},
{(const void*)w7600, "stationlife.js:61 flap"},
{(const void*)w7612, "stationlife.js:83 cop"},
{(const void*)w7650, "stationlife.js:124 constructor"},
{(const void*)w7658, "stationlife.js:136 play"},
{(const void*)w7694, "stationlife.js:175 function"},
{(const void*)w7733, "stationlife.js:216 pieces"},
{(const void*)w7767, "stationlife.js:254 table"},
{(const void*)w7793, "stationlife.js:256 flowers"},
{(const void*)w7794, "stationlife.js:257 bike"},
{(const void*)w7833, "roadsky.js:75 helicopter"},
{(const void*)w8107, "roadpaint.js:14 function"},
{(const void*)w8123, "cloudpaint.js:64 function"},
{(const void*)w8158, "cloudpaint.js:167 function"},
{(const void*)w8314, "wild.js:141 ducks"},
{(const void*)w8355, "weatherview.js:83 function"},
{(const void*)w8476, "roadview.js:107 joshua"},
{(const void*)w8529, "alpssights.js:42 function"},
{(const void*)w8585, "alpsvillage.js:16 function"},
{(const void*)w8650, "alpsland.js:25 function"},
{(const void*)w8657, "alpsland.js:34 function"},
{(const void*)w8678, "alpsregions.js:5 bath"},
{(const void*)w8772, "alps.js:65 larch"},
{(const void*)w8928, "nevadaview.js:295 wagons"},
{(const void*)w9037, "nevadaregions.js:35 species"},
{(const void*)w9087, "nevadasights.js:22 fighter"},
{(const void*)w9092, "nevadasights.js:22 function"},
{(const void*)w9144, "nevadasights.js:88 marina"},
{(const void*)w9228, "nevadalittles.js:18 creek"},
{(const void*)w9320, "nevadalittles.js:132 basesign"},
{(const void*)w9371, "nevadacity.js:7 people4"},
{(const void*)w9434, "nevada.js:4 night3"},
{(const void*)f9477, "africaplants.js:23 h4"},
{(const void*)w9515, "africahouses.js:6 show"},
{(const void*)w9530, "africalittles.js:11 sees"},
{(const void*)w9569, "africalittles.js:46 function"},
{(const void*)w9720, "africaview.js:152 room"},
{(const void*)w9883, "asiaview.js:68 function"},
{(const void*)w9886, "asiaview.js:183 cone4"},
{(const void*)w9989, "asiaview.js:407 function"},
{(const void*)w9991, "asiaview.js:415 function"},
{(const void*)w10081, "asiaplaces.js:212 function"},
{(const void*)f10304, "africa.js:193 to"},
{(const void*)f10372, "asiabazaar.js:76 r"},
{(const void*)w10385, "asia.js:7 ridge4"},
{(const void*)w10445, "floridaview.js:28 sawgrass"},
{(const void*)w10513, "floridaview.js:186 function"},
{(const void*)w10576, "floridaview.js:259 evac"},
{(const void*)w10657, "floridaplaces.js:149 regatta"},
{(const void*)w10804, "floridacity.js:7 kindOf3"},
{(const void*)w11089, "moontown.js:134 function"},
{(const void*)w11108, "mooncity.js:16 domePlace"},
{(const void*)f11121, "mooncity.js:76 r"},
{(const void*)w11179, "moonlockview.js:13 seen"},
{(const void*)w11191, "moonlockview.js:25 function"},
{(const void*)w11218, "moonlockview.js:123 function"},
{(const void*)w11268, "moonstation.js:66 glass"},
{(const void*)w11306, "dreamview.js:97 blinker"},
{(const void*)w11414, "japankit.js:55 function"},
{(const void*)w11495, "japantokyo.js:152 function"},
{(const void*)w11645, "japanlittles.js:30 mast3"},
{(const void*)w11805, "japan.js:21 knolls2"},
{(const void*)f11915, "rails.js:34 D9"},
{(const void*)w11920, "rails.js:51 mix33"},
{(const void*)f12024, "moon.js:44 pt"}, {(const void*)w12024, "moon.js:44 pt"},
{(const void*)w12034, "moon.js:51 function"},
{(const void*)w12191, "moon.js:149 function"},
{(const void*)w12307, "houses.js:4 function"},
{(const void*)w12322, "meet.js:1 chute"},
{(const void*)w12389, "scene.js:40 zOf"},
{(const void*)w12470, "scene.js:114 function"},
{(const void*)w12504, "scene.js:159 function"},
{(const void*)w12508, "scene.js:166 function"},
{(const void*)w12615, "pen.js:19 function"},
{(const void*)w12662, "traffic.js:14 function"},
{(const void*)w12675, "traffic.js:60 line5"},
{(const void*)w12733, "traffic.js:185 lid"},
{(const void*)w12941, "traffic.js:541 head3"},
{(const void*)w13009, "traffic.js:653 back"},
{(const void*)w13189, "young.js:404 front"},
{(const void*)w13212, "young.js:600 draw"},
{(const void*)w13363, "icons.js:496 bonnet"},
{(const void*)f13541, "hoods.js:57 D9"},
{(const void*)w13624, "mirror.js:21 tidy"},
{(const void*)w13729, "gl.js:52 FS"},
{(const void*)w13755, "others.js:50 rested"},
{(const void*)w13862, "clocks.js:7 css5"},
{(const void*)w13883, "clocks.js:43 icon"},
{(const void*)w13886, "clocks.js:46 wedge"},
{(const void*)f13900, "clocks.js:116 a2"},
{(const void*)f13975, "room.js:13 tan"},
{(const void*)w13988, "room.js:30 g"},
{(const void*)w14065, "eight.js:83 door"},
{(const void*)w14137, "cab.js:44 dial"},
{(const void*)w14187, "shopthings.js:1 bench"},
{(const void*)w14308, "shopthings.js:114 wallfan"},
{(const void*)w14323, "shopthings.js:124 dog2"},
{(const void*)w14450, "scene.js:156 apart3"},
{(const void*)w14453, "scene.js:160 next"},
{(const void*)f14554, "scene.js:589 T4"}, {(const void*)w14554, "scene.js:589 T4"},
{(const void*)w14603, "crash.js:58 ground"},
{(const void*)w14611, "crash.js:87 function"},
{(const void*)w14623, "crash.js:120 blaze"},
{(const void*)w14667, "strip.js:21 ahead"},
{(const void*)w14704, "order.js:15 function"},
{(const void*)w14783, "garage.js:90 refresh"},
{(const void*)w14853, "crowd.js:238 start"},
{(const void*)w15072, "surroundlife.js:187 function"},
{(const void*)w15096, "surroundlife.js:206 dry5"},
{(const void*)w15106, "surroundlife.js:210 function"},
{(const void*)w15167, "surround.js:76 function"},
{(const void*)w15224, "surround.js:136 function"},
{(const void*)w15324, "surround.js:250 clock"},
{(const void*)w15426, "station.js:160 chain"},
{(const void*)f15427, "station.js:162 G14"},
{(const void*)w15447, "station.js:213 stop"},
{(const void*)w15535, "announcer.js:70 duo"},
{(const void*)w15601, "stage.js:129 straps"},
{(const void*)f15642, "venue.js:59 put5"},
{(const void*)w15699, "tour.js:44 function"},
{(const void*)w15854, "career.js:118 ollieDoes"},
{(const void*)w15859, "career.js:160 his"},
{(const void*)w15948, "career.js:418 clean"},
{(const void*)w16025, "career.js:462 function"},
{(const void*)w16062, "career.js:517 function"},
{(const void*)w16083, "career.js:537 unhorn"},
{(const void*)w16086, "career.js:540 part"},
{(const void*)w16147, "career.js:609 riskOf"},
{(const void*)w16293, "career.js:942 function"},
{(const void*)w16502, "shopway.js:21 constructor"},
{(const void*)w16521, "shopollie.js:1 STORIES"},
{(const void*)w16531, "shopollie.js:1 key"},
{(const void*)w16592, "shopollie.js:84 function"},
{(const void*)w16593, "shopollie.js:85 stands3"},
{(const void*)w16661, "shopollie.js:177 function"},
{(const void*)w16761, "shopdrive.js:26 function"},
{(const void*)w16781, "shopdrive.js:64 function"},
{(const void*)w16805, "shophome.js:25 function"},
{(const void*)w16885, "shophome.js:130 function"},
{(const void*)w17031, "shopshed.js:149 low7"},
{(const void*)w17039, "shopshed.js:160 dropped"},
{(const void*)w17165, "shoplife.js:36 function"},
{(const void*)w17219, "shoplife.js:56 function"},
{(const void*)w17284, "shopsound.js:36 tune"},
{(const void*)w17406, "shop.js:114 function"},
{(const void*)w17413, "shopview.js:13 loose2"},
{(const void*)w17557, "shopfilm.js:41 function"},
{(const void*)w17750, "firstevening.js:167 function"},
{(const void*)w17879, "lastweek.js:68 function"},
{(const void*)w17903, "weekcard.js:30 smoke5"},
{(const void*)w17904, "weekcard.js:30 function"},
{(const void*)w17940, "weekcard.js:81 function"},
{(const void*)w17947, "weekcard.js:88 live"},
{(const void*)w18166, "careerview.js:104 function"},
{(const void*)w18182, "careerview.js:134 pics"},
{(const void*)w18218, "careerview.js:168 home"},
{(const void*)w18318, "main.js:51 mineNow"},
{(const void*)w18320, "main.js:73 burnHow"},
{(const void*)w18334, "main.js:104 rivalData"},
{(const void*)w18338, "main.js:115 function"},
{(const void*)w18393, "main.js:231 function"},
{(const void*)w18481, "main.js:306 function"},
{(const void*)w18554, "main.js:374 function"},
{(const void*)w18557, "main.js:377 function"},
{(const void*)w18628, "main.js:429 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
