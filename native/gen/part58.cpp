#include "game.hpp"
// stem2 8115
bool f75(Value l_7192, Value sh3_7174, Value all6_7178, Value name_7173, Value kind3_7176) { Globals& G = *now_; 
return (equal(l_7192, get(sh3_7174, NM(195), SITE(598))) || ((((!!truthy(get(sh3_7174, NM(194), SITE(599))) && less(lengthOf(all6_7178, SITE(600)), Value(1.0), 1)) && less(element(({ const Value t802[] = {listed({l_7192})}; call(G.box_270, undefined, t802, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t803 = regex(TX(87), ""); ({ const Value t804[] = {name_7173}; invoke(t803, NM(196), SITE(601), t804, uint32_t(1)); }); }))) && !equal(kind3_7176, TX(86))));
}
// function 9975
Value w164(const Call& c) { (void)c;     Value p_8044 = c[0]; 
return element(p_8044, 4.0);
}
// fronts2 15028
Value f256(Value K_8792) { Globals& G = *now_; 
(void)({ const Value t3892[] = {K_8792}; call(G.squares_412, undefined, t3892, uint32_t(1)); });
const Value t3893 = K_8792; needObject(t3893); Value world_8793 = get(t3893, NM(101), SITE(2471)); Value items_8794 = get(t3893, NM(183), SITE(2472)); Value f3_8795 = get(t3893, NM(166), SITE(2473)); Value dz_8796 = get(t3893, NM(257), SITE(2474)); double z_8797 = 60.0; double m3_8798 = (num(f3_8795) / num(add(Value(z_8797), dz_8796))); Value sd_8799 = get(world_8793, NM(86), SITE(2475)); double G15_8800 = 60.0; double a2_8801 = std::floor(((({ Value t3895 = get(K_8792, NM(64), SITE(2476)); (num(t3895) - (({ Value t3894 = get(K_8792, NM(64), SITE(2477)); (num(t3894) - num(get(K_8792, NM(99), SITE(2478)))); }) * 1.4)); }) - 40.0) / G15_8800)); double b_8802 = std::ceil((num(({ Value t3897 = get(K_8792, NM(64), SITE(2479)); add(t3897, Value((({ Value t3896 = get(K_8792, NM(100), SITE(2480)); (num(t3896) - num(get(K_8792, NM(64), SITE(2481)))); }) * 1.4))); })) / G15_8800));
{ Box* g_8803 = box(Value(a2_8801));
for (bool t3898 = false;; t3898 = true) { if (t3898) { g_8803 = box(g_8803->v); (g_8803->v = Value((num(g_8803->v) + 1.0)));
 } if (!less(g_8803->v, Value(b_8802), 2)) break;
{
double A3_8804 = (num(g_8803->v) * G15_8800); Value t_8805 = ({ const Value t3899[] = {K_8792, Value(A3_8804), Value((A3_8804 + G15_8800))}; call(G.homeAt_213, undefined, t3899, uint32_t(3)); });
if ((!truthy(t_8805) || !truthy(({ const Value t3900 = K_8792; ({ const Value t3901[] = {Value((A3_8804 + (G15_8800 / 2.0))), Value(46.0)}; invoke(t3900, NM(277), SITE(2482), t3901, uint32_t(2)); }); })))) {
continue;
}
double mid6_8806 = Jround(((num(({ Value t3902 = get(t_8805, NM(64), SITE(2483)); add(t3902, get(t_8805, NM(65), SITE(2484))); })) / 2.0) / G15_8800)); Value look7_8807 = ({ const Value t3903[] = {world_8793, Value((A3_8804 + (G15_8800 / 2.0))), g_8803->v}; call(G.lookOf2_491, undefined, t3903, uint32_t(3)); }); bool dense_8809 = (((equal(look7_8807, TX(144)) || equal(look7_8807, TX(154))) || equal(look7_8807, TX(16))) || equal(look7_8807, TX(104))); bool heart_8810 = ((!equal(look7_8807, TX(144)) && !equal(look7_8807, TX(104))) && equal(g_8803->v, Value(mid6_8806)));
if (heart_8810) {
{
Value kind3_8814 = ({ const Value t3904[] = {world_8793, Value(function(w258, "", 1, {world_8793}, 2)), Value(A3_8804)}; call(G.heartOf_391, undefined, t3904, uint32_t(3)); }); Value tall_8815 = ({ const Value t3905 = listed({TX(155), TX(156), TX(157), TX(158), TX(159)}); ({ const Value t3906[] = {kind3_8814}; invoke(t3905, NM(249), SITE(2485), t3906, uint32_t(1)); }); }); double zc_8816 = (truthy(tall_8815) ? 130.0 : 96.0); double mc_8817 = (num(f3_8795) / num(add(Value(zc_8816), dz_8796))); double x_8818 = ({ Value t3909 = ({ const Value t3907 = K_8792; ({ const Value t3908[] = {Value((A3_8804 + 30.0)), Value(zc_8816)}; invoke(t3907, NM(268), SITE(2486), t3908, uint32_t(2)); }); }); (num(t3909) - ((num(get(element(G.CHURCH_380, kind3_8814), NM(30), SITE(2487))) / 2.0) * mc_8817)); });
if ((less(Value(x_8818), add(get(K_8792, NM(272), SITE(2488)), Value(40.0)), 0) && (x_8818 > ({ double t3910 = (num(get(get(K_8792, NM(212), SITE(2489)), NM(0), SITE(2490))) - 40.0); (t3910 - (num(add(get(element(G.CHURCH_380, kind3_8814), NM(30), SITE(2491)), Value(24.0))) * mc_8817)); })))) {
{
Value r_8821 = Value(function(w259, "r", 1, {sd_8799, Value(reinterpret_cast<uint64_t>(g_8803), 0)}, 2)); Value P14_8822 = f92(K_8792, made(SHAPE(31), {Value(x_8818), add(({ const Value t3911 = K_8792; ({ const Value t3912[] = {({ const Value t3913 = get(K_8792, NM(63), SITE(2492)); ({ const Value t3914[] = {Value((A3_8804 + 20.0)), Value(zc_8816)}; invoke(t3913, NM(6), SITE(2493), t3914, uint32_t(2)); }); }), Value(zc_8816)}; invoke(t3911, NM(269), SITE(2494), t3912, uint32_t(2)); }); }), Value(2.0)), Value(mc_8817), ({ const Value t3915[] = {K_8792}; call(G.near_346, undefined, t3915, uint32_t(1)); }), get(K_8792, NM(205), SITE(2495)), r_8821}), undefined);
(void)({ const Value t3916 = element(G.CHURCH_380, kind3_8814); ({ const Value t3917[] = {P14_8822, r_8821, Value(double(i32(num(g_8803->v)) & i32(1023.0)))}; invoke(t3916, NM(279), SITE(2496), t3917, uint32_t(3)); }); });
{
const Value t3918 = listOf(element(G.LIT2_504, kind3_8814)); Value x02_8824 = element(t3918, 0.0); Value x12_8825 = element(t3918, 1.0); Value up6_8826 = element(t3918, 2.0);
(void)({ const Value t3919 = P14_8822; ({ const Value t3920[] = {listed({listed({x02_8824, Value((-2.0))}), listed({x02_8824, up6_8826}), listed({x12_8825, up6_8826}), listed({x12_8825, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t3919, NM(220), SITE(2497), t3920, uint32_t(3)); }); });
}
(void)({ const Value t3921 = P14_8822; ({ const Value t3922[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(72), Value(2.0)}; invoke(t3921, NM(229), SITE(2498), t3922, uint32_t(5)); }); });
(void)({ const Value t3923 = P14_8822; ({ const Value t3924[] = {add(get(element(G.CHURCH_380, kind3_8814), NM(30), SITE(2499)), Value(6.0)), Value(0.0), Value(12.0), TX(72), Value(4.0)}; invoke(t3923, NM(229), SITE(2500), t3924, uint32_t(5)); }); });
}
}
if ((({ Value t3927 = ({ const Value t3925 = K_8792; ({ const Value t3926[] = {Value((A3_8804 + 46.0)), Value(z_8797)}; invoke(t3925, NM(268), SITE(2501), t3926, uint32_t(2)); }); }); less(t3927, Value((num(get(get(K_8792, NM(212), SITE(2502)), NM(0), SITE(2503))) - 40.0)), 1); }) && equal(look7_8807, TX(16)))) {
(void)({ const Value t3928[] = {K_8792, Value((A3_8804 + 47.0)), Value(z_8797), f257(9.0, sd_8799, g_8803)}; call(G.fountain_505, undefined, t3928, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_8807, TX(16)) && ({ Value t3929 = g_8803->v; equal(t3929, Value((std::floor((num(add(get(t_8805, NM(64), SITE(2504)), Value(120.0))) / G15_8800)) + 1.0))); }))) {
{
(void)({ const Value t3930[] = {K_8792, Value((A3_8804 + 8.0)), Value(z_8797), Value(m3_8798), f257(2.0, sd_8799, g_8803)}; call(G.gate_506, undefined, t3930, uint32_t(5)); });
continue;
}
}
double at14_8811 = (A3_8804 + (dense_8809 ? 0.0 : (4.0 * num(f257(3.0, sd_8799, g_8803))))); Box* e_8812 = box(Value(0.0));
while ((at14_8811 < ((A3_8804 + G15_8800) - 8.0))) {
{
Value r_8827 = Value(function(w260, "r", 1, {sd_8799, Value(reinterpret_cast<uint64_t>(g_8803), 0), Value(reinterpret_cast<uint64_t>(e_8812), 0)}, 2)); Value range3_8828 = element(G.FLOORS_503, look7_8807); Value fl_8829 = ({ Value t3933 = element(range3_8828, 0.0); add(t3933, Value(double(i32(({ Value t3932 = f260(Value(1.0), sd_8799, g_8803, e_8812); (num(t3932) * (({ Value t3931 = element(range3_8828, 1.0); (num(t3931) - num(element(range3_8828, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_8830 = ({ double t3937 = ((A3_8804 + G15_8800) - at14_8811); Jmin(t3937, num(({ Value t3936 = (equal(look7_8807, TX(144)) ? Value(15.0) : (equal(look7_8807, TX(16)) ? Value(7.5) : (equal(look7_8807, TX(104)) ? element(({ Value t3934 = G.DOM__499; element(t3934, double(i32((num(f260(Value(14.0), sd_8799, g_8803, e_8812)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t3936, Value(({ double t3935 = (equal(look7_8807, TX(144)) ? 6.0 : (equal(look7_8807, TX(104)) ? 3.0 : 5.0)); (t3935 * num(f260(Value(2.0), sd_8799, g_8803, e_8812))); }))); }))); }); double w_8831 = ((dense_8809 && ((((A3_8804 + G15_8800) - at14_8811) - w0_8830) < 3.0)) ? ((A3_8804 + G15_8800) - at14_8811) : w0_8830); Value x_8832 = ({ const Value t3938 = K_8792; ({ const Value t3939[] = {Value(at14_8811), Value(z_8797)}; invoke(t3938, NM(268), SITE(2505), t3939, uint32_t(2)); }); }); Value y_8833 = add(({ const Value t3940 = K_8792; ({ const Value t3941[] = {({ const Value t3942 = world_8793; ({ const Value t3943[] = {Value((at14_8811 + (w_8831 / 2.0)))}; invoke(t3942, NM(344), SITE(2506), t3943, uint32_t(1)); }); }), Value(z_8797)}; invoke(t3940, NM(269), SITE(2507), t3941, uint32_t(2)); }); }), Value(2.0));
if ((w_8831 < 6.2)) {
break;
}
(e_8812->v = Value((num(e_8812->v) + 1.0)));
double gap3_8834 = (dense_8809 ? (less(f260(Value(3.0), sd_8799, g_8803, e_8812), Value(0.07), 0) ? 7.0 : 0.0) : (less(f260(Value(3.0), sd_8799, g_8803, e_8812), Value(0.55), 0) ? (2.0 + (6.0 * num(f260(Value(4.0), sd_8799, g_8803, e_8812)))) : 0.0)); double here3_8835 = at14_8811;
(void)(at14_8811 = (at14_8811 + (w_8831 + gap3_8834)));
if ((less(x_8832, add(get(K_8792, NM(272), SITE(2508)), Value(10.0)), 1) || ({ Value t3944 = add(x_8832, Value((w_8831 * m3_8798))); less(t3944, Value((num(get(get(K_8792, NM(212), SITE(2509)), NM(0), SITE(2510))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_8809 && less(f260(Value(5.0), sd_8799, g_8803, e_8812), Value(0.1), 0))) {
continue;
}
Value seed2_8836 = add(Value(({ double t3945 = (num(g_8803->v) * 31.0); (t3945 + (num(e_8812->v) * 7.0)); })), sd_8799);
if (equal(look7_8807, TX(104))) {
{
Value kind3_8838 = element(({ Value t3946 = G.DOM__499; element(t3946, double(i32((num(f260(Value(14.0), sd_8799, g_8803, e_8812)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t3947 = items_8794; ({ const Value t3948[] = {Value(function(w261, "", 1, {Value(here3_8835), Value(w_8831)}, 2))}; invoke(t3947, NM(8), SITE(2511), t3948, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_8838, TX(160))) {
{
(void)f156(K_8792, x_8832, y_8833, Value(m3_8798), made(SHAPE(35), {Value(((w_8831 > 11.0) ? 8.6 : w_8831)), Value(3.0), seed2_8836, ({ double t3949 = (num(g_8803->v) * 5.0); add(Value(t3949), e_8812->v); })}));
continue;
}
}
if ((equal(kind3_8838, TX(161)) || equal(kind3_8838, TX(162)))) {
{
Value P14_8840 = f92(K_8792, made(SHAPE(31), {x_8832, y_8833, Value(m3_8798), ({ const Value t3950[] = {K_8792}; call(G.near_346, undefined, t3950, uint32_t(1)); }), get(K_8792, NM(205), SITE(2512)), r_8827}), undefined);
if (equal(kind3_8838, TX(161))) {
{
(void)({ double t3951 = (13.0 + (6.0 * num(f260(Value(9.0), sd_8799, g_8803, e_8812)))); f192(P14_8840, 0.0, (w_8831 + 0.03), t3951, double(i32(num(seed2_8836)) & i32(1023.0)), Value(m3_8798), Value(true)); });
(void)f255(K_8792, P14_8840, w_8831, num(({ double t3952 = (num(g_8803->v) * 5.0); add(Value(t3952), e_8812->v); })), r_8827);
}
} else {
{
(void)({ double t3954 = (13.0 + (5.0 * num(f260(Value(9.0), sd_8799, g_8803, e_8812)))); Value t3955 = ({ Value t3953 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t3953, double(i32((num(f260(Value(10.0), sd_8799, g_8803, e_8812)) * 6.0)) | i32(0.0))); }); f190(P14_8840, 0.0, (w_8831 + 0.03), t3954, t3955, double(i32(num(seed2_8836)) & i32(4095.0)), Value(m3_8798)); });
(void)f255(K_8792, P14_8840, w_8831, num(({ double t3956 = (num(g_8803->v) * 5.0); add(Value(t3956), e_8812->v); })), r_8827);
}
}
continue;
}
}
(void)f246(K_8792, x_8832, y_8833, m3_8798, made(SHAPE(36), {TX(144), Value((w_8831 + 0.03)), fl_8829, seed2_8836, ({ double t3957 = (num(g_8803->v) * 5.0); add(Value(t3957), e_8812->v); }), G.STREET_501, ({ Value t3958 = get(G.FORM_502, NM(368), SITE(2513)); element(t3958, double(i32((num(f260(Value(7.0), sd_8799, g_8803, e_8812)) * 4.0)) | i32(0.0))); }), Value(less(f260(Value(8.0), sd_8799, g_8803, e_8812), Value(0.7), 0))}));
continue;
}
}
if (((((equal(look7_8807, TX(160)) || equal(look7_8807, TX(16))) || equal(look7_8807, TX(163))) || equal(look7_8807, TX(164))) && ({ Value t3959 = f260(Value(6.0), sd_8799, g_8803, e_8812); less(t3959, element(made(SHAPE(37), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_8807), 0); }))) {
{
(void)f156(K_8792, x_8832, y_8833, Value(m3_8798), made(SHAPE(38), {Value(((dense_8809 && (w_8831 < 10.5)) ? w_8831 : Jmin((w_8831 - 0.2), (6.6 + (4.0 * num(f260(Value(1.0), sd_8799, g_8803, e_8812))))))), Value(((equal(look7_8807, TX(16)) || less(f260(Value(16.0), sd_8799, g_8803, e_8812), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_8836, ({ double t3960 = (num(g_8803->v) * 5.0); add(Value(t3960), e_8812->v); }), Value(equal(look7_8807, TX(164)))}));
continue;
}
}
(void)f246(K_8792, x_8832, y_8833, m3_8798, made(SHAPE(39), {look7_8807, Value((w_8831 + (dense_8809 ? 0.03 : (-0.2)))), fl_8829, seed2_8836, ({ double t3961 = (num(g_8803->v) * 5.0); add(Value(t3961), e_8812->v); }), ({ Value t3963 = element(G.FORM_502, look7_8807); element(t3963, double(i32(({ Value t3962 = f260(Value(7.0), sd_8799, g_8803, e_8812); (num(t3962) * num(lengthOf(element(G.FORM_502, look7_8807), SITE(2514)))); })) | i32(0.0))); }), Value(({ Value t3965 = f260(Value(8.0), sd_8799, g_8803, e_8812); less(t3965, ({ const Value t3964 = element(made(SHAPE(40), {Value(0.62), Value(0.55), Value(0.5)}), look7_8807); truthy(t3964) ? t3964 : Value(0.36); }), 0); }))}));
if (((gap3_8834 > 3.0) && less(f260(Value(9.0), sd_8799, g_8803, e_8812), Value(0.7), 0))) {
{
Value P14_8841 = f92(K_8792, made(SHAPE(31), {x_8832, y_8833, Value(m3_8798), ({ const Value t3966[] = {K_8792}; call(G.near_346, undefined, t3966, uint32_t(1)); }), get(K_8792, NM(205), SITE(2515)), r_8827}), undefined);
(void)({ const Value t3967 = P14_8841; ({ const Value t3968[] = {Value((w_8831 + (gap3_8834 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f260(Value(1.0), sd_8799, g_8803, e_8812))))), TX(72), e_8812->v}; invoke(t3967, NM(229), SITE(2516), t3968, uint32_t(5)); }); });
}
}
(void)({ here3_8835; undefined; });
}
}
}
} }
return undefined;
}
Value w256(const Call& c) { (void)c;  return Value(f256(c[0])); }
// trend 16960
Value w272(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_8990 = c.fn->held_()[0]; const Value Ha_8924 = c.fn->held_()[1]; const double a2_8992 = num(c.fn->held_()[2]); const Value Hb_8925 = c.fn->held_()[3]; const Value L3_8923 = c.fn->held_()[4]; const double b_8993 = num(c.fn->held_()[5]);  Value x2_8995 = c[0]; 
return ({ Value t4490 = add(V3_8990, Value(({ double t4487 = (num(Ha_8924) - num(V3_8990)); (t4487 * (1.0 - num(({ const Value t4486[] = {x2_8995, Value(0.0), Value(a2_8992)}; call(G.ease_28, undefined, t4486, uint32_t(3)); })))); }))); add(t4490, Value(({ double t4489 = (num(Hb_8925) - num(V3_8990)); (t4489 * (1.0 - num(({ const Value t4488[] = {Value((num(L3_8923) - num(x2_8995))), Value(0.0), Value(b_8993)}; call(G.ease_28, undefined, t4488, uint32_t(3)); })))); }))); });
}
// bend3 17093
Value f283(Value q2_9077, Value arcs_8951, Value want_8952) { Globals& G = *now_; 
double a2_9078 = (-1.0); Value b_9079 = lengthOf(arcs_8951, SITE(2844));
while ((({ Value t4560 = b_9079; (num(t4560) - a2_9078); }) > 1.0)) {
{
double h4_9086 = double(i32(num(({ double t4561 = a2_9078; add(Value(t4561), b_9079); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_8951, h4_9086), NM(0), SITE(2845)), q2_9077, 2)) {
(void)(a2_9078 = h4_9086);
} else {
(void)(b_9079 = Value(h4_9086));
}
}
}
if ((a2_9078 < 0.0)) {
return listed({Value(0.0), element(want_8952, 0.0)});
}
Value o_9080 = element(arcs_8951, a2_9078); double u_9081 = (num(q2_9077) - num(get(o_9080, NM(0), SITE(2846))));
if (less(Value(u_9081), get(o_9080, NM(11), SITE(2847)), 3)) {
return listed({Value(0.0), ({ Value t4565 = ({ Value t4562 = element(want_8952, 0.0); add(t4562, get(o_9080, NM(413), SITE(2848))); }); add(t4565, Value(({ Value t4564 = get(o_9080, NM(117), SITE(2849)); (num(t4564) * ({ Value t4563 = get(o_9080, NM(11), SITE(2850)); (num(t4563) - num(get(o_9080, NM(412), SITE(2851)))); })); }))); })});
}
double end_9082 = (u_9081 - ({ Value t4566 = get(o_9080, NM(11), SITE(2852)); (num(t4566) - num(get(o_9080, NM(412), SITE(2853)))); })); double v_9083 = Jmin(u_9081, ({ Value t4567 = get(o_9080, NM(11), SITE(2854)); (num(t4567) - num(get(o_9080, NM(412), SITE(2855)))); })); double into2_9084 = (less(Value(v_9083), get(o_9080, NM(412), SITE(2859)), 0) ? ({ Value t4569 = get(o_9080, NM(412), SITE(2856)); (num(t4569) * num(({ const Value t4568[] = {Value((v_9083 / num(get(o_9080, NM(412), SITE(2857)))))}; call(G.area2_538, undefined, t4568, uint32_t(1)); }))); }) : (v_9083 - (num(get(o_9080, NM(412), SITE(2858))) / 2.0))); double away3_9085 = ((end_9082 > 0.0) ? (end_9082 - ({ Value t4571 = get(o_9080, NM(412), SITE(2860)); (num(t4571) * num(({ const Value t4570[] = {Value((end_9082 / num(get(o_9080, NM(412), SITE(2861)))))}; call(G.area2_538, undefined, t4570, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4574 = get(o_9080, NM(117), SITE(2862)); (num(t4574) * num((less(Value(u_9081), get(o_9080, NM(412), SITE(2865)), 0) ? ({ const Value t4572[] = {Value((u_9081 / num(get(o_9080, NM(412), SITE(2863)))))}; call(G.S_27, undefined, t4572, uint32_t(1)); }) : Value(((end_9082 > 0.0) ? (1.0 - num(({ const Value t4573[] = {Value((end_9082 / num(get(o_9080, NM(412), SITE(2864)))))}; call(G.S_27, undefined, t4573, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4576 = ({ Value t4575 = element(want_8952, 0.0); add(t4575, get(o_9080, NM(413), SITE(2866))); }); add(t4576, Value((num(get(o_9080, NM(117), SITE(2867))) * (into2_9084 + away3_9085)))); })});
}
Value w283(const Call& c) { (void)c; const Value arcs_8951 = c.fn->held_()[0]; const Value want_8952 = c.fn->held_()[1]; return Value(f283(c[0], arcs_8951, want_8952)); }
// function 17121
Value w287(const Call& c) { (void)c;   const Value r_8921 = c.fn->held_()[0]; const Value L3_8923 = c.fn->held_()[1];  Value __9097 = c[0]; Value i_9098 = c[1]; Value l_9099 = c[2]; 
return Value((({ Value t4588 = ({ Value t4587 = add(i_9098, Value(0.5)); add(t4587, ({ const Value t4585 = r_8921; ({ const Value t4586[] = {Value((-0.14)), Value(0.14)}; invoke(t4585, NM(410), SITE(2872), t4586, uint32_t(2)); }); })); }); (num(t4588) / num(lengthOf(l_9099, SITE(2873)))); }) * num(L3_8923)));
}
// order3 16878
Value f327(double b_9238, Box* JOURNEYS_8855, Box* seed2_8851) { Globals& G = *now_; 
Value l_9239 = ({ const Value t4728 = JOURNEYS_8855->v; ({ const Value t4729[] = {Value(function(w328, "", 2, {}, 2))}; invoke(t4728, NM(41), SITE(3002), t4729, uint32_t(1)); }); });
{ double i_9242 = (num(lengthOf(l_9239, SITE(3003))) - 1.0);
for (; (i_9242 > 0.0); (i_9242 = (i_9242 - 1.0))) {
{
double k_9243 = std::floor(({ Value t4732 = ({ const Value t4731[] = {seed2_8851->v, Value(11.0), Value(b_9238), Value(i_9242)}; call(G.hash_29, undefined, t4731, uint32_t(4)); }); (num(t4732) * (i_9242 + 1.0)); }));
(void)({ const Value t4733 = listed({element(l_9239, k_9243), element(l_9239, i_9242)}); const Value t4734 = listOf(t4733); ({ const Value t4735 = element(t4734, 0.0); put(l_9239, Value(i_9242), t4735); t4735; }); ({ const Value t4736 = element(t4734, 1.0); put(l_9239, Value(k_9243), t4736); t4736; }); t4733; });
}
} }
return l_9239;
}
// drawn 16930
Value f359(Value j_9312, Value key7_9313, Box* seed2_8851, Box* REG_8854, Box* journeys9_8861, Box* JOURNEYS_8855) { Globals& G = *now_; 
if (truthy(({ const Value t4844 = ({ const Value t4841 = G.ONE_261; ({ const Value t4842[] = {key7_9313}; invoke(t4841, NM(10), SITE(3077), t4842, uint32_t(1)); }); }); !truthy(t4844) ? t4844 : Value(Jmod((Jmod(num(add(j_9312, Value(std::floor((num(({ const Value t4843[] = {seed2_8851->v, Value(61.0), f353(key7_9313)}; call(G.hash_29, undefined, t4843, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_9314 = f356(j_9312, key7_9313, REG_8854, journeys9_8861, JOURNEYS_8855, seed2_8851);
return (truthy(lengthOf(l_9314, SITE(3079))) ? element(l_9314, std::floor(({ Value t4846 = ({ const Value t4845[] = {seed2_8851->v, Value(62.0), j_9312, f353(key7_9313)}; call(G.hash_29, undefined, t4845, uint32_t(4)); }); (num(t4846) * num(lengthOf(l_9314, SITE(3078)))); }))) : null);
}
// function 17548
Value w416(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_9537 = c.fn->held_()[0];  Value i_9550 = c[0]; 
return Value(less(({ Value t5087 = get(i_9550, NM(64), SITE(3283)); add(t5087, get(G.FUEL_557, NM(498), SITE(3284))); }), a2_9537, 1));
}
// wheel 17623
Value f419(Value c2_9571, Value o_9572, Value q2_9573, Value x_9574, Value r_9575, Value m3_9576, Value w_9577, Value T4_9578, Value metal_9579, Value roll4_9580) { Globals& G = *now_; 
Value al_9581 = get(c2_9571, NM(163), SITE(3308)); double turn5_9582 = ((-num(roll4_9580)) / num(r_9575)); Value sp_9583 = ({ const Value t5126[] = {Value(1.0), Value(((num(({ const Value t5127 = get(o_9572, NM(510), SITE(3309)); truthy(t5127) ? t5127 : Value(0.0); })) / num(r_9575)) / 0.75))}; call(G.min_562, undefined, t5126, uint32_t(2)); });
if (truthy(get(q2_9573, NM(320), SITE(3310)))) {
{
(void)({ const Value t5129 = ({ const Value t5128[] = {TX(204)}; call(T4_9578, undefined, t5128, uint32_t(1)); }); set(c2_9571, NM(140), t5129, SITE(3311)); t5129; });
(void)({ const Value t5131 = ({ const Value t5130[] = {Value(0.035), w_9577}; call(G.max_563, undefined, t5130, uint32_t(2)); }); set(c2_9571, NM(144), t5131, SITE(3312)); t5131; });
(void)({ const Value t5132 = c2_9571; invoke(t5132, NM(141), SITE(3313), nullptr, uint32_t(0)); });
(void)({ const Value t5133 = c2_9571; ({ const Value t5134[] = {x_9574, r_9575, Value((num(r_9575) - 0.018)), Value(0.0), Value(G.TAU11_561)}; invoke(t5133, NM(158), SITE(3314), t5134, uint32_t(5)); }); });
(void)({ const Value t5135 = c2_9571; invoke(t5135, NM(145), SITE(3315), nullptr, uint32_t(0)); });
if ((less(m3_9576, Value(7.0), 1) && less(sp_9583, Value(1.0), 0))) {
{
(void)({ const Value t5136 = metal_9579; set(c2_9571, NM(140), t5136, SITE(3316)); t5136; });
(void)({ const double t5137 = (num(w_9577) * 0.6); set(c2_9571, NM(144), Value(t5137), SITE(3317)); t5137; });
(void)({ const double t5139 = ({ double t5138 = (num(al_9581) * 0.5); (t5138 * (1.0 - num(sp_9583))); }); set(c2_9571, NM(163), Value(t5139), SITE(3318)); t5139; });
(void)({ const Value t5140 = c2_9571; invoke(t5140, NM(141), SITE(3319), nullptr, uint32_t(0)); });
{ double e_9590 = 0.0;
for (; (e_9590 < 9.0); (e_9590 = (e_9590 + 1.0))) {
{
double t_9591 = ((({ double t5142 = e_9590; (t5142 * G.TAU11_561); }) / 9.0) + turn5_9582);
(void)({ const Value t5143 = c2_9571; ({ const Value t5144[] = {x_9574, r_9575}; invoke(t5143, NM(148), SITE(3320), t5144, uint32_t(2)); }); });
(void)({ const Value t5145 = c2_9571; ({ const Value t5146[] = {add(x_9574, Value(((num(({ const Value t5147[] = {Value(t_9591)}; call(G.cos_567, undefined, t5147, uint32_t(1)); })) * num(r_9575)) * 0.95))), add(r_9575, Value(((num(({ const Value t5148[] = {Value(t_9591)}; call(G.sin_566, undefined, t5148, uint32_t(1)); })) * num(r_9575)) * 0.95)))}; invoke(t5145, NM(147), SITE(3321), t5146, uint32_t(2)); }); });
}
} }
(void)({ const Value t5149 = c2_9571; invoke(t5149, NM(145), SITE(3322), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5150 = al_9581; set(c2_9571, NM(163), t5150, SITE(3323)); t5150; });
return undefined;
}
}
(void)f420(r_9575, ({ const Value t5151[] = {TX(205)}; call(T4_9578, undefined, t5151, uint32_t(1)); }), c2_9571, x_9574, r_9575);
if (less(m3_9576, Value(7.0), 2)) {
return undefined;
}
(void)({ double t5153 = (num(r_9575) * 0.93); f420(Value(t5153), ({ const Value t5152[] = {TX(206)}; call(T4_9578, undefined, t5152, uint32_t(1)); }), c2_9571, x_9574, r_9575); });
Value deep4_9585 = ({ const Value t5159 = ({ const Value t5157 = ({ const Value t5156 = ({ const Value t5154 = get(q2_9573, NM(507), SITE(3324)); truthy(t5154) ? t5154 : get(q2_9573, NM(511), SITE(3325)); }); truthy(t5156) ? t5156 : Value((less(lengthOf(get(q2_9573, NM(30), SITE(3326)), SITE(3327)), Value(2.0), 1) && !({ Value t5155 = get(o_9572, NM(117), SITE(3328)); isIn(t5155, G.RIDER_585); }))); }); truthy(t5157) ? t5157 : Value((less(get(q2_9573, NM(407), SITE(3329)), Value(2.9), 1) && less(r_9575, Value(0.36), 1))); }); truthy(t5159) ? t5159 : Value((less(r_9575, Value(0.44), 3) && (({ Value t5158 = get(q2_9573, NM(512), SITE(3330)); (num(t5158) - num(get(q2_9573, NM(513), SITE(3331)))); }) > 5.8))); }); Value steel_9586 = ({ const Value t5160 = G.STEEL2_578; ({ const Value t5161[] = {get(o_9572, NM(117), SITE(3332))}; invoke(t5160, NM(10), SITE(3333), t5161, uint32_t(1)); }); }); Value moto2_9587 = get(q2_9573, NM(248), SITE(3334));
if (truthy(deep4_9585)) {
{
double R3_9592 = (num(r_9575) * (truthy(get(q2_9573, NM(507), SITE(3335))) ? 0.56 : 0.6));
(void)f420(Value(R3_9592), ({ const Value t5162[] = {(truthy(get(q2_9573, NM(507), SITE(3336))) ? TX(207) : TX(208))}; call(T4_9578, undefined, t5162, uint32_t(1)); }), c2_9571, x_9574, r_9575);
(void)f420(Value((R3_9592 * 0.8)), ({ const Value t5163[] = {TX(209)}; call(T4_9578, undefined, t5163, uint32_t(1)); }), c2_9571, x_9574, r_9575);
(void)f420(Value((R3_9592 * 0.52)), ({ const Value t5164[] = {TX(210)}; call(T4_9578, undefined, t5164, uint32_t(1)); }), c2_9571, x_9574, r_9575);
if (less(sp_9583, Value(1.0), 0)) {
{
(void)({ const double t5165 = (num(al_9581) * (1.0 - num(sp_9583))); set(c2_9571, NM(163), Value(t5165), SITE(3337)); t5165; });
(void)({ const Value t5167 = ({ const Value t5166[] = {TX(211)}; call(T4_9578, undefined, t5166, uint32_t(1)); }); set(c2_9571, NM(49), t5167, SITE(3338)); t5167; });
(void)({ const Value t5168 = c2_9571; invoke(t5168, NM(141), SITE(3339), nullptr, uint32_t(0)); });
{ double e_9593 = 0.0;
for (; (e_9593 < 8.0); (e_9593 = (e_9593 + 1.0))) {
{
double t_9594 = ((({ double t5170 = e_9593; (t5170 * G.TAU11_561); }) / 8.0) + turn5_9582); Value a2_9595 = add(x_9574, Value(((num(({ const Value t5171[] = {Value(t_9594)}; call(G.cos_567, undefined, t5171, uint32_t(1)); })) * R3_9592) * 0.4))); Value b_9596 = add(r_9575, Value(((num(({ const Value t5172[] = {Value(t_9594)}; call(G.sin_566, undefined, t5172, uint32_t(1)); })) * R3_9592) * 0.4)));
(void)({ const Value t5173 = c2_9571; ({ const Value t5174[] = {add(a2_9595, Value((R3_9592 * 0.07))), b_9596}; invoke(t5173, NM(148), SITE(3340), t5174, uint32_t(2)); }); });
(void)({ const Value t5175 = c2_9571; ({ const Value t5176[] = {a2_9595, b_9596, Value((R3_9592 * 0.07)), Value(0.0), Value(G.TAU11_561)}; invoke(t5175, NM(158), SITE(3341), t5176, uint32_t(5)); }); });
}
} }
(void)({ const Value t5177 = c2_9571; invoke(t5177, NM(143), SITE(3342), nullptr, uint32_t(0)); });
(void)({ const Value t5178 = al_9581; set(c2_9571, NM(163), t5178, SITE(3343)); t5178; });
}
}
(void)f420(Value((R3_9592 * 0.2)), ({ const Value t5179[] = {TX(212)}; call(T4_9578, undefined, t5179, uint32_t(1)); }), c2_9571, x_9574, r_9575);
}
} else {
if (truthy(steel_9586)) {
{
double R3_9597 = (num(r_9575) * 0.64);
(void)f420(Value(R3_9597), ({ const Value t5180[] = {TX(213)}; call(T4_9578, undefined, t5180, uint32_t(1)); }), c2_9571, x_9574, r_9575);
(void)f420(Value((R3_9597 * 0.86)), ({ const Value t5181[] = {TX(214)}; call(T4_9578, undefined, t5181, uint32_t(1)); }), c2_9571, x_9574, r_9575);
if (less(sp_9583, Value(1.0), 0)) {
{
(void)({ const double t5182 = (num(al_9581) * (1.0 - num(sp_9583))); set(c2_9571, NM(163), Value(t5182), SITE(3344)); t5182; });
(void)({ const Value t5184 = ({ const Value t5183[] = {TX(211)}; call(T4_9578, undefined, t5183, uint32_t(1)); }); set(c2_9571, NM(49), t5184, SITE(3345)); t5184; });
(void)({ const Value t5185 = c2_9571; invoke(t5185, NM(141), SITE(3346), nullptr, uint32_t(0)); });
{ double e_9598 = 0.0;
for (; (e_9598 < 10.0); (e_9598 = (e_9598 + 1.0))) {
{
double t_9599 = ((({ double t5187 = e_9598; (t5187 * G.TAU11_561); }) / 10.0) + turn5_9582); Value a2_9600 = add(x_9574, Value(((num(({ const Value t5188[] = {Value(t_9599)}; call(G.cos_567, undefined, t5188, uint32_t(1)); })) * R3_9597) * 0.68))); Value b_9601 = add(r_9575, Value(((num(({ const Value t5189[] = {Value(t_9599)}; call(G.sin_566, undefined, t5189, uint32_t(1)); })) * R3_9597) * 0.68)));
(void)({ const Value t5190 = c2_9571; ({ const Value t5191[] = {add(a2_9600, Value((R3_9597 * 0.1))), b_9601}; invoke(t5190, NM(148), SITE(3347), t5191, uint32_t(2)); }); });
(void)({ const Value t5192 = c2_9571; ({ const Value t5193[] = {a2_9600, b_9601, Value((R3_9597 * 0.1)), Value(0.0), Value(G.TAU11_561)}; invoke(t5192, NM(158), SITE(3348), t5193, uint32_t(5)); }); });
}
} }
(void)({ const Value t5194 = c2_9571; invoke(t5194, NM(143), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5195 = al_9581; set(c2_9571, NM(163), t5195, SITE(3350)); t5195; });
}
}
(void)f420(Value((R3_9597 * 0.36)), ({ const Value t5196[] = {TX(215)}; call(T4_9578, undefined, t5196, uint32_t(1)); }), c2_9571, x_9574, r_9575);
}
} else {
{
double R3_9602 = (num(r_9575) * (truthy(moto2_9587) ? 0.7 : 0.68)); double n3_9603 = (truthy(moto2_9587) ? 6.0 : (less(({ const Value t5197[] = {Value(double(i32(num(get(o_9572, NM(1), SITE(3351)))) | i32(0.0))), Value(54.0)}; call(G.hash_29, undefined, t5197, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f420(Value(R3_9602), ({ const Value t5198[] = {TX(216)}; call(T4_9578, undefined, t5198, uint32_t(1)); }), c2_9571, x_9574, r_9575);
if (less(sp_9583, Value(0.0), 1)) {
{
(void)({ const double t5199 = (num(al_9581) * num(sp_9583)); set(c2_9571, NM(163), Value(t5199), SITE(3352)); t5199; });
(void)f420(Value(R3_9602), ({ const Value t5200[] = {TX(217)}; call(T4_9578, undefined, t5200, uint32_t(1)); }), c2_9571, x_9574, r_9575);
}
}
(void)({ const double t5201 = (num(al_9581) * (1.0 - num(sp_9583))); set(c2_9571, NM(163), Value(t5201), SITE(3353)); t5201; });
(void)({ const Value t5203 = ({ const Value t5202[] = {TX(218)}; call(T4_9578, undefined, t5202, uint32_t(1)); }); set(c2_9571, NM(140), t5203, SITE(3354)); t5203; });
(void)({ const double t5204 = (R3_9602 * ((n3_9603 > 6.0) ? 0.13 : 0.24)); set(c2_9571, NM(144), Value(t5204), SITE(3355)); t5204; });
(void)({ const Value t5205 = c2_9571; invoke(t5205, NM(141), SITE(3356), nullptr, uint32_t(0)); });
if (less(sp_9583, Value(1.0), 0)) {
{ double e_9604 = 0.0;
for (; (e_9604 < n3_9603); (e_9604 = (e_9604 + 1.0))) {
{
double t_9605 = ((({ double t5207 = e_9604; (t5207 * G.TAU11_561); }) / n3_9603) + turn5_9582);
(void)({ const Value t5208 = c2_9571; ({ const Value t5209[] = {add(x_9574, Value(((num(({ const Value t5210[] = {Value(t_9605)}; call(G.cos_567, undefined, t5210, uint32_t(1)); })) * R3_9602) * 0.15))), add(r_9575, Value(((num(({ const Value t5211[] = {Value(t_9605)}; call(G.sin_566, undefined, t5211, uint32_t(1)); })) * R3_9602) * 0.15)))}; invoke(t5208, NM(148), SITE(3357), t5209, uint32_t(2)); }); });
(void)({ const Value t5212 = c2_9571; ({ const Value t5213[] = {add(x_9574, Value(((num(({ const Value t5214[] = {Value(t_9605)}; call(G.cos_567, undefined, t5214, uint32_t(1)); })) * R3_9602) * 0.92))), add(r_9575, Value(((num(({ const Value t5215[] = {Value(t_9605)}; call(G.sin_566, undefined, t5215, uint32_t(1)); })) * R3_9602) * 0.92)))}; invoke(t5212, NM(147), SITE(3358), t5213, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t5216 = c2_9571; invoke(t5216, NM(145), SITE(3359), nullptr, uint32_t(0)); });
(void)({ const Value t5217 = al_9581; set(c2_9571, NM(163), t5217, SITE(3360)); t5217; });
(void)({ const double t5218 = (R3_9602 * 0.11); set(c2_9571, NM(144), Value(t5218), SITE(3361)); t5218; });
(void)({ const Value t5219 = c2_9571; invoke(t5219, NM(141), SITE(3362), nullptr, uint32_t(0)); });
(void)({ const Value t5220 = c2_9571; ({ const Value t5221[] = {x_9574, r_9575, Value((R3_9602 * 0.95)), Value(0.0), Value(G.TAU11_561)}; invoke(t5220, NM(158), SITE(3363), t5221, uint32_t(5)); }); });
(void)({ const Value t5222 = c2_9571; invoke(t5222, NM(145), SITE(3364), nullptr, uint32_t(0)); });
(void)f420(Value((R3_9602 * 0.2)), ({ const Value t5223[] = {TX(219)}; call(T4_9578, undefined, t5223, uint32_t(1)); }), c2_9571, x_9574, r_9575);
}
}
}
return undefined;
}
// bar 23153
Value w589(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
return ({ Value t7675 = listed({listed({Value((num(x_10400) - 0.3)), Value((num(y_10401) - 0.12))}), listed({add(x_10400, Value(0.2)), add(y_10401, Value(0.1))})}); f516(t7675, 0.024, ({ const Value t7674[] = {TX(385)}; call(tint4_10392, undefined, t7674, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
}
// gongs 23171
Value w594(const Call& c) { (void)c;   const Value tint4_10392 = c.fn->held_()[0]; const Value disc_10396 = c.fn->held_()[1]; const Value line8_10393 = c.fn->held_()[2]; const Value c2_10389 = c.fn->held_()[3]; const Value w_10390 = c.fn->held_()[4]; const Value area5_10395 = c.fn->held_()[5];   
(void)({ Value t7695 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f516(t7695, 0.03, ({ const Value t7694[] = {TX(414)}; call(tint4_10392, undefined, t7694, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7697 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f516(t7697, 0.03, ({ const Value t7696[] = {TX(414)}; call(tint4_10392, undefined, t7696, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)f515(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t7698[] = {TX(415)}; call(tint4_10392, undefined, t7698, uint32_t(1)); }), undefined, area5_10395);
{ double i_10451 = 0.0;
for (; (i_10451 < 4.0); (i_10451 = (i_10451 + 1.0))) {
(void)({ const Value t7700[] = {Value((0.2 + (i_10451 * 0.15))), Value(0.6), Value(0.065), ({ const Value t7701[] = {TX(416)}; call(tint4_10392, undefined, t7701, uint32_t(1)); })}; call(disc_10396, undefined, t7700, uint32_t(4)); });
} }
return undefined;
}
// tail3 24824
Value f658(Value q2_10840, Value flare_10872, Value fly3_10853, Value a2_10868, Value b_10869, Value w_10852, Value tilt2_10874, Value c2_10834, Value name_10835, Value base9_10860, Value tipc_10862, Value back4_10861, bool near13_10848, double lw_10850, Value bx2_10866, Value ct_10875, Value st4_10876, double by2_10873, bool fine_10847, Value al_10890, Value line8_10851) { Globals& G = *now_; 
const Value t9989 = listOf(get(q2_10840, NM(514), SITE(6451))); Value tl_10963 = element(t9989, 0.0); Value tw_10964 = element(t9989, 1.0); double fan3_10965 = (num(tw_10964) * ({ double t9990 = (1.0 + (1.5 * num(flare_10872))); (t9990 + (0.4 * num(fly3_10853))); })); Value p_10966 = ({ double t9991 = ((-num(a2_10868)) * 0.85); f653(Value(t9991), Value((num(b_10869) * 0.15)), bx2_10866, ct_10875, st4_10876, by2_10873); }); double up6_10967 = (truthy(({ const Value t9994 = get(q2_10840, NM(616), SITE(6454)); !truthy(t9994) ? t9994 : Value(!truthy(w_10852)); })) ? 0.9 : (truthy(({ const Value t9993 = ({ const Value t9992 = get(q2_10840, NM(536), SITE(6452)); !truthy(t9992) ? t9992 : Value(!truthy(get(q2_10840, NM(803), SITE(6453)))); }); !truthy(t9993) ? t9993 : Value(!truthy(w_10852)); })) ? 0.5 : 0.0)); double d_10968 = ({ double t9996 = ({ double t9995 = ((num(add(tilt2_10874, G.PI4_738)) - ((up6_10967 * (-1.0)) * (-1.0))) - 0.05); (t9995 + (truthy(get(q2_10840, NM(803), SITE(6455))) ? 0.1 : 0.0)); }); (t9996 + (truthy(flare_10872) ? (((-0.35) * num(flare_10872)) * (-1.0)) : 0.0)); }); Value ux_10969 = ({ const Value t9997[] = {Value(d_10968)}; call(G.cos3_730, undefined, t9997, uint32_t(1)); }); Value uy_10970 = ({ const Value t9998[] = {Value(d_10968)}; call(G.sin3_729, undefined, t9998, uint32_t(1)); }); Value e_10971 = listed({({ Value t9999 = element(p_10966, 0.0); add(t9999, Value((num(ux_10969) * num(tl_10963)))); }), ({ Value t10000 = element(p_10966, 1.0); add(t10000, Value((num(uy_10970) * num(tl_10963)))); })});
(void)({ const Value t10001 = c2_10834; invoke(t10001, NM(141), SITE(6456), nullptr, uint32_t(0)); });
(void)({ const Value t10002 = c2_10834; ({ const Value t10003[] = {Value(({ Value t10004 = element(p_10966, 0.0); (num(t10004) - ((num(uy_10970) * num(b_10869)) * 0.3)); })), ({ Value t10005 = element(p_10966, 1.0); add(t10005, Value((((num(ux_10969) * num(b_10869)) * 0.3) * 1.0))); })}; invoke(t10002, NM(148), SITE(6457), t10003, uint32_t(2)); }); });
(void)({ const Value t10006 = c2_10834; ({ const Value t10007[] = {Value(({ Value t10008 = element(e_10971, 0.0); (num(t10008) - (num(uy_10970) * fan3_10965)); })), ({ Value t10009 = element(e_10971, 1.0); add(t10009, Value((num(ux_10969) * fan3_10965))); })}; invoke(t10006, NM(147), SITE(6458), t10007, uint32_t(2)); }); });
(void)({ const Value t10010[] = {c2_10834, ({ Value t10011 = element(e_10971, 0.0); add(t10011, Value(((num(ux_10969) * num(tw_10964)) * 0.5))); }), ({ Value t10012 = element(e_10971, 1.0); add(t10012, Value(((num(uy_10970) * num(tw_10964)) * 0.5))); }), listed({({ Value t10013 = element(e_10971, 0.0); add(t10013, Value((num(uy_10970) * fan3_10965))); }), Value(({ Value t10014 = element(e_10971, 1.0); (num(t10014) - (num(ux_10969) * fan3_10965)); }))})}; call(G.curveTo_779, undefined, t10010, uint32_t(4)); });
(void)({ const Value t10015 = c2_10834; ({ const Value t10016[] = {({ Value t10017 = element(p_10966, 0.0); add(t10017, Value(((num(uy_10970) * num(b_10869)) * 0.4))); }), Value(({ Value t10018 = element(p_10966, 1.0); (num(t10018) - ((num(ux_10969) * num(b_10869)) * 0.4)); }))}; invoke(t10015, NM(147), SITE(6459), t10016, uint32_t(2)); }); });
(void)({ const Value t10019 = c2_10834; invoke(t10019, NM(146), SITE(6460), nullptr, uint32_t(0)); });
(void)f655(2.0, fine_10847, al_10890, c2_10834, line8_10851, lw_10850);
(void)({ const Value t10024 = (truthy(({ const Value t10023 = get(q2_10840, NM(807), SITE(6464)); truthy(t10023) ? t10023 : Value(equal(name_10835, TX(554))); })) ? base9_10860 : (truthy(({ const Value t10022 = ({ const Value t10021 = get(q2_10840, NM(805), SITE(6461)); truthy(t10021) ? t10021 : get(q2_10840, NM(616), SITE(6462)); }); truthy(t10022) ? t10022 : get(q2_10840, NM(806), SITE(6463)); })) ? tipc_10862 : ({ const Value t10020[] = {back4_10861, tipc_10862, Value(0.35)}; call(G.blend2_743, undefined, t10020, uint32_t(3)); }))); set(c2_10834, NM(49), t10024, SITE(6465)); t10024; });
(void)({ const Value t10025 = c2_10834; invoke(t10025, NM(143), SITE(6466), nullptr, uint32_t(0)); });
if (truthy(({ const bool t10028 = near13_10848; !t10028 ? Value(t10028) : ({ const Value t10027 = ({ const Value t10026 = flare_10872; truthy(t10026) ? t10026 : get(q2_10840, NM(616), SITE(6467)); }); truthy(t10027) ? t10027 : get(q2_10840, NM(806), SITE(6468)); }); }))) {
{
(void)({ const Value t10029 = c2_10834; invoke(t10029, NM(141), SITE(6469), nullptr, uint32_t(0)); });
for (Walk t10030(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t10030.next();) { Value s2_10972 = t10030.now();
{
(void)({ const Value t10031 = c2_10834; ({ const Value t10032[] = {element(p_10966, 0.0), element(p_10966, 1.0)}; invoke(t10031, NM(148), SITE(6470), t10032, uint32_t(2)); }); });
(void)({ const Value t10033 = c2_10834; ({ const Value t10034[] = {Value(({ Value t10035 = element(e_10971, 0.0); (num(t10035) - ((num(uy_10970) * fan3_10965) * num(s2_10972))); })), ({ Value t10036 = element(e_10971, 1.0); add(t10036, Value(((num(ux_10969) * fan3_10965) * num(s2_10972)))); })}; invoke(t10033, NM(147), SITE(6471), t10034, uint32_t(2)); }); });
}
}
(void)({ const Value t10037 = TX(555); set(c2_10834, NM(140), t10037, SITE(6472)); t10037; });
(void)({ const double t10038 = lw_10850; set(c2_10834, NM(144), Value(t10038), SITE(6473)); t10038; });
(void)({ const Value t10039 = c2_10834; invoke(t10039, NM(145), SITE(6474), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10040 = get(q2_10840, NM(810), SITE(6475)); !truthy(t10040) ? t10040 : Value(!truthy(w_10852)); }))) {
{
(void)({ const Value t10041 = c2_10834; invoke(t10041, NM(141), SITE(6476), nullptr, uint32_t(0)); });
(void)({ const Value t10042 = c2_10834; ({ const Value t10043[] = {Value((num(element(p_10966, 0.0)) - 0.03)), Value((num(element(p_10966, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU15_728)}; invoke(t10042, NM(142), SITE(6477), t10043, uint32_t(7)); }); });
(void)({ const Value t10044 = back4_10861; set(c2_10834, NM(49), t10044, SITE(6478)); t10044; });
(void)({ const Value t10045 = c2_10834; invoke(t10045, NM(143), SITE(6479), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25624
Value w684(const Call& c) { (void)c;   Box* c2_11147 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11159 = c.fn->held_()[1]; Box* A3_11171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11152 = c.fn->held_()[3]; const Value f3_11196 = c.fn->held_()[4];  Value g_11197 = c[0]; 
Value k_11198 = c2_11147->v;
(void)(A3_11171->v = (equal(g_11197, c2_11147->v) ? al_11159 : Value(1.0)));
(void)(c2_11147->v = g_11197);
(void)({ const Value t10738 = K_11152; ({ const Value t10739[] = {g_11197}; invoke(t10738, NM(81), SITE(6845), t10739, uint32_t(1)); }); });
(void)call(f3_11196, undefined, nullptr, uint32_t(0));
(void)(c2_11147->v = k_11198);
(void)({ const Value t10740 = K_11152; ({ const Value t10741[] = {k_11198}; invoke(t10740, NM(81), SITE(6846), t10741, uint32_t(1)); }); });
return undefined;
}
// boxes 27437
Value f764(Value K_11812, Value i_11813, Value ink_11814) { 
const Value t12349 = K_11812; needObject(t12349); Value c2_11815 = get(t12349, NM(110), SITE(7897)); Value world_11816 = get(t12349, NM(101), SITE(7898)); Value css11_11817 = get(t12349, NM(198), SITE(7899)); Value mixc14_11818 = get(t12349, NM(199), SITE(7900)); Value PX_11819 = get(t12349, NM(268), SITE(7901)); Value PY_11820 = get(t12349, NM(269), SITE(7902)); Value f3_11821 = get(t12349, NM(166), SITE(7903)); Value dz_11822 = get(t12349, NM(257), SITE(7904)); Value line8_11823 = get(t12349, NM(204), SITE(7905));
return Value(function(w766, "", 1, {f3_11821, dz_11822, PX_11819, i_11813, PY_11820, K_11812, c2_11815, css11_11817, ink_11814, mixc14_11818, line8_11823, world_11816}, 2));
}
// function 28247
Value w828(const Call& c) { (void)c;   const Value K_12020 = c.fn->held_()[0]; const Value r_12034 = c.fn->held_()[1]; const Value i_12021 = c.fn->held_()[2];  Value q2_12089 = c[0]; Value e_12090 = c[1]; 
return ({ const Value t12950 = ({ Value t12949 = get(K_12020, NM(351), SITE(8310)); element(t12949, get(K_12020, NM(352), SITE(8311))); }); ({ const Value t12951[] = {Value(Jmod(num(add(q2_12089, f806(Value(40.0), i_12021))), 1.0)), Value(0.0), ({ const Value t12952 = get(i_12021, NM(407), SITE(8312)); !t12952.none() ? t12952 : Value(200.0); })}; invoke(t12950, NM(874), SITE(8313), t12951, uint32_t(3)); }); });
}
// function 29485
Value w991(const Call& c) { (void)c;   const Value S37_12528 = c.fn->held_()[0];  Value d_12534 = c[0]; 
return ({ const Value t15231 = Value(function(w992, "", 0, {d_12534, S37_12528}, 0)); call(t15231, undefined, nullptr, uint32_t(0)); });
}
// takeAway 29867
static Sleeper g1051(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12660 = c[0]; Value c2_12661 = c[1]; Value l_12662 = c[2]; Value v_12663 = c[3]; 
(void)(co_await Each{({ const Value t16047 = S37_12660; ({ Arr* t16048 = array(2); spread(t16048, ({ const Value t16049 = l_12662; ({ const Value t16050[] = {Value(function(w1052, "", 2, {S37_12660, v_12663}, 2))}; invoke(t16049, NM(41), SITE(10281), t16050, uint32_t(1)); }); })); t16048->push(({ const Value t16051 = Value(function(w1054, "", 0, {c2_12661, v_12663}, 0)); call(t16051, undefined, nullptr, uint32_t(0)); })); const Value t16048r = invoke(t16047, NM(240), SITE(10282), t16048->a, uint32_t(t16048->n)); keep(t16048); t16048r; }); })});
(void)({ const Value t16052 = S37_12660; ({ const Value t16053[] = {TX(1057), Value((-12.0)), v_12663}; invoke(t16052, NM(884), SITE(10283), t16053, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16054 = c2_12661; ({ const Value t16055[] = {TX(726), Value(3.5), made(SHAPE(98), {TX(49)})}; invoke(t16054, NM(904), SITE(10284), t16055, uint32_t(3)); }); })});
(void)({ const Value t16056 = S37_12660; ({ const Value t16057[] = {TX(1058), Value((-18.0)), c2_12661}; invoke(t16056, NM(884), SITE(10285), t16057, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16058 = v_12663; ({ const Value t16059[] = {c2_12661, Value(0.2)}; invoke(t16058, NM(913), SITE(10286), t16059, uint32_t(2)); }); })});
(void)({ const Value t16060 = v_12663; invoke(t16060, NM(914), SITE(10287), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16061 = S37_12660; ({ const Value t16062[] = {Value(1.4)}; invoke(t16061, NM(837), SITE(10288), t16062, uint32_t(1)); }); })});
if (!truthy(get(v_12663, NM(26), SITE(10289)))) {
(void)({ const Value t16064 = ({ const Value t16063[] = {S37_12660, TX(1053), v_12663, made(SHAPE(209), {Value(1.5)})}; call(G.ride2_973, undefined, t16063, uint32_t(4)); }); set(v_12663, NM(26), t16064, SITE(10290)); t16064; });
}
(void)({ const Value t16065 = S37_12660; ({ const Value t16066[] = {TX(728), Value((-12.0)), v_12663}; invoke(t16065, NM(884), SITE(10291), t16066, uint32_t(3)); }); });
(void)({ const Value t16067 = v_12663; invoke(t16067, NM(915), SITE(10292), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30248
Value w1098(const Call& c) { (void)c;   const Value o_12772 = c.fn->held_()[0];   
return get(o_12772, NM(910), SITE(10883));
}
// function 30517
static Sleeper g1132(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12844 = c[0]; 
Value v_12845 = (co_await Each{({ const Value t17484 = S37_12844; ({ const Value t17485[] = {made(SHAPE(224), {TX(1099)})}; invoke(t17484, NM(912), SITE(11254), t17485, uint32_t(1)); }); })});
if (!truthy(v_12845)) {
co_return undefined;
}
Value a2_12846 = ({ const Value t17486 = v_12845; ({ const Value t17487[] = {({ const Value t17488 = S37_12844; ({ const Value t17489[] = {TX(709), TX(663), TX(1128)}; invoke(t17488, NM(901), SITE(11255), t17489, uint32_t(3)); }); })}; invoke(t17486, NM(906), SITE(11256), t17487, uint32_t(1)); }); });
(void)({ const double t17490 = 0.0; set(a2_12846, NM(649), Value(t17490), SITE(11257)); t17490; });
(void)(co_await Each{({ const Value t17491 = a2_12846; ({ const Value t17492[] = {add(get(v_12845, NM(513), SITE(11258)), Value(0.5)), get(v_12845, NM(91), SITE(11259))}; invoke(t17491, NM(900), SITE(11260), t17492, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17493 = a2_12846; ({ const Value t17494[] = {TX(648), Value(13.0), made(SHAPE(204), {TX(1073), Value((-1.0))})}; invoke(t17493, NM(904), SITE(11261), t17494, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17495 = a2_12846; ({ const Value t17496[] = {TX(50), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t17495, NM(904), SITE(11262), t17496, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17497 = a2_12846; ({ const Value t17498[] = {TX(50), Value(1.4), made(SHAPE(177), {Value((-1.0))})}; invoke(t17497, NM(904), SITE(11263), t17498, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17499 = v_12845; ({ const Value t17500[] = {a2_12846}; invoke(t17499, NM(913), SITE(11264), t17500, uint32_t(1)); }); })});
(void)({ const Value t17501 = v_12845; invoke(t17501, NM(914), SITE(11265), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17502 = S37_12844; ({ const Value t17503[] = {Value(1.0)}; invoke(t17502, NM(837), SITE(11266), t17503, uint32_t(1)); }); })});
(void)({ const Value t17504 = v_12845; invoke(t17504, NM(936), SITE(11267), nullptr, uint32_t(0)); });
Value b_12847 = ({ const Value t17505 = S37_12844; ({ const Value t17506[] = {TX(898), TX(678)}; invoke(t17505, NM(902), SITE(11268), t17506, uint32_t(2)); }); });
(void)({ const Value t17507 = S37_12844; ({ const Value t17508[] = {TX(1044), Value((-8.0)), b_12847}; invoke(t17507, NM(884), SITE(11269), t17508, uint32_t(3)); }); });
(void)({ const Value t17509 = TX(617); set(b_12847, NM(10), t17509, SITE(11270)); t17509; });
(void)(co_await Each{({ const Value t17510 = b_12847; ({ const Value t17511[] = {add(({ const Value t17512[] = {S37_12844}; call(G.door_971, undefined, t17512, uint32_t(1)); }), Value(6.0)), get(G.Z_987, NM(937), SITE(11271)), made(SHAPE(185), {Value(true)})}; invoke(t17510, NM(900), SITE(11272), t17511, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17513 = b_12847; ({ const Value t17514[] = {TX(914), Value(3.4)}; invoke(t17513, NM(904), SITE(11273), t17514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17515 = b_12847; ({ const Value t17516[] = {TX(1031), Value(3.0)}; invoke(t17515, NM(904), SITE(11274), t17516, uint32_t(2)); }); })});
if (truthy(({ const Value t17517 = S37_12844; ({ const Value t17518[] = {Value(0.5)}; invoke(t17517, NM(584), SITE(11275), t17518, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17519 = b_12847; ({ const Value t17520[] = {TX(911), Value(4.0), made(SHAPE(98), {TX(684)})}; invoke(t17519, NM(904), SITE(11276), t17520, uint32_t(3)); }); })});
Value c2_12848 = (co_await Each{({ const Value t17521[] = {S37_12844, Value((num(({ const Value t17522[] = {S37_12844}; call(G.door_971, undefined, t17522, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5726, undefined, t17521, uint32_t(3)); })});
if (truthy(c2_12848)) {
{
(void)({ const double t17523 = (-1.0); set(b_12847, NM(96), Value(t17523), SITE(11277)); t17523; });
(void)(co_await Each{({ const Value t17524 = b_12847; ({ const Value t17525[] = {TX(460), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17524, NM(904), SITE(11278), t17525, uint32_t(3)); }); })});
(void)({ const Value t17526 = S37_12844; ({ const Value t17527[] = {TX(728), Value((-10.0)), c2_12848}; invoke(t17526, NM(884), SITE(11279), t17527, uint32_t(3)); }); });
(void)({ const Value t17528 = c2_12848; invoke(t17528, NM(936), SITE(11280), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17529 = b_12847; ({ const Value t17530[] = {TX(807), Value(2.0)}; invoke(t17529, NM(904), SITE(11281), t17530, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17531 = b_12847; invoke(t17531, NM(426), SITE(11282), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30884
Value w1167(const Call& c) { (void)c;   const Value S37_12912 = c.fn->held_()[0];   
return ({ const Value t18311 = get(get(S37_12912, NM(921), SITE(11839)), NM(766), SITE(11840)); truthy(t18311) ? t18311 : Value(less(get(get(S37_12912, NM(921), SITE(11841)), NM(929), SITE(11842)), Value(0.4), 1)); });
}
// function 31052
Value w1190(const Call& c) { (void)c;     Value q2_12965 = c[0]; 
return ({ const Value t18632 = q2_12965; ({ const Value t18633[] = {Value(1.0)}; invoke(t18632, NM(906), SITE(12067), t18633, uint32_t(1)); }); });
}
// function 31214
Value w1204(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13004 = c.fn->held_()[0]; const Value k_13007 = c.fn->held_()[1]; const Value T4_13006 = c.fn->held_()[2];  Value i_13009 = c[0]; 
return ({ const Value t18863 = S37_13004; ({ const Value t18864[] = {k_13007, null, made(SHAPE(179), {({ Value t18865 = add(get(T4_13006, NM(0), SITE(12186)), Value(2.4)); add(t18865, Value((num(i_13009) * 0.5))); }), Value(({ double t18866 = (G.TZ_944 - 0.5); (t18866 + (num(i_13009) * 0.12)); })), Value((equal(k_13007, TX(988)) ? 0.8 : 0.85))})}; invoke(t18863, NM(903), SITE(12187), t18864, uint32_t(3)); }); });
}
// function 31308
static Sleeper g1216(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13042 = c.fn->held_()[0]; const Value i_13043 = c.fn->held_()[1]; const Value l_13038 = c.fn->held_()[2]; const Value S37_13036 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19041 = a2_13042; ({ const Value t19042[] = {Value(({ double t19043 = (num(get(G.WC_945, NM(841), SITE(12296))) - 1.1); (t19043 - (num(i_13043) * 0.75)); })), get(G.Z_987, NM(317), SITE(12297))}; invoke(t19041, NM(900), SITE(12298), t19042, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_13044 = lengthOf(({ const Value t19045 = l_13038; ({ const Value t19046[] = {Value(function(w1217, "", 1, {a2_13042}, 2))}; invoke(t19045, NM(4), SITE(12299), t19046, uint32_t(1)); }); }), SITE(12300));
if (!truthy(k_13044)) {
break;
}
(void)(co_await Each{({ const Value t19047 = a2_13042; ({ const Value t19048[] = {({ const Value t19049 = S37_13036; ({ const Value t19050[] = {TX(50), TX(699), TX(49), TX(932)}; invoke(t19049, NM(901), SITE(12301), t19050, uint32_t(4)); }); }), ({ const Value t19051 = S37_13036; ({ const Value t19052[] = {Value(2.0), Value(4.0)}; invoke(t19051, NM(97), SITE(12302), t19052, uint32_t(2)); }); })}; invoke(t19047, NM(904), SITE(12303), t19048, uint32_t(2)); }); })});
double to_13045 = (({ double t19053 = (num(get(G.WC_945, NM(841), SITE(12304))) - 1.1); (t19053 - (num(k_13044) * 0.75)); }) + 0.75);
if (((to_13045 - num(get(a2_13042, NM(0), SITE(12305)))) > 0.3)) {
(void)(co_await Each{({ const Value t19054 = a2_13042; ({ const Value t19055[] = {Value(to_13045), get(G.Z_987, NM(317), SITE(12306))}; invoke(t19054, NM(900), SITE(12307), t19055, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t19056[] = {S37_13036, a2_13042, ({ const Value t19057 = S37_13036; ({ const Value t19058[] = {Value(9.0), Value(18.0)}; invoke(t19057, NM(97), SITE(12308), t19058, uint32_t(2)); }); })}; call(G.toilet_5732, undefined, t19056, uint32_t(3)); })});
(void)({ const bool t19059 = true; set(a2_13042, NM(840), Value(t19059), SITE(12309)); t19059; });
(void)({ const Value t19060 = a2_13042; const Value t19062 = get(t19060, NM(0), SITE(12310)); const Value t19063 = add(t19062, Value(0.1)); set(t19060, NM(0), t19063, SITE(12311)); t19063; });
(void)(co_await Each{({ const Value t19064 = a2_13042; ({ const Value t19065[] = {add(get(a2_13042, NM(0), SITE(12312)), Value(0.8)), get(G.Z_987, NM(93), SITE(12313))}; invoke(t19064, NM(900), SITE(12314), t19065, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19066 = a2_13042; ({ const Value t19067[] = {Value(1.0)}; invoke(t19066, NM(906), SITE(12315), t19067, uint32_t(1)); }); })});
co_return undefined;
}
Value w1216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32048
Value w1299(const Call& c) { (void)c;     Value a2_13299 = c[0]; Value i_13300 = c[1]; 
return Value(({ const double t20665 = (truthy(i_13300) ? (-1.0) : 1.0); set(a2_13299, NM(96), Value(t20665), SITE(13346)); t20665; }));
}
// rider2 32441
static Sleeper g1340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13426 = c[0]; Value car3_13427 = c[1]; Value i_13428 = c[2]; Value driver3_13429 = c[3]; 
(void)(co_await Each{({ const Value t21441 = S37_13426; ({ const Value t21442[] = {({ Value t21447 = ({ const Value t21443 = S37_13426; ({ const Value t21444[] = {Value(2.0), Value(9.0)}; invoke(t21443, NM(97), SITE(13848), t21444, uint32_t(2)); }); }); add(t21447, Value((num(i_13428) * num(({ const Value t21445 = S37_13426; ({ const Value t21446[] = {Value(4.0), Value(12.0)}; invoke(t21445, NM(97), SITE(13849), t21446, uint32_t(2)); }); }))))); })}; invoke(t21441, NM(837), SITE(13850), t21442, uint32_t(1)); }); })});
Value a2_13430 = ({ const Value t21448 = car3_13427; ({ const Value t21449[] = {({ const Value t21450 = S37_13426; ({ const Value t21451[] = {TX(877), TX(663), TX(709), TX(935), TX(712), TX(935), TX(16), TX(662)}; invoke(t21450, NM(901), SITE(13851), t21451, uint32_t(8)); }); }), Value((0.5 + (num(i_13428) * 0.4)))}; invoke(t21448, NM(906), SITE(13852), t21449, uint32_t(2)); }); }); bool kid3_13431 = less(get(a2_13430, NM(117), SITE(13853)), Value(0.8), 0); Value z_13432 = ({ Value t21456 = get(car3_13427, NM(91), SITE(13854)); add(t21456, (less(get(car3_13427, NM(88), SITE(13857)), Value(18.0), 1) ? Value((-num(({ const Value t21452 = S37_13426; ({ const Value t21453[] = {Value(0.2), Value(0.8)}; invoke(t21452, NM(97), SITE(13855), t21453, uint32_t(2)); }); })))) : ({ const Value t21454 = S37_13426; ({ const Value t21455[] = {Value(0.2), Value(0.8)}; invoke(t21454, NM(97), SITE(13856), t21455, uint32_t(2)); }); }))); });
Value x_13433 = ({ Value t21459 = get(car3_13427, NM(0), SITE(13858)); add(t21459, ({ const Value t21457 = S37_13426; ({ const Value t21458[] = {Value((-3.5)), Value(3.5)}; invoke(t21457, NM(97), SITE(13859), t21458, uint32_t(2)); }); })); }); Value k_13434 = (kid3_13431 ? ({ const Value t21460 = S37_13426; ({ const Value t21461[] = {TX(1127), TX(1283), TX(936), TX(1284), TX(1285), TX(171)}; invoke(t21460, NM(901), SITE(13860), t21461, uint32_t(6)); }); }) : ({ const Value t21462 = S37_13426; ({ const Value t21463[] = {TX(1127), TX(49), TX(721), TX(754), TX(611), TX(1286), TX(1202), TX(666), TX(1284), TX(1287), TX(171)}; invoke(t21462, NM(901), SITE(13861), t21463, uint32_t(11)); }); }));
if (equal(k_13434, TX(1127))) {
{
(void)(co_await Each{({ const Value t21464 = a2_13430; ({ const Value t21465[] = {({ const Value t21466 = S37_13426; ({ const Value t21467[] = {Value(10.0), Value(30.0)}; invoke(t21466, NM(97), SITE(13862), t21467, uint32_t(2)); }); })}; invoke(t21464, NM(337), SITE(13863), t21465, uint32_t(1)); }); })});
const Value t21469 = listOf(({ const Value t21468[] = {S37_13426}; call(G.snack_993, undefined, t21468, uint32_t(1)); })); Value has8_13435 = element(t21469, 0.0); Value pose3_13436 = element(t21469, 1.0);
(void)({ const Value t21470 = has8_13435; set(a2_13430, NM(10), t21470, SITE(13864)); t21470; });
(void)(co_await Each{({ const Value t21471 = a2_13430; ({ const Value t21472[] = {x_13433, z_13432, Value(object())}; invoke(t21471, NM(900), SITE(13865), t21472, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21473 = a2_13430; ({ const Value t21474[] = {pose3_13436, ({ const Value t21475 = S37_13426; ({ const Value t21476[] = {Value(6.0), Value(18.0)}; invoke(t21475, NM(97), SITE(13866), t21476, uint32_t(2)); }); }), made(SHAPE(183), {({ const Value t21477 = S37_13426; ({ const Value t21478[] = {TX(341), TX(420), TX(398), TX(429)}; invoke(t21477, NM(901), SITE(13867), t21478, uint32_t(4)); }); })})}; invoke(t21473, NM(904), SITE(13868), t21474, uint32_t(3)); }); })});
(void)({ const Value t21479 = ({ 0.0; undefined; }); set(a2_13430, NM(10), t21479, SITE(13869)); t21479; });
}
} else {
if (equal(k_13434, TX(1283))) {
{
(void)(co_await Each{({ const Value t21480 = a2_13430; ({ const Value t21481[] = {x_13433, z_13432}; invoke(t21480, NM(900), SITE(13870), t21481, uint32_t(2)); }); })});
{ double n3_13437 = 0.0;
for (; (n3_13437 < 4.0); (n3_13437 = (n3_13437 + 1.0))) {
{
(void)(co_await Each{({ const Value t21483 = a2_13430; ({ const Value t21484[] = {TX(941), ({ const Value t21485 = S37_13426; ({ const Value t21486[] = {Value(1.5), Value(4.0)}; invoke(t21485, NM(97), SITE(13871), t21486, uint32_t(2)); }); })}; invoke(t21483, NM(904), SITE(13872), t21484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21487 = a2_13430; ({ const Value t21488[] = {add(x_13433, ({ const Value t21489 = S37_13426; ({ const Value t21490[] = {Value((-1.5)), Value(1.5)}; invoke(t21489, NM(97), SITE(13873), t21490, uint32_t(2)); }); })), z_13432, made(SHAPE(185), {({ const Value t21491 = S37_13426; ({ const Value t21492[] = {Value(0.5)}; invoke(t21491, NM(584), SITE(13874), t21492, uint32_t(1)); }); })})}; invoke(t21487, NM(900), SITE(13875), t21488, uint32_t(3)); }); })});
if (truthy(({ const Value t21493 = S37_13426; ({ const Value t21494[] = {Value(0.2)}; invoke(t21493, NM(584), SITE(13876), t21494, uint32_t(1)); }); }))) {
(void)({ const Value t21495 = S37_13426; ({ const Value t21496[] = {TX(949), Value((-20.0)), a2_13430}; invoke(t21495, NM(884), SITE(13877), t21496, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_13434, TX(936))) {
{
(void)(co_await Each{({ const Value t21497 = a2_13430; ({ const Value t21498[] = {x_13433, z_13432}; invoke(t21497, NM(900), SITE(13878), t21498, uint32_t(2)); }); })});
Value b_13438 = ({ const Value t21499 = S37_13426; ({ const Value t21500[] = {TX(936), add(get(a2_13430, NM(0), SITE(13879)), Value(0.4)), z_13432}; invoke(t21499, NM(909), SITE(13880), t21500, uint32_t(3)); }); });
{ double n3_13439 = 0.0;
for (; (n3_13439 < 5.0); (n3_13439 = (n3_13439 + 1.0))) {
{
(void)({ const double t21502 = 0.0; set(b_13438, NM(616), Value(t21502), SITE(13881)); t21502; });
(void)({ const Value t21503 = S37_13426; ({ const Value t21504[] = {TX(936), Value((-24.0)), b_13438}; invoke(t21503, NM(884), SITE(13882), t21504, uint32_t(3)); }); });
Value to_13440 = ({ Value t21507 = get(a2_13430, NM(0), SITE(13883)); add(t21507, ({ const Value t21505 = S37_13426; ({ const Value t21506[] = {Value((-2.0)), Value(2.0)}; invoke(t21505, NM(97), SITE(13884), t21506, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21508 = a2_13430; ({ const Value t21509[] = {TX(756), Value(0.8)}; invoke(t21508, NM(904), SITE(13885), t21509, uint32_t(2)); }); })});
(void)({ const Value t21510 = to_13440; set(b_13438, NM(0), t21510, SITE(13886)); t21510; });
(void)(co_await Each{({ const Value t21511 = a2_13430; ({ const Value t21512[] = {Value((num(to_13440) - 0.4)), z_13432, made(SHAPE(185), {Value(true)})}; invoke(t21511, NM(900), SITE(13887), t21512, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21513 = true; set(b_13438, NM(910), Value(t21513), SITE(13888)); t21513; });
}
} else {
if (equal(k_13434, TX(1284))) {
{
(void)(co_await Each{({ const Value t21514 = a2_13430; ({ const Value t21515[] = {TX(699), Value(1.2)}; invoke(t21514, NM(904), SITE(13889), t21515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21516 = a2_13430; ({ const Value t21517[] = {({ const Value t21518 = get(get(S37_13426, NM(911), SITE(13890)), NM(841), SITE(13891)); !t21518.none() ? t21518 : x_13433; }), get(G.Z_987, NM(317), SITE(13892)), made(SHAPE(185), {Value(true)})}; invoke(t21516, NM(900), SITE(13893), t21517, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21519 = a2_13430; ({ const Value t21520[] = {({ const Value t21521 = S37_13426; ({ const Value t21522[] = {Value(20.0), Value(45.0)}; invoke(t21521, NM(97), SITE(13894), t21522, uint32_t(2)); }); }), made(SHAPE(267), {Value(true)})}; invoke(t21519, NM(337), SITE(13895), t21520, uint32_t(2)); }); })});
}
} else {
if (equal(k_13434, TX(1285))) {
{
(void)(co_await Each{({ const Value t21523 = a2_13430; ({ const Value t21524[] = {x_13433, z_13432}; invoke(t21523, NM(900), SITE(13896), t21524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21525 = a2_13430; ({ const Value t21526[] = {TX(620), ({ const Value t21527 = S37_13426; ({ const Value t21528[] = {Value(12.0), Value(35.0)}; invoke(t21527, NM(97), SITE(13897), t21528, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t21525, NM(904), SITE(13898), t21526, uint32_t(3)); }); })});
}
} else {
if (equal(k_13434, TX(754))) {
{
(void)(co_await Each{({ const Value t21529 = a2_13430; ({ const Value t21530[] = {add(element(get(S37_13426, NM(296), SITE(13899)), 0.0), Value(2.0)), add(get(G.Z_987, NM(955), SITE(13900)), Value(0.3))}; invoke(t21529, NM(900), SITE(13901), t21530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21531[] = {S37_13426, a2_13430, ({ const Value t21532 = S37_13426; ({ const Value t21533[] = {Value(12.0), Value(26.0)}; invoke(t21532, NM(97), SITE(13902), t21533, uint32_t(2)); }); })}; call(G.smoker_5741, undefined, t21531, uint32_t(3)); })});
}
} else {
if (equal(k_13434, TX(611))) {
{
(void)(co_await Each{({ const Value t21534 = a2_13430; ({ const Value t21535[] = {x_13433, z_13432}; invoke(t21534, NM(900), SITE(13903), t21535, uint32_t(2)); }); })});
if (truthy(({ const Value t21538 = ({ const Value t21536 = S37_13426; ({ const Value t21537[] = {Value(0.5)}; invoke(t21536, NM(584), SITE(13904), t21537, uint32_t(1)); }); }); !truthy(t21538) ? t21538 : get(S37_13426, NM(827), SITE(13905)); }))) {
{
(void)(co_await Each{({ const Value t21539 = a2_13430; ({ const Value t21540[] = {({ Value t21543 = get(get(S37_13426, NM(827), SITE(13906)), NM(0), SITE(13907)); add(t21543, ({ const Value t21541 = S37_13426; ({ const Value t21542[] = {Value((-1.0)), Value(1.0)}; invoke(t21541, NM(97), SITE(13908), t21542, uint32_t(2)); }); })); }), get(G.Z_987, NM(183), SITE(13909))}; invoke(t21539, NM(900), SITE(13910), t21540, uint32_t(2)); }); })});
(void)({ const double t21546 = (truthy(({ const Value t21544 = S37_13426; ({ const Value t21545[] = {Value(0.5)}; invoke(t21544, NM(584), SITE(13911), t21545, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_13430, NM(96), Value(t21546), SITE(13912)); t21546; });
}
}
(void)(co_await Each{({ const Value t21547 = a2_13430; ({ const Value t21548[] = {TX(611), ({ const Value t21549 = S37_13426; ({ const Value t21550[] = {Value(2.0), Value(4.0)}; invoke(t21549, NM(97), SITE(13913), t21550, uint32_t(2)); }); }), made(SHAPE(98), {TX(615)})}; invoke(t21547, NM(904), SITE(13914), t21548, uint32_t(3)); }); })});
(void)({ const Value t21551 = S37_13426; ({ const Value t21552[] = {TX(1203), Value((-26.0)), a2_13430}; invoke(t21551, NM(884), SITE(13915), t21552, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21553 = a2_13430; ({ const Value t21554[] = {TX(982), ({ const Value t21555 = S37_13426; ({ const Value t21556[] = {Value(2.0), Value(5.0)}; invoke(t21555, NM(97), SITE(13916), t21556, uint32_t(2)); }); }), made(SHAPE(98), {TX(49)})}; invoke(t21553, NM(904), SITE(13917), t21554, uint32_t(3)); }); })});
}
} else {
if (equal(k_13434, TX(1286))) {
{
(void)(co_await Each{({ const Value t21557 = a2_13430; ({ const Value t21558[] = {Value((num(get(car3_13427, NM(513), SITE(13918))) - 0.5)), get(car3_13427, NM(91), SITE(13919))}; invoke(t21557, NM(900), SITE(13920), t21558, uint32_t(2)); }); })});
(void)({ const double t21559 = 1.0; set(a2_13430, NM(96), Value(t21559), SITE(13921)); t21559; });
(void)(co_await Each{({ const Value t21560 = a2_13430; ({ const Value t21561[] = {TX(173), ({ const Value t21562 = S37_13426; ({ const Value t21563[] = {Value(4.0), Value(9.0)}; invoke(t21562, NM(97), SITE(13922), t21563, uint32_t(2)); }); })}; invoke(t21560, NM(904), SITE(13923), t21561, uint32_t(2)); }); })});
Value c2_13441 = ({ const Value t21564 = S37_13426; ({ const Value t21565[] = {({ const Value t21566 = S37_13426; ({ const Value t21567[] = {TX(139), TX(242), TX(1288), TX(316)}; invoke(t21566, NM(901), SITE(13924), t21567, uint32_t(4)); }); }), Value((num(get(car3_13427, NM(513), SITE(13925))) - 1.0)), Value((num(get(car3_13427, NM(91), SITE(13926))) - 0.1))}; invoke(t21564, NM(909), SITE(13927), t21565, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21568 = a2_13430; ({ const Value t21569[] = {TX(753), Value(2.0)}; invoke(t21568, NM(904), SITE(13928), t21569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21570 = a2_13430; ({ const Value t21571[] = {TX(779), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t21570, NM(904), SITE(13929), t21571, uint32_t(3)); }); })});
(void)({ const bool t21572 = true; set(c2_13441, NM(910), Value(t21572), SITE(13930)); t21572; });
(void)(co_await Each{({ const Value t21573 = a2_13430; ({ const Value t21574[] = {TX(173), Value(2.5), made(SHAPE(177), {Value(1.0)})}; invoke(t21573, NM(904), SITE(13931), t21574, uint32_t(3)); }); })});
(void)({ const Value t21575 = S37_13426; ({ const Value t21576[] = {TX(1289), Value((-15.0)), a2_13430}; invoke(t21575, NM(884), SITE(13932), t21576, uint32_t(3)); }); });
}
} else {
if (equal(k_13434, TX(1202))) {
{
(void)(co_await Each{({ const Value t21577 = a2_13430; ({ const Value t21578[] = {x_13433, z_13432}; invoke(t21577, NM(900), SITE(13933), t21578, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21579 = a2_13430; ({ const Value t21580[] = {TX(916), ({ const Value t21581 = S37_13426; ({ const Value t21582[] = {Value(6.0), Value(14.0)}; invoke(t21581, NM(97), SITE(13934), t21582, uint32_t(2)); }); }), made(SHAPE(98), {TX(1202)})}; invoke(t21579, NM(904), SITE(13935), t21580, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21583 = a2_13430; ({ const Value t21584[] = {TX(460), Value(2.0)}; invoke(t21583, NM(904), SITE(13936), t21584, uint32_t(2)); }); })});
if (truthy(({ const Value t21585 = S37_13426; ({ const Value t21586[] = {Value(0.4)}; invoke(t21585, NM(584), SITE(13937), t21586, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21587 = a2_13430; ({ const Value t21588[] = {TX(783), Value(2.5)}; invoke(t21587, NM(904), SITE(13938), t21588, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_13434, TX(666))) {
{
(void)(co_await Each{({ const Value t21589 = a2_13430; ({ const Value t21590[] = {x_13433, z_13432}; invoke(t21589, NM(900), SITE(13939), t21590, uint32_t(2)); }); })});
const Value t21592 = listOf(({ const Value t21591[] = {S37_13426}; call(G.snack_993, undefined, t21591, uint32_t(1)); })); Value has8_13442 = element(t21592, 0.0); Value pose3_13443 = element(t21592, 1.0);
(void)(co_await Each{({ const Value t21593 = a2_13430; ({ const Value t21594[] = {pose3_13443, ({ const Value t21595 = S37_13426; ({ const Value t21596[] = {Value(10.0), Value(25.0)}; invoke(t21595, NM(97), SITE(13940), t21596, uint32_t(2)); }); }), made(SHAPE(98), {has8_13442})}; invoke(t21593, NM(904), SITE(13941), t21594, uint32_t(3)); }); })});
}
} else {
if (equal(k_13434, TX(1287))) {
{
(void)(co_await Each{({ const Value t21597 = a2_13430; ({ const Value t21598[] = {x_13433, z_13432}; invoke(t21597, NM(900), SITE(13942), t21598, uint32_t(2)); }); })});
for (Walk t21599(listed({({ const Value t21600 = S37_13426; ({ const Value t21601[] = {TX(250), TX(1026), TX(1031)}; invoke(t21600, NM(901), SITE(13943), t21601, uint32_t(3)); }); }), TX(721), TX(1045)})); t21599.next();) { Value p_13444 = t21599.now();
(void)(co_await Each{({ const Value t21602 = a2_13430; ({ const Value t21603[] = {p_13444, Value(3.3)}; invoke(t21602, NM(904), SITE(13944), t21603, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t21604 = equal(k_13434, TX(171)); !t21604 ? Value(t21604) : get(S37_13426, NM(827), SITE(13945)); }))) {
{
(void)(co_await Each{({ const Value t21605 = a2_13430; ({ const Value t21606[] = {({ Value t21609 = get(get(S37_13426, NM(827), SITE(13946)), NM(0), SITE(13947)); add(t21609, ({ const Value t21607 = S37_13426; ({ const Value t21608[] = {Value((-1.6)), Value(1.6)}; invoke(t21607, NM(97), SITE(13948), t21608, uint32_t(2)); }); })); }), (truthy(({ const Value t21610 = S37_13426; ({ const Value t21611[] = {Value(0.5)}; invoke(t21610, NM(584), SITE(13950), t21611, uint32_t(1)); }); })) ? get(G.Z_987, NM(183), SITE(13949)) : Value(17.4))}; invoke(t21605, NM(900), SITE(13951), t21606, uint32_t(2)); }); })});
(void)({ const Value t21612 = a2_13430; ({ const Value t21613[] = {get(S37_13426, NM(827), SITE(13952))}; invoke(t21612, NM(70), SITE(13953), t21613, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21614 = a2_13430; ({ const Value t21615[] = {({ const Value t21616 = S37_13426; ({ const Value t21617[] = {TX(753), TX(460), TX(807), TX(611)}; invoke(t21616, NM(901), SITE(13954), t21617, uint32_t(4)); }); }), ({ const Value t21618 = S37_13426; ({ const Value t21619[] = {Value(2.0), Value(5.0)}; invoke(t21618, NM(97), SITE(13955), t21619, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t21614, NM(904), SITE(13956), t21615, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21620[] = {S37_13426, a2_13430, ({ const Value t21621 = S37_13426; ({ const Value t21622[] = {Value(3.0), Value(9.0)}; invoke(t21621, NM(97), SITE(13957), t21622, uint32_t(2)); }); })}; call(G.idle_5742, undefined, t21620, uint32_t(3)); })});
}
} else {
if (equal(k_13434, TX(721))) {
{
(void)(co_await Each{({ const Value t21623 = a2_13430; ({ const Value t21624[] = {x_13433, z_13432}; invoke(t21623, NM(900), SITE(13958), t21624, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21625 = a2_13430; ({ const Value t21626[] = {TX(721), Value(3.4)}; invoke(t21625, NM(904), SITE(13959), t21626, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21627 = a2_13430; ({ const Value t21628[] = {TX(1045), Value(3.0)}; invoke(t21627, NM(904), SITE(13960), t21628, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21629[] = {S37_13426, a2_13430, ({ const Value t21630 = S37_13426; ({ const Value t21631[] = {Value(6.0), Value(20.0)}; invoke(t21630, NM(97), SITE(13961), t21631, uint32_t(2)); }); })}; call(G.idle_5742, undefined, t21629, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t21632 = a2_13430; ({ const Value t21633[] = {x_13433, z_13432}; invoke(t21632, NM(900), SITE(13962), t21633, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21634[] = {S37_13426, a2_13430, ({ const Value t21635 = S37_13426; ({ const Value t21636[] = {Value(12.0), Value(40.0)}; invoke(t21635, NM(97), SITE(13963), t21636, uint32_t(2)); }); })}; call(G.idle_5742, undefined, t21634, uint32_t(3)); })});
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
}
(void)(co_await Each{({ const Value t21637 = car3_13427; ({ const Value t21638[] = {a2_13430, Value(0.5)}; invoke(t21637, NM(913), SITE(13964), t21638, uint32_t(2)); }); })});
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 33603
Value f1345(Value id_13474, double r_13475, Value o_13476, Value f3_13477, Value P14_13465, Value MO_13466) { 
return ({ const Value t21751[] = {id_13474, Value(r_13475), ({ Obj* t21752 = object(5); t21752->put(NM(882), MO_13466); t21752->put(NM(299), Value(1.0)); t21752->put(NM(470), Value(1.0)); t21752->put(NM(468), Value(true)); copyInto(t21752, o_13476); Value{t21752}; }), f3_13477}; call(P14_13465, undefined, t21751, uint32_t(4)); });
}
// lens4 43075
Value f1643(Value y2_15303, double h4_15304, Value L3_15305, Value ctx_14944, Value tone3_14962) { 
Value g_15306 = ({ const Value t26963 = ctx_14944; ({ const Value t26964[] = {Value(0.0), add(y2_15303, Value(h4_15304)), Value(0.0), Value((num(y2_15303) - h4_15304))}; invoke(t26963, NM(233), SITE(17873), t26964, uint32_t(4)); }); });
(void)({ const Value t26965 = L3_15305; ({ const Value t26966[] = {Value(function(w1644, "", 2, {g_15306, L3_15305, tone3_14962}, 2))}; invoke(t26965, NM(12), SITE(17874), t26966, uint32_t(1)); }); });
return g_15306;
}
// function 45467
Value w1687(const Call& c) { (void)c;   const Value z_16082 = c.fn->held_()[0]; const Value f3_15975 = c.fn->held_()[1]; const Value dz_15976 = c.fn->held_()[2]; const Value r_16077 = c.fn->held_()[3]; const double id_16101 = num(c.fn->held_()[4]); const double seed2_16102 = num(c.fn->held_()[5]); const Value stay_15989 = c.fn->held_()[6]; const Value X_16099 = c.fn->held_()[7]; const double m3_16083 = num(c.fn->held_()[8]); const Value carX_15982 = c.fn->held_()[9]; const double at14_16096 = num(c.fn->held_()[10]); const double dr_16087 = num(c.fn->held_()[11]); const Value s2_15977 = c.fn->held_()[12]; const double come_16100 = num(c.fn->held_()[13]); const Value yh_15974 = c.fn->held_()[14]; const Value box10_15971 = c.fn->held_()[15]; const double soon2_15994 = num(c.fn->held_()[16]); const Value right_15972 = c.fn->held_()[17]; const Value here3_15980 = c.fn->held_()[18]; const double clear2_15987 = num(c.fn->held_()[19]); const Value L3_15970 = c.fn->held_()[20]; const Value H6_15983 = c.fn->held_()[21]; const Value K_15968 = c.fn->held_()[22]; const Value cx_15985 = c.fn->held_()[23]; const Value rain2_15988 = c.fn->held_()[24]; Box* SPOT2_16003 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_15998 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_15979 = c.fn->held_()[27]; const Value c2_15969 = c.fn->held_()[28];  Value q2_16121 = c[0]; Value n3_16122 = c[1]; 
if (less(element(q2_16121, 2.0), Value(0.0), 2)) {
(void)f1685(q2_16121, n3_16122, z_16082, f3_15975, dz_15976, r_16077, id_16101, seed2_16102, stay_15989, X_16099, m3_16083, carX_15982, at14_16096, dr_16087, s2_15977, come_16100, yh_15974, box10_15971, soon2_15994, right_15972, here3_15980, clear2_15987, L3_15970, H6_15983, K_15968, cx_15985, rain2_15988, SPOT2_16003, drawn_15998, time_15979, c2_15969);
}
return undefined;
}
// soft3 47141
Value f1710(Value c2_16329, Value x_16330, Value y_16331, Value rx_16332, Value ry_16333, Value col_16334, Value a2_16335) { Globals& G = *now_; 
if ((less(a2_16335, Value(0.006), 0) || !G.DOM9_1321)) {
return undefined;
}
Value q2_16336 = listed({Value(double(i32(num(element(col_16334, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16334, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_16334, 2.0))) >> (u32(3.0) & 31)))}); double id_16337 = ({ double t28602 = ({ double t28601 = double(int32_t(u32(num(element(q2_16336, 0.0))) << (u32(10.0) & 31))); double(i32(t28601) | i32(double(int32_t(u32(num(element(q2_16336, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t28602) | i32(num(element(q2_16336, 2.0)))); });
Value p_16338 = ({ const Value t28603 = G.puffs_1322; ({ const Value t28604[] = {Value(id_16337)}; invoke(t28603, NM(159), SITE(18702), t28604, uint32_t(1)); }); });
if (!truthy(p_16338)) {
{
if (less(get(G.puffs_1322, NM(160), SITE(18703)), Value(40.0), 1)) {
(void)({ const Value t28605 = G.puffs_1322; invoke(t28605, NM(161), SITE(18704), nullptr, uint32_t(0)); });
}
(void)(p_16338 = ({ const Value t28606 = global(NM(31), SITE(18705)); ({ const Value t28607[] = {TX(310)}; invoke(t28606, NM(604), SITE(18706), t28607, uint32_t(1)); }); }));
(void)({ Value t28610 = p_16338; ({ const double t28609 = ({ const double t28608 = 48.0; set(p_16338, NM(344), Value(t28608), SITE(18707)); t28608; }); set(t28610, NM(51), Value(t28609), SITE(18708)); t28609; }); });
Value g_16340 = ({ const Value t28611 = p_16338; ({ const Value t28612[] = {TX(311)}; invoke(t28611, NM(605), SITE(18709), t28612, uint32_t(1)); }); }); Value r_16341 = ({ const Value t28613 = g_16340; ({ const Value t28614[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t28613, NM(244), SITE(18710), t28614, uint32_t(6)); }); }); Value t_16342 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_16336, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16336, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(25), Value(double(i32(double(int32_t(u32(num(element(q2_16336, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t28615 = r_16341; ({ const Value t28616[] = {Value(0.0), glue({TX(75), t_16342, TX(1601)})}; invoke(t28615, NM(234), SITE(18711), t28616, uint32_t(2)); }); });
(void)({ const Value t28617 = r_16341; ({ const Value t28618[] = {Value(0.35), glue({TX(75), t_16342, TX(1602)})}; invoke(t28617, NM(234), SITE(18712), t28618, uint32_t(2)); }); });
(void)({ const Value t28619 = r_16341; ({ const Value t28620[] = {Value(0.7), glue({TX(75), t_16342, TX(1603)})}; invoke(t28619, NM(234), SITE(18713), t28620, uint32_t(2)); }); });
(void)({ const Value t28621 = r_16341; ({ const Value t28622[] = {Value(1.0), glue({TX(75), t_16342, TX(248)})}; invoke(t28621, NM(234), SITE(18714), t28622, uint32_t(2)); }); });
(void)({ const Value t28623 = r_16341; set(g_16340, NM(49), t28623, SITE(18715)); t28623; });
(void)({ const Value t28624 = g_16340; ({ const Value t28625[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t28624, NM(243), SITE(18716), t28625, uint32_t(4)); }); });
(void)({ const Value t28626 = G.puffs_1322; ({ const Value t28627[] = {Value(id_16337), p_16338}; invoke(t28626, NM(162), SITE(18717), t28627, uint32_t(2)); }); });
}
}
Value was_16339 = get(c2_16329, NM(163), SITE(18718));
(void)({ const double t28628 = (num(was_16339) * Jmin(1.0, num(a2_16335))); set(c2_16329, NM(163), Value(t28628), SITE(18719)); t28628; });
(void)({ const Value t28629 = c2_16329; ({ const Value t28630[] = {p_16338, Value((num(x_16330) - num(rx_16332))), Value((num(y_16331) - num(ry_16333))), Value((num(rx_16332) * 2.0)), Value((num(ry_16333) * 2.0))}; invoke(t28629, NM(164), SITE(18720), t28630, uint32_t(5)); }); });
(void)({ const Value t28631 = was_16339; set(c2_16329, NM(163), t28631, SITE(18721)); t28631; });
return undefined;
}
Value w1710(const Call& c) { (void)c;  return Value(f1710(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// trace3 50006
Value f1801(Value m3_16952, double s0_16953, Value c2_16876, Value PX_16877, Value PY_16878, Value H6_16886) { if (missing(s0_16953)) s0_16953 = 0.0; 
return ({ const Value t29916 = get(m3_16952, NM(584), SITE(19454)); ({ const Value t29917[] = {Value(function(w1802, "", 2, {m3_16952, Value(s0_16953), c2_16876, PX_16877, PY_16878, H6_16886}, 2))}; invoke(t29916, NM(12), SITE(19455), t29917, uint32_t(1)); }); });
}
// laneSign 50428
Value f1882(Value K_17361, Value e_17362, Value board9_17363, Value txt_17364, Value z_17365) { Globals& G = *now_; 
const Value t30482 = K_17361; needObject(t30482); Value c2_17366 = get(t30482, NM(110), SITE(19836)); Value css11_17367 = get(t30482, NM(198), SITE(19837)); Value mixc14_17368 = get(t30482, NM(199), SITE(19838)); Value L3_17369 = get(t30482, NM(154), SITE(19839)); Value WHITE30_17370 = get(t30482, NM(1005), SITE(19840)); Value PX_17371 = get(t30482, NM(268), SITE(19841)); Value box10_17372 = get(t30482, NM(212), SITE(19842)); Value right_17373 = get(t30482, NM(272), SITE(19843)); bool US2_17374 = equal(get(get(get(K_17361, NM(101), SITE(19844)), NM(63), SITE(19845)), NM(1295), SITE(19846)), TX(1739)); double A3_17375 = ({ Value t30483 = get(e_17362, NM(80), SITE(19847)); Jmax(num(t30483), num(get(e_17362, NM(484), SITE(19848)))); }); bool less2_17376 = ({ Value t30484 = get(e_17362, NM(484), SITE(19849)); less(t30484, get(e_17362, NM(80), SITE(19850)), 0); }); bool miles_17377 = equal(get(get(K_17361, NM(103), SITE(19851)), NM(845), SITE(19852)), TX(650));
for (Walk t30485((less2_17376 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t30485.next();) { Value d_17378 = t30485.now();
{
double X_17379 = (num(get(e_17362, NM(64), SITE(19853))) - num(d_17378)); Value x_17380 = ({ const Value t30486[] = {Value(X_17379), z_17365}; call(PX_17371, undefined, t30486, uint32_t(2)); });
if ((less(x_17380, Value((num(get(box10_17372, NM(0), SITE(19854))) - 60.0)), 0) || less(x_17380, add(right_17373, Value(60.0)), 1))) {
continue;
}
Value lum2_17381 = ({ const Value t30487[] = {Value(({ double t30489 = (0.55 + (0.45 * (1.0 - num(get(L3_17369, NM(300), SITE(19855)))))); (t30489 + (0.4 * num(({ const Value t30488 = get(K_17361, NM(1296), SITE(19856)); truthy(t30488) ? t30488 : Value(0.0); })))); }))}; call(G.clamp10_1449, undefined, t30487, uint32_t(1)); }); const Value t30495 = listOf(({ const Value t30490[] = {Value(X_17379), z_17365, Value(1.8), Value((US2_17374 ? 12.0 : 28.0)), Value((US2_17374 ? 12.0 : 34.0)), ({ const Value t30491[] = {(US2_17374 ? ({ const Value t30492[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_17381}; call(mixc14_17368, undefined, t30492, uint32_t(3)); }) : ({ const Value t30493[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_17381}; call(mixc14_17368, undefined, t30493, uint32_t(3)); }))}; call(css11_17367, undefined, t30491, uint32_t(1)); }), ({ const Value t30494[] = {(US2_17374 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE30_17370), Value(0.85)}; call(css11_17367, undefined, t30494, uint32_t(2)); })}; call(board9_17363, undefined, t30490, uint32_t(7)); })); Value cx_17382 = element(t30495, 0.0); Value cy_17383 = element(t30495, 1.0); Value ink_17384 = ({ const Value t30496[] = {(US2_17374 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE30_17370), Value(0.95)}; call(css11_17367, undefined, t30496, uint32_t(2)); }); double w_17385 = (US2_17374 ? 5.0 : 6.0); double top2_17386 = (num(cy_17383) - (US2_17374 ? 9.0 : 13.0)); Value bot_17387 = add(cy_17383, Value((US2_17374 ? 9.0 : 7.0)));
if (US2_17374) {
{
(void)({ const Value t30497 = c2_17366; invoke(t30497, NM(141), SITE(19857), nullptr, uint32_t(0)); });
for (Walk t30498(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t30498.next();) { const Value t30499 = listOf(t30498.now()); Value i_17388 = element(t30499, 0.0); Value j_17389 = element(t30499, 1.0);
(void)({ const Value t30500 = c2_17366; ({ const Value t30501[] = {add(cx_17382, Value((num(i_17388) * 17.5))), add(cy_17383, Value((num(j_17389) * 17.5)))}; invoke(t30500, NM(147), SITE(19858), t30501, uint32_t(2)); }); });
}
(void)({ const Value t30502 = c2_17366; invoke(t30502, NM(146), SITE(19859), nullptr, uint32_t(0)); });
(void)({ const Value t30505 = ({ const Value t30503[] = {({ const Value t30504[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_17381}; call(mixc14_17368, undefined, t30504, uint32_t(3)); })}; call(css11_17367, undefined, t30503, uint32_t(1)); }); set(c2_17366, NM(49), t30505, SITE(19860)); t30505; });
(void)({ const Value t30506 = c2_17366; invoke(t30506, NM(143), SITE(19861), nullptr, uint32_t(0)); });
(void)({ const Value t30508 = ({ const Value t30507[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css11_17367, undefined, t30507, uint32_t(2)); }); set(c2_17366, NM(140), t30508, SITE(19862)); t30508; });
(void)({ const double t30509 = 1.0; set(c2_17366, NM(144), Value(t30509), SITE(19863)); t30509; });
(void)({ const Value t30510 = c2_17366; invoke(t30510, NM(145), SITE(19864), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30511 = ink_17384; set(c2_17366, NM(140), t30511, SITE(19865)); t30511; });
(void)({ const double t30512 = 1.7; set(c2_17366, NM(144), Value(t30512), SITE(19866)); t30512; });
(void)({ const Value t30513 = c2_17366; invoke(t30513, NM(141), SITE(19867), nullptr, uint32_t(0)); });
{ double l_17390 = 0.0;
for (; (l_17390 < A3_17375); (l_17390 = (l_17390 + 1.0))) {
{
Value x02_17391 = add(cx_17382, Value(((l_17390 - ((A3_17375 - 1.0) / 2.0)) * w_17385))); bool gone2_17392 = (l_17390 == 0.0);
if (!gone2_17392) {
{
(void)({ const Value t30515 = c2_17366; ({ const Value t30516[] = {x02_17391, bot_17387}; invoke(t30515, NM(148), SITE(19868), t30516, uint32_t(2)); }); });
(void)({ const Value t30517 = c2_17366; ({ const Value t30518[] = {x02_17391, Value(top2_17386)}; invoke(t30517, NM(147), SITE(19869), t30518, uint32_t(2)); }); });
(void)({ const Value t30519 = c2_17366; ({ const Value t30520[] = {Value((num(x02_17391) - 2.0)), Value((top2_17386 + 3.0))}; invoke(t30519, NM(148), SITE(19870), t30520, uint32_t(2)); }); });
(void)({ const Value t30521 = c2_17366; ({ const Value t30522[] = {x02_17391, Value(top2_17386)}; invoke(t30521, NM(147), SITE(19871), t30522, uint32_t(2)); }); });
(void)({ const Value t30523 = c2_17366; ({ const Value t30524[] = {add(x02_17391, Value(2.0)), Value((top2_17386 + 3.0))}; invoke(t30523, NM(147), SITE(19872), t30524, uint32_t(2)); }); });
}
} else {
if (less2_17376) {
{
(void)({ const Value t30525 = c2_17366; ({ const Value t30526[] = {x02_17391, bot_17387}; invoke(t30525, NM(148), SITE(19873), t30526, uint32_t(2)); }); });
(void)({ const Value t30527 = c2_17366; ({ const Value t30528[] = {x02_17391, cy_17383}; invoke(t30527, NM(147), SITE(19874), t30528, uint32_t(2)); }); });
(void)({ const Value t30529 = c2_17366; ({ const Value t30530[] = {add(x02_17391, Value((w_17385 * 0.8))), Value((num(cy_17383) - 4.0))}; invoke(t30529, NM(147), SITE(19875), t30530, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30531 = c2_17366; ({ const Value t30532[] = {add(x02_17391, Value((w_17385 * 0.8))), Value((num(bot_17387) - 3.0))}; invoke(t30531, NM(148), SITE(19876), t30532, uint32_t(2)); }); });
(void)({ const Value t30533 = c2_17366; ({ const Value t30534[] = {x02_17391, cy_17383}; invoke(t30533, NM(147), SITE(19877), t30534, uint32_t(2)); }); });
(void)({ const Value t30535 = c2_17366; ({ const Value t30536[] = {x02_17391, Value(top2_17386)}; invoke(t30535, NM(147), SITE(19878), t30536, uint32_t(2)); }); });
(void)({ const Value t30537 = c2_17366; ({ const Value t30538[] = {Value((num(x02_17391) - 2.0)), Value((top2_17386 + 3.0))}; invoke(t30537, NM(148), SITE(19879), t30538, uint32_t(2)); }); });
(void)({ const Value t30539 = c2_17366; ({ const Value t30540[] = {x02_17391, Value(top2_17386)}; invoke(t30539, NM(147), SITE(19880), t30540, uint32_t(2)); }); });
(void)({ const Value t30541 = c2_17366; ({ const Value t30542[] = {add(x02_17391, Value(2.0)), Value((top2_17386 + 3.0))}; invoke(t30541, NM(147), SITE(19881), t30542, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t30543 = c2_17366; invoke(t30543, NM(145), SITE(19882), nullptr, uint32_t(0)); });
if (!US2_17374) {
(void)({ const Value t30544[] = {(less2_17376 ? (miles_17377 ? (equal(d_17378, Value(400.0)) ? TX(1740) : TX(1741)) : add(d_17378, TX(1742))) : TX(26)), cx_17382, add(cy_17383, Value(14.4)), ({ const Value t30545[] = {WHITE30_17370, Value(0.95)}; call(css11_17367, undefined, t30545, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_17364, undefined, t30544, uint32_t(6)); });
}
(void)({ const double t30546 = 1.0; set(c2_17366, NM(163), Value(t30546), SITE(19883)); t30546; });
}
}
return undefined;
}
// ribs3 53012
Value f1959(double n3_18471, Value z_18472, double dx_18473, double i0_18474, double N8_18475, Value x02_18476, Value col_18477, Value k2_18478, Box* c2_17911, Box* Y_18067, Box* SP_18010, Box* B12_18068, Value world_17913, Box* airy2_18006, Box* L3_17968, Value st4_17914, Box* here3_17939) { Globals& G = *now_; if (missing(k2_18478)) k2_18478 = Value(1.0); 
(void)({ const Value t33548 = c2_17911->v; invoke(t33548, NM(141), SITE(21665), nullptr, uint32_t(0)); });
{ Box* i_18479 = box(Value(2.0));
for (bool t33549 = false;; t33549 = true) { if (t33549) { i_18479 = box(i_18479->v); (i_18479->v = Value((num(i_18479->v) + 1.0)));
 } if (!less(i_18479->v, Value((N8_18475 - 2.0)), 0)) break;
{
double up6_18480 = ({ Value t33550 = element(Y_18067->v, i_18479->v); (num(t33550) - num(element(Y_18067->v, (num(i_18479->v) - 1.0)))); }); double dn_18481 = ({ Value t33551 = element(Y_18067->v, add(i_18479->v, Value(1.0))); (num(t33551) - num(element(Y_18067->v, i_18479->v))); });
if ((((up6_18480 < (-0.6)) && (dn_18481 > 0.2)) || ((up6_18480 < (-1.5)) && (dn_18481 > (-0.5))))) {
{
Value X_18482 = add(x02_18476, Value(({ Value t33552 = i_18479->v; (num(t33552) * num(SP_18010->v)); }))); double j_18483 = num(add(Value(i0_18474), i_18479->v)); double l_18484 = ({ Value t33556 = ({ const Value t33553[] = {Value((({ Value t33554 = element(B12_18068->v, i_18479->v); (num(t33554) - num(element(Y_18067->v, i_18479->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp_25, undefined, t33553, uint32_t(3)); }); (num(t33556) * (0.5 + (0.7 * num(({ const Value t33555[] = {get(world_17913, NM(86), SITE(21666)), Value(733.0), Value(j_18483), Value(n3_18471)}; call(G.hash_29, undefined, t33555, uint32_t(4)); }))))); });
double e_18485 = (0.7 + (0.6 * num(({ const Value t33557[] = {get(world_17913, NM(86), SITE(21667)), Value(734.0), Value(j_18483), Value(n3_18471)}; call(G.hash_29, undefined, t33557, uint32_t(4)); }))));

(void)({ const Value t33558 = c2_17911->v; ({ const Value t33559[] = {X_18482, element(Y_18067->v, i_18479->v)}; invoke(t33558, NM(148), SITE(21668), t33559, uint32_t(2)); }); });
(void)f1960(0.1, (0.34 * e_18485), X_18482, l_18484, x02_18476, SP_18010, N8_18475, c2_17911, Y_18067, i_18479);
(void)f1960(0.05, 0.52, X_18482, l_18484, x02_18476, SP_18010, N8_18475, c2_17911, Y_18067, i_18479);
(void)f1960(0.19, 1.0, X_18482, l_18484, x02_18476, SP_18010, N8_18475, c2_17911, Y_18067, i_18479);
(void)f1960(0.23, (0.62 * e_18485), X_18482, l_18484, x02_18476, SP_18010, N8_18475, c2_17911, Y_18067, i_18479);
(void)f1960(0.33, 0.74, X_18482, l_18484, x02_18476, SP_18010, N8_18475, c2_17911, Y_18067, i_18479);
(void)f1960(0.34, 0.45, X_18482, l_18484, x02_18476, SP_18010, N8_18475, c2_17911, Y_18067, i_18479);
(void)f1960(0.5, (0.52 * e_18485), X_18482, l_18484, x02_18476, SP_18010, N8_18475, c2_17911, Y_18067, i_18479);
double m3_18487 = num(i_18479->v);
while (((m3_18487 < (N8_18475 - 1.0)) && ({ Value t33561 = add(x02_18476, Value(({ double t33560 = m3_18487; (t33560 * num(SP_18010->v)); }))); less(t33561, add(X_18482, Value((l_18484 * 0.45))), 0); }))) {
(m3_18487 = (m3_18487 + 1.0));
}
(void)({ const Value t33562 = c2_17911->v; ({ const Value t33563[] = {add(x02_18476, Value(({ double t33564 = m3_18487; (t33564 * num(SP_18010->v)); }))), Value(({ Value t33565 = element(Y_18067->v, m3_18487); Jmax(num(t33565), num(element(Y_18067->v, i_18479->v))); }))}; invoke(t33562, NM(147), SITE(21669), t33563, uint32_t(2)); }); });
(void)({ const Value t33566 = c2_17911->v; invoke(t33566, NM(146), SITE(21670), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t33572 = c2_17911->v; ({ const Value t33571 = ({ const Value t33567[] = {({ const Value t33568[] = {col_18477, G.BLACK7_1547, Value(0.5)}; call(G.mixc_1469, undefined, t33568, uint32_t(3)); }), Value(({ double t33570 = ({ double t33569 = (0.17 * num(k2_18478)); (t33569 * (1.0 - f2172(z_18472, st4_17914, here3_17939))); }); (t33570 * (0.35 + (0.65 * num(get(L3_17968->v, NM(231), SITE(21671)))))); }))}; call(G.css_1468, undefined, t33567, uint32_t(2)); }); set(t33572, NM(49), t33571, SITE(21672)); t33571; }); });
(void)({ const Value t33573 = c2_17911->v; invoke(t33573, NM(143), SITE(21673), nullptr, uint32_t(0)); });
return undefined;
}
// function 53124
Value w1969(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18554 = c[0]; Value q2_18555 = c[1]; 
return ({ const Value t33753 = c2_17911->v; const Value t33754 = element(t33753, (truthy(q2_18555) ? TX(89) : TX(90))); ({ const Value t33755[] = {Value(({ Value t33756 = element(p_18554, 0.0); (num(t33756) - (num(element(p_18554, 2.0)) / 2.0)); })), element(p_18554, 1.0)}; call(t33754, t33753, t33755, uint32_t(2)); }); });
}
// function 53338
Value w1983(const Call& c) { (void)c;      
return made(SHAPE(328), {({ const Value t34267 = ({ const Value t34266[] = {Value(512.0)}; construct(global(NM(1268), SITE(22063)), t34266, uint32_t(1)); }); ({ const Value t34268[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t34267, NM(143), SITE(22064), t34268, uint32_t(1)); }); }), Value(array())});
}
// function 54145
Value w2031(const Call& c) { (void)c;     Value q2_19072 = c[0]; Value r_19073 = c[1]; 
return add(q2_19072, element(r_19073, 1.0));
}
// put6 54207
Value f2039(Value n3_19107, Value x2_19108, Value y2_19109, Value col_19110, Value o_19111, Box* c2_17911, double m3_19088, Value ink_19091, Value fill_19092, Box* tone3_18008, Value z_19085, Box* L3_17968, Box* ground4_18001, Box* airy2_18006, Value st4_17914, Box* here3_17939) { if (missing(o_19111)) o_19111 = Value(object()); 
return ({ Value t35625 = c2_17911->v; f470(t35625, n3_19107, x2_19108, y2_19109, Value(m3_19088), ({ Obj* t35624 = object(4); t35624->put(NM(204), ink_19091); t35624->put(NM(143), f2037(col_19110, undefined, tone3_18008, z_19085, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); t35624->put(NM(30), Value(1.0)); copyInto(t35624, o_19111); Value{t35624}; })); });
}
Value w2039(const Call& c) { (void)c; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19088 = num(c.fn->held_()[1]); const Value ink_19091 = c.fn->held_()[2]; const Value fill_19092 = c.fn->held_()[3]; Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_19085 = c.fn->held_()[5]; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_17914 = c.fn->held_()[9]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2039(c[0], c[1], c[2], c[3], c[4], c2_17911, m3_19088, ink_19091, fill_19092, tone3_18008, z_19085, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); }
// function 54447
Value w2059(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19284 = c[0]; Value i_19285 = c[1]; 
return ({ const Value t36027 = c2_17911->v; const Value t36028 = element(t36027, (truthy(i_19285) ? TX(89) : TX(90))); ({ const Value t36029[] = {element(p_19284, 0.0), Value(({ Value t36030 = element(p_19284, 1.0); (num(t36030) - num(element(p_19284, 2.0))); }))}; call(t36028, t36027, t36029, uint32_t(2)); }); });
}
// stones 54789
Value f2073(Value g_19351, Value zf_19352, Box* X02_18043, Box* X12_18044, Box* f3_17932, Box* dz_17924, Box* smear_18009, Box* PX_17947, Box* PY_17948, Value world_17913, Box* c2_17911, Box* along3_18118, Box* L3_17968, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
double a2_19353 = ({ Value t36133 = get(g_19351, NM(75), SITE(23151)); Jmax(num(t36133), (num(X02_18043->v) - 6.0)); }); double b_19354 = ({ Value t36134 = get(g_19351, NM(76), SITE(23152)); Jmin(num(t36134), num(add(X12_18044->v, Value(6.0)))); });
if ((b_19354 <= a2_19353)) {
return undefined;
}
double m3_19355 = (num(f3_17932->v) / num(add(({ const Value t36135[] = {Value(((a2_19353 + b_19354) / 2.0))}; call(zf_19352, undefined, t36135, uint32_t(1)); }), dz_17924->v))); double fade2_19356 = (1.0 - (0.7 * num(({ const Value t36136[] = {Value(((num(smear_18009->v) * m3_19355) / 16.0))}; call(G.clamp_25, undefined, t36136, uint32_t(1)); })))); bool wall4_19357 = equal(get(g_19351, NM(9), SITE(23153)), Value(1.0));
(void)({ const Value t36137 = c2_17911->v; invoke(t36137, NM(141), SITE(23154), nullptr, uint32_t(0)); });
if (wall4_19357) {
{
Value XS_19362 = f2055(Value(a2_19353), Value(b_19354), Value(3.0));
(void)({ const Value t36138 = XS_19362; ({ const Value t36139[] = {Value(function(w2076, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), zf_19352, Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), g_19351, Value(m3_19355)}, 2))}; invoke(t36138, NM(12), SITE(23155), t36139, uint32_t(1)); }); });
{ double i_19367 = (num(lengthOf(XS_19362, SITE(23156))) - 1.0);
for (; (i_19367 >= 0.0); (i_19367 = (i_19367 - 1.0))) {
(void)({ const Value t36141 = c2_17911->v; ({ Arr* t36142 = array(1); spread(t36142, f2074(element(XS_19362, i_19367), PX_17947, zf_19352, PY_17948, world_17913, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); const Value t36142r = invoke(t36141, NM(147), SITE(23157), t36142->a, uint32_t(t36142->n)); keep(t36142); t36142r; }); });
} }
(void)({ const Value t36143 = c2_17911->v; invoke(t36143, NM(146), SITE(23158), nullptr, uint32_t(0)); });
}
} else {
{ double X_19368 = (std::ceil(((a2_19353 + 0.9) / 5.0)) * 5.0);
for (; (X_19368 < (b_19354 - 0.9)); (void)(X_19368 = (X_19368 + 5.0))) {
{
const Value t36145 = listOf(f2074(Value(X_19368), PX_17947, zf_19352, PY_17948, world_17913, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); Value x_19369 = element(t36145, 0.0); Value y_19370 = element(t36145, 1.0); double W8_19371 = ((1.7 * m3_19355) + ((num(smear_18009->v) * m3_19355) * 0.5));
(void)({ const Value t36146 = c2_17911->v; ({ const Value t36147[] = {x_19369, Value((num(y_19370) - (0.55 * m3_19355))), Value(W8_19371), Value(((0.55 * m3_19355) + 1.0))}; invoke(t36146, NM(235), SITE(23159), t36147, uint32_t(4)); }); });
}
} }
}
(void)({ Value t36152 = c2_17911->v; ({ const Value t36151 = ({ const Value t36148[] = {({ const Value t36149 = L3_17968->v; ({ const Value t36150[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36149, NM(237), SITE(23160), t36150, uint32_t(1)); }); })}; call(G.css_1468, undefined, t36148, uint32_t(1)); }); set(t36152, NM(49), t36151, SITE(23161)); t36151; }); });
(void)({ const Value t36153 = c2_17911->v; invoke(t36153, NM(143), SITE(23162), nullptr, uint32_t(0)); });
(void)({ Value t36159 = c2_17911->v; ({ const Value t36158 = ({ const Value t36154[] = {({ const Value t36155[] = {({ const Value t36156 = L3_17968->v; ({ const Value t36157[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36156, NM(237), SITE(23163), t36157, uint32_t(1)); }); }), G.BLACK7_1547, Value(0.42)}; call(G.mixc_1469, undefined, t36155, uint32_t(3)); }), Value(0.6)}; call(G.css_1468, undefined, t36154, uint32_t(2)); }); set(t36159, NM(140), t36158, SITE(23164)); t36158; }); });
(void)({ const double t36160 = 0.9; set(c2_17911->v, NM(144), Value(t36160), SITE(23165)); t36160; });
(void)({ const Value t36161 = c2_17911->v; invoke(t36161, NM(145), SITE(23166), nullptr, uint32_t(0)); });
if ((wall4_19357 && (fade2_19356 > 0.35))) {
{
(void)({ const Value t36162 = c2_17911->v; invoke(t36162, NM(141), SITE(23167), nullptr, uint32_t(0)); });
{ double X_19372 = (std::ceil((a2_19353 / 1.1)) * 1.1);
for (; (X_19372 < b_19354); (void)(X_19372 = (X_19372 + 1.1))) {
{
double j_19373 = Jround((X_19372 / 1.1)); const Value t36164 = listOf(f2074(Value(X_19372), PX_17947, zf_19352, PY_17948, world_17913, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); Value x_19374 = element(t36164, 0.0); Value y_19375 = element(t36164, 1.0); double h5_19376 = (f2075(Value(X_19372), g_19351, m3_19355) / 0.78); double u_19377 = (truthy(double(i32(j_19373) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t36165 = c2_17911->v; ({ const Value t36166[] = {x_19374, Value((num(y_19375) - (u_19377 * h5_19376)))}; invoke(t36165, NM(148), SITE(23168), t36166, uint32_t(2)); }); });
(void)({ const Value t36167 = c2_17911->v; ({ const Value t36168[] = {x_19374, Value((num(y_19375) - (Jmin(0.78, (u_19377 + 0.38)) * h5_19376)))}; invoke(t36167, NM(147), SITE(23169), t36168, uint32_t(2)); }); });
}
} }
(void)({ const Value t36169 = f2055(Value(a2_19353), Value(b_19354), Value(3.0)); ({ const Value t36170[] = {Value(function(w2077, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), zf_19352, Value(reinterpret_cast<uint64_t>(PY_17948), 0), world_17913, Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), g_19351, Value(m3_19355)}, 2))}; invoke(t36169, NM(12), SITE(23170), t36170, uint32_t(1)); }); });
(void)({ Value t36175 = c2_17911->v; ({ const Value t36174 = ({ const Value t36171[] = {({ const Value t36172 = L3_17968->v; ({ const Value t36173[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t36172, NM(237), SITE(23171), t36173, uint32_t(1)); }); }), Value((0.8 * fade2_19356))}; call(G.css_1468, undefined, t36171, uint32_t(2)); }); set(t36175, NM(140), t36174, SITE(23172)); t36174; }); });
(void)({ const double t36176 = 0.7; set(c2_17911->v, NM(144), Value(t36176), SITE(23173)); t36176; });
(void)({ const Value t36177 = c2_17911->v; invoke(t36177, NM(145), SITE(23174), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 54566
Value w2242(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18042 = num(c.fn->held_()[2]); const Value A3_18048 = c.fn->held_()[3]; Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17913 = c.fn->held_()[5]; Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18046 = c.fn->held_()[8]; const Value V3_18047 = c.fn->held_()[9]; Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_20291 = c[0]; Value k2_20292 = c[1]; 
return ({ const Value t38129 = c2_17911->v; const Value t38130 = element(t38129, (truthy(k2_20292) ? TX(89) : TX(90))); ({ Arr* t38131 = array(1); spread(t38131, f2240(i_20291, X02_18043, dX_18042, A3_18048, seaNow_18033, world_17913, PX_17947, PY_17948, P14_18046, V3_18047, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); const Value t38131r = call(t38130, t38129, t38131->a, uint32_t(t38131->n)); keep(t38131); t38131r; }); });
}
// X 55923
Value f2274(Value s2_20513, Value x_20464, double a2_20469, Value b_20470, Value w_20466) { 
return add(x_20464, Value((({ double t38523 = (num(s2_20513) - a2_20469); (t38523 / (num(b_20470) - a2_20469)); }) * num(w_20466))));
}
// near13 55970
bool f2281(Value p2_20536, Value q2_20537, double own8_20496, double past_20497, double per_20490) { 
return ({ double t38536 = ({ Value t38533 = get(q2_20537, NM(64), SITE(24680)); (num(t38533) - num(get(p2_20536, NM(64), SITE(24681)))); }); (t38536 < (num(({ Value t38535 = add(({ Value t38534 = get(p2_20536, NM(749), SITE(24682)); add(t38534, get(q2_20537, NM(749), SITE(24683))); }), Value(9.0)); add(t38535, Value(Jmax(0.0, ((num(get(p2_20536, NM(749), SITE(24684))) - own8_20496) + (past_20497 / per_20490))))); })) * per_20490)); });
}
// r 59102
Value f2329(double n4_20795, Value o_20770) { Globals& G = *now_; 
return ({ const Value t39178[] = {get(o_20770, NM(86), SITE(25116)), Value(n4_20795)}; call(G.hash_29, undefined, t39178, uint32_t(2)); });
}
// pinewood 60921
Value f2403(Value K_21372, Value n3_21373, Value z_21374, Value i0_21375, Value N8_21376, Value x02_21377, Value dx_21378, Value SP_21379, Value Y_21380) { Globals& G = *now_; 
const Value t40237 = K_21372; needObject(t40237); Value c2_21381 = get(t40237, NM(110), SITE(25750)); Value css11_21382 = get(t40237, NM(198), SITE(25751)); Value L3_21383 = get(t40237, NM(154), SITE(25752)); Value sd_21384 = get(get(K_21372, NM(101), SITE(25753)), NM(86), SITE(25754)); double m3_21385 = ({ Value t40238 = get(K_21372, NM(166), SITE(25755)); (num(t40238) / num(add(z_21374, get(K_21372, NM(257), SITE(25756))))); }); Value on13_21386 = ({ const Value t40239[] = {K_21372, TX(1889)}; call(G.share_1795, undefined, t40239, uint32_t(2)); }); Value d_21387 = Value(array());
{ double i_21388 = 0.0;
for (; less(Value(i_21388), N8_21376, 0); (i_21388 = (i_21388 + 1.0))) {
{
double X_21389 = (num(add(i0_21375, Value(i_21388))) * num(dx_21378));
(void)({ const Value t40241 = d_21387; ({ const Value t40242[] = {((less(({ const Value t40246[] = {Value(X_21389)}; call(on13_21386, undefined, t40246, uint32_t(1)); }), Value(0.9), 1) && ({ Value t40249 = element(Y_21380, i_21388); less(t40249, ({ const Value t40247 = K_21372; ({ const Value t40248[] = {add(get(G.LEVEL4_1784, NM(1508), SITE(25757)), Value(1.0)), z_21374}; invoke(t40247, NM(269), SITE(25758), t40248, uint32_t(2)); }); }), 0); })) ? add(({ Value t40245 = ({ const Value t40243[] = {sd_21384, add(Value(1820.0), n3_21373), Value((X_21389 / (num(z_21374) * 0.34)))}; call(G.noise_30, undefined, t40243, uint32_t(3)); }); add(t40245, Value((0.5 * num(({ const Value t40244[] = {sd_21384, add(Value(1825.0), n3_21373), Value((X_21389 / (num(z_21374) * 0.1)))}; call(G.noise_30, undefined, t40244, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t40241, NM(5), SITE(25759), t40242, uint32_t(1)); }); });
}
} }
(void)({ const Value t40250 = c2_21381; invoke(t40250, NM(141), SITE(25760), nullptr, uint32_t(0)); });
(void)({ const Value t40251[] = {N8_21376, Value(function(w2404, "", 1, {d_21387}, 2)), Value(function(w2405, "", 2, {c2_21381, x02_21377, SP_21379, Y_21380, d_21387, sd_21384, i0_21375, Value(m3_21385), K_21372, z_21374}, 2))}; call(G.runs_1811, undefined, t40251, uint32_t(3)); });
(void)({ const Value t40259 = ({ const Value t40252[] = {({ const Value t40253 = K_21372; ({ const Value t40254[] = {z_21374, ({ const Value t40255 = K_21372; ({ const Value t40256[] = {({ const Value t40257 = L3_21383; ({ const Value t40258[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t40257, NM(237), SITE(25761), t40258, uint32_t(1)); }); }), Value(0.45)}; invoke(t40255, NM(253), SITE(25762), t40256, uint32_t(2)); }); })}; invoke(t40253, NM(256), SITE(25763), t40254, uint32_t(2)); }); })}; call(css11_21382, undefined, t40252, uint32_t(1)); }); set(c2_21381, NM(49), t40259, SITE(25764)); t40259; });
(void)({ const Value t40260 = c2_21381; invoke(t40260, NM(143), SITE(25765), nullptr, uint32_t(0)); });
return undefined;
}
// Yb 60998
double f2414(Value b_21452, Value y_21433, Value m3_21434) { 
return (num(y_21433) - (num(b_21452) * num(m3_21434)));
}
// function 61252
Value w2438(const Call& c) { (void)c;   const double a2_21572 = num(c.fn->held_()[0]); const double w_21573 = num(c.fn->held_()[1]); const Value K2_21592 = c.fn->held_()[2];  Value e_21594 = c[0]; 
return listed({Value((a2_21572 + ((w_21573 * num(add(e_21594, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t40660 = (num(get(K2_21592, NM(105), SITE(26008))) * 2.2); (t40660 - (num(e_21594) * 0.9)); })))))});
}
// ride3 65162
Value f2480(Value K_21868, Value q2_21869, double dx_21870, Value d_21871, double v_21872, Value T4_21873, double e_21874) { if (missing(e_21874)) e_21874 = 0.0; 
Value X_21875 = add(get(q2_21869, NM(64), SITE(26383)), Value(dx_21870)); const Value t41326 = listOf(({ const Value t41324 = T4_21873; ({ const Value t41325[] = {X_21875}; invoke(t41324, NM(6), SITE(26384), t41325, uint32_t(1)); }); })); Value x_21876 = element(t41326, 0.0); Value y_21877 = element(t41326, 1.0); Value P14_21878 = ({ Value t41328 = ({ Obj* t41327 = object(3); copyInto(t41327, T4_21873); t41327->put(NM(0), x_21876); t41327->put(NM(33), y_21877); Value{t41327}; }); f92(K_21868, t41328, made(SHAPE(177), {d_21871})); });
(void)({ const Value t41329 = K_21868; ({ const Value t41330[] = {TX(1927), X_21875, get(q2_21869, NM(88), SITE(26385)), made(SHAPE(424), {d_21871, Value(((num(get(K_21868, NM(105), SITE(26386))) * ((v_21872 > 3.0) ? 8.0 : 3.4)) + e_21874)), ({ Value t41331 = listed({TX(1928), TX(970), TX(1929)}); element(t41331, Jmod(double(i32(num(add(get(q2_21869, NM(92), SITE(26387)), Value(e_21874)))) & i32(3.0)), 3.0)); }), TX(1930)})}; invoke(t41329, NM(928), SITE(26388), t41330, uint32_t(4)); }); });
(void)({ const Value t41332 = P14_21878; ({ const Value t41333[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_21873, NM(200), SITE(26389))))))}; invoke(t41332, NM(213), SITE(26390), t41333, uint32_t(3)); }); });
(void)({ const Value t41334 = P14_21878; ({ const Value t41335[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_21874) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_21873, NM(200), SITE(26391))))))}; invoke(t41334, NM(213), SITE(26392), t41335, uint32_t(3)); }); });
(void)({ const Value t41336 = P14_21878; ({ const Value t41337[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_21874) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_21873, NM(200), SITE(26393))))))}; invoke(t41336, NM(213), SITE(26394), t41337, uint32_t(3)); }); });
(void)({ const Value t41338 = P14_21878; ({ const Value t41339[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t41338, NM(215), SITE(26395), t41339, uint32_t(5)); }); });
(void)({ const Value t41340 = P14_21878; ({ const Value t41341[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_21874) & i32(1.0)))}; invoke(t41340, NM(211), SITE(26396), t41341, uint32_t(2)); }); });
return undefined;
}
// function 67567
Value w2542(const Call& c) { (void)c;   const double x_22280 = num(c.fn->held_()[0]); const double w_22282 = num(c.fn->held_()[1]); const double y_22281 = num(c.fn->held_()[2]); const double h4_22283 = num(c.fn->held_()[3]);  Value a2_22289 = c[0]; 
return listed({listed({Value((x_22280 + (num(a2_22289) * w_22282))), Value((y_22281 + (h4_22283 * 0.1)))}), listed({Value((x_22280 + ((num(a2_22289) * w_22282) * 1.15))), Value((y_22281 + (h4_22283 * (0.7 - ((num(a2_22289) * num(a2_22289)) * 0.5)))))})});
}
// y 68643
Value f2583(Value X_22577, Value z_22578, Value PY_22564, Value world_22565) { 
return ({ const Value t42972[] = {({ const Value t42973 = world_22565; ({ const Value t42974[] = {X_22577}; invoke(t42973, NM(344), SITE(27422), t42974, uint32_t(1)); }); }), z_22578}; call(PY_22564, undefined, t42972, uint32_t(2)); });
}
// function 69000
Value w2604(const Call& c) { (void)c;   const double X_22791 = num(c.fn->held_()[0]);  Value q2_22802 = c[0]; 
return Value(((equal(get(q2_22802, NM(9), SITE(27634)), TX(40)) && less(Value(X_22791), add(get(q2_22802, NM(64), SITE(27635)), Value(70.0)), 1)) && (X_22791 < (num(get(q2_22802, NM(65), SITE(27636))) - 90.0))));
}
// dress 71786
Value f2691(Value K_23439, Value o_23440, Value z_23441, Value H6_23442) { Globals& G = *now_; 
if (!truthy(({ const Value t44610 = G.DRESSED_2138; ({ const Value t44611[] = {get(o_23440, NM(117), SITE(28414))}; invoke(t44610, NM(10), SITE(28415), t44611, uint32_t(1)); }); }))) {
return undefined;
}
Value x_23443 = ({ const Value t44612 = K_23439; ({ const Value t44613[] = {get(o_23440, NM(64), SITE(28416)), z_23441}; invoke(t44612, NM(268), SITE(28417), t44613, uint32_t(2)); }); }); double m3_23444 = ({ Value t44614 = get(K_23439, NM(166), SITE(28418)); (num(t44614) / num(add(z_23441, get(K_23439, NM(257), SITE(28419))))); }); Value y_23445 = ({ const Value t44615 = K_23439; ({ const Value t44616[] = {({ const Value t44617[] = {get(o_23440, NM(64), SITE(28420))}; call(H6_23442, undefined, t44617, uint32_t(1)); }), z_23441}; invoke(t44615, NM(269), SITE(28421), t44616, uint32_t(2)); }); }); const Value t44618 = K_23439; needObject(t44618); Value c2_23446 = get(t44618, NM(110), SITE(28422)); Value L3_23447 = get(t44618, NM(154), SITE(28423)); Value time_23448 = get(t44618, NM(105), SITE(28424));
if (((less(x_23443, Value((num(get(get(K_23439, NM(212), SITE(28425)), NM(0), SITE(28426))) - (9.0 * m3_23444))), 0) || less(x_23443, add(get(K_23439, NM(272), SITE(28427)), Value((9.0 * m3_23444))), 1)) || (m3_23444 < 4.0))) {
return undefined;
}
double id_23449 = std::fabs(num(({ const Value t44619 = get(o_23440, NM(1), SITE(28428)); !t44619.none() ? t44619 : Value(Jround(num(get(o_23440, NM(64), SITE(28429))))); })));
(void)({ const Value t44620 = c2_23446; invoke(t44620, NM(54), SITE(28430), nullptr, uint32_t(0)); });
(void)({ const Value t44621 = c2_23446; ({ const Value t44622[] = {x_23443, y_23445}; invoke(t44621, NM(165), SITE(28431), t44622, uint32_t(2)); }); });
(void)({ const Value t44623 = c2_23446; ({ const Value t44624[] = {Value((-std::atan((({ Value t44627 = ({ const Value t44625[] = {add(get(o_23440, NM(64), SITE(28432)), Value(1.0))}; call(H6_23442, undefined, t44625, uint32_t(1)); }); (num(t44627) - num(({ const Value t44626[] = {Value((num(get(o_23440, NM(64), SITE(28433))) - 1.0))}; call(H6_23442, undefined, t44626, uint32_t(1)); }))); }) / 2.0))))}; invoke(t44623, NM(531), SITE(28434), t44624, uint32_t(1)); }); });
Value ink_23451 = ({ const Value t44628 = K_23439; ({ const Value t44629[] = {get(K_23439, NM(204), SITE(28435)), Value(0.85)}; invoke(t44628, NM(198), SITE(28436), t44629, uint32_t(2)); }); }); Value P14_23452 = ({ const Value t44630[] = {K_23439, Value(0.0), Value(0.0), Value(m3_23444), ink_23451, get(o_23440, NM(96), SITE(28437))}; call(G.pen5_2079, undefined, t44630, uint32_t(6)); }); Value on13_23454 = (truthy(get(o_23440, NM(835), SITE(28439))) ? Value(0.0) : get(L3_23447, NM(189), SITE(28438))); Value n1_23455 = ({ Value t44632 = G.NEON3_2074; element(t44632, ({ Value t44631 = G.COLS3_2075; element(t44631, double(i32((num(f2692(1.0, id_23449)) * 7.0)) | i32(0.0))); })); }); Value n22_23456 = ({ Value t44634 = G.NEON3_2074; element(t44634, ({ Value t44633 = G.COLS3_2075; element(t44633, double(i32((num(f2692(2.0, id_23449)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t44635 = 0.9; set(c2_23446, NM(144), Value(t44635), SITE(28440)); t44635; });

if ((equal(get(o_23440, NM(117), SITE(28441)), TX(1979)) || equal(get(o_23440, NM(117), SITE(28442)), TX(1835)))) {
{
Value A3_23464 = (equal(get(o_23440, NM(117), SITE(28443)), TX(1835)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2692(3.0, id_23449), Value(0.8), 0) && less(on13_23454, Value(0.15), 1))) {
{
(void)({ double t44637 = (({ Value t44636 = element(A3_23464, 1.0); (num(t44636) - num(element(A3_23464, 0.0))); }) * 0.7); f2694(t44637, n22_23456, (0.7 * num(on13_23454)), c2_23446, K_23439, m3_23444); });
(void)({ const Value t44638[] = {K_23439, P14_23452, listed({listed({listed({element(A3_23464, 0.0), element(A3_23464, 2.0)}), listed({element(A3_23464, 1.0), element(A3_23464, 2.0)})})}), n1_23455, Value(1.2), on13_23454}; call(G.tube4_2081, undefined, t44638, uint32_t(6)); });
(void)({ const Value t44639[] = {K_23439, P14_23452, listed({listed({listed({element(A3_23464, 0.0), element(A3_23464, 3.0)}), listed({element(A3_23464, 1.0), element(A3_23464, 3.0)})})}), n22_23456, Value(1.2), on13_23454}; call(G.tube4_2081, undefined, t44639, uint32_t(6)); });
}
}
if (less(on13_23454, Value(0.15), 1)) {
{ double e_23465 = 0.0;
for (; (e_23465 < 7.0); (e_23465 = (e_23465 + 1.0))) {
{
(void)({ const Value t44646 = ({ const Value t44641 = K_23439; ({ const Value t44642[] = {({ Value t44645 = G.NEON3_2074; element(t44645, ({ Value t44644 = G.COLS3_2075; element(t44644, Jmod(({ double t44643 = e_23465; (t44643 + std::floor((num(time_23448) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_23454)))}; invoke(t44641, NM(198), SITE(28444), t44642, uint32_t(2)); }); }); set(c2_23446, NM(49), t44646, SITE(28445)); t44646; });
(void)({ const Value t44647 = c2_23446; ({ const Value t44648[] = {Value((num(({ const Value t44649 = P14_23452; ({ const Value t44650[] = {({ const Value t44651[] = {element(A3_23464, 0.0), element(A3_23464, 1.0), Value((e_23465 / 6.0))}; call(G.mix_26, undefined, t44651, uint32_t(3)); })}; invoke(t44649, NM(90), SITE(28446), t44650, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t44652 = P14_23452; ({ const Value t44653[] = {add(element(A3_23464, 2.0), Value(0.1))}; invoke(t44652, NM(207), SITE(28447), t44653, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t44647, NM(243), SITE(28448), t44648, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_23440, NM(117), SITE(28449)), TX(1979))) {
{
(void)({ const Value t44654 = P14_23452; ({ const Value t44655[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t44656 = K_23439; ({ const Value t44657[] = {({ const Value t44658 = K_23439; ({ const Value t44659[] = {({ const Value t44660 = L3_23447; ({ const Value t44661[] = {n1_23455}; invoke(t44660, NM(237), SITE(28450), t44661, uint32_t(1)); }); }), G.BLACK11_2071, Value(0.25)}; invoke(t44658, NM(199), SITE(28451), t44659, uint32_t(3)); }); }), Value(0.9)}; invoke(t44656, NM(198), SITE(28452), t44657, uint32_t(2)); }); })}; invoke(t44654, NM(461), SITE(28453), t44655, uint32_t(3)); }); });
if (less(f2692(4.0, id_23449), Value(0.45), 0)) {
{
for (Walk t44662(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t44662.next();) { const Value t44663 = listOf(t44662.now()); Value a2_23466 = element(t44663, 0.0); Value w_23467 = element(t44663, 1.0); Value h4_23468 = element(t44663, 2.0); Value q2_23469 = element(t44663, 3.0);
(void)({ const Value t44664 = P14_23452; ({ const Value t44665[] = {a2_23466, Value(2.34), w_23467, h4_23468, f2693(q2_23469, MISSING, K_23439)}; invoke(t44664, NM(212), SITE(28454), t44665, uint32_t(5)); }); });
}
(void)({ const Value t44666 = P14_23452; ({ const Value t44667[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t44666, NM(213), SITE(28455), t44667, uint32_t(1)); }); });
}
} else {
if ((less(f2692(5.0, id_23449), Value(0.16), 0) && !truthy(get(o_23440, NM(835), SITE(28456))))) {
for (Walk t44668(listed({Value((-1.6)), Value((-0.7))})); t44668.next();) { Value a2_23470 = t44668.now();
{
(void)({ const Value t44669 = P14_23452; ({ const Value t44670[] = {listed({listed({Value((num(a2_23470) - 0.2)), Value(2.34)}), listed({Value((num(a2_23470) - 0.16)), Value(2.8)}), listed({add(a2_23470, Value(0.16)), Value(2.8)}), listed({add(a2_23470, Value(0.2)), Value(2.34)})}), f2693((less(a2_23470, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_23439)}; invoke(t44669, NM(211), SITE(28457), t44670, uint32_t(2)); }); });
(void)({ const Value t44671 = P14_23452; ({ const Value t44672[] = {a2_23470, Value(2.95), Value(0.12), f2693(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_23439)}; invoke(t44671, NM(215), SITE(28458), t44672, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_23440, NM(117), SITE(28459)), TX(1980))) {
{
(void)({ const Value t44673 = P14_23452; ({ const Value t44674[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2693(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_23439), Value(Jmax(1.2, (0.1 * m3_23444)))}; invoke(t44673, NM(213), SITE(28460), t44674, uint32_t(3)); }); });
(void)({ const Value t44675 = P14_23452; ({ const Value t44676[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2693(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_23439)}; invoke(t44675, NM(212), SITE(28461), t44676, uint32_t(5)); }); });
if ((less(f2692(1.0, id_23449), Value(0.4), 0) && !truthy(get(o_23440, NM(519), SITE(28462))))) {
{
(void)({ const Value t44677 = P14_23452; ({ const Value t44678[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2693(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_23439), Value(Jmax(2.0, (0.2 * m3_23444)))}; invoke(t44677, NM(213), SITE(28463), t44678, uint32_t(3)); }); });
(void)({ const Value t44679 = P14_23452; ({ const Value t44680[] = {Value((-2.82)), Value(2.02), Value(0.12), f2693(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_23439)}; invoke(t44679, NM(215), SITE(28464), t44680, uint32_t(4)); }); });
(void)({ const Value t44681 = P14_23452; ({ const Value t44682[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2693(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_23439), Value(Jmax(1.2, (0.09 * m3_23444)))}; invoke(t44681, NM(213), SITE(28465), t44682, uint32_t(3)); }); });
}
}
if (less(f2692(2.0, id_23449), Value(0.45), 0)) {
{ double e_23471 = 0.0;
for (; (e_23471 < 3.0); (e_23471 = (e_23471 + 1.0))) {
(void)({ const Value t44684 = P14_23452; ({ const Value t44685[] = {Value(((-2.3) + (e_23471 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t44686[] = {Value(id_23449), Value(e_23471)}; call(G.hash_29, undefined, t44686, uint32_t(2)); }))))), f2693(({ Value t44687 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t44687, e_23471); }), MISSING, K_23439)}; invoke(t44684, NM(212), SITE(28466), t44685, uint32_t(5)); }); });
} }
}
if (less(on13_23454, Value(0.15), 1)) {
{
(void)({ const Value t44688[] = {K_23439, P14_23452, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_23455, Value(1.2), on13_23454}; call(G.tube4_2081, undefined, t44688, uint32_t(6)); });
(void)({ const Value t44691 = ({ const Value t44689 = K_23439; ({ const Value t44690[] = {G.WARM11_2070, Value((0.2 * num(on13_23454)))}; invoke(t44689, NM(198), SITE(28467), t44690, uint32_t(2)); }); }); set(c2_23446, NM(49), t44691, SITE(28468)); t44691; });
(void)({ const Value t44692 = c2_23446; ({ const Value t44693[] = {Value(({ Value t44698 = ({ const Value t44694 = P14_23452; ({ const Value t44695[] = {Value((-2.5))}; invoke(t44694, NM(90), SITE(28469), t44695, uint32_t(1)); }); }); Jmin(num(t44698), num(({ const Value t44696 = P14_23452; ({ const Value t44697[] = {Value((-0.6))}; invoke(t44696, NM(90), SITE(28470), t44697, uint32_t(1)); }); }))); })), ({ const Value t44699 = P14_23452; ({ const Value t44700[] = {Value(2.05)}; invoke(t44699, NM(207), SITE(28471), t44700, uint32_t(1)); }); }), Value((1.9 * m3_23444)), Value(m3_23444)}; invoke(t44692, NM(243), SITE(28472), t44693, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_23440, NM(117), SITE(28473)), TX(1981))) {
{
(void)({ const Value t44701 = P14_23452; ({ const Value t44702[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2693(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_23439)}; invoke(t44701, NM(461), SITE(28474), t44702, uint32_t(3)); }); });
(void)({ const Value t44703 = P14_23452; ({ const Value t44704[] = {({ const Value t44705 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t44706[] = {Value(function(w2695, "", 1, {}, 2))}; invoke(t44705, NM(41), SITE(28475), t44706, uint32_t(1)); }); }), f2693(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_23439), Value(1.0)}; invoke(t44703, NM(213), SITE(28476), t44704, uint32_t(3)); }); });
if (less(on13_23454, Value(0.15), 1)) {
{
(void)({ const Value t44707[] = {K_23439, P14_23452, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_23455, Value(1.2), on13_23454}; call(G.tube4_2081, undefined, t44707, uint32_t(6)); });
(void)f2694(2.6, n22_23456, (0.6 * num(on13_23454)), c2_23446, K_23439, m3_23444);
}
}
}
} else {
if (equal(get(o_23440, NM(117), SITE(28477)), TX(1982))) {
{
Value q1_23473 = ({ Value t44708 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t44708, double(i32((num(f2692(1.0, id_23449)) * 4.0)) | i32(0.0))); });
(void)({ const Value t44709 = P14_23452; ({ const Value t44710[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2693(q1_23473, 0.15, K_23439), Value(Jmax(1.2, (0.13 * m3_23444)))}; invoke(t44709, NM(213), SITE(28478), t44710, uint32_t(3)); }); });
{ double e_23474 = 0.0;
for (; (e_23474 < 5.0); (e_23474 = (e_23474 + 1.0))) {
{
double a2_23475 = ((-3.6) + (e_23474 * 1.2));
(void)({ const Value t44712 = P14_23452; ({ const Value t44713[] = {listed({listed({Value((a2_23475 - 0.34)), Value(1.78)}), listed({Value(a2_23475), Value(2.16)}), listed({Value((a2_23475 + 0.34)), Value(1.78)}), listed({Value(a2_23475), Value(1.4)})}), f2693(({ Value t44714 = G.FRUIT3_2131; element(t44714, Jmod((id_23449 + e_23474), 5.0)); }), 0.15, K_23439), Value(false)}; invoke(t44712, NM(211), SITE(28479), t44713, uint32_t(3)); }); });
if ((m3_23444 > 8.0)) {
(void)({ const Value t44715 = P14_23452; ({ const Value t44716[] = {Value(a2_23475), Value(1.78), Value(0.1), f2693(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_23439), Value(false)}; invoke(t44715, NM(215), SITE(28480), t44716, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t44717 = P14_23452; ({ const Value t44718[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2693(q1_23473, 0.15, K_23439)}; invoke(t44717, NM(212), SITE(28481), t44718, uint32_t(5)); }); });
if (less(on13_23454, Value(0.15), 1)) {
{ double e_23476 = 0.0;
for (; (e_23476 < 5.0); (e_23476 = (e_23476 + 1.0))) {
{
(void)({ const Value t44723 = ({ const Value t44720 = K_23439; ({ const Value t44721[] = {({ Value t44722 = listed({get(G.NEON3_2074, NM(878), SITE(28482)), get(G.NEON3_2074, NM(1080), SITE(28483)), get(G.NEON3_2074, NM(25), SITE(28484))}); element(t44722, Jmod(e_23476, 3.0)); }), on13_23454}; invoke(t44720, NM(198), SITE(28485), t44721, uint32_t(2)); }); }); set(c2_23446, NM(49), t44723, SITE(28486)); t44723; });
(void)({ const Value t44724 = c2_23446; ({ const Value t44725[] = {Value((num(({ const Value t44726 = P14_23452; ({ const Value t44727[] = {Value((2.4 + (e_23476 * 0.26)))}; invoke(t44726, NM(90), SITE(28487), t44727, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t44728 = P14_23452; ({ const Value t44729[] = {Value(3.02)}; invoke(t44728, NM(207), SITE(28488), t44729, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t44724, NM(243), SITE(28489), t44725, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_23440, NM(519), SITE(28490))) && !truthy(get(o_23440, NM(835), SITE(28491))))) {
{
Value k_23477 = f2692(6.0, id_23449);
if (less(k_23477, Value(0.16), 0)) {
{
(void)({ const Value t44730 = P14_23452; ({ const Value t44731[] = {Value((-0.44)), Value(1.46), Value(0.13), f2693(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_23439), Value(true)}; invoke(t44730, NM(215), SITE(28492), t44731, uint32_t(5)); }); });
(void)({ const Value t44732 = P14_23452; ({ const Value t44733[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2693((less(f2692(7.0, id_23449), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_23439)}; invoke(t44732, NM(211), SITE(28493), t44733, uint32_t(2)); }); });
(void)({ const Value t44734 = P14_23452; ({ const Value t44735[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2693(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_23439)}; invoke(t44734, NM(211), SITE(28494), t44735, uint32_t(2)); }); });
(void)({ const Value t44736 = P14_23452; ({ const Value t44737[] = {Value(0.34), Value(1.24), Value(0.11), f2693(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_23439), Value(true)}; invoke(t44736, NM(215), SITE(28495), t44737, uint32_t(5)); }); });
(void)({ const Value t44738 = P14_23452; ({ const Value t44739[] = {Value((-0.2)), Value(1.3), Value(0.1), f2693(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_23439), Value(true)}; invoke(t44738, NM(215), SITE(28496), t44739, uint32_t(5)); }); });
}
} else {
if (less(k_23477, Value(0.28), 0)) {
for (Walk t44740(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t44740.next();) { const Value t44741 = listOf(t44740.now()); Value a2_23478 = element(t44741, 0.0); Value b_23479 = element(t44741, 1.0); Value w_23480 = element(t44741, 2.0); Value h4_23481 = element(t44741, 3.0); Value q2_23482 = element(t44741, 4.0);
{
(void)({ const Value t44742 = P14_23452; ({ const Value t44743[] = {a2_23478, b_23479, w_23480, h4_23481, f2693(q2_23482, MISSING, K_23439)}; invoke(t44742, NM(212), SITE(28497), t44743, uint32_t(5)); }); });
(void)({ const Value t44744 = P14_23452; ({ const Value t44745[] = {listed({listed({listed({add(a2_23478, Value((num(w_23480) / 2.0))), b_23479}), listed({add(a2_23478, Value((num(w_23480) / 2.0))), add(b_23479, h4_23481)})})}), ({ const Value t44746 = K_23439; ({ const Value t44747[] = {G.BLACK11_2071, Value(0.4)}; invoke(t44746, NM(198), SITE(28498), t44747, uint32_t(2)); }); }), Value(0.7)}; invoke(t44744, NM(213), SITE(28499), t44745, uint32_t(3)); }); });
}
}
} else {
if (less(k_23477, Value(0.35), 0)) {
{
(void)({ const Value t44748 = P14_23452; ({ const Value t44749[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2693(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_23439)}; invoke(t44748, NM(212), SITE(28500), t44749, uint32_t(5)); }); });
(void)({ const Value t44750 = P14_23452; ({ const Value t44751[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t44752 = K_23439; ({ const Value t44753[] = {G.BLACK11_2071, Value(0.5)}; invoke(t44752, NM(198), SITE(28501), t44753, uint32_t(2)); }); }), Value(0.8)}; invoke(t44750, NM(213), SITE(28502), t44751, uint32_t(3)); }); });
}
} else {
if (less(k_23477, Value(0.43), 0)) {
{
(void)({ const Value t44754 = P14_23452; ({ const Value t44755[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2693(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_23439)}; invoke(t44754, NM(212), SITE(28503), t44755, uint32_t(5)); }); });
(void)({ const Value t44756 = P14_23452; ({ const Value t44757[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2693(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_23439)}; invoke(t44756, NM(461), SITE(28504), t44757, uint32_t(2)); }); });
(void)({ const Value t44758 = P14_23452; ({ const Value t44759[] = {({ const Value t44760 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t44761[] = {Value(function(w2696, "", 1, {}, 2))}; invoke(t44760, NM(41), SITE(28505), t44761, uint32_t(1)); }); }), f2693(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_23439), Value(1.0)}; invoke(t44758, NM(213), SITE(28506), t44759, uint32_t(3)); }); });
}
} else {
if (less(k_23477, Value(0.49), 0)) {
{
Value l_23485 = Value(array());
{ double e_23487 = 0.0;
for (; (e_23487 < 15.0); (e_23487 = (e_23487 + 1.0))) {
{
const Value t44763 = listOf(f2697(e_23487, id_23449, time_23448)); Value a2_23488 = element(t44763, 0.0); Value b_23489 = element(t44763, 1.0);
(void)({ const Value t44764 = l_23485; ({ const Value t44765[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_23488, Value((num(b_23489) - 0.16))})})}; invoke(t44764, NM(5), SITE(28507), t44765, uint32_t(1)); }); });
}
} }
(void)({ const Value t44766 = P14_23452; ({ const Value t44767[] = {l_23485, ink_23451, Value(0.5)}; invoke(t44766, NM(213), SITE(28508), t44767, uint32_t(3)); }); });
{ double e_23490 = 0.0;
for (; (e_23490 < 15.0); (e_23490 = (e_23490 + 1.0))) {
{
const Value t44769 = listOf(f2697(e_23490, id_23449, time_23448)); Value a2_23491 = element(t44769, 0.0); Value b_23492 = element(t44769, 1.0);
(void)({ const Value t44770 = P14_23452; ({ const Value t44771[] = {a2_23491, b_23492, Value(0.19), ({ const Value t44772 = K_23439; ({ const Value t44773[] = {({ const Value t44774 = K_23439; ({ const Value t44775[] = {({ const Value t44776 = L3_23447; ({ const Value t44777[] = {({ Value t44779 = G.NEON3_2074; element(t44779, ({ Value t44778 = G.COLS3_2075; element(t44778, Jmod(e_23490, 7.0)); })); })}; invoke(t44776, NM(237), SITE(28509), t44777, uint32_t(1)); }); }), G.BLACK11_2071, Value(0.1)}; invoke(t44774, NM(199), SITE(28510), t44775, uint32_t(3)); }); }), Value(0.95)}; invoke(t44772, NM(198), SITE(28511), t44773, uint32_t(2)); }); }), Value(true)}; invoke(t44770, NM(215), SITE(28512), t44771, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_23477, Value(0.58), 0)) {
{ double e_23493 = 0.0;
for (; (e_23493 < 12.0); (e_23493 = (e_23493 + 1.0))) {
{
double a2_23494 = ((-1.5) + (1.3 * num(({ const Value t44781[] = {Value(id_23449), Value(e_23493), Value(5.0)}; call(G.hash_29, undefined, t44781, uint32_t(3)); })))); double b_23495 = (0.62 + (0.75 * num(({ const Value t44782[] = {Value(id_23449), Value(e_23493), Value(6.0)}; call(G.hash_29, undefined, t44782, uint32_t(3)); }))));
(void)({ const Value t44783 = P14_23452; ({ const Value t44784[] = {listed({listed({Value(a2_23494), Value(b_23495)}), listed({Value((a2_23494 + 0.16)), Value((b_23495 + 0.3))}), listed({Value((a2_23494 + 0.34)), Value((b_23495 + 0.02))}), listed({Value((a2_23494 + 0.2)), Value((b_23495 + 0.1))})}), f2693((truthy(Jmod(e_23493, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_23439), Value(false)}; invoke(t44783, NM(211), SITE(28513), t44784, uint32_t(3)); }); });
}
} }
} else {
if (less(k_23477, Value(0.8), 0)) {
(void)({ const Value t44785[] = {K_23439, ({ const Value t44786 = P14_23452; ({ const Value t44787[] = {Value(0.06)}; invoke(t44786, NM(90), SITE(28514), t44787, uint32_t(1)); }); }), Value(0.0), Value(m3_23444), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2120, undefined, t44785, uint32_t(7)); });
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
(void)({ const Value t44788 = c2_23446; invoke(t44788, NM(61), SITE(28515), nullptr, uint32_t(0)); });
return undefined;
}
Value w2691(const Call& c) { (void)c;  return Value(f2691(c[0], c[1], c[2], c[3])); }
// mat5 74177
Value f2777(Value q2_24291, Value K_24278, Value z_24286) { 
return ({ const Value t46446 = K_24278; ({ const Value t46447[] = {({ const Value t46448 = K_24278; ({ const Value t46449[] = {({ const Value t46450 = K_24278; ({ const Value t46451[] = {z_24286, ({ const Value t46452 = get(K_24278, NM(154), SITE(29429)); ({ const Value t46453[] = {q2_24291}; invoke(t46452, NM(237), SITE(29430), t46453, uint32_t(1)); }); })}; invoke(t46450, NM(256), SITE(29431), t46451, uint32_t(2)); }); }), get(get(K_24278, NM(154), SITE(29432)), NM(63), SITE(29433)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24278, NM(154), SITE(29434)), NM(231), SITE(29435)))))))}; invoke(t46448, NM(199), SITE(29436), t46449, uint32_t(3)); }); })}; invoke(t46446, NM(198), SITE(29437), t46447, uint32_t(1)); }); });
}
Value w2777(const Call& c) { (void)c; const Value K_24278 = c.fn->held_()[0]; const Value z_24286 = c.fn->held_()[1]; return Value(f2777(c[0], K_24278, z_24286)); }
// function 78320
Value w2815(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_24583 = c.fn->held_()[0]; const Value css11_24584 = c.fn->held_()[1]; const Value mixc14_24585 = c.fn->held_()[2];  Value l_24629 = c[0]; Value k_24630 = c[1]; 
if (!truthy(lengthOf(l_24629, SITE(29823)))) {
return undefined;
}
(void)({ const Value t47237 = c2_24583; invoke(t47237, NM(141), SITE(29824), nullptr, uint32_t(0)); });
{ double e_24631 = 0.0;
for (; ({ double t47239 = e_24631; less(Value(t47239), lengthOf(l_24629, SITE(29825)), 0); }); (void)(e_24631 = (e_24631 + 2.0))) {
(void)({ const Value t47240 = c2_24583; ({ const Value t47241[] = {element(l_24629, e_24631), element(l_24629, (e_24631 + 1.0)), Value(1.1), Value(1.1)}; invoke(t47240, NM(235), SITE(29826), t47241, uint32_t(4)); }); });
} }
(void)({ const Value t47244 = ({ const Value t47242[] = {({ const Value t47243[] = {G.WARM14_2306, G.WHITE15_2305, Value(0.2)}; call(mixc14_24585, undefined, t47243, uint32_t(3)); }), Value(((0.85 * num(add(k_24630, Value(1.0)))) / 3.0))}; call(css11_24584, undefined, t47242, uint32_t(2)); }); set(c2_24583, NM(49), t47244, SITE(29827)); t47244; });
(void)({ const Value t47245 = c2_24583; invoke(t47245, NM(143), SITE(29828), nullptr, uint32_t(0)); });
return undefined;
}
// function 80690
Value w2879(const Call& c) { (void)c;   const Value c2_25196 = c.fn->held_()[0];   
return ({ const Value t48419 = c2_25196; invoke(t48419, NM(143), SITE(30549), nullptr, uint32_t(0)); });
}
// lockWord 84113
Value f2940(Value w_25779, Value s2_25780) { Globals& G = *now_; 
Value q2_25781 = ({ const Value t49882[] = {w_25779, s2_25780}; call(G.lockAt_2485, undefined, t49882, uint32_t(2)); });
if (!truthy(q2_25781)) {
return TX(26);
}
Value S37_25782 = ({ const Value t49883[] = {w_25779, q2_25781}; call(G.lockState_2493, undefined, t49883, uint32_t(2)); }); Value i_25783 = ({ const Value t49884[] = {q2_25781, s2_25780}; call(G.roomAt_2489, undefined, t49884, uint32_t(2)); });
if (!truthy(get(q2_25781, NM(91), SITE(31362)))) {
return TX(2087);
}
double h4_25784 = Jround((1013.0 * num(f2919(w_25779, s2_25780, undefined))));
return ((less(i_25783, Value(0.0), 0) || less(i_25783, get(q2_25781, NM(1566), SITE(31365)), 3)) ? TX(26) : ({ Value t49885 = glue({TX(2088), Value(h4_25784), TX(2089)}); add(t49885, (less(element(get(S37_25782, NM(768), SITE(31364)), i_25783), Value(0.02), 1) ? TX(2090) : (less(element(get(S37_25782, NM(768), SITE(31363)), i_25783), Value((-0.02)), 0) ? TX(2091) : TX(26)))); }));
}
Value w2940(const Call& c) { (void)c;  return Value(f2940(c[0], c[1])); }
// function 85540
Value w2957(const Call& c) { (void)c;     Value v2_25919 = c[0]; 
return Value((num(v2_25919) * 0.7));
}
// function 86214
Value w3025(const Call& c) { (void)c;   const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; const double S37_26271 = num(c.fn->held_()[2]); const Value st4_26257 = c.fn->held_()[3];   
return f2994(K_26255, Q_26256, 51.0, 1.15, 9.0, (0.5 * S37_26271), 1.0, st4_26257);
}
// water4 86647
Value f3081(Value K_26640, Value Q_26641, Value day17_26642, Value fog_26643) { Globals& G = *now_; 
const Value t51875 = K_26640; needObject(t51875); Value c2_26644 = get(t51875, NM(110), SITE(32578)); Value css11_26645 = get(t51875, NM(198), SITE(32579)); Value mixc14_26646 = get(t51875, NM(199), SITE(32580)); double z0_26647 = 498.0; double z1_26648 = 62.0; Value y02_26649 = ({ const Value t51876 = K_26640; ({ const Value t51877[] = {Value(({ Value t51880 = ({ const Value t51878 = Q_26641; ({ const Value t51879[] = {get(K_26640, NM(64), SITE(32581))}; invoke(t51878, NM(342), SITE(32582), t51879, uint32_t(1)); }); }); (num(t51880) - G.DEEP_2613); })), Value(z0_26647)}; invoke(t51876, NM(269), SITE(32583), t51877, uint32_t(2)); }); }); Value y12_26650 = ({ const Value t51881 = K_26640; ({ const Value t51882[] = {Value(({ Value t51885 = ({ const Value t51883 = Q_26641; ({ const Value t51884[] = {get(K_26640, NM(64), SITE(32584))}; invoke(t51883, NM(342), SITE(32585), t51884, uint32_t(1)); }); }); (num(t51885) - G.DEEP_2613); })), Value(z1_26648)}; invoke(t51881, NM(269), SITE(32586), t51882, uint32_t(2)); }); }); Value g_26651 = ({ const Value t51886 = c2_26644; ({ const Value t51887[] = {Value(0.0), y02_26649, Value(0.0), y12_26650}; invoke(t51886, NM(233), SITE(32587), t51887, uint32_t(4)); }); }); Value dark4_26652 = ({ const Value t51888[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_26642}; call(mixc14_26646, undefined, t51888, uint32_t(3)); });
(void)({ const Value t51889 = g_26651; ({ const Value t51890[] = {Value(0.0), ({ const Value t51891[] = {({ const Value t51892[] = {dark4_26652, fog_26643, Value(0.75)}; call(mixc14_26646, undefined, t51892, uint32_t(3)); })}; call(css11_26645, undefined, t51891, uint32_t(1)); })}; invoke(t51889, NM(234), SITE(32588), t51890, uint32_t(2)); }); });
(void)({ const Value t51893 = g_26651; ({ const Value t51894[] = {Value(0.25), ({ const Value t51895[] = {({ const Value t51896[] = {dark4_26652, fog_26643, Value(0.4)}; call(mixc14_26646, undefined, t51896, uint32_t(3)); })}; call(css11_26645, undefined, t51895, uint32_t(1)); })}; invoke(t51893, NM(234), SITE(32589), t51894, uint32_t(2)); }); });
(void)({ const Value t51897 = g_26651; ({ const Value t51898[] = {Value(1.0), ({ const Value t51899[] = {dark4_26652}; call(css11_26645, undefined, t51899, uint32_t(1)); })}; invoke(t51897, NM(234), SITE(32590), t51898, uint32_t(2)); }); });
(void)({ const Value t51900 = c2_26644; invoke(t51900, NM(54), SITE(32591), nullptr, uint32_t(0)); });
(void)({ const Value t51901 = c2_26644; invoke(t51901, NM(141), SITE(32592), nullptr, uint32_t(0)); });
(void)({ const Value t51902 = c2_26644; ({ const Value t51903[] = {get(get(K_26640, NM(212), SITE(32593)), NM(0), SITE(32594)), y02_26649, Value(({ Value t51904 = get(K_26640, NM(272), SITE(32595)); (num(t51904) - num(get(get(K_26640, NM(212), SITE(32596)), NM(0), SITE(32597)))); })), Value(((num(y12_26650) - num(y02_26649)) + 9.0))}; invoke(t51902, NM(235), SITE(32598), t51903, uint32_t(4)); }); });
(void)({ const Value t51905 = g_26651; set(c2_26644, NM(49), t51905, SITE(32599)); t51905; });
(void)({ const Value t51906 = c2_26644; invoke(t51906, NM(143), SITE(32600), nullptr, uint32_t(0)); });
(void)({ const Value t51907 = c2_26644; invoke(t51907, NM(262), SITE(32601), nullptr, uint32_t(0)); });
double cell3_26653 = 52.0; double z_26654 = 585.0; const Value t51909 = listOf(({ const Value t51908[] = {K_26640, Value(z_26654), Value(46.0)}; call(G.span3_2577, undefined, t51908, uint32_t(3)); })); Value x02_26655 = element(t51909, 0.0); Value x12_26656 = element(t51909, 1.0);
{ Box* i_26657 = box(Value(std::floor((num(x02_26655) / cell3_26653))));
for (bool t51910 = false;; t51910 = true) { if (t51910) { i_26657 = box(i_26657->v); (i_26657->v = Value((num(i_26657->v) + 1.0)));
 } if (!({ Value t51911 = i_26657->v; less(t51911, Value(std::ceil((num(x12_26656) / cell3_26653))), 2); })) break;
{

if (less(f3082(0.0, Q_26641, z_26654, i_26657), Value(0.7), 1)) {
continue;
}
double X_26659 = (num(({ Value t51912 = add(i_26657->v, Value(0.5)); add(t51912, Value((0.3 * (num(f3082(1.0, Q_26641, z_26654, i_26657)) - 0.5)))); })) * cell3_26653); Value D9_26660 = ({ double t51913 = double(i32((num(f3082(2.0, Q_26641, z_26654, i_26657)) * 9.0)) | i32(0.0)); f2959(Q_26641, Value(z_26654), t51913, made(SHAPE(485), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t51916 = (X_26659 - (num(get(D9_26660, NM(30), SITE(32602))) / 2.0)); less(Value(t51916), add(({ const Value t51914 = Q_26641; ({ const Value t51915[] = {Value(z_26654)}; invoke(t51914, NM(75), SITE(32603), t51915, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t51919 = (X_26659 + (num(get(D9_26660, NM(30), SITE(32604))) / 2.0)); (t51919 > (num(({ const Value t51917 = Q_26641; ({ const Value t51918[] = {Value(z_26654)}; invoke(t51917, NM(76), SITE(32605), t51918, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t51922 = get(D9_26660, NM(167), SITE(32606)); less(t51922, ({ const Value t51920 = Q_26641; ({ const Value t51921[] = {Value(X_26659), Value(z_26654)}; invoke(t51920, NM(1578), SITE(32607), t51921, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f2966(K_26640, Q_26641, D9_26660, X_26659, Value(z_26654), made(SHAPE(486), {Value(G.DEEP_2613)}));
}
} }
{
double cell4_26662 = 200.0; double z2_26663 = 520.0;
{ double i_26664 = std::floor((num(element(({ const Value t51924[] = {K_26640, Value(z2_26663), Value(cell4_26662)}; call(G.span3_2577, undefined, t51924, uint32_t(3)); }), 0.0)) / cell4_26662));
for (; ({ double t51926 = i_26664; (t51926 <= std::ceil((num(element(({ const Value t51925[] = {K_26640, Value(z2_26663), Value(cell4_26662)}; call(G.span3_2577, undefined, t51925, uint32_t(3)); }), 1.0)) / cell4_26662))); }); (i_26664 = (i_26664 + 1.0))) {
{
double X_26665 = (i_26664 * cell4_26662); Value R3_26666 = ({ const Value t51927 = Q_26641; ({ const Value t51928[] = {Value((X_26665 + 50.0)), Value(z2_26663)}; invoke(t51927, NM(217), SITE(32608), t51928, uint32_t(2)); }); });
if (less(R3_26666, Value(30.0), 0)) {
continue;
}
Value xa_26667 = ({ const Value t51929 = K_26640; ({ const Value t51930[] = {Value(X_26665), Value(z2_26663)}; invoke(t51929, NM(268), SITE(32609), t51930, uint32_t(2)); }); }); Value xb_26668 = ({ const Value t51931 = K_26640; ({ const Value t51932[] = {Value((X_26665 + 112.0)), Value(z2_26663)}; invoke(t51931, NM(268), SITE(32610), t51932, uint32_t(2)); }); }); Value y_26669 = ({ const Value t51933 = K_26640; ({ const Value t51934[] = {Value(((({ Value t51937 = ({ const Value t51935 = Q_26641; ({ const Value t51936[] = {Value(X_26665)}; invoke(t51935, NM(342), SITE(32611), t51936, uint32_t(1)); }); }); (num(t51937) - (2.0 * G.DEEP_2613)); }) - num(R3_26666)) + 5.0)), Value(z2_26663)}; invoke(t51933, NM(269), SITE(32612), t51934, uint32_t(2)); }); });
(void)({ const Value t51940 = ({ const Value t51938[] = {({ const Value t51939[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_26642}; call(mixc14_26646, undefined, t51939, uint32_t(3)); }), Value(0.3)}; call(css11_26645, undefined, t51938, uint32_t(2)); }); set(c2_26644, NM(49), t51940, SITE(32613)); t51940; });
{ double e_26670 = 0.0;
for (; (e_26670 < 7.0); (e_26670 = (e_26670 + 1.0))) {
(void)({ const Value t51942 = c2_26644; ({ const Value t51943[] = {Value(({ double t51945 = (num(xa_26667) - (3.0 * e_26670)); (t51945 + (5.0 * num(({ const Value t51944[] = {Value(4.0), Value(e_26670), Value((num(get(K_26640, NM(105), SITE(32614))) * 0.3))}; call(G.noise_30, undefined, t51944, uint32_t(3)); })))); })), Value(({ double t51946 = (num(y_26669) - 9.0); (t51946 + (e_26670 * 3.4)); })), Value(({ double t51947 = (num(xb_26668) - num(xa_26667)); (t51947 + (5.0 * e_26670)); })), Value(1.5)}; invoke(t51942, NM(243), SITE(32615), t51943, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t51948 = c2_26644; invoke(t51948, NM(61), SITE(32616), nullptr, uint32_t(0)); });
return undefined;
}
// t 86770
Value f3091(Value q2_26747, Value K_26731) { 
return ({ const Value t52191 = K_26731; ({ const Value t52192[] = {({ const Value t52193 = K_26731; ({ const Value t52194[] = {({ const Value t52195 = get(K_26731, NM(154), SITE(32762)); ({ const Value t52196[] = {q2_26747}; invoke(t52195, NM(237), SITE(32763), t52196, uint32_t(1)); }); }), get(get(K_26731, NM(154), SITE(32764)), NM(63), SITE(32765)), Value(0.1)}; invoke(t52193, NM(199), SITE(32766), t52194, uint32_t(3)); }); })}; invoke(t52191, NM(198), SITE(32767), t52192, uint32_t(1)); }); });
}
// function 86953
Value w3112(const Call& c) { (void)c;   const double X_26887 = num(c.fn->held_()[0]);  Value h4_26888 = c[0]; 
return Value(((X_26887 > (num(get(h4_26888, NM(75), SITE(33000))) - 1.0)) && less(Value(X_26887), add(get(h4_26888, NM(76), SITE(33001)), Value(1.0)), 0)));
}
// overDome 87157
Value f3127(Value K_27021, Value n3_27022, Value z_27023, Value z2_27024) { Globals& G = *now_; 
Value list4_27025 = ({ const Value t52849[] = {get(K_27021, NM(101), SITE(33189)), Value((num(get(K_27021, NM(64), SITE(33190))) - 3200.0)), add(get(K_27021, NM(64), SITE(33191)), Value(3200.0))}; call(G.domesNear_2513, undefined, t52849, uint32_t(3)); });
if (!truthy(lengthOf(list4_27025, SITE(33192)))) {
return undefined;
}
const Value t52850 = K_27021; needObject(t52850); Value L3_27026 = get(t52850, NM(154), SITE(33193)); Value P14_27027 = Value(function(w3128, "P14", 1, {K_27021, L3_27026}, 2));
for (Walk t52851(list4_27025); t52851.next();) { Value d_27029 = t52851.now();
{
Value Q_27030 = ({ const Value t52852[] = {get(K_27021, NM(101), SITE(33194)), d_27029}; call(G.domePlace_2585, undefined, t52852, uint32_t(2)); }); const Value t52855 = listOf(({ const Value t52853[] = {K_27021, Value(Jmin(num(z_27023), num(({ Value t52854 = get(d_27029, NM(1602), SITE(33195)); add(t52854, get(d_27029, NM(69), SITE(33196))); })))), Value(0.0)}; call(G.span3_2577, undefined, t52853, uint32_t(3)); })); Value x02_27031 = element(t52855, 0.0); Value x12_27032 = element(t52855, 1.0);
if ((({ Value t52857 = ({ Value t52856 = get(d_27029, NM(1040), SITE(33197)); add(t52856, get(d_27029, NM(69), SITE(33198))); }); less(t52857, Value((num(x02_27031) - 200.0)), 0); }) || ({ double t52859 = ({ Value t52858 = get(d_27029, NM(1040), SITE(33199)); (num(t52858) - num(get(d_27029, NM(69), SITE(33200)))); }); less(Value(t52859), add(x12_27032, Value(200.0)), 1); }))) {
continue;
}
Value far6_27033 = ({ Value t52860 = get(d_27029, NM(1602), SITE(33201)); add(t52860, get(d_27029, NM(69), SITE(33202))); });
if ((less(z_27023, far6_27033, 1) && less(z2_27024, far6_27033, 2))) {
(void)f3117(K_27021, Q_27030, TX(653));
}
(void)f3126(K_27021, Q_27030, far6_27033, z_27023, z2_27024, P14_27027);
}
}
return undefined;
}
// function 91671
Value w3349(const Call& c) { Globals& G = *now_; (void)c;   const Value css11_28689 = c.fn->held_()[0]; const Value mixc14_28690 = c.fn->held_()[1]; const Value tone3_28691 = c.fn->held_()[2]; const Value z_28679 = c.fn->held_()[3]; const Value L3_28688 = c.fn->held_()[4]; const double dim11_28697 = num(c.fn->held_()[5]); const Value shone_28700 = c.fn->held_()[6]; const double sun_28699 = num(c.fn->held_()[7]);  Value d_28711 = c[0]; 
return ({ const Value t56394 = G.BODY2_2872; ({ const Value t56395[] = {Value(function(w3350, "", 2, {css11_28689, mixc14_28690, tone3_28691, z_28679, L3_28688, Value(dim11_28697), shone_28700, d_28711, Value(sun_28699)}, 2))}; invoke(t56394, NM(41), SITE(35431), t56395, uint32_t(1)); }); });
}
// function 92637
Value w3452(const Call& c) { (void)c;   const Value q2_29436 = c.fn->held_()[0];  Value e_29437 = c[0]; 
return ({ const Value t58219 = q2_29436; ({ const Value t58220[] = {e_29437}; invoke(t58219, NM(249), SITE(36262), t58220, uint32_t(1)); }); });
}
// function 92759
Value w3463(const Call& c) { (void)c;   const double x_29466 = num(c.fn->held_()[0]); const double pw_29476 = num(c.fn->held_()[1]); const double y_29477 = num(c.fn->held_()[2]);  Value d_29478 = c[0]; 
return listed({listed({Value((x_29466 + ((num(d_29478) * pw_29476) * 0.46))), Value(0.6)}), listed({Value((x_29466 + ((num(d_29478) * pw_29476) * 0.46))), Value(y_29477)})});
}
// nearwall 94716
Value f3545(Value K_30163) { Globals& G = *now_; 
if ((!truthy(get(({ Value t60394 = get(K_30163, NM(351), SITE(37284)); element(t60394, get(K_30163, NM(352), SITE(37285))); }), NM(1127), SITE(37286))) && !truthy(get(({ Value t60395 = get(K_30163, NM(351), SITE(37287)); element(t60395, get(K_30163, NM(354), SITE(37288))); }), NM(1127), SITE(37289))))) {
return undefined;
}
Value F6_30164 = ({ const Value t60396[] = {K_30163}; call(G.near6_2076, undefined, t60396, uint32_t(1)); }); double z_30165 = 23.4; const Value t60397 = K_30163; needObject(t60397); Value c2_30166 = get(t60397, NM(110), SITE(37290)); Value PX_30167 = get(t60397, NM(268), SITE(37291)); Value PY_30168 = get(t60397, NM(269), SITE(37292)); Value world_30169 = get(t60397, NM(101), SITE(37293));
for (Walk t60398(({ const Value t60400[] = {K_30163, Value(10.0), Value(function(w3546, "", 1, {K_30163}, 2))}; call(G.runs2_2940, undefined, t60400, uint32_t(3)); })); t60398.next();) { const Value t60399 = listOf(t60398.now()); Value a2_30171 = element(t60399, 0.0); Value b_30172 = element(t60399, 1.0);
{
(void)({ const Value t60401 = c2_30166; invoke(t60401, NM(141), SITE(37294), nullptr, uint32_t(0)); });
{ Value X_30173 = a2_30171;
for (; less(X_30173, b_30172, 2); (void)(X_30173 = add(X_30173, Value(10.0)))) {
(void)({ const Value t60403 = c2_30166; ({ const Value t60404[] = {({ const Value t60405[] = {X_30173, Value(z_30165)}; call(PX_30167, undefined, t60405, uint32_t(2)); }), ({ const Value t60406[] = {add(({ const Value t60407 = world_30169; ({ const Value t60408[] = {X_30173}; invoke(t60407, NM(344), SITE(37295), t60408, uint32_t(1)); }); }), Value(0.62)), Value(z_30165)}; call(PY_30168, undefined, t60406, uint32_t(2)); })}; invoke(t60403, NM(147), SITE(37296), t60404, uint32_t(2)); }); });
} }
(void)({ const Value t60409 = c2_30166; ({ const Value t60410[] = {({ const Value t60411[] = {b_30172, Value(z_30165)}; call(PX_30167, undefined, t60411, uint32_t(2)); }), add(get(K_30163, NM(266), SITE(37297)), Value(6.0))}; invoke(t60409, NM(147), SITE(37298), t60410, uint32_t(2)); }); });
(void)({ const Value t60412 = c2_30166; ({ const Value t60413[] = {({ const Value t60414[] = {a2_30171, Value(z_30165)}; call(PX_30167, undefined, t60414, uint32_t(2)); }), add(get(K_30163, NM(266), SITE(37299)), Value(6.0))}; invoke(t60412, NM(147), SITE(37300), t60413, uint32_t(2)); }); });
(void)({ const Value t60415 = c2_30166; invoke(t60415, NM(146), SITE(37301), nullptr, uint32_t(0)); });
(void)({ const Value t60417 = ({ const Value t60416[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_30164, undefined, t60416, uint32_t(1)); }); set(c2_30166, NM(49), t60417, SITE(37302)); t60417; });
(void)({ const Value t60418 = c2_30166; invoke(t60418, NM(143), SITE(37303), nullptr, uint32_t(0)); });
for (Walk t60419(listed({listed({a2_30171, Value((-1.0))}), listed({b_30172, Value(1.0)})})); t60419.next();) { const Value t60420 = listOf(t60419.now()); Value q2_30174 = element(t60420, 0.0); Value d_30175 = element(t60420, 1.0);
if ((less(({ const Value t60421[] = {K_30163, add(q2_30174, Value((6.0 * num(d_30175))))}; call(G.deckAt2_2939, undefined, t60421, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t60422[] = {K_30163, add(q2_30174, Value((6.0 * num(d_30175))))}; call(G.deckAt2_2939, undefined, t60422, uint32_t(2)); })))) {
{
Value h4_30176 = ({ const Value t60423 = world_30169; ({ const Value t60424[] = {q2_30174}; invoke(t60423, NM(344), SITE(37304), t60424, uint32_t(1)); }); });
(void)({ const Value t60425 = c2_30166; invoke(t60425, NM(141), SITE(37305), nullptr, uint32_t(0)); });
(void)({ const Value t60426 = c2_30166; ({ const Value t60427[] = {({ const Value t60428[] = {q2_30174, Value(z_30165)}; call(PX_30167, undefined, t60428, uint32_t(2)); }), ({ const Value t60429[] = {add(h4_30176, Value(0.62)), Value(z_30165)}; call(PY_30168, undefined, t60429, uint32_t(2)); })}; invoke(t60426, NM(148), SITE(37306), t60427, uint32_t(2)); }); });
(void)({ const Value t60430 = c2_30166; ({ const Value t60431[] = {({ const Value t60432[] = {add(q2_30174, Value((1.6 * num(d_30175)))), Value(z_30165)}; call(PX_30167, undefined, t60432, uint32_t(2)); }), ({ const Value t60433[] = {add(h4_30176, Value(0.62)), Value(z_30165)}; call(PY_30168, undefined, t60433, uint32_t(2)); })}; invoke(t60430, NM(147), SITE(37307), t60431, uint32_t(2)); }); });
(void)({ const Value t60434 = c2_30166; ({ const Value t60435[] = {({ const Value t60436[] = {add(q2_30174, Value((13.0 * num(d_30175)))), Value(z_30165)}; call(PX_30167, undefined, t60436, uint32_t(2)); }), ({ const Value t60437[] = {Value((num(h4_30176) - 4.4)), Value(z_30165)}; call(PY_30168, undefined, t60437, uint32_t(2)); })}; invoke(t60434, NM(147), SITE(37308), t60435, uint32_t(2)); }); });
(void)({ const Value t60438 = c2_30166; ({ const Value t60439[] = {({ const Value t60440[] = {q2_30174, Value(z_30165)}; call(PX_30167, undefined, t60440, uint32_t(2)); }), ({ const Value t60441[] = {Value((num(h4_30176) - 4.4)), Value(z_30165)}; call(PY_30168, undefined, t60441, uint32_t(2)); })}; invoke(t60438, NM(147), SITE(37309), t60439, uint32_t(2)); }); });
(void)({ const Value t60442 = c2_30166; invoke(t60442, NM(146), SITE(37310), nullptr, uint32_t(0)); });
(void)({ const Value t60443 = c2_30166; invoke(t60443, NM(143), SITE(37311), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t60444[] = {K_30163, a2_30171, b_30172, Value(z_30165), Value(0.5), Value(0.62), ({ const Value t60445[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_30164, undefined, t60445, uint32_t(1)); })}; call(G.band2_2941, undefined, t60444, uint32_t(7)); });
(void)({ const Value t60446[] = {K_30163, a2_30171, b_30172, Value(z_30165), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t60447 = K_30163; ({ const Value t60448[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t60449[] = {get(K_30163, NM(349), SITE(37312))}; call(G.clamp_25, undefined, t60449, uint32_t(1)); }))))))}; invoke(t60447, NM(198), SITE(37313), t60448, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_2942, undefined, t60446, uint32_t(9)); });
}
}
return undefined;
}
// function 94762
Value w3551(const Call& c) { (void)c;   const double n3_30186 = num(c.fn->held_()[0]); const Value t_30187 = c.fn->held_()[1]; const Value PX_30181 = c.fn->held_()[2]; const double len_30189 = num(c.fn->held_()[3]); const Value K_30177 = c.fn->held_()[4]; const Value PY_30182 = c.fn->held_()[5]; const Value c2_30178 = c.fn->held_()[6]; const Value css11_30180 = c.fn->held_()[7]; const Value f3_30184 = c.fn->held_()[8]; const Value dz_30185 = c.fn->held_()[9]; const Value world_30183 = c.fn->held_()[10];  const Value t60501 = listOf(c[0]); Value X_30204 = element(t60501, 0.0); Value q2_30205 = element(t60501, 1.0); Value k_30206 = element(t60501, 2.0); Value e_30207 = c[1]; 
(void)({ double t60502 = (3.3 + (Jmod(num(e_30207), 3.0) * 1.6)); f3550(X_30204, 60.0, t60502, 0.34, q2_30205, (((0.34 * n3_30186) * num(k_30206)) * num(t_30187)), PX_30181, len_30189, K_30177, PY_30182, c2_30178, css11_30180, f3_30184, dz_30185, world_30183); });
(void)f3550(X_30204, 40.2, 0.06, 0.3, q2_30205, (((0.3 * n3_30186) * num(k_30206)) * num(t_30187)), PX_30181, len_30189, K_30177, PY_30182, c2_30178, css11_30180, f3_30184, dz_30185, world_30183);
return undefined;
}
// strollers 94882
Value f3554(Value K_30231) { Globals& G = *now_; 
Value t_30232 = ({ const Value t60557[] = {K_30231}; call(G.hourOf_2791, undefined, t60557, uint32_t(1)); }); double G15_30233 = 3.6; const Value t60558 = K_30231; needObject(t60558); Value c2_30234 = get(t60558, NM(110), SITE(37388)); Value world_30235 = get(t60558, NM(101), SITE(37389)); Value d_30236 = ({ const Value t60559[] = {K_30231}; call(G.dayOf2_2790, undefined, t60559, uint32_t(1)); }); bool dress7_30237 = less(get(get(K_30231, NM(102), SITE(37390)), NM(83), SITE(37391)), Value(0.1), 0);
double any2_30238 = 0.0;
for (Walk t60560(listed({get(K_30231, NM(99), SITE(37392)), get(K_30231, NM(64), SITE(37393)), get(K_30231, NM(100), SITE(37394))})); t60560.next();) { Value X_30239 = t60560.now();
if (truthy(({ Value t60565 = G.CROWD_2963; element(t60565, ({ Value t60562; t60562 = ({ const Value t60564 = ({ const Value t60563[] = {K_30231, X_30239}; call(G.lookAt2_2859, undefined, t60563, uint32_t(2)); }); if (t60564.none()) goto L60561; get(t60564, NM(70), SITE(37395)); }); L60561: t60562; })); }))) {
(void)(any2_30238 = 1.0);
}
}
if (!truthy(any2_30238)) {
return undefined;
}
{ double row7_30240 = 0.0;
for (; (row7_30240 < 3.0); (row7_30240 = (row7_30240 + 1.0))) {
{ double i_30241 = std::floor(((num(get(K_30231, NM(99), SITE(37396))) - 26.0) / G15_30233)); double e_30242 = std::ceil((num(add(get(K_30231, NM(100), SITE(37397)), Value(26.0))) / G15_30233));
for (; (i_30241 <= e_30242); (i_30241 = (i_30241 + 1.0))) {
{
double s2_30243 = ({ double t60568 = (i_30241 * 3.0); (t60568 + row7_30240); }); Value h4_30244 = ({ const Value t60569[] = {Value(s2_30243), Value(71.0)}; call(G.hash_29, undefined, t60569, uint32_t(2)); }); double X02_30245 = (num(({ double t60571 = i_30241; add(Value(t60571), ({ const Value t60570[] = {Value(s2_30243), Value(72.0)}; call(G.hash_29, undefined, t60570, uint32_t(2)); })); })) * G15_30233); Value look7_30246 = ({ Value t60573; t60573 = ({ const Value t60575 = ({ const Value t60574[] = {K_30231, Value(X02_30245)}; call(G.lookAt2_2859, undefined, t60574, uint32_t(2)); }); if (t60575.none()) goto L60572; get(t60575, NM(70), SITE(37398)); }); L60572: t60573; }); Value n3_30247 = element(G.CROWD_2963, look7_30246);
if (!truthy(n3_30247)) {
continue;
}
Value on13_30248 = ({ const Value t60576[] = {Value((((({ double t60581 = (num(n3_30247) * num(({ const Value t60578 = ({ const Value t60577 = element(G.BUSY_2965, look7_30246); truthy(t60577) ? t60577 : G.DAYTIME_2966; }); ({ const Value t60579[] = {t_30232}; call(t60578, undefined, t60579, uint32_t(1)); }); }))); (t60581 * (1.0 - (0.45 * num(({ const Value t60580[] = {Value((num(get(get(K_30231, NM(102), SITE(37399)), NM(83), SITE(37400))) * 2.0))}; call(G.clamp_25, undefined, t60580, uint32_t(1)); }))))); }) * 0.62) - num(h4_30244)) * 45.0))}; call(G.clamp_25, undefined, t60576, uint32_t(1)); });
if ((((((less(on13_30248, Value(0.02), 0) || less(({ const Value t60582 = world_30235; ({ const Value t60583[] = {Value((X02_30245 - 24.0))}; invoke(t60582, NM(380), SITE(37401), t60583, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t60584 = world_30235; ({ const Value t60585[] = {Value(X02_30245)}; invoke(t60584, NM(380), SITE(37402), t60585, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t60586 = world_30235; ({ const Value t60587[] = {Value((X02_30245 + 24.0))}; invoke(t60586, NM(380), SITE(37403), t60587, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t60589; t60589 = ({ const Value t60591 = ({ const Value t60590[] = {K_30231, Value((X02_30245 - 25.0))}; call(G.lookAt2_2859, undefined, t60590, uint32_t(2)); }); if (t60591.none()) goto L60588; get(t60591, NM(70), SITE(37404)); }); L60588: t60589; }))) || !truthy(({ Value t60593; t60593 = ({ const Value t60595 = ({ const Value t60594[] = {K_30231, Value((X02_30245 + 25.0))}; call(G.lookAt2_2859, undefined, t60594, uint32_t(2)); }); if (t60595.none()) goto L60592; get(t60595, NM(70), SITE(37405)); }); L60592: t60593; })))) {
continue;
}
double dir_30249 = (less(({ const Value t60596[] = {Value(s2_30243), Value(73.0)}; call(G.hash_29, undefined, t60596, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still11_30250 = less(({ const Value t60597[] = {Value(s2_30243), Value(74.0)}; call(G.hash_29, undefined, t60597, uint32_t(2)); }), Value(0.14), 0); const Value t60601 = listOf((still11_30250 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t60598[] = {get(K_30231, NM(105), SITE(37406)), Value((0.8 + (0.75 * num(({ const Value t60599[] = {Value(s2_30243), Value(75.0)}; call(G.hash_29, undefined, t60599, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t60600[] = {Value(s2_30243), Value(76.0)}; call(G.hash_29, undefined, t60600, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_2853, undefined, t60598, uint32_t(5)); }))); Value u_30251 = element(t60601, 0.0); Value a2_30252 = element(t60601, 1.0);
if (((num(a2_30252) * num(on13_30248)) < 0.03)) {
continue;
}
Value g_30253 = get(c2_30234, NM(163), SITE(37407)); double z_30254 = ({ double t60603 = (46.2 - (row7_30240 * 1.35)); (t60603 + (0.5 * num(({ const Value t60602[] = {Value(s2_30243), Value(77.0)}; call(G.hash_29, undefined, t60602, uint32_t(2)); })))); }); double X_30255 = (X02_30245 + (dir_30249 * num(u_30251))); bool pair3_30256 = (!still11_30250 && less(({ const Value t60604[] = {Value(s2_30243), Value(78.0)}; call(G.hash_29, undefined, t60604, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t60605 = ((num(g_30253) * num(a2_30252)) * num(on13_30248)); set(c2_30234, NM(163), Value(t60605), SITE(37408)); t60605; });

if (pair3_30256) {
(void)f3555((X_30255 - (dir_30249 * 0.75)), (s2_30243 + 50021.0), still11_30250, u_30251, look7_30246, dress7_30237, t_30232, K_30231, z_30254, d_30236, dir_30249);
}
(void)f3555(X_30255, s2_30243, still11_30250, u_30251, look7_30246, dress7_30237, t_30232, K_30231, z_30254, d_30236, dir_30249);
(void)({ const Value t60606 = g_30253; set(c2_30234, NM(163), t60606, SITE(37409)); t60606; });
}
} }
} }
return undefined;
}
// function 97219
Value w3572(const Call& c) { (void)c;   const Value t_30370 = c.fn->held_()[0]; const Value o_30367 = c.fn->held_()[1]; const Value m3_30368 = c.fn->held_()[2]; const Value e_30369 = c.fn->held_()[3];  Value i_30371 = c[0]; 
return Value(({ double t60854 = ({ double t60852 = ({ double t60849 = Jpow((1.0 - num(t_30370)), 2.0); (t60849 * num(element(o_30367, i_30371))); }); (t60852 + ({ double t60851 = ({ double t60850 = (2.0 * num(t_30370)); (t60850 * (1.0 - num(t_30370))); }); (t60851 * num(element(m3_30368, i_30371))); })); }); (t60854 + ({ double t60853 = (num(t_30370) * num(t_30370)); (t60853 * num(element(e_30369, i_30371))); })); }));
}
// P14 98899
Value f3707(double u_31352, double k_31353, double x02_31344, double r_31346, double y02_31345) { 
return listed({Value((x02_31344 - (r_31346 * std::cos((u_31352 * M_PI))))), Value((y02_31345 + ((0.27 * std::sin((u_31352 * M_PI))) * k_31353)))});
}
// function 101297
Value w3760(const Call& c) { (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value out9_31469 = c.fn->held_()[1];  Value i_31724 = c[0]; Value X_31725 = c[1]; Value h4_31726 = c[2]; 
if (less(({ const Value t62742[] = {Value(0.0)}; call(h4_31726, undefined, t62742, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t62747 = add(L3_31470, Value((9.0 * num(({ const Value t62743[] = {Value(1.0)}; call(h4_31726, undefined, t62743, uint32_t(1)); }))))); double t62748 = (1.5 + (3.0 * num(({ const Value t62744[] = {Value(2.0)}; call(h4_31726, undefined, t62744, uint32_t(1)); })))); double t62749 = (0.3 + (0.6 * num(({ const Value t62745[] = {Value(3.0)}; call(h4_31726, undefined, t62745, uint32_t(1)); })))); f3721(X_31725, t62747, t62748, t62749, (less(({ const Value t62746[] = {Value(4.0)}; call(h4_31726, undefined, t62746, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out9_31469); });
}
{ double k_31727 = 0.0;
for (; (k_31727 < 2.0); (k_31727 = (k_31727 + 1.0))) {
if (less(({ const Value t62751[] = {Value(5.0), Value(k_31727)}; call(h4_31726, undefined, t62751, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t62754 = add(X_31725, Value((5.0 * num(({ const Value t62752[] = {Value(6.0), Value(k_31727)}; call(h4_31726, undefined, t62752, uint32_t(2)); }))))); Value t62755 = add(L3_31470, Value((9.6 * num(({ const Value t62753[] = {Value(7.0), Value(k_31727)}; call(h4_31726, undefined, t62753, uint32_t(2)); }))))); f3721(t62754, t62755, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out9_31469); });
}
} }
return undefined;
}
// on13 101354
Value f3767(Value s2_31762, Value o_31763, Value P14_31745, double S03_31747, double step4_31752, Value at14_31746) { Globals& G = *now_; 
Value i_31764 = ({ const Value t62843[] = {Value(0.0), ({ const Value t62844[] = {Value((num(lengthOf(P14_31745, SITE(38462))) - 2.0)), ({ const Value t62845[] = {Value(((num(s2_31762) - S03_31747) / step4_31752))}; call(G.floor7_3165, undefined, t62845, uint32_t(1)); })}; call(G.min10_3163, undefined, t62844, uint32_t(2)); })}; call(G.max10_3164, undefined, t62843, uint32_t(2)); }); double u_31765 = ((num(s2_31762) - num(get(element(P14_31745, i_31764), NM(64), SITE(38463)))) / step4_31752); Value a2_31766 = ({ const Value t62846[] = {element(P14_31745, i_31764), Value((-num(o_31763))), get(element(P14_31745, i_31764), NM(186), SITE(38464))}; call(at14_31746, undefined, t62846, uint32_t(3)); }); Value b_31767 = ({ const Value t62847[] = {element(P14_31745, add(i_31764, Value(1.0))), Value((-num(o_31763))), get(element(P14_31745, add(i_31764, Value(1.0))), NM(186), SITE(38465))}; call(at14_31746, undefined, t62847, uint32_t(3)); });
return listed({({ Value t62849 = element(a2_31766, 0.0); add(t62849, Value((({ Value t62848 = element(b_31767, 0.0); (num(t62848) - num(element(a2_31766, 0.0))); }) * u_31765))); }), ({ Value t62851 = element(a2_31766, 1.0); add(t62851, Value((({ Value t62850 = element(b_31767, 1.0); (num(t62850) - num(element(a2_31766, 1.0))); }) * u_31765))); }), ({ Value t62853 = element(a2_31766, 2.0); add(t62853, Value((({ Value t62852 = element(b_31767, 2.0); (num(t62852) - num(element(a2_31766, 2.0))); }) * u_31765))); })});
}
// function 103266
Value w3811(const Call& c) { (void)c;   const Value r_32117 = c.fn->held_()[0];  Value q2_32131 = c[0]; 
return Value(((((((!equal(q2_32131, r_32117) && ({ Value t63634 = get(q2_32131, NM(304), SITE(38992)); less(t63634, get(r_32117, NM(304), SITE(38993)), 1); })) && ({ Value t63635 = get(q2_32131, NM(610), SITE(38994)); less(t63635, get(r_32117, NM(610), SITE(38995)), 0); })) && ({ Value t63636 = get(q2_32131, NM(611), SITE(38996)); less(t63636, add(get(r_32117, NM(611), SITE(38997)), Value(0.3)), 1); })) && ({ Value t63637 = get(q2_32131, NM(612), SITE(38998)); less(t63637, get(r_32117, NM(612), SITE(38999)), 0); })) && less(get(q2_32131, NM(30), SITE(39000)), Value(3.0), 0)) && less(get(q2_32131, NM(167), SITE(39001)), Value(0.5), 1)));
}
// function 103458
Value w3828(const Call& c) { (void)c;   const Value l_32203 = c.fn->held_()[0];  Value a2_32219 = c[0]; Value b_32220 = c[1]; 
return Value(({ double t63818 = ({ Value t63816 = get(element(l_32203, b_32220), NM(30), SITE(39227)); (num(t63816) * num(get(element(l_32203, b_32220), NM(167), SITE(39228)))); }); (t63818 - ({ Value t63817 = get(element(l_32203, a2_32219), NM(30), SITE(39229)); (num(t63817) * num(get(element(l_32203, a2_32219), NM(167), SITE(39230)))); })); }));
}
// Q 105912
Value f4089(Value x_33767, Value y_33768, Value c2_33755, Value X_33757, double r_33753) { 
return listed({({ Value t66649 = element(c2_33755, 0.0); add(t66649, Value(((num(element(X_33757, 0.0)) * num(x_33767)) * r_33753))); }), ({ Value t66650 = element(c2_33755, 1.0); add(t66650, Value(((num(y_33768) * r_33753) * 0.92))); }), ({ Value t66651 = element(c2_33755, 2.0); add(t66651, Value(((num(element(X_33757, 2.0)) * num(x_33767)) * r_33753))); })});
}
// wetland 106266
Value f4145(Value sc_34090, Value L3_34091, Value P14_34092, Value at14_34093, Value out9_34094, Value fine_34095, Value free4_34096) { Globals& G = *now_; 
Value w_34097 = get(sc_34090, NM(30), SITE(41607)); Value sd_34098 = get(w_34097, NM(86), SITE(41608)); Value S03_34099 = get(out9_34094, NM(64), SITE(41609)); Value S110_34100 = add(S03_34099, get(out9_34094, NM(11), SITE(41610)));

for (Keys t67077(G.STRIP3_3384); t67077.next();) { Value k_34147 = t67077.now();
if (f4153(k_34147, S03_34099, S110_34100, w_34097)) {
{
const Value t67078 = listOf(element(G.STRIP3_3384, k_34147)); Value z0_34148 = element(t67078, 0.0); Value z1_34149 = element(t67078, 1.0); Value near13_34150 = element(t67078, 2.0); Value far6_34151 = element(t67078, 3.0);
{ double i_34157 = 0.0;
for (; ({ double t67080 = (i_34157 + 1.0); less(Value(t67080), lengthOf(P14_34092, SITE(41611)), 0); }); (i_34157 = (i_34157 + 1.0))) {
{
Value a2_34158 = element(P14_34092, i_34157); Value b_34159 = element(P14_34092, (i_34157 + 1.0));
if (truthy(({ const Value t67082 = ({ const bool t67081 = (less(f4151(get(a2_34158, NM(64), SITE(41612)), k_34147, w_34097), Value(0.6), 0) || less(f4151(get(b_34159, NM(64), SITE(41613)), k_34147, w_34097), Value(0.6), 0)); t67081 ? Value(t67081) : get(a2_34158, NM(1756), SITE(41614)); }); truthy(t67082) ? t67082 : get(b_34159, NM(1756), SITE(41615)); }))) {
continue;
}
Value m3_34160 = ({ const Value t67083[] = {z0_34148, z1_34149, Value(0.55)}; call(G.mix_26, undefined, t67083, uint32_t(3)); }); Value mid6_34162 = ({ const Value t67084 = near13_34150; ({ const Value t67085[] = {Value(function(w4159, "", 2, {far6_34151}, 2))}; invoke(t67084, NM(41), SITE(41616), t67085, uint32_t(1)); }); });
(void)({ const Value t67086 = L3_34091; ({ const Value t67087[] = {f4158(a2_34158, z0_34148, at14_34093, sc_34090), f4158(b_34159, z0_34148, at14_34093, sc_34090), f4158(b_34159, m3_34160, at14_34093, sc_34090), f4158(a2_34158, m3_34160, at14_34093, sc_34090), near13_34150, Value(1.0), f4157(a2_34158, z0_34148, S03_34099), f4157(b_34159, z0_34148, S03_34099), f4157(b_34159, m3_34160, S03_34099), f4157(a2_34158, m3_34160, S03_34099), mid6_34162}; invoke(t67086, NM(1606), SITE(41617), t67087, uint32_t(11)); }); });
(void)({ const Value t67088 = L3_34091; ({ const Value t67089[] = {f4158(a2_34158, m3_34160, at14_34093, sc_34090), f4158(b_34159, m3_34160, at14_34093, sc_34090), f4158(b_34159, z1_34149, at14_34093, sc_34090), f4158(a2_34158, z1_34149, at14_34093, sc_34090), mid6_34162, Value(1.0), f4157(a2_34158, m3_34160, S03_34099), f4157(b_34159, m3_34160, S03_34099), f4157(b_34159, z1_34149, S03_34099), f4157(a2_34158, z1_34149, S03_34099), far6_34151}; invoke(t67088, NM(1606), SITE(41618), t67089, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_34105 = ({ const Value t67090 = sc_34090; ({ const Value t67091[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t67090, NM(253), SITE(41619), t67091, uint32_t(1)); }); });
if (truthy(fine_34095)) {
{
for (Keys t67092(G.POOLS2_3385); t67092.next();) { Value k_34196 = t67092.now();
if (f4153(k_34196, S03_34099, S110_34100, w_34097)) {
for (Walk t67093(listed({Value((-1.0)), Value(1.0)})); t67093.next();) { Value side7_34197 = t67093.now();
for (Keys t67094(element(G.POOLS2_3385, k_34196)); t67094.next();) { Value key7_34198 = t67094.now();
{
double z_34199 = num(key7_34198); Value G15_34200 = element(element(G.POOLS2_3385, k_34196), z_34199); Value n3_34201 = ({ const Value t67095[] = {Value(z_34199)}; call(G.rowOf2_3048, undefined, t67095, uint32_t(1)); }); bool swamp2_34202 = equal(k_34196, TX(2045));
{ double i_34203 = (std::floor((num(S03_34099) / num(G15_34200))) - 1.0);
for (; less(Value((i_34203 * num(G15_34200))), S110_34100, 0); (i_34203 = (i_34203 + 1.0))) {
{
double j_34204 = ({ double t67097 = i_34203; (t67097 + (less(side7_34197, Value(0.0), 1) ? G.OTHER2_3387 : 0.0)); });
if (less(f4164(0.0, sd_34098, swamp2_34202, n3_34201, j_34204), Value((swamp2_34202 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_34206 = (num(({ double t67098 = i_34203; add(Value(t67098), f4164(1.0, sd_34098, swamp2_34202, n3_34201, j_34204)); })) * num(G15_34200));
if ((((less(Value(X_34206), S03_34099, 0) || less(Value(X_34206), S110_34100, 3)) || less(f4151(Value(X_34206), k_34196, w_34097), Value((swamp2_34202 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t67099[] = {Value(X_34206), Value(30.0)}; call(free4_34096, undefined, t67099, uint32_t(2)); })))) {
continue;
}
double wide4_34207 = (num(G15_34200) * (swamp2_34202 ? (0.4 + (0.4 * num(f4164(2.0, sd_34098, swamp2_34202, n3_34201, j_34204)))) : (0.22 + (0.3 * num(f4164(2.0, sd_34098, swamp2_34202, n3_34201, j_34204)))))); double v_34208 = (z_34199 * (swamp2_34202 ? (0.97 - (0.14 * num(f4164(3.0, sd_34098, swamp2_34202, n3_34201, j_34204)))) : (0.9 - (0.1 * num(f4164(3.0, sd_34098, swamp2_34202, n3_34201, j_34204)))))); Value s2_34209 = f4154(X_34206, Value(v_34208), side7_34197, sc_34090, out9_34094);
if ((({ double t67101 = std::fabs(num(({ const Value t67100[] = {get(s2_34209, NM(584), SITE(41620)), Value((num(side7_34197) * num(get(s2_34209, NM(94), SITE(41621)))))}; call(G.bow2_3029, undefined, t67100, uint32_t(2)); }))); (t67101 < (num(get(s2_34209, NM(94), SITE(41622))) * 0.7)); }) || less(get(s2_34209, NM(167), SITE(41623)), Value(1.5), 0))) {
continue;
}
(void)f4160(X_34206, v_34208, side7_34197, wide4_34207, Jmin((z_34199 * 0.085), (wide4_34207 * 0.7)), (swamp2_34202 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_34105, L3_34091, sc_34090, out9_34094);
}
} }
}
}
}
}
}
}
}
if (f4153(TX(2031), S03_34099, S110_34100, w_34097)) {
for (Walk t67102(listed({Value((-1.0)), Value(1.0)})); t67102.next();) { Value side7_34211 = t67102.now();
for (Keys t67103(G.DOME2_3386); t67103.next();) { Value key7_34212 = t67103.now();
{
double z_34213 = num(key7_34212); Value G15_34214 = element(G.DOME2_3386, z_34213); Value n3_34215 = ({ const Value t67104[] = {Value(z_34213)}; call(G.rowOf2_3048, undefined, t67104, uint32_t(1)); });
{ double i_34216 = (std::floor((num(S03_34099) / num(G15_34214))) - 1.0);
for (; less(Value((i_34216 * num(G15_34214))), S110_34100, 0); (i_34216 = (i_34216 + 1.0))) {
{
double j_34217 = ({ double t67106 = i_34216; (t67106 + (less(side7_34211, Value(0.0), 1) ? G.OTHER2_3387 : 0.0)); });
if (less(f4165(0.0, sd_34098, n3_34215, j_34217), Value(0.52), 1)) {
continue;
}
double X_34219 = (num(({ double t67107 = i_34216; add(Value(t67107), f4165(1.0, sd_34098, n3_34215, j_34217)); })) * num(G15_34214));
if (((less(Value(X_34219), S03_34099, 0) || less(Value(X_34219), S110_34100, 3)) || less(f4151(Value(X_34219), TX(2031), w_34097), Value(0.5), 0))) {
continue;
}
Value s2_34220 = f4154(X_34219, Value(z_34213), side7_34211, sc_34090, out9_34094);
if (({ double t67109 = std::fabs(num(({ const Value t67108[] = {get(s2_34220, NM(584), SITE(41624)), Value((num(side7_34211) * num(get(s2_34220, NM(94), SITE(41625)))))}; call(G.bow2_3029, undefined, t67108, uint32_t(2)); }))); (t67109 < (num(get(s2_34220, NM(94), SITE(41626))) * 0.7)); })) {
continue;
}
(void)({ double t67110 = (num(G15_34214) * (0.16 + (0.26 * num(f4165(2.0, sd_34098, n3_34215, j_34217))))); double t67111 = ((z_34213 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4165(3.0, sd_34098, n3_34215, j_34217))))); f4146(X_34219, z_34213, side7_34211, t67110, t67111, add(Value((j_34217 * 7.0)), n3_34215), sc_34090, L3_34091, out9_34094); });
}
} }
}
}
}
}
if (truthy(({ const Value t67112 = fine_34095; !truthy(t67112) ? t67112 : Value(f4153(TX(2048), S03_34099, S110_34100, w_34097)); }))) {
for (Walk t67113(listed({Value((-1.0)), Value(1.0)})); t67113.next();) { Value side7_34222 = t67113.now();
for (Walk t67114(listed({Value(68.0), Value(150.0)})); t67114.next();) { Value z_34223 = t67114.now();
{
Value n3_34224 = ({ const Value t67115[] = {z_34223}; call(G.rowOf2_3048, undefined, t67115, uint32_t(1)); }); double D9_34225 = 5.0;
{ double X_34229 = (std::ceil((num(S03_34099) / D9_34225)) * D9_34225);
for (; less(Value(X_34229), S110_34100, 0); (void)(X_34229 = (X_34229 + D9_34225))) {
{
double q2_34230 = f4166(X_34229, side7_34222, sd_34098, n3_34224, free4_34096, sc_34090, z_34223, w_34097);
if (!truthy(q2_34230)) {
continue;
}
Value col_34231 = ({ const Value t67117 = sc_34090; ({ const Value t67118[] = {((q2_34230 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t67117, NM(253), SITE(41627), t67118, uint32_t(2)); }); }); Value a2_34232 = f4154(X_34229, z_34223, side7_34222, sc_34090, out9_34094); Value post2_34233 = ({ Obj* t67119 = object(2); copyInto(t67119, get(a2_34232, NM(584), SITE(41628))); t67119->put(NM(186), get(a2_34232, NM(167), SITE(41629))); Value{t67119}; });
(void)({ const Value t67120 = sc_34090; ({ const Value t67121[] = {L3_34091, post2_34233, at14_34093, Value((num(side7_34222) * num(get(a2_34232, NM(94), SITE(41630))))), Value(0.16), Value(1.5), Value(0.16), col_34231}; invoke(t67120, NM(863), SITE(41631), t67121, uint32_t(8)); }); });
if (!(f4166((X_34229 + D9_34225), side7_34222, sd_34098, n3_34224, free4_34096, sc_34090, z_34223, w_34097) == q2_34230)) {
continue;
}
Value b_34234 = f4154((X_34229 + D9_34225), z_34223, side7_34222, sc_34090, out9_34094);
for (Walk t67122((less(z_34223, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t67122.next();) { Value h4_34235 = t67122.now();
(void)({ const Value t67123 = L3_34091; ({ const Value t67124[] = {({ const Value t67125 = a2_34232; ({ const Value t67126[] = {Value((num(add(get(a2_34232, NM(167), SITE(41632)), h4_34235)) - 0.08))}; invoke(t67125, NM(599), SITE(41633), t67126, uint32_t(1)); }); }), ({ const Value t67127 = b_34234; ({ const Value t67128[] = {Value((num(add(get(b_34234, NM(167), SITE(41634)), h4_34235)) - 0.08))}; invoke(t67127, NM(599), SITE(41635), t67128, uint32_t(1)); }); }), ({ const Value t67129 = b_34234; ({ const Value t67130[] = {add(add(get(b_34234, NM(167), SITE(41636)), h4_34235), Value(0.08))}; invoke(t67129, NM(599), SITE(41637), t67130, uint32_t(1)); }); }), ({ const Value t67131 = a2_34232; ({ const Value t67132[] = {add(add(get(a2_34232, NM(167), SITE(41638)), h4_34235), Value(0.08))}; invoke(t67131, NM(599), SITE(41639), t67132, uint32_t(1)); }); }), ({ const Value t67133 = col_34231; ({ const Value t67134[] = {Value(function(w4167, "", 1, {}, 2))}; invoke(t67133, NM(41), SITE(41640), t67134, uint32_t(1)); }); }), Value(3.0)}; invoke(t67123, NM(1606), SITE(41641), t67124, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// weld 108407
Value w4184(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34295 = c[0]; const Value t67285 = c[1]; needObject(t67285); Value own8_34296 = get(t67285, NM(74), SITE(41713)); Value S37_34297 = get(t67285, NM(575), SITE(41714)); Value high4_34298 = get(t67285, NM(407), SITE(41715)); Value A3_34299 = get(t67285, NM(91), SITE(41716)); Value ends4_34300 = get(t67285, NM(483), SITE(41717)); Value len_34301 = get(t67285, NM(11), SITE(41718)); Value base9_34302 = get(t67285, NM(67), SITE(41719)); Value belt2_34303 = get(t67285, NM(636), SITE(41720)); Value body3_34304 = get(t67285, NM(32), SITE(41721)); Value trim_34305 = get(t67285, NM(1038), SITE(41722)); Value two6_34306 = get(t67285, NM(477), SITE(41723)); Value edge5_34307 = get(t67285, NM(172), SITE(41724)); Value first3_34308 = get(t67285, NM(436), SITE(41725)); Value last3_34309 = get(t67285, NM(1253), SITE(41726)); Value pipe6_34310 = get(t67285, NM(722), SITE(41727)); Value cuts2_34311 = get(t67285, NM(1340), SITE(41728)); Value joints_34312 = get(t67285, NM(1758), SITE(41729)); 
Value im_34313 = ({ const Value t67286 = c2_34295; ({ const Value t67287[] = {Value(0.0), Value(0.0), S37_34297, high4_34298}; invoke(t67286, NM(1022), SITE(41730), t67287, uint32_t(4)); }); }); Value D9_34314 = get(im_34313, NM(607), SITE(41731)); Value body__34319 = f4188(body3_34304); Value trim__34320 = ({ const Value t67288 = trim_34305; !truthy(t67288) ? t67288 : f4188(trim_34305); });



for (Walk t67289(cuts2_34311); t67289.next();) { const Value t67290 = listOf(t67289.now()); Value z0_34378 = element(t67290, 0.0); Value z1_34379 = element(t67290, 1.0); Value y02_34380 = element(t67290, 2.0); Value y12_34381 = element(t67290, 3.0);
{
Value a2_34383 = f4198(z0_34378, (-1.0), y02_34380, y12_34381, trim__34320, two6_34306, body__34319, D9_34314, A3_34299, high4_34298, S37_34297); Value b_34384 = f4198(z1_34379, 1.0, y02_34380, y12_34381, trim__34320, two6_34306, body__34319, D9_34314, A3_34299, high4_34298, S37_34297);
if ((!truthy(a2_34383) && !truthy(b_34384))) {
continue;
}
{ double Y_34394 = std::ceil(f4187(y12_34381, A3_34299));
for (; ({ double t67292 = Y_34394; (t67292 < f4187(y02_34380, A3_34299)); }); (Y_34394 = (Y_34394 + 1.0))) {
{
Value n3_34395 = ({ const Value t67293[] = {Value(Jround(((({ double t67295 = ({ Value t67294 = get(A3_34299, NM(33), SITE(41732)); (num(t67294) - Y_34394); }); (t67295 / num(get(A3_34299, NM(117), SITE(41733)))); }) - num(y02_34380)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_34381) - num(y02_34380)) * 2.0)) - 1.0))}; call(G.clamp_25, undefined, t67293, uint32_t(3)); }); double X02_34396 = Jround(num(f4186(z0_34378, A3_34299))); double X12_34397 = Jround(num(f4186(z1_34379, A3_34299)));
{ double X_34398 = X02_34396;
for (; (X_34398 <= X12_34397); (X_34398 = (X_34398 + 1.0))) {
{
double i_34399 = (({ double t67297 = (Y_34394 * num(S37_34297)); (t67297 + X_34398); }) * 4.0); double u_34400 = ((X_34398 - X02_34396) / (X12_34397 - X02_34396));
if (less(element(D9_34314, (i_34399 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_34401 = 0.0;
for (; (e_34401 < 3.0); (e_34401 = (e_34401 + 1.0))) {
(void)({ double t67305 = (i_34399 + e_34401); ({ const Value t67304 = ({ const Value t67299[] = {element(({ Value t67301 = ({ const Value t67300 = a2_34383; truthy(t67300) ? t67300 : b_34384; }); element(t67301, e_34401); }), n3_34395), element(({ Value t67303 = ({ const Value t67302 = b_34384; truthy(t67302) ? t67302 : a2_34383; }); element(t67303, e_34401); }), n3_34395), Value(u_34400)}; call(G.mix_26, undefined, t67299, uint32_t(3)); }); put(D9_34314, Value(t67305), t67304); t67304; }); });
} }
(void)({ const double t67306 = 255.0; put(D9_34314, Value((i_34399 + 3.0)), Value(t67306)); t67306; });
}
} }
}
} }
}
}
{ Value y_34402 = base9_34302;
for (; ({ Value t67309 = y_34402; less(t67309, add(belt2_34303, Value((truthy(own8_34296) ? 60.0 : 0.0))), 0); }); (void)(y_34402 = ({ Value t67307 = y_34402; add(t67307, Value((1.0 / num(get(A3_34299, NM(117), SITE(41734)))))); }))) {
{
Value a2_34403 = ({ const Value t67310[] = {y_34402}; call(first3_34308, undefined, t67310, uint32_t(1)); }); Value b_34404 = ({ const Value t67311[] = {y_34402}; call(last3_34309, undefined, t67311, uint32_t(1)); });
if (equal(a2_34403, null)) {
continue;
}
Value z0_34405 = (({ Value t67313 = y_34402; less(t67313, element(pipe6_34310, 1.0), 0); }) ? Value(({ Value t67312 = add(a2_34403, Value(2.0)); Jmax(num(t67312), num(add(element(pipe6_34310, 0.0), Value(1.0)))); })) : add(a2_34403, Value(2.0)));
(void)({ Value t67315 = y_34402; f4191((-1.0), z0_34405, t67315, ({ Value t67314 = f4186(z0_34405, A3_34299); f4185(t67314, f4187(y_34402, A3_34299), high4_34298, S37_34297); }), D9_34314, high4_34298, S37_34297, A3_34299); });
(void)({ double t67317 = (num(b_34404) - 2.0); Value t67318 = add(len_34301, Value(1.0)); Value t67319 = y_34402; f4191(t67317, t67318, t67319, ({ Value t67316 = f4186(Value((num(b_34404) - 2.0)), A3_34299); f4185(t67316, f4187(y_34402, A3_34299), high4_34298, S37_34297); }), D9_34314, high4_34298, S37_34297, A3_34299); });
}
} }
Value one8_34326 = listed({Value(0.0)});
for (Walk t67320(ends4_34300); t67320.next();) { Value q2_34419 = t67320.now();
{
double N8_34420 = std::floor((num(get(edge5_34307, NM(407), SITE(41735))) - num(base9_34302))); Value l_34421 = Value(array());
{ double n3_34430 = 0.0;
for (; (n3_34430 < N8_34420); (n3_34430 = (n3_34430 + 1.0))) {
{
Value y_34431 = add(add(base9_34302, Value(n3_34430)), Value(0.5)); Value z_34432 = ({ const Value t67322 = q2_34419; ({ const Value t67323[] = {y_34431}; invoke(t67322, NM(464), SITE(41736), t67323, uint32_t(1)); }); }); Value x_34433 = ({ const Value t67324 = q2_34419; ({ const Value t67325[] = {y_34431}; invoke(t67324, NM(271), SITE(41737), t67325, uint32_t(1)); }); }); Value p_34434 = f4189(y_34431, trim__34320, two6_34306, body__34319); Value r_34435 = Value(array()); Value s2_34436 = Value(array());
{ double d2_34439 = 1.0;
for (; (d2_34439 < 6.0); (void)(d2_34439 = (d2_34439 + 0.5))) {
{
(void)({ const Value t67327 = r_34435; ({ const Value t67328[] = {Value(({ Value t67332 = ({ Value t67330 = element(get(q2_34419, NM(0), SITE(41738)), 0.0); add(t67330, Value(({ double t67329 = (num(x_34433) - d2_34439); (t67329 * num(get(q2_34419, NM(117), SITE(41739)))); }))); }); f4185(t67332, ({ Value t67331 = get(q2_34419, NM(33), SITE(41740)); (num(t67331) - (num(y_34431) * num(get(q2_34419, NM(117), SITE(41741))))); }), high4_34298, S37_34297); }))}; invoke(t67327, NM(5), SITE(41742), t67328, uint32_t(1)); }); });
(void)({ const Value t67333 = s2_34436; ({ const Value t67334[] = {Value(({ Value t67336 = f4186(add(z_34432, Value(({ Value t67335 = get(q2_34419, NM(96), SITE(41743)); (num(t67335) * d2_34439); }))), A3_34299); f4185(t67336, f4187(y_34431, A3_34299), high4_34298, S37_34297); }))}; invoke(t67333, NM(5), SITE(41744), t67334, uint32_t(1)); }); });
}
} }
Value a2_34437 = f4192(r_34435, p_34434, undefined, D9_34314); Value b_34438 = f4192(s2_34436, p_34434, undefined, D9_34314);
(void)({ const Value t67337 = l_34421; ({ const Value t67338[] = {(truthy(({ const Value t67341 = a2_34437; !truthy(t67341) ? t67341 : b_34438; })) ? ({ const Value t67339 = a2_34437; ({ const Value t67340[] = {Value(function(w4203, "", 2, {b_34438}, 2))}; invoke(t67339, NM(41), SITE(41745), t67340, uint32_t(1)); }); }) : null)}; invoke(t67337, NM(5), SITE(41746), t67338, uint32_t(1)); }); });
}
} }
Value d_34422 = f4193(l_34421, 4.0);
if (!truthy(d_34422)) {
continue;
}
double near13_34423 = 20.0; double far6_34424 = 30.0; Value W22_34425 = ({ const Value t67342[] = {Value(257.0)}; construct(global(NM(403), SITE(41747)), t67342, uint32_t(1)); });
{ double i_34443 = 0.0;
for (; (i_34443 < 257.0); (i_34443 = (i_34443 + 1.0))) {
(void)({ double t67346 = i_34443; ({ const double t67345 = (0.5 * num(({ const Value t67344[] = {Value((i_34443 / 256.0))}; call(G.soft8_3438, undefined, t67344, uint32_t(1)); }))); put(W22_34425, Value(t67346), Value(t67345)); t67345; }); });
} }
Value more7_34428 = ({ const Value t67347 = get(q2_34419, NM(0), SITE(41748)); ({ const Value t67348[] = {Value(function(w4206, "", 1, {q2_34419}, 2))}; invoke(t67347, NM(41), SITE(41749), t67348, uint32_t(1)); }); });
{ double Y_34446 = std::ceil(({ Value t67351 = get(q2_34419, NM(33), SITE(41750)); (num(t67351) - ({ Value t67350 = add(base9_34302, Value(N8_34420)); (num(t67350) * num(get(q2_34419, NM(117), SITE(41751)))); })); }));
for (; ({ double t67353 = Y_34446; (t67353 < ({ Value t67352 = get(q2_34419, NM(33), SITE(41752)); (num(t67352) - (num(base9_34302) * num(get(q2_34419, NM(117), SITE(41753))))); })); }); (Y_34446 = (Y_34446 + 1.0))) {
{
double y_34447 = ({ double t67355 = ({ Value t67354 = get(q2_34419, NM(33), SITE(41754)); (num(t67354) - Y_34446); }); (t67355 / num(get(q2_34419, NM(117), SITE(41755)))); }); Value n3_34448 = ({ const Value t67356[] = {Value(std::floor((y_34447 - num(base9_34302)))), Value(0.0), Value((N8_34420 - 1.0))}; call(G.clamp_25, undefined, t67356, uint32_t(3)); });
if (!f4204(n3_34448, d_34422)) {
continue;
}
Value x_34449 = ({ const Value t67357 = q2_34419; ({ const Value t67358[] = {Value(y_34447)}; invoke(t67357, NM(271), SITE(41756), t67358, uint32_t(1)); }); }); Value p_34450 = f4189(Value(y_34447), trim__34320, two6_34306, body__34319); double a2_34451 = Jmax(0.0, ({ double t67359 = (num(x_34449) - near13_34423); (t67359 * num(get(q2_34419, NM(117), SITE(41757)))); })); double b_34452 = ({ Value t67360 = add(x_34449, Value(4.0)); (num(t67360) * num(get(q2_34419, NM(117), SITE(41758)))); });
for (Walk t67361(listed({Value(1.0), Value((-1.0))})); t67361.next();) { Value s2_34453 = t67361.now();
{ double v_34454 = std::floor(a2_34451);
for (; (v_34454 < b_34452); (v_34454 = (v_34454 + 1.0))) {
{
double X_34455 = Jround(num(({ Value t67363 = element(get(q2_34419, NM(0), SITE(41759)), 0.0); add(t67363, Value((num(s2_34453) * v_34454))); })));
if (({ double t67364 = std::fabs((X_34455 - num(element(get(q2_34419, NM(0), SITE(41760)), 0.0)))); (t67364 >= (num(get(q2_34419, NM(321), SITE(41761))) - 1.0)); })) {
break;
}
(void)({ double t67366 = (((Y_34446 * num(S37_34297)) + X_34455) * 4.0); Value t67367 = f4205(((num(x_34449) - ({ double t67365 = v_34454; (t67365 / num(get(q2_34419, NM(117), SITE(41762)))); })) / near13_34423), W22_34425); f4202(t67366, t67367, d_34422, n3_34448, p_34450, more7_34428, (less(Value(y_34447), add(belt2_34303, Value(3.0)), 1) ? 0.5 : 0.16), one8_34326, D9_34314); });
}
} }
}
}
} }
Value neg_34429 = ({ const Value t67368 = d_34422; ({ const Value t67369[] = {Value(function(w4207, "", 1, {}, 2))}; invoke(t67368, NM(41), SITE(41763), t67369, uint32_t(1)); }); });
{ double Y_34458 = std::ceil(f4187(add(base9_34302, Value(N8_34420)), A3_34299));
for (; ({ double t67371 = Y_34458; (t67371 < f4187(base9_34302, A3_34299)); }); (Y_34458 = (Y_34458 + 1.0))) {
{
double y_34459 = ({ double t67373 = ({ Value t67372 = get(A3_34299, NM(33), SITE(41764)); (num(t67372) - Y_34458); }); (t67373 / num(get(A3_34299, NM(117), SITE(41765)))); }); Value n3_34460 = ({ const Value t67374[] = {Value(std::floor((y_34459 - num(base9_34302)))), Value(0.0), Value((N8_34420 - 1.0))}; call(G.clamp_25, undefined, t67374, uint32_t(3)); });
if (!f4204(n3_34460, d_34422)) {
continue;
}
Value z_34461 = ({ const Value t67375 = q2_34419; ({ const Value t67376[] = {Value(y_34459)}; invoke(t67375, NM(464), SITE(41766), t67376, uint32_t(1)); }); }); Value p_34462 = f4189(Value(y_34459), trim__34320, two6_34306, body__34319); Value a2_34463 = f4186(Value((less(get(q2_34419, NM(96), SITE(41767)), Value(0.0), 1) ? (num(z_34461) - 4.0) : (num(z_34461) - far6_34424))), A3_34299); Value b_34464 = f4186((less(get(q2_34419, NM(96), SITE(41768)), Value(0.0), 1) ? add(z_34461, Value(far6_34424)) : add(z_34461, Value(4.0))), A3_34299);
{ double X_34465 = Jmax(0.0, std::floor(num(a2_34463)));
for (; (X_34465 < Jmin(num(S37_34297), num(b_34464))); (X_34465 = (X_34465 + 1.0))) {
(void)({ double t67382 = (({ double t67378 = (Y_34458 * num(S37_34297)); (t67378 + X_34465); }) * 4.0); Value t67383 = f4205((({ double t67381 = (({ double t67380 = ({ double t67379 = X_34465; (t67379 - num(get(A3_34299, NM(0), SITE(41769)))); }); (t67380 / num(get(A3_34299, NM(117), SITE(41770)))); }) - num(z_34461)); (t67381 * num(get(q2_34419, NM(96), SITE(41771)))); }) / far6_34424), W22_34425); f4202(t67382, t67383, neg_34429, n3_34460, p_34462, one8_34326, (less(Value(y_34459), add(belt2_34303, Value(3.0)), 1) ? 0.5 : 0.16), one8_34326, D9_34314); });
} }
}
} }
}
}
{
double N8_34466 = std::floor(num(len_34301)); Value l_34467 = Value(array()); Value h4_34468 = Value(array());
{ double n3_34471 = 0.0;
for (; (n3_34471 < N8_34466); (n3_34471 = (n3_34471 + 1.0))) {
{
Value y_34472 = ({ const Value t67385[] = {Value((n3_34471 + 0.5))}; call(edge5_34307, undefined, t67385, uint32_t(1)); });
(void)({ const Value t67386 = h4_34468; ({ const Value t67387[] = {y_34472}; invoke(t67386, NM(5), SITE(41772), t67387, uint32_t(1)); }); });
if (equal(y_34472, null)) {
{
(void)({ const Value t67388 = l_34467; ({ const Value t67389[] = {null}; invoke(t67388, NM(5), SITE(41773), t67389, uint32_t(1)); }); });
continue;
}
}
Value s2_34473 = Value(array());
{ double d2_34475 = 0.5;
for (; (d2_34475 < 5.0); (void)(d2_34475 = (d2_34475 + 0.5))) {
(void)({ const Value t67391 = s2_34473; ({ const Value t67392[] = {Value(({ Value t67393 = f4186(Value((n3_34471 + 0.5)), A3_34299); f4185(t67393, f4187(Value((num(y_34472) - d2_34475)), A3_34299), high4_34298, S37_34297); }))}; invoke(t67391, NM(5), SITE(41774), t67392, uint32_t(1)); }); });
} }
Value m3_34474 = f4192(s2_34473, f4189(y_34472, trim__34320, two6_34306, body__34319), undefined, D9_34314);
(void)({ const Value t67394 = l_34467; ({ const Value t67395[] = {({ const Value t67398 = m3_34474; !truthy(t67398) ? t67398 : ({ const Value t67396 = m3_34474; ({ const Value t67397[] = {Value(function(w4209, "", 2, {y_34472, trim__34320, two6_34306, body__34319}, 2))}; invoke(t67396, NM(41), SITE(41775), t67397, uint32_t(1)); }); }); })}; invoke(t67394, NM(5), SITE(41776), t67395, uint32_t(1)); }); });
}
} }
Value d_34469 = f4193(l_34467, 5.0); Value on13_34470 = ({ const Value t67399[] = {({ const Value t67400 = h4_34468; ({ const Value t67401[] = {Value(function(w4210, "", 1, {}, 2))}; invoke(t67400, NM(41), SITE(41777), t67401, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3439, undefined, t67399, uint32_t(2)); });
if (truthy(d_34469)) {
{ double X_34479 = Jmax(0.0, std::ceil(num(f4186(Value(0.0), A3_34299))));
for (; ({ double t67403 = X_34479; (t67403 < Jmin(num(S37_34297), num(f4186(Value(N8_34466), A3_34299)))); }); (X_34479 = (X_34479 + 1.0))) {
{
Value n3_34480 = ({ const Value t67404[] = {Value(std::floor(({ double t67406 = ({ double t67405 = X_34479; (t67405 - num(get(A3_34299, NM(0), SITE(41778)))); }); (t67406 / num(get(A3_34299, NM(117), SITE(41779)))); }))), Value(0.0), Value((N8_34466 - 1.0))}; call(G.clamp_25, undefined, t67404, uint32_t(3)); }); Value y_34481 = element(h4_34468, n3_34480);
if (equal(y_34481, null)) {
continue;
}
Value p_34482 = f4189(y_34481, trim__34320, two6_34306, body__34319); Value w_34483 = ({ const Value t67407[] = {Value(((num(element(on13_34470, n3_34480)) * 2.0) - 1.0))}; call(G.clamp_25, undefined, t67407, uint32_t(1)); });
{ double Y_34484 = std::floor(f4187(add(y_34481, Value(4.0)), A3_34299));
for (; ({ double t67409 = Y_34484; (t67409 < f4187(Value((num(y_34481) - 11.0)), A3_34299)); }); (Y_34484 = (Y_34484 + 1.0))) {
(void)({ double t67414 = (({ double t67410 = (Y_34484 * num(S37_34297)); (t67410 + X_34479); }) * 4.0); f4202(t67414, Value((num(w_34483) * num(({ const Value t67411[] = {Value(((num(y_34481) - ({ double t67413 = ({ Value t67412 = get(A3_34299, NM(33), SITE(41780)); (num(t67412) - Y_34484); }); (t67413 / num(get(A3_34299, NM(117), SITE(41781)))); })) / 11.0))}; call(G.soft8_3438, undefined, t67411, uint32_t(1)); })))), d_34469, n3_34480, p_34482, undefined, MISSING, one8_34326, D9_34314); });
} }
}
} }
}
}
if (truthy(({ const Value t67415 = own8_34296; !truthy(t67415) ? t67415 : Value(less(element(f4189(add(belt2_34303, Value(9.0)), trim__34320, two6_34306, body__34319), 4.0), Value(90.0), 1)); }))) {
{
Value q2_34485 = element(ends4_34300, 0.0); Value more7_34486 = ({ const Value t67416 = get(q2_34485, NM(0), SITE(41782)); ({ const Value t67417[] = {Value(function(w4211, "", 1, {q2_34485}, 2))}; invoke(t67416, NM(41), SITE(41783), t67417, uint32_t(1)); }); }); double half5_34487 = ({ double t67421 = (num(get(q2_34485, NM(321), SITE(41784))) - 2.0); Jmin(t67421, ({ Value t67420 = ({ const Value t67418 = q2_34485; ({ const Value t67419[] = {belt2_34303}; invoke(t67418, NM(271), SITE(41785), t67419, uint32_t(1)); }); }); (num(t67420) * num(get(q2_34485, NM(117), SITE(41786)))); })); });
{ double Y_34489 = std::floor(({ Value t67424 = get(q2_34485, NM(33), SITE(41787)); (num(t67424) - ({ Value t67423 = add(get(edge5_34307, NM(407), SITE(41788)), Value(16.0)); (num(t67423) * num(get(q2_34485, NM(117), SITE(41789)))); })); }));
for (; ({ double t67427 = Y_34489; (t67427 < ({ Value t67426 = get(q2_34485, NM(33), SITE(41790)); (num(t67426) - ({ Value t67425 = add(belt2_34303, Value(1.0)); (num(t67425) * num(get(q2_34485, NM(117), SITE(41791)))); })); })); }); (Y_34489 = (Y_34489 + 1.0))) {
{
double y_34490 = ({ double t67429 = ({ Value t67428 = get(q2_34485, NM(33), SITE(41792)); (num(t67428) - Y_34489); }); (t67429 / num(get(q2_34485, NM(117), SITE(41793)))); }); Value p_34491 = f4189(Value(y_34490), trim__34320, two6_34306, body__34319); double w_34492 = (0.9 * num(({ const Value t67430[] = {Value((((y_34490 - num(belt2_34303)) - 1.0) / 9.0))}; call(G.clamp_25, undefined, t67430, uint32_t(1)); })));
{ double X_34493 = std::ceil((-half5_34487));
for (; (X_34493 < half5_34487); (X_34493 = (X_34493 + 1.0))) {
{
double i_34494 = (({ double t67433 = (Y_34489 * num(S37_34297)); (t67433 + Jround(num(({ Value t67432 = element(get(q2_34485, NM(0), SITE(41794)), 0.0); add(t67432, Value(X_34493)); })))); }) * 4.0); double k_34495 = (f4190(Value(i_34494), p_34491, Value(0.6), D9_34314) * w_34492);
if ((k_34495 > 0.01)) {
{ double e_34496 = 0.0;
for (; (e_34496 < 3.0); (e_34496 = (e_34496 + 1.0))) {
{
double d_34497 = (({ Value t67435 = element(p_34491, e_34496); (num(t67435) - num(element(D9_34314, (i_34494 + e_34496)))); }) * k_34495);
for (Walk t67436(more7_34486); t67436.next();) { Value o_34498 = t67436.now();
(void)({ const Value t67437 = D9_34314; const Value t67438 = ({ Value t67441 = add(Value(i_34494), o_34498); add(t67441, Value(e_34496)); }); const Value t67439 = element(t67437, t67438); const Value t67440 = add(t67439, Value(d_34497)); put(t67437, t67438, t67440); t67440; });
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
Value q2_34499 = element(ends4_34300, 0.0); double half5_34500 = std::floor(num(add(({ const Value t67442 = q2_34499; ({ const Value t67443[] = {belt2_34303}; invoke(t67442, NM(271), SITE(41795), t67443, uint32_t(1)); }); }), Value(4.0)))); Value more7_34501 = ({ const Value t67444 = get(q2_34499, NM(0), SITE(41796)); ({ const Value t67445[] = {Value(function(w4212, "", 1, {q2_34499}, 2))}; invoke(t67444, NM(41), SITE(41797), t67445, uint32_t(1)); }); });
for (Walk t67446(joints_34312); t67446.next();) { const Value t67447 = listOf(t67446.now()); Value y_34503 = element(t67447, 0.0); Value s2_34504 = element(t67447, 1.0);
{
Value p_34505 = f4189(y_34503, trim__34320, two6_34306, body__34319); Value l_34506 = Value(array());
{ double x_34508 = 0.0;
for (; (x_34508 < half5_34500); (x_34508 = (x_34508 + 1.0))) {
{
Value g_34509 = Value(array());
{ double d2_34511 = 0.6;
for (; (d2_34511 < 4.0); (void)(d2_34511 = (d2_34511 + 0.7))) {
(void)({ const Value t67450 = g_34509; ({ const Value t67451[] = {Value(({ Value t67456 = ({ Value t67453 = element(get(q2_34499, NM(0), SITE(41798)), 0.0); add(t67453, Value(({ double t67452 = (x_34508 + 0.5); (t67452 * num(get(q2_34499, NM(117), SITE(41799)))); }))); }); f4185(t67456, ({ Value t67455 = get(q2_34499, NM(33), SITE(41800)); (num(t67455) - ({ double t67454 = (num(y_34503) - (num(s2_34504) * d2_34511)); (t67454 * num(get(q2_34499, NM(117), SITE(41801)))); })); }), high4_34298, S37_34297); }))}; invoke(t67450, NM(5), SITE(41802), t67451, uint32_t(1)); }); });
} }
Value m3_34510 = f4192(g_34509, p_34505, Value(0.6), D9_34314);
(void)({ const Value t67457 = l_34506; ({ const Value t67458[] = {({ const Value t67461 = m3_34510; !truthy(t67461) ? t67461 : ({ const Value t67459 = m3_34510; ({ const Value t67460[] = {Value(function(w4213, "", 2, {p_34505}, 2))}; invoke(t67459, NM(41), SITE(41803), t67460, uint32_t(1)); }); }); })}; invoke(t67457, NM(5), SITE(41804), t67458, uint32_t(1)); }); });
}
} }
Value d_34507 = ({ const bool t67464 = less(lengthOf(({ const Value t67462 = l_34506; ({ const Value t67463[] = {Value(function(w4214, "", 1, {}, 2))}; invoke(t67462, NM(4), SITE(41805), t67463, uint32_t(1)); }); }), SITE(41806)), Value((half5_34500 * 0.15)), 1); !t67464 ? Value(t67464) : f4193(l_34506, 3.0); });
if (truthy(d_34507)) {
{ double Y_34515 = std::floor(({ Value t67467 = get(q2_34499, NM(33), SITE(41807)); (num(t67467) - ({ Value t67466 = add(y_34503, Value((less(s2_34504, Value(0.0), 1) ? 3.0 : 12.0))); (num(t67466) * num(get(q2_34499, NM(117), SITE(41808)))); })); }));
for (; ({ double t67470 = Y_34515; (t67470 < ({ Value t67469 = get(q2_34499, NM(33), SITE(41809)); (num(t67469) - ({ double t67468 = (num(y_34503) - (less(s2_34504, Value(0.0), 1) ? 12.0 : 3.0)); (t67468 * num(get(q2_34499, NM(117), SITE(41810)))); })); })); }); (Y_34515 = (Y_34515 + 1.0))) {
{
Value w_34516 = ({ const Value t67471[] = {Value((((num(y_34503) - ({ double t67473 = ({ Value t67472 = get(q2_34499, NM(33), SITE(41811)); (num(t67472) - Y_34515); }); (t67473 / num(get(q2_34499, NM(117), SITE(41812)))); })) * num(s2_34504)) / 12.0))}; call(G.soft8_3438, undefined, t67471, uint32_t(1)); });
{ double X_34517 = std::ceil(((-half5_34500) * num(get(q2_34499, NM(117), SITE(41813)))));
for (; ({ double t67475 = X_34517; (t67475 < (half5_34500 * num(get(q2_34499, NM(117), SITE(41814))))); }); (X_34517 = (X_34517 + 1.0))) {
(void)({ double t67479 = (({ double t67477 = (Y_34515 * num(S37_34297)); (t67477 + Jround(num(({ Value t67476 = element(get(q2_34499, NM(0), SITE(41815)), 0.0); add(t67476, Value(X_34517)); })))); }) * 4.0); f4202(t67479, w_34516, d_34507, Value(Jmin((half5_34500 - 1.0), std::floor(({ double t67478 = std::fabs(X_34517); (t67478 / num(get(q2_34499, NM(117), SITE(41816)))); })))), p_34505, more7_34501, 0.6, one8_34326, D9_34314); });
} }
}
} }
}
}
}
}
(void)({ const Value t67480 = c2_34295; ({ const Value t67481[] = {im_34313, Value(0.0), Value(0.0)}; invoke(t67480, NM(608), SITE(41817), t67481, uint32_t(3)); }); });
return undefined;
}
// function 108561
Value w4212(const Call& c) { (void)c;   const Value q2_34499 = c.fn->held_()[0];  Value x_34502 = c[0]; 
return Value((Jround((num(x_34502) - num(element(get(q2_34499, NM(0), SITE(41839)), 0.0)))) * 4.0));
}
// rear 108680
Value w4245(const Call& c) { (void)c;   const Value box10_34599 = c.fn->held_()[0]; const Value glass3_34603 = c.fn->held_()[1]; const double h4_34597 = num(c.fn->held_()[2]); const double W8_34600 = num(c.fn->held_()[3]); const double low9_34604 = num(c.fn->held_()[4]); const Value sec7_34601 = c.fn->held_()[5];  Value P14_34610 = c[0]; 
(void)({ const Value t67680 = P14_34610; ({ const Value t67681[] = {f4240(undefined, sec7_34601)}; invoke(t67680, NM(166), SITE(41936), t67681, uint32_t(1)); }); });
if (!truthy(box10_34599)) {
{
(void)({ const Value t67682 = P14_34610; ({ const Value t67683[] = {glass3_34603, TX(1415)}; invoke(t67682, NM(166), SITE(41937), t67683, uint32_t(2)); }); });
}
} else {
(void)({ const Value t67684 = P14_34610; ({ const Value t67685[] = {glue({TX(2483), Value((h4_34597 - 6.0))}), Value(0.8), TX(2484), Value(0.7)}; invoke(t67684, NM(168), SITE(41938), t67685, uint32_t(4)); }); });
}
(void)({ const Value t67686 = P14_34610; ({ const Value t67687[] = {TX(23), glue({TX(1626), Value((W8_34600 * 0.72)), TX(25), Value((low9_34604 * 0.62)), TX(2485), Value((W8_34600 * 0.2)), TX(2486), Value((low9_34604 * 0.16)), TX(2485), Value(((-W8_34600) * 0.2)), TX(2482)})}; invoke(t67686, NM(225), SITE(41939), t67687, uint32_t(2)); }); });
(void)({ const Value t67688 = P14_34610; ({ const Value t67689[] = {glue({TX(1626), Value(((-W8_34600) * 0.9)), TX(25), Value((low9_34604 * 0.34)), TX(2485), Value((W8_34600 * 1.8)), TX(2486), Value((low9_34604 * 0.12)), TX(2485), Value(((-W8_34600) * 1.8)), TX(2482)}), TX(1407)}; invoke(t67688, NM(166), SITE(41940), t67689, uint32_t(2)); }); });
(void)({ const Value t67690 = P14_34610; ({ const Value t67691[] = {Value(0.0), Value((low9_34604 * 0.52)), Value(50.0), Value(11.0)}; invoke(t67690, NM(547), SITE(41941), t67691, uint32_t(4)); }); });
(void)({ const Value t67692 = P14_34610; ({ const Value t67693[] = {glue({TX(1626), Value(((-W8_34600) * 0.8)), TX(2487), Value((W8_34600 * 1.6)), TX(2488), Value(((-W8_34600) * 1.6)), TX(2482)}), TX(2489)}; invoke(t67692, NM(166), SITE(41942), t67693, uint32_t(2)); }); });
return undefined;
}
// top2 108783
Value f4256(double m4_34699, Value Ol_34633, Value len_34625) { Globals& G = *now_; 
return element(({ const Value t68393 = Ol_34633; ({ const Value t68394[] = {({ const Value t68395[] = {Value((num(len_34625) - m4_34699)), Value(1.0), Value((num(len_34625) - 1.0))}; call(G.clamp_25, undefined, t68395, uint32_t(3)); })}; invoke(t68393, NM(6), SITE(42335), t68394, uint32_t(1)); }); }), 0.0);
}
// function 109533
Value w4405(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35482 = c.fn->held_()[0]; const Value P14_35491 = c.fn->held_()[1]; const Value v_35495 = c.fn->held_()[2]; const double w_35485 = num(c.fn->held_()[3]);   
if (!equal(get(q2_35482, NM(1779), SITE(42630)), Value(0.0))) {
(void)({ const Value t69077[] = {P14_35491, Value((num(element(v_35495, 1.0)) * 0.5)), add(element(v_35495, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3462, undefined, t69077, uint32_t(4)); });
}
(void)({ double t69090 = ({ Value t69083 = ({ const Value t69078[] = {P14_35491, q2_35482}; call(G.drv_3463, undefined, t69078, uint32_t(2)); }); (num(t69083) * num(({ const Value t69082 = ({ Value t69080; t69080 = ({ const Value t69081 = get(q2_35482, NM(520), SITE(42631)); if (t69081.none()) goto L69079; element(t69081, 0.0); }); L69079: t69080; }); !t69082.none() ? t69082 : Value((w_35485 * 0.42)); }))); }); f4387(P14_35491, Value(t69090), ({ const Value t69089 = ({ Value t69085; t69085 = ({ const Value t69086 = get(q2_35482, NM(520), SITE(42632)); if (t69086.none()) goto L69084; element(t69086, 1.0); }); L69084: t69085; }); !t69089.none() ? t69089 : ({ Value t69088 = element(v_35495, 0.0); add(t69088, Value((({ Value t69087 = element(v_35495, 2.0); (num(t69087) - num(element(v_35495, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// function 126673
Value w4468(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35810 = c.fn->held_()[0]; const Value K_35813 = c.fn->held_()[1]; const Value more7_35815 = c.fn->held_()[2]; const Value names6_35814 = c.fn->held_()[3]; const Value two6_35817 = c.fn->held_()[4]; const Value body3_35816 = c.fn->held_()[5]; const Value gl_35809 = c.fn->held_()[6]; const Value out9_35811 = c.fn->held_()[7];  Value p_35830 = c[0]; Value n3_35831 = c[1]; 
Value side7_35832 = f4215(made(SHAPE(656), {get(q2_35810, NM(9), SITE(43119)), get(q2_35810, NM(530), SITE(43120)), get(q2_35810, NM(1070), SITE(43121)), get(q2_35810, NM(1760), SITE(43122)), (less(lengthOf(get(K_35813, NM(511), SITE(43123)), SITE(43124)), Value(1.0), 1) ? n3_35831 : ({ 0.0; undefined; })), more7_35815})); double h4_35833 = (num(get(p_35830, NM(407), SITE(43125))) * 100.0); Value E2_35834 = ({ const Value t70174 = ({ Value t70173 = G.KINDS7_3477; element(t70173, element(names6_35814, n3_35831)); }); truthy(t70174) ? t70174 : f4239(((h4_35833 > 220.0) ? 245.0 : 180.0), h4_35833, ((h4_35833 > 220.0) ? 200.0 : 95.0), Value((h4_35833 > 220.0))); });
(void)({ const Value t70179 = ({ const bool t70178 = !!truthy(get(side7_35832, NM(248), SITE(43126))); !t70178 ? Value(t70178) : ({ const Value t70175 = regex(TX(2567), ""); ({ const Value t70176[] = {({ const Value t70177 = element(names6_35814, n3_35831); truthy(t70177) ? t70177 : TX(26); })}; invoke(t70175, NM(196), SITE(43127), t70176, uint32_t(1)); }); }); }); set(side7_35832, NM(248), t70179, SITE(43128)); t70179; });
(void)({ Value t70182 = (truthy(({ const Value t70180 = n3_35831; !truthy(t70180) ? t70180 : two6_35817; })) ? two6_35817 : body3_35816); Value t70183 = (truthy(n3_35831) ? null : two6_35817); f4467(side7_35832, E2_35834, t70182, t70183, more7_35815, (num(({ Value t70181 = get(p_35830, NM(512), SITE(43129)); add(t70181, get(p_35830, NM(513), SITE(43130))); })) / 2.0), n3_35831, gl_35809, q2_35810, out9_35811); });
return undefined;
}
// h4 127495
Value f4484(double i_35896, Value w_35860, double e_35878, Box* f3_35876, Box* j_35880) { Globals& G = *now_; 
return ({ const Value t70252[] = {get(w_35860, NM(86), SITE(43172)), Value(((7850.0 + i_35896) + e_35878)), f3_35876->v, j_35880->v}; call(G.hash_29, undefined, t70252, uint32_t(4)); });
}
// rolled 133360
Value f4522(double x_36147, double t_36148) { Globals& G = *now_; 
double q2_36149 = ((t_36148 > 0.0) ? G.HEEL_4046 : G.BALL_4050); double C1_36150 = std::cos(t_36148); double S110_36151 = std::sin(t_36148);
(void)({ Value t70617 = G._f_4060; ({ const double t70616 = (((x_36147 + q2_36149) - (q2_36149 * C1_36150)) - (G.AN_4041 * S110_36151)); put(t70617, Value(0.0), Value(t70616)); t70616; }); });
(void)({ Value t70619 = G._f_4060; ({ const double t70618 = ((G.AN_4041 * C1_36150) - (q2_36149 * S110_36151)); put(t70619, Value(1.0), Value(t70618)); t70618; }); });
(void)({ const double t70620 = t_36148; put(G._f_4060, Value(2.0), Value(t70620)); t70620; });
return undefined;
}
// function 136543
Value w4549(const Call& c) { (void)c;     Value v_36415 = c[0]; 
return Value(((num(v_36415) * 0.98) + 6.0));
}
// print 141916
Value f4608(Value x_36684, Value X_36685, double y_36686, Value k_36687, Value d_36688, Value wet6_36689, Value col_36690) { if (missing(col_36690)) col_36690 = TX(2622); 
double h4_36691 = Jmax(1.05, (0.026 * num(k_36687)));
(void)({ const Value t71715 = x_36684; invoke(t71715, NM(54), SITE(43998), nullptr, uint32_t(0)); });
(void)({ const Value t71716 = x_36684; ({ const Value t71717[] = {X_36685, Value(y_36686)}; invoke(t71716, NM(165), SITE(43999), t71717, uint32_t(2)); }); });
(void)({ const Value t71718 = x_36684; ({ const Value t71719[] = {Value((num(d_36688) * num(k_36687))), Value(h4_36691)}; invoke(t71718, NM(137), SITE(44000), t71719, uint32_t(2)); }); });
(void)({ const Value t71720 = glue({TX(75), col_36690, TX(25), Value((0.88 * num(wet6_36689))), TX(76)}); set(x_36684, NM(49), t71720, SITE(44001)); t71720; });
(void)({ const Value t71721 = x_36684; invoke(t71721, NM(141), SITE(44002), nullptr, uint32_t(0)); });
(void)({ const Value t71722 = x_36684; ({ const Value t71723[] = {Value((-0.035)), Value((-0.55))}; invoke(t71722, NM(148), SITE(44003), t71723, uint32_t(2)); }); });
(void)({ const Value t71724 = x_36684; ({ const Value t71725[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t71724, NM(340), SITE(44004), t71725, uint32_t(6)); }); });
(void)({ const Value t71726 = x_36684; ({ const Value t71727[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t71726, NM(340), SITE(44005), t71727, uint32_t(6)); }); });
(void)({ const Value t71728 = x_36684; ({ const Value t71729[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t71728, NM(329), SITE(44006), t71729, uint32_t(4)); }); });
(void)({ const Value t71730 = x_36684; invoke(t71730, NM(146), SITE(44007), nullptr, uint32_t(0)); });
(void)({ const Value t71731 = x_36684; ({ const Value t71732[] = {Value((-0.075)), Value((-0.6))}; invoke(t71731, NM(148), SITE(44008), t71732, uint32_t(2)); }); });
(void)({ const Value t71733 = x_36684; ({ const Value t71734[] = {Value((-0.075)), Value(0.6)}; invoke(t71733, NM(147), SITE(44009), t71734, uint32_t(2)); }); });
(void)({ const Value t71735 = x_36684; ({ const Value t71736[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t71735, NM(329), SITE(44010), t71736, uint32_t(4)); }); });
(void)({ const Value t71737 = x_36684; ({ const Value t71738[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t71737, NM(329), SITE(44011), t71738, uint32_t(4)); }); });
(void)({ const Value t71739 = x_36684; invoke(t71739, NM(143), SITE(44012), nullptr, uint32_t(0)); });
(void)({ const Value t71740 = x_36684; invoke(t71740, NM(61), SITE(44013), nullptr, uint32_t(0)); });
return undefined;
}
// function 146337
Value w4638(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_36879 = c.fn->held_()[0];  Value t2_36889 = c[0]; 
return Value((less(get(t2_36889, NM(6), SITE(44418)), now4_36879, 2) && ({ Value t72060 = get(t2_36889, NM(97), SITE(44419)); less(t72060, lengthOf(get(({ Value t72059 = G.DOOMED_165; element(t72059, get(t2_36889, NM(117), SITE(44420))); }), NM(1896), SITE(44421)), SITE(44422)), 0); })));
}
// function 146374
Value w4646(const Call& c) { Globals& G = *now_; (void)c;     Value k2_36912 = c[0]; 
return get(element(G.KITS_164, k2_36912), NM(18), SITE(44459));
}
// function 150344
Value w4971(const Call& c) { Globals& G = *now_; (void)c;     Value j_38005 = c[0]; 
return Value((!truthy(({ const Value t75846 = G.GONE_4130; ({ const Value t75847[] = {get(j_38005, NM(92), SITE(48092))}; invoke(t75846, NM(10), SITE(48093), t75847, uint32_t(1)); }); })) && !truthy(({ const Value t75848 = G.GONE_4130; ({ const Value t75849[] = {({ Value t75851; t75851 = ({ const Value t75852 = get(j_38005, NM(912), SITE(48094)); if (t75852.none()) goto L75850; get(t75852, NM(92), SITE(48095)); }); L75850: t75851; })}; invoke(t75848, NM(10), SITE(48096), t75849, uint32_t(1)); }); }))));
}
// function 152375
Value w5143(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38593 = c[0]; 
return ({ const Value t77228[] = {p2_38593}; call(G.silencer_1360, undefined, t77228, uint32_t(1)); });
}
// function 152945
Value w5195(const Call& c) { (void)c;   const Value d_38764 = c.fn->held_()[0];  Value q2_38773 = c[0]; 
return Value((num(q2_38773) * (0.2 + (0.8 * num(d_38764)))));
}
// function 154486
Value w5312(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_39175 = c.fn->held_()[0]; const double L3_39174 = num(c.fn->held_()[1]);   
return ({ const Value t78992[] = {p3_39175, Value(L3_39174), TX(4033)}; call(G.spanner_1370, undefined, t78992, uint32_t(3)); });
}
// silence 155811
Value f5428(Value c2_39497, Value d_39498) { 
const Value t79798 = c2_39497; needObject(t79798); Value P14_39499 = get(t79798, NM(614), SITE(50428)); Value G15_39500 = get(t79798, NM(404), SITE(50429)); bool v_39501 = equal(get(d_39498, NM(117), SITE(50430)), TX(4236)); Value X_39502 = ({ Value t79799 = get(G15_39500, NM(512), SITE(50431)); add(t79799, Value((equal(get(d_39498, NM(117), SITE(50432)), TX(2555)) ? 0.95 : 0.45))); }); bool hall4_39503 = equal(get(c2_39497, NM(398), SITE(50433)), TX(2787)); double len_39504 = 7.5; bool mute_39505 = (v_39501 || equal(get(d_39498, NM(117), SITE(50434)), TX(2555)));
return made(SHAPE(886), {Value(len_39504), Value((mute_39505 ? 0.0 : (len_39504 - 0.1))), (mute_39505 ? null : listed({Value(0.62)})), (equal(get(d_39498, NM(117), SITE(50438)), TX(4250)) ? listed({Value((num(add(add(Value((num(get(G15_39500, NM(514), SITE(50435))) - 1.1)), X_39502), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall4_39503 ? listed({Value((num(add(add(get(G15_39500, NM(514), SITE(50436)), X_39502), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G15_39500, NM(514), SITE(50437)), X_39502), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5429, "at", 1, {X_39502, Value(v_39501), d_39498, G15_39500}, 2))});
}
// function 156332
Value w5557(const Call& c) { Globals& G = *now_; (void)c;   const double from3_39965 = num(c.fn->held_()[0]);  Value n4_39970 = c[0]; 
return listed({Value(((from3_39965 + 0.02) + (num(n4_39970) * G.NUT2_4911))), (less(n4_39970, Value(4.0), 0) ? TX(4356) : TX(4354))});
}
// function 156408
Value w5580(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_40035 = truthy(c.fn->held_()[0]); const Value t_40044 = c.fn->held_()[1];  Value p2_40053 = c[0]; 
return (lift6_40035 ? ({ const Value t80789[] = {p2_40053, t_40044}; call(G.drainer_1394, undefined, t80789, uint32_t(2)); }) : ({ const Value t80790 = p2_40053; ({ const Value t80791[] = {Value((-0.23)), Value(0.0), Value(function(w5581, "", 1, {t_40044}, 2))}; invoke(t80790, NM(410), SITE(51084), t80791, uint32_t(3)); }); }));
}
// function 156450
Value w5590(const Call& c) { Globals& G = *now_; (void)c;   const Value what_40061 = c.fn->held_()[0]; const Value t_40068 = c.fn->held_()[1];  Value p2_40077 = c[0]; 
return (equal(what_40061, TX(2627)) ? ({ const Value t80838[] = {p2_40077, made(SHAPE(831), {Value(less(t_40068, Value(2.3), 1))})}; call(G.clutch_1358, undefined, t80838, uint32_t(2)); }) : (equal(what_40061, TX(2625)) ? ({ const Value t80839 = p2_40077; ({ const Value t80840[] = {Value(0.0), Value((-0.1)), Value(function(w5591, "", 1, {t_40068}, 2))}; invoke(t80839, NM(410), SITE(51105), t80840, uint32_t(3)); }); }) : ({ const Value t80841[] = {p2_40077, t_40068}; call(G.gears_1395, undefined, t80841, uint32_t(2)); })));
}
// round12 159130
Value f5687(Value c2_40492, Value d_40493) { Globals& G = *now_; 
const Value t81531 = c2_40492; needObject(t81531); Value P14_40494 = get(t81531, NM(614), SITE(51553)); Value G15_40495 = get(t81531, NM(404), SITE(51554)); Value q2_40496 = ({ Value t81532 = G.SELLERS_5002; element(t81532, get(d_40493, NM(80), SITE(51555))); }); Value a2_40497 = ({ const Value t81533[] = {P14_40494}; call(G.spot4_5004, undefined, t81533, uint32_t(1)); }); Value f3_40498 = get(G15_40495, NM(336), SITE(51556)); Value e_40499 = ({ const Value t81534[] = {G15_40495}; call(G.pipe5_4997, undefined, t81534, uint32_t(1)); }); Value y_40500 = ({ const Value t81535[] = {TX(2781), add(a2_40497, Value(0.1))}; construct(G.Way2_4691, t81535, uint32_t(2)); }); Value X_40501 = add(({ Value t81536 = get(f3_40498, NM(0), SITE(51557)); add(t81536, get(f3_40498, NM(108), SITE(51558))); }), Value(0.2));
(void)({ const Value t81543 = ({ const Value t81541 = ({ const Value t81539 = ({ const Value t81537 = y_40500; ({ const Value t81538[] = {Value((-1.0))}; invoke(t81537, NM(625), SITE(51559), t81538, uint32_t(1)); }); }); ({ const Value t81540[] = {TX(753), Value(0.7)}; invoke(t81539, NM(904), SITE(51560), t81540, uint32_t(2)); }); }); ({ const Value t81542[] = {X_40501, Value(1.1)}; invoke(t81541, NM(900), SITE(51561), t81542, uint32_t(2)); }); }); ({ const Value t81544[] = {Value((-1.0))}; invoke(t81543, NM(625), SITE(51562), t81544, uint32_t(1)); }); });
Value kick_40502 = add(get(y_40500, NM(104), SITE(51563)), Value(0.45));
(void)({ const Value t81561 = ({ const Value t81559 = ({ const Value t81557 = ({ const Value t81555 = ({ const Value t81553 = ({ const Value t81551 = ({ const Value t81549 = ({ const Value t81547 = ({ const Value t81545 = y_40500; ({ const Value t81546[] = {TX(756), Value(1.2)}; invoke(t81545, NM(904), SITE(51564), t81546, uint32_t(2)); }); }); ({ const Value t81548[] = {TX(51), Value(0.5)}; invoke(t81547, NM(904), SITE(51565), t81548, uint32_t(2)); }); }); ({ const Value t81550[] = {TX(780), Value(2.2)}; invoke(t81549, NM(904), SITE(51566), t81550, uint32_t(2)); }); }); ({ const Value t81552[] = {get(G15_40495, NM(110), SITE(51567)), Value(1.2)}; invoke(t81551, NM(900), SITE(51568), t81552, uint32_t(2)); }); }); ({ const Value t81554[] = {Value((-1.0))}; invoke(t81553, NM(625), SITE(51569), t81554, uint32_t(1)); }); }); ({ const Value t81556[] = {TX(779), Value(1.7)}; invoke(t81555, NM(904), SITE(51570), t81556, uint32_t(2)); }); }); ({ const Value t81558[] = {add(get(e_40499, NM(0), SITE(51571)), Value(0.35)), Value(1.3)}; invoke(t81557, NM(900), SITE(51572), t81558, uint32_t(2)); }); }); ({ const Value t81560[] = {Value((-1.0))}; invoke(t81559, NM(625), SITE(51573), t81560, uint32_t(1)); }); }); ({ const Value t81562[] = {TX(780), Value(2.3)}; invoke(t81561, NM(904), SITE(51574), t81562, uint32_t(2)); }); });
Value back4_40503 = get(y_40500, NM(104), SITE(51575));
(void)({ const Value t81571 = ({ const Value t81569 = ({ const Value t81567 = ({ const Value t81565 = ({ const Value t81563 = y_40500; ({ const Value t81564[] = {TX(51), Value(0.6)}; invoke(t81563, NM(904), SITE(51576), t81564, uint32_t(2)); }); }); ({ const Value t81566[] = {a2_40497, Value(1.6)}; invoke(t81565, NM(900), SITE(51577), t81566, uint32_t(2)); }); }); ({ const Value t81568[] = {Value(1.0)}; invoke(t81567, NM(625), SITE(51578), t81568, uint32_t(1)); }); }); ({ const Value t81570[] = {TX(932), Value(3.4)}; invoke(t81569, NM(904), SITE(51579), t81570, uint32_t(2)); }); }); invoke(t81571, NM(65), SITE(51580), nullptr, uint32_t(0)); });
Value A3_40504 = add(kick_40502, Value(1.6)); Value B12_40505 = add(A3_40504, Value(3.0)); Value C5_40506 = add(B12_40505, Value(2.7)); Value D9_40507 = add(C5_40506, Value(2.7)); Value len_40508 = add(D9_40507, Value(3.2)); double sill3_40509 = Jmax(0.5, num(add(get(G15_40495, NM(508), SITE(51581)), Value(0.28))));
return made(SHAPE(865), {len_40508, listed({A3_40504, B12_40505, C5_40506, D9_40507}), Value(function(w5688, "view", 1, {A3_40504, B12_40505, f3_40498, G15_40495, C5_40506, Value(sill3_40509), D9_40507, e_40499, P14_40494}, 2)), listed({listed({add(kick_40502, Value(0.5)), get(q2_40496, NM(891), SITE(51582)), get(q2_40496, NM(1), SITE(51583))})}), ({ Arr* t81572 = array(4); t81572->push(listed({Value(0.1), TX(4255), Value(0.0), Value(0.5), len_40508})); t81572->push(listed({kick_40502, TX(4273), Value(0.0), Value(0.6)})); spread(t81572, (truthy(get(q2_40496, NM(2216), SITE(51584))) ? listed({listed({kick_40502, TX(1213), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t81572, (truthy(get(q2_40496, NM(1661), SITE(51585))) ? listed({listed({kick_40502, TX(958), Value(0.0), Value(0.5), add(kick_40502, Value(1.2))})}) : Value(array()))); Value{t81572}; }), Value(function(w5689, "at", 1, {D9_40507, y_40500, back4_40503, a2_40497, q2_40496, kick_40502, c2_40492, G15_40495, d_40493, A3_40504, B12_40505, f3_40498}, 0))});
}
// at 159322
Value w5736(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40678 = c.fn->held_()[0]; const double t1_40680 = num(c.fn->held_()[1]); const double off3_40682 = num(c.fn->held_()[2]); const double up6_40681 = num(c.fn->held_()[3]); const bool first3_40677 = truthy(c.fn->held_()[4]); const Value hx7_40685 = c.fn->held_()[5]; const double h4_40679 = num(c.fn->held_()[6]); const Value shots_40684 = c.fn->held_()[7]; const Value d_40674 = c.fn->held_()[8]; const Value P14_40675 = c.fn->held_()[9];  Value t_40688 = c[0]; 
Value y_40689 = made(SHAPE(901), {TX(2781), a2_40678, Value(1.0), TX(51), t_40688}); Value o_40690 = ({ Value t81885 = listed({listed({Value(0.0), add(a2_40678, Value(0.86)), TX(51)}), listed({Value((t1_40680 + 1.1)), add(a2_40678, Value(0.86)), TX(965)}), listed({Value((off3_40682 + 0.5)), add(a2_40678, Value(0.86)), TX(51)})}); f5117(t_40688, TX(4280), t81885, made(SHAPE(177), {Value((-1.0))})); }); Value f3_40691 = made(SHAPE(999), {TX(4285), add(a2_40678, Value(1.36)), Value((-1.0)), TX(611), TX(615), t_40688}); Value u_40692 = ({ const Value t81886[] = {t_40688, Value(t1_40680), Value((t1_40680 + 0.9))}; call(G.S35_5020, undefined, t81886, uint32_t(3)); }); double w_40693 = ({ Value t81889 = ({ const Value t81887[] = {t_40688, Value(up6_40681), Value((up6_40681 + 0.6))}; call(G.S35_5020, undefined, t81887, uint32_t(3)); }); (num(t81889) * (1.0 - num(({ const Value t81888[] = {t_40688, Value((off3_40682 + 0.9)), Value((off3_40682 + 1.5))}; call(G.S35_5020, undefined, t81888, uint32_t(3)); })))); }); Value Y_40694 = ({ const Value t81890[] = {Value(0.98), Value((first3_40677 ? 1.62 : 1.66)), Value(w_40693)}; call(G.mix31_5017, undefined, t81890, uint32_t(3)); }); Value X_40695 = ({ const Value t81891[] = {Value((num(add(a2_40678, Value(0.86))) - 0.42)), Value((num(hx7_40685) - (0.1 * w_40693))), u_40692}; call(G.mix31_5017, undefined, t81891, uint32_t(3)); });
if (less(t_40688, Value((t1_40680 + 1.0)), 0)) {
(void)({ Value t81892 = add(X_40695, Value(0.06)); f5118(o_40690, t81892, Value(1.02), made(SHAPE(836), {Value(1.0)})); });
}
if (less(t_40688, Value((t1_40680 - 0.3)), 1)) {
(void)({ double t81893 = (num(X_40695) - 0.05); Value t81894 = add(Y_40694, Value(0.06)); f5118(y_40689, Value(t81893), t81894, made(SHAPE(836), {Value(1.0)})); });
}
if (less(t_40688, Value((off3_40682 + 0.5)), 1)) {
(void)({ const Value t81896 = ({ Obj* t81895 = object(2); copyInto(t81895, get(y_40689, NM(614), SITE(51848))); t81895->put(NM(578), Value(0.35)); Value{t81895}; }); set(y_40689, NM(614), t81896, SITE(51849)); t81896; });
}
if (less(t_40688, Value((off3_40682 + 1.4)), 1)) {
(void)({ const Value t81897 = TX(51); set(y_40689, NM(95), t81897, SITE(51850)); t81897; });
}
double v_40696 = (num(t_40688) - off3_40682); Value lx2_40697 = add(X_40695, Value((0.5 * num(({ const Value t81898[] = {Value(v_40696), Value(0.0), Value(0.9)}; call(G.clamp44_5016, undefined, t81898, uint32_t(3)); }))))); double g_40698 = Jmax(0.0, v_40696); Value y02_40699 = add(Y_40694, Value((0.86 * h4_40679))); Value lit6_40700 = ({ const Value t81899 = shots_40684; ({ const Value t81900[] = {Value(function(w5737, "", 1, {t_40688}, 2))}; invoke(t81899, NM(8), SITE(51851), t81900, uint32_t(1)); }); }); double fall3_40701 = (num(y02_40699) - ((4.9 * g_40698) * g_40698)); double land_40702 = std::sqrt((num(y02_40699) / 4.9)); double ly2_40703 = ((g_40698 < land_40702) ? fall3_40701 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t81901[] = {Value(((g_40698 - land_40702) / 0.34))}; call(G.clamp44_5016, undefined, t81901, uint32_t(1)); })) * M_PI))))); bool open11_40704 = less(t_40688, Value(off3_40682), 1);
return made(SHAPE(1000), {made(SHAPE(811), {Value(false)}), made(SHAPE(1001), {lit6_40700}), ({ Arr* t81902 = array(4); spread(t81902, (first3_40677 ? Value(array()) : listed({made(SHAPE(991), {TX(2787), Value((num(a2_40678) - 0.5)), Value(1.0), (less(t_40688, Value((off3_40682 + 0.6)), 0) ? TX(965) : TX(932)), t_40688, Value(1.0)}), made(SHAPE(991), {TX(2785), add(a2_40678, Value(0.42)), Value(1.0), (less(t_40688, Value((off3_40682 + 0.4)), 0) ? TX(782) : TX(979)), t_40688, Value(1.0)})}))); t81902->push(f3_40691); t81902->push(o_40690); t81902->push(y_40689); Value{t81902}; }), made(SHAPE(998), {get(d_40674, NM(2002), SITE(51852)), Value((first3_40677 ? 0.0 : (less(t_40688, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5738, "", 1, {X_40695, Y_40694, Value(h4_40679), Value(open11_40704), Value(first3_40677), Value(g_40698), Value(land_40702), Value(ly2_40703), t_40688, P14_40675}, 2))}), Value(function(w5742, "fx", 2, {t_40688, shots_40684}, 2))});
}
// tick 300
Value w5950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_41364 = c[0]; 
if (((equal(get(self, NM(104), SITE(54594)), null) || ((num(ts_41364) - num(get(self, NM(1253), SITE(54595)))) > 250.0)) || less(ts_41364, get(self, NM(1253), SITE(54596)), 0))) {
{
(void)({ const double t84569 = ((equal(get(self, NM(104), SITE(54598)), null) || less(ts_41364, get(self, NM(1253), SITE(54599)), 0)) ? 0.0 : (num(ts_41364) - num(get(self, NM(1253), SITE(54597))))); set(self, NM(2367), Value(t84569), SITE(54600)); t84569; });
(void)({ const Value t84571 = ({ const Value t84570 = ts_41364; set(self, NM(1253), t84570, SITE(54601)); t84570; }); set(self, NM(104), t84571, SITE(54602)); t84571; });
return get(self, NM(104), SITE(54603));
}
}
double d_41365 = (num(ts_41364) - num(get(self, NM(1253), SITE(54604))));
(void)({ const Value t84572 = ts_41364; set(self, NM(1253), t84572, SITE(54605)); t84572; });
Value P14_41366 = get(self, NM(614), SITE(54606));
if (!truthy(P14_41366)) {
{
(void)(P14_41366 = ({ const Value t84575 = ({ const Value t84573 = self; ({ const Value t84574[] = {Value(d_41365)}; invoke(t84573, NM(1825), SITE(54607), t84574, uint32_t(1)); }); }); set(self, NM(614), t84575, SITE(54608)); t84575; }));
if (!truthy(P14_41366)) {
{
(void)({ const double t84576 = (num(ts_41364) - num(get(self, NM(104), SITE(54609)))); set(self, NM(2367), Value(t84576), SITE(54610)); t84576; });
return ({ const Value t84577 = ts_41364; set(self, NM(104), t84577, SITE(54611)); t84577; });
}
}
}
}
double n3_41367 = Jround((d_41365 / num(P14_41366)));
if (((n3_41367 < 1.0) || ({ double t84579 = std::fabs((d_41365 - ({ double t84578 = n3_41367; (t84578 * num(P14_41366)); }))); (t84579 > ((0.22 * num(P14_41366)) + 0.6)); }))) {
{
({ const Value t84580 = self; const Value t84582 = get(t84580, NM(877), SITE(54612)); const double t84583 = (num(t84582) + 1.0); set(t84580, NM(877), Value(t84583), SITE(54613)); t84583; });
if (less(get(self, NM(877), SITE(54614)), Value(6.0), 1)) {
{
(void)({ const double t84584 = 0.0; set(self, NM(614), Value(t84584), SITE(54615)); t84584; });
(void)({ const Value t84585 = Value(array()); set(self, NM(436), t84585, SITE(54616)); t84585; });
(void)({ const double t84586 = 0.0; set(self, NM(877), Value(t84586), SITE(54617)); t84586; });
}
}
(void)(n3_41367 = Jmax(1.0, n3_41367));
}
} else {
{
(void)({ const double t84587 = Jmax(0.0, (num(get(self, NM(877), SITE(54618))) - 0.5)); set(self, NM(877), Value(t84587), SITE(54619)); t84587; });
(void)({ const Value t84588 = self; const Value t84590 = get(t84588, NM(614), SITE(54620)); const Value t84591 = add(t84590, Value(({ double t84593 = (({ double t84592 = (d_41365 / n3_41367); (t84592 - num(P14_41366)); }) * 0.03); (t84593 / n3_41367); }))); set(t84588, NM(614), t84591, SITE(54621)); t84591; });
}
}
Value to_41368 = ({ Value t84595 = get(self, NM(104), SITE(54622)); add(t84595, Value(({ double t84594 = n3_41367; (t84594 * num(P14_41366)); }))); }); double e_41369 = (num(ts_41364) - num(to_41368));
if ((std::fabs(e_41369) > Jmax(6.0, (0.8 * num(P14_41366))))) {
(void)(to_41368 = ts_41364);
} else {
(void)(to_41368 = add(to_41368, Value((e_41369 * 0.06))));
}
(void)({ const double t84597 = Jmax(0.0, ({ Value t84596 = to_41368; (num(t84596) - num(get(self, NM(104), SITE(54623)))); })); set(self, NM(2367), Value(t84597), SITE(54624)); t84597; });
return ({ const Value t84598 = to_41368; set(self, NM(104), t84598, SITE(54625)); t84598; });
}
// clamp 411
Value w5963(const Call& c) { (void)c;     Value x_41408 = c[0]; Value t84686 = c[1]; if (t84686.undef()) t84686 = Value(0.0); Value a2_41409 = t84686; Value t84687 = c[2]; if (t84687.undef()) t84687 = Value(1.0); Value b_41410 = t84687; 
return (less(x_41408, a2_41409, 0) ? a2_41409 : (less(x_41408, b_41410, 1) ? b_41410 : x_41408));
}
// zOf 464
Value w5973(const Call& c) { Globals& G = *now_; (void)c;     Value q2_41445 = c[0]; Value at14_41446 = c[1]; Value dir_41447 = c[2]; 
return (less(dir_41447, Value(0.0), 1) ? Value(({ double t84718 = G.OURS_33; (t84718 + (G.LANE_32 * num(at14_41446))); })) : ({ Value t84721 = ({ const Value t84719[] = {q2_41445}; call(G.base_39, undefined, t84719, uint32_t(1)); }); add(t84721, Value(({ double t84720 = G.LANE_32; (t84720 * ((-num(at14_41446)) - 1.0)); }))); }));
}
// wantOf 509
Value w5980(const Call& c) { Globals& G = *now_; (void)c;     Value land_41459 = c[0]; Value R3_41460 = c[1]; Value road6_41461 = c[2]; 
Value a2_41462 = ({ const Value t84756 = ({ Value t84753; t84753 = ({ const Value t84755 = ({ Value t84754 = G.USE_45; element(t84754, get(land_41459, NM(1), SITE(54729))); }); if (t84755.none()) goto L84752; element(t84755, road6_41461); }); L84752: t84753; }); truthy(t84756) ? t84756 : Value(object()); }); Value b_41463 = ({ const Value t84758 = get(R3_41460, NM(2450), SITE(54730)); truthy(t84758) ? t84758 : ((equal(get(R3_41460, NM(386), SITE(54732)), Value(3.0)) && equal(road6_41461, TX(167))) ? made(SHAPE(1070), {Value(1.0)}) : ((equal(get(R3_41460, NM(386), SITE(54731)), Value(2.0)) && !equal(road6_41461, TX(167))) ? ({ Obj* t84757 = object(1); { const Name k_ = nameOf((equal(road6_41461, TX(40)) ? TX(2098) : TX(4890))); t84757->put(k_, Value(1.0)); } Value{t84757}; }) : null)); });
return (truthy(b_41463) ? b_41463 : a2_41462);
}
// chip 1409
Value w6049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_41939 = c[0]; 
Value F6_41940 = (truthy(({ const Value t85804 = on13_41939; !truthy(t85804) ? t85804 : get(self, NM(30), SITE(55635)); })) ? call(G.chip_128, undefined, nullptr, uint32_t(0)) : null); Value has8_41941 = (equal(({ Value t85806; t85806 = ({ const Value t85807 = get(G.CHIP_127, NM(255), SITE(55637)); if (t85807.none()) goto L85805; get(t85807, NM(2135), SITE(55638)); }); L85805: t85806; }), self) ? get(G.CHIP_127, NM(255), SITE(55636)) : null);
if (equal(F6_41940, has8_41941)) {
return undefined;
}
if (truthy(has8_41941)) {
{
(void)({ const Value t85808 = get(has8_41941, NM(609), SITE(55639)); ({ const Value t85809[] = {get(self, NM(74), SITE(55640))}; invoke(t85808, NM(2494), SITE(55641), t85809, uint32_t(1)); }); });
(void)({ const Value t85810 = get(self, NM(785), SITE(55642)); ({ const Value t85811[] = {get(has8_41941, NM(609), SITE(55643))}; invoke(t85810, NM(2495), SITE(55644), t85811, uint32_t(1)); }); });
(void)({ const Value t85812 = get(self, NM(74), SITE(55645)); set(self, NM(298), t85812, SITE(55646)); t85812; });
(void)({ const Value t85815 = ({ const Value t85813 = get(self, NM(298), SITE(55647)); ({ const Value t85814[] = {TX(311), get(self, NM(770), SITE(55648))}; invoke(t85813, NM(605), SITE(55649), t85814, uint32_t(2)); }); }); set(self, NM(0), t85815, SITE(55650)); t85815; });
(void)({ const Value t85816 = null; set(has8_41941, NM(2135), t85816, SITE(55651)); t85816; });
(void)({ Value t85819 = get(has8_41941, NM(609), SITE(55654)); ({ const double t85818 = ({ const double t85817 = 1.0; set(get(has8_41941, NM(609), SITE(55652)), NM(344), Value(t85817), SITE(55653)); t85817; }); set(t85819, NM(51), Value(t85818), SITE(55655)); t85818; }); });
(void)({ const Value t85820 = null; set(self, NM(74), t85820, SITE(55656)); t85820; });
(void)({ const bool t85821 = true; set(self, NM(2320), Value(t85821), SITE(55657)); t85821; });
return undefined;
}
}
if (truthy(get(F6_41940, NM(2135), SITE(55658)))) {
(void)({ const Value t85822 = get(F6_41940, NM(2135), SITE(55659)); ({ const Value t85823[] = {Value(false)}; invoke(t85822, NM(2368), SITE(55660), t85823, uint32_t(1)); }); });
}
Value o_41942 = ({ const Value t85824 = get(self, NM(298), SITE(55661)); set(self, NM(74), t85824, SITE(55662)); t85824; }); Value c2_41943 = get(F6_41940, NM(609), SITE(55663));
for (Walk t85825(({ Arr* t85826 = array(1); spread(t85826, get(c2_41943, NM(2496), SITE(55664))); Value{t85826}; })); t85825.next();) { Value a2_41944 = t85825.now();
if (!truthy(({ const Value t85827 = listed({TX(4906), TX(4907)}); ({ const Value t85828[] = {get(a2_41944, NM(18), SITE(55665))}; invoke(t85827, NM(249), SITE(55666), t85828, uint32_t(1)); }); }))) {
(void)({ const Value t85829 = c2_41943; ({ const Value t85830[] = {get(a2_41944, NM(18), SITE(55667))}; invoke(t85829, NM(2497), SITE(55668), t85830, uint32_t(1)); }); });
}
}
for (Walk t85831(get(o_41942, NM(2496), SITE(55669))); t85831.next();) { Value a2_41945 = t85831.now();
if (!truthy(({ const Value t85832 = listed({TX(4906), TX(4907)}); ({ const Value t85833[] = {get(a2_41945, NM(18), SITE(55670))}; invoke(t85832, NM(249), SITE(55671), t85833, uint32_t(1)); }); }))) {
(void)({ const Value t85834 = c2_41943; ({ const Value t85835[] = {get(a2_41945, NM(18), SITE(55672)), get(a2_41945, NM(475), SITE(55673))}; invoke(t85834, NM(2309), SITE(55674), t85835, uint32_t(2)); }); });
}
}
(void)({ const Value t85836 = self; set(F6_41940, NM(2135), t85836, SITE(55675)); t85836; });
(void)({ const Value t85837 = c2_41943; set(self, NM(298), t85837, SITE(55676)); t85837; });
(void)({ const Value t85838 = get(F6_41940, NM(1259), SITE(55677)); set(self, NM(0), t85838, SITE(55678)); t85838; });
(void)({ const Value t85839 = o_41942; ({ const Value t85840[] = {c2_41943}; invoke(t85839, NM(2494), SITE(55679), t85840, uint32_t(1)); }); });
(void)({ const double t85842 = ({ const double t85841 = 1.0; set(o_41942, NM(344), Value(t85841), SITE(55680)); t85841; }); set(o_41942, NM(51), Value(t85842), SITE(55681)); t85842; });
(void)({ const Value t85843 = get(self, NM(785), SITE(55682)); ({ const Value t85844[] = {c2_41943}; invoke(t85843, NM(2492), SITE(55683), t85844, uint32_t(1)); }); });
(void)({ const bool t85845 = true; set(self, NM(2320), Value(t85845), SITE(55684)); t85845; });
return undefined;
}
// topOf2 2079
Value f6150(Value km_42392, Value U2_42359) { 
return (f6149(U2_42359) ? Value((std::ceil(((num(km_42392) / 1.609) / 20.0)) * 20.0)) : km_42392);
}
// function 3067
Value w6228(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1]; const Value p_42916 = c.fn->held_()[2]; const Value N8_42921 = c.fn->held_()[3]; const Value l_42922 = c.fn->held_()[4]; const Value q2_42924 = c.fn->held_()[5]; const Value m3_42923 = c.fn->held_()[6];  const Value t88174 = listOf(c[0]); Value f3_42931 = element(t88174, 0.0); Value s2_42932 = element(t88174, 1.0); 
Value w_42933 = ({ const Value t88175[] = {add(s2_42932, Value((76.0 * num(({ const Value t88176[] = {f3_42931, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t88176, uint32_t(3)); })))))}; call(clk2_42348, undefined, t88175, uint32_t(1)); });
(void)({ const Value t88177 = p_42916; ({ const Value t88178[] = {N8_42921, Value(2.4), add(l_42922, Value(((std::cos(num(w_42933)) * num(q2_42924)) * 0.7))), add(m3_42923, Value(((std::sin(num(w_42933)) * num(q2_42924)) * 0.7))), add(l_42922, Value((std::cos(num(w_42933)) * (num(q2_42924) - 3.0)))), add(m3_42923, Value((std::sin(num(w_42933)) * (num(q2_42924) - 3.0))))}; invoke(t88177, NM(204), SITE(57308), t88178, uint32_t(6)); }); });
return undefined;
}
// function 3906
Value w6303(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_43458 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_43463 = c.fn->held_()[3]; const Value hub2_43464 = c.fn->held_()[4];  Value f3_43465 = c[0]; Value i_43466 = c[1]; 
const Value t89481 = listOf(element(get(self, NM(1136), SITE(58046)), i_43466)); Value X_43467 = element(t89481, 0.0); Value y_43468 = element(t89481, 1.0);
(void)({ const Value t89482 = p_43458; ({ const Value t89483[] = {X_43467, add(y_43468, Value(5.0)), ({ const Value t89484[] = {Value(((-52.0) + (104.0 * num(({ const Value t89485[] = {f3_43465, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t89485, uint32_t(3)); })))))}; call(clk2_42348, undefined, t89484, uint32_t(1)); }), TX(5076), Value(20.0), Value(2.4), N8_43463, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t89482, NM(527), SITE(58047), t89483, uint32_t(9)); }); });
(void)({ const Value t89486 = p_43458; ({ const Value t89487[] = {X_43467, add(y_43468, Value(5.0)), Value(4.0), hub2_43464}; invoke(t89486, NM(215), SITE(58048), t89487, uint32_t(4)); }); });
return undefined;
}
// live 5988
Value w6438(const Call& c) { Globals& G = *now_; (void)c;     Value p_44310 = c[0]; Value S37_44311 = c[1]; Value D9_44312 = c[2]; Value v_44313 = c[3]; 
(void)({ const Value t91641 = p_44310; ({ const Value t91642[] = {get(v_44313, NM(57), SITE(59404)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t91643 = v_44313; ({ const Value t91644[] = {TX(5891), TX(5901)}; invoke(t91643, NM(205), SITE(59405), t91644, uint32_t(2)); }); }), ({ Obj* t91645 = object(2); copyInto(t91645, G.AIR2_197); t91645->put(NM(2493), Value(15.0)); Value{t91645}; })}; invoke(t91641, NM(2521), SITE(59406), t91642, uint32_t(6)); }); });
(void)({ const Value t91646 = p_44310; ({ const Value t91647[] = {get(v_44313, NM(881), SITE(59407)), Value(10.0), Value(58.6), Value(11.0), TX(5891), ({ Obj* t91648 = object(2); copyInto(t91648, G.AIR2_197); t91648->put(NM(2493), Value(34.0)); Value{t91648}; })}; invoke(t91646, NM(2521), SITE(59408), t91647, uint32_t(6)); }); });
(void)({ const Value t91649 = p_44310; ({ const Value t91650[] = {get(v_44313, NM(2530), SITE(59409)), Value(10.0), Value(69.4), Value(5.6), TX(5892), made(SHAPE(1111), {Value(1.0), Value(34.0)})}; invoke(t91649, NM(60), SITE(59410), t91650, uint32_t(6)); }); });
(void)({ const Value t91651 = p_44310; ({ const Value t91652[] = {Value(0.0), Value(0.0), ({ const Value t91653 = p_44310; ({ const Value t91654[] = {S37_44311, get(v_44313, NM(28), SITE(59411))}; invoke(t91653, NM(1370), SITE(59412), t91654, uint32_t(2)); }); }), TX(5123), Value(72.0), Value(7.0), TX(5902), Value(15.0)}; invoke(t91651, NM(527), SITE(59413), t91652, uint32_t(8)); }); });
(void)({ const Value t91655 = p_44310; ({ const Value t91656[] = {Value(0.0), Value(0.0), Value(7.0), TX(5903)}; invoke(t91655, NM(215), SITE(59414), t91656, uint32_t(4)); }); });
(void)({ const Value t91657 = p_44310; ({ const Value t91658[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(5904)}; invoke(t91657, NM(313), SITE(59415), t91658, uint32_t(5)); }); });
return undefined;
}
// at 6209
Value w6454(const Call& c) { (void)c;     Value f3_44397 = c[0]; Value m3_44398 = c[1]; 
double u_44399 = Jmin(1.0, (num(f3_44397) / 0.34)); double w_44400 = Jmax(0.0, ((num(f3_44397) - 0.34) / 0.66));
return listed({Value((num(m3_44398) * ((36.0 + (u_44399 * 12.0)) + (w_44400 * 66.0)))), Value(((60.0 - (u_44399 * 62.0)) - (w_44400 * 46.0)))});
}
// function 7835
Value w6599(const Call& c) { (void)c;   const Value l_45053 = c.fn->held_()[0];  Value c2_45054 = c[0]; 
(void)({ const Value t93714 = c2_45054; invoke(t93714, NM(141), SITE(60928), nullptr, uint32_t(0)); });
for (Walk t93715(l_45053); t93715.next();) { Value p_45055 = t93715.now();
(void)({ const Value t93716 = p_45055; ({ const Value t93717[] = {Value(function(w6600, "", 2, {c2_45054}, 2))}; invoke(t93716, NM(12), SITE(60929), t93717, uint32_t(1)); }); });
}
return undefined;
}
// rowers 9697
Value w6698(const Call& c) { Globals& G = *now_; (void)c;     Value K_45493 = c[0]; Value i_45494 = c[1]; Value T4_45495 = c[2]; 
const Value t94553 = T4_45495; needObject(t94553); Value r_45496 = get(t94553, NM(108), SITE(61544)); Value R3_45497 = ({ const Value t94554[] = {K_45493}; call(G.river_351, undefined, t94554, uint32_t(1)); });
if (((!truthy(R3_45497) || less(get(get(K_45493, NM(154), SITE(61545)), NM(328), SITE(61546)), Value((-2.5)), 0)) || less(get(get(K_45493, NM(102), SITE(61547)), NM(84), SITE(61548)), Value(8.0), 0))) {
return undefined;
}
double z_45498 = (130.0 + (30.0 * num(({ const Value t94555[] = {Value(1.0)}; call(r_45496, undefined, t94555, uint32_t(1)); })))); double dir_45499 = (less(({ const Value t94556[] = {Value(2.0)}; call(r_45496, undefined, t94556, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_45500 = ({ Value t94557 = get(K_45493, NM(166), SITE(61549)); (num(t94557) / num(add(Value(z_45498), get(K_45493, NM(257), SITE(61550))))); }); Value y_45501 = ({ const Value t94558 = K_45493; ({ const Value t94559[] = {get(R3_45497, NM(401), SITE(61551)), Value(z_45498)}; invoke(t94558, NM(269), SITE(61552), t94559, uint32_t(2)); }); }); double h4_45502 = Jmod(num(get(get(K_45493, NM(103), SITE(61553)), NM(104), SITE(61554))), 24.0); bool eight_45503 = ((h4_45502 < 10.0) || (h4_45502 > 16.5)); Value x_45504 = ({ Value t94562 = get(i_45494, NM(64), SITE(61555)); add(t94562, ({ const Value t94560[] = {K_45493, Value(400.0), Value((eight_45503 ? 4.6 : 1.4)), ({ const Value t94561[] = {Value(3.0)}; call(r_45496, undefined, t94561, uint32_t(1)); }), Value(dir_45499)}; call(G.run2_352, undefined, t94560, uint32_t(5)); })); }); const Value t94563 = K_45493; needObject(t94563); Value c2_45505 = get(t94563, NM(110), SITE(61556));
{ double b_45506 = 0.0;
for (; (b_45506 < (eight_45503 ? 1.0 : 4.0)); (b_45506 = (b_45506 + 1.0))) {
{
Value X_45507 = ({ const Value t94565 = K_45493; ({ const Value t94566[] = {Value((num(add(x_45504, Value((b_45506 * 9.0)))) - 12.0)), Value((z_45498 + (b_45506 * 3.0)))}; invoke(t94565, NM(268), SITE(61557), t94566, uint32_t(2)); }); }); double L3_45508 = (eight_45503 ? 17.6 : 4.4); double n3_45509 = (eight_45503 ? 9.0 : 1.0);
if ((less(X_45507, Value((num(get(get(K_45493, NM(212), SITE(61558)), NM(0), SITE(61559))) - 40.0)), 0) || less(X_45507, add(get(K_45493, NM(272), SITE(61560)), Value(40.0)), 1))) {
continue;
}
Value P14_45510 = ({ const Value t94567[] = {K_45493, X_45507, y_45501, Value(m3_45500), get(T4_45495, NM(204), SITE(61561)), Value(dir_45499)}; call(G.pen_347, undefined, t94567, uint32_t(6)); });
(void)({ const double t94568 = 0.7; set(get(K_45493, NM(110), SITE(61562)), NM(144), Value(t94568), SITE(61563)); t94568; });
(void)({ const Value t94569 = P14_45510; ({ const Value t94570[] = {listed({listed({Value(((-L3_45508) / 2.0)), Value(0.05)}), listed({Value((((-L3_45508) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_45508 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_45508 / 2.0)), Value(0.05)})}), ({ const Value t94571 = T4_45495; ({ const Value t94572[] = {(eight_45503 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t94573 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t94573, Jmod(b_45506, 3.0)); }))}; invoke(t94571, NM(206), SITE(61564), t94572, uint32_t(1)); }); })}; invoke(t94569, NM(211), SITE(61565), t94570, uint32_t(2)); }); });
double beat3_45511 = (({ Value t94574 = get(K_45493, NM(105), SITE(61566)); (num(t94574) * G.TAU9_342); }) / (eight_45503 ? 2.0 : 2.6)); double lean5_45512 = (0.34 * std::sin(beat3_45511));
{ double e_45513 = 0.0;
for (; (e_45513 < n3_45509); (e_45513 = (e_45513 + 1.0))) {
{
double a2_45514 = (eight_45503 ? ((-6.6) + (e_45513 * 1.55)) : 0.0);
(void)({ const Value t94576 = P14_45510; ({ const Value t94577[] = {listed({listed({listed({Value(a2_45514), Value(0.3)}), listed({Value((a2_45514 + lean5_45512)), Value(1.1)})})}), ({ const Value t94578 = T4_45495; ({ const Value t94579[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t94578, NM(206), SITE(61567), t94579, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_45500)))}; invoke(t94576, NM(213), SITE(61568), t94577, uint32_t(3)); }); });
(void)({ const Value t94582 = ({ const Value t94580 = T4_45495; ({ const Value t94581[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t94580, NM(206), SITE(61569), t94581, uint32_t(1)); }); }); set(c2_45505, NM(49), t94582, SITE(61570)); t94582; });
(void)({ const Value t94583 = c2_45505; invoke(t94583, NM(141), SITE(61571), nullptr, uint32_t(0)); });
(void)({ const Value t94584 = c2_45505; ({ const Value t94585[] = {({ const Value t94586 = P14_45510; ({ const Value t94587[] = {Value((a2_45514 + (lean5_45512 * 1.1)))}; invoke(t94586, NM(90), SITE(61572), t94587, uint32_t(1)); }); }), ({ const Value t94588 = P14_45510; ({ const Value t94589[] = {Value(1.28)}; invoke(t94588, NM(207), SITE(61573), t94589, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_45500))), Value(0.0), Value(G.TAU9_342)}; invoke(t94584, NM(158), SITE(61574), t94585, uint32_t(5)); }); });
(void)({ const Value t94590 = c2_45505; invoke(t94590, NM(143), SITE(61575), nullptr, uint32_t(0)); });
if ((e_45513 < 8.0)) {
{
double q2_45515 = (std::cos(beat3_45511) * 1.3);
(void)({ const Value t94591 = P14_45510; ({ const Value t94592[] = {listed({listed({listed({Value((a2_45514 + lean5_45512)), Value(0.75)}), listed({Value((a2_45514 + q2_45515)), Value((0.02 + ((std::sin(beat3_45511) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_45495, NM(204), SITE(61576)), Value(0.7)}; invoke(t94591, NM(213), SITE(61577), t94592, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// kindAt 10400
Value w6761(const Call& c) { Globals& G = *now_; (void)c;     Value K_45883 = c[0]; Value z_45884 = c[1]; Value g_45885 = c[2]; Value G15_45886 = c[3]; 
Value type_45887 = get(({ const Value t95562 = get(K_45883, NM(101), SITE(62154)); ({ const Value t95563[] = {Value((num(add(g_45885, Value(0.5))) * num(G15_45886)))}; invoke(t95562, NM(66), SITE(62155), t95563, uint32_t(1)); }); }), NM(68), SITE(62156)); Value p_45888 = element(G.PLACES_386, type_45887);
return (truthy(({ const Value t95568 = p_45888; !truthy(t95568) ? t95568 : ({ const Value t95566 = element(p_45888, 0.0); ({ const Value t95567[] = {z_45884}; invoke(t95566, NM(249), SITE(62158), t95567, uint32_t(1)); }); }); })) ? ({ Value t95564 = get(K_45883, NM(101), SITE(62157)); Value t95565 = element(p_45888, 0.0); f177(t95564, type_45887, t95565, element(p_45888, 1.0), z_45884, g_45885, G15_45886); }) : null);
}
// lakes 14367
Value w7031(const Call& c) { Globals& G = *now_; (void)c;     Value X_47831 = c[0]; Value z_47832 = c[1]; Value base9_47833 = c[2]; Value k_47834 = c[3]; Value sd_47835 = c[4]; Value w_47836 = c[5]; 
Value V3_47837 = get(G.LEVEL2_468, NM(1554), SITE(66004)); Value B12_47838 = ({ const Value t101319[] = {w_47836, X_47831}; call(G.far2_359, undefined, t101319, uint32_t(2)); }); Value q2_47839 = ({ const Value t101320[] = {sd_47835, add(Value(1440.0), k_47834), Value((num(X_47831) / ((num(z_47832) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t101320, uint32_t(3)); }); Value R3_47840 = ({ const Value t101321[] = {sd_47835, add(Value(1430.0), k_47834), Value((num(X_47831) / ((num(z_47832) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t101321, uint32_t(3)); });
if (less(z_47832, Value(62.0), 0)) {
return Value(({ Value t101323 = add(V3_47837, Value(1.4)); Jmax(num(t101323), ({ double t101322 = (num(base9_47833) - 1.5); (t101322 + (0.4 * num(q2_47839))); })); }));
}
if (less(z_47832, Value(78.0), 0)) {
return (less(B12_47838, Value(90.0), 0) ? Value(({ Value t101325 = add(V3_47837, Value(1.2)); Jmax(num(t101325), ({ double t101324 = (num(base9_47833) - 2.6); (t101324 + (0.5 * num(q2_47839))); })); })) : ({ const Value t101326[] = {Value((num(base9_47833) - 2.4)), add(V3_47837, Value(0.9)), ({ const Value t101327[] = {B12_47838, Value(80.0), Value(160.0)}; call(G.ease_28, undefined, t101327, uint32_t(3)); })}; call(G.mix_26, undefined, t101326, uint32_t(3)); }));
}
Value up6_47841 = ({ Value t101333 = ({ Value t101332 = ({ Value t101331 = ({ const Value t101328[] = {Value((num(base9_47833) - 2.2)), add(V3_47837, Value(1.8)), ({ const Value t101329[] = {B12_47838, Value(80.0), Value(150.0)}; call(G.ease_28, undefined, t101329, uint32_t(3)); })}; call(G.mix_26, undefined, t101328, uint32_t(3)); }); add(t101331, Value(({ double t101330 = (1.0 - std::exp(((-Jmax(0.0, (num(z_47832) - Jmax(70.0, num(B12_47838))))) / 900.0))); (t101330 * (16.0 + (20.0 * num(R3_47840)))); }))); }); add(t101332, Value((1.4 * num(q2_47839)))); }); add(t101333, Value((less(z_47832, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t101334[] = {Value((num(V3_47837) - 3.0)), up6_47841, ({ const Value t101335[] = {Value((num(z_47832) - num(B12_47838))), Value(((-14.0) - (num(z_47832) * 0.06))), Value((6.0 + (num(z_47832) * 0.06)))}; call(G.ease_28, undefined, t101335, uint32_t(3)); })}; call(G.mix_26, undefined, t101334, uint32_t(3)); });
}
// function 16011
Value w7162(const Call& c) { (void)c;     Value e_48514 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_48514) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_48514)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_48514) * 0.45))), Value(9.5)})});
}
// tourgroup 16164
Value w7173(const Call& c) { Globals& G = *now_; (void)c;     Value K_48594 = c[0]; Value q2_48595 = c[1]; Value T4_48596 = c[2]; 
if (!truthy(({ const Value t102989[] = {K_48594}; call(G.out_522, undefined, t102989, uint32_t(1)); }))) {
return undefined;
}
Value g_48597 = ({ const Value t102990[] = {K_48594, Value(36.0), Value(0.7), Value((num(({ const Value t102991 = T4_48596; ({ const Value t102992[] = {Value(1.0)}; invoke(t102991, NM(108), SITE(67059), t102992, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t102990, uint32_t(4)); }); Value P14_48598 = f92(K_48594, ({ Obj* t102993 = object(3); copyInto(t102993, T4_48596); t102993->put(NM(0), element(({ const Value t102994 = T4_48596; ({ const Value t102995[] = {({ Value t102996 = get(q2_48595, NM(64), SITE(67060)); add(t102996, get(g_48597, NM(0), SITE(67061))); })}; invoke(t102994, NM(6), SITE(67062), t102995, uint32_t(1)); }); }), 0.0)); t102993->put(NM(33), element(({ const Value t102997 = T4_48596; ({ const Value t102998[] = {({ Value t102999 = get(q2_48595, NM(64), SITE(67063)); add(t102999, get(g_48597, NM(0), SITE(67064))); })}; invoke(t102997, NM(6), SITE(67065), t102998, uint32_t(1)); }); }), 1.0)); Value{t102993}; }), undefined);
(void)({ const Value t103000 = K_48594; ({ const Value t103001[] = {({ Value t103002 = get(q2_48595, NM(64), SITE(67066)); add(t103002, get(g_48597, NM(0), SITE(67067))); }), get(q2_48595, NM(88), SITE(67068)), ({ Obj* t103003 = object(4); copyInto(t103003, ({ const Value t103004 = K_48594; ({ const Value t103005[] = {get(q2_48595, NM(92), SITE(67069))}; invoke(t103004, NM(330), SITE(67070), t103005, uint32_t(1)); }); })); t103003->put(NM(95), TX(950)); t103003->put(NM(96), get(g_48597, NM(96), SITE(67071))); t103003->put(NM(112), TX(6359)); Value{t103003}; })}; invoke(t103000, NM(107), SITE(67072), t103001, uint32_t(3)); }); });
(void)({ const Value t103006 = P14_48598; ({ const Value t103007[] = {listed({listed({listed({Value((0.3 * num(get(g_48597, NM(96), SITE(67073))))), Value(1.9)}), listed({Value((0.3 * num(get(g_48597, NM(96), SITE(67074))))), Value(3.0)})})}), get(P14_48598, NM(205), SITE(67075)), Value(1.0)}; invoke(t103006, NM(213), SITE(67076), t103007, uint32_t(3)); }); });
(void)({ const Value t103008 = P14_48598; ({ const Value t103009[] = {listed({listed({Value(((0.3 * num(get(g_48597, NM(96), SITE(67077)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_48597, NM(96), SITE(67078))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_48597, NM(96), SITE(67079)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t103008, NM(211), SITE(67080), t103009, uint32_t(2)); }); });
{ double e_48599 = 0.0;
for (; (e_48599 < 9.0); (e_48599 = (e_48599 + 1.0))) {
(void)({ const Value t103011 = K_48594; ({ const Value t103012[] = {Value(({ Value t103015 = ({ Value t103013 = get(q2_48595, NM(64), SITE(67081)); add(t103013, get(g_48597, NM(0), SITE(67082))); }); (num(t103015) - ({ Value t103014 = get(g_48597, NM(96), SITE(67083)); (num(t103014) * (1.6 + (e_48599 * 0.8))); })); })), get(q2_48595, NM(88), SITE(67084)), ({ Obj* t103016 = object(6); copyInto(t103016, ({ const Value t103017 = K_48594; ({ const Value t103018[] = {add(({ Value t103019 = get(q2_48595, NM(92), SITE(67085)); add(t103019, Value(e_48599)); }), Value(1.0))}; invoke(t103017, NM(330), SITE(67086), t103018, uint32_t(1)); }); })); t103016->put(NM(93), Value(({ double t103020 = (num(get(g_48597, NM(1181), SITE(67087))) * 4.4); (t103020 + (e_48599 * 1.3)); }))); t103016->put(NM(96), get(g_48597, NM(96), SITE(67088))); t103016->put(NM(10), ((Jmod(e_48599, 4.0) == 1.0) ? TX(62) : ((Jmod(e_48599, 4.0) == 3.0) ? TX(615) : ({ 0.0; undefined; })))); t103016->put(NM(125), Value((truthy(Jmod(e_48599, 3.0)) ? 0.0 : 2.0))); t103016->put(NM(126), TX(6332)); Value{t103016}; })}; invoke(t103011, NM(107), SITE(67089), t103012, uint32_t(3)); }); });
} }
return undefined;
}
// wolves 16390
Value w7192(const Call& c) { Globals& G = *now_; (void)c;     Value K_48727 = c[0]; Value q2_48728 = c[1]; Value T4_48729 = c[2]; 
Value up6_48730 = ({ const Value t103455 = get(K_48727, NM(154), SITE(67374)); ({ const Value t103456[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t103455, NM(81), SITE(67375), t103456, uint32_t(4)); }); });
if (less(up6_48730, Value(0.02), 0)) {
return undefined;
}
Value g_48731 = ({ const Value t103457[] = {K_48727, Value(90.0), Value(1.7), Value((num(({ const Value t103458 = T4_48729; ({ const Value t103459[] = {Value(1.0)}; invoke(t103458, NM(108), SITE(67376), t103459, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t103457, uint32_t(4)); });
(void)({ const Value t103460 = g_48731; const Value t103462 = get(t103460, NM(0), SITE(67377)); const Value t103463 = add(t103462, Value(((1.0 - num(up6_48730)) * 260.0))); set(t103460, NM(0), t103463, SITE(67378)); t103463; });
{ double e_48732 = 0.0;
for (; (e_48732 < 3.0); (e_48732 = (e_48732 + 1.0))) {
(void)({ const Value t103465 = K_48727; ({ const Value t103466[] = {TX(503), Value(({ Value t103469 = ({ Value t103467 = get(q2_48728, NM(64), SITE(67379)); add(t103467, get(g_48731, NM(0), SITE(67380))); }); (num(t103469) - (({ Value t103468 = get(g_48731, NM(96), SITE(67381)); (num(t103468) * e_48732); }) * 3.4)); })), get(q2_48728, NM(88), SITE(67382)), made(SHAPE(1266), {get(g_48731, NM(96), SITE(67383)), Value(({ double t103470 = (num(get(g_48731, NM(1181), SITE(67384))) * 3.0); (t103470 + e_48732); })), ({ Value t103471 = listed({TX(6374), TX(6375), TX(6376)}); element(t103471, e_48732); }), Value(1.35), Value(0.0)})}; invoke(t103465, NM(928), SITE(67385), t103466, uint32_t(4)); }); });
} }
return undefined;
}
// function 16487
Value w7205(const Call& c) { (void)c;   const Value h4_48784 = c.fn->held_()[0];  Value s2_48785 = c[0]; 
Value l_48786 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_48787 = 17.0; Value L3_48788 = Value(array()); Value R3_48789 = Value(array());
{ double i_48790 = 0.0;
for (; (i_48790 <= n3_48787); (i_48790 = (i_48790 + 1.0))) {
{
double y_48791 = (0.2 + ((0.8 * i_48790) / n3_48787)); double w_48792 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_48790) / n3_48787)))), 0.8));
(void)({ const Value t103585 = L3_48788; ({ const Value t103586[] = {listed({Value(((-w_48792) * (0.8 + (0.3 * num(({ const Value t103587[] = {s2_48785, Value(i_48790)}; call(h4_48784, undefined, t103587, uint32_t(2)); })))))), Value((y_48791 - (0.02 * num(({ const Value t103588[] = {s2_48785, Value(i_48790), Value(5.0)}; call(h4_48784, undefined, t103588, uint32_t(3)); })))))})}; invoke(t103585, NM(5), SITE(67427), t103586, uint32_t(1)); }); });
(void)({ const Value t103589 = R3_48789; ({ const Value t103590[] = {listed({Value((w_48792 * (0.8 + (0.3 * num(({ const Value t103591[] = {s2_48785, Value(i_48790), Value(2.0)}; call(h4_48784, undefined, t103591, uint32_t(3)); })))))), Value((y_48791 - (0.03 * num(({ const Value t103592[] = {s2_48785, Value(i_48790), Value(6.0)}; call(h4_48784, undefined, t103592, uint32_t(3)); })))))})}; invoke(t103589, NM(956), SITE(67428), t103590, uint32_t(1)); }); });
}
} }
return ({ Arr* t103593 = array(5); spread(t103593, l_48786); spread(t103593, L3_48788); spread(t103593, R3_48789); t103593->push(listed({Value(0.01), Value(0.2)})); t103593->push(listed({Value(0.012), Value(0.0)})); Value{t103593}; });
}
// function 18859
Value w7295(const Call& c) { (void)c;     Value q2_49054 = c[0]; 
(void)({ const double t104162 = 0.9; set(q2_49054, NM(190), Value(t104162), SITE(67900)); t104162; });
return undefined;
}
// ask 21256
Value w7505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_50187 = c[0]; 
Value H6_50188 = get(self, NM(527), SITE(71193));
if (truthy(get(H6_50188, NM(81), SITE(71194)))) {
{
return ({ const Value t107259 = H6_50188; ({ const Value t107260[] = {side7_50187}; invoke(t107259, NM(497), SITE(71195), t107260, uint32_t(1)); }); });
}
}
if (less(side7_50187, Value(0.0), 0)) {
{
Value N8_50189 = get(self, NM(1377), SITE(71196)); Value out9_50190 = ({ const Value t107262 = ({ const Value t107261 = get(self, NM(37), SITE(71197)); truthy(t107261) ? t107261 : Value(less(get(self, NM(900), SITE(71198)), Value(0.0), 1)); }); truthy(t107262) ? t107262 : Value(less(get(self, NM(906), SITE(71199)), Value(0.5), 1)); }); Value busy3_50191 = ({ const bool t107265 = less(N8_50189, Value(2.0), 0); !t107265 ? Value(t107265) : ({ const Value t107263 = get(self, NM(168), SITE(71200)); ({ const Value t107264[] = {Value(function(w7506, "", 1, {self}, 2))}; invoke(t107263, NM(8), SITE(71201), t107264, uint32_t(1)); }); }); });
if (truthy((less(N8_50189, Value(2.0), 0) ? ({ const Value t107266 = out9_50190; truthy(t107266) ? t107266 : Value(!truthy(busy3_50191)); }) : out9_50190))) {
{
(void)({ const Value t107267 = N8_50189; set(H6_50188, NM(97), t107267, SITE(71202)); t107267; });
(void)({ const double t107270 = (less(N8_50189, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t107269 = (num(N8_50189) - 1.0); Jmin(t107269, Jround(({ Value t107268 = get(self, NM(906), SITE(71203)); Jmax(num(t107268), num(get(self, NM(1442), SITE(71204)))); }))); }))); set(H6_50188, NM(498), Value(t107270), SITE(71205)); t107270; });
Value ok2_50193 = ({ const Value t107271 = H6_50188; ({ const Value t107272[] = {Value((-1.0))}; invoke(t107271, NM(497), SITE(71206), t107272, uint32_t(1)); }); });
if (truthy(ok2_50193)) {
{
(void)({ const bool t107274 = ({ const bool t107273 = true; set(H6_50188, NM(81), Value(t107273), SITE(71207)); t107273; }); set(self, NM(1704), Value(t107274), SITE(71208)); t107274; });
(void)({ const bool t107275 = false; set(self, NM(37), Value(t107275), SITE(71209)); t107275; });
(void)({ const double t107276 = 0.0; set(self, NM(900), Value(t107276), SITE(71210)); t107276; });
return Value(true);
}
}
if (less(N8_50189, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1377), SITE(71211)), Value(1.0), 1)) {
(void)({ const bool t107277 = less(side7_50187, Value(0.0), 0); set(self, NM(37), Value(t107277), SITE(71212)); t107277; });
} else {
{
(void)({ const bool t107278 = false; set(self, NM(37), Value(t107278), SITE(71213)); t107278; });
(void)({ const double t107279 = (less(side7_50187, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(900), Value(t107279), SITE(71214)); t107279; });
(void)({ const double t107280 = (less(side7_50187, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(896), Value(t107280), SITE(71215)); t107280; });
}
}
return Value(true);
}
// ride 22409
Value w7637(const Call& c) { Globals& G = *now_; (void)c;     Value t_50591 = c[0]; 
return made(SHAPE(1355), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t108431[] = {Value((num(t_50591) * 5.0))}; call(G.cos2_710, undefined, t108431, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t108432[] = {Value((num(t_50591) * 5.0))}; call(G.sin2_709, undefined, t108432, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t108433[] = {Value((num(t_50591) * 5.0))}; call(G.cos2_710, undefined, t108433, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t108434[] = {Value((num(t_50591) * 5.0))}; call(G.sin2_709, undefined, t108434, uint32_t(1)); })))))})})});
}
// paved 26331
Value w7719(const Call& c) { (void)c;     Value q2_50899 = c[0]; Value side7_50900 = c[1]; 
return (less(side7_50900, Value(0.0), 0) ? get(q2_50899, NM(312), SITE(72673)) : get(q2_50899, NM(1289), SITE(72674)));
}
// function 27760
Value w7854(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51375 = c[0]; 
return made(SHAPE(1378), {({ const Value t110333[] = {get(a2_51375, NM(64), SITE(73736)), Value((30.0 - num(get(a2_51375, NM(88), SITE(73737))))), Value(0.4), Value(0.4)}; call(G.box3_875, undefined, t110333, uint32_t(4)); }), Value(true), get(a2_51375, NM(75), SITE(73738))});
}
// come 27769
Value w7857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_51381 = ((equal(get(get(self, NM(92), SITE(73743)), NM(9), SITE(73744)), TX(18)) || less(({ const Value t110336 = self; invoke(t110336, NM(108), SITE(73745), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1099) : TX(6435)); Value land_51382 = get(get(get(self, NM(30), SITE(73746)), NM(63), SITE(73747)), NM(560), SITE(73748)); Value g_51383 = ({ const Value t110337 = self; ({ const Value t110338[] = {made(SHAPE(239), {lane3_51381, element(({ const Value t110339[] = {({ const Value t110348 = ({ const Value t110347 = ({ const Value t110346 = ({ const Value t110345 = ({ Value t110341; t110341 = ({ const Value t110342 = get(get(self, NM(30), SITE(73749)), NM(63), SITE(73750)); const Value t110343 = get(t110342, NM(867), SITE(73751)); if (t110343.none()) goto L110340; ({ const Value t110344[] = {get(self, NM(30), SITE(73752)), get(get(self, NM(92), SITE(73753)), NM(64), SITE(73754))}; call(t110343, t110342, t110344, uint32_t(2)); }); }); L110340: t110341; }); !truthy(t110345) ? t110345 : get(land_51382, NM(1679), SITE(73755)); }); truthy(t110346) ? t110346 : get(land_51382, NM(1383), SITE(73756)); }); truthy(t110347) ? t110347 : G.KINDS4_935; }); ({ const Value t110349[] = {Value(function(w7858, "", 1, {}, 2))}; invoke(t110348, NM(4), SITE(73757), t110349, uint32_t(1)); }); }), ({ const Value t110350 = self; invoke(t110350, NM(108), SITE(73758), nullptr, uint32_t(0)); })}; call(G.pick2_615, undefined, t110339, uint32_t(2)); }), 0.0)})}; invoke(t110337, NM(2707), SITE(73759), t110338, uint32_t(1)); }); });
if (truthy(g_51383)) {
(void)({ const bool t110352 = ({ const bool t110351 = true; set(g_51383, NM(479), Value(t110351), SITE(73760)); t110351; }); set(g_51383, NM(1255), Value(t110352), SITE(73761)); t110352; });
}
return g_51383;
}
// past 27919
bool f7879(Value q2_51499, Value hit2_51470, Value g_51449) { 
return (!truthy(get(q2_51499, NM(838), SITE(74326))) || ({ Value t110875 = get(q2_51499, NM(450), SITE(74327)); less(t110875, Value(({ double t110874 = ({ double t110873 = (truthy(hit2_51470) ? ({ Value t110872 = ({ Value t110871 = get(get(hit2_51470, NM(212), SITE(74328)), NM(0), SITE(74329)); add(t110871, get(get(hit2_51470, NM(212), SITE(74330)), NM(75), SITE(74331))); }); (num(t110872) - num(get(g_51449, NM(64), SITE(74332)))); }) : 5.0); (t110873 + (num(get(g_51449, NM(11), SITE(74333))) / 2.0)); }); (t110874 + (truthy(get(get(q2_51499, NM(838), SITE(74334)), NM(317), SITE(74335))) ? 4.0 : 1.0)); })), 1); }));
}
// p 34554
Value w8097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52183 = c[0]; 
return Value(less(({ const Value t114220 = self; invoke(t114220, NM(108), SITE(76843), nullptr, uint32_t(0)); }), q2_52183, 0));
}
// q2 34563
Value w8100(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_52198 = c[0]; 
return element(l_52198, double(i32(({ Value t114347 = ({ const Value t114346 = self; invoke(t114346, NM(108), SITE(76925), nullptr, uint32_t(0)); }); (num(t114347) * num(lengthOf(l_52198, SITE(76926)))); })) | i32(0.0)));
}
// start 34725
Value w8127(const Call& c) { (void)c; Value self = c.self;  const Value L3_52251 = c.fn->held_()[0];   
(void)({ const Value t114503 = L3_52251; ({ const Value t114504[] = {TX(1135), Value((-16.0)), self}; invoke(t114503, NM(884), SITE(77060), t114504, uint32_t(3)); }); });
return undefined;
}
// loop 34748
Value w8131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52265 = c[0]; Value a2_52266 = c[1]; Value t114536 = c[2]; if (t114536.undef()) t114536 = Value((-16.0)); Value dB_52267 = t114536; 
Value q2_52268 = made(SHAPE(1411), {k_52265, dB_52267, a2_52266, self});
(void)({ const Value t114537 = get(get(self, NM(854), SITE(77083)), NM(2728), SITE(77084)); ({ const Value t114538[] = {q2_52268}; invoke(t114537, NM(437), SITE(77085), t114538, uint32_t(1)); }); });
return Value(function(w8132, "", 0, {q2_52268, self}, 2));
}
// function 35075
Value w8178(const Call& c) { (void)c;   const Value p_52416 = c.fn->held_()[0];  Value S37_52417 = c[0]; 
return ({ const bool t115094 = ({ Value t115091 = get(get(S37_52417, NM(871), SITE(77636)), NM(1), SITE(77637)); equal(t115091, get(p_52416, NM(1), SITE(77638))); }); t115094 ? Value(t115094) : ({ const Value t115093 = get(p_52416, NM(887), SITE(77639)); !truthy(t115093) ? t115093 : Value(({ Value t115092 = get(get(S37_52417, NM(871), SITE(77640)), NM(887), SITE(77641)); equal(t115092, get(p_52416, NM(887), SITE(77642))); })); }); });
}
// function 35111
Value w8192(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_52437 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_52455 = c.fn->held_()[1]; const Value w_52438 = c.fn->held_()[2];  Value S37_52457 = c[0]; 
return ({ const Value t115165 = ({ const Value t115162 = ({ const Value t115160 = get(S37_52457, NM(807), SITE(77719)); !truthy(t115160) ? t115160 : get(get(S37_52457, NM(807), SITE(77720)), NM(30), SITE(77721)); }); !truthy(t115162) ? t115162 : Value(({ Value t115161 = get(get(S37_52457, NM(807), SITE(77722)), NM(883), SITE(77723)); equal(t115161, zn_52437->v); })); }); !truthy(t115165) ? t115165 : Value(({ Value t115164 = ({ const Value t115163[] = {Value((num(get(get(S37_52457, NM(807), SITE(77724)), NM(0), SITE(77725))) - num(x_52455)))}; call(G.abs7_1024, undefined, t115163, uint32_t(1)); }); less(t115164, Value((num(add(get(get(S37_52457, NM(807), SITE(77726)), NM(30), SITE(77727)), w_52438)) / 2.0)), 0); })); });
}
// pen2 35318
Value w8233(const Call& c) { (void)c;     Value K_52598 = c[0]; Value a2_52599 = c[1]; Value x_52600 = c[2]; Value y_52601 = c[3]; Value m3_52602 = c[4]; Value line8_52603 = c[5]; 
Value c2_52604 = get(K_52598, NM(110), SITE(77995)); Value d_52605 = ({ const Value t115485 = get(a2_52599, NM(96), SITE(77996)); truthy(t115485) ? t115485 : Value(1.0); }); Value X_52606 = Value(function(w8234, "X", 1, {x_52600, m3_52602, d_52605}, 2)); Value Y_52607 = Value(function(w8235, "Y", 1, {y_52601, m3_52602}, 2));
return made(SHAPE(1431), {c2_52604, X_52606, Y_52607, m3_52602, Value(function(w8236, "box", 5, {c2_52604, X_52606, Y_52607, m3_52602, line8_52603, x_52600, d_52605, y_52601}, 0)), Value(function(w8237, "poly", 2, {c2_52604, X_52606, Y_52607, line8_52603, x_52600, m3_52602, d_52605, y_52601}, 0)), Value(function(w8239, "disc", 4, {c2_52604, X_52606, Y_52607, m3_52602, line8_52603, x_52600, d_52605, y_52601}, 0)), Value(function(w8240, "line", 2, {c2_52604, X_52606, Y_52607, m3_52602, x_52600, d_52605, y_52601}, 0)), Value(function(w8242, "oval", 5, {c2_52604, X_52606, Y_52607, m3_52602, x_52600, d_52605, y_52601}, 0))});
}
// function 36963
Value w8339(const Call& c) { (void)c;   const Value w_53322 = c.fn->held_()[0]; const double s2_53328 = num(c.fn->held_()[1]);  Value d_53331 = c[0]; 
Value q3_53332 = ({ const Value t116960 = w_53322; ({ const Value t116961[] = {add(Value(s2_53328), d_53331)}; invoke(t116960, NM(98), SITE(78936), t116961, uint32_t(1)); }); });
return Value(((equal(get(q3_53332, NM(97), SITE(78937)), Value(1.0)) && equal(get(q3_53332, NM(200), SITE(78938)), Value(1.0))) && less(get(q3_53332, NM(1290), SITE(78939)), Value(0.1), 0)));
}
// ease4 38002
Value w8376(const Call& c) { (void)c;     Value v_53503 = c[0]; 
(void)(v_53503 = (less(v_53503, Value(0.0), 0) ? Value(0.0) : (less(v_53503, Value(1.0), 1) ? Value(1.0) : v_53503)));
return Value(({ double t117304 = ({ Value t117303 = v_53503; (num(t117303) * num(v_53503)); }); (t117304 * (3.0 - (2.0 * num(v_53503)))); }));
}
// function 41948
Value w8465(const Call& c) { (void)c;     Value t_53868 = c[0]; 
return ({ const Value t118024 = regex(TX(1574), ""); ({ const Value t118025[] = {t_53868}; invoke(t118024, NM(196), SITE(79649), t118025, uint32_t(1)); }); });
}
// mouse 43285
Value w8526(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1388;
}
// st 44374
Value w8697(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54846 = c[0]; Value ph_54847 = c[1]; 
Value s0_54848 = ({ const Value t119574[] = {s2_54846, Value(7.0)}; call(G.hash_29, undefined, t119574, uint32_t(2)); }); Value s1_54849 = ({ const Value t119575[] = {s2_54846, Value(8.0)}; call(G.hash_29, undefined, t119575, uint32_t(2)); });
return Value(function(w8698, "", 3, {s0_54848, s1_54849, ph_54847}, 2));
}
// bin 46392
Value w8803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55413 = c[0]; Value e_55414 = c[1]; Value c2_55415 = c[2]; Value P14_55416 = c[3]; Value t_55417 = c[4]; 
(void)({ const Value t121349 = c2_55415; ({ const Value t121350[] = {Value(0.0), Value(0.45)}; invoke(t121349, NM(165), SITE(81671), t121350, uint32_t(2)); }); });
(void)({ const Value t121351 = c2_55415; ({ const Value t121352[] = {Value(({ double t121353 = ((-num(t_55417)) * 3.4); (t121353 * Jsign(num(get(e_55414, NM(2794), SITE(81672))))); }))}; invoke(t121351, NM(531), SITE(81673), t121352, uint32_t(1)); }); });
(void)({ const Value t121354 = self; ({ const Value t121355[] = {c2_55415, ({ const Value t121356[] = {({ Value t121357 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t121357, double(i32((num(get(e_55414, NM(972), SITE(81674))) * 4.0)) | i32(0.0))); })}; call(P14_55416, undefined, t121356, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_55417) * 8.0)))))}; invoke(t121354, NM(2799), SITE(81675), t121355, uint32_t(4)); }); });
return undefined;
}
// rainAt 47240
Value w8870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_55782 = c[0]; Value t_55783 = c[1]; 
Value W8_55784 = get(self, NM(749), SITE(82615)); double n3_55785 = Jround((num(X_55782) / 400.0)); Value m3_55786 = ({ const Value t122572 = self; Value t122571 = get(t122572, NM(312), SITE(82616)); if (!truthy(t122571)) { t122571 = construct(global(NM(375), SITE(82618)), nullptr, uint32_t(0)); set(t122572, NM(312), t122571, SITE(82617)); } t122571; }); Value v_55787 = ({ const Value t122573 = m3_55786; ({ const Value t122574[] = {Value(n3_55785)}; invoke(t122573, NM(159), SITE(82619), t122574, uint32_t(1)); }); });
if (truthy(({ const Value t122576 = v_55787; !truthy(t122576) ? t122576 : Value((({ Value t122575 = get(self, NM(105), SITE(82620)); (num(t122575) - num(element(v_55787, 2.0))); }) < 3.0)); }))) {
return v_55787;
}
Value o_55788 = ({ const Value t122577 = get(self, NM(30), SITE(82621)); ({ const Value t122578[] = {Value((n3_55785 * 400.0)), t_55783}; invoke(t122577, NM(6), SITE(82622), t122578, uint32_t(2)); }); });
if (less(get(m3_55786, NM(160), SITE(82623)), Value(160.0), 1)) {
(void)({ const Value t122579 = m3_55786; invoke(t122579, NM(161), SITE(82624), nullptr, uint32_t(0)); });
}
Value r_55789 = listed({(((({ Value t122580 = get(o_55788, NM(471), SITE(82627)); !equal(t122580, ({ 0.0; undefined; })); }) && equal(get(W8_55784, NM(921), SITE(82628)), TX(3113))) && less(get(W8_55784, NM(834), SITE(82629)), Value(1.0), 3)) ? get(o_55788, NM(471), SITE(82625)) : get(o_55788, NM(83), SITE(82626))), get(o_55788, NM(171), SITE(82630)), get(self, NM(105), SITE(82631))});
(void)({ const Value t122581 = m3_55786; ({ const Value t122582[] = {Value(n3_55785), r_55789}; invoke(t122581, NM(162), SITE(82632), t122582, uint32_t(2)); }); });
return r_55789;
}
// dress 47306
Value w8875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55835 = c[0]; Value X_55836 = c[1]; Value o_55837 = c[2]; 
return ({ const Value t122673 = get(self, NM(1023), SITE(82728)); ({ const Value t122674[] = {o_55837, X_55836, K_55835}; invoke(t122673, NM(1426), SITE(82729), t122674, uint32_t(3)); }); });
}
// glass 47320
Value w8879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55852 = c[0]; 
Value key7_55853 = (truthy(get(o_55852, NM(1378), SITE(82742))) ? add(TX(1424), get(o_55852, NM(117), SITE(82739))) : ({ Value t122684 = get(o_55852, NM(117), SITE(82740)); add(t122684, ({ const Value t122683 = get(o_55852, NM(530), SITE(82741)); truthy(t122683) ? t122683 : TX(26); })); }));
Value g_55854 = ({ const Value t122685 = G.GLASS3_1325; ({ const Value t122686[] = {key7_55853}; invoke(t122685, NM(159), SITE(82743), t122686, uint32_t(1)); }); });
if (({ Value t122687 = g_55854; !equal(t122687, ({ 0.0; undefined; })); })) {
return g_55854;
}
(void)(g_55854 = null);
if (truthy(get(o_55852, NM(1378), SITE(82744)))) {
{
Value a2_55855 = ({ Value t122688 = G.ART_1168; element(t122688, get(o_55852, NM(117), SITE(82745))); });
if (truthy(a2_55855)) {
{
double mid6_55856 = (num(({ Value t122689 = get(a2_55855, NM(512), SITE(82746)); add(t122689, get(a2_55855, NM(514), SITE(82747))); })) / 2.0); Value P14_55857 = Value(array());
for (Walk t122690(({ const Value t122691 = Value(array()); ({ const Value t122692[] = {({ const Value t122693 = get(a2_55855, NM(236), SITE(82748)); truthy(t122693) ? t122693 : Value(array()); })}; invoke(t122691, NM(366), SITE(82749), t122692, uint32_t(1)); }); })); t122690.next();) { Value t_55858 = t122690.now();
(void)({ const Value t122694 = P14_55857; ({ const Value t122695[] = {({ const Value t122698 = ({ const Value t122696 = t_55858; ({ const Value t122697[] = {regex(TX(1389), "g")}; invoke(t122696, NM(1027), SITE(82750), t122697, uint32_t(1)); }); }); ({ const Value t122699[] = {Value(function(w8880, "", 1, {}, 2))}; invoke(t122698, NM(41), SITE(82751), t122699, uint32_t(1)); }); })}; invoke(t122694, NM(5), SITE(82752), t122695, uint32_t(1)); }); });
}
(void)(g_55854 = made(SHAPE(1510), {f1711(P14_55857, Value(mid6_55856)), listed({Value((num(get(get(a2_55855, NM(558), SITE(82753)), NM(0), SITE(82754))) - mid6_55856)), Value((num(get(get(a2_55855, NM(558), SITE(82755)), NM(33), SITE(82756))) - 0.12))}), listed({Value(((num(get(a2_55855, NM(512), SITE(82757))) - mid6_55856) - 0.12))})}));
}
}
}
} else {
{
Value q2_55861 = ({ Value t122700 = get(o_55852, NM(117), SITE(82758)); f433(t122700, get(o_55852, NM(530), SITE(82759))); }); Value F6_55862 = ({ Value t122702; t122702 = ({ const Value t122703 = q2_55861; if (t122703.none()) goto L122701; get(t122703, NM(336), SITE(82760)); }); L122701: t122702; }); Value last3_55863 = ({ Value t122705; t122705 = ({ Value t122707 = ({ const Value t122706 = q2_55861; if (t122706.none()) goto L122704; get(t122706, NM(511), SITE(82761)); }); element(t122707, (num(lengthOf(get(q2_55861, NM(511), SITE(82762)), SITE(82763))) - 1.0)); }); L122704: t122705; });
if (truthy(F6_55862)) {
{
Value P14_55864 = Value(array());
Value x_55865 = Value(0.0); Value y_55866 = Value(0.0);
for (Walk t122708(({ const Value t122711 = ({ const Value t122710 = get(F6_55862, NM(2579), SITE(82764)); truthy(t122710) ? t122710 : TX(26); }); ({ const Value t122712[] = {regex(TX(6441), "g")}; invoke(t122711, NM(2215), SITE(82765), t122712, uint32_t(1)); }); })); t122708.next();) { const Value t122709 = listOf(t122708.now()); Value k_55868 = element(t122709, 1.0); Value n3_55869 = element(t122709, 2.0);
{
Value v_55870 = ({ const Value t122716 = ({ const Value t122715 = ({ const Value t122713 = n3_55869; ({ const Value t122714[] = {regex(TX(6692), "g")}; invoke(t122713, NM(1027), SITE(82766), t122714, uint32_t(1)); }); }); truthy(t122715) ? t122715 : Value(array()); }); ({ const Value t122717[] = {global(NM(1025), SITE(82767))}; invoke(t122716, NM(41), SITE(82768), t122717, uint32_t(1)); }); });
if (equal(k_55868, TX(1626))) {
(void)({ const Value t122718 = P14_55864; ({ const Value t122719[] = {Value(array())}; invoke(t122718, NM(5), SITE(82769), t122719, uint32_t(1)); }); });
}
if (equal(k_55868, TX(1876))) {
(void)(x_55865 = element(v_55870, 0.0));
} else {
if (equal(k_55868, TX(1605))) {
(void)(y_55866 = element(v_55870, 0.0));
} else {
{
(void)(x_55865 = element(v_55870, (num(lengthOf(v_55870, SITE(82770))) - 2.0)));
(void)(y_55866 = element(v_55870, (num(lengthOf(v_55870, SITE(82771))) - 1.0)));
}
}
}
(void)({ Value t122721; t122721 = ({ const Value t122722 = element(P14_55864, (num(lengthOf(P14_55864, SITE(82772))) - 1.0)); if (t122722.none()) goto L122720; ({ const Value t122723[] = {listed({x_55865, y_55866})}; invoke(t122722, NM(5), SITE(82773), t122723, uint32_t(1)); }); }); L122720: t122721; });
}
}
Value off3_55867 = (!equal(last3_55863, F6_55862) ? element(get(F6_55862, NM(415), SITE(82774)), 0.0) : Value(0.0));
(void)(g_55854 = made(SHAPE(1510), {f1711(P14_55864, get(q2_55861, NM(528), SITE(82775))), ({ const Value t122725 = get(last3_55863, NM(514), SITE(82776)); !truthy(t122725) ? t122725 : listed({Value(({ Value t122724 = add(element(get(last3_55863, NM(514), SITE(82777)), 0.0), off3_55867); (num(t122724) - num(get(q2_55861, NM(528), SITE(82778)))); })), Value((num(element(get(last3_55863, NM(514), SITE(82779)), 1.0)) - 0.12))}); }), listed({Value((({ Value t122726 = get(F6_55862, NM(512), SITE(82780)); (num(t122726) - num(get(q2_55861, NM(528), SITE(82781)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t122727 = G.GLASS3_1325; ({ const Value t122728[] = {key7_55853, g_55854}; invoke(t122727, NM(162), SITE(82782), t122728, uint32_t(2)); }); });
return g_55854;
}
// some2 47462
double f8892(Value X_55969, Value world_55925) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t122982[] = {get(world_55925, NM(86), SITE(82984)), Value(2116.0), Value(Jround(num(X_55969)))}; call(G.hash_29, undefined, t122982, uint32_t(3)); }))));
}
Value w8892(const Call& c) { (void)c; const Value world_55925 = c.fn->held_()[0]; return Value(f8892(c[0], world_55925)); }
// function 49052
Value w9051(const Call& c) { (void)c;   const Value G15_57014 = c.fn->held_()[0]; const Value p_57013 = c.fn->held_()[1]; const Value hx7_57018 = c.fn->held_()[2]; const Value hy2_57019 = c.fn->held_()[3]; const double a2_57020 = num(c.fn->held_()[4]);  Value p3_57025 = c[0]; 
return f9048(Value(function(w9052, "", 1, {G15_57014}, 2)), p_57013, hx7_57018, hy2_57019, G15_57014, a2_57020);
}
// set2 51841
Value w9228(const Call& c) { (void)c;     Value n3_57907 = c[0]; Value f3_57908 = c[1]; 
return ({ const Value t126765 = global(NM(136), SITE(85538)); ({ const Value t126766[] = {made(SHAPE(10), {n3_57907}), Value(function(w9229, "", 2, {f3_57908}, 2))}; invoke(t126765, NM(80), SITE(85539), t126766, uint32_t(2)); }); });
}
// open2 57305
Value w9365(const Call& c) { (void)c;     Value e_58770 = c[0]; 
return Value((less(get(e_58770, NM(307), SITE(86981)), Value(0.25), 0) && less(get(e_58770, NM(189), SITE(86982)), Value(0.6), 0)));
}
// people2 59467
Value w9579(const Call& c) { Globals& G = *now_; (void)c;     Value K_59644 = c[0]; Value i_59645 = c[1]; Value x_59646 = c[2]; Value z_59647 = c[3]; Value seed2_59648 = c[4]; Value t130763 = c[5]; if (t130763.undef()) t130763 = Value(object()); Value o_59649 = t130763; 
return ({ const Value t130764 = K_59644; ({ const Value t130765[] = {add(get(i_59645, NM(64), SITE(87945)), x_59646), z_59647, ({ Obj* t130766 = object(4); copyInto(t130766, ({ const Value t130767 = K_59644; ({ const Value t130768[] = {seed2_59648}; invoke(t130767, NM(330), SITE(87946), t130768, uint32_t(1)); }); })); t130766->put(NM(125), Value((less(({ const Value t130769[] = {seed2_59648, Value(4.0)}; call(G.hash_29, undefined, t130769, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t130766->put(NM(126), ({ Value t130770 = listed({TX(7128), TX(7129), TX(7130)}); element(t130770, Jmod(num(seed2_59648), 3.0)); })); copyInto(t130766, o_59649); Value{t130766}; })}; invoke(t130764, NM(107), SITE(87947), t130765, uint32_t(3)); }); });
}
// diner 59507
Value w9582(const Call& c) { Globals& G = *now_; (void)c;     Value K_59668 = c[0]; Value i_59669 = c[1]; Value T4_59670 = c[2]; 
const Value t130856 = T4_59670; needObject(t130856); Value r_59671 = get(t130856, NM(108), SITE(87996)); Value P14_59672 = ({ const Value t130857[] = {K_59668, get(T4_59670, NM(90), SITE(87997)), add(get(T4_59670, NM(33), SITE(87998)), Value(1.0)), get(T4_59670, NM(200), SITE(87999)), get(T4_59670, NM(204), SITE(88000))}; call(G.pen4_1731, undefined, t130857, uint32_t(5)); }); Value mat5_59673 = ({ const Value t130858[] = {K_59668}; call(G.near5_1729, undefined, t130858, uint32_t(1)); }); Value steel_59674 = ({ const Value t130859[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_59673, undefined, t130859, uint32_t(1)); }); Value red_59675 = ({ const Value t130860[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_59673, undefined, t130860, uint32_t(1)); }); const Value t130861 = K_59668; needObject(t130861); Value c2_59676 = get(t130861, NM(110), SITE(88001)); Value L3_59677 = get(t130861, NM(154), SITE(88002));
(void)({ const double t130862 = 0.9; set(c2_59676, NM(144), Value(t130862), SITE(88003)); t130862; });
(void)({ const Value t130863 = P14_59672; ({ const Value t130864[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t130865[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_59673, undefined, t130865, uint32_t(1)); })}; invoke(t130863, NM(212), SITE(88004), t130864, uint32_t(5)); }); });
(void)({ const Value t130866 = P14_59672; ({ const Value t130867[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_59674}; invoke(t130866, NM(211), SITE(88005), t130867, uint32_t(2)); }); });
for (Walk t130868(listed({Value(0.95), Value(3.15)})); t130868.next();) { Value b_59680 = t130868.now();
(void)({ const Value t130869 = P14_59672; ({ const Value t130870[] = {Value((-9.8)), b_59680, Value(19.6), Value(0.16), red_59675, Value(false)}; invoke(t130869, NM(212), SITE(88006), t130870, uint32_t(6)); }); });
}
if (less(get(T4_59670, NM(200), SITE(88007)), Value(3.0), 1)) {
(void)({ const Value t130871 = P14_59672; ({ const Value t130872[] = {({ const Value t130873 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t130874[] = {Value(function(w9583, "", 1, {}, 2))}; invoke(t130873, NM(41), SITE(88008), t130874, uint32_t(1)); }); }), ({ const Value t130875 = K_59668; ({ const Value t130876[] = {G.BLACK8_1726, Value(0.22)}; invoke(t130875, NM(198), SITE(88009), t130876, uint32_t(2)); }); }), Value(0.7)}; invoke(t130871, NM(213), SITE(88010), t130872, uint32_t(3)); }); });
}
Value gl_59678 = ({ const Value t130877 = K_59668; ({ const Value t130878[] = {({ const Value t130879 = K_59668; ({ const Value t130880[] = {({ const Value t130881 = L3_59677; ({ const Value t130882[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t130881, NM(237), SITE(88011), t130882, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_59677, NM(189), SITE(88012)))))}; invoke(t130879, NM(199), SITE(88013), t130880, uint32_t(3)); }); })}; invoke(t130877, NM(198), SITE(88014), t130878, uint32_t(1)); }); });
{ double e_59682 = 0.0;
for (; (e_59682 < 8.0); (e_59682 = (e_59682 + 1.0))) {
if (!(e_59682 == 4.0)) {
{
(void)({ const Value t130884 = P14_59672; ({ const Value t130885[] = {Value(((-9.2) + (e_59682 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_59678}; invoke(t130884, NM(212), SITE(88015), t130885, uint32_t(5)); }); });
if (less(({ const Value t130886[] = {Value((20.0 + e_59682))}; call(r_59671, undefined, t130886, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t130889 = ({ const Value t130887 = K_59668; ({ const Value t130888[] = {G.BLACK8_1726, Value(0.55)}; invoke(t130887, NM(198), SITE(88016), t130888, uint32_t(2)); }); }); set(c2_59676, NM(49), t130889, SITE(88017)); t130889; });
(void)({ const Value t130890 = P14_59672; ({ const Value t130891[] = {Value(((-8.2) + (e_59682 * 2.32))), Value(2.32), Value(0.17), get(c2_59676, NM(49), SITE(88018))}; invoke(t130890, NM(215), SITE(88019), t130891, uint32_t(4)); }); });
(void)({ const Value t130892 = P14_59672; ({ const Value t130893[] = {Value(((-8.44) + (e_59682 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_59676, NM(49), SITE(88020)), Value(false)}; invoke(t130892, NM(212), SITE(88021), t130893, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t130894 = P14_59672; ({ const Value t130895[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_59675}; invoke(t130894, NM(212), SITE(88022), t130895, uint32_t(5)); }); });
(void)({ const Value t130896 = P14_59672; ({ const Value t130897[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_59678}; invoke(t130896, NM(212), SITE(88023), t130897, uint32_t(5)); }); });
(void)({ const Value t130898 = P14_59672; ({ const Value t130899[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t130900[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_59673, undefined, t130900, uint32_t(1)); })}; invoke(t130898, NM(212), SITE(88024), t130899, uint32_t(5)); }); });
Value on13_59679 = ({ const Value t130901[] = {K_59668, get(i_59669, NM(86), SITE(88025))}; call(G.flick_1735, undefined, t130901, uint32_t(2)); });
(void)({ const Value t130902 = P14_59672; ({ const Value t130903[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t130902, NM(213), SITE(88026), t130903, uint32_t(1)); }); });
(void)({ const Value t130904[] = {K_59668, ({ const Value t130905 = P14_59672; ({ const Value t130906[] = {Value(0.0)}; invoke(t130905, NM(90), SITE(88027), t130906, uint32_t(1)); }); }), ({ const Value t130907 = P14_59672; ({ const Value t130908[] = {Value(5.6)}; invoke(t130907, NM(207), SITE(88028), t130908, uint32_t(1)); }); }), Value((9.0 * num(get(T4_59670, NM(200), SITE(88029))))), get(G.NEON2_1728, NM(1080), SITE(88030)), Value(((0.36 * num(get(L3_59677, NM(189), SITE(88031)))) * num(on13_59679)))}; call(G.glow_1732, undefined, t130904, uint32_t(6)); });
(void)({ const Value t130909 = P14_59672; ({ const Value t130910[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t130911[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_59673, undefined, t130911, uint32_t(1)); })}; invoke(t130909, NM(211), SITE(88032), t130910, uint32_t(2)); }); });
(void)({ const Value t130912[] = {K_59668, P14_59672, TX(7134), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1728, NM(1080), SITE(88033)), on13_59679}; call(G.neonText_1734, undefined, t130912, uint32_t(8)); });
(void)({ const Value t130913[] = {K_59668, P14_59672, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1728, NM(1517), SITE(88034)), Value(1.0)}; call(G.tube3_1733, undefined, t130913, uint32_t(5)); });
(void)({ const Value t130914[] = {K_59668, P14_59672, (less(({ const Value t130915[] = {Value(3.0)}; call(r_59671, undefined, t130915, uint32_t(1)); }), Value(0.5), 0) ? TX(7135) : TX(7136)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1728, NM(878), SITE(88035))}; call(G.neonText_1734, undefined, t130914, uint32_t(7)); });
(void)({ const Value t130916 = P14_59672; ({ const Value t130917[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t130916, NM(213), SITE(88036), t130917, uint32_t(1)); }); });
if (less(get(L3_59677, NM(189), SITE(88037)), Value(0.01), 1)) {
{
(void)({ const Value t130920 = ({ const Value t130918 = K_59668; ({ const Value t130919[] = {G.WARM8_1725, Value((0.12 * num(get(L3_59677, NM(189), SITE(88038)))))}; invoke(t130918, NM(198), SITE(88039), t130919, uint32_t(2)); }); }); set(c2_59676, NM(49), t130920, SITE(88040)); t130920; });
(void)({ const Value t130921 = c2_59676; ({ const Value t130922[] = {({ const Value t130923 = P14_59672; ({ const Value t130924[] = {Value((-10.0))}; invoke(t130923, NM(90), SITE(88041), t130924, uint32_t(1)); }); }), ({ const Value t130925 = P14_59672; ({ const Value t130926[] = {Value(0.0)}; invoke(t130925, NM(207), SITE(88042), t130926, uint32_t(1)); }); }), Value((20.0 * num(get(T4_59670, NM(200), SITE(88043))))), Value((1.6 * num(get(T4_59670, NM(200), SITE(88044)))))}; invoke(t130921, NM(243), SITE(88045), t130922, uint32_t(4)); }); });
}
}
(void)({ const Value t130927[] = {K_59668, i_59669, Value((num(get(i_59669, NM(88), SITE(88046))) - 5.0)), ({ const Value t130928 = listed({listed({Value((-13.0)), TX(1275), TX(7137), Value(1.0)}), listed({Value(15.5), TX(1279), TX(7138), Value((-1.0))}), listed({Value(17.6), TX(1279), TX(7139), Value((-1.0))})}); ({ const Value t130929[] = {Value(function(w9584, "", 2, {r_59671}, 2))}; invoke(t130928, NM(4), SITE(88047), t130929, uint32_t(1)); }); })}; call(G.cars_1762, undefined, t130927, uint32_t(4)); });
(void)({ const Value t130930[] = {K_59668, Value((1.0 - num(({ const Value t130931[] = {K_59668, ({ const Value t130932[] = {Value(62.0)}; call(r_59671, undefined, t130932, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1763, undefined, t130931, uint32_t(4)); })))), Value(function(w9585, "", 0, {K_59668, i_59669}, 2))}; call(G.shown_1764, undefined, t130930, uint32_t(3)); });
return undefined;
}
// hogans 59933
Value w9610(const Call& c) { Globals& G = *now_; (void)c;     Value K_59905 = c[0]; Value i_59906 = c[1]; Value T4_59907 = c[2]; 
const Value t131836 = T4_59907; needObject(t131836); Value r_59908 = get(t131836, NM(108), SITE(88583)); Value P14_59909 = ({ const Value t131837[] = {K_59905, get(T4_59907, NM(90), SITE(88584)), add(get(T4_59907, NM(33), SITE(88585)), Value(1.0)), get(T4_59907, NM(200), SITE(88586)), get(T4_59907, NM(204), SITE(88587))}; call(G.pen4_1731, undefined, t131837, uint32_t(5)); }); Value earth2_59910 = ({ const Value t131838 = T4_59907; ({ const Value t131839[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t131838, NM(206), SITE(88588), t131839, uint32_t(1)); }); }); Value wood4_59911 = ({ const Value t131840 = T4_59907; ({ const Value t131841[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t131840, NM(206), SITE(88589), t131841, uint32_t(1)); }); });
(void)({ const double t131842 = 0.9; set(get(K_59905, NM(110), SITE(88590)), NM(144), Value(t131842), SITE(88591)); t131842; });
for (Walk t131843(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t131843.next();) { const Value t131844 = listOf(t131843.now()); Value a2_59912 = element(t131844, 0.0); Value k_59913 = element(t131844, 1.0);
{
(void)({ const Value t131845 = P14_59909; ({ const Value t131846[] = {listed({listed({Value((num(a2_59912) - (3.4 * num(k_59913)))), Value(0.0)}), listed({Value((num(a2_59912) - (3.2 * num(k_59913)))), Value((2.1 * num(k_59913)))}), listed({add(a2_59912, Value((3.2 * num(k_59913)))), Value((2.1 * num(k_59913)))}), listed({add(a2_59912, Value((3.4 * num(k_59913)))), Value(0.0)})}), wood4_59911}; invoke(t131845, NM(211), SITE(88592), t131846, uint32_t(2)); }); });
(void)({ const Value t131847 = P14_59909; ({ const Value t131848[] = {({ const Value t131849 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t131850[] = {Value(function(w9611, "", 1, {a2_59912, k_59913}, 2))}; invoke(t131849, NM(41), SITE(88593), t131850, uint32_t(1)); }); }), ({ const Value t131851 = K_59905; ({ const Value t131852[] = {G.BLACK8_1726, Value(0.22)}; invoke(t131851, NM(198), SITE(88594), t131852, uint32_t(2)); }); }), Value(0.7)}; invoke(t131847, NM(213), SITE(88595), t131848, uint32_t(3)); }); });
(void)({ const Value t131853 = P14_59909; ({ const Value t131854[] = {listed({listed({Value((num(a2_59912) - (3.7 * num(k_59913)))), Value((2.0 * num(k_59913)))}), listed({Value((num(a2_59912) - (2.2 * num(k_59913)))), Value((3.4 * num(k_59913)))}), listed({a2_59912, Value((3.9 * num(k_59913)))}), listed({add(a2_59912, Value((2.2 * num(k_59913)))), Value((3.4 * num(k_59913)))}), listed({add(a2_59912, Value((3.7 * num(k_59913)))), Value((2.0 * num(k_59913)))})}), earth2_59910}; invoke(t131853, NM(211), SITE(88596), t131854, uint32_t(2)); }); });
(void)({ const Value t131855 = P14_59909; ({ const Value t131856[] = {add(a2_59912, Value((0.6 * num(k_59913)))), Value(0.0), Value((1.0 * num(k_59913))), Value((1.7 * num(k_59913))), ({ const Value t131857 = T4_59907; ({ const Value t131858[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t131857, NM(206), SITE(88597), t131858, uint32_t(1)); }); })}; invoke(t131855, NM(212), SITE(88598), t131856, uint32_t(5)); }); });
(void)({ const Value t131859 = P14_59909; ({ const Value t131860[] = {listed({listed({listed({Value((num(a2_59912) - 0.2)), Value((3.9 * num(k_59913)))}), listed({Value((num(a2_59912) - 0.2)), Value((4.7 * num(k_59913)))})})})}; invoke(t131859, NM(213), SITE(88599), t131860, uint32_t(1)); }); });
if ((less(({ const Value t131861[] = {Value(5.0)}; call(r_59908, undefined, t131861, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_59905, NM(102), SITE(88600)), NM(84), SITE(88601)), Value(16.0), 0))) {
{ double e_59915 = 0.0;
for (; (e_59915 < 4.0); (e_59915 = (e_59915 + 1.0))) {
{
Value u_59916 = ({ Value t131863 = get(K_59905, NM(105), SITE(88602)); f47(t131863, 0.12, e_59915, Value(4.0), undefined); });
(void)({ Value t131873 = get(K_59905, NM(110), SITE(88603)); Value t131874 = ({ const Value t131864 = P14_59909; ({ const Value t131865[] = {Value(({ double t131866 = (num(a2_59912) - 0.2); (t131866 + (num(u_59916) * 3.0)); }))}; invoke(t131864, NM(90), SITE(88604), t131865, uint32_t(1)); }); }); Value t131875 = ({ const Value t131867 = P14_59909; ({ const Value t131868[] = {Value(({ double t131869 = (4.8 * num(k_59913)); (t131869 + (num(u_59916) * 3.4)); }))}; invoke(t131867, NM(207), SITE(88605), t131868, uint32_t(1)); }); }); double t131876 = ({ double t131870 = (0.25 + (0.6 * num(u_59916))); (t131870 * num(get(P14_59909, NM(200), SITE(88606)))); }); Value t131877 = ({ const Value t131871 = K_59905; ({ const Value t131872[] = {get(get(K_59905, NM(154), SITE(88607)), NM(246), SITE(88608)), G.WHITE9_1724, Value(0.3)}; invoke(t131871, NM(199), SITE(88609), t131872, uint32_t(3)); }); }); f55(t131873, t131874, t131875, t131876, t131877, Value((0.44 * (1.0 - num(u_59916)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t131878 = P14_59909; ({ const Value t131879[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t131880 = T4_59907; ({ const Value t131881[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t131880, NM(206), SITE(88610), t131881, uint32_t(1)); }); })}; invoke(t131878, NM(212), SITE(88611), t131879, uint32_t(5)); }); });
(void)({ const Value t131882 = P14_59909; ({ const Value t131883[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t131884 = T4_59907; ({ const Value t131885[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t131884, NM(206), SITE(88612), t131885, uint32_t(1)); }); })}; invoke(t131882, NM(211), SITE(88613), t131883, uint32_t(2)); }); });
(void)({ const Value t131886 = P14_59909; ({ const Value t131887[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t131888[] = {K_59905, Value(0.1)}; call(G.pane2_1730, undefined, t131888, uint32_t(2)); })}; invoke(t131886, NM(212), SITE(88614), t131887, uint32_t(5)); }); });
(void)({ const Value t131889 = P14_59909; ({ const Value t131890[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t131891 = T4_59907; ({ const Value t131892[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t131891, NM(206), SITE(88615), t131892, uint32_t(1)); }); })}; invoke(t131889, NM(212), SITE(88616), t131890, uint32_t(5)); }); });
(void)({ const Value t131893 = P14_59909; ({ const Value t131894[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t131895[] = {K_59905, Value(0.4)}; call(G.pane2_1730, undefined, t131895, uint32_t(2)); })}; invoke(t131893, NM(212), SITE(88617), t131894, uint32_t(5)); }); });
(void)({ const Value t131896[] = {K_59905, i_59906, Value((num(get(i_59906, NM(88), SITE(88618))) - 3.0)), listed({listed({Value(24.0), TX(1275), TX(7148), Value((-1.0))})})}; call(G.cars_1762, undefined, t131896, uint32_t(4)); });
{ Box* e_59917 = box(Value(0.0));
for (bool t131897 = false;; t131897 = true) { if (t131897) { e_59917 = box(e_59917->v); (e_59917->v = Value((num(e_59917->v) + 1.0)));
 } if (!less(e_59917->v, Value(5.0), 0)) break;
(void)({ const Value t131898[] = {K_59905, Value((1.0 - num(({ const Value t131899[] = {K_59905, ({ const Value t131900[] = {add(Value(64.0), e_59917->v)}; call(r_59908, undefined, t131900, uint32_t(1)); })}; call(G.night__1763, undefined, t131899, uint32_t(2)); })))), Value(function(w9612, "", 0, {K_59905, i_59906, Value(reinterpret_cast<uint64_t>(e_59917), 0), r_59908}, 2))}; call(G.shown_1764, undefined, t131898, uint32_t(3)); });
} }
return undefined;
}
// truckstop 59983
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value K_59937 = c[0]; Value i_59938 = c[1]; Value T4_59939 = c[2]; 
const Value t131965 = T4_59939; needObject(t131965); Value r_59940 = get(t131965, NM(108), SITE(88671)); Value P14_59941 = ({ const Value t131966[] = {K_59937, get(T4_59939, NM(90), SITE(88672)), add(get(T4_59939, NM(33), SITE(88673)), Value(1.0)), get(T4_59939, NM(200), SITE(88674)), get(T4_59939, NM(204), SITE(88675))}; call(G.pen4_1731, undefined, t131966, uint32_t(5)); });
(void)({ const double t131967 = 0.9; set(get(K_59937, NM(110), SITE(88676)), NM(144), Value(t131967), SITE(88677)); t131967; });
(void)({ const Value t131968 = P14_59941; ({ const Value t131969[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t131970 = T4_59939; ({ const Value t131971[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t131970, NM(206), SITE(88678), t131971, uint32_t(1)); }); })}; invoke(t131968, NM(212), SITE(88679), t131969, uint32_t(5)); }); });
(void)({ const Value t131972 = P14_59941; ({ const Value t131973[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t131974 = T4_59939; ({ const Value t131975[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t131974, NM(206), SITE(88680), t131975, uint32_t(1)); }); })}; invoke(t131972, NM(212), SITE(88681), t131973, uint32_t(5)); }); });
{ double e_59942 = 0.0;
for (; (e_59942 < 6.0); (e_59942 = (e_59942 + 1.0))) {
(void)({ const Value t131977 = P14_59941; ({ const Value t131978[] = {Value(((-38.6) + (e_59942 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t131979[] = {K_59937, Value(0.15)}; call(G.pane2_1730, undefined, t131979, uint32_t(2)); })}; invoke(t131977, NM(212), SITE(88682), t131978, uint32_t(5)); }); });
} }
(void)({ const Value t131980 = P14_59941; ({ const Value t131981[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t131982 = T4_59939; ({ const Value t131983[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t131982, NM(206), SITE(88683), t131983, uint32_t(1)); }); })}; invoke(t131980, NM(212), SITE(88684), t131981, uint32_t(5)); }); });
(void)({ const Value t131984 = P14_59941; ({ const Value t131985[] = {({ const Value t131986 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t131987[] = {Value(function(w9616, "", 1, {}, 2))}; invoke(t131986, NM(41), SITE(88685), t131987, uint32_t(1)); }); }), get(T4_59939, NM(204), SITE(88686)), Value(1.2)}; invoke(t131984, NM(213), SITE(88687), t131985, uint32_t(3)); }); });
if (less(get(get(K_59937, NM(154), SITE(88688)), NM(189), SITE(88689)), Value(0.01), 1)) {
{
(void)({ Value t131991 = get(K_59937, NM(110), SITE(88693)); ({ const Value t131990 = ({ const Value t131988 = K_59937; ({ const Value t131989[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_59937, NM(154), SITE(88690)), NM(189), SITE(88691)))))}; invoke(t131988, NM(198), SITE(88692), t131989, uint32_t(2)); }); }); set(t131991, NM(49), t131990, SITE(88694)); t131990; }); });
{ double e_59944 = (-8.0);
for (; (e_59944 < 15.0); (void)(e_59944 = (e_59944 + 4.0))) {
(void)({ const Value t131993 = get(K_59937, NM(110), SITE(88695)); ({ const Value t131994[] = {({ const Value t131995 = P14_59941; ({ const Value t131996[] = {Value(e_59944)}; invoke(t131995, NM(90), SITE(88696), t131996, uint32_t(1)); }); }), ({ const Value t131997 = P14_59941; ({ const Value t131998[] = {Value(5.9)}; invoke(t131997, NM(207), SITE(88697), t131998, uint32_t(1)); }); }), Value((1.6 * num(get(T4_59939, NM(200), SITE(88698))))), Value(1.3)}; invoke(t131993, NM(243), SITE(88699), t131994, uint32_t(4)); }); });
} }
(void)({ const Value t131999[] = {K_59937, ({ const Value t132000 = P14_59941; ({ const Value t132001[] = {Value(3.0)}; invoke(t132000, NM(90), SITE(88700), t132001, uint32_t(1)); }); }), ({ const Value t132002 = P14_59941; ({ const Value t132003[] = {Value(3.0)}; invoke(t132002, NM(207), SITE(88701), t132003, uint32_t(1)); }); }), Value((16.0 * num(get(T4_59939, NM(200), SITE(88702))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_59937, NM(154), SITE(88703)), NM(189), SITE(88704)))))}; call(G.glow_1732, undefined, t131999, uint32_t(6)); });
}
}
(void)({ const Value t132004 = P14_59941; ({ const Value t132005[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_59939, NM(204), SITE(88705)), Value(1.1)}; invoke(t132004, NM(213), SITE(88706), t132005, uint32_t(3)); }); });
(void)({ const Value t132006 = P14_59941; ({ const Value t132007[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t132008 = T4_59939; ({ const Value t132009[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t132008, NM(206), SITE(88707), t132009, uint32_t(1)); }); })}; invoke(t132006, NM(212), SITE(88708), t132007, uint32_t(5)); }); });
(void)({ const Value t132010[] = {K_59937, P14_59941, TX(7155), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1728, NM(307), SITE(88709))}; call(G.neonText_1734, undefined, t132010, uint32_t(7)); });
(void)({ const Value t132011[] = {K_59937, P14_59941, TX(7156), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1728, NM(878), SITE(88710))}; call(G.neonText_1734, undefined, t132011, uint32_t(7)); });
{ double e_59945 = 0.0;
for (; (e_59945 < 3.0); (e_59945 = (e_59945 + 1.0))) {
if (less(({ const Value t132013[] = {Value((10.0 + e_59945))}; call(r_59940, undefined, t132013, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t132014 = K_59937; ({ const Value t132015[] = {made(SHAPE(1568), {((e_59945 == 1.0) ? TX(7157) : TX(7158)), ({ Value t132016 = add(get(i_59938, NM(64), SITE(88711)), Value(34.0)); add(t132016, Value((e_59945 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7159), ({ Value t132018 = listed({TX(1948), TX(7160), TX(7161), TX(7162)}); element(t132018, double(i32((num(({ const Value t132017[] = {Value((20.0 + e_59945))}; call(r_59940, undefined, t132017, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_59938, NM(88), SITE(88712))) - 2.0)), Value(function(w9617, "", 1, {K_59937, i_59938}, 2))}; invoke(t132014, NM(1455), SITE(88713), t132015, uint32_t(3)); }); });
}
} }
return undefined;
}
// verse 60245
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value K_60159 = c[0]; Value q2_60160 = c[1]; Value T4_60161 = c[2]; 
Value l_60162 = ({ Value t132579 = G.VERSE_1775; element(t132579, ({ Value t132578 = get(q2_60160, NM(92), SITE(89122)); Jmod(num(t132578), num(lengthOf(G.VERSE_1775, SITE(89123)))); })); }); double dir_60163 = 1.0;
{ double j_60164 = 0.0;
for (; (j_60164 < 5.0); (j_60164 = (j_60164 + 1.0))) {
{
Value X_60165 = ({ Value t132581 = get(q2_60160, NM(64), SITE(89124)); add(t132581, Value(((dir_60163 * j_60164) * 17.0))); }); const Value t132584 = listOf(({ const Value t132582 = T4_60161; ({ const Value t132583[] = {X_60165}; invoke(t132582, NM(6), SITE(89125), t132583, uint32_t(1)); }); })); Value x_60166 = element(t132584, 0.0); Value y_60167 = element(t132584, 1.0); Value P14_60168 = ({ const Value t132585[] = {K_60159, x_60166, y_60167, get(T4_60161, NM(200), SITE(89126)), get(T4_60161, NM(205), SITE(89127))}; call(G.pen4_1731, undefined, t132585, uint32_t(5)); }); double w_60169 = Jmax(1.5, (num(lengthOf(element(l_60162, j_60164), SITE(89128))) * 0.22));
if ((less(x_60166, Value((num(get(get(K_60159, NM(212), SITE(89129)), NM(0), SITE(89130))) - 60.0)), 0) || less(x_60166, add(get(K_60159, NM(272), SITE(89131)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t132586[] = {K_60159, P14_60168, Value(0.0), Value(1.6)}; call(G.post_1774, undefined, t132586, uint32_t(4)); });
(void)({ const Value t132587 = P14_60168; ({ const Value t132588[] = {Value(((-w_60169) / 2.0)), Value(1.4), Value(w_60169), Value(0.56), ({ const Value t132589 = T4_60161; ({ const Value t132590[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t132589, NM(143), SITE(89132), t132590, uint32_t(1)); }); })}; invoke(t132587, NM(212), SITE(89133), t132588, uint32_t(5)); }); });
(void)({ const Value t132591 = P14_60168; ({ const Value t132592[] = {element(l_60162, j_60164), Value(0.0), Value(1.57), Value(0.36), ({ const Value t132593 = K_60159; ({ const Value t132594[] = {G.WHITE9_1724, Value((0.5 + (0.45 * num(get(get(K_60159, NM(154), SITE(89134)), NM(231), SITE(89135))))))}; invoke(t132593, NM(198), SITE(89136), t132594, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t132591, NM(60), SITE(89137), t132592, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 60627
Value w9691(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60334 = c[0]; Value i_60335 = c[1]; 
return ({ const Value t133091[] = {q2_60334, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_60335), Value(0.6)}; call(G.mix_26, undefined, t133091, uint32_t(3)); });
}
// reservoir 60674
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value X_60403 = c[0]; Value z_60404 = c[1]; Value base9_60405 = c[2]; Value k_60406 = c[3]; Value sd_60407 = c[4]; Value more7_60408 = restArgs(c, 5); 
Value h4_60409 = ({ Arr* t133147 = array(6); t133147->push(X_60403); t133147->push(z_60404); t133147->push(base9_60405); t133147->push(k_60406); t133147->push(sd_60407); spread(t133147, more7_60408); const Value t133147r = call(G.shore2_1792, undefined, t133147->a, uint32_t(t133147->n)); keep(t133147); t133147r; }); double up6_60410 = (num(h4_60409) - num(get(G.LEVEL4_1784, NM(2866), SITE(89467))));
if ((less(z_60404, Value(460.0), 0) || (up6_60410 < 4.0))) {
return h4_60409;
}
double w_60411 = ((num(z_60404) * 0.26) + 90.0); double a2_60412 = (1.0 - std::fabs(num(({ const Value t133148[] = {sd_60407, add(Value(1750.0), k_60406), Value((num(X_60403) / w_60411))}; call(G.noise_30, undefined, t133148, uint32_t(3)); })))); double b_60413 = (1.0 - std::fabs(num(({ const Value t133149[] = {sd_60407, add(Value(1755.0), k_60406), Value((num(X_60403) / (w_60411 * 0.34)))}; call(G.noise_30, undefined, t133149, uint32_t(3)); })))); double d_60414 = (1.0 - std::fabs(num(({ const Value t133150[] = {sd_60407, add(Value(1758.0), k_60406), Value((num(X_60403) / (w_60411 * 0.12)))}; call(G.noise_30, undefined, t133150, uint32_t(3)); }))));
return Value((num(h4_60409) - (Jmin((up6_60410 - 3.0), (w_60411 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_60412, 2.2))) - (((0.26 * b_60413) * b_60413) * a2_60412)) - ((0.12 * d_60414) * b_60413)))));
}
// function 61263
Value w9746(const Call& c) { Globals& G = *now_; (void)c;   const Value p_60573 = c.fn->held_()[0]; const Value T4_60572 = c.fn->held_()[1];  Value K3_60576 = c[0]; Value P15_60577 = c[1]; 
return ({ const Value t133392 = P15_60577; ({ const Value t133393[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t133394[] = {K3_60576, Value((double(i32(num(({ Value t133395 = get(p_60573, NM(92), SITE(89592)); add(t133395, get(T4_60572, NM(201), SITE(89593))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue_1815, undefined, t133394, uint32_t(3)); }), Value(0.16)}; invoke(t133392, NM(227), SITE(89594), t133393, uint32_t(5)); }); });
}
// pylonline 63208
Value w9890(const Call& c) { Globals& G = *now_; (void)c;     Value K_61247 = c[0]; Value i_61248 = c[1]; Value T4_61249 = c[2]; 
Value P14_61250 = ({ const Value t134974[] = {K_61247, T4_61249}; call(G.kit3_1880, undefined, t134974, uint32_t(2)); });
{ double e_61252 = 0.0;
for (; (e_61252 < 3.0); (e_61252 = (e_61252 + 1.0))) {
{
double a2_61253 = ((-34.0) + (e_61252 * 32.0)); double l_61254 = 4.0;
(void)({ const Value t134976 = P14_61250; ({ const Value t134977[] = {listed({listed({Value((a2_61253 - 2.6)), Value(0.0)}), listed({Value((a2_61253 + l_61254)), Value(22.0)})}), listed({listed({Value((a2_61253 + 2.0)), Value(0.0)}), listed({Value(((a2_61253 + l_61254) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t134976, NM(224), SITE(90555), t134977, uint32_t(5)); }); });
for (Walk t134978(listed({Value(15.0), Value(19.0)})); t134978.next();) { Value b_61255 = t134978.now();
{
(void)({ const Value t134979 = P14_61250; ({ const Value t134980[] = {listed({listed({listed({Value(((a2_61253 + l_61254) - 5.6)), b_61255}), listed({Value(((a2_61253 + l_61254) + 5.6)), b_61255})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t134979, NM(213), SITE(90556), t134980, uint32_t(3)); }); });
for (Walk t134981(listed({Value((-5.0)), Value(5.0)})); t134981.next();) { Value d_61256 = t134981.now();
(void)({ const Value t134982 = P14_61250; ({ const Value t134983[] = {listed({listed({listed({add(Value((a2_61253 + l_61254)), d_61256), b_61255}), listed({add(Value((a2_61253 + l_61254)), d_61256), Value((num(b_61255) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t134982, NM(213), SITE(90557), t134983, uint32_t(3)); }); });
}
}
}
}
} }
Value w_61251 = Value(array());
for (Walk t134984(listed({Value(13.5), Value(17.5)})); t134984.next();) { Value b_61257 = t134984.now();
for (Walk t134985(listed({Value((-5.0)), Value(5.0)})); t134985.next();) { Value d_61258 = t134985.now();
{ double e_61259 = (-1.0);
for (; (e_61259 < 3.0); (e_61259 = (e_61259 + 1.0))) {
{
Value a2_61260 = add(Value((((-34.0) + (e_61259 * 32.0)) + 4.0)), d_61258); Value l_61261 = Value(array());
{ double q2_61262 = 0.0;
for (; (q2_61262 <= 8.0); (q2_61262 = (q2_61262 + 1.0))) {
(void)({ const Value t134988 = l_61261; ({ const Value t134989[] = {listed({add(a2_61260, Value((q2_61262 * 4.0))), Value((num(b_61257) - (2.6 * std::sin(((M_PI * q2_61262) / 8.0)))))})}; invoke(t134988, NM(5), SITE(90558), t134989, uint32_t(1)); }); });
} }
(void)({ const Value t134990 = w_61251; ({ const Value t134991[] = {l_61261}; invoke(t134990, NM(5), SITE(90559), t134991, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t134992 = get(K_61247, NM(110), SITE(90560)); invoke(t134992, NM(54), SITE(90561), nullptr, uint32_t(0)); });
{
Value g_61263 = ({ const Value t134993 = get(K_61247, NM(110), SITE(90562)); ({ const Value t134994[] = {({ const Value t134995 = P14_61250; ({ const Value t134996[] = {Value((-66.0))}; invoke(t134995, NM(90), SITE(90563), t134996, uint32_t(1)); }); }), Value(0.0), ({ const Value t134997 = P14_61250; ({ const Value t134998[] = {Value(72.0)}; invoke(t134997, NM(90), SITE(90564), t134998, uint32_t(1)); }); }), Value(0.0)}; invoke(t134993, NM(233), SITE(90565), t134994, uint32_t(4)); }); }); Value q2_61264 = ({ const Value t134999 = K_61247; ({ const Value t135000[] = {({ const Value t135001 = get(K_61247, NM(154), SITE(90566)); ({ const Value t135002[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t135001, NM(237), SITE(90567), t135002, uint32_t(1)); }); }), get(get(K_61247, NM(154), SITE(90568)), NM(63), SITE(90569)), Value(0.2)}; invoke(t134999, NM(199), SITE(90570), t135000, uint32_t(3)); }); });
(void)({ const Value t135003 = g_61263; ({ const Value t135004[] = {Value(0.0), ({ const Value t135005 = K_61247; ({ const Value t135006[] = {q2_61264, Value(0.0)}; invoke(t135005, NM(198), SITE(90571), t135006, uint32_t(2)); }); })}; invoke(t135003, NM(234), SITE(90572), t135004, uint32_t(2)); }); });
(void)({ const Value t135007 = g_61263; ({ const Value t135008[] = {Value(0.22), ({ const Value t135009 = K_61247; ({ const Value t135010[] = {q2_61264}; invoke(t135009, NM(198), SITE(90573), t135010, uint32_t(1)); }); })}; invoke(t135007, NM(234), SITE(90574), t135008, uint32_t(2)); }); });
(void)({ const Value t135011 = g_61263; ({ const Value t135012[] = {Value(0.78), ({ const Value t135013 = K_61247; ({ const Value t135014[] = {q2_61264}; invoke(t135013, NM(198), SITE(90575), t135014, uint32_t(1)); }); })}; invoke(t135011, NM(234), SITE(90576), t135012, uint32_t(2)); }); });
(void)({ const Value t135015 = g_61263; ({ const Value t135016[] = {Value(1.0), ({ const Value t135017 = K_61247; ({ const Value t135018[] = {q2_61264, Value(0.0)}; invoke(t135017, NM(198), SITE(90577), t135018, uint32_t(2)); }); })}; invoke(t135015, NM(234), SITE(90578), t135016, uint32_t(2)); }); });
(void)({ const Value t135019 = get(K_61247, NM(110), SITE(90579)); invoke(t135019, NM(141), SITE(90580), nullptr, uint32_t(0)); });
for (Walk t135020(w_61251); t135020.next();) { Value l_61265 = t135020.now();
(void)({ const Value t135021 = l_61265; ({ const Value t135022[] = {Value(function(w9891, "", 2, {K_61247, P14_61250}, 2))}; invoke(t135021, NM(12), SITE(90581), t135022, uint32_t(1)); }); });
}
(void)({ const Value t135023 = g_61263; set(get(K_61247, NM(110), SITE(90582)), NM(140), t135023, SITE(90583)); t135023; });
(void)({ const double t135024 = 0.7; set(get(K_61247, NM(110), SITE(90584)), NM(144), Value(t135024), SITE(90585)); t135024; });
(void)({ const Value t135025 = get(K_61247, NM(110), SITE(90586)); invoke(t135025, NM(145), SITE(90587), nullptr, uint32_t(0)); });
}
(void)({ const Value t135026 = get(K_61247, NM(110), SITE(90588)); invoke(t135026, NM(61), SITE(90589), nullptr, uint32_t(0)); });
return undefined;
}
// huntlodge 63289
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K_61300 = c[0]; Value i_61301 = c[1]; Value T4_61302 = c[2]; 
(void)({ const Value t135132[] = {K_61300, i_61301, Value(function(w9898, "", 0, {K_61300, T4_61302, i_61301}, 2))}; call(G.rooted_1889, undefined, t135132, uint32_t(3)); });
(void)({ const Value t135133[] = {K_61300, i_61301, Value(Jmax(53.0, (num(get(i_61301, NM(88), SITE(90659))) - 5.0))), listed({listed({Value((-18.0)), TX(1275), element(G.PAINT_1890, 0.0)}), listed({Value((-11.0)), TX(2041), element(G.PAINT_1890, 3.0)}), listed({Value(15.0), TX(1275), element(G.PAINT_1890, 5.0), Value((-1.0))})})}; call(G.cars2_1887, undefined, t135133, uint32_t(4)); });
return undefined;
}
// newlyweds 64345
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K_61997 = c[0]; Value q2_61998 = c[1]; Value T4_61999 = c[2]; 
if (less(get(get(K_61997, NM(102), SITE(91773)), NM(83), SITE(91774)), Value(0.4), 1)) {
return undefined;
}
Value P14_62000 = f92(K_61997, T4_61999, undefined);
(void)({ const Value t136905[] = {K_61997, q2_61998, Value((-0.5)), made(SHAPE(1612), {Value(1.0), TX(7229), TX(7229)})}; call(G.one4_1906, undefined, t136905, uint32_t(4)); });
(void)({ const Value t136906[] = {K_61997, q2_61998, Value(0.5), made(SHAPE(1613), {Value((-1.0)), TX(7536), TX(7536), TX(373)}), Value(1.0)}; call(G.one4_1906, undefined, t136906, uint32_t(5)); });
(void)({ const Value t136907 = P14_62000; ({ const Value t136908[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t136907, NM(211), SITE(91775), t136908, uint32_t(2)); }); });
(void)({ const Value t136909 = P14_62000; ({ const Value t136910[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t136911 = K_61997; ({ const Value t136912[] = {({ const Value t136913 = get(K_61997, NM(154), SITE(91776)); ({ const Value t136914[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t136913, NM(237), SITE(91777), t136914, uint32_t(1)); }); }), Value(0.6)}; invoke(t136911, NM(198), SITE(91778), t136912, uint32_t(2)); }); }), Value(false)}; invoke(t136909, NM(211), SITE(91779), t136910, uint32_t(3)); }); });
(void)({ const Value t136915[] = {K_61997, q2_61998, Value(2.0), made(SHAPE(1614), {Value((-1.0)), TX(348), TX(348), TX(7537), TX(616)}), Value(2.0)}; call(G.one4_1906, undefined, t136915, uint32_t(5)); });
{ double e_62001 = 0.0;
for (; (e_62001 < 3.0); (e_62001 = (e_62001 + 1.0))) {
(void)({ const Value t136917[] = {K_61997, q2_61998, Value(((-2.4) - (e_62001 * 0.9))), made(SHAPE(1550), {Value(1.0), (truthy(e_62001) ? TX(950) : TX(51)), (truthy(e_62001) ? ({ 0.0; undefined; }) : TX(615))}), Value((3.0 + e_62001))}; call(G.one4_1906, undefined, t136917, uint32_t(5)); });
} }
if (truthy(({ const Value t136918[] = {K_61997}; call(G.day7_1905, undefined, t136918, uint32_t(1)); }))) {
{ double e_62002 = 0.0;
for (; (e_62002 < 12.0); (e_62002 = (e_62002 + 1.0))) {
{
Value u_62003 = ({ Value t136920 = get(K_61997, NM(105), SITE(91780)); f47(t136920, 0.4, e_62002, Value(12.0), undefined); });
(void)({ const Value t136921 = P14_62000; ({ const Value t136922[] = {Value(((-1.4) + (2.8 * num(({ const Value t136923[] = {Value(e_62002), Value(5.0)}; call(G.hash_29, undefined, t136923, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_62003)))), Value(0.04), ({ Value t136924 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t136924, double(i32(e_62002) & i32(1.0))); }), Value(false)}; invoke(t136921, NM(215), SITE(91781), t136922, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// bearbin 64696
Value w10054(const Call& c) { (void)c;     Value K_62203 = c[0]; Value q2_62204 = c[1]; Value T4_62205 = c[2]; 
Value P14_62206 = f92(K_62203, T4_62205, undefined);
(void)({ const Value t137455 = P14_62206; ({ const Value t137456[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t137455, NM(212), SITE(92097), t137456, uint32_t(5)); }); });
(void)({ const Value t137457 = P14_62206; ({ const Value t137458[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t137457, NM(212), SITE(92098), t137458, uint32_t(5)); }); });
(void)({ const Value t137459 = P14_62206; ({ const Value t137460[] = {TX(7566), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t137459, NM(60), SITE(92099), t137460, uint32_t(5)); }); });
(void)({ const Value t137461 = P14_62206; ({ const Value t137462[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t137461, NM(213), SITE(92100), t137462, uint32_t(3)); }); });
{ double e_62207 = 0.0;
for (; (e_62207 < 3.0); (e_62207 = (e_62207 + 1.0))) {
(void)({ const Value t137464 = P14_62206; ({ const Value t137465[] = {listed({listed({listed({Value((0.5 + (e_62207 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_62207 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t137464, NM(213), SITE(92101), t137465, uint32_t(3)); }); });
} }
return undefined;
}
// blast 64896
Value w10078(const Call& c) { Globals& G = *now_; (void)c;     Value K_62318 = c[0]; Value q2_62319 = c[1]; Value T4_62320 = c[2]; 
double t_62321 = Jmod(num(({ Value t137744 = get(K_62318, NM(105), SITE(92271)); add(t137744, Value((num(({ const Value t137742 = T4_62320; ({ const Value t137743[] = {Value(1.0)}; invoke(t137742, NM(108), SITE(92272), t137743, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_62322 = get(T4_62320, NM(0), SITE(92273)); Value m3_62323 = get(T4_62320, NM(200), SITE(92274));
if ((t_62321 > 30.0)) {
return undefined;
}
Value col_62324 = ({ const Value t137745 = K_62318; ({ const Value t137746[] = {get(get(K_62318, NM(154), SITE(92275)), NM(246), SITE(92276)), ({ const Value t137747 = get(K_62318, NM(154), SITE(92277)); ({ const Value t137748[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t137747, NM(237), SITE(92278), t137748, uint32_t(1)); }); }), Value(0.7)}; invoke(t137745, NM(199), SITE(92279), t137746, uint32_t(3)); }); });
{ double e_62325 = 0.0;
for (; (e_62325 < 9.0); (e_62325 = (e_62325 + 1.0))) {
{
Value u_62326 = ({ const Value t137750[] = {Value(((t_62321 - (e_62325 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t137750, uint32_t(3)); });
if (less(u_62326, Value(0.0), 2)) {
continue;
}
double h4_62327 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_62326) * 3.4))), 3.0))); double a2_62328 = ((e_62325 - 4.0) * 15.0);
(void)({ Value t137755 = get(K_62318, NM(110), SITE(92280)); Value t137756 = add(x_62322, Value(((a2_62328 + (26.0 * num(u_62326))) * num(m3_62323)))); double t137757 = ({ Value t137752 = get(T4_62320, NM(33), SITE(92281)); (num(t137752) - ((6.0 + (h4_62327 * (0.7 + (0.5 * num(({ const Value t137751[] = {Value(e_62325), Value(3.0)}; call(G.hash_29, undefined, t137751, uint32_t(2)); })))))) * num(m3_62323))); }); double t137758 = ((9.0 + (22.0 * num(u_62326))) * num(m3_62323)); double t137759 = ({ double t137754 = (0.62 * (1.0 - num(u_62326))); (t137754 * num(({ const Value t137753[] = {u_62326, Value(0.0), Value(0.02)}; call(G.ease_28, undefined, t137753, uint32_t(3)); }))); }); f55(t137755, t137756, Value(t137757), t137758, col_62324, Value(t137759), Value(e_62325)); });
}
} }
return undefined;
}
// cattleherd 65019
Value w10093(const Call& c) { (void)c;     Value K_62415 = c[0]; Value q2_62416 = c[1]; 
(void)({ const Value t137959 = K_62415; ({ const Value t137960[] = {q2_62416, TX(6270), made(SHAPE(1192), {Value(10.0), Value(26.0), listed({listed({TX(970)}), listed({TX(7601)}), listed({TX(7602), TX(7170)}), listed({TX(7554)})})})}; invoke(t137959, NM(1430), SITE(92396), t137960, uint32_t(3)); }); });
return undefined;
}
// balestack 65040
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value K_62428 = c[0]; Value q2_62429 = c[1]; Value T4_62430 = c[2]; 
Value P14_62431 = f92(K_62428, T4_62430, undefined); double n3_62432 = 5.0;
(void)({ const Value t137986 = T4_62430; ({ const Value t137987[] = {get(T4_62430, NM(0), SITE(92416)), get(T4_62430, NM(33), SITE(92417)), Value(4.0)}; invoke(t137986, NM(289), SITE(92418), t137987, uint32_t(3)); }); });
{ double r_62433 = 0.0;
for (; (r_62433 < 3.0); (r_62433 = (r_62433 + 1.0))) {
{ double e_62434 = 0.0;
for (; ({ double t137990 = e_62434; (t137990 < (n3_62432 - r_62433)); }); (e_62434 = (e_62434 + 1.0))) {
(void)({ const Value t137991 = P14_62431; ({ const Value t137992[] = {Value(({ double t137993 = ((-4.0) + (e_62434 * 1.62)); (t137993 + (r_62433 * 0.8)); })), Value((r_62433 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t137994 = r_62433; (t137994 + e_62434); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t137991, NM(212), SITE(92419), t137992, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t137995[] = {K_62428}; call(G.snowy6_1904, undefined, t137995, uint32_t(1)); }))) {
(void)({ const Value t137996 = P14_62431; ({ const Value t137997[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t137998 = get(K_62428, NM(154), SITE(92420)); ({ const Value t137999[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t137998, NM(237), SITE(92421), t137999, uint32_t(1)); }); }), Value(false)}; invoke(t137996, NM(211), SITE(92422), t137997, uint32_t(3)); }); });
}
return undefined;
}
// beehives 65061
Value w10099(const Call& c) { Globals& G = *now_; (void)c;     Value K_62442 = c[0]; Value q2_62443 = c[1]; Value T4_62444 = c[2]; 
Value P14_62445 = f92(K_62442, T4_62444, undefined);
{ double e_62446 = 0.0;
for (; (e_62446 < 6.0); (e_62446 = (e_62446 + 1.0))) {
{
double a2_62447 = ((-3.4) + (e_62446 * 1.15)); double h4_62448 = (2.0 + double(i32(num(({ double t138024 = (e_62446 * 7.0); add(Value(t138024), get(q2_62443, NM(92), SITE(92439))); }))) & i32(1.0)));
{ double r_62449 = 0.0;
for (; (r_62449 < h4_62448); (r_62449 = (r_62449 + 1.0))) {
(void)({ const Value t138026 = P14_62445; ({ const Value t138027[] = {Value(a2_62447), Value((0.15 + (r_62449 * 0.42))), Value(0.8), Value(0.42), ({ Value t138029 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t138029, Jmod(({ double t138028 = e_62446; (t138028 + r_62449); }), 3.0)); })}; invoke(t138026, NM(212), SITE(92440), t138027, uint32_t(5)); }); });
} }
(void)({ const Value t138030 = P14_62445; ({ const Value t138031[] = {Value((a2_62447 - 0.05)), Value((0.15 + (h4_62448 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t138030, NM(212), SITE(92441), t138031, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t138032[] = {K_62442}; call(G.out5_1903, undefined, t138032, uint32_t(1)); }))) {
{
(void)({ const Value t138033[] = {K_62442, q2_62443, Value(4.6), made(SHAPE(1615), {Value((-1.0)), TX(7604), TX(7604), Value(2.0), TX(7604), TX(616)})}; call(G.one4_1906, undefined, t138033, uint32_t(4)); });
{ double e_62450 = 0.0;
for (; (e_62450 < 8.0); (e_62450 = (e_62450 + 1.0))) {
(void)({ const Value t138035 = P14_62445; ({ const Value t138036[] = {Value(({ double t138039 = ((-2.6) + (5.0 * num(({ const Value t138037[] = {Value(e_62450), Value(2.0)}; call(G.hash_29, undefined, t138037, uint32_t(2)); })))); (t138039 + (0.4 * std::sin(({ double t138038 = (num(get(K_62442, NM(105), SITE(92442))) * 3.0); (t138038 + (e_62450 * 2.0)); })))); })), Value(({ double t138042 = (1.5 + (0.7 * num(({ const Value t138040[] = {Value(e_62450), Value(3.0)}; call(G.hash_29, undefined, t138040, uint32_t(2)); })))); (t138042 + (0.3 * std::sin(({ double t138041 = (num(get(K_62442, NM(105), SITE(92443))) * 4.0); (t138041 + e_62450); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t138035, NM(215), SITE(92444), t138036, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// function 65574
Value w10145(const Call& c) { (void)c;   const Value K_62712 = c.fn->held_()[0]; const Value i_62713 = c.fn->held_()[1];  const Value t138965 = listOf(c[0]); Value a2_62772 = element(t138965, 0.0); Value o_62773 = element(t138965, 1.0); Value e_62774 = c[1]; 
return ({ const Value t138966 = K_62712; ({ const Value t138967[] = {add(get(i_62713, NM(64), SITE(93012)), a2_62772), Value(({ double t138968 = (num(get(i_62713, NM(88), SITE(93013))) - 1.5); (t138968 + (Jmod(num(e_62774), 3.0) * 0.7)); })), ({ Obj* t138969 = object(2); copyInto(t138969, ({ const Value t138970 = K_62712; ({ const Value t138971[] = {({ Value t138972 = get(i_62713, NM(86), SITE(93014)); add(t138972, Value((num(e_62774) * 5.0))); })}; invoke(t138970, NM(330), SITE(93015), t138971, uint32_t(1)); }); })); copyInto(t138969, o_62773); Value{t138969}; })}; invoke(t138966, NM(107), SITE(93016), t138967, uint32_t(3)); }); });
}
// function 65697
Value w10159(const Call& c) { (void)c;   const double a2_62856 = num(c.fn->held_()[0]); const double w_62857 = num(c.fn->held_()[1]);  Value __62859 = c[0]; Value e_62860 = c[1]; 
return listed({listed({Value(a2_62856), Value((3.0 + (num(e_62860) * 0.5)))}), listed({Value((a2_62856 + w_62857)), Value((3.0 + (num(e_62860) * 0.5)))})});
}
// behind3 65956
Value w10171(const Call& c) { (void)c;     Value K_62943 = c[0]; 
(void)f2475(K_62943);
(void)f2495(K_62943);
return undefined;
}
// palm2 66590
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63127 = c[0]; 
double lean5_63129 = (0.2 * (num(f10214(1.0, s2_63127)) - 0.5)); Value L3_63130 = Value(array()); Value W8_63131 = listed({({ const Value t139638[] = {Value(0.0), Value(0.0), Value((lean5_63129 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_1957, undefined, t139638, uint32_t(6)); }), ({ const Value t139639[] = {Value((lean5_63129 * 0.5)), Value(0.5), Value(lean5_63129), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_1957, undefined, t139639, uint32_t(6)); })}); double n3_63132 = 9.0;
{ double i_63134 = 0.0;
for (; (i_63134 < n3_63132); (i_63134 = (i_63134 + 1.0))) {
{
double a2_63135 = ({ double t139641 = ((-1.9) + ((3.8 * i_63134) / (n3_63132 - 1.0))); (t139641 + (0.16 * (num(f10214((3.0 + i_63134), s2_63127)) - 0.5))); }); double r_63136 = (0.26 + (0.05 * num(f10214((20.0 + i_63134), s2_63127)))); double x_63137 = (lean5_63129 + (std::sin(a2_63135) * r_63136)); double y_63138 = ((0.84 + ((std::cos(a2_63135) * r_63136) * 0.62)) - (0.03 * std::fabs(a2_63135))); double cx_63139 = (lean5_63129 + ((std::sin(a2_63135) * r_63136) * 0.55)); double cy_63140 = ((0.84 + ((std::cos(a2_63135) * r_63136) * 0.62)) + 0.05);
(void)({ const Value t139642 = L3_63130; ({ const Value t139643[] = {listed({listed({Value(lean5_63129), Value(0.84)}), listed({Value(cx_63139), Value(cy_63140)}), listed({Value(x_63137), Value(y_63138)}), listed({Value((((cx_63139 * 0.96) + (lean5_63129 * 0.04)) + (std::cos(a2_63135) * 0.03))), Value((cy_63140 - 0.06))})})}; invoke(t139642, NM(5), SITE(93380), t139643, uint32_t(1)); }); });
}
} }
return ({ const Value t139644[] = {({ const Value t139645[] = {L3_63130, W8_63131}; call(G.many2_1956, undefined, t139645, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1960, undefined, t139644, uint32_t(2)); });
}
// fruitstall 67243
Value w10333(const Call& c) { Globals& G = *now_; (void)c;     Value K_63592 = c[0]; Value q2_63593 = c[1]; Value T4_63594 = c[2]; 
Value P14_63595 = ({ const Value t140398[] = {K_63592, q2_63593, T4_63594}; call(G.straight2_1999, undefined, t140398, uint32_t(3)); }); Value wood4_63596 = ({ const Value t140399 = T4_63594; ({ const Value t140400[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t140399, NM(143), SITE(93764), t140400, uint32_t(1)); }); }); Value cl_63597 = ({ const Value t140401 = T4_63594; ({ const Value t140402[] = {({ Value t140405 = G.STRONG_1990; element(t140405, double(i32((num(({ const Value t140403 = T4_63594; ({ const Value t140404[] = {Value(2.0)}; invoke(t140403, NM(108), SITE(93765), t140404, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t140401, NM(143), SITE(93766), t140402, uint32_t(1)); }); });
if (less(({ const Value t140406 = T4_63594; ({ const Value t140407[] = {Value(3.0)}; invoke(t140406, NM(108), SITE(93767), t140407, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t140408[] = {K_63592, P14_63595, Value(0.0), Value(3.6), Value(2.15), cl_63597}; call(G.shade4_2009, undefined, t140408, uint32_t(6)); });
} else {
(void)({ const Value t140409[] = {K_63592, P14_63595, Value(0.2), cl_63597}; call(G.parasol_2010, undefined, t140409, uint32_t(4)); });
}
(void)({ const Value t140410[] = {K_63592, P14_63595, T4_63594, Value(0.0), Value(3.0), wood4_63596}; call(G.table6_2008, undefined, t140410, uint32_t(6)); });
(void)({ const Value t140411[] = {T4_63594, P14_63595, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2012, undefined, t140411, uint32_t(6)); });
{ double e_63598 = 0.0;
for (; (e_63598 < 3.0); (e_63598 = (e_63598 + 1.0))) {
{
(void)({ const Value t140413 = P14_63595; ({ const Value t140414[] = {Value(((-1.4) + (e_63598 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t140415 = T4_63594; ({ const Value t140416[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t140415, NM(143), SITE(93768), t140416, uint32_t(1)); }); })}; invoke(t140413, NM(212), SITE(93769), t140414, uint32_t(5)); }); });
(void)({ const Value t140417[] = {T4_63594, P14_63595, Value(((-1.38) + (e_63598 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2012, undefined, t140417, uint32_t(7)); });
}
} }
(void)({ Value t140418 = add(get(q2_63593, NM(64), SITE(93770)), Value(0.5)); Value t140419 = add(get(q2_63593, NM(88), SITE(93771)), Value(0.6)); Value t140420 = get(q2_63593, NM(92), SITE(93772)); f2535(K_63592, t140418, t140419, t140420, made(SHAPE(547), {((Jmod(num(get(K_63592, NM(105), SITE(93773))), 9.0) < 2.0) ? TX(950) : TX(51))})); });
if (less(({ const Value t140421 = T4_63594; ({ const Value t140422[] = {Value(5.0)}; invoke(t140421, NM(108), SITE(93774), t140422, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t140423 = K_63592; ({ const Value t140424[] = {Value((num(get(q2_63593, NM(64), SITE(93775))) - 2.6)), get(q2_63593, NM(88), SITE(93776)), ({ Obj* t140425 = object(2); copyInto(t140425, ({ const Value t140426 = K_63592; ({ const Value t140427[] = {add(get(q2_63593, NM(92), SITE(93777)), Value(4.0))}; invoke(t140426, NM(330), SITE(93778), t140427, uint32_t(1)); }); })); t140425->put(NM(96), Value(1.0)); Value{t140425}; })}; invoke(t140423, NM(107), SITE(93779), t140424, uint32_t(3)); }); });
}
}
if (less(({ const Value t140428 = T4_63594; ({ const Value t140429[] = {Value(6.0)}; invoke(t140428, NM(108), SITE(93780), t140429, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t140430[] = {K_63592, q2_63593, made(SHAPE(1682), {TX(1278), add(get(q2_63593, NM(64), SITE(93781)), Value(6.4)), Value(5.0), TX(7690)})}; call(G.van_2013, undefined, t140430, uint32_t(3)); });
}
return undefined;
}
// boardgame 67412
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value K_63711 = c[0]; Value q2_63712 = c[1]; Value T4_63713 = c[2]; 
Value P14_63714 = ({ const Value t140830[] = {K_63711, q2_63712, T4_63713}; call(G.straight2_1999, undefined, t140830, uint32_t(3)); });
(void)({ const Value t140831 = K_63711; ({ const Value t140832[] = {Value((num(get(q2_63712, NM(64), SITE(94043))) - 0.8)), get(q2_63712, NM(88), SITE(94044)), ({ Obj* t140833 = object(4); copyInto(t140833, ({ const Value t140834 = K_63711; ({ const Value t140835[] = {get(q2_63712, NM(92), SITE(94045))}; invoke(t140834, NM(330), SITE(94046), t140835, uint32_t(1)); }); })); t140833->put(NM(95), TX(857)); t140833->put(NM(517), TX(919)); t140833->put(NM(96), Value(1.0)); Value{t140833}; })}; invoke(t140831, NM(107), SITE(94047), t140832, uint32_t(3)); }); });
(void)({ const Value t140836 = K_63711; ({ const Value t140837[] = {add(get(q2_63712, NM(64), SITE(94048)), Value(0.9)), get(q2_63712, NM(88), SITE(94049)), ({ Obj* t140838 = object(6); copyInto(t140838, ({ const Value t140839 = K_63711; ({ const Value t140840[] = {add(get(q2_63712, NM(92), SITE(94050)), Value(1.0))}; invoke(t140839, NM(330), SITE(94051), t140840, uint32_t(1)); }); })); t140838->put(NM(95), TX(857)); t140838->put(NM(517), TX(919)); t140838->put(NM(96), Value((-1.0))); t140838->put(NM(125), Value(2.0)); t140838->put(NM(126), TX(733)); Value{t140838}; })}; invoke(t140836, NM(107), SITE(94052), t140837, uint32_t(3)); }); });
(void)({ const Value t140841 = P14_63714; ({ const Value t140842[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t140843 = T4_63713; ({ const Value t140844[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t140843, NM(143), SITE(94053), t140844, uint32_t(1)); }); })}; invoke(t140841, NM(212), SITE(94054), t140842, uint32_t(5)); }); });
(void)({ const Value t140845 = P14_63714; ({ const Value t140846[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_63713, NM(205), SITE(94055)), Value(1.6)}; invoke(t140845, NM(213), SITE(94056), t140846, uint32_t(3)); }); });
{ double e_63715 = 0.0;
for (; (e_63715 < 4.0); (e_63715 = (e_63715 + 1.0))) {
(void)({ const Value t140848 = P14_63714; ({ const Value t140849[] = {Value(((-0.28) + (e_63715 * 0.2))), Value(0.63), Value(0.035), ({ const Value t140850 = T4_63713; ({ const Value t140851[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t140850, NM(143), SITE(94057), t140851, uint32_t(1)); }); })}; invoke(t140848, NM(215), SITE(94058), t140849, uint32_t(4)); }); });
} }
{ double j_63716 = 0.0;
for (; (j_63716 < 2.0); (j_63716 = (j_63716 + 1.0))) {
(void)({ const Value t140853 = K_63711; ({ const Value t140854[] = {Value(({ double t140855 = (num(get(q2_63712, NM(64), SITE(94059))) - 0.4); (t140855 + (j_63716 * 1.0)); })), add(get(q2_63712, NM(88), SITE(94060)), Value(0.8)), ({ Obj* t140856 = object(1); copyInto(t140856, ({ const Value t140857 = K_63711; ({ const Value t140858[] = {({ Value t140859 = add(get(q2_63712, NM(92), SITE(94061)), Value(2.0)); add(t140859, Value(j_63716)); })}; invoke(t140857, NM(330), SITE(94062), t140858, uint32_t(1)); }); })); Value{t140856}; })}; invoke(t140853, NM(107), SITE(94063), t140854, uint32_t(3)); }); });
} }
return undefined;
}
// flatWater 67648
Value w10382(const Call& c) { Globals& G = *now_; (void)c;     Value K_63857 = c[0]; Value i_63858 = c[1]; Value a2_63859 = c[2]; Value b_63860 = c[3]; Value z0_63861 = c[4]; Value z1_63862 = c[5]; Value y_63863 = c[6]; Value t141237 = c[7]; if (t141237.undef()) t141237 = Value(0.92); Value al_63864 = t141237; 
const Value t141238 = K_63857; needObject(t141238); Value c2_63865 = get(t141238, NM(110), SITE(94302)); Value L3_63866 = get(t141238, NM(154), SITE(94303)); Value PX_63867 = get(t141238, NM(268), SITE(94304)); Value PY_63868 = get(t141238, NM(269), SITE(94305)); Value h4_63869 = ({ const Value t141241 = y_63863; !t141241.none() ? t141241 : ({ const Value t141239 = get(K_63857, NM(63), SITE(94306)); ({ const Value t141240[] = {get(i_63858, NM(64), SITE(94307)), get(i_63858, NM(88), SITE(94308))}; invoke(t141239, NM(6), SITE(94309), t141240, uint32_t(2)); }); }); });
(void)({ const Value t141242 = c2_63865; invoke(t141242, NM(141), SITE(94310), nullptr, uint32_t(0)); });
{ double e_63870 = 0.0;
for (; (e_63870 <= 14.0); (e_63870 = (e_63870 + 1.0))) {
(void)({ const Value t141244 = c2_63865; ({ const Value t141245[] = {({ const Value t141246[] = {({ Value t141248 = get(i_63858, NM(64), SITE(94311)); add(t141248, ({ const Value t141247[] = {a2_63859, b_63860, Value((e_63870 / 14.0))}; call(G.mix_26, undefined, t141247, uint32_t(3)); })); }), ({ const Value t141249[] = {Value((num(add(z0_63861, z1_63862)) / 2.0)), z1_63862, Value(std::sin(((e_63870 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t141249, uint32_t(3)); })}; call(PX_63867, undefined, t141246, uint32_t(2)); }), ({ const Value t141250[] = {h4_63869, ({ const Value t141251[] = {Value((num(add(z0_63861, z1_63862)) / 2.0)), z1_63862, Value(std::sin(((e_63870 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t141251, uint32_t(3)); })}; call(PY_63868, undefined, t141250, uint32_t(2)); })}; invoke(t141244, NM(147), SITE(94312), t141245, uint32_t(2)); }); });
} }
{ double e_63871 = 14.0;
for (; (e_63871 >= 0.0); (e_63871 = (e_63871 - 1.0))) {
{
Value z_63872 = ({ const Value t141253[] = {Value((num(add(z0_63861, z1_63862)) / 2.0)), z0_63861, Value(std::sin(((e_63871 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t141253, uint32_t(3)); });
(void)({ const Value t141254 = c2_63865; ({ const Value t141255[] = {({ const Value t141256[] = {({ Value t141258 = get(i_63858, NM(64), SITE(94313)); add(t141258, ({ const Value t141257[] = {a2_63859, b_63860, Value((e_63871 / 14.0))}; call(G.mix_26, undefined, t141257, uint32_t(3)); })); }), z_63872}; call(PX_63867, undefined, t141256, uint32_t(2)); }), ({ const Value t141259[] = {h4_63869, z_63872}; call(PY_63868, undefined, t141259, uint32_t(2)); })}; invoke(t141254, NM(147), SITE(94314), t141255, uint32_t(2)); }); });
}
} }
(void)({ const Value t141260 = c2_63865; invoke(t141260, NM(146), SITE(94315), nullptr, uint32_t(0)); });
(void)({ const Value t141265 = ({ const Value t141261 = K_63857; ({ const Value t141262[] = {({ const Value t141263 = K_63857; ({ const Value t141264[] = {get(L3_63866, NM(246), SITE(94316)), get(L3_63866, NM(38), SITE(94317)), Value(0.42)}; invoke(t141263, NM(199), SITE(94318), t141264, uint32_t(3)); }); }), al_63864}; invoke(t141261, NM(198), SITE(94319), t141262, uint32_t(2)); }); }); set(c2_63865, NM(49), t141265, SITE(94320)); t141265; });
(void)({ const Value t141266 = c2_63865; invoke(t141266, NM(143), SITE(94321), nullptr, uint32_t(0)); });
return undefined;
}
// function 68052
Value w10432(const Call& c) { (void)c;   const Value K_64110 = c.fn->held_()[0]; const Value i_64111 = c.fn->held_()[1];   
{ double j_64125 = 0.0;
for (; (j_64125 < 15.0); (j_64125 = (j_64125 + 1.0))) {
{
double u_64126 = ({ double t142144 = (num(get(K_64110, NM(105), SITE(94949))) * 0.05); (t142144 + (j_64125 * 1.3)); }); bool w_64127 = (Jmod(j_64125, 3.0) == 0.0); double X_64128 = (({ double t142145 = (num(get(i_64111, NM(64), SITE(94950))) - 19.0); (t142145 + (j_64125 * 2.6)); }) + (w_64127 ? (2.6 * std::sin(u_64126)) : 0.0));
(void)({ const Value t142146 = K_64110; ({ const Value t142147[] = {Value(X_64128), Value(({ double t142148 = (num(get(i_64111, NM(88), SITE(94951))) - 1.2); (t142148 - (0.4 * Jmod(j_64125, 3.0))); })), ({ Obj* t142149 = object(6); copyInto(t142149, ({ const Value t142150 = K_64110; ({ const Value t142151[] = {Value(Jmod(num(({ Value t142152 = get(i_64111, NM(86), SITE(94952)); add(t142152, Value(j_64125)); })), 97.0))}; invoke(t142150, NM(330), SITE(94953), t142151, uint32_t(1)); }); })); t142149->put(NM(96), Value(((std::cos(u_64126) > 0.0) ? 1.0 : (-1.0)))); t142149->put(NM(93), (w_64127 ? Value(((2.6 * std::sin(u_64126)) / 0.23)) : ({ 0.0; undefined; }))); t142149->put(NM(117), Value(((Jmod(j_64125, 6.0) == 5.0) ? 0.66 : 1.0))); t142149->put(NM(125), Value(((Jmod(j_64125, 4.0) == 1.0) ? 2.0 : 0.0))); t142149->put(NM(126), TX(1962)); Value{t142149}; })}; invoke(t142146, NM(107), SITE(94954), t142147, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 69368
Value w10557(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_64651 = c.fn->held_()[0]; const Value r_64654 = c.fn->held_()[1]; const Value P14_64652 = c.fn->held_()[2]; const Value mat5_64653 = c.fn->held_()[3];   
(void)f2597(S37_64651, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2051, 5.0, MISSING);
if (less(({ const Value t143765[] = {Value(3.0)}; call(r_64654, undefined, t143765, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_64655 = 0.0;
for (; (e_64655 < 4.0); (e_64655 = (e_64655 + 1.0))) {
{
(void)({ const Value t143767 = P14_64652; ({ const Value t143768[] = {listed({listed({Value((0.02 + (e_64655 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_64655 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_64655 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_64655 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_64655 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_64655 * 0.4))), Value(0.67)})}), ({ const Value t143769[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_64653, undefined, t143769, uint32_t(1)); })}; invoke(t143767, NM(211), SITE(95964), t143768, uint32_t(2)); }); });
(void)({ const Value t143770[] = {S37_64651, Value((0.12 + (e_64655 * 0.4))), Value(1.02)}; call(G.tuft2_2058, undefined, t143770, uint32_t(3)); });
}
} }
} else {
(void)f2597(S37_64651, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_64656 = 0.0;
for (; (e_64656 < 4.0); (e_64656 = (e_64656 + 1.0))) {
(void)({ const Value t143772 = P14_64652; ({ const Value t143773[] = {listed({listed({Value(((-1.5) + (e_64656 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_64656 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_64656 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_64656 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_64656 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_64656 * 0.84))), Value(0.02)})}), ({ const Value t143774[] = {({ Value t143775 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t143775, double(i32(e_64656) & i32(1.0))); })}; call(mat5_64653, undefined, t143774, uint32_t(1)); })}; invoke(t143772, NM(211), SITE(95965), t143773, uint32_t(2)); }); });
} }
return undefined;
}
// Y 69541
double f10579(Value b_64721, Value y_64713, Value m3_64714) { 
return (num(y_64713) - (num(b_64721) * num(m3_64714)));
}
Value w10579(const Call& c) { (void)c; const Value y_64713 = c.fn->held_()[0]; const Value m3_64714 = c.fn->held_()[1]; return Value(f10579(c[0], y_64713, m3_64714)); }
// shrinerock 71041
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value K_65382 = c[0]; Value i_65383 = c[1]; Value T4_65384 = c[2]; 
Value P14_65385 = ({ const Value t145663[] = {K_65382, get(T4_65384, NM(90), SITE(97125)), add(get(T4_65384, NM(33), SITE(97126)), Value(2.0)), get(T4_65384, NM(200), SITE(97127)), get(T4_65384, NM(204), SITE(97128))}; call(G.pen5_2079, undefined, t145663, uint32_t(5)); }); const Value t145664 = T4_65384; needObject(t145664); Value r_65386 = get(t145664, NM(108), SITE(97129)); const Value t145665 = K_65382; needObject(t145665); Value c2_65387 = get(t145665, NM(110), SITE(97130));
(void)({ const double t145666 = 0.9; set(c2_65387, NM(144), Value(t145666), SITE(97131)); t145666; });
(void)({ const Value t145667 = P14_65385; ({ const Value t145668[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t145669 = T4_65384; ({ const Value t145670[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t145669, NM(206), SITE(97132), t145670, uint32_t(1)); }); })}; invoke(t145667, NM(211), SITE(97133), t145668, uint32_t(2)); }); });
(void)({ const Value t145671 = P14_65385; ({ const Value t145672[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t145673 = K_65382; ({ const Value t145674[] = {G.BLACK11_2071, Value(0.3)}; invoke(t145673, NM(198), SITE(97134), t145674, uint32_t(2)); }); }), Value(0.9)}; invoke(t145671, NM(213), SITE(97135), t145672, uint32_t(3)); }); });
Value Q_65388 = ({ const Value t145675[] = {K_65382, ({ const Value t145676 = P14_65385; ({ const Value t145677[] = {Value((-1.0))}; invoke(t145676, NM(90), SITE(97136), t145677, uint32_t(1)); }); }), ({ const Value t145678 = P14_65385; ({ const Value t145679[] = {Value(5.2)}; invoke(t145678, NM(207), SITE(97137), t145679, uint32_t(1)); }); }), get(T4_65384, NM(200), SITE(97138)), get(T4_65384, NM(204), SITE(97139))}; call(G.pen5_2079, undefined, t145675, uint32_t(5)); });
(void)({ const Value t145680 = Q_65388; ({ const Value t145681[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t145682 = T4_65384; ({ const Value t145683[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t145682, NM(206), SITE(97140), t145683, uint32_t(1)); }); })}; invoke(t145680, NM(212), SITE(97141), t145681, uint32_t(5)); }); });
(void)({ const Value t145684 = Q_65388; ({ const Value t145685[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t145686[] = {K_65382, Value(0.05), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t145686, uint32_t(3)); })}; invoke(t145684, NM(212), SITE(97142), t145685, uint32_t(5)); }); });
(void)({ const Value t145687 = Q_65388; ({ const Value t145688[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t145689 = T4_65384; ({ const Value t145690[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t145689, NM(206), SITE(97143), t145690, uint32_t(1)); }); })}; invoke(t145687, NM(461), SITE(97144), t145688, uint32_t(2)); }); });
(void)({ const Value t145691[] = {K_65382, Q_65388, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2074, NM(1080), SITE(97145)), Value(1.0), Value(1.6)}; call(G.lampRow_2129, undefined, t145691, uint32_t(6)); });
(void)({ const Value t145692 = Q_65388; ({ const Value t145693[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_65384, NM(204), SITE(97146)), Value(0.8)}; invoke(t145692, NM(213), SITE(97147), t145693, uint32_t(3)); }); });
for (Walk t145694(listed({Value((-2.9)), Value(2.9)})); t145694.next();) { Value d_65389 = t145694.now();
(void)({ const Value t145695 = Q_65388; ({ const Value t145696[] = {d_65389, Value(1.6), Value(0.24), ({ const Value t145697 = T4_65384; ({ const Value t145698[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t145697, NM(206), SITE(97148), t145698, uint32_t(1)); }); })}; invoke(t145695, NM(215), SITE(97149), t145696, uint32_t(4)); }); });
}
{ double e_65390 = 0.0;
for (; (e_65390 < 4.0); (e_65390 = (e_65390 + 1.0))) {
{
Value u_65391 = ({ Value t145700 = get(K_65382, NM(105), SITE(97150)); f47(t145700, 0.16, e_65390, Value(4.0), undefined); });
(void)({ Value t145709 = ({ const Value t145701 = Q_65388; ({ const Value t145702[] = {Value((0.6 + (std::sin(({ double t145703 = (num(u_65391) * 7.0); (t145703 + e_65390); })) * 0.4)))}; invoke(t145701, NM(90), SITE(97151), t145702, uint32_t(1)); }); }); Value t145710 = ({ const Value t145704 = Q_65388; ({ const Value t145705[] = {Value((0.8 + (num(u_65391) * 5.0)))}; invoke(t145704, NM(207), SITE(97152), t145705, uint32_t(1)); }); }); double t145711 = ({ double t145706 = (0.12 + (num(u_65391) * 0.6)); (t145706 * num(get(T4_65384, NM(200), SITE(97153)))); }); Value t145712 = ({ const Value t145707 = K_65382; ({ const Value t145708[] = {get(get(K_65382, NM(154), SITE(97154)), NM(246), SITE(97155)), G.WHITE12_2069, Value(0.3)}; invoke(t145707, NM(199), SITE(97156), t145708, uint32_t(3)); }); }); double t145713 = (0.38 * (1.0 - num(u_65391))); f55(c2_65387, t145709, t145710, t145711, t145712, Value(t145713), Value(e_65390)); });
}
} }
(void)({ const Value t145714 = P14_65385; ({ const Value t145715[] = {({ const Value t145716[] = {get(i_65383, NM(86), SITE(97157)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2093, undefined, t145716, uint32_t(7)); }), ({ const Value t145717 = T4_65384; ({ const Value t145718[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t145717, NM(206), SITE(97158), t145718, uint32_t(1)); }); })}; invoke(t145714, NM(211), SITE(97159), t145715, uint32_t(2)); }); });
(void)({ const Value t145719 = P14_65385; ({ const Value t145720[] = {({ const Value t145721[] = {add(get(i_65383, NM(86), SITE(97160)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2093, undefined, t145721, uint32_t(7)); }), ({ const Value t145722 = T4_65384; ({ const Value t145723[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t145722, NM(206), SITE(97161), t145723, uint32_t(1)); }); })}; invoke(t145719, NM(211), SITE(97162), t145720, uint32_t(2)); }); });
(void)({ r_65386; undefined; });
return undefined;
}
// S6 72077
Value w10742(const Call& c) { (void)c;     Value w_65999 = c[0]; Value d_66000 = c[1]; Value h4_66001 = c[2]; Value at14_66002 = c[3]; Value m3_66003 = restArgs(c, 4); 
return made(SHAPE(1731), {listed({w_65999, d_66000, h4_66001}), at14_66002, m3_66003});
}
// PT 72160
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value K_66010 = c[0]; Value i_66011 = c[1]; Value T4_66012 = c[2]; 
(void)({ const double t147511 = 0.9; set(get(K_66010, NM(110), SITE(98427)), NM(144), Value(t147511), SITE(98428)); t147511; });
return ({ const Value t147512[] = {K_66010, get(T4_66012, NM(90), SITE(98429)), add(({ const Value t147513 = K_66010; ({ const Value t147514[] = {({ const Value t147515 = get(K_66010, NM(101), SITE(98430)); ({ const Value t147516[] = {get(i_66011, NM(64), SITE(98431))}; invoke(t147515, NM(344), SITE(98432), t147516, uint32_t(1)); }); }), get(i_66011, NM(88), SITE(98433))}; invoke(t147513, NM(269), SITE(98434), t147514, uint32_t(2)); }); }), Value(2.0)), get(T4_66012, NM(200), SITE(98435)), get(T4_66012, NM(204), SITE(98436))}; call(G.pen5_2079, undefined, t147512, uint32_t(5)); });
}
// gable 73144
Value f10793(double a2_66361, double w_66362, double y_66363, double h4_66364, Value P14_66354, Value wall4_66356, double k_66353, Value beam2_66357, Value T4_66351, Value roof4_66358, Value K_66349, Value r_66352) { Globals& G = *now_; 
(void)({ const Value t148547 = P14_66354; ({ const Value t148548[] = {listed({listed({Value((a2_66361 - w_66362)), Value(y_66363)}), listed({Value((a2_66361 - w_66362)), Value((y_66363 + 3.2))}), listed({Value(a2_66361), Value(((y_66363 + 3.2) + h4_66364))}), listed({Value((a2_66361 + w_66362)), Value((y_66363 + 3.2))}), listed({Value((a2_66361 + w_66362)), Value(y_66363)})}), wall4_66356}; invoke(t148547, NM(211), SITE(98982), t148548, uint32_t(2)); }); });
if (!(k_66353 == 1.0)) {
(void)({ const Value t148549 = P14_66354; ({ const Value t148550[] = {listed({listed({listed({Value((a2_66361 - w_66362)), Value((y_66363 + 3.2))}), listed({Value((a2_66361 + w_66362)), Value((y_66363 + 3.2))})}), listed({listed({Value((a2_66361 - (w_66362 * 0.5))), Value(y_66363)}), listed({Value((a2_66361 - (w_66362 * 0.5))), Value(((y_66363 + 3.2) + (h4_66364 * 0.5)))})}), listed({listed({Value((a2_66361 + (w_66362 * 0.5))), Value(y_66363)}), listed({Value((a2_66361 + (w_66362 * 0.5))), Value(((y_66363 + 3.2) + (h4_66364 * 0.5)))})}), listed({listed({Value(a2_66361), Value((y_66363 + 3.2))}), listed({Value(a2_66361), Value(((y_66363 + 3.2) + h4_66364))})}), listed({listed({Value((a2_66361 - w_66362)), Value((y_66363 + 1.0))}), listed({Value((a2_66361 - (w_66362 * 0.5))), Value((y_66363 + 3.2))})}), listed({listed({Value((a2_66361 + w_66362)), Value((y_66363 + 1.0))}), listed({Value((a2_66361 + (w_66362 * 0.5))), Value((y_66363 + 3.2))})})}), beam2_66357, Value(Jmax(1.0, (0.18 * num(get(T4_66351, NM(200), SITE(98983))))))}; invoke(t148549, NM(213), SITE(98984), t148550, uint32_t(3)); }); });
}
(void)({ const Value t148551 = P14_66354; ({ const Value t148552[] = {listed({listed({listed({Value(((a2_66361 - w_66362) - 0.7)), Value((y_66363 + 2.6))}), listed({Value(a2_66361), Value(((y_66363 + 3.4) + h4_66364))}), listed({Value(((a2_66361 + w_66362) + 0.7)), Value((y_66363 + 2.6))})})}), roof4_66358, Value(Jmax(1.6, (0.5 * num(get(T4_66351, NM(200), SITE(98985))))))}; invoke(t148551, NM(213), SITE(98986), t148552, uint32_t(3)); }); });
(void)({ const Value t148553 = P14_66354; ({ const Value t148554[] = {Value((a2_66361 - 0.8)), Value((y_66363 + 0.8)), Value(1.6), Value(1.6), ({ const Value t148555[] = {K_66349, ({ const Value t148556[] = {Value(double(i32((30.0 + a2_66361)) | i32(0.0)))}; call(r_66352, undefined, t148556, uint32_t(1)); })}; call(G.pane3_2078, undefined, t148555, uint32_t(2)); })}; invoke(t148553, NM(212), SITE(98987), t148554, uint32_t(5)); }); });
return undefined;
}
// longhorns 75231
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value K_67642 = c[0]; Value q2_67643 = c[1]; Value T4_67644 = c[2]; 
double dir_67645 = (less(({ const Value t152215 = T4_67644; ({ const Value t152216[] = {Value(1.0)}; invoke(t152215, NM(108), SITE(101206), t152216, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t152218 = listOf(({ const Value t152217[] = {K_67642, T4_67644, Value(0.7), Value(36.0)}; call(G.pace2_2215, undefined, t152217, uint32_t(4)); })); Value u_67646 = element(t152218, 0.0); Value a2_67647 = element(t152218, 1.0); double n3_67648 = (4.0 + double(i32((num(({ const Value t152219 = T4_67644; ({ const Value t152220[] = {Value(2.0)}; invoke(t152219, NM(108), SITE(101207), t152220, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t152221[] = {K_67642, a2_67647, Value(function(w10968, "", 0, {Value(n3_67648), K_67642, q2_67643, Value(dir_67645), u_67646, T4_67644}, 2))}; call(G.faded_2216, undefined, t152221, uint32_t(3)); });
return undefined;
}
// dry 76024
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value d_67872 = c[0]; 
return Value(((0.22 * num(({ const Value t152582[] = {d_67872}; call(G.capeGreen_2241, undefined, t152582, uint32_t(1)); }))) - 0.06));
}
// function 76805
Value w11072(const Call& c) { (void)c;   const Value S37_67971 = c.fn->held_()[0];   
(void)f2601(S37_67971, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2601(S37_67971, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// isTown 76880
Value w11084(const Call& c) { Globals& G = *now_; (void)c;     Value K_68009 = c[0]; Value X_68010 = c[1]; Value t153000 = c[2]; if (t153000.undef()) t153000 = Value(45.0); Value e_68011 = t153000; 
return ({ const Value t153001[] = {K_68009, Value((num(X_68010) - Jmax(0.0, (num(e_68011) - 61.0)))), add(X_68010, Value(Jmax(0.0, (num(e_68011) - 86.0))))}; call(G.homeAt_213, undefined, t153001, uint32_t(3)); });
}
// kind2 76881
Value w11085(const Call& c) { (void)c;     Value K_68012 = c[0]; Value X_68013 = c[1]; 
return get(({ Value t153004 = get(K_68012, NM(351), SITE(101637)); element(t153004, get(({ const Value t153002 = get(K_68012, NM(101), SITE(101638)); ({ const Value t153003[] = {X_68013}; invoke(t153002, NM(66), SITE(101639), t153003, uint32_t(1)); }); }), NM(68), SITE(101640))); }), NM(70), SITE(101641));
}
// species 77864
Value w11156(const Call& c) { (void)c;     Value r_68259 = c[0]; 
return (less(r_68259, Value(0.4), 0) ? listed({TX(7884), Value(8.0), Value(12.0)}) : (less(r_68259, Value(0.6), 0) ? listed({TX(1027), Value(2.6), Value(4.6)}) : (less(r_68259, Value(0.8), 0) ? listed({TX(7241), Value(8.0), Value(14.0)}) : listed({TX(7879), Value(9.0), Value(15.0)}))));
}
// rocket2 78806
Value f11227(double y_68658, Value al_68659, Value c2_68638, Value P14_68644, Value T4_68637) { 
(void)({ const Value t154402 = c2_68638; invoke(t154402, NM(54), SITE(102427), nullptr, uint32_t(0)); });
(void)({ const Value t154403 = al_68659; set(c2_68638, NM(163), t154403, SITE(102428)); t154403; });
(void)({ const Value t154404 = P14_68644; ({ const Value t154405[] = {listed({listed({Value((-2.2)), Value(y_68658)}), listed({Value((-2.2)), Value((y_68658 + 26.0))}), listed({Value(0.0), Value((y_68658 + 32.0))}), listed({Value(2.2), Value((y_68658 + 26.0))}), listed({Value(2.2), Value(y_68658)})}), ({ const Value t154406 = T4_68637; ({ const Value t154407[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t154406, NM(206), SITE(102429), t154407, uint32_t(1)); }); })}; invoke(t154404, NM(211), SITE(102430), t154405, uint32_t(2)); }); });
(void)({ const Value t154408 = P14_68644; ({ const Value t154409[] = {listed({listed({Value((-4.0)), Value(y_68658)}), listed({Value((-4.0)), Value((y_68658 + 15.0))}), listed({Value((-3.1)), Value((y_68658 + 17.0))}), listed({Value((-2.2)), Value((y_68658 + 15.0))}), listed({Value((-2.2)), Value(y_68658)})}), ({ const Value t154410 = T4_68637; ({ const Value t154411[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t154410, NM(206), SITE(102431), t154411, uint32_t(1)); }); })}; invoke(t154408, NM(211), SITE(102432), t154409, uint32_t(2)); }); });
(void)({ const Value t154412 = P14_68644; ({ const Value t154413[] = {listed({listed({Value(4.0), Value(y_68658)}), listed({Value(4.0), Value((y_68658 + 15.0))}), listed({Value(3.1), Value((y_68658 + 17.0))}), listed({Value(2.2), Value((y_68658 + 15.0))}), listed({Value(2.2), Value(y_68658)})}), ({ const Value t154414 = T4_68637; ({ const Value t154415[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t154414, NM(206), SITE(102433), t154415, uint32_t(1)); }); })}; invoke(t154412, NM(211), SITE(102434), t154413, uint32_t(2)); }); });
(void)({ const Value t154416 = c2_68638; invoke(t154416, NM(61), SITE(102435), nullptr, uint32_t(0)); });
return undefined;
}
// function 79913
Value w11331(const Call& c) { (void)c;   const Value K_69438 = c.fn->held_()[0]; const Value q2_69439 = c.fn->held_()[1];  Value X_69446 = c[0]; 
return ({ const Value t156952 = get(K_69438, NM(63), SITE(104005)); ({ const Value t156953[] = {X_69446, get(q2_69439, NM(88), SITE(104006))}; invoke(t156952, NM(6), SITE(104007), t156953, uint32_t(2)); }); });
}
// person2 80774
Value w11390(const Call& c) { (void)c;     Value K_69744 = c[0]; Value X_69745 = c[1]; Value seed2_69746 = c[2]; Value t157672 = c[3]; if (t157672.undef()) t157672 = Value(object()); Value o_69747 = t157672; 
return ({ const Value t157673 = K_69744; ({ const Value t157674[] = {X_69745, Value(59.4), ({ Obj* t157675 = object(2); copyInto(t157675, ({ const Value t157676 = K_69744; ({ const Value t157677[] = {seed2_69746}; invoke(t157676, NM(330), SITE(104455), t157677, uint32_t(1)); }); })); copyInto(t157675, o_69747); Value{t157675}; })}; invoke(t157673, NM(107), SITE(104456), t157674, uint32_t(3)); }); });
}
// barnrow 81542
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value K_70073 = c[0]; Value i_70074 = c[1]; Value T4_70075 = c[2]; 
Value P14_70076 = ({ const Value t158770[] = {K_70073, T4_70075}; call(G.P04_2380, undefined, t158770, uint32_t(2)); }); const Value t158771 = T4_70075; needObject(t158771); Value mat5_70077 = get(t158771, NM(206), SITE(105026)); Value r_70078 = get(t158771, NM(108), SITE(105027)); double k_70079 = Jmod(num(get(i_70074, NM(86), SITE(105028))), 3.0); Value wall4_70080 = ({ const Value t158772[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_70079)}; call(mat5_70077, undefined, t158772, uint32_t(1)); }); Value roof4_70081 = ({ const Value t158773[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_70079)}; call(mat5_70077, undefined, t158773, uint32_t(1)); }); Value trim_70082 = ({ const Value t158774[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_70079)}; call(mat5_70077, undefined, t158774, uint32_t(1)); });
(void)({ const Value t158775 = P14_70076; ({ const Value t158776[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_70080}; invoke(t158775, NM(212), SITE(105029), t158776, uint32_t(5)); }); });
(void)({ const Value t158777 = P14_70076; ({ const Value t158778[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_70081}; invoke(t158777, NM(211), SITE(105030), t158778, uint32_t(2)); }); });
for (Walk t158779(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t158779.next();) { Value x_70084 = t158779.now();
{
(void)({ const Value t158780 = P14_70076; ({ const Value t158781[] = {Value((num(x_70084) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_70080}; invoke(t158780, NM(212), SITE(105031), t158781, uint32_t(5)); }); });
(void)({ const Value t158782 = P14_70076; ({ const Value t158783[] = {listed({listed({listed({Value((num(x_70084) - 1.1)), Value(8.0)}), listed({add(x_70084, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_70084) - 1.1)), Value(8.6)}), listed({add(x_70084, Value(1.1)), Value(8.6)})})}), trim_70082, Value(1.0)}; invoke(t158782, NM(213), SITE(105032), t158783, uint32_t(3)); }); });
(void)({ const Value t158784 = P14_70076; ({ const Value t158785[] = {listed({listed({Value((num(x_70084) - 2.1)), Value(9.4)}), listed({x_70084, Value(11.3)}), listed({add(x_70084, Value(2.1)), Value(9.4)})}), roof4_70081}; invoke(t158784, NM(211), SITE(105033), t158785, uint32_t(2)); }); });
}
}
(void)({ const Value t158786 = P14_70076; ({ const Value t158787[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t158788[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_70077, undefined, t158788, uint32_t(1)); }), Value(1.2)}; invoke(t158786, NM(213), SITE(105034), t158787, uint32_t(3)); }); });
(void)({ const Value t158789 = P14_70076; ({ const Value t158790[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t158791 = K_70073; ({ const Value t158792[] = {({ const Value t158793 = K_70073; ({ const Value t158794[] = {({ const Value t158795 = get(K_70073, NM(154), SITE(105035)); ({ const Value t158796[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t158795, NM(237), SITE(105036), t158796, uint32_t(1)); }); }), G.WARM15_2373, Value((0.5 * num(get(get(K_70073, NM(154), SITE(105037)), NM(189), SITE(105038)))))}; invoke(t158793, NM(199), SITE(105039), t158794, uint32_t(3)); }); })}; invoke(t158791, NM(198), SITE(105040), t158792, uint32_t(1)); }); })}; invoke(t158789, NM(212), SITE(105041), t158790, uint32_t(5)); }); });
{ double e_70085 = 0.0;
for (; (e_70085 < 14.0); (e_70085 = (e_70085 + 1.0))) {
{
double x_70086 = ({ double t158798 = ((-30.6) + (e_70085 * 4.5)); (t158798 + ((e_70085 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_70086 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t158799 = P14_70076; ({ const Value t158800[] = {Value((x_70086 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_70082}; invoke(t158799, NM(212), SITE(105042), t158800, uint32_t(5)); }); });
(void)({ const Value t158801 = P14_70076; ({ const Value t158802[] = {Value((x_70086 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t158803[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_70077, undefined, t158803, uint32_t(1)); })}; invoke(t158801, NM(212), SITE(105043), t158802, uint32_t(5)); }); });
if (((less(({ const Value t158804[] = {Value(e_70085)}; call(r_70078, undefined, t158804, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_70073, NM(103), SITE(105044)), NM(104), SITE(105045)), Value(6.0), 1)) && less(get(get(K_70073, NM(103), SITE(105046)), NM(104), SITE(105047)), Value(20.0), 0))) {
{
Value n3_70087 = ({ const Value t158805[] = {({ Value t158807 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t158807, double(i32((num(({ const Value t158806[] = {Value((e_70085 + 20.0))}; call(r_70078, undefined, t158806, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_70077, undefined, t158805, uint32_t(1)); }); double d_70088 = (less(({ const Value t158808[] = {Value((e_70085 + 40.0))}; call(r_70078, undefined, t158808, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t158809 = P14_70076; ({ const Value t158810[] = {listed({listed({Value((x_70086 - (0.3 * d_70088))), Value(1.3)}), listed({Value((x_70086 - (0.1 * d_70088))), Value(2.3)}), listed({Value((x_70086 + (0.2 * d_70088))), Value(2.5)}), listed({Value((x_70086 + (0.8 * d_70088))), Value(1.9)}), listed({Value((x_70086 + (0.7 * d_70088))), Value(1.7)}), listed({Value((x_70086 + (0.3 * d_70088))), Value(1.8)}), listed({Value((x_70086 + (0.4 * d_70088))), Value(1.3)})}), n3_70087}; invoke(t158809, NM(211), SITE(105048), t158810, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t158811 = P14_70076; ({ const Value t158812[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_70082, Value(false)}; invoke(t158811, NM(212), SITE(105049), t158812, uint32_t(6)); }); });
(void)({ const Value t158813[] = {K_70073, P14_70076, ({ const Value t158814 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t158815[] = {Value(function(w11434, "", 1, {}, 2))}; invoke(t158814, NM(41), SITE(105050), t158815, uint32_t(1)); }); }), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t158813, uint32_t(6)); });
(void)({ Value t158817 = get(i_70074, NM(86), SITE(105051)); f2832(K_70073, P14_70076, Value((-42.0)), Value(13.0), t158817, ({ const Value t158816[] = {G.OAK_2377}; call(mat5_70077, undefined, t158816, uint32_t(1)); }), TX(2035)); });
(void)({ Value t158819 = add(get(i_70074, NM(86), SITE(105052)), Value(3.0)); f2832(K_70073, P14_70076, Value(43.0), Value(15.0), t158819, ({ const Value t158818[] = {G.OAK_2377}; call(mat5_70077, undefined, t158818, uint32_t(1)); }), TX(2035)); });
Value t2_70083 = ({ const Value t158820[] = {K_70073, ({ const Value t158821 = P14_70076; ({ const Value t158822[] = {Value(0.0)}; invoke(t158821, NM(90), SITE(105053), t158822, uint32_t(1)); }); }), ({ const Value t158823 = P14_70076; ({ const Value t158824[] = {Value((-0.1))}; invoke(t158823, NM(207), SITE(105054), t158824, uint32_t(1)); }); }), get(P14_70076, NM(200), SITE(105055)), get(P14_70076, NM(205), SITE(105056))}; call(G.pen5_2079, undefined, t158820, uint32_t(5)); });
{ double e_70090 = 0.0;
for (; (e_70090 < 4.0); (e_70090 = (e_70090 + 1.0))) {
(void)({ const Value t158826 = t2_70083; ({ const Value t158827[] = {Value((33.8 + (e_70090 * 1.4))), Value((double(i32(e_70090) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t158828[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_70077, undefined, t158828, uint32_t(1)); })}; invoke(t158826, NM(212), SITE(105057), t158827, uint32_t(5)); }); });
} }
(void)({ const Value t158829 = K_70073; ({ const Value t158830[] = {add(get(i_70074, NM(64), SITE(105058)), Value(5.0)), Value((num(get(i_70074, NM(88), SITE(105059))) - 1.0)), ({ Obj* t158831 = object(3); copyInto(t158831, ({ const Value t158832 = K_70073; ({ const Value t158833[] = {get(i_70074, NM(86), SITE(105060))}; invoke(t158832, NM(330), SITE(105061), t158833, uint32_t(1)); }); })); t158831->put(NM(95), TX(616)); t158831->put(NM(96), Value(1.0)); Value{t158831}; })}; invoke(t158829, NM(107), SITE(105062), t158830, uint32_t(3)); }); });
(void)({ const Value t158834 = K_70073; ({ const Value t158835[] = {TX(968), add(get(i_70074, NM(64), SITE(105063)), Value(9.0)), Value((num(get(i_70074, NM(88), SITE(105064))) - 1.6)), made(SHAPE(1565), {Value((-1.0)), Value(0.0), ({ Value t158836 = listed({TX(7142), TX(7143), TX(7980)}); element(t158836, Jmod(num(get(i_70074, NM(86), SITE(105065))), 3.0)); }), TX(561), get(K_70073, NM(105), SITE(105066))})}; invoke(t158834, NM(928), SITE(105067), t158835, uint32_t(4)); }); });
return undefined;
}
// inTown 82643
Value w11546(const Call& c) { (void)c;     Value K_70845 = c[0]; Value X_70846 = c[1]; Value t161173 = c[2]; if (t161173.undef()) t161173 = Value(60.0); Value e_70847 = t161173; 
return ({ const Value t161174 = get(K_70845, NM(183), SITE(106327)); ({ const Value t161175[] = {Value(function(w11547, "", 1, {X_70846, e_70847}, 2))}; invoke(t161174, NM(8), SITE(106328), t161175, uint32_t(1)); }); });
}
// species 83038
Value w11591(const Call& c) { (void)c;     Value r_71000 = c[0]; 
return (less(r_71000, Value(0.6), 0) ? listed({TX(2033), Value(8.0), Value(13.0)}) : (less(r_71000, Value(0.85), 0) ? listed({TX(2034), Value(11.0), Value(16.0)}) : listed({TX(2044), Value(6.0), Value(9.0)})));
}
// lock 83853
Value w11644(const Call& c) { (void)c;     Value id_71076 = c[0]; Value gates_71077 = c[1]; Value side7_71078 = c[2]; Value kind3_71079 = c[3]; Value name_71080 = c[4]; Value t161568 = c[5]; if (t161568.undef()) t161568 = Value(object()); Value o_71081 = t161568; 
return ({ Obj* t161569 = object(9); t161569->put(NM(1), id_71076); t161569->put(NM(75), Value((num(element(gates_71077, 0.0)) - 3.0))); t161569->put(NM(76), add(({ const Value t161570 = gates_71077; ({ const Value t161571[] = {Value((-1.0))}; invoke(t161570, NM(6), SITE(106613), t161571, uint32_t(1)); }); }), Value(3.0))); t161569->put(NM(1565), gates_71077); t161569->put(NM(91), side7_71078); t161569->put(NM(1566), Value((num(lengthOf(gates_71077, SITE(106614))) - 1.0))); t161569->put(NM(9), kind3_71079); t161569->put(NM(18), name_71080); copyInto(t161569, o_71081); Value{t161569}; });
}
// function 84138
Value w11662(const Call& c) { Globals& G = *now_; (void)c;   const double free4_71124 = num(c.fn->held_()[0]); const Value sum5_71125 = c.fn->held_()[1]; const Value halls_71126 = c.fn->held_()[2]; const Value c2_71113 = c.fn->held_()[3]; Box* x_71127 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_71116 = c.fn->held_()[5];  Value kind3_71135 = c[0]; Value i_71136 = c[1]; 
double len_71137 = ((free4_71124 * num(get(element(G.HALL_2497, kind3_71135), NM(14), SITE(106683)))) / num(sum5_71125)); Value H6_71138 = element(G.HALL_2497, kind3_71135);
(void)({ const Value t161654 = halls_71126; ({ const Value t161655[] = {made(SHAPE(1778), {({ Value t161656 = get(c2_71113, NM(78), SITE(106684)); add(t161656, x_71127->v); }), add(({ Value t161657 = get(c2_71113, NM(78), SITE(106685)); add(t161657, x_71127->v); }), Value(len_71137)), kind3_71135, Value(({ Value t161660 = get(H6_71138, NM(407), SITE(106686)); (num(t161660) * num(({ const Value t161658[] = {Value(0.88), Value(1.14), ({ const Value t161659[] = {seed2_71116, Value(7001.0), get(c2_71113, NM(1), SITE(106687)), i_71136}; call(G.hash_29, undefined, t161659, uint32_t(4)); })}; call(G.mix_26, undefined, t161658, uint32_t(3)); }))); })), get(H6_71138, NM(109), SITE(106688)), Value(std::floor((1000000.0 * num(({ const Value t161661[] = {seed2_71116, Value(7002.0), get(c2_71113, NM(1), SITE(106689)), i_71136}; call(G.hash_29, undefined, t161661, uint32_t(4)); })))))})}; invoke(t161654, NM(5), SITE(106690), t161655, uint32_t(1)); }); });
(void)(x_71127->v = ({ Value t161662 = x_71127->v; add(t161662, Value((len_71137 + G.WALL3_2496))); }));
return undefined;
}
// glow 84323
Value w11694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71260 = c[0]; Value y_71261 = c[1]; Value r_71262 = c[2]; Value v_71263 = c[3]; Value a2_71264 = c[4]; 
const Value t161878 = self; needObject(t161878); Value c2_71265 = get(t161878, NM(110), SITE(106855)); Value g_71266 = ({ const Value t161879 = c2_71265; ({ const Value t161880[] = {x_71260, y_71261, Value(0.0), x_71260, y_71261, r_71262}; invoke(t161879, NM(244), SITE(106856), t161880, uint32_t(6)); }); });
(void)({ const Value t161881 = g_71266; ({ const Value t161882[] = {Value(0.0), ({ const Value t161883[] = {v_71263, a2_71264}; call(G.css2_2518, undefined, t161883, uint32_t(2)); })}; invoke(t161881, NM(234), SITE(106857), t161882, uint32_t(2)); }); });
(void)({ const Value t161884 = g_71266; ({ const Value t161885[] = {Value(0.4), ({ const Value t161886[] = {v_71263, Value((num(a2_71264) * 0.3))}; call(G.css2_2518, undefined, t161886, uint32_t(2)); })}; invoke(t161884, NM(234), SITE(106858), t161885, uint32_t(2)); }); });
(void)({ const Value t161887 = g_71266; ({ const Value t161888[] = {Value(1.0), ({ const Value t161889[] = {v_71263, Value(0.0)}; call(G.css2_2518, undefined, t161889, uint32_t(2)); })}; invoke(t161887, NM(234), SITE(106859), t161888, uint32_t(2)); }); });
(void)({ const Value t161890 = g_71266; set(c2_71265, NM(49), t161890, SITE(106860)); t161890; });
(void)({ const Value t161891 = c2_71265; ({ const Value t161892[] = {Value((num(x_71260) - num(r_71262))), Value((num(y_71261) - num(r_71262))), Value((2.0 * num(r_71262))), Value((2.0 * num(r_71262)))}; invoke(t161891, NM(243), SITE(106861), t161892, uint32_t(4)); }); });
return undefined;
}
// W8 84559
double f11720(double u_71416, Value w_71409) { 
return (num(w_71409) * ((0.34 + (0.16 * Jpow(((2.0 * u_71416) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_71416) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// chigi 90791
Value w12158(const Call& c) { (void)c;     Value K_73482 = c[0]; Value P14_73483 = c[1]; Value x_73484 = c[2]; Value R3_73485 = c[3]; Value y_73486 = c[4]; Value col_73487 = c[5]; Value t167084 = c[6]; if (t167084.undef()) t167084 = Value(1.0); Value k_73488 = t167084; 
(void)({ const Value t167085 = P14_73483; ({ const Value t167086[] = {({ const Value t167087 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t167088[] = {Value(function(w12159, "", 1, {x_73484, R3_73485, k_73488, y_73486}, 2))}; invoke(t167087, NM(452), SITE(109783), t167088, uint32_t(1)); }); }), col_73487, Value(Jmax(1.0, ({ double t167089 = (0.16 * num(k_73488)); (t167089 * num(get(P14_73483, NM(200), SITE(109784)))); })))}; invoke(t167085, NM(213), SITE(109785), t167086, uint32_t(3)); }); });
double n3_73489 = 5.0;
{ double i_73491 = 0.0;
for (; (i_73491 < n3_73489); (i_73491 = (i_73491 + 1.0))) {
(void)({ const Value t167091 = P14_73483; ({ const Value t167092[] = {Value(({ Value t167093 = add(x_73484, Value((((i_73491 - ((n3_73489 - 1.0) / 2.0)) * num(R3_73485)) * 0.34))); (num(t167093) - (0.3 * num(k_73488))); })), add(y_73486, Value(0.22)), Value((0.6 * num(k_73488))), Value((0.28 * num(k_73488))), col_73487, Value(less(get(P14_73483, NM(200), SITE(109786)), Value(8.0), 1))}; invoke(t167091, NM(212), SITE(109787), t167092, uint32_t(6)); }); });
} }
return undefined;
}
// teafactory 94083
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value K_74466 = c[0]; Value i_74467 = c[1]; Value T4_74468 = c[2]; 
Value P14_74469 = ({ const Value t169050[] = {K_74466, T4_74468}; call(G.at6_2908, undefined, t169050, uint32_t(2)); }); Value f3_74470 = ({ const Value t169051[] = {K_74466}; call(G.near6_2076, undefined, t169051, uint32_t(1)); }); Value s2_74471 = get(i_74467, NM(86), SITE(110721));
(void)({ const Value t169052 = P14_74469; ({ const Value t169053[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t169054[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_74470, undefined, t169054, uint32_t(1)); })}; invoke(t169052, NM(212), SITE(110722), t169053, uint32_t(5)); }); });
(void)({ const Value t169055 = P14_74469; ({ const Value t169056[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t169057[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_74470, undefined, t169057, uint32_t(1)); })}; invoke(t169055, NM(211), SITE(110723), t169056, uint32_t(2)); }); });
(void)({ const Value t169058 = P14_74469; ({ const Value t169059[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t169060[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_74470, undefined, t169060, uint32_t(1)); })}; invoke(t169058, NM(212), SITE(110724), t169059, uint32_t(5)); }); });
(void)({ const Value t169061 = P14_74469; ({ const Value t169062[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t169063[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_74470, undefined, t169063, uint32_t(1)); })}; invoke(t169061, NM(212), SITE(110725), t169062, uint32_t(5)); }); });
(void)({ const Value t169064 = P14_74469; ({ const Value t169065[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t169066[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_74470, undefined, t169066, uint32_t(1)); })}; invoke(t169064, NM(212), SITE(110726), t169065, uint32_t(5)); }); });
(void)({ const Value t169067 = P14_74469; ({ const Value t169068[] = {TX(8311), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t169069[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_74470, undefined, t169069, uint32_t(1)); })}; invoke(t169067, NM(60), SITE(110727), t169068, uint32_t(5)); }); });
if (truthy(({ const Value t169075 = ({ const Value t169070 = G.WHEN_2795; ({ const Value t169071[] = {({ const Value t169072[] = {K_74466}; call(G.dayOf2_2790, undefined, t169072, uint32_t(1)); })}; invoke(t169070, NM(1637), SITE(110728), t169071, uint32_t(1)); }); }); truthy(t169075) ? t169075 : Value((less(({ const Value t169073[] = {K_74466}; call(G.dayOf2_2790, undefined, t169073, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t169074[] = {K_74466}; call(G.dayOf2_2790, undefined, t169074, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t169076[] = {K_74466, P14_74469, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_74471}; call(G.steam_2851, undefined, t169076, uint32_t(8)); });
}
(void)({ const Value t169077[] = {K_74466, add(get(i_74467, NM(64), SITE(110729)), Value(11.0)), Value((num(get(i_74467, NM(88), SITE(110730))) - 3.0)), TX(2331), Value((-1.0)), s2_74471}; call(G.park3_2911, undefined, t169077, uint32_t(6)); });
(void)({ const Value t169078[] = {K_74466, P14_74469, listed({listed({Value(17.0), Value(6.0), TX(2341)}), listed({Value((-17.0)), Value(8.0), TX(2298)})}), s2_74471}; call(G.trees_2913, undefined, t169078, uint32_t(4)); });
return undefined;
}
// waterwheel 94296
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value K_74619 = c[0]; Value i_74620 = c[1]; Value T4_74621 = c[2]; 
Value P14_74622 = ({ const Value t169568[] = {K_74619, T4_74621}; call(G.at6_2908, undefined, t169568, uint32_t(2)); }); Value f3_74623 = ({ const Value t169569[] = {K_74619}; call(G.near6_2076, undefined, t169569, uint32_t(1)); }); const Value t169570 = K_74619; needObject(t169570); Value c2_74624 = get(t169570, NM(110), SITE(110993)); Value a2_74625 = ({ const Value t169571 = K_74619; ({ const Value t169572[] = {add(TX(7711), ({ const Value t169573[] = {get(i_74620, NM(86), SITE(110994)), Value(9.0)}; call(G.mod2_2856, undefined, t169573, uint32_t(2)); })), Value(0.5)}; invoke(t169571, NM(341), SITE(110995), t169572, uint32_t(2)); }); }); double R3_74626 = 2.6;
(void)({ const Value t169574 = P14_74622; ({ const Value t169575[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t169576[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_74623, undefined, t169576, uint32_t(1)); })}; invoke(t169574, NM(212), SITE(110996), t169575, uint32_t(5)); }); });
(void)({ const Value t169577 = P14_74622; ({ const Value t169578[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t169579[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_74623, undefined, t169579, uint32_t(1)); })}; invoke(t169577, NM(212), SITE(110997), t169578, uint32_t(5)); }); });
(void)({ const Value t169580[] = {K_74619, P14_74622, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t169581[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_74623, undefined, t169581, uint32_t(1)); }), get(i_74620, NM(86), SITE(110998))}; call(G.lattice2_2901, undefined, t169580, uint32_t(8)); });
(void)({ const Value t169582[] = {K_74619, P14_74622, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t169583[] = {G.THATCH2_2923}; call(f3_74623, undefined, t169583, uint32_t(1)); }), made(SHAPE(1852), {Value(0.9), Value(1.0)})}; call(G.roof2_2811, undefined, t169582, uint32_t(8)); });
(void)({ const Value t169584 = P14_74622; ({ const Value t169585[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t169586[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_74623, undefined, t169586, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_74622, NM(200), SITE(110999))))))}; invoke(t169584, NM(213), SITE(111000), t169585, uint32_t(3)); }); });
(void)({ const Value t169588 = ({ const Value t169587[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_74623, undefined, t169587, uint32_t(1)); }); set(c2_74624, NM(140), t169588, SITE(111001)); t169588; });
(void)({ const double t169589 = Jmax(1.4, (0.26 * num(get(P14_74622, NM(200), SITE(111002))))); set(c2_74624, NM(144), Value(t169589), SITE(111003)); t169589; });
(void)({ const Value t169590 = c2_74624; invoke(t169590, NM(141), SITE(111004), nullptr, uint32_t(0)); });
(void)({ const Value t169591 = c2_74624; ({ const Value t169592[] = {({ const Value t169593 = P14_74622; ({ const Value t169594[] = {Value(2.8)}; invoke(t169593, NM(90), SITE(111005), t169594, uint32_t(1)); }); }), ({ const Value t169595 = P14_74622; ({ const Value t169596[] = {Value(2.5)}; invoke(t169595, NM(207), SITE(111006), t169596, uint32_t(1)); }); }), Value((R3_74626 * num(get(P14_74622, NM(200), SITE(111007))))), Value(0.0), Value(G.TAU52_2781)}; invoke(t169591, NM(158), SITE(111008), t169592, uint32_t(5)); }); });
(void)({ const Value t169597 = c2_74624; ({ const Value t169598[] = {({ const Value t169599 = P14_74622; ({ const Value t169600[] = {Value((2.8 + (R3_74626 * 0.8)))}; invoke(t169599, NM(90), SITE(111009), t169600, uint32_t(1)); }); }), ({ const Value t169601 = P14_74622; ({ const Value t169602[] = {Value(2.5)}; invoke(t169601, NM(207), SITE(111010), t169602, uint32_t(1)); }); })}; invoke(t169597, NM(148), SITE(111011), t169598, uint32_t(2)); }); });
(void)({ const Value t169603 = c2_74624; ({ const Value t169604[] = {({ const Value t169605 = P14_74622; ({ const Value t169606[] = {Value(2.8)}; invoke(t169605, NM(90), SITE(111012), t169606, uint32_t(1)); }); }), ({ const Value t169607 = P14_74622; ({ const Value t169608[] = {Value(2.5)}; invoke(t169607, NM(207), SITE(111013), t169608, uint32_t(1)); }); }), Value(((R3_74626 * 0.8) * num(get(P14_74622, NM(200), SITE(111014))))), Value(0.0), Value(G.TAU52_2781)}; invoke(t169603, NM(158), SITE(111015), t169604, uint32_t(5)); }); });
(void)({ const Value t169609 = c2_74624; invoke(t169609, NM(145), SITE(111016), nullptr, uint32_t(0)); });
(void)({ const Value t169610 = P14_74622; ({ const Value t169611[] = {({ const Value t169612 = global(NM(136), SITE(111017)); ({ const Value t169613[] = {made(SHAPE(10), {Value(10.0)}), Value(function(w12336, "", 2, {a2_74625, Value(R3_74626)}, 2))}; invoke(t169612, NM(80), SITE(111018), t169613, uint32_t(2)); }); }), ({ const Value t169614[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_74623, undefined, t169614, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_74622, NM(200), SITE(111019))))))}; invoke(t169610, NM(213), SITE(111020), t169611, uint32_t(3)); }); });
{
Value wet6_74629 = ({ const Value t169615 = K_74619; ({ const Value t169616[] = {({ const Value t169617 = get(K_74619, NM(154), SITE(111021)); ({ const Value t169618[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t169617, NM(237), SITE(111022), t169618, uint32_t(1)); }); }), Value(0.62)}; invoke(t169615, NM(198), SITE(111023), t169616, uint32_t(2)); }); }); Value l_74630 = Value(array());
{ double e_74631 = 0.0;
for (; (e_74631 < 14.0); (e_74631 = (e_74631 + 1.0))) {
{
Value u_74632 = ({ Value t169620 = get(K_74619, NM(105), SITE(111024)); double t169621 = e_74631; f47(t169620, 0.5, t169621, Value(14.0), get(i_74620, NM(86), SITE(111025))); }); double g_74633 = ((-1.25) + (2.5 * num(u_74632))); double r_74634 = (R3_74626 * (1.06 + (0.1 * num(({ const Value t169622[] = {Value(e_74631), Value(3.0)}; call(G.hash_29, undefined, t169622, uint32_t(2)); }))))); double x_74635 = (2.8 + (std::cos(g_74633) * r_74634)); double y_74636 = Jmax(0.2, (2.5 - (std::sin(g_74633) * r_74634)));
(void)({ const Value t169623 = l_74630; ({ const Value t169624[] = {listed({listed({Value(x_74635), Value(y_74636)}), listed({Value((x_74635 + 0.02)), Value(Jmax(0.1, (y_74636 - 0.34)))})})}; invoke(t169623, NM(5), SITE(111026), t169624, uint32_t(1)); }); });
}
} }
(void)({ const Value t169625 = P14_74622; ({ const Value t169626[] = {l_74630, wet6_74629, Value(Jmax(1.0, (0.07 * num(get(P14_74622, NM(200), SITE(111027))))))}; invoke(t169625, NM(213), SITE(111028), t169626, uint32_t(3)); }); });
(void)({ const Value t169627 = P14_74622; ({ const Value t169628[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet6_74629}; invoke(t169627, NM(461), SITE(111029), t169628, uint32_t(3)); }); });
(void)({ const Value t169629 = P14_74622; ({ const Value t169630[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t169631[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_74623, undefined, t169631, uint32_t(1)); }), Value(1.3)}; invoke(t169629, NM(213), SITE(111030), t169630, uint32_t(3)); }); });
}
(void)({ const Value t169632 = P14_74622; ({ const Value t169633[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t169634 = K_74619; ({ const Value t169635[] = {({ const Value t169636 = K_74619; ({ const Value t169637[] = {get(get(K_74619, NM(154), SITE(111031)), NM(246), SITE(111032)), ({ const Value t169638 = get(K_74619, NM(154), SITE(111033)); ({ const Value t169639[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t169638, NM(237), SITE(111034), t169639, uint32_t(1)); }); }), Value(0.4)}; invoke(t169636, NM(199), SITE(111035), t169637, uint32_t(3)); }); }), Value(0.9)}; invoke(t169634, NM(198), SITE(111036), t169635, uint32_t(2)); }); }), Value(false)}; invoke(t169632, NM(211), SITE(111037), t169633, uint32_t(3)); }); });
(void)({ const Value t169640[] = {K_74619, P14_74622, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_74620, NM(86), SITE(111038)), Value(9.0)}; call(G.rim_2931, undefined, t169640, uint32_t(7)); });
(void)({ const Value t169641[] = {K_74619, P14_74622, Value(11.4), Value(6.0), TX(2278), ({ const Value t169642[] = {get(i_74620, NM(86), SITE(111039)), Value(6.0)}; call(G.mod2_2856, undefined, t169642, uint32_t(2)); })}; call(G.grow2_2843, undefined, t169641, uint32_t(6)); });
return undefined;
}
// function 94803
Value w12377(const Call& c) { (void)c;   const Value q2_74915 = c.fn->held_()[0];  Value e_74916 = c[0]; 
return ({ const Value t170367[] = {({ const Value t170368 = q2_74915; ({ const Value t170369[] = {e_74916, add(e_74916, Value(2.0))}; invoke(t170368, NM(197), SITE(111411), t170369, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(111410)), undefined, t170367, uint32_t(2)); });
}
// honestystall 94989
Value w12403(const Call& c) { Globals& G = *now_; (void)c;     Value K_75035 = c[0]; Value q2_75036 = c[1]; Value T4_75037 = c[2]; 
Value P14_75038 = ({ const Value t170696[] = {K_75035, T4_75037}; call(G.at7_2947, undefined, t170696, uint32_t(2)); }); Value f3_75039 = ({ const Value t170697[] = {K_75035}; call(G.near6_2076, undefined, t170697, uint32_t(1)); }); Value d_75040 = ({ const Value t170698[] = {K_75035}; call(G.dayOf2_2790, undefined, t170698, uint32_t(1)); }); Value G15_75041 = ((less(d_75040, Value(100.0), 0) || less(d_75040, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_75040, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t170699 = T4_75037; ({ const Value t170700[] = {get(T4_75037, NM(0), SITE(111575)), get(T4_75037, NM(33), SITE(111576)), Value(1.4)}; invoke(t170699, NM(289), SITE(111577), t170700, uint32_t(3)); }); });
(void)({ const Value t170701 = P14_75038; ({ const Value t170702[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t170703[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_75039, undefined, t170703, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_75038, NM(200), SITE(111578))))))}; invoke(t170701, NM(213), SITE(111579), t170702, uint32_t(3)); }); });
for (Walk t170704(listed({Value(0.5), Value(1.05)})); t170704.next();) { Value y_75042 = t170704.now();
{
(void)({ const Value t170705 = P14_75038; ({ const Value t170706[] = {Value((-1.3)), y_75042, Value(2.6), Value(0.07), ({ const Value t170707[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_75039, undefined, t170707, uint32_t(1)); })}; invoke(t170705, NM(212), SITE(111580), t170706, uint32_t(5)); }); });
{ double e_75043 = 0.0;
for (; (e_75043 < 8.0); (e_75043 = (e_75043 + 1.0))) {
(void)({ const Value t170709 = P14_75038; ({ const Value t170710[] = {({ const Value t170711[] = {({ Value t170712 = get(q2_75036, NM(92), SITE(111581)); add(t170712, Value(e_75043)); }), Value(((-1.1) + (e_75043 * 0.32))), add(y_75042, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2093, undefined, t170711, uint32_t(7)); }), ({ const Value t170713[] = {element(G15_75041, Jmod(({ double t170714 = e_75043; (t170714 + (less(y_75042, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_75039, undefined, t170713, uint32_t(1)); }), Value(false)}; invoke(t170709, NM(211), SITE(111582), t170710, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t170715 = P14_75038; ({ const Value t170716[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t170717[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_75039, undefined, t170717, uint32_t(1)); })}; invoke(t170715, NM(211), SITE(111583), t170716, uint32_t(2)); }); });
(void)({ const Value t170718 = P14_75038; ({ const Value t170719[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t170720[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_75039, undefined, t170720, uint32_t(1)); })}; invoke(t170718, NM(212), SITE(111584), t170719, uint32_t(5)); }); });
(void)({ const Value t170721 = P14_75038; ({ const Value t170722[] = {TX(8347), Value(0.0), Value(1.51), Value(0.2), ({ const Value t170723[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_75039, undefined, t170723, uint32_t(1)); })}; invoke(t170721, NM(60), SITE(111585), t170722, uint32_t(5)); }); });
(void)({ const Value t170724 = P14_75038; ({ const Value t170725[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t170726[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_75039, undefined, t170726, uint32_t(1)); })}; invoke(t170724, NM(212), SITE(111586), t170725, uint32_t(5)); }); });
return undefined;
}
// noon 97444
Value w12612(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_76074 = c.fn->held_()[0]; const Value at14_76046 = c.fn->held_()[1]; Box* notes_76054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out9_76070 = c.fn->held_()[3]; Box* m3_76051 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_76071 = num(c.fn->held_()[5]); const double TW_76065 = num(c.fn->held_()[6]); const double kx2_76067 = num(c.fn->held_()[7]); const double oy_76072 = num(c.fn->held_()[8]); const double TH2_76066 = num(c.fn->held_()[9]); const double ky2_76068 = num(c.fn->held_()[10]); Box* form_76075 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_76123 = get(self, NM(82), SITE(113194));
(void)({ const double t173436 = 12.5; set(self, NM(82), Value(t173436), SITE(113195)); t173436; });
{ Finally fin_173437([&] {
(void)({ const Value t173438 = h5_76123; set(self, NM(82), t173438, SITE(113196)); t173438; });
});
{
(void)call(go4_76074, undefined, nullptr, uint32_t(0));
(void)(form_76075->v = ({ const Value t173439 = at14_76046; ({ const Value t173440[] = {made(SHAPE(1878), {notes_76054->v, out9_76070, m3_76051->v, Value(((-ox_76071) / num(m3_76051->v))), Value((((TW_76065 / kx2_76067) - ox_76071) / num(m3_76051->v))), Value((oy_76072 / num(m3_76051->v))), Value(((oy_76072 - (TH2_76066 / ky2_76068)) / num(m3_76051->v)))})}; invoke(t173439, NM(1255), SITE(113197), t173440, uint32_t(1)); }); }));
}
}
return undefined;
}
// again 97478
Value w12614(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_76074 = c.fn->held_()[0]; const Value t_76079 = c.fn->held_()[1]; const Value out9_76070 = c.fn->held_()[2];  Value time_76136 = c[0]; 
(void)({ const Value t173455[] = {time_76136}; call(go4_76074, undefined, t173455, uint32_t(1)); });
(void)({ const Value t173456 = get(self, NM(286), SITE(113203)); ({ const Value t173457[] = {t_76079, get(out9_76070, NM(1477), SITE(113204))}; invoke(t173456, NM(143), SITE(113205), t173457, uint32_t(2)); }); });
return undefined;
}
// up 100271
Value w12833(const Call& c) { (void)c;     Value X_77475 = c[0]; 
return (less(X_77475, Value(60.0), 0) ? TX(8476) : TX(8477));
}
// paint 101511
Value w12885(const Call& c) { (void)c;   const Value K_77725 = c.fn->held_()[0]; const Value B12_77753 = c.fn->held_()[1]; const Value kind3_77742 = c.fn->held_()[2]; const Value v_77737 = c.fn->held_()[3]; const Value o_77745 = c.fn->held_()[4];   
(void)({ const double t176978 = 1.0; set(get(K_77725, NM(110), SITE(115139)), NM(163), Value(t176978), SITE(115140)); t176978; });
if (truthy(B12_77753)) { (void)({ const Value t176979 = K_77725; ({ const Value t176980[] = {kind3_77742, get(K_77725, NM(64), SITE(115141)), get(v_77737, NM(88), SITE(115142)), o_77745}; invoke(t176979, NM(928), SITE(115143), t176980, uint32_t(4)); }); });
 } else { (void)({ const Value t176981 = K_77725; ({ const Value t176982[] = {get(K_77725, NM(64), SITE(115144)), get(v_77737, NM(88), SITE(115145)), o_77745}; invoke(t176981, NM(107), SITE(115146), t176982, uint32_t(3)); }); });
 }
return undefined;
}
// bay3 101532
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value d_77758 = c[0]; 
return ({ const Value t176983[] = {Value((66.0 - num(({ const Value t176984[] = {d_77758}; call(G.abs9_3183, undefined, t176984, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t176983, uint32_t(3)); });
}
// tools 101540
Value w12888(const Call& c) { (void)c;     Value sc_77762 = c[0]; Value L3_77763 = c[1]; Value at14_77764 = c[2]; Value out9_77765 = c[3]; 
Value a2_77766 = Value(function(w12889, "a2", 3, {sc_77762, out9_77765, at14_77764}, 2));
return made(SHAPE(1910), {a2_77766, Value(function(w12891, "flat", 5, {L3_77763, a2_77766, sc_77762, out9_77765, at14_77764}, 2)), Value(function(w12892, "box", 7, {L3_77763, a2_77766, sc_77762, out9_77765, at14_77764}, 2))});
}
// function 101948
Value w12927(const Call& c) { (void)c;   const Value s2_77919 = c.fn->held_()[0];  Value i_77921 = c[0]; 
return Value((less(s2_77919, Value((num(get(i_77921, NM(64), SITE(115418))) - 2.0)), 1) && less(s2_77919, add(get(i_77921, NM(65), SITE(115419)), Value(2.0)), 0)));
}
// function 102193
Value w12971(const Call& c) { (void)c;     Value v_78156 = c[0]; Value i_78157 = c[1]; Value q2_78158 = c[2]; 
return Value((!truthy(i_78157) || ((num(v_78156) - num(element(q2_78158, (num(i_78157) - 1.0)))) > 0.2)));
}
// glowed 102246
Value f12982(Value f3_78212, Value q2_78213, Value fine_78205) { Globals& G = *now_; 
return ({ const Value t177798[] = {q2_78213, Value(({ double t177799 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_78212, NM(64), SITE(115745))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t177799 + (truthy(fine_78205) ? 0.0 : 0.1)); }))}; call(G.dim6_3212, undefined, t177798, uint32_t(2)); });
}
// function 102249
Value w12986(const Call& c) { (void)c;   const Value P14_78211 = c.fn->held_()[0]; Box* j_78214 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_78219 = c[0]; 
return element(({ Value t177807 = ({ const Value t177806[] = {f3_78219}; call(P14_78211, undefined, t177806, uint32_t(1)); }); element(t177807, add(j_78214->v, Value(1.0))); }), 1.0);
}
// ground 102554
Value w13071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78658 = c[0]; Value l_78659 = c[1]; Value st4_78660 = c[2]; Value rows3_78661 = c[3]; Value deep4_78662 = c[4]; Value U2_78663 = c[5]; Value stopNear_78664 = c[6]; Value clip2_78665 = c[7]; 
const Value t178382 = k_78658; needObject(t178382); Value band5_78666 = get(t178382, NM(542), SITE(115996)); Value F6_78667 = get(t178382, NM(255), SITE(115997)); Value fine_78668 = get(t178382, NM(813), SITE(115998));
for (Walk t178383(listed({Value((-1.0)), Value(1.0)})); t178383.next();) { Value side7_78669 = t178383.now();
{
Value o_78670 = Value(function(w13072, "o", 1, {clip2_78665, side7_78669, k_78658}, 2)); Value pave2_78671 = get(st4_78660, NM(1589), SITE(115999)); Value lawn_78672 = ({ const Value t178384 = get(st4_78660, NM(868), SITE(116000)); truthy(t178384) ? t178384 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two6_78673 = ({ const Value t178385 = get(st4_78660, NM(1588), SITE(116001)); truthy(t178385) ? t178385 : lawn_78672; });
(void)({ const Value t178386[] = {l_78659, f13072(Value(35.6), clip2_78665, side7_78669, k_78658), Value(0.0), f13072(Value(36.0), clip2_78665, side7_78669, k_78658), Value(0.0), f13075(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_78669, stopNear_78664), add(U2_78663, Value(3.0))}; call(band5_78666, undefined, t178386, uint32_t(7)); });
(void)({ const Value t178387[] = {l_78659, f13072(Value(36.0), clip2_78665, side7_78669, k_78658), Value(0.0), f13072(Value(36.0), clip2_78665, side7_78669, k_78658), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_78663, Value(3.0))}; call(band5_78666, undefined, t178387, uint32_t(7)); });
(void)({ const Value t178388[] = {l_78659, f13072(Value(36.0), clip2_78665, side7_78669, k_78658), Value(0.1), f13072(Value(43.0), clip2_78665, side7_78669, k_78658), Value(0.1), f13075(pave2_78671, side7_78669, stopNear_78664), add(U2_78663, Value(5.0))}; call(band5_78666, undefined, t178388, uint32_t(7)); });
(void)({ const Value t178389[] = {l_78659, f13072(Value(43.0), clip2_78665, side7_78669, k_78658), Value(0.1), f13072(Value(50.5), clip2_78665, side7_78669, k_78658), Value(0.1), f13075(pave2_78671, side7_78669, stopNear_78664), add(U2_78663, Value(5.0))}; call(band5_78666, undefined, t178389, uint32_t(7)); });
(void)({ const Value t178390[] = {l_78659, f13072(Value(50.5), clip2_78665, side7_78669, k_78658), Value(0.1), f13072(Value(53.0), clip2_78665, side7_78669, k_78658), Value(0.08), f13075(two6_78673, side7_78669, stopNear_78664), add(U2_78663, Value((truthy(get(st4_78660, NM(1588), SITE(116002))) ? 5.0 : 0.0)))}; call(band5_78666, undefined, t178390, uint32_t(7)); });
(void)({ const Value t178391[] = {l_78659, f13072(Value(53.0), clip2_78665, side7_78669, k_78658), Value(0.08), f13072(Value(61.5), clip2_78665, side7_78669, k_78658), Value(0.02), f13075(lawn_78672, side7_78669, stopNear_78664), add(U2_78663, Value(((({ Value t178396 = ({ const Value t178392 = global(NM(39), SITE(116003)); ({ Arr* t178393 = array(1); spread(t178393, lawn_78672); const Value t178393r = invoke(t178392, NM(260), SITE(116004), t178393->a, uint32_t(t178393->n)); keep(t178393); t178393r; }); }); (num(t178396) - num(({ const Value t178394 = global(NM(39), SITE(116005)); ({ Arr* t178395 = array(1); spread(t178395, lawn_78672); const Value t178395r = invoke(t178394, NM(259), SITE(116006), t178395->a, uint32_t(t178395->n)); keep(t178395); t178395r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_78666, undefined, t178391, uint32_t(7)); });
(void)({ const Value t178397[] = {l_78659, f13072(Value(61.5), clip2_78665, side7_78669, k_78658), Value(0.02), f13072(Value(62.0), clip2_78665, side7_78669, k_78658), Value((-0.3)), lawn_78672, U2_78663}; call(band5_78666, undefined, t178397, uint32_t(7)); });
Value z_78675 = Value(62.0);
for (Walk t178398(rows3_78661); t178398.next();) { const Value t178399 = listOf(t178398.now()); Value z1_78684 = element(t178399, 0.0); Value q2_78685 = element(t178399, 1.0);
{
if (less(z1_78684, z_78675, 2)) {
continue;
}
double n3_78686 = (truthy(fine_78668) ? Jmax(1.0, Jround(((num(z1_78684) - num(z_78675)) / 60.0))) : 1.0);
if (truthy(q2_78685)) {
{ double e_78687 = 0.0;
for (; (e_78687 < n3_78686); (e_78687 = (e_78687 + 1.0))) {
(void)({ const Value t178401[] = {l_78659, f13072(({ const Value t178402[] = {z_78675, z1_78684, Value((e_78687 / n3_78686))}; call(G.mix_26, undefined, t178402, uint32_t(3)); }), clip2_78665, side7_78669, k_78658), Value((-0.3)), f13072(({ const Value t178403[] = {z_78675, z1_78684, Value(((e_78687 + 1.0) / n3_78686))}; call(G.mix_26, undefined, t178403, uint32_t(3)); }), clip2_78665, side7_78669, k_78658), Value((-0.3)), q2_78685, U2_78663}; call(band5_78666, undefined, t178401, uint32_t(7)); });
} }
} else {
(void)({ const Value t178404 = self; ({ const Value t178405[] = {k_78658, l_78659, o_78670, z_78675, z1_78684, U2_78663}; invoke(t178404, NM(1600), SITE(116007), t178405, uint32_t(6)); }); });
}
(void)(z_78675 = z1_78684);
if (less(z1_78684, deep4_78662, 3)) {
break;
}
}
}
(void)({ F6_78667; undefined; });
}
}
return undefined;
}
// function 102656
Value w13109(const Call& c) { (void)c;   const Value o_78820 = c.fn->held_()[0];  Value f3_78828 = c[0]; 
return add(({ const Value t178623[] = {f3_78828}; call(o_78820, undefined, t178623, uint32_t(1)); }), Value(0.7));
}
// pieces2 103633
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value p_79429 = c[0]; 
(void)(p_79429 = ({ const Value t179471[] = {p_79429}; call(G.ccw_3247, undefined, t179471, uint32_t(1)); }));
return (truthy(({ const Value t179472[] = {p_79429}; call(G.convex_3248, undefined, t179472, uint32_t(1)); })) ? listed({p_79429}) : f3837(p_79429));
}
// MID 104374
Value w13255(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3336);
}
// over 105202
Value w13313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79673 = c[0]; 
return Value(({ Value t180117 = ({ const Value t180116 = get(q2_79673, NM(200), SITE(117342)); truthy(t180116) ? t180116 : Value(0.0); }); Jmin(num(t180117), G.WAY3_3325); }));
}
// levelOf 106262
Value w13349(const Call& c) { (void)c;     Value sc_79771 = c[0]; Value X_79772 = c[1]; 
const Value t180284 = listOf(({ const Value t180282 = get(sc_79771, NM(30), SITE(117495)); ({ const Value t180283[] = {X_79772}; invoke(t180282, NM(379), SITE(117496), t180283, uint32_t(1)); }); })); Value a2_79773 = element(t180284, 0.0); Value b_79774 = element(t180284, 1.0); Value R3_79775 = get(get(sc_79771, NM(63), SITE(117497)), NM(351), SITE(117498));
return ({ Value t180295 = ({ const Value t180292 = ({ const Value t180291 = ({ Value t180286; t180286 = ({ const Value t180287 = get(element(R3_79775, a2_79773), NM(400), SITE(117499)); if (t180287.none()) goto L180285; get(t180287, NM(401), SITE(117500)); }); L180285: t180286; }); truthy(t180291) ? t180291 : ({ Value t180289; t180289 = ({ const Value t180290 = get(element(R3_79775, b_79774), NM(400), SITE(117501)); if (t180290.none()) goto L180288; get(t180290, NM(401), SITE(117502)); }); L180288: t180289; }); }); truthy(t180292) ? t180292 : Value(0.0); }); add(t180295, Value(Jmax(0.0, (num(({ const Value t180293 = get(sc_79771, NM(30), SITE(117503)); ({ const Value t180294[] = {X_79772}; invoke(t180293, NM(344), SITE(117504), t180294, uint32_t(1)); }); })) - 5.5)))); });
}
// function 107011
Value w13484(const Call& c) { (void)c;   Box* X_80364 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_80367 = c[0]; 
return Value((({ Value t181627 = X_80364->v; less(t181627, Value((num(get(i_80367, NM(64), SITE(118681))) - 5.0)), 1); }) && ({ Value t181628 = X_80364->v; less(t181628, add(get(i_80367, NM(65), SITE(118682)), Value(5.0)), 0); })));
}
// face 111053
Value w13820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81915 = c[0]; 
(void)({ const Value t185718 = P14_81915; ({ const Value t185719[] = {({ const Value t185720[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3451, undefined, t185720, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t185718, NM(166), SITE(121625), t185719, uint32_t(2)); }); });
return undefined;
}
// face 111126
Value w13824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81930 = c[0]; 
(void)({ const Value t185842 = P14_81930; ({ const Value t185843[] = {({ const Value t185844[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3451, undefined, t185844, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t185842, NM(166), SITE(121663), t185843, uint32_t(3)); }); });
(void)({ const Value t185845 = P14_81930; ({ const Value t185846[] = {({ const Value t185847[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3451, undefined, t185847, uint32_t(4)); }), TX(2534), Value(0.6)}; invoke(t185845, NM(166), SITE(121664), t185846, uint32_t(3)); }); });
return undefined;
}
// nose 111148
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81934 = c[0]; 
Value v_81935 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4418(P14_81934, v_81935, TX(32), made(SHAPE(651), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t185872 = P14_81934; ({ const Value t185873[] = {TX(8673), Value(3.0), TX(1415), Value(1.0)}; invoke(t185872, NM(168), SITE(121670), t185873, uint32_t(4)); }); });
(void)({ const Value t185874[] = {P14_81934, Value(154.0), Value(108.0)}; call(G.wipe2_3468, undefined, t185874, uint32_t(3)); });
(void)({ const Value t185875 = P14_81934; ({ const Value t185876[] = {({ const Value t185877[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3451, undefined, t185877, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t185875, NM(166), SITE(121671), t185876, uint32_t(2)); }); });
(void)({ const Value t185878 = P14_81934; ({ const Value t185879[] = {({ const Value t185880[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3451, undefined, t185880, uint32_t(5)); }), Value(0.8), TX(2503), Value(0.6)}; invoke(t185878, NM(168), SITE(121672), t185879, uint32_t(4)); }); });
Value d_81936 = ({ const Value t185881[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3451, undefined, t185881, uint32_t(5)); });
(void)({ const Value t185882[] = {P14_81934, d_81936, Value(82.0), Value(106.0)}; call(G.hole2_3476, undefined, t185882, uint32_t(4)); });
(void)({ const Value t185883[] = {P14_81934, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2521), Value(0.6), Value(1.4)}; call(G.slats_3475, undefined, t185883, uint32_t(9)); });
for (Walk t185884(listed({Value(72.0), Value(94.0)})); t185884.next();) { Value x_81937 = t185884.now();
(void)({ const Value t185885 = P14_81934; ({ const Value t185886[] = {TX(173), ({ const Value t185887[] = {Value((num(x_81937) - 9.0)), Value(84.0), add(x_81937, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3451, undefined, t185887, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t185885, NM(225), SITE(121673), t185886, uint32_t(3)); }); });
(void)({ const Value t185888 = P14_81934; ({ const Value t185889[] = {({ const Value t185890[] = {Value((num(x_81937) - 9.0)), Value(84.0), add(x_81937, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3451, undefined, t185890, uint32_t(5)); }), Value(1.4), TX(2489), Value(1.0)}; invoke(t185888, NM(1775), SITE(121674), t185889, uint32_t(4)); }); });
}
(void)({ const Value t185891 = P14_81934; ({ const Value t185892[] = {TX(1839), ({ const Value t185893[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3451, undefined, t185893, uint32_t(5)); })}; invoke(t185891, NM(225), SITE(121675), t185892, uint32_t(2)); }); });
(void)({ const Value t185894[] = {P14_81934, Value(54.0), Value(78.0), TX(2489), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6335, undefined, t185894, uint32_t(7)); });
(void)({ const Value t185895[] = {P14_81934, Value(66.0), TX(1813)}; call(G.plate4_6336, undefined, t185895, uint32_t(3)); });
(void)({ const Value t185896 = P14_81934; ({ const Value t185897[] = {({ const Value t185898[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3451, undefined, t185898, uint32_t(5)); }), TX(1417)}; invoke(t185896, NM(76), SITE(121676), t185897, uint32_t(2)); }); });
return undefined;
}
// nose 111405
Value w13852(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81970 = c[0]; 
(void)({ Value t186172 = ({ const Value t186171[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3450, undefined, t186171, uint32_t(4)); }); f4398(P14_81970, t186172, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t186173 = P14_81970; ({ const Value t186174[] = {TX(1839), ({ const Value t186175[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3451, undefined, t186175, uint32_t(5)); })}; invoke(t186173, NM(225), SITE(121751), t186174, uint32_t(2)); }); });
(void)({ const Value t186176 = P14_81970; ({ const Value t186177[] = {({ const Value t186178[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3451, undefined, t186178, uint32_t(5)); }), Value(0.6), TX(2484), Value(0.6)}; invoke(t186176, NM(168), SITE(121752), t186177, uint32_t(4)); }); });
(void)({ const Value t186179[] = {P14_81970, ({ const Value t186180[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3451, undefined, t186180, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3476, undefined, t186179, uint32_t(4)); });
(void)({ const Value t186181[] = {P14_81970, Value(38.0)}; call(G.keip_3522, undefined, t186181, uint32_t(2)); });
return undefined;
}
// back 112195
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82105 = c[0]; 
Value d_82106 = ({ const Value t186844[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3451, undefined, t186844, uint32_t(5)); });
(void)({ const Value t186845 = P14_82105; ({ const Value t186846[] = {d_82106, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t186845, NM(166), SITE(121948), t186846, uint32_t(2)); }); });
{ double y_82107 = 90.0;
for (; (y_82107 < 218.0); (void)(y_82107 = (y_82107 + 11.0))) {
{
(void)({ const Value t186848 = P14_82105; ({ const Value t186849[] = {glue({TX(8725), Value(y_82107), TX(8726), Value(y_82107)}), Value(1.0), TX(1415), Value(0.3)}; invoke(t186848, NM(168), SITE(121949), t186849, uint32_t(4)); }); });
(void)({ const Value t186850 = P14_82105; ({ const Value t186851[] = {glue({TX(8725), Value((y_82107 - 1.4)), TX(8726), Value((y_82107 - 1.4))}), Value(0.7), TX(1558), Value(0.4)}; invoke(t186850, NM(168), SITE(121950), t186851, uint32_t(4)); }); });
}
} }
(void)({ const Value t186852 = P14_82105; ({ const Value t186853[] = {d_82106, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1415), Value(0.28)}), listed({Value(0.5), TX(1415), Value(0.0)})})}; invoke(t186852, NM(201), SITE(121951), t186853, uint32_t(4)); }); });
(void)({ const Value t186854 = P14_82105; ({ const Value t186855[] = {d_82106, Value(1.4), TX(2489), Value(0.8)}; invoke(t186854, NM(168), SITE(121952), t186855, uint32_t(4)); }); });
(void)({ const Value t186856 = P14_82105; ({ const Value t186857[] = {({ const Value t186858[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3451, undefined, t186858, uint32_t(5)); }), TX(2489)}; invoke(t186856, NM(166), SITE(121953), t186857, uint32_t(2)); }); });
(void)f4435(P14_82105, 74.0, made(SHAPE(2005), {Value(94.0), Value(66.0), TX(2500), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t186859[] = {P14_82105, Value(34.0), Value(45.0), TX(2503), Value(92.0), Value(88.0)}; call(G.bump2_6335, undefined, t186859, uint32_t(6)); });
(void)({ const Value t186860[] = {P14_82105, Value(88.0), Value(278.0)}; call(G.tops_3530, undefined, t186860, uint32_t(3)); });
(void)({ const Value t186861 = P14_82105; ({ const Value t186862[] = {TX(1412), ({ const Value t186863[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3451, undefined, t186863, uint32_t(5)); })}; invoke(t186861, NM(225), SITE(121954), t186862, uint32_t(2)); }); });
return undefined;
}
// back 114177
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82503 = c[0]; 
(void)({ const Value t189207[] = {P14_82503, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3573, undefined, t189207, uint32_t(5)); });
(void)({ const Value t189208[] = {P14_82503, ({ const Value t189209[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3451, undefined, t189209, uint32_t(4)); }), Value(function(w14056, "", 0, {P14_82503}, 2))}; call(G.inside9_3458, undefined, t189208, uint32_t(3)); });
(void)({ const Value t189210[] = {P14_82503, TX(23), ({ const Value t189211[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3451, undefined, t189211, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189210, uint32_t(3)); });
(void)({ const Value t189212[] = {P14_82503, TX(1839), ({ const Value t189213[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3451, undefined, t189213, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189212, uint32_t(3)); });
return undefined;
}
// function 114185
Value w14058(const Call& c) { (void)c;   const Value P14_82504 = c.fn->held_()[0];   
return f4436(P14_82504, 134.0, 144.0, 70.0);
}
// m 114398
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value t_82542 = c[0]; 
return ({ const Value t189392[] = {add(TX(1384), t_82542), Value(function(w14083, "", 0, {t_82542}, 2))}; call(G.memo_3577, undefined, t189392, uint32_t(2)); });
}
// draw 115376
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82792 = c[0]; 
Value T4_82793 = ({ const Value t191478[] = {TX(9359)}; call(G.m_3581, undefined, t191478, uint32_t(1)); }); Value c2_82794 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t191479 = P14_82792; ({ const Value t191480[] = {T4_82793, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t191479, NM(168), SITE(123473), t191480, uint32_t(4)); }); });
(void)({ const Value t191481 = P14_82792; ({ const Value t191482[] = {T4_82793, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t191481, NM(168), SITE(123474), t191482, uint32_t(4)); }); });
for (Walk t191483(listed({Value((-1.0)), Value(1.0)})); t191483.next();) { Value k_82795 = t191483.now();
(void)({ const Value t191484 = P14_82792; ({ const Value t191485[] = {glue({TX(1626), Value((num(k_82795) * 18.1)), TX(9360), Value((num(k_82795) * 21.0)), TX(9361)}), Value(0.3), TX(1415), Value(0.7)}; invoke(t191484, NM(168), SITE(123475), t191485, uint32_t(4)); }); });
}
for (Walk t191486(listed({Value((-1.0)), Value(1.0)})); t191486.next();) { Value k_82796 = t191486.now();
{

(void)({ const Value t191487 = P14_82792; ({ const Value t191488[] = {f14121(TX(9362), k_82796), c2_82794}; invoke(t191487, NM(166), SITE(123476), t191488, uint32_t(2)); }); });
(void)({ const Value t191489 = P14_82792; ({ const Value t191490[] = {f14121(TX(9362), k_82796), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.5), TX(1558), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t191489, NM(201), SITE(123477), t191490, uint32_t(4)); }); });
(void)({ const Value t191491 = P14_82792; ({ const Value t191492[] = {f14121(TX(9363), k_82796), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t191491, NM(166), SITE(123478), t191492, uint32_t(2)); }); });
(void)({ const Value t191493 = P14_82792; ({ const Value t191494[] = {({ const Value t191495[] = {Value((num(k_82796) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_3584, undefined, t191495, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t191493, NM(166), SITE(123479), t191494, uint32_t(2)); }); });
(void)({ const Value t191496 = P14_82792; ({ const Value t191497[] = {glue({TX(1626), Value((num(k_82796) * 14.6)), TX(9364)}), Value(0.3), TX(1415), Value(0.9)}; invoke(t191496, NM(168), SITE(123480), t191497, uint32_t(4)); }); });
(void)({ const Value t191498 = P14_82792; ({ const Value t191499[] = {glue({TX(1626), Value(((num(k_82796) * 12.0) - 0.8)), TX(9365)}), Value(0.4), TX(2521), Value(0.8)}; invoke(t191498, NM(168), SITE(123481), t191499, uint32_t(4)); }); });
}
}
(void)({ const Value t191500 = P14_82792; ({ const Value t191501[] = {({ const Value t191502[] = {TX(9366)}; call(G.s_3580, undefined, t191502, uint32_t(1)); }), c2_82794}; invoke(t191500, NM(166), SITE(123482), t191501, uint32_t(2)); }); });
(void)({ const Value t191503 = P14_82792; ({ const Value t191504[] = {({ const Value t191505[] = {TX(9367)}; call(G.s_3580, undefined, t191505, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t191503, NM(166), SITE(123483), t191504, uint32_t(2)); }); });
(void)({ const Value t191506 = P14_82792; ({ const Value t191507[] = {({ const Value t191508[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3583, undefined, t191508, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t191506, NM(166), SITE(123484), t191507, uint32_t(2)); }); });
(void)({ const Value t191509 = P14_82792; ({ const Value t191510[] = {({ const Value t191511[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3583, undefined, t191511, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1558), Value(0.03)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t191509, NM(201), SITE(123485), t191510, uint32_t(4)); }); });
(void)({ const Value t191512 = P14_82792; ({ const Value t191513[] = {({ const Value t191514[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3583, undefined, t191514, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t191512, NM(168), SITE(123486), t191513, uint32_t(4)); }); });
(void)({ const Value t191515 = P14_82792; ({ const Value t191516[] = {({ const Value t191517[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3583, undefined, t191517, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.6)}; invoke(t191515, NM(168), SITE(123487), t191516, uint32_t(4)); }); });
(void)({ const Value t191518 = P14_82792; ({ const Value t191519[] = {TX(9368), Value(0.3), TX(1558), Value(0.2)}; invoke(t191518, NM(168), SITE(123488), t191519, uint32_t(4)); }); });
return undefined;
}
// front 115661
Value w14129(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82851 = c[0]; 
Value B12_82852 = ({ const Value t192063[] = {G.S1_3592, TX(9449)}; call(G.hull4_3582, undefined, t192063, uint32_t(2)); }); Value Q_82853 = ({ const Value t192064[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3584, undefined, t192064, uint32_t(5)); });
(void)({ const Value t192065 = P14_82851; ({ const Value t192066[] = {Q_82853, TX(2523)}; invoke(t192065, NM(76), SITE(123683), t192066, uint32_t(2)); }); });
(void)({ const Value t192067 = P14_82851; ({ const Value t192068[] = {Q_82853, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.5), TX(1415), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t192067, NM(1776), SITE(123684), t192068, uint32_t(4)); }); });
(void)({ const Value t192069 = P14_82851; ({ const Value t192070[] = {({ const Value t192071[] = {TX(9468)}; call(G.m_3581, undefined, t192071, uint32_t(1)); }), TX(1415)}; invoke(t192069, NM(166), SITE(123685), t192070, uint32_t(2)); }); });
(void)({ const Value t192072 = P14_82851; ({ const Value t192073[] = {B12_82852}; invoke(t192072, NM(166), SITE(123686), t192073, uint32_t(1)); }); });
(void)({ const Value t192074[] = {P14_82851, B12_82852, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3585, undefined, t192074, uint32_t(6)); });
Value G15_82854 = ({ const Value t192075[] = {TX(9469)}; call(G.m_3581, undefined, t192075, uint32_t(1)); });
(void)({ const Value t192076 = P14_82851; ({ const Value t192077[] = {G15_82854, TX(1415)}; invoke(t192076, NM(166), SITE(123687), t192077, uint32_t(2)); }); });
(void)({ const Value t192078 = P14_82851; ({ const Value t192079[] = {({ const Value t192080[] = {TX(9470)}; call(G.m_3581, undefined, t192080, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t192078, NM(201), SITE(123688), t192079, uint32_t(4)); }); });
(void)({ const Value t192081 = P14_82851; ({ const Value t192082[] = {G15_82854, Value(0.4), TX(2484), Value(0.6)}; invoke(t192081, NM(168), SITE(123689), t192082, uint32_t(4)); }); });
(void)({ const Value t192083 = P14_82851; ({ const Value t192084[] = {({ const Value t192085[] = {TX(9471)}; call(G.s_3580, undefined, t192085, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.22)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t192083, NM(1776), SITE(123690), t192084, uint32_t(4)); }); });
Value F6_82855 = ({ const Value t192086[] = {TX(9472)}; call(G.m_3581, undefined, t192086, uint32_t(1)); });
(void)({ const Value t192087 = P14_82851; ({ const Value t192088[] = {F6_82855, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t192087, NM(166), SITE(123691), t192088, uint32_t(2)); }); });
(void)({ const Value t192089 = P14_82851; ({ const Value t192090[] = {F6_82855, Value(0.5), TX(2484), Value(0.8)}; invoke(t192089, NM(168), SITE(123692), t192090, uint32_t(4)); }); });
(void)({ const Value t192091 = P14_82851; ({ const Value t192092[] = {({ const Value t192093[] = {TX(9473)}; call(G.s_3580, undefined, t192093, uint32_t(1)); }), Value(0.9), TX(1346), Value(0.35)}; invoke(t192091, NM(1775), SITE(123693), t192092, uint32_t(4)); }); });
(void)({ const Value t192094 = P14_82851; ({ const Value t192095[] = {({ const Value t192096[] = {TX(9474)}; call(G.m_3581, undefined, t192096, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t192094, NM(166), SITE(123694), t192095, uint32_t(2)); }); });
(void)({ const Value t192097 = P14_82851; ({ const Value t192098[] = {({ const Value t192099[] = {TX(9474)}; call(G.m_3581, undefined, t192099, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(1.0), TX(1415), Value(0.2)})})}; invoke(t192097, NM(201), SITE(123695), t192098, uint32_t(4)); }); });
(void)({ const Value t192100 = P14_82851; ({ const Value t192101[] = {({ const Value t192102[] = {TX(9475)}; call(G.s_3580, undefined, t192102, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t192100, NM(76), SITE(123696), t192101, uint32_t(2)); }); });
(void)({ const Value t192103 = P14_82851; ({ const Value t192104[] = {({ const Value t192105[] = {TX(9476)}; call(G.s_3580, undefined, t192105, uint32_t(1)); }), TX(1414)}; invoke(t192103, NM(76), SITE(123697), t192104, uint32_t(2)); }); });
(void)({ const Value t192106 = P14_82851; ({ const Value t192107[] = {({ const Value t192108[] = {TX(9476)}; call(G.s_3580, undefined, t192108, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.5), TX(1415), Value(0.1)}), listed({Value(0.8), TX(1558), Value(0.35)}), listed({Value(1.0), TX(1415), Value(0.15)})})}; invoke(t192106, NM(1776), SITE(123698), t192107, uint32_t(4)); }); });
(void)({ const Value t192109 = P14_82851; ({ const Value t192110[] = {({ const Value t192111[] = {TX(9476)}; call(G.s_3580, undefined, t192111, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t192109, NM(1775), SITE(123699), t192110, uint32_t(4)); }); });
(void)({ const Value t192112 = P14_82851; ({ const Value t192113[] = {TX(9477), Value(0.8), TX(22), Value(0.9)}; invoke(t192112, NM(1775), SITE(123700), t192113, uint32_t(4)); }); });
(void)({ const Value t192114 = P14_82851; ({ const Value t192115[] = {TX(9478), Value(0.8), TX(22), Value(0.9)}; invoke(t192114, NM(1775), SITE(123701), t192115, uint32_t(4)); }); });
Value H6_82856 = ({ const Value t192116[] = {TX(9479)}; call(G.s_3580, undefined, t192116, uint32_t(1)); });
(void)({ const Value t192117 = P14_82851; ({ const Value t192118[] = {H6_82856, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t192117, NM(1775), SITE(123702), t192118, uint32_t(4)); }); });
(void)({ const Value t192119 = P14_82851; ({ const Value t192120[] = {H6_82856, Value(6.0), TX(2502), Value(1.0)}; invoke(t192119, NM(1775), SITE(123703), t192120, uint32_t(4)); }); });
(void)({ const Value t192121 = P14_82851; ({ const Value t192122[] = {({ const Value t192123[] = {TX(9480)}; call(G.s_3580, undefined, t192123, uint32_t(1)); }), Value(1.6), TX(1558), Value(0.6)}; invoke(t192121, NM(1775), SITE(123704), t192122, uint32_t(4)); }); });
(void)({ const Value t192124 = P14_82851; ({ const Value t192125[] = {({ const Value t192126[] = {TX(9481)}; call(G.s_3580, undefined, t192126, uint32_t(1)); }), Value(1.4), TX(1415), Value(0.4)}; invoke(t192124, NM(1775), SITE(123705), t192125, uint32_t(4)); }); });
(void)({ const Value t192127 = P14_82851; ({ const Value t192128[] = {({ const Value t192129[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3583, undefined, t192129, uint32_t(4)); }), TX(1415)}; invoke(t192127, NM(76), SITE(123706), t192128, uint32_t(2)); }); });
(void)({ const Value t192130 = P14_82851; ({ const Value t192131[] = {({ const Value t192132[] = {TX(9482)}; call(G.m_3581, undefined, t192132, uint32_t(1)); }), TX(2502)}; invoke(t192130, NM(166), SITE(123707), t192131, uint32_t(2)); }); });
(void)({ const Value t192133 = P14_82851; ({ const Value t192134[] = {({ const Value t192135[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3584, undefined, t192135, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t192133, NM(166), SITE(123708), t192134, uint32_t(2)); }); });
(void)({ const Value t192136 = P14_82851; ({ const Value t192137[] = {({ const Value t192138[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3584, undefined, t192138, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.5), TX(1415), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t192136, NM(201), SITE(123709), t192137, uint32_t(4)); }); });
for (Walk t192139(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t192139.next();) { Value y_82862 = t192139.now();
(void)({ const Value t192140 = P14_82851; ({ const Value t192141[] = {glue({TX(8697), y_82862, TX(9483)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t192140, NM(1775), SITE(123710), t192141, uint32_t(4)); }); });
}
Value Z6_82857 = ({ const Value t192142[] = {TX(9484)}; call(G.m_3581, undefined, t192142, uint32_t(1)); });
(void)({ const Value t192143 = P14_82851; ({ const Value t192144[] = {Z6_82857}; invoke(t192143, NM(166), SITE(123711), t192144, uint32_t(1)); }); });
(void)({ const Value t192145 = P14_82851; ({ const Value t192146[] = {Z6_82857, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.6), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t192145, NM(201), SITE(123712), t192146, uint32_t(4)); }); });
(void)({ const Value t192147 = P14_82851; ({ const Value t192148[] = {Z6_82857, Value(0.4), TX(2484), Value(0.7)}; invoke(t192147, NM(168), SITE(123713), t192148, uint32_t(4)); }); });
Value Y_82858 = ({ const Value t192149[] = {TX(9485)}; call(G.m_3581, undefined, t192149, uint32_t(1)); });
(void)({ const Value t192150 = P14_82851; ({ const Value t192151[] = {Y_82858, TX(1415)}; invoke(t192150, NM(166), SITE(123714), t192151, uint32_t(2)); }); });
(void)({ const Value t192152 = P14_82851; ({ const Value t192153[] = {Y_82858, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1415), Value(0.2)})})}; invoke(t192152, NM(201), SITE(123715), t192153, uint32_t(4)); }); });
(void)({ const Value t192154 = P14_82851; ({ const Value t192155[] = {Y_82858, Value(0.5), TX(2521), Value(0.55)}; invoke(t192154, NM(168), SITE(123716), t192155, uint32_t(4)); }); });
for (Walk t192156(listed({Value((-6.4)), Value(6.4)})); t192156.next();) { Value x_82863 = t192156.now();
(void)({ const Value t192157 = P14_82851; ({ const Value t192158[] = {glue({TX(1626), x_82863, TX(9486)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t192157, NM(168), SITE(123717), t192158, uint32_t(4)); }); });
}
(void)({ const Value t192159 = P14_82851; ({ const Value t192160[] = {({ const Value t192161[] = {TX(9487)}; call(G.s_3580, undefined, t192161, uint32_t(1)); }), Value(2.2), TX(2502), Value(1.0)}; invoke(t192159, NM(1775), SITE(123718), t192160, uint32_t(4)); }); });
(void)({ const Value t192162 = P14_82851; ({ const Value t192163[] = {({ const Value t192164[] = {TX(9488)}; call(G.s_3580, undefined, t192164, uint32_t(1)); }), Value(0.5), TX(1558), Value(0.4)}; invoke(t192162, NM(1775), SITE(123719), t192163, uint32_t(4)); }); });
(void)({ const Value t192165 = P14_82851; ({ const Value t192166[] = {TX(9489), Value(1.4), TX(2502), Value(1.0)}; invoke(t192165, NM(1775), SITE(123720), t192166, uint32_t(4)); }); });
Value N8_82859 = ({ const Value t192167[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_3584, undefined, t192167, uint32_t(5)); });
(void)({ const Value t192168 = P14_82851; ({ const Value t192169[] = {N8_82859, TX(2521)}; invoke(t192168, NM(166), SITE(123721), t192169, uint32_t(2)); }); });
(void)({ const Value t192170 = P14_82851; ({ const Value t192171[] = {N8_82859, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.45), TX(1415), Value(0.05)}), listed({Value(0.75), TX(1558), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.2)})})}; invoke(t192170, NM(201), SITE(123722), t192171, uint32_t(4)); }); });
(void)({ const Value t192172 = P14_82851; ({ const Value t192173[] = {N8_82859, Value(0.4), TX(1415), Value(0.6)}; invoke(t192172, NM(168), SITE(123723), t192173, uint32_t(4)); }); });
for (Walk t192174(listed({Value(10.0)})); t192174.next();) { Value x_82864 = t192174.now();
(void)({ const Value t192175 = P14_82851; ({ const Value t192176[] = {({ const Value t192177[] = {x_82864, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_3584, undefined, t192177, uint32_t(5)); }), TX(1415)}; invoke(t192175, NM(76), SITE(123724), t192176, uint32_t(2)); }); });
}
(void)({ const Value t192178 = P14_82851; ({ const Value t192179[] = {TX(9490), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t192178, NM(168), SITE(123725), t192179, uint32_t(4)); }); });
(void)({ const Value t192180 = P14_82851; ({ const Value t192181[] = {TX(9490), Value(3.6), TX(2502), Value(1.0)}; invoke(t192180, NM(168), SITE(123726), t192181, uint32_t(4)); }); });
(void)({ const Value t192182 = P14_82851; ({ const Value t192183[] = {TX(9491), Value(0.8), TX(1558), Value(0.45)}; invoke(t192182, NM(168), SITE(123727), t192183, uint32_t(4)); }); });
(void)({ const Value t192184 = P14_82851; ({ const Value t192185[] = {TX(9492), Value(0.8), TX(1415), Value(0.35)}; invoke(t192184, NM(168), SITE(123728), t192185, uint32_t(4)); }); });
(void)({ const Value t192186 = P14_82851; ({ const Value t192187[] = {TX(9493), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t192186, NM(168), SITE(123729), t192187, uint32_t(4)); }); });
(void)({ const Value t192188 = P14_82851; ({ const Value t192189[] = {({ const Value t192190[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_3584, undefined, t192190, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t192188, NM(76), SITE(123730), t192189, uint32_t(2)); }); });
Value J4_82860 = ({ const Value t192191[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_3584, undefined, t192191, uint32_t(5)); });
(void)({ const Value t192192 = P14_82851; ({ const Value t192193[] = {({ const Value t192194[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_3584, undefined, t192194, uint32_t(5)); }), TX(2521)}; invoke(t192192, NM(76), SITE(123731), t192193, uint32_t(2)); }); });
(void)({ const Value t192195 = P14_82851; ({ const Value t192196[] = {J4_82860, TX(2523)}; invoke(t192195, NM(76), SITE(123732), t192196, uint32_t(2)); }); });
(void)({ const Value t192197 = P14_82851; ({ const Value t192198[] = {J4_82860, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t192197, NM(1776), SITE(123733), t192198, uint32_t(4)); }); });
for (Walk t192199(listed({Value(63.8), Value(66.0), Value(68.2)})); t192199.next();) { Value x_82865 = t192199.now();
(void)({ const Value t192200 = P14_82851; ({ const Value t192201[] = {glue({TX(1626), x_82865, TX(9494)}), Value(0.4), TX(1415), Value(0.8)}; invoke(t192200, NM(1775), SITE(123734), t192201, uint32_t(4)); }); });
}
(void)({ const Value t192202 = P14_82851; ({ const Value t192203[] = {J4_82860, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t192202, NM(1775), SITE(123735), t192203, uint32_t(4)); }); });
Value K_82861 = ({ const Value t192204[] = {TX(9495)}; call(G.m_3581, undefined, t192204, uint32_t(1)); });
(void)({ const Value t192205 = P14_82851; ({ const Value t192206[] = {K_82861}; invoke(t192205, NM(166), SITE(123736), t192206, uint32_t(1)); }); });
(void)({ const Value t192207 = P14_82851; ({ const Value t192208[] = {K_82861, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1749), Value(0.55)}), listed({Value(0.4), TX(1407), Value(0.12)}), listed({Value(0.7), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t192207, NM(201), SITE(123737), t192208, uint32_t(4)); }); });
(void)({ const Value t192209 = P14_82851; ({ const Value t192210[] = {K_82861, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.2), TX(1749), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.2)}), listed({Value(0.8), TX(1749), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; invoke(t192209, NM(1774), SITE(123738), t192210, uint32_t(4)); }); });
(void)({ const Value t192211 = P14_82851; ({ const Value t192212[] = {K_82861, Value(0.5), TX(2484), Value(0.8)}; invoke(t192211, NM(168), SITE(123739), t192212, uint32_t(4)); }); });
return undefined;
}
// bonnet 117610
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83424 = c[0]; 
Value b_83425 = ({ const Value t196056[] = {TX(10189)}; call(G.shut_3607, undefined, t196056, uint32_t(1)); });
(void)({ const Value t196057 = P14_83424; ({ const Value t196058[] = {b_83425, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t196057, NM(201), SITE(125046), t196058, uint32_t(4)); }); });
(void)({ const Value t196059 = P14_83424; ({ const Value t196060[] = {({ const Value t196061[] = {TX(10190)}; call(G.run4_3608, undefined, t196061, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t196059, NM(168), SITE(125047), t196060, uint32_t(4)); }); });
(void)({ const Value t196062 = P14_83424; ({ const Value t196063[] = {({ const Value t196064[] = {TX(10191)}; call(G.run4_3608, undefined, t196064, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t196062, NM(168), SITE(125048), t196063, uint32_t(4)); }); });
return undefined;
}
// front 117862
Value w14228(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83462 = c[0]; 
(void)({ const Value t196577 = P14_83462; ({ const Value t196578[] = {({ const Value t196579[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3610, undefined, t196579, uint32_t(4)); }), TX(1415)}; invoke(t196577, NM(166), SITE(125214), t196578, uint32_t(2)); }); });
(void)({ const Value t196580 = P14_83462; ({ const Value t196581[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t196580, NM(518), SITE(125215), t196581, uint32_t(3)); }); });
(void)({ const Value t196582 = P14_83462; ({ const Value t196583[] = {({ const Value t196584[] = {G.E60f_3649}; call(G.half2_3605, undefined, t196584, uint32_t(1)); })}; invoke(t196582, NM(166), SITE(125216), t196583, uint32_t(1)); }); });
(void)({ const Value t196585 = P14_83462; ({ const Value t196586[] = {({ const Value t196587[] = {G.E60f_3649}; call(G.half2_3605, undefined, t196587, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(1.0), TX(1749), Value(0.08)})})}; invoke(t196585, NM(201), SITE(125217), t196586, uint32_t(4)); }); });
(void)({ const Value t196588[] = {P14_83462, get(get(P14_83462, NM(94), SITE(125218)), NM(1038), SITE(125219)), Value(function(w14229, "", 0, {P14_83462}, 2))}; call(G.dress5_3615, undefined, t196588, uint32_t(3)); });
(void)({ const Value t196589 = P14_83462; ({ const Value t196590[] = {({ const Value t196591[] = {TX(10298)}; call(G.half2_3605, undefined, t196591, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t196589, NM(201), SITE(125220), t196590, uint32_t(4)); }); });
(void)({ const Value t196592 = P14_83462; ({ const Value t196593[] = {({ const Value t196594[] = {TX(10299)}; call(G.shut_3607, undefined, t196594, uint32_t(1)); }), TX(1415)}; invoke(t196592, NM(76), SITE(125221), t196593, uint32_t(2)); }); });
(void)({ const Value t196595 = P14_83462; ({ const Value t196596[] = {TX(1839), ({ const Value t196597[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3610, undefined, t196597, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t196595, NM(225), SITE(125222), t196596, uint32_t(3)); }); });
(void)({ const Value t196598 = P14_83462; ({ const Value t196599[] = {({ const Value t196600[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3610, undefined, t196600, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t196598, NM(1776), SITE(125223), t196599, uint32_t(4)); }); });
for (Walk t196601(listed({Value(45.0), Value(46.8), Value(48.6)})); t196601.next();) { Value y_83466 = t196601.now();
(void)({ const Value t196602 = P14_83462; ({ const Value t196603[] = {glue({TX(10300), y_83466, TX(10301)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t196602, NM(1775), SITE(125224), t196603, uint32_t(4)); }); });
}
(void)({ const Value t196604 = P14_83462; ({ const Value t196605[] = {({ const Value t196606[] = {TX(10302)}; call(G.half2_3605, undefined, t196606, uint32_t(1)); }), TX(1415), Value(0.8)}; invoke(t196604, NM(166), SITE(125225), t196605, uint32_t(3)); }); });
for (Walk t196607(listed({Value(33.2), Value(36.0), Value(38.8)})); t196607.next();) { Value y_83467 = t196607.now();
(void)({ const Value t196608 = P14_83462; ({ const Value t196609[] = {glue({TX(1626), Value(((-34.0) - ((num(y_83467) - 31.0) * 0.4))), TX(25), y_83467, TX(8967), Value((34.0 + ((num(y_83467) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t196608, NM(168), SITE(125226), t196609, uint32_t(4)); }); });
}
(void)({ const Value t196610 = P14_83462; ({ const Value t196611[] = {({ const Value t196612[] = {TX(10303)}; call(G.arch2_3606, undefined, t196612, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t196610, NM(168), SITE(125227), t196611, uint32_t(4)); }); });
(void)({ const Value t196613 = P14_83462; ({ const Value t196614[] = {({ const Value t196615[] = {TX(10304)}; call(G.half2_3605, undefined, t196615, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.26)})})}; invoke(t196613, NM(201), SITE(125228), t196614, uint32_t(4)); }); });
(void)({ const Value t196616 = P14_83462; ({ const Value t196617[] = {({ const Value t196618[] = {TX(10305)}; call(G.arch2_3606, undefined, t196618, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t196616, NM(168), SITE(125229), t196617, uint32_t(4)); }); });
(void)({ const Value t196619 = P14_83462; ({ const Value t196620[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t196619, NM(547), SITE(125230), t196620, uint32_t(4)); }); });
(void)({ const Value t196621 = P14_83462; ({ const Value t196622[] = {({ const Value t196623[] = {TX(10306)}; call(G.run4_3608, undefined, t196623, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t196621, NM(1775), SITE(125231), t196622, uint32_t(4)); }); });
return undefined;
}
// mir 120554
Value w14348(const Call& c) { (void)c;     Value d_84106 = c[0]; 
return ({ const Value t201366 = d_84106; ({ const Value t201367[] = {regex(TX(4413), "g"), Value(function(w14349, "", 3, {}, 2))}; invoke(t201366, NM(1516), SITE(126994), t201367, uint32_t(2)); }); });
}
// dash 121509
Value w14390(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84326 = c[0]; 
(void)({ const Value t203078[] = {P14_84326, TX(11578), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3702, undefined, t203078, uint32_t(6)); });
Value p_84327 = TX(11579);
(void)({ const Value t203079 = P14_84326; ({ const Value t203080[] = {p_84327, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t203079, NM(166), SITE(127645), t203080, uint32_t(2)); }); });
(void)({ const Value t203081 = P14_84326; ({ const Value t203082[] = {p_84327, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t203081, NM(201), SITE(127646), t203082, uint32_t(4)); }); });
(void)({ const Value t203083 = P14_84326; ({ const Value t203084[] = {p_84327, Value(0.7), TX(1415), Value(0.9)}; invoke(t203083, NM(168), SITE(127647), t203084, uint32_t(4)); }); });
(void)({ const Value t203085 = P14_84326; ({ const Value t203086[] = {({ const Value t203087[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3691, undefined, t203087, uint32_t(3)); }), TX(1415)}; invoke(t203085, NM(166), SITE(127648), t203086, uint32_t(2)); }); });
{ double i_84328 = 0.0;
for (; (i_84328 < 4.0); (i_84328 = (i_84328 + 1.0))) {
{
(void)({ const Value t203089 = P14_84326; ({ const Value t203090[] = {({ const Value t203091[] = {Value((18.6 + (i_84328 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3690, undefined, t203091, uint32_t(5)); }), TX(1415)}; invoke(t203089, NM(166), SITE(127649), t203090, uint32_t(2)); }); });
(void)({ const Value t203092 = P14_84326; ({ const Value t203093[] = {({ const Value t203094[] = {Value((19.2 + (i_84328 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3690, undefined, t203094, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t203092, NM(166), SITE(127650), t203093, uint32_t(2)); }); });
}
} }
(void)({ const Value t203095 = P14_84326; ({ const Value t203096[] = {TX(11580), Value(0.5), TX(1415), Value(0.8)}; invoke(t203095, NM(168), SITE(127651), t203096, uint32_t(4)); }); });
(void)({ const Value t203097 = P14_84326; ({ const Value t203098[] = {TX(11581), Value(0.5), TX(1415), Value(0.8)}; invoke(t203097, NM(168), SITE(127652), t203098, uint32_t(4)); }); });
(void)({ const Value t203099 = P14_84326; ({ const Value t203100[] = {TX(11582), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t203099, NM(201), SITE(127653), t203100, uint32_t(4)); }); });
(void)({ const Value t203101[] = {P14_84326, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3703, undefined, t203101, uint32_t(5)); });
return undefined;
}
// front 122173
Value w14412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84479 = c[0]; 
(void)({ const Value t204198 = P14_84479; ({ const Value t204199[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t204198, NM(518), SITE(128087), t204199, uint32_t(3)); }); });
(void)({ const Value t204200 = P14_84479; ({ const Value t204201[] = {TX(11794), TX(1415)}; invoke(t204200, NM(166), SITE(128088), t204201, uint32_t(2)); }); });
Value O2_84480 = ({ const Value t204202[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3688, undefined, t204202, uint32_t(1)); });
(void)({ const Value t204203[] = {P14_84479, O2_84480, Value(90.75), Value(131.5), made(SHAPE(2019), {Value(0.45), Value(0.3)})}; call(G.shell3_3692, undefined, t204203, uint32_t(5)); });
(void)({ const Value t204204[] = {P14_84479, ({ const Value t204205[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3688, undefined, t204205, uint32_t(1)); }), ({ const Value t204206[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3688, undefined, t204206, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3693, undefined, t204204, uint32_t(6)); });
(void)({ const Value t204207 = P14_84479; ({ const Value t204208[] = {TX(11795), Value(1.0), TX(1415)}; invoke(t204207, NM(168), SITE(128089), t204208, uint32_t(3)); }); });
(void)({ const Value t204209 = P14_84479; ({ const Value t204210[] = {TX(11796), Value(1.0), TX(1415)}; invoke(t204209, NM(168), SITE(128090), t204210, uint32_t(3)); }); });
(void)({ const Value t204211 = P14_84479; ({ const Value t204212[] = {({ const Value t204213[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3688, undefined, t204213, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1346), Value(0.75)}), listed({Value(0.45), TX(1346), Value(0.35)}), listed({Value(1.0), TX(1407), Value(0.15)})})}; invoke(t204211, NM(201), SITE(128091), t204212, uint32_t(4)); }); });
(void)({ const Value t204214[] = {P14_84479, TX(11797), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.6)}), listed({Value(1.0), TX(1407), Value(0.35)})})}; call(G.side4_3696, undefined, t204214, uint32_t(5)); });
for (Walk t204215(listed({Value(1.0)})); t204215.next();) { Value x_84486 = t204215.now();
(void)({ const Value t204216 = P14_84479; ({ const Value t204217[] = {TX(11798), Value(0.5), TX(1407), Value(0.7)}; invoke(t204216, NM(1775), SITE(128092), t204217, uint32_t(4)); }); });
}
(void)({ const Value t204218 = P14_84479; ({ const Value t204219[] = {TX(11799), Value(0.95), TX(1415), Value(0.85)}; invoke(t204218, NM(168), SITE(128093), t204219, uint32_t(4)); }); });
(void)({ const Value t204220 = P14_84479; ({ const Value t204221[] = {TX(11800), Value(0.6), TX(1415), Value(0.75)}; invoke(t204220, NM(1775), SITE(128094), t204221, uint32_t(4)); }); });
(void)({ const Value t204222 = P14_84479; ({ const Value t204223[] = {TX(11801), Value(0.4), TX(2484), Value(0.55)}; invoke(t204222, NM(1775), SITE(128095), t204223, uint32_t(4)); }); });
(void)({ const Value t204224[] = {P14_84479, TX(11802), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.35), TX(1346), Value(0.5)}), listed({Value(0.7), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.4)})})}; call(G.side4_3696, undefined, t204224, uint32_t(5)); });
Value L3_84481 = TX(11803);
(void)({ const Value t204225 = P14_84479; ({ const Value t204226[] = {TX(11804), TX(1346), Value(0.45)}; invoke(t204225, NM(76), SITE(128096), t204226, uint32_t(3)); }); });
(void)({ const Value t204227 = P14_84479; ({ const Value t204228[] = {TX(11805), Value(0.4), TX(1407), Value(0.5)}; invoke(t204227, NM(1775), SITE(128097), t204228, uint32_t(4)); }); });
(void)({ const Value t204229 = P14_84479; ({ const Value t204230[] = {L3_84481, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t204229, NM(76), SITE(128098), t204230, uint32_t(2)); }); });
Value i_84482 = TX(11806);
(void)({ const Value t204231 = P14_84479; ({ const Value t204232[] = {i_84482, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t204231, NM(76), SITE(128099), t204232, uint32_t(2)); }); });
(void)({ const Value t204233 = P14_84479; ({ const Value t204234[] = {i_84482, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t204233, NM(1776), SITE(128100), t204234, uint32_t(4)); }); });
(void)({ const Value t204235 = P14_84479; ({ const Value t204236[] = {TX(11807), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t204235, NM(76), SITE(128101), t204236, uint32_t(2)); }); });
(void)({ const Value t204237 = P14_84479; ({ const Value t204238[] = {({ const Value t204239[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3690, undefined, t204239, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t204237, NM(76), SITE(128102), t204238, uint32_t(2)); }); });
(void)({ const Value t204240 = P14_84479; ({ const Value t204241[] = {({ const Value t204242[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3690, undefined, t204242, uint32_t(5)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t204240, NM(1775), SITE(128103), t204241, uint32_t(4)); }); });
(void)({ const Value t204243 = P14_84479; ({ const Value t204244[] = {({ const Value t204245[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3691, undefined, t204245, uint32_t(3)); }), TX(1415)}; invoke(t204243, NM(76), SITE(128104), t204244, uint32_t(2)); }); });
(void)({ const Value t204246 = P14_84479; ({ const Value t204247[] = {TX(173), ({ const Value t204248[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3691, undefined, t204248, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t204246, NM(225), SITE(128105), t204247, uint32_t(3)); }); });
if (!truthy(({ const Value t204249[] = {P14_84479, TX(173)}; call(G.on2_3694, undefined, t204249, uint32_t(2)); }))) {
(void)({ const Value t204250 = P14_84479; ({ const Value t204251[] = {({ const Value t204252[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3691, undefined, t204252, uint32_t(3)); }), TX(1558), Value(0.7)}; invoke(t204250, NM(76), SITE(128106), t204251, uint32_t(3)); }); });
}
(void)({ const Value t204253 = P14_84479; ({ const Value t204254[] = {TX(8540), ({ const Value t204255[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3691, undefined, t204255, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t204253, NM(225), SITE(128107), t204254, uint32_t(3)); }); });
(void)({ const Value t204256 = P14_84479; ({ const Value t204257[] = {({ const Value t204258[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3691, undefined, t204258, uint32_t(3)); }), TX(1415), Value(0.5)}; invoke(t204256, NM(76), SITE(128108), t204257, uint32_t(3)); }); });
(void)({ const Value t204259 = P14_84479; ({ const Value t204260[] = {TX(1839), TX(11808), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t204259, NM(225), SITE(128109), t204260, uint32_t(3)); }); });
for (Walk t204261(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t204261.next();) { Value x_84487 = t204261.now();
(void)({ const Value t204262 = P14_84479; ({ const Value t204263[] = {glue({TX(1626), x_84487, TX(10706), add(x_84487, Value(0.6)), TX(11809)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t204262, NM(1775), SITE(128110), t204263, uint32_t(4)); }); });
}
(void)({ const Value t204264 = P14_84479; ({ const Value t204265[] = {TX(11810), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t204264, NM(1775), SITE(128111), t204265, uint32_t(4)); }); });
(void)({ const Value t204266 = P14_84479; ({ const Value t204267[] = {TX(11811), TX(1558), Value(0.22)}; invoke(t204266, NM(76), SITE(128112), t204267, uint32_t(3)); }); });
(void)({ const Value t204268 = P14_84479; ({ const Value t204269[] = {L3_84481, Value(0.5), TX(1415), Value(0.85)}; invoke(t204268, NM(1775), SITE(128113), t204269, uint32_t(4)); }); });
(void)({ const Value t204270 = P14_84479; ({ const Value t204271[] = {({ const Value t204272[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3688, undefined, t204272, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.45), TX(1346), Value(0.25)}), listed({Value(0.8), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.0)})})}; invoke(t204270, NM(201), SITE(128114), t204271, uint32_t(4)); }); });
(void)({ const Value t204273 = P14_84479; ({ const Value t204274[] = {TX(11812), TX(1407), Value(0.55)}; invoke(t204273, NM(76), SITE(128115), t204274, uint32_t(3)); }); });
(void)({ const Value t204275 = P14_84479; ({ const Value t204276[] = {TX(11812), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1749), Value(0.3)})})}; invoke(t204275, NM(1776), SITE(128116), t204276, uint32_t(4)); }); });
(void)({ const Value t204277 = P14_84479; ({ const Value t204278[] = {TX(11813), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t204277, NM(1775), SITE(128117), t204278, uint32_t(4)); }); });
Value e_84483 = TX(11814);
(void)({ const Value t204279 = P14_84479; ({ const Value t204280[] = {e_84483, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1407), Value(0.05)}), listed({Value(0.8), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1749), Value(0.7)})})}; invoke(t204279, NM(201), SITE(128118), t204280, uint32_t(4)); }); });
(void)({ const Value t204281 = P14_84479; ({ const Value t204282[] = {TX(11815), Value(0.4), TX(2484), Value(0.5)}; invoke(t204281, NM(1775), SITE(128119), t204282, uint32_t(4)); }); });
Value m3_84484 = TX(11816);
(void)({ const Value t204283 = P14_84479; ({ const Value t204284[] = {m3_84484, TX(1415)}; invoke(t204283, NM(166), SITE(128120), t204284, uint32_t(2)); }); });
for (Walk t204285(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t204285.next();) { const Value t204286 = listOf(t204285.now()); Value y_84488 = element(t204286, 0.0); Value x_84489 = element(t204286, 1.0);
(void)({ const Value t204287 = P14_84479; ({ const Value t204288[] = {glue({TX(1626), Value((-num(x_84489))), TX(25), add(y_84488, Value(0.4)), TX(11817), Value((num(y_84488) - 0.4)), TX(8729), Value((num(y_84488) - 0.4)), TX(190), x_84489, TX(25), add(y_84488, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t204287, NM(168), SITE(128121), t204288, uint32_t(4)); }); });
}
(void)({ const Value t204289 = P14_84479; ({ const Value t204290[] = {TX(11818), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t204289, NM(1775), SITE(128122), t204290, uint32_t(4)); }); });
(void)({ const Value t204291 = P14_84479; ({ const Value t204292[] = {TX(11819), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t204291, NM(1775), SITE(128123), t204292, uint32_t(4)); }); });
(void)({ const Value t204293 = P14_84479; ({ const Value t204294[] = {m3_84484, Value(0.5), TX(1415), Value(0.8)}; invoke(t204293, NM(168), SITE(128124), t204294, uint32_t(4)); }); });
Value b_84485 = TX(11820);
(void)({ const Value t204295 = P14_84479; ({ const Value t204296[] = {b_84485, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.6), TX(1346), Value(0.6)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t204295, NM(201), SITE(128125), t204296, uint32_t(4)); }); });
(void)({ const Value t204297 = P14_84479; ({ const Value t204298[] = {TX(11821), Value(0.35), TX(2484), Value(0.4)}; invoke(t204297, NM(168), SITE(128126), t204298, uint32_t(4)); }); });
(void)({ const Value t204299 = P14_84479; ({ const Value t204300[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t204299, NM(547), SITE(128127), t204300, uint32_t(4)); }); });
return undefined;
}
// scales 122338
Value w14422(const Call& c) { (void)c;     Value P14_84546 = c[0]; Value d_84547 = c[1]; Value x02_84548 = c[2]; Value x12_84549 = c[3]; Value y02_84550 = c[4]; Value y12_84551 = c[5]; Value w_84552 = c[6]; Value h4_84553 = c[7]; Value col_84554 = c[8]; Value t204446 = c[9]; if (t204446.undef()) t204446 = Value(0.8); Value a2_84555 = t204446; 
Value c2_84556 = get(P14_84546, NM(110), SITE(128182));
(void)({ const Value t204447 = c2_84556; invoke(t204447, NM(54), SITE(128183), nullptr, uint32_t(0)); });
(void)({ const Value t204448 = c2_84556; ({ const Value t204449[] = {({ const Value t204450[] = {d_84547}; construct(global(NM(348), SITE(128184)), t204450, uint32_t(1)); })}; invoke(t204448, NM(262), SITE(128185), t204449, uint32_t(1)); }); });
{ Value y_84557 = y02_84550; double i_84558 = 0.0;
for (; less(y_84557, y12_84551, 0); (void)(y_84557 = add(y_84557, h4_84553)), (i_84558 = (i_84558 + 1.0))) {
{ Value x_84559 = Value((num(x02_84548) - ((Jmod(i_84558, 2.0) * num(w_84552)) / 2.0)));
for (; less(x_84559, x12_84549, 0); (void)(x_84559 = add(x_84559, w_84552))) {
(void)({ const Value t204453 = P14_84546; ({ const Value t204454[] = {glue({TX(1626), x_84559, TX(25), ({ Value t204455 = y_84557; add(t204455, Value((num(h4_84553) * 0.5))); }), TX(8542), ({ Value t204456 = x_84559; add(t204456, Value((num(w_84552) * 0.5))); }), TX(25), Value(({ Value t204457 = y_84557; (num(t204457) - (num(h4_84553) * 0.55)); })), TX(190), add(x_84559, w_84552), TX(25), ({ Value t204458 = y_84557; add(t204458, Value((num(h4_84553) * 0.5))); })}), Value(0.55), col_84554, a2_84555}; invoke(t204453, NM(168), SITE(128186), t204454, uint32_t(4)); }); });
} }
} }
(void)({ const Value t204459 = c2_84556; invoke(t204459, NM(61), SITE(128187), nullptr, uint32_t(0)); });
return undefined;
}
// function 124318
Value w14486(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85057 = c.fn->held_()[0];   
Value b_85062 = ({ const Value t208045[] = {TX(12561)}; call(G.half2_3605, undefined, t208045, uint32_t(1)); });
(void)({ const Value t208046 = P14_85057; ({ const Value t208047[] = {b_85062}; invoke(t208046, NM(166), SITE(129549), t208047, uint32_t(1)); }); });
(void)({ const Value t208048 = P14_85057; ({ const Value t208049[] = {b_85062, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.12), TX(1749), Value(0.08)}), listed({Value(0.88), TX(1749), Value(0.08)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t208048, NM(1774), SITE(129550), t208049, uint32_t(4)); }); });
(void)({ const Value t208050 = P14_85057; ({ const Value t208051[] = {b_85062, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.45), TX(1407), Value(0.05)}), listed({Value(0.7), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t208050, NM(201), SITE(129551), t208051, uint32_t(4)); }); });
return undefined;
}
// dash 125356
Value w14527(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85296 = c[0]; 
(void)({ const Value t210094 = P14_85296; ({ const Value t210095[] = {TX(12950), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t210094, NM(166), SITE(130256), t210095, uint32_t(2)); }); });
Value A3_85297 = ({ const Value t210096[] = {TX(12951)}; call(G.shut_3607, undefined, t210096, uint32_t(1)); });
(void)({ const Value t210097 = P14_85296; ({ const Value t210098[] = {A3_85297, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t210097, NM(166), SITE(130257), t210098, uint32_t(2)); }); });
(void)({ const Value t210099 = P14_85296; ({ const Value t210100[] = {A3_85297, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.8), TX(1558), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t210099, NM(201), SITE(130258), t210100, uint32_t(4)); }); });
{ double x_85301 = (-108.0);
for (; (x_85301 < (-72.0)); (void)(x_85301 = (x_85301 + 5.0))) {
(void)({ const Value t210102 = P14_85296; ({ const Value t210103[] = {({ const Value t210104[] = {Value(x_85301), Value(((-42.6) + ((x_85301 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3609, undefined, t210104, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t210102, NM(166), SITE(130259), t210103, uint32_t(2)); }); });
} }
Value Z6_85298 = ({ const Value t210105[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_3610, undefined, t210105, uint32_t(5)); });
(void)({ const Value t210106 = P14_85296; ({ const Value t210107[] = {Z6_85298, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t210106, NM(166), SITE(130260), t210107, uint32_t(2)); }); });
(void)({ const Value t210108 = P14_85296; ({ const Value t210109[] = {Z6_85298, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.6), TX(1558), Value(0.05)}), listed({Value(0.8), TX(1558), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.0)})})}; invoke(t210108, NM(201), SITE(130261), t210109, uint32_t(4)); }); });
(void)({ const Value t210110 = P14_85296; ({ const Value t210111[] = {({ const Value t210112[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_3610, undefined, t210112, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210110, NM(166), SITE(130262), t210111, uint32_t(2)); }); });
for (Walk t210113(listed({Value((-90.0)), Value((-68.0))})); t210113.next();) { Value x_85302 = t210113.now();
(void)({ const Value t210114 = P14_85296; ({ const Value t210115[] = {({ const Value t210116[] = {x_85302, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_3610, undefined, t210116, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t210114, NM(166), SITE(130263), t210115, uint32_t(2)); }); });
}
(void)({ const Value t210117 = P14_85296; ({ const Value t210118[] = {TX(12952), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t210117, NM(166), SITE(130264), t210118, uint32_t(2)); }); });
Value H6_85299 = ({ const Value t210119[] = {TX(12953)}; call(G.shut_3607, undefined, t210119, uint32_t(1)); });
(void)({ const Value t210120 = P14_85296; ({ const Value t210121[] = {H6_85299, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t210120, NM(166), SITE(130265), t210121, uint32_t(2)); }); });
(void)({ const Value t210122 = P14_85296; ({ const Value t210123[] = {H6_85299, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t210122, NM(201), SITE(130266), t210123, uint32_t(4)); }); });
(void)({ const Value t210124 = P14_85296; ({ const Value t210125[] = {({ const Value t210126[] = {TX(12954)}; call(G.run4_3608, undefined, t210126, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t210124, NM(168), SITE(130267), t210125, uint32_t(4)); }); });
Value R3_85300 = ({ const Value t210127[] = {TX(12955)}; call(G.shut_3607, undefined, t210127, uint32_t(1)); });
(void)({ const Value t210128 = P14_85296; ({ const Value t210129[] = {R3_85300, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t210128, NM(166), SITE(130268), t210129, uint32_t(2)); }); });
(void)({ const Value t210130 = P14_85296; ({ const Value t210131[] = {R3_85300, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t210130, NM(201), SITE(130269), t210131, uint32_t(4)); }); });
(void)({ const Value t210132[] = {P14_85296, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3758, undefined, t210132, uint32_t(5)); });
(void)({ const Value t210133[] = {P14_85296, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3758, undefined, t210133, uint32_t(5)); });
(void)({ const Value t210134[] = {P14_85296, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3758, undefined, t210134, uint32_t(5)); });
(void)({ const Value t210135[] = {P14_85296, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3758, undefined, t210135, uint32_t(5)); });
(void)({ const Value t210136[] = {P14_85296, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3758, undefined, t210136, uint32_t(5)); });
(void)({ const Value t210137[] = {P14_85296, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3758, undefined, t210137, uint32_t(5)); });
(void)({ const Value t210138 = P14_85296; ({ const Value t210139[] = {({ const Value t210140[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3609, undefined, t210140, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t210138, NM(166), SITE(130270), t210139, uint32_t(2)); }); });
(void)({ const Value t210141 = P14_85296; ({ const Value t210142[] = {({ const Value t210143[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3609, undefined, t210143, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210141, NM(201), SITE(130271), t210142, uint32_t(4)); }); });
(void)({ const Value t210144 = P14_85296; ({ const Value t210145[] = {({ const Value t210146[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3609, undefined, t210146, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210144, NM(166), SITE(130272), t210145, uint32_t(2)); }); });
(void)({ const Value t210147 = P14_85296; ({ const Value t210148[] = {({ const Value t210149[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3609, undefined, t210149, uint32_t(3)); }), TX(1415)}; invoke(t210147, NM(166), SITE(130273), t210148, uint32_t(2)); }); });
(void)({ const Value t210150 = P14_85296; ({ const Value t210151[] = {({ const Value t210152[] = {TX(12956)}; call(G.shut_3607, undefined, t210152, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t210150, NM(166), SITE(130274), t210151, uint32_t(2)); }); });
for (Walk t210153(listed({Value((-60.0)), Value((-56.4))})); t210153.next();) { Value x_85303 = t210153.now();
(void)({ const Value t210154[] = {P14_85296, x_85303, Value((-33.6))}; call(G.flick2_3759, undefined, t210154, uint32_t(3)); });
}
(void)({ const Value t210155[] = {P14_85296, Value((-24.6)), Value((-36.6))}; call(G.flick2_3759, undefined, t210155, uint32_t(3)); });
(void)({ const Value t210156[] = {P14_85296, Value((-20.6)), Value((-36.8))}; call(G.flick2_3759, undefined, t210156, uint32_t(3)); });
for (Walk t210157(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t210157.next();) { const Value t210158 = listOf(t210157.now()); Value x_85304 = element(t210158, 0.0); Value y_85305 = element(t210158, 1.0); Value w_85306 = element(t210158, 2.0);
{
(void)({ const Value t210159 = P14_85296; ({ const Value t210160[] = {({ const Value t210161[] = {Value((num(x_85304) - (num(w_85306) / 2.0))), Value((num(y_85305) - 0.6)), w_85306, Value(1.2), Value(0.2)}; call(G.box6_3610, undefined, t210161, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t210159, NM(166), SITE(130275), t210160, uint32_t(2)); }); });
(void)({ const Value t210162 = P14_85296; ({ const Value t210163[] = {glue({TX(1626), Value(((num(x_85304) - (num(w_85306) / 2.0)) + 0.8)), TX(25), y_85305, TX(8967), Value((num(add(x_85304, Value((num(w_85306) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t210162, NM(168), SITE(130276), t210163, uint32_t(4)); }); });
}
}
(void)({ const Value t210164[] = {P14_85296, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3757, undefined, t210164, uint32_t(2)); });
(void)({ const Value t210165 = P14_85296; ({ const Value t210166[] = {({ const Value t210167[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3609, undefined, t210167, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t210165, NM(166), SITE(130277), t210166, uint32_t(2)); }); });
(void)({ const Value t210168 = P14_85296; ({ const Value t210169[] = {({ const Value t210170[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3609, undefined, t210170, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t210168, NM(201), SITE(130278), t210169, uint32_t(4)); }); });
(void)({ const Value t210171 = P14_85296; ({ const Value t210172[] = {({ const Value t210173[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3609, undefined, t210173, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210171, NM(166), SITE(130279), t210172, uint32_t(2)); }); });
(void)({ const Value t210174 = P14_85296; ({ const Value t210175[] = {TX(12957), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t210174, NM(168), SITE(130280), t210175, uint32_t(3)); }); });
(void)({ const Value t210176 = P14_85296; ({ const Value t210177[] = {TX(12958), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t210176, NM(168), SITE(130281), t210177, uint32_t(4)); }); });
(void)({ const Value t210178 = P14_85296; ({ const Value t210179[] = {TX(12959), Value(0.5), TX(1558), Value(0.3)}; invoke(t210178, NM(168), SITE(130282), t210179, uint32_t(4)); }); });
(void)({ const Value t210180 = P14_85296; ({ const Value t210181[] = {({ const Value t210182[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3609, undefined, t210182, uint32_t(3)); }), TX(1415)}; invoke(t210180, NM(166), SITE(130283), t210181, uint32_t(2)); }); });
(void)({ const Value t210183 = P14_85296; ({ const Value t210184[] = {({ const Value t210185[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3609, undefined, t210185, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t210183, NM(201), SITE(130284), t210184, uint32_t(4)); }); });
(void)({ const Value t210186 = P14_85296; ({ const Value t210187[] = {TX(12960), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210186, NM(168), SITE(130285), t210187, uint32_t(3)); }); });
return undefined;
}
// car3 126796
Value w14692(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_86120 = c.fn->held_()[0];  Value i_86133 = c[0]; 
Value c2_86134 = element(({ const Value t212414 = l_86120; ({ const Value t212415[] = {i_86133, Value(1.0)}; invoke(t212414, NM(292), SITE(131080), t212415, uint32_t(2)); }); }), 0.0);
Value q3_86135 = null;
{ try {
(void)(q3_86135 = f4466(get(self, NM(286), SITE(131081)), c2_86134));
}
 catch (Thrown& t212416) { (void)t212416; Value e_86136 = t212416.v;
(void)({ const Value t212417 = self; ({ const Value t212418[] = {TX(13112), ({ Value t212419 = add(add(TX(13113), get(c2_86134, NM(179), SITE(131082))), TX(2664)); add(t212419, get(e_86136, NM(2405), SITE(131083))); })}; invoke(t212417, NM(949), SITE(131084), t212418, uint32_t(2)); }); });
} }
(void)({ const Value t212420 = self; ({ const Value t212421[] = {TX(2496), get(c2_86134, NM(179), SITE(131085)), q3_86135}; invoke(t212420, NM(949), SITE(131086), t212421, uint32_t(3)); }); });
return Value(true);
}
// sc0 128868
Value w14885(const Call& c) { (void)c;     Value A3_87236 = c[0]; 
return ({ const Value t215312 = get(get(A3_87236, NM(1763), SITE(133653)), NM(271), SITE(133654)); invoke(t215312, NM(1278), SITE(133655), nullptr, uint32_t(0)); });
}
// function 129292
Value w14930(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_87379 = c.fn->held_()[0]; const Value st4_87345 = c.fn->held_()[1]; const Value s2_87348 = c.fn->held_()[2];   
return ({ const Value t216299 = get(self, NM(2050), SITE(134535)); ({ const Value t216300[] = {self, K_87379, st4_87345, s2_87348}; invoke(t216299, NM(73), SITE(134536), t216300, uint32_t(4)); }); });
}
// shade 129655
Value w14968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_87715 = c[0]; Value turn5_87716 = c[1]; Value sh3_87717 = c[2]; Value k_87718 = c[3]; 
Value gl_87719 = get(self, NM(286), SITE(135066)); Value g_87720 = get(gl_87719, NM(201), SITE(135067)); Value l_87721 = get(self, NM(3188), SITE(135068)); double X_87722 = (num(get(sh3_87717, NM(30), SITE(135069))) * 0.66); double Z6_87723 = (num(get(sh3_87717, NM(11), SITE(135070))) * 0.56); Value C5_87724 = listed({Value(0.02), Value(0.022), Value(0.025), k_87718});
double j_87725 = 0.0;
for (Walk t216861(G.CORN2_3904); t216861.next();) { const Value t216862 = listOf(t216861.now()); Value u_87726 = element(t216862, 0.0); Value v_87727 = element(t216862, 1.0);
for (Walk t216863(listed({Value(0.0)})); t216863.next();) { Value q2_87728 = t216863.now();
{
double x_87729 = (num(u_87726) * X_87722); double z_87730 = (num(v_87727) * Z6_87723);
(void)({ q2_87728; undefined; });
(void)({ double t216868 = ({ const double t216866 = j_87725; j_87725 = (t216866 + 1.0); t216866; }); ({ const Value t216867 = ({ Value t216865 = ({ Value t216864 = element(at14_87715, 0.0); add(t216864, Value((num(element(turn5_87716, 0.0)) * x_87729))); }); add(t216865, Value((num(element(turn5_87716, 8.0)) * z_87730))); }); put(l_87721, Value(t216868), t216867); t216867; }); });
(void)({ double t216873 = ({ const double t216871 = j_87725; j_87725 = (t216871 + 1.0); t216871; }); ({ const Value t216872 = ({ Value t216870 = ({ Value t216869 = add(element(at14_87715, 1.0), Value(0.03)); add(t216869, Value((num(element(turn5_87716, 1.0)) * x_87729))); }); add(t216870, Value((num(element(turn5_87716, 9.0)) * z_87730))); }); put(l_87721, Value(t216873), t216872); t216872; }); });
(void)({ double t216878 = ({ const double t216876 = j_87725; j_87725 = (t216876 + 1.0); t216876; }); ({ const Value t216877 = ({ Value t216875 = ({ Value t216874 = element(at14_87715, 2.0); add(t216874, Value((num(element(turn5_87716, 2.0)) * x_87729))); }); add(t216875, Value((num(element(turn5_87716, 10.0)) * z_87730))); }); put(l_87721, Value(t216878), t216877); t216877; }); });
(void)({ const Value t216880 = u_87726; put(l_87721, Value(({ const double t216879 = j_87725; j_87725 = (t216879 + 1.0); t216879; })), t216880); t216880; });
(void)({ const Value t216882 = v_87727; put(l_87721, Value(({ const double t216881 = j_87725; j_87725 = (t216881 + 1.0); t216881; })), t216882); t216882; });
for (Walk t216883(C5_87724); t216883.next();) { Value c2_87731 = t216883.now();
(void)({ const Value t216885 = c2_87731; put(l_87721, Value(({ const double t216884 = j_87725; j_87725 = (t216884 + 1.0); t216884; })), t216885); t216885; });
}
}
}
}
(void)({ const Value t216886 = g_87720; ({ const Value t216887[] = {Value(false)}; invoke(t216886, NM(1727), SITE(135071), t216887, uint32_t(1)); }); });
(void)({ const Value t216888 = gl_87719; ({ const Value t216889[] = {TX(2476)}; invoke(t216888, NM(573), SITE(135072), t216889, uint32_t(1)); }); });
(void)({ const Value t216890 = g_87720; ({ const Value t216891[] = {element(get(get(get(get(gl_87719, NM(584), SITE(135073)), NM(59), SITE(135074)), NM(834), SITE(135075)), NM(6), SITE(135076)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t216890, NM(1728), SITE(135077), t216891, uint32_t(4)); }); });
(void)({ const Value t216892 = gl_87719; ({ const Value t216893[] = {TX(2476), l_87721, Value(j_87725)}; invoke(t216892, NM(770), SITE(135078), t216893, uint32_t(3)); }); });
(void)({ const Value t216894 = gl_87719; ({ const Value t216895[] = {TX(2476), l_87721, Value(j_87725)}; invoke(t216894, NM(770), SITE(135079), t216895, uint32_t(3)); }); });
(void)({ const Value t216896 = g_87720; ({ const Value t216897[] = {Value(true)}; invoke(t216896, NM(1727), SITE(135080), t216897, uint32_t(1)); }); });
return undefined;
}
// function 130244
Value w15038(const Call& c) { (void)c;     Value c3_88018 = c[0]; 
return Value((equal(get(c3_88018, NM(117), SITE(135464)), TX(4972)) && less(get(c3_88018, NM(108), SITE(135465)), Value(7.4), 3)));
}
// top 130779
Value w15091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_88369 = c[0]; 
const Value t218172 = listOf(get(self, NM(204), SITE(136244))); Value a2_88370 = element(t218172, 0.0); Value b_88371 = element(t218172, 1.0); Value c2_88372 = element(t218172, 2.0);
if ((({ Value t218173 = element(b_88371, 0.0); (num(t218173) - num(element(a2_88370, 0.0))); }) < 1.0)) {
return ({ const Value t218174[] = {element(b_88371, 1.0), element(c2_88372, 1.0), Value(({ double t218176 = (num(u_88369) - num(element(b_88371, 0.0))); (t218176 / ({ Value t218175 = element(c2_88372, 0.0); (num(t218175) - num(element(b_88371, 0.0))); })); }))}; call(G.mix11_3949, undefined, t218174, uint32_t(3)); });
}
return (less(u_88369, element(b_88371, 0.0), 0) ? ({ const Value t218177[] = {element(a2_88370, 1.0), element(b_88371, 1.0), Value(({ double t218179 = (num(u_88369) - num(element(a2_88370, 0.0))); (t218179 / ({ Value t218178 = element(b_88371, 0.0); (num(t218178) - num(element(a2_88370, 0.0))); })); }))}; call(G.mix11_3949, undefined, t218177, uint32_t(3)); }) : ({ const Value t218180[] = {element(b_88371, 1.0), element(c2_88372, 1.0), Value(({ double t218182 = (num(u_88369) - num(element(b_88371, 0.0))); (t218182 / ({ Value t218181 = element(c2_88372, 0.0); (num(t218181) - num(element(b_88371, 0.0))); })); }))}; call(G.mix11_3949, undefined, t218180, uint32_t(3)); }));
}
// speaker2 131223
Value w15148(const Call& c) { (void)c;     Value D9_88627 = c[0]; Value b_88628 = c[1]; Value h4_88629 = c[2]; Value r_88630 = c[3]; Value t218880 = c[4]; if (t218880.undef()) t218880 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_88631 = t218880; 
(void)({ const Value t218881 = D9_88627; ({ const Value t218882[] = {({ const Value t218883 = D9_88627; ({ const Value t218884[] = {b_88628, h4_88629, r_88630}; invoke(t218883, NM(40), SITE(136615), t218884, uint32_t(3)); }); }), col_88631}; invoke(t218881, NM(166), SITE(136616), t218882, uint32_t(2)); }); });
(void)({ const Value t218885 = D9_88627; ({ const Value t218886[] = {({ const Value t218887 = D9_88627; ({ const Value t218888[] = {b_88628, h4_88629, r_88630}; invoke(t218887, NM(40), SITE(136617), t218888, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t218885, NM(313), SITE(136618), t218886, uint32_t(4)); }); });
(void)({ const Value t218889 = D9_88627; ({ const Value t218890[] = {({ const Value t218891 = D9_88627; ({ const Value t218892[] = {b_88628, h4_88629, Value((num(r_88630) * 0.72))}; invoke(t218891, NM(40), SITE(136619), t218892, uint32_t(3)); }); }), Value(0.3), TX(1415), Value(0.8)}; invoke(t218889, NM(313), SITE(136620), t218890, uint32_t(4)); }); });
return undefined;
}
// door 131871
Value w15192(const Call& c) { (void)c;     Value D9_88767 = c[0]; 
(void)({ const Value t219701 = D9_88767; ({ const Value t219702[] = {({ const Value t219703 = D9_88767; ({ const Value t219704[] = {Value(0.0), Value(60.0)}; invoke(t219703, NM(1151), SITE(137001), t219704, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.7), TX(1415), Value(0.42)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t219701, NM(201), SITE(137002), t219702, uint32_t(2)); }); });
Value I2_88768 = TX(13349);
(void)({ const Value t219705 = D9_88767; ({ const Value t219706[] = {I2_88768, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t219705, NM(166), SITE(137003), t219706, uint32_t(2)); }); });
(void)({ const Value t219707 = D9_88767; ({ const Value t219708[] = {I2_88768, listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.7), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t219707, NM(201), SITE(137004), t219708, uint32_t(2)); }); });
(void)({ const Value t219709 = D9_88767; ({ const Value t219710[] = {I2_88768, Value(0.5), TX(1415), Value(0.8)}; invoke(t219709, NM(313), SITE(137005), t219710, uint32_t(4)); }); });
(void)({ const Value t219711 = D9_88767; ({ const Value t219712[] = {TX(13419), Value(0.5), TX(1415), Value(0.7)}; invoke(t219711, NM(168), SITE(137006), t219712, uint32_t(4)); }); });
(void)({ const Value t219713 = D9_88767; ({ const Value t219714[] = {TX(13420), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t219713, NM(168), SITE(137007), t219714, uint32_t(4)); }); });
(void)({ const Value t219715 = D9_88767; ({ const Value t219716[] = {({ const Value t219717 = D9_88767; ({ const Value t219718[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t219717, NM(212), SITE(137008), t219718, uint32_t(5)); }); }), TX(1415)}; invoke(t219715, NM(166), SITE(137009), t219716, uint32_t(2)); }); });
(void)({ const Value t219719 = D9_88767; ({ const Value t219720[] = {TX(13421), Value(1.4), TX(2502), Value(1.0), Value(2.0)}; invoke(t219719, NM(168), SITE(137010), t219720, uint32_t(5)); }); });
(void)({ const Value t219721 = D9_88767; ({ const Value t219722[] = {TX(13422), Value(1.2), TX(1415), Value(1.0), Value(3.0)}; invoke(t219721, NM(168), SITE(137011), t219722, uint32_t(5)); }); });
return undefined;
}
// door 131997
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88785 = c[0]; 
(void)({ const Value t219839 = D9_88785; ({ const Value t219840[] = {TX(13440), Value(0.8), TX(1414), Value(0.9)}; invoke(t219839, NM(168), SITE(137066), t219840, uint32_t(4)); }); });
(void)({ const Value t219841 = D9_88785; ({ const Value t219842[] = {TX(13441), Value(0.3), TX(1415), Value(0.7)}; invoke(t219841, NM(168), SITE(137067), t219842, uint32_t(4)); }); });
(void)({ const Value t219843 = D9_88785; ({ const Value t219844[] = {({ const Value t219845 = D9_88785; ({ const Value t219846[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t219845, NM(40), SITE(137068), t219846, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(1.0)}; invoke(t219843, NM(166), SITE(137069), t219844, uint32_t(4)); }); });
(void)({ const Value t219847 = D9_88785; ({ const Value t219848[] = {TX(13442), Value(1.6), TX(1414), Value(1.0), Value(3.0)}; invoke(t219847, NM(168), SITE(137070), t219848, uint32_t(5)); }); });
(void)({ const Value t219849 = D9_88785; ({ const Value t219850[] = {TX(13443), Value(0.35), TX(1558), Value(0.5), Value(3.0)}; invoke(t219849, NM(168), SITE(137071), t219850, uint32_t(5)); }); });
(void)({ const Value t219851[] = {D9_88785, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1414)}; call(G.crank4_3968, undefined, t219851, uint32_t(6)); });
(void)({ const Value t219852 = D9_88785; ({ const Value t219853[] = {TX(13444), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t219852, NM(166), SITE(137072), t219853, uint32_t(4)); }); });
(void)({ const Value t219854 = D9_88785; ({ const Value t219855[] = {TX(13445), Value(0.7), TX(1414), Value(0.8), Value(5.0)}; invoke(t219854, NM(168), SITE(137073), t219855, uint32_t(5)); }); });
{ double i_88786 = 0.0;
for (; (i_88786 < 5.0); (i_88786 = (i_88786 + 1.0))) {
(void)({ const Value t219857 = D9_88785; ({ const Value t219858[] = {listed({listed({Value(5.0), Value((31.0 + (i_88786 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_88786 * 2.0)))})}), Value(0.35), TX(1415), Value(0.45)}; invoke(t219857, NM(168), SITE(137074), t219858, uint32_t(4)); }); });
} }
(void)({ const Value t219859 = D9_88785; ({ const Value t219860[] = {TX(13446), Value(0.5), TX(2521), Value(0.6)}; invoke(t219859, NM(168), SITE(137075), t219860, uint32_t(4)); }); });
return undefined;
}
// doused 134796
Value w15414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3309), SITE(139468));
}
// piece 135216
Value w15431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89953 = c[0]; Value ox_89954 = c[1]; Value y_89955 = c[2]; Value k_89956 = c[3]; Value o_89957 = c[4]; Value a2_89958 = c[5]; Value b_89959 = c[6]; Value a22_89960 = c[7]; Value b2_89961 = c[8]; Value y02_89962 = c[9]; Value y12_89963 = c[10]; Value h0_89964 = c[11]; Value h1_89965 = c[12]; 
if (((num(b_89959) - num(a2_89958)) < 0.01)) {
return undefined;
}
double sx_89966 = ({ double t223667 = (num(b2_89961) - num(a22_89960)); (t223667 / (num(b_89959) - num(a2_89958))); }); double sh3_89967 = ({ double t223668 = (-(num(h1_89965) - num(h0_89964))); (t223668 / (num(b_89959) - num(a2_89958))); }); Value A3_89968 = add(ox_89954, Value((num(a2_89958) * num(k_89956))));
(void)({ const Value t223669 = x_89953; invoke(t223669, NM(54), SITE(140017), nullptr, uint32_t(0)); });
(void)({ const Value t223670 = x_89953; ({ const Value t223671[] = {Value(sx_89966), Value(sh3_89967), Value(0.0), Value(1.0), Value(({ Value t223672 = add(ox_89954, Value((num(a22_89960) * num(k_89956)))); (num(t223672) - (num(A3_89968) * sx_89966)); })), Value(({ double t223673 = ((-num(h0_89964)) * num(k_89956)); (t223673 - (num(A3_89968) * sh3_89967)); }))}; invoke(t223670, NM(1478), SITE(140018), t223671, uint32_t(6)); }); });
(void)({ const Value t223674 = x_89953; invoke(t223674, NM(141), SITE(140019), nullptr, uint32_t(0)); });
(void)({ const Value t223675 = x_89953; ({ const Value t223676[] = {Value((num(A3_89968) - 0.6)), Value((num(y_89955) - (num(y12_89963) * num(k_89956)))), Value((((num(b_89959) - num(a2_89958)) * num(k_89956)) + 1.2)), Value(({ double t223677 = ((num(y12_89963) - num(y02_89962)) * num(k_89956)); (t223677 + (truthy(y02_89962) ? 0.6 : 6.0)); }))}; invoke(t223675, NM(235), SITE(140020), t223676, uint32_t(4)); }); });
(void)({ const Value t223678 = x_89953; invoke(t223678, NM(262), SITE(140021), nullptr, uint32_t(0)); });
(void)f1587(x_89953, get(self, NM(92), SITE(140022)), ox_89954, y_89955, k_89956, o_89957);
(void)({ const Value t223679 = x_89953; invoke(t223679, NM(61), SITE(140023), nullptr, uint32_t(0)); });
return undefined;
}
// steam 136370
Value w15507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90662 = c[0]; Value q2_90663 = c[1]; Value L3_90664 = c[2]; 
Value C5_90665 = get(self, NM(110), SITE(141570)); Value f3_90666 = get(self, NM(489), SITE(141571)); Value u_90667 = get(self, NM(104), SITE(141572));
if (truthy(({ const Value t225431 = ({ const Value t225430 = ({ const Value t225429 = ({ const Value t225428 = ({ const Value t225427 = get(A3_90662, NM(3186), SITE(141573)); truthy(t225427) ? t225427 : Value(!equal(get(self, NM(9), SITE(141574)), TX(1101))); }); truthy(t225428) ? t225428 : Value(!less(get(C5_90665, NM(1865), SITE(141575)), Value(0.2), 1)); }); truthy(t225429) ? t225429 : Value(less(u_90667, Value(0.0), 0)); }); truthy(t225430) ? t225430 : Value(less(u_90667, Value(9.0), 1)); }); truthy(t225431) ? t225431 : Value(equal(get(C5_90665, NM(9), SITE(141576)), TX(1217))); }))) {
return undefined;
}
double v_90668 = std::fabs(num(({ const Value t225432 = get(f3_90666, NM(150), SITE(141577)); !t225432.none() ? t225432 : get(self, NM(881), SITE(141578)); }))); double much2_90669 = ({ double t225435 = ({ double t225433 = (0.45 + (0.55 * std::exp(((-num(u_90667)) * 0.7)))); (t225433 * std::exp(((-Jmax(0.0, (num(u_90667) - 4.0))) * 0.6))); }); (t225435 * num(({ const Value t225434[] = {Value((num(u_90667) * 7.0))}; call(G.clamp19_4102, undefined, t225434, uint32_t(1)); }))); }); double T4_90670 = (1.15 / (0.7 + (v_90668 * 0.07))); Value mid6_90671 = (truthy(get(self, NM(74), SITE(141583))) ? get(get(self, NM(584), SITE(141579)), NM(345), SITE(141580)) : Value(({ Value t225436 = get(f3_90666, NM(304), SITE(141581)); (num(t225436) - num(get(C5_90665, NM(530), SITE(141582)))); }))); Value white2_90672 = ({ const Value t225437 = L3_90664; ({ const Value t225438[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t225437, NM(237), SITE(141584), t225438, uint32_t(1)); }); }); Value blue2_90673 = ({ const Value t225439 = L3_90664; ({ const Value t225440[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t225439, NM(237), SITE(141585), t225440, uint32_t(1)); }); });
Value o_90674 = ({ const Value t225441 = self; ({ const Value t225442[] = {A3_90662, q2_90663, mid6_90671, get(get(self, NM(584), SITE(141586)), NM(91), SITE(141587)), Value(0.0)}; invoke(t225441, NM(6), SITE(141588), t225442, uint32_t(5)); }); }); double eye4_90675 = ({ double t225447 = ({ double t225444 = ({ Value t225443 = element(get(A3_90662, NM(785), SITE(141589)), 0.0); (num(t225443) - num(element(o_90674, 0.0))); }); (t225444 * num(element(get(A3_90662, NM(2319), SITE(141590)), 0.0))); }); (t225447 + ({ double t225446 = ({ Value t225445 = element(get(A3_90662, NM(785), SITE(141591)), 2.0); (num(t225445) - num(element(o_90674, 2.0))); }); (t225446 * num(element(get(A3_90662, NM(2319), SITE(141592)), 2.0))); })); }); double from3_90676 = (num(get(C5_90665, NM(11), SITE(141593))) * 0.44);
{ double i_90677 = 0.0;
for (; (i_90677 < 22.0); (i_90677 = (i_90677 + 1.0))) {
{
double a2_90678 = ({ double t225449 = (num(u_90667) / T4_90670); (t225449 + (i_90677 / 22.0)); }); double w_90679 = Jmod(a2_90678, 1.0); double n3_90680 = ((std::floor(a2_90678) * 22.0) + i_90677); Value x_90681 = ({ const Value t225450[] = {Value((from3_90676 - (0.5 * num(({ const Value t225451[] = {Value((n3_90680 + 5.0))}; call(G.rand_4108, undefined, t225451, uint32_t(1)); }))))), Value((eye4_90675 + 0.8)), Value(w_90679)}; call(G.mix14_4103, undefined, t225450, uint32_t(3)); }); double near13_90682 = (num(x_90681) - eye4_90675);
if ((near13_90682 < 0.75)) {
continue;
}
double side7_90683 = (({ double t225453 = (num(({ const Value t225452[] = {Value((n3_90680 + 9.0))}; call(G.rand_4108, undefined, t225452, uint32_t(1)); })) - 0.5); (t225453 * num(get(C5_90665, NM(30), SITE(141594)))); }) * (0.85 + (0.3 * w_90679))); Value y_90684 = ({ const Value t225454[] = {Value((num(get(C5_90665, NM(167), SITE(141595))) * 0.52)), Value(({ double t225457 = (({ Value t225455 = element(get(A3_90662, NM(785), SITE(141596)), 1.0); (num(t225455) - num(element(o_90674, 1.0))); }) - 0.25); (t225457 + (0.55 * num(({ const Value t225456[] = {Value((n3_90680 + 7.0))}; call(G.rand_4108, undefined, t225456, uint32_t(1)); })))); })), Value(Jpow(w_90679, 0.8))}; call(G.mix14_4103, undefined, t225454, uint32_t(3)); }); Value p_90685 = ({ const Value t225458 = self; ({ const Value t225459[] = {A3_90662, q2_90663, add(mid6_90671, x_90681), add(get(get(self, NM(584), SITE(141597)), NM(91), SITE(141598)), Value(side7_90683)), y_90684}; invoke(t225458, NM(6), SITE(141599), t225459, uint32_t(5)); }); });
(void)({ const Value t225460 = get(A3_90662, NM(2757), SITE(141600)); ({ const Value t225461[] = {element(p_90685, 0.0), element(p_90685, 1.0), element(p_90685, 2.0), Value((0.24 + (0.46 * w_90679))), (less(({ const Value t225462[] = {Value((n3_90680 + 1.0))}; call(G.rand_4108, undefined, t225462, uint32_t(1)); }), Value(0.65), 0) ? white2_90672 : blue2_90673), Value(Jmin(1.0, ({ double t225465 = ((((0.85 * much2_90669) * Jmin(1.0, (w_90679 * 5.0))) * (1.0 - (w_90679 * 0.55))) * num(({ const Value t225463[] = {Value(((near13_90682 - 0.75) / 0.4))}; call(G.clamp19_4102, undefined, t225463, uint32_t(1)); }))); (t225465 / num(({ const Value t225464[] = {Value(((near13_90682 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_4102, undefined, t225464, uint32_t(2)); }))); })))}; invoke(t225460, NM(688), SITE(141601), t225461, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 137621
Value w15659(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91205 = c.fn->held_()[0];  Value b2_91222 = c[0]; 
return ({ Value t227199 = get(b2_91222, NM(3416), SITE(143397)); double t227200 = num(get(get(b2_91222, NM(2316), SITE(143398)), NM(92), SITE(143399))); f4569(t227199, Value(t227200), made(SHAPE(670), {Value(17.0), (equal(Value(num(get(get(b2_91222, NM(2316), SITE(143401)), NM(92), SITE(143402)))), i_91205) ? get(G.C_114, NM(60), SITE(143400)) : TX(13607))})); });
}
// drop 138756
Value w15768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_91544 = c[0]; Value t228510 = c[1]; if (t228510.undef()) t228510 = Value(0.4); Value s2_91545 = t228510; 
(void)({ const double t228512 = ({ Value t228511 = get(v_91544, NM(484), SITE(144681)); Jmin(num(t228511), num(add(get(self, NM(104), SITE(144682)), s2_91545))); }); set(v_91544, NM(484), Value(t228512), SITE(144683)); t228512; });
(void)({ const Value t228517 = ({ Arr* t228513 = array(2); spread(t228513, ({ const Value t228515 = ({ const Value t228514 = get(self, NM(942), SITE(144684)); truthy(t228514) ? t228514 : Value(array()); }); ({ const Value t228516[] = {Value(function(w15769, "", 1, {v_91544, self}, 2))}; invoke(t228515, NM(4), SITE(144685), t228516, uint32_t(1)); }); })); t228513->push(v_91544); Value{t228513}; }); set(self, NM(942), t228517, SITE(144686)); t228517; });
(void)({ Value t228519; t228519 = ({ const Value t228520 = self; const Value t228521 = get(t228520, NM(1862), SITE(144687)); if (t228521.none()) goto L228518; ({ const Value t228522[] = {made(SHAPE(2210), {get(self, NM(104), SITE(144688)), get(v_91544, NM(1), SITE(144689)), s2_91545})}; call(t228521, t228520, t228522, uint32_t(1)); }); }); L228518: t228519; });
Value g_91546 = get(v_91544, NM(603), SITE(144690));
if (truthy(g_91546)) {
{
Value c2_91549 = get(self, NM(1942), SITE(144691)); Value a2_91550 = get(c2_91549, NM(3496), SITE(144692));
{ try {
(void)({ const Value t228524 = get(g_91546, NM(603), SITE(144693)); ({ const Value t228525[] = {a2_91550}; invoke(t228524, NM(3497), SITE(144694), t228525, uint32_t(1)); }); });
(void)({ const Value t228526 = get(g_91546, NM(603), SITE(144695)); ({ const Value t228527[] = {Value(0.0), a2_91550, Value((num(s2_91545) / 4.0))}; invoke(t228526, NM(3498), SITE(144696), t228527, uint32_t(3)); }); });
(void)({ const Value t228528 = get(v_91544, NM(826), SITE(144697)); ({ const Value t228529[] = {add(a2_91550, Value((num(s2_91545) * 1.2)))}; invoke(t228528, NM(926), SITE(144698), t228529, uint32_t(1)); }); });
}
 catch (Thrown& t228523) { (void)t228523; 
} }
}
} else {
(void)({ const bool t228530 = true; set(v_91544, NM(2077), Value(t228530), SITE(144699)); t228530; });
}
Value i_91547 = ({ const Value t228531 = get(self, NM(1342), SITE(144700)); ({ const Value t228532[] = {v_91544}; invoke(t228531, NM(334), SITE(144701), t228532, uint32_t(1)); }); });
if (less(i_91547, Value(0.0), 3)) {
(void)({ const Value t228533 = get(self, NM(1342), SITE(144702)); ({ const Value t228534[] = {i_91547, Value(1.0)}; invoke(t228533, NM(292), SITE(144703), t228534, uint32_t(2)); }); });
}
return undefined;
}
// up3 139070
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value x_91664 = c[0]; Value a2_91665 = c[1]; Value b_91666 = c[2]; 
Value t_91667 = ({ const Value t228975[] = {Value(({ double t228976 = (num(x_91664) - num(a2_91665)); (t228976 / (num(b_91666) - num(a2_91665))); }))}; call(G.lim3_4197, undefined, t228975, uint32_t(1)); });
return Value(({ double t228977 = (num(t_91667) * num(t_91667)); (t228977 * (3.0 - (2.0 * num(t_91667)))); }));
}
// function 139114
Value w15842(const Call& c) { (void)c;     Value e_91710 = c[0]; 
return Value((({ double t229271 = ({ double t229268 = ({ bool t229266 = (less(get(e_91710, NM(167), SITE(145298)), Value(900.0), 1) && less(get(e_91710, NM(167), SITE(145299)), Value(1950.0), 0)); (double(t229266) * num(({ const Value t229264 = e_91710; ({ const Value t229265[] = {TX(1836)}; invoke(t229264, NM(6), SITE(145300), t229265, uint32_t(1)); }); }))); }); (t229268 * num(({ Value t229267 = get(e_91710, NM(3534), SITE(145301)); add(t229267, get(e_91710, NM(3535), SITE(145302))); }))); }); (t229271 * num(add(Value(0.3), ({ const Value t229269 = e_91710; ({ const Value t229270[] = {Value(250.0), Value(125.0)}; invoke(t229269, NM(374), SITE(145303), t229270, uint32_t(2)); }); })))); }) * 0.8));
}
// function 139129
Value w15856(const Call& c) { (void)c;     Value e_91724 = c[0]; 
return Value(({ double t229379 = (({ double t229378 = ({ Value t229375 = ({ const Value t229371 = e_91724; ({ const Value t229372[] = {TX(1812), TX(40), TX(184), TX(13794)}; invoke(t229371, NM(6), SITE(145352), t229372, uint32_t(4)); }); }); (num(t229375) * num(({ const Value t229373 = e_91724; ({ const Value t229374[] = {Value((-1.0)), Value(4.0)}; invoke(t229373, NM(357), SITE(145353), t229374, uint32_t(2)); }); }))); }); (t229378 * num(({ const Value t229376 = e_91724; ({ const Value t229377[] = {Value(275.0), Value(112.0)}; invoke(t229376, NM(374), SITE(145354), t229377, uint32_t(2)); }); }))); }) * 0.8); (t229379 * double(less(get(e_91724, NM(167), SITE(145355)), Value(1900.0), 0))); }));
}
// function 139143
Value w15868(const Call& c) { (void)c;     Value e_91736 = c[0]; 
return Value((({ Value t229467 = ({ const Value t229463 = e_91736; ({ const Value t229464[] = {TX(2032), TX(40), TX(13804)}; invoke(t229463, NM(6), SITE(145397), t229464, uint32_t(3)); }); }); (num(t229467) * num(({ const Value t229465 = e_91736; ({ const Value t229466[] = {Value(0.0), Value(5.0)}; invoke(t229465, NM(357), SITE(145398), t229466, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139224
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value e_91811 = c[0]; 
return Value(({ double t229968 = ({ Value t229964 = get(e_91811, NM(1600), SITE(145627)); (num(t229964) * (1.0 - num(({ const Value t229963[] = {get(e_91811, NM(84), SITE(145628)), Value((-7.0)), Value((-3.0))}; call(G.up3_4198, undefined, t229963, uint32_t(3)); })))); }); (t229968 * num(({ Value t229967 = ({ Value t229966 = ({ double t229965 = (0.4 * num(get(e_91811, NM(231), SITE(145629)))); add(Value(t229965), get(e_91811, NM(3535), SITE(145630))); }); add(t229966, get(e_91811, NM(300), SITE(145631))); }); add(t229967, get(e_91811, NM(3534), SITE(145632))); }))); }));
}
// function 139250
Value w15968(const Call& c) { Globals& G = *now_; (void)c;     Value e_91836 = c[0]; 
return Value((({ Value t230203 = ({ const Value t230198 = ({ const Value t230191 = e_91836; ({ const Value t230192[] = {TX(13845), Value(800.0)}; invoke(t230191, NM(2136), SITE(145722), t230192, uint32_t(2)); }); }); truthy(t230198) ? t230198 : Value((0.5 * num(({ const Value t230197 = ({ const Value t230193 = e_91836; ({ const Value t230194[] = {TX(7314), Value(800.0)}; invoke(t230193, NM(2136), SITE(145723), t230194, uint32_t(2)); }); }); truthy(t230197) ? t230197 : ({ const Value t230195 = e_91836; ({ const Value t230196[] = {TX(1005), Value(800.0)}; invoke(t230195, NM(2136), SITE(145724), t230196, uint32_t(2)); }); }); })))); }); (num(t230203) * num(({ Value t230202 = get(e_91836, NM(231), SITE(145725)); add(t230202, (equal(get(e_91836, NM(63), SITE(145728)), TX(644)) ? ({ Value t230201 = get(e_91836, NM(3535), SITE(145726)); add(t230201, Value(({ double t230200 = (0.7 * num(get(e_91836, NM(300), SITE(145727)))); (t230200 * num(({ const Value t230199[] = {e_91836, Value(18.0), Value(21.5)}; call(G.hours_4201, undefined, t230199, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 139411
Value w16069(const Call& c) { (void)c;     Value e_91945 = c[0]; 
return Value(({ double t230738 = ({ double t230736 = (equal(get(e_91945, NM(63), SITE(145997)), TX(10)) ? (1.6 * double(equal(get(e_91945, NM(355), SITE(145996)), TX(40)))) : 1.0); (t230736 * num(({ const Value t230734 = e_91945; ({ const Value t230735[] = {Value(1800.0)}; invoke(t230734, NM(183), SITE(145998), t230735, uint32_t(1)); }); }))); }); (t230738 * ({ double t230737 = (num(get(e_91945, NM(3534), SITE(145999))) * 1.8); (t230737 + (0.22 * num(get(e_91945, NM(231), SITE(146000))))); })); }));
}
// function 140751
Value w16324(const Call& c) { (void)c;     Value r_92607 = c[0]; 
return (truthy(get(r_92607, NM(1197), SITE(148409))) ? ({ const Value t233591 = r_92607; invoke(t233591, NM(3501), SITE(148408), nullptr, uint32_t(0)); }) : null);
}
// ring 140975
Value w16344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92683 = c[0]; Value E2_92684 = c[1]; 
Value R3_92685 = get(c2_92683, NM(3617), SITE(148794)); double n3_92686 = std::ceil((num(R3_92685) * Jmin(3.4, num(({ Value t233940 = get(E2_92684, NM(514), SITE(148795)); add(t233940, Value((num(({ const Value t233939 = ({ Value t233935; t233935 = ({ const Value t233938 = ({ const Value t233936 = get(E2_92684, NM(513), SITE(148796)); ({ const Value t233937[] = {Value((-1.0))}; invoke(t233936, NM(6), SITE(148797), t233937, uint32_t(1)); }); }); if (t233938.none()) goto L233934; element(t233938, 0.0); }); L233934: t233935; }); truthy(t233939) ? t233939 : Value(0.0); })) * 0.55))); }))))); Value G15_92687 = ({ const Value t233941[] = {Value(n3_92686)}; construct(global(NM(490), SITE(148798)), t233941, uint32_t(1)); }); Value A3_92688 = ({ const Value t233942[] = {Value((double(i32(n3_92686) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(490), SITE(148799)), t233942, uint32_t(1)); }); Value b_92689 = ({ const Value t233943 = c2_92683; ({ const Value t233944[] = {Value(2.0), Value(n3_92686), R3_92685}; invoke(t233943, NM(3618), SITE(148800), t233944, uint32_t(3)); }); });
double sum5_92690 = 0.0;

(void)({ double t233946 = ({ double t233945 = (truthy(lengthOf(get(E2_92684, NM(513), SITE(148801)), SITE(148802))) ? 0.28 : 1.0); (t233945 * std::exp((((-6.9) * 0.012) / num(get(E2_92684, NM(514), SITE(148803)))))); }); f16345(Value(0.012), n3_92686, Value(t233946), (num(get(E2_92684, NM(514), SITE(148804))) / 6.9), 0.0, R3_92685, n3_92686, G15_92687); });
for (Walk t233947(get(E2_92684, NM(513), SITE(148805))); t233947.next();) { const Value t233948 = listOf(t233947.now()); Value at14_92703 = element(t233948, 0.0); Value k2_92704 = element(t233948, 1.0);
(void)({ double t233949 = (0.6 * num(R3_92685)); f16345(at14_92703, t233949, k2_92704, 0.05, (0.012 * num(R3_92685)), R3_92685, n3_92686, G15_92687); });
}
{ double i_92705 = 0.0;
for (; ({ double t233951 = i_92705; less(Value(t233951), lengthOf(A3_92688, SITE(148806)), 0); }); (i_92705 = (i_92705 + 1.0))) {
(void)({ double t233954 = i_92705; ({ const double t233953 = (1.0 - std::exp((({ double t233952 = ((-6.283) * num(get(E2_92684, NM(1483), SITE(148807)))); (t233952 * (1.0 - (((0.55 * i_92705) * 64.0) / n3_92686))); }) / num(R3_92685)))); put(A3_92688, Value(t233954), Value(t233953)); t233953; }); });
} }
{ double ch2_92706 = 0.0;
for (; (ch2_92706 < 2.0); (ch2_92706 = (ch2_92706 + 1.0))) {
{
Value x_92707 = ({ const Value t233956 = b_92689; ({ const Value t233957[] = {Value(ch2_92706)}; invoke(t233956, NM(3619), SITE(148808), t233957, uint32_t(1)); }); });
double y_92708 = 0.0; double z_92709 = 0.0; double r_92710 = double(i32((7919.0 * (ch2_92706 + 1.0))) | i32(0.0));
{ double i_92711 = 0.0;
for (; (i_92711 < n3_92686); (i_92711 = (i_92711 + 1.0))) {
{
(void)(r_92710 = double(i32((Jimul(r_92710, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_92712 = element(A3_92688, double(i32(i_92711) >> (u32(6.0) & 31)));
(void)(y_92708 = ({ double t233960 = y_92708; (t233960 + (num(a2_92712) * ({ double t233959 = (r_92710 / 2147483648.0); (t233959 - y_92708); }))); }));
(void)(z_92709 = ({ double t233962 = z_92709; (t233962 + (num(a2_92712) * ({ double t233961 = y_92708; (t233961 - z_92709); }))); }));
double v_92713 = ({ double t233963 = z_92709; (t233963 * num(element(G15_92687, i_92711))); });
(void)({ const double t233964 = v_92713; put(x_92707, Value(i_92711), Value(t233964)); t233964; });
(void)(sum5_92690 = (sum5_92690 + (v_92713 * v_92713)));
}
} }
}
} }
double k_92692 = (1.0 / std::sqrt((sum5_92690 / 2.0)));
{ double ch2_92714 = 0.0;
for (; (ch2_92714 < 2.0); (ch2_92714 = (ch2_92714 + 1.0))) {
{
Value x_92715 = ({ const Value t233966 = b_92689; ({ const Value t233967[] = {Value(ch2_92714)}; invoke(t233966, NM(3619), SITE(148809), t233967, uint32_t(1)); }); });
{ double i_92716 = 0.0;
for (; (i_92716 < n3_92686); (i_92716 = (i_92716 + 1.0))) {
(void)({ const Value t233969 = x_92715; const Value t233970 = Value(i_92716); const Value t233971 = element(t233969, t233970); const double t233972 = (num(t233971) * k_92692); put(t233969, t233970, Value(t233972)); t233972; });
} }
}
} }
return b_92689;
}
// function 141586
Value w16407(const Call& c) { (void)c;   const Value lim9_92967 = c.fn->held_()[0];  Value c3_92974 = c[0]; 
return Value(({ Value t234761 = get(c3_92974, NM(1023), SITE(149559)); less(t234761, add(lim9_92967, Value(0.001)), 2); }));
}
// open11 141626
static Sleeper g16415(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value take3_92982 = c.fn->held_()[0]; const Value on13_92978 = c.fn->held_()[1]; const Value more7_92981 = c.fn->held_()[2]; Value who4_93001 = c[0]; Value name_93002 = c[1]; 
Value j_93003 = (co_await Wait{({ const Value t234852[] = {f16412(add(name_93002, TX(13913)))}; call(global(NM(1190), SITE(149619)), undefined, t234852, uint32_t(1)); })});
if (!truthy(get(j_93003, NM(1197), SITE(149620)))) {
co_return undefined;
}
Value d_93004 = (co_await Wait{({ const Value t234853 = j_93003; invoke(t234853, NM(1198), SITE(149621), nullptr, uint32_t(0)); })}); Value files_93005 = ({ const Value t234854 = get(d_93004, NM(511), SITE(149622)); truthy(t234854) ? t234854 : listed({add(name_93002, TX(13782))}); }); Value all6_93006 = ({ const Value t234855 = global(NM(2), SITE(149623)); ({ const Value t234856[] = {({ const Value t234857 = get(d_93004, NM(3448), SITE(149624)); truthy(t234857) ? t234857 : d_93004; })}; invoke(t234855, NM(3), SITE(149625), t234856, uint32_t(1)); }); });
(void)(co_await Wait{({ const Value t234858[] = {who4_93001, element(files_93005, 0.0), f16416(Value(0.0), all6_93006), ({ const Value t234859 = get(d_93004, NM(1570), SITE(149626)); truthy(t234859) ? t234859 : Value(24000.0); })}; call(take3_92982, undefined, t234858, uint32_t(4)); })});
for (Walk t234860(({ const Value t234861 = get(d_93004, NM(2249), SITE(149627)); truthy(t234861) ? t234861 : Value(array()); })); t234860.next();) { Value n3_93010 = t234860.now();
if (truthy(call(on13_92978, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t234864 = ({ const Value t234862[] = {who4_93001, element(files_93005, n3_93010), f16416(n3_93010, all6_93006), ({ const Value t234863 = get(d_93004, NM(1570), SITE(149628)); truthy(t234863) ? t234863 : Value(24000.0); })}; call(take3_92982, undefined, t234862, uint32_t(4)); }); ({ const Value t234865[] = {Value(function(w16418, "", 1, {files_93005, n3_93010}, 2))}; invoke(t234864, NM(2404), SITE(149629), t234865, uint32_t(1)); }); })});
}
}
(void)({ const Value t234868 = ({ const Value t234866 = files_93005; ({ const Value t234867[] = {Value(1.0)}; invoke(t234866, NM(197), SITE(149630), t234867, uint32_t(1)); }); }); ({ const Value t234869[] = {Value(function(w16419, "", 2, {d_93004, more7_92981, who4_93001, all6_93006}, 2))}; invoke(t234868, NM(12), SITE(149631), t234869, uint32_t(1)); }); });
co_return undefined;
}
Value w16415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 141782
Value w16462(const Call& c) { (void)c;     Value c2_93121 = c[0]; 
return (equal(Value(kindOf(c2_93121)), TX(1737)) ? c2_93121 : get(c2_93121, NM(1), SITE(149874)));
}
// box10 142905
Value f16548(Value a2_93598, double b_93599, double c2_93600, double d_93601, Value f3_93602, double lw_93603, Value x_93587) { Globals& G = *now_; if (missing(lw_93603)) lw_93603 = 0.9; 
(void)({ const Value t236686 = x_93587; invoke(t236686, NM(141), SITE(151102), nullptr, uint32_t(0)); });
(void)({ const Value t236687 = x_93587; ({ const Value t236688[] = {a2_93598, Value(b_93599), Value(c2_93600), Value(d_93601)}; invoke(t236687, NM(235), SITE(151103), t236688, uint32_t(4)); }); });
(void)({ const Value t236689 = f3_93602; set(x_93587, NM(49), t236689, SITE(151104)); t236689; });
(void)({ const Value t236690 = x_93587; invoke(t236690, NM(143), SITE(151105), nullptr, uint32_t(0)); });
if (truthy(lw_93603)) {
{
(void)({ const Value t236691 = G.INK8_4278; set(x_93587, NM(140), t236691, SITE(151106)); t236691; });
(void)({ const double t236692 = lw_93603; set(x_93587, NM(144), Value(t236692), SITE(151107)); t236692; });
(void)({ const Value t236693 = x_93587; invoke(t236693, NM(145), SITE(151108), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 143532
Value w16618(const Call& c) { (void)c;     Value f3_93956 = c[0]; 
return Value(less(get(f3_93956, NM(768), SITE(152012)), Value((-0.2)), 2));
}
// constructor 144174
Value w16695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238634 = self; invoke(t238634, NM(161), SITE(152859), nullptr, uint32_t(0)); });
return self;
}
// function 144668
Value w16733(const Call& c) { (void)c;      
return undefined;
}
// log 146589
Value w16911(const Call& c) { (void)c;     Value x_95090 = c[0]; Value k_95091 = c[1]; 
return (equal(k_95091, TX(3120)) ? TX(14270) : TX(14271));
}
// none 146590
Value w16912(const Call& c) { (void)c;      
return TX(14272);
}
// lines 146721
Value w16951(const Call& c) { Globals& G = *now_; (void)c;     Value x_95124 = c[0]; 
return ({ Arr* t240913 = array(10); t240913->push(listed({TX(26), TX(14412)})); t240913->push(listed({TX(2787), TX(14413), TX(14168)})); t240913->push(listed({TX(14162), TX(14414), TX(14254)})); t240913->push(listed({TX(2787), TX(14415), TX(14168)})); t240913->push(listed({TX(2786), TX(14173), TX(14416)})); t240913->push(listed({TX(26), TX(14417)})); t240913->push(listed({TX(14418), TX(14419), TX(14227)})); t240913->push(listed({TX(26), TX(14420)})); spread(t240913, (truthy(({ const Value t240916 = get(x_95124, NM(426), SITE(155376)); !truthy(t240916) ? t240916 : get(x_95124, NM(312), SITE(155377)); })) ? listed({listed({TX(26), glue({TX(14421), ({ const Value t240914[] = {get(x_95124, NM(426), SITE(155374))}; call(G.sec4_4376, undefined, t240914, uint32_t(1)); }), TX(14422), ({ const Value t240915[] = {get(x_95124, NM(312), SITE(155375))}; call(G.sec4_4376, undefined, t240915, uint32_t(1)); }), TX(14423)})})}) : Value(array()))); t240913->push(listed({TX(14162), TX(14424), TX(14425)})); Value{t240913}; });
}
// lines 146746
Value w16958(const Call& c) { Globals& G = *now_; (void)c;     Value x_95132 = c[0]; 
return listed({listed({TX(26), TX(14454)}), listed({TX(2863), TX(14455), TX(150)}), listed({TX(1383), TX(14456)}), listed({TX(2863), TX(14457), TX(150)}), listed({TX(2863), (truthy(({ const Value t240922[] = {x_95132}; call(G.signed_4379, undefined, t240922, uint32_t(1)); })) ? TX(14458) : TX(14459)), TX(14460)}), listed({TX(2863), TX(14461), TX(14462)}), listed({TX(2863), TX(14463), TX(2917)})});
}
// tease 146884
Value w17002(const Call& c) { (void)c;      
return TX(14624);
}
// act 147130
Value w17067(const Call& c) { (void)c;     Value x_95239 = c[0]; Value k_95240 = c[1]; Value D9_95241 = c[2]; 
(void)({ Value t241009 = get(get(x_95239, NM(64), SITE(155508)), NM(1934), SITE(155509)); ({ const Value t241008 = (equal(k_95240, TX(2125)) ? TX(2867) : TX(2868)); set(t241009, NM(65), t241008, SITE(155510)); t241008; }); });
if (equal(k_95240, TX(2125))) {
{
(void)({ const double t241010 = 1.0; set(get(x_95239, NM(166), SITE(155511)), NM(225), Value(t241010), SITE(155512)); t241010; });
(void)({ const Value t241011 = D9_95241; ({ const Value t241012[] = {get(x_95239, NM(64), SITE(155513))}; invoke(t241011, NM(2517), SITE(155514), t241012, uint32_t(1)); }); });
}
}
return undefined;
}
// log 147265
Value w17107(const Call& c) { (void)c;      
return TX(15069);
}
// night9 147343
Value w17131(const Call& c) { (void)c;     Value x_95303 = c[0]; 
return Value(equal(({ Value t241057; t241057 = ({ const Value t241058 = get(get(x_95303, NM(64), SITE(155659)), NM(1934), SITE(155660)); if (t241058.none()) goto L241056; get(t241058, NM(65), SITE(155661)); }); L241056: t241057; }), TX(2867)));
}
// toRace 147936
Value w17227(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95483 = c[0]; Value c2_95484 = c[1]; 
Value q2_95485 = ({ const Value t241333[] = {c2_95484}; call(G.expected_4499, undefined, t241333, uint32_t(1)); }); Value l_95486 = f4797(s2_95483, c2_95484, q2_95485, ({ const Value t241334[] = {c2_95484, q2_95485}; call(G.trapOf_4489, undefined, t241334, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_95486, SITE(155855))) ? glue({TX(15097), ({ const Value t241337 = ({ const Value t241335 = l_95486; ({ const Value t241336[] = {Value(function(w17228, "", 1, {}, 2))}; invoke(t241335, NM(41), SITE(155853), t241336, uint32_t(1)); }); }); ({ const Value t241338[] = {TX(2756)}; invoke(t241337, NM(42), SITE(155854), t241338, uint32_t(1)); }); }), TX(2700)}) : TX(15098));
}
// hornAt 148029
Value w17241(const Call& c) { Globals& G = *now_; (void)c;     Value n3_95516 = c[0]; 
return ({ const Value t241385 = ({ const Value t241383 = G.HORNS2_4512; ({ const Value t241384[] = {Value(function(w17242, "", 1, {n3_95516}, 2))}; invoke(t241383, NM(332), SITE(155880), t241384, uint32_t(1)); }); }); truthy(t241385) ? t241385 : null; });
}
// function 148029
Value w17242(const Call& c) { (void)c;   const Value n3_95516 = c.fn->held_()[0];  Value h4_95517 = c[0]; 
return Value(equal(get(h4_95517, NM(97), SITE(155881)), n3_95516));
}
// spare3 148046
Value w17251(const Call& c) { (void)c;     Value car3_95527 = c[0]; 
return Value((less(({ const Value t241421 = get(car3_95527, NM(1923), SITE(155904)); truthy(t241421) ? t241421 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t241420 = get(car3_95527, NM(1923), SITE(155903)); truthy(t241420) ? t241420 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// free2 148569
Value w17368(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95647 = c[0]; 
(void)({ const Value t241645[] = {Value(((!truthy(get(s2_95647, NM(1985), SITE(156087))) && !truthy(get(s2_95647, NM(1944), SITE(156088)))) && !truthy(get(s2_95647, NM(459), SITE(156089))))), TX(15166)}; call(G.need2_4567, undefined, t241645, uint32_t(2)); });
return undefined;
}
// function 148608
Value w17380(const Call& c) { (void)c;     Value x_95668 = c[0]; 
return get(x_95668, NM(166), SITE(156131));
}
// homeSum 150011
Value w17504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96004 = c[0]; 
Value z_96005 = ({ const Value t242966[] = {s2_96004}; call(global(NM(1925), SITE(157106)), undefined, t242966, uint32_t(1)); });
(void)({ const Value t242967 = Value(array()); set(z_96005, NM(1997), t242967, SITE(157107)); t242967; });
(void)({ const Value t242968 = G.A2_4571; ({ const Value t242969[] = {z_96005}; invoke(t242968, NM(426), SITE(157108), t242969, uint32_t(1)); }); });
return ({ Obj* t242970 = object(2); copyInto(t242970, ({ const Value t242971[] = {Value(({ Value t242972 = get(z_96005, NM(866), SITE(157109)); (num(t242972) - num(get(s2_96004, NM(866), SITE(157110)))); }))}; call(G.net3_4578, undefined, t242971, uint32_t(1)); })); t242970->put(NM(456), ({ const Value t242973[] = {get(z_96005, NM(1997), SITE(157111))}; call(G.movesText_4471, undefined, t242973, uint32_t(1)); })); Value{t242970}; });
}
// place5 150371
Value w17512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96023 = c[0]; 
for (Walk t243010(listed({TX(3445), TX(3222), TX(15121)})); t243010.next();) { Value c2_96024 = t243010.now();
{
Value l_96025 = f4807(s2_96023, c2_96024); Value k_96026 = ({ const Value t243011 = l_96025; ({ const Value t243012[] = {Value(function(w17513, "", 1, {}, 2))}; invoke(t243011, NM(480), SITE(157143), t243012, uint32_t(1)); }); });
if (less(k_96026, Value(0.0), 3)) {
return glue({({ const Value t243013[] = {add(k_96026, Value(1.0))}; call(G.nth_4606, undefined, t243013, uint32_t(1)); }), TX(3349), get(element(G.CLASSES_4438, c2_96024), NM(18), SITE(157144))});
}
}
}
return TX(26);
}
// function 150463
Value w17542(const Call& c) { (void)c;     Value m3_96079 = c[0]; 
return ({ const Value t243204 = get(m3_96079, NM(2045), SITE(157403)); !t243204.none() ? t243204 : Value(0.0); });
}
// function 150567
Value w17605(const Call& c) { (void)c;     Value x_96213 = c[0]; 
return get(get(x_96213, NM(529), SITE(158148)), NM(505), SITE(158149));
}
// function 150609
Value w17643(const Call& c) { Globals& G = *now_; (void)c;     Value f3_96278 = c[0]; 
return get(element(G.FAULTS_4428, f3_96278), NM(18), SITE(158413));
}
// dayOf4 151205
Value w17746(const Call& c) { Globals& G = *now_; (void)c;     Value h4_96509 = c[0]; 
return ({ const Value t244855[] = {Value(((std::sin(({ double t244856 = ((num(h4_96509) - 6.6) / 24.0); (t244856 * G.TAU27_1328); })) + 0.2) / 0.55))}; call(G.clamp7_1329, undefined, t244855, uint32_t(1)); });
}
// function 151613
Value w17774(const Call& c) { (void)c;     Value c2_96560 = c[0]; 
return ({ const Value t244967 = c2_96560; ({ const Value t244968[] = {TX(3636), Value(function(w17775, "", 1, {c2_96560}, 2))}; invoke(t244967, NM(2156), SITE(159387), t244968, uint32_t(2)); }); });
}
// cover 151770
Value w17803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96635 = c[0]; Value V3_96636 = c[1]; const Value t245192 = c[2]; needObject(t245192); Value t245193 = get(t245192, NM(97), SITE(159650)); if (t245193.undef()) t245193 = Value(1.0); Value n3_96637 = t245193; Value paper2_96638 = get(t245192, NM(679), SITE(159651)); 
Value A3_96639 = ({ Value t245194 = G.ART_1168; element(t245194, get(self, NM(92), SITE(159652))); }); Value G15_96640 = get(self, NM(201), SITE(159653)); Value P14_96641 = ({ const Value t245195[] = {get(self, NM(92), SITE(159654))}; call(G.panes2_1170, undefined, t245195, uint32_t(1)); }); Value k_96642 = get(V3_96636, NM(117), SITE(159655)); Value tape2_96643 = (truthy(paper2_96638) ? TX(15873) : TX(15874)); Value p_96644 = ({ const Value t245196[] = {x_96635, k_96642}; construct(G.Pen2_1336, t245196, uint32_t(2)); });
(void)({ const Value t245197 = x_96635; invoke(t245197, NM(54), SITE(159656), nullptr, uint32_t(0)); });
(void)({ const Value t245198 = x_96635; ({ const Value t245199[] = {({ const Value t245200 = V3_96636; ({ const Value t245201[] = {get(get(self, NM(1128), SITE(159657)), NM(304), SITE(159658))}; invoke(t245200, NM(90), SITE(159659), t245201, uint32_t(1)); }); }), get(V3_96636, NM(33), SITE(159660))}; invoke(t245198, NM(165), SITE(159661), t245199, uint32_t(2)); }); });

(void)({ const Value t245202 = x_96635; ({ const Value t245203[] = {Value(1.0), Value((-1.0))}; invoke(t245202, NM(137), SITE(159662), t245203, uint32_t(2)); }); });
(void)({ const Value t245204 = x_96635; ({ const Value t245205[] = {k_96642, k_96642}; invoke(t245204, NM(137), SITE(159663), t245205, uint32_t(2)); }); });
if (truthy(P14_96641)) {
{
Value B12_96656 = get(P14_96641, NM(212), SITE(159664)); Value big3_96657 = ({ const Value t245206 = B12_96656; ({ const Value t245207[] = {Value(function(w17805, "", 3, {B12_96656}, 2)), Value(0.0)}; invoke(t245206, NM(478), SITE(159665), t245207, uint32_t(2)); }); });
(void)({ const Value t245208 = x_96635; invoke(t245208, NM(54), SITE(159666), nullptr, uint32_t(0)); });
(void)({ const Value t245209 = x_96635; ({ const Value t245210[] = {Value(0.01), Value(0.01)}; invoke(t245209, NM(137), SITE(159667), t245210, uint32_t(2)); }); });
(void)({ const Value t245211 = x_96635; ({ const Value t245212[] = {get(P14_96641, NM(210), SITE(159668))}; invoke(t245211, NM(262), SITE(159669), t245212, uint32_t(1)); }); });
(void)({ const Value t245213 = x_96635; ({ const Value t245214[] = {Value(100.0), Value(100.0)}; invoke(t245213, NM(137), SITE(159670), t245214, uint32_t(2)); }); });
(void)({ const Value t245215 = B12_96656; ({ const Value t245216[] = {Value(function(w17806, "", 2, {n3_96637, B12_96656, big3_96657, paper2_96638, p_96644}, 2))}; invoke(t245215, NM(12), SITE(159671), t245216, uint32_t(1)); }); });
(void)({ const Value t245217 = x_96635; invoke(t245217, NM(61), SITE(159672), nullptr, uint32_t(0)); });
if (less(n3_96637, Value(0.3), 1)) {
{
(void)({ const Value t245218 = x_96635; invoke(t245218, NM(54), SITE(159673), nullptr, uint32_t(0)); });
(void)({ const Value t245219 = x_96635; const Value t245221 = get(t245219, NM(163), SITE(159674)); const double t245222 = (num(t245221) * Jmin(1.0, ((num(n3_96637) * 1.4) - 0.4))); set(t245219, NM(163), Value(t245222), SITE(159675)); t245222; });
(void)({ const Value t245223 = x_96635; ({ const Value t245224[] = {Value(0.01), Value(0.01)}; invoke(t245223, NM(137), SITE(159676), t245224, uint32_t(2)); }); });
(void)({ const Value t245225 = tape2_96643; set(x_96635, NM(140), t245225, SITE(159677)); t245225; });
(void)({ const double t245226 = Jmax(3.0, (120.0 / num(k_96642))); set(x_96635, NM(144), Value(t245226), SITE(159678)); t245226; });
(void)({ const Value t245227 = x_96635; ({ const Value t245228[] = {get(P14_96641, NM(210), SITE(159679))}; invoke(t245227, NM(145), SITE(159680), t245228, uint32_t(1)); }); });
(void)({ const Value t245229 = x_96635; invoke(t245229, NM(61), SITE(159681), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t245230 = !truthy(P14_96641); t245230 ? Value(t245230) : get(G15_96640, NM(1115), SITE(159682)); }))) {
{
double w_96668 = Jmin(0.3, (num(get(G15_96640, NM(11), SITE(159683))) * 0.16)); double a2_96669 = (num(get(G15_96640, NM(1865), SITE(159684))) - w_96668); double b_96670 = Jmax(0.24, num(get(G15_96640, NM(508), SITE(159685)))); double h4_96671 = Jmax(0.24, (num(get(G15_96640, NM(407), SITE(159686))) * 0.34));
if (less(n3_96637, Value(0.4), 1)) {
{
(void)({ const Value t245231 = p_96644; ({ const Value t245232[] = {listed({listed({Value(a2_96669), Value(b_96670)}), listed({Value((a2_96669 + (2.0 * w_96668))), Value((b_96670 + 0.02))}), listed({Value(((a2_96669 + (2.0 * w_96668)) - 0.03)), Value((b_96670 + h4_96671))}), listed({Value((a2_96669 + 0.02)), Value(((b_96670 + h4_96671) + 0.02))})}), (truthy(paper2_96638) ? TX(15875) : TX(15876)), TX(15877), Value(0.008)}; invoke(t245231, NM(584), SITE(159687), t245232, uint32_t(4)); }); });
(void)({ const Value t245233 = x_96635; invoke(t245233, NM(54), SITE(159688), nullptr, uint32_t(0)); });
(void)({ const Value t245234 = x_96635; invoke(t245234, NM(141), SITE(159689), nullptr, uint32_t(0)); });
(void)({ const Value t245235 = x_96635; ({ const Value t245236[] = {Value(a2_96669), Value(b_96670), Value((2.0 * w_96668)), Value(h4_96671)}; invoke(t245235, NM(235), SITE(159690), t245236, uint32_t(4)); }); });
(void)({ const Value t245237 = x_96635; invoke(t245237, NM(262), SITE(159691), nullptr, uint32_t(0)); });
if (truthy(paper2_96638)) {
{
(void)f17804(Value(a2_96669), Value(b_96670), Value((a2_96669 + (2.0 * w_96668))), Value((b_96670 + h4_96671)), null, Value(0.0), paper2_96638, p_96644);
(void)({ const Value t245238 = p_96644; ({ const Value t245239[] = {Value((a2_96669 + 0.02)), Value((b_96670 + (h4_96671 * 0.42))), Value(((2.0 * w_96668) - 0.04)), Value((h4_96671 * 0.44)), TX(15875), Value(0.0)}; invoke(t245238, NM(108), SITE(159692), t245239, uint32_t(6)); }); });
(void)({ const Value t245240 = p_96644; ({ const Value t245241[] = {TX(15878), Value((a2_96669 + w_96668)), Value((b_96670 + (h4_96671 * 0.66))), Value((w_96668 * 0.3)), TX(6813)}; invoke(t245240, NM(104), SITE(159693), t245241, uint32_t(5)); }); });
(void)({ const Value t245242 = p_96644; ({ const Value t245243[] = {TX(15879), Value((a2_96669 + w_96668)), Value((b_96670 + (h4_96671 * 0.46))), Value((w_96668 * 0.27)), TX(6813)}; invoke(t245242, NM(104), SITE(159694), t245243, uint32_t(5)); }); });
}
}
(void)({ const Value t245244 = x_96635; invoke(t245244, NM(61), SITE(159695), nullptr, uint32_t(0)); });
for (Walk t245245(listed({listed({Value(a2_96669), Value((b_96670 + h4_96671))}), listed({Value(((a2_96669 + (2.0 * w_96668)) - 0.03)), Value(((b_96670 + h4_96671) - 0.02))})})); t245245.next();) { Value q2_96672 = t245245.now();
(void)({ const Value t245246 = p_96644; ({ const Value t245247[] = {element(q2_96672, 0.0), element(q2_96672, 1.0), Value(function(w17808, "", 1, {tape2_96643}, 2)), Value(0.7)}; invoke(t245246, NM(410), SITE(159696), t245247, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t245248 = get(A3_96639, NM(557), SITE(159697)); ({ const Value t245249[] = {Value(function(w17809, "", 2, {n3_96637, p_96644, paper2_96638}, 2))}; invoke(t245248, NM(12), SITE(159698), t245249, uint32_t(1)); }); });
(void)({ const Value t245250 = x_96635; invoke(t245250, NM(61), SITE(159699), nullptr, uint32_t(0)); });
return undefined;
}
// function 152055
Value w17825(const Call& c) { (void)c;   const Value c2_96735 = c.fn->held_()[0];  Value p_96736 = c[0]; 
(void)({ const Value t245436 = p_96736; ({ const Value t245437[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_96735, NM(104), SITE(159843))), 2.4) < 1.8) ? TX(6852) : TX(6853)), Value(0.0)}; invoke(t245436, NM(94), SITE(159844), t245437, uint32_t(5)); }); });
double u_96737 = Jmod(num(get(c2_96735, NM(104), SITE(159845))), 21.0);
if ((u_96737 < 5.0)) {
{
(void)({ const Value t245438 = p_96736; ({ const Value t245439[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(15896), Value(0.0)}; invoke(t245438, NM(108), SITE(159846), t245439, uint32_t(6)); }); });
}
}
if ((u_96737 < 9.0)) {
{ double n3_96738 = 0.0;
for (; (n3_96738 < 3.0); (n3_96738 = (n3_96738 + 1.0))) {
{
Value f3_96739 = ({ Value t245441 = get(c2_96735, NM(104), SITE(159847)); f47(t245441, 0.4, n3_96738, Value(3.0), undefined); });
(void)({ const Value t245442 = p_96736; ({ const Value t245443[] = {Value((0.14 + (0.02 * std::sin(({ double t245444 = (num(get(c2_96735, NM(104), SITE(159848))) * 2.0); (t245444 + n3_96738); }))))), Value((0.16 + (num(f3_96739) * 0.32))), Value((0.03 + (num(f3_96739) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_96739))))}; invoke(t245442, NM(288), SITE(159849), t245443, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// swing2 152174
Value w17849(const Call& c) { (void)c;     Value t_96784 = c[0]; Value from3_96785 = c[1]; 
return Value((-std::cos(((num(t_96784) - num(from3_96785)) * 9.0))));
}
// function 152191
Value w17856(const Call& c) { (void)c;   const Value k_96803 = c.fn->held_()[0]; const Value dB_96804 = c.fn->held_()[1]; const Value at14_96805 = c.fn->held_()[2];  Value t_96806 = c[0]; 
return listed({t_96806, k_96803, dB_96804, at14_96805});
}
// extras 152254
Value w17881(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6510;
}
// function 153043
Value w17972(const Call& c) { (void)c;     Value c2_97035 = c[0]; 
Value q2_97036 = get(get(get(c2_97035, NM(614), SITE(160383)), NM(6), SITE(160384)), NM(3803), SITE(160385));
if (less(({ const Value t246192 = get(get(c2_97035, NM(64), SITE(160386)), NM(3036), SITE(160387)); !t246192.none() ? t246192 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t246193 = get(c2_97035, NM(584), SITE(160388)); ({ const Value t246194[] = {({ const Value t246195 = c2_97035; ({ const Value t246196[] = {Value((num(get(q2_97036, NM(0), SITE(160389))) - 0.01))}; invoke(t246195, NM(90), SITE(160390), t246196, uint32_t(1)); }); }), Value(({ Value t246197 = get(get(c2_97035, NM(2150), SITE(160391)), NM(67), SITE(160392)); (num(t246197) - (0.735 * num(get(get(c2_97035, NM(2150), SITE(160393)), NM(117), SITE(160394))))); })), Value(function(w17973, "", 1, {c2_97035}, 2))}; invoke(t246193, NM(6), SITE(160395), t246194, uint32_t(3)); }); });
return undefined;
}
// function 153075
Value w17983(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97059 = c.fn->held_()[0];  Value p_97060 = c[0]; 
Value d_97061 = ({ const Value t246237 = get(get(c2_97059, NM(64), SITE(160437)), NM(2170), SITE(160438)); truthy(t246237) ? t246237 : construct(global(NM(491), SITE(160439)), nullptr, uint32_t(0)); }); Value lit6_97062 = ({ const Value t246242 = ({ const Value t246241 = ({ const Value t246239 = get(get(c2_97059, NM(64), SITE(160440)), NM(3804), SITE(160441)); truthy(t246239) ? t246239 : Value(less(({ const Value t246238 = d_97061; invoke(t246238, NM(1249), SITE(160442), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t246241) ? t246241 : Value(less(({ const Value t246240 = d_97061; invoke(t246240, NM(1249), SITE(160443), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t246242) ? t246242 : Value((Jmod(num(get(c2_97059, NM(104), SITE(160444))), 40.0) < 26.0)); });
if (truthy(lit6_97062)) {
(void)({ const Value t246243 = p_97060; ({ const Value t246244[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t246243, NM(288), SITE(160445), t246244, uint32_t(6)); }); });
}
(void)({ const Value t246245 = p_97060; ({ const Value t246246[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2430), Value(0.0)}; invoke(t246245, NM(108), SITE(160446), t246246, uint32_t(6)); }); });
if (truthy(lit6_97062)) {
(void)({ const Value t246247 = p_97060; ({ const Value t246248[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_97059, NM(104), SITE(160447))) * 14.0))))), TX(16009), Value(0.0)}; invoke(t246247, NM(599), SITE(160448), t246248, uint32_t(6)); }); });
}
(void)({ const Value t246249 = p_97060; ({ const Value t246250[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4724}; invoke(t246249, NM(94), SITE(160449), t246250, uint32_t(4)); }); });
(void)({ const Value t246251 = p_97060; ({ const Value t246252[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4119), Value(0.0)}; invoke(t246251, NM(94), SITE(160450), t246252, uint32_t(5)); }); });
double h4_97063 = ({ double t246255 = Jmod(num(({ const Value t246253 = d_97061; invoke(t246253, NM(1249), SITE(160451), nullptr, uint32_t(0)); })), 12.0); (t246255 + (num(({ const Value t246254 = d_97061; invoke(t246254, NM(1250), SITE(160452), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_97064 = (num(({ const Value t246256 = d_97061; invoke(t246256, NM(1250), SITE(160453), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t246257 = p_97060; ({ const Value t246258[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_97063 / 12.0) * num(G.TAU71_4707))) * 0.018))), Value((0.2 + (std::cos(((h4_97063 / 12.0) * num(G.TAU71_4707))) * 0.018)))})}), G.INK11_4711, Value(0.006)}; invoke(t246257, NM(168), SITE(160454), t246258, uint32_t(3)); }); });
(void)({ const Value t246259 = p_97060; ({ const Value t246260[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_97064 * num(G.TAU71_4707))) * 0.029))), Value((0.2 + (std::cos((m3_97064 * num(G.TAU71_4707))) * 0.029)))})}), G.INK11_4711, Value(0.004)}; invoke(t246259, NM(168), SITE(160455), t246260, uint32_t(3)); }); });
if (truthy(get(get(c2_97059, NM(64), SITE(160456)), NM(3805), SITE(160457)))) {
return undefined;
}
if (truthy(lit6_97062)) {
(void)({ const Value t246261 = p_97060; ({ const Value t246262[] = {Value(0.04), Value(0.0), Value(function(w17984, "", 1, {c2_97059}, 2))}; invoke(t246261, NM(410), SITE(160458), t246262, uint32_t(3)); }); });
} else {
{
(void)({ const Value t246263 = p_97060; ({ const Value t246264[] = {TX(16010), TX(6842), Value(0.0)}; invoke(t246263, NM(768), SITE(160459), t246264, uint32_t(3)); }); });
(void)({ const Value t246265 = p_97060; ({ const Value t246266[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16011), Value(0.0)}; invoke(t246265, NM(108), SITE(160460), t246266, uint32_t(6)); }); });
}
}
return undefined;
}
// function 153103
Value w17987(const Call& c) { (void)c;   const double u_97069 = num(c.fn->held_()[0]);  Value p_97071 = c[0]; 
double L3_97072 = (0.25 + (0.75 * u_97069));
(void)({ const Value t246277 = p_97071; ({ const Value t246278[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_97072))})}), TX(16012), Value(0.003)}; invoke(t246277, NM(168), SITE(160483), t246278, uint32_t(3)); }); });
(void)({ const Value t246279 = p_97071; ({ const Value t246280[] = {Value(0.0), Value((-L3_97072)), Value(0.012), TX(16013), Value(0.0)}; invoke(t246279, NM(94), SITE(160484), t246280, uint32_t(5)); }); });
for (Walk t246281(listed({Value((-1.0)), Value(1.0)})); t246281.next();) { Value d_97073 = t246281.now();
{ double n3_97074 = 0.0;
for (; (n3_97074 < 3.0); (n3_97074 = (n3_97074 + 1.0))) {
(void)({ const Value t246283 = p_97071; ({ const Value t246284[] = {listed({listed({Value(0.0), Value((-L3_97072))}), listed({Value((num(d_97073) * 0.02)), Value((((-L3_97072) + 0.012) - (n3_97074 * 0.01)))}), listed({Value((num(d_97073) * 0.028)), Value((((-L3_97072) - 0.008) - (n3_97074 * 0.01)))})}), TX(16013), Value(0.003)}; invoke(t246283, NM(168), SITE(160485), t246284, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 153381
Value w18038(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97219 = c[0]; 
const Value t246599 = c2_97219; needObject(t246599); Value P14_97220 = get(t246599, NM(614), SITE(160716)); Value x_97221 = add(get(get(get(P14_97220, NM(6), SITE(160717)), NM(2153), SITE(160718)), NM(0), SITE(160719)), Value(0.1)); Value w_97222 = ({ const Value t246600[] = {TX(2786), get(P14_97220, NM(426), SITE(160720)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t246600, uint32_t(3)); });
(void)({ const Value t246603 = ({ const Value t246601 = w_97222; ({ const Value t246602[] = {x_97221, Value(1.0)}; invoke(t246601, NM(900), SITE(160721), t246602, uint32_t(2)); }); }); ({ const Value t246604[] = {Value(1.0)}; invoke(t246603, NM(625), SITE(160722), t246604, uint32_t(1)); }); });
Value t0_97223 = get(w_97222, NM(104), SITE(160723));
(void)({ const Value t246609 = ({ const Value t246607 = ({ const Value t246605 = w_97222; ({ const Value t246606[] = {TX(3938), Value(1.5), made(SHAPE(863), {made(SHAPE(912), {listed({Value(0.2), Value(0.24)})})})}; invoke(t246605, NM(904), SITE(160724), t246606, uint32_t(3)); }); }); ({ const Value t246608[] = {add(x_97221, Value(0.5)), Value(0.8)}; invoke(t246607, NM(900), SITE(160725), t246608, uint32_t(2)); }); }); ({ const Value t246610[] = {Value(1.0)}; invoke(t246609, NM(625), SITE(160726), t246610, uint32_t(1)); }); });
Value t2_97224 = get(w_97222, NM(104), SITE(160727));
(void)({ const Value t246615 = ({ const Value t246613 = ({ const Value t246611 = w_97222; ({ const Value t246612[] = {TX(3938), Value(1.5), made(SHAPE(863), {made(SHAPE(912), {listed({Value(0.2), Value(0.1)})})})}; invoke(t246611, NM(904), SITE(160728), t246612, uint32_t(3)); }); }); ({ const Value t246614[] = {add(x_97221, Value(0.95)), Value(0.8)}; invoke(t246613, NM(900), SITE(160729), t246614, uint32_t(2)); }); }); ({ const Value t246616[] = {Value(1.0)}; invoke(t246615, NM(625), SITE(160730), t246616, uint32_t(1)); }); });
Value t3_97225 = get(w_97222, NM(104), SITE(160731));
(void)({ const Value t246617 = w_97222; ({ const Value t246618[] = {TX(3938), Value(1.4), made(SHAPE(863), {made(SHAPE(912), {listed({Value(0.2), Value(0.3)})})})}; invoke(t246617, NM(904), SITE(160732), t246618, uint32_t(3)); }); });
Value t1_97226 = get(w_97222, NM(104), SITE(160733));
(void)({ const Value t246623 = ({ const Value t246621 = ({ const Value t246619 = w_97222; ({ const Value t246620[] = {TX(807), Value(1.6)}; invoke(t246619, NM(904), SITE(160734), t246620, uint32_t(2)); }); }); ({ const Value t246622[] = {get(P14_97220, NM(426), SITE(160735)), Value(1.0)}; invoke(t246621, NM(900), SITE(160736), t246622, uint32_t(2)); }); }); invoke(t246623, NM(65), SITE(160737), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97222, NM(104), SITE(160738)), listed({listed({Value((num(t1_97226) - 3.2)), TX(2786), TX(16037)})}), ({ const Value t246624 = listed({add(t0_97223, Value(0.02)), add(t0_97223, Value(1.5)), t2_97224, add(t2_97224, Value(1.5)), t3_97225, t1_97226}); ({ const Value t246625[] = {Value(function(w18039, "", 2, {}, 2))}; invoke(t246624, NM(41), SITE(160739), t246625, uint32_t(1)); }); }), Value(function(w18040, "at", 1, {w_97222, t0_97223, t1_97226}, 2))});
}
// key 153478
Value w18084(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_4829;
}
// function 154987
Value w18285(const Call& c) { (void)c;      
return Value(1.0);
}
// play 155523
Value w18366(const Call& c) { Globals& G = *now_; (void)c;   const Value d_97958 = c.fn->held_()[0];  Value c2_97959 = c[0]; 
const Value t248771 = c2_97959; needObject(t248771); Value P14_97960 = get(t248771, NM(614), SITE(162201)); Value G15_97961 = get(t248771, NM(404), SITE(162202)); Value v_97962 = ({ const Value t248772[] = {d_97958}; call(G.kin2_4854, undefined, t248772, uint32_t(1)); }); Value who4_97963 = (truthy(v_97962) ? TX(2694) : TX(2675)); double a2_97964 = ({ Value t248773 = add(get(P14_97960, NM(108), SITE(162203)), Value(0.35)); Jmin(num(t248773), (num(get(P14_97960, NM(272), SITE(162204))) - 2.0)); }); Value y_97965 = ({ const Value t248774[] = {TX(2781), Value((a2_97964 + 0.9))}; construct(G.Way2_4691, t248774, uint32_t(2)); }); Value z_97966 = ({ const Value t248775[] = {who4_97963, add(get(P14_97960, NM(272), SITE(162205)), Value(0.5))}; construct(G.Way2_4691, t248775, uint32_t(2)); });
(void)({ const Value t248776 = y_97965; ({ const Value t248777[] = {Value((-1.0))}; invoke(t248776, NM(625), SITE(162206), t248777, uint32_t(1)); }); });
Value L3_97967 = (truthy(v_97962) ? listed({TX(4221), TX(4224), TX(4229)}) : listed({TX(4226)}));
(void)({ const Value t248788 = ({ const Value t248786 = ({ const Value t248784 = ({ const Value t248782 = ({ const Value t248780 = ({ const Value t248778 = z_97966; ({ const Value t248779[] = {Value((a2_97964 + 1.5)), Value(1.6)}; invoke(t248778, NM(900), SITE(162207), t248779, uint32_t(2)); }); }); ({ const Value t248781[] = {Value((-1.0))}; invoke(t248780, NM(625), SITE(162208), t248781, uint32_t(1)); }); }); ({ const Value t248783[] = {TX(48), Value((truthy(v_97962) ? 3.4 : 4.2))}; invoke(t248782, NM(904), SITE(162209), t248783, uint32_t(2)); }); }); ({ const Value t248785[] = {(truthy(v_97962) ? TX(783) : TX(460)), Value(3.0)}; invoke(t248784, NM(904), SITE(162210), t248785, uint32_t(2)); }); }); ({ const Value t248787[] = {TX(807), Value(3.4)}; invoke(t248786, NM(904), SITE(162211), t248787, uint32_t(2)); }); }); invoke(t248788, NM(65), SITE(162212), nullptr, uint32_t(0)); });
Value out9_97968 = ({ const Value t248789[] = {TX(2781), Value((a2_97964 + 0.45))}; construct(G.Way2_4691, t248789, uint32_t(2)); });
(void)({ const Value t248798 = ({ const Value t248796 = ({ const Value t248794 = ({ const Value t248792 = ({ const Value t248790 = out9_97968; ({ const Value t248791[] = {Value(1.0)}; invoke(t248790, NM(625), SITE(162213), t248791, uint32_t(1)); }); }); ({ const Value t248793[] = {TX(753), Value(4.4)}; invoke(t248792, NM(904), SITE(162214), t248793, uint32_t(2)); }); }); ({ const Value t248795[] = {TX(979), Value(3.0)}; invoke(t248794, NM(904), SITE(162215), t248795, uint32_t(2)); }); }); ({ const Value t248797[] = {TX(932), Value(5.0)}; invoke(t248796, NM(904), SITE(162216), t248797, uint32_t(2)); }); }); invoke(t248798, NM(65), SITE(162217), nullptr, uint32_t(0)); });
double len_97969 = (truthy(v_97962) ? 11.6 : 7.2);
return made(SHAPE(900), {Value(len_97969), Value(function(w18367, "view", 1, {Value(a2_97964)}, 2)), ({ const Value t248799 = L3_97967; ({ const Value t248800[] = {Value(function(w18368, "", 2, {who4_97963}, 2))}; invoke(t248799, NM(41), SITE(162218), t248800, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4255), Value(0.0), Value(0.5), Value(len_97969)})}), Value(function(w18369, "at", 1, {out9_97968, z_97966}, 2))});
}
// play 155539
Value w18376(const Call& c) { (void)c;   const Value d_97981 = c.fn->held_()[0];  Value c2_97983 = c[0]; 
return f5402(c2_97983, d_97981);
}
// gearbox 156694
Value w18444(const Call& c) { (void)c;     Value c2_98170 = c[0]; 
return f5599(c2_98170, TX(2626));
}
// at 157125
Value w18488(const Call& c) { (void)c;   const Value w_98266 = c.fn->held_()[0]; const Value c2_98265 = c.fn->held_()[1];  Value t_98267 = c[0]; 
Value m3_98268 = ({ const Value t249319 = w_98266; ({ const Value t249320[] = {t_98267}; invoke(t249319, NM(6), SITE(162573), t249320, uint32_t(1)); }); });
if (less(t_98267, Value(7.0), 0)) {
(void)({ Value t249322 = get(m3_98268, NM(614), SITE(162574)); ({ const double t249321 = (0.55 + (0.2 * std::sin((num(t_98267) * 1.6)))); set(t249322, NM(578), Value(t249321), SITE(162575)); t249321; }); });
}
return made(SHAPE(2539), {m3_98268, made(SHAPE(2540), {Value(less(t_98267, Value(6.6), 1))}), (less(t_98267, Value(6.6), 0) ? listed({add(get(get(c2_98265, NM(614), SITE(162576)), NM(426), SITE(162577)), Value(0.2)), Value(1.75)}) : null)});
}
// function 157151
Value w18496(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98289 = c[0]; 
const Value t249351 = c2_98289; needObject(t249351); Value P14_98290 = get(t249351, NM(614), SITE(162611)); double x_98291 = (num(get(get(get(P14_98290, NM(6), SITE(162612)), NM(359), SITE(162613)), NM(0), SITE(162614))) - 0.3); Value w_98292 = ({ const Value t249352[] = {TX(2785), get(P14_98290, NM(426), SITE(162615)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t249352, uint32_t(3)); }); Value h4_98293 = ({ const Value t249353[] = {TX(2785), get(P14_98290, NM(426), SITE(162616))}; construct(G.Way2_4691, t249353, uint32_t(2)); });
(void)({ const Value t249366 = ({ const Value t249364 = ({ const Value t249362 = ({ const Value t249360 = ({ const Value t249358 = ({ const Value t249356 = ({ const Value t249354 = w_98292; ({ const Value t249355[] = {Value(x_98291)}; invoke(t249354, NM(900), SITE(162617), t249355, uint32_t(1)); }); }); ({ const Value t249357[] = {Value(1.0)}; invoke(t249356, NM(625), SITE(162618), t249357, uint32_t(1)); }); }); ({ const Value t249359[] = {TX(753), Value(1.4)}; invoke(t249358, NM(904), SITE(162619), t249359, uint32_t(2)); }); }); ({ const Value t249361[] = {TX(781), Value(1.6), made(SHAPE(863), {made(SHAPE(1321), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t249360, NM(904), SITE(162620), t249361, uint32_t(3)); }); }); ({ const Value t249363[] = {TX(753), Value(2.0)}; invoke(t249362, NM(904), SITE(162621), t249363, uint32_t(2)); }); }); ({ const Value t249365[] = {get(P14_98290, NM(426), SITE(162622))}; invoke(t249364, NM(900), SITE(162623), t249365, uint32_t(1)); }); }); invoke(t249366, NM(65), SITE(162624), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98292, NM(104), SITE(162625)), listed({listed({Value((((x_98291 - num(get(P14_98290, NM(426), SITE(162626)))) / 1.15) + 3.4)), TX(2785), TX(16341)})}), Value(array()), Value(function(w18497, "at", 1, {w_98292, Value(x_98291), P14_98290}, 2))});
}
// wetOf 157412
Value w18585(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_98508 = c[0]; Value w_98509 = c[1]; 
double r_98510 = Jmod(std::fabs((std::sin(((num(stamp3_98508) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_98511 = ({ const Value t249897[] = {w_98509}; call(G.season4_4943, undefined, t249897, uint32_t(1)); });
return Value((equal(z_98511, TX(3918)) ? ((r_98510 < 0.3) ? 2.0 : ((r_98510 < 0.45) ? 1.0 : ((r_98510 < 0.55) ? 3.0 : 0.0))) : (equal(z_98511, TX(3920)) ? ((r_98510 < 0.14) ? 1.0 : 0.0) : ((r_98510 < 0.34) ? 1.0 : ((r_98510 < 0.44) ? 3.0 : 0.0)))));
}
// function 158221
Value w18672(const Call& c) { (void)c;     Value l_98768 = c[0]; 
return element(l_98768, 2.0);
}
// function 158402
Value w18705(const Call& c) { (void)c;   const double m3_98831 = num(c.fn->held_()[0]);  Value q2_98836 = c[0]; 
return Value(less(element(q2_98836, 2.0), Value(m3_98831), 0));
}
// person 158676
Value w18748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99003 = c[0]; Value m3_99004 = c[1]; Value s2_99005 = c[2]; 
Value V3_99006 = get(self, NM(2150), SITE(164869)); double y_99007 = ({ double t251762 = ({ Value t251760 = get(V3_99006, NM(33), SITE(164870)); (num(t251760) - ({ Value t251759 = ({ const Value t251758 = get(m3_99004, NM(33), SITE(164871)); truthy(t251758) ? t251758 : Value(0.0); }); (num(t251759) * num(get(V3_99006, NM(117), SITE(164872)))); })); }); (t251762 - (truthy(get(m3_99004, NM(88), SITE(164875))) ? ({ double t251761 = (equal(get(self, NM(398), SITE(164873)), TX(2787)) ? 0.13 : 0.2); (t251761 * num(get(V3_99006, NM(117), SITE(164874)))); }) : 0.0)); }); Value a2_99008 = ({ const Value t251763 = V3_99006; ({ const Value t251764[] = {get(m3_99004, NM(0), SITE(164876))}; invoke(t251763, NM(90), SITE(164877), t251764, uint32_t(1)); }); }); Value L3_99009 = ({ const Value t251767 = ({ Value t251766 = G.LOOKS4_4937; element(t251766, ({ const Value t251765 = get(m3_99004, NM(70), SITE(164878)); truthy(t251765) ? t251765 : get(m3_99004, NM(891), SITE(164879)); })); }); truthy(t251767) ? t251767 : get(G.LOOKS4_4937, NM(892), SITE(164880)); });
(void)({ double t251768 = (0.3 * num(get(V3_99006, NM(117), SITE(164881)))); double t251769 = Jmax(2.0, (0.055 * num(get(V3_99006, NM(117), SITE(164882))))); f1710(x_99003, a2_99008, Value(y_99007), Value(t251768), Value(t251769), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_99010 = ({ Obj* t251770 = object(4); copyInto(t251770, L3_99009); copyInto(t251770, m3_99004); t251770->put(NM(117), ({ const Value t251771 = get(L3_99009, NM(117), SITE(164883)); truthy(t251771) ? t251771 : Value(1.0); })); t251770->put(NM(105), get(self, NM(104), SITE(164884))); Value{t251770}; });
if (truthy(({ const bool t251774 = ({ Value t251772 = get(o_99010, NM(93), SITE(164885)); !equal(t251772, ({ 0.0; undefined; })); }); !t251774 ? Value(t251774) : ({ const Value t251773 = get(o_99010, NM(10), SITE(164886)); truthy(t251773) ? t251773 : get(o_99010, NM(614), SITE(164887)); }); }))) {
(void)({ const double t251775 = 1.0; set(o_99010, NM(619), Value(t251775), SITE(164888)); t251775; });
}
(void)eraseName(o_99010, NM(0));
(void)eraseName(o_99010, NM(33));
(void)f486(x_99003, a2_99008, Value(y_99007), get(V3_99006, NM(117), SITE(164889)), o_99010);
if (truthy(({ const Value t251781 = ({ const Value t251779 = ({ Value t251777; t251777 = ({ const Value t251778 = get(self, NM(2061), SITE(164890)); if (t251778.none()) goto L251776; get(t251778, NM(1903), SITE(164891)); }); L251776: t251777; }); !truthy(t251779) ? t251779 : Value(equal(get(m3_99004, NM(10), SITE(164892)), TX(242))); }); !truthy(t251781) ? t251781 : Value((({ Value t251780 = get(V3_99006, NM(117), SITE(164893)); (num(t251780) * num(get(G.Pen2_1336, NM(88), SITE(164894)))); }) > 30.0)); }))) {
{
Value d_99011 = ({ const Value t251782 = get(m3_99004, NM(96), SITE(164895)); truthy(t251782) ? t251782 : Value(1.0); });
(void)({ const Value t251784 = ({ const Value t251783[] = {x_99003, get(V3_99006, NM(117), SITE(164896))}; construct(G.Pen2_1336, t251783, uint32_t(2)); }); ({ const Value t251785[] = {add(a2_99008, Value(({ double t251786 = (num(d_99011) * 0.33); (t251786 * num(get(V3_99006, NM(117), SITE(164897)))); }))), Value((y_99007 - ({ double t251788 = (({ Value t251787 = get(m3_99004, NM(93), SITE(164898)); equal(t251787, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t251788 * num(get(V3_99006, NM(117), SITE(164899)))); }))), Value(function(w18749, "", 1, {self}, 2))}; invoke(t251784, NM(6), SITE(164900), t251785, uint32_t(3)); }); });
}
}
return undefined;
}
// shows 158807
Value w18781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99085 = c[0]; 
return ({ const Value t251986 = ({ const bool t251985 = equal(({ Value t251980; t251980 = ({ const Value t251981 = v_99085; if (t251981.none()) goto L251979; get(t251981, NM(1904), SITE(165075)); }); L251979: t251980; }), TX(185)); t251985 ? Value(t251985) : ({ Value t251983; t251983 = ({ const Value t251984 = v_99085; if (t251984.none()) goto L251982; get(t251984, NM(398), SITE(165076)); }); L251982: t251983; }); }); !truthy(t251986) ? t251986 : Value(!looseEqual(get(v_99085, NM(92), SITE(165077)), null)); });
}
// function 160053
Value w18975(const Call& c) { (void)c;   const Value t_99662 = c.fn->held_()[0]; const Value ex_99666 = c.fn->held_()[1]; const Value p_99659 = c.fn->held_()[2];  const Value t253407 = listOf(c[0]); Value b_99692 = element(t253407, 0.0); Value d_99693 = element(t253407, 1.0); Value i_99694 = c[1]; 
{ double n3_99695 = 0.0;
for (; (n3_99695 < 7.0); (n3_99695 = (n3_99695 + 1.0))) {
(void)({ Value t253411 = ({ Value t253409 = add(b_99692, Value(0.12)); add(t253409, Value(((n3_99695 * num(d_99693)) / 7.0))); }); double t253412 = ({ double t253410 = n3_99695; (t253410 + (num(i_99694) * 9.0)); }); f18973(t253411, t253412, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_99662, ex_99666, p_99659); });
} }
return undefined;
}
// on 160139
Value w18991(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99754 = c[0]; Value n3_99755 = c[1]; 
return Value(({ Value t253551 = ({ const Value t253549[] = {get(c2_99754, NM(104), SITE(166177)), element(G.LOTS3_5082, n3_99755), add(element(G.LOTS3_5082, n3_99755), Value(0.16))}; call(G.st_5048, undefined, t253549, uint32_t(3)); }); (num(t253551) * (0.8 + (0.2 * num(({ const Value t253550[] = {get(c2_99754, NM(104), SITE(166178)), add(element(G.LOTS3_5082, n3_99755), Value(0.1)), add(element(G.LOTS3_5082, n3_99755), Value(1.3))}; call(G.st_5048, undefined, t253550, uint32_t(3)); }))))); }));
}
// frame 160597
Value w19053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99939 = c[0]; 
if (truthy(({ const Value t254205 = ({ const bool t254200 = !truthy(get(get(self, NM(212), SITE(166656)), NM(1802), SITE(166657))); t254200 ? Value(t254200) : get(global(NM(31), SITE(166658)), NM(933), SITE(166659)); }); truthy(t254205) ? t254205 : ({ Value t254202; t254202 = ({ const Value t254203 = get(self, NM(3402), SITE(166660)); const Value t254204 = get(t254203, NM(2737), SITE(166661)); if (t254204.none()) goto L254201; call(t254204, t254203, nullptr, uint32_t(0)); }); L254201: t254202; }); }))) {
return undefined;
}
Value w_99940 = get(get(self, NM(110), SITE(166662)), NM(3390), SITE(166663)); Value h4_99941 = get(get(self, NM(110), SITE(166664)), NM(3432), SITE(166665));
if (((!truthy(w_99940) || !truthy(h4_99941)) || !truthy(get(self, NM(768), SITE(166666))))) {
return undefined;
}
if (((!equal(w_99940, get(self, NM(30), SITE(166667))) || !equal(h4_99941, get(self, NM(167), SITE(166668)))) || ({ Value t254206 = get(self, NM(2399), SITE(166669)); !equal(t254206, global(NM(1094), SITE(166670))); }))) {
{
(void)({ const Value t254207 = self; ({ const Value t254208[] = {w_99940, h4_99941}; invoke(t254207, NM(3711), SITE(166671), t254208, uint32_t(2)); }); });
(void)({ const bool t254209 = true; set(self, NM(1255), Value(t254209), SITE(166672)); t254209; });
}
}
if (({ Value t254214 = get(self, NM(421), SITE(166673)); !equal(t254214, Value(!!truthy(({ Value t254211; t254211 = get(({ const Value t254212 = get(self, NM(3402), SITE(166674)); const Value t254213 = get(t254212, NM(3878), SITE(166675)); if (t254213.none()) goto L254210; call(t254213, t254212, nullptr, uint32_t(0)); }), NM(421), SITE(166676)); L254210: t254211; })))); })) {
(void)({ const Value t254215 = self; invoke(t254215, NM(1903), SITE(166677), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(502), SITE(166678)))) {
{
if (truthy(({ const Value t254218 = get(self, NM(81), SITE(166679)); !truthy(t254218) ? t254218 : Value(({ Value t254217 = get(self, NM(104), SITE(166680)); less(t254217, ({ Value t254216 = G.END_5110; element(t254216, get(self, NM(81), SITE(166681))); }), 0); })); }))) {
(void)({ const Value t254219 = self; invoke(t254219, NM(1618), SITE(166682), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1865), SITE(166683)))) {
(void)({ const Value t254220 = self; invoke(t254220, NM(1840), SITE(166684), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1255), SITE(166685)))) {
return undefined;
}
(void)({ const bool t254221 = false; set(self, NM(1255), Value(t254221), SITE(166686)); t254221; });
(void)({ const Value t254222 = self; invoke(t254222, NM(3196), SITE(166687), nullptr, uint32_t(0)); });
(void)({ const Value t254223 = self; invoke(t254223, NM(279), SITE(166688), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t254225 = self; Value t254224 = get(t254225, NM(83), SITE(166689)); if (!truthy(t254224)) { t254224 = ({ Value t254227; t254227 = ({ const Value t254228 = get(self, NM(3402), SITE(166691)); const Value t254229 = get(t254228, NM(3879), SITE(166692)); if (t254229.none()) goto L254226; ({ const Value t254230[] = {TX(6681), Value((-45.0))}; call(t254229, t254228, t254230, uint32_t(2)); }); }); L254226: t254227; }); set(t254225, NM(83), t254224, SITE(166690)); } t254224; });
(void)({ Value t254232; t254232 = ({ const Value t254233 = get(get(self, NM(3402), SITE(166693)), NM(884), SITE(166694)); if (t254233.none()) goto L254231; ({ const Value t254234[] = {TX(2748), G.HEARD_5115}; invoke(t254233, NM(350), SITE(166695), t254234, uint32_t(2)); }); }); L254231: t254232; });
(void)({ Value t254236; t254236 = ({ const Value t254237 = get(get(self, NM(3402), SITE(166696)), NM(884), SITE(166697)); if (t254237.none()) goto L254235; ({ const Value t254238[] = {Value(array())}; invoke(t254237, NM(2364), SITE(166698), t254238, uint32_t(1)); }); }); L254235: t254236; });
Value wait_99942 = ({ const Value t254240 = add(({ const Value t254239 = get(self, NM(837), SITE(166699)); truthy(t254239) ? t254239 : Value(0.0); }), dt_99939); set(self, NM(837), t254240, SITE(166700)); t254240; });
if (less(wait_99942, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t254241 = 0.0; set(self, NM(837), Value(t254241), SITE(166701)); t254241; });
(void)({ const Value t254242 = self; ({ const Value t254243[] = {Value(Jmin(num(wait_99942), 0.1))}; invoke(t254242, NM(376), SITE(166702), t254243, uint32_t(1)); }); });
(void)({ const Value t254244 = self; invoke(t254244, NM(279), SITE(166703), nullptr, uint32_t(0)); });
return undefined;
}
// turning 160679
Value w19059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_99968 = get(self, NM(104), SITE(166774));
return ({ const bool t254328 = (equal(get(self, NM(81), SITE(166775)), TX(2916)) && !truthy(get(self, NM(311), SITE(166776)))); !t254328 ? Value(t254328) : ({ const Value t254327 = ({ const Value t254325 = G.TRY2_5071; ({ const Value t254326[] = {Value(function(w19060, "", 1, {t_99968}, 2))}; invoke(t254325, NM(8), SITE(166777), t254326, uint32_t(1)); }); }); truthy(t254327) ? t254327 : Value(less(t_99968, Value(G.START3_5072), 3)); }); });
}
// function 161182
Value w19105(const Call& c) { Globals& G = *now_; (void)c;     Value p_100297 = c[0]; 
(void)({ const Value t255142 = p_100297; ({ const Value t255143[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5099, G.INK18_5100, Value(0.0052)}; invoke(t255142, NM(158), SITE(167550), t255143, uint32_t(7)); }); });
(void)({ const Value t255144 = p_100297; ({ const Value t255145[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5099, TX(2594), Value(0.003)}; invoke(t255144, NM(158), SITE(167551), t255145, uint32_t(7)); }); });
(void)({ const Value t255146 = p_100297; ({ const Value t255147[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(6723), Value(0.005)}; invoke(t255146, NM(168), SITE(167552), t255147, uint32_t(3)); }); });
return undefined;
}
// live 162474
Value w19290(const Call& c) { Globals& G = *now_; (void)c;     Value p_101058 = c[0]; Value t_101059 = c[1]; 
Value x_101060 = ({ const Value t256957[] = {Value(4.6), Value(6.7), ({ const Value t256958[] = {t_101059, Value(0.9), Value(4.4)}; call(G.st3_5129, undefined, t256958, uint32_t(3)); })}; call(G.mix38_5174, undefined, t256957, uint32_t(3)); });
(void)({ const Value t256959[] = {p_101058, made(SHAPE(1022), {Value(0.0), Value(2.0)}), x_101060, Value(1.0), made(SHAPE(2634), {Value((num(x_101060) * 3.0)), Value(1.0)})}; call(G.auto_5186, undefined, t256959, uint32_t(5)); });
(void)({ const Value t256960[] = {p_101058, Value(9.15), TX(2590), ({ Obj* t256961 = object(4); t256961->put(NM(104), t_101059); t256961->put(NM(96), Value((-1.0))); t256961->put(NM(95), (less(t_101059, Value(4.5), 0) ? TX(950) : TX(781))); copyInto(t256961, (less(t_101059, Value(4.5), 0) ? made(SHAPE(863), {made(SHAPE(79), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t256962[] = {Value((num(t_101059) * 5.0))}; call(G.sin9_5177, undefined, t256962, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t256963[] = {Value(((num(t_101059) * 5.0) + 0.4))}; call(G.sin9_5177, undefined, t256963, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t256961}; })}; call(G.man2_5182, undefined, t256960, uint32_t(4)); });
(void)({ const Value t256964[] = {p_101058, t_101059, TX(4275), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2635), {TX(617), TX(618)})}; call(G.walk3_5183, undefined, t256964, uint32_t(5)); });
(void)({ const Value t256965 = p_101058; ({ const Value t256966[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16200), G.INK21_5172}; invoke(t256965, NM(599), SITE(168635), t256966, uint32_t(6)); }); });
return undefined;
}
// over 163087
Value w19398(const Call& c) { (void)c;     Value p_101311 = c[0]; 
(void)({ const Value t257649 = p_101311; ({ const Value t257650[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t257649, NM(288), SITE(168912), t257650, uint32_t(5)); }); });
(void)({ const Value t257651 = p_101311; ({ const Value t257652[] = {Value(0.68), Value(1.04), Value(0.05), TX(17083), Value(0.0)}; invoke(t257651, NM(94), SITE(168913), t257652, uint32_t(5)); }); });
return undefined;
}
// function 163111
Value w19404(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101325 = c[0]; 
(void)({ const Value t257703 = p3_101325; ({ const Value t257704[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4336), G.INK21_5172, Value(0.02)}; invoke(t257703, NM(108), SITE(168926), t257704, uint32_t(7)); }); });
(void)({ const Value t257705 = p3_101325; ({ const Value t257706[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17094), G.INK21_5172}; invoke(t257705, NM(108), SITE(168927), t257706, uint32_t(6)); }); });
return undefined;
}
// shows 163462
Value w19460(const Call& c) { Globals& G = *now_; (void)c;     Value k_101473 = c[0]; 
return Value((equal(k_101473, TX(2662)) || !!truthy(element(G.SHOW2_5206, k_101473))));
}
// over 164193
Value w19549(const Call& c) { (void)c;     Value p_101820 = c[0]; 
(void)({ const Value t258907 = p_101820; ({ const Value t258908[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4336), Value(0.02)}; invoke(t258907, NM(168), SITE(169544), t258908, uint32_t(3)); }); });
(void)({ const Value t258909 = p_101820; ({ const Value t258910[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(16930)}; invoke(t258909, NM(584), SITE(169545), t258910, uint32_t(2)); }); });
(void)({ const Value t258911 = p_101820; ({ const Value t258912[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t258911, NM(288), SITE(169546), t258912, uint32_t(5)); }); });
return undefined;
}
// sitdown 165112
Value w19716(const Call& c) { (void)c;     Value q2_102246 = c[0]; 
return made(SHAPE(1015), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17317), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w19717, "back", 3, {}, 2)), Value(function(w19718, "live", 3, {}, 2)), Value(function(w19720, "over", 1, {}, 2))});
}
// paper 165143
Value w19724(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102264 = c[0]; 
return ({ const Value t260192[] = {Value(0.5), Value(0.0), Value(function(w19725, "", 3, {}, 2)), made(SHAPE(2729), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_102264, NM(901), SITE(170098)), TX(1220)) ? listed({listed({Value(0.3), TX(684), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(684), Value((-10.0)), Value(0.5)})})), Value(function(w19727, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260192, uint32_t(4)); });
}
// busy 165830
Value w19871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(768), SITE(170612))) && !truthy(get(self, NM(1698), SITE(170613)))) && !truthy(get(self, NM(502), SITE(170614)))) && less(get(self, NM(1810), SITE(170615)), Value(45.0), 0)));
}
// function 166739
Value w20038(const Call& c) { (void)c;   Box* main_103045 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_103054 = c[0]; 
return Value(!equal(c2_103054, main_103045->v));
}
// function 166754
Value w20049(const Call& c) { (void)c;     Value c2_103074 = c[0]; 
return Value(equal(({ Value t262826; t262826 = ({ const Value t262827 = get(c2_103074, NM(904), SITE(172277)); if (t262827.none()) goto L262825; element(t262827, 0.0); }); L262825: t262826; }), TX(3221)));
}
// function 166850
Value w20102(const Call& c) { (void)c;     Value c2_103192 = c[0]; 
return get(c2_103192, NM(1912), SITE(172624));
}
// aUp 167875
Value w20204(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5421 == 1.0)) {
(void)({ const Value t263807 = G.host3_5313; ({ const Value t263808[] = {TX(2631), made(SHAPE(1029), {Value(6.0), Value(0.0)})}; invoke(t263807, NM(2269), SITE(173223), t263808, uint32_t(2)); }); });
}
if ((G.holdA_5421 == 5.0)) {
(void)call(G.handUp_5399, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5421 = 0.0);
return undefined;
}
// function 167964
Value w20235(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263896[] = {Value(1.0)}; call(G.next2_5435, undefined, t263896, uint32_t(1)); });
}
// function 168050
Value w20247(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5449, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5439, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 168576
Value w20374(const Call& c) { (void)c;   const Value v_103497 = c.fn->held_()[0];  Value x_103514 = c[0]; 
return Value(!equal(x_103514, v_103497));
}
// car 168720
Value w20389(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5332, NM(92), SITE(174183));
}
// named 168784
Value w20401(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t264864 = ({ const Value t264862[] = {TX(4590)}; call(G.__5305, undefined, t264862, uint32_t(1)); }); ({ const Value t264863 = ({ const Value t264860[] = {({ Value t264861 = G.cars5_5310; element(t264861, get(G.S36_5332, NM(92), SITE(174201))); })}; call(G.called_4156, undefined, t264860, uint32_t(1)); }); set(t264864, NM(2267), t264863, SITE(174202)); t264863; }); });
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f75, "leafwork.js:17 stem2"},
{(const void*)w164, "germanyview.js:107 function"},
{(const void*)f256, "germanyland.js:139 fronts2"}, {(const void*)w256, "germanyland.js:139 fronts2"},
{(const void*)w272, "road.js:65 trend"},
{(const void*)f283, "road.js:114 bend3"}, {(const void*)w283, "road.js:114 bend3"},
{(const void*)w287, "road.js:123 function"},
{(const void*)f327, "road.js:23 order3"},
{(const void*)f359, "road.js:49 drawn"},
{(const void*)w416, "road.js:251 function"},
{(const void*)f419, "roadfine.js:18 wheel"},
{(const void*)w589, "figure.js:202 bar"},
{(const void*)w594, "figure.js:203 gongs"},
{(const void*)f658, "fauna.js:291 tail3"},
{(const void*)w684, "wildkin.js:99 function"},
{(const void*)f764, "roadstop.js:32 boxes"},
{(const void*)w828, "restplace.js:49 function"},
{(const void*)w991, "stationlocal.js:131 function"},
{(const void*)g1051, "stationwild.js:12 takeAway"}, {(const void*)w1051, "stationwild.js:12 takeAway"},
{(const void*)w1098, "stationwild.js:31 function"},
{(const void*)g1132, "stationwild.js:49 function"}, {(const void*)w1132, "stationwild.js:49 function"},
{(const void*)w1167, "stationwild.js:59 function"},
{(const void*)w1190, "stationwild.js:64 function"},
{(const void*)w1204, "stationrest.js:45 function"},
{(const void*)g1216, "stationrest.js:51 function"}, {(const void*)w1216, "stationrest.js:51 function"},
{(const void*)w1299, "stationmoonrest.js:32 function"},
{(const void*)g1340, "stationplays.js:42 rider2"}, {(const void*)w1340, "stationplays.js:42 rider2"},
{(const void*)f1345, "stationmoon.js:11 A3"},
{(const void*)f1643, "carart.js:1458 lens4"},
{(const void*)w1687, "clouds.js:220 function"},
{(const void*)f1710, "weatherview.js:14 soft3"}, {(const void*)w1710, "weatherview.js:14 soft3"},
{(const void*)f1801, "roadpaint.js:30 trace3"},
{(const void*)f1882, "roadpaint.js:113 laneSign"},
{(const void*)f1959, "roadview.js:346 ribs3"},
{(const void*)w1969, "roadview.js:361 function"},
{(const void*)w1983, "roadview.js:390 function"},
{(const void*)w2031, "roadview.js:476 function"},
{(const void*)f2039, "roadview.js:485 put6"}, {(const void*)w2039, "roadview.js:485 put6"},
{(const void*)w2059, "roadview.js:525 function"},
{(const void*)f2073, "roadview.js:581 stones"},
{(const void*)w2242, "roadview.js:544 function"},
{(const void*)f2274, "roadview.js:767 X"},
{(const void*)f2281, "roadview.js:778 near13"},
{(const void*)f2329, "nevadaview.js:76 r"},
{(const void*)f2403, "nevadaland.js:64 pinewood"},
{(const void*)f2414, "nevadaland.js:86 Yb"},
{(const void*)w2438, "nevadaland.js:136 function"},
{(const void*)f2480, "nevadalittles.js:192 ride3"},
{(const void*)w2542, "africalittles.js:104 function"},
{(const void*)f2583, "africaview.js:143 y"},
{(const void*)w2604, "stalls.js:51 function"},
{(const void*)f2691, "asiaview.js:374 dress"}, {(const void*)w2691, "asiaview.js:374 dress"},
{(const void*)f2777, "africaplaces.js:72 mat5"}, {(const void*)w2777, "africaplaces.js:72 mat5"},
{(const void*)w2815, "floridaview.js:81 function"},
{(const void*)w2879, "floridaplaces.js:73 function"},
{(const void*)f2940, "moonlock.js:79 lockWord"}, {(const void*)w2940, "moonlock.js:79 lockWord"},
{(const void*)w2957, "moontown.js:148 function"},
{(const void*)w3025, "mooncity.js:110 function"},
{(const void*)f3081, "mooncity.js:175 water4"},
{(const void*)f3091, "mooncity.js:180 t"},
{(const void*)w3112, "mooncity.js:199 function"},
{(const void*)f3127, "mooncity.js:223 overDome"},
{(const void*)w3349, "japantokyo.js:58 function"},
{(const void*)w3452, "japantokyo.js:229 function"},
{(const void*)w3463, "japantowns.js:17 function"},
{(const void*)f3545, "japanroad.js:21 nearwall"},
{(const void*)w3551, "japanroad.js:25 function"},
{(const void*)f3554, "japanlittles.js:41 strollers"},
{(const void*)w3572, "mould.js:15 function"},
{(const void*)f3707, "fans.js:35 P14"},
{(const void*)w3760, "sites.js:351 function"},
{(const void*)f3767, "mend.js:13 on13"},
{(const void*)w3811, "form3.js:19 function"},
{(const void*)w3828, "form3.js:63 function"},
{(const void*)f4089, "meet.js:127 Q"},
{(const void*)f4145, "wetland.js:9 wetland"},
{(const void*)w4184, "skin.js:17 weld"},
{(const void*)w4212, "skin.js:37 function"},
{(const void*)w4245, "solid.js:23 rear"},
{(const void*)f4256, "solid.js:38 top2"},
{(const void*)w4405, "traffic.js:52 function"},
{(const void*)w4468, "fleet.js:11 function"},
{(const void*)f4484, "moonview.js:30 h4"},
{(const void*)f4522, "scene.js:111 rolled"},
{(const void*)w4549, "crash.js:143 function"},
{(const void*)f4608, "stage.js:18 print"},
{(const void*)w4638, "builder.js:88 function"},
{(const void*)w4646, "builder.js:105 function"},
{(const void*)w4971, "career.js:854 function"},
{(const void*)w5143, "shopunder.js:39 function"},
{(const void*)w5195, "shopollie.js:89 function"},
{(const void*)w5312, "shophome.js:64 function"},
{(const void*)f5428, "shopshed.js:206 silence"},
{(const void*)w5557, "shopacts.js:18 function"},
{(const void*)w5580, "shopacts.js:47 function"},
{(const void*)w5590, "shopacts.js:56 function"},
{(const void*)f5687, "shopdeal.js:63 round12"},
{(const void*)w5736, "shopbig.js:31 at"},
{(const void*)w5950, "beat.js:12 tick"},
{(const void*)w5963, "noise.js:2 clamp"},
{(const void*)w5973, "roadshape.js:18 zOf"},
{(const void*)w5980, "roadshape.js:45 wantOf"},
{(const void*)w6049, "draw.js:53 chip"},
{(const void*)f6150, "dials2.js:10 topOf2"},
{(const void*)w6228, "dials2.js:214 function"},
{(const void*)w6303, "dials2.js:393 function"},
{(const void*)w6438, "dials.js:264 live"},
{(const void*)w6454, "dials.js:297 at"},
{(const void*)w6599, "sightnames.js:48 function"},
{(const void*)w6698, "germanyview.js:57 rowers"},
{(const void*)w6761, "germanchurches.js:57 kindAt"},
{(const void*)w7031, "germanyland.js:16 lakes"},
{(const void*)w7162, "germanylittles.js:67 function"},
{(const void*)w7173, "germanylittles.js:89 tourgroup"},
{(const void*)w7192, "germanylittles.js:113 wolves"},
{(const void*)w7205, "europe.js:23 function"},
{(const void*)w7295, "roadhorn.js:69 function"},
{(const void*)w7505, "traffic.js:70 ask"},
{(const void*)w7637, "figure.js:120 ride"},
{(const void*)w7719, "roadside.js:13 paved"},
{(const void*)w7854, "roadstop.js:115 function"},
{(const void*)w7857, "roadstop.js:121 come"},
{(const void*)f7879, "roadstop.js:158 past"},
{(const void*)w8097, "stationlife.js:73 p"},
{(const void*)w8100, "stationlife.js:76 q2"},
{(const void*)w8127, "stationlife.js:105 start"},
{(const void*)w8131, "stationlife.js:109 loop"},
{(const void*)w8178, "stationlife.js:174 function"},
{(const void*)w8192, "stationlife.js:184 function"},
{(const void*)w8233, "stationlife.js:239 pen2"},
{(const void*)w8339, "roadherd.js:17 function"},
{(const void*)w8376, "carforms.js:381 ease4"},
{(const void*)w8465, "carart.js:1331 function"},
{(const void*)w8526, "shopthings.js:1 mouse"},
{(const void*)w8697, "cloudpaint.js:173 st"},
{(const void*)w8803, "wild.js:66 bin"},
{(const void*)w8870, "weatherview.js:42 rainAt"},
{(const void*)w8875, "weatherview.js:56 dress"},
{(const void*)w8879, "weatherview.js:61 glass"},
{(const void*)f8892, "weatherview.js:83 some2"}, {(const void*)w8892, "weatherview.js:83 some2"},
{(const void*)w9051, "shopwrecks.js:67 function"},
{(const void*)w9228, "roadview.js:124 set2"},
{(const void*)w9365, "alpsvillage.js:83 open2"},
{(const void*)w9579, "nevadaview.js:151 people2"},
{(const void*)w9582, "nevadaview.js:162 diner"},
{(const void*)w9610, "nevadaview.js:229 hogans"},
{(const void*)w9615, "nevadaview.js:235 truckstop"},
{(const void*)w9658, "nevadaview.js:284 verse"},
{(const void*)w9691, "nevadaland.js:6 function"},
{(const void*)w9702, "nevadaland.js:20 reservoir"},
{(const void*)w9746, "nevadaland.js:139 function"},
{(const void*)w9890, "nevadasights.js:94 pylonline"},
{(const void*)w9897, "nevadasights.js:102 huntlodge"},
{(const void*)w10017, "nevadalittles.js:82 newlyweds"},
{(const void*)w10054, "nevadalittles.js:126 bearbin"},
{(const void*)w10078, "nevadalittles.js:151 blast"},
{(const void*)w10093, "nevadalittles.js:169 cattleherd"},
{(const void*)w10096, "nevadalittles.js:173 balestack"},
{(const void*)w10099, "nevadalittles.js:176 beehives"},
{(const void*)w10145, "nevadacity.js:72 function"},
{(const void*)w10159, "nevadacity.js:101 function"},
{(const void*)w10171, "nevadacity.js:145 behind3"},
{(const void*)w10213, "africaplants.js:20 palm2"},
{(const void*)w10333, "africalittles.js:64 fruitstall"},
{(const void*)w10356, "africalittles.js:82 boardgame"},
{(const void*)w10382, "africaview.js:12 flatWater"},
{(const void*)w10432, "africaview.js:57 function"},
{(const void*)w10557, "africamarket.js:46 function"},
{(const void*)f10579, "asiaview.js:11 Y"}, {(const void*)w10579, "asiaview.js:11 Y"},
{(const void*)w10668, "asiaview.js:281 shrinerock"},
{(const void*)w10742, "asiaview.js:425 S6"},
{(const void*)w10745, "asiaplaces.js:8 PT"},
{(const void*)f10793, "asiaplaces.js:184 gable"},
{(const void*)w10967, "africaplaces.js:219 longhorns"},
{(const void*)w11025, "africa.js:111 dry"},
{(const void*)w11072, "asiabazaar.js:26 function"},
{(const void*)w11084, "asiabazaar.js:40 isTown"},
{(const void*)w11085, "asiabazaar.js:40 kind2"},
{(const void*)w11156, "asia.js:101 species"},
{(const void*)f11227, "floridaview.js:158 rocket2"},
{(const void*)w11331, "floridaview.js:276 function"},
{(const void*)w11390, "floridaplaces.js:89 person2"},
{(const void*)w11433, "floridaplaces.js:188 barnrow"},
{(const void*)w11546, "floridacity.js:8 inTown"},
{(const void*)w11591, "florida.js:35 species"},
{(const void*)w11644, "moonlock.js:13 lock"},
{(const void*)w11662, "moonplace.js:12 function"},
{(const void*)w11694, "moonstamp.js:19 glow"},
{(const void*)f11720, "moonstamp.js:66 W8"},
{(const void*)w12158, "japankit.js:71 chigi"},
{(const void*)w12317, "japanplaces.js:49 teafactory"},
{(const void*)w12335, "japanplaces.js:69 waterwheel"},
{(const void*)w12377, "japanlittles.js:18 function"},
{(const void*)w12403, "japanlittles.js:57 honestystall"},
{(const void*)w12612, "stamps.js:30 noon"},
{(const void*)w12614, "stamps.js:32 again"},
{(const void*)w12833, "sites.js:189 up"},
{(const void*)w12885, "alive.js:16 paint"},
{(const void*)w12886, "stop.js:7 bay3"},
{(const void*)w12888, "stop.js:11 tools"},
{(const void*)w12927, "close.js:23 function"},
{(const void*)w12971, "moon.js:49 function"},
{(const void*)f12982, "moon.js:64 glowed"},
{(const void*)w12986, "moon.js:65 function"},
{(const void*)w13071, "moon.js:126 ground"},
{(const void*)w13109, "moon.js:145 function"},
{(const void*)w13232, "form3.js:87 pieces2"},
{(const void*)w13255, "meet.js:1 MID"},
{(const void*)w13313, "cast.js:30 over"},
{(const void*)w13349, "wetland.js:8 levelOf"},
{(const void*)w13484, "scene.js:133 function"},
{(const void*)w13820, "traffic.js:273 face"},
{(const void*)w13824, "traffic.js:278 face"},
{(const void*)w13827, "traffic.js:280 nose"},
{(const void*)w13852, "traffic.js:313 nose"},
{(const void*)w13907, "traffic.js:425 back"},
{(const void*)w14055, "traffic.js:663 back"},
{(const void*)w14058, "traffic.js:663 function"},
{(const void*)w14082, "eight.js:13 m"},
{(const void*)w14120, "eight.js:375 draw"},
{(const void*)w14129, "eight.js:466 front"},
{(const void*)w14218, "young.js:362 bonnet"},
{(const void*)w14228, "young.js:457 front"},
{(const void*)w14348, "icons.js:15 mir"},
{(const void*)w14390, "icons.js:432 dash"},
{(const void*)w14412, "icons.js:686 front"},
{(const void*)w14422, "cars3.js:36 scales"},
{(const void*)w14486, "cars2.js:163 function"},
{(const void*)w14527, "groupc.js:58 dash"},
{(const void*)w14692, "maker.js:25 car3"},
{(const void*)w14885, "view.js:5 sc0"},
{(const void*)w14930, "view.js:68 function"},
{(const void*)w14968, "view.js:133 shade"},
{(const void*)w15038, "clocks.js:216 function"},
{(const void*)w15091, "room.js:22 top"},
{(const void*)w15148, "street.js:4 speaker2"},
{(const void*)w15192, "icons.js:42 door"},
{(const void*)w15198, "cars3.js:8 door"},
{(const void*)w15414, "scene.js:475 doused"},
{(const void*)w15431, "scene.js:560 piece"},
{(const void*)w15507, "crash.js:111 steam"},
{(const void*)w15659, "garage.js:47 function"},
{(const void*)w15768, "crowd.js:249 drop"},
{(const void*)w15805, "surroundlife.js:6 up3"},
{(const void*)w15842, "surroundlife.js:42 function"},
{(const void*)w15856, "surroundlife.js:57 function"},
{(const void*)w15868, "surroundlife.js:70 function"},
{(const void*)w15943, "surroundlife.js:149 function"},
{(const void*)w15968, "surroundlife.js:175 function"},
{(const void*)w16069, "surround.js:70 function"},
{(const void*)w16324, "station.js:153 function"},
{(const void*)w16344, "station.js:191 ring"},
{(const void*)w16407, "announcer.js:39 function"},
{(const void*)g16415, "announcer.js:53 open11"}, {(const void*)w16415, "announcer.js:53 open11"},
{(const void*)w16462, "announcer.js:91 function"},
{(const void*)f16548, "stage.js:159 box10"},
{(const void*)w16618, "venue.js:112 function"},
{(const void*)w16695, "roadaid.js:10 constructor"},
{(const void*)w16733, "tour.js:54 function"},
{(const void*)w16911, "story.js:94 log"},
{(const void*)w16912, "story.js:95 none"},
{(const void*)w16951, "story.js:168 lines"},
{(const void*)w16958, "story.js:184 lines"},
{(const void*)w17002, "story.js:263 tease"},
{(const void*)w17067, "story.js:369 act"},
{(const void*)w17107, "story.js:441 log"},
{(const void*)w17131, "story.js:504 night9"},
{(const void*)w17227, "career.js:240 toRace"},
{(const void*)w17241, "career.js:285 hornAt"},
{(const void*)w17242, "career.js:285 function"},
{(const void*)w17251, "career.js:299 spare3"},
{(const void*)w17368, "career.js:516 free2"},
{(const void*)w17380, "career.js:524 function"},
{(const void*)w17504, "career.js:782 homeSum"},
{(const void*)w17512, "career.js:862 place5"},
{(const void*)w17542, "career.js:906 function"},
{(const void*)w17605, "career.js:955 function"},
{(const void*)w17643, "career.js:977 function"},
{(const void*)w17746, "shopyard.js:5 dayOf4"},
{(const void*)w17774, "shoprudy.js:70 function"},
{(const void*)w17803, "shopcar.js:26 cover"},
{(const void*)w17825, "shopmarta.js:35 function"},
{(const void*)w17849, "shopway.js:11 swing2"},
{(const void*)w17856, "shopway.js:18 function"},
{(const void*)w17881, "shopollie.js:1 extras"},
{(const void*)w17972, "shopollie.js:107 function"},
{(const void*)w17983, "shopollie.js:110 function"},
{(const void*)w17987, "shopollie.js:112 function"},
{(const void*)w18038, "shopollie.js:183 function"},
{(const void*)w18084, "shophome.js:1 key"},
{(const void*)w18285, "shophome.js:146 function"},
{(const void*)w18366, "shopshed.js:107 play"},
{(const void*)w18376, "shopshed.js:113 play"},
{(const void*)w18444, "shopacts.js:170 gearbox"},
{(const void*)w18488, "shoplife.js:27 at"},
{(const void*)w18496, "shoplife.js:29 function"},
{(const void*)w18585, "shoplife.js:68 wetOf"},
{(const void*)w18672, "shop.js:30 function"},
{(const void*)w18705, "shop.js:59 function"},
{(const void*)w18748, "shop.js:106 person"},
{(const void*)w18781, "shopview.js:21 shows"},
{(const void*)w18975, "firstplaces.js:93 function"},
{(const void*)w18991, "firstplaces.js:118 on"},
{(const void*)w19053, "firstevening.js:60 frame"},
{(const void*)w19059, "firstevening.js:75 turning"},
{(const void*)w19105, "firstevening.js:167 function"},
{(const void*)w19290, "weekcard.js:75 live"},
{(const void*)w19398, "weekcard.js:146 over"},
{(const void*)w19404, "weekcard.js:150 function"},
{(const void*)w19460, "weekcard.js:190 shows"},
{(const void*)w19549, "storyart.js:74 over"},
{(const void*)w19716, "storyart.js:164 sitdown"},
{(const void*)w19724, "storyart.js:167 paper"},
{(const void*)w19871, "storyart.js:224 busy"},
{(const void*)w20038, "careerview.js:189 function"},
{(const void*)w20049, "careerview.js:195 function"},
{(const void*)w20102, "careerview.js:249 function"},
{(const void*)w20204, "main.js:244 aUp"},
{(const void*)w20235, "main.js:253 function"},
{(const void*)w20247, "main.js:270 function"},
{(const void*)w20374, "main.js:385 function"},
{(const void*)w20389, "main.js:412 car"},
{(const void*)w20401, "main.js:421 named"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
