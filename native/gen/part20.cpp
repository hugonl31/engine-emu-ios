#include "game.hpp"
// function 7481
Value w43(const Call& c) { (void)c;   const double x_6501 = num(c.fn->held_()[0]); const double y_6502 = num(c.fn->held_()[1]);  Value __6503 = c[0]; Value i_6504 = c[1]; 
double u_6505 = ((num(i_6504) / 12.0) * M_PI);
return listed({Value((x_6501 - (std::cos(u_6505) * 0.6))), Value((y_6502 + (std::sin(u_6505) * 0.28)))});
}
// disc 8202
Value w99(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_6889 = c.fn->held_()[0]; const Value X_6900 = c.fn->held_()[1]; const Value Y_6901 = c.fn->held_()[2]; const double m3_6894 = num(c.fn->held_()[3]); const Value col_6905 = c.fn->held_()[4]; const bool edge5_6903 = truthy(c.fn->held_()[5]); const Value ink_6898 = c.fn->held_()[6]; const double w0_6902 = num(c.fn->held_()[7]); const Value x_6896 = c.fn->held_()[8]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6895 = c.fn->held_()[10]; const double y_6897 = num(c.fn->held_()[11]); const Value mat5_6899 = c.fn->held_()[12];  Value a2_6938 = c[0]; Value b_6939 = c[1]; Value r_6940 = c[2]; Value q2_6941 = c[3]; Value t915 = c[4]; if (t915.undef()) t915 = Value(true); Value s2_6942 = t915; 
(void)({ const Value t916 = c2_6889; invoke(t916, NM(132), SITE(622), nullptr, uint32_t(0)); });
(void)({ const Value t917 = c2_6889; ({ const Value t918[] = {f90(a2_6938, x_6896, ox_6906, m3_6894, dir_6895), Value(f91(b_6939, y_6897, m3_6894)), Value(Jmax(0.6, (num(r_6940) * m3_6894))), Value(0.0), Value(G.TAU6_260)}; invoke(t917, NM(146), SITE(623), t918, uint32_t(5)); }); });
if (truthy(q2_6941)) {
{
(void)({ const Value t919 = f92(q2_6941, mat5_6899); set(c2_6889, NM(49), t919, SITE(624)); t919; });
(void)({ const Value t920 = c2_6889; invoke(t920, NM(134), SITE(625), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t921 = s2_6942; !truthy(t921) ? t921 : Value((edge5_6903 || !truthy(q2_6941))); }))) {
{
(void)({ const Value t922 = ink_6898; set(c2_6889, NM(131), t922, SITE(626)); t922; });
(void)({ const double t923 = w0_6902; set(c2_6889, NM(135), Value(t923), SITE(627)); t923; });
(void)({ const Value t924 = c2_6889; invoke(t924, NM(136), SITE(628), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flood 8237
Value w104(const Call& c) { (void)c;   const Value L2_6892 = c.fn->held_()[0]; Box* P14_6907 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_6889 = c.fn->held_()[2]; const Value Y_6901 = c.fn->held_()[3]; const Value css11_6890 = c.fn->held_()[4]; const double y_6897 = num(c.fn->held_()[5]); const double m3_6894 = num(c.fn->held_()[6]);  Value l_6957 = c[0]; Value t948 = c[1]; if (t948.undef()) t948 = Value(0.4); Value a2_6958 = t948; Value t949 = c[2]; if (t949.undef()) t949 = Value(0.0); Value p_6959 = t949; 
double v_6960 = (num(({ const Value t950 = L2_6892; ({ const Value t951[] = {p_6959}; invoke(t950, NM(224), SITE(642), t951, uint32_t(1)); }); })) * num(a2_6958));
if ((v_6960 < 0.01)) {
return undefined;
}
(void)({ const Value t952 = P14_6907->v; ({ const Value t953[] = {l_6957}; invoke(t952, NM(202), SITE(643), t953, uint32_t(1)); }); });
double a0_6961 = 1000000000.0; double a1_6962 = (-1000000000.0);
for (Walk t954(l_6957); t954.next();) { const Value t955 = listOf(t954.now()); Value b_6964 = element(t955, 1.0);
{
(void)(a0_6961 = Jmin(a0_6961, num(b_6964)));
(void)(a1_6962 = Jmax(a1_6962, num(b_6964)));
}
}
Value G14_6963 = ({ const Value t956 = c2_6889; ({ const Value t957[] = {Value(0.0), Value(f91(Value(a0_6961), y_6897, m3_6894)), Value(0.0), Value(f91(Value(a1_6962), y_6897, m3_6894))}; invoke(t956, NM(225), SITE(644), t957, uint32_t(4)); }); });
(void)({ const Value t958 = G14_6963; ({ const Value t959[] = {Value(0.0), ({ const Value t960[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_6960)))}; call(css11_6890, undefined, t960, uint32_t(2)); })}; invoke(t958, NM(226), SITE(645), t959, uint32_t(2)); }); });
(void)({ const Value t961 = G14_6963; ({ const Value t962[] = {Value(0.45), ({ const Value t963[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_6960))}; call(css11_6890, undefined, t963, uint32_t(2)); })}; invoke(t961, NM(226), SITE(646), t962, uint32_t(2)); }); });
(void)({ const Value t964 = G14_6963; ({ const Value t965[] = {Value(1.0), ({ const Value t966[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css11_6890, undefined, t966, uint32_t(2)); })}; invoke(t964, NM(226), SITE(647), t965, uint32_t(2)); }); });
(void)({ const Value t967 = G14_6963; set(c2_6889, NM(49), t967, SITE(648)); t967; });
(void)({ const Value t968 = c2_6889; invoke(t968, NM(134), SITE(649), nullptr, uint32_t(0)); });
return undefined;
}
// function 10230
Value w179(const Call& c) { Globals& G = *now_; (void)c;     Value k_7691 = c[0]; 
return Value(!truthy(({ const Value t2363 = G.RHINE_368; ({ const Value t2364[] = {k_7691}; invoke(t2363, NM(241), SITE(1544), t2364, uint32_t(1)); }); })));
}
// fronts2 14723
Value f240(Value K_8215) { Globals& G = *now_; 
(void)({ const Value t3640[] = {K_8215}; call(G.squares_398, undefined, t3640, uint32_t(1)); });
const Value t3641 = K_8215; needObject(t3641); Value world_8216 = get(t3641, NM(90), SITE(2353)); Value items_8217 = get(t3641, NM(173), SITE(2354)); Value f3_8218 = get(t3641, NM(154), SITE(2355)); Value dz_8219 = get(t3641, NM(249), SITE(2356)); double z_8220 = 60.0; double m3_8221 = (num(f3_8218) / num(add(Value(z_8220), dz_8219))); Value sd_8222 = get(world_8216, NM(72), SITE(2357)); double G14_8223 = 60.0; double a2_8224 = std::floor(((({ Value t3643 = get(K_8215, NM(81), SITE(2358)); (num(t3643) - (({ Value t3642 = get(K_8215, NM(81), SITE(2359)); (num(t3642) - num(get(K_8215, NM(88), SITE(2360)))); }) * 1.4)); }) - 40.0) / G14_8223)); double b_8225 = std::ceil((num(({ Value t3645 = get(K_8215, NM(81), SITE(2361)); add(t3645, Value((({ Value t3644 = get(K_8215, NM(89), SITE(2362)); (num(t3644) - num(get(K_8215, NM(81), SITE(2363)))); }) * 1.4))); })) / G14_8223));
{ Box* g_8226 = box(Value(a2_8224));
for (bool t3646 = false;; t3646 = true) { if (t3646) { g_8226 = box(g_8226->v); (g_8226->v = Value((num(g_8226->v) + 1.0)));
 } if (!less(g_8226->v, Value(b_8225), 2)) break;
{
double A3_8227 = (num(g_8226->v) * G14_8223); Value t_8228 = ({ const Value t3647 = items_8217; ({ const Value t3648[] = {Value(function(w241, "", 1, {Value(A3_8227), Value(G14_8223)}, 2))}; invoke(t3647, NM(326), SITE(2364), t3648, uint32_t(1)); }); });
if ((!truthy(t_8228) || !truthy(({ const Value t3649 = K_8215; ({ const Value t3650[] = {Value((A3_8227 + (G14_8223 / 2.0))), Value(46.0)}; invoke(t3649, NM(269), SITE(2365), t3650, uint32_t(2)); }); })))) {
continue;
}
double mid6_8229 = Jround(((num(({ Value t3651 = get(t_8228, NM(81), SITE(2366)); add(t3651, get(t_8228, NM(82), SITE(2367))); })) / 2.0) / G14_8223)); Value look7_8230 = ({ const Value t3652[] = {world_8216, Value((A3_8227 + (G14_8223 / 2.0))), g_8226->v}; call(G.lookOf_465, undefined, t3652, uint32_t(3)); }); bool dense_8232 = (((equal(look7_8230, TX(138)) || equal(look7_8230, TX(148))) || equal(look7_8230, TX(16))) || equal(look7_8230, TX(103))); bool heart_8233 = ((!equal(look7_8230, TX(138)) && !equal(look7_8230, TX(103))) && equal(g_8226->v, Value(mid6_8229)));
if (heart_8233) {
{
Value kind3_8238 = ({ const Value t3653[] = {world_8216, Value(function(w243, "", 1, {world_8216}, 2)), Value(A3_8227)}; call(G.heartOf_377, undefined, t3653, uint32_t(3)); }); Value tall_8239 = ({ const Value t3654 = listed({TX(149), TX(150), TX(151), TX(152), TX(153)}); ({ const Value t3655[] = {kind3_8238}; invoke(t3654, NM(241), SITE(2368), t3655, uint32_t(1)); }); }); double zc_8240 = (truthy(tall_8239) ? 130.0 : 96.0); double mc_8241 = (num(f3_8218) / num(add(Value(zc_8240), dz_8219))); double x_8242 = ({ Value t3658 = ({ const Value t3656 = K_8215; ({ const Value t3657[] = {Value((A3_8227 + 30.0)), Value(zc_8240)}; invoke(t3656, NM(260), SITE(2369), t3657, uint32_t(2)); }); }); (num(t3658) - ((num(get(element(G.CHURCH_366, kind3_8238), NM(32), SITE(2370))) / 2.0) * mc_8241)); });
if ((less(Value(x_8242), add(get(K_8215, NM(264), SITE(2371)), Value(40.0)), 0) && (x_8242 > ({ double t3659 = (num(get(get(K_8215, NM(204), SITE(2372)), NM(0), SITE(2373))) - 40.0); (t3659 - (num(add(get(element(G.CHURCH_366, kind3_8238), NM(32), SITE(2374)), Value(24.0))) * mc_8241)); })))) {
{
Value r_8245 = Value(function(w244, "r", 1, {sd_8222, Value(reinterpret_cast<uint64_t>(g_8226), 0)}, 2)); Value P14_8246 = f89(K_8215, made(SHAPE(29), {Value(x_8242), add(({ const Value t3660 = K_8215; ({ const Value t3661[] = {({ const Value t3662 = get(K_8215, NM(62), SITE(2375)); ({ const Value t3663[] = {Value((A3_8227 + 20.0)), Value(zc_8240)}; invoke(t3662, NM(6), SITE(2376), t3663, uint32_t(2)); }); }), Value(zc_8240)}; invoke(t3660, NM(261), SITE(2377), t3661, uint32_t(2)); }); }), Value(2.0)), Value(mc_8241), ({ const Value t3664[] = {K_8215}; call(G.near_332, undefined, t3664, uint32_t(1)); }), get(K_8215, NM(196), SITE(2378)), r_8245}), undefined);
(void)({ const Value t3665 = element(G.CHURCH_366, kind3_8238); ({ const Value t3666[] = {P14_8246, r_8245, Value(double(i32(num(g_8226->v)) & i32(1023.0)))}; invoke(t3665, NM(271), SITE(2379), t3666, uint32_t(3)); }); });
{
const Value t3667 = listOf(element(G.LIT2_478, kind3_8238)); Value x02_8248 = element(t3667, 0.0); Value x12_8249 = element(t3667, 1.0); Value up6_8250 = element(t3667, 2.0);
(void)({ const Value t3668 = P14_8246; ({ const Value t3669[] = {listed({listed({x02_8248, Value((-2.0))}), listed({x02_8248, up6_8250}), listed({x12_8249, up6_8250}), listed({x12_8249, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t3668, NM(212), SITE(2380), t3669, uint32_t(3)); }); });
}
(void)({ const Value t3670 = P14_8246; ({ const Value t3671[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(70), Value(2.0)}; invoke(t3670, NM(221), SITE(2381), t3671, uint32_t(5)); }); });
(void)({ const Value t3672 = P14_8246; ({ const Value t3673[] = {add(get(element(G.CHURCH_366, kind3_8238), NM(32), SITE(2382)), Value(6.0)), Value(0.0), Value(12.0), TX(70), Value(4.0)}; invoke(t3672, NM(221), SITE(2383), t3673, uint32_t(5)); }); });
}
}
if ((({ Value t3676 = ({ const Value t3674 = K_8215; ({ const Value t3675[] = {Value((A3_8227 + 46.0)), Value(z_8220)}; invoke(t3674, NM(260), SITE(2384), t3675, uint32_t(2)); }); }); less(t3676, Value((num(get(get(K_8215, NM(204), SITE(2385)), NM(0), SITE(2386))) - 40.0)), 1); }) && equal(look7_8230, TX(16)))) {
(void)({ const Value t3677[] = {K_8215, Value((A3_8227 + 47.0)), Value(z_8220), f242(9.0, sd_8222, g_8226)}; call(G.fountain_479, undefined, t3677, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_8230, TX(16)) && ({ Value t3678 = g_8226->v; equal(t3678, Value((std::floor((num(add(get(t_8228, NM(81), SITE(2387)), Value(120.0))) / G14_8223)) + 1.0))); }))) {
{
(void)({ const Value t3679[] = {K_8215, Value((A3_8227 + 8.0)), Value(z_8220), Value(m3_8221), f242(2.0, sd_8222, g_8226)}; call(G.gate_480, undefined, t3679, uint32_t(5)); });
continue;
}
}
double at11_8234 = (A3_8227 + (dense_8232 ? 0.0 : (4.0 * num(f242(3.0, sd_8222, g_8226))))); Box* e_8235 = box(Value(0.0));
while ((at11_8234 < ((A3_8227 + G14_8223) - 8.0))) {
{
Value r_8251 = Value(function(w245, "r", 1, {sd_8222, Value(reinterpret_cast<uint64_t>(g_8226), 0), Value(reinterpret_cast<uint64_t>(e_8235), 0)}, 2)); Value range3_8252 = element(G.FLOORS_477, look7_8230); Value fl_8253 = ({ Value t3682 = element(range3_8252, 0.0); add(t3682, Value(double(i32(({ Value t3681 = f245(Value(1.0), sd_8222, g_8226, e_8235); (num(t3681) * (({ Value t3680 = element(range3_8252, 1.0); (num(t3680) - num(element(range3_8252, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_8254 = ({ double t3686 = ((A3_8227 + G14_8223) - at11_8234); Jmin(t3686, num(({ Value t3685 = (equal(look7_8230, TX(138)) ? Value(15.0) : (equal(look7_8230, TX(16)) ? Value(7.5) : (equal(look7_8230, TX(103)) ? element(({ Value t3683 = G.DOM__473; element(t3683, double(i32((num(f245(Value(14.0), sd_8222, g_8226, e_8235)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t3685, Value(({ double t3684 = (equal(look7_8230, TX(138)) ? 6.0 : (equal(look7_8230, TX(103)) ? 3.0 : 5.0)); (t3684 * num(f245(Value(2.0), sd_8222, g_8226, e_8235))); }))); }))); }); double w_8255 = ((dense_8232 && ((((A3_8227 + G14_8223) - at11_8234) - w0_8254) < 3.0)) ? ((A3_8227 + G14_8223) - at11_8234) : w0_8254); Value x_8256 = ({ const Value t3687 = K_8215; ({ const Value t3688[] = {Value(at11_8234), Value(z_8220)}; invoke(t3687, NM(260), SITE(2388), t3688, uint32_t(2)); }); }); Value y_8257 = add(({ const Value t3689 = K_8215; ({ const Value t3690[] = {({ const Value t3691 = world_8216; ({ const Value t3692[] = {Value((at11_8234 + (w_8255 / 2.0)))}; invoke(t3691, NM(338), SITE(2389), t3692, uint32_t(1)); }); }), Value(z_8220)}; invoke(t3689, NM(261), SITE(2390), t3690, uint32_t(2)); }); }), Value(2.0));
if ((w_8255 < 6.2)) {
break;
}
(e_8235->v = Value((num(e_8235->v) + 1.0)));
double gap3_8258 = (dense_8232 ? (less(f245(Value(3.0), sd_8222, g_8226, e_8235), Value(0.07), 0) ? 7.0 : 0.0) : (less(f245(Value(3.0), sd_8222, g_8226, e_8235), Value(0.55), 0) ? (2.0 + (6.0 * num(f245(Value(4.0), sd_8222, g_8226, e_8235)))) : 0.0)); double here3_8259 = at11_8234;
(void)(at11_8234 = (at11_8234 + (w_8255 + gap3_8258)));
if ((less(x_8256, add(get(K_8215, NM(264), SITE(2391)), Value(10.0)), 1) || ({ Value t3693 = add(x_8256, Value((w_8255 * m3_8221))); less(t3693, Value((num(get(get(K_8215, NM(204), SITE(2392)), NM(0), SITE(2393))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_8232 && less(f245(Value(5.0), sd_8222, g_8226, e_8235), Value(0.1), 0))) {
continue;
}
Value seed2_8260 = add(Value(({ double t3694 = (num(g_8226->v) * 31.0); (t3694 + (num(e_8235->v) * 7.0)); })), sd_8222);
if (equal(look7_8230, TX(103))) {
{
Value kind3_8262 = element(({ Value t3695 = G.DOM__473; element(t3695, double(i32((num(f245(Value(14.0), sd_8222, g_8226, e_8235)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t3696 = items_8217; ({ const Value t3697[] = {Value(function(w246, "", 1, {Value(here3_8259), Value(w_8255)}, 2))}; invoke(t3696, NM(8), SITE(2394), t3697, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_8262, TX(154))) {
{
(void)f153(K_8215, x_8256, y_8257, Value(m3_8221), made(SHAPE(32), {Value(((w_8255 > 11.0) ? 8.6 : w_8255)), Value(3.0), seed2_8260, ({ double t3698 = (num(g_8226->v) * 5.0); add(Value(t3698), e_8235->v); })}));
continue;
}
}
if ((equal(kind3_8262, TX(155)) || equal(kind3_8262, TX(156)))) {
{
Value P14_8264 = f89(K_8215, made(SHAPE(29), {x_8256, y_8257, Value(m3_8221), ({ const Value t3699[] = {K_8215}; call(G.near_332, undefined, t3699, uint32_t(1)); }), get(K_8215, NM(196), SITE(2395)), r_8251}), undefined);
if (equal(kind3_8262, TX(155))) {
{
(void)({ double t3700 = (13.0 + (6.0 * num(f245(Value(9.0), sd_8222, g_8226, e_8235)))); f189(P14_8264, 0.0, (w_8255 + 0.03), t3700, double(i32(num(seed2_8260)) & i32(1023.0)), Value(m3_8221), Value(true)); });
(void)f239(K_8215, P14_8264, w_8255, num(({ double t3701 = (num(g_8226->v) * 5.0); add(Value(t3701), e_8235->v); })), r_8251);
}
} else {
{
(void)({ double t3703 = (13.0 + (5.0 * num(f245(Value(9.0), sd_8222, g_8226, e_8235)))); Value t3704 = ({ Value t3702 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t3702, double(i32((num(f245(Value(10.0), sd_8222, g_8226, e_8235)) * 6.0)) | i32(0.0))); }); f187(P14_8264, 0.0, (w_8255 + 0.03), t3703, t3704, double(i32(num(seed2_8260)) & i32(4095.0)), Value(m3_8221)); });
(void)f239(K_8215, P14_8264, w_8255, num(({ double t3705 = (num(g_8226->v) * 5.0); add(Value(t3705), e_8235->v); })), r_8251);
}
}
continue;
}
}
(void)f230(K_8215, x_8256, y_8257, m3_8221, made(SHAPE(33), {TX(138), Value((w_8255 + 0.03)), fl_8253, seed2_8260, ({ double t3706 = (num(g_8226->v) * 5.0); add(Value(t3706), e_8235->v); }), G.STREET_475, ({ Value t3707 = get(G.FORM_476, NM(362), SITE(2396)); element(t3707, double(i32((num(f245(Value(7.0), sd_8222, g_8226, e_8235)) * 4.0)) | i32(0.0))); }), Value(less(f245(Value(8.0), sd_8222, g_8226, e_8235), Value(0.7), 0))}));
continue;
}
}
if (((((equal(look7_8230, TX(154)) || equal(look7_8230, TX(16))) || equal(look7_8230, TX(157))) || equal(look7_8230, TX(158))) && ({ Value t3708 = f245(Value(6.0), sd_8222, g_8226, e_8235); less(t3708, element(made(SHAPE(34), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_8230), 0); }))) {
{
(void)f153(K_8215, x_8256, y_8257, Value(m3_8221), made(SHAPE(35), {Value(((dense_8232 && (w_8255 < 10.5)) ? w_8255 : Jmin((w_8255 - 0.2), (6.6 + (4.0 * num(f245(Value(1.0), sd_8222, g_8226, e_8235))))))), Value(((equal(look7_8230, TX(16)) || less(f245(Value(16.0), sd_8222, g_8226, e_8235), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_8260, ({ double t3709 = (num(g_8226->v) * 5.0); add(Value(t3709), e_8235->v); }), Value(equal(look7_8230, TX(158)))}));
continue;
}
}
(void)f230(K_8215, x_8256, y_8257, m3_8221, made(SHAPE(36), {look7_8230, Value((w_8255 + (dense_8232 ? 0.03 : (-0.2)))), fl_8253, seed2_8260, ({ double t3710 = (num(g_8226->v) * 5.0); add(Value(t3710), e_8235->v); }), ({ Value t3712 = element(G.FORM_476, look7_8230); element(t3712, double(i32(({ Value t3711 = f245(Value(7.0), sd_8222, g_8226, e_8235); (num(t3711) * num(lengthOf(element(G.FORM_476, look7_8230), SITE(2397)))); })) | i32(0.0))); }), Value(({ Value t3714 = f245(Value(8.0), sd_8222, g_8226, e_8235); less(t3714, ({ const Value t3713 = element(made(SHAPE(37), {Value(0.62), Value(0.55), Value(0.5)}), look7_8230); truthy(t3713) ? t3713 : Value(0.36); }), 0); }))}));
if (((gap3_8258 > 3.0) && less(f245(Value(9.0), sd_8222, g_8226, e_8235), Value(0.7), 0))) {
{
Value P14_8265 = f89(K_8215, made(SHAPE(29), {x_8256, y_8257, Value(m3_8221), ({ const Value t3715[] = {K_8215}; call(G.near_332, undefined, t3715, uint32_t(1)); }), get(K_8215, NM(196), SITE(2398)), r_8251}), undefined);
(void)({ const Value t3716 = P14_8265; ({ const Value t3717[] = {Value((w_8255 + (gap3_8258 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f245(Value(1.0), sd_8222, g_8226, e_8235))))), TX(70), e_8235->v}; invoke(t3716, NM(221), SITE(2399), t3717, uint32_t(5)); }); });
}
}
(void)({ here3_8259; undefined; });
}
}
}
} }
return undefined;
}
Value w240(const Call& c) { (void)c;  return Value(f240(c[0])); }
// function 14727
Value w241(const Call& c) { (void)c;   const double A3_8227 = num(c.fn->held_()[0]); const double G14_8223 = num(c.fn->held_()[1]);  Value q2_8236 = c[0]; 
return Value(((equal(get(q2_8236, NM(9), SITE(2400)), TX(97)) && less(Value(A3_8227), add(get(q2_8236, NM(81), SITE(2401)), Value(120.0)), 1)) && ((A3_8227 + G14_8223) < (num(get(q2_8236, NM(82), SITE(2402))) - 130.0))));
}
// lanes2 17090
Value f366(Value s2_8814, Value across2_8322, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311, Box* land_8277, Box* REG_8278) { 
return get(f359(s2_8814, find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311, land_8277, REG_8278), NM(480), SITE(3090));
}
Value w366(const Call& c) { (void)c; const Value across2_8322 = c.fn->held_()[0]; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8277 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f366(c[0], across2_8322, find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311, land_8277, REG_8278)); }
// pretzel 22325
Value w507(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_9767 = c.fn->held_()[0]; const Value c2_9764 = c.fn->held_()[1]; const Value x_9775 = c.fn->held_()[2]; const Value y_9776 = c.fn->held_()[3];   
(void)({ const Value t7013 = ({ const Value t7012[] = {TX(335)}; call(tint4_9767, undefined, t7012, uint32_t(1)); }); set(c2_9764, NM(131), t7013, SITE(4800)); t7013; });
(void)({ const double t7014 = 0.035; set(c2_9764, NM(135), Value(t7014), SITE(4801)); t7014; });
(void)({ const Value t7015 = c2_9764; invoke(t7015, NM(132), SITE(4802), nullptr, uint32_t(0)); });
(void)({ const Value t7016 = c2_9764; ({ const Value t7017[] = {add(x_9775, Value(0.03)), add(y_9776, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU14_667)}; invoke(t7016, NM(146), SITE(4803), t7017, uint32_t(5)); }); });
(void)({ const Value t7018 = c2_9764; ({ const Value t7019[] = {Value((num(x_9775) - 0.02)), add(y_9776, Value(0.03))}; invoke(t7018, NM(139), SITE(4804), t7019, uint32_t(2)); }); });
(void)({ const Value t7020 = c2_9764; ({ const Value t7021[] = {add(x_9775, Value(0.08)), add(y_9776, Value(0.1))}; invoke(t7020, NM(138), SITE(4805), t7021, uint32_t(2)); }); });
(void)({ const Value t7022 = c2_9764; invoke(t7022, NM(136), SITE(4806), nullptr, uint32_t(0)); });
return undefined;
}
// fiddle 22528
Value w561(const Call& c) { (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value L2_9763 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value disc_9771 = c.fn->held_()[3]; const Value x_9775 = c.fn->held_()[4]; const Value y_9776 = c.fn->held_()[5]; const Value line8_9768 = c.fn->held_()[6]; const Value c2_9764 = c.fn->held_()[7]; const Value w_9765 = c.fn->held_()[8];   
Value a2_9825 = listed({add(element(S37_9772, 0.0), Value(0.1)), add(element(S37_9772, 1.0), Value(0.07))});
(void)({ Value t7252 = listed({a2_9825, listed({add(element(L2_9763, 0.0), Value(0.1)), add(element(L2_9763, 1.0), Value(0.02))})}); f495(t7252, 0.03, ({ const Value t7251[] = {TX(393)}; call(tint4_9767, undefined, t7251, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7253[] = {add(element(a2_9825, 0.0), Value(0.06)), element(a2_9825, 1.0), Value(0.08), ({ const Value t7254[] = {TX(396)}; call(tint4_9767, undefined, t7254, uint32_t(1)); })}; call(disc_9771, undefined, t7253, uint32_t(4)); });
(void)({ const Value t7255[] = {add(element(a2_9825, 0.0), Value(0.17)), Value((num(element(a2_9825, 1.0)) - 0.005)), Value(0.065), ({ const Value t7256[] = {TX(396)}; call(tint4_9767, undefined, t7256, uint32_t(1)); })}; call(disc_9771, undefined, t7255, uint32_t(4)); });
(void)({ Value t7258 = listed({listed({Value((num(x_9775) - 0.1)), Value((num(y_9776) - 0.3))}), listed({add(x_9775, Value(0.08)), add(y_9776, Value(0.3))})}); f495(t7258, 0.014, ({ const Value t7257[] = {TX(397)}; call(tint4_9767, undefined, t7257, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// surf 22610
Value w583(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9764 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value it_9777 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ const Value t7360 = c2_9764; invoke(t7360, NM(132), SITE(4853), nullptr, uint32_t(0)); });
(void)({ const Value t7361 = c2_9764; ({ const Value t7362[] = {add(x_9775, Value(0.02)), add(y_9776, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU14_667)}; invoke(t7361, NM(133), SITE(4854), t7362, uint32_t(7)); }); });
(void)({ const Value t7363 = it_9777; set(c2_9764, NM(49), t7363, SITE(4855)); t7363; });
(void)({ const Value t7364 = c2_9764; invoke(t7364, NM(134), SITE(4856), nullptr, uint32_t(0)); });
(void)({ const Value t7365 = line8_9768; set(c2_9764, NM(131), t7365, SITE(4857)); t7365; });
(void)({ const double t7366 = (0.8 * num(w_9765)); set(c2_9764, NM(135), Value(t7366), SITE(4858)); t7366; });
(void)({ const Value t7367 = c2_9764; invoke(t7367, NM(136), SITE(4859), nullptr, uint32_t(0)); });
return undefined;
}
// trace_ 23275
Value f607(Value l_10087, Box* c2_9849) { 
(void)({ const Value t8196 = c2_9849->v; ({ const Value t8197[] = {element(element(l_10087, 0.0), 0.0), element(element(l_10087, 0.0), 1.0)}; invoke(t8196, NM(139), SITE(5324), t8197, uint32_t(2)); }); });
{ double i_10088 = 1.0;
for (; ({ double t8199 = i_10088; less(Value(t8199), lengthOf(l_10087, SITE(5325)), 2); }); (i_10088 = (i_10088 + 1.0))) {
{
Value a2_10089 = element(l_10087, ({ double t8200 = i_10088; Jmod(t8200, num(lengthOf(l_10087, SITE(5326)))); })); Value b_10090 = element(l_10087, ({ double t8201 = (i_10088 + 1.0); Jmod(t8201, num(lengthOf(l_10087, SITE(5327)))); }));
if ((i_10088 < 7.0)) {
(void)({ const Value t8202 = c2_9849->v; ({ const Value t8203[] = {element(a2_10089, 0.0), element(a2_10089, 1.0), Value((num(({ Value t8204 = element(a2_10089, 0.0); add(t8204, element(b_10090, 0.0)); })) / 2.0)), Value((num(({ Value t8205 = element(a2_10089, 1.0); add(t8205, element(b_10090, 1.0)); })) / 2.0))}; invoke(t8202, NM(322), SITE(5328), t8203, uint32_t(4)); }); });
} else {
(void)({ const Value t8206 = c2_9849->v; ({ const Value t8207[] = {element(a2_10089, 0.0), element(a2_10089, 1.0)}; invoke(t8206, NM(138), SITE(5329), t8207, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t8208 = c2_9849->v; invoke(t8208, NM(137), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
}
// iguana 24994
Value f659(Value c2_10522_p, Value x_10523, Value y_10524, Value m0_10525, Value o_10526) { Globals& G = *now_; Box* c2_10522 = box(c2_10522_p); 
(void)call(G.iguanaReady_765, undefined, nullptr, uint32_t(0));
Value K_10527 = f641(c2_10522->v, x_10523, y_10524, m0_10525, o_10526); const Value t10167 = K_10527; needObject(t10167); Value id_10528 = get(t10167, NM(1), SITE(6525)); Value T4_10529 = get(t10167, NM(798), SITE(6526)); Value base9_10530 = get(t10167, NM(799), SITE(6527)); Value near11_10531 = get(t10167, NM(173), SITE(6528)); Value fine_10532 = get(t10167, NM(801), SITE(6529)); Value close3_10533 = get(t10167, NM(802), SITE(6530)); Value al_10534 = get(t10167, NM(234), SITE(6531)); Value eat_10535 = get(t10167, NM(727), SITE(6532)); bool go4_10536 = ({ Value t10168 = get(o_10526, NM(79), SITE(6533)); !equal(t10168, ({ 0.0; undefined; })); }); double ph_10537 = (go4_10536 ? ({ Value t10169 = get(o_10526, NM(79), SITE(6534)); (num(t10169) / G.TAU16_739); }) : 0.0); Value bob_10538 = (truthy(({ const Value t10172 = ({ const Value t10171 = near11_10531; !truthy(t10171) ? t10171 : Value(!go4_10536); }); !truthy(t10172) ? t10172 : Value(!truthy(eat_10535)); })) ? ({ const Value t10170[] = {T4_10529, id_10528, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_727, undefined, t10170, uint32_t(8)); }) : Value(0.0)); double flap_10539 = ({ double t10173 = (0.35 + (0.65 * num(bob_10538))); (t10173 * (1.0 - (0.8 * num(eat_10535)))); }); Value dark4_10540 = ({ const Value t10174[] = {base9_10530, TX(571), Value(0.55)}; call(G.blend2_702, undefined, t10174, uint32_t(3)); }); Value pale2_10541 = ({ const Value t10175[] = {base9_10530, TX(572), Value(0.45)}; call(G.blend2_702, undefined, t10175, uint32_t(3)); }); double up6_10542 = (go4_10536 ? (0.012 * num(({ const Value t10176[] = {({ const Value t10177[] = {Value((ph_10537 * G.TAU16_739))}; call(G.sin4_740, undefined, t10177, uint32_t(1)); })}; call(G.abs3_744, undefined, t10176, uint32_t(1)); }))) : 0.0);

(void)f660(1.0, go4_10536, ph_10537, c2_10522, fine_10532, K_10527, base9_10530);
if (truthy(up6_10542)) {
(void)({ const Value t10178 = c2_10522->v; ({ const Value t10179[] = {Value(0.0), Value(up6_10542)}; invoke(t10178, NM(153), SITE(6535), t10179, uint32_t(2)); }); });
}
Value N8_10544 = listed({({ const Value t10180[] = {Value(0.245), Value(0.275), eat_10535}; call(G.mix_26, undefined, t10180, uint32_t(3)); }), ({ const Value t10181[] = {Value(0.262), Value(0.175), eat_10535}; call(G.mix_26, undefined, t10181, uint32_t(3)); })}); double turn4_10545 = ({ double t10187 = ({ double t10184 = (0.1 - (0.5 * num(eat_10535))); (t10184 + ({ double t10183 = (0.16 * num(bob_10538)); (t10183 * num(({ const Value t10182[] = {Value((num(T4_10529) * 7.5))}; call(G.sin4_740, undefined, t10182, uint32_t(1)); }))); })); }); (t10187 - (truthy(eat_10535) ? (0.08 * num(({ const Value t10185[] = {({ const Value t10186[] = {Value((num(T4_10529) * 5.0))}; call(G.sin4_740, undefined, t10186, uint32_t(1)); })}; call(G.abs3_744, undefined, t10185, uint32_t(1)); }))) : 0.0)); });
Box* A3_10546 = box(al_10534);

(void)({ Value t10188 = add(TX(555), get(K_10527, NM(195), SITE(6536))); Value t10189 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f662(t10188, t10189, Value(function(w664, "", 0, {fine_10532, Value(reinterpret_cast<uint64_t>(A3_10546), 0), K_10527, Value(reinterpret_cast<uint64_t>(c2_10522), 0), base9_10530, close3_10533}, 2)), c2_10522, base9_10530, fine_10532, near11_10531, close3_10533, al_10534, A3_10546, K_10527); });
Value chin_10549 = f665(0.135, (-0.036), N8_10544, turn4_10545); Value thr_10550 = f665((-0.02), (-0.05), N8_10544, turn4_10545);
(void)({ const Value t10190 = c2_10522->v; invoke(t10190, NM(132), SITE(6537), nullptr, uint32_t(0)); });
(void)({ Value t10192 = c2_10522->v; Value t10193 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t10191[] = {Value(0.225), Value(0.17), eat_10535}; call(G.mix_26, undefined, t10191, uint32_t(3)); })}), f665((-0.005), 0.0, N8_10544, turn4_10545)}); f588(t10192, t10193, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t10194 = K_10527; ({ const Value t10195[] = {base9_10530}; invoke(t10194, NM(134), SITE(6538), t10195, uint32_t(1)); }); });
(void)({ const Value t10196 = c2_10522->v; invoke(t10196, NM(132), SITE(6539), nullptr, uint32_t(0)); });
(void)({ const Value t10197 = c2_10522->v; ({ const Value t10198[] = {element(chin_10549, 0.0), element(chin_10549, 1.0)}; invoke(t10197, NM(139), SITE(6540), t10198, uint32_t(2)); }); });
(void)({ const Value t10199 = c2_10522->v; ({ const Value t10200[] = {add(element(chin_10549, 0.0), Value(0.01)), ({ const Value t10201[] = {Value(0.03), Value(((num(element(chin_10549, 1.0)) - 0.06) - (0.05 * flap_10539)))}; call(G.max4_742, undefined, t10201, uint32_t(2)); }), Value((num(element(chin_10549, 0.0)) - 0.045)), ({ const Value t10202[] = {Value(0.012), Value(((num(element(chin_10549, 1.0)) - 0.075) - (0.085 * flap_10539)))}; call(G.max4_742, undefined, t10202, uint32_t(2)); })}; invoke(t10199, NM(322), SITE(6541), t10200, uint32_t(4)); }); });
(void)({ const Value t10203 = c2_10522->v; ({ const Value t10204[] = {Value((num(element(thr_10550, 0.0)) - 0.01)), ({ const Value t10205[] = {Value(0.02), Value(((num(element(thr_10550, 1.0)) - 0.05) - (0.05 * flap_10539)))}; call(G.max4_742, undefined, t10205, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t10203, NM(322), SITE(6542), t10204, uint32_t(4)); }); });
(void)({ const Value t10206 = c2_10522->v; ({ const Value t10207[] = {element(thr_10550, 0.0), add(element(thr_10550, 1.0), Value(0.02))}; invoke(t10206, NM(138), SITE(6543), t10207, uint32_t(2)); }); });
(void)({ const Value t10208 = c2_10522->v; invoke(t10208, NM(137), SITE(6544), nullptr, uint32_t(0)); });
(void)({ const Value t10209 = K_10527; invoke(t10209, NM(306), SITE(6545), nullptr, uint32_t(0)); });
(void)({ const Value t10210 = K_10527; ({ const Value t10211[] = {({ const Value t10212[] = {base9_10530, TX(573), Value(0.3)}; call(G.blend2_702, undefined, t10212, uint32_t(3)); })}; invoke(t10210, NM(134), SITE(6546), t10211, uint32_t(1)); }); });
if (truthy(near11_10531)) {
{
(void)({ const Value t10213 = c2_10522->v; invoke(t10213, NM(132), SITE(6547), nullptr, uint32_t(0)); });
for (Walk t10214(listed({Value(0.2), Value(0.42), Value(0.64)})); t10214.next();) { Value k_10580 = t10214.now();
{
double X_10581 = ({ Value t10215 = add(element(chin_10549, 0.0), Value(0.004)); (num(t10215) - (0.02 * num(k_10580))); }); double Y_10582 = ({ Value t10216 = element(chin_10549, 1.0); (num(t10216) - ((0.09 + (0.1 * flap_10539)) * num(k_10580))); });
(void)({ const Value t10217 = c2_10522->v; ({ const Value t10218[] = {Value(X_10581), Value(Y_10582)}; invoke(t10217, NM(139), SITE(6548), t10218, uint32_t(2)); }); });
(void)({ const Value t10219 = c2_10522->v; ({ const Value t10220[] = {Value((X_10581 + 0.02)), Value((Y_10582 - 0.012))}; invoke(t10219, NM(138), SITE(6549), t10220, uint32_t(2)); }); });
(void)({ const Value t10221 = c2_10522->v; ({ const Value t10222[] = {Value((X_10581 - 0.003)), Value((Y_10582 - 0.02))}; invoke(t10221, NM(138), SITE(6550), t10222, uint32_t(2)); }); });
}
}
(void)({ const Value t10223 = K_10527; ({ const Value t10224[] = {({ const Value t10225[] = {base9_10530, TX(574), Value(0.4)}; call(G.blend2_702, undefined, t10225, uint32_t(3)); })}; invoke(t10223, NM(134), SITE(6551), t10224, uint32_t(1)); }); });
}
}
if (truthy(fine_10532)) {
{
Value a2_10583 = f665(0.035, 0.08, N8_10544, turn4_10545); Value b_10584 = listed({Value(0.14), Value(0.296)}); double n3_10585 = 8.0;
(void)({ const Value t10226 = c2_10522->v; invoke(t10226, NM(132), SITE(6552), nullptr, uint32_t(0)); });
{ double i_10586 = 0.0;
for (; (i_10586 <= n3_10585); (i_10586 = (i_10586 + 1.0))) {
{
double u_10587 = (i_10586 / n3_10585); Value X_10588 = ({ const Value t10228[] = {element(a2_10583, 0.0), element(b_10584, 0.0), Value(u_10587)}; call(G.mix_26, undefined, t10228, uint32_t(3)); }); Value Y_10589 = ({ Value t10231 = ({ const Value t10229[] = {element(a2_10583, 1.0), element(b_10584, 1.0), Value(u_10587)}; call(G.mix_26, undefined, t10229, uint32_t(3)); }); add(t10231, Value((0.012 * num(({ const Value t10230[] = {Value((u_10587 * num(G.PI5_745)))}; call(G.sin4_740, undefined, t10230, uint32_t(1)); }))))); }); double h4_10590 = (0.034 + (0.03 * u_10587));
(void)({ const Value t10232 = c2_10522->v; ({ const Value t10233[] = {add(X_10588, Value(0.012)), Value((num(Y_10589) - 0.012))}; invoke(t10232, NM(139), SITE(6553), t10233, uint32_t(2)); }); });
(void)({ const Value t10234 = c2_10522->v; ({ const Value t10235[] = {add(X_10588, Value(0.002)), add(Y_10589, Value((h4_10590 * 0.6))), Value((num(X_10588) - (h4_10590 * 0.6))), add(Y_10589, Value(h4_10590))}; invoke(t10234, NM(322), SITE(6554), t10235, uint32_t(4)); }); });
(void)({ const Value t10236 = c2_10522->v; ({ const Value t10237[] = {Value((num(X_10588) - 0.012)), add(Y_10589, Value((h4_10590 * 0.3))), Value((num(X_10588) - 0.012)), Value((num(Y_10589) - 0.012))}; invoke(t10236, NM(322), SITE(6555), t10237, uint32_t(4)); }); });
}
} }
(void)({ const Value t10238 = K_10527; ({ const Value t10239[] = {({ const Value t10240[] = {base9_10530, TX(575), Value(0.5)}; call(G.blend2_702, undefined, t10240, uint32_t(3)); })}; invoke(t10238, NM(134), SITE(6556), t10239, uint32_t(1)); }); });
}
}
(void)({ const Value t10241 = c2_10522->v; invoke(t10241, NM(54), SITE(6557), nullptr, uint32_t(0)); });
(void)({ const Value t10242 = c2_10522->v; ({ const Value t10243[] = {element(N8_10544, 0.0), element(N8_10544, 1.0)}; invoke(t10242, NM(153), SITE(6558), t10243, uint32_t(2)); }); });
(void)({ const Value t10244 = c2_10522->v; ({ const Value t10245[] = {Value(turn4_10545)}; invoke(t10244, NM(526), SITE(6559), t10245, uint32_t(1)); }); });
if (truthy(fine_10532)) {
{
(void)({ Value t10247 = c2_10522->v; ({ const double t10246 = (num(al_10534) * num(get(K_10527, NM(160), SITE(6560)))); set(t10247, NM(151), Value(t10246), SITE(6561)); t10246; }); });
(void)({ Value t10249 = c2_10522->v; ({ const Value t10248 = get(K_10527, NM(195), SITE(6562)); set(t10249, NM(131), t10248, SITE(6563)); t10248; }); });
(void)({ Value t10251 = c2_10522->v; ({ const double t10250 = (num(get(K_10527, NM(800), SITE(6564))) * 2.0); set(t10251, NM(135), Value(t10250), SITE(6565)); t10250; }); });
(void)({ const Value t10252 = c2_10522->v; ({ const Value t10253[] = {get(G.IG_764, NM(155), SITE(6566))}; invoke(t10252, NM(136), SITE(6567), t10253, uint32_t(1)); }); });
(void)({ const Value t10254 = al_10534; set(c2_10522->v, NM(151), t10254, SITE(6568)); t10254; });
}
}
Value hc_10551 = ({ const Value t10255[] = {base9_10530, TX(576), Value(0.12)}; call(G.blend2_702, undefined, t10255, uint32_t(3)); });
(void)({ const Value t10256 = hc_10551; set(c2_10522->v, NM(49), t10256, SITE(6569)); t10256; });
(void)({ const Value t10257 = c2_10522->v; ({ const Value t10258[] = {get(G.IG_764, NM(155), SITE(6570))}; invoke(t10257, NM(134), SITE(6571), t10258, uint32_t(1)); }); });
(void)({ const Value t10259 = c2_10522->v; invoke(t10259, NM(132), SITE(6572), nullptr, uint32_t(0)); });
(void)({ const Value t10260 = c2_10522->v; ({ const Value t10261[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU16_739)}; invoke(t10260, NM(133), SITE(6573), t10261, uint32_t(7)); }); });
(void)({ const Value t10262 = K_10527; ({ const Value t10263[] = {base9_10530}; invoke(t10262, NM(134), SITE(6574), t10263, uint32_t(1)); }); });
if (truthy(near11_10531)) {
{
(void)({ const Value t10264 = c2_10522->v; invoke(t10264, NM(132), SITE(6575), nullptr, uint32_t(0)); });
(void)({ const Value t10265[] = {c2_10522->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_749, undefined, t10265, uint32_t(2)); });
(void)({ const Value t10266 = K_10527; ({ const Value t10267[] = {({ const Value t10268[] = {hc_10551, TX(577), Value(0.16)}; call(G.blend2_702, undefined, t10268, uint32_t(3)); })}; invoke(t10266, NM(134), SITE(6576), t10267, uint32_t(1)); }); });
(void)({ const Value t10269 = c2_10522->v; invoke(t10269, NM(132), SITE(6577), nullptr, uint32_t(0)); });
(void)({ const Value t10270 = c2_10522->v; ({ const Value t10271[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU16_739)}; invoke(t10270, NM(146), SITE(6578), t10271, uint32_t(5)); }); });
(void)({ const Value t10272 = K_10527; ({ const Value t10273[] = {pale2_10541}; invoke(t10272, NM(134), SITE(6579), t10273, uint32_t(1)); }); });
(void)({ const Value t10274 = K_10527; ({ const Value t10275[] = {TX(578), get(K_10527, NM(800), SITE(6580))}; invoke(t10274, NM(271), SITE(6581), t10275, uint32_t(2)); }); });
(void)({ const Value t10276 = c2_10522->v; invoke(t10276, NM(132), SITE(6582), nullptr, uint32_t(0)); });
(void)({ const Value t10277 = c2_10522->v; ({ const Value t10278[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU16_739)}; invoke(t10277, NM(133), SITE(6583), t10278, uint32_t(7)); }); });
(void)({ const Value t10279 = K_10527; ({ const Value t10280[] = {dark4_10540}; invoke(t10279, NM(134), SITE(6584), t10280, uint32_t(1)); }); });
(void)({ const Value t10281 = c2_10522->v; invoke(t10281, NM(132), SITE(6585), nullptr, uint32_t(0)); });
(void)({ const Value t10282 = c2_10522->v; ({ const Value t10283[] = {Value(0.205), Value(((-0.006) - (truthy(eat_10535) ? (0.004 * num(({ const Value t10284[] = {Value((num(T4_10529) * 9.0))}; call(G.sin4_740, undefined, t10284, uint32_t(1)); }))) : 0.0)))}; invoke(t10282, NM(139), SITE(6586), t10283, uint32_t(2)); }); });
(void)({ const Value t10285 = c2_10522->v; ({ const Value t10286[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t10285, NM(322), SITE(6587), t10286, uint32_t(4)); }); });
(void)({ const Value t10287 = K_10527; ({ const Value t10288[] = {TX(579), Value(0.006)}; invoke(t10287, NM(271), SITE(6588), t10288, uint32_t(2)); }); });
(void)({ const Value t10289 = c2_10522->v; invoke(t10289, NM(132), SITE(6589), nullptr, uint32_t(0)); });
(void)({ const Value t10290 = c2_10522->v; ({ const Value t10291[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU16_739)}; invoke(t10290, NM(146), SITE(6590), t10291, uint32_t(5)); }); });
(void)({ const Value t10292 = K_10527; ({ const Value t10293[] = {TX(580)}; invoke(t10292, NM(134), SITE(6591), t10293, uint32_t(1)); }); });
(void)({ const Value t10294 = c2_10522->v; invoke(t10294, NM(132), SITE(6592), nullptr, uint32_t(0)); });
(void)({ const Value t10295 = c2_10522->v; ({ const Value t10296[] = {Value(0.09), Value(0.058)}; invoke(t10295, NM(139), SITE(6593), t10296, uint32_t(2)); }); });
(void)({ const Value t10297 = c2_10522->v; ({ const Value t10298[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t10297, NM(322), SITE(6594), t10298, uint32_t(4)); }); });
(void)({ const Value t10299 = K_10527; ({ const Value t10300[] = {dark4_10540, Value(0.008)}; invoke(t10299, NM(271), SITE(6595), t10300, uint32_t(2)); }); });
}
}
(void)({ const Value t10301 = K_10527; ({ const Value t10302[] = {Value(0.114), Value(0.04), Value(0.0125), TX(581)}; invoke(t10301, NM(772), SITE(6596), t10302, uint32_t(4)); }); });
(void)({ const Value t10303 = c2_10522->v; invoke(t10303, NM(61), SITE(6597), nullptr, uint32_t(0)); });
if (truthy(up6_10542)) {
(void)({ const Value t10304 = c2_10522->v; ({ const Value t10305[] = {Value(0.0), Value((-up6_10542))}; invoke(t10304, NM(153), SITE(6598), t10305, uint32_t(2)); }); });
}
(void)f660(0.0, go4_10536, ph_10537, c2_10522, fine_10532, K_10527, base9_10530);
if (truthy(fine_10532)) {
{
(void)({ const Value t10306 = c2_10522->v; invoke(t10306, NM(132), SITE(6599), nullptr, uint32_t(0)); });
(void)({ Value t10307 = c2_10522->v; Value t10308 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f588(t10307, t10308, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t10309 = c2_10522->v; invoke(t10309, NM(61), SITE(6600), nullptr, uint32_t(0)); });
return undefined;
}
Value w659(const Call& c) { (void)c;  return Value(f659(c[0], c[1], c[2], c[3], c[4])); }
// trace3 26718
Value f727(Value z_11100, Value back4_11101, double n3_11089, Value XS_11088, Value c2_11075, Value PX_11080, Value PY_11081, Value world_11076) { 
{ double q2_11102 = 0.0;
for (; (q2_11102 <= n3_11089); (q2_11102 = (q2_11102 + 1.0))) {
{
Value X_11103 = element(XS_11088, (truthy(back4_11101) ? (n3_11089 - q2_11102) : q2_11102)); Value Z5_11104 = ({ const Value t11844[] = {X_11103}; call(z_11100, undefined, t11844, uint32_t(1)); });
(void)({ const Value t11845 = c2_11075; ({ const Value t11846[] = {({ const Value t11847[] = {X_11103, Z5_11104}; call(PX_11080, undefined, t11847, uint32_t(2)); }), ({ const Value t11848[] = {({ const Value t11849 = world_11076; ({ const Value t11850[] = {X_11103}; invoke(t11849, NM(338), SITE(7604), t11850, uint32_t(1)); }); }), Z5_11104}; call(PY_11081, undefined, t11848, uint32_t(2)); })}; invoke(t11845, NM(138), SITE(7605), t11846, uint32_t(2)); }); });
}
} }
return undefined;
}
// restFront 27533
Value f776(Value K_11357, Value i_11358) { Globals& G = *now_; 
const Value t12374 = K_11357; needObject(t12374); Value c2_11359 = get(t12374, NM(99), SITE(7976)); Value world_11360 = get(t12374, NM(90), SITE(7977)); Value css11_11361 = get(t12374, NM(188), SITE(7978)); Value mixc12_11362 = get(t12374, NM(189), SITE(7979)); Value L2_11363 = get(t12374, NM(190), SITE(7980)); Value dz_11364 = get(t12374, NM(249), SITE(7981)); Value line8_11365 = get(t12374, NM(195), SITE(7982)); Value ink_11366 = ({ const Value t12375[] = {({ const Value t12376[] = {line8_11365, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_11362, undefined, t12376, uint32_t(3)); }), Value(0.9)}; call(css11_11361, undefined, t12375, uint32_t(2)); }); Value box10_11367 = f735(K_11357, i_11358, ink_11366); Value out7_11368 = Value(array()); Value look7_11369 = ({ Obj* t12377 = object(3); copyInto(t12377, ({ const Value t12378[] = {world_11360, i_11358}; call(G.lookOf2_904, undefined, t12378, uint32_t(2)); })); t12377->put(NM(201), get(K_11357, NM(300), SITE(7983))); t12377->put(NM(856), ({ const Value t12379[] = {get(L2_11363, NM(62), SITE(7984)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12380 = (0.2 + (0.16 * num(get(L2_11363, NM(291), SITE(7985))))); (t12380 + (0.64 * num(get(L2_11363, NM(223), SITE(7986))))); }))}; call(mixc12_11362, undefined, t12379, uint32_t(3)); })); Value{t12377}; }); Value P14_11370 = ({ const Value t12381[] = {K_11357}; call(G.paintOf_907, undefined, t12381, uint32_t(1)); }); Value r_11371 = Value(function(w777, "r", 1, {i_11358}, 2)); Value n3_11372 = get(L2_11363, NM(179), SITE(7987));
Value warm14_11375 = Value(function(w784, "warm14", 0, {css11_11361, n3_11372}, 2));
(void)({ Value t12382 = get(G.WC_898, NM(74), SITE(7988)); double t12383 = (num(get(G.WC_898, NM(100), SITE(7989))) - 1.0); Value t12384 = add(get(G.WC_898, NM(169), SITE(7990)), Value(1.0)); f780(TX(641), t12382, t12383, t12384, 8.0, Value(function(w785, "", 2, {look7_11369, P14_11370, warm14_11375, i_11358}, 2)), 3.2, box10_11367, out7_11368, c2_11359, K_11357, i_11358, ink_11366); });
(void)({ const Value t12385 = G.TABLES_895; ({ const Value t12386[] = {Value(function(w786, "", 2, {look7_11369, P14_11370, r_11371, box10_11367, out7_11368, c2_11359, K_11357, i_11358, ink_11366}, 2))}; invoke(t12385, NM(12), SITE(7991), t12386, uint32_t(1)); }); });
(void)({ const Value t12387 = G.LAMPS_899; ({ const Value t12388[] = {Value(function(w790, "", 2, {P14_11370, css11_11361, mixc12_11362, n3_11372, c2_11359, look7_11369, K_11357, box10_11367, out7_11368}, 2))}; invoke(t12387, NM(12), SITE(7992), t12388, uint32_t(1)); }); });
(void)({ double t12389 = (G.BIN_900 - 0.4); double t12390 = (G.BIN_900 + 1.2); f778(24.5, t12389, Value(t12390), Value(function(w792, "", 1, {P14_11370}, 2)), box10_11367, out7_11368, c2_11359); });
(void)({ double t12391 = (G.BOARD_901 - 1.4); double t12392 = (G.BOARD_901 + 1.4); f780(TX(642), Value(25.4), t12391, Value(t12392), 4.0, Value(function(w793, "", 2, {look7_11369, P14_11370, r_11371}, 2)), MISSING, box10_11367, out7_11368, c2_11359, K_11357, i_11358, ink_11366); });
(void)({ double t12393 = (G.SCOPE_902 - 0.6); double t12394 = (G.SCOPE_902 + 0.6); f778(27.4, t12393, Value(t12394), Value(function(w794, "", 1, {P14_11370}, 2)), box10_11367, out7_11368, c2_11359); });
if (truthy(get(look7_11369, NM(857), SITE(7993)))) {
(void)f778(26.6, (-24.5), Value((-17.0)), Value(function(w795, "", 1, {K_11357, P14_11370, r_11371}, 2)), box10_11367, out7_11368, c2_11359);
}
if (truthy(get(look7_11369, NM(534), SITE(7994)))) {
(void)f778(26.6, (-25.0), Value((-16.8)), Value(function(w796, "", 1, {look7_11369, K_11357, P14_11370, r_11371}, 2)), box10_11367, out7_11368, c2_11359);
}
if (truthy(get(look7_11369, NM(858), SITE(7995)))) {
(void)f778(27.6, (-16.0), Value(6.0), Value(function(w797, "", 1, {P14_11370}, 2)), box10_11367, out7_11368, c2_11359);
}
Value kinds3_11376 = (truthy(get(look7_11369, NM(859), SITE(8003))) ? ({ const Value t12395 = get(look7_11369, NM(859), SITE(7996)); ({ const Value t12396[] = {Value(function(w798, "", 1, {K_11357}, 2))}; invoke(t12395, NM(4), SITE(7997), t12396, uint32_t(1)); }); }) : (truthy(({ Value t12402; t12402 = ({ const Value t12404 = ({ Value t12403 = get(K_11357, NM(344), SITE(8000)); element(t12403, get(K_11357, NM(345), SITE(8001))); }); if (t12404.none()) goto L12401; get(t12404, NM(860), SITE(8002)); }); L12401: t12402; })) ? ({ const Value t12399 = ({ const Value t12397 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t12398[] = {Value(function(w799, "", 2, {K_11357, r_11371, i_11358}, 2))}; invoke(t12397, NM(41), SITE(7998), t12398, uint32_t(1)); }); }); ({ const Value t12400[] = {Value(function(w800, "", 1, {K_11357}, 2))}; invoke(t12399, NM(4), SITE(7999), t12400, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds3_11376, SITE(8004)))) {
(void)({ const Value t12405 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t12406[] = {Value(function(w801, "", 2, {r_11371, look7_11369, kinds3_11376, i_11358, box10_11367, out7_11368, c2_11359, K_11357, ink_11366}, 2))}; invoke(t12405, NM(12), SITE(8005), t12406, uint32_t(1)); }); });
}
return out7_11368;
}
// function 28507
static Sleeper g909(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11754 = c[0]; 
Value s2_11755 = ({ const Value t14127 = S37_11754; ({ const Value t14128[] = {TX(35), TX(32)}; invoke(t14127, NM(887), SITE(9001), t14128, uint32_t(2)); }); }); Value a2_11756 = ({ const Value t14129 = S37_11754; ({ const Value t14130[] = {TX(699), s2_11755}; invoke(t14129, NM(888), SITE(9002), t14130, uint32_t(2)); }); }); Value b_11757 = ({ const Value t14131 = S37_11754; ({ const Value t14132[] = {TX(984), get(a2_11756, NM(0), SITE(9003)), Value((num(get(S37_11754, NM(74), SITE(9004))) - 0.02))}; invoke(t14131, NM(895), SITE(9005), t14132, uint32_t(3)); }); }); double d_11758 = (equal(s2_11755, TX(35)) ? 1.0 : (-1.0));
(void)({ const Value t14134 = ({ const Value t14133 = TX(985); set(a2_11756, NM(433), t14133, SITE(9006)); t14133; }); set(a2_11756, NM(84), t14134, SITE(9007)); t14134; });
(void)({ const double t14135 = 0.12; set(a2_11756, NM(603), Value(t14135), SITE(9008)); t14135; });
(void)({ const Value t14136 = S37_11754; ({ const Value t14137[] = {TX(985), Value((-20.0)), a2_11756}; invoke(t14136, NM(870), SITE(9009), t14137, uint32_t(3)); }); });
Value roll4_11759 = Value(function(w910, "roll4", 1, {a2_11756, Value(d_11758), S37_11754, b_11757}, 0));
(void)(co_await Each{({ const Value t14138[] = {get(S37_11754, NM(0), SITE(9010))}; call(roll4_11759, undefined, t14138, uint32_t(1)); })});
double t_11760 = 0.0;
Value good_11761 = ({ const Value t14139 = S37_11754; ({ const Value t14140[] = {Value(0.65)}; invoke(t14139, NM(571), SITE(9011), t14140, uint32_t(1)); }); });
while ((t_11760 < 1.0)) {
{
(void)(t_11760 = ({ double t14141 = t_11760; (t14141 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14142 = a2_11756; const Value t14144 = get(t14142, NM(0), SITE(9012)); const Value t14145 = add(t14144, Value((d_11758 * 0.035))); set(t14142, NM(0), t14145, SITE(9013)); t14145; });
(void)({ const Value t14146 = get(a2_11756, NM(0), SITE(9014)); set(b_11757, NM(0), t14146, SITE(9015)); t14146; });
(void)({ const double t14148 = (0.12 + ({ double t14147 = (2.2 * t_11760); (t14147 * (1.0 - t_11760)); })); set(a2_11756, NM(603), Value(t14148), SITE(9016)); t14148; });
(void)({ const double t14150 = Jmax(0.0, ({ double t14149 = (1.9 * t_11760); (t14149 * (1.0 - t_11760)); })); set(b_11757, NM(603), Value(t14150), SITE(9017)); t14150; });
}
}
(void)({ const double t14151 = 0.0; set(b_11757, NM(603), Value(t14151), SITE(9018)); t14151; });
(void)({ const double t14152 = 0.12; set(a2_11756, NM(603), Value(t14152), SITE(9019)); t14152; });
if (!truthy(good_11761)) {
{
(void)({ const double t14153 = 0.0; set(a2_11756, NM(603), Value(t14153), SITE(9020)); t14153; });
(void)({ const double t14154 = 0.0; set(a2_11756, NM(433), Value(t14154), SITE(9021)); t14154; });
(void)({ const Value t14155 = S37_11754; ({ const Value t14156[] = {TX(948), Value((-14.0)), a2_11756}; invoke(t14155, NM(870), SITE(9022), t14156, uint32_t(3)); }); });
(void)({ const Value t14157 = b_11757; const Value t14159 = get(t14157, NM(0), SITE(9023)); const Value t14160 = add(t14159, Value((d_11758 * 1.5))); set(t14157, NM(0), t14160, SITE(9024)); t14160; });
(void)(co_await Each{({ const Value t14161 = a2_11756; ({ const Value t14162[] = {TX(986), Value(2.2)}; invoke(t14161, NM(890), SITE(9025), t14162, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14163 = a2_11756; ({ const Value t14164[] = {TX(667), Value(2.0)}; invoke(t14163, NM(890), SITE(9026), t14164, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14165 = a2_11756; ({ const Value t14166[] = {get(b_11757, NM(0), SITE(9027)), get(S37_11754, NM(74), SITE(9028))}; invoke(t14165, NM(886), SITE(9029), t14166, uint32_t(2)); }); })});
(void)({ const double t14167 = 0.12; set(a2_11756, NM(603), Value(t14167), SITE(9030)); t14167; });
(void)({ const Value t14169 = ({ const Value t14168 = TX(985); set(a2_11756, NM(433), t14168, SITE(9031)); t14168; }); set(a2_11756, NM(84), t14169, SITE(9032)); t14169; });
}
} else {
if (truthy(({ const Value t14170 = S37_11754; ({ const Value t14171[] = {Value(0.4)}; invoke(t14170, NM(571), SITE(9033), t14171, uint32_t(1)); }); }))) {
(void)({ const Value t14172 = S37_11754; ({ const Value t14173[] = {TX(772), Value((-22.0)), a2_11756}; invoke(t14172, NM(870), SITE(9034), t14173, uint32_t(3)); }); });
}
}
(void)({ const Value t14174 = S37_11754; ({ const Value t14175[] = {TX(985), Value((-20.0)), a2_11756}; invoke(t14174, NM(870), SITE(9035), t14175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14176[] = {((d_11758 > 0.0) ? add(element(get(S37_11754, NM(288), SITE(9036)), 1.0), Value(2.0)) : Value((num(element(get(S37_11754, NM(288), SITE(9037)), 0.0)) - 2.0)))}; call(roll4_11759, undefined, t14176, uint32_t(1)); })});
co_return undefined;
}
Value w909(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g909(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28647
Value w925(const Call& c) { (void)c;     Value S37_11795 = c[0]; 
return ({ Obj* t14387 = object(5); copyInto(t14387, ({ const Value t14388 = S37_11795; ({ const Value t14389[] = {TX(653)}; invoke(t14388, NM(877), SITE(9202), t14389, uint32_t(1)); }); })); t14387->put(NM(115), Value(2.0)); t14387->put(NM(116), TX(1004)); t14387->put(NM(631), Value(1.0)); t14387->put(NM(623), TX(1005)); Value{t14387}; });
}
// function 28987
static Sleeper g993(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11924 = c[0]; 
Value a2_11925 = ({ const Value t15164 = S37_11924; ({ const Value t15165[] = {TX(699), TX(35)}; invoke(t15164, NM(888), SITE(9735), t15165, uint32_t(2)); }); }); Value b_11926 = ({ const Value t15166 = S37_11924; ({ const Value t15167[] = {TX(893), TX(32)}; invoke(t15166, NM(888), SITE(9736), t15167, uint32_t(2)); }); }); Value t_11927 = ({ const Value t15168 = S37_11924; ({ const Value t15169[] = {TX(1025), add(get(S37_11924, NM(0), SITE(9737)), Value(0.5)), add(get(S37_11924, NM(74), SITE(9738)), Value(0.03)), made(SHAPE(177), {TX(364)})}; invoke(t15168, NM(895), SITE(9739), t15169, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15170 = S37_11924; ({ const Value t15171[] = {({ const Value t15172 = a2_11925; ({ const Value t15173[] = {Value((num(get(S37_11924, NM(0), SITE(9740))) - 0.1)), get(S37_11924, NM(74), SITE(9741))}; invoke(t15172, NM(886), SITE(9742), t15173, uint32_t(2)); }); }), ({ const Value t15174 = b_11926; ({ const Value t15175[] = {add(get(S37_11924, NM(0), SITE(9743)), Value(0.5)), get(S37_11924, NM(74), SITE(9744))}; invoke(t15174, NM(886), SITE(9745), t15175, uint32_t(2)); }); })}; invoke(t15170, NM(232), SITE(9746), t15171, uint32_t(2)); }); })});
(void)({ const double t15176 = (-1.0); set(b_11926, NM(85), Value(t15176), SITE(9747)); t15176; });
(void)({ const Value t15178 = ({ const Value t15177 = TX(847); set(b_11926, NM(84), t15177, SITE(9748)); t15177; }); set(b_11926, NM(433), t15178, SITE(9749)); t15178; });
(void)({ const double t15179 = 1.0; set(a2_11925, NM(85), Value(t15179), SITE(9750)); t15179; });
{ double i_11928 = 0.0;
for (; (i_11928 < 4.0); (i_11928 = (i_11928 + 1.0))) {
{
(void)(co_await Each{({ const Value t15181 = S37_11924; ({ const Value t15182[] = {({ const Value t15183 = a2_11925; ({ const Value t15184[] = {TX(770), Value(5.0), made(SHAPE(92), {TX(762)})}; invoke(t15183, NM(890), SITE(9751), t15184, uint32_t(3)); }); }), ({ const Value t15185 = b_11926; ({ const Value t15186[] = {({ const Value t15187 = S37_11924; ({ const Value t15188[] = {TX(847), TX(991)}; invoke(t15187, NM(887), SITE(9752), t15188, uint32_t(2)); }); }), Value(5.0), made(SHAPE(92), {TX(674)})}; invoke(t15185, NM(890), SITE(9753), t15186, uint32_t(3)); }); })}; invoke(t15181, NM(232), SITE(9754), t15182, uint32_t(2)); }); })});
}
} }
(void)({ const double t15189 = 0.0; set(b_11926, NM(433), Value(t15189), SITE(9755)); t15189; });
(void)({ const Value t15190 = S37_11924; ({ const Value t15191[] = {TX(932), Value((-24.0)), b_11926}; invoke(t15190, NM(870), SITE(9756), t15191, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15192 = S37_11924; ({ const Value t15193[] = {({ const Value t15194 = a2_11925; ({ const Value t15195[] = {TX(797), Value(2.0)}; invoke(t15194, NM(890), SITE(9757), t15195, uint32_t(2)); }); }), ({ const Value t15196 = b_11926; ({ const Value t15197[] = {TX(166), Value(1.0)}; invoke(t15196, NM(890), SITE(9758), t15197, uint32_t(2)); }); })}; invoke(t15192, NM(232), SITE(9759), t15193, uint32_t(2)); }); })});
(void)({ const bool t15198 = true; set(t_11927, NM(896), Value(t15198), SITE(9760)); t15198; });
(void)(co_await Each{({ const Value t15199 = S37_11924; ({ const Value t15200[] = {({ const Value t15201 = a2_11925; ({ const Value t15202[] = {Value((-1.0))}; invoke(t15201, NM(892), SITE(9761), t15202, uint32_t(1)); }); }), ({ const Value t15203 = b_11926; ({ const Value t15204[] = {Value(1.0)}; invoke(t15203, NM(892), SITE(9762), t15204, uint32_t(1)); }); })}; invoke(t15199, NM(232), SITE(9763), t15200, uint32_t(2)); }); })});
co_return undefined;
}
Value w993(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g993(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29067
Value w1001(const Call& c) { (void)c;   const Value S37_11948 = c.fn->held_()[0];  Value a2_11950 = c[0]; Value i_11951 = c[1]; 
return ({ const Value t15371 = a2_11950; ({ const Value t15372[] = {({ Value t15373 = get(S37_11948, NM(0), SITE(9867)); add(t15373, Value((1.4 * (num(i_11951) - 1.0)))); }), ({ Value t15374 = get(S37_11948, NM(74), SITE(9868)); add(t15374, Value((0.06 * Jmod(num(i_11951), 2.0)))); })}; invoke(t15371, NM(886), SITE(9869), t15372, uint32_t(2)); }); });
}
// function 30106
static Sleeper g1123(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12231 = c[0]; 
(void)({ const bool t17612 = true; set(S37_12231, NM(263), Value(t17612), SITE(11385)); t17612; });
Value e_12232 = ({ const Value t17613 = S37_12231; ({ const Value t17614[] = {TX(1022), null, made(SHAPE(230), {Value((num(element(get(S37_12231, NM(288), SITE(11386)), 0.0)) - 5.0)), get(S37_12231, NM(74), SITE(11387)), Value(5.0)})}; invoke(t17613, NM(889), SITE(11388), t17614, uint32_t(3)); }); }); Value k_12233 = ({ const Value t17615 = S37_12231; ({ const Value t17616[] = {TX(1134), null, made(SHAPE(230), {Value((num(element(get(S37_12231, NM(288), SITE(11389)), 0.0)) - 8.0)), Value((num(get(S37_12231, NM(74), SITE(11390))) - 0.3)), Value(3.0)})}; invoke(t17615, NM(889), SITE(11391), t17616, uint32_t(3)); }); }); Value l_12234 = ({ const Value t17617[] = {S37_12231, TX(665), Value(3.0), TX(32)}; call(G.group2_923, undefined, t17617, uint32_t(4)); });
(void)({ const Value t17618 = S37_12231; ({ const Value t17619[] = {({ const Value t17620 = S37_12231; ({ Arr* t17621 = array(1); spread(t17621, ({ const Value t17622 = l_12234; ({ const Value t17623[] = {Value(function(w1124, "", 2, {S37_12231}, 2))}; invoke(t17622, NM(41), SITE(11392), t17623, uint32_t(1)); }); })); const Value t17621r = invoke(t17620, NM(232), SITE(11393), t17621->a, uint32_t(t17621->n)); keep(t17621); t17621r; }); })}; invoke(t17618, NM(283), SITE(11394), t17619, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17624 = S37_12231; ({ const Value t17625[] = {({ const Value t17626 = e_12232; ({ const Value t17627[] = {Value((num(get(S37_12231, NM(0), SITE(11395))) - 1.0)), get(S37_12231, NM(74), SITE(11396)), made(SHAPE(169), {Value(1.1)})}; invoke(t17626, NM(886), SITE(11397), t17627, uint32_t(3)); }); }), ({ const Value t17628 = k_12233; ({ const Value t17629[] = {Value((num(get(S37_12231, NM(0), SITE(11398))) - 4.4)), Value((num(get(S37_12231, NM(74), SITE(11399))) - 0.3)), made(SHAPE(169), {Value(1.1)})}; invoke(t17628, NM(886), SITE(11400), t17629, uint32_t(3)); }); })}; invoke(t17624, NM(232), SITE(11401), t17625, uint32_t(2)); }); })});
(void)({ const Value t17630 = S37_12231; ({ const Value t17631[] = {TX(1022), Value((-6.0)), e_12232}; invoke(t17630, NM(870), SITE(11402), t17631, uint32_t(3)); }); });
(void)({ const double t17632 = 0.7; set(e_12232, NM(727), Value(t17632), SITE(11403)); t17632; });
(void)({ const Value t17633 = S37_12231; ({ const Value t17634[] = {TX(964), Value((-16.0)), e_12232}; invoke(t17633, NM(870), SITE(11404), t17634, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17635 = S37_12231; ({ const Value t17636[] = {Value(6.0)}; invoke(t17635, NM(822), SITE(11405), t17636, uint32_t(1)); }); })});
(void)({ const double t17637 = 0.8; set(k_12233, NM(727), Value(t17637), SITE(11406)); t17637; });
(void)(co_await Each{({ const Value t17638 = S37_12231; ({ const Value t17639[] = {Value(5.0)}; invoke(t17638, NM(822), SITE(11407), t17639, uint32_t(1)); }); })});
(void)({ const double t17641 = ({ const double t17640 = 0.0; set(k_12233, NM(727), Value(t17640), SITE(11408)); t17640; }); set(e_12232, NM(727), Value(t17641), SITE(11409)); t17641; });
(void)({ const Value t17642 = S37_12231; ({ const Value t17643[] = {TX(1022), Value((-8.0)), e_12232}; invoke(t17642, NM(870), SITE(11410), t17643, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17644 = S37_12231; ({ Arr* t17645 = array(3); t17645->push(({ const Value t17646 = Value(function(w1126, "", 0, {e_12232, S37_12231}, 0)); call(t17646, undefined, nullptr, uint32_t(0)); })); t17645->push(({ const Value t17647 = Value(function(w1127, "", 0, {k_12233, S37_12231}, 0)); call(t17647, undefined, nullptr, uint32_t(0)); })); spread(t17645, ({ const Value t17648 = l_12234; ({ const Value t17649[] = {Value(function(w1128, "", 1, {S37_12231}, 2))}; invoke(t17648, NM(41), SITE(11411), t17649, uint32_t(1)); }); })); const Value t17645r = invoke(t17644, NM(232), SITE(11412), t17645->a, uint32_t(t17645->n)); keep(t17645); t17645r; }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30400
Value w1165(const Call& c) { (void)c;     Value a2_12309 = c[0]; 
return ({ const Value t18237 = TX(771); set(a2_12309, NM(84), t18237, SITE(11830)); t18237; });
}
// function 30692
Value w1193(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12393 = c[0]; Value i_12394 = c[1]; 
return ({ const Value t18721 = a2_12393; ({ const Value t18722[] = {Value(({ double t18723 = G.BOARD_901; (t18723 + (truthy(i_12394) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t18721, NM(886), SITE(12110), t18722, uint32_t(2)); }); });
}
// function 31057
Value w1236(const Call& c) { (void)c;     Value a2_12518 = c[0]; 
(void)({ const double t19546 = 0.0; set(a2_12518, NM(433), Value(t19546), SITE(12660)); t19546; });
(void)({ const Value t19547 = TX(48); set(a2_12518, NM(84), t19547, SITE(12661)); t19547; });
return undefined;
}
// function 31062
Value w1238(const Call& c) { (void)c;     Value a2_12520 = c[0]; 
return ({ const Value t19550 = a2_12520; ({ const Value t19551[] = {Value((-1.0))}; invoke(t19550, NM(892), SITE(12663), t19551, uint32_t(1)); }); });
}
// function 32940
static Sleeper g1318(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12818 = c[0]; 
const Value t21323 = listOf(({ const Value t21322[] = {S37_12818, TX(653), Value(2.0)}; call(G.group4_949, undefined, t21322, uint32_t(3)); })); Value a2_12819 = element(t21323, 0.0); Value b_12820 = element(t21323, 1.0);
(void)(co_await Each{({ const Value t21324 = S37_12818; ({ const Value t21325[] = {({ const Value t21326 = a2_12819; ({ const Value t21327[] = {add(get(S37_12818, NM(0), SITE(13774)), Value(0.5)), get(S37_12818, NM(74), SITE(13775)), G.slow2_948}; invoke(t21326, NM(886), SITE(13776), t21327, uint32_t(3)); }); }), ({ const Value t21328 = b_12820; ({ const Value t21329[] = {Value((num(get(S37_12818, NM(0), SITE(13777))) - 0.5)), get(S37_12818, NM(74), SITE(13778)), G.slow2_948}; invoke(t21328, NM(886), SITE(13779), t21329, uint32_t(3)); }); })}; invoke(t21324, NM(232), SITE(13780), t21325, uint32_t(2)); }); })});
(void)({ const double t21330 = 1.0; set(a2_12819, NM(85), Value(t21330), SITE(13781)); t21330; });
(void)({ const double t21331 = 1.0; set(b_12820, NM(85), Value(t21331), SITE(13782)); t21331; });
(void)(co_await Each{({ const Value t21332 = S37_12818; ({ const Value t21333[] = {({ const Value t21334 = b_12820; ({ const Value t21335[] = {TX(610), ({ const Value t21336 = S37_12818; ({ const Value t21337[] = {Value(6.0), Value(9.0)}; invoke(t21336, NM(86), SITE(13783), t21337, uint32_t(2)); }); }), made(SHAPE(92), {TX(609)})}; invoke(t21334, NM(890), SITE(13784), t21335, uint32_t(3)); }); }), ({ const Value t21338 = a2_12819; ({ const Value t21339[] = {TX(47), Value(6.0)}; invoke(t21338, NM(890), SITE(13785), t21339, uint32_t(2)); }); })}; invoke(t21332, NM(232), SITE(13786), t21333, uint32_t(2)); }); })});
(void)({ const double t21340 = (-1.0); set(a2_12819, NM(85), Value(t21340), SITE(13787)); t21340; });
(void)({ const double t21341 = (-1.0); set(b_12820, NM(85), Value(t21341), SITE(13788)); t21341; });
(void)(co_await Each{({ const Value t21342 = S37_12818; ({ const Value t21343[] = {({ const Value t21344 = a2_12819; ({ const Value t21345[] = {TX(673), ({ const Value t21346 = S37_12818; ({ const Value t21347[] = {Value(5.0), Value(8.0)}; invoke(t21346, NM(86), SITE(13789), t21347, uint32_t(2)); }); }), made(SHAPE(92), {TX(762)})}; invoke(t21344, NM(890), SITE(13790), t21345, uint32_t(3)); }); }), ({ const Value t21348 = b_12820; ({ const Value t21349[] = {TX(771), Value(5.0)}; invoke(t21348, NM(890), SITE(13791), t21349, uint32_t(2)); }); })}; invoke(t21342, NM(232), SITE(13792), t21343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21350 = S37_12818; ({ const Value t21351[] = {({ const Value t21352 = a2_12819; ({ const Value t21353[] = {TX(797), Value(1.6)}; invoke(t21352, NM(890), SITE(13793), t21353, uint32_t(2)); }); }), ({ const Value t21354 = b_12820; ({ const Value t21355[] = {TX(797), Value(1.6)}; invoke(t21354, NM(890), SITE(13794), t21355, uint32_t(2)); }); })}; invoke(t21350, NM(232), SITE(13795), t21351, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21356 = S37_12818; ({ const Value t21357[] = {({ const Value t21358 = a2_12819; ({ const Value t21359[] = {G.slow2_948}; invoke(t21358, NM(420), SITE(13796), t21359, uint32_t(1)); }); }), ({ const Value t21360 = b_12820; ({ const Value t21361[] = {G.slow2_948}; invoke(t21360, NM(420), SITE(13797), t21361, uint32_t(1)); }); })}; invoke(t21356, NM(232), SITE(13798), t21357, uint32_t(2)); }); })});
co_return undefined;
}
Value w1318(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1318(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32997
Value w1324(const Call& c) { (void)c;   const Value S37_12831 = c.fn->held_()[0];  Value a2_12838 = c[0]; 
return ({ const Value t21492 = a2_12838; ({ const Value t21493[] = {({ const Value t21494 = S37_12831; ({ const Value t21495[] = {TX(940), TX(797), TX(743), TX(771)}; invoke(t21494, NM(887), SITE(13888), t21495, uint32_t(4)); }); }), Value(2.6)}; invoke(t21492, NM(890), SITE(13889), t21493, uint32_t(2)); }); });
}
// function 38268
Value w1487(const Call& c) { (void)c;   const double x12_13789 = num(c.fn->held_()[0]); const double yc_13802 = num(c.fn->held_()[1]);  Value e_13820 = c[0]; 
return listed({listed({Value((x12_13789 - 1.5)), Value(yc_13802)}), listed({Value((x12_13789 + (num(e_13820) / 3.0))), Value((yc_13802 + 0.6))}), listed({add(Value(x12_13789), e_13820), Value((yc_13802 + (num(e_13820) / 3.0)))})});
}
// curve6 40749
Value f1500(Value pts3_13939, Value loop2_13940, Value go4_13889, Value p_13879) { 
Value n3_13941 = lengthOf(pts3_13939, SITE(16021));
if (!truthy(n3_13941)) {
return undefined;
}
Value m3_13943 = (truthy(loop2_13940) ? n3_13941 : Value((num(n3_13941) - 1.0)));

Value s2_13945 = element(pts3_13939, 0.0);
if (truthy(({ const Value t24380 = loop2_13940; !truthy(t24380) ? t24380 : get(s2_13945, NM(97), SITE(16022)); }))) {
{
Value e_13953 = f1501((num(n3_13941) - 1.0), loop2_13940, pts3_13939, n3_13941); double f3_13954 = ({ double t24383 = ({ Value t24381 = get(s2_13945, NM(33), SITE(16023)); (num(t24381) - num(get(e_13953, NM(33), SITE(16024)))); }); std::atan2(t24383, ({ Value t24382 = get(s2_13945, NM(0), SITE(16025)); (num(t24382) - num(get(e_13953, NM(0), SITE(16026)))); })); }); double g_13955 = (({ double t24386 = ({ Value t24384 = get(f1501(1.0, loop2_13940, pts3_13939, n3_13941), NM(33), SITE(16027)); (num(t24384) - num(get(s2_13945, NM(33), SITE(16028)))); }); std::atan2(t24386, ({ Value t24385 = get(f1501(1.0, loop2_13940, pts3_13939, n3_13941), NM(0), SITE(16029)); (num(t24385) - num(get(s2_13945, NM(0), SITE(16030)))); })); }) - f3_13954);
(void)({ Arr* t24387 = array(1); spread(t24387, ({ Value t24396 = f1501(1.0, loop2_13940, pts3_13939, n3_13941); f1502(s2_13945, t24396, ({ double t24394 = (num(get(s2_13945, NM(97), SITE(16031))) * std::fabs(std::tan((std::atan2(std::sin(g_13955), std::cos(g_13955)) / 2.0)))); double t24395 = (0.5 * ({ double t24390 = ({ Value t24388 = get(f1501(1.0, loop2_13940, pts3_13939, n3_13941), NM(0), SITE(16032)); (num(t24388) - num(get(s2_13945, NM(0), SITE(16033)))); }); Jhypot(t24390, ({ Value t24389 = get(f1501(1.0, loop2_13940, pts3_13939, n3_13941), NM(33), SITE(16034)); (num(t24389) - num(get(s2_13945, NM(33), SITE(16035)))); })); })); Jmin(Jmin(t24394, t24395), (0.5 * ({ double t24393 = ({ Value t24391 = get(e_13953, NM(0), SITE(16036)); (num(t24391) - num(get(s2_13945, NM(0), SITE(16037)))); }); Jhypot(t24393, ({ Value t24392 = get(e_13953, NM(33), SITE(16038)); (num(t24392) - num(get(s2_13945, NM(33), SITE(16039)))); })); }))); })); })); const Value t24387r = call(go4_13889, undefined, t24387->a, uint32_t(t24387->n)); keep(t24387); t24387r; });
}
} else {
(void)({ const Value t24397[] = {get(s2_13945, NM(0), SITE(16040)), get(s2_13945, NM(33), SITE(16041))}; call(go4_13889, undefined, t24397, uint32_t(2)); });
}
double i_13946 = 0.0;
if (truthy(({ const Value t24401 = ({ const Value t24398 = loop2_13940; !truthy(t24398) ? t24398 : Value(!truthy(get(s2_13945, NM(99), SITE(16042)))); }); !truthy(t24401) ? t24401 : Value(!truthy(({ const Value t24399 = pts3_13939; ({ const Value t24400[] = {Value(function(w1503, "", 1, {}, 2))}; invoke(t24399, NM(8), SITE(16043), t24400, uint32_t(1)); }); }))); }))) {
{
(void)f1493(p_13879, ({ Arr* t24402 = array(2); spread(t24402, pts3_13939); t24402->push(s2_13945); Value{t24402}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t24403 = loop2_13940; !truthy(t24403) ? t24403 : Value(!truthy(get(s2_13945, NM(99), SITE(16044)))); }))) {
{
while (!truthy(get(element(pts3_13939, i_13946), NM(99), SITE(16045)))) {
(i_13946 = (i_13946 + 1.0));
}
(void)({ const Value t24404 = p_13879; ({ const Value t24405[] = {get(element(pts3_13939, i_13946), NM(0), SITE(16046)), get(element(pts3_13939, i_13946), NM(33), SITE(16047))}; invoke(t24404, NM(139), SITE(16048), t24405, uint32_t(2)); }); });
}
}
{ Value e_13957 = add(Value(i_13946), m3_13943);
for (; less(Value(i_13946), e_13957, 0); ) {
{
Value a2_13958 = f1501(i_13946, loop2_13940, pts3_13939, n3_13941); Value b_13959 = f1501((i_13946 + 1.0), loop2_13940, pts3_13939, n3_13941); Value nxt_13960 = (truthy(({ const Value t24407 = loop2_13940; truthy(t24407) ? t24407 : Value(less(Value((i_13946 + 2.0)), n3_13941, 0)); })) ? f1501((i_13946 + 2.0), loop2_13940, pts3_13939, n3_13941) : null);
if (truthy(get(b_13959, NM(169), SITE(16049)))) {
{
(void)f1494(p_13879, a2_13958, b_13959);
(i_13946 = (i_13946 + 1.0));
continue;
}
}
if (truthy(({ const Value t24408 = get(a2_13958, NM(99), SITE(16050)); !truthy(t24408) ? t24408 : get(b_13959, NM(99), SITE(16051)); }))) {
{
if (truthy(({ const Value t24409 = get(b_13959, NM(97), SITE(16052)); !truthy(t24409) ? t24409 : nxt_13960; }))) {
{
double f3_13962 = ({ double t24412 = ({ Value t24410 = get(b_13959, NM(33), SITE(16053)); (num(t24410) - num(get(a2_13958, NM(33), SITE(16054)))); }); std::atan2(t24412, ({ Value t24411 = get(b_13959, NM(0), SITE(16055)); (num(t24411) - num(get(a2_13958, NM(0), SITE(16056)))); })); });
double g_13963 = (({ double t24415 = ({ Value t24413 = get(nxt_13960, NM(33), SITE(16057)); (num(t24413) - num(get(b_13959, NM(33), SITE(16058)))); }); std::atan2(t24415, ({ Value t24414 = get(nxt_13960, NM(0), SITE(16059)); (num(t24414) - num(get(b_13959, NM(0), SITE(16060)))); })); }) - f3_13962);
(void)(g_13963 = ({ double t24416 = std::sin(g_13963); std::atan2(t24416, std::cos(g_13963)); }));
double m4_13964 = ({ double t24424 = ({ Value t24417 = get(b_13959, NM(97), SITE(16061)); (num(t24417) * std::fabs(std::tan((g_13963 / 2.0)))); }); double t24425 = (0.5 * ({ double t24420 = ({ Value t24418 = get(b_13959, NM(0), SITE(16062)); (num(t24418) - num(get(a2_13958, NM(0), SITE(16063)))); }); Jhypot(t24420, ({ Value t24419 = get(b_13959, NM(33), SITE(16064)); (num(t24419) - num(get(a2_13958, NM(33), SITE(16065)))); })); })); Jmin(Jmin(t24424, t24425), (0.5 * ({ double t24423 = ({ Value t24421 = get(nxt_13960, NM(0), SITE(16066)); (num(t24421) - num(get(b_13959, NM(0), SITE(16067)))); }); Jhypot(t24423, ({ Value t24422 = get(nxt_13960, NM(33), SITE(16068)); (num(t24422) - num(get(b_13959, NM(33), SITE(16069)))); })); }))); }); const Value t24426 = listOf(f1502(b_13959, a2_13958, m4_13964)); Value x_13965 = element(t24426, 0.0); Value y_13966 = element(t24426, 1.0); const Value t24427 = listOf(f1502(b_13959, nxt_13960, m4_13964)); Value u_13967 = element(t24427, 0.0); Value v_13968 = element(t24427, 1.0);
(void)({ const Value t24428 = p_13879; ({ const Value t24429[] = {x_13965, y_13966}; invoke(t24428, NM(138), SITE(16070), t24429, uint32_t(2)); }); });
(void)({ Value t24430 = made(SHAPE(70), {x_13965, y_13966}); f1494(p_13879, t24430, made(SHAPE(287), {u_13967, v_13968, Value(std::tan((g_13963 / 4.0)))})); });
}
} else {
(void)({ const Value t24431 = p_13879; ({ const Value t24432[] = {get(b_13959, NM(0), SITE(16071)), get(b_13959, NM(33), SITE(16072))}; invoke(t24431, NM(138), SITE(16073), t24432, uint32_t(2)); }); });
}
(i_13946 = (i_13946 + 1.0));
continue;
}
}
Value run10_13961 = listed({a2_13958});
do {
(void)({ const Value t24433 = run10_13961; ({ const Value t24434[] = {f1501((i_13946 = (i_13946 + 1.0)), loop2_13940, pts3_13939, n3_13941)}; invoke(t24433, NM(5), SITE(16074), t24434, uint32_t(1)); }); });
} while ((less(Value(i_13946), e_13957, 0) && !truthy(get(f1501(i_13946, loop2_13940, pts3_13939, n3_13941), NM(99), SITE(16075)))));
(void)f1493(p_13879, run10_13961, undefined);
}
} }
return undefined;
}
// function 40904
Value w1518(const Call& c) { (void)c;     Value x_14083 = c[0]; 
return (truthy(({ const Value t24669[] = {x_14083}; call(global(NM(1039), SITE(16193)), undefined, t24669, uint32_t(1)); })) ? x_14083 : Value(num(x_14083)));
}
// surface 43645
Value f1667(Value K_15074, Value R3_15075) { Globals& G = *now_; 
const Value t27205 = K_15074; needObject(t27205); Value c2_15076 = get(t27205, NM(99), SITE(17963)); Value PX_15077 = get(t27205, NM(260), SITE(17964)); Value PY_15078 = get(t27205, NM(261), SITE(17965)); Value world_15079 = get(t27205, NM(90), SITE(17966)); Value css11_15080 = get(t27205, NM(188), SITE(17967)); Value mixc12_15081 = get(t27205, NM(189), SITE(17968)); Value L2_15082 = get(t27205, NM(190), SITE(17969)); Value smear_15083 = get(t27205, NM(343), SITE(17970)); Value WHITE30_15084 = get(t27205, NM(992), SITE(17971)); Value BLACK22_15085 = get(t27205, NM(993), SITE(17972)); Value H5_15086 = get(world_15079, NM(338), SITE(17973)); Value X02_15087 = get(R3_15075, NM(88), SITE(17974)); Value X12_15088 = get(R3_15075, NM(89), SITE(17975)); Value calm2_15089 = ({ const Value t27206[] = {Value((1.0 - (num(smear_15083) / 2.4)))}; call(G.clamp8_1173, undefined, t27206, uint32_t(1)); }); double shown3_15090 = (1.0 - (0.75 * num(({ const Value t27207[] = {Value(((num(({ const Value t27208 = get(K_15074, NM(300), SITE(17976)); truthy(t27208) ? t27208 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp8_1173, undefined, t27207, uint32_t(1)); })))); Value wet6_15091 = ({ const Value t27209[] = {({ const Value t27210 = get(get(K_15074, NM(91), SITE(17977)), NM(463), SITE(17978)); truthy(t27210) ? t27210 : Value(0.0); })}; call(G.clamp8_1173, undefined, t27209, uint32_t(1)); }); Value A3_15092 = ({ const Value t27211[] = {world_15079}; call(G.ageOf_1170, undefined, t27211, uint32_t(1)); }); Value near11_15093 = Value(function(w1668, "near11", 1, {world_15079}, 2)); Value far6_15094 = Value(function(w1669, "far6", 1, {world_15079}, 2)); Value all6_15096 = made(SHAPE(301), {Value(array()), Value(array())});
Value parts3_15097 = ({ const Value t27212 = A3_15092; ({ const Value t27213[] = {X02_15087, X12_15088}; invoke(t27212, NM(323), SITE(17979), t27213, uint32_t(2)); }); }); Value solid__15098 = ({ const Value t27214 = parts3_15097; ({ const Value t27215[] = {Value(function(w1671, "", 1, {}, 2))}; invoke(t27214, NM(4), SITE(17980), t27215, uint32_t(1)); }); });
for (Walk t27216(solid__15098); t27216.next();) { const Value t27217 = t27216.now(); needObject(t27217); Value a2_15106 = get(t27217, NM(100), SITE(17981)); Value b_15107 = get(t27217, NM(169), SITE(17982)); Value k_15108 = get(t27217, NM(107), SITE(17983));
if (({ Value t27221 = get(k_15108, NM(167), SITE(17984)); !equal(t27221, ({ Value t27219; t27219 = ({ const Value t27220 = get(G.R0_1180, NM(107), SITE(17985)); if (t27220.none()) goto L27218; get(t27220, NM(167), SITE(17986)); }); L27218: t27219; })); })) {
{
(void)({ const Value t27222 = c2_15076; invoke(t27222, NM(132), SITE(17987), nullptr, uint32_t(0)); });
(void)({ const Value t27223[] = {K_15074, R3_15075, a2_15106, b_15107, Value(function(w1673, "", 1, {near11_15093, world_15079}, 2)), Value(function(w1674, "", 1, {far6_15094, world_15079}, 2))}; call(G.piece_1178, undefined, t27223, uint32_t(6)); });
(void)({ const Value t27225 = ({ const Value t27224[] = {f1670(get(k_15108, NM(255), SITE(17988)), K_15074)}; call(css11_15080, undefined, t27224, uint32_t(1)); }); set(c2_15076, NM(49), t27225, SITE(17989)); t27225; });
(void)({ const Value t27226 = c2_15076; invoke(t27226, NM(134), SITE(17990), nullptr, uint32_t(0)); });
}
}
}
for (Walk t27227(({ const Value t27228 = world_15079; ({ const Value t27229[] = {X02_15087, X12_15088}; invoke(t27228, NM(377), SITE(17991), t27229, uint32_t(2)); }); })); t27227.next();) { Value t_15111 = t27227.now();
if (equal(get(t_15111, NM(20), SITE(17992)), TX(5))) {
(void)({ double t27230 = Jmax(num(X02_15087), num(get(t_15111, NM(100), SITE(17993)))); f1690(K_15074, R3_15075, t_15111, t27230, Jmin(num(X12_15088), num(get(t_15111, NM(169), SITE(17994))))); });
}
}
if ((shown3_15090 > 0.05)) {
{

Value fade_15113 = construct(global(NM(369), SITE(17995)), nullptr, uint32_t(0));
for (Walk t27231(({ const Value t27232 = A3_15092; ({ const Value t27233[] = {X02_15087, X12_15088}; invoke(t27232, NM(1111), SITE(17996), t27233, uint32_t(2)); }); })); t27231.next();) { Value q2_15132 = t27231.now();
if (({ Value t27234 = get(q2_15132, NM(1112), SITE(17997)); equal(t27234, ({ 0.0; undefined; })); })) {
{
(void)f1677(listed({q2_15132}), q2_15132, c2_15076, K_15074, R3_15075, PX_15077, css11_15080, shown3_15090, parts3_15097);
if (truthy(get(q2_15132, NM(459), SITE(17998)))) {
(void)({ const Value t27235 = get(all6_15096, NM(571), SITE(17999)); ({ const Value t27236[] = {listed({listed({get(q2_15132, NM(100), SITE(18000)), ({ const Value t27237 = q2_15132; ({ const Value t27238[] = {get(q2_15132, NM(100), SITE(18001))}; invoke(t27237, NM(1113), SITE(18002), t27238, uint32_t(1)); }); })}), listed({get(q2_15132, NM(169), SITE(18003)), ({ const Value t27239 = q2_15132; ({ const Value t27240[] = {get(q2_15132, NM(169), SITE(18004))}; invoke(t27239, NM(1113), SITE(18005), t27240, uint32_t(1)); }); })})})}; invoke(t27235, NM(5), SITE(18006), t27236, uint32_t(1)); }); });
}
}
} else {
{
Value k_15133 = get(q2_15132, NM(6), SITE(18007));
if (!truthy(({ const Value t27241 = fade_15113; ({ const Value t27242[] = {k_15133}; invoke(t27241, NM(10), SITE(18008), t27242, uint32_t(1)); }); }))) {
(void)({ const Value t27243 = fade_15113; ({ const Value t27244[] = {k_15133, Value(array())}; invoke(t27243, NM(150), SITE(18009), t27244, uint32_t(2)); }); });
}
(void)({ const Value t27247 = ({ const Value t27245 = fade_15113; ({ const Value t27246[] = {k_15133}; invoke(t27245, NM(147), SITE(18010), t27246, uint32_t(1)); }); }); ({ const Value t27248[] = {q2_15132}; invoke(t27247, NM(5), SITE(18011), t27248, uint32_t(1)); }); });
}
}
}
for (Walk t27249(({ const Value t27250 = fade_15113; invoke(t27250, NM(1114), SITE(18012), nullptr, uint32_t(0)); })); t27249.next();) { Value l_15134 = t27249.now();
(void)f1677(l_15134, element(l_15134, 0.0), c2_15076, K_15074, R3_15075, PX_15077, css11_15080, shown3_15090, parts3_15097);
}
for (Walk t27251(solid__15098); t27251.next();) { const Value t27252 = t27251.now(); needObject(t27252); Value a2_15135 = get(t27252, NM(100), SITE(18013)); Value b_15136 = get(t27252, NM(169), SITE(18014)); Value k_15137 = get(t27252, NM(107), SITE(18015));
if ((equal(get(k_15137, NM(20), SITE(18016)), TX(9)) && less(b_15136, a2_15135, 1))) {
(void)f1688(K_15074, R3_15075, a2_15135, b_15136, calm2_15089, near11_15093, far6_15094);
}
}
Value by2_15115 = construct(global(NM(369), SITE(18017)), nullptr, uint32_t(0)); Value lines2_15116 = construct(global(NM(369), SITE(18018)), nullptr, uint32_t(0)); double sm_15117 = (num(smear_15083) * 0.35); Value thin2_15118 = ({ const Value t27253[] = {Value((1.0 - (num(smear_15083) / 7.0))), Value(0.25)}; call(G.clamp8_1173, undefined, t27253, uint32_t(2)); });
{ double j_15138 = std::floor(({ double t27255 = (num(X02_15087) - 80.0); (t27255 / G.CELL7_1145); }));
for (; less(Value(({ double t27256 = j_15138; (t27256 * G.CELL7_1145); })), X12_15088, 0); (j_15138 = (j_15138 + 1.0))) {
for (Walk t27257(({ const Value t27258 = A3_15092; ({ const Value t27259[] = {Value(j_15138)}; invoke(t27258, NM(980), SITE(18019), t27259, uint32_t(1)); }); })); t27257.next();) { Value m3_15139 = t27257.now();
{
if (truthy(({ const Value t27263 = ({ const Value t27261 = get(m3_15139, NM(1115), SITE(18020)); truthy(t27261) ? t27261 : Value(({ Value t27260 = get(m3_15139, NM(169), SITE(18021)); less(t27260, Value((num(X02_15087) - 1.0)), 0); })); }); truthy(t27263) ? t27263 : Value(({ Value t27262 = get(m3_15139, NM(100), SITE(18022)); less(t27262, add(X12_15088, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_15139, NM(93), SITE(18023)), TX(1577))) {
{
Value a2_15140 = (truthy(get(m3_15139, NM(442), SITE(18026))) ? calm2_15089 : (truthy(get(m3_15139, NM(148), SITE(18025))) ? ({ const Value t27264[] = {Value((1.15 - (num(smear_15083) / ((2.2 * num(get(m3_15139, NM(148), SITE(18024)))) + 0.8))))}; call(G.clamp8_1173, undefined, t27264, uint32_t(1)); }) : thin2_15118));
if (less(a2_15140, Value(0.06), 0)) {
continue;
}
Value k_15141 = f1675(get(m3_15139, NM(100), SITE(18027)), parts3_15097); Value key7_15142 = ({ Value t27268 = add(({ Value t27267 = add(get(k_15141, NM(167), SITE(18028)), TX(470)); add(t27267, ({ const Value t27265 = get(m3_15139, NM(154), SITE(18029)); ({ const Value t27266[] = {Value(function(w1679, "", 1, {}, 2))}; invoke(t27265, NM(41), SITE(18030), t27266, uint32_t(1)); }); })); }), TX(470)); add(t27268, Value(Jround((num(a2_15140) * 6.0)))); });
Value g_15143 = ({ const Value t27269 = by2_15115; ({ const Value t27270[] = {key7_15142}; invoke(t27269, NM(147), SITE(18031), t27270, uint32_t(1)); }); });
if (!truthy(g_15143)) {
(void)({ const Value t27271 = by2_15115; ({ const Value t27272[] = {key7_15142, (g_15143 = (equal(get(k_15141, NM(9), SITE(18037)), TX(5)) ? made(SHAPE(302), {(less(element(get(m3_15139, NM(154), SITE(18032)), 0.0), Value(1.0), 0) ? BLACK22_15085 : WHITE30_15084), Value(({ double t27273 = (num(a2_15140) * std::fabs((1.0 - num(element(get(m3_15139, NM(154), SITE(18033)), 0.0))))); (t27273 * (less(element(get(m3_15139, NM(154), SITE(18034)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(302), {f1670(({ const Value t27274 = get(k_15141, NM(255), SITE(18035)); ({ const Value t27275[] = {Value(function(w1680, "", 2, {m3_15139}, 2))}; invoke(t27274, NM(41), SITE(18036), t27275, uint32_t(1)); }); }), K_15074), a2_15140, Value(array())})))}; invoke(t27271, NM(150), SITE(18038), t27272, uint32_t(2)); }); });
}
(void)({ const Value t27276 = get(g_15143, NM(156), SITE(18039)); ({ const Value t27277[] = {m3_15139}; invoke(t27276, NM(5), SITE(18040), t27277, uint32_t(1)); }); });
if (truthy(({ const bool t27278 = (less(get(m3_15139, NM(182), SITE(18041)), Value(0.5), 1) && !truthy(get(m3_15139, NM(123), SITE(18042)))); t27278 ? Value(t27278) : get(m3_15139, NM(123), SITE(18043)); }))) {
(void)({ const Value t27279 = get(all6_15096, NM(524), SITE(18044)); ({ const Value t27280[] = {m3_15139}; invoke(t27279, NM(5), SITE(18045), t27280, uint32_t(1)); }); });
}
}
} else {
{
Value a2_15147 = (truthy(get(m3_15139, NM(442), SITE(18046))) ? calm2_15089 : ({ const Value t27281[] = {Value((1.1 - (num(smear_15083) / 9.0)))}; call(G.clamp8_1173, undefined, t27281, uint32_t(1)); }));
if (less(a2_15147, Value(0.06), 0)) {
continue;
}
double px3_15148 = (({ Value t27282 = get(m3_15139, NM(32), SITE(18047)); (num(t27282) * num(get(K_15074, NM(154), SITE(18048)))); }) / 32.0); double wide4_15149 = ({ double t27283 = (truthy(get(m3_15139, NM(442), SITE(18049))) ? 0.95 : 0.7); Jmax(t27283, (truthy(get(m3_15139, NM(442), SITE(18050))) ? px3_15148 : (px3_15148 * 0.32))); }); Value key7_15150 = ({ Value t27284 = add(add(add(Value(Jround((num(element(get(m3_15139, NM(154), SITE(18051)), 0.0)) * 12.0))), TX(470)), Value(Jround((wide4_15149 * 4.0)))), TX(470)); add(t27284, Value(Jround((num(a2_15147) * 8.0)))); });
Value g_15151 = ({ const Value t27285 = lines2_15116; ({ const Value t27286[] = {key7_15150}; invoke(t27285, NM(147), SITE(18052), t27286, uint32_t(1)); }); });
if (!truthy(g_15151)) {
(void)({ const Value t27287 = lines2_15116; ({ const Value t27288[] = {key7_15150, (g_15151 = made(SHAPE(303), {element(get(m3_15139, NM(154), SITE(18053)), 0.0), Value(wide4_15149), Value((num(a2_15147) * Jmin(1.0, (truthy(get(m3_15139, NM(442), SITE(18054))) ? 1.0 : (0.45 + (px3_15148 * 0.32)))))), Value(array())}))}; invoke(t27287, NM(150), SITE(18055), t27288, uint32_t(2)); }); });
}
(void)({ const Value t27289 = get(g_15151, NM(156), SITE(18056)); ({ const Value t27290[] = {m3_15139}; invoke(t27289, NM(5), SITE(18057), t27290, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t27291(({ const Value t27292 = by2_15115; invoke(t27292, NM(1114), SITE(18058), nullptr, uint32_t(0)); })); t27291.next();) { Value g_15159 = t27291.now();
{
(void)({ const Value t27293 = c2_15076; invoke(t27293, NM(132), SITE(18059), nullptr, uint32_t(0)); });
for (Walk t27294(get(g_15159, NM(156), SITE(18060))); t27294.next();) { Value m3_15160 = t27294.now();
{
(void)f1681(m3_15160, sm_15117, c2_15076, PX_15077, PY_15078, H5_15086);
(void)({ const Value t27295 = c2_15076; invoke(t27295, NM(137), SITE(18061), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27297 = ({ const Value t27296[] = {get(g_15159, NM(99), SITE(18062)), Value((num(get(g_15159, NM(100), SITE(18063))) * shown3_15090))}; call(css11_15080, undefined, t27296, uint32_t(2)); }); set(c2_15076, NM(49), t27297, SITE(18064)); t27297; });
(void)({ const Value t27298 = c2_15076; invoke(t27298, NM(134), SITE(18065), nullptr, uint32_t(0)); });
if (less(wet6_15091, Value(0.2), 1)) {
{
(void)({ const Value t27299 = c2_15076; invoke(t27299, NM(132), SITE(18066), nullptr, uint32_t(0)); });
bool any2_15161 = false;
for (Walk t27300(get(g_15159, NM(156), SITE(18067))); t27300.next();) { Value m3_15162 = t27300.now();
if (truthy(get(m3_15162, NM(423), SITE(18068)))) {
{
(void)f1681(m3_15162, sm_15117, c2_15076, PX_15077, PY_15078, H5_15086);
(void)({ const Value t27301 = c2_15076; invoke(t27301, NM(137), SITE(18069), nullptr, uint32_t(0)); });
(void)(any2_15161 = true);
}
}
}
if (any2_15161) {
{
(void)({ const Value t27305 = ({ const Value t27302[] = {({ const Value t27303[] = {get(L2_15082, NM(238), SITE(18070)), WHITE30_15084, Value(0.1)}; call(mixc12_15081, undefined, t27303, uint32_t(3)); }), Value((({ double t27304 = (0.2 * num(wet6_15091)); (t27304 * num(get(g_15159, NM(100), SITE(18071)))); }) * shown3_15090))}; call(css11_15080, undefined, t27302, uint32_t(2)); }); set(c2_15076, NM(49), t27305, SITE(18072)); t27305; });
(void)({ const Value t27306 = c2_15076; invoke(t27306, NM(134), SITE(18073), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t27308 = less(calm2_15089, Value(0.12), 1); !t27308 ? Value(t27308) : ({ const Value t27307 = lengthOf(get(all6_15096, NM(571), SITE(18074)), SITE(18075)); truthy(t27307) ? t27307 : lengthOf(get(all6_15096, NM(524), SITE(18076)), SITE(18077)); }); }))) {
{
(void)({ const Value t27309 = c2_15076; invoke(t27309, NM(132), SITE(18078), nullptr, uint32_t(0)); });
for (Walk t27310(get(all6_15096, NM(571), SITE(18079))); t27310.next();) { Value p_15163 = t27310.now();
for (Walk t27311(({ const Value t27314 = p_15163; invoke(t27314, NM(3), SITE(18080), nullptr, uint32_t(0)); })); t27311.next();) { const Value t27312 = listOf(t27311.now()); Value i_15164 = element(t27312, 0.0); const Value t27313 = listOf(element(t27312, 1.0)); Value X_15165 = element(t27313, 0.0); Value o_15166 = element(t27313, 1.0);
(void)({ const Value t27315 = c2_15076; const Value t27316 = element(t27315, (truthy(i_15164) ? TX(87) : TX(88))); ({ const Value t27317[] = {({ const Value t27318[] = {X_15165, add(Value(G.OURS_33), o_15166)}; call(PX_15077, undefined, t27318, uint32_t(2)); }), f1672(X_15165, o_15166, PY_15078, H5_15086)}; call(t27316, t27315, t27317, uint32_t(2)); }); });
}
}
for (Walk t27319(get(all6_15096, NM(524), SITE(18081))); t27319.next();) { Value m3_15167 = t27319.now();
{
(void)f1681(m3_15167, sm_15117, c2_15076, PX_15077, PY_15078, H5_15086);
(void)({ const Value t27320 = c2_15076; invoke(t27320, NM(137), SITE(18082), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27322 = ({ const Value t27321[] = {BLACK22_15085, Value(((0.3 * num(calm2_15089)) * shown3_15090))}; call(css11_15080, undefined, t27321, uint32_t(2)); }); set(c2_15076, NM(131), t27322, SITE(18083)); t27322; });
(void)({ const double t27323 = 0.8; set(c2_15076, NM(135), Value(t27323), SITE(18084)); t27323; });
(void)({ const Value t27324 = c2_15076; invoke(t27324, NM(136), SITE(18085), nullptr, uint32_t(0)); });
}
}
for (Walk t27325(({ const Value t27326 = lines2_15116; invoke(t27326, NM(1114), SITE(18086), nullptr, uint32_t(0)); })); t27325.next();) { Value g_15168 = t27325.now();
{
(void)({ const Value t27327 = c2_15076; invoke(t27327, NM(132), SITE(18087), nullptr, uint32_t(0)); });
for (Walk t27328(get(g_15168, NM(156), SITE(18088))); t27328.next();) { Value m3_15169 = t27328.now();
(void)f1681(m3_15169, MISSING, c2_15076, PX_15077, PY_15078, H5_15086);
}
(void)({ const Value t27332 = ({ const Value t27329[] = {(less(get(g_15168, NM(154), SITE(18091)), Value(1.0), 1) ? ({ const Value t27330[] = {get(L2_15082, NM(195), SITE(18089)), WHITE30_15084, Value((0.4 * num(get(L2_15082, NM(223), SITE(18090)))))}; call(mixc12_15081, undefined, t27330, uint32_t(3)); }) : BLACK22_15085), Value((({ double t27331 = (std::fabs((1.0 - num(get(g_15168, NM(154), SITE(18092))))) * 0.85); (t27331 * num(get(g_15168, NM(100), SITE(18093)))); }) * shown3_15090))}; call(css11_15080, undefined, t27329, uint32_t(2)); }); set(c2_15076, NM(131), t27332, SITE(18094)); t27332; });
(void)({ const Value t27333 = get(g_15168, NM(32), SITE(18095)); set(c2_15076, NM(135), t27333, SITE(18096)); t27333; });
(void)({ const Value t27334 = c2_15076; invoke(t27334, NM(136), SITE(18097), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_15075, NM(95), SITE(18098))) || less(calm2_15089, Value(2.0), 0))) {
for (Walk t27335(solid__15098); t27335.next();) { const Value t27336 = t27335.now(); needObject(t27336); Value a2_15170 = get(t27336, NM(100), SITE(18099)); Value b_15171 = get(t27336, NM(169), SITE(18100)); Value k_15172 = get(t27336, NM(107), SITE(18101));
{
Value Q_15173 = ({ const Value t27337 = world_15079; ({ const Value t27338[] = {Value((num(add(a2_15170, b_15171)) / 2.0))}; invoke(t27337, NM(87), SITE(18102), t27338, uint32_t(1)); }); }); double n3_15174 = std::floor(num(add(get(Q_15173, NM(86), SITE(18103)), Value(0.02)))); double m3_15175 = std::floor(num(add(get(Q_15173, NM(191), SITE(18104)), Value(0.02)))); bool pale2_15176 = (equal(get(k_15172, NM(9), SITE(18105)), TX(9)) || equal(get(k_15172, NM(9), SITE(18106)), TX(1578)));
if (less(get(k_15172, NM(513), SITE(18107)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t27339 = c2_15076; invoke(t27339, NM(132), SITE(18108), nullptr, uint32_t(0)); });
{ double l_15180 = 0.0;
for (; (l_15180 < (n3_15174 + m3_15175)); (l_15180 = (l_15180 + 1.0))) {
for (Walk t27341(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t27341.next();) { Value e_15181 = t27341.now();
{
Value z_15182 = f1683(l_15180, n3_15174, world_15079);
(void)({ const Value t27342[] = {K_15074, R3_15075, a2_15170, b_15171, Value(function(w1686, "", 1, {z_15182, e_15181}, 2)), Value(function(w1687, "", 1, {z_15182, e_15181}, 2))}; call(G.piece_1178, undefined, t27342, uint32_t(6)); });
}
}
} }
(void)({ const Value t27344 = ({ const Value t27343[] = {(pale2_15176 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_15085), Value((((pale2_15176 ? 0.11 : 0.085) * num(get(k_15172, NM(513), SITE(18109)))) * shown3_15090))}; call(css11_15080, undefined, t27343, uint32_t(2)); }); set(c2_15076, NM(49), t27344, SITE(18110)); t27344; });
(void)({ const Value t27345 = c2_15076; invoke(t27345, NM(134), SITE(18111), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 43916
Value w1719(const Call& c) { (void)c;     Value q2_15384 = c[0]; 
return Value(less(get(q2_15384, NM(160), SITE(18356)), Value(0.5), 2));
}
// function 48792
Value w1850(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16646 = c.fn->held_()[0];  Value o_16834 = c[0]; 
return ({ const Value t30222[] = {({ const Value t30223 = L2_16646; ({ const Value t30224[] = {o_16834}; invoke(t30223, NM(229), SITE(19528), t30224, uint32_t(1)); }); }), ({ const Value t30225[] = {({ const Value t30226 = L2_16646; ({ const Value t30227[] = {o_16834}; invoke(t30226, NM(180), SITE(19529), t30227, uint32_t(1)); }); }), get(L2_16646, NM(207), SITE(19530)), Value(0.34)}; call(G.mixc_1313, undefined, t30225, uint32_t(3)); }), Value((0.85 * num(get(L2_16646, NM(1288), SITE(19531)))))}; call(G.mixc_1313, undefined, t30222, uint32_t(3)); });
}
// forest 50828
Value w1905(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17120 = c.fn->held_()[0]; Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_17270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B8_17271 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_17213 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_17200 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_17121 = c.fn->held_()[17]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_17643 = c[0]; Value z_17644 = c[1]; Value i0_17645 = c[2]; Value N8_17646 = c[3]; Value x02_17647 = c[4]; const Value t32597 = listOf(c[5]); Value lo_17648 = element(t32597, 0.0); Value hi_17649 = element(t32597, 1.0); Value col_17650 = element(t32597, 2.0); 
bool any2_17651 = false;
Value T5_17652 = Value(array()); Value U2_17653 = Value(array());
{ double i_17654 = 0.0;
for (; less(Value(i_17654), N8_17646, 0); (i_17654 = (i_17654 + 1.0))) {
{
Value j_17655 = add(i0_17645, Value(i_17654)); Value q2_17656 = ({ const Value t32599[] = {get(world_17120, NM(72), SITE(21172)), add(Value(760.0), n3_17643), Value((num(j_17655) / 9.0))}; call(G.noise_30, undefined, t32599, uint32_t(3)); }); Value g_17657 = ({ const Value t32600[] = {get(world_17120, NM(72), SITE(21173)), add(Value(770.0), n3_17643), Value((num(j_17655) / 23.0))}; call(G.noise_30, undefined, t32600, uint32_t(3)); }); double top2_17658 = f2095(({ Value t32602 = add(hi_17649, Value((110.0 * num(q2_17656)))); add(t32602, Value((34.0 * (num(({ const Value t32601[] = {get(world_17120, NM(72), SITE(21174)), Value(772.0), j_17655, n3_17643}; call(G.hash_29, undefined, t32601, uint32_t(4)); })) - 0.5)))); }), z_17644, yh_17147, H0_17144, f3_17139, dz_17131);
(void)({ double t32605 = i_17654; ({ const double t32604 = ({ Value t32603 = element(Y_17270->v, i_17654); Jmax(num(t32603), Jmin(top2_17658, num(element(B8_17271->v, i_17654)))); }); put(T5_17652, Value(t32605), Value(t32604)); t32604; }); });
(void)({ double t32618 = i_17654; ({ const double t32617 = ({ Value t32616 = element(T5_17652, i_17654); Jmax(num(t32616), num(({ Value t32615 = element(T5_17652, i_17654); add(t32615, Value(({ double t32614 = ({ double t32612 = ({ double t32611 = f2095(Value(({ Value t32610 = ({ Value t32608 = add(lo_17648, Value((46.0 * num(({ const Value t32606[] = {get(world_17120, NM(72), SITE(21175)), add(Value(774.0), n3_17643), Value((num(j_17655) / 5.3))}; call(G.noise_30, undefined, t32606, uint32_t(3)); }))))); add(t32608, Value((22.0 * (num(({ const Value t32607[] = {get(world_17120, NM(72), SITE(21176)), Value(775.0), j_17655, n3_17643}; call(G.hash_29, undefined, t32607, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t32610), num(({ Value t32609 = add(f1906((((num(j_17655) * G.STEP7_1381) * num(z_17644)) / num(f3_17139->v)), world_17120), Value(14.0)); add(t32609, Value((60.0 * num(g_17657)))); }))); })), z_17644, yh_17147, H0_17144, f3_17139, dz_17131); Jmin(t32611, num(element(B8_17271->v, i_17654))); }); (t32612 - num(element(T5_17652, i_17654))); }); (t32614 * (1.0 - num(({ const Value t32613[] = {g_17657, Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t32613, uint32_t(3)); })))); }))); }))); }); put(U2_17653, Value(t32618), Value(t32617)); t32617; }); });
if (({ Value t32619 = element(U2_17653, i_17654); less(t32619, add(element(T5_17652, i_17654), Value(1.0)), 1); })) {
(void)(any2_17651 = true);
}
}
} }
if (!any2_17651) {
return undefined;
}
(void)({ const Value t32620 = c2_17118->v; invoke(t32620, NM(132), SITE(21177), nullptr, uint32_t(0)); });
{ double i_17659 = 0.0;
for (; less(Value(i_17659), N8_17646, 0); (i_17659 = (i_17659 + 1.0))) {
{
Value x_17660 = add(x02_17647, Value(({ double t32622 = i_17659; (t32622 * num(SP_17213->v)); }))); double t_17661 = (({ Value t32623 = element(U2_17653, i_17659); less(t32623, add(element(T5_17652, i_17659), Value(1.5)), 1); }) ? (truthy(double(i32(i_17659) & i32(1.0))) ? 1.6 : 0.0) : 0.0);
if (truthy(i_17659)) { (void)({ const Value t32624 = c2_17118->v; ({ const Value t32625[] = {x_17660, Value((num(element(T5_17652, i_17659)) - t_17661))}; invoke(t32624, NM(138), SITE(21178), t32625, uint32_t(2)); }); });
 } else { (void)({ const Value t32626 = c2_17118->v; ({ const Value t32627[] = {x_17660, element(T5_17652, i_17659)}; invoke(t32626, NM(139), SITE(21179), t32627, uint32_t(2)); }); });
 }
}
} }
{ double i_17662 = (num(N8_17646) - 1.0);
for (; (i_17662 >= 0.0); (i_17662 = (i_17662 - 1.0))) {
(void)({ const Value t32629 = c2_17118->v; ({ const Value t32630[] = {add(x02_17647, Value(({ double t32631 = i_17662; (t32631 * num(SP_17213->v)); }))), element(U2_17653, i_17662)}; invoke(t32629, NM(138), SITE(21180), t32630, uint32_t(2)); }); });
} }
(void)({ const Value t32632 = c2_17118->v; invoke(t32632, NM(137), SITE(21181), nullptr, uint32_t(0)); });
(void)({ Value t32637 = c2_17118->v; ({ const Value t32636 = ({ const Value t32633[] = {f2114(z_17644, f2110(({ const Value t32634 = L2_17171->v; ({ const Value t32635[] = {col_17650}; invoke(t32634, NM(229), SITE(21182), t32635, uint32_t(1)); }); }), Value(0.5), snowy7_17200, white2_17165), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), Value(0.9)}; call(G.css_1312, undefined, t32633, uint32_t(2)); }); set(t32637, NM(49), t32636, SITE(21183)); t32636; }); });
(void)({ const Value t32638 = c2_17118->v; invoke(t32638, NM(134), SITE(21184), nullptr, uint32_t(0)); });
return undefined;
}
// function 51397
Value w1952(const Call& c) { (void)c;     Value w2_18008 = c[0]; 
return get(w2_18008, NM(179), SITE(21703));
}
// h5 52177
Value f1992(double n3_18360, Value world_17120, Value i_18353) { Globals& G = *now_; 
return ({ const Value t34726[] = {get(world_17120, NM(72), SITE(22378)), Value((975.0 + n3_18360)), i_18353}; call(G.hash_29, undefined, t34726, uint32_t(3)); });
}
// shines 53192
Value f2075(Value q2_18888, Value T__18873, Box* L2_17171, Value z_18857, Box* airy2_17209, Value st4_17121, Box* here3_17142, Box* tone3_17211, Value o_18856, Box* ground4_17204) { Globals& G = *now_; 
Value b_18889 = f2071(q2_18888, L2_17171, z_18857, airy2_17209, st4_17121, here3_17142); Value l_18890 = listed({made(SHAPE(387), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t36223[] = {({ const Value t36224[] = {b_18889, f2071(f2070(TX(252), tone3_17211, z_18857, L2_17171, o_18856, ground4_17204, airy2_17209, st4_17121, here3_17142), L2_17171, z_18857, airy2_17209, st4_17121, here3_17142), Value(0.55)}; call(G.mixc_1313, undefined, t36224, uint32_t(3)); })}; call(G.css_1312, undefined, t36223, uint32_t(1)); })})});
if (truthy(T__18873)) {
(void)({ const Value t36225 = l_18890; ({ const Value t36226[] = {made(SHAPE(388), {get(T__18873, NM(0), SITE(23281)), get(T__18873, NM(33), SITE(23282)), get(T__18873, NM(107), SITE(23283)), ({ const Value t36227[] = {({ const Value t36228[] = {b_18889, ({ const Value t36229[] = {get(T__18873, NM(99), SITE(23284))}; call(G.hex2_1311, undefined, t36229, uint32_t(1)); }), Value(0.55)}; call(G.mixc_1313, undefined, t36228, uint32_t(3)); })}; call(G.css_1312, undefined, t36227, uint32_t(1)); })})}; invoke(t36225, NM(5), SITE(23285), t36226, uint32_t(1)); }); });
}
return l_18890;
}
// PY 49890
double f2095(Value H5_19096, Value z_19097, Box* yh_17147, Box* H0_17144, Box* f3_17139, Box* dz_17131) { 
return (num(yh_17147->v) - ({ double t36682 = ((num(H5_19096) - num(H0_17144->v)) * num(f3_17139->v)); (t36682 / num(add(z_19097, dz_17131->v))); }));
}
Value w2095(const Call& c) { (void)c; Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2095(c[0], c[1], yh_17147, H0_17144, f3_17139, dz_17131)); }
// open10 50519
Value f2163(Value k2_19326, Box* land_17136, Box* n3_19299, Box* f3_17139, double i0_19302, Value R3_19305, Value lv_19323) { 
Value q2_19327 = ({ const Value t36990 = land_17136->v; ({ const Value t36991[] = {n3_19299->v, f3_17139->v, add(Value(i0_19302), k2_19326)}; invoke(t36990, NM(1345), SITE(23711), t36991, uint32_t(3)); }); });
return ({ const Value t36993 = element(get(R3_19305, NM(434), SITE(23712)), q2_19327); !truthy(t36993) ? t36993 : Value(({ Value t36992 = element(get(R3_19305, NM(155), SITE(23713)), q2_19327); less(t36992, add(lv_19323, Value(0.1)), 0); })); });
}
Value w2163(const Call& c) { (void)c; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_19299 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_19302 = num(c.fn->held_()[3]); const Value R3_19305 = c.fn->held_()[4]; const Value lv_19323 = c.fn->held_()[5]; return Value(f2163(c[0], land_17136, n3_19299, f3_17139, i0_19302, R3_19305, lv_19323)); }
// great 58914
Value f2350(Value K_20597, Value zr_20598) { Globals& G = *now_; 
if (truthy(get(K_20597, NM(1494), SITE(25233)))) {
return undefined;
}
for (Walk t39347(get(K_20597, NM(173), SITE(25234))); t39347.next();) { Value t_20599 = t39347.now();
if ((equal(get(t_20599, NM(9), SITE(25235)), TX(97)) && !truthy(get(t_20599, NM(1115), SITE(25236))))) {
for (Walk t39348(({ const Value t39349[] = {K_20597, t_20599}; call(G.greats_1659, undefined, t39349, uint32_t(2)); })); t39348.next();) { Value q2_20600 = t39348.now();
{
if ((equal(zr_20598, Value(480.0)) ? less(get(q2_20600, NM(74), SITE(25237)), Value(260.0), 0) : less(get(q2_20600, NM(74), SITE(25238)), Value(260.0), 3))) {
continue;
}
double m3_20601 = ({ Value t39351 = get(K_20597, NM(154), SITE(25239)); (num(t39351) / num(({ Value t39350 = get(q2_20600, NM(74), SITE(25240)); add(t39350, get(K_20597, NM(249), SITE(25241))); }))); }); Value X_20602 = ({ const Value t39352 = K_20597; ({ const Value t39353[] = {get(q2_20600, NM(81), SITE(25242)), get(q2_20600, NM(74), SITE(25243))}; invoke(t39352, NM(260), SITE(25244), t39353, uint32_t(2)); }); }); double wide4_20603 = (num(add(({ Value t39354 = G.HALF2_1657; element(t39354, get(q2_20600, NM(140), SITE(25245))); }), Value(20.0))) * m3_20601);
if ((less(X_20602, Value((num(get(get(K_20597, NM(204), SITE(25246)), NM(0), SITE(25247))) - wide4_20603)), 0) || less(X_20602, add(get(K_20597, NM(264), SITE(25248)), Value(wide4_20603)), 1))) {
continue;
}
(void)({ const Value t39355 = get(get(get(K_20597, NM(90), SITE(25249)), NM(62), SITE(25250)), NM(1326), SITE(25251)); const Value t39356 = element(t39355, get(q2_20600, NM(140), SITE(25252))); ({ const Value t39357[] = {K_20597, q2_20600, made(SHAPE(29), {X_20602, add(({ const Value t39358 = K_20597; ({ const Value t39359[] = {({ const Value t39360 = get(K_20597, NM(62), SITE(25253)); ({ const Value t39361[] = {get(q2_20600, NM(81), SITE(25254)), get(q2_20600, NM(74), SITE(25255))}; invoke(t39360, NM(6), SITE(25256), t39361, uint32_t(2)); }); }), get(q2_20600, NM(74), SITE(25257))}; invoke(t39358, NM(261), SITE(25258), t39359, uint32_t(2)); }); }), Value(1.0)), Value(m3_20601), ({ const Value t39362[] = {K_20597, get(q2_20600, NM(74), SITE(25259))}; call(G.near23_1502, undefined, t39362, uint32_t(2)); }), ({ const Value t39363 = K_20597; ({ const Value t39364[] = {({ const Value t39365 = K_20597; ({ const Value t39366[] = {get(K_20597, NM(195), SITE(25260)), get(get(K_20597, NM(190), SITE(25261)), NM(238), SITE(25262)), ({ const Value t39367 = K_20597; ({ const Value t39368[] = {get(q2_20600, NM(74), SITE(25263))}; invoke(t39367, NM(256), SITE(25264), t39368, uint32_t(1)); }); })}; invoke(t39365, NM(189), SITE(25265), t39366, uint32_t(3)); }); }), Value(0.7)}; invoke(t39363, NM(188), SITE(25266), t39364, uint32_t(2)); }); }), Value(function(w2351, "r", 1, {q2_20600}, 2))})}; call(t39356, t39355, t39357, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// hall2 67125
Value f2534(double a2_21892, double b_21893, double h4_21894, double n3_21895, Value P14_21866, Value K_21865, Value L2_21873, Value r_21867, bool big3_21880, Value mat5_21868, Value q22_21878, Value i_21869) { Globals& G = *now_; 
(void)({ const Value t42205 = P14_21866; ({ const Value t42206[] = {Value(a2_21892), Value(0.15), Value(b_21893), Value(h4_21894), ({ const Value t42207 = K_21865; ({ const Value t42208[] = {({ const Value t42209 = K_21865; ({ const Value t42210[] = {({ const Value t42211 = L2_21873; ({ const Value t42212[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t42211, NM(229), SITE(27026), t42212, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t42217 = (0.72 * num(get(L2_21873, NM(179), SITE(27027)))); (t42217 * num(({ const Value t42213 = L2_21873; ({ const Value t42214[] = {({ const Value t42215[] = {Value((30.0 + n3_21895))}; call(r_21867, undefined, t42215, uint32_t(1)); }), ({ const Value t42216[] = {Value((33.0 + n3_21895))}; call(r_21867, undefined, t42216, uint32_t(1)); })}; invoke(t42213, NM(231), SITE(27028), t42214, uint32_t(2)); }); }))); }))}; invoke(t42209, NM(189), SITE(27029), t42210, uint32_t(3)); }); })}; invoke(t42207, NM(188), SITE(27030), t42208, uint32_t(1)); }); })}; invoke(t42205, NM(204), SITE(27031), t42206, uint32_t(5)); }); });
if (big3_21880) {
{
(void)({ const Value t42218 = P14_21866; ({ const Value t42219[] = {Value(a2_21892), Value(0.15), Value((b_21893 * 0.16)), Value(h4_21894), ({ const Value t42220[] = {({ const Value t42221 = q22_21878; ({ const Value t42222[] = {Value(function(w2535, "", 1, {}, 2))}; invoke(t42221, NM(41), SITE(27032), t42222, uint32_t(1)); }); })}; call(mat5_21868, undefined, t42220, uint32_t(1)); })}; invoke(t42218, NM(204), SITE(27033), t42219, uint32_t(5)); }); });
(void)({ const Value t42223 = P14_21866; ({ const Value t42224[] = {Value((a2_21892 + (b_21893 * 0.84))), Value(0.15), Value((b_21893 * 0.16)), Value(h4_21894), ({ const Value t42225[] = {({ const Value t42226 = q22_21878; ({ const Value t42227[] = {Value(function(w2536, "", 1, {}, 2))}; invoke(t42226, NM(41), SITE(27034), t42227, uint32_t(1)); }); })}; call(mat5_21868, undefined, t42225, uint32_t(1)); })}; invoke(t42223, NM(204), SITE(27035), t42224, uint32_t(5)); }); });
{ double e_21898 = 0.0;
for (; (e_21898 < 3.0); (e_21898 = (e_21898 + 1.0))) {
(void)({ const Value t42229 = P14_21866; ({ const Value t42230[] = {Value((a2_21892 + (b_21893 * (0.24 + (0.2 * e_21898))))), Value(0.2), Value((b_21893 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t42231[] = {i_21869, Value(e_21898), Value(n3_21895)}; call(G.hash_29, undefined, t42231, uint32_t(3)); }))))), ({ const Value t42232[] = {({ Value t42233 = G.CLOTHS_1879; element(t42233, Jmod(double(i32(num(add(Value(((e_21898 * 3.0) + n3_21895)), i_21869))) & i32(1023.0)), 10.0)); })}; call(mat5_21868, undefined, t42232, uint32_t(1)); }), Value(false)}; invoke(t42229, NM(204), SITE(27036), t42230, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 69550
Value w2619(const Call& c) { (void)c;     Value e_22530 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_22530) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_22530) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_22530) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_22530) / 6.0) * M_PI)))))})});
}
// function 70122
Value w2651(const Call& c) { (void)c;     Value q2_22852 = c[0]; 
return ({ const Value t44180 = get(q2_22852, NM(1531), SITE(28227)); truthy(t44180) ? t44180 : Value(0.0); });
}
// function 70500
Value w2679(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23118 = num(c.fn->held_()[0]); const double D9_23120 = num(c.fn->held_()[1]);  Value __23121 = c[0]; Value e_23122 = c[1]; 
return listed({listed({Value((((-h4_23118) + 2.0) + ((num(e_23122) * (G.STOPS_2009 - 4.0)) / 8.0))), Value((D9_23120 + 1.2))}), listed({Value((((-h4_23118) + 2.0) + ((num(e_23122) * (G.STOPS_2009 - 4.0)) / 8.0))), Value(((D9_23120 + 5.9) + (std::sin(((num(e_23122) / 8.0) * M_PI)) * 1.0)))})});
}
// deco 77817
bool f2774(double X_24003, Value world_23985) { 
return equal(get(({ const Value t46570 = world_23985; ({ const Value t46571[] = {Value(X_24003), Value(12.0)}; invoke(t46570, NM(6), SITE(29596), t46571, uint32_t(2)); }); }), NM(348), SITE(29597)), TX(1912));
}
// function 77840
Value w2782(const Call& c) { (void)c;   const double X_24030 = num(c.fn->held_()[0]);  Value q2_24038 = c[0]; 
return Value(((equal(get(q2_24038, NM(9), SITE(29629)), TX(97)) && less(Value(X_24030), add(get(q2_24038, NM(81), SITE(29630)), Value(60.0)), 1)) && (X_24030 < (num(get(q2_24038, NM(82), SITE(29631))) - 90.0))));
}
// function 81732
Value w2866(const Call& c) { (void)c;   const Value eager_24721 = c.fn->held_()[0]; Box* S37_24718 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_24802 = c[0]; Value k_24803 = c[1]; 
return ({ const Value t48631 = ({ const Value t48630 = m3_24802; !truthy(t48630) ? t48630 : Value(f2862(k_24803, S37_24718)); }); !truthy(t48631) ? t48631 : Value(less(element(eager_24721, k_24803), Value(5.0), 0)); });
}
// sunLamps 83450
Value f2909(Value K_25115, Value Q_25116, double z_25117, double cell3_25118, Value day17_25119, double len_25120) { Globals& G = *now_; if (missing(len_25120)) len_25120 = 0.56; 
if (truthy(get(K_25115, NM(1557), SITE(31086)))) {
return undefined;
}
const Value t49168 = listOf(({ const Value t49167[] = {K_25115, Value(z_25117), Value(cell3_25118)}; call(G.span3_2414, undefined, t49167, uint32_t(3)); })); Value x02_25121 = element(t49168, 0.0); Value x12_25122 = element(t49168, 1.0); const Value t49169 = K_25115; needObject(t49169); Value c2_25123 = get(t49169, NM(99), SITE(31087)); Value col_25124 = ({ const Value t49170 = K_25115; ({ const Value t49171[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_25119}; invoke(t49170, NM(189), SITE(31088), t49171, uint32_t(3)); }); }); double a2_25125 = (0.25 + (0.75 * num(day17_25119)));
{ double i_25126 = std::floor((num(x02_25121) / cell3_25118));
for (; ({ double t49173 = i_25126; (t49173 <= std::ceil((num(x12_25122) / cell3_25118))); }); (i_25126 = (i_25126 + 1.0))) {
{
double X_25127 = (i_25126 * cell3_25118); double R3_25128 = (({ Value t49180 = ({ const Value t49174 = Q_25116; ({ const Value t49175[] = {Value(X_25127), Value(z_25117)}; invoke(t49174, NM(209), SITE(31089), t49175, uint32_t(2)); }); }); Value t49181 = ({ const Value t49176 = Q_25116; ({ const Value t49177[] = {Value((X_25127 + (cell3_25118 * len_25120))), Value(z_25117)}; invoke(t49176, NM(209), SITE(31090), t49177, uint32_t(2)); }); }); Jmin(Jmin(num(t49180), num(t49181)), num(({ const Value t49178 = Q_25116; ({ const Value t49179[] = {Value((X_25127 + ((cell3_25118 * len_25120) / 2.0))), Value(z_25117)}; invoke(t49178, NM(209), SITE(31091), t49179, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_25128 < 30.0)) {
continue;
}
Value xa_25129 = ({ const Value t49182 = K_25115; ({ const Value t49183[] = {Value(X_25127), Value(z_25117)}; invoke(t49182, NM(260), SITE(31092), t49183, uint32_t(2)); }); }); Value xb_25130 = ({ const Value t49184 = K_25115; ({ const Value t49185[] = {Value((X_25127 + (cell3_25118 * len_25120))), Value(z_25117)}; invoke(t49184, NM(260), SITE(31093), t49185, uint32_t(2)); }); }); Value y_25131 = ({ const Value t49186 = K_25115; ({ const Value t49187[] = {add(({ const Value t49188 = Q_25116; ({ const Value t49189[] = {Value(X_25127)}; invoke(t49188, NM(336), SITE(31094), t49189, uint32_t(1)); }); }), Value(R3_25128)), Value(z_25117)}; invoke(t49186, NM(261), SITE(31095), t49187, uint32_t(2)); }); }); double h4_25132 = Jmax(1.4, ({ double t49190 = (3.0 * num(get(K_25115, NM(154), SITE(31096)))); (t49190 / num(add(Value(z_25117), get(K_25115, NM(249), SITE(31097))))); }));
if (less(y_25131, Value((num(get(get(K_25115, NM(204), SITE(31098)), NM(33), SITE(31099))) - 60.0)), 0)) {
continue;
}
double r_25133 = (26.0 + (9000.0 / (z_25117 + 90.0))); Value g_25134 = ({ const Value t49191 = c2_25123; ({ const Value t49192[] = {Value(0.0), Value((num(y_25131) - (r_25133 * 0.3))), Value(0.0), add(y_25131, Value(r_25133))}; invoke(t49191, NM(225), SITE(31100), t49192, uint32_t(4)); }); });
(void)({ const Value t49193 = g_25134; ({ const Value t49194[] = {Value(0.0), ({ const Value t49195 = K_25115; ({ const Value t49196[] = {col_25124, Value(0.0)}; invoke(t49195, NM(188), SITE(31101), t49196, uint32_t(2)); }); })}; invoke(t49193, NM(226), SITE(31102), t49194, uint32_t(2)); }); });
(void)({ const Value t49197 = g_25134; ({ const Value t49198[] = {Value(0.24), ({ const Value t49199 = K_25115; ({ const Value t49200[] = {col_25124, Value((0.34 * a2_25125))}; invoke(t49199, NM(188), SITE(31103), t49200, uint32_t(2)); }); })}; invoke(t49197, NM(226), SITE(31104), t49198, uint32_t(2)); }); });
(void)({ const Value t49201 = g_25134; ({ const Value t49202[] = {Value(1.0), ({ const Value t49203 = K_25115; ({ const Value t49204[] = {col_25124, Value(0.0)}; invoke(t49203, NM(188), SITE(31105), t49204, uint32_t(2)); }); })}; invoke(t49201, NM(226), SITE(31106), t49202, uint32_t(2)); }); });
(void)({ const Value t49205 = g_25134; set(c2_25123, NM(49), t49205, SITE(31107)); t49205; });
(void)({ const Value t49206 = c2_25123; invoke(t49206, NM(132), SITE(31108), nullptr, uint32_t(0)); });
(void)({ const Value t49207 = c2_25123; ({ const Value t49208[] = {xa_25129, Value((num(y_25131) - (r_25133 * 0.3)))}; invoke(t49207, NM(139), SITE(31109), t49208, uint32_t(2)); }); });
(void)({ const Value t49209 = c2_25123; ({ const Value t49210[] = {xb_25130, Value((num(y_25131) - (r_25133 * 0.3)))}; invoke(t49209, NM(138), SITE(31110), t49210, uint32_t(2)); }); });
(void)({ const Value t49211 = c2_25123; ({ const Value t49212[] = {add(xb_25130, Value((r_25133 * 0.5))), add(y_25131, Value(r_25133))}; invoke(t49211, NM(138), SITE(31111), t49212, uint32_t(2)); }); });
(void)({ const Value t49213 = c2_25123; ({ const Value t49214[] = {Value((num(xa_25129) - (r_25133 * 0.5))), add(y_25131, Value(r_25133))}; invoke(t49213, NM(138), SITE(31112), t49214, uint32_t(2)); }); });
(void)({ const Value t49215 = c2_25123; invoke(t49215, NM(134), SITE(31113), nullptr, uint32_t(0)); });
(void)({ const Value t49220 = ({ const Value t49216 = K_25115; ({ const Value t49217[] = {({ const Value t49218 = K_25115; ({ const Value t49219[] = {col_25124, G.WHITE18_2411, Value(0.5)}; invoke(t49218, NM(189), SITE(31114), t49219, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_25119))))}; invoke(t49216, NM(188), SITE(31115), t49217, uint32_t(2)); }); }); set(c2_25123, NM(49), t49220, SITE(31116)); t49220; });
(void)({ const Value t49221 = c2_25123; ({ const Value t49222[] = {xa_25129, Value((num(y_25131) - (h4_25132 / 2.0))), Value((num(xb_25130) - num(xa_25129))), Value(h4_25132)}; invoke(t49221, NM(235), SITE(31117), t49222, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 84386
Value f3015(double n3_25753, Value Q_25737, Value z_25738, Box* i_25744) { Globals& G = *now_; 
return ({ const Value t50777[] = {get(Q_25737, NM(72), SITE(32012)), Value((7620.0 + n3_25753)), Value(double(i32(num(z_25738)) | i32(0.0))), i_25744->v}; call(G.hash_29, undefined, t50777, uint32_t(4)); });
}
// lining 84654
Value f3040(Value K_25934, Value t_25935) { Globals& G = *now_; 
const Value t51253 = K_25934; needObject(t51253); Value c2_25936 = get(t51253, NM(99), SITE(32312)); Value PX_25937 = get(t51253, NM(260), SITE(32313)); Value PY_25938 = get(t51253, NM(261), SITE(32314)); Value world_25939 = get(t51253, NM(90), SITE(32315)); Value X02_25940 = get(t51253, NM(88), SITE(32316)); Value X12_25941 = get(t51253, NM(89), SITE(32317)); Value L2_25942 = get(t51253, NM(190), SITE(32318)); double a2_25943 = Jmax(num(add(get(t_25935, NM(81), SITE(32319)), Value(1.0))), num(X02_25940)); double b_25944 = Jmin((num(get(t_25935, NM(82), SITE(32320))) - 1.0), num(X12_25941));
if ((b_25944 <= a2_25943)) {
return undefined;
}
double z_25945 = 37.0; Value tone3_25946 = ({ Value t51255 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t51255, ({ const Value t51254 = get(t_25935, NM(1057), SITE(32321)); truthy(t51254) ? t51254 : Value(0.0); })); });
(void)({ const Value t51256 = c2_25936; invoke(t51256, NM(132), SITE(32322), nullptr, uint32_t(0)); });
{ double X_25955 = (std::floor((a2_25943 / 6.0)) * 6.0);
for (; (X_25955 <= b_25944); (void)(X_25955 = (X_25955 + 6.0))) {
{
if ((((X_25955 < a2_25943) || !f3042(X_25955, t_25935)) || !f3042((X_25955 + 6.0), t_25935))) {
continue;
}
Value xa_25956 = ({ const Value t51258[] = {Value(X_25955), Value(z_25945)}; call(PX_25937, undefined, t51258, uint32_t(2)); }); Value xb_25957 = ({ const Value t51259[] = {Value((X_25955 + 6.0)), Value(z_25945)}; call(PX_25937, undefined, t51259, uint32_t(2)); }); Value y02_25958 = ({ const Value t51260[] = {add(f3041(X_25955, world_25939), Value(6.1)), Value(z_25945)}; call(PY_25938, undefined, t51260, uint32_t(2)); }); Value y12_25959 = ({ const Value t51261[] = {f3041(X_25955, world_25939), Value(z_25945)}; call(PY_25938, undefined, t51261, uint32_t(2)); });
(void)({ const Value t51262 = c2_25936; ({ const Value t51263[] = {xa_25956, y02_25958, Value(((num(xb_25957) - num(xa_25956)) + 0.6)), Value((num(y12_25959) - num(y02_25958)))}; invoke(t51262, NM(227), SITE(32323), t51263, uint32_t(4)); }); });
}
} }
(void)({ const Value t51264 = f3044(listed({Value(70.0), Value(72.0), Value(78.0)}), K_25934); set(c2_25936, NM(49), t51264, SITE(32324)); t51264; });
(void)({ const Value t51265 = c2_25936; invoke(t51265, NM(134), SITE(32325), nullptr, uint32_t(0)); });
(void)({ const Value t51266 = c2_25936; invoke(t51266, NM(132), SITE(32326), nullptr, uint32_t(0)); });
for (Walk t51267(listed({Value(1.1), Value(4.6), Value(5.1)})); t51267.next();) { Value h4_25960 = t51267.now();
{ double X_25961 = (std::floor((a2_25943 / 6.0)) * 6.0);
for (; (X_25961 <= b_25944); (void)(X_25961 = (X_25961 + 6.0))) {
if ((((X_25961 >= a2_25943) && f3042(X_25961, t_25935)) && f3042((X_25961 + 6.0), t_25935))) {
{
(void)({ const Value t51269 = c2_25936; ({ const Value t51270[] = {({ const Value t51271[] = {Value(X_25961), Value(z_25945)}; call(PX_25937, undefined, t51271, uint32_t(2)); }), ({ const Value t51272[] = {add(f3041(X_25961, world_25939), h4_25960), Value(z_25945)}; call(PY_25938, undefined, t51272, uint32_t(2)); })}; invoke(t51269, NM(139), SITE(32327), t51270, uint32_t(2)); }); });
(void)({ const Value t51273 = c2_25936; ({ const Value t51274[] = {add(({ const Value t51275[] = {Value((X_25961 + 6.0)), Value(z_25945)}; call(PX_25937, undefined, t51275, uint32_t(2)); }), Value(0.5)), ({ const Value t51276[] = {add(f3041((X_25961 + 6.0), world_25939), h4_25960), Value(z_25945)}; call(PY_25938, undefined, t51276, uint32_t(2)); })}; invoke(t51273, NM(138), SITE(32328), t51274, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t51277 = f3044(listed({Value(140.0), Value(142.0), Value(144.0)}), K_25934); set(c2_25936, NM(131), t51277, SITE(32329)); t51277; });
(void)({ const double t51278 = 1.2; set(c2_25936, NM(135), Value(t51278), SITE(32330)); t51278; });
(void)({ const Value t51279 = c2_25936; invoke(t51279, NM(136), SITE(32331), nullptr, uint32_t(0)); });
double calm2_25950 = (1.0 - (0.85 * num(({ const Value t51280[] = {Value((num(get(K_25934, NM(343), SITE(32332))) / 1.2))}; call(G.clamp_25, undefined, t51280, uint32_t(1)); }))));
if ((calm2_25950 > 0.1)) {
{
(void)({ const Value t51281 = c2_25936; invoke(t51281, NM(132), SITE(32333), nullptr, uint32_t(0)); });
{ double X_25962 = (std::ceil((a2_25943 / 12.0)) * 12.0);
for (; (X_25962 < b_25944); (void)(X_25962 = (X_25962 + 12.0))) {
{
if (!f3042(X_25962, t_25935)) {
continue;
}
(void)({ const Value t51283 = c2_25936; ({ const Value t51284[] = {({ const Value t51285[] = {Value(X_25962), Value(28.6)}; call(PX_25937, undefined, t51285, uint32_t(2)); }), ({ const Value t51286[] = {add(f3041(X_25962, world_25939), Value(6.2)), Value(28.6)}; call(PY_25938, undefined, t51286, uint32_t(2)); })}; invoke(t51283, NM(139), SITE(32334), t51284, uint32_t(2)); }); });
(void)({ const Value t51287 = c2_25936; ({ const Value t51288[] = {({ const Value t51289[] = {Value(X_25962), Value(z_25945)}; call(PX_25937, undefined, t51289, uint32_t(2)); }), ({ const Value t51290[] = {add(f3041(X_25962, world_25939), Value(6.1)), Value(z_25945)}; call(PY_25938, undefined, t51290, uint32_t(2)); })}; invoke(t51287, NM(138), SITE(32335), t51288, uint32_t(2)); }); });
(void)({ const Value t51291 = c2_25936; ({ const Value t51292[] = {({ const Value t51293[] = {Value(X_25962), Value(z_25945)}; call(PX_25937, undefined, t51293, uint32_t(2)); }), ({ const Value t51294[] = {f3041(X_25962, world_25939), Value(z_25945)}; call(PY_25938, undefined, t51294, uint32_t(2)); })}; invoke(t51291, NM(138), SITE(32336), t51292, uint32_t(2)); }); });
}
} }
(void)({ const Value t51297 = ({ const Value t51295 = K_25934; ({ const Value t51296[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_25950))}; invoke(t51295, NM(188), SITE(32337), t51296, uint32_t(2)); }); }); set(c2_25936, NM(131), t51297, SITE(32338)); t51297; });
(void)({ const double t51298 = 2.6; set(c2_25936, NM(135), Value(t51298), SITE(32339)); t51298; });
(void)({ const Value t51299 = c2_25936; invoke(t51299, NM(136), SITE(32340), nullptr, uint32_t(0)); });
(void)({ const Value t51302 = ({ const Value t51300 = K_25934; ({ const Value t51301[] = {tone3_25946, Value((0.22 * calm2_25950))}; invoke(t51300, NM(188), SITE(32341), t51301, uint32_t(2)); }); }); set(c2_25936, NM(131), t51302, SITE(32342)); t51302; });
(void)({ const double t51303 = 0.8; set(c2_25936, NM(135), Value(t51303), SITE(32343)); t51303; });
(void)({ const Value t51304 = c2_25936; invoke(t51304, NM(136), SITE(32344), nullptr, uint32_t(0)); });
}
}
{ double X_25963 = (std::ceil((a2_25943 / 96.0)) * 96.0);
for (; (X_25963 < b_25944); (void)(X_25963 = (X_25963 + 96.0))) {
{
if ((!f3042((X_25963 - 4.0), t_25935) || !f3042((X_25963 + 4.0), t_25935))) {
continue;
}
double m3_25964 = ({ Value t51306 = get(K_25934, NM(154), SITE(32345)); (num(t51306) / num(add(Value(z_25945), get(K_25934, NM(249), SITE(32346))))); }); Value Q_25965 = ({ const Value t51307[] = {K_25934, ({ const Value t51308[] = {Value(X_25963), Value(z_25945)}; call(PX_25937, undefined, t51308, uint32_t(2)); }), ({ const Value t51309[] = {f3041(X_25963, world_25939), Value(z_25945)}; call(PY_25938, undefined, t51309, uint32_t(2)); }), Value(m3_25964), ({ const Value t51310 = K_25934; ({ const Value t51311[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t51310, NM(188), SITE(32347), t51311, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t51307, uint32_t(5)); });
(void)({ const Value t51312 = Q_25965; ({ const Value t51313[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t51314 = K_25934; ({ const Value t51315[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t51314, NM(188), SITE(32348), t51315, uint32_t(1)); }); })}; invoke(t51312, NM(204), SITE(32349), t51313, uint32_t(5)); }); });
(void)({ const Value t51316 = Q_25965; ({ const Value t51317[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t51318 = K_25934; ({ const Value t51319[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t51318, NM(188), SITE(32350), t51319, uint32_t(2)); }); })}; invoke(t51316, NM(204), SITE(32351), t51317, uint32_t(5)); }); });
(void)({ const Value t51320[] = {K_25934, ({ const Value t51321 = Q_25965; ({ const Value t51322[] = {Value(0.0)}; invoke(t51321, NM(76), SITE(32352), t51322, uint32_t(1)); }); }), ({ const Value t51323 = Q_25965; ({ const Value t51324[] = {Value(2.4)}; invoke(t51323, NM(198), SITE(32353), t51324, uint32_t(1)); }); }), Value((3.4 * m3_25964)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_1917, undefined, t51320, uint32_t(6)); });
(void)({ const Value t51325 = Q_25965; ({ const Value t51326[] = {({ const Value t51328 = Value((({ double t51327 = X_25963; (t51327 - num(get(t_25935, NM(81), SITE(32354)))); }) / 1000.0)); ({ const Value t51329[] = {Value(1.0)}; invoke(t51328, NM(145), SITE(32355), t51329, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t51330 = K_25934; ({ const Value t51331[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t51330, NM(188), SITE(32356), t51331, uint32_t(2)); }); })}; invoke(t51325, NM(60), SITE(32357), t51326, uint32_t(5)); }); });
}
} }
(void)({ L2_25942; undefined; });
return undefined;
}
// cometAt 85021
Value f3094(Value w_26213, Value s2_26214) { Globals& G = *now_; 
Value c2_26215 = ({ const Value t51831 = w_26213; ({ const Value t51832[] = {s2_26214}; invoke(t51831, NM(64), SITE(32729), t51832, uint32_t(1)); }); }); double n3_26216 = 0.0;
if (truthy(({ const Value t51834 = get(c2_26215, NM(1108), SITE(32730)); !truthy(t51834) ? t51834 : Value(less(s2_26214, Value((num(({ Value t51833 = get(get(c2_26215, NM(1108), SITE(32731)), NM(81), SITE(32732)); add(t51833, get(get(c2_26215, NM(1108), SITE(32733)), NM(82), SITE(32734))); })) / 2.0)), 0)); }))) {
(void)(c2_26215 = ({ const Value t51835 = w_26213; ({ const Value t51836[] = {Value((num(get(c2_26215, NM(324), SITE(32735))) - 1.0))}; invoke(t51835, NM(64), SITE(32736), t51836, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_26215, NM(1108), SITE(32737))) && (({ const double t51837 = n3_26216; n3_26216 = (t51837 + 1.0); t51837; }) < 14.0))) {
(void)(c2_26215 = ({ const Value t51838 = w_26213; ({ const Value t51839[] = {Value((num(get(c2_26215, NM(324), SITE(32738))) - 1.0))}; invoke(t51838, NM(64), SITE(32739), t51839, uint32_t(1)); }); }));
}
return (({ Value t51841 = ({ const Value t51840[] = {get(w_26213, NM(72), SITE(32741)), Value(7990.0), Value(Jround(num(get(c2_26215, NM(324), SITE(32742)))))}; call(G.hash_29, undefined, t51840, uint32_t(3)); }); less(t51841, Value(G.COMET_2468), 0); }) ? made(SHAPE(479), {Value(Jround(num(get(c2_26215, NM(324), SITE(32740)))))}) : null);
}
// rockRoof 85795
Value f3123(Value K_26577, Value q2_26578, double a2_26579, double b_26580) { Globals& G = *now_; 
const Value t52531 = K_26577; needObject(t52531); Value c2_26581 = get(t52531, NM(99), SITE(33161)); Value f3_26582 = get(t52531, NM(154), SITE(33162)); Value dz_26583 = get(t52531, NM(249), SITE(33163)); Value PX_26584 = get(t52531, NM(260), SITE(33164)); Value PY_26585 = get(t52531, NM(261), SITE(33165)); double m3_26586 = (num(f3_26582) / num(add(G.Z0_2480, dz_26583)));
(void)({ const Value t52532 = c2_26581; invoke(t52532, NM(132), SITE(33166), nullptr, uint32_t(0)); });
(void)({ const Value t52533 = c2_26581; ({ const Value t52534[] = {({ const Value t52535[] = {Value(a2_26579), G.Z0_2480}; call(PX_26584, undefined, t52535, uint32_t(2)); }), ({ const Value t52536[] = {({ Value t52537 = f3124(a2_26579, K_26577); add(t52537, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26585, undefined, t52536, uint32_t(2)); })}; invoke(t52533, NM(139), SITE(33167), t52534, uint32_t(2)); }); });
(void)({ const Value t52538 = c2_26581; ({ const Value t52539[] = {({ const Value t52540[] = {Value(b_26580), G.Z0_2480}; call(PX_26584, undefined, t52540, uint32_t(2)); }), ({ const Value t52541[] = {({ Value t52542 = f3124(b_26580, K_26577); add(t52542, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26585, undefined, t52541, uint32_t(2)); })}; invoke(t52538, NM(138), SITE(33168), t52539, uint32_t(2)); }); });
(void)({ const Value t52543 = c2_26581; ({ const Value t52544[] = {({ const Value t52545[] = {Value(b_26580), G.Z0_2480}; call(PX_26584, undefined, t52545, uint32_t(2)); }), ({ const Value t52546[] = {add(({ Value t52547 = f3124(b_26580, K_26577); add(t52547, Value(G.H3_2482)); }), Value(1.0)), G.Z0_2480}; call(PY_26585, undefined, t52546, uint32_t(2)); })}; invoke(t52543, NM(138), SITE(33169), t52544, uint32_t(2)); }); });
(void)({ const Value t52548 = c2_26581; ({ const Value t52549[] = {({ const Value t52550[] = {Value(a2_26579), G.Z0_2480}; call(PX_26584, undefined, t52550, uint32_t(2)); }), ({ const Value t52551[] = {add(({ Value t52552 = f3124(a2_26579, K_26577); add(t52552, Value(G.H3_2482)); }), Value(1.0)), G.Z0_2480}; call(PY_26585, undefined, t52551, uint32_t(2)); })}; invoke(t52548, NM(138), SITE(33170), t52549, uint32_t(2)); }); });
(void)({ const Value t52553 = c2_26581; invoke(t52553, NM(137), SITE(33171), nullptr, uint32_t(0)); });
(void)({ const Value t52555 = ({ const Value t52554[] = {K_26577, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit3_2490, undefined, t52554, uint32_t(3)); }); set(c2_26581, NM(49), t52555, SITE(33172)); t52555; });
(void)({ const Value t52556 = c2_26581; invoke(t52556, NM(134), SITE(33173), nullptr, uint32_t(0)); });
(void)({ const Value t52559 = ({ const Value t52557 = K_26577; ({ const Value t52558[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t52557, NM(188), SITE(33174), t52558, uint32_t(2)); }); }); set(c2_26581, NM(131), t52559, SITE(33175)); t52559; });
(void)({ const double t52560 = 1.0; set(c2_26581, NM(135), Value(t52560), SITE(33176)); t52560; });
(void)({ const Value t52561 = c2_26581; invoke(t52561, NM(136), SITE(33177), nullptr, uint32_t(0)); });
(void)({ const Value t52562 = c2_26581; invoke(t52562, NM(132), SITE(33178), nullptr, uint32_t(0)); });
{ double X_26589 = (std::ceil((a2_26579 / 3.0)) * 3.0);
for (; (X_26589 < b_26580); (void)(X_26589 = (X_26589 + 3.0))) {
{
(void)({ const Value t52564 = c2_26581; ({ const Value t52565[] = {({ const Value t52566[] = {Value(X_26589), G.Z0_2480}; call(PX_26584, undefined, t52566, uint32_t(2)); }), ({ const Value t52567[] = {add(({ Value t52568 = f3124(X_26589, K_26577); add(t52568, Value(G.H3_2482)); }), Value(0.5)), G.Z0_2480}; call(PY_26585, undefined, t52567, uint32_t(2)); })}; invoke(t52564, NM(139), SITE(33179), t52565, uint32_t(2)); }); });
(void)({ const Value t52569 = c2_26581; ({ const Value t52570[] = {({ const Value t52571[] = {Value((X_26589 + 0.6)), G.Z0_2480}; call(PX_26584, undefined, t52571, uint32_t(2)); }), ({ const Value t52572[] = {add(({ Value t52573 = f3124(X_26589, K_26577); add(t52573, Value(G.H3_2482)); }), Value(2.4)), G.Z0_2480}; call(PY_26585, undefined, t52572, uint32_t(2)); })}; invoke(t52569, NM(138), SITE(33180), t52570, uint32_t(2)); }); });
}
} }
(void)({ const Value t52576 = ({ const Value t52574 = K_26577; ({ const Value t52575[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t52574, NM(188), SITE(33181), t52575, uint32_t(2)); }); }); set(c2_26581, NM(131), t52576, SITE(33182)); t52576; });
(void)({ const double t52577 = Jmax(1.0, (0.07 * m3_26586)); set(c2_26581, NM(135), Value(t52577), SITE(33183)); t52577; });
(void)({ const Value t52578 = c2_26581; invoke(t52578, NM(136), SITE(33184), nullptr, uint32_t(0)); });
return undefined;
}
// el2 87168
Value f3182(double k_27011, double ox_27012, double oy_27013, Value c2_26951, Value l_26993) { Globals& G = *now_; if (missing(ox_27012)) ox_27012 = 0.0; if (missing(oy_27013)) oy_27013 = 0.0; 
(void)({ const Value t53635 = c2_26951; invoke(t53635, NM(132), SITE(33804), nullptr, uint32_t(0)); });
for (Walk t53636(l_26993); t53636.next();) { const Value t53637 = listOf(t53636.now()); Value x_27014 = element(t53637, 0.0); Value y_27015 = element(t53637, 1.0); Value rx_27016 = element(t53637, 2.0); Value ry_27017 = element(t53637, 3.0);
{
(void)({ const Value t53638 = c2_26951; ({ const Value t53639[] = {({ Value t53640 = add(x_27014, Value((ox_27012 * num(rx_27016)))); add(t53640, Value((num(rx_27016) * k_27011))); }), add(y_27015, Value((oy_27013 * num(ry_27017))))}; invoke(t53638, NM(139), SITE(33805), t53639, uint32_t(2)); }); });
(void)({ const Value t53641 = c2_26951; ({ const Value t53642[] = {add(x_27014, Value((ox_27012 * num(rx_27016)))), add(y_27015, Value((oy_27013 * num(ry_27017)))), Value((num(rx_27016) * k_27011)), Value((num(ry_27017) * k_27011)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53641, NM(133), SITE(33806), t53642, uint32_t(7)); }); });
}
}
return undefined;
}
// either3 93779
Value f3485(Value k_29361, Value A3_29358, Value B8_29359) { 
return ({ const Value t59526 = element(A3_29358, k_29361); truthy(t59526) ? t59526 : element(B8_29359, k_29361); });
}
// tint4 95912
Value f3534(Value f3_29656, Value t_29657) { Globals& G = *now_; if (missing(t_29657)) t_29657 = Value(1.0); 
return ({ Arr* t59955 = array(2); spread(t59955, ({ const Value t59956 = f3_29656; ({ const Value t59957[] = {Value(function(w3535, "", 1, {t_29657}, 2))}; invoke(t59956, NM(41), SITE(37093), t59957, uint32_t(1)); }); })); t59955->push(Value(250.0)); const Value t59955r = call(G.four_2915, undefined, t59955->a, uint32_t(t59955->n)); keep(t59955); t59955r; });
}
// function 97856
Value w3574(const Call& c) { (void)c;     Value a2_30009 = c[0]; Value b_30010 = c[1]; 
return Value(({ double t60725 = ({ Value t60723 = get(a2_30009, NM(32), SITE(37668)); (num(t60723) * num(get(a2_30009, NM(155), SITE(37669)))); }); (t60725 - ({ Value t60724 = get(b_30010, NM(32), SITE(37670)); (num(t60724) * num(get(b_30010, NM(155), SITE(37671)))); })); }));
}
// function 98202
Value w3597(const Call& c) { (void)c;     Value q2_30131 = c[0]; 
return element(q2_30131, 0.0);
}
// b1 98448
Value f3672(Value q2_30479) { 
return (truthy(get(q2_30479, NM(191), SITE(38474))) ? get(get(q2_30479, NM(191), SITE(38468)), NM(169), SITE(38469)) : ({ Value t61605 = get(get(q2_30479, NM(81), SITE(38470)), NM(169), SITE(38471)); add(t61605, get(get(q2_30479, NM(81), SITE(38472)), NM(827), SITE(38473))); }));
}
// sheet 98817
Value w3721(const Call& c) { (void)c;   const Value at11_30764 = c.fn->held_()[0]; const Value out7_30754 = c.fn->held_()[1]; const Value off3_30756 = c.fn->held_()[2]; const Value sg_30760 = c.fn->held_()[3]; const Value cols_30762 = c.fn->held_()[4]; const Value sc_30752 = c.fn->held_()[5]; const Value M6_30761 = c.fn->held_()[6]; const Value lots_30766 = c.fn->held_()[7]; const Value drawn_30758 = c.fn->held_()[8]; const Value ground4_30757 = c.fn->held_()[9];  Value x_30797 = c[0]; Value b_30798 = c[1]; 
Value q2_30799 = f3715(x_30797, b_30798, off3_30756, sg_30760, cols_30762, sc_30752, M6_30761, out7_30754);
return listed({element(q2_30799, 0.0), Value(({ Value t62000 = element(f3717(x_30797, lots_30766, drawn_30758, ground4_30757, off3_30756, sg_30760, M6_30761, cols_30762, sc_30752, out7_30754), 0.0); (num(t62000) - num(get(out7_30754, NM(33), SITE(38826)))); })), element(q2_30799, 1.0)});
}
// function 102691
Value w4019(const Call& c) { (void)c;     Value v_32527 = c[0]; 
return Value((num(v_32527) / 255.0));
}
// function 131593
Value w4211(const Call& c) { (void)c;     Value g2_33643 = c[0]; 
return lengthOf(get(g2_33643, NM(1363), SITE(41634)), SITE(41635));
}
// function 140377
Value w4422(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34445 = c.fn->held_()[0]; const Value now3_34447 = c.fn->held_()[1]; const Value car3_34446 = c.fn->held_()[2];  Value id2_34454 = c[0]; 
return Value((((!truthy(({ const Value t69293 = get(s2_34445, NM(1825), SITE(43353)); ({ const Value t69294[] = {Value(function(w4423, "", 1, {id2_34454}, 2))}; invoke(t69293, NM(8), SITE(43354), t69294, uint32_t(1)); }); })) && less(get(element(get(s2_34445, NM(1841), SITE(43355)), id2_34454), NM(1911), SITE(43356)), now3_34447, 2)) && less(get(element(get(s2_34445, NM(1841), SITE(43357)), id2_34454), NM(1882), SITE(43358)), Value(50.0), 3)) && (std::fabs(({ double t69297 = ({ Value t69296 = element(get(({ Value t69295 = G.T3_4166; element(t69295, get(element(G.RIVALS_4204, id2_34454), NM(78), SITE(43359))); }), NM(1774), SITE(43360)), 0.0); (num(t69296) * num(get(element(G.RIVALS_4204, id2_34454), NM(820), SITE(43361)))); }); (t69297 - f4396(car3_34446, Value(0.0), undefined)); })) < 1.6)));
}
// run7 141620
Value w4477(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34649 = c[0]; Value name_34650 = c[1]; Value x_34651 = restArgs(c, 2); 
if (!truthy(element(G.A2_4311, name_34650))) {
(void)({ const Value t69930[] = {add(TX(2983), name_34650)}; call(G.stop_4306, undefined, t69930, uint32_t(1)); });
}
(void)({ const Value t69931 = Value(array()); set(s2_34649, NM(1914), t69931, SITE(43944)); t69931; });
(void)eraseName(s2_34649, NM(1003));
(void)({ const Value t69932 = G.A2_4311; const Value t69933 = element(t69932, name_34650); ({ Arr* t69934 = array(2); t69934->push(s2_34649); spread(t69934, x_34651); const Value t69934r = call(t69933, t69932, t69934->a, uint32_t(t69934->n)); keep(t69934); t69934r; }); });
return s2_34649;
}
// function 143539
Value w4649(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35269 = c[0]; 
return ({ const Value t72195[] = {p2_35269, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(2399), TX(3549)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(2401), TX(26)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3550), TX(3551)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3552), TX(26)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(2402), TX(3553)})})}; call(G.tins_3761, undefined, t72195, uint32_t(2)); });
}
// function 143575
Value w4665(const Call& c) { (void)c;     Value p2_35285 = c[0]; 
return ({ const Value t72243 = p2_35285; ({ const Value t72244[] = {Value(0.033), Value(0.0), Value(function(w4666, "", 1, {}, 2))}; invoke(t72243, NM(404), SITE(46101), t72244, uint32_t(3)); }); });
}
// function 144492
Value w4736(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35553 = c[0]; 
return ({ const Value t72779[] = {p2_35553, made(SHAPE(763), {Value(1.0)})}; call(G.silencer_3738, undefined, t72779, uint32_t(2)); });
}
// function 145330
Value w4807(const Call& c) { (void)c;   const Value t_35774 = c.fn->held_()[0];  Value p2_35790 = c[0]; 
return ({ const Value t73367 = p2_35790; ({ const Value t73368[] = {Value(0.62), Value(0.975), Value(function(w4808, "", 1, {t_35774}, 2))}; invoke(t73367, NM(404), SITE(46773), t73368, uint32_t(3)); }); });
}
// function 145777
Value w4844(const Call& c) { Globals& G = *now_; (void)c;   const double W6_35910 = num(c.fn->held_()[0]); const Value R3_35895 = c.fn->held_()[1]; const Value dim6_35898 = c.fn->held_()[2]; const Value D9_35896 = c.fn->held_()[3];  Value p2_35957 = c[0]; 
{ double a2_35958 = (-0.6);
for (; (a2_35958 < (W6_35910 + 0.4)); (void)(a2_35958 = (a2_35958 + 0.21))) {
{
double u_35959 = (num(call(R3_35895, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t73803 = p2_35957; ({ const Value t73804[] = {Value(a2_35958), Value(0.0), Value(0.21), Value(4.9), ({ const Value t73805[] = {({ const Value t73806[] = {({ const Value t73807[] = {get(D9_35896, NM(310), SITE(47016))}; call(G.hex11_4519, undefined, t73807, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_35959)}; call(G.mixc11_4517, undefined, t73806, uint32_t(3)); })}; call(dim6_35898, undefined, t73805, uint32_t(1)); })}; invoke(t73803, NM(97), SITE(47017), t73804, uint32_t(5)); }); });
}
} }
(void)({ const Value t73808 = p2_35957; ({ const Value t73809[] = {Value((-0.6)), Value(0.0), Value((W6_35910 + 1.0)), Value(0.3), ({ const Value t73810[] = {TX(3834)}; call(dim6_35898, undefined, t73810, uint32_t(1)); })}; invoke(t73808, NM(97), SITE(47018), t73809, uint32_t(5)); }); });
return undefined;
}
// function 147166
Value w4948(const Call& c) { (void)c;     Value p2_36240 = c[0]; 
return f4150(p2_36240, Value(15.0), made(SHAPE(606), {Value(0.0), TX(4073)}));
}
// fx 148010
Value w5054(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36556 = c.fn->held_()[0]; const double t0_36548 = num(c.fn->held_()[1]); const double x02_36549 = num(c.fn->held_()[2]); const Value G14_36546 = c.fn->held_()[3];  Value x__36563 = c[0]; Value V3_36564 = c[1]; 
if (truthy(({ const Value t75478[] = {t_36556, Value((t0_36548 + 0.28)), Value((t0_36548 + 1.6))}; call(G.on6_4583, undefined, t75478, uint32_t(3)); }))) {
(void)({ const Value t75479[] = {x__36563, ({ const Value t75480 = V3_36564; ({ const Value t75481[] = {add(f5049(t_36556, x02_36549, G14_36546, t0_36548), Value(0.4))}; invoke(t75480, NM(76), SITE(47924), t75481, uint32_t(1)); }); }), Value(({ Value t75482 = get(V3_36564, NM(33), SITE(47925)); (num(t75482) - (0.04 * num(get(V3_36564, NM(107), SITE(47926))))); })), get(V3_36564, NM(107), SITE(47927)), t_36556, Value(16.0), Value(0.9)}; call(G.sparks2_4402, undefined, t75479, uint32_t(7)); });
}
return undefined;
}
// roll4 148115
Value f5093(Value n3_36672, Value a2_36673, Value t_36674, Value X_36669, Value P14_36667) { Globals& G = *now_; 
Value u_36675 = ({ const Value t75686[] = {Value(((num(t_36674) - num(a2_36673)) / 5.6))}; call(G.clamp37_4578, undefined, t75686, uint32_t(1)); });
return listed({({ const Value t75687[] = {add(X_36669, Value(4.6)), Value((num(get(P14_36667, NM(37), SITE(48084))) - 0.8)), u_36675}; call(G.mix25_4577, undefined, t75687, uint32_t(3)); }), u_36675});
}
// function 148191
Value w5113(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36735 = c[0]; 
return ({ const Value t75819[] = {p2_36735, Value(0.6)}; call(G.sack2_3795, undefined, t75819, uint32_t(2)); });
}
// function 148339
Value w5140(const Call& c) { (void)c;   const Value X_36856 = c.fn->held_()[0]; const double py2_36857 = num(c.fn->held_()[1]); const Value hot3_36855 = c.fn->held_()[2];  Value x_36863 = c[0]; Value V3_36864 = c[1]; Value X__36865 = c[2]; 
(void)({ const Value t76013 = x_36863; invoke(t76013, NM(54), SITE(48317), nullptr, uint32_t(0)); });
(void)({ const Value t76014 = TX(283); set(x_36863, NM(273), t76014, SITE(48318)); t76014; });
Value cx_36866 = ({ const Value t76015[] = {Value((num(X_36856) - 1.05))}; call(X__36865, undefined, t76015, uint32_t(1)); }); double y_36867 = ({ Value t76016 = get(V3_36864, NM(33), SITE(48319)); (num(t76016) - ((py2_36857 - 0.3) * num(get(V3_36864, NM(107), SITE(48320))))); });
(void)({ double t76017 = (0.85 * num(get(V3_36864, NM(107), SITE(48321)))); double t76018 = (0.5 * num(get(V3_36864, NM(107), SITE(48322)))); Value t76019 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1825(x_36863, cx_36866, Value(y_36867), Value(t76017), Value(t76018), t76019, Value((0.4 * num(hot3_36855)))); });
(void)({ double t76021 = ({ Value t76020 = get(V3_36864, NM(33), SITE(48323)); (num(t76020) - ((py2_36857 - 0.06) * num(get(V3_36864, NM(107), SITE(48324))))); }); double t76022 = (0.55 * num(get(V3_36864, NM(107), SITE(48325)))); double t76023 = (0.12 * num(get(V3_36864, NM(107), SITE(48326)))); Value t76024 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1825(x_36863, cx_36866, Value(t76021), Value(t76022), Value(t76023), t76024, Value((0.55 * num(hot3_36855)))); });
(void)({ const Value t76025 = x_36863; invoke(t76025, NM(61), SITE(48327), nullptr, uint32_t(0)); });
return undefined;
}
// impulse 149575
Value f5257(Value kind3_37324, Value rate_37325, Value rnd5_37326) { Globals& G = *now_; if (missing(rnd5_37326)) rnd5_37326 = f5261(7.0); 
Value R3_37327 = element(G.ROOMS3_4684, kind3_37324); const Value t76880 = listOf(get(R3_37327, NM(148), SITE(48783))); Value L2_37328 = element(t76880, 0.0); Value W6_37329 = element(t76880, 1.0); Value H5_37330 = element(t76880, 2.0); bool open10_37331 = !truthy(H5_37330); double c2_37332 = 343.0; double d0_37333 = num(({ const Value t76881 = global(NM(39), SITE(48784)); ({ Arr* t76882 = array(1); spread(t76882, ({ const Value t76883 = get(R3_37327, NM(127), SITE(48785)); ({ const Value t76884[] = {Value(function(w5258, "", 2, {R3_37327}, 2))}; invoke(t76883, NM(41), SITE(48786), t76884, uint32_t(1)); }); })); const Value t76882r = invoke(t76881, NM(1650), SITE(48787), t76882->a, uint32_t(t76882->n)); keep(t76882); t76882r; }); })); double n3_37334 = std::ceil((num(rate_37325) * Jmax(0.12, (num(get(R3_37327, NM(1438), SITE(48788))) * 0.9)))); Value out7_37335 = listed({({ const Value t76885[] = {Value(n3_37334)}; construct(global(NM(485), SITE(48789)), t76885, uint32_t(1)); }), ({ const Value t76886[] = {Value(n3_37334)}; construct(global(NM(485), SITE(48790)), t76886, uint32_t(1)); })});
{ double x_37338 = (-2.0);
for (; (x_37338 <= 2.0); (x_37338 = (x_37338 + 1.0))) {
{ double y_37339 = (-2.0);
for (; (y_37339 <= 2.0); (y_37339 = (y_37339 + 1.0))) {
{ double z_37340 = (-2.0);
for (; (z_37340 <= 2.0); (z_37340 = (z_37340 + 1.0))) {
{
double b_37341 = ({ double t76891 = ({ double t76890 = std::fabs(x_37338); (t76890 + std::fabs(y_37339)); }); (t76891 + std::fabs(z_37340)); });
if (truthy(({ const bool t76897 = (!truthy(b_37341) || (b_37341 > 2.0)); t76897 ? Value(t76897) : ({ const bool t76896 = open10_37331; !t76896 ? Value(t76896) : ({ const Value t76895 = ({ const Value t76894 = ({ const Value t76893 = ({ const double t76892 = x_37338; truthy(t76892) ? Value(t76892) : Value((y_37339 > 0.0)); }); truthy(t76893) ? t76893 : Value((z_37340 > 0.0)); }); truthy(t76894) ? t76894 : Value((z_37340 < (-1.0))); }); truthy(t76895) ? t76895 : Value((y_37339 < (-1.0))); }); }); }))) {
continue;
}

Value p_37343 = listed({({ double t76898 = x_37338; f5259(t76898, element(get(R3_37327, NM(127), SITE(48791)), 0.0), L2_37328); }), ({ double t76899 = y_37339; f5259(t76899, element(get(R3_37327, NM(127), SITE(48792)), 1.0), W6_37329); }), (open10_37331 ? (truthy(z_37340) ? Value((-num(element(get(R3_37327, NM(127), SITE(48793)), 2.0)))) : element(get(R3_37327, NM(127), SITE(48794)), 2.0)) : ({ double t76900 = z_37340; f5259(t76900, element(get(R3_37327, NM(127), SITE(48795)), 2.0), H5_37330); }))}); Value d_37344 = ({ const Value t76901 = p_37343; ({ const Value t76902[] = {Value(function(w5260, "", 2, {R3_37327}, 2))}; invoke(t76901, NM(41), SITE(48796), t76902, uint32_t(1)); }); }); double far6_37345 = num(({ const Value t76903 = global(NM(39), SITE(48797)); ({ Arr* t76904 = array(1); spread(t76904, d_37344); const Value t76904r = invoke(t76903, NM(1650), SITE(48798), t76904->a, uint32_t(t76904->n)); keep(t76904); t76904r; }); })); double t_37346 = ((far6_37345 - d0_37333) / c2_37332); double g_37347 = ((({ Value t76905 = get(R3_37327, NM(2135), SITE(48799)); (num(t76905) * Jpow(num(get(R3_37327, NM(310), SITE(48800))), b_37341)); }) * d0_37333) / far6_37345); double side7_37348 = (num(element(d_37344, 0.0)) / far6_37345);
for (Walk t76906(listed({Value(0.0), Value(1.0)})); t76906.next();) { Value e_37354 = t76906.now();
{
double i_37355 = (((t_37346 + ((truthy(e_37354) ? (-side7_37348) : side7_37348) * 0.00025)) + 0.00025) * num(rate_37325)); double k_37356 = std::floor(i_37355); double f3_37357 = (i_37355 - k_37356);
double a2_37358 = (g_37347 * (1.0 + ((truthy(e_37354) ? side7_37348 : (-side7_37348)) * 0.35)));
for (Walk t76907(listed({listed({Value(k_37356), Value(((1.0 - f3_37357) * 0.6))}), listed({Value((k_37356 + 1.0)), Value(((0.4 * (1.0 - f3_37357)) + (0.6 * f3_37357)))}), listed({Value((k_37356 + 2.0)), Value((0.4 * f3_37357))})})); t76907.next();) { const Value t76908 = listOf(t76907.now()); Value j_37359 = element(t76908, 0.0); Value w_37360 = element(t76908, 1.0);
if (less(j_37359, Value(n3_37334), 0)) {
(void)({ const Value t76909 = element(out7_37335, e_37354); const Value t76910 = j_37359; const Value t76911 = element(t76909, t76910); const Value t76912 = add(t76911, Value((a2_37358 * num(w_37360)))); put(t76909, t76910, t76912); t76912; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_37327, NM(463), SITE(48801)))) {
for (Walk t76913(out7_37335); t76913.next();) { Value o_37361 = t76913.now();
{
double start3_37362 = ((2.2 * Jcbrt(((num(L2_37328) * num(W6_37329)) * num(H5_37330)))) / c2_37332);
double low9_37363 = 0.0; double sum5_37364 = 0.0;
Value tail3_37365 = ({ const Value t76914[] = {Value(n3_37334)}; construct(global(NM(485), SITE(48802)), t76914, uint32_t(1)); });
{ double i_37367 = std::floor((start3_37362 * num(rate_37325)));
for (; (i_37367 < n3_37334); (i_37367 = (i_37367 + 1.0))) {
{
double t_37368 = (i_37367 / num(rate_37325)); double a2_37369 = Jpow(10.0, (((-3.0) * t_37368) / num(get(R3_37327, NM(1438), SITE(48803))))); Value k_37370 = ({ const Value t76916[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_37368) * ({ double t76917 = (1.0 / num(get(R3_37327, NM(1466), SITE(48804)))); (t76917 - (1.0 / num(get(R3_37327, NM(1438), SITE(48805))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_4680, undefined, t76916, uint32_t(3)); });
(void)(low9_37363 = ({ double t76919 = low9_37363; (t76919 + (({ double t76918 = ((num(call(rnd5_37326, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t76918 - low9_37363); }) * num(k_37370))); }));
double v_37371 = ((({ double t76920 = low9_37363; (t76920 / std::sqrt((num(k_37370) / (2.0 - num(k_37370))))); }) * a2_37369) * Jmin(1.0, ((t_37368 - start3_37362) / 0.012)));
(void)({ const double t76921 = v_37371; put(tail3_37365, Value(i_37367), Value(t76921)); t76921; });
(void)(sum5_37364 = (sum5_37364 + (v_37371 * v_37371)));
}
} }
double g_37366 = ({ Value t76922 = get(R3_37327, NM(463), SITE(48806)); (num(t76922) / std::sqrt(sum5_37364)); });
{ double i_37372 = 0.0;
for (; (i_37372 < n3_37334); (i_37372 = (i_37372 + 1.0))) {
(void)({ const Value t76924 = o_37361; const Value t76925 = Value(i_37372); const Value t76926 = element(t76924, t76925); const Value t76927 = add(t76926, Value((num(element(tail3_37365, i_37372)) * g_37366))); put(t76924, t76925, t76927); t76927; });
} }
}
}
}
return out7_37335;
}
// worn3 151103
Value f5270(Value p_37415, Value G14_37416, Value m3_37417, Value t_37418) { Globals& G = *now_; 
Value L2_37419 = get(G14_37416, NM(841), SITE(48860)); Value A3_37420 = ({ Value t76995 = G.ART_1119; element(t76995, get(G14_37416, NM(78), SITE(48861))); }); Value gl_37421 = get(A3_37420, NM(228), SITE(48862)); double low9_37422 = num((truthy(({ const Value t77006 = gl_37421; !truthy(t77006) ? t77006 : L2_37419; })) ? ({ const Value t76996 = global(NM(39), SITE(48863)); ({ Arr* t76997 = array(1); spread(t76997, ({ const Value t77004 = ({ const Value t77002 = ({ const Value t77000 = (truthy(({ const Value t76998 = global(NM(126), SITE(48864)); ({ const Value t76999[] = {gl_37421}; invoke(t76998, NM(1505), SITE(48865), t76999, uint32_t(1)); }); })) ? gl_37421 : listed({gl_37421})); ({ const Value t77001[] = {Value(function(w5271, "", 1, {}, 2))}; invoke(t77000, NM(447), SITE(48866), t77001, uint32_t(1)); }); }); ({ const Value t77003[] = {Value(function(w5273, "", 1, {L2_37419}, 2))}; invoke(t77002, NM(4), SITE(48867), t77003, uint32_t(1)); }); }); ({ const Value t77005[] = {Value(function(w5274, "", 1, {}, 2))}; invoke(t77004, NM(41), SITE(48868), t77005, uint32_t(1)); }); })); const Value t76997r = invoke(t76996, NM(251), SITE(48869), t76997->a, uint32_t(t76997->n)); keep(t76997); t76997r; }); }) : Value(0.0)));
if (truthy(({ const Value t77012 = ({ const Value t77011 = ({ const Value t77010 = get(m3_37417, NM(550), SITE(48870)); !truthy(t77010) ? t77010 : ({ Value t77008; t77008 = ({ const Value t77009 = L2_37419; if (t77009.none()) goto L77007; get(t77009, NM(156), SITE(48871)); }); L77007: t77008; }); }); !truthy(t77011) ? t77011 : get(L2_37419, NM(97), SITE(48872)); }); !truthy(t77012) ? t77012 : get(G14_37416, NM(898), SITE(48873)); }))) {
{
double y12_37427 = Jmin((low9_37422 - 0.03), (num(get(G14_37416, NM(401), SITE(48874))) * 0.66)); double y02_37429 = num(add(({ const Value t77013 = global(NM(39), SITE(48875)); ({ Arr* t77014 = array(1); spread(t77014, ({ const Value t77015 = listed({get(L2_37419, NM(156), SITE(48876)), get(L2_37419, NM(97), SITE(48877))}); ({ const Value t77016[] = {Value(function(w5277, "", 1, {}, 2))}; invoke(t77015, NM(41), SITE(48878), t77016, uint32_t(1)); }); })); const Value t77014r = invoke(t77013, NM(252), SITE(48879), t77014->a, uint32_t(t77014->n)); keep(t77014); t77014r; }); }), Value(0.015))); double N8_37430 = 8.0; Value a2_37431 = Value(array()); Value b_37432 = Value(array());
{ double n3_37441 = 0.0;
for (; (n3_37441 <= N8_37430); (n3_37441 = (n3_37441 + 1.0))) {
{
Value y_37442 = ({ const Value t77018[] = {Value(y02_37429), Value(y12_37427), Value((n3_37441 / N8_37430))}; call(G.mix30_4723, undefined, t77018, uint32_t(3)); });
(void)({ const Value t77019 = a2_37431; ({ const Value t77020[] = {listed({add(f5275(get(L2_37419, NM(156), SITE(48880)), y_37442), Value(0.012)), y_37442})}; invoke(t77019, NM(5), SITE(48881), t77020, uint32_t(1)); }); });
(void)({ const Value t77021 = b_37432; ({ const Value t77022[] = {listed({Value((num(f5275(get(L2_37419, NM(97), SITE(48882)), y_37442)) - 0.012)), y_37442})}; invoke(t77021, NM(942), SITE(48883), t77022, uint32_t(1)); }); });
}
} }
(void)({ const Value t77023 = p_37415; ({ const Value t77024[] = {({ Arr* t77025 = array(2); spread(t77025, a2_37431); spread(t77025, b_37432); Value{t77025}; }), glue({TX(4264), Value((0.045 + (0.075 * num(get(m3_37417, NM(550), SITE(48884)))))), TX(74)}), Value(0.0)}; invoke(t77023, NM(571), SITE(48885), t77024, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t77026 = get(m3_37417, NM(2136), SITE(48886)); !truthy(t77026) ? t77026 : get(G14_37416, NM(898), SITE(48887)); }))) {
(void)f5266(p_37415, G14_37416, get(m3_37417, NM(2136), SITE(48888)));
}
if (truthy(({ const Value t77027 = get(m3_37417, NM(1355), SITE(48889)); !truthy(t77027) ? t77027 : get(G14_37416, NM(898), SITE(48890)); }))) {
{
Value a2_37443 = add(({ Value t77028 = get(get(G14_37416, NM(508), SITE(48891)), NM(0), SITE(48892)); add(t77028, get(get(G14_37416, NM(508), SITE(48893)), NM(97), SITE(48894))); }), Value(0.1)); double b_37444 = (({ Value t77029 = get(get(G14_37416, NM(330), SITE(48895)), NM(0), SITE(48896)); (num(t77029) - num(get(get(G14_37416, NM(330), SITE(48897)), NM(97), SITE(48898)))); }) - 0.1); Value y_37445 = get(G14_37416, NM(503), SITE(48899));
(void)({ const Value t77030 = p_37415; ({ const Value t77031[] = {a2_37443, Value((num(y_37445) - 0.045)), Value((b_37444 - num(a2_37443))), Value(0.05), TX(4265), Value(0.0)}; invoke(t77030, NM(97), SITE(48900), t77031, uint32_t(6)); }); });
(void)({ const Value t77032 = p_37415; ({ const Value t77033[] = {listed({listed({add(a2_37443, Value(0.06)), Value((num(y_37445) - 0.008))}), listed({Value((b_37444 - 0.1)), Value((num(y_37445) - 0.008))})}), TX(4266), Value(0.008)}; invoke(t77032, NM(156), SITE(48901), t77033, uint32_t(3)); }); });
{ double n3_37446 = 0.0;
for (; (n3_37446 < 6.0); (n3_37446 = (n3_37446 + 1.0))) {
{
Value x_37447 = ({ const Value t77035[] = {add(a2_37443, Value(0.1)), Value((b_37444 - 0.1)), Value((n3_37446 / 5.0))}; call(G.mix30_4723, undefined, t77035, uint32_t(3)); }); double d_37448 = (0.018 + (Jmod((n3_37446 * 7.0), 5.0) * 0.008));
(void)({ const Value t77036 = p_37415; ({ const Value t77037[] = {listed({listed({x_37447, Value((num(y_37445) - 0.04))}), listed({x_37447, Value(((num(y_37445) - 0.045) - d_37448))})}), TX(4265), Value(0.013)}; invoke(t77036, NM(156), SITE(48902), t77037, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t77038 = get(m3_37417, NM(1439), SITE(48903)); !truthy(t77038) ? t77038 : Value(!equal(get(G14_37416, NM(9), SITE(48904)), TX(1209))); }))) {
{
(void)({ const Value t77039 = p_37415; ({ const Value t77040[] = {glue({TX(2295), Value((num(get(G14_37416, NM(507), SITE(48905))) - 0.44)), TX(183), add(get(G14_37416, NM(503), SITE(48906)), Value(0.12)), TX(1501), Value((num(get(G14_37416, NM(507), SITE(48907))) - 0.42)), TX(183), get(G14_37416, NM(503), SITE(48908)), TX(183), Value((num(get(G14_37416, NM(507), SITE(48909))) - 0.45)), TX(183), Value((num(get(G14_37416, NM(503), SITE(48910))) - 0.06)), TX(1751), Value((num(get(G14_37416, NM(507), SITE(48911))) - 0.4)), TX(183), Value((num(get(G14_37416, NM(503), SITE(48912))) - 0.06)), TX(1501), Value((num(get(G14_37416, NM(507), SITE(48913))) - 0.39)), TX(183), get(G14_37416, NM(503), SITE(48914)), TX(183), Value((num(get(G14_37416, NM(507), SITE(48915))) - 0.41)), TX(183), add(get(G14_37416, NM(503), SITE(48916)), Value(0.12)), TX(3407)}), TX(4267), Value(0.0)}; invoke(t77039, NM(755), SITE(48917), t77040, uint32_t(3)); }); });
double f3_37449 = Jmod((num(t_37418) * 0.23), 1.0);
if ((f3_37449 < 0.3)) {
(void)({ const Value t77041 = p_37415; ({ const Value t77042[] = {Value((num(get(G14_37416, NM(507), SITE(48918))) - 0.42)), ({ const Value t77043[] = {Value((num(get(G14_37416, NM(503), SITE(48919))) - 0.07)), Value(0.02), Value(Jpow((f3_37449 / 0.3), 2.0))}; call(G.mix30_4723, undefined, t77043, uint32_t(3)); }), Value(0.008), TX(4268), Value(0.0)}; invoke(t77041, NM(80), SITE(48920), t77042, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_37417, NM(2137), SITE(48921)))) {
{
Value e_37450 = ({ const Value t77044[] = {G14_37416}; call(G.pipe5_4729, undefined, t77044, uint32_t(1)); });
(void)({ const Value t77045 = p_37415; ({ const Value t77046[] = {Value((num(get(e_37450, NM(0), SITE(48922))) - 0.02)), get(e_37450, NM(33), SITE(48923)), Value(0.018), Value(0.034), TX(4269), Value(0.0)}; invoke(t77045, NM(586), SITE(48924), t77046, uint32_t(6)); }); });
(void)({ const Value t77047 = p_37415; ({ const Value t77048[] = {glue({TX(2295), Value((num(get(e_37450, NM(0), SITE(48925))) - 0.02)), TX(183), add(get(e_37450, NM(33), SITE(48926)), Value(0.03)), TX(1501), add(get(e_37450, NM(0), SITE(48927)), Value(0.16)), TX(183), add(get(e_37450, NM(33), SITE(48928)), Value(0.16)), TX(183), add(get(e_37450, NM(0), SITE(48929)), Value(0.3)), TX(183), add(get(e_37450, NM(33), SITE(48930)), Value(0.06)), TX(1751), add(get(e_37450, NM(0), SITE(48931)), Value(0.3)), TX(183), Value((num(get(e_37450, NM(33), SITE(48932))) - 0.02)), TX(3407)}), TX(4270), Value(0.0)}; invoke(t77047, NM(755), SITE(48933), t77048, uint32_t(3)); }); });
(void)({ const Value t77049 = p_37415; ({ const Value t77050[] = {listed({listed({Value((num(get(e_37450, NM(0), SITE(48934))) - 0.02)), Value((num(get(e_37450, NM(33), SITE(48935))) - 0.034))}), listed({Value((num(get(e_37450, NM(0), SITE(48936))) - 0.025)), Value((num(get(e_37450, NM(33), SITE(48937))) - 0.058))})}), TX(4271), Value(0.012)}; invoke(t77049, NM(156), SITE(48938), t77050, uint32_t(3)); }); });
(void)({ const Value t77051 = p_37415; ({ const Value t77052[] = {Value((num(get(e_37450, NM(0), SITE(48939))) - 0.012)), add(get(e_37450, NM(33), SITE(48940)), Value(0.008)), Value(0.007), TX(4272), Value(0.0)}; invoke(t77051, NM(80), SITE(48941), t77052, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157013
Value w5409(const Call& c) { (void)c;   Box* id_37946 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_37944 = c.fn->held_()[1]; const Value key7_37945 = c.fn->held_()[2]; const Value set7_37947 = c.fn->held_()[3];  Value e_37953 = c[0]; 
if (({ Value t78246 = get(e_37953, NM(2219), SITE(50065)); equal(t78246, id_37946->v); })) {
(void)f5407(e_37953, el2_37944, key7_37945, set7_37947);
}
return undefined;
}
// function 157516
Value w5417(const Call& c) { Globals& G = *now_; (void)c;     Value k_37971 = c[0]; 
return listed({k_37971, element(get(G.S36_4984, NM(2184), SITE(50166)), k_37971)});
}
// back 2309
Value w5735(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_39190 = c.fn->held_()[0];  Value p_39349 = c[0]; Value S37_39350 = c[1]; Value D9_39351 = c[2]; 
Value x_39352 = get(p_39349, NM(0), SITE(53758));
(void)({ const Value t82232 = p_39349; ({ const Value t82233[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(4868), TX(4908), Value(1.4)}; invoke(t82232, NM(242), SITE(53759), t82233, uint32_t(5)); }); });
(void)({ const Value t82234 = p_39349; ({ const Value t82235[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t82236 = p_39349; ({ const Value t82237[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(4909), TX(4910), TX(4911), TX(4912), TX(4913)}; invoke(t82236, NM(1031), SITE(53760), t82237, uint32_t(9)); }); })}; invoke(t82234, NM(204), SITE(53761), t82235, uint32_t(6)); }); });
(void)({ const Value t82238 = x_39352; invoke(t82238, NM(54), SITE(53762), nullptr, uint32_t(0)); });
(void)({ const Value t82239 = x_39352; invoke(t82239, NM(254), SITE(53763), nullptr, uint32_t(0)); });
{ double i_39353 = 0.0;
for (; (i_39353 < 78.0); (i_39353 = (i_39353 + 1.0))) {
(void)({ const Value t82241 = p_39349; ({ const Value t82242[] = {(truthy(Jmod(i_39353, 3.0)) ? TX(4914) : TX(4915)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_39353 * 2.0))), Value(160.0), Value(((-72.0) + (i_39353 * 2.0)))}; invoke(t82241, NM(195), SITE(53764), t82242, uint32_t(6)); }); });
} }
(void)({ const Value t82243 = x_39352; invoke(t82243, NM(61), SITE(53765), nullptr, uint32_t(0)); });
(void)({ const Value t82244 = p_39349; ({ const Value t82245[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(4815)}; invoke(t82244, NM(207), SITE(53766), t82245, uint32_t(4)); }); });
(void)({ const Value t82246 = p_39349; ({ const Value t82247[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(4916)}; invoke(t82246, NM(306), SITE(53767), t82247, uint32_t(5)); }); });
(void)({ const Value t82248 = p_39349; ({ const Value t82249[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(4868), TX(4265)}; invoke(t82248, NM(650), SITE(53768), t82249, uint32_t(5)); }); });
(void)({ const Value t82250 = p_39349; ({ const Value t82251[] = {S37_39350, get(S37_39350, NM(1067), SITE(53769)), get(S37_39350, NM(252), SITE(53770)), Value(73.5), Value(3.4), TX(4917)}; invoke(t82250, NM(869), SITE(53771), t82251, uint32_t(6)); }); });
(void)({ const Value t82252 = p_39349; ({ const Value t82253[] = {S37_39350, Value(75.0), made(SHAPE(1025), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4918), TX(4918), TX(4919)})})}; invoke(t82252, NM(2433), SITE(53772), t82253, uint32_t(3)); }); });
(void)({ const Value t82254 = p_39349; ({ const Value t82255[] = {S37_39350, Value(53.0), Value(13.5), TX(4918), made(SHAPE(1023), {ITAL_39190, TX(4920)})}; invoke(t82254, NM(2434), SITE(53773), t82255, uint32_t(5)); }); });
(void)({ const Value t82256 = p_39349; ({ const Value t82257[] = {add(TX(4921), get(S37_39350, NM(2435), SITE(53774))), Value(0.0), Value(18.0), Value(7.6), TX(4922)}; invoke(t82256, NM(565), SITE(53775), t82257, uint32_t(5)); }); });
(void)({ const Value t82258 = listed({TX(4878), TX(4880), TX(4923), TX(4877), TX(4760), TX(4881)}); ({ const Value t82259[] = {Value(function(w5736, "", 2, {p_39349, self}, 2))}; invoke(t82258, NM(12), SITE(53776), t82259, uint32_t(1)); }); });
(void)({ const Value t82260 = p_39349; ({ const Value t82261[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(4815), TX(4924), Value(1.4)}; invoke(t82260, NM(204), SITE(53777), t82261, uint32_t(8)); }); });
{ double i_39356 = 0.0;
for (; (i_39356 < 9.0); (i_39356 = (i_39356 + 1.0))) {
if (((i_39356 < 3.0) || (i_39356 > 5.0))) {
{
double q2_39357 = ((-140.0) + (i_39356 * 35.0));
(void)({ const Value t82263 = p_39349; ({ const Value t82264[] = {Value(q2_39357), Value(64.0), Value(5.4), ({ const Value t82265 = p_39349; ({ const Value t82266[] = {Value(q2_39357), Value(64.0), Value(6.0)}; invoke(t82265, NM(2445), SITE(53778), t82266, uint32_t(3)); }); })}; invoke(t82263, NM(207), SITE(53779), t82264, uint32_t(4)); }); });
(void)({ const Value t82267 = p_39349; ({ const Value t82268[] = {TX(2544), Value(2.8), Value(q2_39357), Value(64.0), Value(q2_39357), Value((55.0 + (double(i32(i_39356) & i32(1.0)) * 18.0)))}; invoke(t82267, NM(195), SITE(53780), t82268, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2774
Value w5765(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39569 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_39574 = c.fn->held_()[3]; const Value hub2_39575 = c.fn->held_()[4];  Value f3_39576 = c[0]; Value i_39577 = c[1]; 
const Value t82917 = listOf(element(get(self, NM(1121), SITE(54153)), i_39577)); Value X_39578 = element(t82917, 0.0); Value y_39579 = element(t82917, 1.0);
(void)({ const Value t82918 = p_39569; ({ const Value t82919[] = {X_39578, add(y_39579, Value(8.0)), ({ const Value t82920[] = {Value(((-56.0) + (112.0 * num(({ const Value t82921[] = {f3_39576, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t82921, uint32_t(3)); })))))}; call(clk2_39174, undefined, t82920, uint32_t(1)); }), TX(915), Value(18.0), Value(2.0), N8_39574, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t82918, NM(522), SITE(54154), t82919, uint32_t(9)); }); });
(void)({ const Value t82922 = p_39569; ({ const Value t82923[] = {X_39578, add(y_39579, Value(8.0)), Value(3.6), hub2_39575}; invoke(t82922, NM(207), SITE(54155), t82923, uint32_t(4)); }); });
return undefined;
}
// function 3051
Value w5789(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1]; const Value p_39740 = c.fn->held_()[2]; const Value N8_39745 = c.fn->held_()[3]; const Value l_39746 = c.fn->held_()[4]; const Value q2_39748 = c.fn->held_()[5]; const Value m3_39747 = c.fn->held_()[6];  const Value t83327 = listOf(c[0]); Value f3_39755 = element(t83327, 0.0); Value s2_39756 = element(t83327, 1.0); 
Value w_39757 = ({ const Value t83328[] = {add(s2_39756, Value((76.0 * num(({ const Value t83329[] = {f3_39755, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t83329, uint32_t(3)); })))))}; call(clk2_39174, undefined, t83328, uint32_t(1)); });
(void)({ const Value t83330 = p_39740; ({ const Value t83331[] = {N8_39745, Value(2.4), add(l_39746, Value(((std::cos(num(w_39757)) * num(q2_39748)) * 0.7))), add(m3_39747, Value(((std::sin(num(w_39757)) * num(q2_39748)) * 0.7))), add(l_39746, Value((std::cos(num(w_39757)) * (num(q2_39748) - 3.0)))), add(m3_39747, Value((std::sin(num(w_39757)) * (num(q2_39748) - 3.0))))}; invoke(t83330, NM(195), SITE(54403), t83331, uint32_t(6)); }); });
return undefined;
}
// live 3833
Value w5857(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39180 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value oilP2_39177 = c.fn->held_()[2]; const Value clk2_39174 = c.fn->held_()[3]; const Value clamp50_39176 = c.fn->held_()[4]; const Value SANS3_39187 = c.fn->held_()[5]; const Value SOFT7_39191 = c.fn->held_()[6]; const Value U2_39185 = c.fn->held_()[7];  Value p_40243 = c[0]; Value S37_40244 = c[1]; Value D9_40245 = c[2]; Value v_40246 = c[3]; 
Value t_40247 = get(v_40246, NM(93), SITE(55074)); Value N8_40248 = TX(5335); Value hub2_40249 = TX(4814);
(void)({ const Value t84527 = listed({({ const Value t84524[] = {t_40247, D9_40245}; call(fuel2_39180, undefined, t84524, uint32_t(2)); }), ({ const Value t84525[] = {t_40247}; call(water5_39179, undefined, t84525, uint32_t(1)); }), ({ const Value t84526[] = {t_40247}; call(oilP2_39177, undefined, t84526, uint32_t(1)); })}); ({ const Value t84528[] = {Value(function(w5858, "", 2, {p_40243, clk2_39174, clamp50_39176, N8_40248, hub2_40249, self}, 2))}; invoke(t84527, NM(12), SITE(55075), t84528, uint32_t(1)); }); });
(void)({ const Value t84532 = listed({listed({TX(5103), ({ const Value t84530 = get(v_40246, NM(171), SITE(55076)); !truthy(t84530) ? t84530 : Value((!truthy(get(t_40247, NM(2178), SITE(55077))) || less(({ const Value t84529 = get(t_40247, NM(2421), SITE(55078)); truthy(t84529) ? t84529 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(4829), ({ const Value t84531 = get(v_40246, NM(171), SITE(55079)); !truthy(t84531) ? t84531 : Value(!!truthy(get(t_40247, NM(2447), SITE(55080)))); })}), listed({TX(5103), Value(!!truthy(get(t_40247, NM(522), SITE(55081))))})}); ({ const Value t84533[] = {Value(function(w5859, "", 2, {p_40243}, 2))}; invoke(t84532, NM(12), SITE(55082), t84533, uint32_t(1)); }); });
(void)f5707(p_40243, get(v_40246, NM(867), SITE(55083)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t84534 = p_40243; ({ const Value t84535[] = {get(v_40246, NM(57), SITE(55084)), Value((-60.0)), Value(29.0), Value(14.0), ({ const Value t84536 = v_40246; ({ const Value t84537[] = {TX(5331), TX(5114)}; invoke(t84536, NM(196), SITE(55085), t84537, uint32_t(2)); }); }), ({ Obj* t84538 = object(2); copyInto(t84538, SANS3_39187); t84538->put(NM(2402), Value(14.0)); Value{t84538}; })}; invoke(t84534, NM(2432), SITE(55086), t84535, uint32_t(6)); }); });
for (Walk t84539(listed({listed({Value((-60.0)), ({ const Value t84541 = p_40243; ({ const Value t84542[] = {S37_40244, get(v_40246, NM(28), SITE(55087))}; invoke(t84541, NM(1353), SITE(55088), t84542, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t84543[] = {Value(((-140.0) + (280.0 * num(f5712(v_40246, f5708(D9_40245), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t84543, uint32_t(1)); })})})); t84539.next();) { const Value t84540 = listOf(t84539.now()); Value X_40257 = element(t84540, 0.0); Value w_40258 = element(t84540, 1.0);
{
(void)({ const Value t84544 = p_40243; ({ const Value t84545[] = {X_40257, Value(8.0), w_40258, TX(4837), Value(50.0), Value(3.0), N8_40248, Value(15.0)}; invoke(t84544, NM(522), SITE(55089), t84545, uint32_t(8)); }); });
(void)({ const Value t84546 = p_40243; ({ const Value t84547[] = {X_40257, Value(8.0), Value(11.0), hub2_40249}; invoke(t84546, NM(207), SITE(55090), t84547, uint32_t(4)); }); });
(void)({ const Value t84548 = p_40243; ({ const Value t84549[] = {X_40257, Value(8.0), Value(11.0), Value(0.9), TX(5226)}; invoke(t84548, NM(306), SITE(55091), t84549, uint32_t(5)); }); });
}
}
return undefined;
}
// kitOf 4646
Value w5888(const Call& c) { Globals& G = *now_; (void)c;     Value place6_40452 = c[0]; 
return ({ const Value t84995 = ({ const Value t84993 = ({ const Value t84991 = global(NM(2), SITE(55347)); ({ const Value t84992[] = {G.KITS_161}; invoke(t84991, NM(415), SITE(55348), t84992, uint32_t(1)); }); }); ({ const Value t84994[] = {Value(function(w5889, "", 1, {place6_40452}, 2))}; invoke(t84993, NM(326), SITE(55349), t84994, uint32_t(1)); }); }); truthy(t84995) ? t84995 : TX(26); });
}
// hand 4985
Value w5927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40722 = c[0]; Value py2_40723 = c[1]; Value a2_40724 = c[2]; Value kind3_40725 = c[3]; Value L2_40726 = c[4]; Value w_40727 = c[5]; Value c2_40728 = c[6]; Value t85355 = c[7]; if (t85355.undef()) t85355 = Value(0.0); Value tail3_40729 = t85355; Value t85356 = c[8]; if (t85356.undef()) t85356 = Value(object()); Value o_40730 = t85356; 
Value x_40731 = get(self, NM(0), SITE(55592)); Value T4_40732 = tail3_40729; double h4_40733 = (num(w_40727) / 2.0);
(void)({ const Value t85357 = x_40731; invoke(t85357, NM(54), SITE(55593), nullptr, uint32_t(0)); });
(void)({ const Value t85358 = x_40731; ({ const Value t85359[] = {px3_40722, py2_40723}; invoke(t85358, NM(153), SITE(55594), t85359, uint32_t(2)); }); });
if ((!equal(kind3_40725, TX(4343)) && !truthy(get(o_40730, NM(605), SITE(55595))))) {
{
(void)({ const Value t85360 = x_40731; invoke(t85360, NM(54), SITE(55596), nullptr, uint32_t(0)); });
(void)({ const Value t85361 = x_40731; ({ const Value t85362[] = {Value(1.2), Value(2.2)}; invoke(t85361, NM(153), SITE(55597), t85362, uint32_t(2)); }); });
(void)({ const Value t85363 = x_40731; ({ const Value t85364[] = {a2_40724}; invoke(t85363, NM(526), SITE(55598), t85364, uint32_t(1)); }); });
(void)f5928(x_40731, kind3_40725, T4_40732, h4_40733, L2_40726, w_40727, o_40730);
(void)({ const Value t85365 = TX(3825); set(x_40731, NM(49), t85365, SITE(55599)); t85365; });
(void)({ const Value t85366 = x_40731; invoke(t85366, NM(134), SITE(55600), nullptr, uint32_t(0)); });
(void)({ const Value t85367 = x_40731; invoke(t85367, NM(61), SITE(55601), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t85368 = x_40731; ({ const Value t85369[] = {a2_40724}; invoke(t85368, NM(526), SITE(55602), t85369, uint32_t(1)); }); });
if (truthy(get(o_40730, NM(280), SITE(55603)))) {
{
(void)({ const Value t85370 = x_40731; invoke(t85370, NM(54), SITE(55604), nullptr, uint32_t(0)); });
(void)({ const double t85371 = 0.22; set(x_40731, NM(151), Value(t85371), SITE(55605)); t85371; });
(void)({ const double t85372 = (num(w_40727) * 1.2); set(x_40731, NM(135), Value(t85372), SITE(55606)); t85372; });
(void)({ const Value t85373 = TX(70); set(x_40731, NM(129), t85373, SITE(55607)); t85373; });
(void)({ const Value t85374 = get(o_40730, NM(280), SITE(55608)); set(x_40731, NM(131), t85374, SITE(55609)); t85374; });
(void)f5928(x_40731, kind3_40725, T4_40732, h4_40733, L2_40726, w_40727, o_40730);
(void)({ const Value t85375 = x_40731; invoke(t85375, NM(136), SITE(55610), nullptr, uint32_t(0)); });
(void)({ const Value t85376 = x_40731; invoke(t85376, NM(61), SITE(55611), nullptr, uint32_t(0)); });
}
}
(void)f5928(x_40731, kind3_40725, T4_40732, h4_40733, L2_40726, w_40727, o_40730);
(void)({ const Value t85377 = c2_40728; set(x_40731, NM(49), t85377, SITE(55612)); t85377; });
(void)({ const Value t85378 = x_40731; invoke(t85378, NM(134), SITE(55613), nullptr, uint32_t(0)); });
(void)({ const Value t85379 = x_40731; invoke(t85379, NM(61), SITE(55614), nullptr, uint32_t(0)); });
return undefined;
}
// function 5178
Value w5949(const Call& c) { (void)c;     Value q2_40849 = c[0]; Value i_40850 = c[1]; 
return Value((truthy(double(i32(num(i_40850)) & i32(1.0))) ? (num(q2_40849) * 0.945) : ((-40.0) + (num(add(q2_40849, Value(40.0))) * 0.945))));
}
// function 5202
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40859 = c.fn->held_()[0];  Value f3_40864 = c[0]; Value i_40865 = c[1]; 
double x_40866 = (82.0 + (double(i32(num(i_40865)) & i32(1.0)) * 40.0)); double y_40867 = ((-31.0) + (double(i32(num(i_40865)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t85704 = p_40859; ({ const Value t85705[] = {Value(x_40866), Value(y_40867), ({ const Value t85706[] = {Value(((-58.0) + (116.0 * num(({ const Value t85707[] = {f3_40864}; call(G.clamp3_167, undefined, t85707, uint32_t(1)); })))))}; call(G.clk_168, undefined, t85706, uint32_t(1)); }), TX(4837), Value(16.0), Value(2.6), TX(5429), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t85704, NM(522), SITE(55833), t85705, uint32_t(9)); }); });
(void)({ const Value t85708 = p_40859; ({ const Value t85709[] = {Value(x_40866), Value(y_40867), Value(3.4), TX(5434)}; invoke(t85708, NM(207), SITE(55834), t85709, uint32_t(4)); }); });
return undefined;
}
// back 6107
Value w6014(const Call& c) { (void)c; Value self = c.self;    Value p_41212 = c[0]; Value S37_41213 = c[1]; 
(void)({ const Value t87062 = p_41212; ({ const Value t87063[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(231), TX(5461), Value(1.6)}; invoke(t87062, NM(242), SITE(56665), t87063, uint32_t(5)); }); });
(void)({ const Value t87064 = p_41212; ({ const Value t87065[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5120), TX(5611)}; invoke(t87064, NM(242), SITE(56666), t87065, uint32_t(4)); }); });
for (Walk t87066(listed({Value((-1.0)), Value(1.0)})); t87066.next();) { Value m3_41215 = t87066.now();
{
(void)({ const Value t87067 = self; ({ const Value t87068[] = {p_41212, m3_41215, Value(0.0), Value(1.0), TX(5712)}; invoke(t87067, NM(550), SITE(56667), t87068, uint32_t(5)); }); });
(void)({ const Value t87069 = self; ({ const Value t87070[] = {p_41212, m3_41215, Value(({ Value t87071 = get(S37_41213, NM(1067), SITE(56668)); (num(t87071) / num(get(S37_41213, NM(252), SITE(56669)))); })), Value(1.0), TX(5713)}; invoke(t87069, NM(550), SITE(56670), t87070, uint32_t(5)); }); });
}
}
double st4_41214 = ({ Value t87073 = get(S37_41213, NM(2454), SITE(56671)); (num(t87073) * ((({ Value t87072 = get(S37_41213, NM(252), SITE(56672)); (num(t87072) / num(get(S37_41213, NM(2454), SITE(56673)))); }) > 9.0) ? 2.0 : 1.0)); });
{ double v_41216 = 0.0;
for (; ({ double t87075 = v_41216; less(Value(t87075), get(S37_41213, NM(252), SITE(56674)), 2); }); (void)(v_41216 = (v_41216 + st4_41214))) {
{
double f3_41217 = ({ double t87076 = v_41216; (t87076 / num(get(S37_41213, NM(252), SITE(56675)))); }); const Value t87079 = listOf(({ const Value t87077 = self; ({ const Value t87078[] = {Value(f3_41217), Value(1.0)}; invoke(t87077, NM(6), SITE(56676), t87078, uint32_t(2)); }); })); Value a2_41218 = element(t87079, 0.0); Value b_41219 = element(t87079, 1.0); Value z_41220 = (({ double t87080 = v_41216; less(Value(t87080), get(S37_41213, NM(1067), SITE(56677)), 3); }) ? TX(1434) : TX(252));
(void)({ const Value t87081 = p_41212; ({ const Value t87082[] = {Value(toStr(Value(({ double t87083 = v_41216; (t87083 / num(get(S37_41213, NM(2435), SITE(56678)))); })))), ((f3_41217 < 0.4) ? Value((num(a2_41218) - 9.0)) : a2_41218), ((f3_41217 < 0.4) ? add(b_41219, Value(((f3_41217 > 0.3) ? 7.0 : 2.0))) : Value((num(b_41219) - 9.5))), Value((9.6 + (f3_41217 * 2.0))), z_41220, made(SHAPE(1039), {Value(700.0)})}; invoke(t87081, NM(60), SITE(56679), t87082, uint32_t(6)); }); });
(void)({ const Value t87084 = p_41212; ({ const Value t87085[] = {Value(toStr(Value(({ double t87086 = v_41216; (t87086 / num(get(S37_41213, NM(2435), SITE(56680)))); })))), Value(((f3_41217 < 0.4) ? (9.0 - num(a2_41218)) : (-num(a2_41218)))), ((f3_41217 < 0.4) ? add(b_41219, Value(((f3_41217 > 0.3) ? 7.0 : 2.0))) : Value((num(b_41219) - 9.5))), Value((9.6 + (f3_41217 * 2.0))), z_41220, made(SHAPE(1039), {Value(700.0)})}; invoke(t87084, NM(60), SITE(56681), t87085, uint32_t(6)); }); });
}
} }
(void)({ const Value t87087 = p_41212; ({ const Value t87088[] = {add(add(TX(4805), get(S37_41213, NM(2435), SITE(56682))), TX(5714)), Value(0.0), Value((-70.0)), Value(7.6), TX(5715)}; invoke(t87087, NM(565), SITE(56683), t87088, uint32_t(5)); }); });
return undefined;
}
// function 6596
Value w6068(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_41451 = c.fn->held_()[0]; const Value p_41446 = c.fn->held_()[1];  Value i_41459 = c[0]; Value f3_41460 = c[1]; 
if (less(f3_41460, b_41451, 2)) {
(void)({ const Value t87783 = self; ({ const Value t87784[] = {p_41446, Value(1.0), f3_41460, TX(5838), Value(14.0)}; invoke(t87783, NM(1564), SITE(57134), t87784, uint32_t(5)); }); });
}
return undefined;
}
// lit 7116
Value w6124(const Call& c) { (void)c;   const bool on13_41689 = truthy(c.fn->held_()[0]); const bool test_41692 = truthy(c.fn->held_()[1]); const double rpm_41693 = num(c.fn->held_()[2]);  Value f3_41714 = c[0]; 
return Value((on13_41689 && (test_41692 || less(Value(rpm_41693), f3_41714, 3))));
}
// longRoof 9427
Value w6246(const Call& c) { Globals& G = *now_; (void)c;     Value K_42204 = c[0]; Value P14_42205 = c[1]; Value a2_42206 = c[2]; Value w_42207 = c[3]; Value eave_42208 = c[4]; Value top2_42209 = c[5]; Value hip_42210 = c[6]; Value col_42211 = c[7]; Value lines2_42212 = c[8]; 
(void)({ const Value t89375 = P14_42205; ({ const Value t89376[] = {listed({listed({Value((num(a2_42206) - 0.6)), eave_42208}), listed({add(a2_42206, hip_42210), top2_42209}), listed({Value((num(add(a2_42206, w_42207)) - num(hip_42210))), top2_42209}), listed({add(add(a2_42206, w_42207), Value(0.6)), eave_42208})}), col_42211}; invoke(t89375, NM(203), SITE(58409), t89376, uint32_t(2)); }); });
if (truthy(lines2_42212)) {
{
Value l_42213 = Value(array());
{ double e_42214 = 1.0;
for (; less(Value(e_42214), lines2_42212, 0); (e_42214 = (e_42214 + 1.0))) {
{
double u_42215 = (e_42214 / num(lines2_42212));
(void)({ const Value t89378 = l_42213; ({ const Value t89379[] = {listed({listed({Value(({ double t89380 = (num(a2_42206) - 0.6); (t89380 + (num(add(hip_42210, Value(0.6))) * u_42215)); })), ({ const Value t89381[] = {eave_42208, top2_42209, Value(u_42215)}; call(G.mix_26, undefined, t89381, uint32_t(3)); })}), listed({Value(({ Value t89382 = add(add(a2_42206, w_42207), Value(0.6)); (num(t89382) - (num(add(hip_42210, Value(0.6))) * u_42215)); })), ({ const Value t89383[] = {eave_42208, top2_42209, Value(u_42215)}; call(G.mix_26, undefined, t89383, uint32_t(3)); })})})}; invoke(t89378, NM(5), SITE(58410), t89379, uint32_t(1)); }); });
}
} }
(void)({ const Value t89384 = P14_42205; ({ const Value t89385[] = {l_42213, ({ const Value t89386 = K_42204; ({ const Value t89387[] = {({ const Value t89388 = K_42204; ({ const Value t89389[] = {get(get(K_42204, NM(190), SITE(58411)), NM(62), SITE(58412)), G.BLACK4_331, Value(0.4)}; invoke(t89388, NM(189), SITE(58413), t89389, uint32_t(3)); }); }), Value(0.3)}; invoke(t89386, NM(188), SITE(58414), t89387, uint32_t(2)); }); }), Value(0.6)}; invoke(t89384, NM(205), SITE(58415), t89385, uint32_t(3)); }); });
}
}
return undefined;
}
// function 9693
Value w6269(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42418 = c.fn->held_()[0]; const Value K_42417 = c.fn->held_()[1]; const Value h4_42419 = c.fn->held_()[2];  Value a2_42421 = c[0]; 
Value u_42422 = ({ const Value t90016[] = {Value((((num(a2_42421) - num(X_42418)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp_25, undefined, t90016, uint32_t(3)); }); double j_42423 = double(i32(num(u_42422)) | i32(0.0));
return listed({({ const Value t90017 = K_42417; ({ const Value t90018[] = {a2_42421, Value(54.0)}; invoke(t90017, NM(260), SITE(58821), t90018, uint32_t(2)); }); }), add(({ const Value t90019 = K_42417; ({ const Value t90020[] = {({ const Value t90021[] = {element(h4_42419, j_42423), element(h4_42419, (j_42423 + 1.0)), Value((num(u_42422) - j_42423))}; call(G.mix_26, undefined, t90021, uint32_t(3)); }), Value(54.0)}; invoke(t90019, NM(261), SITE(58822), t90020, uint32_t(2)); }); }), Value(1.0))});
}
// draw 10108
Value w6306(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42638 = c[0]; Value r_42639 = c[1]; Value s2_42640 = c[2]; 
(void)({ const Value t90505 = P14_42638; ({ const Value t90506[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_351}; invoke(t90505, NM(204), SITE(59126), t90506, uint32_t(5)); }); });
(void)({ const Value t90507 = P14_42638; ({ const Value t90508[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t90507, NM(204), SITE(59127), t90508, uint32_t(5)); }); });
(void)({ const Value t90509 = P14_42638; ({ const Value t90510[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t90511 = P14_42638; ({ const Value t90512[] = {G.COPPER_354}; invoke(t90511, NM(209), SITE(59128), t90512, uint32_t(1)); }); })}; invoke(t90509, NM(203), SITE(59129), t90510, uint32_t(2)); }); });
(void)({ const Value t90513[] = {P14_42638, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_42640, Value(0.3)}; call(G.win_359, undefined, t90513, uint32_t(9)); });
(void)({ const Value t90514[] = {P14_42638, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_42640, Value(1.0)), Value(0.3)}; call(G.win_359, undefined, t90514, uint32_t(9)); });
(void)({ const Value t90515 = P14_42638; ({ const Value t90516[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_351}; invoke(t90515, NM(204), SITE(59130), t90516, uint32_t(5)); }); });
(void)({ const Value t90517[] = {P14_42638, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_42640, Value(2.0)), Value(0.3)}; call(G.win_359, undefined, t90517, uint32_t(9)); });
(void)({ const Value t90518 = P14_42638; ({ const Value t90519[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t90518, NM(204), SITE(59131), t90519, uint32_t(5)); }); });
Value l_42641 = Value(array());
{ double e_42642 = 0.0;
for (; (e_42642 <= 12.0); (e_42642 = (e_42642 + 1.0))) {
{
double t_42643 = (M_PI * (1.0 - (e_42642 / 12.0)));
(void)({ const Value t90521 = l_42641; ({ const Value t90522[] = {listed({Value((23.0 + (11.0 * std::cos(t_42643)))), Value((29.6 + (13.0 * std::sin(t_42643))))})}; invoke(t90521, NM(5), SITE(59132), t90522, uint32_t(1)); }); });
}
} }
(void)({ const Value t90523 = P14_42638; ({ const Value t90524[] = {l_42641, ({ const Value t90525 = P14_42638; ({ const Value t90526[] = {G.COPPER_354}; invoke(t90525, NM(209), SITE(59133), t90526, uint32_t(1)); }); })}; invoke(t90523, NM(203), SITE(59134), t90524, uint32_t(2)); }); });
for (Walk t90527(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t90527.next();) { Value a2_42644 = t90527.now();
(void)({ const Value t90528 = P14_42638; ({ const Value t90529[] = {listed({listed({listed({Value((23.0 + (num(a2_42644) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_42644) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t90528, NM(205), SITE(59135), t90529, uint32_t(3)); }); });
}
(void)({ const Value t90530 = P14_42638; ({ const Value t90531[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_351}; invoke(t90530, NM(204), SITE(59136), t90531, uint32_t(5)); }); });
(void)({ const Value t90532[] = {P14_42638, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_42640, Value(0.4)}; call(G.win_359, undefined, t90532, uint32_t(9)); });
(void)({ const Value t90533[] = {P14_42638, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_354, Value(0.3)}; call(G.tri_358, undefined, t90533, uint32_t(7)); });
(void)({ const Value t90534[] = {P14_42638, Value(23.0), Value(51.0)}; call(G.cross_360, undefined, t90534, uint32_t(3)); });
(void)({ const Value t90535 = P14_42638; ({ const Value t90536[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_351}; invoke(t90535, NM(204), SITE(59137), t90536, uint32_t(5)); }); });
(void)({ const Value t90537 = P14_42638; ({ const Value t90538[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_351}; invoke(t90537, NM(203), SITE(59138), t90538, uint32_t(2)); }); });
for (Walk t90539(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t90539.next();) { Value a2_42645 = t90539.now();
(void)({ const Value t90540 = P14_42638; ({ const Value t90541[] = {a2_42645, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t90540, NM(204), SITE(59139), t90541, uint32_t(5)); }); });
}
(void)({ const Value t90542 = P14_42638; ({ const Value t90543[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90542, NM(204), SITE(59140), t90543, uint32_t(5)); }); });
(void)({ const Value t90544[] = {P14_42638, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_42640, Value(3.0)), Value(0.3)}; call(G.win_359, undefined, t90544, uint32_t(9)); });
return undefined;
}
// land_ 11722
Value w6437(const Call& c) { (void)c;     Value K_43443 = c[0]; Value z_43444 = c[1]; Value q2_43445 = c[2]; Value t92585 = c[3]; if (t92585.undef()) t92585 = Value(1.0); Value a2_43446 = t92585; 
return ({ const Value t92586 = K_43443; ({ const Value t92587[] = {({ const Value t92588 = K_43443; ({ const Value t92589[] = {z_43444, ({ const Value t92590 = K_43443; ({ const Value t92591[] = {({ const Value t92592 = get(K_43443, NM(190), SITE(60507)); ({ const Value t92593[] = {q2_43445}; invoke(t92592, NM(229), SITE(60508), t92593, uint32_t(1)); }); }), a2_43446}; invoke(t92590, NM(245), SITE(60509), t92591, uint32_t(2)); }); })}; invoke(t92588, NM(248), SITE(60510), t92589, uint32_t(2)); }); })}; invoke(t92586, NM(188), SITE(60511), t92587, uint32_t(1)); }); });
}
// chamois 11862
Value w6443(const Call& c) { (void)c;     Value K_43464 = c[0]; Value q2_43465 = c[1]; 
(void)({ const Value t92625 = K_43464; ({ const Value t92626[] = {q2_43465, TX(1677), made(SHAPE(1127), {Value(12.0), (less(get(K_43464, NM(300), SITE(60530)), Value(0.4), 1) ? listed({listed({TX(6039)})}) : listed({listed({TX(6040)})}))})}; invoke(t92625, NM(1419), SITE(60531), t92626, uint32_t(3)); }); });
return undefined;
}
// mower 12030
Value w6453(const Call& c) { Globals& G = *now_; (void)c;     Value K_43533 = c[0]; Value q2_43534 = c[1]; Value T4_43535 = c[2]; 
Value a2_43536 = ({ const Value t92866[] = {K_43533, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t92867 = T4_43535; ({ const Value t92868[] = {Value(1.0)}; invoke(t92867, NM(97), SITE(60727), t92868, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t92866, uint32_t(5)); }); Value X_43537 = ({ Value t92869 = get(q2_43534, NM(81), SITE(60728)); add(t92869, get(a2_43536, NM(0), SITE(60729))); }); const Value t92872 = listOf(({ const Value t92870 = T4_43535; ({ const Value t92871[] = {add(X_43537, Value((num(get(a2_43536, NM(85), SITE(60730))) * 1.6)))}; invoke(t92870, NM(6), SITE(60731), t92871, uint32_t(1)); }); })); Value x_43538 = element(t92872, 0.0); Value y_43539 = element(t92872, 1.0); const Value t92873 = K_43533; needObject(t92873); Value c2_43540 = get(t92873, NM(99), SITE(60732)); const Value t92874 = T4_43535; needObject(t92874); Value m3_43541 = get(t92874, NM(191), SITE(60733));
if (less(({ const Value t92875 = T4_43535; ({ const Value t92876[] = {Value(2.0)}; invoke(t92875, NM(97), SITE(60734), t92876, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t92877 = K_43533; ({ const Value t92878[] = {X_43537, get(q2_43534, NM(74), SITE(60735)), ({ Obj* t92879 = object(6); copyInto(t92879, ({ const Value t92880 = K_43533; ({ const Value t92881[] = {get(q2_43534, NM(78), SITE(60736))}; invoke(t92880, NM(323), SITE(60737), t92881, uint32_t(1)); }); })); t92879->put(NM(84), TX(608)); t92879->put(NM(10), TX(915)); t92879->put(NM(115), Value(2.0)); t92879->put(NM(116), TX(6042)); t92879->put(NM(85), get(a2_43536, NM(85), SITE(60738))); Value{t92879}; })}; invoke(t92877, NM(96), SITE(60739), t92878, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t92882 = K_43533; ({ const Value t92883[] = {X_43537, get(q2_43534, NM(74), SITE(60740)), ({ Obj* t92884 = object(4); copyInto(t92884, ({ const Value t92885 = K_43533; ({ const Value t92886[] = {get(q2_43534, NM(78), SITE(60741))}; invoke(t92885, NM(323), SITE(60742), t92886, uint32_t(1)); }); })); t92884->put(NM(79), Value(((num(get(a2_43536, NM(1204), SITE(60743))) / 0.72) * M_PI))); t92884->put(NM(85), get(a2_43536, NM(85), SITE(60744))); t92884->put(NM(115), Value(1.0)); Value{t92884}; })}; invoke(t92882, NM(96), SITE(60745), t92883, uint32_t(3)); }); });
(void)({ const Value t92889 = ({ const Value t92887 = T4_43535; ({ const Value t92888[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t92887, NM(134), SITE(60746), t92888, uint32_t(1)); }); }); set(c2_43540, NM(49), t92889, SITE(60747)); t92889; });
(void)({ const Value t92890 = get(T4_43535, NM(196), SITE(60748)); set(c2_43540, NM(131), t92890, SITE(60749)); t92890; });
(void)({ const double t92891 = 0.8; set(c2_43540, NM(135), Value(t92891), SITE(60750)); t92891; });
(void)({ const Value t92892 = c2_43540; invoke(t92892, NM(132), SITE(60751), nullptr, uint32_t(0)); });
(void)({ const Value t92893 = c2_43540; ({ const Value t92894[] = {Value((num(x_43538) - (0.4 * num(m3_43541)))), Value((num(y_43539) - (0.75 * num(m3_43541)))), Value((0.8 * num(m3_43541))), Value((0.45 * num(m3_43541)))}; invoke(t92893, NM(227), SITE(60752), t92894, uint32_t(4)); }); });
(void)({ const Value t92895 = c2_43540; invoke(t92895, NM(134), SITE(60753), nullptr, uint32_t(0)); });
(void)({ const Value t92896 = c2_43540; invoke(t92896, NM(136), SITE(60754), nullptr, uint32_t(0)); });
(void)({ const Value t92897 = c2_43540; invoke(t92897, NM(132), SITE(60755), nullptr, uint32_t(0)); });
(void)({ const Value t92898 = c2_43540; ({ const Value t92899[] = {x_43538, Value((num(y_43539) - (0.28 * num(m3_43541)))), Value((0.28 * num(m3_43541))), Value(0.0), Value(G.TAU10_407)}; invoke(t92898, NM(146), SITE(60756), t92899, uint32_t(5)); }); });
(void)({ const Value t92900 = TX(6043); set(c2_43540, NM(49), t92900, SITE(60757)); t92900; });
(void)({ const Value t92901 = c2_43540; invoke(t92901, NM(134), SITE(60758), nullptr, uint32_t(0)); });
(void)({ const Value t92902 = c2_43540; invoke(t92902, NM(136), SITE(60759), nullptr, uint32_t(0)); });
(void)({ const Value t92903 = c2_43540; invoke(t92903, NM(132), SITE(60760), nullptr, uint32_t(0)); });
(void)({ const Value t92904 = c2_43540; ({ const Value t92905[] = {Value((num(x_43538) - ((num(get(a2_43536, NM(85), SITE(60761))) * 0.4) * num(m3_43541)))), Value((num(y_43539) - (0.6 * num(m3_43541))))}; invoke(t92904, NM(139), SITE(60762), t92905, uint32_t(2)); }); });
(void)({ const Value t92906 = c2_43540; ({ const Value t92907[] = {Value((num(x_43538) - ((num(get(a2_43536, NM(85), SITE(60763))) * 1.25) * num(m3_43541)))), Value((num(y_43539) - (1.0 * num(m3_43541))))}; invoke(t92906, NM(138), SITE(60764), t92907, uint32_t(2)); }); });
(void)({ const Value t92908 = c2_43540; ({ const Value t92909[] = {add(x_43538, Value(((num(get(a2_43536, NM(85), SITE(60765))) * 0.4) * num(m3_43541)))), Value((num(y_43539) - (0.1 * num(m3_43541))))}; invoke(t92908, NM(139), SITE(60766), t92909, uint32_t(2)); }); });
(void)({ const Value t92910 = c2_43540; ({ const Value t92911[] = {add(x_43538, Value(((num(get(a2_43536, NM(85), SITE(60767))) * 1.1) * num(m3_43541)))), Value((num(y_43539) - (0.1 * num(m3_43541))))}; invoke(t92910, NM(138), SITE(60768), t92911, uint32_t(2)); }); });
(void)({ const Value t92912 = c2_43540; invoke(t92912, NM(136), SITE(60769), nullptr, uint32_t(0)); });
return undefined;
}
// villagers 12344
Value w6468(const Call& c) { Globals& G = *now_; (void)c;     Value K_43683 = c[0]; Value q2_43684 = c[1]; Value T4_43685 = c[2]; 
(void)({ const Value t93448 = K_43683; ({ const Value t93449[] = {q2_43684, Value(45.0), Value(1.25), ({ Obj* t93450 = object(3); copyInto(t93450, ({ const Value t93451 = K_43683; ({ const Value t93452[] = {get(q2_43684, NM(78), SITE(61168))}; invoke(t93451, NM(323), SITE(61169), t93452, uint32_t(1)); }); })); t93450->put(NM(115), Value((less(get(K_43683, NM(300), SITE(61171)), Value(0.4), 1) ? 3.0 : (less(({ const Value t93453 = T4_43685; ({ const Value t93454[] = {Value(3.0)}; invoke(t93453, NM(97), SITE(61170), t93454, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t93450->put(NM(116), ({ Value t93455 = G.HATS_424; element(t93455, Jmod(std::fabs(num(get(q2_43684, NM(78), SITE(61172)))), 5.0)); })); Value{t93450}; }), (less(({ const Value t93456 = T4_43685; ({ const Value t93457[] = {Value(4.0)}; invoke(t93456, NM(97), SITE(61173), t93457, uint32_t(1)); }); }), Value(0.3), 0) ? TX(495) : null), (less(({ const Value t93460 = T4_43685; ({ const Value t93461[] = {Value(5.0)}; invoke(t93460, NM(97), SITE(61176), t93461, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t93458 = K_43683; ({ const Value t93459[] = {add(get(q2_43684, NM(78), SITE(61174)), Value(9.0))}; invoke(t93458, NM(323), SITE(61175), t93459, uint32_t(1)); }); }) : null)}; invoke(t93448, NM(1444), SITE(61177), t93449, uint32_t(6)); }); });
if (less(({ const Value t93462 = T4_43685; ({ const Value t93463[] = {Value(6.0)}; invoke(t93462, NM(97), SITE(61178), t93463, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t93464 = K_43683; ({ const Value t93465[] = {add(get(q2_43684, NM(81), SITE(61179)), Value(7.0)), get(q2_43684, NM(74), SITE(61180)), ({ Obj* t93466 = object(3); copyInto(t93466, ({ const Value t93467 = K_43683; ({ const Value t93468[] = {add(get(q2_43684, NM(78), SITE(61181)), Value(4.0))}; invoke(t93467, NM(323), SITE(61182), t93468, uint32_t(1)); }); })); t93466->put(NM(84), TX(48)); t93466->put(NM(85), Value((-1.0))); Value{t93466}; })}; invoke(t93464, NM(96), SITE(61183), t93465, uint32_t(3)); }); });
(void)({ const Value t93469 = K_43683; ({ const Value t93470[] = {add(get(q2_43684, NM(81), SITE(61184)), Value(8.1)), get(q2_43684, NM(74), SITE(61185)), ({ Obj* t93471 = object(3); copyInto(t93471, ({ const Value t93472 = K_43683; ({ const Value t93473[] = {add(get(q2_43684, NM(78), SITE(61186)), Value(5.0))}; invoke(t93472, NM(323), SITE(61187), t93473, uint32_t(1)); }); })); t93471->put(NM(84), TX(46)); t93471->put(NM(85), Value((-1.0))); Value{t93471}; })}; invoke(t93469, NM(96), SITE(61188), t93470, uint32_t(3)); }); });
}
return undefined;
}
// houseboats 13660
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value K_44382 = c[0]; Value i_44383 = c[1]; Value T4_44384 = c[2]; 
Value R3_44385 = ({ const Value t95627[] = {K_44382}; call(G.river2_428, undefined, t95627, uint32_t(1)); });
if (!truthy(R3_44385)) {
return undefined;
}
Value y_44386 = ({ const Value t95628 = K_44382; ({ const Value t95629[] = {get(R3_44385, NM(395), SITE(62581)), get(i_44383, NM(74), SITE(62582))}; invoke(t95628, NM(261), SITE(62583), t95629, uint32_t(2)); }); }); double n3_44387 = 4.0;
{ double e_44389 = 0.0;
for (; (e_44389 < n3_44387); (e_44389 = (e_44389 + 1.0))) {
{
Value P15_44390 = ({ Value t95632 = ({ Obj* t95631 = object(2); copyInto(t95631, T4_44384); t95631->put(NM(33), y_44386); Value{t95631}; }); f89(K_44382, t95632, made(SHAPE(1153), {Value(((e_44389 - (n3_44387 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_44391 = ({ Value t95634 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t95634, Jmod(num(({ double t95633 = e_44389; add(Value(t95633), get(i_44383, NM(72), SITE(62584))); })), 4.0)); }); double b_44392 = (0.08 * std::sin(({ double t95635 = (num(get(K_44382, NM(94), SITE(62585))) * 0.7); (t95635 + (e_44389 * 2.0)); })));
(void)({ const Value t95636 = P15_44390; ({ const Value t95637[] = {Value((-6.0)), Value(b_44392), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t95636, NM(204), SITE(62586), t95637, uint32_t(5)); }); });
(void)({ const Value t95638 = P15_44390; ({ const Value t95639[] = {Value((-4.6)), Value((0.8 + b_44392)), Value(8.6), Value(2.5), q2_44391}; invoke(t95638, NM(204), SITE(62587), t95639, uint32_t(5)); }); });
(void)({ const Value t95640 = P15_44390; ({ const Value t95641[] = {Value((-5.0)), Value((3.3 + b_44392)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t95640, NM(204), SITE(62588), t95641, uint32_t(5)); }); });
(void)({ const Value t95642 = P15_44390; ({ const Value t95643[] = {Value((-4.0)), Value((1.4 + b_44392)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t95644 = get(i_44383, NM(72), SITE(62589)); add(t95644, Value(e_44389)); })}; invoke(t95642, NM(214), SITE(62590), t95643, uint32_t(9)); }); });
(void)({ const Value t95645 = P15_44390; ({ const Value t95646[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_44392))}), listed({Value(4.2), Value((1.8 + b_44392))}), listed({Value(6.2), Value((1.8 + b_44392))}), listed({Value(6.2), Value((0.8 + b_44392))})})}), get(P15_44390, NM(196), SITE(62591)), Value(0.7)}; invoke(t95645, NM(205), SITE(62592), t95646, uint32_t(3)); }); });
if (((less(({ const Value t95647 = T4_44384; ({ const Value t95648[] = {Value(3.0), Value(e_44389)}; invoke(t95647, NM(97), SITE(62593), t95648, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_44382, NM(91), SITE(62594)), NM(70), SITE(62595)), Value(12.0), 1)) && less(get(get(K_44382, NM(190), SITE(62596)), NM(321), SITE(62597)), Value((-3.0)), 1))) {
{
(void)({ const Value t95649 = P15_44390; ({ const Value t95650[] = {Value((-1.0)), Value((3.6 + b_44392)), Value(0.6), Value(1.5), ({ Value t95651 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t95651, double(i32(e_44389) & i32(1.0))); }), Value(false)}; invoke(t95649, NM(204), SITE(62598), t95650, uint32_t(6)); }); });
(void)({ const Value t95652 = P15_44390; ({ const Value t95653[] = {Value((-0.7)), Value((5.4 + b_44392)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t95652, NM(207), SITE(62599), t95653, uint32_t(5)); }); });
}
}
(void)({ const Value t95654[] = {K_44382, P15_44390, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_273, undefined, t95654, uint32_t(5)); });
}
} }
Value P14_44388 = f89(K_44382, ({ Obj* t95655 = object(2); copyInto(t95655, T4_44384); t95655->put(NM(33), y_44386); Value{t95655}; }), undefined);
(void)({ const Value t95656 = P14_44388; ({ const Value t95657[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t95656, NM(204), SITE(62600), t95657, uint32_t(5)); }); });
return undefined;
}
// r 14798
Value w6639(const Call& c) { (void)c;   const Value h4_44983 = c.fn->held_()[0];   
return h4_44983;
}
// species 15048
Value w6666(const Call& c) { (void)c;     Value r_45055 = c[0]; 
return (less(r_45055, Value(0.5), 0) ? listed({TX(70), Value(9.0), Value(17.0)}) : (less(r_45055, Value(0.85), 0) ? listed({TX(90), Value(12.0), Value(21.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// function 15050
Value w6667(const Call& c) { (void)c;     Value e_45056 = c[0]; 
return Value((less(get(e_45056, NM(301), SITE(63609)), Value(255.0), 1) && less(get(e_45056, NM(301), SITE(63610)), Value(290.0), 0)));
}
// constructor 18745
Value w6851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_45848 = c[0]; 
(void)({ const Value t99281 = w_45848; set(self, NM(32), t99281, SITE(64949)); t99281; });
(void)({ const Value t99282 = construct(global(NM(369), SITE(64950)), nullptr, uint32_t(0)); set(self, NM(191), t99282, SITE(64951)); t99282; });
return self;
}
// rnd 19182
Value w6906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99964 = get(self, NM(798), SITE(65652)); invoke(t99964, NM(1274), SITE(65653), nullptr, uint32_t(0)); });
}
// function 20708
Value w7038(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_46865 = c[0]; 
return Value((((((less(get(o_46865, NM(85), SITE(67972)), Value(0.0), 1) && !truthy(get(o_46865, NM(497), SITE(67973)))) && less(get(o_46865, NM(6), SITE(67974)), Value(0.6), 0)) && ({ Value t102125 = get(o_46865, NM(81), SITE(67975)); less(t102125, get(self, NM(81), SITE(67976)), 1); })) && ({ Value t102126 = get(self, NM(141), SITE(67977)); less(t102126, add(get(o_46865, NM(141), SITE(67978)), Value(0.5)), 1); })) && (({ double t102129 = ({ Value t102127 = get(o_46865, NM(81), SITE(67979)); (num(t102127) - num(get(self, NM(81), SITE(67980)))); }); (t102129 / ({ Value t102128 = get(self, NM(141), SITE(67981)); (num(t102128) - num(get(o_46865, NM(141), SITE(67982)))); })); }) < 9.0)));
}
// smoke 21659
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value t_47145 = c[0]; 
Value u_47146 = ({ const Value t103027[] = {t_47145, Value(6.5), Value(0.9)}; call(G.tog_679, undefined, t103027, uint32_t(3)); });
return made(SHAPE(566), {({ const Value t103028[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_47146}; call(G.mid2_680, undefined, t103028, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// write 21787
Value w7143(const Call& c) { Globals& G = *now_; (void)c;     Value t_47228 = c[0]; 
return made(SHAPE(1235), {listed({Value((0.3 + (0.02 * num(({ const Value t103168[] = {Value((num(t_47228) * 14.0))}; call(G.sin2_668, undefined, t103168, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// function 24983
Value w7225(const Call& c) { Globals& G = *now_; (void)c;     Value X_47483 = c[0]; 
return ({ const Value t103617[] = {G.TOP2_760, X_47483}; call(G.at2_762, undefined, t103617, uint32_t(2)); });
}
// coat 26147
Value w7315(const Call& c) { Globals& G = *now_; (void)c;     Value id_47835 = c[0]; 
return made(SHAPE(1284), {({ const Value t104275[] = {({ const Value t104276 = G.KIDS_846; ({ const Value t104277[] = {G.TOPS_844}; invoke(t104276, NM(360), SITE(69789), t104277, uint32_t(1)); }); }), id_47835, Value(8120.0)}; call(G.q_849, undefined, t104275, uint32_t(3)); }), ({ const Value t104278[] = {G.BOOTS_847, id_47835, Value(8121.0)}; call(G.q_849, undefined, t104278, uint32_t(3)); }), ({ const Value t104279[] = {G.PACKS_848, id_47835, Value(8122.0)}; call(G.q_849, undefined, t104279, uint32_t(3)); }), (less(({ const Value t104280[] = {id_47835, Value(8123.0)}; call(G.hash_29, undefined, t104280, uint32_t(2)); }), Value(0.5), 0) ? TX(615) : Value(0.0))});
}
// function 27292
Value w7409(const Call& c) { (void)c;   const Value t_48167 = c.fn->held_()[0];  Value e_48168 = c[0]; 
return Value(({ Value t105669 = get(e_48168, NM(204), SITE(71049)); f683(t105669, get(t_48167, NM(204), SITE(71050)), Value(0.05), Value(0.05)); }));
}
// function 27409
Value w7421(const Call& c) { (void)c;   const Value K_48206 = c.fn->held_()[0]; const Value g_48208 = c.fn->held_()[1]; const Value z_48209 = c.fn->held_()[2];   
return ({ const Value t105750 = K_48206; ({ const Value t105751[] = {g_48208, z_48209}; invoke(t105750, NM(1441), SITE(71145), t105751, uint32_t(2)); }); });
}
// picnic 27946
Value w7455(const Call& c) { (void)c;     Value t106234 = c[0]; if (t106234.undef()) t106234 = Value(object()); Value o_48320 = t106234; 
return Value(function(w7456, "", 1, {o_48320}, 0));
}
// breed 31584
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48409 = c[0]; 
return ({ const Value t106536 = S37_48409; ({ const Value t106537[] = {({ const Value t106539 = ({ Value t106538 = G.DOGS2_939; element(t106538, get(get(S37_48409, NM(907), SITE(71725)), NM(62), SITE(71726))); }); truthy(t106539) ? t106539 : get(G.DOGS2_939, NM(511), SITE(71727)); })}; invoke(t106536, NM(887), SITE(71728), t106537, uint32_t(1)); }); });
}
// function 34570
Value w7741(const Call& c) { (void)c;     Value a2_49214 = c[0]; 
return ({ const Value t110150 = ({ const Value t110149 = get(a2_49214, NM(945), SITE(74593)); !truthy(t110149) ? t110149 : Value(!truthy(get(a2_49214, NM(896), SITE(74594)))); }); !truthy(t110150) ? t110150 : Value(less(get(a2_49214, NM(74), SITE(74595)), Value(24.95), 1)); });
}
// bike 34910
Value w7808(const Call& c) { Globals& G = *now_; (void)c;     Value K_49616 = c[0]; Value a2_49617 = c[1]; Value x_49618 = c[2]; Value y_49619 = c[3]; Value m3_49620 = c[4]; Value t_49621 = c[5]; Value line8_49622 = c[6]; 
Value P14_49623 = ({ const Value t110664[] = {K_49616, a2_49617, x_49618, y_49619, m3_49620, line8_49622}; call(G.pen2_997, undefined, t110664, uint32_t(6)); }); Value q2_49624 = ({ const Value t110665[] = {({ const Value t110666 = get(a2_49617, NM(121), SITE(74863)); truthy(t110666) ? t110666 : TX(921); })}; call(t_49621, undefined, t110665, uint32_t(1)); });
for (Walk t110667(listed({Value((-0.52)), Value(0.52)})); t110667.next();) { Value u_49625 = t110667.now();
{
(void)({ const Value t110668 = get(P14_49623, NM(99), SITE(74864)); invoke(t110668, NM(132), SITE(74865), nullptr, uint32_t(0)); });
(void)({ const Value t110669 = get(P14_49623, NM(99), SITE(74866)); ({ const Value t110670[] = {({ const Value t110671 = P14_49623; ({ const Value t110672[] = {u_49625}; invoke(t110671, NM(76), SITE(74867), t110672, uint32_t(1)); }); }), ({ const Value t110673 = P14_49623; ({ const Value t110674[] = {Value(0.34)}; invoke(t110673, NM(198), SITE(74868), t110674, uint32_t(1)); }); }), Value((0.33 * num(m3_49620))), Value(0.0), Value(G.TAU18_978)}; invoke(t110669, NM(146), SITE(74869), t110670, uint32_t(5)); }); });
(void)({ Value t110677 = get(P14_49623, NM(99), SITE(74870)); ({ const Value t110676 = ({ const Value t110675[] = {TX(63)}; call(t_49621, undefined, t110675, uint32_t(1)); }); set(t110677, NM(131), t110676, SITE(74871)); t110676; }); });
(void)({ Value t110680 = get(P14_49623, NM(99), SITE(74872)); ({ const Value t110679 = ({ const Value t110678[] = {Value(1.2), Value((0.04 * num(m3_49620)))}; call(G.max8_974, undefined, t110678, uint32_t(2)); }); set(t110680, NM(135), t110679, SITE(74873)); t110679; }); });
(void)({ const Value t110681 = get(P14_49623, NM(99), SITE(74874)); invoke(t110681, NM(136), SITE(74875), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110682 = P14_49623; ({ const Value t110683[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_49624, Value(0.04)}; invoke(t110682, NM(195), SITE(74876), t110683, uint32_t(3)); }); });
(void)({ const Value t110684 = P14_49623; ({ const Value t110685[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_49624, Value(0.04)}; invoke(t110684, NM(195), SITE(74877), t110685, uint32_t(3)); }); });
(void)({ const Value t110686 = P14_49623; ({ const Value t110687[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_49624, Value(0.035)}; invoke(t110686, NM(195), SITE(74878), t110687, uint32_t(3)); }); });
(void)({ const Value t110688 = P14_49623; ({ const Value t110689[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_49624}; invoke(t110688, NM(195), SITE(74879), t110689, uint32_t(2)); }); });
(void)({ const Value t110690 = P14_49623; ({ const Value t110691[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t110692[] = {TX(63)}; call(t_49621, undefined, t110692, uint32_t(1)); }), Value(0.035)}; invoke(t110690, NM(195), SITE(74880), t110691, uint32_t(3)); }); });
if (truthy(get(a2_49617, NM(936), SITE(74881)))) {
{
(void)({ const Value t110693 = P14_49623; ({ const Value t110694[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t110695[] = {TX(6319)}; call(t_49621, undefined, t110695, uint32_t(1)); })}; invoke(t110693, NM(204), SITE(74882), t110694, uint32_t(5)); }); });
(void)({ const Value t110696 = P14_49623; ({ const Value t110697[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t110698[] = {TX(6319)}; call(t_49621, undefined, t110698, uint32_t(1)); })}; invoke(t110696, NM(204), SITE(74883), t110697, uint32_t(5)); }); });
}
}
return undefined;
}
// wheelchair 34941
Value w7810(const Call& c) { Globals& G = *now_; (void)c;     Value K_49634 = c[0]; Value a2_49635 = c[1]; Value x_49636 = c[2]; Value y_49637 = c[3]; Value m3_49638 = c[4]; Value t_49639 = c[5]; Value line8_49640 = c[6]; 
Value P14_49641 = ({ const Value t110727[] = {K_49634, a2_49635, x_49636, y_49637, m3_49638, line8_49640}; call(G.pen2_997, undefined, t110727, uint32_t(6)); });
(void)({ const Value t110728 = get(P14_49641, NM(99), SITE(74904)); invoke(t110728, NM(132), SITE(74905), nullptr, uint32_t(0)); });
(void)({ const Value t110729 = get(P14_49641, NM(99), SITE(74906)); ({ const Value t110730[] = {({ const Value t110731 = P14_49641; ({ const Value t110732[] = {Value((-0.08))}; invoke(t110731, NM(76), SITE(74907), t110732, uint32_t(1)); }); }), ({ const Value t110733 = P14_49641; ({ const Value t110734[] = {Value(0.3)}; invoke(t110733, NM(198), SITE(74908), t110734, uint32_t(1)); }); }), Value((0.3 * num(m3_49638))), Value(0.0), Value(G.TAU18_978)}; invoke(t110729, NM(146), SITE(74909), t110730, uint32_t(5)); }); });
(void)({ Value t110737 = get(P14_49641, NM(99), SITE(74910)); ({ const Value t110736 = ({ const Value t110735[] = {TX(69)}; call(t_49639, undefined, t110735, uint32_t(1)); }); set(t110737, NM(131), t110736, SITE(74911)); t110736; }); });
(void)({ Value t110740 = get(P14_49641, NM(99), SITE(74912)); ({ const Value t110739 = ({ const Value t110738[] = {Value(1.2), Value((0.035 * num(m3_49638)))}; call(G.max8_974, undefined, t110738, uint32_t(2)); }); set(t110740, NM(135), t110739, SITE(74913)); t110739; }); });
(void)({ const Value t110741 = get(P14_49641, NM(99), SITE(74914)); invoke(t110741, NM(136), SITE(74915), nullptr, uint32_t(0)); });
(void)({ const Value t110742 = P14_49641; ({ const Value t110743[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t110744[] = {TX(63)}; call(t_49639, undefined, t110744, uint32_t(1)); })}; invoke(t110742, NM(207), SITE(74916), t110743, uint32_t(4)); }); });
(void)({ const Value t110745 = P14_49641; ({ const Value t110746[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t110747[] = {TX(63)}; call(t_49639, undefined, t110747, uint32_t(1)); }), Value(0.05)}; invoke(t110745, NM(195), SITE(74917), t110746, uint32_t(3)); }); });
return undefined;
}
// bubble 35047
Value w7821(const Call& c) { Globals& G = *now_; (void)c;     Value K_49728 = c[0]; Value a2_49729 = c[1]; Value x_49730 = c[2]; Value y_49731 = c[3]; Value m3_49732 = c[4]; 
Value P14_49733 = ({ const Value t110904[] = {K_49728, a2_49729, x_49730, y_49731, m3_49732}; call(G.pen2_997, undefined, t110904, uint32_t(5)); });
{ double i_49734 = 0.0;
for (; (i_49734 < 9.0); (i_49734 = (i_49734 + 1.0))) {
{
Value u_49735 = ({ Value t110906 = get(K_49728, NM(94), SITE(75012)); f45(t110906, 0.22, i_49734, Value(9.0), undefined); });
(void)({ const Value t110907 = get(K_49728, NM(99), SITE(75013)); invoke(t110907, NM(132), SITE(75014), nullptr, uint32_t(0)); });
(void)({ const Value t110908 = get(K_49728, NM(99), SITE(75015)); ({ const Value t110909[] = {({ const Value t110910 = P14_49733; ({ const Value t110911[] = {Value(({ double t110913 = (0.4 + (num(u_49735) * 1.8)); (t110913 + (0.2 * std::sin(({ double t110912 = (num(u_49735) * 7.0); (t110912 + i_49734); })))); }))}; invoke(t110910, NM(76), SITE(75016), t110911, uint32_t(1)); }); }), ({ const Value t110914 = P14_49733; ({ const Value t110915[] = {Value((1.1 + (num(u_49735) * 1.3)))}; invoke(t110914, NM(198), SITE(75017), t110915, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_49734, 3.0))) * num(m3_49732))), Value(0.0), Value(G.TAU18_978)}; invoke(t110908, NM(146), SITE(75018), t110909, uint32_t(5)); }); });
(void)({ Value t110919 = get(K_49728, NM(99), SITE(75020)); ({ const Value t110918 = ({ const Value t110916 = K_49728; ({ const Value t110917[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_49735))))}; invoke(t110916, NM(188), SITE(75019), t110917, uint32_t(2)); }); }); set(t110919, NM(131), t110918, SITE(75021)); t110918; }); });
(void)({ const double t110920 = 1.0; set(get(K_49728, NM(99), SITE(75022)), NM(135), Value(t110920), SITE(75023)); t110920; });
(void)({ const Value t110921 = get(K_49728, NM(99), SITE(75024)); invoke(t110921, NM(136), SITE(75025), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// horn 35078
Value w7825(const Call& c) { Globals& G = *now_; (void)c;     Value K_49763 = c[0]; Value a2_49764 = c[1]; Value x_49765 = c[2]; Value y_49766 = c[3]; Value m3_49767 = c[4]; Value t_49768 = c[5]; 
Value P14_49769 = ({ const Value t110958[] = {K_49763, a2_49764, x_49765, y_49766, m3_49767}; call(G.pen2_997, undefined, t110958, uint32_t(5)); });
(void)({ const Value t110959 = P14_49769; ({ const Value t110960[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t110961[] = {TX(410)}; call(t_49768, undefined, t110961, uint32_t(1)); }), Value(0.09)}; invoke(t110959, NM(195), SITE(75045), t110960, uint32_t(3)); }); });
(void)({ const Value t110962 = P14_49769; ({ const Value t110963[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t110964[] = {TX(410)}; call(t_49768, undefined, t110964, uint32_t(1)); })}; invoke(t110962, NM(242), SITE(75046), t110963, uint32_t(2)); }); });
return undefined;
}
// draw 38007
Value w7928(const Call& c) { (void)c;     Value x_50309 = c[0]; Value w_50310 = c[1]; Value h4_50311 = c[2]; 
double s2_50312 = (num(h4_50311) * 0.075);
{ double j_50313 = (std::ceil(((num(h4_50311) / s2_50312) / 0.55)) + 1.0);
for (; (j_50313 >= (-1.0)); (j_50313 = (j_50313 - 1.0))) {
{ double i_50314 = (-1.0);
for (; ({ double t112342 = i_50314; (t112342 < ((num(w_50310) / s2_50312) + 1.0)); }); (i_50314 = (i_50314 + 1.0))) {
{
double X_50315 = ({ double t112343 = (i_50314 * s2_50312); (t112343 + (truthy(Jmod(j_50313, 2.0)) ? (s2_50312 / 2.0) : 0.0)); }); double Y_50316 = ((j_50313 * s2_50312) * 0.55); double t_50317 = (X_50315 / num(w_50310)); Value g_50318 = ({ const Value t112344 = x_50309; ({ const Value t112345[] = {Value((X_50315 - (s2_50312 / 2.0))), Value(0.0), Value((X_50315 + (s2_50312 / 2.0))), Value(0.0)}; invoke(t112344, NM(225), SITE(76104), t112345, uint32_t(4)); }); });
(void)({ const Value t112346 = g_50318; ({ const Value t112347[] = {Value(0.0), glue({TX(6409), Value((165.0 - (60.0 * t_50317))), TX(6410)})}; invoke(t112346, NM(226), SITE(76105), t112347, uint32_t(2)); }); });
(void)({ const Value t112348 = g_50318; ({ const Value t112349[] = {Value(0.6), glue({TX(6409), Value((155.0 - (60.0 * t_50317))), TX(6411)})}; invoke(t112348, NM(226), SITE(76106), t112349, uint32_t(2)); }); });
(void)({ const Value t112350 = g_50318; ({ const Value t112351[] = {Value(1.0), glue({TX(6409), Value((150.0 - (60.0 * t_50317))), TX(6412)})}; invoke(t112350, NM(226), SITE(76107), t112351, uint32_t(2)); }); });
(void)({ const Value t112352 = g_50318; set(x_50309, NM(49), t112352, SITE(76108)); t112352; });
(void)({ const Value t112353 = x_50309; invoke(t112353, NM(132), SITE(76109), nullptr, uint32_t(0)); });
(void)({ const Value t112354 = x_50309; ({ const Value t112355[] = {Value(X_50315), Value(Y_50316), Value((s2_50312 * 0.56)), Value(0.0), Value(7.0)}; invoke(t112354, NM(146), SITE(76110), t112355, uint32_t(5)); }); });
(void)({ const Value t112356 = x_50309; invoke(t112356, NM(134), SITE(76111), nullptr, uint32_t(0)); });
(void)({ const Value t112357 = TX(6413); set(x_50309, NM(131), t112357, SITE(76112)); t112357; });
(void)({ const double t112358 = 1.0; set(x_50309, NM(135), Value(t112358), SITE(76113)); t112358; });
(void)({ const Value t112359 = x_50309; invoke(t112359, NM(136), SITE(76114), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 41262
Value w7983(const Call& c) { (void)c;   const Value c2_50500 = c.fn->held_()[0];  Value n3_50501 = c[0]; 
return ({ const Value t112741[] = {({ const Value t112742 = c2_50500; ({ const Value t112743[] = {n3_50501, add(n3_50501, Value(2.0))}; invoke(t112742, NM(187), SITE(76318), t112743, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76317)), undefined, t112741, uint32_t(2)); });
}
// marks 43290
Value w8056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50784 = c[0]; 
return ({ const Value t113312 = self; ({ const Value t113313[] = {get(self, NM(1122), SITE(76753)), j_50784, Value(function(w8057, "", 0, {j_50784, self}, 2)), Value(160.0)}; invoke(t113312, NM(606), SITE(76754), t113313, uint32_t(4)); }); });
}
// held 47695
Value w8354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52678 = c[0]; Value x_52679 = c[1]; Value y_52680 = c[2]; Value m3_52681 = c[3]; Value o_52682 = c[4]; 
(void)({ const Value t117740 = get(self, NM(1010), SITE(79690)); ({ const Value t117741[] = {K_52678, x_52679, y_52680, m3_52681, o_52682}; invoke(t117740, NM(1416), SITE(79691), t117741, uint32_t(5)); }); });
return undefined;
}
// function 54671
Value w8588(const Call& c) { (void)c;   const Value K_54576 = c.fn->held_()[0]; const Value mat5_54582 = c.fn->held_()[1]; const Value css11_54578 = c.fn->held_()[2]; const Value mixc12_54579 = c.fn->held_()[3]; const Value z_54577 = c.fn->held_()[4]; const Value L2_54580 = c.fn->held_()[5]; const double dark4_54581 = num(c.fn->held_()[6]);  Value q2_54585 = c[0]; 
return (less(get(K_54576, NM(300), SITE(82403)), Value(0.3), 1) ? f8587(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_54578, mixc12_54579, K_54576, z_54577, L2_54580, dark4_54581) : ({ const Value t121754[] = {({ const Value t121755[] = {({ const Value t121756 = K_54576; ({ const Value t121757[] = {z_54577, ({ const Value t121758 = L2_54580; ({ const Value t121759[] = {q2_54585}; invoke(t121758, NM(350), SITE(82400), t121759, uint32_t(1)); }); })}; invoke(t121756, NM(248), SITE(82401), t121757, uint32_t(2)); }); }), get(L2_54580, NM(62), SITE(82402)), Value(dark4_54581)}; call(mixc12_54579, undefined, t121755, uint32_t(3)); })}; call(css11_54578, undefined, t121754, uint32_t(1)); }));
}
// X 54707
Value f8604(Value z_54638, Value i_54634, double dir_54635) { 
return ({ Value t121820 = get(i_54634, NM(81), SITE(82464)); add(t121820, Value(((dir_54635 * (num(z_54638) - 50.0)) * 0.22))); });
}
Value w8604(const Call& c) { (void)c; const Value i_54634 = c.fn->held_()[0]; const double dir_54635 = num(c.fn->held_()[1]); return Value(f8604(c[0], i_54634, dir_54635)); }
// function 54952
Value w8629(const Call& c) { (void)c;   const Value c2_54733 = c.fn->held_()[0]; const Value x_54755 = c.fn->held_()[1]; const double d_54734 = num(c.fn->held_()[2]); const double m3_54757 = num(c.fn->held_()[3]); const Value y_54756 = c.fn->held_()[4];  const Value t122256 = listOf(c[0]); Value a2_54761 = element(t122256, 0.0); Value b_54762 = element(t122256, 1.0); Value e_54763 = c[1]; 
return ({ const Value t122257 = c2_54733; const Value t122258 = element(t122257, (truthy(e_54763) ? TX(87) : TX(88))); ({ const Value t122259[] = {add(x_54755, Value(((d_54734 * num(a2_54761)) * m3_54757))), Value((num(y_54756) - (num(b_54762) * m3_54757)))}; call(t122258, t122257, t122259, uint32_t(2)); }); });
}
// function 55634
Value w8707(const Call& c) { Globals& G = *now_; (void)c;     Value e_55062 = c[0]; 
return ({ const Value t122786 = ({ const Value t122785[] = {e_55062}; call(G.day2_1518, undefined, t122785, uint32_t(1)); }); !truthy(t122786) ? t122786 : Value(less(get(get(e_55062, NM(91), SITE(83070)), NM(338), SITE(83071)), Value(1700.0), 1)); });
}
// one3 55673
Value w8716(const Call& c) { (void)c;     Value K_55071 = c[0]; Value q2_55072 = c[1]; Value d_55073 = c[2]; Value o_55074 = c[3]; Value t122789 = c[4]; if (t122789.undef()) t122789 = Value(0.0); Value i_55075 = t122789; 
return ({ const Value t122790 = K_55071; ({ const Value t122791[] = {add(get(q2_55072, NM(81), SITE(83086)), d_55073), get(q2_55072, NM(74), SITE(83087)), ({ Obj* t122792 = object(2); copyInto(t122792, ({ const Value t122793 = K_55071; ({ const Value t122794[] = {add(Value((num(get(q2_55072, NM(78), SITE(83088))) * 3.0)), i_55075)}; invoke(t122793, NM(323), SITE(83089), t122794, uint32_t(1)); }); })); copyInto(t122792, o_55074); Value{t122792}; })}; invoke(t122790, NM(96), SITE(83090), t122791, uint32_t(3)); }); });
}
// lemonstand 55718
Value w8724(const Call& c) { Globals& G = *now_; (void)c;     Value K_55117 = c[0]; Value q2_55118 = c[1]; Value T4_55119 = c[2]; 
Value P14_55120 = f89(K_55117, T4_55119, undefined);
(void)({ const Value t122858[] = {P14_55120, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1539, undefined, t122858, uint32_t(5)); });
(void)({ const Value t122859[] = {P14_55120, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1540, undefined, t122859, uint32_t(6)); });
(void)({ const Value t122860[] = {P14_55120, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1540, undefined, t122860, uint32_t(6)); });
if (truthy(({ const Value t122861[] = {K_55117}; call(G.warm5_1534, undefined, t122861, uint32_t(1)); }))) {
(void)({ const Value t122862[] = {P14_55120, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1540, undefined, t122862, uint32_t(6)); });
}
(void)({ const Value t122863[] = {P14_55120, TX(6588), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1542, undefined, t122863, uint32_t(6)); });
if (truthy(({ const Value t122864[] = {K_55117}; call(G.out3_1533, undefined, t122864, uint32_t(1)); }))) {
{
(void)({ const Value t122865[] = {K_55117, q2_55118, Value((-2.9)), made(SHAPE(1447), {Value(1.0), Value(2.0), TX(6126)})}; call(G.one3_1536, undefined, t122865, uint32_t(4)); });
(void)({ const Value t122866[] = {K_55117, q2_55118, Value(3.1), made(SHAPE(175), {Value((-1.0)), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t122866, uint32_t(5)); });
}
}
return undefined;
}
// sagebush 56754
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55613 = c[0]; 
Value m3_55614 = Value(array()); double n3_55615 = (4.0 + double(i32((num(({ const Value t123893[] = {s2_55613, Value(70.0)}; call(G.hash_29, undefined, t123893, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_55616 = 0.0;
for (; (i_55616 < n3_55615); (i_55616 = (i_55616 + 1.0))) {
{
double u_55617 = ((((i_55616 + 0.5) / n3_55615) * 2.0) - 1.0); double r_55618 = ((0.24 + (0.13 * num(({ const Value t123895[] = {s2_55613, Value(71.0), Value(i_55616)}; call(G.hash_29, undefined, t123895, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_55617)))); double x_55619 = (u_55617 * 0.66);
(void)({ const Value t123896 = m3_55614; ({ const Value t123897[] = {({ const Value t123898[] = {Value(0.0), Value(0.0), Value((x_55619 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1577, undefined, t123898, uint32_t(6)); })}; invoke(t123896, NM(5), SITE(83718), t123897, uint32_t(1)); }); });
(void)({ const Value t123899 = m3_55614; ({ const Value t123900[] = {({ const Value t123901[] = {add(s2_55613, Value(i_55616)), Value(x_55619), Value(((0.52 + ((0.24 * (1.0 - (u_55617 * u_55617))) * num(({ const Value t123902[] = {s2_55613, Value(72.0), Value(i_55616)}; call(G.hash_29, undefined, t123902, uint32_t(3)); })))) + (0.1 * (1.0 - std::fabs(u_55617))))), Value(r_55618), Value(11.0)}; call(G.head2_1584, undefined, t123901, uint32_t(5)); })}; invoke(t123899, NM(5), SITE(83719), t123900, uint32_t(1)); }); });
}
} }
return ({ const Value t123903[] = {({ const Value t123904[] = {m3_55614}; call(G.many_1575, undefined, t123904, uint32_t(1)); }), Value(0.85)}; call(G.low3_1576, undefined, t123903, uint32_t(2)); });
}
// pinyon 56772
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55632 = c[0]; Value h4_55633 = c[1]; Value S37_55634 = c[2]; 
return ({ const Value t123929[] = {Value(5.0), Value(function(w8840, "", 1, {}, 2))}; call(G.set3_1574, undefined, t123929, uint32_t(2)); });
}
// cars 57158
Value w8847(const Call& c) { (void)c;     Value K_55658 = c[0]; Value i_55659 = c[1]; Value z_55660 = c[2]; Value list4_55661 = c[3]; 
for (Walk t123964(list4_55661); t123964.next();) { const Value t123965 = listOf(t123964.now()); Value x_55662 = element(t123965, 0.0); Value k_55663 = element(t123965, 1.0); Value col_55664 = element(t123965, 2.0); Value dir_55665 = element(t123965, 3.0);
(void)({ const Value t123966 = K_55658; ({ const Value t123967[] = {made(SHAPE(415), {k_55663, add(get(i_55659, NM(81), SITE(83741)), x_55662), ({ const Value t123968 = dir_55665; truthy(t123968) ? t123968 : Value(1.0); }), Value(0.0), Value(5.0), col_55664, Value(0.0), Value(1.0), Value(true)}), z_55660, Value(function(w8848, "", 1, {K_55658, z_55660}, 2))}; invoke(t123966, NM(1442), SITE(83742), t123967, uint32_t(3)); }); });
}
return undefined;
}
// drivein 57567
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value K_55885 = c[0]; Value i_55886 = c[1]; Value T4_55887 = c[2]; 
const Value t124810 = T4_55887; needObject(t124810); Value r_55888 = get(t124810, NM(97), SITE(84236)); const Value t124811 = K_55885; needObject(t124811); Value c2_55889 = get(t124811, NM(99), SITE(84237)); Value css11_55890 = get(t124811, NM(188), SITE(84238)); Value L2_55891 = get(t124811, NM(190), SITE(84239)); Value time_55892 = get(t124811, NM(94), SITE(84240)); Value P14_55893 = ({ const Value t124812[] = {K_55885, get(T4_55887, NM(76), SITE(84241)), add(get(T4_55887, NM(33), SITE(84242)), Value(1.0)), get(T4_55887, NM(191), SITE(84243)), get(T4_55887, NM(195), SITE(84244))}; call(G.pen3_1569, undefined, t124812, uint32_t(5)); }); double W6_55894 = 24.0; double H5_55895 = 11.0; double b_55896 = 5.0; double on13_55897 = ({ Value t124814 = ({ const Value t124813[] = {get(L2_55891, NM(179), SITE(84245)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t124813, uint32_t(3)); }); (num(t124814) * (less(get(get(K_55885, NM(91), SITE(84246)), NM(69), SITE(84247)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t124815 = 0.9; set(c2_55889, NM(135), Value(t124815), SITE(84248)); t124815; });
(void)({ const Value t124816 = P14_55893; ({ const Value t124817[] = {({ const Value t124820 = ({ const Value t124818 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t124819[] = {Value(function(w8874, "", 1, {Value(b_55896)}, 2))}; invoke(t124818, NM(41), SITE(84249), t124819, uint32_t(1)); }); }); ({ const Value t124821[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_55896)})}), listed({listed({Value(5.0), Value(b_55896)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t124820, NM(360), SITE(84250), t124821, uint32_t(1)); }); }), get(T4_55887, NM(195), SITE(84251)), Value(1.0)}; invoke(t124816, NM(205), SITE(84252), t124817, uint32_t(3)); }); });
(void)({ const Value t124822 = P14_55893; ({ const Value t124823[] = {Value(((-W6_55894) / 2.0)), Value(b_55896), Value(W6_55894), Value(H5_55895), (truthy(on13_55897) ? ({ const Value t124824[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css11_55890, undefined, t124824, uint32_t(1)); }) : ({ const Value t124825 = T4_55887; ({ const Value t124826[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t124825, NM(197), SITE(84253), t124826, uint32_t(1)); }); }))}; invoke(t124822, NM(204), SITE(84254), t124823, uint32_t(5)); }); });
if ((on13_55897 > 0.05)) {
{
(void)({ const Value t124827 = c2_55889; invoke(t124827, NM(54), SITE(84255), nullptr, uint32_t(0)); });
(void)({ const Value t124828 = c2_55889; invoke(t124828, NM(132), SITE(84256), nullptr, uint32_t(0)); });
(void)({ const Value t124829 = c2_55889; ({ const Value t124830[] = {add(({ const Value t124831 = P14_55893; ({ const Value t124832[] = {Value(((-W6_55894) / 2.0))}; invoke(t124831, NM(76), SITE(84257), t124832, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t124833 = P14_55893; ({ const Value t124834[] = {Value((b_55896 + H5_55895))}; invoke(t124833, NM(198), SITE(84258), t124834, uint32_t(1)); }); }), Value(1.0)), Value(((W6_55894 * num(get(T4_55887, NM(191), SITE(84259)))) - 2.0)), Value(((H5_55895 * num(get(T4_55887, NM(191), SITE(84260)))) - 2.0))}; invoke(t124829, NM(227), SITE(84261), t124830, uint32_t(4)); }); });
(void)({ const Value t124835 = c2_55889; invoke(t124835, NM(254), SITE(84262), nullptr, uint32_t(0)); });
Value n3_55899 = ({ double t124836 = std::floor((num(time_55892) / 7.0)); add(Value(t124836), get(i_55886, NM(72), SITE(84263))); }); double k_55900 = Jmod(num(n3_55899), 4.0); double u_55901 = Jmod((num(time_55892) / 7.0), 1.0); Value g_55902 = ({ const Value t124837 = c2_55889; ({ const Value t124838[] = {Value(0.0), ({ const Value t124839 = P14_55893; ({ const Value t124840[] = {Value((b_55896 + H5_55895))}; invoke(t124839, NM(198), SITE(84264), t124840, uint32_t(1)); }); }), Value(0.0), ({ const Value t124841 = P14_55893; ({ const Value t124842[] = {Value(b_55896)}; invoke(t124841, NM(198), SITE(84265), t124842, uint32_t(1)); }); })}; invoke(t124837, NM(225), SITE(84266), t124838, uint32_t(4)); }); }); Value col_55903 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_55900);
(void)({ const Value t124843 = g_55902; ({ const Value t124844[] = {Value(0.0), ({ const Value t124845[] = {element(col_55903, 0.0), Value(on13_55897)}; call(css11_55890, undefined, t124845, uint32_t(2)); })}; invoke(t124843, NM(226), SITE(84267), t124844, uint32_t(2)); }); });
(void)({ const Value t124846 = g_55902; ({ const Value t124847[] = {Value(1.0), ({ const Value t124848[] = {element(col_55903, 1.0), Value(on13_55897)}; call(css11_55890, undefined, t124848, uint32_t(2)); })}; invoke(t124846, NM(226), SITE(84268), t124847, uint32_t(2)); }); });
(void)({ const Value t124849 = g_55902; set(c2_55889, NM(49), t124849, SITE(84269)); t124849; });
(void)({ const Value t124850 = c2_55889; ({ const Value t124851[] = {({ const Value t124852 = P14_55893; ({ const Value t124853[] = {Value((-12.0))}; invoke(t124852, NM(76), SITE(84270), t124853, uint32_t(1)); }); }), ({ const Value t124854 = P14_55893; ({ const Value t124855[] = {Value((b_55896 + H5_55895))}; invoke(t124854, NM(198), SITE(84271), t124855, uint32_t(1)); }); }), Value((W6_55894 * num(get(T4_55887, NM(191), SITE(84272))))), Value((H5_55895 * num(get(T4_55887, NM(191), SITE(84273)))))}; invoke(t124850, NM(235), SITE(84274), t124851, uint32_t(4)); }); });
Value B8_55904 = ({ const Value t124856[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css11_55890, undefined, t124856, uint32_t(2)); });
if ((k_55900 == 0.0)) {
{
(void)({ const Value t124857 = P14_55893; ({ const Value t124858[] = {listed({listed({Value((-12.0)), Value(b_55896)}), listed({Value((-12.0)), Value((b_55896 + 3.0))}), listed({Value((-6.0)), Value((b_55896 + 5.5))}), listed({Value((-3.0)), Value((b_55896 + 3.0))}), listed({Value(2.0), Value((b_55896 + 6.4))}), listed({Value(6.0), Value((b_55896 + 3.0))}), listed({Value(12.0), Value((b_55896 + 4.4))}), listed({Value(12.0), Value(b_55896)})}), B8_55904, Value(false)}; invoke(t124857, NM(203), SITE(84275), t124858, uint32_t(3)); }); });
(void)({ const Value t124859 = P14_55893; ({ const Value t124860[] = {Value(4.0), Value((b_55896 + 8.0)), Value(1.2), ({ const Value t124861[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_55897)}; call(css11_55890, undefined, t124861, uint32_t(2)); })}; invoke(t124859, NM(207), SITE(84276), t124860, uint32_t(4)); }); });
}
} else {
if ((k_55900 == 1.0)) {
{
(void)({ const Value t124862 = P14_55893; ({ const Value t124863[] = {Value(((-3.4) + u_55901)), Value((b_55896 + 6.0)), Value(1.7), B8_55904}; invoke(t124862, NM(207), SITE(84277), t124863, uint32_t(4)); }); });
(void)({ const Value t124864 = P14_55893; ({ const Value t124865[] = {Value((2.6 - u_55901)), Value((b_55896 + 5.6)), Value(1.6), B8_55904}; invoke(t124864, NM(207), SITE(84278), t124865, uint32_t(4)); }); });
(void)({ const Value t124866 = P14_55893; ({ const Value t124867[] = {listed({listed({Value(((-6.0) + u_55901)), Value(b_55896)}), listed({Value(((-5.0) + u_55901)), Value((b_55896 + 4.4))}), listed({Value(((-1.6) + u_55901)), Value((b_55896 + 4.4))}), listed({Value(((-1.0) + u_55901)), Value(b_55896)})}), B8_55904, Value(false)}; invoke(t124866, NM(203), SITE(84279), t124867, uint32_t(3)); }); });
(void)({ const Value t124868 = P14_55893; ({ const Value t124869[] = {listed({listed({Value((0.6 - u_55901)), Value(b_55896)}), listed({Value((1.2 - u_55901)), Value((b_55896 + 4.0))}), listed({Value((4.4 - u_55901)), Value((b_55896 + 4.0))}), listed({Value((5.4 - u_55901)), Value(b_55896)})}), B8_55904, Value(false)}; invoke(t124868, NM(203), SITE(84280), t124869, uint32_t(3)); }); });
}
} else {
if ((k_55900 == 2.0)) {
{
(void)({ const Value t124870 = B8_55904; set(c2_55889, NM(49), t124870, SITE(84281)); t124870; });
(void)({ const Value t124871 = c2_55889; ({ const Value t124872[] = {({ const Value t124873 = P14_55893; ({ const Value t124874[] = {Value((-12.0))}; invoke(t124873, NM(76), SITE(84282), t124874, uint32_t(1)); }); }), ({ const Value t124875 = P14_55893; ({ const Value t124876[] = {Value((b_55896 + 2.0))}; invoke(t124875, NM(198), SITE(84283), t124876, uint32_t(1)); }); }), Value((W6_55894 * num(get(T4_55887, NM(191), SITE(84284))))), Value((2.0 * num(get(T4_55887, NM(191), SITE(84285)))))}; invoke(t124871, NM(235), SITE(84286), t124872, uint32_t(4)); }); });
(void)({ Value t124881 = ({ const Value t124877 = P14_55893; ({ const Value t124878[] = {Value(((-9.0) + (17.0 * u_55901)))}; invoke(t124877, NM(76), SITE(84287), t124878, uint32_t(1)); }); }); Value t124882 = ({ const Value t124879 = P14_55893; ({ const Value t124880[] = {Value((b_55896 + 1.8))}; invoke(t124879, NM(198), SITE(84288), t124880, uint32_t(1)); }); }); double t124883 = (2.2 * num(get(T4_55887, NM(191), SITE(84289)))); f673(c2_55889, TX(958), t124881, t124882, Value(t124883), made(SHAPE(1473), {Value(1.0), Value((num(time_55892) * 9.0)), B8_55904, B8_55904})); });
(void)({ const Value t124884 = P14_55893; ({ const Value t124885[] = {Value(((-8.9) + (17.0 * u_55901))), Value((b_55896 + 7.4)), Value(0.6), B8_55904}; invoke(t124884, NM(207), SITE(84290), t124885, uint32_t(4)); }); });
(void)({ const Value t124886 = P14_55893; ({ const Value t124887[] = {listed({listed({Value(((-9.5) + (17.0 * u_55901))), Value((b_55896 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_55901))), Value((b_55896 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_55901))), Value((b_55896 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_55901))), Value((b_55896 + 5.0))})}), B8_55904, Value(false)}; invoke(t124886, NM(203), SITE(84291), t124887, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t124888 = P14_55893; ({ const Value t124889[] = {listed({listed({Value(((-3.0) + (2.0 * u_55901))), Value((b_55896 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_55901))), Value((b_55896 + 8.4))}), listed({Value((1.0 + (2.0 * u_55901))), Value((b_55896 + 8.4))}), listed({Value((3.0 + (2.0 * u_55901))), Value((b_55896 + 7.0))}), listed({Value((1.0 + (2.0 * u_55901))), Value((b_55896 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_55901))), Value((b_55896 + 6.4))})}), B8_55904, Value(false)}; invoke(t124888, NM(203), SITE(84292), t124889, uint32_t(3)); }); });
(void)({ const Value t124890 = P14_55893; ({ const Value t124891[] = {listed({listed({Value(((-1.0) + (2.0 * u_55901))), Value((b_55896 + 6.4))}), listed({Value((1.0 + (2.0 * u_55901))), Value((b_55896 + 6.4))}), listed({Value((3.0 + (2.0 * u_55901))), Value(b_55896)}), listed({Value(((-3.0) + (2.0 * u_55901))), Value(b_55896)})}), ({ const Value t124892[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css11_55890, undefined, t124892, uint32_t(2)); }), Value(false)}; invoke(t124890, NM(203), SITE(84293), t124891, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t124893 = c2_55889; invoke(t124893, NM(61), SITE(84294), nullptr, uint32_t(0)); });
(void)({ const Value t124894[] = {K_55885, get(T4_55887, NM(76), SITE(84295)), ({ const Value t124895 = P14_55893; ({ const Value t124896[] = {Value(b_55896)}; invoke(t124895, NM(198), SITE(84296), t124896, uint32_t(1)); }); }), Value((26.0 * num(get(T4_55887, NM(191), SITE(84297))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_55897) * (0.8 + (0.2 * num(({ const Value t124897[] = {Value(4.0), Value(1.0), Value((num(time_55892) * 5.0))}; call(G.noise_30, undefined, t124897, uint32_t(3)); }))))))}; call(G.glow_1570, undefined, t124894, uint32_t(6)); });
}
}
if ((on13_55897 > 0.3)) {
{
{ double e_55905 = 0.0;
for (; (e_55905 < 7.0); (e_55905 = (e_55905 + 1.0))) {
if (less(({ const Value t124899[] = {Value((20.0 + e_55905))}; call(r_55888, undefined, t124899, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_55906 = ({ double t124900 = (num(get(i_55886, NM(81), SITE(84298))) - 22.0); (t124900 + (e_55905 * 7.0)); });
(void)({ const Value t124901 = K_55885; ({ const Value t124902[] = {made(SHAPE(1137), {({ Value t124904 = listed({TX(1816), TX(1267), TX(1913), TX(1915), TX(6059)}); element(t124904, double(i32((num(({ const Value t124903[] = {Value((30.0 + e_55905))}; call(r_55888, undefined, t124903, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_55906), Value(((e_55905 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t124906 = listed({TX(1820), TX(1817), TX(344), TX(6641)}); element(t124906, double(i32((num(({ const Value t124905[] = {Value((40.0 + e_55905))}; call(r_55888, undefined, t124905, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_55886, NM(74), SITE(84299))) - 9.0)), Value(function(w8875, "", 1, {K_55885, i_55886}, 2))}; invoke(t124901, NM(1442), SITE(84300), t124902, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t124907 = P14_55893; ({ const Value t124908[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t124909 = T4_55887; ({ const Value t124910[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t124909, NM(197), SITE(84301), t124910, uint32_t(1)); }); })}; invoke(t124907, NM(204), SITE(84302), t124908, uint32_t(5)); }); });
(void)({ const Value t124911 = P14_55893; ({ const Value t124912[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t124913 = T4_55887; ({ const Value t124914[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t124913, NM(197), SITE(84303), t124914, uint32_t(1)); }); })}; invoke(t124911, NM(204), SITE(84304), t124912, uint32_t(5)); }); });
(void)({ const Value t124915[] = {K_55885, P14_55893, TX(6654), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1566, NM(864), SITE(84305)), ({ const Value t124916[] = {K_55885, get(i_55886, NM(72), SITE(84306))}; call(G.flick_1573, undefined, t124916, uint32_t(2)); })}; call(G.neonText_1572, undefined, t124915, uint32_t(8)); });
return undefined;
}
// freight 57733
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value K_55978 = c[0]; Value i_55979 = c[1]; Value T4_55980 = c[2]; 
const Value t125235 = K_55978; needObject(t125235); Value c2_55981 = get(t125235, NM(99), SITE(84525)); Value css11_55982 = get(t125235, NM(188), SITE(84526)); Value L2_55983 = get(t125235, NM(190), SITE(84527)); const Value t125236 = T4_55980; needObject(t125236); Value r_55984 = get(t125236, NM(97), SITE(84528)); const Value t125237 = f50(i_55979, get(K_55978, NM(94), SITE(84529))); needObject(t125237); Value X02_55985 = get(t125237, NM(0), SITE(84530)); Value dir_55986 = get(t125237, NM(85), SITE(84531)); Value n3_55987 = get(t125237, NM(86), SITE(84532)); Value span6_55988 = get(t125237, NM(142), SITE(84533)); double engines_55989 = (2.0 + double(i32((num(({ const Value t125238[] = {Value(5.0)}; call(r_55984, undefined, t125238, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_55990 = 20.4; Value z_55991 = get(i_55979, NM(74), SITE(84534)); double m3_55992 = ({ Value t125239 = get(K_55978, NM(154), SITE(84535)); (num(t125239) / num(add(z_55991, get(K_55978, NM(249), SITE(84536))))); }); Value kind3_55993 = (less(({ const Value t125241[] = {Value(6.0)}; call(r_55984, undefined, t125241, uint32_t(1)); }), Value(0.6), 0) ? TX(3904) : (less(({ const Value t125240[] = {Value(6.0)}; call(r_55984, undefined, t125240, uint32_t(1)); }), Value(0.8), 0) ? TX(6672) : TX(6673))); double W6_55994 = (L1_55990 * m3_55992);
double first3_55995 = (std::floor(((less(dir_55986, Value(0.0), 1) ? (num(X02_55985) - num(({ Value t125245 = get(K_55978, NM(81), SITE(84537)); add(t125245, Value((({ Value t125244 = get(K_55978, NM(264), SITE(84538)); (num(t125244) - num(({ const Value t125242 = K_55978; ({ const Value t125243[] = {get(K_55978, NM(81), SITE(84539)), z_55991}; invoke(t125242, NM(260), SITE(84540), t125243, uint32_t(2)); }); }))); }) / m3_55992))); }))) : (({ Value t125249 = get(K_55978, NM(81), SITE(84541)); (num(t125249) - (({ Value t125248 = ({ const Value t125246 = K_55978; ({ const Value t125247[] = {get(K_55978, NM(81), SITE(84542)), z_55991}; invoke(t125246, NM(260), SITE(84543), t125247, uint32_t(2)); }); }); (num(t125248) - num(get(get(K_55978, NM(204), SITE(84544)), NM(0), SITE(84545)))); }) / m3_55992)); }) - num(X02_55985))) / (L1_55990 + 0.8))) - 2.0);
(void)(first3_55995 = Jmax(0.0, first3_55995));
(void)({ const double t125250 = 0.7; set(c2_55981, NM(135), Value(t125250), SITE(84546)); t125250; });
Value cont_55996 = ({ const Value t125251 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t125252[] = {Value(function(w8891, "", 1, {T4_55980}, 2))}; invoke(t125251, NM(41), SITE(84547), t125252, uint32_t(1)); }); }); Value steel_55997 = ({ const Value t125253 = T4_55980; ({ const Value t125254[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t125253, NM(197), SITE(84548), t125254, uint32_t(1)); }); });
{ double j_55999 = first3_55995;
for (; less(Value(j_55999), n3_55987, 0); (j_55999 = (j_55999 + 1.0))) {
{
double wx_56000 = (num(X02_55985) - ((num(dir_55986) * j_55999) * (L1_55990 + 0.8))); Value x_56001 = ({ const Value t125256 = K_55978; ({ const Value t125257[] = {Value(wx_56000), z_55991}; invoke(t125256, NM(260), SITE(84549), t125257, uint32_t(2)); }); });
if ((less(dir_55986, Value(0.0), 1) ? less(x_56001, Value((num(get(get(K_55978, NM(204), SITE(84550)), NM(0), SITE(84551))) - W6_55994)), 0) : less(x_56001, add(get(K_55978, NM(264), SITE(84552)), Value(W6_55994)), 1))) {
break;
}
if ((less(dir_55986, Value(0.0), 1) ? less(x_56001, add(get(K_55978, NM(264), SITE(84553)), Value(W6_55994)), 1) : less(x_56001, Value((num(get(get(K_55978, NM(204), SITE(84554)), NM(0), SITE(84555))) - W6_55994)), 0))) {
continue;
}
if (({ double t125258 = std::fabs((wx_56000 - num(get(i_55979, NM(81), SITE(84556))))); (t125258 > ((num(span6_55988) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t125260 = (1.0 - num(({ const Value t125259[] = {Value(std::fabs((wx_56000 - num(get(i_55979, NM(81), SITE(84557)))))), Value(((num(span6_55988) / 2.0) - 460.0)), Value(((num(span6_55988) / 2.0) - 60.0))}; call(G.ease_28, undefined, t125259, uint32_t(3)); }))); set(c2_55981, NM(151), Value(t125260), SITE(84558)); t125260; });
double y_56002 = (num(({ const Value t125261 = K_55978; ({ const Value t125262[] = {({ const Value t125263 = get(K_55978, NM(62), SITE(84559)); ({ const Value t125264[] = {Value(wx_56000), z_55991}; invoke(t125263, NM(6), SITE(84560), t125264, uint32_t(2)); }); }), z_55991}; invoke(t125261, NM(261), SITE(84561), t125262, uint32_t(2)); }); })) - (0.5 * m3_55992)); Value P14_56003 = ({ const Value t125265[] = {K_55978, x_56001, Value(y_56002), Value(m3_55992), get(T4_55980, NM(195), SITE(84562)), dir_55986}; call(G.pen3_1569, undefined, t125265, uint32_t(6)); }); double h4_56004 = (L1_55990 / 2.0);
if ((j_55999 < engines_55989)) {
{
(void)({ const Value t125266 = P14_56003; ({ const Value t125267[] = {Value((-h4_56004)), Value(0.5), Value(L1_55990), Value(0.9), steel_55997}; invoke(t125266, NM(204), SITE(84563), t125267, uint32_t(5)); }); });
(void)({ const Value t125268 = P14_56003; ({ const Value t125269[] = {listed({listed({Value((-h4_56004)), Value(1.4)}), listed({Value((-h4_56004)), Value(4.0)}), listed({Value((h4_56004 - 4.6)), Value(4.0)}), listed({Value((h4_56004 - 4.4)), Value(4.5)}), listed({Value((h4_56004 - 2.0)), Value(4.5)}), listed({Value((h4_56004 - 1.6)), Value(3.0)}), listed({Value((h4_56004 - 0.2)), Value(2.7)}), listed({Value((h4_56004 - 0.2)), Value(1.4)})}), ({ const Value t125270 = T4_55980; ({ const Value t125271[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t125270, NM(197), SITE(84564), t125271, uint32_t(1)); }); })}; invoke(t125268, NM(203), SITE(84565), t125269, uint32_t(2)); }); });
(void)({ const Value t125272 = P14_56003; ({ const Value t125273[] = {Value((-h4_56004)), Value(1.4), Value((L1_55990 - 0.2)), Value(0.7), ({ const Value t125274 = T4_55980; ({ const Value t125275[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t125274, NM(197), SITE(84566), t125275, uint32_t(1)); }); }), Value(false)}; invoke(t125272, NM(204), SITE(84567), t125273, uint32_t(6)); }); });
(void)({ const Value t125276 = P14_56003; ({ const Value t125277[] = {Value((h4_56004 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t125278[] = {G.BLACK7_1564, Value(0.7)}; call(css11_55982, undefined, t125278, uint32_t(2)); }), Value(false)}; invoke(t125276, NM(204), SITE(84568), t125277, uint32_t(6)); }); });
if ((m3_55992 > 1.0)) {
(void)({ const Value t125279 = P14_56003; ({ const Value t125280[] = {listed({listed({listed({Value(((-h4_56004) + 1.0)), Value(3.5)}), listed({Value((h4_56004 - 5.4)), Value(3.5)})})}), ({ const Value t125281[] = {G.BLACK7_1564, Value(0.3)}; call(css11_55982, undefined, t125281, uint32_t(2)); }), Value(0.7)}; invoke(t125279, NM(205), SITE(84569), t125280, uint32_t(3)); }); });
}
if (!truthy(j_55999)) {
{
(void)({ const Value t125283 = ({ const Value t125282[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_55983, NM(179), SITE(84570))))))}; call(css11_55982, undefined, t125282, uint32_t(2)); }); set(c2_55981, NM(49), t125283, SITE(84571)); t125283; });
(void)({ const Value t125284 = c2_55981; ({ const Value t125285[] = {Value((num(({ const Value t125286 = P14_56003; ({ const Value t125287[] = {Value((h4_56004 - 0.9))}; invoke(t125286, NM(76), SITE(84572), t125287, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t125288 = P14_56003; ({ const Value t125289[] = {Value(3.2)}; invoke(t125288, NM(198), SITE(84573), t125289, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t125284, NM(235), SITE(84574), t125285, uint32_t(4)); }); });
if (less(get(L2_55983, NM(179), SITE(84575)), Value(0.01), 1)) {
(void)({ const Value t125290[] = {K_55978, ({ const Value t125291 = P14_56003; ({ const Value t125292[] = {Value(h4_56004)}; invoke(t125291, NM(76), SITE(84576), t125292, uint32_t(1)); }); }), ({ const Value t125293 = P14_56003; ({ const Value t125294[] = {Value(3.0)}; invoke(t125293, NM(198), SITE(84577), t125294, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_55983, NM(179), SITE(84578)))))}; call(G.glow_1570, undefined, t125290, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_55993, TX(3904)) || (Jmod(j_55999, 9.0) < 3.0))) {
{
(void)({ const Value t125295 = P14_56003; ({ const Value t125296[] = {Value((-h4_56004)), Value(0.5), Value(L1_55990), Value(0.5), steel_55997, Value(false)}; invoke(t125295, NM(204), SITE(84579), t125296, uint32_t(6)); }); });
Value a2_56005 = ({ const Value t125297[] = {Value((10.0 + j_55999))}; call(r_55984, undefined, t125297, uint32_t(1)); }); bool one7_56006 = less(a2_56005, Value(0.16), 0);
(void)({ const Value t125298 = P14_56003; ({ const Value t125299[] = {Value(((-h4_56004) + 0.7)), Value(0.8), Value((L1_55990 - 1.4)), Value(2.6), element(cont_55996, double(i32((num(({ const Value t125300[] = {Value((20.0 + j_55999))}; call(r_55984, undefined, t125300, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t125298, NM(204), SITE(84580), t125299, uint32_t(5)); }); });
if (!one7_56006) {
(void)({ const Value t125301 = P14_56003; ({ const Value t125302[] = {Value((((-h4_56004) + 0.7) + (less(a2_56005, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_55990 - 1.4) - (less(a2_56005, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_55996, double(i32((num(({ const Value t125303[] = {Value((60.0 + j_55999))}; call(r_55984, undefined, t125303, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t125301, NM(204), SITE(84581), t125302, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_55993, TX(6672))) {
{
(void)({ const Value t125304 = P14_56003; ({ const Value t125305[] = {Value((-h4_56004)), Value(0.5), Value(L1_55990), Value(0.5), steel_55997, Value(false)}; invoke(t125304, NM(204), SITE(84582), t125305, uint32_t(6)); }); });
(void)({ const Value t125306 = P14_56003; ({ const Value t125307[] = {listed({listed({Value(((-h4_56004) + 1.0)), Value(1.4)}), listed({Value(((-h4_56004) + 1.0)), Value(3.6)}), listed({Value(((-h4_56004) + 2.0)), Value(4.1)}), listed({Value((h4_56004 - 2.0)), Value(4.1)}), listed({Value((h4_56004 - 1.0)), Value(3.6)}), listed({Value((h4_56004 - 1.0)), Value(1.4)}), listed({Value((h4_56004 - 2.0)), Value(1.0)}), listed({Value(((-h4_56004) + 2.0)), Value(1.0)})}), element(cont_55996, (truthy(Jmod(j_55999, 5.0)) ? 6.0 : 4.0))}; invoke(t125306, NM(203), SITE(84583), t125307, uint32_t(2)); }); });
(void)({ const Value t125308 = P14_56003; ({ const Value t125309[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_55997, Value(false)}; invoke(t125308, NM(204), SITE(84584), t125309, uint32_t(6)); }); });
}
} else {
(void)({ const Value t125310 = P14_56003; ({ const Value t125311[] = {listed({listed({Value(((-h4_56004) + 0.4)), Value(4.3)}), listed({Value((h4_56004 - 0.4)), Value(4.3)}), listed({Value((h4_56004 - 0.4)), Value(2.0)}), listed({Value((h4_56004 - 3.0)), Value(0.8)}), listed({Value(((-h4_56004) + 3.0)), Value(0.8)}), listed({Value(((-h4_56004) + 0.4)), Value(2.0)})}), element(cont_55996, (truthy(Jmod(j_55999, 4.0)) ? 4.0 : 5.0))}; invoke(t125310, NM(203), SITE(84585), t125311, uint32_t(2)); }); });
}
}
}
(void)({ const Value t125312 = steel_55997; set(c2_55981, NM(49), t125312, SITE(84586)); t125312; });
(void)({ const Value t125313 = c2_55981; ({ const Value t125314[] = {Value((num(({ const Value t125315 = P14_56003; ({ const Value t125316[] = {Value(0.0)}; invoke(t125315, NM(76), SITE(84587), t125316, uint32_t(1)); }); })) - (0.42 * W6_55994))), Value((y_56002 - (0.5 * m3_55992))), Value((0.14 * W6_55994)), Value((0.7 * m3_55992))}; invoke(t125313, NM(235), SITE(84588), t125314, uint32_t(4)); }); });
(void)({ const Value t125317 = c2_55981; ({ const Value t125318[] = {add(({ const Value t125319 = P14_56003; ({ const Value t125320[] = {Value(0.0)}; invoke(t125319, NM(76), SITE(84589), t125320, uint32_t(1)); }); }), Value((0.28 * W6_55994))), Value((y_56002 - (0.5 * m3_55992))), Value((0.14 * W6_55994)), Value((0.7 * m3_55992))}; invoke(t125317, NM(235), SITE(84590), t125318, uint32_t(4)); }); });
}
} }
(void)({ const double t125321 = 1.0; set(c2_55981, NM(151), Value(t125321), SITE(84591)); t125321; });
return undefined;
}
// fighter 60265
Value w9101(const Call& c) { (void)c;     Value P14_56876 = c[0]; Value a2_56877 = c[1]; Value b_56878 = c[2]; Value t126999 = c[3]; if (t126999.undef()) t126999 = Value(1.0); Value k_56879 = t126999; Value t127000 = c[4]; if (t127000.undef()) t127000 = Value(0.0); Value up6_56880 = t127000; 
Value R3_56881 = Value(function(w9102, "R3", 2, {a2_56877, up6_56880, k_56879, b_56878}, 2)); Value q2_56882 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t127001 = P14_56876; ({ const Value t127002[] = {({ const Value t127003 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t127004[] = {Value(function(w9103, "", 1, {R3_56881}, 2))}; invoke(t127003, NM(41), SITE(85660), t127004, uint32_t(1)); }); }), q2_56882}; invoke(t127001, NM(203), SITE(85661), t127002, uint32_t(2)); }); });
(void)({ const Value t127005 = P14_56876; ({ const Value t127006[] = {({ const Value t127007 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t127008[] = {Value(function(w9104, "", 1, {R3_56881}, 2))}; invoke(t127007, NM(41), SITE(85662), t127008, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t127005, NM(203), SITE(85663), t127006, uint32_t(2)); }); });
(void)({ const Value t127009 = P14_56876; ({ const Value t127010[] = {({ const Value t127011 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t127012[] = {Value(function(w9105, "", 1, {R3_56881}, 2))}; invoke(t127011, NM(41), SITE(85664), t127012, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t127009, NM(203), SITE(85665), t127010, uint32_t(2)); }); });
(void)({ const Value t127013 = P14_56876; ({ const Value t127014[] = {({ const Value t127015 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t127016[] = {Value(function(w9106, "", 1, {R3_56881}, 2))}; invoke(t127015, NM(41), SITE(85666), t127016, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t127013, NM(203), SITE(85667), t127014, uint32_t(3)); }); });
if (!truthy(up6_56880)) {
for (Walk t127017(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t127017.next();) { const Value t127018 = listOf(t127017.now()); Value x_56889 = element(t127018, 0.0); Value r_56890 = element(t127018, 1.0);
{
(void)({ const Value t127019 = P14_56876; ({ const Value t127020[] = {listed({listed({({ const Value t127021[] = {x_56889, Value(1.4)}; call(R3_56881, undefined, t127021, uint32_t(2)); }), ({ const Value t127022[] = {x_56889, r_56890}; call(R3_56881, undefined, t127022, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_56876, NM(191), SITE(85668)))) * num(k_56879))))}; invoke(t127019, NM(205), SITE(85669), t127020, uint32_t(3)); }); });
(void)({ const Value t127023 = P14_56876; ({ Arr* t127024 = array(4); spread(t127024, ({ const Value t127025[] = {x_56889, r_56890}; call(R3_56881, undefined, t127025, uint32_t(2)); })); t127024->push(Value((num(r_56890) * num(k_56879)))); t127024->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t127024->push(Value(false)); const Value t127024r = invoke(t127023, NM(207), SITE(85670), t127024->a, uint32_t(t127024->n)); keep(t127024); t127024r; }); });
}
}
}
return undefined;
}
// function 60321
Value w9111(const Call& c) { (void)c;   const double x_56916 = num(c.fn->held_()[0]); const double d_56915 = num(c.fn->held_()[1]);  const Value t127135 = listOf(c[0]); Value a2_56924 = element(t127135, 0.0); Value b_56925 = element(t127135, 1.0); 
return listed({Value((x_56916 + (num(a2_56924) * d_56915))), Value((num(b_56925) - 0.4))});
}
// archdam 60823
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value K_57228 = c[0]; Value i_57229 = c[1]; Value T4_57230 = c[2]; 
Value o_57231 = ({ const Value t128027[] = {K_57228, i_57229, T4_57230, Value(40.0)}; call(G.across_1448, undefined, t128027, uint32_t(4)); });
if (!truthy(o_57231)) {
return undefined;
}
Value up6_57232 = ({ const Value t128028[] = {K_57228, get(i_57229, NM(81), SITE(86259)), get(o_57231, NM(74), SITE(86260)), get(get(o_57231, NM(65), SITE(86261)), NM(395), SITE(86262))}; call(G.hidden_1725, undefined, t128028, uint32_t(4)); });
if (less(up6_57232, Value(60.0), 1)) {
return undefined;
}
Value P14_57233 = ({ const Value t128029[] = {K_57228, ({ Obj* t128030 = object(2); copyInto(t128030, get(o_57231, NM(798), SITE(86263))); t128030->put(NM(33), Value(({ Value t128031 = get(get(o_57231, NM(798), SITE(86264)), NM(33), SITE(86265)); (num(t128031) - (num(up6_57232) * num(get(get(o_57231, NM(798), SITE(86266)), NM(191), SITE(86267))))); }))); Value{t128030}; }), made(SHAPE(1150), {Value(Jmax(1.0, (0.95 / num(get(get(o_57231, NM(798), SITE(86268)), NM(191), SITE(86269)))))), Value((less(({ const Value t128032 = T4_57230; ({ const Value t128033[] = {Value(1.0)}; invoke(t128032, NM(97), SITE(86270), t128033, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128029, uint32_t(3)); }); Value rock2_57234 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W6_57235 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t128034 = P14_57233; ({ const Value t128035[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_57233, NM(191), SITE(86271))))))}; invoke(t128034, NM(205), SITE(86272), t128035, uint32_t(3)); }); });
Value arch3_57236 = Value(array()); Value st4_57237 = Value(array());
{ double e_57238 = 0.0;
for (; (e_57238 <= 20.0); (e_57238 = (e_57238 + 1.0))) {
{
double u_57239 = (((e_57238 / 20.0) * 2.0) - 1.0); double y_57240 = (14.0 + (58.0 * (1.0 - (u_57239 * u_57239))));
(void)({ const Value t128037 = arch3_57236; ({ const Value t128038[] = {listed({Value((u_57239 * 118.0)), Value(y_57240)})}; invoke(t128037, NM(5), SITE(86273), t128038, uint32_t(1)); }); });
if ((Jmod(e_57238, 2.0) == 0.0)) {
(void)({ const Value t128039 = st4_57237; ({ const Value t128040[] = {listed({listed({Value((u_57239 * 118.0)), Value(y_57240)}), listed({Value((u_57239 * 118.0)), Value(78.0)})})}; invoke(t128039, NM(5), SITE(86274), t128040, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t128041 = P14_57233; ({ const Value t128042[] = {listed({arch3_57236}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_57233, NM(191), SITE(86275))))))}; invoke(t128041, NM(205), SITE(86276), t128042, uint32_t(3)); }); });
(void)({ const Value t128043 = P14_57233; ({ const Value t128044[] = {st4_57237, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t128043, NM(205), SITE(86277), t128044, uint32_t(3)); }); });
for (Walk t128045(listed({Value((-1.0)), Value(1.0)})); t128045.next();) { Value d_57241 = t128045.now();
{
Value l_57242 = listed({listed({Value((num(d_57241) * 260.0)), Value((-20.0))})});
{ double e_57243 = 0.0;
for (; (e_57243 <= 10.0); (e_57243 = (e_57243 + 1.0))) {
(void)({ const Value t128047 = l_57242; ({ const Value t128048[] = {listed({Value((num(d_57241) * (250.0 - (e_57243 * 17.0)))), Value(({ double t128050 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_57243 / 10.0) * 0.62) + 0.02))))); (t128050 * (0.8 + (0.3 * num(({ const Value t128049[] = {get(i_57229, NM(72), SITE(86278)), Value(e_57243), add(d_57241, Value(1.0))}; call(G.hash_29, undefined, t128049, uint32_t(3)); }))))); }))})}; invoke(t128047, NM(5), SITE(86279), t128048, uint32_t(1)); }); });
} }
(void)({ const Value t128051 = l_57242; ({ const Value t128052[] = {listed({Value((num(d_57241) * 72.0)), Value(40.0)}), listed({Value((num(d_57241) * 66.0)), Value(18.0)}), listed({Value((num(d_57241) * 62.0)), Value((-20.0))})}; invoke(t128051, NM(5), SITE(86280), t128052, uint32_t(3)); }); });
(void)({ const Value t128053[] = {K_57228, P14_57233, l_57242, rock2_57234, Value(9.0), Value(0.13)}; call(G.beds_1729, undefined, t128053, uint32_t(6)); });
(void)({ const Value t128054 = P14_57233; ({ const Value t128055[] = {listed({listed({Value((num(d_57241) * 66.0)), Value((-2.0))}), listed({Value((num(d_57241) * 66.0)), Value(9.0)}), listed({Value((num(d_57241) * 250.0)), Value(9.0)}), listed({Value((num(d_57241) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t128054, NM(203), SITE(86281), t128055, uint32_t(3)); }); });
}
}
(void)({ const Value t128056 = P14_57233; ({ const Value t128057[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W6_57235}; invoke(t128056, NM(203), SITE(86282), t128057, uint32_t(2)); }); });
(void)({ const Value t128058 = P14_57233; ({ const Value t128059[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t128058, NM(204), SITE(86283), t128059, uint32_t(5)); }); });
for (Walk t128060(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t128060.next();) { Value a2_57244 = t128060.now();
{
(void)({ const Value t128061 = P14_57233; ({ const Value t128062[] = {Value((num(a2_57244) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W6_57235, Value(7.6)}; invoke(t128061, NM(215), SITE(86284), t128062, uint32_t(6)); }); });
(void)({ const Value t128063 = P14_57233; ({ const Value t128064[] = {Value((num(a2_57244) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t128063, NM(204), SITE(86285), t128064, uint32_t(5)); }); });
(void)({ const Value t128065 = P14_57233; ({ const Value t128066[] = {listed({listed({Value((num(a2_57244) - 3.0)), Value(25.0)}), listed({Value((num(a2_57244) - 1.4)), Value(28.6)}), listed({add(a2_57244, Value(1.4)), Value(28.6)}), listed({add(a2_57244, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t128065, NM(203), SITE(86286), t128066, uint32_t(2)); }); });
(void)({ const Value t128067 = P14_57233; ({ const Value t128068[] = {Value((num(a2_57244) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_57229, NM(72), SITE(86287)), a2_57244), made(SHAPE(408), {Value(1.0)})}; invoke(t128067, NM(214), SITE(86288), t128068, uint32_t(10)); }); });
(void)({ const Value t128069 = P14_57233; ({ const Value t128070[] = {listed({listed({Value((num(a2_57244) - 4.0)), Value(0.0)}), listed({Value((num(a2_57244) - 4.0)), Value(24.0)}), listed({add(a2_57244, Value(4.0)), Value(24.0)}), listed({add(a2_57244, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t128069, NM(212), SITE(86289), t128070, uint32_t(3)); }); });
}
}
{ double e_57245 = 0.0;
for (; (e_57245 < 9.0); (e_57245 = (e_57245 + 1.0))) {
(void)({ const Value t128072 = P14_57233; ({ const Value t128073[] = {Value(((-64.0) + (e_57245 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t128072, NM(217), SITE(86290), t128073, uint32_t(4)); }); });
} }
(void)({ const Value t128074[] = {K_57228, P14_57233, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_273, undefined, t128074, uint32_t(6)); });
return undefined;
}
// out4 61675
Value w9235(const Call& c) { (void)c;     Value K_57733 = c[0]; 
return Value((less(get(get(K_57733, NM(190), SITE(87151)), NM(321), SITE(87152)), Value((-4.0)), 1) && less(get(get(K_57733, NM(91), SITE(87153)), NM(69), SITE(87154)), Value(0.3), 0)));
}
// saltcamp 61797
Value w9260(const Call& c) { Globals& G = *now_; (void)c;     Value K_57864 = c[0]; Value q2_57865 = c[1]; Value T4_57866 = c[2]; 
Value P14_57867 = f89(K_57864, T4_57866, undefined);
(void)({ const Value t129750[] = {P14_57867, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_1752, undefined, t129750, uint32_t(5)); });
(void)({ const Value t129751[] = {P14_57867, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_1752, undefined, t129751, uint32_t(5)); });
(void)({ const Value t129752[] = {K_57864, q2_57865, Value(8.0), TX(299), Value(7.0), TX(7026), Value((-1.0))}; call(G.lying_1748, undefined, t129752, uint32_t(7)); });
if (truthy(({ const Value t129753[] = {K_57864}; call(G.out4_1740, undefined, t129753, uint32_t(1)); }))) {
{
(void)({ const Value t129754[] = {K_57864, q2_57865, Value((-1.2)), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.one4_1743, undefined, t129754, uint32_t(4)); });
(void)({ const Value t129755[] = {K_57864, q2_57865, Value(3.8), made(SHAPE(198), {TX(606), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129755, uint32_t(5)); });
}
}
if (less(get(get(K_57864, NM(190), SITE(87332)), NM(179), SITE(87333)), Value(0.3), 1)) {
(void)({ const Value t129756 = P14_57867; ({ const Value t129757[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_262, Value(0.5)}; invoke(t129756, NM(219), SITE(87334), t129757, uint32_t(5)); }); });
}
return undefined;
}
// blowntire 62881
Value w9381(const Call& c) { Globals& G = *now_; (void)c;     Value K_58528 = c[0]; Value q2_58529 = c[1]; Value T4_58530 = c[2]; 
Value P14_58531 = f89(K_58528, T4_58530, undefined);
(void)({ const Value t131425[] = {K_58528, q2_58529, Value(0.0), TX(1816), Value(4.6), ({ Value t131426 = G.PAINT2_1747; element(t131426, Jmod(std::fabs(num(get(q2_58529, NM(78), SITE(88380)))), 7.0)); })}; call(G.lying_1748, undefined, t131425, uint32_t(6)); });
(void)({ const Value t131427 = P14_58531; ({ const Value t131428[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t131427, NM(207), SITE(88381), t131428, uint32_t(4)); }); });
(void)({ const Value t131429 = P14_58531; ({ const Value t131430[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t131429, NM(205), SITE(88382), t131430, uint32_t(3)); }); });
(void)({ const Value t131431[] = {K_58528, q2_58529, Value((-2.6)), made(SHAPE(2), {TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t131431, uint32_t(4)); });
(void)({ const Value t131432[] = {K_58528, q2_58529, Value(5.2), made(SHAPE(2), {TX(46), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t131432, uint32_t(5)); });
return undefined;
}
// species 64136
Value w9462(const Call& c) { (void)c;     Value r_59016 = c[0]; 
return (less(r_59016, Value(0.6), 0) ? listed({TX(6772), Value(0.8), Value(2.0)}) : (less(r_59016, Value(0.82), 0) ? listed({TX(6952), Value(2.0), Value(4.6)}) : listed({TX(6773), Value(0.8), Value(1.8)})));
}
// function 64201
Value w9464(const Call& c) { (void)c;      
return Value(0.0);
}
// thorn 64419
Value w9503(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132965[] = {Value(6.0), G.thorn_1802}; call(G.set5_1792, undefined, t132965, uint32_t(2)); });
}
// all2 64461
Value w9533(const Call& c) { (void)c;     Value P14_59295 = c[0]; 
return Value(less(get(P14_59295, NM(191), SITE(89236)), Value(4.2), 1));
}
// charcoal 65094
Value w9623(const Call& c) { Globals& G = *now_; (void)c;     Value K_59709 = c[0]; Value q2_59710 = c[1]; Value T4_59711 = c[2]; 
Value P14_59712 = ({ const Value t133938[] = {K_59709, q2_59710, T4_59711}; call(G.straight2_1836, undefined, t133938, uint32_t(3)); });
{ double e_59713 = 0.0;
for (; (e_59713 < 5.0); (e_59713 = (e_59713 + 1.0))) {
{
double a2_59714 = ((-1.8) + (e_59713 * 0.8)); double h4_59715 = (1.0 + (0.2 * num(({ const Value t133940 = T4_59711; ({ const Value t133941[] = {Value((e_59713 + 5.0))}; invoke(t133940, NM(97), SITE(89782), t133941, uint32_t(1)); }); }))));
(void)({ const Value t133942 = P14_59712; ({ const Value t133943[] = {listed({listed({Value((a2_59714 - 0.3)), Value(0.0)}), listed({Value((a2_59714 - 0.34)), Value((h4_59715 * 0.7))}), listed({Value((a2_59714 - 0.2)), Value(h4_59715)}), listed({Value((a2_59714 + 0.2)), Value(h4_59715)}), listed({Value((a2_59714 + 0.34)), Value((h4_59715 * 0.7))}), listed({Value((a2_59714 + 0.3)), Value(0.0)})}), ({ const Value t133944 = T4_59711; ({ const Value t133945[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t133944, NM(134), SITE(89783), t133945, uint32_t(1)); }); })}; invoke(t133942, NM(203), SITE(89784), t133943, uint32_t(2)); }); });
(void)({ const Value t133946 = P14_59712; ({ const Value t133947[] = {listed({listed({Value((a2_59714 - 0.2)), Value(h4_59715)}), listed({Value((a2_59714 - 0.1)), Value((h4_59715 + 0.2))}), listed({Value((a2_59714 + 0.12)), Value((h4_59715 + 0.2))}), listed({Value((a2_59714 + 0.2)), Value(h4_59715)})}), ({ const Value t133948 = T4_59711; ({ const Value t133949[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t133948, NM(134), SITE(89785), t133949, uint32_t(1)); }); })}; invoke(t133946, NM(203), SITE(89786), t133947, uint32_t(2)); }); });
}
} }
(void)({ const Value t133950[] = {K_59709, ({ const Value t133951[] = {K_59709, get(q2_59710, NM(78), SITE(89787)), Value((-1.3))}; call(G.day10_1819, undefined, t133951, uint32_t(3)); }), Value(function(w9624, "", 0, {K_59709, q2_59710}, 2))}; call(G.show_1821, undefined, t133950, uint32_t(3)); });
return undefined;
}
// graves 68414
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K_61175 = c[0]; Value i_61176 = c[1]; Value T4_61177 = c[2]; 
const Value t138054 = T4_61177; needObject(t138054); Value r_61178 = get(t138054, NM(97), SITE(92407)); Value P14_61179 = ({ const Value t138055[] = {K_61175, get(T4_61177, NM(76), SITE(92408)), add(get(T4_61177, NM(33), SITE(92409)), Value(1.0)), get(T4_61177, NM(191), SITE(92410)), get(T4_61177, NM(195), SITE(92411))}; call(G.pen4_1916, undefined, t138055, uint32_t(5)); });
(void)({ const double t138056 = 0.9; set(get(K_61175, NM(99), SITE(92412)), NM(135), Value(t138056), SITE(92413)); t138056; });
{ double j_61180 = 0.0;
for (; (j_61180 < 9.0); (j_61180 = (j_61180 + 1.0))) {
{
Value a2_61181 = ({ double t138059 = ((j_61180 - 4.5) * 3.0); add(Value(t138059), ({ const Value t138058[] = {Value(j_61180)}; call(r_61178, undefined, t138058, uint32_t(1)); })); }); double h4_61182 = (1.0 + (0.9 * num(({ const Value t138060[] = {Value((10.0 + j_61180))}; call(r_61178, undefined, t138060, uint32_t(1)); })))); Value q2_61183 = ({ const Value t138061 = T4_61177; ({ const Value t138062[] = {({ Value t138064 = G.WASH_1956; element(t138064, double(i32((num(({ const Value t138063[] = {Value((20.0 + j_61180))}; call(r_61178, undefined, t138063, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t138061, NM(197), SITE(92414), t138062, uint32_t(1)); }); });
(void)({ const Value t138065 = P14_61179; ({ const Value t138066[] = {a2_61181, Value(0.0), Value(1.8), Value(0.5), ({ const Value t138067 = T4_61177; ({ const Value t138068[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t138067, NM(197), SITE(92415), t138068, uint32_t(1)); }); })}; invoke(t138065, NM(204), SITE(92416), t138066, uint32_t(5)); }); });
(void)({ const Value t138069 = P14_61179; ({ const Value t138070[] = {add(a2_61181, Value(0.3)), Value(0.5), Value(1.1), Value(h4_61182), q2_61183}; invoke(t138069, NM(204), SITE(92417), t138070, uint32_t(5)); }); });
(void)({ const Value t138071 = P14_61179; ({ const Value t138072[] = {listed({listed({a2_61181, Value((0.5 + h4_61182))}), listed({add(a2_61181, Value(0.3)), Value((0.6 + h4_61182)), add(a2_61181, Value(0.8)), Value((1.1 + h4_61182))}), listed({add(a2_61181, Value(1.4)), Value((0.6 + h4_61182)), add(a2_61181, Value(1.8)), Value((0.5 + h4_61182))})}), ({ const Value t138073 = T4_61177; ({ const Value t138074[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t138073, NM(197), SITE(92418), t138074, uint32_t(1)); }); })}; invoke(t138071, NM(456), SITE(92419), t138072, uint32_t(2)); }); });
}
} }
return undefined;
}
// bay 68656
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value K_61340 = c[0]; Value i_61341 = c[1]; Value T4_61342 = c[2]; 
const Value t138655 = K_61340; needObject(t138655); Value c2_61343 = get(t138655, NM(99), SITE(92801)); Value css11_61344 = get(t138655, NM(188), SITE(92802)); Value mixc12_61345 = get(t138655, NM(189), SITE(92803)); Value L2_61346 = get(t138655, NM(190), SITE(92804)); const Value t138656 = T4_61342; needObject(t138656); Value r_61347 = get(t138656, NM(97), SITE(92805)); double m3_61348 = Jmax(num(get(T4_61342, NM(191), SITE(92806))), 0.1); double y_61349 = ({ Value t138659 = add(get(K_61340, NM(574), SITE(92807)), Value(1.2)); Jmax(num(t138659), num(({ const Value t138657 = K_61340; ({ const Value t138658[] = {Value(4.0), get(i_61341, NM(74), SITE(92808))}; invoke(t138657, NM(261), SITE(92809), t138658, uint32_t(2)); }); }))); }); Value P14_61350 = ({ const Value t138660[] = {K_61340, get(T4_61342, NM(76), SITE(92810)), Value(y_61349), Value(m3_61348), get(T4_61342, NM(195), SITE(92811))}; call(G.pen4_1916, undefined, t138660, uint32_t(5)); }); Value n3_61351 = get(L2_61346, NM(179), SITE(92812)); Value body3_61352 = ({ const Value t138661[] = {({ const Value t138662[] = {({ const Value t138663[] = {({ const Value t138664 = K_61340; ({ const Value t138665[] = {get(i_61341, NM(74), SITE(92813))}; invoke(t138664, NM(248), SITE(92814), t138665, uint32_t(1)); }); }), get(L2_61346, NM(238), SITE(92815)), Value(0.35)}; call(mixc12_61345, undefined, t138663, uint32_t(3)); }), (less(get(L2_61346, NM(223), SITE(92817)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L2_61346, NM(62), SITE(92816))), Value(0.4)}; call(mixc12_61345, undefined, t138662, uint32_t(3)); })}; call(css11_61344, undefined, t138661, uint32_t(1)); });
(void)({ const double t138666 = 0.7; set(c2_61343, NM(135), Value(t138666), SITE(92818)); t138666; });
if (less(n3_61351, Value(0.05), 1)) {
{
(void)({ const Value t138667 = c2_61343; invoke(t138667, NM(54), SITE(92819), nullptr, uint32_t(0)); });
(void)({ const Value t138668 = c2_61343; ({ const Value t138669[] = {get(T4_61342, NM(76), SITE(92820)), Value(y_61349)}; invoke(t138668, NM(153), SITE(92821), t138669, uint32_t(2)); }); });
(void)({ const Value t138670 = c2_61343; ({ const Value t138671[] = {Value(1.0), Value(0.25)}; invoke(t138670, NM(128), SITE(92822), t138671, uint32_t(2)); }); });
(void)({ const Value t138672[] = {K_61340, Value(0.0), Value(0.0), Value((1500.0 * m3_61348)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_61351)))}; call(G.glow2_1917, undefined, t138672, uint32_t(6)); });
(void)({ const Value t138673 = c2_61343; invoke(t138673, NM(61), SITE(92823), nullptr, uint32_t(0)); });
}
}
Value win3_61353 = Value(array());
{ double j_61354 = 0.0;
for (; (j_61354 < 34.0); (j_61354 = (j_61354 + 1.0))) {
{
double a2_61355 = ({ double t138676 = ((j_61354 - 17.0) * 42.0); (t138676 + (24.0 * num(({ const Value t138675[] = {Value(1.0), Value(j_61354)}; call(r_61347, undefined, t138675, uint32_t(2)); })))); }); double mid6_61356 = Jmax(0.0, (1.0 - (std::fabs((j_61354 - 20.0)) / 12.0))); double h4_61357 = ({ double t138679 = (14.0 + (24.0 * num(({ const Value t138677[] = {Value(2.0), Value(j_61354)}; call(r_61347, undefined, t138677, uint32_t(2)); })))); (t138679 + ((90.0 * mid6_61356) * Jpow(num(({ const Value t138678[] = {Value(3.0), Value(j_61354)}; call(r_61347, undefined, t138678, uint32_t(2)); })), 2.0))); }); double w_61358 = (20.0 + (22.0 * num(({ const Value t138680[] = {Value(4.0), Value(j_61354)}; call(r_61347, undefined, t138680, uint32_t(2)); }))));
(void)({ const Value t138681 = P14_61350; ({ const Value t138682[] = {Value(a2_61355), Value((-8.0)), Value(w_61358), Value((h4_61357 + 8.0)), body3_61352, Value((m3_61348 > 0.14))}; invoke(t138681, NM(204), SITE(92824), t138682, uint32_t(6)); }); });
{ double e_61359 = 0.0;
for (; (e_61359 < 3.0); (e_61359 = (e_61359 + 1.0))) {
(void)({ const Value t138684 = win3_61353; ({ const Value t138685[] = {listed({Value((a2_61355 + (w_61358 * num(({ const Value t138686[] = {Value((20.0 + e_61359)), Value(j_61354)}; call(r_61347, undefined, t138686, uint32_t(2)); }))))), Value((h4_61357 * num(({ const Value t138687[] = {Value((30.0 + e_61359)), Value(j_61354)}; call(r_61347, undefined, t138687, uint32_t(2)); })))), ({ const Value t138688[] = {Value((40.0 + e_61359)), Value(j_61354)}; call(r_61347, undefined, t138688, uint32_t(2)); })})}; invoke(t138684, NM(5), SITE(92825), t138685, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t138689 = c2_61343; invoke(t138689, NM(132), SITE(92826), nullptr, uint32_t(0)); });
(void)({ const Value t138690 = c2_61343; ({ const Value t138691[] = {({ const Value t138692 = P14_61350; ({ const Value t138693[] = {Value((-560.0))}; invoke(t138692, NM(76), SITE(92827), t138693, uint32_t(1)); }); }), ({ const Value t138694 = P14_61350; ({ const Value t138695[] = {Value(58.0)}; invoke(t138694, NM(198), SITE(92828), t138695, uint32_t(1)); }); }), Value((56.0 * m3_61348)), Value(0.0), Value(G.TAU36_1905)}; invoke(t138690, NM(146), SITE(92829), t138691, uint32_t(5)); }); });
(void)({ const Value t138699 = (less(n3_61351, Value(0.2), 1) ? ({ const Value t138696[] = {({ Value t138698 = G.NEON3_1911; element(t138698, ({ Value t138697 = G.COLS3_1912; element(t138697, Jmod(std::floor((num(get(K_61340, NM(94), SITE(92830))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_61351)))}; call(css11_61344, undefined, t138696, uint32_t(2)); }) : get(T4_61342, NM(195), SITE(92831))); set(c2_61343, NM(131), t138699, SITE(92832)); t138699; });
(void)({ const Value t138700 = c2_61343; invoke(t138700, NM(136), SITE(92833), nullptr, uint32_t(0)); });
if (less(n3_61351, Value(0.1), 1)) {
{
for (Walk t138701(win3_61353); t138701.next();) { const Value t138702 = listOf(t138701.now()); Value a2_61360 = element(t138702, 0.0); Value b_61361 = element(t138702, 1.0); Value q2_61362 = element(t138702, 2.0);
{
(void)({ const Value t138707 = ({ const Value t138703[] = {(less(q2_61362, Value(0.16), 0) ? ({ const Value t138706 = ({ Value t138705 = G.NEON3_1911; element(t138705, ({ Value t138704 = G.COLS3_1912; element(t138704, double(i32((num(q2_61362) * 40.0)) | i32(0.0))); })); }); truthy(t138706) ? t138706 : G.WARM11_1907; }) : G.WARM11_1907), Value((0.85 * num(n3_61351)))}; call(css11_61344, undefined, t138703, uint32_t(2)); }); set(c2_61343, NM(49), t138707, SITE(92834)); t138707; });
(void)({ const Value t138708 = c2_61343; ({ const Value t138709[] = {({ const Value t138710 = P14_61350; ({ const Value t138711[] = {a2_61360}; invoke(t138710, NM(76), SITE(92835), t138711, uint32_t(1)); }); }), ({ const Value t138712 = P14_61350; ({ const Value t138713[] = {b_61361}; invoke(t138712, NM(198), SITE(92836), t138713, uint32_t(1)); }); }), Value((less(q2_61362, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t138708, NM(235), SITE(92837), t138709, uint32_t(4)); }); });
}
}
{ double j_61363 = 0.0;
for (; (j_61363 < 26.0); (j_61363 = (j_61363 + 1.0))) {
{
Value x_61364 = ({ const Value t138715 = P14_61350; ({ const Value t138716[] = {Value(({ double t138718 = ((j_61363 - 13.0) * 56.0); (t138718 + (20.0 * num(({ const Value t138717[] = {Value(50.0), Value(j_61363)}; call(r_61347, undefined, t138717, uint32_t(2)); })))); }))}; invoke(t138715, NM(76), SITE(92838), t138716, uint32_t(1)); }); }); double l_61365 = (5.0 + (12.0 * num(({ const Value t138719[] = {Value(51.0), Value(j_61363)}; call(r_61347, undefined, t138719, uint32_t(2)); }))));
(void)({ const Value t138725 = ({ const Value t138720[] = {(less(({ const Value t138724[] = {Value(52.0), Value(j_61363)}; call(r_61347, undefined, t138724, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t138723 = G.NEON3_1911; element(t138723, ({ Value t138722 = G.COLS3_1912; element(t138722, double(i32((num(({ const Value t138721[] = {Value(53.0), Value(j_61363)}; call(r_61347, undefined, t138721, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM11_1907), Value((0.28 * num(n3_61351)))}; call(css11_61344, undefined, t138720, uint32_t(2)); }); set(c2_61343, NM(49), t138725, SITE(92839)); t138725; });
(void)({ const Value t138726 = c2_61343; ({ const Value t138727[] = {add(x_61364, Value((std::sin(({ double t138728 = (num(get(K_61340, NM(94), SITE(92840))) * 1.3); (t138728 + j_61363); })) * 0.6))), Value((y_61349 + 1.0)), Value(1.2), Value(l_61365)}; invoke(t138726, NM(235), SITE(92841), t138727, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// brickshrines 70968
Value w10076(const Call& c) { Globals& G = *now_; (void)c;     Value K_62471 = c[0]; Value i_62472 = c[1]; Value T4_62473 = c[2]; 
const Value t141982 = T4_62473; needObject(t141982); Value r_62474 = get(t141982, NM(97), SITE(94933)); Value P14_62475 = ({ const Value t141983[] = {K_62471, T4_62473, Value((less(({ const Value t141984[] = {Value(1.0)}; call(r_62474, undefined, t141984, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_1986, undefined, t141983, uint32_t(4)); }); double n3_62476 = (3.0 + double(i32((num(({ const Value t141985[] = {Value(2.0)}; call(r_62474, undefined, t141985, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_62477 = (n3_62476 - 1.0);
for (; (e_62477 >= 0.0); (e_62477 = (e_62477 - 1.0))) {
(void)({ double t141994 = ({ double t141988 = ((e_62477 - ((n3_62476 - 1.0) / 2.0)) * 10.5); (t141988 + (2.0 * num(({ const Value t141987[] = {Value((3.0 + e_62477))}; call(r_62474, undefined, t141987, uint32_t(1)); })))); }); double t141995 = ((e_62477 == 1.0) ? (13.0 + (4.0 * num(({ const Value t141989[] = {Value(10.0)}; call(r_62474, undefined, t141989, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t141990[] = {Value((11.0 + e_62477))}; call(r_62474, undefined, t141990, uint32_t(1)); }))))); Value t141996 = ((e_62477 == 1.0) ? Value((less(({ const Value t141991[] = {Value(12.0)}; call(r_62474, undefined, t141991, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t141993 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t141993, Jmod(num(({ double t141992 = e_62477; add(Value(t141992), get(i_62472, NM(72), SITE(94934))); })), 5.0)); })); Value t141997 = get(T4_62473, NM(197), SITE(94935)); f2633(K_62471, P14_62475, t141994, Value(t141995), t141996, t141997, r_62474, (20.0 + (e_62477 * 3.0)), true); });
} }
if (((less(get(T4_62473, NM(191), SITE(94936)), Value(3.0), 1) && less(get(get(K_62471, NM(190), SITE(94937)), NM(179), SITE(94938)), Value(0.7), 0)) && less(({ const Value t141998[] = {Value(5.0)}; call(r_62474, undefined, t141998, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_62478 = ({ Value t141999 = get(i_62472, NM(81), SITE(94939)); add(t141999, Value((num(get(P14_62475, NM(85), SITE(94940))) * 16.0))); });
(void)({ const Value t142000 = K_62471; ({ const Value t142001[] = {X_62478, Value((num(get(i_62472, NM(74), SITE(94941))) - 1.5)), ({ Obj* t142002 = object(3); copyInto(t142002, ({ const Value t142003 = K_62471; ({ const Value t142004[] = {get(i_62472, NM(72), SITE(94942))}; invoke(t142003, NM(323), SITE(94943), t142004, uint32_t(1)); }); })); t142002->put(NM(85), Value((-num(get(P14_62475, NM(85), SITE(94944)))))); t142002->put(NM(10), TX(607)); Value{t142002}; })}; invoke(t142000, NM(96), SITE(94945), t142001, uint32_t(3)); }); });
(void)({ const Value t142005[] = {K_62471, add(X_62478, Value(3.0)), Value((num(get(i_62472, NM(74), SITE(94946))) - 1.5)), Value(double(i32(num(get(i_62472, NM(72), SITE(94947)))) & i32(7.0)))}; call(G.scoot_1973, undefined, t142005, uint32_t(4)); });
}
}
return undefined;
}
// painttowers 72227
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value K_63148 = c[0]; Value i_63149 = c[1]; Value T4_63150 = c[2]; 
Value P14_63151 = ({ const Value t143762[] = {K_63148, T4_63150, ({ const Value t143763[] = {T4_63150}; call(G.flip_2027, undefined, t143763, uint32_t(1)); })}; call(G.P02_2024, undefined, t143762, uint32_t(3)); }); const Value t143764 = K_63148; needObject(t143764); Value c2_63152 = get(t143764, NM(99), SITE(96014));
for (Walk t143765(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t143765.next();) { const Value t143766 = listOf(t143765.now()); Value a2_63153 = element(t143766, 0.0); Value s2_63154 = element(t143766, 1.0);
{
Value l_63157 = ({ Arr* t143767 = array(2); spread(t143767, f10165((-1.0), a2_63153)); spread(t143767, ({ const Value t143768 = f10165(1.0, a2_63153); invoke(t143768, NM(177), SITE(96015), nullptr, uint32_t(0)); })); Value{t143767}; });
(void)({ const Value t143769 = P14_63151; ({ const Value t143770[] = {l_63157, ({ const Value t143771 = T4_63150; ({ const Value t143772[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t143771, NM(197), SITE(96016), t143772, uint32_t(1)); }); })}; invoke(t143769, NM(203), SITE(96017), t143770, uint32_t(2)); }); });
(void)({ const Value t143773 = c2_63152; invoke(t143773, NM(54), SITE(96018), nullptr, uint32_t(0)); });
(void)({ const Value t143774 = c2_63152; invoke(t143774, NM(132), SITE(96019), nullptr, uint32_t(0)); });
for (Walk t143775(l_63157); t143775.next();) { const Value t143776 = listOf(t143775.now()); Value x_63162 = element(t143776, 0.0); Value y_63163 = element(t143776, 1.0);
(void)({ const Value t143777 = c2_63152; ({ const Value t143778[] = {({ const Value t143779 = P14_63151; ({ const Value t143780[] = {x_63162}; invoke(t143779, NM(76), SITE(96020), t143780, uint32_t(1)); }); }), ({ const Value t143781 = P14_63151; ({ const Value t143782[] = {y_63163}; invoke(t143781, NM(198), SITE(96021), t143782, uint32_t(1)); }); })}; invoke(t143777, NM(138), SITE(96022), t143778, uint32_t(2)); }); });
}
(void)({ const Value t143783 = c2_63152; invoke(t143783, NM(254), SITE(96023), nullptr, uint32_t(0)); });
(void)({ const Value t143784 = P14_63151; ({ const Value t143785[] = {Value((num(a2_63153) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t143786 = T4_63150; ({ const Value t143787[] = {element(G.STRONG_1827, s2_63154)}; invoke(t143786, NM(197), SITE(96024), t143787, uint32_t(1)); }); }), Value(false)}; invoke(t143784, NM(204), SITE(96025), t143785, uint32_t(6)); }); });
(void)({ const Value t143788 = P14_63151; ({ const Value t143789[] = {Value((num(a2_63153) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t143790 = T4_63150; ({ const Value t143791[] = {({ Value t143792 = G.STRONG_1827; element(t143792, add(s2_63154, Value(2.0))); })}; invoke(t143790, NM(197), SITE(96026), t143791, uint32_t(1)); }); }), Value(false)}; invoke(t143788, NM(204), SITE(96027), t143789, uint32_t(6)); }); });
(void)({ const Value t143793 = P14_63151; ({ const Value t143794[] = {Value((num(a2_63153) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t143795 = T4_63150; ({ const Value t143796[] = {({ Value t143797 = G.STRONG_1827; element(t143797, add(s2_63154, Value(1.0))); })}; invoke(t143795, NM(197), SITE(96028), t143796, uint32_t(1)); }); }), Value(false)}; invoke(t143793, NM(204), SITE(96029), t143794, uint32_t(6)); }); });
{ double e_63164 = 0.0;
for (; (e_63164 < 7.0); (e_63164 = (e_63164 + 1.0))) {
{
double x_63165 = ({ double t143799 = (num(a2_63153) - 21.0); (t143799 + (e_63164 * 7.0)); });
(void)({ const Value t143800 = P14_63151; ({ const Value t143801[] = {listed({listed({Value((x_63165 - 3.4)), Value(23.0)}), listed({Value(x_63165), Value(36.0)}), listed({Value((x_63165 + 3.4)), Value(23.0)})}), ({ const Value t143802 = T4_63150; ({ const Value t143803[] = {({ Value t143804 = G.STRONG_1827; element(t143804, Jmod(num(add(s2_63154, Value(e_63164))), 5.0)); })}; invoke(t143802, NM(197), SITE(96030), t143803, uint32_t(1)); }); }), Value(false)}; invoke(t143800, NM(203), SITE(96031), t143801, uint32_t(3)); }); });
(void)({ const Value t143805 = P14_63151; ({ const Value t143806[] = {Value(x_63165), Value((48.0 + (5.0 * double(i32(e_63164) & i32(1.0))))), Value(4.4), ({ const Value t143807 = T4_63150; ({ const Value t143808[] = {({ Value t143809 = G.STRONG_1827; element(t143809, Jmod(num(add(add(s2_63154, Value(e_63164)), Value(2.0))), 8.0)); })}; invoke(t143807, NM(197), SITE(96032), t143808, uint32_t(1)); }); }), Value(false)}; invoke(t143805, NM(207), SITE(96033), t143806, uint32_t(5)); }); });
(void)({ const Value t143810 = P14_63151; ({ const Value t143811[] = {listed({listed({Value((x_63165 - 3.4)), Value(74.0)}), listed({Value(x_63165), Value(63.0)}), listed({Value((x_63165 + 3.4)), Value(74.0)})}), ({ const Value t143812 = T4_63150; ({ const Value t143813[] = {({ Value t143814 = G.STRONG_1827; element(t143814, Jmod(num(add(add(s2_63154, Value(e_63164)), Value(1.0))), 6.0)); })}; invoke(t143812, NM(197), SITE(96034), t143813, uint32_t(1)); }); }), Value(false)}; invoke(t143810, NM(203), SITE(96035), t143811, uint32_t(3)); }); });
}
} }
(void)({ const Value t143815 = P14_63151; ({ const Value t143816[] = {listed({listed({add(a2_63153, Value(7.0)), Value(0.0)}), listed({add(a2_63153, Value(9.0)), Value(100.0)}), listed({add(a2_63153, Value(30.0)), Value(100.0)}), listed({add(a2_63153, Value(30.0)), Value(0.0)})}), ({ const Value t143817[] = {K_63148, Value(0.15)}; call(G.shade6_2026, undefined, t143817, uint32_t(2)); }), Value(false)}; invoke(t143815, NM(203), SITE(96036), t143816, uint32_t(3)); }); });
(void)({ const Value t143818 = c2_63152; invoke(t143818, NM(61), SITE(96037), nullptr, uint32_t(0)); });
(void)({ const Value t143819 = P14_63151; ({ const Value t143820[] = {listed({({ Arr* t143821 = array(2); spread(t143821, l_63157); t143821->push(element(l_63157, 0.0)); Value{t143821}; })}), get(T4_63150, NM(195), SITE(96038)), Value(1.0)}; invoke(t143819, NM(205), SITE(96039), t143820, uint32_t(3)); }); });
}
}
(void)({ const Value t143822 = P14_63151; ({ const Value t143823[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_63150, NM(195), SITE(96040)), Value(1.0)}; invoke(t143822, NM(205), SITE(96041), t143823, uint32_t(3)); }); });
if (less(get(get(K_63148, NM(190), SITE(96042)), NM(179), SITE(96043)), Value(0.01), 1)) {
(void)({ const Value t143824[] = {K_63148, P14_63151, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED9_2022, Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143824, uint32_t(6)); });
}
return undefined;
}
// seaweed 72589
Value w10203(const Call& c) { Globals& G = *now_; (void)c;     Value K_63428 = c[0]; Value i_63429 = c[1]; Value T4_63430 = c[2]; 
const Value t144683 = K_63428; needObject(t144683); Value c2_63431 = get(t144683, NM(99), SITE(96536));
{ double j_63432 = 0.0;
for (; (j_63432 < 4.0); (j_63432 = (j_63432 + 1.0))) {
{
Value z_63433 = ({ Value t144685 = get(i_63429, NM(74), SITE(96537)); add(t144685, Value((j_63432 * 9.0))); }); double m3_63434 = ({ Value t144686 = get(K_63428, NM(154), SITE(96538)); (num(t144686) / num(add(z_63433, get(K_63428, NM(249), SITE(96539))))); }); Value y_63435 = ({ const Value t144687 = K_63428; ({ const Value t144688[] = {Value(0.0), z_63433}; invoke(t144687, NM(261), SITE(96540), t144688, uint32_t(2)); }); });
(void)({ const Value t144689 = c2_63431; invoke(t144689, NM(132), SITE(96541), nullptr, uint32_t(0)); });
{ double e_63436 = (-14.0);
for (; (e_63436 <= 14.0); (e_63436 = (e_63436 + 1.0))) {
{
Value x_63437 = ({ const Value t144691 = K_63428; ({ const Value t144692[] = {({ Value t144694 = ({ Value t144693 = get(i_63429, NM(81), SITE(96542)); add(t144693, Value((e_63436 * 3.0))); }); add(t144694, Value((double(i32(j_63432) & i32(1.0)) * 1.5))); }), z_63433}; invoke(t144691, NM(260), SITE(96543), t144692, uint32_t(2)); }); });
(void)({ const Value t144695 = c2_63431; ({ const Value t144696[] = {x_63437, y_63435}; invoke(t144695, NM(139), SITE(96544), t144696, uint32_t(2)); }); });
(void)({ const Value t144697 = c2_63431; ({ const Value t144698[] = {x_63437, Value((num(y_63435) - (0.7 * m3_63434)))}; invoke(t144697, NM(138), SITE(96545), t144698, uint32_t(2)); }); });
}
} }
(void)({ const Value t144701 = ({ const Value t144699 = T4_63430; ({ const Value t144700[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t144699, NM(197), SITE(96546), t144700, uint32_t(1)); }); }); set(c2_63431, NM(131), t144701, SITE(96547)); t144701; });
(void)({ const double t144702 = Jmax(0.8, (0.08 * m3_63434)); set(c2_63431, NM(135), Value(t144702), SITE(96548)); t144702; });
(void)({ const Value t144703 = c2_63431; invoke(t144703, NM(136), SITE(96549), nullptr, uint32_t(0)); });
(void)({ const Value t144704 = c2_63431; invoke(t144704, NM(132), SITE(96550), nullptr, uint32_t(0)); });
(void)({ const Value t144705 = c2_63431; ({ const Value t144706[] = {({ const Value t144707 = K_63428; ({ const Value t144708[] = {Value((num(get(i_63429, NM(81), SITE(96551))) - 42.0)), z_63433}; invoke(t144707, NM(260), SITE(96552), t144708, uint32_t(2)); }); }), Value((num(y_63435) - (0.3 * m3_63434)))}; invoke(t144705, NM(139), SITE(96553), t144706, uint32_t(2)); }); });
(void)({ const Value t144709 = c2_63431; ({ const Value t144710[] = {({ const Value t144711 = K_63428; ({ const Value t144712[] = {add(get(i_63429, NM(81), SITE(96554)), Value(42.0)), z_63433}; invoke(t144711, NM(260), SITE(96555), t144712, uint32_t(2)); }); }), Value((num(y_63435) - (0.3 * m3_63434)))}; invoke(t144709, NM(138), SITE(96556), t144710, uint32_t(2)); }); });
(void)({ const Value t144715 = ({ const Value t144713 = T4_63430; ({ const Value t144714[] = {listed({Value(116.0), Value(128.0), Value(74.0)})}; invoke(t144713, NM(197), SITE(96557), t144714, uint32_t(1)); }); }); set(c2_63431, NM(131), t144715, SITE(96558)); t144715; });
(void)({ const double t144716 = Jmax(1.0, (0.24 * m3_63434)); set(c2_63431, NM(135), Value(t144716), SITE(96559)); t144716; });
(void)({ const Value t144717 = c2_63431; invoke(t144717, NM(136), SITE(96560), nullptr, uint32_t(0)); });
if ((less(({ const Value t144718[] = {K_63428, ({ Value t144719 = get(i_63429, NM(72), SITE(96561)); add(t144719, Value(j_63432)); })}; call(G.day10_1819, undefined, t144718, uint32_t(2)); }), Value(0.4), 1) && (m3_63434 > 2.0))) {
{
double X_63438 = ({ double t144720 = (num(get(i_63429, NM(81), SITE(96562))) - 24.0); (t144720 + (j_63432 * 15.0)); }); Value q2_63439 = ({ const Value t144721 = T4_63430; ({ const Value t144722[] = {({ Value t144724 = G.STRONG_1827; element(t144724, Jmod(num(({ double t144723 = (j_63432 * 2.0); add(Value(t144723), get(i_63429, NM(72), SITE(96563))); })), 7.0)); })}; invoke(t144721, NM(197), SITE(96564), t144722, uint32_t(1)); }); }); Value P14_63440 = ({ const Value t144725[] = {K_63428, ({ const Value t144726 = K_63428; ({ const Value t144727[] = {Value(X_63438), z_63433}; invoke(t144726, NM(260), SITE(96565), t144727, uint32_t(2)); }); }), y_63435, Value(m3_63434), get(T4_63430, NM(195), SITE(96566)), Value((truthy(double(i32(j_63432) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t144725, uint32_t(6)); });
(void)({ const Value t144728 = P14_63440; ({ const Value t144729[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_63439}; invoke(t144728, NM(203), SITE(96567), t144729, uint32_t(2)); }); });
(void)({ const Value t144730 = P14_63440; ({ const Value t144731[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t144732 = T4_63430; ({ const Value t144733[] = {({ Value t144735 = G.STRONG_1827; element(t144735, Jmod(num(({ double t144734 = ((j_63432 * 2.0) + 3.0); add(Value(t144734), get(i_63429, NM(72), SITE(96568))); })), 7.0)); })}; invoke(t144732, NM(197), SITE(96569), t144733, uint32_t(1)); }); })}; invoke(t144730, NM(203), SITE(96570), t144731, uint32_t(2)); }); });
(void)({ const Value t144736 = P14_63440; ({ const Value t144737[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t144738 = T4_63430; ({ const Value t144739[] = {({ Value t144740 = G.STRONG_1827; element(t144740, Jmod((j_63432 + 5.0), 7.0)); })}; invoke(t144738, NM(197), SITE(96571), t144739, uint32_t(1)); }); })}; invoke(t144736, NM(207), SITE(96572), t144737, uint32_t(4)); }); });
(void)({ const Value t144741 = P14_63440; ({ const Value t144742[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t144743 = T4_63430; ({ const Value t144744[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t144743, NM(197), SITE(96573), t144744, uint32_t(1)); }); }), Value(1.2)}; invoke(t144741, NM(205), SITE(96574), t144742, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 74661
Value w10364(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64060 = c.fn->held_()[0];  Value i_64062 = c[0]; Value X_64063 = c[1]; Value m3_64064 = c[2]; 

if (((!equal(({ const Value t146239[] = {K_64060, X_64063}; call(G.kind2_2100, undefined, t146239, uint32_t(2)); }), TX(1838)) || !truthy(({ const Value t146240[] = {K_64060, X_64063, Value(80.0)}; call(G.isTown_2099, undefined, t146240, uint32_t(3)); }))) || less(f10365(0.0, K_64060, i_64062), Value(0.8), 1))) {
return undefined;
}
Value P14_64066 = ({ const Value t146241[] = {K_64060, ({ const Value t146242 = K_64060; ({ const Value t146243[] = {X_64063, Value(84.0)}; invoke(t146242, NM(260), SITE(97478), t146243, uint32_t(2)); }); }), add(({ const Value t146244 = K_64060; ({ const Value t146245[] = {({ const Value t146246 = get(K_64060, NM(62), SITE(97479)); ({ const Value t146247[] = {X_64063, Value(84.0)}; invoke(t146246, NM(6), SITE(97480), t146247, uint32_t(2)); }); }), Value(84.0)}; invoke(t146244, NM(261), SITE(97481), t146245, uint32_t(2)); }); }), Value(1.0)), m3_64064, ({ const Value t146248 = K_64060; ({ const Value t146249[] = {({ const Value t146250 = K_64060; ({ const Value t146251[] = {get(K_64060, NM(195), SITE(97482)), get(get(K_64060, NM(190), SITE(97483)), NM(238), SITE(97484)), Value(0.15)}; invoke(t146250, NM(189), SITE(97485), t146251, uint32_t(3)); }); }), Value(0.6)}; invoke(t146248, NM(188), SITE(97486), t146249, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t146241, uint32_t(5)); }); double fl_64067 = (4.0 + double(i32((Jpow(num(f10365(1.0, K_64060, i_64062)), 1.6) * 7.0)) | i32(0.0))); double H5_64068 = ((fl_64067 * 3.1) + 1.0); double w_64069 = (4.4 + (1.8 * num(f10365(2.0, K_64060, i_64062)))); Value mat5_64070 = ({ const Value t146252[] = {K_64060}; call(G.near6_1913, undefined, t146252, uint32_t(1)); }); Value wall4_64071 = ({ const Value t146253[] = {({ Value t146254 = G.WASH_1956; element(t146254, double(i32((num(f10365(3.0, K_64060, i_64062)) * 8.0)) | i32(0.0))); })}; call(mat5_64070, undefined, t146253, uint32_t(1)); });
(void)({ const Value t146255 = P14_64066; ({ const Value t146256[] = {Value(0.0), Value(0.0), Value(w_64069), Value(H5_64068), wall4_64071}; invoke(t146255, NM(204), SITE(97487), t146256, uint32_t(5)); }); });
(void)({ const Value t146257 = P14_64066; ({ const Value t146258[] = {Value((-0.1)), Value((H5_64068 - 0.1)), Value((w_64069 + 0.2)), Value(0.5), ({ const Value t146259[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_64070, undefined, t146259, uint32_t(1)); })}; invoke(t146257, NM(204), SITE(97488), t146258, uint32_t(5)); }); });
{ double f3_64073 = 3.0;
for (; (f3_64073 < fl_64067); (f3_64073 = (f3_64073 + 1.0))) {
{
double n3_64074 = ((w_64069 > 5.2) ? 3.0 : 2.0); double g_64075 = ((w_64069 - 1.0) / n3_64074);
{ double e_64076 = 0.0;
for (; (e_64076 < n3_64074); (e_64076 = (e_64076 + 1.0))) {
(void)({ const Value t146262 = P14_64066; ({ const Value t146263[] = {Value((0.6 + (e_64076 * g_64075))), Value(((f3_64073 * 3.1) + 0.5)), Value((g_64075 - 0.22)), Value(1.7), ({ const Value t146264[] = {K_64060, ({ const Value t146265[] = {i_64062, Value(({ double t146266 = (f3_64073 * 5.0); (t146266 + e_64076); })), Value(11.0)}; call(G.hash_29, undefined, t146265, uint32_t(3)); })}; call(G.pane3_1915, undefined, t146264, uint32_t(2)); }), Value(false)}; invoke(t146262, NM(204), SITE(97489), t146263, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t146267 = P14_64066; ({ const Value t146268[] = {({ const Value t146269 = global(NM(126), SITE(97490)); ({ const Value t146270[] = {made(SHAPE(9), {Value(Jmax(0.0, (fl_64067 - 3.0)))}), Value(function(w10366, "", 2, {Value(w_64069)}, 2))}; invoke(t146269, NM(127), SITE(97491), t146270, uint32_t(2)); }); }), ({ const Value t146271[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_64070, undefined, t146271, uint32_t(1)); }), Value((0.22 * num(m3_64064)))}; invoke(t146267, NM(205), SITE(97492), t146268, uint32_t(3)); }); });
if (less(f10365(4.0, K_64060, i_64062), Value(0.6), 0)) {
{
(void)({ const Value t146272 = P14_64066; ({ const Value t146273[] = {Value((w_64069 * 0.5)), Value((H5_64068 + 0.4)), Value(1.6), Value(1.1), ({ const Value t146274[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_64070, undefined, t146274, uint32_t(1)); })}; invoke(t146272, NM(204), SITE(97493), t146273, uint32_t(5)); }); });
}
} else {
(void)({ const Value t146275 = P14_64066; ({ const Value t146276[] = {listed({listed({listed({Value(1.0), Value(H5_64068)}), listed({Value(1.0), Value((H5_64068 + 3.6))})}), listed({listed({Value(0.4), Value((H5_64068 + 3.2))}), listed({Value(1.6), Value((H5_64068 + 3.2))})})}), get(P14_64066, NM(196), SITE(97494)), Value(1.0)}; invoke(t146275, NM(205), SITE(97495), t146276, uint32_t(3)); }); });
}
if (less(f10365(5.0, K_64060, i_64062), Value(0.3), 0)) {
{
(void)({ const Value t146277 = P14_64066; ({ const Value t146278[] = {listed({listed({Value(0.0), Value((H5_64068 + 0.4))}), listed({Value(0.0), Value((H5_64068 + 2.3))}), listed({Value(w_64069), Value((H5_64068 + 2.6))}), listed({Value(w_64069), Value((H5_64068 + 0.4))})}), ({ const Value t146279[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_64070, undefined, t146279, uint32_t(1)); })}; invoke(t146277, NM(203), SITE(97496), t146278, uint32_t(2)); }); });
(void)({ const Value t146280 = P14_64066; ({ const Value t146281[] = {listed({listed({Value((-0.3)), Value((H5_64068 + 2.2))}), listed({Value((-0.3)), Value((H5_64068 + 2.5))}), listed({Value((w_64069 + 0.3)), Value((H5_64068 + 2.9))}), listed({Value((w_64069 + 0.3)), Value((H5_64068 + 2.6))})}), ({ const Value t146282[] = {({ Value t146283 = G.TIN2_1954; element(t146283, double(i32((num(f10365(6.0, K_64060, i_64062)) * 5.0)) | i32(0.0))); })}; call(mat5_64070, undefined, t146282, uint32_t(1)); })}; invoke(t146280, NM(203), SITE(97497), t146281, uint32_t(2)); }); });
}
}
return undefined;
}
// function 75932
Value w10475(const Call& c) { (void)c;     Value x_64465 = c[0]; 
return glue({TX(2295), Value((num(x_64465) - 0.18)), TX(7453), x_64465, TX(7454), add(x_64465, Value(0.18)), TX(7455), add(x_64465, Value(0.13)), TX(7456), add(x_64465, Value(0.13)), TX(7457)});
}
// strollers 77241
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_65158 = c[0]; Value q2_65159 = c[1]; Value T4_65160 = c[2]; 
const Value t149282 = T4_65160; needObject(t149282); Value r_65161 = get(t149282, NM(97), SITE(99192)); const Value t149286 = listOf(({ const Value t149283[] = {({ Value t149285 = get(K_65158, NM(94), SITE(99193)); add(t149285, Value((num(({ const Value t149284[] = {Value(2.0)}; call(r_65161, undefined, t149284, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2186, undefined, t149283, uint32_t(3)); })); Value at11_65162 = element(t149286, 0.0); Value dir_65163 = element(t149286, 1.0); double u_65164 = (num(at11_65162) * num(dir_65163)); double k_65165 = double(i32(num(get(q2_65159, NM(78), SITE(99194)))) & i32(63.0)); bool onsand_65166 = less(get(q2_65159, NM(74), SITE(99195)), Value(60.0), 1);
if (onsand_65166) {
{
(void)({ const Value t149287[] = {K_65158, ({ Value t149288 = get(q2_65159, NM(81), SITE(99196)); add(t149288, Value((num(dir_65163) * u_65164))); }), get(q2_65159, NM(74), SITE(99197)), Value(k_65165), made(SHAPE(1116), {dir_65163, Value((((num(get(K_65158, NM(94), SITE(99198))) * 1.15) + k_65165) * 4.6))})}; call(G.swim_2160, undefined, t149287, uint32_t(5)); });
(void)({ const Value t149289[] = {K_65158, ({ Value t149290 = add(get(q2_65159, NM(81), SITE(99199)), Value(0.8)); add(t149290, Value((num(dir_65163) * u_65164))); }), Value((num(get(q2_65159, NM(74), SITE(99200))) - 0.2)), Value((k_65165 + 5.0)), made(SHAPE(1664), {dir_65163, Value(0.97), Value(((((num(get(K_65158, NM(94), SITE(99201))) * 1.15) + k_65165) + 5.0) * 4.6))})}; call(G.swim_2160, undefined, t149289, uint32_t(5)); });
}
} else {
{
(void)({ const Value t149291[] = {K_65158, get(q2_65159, NM(81), SITE(99202)), get(q2_65159, NM(74), SITE(99203)), Value(k_65165), dir_65163, Value(u_65164)}; call(G.walk_2159, undefined, t149291, uint32_t(6)); });
(void)({ const Value t149292[] = {K_65158, add(get(q2_65159, NM(81), SITE(99204)), Value(0.8)), Value((num(get(q2_65159, NM(74), SITE(99205))) - 0.2)), Value((k_65165 + 5.0)), dir_65163, Value(u_65164), made(SHAPE(1665), {Value(2.0), TX(7354)})}; call(G.walk_2159, undefined, t149292, uint32_t(7)); });
}
}
if (less(({ const Value t149293[] = {Value(3.0)}; call(r_65161, undefined, t149293, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t149294 = K_65158; ({ const Value t149295[] = {TX(495), ({ Value t149296 = get(q2_65159, NM(81), SITE(99206)); add(t149296, Value((num(dir_65163) * (u_65164 + 1.8)))); }), Value((num(get(q2_65159, NM(74), SITE(99207))) - 0.3)), made(SHAPE(1459), {dir_65163, Value((num(get(K_65158, NM(94), SITE(99208))) * 8.0)), element(listed({TX(1834), TX(7518), TX(6983)}), Jmod(k_65165, 3.0))})}; invoke(t149294, NM(914), SITE(99209), t149295, uint32_t(4)); }); });
}
return undefined;
}
// bonfire 77355
Value w10571(const Call& c) { Globals& G = *now_; (void)c;     Value K_65258 = c[0]; Value q2_65259 = c[1]; Value T4_65260 = c[2]; 
Value P14_65261 = ({ const Value t149511[] = {K_65258, T4_65260}; call(G.small5_2154, undefined, t149511, uint32_t(2)); }); Value t_65262 = get(K_65258, NM(94), SITE(99363)); double f3_65263 = (0.8 + ({ double t149512 = (0.2 * std::sin((num(t_65262) * 9.0))); (t149512 * std::sin((num(t_65262) * 5.3))); }));
(void)({ const Value t149513[] = {K_65258, ({ const Value t149514 = P14_65261; ({ const Value t149515[] = {Value(0.0)}; invoke(t149514, NM(76), SITE(99364), t149515, uint32_t(1)); }); }), ({ const Value t149516 = P14_65261; ({ const Value t149517[] = {Value(0.6)}; invoke(t149516, NM(198), SITE(99365), t149517, uint32_t(1)); }); }), Value((4.4 * num(get(T4_65260, NM(191), SITE(99366))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_65263) * num(get(get(K_65258, NM(190), SITE(99367)), NM(179), SITE(99368)))))}; call(G.glow2_1917, undefined, t149513, uint32_t(6)); });
for (Walk t149518(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t149518.next();) { const Value t149519 = listOf(t149518.now()); Value a2_65264 = element(t149519, 0.0); Value h4_65265 = element(t149519, 1.0); Value col_65266 = element(t149519, 2.0);
(void)({ const Value t149520 = P14_65261; ({ const Value t149521[] = {listed({listed({Value((num(a2_65264) - 0.4)), Value(0.05)}), listed({Value((num(a2_65264) - 0.35)), Value((0.5 * num(h4_65265))), add(a2_65264, Value((0.1 * std::sin(({ double t149522 = (num(t_65262) * 7.0); (t149522 + (num(a2_65264) * 9.0)); }))))), Value(((1.3 * num(h4_65265)) * f3_65263))}), listed({add(a2_65264, Value(0.4)), Value((0.5 * num(h4_65265))), add(a2_65264, Value(0.4)), Value(0.05)})}), ({ const Value t149523 = K_65258; ({ const Value t149524[] = {col_65266, Value(0.92)}; invoke(t149523, NM(188), SITE(99369), t149524, uint32_t(2)); }); }), Value(false)}; invoke(t149520, NM(456), SITE(99370), t149521, uint32_t(3)); }); });
}
(void)({ const Value t149525 = P14_65261; ({ const Value t149526[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t149527 = T4_65260; ({ const Value t149528[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t149527, NM(134), SITE(99371), t149528, uint32_t(1)); }); }), Value(2.0)}; invoke(t149525, NM(205), SITE(99372), t149526, uint32_t(3)); }); });
for (Walk t149529(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t149529.next();) { const Value t149530 = listOf(t149529.now()); Value a2_65267 = element(t149530, 0.0); Value d_65268 = element(t149530, 1.0);
(void)({ const Value t149531 = K_65258; ({ const Value t149532[] = {add(get(q2_65259, NM(81), SITE(99373)), a2_65267), get(q2_65259, NM(74), SITE(99374)), ({ Obj* t149533 = object(4); copyInto(t149533, ({ const Value t149534 = K_65258; ({ const Value t149535[] = {Value(({ double t149536 = (double(i32((num(a2_65267) * 7.0)) | i32(0.0)) + 50.0); (t149536 + double(i32(num(get(q2_65259, NM(78), SITE(99375)))) & i32(7.0))); }))}; invoke(t149534, NM(323), SITE(99376), t149535, uint32_t(1)); }); })); t149533->put(NM(84), TX(847)); t149533->put(NM(512), TX(1833)); t149533->put(NM(85), d_65268); Value{t149533}; })}; invoke(t149531, NM(96), SITE(99377), t149532, uint32_t(3)); }); });
}
return undefined;
}
// person2 78484
Value w10664(const Call& c) { (void)c;     Value K_65777 = c[0]; Value X_65778 = c[1]; Value seed2_65779 = c[2]; Value t150889 = c[3]; if (t150889.undef()) t150889 = Value(object()); Value o_65780 = t150889; 
return ({ const Value t150890 = K_65777; ({ const Value t150891[] = {X_65778, Value(59.4), ({ Obj* t150892 = object(2); copyInto(t150892, ({ const Value t150893 = K_65777; ({ const Value t150894[] = {seed2_65779}; invoke(t150893, NM(323), SITE(100273), t150894, uint32_t(1)); }); })); copyInto(t150892, o_65780); Value{t150892}; })}; invoke(t150890, NM(96), SITE(100274), t150891, uint32_t(3)); }); });
}
// function 78939
Value w10681(const Call& c) { (void)c;   const double X_65911 = num(c.fn->held_()[0]);  Value __65921 = c[0]; Value e_65922 = c[1]; 
return listed({listed({Value((X_65911 - 0.9)), Value((num(e_65922) * 3.0))}), listed({Value((X_65911 + 0.9)), Value(((num(e_65922) * 3.0) + 3.0))})});
}
// stonefort 79051
Value w10694(const Call& c) { Globals& G = *now_; (void)c;     Value K_65990 = c[0]; Value i_65991 = c[1]; Value T4_65992 = c[2]; 
Value P14_65993 = ({ const Value t151558[] = {K_65990, T4_65992}; call(G.P04_2217, undefined, t151558, uint32_t(2)); }); const Value t151559 = T4_65992; needObject(t151559); Value mat5_65994 = get(t151559, NM(197), SITE(100640)); Value r_65995 = get(t151559, NM(97), SITE(100641)); Value st4_65996 = ({ const Value t151560[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_65994, undefined, t151560, uint32_t(1)); }); Value dk_65997 = ({ const Value t151561[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_65994, undefined, t151561, uint32_t(1)); }); Value g_65998 = ({ const Value t151562[] = {listed({Value(124.0), Value(142.0), Value(84.0)})}; call(mat5_65994, undefined, t151562, uint32_t(1)); });
(void)({ const Value t151563 = P14_65993; ({ const Value t151564[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_65998, Value(false)}; invoke(t151563, NM(203), SITE(100642), t151564, uint32_t(3)); }); });
(void)({ const Value t151565 = P14_65993; ({ const Value t151566[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_65997}; invoke(t151565, NM(203), SITE(100643), t151566, uint32_t(2)); }); });
for (Walk t151567(listed({Value((-1.0)), Value(1.0)})); t151567.next();) { Value d_66000 = t151567.now();
{
(void)({ const Value t151568 = P14_65993; ({ const Value t151569[] = {listed({listed({Value((num(d_66000) * 24.0)), Value(0.4)}), listed({Value((num(d_66000) * 27.0)), Value(10.0)}), listed({Value((num(d_66000) * 50.0)), Value(10.0)}), listed({Value((num(d_66000) * 55.0)), Value(0.4)})}), st4_65996}; invoke(t151568, NM(203), SITE(100644), t151569, uint32_t(2)); }); });
(void)({ const Value t151570 = P14_65993; ({ const Value t151571[] = {listed({listed({Value((num(d_66000) * 50.0)), Value(10.0)}), listed({Value((num(d_66000) * 55.0)), Value(0.4)}), listed({Value((num(d_66000) * 58.0)), Value(0.4)}), listed({Value((num(d_66000) * 53.0)), Value(10.0)})}), dk_65997}; invoke(t151570, NM(203), SITE(100645), t151571, uint32_t(2)); }); });
(void)({ const Value t151572 = P14_65993; ({ const Value t151573[] = {Value((less(d_66000, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_65997}; invoke(t151572, NM(204), SITE(100646), t151573, uint32_t(5)); }); });
(void)({ const Value t151574 = P14_65993; ({ const Value t151575[] = {({ const Value t151576[] = {P14_65993, Value((num(d_66000) * 29.0)), Value((num(d_66000) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2257, undefined, t151576, uint32_t(6)); }), st4_65996, Value(Jmax(1.6, (1.8 * num(get(P14_65993, NM(191), SITE(100647))))))}; invoke(t151574, NM(205), SITE(100648), t151575, uint32_t(3)); }); });
double x_66001 = (num(d_66000) * 50.6);
(void)({ const Value t151577 = P14_65993; ({ const Value t151578[] = {Value((x_66001 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_65996}; invoke(t151577, NM(204), SITE(100649), t151578, uint32_t(5)); }); });
(void)({ const Value t151579 = P14_65993; ({ const Value t151580[] = {Value((x_66001 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t151581[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_65994, undefined, t151581, uint32_t(1)); }), Value(false)}; invoke(t151579, NM(204), SITE(100650), t151580, uint32_t(6)); }); });
(void)({ const Value t151582 = P14_65993; ({ const Value t151583[] = {listed({listed({Value((x_66001 - 1.8)), Value(13.0)}), listed({Value((x_66001 - 1.4)), Value(15.0), Value(x_66001), Value(15.2)}), listed({Value((x_66001 + 1.4)), Value(15.0), Value((x_66001 + 1.8)), Value(13.0)})}), st4_65996}; invoke(t151582, NM(456), SITE(100651), t151583, uint32_t(2)); }); });
(void)({ const Value t151584 = P14_65993; ({ const Value t151585[] = {Value(x_66001), Value(15.5), Value(0.35), st4_65996}; invoke(t151584, NM(207), SITE(100652), t151585, uint32_t(4)); }); });
}
}
(void)({ const Value t151586 = P14_65993; ({ const Value t151587[] = {({ const Value t151588[] = {P14_65993, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2257, undefined, t151588, uint32_t(6)); }), dk_65997, Value(Jmax(1.6, (1.8 * num(get(P14_65993, NM(191), SITE(100653))))))}; invoke(t151586, NM(205), SITE(100654), t151587, uint32_t(3)); }); });
if (less(get(P14_65993, NM(191), SITE(100655)), Value(1.0), 1)) {
{ double e_66002 = 0.0;
for (; (e_66002 < 22.0); (e_66002 = (e_66002 + 1.0))) {
{
double x_66003 = ((num(({ const Value t151590[] = {Value(e_66002)}; call(r_65995, undefined, t151590, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t151591 = P14_65993; ({ const Value t151592[] = {listed({listed({listed({Value(x_66003), Value((1.0 + (7.0 * num(({ const Value t151593[] = {Value((e_66002 + 30.0))}; call(r_65995, undefined, t151593, uint32_t(1)); })))))}), listed({Value((x_66003 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t151594[] = {Value((e_66002 + 30.0))}; call(r_65995, undefined, t151594, uint32_t(1)); })))))})})}), ({ const Value t151595[] = {K_65990, Value(0.12)}; call(G.dark2_2219, undefined, t151595, uint32_t(2)); }), Value(0.9)}; invoke(t151591, NM(205), SITE(100656), t151592, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t151596 = P14_65993; ({ const Value t151597[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t151598[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_65994, undefined, t151598, uint32_t(1)); })}; invoke(t151596, NM(204), SITE(100657), t151597, uint32_t(5)); }); });
(void)({ const Value t151599 = P14_65993; ({ const Value t151600[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_65996}; invoke(t151599, NM(203), SITE(100658), t151600, uint32_t(2)); }); });
(void)({ const Value t151601 = P14_65993; ({ const Value t151602[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t151603[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_65994, undefined, t151603, uint32_t(1)); })}; invoke(t151601, NM(204), SITE(100659), t151602, uint32_t(5)); }); });
(void)({ const Value t151604 = P14_65993; ({ const Value t151605[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t151606[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_65994, undefined, t151606, uint32_t(1)); }), Value(1.5)}; invoke(t151604, NM(205), SITE(100660), t151605, uint32_t(3)); }); });
double s2_65999 = (0.3 * std::sin((num(get(K_65990, NM(94), SITE(100661))) * 2.2)));
(void)({ const Value t151607 = P14_65993; ({ const Value t151608[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_65999))}), listed({Value(18.0), Value((20.8 - (s2_65999 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_65999 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_65999))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t151609[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_65994, undefined, t151609, uint32_t(1)); })}; invoke(t151607, NM(203), SITE(100662), t151608, uint32_t(2)); }); });
(void)({ const Value t151610 = P14_65993; ({ const Value t151611[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t151612[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_65994, undefined, t151612, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_65993, NM(191), SITE(100663))))))}; invoke(t151610, NM(205), SITE(100664), t151611, uint32_t(3)); }); });
for (Walk t151613(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t151613.next();) { Value x_66004 = t151613.now();
(void)({ const Value t151614 = P14_65993; ({ const Value t151615[] = {listed({listed({listed({x_66004, Value(10.6)}), listed({add(x_66004, Value(2.6)), Value(11.2)})})}), ({ const Value t151616[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_65994, undefined, t151616, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_65993, NM(191), SITE(100665))))))}; invoke(t151614, NM(205), SITE(100666), t151615, uint32_t(3)); }); });
}
(void)({ const Value t151617[] = {K_65990, P14_65993, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151617, uint32_t(6)); });
if (less(get(get(K_65990, NM(190), SITE(100667)), NM(179), SITE(100668)), Value(0.01), 1)) {
for (Walk t151618(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t151618.next();) { Value x_66005 = t151618.now();
(void)({ const Value t151619[] = {K_65990, ({ const Value t151620 = P14_65993; ({ const Value t151621[] = {x_66005}; invoke(t151620, NM(76), SITE(100669), t151621, uint32_t(1)); }); }), ({ const Value t151622 = P14_65993; ({ const Value t151623[] = {Value(4.0)}; invoke(t151622, NM(198), SITE(100670), t151623, uint32_t(1)); }); }), Value((16.0 * num(get(P14_65993, NM(191), SITE(100671))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_65990, NM(190), SITE(100672)), NM(179), SITE(100673)))))}; call(G.glow2_1917, undefined, t151619, uint32_t(6)); });
}
}
if (truthy(({ const Value t151624[] = {K_65990}; call(G.day13_2222, undefined, t151624, uint32_t(1)); }))) {
{ double e_66006 = 0.0;
for (; (e_66006 < 5.0); (e_66006 = (e_66006 + 1.0))) {
(void)({ const Value t151626 = K_65990; ({ const Value t151627[] = {Value(({ double t151630 = (num(get(i_65991, NM(81), SITE(100674))) - 14.0); (t151630 + ({ double t151629 = (e_66006 * 6.0); (t151629 * num(({ const Value t151628[] = {Value((70.0 + e_66006))}; call(r_65995, undefined, t151628, uint32_t(1)); }))); })); })), Value(({ double t151631 = (num(get(i_65991, NM(74), SITE(100675))) - 3.0); (t151631 - e_66006); })), ({ Obj* t151632 = object(3); copyInto(t151632, ({ const Value t151633 = K_65990; ({ const Value t151634[] = {({ Value t151635 = get(i_65991, NM(72), SITE(100676)); add(t151635, Value(e_66006)); })}; invoke(t151633, NM(323), SITE(100677), t151634, uint32_t(1)); }); })); t151632->put(NM(85), Value((less(({ const Value t151636[] = {Value((80.0 + e_66006))}; call(r_65995, undefined, t151636, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t151632->put(NM(10), ((e_66006 == 2.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t151632}; })}; invoke(t151626, NM(96), SITE(100678), t151627, uint32_t(3)); }); });
} }
}
return undefined;
}
// glassboats 79398
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     Value K_66219 = c[0]; Value i_66220 = c[1]; Value T4_66221 = c[2]; 
Value P14_66222 = ({ const Value t152322[] = {K_66219, ({ const Value t152323 = K_66219; ({ const Value t152324[] = {get(i_66220, NM(81), SITE(101038)), Value(90.0)}; invoke(t152323, NM(260), SITE(101039), t152324, uint32_t(2)); }); }), ({ const Value t152325 = K_66219; ({ const Value t152326[] = {({ const Value t152327 = get(K_66219, NM(62), SITE(101040)); ({ const Value t152328[] = {get(i_66220, NM(81), SITE(101041)), Value(90.0)}; invoke(t152327, NM(6), SITE(101042), t152328, uint32_t(2)); }); }), Value(90.0)}; invoke(t152325, NM(261), SITE(101043), t152326, uint32_t(2)); }); }), Value(({ Value t152329 = get(K_66219, NM(154), SITE(101044)); (num(t152329) / num(add(Value(90.0), get(K_66219, NM(249), SITE(101045))))); })), get(T4_66221, NM(195), SITE(101046))}; call(G.pen4_1916, undefined, t152322, uint32_t(5)); }); const Value t152330 = T4_66221; needObject(t152330); Value mat5_66223 = get(t152330, NM(197), SITE(101047)); Value r_66224 = get(t152330, NM(97), SITE(101048));
(void)({ const Value t152331[] = {K_66219, P14_66222, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t152332[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66223, undefined, t152332, uint32_t(1)); }), ({ const Value t152333[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_66223, undefined, t152333, uint32_t(1)); }), Value(double(i32(num(get(i_66220, NM(72), SITE(101049)))) & i32(1023.0)))}; call(G.cabin_2256, undefined, t152331, uint32_t(9)); });
(void)({ const Value t152334 = P14_66222; ({ const Value t152335[] = {TX(7597), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t152336[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_66223, undefined, t152336, uint32_t(1)); })}; invoke(t152334, NM(60), SITE(101050), t152335, uint32_t(5)); }); });
for (Walk t152337(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t152337.next();) { Value x_66225 = t152337.now();
(void)({ double t152340 = (13.0 + (5.0 * num(({ const Value t152338[] = {add(x_66225, Value(40.0))}; call(r_66224, undefined, t152338, uint32_t(1)); })))); double t152341 = double(i32(num(add(get(i_66220, NM(72), SITE(101051)), x_66225))) & i32(1023.0)); Value t152342 = ({ const Value t152339[] = {(truthy(double(i32(num(x_66225)) & i32(4.0))) ? G.OAK_2214 : G.LEAF2_2213)}; call(mat5_66223, undefined, t152339, uint32_t(1)); }); f2761(K_66219, P14_66222, x_66225, Value(t152340), Value(t152341), t152342, (truthy(double(i32(num(x_66225)) & i32(4.0))) ? TX(1907) : TX(1916))); });
}
{ double e_66226 = 0.0;
for (; (e_66226 < 2.0); (e_66226 = (e_66226 + 1.0))) {
{
double z_66227 = (70.0 - (e_66226 * 6.0)); const Value t152348 = listOf(({ const Value t152344[] = {({ Value t152347 = ({ Value t152346 = get(K_66219, NM(94), SITE(101052)); add(t152346, Value((num(({ const Value t152345[] = {Value(e_66226)}; call(r_66224, undefined, t152345, uint32_t(1)); })) * 80.0))); }); add(t152347, Value((e_66226 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2186, undefined, t152344, uint32_t(3)); })); Value u_66228 = element(t152348, 0.0); Value dir_66229 = element(t152348, 1.0); Value X_66230 = ({ Value t152349 = add(get(i_66220, NM(81), SITE(101053)), u_66228); add(t152349, Value((e_66226 * 6.0))); }); Value Q_66231 = ({ const Value t152350[] = {K_66219, ({ const Value t152351 = K_66219; ({ const Value t152352[] = {X_66230, Value(z_66227)}; invoke(t152351, NM(260), SITE(101054), t152352, uint32_t(2)); }); }), ({ const Value t152353 = K_66219; ({ const Value t152354[] = {({ const Value t152355[] = {K_66219, X_66230}; call(G.levOf_2246, undefined, t152355, uint32_t(2)); }), Value(z_66227)}; invoke(t152353, NM(261), SITE(101055), t152354, uint32_t(2)); }); }), Value(({ Value t152356 = get(K_66219, NM(154), SITE(101056)); (num(t152356) / num(add(Value(z_66227), get(K_66219, NM(249), SITE(101057))))); })), get(T4_66221, NM(195), SITE(101058)), dir_66229}; call(G.pen4_1916, undefined, t152350, uint32_t(6)); }); Value q2_66232 = ({ const Value t152357[] = {({ Value t152358 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t152358, e_66226); })}; call(mat5_66223, undefined, t152357, uint32_t(1)); });
(void)({ const Value t152359 = Q_66231; ({ const Value t152360[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t152361[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66223, undefined, t152361, uint32_t(1)); })}; invoke(t152359, NM(456), SITE(101059), t152360, uint32_t(2)); }); });
(void)({ const Value t152362 = Q_66231; ({ const Value t152363[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_66232, Value(false)}; invoke(t152362, NM(204), SITE(101060), t152363, uint32_t(6)); }); });
{ double k_66233 = 0.0;
for (; (k_66233 < 7.0); (k_66233 = (k_66233 + 1.0))) {
(void)({ const Value t152365[] = {K_66219, Q_66231, Value(((-5.6) + (k_66233 * 1.7))), Value(0.95), ({ const Value t152366[] = {({ Value t152368 = G.SHADE_2149; element(t152368, Jmod(num(({ double t152367 = k_66233; add(Value(t152367), get(i_66220, NM(72), SITE(101061))); })), 6.0)); })}; call(mat5_66223, undefined, t152366, uint32_t(1)); }), ({ const Value t152369[] = {({ Value t152370 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t152370, Jmod(k_66233, 3.0)); })}; call(mat5_66223, undefined, t152369, uint32_t(1)); })}; call(G.body_2227, undefined, t152365, uint32_t(6)); });
} }
(void)({ const Value t152371 = Q_66231; ({ const Value t152372[] = {({ const Value t152373[] = {Q_66231, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2257, undefined, t152373, uint32_t(6)); }), ({ const Value t152374[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66223, undefined, t152374, uint32_t(1)); }), Value(1.4)}; invoke(t152371, NM(205), SITE(101062), t152372, uint32_t(3)); }); });
(void)({ const Value t152375 = Q_66231; ({ const Value t152376[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_66232}; invoke(t152375, NM(203), SITE(101063), t152376, uint32_t(2)); }); });
(void)({ const Value t152377 = Q_66231; ({ const Value t152378[] = {listed({({ const Value t152379 = global(NM(126), SITE(101064)); ({ const Value t152380[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w10720, "", 2, {}, 2))}; invoke(t152379, NM(127), SITE(101065), t152380, uint32_t(2)); }); })}), ({ const Value t152381[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66223, undefined, t152381, uint32_t(1)); }), Value(1.0)}; invoke(t152377, NM(205), SITE(101066), t152378, uint32_t(3)); }); });
(void)({ const Value t152382[] = {K_66219, Q_66231, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM15_2210, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t152382, uint32_t(6)); });
}
} }
return undefined;
}
// function 79590
Value w10743(const Call& c) { (void)c;     Value __66376 = c[0]; Value e_66377 = c[1]; 
return listed({Value(((-66.0) + (num(e_66377) * 15.0))), Value((8.0 + (double(i32(num(e_66377)) & i32(1.0)) * 6.0)))});
}
// function 80224
Value w10812(const Call& c) { (void)c;   const Value a2_66835 = c.fn->held_()[0]; const double d_66837 = num(c.fn->held_()[1]); const double b_66836 = num(c.fn->held_()[2]);  Value u_66841 = c[0]; 
return listed({listed({Value((num(a2_66835) - (num(u_66841) * d_66837))), Value(((b_66836 + 0.11) + ((num(u_66841) - 0.3) * 0.15)))}), listed({Value((num(a2_66835) - (num(add(u_66841, Value(0.05))) * d_66837))), Value(((b_66836 + 0.12) + ((num(u_66841) - 0.3) * 0.15)))})});
}
// fair2 80424
Value w10835(const Call& c) { (void)c;     Value K_66919 = c[0]; 
return Value((less(get(get(K_66919, NM(91), SITE(102206)), NM(69), SITE(102207)), Value(0.2), 0) && less(get(get(K_66919, NM(190), SITE(102208)), NM(321), SITE(102209)), Value((-6.0)), 1)));
}
// species 80903
Value w10876(const Call& c) { (void)c;     Value r_67044 = c[0]; 
return (less(r_67044, Value(0.4), 0) ? listed({TX(1905), Value(7.0), Value(12.0)}) : (less(r_67044, Value(0.6), 0) ? listed({TX(1907), Value(8.0), Value(12.0)}) : (less(r_67044, Value(0.8), 0) ? listed({TX(1952), Value(2.0), Value(4.0)}) : listed({TX(1916), Value(5.0), Value(9.0)}))));
}
// at11 81484
double f10909(Value z_67085, Value K_67078, Value q2_67079, Value eye3_67082) { 
return ({ double t154753 = (num(({ const Value t154751 = get(K_67078, NM(62), SITE(102395)); ({ const Value t154752[] = {get(q2_67079, NM(81), SITE(102396)), z_67085}; invoke(t154751, NM(6), SITE(102397), t154752, uint32_t(2)); }); })) - num(eye3_67082)); (t154753 / num(add(z_67085, get(K_67078, NM(249), SITE(102398))))); });
}
// roomAt 81599
Value w10924(const Call& c) { (void)c;     Value q2_67133 = c[0]; Value s2_67134 = c[1]; 
{ double i_67135 = 0.0;
for (; ({ double t154809 = i_67135; less(Value(t154809), get(q2_67133, NM(1548), SITE(102447)), 0); }); (i_67135 = (i_67135 + 1.0))) {
if ((less(s2_67134, ({ Value t154810 = get(q2_67133, NM(1547), SITE(102448)); element(t154810, i_67135); }), 3) && less(s2_67134, ({ Value t154811 = get(q2_67133, NM(1547), SITE(102449)); element(t154811, (i_67135 + 1.0)); }), 0))) {
return Value(i_67135);
}
} }
return (less(s2_67134, element(get(q2_67133, NM(1547), SITE(102451)), 0.0), 0) ? Value((-1.0)) : get(q2_67133, NM(1548), SITE(102450)));
}
// constructor 81963
Value w10959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_67261 = c[0]; Value n3_67262 = c[1]; Value px3_67263 = c[2]; 
(void)({ const Value t155013 = c2_67261; set(self, NM(99), t155013, SITE(102610)); t155013; });
(void)({ const Value t155014 = n3_67262; set(self, NM(86), t155014, SITE(102611)); t155014; });
(void)({ const Value t155015 = px3_67263; set(self, NM(1723), t155015, SITE(102612)); t155015; });
(void)({ const Value t155016 = TX(70); set(c2_67261, NM(129), t155016, SITE(102613)); t155016; });
(void)({ const double t155017 = (0.8 * num(px3_67263)); set(c2_67261, NM(135), Value(t155017), SITE(102614)); t155017; });
return self;
}
// ground 83307
Value w11118(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68037 = c.fn->held_()[0]; const Value h4_68038 = c.fn->held_()[1];  Value X_68042 = c[0]; 
return Value((num(({ const Value t156695 = w_68037; ({ const Value t156696[] = {({ const Value t156697[] = {X_68042, get(h4_68038, NM(100), SITE(103487)), get(h4_68038, NM(169), SITE(103488))}; call(G.clamp_25, undefined, t156697, uint32_t(3)); })}; invoke(t156695, NM(338), SITE(103489), t156696, uint32_t(1)); }); })) - 0.3));
}
// function 86091
Value w11232(const Call& c) { (void)c;   const Value l_68390 = c.fn->held_()[0]; Box* i_68391 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_68392 = c[0]; Value j_68393 = c[1]; 
return ({ const Value t157400 = l_68390; ({ const Value t157401[] = {({ Obj* t157402 = object(3); copyInto(t157402, w_68392); t157402->put(NM(167), glue({TX(7768), i_68391->v, TX(470), j_68393})); t157402->put(NM(229), Value(function(w11233, "paint", 1, {w_68392}, 2))); Value{t157402}; })}; invoke(t157400, NM(5), SITE(103898), t157401, uint32_t(1)); }); });
}
// drillhole 87691
Value w11346(const Call& c) { Globals& G = *now_; (void)c;     Value K_69109 = c[0]; Value i_69110 = c[1]; Value T4_69111 = c[2]; 
Value P14_69112 = ({ const Value t159452[] = {K_69109, i_69110, T4_69111}; call(G.begin2_2574, undefined, t159452, uint32_t(3)); }); Value mat5_69113 = ({ const Value t159453[] = {K_69109, T4_69111}; call(G.matOf_2591, undefined, t159453, uint32_t(2)); }); const Value t159454 = K_69109; needObject(t159454); Value c2_69114 = get(t159454, NM(99), SITE(105101)); Value L2_69115 = get(t159454, NM(190), SITE(105102)); Value time_69116 = get(t159454, NM(94), SITE(105103));
(void)({ const Value t159455 = P14_69112; ({ const Value t159456[] = {f3202(P14_69112, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t159455, NM(205), SITE(105104), t159456, uint32_t(3)); }); });
(void)({ const Value t159457 = P14_69112; ({ const Value t159458[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t159459[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_69113, undefined, t159459, uint32_t(1)); })}; invoke(t159457, NM(204), SITE(105105), t159458, uint32_t(5)); }); });
(void)({ const Value t159464 = ({ const Value t159460 = K_69109; ({ const Value t159461[] = {({ const Value t159462 = K_69109; ({ const Value t159463[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L2_69115, NM(179), SITE(105106)))))}; invoke(t159462, NM(189), SITE(105107), t159463, uint32_t(3)); }); })}; invoke(t159460, NM(188), SITE(105108), t159461, uint32_t(1)); }); }); set(c2_69114, NM(49), t159464, SITE(105109)); t159464; });
(void)({ const Value t159465 = c2_69114; invoke(t159465, NM(132), SITE(105110), nullptr, uint32_t(0)); });
(void)({ const Value t159466 = c2_69114; ({ const Value t159467[] = {({ const Value t159468 = P14_69112; ({ const Value t159469[] = {Value(0.0)}; invoke(t159468, NM(76), SITE(105111), t159469, uint32_t(1)); }); }), ({ const Value t159470 = P14_69112; ({ const Value t159471[] = {Value((-0.1))}; invoke(t159470, NM(198), SITE(105112), t159471, uint32_t(1)); }); }), Value((5.0 * num(get(P14_69112, NM(191), SITE(105113))))), Value((0.9 * num(get(P14_69112, NM(191), SITE(105114))))), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159466, NM(133), SITE(105115), t159467, uint32_t(7)); }); });
(void)({ const Value t159472 = c2_69114; invoke(t159472, NM(134), SITE(105116), nullptr, uint32_t(0)); });
(void)({ const Value t159473 = c2_69114; invoke(t159473, NM(136), SITE(105117), nullptr, uint32_t(0)); });
const Value t159475 = listOf(({ const Value t159474[] = {add(time_69116, Value(Jmod(num(get(i_69110, NM(72), SITE(105118))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2577, undefined, t159474, uint32_t(3)); })); Value y_69117 = element(t159475, 0.0); Value b_69118 = add(Value(9.0), y_69117);
(void)({ const Value t159476 = P14_69112; ({ const Value t159477[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_69118, Value(2.0))})})}), null, Value(1.0)}; invoke(t159476, NM(205), SITE(105119), t159477, uint32_t(3)); }); });
(void)({ const Value t159478 = P14_69112; ({ const Value t159479[] = {listed({listed({Value((-1.4)), Value((num(b_69118) - 2.6))}), listed({Value((-1.6)), add(b_69118, Value(1.0))}), listed({Value((-1.4)), add(b_69118, Value(2.2)), Value(0.0), add(b_69118, Value(2.2))}), listed({Value(1.4), add(b_69118, Value(2.2)), Value(1.6), add(b_69118, Value(1.0))}), listed({Value(1.4), Value((num(b_69118) - 2.6))})}), ({ const Value t159480[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_69113, undefined, t159480, uint32_t(1)); })}; invoke(t159478, NM(456), SITE(105120), t159479, uint32_t(2)); }); });
(void)({ const Value t159481 = P14_69112; ({ const Value t159482[] = {Value(0.0), add(b_69118, Value(0.4)), Value(0.7), ({ const Value t159483[] = {K_69109, Value(0.3), G.CYAN2_2566}; call(G.pane3_1915, undefined, t159483, uint32_t(3)); }), Value(true)}; invoke(t159481, NM(207), SITE(105121), t159482, uint32_t(5)); }); });
(void)({ const Value t159484 = P14_69112; ({ const Value t159485[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t159486[] = {element(G.HULL4_2571, 1.0)}; call(mat5_69113, undefined, t159486, uint32_t(1)); })}; invoke(t159484, NM(204), SITE(105122), t159485, uint32_t(5)); }); });
(void)({ const Value t159487 = P14_69112; ({ const Value t159488[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t159489[] = {K_69109, Value(0.5)}; call(G.pane3_1915, undefined, t159489, uint32_t(2)); })}; invoke(t159487, NM(204), SITE(105123), t159488, uint32_t(5)); }); });
(void)({ const Value t159490 = P14_69112; ({ const Value t159491[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t159492[] = {K_69109, Value(0.6)}; call(G.pane3_1915, undefined, t159492, uint32_t(2)); })}; invoke(t159490, NM(204), SITE(105124), t159491, uint32_t(5)); }); });
(void)({ Value t159495 = ({ const Value t159493[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_69113, undefined, t159493, uint32_t(1)); }); f3200(K_69109, P14_69112, 28.0, Value(5.0), Value(2.4), Value(0.8), t159495, ({ const Value t159494[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_69113, undefined, t159494, uint32_t(1)); })); });
(void)({ const Value t159496[] = {K_69109, Value((num(get(i_69110, NM(81), SITE(105125))) - 9.0)), Value((num(get(i_69110, NM(74), SITE(105126))) - 2.0)), made(SHAPE(1163), {Value(1.0), TX(608)})}; call(G.who_2584, undefined, t159496, uint32_t(4)); });
return undefined;
}
// steam 89135
Value w11475(const Call& c) { Globals& G = *now_; (void)c;     Value K_69770 = c[0]; Value P14_69771 = c[1]; Value a2_69772 = c[2]; Value b_69773 = c[3]; Value w_69774 = c[4]; Value h4_69775 = c[5]; Value t160759 = c[6]; if (t160759.undef()) t160759 = Value(1.0); Value k_69776 = t160759; Value t160760 = c[7]; if (t160760.undef()) t160760 = Value(0.0); Value seed2_69777 = t160760; Value t160761 = c[8]; if (t160761.undef()) t160761 = null; Value q2_69778 = t160761; 
const Value t160762 = K_69770; needObject(t160762); Value c2_69779 = get(t160762, NM(99), SITE(105777)); double n3_69780 = 8.0; Value wind_69781 = ({ const Value t160763[] = {Value((num(({ const Value t160768 = ({ const Value t160767 = ({ Value t160765; t160765 = ({ const Value t160766 = get(get(K_69770, NM(91), SITE(105778)), NM(237), SITE(105779)); if (t160766.none()) goto L160764; get(t160766, NM(867), SITE(105780)); }); L160764: t160765; }); !t160767.none() ? t160767 : get(get(K_69770, NM(91), SITE(105781)), NM(237), SITE(105782)); }); !t160768.none() ? t160768 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp_25, undefined, t160763, uint32_t(3)); }); Value col_69782 = ({ const Value t160771 = q2_69778; truthy(t160771) ? t160771 : ({ const Value t160769 = K_69770; ({ const Value t160770[] = {get(get(K_69770, NM(190), SITE(105783)), NM(238), SITE(105784)), G.WHITE23_2619, Value((0.25 + (0.5 * num(get(get(K_69770, NM(190), SITE(105785)), NM(223), SITE(105786))))))}; invoke(t160769, NM(189), SITE(105787), t160770, uint32_t(3)); }); }); });
if (((num(w_69774) * num(get(P14_69771, NM(191), SITE(105788)))) < 0.8)) {
return undefined;
}
{ double e_69783 = 0.0;
for (; (e_69783 < n3_69780); (e_69783 = (e_69783 + 1.0))) {
{
Value u_69784 = ({ Value t160773 = get(K_69770, NM(94), SITE(105789)); double t160774 = e_69783; f45(t160773, 0.09, t160774, Value(n3_69780), Value((num(seed2_69777) * 0.37))); }); double al_69785 = ({ double t160777 = ({ double t160775 = (0.34 * num(k_69776)); (t160775 * Jpow((1.0 - num(u_69784)), 1.4)); }); (t160777 * num(({ const Value t160776[] = {u_69784, Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t160776, uint32_t(3)); }))); });
if ((al_69785 < 0.01)) {
continue;
}
double r_69786 = ({ double t160778 = (num(w_69774) * (0.5 + (1.5 * num(u_69784)))); (t160778 * num(get(P14_69771, NM(191), SITE(105790)))); }); Value x_69787 = ({ const Value t160779 = P14_69771; ({ const Value t160780[] = {({ Value t160785 = ({ Value t160782 = add(a2_69772, Value((((num(({ const Value t160781[] = {seed2_69777, Value(e_69783)}; call(G.hash_29, undefined, t160781, uint32_t(2)); })) - 0.5) * num(w_69774)) * 0.5))); add(t160782, Value((((num(u_69784) * num(u_69784)) * num(h4_69775)) * num(wind_69781)))); }); add(t160785, Value(({ double t160784 = (0.3 * num(w_69774)); (t160784 * std::sin(({ double t160783 = (num(u_69784) * 5.0); (t160783 + e_69783); }))); }))); })}; invoke(t160779, NM(76), SITE(105791), t160780, uint32_t(1)); }); }); Value y_69788 = ({ const Value t160786 = P14_69771; ({ const Value t160787[] = {add(b_69773, Value((num(u_69784) * num(h4_69775))))}; invoke(t160786, NM(198), SITE(105792), t160787, uint32_t(1)); }); }); Value g_69789 = ({ const Value t160788 = c2_69779; ({ const Value t160789[] = {x_69787, y_69788, Value(0.0), x_69787, y_69788, Value(r_69786)}; invoke(t160788, NM(236), SITE(105793), t160789, uint32_t(6)); }); });
(void)({ const Value t160790 = g_69789; ({ const Value t160791[] = {Value(0.0), ({ const Value t160792 = K_69770; ({ const Value t160793[] = {col_69782, Value(al_69785)}; invoke(t160792, NM(188), SITE(105794), t160793, uint32_t(2)); }); })}; invoke(t160790, NM(226), SITE(105795), t160791, uint32_t(2)); }); });
(void)({ const Value t160794 = g_69789; ({ const Value t160795[] = {Value(0.5), ({ const Value t160796 = K_69770; ({ const Value t160797[] = {col_69782, Value((al_69785 * 0.55))}; invoke(t160796, NM(188), SITE(105796), t160797, uint32_t(2)); }); })}; invoke(t160794, NM(226), SITE(105797), t160795, uint32_t(2)); }); });
(void)({ const Value t160798 = g_69789; ({ const Value t160799[] = {Value(1.0), ({ const Value t160800 = K_69770; ({ const Value t160801[] = {col_69782, Value(0.0)}; invoke(t160800, NM(188), SITE(105798), t160801, uint32_t(2)); }); })}; invoke(t160798, NM(226), SITE(105799), t160799, uint32_t(2)); }); });
(void)({ const Value t160802 = g_69789; set(c2_69779, NM(49), t160802, SITE(105800)); t160802; });
(void)({ const Value t160803 = c2_69779; ({ const Value t160804[] = {Value((num(x_69787) - r_69786)), Value((num(y_69788) - r_69786)), Value((2.0 * r_69786)), Value((2.0 * r_69786))}; invoke(t160803, NM(235), SITE(105801), t160804, uint32_t(4)); }); });
}
} }
return undefined;
}
// side3 89191
Value w11488(const Call& c) { Globals& G = *now_; (void)c;     Value K_69834 = c[0]; Value P14_69835 = c[1]; Value X_69836 = c[2]; Value a2_69837 = c[3]; Value w_69838 = c[4]; Value top2_69839 = c[5]; Value Z5_69840 = c[6]; Value D9_69841 = c[7]; Value col_69842 = c[8]; Value t160847 = c[9]; if (t160847.undef()) t160847 = Value(0.0); Value y02_69843 = t160847; 
if (!equal(get(G.NOTE_2699, NM(956), SITE(105848)), K_69834)) {
(void)(G.NOTE_2699 = made(SHAPE(1753), {K_69834, get(K_69834, NM(90), SITE(105849)), Value(array())}));
}
if ((!truthy(y02_69843) && less(top2_69839, Value(6.0), 1))) {
(void)({ const Value t160848 = get(G.NOTE_2699, NM(156), SITE(105850)); ({ const Value t160849[] = {listed({add(X_69836, a2_69837), w_69838, top2_69839, Z5_69840})}; invoke(t160848, NM(5), SITE(105851), t160849, uint32_t(1)); }); });
}
const Value t160850 = K_69834; needObject(t160850); Value c2_69844 = get(t160850, NM(99), SITE(105852)); Value mid6_69845 = get(K_69834, NM(81), SITE(105853)); Value l_69846 = (less(add(add(X_69836, a2_69837), w_69838), mid6_69845, 0) ? add(a2_69837, w_69838) : (less(add(X_69836, a2_69837), mid6_69845, 1) ? a2_69837 : null));
if (equal(l_69846, null)) {
return undefined;
}
Value x12_69847 = ({ const Value t160851 = P14_69835; ({ const Value t160852[] = {l_69846}; invoke(t160851, NM(76), SITE(105854), t160852, uint32_t(1)); }); }); Value x2_69848 = ({ const Value t160853 = K_69834; ({ const Value t160854[] = {add(X_69836, l_69846), add(Z5_69840, D9_69841)}; invoke(t160853, NM(260), SITE(105855), t160854, uint32_t(2)); }); }); double k_69849 = ({ Value t160856 = add(Z5_69840, get(K_69834, NM(249), SITE(105856))); (num(t160856) / num(({ Value t160855 = add(Z5_69840, D9_69841); add(t160855, get(K_69834, NM(249), SITE(105857))); }))); }); Value hz_69850 = get(K_69834, NM(574), SITE(105858)); const Value t160857 = listOf(f11489(top2_69839, P14_69835, hz_69850, k_69849)); Value t1_69852 = element(t160857, 0.0); Value t2_69853 = element(t160857, 1.0); const Value t160858 = listOf(f11489(y02_69843, P14_69835, hz_69850, k_69849)); Value b1_69854 = element(t160858, 0.0); Value b2_69855 = element(t160858, 1.0);
if ((std::fabs((num(x2_69848) - num(x12_69847))) < 0.8)) {
return undefined;
}
(void)({ const Value t160859 = c2_69844; invoke(t160859, NM(132), SITE(105859), nullptr, uint32_t(0)); });
(void)({ const Value t160860 = c2_69844; ({ const Value t160861[] = {x12_69847, t1_69852}; invoke(t160860, NM(139), SITE(105860), t160861, uint32_t(2)); }); });
(void)({ const Value t160862 = c2_69844; ({ const Value t160863[] = {x2_69848, t2_69853}; invoke(t160862, NM(138), SITE(105861), t160863, uint32_t(2)); }); });
(void)({ const Value t160864 = c2_69844; ({ const Value t160865[] = {x2_69848, b2_69855}; invoke(t160864, NM(138), SITE(105862), t160865, uint32_t(2)); }); });
(void)({ const Value t160866 = c2_69844; ({ const Value t160867[] = {x12_69847, b1_69854}; invoke(t160866, NM(138), SITE(105863), t160867, uint32_t(2)); }); });
(void)({ const Value t160868 = c2_69844; invoke(t160868, NM(137), SITE(105864), nullptr, uint32_t(0)); });
(void)({ const Value t160869 = col_69842; set(c2_69844, NM(49), t160869, SITE(105865)); t160869; });
(void)({ const Value t160870 = c2_69844; invoke(t160870, NM(134), SITE(105866), nullptr, uint32_t(0)); });
return undefined;
}
// townhouse2 89882
Value w11521(const Call& c) { Globals& G = *now_; (void)c;     Value l_70006 = restArgs(c, 0); 
return ({ Arr* t161064 = array(3); t161064->push(TX(7805)); t161064->push(G.townhouse__5779); spread(t161064, l_70006); const Value t161064r = call(G.whole_2697, undefined, t161064->a, uint32_t(t161064->n)); keep(t161064); t161064r; });
}
// rickshaw 93188
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_71453 = c[0]; Value q2_71454 = c[1]; Value T4_71455 = c[2]; 
Value one7_71456 = Value(function(w11732, "one7", 3, {K_71453, q2_71454, T4_71455}, 2));
(void)({ const Value t165093[] = {K_71453, get(q2_71454, NM(81), SITE(108115)), get(q2_71454, NM(74), SITE(108116)), get(q2_71454, NM(78), SITE(108117)), Value(60.0), Value(1.9), Value(object()), one7_71456}; call(G.goes_2747, undefined, t165093, uint32_t(8)); });
return undefined;
}
// snowpoles 93507
Value w11768(const Call& c) { Globals& G = *now_; (void)c;     Value K_71696 = c[0]; Value q2_71697 = c[1]; Value T4_71698 = c[2]; 
Value P14_71699 = ({ const Value t165771[] = {K_71696, T4_71698}; call(G.at7_2782, undefined, t165771, uint32_t(2)); }); Value f3_71700 = ({ const Value t165772[] = {K_71696}; call(G.near6_1913, undefined, t165772, uint32_t(1)); });
for (Walk t165773(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t165773.next();) { Value a2_71701 = t165773.now();
{
(void)({ const Value t165774 = P14_71699; ({ const Value t165775[] = {listed({listed({listed({a2_71701, Value(0.0)}), listed({a2_71701, Value(4.6)})}), listed({listed({a2_71701, Value(4.5)}), listed({add(a2_71701, Value(0.7)), Value(4.5)})})}), ({ const Value t165776[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_71700, undefined, t165776, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_71699, NM(191), SITE(108485))))))}; invoke(t165774, NM(205), SITE(108486), t165775, uint32_t(3)); }); });
for (Walk t165777(listed({Value(0.8), Value(2.0), Value(3.2)})); t165777.next();) { Value y_71702 = t165777.now();
(void)({ const Value t165778 = P14_71699; ({ const Value t165779[] = {Value((num(a2_71701) - 0.06)), y_71702, Value(0.12), Value(0.6), ({ const Value t165780[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71700, undefined, t165780, uint32_t(1)); }), Value(false)}; invoke(t165778, NM(204), SITE(108487), t165779, uint32_t(6)); }); });
}
(void)({ const Value t165781 = P14_71699; ({ const Value t165782[] = {listed({listed({add(a2_71701, Value(0.42)), Value(4.5)}), listed({add(a2_71701, Value(1.0)), Value(4.5)}), listed({add(a2_71701, Value(0.71)), Value(3.9)})}), ({ const Value t165783[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_71700, undefined, t165783, uint32_t(1)); })}; invoke(t165781, NM(203), SITE(108488), t165782, uint32_t(2)); }); });
}
}
return undefined;
}
// function 96372
Value w11991(const Call& c) { (void)c;   const Value c2_72678 = c.fn->held_()[0];  Value q2_72684 = c[0]; Value i_72685 = c[1]; 
return (truthy(i_72685) ? ({ const Value t167450 = c2_72678; ({ Arr* t167451 = array(1); spread(t167451, q2_72684); const Value t167451r = invoke(t167450, NM(138), SITE(109616), t167451->a, uint32_t(t167451->n)); keep(t167451); t167451r; }); }) : ({ const Value t167452 = c2_72678; ({ Arr* t167453 = array(1); spread(t167453, q2_72684); const Value t167453r = invoke(t167452, NM(139), SITE(109617), t167453->a, uint32_t(t167453->n)); keep(t167453); t167453r; }); }));
}
// function 96562
Value w12015(const Call& c) { (void)c;   Box* l_72838 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_72841 = c[0]; Value e_72842 = c[1]; 
if (equal(what_72841, TX(1971))) {
(void)({ const Value t167701 = get(l_72838->v, NM(1013), SITE(109808)); ({ const Value t167702[] = {e_72842}; invoke(t167701, NM(5), SITE(109809), t167702, uint32_t(1)); }); });
} else {
if (equal(what_72841, TX(1648))) {
(void)({ Value t167704 = l_72838->v; ({ const Value t167703 = get(e_72842, NM(74), SITE(109810)); set(t167704, NM(1574), t167703, SITE(109811)); t167703; }); });
}
}
return undefined;
}
// constructor 96578
Value w12017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_72848 = c[0]; Value w_72849 = c[1]; Value st4_72850 = c[2]; 
(void)({ const Value t167712 = gl_72848; set(self, NM(278), t167712, SITE(109816)); t167712; });
(void)({ const Value t167713 = w_72849; set(self, NM(32), t167713, SITE(109817)); t167713; });
(void)({ const Value t167714 = st4_72850; set(self, NM(92), t167714, SITE(109818)); t167714; });
(void)({ const Value t167715 = construct(global(NM(369), SITE(109819)), nullptr, uint32_t(0)); set(self, NM(2293), t167715, SITE(109820)); t167715; });
(void)({ const Value t167720 = ({ const Value t167718 = ({ const Value t167716 = global(NM(30), SITE(109821)); ({ const Value t167717[] = {TX(303)}; invoke(t167716, NM(591), SITE(109822), t167717, uint32_t(1)); }); }); ({ const Value t167719[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167718, NM(592), SITE(109823), t167719, uint32_t(2)); }); }); set(self, NM(99), t167720, SITE(109824)); t167720; });
(void)({ const Value t167725 = ({ const Value t167723 = ({ const Value t167721 = global(NM(30), SITE(109825)); ({ const Value t167722[] = {TX(303)}; invoke(t167721, NM(591), SITE(109826), t167722, uint32_t(1)); }); }); ({ const Value t167724[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t167723, NM(592), SITE(109827), t167724, uint32_t(2)); }); }); set(self, NM(2898), t167725, SITE(109828)); t167725; });
(void)({ const Value t167726 = null; set(self, NM(2899), t167726, SITE(109829)); t167726; });
return self;
}
// function 100775
Value w12524(const Call& c) { (void)c;     Value i_75226 = c[0]; 
return Value((equal(get(i_75226, NM(9), SITE(112974)), TX(97)) && !truthy(get(i_75226, NM(1115), SITE(112975)))));
}
// want 101155
Value w12582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75648 = c[0]; Value most_75649 = c[1]; Value t172578 = c[2]; if (t172578.undef()) t172578 = Value(0.0); Value lead_75650 = t172578; 
Box* n3_75651 = box(Value(0.0));
Value ring5_75652 = Value(function(w12583, "ring5", 5, {Value(reinterpret_cast<uint64_t>(n3_75651), 0), most_75649, self}, 2));
Value S37_75653 = add(s2_75648, lead_75650);
(void)({ const Value t172579[] = {get(self, NM(173), SITE(113858)), Value(std::floor(({ double t172580 = (num(s2_75648) - 30.0); (t172580 / G.PIECE_3101); }))), Value(std::floor(({ Value t172581 = add(S37_75653, Value(700.0)); (num(t172581) / G.PIECE_3101); }))), Value(function(w12584, "", 1, {self}, 2)), Value(1.0)}; call(ring5_75652, undefined, t172579, uint32_t(5)); });
(void)({ const Value t172582[] = {get(self, NM(583), SITE(113859)), Value(std::floor(({ double t172583 = (num(s2_75648) - 30.0); (t172583 / G.WOOD3_3105); }))), Value(std::floor(({ Value t172584 = add(S37_75653, Value(900.0)); (num(t172584) / G.WOOD3_3105); }))), Value(function(w12585, "", 1, {self}, 2)), Value(1.0)}; call(ring5_75652, undefined, t172582, uint32_t(5)); });
double a2_75654 = std::floor(({ double t172585 = (num(s2_75648) - 30.0); (t172585 / G.PIECE_3101); })); double e_75655 = ({ double t172587 = std::ceil(({ Value t172586 = add(S37_75653, Value(G.SEE2_3102)); (num(t172586) / G.DEEP3_3103); })); (t172587 * G.DEEP3_3103); });
(void)({ const Value t172588[] = {get(self, NM(173), SITE(113860)), Value(a2_75654), Value(((e_75655 / G.PIECE_3101) - 1.0)), Value(function(w12586, "", 1, {self}, 2))}; call(ring5_75652, undefined, t172588, uint32_t(4)); });
(void)({ const Value t172589[] = {get(self, NM(263), SITE(113861)), Value(std::floor(({ Value t172590 = add(s2_75648, Value(G.SEE2_3102)); (num(t172590) / G.DEEP3_3103); }))), Value(std::floor(({ Value t172591 = add(S37_75653, Value(G.FAR8_3104)); (num(t172591) / G.DEEP3_3103); }))), Value(function(w12587, "", 1, {self}, 2))}; call(ring5_75652, undefined, t172589, uint32_t(4)); });
(void)({ const Value t172592[] = {get(self, NM(583), SITE(113862)), Value(std::floor(({ double t172593 = (num(s2_75648) - 30.0); (t172593 / G.WOOD3_3105); }))), Value(std::floor(({ Value t172594 = add(S37_75653, Value(G.TREES3_3106)); (num(t172594) / G.WOOD3_3105); }))), Value(function(w12588, "", 1, {self}, 2))}; call(ring5_75652, undefined, t172592, uint32_t(4)); });
return n3_75651->v;
}
// function 101411
Value w12606(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_75760 = c[0]; 
return Value((!equal(t2_75760, ({ Value t172945; t172945 = ({ const Value t172946 = element(get(self, NM(107), SITE(114273)), 0.0); if (t172946.none()) goto L172944; get(t172946, NM(93), SITE(114274)); }); L172944: t172945; })) && !equal(t2_75760, ({ Value t172948; t172948 = ({ const Value t172949 = element(get(self, NM(107), SITE(114275)), 1.0); if (t172949.none()) goto L172947; get(t172949, NM(93), SITE(114276)); }); L172947: t172948; }))));
}
// function 102741
Value w12676(const Call& c) { Globals& G = *now_; (void)c;   const Value p_76054 = c.fn->held_()[0]; const Value o_76055 = c.fn->held_()[1];  Value q2_76056 = c[0]; Value i_76057 = c[1]; 
if (((!truthy(element(q2_76056, 2.0)) || !truthy(i_76057)) || equal(i_76057, Value((num(lengthOf(p_76054, SITE(114713))) - 1.0))))) {
return ({ const Value t173540 = o_76055; ({ const Value t173541[] = {listed({element(q2_76056, 0.0), element(q2_76056, 1.0)})}; invoke(t173540, NM(5), SITE(114714), t173541, uint32_t(1)); }); });
}
Value a2_76059 = f12677(element(p_76054, (num(i_76057) - 1.0)), q2_76056); Value b_76060 = f12677(element(p_76054, add(i_76057, Value(1.0))), q2_76056);
if ((equal(i_76057, Value((num(lengthOf(p_76054, SITE(114715))) - 2.0))) && !truthy(element(element(p_76054, add(i_76057, Value(1.0))), 0.0)))) {
{
Value h4_76064 = element(element(p_76054, add(i_76057, Value(1.0))), 1.0);
{ double t_76067 = 0.0;
for (; (t_76067 < 1.01); (void)(t_76067 = (t_76067 + 0.2))) {
(void)({ const Value t173543 = o_76055; ({ const Value t173544[] = {listed({({ const Value t173545[] = {Value(({ double t173552 = ({ double t173549 = ({ Value t173546 = element(a2_76059, 0.0); (num(t173546) * Jpow((1.0 - t_76067), 2.0)); }); (t173549 + ({ double t173548 = ({ double t173547 = (2.0 * num(element(q2_76056, 0.0))); (t173547 * t_76067); }); (t173548 * (1.0 - t_76067)); })); }); (t173552 + ({ double t173551 = ({ Value t173550 = element(b_76060, 0.0); (num(t173550) * t_76067); }); (t173551 * t_76067); })); }))}; call(G.N4_3159, undefined, t173545, uint32_t(1)); }), ({ const Value t173553[] = {Value(({ double t173560 = ({ double t173557 = ({ Value t173554 = element(a2_76059, 1.0); (num(t173554) * Jpow((1.0 - t_76067), 2.0)); }); (t173557 + ({ double t173556 = ({ double t173555 = (2.0 * num(element(q2_76056, 1.0))); (t173555 * t_76067); }); (t173556 * (1.0 - t_76067)); })); }); (t173560 + ({ double t173559 = ({ Value t173558 = element(b_76060, 1.0); (num(t173558) * t_76067); }); (t173559 * t_76067); })); }))}; call(G.N4_3159, undefined, t173553, uint32_t(1)); })})}; invoke(t173543, NM(5), SITE(114716), t173544, uint32_t(1)); }); });
} }
const Value t173561 = listOf(element(o_76055, (num(lengthOf(o_76055, SITE(114717))) - 1.0))); Value x_76065 = element(t173561, 0.0); Value y_76066 = element(t173561, 1.0);
for (Walk t173562(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t173562.next();) { Value t_76068 = t173562.now();
(void)({ const Value t173563 = o_76055; ({ const Value t173564[] = {listed({({ const Value t173565[] = {Value((num(x_76065) * num(t_76068)))}; call(G.N4_3159, undefined, t173565, uint32_t(1)); }), ({ const Value t173566[] = {Value((num(h4_76064) - (((num(h4_76064) - num(y_76066)) * num(t_76068)) * num(t_76068))))}; call(G.N4_3159, undefined, t173566, uint32_t(1)); })})}; invoke(t173563, NM(5), SITE(114718), t173564, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_76069 = 0.0;
for (; (t_76069 < 1.01); (void)(t_76069 = (t_76069 + 0.2))) {
(void)({ const Value t173568 = o_76055; ({ const Value t173569[] = {listed({({ const Value t173570[] = {Value(({ double t173577 = ({ double t173574 = ({ Value t173571 = element(a2_76059, 0.0); (num(t173571) * Jpow((1.0 - t_76069), 2.0)); }); (t173574 + ({ double t173573 = ({ double t173572 = (2.0 * num(element(q2_76056, 0.0))); (t173572 * t_76069); }); (t173573 * (1.0 - t_76069)); })); }); (t173577 + ({ double t173576 = ({ Value t173575 = element(b_76060, 0.0); (num(t173575) * t_76069); }); (t173576 * t_76069); })); }))}; call(G.N4_3159, undefined, t173570, uint32_t(1)); }), ({ const Value t173578[] = {Value(({ double t173585 = ({ double t173582 = ({ Value t173579 = element(a2_76059, 1.0); (num(t173579) * Jpow((1.0 - t_76069), 2.0)); }); (t173582 + ({ double t173581 = ({ double t173580 = (2.0 * num(element(q2_76056, 1.0))); (t173580 * t_76069); }); (t173581 * (1.0 - t_76069)); })); }); (t173585 + ({ double t173584 = ({ Value t173583 = element(b_76060, 1.0); (num(t173583) * t_76069); }); (t173584 * t_76069); })); }))}; call(G.N4_3159, undefined, t173578, uint32_t(1)); })})}; invoke(t173568, NM(5), SITE(114719), t173569, uint32_t(1)); }); });
} }
return undefined;
}
// lid 103454
Value w12729(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76194 = c[0]; 
(void)({ const Value t174108[] = {P14_76194, G.PATOKA_3202, ({ const Value t174109 = get(get(P14_76194, NM(80), SITE(114886)), NM(533), SITE(114887)); truthy(t174109) ? t174109 : TX(272); })}; call(G.livery_3195, undefined, t174108, uint32_t(3)); });
(void)({ const Value t174110 = P14_76194; ({ const Value t174111[] = {({ const Value t174112[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t174112, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t174110, NM(192), SITE(114888), t174111, uint32_t(4)); }); });
return undefined;
}
// nose 103900
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76295 = c[0]; 
(void)({ const Value t174592 = P14_76295; ({ const Value t174593[] = {({ const Value t174594[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t174594, uint32_t(7)); }), TX(1339), Value(0.25)}; invoke(t174592, NM(154), SITE(115016), t174593, uint32_t(3)); }); });
(void)({ Value t174595 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4056(P14_76295, t174595, TX(35), made(SHAPE(1866), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t174596 = P14_76295; ({ const Value t174597[] = {TX(8101), Value(2.6), TX(1408), Value(1.0)}; invoke(t174596, NM(156), SITE(115017), t174597, uint32_t(4)); }); });
(void)({ const Value t174598[] = {P14_76295, Value(201.0), Value(104.0)}; call(G.wipe2_3179, undefined, t174598, uint32_t(3)); });
(void)({ const Value t174599 = P14_76295; ({ const Value t174600[] = {TX(8102), Value(0.7), TX(2299), Value(0.7)}; invoke(t174599, NM(156), SITE(115018), t174600, uint32_t(4)); }); });
Value d_76296 = ({ const Value t174601[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_3164, undefined, t174601, uint32_t(7)); });
(void)({ const Value t174602[] = {P14_76295, d_76296, Value(96.0), Value(128.0)}; call(G.hole2_3187, undefined, t174602, uint32_t(4)); });
(void)({ const Value t174603[] = {P14_76295, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2318), Value(0.7), Value(1.4)}; call(G.slats_3186, undefined, t174603, uint32_t(9)); });
(void)({ const Value t174604 = P14_76295; ({ const Value t174605[] = {d_76296, Value(1.6), TX(1407), Value(0.8)}; invoke(t174604, NM(156), SITE(115019), t174605, uint32_t(4)); }); });
for (Walk t174606(listed({Value(82.0), Value(102.0)})); t174606.next();) { Value x_76297 = t174606.now();
{
(void)({ const Value t174607 = P14_76295; ({ const Value t174608[] = {TX(166), ({ const Value t174609[] = {Value((num(x_76297) - 8.0)), Value(98.0), add(x_76297, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3162, undefined, t174609, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t174607, NM(217), SITE(115020), t174608, uint32_t(3)); }); });
(void)({ const Value t174610 = P14_76295; ({ const Value t174611[] = {({ const Value t174612[] = {Value((num(x_76297) - 8.0)), Value(98.0), add(x_76297, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3162, undefined, t174612, uint32_t(5)); }), Value(1.2), TX(1407), Value(1.0)}; invoke(t174610, NM(1709), SITE(115021), t174611, uint32_t(4)); }); });
}
}
(void)({ const Value t174613 = P14_76295; ({ const Value t174614[] = {TX(1711), ({ const Value t174615[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3162, undefined, t174615, uint32_t(5)); })}; invoke(t174613, NM(217), SITE(115022), t174614, uint32_t(2)); }); });
(void)({ const Value t174616 = P14_76295; ({ const Value t174617[] = {({ const Value t174618[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t174618, uint32_t(5)); }), TX(2304)}; invoke(t174616, NM(169), SITE(115023), t174617, uint32_t(2)); }); });
(void)({ const Value t174619[] = {P14_76295, Value(48.0), Value(72.0), TX(1430), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_5903, undefined, t174619, uint32_t(7)); });
(void)({ const Value t174620 = P14_76295; ({ const Value t174621[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t174620, NM(542), SITE(115024), t174621, uint32_t(4)); }); });
for (Walk t174622(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t174622.next();) { Value x_76298 = t174622.now();
(void)({ const Value t174623 = P14_76295; ({ const Value t174624[] = {({ const Value t174625[] = {Value((num(x_76298) - 3.0)), Value(352.0), add(x_76298, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3162, undefined, t174625, uint32_t(5)); }), TX(1410)}; invoke(t174623, NM(154), SITE(115025), t174624, uint32_t(2)); }); });
}
(void)({ const Value t174626 = P14_76295; ({ const Value t174627[] = {({ const Value t174628[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3162, undefined, t174628, uint32_t(5)); }), TX(1410)}; invoke(t174626, NM(169), SITE(115026), t174627, uint32_t(2)); }); });
return undefined;
}
// vannose 105987
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76655 = c[0]; 
(void)({ const Value t176773 = P14_76655; ({ const Value t176774[] = {({ const Value t176775[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3162, undefined, t176775, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176773, NM(154), SITE(115649), t176774, uint32_t(3)); }); });
(void)({ const Value t176776[] = {P14_76655, ({ const Value t176777[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t176777, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one5_3205, undefined, t176776, uint32_t(5)); });
(void)({ const Value t176778 = P14_76655; ({ const Value t176779[] = {TX(8220), Value(2.6), TX(1408), Value(1.0)}; invoke(t176778, NM(1709), SITE(115650), t176779, uint32_t(4)); }); });
Value d_76656 = ({ const Value t176780[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t176780, uint32_t(7)); });
(void)({ const Value t176781 = P14_76655; ({ const Value t176782[] = {d_76656, Value(0.7), TX(2299), Value(0.7)}; invoke(t176781, NM(156), SITE(115651), t176782, uint32_t(4)); }); });
(void)({ const Value t176783 = P14_76655; ({ const Value t176784[] = {d_76656, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176783, NM(192), SITE(115652), t176784, uint32_t(4)); }); });
(void)({ const Value t176785 = P14_76655; ({ const Value t176786[] = {({ const Value t176787[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3162, undefined, t176787, uint32_t(5)); }), TX(2304)}; invoke(t176785, NM(169), SITE(115653), t176786, uint32_t(2)); }); });
(void)({ const Value t176788 = P14_76655; ({ const Value t176789[] = {({ const Value t176790[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3162, undefined, t176790, uint32_t(5)); }), TX(1591)}; invoke(t176788, NM(169), SITE(115654), t176789, uint32_t(2)); }); });
(void)({ const Value t176791 = P14_76655; ({ const Value t176792[] = {({ const Value t176793[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3162, undefined, t176793, uint32_t(5)); }), TX(1591)}; invoke(t176791, NM(169), SITE(115655), t176792, uint32_t(2)); }); });
(void)({ const Value t176794[] = {P14_76655}; call(G.drawbar_3258, undefined, t176794, uint32_t(1)); });
return undefined;
}
// first 106114
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76681 = c[0]; Value back4_76682 = c[1]; 
if (!truthy(back4_76682)) {
(void)f4080(P14_76681, 92.0, 88.0, 46.0, undefined);
} else {
{
(void)({ const Value t176904 = P14_76681; ({ const Value t176905[] = {({ const Value t176906[] = {Value(56.0), Value(20.0), Value(80.0), Value(110.0)}; call(G.bx_3162, undefined, t176906, uint32_t(4)); }), TX(2338)}; invoke(t176904, NM(169), SITE(115687), t176905, uint32_t(2)); }); });
(void)f4080(P14_76681, 92.0, 88.0, 46.0, undefined);
}
}
(void)({ const Value t176907 = P14_76681; ({ const Value t176908[] = {({ const Value t176909[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3162, undefined, t176909, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t176907, NM(154), SITE(115688), t176908, uint32_t(2)); }); });
(void)({ const Value t176910 = P14_76681; ({ const Value t176911[] = {({ const Value t176912[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3162, undefined, t176912, uint32_t(4)); }), TX(2304)}; invoke(t176910, NM(169), SITE(115689), t176911, uint32_t(2)); }); });
(void)({ const Value t176913 = P14_76681; ({ const Value t176914[] = {({ const Value t176915[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3162, undefined, t176915, uint32_t(5)); }), TX(2304)}; invoke(t176913, NM(154), SITE(115690), t176914, uint32_t(2)); }); });
(void)({ const Value t176916 = P14_76681; ({ const Value t176917[] = {({ const Value t176918[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3162, undefined, t176918, uint32_t(5)); }), TX(1410)}; invoke(t176916, NM(154), SITE(115691), t176917, uint32_t(2)); }); });
(void)({ const Value t176919 = P14_76681; ({ const Value t176920[] = {({ const Value t176921[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3162, undefined, t176921, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t176919, NM(192), SITE(115692), t176920, uint32_t(4)); }); });
return undefined;
}
// moonrig 107189
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value q2_76875 = c[0]; 
return f4050(({ Obj* t178282 = object(5); t178282->put(NM(107), Value(0.35)); t178282->put(NM(418), G.BOX5_3184); t178282->put(NM(77), TX(35)); copyInto(t178282, q2_76875); t178282->put(NM(1577), ({ Obj* t178283 = object(2); t178283->put(NM(1003), listed({TX(7221), TX(8312)})); copyInto(t178283, ({ const Value t178284 = get(q2_76875, NM(1577), SITE(116155)); truthy(t178284) ? t178284 : Value(object()); })); Value{t178283}; })); Value{t178282}; }));
}
// regolith 107215
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76895 = c[0]; Value w_76896 = c[1]; Value y_76897 = c[2]; Value h4_76898 = c[3]; 
Value d_76899 = glue({TX(2295), Value((-num(w_76896))), TX(25), y_76897, TX(2312), Value(((-num(w_76896)) * 0.8)), TX(25), add(y_76897, Value((num(h4_76898) * 0.62))), TX(183), Value(((-num(w_76896)) * 0.42)), TX(25), add(y_76897, Value((num(h4_76898) * 0.8))), TX(183), Value(((-num(w_76896)) * 0.12)), TX(25), add(y_76897, h4_76898), TX(2312), Value((num(w_76896) * 0.2)), TX(25), add(y_76897, Value((num(h4_76898) * 1.02))), TX(183), Value((num(w_76896) * 0.52)), TX(25), add(y_76897, Value((num(h4_76898) * 0.78))), TX(183), Value((num(w_76896) * 0.7)), TX(25), add(y_76897, Value((num(h4_76898) * 0.52))), TX(2312), Value((num(w_76896) * 0.84)), TX(25), add(y_76897, Value((num(h4_76898) * 0.36))), TX(183), Value((num(w_76896) * 0.94)), TX(25), add(y_76897, Value((num(h4_76898) * 0.2))), TX(183), w_76896, TX(25), y_76897, TX(2297)});
(void)({ const Value t178322 = P14_76895; ({ const Value t178323[] = {d_76899, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t178322, NM(154), SITE(116166), t178323, uint32_t(2)); }); });
(void)({ const Value t178324[] = {P14_76895, d_76899, Value(function(w13007, "", 0, {w_76896, y_76897, h4_76898, P14_76895}, 2))}; call(G.inside7_3169, undefined, t178324, uint32_t(3)); });
(void)({ const Value t178325 = P14_76895; ({ const Value t178326[] = {d_76899, y_76897, add(y_76897, h4_76898), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t178325, NM(192), SITE(116167), t178326, uint32_t(4)); }); });
return undefined;
}
// lid 107358
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76925 = c[0]; 
(void)f4089(P14_76925);
(void)({ const Value t178483 = P14_76925; ({ const Value t178484[] = {({ const Value t178485[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3162, undefined, t178485, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178483, NM(154), SITE(116217), t178484, uint32_t(3)); }); });
return undefined;
}
// function 109942
Value w13135(const Call& c) { (void)c;     Value t_77552 = c[0]; 
Value c2_77553 = ({ const Value t183384 = t_77552; ({ const Value t183385[] = {TX(1380)}; invoke(t183384, NM(1028), SITE(117893), t183385, uint32_t(1)); }); }); const Value t183392 = listOf(({ const Value t183390 = ({ const Value t183388 = ({ const Value t183386 = t_77552; ({ const Value t183387[] = {TX(1380), TX(26)}; invoke(t183386, NM(1497), SITE(117894), t183387, uint32_t(2)); }); }); ({ const Value t183389[] = {TX(25)}; invoke(t183388, NM(45), SITE(117895), t183389, uint32_t(1)); }); }); ({ const Value t183391[] = {global(NM(1012), SITE(117896))}; invoke(t183390, NM(41), SITE(117897), t183391, uint32_t(1)); }); })); Value x_77554 = element(t183392, 0.0); Value y_77555 = element(t183392, 1.0);
return listed({x_77554, y_77555, c2_77553});
}
// t 109982
Value f13150(Value m3_77616, Value n3_77617, Value o_77618, Value c2_77619, Value q2_77606, Value p_77605, double l_77610) { 
return (truthy(c2_77619) ? listed({Value(({ Value t183468 = element(q2_77606, 0.0); (num(t183468) - num(element(p_77605, 0.0))); })), Value(({ Value t183469 = element(q2_77606, 1.0); (num(t183469) - num(element(p_77605, 1.0))); }))}) : listed({Value((({ double t183472 = ({ Value t183470 = element(o_77618, 0.0); (num(t183470) - num(element(m3_77616, 0.0))); }); (t183472 / ({ double t183471 = f13149(m3_77616, n3_77617); (t183471 + f13149(n3_77617, o_77618)); })); }) * l_77610)), Value((({ double t183475 = ({ Value t183473 = element(o_77618, 1.0); (num(t183473) - num(element(m3_77616, 1.0))); }); (t183475 / ({ double t183474 = f13149(m3_77616, n3_77617); (t183474 + f13149(n3_77617, o_77618)); })); }) * l_77610))}));
}
// rear 112189
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78094 = c[0]; 
(void)({ const Value t187973 = P14_78094; ({ const Value t187974[] = {TX(10108), Value(1.2), TX(1408), Value(1.0)}; invoke(t187973, NM(1709), SITE(119405), t187974, uint32_t(4)); }); });
(void)({ const Value t187975 = P14_78094; ({ const Value t187976[] = {({ const Value t187977[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3320, undefined, t187977, uint32_t(4)); }), TX(1408)}; invoke(t187975, NM(169), SITE(119406), t187976, uint32_t(2)); }); });
(void)({ const Value t187978 = P14_78094; ({ const Value t187979[] = {({ const Value t187980[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3320, undefined, t187980, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t187978, NM(1710), SITE(119407), t187979, uint32_t(4)); }); });
(void)({ const Value t187981[] = {P14_78094, ({ const Value t187982[] = {TX(10109)}; call(G.run4_3319, undefined, t187982, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3343, undefined, t187981, uint32_t(5)); });
(void)({ const Value t187983[] = {P14_78094, TX(10110), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187983, uint32_t(5)); });
(void)({ const Value t187984 = P14_78094; ({ const Value t187985[] = {({ const Value t187986[] = {TX(10111)}; call(G.half2_3316, undefined, t187986, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t187984, NM(154), SITE(119408), t187985, uint32_t(2)); }); });
(void)({ const Value t187987 = P14_78094; ({ const Value t187988[] = {({ const Value t187989[] = {TX(10112)}; call(G.half2_3316, undefined, t187989, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187987, NM(154), SITE(119409), t187988, uint32_t(2)); }); });
(void)({ const Value t187990[] = {P14_78094, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187990, uint32_t(3)); });
(void)({ const Value t187991[] = {P14_78094, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187991, uint32_t(2)); });
(void)({ const Value t187992[] = {P14_78094, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t187992, uint32_t(2)); });
(void)({ const Value t187993[] = {P14_78094, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187993, uint32_t(3)); });
(void)({ const Value t187994[] = {P14_78094, Value(138.0)}; call(G.hat2_3338, undefined, t187994, uint32_t(2)); });
(void)({ const Value t187995[] = {P14_78094, ({ const Value t187996[] = {TX(10113)}; call(G.half2_3316, undefined, t187996, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3336, undefined, t187995, uint32_t(4)); });
(void)({ const Value t187997 = P14_78094; ({ const Value t187998[] = {({ const Value t187999[] = {TX(10114)}; call(G.shut_3318, undefined, t187999, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t187997, NM(169), SITE(119410), t187998, uint32_t(2)); }); });
(void)({ const Value t188000 = P14_78094; ({ const Value t188001[] = {({ const Value t188002[] = {TX(10114)}; call(G.shut_3318, undefined, t188002, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t188000, NM(1709), SITE(119411), t188001, uint32_t(4)); }); });
Value e_78095 = ({ const Value t188003[] = {TX(10115)}; call(G.shut_3318, undefined, t188003, uint32_t(1)); });
(void)({ const Value t188004 = P14_78094; ({ const Value t188005[] = {e_78095, TX(2317)}; invoke(t188004, NM(154), SITE(119412), t188005, uint32_t(2)); }); });
(void)({ const Value t188006 = P14_78094; ({ const Value t188007[] = {e_78095, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t188006, NM(192), SITE(119413), t188007, uint32_t(4)); }); });
(void)({ const Value t188008 = P14_78094; ({ const Value t188009[] = {e_78095, Value(0.4), TX(1408), Value(0.7)}; invoke(t188008, NM(156), SITE(119414), t188009, uint32_t(4)); }); });
(void)({ const Value t188010 = P14_78094; ({ const Value t188011[] = {({ const Value t188012[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3320, undefined, t188012, uint32_t(3)); }), TX(1408)}; invoke(t188010, NM(154), SITE(119415), t188011, uint32_t(2)); }); });
(void)({ const Value t188013 = P14_78094; ({ const Value t188014[] = {({ const Value t188015[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3320, undefined, t188015, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t188013, NM(154), SITE(119416), t188014, uint32_t(2)); }); });
(void)({ const Value t188016 = P14_78094; ({ const Value t188017[] = {({ const Value t188018[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3320, undefined, t188018, uint32_t(3)); }), TX(1408)}; invoke(t188016, NM(154), SITE(119417), t188017, uint32_t(2)); }); });
(void)({ const Value t188019 = P14_78094; ({ const Value t188020[] = {({ const Value t188021[] = {TX(10116)}; call(G.half2_3316, undefined, t188021, uint32_t(1)); }), TX(1408)}; invoke(t188019, NM(154), SITE(119418), t188020, uint32_t(2)); }); });
(void)({ const Value t188022 = P14_78094; ({ const Value t188023[] = {({ const Value t188024[] = {TX(10117)}; call(G.shut_3318, undefined, t188024, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t188022, NM(169), SITE(119419), t188023, uint32_t(2)); }); });
(void)({ const Value t188025 = P14_78094; ({ const Value t188026[] = {({ const Value t188027[] = {TX(10117)}; call(G.shut_3318, undefined, t188027, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t188025, NM(1709), SITE(119420), t188026, uint32_t(4)); }); });
(void)({ const Value t188028 = P14_78094; ({ const Value t188029[] = {({ const Value t188030[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3320, undefined, t188030, uint32_t(3)); }), TX(2317)}; invoke(t188028, NM(169), SITE(119421), t188029, uint32_t(2)); }); });
(void)({ const Value t188031 = P14_78094; ({ const Value t188032[] = {({ const Value t188033[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box5_3321, undefined, t188033, uint32_t(5)); }), TX(2317)}; invoke(t188031, NM(154), SITE(119422), t188032, uint32_t(2)); }); });
(void)({ const Value t188034[] = {P14_78094, Value(31.65), Value(18.0)}; call(G.tread_3342, undefined, t188034, uint32_t(3)); });
(void)({ const Value t188035 = P14_78094; ({ const Value t188036[] = {({ const Value t188037[] = {TX(10118)}; call(G.half2_3316, undefined, t188037, uint32_t(1)); }), TX(1408)}; invoke(t188035, NM(154), SITE(119423), t188036, uint32_t(2)); }); });
(void)({ const Value t188038 = P14_78094; ({ const Value t188039[] = {TX(10119), Value(1.3), TX(1408), Value(1.0)}; invoke(t188038, NM(1709), SITE(119424), t188039, uint32_t(4)); }); });
(void)({ const Value t188040 = P14_78094; ({ const Value t188041[] = {({ const Value t188042[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3320, undefined, t188042, uint32_t(4)); }), TX(1408)}; invoke(t188040, NM(169), SITE(119425), t188041, uint32_t(2)); }); });
(void)({ const Value t188043 = P14_78094; ({ const Value t188044[] = {TX(1711), ({ const Value t188045[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3320, undefined, t188045, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t188043, NM(217), SITE(119426), t188044, uint32_t(3)); }); });
(void)({ const Value t188046 = P14_78094; ({ const Value t188047[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t188046, NM(542), SITE(119427), t188047, uint32_t(4)); }); });
(void)({ const Value t188048 = P14_78094; ({ const Value t188049[] = {({ const Value t188050[] = {TX(10120)}; call(G.half2_3316, undefined, t188050, uint32_t(1)); }), TX(9955)}; invoke(t188048, NM(154), SITE(119428), t188049, uint32_t(2)); }); });
Value t_78096 = ({ const Value t188051[] = {TX(10121)}; call(G.half2_3316, undefined, t188051, uint32_t(1)); });
(void)({ const Value t188052 = P14_78094; ({ const Value t188053[] = {t_78096}; invoke(t188052, NM(154), SITE(119429), t188053, uint32_t(1)); }); });
(void)({ const Value t188054 = P14_78094; ({ const Value t188055[] = {t_78096, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t188054, NM(192), SITE(119430), t188055, uint32_t(4)); }); });
(void)({ const Value t188056 = P14_78094; ({ const Value t188057[] = {t_78096, Value(0.4), TX(2299), Value(0.7)}; invoke(t188056, NM(156), SITE(119431), t188057, uint32_t(4)); }); });
(void)({ const Value t188058 = P14_78094; ({ const Value t188059[] = {({ const Value t188060[] = {TX(10122)}; call(G.half2_3316, undefined, t188060, uint32_t(1)); }), TX(1408)}; invoke(t188058, NM(154), SITE(119432), t188059, uint32_t(2)); }); });
(void)({ const Value t188061 = P14_78094; ({ const Value t188062[] = {TX(23), ({ const Value t188063[] = {TX(10123)}; call(G.shut_3318, undefined, t188063, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t188061, NM(217), SITE(119433), t188062, uint32_t(3)); }); });
return undefined;
}
// bonnet 112715
Value w13271(const Call& c) { (void)c;     Value P14_78255 = c[0]; 
(void)({ const Value t188819 = P14_78255; ({ const Value t188820[] = {TX(10270), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t188819, NM(192), SITE(119727), t188820, uint32_t(4)); }); });
(void)({ const Value t188821 = P14_78255; ({ const Value t188822[] = {TX(10271), Value(0.4), TX(2299), Value(0.6)}; invoke(t188821, NM(156), SITE(119728), t188822, uint32_t(4)); }); });
Value S37_78256 = TX(10272);
(void)({ const Value t188823 = P14_78255; ({ const Value t188824[] = {S37_78256}; invoke(t188823, NM(154), SITE(119729), t188824, uint32_t(1)); }); });
(void)({ const Value t188825 = P14_78255; ({ const Value t188826[] = {S37_78256, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188825, NM(192), SITE(119730), t188826, uint32_t(4)); }); });
(void)({ const Value t188827 = P14_78255; ({ const Value t188828[] = {S37_78256, Value(0.4), TX(2299), Value(0.6)}; invoke(t188827, NM(156), SITE(119731), t188828, uint32_t(4)); }); });
(void)({ const Value t188829 = P14_78255; ({ const Value t188830[] = {TX(10273), Value(0.9), TX(1408), Value(1.0)}; invoke(t188829, NM(156), SITE(119732), t188830, uint32_t(4)); }); });
(void)({ const Value t188831 = P14_78255; ({ const Value t188832[] = {TX(10274), Value(0.9), TX(1408), Value(1.0)}; invoke(t188831, NM(156), SITE(119733), t188832, uint32_t(4)); }); });
return undefined;
}
// rear 113269
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78359 = c[0]; 
Value D9_78360 = ({ const Value t189761[] = {G.B35_3388}; call(G.sym_3368, undefined, t189761, uint32_t(1)); });
(void)({ const Value t189762 = P14_78359; ({ const Value t189763[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t189762, NM(513), SITE(120103), t189763, uint32_t(3)); }); });
(void)({ const Value t189764[] = {P14_78359, Value(126.0), Value(12.0), Value(29.0)}; call(G.under5_3374, undefined, t189764, uint32_t(4)); });
(void)({ const Value t189765 = P14_78359; ({ const Value t189766[] = {({ const Value t189767[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box6_3371, undefined, t189767, uint32_t(5)); }), TX(2317)}; invoke(t189765, NM(154), SITE(120104), t189766, uint32_t(2)); }); });
(void)({ const Value t189768 = P14_78359; ({ const Value t189769[] = {({ const Value t189770[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box6_3371, undefined, t189770, uint32_t(5)); }), TX(1408)}; invoke(t189768, NM(154), SITE(120105), t189769, uint32_t(2)); }); });
(void)({ const Value t189771 = P14_78359; ({ const Value t189772[] = {D9_78360}; invoke(t189771, NM(154), SITE(120106), t189772, uint32_t(1)); }); });
(void)({ const Value t189773[] = {P14_78359, D9_78360, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3372, undefined, t189773, uint32_t(5)); });
(void)({ const Value t189774[] = {P14_78359, D9_78360, Value(55.0), Value(60.0), Value(64.4), TX(1339), Value(0.55)}; call(G.band4_3373, undefined, t189774, uint32_t(7)); });
(void)({ const Value t189775[] = {P14_78359, D9_78360, Value(33.0), Value(41.0), Value(55.0), TX(1400), Value(0.32)}; call(G.band4_3373, undefined, t189775, uint32_t(7)); });
(void)({ const Value t189776[] = {P14_78359, D9_78360, Value(27.0), Value(32.0), Value(36.0), TX(1339), Value(0.22)}; call(G.band4_3373, undefined, t189776, uint32_t(7)); });
Value W6_78361 = TX(10480);
(void)({ const Value t189777[] = {P14_78359, W6_78361, TX(10481), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3375, undefined, t189777, uint32_t(6)); });
(void)({ const Value t189778 = P14_78359; ({ const Value t189779[] = {W6_78361, Value(0.45), TX(2299), Value(0.7)}; invoke(t189778, NM(156), SITE(120107), t189779, uint32_t(4)); }); });
(void)({ const Value t189780 = P14_78359; ({ const Value t189781[] = {({ const Value t189782[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3370, undefined, t189782, uint32_t(4)); }), TX(1408)}; invoke(t189780, NM(154), SITE(120108), t189781, uint32_t(2)); }); });
(void)({ const Value t189783 = P14_78359; ({ const Value t189784[] = {TX(10482), Value(1.2), TX(1408), Value(1.0)}; invoke(t189783, NM(156), SITE(120109), t189784, uint32_t(4)); }); });
(void)({ const Value t189785 = P14_78359; ({ const Value t189786[] = {TX(10483), Value(0.8), TX(1408), Value(1.0)}; invoke(t189785, NM(156), SITE(120110), t189786, uint32_t(4)); }); });
Value S37_78362 = TX(10484);
(void)({ const Value t189787 = P14_78359; ({ const Value t189788[] = {S37_78362}; invoke(t189787, NM(154), SITE(120111), t189788, uint32_t(1)); }); });
(void)({ const Value t189789 = P14_78359; ({ const Value t189790[] = {S37_78362, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(0.4), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t189789, NM(192), SITE(120112), t189790, uint32_t(4)); }); });
(void)({ const Value t189791 = P14_78359; ({ const Value t189792[] = {TX(10485), Value(0.5), TX(2299), Value(0.85)}; invoke(t189791, NM(156), SITE(120113), t189792, uint32_t(4)); }); });
(void)({ const Value t189793 = P14_78359; ({ const Value t189794[] = {TX(1405), TX(10486), TX(8035)}; invoke(t189793, NM(217), SITE(120114), t189794, uint32_t(3)); }); });
(void)({ const Value t189795 = P14_78359; ({ const Value t189796[] = {TX(10487), Value(0.55), TX(2299), Value(0.85)}; invoke(t189795, NM(1709), SITE(120115), t189796, uint32_t(4)); }); });
(void)({ const Value t189797 = P14_78359; ({ const Value t189798[] = {TX(10488), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t189797, NM(1710), SITE(120116), t189798, uint32_t(4)); }); });
Value H5_78363 = TX(10489);
(void)({ const Value t189799 = P14_78359; ({ const Value t189800[] = {H5_78363, TX(2304)}; invoke(t189799, NM(154), SITE(120117), t189800, uint32_t(2)); }); });
(void)({ const Value t189801 = P14_78359; ({ const Value t189802[] = {H5_78363, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2318), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.85)})})}; invoke(t189801, NM(192), SITE(120118), t189802, uint32_t(4)); }); });
(void)({ const Value t189803 = P14_78359; ({ const Value t189804[] = {H5_78363, Value(0.5), TX(2299), Value(0.7)}; invoke(t189803, NM(156), SITE(120119), t189804, uint32_t(4)); }); });
(void)({ const Value t189805 = P14_78359; ({ const Value t189806[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t189805, NM(542), SITE(120120), t189806, uint32_t(4)); }); });
(void)({ const Value t189807 = P14_78359; ({ const Value t189808[] = {({ const Value t189809[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box6_3371, undefined, t189809, uint32_t(5)); }), TX(1408)}; invoke(t189807, NM(154), SITE(120121), t189808, uint32_t(2)); }); });
Value L2_78364 = TX(10490);
(void)({ const Value t189810 = P14_78359; ({ const Value t189811[] = {L2_78364, TX(1408)}; invoke(t189810, NM(169), SITE(120122), t189811, uint32_t(2)); }); });
(void)({ const Value t189812 = P14_78359; ({ const Value t189813[] = {TX(23), TX(10491), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t189812, NM(217), SITE(120123), t189813, uint32_t(3)); }); });
(void)({ const Value t189814 = P14_78359; ({ const Value t189815[] = {TX(1711), TX(10492), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t189814, NM(217), SITE(120124), t189815, uint32_t(3)); }); });
(void)({ const Value t189816 = P14_78359; ({ const Value t189817[] = {TX(2329), TX(10493), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t189816, NM(217), SITE(120125), t189817, uint32_t(3)); }); });
for (Walk t189818(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t189818.next();) { Value y_78366 = t189818.now();
(void)({ const Value t189819 = P14_78359; ({ const Value t189820[] = {glue({TX(10494), y_78366, TX(2296), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_78366) - 74.0)), 1.6) * 0.072)))), TX(25), y_78366}), Value(0.25), TX(8035), Value(0.55)}; invoke(t189819, NM(1709), SITE(120126), t189820, uint32_t(4)); }); });
}
(void)({ const Value t189821 = P14_78359; ({ const Value t189822[] = {L2_78364, Value(0.45), TX(2299), Value(0.8)}; invoke(t189821, NM(1709), SITE(120127), t189822, uint32_t(4)); }); });
(void)({ const Value t189823 = P14_78359; ({ const Value t189824[] = {TX(10495), Value(0.5), TX(2299), Value(0.7)}; invoke(t189823, NM(1709), SITE(120128), t189824, uint32_t(4)); }); });
Value K_78365 = TX(10496);
(void)({ const Value t189825 = P14_78359; ({ const Value t189826[] = {K_78365, TX(2304)}; invoke(t189825, NM(169), SITE(120129), t189826, uint32_t(2)); }); });
(void)({ const Value t189827 = P14_78359; ({ const Value t189828[] = {K_78365, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t189827, NM(1710), SITE(120130), t189828, uint32_t(4)); }); });
(void)({ const Value t189829 = P14_78359; ({ const Value t189830[] = {K_78365, Value(0.4), TX(2299), Value(0.7)}; invoke(t189829, NM(1709), SITE(120131), t189830, uint32_t(4)); }); });
return undefined;
}
// draw 113899
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78512 = c[0]; 
Value o_78513 = TX(10730);
for (Walk t190835(listed({TX(10731), TX(10732), TX(10733)})); t190835.next();) { Value s2_78514 = t190835.now();
{
(void)({ const Value t190836 = P14_78512; ({ const Value t190837[] = {s2_78514, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t190836, NM(154), SITE(120546), t190837, uint32_t(2)); }); });
(void)({ const Value t190838 = P14_78512; ({ const Value t190839[] = {s2_78514, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t190838, NM(156), SITE(120547), t190839, uint32_t(4)); }); });
}
}
(void)({ const Value t190840 = P14_78512; ({ const Value t190841[] = {o_78513, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t190840, NM(156), SITE(120548), t190841, uint32_t(4)); }); });
(void)({ const Value t190842 = P14_78512; ({ const Value t190843[] = {o_78513, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t190842, NM(156), SITE(120549), t190843, uint32_t(4)); }); });
(void)({ const Value t190844 = P14_78512; ({ const Value t190845[] = {({ const Value t190846[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3370, undefined, t190846, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t190844, NM(154), SITE(120550), t190845, uint32_t(2)); }); });
(void)({ const Value t190847 = P14_78512; ({ const Value t190848[] = {({ const Value t190849[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3370, undefined, t190849, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t190847, NM(156), SITE(120551), t190848, uint32_t(4)); }); });
(void)({ const Value t190850 = P14_78512; ({ const Value t190851[] = {({ const Value t190852[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3370, undefined, t190852, uint32_t(3)); }), TX(1408)}; invoke(t190850, NM(154), SITE(120552), t190851, uint32_t(2)); }); });
(void)({ const Value t190853 = P14_78512; ({ const Value t190854[] = {({ const Value t190855[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3370, undefined, t190855, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t190853, NM(156), SITE(120553), t190854, uint32_t(4)); }); });
for (Walk t190856(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t190856.next();) { const Value t190857 = listOf(t190856.now()); Value x_78515 = element(t190857, 0.0); Value y_78516 = element(t190857, 1.0);
(void)({ const Value t190858 = P14_78512; ({ const Value t190859[] = {({ const Value t190860[] = {x_78515, y_78516, Value(0.6)}; call(G.ell_3370, undefined, t190860, uint32_t(3)); }), TX(2336)}; invoke(t190858, NM(154), SITE(120554), t190859, uint32_t(2)); }); });
}
return undefined;
}
// hull5 113930
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value p_78536 = c[0]; 
Value e_78537 = element(p_78536, (num(lengthOf(p_78536, SITE(120559))) - 1.0)); Value all6_78538 = ({ Arr* t190887 = array(2); spread(t190887, p_78536); spread(t190887, ({ const Value t190891 = ({ const Value t190890 = ({ const Value t190888 = p_78536; ({ const Value t190889[] = {Value(0.0), Value((-1.0))}; invoke(t190888, NM(187), SITE(120560), t190889, uint32_t(2)); }); }); invoke(t190890, NM(177), SITE(120561), nullptr, uint32_t(0)); }); ({ const Value t190892[] = {Value(function(w13321, "", 1, {}, 2))}; invoke(t190891, NM(41), SITE(120562), t190892, uint32_t(1)); }); })); Value{t190887}; });
if ((std::fabs(num(element(e_78537, 0.0))) > 0.01)) {
(void)({ const Value t190893 = all6_78538; ({ const Value t190894[] = {lengthOf(p_78536, SITE(120563)), Value(0.0), listed({Value((-num(element(e_78537, 0.0)))), element(e_78537, 1.0), element(e_78537, 2.0)})}; invoke(t190893, NM(284), SITE(120564), t190894, uint32_t(3)); }); });
}
Value s2_78539 = element(p_78536, 0.0);
return glue({TX(2295), element(s2_78539, 0.0), TX(25), element(s2_78539, 1.0), ({ const Value t190895[] = {all6_78538}; call(G.seg_3399, undefined, t190895, uint32_t(1)); }), TX(3407)});
}
// draw 119542
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80137 = c[0]; Value L2_80138 = c[1]; Value X_80139 = c[2]; 
const Value t201072 = listOf(({ const Value t201071[] = {P14_80137, L2_80138, X_80139, made(SHAPE(1897), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201071, uint32_t(4)); })); Value x_80140 = element(t201072, 0.0); Value y_80141 = element(t201072, 1.0);
(void)({ const Value t201073[] = {P14_80137, ({ const Value t201074[] = {Value((num(x_80140) * 0.44)), Value((num(L2_80138) * 0.2)), Value((num(x_80140) * 0.52)), Value((num(y_80141) - 4.0))}; call(G.two5_3491, undefined, t201074, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3485, undefined, t201073, uint32_t(4)); });
(void)({ const Value t201075[] = {P14_80137, ({ const Value t201076[] = {Value((num(x_80140) * 0.47)), Value((num(L2_80138) * 0.2)), Value((num(x_80140) * 0.55)), Value((num(y_80141) - 4.0))}; call(G.two5_3491, undefined, t201076, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim5_3482, undefined, t201075, uint32_t(4)); });
Value q2_80142 = listed({Value((num(x_80140) * 0.22)), Value((num(L2_80138) * 0.09)), Value((num(x_80140) * 0.6)), Value((num(L2_80138) * 0.26))});
(void)({ const Value t201077[] = {P14_80137, Value((num(x_80140) * 0.6)), Value((num(x_80140) * 0.6)), Value((num(L2_80138) * 0.09)), Value((num(L2_80138) * 0.26)), Value((-2.2)), Value(3.0), made(SHAPE(1902), {Value(4.0), Value(4.0)})}; call(G.swell_3480, undefined, t201077, uint32_t(8)); });
(void)({ const Value t201078[] = {P14_80137, Value((num(x_80140) * 0.22)), Value((num(x_80140) * 0.22)), Value((num(L2_80138) * 0.09)), Value((num(L2_80138) * 0.26)), Value(2.2), Value(3.0), made(SHAPE(1902), {Value(4.0), Value(4.0)})}; call(G.swell_3480, undefined, t201078, uint32_t(8)); });
(void)({ const Value t201079[] = {P14_80137, Value((num(x_80140) * 0.48)), Value((num(x_80140) * 0.56)), Value((num(L2_80138) * 0.2)), Value((num(y_80141) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1907), {Value(30.0)})}; call(G.swell_3480, undefined, t201079, uint32_t(8)); });
if (!truthy(get(get(P14_80137, NM(80), SITE(124246)), NM(355), SITE(124247)))) {
(void)({ const Value t201080 = P14_80137; ({ const Value t201081[] = {({ Arr* t201082 = array(2); spread(t201082, q2_80142); t201082->push(Value(3.0)); const Value t201082r = call(G.box7_3488, undefined, t201082->a, uint32_t(t201082->n)); keep(t201082); t201082r; }), TX(1408), Value(0.3)}; invoke(t201080, NM(169), SITE(124248), t201081, uint32_t(3)); }); });
}
(void)({ const Value t201083 = P14_80137; ({ const Value t201084[] = {({ Arr* t201085 = array(2); spread(t201085, q2_80142); t201085->push(Value(3.0)); const Value t201085r = call(G.box7_3488, undefined, t201085->a, uint32_t(t201085->n)); keep(t201085); t201085r; }), Value(0.5), TX(1408), Value(0.7)}; invoke(t201083, NM(1709), SITE(124249), t201084, uint32_t(4)); }); });
(void)({ const Value t201086[] = {P14_80137, Value((num(x_80140) * 0.41)), Value((num(L2_80138) * 0.12)), Value((num(L2_80138) * 0.22)), Value((num(x_80140) * 0.13)), Value(4.0)}; call(G.slits_3487, undefined, t201086, uint32_t(6)); });
return undefined;
}
// draw 119762
Value w13591(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80295 = c[0]; Value L2_80296 = c[1]; Value X_80297 = c[2]; 
const Value t201501 = listOf(({ const Value t201500[] = {P14_80295, L2_80296, X_80297, made(SHAPE(1897), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3483, undefined, t201500, uint32_t(4)); })); Value x_80298 = element(t201501, 0.0); Value y_80299 = element(t201501, 1.0);
(void)({ const Value t201502[] = {P14_80295, ({ const Value t201503[] = {Value((num(x_80298) * 0.56)), Value(0.0), Value((num(x_80298) * 0.5)), Value((num(y_80299) - 3.0))}; call(G.between4_3493, undefined, t201503, uint32_t(4)); }), Value(0.0), y_80299, Value(0.08)}; call(G.raise_3486, undefined, t201502, uint32_t(5)); });
(void)({ const Value t201504[] = {P14_80295, ({ const Value t201505[] = {Value((num(x_80298) * 0.56)), Value(0.0), Value((num(x_80298) * 0.5)), Value((num(y_80299) - 3.0))}; call(G.two5_3491, undefined, t201505, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t201504, uint32_t(3)); });
(void)({ const Value t201506[] = {P14_80295, Value((num(x_80298) * 0.34)), Value(14.0)}; call(G.jets_3490, undefined, t201506, uint32_t(3)); });
return undefined;
}
// skyJob 120093
Value w13623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80403 = c[0]; 
(void)({ const Value t201790 = made(SHAPE(1920), {get(q2_80403, NM(86), SITE(124640)), ({ const Value t201788 = get(self, NM(287), SITE(124641)); ({ const Value t201789[] = {q2_80403}; invoke(t201788, NM(2965), SITE(124642), t201789, uint32_t(1)); }); })}); set(self, NM(1804), t201790, SITE(124643)); t201790; });
return undefined;
}
// ball 121973
Value w13793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81421 = c[0]; Value y_81422 = c[1]; Value z_81423 = c[2]; Value r_81424 = c[3]; Value c2_81425 = c[4]; Value a2_81426 = c[5]; 
Value A3_81427 = get(self, NM(1353), SITE(126971)); Value e_81428 = get(A3_81427, NM(772), SITE(126972)); Value l_81429 = get(self, NM(100), SITE(126973));
if ((less(a2_81426, Value(0.012), 0) || ({ Value t204439 = add(get(self, NM(86), SITE(126974)), Value(54.0)); less(t204439, lengthOf(l_81429, SITE(126975)), 1); }))) {
return undefined;
}
(void)(x_81421 = Value(({ Value t204440 = x_81421; (num(t204440) - num(element(e_81428, 0.0))); })));
(void)(y_81422 = Value(({ Value t204441 = y_81422; (num(t204441) - num(element(e_81428, 1.0))); })));
(void)(z_81423 = Value(({ Value t204442 = z_81423; (num(t204442) - num(element(e_81428, 2.0))); })));
double deep4_81430 = ({ double t204445 = ({ Value t204443 = x_81421; (num(t204443) * num(element(get(A3_81427, NM(2226), SITE(126976)), 0.0))); }); (t204445 + ({ Value t204444 = z_81423; (num(t204444) * num(element(get(A3_81427, NM(2226), SITE(126977)), 2.0))); })); });
if ((deep4_81430 < 0.4)) {
return undefined;
}
(void)(a2_81426 = Value(({ Value t204447 = a2_81426; (num(t204447) * num(({ const Value t204446[] = {Value(((deep4_81430 - 0.6) / 2.4))}; call(G.clamp_25, undefined, t204446, uint32_t(1)); }))); })));
Value X_81431 = get(A3_81427, NM(1438), SITE(126978));
Value j_81432 = get(self, NM(86), SITE(126979));
for (Walk t204448(G.CORN_3590); t204448.next();) { const Value t204449 = listOf(t204448.now()); Value u_81433 = element(t204449, 0.0); Value v_81434 = element(t204449, 1.0);
{
(void)({ double t204453 = ({ const double t204451 = num(j_81432); j_81432 = Value((t204451 + 1.0)); t204451; }); ({ const Value t204452 = ({ Value t204450 = x_81421; add(t204450, Value(((num(element(X_81431, 0.0)) * num(u_81433)) * num(r_81424)))); }); put(l_81429, Value(t204453), t204452); t204452; }); });
(void)({ double t204457 = ({ const double t204455 = num(j_81432); j_81432 = Value((t204455 + 1.0)); t204455; }); ({ const Value t204456 = ({ Value t204454 = y_81422; add(t204454, Value((num(v_81434) * num(r_81424)))); }); put(l_81429, Value(t204457), t204456); t204456; }); });
(void)({ double t204461 = ({ const double t204459 = num(j_81432); j_81432 = Value((t204459 + 1.0)); t204459; }); ({ const Value t204460 = ({ Value t204458 = z_81423; add(t204458, Value(((num(element(X_81431, 2.0)) * num(u_81433)) * num(r_81424)))); }); put(l_81429, Value(t204461), t204460); t204460; }); });
(void)({ const Value t204463 = u_81433; put(l_81429, Value(({ const double t204462 = num(j_81432); j_81432 = Value((t204462 + 1.0)); t204462; })), t204463); t204463; });
(void)({ const Value t204465 = v_81434; put(l_81429, Value(({ const double t204464 = num(j_81432); j_81432 = Value((t204464 + 1.0)); t204464; })), t204465); t204465; });
(void)({ double t204468 = ({ const double t204466 = num(j_81432); j_81432 = Value((t204466 + 1.0)); t204466; }); ({ const double t204467 = (num(element(c2_81425, 0.0)) / 255.0); put(l_81429, Value(t204468), Value(t204467)); t204467; }); });
(void)({ double t204471 = ({ const double t204469 = num(j_81432); j_81432 = Value((t204469 + 1.0)); t204469; }); ({ const double t204470 = (num(element(c2_81425, 1.0)) / 255.0); put(l_81429, Value(t204471), Value(t204470)); t204470; }); });
(void)({ double t204474 = ({ const double t204472 = num(j_81432); j_81432 = Value((t204472 + 1.0)); t204472; }); ({ const double t204473 = (num(element(c2_81425, 2.0)) / 255.0); put(l_81429, Value(t204474), Value(t204473)); t204473; }); });
(void)({ double t204477 = ({ const double t204475 = num(j_81432); j_81432 = Value((t204475 + 1.0)); t204475; }); ({ const Value t204476 = a2_81426; put(l_81429, Value(t204477), t204476); t204476; }); });
}
}
(void)({ const Value t204478 = j_81432; set(self, NM(86), t204478, SITE(126980)); t204478; });
return undefined;
}
// h4 122003
double f13795(double q3_81461, Box* i_81451, Value seed2_81445) { 
double s2_81462 = (std::sin(({ double t204495 = ((num(add(i_81451->v, Value(1.0))) * 12.99) + (q3_81461 * 78.23)); (t204495 + (num(seed2_81445) * 3.7)); })) * 43758.5);
return (s2_81462 - std::floor(s2_81462));
}
// function 122440
Value w13838(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81604 = c.fn->held_()[0]; const Value st4_81570 = c.fn->held_()[1]; const Value s2_81573 = c.fn->held_()[2];   
return ({ const Value t205443 = get(self, NM(1387), SITE(127849)); ({ const Value t205444[] = {self, K_81604, st4_81570, s2_81573}; invoke(t205443, NM(83), SITE(127850), t205444, uint32_t(4)); }); });
}
// num 122889
Value w13897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81993 = c[0]; Value x_81994 = c[1]; Value y_81995 = c[2]; Value h4_81996 = c[3]; Value c2_81997 = c[4]; Value t206065 = c[5]; if (t206065.undef()) t206065 = G.DIN2_3609; Value st4_81998 = t206065; 
return Value((({ double t206068 = (num(h4_81996) * num(get(self, NM(3122), SITE(128425)))); (t206068 < (G.LEAST_3607 * 0.98)); }) ? 0.0 : ({ ({ const Value t206066 = self; ({ const Value t206067[] = {s2_81993, x_81994, y_81995, h4_81996, c2_81997, st4_81998}; invoke(t206066, NM(2432), SITE(128424), t206067, uint32_t(6)); }); }); (1.0); })));
}
// depth 123515
Value w13959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82270 = c[0]; Value c2_82271 = c[1]; 
Value g_82272 = ({ const Value t206622 = x_82270; ({ const Value t206623[] = {Value(0.0), Value(({ Value t206624 = get(c2_82271, NM(198), SITE(128937)); (num(t206624) - num(get(c2_82271, NM(97), SITE(128938)))); })), Value(0.0), Value(({ Value t206625 = get(c2_82271, NM(198), SITE(128939)); (num(t206625) - (num(get(c2_82271, NM(97), SITE(128940))) * 0.35)); }))}; invoke(t206622, NM(225), SITE(128941), t206623, uint32_t(4)); }); });
(void)({ const Value t206626 = g_82272; ({ const Value t206627[] = {Value(0.0), TX(12730)}; invoke(t206626, NM(226), SITE(128942), t206627, uint32_t(2)); }); });
(void)({ const Value t206628 = g_82272; ({ const Value t206629[] = {Value(1.0), TX(1427)}; invoke(t206628, NM(226), SITE(128943), t206629, uint32_t(2)); }); });
(void)({ const Value t206630 = g_82272; set(x_82270, NM(49), t206630, SITE(128944)); t206630; });
(void)({ const Value t206631 = x_82270; invoke(t206631, NM(132), SITE(128945), nullptr, uint32_t(0)); });
(void)({ const Value t206632 = x_82270; ({ const Value t206633[] = {get(c2_82271, NM(0), SITE(128946)), get(c2_82271, NM(198), SITE(128947)), get(c2_82271, NM(97), SITE(128948)), Value(0.0), Value(G.TAU55_3600)}; invoke(t206632, NM(146), SITE(128949), t206633, uint32_t(5)); }); });
(void)({ const Value t206634 = x_82270; invoke(t206634, NM(134), SITE(128950), nullptr, uint32_t(0)); });
return undefined;
}
// w 123533
double f13962(Value q2_82313, Value r_82286, Value kc_82289) { 
return ({ double t206761 = (num(r_82286) * num(q2_82313)); Jmax(t206761, (0.75 / num(kc_82289))); });
}
// crank5 125218
Value w14110(const Call& c) { (void)c;     Value D9_82967 = c[0]; Value b_82968 = c[1]; Value h4_82969 = c[2]; Value x_82970 = c[3]; Value y_82971 = c[4]; Value t209057 = c[5]; if (t209057.undef()) t209057 = TX(2336); Value col_82972 = t209057; 
(void)({ const Value t209058 = D9_82967; ({ const Value t209059[] = {({ const Value t209060 = D9_82967; ({ const Value t209061[] = {b_82968, h4_82969, Value(2.4)}; invoke(t209060, NM(40), SITE(130384), t209061, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t209058, NM(154), SITE(130385), t209059, uint32_t(4)); }); });
(void)({ const Value t209062 = D9_82967; ({ const Value t209063[] = {({ const Value t209064 = D9_82967; ({ const Value t209065[] = {b_82968, h4_82969, Value(2.4)}; invoke(t209064, NM(40), SITE(130386), t209065, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t209062, NM(306), SITE(130387), t209063, uint32_t(5)); }); });
(void)({ const Value t209066 = D9_82967; ({ const Value t209067[] = {listed({listed({b_82968, h4_82969}), listed({add(b_82968, x_82970), add(h4_82969, y_82971)})}), Value(1.7), col_82972, Value(1.0), Value(3.0)}; invoke(t209066, NM(156), SITE(130388), t209067, uint32_t(5)); }); });
(void)({ const Value t209068 = D9_82967; ({ const Value t209069[] = {({ const Value t209070 = D9_82967; ({ const Value t209071[] = {add(b_82968, x_82970), add(h4_82969, y_82971), Value(2.0)}; invoke(t209070, NM(40), SITE(130389), t209071, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t209068, NM(154), SITE(130390), t209069, uint32_t(4)); }); });
(void)({ const Value t209072 = D9_82967; ({ const Value t209073[] = {({ const Value t209074 = D9_82967; ({ const Value t209075[] = {add(b_82968, x_82970), add(h4_82969, y_82971), Value(2.0)}; invoke(t209074, NM(40), SITE(130391), t209075, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t209072, NM(306), SITE(130392), t209073, uint32_t(5)); }); });
return undefined;
}
// mix10 125762
Value w14160(const Call& c) { (void)c;     Value a2_83160 = c[0]; Value b_83161 = c[1]; Value t_83162 = c[2]; 
return ({ const Value t209715 = a2_83160; ({ const Value t209716[] = {Value(function(w14161, "", 2, {b_83161, t_83162}, 2))}; invoke(t209715, NM(41), SITE(130911), t209716, uint32_t(1)); }); });
}
// function 125873
Value w14173(const Call& c) { (void)c;     Value v_83230 = c[0]; 
return Value((num(v_83230) * 0.4));
}
// Pen 126084
Value w14199(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen4_3714;
}
// mix11 126143
Value w14256(const Call& c) { (void)c;     Value a2_83250 = c[0]; Value b_83251 = c[1]; Value u_83252 = c[2]; 
return add(a2_83250, Value(((num(b_83251) - num(a2_83250)) * num(u_83252))));
}
// p 126259
Value w14269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83295 = c[0]; Value f3_83296 = c[1]; Value t209992 = c[2]; if (t209992.undef()) t209992 = Value(1.0); Value s2_83297 = t209992; Value lw_83298 = c[3]; 
Value x_83299 = get(self, NM(0), SITE(131096));
(void)({ const Value t209993 = x_83299; invoke(t209993, NM(132), SITE(131097), nullptr, uint32_t(0)); });
(void)({ const Value t209994 = q2_83295; ({ const Value t209995[] = {Value(function(w14270, "", 2, {x_83299}, 2))}; invoke(t209994, NM(12), SITE(131098), t209995, uint32_t(1)); }); });
(void)({ const Value t209996 = x_83299; invoke(t209996, NM(137), SITE(131099), nullptr, uint32_t(0)); });
if (truthy(f3_83296)) {
{
(void)({ const Value t209997 = f3_83296; set(x_83299, NM(49), t209997, SITE(131100)); t209997; });
(void)({ const Value t209998 = x_83299; invoke(t209998, NM(134), SITE(131101), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209999 = self; ({ const Value t210000[] = {s2_83297, lw_83298}; invoke(t209999, NM(196), SITE(131102), t210000, uint32_t(2)); }); });
return undefined;
}
// function 126310
Value w14276(const Call& c) { (void)c;   const Value q2_83336 = c.fn->held_()[0];  const Value t210041 = listOf(c[0]); Value u_83337 = element(t210041, 0.0); Value v_83338 = element(t210041, 1.0); 
return ({ const Value t210042 = q2_83336; ({ const Value t210043[] = {u_83337, v_83338}; invoke(t210042, NM(226), SITE(131131), t210043, uint32_t(2)); }); });
}
// television 126757
Value w14321(const Call& c) { Globals& G = *now_; (void)c;     Value p_83506 = c[0]; Value s2_83507 = c[1]; 
(void)({ const Value t210556 = p_83506; ({ const Value t210557[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3424)}; invoke(t210556, NM(97), SITE(131417), t210557, uint32_t(5)); }); });
(void)({ const Value t210558 = p_83506; ({ const Value t210559[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t210560 = p_83506; ({ const Value t210561[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(13083)}), listed({Value(1.0), TX(13084)})}; invoke(t210560, NM(192), SITE(131418), t210561, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t210558, NM(97), SITE(131419), t210559, uint32_t(7)); }); });
(void)({ const Value t210562 = p_83506; ({ const Value t210563[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5179), Value(1.0), Value(0.04)}; invoke(t210562, NM(97), SITE(131420), t210563, uint32_t(7)); }); });
for (Walk t210564(listed({Value(0.37), Value(0.28)})); t210564.next();) { Value y_83508 = t210564.now();
{
(void)({ const Value t210565 = p_83506; ({ const Value t210566[] = {Value(0.53), y_83508, Value(0.026), TX(13085)}; invoke(t210565, NM(80), SITE(131421), t210566, uint32_t(4)); }); });
(void)({ const Value t210567 = p_83506; ({ const Value t210568[] = {listed({listed({Value(0.53), y_83508}), listed({Value(0.53), add(y_83508, Value(0.02))})}), G.BLACK21_3720, Value(0.008)}; invoke(t210567, NM(156), SITE(131422), t210568, uint32_t(3)); }); });
}
}
{ double n3_83509 = 0.0;
for (; (n3_83509 < 5.0); (n3_83509 = (n3_83509 + 1.0))) {
(void)({ const Value t210570 = p_83506; ({ const Value t210571[] = {listed({listed({Value(0.495), Value((0.1 + (n3_83509 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_83509 * 0.025)))})}), TX(3424), Value(0.008)}; invoke(t210570, NM(156), SITE(131423), t210571, uint32_t(3)); }); });
} }
for (Walk t210572(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t210572.next();) { Value e_83510 = t210572.now();
{
(void)({ const Value t210573 = p_83506; ({ const Value t210574[] = {listed({listed({Value(0.31), Value(0.47)}), e_83510}), TX(13086), Value(0.01)}; invoke(t210573, NM(156), SITE(131424), t210574, uint32_t(3)); }); });
(void)({ const Value t210575 = p_83506; ({ Arr* t210576 = array(4); spread(t210576, e_83510); t210576->push(Value(0.01)); t210576->push(TX(13086)); t210576->push(Value(0.0)); const Value t210576r = invoke(t210575, NM(80), SITE(131425), t210576->a, uint32_t(t210576->n)); keep(t210576); t210576r; }); });
}
}
if (truthy(get(s2_83507, NM(820), SITE(131426)))) {
{
(void)({ const Value t210577 = p_83506; ({ const Value t210578[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(13087), Value(0.02)}; invoke(t210577, NM(156), SITE(131427), t210578, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t210579 = p_83506; ({ const Value t210580[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w14322, "", 1, {s2_83507}, 2)), Value(0.035)}; invoke(t210579, NM(254), SITE(131428), t210580, uint32_t(6)); }); });
(void)({ const Value t210581 = p_83506; ({ const Value t210582[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(2419), Value(0.008)}; invoke(t210581, NM(156), SITE(131429), t210582, uint32_t(3)); }); });
return undefined;
}
// basket2 126873
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value p_83572 = c[0]; Value t210766 = c[1]; if (t210766.undef()) t210766 = Value(object()); Value s2_83573 = t210766; 
(void)({ const Value t210767 = p_83572; ({ const Value t210768[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t210767, NM(281), SITE(131528), t210768, uint32_t(3)); }); });
(void)({ const Value t210769 = p_83572; ({ const Value t210770[] = {TX(13121), ({ const Value t210771 = p_83572; ({ const Value t210772[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(13122)}), listed({Value(1.0), TX(13123)})}; invoke(t210771, NM(192), SITE(131529), t210772, uint32_t(6)); }); })}; invoke(t210769, NM(755), SITE(131530), t210770, uint32_t(2)); }); });
{ double n3_83574 = 0.0;
for (; (n3_83574 < 9.0); (n3_83574 = (n3_83574 + 1.0))) {
(void)({ const Value t210774 = p_83572; ({ const Value t210775[] = {listed({listed({Value((0.06 + (n3_83574 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_83574 * 0.078))), Value(0.15)})}), TX(13124), Value(0.01)}; invoke(t210774, NM(156), SITE(131531), t210775, uint32_t(3)); }); });
} }
(void)({ const Value t210776 = p_83572; ({ const Value t210777[] = {TX(13125), TX(13126), Value(0.0)}; invoke(t210776, NM(755), SITE(131532), t210777, uint32_t(3)); }); });
if (truthy(get(s2_83573, NM(204), SITE(131533)))) {
{
(void)({ const Value t210778 = p_83572; ({ const Value t210779[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD4_3717, Value(0.025)}; invoke(t210778, NM(156), SITE(131534), t210779, uint32_t(3)); }); });
(void)({ const Value t210780 = p_83572; ({ const Value t210781[] = {Value(0.68), Value(0.66), Value(function(w14338, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t210780, NM(404), SITE(131535), t210781, uint32_t(4)); }); });
(void)({ const Value t210782 = p_83572; ({ const Value t210783[] = {TX(7606), Value(0.68), Value(0.665), Value(0.085), TX(13127)}; invoke(t210782, NM(93), SITE(131536), t210783, uint32_t(5)); }); });
(void)({ const Value t210784 = p_83572; ({ const Value t210785[] = {TX(3565), Value(0.68), Value(0.575), Value(0.085), TX(13127)}; invoke(t210784, NM(93), SITE(131537), t210785, uint32_t(5)); }); });
}
}
if (truthy(get(s2_83573, NM(353), SITE(131538)))) {
{
(void)({ const Value t210786 = p_83572; ({ const Value t210787[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD4_3717, Value(0.025)}; invoke(t210786, NM(156), SITE(131539), t210787, uint32_t(3)); }); });
(void)({ const Value t210788 = p_83572; ({ const Value t210789[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(13069)}; invoke(t210788, NM(97), SITE(131540), t210789, uint32_t(5)); }); });
(void)({ const Value t210790 = p_83572; ({ const Value t210791[] = {element(get(s2_83573, NM(353), SITE(131541)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3395)}; invoke(t210790, NM(93), SITE(131542), t210791, uint32_t(5)); }); });
(void)({ const Value t210792 = p_83572; ({ const Value t210793[] = {element(get(s2_83573, NM(353), SITE(131543)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(3713)}; invoke(t210792, NM(93), SITE(131544), t210793, uint32_t(5)); }); });
}
}
return undefined;
}
// can 127854
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value o_83979 = c[0]; Value u_83980 = c[1]; 
(void)({ const Value t211621[] = {o_83979, Value(G.STAND2_3835), Value(3.0), Value(16.0), TX(1968), TX(900)}; call(G.pose2_3851, undefined, t211621, uint32_t(6)); });
(void)({ const Value t211622 = o_83979; const Value t211623 = Value(12.0); const Value t211624 = element(t211622, t211623); const Value t211625 = add(t211624, Value((0.04 * std::sin(((num(u_83980) * G.TAU60_3810) * 2.4))))); put(t211622, t211623, t211625); t211625; });
return undefined;
}
// walk2 128389
Value w14478(const Call& c) { (void)c;     Value x_84075 = c[0]; Value o_84076 = c[1]; 
return ({ Obj* t211921 = object(3); t211921->put(NM(886), TX(49)); t211921->put(NM(0), x_84075); copyInto(t211921, o_84076); Value{t211921}; });
}
// able 130910
Value w14647(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_3595, undefined, nullptr, uint32_t(0));
}
// warm12 130911
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value worker_85406 = c[0]; 
(void)({ const Value t215854 = G.GL2_3565; invoke(t215854, NM(483), SITE(135607), nullptr, uint32_t(0)); });
if (truthy(worker_85406)) {
(void)call(G.warm11_3512, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// saw 132096
Value w14801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2168), SITE(137454)))) {
return undefined;
}
Value c2_85913 = ({ Value t217564 = get(get(self, NM(3285), SITE(137455)), NM(1363), SITE(137456)); element(t217564, get(self, NM(78), SITE(137457))); }); Value car3_85914 = ({ const Value t217565 = self; invoke(t217565, NM(898), SITE(137458), nullptr, uint32_t(0)); });
(void)({ const Value t217566 = get(self, NM(2168), SITE(137459)); ({ const Value t217567[] = {car3_85914, get(car3_85914, NM(1750), SITE(137460)), get(car3_85914, NM(2159), SITE(137461)), get(({ Value t217568 = get(c2_85913, NM(1300), SITE(137462)); element(t217568, get(get(get(self, NM(3285), SITE(137463)), NM(3303), SITE(137464)), NM(1300), SITE(137465))); }), NM(1871), SITE(137466))}; invoke(t217566, NM(271), SITE(137467), t217567, uint32_t(4)); }); });
return undefined;
}
// function 133023
Value w14886(const Call& c) { (void)c;     Value r_86165 = c[0]; 
return ({ const Value t218728 = r_86165; invoke(t218728, NM(1221), SITE(138563), nullptr, uint32_t(0)); });
}
// mild 133309
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value e_86281 = c[0]; 
return ({ const Value t219139[] = {get(e_86281, NM(70), SITE(138975)), Value(11.0), Value(17.0)}; call(G.up3_3981, undefined, t219139, uint32_t(3)); });
}
// function 133387
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value e_86354 = c[0]; 
return Value((({ Value t219698 = ({ const Value t219695[] = {e_86354, TX(13520), TX(1760), TX(13521), TX(13522)}; call(G.at9_3983, undefined, t219695, uint32_t(5)); }); (num(t219698) * num(({ const Value t219696 = e_86354; ({ const Value t219697[] = {Value(0.0), Value(5.0)}; invoke(t219696, NM(350), SITE(139249), t219697, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133433
Value w15036(const Call& c) { Globals& G = *now_; (void)c;     Value e_86397 = c[0]; 
return Value((({ double t219959 = ({ Value t219956 = ({ const Value t219953[] = {e_86397, TX(13535), TX(162), TX(13536), TX(1879), TX(13537)}; call(G.at9_3983, undefined, t219953, uint32_t(6)); }); (num(t219956) * num(({ Value t219955 = ({ Value t219954 = get(e_86397, NM(3417), SITE(139380)); add(t219954, get(e_86397, NM(292), SITE(139381))); }); add(t219955, Value((0.2 * num(get(e_86397, NM(223), SITE(139382)))))); }))); }); (t219959 * num(({ const Value t219957 = e_86397; ({ const Value t219958[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t219957, NM(368), SITE(139383), t219958, uint32_t(3)); }); }))); }) * 1.1));
}
// function 133456
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value e_86417 = c[0]; 
return Value((({ double t220124 = ({ Value t220122 = ({ Value t220120 = ({ const Value t220116 = e_86417; ({ const Value t220117[] = {Value(1800.0)}; invoke(t220116, NM(173), SITE(139448), t220117, uint32_t(1)); }); }); add(t220120, Value((0.5 * num(({ const Value t220118 = e_86417; ({ const Value t220119[] = {TX(97)}; invoke(t220118, NM(6), SITE(139449), t220119, uint32_t(1)); }); }))))); }); (num(t220122) * num(({ const Value t220121[] = {e_86417}; call(G.work_3986, undefined, t220121, uint32_t(1)); }))); }); (t220124 * num(({ const Value t220123[] = {get(e_86417, NM(70), SITE(139450)), Value((-4.0)), Value(3.0)}; call(G.up3_3981, undefined, t220123, uint32_t(3)); }))); }) * 0.5));
}
// function 133488
Value w15087(const Call& c) { (void)c;     Value e_86448 = c[0]; 
return Value(({ double t220390 = ({ double t220389 = ({ Value t220386 = ({ const Value t220384 = e_86448; ({ const Value t220385[] = {TX(1708), TX(1654), TX(191)}; invoke(t220384, NM(6), SITE(139558), t220385, uint32_t(3)); }); }); (num(t220386) * num(get(e_86448, NM(292), SITE(139559)))); }); (t220389 * num(({ const Value t220387 = e_86448; ({ const Value t220388[] = {Value(345.0), Value(55.0)}; invoke(t220387, NM(368), SITE(139560), t220388, uint32_t(2)); }); }))); }); (t220390 * double(less(get(e_86448, NM(155), SITE(139561)), Value(1800.0), 0))); }));
}
// function 133493
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value e_86453 = c[0]; 
return Value(({ double t220441 = ({ Value t220438 = ({ const Value t220435 = e_86453; ({ const Value t220436[] = {TX(168), TX(13183)}; invoke(t220435, NM(6), SITE(139585), t220436, uint32_t(2)); }); }); (num(t220438) * num(({ const Value t220437[] = {e_86453, Value(18.6), Value(21.0)}; call(G.hours_3984, undefined, t220437, uint32_t(3)); }))); }); (t220441 * num(({ const Value t220439 = e_86453; ({ const Value t220440[] = {Value(186.0), Value(236.0)}; invoke(t220439, NM(368), SITE(139586), t220440, uint32_t(2)); }); }))); }));
}
// function 133498
Value w15096(const Call& c) { (void)c;     Value e_86457 = c[0]; 
return Value(((equal(get(e_86457, NM(392), SITE(139594)), TX(138)) || equal(get(e_86457, NM(392), SITE(139595)), TX(1394))) ? 0.35 : 0.0));
}
// function 133540
Value w15129(const Call& c) { (void)c;     Value e_86493 = c[0]; 
return Value(1.0);
}
// function 133607
Value w15147(const Call& c) { (void)c;     Value e_86516 = c[0]; 
return Value((({ double t220614 = ({ Value t220611 = ({ const Value t220607 = e_86516; ({ const Value t220608[] = {TX(1708), TX(1654), TX(97), TX(13498)}; invoke(t220607, NM(6), SITE(139670), t220608, uint32_t(4)); }); }); (num(t220611) * num(({ const Value t220609 = e_86516; ({ const Value t220610[] = {Value((-3.0)), Value(3.0)}; invoke(t220609, NM(350), SITE(139671), t220610, uint32_t(2)); }); }))); }); (t220614 * num(({ const Value t220612 = e_86516; ({ const Value t220613[] = {Value(60.0), Value(190.0)}; invoke(t220612, NM(368), SITE(139672), t220613, uint32_t(2)); }); }))); }) * 1.3));
}
// function 133717
Value w15250(const Call& c) { (void)c;     Value e_86619 = c[0]; 
return Value((({ Value t221339 = ({ const Value t221335 = e_86619; ({ const Value t221336[] = {TX(185)}; invoke(t221335, NM(6), SITE(140070), t221336, uint32_t(1)); }); }); (num(t221339) * num(({ const Value t221337 = e_86619; ({ const Value t221338[] = {Value((-3.0)), Value(1.0)}; invoke(t221337, NM(350), SITE(140071), t221338, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133723
Value w15256(const Call& c) { (void)c;     Value e_86625 = c[0]; 
return Value(({ double t221379 = ({ Value t221376 = ({ const Value t221372 = e_86625; ({ const Value t221373[] = {TX(1904), TX(97), TX(13515)}; invoke(t221372, NM(6), SITE(140085), t221373, uint32_t(3)); }); }); (num(t221376) * num(({ const Value t221374 = e_86625; ({ const Value t221375[] = {Value((-3.0)), Value(2.0)}; invoke(t221374, NM(350), SITE(140086), t221375, uint32_t(2)); }); }))); }); (t221379 * num(add(Value(0.3), ({ const Value t221377 = e_86625; ({ const Value t221378[] = {Value(35.0), Value(230.0)}; invoke(t221377, NM(368), SITE(140087), t221378, uint32_t(2)); }); })))); }));
}
// function 133728
Value w15261(const Call& c) { (void)c;     Value e_86630 = c[0]; 
return Value(({ double t221413 = ({ double t221411 = ({ Value t221408 = ({ Value t221405 = ({ Value t221403 = get(e_86630, NM(292), SITE(140103)); add(t221403, Value((0.5 * num(get(e_86630, NM(3417), SITE(140104)))))); }); add(t221405, Value((truthy(({ const Value t221404 = get(e_86630, NM(1290), SITE(140106)); truthy(t221404) ? t221404 : Value(less(get(e_86630, NM(69), SITE(140107)), Value(0.1), 1)); })) ? (0.5 * num(get(e_86630, NM(223), SITE(140105)))) : 0.0))); }); (num(t221408) * num(({ const Value t221406 = e_86630; ({ const Value t221407[] = {TX(13515), TX(1904)}; invoke(t221406, NM(6), SITE(140108), t221407, uint32_t(2)); }); }))); }); (t221411 * num(({ const Value t221409 = e_86630; ({ const Value t221410[] = {Value(80.0), Value(265.0)}; invoke(t221409, NM(368), SITE(140109), t221410, uint32_t(2)); }); }))); }); (t221413 * (truthy(({ const Value t221412 = get(e_86630, NM(1290), SITE(140110)); truthy(t221412) ? t221412 : Value(less(get(e_86630, NM(69), SITE(140111)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 133732
Value w15263(const Call& c) { (void)c;     Value e_86632 = c[0]; 
return Value(({ double t221429 = ({ double t221428 = ({ Value t221425 = ({ const Value t221421 = e_86632; ({ const Value t221422[] = {Value(75.0), Value(195.0)}; invoke(t221421, NM(368), SITE(140116), t221422, uint32_t(2)); }); }); (num(t221425) * num(({ const Value t221423 = e_86632; ({ const Value t221424[] = {Value((-3.0)), Value(3.0)}; invoke(t221423, NM(350), SITE(140117), t221424, uint32_t(2)); }); }))); }); (t221428 * num(({ const Value t221426 = e_86632; ({ const Value t221427[] = {TX(1708), TX(1654), TX(13498), TX(191)}; invoke(t221426, NM(6), SITE(140118), t221427, uint32_t(4)); }); }))); }); (t221429 * (truthy(get(e_86632, NM(2881), SITE(140119))) ? 0.5 : 1.0)); }));
}
// function 133989
Value w15318(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_86757 = c.fn->held_()[0]; const Value b_86759 = c.fn->held_()[1];  Value i_86771 = c[0]; 
return Value((({ Value t222112 = get(i_86771, NM(140), SITE(140660)); equal(t222112, get(m3_86757, NM(794), SITE(140661))); }) && ({ double t222115 = ({ double t222114 = ({ Value t222113 = get(i_86771, NM(81), SITE(140662)); (num(t222113) - num(get(self, NM(1680), SITE(140663)))); }); Jhypot(t222114, num(get(i_86771, NM(74), SITE(140664)))); }); (t222115 < (num(b_86759) * 1.3)); })));
}
// dogs 134113
Value w15337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_86833 = c[0]; Value chance_86834 = c[1]; Value t222337 = c[2]; if (t222337.undef()) t222337 = Value(1.0); Value most_86835 = t222337; 
if (truthy(({ const Value t222339 = get(get(self, NM(586), SITE(140890)), NM(427), SITE(140891)); truthy(t222339) ? t222339 : Value(less(({ const Value t222338 = self; invoke(t222338, NM(1274), SITE(140892), nullptr, uint32_t(0)); }), chance_86834, 1)); }))) {
return undefined;
}
Value v_86836 = ({ const Value t222340 = listed({TX(495), TX(13566), TX(13567), TX(13568)}); ({ const Value t222341[] = {Value(function(w15338, "", 1, {self}, 2))}; invoke(t222340, NM(326), SITE(140893), t222341, uint32_t(1)); }); });
if (((!truthy(v_86836) || !truthy(lengthOf(({ const Value t222342 = self; ({ const Value t222343[] = {v_86836}; invoke(t222342, NM(3440), SITE(140894), t222343, uint32_t(1)); }); }), SITE(140895)))) || !truthy(({ const Value t222348 = ({ const Value t222344 = self; ({ const Value t222345[] = {Value(1500.0)}; invoke(t222344, NM(420), SITE(140896), t222345, uint32_t(1)); }); }); truthy(t222348) ? t222348 : ({ const Value t222346 = get(self, NM(757), SITE(140897)); ({ const Value t222347[] = {Value(function(w15339, "", 1, {v_86836}, 2))}; invoke(t222346, NM(8), SITE(140898), t222347, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L2_86837 = ({ const Value t222349 = get(self, NM(757), SITE(140899)); ({ const Value t222350[] = {Value(function(w15340, "", 1, {v_86836}, 2))}; invoke(t222349, NM(4), SITE(140900), t222350, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86837, SITE(140901)))) {
(void)(L2_86837 = listed({({ const Value t222351 = self; ({ const Value t222352[] = {v_86836}; invoke(t222351, NM(42), SITE(140902), t222352, uint32_t(1)); }); })}));
}
for (Walk t222353(({ const Value t222354 = L2_86837; ({ const Value t222355[] = {Value(0.0), most_86835}; invoke(t222354, NM(187), SITE(140903), t222355, uint32_t(2)); }); })); t222353.next();) { Value r_86841 = t222353.now();
{
(void)({ const double t222357 = (2.0 + double(i32((3.0 * num(({ const Value t222356 = self; invoke(t222356, NM(1274), SITE(140904), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_86841, NM(86), Value(t222357), SITE(140905)); t222357; });
(void)({ const Value t222360 = ({ Value t222359 = get(self, NM(93), SITE(140906)); add(t222359, Value((num(wait_86833) * (0.7 + (0.8 * num(({ const Value t222358 = self; invoke(t222358, NM(1274), SITE(140907), nullptr, uint32_t(0)); }))))))); }); set(r_86841, NM(469), t222360, SITE(140908)); t222360; });
}
}
(void)({ const Value t222361 = null; put(get(self, NM(3424), SITE(140909)), v_86836, t222361); t222361; });
return undefined;
}
// function 134357
Value w15367(const Call& c) { (void)c;   const Value i_86961 = c.fn->held_()[0]; const Value T4_86962 = c.fn->held_()[1];  Value q3_86976 = c[0]; 
return Value(((equal(get(q3_86976, NM(140), SITE(141372)), TX(13596)) && ({ double t222829 = std::fabs(({ Value t222828 = get(q3_86976, NM(81), SITE(141373)); (num(t222828) - num(get(i_86961, NM(81), SITE(141374)))); })); (t222829 < (num(get(T4_86962, NM(142), SITE(141375))) / 2.0)); })) && ({ Value t222830 = get(q3_86976, NM(74), SITE(141376)); less(t222830, Value((num(get(i_86961, NM(74), SITE(141377))) - 60.0)), 1); })));
}
// function 134471
Value w15376(const Call& c) { (void)c;     Value v_86992 = c[0]; 
return made(SHAPE(2116), {get(get(v_86992, NM(571), SITE(141424)), NM(141), SITE(141425)), get(get(v_86992, NM(571), SITE(141426)), NM(3445), SITE(141427))});
}
// function 134836
Value w15414(const Call& c) { (void)c;   const Value H5_87141 = c.fn->held_()[0];  Value k2_87154 = c[0]; 
return element(element(H5_87141, k2_87154), 0.0);
}
// function 135882
Value w15542(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_87638 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_87647 = c[0]; 
return Value(!truthy(element(({ Value t225073 = get(self, NM(141), SITE(143477)); element(t225073, who4_87638->v); }), c2_87647)));
}
// room 136306
Value w15599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87836 = c[0]; Value w_87837 = c[1]; Value h4_87838 = c[2]; 
const Value t225590 = get(self, NM(141), SITE(144053)); needObject(t225590); Value k_87839 = get(t225590, NM(107), SITE(144054)); Value X_87840 = get(t225590, NM(76), SITE(144055)); Value g_87841 = get(get(self, NM(141), SITE(144056)), NM(33), SITE(144057)); Value A3_87842 = ({ Value t225591 = G.ART_1119; element(t225591, get(self, NM(78), SITE(144058))); }); bool plane2_87843 = equal(get(get(self, NM(2108), SITE(144059)), NM(9), SITE(144060)), TX(7993)); Value W6_87844 = get(self, NM(508), SITE(144061)); Value B8_87845 = get(self, NM(799), SITE(144062)); double top2_87846 = Jmax(8.0, (num(h4_87838) * 0.055)); Value box10_87847 = Value(function(w15600, "box10", 5, {x_87836}, 2)); Value foot7_87848 = Value(function(w15601, "foot7", 3, {x_87836, k_87839}, 2));
Value G14_87849 = ({ const Value t225592 = x_87836; ({ const Value t225593[] = {Value(0.0), Value(top2_87846), Value(0.0), W6_87844}; invoke(t225592, NM(225), SITE(144063), t225593, uint32_t(4)); }); });
(void)({ const Value t225594 = G14_87849; ({ const Value t225595[] = {Value(0.0), TX(1450)}; invoke(t225594, NM(226), SITE(144064), t225595, uint32_t(2)); }); });
(void)({ const Value t225596 = G14_87849; ({ const Value t225597[] = {Value(0.22), TX(13635)}; invoke(t225596, NM(226), SITE(144065), t225597, uint32_t(2)); }); });
(void)({ const Value t225598 = G14_87849; ({ const Value t225599[] = {Value(1.0), TX(13636)}; invoke(t225598, NM(226), SITE(144066), t225599, uint32_t(2)); }); });
(void)({ const Value t225600 = G14_87849; set(x_87836, NM(49), t225600, SITE(144067)); t225600; });
(void)({ const Value t225601 = x_87836; ({ const Value t225602[] = {Value(0.0), Value(0.0), w_87837, W6_87844}; invoke(t225601, NM(235), SITE(144068), t225602, uint32_t(4)); }); });
(void)({ const Value t225603 = TX(13637); set(x_87836, NM(49), t225603, SITE(144069)); t225603; });
double P14_87850 = (2.1 * num(k_87839));
{ double q3_87870 = Jmod(({ Value t225606 = ({ const Value t225605[] = {get(A3_87842, NM(509), SITE(144070))}; call(X_87840, undefined, t225605, uint32_t(1)); }); (num(t225606) - (0.9 * num(k_87839))); }), P14_87850);
for (; less(Value(q3_87870), w_87837, 0); (void)(q3_87870 = (q3_87870 + P14_87850))) {
(void)({ const Value t225607 = x_87836; ({ const Value t225608[] = {Value(q3_87870), Value(top2_87846), Value(1.0), Value((num(W6_87844) - top2_87846))}; invoke(t225607, NM(235), SITE(144071), t225608, uint32_t(4)); }); });
} }
(void)({ const Value t225609 = TX(13638); set(x_87836, NM(49), t225609, SITE(144072)); t225609; });
(void)({ const Value t225610 = x_87836; ({ const Value t225611[] = {Value(0.0), Value((num(W6_87844) - (2.1 * num(k_87839)))), w_87837, Value(1.0)}; invoke(t225610, NM(235), SITE(144073), t225611, uint32_t(4)); }); });
(void)({ const Value t225612 = TX(3627); set(x_87836, NM(49), t225612, SITE(144074)); t225612; });
(void)({ const Value t225613 = x_87836; ({ const Value t225614[] = {Value(0.0), Value((num(W6_87844) - (0.32 * num(k_87839)))), w_87837, Value((0.32 * num(k_87839)))}; invoke(t225613, NM(235), SITE(144075), t225614, uint32_t(4)); }); });
(void)({ const Value t225615 = G.RED17_4060; set(x_87836, NM(49), t225615, SITE(144076)); t225615; });
(void)({ const Value t225616 = x_87836; ({ const Value t225617[] = {Value(0.0), Value((num(W6_87844) - (0.34 * num(k_87839)))), w_87837, Value(Jmax(1.0, (0.025 * num(k_87839))))}; invoke(t225616, NM(235), SITE(144077), t225617, uint32_t(4)); }); });
(void)({ const Value t225618 = TX(13639); set(x_87836, NM(49), t225618, SITE(144078)); t225618; });
(void)({ const Value t225619 = x_87836; ({ const Value t225620[] = {Value(0.0), Value(0.0), w_87837, Value(top2_87846)}; invoke(t225619, NM(235), SITE(144079), t225620, uint32_t(4)); }); });
(void)({ const Value t225621 = TX(13640); set(x_87836, NM(49), t225621, SITE(144080)); t225621; });
(void)({ const Value t225622 = x_87836; ({ const Value t225623[] = {Value(0.0), Value((top2_87846 - 1.0)), w_87837, Value(1.0)}; invoke(t225622, NM(235), SITE(144081), t225623, uint32_t(4)); }); });
(void)(G14_87849 = ({ const Value t225624 = x_87836; ({ const Value t225625[] = {Value(0.0), W6_87844, Value(0.0), g_87841}; invoke(t225624, NM(225), SITE(144082), t225625, uint32_t(4)); }); }));
(void)({ const Value t225626 = G14_87849; ({ const Value t225627[] = {Value(0.0), TX(3607)}; invoke(t225626, NM(226), SITE(144083), t225627, uint32_t(2)); }); });
(void)({ const Value t225628 = G14_87849; ({ const Value t225629[] = {Value(1.0), TX(1538)}; invoke(t225628, NM(226), SITE(144084), t225629, uint32_t(2)); }); });
(void)({ const Value t225630 = G14_87849; set(x_87836, NM(49), t225630, SITE(144085)); t225630; });
(void)({ const Value t225631 = x_87836; ({ const Value t225632[] = {Value(0.0), W6_87844, w_87837, Value((num(g_87841) - num(W6_87844)))}; invoke(t225631, NM(235), SITE(144086), t225632, uint32_t(4)); }); });
for (Walk t225633(listed({Value(0.17), Value(0.5), Value(0.83)})); t225633.next();) { Value f3_87871 = t225633.now();
{
double L2_87872 = (num(w_87837) * num(f3_87871)); double l_87873 = Jmin(130.0, (num(w_87837) * 0.2));
(void)({ double t225634 = (num(h4_87838) * 0.3); f1825(x_87836, Value(L2_87872), Value((top2_87846 + 4.0)), Value((l_87873 * 0.95)), Value(t225634), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t225635 = (num(h4_87838) * 0.28); f1825(x_87836, Value(L2_87872), W6_87844, Value((l_87873 * 0.8)), Value(t225635), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t225636 = TX(13641); set(x_87836, NM(49), t225636, SITE(144087)); t225636; });
(void)({ const Value t225637 = x_87836; ({ const Value t225638[] = {Value((L2_87872 - (l_87873 / 2.0))), Value((top2_87846 - 3.0)), Value(l_87873), Value(3.0)}; invoke(t225637, NM(235), SITE(144088), t225638, uint32_t(4)); }); });
(void)({ const Value t225639 = TX(4266); set(x_87836, NM(49), t225639, SITE(144089)); t225639; });
(void)({ const Value t225640 = x_87836; ({ const Value t225641[] = {Value((L2_87872 - (l_87873 * 0.45))), add(W6_87844, Value(((num(g_87841) - num(W6_87844)) * 0.45))), Value((l_87873 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_87839))))}; invoke(t225640, NM(235), SITE(144090), t225641, uint32_t(4)); }); });
}
}
Box* q2_87851 = box(Value((0.16 * num(k_87839))));
bool door4_87852 = ((num(get(self, NM(3519), SITE(144091))) * 0.47) > 1.5);
if (door4_87852) {
{
(void)({ Value t225642 = q2_87851->v; double t225643 = (num(W6_87844) - (2.15 * num(k_87839))); double t225644 = (1.05 * num(k_87839)); f15600(t225642, Value(t225643), Value(t225644), Value((2.15 * num(k_87839))), TX(13642), TX(13643), Value(1.4), undefined, x_87836); });
(void)({ const Value t225645 = TX(13259); set(x_87836, NM(131), t225645, SITE(144092)); t225645; });
(void)({ const double t225646 = (0.1 * num(k_87839)); set(x_87836, NM(135), Value(t225646), SITE(144093)); t225646; });
(void)({ const Value t225647 = x_87836; invoke(t225647, NM(132), SITE(144094), nullptr, uint32_t(0)); });
(void)({ const Value t225648 = x_87836; ({ const Value t225649[] = {({ Value t225650 = q2_87851->v; add(t225650, Value((0.22 * num(k_87839)))); }), Value((num(W6_87844) - (1.95 * num(k_87839))))}; invoke(t225648, NM(139), SITE(144095), t225649, uint32_t(2)); }); });
(void)({ const Value t225651 = x_87836; ({ const Value t225652[] = {({ Value t225653 = q2_87851->v; add(t225653, Value((0.62 * num(k_87839)))); }), Value((num(W6_87844) - (0.3 * num(k_87839))))}; invoke(t225651, NM(138), SITE(144096), t225652, uint32_t(2)); }); });
(void)({ const Value t225654 = x_87836; invoke(t225654, NM(136), SITE(144097), nullptr, uint32_t(0)); });
(void)({ Value t225656 = ({ Value t225655 = q2_87851->v; add(t225655, Value((0.9 * num(k_87839)))); }); double t225657 = (num(W6_87844) - (1.15 * num(k_87839))); double t225658 = (0.05 * num(k_87839)); double t225659 = (0.34 * num(k_87839)); f15600(t225656, Value(t225657), Value(t225658), Value(t225659), G.DARK9_4059, null, undefined, undefined, x_87836); });
(void)(q2_87851->v = ({ Value t225660 = q2_87851->v; add(t225660, Value((1.35 * num(k_87839)))); }));
}
}
{
double cw_87874 = (0.98 * num(k_87839)); double ch2_87875 = (1.5 * num(k_87839)); double y_87876 = ({ double t225661 = (num(B8_87845) - ch2_87875); (t225661 - (0.1 * num(k_87839))); });
(void)f15601(add(q2_87851->v, Value((cw_87874 / 2.0))), B8_87845, Value((cw_87874 * 0.62)), undefined, x_87836, k_87839);
(void)(G14_87849 = ({ const Value t225662 = x_87836; ({ const Value t225663[] = {q2_87851->v, Value(0.0), add(q2_87851->v, Value(cw_87874)), Value(0.0)}; invoke(t225662, NM(225), SITE(144098), t225663, uint32_t(4)); }); }));
(void)({ const Value t225664 = G14_87849; ({ const Value t225665[] = {Value(0.0), TX(13169)}; invoke(t225664, NM(226), SITE(144099), t225665, uint32_t(2)); }); });
(void)({ const Value t225666 = G14_87849; ({ const Value t225667[] = {Value(0.35), TX(3609)}; invoke(t225666, NM(226), SITE(144100), t225667, uint32_t(2)); }); });
(void)({ const Value t225668 = G14_87849; ({ const Value t225669[] = {Value(1.0), TX(13169)}; invoke(t225668, NM(226), SITE(144101), t225669, uint32_t(2)); }); });
(void)({ Value t225670 = q2_87851->v; Value t225671 = G14_87849; f15600(t225670, Value(y_87876), Value(cw_87874), Value(ch2_87875), t225671, G.INK8_4055, Value(1.1), Value(2.0), x_87836); });
double Y_87877 = (y_87876 + (0.07 * num(k_87839)));
for (Walk t225672(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t225672.next();) { Value d_87879 = t225672.now();
{
(void)({ Value t225674 = ({ Value t225673 = q2_87851->v; add(t225673, Value((0.06 * num(k_87839)))); }); double t225675 = Y_87877; double t225676 = (cw_87874 - (0.12 * num(k_87839))); f15600(t225674, Value(t225675), Value(t225676), Value(((num(d_87879) * num(k_87839)) - 1.0)), TX(13644), TX(13645), Value(0.7), Value(0.8), x_87836); });
(void)({ const Value t225677 = TX(3469); set(x_87836, NM(49), t225677, SITE(144102)); t225677; });
(void)({ const Value t225678 = x_87836; ({ const Value t225679[] = {({ Value t225680 = q2_87851->v; add(t225680, Value((0.27 * num(k_87839)))); }), Value(({ double t225681 = Y_87877; (t225681 + Jmax(1.0, (0.025 * num(k_87839)))); })), Value((cw_87874 - (0.54 * num(k_87839)))), Value(Jmax(1.0, (0.03 * num(k_87839))))}; invoke(t225678, NM(235), SITE(144103), t225679, uint32_t(4)); }); });
(void)(Y_87877 = ({ double t225683 = Y_87877; (t225683 + ({ double t225682 = (num(d_87879) * num(k_87839)); (t225682 + (0.02 * num(k_87839))); })); }));
}
}
(void)({ const Value t225684 = G.INK8_4055; set(x_87836, NM(49), t225684, SITE(144104)); t225684; });
for (Walk t225685(listed({Value(0.14), Value(0.84)})); t225685.next();) { Value e_87880 = t225685.now();
{
(void)({ const Value t225686 = x_87836; invoke(t225686, NM(132), SITE(144105), nullptr, uint32_t(0)); });
(void)({ const Value t225687 = x_87836; ({ const Value t225688[] = {({ Value t225689 = q2_87851->v; add(t225689, Value((num(e_87880) * num(k_87839)))); }), Value((num(B8_87845) - (0.05 * num(k_87839)))), Value((0.055 * num(k_87839))), Value(0.0), Value(G.TAU63_4053)}; invoke(t225687, NM(146), SITE(144106), t225688, uint32_t(5)); }); });
(void)({ const Value t225690 = x_87836; invoke(t225690, NM(134), SITE(144107), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225691 = listed({q2_87851->v, Value(y_87876), Value(cw_87874)}); set(self, NM(2041), t225691, SITE(144108)); t225691; });
(void)({ Value t225695 = get(self, NM(2108), SITE(144110)); ({ const double t225694 = (({ Value t225693 = ({ Value t225692 = add(q2_87851->v, Value(cw_87874)); add(t225692, Value((0.12 * num(k_87839)))); }); (num(t225693) - num(get(self, NM(1027), SITE(144109)))); }) / num(k_87839)); set(t225695, NM(2928), Value(t225694), SITE(144111)); t225694; }); });
(void)({ const Value t225698 = listed({add(q2_87851->v, Value((cw_87874 / 2.0))), Value(({ double t225696 = (top2_87846 + (0.3 * num(k_87839))); Jmax(t225696, (y_87876 - (0.62 * num(k_87839)))); })), Value((({ double t225697 = (y_87876 - (0.62 * num(k_87839))); (t225697 > (top2_87846 + (0.27 * num(k_87839)))); }) ? (0.2 * num(k_87839)) : 0.0))}); set(self, NM(1921), t225698, SITE(144112)); t225698; });

(void)({ Value t225700 = ({ Value t225699 = q2_87851->v; add(t225699, Value((0.05 * num(k_87839)))); }); double t225701 = (y_87876 - (0.34 * num(k_87839))); double t225702 = (0.29 * num(k_87839)); double t225703 = (0.34 * num(k_87839)); f15600(t225700, Value(t225701), Value(t225702), Value(t225703), TX(3621), G.INK8_4055, Value(0.8), Value(1.5), x_87836); });
(void)({ const Value t225704 = G.DARK9_4059; set(x_87836, NM(49), t225704, SITE(144113)); t225704; });
(void)({ const Value t225705 = x_87836; ({ const Value t225706[] = {({ Value t225707 = q2_87851->v; add(t225707, Value((0.09 * num(k_87839)))); }), Value((y_87876 - (0.3 * num(k_87839)))), Value((0.21 * num(k_87839))), Value((0.07 * num(k_87839)))}; invoke(t225705, NM(235), SITE(144114), t225706, uint32_t(4)); }); });
(void)({ const Value t225708 = x_87836; ({ const Value t225709[] = {({ Value t225710 = q2_87851->v; add(t225710, Value((0.1 * num(k_87839)))); }), Value((y_87876 - (0.17 * num(k_87839)))), Value((0.19 * num(k_87839))), Value((0.13 * num(k_87839)))}; invoke(t225708, NM(235), SITE(144115), t225709, uint32_t(4)); }); });
(void)f15602(0.155, TX(2519), box10_87847, q2_87851, k_87839, y_87876, x_87836);
(void)f15602(0.385, TX(2519), box10_87847, q2_87851, k_87839, y_87876, x_87836);
(void)f15602(0.48, TX(2519), box10_87847, q2_87851, k_87839, y_87876, x_87836);
(void)f15602(0.585, G.RED17_4060, box10_87847, q2_87851, k_87839, y_87876, x_87836);
{
double a2_87883 = num(({ Value t225711 = q2_87851->v; add(t225711, Value((0.69 * num(k_87839)))); })); double b_87884 = (y_87876 - (0.17 * num(k_87839))); double c2_87885 = (0.27 * num(k_87839)); double d_87886 = (0.17 * num(k_87839));
(void)({ const Value t225712 = G.INK8_4055; set(x_87836, NM(131), t225712, SITE(144116)); t225712; });
(void)({ const double t225713 = Jmax(0.9, (0.02 * num(k_87839))); set(x_87836, NM(135), Value(t225713), SITE(144117)); t225713; });
(void)({ const Value t225714 = x_87836; invoke(t225714, NM(132), SITE(144118), nullptr, uint32_t(0)); });
(void)({ const Value t225715 = x_87836; ({ const Value t225716[] = {Value((a2_87883 + (0.04 * num(k_87839)))), Value(b_87884)}; invoke(t225715, NM(139), SITE(144119), t225716, uint32_t(2)); }); });
(void)({ const Value t225717 = x_87836; ({ const Value t225718[] = {Value((a2_87883 + (0.04 * num(k_87839)))), Value((b_87884 - (0.045 * num(k_87839))))}; invoke(t225717, NM(138), SITE(144120), t225718, uint32_t(2)); }); });
(void)({ const Value t225719 = x_87836; ({ const Value t225720[] = {Value(((a2_87883 + c2_87885) - (0.04 * num(k_87839)))), Value((b_87884 - (0.045 * num(k_87839))))}; invoke(t225719, NM(138), SITE(144121), t225720, uint32_t(2)); }); });
(void)({ const Value t225721 = x_87836; ({ const Value t225722[] = {Value(((a2_87883 + c2_87885) - (0.04 * num(k_87839)))), Value(b_87884)}; invoke(t225721, NM(138), SITE(144122), t225722, uint32_t(2)); }); });
(void)({ const Value t225723 = x_87836; invoke(t225723, NM(136), SITE(144123), nullptr, uint32_t(0)); });
(void)({ const double t225724 = Jmax(0.6, (0.008 * num(k_87839))); set(x_87836, NM(135), Value(t225724), SITE(144124)); t225724; });
(void)({ const Value t225725 = TX(13095); set(x_87836, NM(131), t225725, SITE(144125)); t225725; });
(void)({ const Value t225726 = x_87836; invoke(t225726, NM(132), SITE(144126), nullptr, uint32_t(0)); });
(void)({ const Value t225727 = x_87836; ({ const Value t225728[] = {Value(((a2_87883 + c2_87885) - (0.02 * num(k_87839)))), Value(b_87884)}; invoke(t225727, NM(139), SITE(144127), t225728, uint32_t(2)); }); });
(void)({ const Value t225729 = x_87836; ({ const Value t225730[] = {Value(((a2_87883 + c2_87885) + (0.1 * num(k_87839)))), Value((b_87884 - (0.34 * num(k_87839))))}; invoke(t225729, NM(138), SITE(144128), t225730, uint32_t(2)); }); });
(void)({ const Value t225731 = x_87836; invoke(t225731, NM(136), SITE(144129), nullptr, uint32_t(0)); });
(void)f15600(Value(a2_87883), Value(b_87884), Value(c2_87885), Value(d_87886), TX(13646), G.INK8_4055, Value(0.8), Value(1.5), x_87836);
(void)({ const Value t225732 = TX(13647); set(x_87836, NM(49), t225732, SITE(144130)); t225732; });
(void)({ const Value t225733 = x_87836; invoke(t225733, NM(132), SITE(144131), nullptr, uint32_t(0)); });
(void)({ const Value t225734 = x_87836; ({ const Value t225735[] = {Value((a2_87883 + (d_87886 * 0.5))), Value((b_87884 + (d_87886 * 0.52))), Value((d_87886 * 0.37)), Value(0.0), Value(G.TAU63_4053)}; invoke(t225734, NM(146), SITE(144132), t225735, uint32_t(5)); }); });
(void)({ const Value t225736 = x_87836; invoke(t225736, NM(134), SITE(144133), nullptr, uint32_t(0)); });
if (less(k_87839, Value(34.0), 1)) {
{
(void)({ const Value t225737 = TX(1526); set(x_87836, NM(131), t225737, SITE(144134)); t225737; });
(void)({ const double t225738 = 0.5; set(x_87836, NM(135), Value(t225738), SITE(144135)); t225738; });
for (Walk t225739(listed({Value(0.14), Value(0.26)})); t225739.next();) { Value r_87887 = t225739.now();
{
(void)({ const Value t225740 = x_87836; invoke(t225740, NM(132), SITE(144136), nullptr, uint32_t(0)); });
(void)({ const Value t225741 = x_87836; ({ const Value t225742[] = {Value((a2_87883 + (d_87886 * 0.5))), Value((b_87884 + (d_87886 * 0.52))), Value((d_87886 * num(r_87887))), Value(0.0), Value(G.TAU63_4053)}; invoke(t225741, NM(146), SITE(144137), t225742, uint32_t(5)); }); });
(void)({ const Value t225743 = x_87836; invoke(t225743, NM(136), SITE(144138), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t225744 = TX(13648); set(x_87836, NM(49), t225744, SITE(144139)); t225744; });
(void)({ const Value t225745 = x_87836; ({ const Value t225746[] = {Value((a2_87883 + (d_87886 * 0.98))), Value((b_87884 + (d_87886 * 0.2))), Value((c2_87885 - (d_87886 * 1.1))), Value((d_87886 * 0.24))}; invoke(t225745, NM(235), SITE(144140), t225746, uint32_t(4)); }); });
(void)({ const Value t225747 = G.RED17_4060; set(x_87836, NM(49), t225747, SITE(144141)); t225747; });
(void)({ const Value t225748 = x_87836; ({ const Value t225749[] = {Value((a2_87883 + (d_87886 * 1.2))), Value((b_87884 + (d_87886 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_87839)))), Value((d_87886 * 0.24))}; invoke(t225748, NM(235), SITE(144142), t225749, uint32_t(4)); }); });
(void)({ const Value t225750 = TX(13095); set(x_87836, NM(49), t225750, SITE(144143)); t225750; });
for (Walk t225751(listed({Value(1.1), Value(1.42)})); t225751.next();) { Value e_87888 = t225751.now();
{
(void)({ const Value t225752 = x_87836; invoke(t225752, NM(132), SITE(144144), nullptr, uint32_t(0)); });
(void)({ const Value t225753 = x_87836; ({ const Value t225754[] = {Value((a2_87883 + (d_87886 * num(e_87888)))), Value((b_87884 + (d_87886 * 0.7))), Value((d_87886 * 0.1)), Value(0.0), Value(G.TAU63_4053)}; invoke(t225753, NM(146), SITE(144145), t225754, uint32_t(5)); }); });
(void)({ const Value t225755 = x_87836; invoke(t225755, NM(134), SITE(144146), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_87889 = (num(w_87837) - (0.1 * num(k_87839))); double s3_87890 = (0.34 * num(k_87839)); double y_87891 = (num(W6_87844) - (1.98 * num(k_87839))); const Value t225756 = listOf(get(self, NM(310), SITE(144147))); Value wx_87892 = element(t225756, 0.0); Value wy_87893 = element(t225756, 1.0); Value ww_87894 = element(t225756, 2.0); Value wh_87895 = element(t225756, 3.0); double r_87896 = ({ Value t225759 = ({ Value t225758 = ({ const Value t225757[] = {get(A3_87842, NM(507), SITE(144148))}; call(X_87840, undefined, t225757, uint32_t(1)); }); add(t225758, Value((1.52 * num(k_87839)))); }); Jmax(num(t225759), num((less(Value(y_87891), add(add(wy_87893, wh_87895), Value(4.0)), 0) ? add(add(wx_87892, ww_87894), Value(8.0)) : Value(0.0)))); });
if (((r_87896 + s3_87890) < e_87889)) {
{
(void)f15600(Value(r_87896), Value(y_87891), Value(s3_87890), Value(s3_87890), TX(13649), G.INK8_4055, Value(0.7), Value((s3_87890 / 2.0)), x_87836);
(void)({ const Value t225760 = TX(1341); set(x_87836, NM(131), t225760, SITE(144149)); t225760; });
(void)({ const double t225761 = Jmax(1.0, (0.035 * num(k_87839))); set(x_87836, NM(135), Value(t225761), SITE(144150)); t225761; });
(void)({ const Value t225762 = x_87836; invoke(t225762, NM(132), SITE(144151), nullptr, uint32_t(0)); });
(void)({ const Value t225763 = x_87836; ({ const Value t225764[] = {Value((r_87896 + (s3_87890 / 2.0))), Value((y_87891 + (s3_87890 * 0.5))), Value((s3_87890 * 0.22)), Value(M_PI), Value(G.TAU63_4053)}; invoke(t225763, NM(146), SITE(144152), t225764, uint32_t(5)); }); });
(void)({ const Value t225765 = x_87836; invoke(t225765, NM(136), SITE(144153), nullptr, uint32_t(0)); });
(void)({ const Value t225766 = TX(1341); set(x_87836, NM(49), t225766, SITE(144154)); t225766; });
for (Walk t225767(listed({Value((-1.0)), Value(1.0)})); t225767.next();) { Value d_87899 = t225767.now();
{
(void)({ const Value t225768 = x_87836; invoke(t225768, NM(132), SITE(144155), nullptr, uint32_t(0)); });
(void)({ const Value t225769 = x_87836; ({ const Value t225770[] = {Value(((r_87896 + (s3_87890 / 2.0)) + ((num(d_87899) * s3_87890) * 0.22))), Value((y_87891 + (s3_87890 * 0.56))), Value((s3_87890 * 0.08)), Value((s3_87890 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU63_4053)}; invoke(t225769, NM(133), SITE(144156), t225770, uint32_t(7)); }); });
(void)({ const Value t225771 = x_87836; invoke(t225771, NM(134), SITE(144157), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_87900 = ({ Value t225773 = ({ const Value t225772[] = {get(A3_87842, NM(507), SITE(144158))}; call(X_87840, undefined, t225772, uint32_t(1)); }); add(t225773, Value((2.86 * num(k_87839)))); });
if ((less(add(a2_87900, Value((0.15 * num(k_87839)))), w_87837, 0) && !truthy(get(self, NM(2602), SITE(144159))))) {
{
(void)({ double t225774 = (num(W6_87844) - (1.2 * num(k_87839))); double t225775 = (0.155 * num(k_87839)); double t225776 = (0.5 * num(k_87839)); f15600(a2_87900, Value(t225774), Value(t225775), Value(t225776), TX(348), G.INK8_4055, Value(0.8), Value(2.5), x_87836); });
(void)({ Value t225777 = add(a2_87900, Value((0.048 * num(k_87839)))); double t225778 = (num(W6_87844) - (1.28 * num(k_87839))); double t225779 = (0.06 * num(k_87839)); double t225780 = (0.09 * num(k_87839)); f15600(t225777, Value(t225778), Value(t225779), Value(t225780), G.DARK9_4059, null, undefined, undefined, x_87836); });
(void)({ const Value t225781 = TX(2519); set(x_87836, NM(49), t225781, SITE(144160)); t225781; });
(void)({ const Value t225782 = x_87836; ({ const Value t225783[] = {add(a2_87900, Value((0.032 * num(k_87839)))), Value((num(W6_87844) - (1.0 * num(k_87839)))), Value((0.09 * num(k_87839))), Value((0.1 * num(k_87839)))}; invoke(t225782, NM(235), SITE(144161), t225783, uint32_t(4)); }); });
}
}
}
bool stand7_87897 = ((num(get(self, NM(3519), SITE(144162))) * 0.53) > 1.9);
double pw_87898 = ({ double t225786 = (1.5 * num(k_87839)); Jmin(t225786, ({ double t225785 = (e_87889 - num(({ const Value t225784[] = {get(A3_87842, NM(507), SITE(144163))}; call(X_87840, undefined, t225784, uint32_t(1)); }))); (t225785 - (3.2 * num(k_87839))); })); });
if (({ double t225787 = pw_87898; (t225787 > (1.05 * num(k_87839))); })) {
{
if (stand7_87897) {
(void)(pw_87898 = ({ double t225788 = pw_87898; Jmin(t225788, ((((num(B8_87845) - (1.28 * num(k_87839))) - top2_87846) - 5.0) / 0.56)); }));
}
double px3_87901 = ({ double t225789 = (e_87889 - pw_87898); (t225789 - (0.02 * num(k_87839))); }); double ph_87902 = (pw_87898 * 0.56); double py2_87903 = Jmax((top2_87846 + 5.0), ((num(W6_87844) - (2.62 * num(k_87839))) - (ph_87902 * 0.3)));
(void)({ double t225790 = pw_87898; f15600(Value(px3_87901), Value(py2_87903), Value(t225790), Value(ph_87902), TX(1544), G.INK8_4055, Value(1.3), Value(0.5), x_87836); });
(void)({ double t225792 = ({ double t225791 = (px3_87901 + (pw_87898 * 0.5)); (t225791 - ((1.14 * pw_87898) * 0.185)); }); double t225793 = (pw_87898 * 0.185); f1558(x_87836, Value(27.0), Value(t225792), Value((py2_87903 + (ph_87902 * 0.7))), Value(t225793), made(SHAPE(753), {TX(1509), TX(2455)})); });
if ((pw_87898 > 58.0)) {
{
(void)({ const Value t225794 = TX(13650); set(x_87836, NM(49), t225794, SITE(144164)); t225794; });
(void)({ const Value t225796 = ({ const Value t225795[] = {Value(Jmax(7.0, (pw_87898 * 0.07))), Value(500.0)}; call(G.F_114, undefined, t225795, uint32_t(2)); }); set(x_87836, NM(48), t225796, SITE(144165)); t225796; });
(void)({ const Value t225797 = TX(34); set(x_87836, NM(52), t225797, SITE(144166)); t225797; });
(void)({ const Value t225798 = x_87836; ({ const Value t225799[] = {TX(13651), Value((px3_87901 + (pw_87898 / 2.0))), Value((py2_87903 + (ph_87902 * 0.92)))}; invoke(t225798, NM(53), SITE(144167), t225799, uint32_t(3)); }); });
}
}
}
}
if (stand7_87897) {
(void)({ const Value t225800 = self; ({ const Value t225801[] = {x_87836, Value((num(w_87837) - (0.95 * num(k_87839)))), B8_87845, k_87839, box10_87847, foot7_87848}; invoke(t225800, NM(600), SITE(144168), t225801, uint32_t(6)); }); });
}
}
(void)(G14_87849 = ({ const Value t225802 = x_87836; ({ const Value t225803[] = {Value(0.0), g_87841, Value(0.0), h4_87838}; invoke(t225802, NM(225), SITE(144169), t225803, uint32_t(4)); }); }));
(void)({ const Value t225804 = G14_87849; ({ const Value t225805[] = {Value(0.0), TX(5430)}; invoke(t225804, NM(226), SITE(144170), t225805, uint32_t(2)); }); });
(void)({ const Value t225806 = G14_87849; ({ const Value t225807[] = {Value(1.0), TX(2284)}; invoke(t225806, NM(226), SITE(144171), t225807, uint32_t(2)); }); });
(void)({ const Value t225808 = G14_87849; set(x_87836, NM(49), t225808, SITE(144172)); t225808; });
(void)({ const Value t225809 = x_87836; ({ const Value t225810[] = {Value(0.0), g_87841, w_87837, Value((num(h4_87838) - num(g_87841)))}; invoke(t225809, NM(235), SITE(144173), t225810, uint32_t(4)); }); });
Box* s2_87853 = box(Value(7.0));

{ double n3_87904 = double(i32(((num(w_87837) * (num(h4_87838) - num(g_87841))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t225812 = n3_87904; n3_87904 = (t225812 - 1.0); t225812; })); ) {
{
(void)({ const Value t225813 = ((f15603(s2_87853) < 0.5) ? TX(13652) : TX(473)); set(x_87836, NM(49), t225813, SITE(144174)); t225813; });
double r_87905 = (0.5 + (f15603(s2_87853) * 1.1));
(void)({ const Value t225814 = x_87836; ({ const Value t225815[] = {Value((f15603(s2_87853) * num(w_87837))), ({ Value t225817 = add(g_87841, Value(3.0)); add(t225817, Value(({ double t225816 = f15603(s2_87853); (t225816 * (num(h4_87838) - num(g_87841))); }))); }), Value((r_87905 * 1.6)), Value(r_87905)}; invoke(t225814, NM(235), SITE(144175), t225815, uint32_t(4)); }); });
}
} }
(void)({ const Value t225818 = TX(4021); set(x_87836, NM(49), t225818, SITE(144176)); t225818; });
(void)({ const Value t225819 = x_87836; ({ const Value t225820[] = {Value(0.0), g_87841, w_87837, Value(1.2)}; invoke(t225819, NM(235), SITE(144177), t225820, uint32_t(4)); }); });
(void)({ const Value t225821 = TX(13269); set(x_87836, NM(49), t225821, SITE(144178)); t225821; });
(void)({ const Value t225822 = x_87836; ({ const Value t225823[] = {Value(0.0), add(g_87841, Value(1.2)), w_87837, Value(Jmax(1.0, (0.035 * num(k_87839))))}; invoke(t225822, NM(235), SITE(144179), t225823, uint32_t(4)); }); });
if (plane2_87843) {
return undefined;
}
double D9_87855 = (num(h4_87838) - num(g_87841)); Value rolls_87856 = get(self, NM(1173), SITE(144180)); Value ends4_87857 = Value(array());
for (Walk t225824(rolls_87856); t225824.next();) { Value a2_87906 = t225824.now();
{
Value c2_87907 = ({ const Value t225825[] = {get(a2_87906, NM(0), SITE(144181))}; call(X_87840, undefined, t225825, uint32_t(1)); }); double l_87908 = (num(c2_87907) - (0.92 * num(k_87839))); Value r_87909 = add(c2_87907, Value((0.92 * num(k_87839))));
if (truthy(({ const Value t225829 = lengthOf(ends4_87857, SITE(144182)); !truthy(t225829) ? t225829 : Value(less(Value(l_87908), ({ Value t225828 = element(({ const Value t225826 = ends4_87857; ({ const Value t225827[] = {Value((-1.0))}; invoke(t225826, NM(6), SITE(144183), t225827, uint32_t(1)); }); }), 1.0); add(t225828, Value((0.2 * num(k_87839)))); }), 0)); }))) {
(void)({ const Value t225832 = r_87909; put(({ const Value t225830 = ends4_87857; ({ const Value t225831[] = {Value((-1.0))}; invoke(t225830, NM(6), SITE(144184), t225831, uint32_t(1)); }); }), Value(1.0), t225832); t225832; });
} else {
(void)({ const Value t225833 = ends4_87857; ({ const Value t225834[] = {listed({Value(l_87908), r_87909})}; invoke(t225833, NM(5), SITE(144185), t225834, uint32_t(1)); }); });
}
}
}
for (Walk t225835(ends4_87857); t225835.next();) { const Value t225836 = listOf(t225835.now()); Value l_87910 = element(t225836, 0.0); Value r_87911 = element(t225836, 1.0);
{
(void)(G14_87849 = ({ const Value t225837 = x_87836; ({ const Value t225838[] = {Value(0.0), g_87841, Value(0.0), h4_87838}; invoke(t225837, NM(225), SITE(144186), t225838, uint32_t(4)); }); }));
(void)({ const Value t225839 = G14_87849; ({ const Value t225840[] = {Value(0.0), TX(13653)}; invoke(t225839, NM(226), SITE(144187), t225840, uint32_t(2)); }); });
(void)({ const Value t225841 = G14_87849; ({ const Value t225842[] = {Value(1.0), TX(13654)}; invoke(t225841, NM(226), SITE(144188), t225842, uint32_t(2)); }); });
(void)({ const Value t225843 = G14_87849; set(x_87836, NM(49), t225843, SITE(144189)); t225843; });
(void)({ const Value t225844 = x_87836; ({ const Value t225845[] = {l_87910, g_87841, Value((num(r_87911) - num(l_87910))), Value((D9_87855 - (0.05 * num(k_87839))))}; invoke(t225844, NM(235), SITE(144190), t225845, uint32_t(4)); }); });
(void)({ const Value t225846 = TX(3603); set(x_87836, NM(131), t225846, SITE(144191)); t225846; });
(void)({ const double t225847 = 1.0; set(x_87836, NM(135), Value(t225847), SITE(144192)); t225847; });
(void)({ const Value t225848 = x_87836; ({ const Value t225849[] = {add(l_87910, Value(0.5)), add(g_87841, Value(0.5)), Value(((num(r_87911) - num(l_87910)) - 1.0)), Value(((D9_87855 - (0.05 * num(k_87839))) - 1.0))}; invoke(t225848, NM(332), SITE(144193), t225849, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2108), SITE(144194)), NM(1962), SITE(144195)), Value(2.0)) && less(lengthOf(rolls_87856, SITE(144196)), Value(1.0), 1))) {
{
Value a2_87912 = ({ const Value t225850[] = {get(element(rolls_87856, 0.0), NM(0), SITE(144197))}; call(X_87840, undefined, t225850, uint32_t(1)); }); Value b_87913 = ({ const Value t225851[] = {get(({ const Value t225852 = rolls_87856; ({ const Value t225853[] = {Value((-1.0))}; invoke(t225852, NM(6), SITE(144198), t225853, uint32_t(1)); }); }), NM(0), SITE(144199))}; call(X_87840, undefined, t225851, uint32_t(1)); }); Value y_87914 = add(g_87841, Value((G.DRUM_4054 * num(k_87839))));
(void)({ const Value t225854 = TX(13655); set(x_87836, NM(49), t225854, SITE(144200)); t225854; });
(void)({ const Value t225855 = x_87836; ({ const Value t225856[] = {a2_87912, Value((num(y_87914) - (0.09 * num(k_87839)))), Value((num(b_87913) - num(a2_87912))), Value((0.18 * num(k_87839)))}; invoke(t225855, NM(235), SITE(144201), t225856, uint32_t(4)); }); });
(void)({ double t225857 = (num(y_87914) - (0.035 * num(k_87839))); double t225858 = (num(b_87913) - num(a2_87912)); double t225859 = (0.07 * num(k_87839)); Value t225860 = G.STEEL7_4058; f15600(a2_87912, Value(t225857), Value(t225858), Value(t225859), t225860, G.INK8_4055, Value(0.7), Value(0.0), x_87836); });
}
}
for (Walk t225861(rolls_87856); t225861.next();) { Value a2_87915 = t225861.now();
{
Value c2_87916 = ({ const Value t225862[] = {get(a2_87915, NM(0), SITE(144202))}; call(X_87840, undefined, t225862, uint32_t(1)); }); Value y_87917 = add(g_87841, Value((G.DRUM_4054 * num(k_87839))));
(void)({ const Value t225863 = TX(13656); set(x_87836, NM(49), t225863, SITE(144203)); t225863; });
(void)({ const Value t225864 = G.INK8_4055; set(x_87836, NM(131), t225864, SITE(144204)); t225864; });
(void)({ const double t225865 = 0.8; set(x_87836, NM(135), Value(t225865), SITE(144205)); t225865; });
(void)({ const Value t225866 = x_87836; invoke(t225866, NM(132), SITE(144206), nullptr, uint32_t(0)); });
(void)({ const Value t225867 = x_87836; ({ const Value t225868[] = {Value((num(c2_87916) - (0.1 * num(k_87839)))), y_87917}; invoke(t225867, NM(139), SITE(144207), t225868, uint32_t(2)); }); });
(void)({ const Value t225869 = x_87836; ({ const Value t225870[] = {add(c2_87916, Value((0.1 * num(k_87839)))), y_87917}; invoke(t225869, NM(138), SITE(144208), t225870, uint32_t(2)); }); });
(void)({ const Value t225871 = x_87836; ({ const Value t225872[] = {add(c2_87916, Value((0.3 * num(k_87839)))), Value((num(h4_87838) - (0.05 * num(k_87839))))}; invoke(t225871, NM(138), SITE(144209), t225872, uint32_t(2)); }); });
(void)({ const Value t225873 = x_87836; ({ const Value t225874[] = {Value((num(c2_87916) - (0.3 * num(k_87839)))), Value((num(h4_87838) - (0.05 * num(k_87839))))}; invoke(t225873, NM(138), SITE(144210), t225874, uint32_t(2)); }); });
(void)({ const Value t225875 = x_87836; invoke(t225875, NM(137), SITE(144211), nullptr, uint32_t(0)); });
(void)({ const Value t225876 = x_87836; invoke(t225876, NM(134), SITE(144212), nullptr, uint32_t(0)); });
(void)({ const Value t225877 = x_87836; invoke(t225877, NM(136), SITE(144213), nullptr, uint32_t(0)); });
}
}
for (Walk t225878(ends4_87857); t225878.next();) { const Value t225879 = listOf(t225878.now()); Value l_87918 = element(t225879, 0.0); Value r_87919 = element(t225879, 1.0);
{
Value cut3_87920 = ({ const Value t225882 = ({ const Value t225880 = rolls_87856; ({ const Value t225881[] = {Value(function(w15604, "", 1, {X_87840}, 2))}; invoke(t225880, NM(41), SITE(144214), t225881, uint32_t(1)); }); }); ({ const Value t225883[] = {Value(function(w15605, "", 1, {l_87918, r_87919}, 2))}; invoke(t225882, NM(4), SITE(144215), t225883, uint32_t(1)); }); });
Value p_87921 = l_87918;
for (Walk t225884(({ Arr* t225885 = array(2); spread(t225885, cut3_87920); t225885->push(null); Value{t225885}; })); t225884.next();) { Value c2_87924 = t225884.now();
{
Value e_87925 = (equal(c2_87924, null) ? r_87919 : Value((num(c2_87924) - (0.33 * num(k_87839)))));
if (less(e_87925, p_87921, 1)) {
{
(void)({ Value t225886 = p_87921; double t225887 = (num(g_87841) - 0.5); double t225888 = (num(e_87925) - num(p_87921)); double t225889 = Jmax(2.0, (0.05 * num(k_87839))); f15600(t225886, Value(t225887), Value(t225888), Value(t225889), TX(3602), G.INK8_4055, Value(0.6), Value(0.0), x_87836); });
{ Value u_87926 = add(p_87921, Value(1.0));
for (; ({ Value t225891 = u_87926; less(t225891, Value((num(e_87925) - 3.0)), 0); }); (void)(u_87926 = add(u_87926, Value(7.0)))) {
{
(void)({ const Value t225892 = TX(13657); set(x_87836, NM(49), t225892, SITE(144216)); t225892; });
(void)({ const Value t225893 = x_87836; ({ const Value t225894[] = {u_87926, add(g_87841, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_87839))))}; invoke(t225893, NM(235), SITE(144217), t225894, uint32_t(4)); }); });
}
} }
}
}
(void)(p_87921 = (equal(c2_87924, null) ? r_87919 : add(c2_87924, Value((0.33 * num(k_87839))))));
}
}
}
}
{
const Value t225895 = listOf(element(ends4_87857, 0.0)); Value l_87927 = element(t225895, 0.0); double y_87928 = ((num(h4_87838) - (0.05 * num(k_87839))) - 1.0);
(void)({ const Value t225896 = TX(2431); set(x_87836, NM(49), t225896, SITE(144218)); t225896; });
(void)({ const Value t225897 = x_87836; ({ const Value t225898[] = {add(l_87927, Value((0.13 * num(k_87839)))), Value((y_87928 - (0.055 * num(k_87839)))), Value((0.075 * num(k_87839))), Value((0.055 * num(k_87839)))}; invoke(t225897, NM(235), SITE(144219), t225898, uint32_t(4)); }); });
(void)({ const Value t225899 = TX(13653); set(x_87836, NM(49), t225899, SITE(144220)); t225899; });
(void)({ const Value t225900 = x_87836; ({ const Value t225901[] = {add(l_87927, Value((0.15 * num(k_87839)))), Value((y_87928 - (0.055 * num(k_87839)))), Value((0.035 * num(k_87839))), Value((0.02 * num(k_87839)))}; invoke(t225900, NM(235), SITE(144221), t225901, uint32_t(4)); }); });
}
return undefined;
}
// cup4 136390
Value f15602(double a2_87881, Value c2_87882, Value box10_87847, Box* q2_87851, Value k_87839, double y_87876, Value x_87836) { Globals& G = *now_; 
return ({ Value t225914 = ({ Value t225913 = q2_87851->v; add(t225913, Value((a2_87881 * num(k_87839)))); }); double t225915 = (y_87876 - (0.095 * num(k_87839))); double t225916 = (0.08 * num(k_87839)); double t225917 = (0.095 * num(k_87839)); f15600(t225914, Value(t225915), Value(t225916), Value(t225917), c2_87882, G.INK8_4055, Value(0.6), Value(0.6), x_87836); });
}
// peak3 138561
Value f15777(Value X_88858, Value y2_88859, Value x_88774) { 
(void)f15775(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_88858, y2_88859, x_88774);
(void)f15775(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_88858, y2_88859, x_88774);
return undefined;
}
Value w15777(const Call& c) { (void)c; const Value x_88774 = c.fn->held_()[0]; return Value(f15777(c[0], c[1], x_88774)); }
// function 138919
Value w15810(const Call& c) { (void)c;     Value a2_88967 = c[0]; 
return listed({element(a2_88967, 0.0), element(a2_88967, 2.0)});
}
// him 140044
Value w15896(const Call& c) { (void)c;     Value r_89168 = c[0]; 
return (equal(get(r_89168, NM(3597), SITE(147949)), TX(1330)) ? TX(13836) : TX(13837));
}
// useHorns2 140287
Value w15950(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89278 = c[0]; 
Value l_89279 = ({ const Value t229823 = ({ const Value t229822 = ({ Value t229820; t229820 = ({ const Value t229821 = f3_89278; if (t229821.none()) goto L229819; get(t229821, NM(3600), SITE(148086)); }); L229819: t229820; }); truthy(t229822) ? t229822 : Value(array()); }); ({ const Value t229824[] = {Value(function(w15951, "", 1, {}, 2))}; invoke(t229823, NM(4), SITE(148087), t229824, uint32_t(1)); }); });
if (truthy(lengthOf(l_89279, SITE(148088)))) {
(void)(G.HORNS2_4253 = l_89279);
}
(void)(G.BUILT_4254 = ({ const Value t229828 = ({ Value t229826; t229826 = ({ const Value t229827 = f3_89278; if (t229827.none()) goto L229825; get(t229827, NM(1363), SITE(148089)); }); L229825: t229826; }); truthy(t229828) ? t229828 : Value(object()); }));
return undefined;
}
// feelAt 140303
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89287 = c[0]; 
return ({ const Value t229855 = G.FEEL_4260; ({ const Value t229856[] = {Value(function(w15959, "", 1, {car3_89287}, 2))}; invoke(t229855, NM(3601), SITE(148106), t229856, uint32_t(1)); }); });
}
// landOf3 140339
Value w15975(const Call& c) { Globals& G = *now_; (void)c;     Value id_89311 = c[0]; 
Value t_89312 = ({ const Value t229904 = Value(toStr(({ const Value t229903 = id_89311; !t229903.none() ? t229903 : TX(26); }))); invoke(t229904, NM(1872), SITE(148146), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4274, t_89312)) ? t_89312 : (truthy(({ const Value t229915 = regex(TX(13856), ""); ({ const Value t229916[] = {t_89312}; invoke(t229915, NM(186), SITE(148152), t229916, uint32_t(1)); }); })) ? TX(19) : (truthy(({ const Value t229913 = regex(TX(13855), ""); ({ const Value t229914[] = {t_89312}; invoke(t229913, NM(186), SITE(148151), t229914, uint32_t(1)); }); })) ? TX(11) : (truthy(({ const Value t229911 = regex(TX(13854), ""); ({ const Value t229912[] = {t_89312}; invoke(t229911, NM(186), SITE(148150), t229912, uint32_t(1)); }); })) ? TX(58) : (truthy(({ const Value t229909 = regex(TX(13853), ""); ({ const Value t229910[] = {t_89312}; invoke(t229909, NM(186), SITE(148149), t229910, uint32_t(1)); }); })) ? TX(10) : (truthy(({ const Value t229907 = regex(TX(13852), ""); ({ const Value t229908[] = {t_89312}; invoke(t229907, NM(186), SITE(148148), t229908, uint32_t(1)); }); })) ? TX(634) : (truthy(({ const Value t229905 = regex(TX(13851), ""); ({ const Value t229906[] = {t_89312}; invoke(t229905, NM(186), SITE(148147), t229906, uint32_t(1)); }); })) ? TX(40) : TX(12))))))));
}
// title 140705
Value w16028(const Call& c) { (void)c;      
return TX(13889);
}
// unhorn 141117
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89539 = c[0]; Value id_89540 = c[1]; 
(void)({ const Value t230586[] = {s2_89539}; call(G.free2_4308, undefined, t230586, uint32_t(1)); });
Value c2_89541 = ({ const Value t230587[] = {s2_89539, id_89540}; call(G.own7_4244, undefined, t230587, uint32_t(2)); });
(void)({ const Value t230588[] = {({ const Value t230594 = ({ const Value t230591 = ({ const Value t230590 = c2_89541; !truthy(t230590) ? t230590 : ({ const Value t230589[] = {c2_89541}; call(G.hornOf_4257, undefined, t230589, uint32_t(1)); }); }); !truthy(t230591) ? t230591 : Value(!truthy(get(c2_89541, NM(1804), SITE(148667)))); }); !truthy(t230594) ? t230594 : Value(({ Value t230593 = get(c2_89541, NM(892), SITE(148668)); less(t230593, ({ const Value t230592[] = {s2_89539}; call(G.stamp2_4243, undefined, t230592, uint32_t(1)); }), 2); })); }), TX(2634)}; call(G.need2_4307, undefined, t230588, uint32_t(2)); });
(void)({ const Value t230597 = ({ const Value t230596 = s2_89539; Value t230595 = get(t230596, NM(3600), SITE(148669)); if (!truthy(t230595)) { t230595 = Value(array()); set(t230596, NM(3600), t230595, SITE(148670)); } t230595; }); ({ const Value t230598[] = {get(c2_89541, NM(753), SITE(148671))}; invoke(t230597, NM(5), SITE(148672), t230598, uint32_t(1)); }); });
(void)({ const double t230599 = 0.0; set(c2_89541, NM(753), Value(t230599), SITE(148673)); t230599; });
return undefined;
}
// function 142713
Value w16262(const Call& c) { (void)c;   const Value id_89878 = c.fn->held_()[0];  Value c3_89888 = c[0]; 
return Value(({ Value t231928 = get(c3_89888, NM(1), SITE(149929)); equal(t231928, Value(num(id_89878))); }));
}
// function 142718
Value w16266(const Call& c) { (void)c;     Value x_89895 = c[0]; 
return Value(!truthy(get(x_89895, NM(820), SITE(149933))));
}
// slip 142726
Value w16276(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89906 = c[0]; 
Value p_89907 = get(s2_89906, NM(1900), SITE(149946));
if (truthy(get(p_89907, NM(385), SITE(149947)))) {
return made(SHAPE(2283), {TX(2571), get(p_89907, NM(18), SITE(149948)), ({ const Value t231954 = ({ const Value t231952 = ({ Arr* t231948 = array(2); t231948->push(({ Value t231950; t231950 = ({ const Value t231951 = get(p_89907, NM(1947), SITE(149949)); if (t231951.none()) goto L231949; get(t231951, NM(93), SITE(149950)); }); L231949: t231950; })); spread(t231948, get(p_89907, NM(205), SITE(149951))); Value{t231948}; }); ({ const Value t231953[] = {global(NM(476), SITE(149952))}; invoke(t231952, NM(4), SITE(149953), t231953, uint32_t(1)); }); }); ({ const Value t231955[] = {TX(183)}; invoke(t231954, NM(42), SITE(149954), t231955, uint32_t(1)); }); }), (looseEqual(get(p_89907, NM(1863), SITE(149957)), null) ? null : made(SHAPE(2284), {get(p_89907, NM(1863), SITE(149955)), get(p_89907, NM(1946), SITE(149956))})), ({ Arr* t231956 = array(4); t231956->push(listed({TX(14336), ({ const Value t231957[] = {get(p_89907, NM(305), SITE(149958))}; call(G.kms_4357, undefined, t231957, uint32_t(1)); })})); t231956->push(listed({TX(14337), ({ const Value t231958[] = {get(p_89907, NM(1204), SITE(149959))}; call(G.kms_4357, undefined, t231958, uint32_t(1)); })})); spread(t231956, ({ const Value t231960 = ({ const Value t231959 = get(p_89907, NM(1914), SITE(149960)); truthy(t231959) ? t231959 : Value(array()); }); ({ const Value t231961[] = {Value(function(w16277, "", 1, {}, 2))}; invoke(t231960, NM(41), SITE(149961), t231961, uint32_t(1)); }); })); spread(t231956, (truthy(({ const Value t231964 = get(p_89907, NM(1822), SITE(149965)); !truthy(t231964) ? t231964 : Value(!looseEqual(get(p_89907, NM(1863), SITE(149966)), null)); })) ? listed({listed({TX(14331), ({ const Value t231962[] = {get(p_89907, NM(1822), SITE(149962))}; call(G.kms_4357, undefined, t231962, uint32_t(1)); })}), listed({TX(14338), (truthy(get(p_89907, NM(1091), SITE(149964))) ? add(TX(4407), ({ const Value t231963[] = {get(p_89907, NM(1091), SITE(149963))}; call(G.money_4150, undefined, t231963, uint32_t(1)); })) : TX(14339))})}) : Value(array()))); Value{t231956}; }), get(p_89907, NM(1223), SITE(149967)), ({ const Value t231965 = G.ROADDO_4270; ({ const Value t231966[] = {Value(function(w16278, "", 1, {p_89907}, 2))}; invoke(t231965, NM(41), SITE(149968), t231966, uint32_t(1)); }); }), listed({made(SHAPE(636), {TX(26), TX(26), listed({({ const Value t231967[] = {(truthy(get(p_89907, NM(1949), SITE(149969))) ? TX(14340) : TX(14341)), listed({TX(2241)}), made(SHAPE(2275), {Value(true)})}; call(G.ch_4359, undefined, t231967, uint32_t(3)); })})})})});
}
return made(SHAPE(2285), {TX(2571), (truthy(get(p_89907, NM(1989), SITE(149971))) ? TX(14342) : get(p_89907, NM(18), SITE(149970))), ({ const Value t231971 = ({ const Value t231969 = ({ Arr* t231968 = array(2); t231968->push(get(p_89907, NM(1994), SITE(149972))); spread(t231968, get(p_89907, NM(1948), SITE(149973))); Value{t231968}; }); ({ const Value t231970[] = {global(NM(476), SITE(149974))}; invoke(t231969, NM(4), SITE(149975), t231970, uint32_t(1)); }); }); ({ const Value t231972[] = {TX(183)}; invoke(t231971, NM(42), SITE(149976), t231972, uint32_t(1)); }); }), ({ Arr* t231973 = array(2); spread(t231973, ({ const Value t231975 = ({ const Value t231974 = get(p_89907, NM(1914), SITE(149977)); truthy(t231974) ? t231974 : Value(array()); }); ({ const Value t231976[] = {Value(function(w16279, "", 1, {}, 2))}; invoke(t231975, NM(41), SITE(149978), t231976, uint32_t(1)); }); })); spread(t231973, (less(({ Value t231982; t231982 = ({ const Value t231983 = get(p_89907, NM(1914), SITE(149981)); if (t231983.none()) goto L231981; lengthOf(t231983, SITE(149982)); }); L231981: t231982; }), Value(1.0), 1) ? listed({listed({TX(14343), ({ const Value t231977[] = {({ const Value t231978[] = {({ const Value t231979 = get(p_89907, NM(1914), SITE(149979)); ({ const Value t231980[] = {Value(function(w16280, "", 1, {}, 2))}; invoke(t231979, NM(41), SITE(149980), t231980, uint32_t(1)); }); })}; call(G.sum3_4149, undefined, t231978, uint32_t(1)); })}; call(G.plus_4219, undefined, t231977, uint32_t(1)); })})}) : Value(array()))); Value{t231973}; }), get(p_89907, NM(1802), SITE(149983)), listed({made(SHAPE(636), {TX(26), ({ const Value t231989 = ({ Value t231985; t231985 = ({ const Value t231988 = ({ const Value t231986 = get(s2_89906, NM(1901), SITE(149984)); ({ const Value t231987[] = {Value((-1.0))}; invoke(t231986, NM(6), SITE(149985), t231987, uint32_t(1)); }); }); if (t231988.none()) goto L231984; get(t231988, NM(93), SITE(149986)); }); L231984: t231985; }); truthy(t231989) ? t231989 : TX(26); }), listed({({ const Value t231990[] = {TX(14341), listed({TX(2241)}), made(SHAPE(2275), {Value(true)})}; call(G.ch_4359, undefined, t231990, uint32_t(3)); })})})})});
}
// function 142732
Value w16283(const Call& c) { (void)c;     Value x_89920 = c[0]; Value y_89921 = c[1]; 
return Value(({ Value t232035 = element(y_89921, 1.0); (num(t232035) - num(element(x_89920, 1.0))); }));
}
// count 142999
Value w16391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_90125 = c[0]; Value t_90126 = c[1]; 
if (truthy(({ const bool t232865 = (({ Value t232858 = ({ const Value t232857 = global(NM(997), SITE(150945)); invoke(t232857, NM(907), SITE(150946), nullptr, uint32_t(0)); }); (num(t232858) - num(get(get(get(self, NM(3285), SITE(150947)), NM(616), SITE(150948)), NM(2182), SITE(150949)))); }) < 1200.0); t232865 ? Value(t232865) : ({ const Value t232864 = ({ const Value t232860 = get(r_90125, NM(385), SITE(150950)); !truthy(t232860) ? t232860 : Value(({ Value t232859 = get(r_90125, NM(3642), SITE(150951)); equal(t232859, ({ 0.0; undefined; })); })); }); !truthy(t232864) ? t232864 : Value((std::fabs(({ Value t232863 = get(t_90126, NM(2242), SITE(150952)); (num(t232863) - num(({ const Value t232861 = self; ({ const Value t232862[] = {r_90125}; invoke(t232861, NM(414), SITE(150953), t232862, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_90127 = (({ Value t232867 = get(r_90125, NM(3642), SITE(150956)); equal(t232867, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t232866 = get(t_90126, NM(2242), SITE(150954)); (num(t232866) - num(get(r_90125, NM(3642), SITE(150955)))); }));
if ((d_90127 < 0.0)) {
(void)({ const Value t232868 = r_90125; const Value t232870 = get(t232868, NM(1937), SITE(150957)); const double t232871 = (num(t232870) - d_90127); set(t232868, NM(1937), Value(t232871), SITE(150958)); t232871; });
} else {
(void)({ const Value t232872 = r_90125; const Value t232874 = get(t232872, NM(1936), SITE(150959)); const Value t232875 = add(t232874, Value(d_90127)); set(t232872, NM(1936), t232875, SITE(150960)); t232875; });
}
(void)({ const Value t232876 = get(t_90126, NM(2242), SITE(150961)); set(r_90125, NM(3642), t232876, SITE(150962)); t232876; });
return undefined;
}
// put 144065
Value w16502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90427 = c[0]; Value car3_90428 = c[1]; Value w_90429 = c[2]; Value h4_90430 = c[3]; 
if ((!equal(get(self, NM(78), SITE(151807)), i_90427) || !equal(get(self, NM(898), SITE(151808)), car3_90428))) {
(void)({ const Value t233644 = self; ({ const Value t233645[] = {i_90427, car3_90428}; invoke(t233644, NM(2170), SITE(151809), t233645, uint32_t(2)); }); });
}
(void)({ const Value t233646 = self; ({ const Value t233647[] = {w_90429, h4_90430}; invoke(t233646, NM(418), SITE(151810), t233647, uint32_t(2)); }); });
return self;
}
// function 144211
Value w16520(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90457 = c.fn->held_()[0];  Value p2_90459 = c[0]; 
return ({ const Value t233731[] = {p2_90459, made(SHAPE(2334), {get(c2_90457, NM(93), SITE(151920)), get(get(c2_90457, NM(81), SITE(151921)), NM(2127), SITE(151922))})}; call(G.plant3_3767, undefined, t233731, uint32_t(2)); });
}
// weeks 144387
Value w16582(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4489;
}
// stove 144625
Value w16604(const Call& c) { Globals& G = *now_; (void)c;     Value p_90588 = c[0]; Value t_90589 = c[1]; Value t233979 = c[2]; if (t233979.undef()) t233979 = Value(object()); Value s2_90590 = t233979; 
double f3_90591 = (0.7 + ({ double t233980 = (0.3 * std::sin((num(t_90589) * 7.0))); (t233980 * std::sin((num(t_90589) * 4.3))); }));
(void)({ const Value t233981 = p_90588; ({ const Value t233982[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t233981, NM(281), SITE(152128), t233982, uint32_t(3)); }); });
for (Walk t233983(listed({Value(0.07), Value(0.35)})); t233983.next();) { Value a2_90592 = t233983.now();
(void)({ const Value t233984 = p_90588; ({ const Value t233985[] = {listed({listed({a2_90592, Value(0.0)}), listed({add(a2_90592, Value((less(a2_90592, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4459, Value(0.035)}; invoke(t233984, NM(156), SITE(152129), t233985, uint32_t(3)); }); });
}
(void)({ const Value t233986 = p_90588; ({ const Value t233987[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4459}; invoke(t233986, NM(97), SITE(152130), t233987, uint32_t(5)); }); });
(void)({ const Value t233988 = p_90588; ({ const Value t233989[] = {TX(14660), ({ const Value t233990 = p_90588; ({ const Value t233991[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14661)}), listed({Value(0.35), TX(14662)}), listed({Value(1.0), TX(4868)})}; invoke(t233990, NM(192), SITE(152131), t233991, uint32_t(7)); }); })}; invoke(t233988, NM(755), SITE(152132), t233989, uint32_t(2)); }); });
(void)({ const Value t233992 = p_90588; ({ const Value t233993[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(14663)}; invoke(t233992, NM(97), SITE(152133), t233993, uint32_t(5)); }); });
(void)({ const Value t233994 = p_90588; ({ const Value t233995[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5058)}; invoke(t233994, NM(97), SITE(152134), t233995, uint32_t(5)); }); });
(void)({ const Value t233996 = p_90588; ({ const Value t233997[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(14664)}; invoke(t233996, NM(97), SITE(152135), t233997, uint32_t(5)); }); });
(void)({ const Value t233998 = p_90588; ({ const Value t233999[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(14665), Value(1.0), Value(0.02)}; invoke(t233998, NM(97), SITE(152136), t233999, uint32_t(7)); }); });
{ double n3_90593 = 0.0;
for (; (n3_90593 < 4.0); (n3_90593 = (n3_90593 + 1.0))) {
(void)({ const Value t234001 = p_90588; ({ const Value t234002[] = {Value((0.145 + (n3_90593 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1465), Value(double(i32((130.0 + (60.0 * f3_90591))) | i32(0.0))), TX(14666), Value((0.6 + (0.4 * f3_90591))), TX(74)}), Value(0.0)}; invoke(t234001, NM(97), SITE(152137), t234002, uint32_t(6)); }); });
} }
(void)({ const Value t234003 = p_90588; ({ const Value t234004[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4456}; invoke(t234003, NM(80), SITE(152138), t234004, uint32_t(4)); }); });
(void)({ const Value t234005 = p_90588; ({ const Value t234006[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(3770), Value(0.008)}; invoke(t234005, NM(156), SITE(152139), t234006, uint32_t(3)); }); });
(void)({ const Value t234007 = p_90588; ({ const Value t234008[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_90591))}; invoke(t234007, NM(280), SITE(152140), t234008, uint32_t(5)); }); });
return undefined;
}
// function 145217
Value w16670(const Call& c) { (void)c;     Value c2_90775 = c[0]; 
double u_90776 = (0.5 + (0.5 * std::sin((num(get(c2_90775, NM(93), SITE(152481))) * 0.23)))); Value q2_90777 = get(get(get(c2_90775, NM(601), SITE(152482)), NM(6), SITE(152483)), NM(3671), SITE(152484));
(void)({ const Value t234508 = get(c2_90775, NM(571), SITE(152485)); ({ const Value t234509[] = {({ const Value t234510 = c2_90775; ({ const Value t234511[] = {add(get(q2_90777, NM(0), SITE(152486)), Value(0.93))}; invoke(t234510, NM(76), SITE(152487), t234511, uint32_t(1)); }); }), Value(({ Value t234512 = get(get(c2_90775, NM(2067), SITE(152488)), NM(799), SITE(152489)); (num(t234512) - (2.95 * num(get(get(c2_90775, NM(2067), SITE(152490)), NM(107), SITE(152491))))); })), Value(function(w16671, "", 1, {Value(u_90776)}, 2))}; invoke(t234508, NM(6), SITE(152492), t234509, uint32_t(3)); }); });
return undefined;
}
// key 145614
Value w16783(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_4521;
}
// outside4 146689
Value w16868(const Call& c) { Globals& G = *now_; (void)c;     Value p_91182 = c[0]; Value w_91183 = c[1]; Value h4_91184 = c[2]; Value s2_91185 = c[3]; Value t_91186 = c[4]; 
Value d_91187 = ({ const Value t235640[] = {({ const Value t235641 = get(s2_91185, NM(68), SITE(153316)); !t235641.none() ? t235641 : Value(14.0); })}; call(G.dayOf4_4382, undefined, t235640, uint32_t(1)); }); Value wet6_91188 = ({ const Value t235642 = get(s2_91185, NM(463), SITE(153317)); truthy(t235642) ? t235642 : Value(0.0); }); Value up6_91190 = ({ const Value t235643[] = {({ const Value t235644[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_91187}; call(G.mixc11_4517, undefined, t235644, uint32_t(3)); }), ({ const Value t235645 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t235646[] = {Value(function(w16871, "", 1, {d_91187}, 2))}; invoke(t235645, NM(41), SITE(153318), t235646, uint32_t(1)); }); }), Value((truthy(wet6_91188) ? 0.7 : 0.0))}; call(G.mixc11_4517, undefined, t235643, uint32_t(3)); });
(void)({ const Value t235647 = p_91182; ({ const Value t235648[] = {Value(0.0), Value(0.0), w_91183, h4_91184, Value(function(w16872, "", 1, {w_91183, h4_91184, up6_91190, d_91187, wet6_91188, s2_91185, t_91186}, 2))}; invoke(t235647, NM(254), SITE(153319), t235648, uint32_t(5)); }); });
(void)({ const Value t235649 = p_91182; ({ const Value t235650[] = {Value(((num(w_91183) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_91184, TX(3954), Value(0.0)}; invoke(t235649, NM(97), SITE(153320), t235650, uint32_t(6)); }); });
(void)({ const Value t235651 = p_91182; ({ const Value t235652[] = {listed({listed({Value(0.05), Value((num(h4_91184) * 0.92))}), listed({Value(0.2), Value((num(h4_91184) * 0.5))})}), TX(5035), Value(0.03)}; invoke(t235651, NM(156), SITE(153321), t235652, uint32_t(3)); }); });
(void)({ const Value t235653 = p_91182; ({ const Value t235654[] = {glue({TX(3771), h4_91184, TX(2393), Value((num(h4_91184) * 0.5)), TX(14887), Value((num(h4_91184) * 0.7)), TX(14888), h4_91184, TX(3407)}), TX(14889), Value(0.0)}; invoke(t235653, NM(755), SITE(153322), t235654, uint32_t(3)); }); });
return undefined;
}
// function 146783
Value w16894(const Call& c) { (void)c;   const Value c2_91248 = c.fn->held_()[0]; const double u_91249 = num(c.fn->held_()[1]);  Value p_91251 = c[0]; 
if (truthy(get(get(c2_91248, NM(81), SITE(153435)), NM(3686), SITE(153436)))) {
return undefined;
}
(void)({ const Value t235799 = p_91251; ({ const Value t235800[] = {Value(0.0), Value((-0.0 - ((u_91249 * u_91249) * 0.22))), Value(0.006), Value(0.011), TX(14903), Value(0.0)}; invoke(t235799, NM(586), SITE(153437), t235800, uint32_t(6)); }); });
return undefined;
}
// function 146787
Value w16895(const Call& c) { (void)c;   const double u_91249 = num(c.fn->held_()[0]);  Value p_91252 = c[0]; 
return ({ const Value t235801 = p_91252; ({ const Value t235802[] = {Value(0.0), Value(0.0), Value(function(w16896, "", 1, {Value(u_91249)}, 2))}; invoke(t235801, NM(404), SITE(153438), t235802, uint32_t(3)); }); });
}
// function 147314
Value w16989(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91480 = c[0]; 
for (Walk t236510(listed({Value(0.0), Value(0.42)})); t236510.next();) { Value a2_91481 = t236510.now();
{
(void)({ const Value t236511 = p3_91480; ({ const Value t236512[] = {a2_91481, Value((0.62 - (num(a2_91481) * 0.5))), Value(0.33), Value(0.0), TX(2407), Value(0.02)}; invoke(t236511, NM(80), SITE(153916), t236512, uint32_t(6)); }); });
{ double n3_91482 = 0.0;
for (; (n3_91482 < 9.0); (n3_91482 = (n3_91482 + 1.0))) {
(void)({ const Value t236514 = p3_91480; ({ const Value t236515[] = {listed({listed({a2_91481, Value((0.62 - (num(a2_91481) * 0.5)))}), listed({add(a2_91481, Value((std::cos((({ double t236516 = n3_91482; (t236516 * num(G.TAU72_4580)); }) / 9.0)) * 0.33))), Value(({ double t236518 = (0.62 - (num(a2_91481) * 0.5)); (t236518 + (std::sin((({ double t236517 = n3_91482; (t236517 * num(G.TAU72_4580)); }) / 9.0)) * 0.33)); }))})}), TX(14972), Value(0.005)}; invoke(t236514, NM(156), SITE(153917), t236515, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// key 147436
Value w17012(const Call& c) { (void)c;      
return TX(14999);
}
// function 147600
Value w17034(const Call& c) { (void)c;   const Value what_91619 = c.fn->held_()[0];  Value p3_91625 = c[0]; 
return ({ const Value t236933[] = {p3_91625}; call(what_91619, undefined, t236933, uint32_t(1)); });
}
// function 147628
Value w17044(const Call& c) { (void)c;     Value q2_91657 = c[0]; 
return element(q2_91657, 1.0);
}
// ghost 147745
Value w17072(const Call& c) { (void)c;     Value d_91702 = c[0]; Value G14_91703 = c[1]; Value t237083 = c[2]; if (t237083.undef()) t237083 = Value(0.0); Value pitch_91704 = t237083; Value t237084 = c[3]; if (t237084.undef()) t237084 = Value(0.0); Value dx_91705 = t237084; Value t237085 = c[4]; if (t237085.undef()) t237085 = Value(0.0); Value j_91706 = t237085; Value t237086 = c[5]; if (t237086.undef()) t237086 = Value(object()); Value o_91707 = t237086; 
return Value(function(w17073, "", 1, {d_91702, o_91707, dx_91705, G14_91703, pitch_91704, j_91706}, 2));
}
// dead 147760
Value w17080(const Call& c) { Globals& G = *now_; (void)c;     Value d_91724 = c[0]; Value G14_91725 = c[1]; Value t237117 = c[2]; if (t237117.undef()) t237117 = Value(0.0); Value t_91726 = t237117; Value run9_91727 = c[3]; 
return made(SHAPE(2379), {({ const Value t237118[] = {d_91724, G14_91725}; call(G.wrecked_4617, undefined, t237118, uint32_t(2)); }), (equal(get(d_91724, NM(107), SITE(154285)), TX(4109)) ? listed({({ const Value t237119[] = {d_91724, G14_91725, Value(G.UP_4606), Value(0.0), Value(0.0), made(SHAPE(815), {Value(1.0)})}; call(G.ghost_4607, undefined, t237119, uint32_t(6)); }), Value(function(w17081, "", 1, {G14_91725, t_91726, run9_91727}, 2))}) : listed({({ const Value t237120[] = {d_91724, G14_91725, (equal(get(d_91724, NM(107), SITE(154284)), TX(4095)) ? get(({ const Value t237121[] = {d_91724}; call(G.low7_4604, undefined, t237121, uint32_t(1)); }), NM(143), SITE(154283)) : Value(G.CHIN_4603)), Value(0.0), Value(0.0), made(SHAPE(822), {Value(0.25)})}; call(G.ghost_4607, undefined, t237120, uint32_t(6)); })}))});
}
// choose 149683
Value w17286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92252 = c[0]; Value as_92253 = c[1]; 
if (truthy(({ const Value t238250 = ({ const Value t238247 = ({ const Value t238244 = as_92253; !truthy(t238244) ? t238244 : element(G.AS_4683, as_92253); }); !truthy(t238247) ? t238247 : ({ const Value t238245 = regex(TX(15108), ""); ({ const Value t238246[] = {id_92252}; invoke(t238245, NM(186), SITE(155167), t238246, uint32_t(1)); }); }); }); !truthy(t238250) ? t238250 : ({ const Value t238248 = self; ({ const Value t238249[] = {add(id_92252, element(G.AS_4683, as_92253))}; invoke(t238248, NM(10), SITE(155168), t238249, uint32_t(1)); }); }); }))) {
return add(id_92252, element(G.AS_4683, as_92253));
}
if (truthy(({ const Value t238255 = ({ const Value t238251 = regex(TX(15108), ""); ({ const Value t238252[] = {id_92252}; invoke(t238251, NM(186), SITE(155169), t238252, uint32_t(1)); }); }); truthy(t238255) ? t238255 : Value(!truthy(({ const Value t238253 = self; ({ const Value t238254[] = {add(id_92252, TX(15109))}; invoke(t238253, NM(10), SITE(155170), t238254, uint32_t(1)); }); }))); }))) {
return id_92252;
}
Value l_92254 = ({ const Value t238256 = listed({id_92252, add(id_92252, TX(15109))}); ({ const Value t238257[] = {Value(function(w17287, "", 1, {id_92252, self}, 2))}; invoke(t238256, NM(4), SITE(155171), t238257, uint32_t(1)); }); });
return ({ Value t238261 = get(self, NM(1276), SITE(155174)); ({ const Value t238260 = element(l_92254, double(i32(({ Value t238259 = ({ const Value t238258 = self; invoke(t238258, NM(1274), SITE(155172), nullptr, uint32_t(0)); }); (num(t238259) * num(lengthOf(l_92254, SITE(155173)))); })) | i32(0.0))); put(t238261, id_92252, t238260); t238260; }); });
}
// function 149944
Value w17304(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(30), SITE(155364)), NM(919), SITE(155365)))) {
(void)({ const Value t238475 = self; invoke(t238475, NM(3705), SITE(155366), nullptr, uint32_t(0)); });
}
return undefined;
}
// settle 150466
Value w17376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_92519 = ({ const Value t239309 = get(self, NM(479), SITE(156183)); truthy(t239309) ? t239309 : made(SHAPE(2420), {Value(1.0), Value(({ const double t239307 = (num(get(get(self, NM(1305), SITE(156184)), NM(32), SITE(156185))) / 2.0); truthy(t239307) ? t239307 : 0.0; })), Value(({ const double t239308 = (num(get(get(self, NM(1305), SITE(156186)), NM(155), SITE(156187))) / 2.0); truthy(t239308) ? t239308 : 0.0; }))}); });
if (truthy(get(get(self, NM(1305), SITE(156188)), NM(32), SITE(156189)))) {
(void)({ const Value t239310 = global(NM(2), SITE(156190)); ({ const Value t239311[] = {get(self, NM(1305), SITE(156191)), made(SHAPE(2426), {get(g_92519, NM(74), SITE(156192)), get(g_92519, NM(0), SITE(156193)), get(g_92519, NM(33), SITE(156194)), Value(true)})}; invoke(t239310, NM(400), SITE(156195), t239311, uint32_t(2)); }); });
}
return undefined;
}
// tap 150503
Value w17387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_92536 = box(c[0]); Value Y_92537 = c[1]; 
if (truthy(({ Value t239399; t239399 = ({ const Value t239400 = get(self, NM(141), SITE(156285)); if (t239400.none()) goto L239398; get(t239400, NM(2031), SITE(156286)); }); L239398: t239399; }))) {
(void)(X_92536->v = Value(({ Value t239401 = get(get(self, NM(2067), SITE(156287)), NM(32), SITE(156288)); (num(t239401) - num(X_92536->v)); })));
}
if (truthy(({ const Value t239402 = self; invoke(t239402, NM(1600), SITE(156289), nullptr, uint32_t(0)); }))) {
return TX(15123);
}
if (truthy(({ Value t239404; t239404 = ({ const Value t239405 = get(self, NM(1980), SITE(156290)); if (t239405.none()) goto L239403; get(t239405, NM(1868), SITE(156291)); }); L239403: t239404; }))) {
{
(void)({ const Value t239406 = null; set(self, NM(1980), t239406, SITE(156292)); t239406; });
return TX(15123);
}
}
if (truthy(get(self, NM(479), SITE(156293)))) {
{
(void)({ const Value t239407 = self; invoke(t239407, NM(508), SITE(156294), nullptr, uint32_t(0)); });
return TX(643);
}
}
double m3_92538 = Jmax(16.0, (0.3 * num(get(get(self, NM(2067), SITE(156295)), NM(107), SITE(156296))))); Value near11_92539 = element(({ const Value t239413 = ({ const Value t239411 = ({ const Value t239409 = ({ const Value t239408 = self; invoke(t239408, NM(1326), SITE(156297), nullptr, uint32_t(0)); }); ({ const Value t239410[] = {Value(function(w17388, "", 1, {Value(reinterpret_cast<uint64_t>(X_92536), 0), Y_92537}, 2))}; invoke(t239409, NM(41), SITE(156298), t239410, uint32_t(1)); }); }); ({ const Value t239412[] = {Value(function(w17389, "", 1, {Value(m3_92538)}, 2))}; invoke(t239411, NM(4), SITE(156299), t239412, uint32_t(1)); }); }); ({ const Value t239414[] = {Value(function(w17390, "", 2, {}, 2))}; invoke(t239413, NM(21), SITE(156300), t239414, uint32_t(1)); }); }), 0.0);
if (!truthy(near11_92539)) {
return null;
}
return ({ const Value t239415 = self; ({ const Value t239416[] = {element(near11_92539, 1.0)}; invoke(t239415, NM(843), SITE(156301), t239416, uint32_t(1)); }); });
}
// function 150698
Value w17424(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G14_92605 = c.fn->held_()[0]; const Value car3_92612 = c.fn->held_()[1];  Value p2_92666 = c[0]; 
Value q2_92667 = get(G14_92605, NM(508), SITE(156777));
if (equal(get(self, NM(392), SITE(156778)), TX(2058))) {
{
if ((!truthy(get(car3_92612, NM(1072), SITE(156779))) && !truthy(get(car3_92612, NM(193), SITE(156780))))) {
(void)({ const Value t239921 = p2_92666; ({ const Value t239922[] = {listed({listed({({ const Value t239923[] = {get(q2_92667, NM(0), SITE(156781)), get(get(G14_92605, NM(330), SITE(156782)), NM(0), SITE(156783)), Value(0.42)}; call(G.mix29_4706, undefined, t239923, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t239924[] = {get(q2_92667, NM(0), SITE(156784)), get(get(G14_92605, NM(330), SITE(156785)), NM(0), SITE(156786)), Value(0.37)}; call(G.mix29_4706, undefined, t239924, uint32_t(3)); }), Value(0.012)})}), TX(197), Value(0.02)}; invoke(t239921, NM(215), SITE(156787), t239922, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t239925(listed({Value((-1.0)), Value(1.0)})); t239925.next();) { Value d2_92668 = t239925.now();
(void)({ const Value t239926 = p2_92666; ({ const Value t239927[] = {listed({listed({get(q2_92667, NM(0), SITE(156788)), Value((num(get(q2_92667, NM(33), SITE(156789))) * 0.95))}), listed({Value((num(({ Value t239928 = get(q2_92667, NM(0), SITE(156790)); add(t239928, Value((num(d2_92668) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(13016), Value(0.024)}; invoke(t239926, NM(215), SITE(156791), t239927, uint32_t(3)); }); });
}
(void)({ const Value t239929 = p2_92666; ({ const Value t239930[] = {listed({listed({Value((num(get(q2_92667, NM(0), SITE(156792))) - 0.22)), Value(0.015)}), listed({add(get(q2_92667, NM(0), SITE(156793)), Value(0.18)), Value(0.015)})}), TX(13016), Value(0.026)}; invoke(t239929, NM(215), SITE(156794), t239930, uint32_t(3)); }); });
return undefined;
}
// at11 150823
Value f17439(Value m3_92752, Value y_92753, Value f3_92754, Value p_92743, Value X_92746, Value B8_92749, Value k_92750) { 
return ({ const Value t240097 = p_92743; ({ const Value t240098[] = {({ const Value t240099[] = {m3_92752}; call(X_92746, undefined, t240099, uint32_t(1)); }), Value((num(B8_92749) - (num(y_92753) * num(k_92750)))), f3_92754}; invoke(t240097, NM(6), SITE(157006), t240098, uint32_t(3)); }); });
}
Value w17439(const Call& c) { (void)c; const Value p_92743 = c.fn->held_()[0]; const Value X_92746 = c.fn->held_()[1]; const Value B8_92749 = c.fn->held_()[2]; const Value k_92750 = c.fn->held_()[3]; return Value(f17439(c[0], c[1], c[2], p_92743, X_92746, B8_92749, k_92750)); }
// function 150829
Value w17441(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92757 = c[0]; 
return ({ const Value t240107[] = {p3_92757}; call(G.brick_3775, undefined, t240107, uint32_t(1)); });
}
// loose2 150889
Value w17452(const Call& c) { (void)c;     Value c2_92776 = c[0]; 
return ({ const Value t240145 = ({ Value t240141; t240141 = lengthOf(({ const Value t240143 = ({ const Value t240142 = c2_92776; if (t240142.none()) goto L240140; get(t240142, NM(1801), SITE(157023)); }); if (t240143.none()) goto L240140; ({ const Value t240144[] = {Value(function(w17453, "", 1, {}, 2))}; invoke(t240143, NM(4), SITE(157024), t240144, uint32_t(1)); }); }), SITE(157025)); L240140: t240141; }); truthy(t240145) ? t240145 : Value(0.0); });
}
// function 151223
Value w17527(const Call& c) { (void)c;   const Value t_92934 = c.fn->held_()[0]; const Value kick_92935 = c.fn->held_()[1];  Value p2_92954 = c[0]; 
double s2_92955 = (0.03 * std::sin((num(t_92934) * 2.4)));
(void)({ const Value t240633 = p2_92954; ({ const Value t240634[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(197), Value(0.022)}; invoke(t240633, NM(80), SITE(157484), t240634, uint32_t(6)); }); });
(void)({ const Value t240635 = p2_92954; ({ const Value t240636[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(197), Value(0.022)}; invoke(t240635, NM(80), SITE(157485), t240636, uint32_t(6)); }); });
(void)({ const Value t240637 = p2_92954; ({ const Value t240638[] = {Value(s2_92955), Value(0.3), Value(function(w17528, "", 1, {t_92934, kick_92935}, 2))}; invoke(t240637, NM(404), SITE(157486), t240638, uint32_t(3)); }); });
return undefined;
}
// start 151563
Value w17569(const Call& c) { Globals& G = *now_; (void)c;     Value d_93060 = c[0]; 
return made(SHAPE(2375), {TX(15231), listed({({ const Value t240811[] = {d_93060, made(SHAPE(2455), {get(d_93060, NM(392), SITE(157601)), get(d_93060, NM(420), SITE(157602)), Value(17.0), Value(function(w17570, "play", 1, {d_93060}, 2))})}; call(G.at10_4763, undefined, t240811, uint32_t(2)); }), ({ const Value t240812[] = {d_93060, made(SHAPE(2456), {TX(3799), Value(17.4), Value(0.0), Value(function(w17571, "play", 1, {d_93060}, 2))})}; call(G.at10_4763, undefined, t240812, uint32_t(2)); })})});
}
// now 151679
Value w17589(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(907), SITE(157715));
}
// line7 151779
Value w17608(const Call& c) { (void)c;     Value s2_93124 = c[0]; Value l_93125 = c[1]; 
return ({ const Value t241109 = listed({get(s2_93124, NM(72), SITE(157860)), get(l_93125, NM(33), SITE(157861)), get(l_93125, NM(32), SITE(157862)), ({ const Value t241107 = get(l_93125, NM(93), SITE(157863)); ({ const Value t241108[] = {Value(0.0), Value(24.0)}; invoke(t241107, NM(187), SITE(157864), t241108, uint32_t(2)); }); })}); ({ const Value t241110[] = {TX(470)}; invoke(t241109, NM(42), SITE(157865), t241110, uint32_t(1)); }); });
}
// cam 152009
Value w17642(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93295 = c[0]; 
return made(SHAPE(185), {Value((0.62 + (0.1 * std::sin((num(get(c2_93295, NM(798), SITE(157973))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t241377[] = {get(c2_93295, NM(93), SITE(157974)), Value(4.2), Value(9.0)}; call(G.st_4780, undefined, t241377, uint32_t(3)); })))))});
}
// lit 152254
Value w17676(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93461 = c[0]; 
return ({ const Value t241785[] = {get(c2_93461, NM(93), SITE(158187)), Value(G.SIGN2_4815), Value((G.SIGN2_4815 + 0.3))}; call(G.st_4780, undefined, t241785, uint32_t(3)); });
}
// function 153301
Value w17791(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94004 = c[0]; 
(void)({ const Value t243383 = p2_94004; ({ const Value t243384[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t243385 = p2_94004; ({ const Value t243386[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5302)}), listed({Value(0.5), TX(15517)}), listed({Value(1.0), TX(2404)})}; invoke(t243385, NM(192), SITE(159562), t243386, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t243383, NM(571), SITE(159563), t243384, uint32_t(4)); }); });
{ double i_94005 = 0.0;
for (; (i_94005 < 5.0); (i_94005 = (i_94005 + 1.0))) {
(void)({ const Value t243388 = p2_94004; ({ const Value t243389[] = {listed({listed({Value((0.036 + (i_94005 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_94005 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_94005, 2.0))))}), listed({Value((0.041 + (i_94005 * 0.0075))), Value((-0.0048))})}), TX(13058), Value(0.0)}; invoke(t243388, NM(571), SITE(159564), t243389, uint32_t(3)); }); });
} }
(void)({ const Value t243390 = p2_94004; ({ const Value t243391[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(2468), Value(0.0014)}; invoke(t243390, NM(156), SITE(159565), t243391, uint32_t(3)); }); });
(void)({ const Value t243392 = p2_94004; ({ const Value t243393[] = {TX(15518), TX(197)}; invoke(t243392, NM(755), SITE(159566), t243393, uint32_t(2)); }); });
(void)({ const Value t243394 = p2_94004; ({ const Value t243395[] = {Value(0.002), Value(0.0), Value(0.0042), TX(13058), G.INK18_4832, Value(0.001)}; invoke(t243394, NM(80), SITE(159567), t243395, uint32_t(6)); }); });
(void)({ const Value t243396 = p2_94004; ({ const Value t243397[] = {TX(15519), TX(5491), Value(0.0)}; invoke(t243396, NM(755), SITE(159568), t243397, uint32_t(3)); }); });
(void)({ const Value t243398 = p2_94004; ({ const Value t243399[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(15520), Value(0.0014)}; invoke(t243398, NM(156), SITE(159569), t243399, uint32_t(3)); }); });
return undefined;
}
// n0 153329
Value f17795(double s2_94032) { Globals& G = *now_; 
return (truthy(s2_94032) ? add(element(G.LOTTIME_4828, (s2_94032 - 1.0)), Value(0.04)) : Value(0.55));
}
// reach 153670
Value w17854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94210 = c[0]; Value a2_94211 = c[1]; 
const Value t243792 = listOf(({ const Value t243791 = ({ Value t243790 = G.SLEEVE_4873; element(t243790, get(a2_94211, NM(877), SITE(159823))); }); truthy(t243791) ? t243791 : G.YOU_4874; })); Value cloth4_94212 = element(t243792, 0.0); Value cuff2_94213 = element(t243792, 1.0); Value skin2_94214 = (equal(get(a2_94211, NM(877), SITE(159824)), TX(3286)) ? TX(15565) : TX(3856)); bool oil3_94215 = equal(cloth4_94212, TX(15554));
if (equal(get(a2_94211, NM(474), SITE(159825)), TX(60))) {
(void)({ const Value t243793 = self; ({ const Value t243794[] = {p_94210, Value((num(get(a2_94211, NM(0), SITE(159826))) - 0.03)), Value((num(get(a2_94211, NM(33), SITE(159827))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t243793, NM(119), SITE(159828), t243794, uint32_t(5)); }); });
}
if (equal(get(a2_94211, NM(474), SITE(159829)), TX(1877))) {
(void)({ const Value t243795 = self; ({ const Value t243796[] = {p_94210, Value((num(get(a2_94211, NM(0), SITE(159830))) - 0.03)), Value((num(get(a2_94211, NM(33), SITE(159831))) - 0.06))}; invoke(t243795, NM(909), SITE(159832), t243796, uint32_t(3)); }); });
}
if (equal(get(a2_94211, NM(474), SITE(159833)), TX(4338))) {
{
(void)({ const Value t243797 = p_94210; ({ const Value t243798[] = {Value((num(get(a2_94211, NM(0), SITE(159834))) - 0.004)), Value((num(get(a2_94211, NM(33), SITE(159835))) - 0.008)), Value(0.0125), TX(3996)}; invoke(t243797, NM(80), SITE(159836), t243798, uint32_t(4)); }); });
(void)({ const Value t243799 = p_94210; ({ const Value t243800[] = {Value((num(get(a2_94211, NM(0), SITE(159837))) - 0.004)), Value((num(get(a2_94211, NM(33), SITE(159838))) - 0.008)), Value(0.0085), Value(0.0), TX(15566), Value(0.0014)}; invoke(t243799, NM(80), SITE(159839), t243800, uint32_t(6)); }); });
}
}
(void)({ const Value t243801 = p_94210; ({ const Value t243802[] = {get(a2_94211, NM(0), SITE(159840)), get(a2_94211, NM(33), SITE(159841)), Value(function(w17855, "", 1, {skin2_94214, Value(oil3_94215), cloth4_94212, cuff2_94213, a2_94211}, 2)), Value(0.3)}; invoke(t243801, NM(404), SITE(159842), t243802, uint32_t(4)); }); });
return undefined;
}
// constructor 153702
Value w17856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_94219 = c[0]; 
(void)({ const Value t243841[] = {app_94219, TX(15574), listed({TX(674), TX(932), TX(654), TX(4123), TX(4118)})}; superCall(self, c.fn, t243841, uint32_t(3), fresh); });
return self;
}
// function 153814
Value w17872(const Call& c) { (void)c;   const Value w_94272 = c.fn->held_()[0]; const Value h4_94273 = c.fn->held_()[1];  Value p2_94275 = c[0]; 
return ({ const Value t244038 = p2_94275; ({ const Value t244039[] = {Value(((-num(w_94272)) / 2.0)), Value((-num(h4_94273))), w_94272, h4_94273, TX(15599), Value(0.0)}; invoke(t244038, NM(97), SITE(160022), t244039, uint32_t(6)); }); });
}
// tin 153855
Value w17881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94304 = c[0]; Value q2_94305 = c[1]; Value arm3_94306 = c[2]; 
Value L2_94307 = ({ const Value t244115 = get(get(self, NM(601), SITE(160057)), NM(760), SITE(160058)); ({ const Value t244116[] = {Value(function(w17882, "", 1, {self}, 2))}; invoke(t244115, NM(4), SITE(160059), t244116, uint32_t(1)); }); }); Value e_94308 = ({ const Value t244117 = L2_94307; ({ const Value t244118[] = {Value((-1.0))}; invoke(t244117, NM(6), SITE(160060), t244118, uint32_t(1)); }); }); double u_94309 = ({ Value t244119 = get(self, NM(93), SITE(160061)); (num(t244119) - num(element(e_94308, 0.0))); }); Value from3_94310 = (less(lengthOf(L2_94307, SITE(160063)), Value(1.0), 1) ? element(({ const Value t244120 = L2_94307; ({ const Value t244121[] = {Value((-2.0))}; invoke(t244120, NM(6), SITE(160062), t244121, uint32_t(1)); }); }), 1.0) : element(e_94308, 1.0)); Value f3_94311 = ({ const Value t244122[] = {Value((u_94309 / 0.42))}; call(G.clamp47_4858, undefined, t244122, uint32_t(1)); }); Value tip2_94312 = (equal(from3_94310, element(e_94308, 1.0)) ? element(e_94308, 1.0) : Value((truthy(element(e_94308, 1.0)) ? (less(f3_94311, Value(1.0), 0) ? (num(f3_94311) * num(f3_94311)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_94309 - 0.42)))) * std::fabs(std::sin(((u_94309 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t244123[] = {f3_94311}; call(G.ease25_4860, undefined, t244123, uint32_t(1)); })))))); double W6_94313 = 0.08; double H5_94314 = G.TOP10_4867; double r_94315 = 0.013;
(void)({ const Value t244124 = p_94304; ({ const Value t244125[] = {Value(G.TIN5_4866), Value(0.0), Value(function(w17883, "", 1, {tip2_94312}, 2))}; invoke(t244124, NM(404), SITE(160064), t244125, uint32_t(3)); }); });
(void)({ const Value t244126 = p_94304; ({ const Value t244127[] = {Value(({ double t244128 = G.TIN5_4866; (t244128 + (W6_94313 * num(tip2_94312))); })), Value((({ double t244129 = (W6_94313 * num(tip2_94312)); (t244129 * std::sin(((num(tip2_94312) * M_PI) / 2.0))); }) * 0.02)), Value(function(w17884, "", 1, {Value(W6_94313), tip2_94312, Value(H5_94314), Value(r_94315), q2_94305, arm3_94306, self}, 2))}; invoke(t244126, NM(404), SITE(160065), t244127, uint32_t(3)); }); });
if (truthy(arm3_94306)) {
{
(void)({ const Value t244130 = self; ({ const Value t244131[] = {p_94304, arm3_94306}; invoke(t244130, NM(611), SITE(160066), t244131, uint32_t(2)); }); });
(void)({ const Value t244132 = self; ({ const Value t244133[] = {p_94304, arm3_94306}; invoke(t244132, NM(174), SITE(160067), t244133, uint32_t(2)); }); });
}
}
return undefined;
}
// function 153856
Value w17882(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_94316 = c[0]; 
return Value(({ Value t244134 = element(e2_94316, 0.0); less(t244134, get(self, NM(93), SITE(160068)), 2); }));
}
// function 153857
Value w17883(const Call& c) { (void)c;   const Value tip2_94312 = c.fn->held_()[0];  Value p2_94317 = c[0]; 
return ({ const Value t244135 = p2_94317; ({ const Value t244136[] = {Value((num(tip2_94312) * 0.1)), Value((0.11 + (0.03 * num(tip2_94312)))), Value(0.5), Value(0.009)}; invoke(t244135, NM(281), SITE(160069), t244136, uint32_t(4)); }); });
}
// function 154193
Value w17923(const Call& c) { (void)c;   const Value u_94495 = c.fn->held_()[0]; const Value c2_94502 = c.fn->held_()[1]; const Value a2_94497 = c.fn->held_()[2]; const double e_94504 = num(c.fn->held_()[3]); const double v_94505 = num(c.fn->held_()[4]); const Value b_94498 = c.fn->held_()[5];  Value p2_94511 = c[0]; 
(void)({ const Value t244607 = p2_94511; ({ const Value t244608[] = {listed({f17922(Value(Jmax(0.0, (num(u_94495) - 0.2))), a2_94497, e_94504, v_94505, b_94498), f17922(u_94495, a2_94497, e_94504, v_94505, b_94498)}), c2_94502, Value(0.045)}; invoke(t244607, NM(156), SITE(160364), t244608, uint32_t(3)); }); });
const Value t244609 = listOf(f17922(u_94495, a2_94497, e_94504, v_94505, b_94498)); Value x_94512 = element(t244609, 0.0); Value y_94513 = element(t244609, 1.0);
(void)({ const Value t244610 = p2_94511; ({ const Value t244611[] = {x_94512, y_94513, Value(0.036), TX(15651), Value(0.0)}; invoke(t244610, NM(80), SITE(160365), t244611, uint32_t(5)); }); });
return undefined;
}
// clock 154597
Value w17975(const Call& c) { (void)c;     Value q2_94766 = c[0]; 
return made(SHAPE(2494), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3064), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(13614), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4123), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1113), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3650), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3650), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(674), Value((-2.0)), Value(0.7)})}), Value(function(w17976, "back", 1, {}, 2)), Value(function(w17977, "live", 2, {}, 2))});
}
// live 154669
Value w17986(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94783 = c.fn->held_()[0];  Value p_94784 = c[0]; Value t_94785 = c[1]; 
double x_94786 = 5.8; double tail3_94787 = (x_94786 - (num(({ const Value t245270[] = {get(q2_94783, NM(815), SITE(160670))}; call(G.long2_4916, undefined, t245270, uint32_t(1)); })) / 2.0));
(void)({ const Value t245271[] = {p_94784, get(q2_94783, NM(815), SITE(160671)), Value(x_94786), Value(1.0), made(SHAPE(743), {Value(1.0)})}; call(G.auto_4918, undefined, t245271, uint32_t(5)); });
if ((!truthy(get(({ Value t245272 = G.ART_1119; element(t245272, get(get(q2_94783, NM(815), SITE(160672)), NM(78), SITE(160673))); }), NM(425), SITE(160674))) || !equal(get(get(q2_94783, NM(815), SITE(160675)), NM(78), SITE(160676)), Value(35.0)))) {
(void)({ const Value t245273[] = {p_94784, t_94785, Value((tail3_94787 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_4921, undefined, t245273, uint32_t(11)); });
}
double a2_94788 = Jmax(0.7, (tail3_94787 - 1.05));
(void)({ const Value t245274[] = {p_94784, t_94785, get(q2_94783, NM(1), SITE(160677)), listed({listed({Value(0.0), Value((a2_94788 - 1.4))}), listed({Value(1.3), Value(a2_94788)}), listed({Value(9.0), Value(a2_94788)})}), made(SHAPE(532), {(less(t_94785, Value(5.4), 0) ? TX(4078) : TX(452))})}; call(G.walk3_4915, undefined, t245274, uint32_t(5)); });
return undefined;
}
// doomshed 155408
Value w18117(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95110 = c[0]; 
bool T4_95111 = equal(get(q2_95110, NM(1818), SITE(161018)), TX(1268)); const Value t246190 = listOf(({ const Value t246189 = ({ Value t246188 = made(SHAPE(2527), {listed({G.star_5946, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_5948, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t246188, get(q2_95110, NM(1818), SITE(161019))); }); truthy(t246189) ? t246189 : listed({G.v10_6084, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_95112 = element(t246190, 0.0); Value y02_95113 = element(t246190, 1.0); Value big3_95114 = element(t246190, 2.0); Value bw_95115 = element(t246190, 3.0); Value bh_95116 = element(t246190, 4.0); double foot7_95117 = (equal(get(q2_95110, NM(1818), SITE(161020)), TX(4095)) ? 0.02 : 0.13);
return made(SHAPE(2528), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_95111 ? listed({listed({Value(0.6), TX(6329), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3650), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4119), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4119), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(450), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(450), Value((-5.0)), Value(0.6)})})), Value(function(w18118, "back", 3, {Value(T4_95111)}, 2)), Value(function(w18119, "live", 2, {q2_95110, Value(T4_95111), y02_95113, draw4_95112, big3_95114, Value(foot7_95117), bw_95115, bh_95116}, 2)), Value(function(w18125, "over", 1, {}, 2))});
}
// function 156136
Value w18253(const Call& c) { (void)c;     Value q2_95398 = c[0]; 
return Value(equal(get(get(q2_95398, NM(898), SITE(162043)), NM(78), SITE(162044)), Value(9.0)));
}
// home 156139
Value w18257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95402 = c[0]; 
Value s2_95403 = get(self, NM(81), SITE(162049)); Value now3_95404 = f4572(s2_95403); Value car3_95405 = get(now3_95404, NM(898), SITE(162050)); Value q2_95406 = get(self, NM(3765), SITE(162051)); Value out7_95407 = listed({(truthy(({ const Value t247255 = q2_95406; !truthy(t247255) ? t247255 : Value(({ Value t247254 = get(q2_95406, NM(1789), SITE(162055)); equal(t247254, get(s2_95403, NM(1789), SITE(162056))); })); })) ? ({ const Value t247252 = self; ({ const Value t247253[] = {get(q2_95406, NM(167), SITE(162052)), get(q2_95406, NM(1914), SITE(162053)), listed({TX(2796)})}; invoke(t247252, NM(836), SITE(162054), t247253, uint32_t(3)); }); }) : TX(26)), ({ const Value t247256 = self; invoke(t247256, NM(1941), SITE(162057), nullptr, uint32_t(0)); })});
for (Walk t247257(get(now3_95404, NM(2017), SITE(162058))); t247257.next();) { Value g_95408 = t247257.now();
if (equal(get(g_95408, NM(9), SITE(162059)), TX(847))) {
(void)({ const Value t247258 = out7_95407; ({ const Value t247259[] = {Value((less(lengthOf(get(g_95408, NM(60), SITE(162060)), SITE(162061)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(16012), ({ const Value t247260 = self; ({ const Value t247261[] = {g_95408}; invoke(t247260, NM(3770), SITE(162062), t247261, uint32_t(1)); }); }), TX(15988), ({ const Value t247262[] = {get(g_95408, NM(1829), SITE(162063))}; call(G.h3_4949, undefined, t247262, uint32_t(1)); }), TX(16013), ({ const Value t247263[] = {get(g_95408, NM(60), SITE(162064))}; call(G.h3_4949, undefined, t247263, uint32_t(1)); }), TX(16014), ({ const Value t247266 = ({ const Value t247264 = get(g_95408, NM(1843), SITE(162065)); ({ const Value t247265[] = {Value(function(w18258, "", 1, {self}, 2))}; invoke(t247264, NM(41), SITE(162066), t247265, uint32_t(1)); }); }); ({ const Value t247267[] = {TX(26)}; invoke(t247266, NM(42), SITE(162067), t247267, uint32_t(1)); }); }), TX(15958)})}; invoke(t247258, NM(284), SITE(162068), t247259, uint32_t(3)); }); });
}
}
if (truthy(car3_95405)) {
(void)({ const Value t247268 = out7_95407; ({ const Value t247269[] = {glue({TX(16015), get(car3_95405, NM(1), SITE(162069)), TX(16016), ({ const Value t247270[] = {({ const Value t247271[] = {get(car3_95405, NM(78), SITE(162070))}; call(G.ours2_4170, undefined, t247271, uint32_t(1)); })}; call(G.h3_4949, undefined, t247270, uint32_t(1)); }), TX(14582), ({ const Value t247272[] = {made(SHAPE(2444), {get(car3_95405, NM(78), SITE(162071)), ({ const Value t247273[] = {car3_95405}; call(G.coatOf_4230, undefined, t247273, uint32_t(1)); })})}; call(G.pic_4942, undefined, t247272, uint32_t(1)); }), TX(15438), ({ const Value t247274[] = {get(now3_95404, NM(494), SITE(162072))}; call(G.h3_4949, undefined, t247274, uint32_t(1)); }), (truthy(({ const Value t247280 = ({ const Value t247278 = get(car3_95405, NM(1842), SITE(162074)); truthy(t247278) ? t247278 : Value(looseEqual(get(car3_95405, NM(1863), SITE(162075)), null)); }); truthy(t247280) ? t247280 : Value(!truthy(({ const Value t247279[] = {get(car3_95405, NM(78), SITE(162076))}; call(G.roadable_4227, undefined, t247279, uint32_t(1)); }))); })) ? TX(26) : glue({TX(183), ({ const Value t247275[] = {get(({ Value t247277 = G.FEEL_4260; element(t247277, ({ const Value t247276[] = {car3_95405}; call(G.feelAt_4261, undefined, t247276, uint32_t(1)); })); }), NM(18), SITE(162073))}; call(G.h3_4949, undefined, t247275, uint32_t(1)); }), TX(2624)})), TX(4414), ({ const Value t247281[] = {car3_95405}; call(G.bars4_4955, undefined, t247281, uint32_t(1)); }), TX(4448)})}; invoke(t247268, NM(5), SITE(162077), t247269, uint32_t(1)); }); });
} else {
(void)({ const Value t247282 = out7_95407; ({ const Value t247283[] = {glue({TX(16017), (truthy(lengthOf(get(s2_95403, NM(1363), SITE(162078)), SITE(162079))) ? TX(16018) : TX(16019)), TX(16020)})}; invoke(t247282, NM(5), SITE(162080), t247283, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_95403, NM(1363), SITE(162081)), SITE(162082)), Value(1.0), 1)) {
(void)({ const Value t247284 = out7_95407; ({ const Value t247285[] = {glue({TX(16021), ({ const Value t247290 = ({ const Value t247288 = ({ const Value t247286 = get(s2_95403, NM(1363), SITE(162083)); ({ const Value t247287[] = {Value(function(w18259, "", 1, {car3_95405}, 2))}; invoke(t247286, NM(4), SITE(162084), t247287, uint32_t(1)); }); }); ({ const Value t247289[] = {Value(function(w18260, "", 1, {}, 2))}; invoke(t247288, NM(41), SITE(162085), t247289, uint32_t(1)); }); }); ({ const Value t247291[] = {TX(26)}; invoke(t247290, NM(42), SITE(162086), t247291, uint32_t(1)); }); }), TX(4396)})}; invoke(t247284, NM(5), SITE(162087), t247285, uint32_t(1)); }); });
}
for (Walk t247292(get(now3_95404, NM(2017), SITE(162088))); t247292.next();) { Value g_95412 = t247292.now();
if (!equal(get(g_95412, NM(9), SITE(162089)), TX(847))) {
(void)({ const Value t247293 = out7_95407; ({ const Value t247294[] = {({ const Value t247295 = self; ({ const Value t247296[] = {TX(3647), get(g_95412, NM(1829), SITE(162090)), TX(26), TX(14159), Value(function(w18261, "", 0, {g_95412, self}, 2))}; invoke(t247295, NM(3771), SITE(162091), t247296, uint32_t(5)); }); })}; invoke(t247293, NM(5), SITE(162092), t247294, uint32_t(1)); }); });
}
}
for (Walk t247297(get(now3_95404, NM(2018), SITE(162093))); t247297.next();) { Value d_95414 = t247297.now();
{
Value x_95415 = get(d_95414, NM(1908), SITE(162094));
if (truthy(get(d_95414, NM(825), SITE(162095)))) {
continue;
}
Value rows2_95416 = (truthy(x_95415) ? listed({({ Obj* t247298 = object(2); copyInto(t247298, x_95415); t247298->put(NM(1844), glue({get(d_95414, NM(18), SITE(162096)), TX(2588), get(x_95415, NM(1844), SITE(162097))})); Value{t247298}; })}) : Value(array()));
(void)({ const Value t247299 = out7_95407; ({ const Value t247300[] = {glue({TX(16000), ({ const Value t247303 = ({ const Value t247301 = rows2_95416; ({ const Value t247302[] = {Value(function(w18263, "", 1, {self}, 2))}; invoke(t247301, NM(41), SITE(162098), t247302, uint32_t(1)); }); }); ({ const Value t247304[] = {TX(26)}; invoke(t247303, NM(42), SITE(162099), t247304, uint32_t(1)); }); }), (truthy(lengthOf(get(d_95414, NM(1577), SITE(162117)), SITE(162118))) ? ({ Value t247312 = (truthy(({ Value t247309 = get(self, NM(1738), SITE(162103)); element(t247309, get(d_95414, NM(18), SITE(162104))); })) ? ({ const Value t247307 = ({ const Value t247305 = get(d_95414, NM(1577), SITE(162100)); ({ const Value t247306[] = {Value(function(w18264, "", 1, {self}, 2))}; invoke(t247305, NM(41), SITE(162101), t247306, uint32_t(1)); }); }); ({ const Value t247308[] = {TX(26)}; invoke(t247307, NM(42), SITE(162102), t247308, uint32_t(1)); }); }) : TX(26)); add(t247312, glue({TX(16001), get(d_95414, NM(18), SITE(162105)), TX(16022), (truthy(x_95415) ? (truthy(({ Value t247310 = get(self, NM(1738), SITE(162109)); element(t247310, get(d_95414, NM(18), SITE(162110))); })) ? TX(16023) : glue({lengthOf(get(d_95414, NM(1577), SITE(162106)), SITE(162107)), TX(16024), get(d_95414, NM(18), SITE(162108))})) : glue({get(d_95414, NM(18), SITE(162111)), TX(2588), get(d_95414, NM(1922), SITE(162112))})), TX(16025), (truthy(({ Value t247311 = get(self, NM(1738), SITE(162113)); element(t247311, get(d_95414, NM(18), SITE(162114))); })) ? TX(4407) : TX(4406)), TX(16026)})); }) : (truthy(x_95415) ? TX(26) : glue({TX(16027), get(d_95414, NM(18), SITE(162115)), TX(2588), ({ const Value t247313[] = {get(d_95414, NM(1922), SITE(162116))}; call(G.h3_4949, undefined, t247313, uint32_t(1)); }), TX(4445)}))), TX(4396)})}; invoke(t247299, NM(5), SITE(162119), t247300, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now3_95404, NM(1194), SITE(162120)), SITE(162121)))) {
(void)({ const Value t247314 = out7_95407; ({ const Value t247315[] = {glue({TX(16000), ({ const Value t247318 = ({ const Value t247316 = get(now3_95404, NM(1194), SITE(162122)); ({ const Value t247317[] = {Value(function(w18265, "", 1, {self}, 2))}; invoke(t247316, NM(41), SITE(162123), t247317, uint32_t(1)); }); }); ({ const Value t247319[] = {TX(26)}; invoke(t247318, NM(42), SITE(162124), t247319, uint32_t(1)); }); }), TX(4396)})}; invoke(t247314, NM(5), SITE(162125), t247315, uint32_t(1)); }); });
}
for (Walk t247320(get(now3_95404, NM(2019), SITE(162126))); t247320.next();) { Value p_95420 = t247320.now();
(void)({ const Value t247321 = out7_95407; ({ const Value t247322[] = {glue({TX(16028), ({ const Value t247323[] = {get(p_95420, NM(1752), SITE(162127))}; call(G.h3_4949, undefined, t247323, uint32_t(1)); }), TX(16029), ({ const Value t247324[] = {get(p_95420, NM(60), SITE(162128))}; call(G.h3_4949, undefined, t247324, uint32_t(1)); }), TX(2585), get(p_95420, NM(907), SITE(162129)), TX(2567), get(p_95420, NM(1336), SITE(162130)), TX(14174), get(p_95420, NM(837), SITE(162131)), TX(14575)})}; invoke(t247321, NM(5), SITE(162132), t247322, uint32_t(1)); }); });
}
(void)({ const Value t247325 = out7_95407; ({ const Value t247326[] = {glue({TX(16030), ({ const Value t247329 = ({ const Value t247327 = get(now3_95404, NM(2021), SITE(162133)); ({ const Value t247328[] = {Value(function(w18266, "", 1, {}, 2))}; invoke(t247327, NM(41), SITE(162134), t247328, uint32_t(1)); }); }); ({ const Value t247330[] = {TX(26)}; invoke(t247329, NM(42), SITE(162135), t247330, uint32_t(1)); }); }), TX(4396)})}; invoke(t247325, NM(5), SITE(162136), t247326, uint32_t(1)); }); });
if (truthy(({ const bool t247332 = !truthy(({ const Value t247331[] = {s2_95403, TX(2716)}; call(G.hint_6043, undefined, t247331, uint32_t(2)); })); !t247332 ? Value(t247332) : lengthOf(get(s2_95403, NM(1901), SITE(162137)), SITE(162138)); }))) {
(void)({ const Value t247333 = out7_95407; ({ const Value t247334[] = {glue({TX(16031), ({ const Value t247335[] = {get(({ const Value t247336 = get(s2_95403, NM(1901), SITE(162139)); ({ const Value t247337[] = {Value((-1.0))}; invoke(t247336, NM(6), SITE(162140), t247337, uint32_t(1)); }); }), NM(93), SITE(162141))}; call(G.h3_4949, undefined, t247335, uint32_t(1)); }), TX(4445)})}; invoke(t247333, NM(5), SITE(162142), t247334, uint32_t(1)); }); });
}
return made(SHAPE(2549), {glue({TX(16032), get(s2_95403, NM(1789), SITE(162143)), TX(2567), Value(G.WEEKS_4144)}), glue({TX(3317), get(s2_95403, NM(368), SITE(162144))}), ({ const Value t247338 = out7_95407; ({ const Value t247339[] = {TX(26)}; invoke(t247338, NM(42), SITE(162145), t247339, uint32_t(1)); }); }), ({ Value t247346 = ({ const Value t247340 = self; ({ const Value t247341[] = {get(now3_95404, NM(1852), SITE(162146)), get(get(now3_95404, NM(1852), SITE(162147)), NM(1140), SITE(162148))}; invoke(t247340, NM(1852), SITE(162149), t247341, uint32_t(2)); }); }); add(t247346, (truthy(get(now3_95404, NM(2020), SITE(162159))) ? glue({TX(16033), Value((num(({ const Value t247342 = get(self, NM(83), SITE(162150)); ({ const Value t247343[] = {get(now3_95404, NM(2020), SITE(162151))}; invoke(t247342, NM(5), SITE(162152), t247343, uint32_t(1)); }); })) - 1.0)), TX(4410), ({ const Value t247344[] = {get(get(now3_95404, NM(2020), SITE(162153)), NM(1844), SITE(162154))}; call(G.h3_4949, undefined, t247344, uint32_t(1)); }), (truthy(get(get(now3_95404, NM(2020), SITE(162157)), NM(1140), SITE(162158))) ? glue({TX(15955), ({ const Value t247345[] = {get(get(now3_95404, NM(2020), SITE(162155)), NM(1140), SITE(162156))}; call(G.h3_4949, undefined, t247345, uint32_t(1)); }), TX(15956)}) : TX(26)), TX(4448)}) : TX(26))); })});
}
// function 156162
Value w18270(const Call& c) { (void)c;     Value c2_95435 = c[0]; 
return get(c2_95435, NM(1852), SITE(162208));
}
// bestKey 156396
Value w18350(const Call& c) { Globals& G = *now_; (void)c;     Value i_95597 = c[0]; Value t247909 = c[1]; if (t247909.undef()) t247909 = TX(16172); Value list4_95598 = t247909; 
Value m3_95599 = lengthOf(({ const Value t247910[] = {get(G.S36_4984, NM(395), SITE(162721)), call(G.ruled_5031, undefined, nullptr, uint32_t(0))}; call(G.changed_3524, undefined, t247910, uint32_t(2)); }), SITE(162722));
return ({ Value t247913 = ({ Value t247911 = add(list4_95598, i_95597); add(t247911, (equal(get(G.S36_4984, NM(1300), SITE(162724)), Value(2.0)) ? TX(26) : add(TX(2624), get(G.S36_4984, NM(1300), SITE(162723))))); }); add(t247913, ((equal(get(G.S36_4984, NM(395), SITE(162726)), Value(2.0)) && !truthy(m3_95599)) ? TX(26) : ({ Value t247912 = add(TX(16173), get(G.S36_4984, NM(395), SITE(162725))); add(t247912, (truthy(m3_95599) ? TX(1377) : TX(26))); }))); });
}
// function 157586
Value w18501(const Call& c) { (void)c;     Value l_95750 = c[0]; 
return get(l_95750, NM(18), SITE(163470));
}
// function 158311
Value w18686(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5054, undefined, nullptr, uint32_t(0));
}
// safely 158812
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95969 = c[0]; 
{ try {
(void)call(f3_95969, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t249739) { (void)t249739; Value e_95970 = t249739.v;
(void)({ const Value t249740 = G.report_12; ({ const Value t249741[] = {TX(16710), ({ const Value t249742 = get(e_95970, NM(1458), SITE(164395)); truthy(t249742) ? t249742 : e_95970; })}; invoke(t249740, NM(2317), SITE(164396), t249741, uint32_t(2)); }); });
if (!truthy(({ const Value t249743 = G.told3_5195; ({ const Value t249744[] = {get(e_95970, NM(2314), SITE(164397))}; invoke(t249743, NM(10), SITE(164398), t249744, uint32_t(1)); }); }))) {
{
(void)({ const Value t249745 = G.told3_5195; ({ const Value t249746[] = {get(e_95970, NM(2314), SITE(164399))}; invoke(t249745, NM(432), SITE(164400), t249746, uint32_t(1)); }); });
(void)({ const Value t249747 = global(NM(2151), SITE(164401)); ({ const Value t249748[] = {({ const Value t249749 = get(e_95970, NM(1458), SITE(164402)); truthy(t249749) ? t249749 : e_95970; })}; invoke(t249747, NM(2318), SITE(164403), t249748, uint32_t(1)); }); });
}
}
for (Walk t249750(listed({G.tour_5152, G.strip3_4976, G.stage_4977})); t249750.next();) { Value q2_95971 = t249750.now();
{ double i_95972 = 0.0;
for (; (i_95972 < 40.0); (i_95972 = (i_95972 + 1.0))) {
(void)({ Value t249753; t249753 = ({ const Value t249755 = ({ const Value t249754 = get(q2_95971, NM(81), SITE(164404)); if (t249754.none()) goto L249752; get(t249754, NM(0), SITE(164405)); }); if (t249755.none()) goto L249752; const Value t249756 = get(t249755, NM(61), SITE(164406)); if (t249756.none()) goto L249752; call(t249756, t249755, nullptr, uint32_t(0)); }); L249752: t249753; });
} }
}
} }
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w43, "townfolk.js:72 function"},
{(const void*)w99, "germanykit.js:14 disc"},
{(const void*)w104, "germanykit.js:19 flood"},
{(const void*)w179, "germanchurches.js:49 function"},
{(const void*)f240, "germanyland.js:135 fronts2"}, {(const void*)w240, "germanyland.js:135 fronts2"},
{(const void*)w241, "germanyland.js:137 function"},
{(const void*)f366, "road.js:184 lanes2"}, {(const void*)w366, "road.js:184 lanes2"},
{(const void*)w507, "figure.js:192 pretzel"},
{(const void*)w561, "figure.js:198 fiddle"},
{(const void*)w583, "figure.js:200 surf"},
{(const void*)f607, "fauna.js:187 trace_"},
{(const void*)f659, "wildkin.js:94 iguana"}, {(const void*)w659, "wildkin.js:94 iguana"},
{(const void*)f727, "roadstop.js:16 trace3"},
{(const void*)f776, "restplace.js:33 restFront"},
{(const void*)g909, "stationlocal.js:108 function"}, {(const void*)w909, "stationlocal.js:108 function"},
{(const void*)w925, "stationlocal.js:114 function"},
{(const void*)g993, "stationlocal.js:150 function"}, {(const void*)w993, "stationlocal.js:150 function"},
{(const void*)w1001, "stationlocal.js:159 function"},
{(const void*)g1123, "stationwild.js:56 function"}, {(const void*)w1123, "stationwild.js:56 function"},
{(const void*)w1165, "stationwild.js:65 function"},
{(const void*)w1193, "stationrest.js:54 function"},
{(const void*)w1236, "stationrest.js:71 function"},
{(const void*)w1238, "stationrest.js:71 function"},
{(const void*)g1318, "stationmoon.js:13 function"}, {(const void*)w1318, "stationmoon.js:13 function"},
{(const void*)w1324, "stationmoon.js:16 function"},
{(const void*)w1487, "carpipes.js:26 function"},
{(const void*)f1500, "carart.js:1191 curve6"},
{(const void*)w1518, "carart.js:1234 function"},
{(const void*)f1667, "roadpaint.js:15 surface"},
{(const void*)w1719, "roadpaint.js:67 function"},
{(const void*)w1850, "light.js:123 function"},
{(const void*)w1905, "roadview.js:324 forest"},
{(const void*)w1952, "roadview.js:405 function"},
{(const void*)f1992, "roadview.js:483 h5"},
{(const void*)f2075, "roadview.js:643 shines"},
{(const void*)f2095, "roadview.js:149 PY"}, {(const void*)w2095, "roadview.js:149 PY"},
{(const void*)f2163, "roadview.js:277 open10"}, {(const void*)w2163, "roadview.js:277 open10"},
{(const void*)f2350, "nevadaland.js:122 great"},
{(const void*)f2534, "africamarket.js:64 hall2"},
{(const void*)w2619, "asiaview.js:379 function"},
{(const void*)w2651, "asiaplaces.js:71 function"},
{(const void*)w2679, "asiaplaces.js:135 function"},
{(const void*)f2774, "floridaview.js:313 deco"},
{(const void*)w2782, "floridaview.js:320 function"},
{(const void*)w2866, "moonlock.js:59 function"},
{(const void*)f2909, "mooncity.js:48 sunLamps"},
{(const void*)f3015, "mooncity.js:177 r"},
{(const void*)f3040, "mooncity.js:199 lining"},
{(const void*)f3094, "moonsky.js:26 cometAt"},
{(const void*)f3123, "moonlockview.js:71 rockRoof"},
{(const void*)f3182, "dreamview.js:37 el2"},
{(const void*)f3485, "japanview.js:10 either3"},
{(const void*)f3534, "mend.js:14 tint4"},
{(const void*)w3574, "form3.js:36 function"},
{(const void*)w3597, "form3.js:100 function"},
{(const void*)f3672, "form3.js:153 b1"},
{(const void*)w3721, "houses.js:34 sheet"},
{(const void*)w4019, "solid.js:124 function"},
{(const void*)w4211, "order.js:12 function"},
{(const void*)w4422, "career.js:335 function"},
{(const void*)w4477, "career.js:604 run7"},
{(const void*)w4649, "shoprudy.js:34 function"},
{(const void*)w4665, "shoprudy.js:39 function"},
{(const void*)w4736, "shopunder.js:39 function"},
{(const void*)w4807, "shopollie.js:132 function"},
{(const void*)w4844, "shopdrive.js:39 function"},
{(const void*)w4948, "shopshed.js:23 function"},
{(const void*)w5054, "shopshed.js:240 fx"},
{(const void*)f5093, "shopshed.js:276 roll4"},
{(const void*)w5113, "shopshed.js:296 function"},
{(const void*)w5140, "shoppaint.js:47 function"},
{(const void*)f5257, "shopvoice.js:18 impulse"},
{(const void*)f5270, "shopdeal.js:25 worn3"},
{(const void*)w5409, "main.js:198 function"},
{(const void*)w5417, "main.js:277 function"},
{(const void*)w5735, "dials2.js:61 back"},
{(const void*)w5765, "dials2.js:152 function"},
{(const void*)w5789, "dials2.js:212 function"},
{(const void*)w5857, "dials2.js:379 live"},
{(const void*)w5888, "swaps.js:370 kitOf"},
{(const void*)w5927, "dials.js:81 hand"},
{(const void*)w5949, "dials.js:129 function"},
{(const void*)w5951, "dials.js:132 function"},
{(const void*)w6014, "dials.js:294 back"},
{(const void*)w6068, "dials.js:369 function"},
{(const void*)w6124, "dials.js:457 lit"},
{(const void*)w6246, "germanyview.js:23 longRoof"},
{(const void*)w6269, "germanyview.js:87 function"},
{(const void*)w6306, "germanchurches.js:29 draw"},
{(const void*)w6437, "alpsview.js:100 land_"},
{(const void*)w6443, "alpsview.js:124 chamois"},
{(const void*)w6453, "alpsview.js:132 mower"},
{(const void*)w6468, "alpsview.js:147 villagers"},
{(const void*)w6546, "germanysights.js:118 houseboats"},
{(const void*)w6639, "germanyland.js:149 r"},
{(const void*)w6666, "germanyregions.js:28 species"},
{(const void*)w6667, "germanyregions.js:29 function"},
{(const void*)w6851, "roaddrivers.js:80 constructor"},
{(const void*)w6906, "roadclose.js:11 rnd"},
{(const void*)w7038, "traffic.js:69 function"},
{(const void*)w7076, "figure.js:25 smoke"},
{(const void*)w7143, "figure.js:93 write"},
{(const void*)w7225, "wildkin.js:92 function"},
{(const void*)w7315, "moonsuit.js:17 coat"},
{(const void*)w7409, "roadstop.js:162 function"},
{(const void*)w7421, "roadstop.js:183 function"},
{(const void*)w7455, "stationlocal.js:34 picnic"},
{(const void*)w7490, "stationplays.js:14 breed"},
{(const void*)w7741, "stationlife.js:212 function"},
{(const void*)w7808, "stationlife.js:257 bike"},
{(const void*)w7810, "stationlife.js:257 wheelchair"},
{(const void*)w7821, "stationlife.js:260 bubble"},
{(const void*)w7825, "stationlife.js:260 horn"},
{(const void*)w7928, "paint.js:85 draw"},
{(const void*)w7983, "carart.js:1321 function"},
{(const void*)w8056, "roadage.js:85 marks"},
{(const void*)w8354, "weatherview.js:57 held"},
{(const void*)w8588, "alpsvillage.js:5 function"},
{(const void*)f8604, "alpsvillage.js:18 X"}, {(const void*)w8604, "alpsvillage.js:18 X"},
{(const void*)w8629, "alpsvillage.js:69 function"},
{(const void*)w8707, "alpsregions.js:41 function"},
{(const void*)w8716, "alpslittles.js:4 one3"},
{(const void*)w8724, "alpslittles.js:17 lemonstand"},
{(const void*)w8829, "nevadaview.js:37 sagebush"},
{(const void*)w8839, "nevadaview.js:39 pinyon"},
{(const void*)w8847, "nevadaview.js:137 cars"},
{(const void*)w8873, "nevadaview.js:213 drivein"},
{(const void*)w8890, "nevadaview.js:235 freight"},
{(const void*)w9101, "nevadasights.js:22 fighter"},
{(const void*)w9111, "nevadasights.js:29 function"},
{(const void*)w9156, "nevadasights.js:84 archdam"},
{(const void*)w9235, "nevadalittles.js:12 out4"},
{(const void*)w9260, "nevadalittles.js:36 saltcamp"},
{(const void*)w9381, "nevadalittles.js:190 blowntire"},
{(const void*)w9462, "nevada.js:57 species"},
{(const void*)w9464, "nevada.js:91 function"},
{(const void*)w9503, "africaplants.js:32 thorn"},
{(const void*)w9533, "africahouses.js:12 all2"},
{(const void*)w9623, "africalittles.js:77 charcoal"},
{(const void*)w9920, "asiaview.js:229 graves"},
{(const void*)w9934, "asiaview.js:265 bay"},
{(const void*)w10076, "asiaplaces.js:195 brickshrines"},
{(const void*)w10163, "africaplaces.js:130 painttowers"},
{(const void*)w10203, "africaplaces.js:170 seaweed"},
{(const void*)w10364, "asiabazaar.js:52 function"},
{(const void*)w10475, "floridaview.js:57 function"},
{(const void*)w10560, "floridaview.js:228 strollers"},
{(const void*)w10571, "floridaview.js:240 bonfire"},
{(const void*)w10664, "floridaplaces.js:89 person2"},
{(const void*)w10681, "floridaplaces.js:158 function"},
{(const void*)w10694, "floridaplaces.js:170 stonefort"},
{(const void*)w10719, "floridaplaces.js:202 glassboats"},
{(const void*)w10743, "floridaplaces.js:218 function"},
{(const void*)w10812, "floridaplaces.js:292 function"},
{(const void*)w10835, "floridacity.js:26 fair2"},
{(const void*)w10876, "florida.js:53 species"},
{(const void*)f10909, "florida.js:152 at11"},
{(const void*)w10924, "moonlock.js:25 roomAt"},
{(const void*)w10959, "moonstamp.js:10 constructor"},
{(const void*)w11118, "mooncity.js:15 ground"},
{(const void*)w11232, "moonlockview.js:123 function"},
{(const void*)w11346, "dreamview.js:126 drillhole"},
{(const void*)w11475, "japankit.js:184 steam"},
{(const void*)w11488, "japantokyo.js:22 side3"},
{(const void*)w11521, "japantokyo.js:159 townhouse2"},
{(const void*)w11731, "japanlittles.js:109 rickshaw"},
{(const void*)w11768, "japanlittles.js:146 snowpoles"},
{(const void*)w11991, "close.js:17 function"},
{(const void*)w12015, "moon.js:17 function"},
{(const void*)w12017, "moon.js:21 constructor"},
{(const void*)w12524, "scene.js:166 function"},
{(const void*)w12582, "scene.js:239 want"},
{(const void*)w12606, "sky.js:38 function"},
{(const void*)w12676, "traffic.js:14 function"},
{(const void*)w12729, "traffic.js:141 lid"},
{(const void*)w12761, "traffic.js:218 nose"},
{(const void*)w12924, "traffic.js:487 vannose"},
{(const void*)w12934, "traffic.js:503 first"},
{(const void*)w13001, "traffic.js:626 moonrig"},
{(const void*)w13006, "traffic.js:632 regolith"},
{(const void*)w13017, "traffic.js:648 lid"},
{(const void*)w13135, "young.js:6 function"},
{(const void*)f13150, "young.js:16 t"},
{(const void*)w13243, "young.js:731 rear"},
{(const void*)w13271, "street.js:145 bonnet"},
{(const void*)w13293, "street.js:325 rear"},
{(const void*)w13316, "street.js:544 draw"},
{(const void*)w13320, "icons.js:4 hull5"},
{(const void*)w13564, "hoods.js:70 draw"},
{(const void*)w13591, "hoods.js:101 draw"},
{(const void*)w13623, "maker.js:39 skyJob"},
{(const void*)w13793, "fall.js:33 ball"},
{(const void*)f13795, "fall.js:36 h4"},
{(const void*)w13838, "view.js:66 function"},
{(const void*)w13897, "clocks.js:42 num"},
{(const void*)w13959, "clocks.js:255 depth"},
{(const void*)f13962, "clocks.js:259 w"},
{(const void*)w14110, "cars2.js:3 crank5"},
{(const void*)w14160, "glass.js:3 mix10"},
{(const void*)w14173, "glass.js:21 function"},
{(const void*)w14199, "shopthings.js:1 Pen"},
{(const void*)w14256, "shopthings.js:5 mix11"},
{(const void*)w14269, "shopthings.js:28 p"},
{(const void*)w14276, "shopthings.js:33 function"},
{(const void*)w14321, "shopthings.js:108 television"},
{(const void*)w14337, "shopthings.js:121 basket2"},
{(const void*)w14456, "scene.js:146 can"},
{(const void*)w14478, "scene.js:250 walk2"},
{(const void*)w14647, "ride.js:4 able"},
{(const void*)w14648, "ride.js:4 warm12"},
{(const void*)w14801, "garage.js:89 saw"},
{(const void*)w14886, "crowd.js:256 function"},
{(const void*)w14922, "surroundlife.js:9 mild"},
{(const void*)w14993, "surroundlife.js:84 function"},
{(const void*)w15036, "surroundlife.js:129 function"},
{(const void*)w15056, "surroundlife.js:151 function"},
{(const void*)w15087, "surroundlife.js:183 function"},
{(const void*)w15092, "surroundlife.js:188 function"},
{(const void*)w15096, "surroundlife.js:193 function"},
{(const void*)w15129, "surroundlife.js:210 function"},
{(const void*)w15147, "surround.js:36 function"},
{(const void*)w15250, "surround.js:144 function"},
{(const void*)w15256, "surround.js:150 function"},
{(const void*)w15261, "surround.js:155 function"},
{(const void*)w15263, "surround.js:160 function"},
{(const void*)w15318, "surround.js:222 function"},
{(const void*)w15337, "surround.js:246 dogs"},
{(const void*)w15367, "surround.js:293 function"},
{(const void*)w15376, "station.js:37 function"},
{(const void*)w15414, "station.js:126 function"},
{(const void*)w15542, "announcer.js:58 function"},
{(const void*)w15599, "stage.js:80 room"},
{(const void*)f15602, "stage.js:90 cup4"},
{(const void*)f15777, "tour.js:174 peak3"}, {(const void*)w15777, "tour.js:174 peak3"},
{(const void*)w15810, "pad.js:14 function"},
{(const void*)w15896, "career.js:160 him"},
{(const void*)w15950, "career.js:278 useHorns2"},
{(const void*)w15958, "career.js:292 feelAt"},
{(const void*)w15975, "career.js:316 landOf3"},
{(const void*)w16028, "career.js:453 title"},
{(const void*)w16122, "career.js:537 unhorn"},
{(const void*)w16262, "career.js:908 function"},
{(const void*)w16266, "career.js:909 function"},
{(const void*)w16276, "career.js:915 slip"},
{(const void*)w16283, "career.js:916 function"},
{(const void*)w16391, "careerrun.js:64 count"},
{(const void*)w16502, "shopmarta.js:6 put"},
{(const void*)w16520, "shopmarta.js:40 function"},
{(const void*)w16582, "shopollie.js:1 weeks"},
{(const void*)w16604, "shopollie.js:30 stove"},
{(const void*)w16670, "shopollie.js:112 function"},
{(const void*)w16783, "shopdrive.js:1 key"},
{(const void*)w16868, "shophome.js:76 outside4"},
{(const void*)w16894, "shophome.js:94 function"},
{(const void*)w16895, "shophome.js:94 function"},
{(const void*)w16989, "shopshed.js:51 function"},
{(const void*)w17012, "shopshed.js:66 key"},
{(const void*)w17034, "shopshed.js:94 function"},
{(const void*)w17044, "shopshed.js:101 function"},
{(const void*)w17072, "shopshed.js:154 ghost"},
{(const void*)w17080, "shopshed.js:161 dead"},
{(const void*)w17286, "shopvoice.js:53 choose"},
{(const void*)w17304, "shopsound.js:20 function"},
{(const void*)w17376, "shop.js:52 settle"},
{(const void*)w17387, "shop.js:58 tap"},
{(const void*)w17424, "shop.js:93 function"},
{(const void*)f17439, "shop.js:111 at11"}, {(const void*)w17439, "shop.js:111 at11"},
{(const void*)w17441, "shop.js:112 function"},
{(const void*)w17452, "shopview.js:13 loose2"},
{(const void*)w17527, "shopdeal.js:55 function"},
{(const void*)w17569, "shopbig.js:61 start"},
{(const void*)w17589, "shopfilm.js:37 now"},
{(const void*)w17608, "shopfilm.js:58 line7"},
{(const void*)w17642, "firstplaces.js:61 cam"},
{(const void*)w17676, "firstplaces.js:118 lit"},
{(const void*)w17791, "firstevening.js:167 function"},
{(const void*)f17795, "firstevening.js:173 n0"},
{(const void*)w17854, "tin.js:59 reach"},
{(const void*)w17856, "tin.js:68 constructor"},
{(const void*)w17872, "tin.js:98 function"},
{(const void*)w17881, "tin.js:106 tin"},
{(const void*)w17882, "tin.js:107 function"},
{(const void*)w17883, "tin.js:108 function"},
{(const void*)w17923, "lastweek.js:77 function"},
{(const void*)w17975, "weekcard.js:77 clock"},
{(const void*)w17986, "weekcard.js:88 live"},
{(const void*)w18117, "weekcard.js:173 doomshed"},
{(const void*)w18253, "careerview.js:165 function"},
{(const void*)w18257, "careerview.js:168 home"},
{(const void*)w18270, "careerview.js:183 function"},
{(const void*)w18350, "main.js:36 bestKey"},
{(const void*)w18501, "main.js:300 function"},
{(const void*)w18686, "main.js:439 function"},
{(const void*)w18718, "main.js:550 safely"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
