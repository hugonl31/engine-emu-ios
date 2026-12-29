#include "game.hpp"
// scatter 7911
Value f58(Value here3_6862, Value space2_6863) { if (missing(space2_6863)) space2_6863 = Value(0.0); 
double damp_6865 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t535 = get(here3_6862, NM(169), SITE(448)); !t535.none() ? t535 : Value(50000.0); })))))); double veil4_6866 = Jmax(0.0, Jmin(1.0, num(({ const Value t536 = get(here3_6862, NM(170), SITE(449)); truthy(t536) ? t536 : Value(0.0); })))); double cloud_6867 = f59(({ const Value t537 = get(here3_6862, NM(171), SITE(450)); truthy(t537) ? t537 : Value(0.0); }), 0.15, 0.75); double wet6_6868 = f59(({ const Value t538 = get(here3_6862, NM(83), SITE(451)); truthy(t538) ? t538 : Value(0.0); }), 0.0, 0.25); double a2_6869 = (1.0 - num(space2_6863));
return made(SHAPE(13), {Value((truthy(space2_6863) ? 0.01 : (0.038 + (a2_6869 * (((((0.05 * damp_6865) + (0.035 * veil4_6866)) + (0.06 * cloud_6867)) + (0.03 * wet6_6868)) + (0.04 * Jmin(1.0, num(({ const Value t539 = get(here3_6862, NM(175), SITE(452)); truthy(t539) ? t539 : Value(0.0); }))))))))), Value((truthy(space2_6863) ? 0.02 : 0.14)), Value((1.0 - (a2_6869 * Jmin(0.55, (((0.22 * damp_6865) + (0.16 * veil4_6866)) + (0.2 * cloud_6867))))))});
}
// function 8229
Value w88(const Call& c) { (void)c;     Value p_7113 = c[0]; Value i_7114 = c[1]; 
return listed({element(p_7113, 0.0), add(element(p_7113, 1.0), Value(0.004))});
}
// gable 8412
Value w108(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7179 = num(c.fn->held_()[1]);  Value a2_7250 = c[0]; Value b_7251 = c[1]; Value w_7252 = c[2]; Value h4_7253 = c[3]; Value rise_7254 = c[4]; Value wall4_7255 = c[5]; Value roof4_7256 = c[6]; Value t1003 = c[7]; if (t1003.undef()) t1003 = Value(0.4); Value ov3_7257 = t1003; 
(void)({ const Value t1004 = P14_7192->v; ({ const Value t1005[] = {listed({listed({a2_7250, b_7251}), listed({a2_7250, add(b_7251, h4_7253)}), listed({add(a2_7250, Value((num(w_7252) / 2.0))), add(add(b_7251, h4_7253), rise_7254)}), listed({add(a2_7250, w_7252), add(b_7251, h4_7253)}), listed({add(a2_7250, w_7252), b_7251})}), wall4_7255}; invoke(t1004, NM(211), SITE(697), t1005, uint32_t(2)); }); });
double k_7258 = (num(rise_7254) / (num(w_7252) / 2.0)); double t_7259 = Jmax(0.32, (0.9 / m3_7179));
(void)({ const Value t1006 = P14_7192->v; ({ const Value t1007[] = {listed({listed({Value((num(a2_7250) - num(ov3_7257))), Value(({ Value t1008 = add(b_7251, h4_7253); (num(t1008) - (num(ov3_7257) * k_7258)); }))}), listed({add(a2_7250, Value((num(w_7252) / 2.0))), add(add(b_7251, h4_7253), rise_7254)}), listed({add(add(a2_7250, w_7252), ov3_7257), Value(({ Value t1009 = add(b_7251, h4_7253); (num(t1009) - (num(ov3_7257) * k_7258)); }))}), listed({add(add(a2_7250, w_7252), ov3_7257), Value((({ Value t1010 = add(b_7251, h4_7253); (num(t1010) - (num(ov3_7257) * k_7258)); }) + t_7259))}), listed({add(a2_7250, Value((num(w_7252) / 2.0))), add(add(add(b_7251, h4_7253), rise_7254), Value((t_7259 * 1.3)))}), listed({Value((num(a2_7250) - num(ov3_7257))), Value((({ Value t1011 = add(b_7251, h4_7253); (num(t1011) - (num(ov3_7257) * k_7258)); }) + t_7259))})}), ({ const Value t1012 = P14_7192->v; ({ const Value t1013[] = {roof4_7256}; invoke(t1012, NM(217), SITE(698), t1013, uint32_t(1)); }); })}; invoke(t1006, NM(211), SITE(699), t1007, uint32_t(2)); }); });
return undefined;
}
// line 8752
Value f131(Value x_7488, Value y_7489) { Globals& G = *now_; 
if (!G.has_302) {
{
(void)(G.has_302 = true);
(void)(G.ax_304 = x_7488);
(void)(G.ay_305 = y_7489);
(void)({ const Value t1503 = get(G.P_287, NM(147), SITE(996)); ({ const Value t1504[] = {G.c_289, x_7488, y_7489}; invoke(t1503, NM(280), SITE(997), t1504, uint32_t(3)); }); });
return undefined;
}
}
double u_7490 = (num(x_7488) - num(G.ax_304)); double v_7491 = (num(y_7489) - num(G.ay_305)); double d_7492 = ({ double t1507 = ({ double t1505 = u_7490; (t1505 * u_7490); }); (t1507 + ({ double t1506 = v_7491; (t1506 * v_7491); })); });
if (((G.held2_303 && !G.open_313) && ((({ double t1508 = d_7492; (t1508 < G.far_312); }) || (({ double t1511 = ({ double t1509 = G.lx_308; (t1509 * v_7491); }); (t1511 - ({ double t1510 = G.ly_309; (t1510 * u_7490); })); }) < 0.0)) || (({ double t1514 = ({ double t1512 = u_7490; (t1512 * G.hy_311); }); (t1514 - ({ double t1513 = v_7491; (t1513 * G.hx_310); })); }) < 0.0)))) {
{
(void)({ const Value t1515 = get(G.P_287, NM(147), SITE(998)); ({ const Value t1516[] = {G.c_289, G.px_306, G.py_307}; invoke(t1515, NM(280), SITE(999), t1516, uint32_t(3)); }); });
(void)(G.ax_304 = G.px_306);
(void)(G.ay_305 = G.py_307);
(void)(G.held2_303 = false);
(void)(u_7490 = (num(x_7488) - num(G.ax_304)));
(void)(v_7491 = (num(y_7489) - num(G.ay_305)));
(void)(d_7492 = ({ double t1519 = ({ double t1517 = u_7490; (t1517 * u_7490); }); (t1519 + ({ double t1518 = v_7491; (t1518 * v_7491); })); }));
}
}
double e_7493 = ({ double t1521 = G.THIN2_301; (t1521 / ({ Value t1520 = (less(G.kx_297, Value(0.0), 0) ? Value((-num(G.kx_297))) : G.kx_297); Jmax(num(t1520), num((less(G.ky_298, Value(0.0), 0) ? Value((-num(G.ky_298))) : G.ky_298))); })); }); double q2_7494 = (e_7493 / ({ const double t1522 = std::sqrt(d_7492); truthy(t1522) ? t1522 : 1e-9; })); double a2_7495 = ({ double t1523 = u_7490; (t1523 + (q2_7494 * v_7491)); }); double b_7496 = ({ double t1524 = v_7491; (t1524 - (q2_7494 * u_7490)); }); double g_7497 = ({ double t1525 = u_7490; (t1525 - (q2_7494 * v_7491)); }); double h4_7498 = ({ double t1526 = v_7491; (t1526 + (q2_7494 * u_7490)); });
if ((!G.held2_303 || G.open_313)) {
{
(void)(G.held2_303 = true);
(void)(G.open_313 = (d_7492 <= (e_7493 * e_7493)));
(void)(G.lx_308 = a2_7495);
(void)(G.ly_309 = b_7496);
(void)(G.hx_310 = g_7497);
(void)(G.hy_311 = h4_7498);
}
} else {
{
if ((({ double t1527 = (G.lx_308 * b_7496); (t1527 - (G.ly_309 * a2_7495)); }) > 0.0)) {
{
(void)(G.lx_308 = a2_7495);
(void)(G.ly_309 = b_7496);
}
}
if ((({ double t1528 = (g_7497 * G.hy_311); (t1528 - (h4_7498 * G.hx_310)); }) > 0.0)) {
{
(void)(G.hx_310 = g_7497);
(void)(G.hy_311 = h4_7498);
}
}
}
}
(void)(G.far_312 = d_7492);
(void)(G.px_306 = x_7488);
(void)(G.py_307 = y_7489);
return undefined;
}
// function 9993
Value w167(const Call& c) { (void)c;     Value R3_7865 = c[0]; 
return Value((truthy(get(R3_7865, NM(17), SITE(1474))) ? 1.0 : 0.0));
}
// gab 14787
Value f245(double a2_8494, double w2_8495, double H6_8496, double R3_8497, Value wall4_8498, Value roof4_8499, Value walls2_8472, Value dim10_8466, Value css11_8459, Value mixc14_8460, Value K_8453, Value o_8457, Value L2_8461, Value c2_8458, Value X_8468, Value Yb_8469, Value x_8454, Value m3_8456, Value y_8455) { 
(void)({ const Value t3618 = walls2_8472; ({ const Value t3619[] = {listed({Value(a2_8494), Value(w2_8495), Value(H6_8496), Value(R3_8497)})}; invoke(t3618, NM(5), SITE(2314), t3619, uint32_t(1)); }); });
(void)({ Value t3620 = listed({listed({Value(a2_8494), Value(0.0)}), listed({Value(a2_8494), Value(H6_8496)}), listed({Value((a2_8494 + (w2_8495 / 2.0))), Value((H6_8496 + R3_8497))}), listed({Value((a2_8494 + w2_8495)), Value(H6_8496)}), listed({Value((a2_8494 + w2_8495)), Value(0.0)})}); f243(t3620, f239(wall4_8498, css11_8459, mixc14_8460, K_8453, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
(void)({ Value t3621 = listed({listed({Value((a2_8494 - 0.5)), Value((H6_8496 - 0.4))}), listed({Value((a2_8494 + (w2_8495 / 2.0))), Value(((H6_8496 + R3_8497) + 0.5))}), listed({Value(((a2_8494 + w2_8495) + 0.5)), Value((H6_8496 - 0.4))}), listed({Value((a2_8494 + (w2_8495 / 2.0))), Value(((H6_8496 + R3_8497) - 0.8))})}); f243(t3621, f240(roof4_8499, K_8453, dim10_8466, css11_8459, mixc14_8460, o_8457, L2_8461), c2_8458, X_8468, Yb_8469, x_8454, m3_8456, y_8455); });
return undefined;
}
// fronts2 15026
Value f256(Value K_8599) { Globals& G = *now_; 
(void)({ const Value t3890[] = {K_8599}; call(G.squares_411, undefined, t3890, uint32_t(1)); });
const Value t3891 = K_8599; needObject(t3891); Value world_8600 = get(t3891, NM(101), SITE(2471)); Value items_8601 = get(t3891, NM(183), SITE(2472)); Value f3_8602 = get(t3891, NM(166), SITE(2473)); Value dz_8603 = get(t3891, NM(257), SITE(2474)); double z_8604 = 60.0; double m3_8605 = (num(f3_8602) / num(add(Value(z_8604), dz_8603))); Value sd_8606 = get(world_8600, NM(86), SITE(2475)); double G15_8607 = 60.0; double a2_8608 = std::floor(((({ Value t3893 = get(K_8599, NM(64), SITE(2476)); (num(t3893) - (({ Value t3892 = get(K_8599, NM(64), SITE(2477)); (num(t3892) - num(get(K_8599, NM(99), SITE(2478)))); }) * 1.4)); }) - 40.0) / G15_8607)); double b_8609 = std::ceil((num(({ Value t3895 = get(K_8599, NM(64), SITE(2479)); add(t3895, Value((({ Value t3894 = get(K_8599, NM(100), SITE(2480)); (num(t3894) - num(get(K_8599, NM(64), SITE(2481)))); }) * 1.4))); })) / G15_8607));
{ Box* g_8610 = box(Value(a2_8608));
for (bool t3896 = false;; t3896 = true) { if (t3896) { g_8610 = box(g_8610->v); (g_8610->v = Value((num(g_8610->v) + 1.0)));
 } if (!less(g_8610->v, Value(b_8609), 2)) break;
{
double A3_8611 = (num(g_8610->v) * G15_8607); Value t_8612 = ({ const Value t3897[] = {K_8599, Value(A3_8611), Value((A3_8611 + G15_8607))}; call(G.homeAt_212, undefined, t3897, uint32_t(3)); });
if ((!truthy(t_8612) || !truthy(({ const Value t3898 = K_8599; ({ const Value t3899[] = {Value((A3_8611 + (G15_8607 / 2.0))), Value(46.0)}; invoke(t3898, NM(277), SITE(2482), t3899, uint32_t(2)); }); })))) {
continue;
}
double mid6_8613 = Jround(((num(({ Value t3900 = get(t_8612, NM(64), SITE(2483)); add(t3900, get(t_8612, NM(65), SITE(2484))); })) / 2.0) / G15_8607)); Value look7_8614 = ({ const Value t3901[] = {world_8600, Value((A3_8611 + (G15_8607 / 2.0))), g_8610->v}; call(G.lookOf2_490, undefined, t3901, uint32_t(3)); }); bool dense_8616 = (((equal(look7_8614, TX(144)) || equal(look7_8614, TX(154))) || equal(look7_8614, TX(16))) || equal(look7_8614, TX(104))); bool heart_8617 = ((!equal(look7_8614, TX(144)) && !equal(look7_8614, TX(104))) && equal(g_8610->v, Value(mid6_8613)));
if (heart_8617) {
{
Value kind3_8621 = ({ const Value t3902[] = {world_8600, Value(function(w258, "", 1, {world_8600}, 2)), Value(A3_8611)}; call(G.heartOf_390, undefined, t3902, uint32_t(3)); }); Value tall_8622 = ({ const Value t3903 = listed({TX(155), TX(156), TX(157), TX(158), TX(159)}); ({ const Value t3904[] = {kind3_8621}; invoke(t3903, NM(249), SITE(2485), t3904, uint32_t(1)); }); }); double zc_8623 = (truthy(tall_8622) ? 130.0 : 96.0); double mc_8624 = (num(f3_8602) / num(add(Value(zc_8623), dz_8603))); double x_8625 = ({ Value t3907 = ({ const Value t3905 = K_8599; ({ const Value t3906[] = {Value((A3_8611 + 30.0)), Value(zc_8623)}; invoke(t3905, NM(268), SITE(2486), t3906, uint32_t(2)); }); }); (num(t3907) - ((num(get(element(G.CHURCH_379, kind3_8621), NM(30), SITE(2487))) / 2.0) * mc_8624)); });
if ((less(Value(x_8625), add(get(K_8599, NM(272), SITE(2488)), Value(40.0)), 0) && (x_8625 > ({ double t3908 = (num(get(get(K_8599, NM(212), SITE(2489)), NM(0), SITE(2490))) - 40.0); (t3908 - (num(add(get(element(G.CHURCH_379, kind3_8621), NM(30), SITE(2491)), Value(24.0))) * mc_8624)); })))) {
{
Value r_8628 = Value(function(w259, "r", 1, {sd_8606, Value(reinterpret_cast<uint64_t>(g_8610), 0)}, 2)); Value P14_8629 = f92(K_8599, made(SHAPE(31), {Value(x_8625), add(({ const Value t3909 = K_8599; ({ const Value t3910[] = {({ const Value t3911 = get(K_8599, NM(63), SITE(2492)); ({ const Value t3912[] = {Value((A3_8611 + 20.0)), Value(zc_8623)}; invoke(t3911, NM(6), SITE(2493), t3912, uint32_t(2)); }); }), Value(zc_8623)}; invoke(t3909, NM(269), SITE(2494), t3910, uint32_t(2)); }); }), Value(2.0)), Value(mc_8624), ({ const Value t3913[] = {K_8599}; call(G.near_345, undefined, t3913, uint32_t(1)); }), get(K_8599, NM(205), SITE(2495)), r_8628}), undefined);
(void)({ const Value t3914 = element(G.CHURCH_379, kind3_8621); ({ const Value t3915[] = {P14_8629, r_8628, Value(double(i32(num(g_8610->v)) & i32(1023.0)))}; invoke(t3914, NM(279), SITE(2496), t3915, uint32_t(3)); }); });
{
const Value t3916 = listOf(element(G.LIT2_503, kind3_8621)); Value x02_8631 = element(t3916, 0.0); Value x12_8632 = element(t3916, 1.0); Value up6_8633 = element(t3916, 2.0);
(void)({ const Value t3917 = P14_8629; ({ const Value t3918[] = {listed({listed({x02_8631, Value((-2.0))}), listed({x02_8631, up6_8633}), listed({x12_8632, up6_8633}), listed({x12_8632, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t3917, NM(220), SITE(2497), t3918, uint32_t(3)); }); });
}
(void)({ const Value t3919 = P14_8629; ({ const Value t3920[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(72), Value(2.0)}; invoke(t3919, NM(229), SITE(2498), t3920, uint32_t(5)); }); });
(void)({ const Value t3921 = P14_8629; ({ const Value t3922[] = {add(get(element(G.CHURCH_379, kind3_8621), NM(30), SITE(2499)), Value(6.0)), Value(0.0), Value(12.0), TX(72), Value(4.0)}; invoke(t3921, NM(229), SITE(2500), t3922, uint32_t(5)); }); });
}
}
if ((({ Value t3925 = ({ const Value t3923 = K_8599; ({ const Value t3924[] = {Value((A3_8611 + 46.0)), Value(z_8604)}; invoke(t3923, NM(268), SITE(2501), t3924, uint32_t(2)); }); }); less(t3925, Value((num(get(get(K_8599, NM(212), SITE(2502)), NM(0), SITE(2503))) - 40.0)), 1); }) && equal(look7_8614, TX(16)))) {
(void)({ const Value t3926[] = {K_8599, Value((A3_8611 + 47.0)), Value(z_8604), f257(9.0, sd_8606, g_8610)}; call(G.fountain_504, undefined, t3926, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_8614, TX(16)) && ({ Value t3927 = g_8610->v; equal(t3927, Value((std::floor((num(add(get(t_8612, NM(64), SITE(2504)), Value(120.0))) / G15_8607)) + 1.0))); }))) {
{
(void)({ const Value t3928[] = {K_8599, Value((A3_8611 + 8.0)), Value(z_8604), Value(m3_8605), f257(2.0, sd_8606, g_8610)}; call(G.gate_505, undefined, t3928, uint32_t(5)); });
continue;
}
}
double at14_8618 = (A3_8611 + (dense_8616 ? 0.0 : (4.0 * num(f257(3.0, sd_8606, g_8610))))); Box* e_8619 = box(Value(0.0));
while ((at14_8618 < ((A3_8611 + G15_8607) - 8.0))) {
{
Value r_8634 = Value(function(w260, "r", 1, {sd_8606, Value(reinterpret_cast<uint64_t>(g_8610), 0), Value(reinterpret_cast<uint64_t>(e_8619), 0)}, 2)); Value range3_8635 = element(G.FLOORS_502, look7_8614); Value fl_8636 = ({ Value t3931 = element(range3_8635, 0.0); add(t3931, Value(double(i32(({ Value t3930 = f260(Value(1.0), sd_8606, g_8610, e_8619); (num(t3930) * (({ Value t3929 = element(range3_8635, 1.0); (num(t3929) - num(element(range3_8635, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_8637 = ({ double t3935 = ((A3_8611 + G15_8607) - at14_8618); Jmin(t3935, num(({ Value t3934 = (equal(look7_8614, TX(144)) ? Value(15.0) : (equal(look7_8614, TX(16)) ? Value(7.5) : (equal(look7_8614, TX(104)) ? element(({ Value t3932 = G.DOM__498; element(t3932, double(i32((num(f260(Value(14.0), sd_8606, g_8610, e_8619)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t3934, Value(({ double t3933 = (equal(look7_8614, TX(144)) ? 6.0 : (equal(look7_8614, TX(104)) ? 3.0 : 5.0)); (t3933 * num(f260(Value(2.0), sd_8606, g_8610, e_8619))); }))); }))); }); double w_8638 = ((dense_8616 && ((((A3_8611 + G15_8607) - at14_8618) - w0_8637) < 3.0)) ? ((A3_8611 + G15_8607) - at14_8618) : w0_8637); Value x_8639 = ({ const Value t3936 = K_8599; ({ const Value t3937[] = {Value(at14_8618), Value(z_8604)}; invoke(t3936, NM(268), SITE(2505), t3937, uint32_t(2)); }); }); Value y_8640 = add(({ const Value t3938 = K_8599; ({ const Value t3939[] = {({ const Value t3940 = world_8600; ({ const Value t3941[] = {Value((at14_8618 + (w_8638 / 2.0)))}; invoke(t3940, NM(344), SITE(2506), t3941, uint32_t(1)); }); }), Value(z_8604)}; invoke(t3938, NM(269), SITE(2507), t3939, uint32_t(2)); }); }), Value(2.0));
if ((w_8638 < 6.2)) {
break;
}
(e_8619->v = Value((num(e_8619->v) + 1.0)));
double gap3_8641 = (dense_8616 ? (less(f260(Value(3.0), sd_8606, g_8610, e_8619), Value(0.07), 0) ? 7.0 : 0.0) : (less(f260(Value(3.0), sd_8606, g_8610, e_8619), Value(0.55), 0) ? (2.0 + (6.0 * num(f260(Value(4.0), sd_8606, g_8610, e_8619)))) : 0.0)); double here3_8642 = at14_8618;
(void)(at14_8618 = (at14_8618 + (w_8638 + gap3_8641)));
if ((less(x_8639, add(get(K_8599, NM(272), SITE(2508)), Value(10.0)), 1) || ({ Value t3942 = add(x_8639, Value((w_8638 * m3_8605))); less(t3942, Value((num(get(get(K_8599, NM(212), SITE(2509)), NM(0), SITE(2510))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_8616 && less(f260(Value(5.0), sd_8606, g_8610, e_8619), Value(0.1), 0))) {
continue;
}
Value seed2_8643 = add(Value(({ double t3943 = (num(g_8610->v) * 31.0); (t3943 + (num(e_8619->v) * 7.0)); })), sd_8606);
if (equal(look7_8614, TX(104))) {
{
Value kind3_8645 = element(({ Value t3944 = G.DOM__498; element(t3944, double(i32((num(f260(Value(14.0), sd_8606, g_8610, e_8619)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t3945 = items_8601; ({ const Value t3946[] = {Value(function(w261, "", 1, {Value(here3_8642), Value(w_8638)}, 2))}; invoke(t3945, NM(8), SITE(2511), t3946, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_8645, TX(160))) {
{
(void)f156(K_8599, x_8639, y_8640, Value(m3_8605), made(SHAPE(35), {Value(((w_8638 > 11.0) ? 8.6 : w_8638)), Value(3.0), seed2_8643, ({ double t3947 = (num(g_8610->v) * 5.0); add(Value(t3947), e_8619->v); })}));
continue;
}
}
if ((equal(kind3_8645, TX(161)) || equal(kind3_8645, TX(162)))) {
{
Value P14_8647 = f92(K_8599, made(SHAPE(31), {x_8639, y_8640, Value(m3_8605), ({ const Value t3948[] = {K_8599}; call(G.near_345, undefined, t3948, uint32_t(1)); }), get(K_8599, NM(205), SITE(2512)), r_8634}), undefined);
if (equal(kind3_8645, TX(161))) {
{
(void)({ double t3949 = (13.0 + (6.0 * num(f260(Value(9.0), sd_8606, g_8610, e_8619)))); f192(P14_8647, 0.0, (w_8638 + 0.03), t3949, double(i32(num(seed2_8643)) & i32(1023.0)), Value(m3_8605), Value(true)); });
(void)f255(K_8599, P14_8647, w_8638, num(({ double t3950 = (num(g_8610->v) * 5.0); add(Value(t3950), e_8619->v); })), r_8634);
}
} else {
{
(void)({ double t3952 = (13.0 + (5.0 * num(f260(Value(9.0), sd_8606, g_8610, e_8619)))); Value t3953 = ({ Value t3951 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t3951, double(i32((num(f260(Value(10.0), sd_8606, g_8610, e_8619)) * 6.0)) | i32(0.0))); }); f190(P14_8647, 0.0, (w_8638 + 0.03), t3952, t3953, double(i32(num(seed2_8643)) & i32(4095.0)), Value(m3_8605)); });
(void)f255(K_8599, P14_8647, w_8638, num(({ double t3954 = (num(g_8610->v) * 5.0); add(Value(t3954), e_8619->v); })), r_8634);
}
}
continue;
}
}
(void)f246(K_8599, x_8639, y_8640, m3_8605, made(SHAPE(36), {TX(144), Value((w_8638 + 0.03)), fl_8636, seed2_8643, ({ double t3955 = (num(g_8610->v) * 5.0); add(Value(t3955), e_8619->v); }), G.STREET_500, ({ Value t3956 = get(G.FORM_501, NM(368), SITE(2513)); element(t3956, double(i32((num(f260(Value(7.0), sd_8606, g_8610, e_8619)) * 4.0)) | i32(0.0))); }), Value(less(f260(Value(8.0), sd_8606, g_8610, e_8619), Value(0.7), 0))}));
continue;
}
}
if (((((equal(look7_8614, TX(160)) || equal(look7_8614, TX(16))) || equal(look7_8614, TX(163))) || equal(look7_8614, TX(164))) && ({ Value t3957 = f260(Value(6.0), sd_8606, g_8610, e_8619); less(t3957, element(made(SHAPE(37), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_8614), 0); }))) {
{
(void)f156(K_8599, x_8639, y_8640, Value(m3_8605), made(SHAPE(38), {Value(((dense_8616 && (w_8638 < 10.5)) ? w_8638 : Jmin((w_8638 - 0.2), (6.6 + (4.0 * num(f260(Value(1.0), sd_8606, g_8610, e_8619))))))), Value(((equal(look7_8614, TX(16)) || less(f260(Value(16.0), sd_8606, g_8610, e_8619), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_8643, ({ double t3958 = (num(g_8610->v) * 5.0); add(Value(t3958), e_8619->v); }), Value(equal(look7_8614, TX(164)))}));
continue;
}
}
(void)f246(K_8599, x_8639, y_8640, m3_8605, made(SHAPE(39), {look7_8614, Value((w_8638 + (dense_8616 ? 0.03 : (-0.2)))), fl_8636, seed2_8643, ({ double t3959 = (num(g_8610->v) * 5.0); add(Value(t3959), e_8619->v); }), ({ Value t3961 = element(G.FORM_501, look7_8614); element(t3961, double(i32(({ Value t3960 = f260(Value(7.0), sd_8606, g_8610, e_8619); (num(t3960) * num(lengthOf(element(G.FORM_501, look7_8614), SITE(2514)))); })) | i32(0.0))); }), Value(({ Value t3963 = f260(Value(8.0), sd_8606, g_8610, e_8619); less(t3963, ({ const Value t3962 = element(made(SHAPE(40), {Value(0.62), Value(0.55), Value(0.5)}), look7_8614); truthy(t3962) ? t3962 : Value(0.36); }), 0); }))}));
if (((gap3_8641 > 3.0) && less(f260(Value(9.0), sd_8606, g_8610, e_8619), Value(0.7), 0))) {
{
Value P14_8648 = f92(K_8599, made(SHAPE(31), {x_8639, y_8640, Value(m3_8605), ({ const Value t3964[] = {K_8599}; call(G.near_345, undefined, t3964, uint32_t(1)); }), get(K_8599, NM(205), SITE(2515)), r_8634}), undefined);
(void)({ const Value t3965 = P14_8648; ({ const Value t3966[] = {Value((w_8638 + (gap3_8641 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f260(Value(1.0), sd_8606, g_8610, e_8619))))), TX(72), e_8619->v}; invoke(t3965, NM(229), SITE(2516), t3966, uint32_t(5)); }); });
}
}
(void)({ here3_8642; undefined; });
}
}
}
} }
return undefined;
}
Value w256(const Call& c) { (void)c;  return Value(f256(c[0])); }
// rag 22968
Value w545(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4];   
return ({ const Value t7444[] = {listed({listed({Value((num(x_10205) - 0.02)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.1)), add(y_10206, Value(0.04))}), listed({add(x_10205, Value(0.08)), Value((num(y_10206) - 0.1))}), listed({Value((num(x_10205) - 0.03)), Value((num(y_10206) - 0.08))})}), ({ const Value t7445[] = {({ const Value t7446 = get(o_10203, NM(131), SITE(5031)); truthy(t7446) ? t7446 : TX(361); })}; call(tint4_10197, undefined, t7445, uint32_t(1)); })}; call(area5_10200, undefined, t7444, uint32_t(2)); });
}
// bigball 23014
Value w560(const Call& c) { (void)c;   const Value disc_10201 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value it_10207 = c.fn->held_()[3];   
return ({ const Value t7498[] = {add(x_10205, Value(0.1)), add(y_10206, Value(0.02)), Value(0.2), it_10207}; call(disc_10201, undefined, t7498, uint32_t(4)); });
}
// tyre 23194
Value w605(const Call& c) { (void)c;   const Value disc_10201 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
(void)({ const Value t7725[] = {add(x_10205, Value(0.06)), Value((num(y_10206) - 0.1)), Value(0.31), ({ const Value t7726[] = {TX(425)}; call(tint4_10197, undefined, t7726, uint32_t(1)); })}; call(disc_10201, undefined, t7725, uint32_t(4)); });
(void)({ const Value t7727[] = {add(x_10205, Value(0.06)), Value((num(y_10206) - 0.1)), Value(0.16), ({ const Value t7728[] = {TX(71)}; call(tint4_10197, undefined, t7728, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7727, uint32_t(5)); });
return undefined;
}
// tail3 24804
Value f658(Value q2_10645, Value flare_10677, Value fly3_10658, Value a2_10673, Value b_10674, Value w_10657, Value tilt2_10679, Value c2_10639, Value name_10640, Value base9_10665, Value tipc_10667, Value back4_10666, bool near13_10653, double lw_10655, Value bx2_10671, Value ct_10680, Value st4_10681, double by2_10678, bool fine_10652, Value al_10695, Value line8_10656) { Globals& G = *now_; 
const Value t9961 = listOf(get(q2_10645, NM(514), SITE(6431))); Value tl_10768 = element(t9961, 0.0); Value tw_10769 = element(t9961, 1.0); double fan3_10770 = (num(tw_10769) * ({ double t9962 = (1.0 + (1.5 * num(flare_10677))); (t9962 + (0.4 * num(fly3_10658))); })); Value p_10771 = ({ double t9963 = ((-num(a2_10673)) * 0.85); f653(Value(t9963), Value((num(b_10674) * 0.15)), bx2_10671, ct_10680, st4_10681, by2_10678); }); double up6_10772 = (truthy(({ const Value t9966 = get(q2_10645, NM(616), SITE(6434)); !truthy(t9966) ? t9966 : Value(!truthy(w_10657)); })) ? 0.9 : (truthy(({ const Value t9965 = ({ const Value t9964 = get(q2_10645, NM(536), SITE(6432)); !truthy(t9964) ? t9964 : Value(!truthy(get(q2_10645, NM(801), SITE(6433)))); }); !truthy(t9965) ? t9965 : Value(!truthy(w_10657)); })) ? 0.5 : 0.0)); double d_10773 = ({ double t9968 = ({ double t9967 = ((num(add(tilt2_10679, G.PI4_737)) - ((up6_10772 * (-1.0)) * (-1.0))) - 0.05); (t9967 + (truthy(get(q2_10645, NM(801), SITE(6435))) ? 0.1 : 0.0)); }); (t9968 + (truthy(flare_10677) ? (((-0.35) * num(flare_10677)) * (-1.0)) : 0.0)); }); Value ux_10774 = ({ const Value t9969[] = {Value(d_10773)}; call(G.cos3_729, undefined, t9969, uint32_t(1)); }); Value uy_10775 = ({ const Value t9970[] = {Value(d_10773)}; call(G.sin3_728, undefined, t9970, uint32_t(1)); }); Value e_10776 = listed({({ Value t9971 = element(p_10771, 0.0); add(t9971, Value((num(ux_10774) * num(tl_10768)))); }), ({ Value t9972 = element(p_10771, 1.0); add(t9972, Value((num(uy_10775) * num(tl_10768)))); })});
(void)({ const Value t9973 = c2_10639; invoke(t9973, NM(141), SITE(6436), nullptr, uint32_t(0)); });
(void)({ const Value t9974 = c2_10639; ({ const Value t9975[] = {Value(({ Value t9976 = element(p_10771, 0.0); (num(t9976) - ((num(uy_10775) * num(b_10674)) * 0.3)); })), ({ Value t9977 = element(p_10771, 1.0); add(t9977, Value((((num(ux_10774) * num(b_10674)) * 0.3) * 1.0))); })}; invoke(t9974, NM(148), SITE(6437), t9975, uint32_t(2)); }); });
(void)({ const Value t9978 = c2_10639; ({ const Value t9979[] = {Value(({ Value t9980 = element(e_10776, 0.0); (num(t9980) - (num(uy_10775) * fan3_10770)); })), ({ Value t9981 = element(e_10776, 1.0); add(t9981, Value((num(ux_10774) * fan3_10770))); })}; invoke(t9978, NM(147), SITE(6438), t9979, uint32_t(2)); }); });
(void)({ const Value t9982[] = {c2_10639, ({ Value t9983 = element(e_10776, 0.0); add(t9983, Value(((num(ux_10774) * num(tw_10769)) * 0.5))); }), ({ Value t9984 = element(e_10776, 1.0); add(t9984, Value(((num(uy_10775) * num(tw_10769)) * 0.5))); }), listed({({ Value t9985 = element(e_10776, 0.0); add(t9985, Value((num(uy_10775) * fan3_10770))); }), Value(({ Value t9986 = element(e_10776, 1.0); (num(t9986) - (num(ux_10774) * fan3_10770)); }))})}; call(G.curveTo_778, undefined, t9982, uint32_t(4)); });
(void)({ const Value t9987 = c2_10639; ({ const Value t9988[] = {({ Value t9989 = element(p_10771, 0.0); add(t9989, Value(((num(uy_10775) * num(b_10674)) * 0.4))); }), Value(({ Value t9990 = element(p_10771, 1.0); (num(t9990) - ((num(ux_10774) * num(b_10674)) * 0.4)); }))}; invoke(t9987, NM(147), SITE(6439), t9988, uint32_t(2)); }); });
(void)({ const Value t9991 = c2_10639; invoke(t9991, NM(146), SITE(6440), nullptr, uint32_t(0)); });
(void)f655(2.0, fine_10652, al_10695, c2_10639, line8_10656, lw_10655);
(void)({ const Value t9996 = (truthy(({ const Value t9995 = get(q2_10645, NM(805), SITE(6444)); truthy(t9995) ? t9995 : Value(equal(name_10640, TX(553))); })) ? base9_10665 : (truthy(({ const Value t9994 = ({ const Value t9993 = get(q2_10645, NM(803), SITE(6441)); truthy(t9993) ? t9993 : get(q2_10645, NM(616), SITE(6442)); }); truthy(t9994) ? t9994 : get(q2_10645, NM(804), SITE(6443)); })) ? tipc_10667 : ({ const Value t9992[] = {back4_10666, tipc_10667, Value(0.35)}; call(G.blend2_742, undefined, t9992, uint32_t(3)); }))); set(c2_10639, NM(49), t9996, SITE(6445)); t9996; });
(void)({ const Value t9997 = c2_10639; invoke(t9997, NM(143), SITE(6446), nullptr, uint32_t(0)); });
if (truthy(({ const bool t10000 = near13_10653; !t10000 ? Value(t10000) : ({ const Value t9999 = ({ const Value t9998 = flare_10677; truthy(t9998) ? t9998 : get(q2_10645, NM(616), SITE(6447)); }); truthy(t9999) ? t9999 : get(q2_10645, NM(804), SITE(6448)); }); }))) {
{
(void)({ const Value t10001 = c2_10639; invoke(t10001, NM(141), SITE(6449), nullptr, uint32_t(0)); });
for (Walk t10002(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t10002.next();) { Value s2_10777 = t10002.now();
{
(void)({ const Value t10003 = c2_10639; ({ const Value t10004[] = {element(p_10771, 0.0), element(p_10771, 1.0)}; invoke(t10003, NM(148), SITE(6450), t10004, uint32_t(2)); }); });
(void)({ const Value t10005 = c2_10639; ({ const Value t10006[] = {Value(({ Value t10007 = element(e_10776, 0.0); (num(t10007) - ((num(uy_10775) * fan3_10770) * num(s2_10777))); })), ({ Value t10008 = element(e_10776, 1.0); add(t10008, Value(((num(ux_10774) * fan3_10770) * num(s2_10777)))); })}; invoke(t10005, NM(147), SITE(6451), t10006, uint32_t(2)); }); });
}
}
(void)({ const Value t10009 = TX(554); set(c2_10639, NM(140), t10009, SITE(6452)); t10009; });
(void)({ const double t10010 = lw_10655; set(c2_10639, NM(144), Value(t10010), SITE(6453)); t10010; });
(void)({ const Value t10011 = c2_10639; invoke(t10011, NM(145), SITE(6454), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10012 = get(q2_10645, NM(808), SITE(6455)); !truthy(t10012) ? t10012 : Value(!truthy(w_10657)); }))) {
{
(void)({ const Value t10013 = c2_10639; invoke(t10013, NM(141), SITE(6456), nullptr, uint32_t(0)); });
(void)({ const Value t10014 = c2_10639; ({ const Value t10015[] = {Value((num(element(p_10771, 0.0)) - 0.03)), Value((num(element(p_10771, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU15_727)}; invoke(t10014, NM(142), SITE(6457), t10015, uint32_t(7)); }); });
(void)({ const Value t10016 = back4_10666; set(c2_10639, NM(49), t10016, SITE(6458)); t10016; });
(void)({ const Value t10017 = c2_10639; invoke(t10017, NM(143), SITE(6459), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hits 26590
bool f712(Value p_11259, Value q2_11260, Value m3_11261, Value n3_11262) { Globals& G = *now_; if (missing(m3_11261)) m3_11261 = Value(0.0); if (missing(n3_11262)) n3_11262 = m3_11261; 
double X_11263 = ({ Value t11438 = get(q2_11260, NM(0), SITE(7324)); (num(t11438) - num(get(p_11259, NM(0), SITE(7325)))); }); double Y_11264 = ({ Value t11439 = get(q2_11260, NM(33), SITE(7326)); (num(t11439) - num(get(p_11259, NM(33), SITE(7327)))); }); Value a2_11265 = add(get(p_11259, NM(75), SITE(7328)), n3_11262); Value b_11266 = add(get(p_11259, NM(76), SITE(7329)), m3_11261);
if ((((X_11263 * X_11263) + (Y_11264 * Y_11264)) > Jpow(num(({ Value t11441 = ({ Value t11440 = add(a2_11265, b_11266); add(t11440, get(q2_11260, NM(75), SITE(7330))); }); add(t11441, get(q2_11260, NM(76), SITE(7331))); })), 2.0))) {
return false;
}
Value C4_11267 = ({ const Value t11442[] = {Value(({ double t11445 = ({ Value t11443 = get(p_11259, NM(110), SITE(7332)); (num(t11443) * num(get(q2_11260, NM(110), SITE(7333)))); }); (t11445 + ({ Value t11444 = get(p_11259, NM(64), SITE(7334)); (num(t11444) * num(get(q2_11260, NM(64), SITE(7335)))); })); }))}; call(G.abs4_854, undefined, t11442, uint32_t(1)); }); Value S37_11268 = ({ const Value t11446[] = {Value(({ double t11449 = ({ Value t11447 = get(p_11259, NM(110), SITE(7336)); (num(t11447) * num(get(q2_11260, NM(64), SITE(7337)))); }); (t11449 - ({ Value t11448 = get(p_11259, NM(64), SITE(7338)); (num(t11448) * num(get(q2_11260, NM(110), SITE(7339)))); })); }))}; call(G.abs4_854, undefined, t11446, uint32_t(1)); });
return (((({ Value t11453 = ({ const Value t11450[] = {Value(({ double t11451 = (X_11263 * num(get(p_11259, NM(110), SITE(7340)))); (t11451 + (Y_11264 * num(get(p_11259, NM(64), SITE(7341))))); }))}; call(G.abs4_854, undefined, t11450, uint32_t(1)); }); less(t11453, ({ Value t11452 = add(a2_11265, Value((num(get(q2_11260, NM(75), SITE(7342))) * num(C4_11267)))); add(t11452, Value((num(get(q2_11260, NM(76), SITE(7343))) * num(S37_11268)))); }), 0); }) && ({ Value t11457 = ({ const Value t11454[] = {Value(({ double t11455 = ((-X_11263) * num(get(p_11259, NM(64), SITE(7344)))); (t11455 + (Y_11264 * num(get(p_11259, NM(110), SITE(7345))))); }))}; call(G.abs4_854, undefined, t11454, uint32_t(1)); }); less(t11457, ({ Value t11456 = add(b_11266, Value((num(get(q2_11260, NM(75), SITE(7346))) * num(S37_11268)))); add(t11456, Value((num(get(q2_11260, NM(76), SITE(7347))) * num(C4_11267)))); }), 0); })) && ({ Value t11462 = ({ const Value t11458[] = {Value(({ double t11459 = (X_11263 * num(get(q2_11260, NM(110), SITE(7348)))); (t11459 + (Y_11264 * num(get(q2_11260, NM(64), SITE(7349))))); }))}; call(G.abs4_854, undefined, t11458, uint32_t(1)); }); less(t11462, ({ Value t11461 = ({ Value t11460 = get(q2_11260, NM(75), SITE(7350)); add(t11460, Value((num(a2_11265) * num(C4_11267)))); }); add(t11461, Value((num(b_11266) * num(S37_11268)))); }), 0); })) && ({ Value t11467 = ({ const Value t11463[] = {Value(({ double t11464 = ((-X_11263) * num(get(q2_11260, NM(64), SITE(7351)))); (t11464 + (Y_11264 * num(get(q2_11260, NM(110), SITE(7352))))); }))}; call(G.abs4_854, undefined, t11463, uint32_t(1)); }); less(t11467, ({ Value t11466 = ({ Value t11465 = get(q2_11260, NM(76), SITE(7353)); add(t11465, Value((num(a2_11265) * num(S37_11268)))); }); add(t11466, Value((num(b_11266) * num(C4_11267)))); }), 0); }));
}
// function 27231
Value w747(const Call& c) { (void)c;   const Value x_11499 = c.fn->held_()[0]; const double w_11501 = num(c.fn->held_()[1]);  Value y_11502 = c[0]; 
return listed({listed({x_11499, y_11502}), listed({add(x_11499, Value(w_11501)), y_11502})});
}
// function 29124
static Sleeper g934(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12217 = c[0]; 
Value a2_12218 = ({ const Value t14488 = S37_12217; ({ const Value t14489[] = {TX(674), TX(35)}; invoke(t14488, NM(900), SITE(9207), t14489, uint32_t(2)); }); });
(void)({ const Value t14490 = TX(666); set(a2_12218, NM(10), t14490, SITE(9208)); t14490; });
(void)(co_await Each{({ const Value t14491 = a2_12218; ({ const Value t14492[] = {get(S37_12217, NM(0), SITE(9209)), get(S37_12217, NM(88), SITE(9210))}; invoke(t14491, NM(898), SITE(9211), t14492, uint32_t(2)); }); })});
(void)({ const double t14493 = 1.0; set(a2_12218, NM(96), Value(t14493), SITE(9212)); t14493; });
(void)(co_await Each{({ const Value t14494 = a2_12218; ({ const Value t14495[] = {TX(665), ({ const Value t14496 = S37_12217; ({ const Value t14497[] = {Value(4.0), Value(7.0)}; invoke(t14496, NM(97), SITE(9213), t14497, uint32_t(2)); }); }), made(SHAPE(98), {TX(666)})}; invoke(t14494, NM(902), SITE(9214), t14495, uint32_t(3)); }); })});
Value g_12219 = ({ const Value t14498 = S37_12217; ({ const Value t14499[] = {TX(987), null, made(SHAPE(194), {add(get(S37_12217, NM(0), SITE(9215)), Value(9.0)), Value((num(get(S37_12217, NM(88), SITE(9216))) - 0.1)), Value(5.5), Value((-1.0)), TX(988)})}; invoke(t14498, NM(901), SITE(9217), t14499, uint32_t(3)); }); });
(void)({ const Value t14500 = S37_12217; ({ const Value t14501[] = {(equal(get(get(S37_12217, NM(919), SITE(9218)), NM(63), SITE(9219)), TX(12)) ? TX(989) : TX(990)), Value((-12.0)), g_12219}; invoke(t14500, NM(882), SITE(9220), t14501, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14502 = g_12219; ({ const Value t14503[] = {add(get(S37_12217, NM(0), SITE(9221)), Value(0.3)), Value(1.4), made(SHAPE(195), {Value(true), Value(false), Value(6.0)})}; invoke(t14502, NM(920), SITE(9222), t14503, uint32_t(3)); }); })});
(void)({ const Value t14504 = ({ 0.0; undefined; }); set(a2_12218, NM(10), t14504, SITE(9223)); t14504; });
(void)({ const Value t14505 = S37_12217; ({ const Value t14506[] = {({ const Value t14507 = a2_12218; ({ const Value t14508[] = {TX(991), Value(2.2)}; invoke(t14507, NM(902), SITE(9224), t14508, uint32_t(2)); }); })}; invoke(t14505, NM(291), SITE(9225), t14506, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14509 = g_12219; ({ const Value t14510[] = {Value((num(get(S37_12217, NM(0), SITE(9226))) - 11.0)), Value(7.0), made(SHAPE(195), {Value(true), Value(false), Value(6.5)})}; invoke(t14509, NM(920), SITE(9227), t14510, uint32_t(3)); }); })});
(void)({ const bool t14511 = true; set(g_12219, NM(908), Value(t14511), SITE(9228)); t14511; });
(void)(co_await Each{({ const Value t14512 = a2_12218; ({ const Value t14513[] = {TX(916), Value(1.6)}; invoke(t14512, NM(902), SITE(9229), t14513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14514 = a2_12218; ({ const Value t14515[] = {TX(913), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14514, NM(902), SITE(9230), t14515, uint32_t(3)); }); })});
if (truthy(({ const Value t14516 = S37_12217; ({ const Value t14517[] = {Value(0.5)}; invoke(t14516, NM(584), SITE(9231), t14517, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t14518 = a2_12218; ({ const Value t14519[] = {Value(9.0)}; invoke(t14518, NM(337), SITE(9232), t14519, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t14520 = a2_12218; ({ const Value t14521[] = {Value(1.0)}; invoke(t14520, NM(904), SITE(9233), t14521, uint32_t(1)); }); })});
co_return undefined;
}
Value w934(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g934(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29291
Value w954(const Call& c) { (void)c;     Value S37_12264 = c[0]; 
return ({ Obj* t14792 = object(5); copyInto(t14792, ({ const Value t14793 = S37_12264; ({ const Value t14794[] = {TX(662)}; invoke(t14793, NM(889), SITE(9440), t14794, uint32_t(1)); }); })); t14792->put(NM(125), Value(2.0)); t14792->put(NM(126), TX(1013)); t14792->put(NM(642), Value(1.0)); t14792->put(NM(634), TX(1014)); Value{t14792}; });
}
// function 29393
static Sleeper g979(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_12309 = c.fn->held_()[0]; const Value S37_12307 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15040 = m3_12309; ({ const Value t15041[] = {add(element(get(S37_12307, NM(296), SITE(9605)), 1.0), Value(1.0)), get(m3_12309, NM(88), SITE(9606)), made(SHAPE(175), {Value(3.0)})}; invoke(t15040, NM(898), SITE(9607), t15041, uint32_t(3)); }); })});
(void)({ const bool t15042 = true; set(m3_12309, NM(908), Value(t15042), SITE(9608)); t15042; });
co_return undefined;
}
Value w979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29404
Value w981(const Call& c) { (void)c;   const Value S37_12310 = c.fn->held_()[0]; const Value s2_12311 = c.fn->held_()[1];  Value c2_12315 = c[0]; Value i_12316 = c[1]; 
return ({ const Value t15075 = c2_12315; ({ const Value t15076[] = {Value(({ Value t15077 = get(S37_12310, NM(0), SITE(9629)); (num(t15077) - ((num(s2_12311) * num(i_12316)) * 0.3)); })), get(c2_12315, NM(88), SITE(9630)), made(SHAPE(175), {Value(0.6)})}; invoke(t15075, NM(898), SITE(9631), t15076, uint32_t(3)); }); });
}
// function 29603
Value w1016(const Call& c) { (void)c;     Value a2_12384 = c[0]; 
return ({ const Value t15515 = a2_12384; ({ const Value t15516[] = {TX(664), Value(5.0), made(SHAPE(98), {TX(804)})}; invoke(t15515, NM(902), SITE(9943), t15516, uint32_t(3)); }); });
}
// function 29727
static Sleeper g1036(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12430 = c[0]; 
Value l_12431 = ({ const Value t15829 = ({ const Value t15825 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15826[] = {Value(0.0), ({ const Value t15827 = S37_12430; ({ const Value t15828[] = {Value(2.0), Value(3.0)}; invoke(t15827, NM(899), SITE(10132), t15828, uint32_t(2)); }); })}; invoke(t15825, NM(197), SITE(10133), t15826, uint32_t(2)); }); }); ({ const Value t15830[] = {Value(function(w1037, "", 0, {S37_12430}, 2))}; invoke(t15829, NM(41), SITE(10134), t15830, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15831 = S37_12430; ({ Arr* t15832 = array(1); spread(t15832, ({ const Value t15833 = l_12431; ({ const Value t15834[] = {Value(function(w1038, "", 2, {S37_12430}, 2))}; invoke(t15833, NM(41), SITE(10135), t15834, uint32_t(1)); }); })); const Value t15832r = invoke(t15831, NM(240), SITE(10136), t15832->a, uint32_t(t15832->n)); keep(t15832); t15832r; }); })});
(void)({ const double t15835 = (-1.0); set(element(l_12431, 0.0), NM(96), Value(t15835), SITE(10137)); t15835; });
(void)({ const Value t15836 = S37_12430; ({ const Value t15837[] = {TX(1045), Value((-21.0)), element(l_12431, 0.0), Value(0.7)}; invoke(t15836, NM(882), SITE(10138), t15837, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15838 = S37_12430; ({ Arr* t15839 = array(1); spread(t15839, ({ const Value t15840 = l_12431; ({ const Value t15841[] = {Value(function(w1039, "", 2, {S37_12430}, 2))}; invoke(t15840, NM(41), SITE(10139), t15841, uint32_t(1)); }); })); const Value t15839r = invoke(t15838, NM(240), SITE(10140), t15839->a, uint32_t(t15839->n)); keep(t15839); t15839r; }); })});
(void)({ const Value t15842 = S37_12430; ({ const Value t15843[] = {TX(1024), Value((-23.0)), element(l_12431, 0.0), Value(0.5)}; invoke(t15842, NM(882), SITE(10141), t15843, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15844 = S37_12430; ({ Arr* t15845 = array(1); spread(t15845, ({ const Value t15846 = l_12431; ({ const Value t15847[] = {Value(function(w1040, "", 1, {}, 2))}; invoke(t15846, NM(41), SITE(10142), t15847, uint32_t(1)); }); })); const Value t15845r = invoke(t15844, NM(240), SITE(10143), t15845->a, uint32_t(t15845->n)); keep(t15845); t15845r; }); })});
co_return undefined;
}
Value w1036(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1036(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30290
Value w1109(const Call& c) { (void)c;     Value a2_12607 = c[0]; 
return Value(({ const double t17220 = 0.0; set(a2_12607, NM(647), Value(t17220), SITE(11045)); t17220; }));
}
// function 30358
Value w1123(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12597 = c.fn->held_()[0];  Value a2_12625 = c[0]; Value i_12626 = c[1]; 
return ({ const Value t17263 = a2_12625; ({ const Value t17264[] = {Value(({ double t17265 = (num(D9_12597) - 3.0); (t17265 - (num(i_12626) * 0.8)); })), get(G.Z_986, NM(93), SITE(11093)), made(SHAPE(185), {Value(true)})}; invoke(t17263, NM(898), SITE(11094), t17264, uint32_t(3)); }); });
}
// function 30971
Value w1180(const Call& c) { (void)c;   const Value l_12748 = c.fn->held_()[0];   
return ({ const Value t18460 = l_12748; ({ const Value t18461[] = {Value(function(w1181, "", 1, {}, 2))}; invoke(t18460, NM(276), SITE(11949), t18461, uint32_t(1)); }); });
}
// function 31489
Value w1245(const Call& c) { (void)c;   const Value S37_12919 = c.fn->held_()[0];  Value a2_12925 = c[0]; Value i_12926 = c[1]; 
return ({ const Value t19521 = S37_12919; ({ const Value t19522[] = {TX(1216), get(a2_12925, NM(0), SITE(12593)), Value((num(get(S37_12919, NM(88), SITE(12594))) - 0.04)), made(SHAPE(251), {(truthy(i_12926) ? TX(819) : TX(930)), ({ const Value t19523 = S37_12919; ({ const Value t19524[] = {Value(0.6)}; invoke(t19523, NM(584), SITE(12595), t19524, uint32_t(1)); }); })})}; invoke(t19521, NM(907), SITE(12596), t19522, uint32_t(4)); }); });
}
// function 31506
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12922 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12920 = c.fn->held_()[1]; const Value b_12921 = c.fn->held_()[2];  
while (truthy(on13_12922->v)) {
{
(void)({ const Value t19535 = l_12920; ({ const Value t19536[] = {Value(function(w1250, "", 2, {b_12921}, 2))}; invoke(t19535, NM(12), SITE(12606), t19536, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31748
static Sleeper g1271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12996 = c[0]; 
Value k_12997 = (equal(get(get(S37_12996, NM(919), SITE(12953)), NM(63), SITE(12954)), TX(41)) ? TX(686) : TX(1225)); Value o_12998 = ({ const Value t20036 = S37_12996; ({ const Value t20037[] = {TX(16), TX(35)}; invoke(t20036, NM(900), SITE(12955), t20037, uint32_t(2)); }); }); Value d_12999 = ({ const Value t20038 = S37_12996; ({ const Value t20039[] = {TX(1124), o_12998, made(SHAPE(178), {Value(false)})}; invoke(t20038, NM(901), SITE(12956), t20039, uint32_t(3)); }); }); Value l_13000 = ({ const Value t20040 = global(NM(136), SITE(12957)); ({ const Value t20041[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w1272, "", 2, {S37_12996, k_12997}, 2))}; invoke(t20040, NM(80), SITE(12958), t20041, uint32_t(2)); }); });
(void)({ const Value t20042 = o_12998; const Value t20044 = get(t20042, NM(0), SITE(12959)); const double t20045 = (num(t20044) - 6.0); set(t20042, NM(0), Value(t20045), SITE(12960)); t20045; });
(void)({ const Value t20046 = S37_12996; ({ const Value t20047[] = {k_12997, Value((-17.0)), element(l_13000, 0.0)}; invoke(t20046, NM(882), SITE(12961), t20047, uint32_t(3)); }); });
(void)({ const Value t20048 = S37_12996; ({ const Value t20049[] = {k_12997, Value((-19.0)), element(l_13000, 3.0), Value(3.0)}; invoke(t20048, NM(882), SITE(12962), t20049, uint32_t(4)); }); });
(void)({ const Value t20050 = S37_12996; ({ const Value t20051[] = {({ const Value t20052 = Value(function(w1273, "", 0, {S37_12996, k_12997, l_13000}, 0)); call(t20052, undefined, nullptr, uint32_t(0)); })}; invoke(t20050, NM(291), SITE(12963), t20051, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20053 = S37_12996; ({ Arr* t20054 = array(2); t20054->push(({ const Value t20055 = o_12998; ({ const Value t20056[] = {Value((num(get(S37_12996, NM(0), SITE(12964))) - 3.0)), Value((num(get(G.Z_986, NM(513), SITE(12965))) - 0.4)), made(SHAPE(175), {Value(0.8)})}; invoke(t20055, NM(898), SITE(12966), t20056, uint32_t(3)); }); })); spread(t20054, ({ const Value t20057 = l_13000; ({ const Value t20058[] = {Value(function(w1274, "", 2, {S37_12996}, 2))}; invoke(t20057, NM(41), SITE(12967), t20058, uint32_t(1)); }); })); const Value t20054r = invoke(t20053, NM(240), SITE(12968), t20054->a, uint32_t(t20054->n)); keep(t20054); t20054r; }); })});
(void)({ const Value t20059[] = {S37_12996, d_12999, Value((-16.0))}; call(G.bark_990, undefined, t20059, uint32_t(3)); });
(void)(co_await Each{({ const Value t20060 = o_12998; ({ const Value t20061[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t20060, NM(904), SITE(12969), t20061, uint32_t(2)); }); })});
co_return undefined;
}
Value w1271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leap 31801
static Sleeper g1278(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13023 = c[0]; Value a2_13024 = c[1]; Value x_13025 = c[2]; Value t20115 = c[3]; if (t20115.undef()) t20115 = Value(0.3); Value high4_13026 = t20115; 
double d_13027 = (less(x_13025, get(a2_13024, NM(0), SITE(13000)), 1) ? 1.0 : (-1.0));
(void)({ const double t20116 = d_13027; set(a2_13024, NM(96), Value(t20116), SITE(13001)); t20116; });
while ((((num(x_13025) - num(get(a2_13024, NM(0), SITE(13002)))) * d_13027) > 0.05)) {
{
{ double n3_13032 = 0.0;
for (; truthy(({ const bool t20121 = (n3_13032 < 600.0); !t20121 ? Value(t20121) : ({ const Value t20118 = get(S37_13023, NM(852), SITE(13003)); ({ const Value t20119[] = {({ Value t20120 = get(a2_13024, NM(0), SITE(13004)); add(t20120, Value((d_13027 * Jmin(1.8, (std::fabs((num(x_13025) - num(get(a2_13024, NM(0), SITE(13005))))) + 0.3))))); }), get(a2_13024, NM(88), SITE(13006)), get(a2_13024, NM(0), SITE(13007)), get(a2_13024, NM(88), SITE(13008))}; invoke(t20118, NM(921), SITE(13009), t20119, uint32_t(4)); }); }); })); (n3_13032 = (n3_13032 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13028 = 0.0;
Value x02_13029 = get(a2_13024, NM(0), SITE(13010)); double w_13030 = Jmin(1.5, std::fabs((num(x_13025) - num(x02_13029)))); double T4_13031 = (2.0 * std::sqrt(((2.0 * num(high4_13026)) / 1.62)));
(void)({ const Value t20122 = TX(940); set(a2_13024, NM(95), t20122, SITE(13011)); t20122; });
while ((t_13028 < 1.0)) {
{
(void)(t_13028 = Jmin(1.0, ({ double t20123 = t_13028; (t20123 + (num((co_await Rest{undefined})) / T4_13031)); })));
(void)({ const Value t20124 = add(x02_13029, Value(((d_13027 * w_13030) * t_13028))); set(a2_13024, NM(0), t20124, SITE(13012)); t20124; });
(void)({ const double t20127 = ({ double t20126 = ({ double t20125 = (4.0 * num(high4_13026)); (t20125 * t_13028); }); (t20126 * (1.0 - t_13028)); }); set(a2_13024, NM(616), Value(t20127), SITE(13013)); t20127; });
}
}
(void)({ const double t20128 = 0.0; set(a2_13024, NM(616), Value(t20128), SITE(13014)); t20128; });
(void)({ const Value t20129 = TX(51); set(a2_13024, NM(95), t20129, SITE(13015)); t20129; });
(void)(co_await Each{({ const Value t20130 = S37_13023; ({ const Value t20131[] = {Value(0.14)}; invoke(t20130, NM(835), SITE(13016), t20131, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1278(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1278(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 32239
static Sleeper g1327(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13175 = c[0]; Value d_13176 = c[1]; Value t21131 = c[2]; if (t21131.undef()) t21131 = ({ const Value t21132 = S37_13175; ({ const Value t21133[] = {Value(0.4)}; invoke(t21132, NM(584), SITE(13632), t21133, uint32_t(1)); }); }); Value girl_13177 = t21131; 
(void)({ const bool t21134 = true; set(d_13176, NM(903), Value(t21134), SITE(13633)); t21134; });
if (truthy(girl_13177)) {
(void)({ const double t21135 = 0.8; set(d_13176, NM(739), Value(t21135), SITE(13634)); t21135; });
} else {
(void)({ const bool t21136 = true; set(d_13176, NM(951), Value(t21136), SITE(13635)); t21136; });
}
(void)({ const Value t21137 = S37_13175; ({ const Value t21138[] = {TX(1194), Value((-30.0)), d_13176, Value(0.4)}; invoke(t21137, NM(882), SITE(13636), t21138, uint32_t(4)); }); });
Value secs_13178 = ({ const Value t21139 = S37_13175; ({ const Value t21140[] = {Value(2.2), Value(5.0)}; invoke(t21139, NM(97), SITE(13637), t21140, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21141 = S37_13175; ({ const Value t21142[] = {Value((num(secs_13178) * 0.4))}; invoke(t21141, NM(835), SITE(13638), t21142, uint32_t(1)); }); })});
(void)({ const Value t21143 = S37_13175; ({ const Value t21144[] = {TX(985), Value(({ Value t21145 = get(d_13176, NM(0), SITE(13639)); (num(t21145) - (num(get(d_13176, NM(96), SITE(13640))) * 0.3)); })), add(get(d_13176, NM(88), SITE(13641)), Value(0.05)), Value(90.0), made(SHAPE(190), {({ const Value t21146 = S37_13175; ({ const Value t21147[] = {Value(0.18), Value(0.4)}; invoke(t21146, NM(97), SITE(13642), t21147, uint32_t(2)); }); })})}; invoke(t21143, NM(913), SITE(13643), t21144, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21148 = S37_13175; ({ const Value t21149[] = {Value((num(secs_13178) * 0.6))}; invoke(t21148, NM(835), SITE(13644), t21149, uint32_t(1)); }); })});
(void)({ const double t21150 = 0.0; set(d_13176, NM(739), Value(t21150), SITE(13645)); t21150; });
(void)({ const bool t21151 = false; set(d_13176, NM(951), Value(t21151), SITE(13646)); t21151; });
(void)({ const bool t21152 = false; set(d_13176, NM(903), Value(t21152), SITE(13647)); t21152; });
co_return undefined;
}
Value w1327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 33582
Value f1343(Value P14_13270) { Globals& G = *now_; 
Value MO_13271 = listed({TX(43)});
(void)({ Value t21700 = made(SHAPE(255), {TX(52), Value(3.0)}); f1344(TX(1290), 0.0, t21700, Value(function(w1347, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21701 = made(SHAPE(255), {listed({TX(52), TX(668)}), Value(3.0)}); f1344(TX(1291), 0.0, t21701, Value(function(w1348, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21702 = made(SHAPE(255), {listed({TX(659), TX(668)}), Value(6.0)}); f1344(TX(1292), 0.0, t21702, Value(function(w1349, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21703 = made(SHAPE(255), {listed({TX(668), TX(659), TX(52)}), Value(5.0)}); f1344(TX(1293), 0.0, t21703, Value(function(w1350, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21704 = made(SHAPE(255), {listed({TX(668), TX(659)}), Value(7.0)}); f1344(TX(1294), 0.0, t21704, Value(function(w1356, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21705 = made(SHAPE(255), {listed({TX(52), TX(668)}), Value(4.0)}); f1344(TX(1295), 2.0, t21705, Value(function(w1361, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21706 = made(SHAPE(255), {listed({TX(668), TX(52)}), Value(4.0)}); f1344(TX(1296), 1.0, t21706, Value(function(w1362, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21707 = made(SHAPE(268), {listed({TX(52), TX(668)}), Value(6.0), TX(1258)}); f1344(TX(1297), 2.0, t21707, Value(function(w1365, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21708 = made(SHAPE(268), {listed({TX(668), TX(52)}), Value(6.0), TX(1258)}); f1344(TX(1298), 3.0, t21708, Value(function(w1370, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21709 = made(SHAPE(269), {TX(659), Value(1.0), TX(1258), Value(true)}); f1344(TX(1299), 3.0, t21709, Value(function(w1373, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21710 = made(SHAPE(255), {listed({TX(659), TX(668)}), Value(5.0)}); f1345(TX(1300), 0.0, t21710, Value(function(w1374, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21711 = made(SHAPE(255), {listed({TX(52), TX(668), TX(659)}), Value(3.4)}); f1345(TX(1301), 0.0, t21711, Value(function(w1381, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21712 = made(SHAPE(255), {listed({TX(52), TX(668)}), Value(3.0)}); f1346(TX(1302), 0.0, t21712, Value(function(w1382, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21713 = made(SHAPE(258), {TX(52), Value(1.0), TX(1243)}); f1346(TX(1303), 0.0, t21713, Value(function(w1383, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21714 = made(SHAPE(255), {listed({TX(668), TX(659)}), Value(5.0)}); f1345(TX(1304), 1.0, t21714, Value(function(w1384, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21715 = made(SHAPE(255), {listed({TX(52), TX(668), TX(659)}), Value(6.0)}); f1345(TX(1305), 1.0, t21715, Value(function(w1385, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21716 = made(SHAPE(255), {listed({TX(52), TX(668)}), Value(6.0)}); f1345(TX(1306), 1.0, t21716, Value(function(w1392, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21717 = made(SHAPE(255), {listed({TX(668), TX(659)}), Value(5.0)}); f1345(TX(1307), 1.0, t21717, Value(function(w1399, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21718 = made(SHAPE(268), {TX(52), Value(6.0), TX(1258)}); f1345(TX(1308), 2.0, t21718, Value(function(w1400, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21719 = made(SHAPE(255), {listed({TX(52), TX(668)}), Value(4.0)}); f1345(TX(1309), 2.0, t21719, Value(function(w1406, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ Value t21720 = made(SHAPE(268), {listed({TX(52), TX(668)}), Value(6.0), TX(1258)}); f1345(TX(1310), 3.0, t21720, Value(function(w1409, "", 1, {}, 0)), P14_13270, MO_13271); });
(void)({ G.idle_5578; undefined; });
return undefined;
}
// B12 33583
Value f1346(Value id_13283, double r_13284, Value o_13285, Value f3_13286, Value P14_13270, Value MO_13271) { 
return ({ const Value t21725[] = {id_13283, Value(r_13284), ({ Obj* t21726 = object(4); t21726->put(NM(880), MO_13271); t21726->put(NM(299), Value(1.0)); t21726->put(NM(468), Value(true)); copyInto(t21726, o_13285); Value{t21726}; }), f3_13286}; call(P14_13270, undefined, t21725, uint32_t(4)); });
}
// function 33942
static Sleeper g1408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13426 = c.fn->held_()[0]; const Value b_13428 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22631 = S37_13426; ({ const Value t22632[] = {Value(1.6)}; invoke(t22631, NM(835), SITE(14621), t22632, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22633 = b_13428; ({ const Value t22634[] = {Value((-1.0))}; invoke(t22633, NM(904), SITE(14622), t22634, uint32_t(1)); }); })});
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33957
Value w1414(const Call& c) { (void)c;   const Value S37_13432 = c.fn->held_()[0];  Value a2_13440 = c[0]; 
return ({ const Value t22674 = a2_13440; ({ const Value t22675[] = {({ const Value t22676 = S37_13432; ({ const Value t22677[] = {TX(782), TX(49), TX(48)}; invoke(t22676, NM(899), SITE(14643), t22677, uint32_t(3)); }); }), Value(5.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t22674, NM(902), SITE(14644), t22675, uint32_t(3)); }); });
}
// bodies2 34085
Value f1428(Value L2_13505) { 
if (truthy(({ const bool t22772 = ({ Value t22771 = get(L2_13505, NM(955), SITE(14707)); equal(t22771, get(L2_13505, NM(104), SITE(14708))); }); !t22772 ? Value(t22772) : get(L2_13505, NM(956), SITE(14709)); }))) {
return get(L2_13505, NM(956), SITE(14710));
}
(void)({ const Value t22773 = get(L2_13505, NM(104), SITE(14711)); set(L2_13505, NM(955), t22773, SITE(14712)); t22773; });
Value l_13506 = Value(array());
for (Walk t22774(({ const Value t22775 = L2_13505; invoke(t22775, NM(240), SITE(14713), nullptr, uint32_t(0)); })); t22774.next();) { Value a2_13507 = t22774.now();
{
if (truthy(({ const Value t22779 = ({ const Value t22778 = ({ const Value t22777 = ({ const Value t22776 = get(a2_13507, NM(908), SITE(14714)); truthy(t22776) ? t22776 : get(a2_13507, NM(931), SITE(14715)); }); truthy(t22777) ? t22777 : get(a2_13507, NM(410), SITE(14716)); }); truthy(t22778) ? t22778 : Value(less(get(a2_13507, NM(616), SITE(14717)), Value(0.3), 1)); }); truthy(t22779) ? t22779 : get(a2_13507, NM(957), SITE(14718)); }))) {
continue;
}
Value f3_13508 = f1416(a2_13507);
if (truthy(f3_13508)) {
(void)({ const Value t22780 = l_13506; ({ const Value t22781[] = {made(SHAPE(270), {a2_13507, element(f3_13508, 0.0), element(f3_13508, 1.0)})}; invoke(t22780, NM(5), SITE(14719), t22781, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t22785 = get(L2_13505, NM(825), SITE(14720)); !truthy(t22785) ? t22785 : Value(equal(({ Value t22783; t22783 = ({ const Value t22784 = get(L2_13505, NM(909), SITE(14721)); if (t22784.none()) goto L22782; get(t22784, NM(9), SITE(14722)); }); L22782: t22783; }), TX(17))); }))) {
(void)({ const Value t22786 = l_13506; ({ const Value t22787[] = {made(SHAPE(270), {made(SHAPE(271), {Value((({ Value t22788 = get(get(L2_13505, NM(825), SITE(14723)), NM(0), SITE(14724)); (num(t22788) - (num(get(get(L2_13505, NM(825), SITE(14725)), NM(11), SITE(14726))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t22786, NM(5), SITE(14727), t22787, uint32_t(1)); }); });
}
return ({ const Value t22789 = l_13506; set(L2_13505, NM(956), t22789, SITE(14728)); t22789; });
}
// horn3 36626
Value f1459(Value c2_13681, Value q2_13687, double turn4_13706) { 
(void)({ const Value t23411 = c2_13681; invoke(t23411, NM(54), SITE(15287), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23412 = get(q2_13687, NM(984), SITE(15288)); !truthy(t23412) ? t23412 : Value((turn4_13706 < (-0.8))); }))) {
{
(void)({ const Value t23413 = c2_13681; ({ Arr* t23414 = array(1); spread(t23414, get(q2_13687, NM(984), SITE(15289))); const Value t23414r = invoke(t23413, NM(165), SITE(15290), t23414->a, uint32_t(t23414->n)); keep(t23414); t23414r; }); });
(void)({ const Value t23415 = c2_13681; ({ const Value t23416[] = {Value((0.62 * ((-turn4_13706) - 0.8)))}; invoke(t23415, NM(531), SITE(15291), t23416, uint32_t(1)); }); });
(void)({ const Value t23417 = c2_13681; ({ const Value t23418[] = {Value((-num(element(get(q2_13687, NM(984), SITE(15292)), 0.0)))), Value((-num(element(get(q2_13687, NM(984), SITE(15293)), 1.0))))}; invoke(t23417, NM(165), SITE(15294), t23418, uint32_t(2)); }); });
}
}
(void)({ const Value t23419 = c2_13681; ({ const Value t23420[] = {get(q2_13687, NM(764), SITE(15295))}; invoke(t23419, NM(145), SITE(15296), t23420, uint32_t(1)); }); });
(void)({ const Value t23421 = c2_13681; invoke(t23421, NM(61), SITE(15297), nullptr, uint32_t(0)); });
return undefined;
}
// retire 44509
Value f1664(Value can5_15480, Value g_15481) { Globals& G = *now_; 
if (truthy(({ const Value t27427 = can5_15480; !truthy(t27427) ? t27427 : get(can5_15480, NM(51), SITE(17936)); }))) {
{
Value q2_15482 = made(SHAPE(306), {can5_15480, g_15481, call(G.now2_1240, undefined, nullptr, uint32_t(0))});
(void)({ const Value t27428 = G.old_1238; ({ const Value t27429[] = {q2_15482}; invoke(t27428, NM(5), SITE(17937), t27429, uint32_t(1)); }); });
(void)(G.held3_1239 = ({ Value t27431 = G.held3_1239; add(t27431, ({ const Value t27430[] = {q2_15482}; call(G.size_1241, undefined, t27430, uint32_t(1)); })); }));
}
}
return undefined;
}
// function 50173
Value w1843(const Call& c) { (void)c;   Box* l_16989 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_16991 = c[0]; 
return Value(({ Value t30249 = get(q2_16991, NM(200), SITE(19649)); less(t30249, add(l_16989->v, Value(0.55)), 1); }));
}
// laneSign 50376
Value f1882(Value K_17164, Value e_17165, Value board9_17166, Value txt_17167, Value z_17168) { Globals& G = *now_; 
const Value t30451 = K_17164; needObject(t30451); Value c2_17169 = get(t30451, NM(110), SITE(19814)); Value css11_17170 = get(t30451, NM(198), SITE(19815)); Value mixc14_17171 = get(t30451, NM(199), SITE(19816)); Value L2_17172 = get(t30451, NM(154), SITE(19817)); Value WHITE30_17173 = get(t30451, NM(1004), SITE(19818)); Value PX_17174 = get(t30451, NM(268), SITE(19819)); Value box10_17175 = get(t30451, NM(212), SITE(19820)); Value right_17176 = get(t30451, NM(272), SITE(19821)); bool US2_17177 = equal(get(get(get(K_17164, NM(101), SITE(19822)), NM(63), SITE(19823)), NM(1294), SITE(19824)), TX(1738)); double A3_17178 = ({ Value t30452 = get(e_17165, NM(80), SITE(19825)); Jmax(num(t30452), num(get(e_17165, NM(484), SITE(19826)))); }); bool less2_17179 = ({ Value t30453 = get(e_17165, NM(484), SITE(19827)); less(t30453, get(e_17165, NM(80), SITE(19828)), 0); }); bool miles_17180 = equal(get(get(K_17164, NM(103), SITE(19829)), NM(843), SITE(19830)), TX(649));
for (Walk t30454((less2_17179 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t30454.next();) { Value d_17181 = t30454.now();
{
double X_17182 = (num(get(e_17165, NM(64), SITE(19831))) - num(d_17181)); Value x_17183 = ({ const Value t30455[] = {Value(X_17182), z_17168}; call(PX_17174, undefined, t30455, uint32_t(2)); });
if ((less(x_17183, Value((num(get(box10_17175, NM(0), SITE(19832))) - 60.0)), 0) || less(x_17183, add(right_17176, Value(60.0)), 1))) {
continue;
}
Value lum2_17184 = ({ const Value t30456[] = {Value(({ double t30458 = (0.55 + (0.45 * (1.0 - num(get(L2_17172, NM(300), SITE(19833)))))); (t30458 + (0.4 * num(({ const Value t30457 = get(K_17164, NM(1295), SITE(19834)); truthy(t30457) ? t30457 : Value(0.0); })))); }))}; call(G.clamp10_1448, undefined, t30456, uint32_t(1)); }); const Value t30464 = listOf(({ const Value t30459[] = {Value(X_17182), z_17168, Value(1.8), Value((US2_17177 ? 12.0 : 28.0)), Value((US2_17177 ? 12.0 : 34.0)), ({ const Value t30460[] = {(US2_17177 ? ({ const Value t30461[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_17184}; call(mixc14_17171, undefined, t30461, uint32_t(3)); }) : ({ const Value t30462[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_17184}; call(mixc14_17171, undefined, t30462, uint32_t(3)); }))}; call(css11_17170, undefined, t30460, uint32_t(1)); }), ({ const Value t30463[] = {(US2_17177 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE30_17173), Value(0.85)}; call(css11_17170, undefined, t30463, uint32_t(2)); })}; call(board9_17166, undefined, t30459, uint32_t(7)); })); Value cx_17185 = element(t30464, 0.0); Value cy_17186 = element(t30464, 1.0); Value ink_17187 = ({ const Value t30465[] = {(US2_17177 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE30_17173), Value(0.95)}; call(css11_17170, undefined, t30465, uint32_t(2)); }); double w_17188 = (US2_17177 ? 5.0 : 6.0); double top2_17189 = (num(cy_17186) - (US2_17177 ? 9.0 : 13.0)); Value bot_17190 = add(cy_17186, Value((US2_17177 ? 9.0 : 7.0)));
if (US2_17177) {
{
(void)({ const Value t30466 = c2_17169; invoke(t30466, NM(141), SITE(19835), nullptr, uint32_t(0)); });
for (Walk t30467(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t30467.next();) { const Value t30468 = listOf(t30467.now()); Value i_17191 = element(t30468, 0.0); Value j_17192 = element(t30468, 1.0);
(void)({ const Value t30469 = c2_17169; ({ const Value t30470[] = {add(cx_17185, Value((num(i_17191) * 17.5))), add(cy_17186, Value((num(j_17192) * 17.5)))}; invoke(t30469, NM(147), SITE(19836), t30470, uint32_t(2)); }); });
}
(void)({ const Value t30471 = c2_17169; invoke(t30471, NM(146), SITE(19837), nullptr, uint32_t(0)); });
(void)({ const Value t30474 = ({ const Value t30472[] = {({ const Value t30473[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_17184}; call(mixc14_17171, undefined, t30473, uint32_t(3)); })}; call(css11_17170, undefined, t30472, uint32_t(1)); }); set(c2_17169, NM(49), t30474, SITE(19838)); t30474; });
(void)({ const Value t30475 = c2_17169; invoke(t30475, NM(143), SITE(19839), nullptr, uint32_t(0)); });
(void)({ const Value t30477 = ({ const Value t30476[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css11_17170, undefined, t30476, uint32_t(2)); }); set(c2_17169, NM(140), t30477, SITE(19840)); t30477; });
(void)({ const double t30478 = 1.0; set(c2_17169, NM(144), Value(t30478), SITE(19841)); t30478; });
(void)({ const Value t30479 = c2_17169; invoke(t30479, NM(145), SITE(19842), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30480 = ink_17187; set(c2_17169, NM(140), t30480, SITE(19843)); t30480; });
(void)({ const double t30481 = 1.7; set(c2_17169, NM(144), Value(t30481), SITE(19844)); t30481; });
(void)({ const Value t30482 = c2_17169; invoke(t30482, NM(141), SITE(19845), nullptr, uint32_t(0)); });
{ double l_17193 = 0.0;
for (; (l_17193 < A3_17178); (l_17193 = (l_17193 + 1.0))) {
{
Value x02_17194 = add(cx_17185, Value(((l_17193 - ((A3_17178 - 1.0) / 2.0)) * w_17188))); bool gone2_17195 = (l_17193 == 0.0);
if (!gone2_17195) {
{
(void)({ const Value t30484 = c2_17169; ({ const Value t30485[] = {x02_17194, bot_17190}; invoke(t30484, NM(148), SITE(19846), t30485, uint32_t(2)); }); });
(void)({ const Value t30486 = c2_17169; ({ const Value t30487[] = {x02_17194, Value(top2_17189)}; invoke(t30486, NM(147), SITE(19847), t30487, uint32_t(2)); }); });
(void)({ const Value t30488 = c2_17169; ({ const Value t30489[] = {Value((num(x02_17194) - 2.0)), Value((top2_17189 + 3.0))}; invoke(t30488, NM(148), SITE(19848), t30489, uint32_t(2)); }); });
(void)({ const Value t30490 = c2_17169; ({ const Value t30491[] = {x02_17194, Value(top2_17189)}; invoke(t30490, NM(147), SITE(19849), t30491, uint32_t(2)); }); });
(void)({ const Value t30492 = c2_17169; ({ const Value t30493[] = {add(x02_17194, Value(2.0)), Value((top2_17189 + 3.0))}; invoke(t30492, NM(147), SITE(19850), t30493, uint32_t(2)); }); });
}
} else {
if (less2_17179) {
{
(void)({ const Value t30494 = c2_17169; ({ const Value t30495[] = {x02_17194, bot_17190}; invoke(t30494, NM(148), SITE(19851), t30495, uint32_t(2)); }); });
(void)({ const Value t30496 = c2_17169; ({ const Value t30497[] = {x02_17194, cy_17186}; invoke(t30496, NM(147), SITE(19852), t30497, uint32_t(2)); }); });
(void)({ const Value t30498 = c2_17169; ({ const Value t30499[] = {add(x02_17194, Value((w_17188 * 0.8))), Value((num(cy_17186) - 4.0))}; invoke(t30498, NM(147), SITE(19853), t30499, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30500 = c2_17169; ({ const Value t30501[] = {add(x02_17194, Value((w_17188 * 0.8))), Value((num(bot_17190) - 3.0))}; invoke(t30500, NM(148), SITE(19854), t30501, uint32_t(2)); }); });
(void)({ const Value t30502 = c2_17169; ({ const Value t30503[] = {x02_17194, cy_17186}; invoke(t30502, NM(147), SITE(19855), t30503, uint32_t(2)); }); });
(void)({ const Value t30504 = c2_17169; ({ const Value t30505[] = {x02_17194, Value(top2_17189)}; invoke(t30504, NM(147), SITE(19856), t30505, uint32_t(2)); }); });
(void)({ const Value t30506 = c2_17169; ({ const Value t30507[] = {Value((num(x02_17194) - 2.0)), Value((top2_17189 + 3.0))}; invoke(t30506, NM(148), SITE(19857), t30507, uint32_t(2)); }); });
(void)({ const Value t30508 = c2_17169; ({ const Value t30509[] = {x02_17194, Value(top2_17189)}; invoke(t30508, NM(147), SITE(19858), t30509, uint32_t(2)); }); });
(void)({ const Value t30510 = c2_17169; ({ const Value t30511[] = {add(x02_17194, Value(2.0)), Value((top2_17189 + 3.0))}; invoke(t30510, NM(147), SITE(19859), t30511, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t30512 = c2_17169; invoke(t30512, NM(145), SITE(19860), nullptr, uint32_t(0)); });
if (!US2_17177) {
(void)({ const Value t30513[] = {(less2_17179 ? (miles_17180 ? (equal(d_17181, Value(400.0)) ? TX(1739) : TX(1740)) : add(d_17181, TX(1741))) : TX(26)), cx_17185, add(cy_17186, Value(14.4)), ({ const Value t30514[] = {WHITE30_17173, Value(0.95)}; call(css11_17170, undefined, t30514, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_17167, undefined, t30513, uint32_t(6)); });
}
(void)({ const double t30515 = 1.0; set(c2_17169, NM(163), Value(t30515), SITE(19861)); t30515; });
}
}
return undefined;
}
// function 53126
Value w1976(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33897 = c2_17714->v; invoke(t33897, NM(143), SITE(21836), nullptr, uint32_t(0)); });
}
// function 53242
Value w1983(const Call& c) { (void)c;      
return made(SHAPE(328), {({ const Value t34224 = ({ const Value t34223[] = {Value(512.0)}; construct(global(NM(1267), SITE(22037)), t34223, uint32_t(1)); }); ({ const Value t34225[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t34224, NM(143), SITE(22038), t34225, uint32_t(1)); }); }), Value(array())});
}
// dust2 54317
Value f2053(Value X_19035, Value H6_19036, Value z_19037, Value dir_19038, Value n3_19039, Value long3_19040, Value tall_19041, Value a0_19042, Value fast_19043, Box* f3_17735, Box* dz_17727, Box* time_17729, Box* c2_17714, Box* PX_17750, Box* PY_17751, Box* tone3_17811, Box* L2_17771, Box* here3_17742, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* ground4_17804, Box* airy2_17809, Value st4_17717) { Globals& G = *now_; if (missing(fast_19043)) fast_19043 = Value(5.0); 
double m3_19044 = (num(f3_17735->v) / num(add(z_19037, dz_17727->v)));
{ double j_19045 = 0.0;
for (; less(Value(j_19045), n3_19039, 0); (j_19045 = (j_19045 + 1.0))) {
{
double go4_19046 = ({ double t35783 = ((num(time_17729->v) * num(fast_19043)) / num(long3_19040)); (t35783 + (j_19045 / num(n3_19039))); }); Value a2_19047 = ({ Value t35786 = ({ const Value t35784[] = {Value(go4_19046)}; call(G.frac__1594, undefined, t35784, uint32_t(1)); }); add(t35786, Value((((num(({ const Value t35785[] = {Value(j_19045), Value(78.0), Value(std::floor(go4_19046))}; call(G.hash_29, undefined, t35785, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_19039)))); });
if ((less(a2_19047, Value(0.0), 0) || less(a2_19047, Value(1.0), 1))) {
continue;
}
double X13_19048 = (num(X_19035) - ((num(dir_19038) * num(a2_19047)) * num(long3_19040)));
double r_19049 = (({ double t35788 = Jmin(0.9, (0.12 + (num(tall_19041) * 0.5))); (t35788 + ({ double t35787 = (num(tall_19041) * 0.7); (t35787 * Jpow(num(a2_19047), 0.7)); })); }) * m3_19044);
for (Walk t35789(listed({Value(0.0), Value(1.0), Value(2.0)})); t35789.next();) { Value e_19050 = t35789.now();
(void)({ Value t35800 = c2_17714->v; double t35801 = ({ Value t35790 = f2154(Value(X13_19048), z_19037, carX_17745, s2_17737, f3_17735, dz_17727); (num(t35790) - (((((num(dir_19038) * num(e_19050)) * num(long3_19040)) / num(n3_19039)) / 3.0) * m3_19044)); }); double t35802 = ({ double t35794 = f2155(({ const Value t35791[] = {Value(X13_19048)}; call(H6_19036, undefined, t35791, uint32_t(1)); }), z_19037, yh_17747, H0_17744, f3_17735, dz_17727); (t35794 - Jmax((r_19049 * 0.72), ((0.35 + ({ double t35793 = (num(a2_19047) * num(tall_19041)); (t35793 * (0.55 + (0.5 * num(({ const Value t35792[] = {Value(j_19045), e_19050, Value(77.0)}; call(G.hash_29, undefined, t35792, uint32_t(3)); }))))); })) * m3_19044))); }); double t35803 = (r_19049 * (1.0 - (0.14 * num(e_19050)))); Value t35804 = ({ const Value t35795[] = {f2174(z_19037, undefined, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), ({ const Value t35796[] = {get(L2_17771->v, NM(246), SITE(22949)), G.WARM7_1542, Value(0.15)}; call(G.mixc_1468, undefined, t35796, uint32_t(3)); }), Value(0.55)}; call(G.mixc_1468, undefined, t35795, uint32_t(3)); }); double t35805 = ({ double t35799 = ({ double t35798 = ({ double t35797 = (num(a0_19042) * 0.85); (t35797 * (1.0 - num(a2_19047))); }); (t35798 * Jmin(1.0, (num(a2_19047) * 14.0))); }); (t35799 * (1.0 - num(get(here3_17742->v, NM(468), SITE(22950))))); }); f55(t35800, Value(t35801), Value(t35802), t35803, t35804, Value(t35805), add(Value(j_19045), e_19050)); });
}
}
} }
return undefined;
}
Value w2053(const Call& c) { (void)c; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_17717 = c.fn->held_()[15]; return Value(f2053(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_17735, dz_17727, time_17729, c2_17714, PX_17750, PY_17751, tone3_17811, L2_17771, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, ground4_17804, airy2_17809, st4_17717)); }
// still_ 51967
Value f2177(Value X_19783, Value paint4_19784, Box* c2_17714, Box* time_17729, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Value world_17716, Box* land_17732, Box* s2_17737, Box* v_17724, Box* vel_17723, Box* f3_17735, Box* k_17734, Box* dz_17727, Box* PX_17750, Box* PY_17751, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* L2_17771, Box* line8_17807, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { 
Box* K_19790 = box();
Value was_19785 = c2_17714->v; Value K0_19786 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
Box* moves_19787 = box(Value(false));
Value hold4_19788 = ({ const Value t37736 = global(NM(2), SITE(24082)); ({ const Value t37737[] = {Value(array()), made(SHAPE(402), {Value(array())})}; invoke(t37736, NM(406), SITE(24083), t37737, uint32_t(2)); }); }); K_19790->v = ({ Obj* t37738 = object(6); copyInto(t37738, K0_19786); t37738->put(NM(110), X_19783); t37738->put(NM(479), hold4_19788); t37738->put(NM(619), Value(function(w2180, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_19790), 0)}, 2))); accessor(t37738, NM(105), Value(function(w2181, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_19787), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0)}, 0)), false); t37738->put(NM(103), ({ const Value t37739 = global(NM(2), SITE(24084)); ({ const Value t37740[] = {st4_17717, made(SHAPE(342), {made(SHAPE(403), {Value(function(w2182, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_19787), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0)}, 0))})})}; invoke(t37739, NM(1466), SITE(24085), t37740, uint32_t(2)); }); })); Value{t37738}; });
for (Walk t37741(listed({TX(1832), TX(1798)})); t37741.next();) { Value q2_19800 = t37741.now();
(void)({ const Value t37742 = Value(function(w2183, "", 0, {hold4_19788, q2_19800}, 2)); put(K_19790->v, q2_19800, t37742); t37742; });
}
if (truthy(get(global(NM(1092), SITE(24086)), NM(1467), SITE(24087)))) {
for (Walk t37743(listed({TX(483), TX(32), TX(242), TX(1836), TX(1837)})); t37743.next();) { Value q2_19803 = t37743.now();
{
Value v2_19804 = element(K_19790->v, q2_19803);
(void)({ const Value t37744 = global(NM(2), SITE(24088)); ({ const Value t37745[] = {K_19790->v, q2_19803, made(SHAPE(403), {Value(function(w2185, "get", 0, {q2_19803, v2_19804}, 0))})}; invoke(t37744, NM(1468), SITE(24089), t37745, uint32_t(3)); }); });
}
}
}
for (Walk t37746(listed({TX(1838), TX(1839), TX(1840), TX(1841), TX(1842), TX(1843), TX(1776), TX(1844)})); t37746.next();) { Value q2_19807 = t37746.now();
(void)({ const Value t37747 = f2178(element(K0_19786, q2_19807), moves_19787); put(K_19790->v, q2_19807, t37747); t37747; });
}
(void)(c2_17714->v = X_19783);
{ Finally fin_37748([&] {
(void)(c2_17714->v = was_19785);
});
{
(void)({ const Value t37749[] = {K_19790->v}; call(paint4_19784, undefined, t37749, uint32_t(1)); });
}
}
return (truthy(moves_19787->v) ? null : hold4_19788);
}
Value w2177(const Call& c) { (void)c; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_17717 = c.fn->held_()[2]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17715 = c.fn->held_()[10]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17716 = c.fn->held_()[12]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2177(c[0], c[1], c2_17714, time_17729, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, world_17716, land_17732, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// get 51976
Value w2182(const Call& c) { (void)c;   Box* moves_19787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19787->v = Value(true));
return time_17729->v;
}
// function 52481
Value w2214(const Call& c) { (void)c;   Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17715 = c.fn->held_()[8]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17716 = c.fn->held_()[10]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17717 = c.fn->held_()[12]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_19936 = c[0]; 
return made(SHAPE(354), {Value((num(get(b_19936, NM(183), SITE(24253))) * 0.985)), Value(function(w2215, "draw", 0, {b_19936, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))});
}
// function 60336
Value w2368(const Call& c) { (void)c;   Box* i_20861 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_20865 = c.fn->held_()[1]; const Value q2_20866 = c.fn->held_()[2]; const Value world_20843 = c.fn->held_()[3];  Value n3_20869 = c[0]; 
return (equal(i_20861->v, chapel_20865) ? (equal(n3_20869, Value(2.0)) ? Value(0.9) : f2366(n3_20869, world_20843, i_20861)) : (equal(n3_20869, Value(2.0)) ? get(q2_20866, NM(117), SITE(25406)) : (equal(n3_20869, Value(5.0)) ? ({ const Value t39612 = get(q2_20866, NM(1496), SITE(25407)); !t39612.none() ? t39612 : f2366(Value(5.0), world_20843, i_20861); }) : (equal(n3_20869, get(q2_20866, NM(18), SITE(25409))) ? get(q2_20866, NM(6), SITE(25408)) : f2366(n3_20869, world_20843, i_20861)))));
}
// function 61155
Value w2432(const Call& c) { (void)c;   const double a2_21337 = num(c.fn->held_()[0]); const double w_21338 = num(c.fn->held_()[1]);  Value K2_21357 = c[0]; Value P15_21358 = c[1]; 
(void)({ const Value t40587 = P15_21358; ({ const Value t40588[] = {Value(14.0), Value(function(w2433, "", 1, {Value(a2_21337), Value(w_21338), K2_21357}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t40587, NM(226), SITE(25975), t40588, uint32_t(4)); }); });
(void)({ const Value t40589 = P15_21358; ({ const Value t40590[] = {Value((a2_21337 + (w_21338 / 2.0))), Value(3.0), Value((w_21338 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t40589, NM(227), SITE(25976), t40590, uint32_t(5)); }); });
return undefined;
}
// function 65733
Value w2477(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_21652 = c.fn->held_()[0]; const double w_21647 = num(c.fn->held_()[1]); const double a2_21646 = num(c.fn->held_()[2]);  Value K2_21655 = c[0]; Value P15_21656 = c[1]; 
const Value t41297 = K2_21655; needObject(t41297); Value c2_21657 = get(t41297, NM(110), SITE(26379)); Value L3_21658 = get(t41297, NM(154), SITE(26380)); double w9_21659 = (0.9 * num(get(P15_21656, NM(200), SITE(26381)))); double h9_21660 = (1.7 * num(get(P15_21656, NM(200), SITE(26382))));
{ double j_21661 = 0.0;
for (; (j_21661 < 7.0); (j_21661 = (j_21661 + 1.0))) {
{
(void)({ const Value t41299 = c2_21657; invoke(t41299, NM(141), SITE(26383), nullptr, uint32_t(0)); });
{ double e_21662 = Jmod((({ double t41301 = j_21661; (t41301 - Jmod(num(s2_21652), 7.0)); }) + 7.0), 7.0);
for (; (e_21662 < (w_21647 / 1.7)); (void)(e_21662 = (e_21662 + 7.0))) {
(void)({ const Value t41302 = c2_21657; ({ const Value t41303[] = {({ const Value t41304 = P15_21656; ({ const Value t41305[] = {Value(((a2_21646 + 0.5) + (e_21662 * 1.7)))}; invoke(t41304, NM(90), SITE(26384), t41305, uint32_t(1)); }); }), ({ const Value t41306 = P15_21656; ({ const Value t41307[] = {Value(2.0)}; invoke(t41306, NM(207), SITE(26385), t41307, uint32_t(1)); }); }), Value(w9_21659), Value(h9_21660)}; invoke(t41302, NM(235), SITE(26386), t41303, uint32_t(4)); }); });
} }
(void)({ const Value t41315 = ({ const Value t41308 = K2_21655; ({ const Value t41309[] = {({ const Value t41310 = K2_21655; ({ const Value t41311[] = {({ const Value t41312 = L3_21658; ({ const Value t41313[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t41312, NM(237), SITE(26387), t41313, uint32_t(1)); }); }), ({ const Value t41314[] = {K2_21655, Value(j_21661), Value(9.0)}; call(G.hue_1814, undefined, t41314, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L3_21658, NM(189), SITE(26388))))))}; invoke(t41310, NM(199), SITE(26389), t41311, uint32_t(3)); }); })}; invoke(t41308, NM(198), SITE(26390), t41309, uint32_t(1)); }); }); set(c2_21657, NM(49), t41315, SITE(26391)); t41315; });
(void)({ const Value t41316 = c2_21657; invoke(t41316, NM(143), SITE(26392), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// digger 65838
Value f2487(Value K_21710, Value P14_21711, double a2_21712, double b_21713, Value C4_21714) { Globals& G = *now_; 
double u_21715 = (0.5 + (0.5 * std::sin((num(get(K_21710, NM(105), SITE(26467))) * 1.2)))); double h4_21716 = 11.0; Value q2_21717 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t41493 = P14_21711; ({ const Value t41494[] = {listed({listed({Value((a2_21712 - 1.6)), Value(b_21713)}), listed({Value((a2_21712 - 1.4)), Value((b_21713 + 4.4))}), listed({Value((a2_21712 - 2.0)), Value((b_21713 + 7.4))}), listed({Value((a2_21712 + 2.0)), Value((b_21713 + 7.4))}), listed({Value((a2_21712 + 1.4)), Value((b_21713 + 4.4))}), listed({Value((a2_21712 + 1.6)), Value(b_21713)})}), q2_21717}; invoke(t41493, NM(211), SITE(26468), t41494, uint32_t(2)); }); });
(void)({ const Value t41495 = P14_21711; ({ const Value t41496[] = {Value(a2_21712), Value((b_21713 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t41495, NM(215), SITE(26469), t41496, uint32_t(4)); }); });
(void)({ const Value t41497 = P14_21711; ({ const Value t41498[] = {listed({listed({Value((a2_21712 - 2.4)), Value((b_21713 + 9.2))}), listed({Value((a2_21712 - 1.2)), Value((b_21713 + 9.6))}), listed({Value((a2_21712 - 1.0)), Value((b_21713 + 10.9))}), listed({Value((a2_21712 + 1.0)), Value((b_21713 + 10.9))}), listed({Value((a2_21712 + 1.2)), Value((b_21713 + 9.6))}), listed({Value((a2_21712 + 2.4)), Value((b_21713 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t41497, NM(211), SITE(26470), t41498, uint32_t(2)); }); });
double hx7_21718 = (a2_21712 + 4.4); double hy2_21719 = ((b_21713 + 5.0) + (3.0 * u_21715));
(void)({ const Value t41499[] = {K_21710, P14_21711, listed({listed({listed({Value((a2_21712 + 1.8)), Value((b_21713 + 7.0))}), listed({Value((a2_21712 + 3.4)), Value(((b_21713 + 6.0) + (1.4 * u_21715)))}), listed({Value(hx7_21718), Value(hy2_21719)})}), listed({listed({Value((a2_21712 - 1.8)), Value((b_21713 + 7.0))}), listed({Value((a2_21712 - 3.0)), Value((b_21713 + 5.0))}), listed({Value((a2_21712 - 1.4)), Value((b_21713 + 4.6))})})}), get(G.NEON2_1727, NM(876), SITE(26471)), Value(2.4)}; call(G.tube3_1732, undefined, t41499, uint32_t(5)); });
(void)({ const Value t41500 = P14_21711; ({ const Value t41501[] = {listed({listed({Value((hx7_21718 - 1.0)), Value(hy2_21719)}), listed({Value((hx7_21718 - 0.7)), Value((hy2_21719 - 0.5))}), listed({Value((hx7_21718 + 1.1)), Value((hy2_21719 - 0.5))}), listed({Value((hx7_21718 + 1.4)), Value(hy2_21719)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t41500, NM(211), SITE(26472), t41501, uint32_t(2)); }); });
{ double e_21720 = 0.0;
for (; (e_21720 < 4.0); (e_21720 = (e_21720 + 1.0))) {
(void)({ const Value t41503 = P14_21711; ({ const Value t41504[] = {Value(((hx7_21718 - 0.6) + (e_21720 * 0.5))), Value((hy2_21719 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t41505 = (num(get(K_21710, NM(105), SITE(26473))) * 3.0); (t41505 + e_21720); })))))}; invoke(t41503, NM(225), SITE(26474), t41504, uint32_t(5)); }); });
} }
(void)({ const Value t41506[] = {K_21710, P14_21711, listed({listed({listed({Value((a2_21712 - 1.6)), Value(b_21713)}), listed({Value((a2_21712 - 1.4)), Value((b_21713 + 4.4))}), listed({Value((a2_21712 - 2.0)), Value((b_21713 + 7.4))}), listed({Value((a2_21712 + 2.0)), Value((b_21713 + 7.4))}), listed({Value((a2_21712 + 1.4)), Value((b_21713 + 4.4))}), listed({Value((a2_21712 + 1.6)), Value(b_21713)})}), ({ const Value t41507[] = {Value(12.0), Value(function(w2488, "", 1, {Value(a2_21712), Value(b_21713)}, 2))}; call(G.ring_1930, undefined, t41507, uint32_t(2)); })}), C4_21714, Value(1.5)}; call(G.tube3_1732, undefined, t41506, uint32_t(5)); });
(void)({ h4_21716; undefined; });
return undefined;
}
// function 65947
Value w2504(const Call& c) { (void)c;   const Value X_21822 = c.fn->held_()[0];  Value q3_21823 = c[0]; 
return Value(((equal(get(q3_21823, NM(9), SITE(26686)), TX(165)) && less(get(q3_21823, NM(88), SITE(26687)), Value(100.0), 0)) && (std::fabs((num(get(q3_21823, NM(64), SITE(26688))) - num(X_21822))) < 50.0)));
}
// Q 67483
Value f2539(Value a2_22068, Value K_22058, Value X_22059, Value z_22060) { Globals& G = *now_; 
return ({ const Value t42244[] = {K_22058, add(X_22059, a2_22068), z_22060}; call(G.spot_1992, undefined, t42244, uint32_t(3)); });
}
Value w2539(const Call& c) { (void)c; const Value K_22058 = c.fn->held_()[0]; const Value X_22059 = c.fn->held_()[1]; const Value z_22060 = c.fn->held_()[2]; return Value(f2539(c[0], K_22058, X_22059, z_22060)); }
// hall3 69303
Value f2601(double a2_22575, double b_22576, double h4_22577, double n3_22578, Value P14_22549, Value K_22548, Value L2_22556, Value r_22550, bool big3_22563, Value mat5_22551, Value q22_22561, Value i_22552) { Globals& G = *now_; 
(void)({ const Value t43295 = P14_22549; ({ const Value t43296[] = {Value(a2_22575), Value(0.15), Value(b_22576), Value(h4_22577), ({ const Value t43297 = K_22548; ({ const Value t43298[] = {({ const Value t43299 = K_22548; ({ const Value t43300[] = {({ const Value t43301 = L2_22556; ({ const Value t43302[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t43301, NM(237), SITE(27641), t43302, uint32_t(1)); }); }), G.WARM10_2037, Value(({ double t43307 = (0.72 * num(get(L2_22556, NM(189), SITE(27642)))); (t43307 * num(({ const Value t43303 = L2_22556; ({ const Value t43304[] = {({ const Value t43305[] = {Value((30.0 + n3_22578))}; call(r_22550, undefined, t43305, uint32_t(1)); }), ({ const Value t43306[] = {Value((33.0 + n3_22578))}; call(r_22550, undefined, t43306, uint32_t(1)); })}; invoke(t43303, NM(239), SITE(27643), t43304, uint32_t(2)); }); }))); }))}; invoke(t43299, NM(199), SITE(27644), t43300, uint32_t(3)); }); })}; invoke(t43297, NM(198), SITE(27645), t43298, uint32_t(1)); }); })}; invoke(t43295, NM(212), SITE(27646), t43296, uint32_t(5)); }); });
if (big3_22563) {
{
(void)({ const Value t43308 = P14_22549; ({ const Value t43309[] = {Value(a2_22575), Value(0.15), Value((b_22576 * 0.16)), Value(h4_22577), ({ const Value t43310[] = {({ const Value t43311 = q22_22561; ({ const Value t43312[] = {Value(function(w2602, "", 1, {}, 2))}; invoke(t43311, NM(41), SITE(27647), t43312, uint32_t(1)); }); })}; call(mat5_22551, undefined, t43310, uint32_t(1)); })}; invoke(t43308, NM(212), SITE(27648), t43309, uint32_t(5)); }); });
(void)({ const Value t43313 = P14_22549; ({ const Value t43314[] = {Value((a2_22575 + (b_22576 * 0.84))), Value(0.15), Value((b_22576 * 0.16)), Value(h4_22577), ({ const Value t43315[] = {({ const Value t43316 = q22_22561; ({ const Value t43317[] = {Value(function(w2603, "", 1, {}, 2))}; invoke(t43316, NM(41), SITE(27649), t43317, uint32_t(1)); }); })}; call(mat5_22551, undefined, t43315, uint32_t(1)); })}; invoke(t43313, NM(212), SITE(27650), t43314, uint32_t(5)); }); });
{ double e_22581 = 0.0;
for (; (e_22581 < 3.0); (e_22581 = (e_22581 + 1.0))) {
(void)({ const Value t43319 = P14_22549; ({ const Value t43320[] = {Value((a2_22575 + (b_22576 * (0.24 + (0.2 * e_22581))))), Value(0.2), Value((b_22576 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t43321[] = {i_22552, Value(e_22581), Value(n3_22578)}; call(G.hash_29, undefined, t43321, uint32_t(3)); }))))), ({ const Value t43322[] = {({ Value t43323 = G.CLOTHS_2041; element(t43323, Jmod(double(i32(num(add(Value(((e_22581 * 3.0) + n3_22578)), i_22552))) & i32(1023.0)), 10.0)); })}; call(mat5_22551, undefined, t43322, uint32_t(1)); }), Value(false)}; invoke(t43319, NM(212), SITE(27651), t43320, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 79964
Value w2833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_24653 = c[0]; Value dim10_24654 = c[1]; Value put5_24655 = c[2]; 
(void)({ const Value t47618[] = {G.HEAP_2358, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put5_24655, undefined, t47618, uint32_t(2)); });
(void)({ const Value t47619[] = {G.TUB_2359, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put5_24655, undefined, t47619, uint32_t(2)); });
(void)({ const Value t47620 = c2_24653; invoke(t47620, NM(141), SITE(30138), nullptr, uint32_t(0)); });
{ double x_24656 = (-6.0);
for (; (x_24656 < 3.0); (void)(x_24656 = (x_24656 + 1.8))) {
{
(void)({ const Value t47622 = c2_24653; ({ const Value t47623[] = {Value(x_24656), Value(1.3)}; invoke(t47622, NM(148), SITE(30139), t47623, uint32_t(2)); }); });
(void)({ const Value t47624 = c2_24653; ({ const Value t47625[] = {Value(x_24656), Value(3.0)}; invoke(t47624, NM(147), SITE(30140), t47625, uint32_t(2)); }); });
}
} }
(void)({ const Value t47626 = c2_24653; invoke(t47626, NM(145), SITE(30141), nullptr, uint32_t(0)); });
return undefined;
}
// mover 80870
Value f2891(Value K_25186, Value t_25187) { Globals& G = *now_; 
const Value t48849 = K_25186; needObject(t48849); Value PX_25188 = get(t48849, NM(268), SITE(30706)); Value PY_25189 = get(t48849, NM(269), SITE(30707)); Value f3_25190 = get(t48849, NM(166), SITE(30708)); Value dz_25191 = get(t48849, NM(257), SITE(30709)); Value s2_25192 = get(t48849, NM(64), SITE(30710)); Value box10_25193 = get(t48849, NM(212), SITE(30711)); Value right_25194 = get(t48849, NM(272), SITE(30712)); Value world_25195 = get(t48849, NM(101), SITE(30713)); double z_25196 = 58.0; double m3_25197 = (num(f3_25190) / num(add(Value(z_25196), dz_25191))); Value a2_25198 = add(get(t_25187, NM(64), SITE(30714)), Value(160.0)); double b_25199 = (num(get(t_25187, NM(65), SITE(30715))) - 180.0);
if (((b_25199 - num(a2_25198)) < 200.0)) {
return undefined;
}
Value mat5_25200 = ({ const Value t48850[] = {K_25186}; call(G.near6_2075, undefined, t48850, uint32_t(1)); }); Value con_25202 = ({ const Value t48851[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_25200, undefined, t48851, uint32_t(1)); }); double x02_25203 = Jmax(num(a2_25198), (num(add(s2_25192, Value((({ Value t48853 = get(box10_25193, NM(0), SITE(30716)); (num(t48853) - num(({ const Value t48852[] = {s2_25192, Value(z_25196)}; call(PX_25188, undefined, t48852, uint32_t(2)); }))); }) / m3_25197)))) - 10.0)); double x12_25204 = Jmin(b_25199, num(add(add(s2_25192, Value(((num(right_25194) - num(({ const Value t48854[] = {s2_25192, Value(z_25196)}; call(PX_25188, undefined, t48854, uint32_t(2)); }))) / m3_25197))), Value(10.0))));
if ((x12_25204 <= x02_25203)) {
return undefined;
}
(void)({ const double t48855 = 0.9; set(get(K_25186, NM(110), SITE(30717)), NM(144), Value(t48855), SITE(30718)); t48855; });
{ double i_25209 = std::ceil(((x02_25203 - 4.0) / 27.0));
for (; ((i_25209 * 27.0) < (x12_25204 + 4.0)); (i_25209 = (i_25209 + 1.0))) {
{
double X_25210 = (i_25209 * 27.0);
if (((less(Value(X_25210), a2_25198, 0) || (X_25210 > b_25199)) || !truthy(({ const Value t48857 = K_25186; ({ const Value t48858[] = {Value(X_25210), Value(6.0)}; invoke(t48857, NM(277), SITE(30719), t48858, uint32_t(2)); }); })))) {
continue;
}
Value P14_25211 = ({ const Value t48859[] = {K_25186, ({ const Value t48860[] = {Value(X_25210), Value(z_25196)}; call(PX_25188, undefined, t48860, uint32_t(2)); }), f2892(Value(X_25210), PY_25189, world_25195, z_25196), Value(m3_25197), ({ const Value t48861 = K_25186; ({ const Value t48862[] = {get(K_25186, NM(204), SITE(30720)), Value(0.7)}; invoke(t48861, NM(198), SITE(30721), t48862, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t48859, uint32_t(5)); });
(void)({ const Value t48863 = P14_25211; ({ const Value t48864[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2415 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2415 - 0.2))}), listed({Value(1.3), Value((G.LINE_2415 - 0.2))}), listed({Value(0.45), Value((G.LINE_2415 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_25202}; invoke(t48863, NM(211), SITE(30722), t48864, uint32_t(2)); }); });
(void)({ const Value t48865 = P14_25211; ({ const Value t48866[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2415 - 1.2))}), listed({Value(0.45), Value((G.LINE_2415 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t48867[] = {K_25186, Value(0.13)}; call(G.dark2_2381, undefined, t48867, uint32_t(2)); }), Value(false)}; invoke(t48865, NM(211), SITE(30723), t48866, uint32_t(3)); }); });
}
} }
Value go4_25205 = ({ const Value t48868 = K_25186; ({ const Value t48869[] = {Value(x02_25203), Value(x12_25204), Value(12.0)}; invoke(t48868, NM(345), SITE(30724), t48869, uint32_t(3)); }); }); const Value t48870 = K_25186; needObject(t48870); Value c2_25206 = get(t48870, NM(110), SITE(30725));
for (Walk t48871(listed({Value(0.0), Value(1.0)})); t48871.next();) { Value k_25219 = t48871.now();
{
double L__25220 = ((b_25199 - num(a2_25198)) - 60.0); double u_25221 = Jmod(({ double t48873 = ({ double t48872 = (num(get(K_25186, NM(105), SITE(30726))) * 9.0); (t48872 + (Jmod(num(get(t_25187, NM(64), SITE(30727))), 97.0) * 7.0)); }); (t48873 + (num(k_25219) * L__25220)); }), (2.0 * L__25220)); Value on13_25222 = ({ const Value t48874[] = {Value(((Jmin(u_25221, ((2.0 * L__25220) - u_25221)) > L__25220) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t48874, uint32_t(3)); }); Value X_25223 = add(add(a2_25198, Value(30.0)), Value(((u_25221 < L__25220) ? u_25221 : (-1000000.0)))); Value ends4_25224 = ({ const Value t48875[] = {Value(({ double t48876 = ((num(X_25223) - num(a2_25198)) - 30.0); Jmin(t48876, ((b_25199 - 30.0) - num(X_25223))); })), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t48875, uint32_t(3)); });
if (((u_25221 > L__25220) || less(ends4_25224, Value(0.0), 2))) {
continue;
}
Value g_25225 = get(c2_25206, NM(163), SITE(30728));
(void)({ const double t48877 = ((num(g_25225) * num(ends4_25224)) * num(on13_25222)); set(c2_25206, NM(163), Value(t48877), SITE(30729)); t48877; });
for (Walk t48878(listed({Value((-6.1)), Value(6.1)})); t48878.next();) { Value d_25226 = t48878.now();
{
Value P14_25227 = ({ const Value t48879[] = {K_25186, ({ const Value t48880[] = {add(X_25223, d_25226), Value(z_25196)}; call(PX_25188, undefined, t48880, uint32_t(2)); }), f2892(add(X_25223, d_25226), PY_25189, world_25195, z_25196), Value(m3_25197), ({ const Value t48881 = K_25186; ({ const Value t48882[] = {get(K_25186, NM(204), SITE(30730)), Value(0.7)}; invoke(t48881, NM(198), SITE(30731), t48882, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t48879, uint32_t(5)); });
(void)({ const Value t48883 = P14_25227; ({ const Value t48884[] = {listed({listed({Value((-5.8)), Value((G.LINE_2415 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2415 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2415 + 3.5)), Value((-5.0)), Value((G.LINE_2415 + 3.5))}), listed({Value(5.0), Value((G.LINE_2415 + 3.5))}), listed({Value(5.6), Value((G.LINE_2415 + 3.5)), Value(5.8), Value((G.LINE_2415 + 2.9))}), listed({Value(5.8), Value((G.LINE_2415 + 0.3))})}), ({ const Value t48885[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_25200, undefined, t48885, uint32_t(1)); })}; invoke(t48883, NM(461), SITE(30732), t48884, uint32_t(2)); }); });
(void)({ const Value t48886 = P14_25227; ({ const Value t48887[] = {Value((-5.4)), Value((G.LINE_2415 + 1.4)), Value(10.8), Value(1.4), ({ const Value t48888 = K_25186; ({ const Value t48889[] = {({ const Value t48890 = K_25186; ({ const Value t48891[] = {({ const Value t48892 = get(K_25186, NM(154), SITE(30733)); ({ const Value t48893[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t48892, NM(237), SITE(30734), t48893, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_25186, NM(154), SITE(30735)), NM(189), SITE(30736)))))}; invoke(t48890, NM(199), SITE(30737), t48891, uint32_t(3)); }); })}; invoke(t48888, NM(198), SITE(30738), t48889, uint32_t(1)); }); })}; invoke(t48886, NM(212), SITE(30739), t48887, uint32_t(5)); }); });
(void)({ const Value t48894 = P14_25227; ({ const Value t48895[] = {Value((-5.8)), Value((G.LINE_2415 + 0.6)), Value(11.6), Value(0.35), ({ const Value t48896[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_25219)}; call(mat5_25200, undefined, t48896, uint32_t(1)); }), Value(false)}; invoke(t48894, NM(212), SITE(30740), t48895, uint32_t(6)); }); });
{ double e_25228 = 0.0;
for (; (e_25228 < 4.0); (e_25228 = (e_25228 + 1.0))) {
if (less(({ const Value t48898[] = {Value(double(i32(num(get(t_25187, NM(64), SITE(30741)))) | i32(0.0))), k_25219, add(Value(e_25228), d_25226)}; call(G.hash_29, undefined, t48898, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t48899[] = {K_25186, P14_25227, Value(((-4.0) + (e_25228 * 2.5))), Value((G.LINE_2415 + 1.3)), ({ const Value t48900[] = {({ Value t48902 = G.SHADE_2311; element(t48902, Jmod(({ double t48901 = e_25228; (t48901 + (num(k_25219) * 2.0)); }), 6.0)); })}; call(mat5_25200, undefined, t48900, uint32_t(1)); }), ({ const Value t48903[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25200, undefined, t48903, uint32_t(1)); }), Value(true)}; call(G.body_2389, undefined, t48899, uint32_t(7)); });
}
} }
(void)({ const Value t48904 = P14_25227; ({ const Value t48905[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2415 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2415 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2415 + 0.5))}), listed({Value(1.8), Value((G.LINE_2415 + 3.3))})})}), ({ const Value t48906[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_25200, undefined, t48906, uint32_t(1)); }), Value(1.4)}; invoke(t48904, NM(213), SITE(30742), t48905, uint32_t(3)); }); });
}
}
(void)({ const Value t48907 = g_25225; set(c2_25206, NM(163), t48907, SITE(30743)); t48907; });
}
}
(void)({ double t48908 = (G.LINE_2415 - 0.3); f2893(t48908, (G.LINE_2415 + 0.5), con_25202, Value(1.0), c2_25206, go4_25205, PX_25188, z_25196, m3_25197, K_25186, PY_25189, world_25195); });
(void)({ double t48910 = (G.LINE_2415 - 0.3); double t48911 = (G.LINE_2415 - 0.05); f2893(t48910, t48911, ({ const Value t48909[] = {K_25186, Value(0.16)}; call(G.dark2_2381, undefined, t48909, uint32_t(2)); }), undefined, c2_25206, go4_25205, PX_25188, z_25196, m3_25197, K_25186, PY_25189, world_25195); });
return undefined;
}
// inside7 86404
Value f3060(Value K_26315, Value Q_26316) { Globals& G = *now_; 
const Value t51635 = Q_26316; needObject(t51635); Value h4_26317 = get(t51635, NM(167), SITE(32470)); const Value t51636 = K_26315; needObject(t51636); Value L2_26318 = get(t51636, NM(154), SITE(32471)); Value css11_26319 = get(t51636, NM(198), SITE(32472)); Value mixc14_26320 = get(t51636, NM(199), SITE(32473)); Value box10_26321 = get(t51636, NM(212), SITE(32474)); Value right_26322 = get(t51636, NM(272), SITE(32475)); Value bot_26323 = get(t51636, NM(266), SITE(32476)); Value yh_26324 = get(t51636, NM(587), SITE(32477)); Value c2_26325 = get(t51636, NM(110), SITE(32478)); Value time_26326 = get(t51636, NM(105), SITE(32479)); Value day17_26327 = ({ const Value t51637[] = {get(K_26315, NM(82), SITE(32480))}; call(G.lampDay_2577, undefined, t51637, uint32_t(1)); }); Value D9_26328 = get(h4_26317, NM(109), SITE(32481)); Value warm14_26331 = ({ Value t51638 = made(SHAPE(475), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t51638, get(h4_26317, NM(9), SITE(32482))); }); Value fog_26332 = ({ const Value t51639[] = {({ const Value t51640[] = {warm14_26331, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc14_26320, undefined, t51640, uint32_t(3)); }), warm14_26331, day17_26327}; call(mixc14_26320, undefined, t51639, uint32_t(3)); });
Value back4_26335 = ({ const Value t51641[] = {f3061(0.9, mixc14_26320, day17_26327), fog_26332, Value(0.5)}; call(mixc14_26320, undefined, t51641, uint32_t(3)); });
(void)({ const Value t51643 = ({ const Value t51642[] = {back4_26335}; call(css11_26319, undefined, t51642, uint32_t(1)); }); set(c2_26325, NM(49), t51643, SITE(32483)); t51643; });
(void)({ const Value t51644 = c2_26325; ({ const Value t51645[] = {get(box10_26321, NM(0), SITE(32484)), get(box10_26321, NM(33), SITE(32485)), Value((num(right_26322) - num(get(box10_26321, NM(0), SITE(32486))))), Value((num(bot_26323) - num(get(box10_26321, NM(33), SITE(32487)))))}; invoke(t51644, NM(243), SITE(32488), t51645, uint32_t(4)); }); });
(void)({ yh_26324; undefined; });
{
Value z_26343 = D9_26328; double T4_26344 = 150.0; const Value t51647 = listOf(({ const Value t51646[] = {K_26315, z_26343, Value(T4_26344)}; call(G.span3_2576, undefined, t51646, uint32_t(3)); })); Value x02_26345 = element(t51647, 0.0); Value x12_26346 = element(t51647, 1.0); double hi_26347 = Jmin(num(({ const Value t51648[] = {K_26315, z_26343}; call(G.up2_2589, undefined, t51648, uint32_t(2)); })), 240.0);
{ double i_26348 = std::floor((num(x02_26345) / T4_26344));
for (; ({ double t51650 = i_26348; (t51650 <= std::ceil((num(x12_26346) / T4_26344))); }); (i_26348 = (i_26348 + 1.0))) {
{
double v_26349 = std::floor((num(({ const Value t51651[] = {get(h4_26317, NM(86), SITE(32489)), Value(7500.0), Value(i_26348)}; call(G.hash_29, undefined, t51651, uint32_t(3)); })) * 4.0)); double X_26350 = ((i_26348 + 0.5) * T4_26344);
(void)({ const Value t51652[] = {K_26315, glue({TX(2129), get(h4_26317, NM(9), SITE(32490)), TX(477), get(h4_26317, NM(86), SITE(32491)), TX(477), Value(v_26349), TX(477), Value(hi_26347)}), Value((T4_26344 + 1.0)), Value((-4.0)), Value(hi_26347), ({ const Value t51653 = K_26315; ({ const Value t51654[] = {Value(X_26350), z_26343}; invoke(t51653, NM(268), SITE(32492), t51654, uint32_t(2)); }); }), ({ const Value t51655 = K_26315; ({ const Value t51656[] = {({ const Value t51657 = Q_26316; ({ const Value t51658[] = {Value(X_26350)}; invoke(t51657, NM(342), SITE(32493), t51658, uint32_t(1)); }); }), z_26343}; invoke(t51655, NM(269), SITE(32494), t51656, uint32_t(2)); }); }), Value(({ Value t51659 = get(K_26315, NM(166), SITE(32495)); (num(t51659) / num(add(z_26343, get(K_26315, NM(257), SITE(32496))))); })), Value(function(w3065, "", 1, {Value(T4_26344), h4_26317, Value(v_26349)}, 2))}; call(G.lay_5860, undefined, t51652, uint32_t(9)); });
}
} }
}
(void)({ Value t51662 = ({ const Value t51660[] = {f3061(0.8, mixc14_26320, day17_26327), fog_26332, Value(0.4)}; call(mixc14_26320, undefined, t51660, uint32_t(3)); }); f2966(K_26315, Q_26316, D9_26328, t51662, ({ const Value t51661[] = {f3062(0.8, mixc14_26320, day17_26327), fog_26332, Value(0.3)}; call(mixc14_26320, undefined, t51661, uint32_t(3)); })); });

if (equal(get(h4_26317, NM(9), SITE(32497)), TX(144))) {
{
{ double i_26354 = 0.0;
for (; (i_26354 < 3.0); (i_26354 = (i_26354 + 1.0))) {
(void)({ Value t51670 = ({ Value t51668 = get(h4_26317, NM(75), SITE(32498)); add(t51668, Value(({ double t51667 = ({ Value t51664 = get(h4_26317, NM(76), SITE(32499)); (num(t51664) - num(get(h4_26317, NM(75), SITE(32500)))); }); (t51667 * ({ double t51666 = (0.2 + (0.3 * i_26354)); (t51666 + (0.08 * num(({ const Value t51665[] = {get(h4_26317, NM(86), SITE(32501)), Value(i_26354)}; call(G.hash_29, undefined, t51665, uint32_t(2)); })))); })); }))); }); double t51671 = (num(D9_26328) - 6.0); f2974(K_26315, Q_26316, t51670, t51671, 22.0, 120.0, ({ Value t51669 = get(h4_26317, NM(86), SITE(32502)); add(t51669, Value(i_26354)); })); });
} }
(void)({ const Value t51672[] = {K_26315, fog_26332, Value(0.2)}; call(G.haze_2590, undefined, t51672, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(690.0), f3064(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2962(K_26315, Q_26316, 690.0, made(SHAPE(476), {Value(330.0), Value(0.5)}));
(void)f2954(K_26315, Q_26316, Value(680.0), made(SHAPE(477), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f2959(K_26315, Q_26316, 624.0, made(SHAPE(478), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3066(620.0, 0.7, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)f2969(K_26315, Q_26316, 600.0, 190.0, day17_26327, MISSING);
(void)({ const Value t51673[] = {K_26315, fog_26332, Value(0.16)}; call(G.haze_2590, undefined, t51673, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(500.0), f3064(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2970(K_26315, Q_26316, Value(505.0), MISSING);
(void)f2954(K_26315, Q_26316, Value(480.0), made(SHAPE(477), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f2959(K_26315, Q_26316, 424.0, made(SHAPE(478), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f2971(K_26315, Q_26316, 430.0, 44.0, undefined);
(void)f3066(420.0, 0.5, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)f2969(K_26315, Q_26316, 400.0, 170.0, day17_26327, MISSING);
(void)({ const Value t51674[] = {K_26315, fog_26332, Value(0.13)}; call(G.haze_2590, undefined, t51674, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(350.0), f3064(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2962(K_26315, Q_26316, 345.0, made(SHAPE(476), {Value(260.0), Value(0.42)}));
(void)f2954(K_26315, Q_26316, Value(330.0), made(SHAPE(477), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f2959(K_26315, Q_26316, 294.0, made(SHAPE(478), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3066(290.0, 0.35, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)f2969(K_26315, Q_26316, 270.0, 150.0, day17_26327, MISSING);
(void)({ const Value t51675[] = {K_26315, fog_26332, Value(0.1)}; call(G.haze_2590, undefined, t51675, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(235.0), f3064(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2970(K_26315, Q_26316, Value(240.0), 0.7);
(void)f2954(K_26315, Q_26316, Value(220.0), made(SHAPE(477), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f2959(K_26315, Q_26316, 173.0, made(SHAPE(479), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3066(170.0, 0.22, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)({ const Value t51676[] = {K_26315, fog_26332, Value(0.06)}; call(G.haze_2590, undefined, t51676, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(160.0), f3064(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f3069(K_26315, Q_26316, 150.0, 0.7);
(void)f2954(K_26315, Q_26316, Value(140.0), made(SHAPE(480), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f2971(K_26315, Q_26316, 112.0, 15.0, made(SHAPE(481), {Value(1.0)}));
(void)f2963(K_26315, Q_26316, Value(105.0), f3064(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2970(K_26315, Q_26316, Value(104.0), 0.75);
(void)f2954(K_26315, Q_26316, Value(92.0), made(SHAPE(482), {TX(173), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3069(K_26315, Q_26316, 78.0, 0.6);
}
} else {
if (equal(get(h4_26317, NM(9), SITE(32503)), TX(174))) {
{
{ double i_26355 = 0.0;
for (; (i_26355 < 5.0); (i_26355 = (i_26355 + 1.0))) {
(void)({ Value t51686 = ({ Value t51682 = get(h4_26317, NM(75), SITE(32504)); add(t51682, Value(({ double t51681 = ({ Value t51678 = get(h4_26317, NM(76), SITE(32505)); (num(t51678) - num(get(h4_26317, NM(75), SITE(32506)))); }); (t51681 * ({ double t51680 = (0.1 + (0.2 * i_26355)); (t51680 + (0.08 * num(({ const Value t51679[] = {get(h4_26317, NM(86), SITE(32507)), Value(i_26355)}; call(G.hash_29, undefined, t51679, uint32_t(2)); })))); })); }))); }); double t51687 = (num(D9_26328) - 6.0); double t51688 = (10.0 + (16.0 * num(({ const Value t51683[] = {get(h4_26317, NM(86), SITE(32508)), Value(i_26355), Value(2.0)}; call(G.hash_29, undefined, t51683, uint32_t(3)); })))); double t51689 = (60.0 + (40.0 * num(({ const Value t51684[] = {get(h4_26317, NM(86), SITE(32509)), Value(i_26355), Value(3.0)}; call(G.hash_29, undefined, t51684, uint32_t(3)); })))); f2974(K_26315, Q_26316, t51686, t51687, t51688, t51689, ({ Value t51685 = get(h4_26317, NM(86), SITE(32510)); add(t51685, Value(i_26355)); })); });
} }
(void)({ const Value t51690[] = {K_26315, fog_26332, Value(0.2)}; call(G.haze_2590, undefined, t51690, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(600.0), f3064(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2954(K_26315, Q_26316, Value(585.0), made(SHAPE(477), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f2959(K_26315, Q_26316, 544.0, made(SHAPE(478), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3066(540.0, 0.65, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)f2969(K_26315, Q_26316, 520.0, 200.0, day17_26327, MISSING);
(void)({ const Value t51691[] = {K_26315, fog_26332, Value(0.12)}; call(G.haze_2590, undefined, t51691, uint32_t(3)); });
(void)f3069(K_26315, Q_26316, 500.0, 0.6);
(void)f3072(K_26315, Q_26316, day17_26327, fog_26332);
for (Walk t51692(listed({Value(330.0), Value(205.0)})); t51692.next();) { Value z_26356 = t51692.now();
{
(void)f3074(K_26315, Q_26316, z_26356, fog_26332);
(void)({ double t51693 = (num(z_26356) - 30.0); f3066(t51693, (num(z_26356) / 700.0), K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327); });
(void)f2969(K_26315, Q_26316, (num(z_26356) - 40.0), 170.0, day17_26327, MISSING);
}
}
(void)f3078(K_26315, Q_26316, 255.0);
(void)f3080(K_26315, Q_26316);
(void)f3084(K_26315, Q_26316);
(void)f2963(K_26315, Q_26316, Value(62.0), f3063(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc14_26320, L2_26318), MISSING);
}
} else {
if (equal(get(h4_26317, NM(9), SITE(32511)), TX(2091))) {
{
(void)({ const Value t51694[] = {K_26315, fog_26332, Value(0.16)}; call(G.haze_2590, undefined, t51694, uint32_t(3)); });

(void)f2963(K_26315, Q_26316, Value(330.0), f3064(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f3067(325.0, 46.0, K_26315, Q_26316);
(void)f3068(300.0, 60.0, 26.0, 58.0, 0.8, K_26315, Q_26316);
(void)f2959(K_26315, Q_26316, 263.0, made(SHAPE(483), {TX(2130), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3066(260.0, 0.6, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)({ const Value t51695[] = {K_26315, fog_26332, Value(0.12)}; call(G.haze_2590, undefined, t51695, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(215.0), f3064(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f3068(205.0, 52.0, 18.0, 46.0, 0.7, K_26315, Q_26316);
(void)f2971(K_26315, Q_26316, 180.0, 9.0, made(SHAPE(481), {Value(1.0)}));
(void)f3066(160.0, 0.4, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)({ const Value t51696[] = {K_26315, fog_26332, Value(0.07)}; call(G.haze_2590, undefined, t51696, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(142.0), f3064(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f3067(140.0, 11.0, K_26315, Q_26316);
(void)f3085(K_26315, Q_26316, 120.0);
(void)f3068(108.0, 44.0, 8.0, 26.0, 0.6, K_26315, Q_26316);
(void)f2954(K_26315, Q_26316, Value(100.0), made(SHAPE(482), {TX(173), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f2963(K_26315, Q_26316, Value(84.0), f3063(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc14_26320, L2_26318), MISSING);
(void)f3068(72.0, 38.0, 3.0, 12.0, 0.6, K_26315, Q_26316);
(void)f3066(66.0, 0.15, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
}
} else {
{
(void)({ const Value t51697[] = {K_26315, fog_26332, Value(0.2)}; call(G.haze_2590, undefined, t51697, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(420.0), f3064(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2954(K_26315, Q_26316, Value(410.0), made(SHAPE(480), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3066(360.0, 0.6, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)f2969(K_26315, Q_26316, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_26327)))), 0.3);
(void)({ const Value t51698[] = {K_26315, fog_26332, Value(0.14)}; call(G.haze_2590, undefined, t51698, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(290.0), f3064(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2954(K_26315, Q_26316, Value(280.0), made(SHAPE(480), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3086(K_26315, Q_26316, 240.0, 46.0);
(void)f3066(210.0, 0.35, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)({ const Value t51699[] = {K_26315, fog_26332, Value(0.08)}; call(G.haze_2590, undefined, t51699, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(190.0), f3064(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2954(K_26315, Q_26316, Value(180.0), made(SHAPE(480), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3089(K_26315, Q_26316, 140.0);
(void)f2963(K_26315, Q_26316, Value(122.0), f3063(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc14_26320, L2_26318), MISSING);
(void)f2970(K_26315, Q_26316, Value(126.0), 0.5);
(void)f2954(K_26315, Q_26316, Value(104.0), made(SHAPE(480), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3086(K_26315, Q_26316, 88.0, 19.0);
(void)({ double t51702 = (Jround((num(get(K_26315, NM(64), SITE(32512))) / 70.0)) * 70.0); f2975(K_26315, t51702, 104.0, add(({ const Value t51700 = Q_26316; ({ const Value t51701[] = {get(K_26315, NM(64), SITE(32513))}; invoke(t51700, NM(342), SITE(32514), t51701, uint32_t(1)); }); }), Value(10.0)), 1.4, 5.0); });
}
}
}
}
if (truthy(get(K_26315, NM(1574), SITE(32515)))) {
return undefined;
}
(void)f2992(K_26315, Q_26316);
(void)({ Value t51704 = ({ const Value t51703[] = {f3061(0.0, mixc14_26320, day17_26327), G.BLACK16_2574, Value(0.12)}; call(mixc14_26320, undefined, t51703, uint32_t(3)); }); f2966(K_26315, Q_26316, Value(41.0), t51704, f3062(0.0, mixc14_26320, day17_26327)); });
return undefined;
}
// r 87081
Value f3123(double n3_26800, Value Q_26789, Box* i_26794) { Globals& G = *now_; 
return ({ const Value t52794[] = {get(Q_26789, NM(86), SITE(33222)), Value((7800.0 + n3_26800)), i_26794->v}; call(G.hash_29, undefined, t52794, uint32_t(3)); });
}
// G15 88219
Value f3207(Value X_27420, Value K_27410) { 
return ({ const Value t54111 = get(K_27410, NM(101), SITE(34014)); ({ const Value t54112[] = {X_27420}; invoke(t54111, NM(344), SITE(34015), t54112, uint32_t(1)); }); });
}
// function 89502
Value w3255(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27783 = c.fn->held_()[0]; const Value o_27784 = c.fn->held_()[1];  Value c2_27793 = c[0]; Value dim10_27794 = c[1]; 
Value lw_27795 = get(c2_27793, NM(144), SITE(34512));
for (Walk t54865(listed({Value((-1.14)), Value(1.14)})); t54865.next();) { Value x_27796 = t54865.now();
{
(void)({ const Value t54866 = c2_27793; invoke(t54866, NM(141), SITE(34513), nullptr, uint32_t(0)); });
(void)({ const Value t54867 = c2_27793; ({ const Value t54868[] = {x_27796, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU51_2724)}; invoke(t54867, NM(158), SITE(34514), t54868, uint32_t(5)); }); });
(void)({ const Value t54871 = ({ const Value t54869 = K_27783; ({ const Value t54870[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t54869, NM(198), SITE(34515), t54870, uint32_t(2)); }); }); set(c2_27793, NM(49), t54871, SITE(34516)); t54871; });
(void)({ const Value t54872 = c2_27793; invoke(t54872, NM(143), SITE(34517), nullptr, uint32_t(0)); });
(void)({ const Value t54874 = ({ const Value t54873[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim10_27794, undefined, t54873, uint32_t(1)); }); set(c2_27793, NM(140), t54874, SITE(34518)); t54874; });
(void)({ const double t54875 = 0.09; set(c2_27793, NM(144), Value(t54875), SITE(34519)); t54875; });
(void)({ const Value t54876 = c2_27793; invoke(t54876, NM(145), SITE(34520), nullptr, uint32_t(0)); });
(void)({ const double t54877 = Jmax(0.025, num(lw_27795)); set(c2_27793, NM(144), Value(t54877), SITE(34521)); t54877; });
(void)({ const Value t54878 = c2_27793; invoke(t54878, NM(141), SITE(34522), nullptr, uint32_t(0)); });
{ double e_27797 = 0.0;
for (; (e_27797 < 8.0); (e_27797 = (e_27797 + 1.0))) {
{
double a2_27798 = ({ double t54882 = ({ double t54880 = (e_27797 / 8.0); (t54880 * G.TAU51_2724); }); (t54882 - (num(({ const Value t54881 = get(o_27784, NM(521), SITE(34523)); truthy(t54881) ? t54881 : Value(0.0); })) / 0.41)); });
(void)({ const Value t54883 = c2_27793; ({ const Value t54884[] = {add(x_27796, Value((0.1 * std::cos(a2_27798)))), Value((0.41 + (0.1 * std::sin(a2_27798))))}; invoke(t54883, NM(148), SITE(34524), t54884, uint32_t(2)); }); });
(void)({ const Value t54885 = c2_27793; ({ const Value t54886[] = {add(x_27796, Value((0.33 * std::cos(a2_27798)))), Value((0.41 + (0.33 * std::sin(a2_27798))))}; invoke(t54885, NM(147), SITE(34525), t54886, uint32_t(2)); }); });
}
} }
(void)({ const Value t54887 = c2_27793; invoke(t54887, NM(145), SITE(34526), nullptr, uint32_t(0)); });
(void)({ const Value t54888 = c2_27793; invoke(t54888, NM(141), SITE(34527), nullptr, uint32_t(0)); });
(void)({ const Value t54889 = c2_27793; ({ const Value t54890[] = {x_27796, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU51_2724)}; invoke(t54889, NM(158), SITE(34528), t54890, uint32_t(5)); }); });
(void)({ const Value t54892 = ({ const Value t54891[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim10_27794, undefined, t54891, uint32_t(1)); }); set(c2_27793, NM(49), t54892, SITE(34529)); t54892; });
(void)({ const Value t54893 = c2_27793; invoke(t54893, NM(143), SITE(34530), nullptr, uint32_t(0)); });
}
}
(void)({ const double t54894 = (num(lw_27795) * 0.9); set(c2_27793, NM(144), Value(t54894), SITE(34531)); t54894; });
(void)({ const Value t54897 = ({ const Value t54895 = K_27783; ({ const Value t54896[] = {get(K_27783, NM(204), SITE(34532)), Value(0.85)}; invoke(t54895, NM(198), SITE(34533), t54896, uint32_t(2)); }); }); set(c2_27793, NM(140), t54897, SITE(34534)); t54897; });
(void)({ const Value t54899 = ({ const Value t54898[] = {G.GOLD3_2734}; call(dim10_27794, undefined, t54898, uint32_t(1)); }); set(c2_27793, NM(49), t54899, SITE(34535)); t54899; });
(void)({ const Value t54900 = c2_27793; invoke(t54900, NM(141), SITE(34536), nullptr, uint32_t(0)); });
(void)({ const Value t54901 = c2_27793; ({ const Value t54902[] = {Value((-1.52)), Value(2.62)}; invoke(t54901, NM(148), SITE(34537), t54902, uint32_t(2)); }); });
(void)({ const Value t54903 = c2_27793; ({ const Value t54904[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t54903, NM(329), SITE(34538), t54904, uint32_t(4)); }); });
(void)({ const Value t54905 = c2_27793; invoke(t54905, NM(146), SITE(34539), nullptr, uint32_t(0)); });
(void)({ const Value t54906 = c2_27793; invoke(t54906, NM(143), SITE(34540), nullptr, uint32_t(0)); });
(void)({ const Value t54907 = c2_27793; invoke(t54907, NM(145), SITE(34541), nullptr, uint32_t(0)); });
(void)({ const Value t54908 = c2_27793; invoke(t54908, NM(141), SITE(34542), nullptr, uint32_t(0)); });
(void)({ const Value t54909 = c2_27793; ({ const Value t54910[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t54909, NM(235), SITE(34543), t54910, uint32_t(4)); }); });
(void)({ const Value t54912 = ({ const Value t54911[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim10_27794, undefined, t54911, uint32_t(1)); }); set(c2_27793, NM(49), t54912, SITE(34544)); t54912; });
(void)({ const Value t54913 = c2_27793; invoke(t54913, NM(143), SITE(34545), nullptr, uint32_t(0)); });
(void)({ const Value t54914 = c2_27793; invoke(t54914, NM(145), SITE(34546), nullptr, uint32_t(0)); });
return undefined;
}
// plan2 91490
Value f3330(Value K_28342, Value rows3_28343, Value key7_28344, Value before2_28345) { Globals& G = *now_; 
const Value t55969 = K_28342; needObject(t55969); Value world_28346 = get(t55969, NM(101), SITE(35189)); Value sd_28347 = get(world_28346, NM(86), SITE(35190)); double L0_28348 = (num(get(get(K_28342, NM(212), SITE(35191)), NM(0), SITE(35192))) - 80.0); double nb_28349 = std::ceil(({ double t55970 = (num(add(get(K_28342, NM(272), SITE(35193)), Value(160.0))) - L0_28348); (t55970 / G.BIN2_2874); })); Value hide_28350 = ({ const Value t55974 = before2_28345; truthy(t55974) ? t55974 : ({ const Value t55972 = ({ const Value t55971[] = {Value(nb_28349)}; construct(global(NM(490), SITE(35194)), t55971, uint32_t(1)); }); ({ const Value t55973[] = {Value(100000.0)}; invoke(t55972, NM(143), SITE(35195), t55973, uint32_t(1)); }); }); }); Value out8_28351 = Value(object());
if ((!truthy(before2_28345) && equal(get(G.NOTE_2861, NM(101), SITE(35196)), world_28346))) {
for (Walk t55975(get(G.NOTE_2861, NM(168), SITE(35197))); t55975.next();) { const Value t55976 = listOf(t55975.now()); Value X_28362 = element(t55976, 0.0); Value w_28363 = element(t55976, 1.0); Value top2_28364 = element(t55976, 2.0); Value Z6_28365 = element(t55976, 3.0);
(void)({ Value t55985 = ({ const Value t55977 = K_28342; ({ const Value t55978[] = {X_28362, Z6_28365}; invoke(t55977, NM(268), SITE(35198), t55978, uint32_t(2)); }); }); Value t55986 = ({ const Value t55979 = K_28342; ({ const Value t55980[] = {add(X_28362, w_28363), Z6_28365}; invoke(t55979, NM(268), SITE(35199), t55980, uint32_t(2)); }); }); f3331(t55985, t55986, add(({ const Value t55981 = K_28342; ({ const Value t55982[] = {add(({ const Value t55983 = world_28346; ({ const Value t55984[] = {X_28362}; invoke(t55983, NM(344), SITE(35200), t55984, uint32_t(1)); }); }), top2_28364), Z6_28365}; invoke(t55981, NM(269), SITE(35201), t55982, uint32_t(2)); }); }), Value(2.0)), L0_28348, nb_28349, hide_28350); });
}
}
for (Walk t55987(rows3_28343); t55987.next();) { Value z_28366 = t55987.now();
{
Value l_28367 = ({ const Value t55988 = Value(array()); put(out8_28351, z_28366, t55988); t55988; }); Value G15_28368 = element(G.GRID_2873, z_28366); double m3_28369 = ({ Value t55989 = get(K_28342, NM(166), SITE(35202)); (num(t55989) / num(add(z_28366, get(K_28342, NM(257), SITE(35203))))); });
{ Box* i_28370 = box(Value((std::floor((({ Value t55994 = get(K_28342, NM(64), SITE(35204)); (num(t55994) - ((({ Value t55993 = ({ const Value t55991 = K_28342; ({ const Value t55992[] = {get(K_28342, NM(64), SITE(35205)), z_28366}; invoke(t55991, NM(268), SITE(35206), t55992, uint32_t(2)); }); }); (num(t55993) - num(get(get(K_28342, NM(212), SITE(35207)), NM(0), SITE(35208)))); }) + 60.0) / m3_28369)); }) / num(G15_28368))) - 1.0)));
for (bool t55990 = false;; t55990 = true) { if (t55990) { i_28370 = box(i_28370->v); (i_28370->v = Value((num(i_28370->v) + 1.0)));
 } if (!({ Value t55999 = i_28370->v; less(t55999, Value(std::ceil((num(({ Value t55998 = get(K_28342, NM(64), SITE(35209)); add(t55998, Value((({ Value t55997 = add(get(K_28342, NM(272), SITE(35210)), Value(60.0)); (num(t55997) - num(({ const Value t55995 = K_28342; ({ const Value t55996[] = {get(K_28342, NM(64), SITE(35211)), z_28366}; invoke(t55995, NM(268), SITE(35212), t55996, uint32_t(2)); }); }))); }) / m3_28369))); })) / num(G15_28368)))), 2); })) break;
{
Value r_28371 = Value(function(w3333, "r", 1, {sd_28347, z_28366, Value(reinterpret_cast<uint64_t>(i_28370), 0)}, 2)); double X_28372 = (num(({ Value t56000 = i_28370->v; add(t56000, Value((0.16 * num(f3333(Value(20.0), sd_28347, z_28366, i_28370))))); })) * num(G15_28368)); Value on13_28373 = ({ const Value t56001 = world_28346; ({ const Value t56002[] = {Value(X_28372), Value(function(w3334, "", 1, {key7_28344}, 2))}; invoke(t56001, NM(274), SITE(35213), t56002, uint32_t(2)); }); });
if (((less(on13_28373, Value(0.1), 0) || less(f3333(Value(0.0), sd_28347, z_28366, i_28370), Value(0.93), 1)) || (less(({ const Value t56003 = world_28346; ({ const Value t56004[] = {Value(X_28372), Value(function(w3335, "", 1, {}, 2))}; invoke(t56003, NM(274), SITE(35214), t56004, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t56005 = get(K_28342, NM(63), SITE(35215)); ({ const Value t56006[] = {Value((X_28372 + 8.0)), z_28366}; invoke(t56005, NM(6), SITE(35216), t56006, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_28366, Value(260.0)) && (equal(get(get(({ const Value t56007 = world_28346; ({ const Value t56008[] = {Value(X_28372)}; invoke(t56007, NM(66), SITE(35217), t56008, uint32_t(1)); }); }), NM(69), SITE(35218)), NM(70), SITE(35219)), TX(2191)) || equal(get(get(({ const Value t56009 = world_28346; ({ const Value t56010[] = {Value(X_28372)}; invoke(t56009, NM(66), SITE(35220), t56010, uint32_t(1)); }); }), NM(69), SITE(35221)), NM(70), SITE(35222)), TX(1895))))) {
continue;
}
double cl_28374 = (equal(key7_28344, TX(2190)) ? (0.34 + (0.8 * num(({ const Value t56011[] = {({ const Value t56012[] = {sd_28347, add(Value(4390.0), z_28366), Value((X_28372 / 520.0))}; call(G.noise_30, undefined, t56012, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_28, undefined, t56011, uint32_t(3)); })))) : 1.0); Value ch2_28375 = ({ const Value t56013 = world_28346; ({ const Value t56014[] = {Value(X_28372)}; invoke(t56013, NM(66), SITE(35223), t56014, uint32_t(1)); }); }); Value lk_28376 = get(get(ch2_28375, NM(69), SITE(35224)), NM(70), SITE(35225)); double mid6_28377 = (num(({ Value t56015 = get(ch2_28375, NM(78), SITE(35226)); add(t56015, get(ch2_28375, NM(65), SITE(35227))); })) / 2.0); double gap3_28378 = (truthy(get(get(ch2_28375, NM(69), SITE(35228)), NM(1619), SITE(35229))) ? (22.0 + (num(z_28366) * 0.13)) : 0.0);
if (truthy(({ const Value t56017 = ({ const double t56016 = gap3_28378; !truthy(t56016) ? Value(t56016) : Value((std::fabs(((X_28372 + (num(G15_28368) / 2.0)) - mid6_28377)) < gap3_28378)); }); !truthy(t56017) ? t56017 : Value(less(z_28366, Value(1000.0), 0)); }))) {
continue;
}
double big3_28379 = (((equal(lk_28376, TX(2192)) || equal(lk_28376, TX(2193))) || equal(lk_28376, TX(1890))) ? 0.5 : ((equal(lk_28376, TX(1895)) || equal(lk_28376, TX(2191))) ? 1.0 : 1.15)); double tall_28380 = Jpow(num(f3333(Value(1.0), sd_28347, z_28366, i_28370)), 2.0); double h4_28381 = ({ double t56018 = Jmax(9.0, ((((less(z_28366, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3333(Value(2.0), sd_28347, z_28366, i_28370)))) + (100.0 * tall_28380)) : (less(z_28366, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3333(Value(2.0), sd_28347, z_28366, i_28370)))) + (170.0 * tall_28380)) : ((50.0 + (70.0 * num(f3333(Value(2.0), sd_28347, z_28366, i_28370)))) + (190.0 * tall_28380)))) * big3_28379) * cl_28374) * Jmin(1.25, num(on13_28373)))); (t56018 * (equal(lk_28376, TX(1890)) ? 0.5 : 1.0)); }); double w_28382 = ({ double t56019 = (num(G15_28368) * 0.96); Jmin(t56019, ((h4_28381 > 90.0) ? (26.0 + (16.0 * num(f3333(Value(3.0), sd_28347, z_28366, i_28370)))) : (15.0 + (22.0 * num(f3333(Value(3.0), sd_28347, z_28366, i_28370)))))); }); Value x_28383 = ({ const Value t56020 = K_28342; ({ const Value t56021[] = {Value(X_28372), z_28366}; invoke(t56020, NM(268), SITE(35230), t56021, uint32_t(2)); }); }); double W8_28384 = (w_28382 * m3_28369); double H6_28385 = (h4_28381 * m3_28369);
if ((less(x_28383, add(get(K_28342, NM(272), SITE(35231)), Value(60.0)), 1) || ({ Value t56022 = add(x_28383, Value(W8_28384)); less(t56022, Value((num(get(get(K_28342, NM(212), SITE(35232)), NM(0), SITE(35233))) - 60.0)), 0); }))) {
continue;
}
Value y_28386 = add(({ const Value t56023 = K_28342; ({ const Value t56024[] = {({ const Value t56025 = get(K_28342, NM(63), SITE(35234)); ({ const Value t56026[] = {({ const Value t56027[] = {Value((X_28372 + (w_28382 / 2.0))), Value(({ Value t56031 = get(K_28342, NM(64), SITE(35235)); (num(t56031) - (({ Value t56030 = ({ const Value t56028 = K_28342; ({ const Value t56029[] = {get(K_28342, NM(64), SITE(35236)), z_28366}; invoke(t56028, NM(268), SITE(35237), t56029, uint32_t(2)); }); }); (num(t56030) - num(get(get(K_28342, NM(212), SITE(35238)), NM(0), SITE(35239)))); }) / m3_28369)); })), ({ Value t56035 = get(K_28342, NM(64), SITE(35240)); add(t56035, Value((({ Value t56034 = get(K_28342, NM(272), SITE(35241)); (num(t56034) - num(({ const Value t56032 = K_28342; ({ const Value t56033[] = {get(K_28342, NM(64), SITE(35242)), z_28366}; invoke(t56032, NM(268), SITE(35243), t56033, uint32_t(2)); }); }))); }) / m3_28369))); })}; call(G.clamp_25, undefined, t56027, uint32_t(3)); }), z_28366}; invoke(t56025, NM(6), SITE(35244), t56026, uint32_t(2)); }); }), z_28366}; invoke(t56023, NM(269), SITE(35245), t56024, uint32_t(2)); }); }), Value(3.0)); double t_28387 = (num(y_28386) - H6_28385); bool glass3_28388 = ((h4_28381 > 70.0) ? less(f3333(Value(4.0), sd_28347, z_28366, i_28370), Value(0.72), 0) : less(f3333(Value(4.0), sd_28347, z_28366, i_28370), Value(0.16), 0)); double u_28389 = double(i32((num(f3333(Value(5.0), sd_28347, z_28366, i_28370)) * 7.0)) | i32(0.0)); Value kind3_28390 = (glass3_28388 ? TX(2194) : (less(f3333(Value(6.0), sd_28347, z_28366, i_28370), Value(0.4), 0) ? TX(2195) : (less(f3333(Value(6.0), sd_28347, z_28366, i_28370), Value(0.7), 0) ? TX(2196) : TX(2197)))); double cw_28391 = ((glass3_28388 ? 3.0 : (equal(kind3_28390, TX(2197)) ? 6.4 : 3.2)) * m3_28369); double cr_28392 = ((glass3_28388 ? 4.0 : 3.2) * m3_28369);
double D9_28393 = (less(z_28366, Value(600.0), 0) ? Jmin(w_28382, 20.0) : 0.0); Value lx2_28394 = ({ const Value t56036 = K_28342; ({ const Value t56037[] = {Value(X_28372), add(z_28366, Value(D9_28393))}; invoke(t56036, NM(268), SITE(35246), t56037, uint32_t(2)); }); }); Value rx_28395 = ({ const Value t56038 = K_28342; ({ const Value t56039[] = {Value((X_28372 + w_28382)), add(z_28366, Value(D9_28393))}; invoke(t56038, NM(268), SITE(35247), t56039, uint32_t(2)); }); }); Value low9_28396 = f3332((Jmin(num(x_28383), num(lx2_28394)) - 1.0), (Jmax(num(add(x_28383, Value(W8_28384))), num(rx_28395)) + 1.0), K_28342, L0_28348, nb_28349, hide_28350);
if (less(low9_28396, Value((t_28387 - (18.0 * m3_28369))), 2)) {
continue;
}
Value form_28397 = ((h4_28381 > 80.0) ? f3333(Value(7.0), sd_28347, z_28366, i_28370) : Value(1.0));
(void)({ const Value t56040 = l_28367; ({ const Value t56041[] = {made(SHAPE(521), {r_28371, i_28370->v, Value(X_28372), lk_28376, Value(w_28382), Value(h4_28381), x_28383, Value(W8_28384), Value(H6_28385), y_28386, Value(t_28387), Value(glass3_28388), Value(u_28389), kind3_28390, Value(cw_28391), Value(cr_28392), form_28397, Value(Jmin(num(y_28386), num(add(low9_28396, Value(1.0)))))})}; invoke(t56040, NM(5), SITE(35248), t56041, uint32_t(1)); }); });
}
} }
for (Walk t56042(l_28367); t56042.next();) { Value q2_28401 = t56042.now();
(void)({ Value t56045 = get(q2_28401, NM(0), SITE(35249)); Value t56046 = ({ Value t56043 = get(q2_28401, NM(0), SITE(35250)); add(t56043, get(q2_28401, NM(747), SITE(35251))); }); f3331(t56045, t56046, add(({ Value t56044 = get(q2_28401, NM(104), SITE(35252)); add(t56044, Value((less(get(q2_28401, NM(361), SITE(35257)), Value(0.2), 0) ? (10.0 * m3_28369) : (less(get(q2_28401, NM(361), SITE(35256)), Value(0.42), 0) ? (0.3 * num(get(q2_28401, NM(186), SITE(35253)))) : (less(get(q2_28401, NM(361), SITE(35255)), Value(0.56), 0) ? (0.3 * num(get(q2_28401, NM(747), SITE(35254)))) : 0.0))))); }), Value(1.0)), L0_28348, nb_28349, hide_28350); });
}
}
}
return made(SHAPE(522), {out8_28351, hide_28350});
}
// function 92064
Value w3387(const Call& c) { (void)c;     Value v_28800 = c[0]; 
return Value((num(v_28800) * 0.82));
}
// back4 92147
double f3405(double Zf_28838) { 
return Zf_28838;
}
Value w3405(const Call& c) { (void)c; const double Zf_28838 = num(c.fn->held_()[0]); return Value(f3405(Zf_28838)); }
// machiya 92701
Value f3458(Value K_29252, Value P14_29253, double a2_29254, double w_29255, double s2_29256, Value X_29257, Value o_29258) { Globals& G = *now_; if (missing(o_29258)) o_29258 = Value(object()); 
Value f3_29259 = ({ const Value t58263[] = {K_29252}; call(G.near6_2075, undefined, t58263, uint32_t(1)); }); Value wood4_29261 = ({ const Value t58264[] = {({ Value t58265 = G.WOOD4_2895; element(t58265, double(i32((num(f3459(1.0, s2_29256)) * 3.0)) | i32(0.0))); })}; call(f3_29259, undefined, t58264, uint32_t(1)); }); Value tile_29262 = ({ const Value t58266[] = {({ Value t58267 = G.TILE5_2894; element(t58267, double(i32((num(f3459(2.0, s2_29256)) * 3.0)) | i32(0.0))); })}; call(f3_29259, undefined, t58266, uint32_t(1)); }); double y12_29263 = 2.85; double y2_29264 = (5.1 + (0.5 * num(f3459(3.0, s2_29256)))); Value t_29265 = ({ const Value t58268[] = {K_29252}; call(G.hourOf_2790, undefined, t58268, uint32_t(1)); }); bool open10_29266 = (less(t_29265, Value(8.0), 1) && less(t_29265, Value(21.5), 0)); Value wall4_29267 = ({ const Value t58269[] = {({ Value t58270 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t58270, double(i32((num(f3459(4.0, s2_29256)) * 4.0)) | i32(0.0))); })}; call(f3_29259, undefined, t58269, uint32_t(1)); });
(void)({ const Value t58271 = P14_29253; ({ const Value t58272[] = {Value((a2_29254 + 0.06)), Value(0.0), Value((w_29255 - 0.12)), Value(y2_29264), wall4_29267}; invoke(t58271, NM(212), SITE(36354), t58272, uint32_t(5)); }); });
(void)({ const Value t58273 = P14_29253; ({ const Value t58274[] = {Value((a2_29254 + 0.06)), Value(0.0), Value((w_29255 - 0.12)), Value(y12_29263), wood4_29261}; invoke(t58273, NM(212), SITE(36355), t58274, uint32_t(5)); }); });
double d_29268 = (a2_29254 + (w_29255 * (less(f3459(5.0, s2_29256), Value(0.5), 0) ? 0.1 : 0.66))); double l0_29269 = (less(f3459(5.0, s2_29256), Value(0.5), 0) ? (a2_29254 + (w_29255 * 0.38)) : (a2_29254 + 0.3));
(void)({ const Value t58275[] = {K_29252, P14_29253, Value(l0_29269), Value(0.55), Value((w_29255 * 0.52)), Value(1.75), wood4_29261, Value(s2_29256)}; call(G.lattice2_2899, undefined, t58275, uint32_t(8)); });
(void)({ const Value t58276 = P14_29253; ({ const Value t58277[] = {Value(d_29268), Value(0.0), Value((w_29255 * 0.24)), Value(2.1), ({ const Value t58278 = K_29252; ({ const Value t58279[] = {({ const Value t58280 = K_29252; ({ const Value t58281[] = {({ const Value t58282 = get(K_29252, NM(154), SITE(36356)); ({ const Value t58283[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t58282, NM(237), SITE(36357), t58283, uint32_t(1)); }); }), G.WARM21_2782, Value(((open10_29266 ? 0.8 : 0.1) * num(({ const Value t58284[] = {K_29252}; call(G.eve3_2801, undefined, t58284, uint32_t(1)); }))))}; invoke(t58280, NM(199), SITE(36358), t58281, uint32_t(3)); }); })}; invoke(t58278, NM(198), SITE(36359), t58279, uint32_t(1)); }); })}; invoke(t58276, NM(212), SITE(36360), t58277, uint32_t(5)); }); });
if ((open10_29266 && less(f3459(6.0, s2_29256), Value(0.8), 0))) {
(void)({ const Value t58285[] = {K_29252, P14_29253, Value((d_29268 - 0.1)), Value(2.25), Value(((w_29255 * 0.24) + 0.2)), Value(0.9), ({ Value t58286 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t58286, double(i32((num(f3459(7.0, s2_29256)) * 4.0)) | i32(0.0))); }), (less(f3459(8.0, s2_29256), Value(0.6), 0) ? ({ const Value t58287[] = {listed({TX(2254), TX(2255), TX(2256), TX(2257), TX(2258)}), Value((num(f3459(8.0, s2_29256)) / 0.6))}; call(G.pickOf2_2856, undefined, t58287, uint32_t(2)); }) : null)}; call(G.noren_2815, undefined, t58285, uint32_t(8)); });
}
(void)({ const Value t58288 = P14_29253; ({ const Value t58289[] = {listed({listed({Value((a2_29254 - 0.25)), Value((y12_29263 - 0.05))}), listed({Value((a2_29254 + 0.1)), Value((y12_29263 + 0.7))}), listed({Value(((a2_29254 + w_29255) - 0.1)), Value((y12_29263 + 0.7))}), listed({Value(((a2_29254 + w_29255) + 0.25)), Value((y12_29263 - 0.05))})}), tile_29262}; invoke(t58288, NM(211), SITE(36361), t58289, uint32_t(2)); }); });
if (less(get(P14_29253, NM(200), SITE(36362)), Value(4.0), 1)) {
{
Value l_29272 = Value(array());
{ double e_29273 = 0.3;
for (; (e_29273 < w_29255); (void)(e_29273 = (e_29273 + 0.42))) {
(void)({ const Value t58291 = l_29272; ({ const Value t58292[] = {listed({listed({Value((a2_29254 + e_29273)), Value(y12_29263)}), listed({Value((a2_29254 + e_29273)), Value((y12_29263 + 0.66))})})}; invoke(t58291, NM(5), SITE(36363), t58292, uint32_t(1)); }); });
} }
(void)({ const Value t58293 = P14_29253; ({ const Value t58294[] = {l_29272, ({ const Value t58295[] = {K_29252, Value(0.14)}; call(G.shade7_2809, undefined, t58295, uint32_t(2)); }), Value(0.7)}; invoke(t58293, NM(213), SITE(36364), t58294, uint32_t(3)); }); });
}
}
Value u_29270 = f3459(9.0, s2_29256);
if (less(u_29270, Value(0.5), 0)) {
(void)({ const Value t58296[] = {K_29252, P14_29253, Value((a2_29254 + (w_29255 * 0.16))), Value((y12_29263 + 1.05)), Value((w_29255 * 0.68)), Value(0.7), ({ const Value t58297[] = {G.PLASTER3_2896}; call(f3_29259, undefined, t58297, uint32_t(1)); }), Value((s2_29256 + 9.0)), Value(0.3)}; call(G.lattice2_2899, undefined, t58296, uint32_t(9)); });
} else {
{
(void)({ const Value t58298[] = {K_29252, P14_29253, Value((a2_29254 + (w_29255 * 0.14))), Value((y12_29263 + 0.95)), Value((w_29255 * 0.72)), Value(1.05), Value(6.0), Value((s2_29256 + 9.0)), wood4_29261}; call(G.shoji_2898, undefined, t58298, uint32_t(9)); });
(void)({ const Value t58299 = P14_29253; ({ const Value t58300[] = {({ Arr* t58301 = array(2); t58301->push(listed({listed({Value((a2_29254 + (w_29255 * 0.1))), Value((y12_29263 + 1.15))}), listed({Value((a2_29254 + (w_29255 * 0.9))), Value((y12_29263 + 1.15))})})); spread(t58301, ({ const Value t58302 = global(NM(136), SITE(36365)); ({ const Value t58303[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3460, "", 2, {Value(a2_29254), Value(w_29255), Value(y12_29263)}, 2))}; invoke(t58302, NM(80), SITE(36366), t58303, uint32_t(2)); }); })); Value{t58301}; }), wood4_29261, Value(1.0)}; invoke(t58299, NM(213), SITE(36367), t58300, uint32_t(3)); }); });
}
}
(void)({ const Value t58304[] = {K_29252, P14_29253, Value((a2_29254 + (w_29255 / 2.0))), Value((w_29255 - 0.1)), Value(y2_29264), Value(1.9), tile_29262, made(SHAPE(544), {TX(146), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2810, undefined, t58304, uint32_t(8)); });
if (less(f3459(10.0, s2_29256), Value(0.55), 0)) {
(void)({ const Value t58305 = P14_29253; ({ const Value t58306[] = {listed({listed({Value((a2_29254 + 0.3)), Value(0.0)}), listed({Value((a2_29254 + 0.36)), Value(0.9), Value((a2_29254 + 0.75)), Value(1.05)}), listed({Value((l0_29269 + (w_29255 * 0.5))), Value(1.05)}), listed({Value(((l0_29269 + (w_29255 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t58307[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_29259, undefined, t58307, uint32_t(1)); })}; invoke(t58305, NM(461), SITE(36368), t58306, uint32_t(2)); }); });
}
if ((less(f3459(10.0, s2_29256), Value(0.55), 0) && less(get(P14_29253, NM(200), SITE(36369)), Value(5.0), 1))) {
(void)({ const Value t58308 = P14_29253; ({ const Value t58309[] = {({ const Value t58310 = global(NM(136), SITE(36370)); ({ const Value t58311[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w3461, "", 2, {Value(a2_29254), Value(w_29255)}, 2))}; invoke(t58310, NM(80), SITE(36371), t58311, uint32_t(2)); }); }), ({ const Value t58312[] = {K_29252, Value(0.2)}; call(G.shade7_2809, undefined, t58312, uint32_t(2)); }), Value(0.8)}; invoke(t58308, NM(213), SITE(36372), t58309, uint32_t(3)); }); });
}
if (less(f3459(11.0, s2_29256), Value(0.6), 0)) {
(void)({ const Value t58313[] = {K_29252, P14_29253, Value(((d_29268 + (w_29255 * 0.12)) + (less(f3459(5.0, s2_29256), Value(0.5), 0) ? (w_29255 * 0.2) : ((-w_29255) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t58314[] = {listed({TX(2254), TX(2225), TX(2259), TX(26)}), f3459(12.0, s2_29256)}; call(G.pickOf2_2856, undefined, t58314, uint32_t(2)); }), (less(f3459(12.0, s2_29256), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3459(12.0, s2_29256), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2814, undefined, t58313, uint32_t(9)); });
}
if ((open10_29266 && less(f3459(13.0, s2_29256), Value(0.55), 0))) {
(void)({ const Value t58315[] = {K_29252, P14_29253, Value((a2_29254 + (w_29255 * (less(f3459(5.0, s2_29256), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_29263 + 0.82)), Value((w_29255 * 0.22)), Value(1.1), ({ const Value t58316[] = {get(G.WORD_2798, NM(365), SITE(36373)), Value(s2_29256)}; call(G.turnOf_2853, undefined, t58316, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(525), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate3_2807, undefined, t58315, uint32_t(9)); });
}
if ((!equal(get(o_29258, NM(225), SITE(36374)), Value(false)) && less(({ const Value t58317[] = {K_29252}; call(G.eve3_2801, undefined, t58317, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t58318[] = {K_29252, ({ const Value t58319 = P14_29253; ({ const Value t58320[] = {Value((d_29268 + (w_29255 * 0.12)))}; invoke(t58319, NM(90), SITE(36375), t58320, uint32_t(1)); }); }), ({ const Value t58321 = P14_29253; ({ const Value t58322[] = {Value(1.2)}; invoke(t58321, NM(207), SITE(36376), t58322, uint32_t(1)); }); }), Value((3.0 * num(get(P14_29253, NM(200), SITE(36377))))), G.WARM21_2782, Value(((0.4 * num(({ const Value t58323[] = {K_29252}; call(G.eve3_2801, undefined, t58323, uint32_t(1)); }))) * (open10_29266 ? 1.0 : 0.2)))}; call(G.glow2_2079, undefined, t58318, uint32_t(6)); });
}
return undefined;
}
// function 93039
Value w3479(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_29424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_29412 = c.fn->held_()[1]; const Value P14_29415 = c.fn->held_()[2]; const Value d_29427 = c.fn->held_()[3]; const double k_29425 = num(c.fn->held_()[4]); const double y_29426 = num(c.fn->held_()[5]); const Value s2_29419 = c.fn->held_()[6];   
if (!truthy(q2_29424->v)) {
return undefined;
}
(void)({ const Value t58845[] = {K_29412, P14_29415, Value((((num(d_29427) * 4.5) * k_29425) - (0.8 * k_29425))), Value(((3.4 * k_29425) + y_29426)), Value((1.6 * k_29425)), Value((1.0 * k_29425)), ({ const Value t58846[] = {({ const Value t58847 = get(G.WORD_2798, NM(839), SITE(36570)); ({ const Value t58848[] = {Value(function(w3480, "", 1, {}, 2))}; invoke(t58847, NM(4), SITE(36571), t58848, uint32_t(1)); }); }), ({ const Value t58849[] = {s2_29419, q2_29424->v, add(d_29427, Value(2.0))}; call(G.hash_29, undefined, t58849, uint32_t(3)); })}; call(G.pickOf2_2856, undefined, t58846, uint32_t(2)); }), ({ Value t58851 = G.BAND_2788; element(t58851, ({ const Value t58850[] = {add(add(s2_29419, Value((num(q2_29424->v) * 2.0))), d_29427), Value(8.0)}; call(G.mod2_2855, undefined, t58850, uint32_t(2)); })); }), made(SHAPE(524), {Value(0.8)})}; call(G.plate3_2807, undefined, t58845, uint32_t(9)); });
if (less(q2_29424->v, Value(5.0), 0)) {
(void)({ const Value t58852[] = {K_29412, P14_29415, Value(((num(d_29427) * 2.4) * k_29425)), Value(((6.0 * k_29425) + y_29426)), Value((0.7 * k_29425)), Value((0.9 * k_29425)), TX(26)}; call(G.chochin_2814, undefined, t58852, uint32_t(7)); });
}
return undefined;
}
// function 93085
Value w3484(const Call& c) { (void)c;     Value y_29460 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_29460) * 0.5))}), listed({Value((-0.2)), Value(((num(y_29460) * 0.5) + 0.2))})});
}
// koinobori 93545
Value f3520(Value K_29795, Value P14_29796, double a2_29797, double h4_29798, Value s2_29799) { Globals& G = *now_; 
Value f3_29800 = ({ const Value t60009[] = {K_29795}; call(G.near6_2075, undefined, t60009, uint32_t(1)); }); Value w_29801 = ({ const Value t60010[] = {Value((num(({ const Value t60011 = get(get(K_29795, NM(102), SITE(37129)), NM(245), SITE(37130)); truthy(t60011) ? t60011 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp_25, undefined, t60010, uint32_t(3)); }); Value wheel5_29802 = ({ const Value t60012 = K_29795; ({ const Value t60013[] = {add(TX(2341), Value(Jmod(num(s2_29799), 9.0))), Value((0.6 + (num(w_29801) * 4.0)))}; invoke(t60012, NM(341), SITE(37131), t60013, uint32_t(2)); }); });
(void)({ const Value t60014 = P14_29796; ({ const Value t60015[] = {listed({listed({listed({Value(a2_29797), Value(0.0)}), listed({Value(a2_29797), Value(h4_29798)})})}), ({ const Value t60016[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_29800, undefined, t60016, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_29796, NM(200), SITE(37132))))))}; invoke(t60014, NM(213), SITE(37133), t60015, uint32_t(3)); }); });
(void)({ const Value t60017 = P14_29796; ({ const Value t60018[] = {({ const Value t60019 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60020[] = {Value(function(w3521, "", 1, {Value(a2_29797), wheel5_29802, Value(h4_29798)}, 2))}; invoke(t60019, NM(41), SITE(37134), t60020, uint32_t(1)); }); }), ({ const Value t60021[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_29800, undefined, t60021, uint32_t(1)); }), Value(1.0)}; invoke(t60017, NM(213), SITE(37135), t60018, uint32_t(3)); }); });
(void)({ const Value t60022 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t60023[] = {Value(function(w3522, "", 2, {Value(h4_29798), w_29801, K_29795, s2_29799, Value(a2_29797), P14_29796, f3_29800}, 2))}; invoke(t60022, NM(12), SITE(37136), t60023, uint32_t(1)); }); });
return undefined;
}
// function 93549
Value w3522(const Call& c) { (void)c;   const double h4_29798 = num(c.fn->held_()[0]); const Value w_29801 = c.fn->held_()[1]; const Value K_29795 = c.fn->held_()[2]; const Value s2_29799 = c.fn->held_()[3]; const double a2_29797 = num(c.fn->held_()[4]); const Value P14_29796 = c.fn->held_()[5]; const Value f3_29800 = c.fn->held_()[6];  const Value t60024 = listOf(c[0]); Value q2_29804 = element(t60024, 0.0); Value L__29805 = element(t60024, 1.0); Value e_29806 = c[1]; 
double y_29807 = ((h4_29798 - 0.9) - (num(e_29806) * 1.5)); double d_29808 = ((1.0 - num(w_29801)) * 0.9); Value up6_29811 = Value(array()); Value lo_29812 = Value(array());
{ double i_29815 = 0.0;
for (; (i_29815 <= 6.0); (i_29815 = (i_29815 + 1.0))) {
{
double u_29816 = (i_29815 / 6.0); double k_29817 = ((0.46 * (1.0 - (0.55 * u_29816))) * (0.8 + (0.2 * num(w_29801))));
(void)({ const Value t60026 = up6_29811; ({ const Value t60027[] = {listed({Value(f3524(u_29816, a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523(u_29816, K_29795, e_29806, s2_29799, d_29808, L__29805)) + k_29817))})}; invoke(t60026, NM(5), SITE(37137), t60027, uint32_t(1)); }); });
(void)({ const Value t60028 = lo_29812; ({ const Value t60029[] = {listed({Value(f3524(u_29816, a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523(u_29816, K_29795, e_29806, s2_29799, d_29808, L__29805)) - k_29817))})}; invoke(t60028, NM(5), SITE(37138), t60029, uint32_t(1)); }); });
}
} }
(void)({ const Value t60030 = P14_29796; ({ const Value t60031[] = {({ Arr* t60032 = array(5); spread(t60032, up6_29811); t60032->push(listed({Value(f3524(1.12, a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523(1.0, K_29795, e_29806, s2_29799, d_29808, L__29805)) + 0.42))})); t60032->push(listed({Value(f3524(1.05, a2_29797, L__29805, w_29801)), Value((y_29807 + f3523(1.0, K_29795, e_29806, s2_29799, d_29808, L__29805)))})); t60032->push(listed({Value(f3524(1.12, a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523(1.0, K_29795, e_29806, s2_29799, d_29808, L__29805)) - 0.42))})); spread(t60032, ({ const Value t60033 = lo_29812; invoke(t60033, NM(187), SITE(37139), nullptr, uint32_t(0)); })); Value{t60032}; }), ({ const Value t60034[] = {q2_29804}; call(f3_29800, undefined, t60034, uint32_t(1)); })}; invoke(t60030, NM(211), SITE(37140), t60031, uint32_t(2)); }); });
(void)({ const Value t60035 = P14_29796; ({ const Value t60036[] = {Value(f3524(0.12, a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523(0.12, K_29795, e_29806, s2_29799, d_29808, L__29805)) + 0.08)), Value(0.15), ({ const Value t60037[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_29800, undefined, t60037, uint32_t(1)); }), Value(false)}; invoke(t60035, NM(215), SITE(37141), t60036, uint32_t(5)); }); });
if (less(get(P14_29796, NM(200), SITE(37142)), Value(4.0), 1)) {
(void)({ const Value t60038 = P14_29796; ({ const Value t60039[] = {({ const Value t60040 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t60041[] = {Value(function(w3525, "", 1, {Value(y_29807), Value(a2_29797), L__29805, w_29801, K_29795, e_29806, s2_29799, Value(d_29808)}, 2))}; invoke(t60040, NM(41), SITE(37143), t60041, uint32_t(1)); }); }), ({ const Value t60042[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_29800, undefined, t60042, uint32_t(1)); }), Value(0.8)}; invoke(t60038, NM(213), SITE(37144), t60039, uint32_t(3)); }); });
}
return undefined;
}
// function 97460
Value w3574(const Call& c) { (void)c;   const double n3_30184 = num(c.fn->held_()[0]); const Value top2_30181 = c.fn->held_()[1];  Value __30193 = c[0]; Value i_30194 = c[1]; 
double v_30195 = 1000000000.0;
{ Value e_30196 = i_30194;
for (; ({ Value t60790 = e_30196; less(t60790, add(i_30194, Value(n3_30184)), 0); }); (e_30196 = Value((num(e_30196) + 1.0)))) {
(void)(v_30195 = ({ double t60792 = v_30195; Jmin(t60792, num(element(top2_30181, ({ Value t60791 = e_30196; Jmin(num(t60791), (num(lengthOf(top2_30181, SITE(37554))) - 1.0)); })))); }));
} }
return Value(v_30195);
}
// function 97586
Value w3586(const Call& c) { (void)c;     Value q2_30279 = c[0]; 
return ({ const Value t60906 = get(q2_30279, NM(878), SITE(37588)); truthy(t60906) ? t60906 : Value(0.0); });
}
// crowns 97593
Value f3587(Value sc_30280, Value X_30281, Value z_30282, Value side7_30283) { Globals& G = *now_; 
Value w_30284 = get(sc_30280, NM(30), SITE(37589));
if (!equal(get(get(w_30284, NM(63), SITE(37590)), NM(1), SITE(37591)), TX(643))) {
return f699(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_30285 = ({ const Value t60907[] = {z_30282}; call(G.rowOf2_3046, undefined, t60907, uint32_t(1)); }); Value sd_30286 = get(w_30284, NM(86), SITE(37592)); Value x_30287 = add(X_30281, Value((less(side7_30283, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark4_30288 = ({ Value t60909 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t60909, (less(({ const Value t60908[] = {sd_30286, Value(80.0), Value(double(i32((num(x_30287) / 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t60908, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t60912 = ({ const Value t60910[] = {sd_30286, add(Value(3585.0), n3_30285), Value((num(x_30287) / 130.0))}; call(G.noise_30, undefined, t60910, uint32_t(3)); }); add(t60912, Value((0.3 * num(({ const Value t60911[] = {sd_30286, add(Value(3586.0), n3_30285), Value((num(x_30287) / 40.0))}; call(G.noise_30, undefined, t60911, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark4_30288;
}
Value d_30289 = get(sc_30280, NM(308), SITE(37593)); Value r_30290 = ({ const Value t60913 = G.WHEN_2794; ({ const Value t60914[] = {d_30289}; invoke(t60913, NM(596), SITE(37594), t60914, uint32_t(1)); }); }); double b_30291 = ({ Value t60917 = ({ const Value t60915 = G.WHEN_2794; ({ const Value t60916[] = {d_30289}; invoke(t60915, NM(248), SITE(37595), t60916, uint32_t(1)); }); }); (num(t60917) * (1.0 - num(r_30290))); });
return ({ const Value t60918[] = {({ const Value t60919[] = {f699((less(({ const Value t60920[] = {sd_30286, Value(81.0), Value(double(i32((num(x_30287) / 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t60920, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t60921[] = {sd_30286, Value(82.0), Value(double(i32((num(x_30287) / 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t60921, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_30290}; call(G.mixc4_3044, undefined, t60919, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_30291 * 0.85))}; call(G.mixc4_3044, undefined, t60918, uint32_t(3)); });
}
// one7 98420
Value f3642(double x02_30685, Value x12_30686, double k0_30687, Value B12_30633, Value i_30681, Value at14_30639, Value y02_30679, Value y12_30680, Value wall4_30638, double sd_30637, Value L2_30627) { Globals& G = *now_; 
double n3_30688 = Jmax(1.0, Jround(({ double t61528 = std::fabs((num(x12_30686) - x02_30685)); (t61528 / num(get(B12_30633, NM(870), SITE(37906)))); }))); Value cuts2_30689 = listed({Value(0.0)});
{ double k_30690 = (truthy(double(i32(num(i_30681)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_30690 < n3_30688); (k_30690 = (k_30690 + 1.0))) {
(void)({ const Value t61530 = cuts2_30689; ({ const Value t61531[] = {Value((k_30690 / n3_30688))}; invoke(t61530, NM(5), SITE(37907), t61531, uint32_t(1)); }); });
} }
(void)({ const Value t61532 = cuts2_30689; ({ const Value t61533[] = {Value(1.0)}; invoke(t61532, NM(5), SITE(37908), t61533, uint32_t(1)); }); });
{ double k_30691 = 0.0;
for (; ({ double t61535 = (k_30691 + 1.0); less(Value(t61535), lengthOf(cuts2_30689, SITE(37909)), 0); }); (k_30691 = (k_30691 + 1.0))) {
(void)({ Value t61545 = ({ const Value t61536[] = {({ const Value t61537[] = {Value(x02_30685), x12_30686, element(cuts2_30689, k_30691)}; call(G.mix_26, undefined, t61537, uint32_t(3)); }), y02_30679}; call(at14_30639, undefined, t61536, uint32_t(2)); }); Value t61546 = ({ const Value t61538[] = {({ const Value t61539[] = {Value(x02_30685), x12_30686, element(cuts2_30689, (k_30691 + 1.0))}; call(G.mix_26, undefined, t61539, uint32_t(3)); }), y02_30679}; call(at14_30639, undefined, t61538, uint32_t(2)); }); Value t61547 = ({ const Value t61540[] = {({ const Value t61541[] = {Value(x02_30685), x12_30686, element(cuts2_30689, (k_30691 + 1.0))}; call(G.mix_26, undefined, t61541, uint32_t(3)); }), y12_30680}; call(at14_30639, undefined, t61540, uint32_t(2)); }); Value t61548 = ({ const Value t61542[] = {({ const Value t61543[] = {Value(x02_30685), x12_30686, element(cuts2_30689, k_30691)}; call(G.mix_26, undefined, t61543, uint32_t(3)); }), y12_30680}; call(at14_30639, undefined, t61542, uint32_t(2)); }); f3639(t61545, t61546, t61547, t61548, ({ double t61544 = (k_30691 + k0_30687); f3638(wall4_30638, i_30681, t61544, (num(add(y02_30679, y12_30680)) / 2.0), B12_30633, sd_30637); }), L2_30627); });
} }
return undefined;
}
// pt 98489
Value f3647(Value q2_30748, Value y_30749, double k_30750, Value side7_30738, Value out8_30628) { if (missing(k_30750)) k_30750 = 0.0; 
return listed({({ Value t61604 = get(get(q2_30748, NM(584), SITE(37917)), NM(0), SITE(37918)); add(t61604, Value(({ Value t61603 = get(get(q2_30748, NM(584), SITE(37919)), NM(110), SITE(37920)); (num(t61603) * num(({ Value t61602 = get(q2_30748, NM(94), SITE(37921)); add(t61602, Value((num(side7_30738) * k_30750))); }))); }))); }), add(Value(({ Value t61605 = get(get(q2_30748, NM(584), SITE(37922)), NM(186), SITE(37923)); (num(t61605) - num(get(out8_30628, NM(33), SITE(37924)))); })), y_30749), ({ Value t61608 = get(get(q2_30748, NM(584), SITE(37925)), NM(88), SITE(37926)); add(t61608, Value(({ Value t61607 = get(get(q2_30748, NM(584), SITE(37927)), NM(97), SITE(37928)); (num(t61607) * num(({ Value t61606 = get(q2_30748, NM(94), SITE(37929)); add(t61606, Value((num(side7_30738) * k_30750))); }))); }))); })});
}
// free4 99844
bool f3719(Value s3_31224, Value w_31219) { 
{ double a2_31225 = (-500.0);
for (; (a2_31225 <= 2100.0); (void)(a2_31225 = (a2_31225 + 260.0))) {
{
Value q2_31226 = ({ const Value t62274 = w_31219; ({ const Value t62275[] = {add(s3_31224, Value(a2_31225)), Value(12.0)}; invoke(t62274, NM(6), SITE(38261), t62275, uint32_t(2)); }); });
if (truthy(({ const Value t62276 = get(q2_31226, NM(432), SITE(38262)); truthy(t62276) ? t62276 : get(q2_31226, NM(465), SITE(38263)); }))) {
return false;
}
}
} }
return true;
}
// way2 99968
Value f3740(double i_31341, double k_31342, Value X_31332) { 
Value a2_31343 = element(X_31332, i_31341); Value b_31344 = element(X_31332, k_31342);
if ((!truthy(a2_31343) || !truthy(b_31344))) {
return null;
}
double x_31345 = ({ Value t62460 = element(b_31344, 0.0); (num(t62460) - num(element(a2_31343, 0.0))); }); double z_31346 = ({ Value t62461 = element(b_31344, 2.0); (num(t62461) - num(element(a2_31343, 2.0))); }); double d_31347 = ({ const double t62462 = Jhypot(x_31345, z_31346); truthy(t62462) ? t62462 : 1.0; });
return listed({Value(((-z_31346) / d_31347)), Value((x_31345 / d_31347))});
}
// function 102326
Value w3832(const Call& c) { (void)c;   const double g_31949 = num(c.fn->held_()[0]);  Value q2_31950 = c[0]; 
return Value((num(q2_31950) / g_31949));
}
// function 102376
Value w3841(const Call& c) { (void)c;     Value q2_32000 = c[0]; 
return get(q2_32000, NM(30), SITE(39584));
}
// feet 103767
Value f3990(Value A3_32882, Value st4_32883) { Globals& G = *now_; 
Value m3_32884 = get(get(A3_32882, NM(30), SITE(40509)), NM(71), SITE(40510)); double d_32885 = ({ Value t65222 = get(m3_32884, NM(64), SITE(40511)); (num(t65222) - num(get(st4_32883, NM(64), SITE(40512)))); });
if (((d_32885 < (-8.0)) || (d_32885 > 60.0))) {
return undefined;
}
Value g_32886 = get(get(A3_32882, NM(286), SITE(40513)), NM(201), SITE(40514)); Value l_32887 = ({ const Value t65224 = A3_32882; Value t65223 = get(t65224, NM(1710), SITE(40515)); if (!truthy(t65223)) { t65223 = ({ const Value t65225[] = {Value((num(lengthOf(G.BOXES3_3293, SITE(40517))) * 54.0))}; construct(global(NM(490), SITE(40518)), t65225, uint32_t(1)); }); set(t65224, NM(1710), t65223, SITE(40516)); } t65223; }); Value e_32888 = get(A3_32882, NM(783), SITE(40519));
double j_32889 = 0.0;
for (Walk t65226(G.BOXES3_3293); t65226.next();) { Value o_32890 = t65226.now();
for (Walk t65227(G.CORNER_3292); t65227.next();) { const Value t65228 = listOf(t65227.now()); Value u_32891 = element(t65228, 0.0); Value v_32892 = element(t65228, 1.0);
{
Value p_32893 = ({ const Value t65229 = get(A3_32882, NM(1415), SITE(40520)); ({ const Value t65230[] = {({ Value t65232 = ({ Value t65231 = get(m3_32884, NM(64), SITE(40521)); add(t65231, Value((G.FIRST3_3254 / 2.0))); }); add(t65232, Value((num(v_32892) * 0.36))); }), add(o_32890, Value((num(u_32891) * 0.27))), Value(0.012)}; invoke(t65229, NM(805), SITE(40522), t65230, uint32_t(3)); }); });
(void)({ double t65236 = ({ const double t65234 = j_32889; j_32889 = (t65234 + 1.0); t65234; }); ({ const double t65235 = ({ Value t65233 = element(p_32893, 0.0); (num(t65233) - num(element(e_32888, 0.0))); }); put(l_32887, Value(t65236), Value(t65235)); t65235; }); });
(void)({ double t65240 = ({ const double t65238 = j_32889; j_32889 = (t65238 + 1.0); t65238; }); ({ const double t65239 = ({ Value t65237 = element(p_32893, 1.0); (num(t65237) - num(element(e_32888, 1.0))); }); put(l_32887, Value(t65240), Value(t65239)); t65239; }); });
(void)({ double t65244 = ({ const double t65242 = j_32889; j_32889 = (t65242 + 1.0); t65242; }); ({ const double t65243 = ({ Value t65241 = element(p_32893, 2.0); (num(t65241) - num(element(e_32888, 2.0))); }); put(l_32887, Value(t65244), Value(t65243)); t65243; }); });
(void)({ const Value t65246 = u_32891; put(l_32887, Value(({ const double t65245 = j_32889; j_32889 = (t65245 + 1.0); t65245; })), t65246); t65246; });
(void)({ const Value t65248 = v_32892; put(l_32887, Value(({ const double t65247 = j_32889; j_32889 = (t65247 + 1.0); t65247; })), t65248); t65248; });
(void)({ const double t65250 = 0.02; put(l_32887, Value(({ const double t65249 = j_32889; j_32889 = (t65249 + 1.0); t65249; })), Value(t65250)); t65250; });
(void)({ const double t65252 = 0.022; put(l_32887, Value(({ const double t65251 = j_32889; j_32889 = (t65251 + 1.0); t65251; })), Value(t65252)); t65252; });
(void)({ const double t65254 = 0.025; put(l_32887, Value(({ const double t65253 = j_32889; j_32889 = (t65253 + 1.0); t65253; })), Value(t65254)); t65254; });
(void)({ const double t65256 = 0.62; put(l_32887, Value(({ const double t65255 = j_32889; j_32889 = (t65255 + 1.0); t65255; })), Value(t65256)); t65256; });
}
}
}
(void)({ const Value t65257 = g_32886; ({ const Value t65258[] = {get(g_32886, NM(1711), SITE(40523))}; invoke(t65257, NM(1712), SITE(40524), t65258, uint32_t(1)); }); });
(void)({ const Value t65259 = g_32886; ({ const Value t65260[] = {Value(false)}; invoke(t65259, NM(1713), SITE(40525), t65260, uint32_t(1)); }); });
(void)({ const Value t65261 = get(A3_32882, NM(286), SITE(40526)); ({ const Value t65262[] = {TX(2421)}; invoke(t65261, NM(573), SITE(40527), t65262, uint32_t(1)); }); });
(void)({ const Value t65263 = g_32886; ({ const Value t65264[] = {element(get(get(get(get(get(A3_32882, NM(286), SITE(40528)), NM(584), SITE(40529)), NM(59), SITE(40530)), NM(832), SITE(40531)), NM(6), SITE(40532)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t65263, NM(1714), SITE(40533), t65264, uint32_t(4)); }); });
(void)({ const Value t65265 = get(A3_32882, NM(286), SITE(40534)); ({ const Value t65266[] = {TX(2421), l_32887, Value(j_32889)}; invoke(t65265, NM(768), SITE(40535), t65266, uint32_t(3)); }); });
(void)({ const Value t65267 = g_32886; ({ const Value t65268[] = {Value(true)}; invoke(t65267, NM(1713), SITE(40536), t65268, uint32_t(1)); }); });
return undefined;
}
Value w3990(const Call& c) { (void)c;  return Value(f3990(c[0], c[1])); }
// function 106578
Value w4132(const Call& c) { (void)c;   const Value p2_33736 = c.fn->held_()[0];  Value w_33739 = c[0]; 
return made(SHAPE(618), {Value((({ Value t66365 = element(w_33739, 0.0); (num(t66365) - num(get(p2_33736, NM(513), SITE(41262)))); }) * 100.0)), Value((num(element(w_33739, 1.0)) * 100.0))});
}
// up6 106759
double f4169(double m4_33905, Value Ol_33837, Value len_33829) { 
return (({ Value t67183 = f4168(m4_33905, Ol_33837, len_33829); (num(t67183) - num(f4168((m4_33905 - 12.0), Ol_33837, len_33829))); }) / 12.0);
}
// function 106899
Value w4191(const Call& c) { (void)c;   const Value u_34080 = c.fn->held_()[0];  Value v_34081 = c[0]; 
return Value((std::fabs((num(v_34081) - num(u_34080))) > 0.003));
}
// function 107306
Value w4293(const Call& c) { (void)c;     Value v_34601 = c[0]; 
return Value((num(v_34601) / 255.0));
}
// sheet7 134309
Value w4446(const Call& c) { Globals& G = *now_; (void)c;     Value x_35505 = c[0]; Value w_35506 = c[1]; const Value t69778 = c[2]; needObject(t69778); Value k_35507 = get(t69778, NM(117), SITE(42981)); Value cx_35508 = get(t69778, NM(1039), SITE(42982)); Value cy_35509 = get(t69778, NM(1038), SITE(42983)); Value mid6_35510 = get(t69778, NM(528), SITE(42984)); Value light4_35511 = get(t69778, NM(241), SITE(42985)); 
Value f3_35512 = get(get(w_35506, NM(584), SITE(42986)), NM(1776), SITE(42987));
if (less(f3_35512, Value(0.08), 0)) {
return undefined;
}
Value s2_35513 = get(w_35506, NM(86), SITE(42988)); double up6_35514 = (num(f3_35512) * 24.0); double y02_35515 = (-19.0); double N8_35516 = 7.0; double half5_35517 = 62.0; Value top2_35518 = Value(array()); Value c2_35519 = get(w_35506, NM(237), SITE(42989)); Value P14_35520 = Value(function(w4447, "P14", 2, {cx_35508, k_35507, cy_35509}, 2));
{ double i_35527 = 0.0;
for (; (i_35527 <= N8_35516); (i_35527 = (i_35527 + 1.0))) {
{
double u_35528 = (((i_35527 / N8_35516) * 2.0) - 1.0);
(void)({ const Value t69780 = top2_35518; ({ const Value t69781[] = {listed({add(mid6_35510, Value(((u_35528 * half5_35517) * (1.0 - (0.1 * num(f3_35512)))))), Value(({ double t69784 = (y02_35515 + ((up6_35514 * (1.0 - ((0.55 * u_35528) * u_35528))) * (0.82 + (0.3 * num(({ const Value t69782[] = {Value(({ double t69783 = i_35527; (t69783 + (num(element(s2_35513, 5.0)) * 50.0)); }))}; call(G.rand_4065, undefined, t69782, uint32_t(1)); })))))); (t69784 + (((num(element(s2_35513, 0.0)) * u_35528) * 5.0) * num(f3_35512))); }))})}; invoke(t69780, NM(5), SITE(42990), t69781, uint32_t(1)); }); });
}
} }
Value fold2_35522 = ({ const Value t69785 = top2_35518; ({ const Value t69786[] = {Value(function(w4450, "", 2, {mid6_35510, s2_35513, Value(y02_35515)}, 2))}; invoke(t69785, NM(41), SITE(42991), t69786, uint32_t(1)); }); });
(void)({ const Value t69787 = TX(72); set(x_35505, NM(138), t69787, SITE(42992)); t69787; });
{ double i_35532 = 0.0;
for (; (i_35532 < N8_35516); (i_35532 = (i_35532 + 1.0))) {
{
Value n3_35534 = ({ const Value t69789[] = {Value(({ double t69790 = (i_35532 * 7.0); (t69790 + (num(element(s2_35513, 5.0)) * 20.0)); }))}; call(G.rand_4065, undefined, t69789, uint32_t(1)); });
(void)({ Value t69791 = listed({element(top2_35518, i_35532), element(top2_35518, (i_35532 + 1.0)), element(fold2_35522, (i_35532 + 1.0)), element(fold2_35522, i_35532)}); f4451(t69791, (0.62 + (0.34 * num(n3_35534))), x_35505, P14_35520, light4_35511, c2_35519); });
(void)({ Value t69793 = listed({element(fold2_35522, i_35532), element(fold2_35522, (i_35532 + 1.0)), listed({element(element(top2_35518, (i_35532 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_35518, i_35532), 0.0), Value((-40.0))})}); f4451(t69793, (0.34 + (0.22 * num(({ const Value t69792[] = {Value(((i_35532 * 11.0) + 3.0))}; call(G.rand_4065, undefined, t69792, uint32_t(1)); })))), x_35505, P14_35520, light4_35511, c2_35519); });
}
} }
(void)({ const Value t69794 = TX(2546); set(x_35505, NM(140), t69794, SITE(42993)); t69794; });
(void)({ const double t69795 = Jmax(1.0, (0.28 * num(k_35507))); set(x_35505, NM(144), Value(t69795), SITE(42994)); t69795; });
(void)({ const Value t69796 = x_35505; invoke(t69796, NM(141), SITE(42995), nullptr, uint32_t(0)); });
(void)({ const Value t69797 = top2_35518; ({ const Value t69798[] = {Value(function(w4453, "", 2, {x_35505, P14_35520}, 2))}; invoke(t69797, NM(12), SITE(42996), t69798, uint32_t(1)); }); });
(void)({ const Value t69799 = x_35505; invoke(t69799, NM(145), SITE(42997), nullptr, uint32_t(0)); });
(void)({ const double t69800 = Jmax(0.8, (0.18 * num(k_35507))); set(x_35505, NM(144), Value(t69800), SITE(42998)); t69800; });
(void)({ const Value t69801 = x_35505; invoke(t69801, NM(141), SITE(42999), nullptr, uint32_t(0)); });
(void)({ const Value t69802 = fold2_35522; ({ const Value t69803[] = {Value(function(w4454, "", 2, {x_35505, P14_35520}, 2))}; invoke(t69802, NM(12), SITE(43000), t69803, uint32_t(1)); }); });
{ double i_35543 = 1.0;
for (; (i_35543 < N8_35516); (i_35543 = (i_35543 + 1.0))) {
if (truthy(Jmod(i_35543, 2.0))) {
{
(void)({ const Value t69805 = x_35505; ({ Arr* t69806 = array(1); spread(t69806, ({ Arr* t69807 = array(1); spread(t69807, element(top2_35518, i_35543)); const Value t69807r = call(P14_35520, undefined, t69807->a, uint32_t(t69807->n)); keep(t69807); t69807r; })); const Value t69806r = invoke(t69805, NM(148), SITE(43001), t69806->a, uint32_t(t69806->n)); keep(t69806); t69806r; }); });
(void)({ const Value t69808 = x_35505; ({ Arr* t69809 = array(1); spread(t69809, ({ Arr* t69810 = array(1); spread(t69810, element(fold2_35522, i_35543)); const Value t69810r = call(P14_35520, undefined, t69810->a, uint32_t(t69810->n)); keep(t69810); t69810r; })); const Value t69809r = invoke(t69808, NM(147), SITE(43002), t69809->a, uint32_t(t69809->n)); keep(t69809); t69809r; }); });
}
}
} }
(void)({ const Value t69811 = x_35505; invoke(t69811, NM(145), SITE(43003), nullptr, uint32_t(0)); });
(void)({ const Value t69813 = ({ const Value t69812[] = {f4448(1.25, light4_35511, c2_35519), Value(0.8)}; call(G.css7_4070, undefined, t69812, uint32_t(2)); }); set(x_35505, NM(140), t69813, SITE(43004)); t69813; });
(void)({ const double t69814 = Jmax(0.7, (0.16 * num(k_35507))); set(x_35505, NM(144), Value(t69814), SITE(43005)); t69814; });
(void)({ const Value t69815 = x_35505; invoke(t69815, NM(141), SITE(43006), nullptr, uint32_t(0)); });
(void)({ const Value t69816 = top2_35518; ({ const Value t69817[] = {Value(function(w4455, "", 2, {x_35505, P14_35520}, 2))}; invoke(t69816, NM(12), SITE(43007), t69817, uint32_t(1)); }); });
(void)({ const Value t69818 = x_35505; invoke(t69818, NM(145), SITE(43008), nullptr, uint32_t(0)); });
return undefined;
}
// function 135150
Value w4473(const Call& c) { (void)c;     const Value t70056 = listOf(c[0]); Value head5_35652 = element(t70056, 0.0); Value cars7_35653 = element(t70056, 1.0); 
return made(SHAPE(651), {head5_35652, cars7_35653});
}
// function 143767
Value w4558(const Call& c) { (void)c;     Value f3_36123 = c[0]; 
return get(f3_36123, NM(457), SITE(43882));
}
// function 143780
Value w4566(const Call& c) { (void)c;   Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_35953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_36130 = c.fn->held_()[2]; const Value k_36131 = c.fn->held_()[3]; const Value q2_36133 = c.fn->held_()[4]; const Value s2_36129 = c.fn->held_()[5]; const Value off3_36135 = c.fn->held_()[6];  Value d_36142 = c[0]; 
return ({ const Value t70990[] = {glue({TX(2705), ({ const Value t70991[] = {get(d_36142, NM(92), SITE(43939))}; call(ours3_35953->v, undefined, t70991, uint32_t(1)); })}), listed({TX(1100), get(c2_36130, NM(1), SITE(43940)), k_36131, add(TX(2706), get(d_36142, NM(1), SITE(43941)))}), made(SHAPE(685), {Value(1.0), ({ const Value t70995 = ({ Value t70993; t70993 = ({ const Value t70994 = get(get(q2_36133, NM(80), SITE(43942)), NM(74), SITE(43943)); if (t70994.none()) goto L70992; get(t70994, NM(456), SITE(43944)); }); L70992: t70993; }); truthy(t70995) ? t70995 : TX(26); }), (!truthy(get(get(q2_36133, NM(80), SITE(43946)), NM(74), SITE(43947))) ? TX(2707) : (less(lengthOf(f4573(s2_36129), SITE(43945)), Value(1.0), 1) ? TX(2704) : off3_36135))})}; call(ch2_35949->v, undefined, t70990, uint32_t(3)); });
}
// worthOf 143376
Value f4592(Value e_36210, Box* round53_35963) { Globals& G = *now_; 
return ({ const Value t71129[] = {Value((({ double t71133 = ({ double t71132 = ({ double t71131 = G.SHARE4_4321; (t71131 * num(get(get(get(({ Value t71130 = G.KITS_163; element(t71130, get(e_36210, NM(117), SITE(44115))); }), NM(80), SITE(44116)), NM(1397), SITE(44117)), NM(457), SITE(44118)))); }); (t71132 * (truthy(get(e_36210, NM(1696), SITE(44119))) ? 0.6 : 1.0)); }); (t71133 * num(get(e_36210, NM(1843), SITE(44120)))); }) / 100.0))}; call(round53_35963->v, undefined, t71129, uint32_t(1)); });
}
// mine5 143465
Value f4603(Value x_36241, Box* FAULTS2_35932) { 
return ({ const Value t71233 = listed({TX(2595), TX(2596)}); ({ const Value t71234[] = {get(element(FAULTS2_35932->v, get(x_36241, NM(166), SITE(44199))), NM(1736), SITE(44200))}; invoke(t71233, NM(249), SITE(44201), t71234, uint32_t(1)); }); });
}
Value w4603(const Call& c) { (void)c; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4603(c[0], FAULTS2_35932)); }
// function 143559
Value w4615(const Call& c) { (void)c;   const Value c2_36273 = c.fn->held_()[0];  Value x2_36278 = c[0]; 
return Value(!truthy(({ const Value t71370 = get(get(c2_36273, NM(428), SITE(44318)), NM(838), SITE(44319)); ({ const Value t71371[] = {get(x2_36278, NM(1), SITE(44320))}; invoke(t71370, NM(249), SITE(44321), t71371, uint32_t(1)); }); })));
}
// function 144392
Value w4704(const Call& c) { (void)c;   const Value trip3_36517 = c.fn->held_()[0];  Value k2_36550 = c[0]; 
return ({ const Value t72305 = ({ const Value t72304 = get(trip3_36517, NM(1828), SITE(45110)); truthy(t72304) ? t72304 : Value(array()); }); ({ const Value t72306[] = {k2_36550}; invoke(t72305, NM(249), SITE(45111), t72306, uint32_t(1)); }); });
}
// function 144555
Value w4718(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36583 = c.fn->held_()[0]; const Value s2_36581 = c.fn->held_()[1];  Value i_36594 = c[0]; 
return Value(((!equal(i_36594, Value(15.0)) && ({ Value t72418 = get(element(G.CARS4_4344, i_36594), NM(1874), SITE(45206)); less(t72418, add(t_36583, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4344, i_36594), NM(1914), SITE(45207)), Value(60000.0), 0) || less(get(s2_36581, NM(18), SITE(45208)), Value(35.0), 3))));
}
// function 146375
Value w4818(const Call& c) { (void)c;     Value x_36988 = c[0]; 
return ({ const Value t73990 = regex(TX(3262), ""); ({ const Value t73991[] = {x_36988}; invoke(t73990, NM(196), SITE(46838), t73991, uint32_t(1)); }); });
}
// planks 147705
Value f4955(Value p_37400, Value P14_37401, Value open10_37402) { 
const Value t75180 = listOf(get(P14_37401, NM(353), SITE(47706))); Value a2_37403 = element(t75180, 0.0); Value b_37404 = element(t75180, 1.0); double L2_37405 = (num(b_37404) - num(a2_37403)); double n3_37406 = 11.0; double w_37407 = (L2_37405 / n3_37406);
{ double i_37408 = 0.0;
for (; (i_37408 < n3_37406); (i_37408 = (i_37408 + 1.0))) {
if (!truthy(open10_37402)) {
(void)({ const Value t75182 = p_37400; ({ const Value t75183[] = {Value(((i_37408 * w_37407) + 0.006)), Value((-0.055)), Value((w_37407 - 0.012)), Value(0.052), ({ Value t75184 = listed({TX(3630), TX(3579), TX(3631)}); element(t75184, Jmod(i_37408, 3.0)); })}; invoke(t75182, NM(108), SITE(47707), t75183, uint32_t(5)); }); });
}
} }
(void)({ const Value t75185 = p_37400; ({ const Value t75186[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1618)}; invoke(t75185, NM(108), SITE(47708), t75186, uint32_t(5)); }); });
(void)({ const Value t75187 = p_37400; ({ const Value t75188[] = {Value(L2_37405), Value((-0.06)), Value(0.05), Value(0.06), TX(1618)}; invoke(t75187, NM(108), SITE(47709), t75188, uint32_t(5)); }); });
return undefined;
}
Value w4955(const Call& c) { (void)c;  return Value(f4955(c[0], c[1], c[2])); }
// function 148545
Value w5006(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37617 = c[0]; 
return ({ const Value t75593[] = {p2_37617}; call(G.silencer_1359, undefined, t75593, uint32_t(1)); });
}
// at14 148894
Value f5031(Value id_37731, Value P14_37675) { 
return element(get(P14_37675, NM(6), SITE(48135)), id_37731);
}
// function 149385
Value w5080(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37839 = c.fn->held_()[0];  Value p4_37857 = c[0]; 
return ({ const Value t76188[] = {p4_37857, made(SHAPE(822), {t_37839, Value(1.0)})}; call(G.mouse_1387, undefined, t76188, uint32_t(2)); });
}
// function 150659
Value w5177(const Call& c) { (void)c;   const double L2_38198 = num(c.fn->held_()[0]);  Value p3_38201 = c[0]; 
return ({ const Value t77359 = p3_38201; ({ const Value t77360[] = {Value(0.16), Value(function(w5178, "", 0, {p3_38201, Value(L2_38198)}, 2))}; invoke(t77359, NM(964), SITE(48921), t77360, uint32_t(2)); }); });
}
// shedStar 151757
Value w5241(const Call& c) { Globals& G = *now_; (void)c;     const Value t77838 = c[0]; needObject(t77838); Value P14_38370 = get(t77838, NM(614), SITE(49164)); 
Value X_38371 = get(P14_38370, NM(110), SITE(49165)); double y02_38372 = 0.73; Value r_38373 = ({ const Value t77839[] = {TX(2620), add(X_38371, Value(1.3))}; construct(G.Way2_4614, t77839, uint32_t(2)); }); Value z_38374 = ({ const Value t77840[] = {TX(2639), Value((num(X_38371) - 1.2))}; construct(G.Way2_4614, t77840, uint32_t(2)); }); Value y_38375 = ({ const Value t77841[] = {TX(2726), Value((num(X_38371) - 2.7))}; construct(G.Way2_4614, t77841, uint32_t(2)); });
(void)({ const Value t77852 = ({ const Value t77850 = ({ const Value t77848 = ({ const Value t77846 = ({ const Value t77844 = ({ const Value t77842 = r_38373; ({ const Value t77843[] = {Value((-1.0))}; invoke(t77842, NM(625), SITE(49166), t77843, uint32_t(1)); }); }); ({ const Value t77845[] = {TX(752), Value(2.7)}; invoke(t77844, NM(902), SITE(49167), t77845, uint32_t(2)); }); }); ({ const Value t77847[] = {TX(3679), Value(1.2), made(SHAPE(840), {made(SHAPE(841), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t77846, NM(902), SITE(49168), t77847, uint32_t(3)); }); }); ({ const Value t77849[] = {TX(909), Value(9.0)}; invoke(t77848, NM(902), SITE(49169), t77849, uint32_t(2)); }); }); ({ const Value t77851[] = {TX(782), Value(9.0)}; invoke(t77850, NM(902), SITE(49170), t77851, uint32_t(2)); }); }); invoke(t77852, NM(65), SITE(49171), nullptr, uint32_t(0)); });
(void)({ const Value t77863 = ({ const Value t77861 = ({ const Value t77859 = ({ const Value t77857 = ({ const Value t77855 = ({ const Value t77853 = z_38374; ({ const Value t77854[] = {Value((-1.0))}; invoke(t77853, NM(625), SITE(49172), t77854, uint32_t(1)); }); }); ({ const Value t77856[] = {TX(48), Value(2.4)}; invoke(t77855, NM(902), SITE(49173), t77856, uint32_t(2)); }); }); ({ const Value t77858[] = {Value(1.0)}; invoke(t77857, NM(625), SITE(49174), t77858, uint32_t(1)); }); }); ({ const Value t77860[] = {TX(780), Value(2.2)}; invoke(t77859, NM(902), SITE(49175), t77860, uint32_t(2)); }); }); ({ const Value t77862[] = {TX(459), Value(40.0)}; invoke(t77861, NM(902), SITE(49176), t77862, uint32_t(2)); }); }); invoke(t77863, NM(65), SITE(49177), nullptr, uint32_t(0)); });
(void)({ const Value t77872 = ({ const Value t77870 = ({ const Value t77868 = ({ const Value t77866 = ({ const Value t77864 = y_38375; ({ const Value t77865[] = {Value((num(X_38371) - 1.95)), Value(0.9)}; invoke(t77864, NM(898), SITE(49178), t77865, uint32_t(2)); }); }); ({ const Value t77867[] = {Value(1.0)}; invoke(t77866, NM(625), SITE(49179), t77867, uint32_t(1)); }); }); ({ const Value t77869[] = {TX(752), Value(5.4)}; invoke(t77868, NM(902), SITE(49180), t77869, uint32_t(2)); }); }); ({ const Value t77871[] = {TX(4109), Value(40.0)}; invoke(t77870, NM(902), SITE(49181), t77871, uint32_t(2)); }); }); invoke(t77872, NM(65), SITE(49182), nullptr, uint32_t(0)); });
return made(SHAPE(842), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5242, "view", 1, {X_38371, Value(y02_38372)}, 2)), listed({listed({Value(0.2), TX(2639), TX(4110)}), listed({Value(4.0), TX(2639), TX(4111)}), listed({Value(8.2), TX(2620), TX(4116)}), listed({Value(13.5), TX(2639), TX(4118)})}), listed({listed({Value(2.87), TX(616), Value(5.0)}), listed({Value(10.9), TX(976)})}), Value(function(w5243, "at", 1, {z_38374, r_38373, y_38375, X_38371, Value(y02_38372)}, 0))});
}
// at 152842
Value w5508(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39299 = c.fn->held_()[0]; const Value d_39303 = c.fn->held_()[1]; const Value G15_39302 = c.fn->held_()[2]; const Value far6_39311 = c.fn->held_()[3]; const double y02_39307 = num(c.fn->held_()[4]); const double y12_39308 = num(c.fn->held_()[5]); const double s2_39309 = num(c.fn->held_()[6]); const double away3_39312 = num(c.fn->held_()[7]); const Value mx_39310 = c.fn->held_()[8]; const double F6_39305 = num(c.fn->held_()[9]); const Value X_39306 = c.fn->held_()[10]; const double up6_39304 = num(c.fn->held_()[11]); const Value i1_39300 = c.fn->held_()[12]; const Value i2_39301 = c.fn->held_()[13];  Value t_39314 = c[0]; 
bool old3_39315 = less(t_39314, Value(3.75), 0); Value o_39316 = ({ const Value t79529[] = {t_39314, c2_39299, d_39303, Value(({ Value t79530 = (less(d_39303, Value(0.0), 1) ? get(G15_39302, NM(514), SITE(50250)) : get(G15_39302, NM(512), SITE(50251))); (num(t79530) - (num(d_39303) * 0.5)); }))}; call(G.onlooker_4845, undefined, t79529, uint32_t(4)); }); bool run9_39317 = less(t_39314, Value(10.6), 1); Value turn4_39318 = ({ const Value t79531[] = {t_39314, Value(9.7), Value(10.6)}; call(G.on8_4832, undefined, t79531, uint32_t(3)); });
if (less(t_39314, Value(8.7), 3)) {
return made(SHAPE(946), {made(SHAPE(947), {Value((truthy(turn4_39318) ? (std::sin((num(t_39314) * 24.0)) * 0.018) : (run9_39317 ? ({ double t79532 = (std::sin((num(t_39314) * 61.0)) * 0.012); (t79532 * (1.0 + (2.0 * std::exp(((-(num(t_39314) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_39317)}), listed({({ const Value t79533[] = {t_39314, c2_39299, far6_39311, d_39303}; call(G.standBack_4844, undefined, t79533, uint32_t(4)); }), o_39316}), (run9_39317 ? made(SHAPE(732), {Value((num(t_39314) - 10.6))}) : null)});
}
Value y_39319 = (old3_39315 ? ({ const Value t79534[] = {Value(y02_39307), Value(y12_39308), ({ const Value t79535[] = {t_39314, Value(0.9), Value(2.1)}; call(G.S21_4831, undefined, t79535, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79534, uint32_t(3)); }) : ({ const Value t79536[] = {Value(y12_39308), Value(y02_39307), Value((num(({ Value t79541 = ({ Value t79539 = ({ const Value t79537[] = {t_39314, Value(5.14), Value(5.5)}; call(G.S21_4831, undefined, t79537, uint32_t(3)); }); add(t79539, ({ const Value t79538[] = {t_39314, Value(5.6), Value(5.96)}; call(G.S21_4831, undefined, t79538, uint32_t(3)); })); }); add(t79541, ({ const Value t79540[] = {t_39314, Value(6.06), Value(6.42)}; call(G.S21_4831, undefined, t79540, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_4827, undefined, t79536, uint32_t(3)); })); double u_39320 = ((s2_39309 * away3_39312) * num((old3_39315 ? ({ const Value t79542[] = {t_39314, Value(2.3), Value(3.6)}; call(G.S21_4831, undefined, t79542, uint32_t(3)); }) : Value((1.0 - num(({ const Value t79543[] = {t_39314, Value(3.8), Value(5.0)}; call(G.S21_4831, undefined, t79543, uint32_t(3)); }))))))); double jack2_39321 = ((old3_39315 || less(t_39314, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t79544[] = {t_39314, Value(7.9), Value(8.5)}; call(G.S21_4831, undefined, t79544, uint32_t(3)); })) * s2_39309) * 0.5)); bool bolts2_39322 = (old3_39315 ? less(t_39314, Value(0.85), 0) : less(t_39314, Value(6.7), 1)); Value m3_39323 = made(SHAPE(948), {get(c2_39299, NM(889), SITE(50252)), add(add(mx_39310, Value(u_39320)), Value(jack2_39321)), Value((-s2_39309)), t_39314, Value(F6_39305), (bolts2_39322 ? TX(1408) : TX(3827)), (bolts2_39322 ? TX(3677) : ({ 0.0; undefined; }))});
if (bolts2_39322) {
(void)({ Value t79546 = add(X_39306, Value((s2_39309 * 0.24))); f4981(m3_39323, t79546, Value((Jmin((y02_39307 + 0.06), (F6_39305 + 1.9)) + (0.035 * num(({ const Value t79545[] = {t_39314, Value((old3_39315 ? 0.02 : 6.72))}; call(G.swing2_4608, undefined, t79545, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t79547 = add(add(X_39306, Value(u_39320)), Value((s2_39309 * 0.42))); Value t79548 = add(y_39319, Value(0.14)); f4981(m3_39323, t79547, t79548, made(SHAPE(813), {Value(1.0)})); });
}
if (truthy(({ const Value t79551 = ({ const Value t79549[] = {t_39314, Value(2.3), Value(3.6)}; call(G.on8_4832, undefined, t79549, uint32_t(3)); }); truthy(t79551) ? t79551 : ({ const Value t79550[] = {t_39314, Value(3.8), Value(5.0)}; call(G.on8_4832, undefined, t79550, uint32_t(3)); }); }))) {
(void)({ const double t79552 = ((-u_39320) * 4.2); set(m3_39323, NM(93), Value(t79552), SITE(50253)); t79552; });
}
return made(SHAPE(925), {made(SHAPE(241), {Value(up6_39304)}), Value(up6_39304), Value(!truthy(up6_39304)), listed({m3_39323, o_39316}), listed({Value(function(w5509, "", 1, {X_39306, Value(u_39320), Value(jack2_39321), Value(F6_39305), Value(y02_39307), Value(y12_39308), t_39314, y_39319, Value(old3_39315), i1_39300, i2_39301, c2_39299, G15_39302}, 2))})});
}
// hud 162606
Value f5714(Value t_40088) { Globals& G = *now_; 
bool st4_40089 = equal(get(G.S36_5175, NM(1000), SITE(52121)), TX(15)); Value ph_40090 = get(t_40088, NM(1717), SITE(52122)); Value tn_40091 = get(get(G.S36_5175, NM(910), SITE(52123)), NM(2018), SITE(52124)); Value moving_40092 = (st4_40089 ? ({ const bool t81567 = ((less(ph_40090, Value(1.0), 3) && less(ph_40090, Value(3.0), 2)) && !truthy(get(get(G.S36_5175, NM(311), SITE(52125)), NM(303), SITE(52126)))); t81567 ? Value(t81567) : ({ const Value t81566 = ({ const bool t81563 = (!truthy(ph_40090) && !truthy(G.sheet8_5305)); !t81563 ? Value(t81563) : ({ const Value t81561 = get(G.body2_5149, NM(43), SITE(52127)); ({ const Value t81562[] = {TX(4392)}; invoke(t81561, NM(2240), SITE(52128), t81562, uint32_t(1)); }); }); }); !truthy(t81566) ? t81566 : Value((({ Value t81565 = ({ const Value t81564 = global(NM(1009), SITE(52129)); invoke(t81564, NM(919), SITE(52130), nullptr, uint32_t(0)); }); (num(t81565) - num(G.woke_5277)); }) > 5000.0)); }); }) : Value(((less(get(t_40088, NM(1777), SITE(52131)), Value(4.0), 1) || less(get(G.S36_5175, NM(1785), SITE(52132)), Value(0.1), 1)) || ((equal(get(G.S36_5175, NM(296), SITE(52133)), TX(2631)) && !truthy(G.sheet8_5305)) && (({ Value t81569 = ({ const Value t81568 = global(NM(1009), SITE(52134)); invoke(t81568, NM(919), SITE(52135), nullptr, uint32_t(0)); }); (num(t81569) - num(G.woke_5277)); }) > 5000.0)))));
(void)({ const Value t81570 = get(G.body2_5149, NM(43), SITE(52136)); ({ const Value t81571[] = {TX(4457), ({ const bool t81572 = !truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0))); !t81572 ? Value(t81572) : moving_40092; })}; invoke(t81570, NM(44), SITE(52137), t81571, uint32_t(2)); }); });
(void)({ const Value t81573 = get(G.body2_5149, NM(43), SITE(52138)); ({ const Value t81574[] = {TX(1777), Value(less(get(t_40088, NM(1777), SITE(52139)), Value(4.0), 1))}; invoke(t81573, NM(44), SITE(52140), t81574, uint32_t(2)); }); });
(void)({ const Value t81575 = get(G.body2_5149, NM(43), SITE(52141)); ({ const Value t81576[] = {TX(4566), Value((!less(get(t_40088, NM(2211), SITE(52142)), Value(0.0), 1) && !less(get(t_40088, NM(1777), SITE(52143)), Value(4.0), 1)))}; invoke(t81575, NM(44), SITE(52144), t81576, uint32_t(2)); }); });
(void)f5683();
(void)({ const Value t81577 = get(G.body2_5149, NM(43), SITE(52145)); ({ const Value t81578[] = {TX(4567), Value((equal(get(get(G.S36_5175, NM(2217), SITE(52146)), NM(2218), SITE(52147)), Value(0.0)) || ((less(get(t_40088, NM(1817), SITE(52148)), Value(99.0), 1) && less(get(t_40088, NM(1837), SITE(52149)), Value(99.0), 1)) && less(get(t_40088, NM(1664), SITE(52150)), Value(99.0), 1))))}; invoke(t81577, NM(44), SITE(52151), t81578, uint32_t(2)); }); });
Value tips_40093 = get(get(G.S36_5175, NM(2217), SITE(52152)), NM(1029), SITE(52153)); Value light4_40094 = get(get(G.S36_5175, NM(2217), SITE(52154)), NM(241), SITE(52155));
if (truthy(({ const Value t81579 = G.cranking_5266; !truthy(t81579) ? t81579 : Value(less(get(t_40088, NM(2211), SITE(52156)), Value(0.0), 1)); }))) {
(void)({ const Value t81580[] = {Value(false)}; call(G.crank6_5267, undefined, t81580, uint32_t(1)); });
}
if (((((((((st4_40089 && equal(ph_40090, Value(0.0))) && less(get(t_40088, NM(2211), SITE(52157)), Value(0.0), 1)) && !equal(get(t_40088, NM(57), SITE(52158)), Value(1.0))) && less(get(t_40088, NM(57), SITE(52159)), Value(0.0), 3)) && !truthy(get(t_40088, NM(2283), SITE(52160)))) && less(get(G.S36_5175, NM(515), SITE(52161)), Value(0.4), 1)) && !truthy(call(G.pro_5227, undefined, nullptr, uint32_t(0)))) && ({ Value t81583 = ({ const Value t81581 = global(NM(1009), SITE(52162)); invoke(t81581, NM(919), SITE(52163), nullptr, uint32_t(0)); }); less(t81583, ({ const Value t81582 = get(G.S36_5175, NM(436), SITE(52164)); truthy(t81582) ? t81582 : Value(0.0); }), 1); }))) {
{
(void)({ Value t81586 = G.S36_5175; ({ const Value t81585 = add(({ const Value t81584 = global(NM(1009), SITE(52165)); invoke(t81584, NM(919), SITE(52166), nullptr, uint32_t(0)); }), Value(600.0)); set(t81586, NM(436), t81585, SITE(52167)); t81585; }); });
(void)({ const Value t81587 = G.host3_5156; ({ const Value t81588[] = {TX(4568), made(SHAPE(58), {Value((less(get(t_40088, NM(57), SITE(52168)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t81587, NM(2207), SITE(52169), t81588, uint32_t(2)); }); });
}
}
bool dead2_40095 = less(get(t_40088, NM(1817), SITE(52170)), Value(0.0), 2); bool idle5_40096 = (!less(get(t_40088, NM(2211), SITE(52171)), Value(0.0), 1) && !dead2_40095);
(void)({ const Value t81589 = get(G.body2_5149, NM(43), SITE(52172)); ({ const Value t81590[] = {TX(4569), Value(dead2_40095)}; invoke(t81589, NM(44), SITE(52173), t81590, uint32_t(2)); }); });
(void)({ const Value t81591 = get(G.body2_5149, NM(43), SITE(52174)); ({ const Value t81592[] = {TX(4570), Value(!less(get(t_40088, NM(1378), SITE(52175)), Value(0.0), 1))}; invoke(t81591, NM(44), SITE(52176), t81592, uint32_t(2)); }); });
(void)({ const Value t81593 = get(G.body2_5149, NM(43), SITE(52177)); ({ const Value t81594[] = {TX(173), Value(((!st4_40089 && less(get(t_40088, NM(2284), SITE(52178)), Value(30.0), 0)) && less(get(t_40088, NM(1777), SITE(52179)), Value(3.0), 0)))}; invoke(t81593, NM(44), SITE(52180), t81594, uint32_t(2)); }); });
(void)({ const Value t81596 = get(({ const Value t81595[] = {TX(4571)}; call(G.__5148, undefined, t81595, uint32_t(1)); }), NM(43), SITE(52181)); ({ const Value t81597[] = {TX(3020), Value((idle5_40096 && !truthy(G.cranking_5266)))}; invoke(t81596, NM(44), SITE(52182), t81597, uint32_t(2)); }); });
if (less(get(t_40088, NM(479), SITE(52183)), Value(0.0), 1)) {
{
double m3_40103 = Jround((Jmin(0.97, num(get(t_40088, NM(479), SITE(52184)))) * 100.0));
if (!equal(Value(m3_40103), get(G.S36_5175, NM(734), SITE(52185)))) {
{
(void)({ const double t81598 = m3_40103; set(G.S36_5175, NM(734), Value(t81598), SITE(52186)); t81598; });
(void)({ Value t81601 = get(({ const Value t81599[] = {TX(4572)}; call(G.__5148, undefined, t81599, uint32_t(1)); }), NM(46), SITE(52187)); ({ const Value t81600 = add(Value(m3_40103), TX(4454)); set(t81601, NM(1793), t81600, SITE(52188)); t81600; }); });
}
}
}
}
if (idle5_40096) {
{
(void)({ Value t81602 = G.slotA_5376; f5711(t81602, (less(get(t_40088, NM(1378), SITE(52189)), Value(0.0), 1) ? TX(4573) : TX(4574))); });
(void)({ const bool t81603 = false; set(G.slotA_5376, NM(2285), Value(t81603), SITE(52190)); t81603; });
(void)({ const Value t81604 = get(G.slotA_5376, NM(43), SITE(52191)); ({ const Value t81605[] = {TX(4465), Value(!less(get(t_40088, NM(1378), SITE(52192)), Value(0.0), 1))}; invoke(t81604, NM(44), SITE(52193), t81605, uint32_t(2)); }); });
}
} else {
if ((st4_40089 && equal(ph_40090, Value(0.0)))) {
{
(void)f5711(G.slotA_5376, TX(4575));
(void)({ Value t81607 = G.slotA_5376; ({ const bool t81606 = less(get(t_40088, NM(1817), SITE(52194)), Value(0.0), 2); set(t81607, NM(2285), Value(t81606), SITE(52195)); t81606; }); });
(void)({ const Value t81608 = get(G.slotA_5376, NM(43), SITE(52196)); ({ const Value t81609[] = {TX(4465), Value((!!truthy(tips_40093) && equal(({ const Value t81610[] = {t_40088}; call(G.warmth_5209, undefined, t81610, uint32_t(1)); }), Value(0.0))))}; invoke(t81608, NM(44), SITE(52197), t81609, uint32_t(2)); }); });
}
} else {
{
(void)f5711(G.slotA_5376, TX(4576));
(void)({ const bool t81611 = st4_40089; set(G.slotA_5376, NM(2285), Value(t81611), SITE(52198)); t81611; });
(void)({ const Value t81612 = get(G.slotA_5376, NM(43), SITE(52199)); ({ const Value t81613[] = {TX(4465)}; invoke(t81612, NM(2272), SITE(52200), t81613, uint32_t(1)); }); });
}
}
}
if (((!idle5_40096 && !(st4_40089 && equal(ph_40090, Value(0.0)))) && less(get(t_40088, NM(1777), SITE(52201)), Value(4.0), 1))) {
{
(void)({ Value t81614 = G.slotA_5376; f5711(t81614, call(G.handName_5232, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t81615 = false; set(G.slotA_5376, NM(2285), Value(t81615), SITE(52202)); t81615; });
}
}
(void)({ Value t81617 = G.slotA_5376; ({ const bool t81616 = (((st4_40089 && less(ph_40090, Value(0.0), 1)) && !idle5_40096) || (!!truthy(get(get(G.S36_5175, NM(910), SITE(52203)), NM(907), SITE(52204))) && less(get(t_40088, NM(1777), SITE(52205)), Value(4.0), 1))); set(t81617, NM(931), Value(t81616), SITE(52206)); t81616; }); });
Value am_40097 = call(G.auto2_5270, undefined, nullptr, uint32_t(0)); Value bot_40098 = ({ const bool t81618 = less(get(tn_40091, NM(1953), SITE(52207)), Value(0.0), 1); !t81618 ? Value(t81618) : call(G.nosNow_5220, undefined, nullptr, uint32_t(0)); });
(void)({ Value t81624 = G.up5_5378; ({ const Value t81623 = ({ const Value t81622 = ({ const bool t81621 = !!truthy(get(get(G.S36_5175, NM(910), SITE(52208)), NM(907), SITE(52209))); t81621 ? Value(t81621) : ({ const Value t81620 = ({ const Value t81619 = am_40097; !truthy(t81619) ? t81619 : Value(less(get(t_40088, NM(57), SITE(52210)), Value(0.0), 1)); }); !truthy(t81620) ? t81620 : Value(!truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0)))); }); }); truthy(t81622) ? t81622 : Value(((idle5_40096 && !truthy(G.cranking_5266)) && !truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))))); }); set(t81624, NM(931), t81623, SITE(52211)); t81623; }); });
bool ch2_40099 = (st4_40089 && less(get(get(get(G.S36_5175, NM(910), SITE(52212)), NM(1415), SITE(52213)), NM(2286), SITE(52214)), Value(0.0), 1));
if (truthy(get(G.pad_5371, NM(81), SITE(52215)))) {
{
(void)({ const Value t81625[] = {G.slotA_5376, (truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))) ? ((st4_40089 && equal(ph_40090, Value(0.0))) ? TX(4539) : TX(2830)) : (idle5_40096 ? TX(4321) : ((st4_40089 && equal(ph_40090, Value(0.0))) ? TX(4539) : (st4_40089 ? TX(26) : TX(4321)))))}; call(G.hint2_5373, undefined, t81625, uint32_t(2)); });
(void)({ const Value t81626[] = {G.slotB_5377, (truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))) ? TX(2568) : (idle5_40096 ? TX(4321) : (truthy(bot_40098) ? TX(4539) : ((ch2_40099 && less(ph_40090, Value(2.0), 3)) ? TX(2830) : TX(2568)))))}; call(G.hint2_5373, undefined, t81626, uint32_t(2)); });
}
}
if (idle5_40096) {
{
(void)({ Value t81627 = G.slotB_5377; f5711(t81627, (less(get(t_40088, NM(2287), SITE(52216)), Value(0.0), 1) ? TX(4577) : (truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0))) ? TX(4578) : TX(4579)))); });
(void)({ const bool t81628 = false; set(G.slotB_5377, NM(2285), Value(t81628), SITE(52217)); t81628; });
(void)({ const Value t81629 = get(G.slotB_5377, NM(43), SITE(52218)); ({ const Value t81630[] = {TX(1416)}; invoke(t81629, NM(437), SITE(52219), t81630, uint32_t(1)); }); });
}
} else {
if (truthy(bot_40098)) {
{
(void)({ Value t81631 = G.slotB_5377; f5711(t81631, (less(get(t_40088, NM(654), SITE(52221)), Value(0.0), 1) ? (less(get(t_40088, NM(1953), SITE(52220)), Value(0.1), 1) ? TX(4580) : TX(4581)) : TX(4582))); });
(void)({ const bool t81632 = false; set(G.slotB_5377, NM(2285), Value(t81632), SITE(52222)); t81632; });
(void)({ const Value t81633 = get(G.slotB_5377, NM(43), SITE(52223)); ({ const Value t81634[] = {TX(1416), Value(less(get(t_40088, NM(1953), SITE(52224)), Value(0.1), 1))}; invoke(t81633, NM(44), SITE(52225), t81634, uint32_t(2)); }); });
(void)({ Value t81636 = get(get(G.slotB_5377, NM(2258), SITE(52227)), NM(46), SITE(52228)); ({ const Value t81635 = add(get(t_40088, NM(654), SITE(52226)), TX(4454)); set(t81636, NM(51), t81635, SITE(52229)); t81635; }); });
}
} else {
{
if (truthy(get(G.slotB_5377, NM(2258), SITE(52230)))) { (void)({ const double t81637 = 0.0; set(get(get(G.slotB_5377, NM(2258), SITE(52231)), NM(46), SITE(52232)), NM(51), Value(t81637), SITE(52233)); t81637; });
 }
(void)({ Value t81639 = G.slotB_5377; f5711(t81639, ((ch2_40099 && less(ph_40090, Value(2.0), 3)) ? (equal(get(t_40088, NM(1725), SITE(52235)), Value(1.0)) ? TX(4583) : (equal(get(t_40088, NM(1725), SITE(52234)), Value(2.0)) ? TX(4584) : TX(4585))) : ({ const Value t81638[] = {t_40088, am_40097}; call(G.lower_5384, undefined, t81638, uint32_t(2)); }))); });
(void)({ const Value t81640 = get(G.slotB_5377, NM(43), SITE(52236)); ({ const Value t81641[] = {TX(1416), Value(((((!!truthy(tips_40093) && ch2_40099) && equal(ph_40090, Value(3.0))) && equal(get(t_40088, NM(1725), SITE(52237)), Value(0.0))) && ({ Value t81642 = get(t_40088, NM(1777), SITE(52238)); less(t81642, get(get(get(G.S36_5175, NM(910), SITE(52239)), NM(1415), SITE(52240)), NM(2286), SITE(52241)), 0); })))}; invoke(t81640, NM(44), SITE(52242), t81641, uint32_t(2)); }); });
(void)({ Value t81646 = G.slotB_5377; ({ const Value t81645 = ({ const bool t81644 = ((ch2_40099 && less(ph_40090, Value(2.0), 3)) && less(get(t_40088, NM(1725), SITE(52243)), Value(0.0), 1)); t81644 ? Value(t81644) : ({ const Value t81643 = am_40097; !truthy(t81643) ? t81643 : Value(less(get(t_40088, NM(57), SITE(52244)), Value(0.0), 0)); }); }); set(t81646, NM(2285), t81645, SITE(52245)); t81645; }); });
}
}
}
if (truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0)))) {
{
Value k_40104 = ({ const Value t81647[] = {TX(4535)}; call(G.__5148, undefined, t81647, uint32_t(1)); }); bool pw_40105 = less(get(t_40088, NM(1378), SITE(52246)), Value(0.0), 1);
(void)f5711(k_40104, ((dead2_40095 && !truthy(get(G.S36_5175, NM(2191), SITE(52251)))) ? ((st4_40089 && less(get(get(G.S36_5175, NM(2217), SITE(52247)), NM(2218), SITE(52248)), Value(2.0), 0)) ? TX(4586) : TX(4587)) : (less(get(t_40088, NM(2287), SITE(52250)), Value(0.0), 1) ? TX(4577) : ((!pw_40105 && !truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))) ? TX(4588) : (less(get(t_40088, NM(2211), SITE(52249)), Value(0.0), 1) ? TX(4576) : (truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0))) ? TX(4578) : TX(4579)))))));
(void)({ const Value t81648 = get(k_40104, NM(43), SITE(52252)); ({ const Value t81649[] = {TX(4465), Value((!pw_40105 || !less(get(t_40088, NM(2211), SITE(52253)), Value(0.0), 1)))}; invoke(t81648, NM(44), SITE(52254), t81649, uint32_t(2)); }); });
(void)({ const Value t81650 = get(k_40104, NM(43), SITE(52255)); ({ const Value t81651[] = {TX(1416), Value(less(get(t_40088, NM(2287), SITE(52256)), Value(0.0), 1))}; invoke(t81650, NM(44), SITE(52257), t81651, uint32_t(2)); }); });
bool burn_40106 = ((st4_40089 && equal(ph_40090, Value(0.0))) && !truthy(call(G.weak_5264, undefined, nullptr, uint32_t(0))));
(void)({ Value t81653 = G.slotA_5376; ({ const bool t81652 = (!burn_40106 && !((ch2_40099 && less(ph_40090, Value(2.0), 3)) && less(ph_40090, Value(4.0), 0))); set(t81653, NM(931), Value(t81652), SITE(52258)); t81652; }); });
if (burn_40106) {
{
(void)f5711(G.slotA_5376, TX(4575));
(void)({ Value t81655 = G.slotA_5376; ({ const bool t81654 = less(get(t_40088, NM(1817), SITE(52259)), Value(0.0), 2); set(t81655, NM(2285), Value(t81654), SITE(52260)); t81654; }); });
(void)({ const Value t81656 = get(G.slotA_5376, NM(43), SITE(52261)); ({ const Value t81657[] = {TX(4465), Value((!!truthy(tips_40093) && less(({ const Value t81658[] = {t_40088}; call(G.warmth_5209, undefined, t81658, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t81656, NM(44), SITE(52262), t81657, uint32_t(2)); }); });
(void)({ const Value t81659 = get(G.slotA_5376, NM(43), SITE(52263)); ({ const Value t81660[] = {TX(2376), Value(less(get(t_40088, NM(228), SITE(52264)), Value(0.2), 1))}; invoke(t81659, NM(44), SITE(52265), t81660, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5376, NM(931), SITE(52266)))) {
{
(void)({ Value t81661 = G.slotA_5376; f5711(t81661, (equal(get(t_40088, NM(1725), SITE(52268)), Value(1.0)) ? TX(4583) : (equal(get(t_40088, NM(1725), SITE(52267)), Value(2.0)) ? TX(4584) : TX(4585)))); });
(void)({ Value t81663 = G.slotA_5376; ({ const bool t81662 = less(get(t_40088, NM(1725), SITE(52269)), Value(0.0), 1); set(t81663, NM(2285), Value(t81662), SITE(52270)); t81662; }); });
(void)({ const Value t81664 = get(G.slotA_5376, NM(43), SITE(52271)); ({ const Value t81665[] = {TX(4465), Value((((!!truthy(tips_40093) && equal(ph_40090, Value(3.0))) && equal(get(t_40088, NM(1725), SITE(52272)), Value(0.0))) && ({ Value t81666 = get(t_40088, NM(1777), SITE(52273)); less(t81666, get(get(get(G.S36_5175, NM(910), SITE(52274)), NM(1415), SITE(52275)), NM(2286), SITE(52276)), 0); })))}; invoke(t81664, NM(44), SITE(52277), t81665, uint32_t(2)); }); });
}
}
}
(void)({ Value t81669 = ({ const Value t81667[] = {TX(4534)}; call(G.__5148, undefined, t81667, uint32_t(1)); }); ({ const bool t81668 = (!truthy(get(G.slotA_5376, NM(931), SITE(52278))) || !!truthy(get(get(G.S36_5175, NM(910), SITE(52279)), NM(907), SITE(52280)))); set(t81669, NM(931), Value(t81668), SITE(52281)); t81668; }); });
(void)({ Value t81671 = G.slotB_5377; ({ const bool t81670 = !!truthy(get(get(G.S36_5175, NM(910), SITE(52282)), NM(907), SITE(52283))); set(t81671, NM(931), Value(t81670), SITE(52284)); t81670; }); });
(void)({ Value t81673 = G.slotB_5377; f5711(t81673, ({ const Value t81672[] = {t_40088, am_40097}; call(G.lower_5384, undefined, t81672, uint32_t(2)); })); });
(void)({ Value t81676 = G.slotB_5377; ({ const Value t81675 = ({ const Value t81674 = am_40097; !truthy(t81674) ? t81674 : Value(less(get(t_40088, NM(57), SITE(52285)), Value(0.0), 0)); }); set(t81676, NM(2285), t81675, SITE(52286)); t81675; }); });
(void)({ const Value t81677 = get(G.slotB_5377, NM(43), SITE(52287)); ({ const Value t81678[] = {TX(1416)}; invoke(t81677, NM(2272), SITE(52288), t81678, uint32_t(1)); }); });
(void)({ const Value t81680 = get(({ const Value t81679[] = {TX(4571)}; call(G.__5148, undefined, t81679, uint32_t(1)); }), NM(43), SITE(52289)); ({ const Value t81681[] = {TX(3020)}; invoke(t81680, NM(2272), SITE(52290), t81681, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t81683 = true; set(({ const Value t81682[] = {TX(4534)}; call(G.__5148, undefined, t81682, uint32_t(1)); }), NM(931), Value(t81683), SITE(52291)); t81683; });
(void)({ const bool t81684 = false; set(G.slotB_5377, NM(931), Value(t81684), SITE(52292)); t81684; });
}
}
(void)({ Value t81687 = G.up5_5378; ({ const Value t81686 = ({ const Value t81685 = am_40097; !truthy(t81685) ? t81685 : Value(less(get(t_40088, NM(57), SITE(52293)), Value(0.0), 1)); }); set(t81687, NM(2285), t81686, SITE(52294)); t81686; }); });
(void)({ const Value t81688 = get(G.up5_5378, NM(43), SITE(52295)); ({ const Value t81689[] = {TX(4589), ({ const Value t81690 = am_40097; !truthy(t81690) ? t81690 : Value(less(get(t_40088, NM(57), SITE(52296)), Value(0.0), 1)); })}; invoke(t81688, NM(44), SITE(52297), t81689, uint32_t(2)); }); });
(void)({ Value t81693 = ({ const Value t81691[] = {TX(4535)}; call(G.__5148, undefined, t81691, uint32_t(1)); }); ({ const bool t81692 = !truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))); set(t81693, NM(931), Value(t81692), SITE(52298)); t81692; }); });
{
Value l_40107 = ({ const Value t81694[] = {TX(4590)}; call(G.__5148, undefined, t81694, uint32_t(1)); });
(void)({ const bool t81695 = ((!equal(get(G.S36_5175, NM(1000), SITE(52299)), TX(2631)) || !!truthy(get(G.S36_5175, NM(2191), SITE(52300)))) || less(get(t_40088, NM(1777), SITE(52301)), Value(15.0), 1)); set(l_40107, NM(931), Value(t81695), SITE(52302)); t81695; });
if (({ Value t81697 = get(get(l_40107, NM(2256), SITE(52303)), NM(64), SITE(52304)); !equal(t81697, ({ Value t81696 = G.LANDS5_4281; element(t81696, get(get(G.tour_5348, NM(162), SITE(52305)), NM(63), SITE(52306))); })); })) {
{
(void)({ Value t81700 = get(l_40107, NM(2256), SITE(52309)); ({ const Value t81699 = ({ Value t81698 = G.LANDS5_4281; element(t81698, get(get(G.tour_5348, NM(162), SITE(52307)), NM(63), SITE(52308))); }); set(t81700, NM(64), t81699, SITE(52310)); t81699; }); });
(void)({ Value t81702 = get(l_40107, NM(2288), SITE(52313)); ({ const Value t81701 = get(get(l_40107, NM(2256), SITE(52311)), NM(64), SITE(52312)); set(t81702, NM(2205), t81701, SITE(52314)); t81701; }); });
}
}
}
(void)({ Value t81705 = ({ const Value t81703[] = {TX(4536)}; call(G.__5148, undefined, t81703, uint32_t(1)); }); ({ const bool t81704 = !!truthy(get(get(G.S36_5175, NM(910), SITE(52315)), NM(907), SITE(52316))); set(t81705, NM(931), Value(t81704), SITE(52317)); t81704; }); });
(void)({ Value t81707 = ({ const Value t81706[] = {TX(4534)}; call(G.__5148, undefined, t81706, uint32_t(1)); }); f5711(t81707, call(G.handName_5232, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t81709 = get(({ const Value t81708[] = {TX(4534)}; call(G.__5148, undefined, t81708, uint32_t(1)); }), NM(43), SITE(52318)); ({ const Value t81710[] = {TX(2376), G.handOn_5233}; invoke(t81709, NM(44), SITE(52319), t81710, uint32_t(2)); }); });
(void)({ const Value t81711 = get(G.slotA_5376, NM(43), SITE(52320)); ({ const Value t81712[] = {TX(2376), ({ const Value t81714 = ({ const bool t81713 = !truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))); !t81713 ? Value(t81713) : G.handOn_5233; }); !truthy(t81714) ? t81714 : Value(!idle5_40096); })}; invoke(t81711, NM(44), SITE(52321), t81712, uint32_t(2)); }); });
if (({ Value t81718 = get(get(G.up5_5378, NM(2256), SITE(52322)), NM(64), SITE(52323)); !equal(t81718, ({ Value t81717 = get(G.up5_5378, NM(2256), SITE(52324)); ({ const Value t81716 = ({ const Value t81715[] = {t_40088, am_40097}; call(G.higher_5385, undefined, t81715, uint32_t(2)); }); set(t81717, NM(64), t81716, SITE(52325)); t81716; }); })); })) {
(void)({ Value t81720 = get(G.up5_5378, NM(2288), SITE(52328)); ({ const Value t81719 = get(get(G.up5_5378, NM(2256), SITE(52326)), NM(64), SITE(52327)); set(t81720, NM(2205), t81719, SITE(52329)); t81719; }); });
}
(void)({ const Value t81722 = get(({ const Value t81721[] = {TX(4538)}; call(G.__5148, undefined, t81721, uint32_t(1)); }), NM(43), SITE(52330)); ({ const Value t81723[] = {TX(2376), Value(less(get(t_40088, NM(228), SITE(52331)), Value(0.2), 1))}; invoke(t81722, NM(44), SITE(52332), t81723, uint32_t(2)); }); });
if (less(get(tn_40091, NM(1953), SITE(52333)), Value(0.0), 1)) {
{
Value g_40108 = ({ const Value t81724[] = {TX(4591)}; call(G.__5148, undefined, t81724, uint32_t(1)); }); Value s2_40109 = (truthy(({ const Value t81725 = call(G.live2_5231, undefined, nullptr, uint32_t(0)); !truthy(t81725) ? t81725 : bot_40098; })) ? (less(get(t_40088, NM(654), SITE(52335)), Value(0.0), 1) ? (less(get(t_40088, NM(1953), SITE(52334)), Value(0.1), 1) ? TX(4580) : TX(4581)) : TX(4582)) : TX(4592));
if (!equal(get(g_40108, NM(2205), SITE(52336)), s2_40109)) {
(void)({ const Value t81726 = s2_40109; set(g_40108, NM(2205), t81726, SITE(52337)); t81726; });
}
}
}
(void)({ const Value t81727 = get(G.up5_5378, NM(43), SITE(52338)); ({ const Value t81728[] = {TX(4593), Value((((!!truthy(light4_40094) && less(get(t_40088, NM(2289), SITE(52339)), Value(0.0), 1)) && ({ Value t81730 = get(t_40088, NM(28), SITE(52340)); less(t81730, Value(({ Value t81729 = get(t_40088, NM(2289), SITE(52341)); (num(t81729) - (num(get(t_40088, NM(1783), SITE(52342))) * 0.02)); })), 1); })) && !truthy(get(t_40088, NM(2283), SITE(52343)))))}; invoke(t81727, NM(44), SITE(52344), t81728, uint32_t(2)); }); });
if (((!st4_40089 && equal(get(get(G.S36_5175, NM(2217), SITE(52345)), NM(2218), SITE(52346)), Value(0.0))) && ((dead2_40095 || less(get(t_40088, NM(1837), SITE(52347)), Value(0.0), 2)) || less(get(t_40088, NM(1974), SITE(52348)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5175, NM(2290), SITE(52349)))) {
(void)({ Value t81732 = G.S36_5175; ({ const Value t81731 = get(t_40088, NM(104), SITE(52350)); set(t81732, NM(2290), t81731, SITE(52351)); t81731; }); });
} else {
if ((({ double t81734 = ({ Value t81733 = get(t_40088, NM(104), SITE(52352)); (num(t81733) - num(get(G.S36_5175, NM(2290), SITE(52353)))); }); (t81734 > (truthy(get(get(G.S36_5175, NM(1015), SITE(52354)), NM(2262), SITE(52355))) ? 14.0 : 4.0)); }) || ({ Value t81735 = get(t_40088, NM(104), SITE(52356)); less(t81735, get(G.S36_5175, NM(2290), SITE(52357)), 0); }))) {
{
(void)({ const double t81736 = 0.0; set(G.S36_5175, NM(2290), Value(t81736), SITE(52358)); t81736; });
(void)f5655();
if (dead2_40095) {
(void)({ const Value t81737 = G.host3_5156; ({ const Value t81738[] = {TX(2963), made(SHAPE(994), {Value(false)})}; invoke(t81737, NM(2207), SITE(52359), t81738, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t81739 = 0.0; set(G.S36_5175, NM(2290), Value(t81739), SITE(52360)); t81739; });
}
Value fixIt_40100 = (equal(get(get(G.S36_5175, NM(2217), SITE(52363)), NM(2218), SITE(52364)), Value(0.0)) ? TX(4594) : ((equal(get(get(G.S36_5175, NM(2217), SITE(52361)), NM(2218), SITE(52362)), Value(1.0)) && st4_40089) ? TX(4595) : TX(4596)));
if (st4_40089) {
{
if (less(get(t_40088, NM(1817), SITE(52365)), Value(0.0), 2)) {
(void)({ const Value t81740[] = {add(TX(4597), fixIt_40100), TX(2598)}; call(G.say3_6436, undefined, t81740, uint32_t(2)); });
} else {
if (less(get(t_40088, NM(1837), SITE(52366)), Value(0.0), 2)) {
(void)({ const Value t81741[] = {add(TX(4598), fixIt_40100), TX(2598)}; call(G.say3_6436, undefined, t81741, uint32_t(2)); });
} else {
if (truthy(({ const bool t81742 = (((equal(ph_40090, Value(0.0)) && !idle5_40096) && !equal(get(t_40088, NM(57), SITE(52367)), Value(1.0))) && !truthy(get(t_40088, NM(2283), SITE(52368)))); !t81742 ? Value(t81742) : call(G.pro_5227, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t81743[] = {TX(4599), TX(26)}; call(G.say3_6436, undefined, t81743, uint32_t(2)); });
} else {
if ((equal(ph_40090, Value(0.0)) && idle5_40096)) {
(void)({ const Value t81744[] = {({ const Value t81745[] = {t_40088}; call(G.wake4_5386, undefined, t81745, uint32_t(1)); }), (less(get(t_40088, NM(2287), SITE(52369)), Value(0.0), 1) ? TX(2630) : TX(26))}; call(G.say3_6436, undefined, t81744, uint32_t(2)); });
} else {
if ((idle5_40096 && less(ph_40090, Value(4.0), 0))) {
(void)({ const Value t81746[] = {(less(get(t_40088, NM(2275), SITE(52370)), Value(0.0), 2) ? TX(4600) : TX(4601)), TX(2598)}; call(G.say3_6436, undefined, t81746, uint32_t(2)); });
} else {
if (truthy(({ const bool t81748 = (equal(ph_40090, Value(0.0)) && less(get(t_40088, NM(228), SITE(52371)), Value(0.1), 0)); !t81748 ? Value(t81748) : ({ const Value t81747[] = {get(t_40088, NM(2291), SITE(52372)), get(get(G.S36_5175, NM(2217), SITE(52373)), NM(2219), SITE(52374))}; call(G.word2_3258, undefined, t81747, uint32_t(2)); }); }))) {
(void)({ Arr* t81749 = array(1); spread(t81749, ({ const Value t81750[] = {get(t_40088, NM(2291), SITE(52375)), get(get(G.S36_5175, NM(2217), SITE(52376)), NM(2219), SITE(52377))}; call(G.word2_3258, undefined, t81750, uint32_t(2)); })); const Value t81749r = call(G.say3_6436, undefined, t81749->a, uint32_t(t81749->n)); keep(t81749); t81749r; });
} else {
if (!truthy(tips_40093)) {
(void)({ const Value t81751[] = {(equal(ph_40090, Value(0.0)) ? glue({TX(4602), ({ const Value t81752 = G.U_107; ({ const Value t81753[] = {TX(4603), get(t_40088, NM(2292), SITE(52378))}; invoke(t81752, NM(64), SITE(52379), t81753, uint32_t(2)); }); })}) : ((equal(ph_40090, Value(3.0)) && less(get(t_40088, NM(964), SITE(52380)), Value(0.8), 0)) ? TX(4604) : TX(26))), (equal(ph_40090, Value(3.0)) ? TX(4605) : TX(26))}; call(G.say3_6436, undefined, t81751, uint32_t(2)); });
} else {
if (equal(ph_40090, Value(0.0))) {
{
Value w_40111 = ({ const Value t81754[] = {t_40088}; call(G.warmth_5209, undefined, t81754, uint32_t(1)); }); Value T4_40112 = glue({TX(4602), ({ const Value t81755 = G.U_107; ({ const Value t81756[] = {TX(4603), get(t_40088, NM(2292), SITE(52381))}; invoke(t81755, NM(64), SITE(52382), t81756, uint32_t(2)); }); })});
(void)({ const Value t81757[] = {(truthy(({ const bool t81761 = less(w_40111, Value(0.0), 0); !t81761 ? Value(t81761) : call(G.weak_5264, undefined, nullptr, uint32_t(0)); })) ? glue({T4_40112, TX(4606)}) : (less(w_40111, Value(0.0), 0) ? glue({T4_40112, TX(4607), ({ const Value t81758 = G.U_107; ({ const Value t81759[] = {TX(4603), Value(std::ceil(num(({ const Value t81760 = get(t_40088, NM(2293), SITE(52383)); !t81760.none() ? t81760 : Value(78.0); }))))}; invoke(t81758, NM(64), SITE(52384), t81759, uint32_t(2)); }); }), TX(4608)}) : (less(w_40111, Value(0.0), 1) ? glue({T4_40112, TX(4609)}) : glue({T4_40112, TX(4610)})))), (truthy(w_40111) ? TX(26) : TX(2630))}; call(G.say3_6436, undefined, t81757, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t81764 = equal(ph_40090, Value(1.0)); !t81764 ? Value(t81764) : ({ const Value t81762 = G.runs3_5354; ({ const Value t81763[] = {t_40088}; invoke(t81762, NM(1494), SITE(52385), t81763, uint32_t(1)); }); }); }))) {
(void)({ const Value t81765[] = {({ const Value t81766 = G.runs3_5354; ({ const Value t81767[] = {t_40088}; invoke(t81766, NM(1494), SITE(52386), t81767, uint32_t(1)); }); }), TX(4605)}; call(G.say3_6436, undefined, t81765, uint32_t(2)); });
} else {
if (equal(ph_40090, Value(1.0))) {
(void)({ const Value t81768[] = {TX(4611)}; call(G.say3_6436, undefined, t81768, uint32_t(1)); });
} else {
if (equal(ph_40090, Value(2.0))) {
(void)({ const Value t81769[] = {((equal(get(t_40088, NM(57), SITE(52387)), Value(0.0)) && !truthy(get(t_40088, NM(2283), SITE(52388)))) ? TX(4612) : TX(26))}; call(G.say3_6436, undefined, t81769, uint32_t(1)); });
} else {
if (equal(ph_40090, Value(3.0))) {
(void)({ const Value t81770[] = {((ch2_40099 && equal(get(t_40088, NM(1725), SITE(52402)), Value(0.0))) ? (({ Value t81773 = get(t_40088, NM(1777), SITE(52394)); less(t81773, get(get(get(G.S36_5175, NM(910), SITE(52395)), NM(1415), SITE(52396)), NM(2286), SITE(52397)), 1); }) ? glue({TX(4613), ({ const Value t81771 = G.U_107; ({ const Value t81772[] = {get(get(get(G.S36_5175, NM(910), SITE(52389)), NM(1415), SITE(52390)), NM(2286), SITE(52391))}; invoke(t81771, NM(150), SITE(52392), t81772, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(52393)), TX(4614)}) : TX(4615)) : (less(get(t_40088, NM(1974), SITE(52401)), Value(0.0), 1) ? TX(4616) : ((less(get(t_40088, NM(957), SITE(52399)), Value(0.4), 1) && !truthy(get(t_40088, NM(2294), SITE(52400)))) ? TX(4617) : (less(get(t_40088, NM(964), SITE(52398)), Value(0.8), 0) ? TX(4604) : TX(4618))))), ((less(get(t_40088, NM(957), SITE(52403)), Value(0.4), 1) || less(get(t_40088, NM(964), SITE(52404)), Value(0.8), 0)) ? TX(4605) : TX(26))}; call(G.say3_6436, undefined, t81770, uint32_t(2)); });
} else {
if (less(ph_40090, Value(4.0), 3)) {
(void)({ const Value t81774[] = {TX(26)}; call(G.say3_6436, undefined, t81774, uint32_t(1)); });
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
if ((equal(ph_40090, Value(0.0)) && !idle5_40096)) {
(void)({ const Value t81775 = G.pa_5157; ({ const Value t81776[] = {TX(50), TX(4619), TX(3112), (less(get(t_40088, NM(2212), SITE(52405)), Value(45.0), 0) ? TX(4620) : TX(4621))}; invoke(t81775, NM(1782), SITE(52406), t81776, uint32_t(4)); }); });
}
if ((((equal(ph_40090, Value(2.0)) && !truthy(get(get(G.S36_5175, NM(2234), SITE(52407)), NM(833), SITE(52408)))) && less(get(t_40088, NM(1716), SITE(52409)), Value(1.0), 1)) && less(get(t_40088, NM(1716), SITE(52410)), Value(25.0), 0))) {
{
if (less(get(t_40088, NM(1935), SITE(52411)), Value(0.6), 1)) {
{
(void)({ const double t81777 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52412)), NM(833), Value(t81777), SITE(52413)); t81777; });
(void)({ const Value t81778 = G.pa_5157; ({ const Value t81779[] = {Value(0.0), TX(4622)}; invoke(t81778, NM(947), SITE(52414), t81779, uint32_t(2)); }); });
}
} else {
if ((({ Value t81780 = get(t_40088, NM(28), SITE(52415)); less(t81780, Value((num(get(get(G.S36_5175, NM(910), SITE(52416)), NM(1782), SITE(52417))) * 1.25)), 0); }) && less(get(t_40088, NM(522), SITE(52418)), Value(0.5), 1))) {
{
(void)({ const double t81781 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52419)), NM(833), Value(t81781), SITE(52420)); t81781; });
(void)({ const Value t81782 = G.pa_5157; ({ const Value t81783[] = {Value(0.0), TX(4623)}; invoke(t81782, NM(947), SITE(52421), t81783, uint32_t(2)); }); });
}
}
}
}
}
if ((((((equal(ph_40090, Value(0.0)) && !idle5_40096) && !truthy(get(get(G.S36_5175, NM(2234), SITE(52422)), NM(1471), SITE(52423)))) && less(get(G.S36_5175, NM(515), SITE(52424)), Value(0.3), 1)) && less(get(t_40088, NM(1716), SITE(52425)), Value((-3.0)), 1)) && less(get(t_40088, NM(1777), SITE(52426)), Value(0.3), 1))) {
{
(void)({ const double t81784 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52427)), NM(1471), Value(t81784), SITE(52428)); t81784; });
(void)({ const Value t81785 = G.pa_5157; ({ const Value t81786[] = {Value(0.0), TX(4624)}; invoke(t81785, NM(947), SITE(52429), t81786, uint32_t(2)); }); });
}
}
if (less(ph_40090, Value(1.0), 3)) {
(void)f5712(t_40088);
}
bool over21_40110 = (((less(ph_40090, Value(1.0), 3) && less(ph_40090, Value(4.0), 0)) && less(get(t_40088, NM(1777), SITE(52430)), Value(1.0), 0)) && ((dead2_40095 || less(get(t_40088, NM(1837), SITE(52431)), Value(0.0), 2)) || less(get(t_40088, NM(2275), SITE(52432)), Value(0.0), 2)));
if (((equal(ph_40090, Value(3.0)) && !truthy(get(get(G.S36_5175, NM(2234), SITE(52433)), NM(2295), SITE(52434)))) && !truthy(get(get(G.S36_5175, NM(311), SITE(52435)), NM(303), SITE(52436))))) {
{
double left_40113 = ({ Value t81788 = ({ Value t81787 = get(get(get(G.S36_5175, NM(910), SITE(52437)), NM(1415), SITE(52438)), NM(1704), SITE(52439)); add(t81787, get(get(get(G.S36_5175, NM(910), SITE(52440)), NM(1415), SITE(52441)), NM(2236), SITE(52442))); }); (num(t81788) - num(get(t_40088, NM(1716), SITE(52443)))); }); double v_40114 = (num(get(t_40088, NM(1777), SITE(52444))) / 3.6);
if ((((((v_40114 * v_40114) / 2.0) / Jmax(1.0, left_40113)) > ((less(get(get(get(G.S36_5175, NM(910), SITE(52445)), NM(1415), SITE(52446)), NM(2296), SITE(52447)), Value(1.0), 0) && !equal(get(t_40088, NM(1725), SITE(52448)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_40088, NM(1777), SITE(52449)), Value(60.0), 1))) {
{
(void)({ const double t81789 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52450)), NM(2295), Value(t81789), SITE(52451)); t81789; });
(void)({ const Value t81790 = G.pa_5157; ({ const Value t81791[] = {Value(0.0), TX(3830)}; invoke(t81790, NM(947), SITE(52452), t81791, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t81793 = ({ const bool t81792 = equal(ph_40090, Value(2.0)); !t81792 ? Value(t81792) : get(G.S36_5175, NM(2237), SITE(52453)); }); !truthy(t81793) ? t81793 : Value(!looseEqual(get(get(G.S36_5175, NM(311), SITE(52454)), NM(275), SITE(52455)), null)); }))) {
{
double q2_40115 = ({ Value t81794 = get(t_40088, NM(1716), SITE(52456)); (num(t81794) / num(get(get(get(G.S36_5175, NM(910), SITE(52457)), NM(1415), SITE(52458)), NM(1704), SITE(52459)))); });
Value d0_40116 = get(get(G.S36_5175, NM(311), SITE(52460)), NM(275), SITE(52461)); double side7_40117 = ((std::fabs(num(d0_40116)) < 0.04) ? 0.0 : (less(d0_40116, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t81795 = side7_40117; !truthy(t81795) ? Value(t81795) : Value(less(get(t_40088, NM(1716), SITE(52462)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t81796 = get(get(G.S36_5175, NM(2234), SITE(52463)), NM(91), SITE(52464)); !truthy(t81796) ? t81796 : Value(!equal(get(get(G.S36_5175, NM(2234), SITE(52465)), NM(91), SITE(52466)), Value(side7_40117))); }))) {
(void)({ const Value t81797 = G.pa_5157; ({ const Value t81798[] = {Value(0.0), ((side7_40117 > 0.0) ? TX(4625) : TX(3119))}; invoke(t81797, NM(947), SITE(52467), t81798, uint32_t(2)); }); });
}
(void)({ const double t81799 = side7_40117; set(get(G.S36_5175, NM(2234), SITE(52468)), NM(91), Value(t81799), SITE(52469)); t81799; });
}
}
if (((q2_40115 > 0.8) && !truthy(get(get(G.S36_5175, NM(2234), SITE(52470)), NM(356), SITE(52471))))) {
{
(void)({ const double t81800 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52472)), NM(356), Value(t81800), SITE(52473)); t81800; });
(void)({ const Value t81801 = G.pa_5157; ({ const Value t81802[] = {Value(0.0), TX(4626)}; invoke(t81801, NM(947), SITE(52474), t81802, uint32_t(2)); }); });
}
}
if (((q2_40115 > 0.5) && !truthy(get(get(G.S36_5175, NM(2234), SITE(52475)), NM(321), SITE(52476))))) {
{
(void)({ const double t81803 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52477)), NM(321), Value(t81803), SITE(52478)); t81803; });
Value d_40118 = get(get(G.S36_5175, NM(311), SITE(52479)), NM(275), SITE(52480));
(void)({ const Value t81804 = G.pa_5157; ({ const Value t81805[] = {Value(0.0), ((std::fabs(num(d_40118)) < 0.08) ? TX(4627) : (less(d_40118, Value(0.0), 0) ? TX(4495) : TX(4562)))}; invoke(t81804, NM(947), SITE(52481), t81805, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_40090, Value(4.0), 3) || over21_40110) && !truthy(get(get(G.S36_5175, NM(311), SITE(52482)), NM(303), SITE(52483))))) {
{
(void)({ const Value t81807 = get(G.S36_5175, NM(311), SITE(52486)); Value t81806 = get(t81807, NM(835), SITE(52484)); if (!truthy(t81806)) { t81806 = ({ const Value t81808 = global(NM(1009), SITE(52487)); invoke(t81808, NM(919), SITE(52488), nullptr, uint32_t(0)); }); set(t81807, NM(835), t81806, SITE(52485)); } t81806; });
double w_40119 = ({ Value t81810 = ({ const Value t81809 = global(NM(1009), SITE(52489)); invoke(t81809, NM(919), SITE(52490), nullptr, uint32_t(0)); }); (num(t81810) - num(get(get(G.S36_5175, NM(311), SITE(52491)), NM(835), SITE(52492)))); });
if ((w_40119 > (over21_40110 ? 3000.0 : 850.0))) {
(void)f5670(t_40088);
}
}
}
if (truthy(({ const Value t81816 = ({ const Value t81815 = ({ const Value t81812 = get(get(G.S36_5175, NM(311), SITE(52493)), NM(303), SITE(52494)); !truthy(t81812) ? t81812 : Value(({ Value t81811 = get(get(G.S36_5175, NM(311), SITE(52495)), NM(1690), SITE(52496)); equal(t81811, ({ 0.0; undefined; })); })); }); !truthy(t81815) ? t81815 : Value((({ Value t81814 = ({ const Value t81813 = global(NM(1009), SITE(52497)); invoke(t81813, NM(919), SITE(52498), nullptr, uint32_t(0)); }); (num(t81814) - num(get(get(G.S36_5175, NM(311), SITE(52499)), NM(835), SITE(52500)))); }) > 1700.0)); }); !truthy(t81816) ? t81816 : Value(!truthy(get(get(G.strip3_5167, NM(2141), SITE(52501)), NM(2297), SITE(52502)))); }))) {
(void)f5669(true);
}
}
} else {
(void)f5713(t_40088);
}
{
bool o_40120 = (equal(get(G.S36_5175, NM(1000), SITE(52503)), TX(2631)) && !!truthy(get(G.tour_5348, NM(904), SITE(52504))));
if (!(o_40120 == G.shut2_5187)) {
{
(void)(G.shut2_5187 = o_40120);
(void)({ const Value t81817 = get(G.body2_5149, NM(43), SITE(52505)); ({ const Value t81818[] = {TX(52), Value(o_40120)}; invoke(t81817, NM(44), SITE(52506), t81818, uint32_t(2)); }); });
if (!o_40120) {
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
}
}
if (truthy(({ const Value t81821 = ({ const Value t81820 = ({ const bool t81819 = (!o_40120 && G.handSelf_5236); !t81819 ? Value(t81819) : G.handOn_5233; }); !truthy(t81820) ? t81820 : Value(less(get(G.S36_5175, NM(1785), SITE(52507)), Value(0.05), 1)); }); !truthy(t81821) ? t81821 : Value(!truthy(G.aided_5214)); }))) {
{
(void)(G.handSelf_5236 = false);
(void)({ const Value t81822[] = {Value(false)}; call(G.hand4_5237, undefined, t81822, uint32_t(1)); });
}
}
}
Value place8_40101 = ({ const bool t81824 = equal(get(G.S36_5175, NM(1000), SITE(52508)), TX(2631)); !t81824 ? Value(t81824) : ({ const Value t81823 = get(G.tour_5348, NM(904), SITE(52509)); truthy(t81823) ? t81823 : get(G.tour_5348, NM(2277), SITE(52510)); }); }); Value tw_40102 = (truthy(({ const bool t81828 = equal(get(G.S36_5175, NM(1000), SITE(52512)), TX(2631)); !t81828 ? Value(t81828) : ({ const Value t81827 = place8_40101; truthy(t81827) ? t81827 : Value(((!idle5_40096 && !dead2_40095) && less(get(t_40088, NM(1837), SITE(52513)), Value(0.0), 1))); }); })) ? ({ const Value t81825 = G.tour_5348; ({ const Value t81826[] = {t_40088}; invoke(t81825, NM(1494), SITE(52511), t81826, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5175, NM(1000), SITE(52514)), TX(2631))) {
{
Value fs_40121 = get(get(G.tour_5348, NM(420), SITE(52515)), NM(499), SITE(52516)); bool rs_40122 = ((equal(({ Value t81830; t81830 = ({ const Value t81831 = get(get(G.tour_5348, NM(420), SITE(52517)), NM(501), SITE(52518)); if (t81831.none()) goto L81829; get(t81831, NM(9), SITE(52519)); }); L81829: t81830; }), TX(18)) && !equal(fs_40121, TX(196))) && less(get(t_40088, NM(2275), SITE(52520)), Value(0.0), 1)); Value w_40123 = (truthy(get(G.tour_5348, NM(904), SITE(52522))) ? TX(4628) : (truthy(get(G.tour_5348, NM(2277), SITE(52521))) ? TX(3394) : (rs_40122 ? TX(4629) : TX(4521)))); Value f3_40124 = ({ const Value t81832[] = {TX(4523)}; call(G.__5148, undefined, t81832, uint32_t(1)); });
if (!equal(get(f3_40124, NM(2205), SITE(52523)), w_40123)) {
(void)({ const Value t81833 = w_40123; set(f3_40124, NM(2205), t81833, SITE(52524)); t81833; });
}
bool on13_40125 = (!!truthy(({ Value t81835; t81835 = ({ const Value t81836 = get(G.tour_5348, NM(862), SITE(52525)); if (t81836.none()) goto L81834; get(t81836, NM(341), SITE(52526)); }); L81834: t81835; })) && !truthy(get(get(G.tour_5348, NM(862), SITE(52527)), NM(410), SITE(52528))));
if (!equal(({ const Value t81837 = get(f3_40124, NM(43), SITE(52529)); ({ const Value t81838[] = {TX(4630)}; invoke(t81837, NM(2240), SITE(52530), t81838, uint32_t(1)); }); }), Value(on13_40125))) {
{
(void)({ const Value t81839 = get(f3_40124, NM(43), SITE(52531)); ({ const Value t81840[] = {TX(4630), Value(on13_40125)}; invoke(t81839, NM(44), SITE(52532), t81840, uint32_t(2)); }); });
(void)({ const Value t81841 = f3_40124; ({ const Value t81842[] = {TX(4490), Value(on13_40125)}; invoke(t81841, NM(2249), SITE(52533), t81842, uint32_t(2)); }); });
}
}
(void)({ const Value t81843 = get(f3_40124, NM(43), SITE(52534)); ({ const Value t81844[] = {TX(4465), ({ const Value t81848 = ({ const Value t81847 = ({ const Value t81845 = listed({TX(198), TX(3), TX(197), TX(199), TX(2592), TX(646), TX(18)}); ({ const Value t81846[] = {fs_40121}; invoke(t81845, NM(249), SITE(52535), t81846, uint32_t(1)); }); }); truthy(t81847) ? t81847 : Value(!!truthy(get(G.tour_5348, NM(904), SITE(52536)))); }); truthy(t81848) ? t81848 : Value(less(get(t_40088, NM(2275), SITE(52537)), Value(0.0), 2)); })}; invoke(t81843, NM(44), SITE(52538), t81844, uint32_t(2)); }); });
}
}
if (truthy(tw_40102)) {
(void)({ const Value t81849[] = {element(tw_40102, 0.0), element(tw_40102, 1.0)}; call(G.say3_6436, undefined, t81849, uint32_t(2)); });
} else {
if (!st4_40089) {
(void)({ const Value t81850[] = {(equal(get(G.host3_5156, NM(2017), SITE(52554)), TX(4637)) ? TX(4631) : (less(get(t_40088, NM(1817), SITE(52553)), Value(0.0), 2) ? add(TX(4632), fixIt_40100) : (less(get(t_40088, NM(1837), SITE(52552)), Value(0.0), 2) ? add(TX(4633), fixIt_40100) : (truthy(get(get(G.S36_5175, NM(910), SITE(52550)), NM(907), SITE(52551))) ? TX(26) : (idle5_40096 ? ({ const Value t81851[] = {t_40088}; call(G.wake4_5386, undefined, t81851, uint32_t(1)); }) : (truthy(({ const Value t81863 = ({ const Value t81861 = tips_40093; !truthy(t81861) ? t81861 : Value(less(get(t_40088, NM(2212), SITE(52547)), Value(45.0), 0)); }); !truthy(t81863) ? t81863 : Value(({ Value t81862 = get(t_40088, NM(28), SITE(52548)); less(t81862, Value((num(get(t_40088, NM(1783), SITE(52549))) * 0.6)), 1); })); })) ? TX(4634) : (truthy(({ const Value t81860 = ({ const Value t81859 = ({ const Value t81858 = ({ const Value t81857 = tips_40093; !truthy(t81857) ? t81857 : Value(equal(get(t_40088, NM(57), SITE(52544)), Value(0.0))); }); !truthy(t81858) ? t81858 : get(t_40088, NM(2211), SITE(52545)); }); !truthy(t81859) ? t81859 : Value(!equal(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t81860) ? t81860 : Value(less(get(t_40088, NM(1777), SITE(52546)), Value(2.0), 0)); })) ? TX(4635) : (truthy(({ const Value t81856 = ({ const Value t81855 = ({ const Value t81854 = ({ const Value t81853 = ({ const Value t81852 = tips_40093; !truthy(t81852) ? t81852 : Value(equal(get(t_40088, NM(57), SITE(52539)), Value(0.0))); }); !truthy(t81853) ? t81853 : get(t_40088, NM(2211), SITE(52540)); }); !truthy(t81854) ? t81854 : Value(less(get(t_40088, NM(1777), SITE(52541)), Value(2.0), 0)); }); !truthy(t81855) ? t81855 : Value(equal(get(G.S36_5175, NM(1000), SITE(52542)), TX(2185))); }); !truthy(t81856) ? t81856 : Value(!truthy(get(G.S36_5175, NM(2214), SITE(52543)))); })) ? TX(4636) : TX(26))))))))), ((less(get(t_40088, NM(1817), SITE(52555)), Value(0.0), 2) || less(get(t_40088, NM(1837), SITE(52556)), Value(0.0), 2)) ? TX(2598) : TX(26))}; call(G.say3_6436, undefined, t81850, uint32_t(2)); });
}
}
return undefined;
}
// constructor 1820
Value w5941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41087 = c[0]; 
(void)({ const Value t84355 = ({ const Value t84354[] = {el2_41087}; construct(G.Surface_130, t84354, uint32_t(1)); }); set(self, NM(64), t84355, SITE(54818)); t84355; });
(void)({ const Value t84356 = construct(G.Calm_132, nullptr, uint32_t(0)); set(self, NM(737), t84356, SITE(54819)); t84356; });
(void)({ const double t84357 = 1100.0; set(self, NM(97), Value(t84357), SITE(54820)); t84357; });
(void)({ const Value t84358 = listed({TX(4761), TX(4762), TX(4763), TX(4528), TX(4539)}); set(self, NM(421), t84358, SITE(54821)); t84358; });
(void)({ const Value t84359 = Value(object()); set(self, NM(2449), t84359, SITE(54822)); t84359; });
(void)({ const Value t84360 = self; invoke(t84360, NM(161), SITE(54823), nullptr, uint32_t(0)); });
return self;
}
// function 1945
Value w5958(const Call& c) { (void)c;   const Value d_41159 = c.fn->held_()[0];  Value n3_41160 = c[0]; Value i_41161 = c[1]; 
return Value((((num(n3_41160) * num(element(get(d_41159, NM(28), SITE(54986)), i_41161))) * M_PI) / 30000.0));
}
// function 3065
Value w6060(const Call& c) { (void)c;   const Value p_41810 = c.fn->held_()[0];  const Value t86182 = listOf(c[0]); Value c2_41822 = element(t86182, 0.0); Value on13_41823 = element(t86182, 1.0); Value i_41824 = c[1]; 
return ({ const Value t86183 = p_41810; ({ const Value t86184[] = {Value(((-24.0) + (num(i_41824) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_41823) ? c2_41822 : TX(1521))}; invoke(t86183, NM(215), SITE(55993), t86184, uint32_t(4)); }); });
}
// max 3515
Value w6097(const Call& c) { (void)c;      
return Value(10000.0);
}
// lin 5006
Value w6186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_42725 = c[0]; Value y02_42726 = c[1]; Value x12_42727 = c[2]; Value y12_42728 = c[3]; Value s2_42729 = restArgs(c, 4); 
Value g_42730 = ({ const Value t88140 = get(self, NM(0), SITE(57138)); ({ const Value t88141[] = {x02_42725, y02_42726, x12_42727, y12_42728}; invoke(t88140, NM(233), SITE(57139), t88141, uint32_t(4)); }); });
(void)({ const Value t88142 = s2_42729; ({ const Value t88143[] = {Value(function(w6187, "", 2, {g_42730, s2_42729}, 2))}; invoke(t88142, NM(12), SITE(57140), t88143, uint32_t(1)); }); });
return g_42730;
}
// function 6407
Value w6304(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43378 = c.fn->held_()[0];  Value i_43384 = c[0]; Value f3_43385 = c[1]; 
return ({ const Value t90239 = self; ({ const Value t90240[] = {p_43378, f3_43385, TX(5806)}; invoke(t90239, NM(429), SITE(58459), t90240, uint32_t(3)); }); });
}
// back 6542
Value w6320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43449 = c[0]; Value S37_43450 = c[1]; Value D9_43451 = c[2]; 
(void)({ const Value t90403 = p_43449; ({ const Value t90404[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1692), TX(5183), Value(1.2)}; invoke(t90403, NM(212), SITE(58564), t90404, uint32_t(8)); }); });
for (Walk t90405(listed({Value((-1.0)), Value(1.0)})); t90405.next();) { Value m3_43455 = t90405.now();
{
(void)({ const Value t90406 = p_43449; ({ const Value t90407[] = {Value((num(m3_43455) * 78.0)), Value(0.0), Value(81.0), TX(5183)}; invoke(t90406, NM(215), SITE(58565), t90407, uint32_t(4)); }); });
(void)({ const Value t90408 = p_43449; ({ const Value t90409[] = {Value((num(m3_43455) * 78.0)), Value(0.0), Value(79.6), ({ const Value t90410 = p_43449; ({ const Value t90411[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(4852), TX(5282), TX(5832)}; invoke(t90410, NM(1043), SITE(58566), t90411, uint32_t(7)); }); })}; invoke(t90408, NM(215), SITE(58567), t90409, uint32_t(4)); }); });
(void)({ const Value t90412 = p_43449; ({ const Value t90413[] = {Value((num(m3_43455) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(5833)}; invoke(t90412, NM(313), SITE(58568), t90413, uint32_t(5)); }); });
(void)({ const Value t90414 = p_43449; ({ const Value t90415[] = {Value((num(m3_43455) * 78.0)), Value(0.0), Value(69.0), TX(4818)}; invoke(t90414, NM(215), SITE(58569), t90415, uint32_t(4)); }); });
(void)({ const Value t90416 = p_43449; ({ const Value t90417[] = {Value((num(m3_43455) * 78.0)), Value(0.0), Value(67.0), TX(5834), TX(4817)}; invoke(t90416, NM(661), SITE(58570), t90417, uint32_t(5)); }); });
}
}
(void)({ const Value t90418 = p_43449; ({ const Value t90419[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(4818), TX(5835), Value(1.2)}; invoke(t90418, NM(212), SITE(58571), t90419, uint32_t(8)); }); });
(void)({ const Value t90420 = p_43449; ({ const Value t90421[] = {S37_43450, Value(65.0), made(SHAPE(1107), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5836), TX(5836), Value(0.0)}), TX(5830)})}; invoke(t90420, NM(2465), SITE(58572), t90421, uint32_t(3)); }); });
(void)({ const Value t90422 = p_43449; ({ const Value t90423[] = {S37_43450, get(S37_43450, NM(1079), SITE(58573)), get(S37_43450, NM(260), SITE(58574)), Value(64.0), Value(5.0), TX(5830)}; invoke(t90422, NM(881), SITE(58575), t90423, uint32_t(6)); }); });
(void)({ const Value t90424 = p_43449; ({ const Value t90425[] = {S37_43450, Value(44.0), Value(13.0), TX(5836), made(SHAPE(1068), {G.TALL_189, TX(5837)})}; invoke(t90424, NM(2466), SITE(58576), t90425, uint32_t(5)); }); });
(void)({ const Value t90426 = p_43449; ({ const Value t90427[] = {add(TX(4950), get(S37_43450, NM(2467), SITE(58577))), Value((-78.0)), Value(26.0), Value(7.6), TX(5838)}; invoke(t90426, NM(570), SITE(58578), t90427, uint32_t(5)); }); });
double top2_43452 = ({ Value t90428 = get(get(D9_43451, NM(910), SITE(58579)), NM(2198), SITE(58580)); (num(t90428) * num(get(G.U_107, NM(117), SITE(58581)))); }); Value st4_43453 = ({ const Value t90431 = ({ const Value t90429 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t90430[] = {Value(function(w6321, "", 1, {Value(top2_43452)}, 2))}; invoke(t90429, NM(332), SITE(58582), t90430, uint32_t(1)); }); }); truthy(t90431) ? t90431 : Value(200.0); }); Value V3_43454 = made(SHAPE(1136), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_43452 / num(st4_43453))) * num(st4_43453))), st4_43453, Value(1.0), Value(1000000000.0)});
(void)({ const Value t90432 = V3_43454; set(self, NM(2101), t90432, SITE(58583)); t90432; });
(void)({ const Value t90433 = p_43449; ({ const Value t90434[] = {V3_43454, Value(65.0), made(SHAPE(1121), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5836), TX(5836), Value(0.0)})})}; invoke(t90433, NM(2465), SITE(58584), t90434, uint32_t(3)); }); });
(void)({ const Value t90435 = p_43449; ({ const Value t90436[] = {V3_43454, Value(45.0), Value(12.0), TX(5836), made(SHAPE(1081), {G.TALL_189})}; invoke(t90435, NM(2466), SITE(58585), t90436, uint32_t(5)); }); });
(void)({ const Value t90437 = p_43449; ({ const Value t90438[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(4818), TX(5839)}; invoke(t90437, NM(212), SITE(58586), t90438, uint32_t(7)); }); });
return undefined;
}
// function 10538
Value w6610(const Call& c) { (void)c;   const double k_44857 = num(c.fn->held_()[0]);  Value e_44863 = c[0]; 
return Value((num(e_44863) * Jmin(1.1, (0.3 + (0.72 * k_44857)))));
}
// function 11116
Value w6655(const Call& c) { (void)c;   const Value K_45156 = c.fn->held_()[0];  Value q2_45157 = c[0]; 
return ({ const Value t94522 = K_45156; ({ const Value t94523[] = {({ const Value t94524 = K_45156; ({ const Value t94525[] = {({ const Value t94526 = get(K_45156, NM(154), SITE(61459)); ({ const Value t94527[] = {q2_45157}; invoke(t94526, NM(237), SITE(61460), t94527, uint32_t(1)); }); }), get(get(K_45156, NM(154), SITE(61461)), NM(63), SITE(61462)), Value(0.14)}; invoke(t94524, NM(199), SITE(61463), t94525, uint32_t(3)); }); })}; invoke(t94522, NM(198), SITE(61464), t94523, uint32_t(1)); }); });
}
// function 12956
Value w6767(const Call& c) { (void)c;   const Value name_45941 = c.fn->held_()[0];  Value q2_45943 = c[0]; 
return ({ const Value t96962 = element(q2_45943, 0.0); ({ const Value t96963[] = {({ const Value t96964 = name_45941; truthy(t96964) ? t96964 : TX(26); })}; invoke(t96962, NM(196), SITE(63299), t96963, uint32_t(1)); }); });
}
// kirk 14173
Value w6840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46591 = c[0]; Value k_46592 = c[1]; Value wall4_46593 = c[2]; Value roof4_46594 = c[3]; 
double h4_46595 = (13.0 + (Jmod(num(k_46592), 5.0) * 1.4)); double w_46596 = 5.6; double t_46597 = Jmod(num(k_46592), 4.0);
(void)({ const Value t98906 = P14_46591; ({ const Value t98907[] = {Value((w_46596 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_46593, roof4_46594, Value(1.6)}; invoke(t98906, NM(133), SITE(64463), t98907, uint32_t(8)); }); });
(void)({ const Value t98908 = P14_46591; ({ const Value t98909[] = {Value((w_46596 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_46592, made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t98908, NM(222), SITE(64464), t98909, uint32_t(10)); }); });
(void)({ const Value t98910 = P14_46591; ({ const Value t98911[] = {Value(0.0), Value((-1.0)), Value(w_46596), Value((h4_46595 + 1.0)), wall4_46593}; invoke(t98910, NM(212), SITE(64465), t98911, uint32_t(5)); }); });
(void)({ const Value t98912 = P14_46591; ({ const Value t98913[] = {Value(1.9), Value((h4_46595 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_46592, Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t98912, NM(222), SITE(64466), t98913, uint32_t(10)); }); });
(void)({ const Value t98914 = P14_46591; ({ const Value t98915[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t98914, NM(212), SITE(64467), t98915, uint32_t(6)); }); });
if ((t_46597 == 0.0)) {
(void)({ const Value t98916 = P14_46591; ({ const Value t98917[] = {listed({listed({Value((-0.4)), Value((h4_46595 - 0.2))}), listed({Value((w_46596 / 2.0)), Value((h4_46595 + 14.0))}), listed({Value((w_46596 + 0.4)), Value((h4_46595 - 0.2))})}), ({ const Value t98918 = P14_46591; ({ const Value t98919[] = {G.SLATE_278}; invoke(t98918, NM(217), SITE(64468), t98919, uint32_t(1)); }); })}; invoke(t98916, NM(211), SITE(64469), t98917, uint32_t(2)); }); });
} else {
if ((t_46597 == 1.0)) {
(void)({ const Value t98920 = P14_46591; ({ const Value t98921[] = {listed({listed({Value((-0.4)), Value((h4_46595 - 0.2))}), listed({Value(0.5), Value((h4_46595 + 2.0))}), listed({Value((-0.1)), Value((h4_46595 + 4.0))}), listed({Value(1.6), Value((h4_46595 + 6.4))}), listed({Value((w_46596 / 2.0)), Value((h4_46595 + 10.0))}), listed({Value((w_46596 - 1.6)), Value((h4_46595 + 6.4))}), listed({Value((w_46596 + 0.1)), Value((h4_46595 + 4.0))}), listed({Value((w_46596 - 0.5)), Value((h4_46595 + 2.0))}), listed({Value((w_46596 + 0.4)), Value((h4_46595 - 0.2))})}), ({ const Value t98922 = P14_46591; ({ const Value t98923[] = {G.COPPER2_458}; invoke(t98922, NM(217), SITE(64470), t98923, uint32_t(1)); }); })}; invoke(t98920, NM(211), SITE(64471), t98921, uint32_t(2)); }); });
} else {
if ((t_46597 == 2.0)) {
{
(void)({ const Value t98924 = P14_46591; ({ const Value t98925[] = {listed({listed({Value(0.0), Value((h4_46595 - 0.1))}), listed({Value((w_46596 / 2.0)), Value((h4_46595 + 5.0))}), listed({Value(w_46596), Value((h4_46595 - 0.1))})}), wall4_46593}; invoke(t98924, NM(211), SITE(64472), t98925, uint32_t(2)); }); });
(void)({ const Value t98926 = P14_46591; ({ const Value t98927[] = {listed({listed({Value((-0.5)), Value((h4_46595 - 0.6))}), listed({Value((w_46596 / 2.0)), Value((h4_46595 + 5.6))}), listed({Value((w_46596 + 0.5)), Value((h4_46595 - 0.6))}), listed({Value((w_46596 + 0.5)), Value(h4_46595)}), listed({Value((w_46596 / 2.0)), Value((h4_46595 + 6.4))}), listed({Value((-0.5)), Value(h4_46595)})}), ({ const Value t98928 = P14_46591; ({ const Value t98929[] = {roof4_46594}; invoke(t98928, NM(217), SITE(64473), t98929, uint32_t(1)); }); })}; invoke(t98926, NM(211), SITE(64474), t98927, uint32_t(2)); }); });
}
} else {
(void)({ const Value t98930 = P14_46591; ({ const Value t98931[] = {listed({listed({Value((-0.5)), Value((h4_46595 - 0.2))}), listed({Value(1.2), Value((h4_46595 + 4.0))}), listed({Value((w_46596 / 2.0)), Value((h4_46595 + 12.0))}), listed({Value((w_46596 - 1.2)), Value((h4_46595 + 4.0))}), listed({Value((w_46596 + 0.5)), Value((h4_46595 - 0.2))})}), ({ const Value t98932 = P14_46591; ({ const Value t98933[] = {roof4_46594}; invoke(t98932, NM(217), SITE(64475), t98933, uint32_t(1)); }); })}; invoke(t98930, NM(211), SITE(64476), t98931, uint32_t(2)); }); });
}
}
}
Value top2_46598 = add(Value(h4_46595), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_46597));
(void)({ const Value t98934 = P14_46591; ({ const Value t98935[] = {listed({listed({listed({Value((w_46596 / 2.0)), top2_46598}), listed({Value((w_46596 / 2.0)), add(top2_46598, Value(1.8))})}), listed({listed({Value(((w_46596 / 2.0) - 0.5)), add(top2_46598, Value(1.2))}), listed({Value(((w_46596 / 2.0) + 0.5)), add(top2_46598, Value(1.2))})})}), get(P14_46591, NM(205), SITE(64477)), Value(0.9)}; invoke(t98934, NM(213), SITE(64478), t98935, uint32_t(3)); }); });
if (less(get(P14_46591, NM(200), SITE(64479)), Value(0.9), 1)) {
{
(void)({ const Value t98936 = P14_46591; ({ const Value t98937[] = {Value((w_46596 / 2.0)), Value((h4_46595 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t98936, NM(215), SITE(64480), t98937, uint32_t(4)); }); });
}
}
(void)({ const Value t98938 = P14_46591; ({ const Value t98939[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_46595)}), listed({Value(w_46596), Value(h4_46595)}), listed({Value(w_46596), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t98938, NM(220), SITE(64481), t98939, uint32_t(3)); }); });
return undefined;
}
// function 14739
Value w6911(const Call& c) { (void)c;   const Value k_47034 = c.fn->held_()[0];  Value R3_47038 = c[0]; 
return Value((truthy(element(R3_47038, k_47034)) ? 1.0 : 0.0));
}
// pick2 18626
Value w7099(const Call& c) { (void)c;     Value list4_47843 = c[0]; Value r_47844 = c[1]; 
double a2_47845 = (num(r_47844) * num(({ const Value t101848 = list4_47843; ({ const Value t101849[] = {Value(function(w7100, "", 2, {}, 2)), Value(0.0)}; invoke(t101848, NM(478), SITE(66235), t101849, uint32_t(2)); }); })));
for (Walk t101850(list4_47843); t101850.next();) { Value e_47848 = t101850.now();
if (((a2_47845 = ({ double t101851 = a2_47845; (t101851 - num(element(e_47848, 1.0))); })) <= 0.0)) {
return e_47848;
}
}
return element(list4_47843, 0.0);
}
// badge 19301
Value w7158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48081 = c[0]; 
(void)({ const Value t102560 = global(NM(2), SITE(66989)); ({ const Value t102561[] = {o_48081, ({ const Value t102562[] = {get(get(self, NM(809), SITE(66990)), NM(809), SITE(66991))}; call(G.cop_648, undefined, t102562, uint32_t(1)); })}; invoke(t102560, NM(406), SITE(66992), t102561, uint32_t(2)); }); });
return undefined;
}
// same 19618
Value w7197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48262 = c[0]; Value b_48263 = c[1]; Value limit_48264 = c[2]; 
{ Value x_48265 = a2_48262;
for (; less(x_48265, b_48263, 0); (void)(x_48265 = add(x_48265, Value(40.0)))) {
if (!equal(get(({ const Value t103040 = get(get(self, NM(809), SITE(67531)), NM(1180), SITE(67532)); ({ const Value t103041[] = {x_48265}; invoke(t103040, NM(6), SITE(67533), t103041, uint32_t(1)); }); }), NM(448), SITE(67534)), limit_48264)) {
return Value(false);
}
} }
return Value(true);
}
// halfOf 20151
Value w7239(const Call& c) { (void)c;     Value o_48506 = c[0]; 
return Value((equal(get(o_48506, NM(117), SITE(68184)), TX(1953)) ? 0.3 : (truthy(({ const Value t103644 = ({ const Value t103642 = regex(TX(6199), ""); ({ const Value t103643[] = {get(o_48506, NM(117), SITE(68181))}; invoke(t103642, NM(196), SITE(68182), t103643, uint32_t(1)); }); }); truthy(t103644) ? t103644 : Value(less(get(o_48506, NM(11), SITE(68183)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_48506, NM(567), SITE(68180))) ? 1.27 : 0.95))));
}
// function 21179
Value w7336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49056 = c[0]; 
return Value((((less(get(q2_49056, NM(96), SITE(69713)), Value(0.0), 1) && !truthy(get(q2_49056, NM(502), SITE(69714)))) && less(get(q2_49056, NM(6), SITE(69715)), Value(0.6), 0)) && (std::fabs(({ Value t105145 = get(q2_49056, NM(64), SITE(69716)); (num(t105145) - num(get(self, NM(64), SITE(69717)))); })) < 45.0)));
}
// thumb 22223
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value t_49363 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.48), Value((-0.04))}), G.E_722, Value((0.1 * num(({ const Value t106227[] = {Value((num(t_49363) * 4.0))}; call(G.sin2_708, undefined, t106227, uint32_t(1)); }))))});
}
// veil 25972
Value w7543(const Call& c) { (void)c;     Value c2_49764 = c[0]; Value q2_49765 = c[1]; 
if (!truthy(get(q2_49765, NM(815), SITE(71326)))) {
{
Value H6_49766 = get(q2_49765, NM(407), SITE(71327)); Value g_49767 = ({ const Value t106895 = ({ const Value t106893 = c2_49764; ({ const Value t106894[] = {Value(0.0), Value(0.0), Value(0.0), H6_49766}; invoke(t106893, NM(233), SITE(71328), t106894, uint32_t(4)); }); }); set(q2_49765, NM(815), t106895, SITE(71329)); t106895; });
(void)({ const Value t106896 = g_49767; ({ const Value t106897[] = {Value(0.0), TX(6233)}; invoke(t106896, NM(234), SITE(71330), t106897, uint32_t(2)); }); });
(void)({ const Value t106898 = g_49767; ({ const Value t106899[] = {Value(0.42), TX(6234)}; invoke(t106898, NM(234), SITE(71331), t106899, uint32_t(2)); }); });
(void)({ const Value t106900 = g_49767; ({ const Value t106901[] = {Value(0.62), TX(6235)}; invoke(t106900, NM(234), SITE(71332), t106901, uint32_t(2)); }); });
(void)({ const Value t106902 = g_49767; ({ const Value t106903[] = {Value(1.0), TX(6236)}; invoke(t106902, NM(234), SITE(71333), t106903, uint32_t(2)); }); });
}
}
return get(q2_49765, NM(815), SITE(71334));
}
// grow3 26409
Value f7567(Value v2_49861, double r_49862, bool on13_49863) { 
return ({ const Value t107058 = v2_49861; ({ const Value t107059[] = {Value(function(w7568, "", 2, {Value(r_49862), v2_49861, Value(on13_49863)}, 2))}; invoke(t107058, NM(41), SITE(71462), t107059, uint32_t(1)); }); });
}
// laneZ 27343
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value d_50178 = c[0]; Value off3_50179 = c[1]; 
return Value((30.0 - num(({ const Value t107971[] = {d_50178, off3_50179}; call(G.lat_867, undefined, t107971, uint32_t(2)); }))));
}
// doorOf 27642
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value world_50233 = c[0]; Value i_50234 = c[1]; 
Value R3_50235 = ({ const Value t108141[] = {world_50233, i_50234}; call(G.roomOf_926, undefined, t108141, uint32_t(2)); });
return (truthy(R3_50235) ? ({ Value t108142 = element(get(R3_50235, NM(839), SITE(72270)), 0.0); add(t108142, Value((num(element(get(R3_50235, NM(839), SITE(72271)), 1.0)) / 2.0))); }) : ({ const Value t108146 = ({ Value t108144; t108144 = ({ const Value t108145 = get(get(world_50233, NM(63), SITE(72272)), NM(501), SITE(72273)); if (t108145.none()) goto L108143; get(t108145, NM(839), SITE(72274)); }); L108143: t108144; }); !t108146.none() ? t108146 : Value(3.2); }));
}
// function 28527
Value w7754(const Call& c) { (void)c;     Value q2_50547 = c[0]; 
return Value(!truthy(get(q2_50547, NM(838), SITE(73423))));
}
// table3 28589
Value w7761(const Call& c) { (void)c;     Value S37_50560 = c[0]; Value t109460 = c[1]; if (t109460.undef()) t109460 = Value(1.8); Value w_50561 = t109460; 
return ({ const Value t109461 = S37_50560; ({ const Value t109462[] = {(equal(get(get(S37_50560, NM(909), SITE(73495)), NM(9), SITE(73496)), TX(18)) ? TX(653) : ({ const Value t109463 = S37_50560; ({ const Value t109464[] = {TX(6255), TX(653)}; invoke(t109463, NM(899), SITE(73494), t109464, uint32_t(2)); }); })), get(S37_50560, NM(0), SITE(73497)), Value((num(get(S37_50560, NM(88), SITE(73498))) - 0.04)), made(SHAPE(1349), {({ const Value t109465 = S37_50560; ({ const Value t109466[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t109465, NM(899), SITE(73499), t109466, uint32_t(3)); }); })})}; invoke(t109461, NM(907), SITE(73500), t109462, uint32_t(4)); }); });
}
// roll4 32871
static Sleeper g7825(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_50740 = c.fn->held_()[0]; const Value b_50741 = c.fn->held_()[1]; const Value S37_50738 = c.fn->held_()[2]; Value x_50743 = c[0]; Value end_50744 = c[1]; 
(void)({ const Value t110435 = TX(1839); set(a2_50740, NM(438), t110435, SITE(74200)); t110435; });
(void)({ const Value t110436 = TX(1839); set(a2_50740, NM(95), t110436, SITE(74201)); t110436; });
double dir_50745 = (less(x_50743, get(a2_50740, NM(0), SITE(74202)), 0) ? (-1.0) : 1.0);
(void)({ const double t110438 = ({ const double t110437 = dir_50745; set(b_50741, NM(96), Value(t110437), SITE(74203)); t110437; }); set(a2_50740, NM(96), Value(t110438), SITE(74204)); t110438; });
while ((((num(x_50743) - num(get(a2_50740, NM(0), SITE(74205)))) * dir_50745) > 0.0)) {
{
Value dt_50746 = (co_await Rest{undefined});
if (truthy(({ const Value t110439 = get(S37_50738, NM(852), SITE(74206)); ({ const Value t110440[] = {add(get(a2_50740, NM(0), SITE(74207)), Value((dir_50745 * 1.2))), get(a2_50740, NM(88), SITE(74208)), get(a2_50740, NM(0), SITE(74209)), get(a2_50740, NM(88), SITE(74210))}; invoke(t110439, NM(921), SITE(74211), t110440, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t110441 = a2_50740; const Value t110443 = get(t110441, NM(0), SITE(74212)); const Value t110444 = add(t110443, Value(((dir_50745 * 3.4) * num(dt_50746)))); set(t110441, NM(0), t110444, SITE(74213)); t110444; });
(void)({ const Value t110445 = add(get(a2_50740, NM(0), SITE(74214)), Value((dir_50745 * 0.1))); set(b_50741, NM(0), t110445, SITE(74215)); t110445; });
}
}
co_return undefined;
}
Value w7825(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7825(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32943
static Sleeper g7829(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50754 = c[0]; 
Value a2_50755 = ({ const Value t110538 = S37_50754; ({ const Value t110539[] = {TX(934), TX(35)}; invoke(t110538, NM(900), SITE(74281), t110539, uint32_t(2)); }); }); Value b_50756 = ({ const Value t110540 = S37_50754; ({ const Value t110541[] = {TX(711), TX(35)}; invoke(t110540, NM(900), SITE(74282), t110541, uint32_t(2)); }); });
(void)({ const Value t110542 = b_50756; const Value t110544 = get(t110542, NM(0), SITE(74283)); const double t110545 = (num(t110544) - 1.0); set(t110542, NM(0), Value(t110545), SITE(74284)); t110545; });
Value m3_50757 = ({ const Value t110546 = S37_50754; ({ const Value t110547[] = {({ const Value t110548 = S37_50754; ({ const Value t110549[] = {TX(876), TX(662), TX(661)}; invoke(t110548, NM(899), SITE(74285), t110549, uint32_t(3)); }); }), TX(35)}; invoke(t110546, NM(900), SITE(74286), t110547, uint32_t(2)); }); });
(void)({ const Value t110550 = m3_50757; const Value t110552 = get(t110550, NM(0), SITE(74287)); const double t110553 = (num(t110552) - 2.4); set(t110550, NM(0), Value(t110553), SITE(74288)); t110553; });
(void)({ const Value t110554 = S37_50754; ({ const Value t110555[] = {({ const Value t110556 = m3_50757; ({ const Value t110557[] = {Value((num(get(S37_50754, NM(0), SITE(74289))) - 2.0)), get(S37_50754, NM(88), SITE(74290))}; invoke(t110556, NM(898), SITE(74291), t110557, uint32_t(2)); }); })}; invoke(t110554, NM(291), SITE(74292), t110555, uint32_t(1)); }); });
{ double i_50758 = 0.0;
for (; (i_50758 < 6.0); (i_50758 = (i_50758 + 1.0))) {
{
Value x_50759 = ({ Value t110561 = get(S37_50754, NM(0), SITE(74293)); add(t110561, ({ const Value t110559 = S37_50754; ({ const Value t110560[] = {Value((-3.0)), Value(3.0)}; invoke(t110559, NM(97), SITE(74294), t110560, uint32_t(2)); }); })); });
if (truthy(({ const Value t110562 = S37_50754; ({ const Value t110563[] = {Value(0.35)}; invoke(t110562, NM(584), SITE(74295), t110563, uint32_t(1)); }); }))) {
(void)({ const Value t110564 = S37_50754; ({ const Value t110565[] = {TX(948), Value((-18.0)), a2_50755}; invoke(t110564, NM(882), SITE(74296), t110565, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t110566 = S37_50754; ({ const Value t110567[] = {({ const Value t110568 = a2_50755; ({ const Value t110569[] = {x_50759, get(S37_50754, NM(88), SITE(74297)), made(SHAPE(185), {Value(true)})}; invoke(t110568, NM(898), SITE(74298), t110569, uint32_t(3)); }); }), ({ const Value t110570 = b_50756; ({ const Value t110571[] = {add(x_50759, Value((truthy(double(i32(i_50758) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_50754, NM(88), SITE(74299)), made(SHAPE(185), {Value(true)})}; invoke(t110570, NM(898), SITE(74300), t110571, uint32_t(3)); }); })}; invoke(t110566, NM(240), SITE(74301), t110567, uint32_t(2)); }); })});
if (truthy(({ const Value t110572 = S37_50754; ({ const Value t110573[] = {Value(0.12)}; invoke(t110572, NM(584), SITE(74302), t110573, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110574 = a2_50755; ({ const Value t110575[] = {TX(995), Value(1.6)}; invoke(t110574, NM(902), SITE(74303), t110575, uint32_t(2)); }); })});
(void)({ const Value t110576 = S37_50754; ({ const Value t110577[] = {TX(1212), Value((-18.0)), a2_50755}; invoke(t110576, NM(882), SITE(74304), t110577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110578 = S37_50754; ({ const Value t110579[] = {({ const Value t110580 = m3_50757; ({ const Value t110581[] = {Value((num(get(a2_50755, NM(0), SITE(74305))) - 0.5)), get(S37_50754, NM(88), SITE(74306)), made(SHAPE(185), {Value(true)})}; invoke(t110580, NM(898), SITE(74307), t110581, uint32_t(3)); }); }), ({ const Value t110582 = a2_50755; ({ const Value t110583[] = {TX(1107), Value(2.0)}; invoke(t110582, NM(902), SITE(74308), t110583, uint32_t(2)); }); })}; invoke(t110578, NM(240), SITE(74309), t110579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110584 = S37_50754; ({ const Value t110585[] = {({ const Value t110586 = m3_50757; ({ const Value t110587[] = {TX(1106), Value(4.0)}; invoke(t110586, NM(902), SITE(74310), t110587, uint32_t(2)); }); }), ({ const Value t110588 = a2_50755; ({ const Value t110589[] = {TX(1107), Value(3.5)}; invoke(t110588, NM(902), SITE(74311), t110589, uint32_t(2)); }); })}; invoke(t110584, NM(240), SITE(74312), t110585, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t110590 = m3_50757; ({ const Value t110591[] = {a2_50755}; invoke(t110590, NM(70), SITE(74313), t110591, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110592 = m3_50757; ({ const Value t110593[] = {TX(949), Value(2.0)}; invoke(t110592, NM(902), SITE(74314), t110593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110594 = S37_50754; ({ const Value t110595[] = {({ const Value t110596 = m3_50757; ({ const Value t110597[] = {Value(1.0)}; invoke(t110596, NM(904), SITE(74315), t110597, uint32_t(1)); }); }), ({ const Value t110598 = a2_50755; ({ const Value t110599[] = {Value(1.0)}; invoke(t110598, NM(904), SITE(74316), t110599, uint32_t(1)); }); }), ({ const Value t110600 = b_50756; ({ const Value t110601[] = {Value(1.0)}; invoke(t110600, NM(904), SITE(74317), t110601, uint32_t(1)); }); })}; invoke(t110594, NM(240), SITE(74318), t110595, uint32_t(3)); }); })});
co_return undefined;
}
Value w7829(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7829(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit2 35123
Value f8031(Value g_51383, Value u_51384, Value w_51385, Value P14_51381) { Globals& G = *now_; 
return ({ const Value t113225[] = {g_51383, add(u_51384, P14_51381), w_51385, Value(((num(({ const Value t113226[] = {g_51383}; call(G.width_873, undefined, t113226, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_51383, NM(834), SITE(76478)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1039, undefined, t113225, uint32_t(5)); });
}
// function 38080
Value w8212(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_52402 = c.fn->held_()[0];  Value x_52403 = c[0]; 
double i_52404 = 0.0;
while ((({ double t115313 = i_52404; (t115313 < (num(lengthOf(P14_52402, SITE(77966))) - 2.0)); }) && less(x_52403, element(element(P14_52402, (i_52404 + 1.0)), 0.0), 1))) {
(i_52404 = (i_52404 + 1.0));
}
const Value t115314 = listOf(element(P14_52402, i_52404)); Value a2_52405 = element(t115314, 0.0); Value p_52406 = element(t115314, 1.0); const Value t115315 = listOf(element(P14_52402, (i_52404 + 1.0))); Value b_52407 = element(t115315, 0.0); Value q2_52408 = element(t115315, 1.0); Value t_52409 = ({ const Value t115316[] = {Value(({ double t115317 = (num(x_52403) - num(a2_52405)); (t115317 / (num(b_52407) - num(a2_52405))); }))}; call(G.clamp6_1093, undefined, t115316, uint32_t(1)); });
return add(p_52406, Value(({ double t115318 = (((num(q2_52408) - num(p_52406)) * num(t_52409)) * num(t_52409)); (t115318 * (3.0 - (2.0 * num(t_52409)))); })));
}
// function 43449
Value w8419(const Call& c) { (void)c;   const Value o_52896 = c.fn->held_()[0];   
return add(o_52896, Value(0.3));
}
// function 43604
Value w8445(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_52928 = c.fn->held_()[0];  Value v_53062 = c[0]; Value i_53063 = c[1]; 
return ({ const Value t116651[] = {Value(({ Value t116653 = ({ double t116652 = (num(v_53062) * 0.8); add(Value(t116652), element(listed({Value(22.0), Value(20.0), Value(17.0)}), i_53063)); }); (num(t116653) / num(element(get(k0_52928, NM(263), SITE(78636)), i_53063))); })), Value(0.5), Value(1.4)}; call(G.clamp_25, undefined, t116651, uint32_t(3)); });
}
// function 43612
Value w8449(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52913 = num(c.fn->held_()[0]); const Value on13_52936 = c.fn->held_()[1]; const Value near13_52922 = c.fn->held_()[2]; const Value far6_52923 = c.fn->held_()[3]; const Value j_52909 = c.fn->held_()[4]; const Value area5_52919 = c.fn->held_()[5]; const Value dusty2_53072 = c.fn->held_()[6]; const Value free4_52921 = c.fn->held_()[7]; const Value N8_52914 = c.fn->held_()[8]; const Value out8_52910 = c.fn->held_()[9];  Value h4_53075 = c[0]; 
double X_53076 = (S03_52913 + ({ Value t116667 = ({ const Value t116666[] = {Value(0.0)}; call(h4_53075, undefined, t116666, uint32_t(1)); }); (num(t116667) * G.CELL7_1181); })); double l_53077 = (6.0 + (20.0 * Jpow(num(({ const Value t116668[] = {Value(1.0)}; call(h4_53075, undefined, t116668, uint32_t(1)); })), 1.4))); double side7_53078 = (less(({ const Value t116669[] = {Value(2.0)}; call(h4_53075, undefined, t116669, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f8435(Value(X_53076), Value((X_53076 + l_53077)), free4_52921, N8_52914))) {
(void)({ const Value t116670 = self; ({ const Value t116671[] = {Value(X_53076), Value(l_53077), Value((0.25 + (0.6 * num(({ const Value t116672[] = {Value(3.0)}; call(h4_53075, undefined, t116672, uint32_t(1)); }))))), Value(side7_53078), near13_52922, far6_52923, j_52909, ({ const Value t116673[] = {Value(4.0)}; call(h4_53075, undefined, t116673, uint32_t(1)); }), Value(function(w8450, "", 1, {area5_52919, dusty2_53072, out8_52910}, 2))}; invoke(t116670, NM(2689), SITE(78640), t116671, uint32_t(9)); }); });
}
return undefined;
}
// constructor 45607
Value w8578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t118227 = c[0]; if (t118227.undef()) t118227 = Value(object()); const Value t118228 = t118227; needObject(t118228); Value world_54017 = get(t118228, NM(101), SITE(79336)); Value t118229 = get(t118228, NM(2711), SITE(79337)); if (t118229.undef()) t118229 = Value(0.0); Value choice_54018 = t118229; Value t118230 = get(t118228, NM(1250), SITE(79338)); if (t118230.undef()) t118230 = get(global(NM(39), SITE(79339)), NM(1251), SITE(79340)); Value rnd5_54019 = t118230; Value t118231 = get(t118228, NM(768), SITE(79341)); if (t118231.undef()) t118231 = null; Value live3_54020 = t118231; Value t118232 = get(t118228, NM(2712), SITE(79342)); if (t118232.undef()) t118232 = Value(true); Value instant_54021 = t118232; Value t118233 = get(t118228, NM(74), SITE(79343)); if (t118233.undef()) t118233 = null; Value own8_54022 = t118233; 
(void)({ const Value t118235 = ({ Obj* t118234 = object(2); copyInto(t118234, G.OWN4_1287); copyInto(t118234, own8_54022); Value{t118234}; }); set(self, NM(74), t118235, SITE(79344)); t118235; });
(void)({ const Value t118237 = ({ Obj* t118236 = object(1); copyInto(t118236, get(self, NM(74), SITE(79345))); Value{t118236}; }); set(self, NM(2703), t118237, SITE(79346)); t118237; });
(void)({ const Value t118238 = listed({Value(0.0), Value(0.0)}); set(self, NM(2713), t118238, SITE(79347)); t118238; });
(void)({ const Value t118239 = world_54017; set(self, NM(101), t118239, SITE(79348)); t118239; });
(void)({ const Value t118240 = get(world_54017, NM(63), SITE(79349)); set(self, NM(63), t118240, SITE(79350)); t118240; });
(void)({ const Value t118241 = get(world_54017, NM(86), SITE(79351)); set(self, NM(86), t118241, SITE(79352)); t118241; });
(void)({ const Value t118242 = rnd5_54019; set(self, NM(1250), t118242, SITE(79353)); t118242; });
{
Value q2_54023 = get(get(self, NM(63), SITE(79354)), NM(909), SITE(79355));
(void)({ const Value t118245 = (truthy(q2_54023) ? made(SHAPE(1457), {get(q2_54023, NM(18), SITE(79356)), get(q2_54023, NM(373), SITE(79357)), get(q2_54023, NM(1190), SITE(79358)), get(q2_54023, NM(881), SITE(79359))}) : ({ const Value t118244 = ({ Value t118243 = G.PLACES3_1293; element(t118243, get(get(self, NM(63), SITE(79360)), NM(1), SITE(79361))); }); truthy(t118244) ? t118244 : get(G.PLACES3_1293, NM(516), SITE(79362)); })); set(self, NM(909), t118245, SITE(79363)); t118245; });
}
(void)({ const Value t118246 = live3_54020; set(self, NM(768), t118246, SITE(79364)); t118246; });
(void)({ const bool t118247 = !!truthy(get(get(self, NM(63), SITE(79365)), NM(2715), SITE(79366))); set(self, NM(248), Value(t118247), SITE(79367)); t118247; });
(void)({ const Value t118248 = TX(3007); set(self, NM(919), t118248, SITE(79368)); t118248; });
(void)({ const Value t118249 = null; set(self, NM(1181), t118249, SITE(79369)); t118249; });
(void)({ const double t118250 = 1.0; set(self, NM(832), Value(t118250), SITE(79370)); t118250; });
(void)({ const double t118251 = 1.0; set(self, NM(151), Value(t118251), SITE(79371)); t118251; });
(void)({ const double t118252 = 0.0; set(self, NM(105), Value(t118252), SITE(79372)); t118252; });
(void)({ const double t118253 = 0.0; set(self, NM(474), Value(t118253), SITE(79373)); t118253; });
(void)({ const double t118254 = 0.0; set(self, NM(64), Value(t118254), SITE(79374)); t118254; });
(void)({ const double t118255 = 12.0; set(self, NM(104), Value(t118255), SITE(79375)); t118255; });
(void)({ const double t118256 = 0.0; set(self, NM(1117), Value(t118256), SITE(79376)); t118256; });
(void)({ const double t118257 = 0.0; set(self, NM(928), Value(t118257), SITE(79377)); t118257; });
(void)({ const double t118258 = 0.0; set(self, NM(201), Value(t118258), SITE(79378)); t118258; });
(void)({ const double t118259 = 0.0; set(self, NM(2604), Value(t118259), SITE(79379)); t118259; });
(void)({ const double t118260 = 0.0; set(self, NM(2716), Value(t118260), SITE(79380)); t118260; });
(void)({ const bool t118261 = true; set(self, NM(2717), Value(t118261), SITE(79381)); t118261; });
(void)({ const Value t118262 = null; set(self, NM(2718), t118262, SITE(79382)); t118262; });
(void)({ const double t118263 = 4.0; set(self, NM(2719), Value(t118263), SITE(79383)); t118263; });
(void)({ const double t118264 = 0.0; set(self, NM(460), Value(t118264), SITE(79384)); t118264; });
(void)({ const double t118265 = 100000.0; set(self, NM(855), Value(t118265), SITE(79385)); t118265; });
(void)({ const Value t118266 = Value(array()); set(self, NM(2720), t118266, SITE(79386)); t118266; });
(void)({ const Value t118267 = made(SHAPE(1458), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(342), t118267, SITE(79387)); t118267; });
(void)({ const Value t118268 = call(G.blank_1301, undefined, nullptr, uint32_t(0)); set(self, NM(1369), t118268, SITE(79388)); t118268; });
(void)({ const Value t118269 = call(G.blank_1301, undefined, nullptr, uint32_t(0)); set(self, NM(777), t118269, SITE(79389)); t118269; });
(void)({ const Value t118270 = construct(global(NM(375), SITE(79390)), nullptr, uint32_t(0)); set(self, NM(2722), t118270, SITE(79391)); t118270; });
(void)({ const Value t118271 = construct(global(NM(375), SITE(79392)), nullptr, uint32_t(0)); set(self, NM(2723), t118271, SITE(79393)); t118271; });
(void)({ const bool t118272 = true; set(self, NM(2724), Value(t118272), SITE(79394)); t118272; });
(void)({ const Value t118273 = self; set(world_54017, NM(389), t118273, SITE(79395)); t118273; });
if (!truthy(get(self, NM(248), SITE(79396)))) {
(void)({ const Value t118274 = Value(function(w8579, "", 3, {self}, 2)); set(world_54017, NM(470), t118274, SITE(79397)); t118274; });
}
(void)({ const Value t118275 = instant_54021; set(self, NM(1254), t118275, SITE(79398)); t118275; });
(void)({ const Value t118276 = self; ({ const Value t118277[] = {choice_54018, instant_54021}; invoke(t118276, NM(427), SITE(79399), t118277, uint32_t(2)); }); });
return self;
}
// herd 46845
Value w8667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54457 = c[0]; 
Value q2_54458 = ({ const Value t120061 = get(self, NM(529), SITE(80855)); truthy(t120061) ? t120061 : ({ const Value t120059 = self; ({ const Value t120060[] = {o_54457}; invoke(t120059, NM(499), SITE(80856), t120060, uint32_t(1)); }); }); });
return made(SHAPE(1468), {({ const Value t120062[] = {Value(({ Value t120066 = ({ const Value t120063[] = {get(q2_54458, NM(103), SITE(80857)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t120063, uint32_t(3)); }); Jmax(num(t120066), (0.9 * num(({ const Value t120064[] = {({ Value t120065 = get(q2_54458, NM(83), SITE(80858)); add(t120065, get(q2_54458, NM(209), SITE(80859))); }), Value(0.35), Value(0.75)}; call(G.ease_28, undefined, t120064, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t120062, uint32_t(1)); }), Value((less(get(o_54457, NM(245), SITE(80860)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// funnel 47018
Value w8683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54556 = c[0]; 
Value q2_54557 = get(get(get(self, NM(30), SITE(81124)), NM(389), SITE(81125)), NM(2718), SITE(81126));
if ((!truthy(q2_54557) || less(get(q2_54557, NM(832), SITE(81127)), Value(0.01), 0))) {
return undefined;
}
const Value t120329 = K_54556; needObject(t120329); Value c2_54558 = get(t120329, NM(110), SITE(81128)); Value css11_54559 = get(t120329, NM(198), SITE(81129)); Value mixc14_54560 = get(t120329, NM(199), SITE(81130)); Value L2_54561 = get(t120329, NM(154), SITE(81131)); Value box10_54562 = get(t120329, NM(212), SITE(81132)); Value time_54563 = get(t120329, NM(105), SITE(81133)); Value WHITE30_54564 = get(t120329, NM(1004), SITE(81134)); Value z_54565 = get(q2_54557, NM(88), SITE(81135)); double m3_54566 = ({ Value t120330 = get(K_54556, NM(166), SITE(81136)); (num(t120330) / num(add(z_54565, get(K_54556, NM(257), SITE(81137))))); }); Value G15_54567 = ({ const Value t120331 = self; ({ const Value t120332[] = {K_54556, get(q2_54557, NM(90), SITE(81138)), z_54565}; invoke(t120331, NM(342), SITE(81139), t120332, uint32_t(3)); }); }); double H6_54568 = Jmax(430.0, ((({ Value t120335 = ({ const Value t120333 = K_54556; ({ const Value t120334[] = {G15_54567, z_54565}; invoke(t120333, NM(269), SITE(81140), t120334, uint32_t(2)); }); }); (num(t120335) - num(get(box10_54562, NM(33), SITE(81141)))); }) + 30.0) / m3_54566)); double tip2_54571 = (H6_54568 * Jpow((1.0 - num(get(q2_54557, NM(832), SITE(81142)))), 1.4)); double slim2_54572 = (1.0 - (0.72 * num(get(q2_54557, NM(320), SITE(81143))))); Value x02_54574 = ({ const Value t120336 = K_54556; ({ const Value t120337[] = {get(q2_54557, NM(90), SITE(81144)), z_54565}; invoke(t120336, NM(268), SITE(81145), t120337, uint32_t(2)); }); });
if ((less(x02_54574, Value((num(get(box10_54562, NM(0), SITE(81146))) - (260.0 * m3_54566))), 0) || less(x02_54574, add(get(K_54556, NM(272), SITE(81147)), Value((260.0 * m3_54566))), 1))) {
return undefined;
}
Value air_54575 = ({ const Value t120338[] = {Value((num(({ const Value t120339 = K_54556; ({ const Value t120340[] = {z_54565}; invoke(t120339, NM(264), SITE(81148), t120340, uint32_t(1)); }); })) * 0.8))}; call(G.clamp_25, undefined, t120338, uint32_t(1)); }); Value cloud_54576 = ({ const Value t120341[] = {({ const Value t120342[] = {({ const Value t120343[] = {get(L2_54561, NM(38), SITE(81149)), get(L2_54561, NM(63), SITE(81150)), Value(0.34)}; call(mixc14_54560, undefined, t120343, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L2_54561, NM(231), SITE(81151)))))}; call(mixc14_54560, undefined, t120342, uint32_t(3)); }), get(L2_54561, NM(246), SITE(81152)), Value((num(air_54575) * 0.7))}; call(mixc14_54560, undefined, t120341, uint32_t(3)); }); Value soil_54577 = ({ const Value t120344[] = {({ const Value t120345[] = {get(K_54556, NM(342), SITE(81153)), ({ const Value t120346 = L2_54561; ({ const Value t120347[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t120346, NM(237), SITE(81154), t120347, uint32_t(1)); }); }), Value(0.6)}; call(mixc14_54560, undefined, t120345, uint32_t(3)); }), get(L2_54561, NM(246), SITE(81155)), air_54575}; call(mixc14_54560, undefined, t120344, uint32_t(3)); }); double N8_54578 = 44.0; Value hs_54579 = ({ const Value t120348 = global(NM(136), SITE(81156)); ({ const Value t120349[] = {made(SHAPE(10), {Value((N8_54578 + 1.0))}), Value(function(w8687, "", 2, {Value(tip2_54571), Value(H6_54568), Value(N8_54578)}, 2))}; invoke(t120348, NM(80), SITE(81157), t120349, uint32_t(2)); }); }); Value y12_54581 = f8685(Value(H6_54568), K_54556, G15_54567, z_54565); Value y02_54582 = f8685(Value(tip2_54571), K_54556, G15_54567, z_54565);
(void)({ const Value t120350 = c2_54558; invoke(t120350, NM(54), SITE(81158), nullptr, uint32_t(0)); });
(void)({ const Value t120351 = TX(72); set(c2_54558, NM(138), t120351, SITE(81159)); t120351; });
{
double R3_54596 = (420.0 * m3_54566);
(void)({ const Value t120352 = get(self, NM(150), SITE(81160)); ({ const Value t120353[] = {c2_54558, f8684(Value(H6_54568), K_54556, q2_54557, time_54563, z_54565), add(y12_54581, Value(4.0)), Value((R3_54596 * 1.5)), Value(((62.0 * m3_54566) + 12.0)), ({ const Value t120354[] = {cloud_54576, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc14_54560, undefined, t120354, uint32_t(3)); }), Value(({ double t120356 = (0.9 * num(({ const Value t120355[] = {get(q2_54557, NM(104), SITE(81161)), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t120355, uint32_t(3)); }))); (t120356 * (1.0 - (0.6 * num(get(q2_54557, NM(320), SITE(81162)))))); }))}; invoke(t120352, NM(59), SITE(81163), t120353, uint32_t(7)); }); });
}
double dusty2_54583 = ({ Value t120358 = ({ const Value t120357[] = {get(q2_54557, NM(832), SITE(81164)), Value(0.72), Value(1.0)}; call(G.ease_28, undefined, t120357, uint32_t(3)); }); (num(t120358) * (1.0 - (0.5 * num(get(q2_54557, NM(320), SITE(81165)))))); }); Value swarm_54584 = Value(function(w8690, "swarm", 1, {Value(dusty2_54583), css11_54559, mixc14_54560, L2_54561, air_54575, c2_54558, time_54563, q2_54557, Value(slim2_54572), Value(m3_54566), K_54556, z_54565, G15_54567, self}, 2));
Value foot7_54585 = Value(function(w8691, "foot7", 2, {q2_54557, Value(slim2_54572), time_54563, c2_54558, K_54556, z_54565, Value(m3_54566), soil_54577, Value(dusty2_54583), G15_54567, self}, 2));
(void)({ const Value t120359[] = {Value(false), Value(0.8)}; call(foot7_54585, undefined, t120359, uint32_t(2)); });
(void)({ const Value t120360[] = {Value(false)}; call(swarm_54584, undefined, t120360, uint32_t(1)); });
Value g_54586 = ({ const Value t120361 = c2_54558; ({ const Value t120362[] = {Value(0.0), y12_54581, Value(0.0), add(y02_54582, Value(1.0))}; invoke(t120361, NM(233), SITE(81166), t120362, uint32_t(4)); }); });
(void)({ const Value t120363 = g_54586; ({ const Value t120364[] = {Value(0.0), ({ const Value t120365[] = {cloud_54576, Value(0.0)}; call(css11_54559, undefined, t120365, uint32_t(2)); })}; invoke(t120363, NM(234), SITE(81167), t120364, uint32_t(2)); }); });
(void)({ const Value t120366 = g_54586; ({ const Value t120367[] = {Value(0.12), ({ const Value t120368[] = {cloud_54576, Value(0.8)}; call(css11_54559, undefined, t120368, uint32_t(2)); })}; invoke(t120366, NM(234), SITE(81168), t120367, uint32_t(2)); }); });
(void)({ const Value t120369 = g_54586; ({ const Value t120370[] = {Value(0.4), ({ const Value t120371[] = {cloud_54576, Value(0.97)}; call(css11_54559, undefined, t120371, uint32_t(2)); })}; invoke(t120369, NM(234), SITE(81169), t120370, uint32_t(2)); }); });
(void)({ const Value t120372 = g_54586; ({ const Value t120373[] = {Value(0.78), ({ const Value t120374[] = {({ const Value t120375[] = {cloud_54576, soil_54577, Value(0.25)}; call(mixc14_54560, undefined, t120375, uint32_t(3)); }), Value(0.95)}; call(css11_54559, undefined, t120374, uint32_t(2)); })}; invoke(t120372, NM(234), SITE(81170), t120373, uint32_t(2)); }); });
(void)({ const Value t120376 = g_54586; ({ const Value t120377[] = {Value(1.0), ({ const Value t120378[] = {({ const Value t120379[] = {cloud_54576, soil_54577, Value(0.6)}; call(mixc14_54560, undefined, t120379, uint32_t(3)); }), Value(0.9)}; call(css11_54559, undefined, t120378, uint32_t(2)); })}; invoke(t120376, NM(234), SITE(81171), t120377, uint32_t(2)); }); });
(void)f8692(1.2, 1.2, 0.14, g_54586, c2_54558, N8_54578, hs_54579, m3_54566, K_54556, q2_54557, time_54563, z_54565, slim2_54572, H6_54568, tip2_54571, G15_54567);
(void)f8692(1.1, 1.1, 0.3, g_54586, c2_54558, N8_54578, hs_54579, m3_54566, K_54556, q2_54557, time_54563, z_54565, slim2_54572, H6_54568, tip2_54571, G15_54567);
(void)f8692(1.0, 1.0, 1.0, g_54586, c2_54558, N8_54578, hs_54579, m3_54566, K_54556, q2_54557, time_54563, z_54565, slim2_54572, H6_54568, tip2_54571, G15_54567);
{ double i_54633 = 0.0;
for (; (i_54633 < 6.0); (i_54633 = (i_54633 + 1.0))) {
(void)({ double t120382 = (0.45 - (0.24 * i_54633)); f8692(t120382, 0.985, 0.055, ({ const Value t120381[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css11_54559, undefined, t120381, uint32_t(1)); }), c2_54558, N8_54578, hs_54579, m3_54566, K_54556, q2_54557, time_54563, z_54565, slim2_54572, H6_54568, tip2_54571, G15_54567); });
} }
{ double i_54634 = 0.0;
for (; (i_54634 < 5.0); (i_54634 = (i_54634 + 1.0))) {
(void)({ double t120386 = (0.97 - (0.015 * i_54634)); double t120387 = ((-0.1) - (0.17 * i_54634)); f8692(t120386, t120387, 0.05, ({ const Value t120384[] = {({ const Value t120385[] = {get(L2_54561, NM(246), SITE(81172)), WHITE30_54564, Value(0.4)}; call(mixc14_54560, undefined, t120385, uint32_t(3)); })}; call(css11_54559, undefined, t120384, uint32_t(1)); }), c2_54558, N8_54578, hs_54579, m3_54566, K_54556, q2_54557, time_54563, z_54565, slim2_54572, H6_54568, tip2_54571, G15_54567); });
} }
(void)({ const double t120388 = 1.0; set(c2_54558, NM(163), Value(t120388), SITE(81173)); t120388; });
{ double i_54635 = 0.0;
for (; (i_54635 < 11.0); (i_54635 = (i_54635 + 1.0))) {
{
const Value t120390 = listOf(f48(time_54563, Value(0.13), Value(i_54635), Value(87.0))); Value u_54636 = element(t120390, 0.0); Value r_54637 = element(t120390, 1.0); Value sh3_54638 = ({ const Value t120391[] = {Value(1.0)}; call(r_54637, undefined, t120391, uint32_t(1)); });
(void)({ const Value t120398 = ({ const Value t120392[] = {(less(sh3_54638, Value(0.5), 0) ? ({ const Value t120393[] = {cloud_54576, get(L2_54561, NM(246), SITE(81174)), Value(0.5)}; call(mixc14_54560, undefined, t120393, uint32_t(3)); }) : ({ const Value t120394[] = {cloud_54576, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc14_54560, undefined, t120394, uint32_t(3)); })), Value(({ double t120397 = (0.16 * num(({ const Value t120395[] = {u_54636, Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t120395, uint32_t(3)); }))); (t120397 * (1.0 - num(({ const Value t120396[] = {u_54636, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t120396, uint32_t(3)); })))); }))}; call(css11_54559, undefined, t120392, uint32_t(2)); }); set(c2_54558, NM(140), t120398, SITE(81175)); t120398; });
(void)({ const double t120401 = Jmax(1.0, ({ double t120400 = ((2.5 + (5.0 * num(({ const Value t120399[] = {Value(2.0)}; call(r_54637, undefined, t120399, uint32_t(1)); })))) * m3_54566); (t120400 * (1.0 + (2.0 * num(u_54636)))); })); set(c2_54558, NM(144), Value(t120401), SITE(81176)); t120401; });
(void)({ const Value t120402 = c2_54558; invoke(t120402, NM(141), SITE(81177), nullptr, uint32_t(0)); });
double h4_54639 = (tip2_54571 + (((H6_54568 * 0.86) - tip2_54571) * num(u_54636)));
if ((h4_54639 < (tip2_54571 + 4.0))) {
continue;
}
double w_54640 = (f8686(Value(h4_54639), q2_54557, slim2_54572, H6_54568, time_54563, tip2_54571) * m3_54566);
{ double e_54641 = 0.0;
for (; (e_54641 <= 6.0); (e_54641 = (e_54641 + 1.0))) {
{
double a2_54642 = (M_PI * (0.06 + ((0.88 * e_54641) / 6.0))); double X_54643 = (num(f8684(Value((h4_54639 + ((34.0 * e_54641) / 6.0))), K_54556, q2_54557, time_54563, z_54565)) - ((std::cos(a2_54642) * w_54640) * 0.93)); Value Y_54644 = add(f8685(Value((h4_54639 + ((34.0 * e_54641) / 6.0))), K_54556, G15_54567, z_54565), Value(((std::sin(a2_54642) * w_54640) * 0.16)));
(void)({ const Value t120404 = c2_54558; const Value t120405 = element(t120404, (truthy(e_54641) ? TX(89) : TX(90))); ({ const Value t120406[] = {Value(X_54643), Y_54644}; call(t120405, t120404, t120406, uint32_t(2)); }); });
}
} }
(void)({ const Value t120407 = c2_54558; invoke(t120407, NM(145), SITE(81178), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t120408[] = {Value(true)}; call(swarm_54584, undefined, t120408, uint32_t(1)); });
(void)({ const Value t120409[] = {Value(true), Value(0.9)}; call(foot7_54585, undefined, t120409, uint32_t(2)); });
(void)({ const Value t120410 = get(self, NM(150), SITE(81179)); ({ const Value t120411[] = {c2_54558, ({ const Value t120412 = K_54556; ({ const Value t120413[] = {get(q2_54557, NM(90), SITE(81180)), z_54565}; invoke(t120412, NM(268), SITE(81181), t120413, uint32_t(2)); }); }), Value((num(y02_54582) - (3.0 * m3_54566))), Value(((((num(get(q2_54557, NM(108), SITE(81182))) * 2.4) * slim2_54572) + 34.0) * m3_54566)), Value((((num(get(q2_54557, NM(108), SITE(81183))) * 0.8) + 12.0) * m3_54566)), soil_54577, Value((0.8 * dusty2_54583))}; invoke(t120410, NM(59), SITE(81184), t120411, uint32_t(7)); }); });
(void)({ const Value t120414 = c2_54558; invoke(t120414, NM(61), SITE(81185), nullptr, uint32_t(0)); });
return undefined;
}
// function 47443
Value w8726(const Call& c) { (void)c;   const Value R3_54807 = c.fn->held_()[0];  Value i_54863 = c[0]; 
return add(element(get(R3_54807, NM(1370), SITE(81672)), i_54863), Value(0.55));
}
// wide4 47781
double f8746(Value z_55200, Value box10_55185, double E2_55191, Value f3_55186) { 
return ((({ Value t121535 = get(box10_55185, NM(30), SITE(82191)); (num(t121535) * num(add(z_55200, Value(E2_55191)))); }) / num(f3_55186)) + 6.0);
}
// at 48057
Value w8764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_55507 = c[0]; Value Y_55508 = c[1]; Value f3_55509 = c[2]; Value t121971 = c[3]; if (t121971.undef()) t121971 = Value(object()); Value o_55510 = t121971; 
Value x_55511 = get(self, NM(0), SITE(82499));
(void)({ const Value t121972 = x_55511; invoke(t121972, NM(54), SITE(82500), nullptr, uint32_t(0)); });
(void)({ const Value t121973 = x_55511; ({ const Value t121974[] = {X_55507, Y_55508}; invoke(t121973, NM(165), SITE(82501), t121974, uint32_t(2)); }); });
(void)({ const Value t121975 = x_55511; ({ const Value t121976[] = {Value(({ double t121980 = ({ Value t121978 = get(self, NM(117), SITE(82502)); (num(t121978) * num(({ const Value t121977 = get(o_55510, NM(96), SITE(82503)); truthy(t121977) ? t121977 : Value(1.0); }))); }); (t121980 * num(({ const Value t121979 = get(o_55510, NM(64), SITE(82504)); truthy(t121979) ? t121979 : Value(1.0); }))); })), Value(({ double t121982 = (-num(get(self, NM(117), SITE(82505)))); (t121982 * num(({ const Value t121981 = get(o_55510, NM(64), SITE(82506)); truthy(t121981) ? t121981 : Value(1.0); }))); }))}; invoke(t121975, NM(137), SITE(82507), t121976, uint32_t(2)); }); });
if (truthy(get(o_55510, NM(617), SITE(82508)))) {
(void)({ const Value t121983 = x_55511; ({ const Value t121984[] = {get(o_55510, NM(617), SITE(82509))}; invoke(t121983, NM(531), SITE(82510), t121984, uint32_t(1)); }); });
}
Value was_55512 = get(self, NM(117), SITE(82511));
if (truthy(get(o_55510, NM(64), SITE(82512)))) {
(void)({ const Value t121985 = self; const Value t121987 = get(t121985, NM(117), SITE(82513)); const double t121988 = (num(t121987) * num(get(o_55510, NM(64), SITE(82514)))); set(t121985, NM(117), Value(t121988), SITE(82515)); t121988; });
}
(void)({ const Value t121990 = ({ const Value t121989 = TX(72); set(x_55511, NM(139), t121989, SITE(82516)); t121989; }); set(x_55511, NM(138), t121990, SITE(82517)); t121990; });
(void)({ const Value t121991[] = {self}; call(f3_55509, undefined, t121991, uint32_t(1)); });
(void)({ const Value t121992 = was_55512; set(self, NM(117), t121992, SITE(82518)); t121992; });
(void)({ const Value t121993 = x_55511; invoke(t121993, NM(61), SITE(82519), nullptr, uint32_t(0)); });
return undefined;
}
// turbo 48431
Value w8802(const Call& c) { Globals& G = *now_; (void)c;     Value p_55679 = c[0]; Value t122315 = c[1]; if (t122315.undef()) t122315 = Value(object()); Value s2_55680 = t122315; 
Value C4_55681 = (truthy(get(s2_55680, NM(1254), SITE(82721))) ? TX(1613) : TX(6516)); Value H6_55682 = (truthy(get(s2_55680, NM(1254), SITE(82722))) ? TX(6517) : G.RUST_1337);
(void)({ const Value t122316 = p_55679; ({ const Value t122317[] = {TX(6518), H6_55682}; invoke(t122316, NM(766), SITE(82723), t122317, uint32_t(2)); }); });
(void)({ const Value t122318 = p_55679; ({ const Value t122319[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(6519)}; invoke(t122318, NM(94), SITE(82724), t122319, uint32_t(4)); }); });
(void)({ const Value t122320 = p_55679; ({ const Value t122321[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1618)}; invoke(t122320, NM(108), SITE(82725), t122321, uint32_t(5)); }); });
(void)({ const Value t122322 = p_55679; ({ const Value t122323[] = {Value(0.085), Value(0.1), Value(0.085), C4_55681}; invoke(t122322, NM(94), SITE(82726), t122323, uint32_t(4)); }); });
(void)({ const Value t122324 = p_55679; ({ const Value t122325[] = {Value(0.085), Value(0.1), Value(0.045), TX(1611)}; invoke(t122324, NM(94), SITE(82727), t122325, uint32_t(4)); }); });
(void)({ const Value t122326 = p_55679; ({ const Value t122327[] = {Value(0.085), Value(0.1), Value(function(w8803, "", 1, {}, 2)), ({ const Value t122328 = get(s2_55680, NM(510), SITE(82728)); truthy(t122328) ? t122328 : Value(0.0); })}; invoke(t122326, NM(410), SITE(82729), t122327, uint32_t(4)); }); });
(void)({ const Value t122329 = p_55679; ({ const Value t122330[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C4_55681}; invoke(t122329, NM(584), SITE(82730), t122330, uint32_t(2)); }); });
return undefined;
}
// hand5 48722
Value f8839(double u_55815, double l_55816, double w_55817, Value c2_55818, Value p_55809) { Globals& G = *now_; if (missing(c2_55818)) c2_55818 = G.INK3_1331; 
return ({ const Value t122814 = p_55809; ({ const Value t122815[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_55815 * G.TAU27_1327)) * l_55816)), Value((std::cos((u_55815 * G.TAU27_1327)) * l_55816))})}), c2_55818, Value(w_55817)}; invoke(t122814, NM(168), SITE(82984), t122815, uint32_t(3)); }); });
}
// hump 49029
Value w8879(const Call& c) { (void)c;     Value p_55905 = c[0]; Value G15_55906 = c[1]; Value t123065 = c[2]; if (t123065.undef()) t123065 = Value(0.0); Value pitch_55907 = t123065; Value t123066 = c[3]; if (t123066.undef()) t123066 = Value(0.0); Value j_55908 = t123066; Value t123067 = c[4]; if (t123067.undef()) t123067 = Value(object()); Value o_55909 = t123067; 
if (truthy(get(o_55909, NM(248), SITE(83122)))) {
return undefined;
}
const Value t123068 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_55910 = element(t123068, 0.0); Value hy2_55911 = element(t123068, 1.0); double a2_55912 = (((num(({ const Value t123069 = get(o_55909, NM(1260), SITE(83123)); truthy(t123069) ? t123069 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t123070 = p_55905; ({ const Value t123071[] = {Value(0.0), get(G15_55906, NM(108), SITE(83124)), Value(function(w8882, "", 1, {G15_55906, p_55905, hx7_55910, hy2_55911, Value(a2_55912)}, 2)), pitch_55907}; invoke(t123070, NM(410), SITE(83125), t123071, uint32_t(4)); }); });
return undefined;
}
// function 49265
Value w8921(const Call& c) { (void)c;     Value n3_56045 = c[0]; 
return made(SHAPE(73), {Value((2.44 + (num(n3_56045) * 0.228))), Value(1.02)});
}
// valley 51397
Value w9011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56460 = c[0]; Value z_56461 = c[1]; Value t124162 = c[2]; if (t124162.undef()) t124162 = Value(0.0); Value side7_56462 = t124162; 
Value d_56463 = (truthy(get(get(get(self, NM(30), SITE(83848)), NM(63), SITE(83849)), NM(109), SITE(83850))) ? ({ const Value t124163 = self; ({ const Value t124164[] = {X_56460, z_56461}; invoke(t124163, NM(2784), SITE(83847), t124164, uint32_t(2)); }); }) : Value(0.0));
Value w_56464 = get(self, NM(30), SITE(83851));
if ((({ Value t124165 = get(self, NM(2400), SITE(83852)); equal(t124165, ({ 0.0; undefined; })); }) || (std::fabs((num(X_56460) - num(get(self, NM(2400), SITE(83853))))) > 2000.0))) {
{
(void)({ const Value t124166 = X_56460; set(self, NM(2400), t124166, SITE(83854)); t124166; });
(void)({ const Value t124169 = ({ const Value t124167 = w_56464; ({ const Value t124168[] = {Value((num(X_56460) - 5200.0)), add(X_56460, Value(5200.0)), TX(44)}; invoke(t124167, NM(73), SITE(83855), t124168, uint32_t(3)); }); }); set(self, NM(1394), t124169, SITE(83856)); t124169; });
}
}
for (Walk t124170(get(self, NM(1394), SITE(83857))); t124170.next();) { Value b_56465 = t124170.now();
{
if (truthy(get(b_56465, NM(350), SITE(83858)))) {
{
if (less(z_56461, Value(2600.0), 1)) {
continue;
}
double e_56469 = ({ double t124171 = (num(X_56460) - num(get(b_56465, NM(64), SITE(83859)))); Jmin(t124171, (num(get(b_56465, NM(65), SITE(83860))) - num(X_56460))); });
if ((e_56469 > 0.0)) {
(void)(d_56463 = Value(({ Value t124177 = d_56463; Jmax(num(t124177), ({ double t124176 = ({ Value t124174 = get(b_56465, NM(430), SITE(83861)); Jmax(num(t124174), num(add(({ const Value t124172 = w_56464; ({ const Value t124173[] = {X_56460}; invoke(t124172, NM(344), SITE(83862), t124173, uint32_t(1)); }); }), Value(2.5)))); }); (t124176 * num(({ const Value t124175[] = {Value(e_56469), Value(0.0), Value(34.0)}; call(G.ease_28, undefined, t124175, uint32_t(3)); }))); })); })));
}
continue;
}
}
Value c2_56466 = ({ double t124181 = (num(({ Value t124178 = get(b_56465, NM(64), SITE(83863)); add(t124178, get(b_56465, NM(65), SITE(83864))); })) / 2.0); add(Value(t124181), ({ const Value t124179 = self; ({ const Value t124180[] = {b_56465, z_56461, side7_56462}; invoke(t124179, NM(620), SITE(83865), t124180, uint32_t(3)); }); })); }); double half5_56467 = ({ double t124182 = (num(get(b_56465, NM(11), SITE(83866))) / 2.0); (t124182 + ((num(z_56461) - 60.0) * 0.06)); }); double u_56468 = (std::fabs((num(X_56460) - num(c2_56466))) / half5_56467);
if (((u_56468 < 1.0) && less(z_56461, Value(2600.0), 0))) {
(void)(d_56463 = Value(({ Value t124187 = d_56463; Jmax(num(t124187), ({ double t124186 = ({ Value t124184 = get(b_56465, NM(430), SITE(83867)); (num(t124184) * (1.0 - num(({ const Value t124183[] = {Value(u_56468), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t124183, uint32_t(3)); })))); }); (t124186 * (1.0 - num(({ const Value t124185[] = {z_56461, Value(500.0), Value(2600.0)}; call(G.ease_28, undefined, t124185, uint32_t(3)); })))); })); })));
}
}
}
return d_56463;
}
// function 51747
Value w9048(const Call& c) { (void)c;   const double top2_56723 = num(c.fn->held_()[0]);  Value q2_56734 = c[0]; 
return listed({Value((num(element(q2_56734, 0.0)) / top2_56723)), Value((num(element(q2_56734, 1.0)) / top2_56723)), Value((num(element(q2_56734, 2.0)) / top2_56723)), Value((num(element(q2_56734, 3.0)) / top2_56723)), element(q2_56734, 4.0)});
}
// overlift 57093
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value K_57546 = c[0]; Value i_57547 = c[1]; 
(void)({ const Value t126873[] = {K_57546, i_57547, Value(100.0), Value(940.0)}; call(G.lift_1639, undefined, t126873, uint32_t(4)); });
return undefined;
}
// function 59912
Value w9444(const Call& c) { (void)c;   const Value T4_58799 = c.fn->held_()[0];  Value q2_58817 = c[0]; 
return ({ const Value t130041 = T4_58799; ({ const Value t130042[] = {q2_58817}; invoke(t130041, NM(206), SITE(87430), t130042, uint32_t(1)); }); });
}
// plot 60323
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59126 = c[0]; Value i_59127 = c[1]; 
double b_59128 = std::floor((num(i_59127) / 16.0)); Value l_59129 = f2362(sd_59126, b_59128); Value k_59130 = element(l_59129, (num(i_59127) - (b_59128 * 16.0))); double N8_59131 = (equal(k_59130, Value(0.0)) ? 9.0 : 4.0); Value all6_59132 = lengthOf(({ const Value t130858 = l_59129; ({ const Value t130859[] = {Value(function(w9499, "", 1, {k_59130}, 2))}; invoke(t130858, NM(4), SITE(88010), t130859, uint32_t(1)); }); }), SITE(88011)); Value o_59133 = lengthOf(({ const Value t130862 = ({ const Value t130860 = l_59129; ({ const Value t130861[] = {Value(0.0), Value((num(i_59127) - (b_59128 * 16.0)))}; invoke(t130860, NM(197), SITE(88012), t130861, uint32_t(2)); }); }); ({ const Value t130863[] = {Value(function(w9500, "", 1, {k_59130}, 2))}; invoke(t130862, NM(4), SITE(88013), t130863, uint32_t(1)); }); }), SITE(88014)); double at14_59134 = ((N8_59131 == 9.0) ? Jmod((Jmod(num(add(o_59133, Value((b_59128 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_59132, Value(1.0)) ? (1.0 + double(i32(b_59128) & i32(1.0))) : (equal(o_59133, Value((num(all6_59132) - 1.0))) ? 3.0 : Jmod(num(o_59133), 3.0))));
return made(SHAPE(1533), {element(element(G.KIND10_1777, k_59130), 0.0), element(element(G.KIND10_1777, k_59130), 1.0), Value((less(k_59130, Value(2.0), 0) ? 6.0 : ((equal(k_59130, Value(3.0)) || equal(k_59130, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at14_59134 + 0.5) / N8_59131))});
}
// share 60888
Value w9554(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59338 = c.fn->held_()[0]; const Value sd_59347 = c.fn->held_()[1]; const Value n3_59339 = c.fn->held_()[2]; const Value z_59340 = c.fn->held_()[3];  Value X_59356 = c[0]; 
return Value(({ Value t131217 = ({ const Value t131213 = ({ const Value t131212[] = {K_59338, TX(7032)}; call(G.share_1794, undefined, t131212, uint32_t(2)); }); ({ const Value t131214[] = {X_59356}; call(t131213, undefined, t131214, uint32_t(1)); }); }); (num(t131217) * num(({ const Value t131215[] = {({ const Value t131216[] = {sd_59347, add(Value(1757.0), n3_59339), Value((num(X_59356) / (num(z_59340) * 0.5)))}; call(G.noise_30, undefined, t131216, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t131215, uint32_t(3)); }))); }));
}
// r 61184
Value f9577(Value n3_59453, Value sd_59440, Value key7_59437, Box* i_59445) { Globals& G = *now_; 
return ({ const Value t131361[] = {sd_59440, add(key7_59437, n3_59453), i_59445->v}; call(G.hash_29, undefined, t131361, uint32_t(3)); });
}
Value w9577(const Call& c) { (void)c; const Value sd_59440 = c.fn->held_()[0]; const Value key7_59437 = c.fn->held_()[1]; Box* i_59445 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f9577(c[0], sd_59440, key7_59437, i_59445)); }
// atSign 61198
Value w9582(const Call& c) { Globals& G = *now_; (void)c;     Value K_59460 = c[0]; Value X_59461 = c[1]; 
double i_59462 = Jround(((num(X_59461) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_59461) - (i_59462 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t131375[] = {K_59460, Value(i_59462)}; call(G.kindOf3_1832, undefined, t131375, uint32_t(2)); }), Value(0.3))));
}
// duster 62333
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value t_59584 = c[0]; 
double V3_59585 = 46.0; double L2_59586 = 190.0; double R3_59587 = 85.0; const Value t131535 = listOf(({ const Value t131534[] = {t_59584, Value(V3_59585), Value(L2_59586), Value(R3_59587)}; call(G.lap_1874, undefined, t131534, uint32_t(4)); })); Value x_59588 = element(t131535, 0.0); Value off3_59589 = element(t131535, 1.0); Value h4_59590 = element(t131535, 2.0); double up6_59592 = f9636(x_59588, L2_59586, R3_59587); double dir_59593 = (less(h4_59590, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1544), {x_59588, off3_59589, h4_59590, Value(up6_59592), Value((std::atan((f9636(add(x_59588, Value(dir_59593)), L2_59586, R3_59587) - up6_59592)) * std::fabs(num(h4_59590)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_59588))) / 14.0))))});
}
// speedrun 62477
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value K_59726 = c[0]; Value i_59727 = c[1]; Value T4_59728 = c[2]; 
Value P14_59729 = ({ const Value t131793[] = {K_59726, T4_59728}; call(G.kit3_1879, undefined, t131793, uint32_t(2)); }); Value r_59730 = get(T4_59728, NM(108), SITE(88524));
if (!truthy(({ const Value t131794[] = {K_59726}; call(G.day6_1880, undefined, t131794, uint32_t(1)); }))) {
{
(void)({ const Value t131795 = P14_59729; ({ const Value t131796[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t131795, NM(212), SITE(88525), t131796, uint32_t(5)); }); });
(void)({ const Value t131797 = P14_59729; ({ const Value t131798[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_59727, NM(86), SITE(88526))}; invoke(t131797, NM(222), SITE(88527), t131798, uint32_t(9)); }); });
return undefined;
}
}
double w_59731 = 360.0; double u_59732 = Jmod(num(({ double t131800 = (num(get(K_59726, NM(105), SITE(88528))) * 0.055); add(Value(t131800), ({ const Value t131799[] = {Value(1.0)}; call(r_59730, undefined, t131799, uint32_t(1)); })); })), 1.0); double d_59733 = (less(({ const Value t131801[] = {Value(2.0)}; call(r_59730, undefined, t131801, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_59734 = ((d_59733 * ((u_59732 * 2.0) - 1.0)) * w_59731); double al_59735 = ({ Value t131804 = ({ const Value t131802[] = {Value(u_59732), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t131802, uint32_t(3)); }); (num(t131804) * (1.0 - num(({ const Value t131803[] = {Value(u_59732), Value(0.94), Value(1.0)}; call(G.ease_28, undefined, t131803, uint32_t(3)); })))); });
(void)({ const Value t131805 = P14_59729; ({ const Value t131806[] = {listed({listed({listed({Value((-w_59731)), Value((-1.2))}), listed({Value(w_59731), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t131805, NM(213), SITE(88529), t131806, uint32_t(3)); }); });
{ double e_59736 = (-5.0);
for (; (e_59736 < 6.0); (e_59736 = (e_59736 + 1.0))) {
{
(void)({ const Value t131808 = P14_59729; ({ const Value t131809[] = {listed({listed({listed({Value((e_59736 * 60.0)), Value((-1.2))}), listed({Value((e_59736 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t131808, NM(213), SITE(88530), t131809, uint32_t(3)); }); });
(void)({ const Value t131810 = P14_59729; ({ const Value t131811[] = {Value((e_59736 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t131810, NM(212), SITE(88531), t131811, uint32_t(6)); }); });
}
} }
{ double e_59737 = 0.0;
for (; (e_59737 < 3.0); (e_59737 = (e_59737 + 1.0))) {
{
double a2_59738 = ((-26.0) + (e_59737 * 9.0));
(void)({ const Value t131813 = P14_59729; ({ const Value t131814[] = {listed({listed({Value(a2_59738), Value(0.0)}), listed({Value(a2_59738), Value(2.4)}), listed({Value((a2_59738 + 3.0)), Value(4.0)}), listed({Value((a2_59738 + 6.0)), Value(2.4)}), listed({Value((a2_59738 + 6.0)), Value(0.0)})}), ({ Value t131815 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t131815, e_59737); })}; invoke(t131813, NM(211), SITE(88532), t131814, uint32_t(2)); }); });
}
} }
(void)({ const Value t131816 = get(K_59726, NM(110), SITE(88533)); const Value t131818 = get(t131816, NM(163), SITE(88534)); const double t131819 = (num(t131818) * al_59735); set(t131816, NM(163), Value(t131819), SITE(88535)); t131819; });
{ double e_59739 = 11.0;
for (; (e_59739 > 0.0); (e_59739 = (e_59739 - 1.0))) {
(void)({ Value t131828 = get(K_59726, NM(110), SITE(88536)); Value t131829 = ({ const Value t131821 = P14_59729; ({ const Value t131822[] = {Value((x_59734 - ((d_59733 * e_59739) * 6.5)))}; invoke(t131821, NM(90), SITE(88537), t131822, uint32_t(1)); }); }); Value t131830 = ({ const Value t131823 = P14_59729; ({ const Value t131824[] = {Value((0.4 + (e_59739 * 0.22)))}; invoke(t131823, NM(207), SITE(88538), t131824, uint32_t(1)); }); }); double t131831 = ({ double t131825 = (0.8 + (e_59739 * 0.34)); (t131825 * num(get(P14_59729, NM(200), SITE(88539)))); }); Value t131832 = ({ const Value t131826 = K_59726; ({ const Value t131827[] = {get(get(K_59726, NM(154), SITE(88540)), NM(63), SITE(88541)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_59726, NM(154), SITE(88542)), NM(231), SITE(88543))))))}; invoke(t131826, NM(199), SITE(88544), t131827, uint32_t(3)); }); }); double t131833 = (0.4 * (1.0 - (e_59739 / 12.0))); f55(t131828, t131829, t131830, t131831, t131832, Value(t131833), Value(e_59739)); });
} }
(void)({ const Value t131834 = P14_59729; ({ const Value t131835[] = {({ const Value t131836 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t131837[] = {Value(function(w9662, "", 1, {Value(x_59734), Value(d_59733)}, 2))}; invoke(t131836, NM(41), SITE(88545), t131837, uint32_t(1)); }); }), ({ Value t131839 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t131839, double(i32((num(({ const Value t131838[] = {Value(3.0)}; call(r_59730, undefined, t131838, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t131834, NM(211), SITE(88546), t131835, uint32_t(2)); }); });
(void)({ const Value t131840 = P14_59729; ({ const Value t131841[] = {({ const Value t131842 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t131843[] = {Value(function(w9663, "", 1, {Value(x_59734), Value(d_59733)}, 2))}; invoke(t131842, NM(41), SITE(88547), t131843, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t131840, NM(211), SITE(88548), t131841, uint32_t(2)); }); });
(void)({ const Value t131844 = get(K_59726, NM(110), SITE(88549)); const Value t131846 = get(t131844, NM(163), SITE(88550)); const double t131847 = (num(t131846) / ({ const double t131848 = al_59735; truthy(t131848) ? t131848 : 1.0; })); set(t131844, NM(163), Value(t131847), SITE(88551)); t131847; });
(void)({ const Value t131849[] = {K_59726, i_59727, Value((num(get(i_59727, NM(88), SITE(88552))) - 1.0)), listed({listed({Value((-40.0)), TX(1274), element(G.PAINT_1889, 2.0)}), listed({Value(14.0), TX(2040), element(G.PAINT_1889, 3.0), Value((-1.0))}), listed({Value(22.0), TX(306), TX(7264), Value(1.0), Value(7.0)})})}; call(G.cars2_1886, undefined, t131849, uint32_t(4)); });
(void)({ const Value t131850[] = {K_59726, i_59727, Value((num(get(i_59727, NM(88), SITE(88553))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(3), {TX(49), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(3), {TX(949), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1545), {TX(51), Value(1.0), Value(2.0)})})})}; call(G.people3_1885, undefined, t131850, uint32_t(4)); });
return undefined;
}
// runwayjets 63396
Value w9740(const Call& c) { Globals& G = *now_; (void)c;     Value K_60267 = c[0]; Value i_60268 = c[1]; Value T4_60269 = c[2]; 
Value P14_60270 = ({ const Value t133399[] = {K_60267, T4_60269, made(SHAPE(765), {({ const Value t133400 = K_60267; ({ const Value t133401[] = {Value(1.1), get(T4_60269, NM(200), SITE(89509))}; invoke(t133400, NM(356), SITE(89510), t133401, uint32_t(2)); }); })})}; call(G.kit3_1879, undefined, t133399, uint32_t(3)); });
(void)({ const Value t133402 = P14_60270; ({ const Value t133403[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t133402, NM(212), SITE(89511), t133403, uint32_t(6)); }); });
{ double e_60272 = (-12.0);
for (; (e_60272 < 13.0); (e_60272 = (e_60272 + 1.0))) {
(void)({ const Value t133405 = P14_60270; ({ const Value t133406[] = {Value((e_60272 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_60272) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t133405, NM(225), SITE(89512), t133406, uint32_t(6)); }); });
} }
(void)({ const Value t133407 = P14_60270; ({ const Value t133408[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t133407, NM(212), SITE(89513), t133408, uint32_t(5)); }); });
(void)({ const Value t133409 = P14_60270; ({ const Value t133410[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_60268, NM(86), SITE(89514))}; invoke(t133409, NM(222), SITE(89515), t133410, uint32_t(9)); }); });
{ double e_60273 = 0.0;
for (; (e_60273 < 3.0); (e_60273 = (e_60273 + 1.0))) {
(void)({ const Value t133412[] = {P14_60270, Value((20.0 + (e_60273 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_1894, undefined, t133412, uint32_t(4)); });
} }
if (!truthy(({ const Value t133413[] = {K_60267}; call(G.day6_1880, undefined, t133413, uint32_t(1)); }))) {
return undefined;
}
double t_60271 = Jmod(num(get(K_60267, NM(105), SITE(89516))), 34.0);
{ double e_60274 = 0.0;
for (; (e_60274 < 2.0); (e_60274 = (e_60274 + 1.0))) {
{
double u_60275 = (t_60271 - (e_60274 * 2.4));
if (((u_60275 < 0.0) || (u_60275 > 15.0))) {
continue;
}
double x_60276 = ((-230.0) + ((5.4 * u_60275) * u_60275)); double up6_60277 = Jmax(0.0, (x_60276 + 20.0)); double a2_60278 = (0.32 * num(({ const Value t133415[] = {Value(up6_60277), Value(0.0), Value(160.0)}; call(G.ease_28, undefined, t133415, uint32_t(3)); }))); double y_60279 = ((-0.4) + ((up6_60277 * up6_60277) * 0.00062)); double al_60280 = ({ Value t133418 = ({ const Value t133416[] = {Value(u_60275), Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t133416, uint32_t(3)); }); (num(t133418) * (1.0 - num(({ const Value t133417[] = {Value(up6_60277), Value(520.0), Value(700.0)}; call(G.ease_28, undefined, t133417, uint32_t(3)); })))); });
if ((al_60280 < 0.02)) {
continue;
}
(void)({ const Value t133419 = get(K_60267, NM(110), SITE(89517)); const Value t133421 = get(t133419, NM(163), SITE(89518)); const double t133422 = (num(t133421) * al_60280); set(t133419, NM(163), Value(t133422), SITE(89519)); t133422; });
{ double q2_60281 = 7.0;
for (; (q2_60281 > 0.0); (q2_60281 = (q2_60281 - 1.0))) {
(void)({ Value t133431 = get(K_60267, NM(110), SITE(89520)); Value t133432 = ({ const Value t133424 = P14_60270; ({ const Value t133425[] = {Value(((x_60276 - 8.0) - (q2_60281 * 5.0)))}; invoke(t133424, NM(90), SITE(89521), t133425, uint32_t(1)); }); }); Value t133433 = ({ const Value t133426 = P14_60270; ({ const Value t133427[] = {Value(((y_60279 + 1.4) - ((a2_60278 * q2_60281) * 4.0)))}; invoke(t133426, NM(207), SITE(89522), t133427, uint32_t(1)); }); }); double t133434 = ({ double t133428 = (0.7 + (q2_60281 * 0.28)); (t133428 * num(get(P14_60270, NM(200), SITE(89523)))); }); Value t133435 = ({ const Value t133429 = K_60267; ({ const Value t133430[] = {get(get(K_60267, NM(154), SITE(89524)), NM(246), SITE(89525)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t133429, NM(199), SITE(89526), t133430, uint32_t(3)); }); }); double t133436 = (0.22 * (1.0 - (q2_60281 / 8.0))); f55(t133431, t133432, t133433, t133434, t133435, Value(t133436), Value(q2_60281)); });
} }
(void)({ const Value t133437[] = {P14_60270, Value(x_60276), Value(y_60279), Value(1.0), Value(a2_60278)}; call(G.fighter_1894, undefined, t133437, uint32_t(5)); });
(void)({ const Value t133438 = P14_60270; ({ const Value t133439[] = {Value((x_60276 - 9.0)), Value((y_60279 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t133438, NM(227), SITE(89527), t133439, uint32_t(5)); }); });
(void)({ const Value t133440 = P14_60270; ({ const Value t133441[] = {Value((x_60276 - (8.8 * std::cos(a2_60278)))), Value(((y_60279 + 1.5) - (8.8 * std::sin(a2_60278)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t133440, NM(215), SITE(89528), t133441, uint32_t(5)); }); });
(void)({ const Value t133442 = get(K_60267, NM(110), SITE(89529)); const Value t133444 = get(t133442, NM(163), SITE(89530)); const double t133445 = (num(t133444) / al_60280); set(t133442, NM(163), Value(t133445), SITE(89531)); t133445; });
}
} }
return undefined;
}
// dairy 63767
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value K_60504 = c[0]; Value i_60505 = c[1]; Value T4_60506 = c[2]; 
Value P14_60507 = ({ const Value t134099[] = {K_60504, T4_60506, made(SHAPE(177), {Value((less(({ const Value t134100 = T4_60506; ({ const Value t134101[] = {Value(1.0)}; invoke(t134100, NM(108), SITE(89894), t134101, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t134099, uint32_t(3)); });
{ double q2_60508 = 0.0;
for (; (q2_60508 < 2.0); (q2_60508 = (q2_60508 + 1.0))) {
{
double a2_60509 = ((-44.0) + (q2_60508 * 40.0));
(void)({ const Value t134103 = P14_60507; ({ const Value t134104[] = {Value(a2_60509), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t134103, NM(212), SITE(89895), t134104, uint32_t(5)); }); });
(void)({ const Value t134105 = P14_60507; ({ const Value t134106[] = {Value(a2_60509), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t134105, NM(212), SITE(89896), t134106, uint32_t(6)); }); });
(void)({ const Value t134107 = P14_60507; ({ const Value t134108[] = {({ const Value t134109 = global(NM(136), SITE(89897)); ({ const Value t134110[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w9779, "", 2, {Value(a2_60509)}, 2))}; invoke(t134109, NM(80), SITE(89898), t134110, uint32_t(2)); }); }), get(P14_60507, NM(205), SITE(89899)), Value(1.2)}; invoke(t134107, NM(213), SITE(89900), t134108, uint32_t(3)); }); });
(void)({ const Value t134111 = P14_60507; ({ const Value t134112[] = {listed({listed({Value((a2_60509 - 1.0)), Value(4.2)}), listed({Value((a2_60509 + 2.0)), Value(6.4)}), listed({Value((a2_60509 + 32.0)), Value(6.4)}), listed({Value((a2_60509 + 35.0)), Value(4.2)})}), ({ const Value t134113 = P14_60507; ({ const Value t134114[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t134113, NM(217), SITE(89901), t134114, uint32_t(1)); }); })}; invoke(t134111, NM(211), SITE(89902), t134112, uint32_t(2)); }); });
if (less(get(get(K_60504, NM(154), SITE(89903)), NM(189), SITE(89904)), Value(0.02), 1)) {
{ double e_60512 = 0.0;
for (; (e_60512 < 6.0); (e_60512 = (e_60512 + 1.0))) {
(void)({ const Value t134116 = P14_60507; ({ const Value t134117[] = {Value(((a2_60509 + 3.0) + (e_60512 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t134116, NM(225), SITE(89905), t134117, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t134118(listed({Value(34.0), Value(41.0)})); t134118.next();) { Value a2_60513 = t134118.now();
{
(void)({ const Value t134119 = P14_60507; ({ const Value t134120[] = {a2_60513, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t134119, NM(223), SITE(89906), t134120, uint32_t(5)); }); });
(void)({ const Value t134121 = P14_60507; ({ const Value t134122[] = {({ const Value t134123 = global(NM(136), SITE(89907)); ({ const Value t134124[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w9780, "", 2, {a2_60513}, 2))}; invoke(t134123, NM(80), SITE(89908), t134124, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t134121, NM(211), SITE(89909), t134122, uint32_t(2)); }); });
}
}
(void)({ const Value t134125 = K_60504; ({ const Value t134126[] = {({ Obj* t134127 = object(4); copyInto(t134127, i_60505); t134127->put(NM(64), Value((num(get(i_60505, NM(64), SITE(89910))) - 16.0))); t134127->put(NM(92), get(i_60505, NM(86), SITE(89911))); t134127->put(NM(108), get(T4_60506, NM(108), SITE(89912))); Value{t134127}; }), TX(6060), made(SHAPE(1154), {Value(10.0), Value(30.0), listed({listed({TX(7306), TX(7307)}), listed({TX(7307), TX(7306)})})})}; invoke(t134125, NM(1429), SITE(89913), t134126, uint32_t(3)); }); });
(void)({ const Value t134128 = P14_60507; ({ const Value t134129[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t134128, NM(213), SITE(89914), t134129, uint32_t(3)); }); });
return undefined;
}
// function 63779
Value w9780(const Call& c) { (void)c;   const Value a2_60513 = c.fn->held_()[0];  Value __60514 = c[0]; Value e_60515 = c[1]; 
return listed({Value(({ Value t134130 = add(a2_60513, Value(3.0)); (num(t134130) - (3.05 * std::cos(((M_PI * num(e_60515)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_60515)) / 8.0)))))});
}
// yoga 64081
Value w9822(const Call& c) { Globals& G = *now_; (void)c;     Value K_60742 = c[0]; Value q2_60743 = c[1]; Value T4_60744 = c[2]; 
if ((less(get(get(K_60742, NM(102), SITE(90285)), NM(83), SITE(90286)), Value(0.1), 1) || !truthy(({ const Value t134630[] = {K_60742}; call(G.day7_1904, undefined, t134630, uint32_t(1)); })))) {
return undefined;
}
Value P14_60745 = f92(K_60742, T4_60744, undefined);
{ double e_60746 = 0.0;
for (; (e_60746 < 3.0); (e_60746 = (e_60746 + 1.0))) {
{
(void)({ const Value t134632 = P14_60745; ({ const Value t134633[] = {Value(((-3.6) + (e_60746 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t134634 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t134634, e_60746); }), Value(false)}; invoke(t134632, NM(212), SITE(90287), t134633, uint32_t(6)); }); });
(void)({ const Value t134635[] = {K_60742, q2_60743, Value(((-2.7) + (e_60746 * 2.6))), made(SHAPE(3), {({ Value t134637 = listed({TX(1025), TX(250), TX(7317)}); element(t134637, Jmod(({ double t134636 = e_60746; (t134636 + std::fabs(num(get(q2_60743, NM(92), SITE(90288))))); }), 3.0)); }), Value(1.0)}), Value(e_60746)}; call(G.doer_1907, undefined, t134635, uint32_t(5)); });
}
} }
return undefined;
}
// drillrig 64759
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K_61149 = c[0]; Value q2_61150 = c[1]; Value T4_61151 = c[2]; 
Value P14_61152 = f92(K_61149, T4_61151, undefined);
(void)({ const Value t135600 = T4_61151; ({ const Value t135601[] = {get(T4_61151, NM(0), SITE(90864)), get(T4_61151, NM(33), SITE(90865)), Value(4.0)}; invoke(t135600, NM(289), SITE(90866), t135601, uint32_t(3)); }); });
(void)({ const Value t135602 = P14_61152; ({ const Value t135603[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t135602, NM(212), SITE(90867), t135603, uint32_t(5)); }); });
(void)({ const Value t135604 = P14_61152; ({ const Value t135605[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t135604, NM(212), SITE(90868), t135605, uint32_t(5)); }); });
(void)({ const Value t135606 = P14_61152; ({ const Value t135607[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t135606, NM(212), SITE(90869), t135607, uint32_t(5)); }); });
(void)({ const Value t135608 = P14_61152; ({ const Value t135609[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t135608, NM(211), SITE(90870), t135609, uint32_t(2)); }); });
(void)({ const Value t135610 = P14_61152; ({ const Value t135611[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t135610, NM(224), SITE(90871), t135611, uint32_t(5)); }); });
(void)({ const Value t135612 = P14_61152; ({ const Value t135613[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t135612, NM(213), SITE(90872), t135613, uint32_t(3)); }); });
(void)({ const Value t135614 = P14_61152; ({ const Value t135615[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t135614, NM(225), SITE(90873), t135615, uint32_t(4)); }); });
if (truthy(({ const Value t135617 = ({ const Value t135616[] = {K_61149}; call(G.day7_1904, undefined, t135616, uint32_t(1)); }); !truthy(t135617) ? t135617 : Value(less(get(get(K_61149, NM(102), SITE(90874)), NM(468), SITE(90875)), Value(0.3), 0)); }))) {
{ double e_61153 = 0.0;
for (; (e_61153 < 5.0); (e_61153 = (e_61153 + 1.0))) {
{
Value u_61154 = ({ Value t135619 = get(K_61149, NM(105), SITE(90876)); f47(t135619, 0.3, e_61153, Value(5.0), undefined); });
(void)({ Value t135629 = get(K_61149, NM(110), SITE(90877)); Value t135630 = ({ const Value t135620 = P14_61152; ({ const Value t135621[] = {Value(((-2.9) - (num(u_61154) * 3.0)))}; invoke(t135620, NM(90), SITE(90878), t135621, uint32_t(1)); }); }); Value t135631 = ({ const Value t135622 = P14_61152; ({ const Value t135623[] = {Value((0.4 + (num(u_61154) * 1.6)))}; invoke(t135622, NM(207), SITE(90879), t135623, uint32_t(1)); }); }); double t135632 = ({ double t135624 = (0.5 + (1.4 * num(u_61154))); (t135624 * num(get(P14_61152, NM(200), SITE(90880)))); }); Value t135633 = ({ const Value t135625 = K_61149; ({ const Value t135626[] = {get(get(K_61149, NM(154), SITE(90881)), NM(246), SITE(90882)), ({ const Value t135627 = get(K_61149, NM(154), SITE(90883)); ({ const Value t135628[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t135627, NM(237), SITE(90884), t135628, uint32_t(1)); }); }), Value(0.6)}; invoke(t135625, NM(199), SITE(90885), t135626, uint32_t(3)); }); }); double t135634 = (0.3 * (1.0 - num(u_61154))); f55(t135629, t135630, t135631, t135632, t135633, Value(t135634), Value(e_61153)); });
}
} }
}
if (truthy(({ const Value t135635[] = {K_61149}; call(G.out5_1902, undefined, t135635, uint32_t(1)); }))) {
(void)({ const Value t135636[] = {K_61149, q2_61150, Value((-5.4)), made(SHAPE(1503), {Value(1.0), Value(4.0), TX(7382), TX(615)})}; call(G.one4_1905, undefined, t135636, uint32_t(4)); });
}
return undefined;
}
// bison 64856
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K_61210 = c[0]; Value q2_61211 = c[1]; Value T4_61212 = c[2]; 
(void)({ const Value t135763[] = {K_61210, q2_61211, TX(465), Value((5.0 + double(i32((num(({ const Value t135764 = T4_61212; ({ const Value t135765[] = {Value(1.0)}; invoke(t135764, NM(108), SITE(90970), t135765, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1606), {listed({TX(7391), TX(7392)}), TX(7393)})}; call(G.flock_1915, undefined, t135763, uint32_t(6)); });
return undefined;
}
// swather 64868
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value K_61226 = c[0]; Value q2_61227 = c[1]; Value T4_61228 = c[2]; 
Value g_61229 = ({ const Value t135792[] = {K_61226, Value(150.0), Value(1.9), Value((num(({ const Value t135793 = T4_61228; ({ const Value t135794[] = {Value(1.0)}; invoke(t135793, NM(108), SITE(90987), t135794, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135792, uint32_t(4)); }); Value d_61230 = ({ const Value t135795 = get(g_61229, NM(96), SITE(90988)); truthy(t135795) ? t135795 : Value(1.0); }); Value X_61231 = ({ Value t135796 = get(q2_61227, NM(64), SITE(90989)); add(t135796, get(g_61229, NM(0), SITE(90990))); }); const Value t135799 = listOf(({ const Value t135797 = T4_61228; ({ const Value t135798[] = {X_61231}; invoke(t135797, NM(6), SITE(90991), t135798, uint32_t(1)); }); })); Value x_61232 = element(t135799, 0.0); Value y_61233 = element(t135799, 1.0); Value P14_61234 = ({ Value t135801 = ({ Obj* t135800 = object(3); copyInto(t135800, T4_61228); t135800->put(NM(0), x_61232); t135800->put(NM(33), y_61233); Value{t135800}; }); f92(K_61226, t135801, made(SHAPE(177), {d_61230})); });
(void)({ const Value t135802 = T4_61228; ({ const Value t135803[] = {x_61232, y_61233, Value(3.0)}; invoke(t135802, NM(289), SITE(90992), t135803, uint32_t(3)); }); });
(void)({ const Value t135804 = P14_61234; ({ const Value t135805[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t135804, NM(212), SITE(90993), t135805, uint32_t(5)); }); });
(void)({ const Value t135806 = P14_61234; ({ const Value t135807[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t135806, NM(212), SITE(90994), t135807, uint32_t(5)); }); });
(void)({ const Value t135808 = P14_61234; ({ const Value t135809[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t135808, NM(212), SITE(90995), t135809, uint32_t(5)); }); });
(void)({ const Value t135810 = P14_61234; ({ const Value t135811[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t135810, NM(215), SITE(90996), t135811, uint32_t(4)); }); });
(void)({ const Value t135812 = P14_61234; ({ const Value t135813[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t135812, NM(215), SITE(90997), t135813, uint32_t(4)); }); });
(void)({ const Value t135814 = P14_61234; ({ const Value t135815[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t135814, NM(212), SITE(90998), t135815, uint32_t(5)); }); });
double w_61235 = (num(get(K_61226, NM(105), SITE(90999))) * 3.0);
(void)({ const Value t135816 = P14_61234; ({ const Value t135817[] = {({ const Value t135818 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t135819[] = {Value(function(w9913, "", 1, {Value(w_61235)}, 2))}; invoke(t135818, NM(41), SITE(91000), t135819, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t135816, NM(213), SITE(91001), t135817, uint32_t(3)); }); });
return undefined;
}
// function 65585
Value w9981(const Call& c) { (void)c;     Value __61691 = c[0]; Value j_61692 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_61692) * 0.52))}), listed({Value(5.0), Value((num(j_61692) * 0.52))})});
}
// tuft 66532
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62017 = c[0]; 
Value L2_62018 = Value(array()); double n3_62019 = 15.0;
{ double i_62020 = 0.0;
for (; (i_62020 < n3_62019); (i_62020 = (i_62020 + 1.0))) {
{
double u_62021 = (((({ double t137617 = i_62020; (t137617 + (0.7 * (num(({ const Value t137616[] = {s2_62017, Value(i_62020)}; call(G.hash_29, undefined, t137616, uint32_t(2)); })) - 0.5))); }) / (n3_62019 - 1.0)) * 2.0) - 1.0); double r_62022 = (0.55 + ((0.45 * num(({ const Value t137618[] = {s2_62017, Value(i_62020), Value(2.0)}; call(G.hash_29, undefined, t137618, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_62021))))); double x_62023 = (u_62021 * (0.34 + (0.3 * num(({ const Value t137619[] = {s2_62017, Value(i_62020), Value(3.0)}; call(G.hash_29, undefined, t137619, uint32_t(3)); }))))); double y_62024 = (r_62022 * (1.0 - ((0.28 * u_62021) * u_62021))); double b_62025 = (u_62021 * 0.2); double w_62026 = 0.026;
(void)({ const Value t137620 = L2_62018; ({ const Value t137621[] = {listed({listed({Value((b_62025 - w_62026)), Value(0.0)}), listed({Value(((b_62025 + ((x_62023 - b_62025) * 0.22)) - (w_62026 * 0.8))), Value((y_62024 * 0.6))}), listed({Value((x_62023 - (Jsign(u_62021) * 0.01))), Value(y_62024)}), listed({Value(((b_62025 + ((x_62023 - b_62025) * 0.22)) + (w_62026 * 0.8))), Value((y_62024 * 0.58))}), listed({Value((b_62025 + w_62026)), Value(0.0)})})}; invoke(t137620, NM(5), SITE(92033), t137621, uint32_t(1)); }); });
}
} }
return ({ const Value t137622[] = {({ const Value t137623[] = {L2_62018}; call(G.many2_1955, undefined, t137623, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_1959, undefined, t137622, uint32_t(2)); });
}
// mango 66597
Value w10063(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137690[] = {Value(5.0), Value(function(w10064, "", 1, {}, 2))}; call(G.set5_1954, undefined, t137690, uint32_t(2)); });
}
// ostriches 66971
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value K_62268 = c[0]; Value q2_62269 = c[1]; Value T4_62270 = c[2]; 
if ((less(({ const Value t137948 = T4_62270; ({ const Value t137949[] = {Value(2.0)}; invoke(t137948, NM(108), SITE(92173), t137949, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_62268, NM(154), SITE(92174)), NM(231), SITE(92175)), Value(0.3), 1))) {
{
const Value t137953 = listOf(({ Value t137951 = listed({TX(865), TX(7465), TX(7465)}); Value t137952 = ({ const Value t137950[] = {T4_62270, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t137950, uint32_t(4)); }); f2529(K_62268, q2_62269, T4_62270, t137951, t137952, 4.0, 9.0, 190.0, made(SHAPE(185), {Value(1.0)})); })); Value X_62271 = element(t137953, 0.0); Value dir_62272 = element(t137953, 1.0);
if (less(get(get(K_62268, NM(102), SITE(92176)), NM(468), SITE(92177)), Value(0.2), 0)) {
(void)({ const Value t137954 = K_62268; ({ const Value t137955[] = {Value((num(X_62271) - (num(dir_62272) * 1.0))), Value(function(w10122, "", 1, {q2_62269, K_62268}, 2)), get(q2_62269, NM(88), SITE(92178)), dir_62272, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t137954, NM(645), SITE(92179), t137955, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t137957 = listed({TX(865), TX(7465)}); f2527(K_62268, q2_62269, T4_62270, t137957, ({ const Value t137956[] = {T4_62270, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1999, undefined, t137956, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// spices 69192
Value w10373(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63474 = c[0]; 
const Value t141583 = S37_63474; needObject(t141583); Value P14_63475 = get(t141583, NM(614), SITE(94548)); Value mat5_63476 = get(t141583, NM(206), SITE(94549));
(void)({ const Value t141584[] = {S37_63474, Value(0.0), Value(3.8), Value(2.1), ({ const Value t141585 = S37_63474; ({ const Value t141586[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141585, NM(899), SITE(94550), t141586, uint32_t(2)); }); }), made(SHAPE(1672), {(truthy(double(i32(num(get(S37_63474, NM(92), SITE(94551)))) & i32(1.0))) ? G.WHITE11_2038 : ({ 0.0; undefined; }))})}; call(G.tarp_5762, undefined, t141584, uint32_t(6)); });
(void)({ const Value t141587[] = {S37_63474, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2046, undefined, t141587, uint32_t(4)); });
(void)({ const Value t141588 = S37_63474; ({ const Value t141589[] = {Value(function(w10374, "", 0, {S37_63474, P14_63475, mat5_63476}, 2))}; invoke(t141588, NM(1015), SITE(94552), t141589, uint32_t(1)); }); });
(void)({ const Value t141590[] = {S37_63474, Value(0.4)}; call(G.seller_2055, undefined, t141590, uint32_t(2)); });
(void)({ const Value t141591[] = {S37_63474, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2056, undefined, t141591, uint32_t(2)); });
(void)({ const Value t141592 = S37_63474; ({ const Value t141593[] = {Value(0.2), Value(1.95)}; invoke(t141592, NM(1526), SITE(94553), t141593, uint32_t(2)); }); });
return undefined;
}
// bikes 69272
Value w10383(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63507 = c[0]; 
const Value t141709 = S37_63507; needObject(t141709); Value P14_63508 = get(t141709, NM(614), SITE(94612)); Value mat5_63509 = get(t141709, NM(206), SITE(94613)); Value K_63510 = get(t141709, NM(968), SITE(94614));
(void)({ const Value t141710[] = {S37_63507, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_5762, undefined, t141710, uint32_t(5)); });
{ double e_63511 = 0.0;
for (; (e_63511 < 4.0); (e_63511 = (e_63511 + 1.0))) {
{
(void)({ const double t141712 = 1.2; set(get(K_63510, NM(110), SITE(94615)), NM(144), Value(t141712), SITE(94616)); t141712; });
(void)({ const Value t141713 = P14_63508; ({ const Value t141714[] = {Value(((-2.2) + (e_63511 * 0.1))), Value((0.36 + (e_63511 * 0.02))), Value(0.34), ({ const Value t141715 = K_63510; ({ const Value t141716[] = {({ const Value t141717 = get(K_63510, NM(154), SITE(94617)); ({ const Value t141718[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t141717, NM(237), SITE(94618), t141718, uint32_t(1)); }); }), Value((truthy(e_63511) ? 0.5 : 0.9))}; invoke(t141715, NM(198), SITE(94619), t141716, uint32_t(2)); }); }), Value(false)}; invoke(t141713, NM(215), SITE(94620), t141714, uint32_t(5)); }); });
(void)({ const Value t141719 = P14_63508; ({ const Value t141720[] = {Value(((-2.2) + (e_63511 * 0.1))), Value((0.36 + (e_63511 * 0.02))), Value(0.26), ({ const Value t141721[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_63509, undefined, t141721, uint32_t(1)); }), Value(false)}; invoke(t141719, NM(215), SITE(94621), t141720, uint32_t(5)); }); });
}
} }
(void)({ const Value t141722 = S37_63507; ({ const Value t141723[] = {Value(function(w10384, "", 0, {K_63510, S37_63507}, 2))}; invoke(t141722, NM(1015), SITE(94622), t141723, uint32_t(1)); }); });
(void)({ const Value t141724 = P14_63508; ({ const Value t141725[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t141726[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_63509, undefined, t141726, uint32_t(1)); })}; invoke(t141724, NM(212), SITE(94623), t141725, uint32_t(5)); }); });
(void)({ const Value t141727[] = {S37_63507, listed({Value(2.6)})}; call(G.buyers_2056, undefined, t141727, uint32_t(2)); });
return undefined;
}
// function 69429
Value w10399(const Call& c) { (void)c;   const Value K_63555 = c.fn->held_()[0];  Value q2_63556 = c[0]; 
return ({ const Value t141861 = K_63555; ({ const Value t141862[] = {({ const Value t141863 = K_63555; ({ const Value t141864[] = {({ const Value t141865 = get(K_63555, NM(154), SITE(94713)); ({ const Value t141866[] = {q2_63556}; invoke(t141865, NM(237), SITE(94714), t141866, uint32_t(1)); }); }), get(get(K_63555, NM(154), SITE(94715)), NM(63), SITE(94716)), Value(0.14)}; invoke(t141863, NM(199), SITE(94717), t141864, uint32_t(3)); }); })}; invoke(t141861, NM(198), SITE(94718), t141862, uint32_t(1)); }); });
}
// pane3 69431
Value w10401(const Call& c) { Globals& G = *now_; (void)c;     Value K_63558 = c[0]; Value h4_63559 = c[1]; Value t141868 = c[2]; if (t141868.undef()) t141868 = G.WARM11_2069; Value col_63560 = t141868; 
return ({ const Value t141869 = K_63558; ({ const Value t141870[] = {({ const Value t141871 = K_63558; ({ const Value t141872[] = {({ const Value t141873 = K_63558; ({ const Value t141874[] = {({ const Value t141875 = get(K_63558, NM(154), SITE(94723)); ({ const Value t141876[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t141875, NM(237), SITE(94724), t141876, uint32_t(1)); }); }), get(get(K_63558, NM(154), SITE(94725)), NM(63), SITE(94726)), Value(0.3)}; invoke(t141873, NM(199), SITE(94727), t141874, uint32_t(3)); }); }), col_63560, Value((0.92 * num(({ const Value t141877 = get(K_63558, NM(154), SITE(94728)); ({ const Value t141878[] = {h4_63559, Value(Jmod((num(h4_63559) * 7.31), 1.0))}; invoke(t141877, NM(239), SITE(94729), t141878, uint32_t(2)); }); }))))}; invoke(t141871, NM(199), SITE(94730), t141872, uint32_t(3)); }); })}; invoke(t141869, NM(198), SITE(94731), t141870, uint32_t(1)); }); });
}
// area 69440
Value w10405(const Call& c) { (void)c;   const Value c2_63567 = c.fn->held_()[0]; const Value X_63568 = c.fn->held_()[1]; const Value Y_63569 = c.fn->held_()[2]; const Value ink_63565 = c.fn->held_()[3]; const Value x_63562 = c.fn->held_()[4]; const Value m3_63564 = c.fn->held_()[5]; const Value dir_63566 = c.fn->held_()[6]; const Value y_63563 = c.fn->held_()[7];  Value l_63572 = c[0]; Value f3_63573 = c[1]; Value t141881 = c[2]; if (t141881.undef()) t141881 = Value(true); Value s2_63574 = t141881; 
(void)({ const Value t141882 = c2_63567; invoke(t141882, NM(141), SITE(94733), nullptr, uint32_t(0)); });
{ double i_63575 = 0.0;
for (; ({ double t141884 = i_63575; less(Value(t141884), lengthOf(l_63572, SITE(94734)), 0); }); (i_63575 = (i_63575 + 1.0))) {
(void)({ const Value t141885 = c2_63567; const Value t141886 = element(t141885, (truthy(i_63575) ? TX(89) : TX(90))); ({ const Value t141887[] = {f10403(element(element(l_63572, i_63575), 0.0), x_63562, m3_63564, dir_63566), Value(f10404(element(element(l_63572, i_63575), 1.0), y_63563, m3_63564))}; call(t141886, t141885, t141887, uint32_t(2)); }); });
} }
(void)({ const Value t141888 = c2_63567; invoke(t141888, NM(146), SITE(94735), nullptr, uint32_t(0)); });
if (truthy(f3_63573)) {
{
(void)({ const Value t141889 = f3_63573; set(c2_63567, NM(49), t141889, SITE(94736)); t141889; });
(void)({ const Value t141890 = c2_63567; invoke(t141890, NM(143), SITE(94737), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_63574)) {
{
(void)({ const Value t141891 = ink_63565; set(c2_63567, NM(140), t141891, SITE(94738)); t141891; });
(void)({ const Value t141892 = c2_63567; invoke(t141892, NM(145), SITE(94739), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 69483
Value w10409(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63567 = c.fn->held_()[0]; const Value X_63568 = c.fn->held_()[1]; const Value Y_63569 = c.fn->held_()[2]; const Value m3_63564 = c.fn->held_()[3]; const Value ink_63565 = c.fn->held_()[4]; const Value x_63562 = c.fn->held_()[5]; const Value dir_63566 = c.fn->held_()[6]; const Value y_63563 = c.fn->held_()[7];  Value a2_63593 = c[0]; Value b_63594 = c[1]; Value r_63595 = c[2]; Value f3_63596 = c[3]; Value s2_63597 = c[4]; 
(void)({ const Value t141923 = c2_63567; invoke(t141923, NM(141), SITE(94759), nullptr, uint32_t(0)); });
(void)({ const Value t141924 = c2_63567; ({ const Value t141925[] = {f10403(a2_63593, x_63562, m3_63564, dir_63566), Value(f10404(b_63594, y_63563, m3_63564)), Value(std::fabs((num(r_63595) * num(m3_63564)))), Value(0.0), Value(G.TAU38_2067)}; invoke(t141924, NM(158), SITE(94760), t141925, uint32_t(5)); }); });
if (truthy(f3_63596)) {
{
(void)({ const Value t141926 = f3_63596; set(c2_63567, NM(49), t141926, SITE(94761)); t141926; });
(void)({ const Value t141927 = c2_63567; invoke(t141927, NM(143), SITE(94762), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_63597)) {
{
(void)({ const Value t141928 = ink_63565; set(c2_63567, NM(140), t141928, SITE(94763)); t141928; });
(void)({ const Value t141929 = c2_63567; invoke(t141929, NM(145), SITE(94764), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fern 69718
Value w10444(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142249[] = {Value(5.0), ({ const Value t142250[] = {G.fern_2100}; call(G.mid3_2103, undefined, t142250, uint32_t(1)); })}; call(G.set6_2086, undefined, t142249, uint32_t(2)); });
}
// function 70473
Value w10465(const Call& c) { (void)c;   const Value r_63891 = c.fn->held_()[0];  Value q2_63915 = c[0]; Value e_63916 = c[1]; 
return add(q2_63915, Value((2.0 * (num(({ const Value t142560[] = {add(Value(5.0), e_63916)}; call(r_63891, undefined, t142560, uint32_t(1)); })) - 0.5))));
}
// function 71915
Value w10557(const Call& c) { (void)c;   const Value g_64809 = c.fn->held_()[0];   
return call(g_64809, undefined, nullptr, uint32_t(0));
}
// coneAt 72098
Value w10581(const Call& c) { (void)c;     Value d_64895 = c[0]; Value h4_64896 = c[1]; Value n3_64897 = c[2]; 
return Value(({ double t145503 = (num(h4_64896) * (less(d_64895, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_64895)))) : ({ double t145502 = std::exp(((-(num(d_64895) - 300.0)) / 1750.0)); (t145502 * (1.0 - (0.05 * num(n3_64897)))); }))); (t145503 - (num(h4_64896) * 0.05)); }));
}
// function 74487
Value w10726(const Call& c) { (void)c;     Value __66037 = c[0]; Value e_66038 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_66038) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_66038) * 8.0))), Value(2.6)})});
}
// penguins 74986
Value w10776(const Call& c) { Globals& G = *now_; (void)c;     Value K_66387 = c[0]; Value q2_66388 = c[1]; Value T4_66389 = c[2]; 
double n3_66390 = (7.0 + double(i32((num(({ const Value t149879 = T4_66389; ({ const Value t149880[] = {Value(1.0)}; invoke(t149879, NM(108), SITE(99657), t149880, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_66391 = get(T4_66389, NM(143), SITE(99658));
{ double j_66392 = 0.0;
for (; (j_66392 < n3_66390); (j_66392 = (j_66392 + 1.0))) {
{
bool still11_66393 = (Jmod(j_66392, 3.0) == 0.0); double w_66394 = 0.35; double dir_66395 = (truthy(double(i32(j_66392) & i32(1.0))) ? 1.0 : (-1.0)); double off3_66396 = (still11_66393 ? 0.0 : (3.0 * std::sin(({ double t149882 = ((num(get(K_66387, NM(105), SITE(99659))) * w_66394) * 0.3); (t149882 + j_66392); })))); double go4_66397 = (still11_66393 ? dir_66395 : ((std::cos(({ double t149883 = ((num(get(K_66387, NM(105), SITE(99660))) * w_66394) * 0.3); (t149883 + j_66392); })) > 0.0) ? 1.0 : (-1.0))); Value X_66398 = add(({ Value t149884 = get(q2_66388, NM(64), SITE(99661)); add(t149884, Value(((j_66392 - (n3_66390 / 2.0)) * 1.15))); }), Value(off3_66396)); Value z_66399 = ({ Value t149885 = get(q2_66388, NM(88), SITE(99662)); add(t149885, Value((Jmod(j_66392, 3.0) * 0.8))); }); const Value t149887 = listOf(({ const Value t149886[] = {K_66387, X_66398, z_66399}; call(G.foot4_2120, undefined, t149886, uint32_t(3)); })); Value x_66400 = element(t149887, 0.0); Value y_66401 = element(t149887, 1.0); Value m3_66402 = element(t149887, 2.0); Value P14_66403 = ({ const Value t149888[] = {K_66387, x_66400, y_66401, m3_66402, get(T4_66389, NM(205), SITE(99663)), Value(go4_66397)}; call(G.pen5_2078, undefined, t149888, uint32_t(6)); }); double s2_66404 = (still11_66393 ? 0.0 : (0.06 * std::sin(({ double t149889 = (num(get(K_66387, NM(105), SITE(99664))) * 6.0); (t149889 + j_66392); }))));
(void)({ const double t149890 = 0.7; set(get(K_66387, NM(110), SITE(99665)), NM(144), Value(t149890), SITE(99666)); t149890; });
(void)({ const Value t149891 = P14_66403; ({ const Value t149892[] = {listed({listed({Value(((-0.13) + s2_66404)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_66404)), Value(0.5)}), listed({Value((0.0 + s2_66404)), Value(0.62), Value((0.08 + s2_66404)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_66404)), Value(0.02)})}), ({ const Value t149893[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_66391, undefined, t149893, uint32_t(1)); })}; invoke(t149891, NM(461), SITE(99667), t149892, uint32_t(2)); }); });
(void)({ const Value t149894 = P14_66403; ({ const Value t149895[] = {listed({listed({Value((0.02 + s2_66404)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_66404)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_66404)), Value(0.05)})}), ({ const Value t149896[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_66391, undefined, t149896, uint32_t(1)); }), Value(false)}; invoke(t149894, NM(461), SITE(99668), t149895, uint32_t(3)); }); });
(void)({ const Value t149897 = P14_66403; ({ const Value t149898[] = {listed({listed({Value((0.08 + s2_66404)), Value(0.53)}), listed({Value((0.2 + s2_66404)), Value(0.5)}), listed({Value((0.08 + s2_66404)), Value(0.48)})}), ({ const Value t149899[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_66391, undefined, t149899, uint32_t(1)); }), Value(false)}; invoke(t149897, NM(211), SITE(99669), t149898, uint32_t(3)); }); });
(void)({ const Value t149900 = P14_66403; ({ const Value t149901[] = {listed({listed({listed({Value(((-0.1) + s2_66404)), Value(0.4)}), listed({Value(((-0.2) + s2_66404)), Value(0.2)})})}), ({ const Value t149902[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_66391, undefined, t149902, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_66402))))}; invoke(t149900, NM(213), SITE(99670), t149901, uint32_t(3)); }); });
}
} }
return undefined;
}
// minttea 75091
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value K_66476 = c[0]; Value q2_66477 = c[1]; Value T4_66478 = c[2]; 
Value P14_66479 = ({ const Value t150085[] = {K_66476, get(T4_66478, NM(0), SITE(99802)), get(T4_66478, NM(33), SITE(99803)), get(T4_66478, NM(200), SITE(99804)), get(T4_66478, NM(205), SITE(99805))}; call(G.pen5_2078, undefined, t150085, uint32_t(5)); }); Value f3_66480 = get(T4_66478, NM(143), SITE(99806));
(void)({ const Value t150086 = T4_66478; ({ const Value t150087[] = {get(T4_66478, NM(0), SITE(99807)), get(T4_66478, NM(33), SITE(99808)), Value(2.2)}; invoke(t150086, NM(289), SITE(99809), t150087, uint32_t(3)); }); });
(void)({ const Value t150088 = P14_66479; ({ const Value t150089[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t150090[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_66480, undefined, t150090, uint32_t(1)); })}; invoke(t150088, NM(211), SITE(99810), t150089, uint32_t(2)); }); });
(void)({ const Value t150091 = P14_66479; ({ const Value t150092[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t150093[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_66480, undefined, t150093, uint32_t(1)); }), Value(1.3)}; invoke(t150091, NM(213), SITE(99811), t150092, uint32_t(3)); }); });
(void)({ const Value t150094 = P14_66479; ({ const Value t150095[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t150096[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_66480, undefined, t150096, uint32_t(1)); })}; invoke(t150094, NM(212), SITE(99812), t150095, uint32_t(5)); }); });
(void)({ const Value t150097 = P14_66479; ({ const Value t150098[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_66478, NM(205), SITE(99813)), Value(0.8)}; invoke(t150097, NM(213), SITE(99814), t150098, uint32_t(3)); }); });
(void)({ const Value t150099 = P14_66479; ({ const Value t150100[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t150101[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_66480, undefined, t150101, uint32_t(1)); })}; invoke(t150099, NM(211), SITE(99815), t150100, uint32_t(2)); }); });
(void)({ const Value t150102 = P14_66479; ({ const Value t150103[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t150104[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_66480, undefined, t150104, uint32_t(1)); })}; invoke(t150102, NM(215), SITE(99816), t150103, uint32_t(4)); }); });
for (Walk t150105(listed({Value(0.18), Value(0.3)})); t150105.next();) { Value a2_66481 = t150105.now();
(void)({ const Value t150106 = P14_66479; ({ const Value t150107[] = {a2_66481, Value(0.56), Value(0.08), Value(0.16), ({ const Value t150108[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_66480, undefined, t150108, uint32_t(1)); }), Value(false)}; invoke(t150106, NM(212), SITE(99817), t150107, uint32_t(6)); }); });
}
(void)({ const Value t150109 = K_66476; ({ const Value t150110[] = {Value((num(get(q2_66477, NM(64), SITE(99818))) - 1.2)), get(q2_66477, NM(88), SITE(99819)), ({ Obj* t150111 = object(3); copyInto(t150111, ({ const Value t150112 = K_66476; ({ const Value t150113[] = {get(q2_66477, NM(92), SITE(99820))}; invoke(t150112, NM(330), SITE(99821), t150113, uint32_t(1)); }); })); t150111->put(NM(95), TX(856)); t150111->put(NM(96), Value(1.0)); Value{t150111}; })}; invoke(t150109, NM(107), SITE(99822), t150110, uint32_t(3)); }); });
(void)({ const Value t150114 = K_66476; ({ const Value t150115[] = {add(get(q2_66477, NM(64), SITE(99823)), Value(1.3)), get(q2_66477, NM(88), SITE(99824)), ({ Obj* t150116 = object(4); copyInto(t150116, ({ const Value t150117 = K_66476; ({ const Value t150118[] = {add(get(q2_66477, NM(92), SITE(99825)), Value(1.0))}; invoke(t150117, NM(330), SITE(99826), t150118, uint32_t(1)); }); })); t150116->put(NM(95), TX(856)); t150116->put(NM(96), Value((-1.0))); t150116->put(NM(10), TX(613)); Value{t150116}; })}; invoke(t150114, NM(107), SITE(99827), t150115, uint32_t(3)); }); });
(void)({ Value t150119 = add(get(q2_66477, NM(64), SITE(99828)), Value(3.3)); Value t150120 = get(q2_66477, NM(88), SITE(99829)); f2794(K_66476, t150119, t150120, add(get(q2_66477, NM(92), SITE(99830)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// rainNorth 75288
Value w10825(const Call& c) { Globals& G = *now_; (void)c;     Value d_66692 = c[0]; 
return Value(({ Value t150499 = ({ const Value t150497[] = {d_66692, Value(175.0), Value(215.0)}; call(G.ease_28, undefined, t150497, uint32_t(3)); }); (num(t150499) * (1.0 - num(({ const Value t150498[] = {d_66692, Value(262.0), Value(310.0)}; call(G.ease_28, undefined, t150498, uint32_t(3)); })))); }));
}
// species 77190
Value w10966(const Call& c) { (void)c;     Value r_67094 = c[0]; 
return (less(r_67094, Value(0.44), 0) ? listed({TX(7034), Value(8.0), Value(15.0)}) : (less(r_67094, Value(0.56), 0) ? listed({TX(7671), Value(7.0), Value(12.0)}) : (less(r_67094, Value(0.8), 0) ? listed({TX(1026), Value(2.6), Value(4.8)}) : listed({TX(7673), Value(7.0), Value(13.0)}))));
}
// species 77240
Value w10967(const Call& c) { (void)c;     Value r_67095 = c[0]; 
return (less(r_67095, Value(0.44), 0) ? listed({TX(7673), Value(13.0), Value(25.0)}) : (less(r_67095, Value(0.6), 0) ? listed({TX(7674), Value(11.0), Value(18.0)}) : (less(r_67095, Value(0.74), 0) ? listed({TX(7672), Value(8.0), Value(14.0)}) : (less(r_67095, Value(0.86), 0) ? listed({TX(1026), Value(2.6), Value(5.0)}) : (less(r_67095, Value(0.94), 0) ? listed({TX(7034), Value(8.0), Value(14.0)}) : listed({TX(7675), Value(1.2), Value(2.6)}))))));
}
// swamp 80402
Value w11207(const Call& c) { Globals& G = *now_; (void)c;     Value X_68563 = c[0]; Value z_68564 = c[1]; Value base9_68565 = c[2]; Value k_68566 = c[3]; Value sd_68567 = c[4]; 
double up6_68568 = Jmax(0.0, (num(base9_68565) - 5.5)); Value q2_68569 = ({ const Value t155569[] = {sd_68567, add(Value(1440.0), k_68566), Value((num(X_68563) / ((num(z_68564) * 0.3) + 60.0)))}; call(G.noise_30, undefined, t155569, uint32_t(3)); });
return Value((less(z_68564, Value(57.0), 0) ? ((G.SWAMP_2400 + up6_68568) + 0.65) : ((less(z_68564, Value(70.0), 0) && less(({ const Value t155573[] = {sd_68567, X_68563}; call(G.slough_2404, undefined, t155573, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2400 + up6_68568) - 0.5) : ({ double t155572 = (({ double t155571 = G.SWAMP_2400; (t155571 + (up6_68568 * num(({ const Value t155570[] = {z_68564, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t155570, uint32_t(3)); })))); }) + 0.74); (t155572 + (0.4 * num(q2_68569))); }))));
}
// megayacht 80992
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value K_68633 = c[0]; Value i_68634 = c[1]; Value T4_68635 = c[2]; 
Value P14_68636 = ({ const Value t155703[] = {K_68633, i_68634, T4_68635}; call(G.float_2317, undefined, t155703, uint32_t(3)); }); const Value t155704 = T4_68635; needObject(t155704); Value mat5_68637 = get(t155704, NM(206), SITE(103145)); Value r_68638 = get(t155704, NM(108), SITE(103146)); Value q2_68639 = ({ const Value t155705[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_68637, undefined, t155705, uint32_t(1)); }); Value g_68640 = ({ const Value t155706 = K_68633; ({ const Value t155707[] = {({ const Value t155708 = K_68633; ({ const Value t155709[] = {({ const Value t155710 = get(K_68633, NM(154), SITE(103147)); ({ const Value t155711[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t155710, NM(237), SITE(103148), t155711, uint32_t(1)); }); }), G.WARM15_2372, Value((0.8 * num(({ const Value t155712 = get(K_68633, NM(154), SITE(103149)); ({ const Value t155713[] = {Value(0.4), Value(0.5)}; invoke(t155712, NM(239), SITE(103150), t155713, uint32_t(2)); }); }))))}; invoke(t155708, NM(199), SITE(103151), t155709, uint32_t(3)); }); })}; invoke(t155706, NM(198), SITE(103152), t155707, uint32_t(1)); }); }); Value hull6_68641 = ((Jmod(num(get(i_68634, NM(86), SITE(103153))), 3.0) == 1.0) ? ({ const Value t155714[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_68637, undefined, t155714, uint32_t(1)); }) : q2_68639); double k_68642 = (less(({ const Value t155715[] = {Value(1.0)}; call(r_68638, undefined, t155715, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q_68643 = ({ const Value t155716[] = {K_68633, ({ const Value t155717 = P14_68636; ({ const Value t155718[] = {Value(0.0)}; invoke(t155717, NM(90), SITE(103154), t155718, uint32_t(1)); }); }), ({ const Value t155719 = P14_68636; ({ const Value t155720[] = {Value(0.0)}; invoke(t155719, NM(207), SITE(103155), t155720, uint32_t(1)); }); }), Value((num(get(P14_68636, NM(200), SITE(103156))) * k_68642)), get(P14_68636, NM(205), SITE(103157)), Value((less(({ const Value t155721[] = {Value(2.0)}; call(r_68638, undefined, t155721, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t155716, uint32_t(6)); });
if (less(get(get(K_68633, NM(154), SITE(103158)), NM(189), SITE(103159)), Value(0.02), 1)) {
(void)({ const Value t155722[] = {K_68633, ({ const Value t155723 = Q_68643; ({ const Value t155724[] = {Value(0.0)}; invoke(t155723, NM(90), SITE(103160), t155724, uint32_t(1)); }); }), ({ const Value t155725 = Q_68643; ({ const Value t155726[] = {Value(0.0)}; invoke(t155725, NM(207), SITE(103161), t155726, uint32_t(1)); }); }), Value((26.0 * num(get(Q_68643, NM(200), SITE(103162))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_68633, NM(154), SITE(103163)), NM(189), SITE(103164)))))}; call(G.glow2_2079, undefined, t155722, uint32_t(6)); });
}
(void)({ const Value t155727 = Q_68643; ({ const Value t155728[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_68641}; invoke(t155727, NM(461), SITE(103165), t155728, uint32_t(2)); }); });
(void)({ const Value t155729 = Q_68643; ({ const Value t155730[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_68639}; invoke(t155729, NM(212), SITE(103166), t155730, uint32_t(5)); }); });
(void)({ const Value t155731 = Q_68643; ({ const Value t155732[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_68639}; invoke(t155731, NM(211), SITE(103167), t155732, uint32_t(2)); }); });
(void)({ const Value t155733 = Q_68643; ({ const Value t155734[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_68639}; invoke(t155733, NM(211), SITE(103168), t155734, uint32_t(2)); }); });
(void)({ const Value t155735 = Q_68643; ({ const Value t155736[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_68639}; invoke(t155735, NM(211), SITE(103169), t155736, uint32_t(2)); }); });
for (Walk t155737(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t155737.next();) { const Value t155738 = listOf(t155737.now()); Value a2_68644 = element(t155738, 0.0); Value b_68645 = element(t155738, 1.0); Value w_68646 = element(t155738, 2.0);
(void)({ const Value t155739 = Q_68643; ({ const Value t155740[] = {listed({listed({a2_68644, b_68645}), listed({a2_68644, add(b_68645, Value(1.2))}), listed({Value((num(add(a2_68644, w_68646)) - 1.0)), add(b_68645, Value(1.2))}), listed({add(add(a2_68644, w_68646), Value(1.0)), b_68645})}), g_68640, Value(false)}; invoke(t155739, NM(211), SITE(103170), t155740, uint32_t(3)); }); });
}
(void)({ const Value t155741 = Q_68643; ({ const Value t155742[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_68639}; invoke(t155741, NM(211), SITE(103171), t155742, uint32_t(2)); }); });
(void)({ const Value t155743 = Q_68643; ({ const Value t155744[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t155745[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_68637, undefined, t155745, uint32_t(1)); }), Value(1.2)}; invoke(t155743, NM(213), SITE(103172), t155744, uint32_t(3)); }); });
(void)({ const Value t155746 = Q_68643; ({ const Value t155747[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_68639}; invoke(t155746, NM(215), SITE(103173), t155747, uint32_t(4)); }); });
(void)({ const Value t155748 = Q_68643; ({ const Value t155749[] = {({ Arr* t155750 = array(3); t155750->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t155750, ({ const Value t155751[] = {Q_68643, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2419, undefined, t155751, uint32_t(6)); })); t155750->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t155750}; }), ({ const Value t155752[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_68637, undefined, t155752, uint32_t(1)); }), Value(0.9)}; invoke(t155748, NM(213), SITE(103174), t155749, uint32_t(3)); }); });
{ double e_68647 = 0.0;
for (; (e_68647 < 3.0); (e_68647 = (e_68647 + 1.0))) {
(void)({ const Value t155754[] = {K_68633, Q_68643, Value(((-28.0) + (e_68647 * 2.4))), Value(4.7), ({ const Value t155755[] = {({ Value t155757 = G.SHADE_2311; element(t155757, Jmod(num(({ double t155756 = e_68647; add(Value(t155756), get(i_68634, NM(86), SITE(103175))); })), 6.0)); })}; call(mat5_68637, undefined, t155755, uint32_t(1)); }), ({ const Value t155758[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_68637, undefined, t155758, uint32_t(1)); }), Value(double(i32(e_68647) & i32(1.0)))}; call(G.body_2389, undefined, t155754, uint32_t(7)); });
} }
(void)({ const Value t155759[] = {K_68633, Q_68643, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM15_2372}; call(G.lampRow_2128, undefined, t155759, uint32_t(4)); });
return undefined;
}
// function 81121
Value w11232(const Call& c) { (void)c;   const double X_68728 = num(c.fn->held_()[0]);  Value __68738 = c[0]; Value e_68739 = c[1]; 
return listed({listed({Value((X_68728 - 0.9)), Value((num(e_68739) * 3.0))}), listed({Value((X_68728 + 0.9)), Value(((num(e_68739) * 3.0) + 3.0))})});
}
// function 81646
Value w11281(const Call& c) { (void)c;   const double x02_69095 = num(c.fn->held_()[0]);  Value __69102 = c[0]; Value e_69103 = c[1]; 
return Value((num(add(Value(std::ceil((x02_69095 / 42.0))), e_69103)) * 42.0));
}
// boardwalk 82081
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_69399 = c[0]; Value i_69400 = c[1]; Value T4_69401 = c[2]; 
Value P14_69402 = ({ const Value t158312[] = {K_69399, T4_69401}; call(G.P04_2379, undefined, t158312, uint32_t(2)); }); const Value t158313 = T4_69401; needObject(t158313); Value mat5_69403 = get(t158313, NM(206), SITE(104540)); Value r_69404 = get(t158313, NM(108), SITE(104541)); Value w_69405 = ({ const Value t158314[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_69403, undefined, t158314, uint32_t(1)); });
(void)({ const double t158315 = 0.9; set(get(K_69399, NM(110), SITE(104542)), NM(144), Value(t158315), SITE(104543)); t158315; });
for (Walk t158316(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t158316.next();) { const Value t158317 = listOf(t158316.now()); Value x_69406 = element(t158317, 0.0); Value h4_69407 = element(t158317, 1.0); Value d_69408 = element(t158317, 2.0);
(void)({ Value t158319 = add(get(i_69400, NM(86), SITE(104544)), d_69408); f2823(K_69399, P14_69402, x_69406, h4_69407, t158319, ({ const Value t158318[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_69403, undefined, t158318, uint32_t(1)); }), TX(7886)); });
}
(void)({ const Value t158320 = P14_69402; ({ const Value t158321[] = {({ const Value t158322[] = {P14_69402, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2419, undefined, t158322, uint32_t(6)); }), w_69405, Value(Jmax(1.3, (0.2 * num(get(P14_69402, NM(200), SITE(104545))))))}; invoke(t158320, NM(213), SITE(104546), t158321, uint32_t(3)); }); });
(void)({ const Value t158323 = P14_69402; ({ const Value t158324[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_69405}; invoke(t158323, NM(212), SITE(104547), t158324, uint32_t(5)); }); });
if (truthy(({ const Value t158325[] = {K_69399}; call(G.day13_2384, undefined, t158325, uint32_t(1)); }))) {
{
double n3_69409 = 4.0;
{ double e_69410 = 0.0;
for (; (e_69410 < n3_69409); (e_69410 = (e_69410 + 1.0))) {
{
const Value t158330 = listOf(((e_69410 < 2.0) ? listed({Value(e_69410)}) : ({ const Value t158327[] = {({ Value t158329 = get(K_69399, NM(105), SITE(104548)); add(t158329, Value((num(({ const Value t158328[] = {Value(e_69410)}; call(r_69404, undefined, t158328, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2348, undefined, t158327, uint32_t(3)); }))); Value u_69411 = element(t158330, 0.0); Value a2_69412 = ({ Value t158331 = add(Value((-10.0)), u_69411); add(t158331, Value(((e_69410 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t158332 = P14_69402; ({ const Value t158333[] = {listed({listed({listed({Value((num(a2_69412) - 0.1)), Value(1.05)}), listed({a2_69412, Value(1.8)})}), listed({listed({add(a2_69412, Value(0.12)), Value(1.05)}), listed({a2_69412, Value(1.8)})})}), ({ const Value t158334[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_69403, undefined, t158334, uint32_t(1)); }), Value(1.7)}; invoke(t158332, NM(213), SITE(104549), t158333, uint32_t(3)); }); });
(void)({ const Value t158335 = P14_69402; ({ const Value t158336[] = {Value((num(a2_69412) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t158337[] = {({ Value t158339 = G.SHADE_2311; element(t158339, Jmod(num(({ double t158338 = e_69410; add(Value(t158338), get(i_69400, NM(86), SITE(104550))); })), 6.0)); })}; call(mat5_69403, undefined, t158337, uint32_t(1)); }), Value(false)}; invoke(t158335, NM(212), SITE(104551), t158336, uint32_t(6)); }); });
(void)({ const Value t158340 = P14_69402; ({ const Value t158341[] = {a2_69412, Value(2.72), Value(0.15), ({ const Value t158342[] = {({ Value t158343 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t158343, double(i32(e_69410) & i32(1.0))); })}; call(mat5_69403, undefined, t158342, uint32_t(1)); }), Value(false)}; invoke(t158340, NM(215), SITE(104552), t158341, uint32_t(5)); }); });
(void)({ const Value t158344 = P14_69402; ({ const Value t158345[] = {listed({listed({Value((num(a2_69412) - 0.28)), Value(2.8)}), listed({Value((num(a2_69412) - 0.1)), Value(2.98)}), listed({add(a2_69412, Value(0.12)), Value(2.98)}), listed({add(a2_69412, Value(0.3)), Value(2.8)})}), ({ const Value t158346[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_69403, undefined, t158346, uint32_t(1)); }), Value(false)}; invoke(t158344, NM(211), SITE(104553), t158345, uint32_t(3)); }); });
if ((e_69410 < 2.0)) {
(void)({ const Value t158347 = P14_69402; ({ const Value t158348[] = {listed({listed({listed({add(a2_69412, Value(0.1)), Value(2.4)}), listed({add(a2_69412, Value(0.6)), Value((2.7 + (0.4 * e_69410)))})})}), ({ const Value t158349[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_69403, undefined, t158349, uint32_t(1)); }), Value(1.6)}; invoke(t158347, NM(213), SITE(104554), t158348, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t158350 = P14_69402; ({ const Value t158351[] = {({ Arr* t158352 = array(3); t158352->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t158352->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t158352, ({ const Value t158353[] = {P14_69402, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2419, undefined, t158353, uint32_t(6)); })); Value{t158352}; }), w_69405, Value(1.2)}; invoke(t158350, NM(213), SITE(104555), t158351, uint32_t(3)); }); });
(void)({ const Value t158354 = P14_69402; ({ const Value t158355[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t158356[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_69403, undefined, t158356, uint32_t(1)); })}; invoke(t158354, NM(212), SITE(104556), t158355, uint32_t(5)); }); });
(void)({ const Value t158357 = P14_69402; ({ const Value t158358[] = {TX(7887), Value(23.2), Value(1.9), Value(0.34), ({ const Value t158359 = K_69399; ({ const Value t158360[] = {G.WHITE16_2371, Value(0.9)}; invoke(t158359, NM(198), SITE(104557), t158360, uint32_t(2)); }); })}; invoke(t158357, NM(60), SITE(104558), t158358, uint32_t(5)); }); });
return undefined;
}
// mareandfoal 82355
Value w11358(const Call& c) { (void)c;     Value K_69616 = c[0]; Value q2_69617 = c[1]; Value T4_69618 = c[2]; 
double d_69619 = (less(({ const Value t158911 = T4_69618; ({ const Value t158912[] = {Value(1.0)}; invoke(t158911, NM(108), SITE(104867), t158912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_69620 = ({ Value t158913 = listed({TX(6935), TX(6936), TX(7774), TX(2073)}); element(t158913, Jmod(double(i32(num(get(q2_69617, NM(92), SITE(104868)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t158914 = K_69616; ({ const Value t158915[] = {TX(967), get(q2_69617, NM(64), SITE(104869)), get(q2_69617, NM(88), SITE(104870)), made(SHAPE(1525), {Value(d_69619), Value(((std::sin((num(get(K_69616, NM(105), SITE(104871))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_69620, TX(560), get(K_69616, NM(105), SITE(104872))})}; invoke(t158914, NM(926), SITE(104873), t158915, uint32_t(4)); }); });
(void)({ const Value t158916 = K_69616; ({ const Value t158917[] = {TX(967), add(get(q2_69617, NM(64), SITE(104874)), Value((2.8 * d_69619))), Value((num(get(q2_69617, NM(88), SITE(104875))) - 0.6)), made(SHAPE(1732), {Value((-d_69619)), Value(0.0), Value(0.56), TX(7892), TX(7893), Value((num(get(K_69616, NM(105), SITE(104876))) * 2.0))})}; invoke(t158916, NM(926), SITE(104877), t158917, uint32_t(4)); }); });
if (less(({ const Value t158918 = T4_69618; ({ const Value t158919[] = {Value(3.0)}; invoke(t158918, NM(108), SITE(104878), t158919, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t158920 = K_69616; ({ const Value t158921[] = {TX(967), Value((num(get(q2_69617, NM(64), SITE(104879))) - (6.0 * d_69619))), add(get(q2_69617, NM(88), SITE(104880)), Value(5.0)), made(SHAPE(1525), {Value(d_69619), Value(1.0), TX(372), TX(472), add(get(K_69616, NM(105), SITE(104881)), Value(2.0))})}; invoke(t158920, NM(926), SITE(104882), t158921, uint32_t(4)); }); });
}
return undefined;
}
// function 82685
Value w11391(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69750 = c.fn->held_()[0]; const Value K_69749 = c.fn->held_()[1]; const double z_69751 = num(c.fn->held_()[2]);  Value i_69754 = c[0]; Value X_69755 = c[1]; Value m3_69756 = c[2]; 
double b_69757 = std::floor(({ Value t159224 = add(X_69755, Value(9.0)); (num(t159224) / G.BLOCK_2434); })); Value kind3_69758 = ({ const Value t159225[] = {sd_69750, Value(b_69757)}; call(G.kindOf4_2436, undefined, t159225, uint32_t(2)); });
if (truthy(({ const Value t159234 = ({ const bool t159232 = (!truthy(({ const Value t159226[] = {K_69749, add(X_69755, Value(9.0))}; call(G.isCity_2438, undefined, t159226, uint32_t(2)); })) || !truthy(({ const Value t159227[] = {K_69749, add(X_69755, Value(9.0))}; call(G.inTown_2437, undefined, t159227, uint32_t(2)); }))); t159232 ? Value(t159232) : ({ const Value t159231 = ({ const bool t159229 = equal(kind3_69758, TX(7896)); !t159229 ? Value(t159229) : ({ const Value t159228[] = {K_69749, Value(((b_69757 * G.BLOCK_2434) + 72.0)), Value(40.0)}; call(G.free_2440, undefined, t159228, uint32_t(3)); }); }); !truthy(t159231) ? t159231 : ({ const Value t159230[] = {K_69749, Value(((b_69757 * G.BLOCK_2434) + 72.0)), Value(150.0)}; call(G.inTown_2437, undefined, t159230, uint32_t(3)); }); }); }); truthy(t159234) ? t159234 : Value(!truthy(({ const Value t159233[] = {K_69749, add(X_69755, Value(9.0)), Value(10.0)}; call(G.free_2440, undefined, t159233, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_69758, TX(85))) {
{
if ((Jmod(Jmod((Jmod(num(i_69754), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2903(K_69749, i_69754, X_69755, m3_69756);
}
return undefined;
}
}
(void)({ const double t159235 = 0.9; set(get(K_69749, NM(110), SITE(105063)), NM(144), Value(t159235), SITE(105064)); t159235; });
(void)({ Value t159246 = ({ const Value t159236[] = {K_69749, ({ const Value t159237 = K_69749; ({ const Value t159238[] = {X_69755, Value(z_69751)}; invoke(t159237, NM(268), SITE(105065), t159238, uint32_t(2)); }); }), add(({ const Value t159239 = K_69749; ({ const Value t159240[] = {({ const Value t159241 = get(K_69749, NM(101), SITE(105066)); ({ const Value t159242[] = {add(X_69755, Value(9.0))}; invoke(t159241, NM(344), SITE(105067), t159242, uint32_t(1)); }); }), Value(z_69751)}; invoke(t159239, NM(269), SITE(105068), t159240, uint32_t(2)); }); }), Value(2.0)), m3_69756, ({ const Value t159243 = K_69749; ({ const Value t159244[] = {get(K_69749, NM(204), SITE(105069)), Value(0.7)}; invoke(t159243, NM(198), SITE(105070), t159244, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t159236, uint32_t(5)); }); Value t159247 = Value(function(w11392, "", 1, {sd_69750, i_69754}, 2)); f2844(K_69749, t159246, t159247, ({ const Value t159245[] = {K_69749}; call(G.near6_2075, undefined, t159245, uint32_t(1)); }), i_69754, Value(18.0), X_69755); });
(void)({ const Value t159248[] = {K_69749, i_69754, X_69755, m3_69756}; call(G.terrace3_2446, undefined, t159248, uint32_t(4)); });
return undefined;
}
// function 82834
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value e_69847 = c[0]; 
return ({ const Value t159428 = ({ const Value t159427[] = {e_69847}; call(G.night6_2455, undefined, t159427, uint32_t(1)); }); !truthy(t159428) ? t159428 : Value(less(get(get(e_69847, NM(102), SITE(105164)), NM(83), SITE(105165)), Value(0.05), 0)); });
}
// roofOver 84073
Value w11497(const Call& c) { Globals& G = *now_; (void)c;     Value w_70022 = c[0]; Value s2_70023 = c[1]; 
Value c2_70024 = ({ const Value t159655[] = {w_70022, s2_70023}; call(G.chapter_2500, undefined, t159655, uint32_t(2)); }); Value q2_70025 = ({ const Value t159656 = get(c2_70024, NM(1271), SITE(105390)); truthy(t159656) ? t159656 : get(c2_70024, NM(823), SITE(105391)); });
if (!truthy(q2_70025)) {
return TX(26);
}
Value l_70026 = get(q2_70025, NM(2864), SITE(105392));
return ((less(s2_70023, element(get(element(l_70026, 0.0), NM(1564), SITE(105394)), 0.0), 1) && less(s2_70023, ({ const Value t159659 = get(({ const Value t159657 = l_70026; ({ const Value t159658[] = {Value((-1.0))}; invoke(t159657, NM(6), SITE(105395), t159658, uint32_t(1)); }); }), NM(1564), SITE(105396)); ({ const Value t159660[] = {Value((-1.0))}; invoke(t159659, NM(6), SITE(105397), t159660, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_70024, NM(1271), SITE(105393))) ? TX(1743) : TX(1400)) : TX(26));
}
// feels 84097
Value w11503(const Call& c) { Globals& G = *now_; (void)c;     Value w_70042 = c[0]; Value s2_70043 = c[1]; Value hour_70044 = c[2]; 
double h4_70045 = Jmod((Jmod(num(hour_70044), 24.0) + 24.0), 24.0); double day17_70046 = (Jpow(Jmax(0.0, std::sin((((h4_70045 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_70045 > 6.2) && (h4_70045 < 17.8)) ? 1.0 : 0.0)); Value cool_70047 = ({ const Value t159681[] = {Value((((h4_70045 > 12.0) ? (h4_70045 - 17.8) : (h4_70045 + 6.2)) / 12.0))}; call(G.clamp_25, undefined, t159681, uint32_t(1)); }); const Value t159684 = listOf(({ const Value t159682 = w_70042; ({ const Value t159683[] = {s2_70043}; invoke(t159682, NM(379), SITE(105407), t159683, uint32_t(1)); }); })); Value a2_70049 = element(t159684, 0.0); Value b_70050 = element(t159684, 1.0); Value t_70051 = element(t159684, 2.0); Value dome3_70052 = get(({ const Value t159685[] = {w_70042, s2_70043}; call(G.chapter_2500, undefined, t159685, uint32_t(2)); }), NM(823), SITE(105408)); Value L2_70053 = ({ Value t159687; t159687 = ({ const Value t159688 = dome3_70052; if (t159688.none()) goto L159686; get(t159688, NM(2864), SITE(105409)); }); L159686: t159687; }); double air_70054 = ({ Value t159701 = ({ const Value t159689[] = {w_70042, s2_70043}; call(G.depthAt_2510, undefined, t159689, uint32_t(2)); }); Jmax(num(t159701), (truthy(L2_70053) ? ({ Value t159700 = ({ const Value t159690[] = {s2_70043, element(get(element(L2_70053, 0.0), NM(1564), SITE(105410)), 0.0), Value((num(({ const Value t159691 = get(element(L2_70053, 0.0), NM(1564), SITE(105411)); ({ const Value t159692[] = {Value((-1.0))}; invoke(t159691, NM(6), SITE(105412), t159692, uint32_t(1)); }); })) - 30.0))}; call(G.ease_28, undefined, t159690, uint32_t(3)); }); (num(t159700) * (1.0 - num(({ const Value t159693[] = {s2_70043, add(element(get(({ const Value t159694 = L2_70053; ({ const Value t159695[] = {Value((-1.0))}; invoke(t159694, NM(6), SITE(105413), t159695, uint32_t(1)); }); }), NM(1564), SITE(105414)), 0.0), Value(30.0)), ({ const Value t159698 = get(({ const Value t159696 = L2_70053; ({ const Value t159697[] = {Value((-1.0))}; invoke(t159696, NM(6), SITE(105415), t159697, uint32_t(1)); }); }), NM(1564), SITE(105416)); ({ const Value t159699[] = {Value((-1.0))}; invoke(t159698, NM(6), SITE(105417), t159699, uint32_t(1)); }); })}; call(G.ease_28, undefined, t159693, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t159702[] = {({ const Value t159703[] = {f11504(a2_70049, cool_70047, day17_70046), f11504(b_70050, cool_70047, day17_70046), t_70051}; call(G.mix_26, undefined, t159703, uint32_t(3)); }), Value(21.0), Value(air_70054)}; call(G.mix_26, undefined, t159702, uint32_t(3)); }))));
}
// bed 84862
Value w11591(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70560 = c[0]; Value w_70561 = c[1]; Value h4_70562 = c[2]; Value sd_70563 = c[3]; 
(void)({ const Value t160675 = B12_70560; ({ const Value t160676[] = {Value(((-num(w_70561)) / 2.0)), Value(0.0), w_70561, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t160675, NM(212), SITE(105851), t160676, uint32_t(5)); }); });
{ double i_70564 = 0.0;
for (; ({ double t160678 = i_70564; (t160678 < ((num(w_70561) / 0.5) - 0.5)); }); (i_70564 = (i_70564 + 1.0))) {
{
double x_70565 = ({ double t160679 = (((-num(w_70561)) / 2.0) + 0.3); (t160679 + (i_70564 * 0.5)); }); double k_70566 = Jmod(num(sd_70563), 4.0);
if ((k_70566 == 0.0)) {
{
(void)({ const Value t160680 = B12_70560; ({ const Value t160681[] = {Value(x_70565), Value(0.44), Value(0.2), element(G.LEAFS_2525, 1.0)}; invoke(t160680, NM(215), SITE(105852), t160681, uint32_t(4)); }); });
(void)({ const Value t160682 = B12_70560; ({ const Value t160683[] = {Value(x_70565), Value(0.5), Value(0.12), element(G.LEAFS_2525, 3.0)}; invoke(t160682, NM(215), SITE(105853), t160683, uint32_t(4)); }); });
}
} else {
if ((k_70566 == 1.0)) {
{
(void)({ const Value t160684 = B12_70560; ({ const Value t160685[] = {listed({listed({Value(x_70565), Value(0.3)}), listed({Value(x_70565), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t160684, NM(204), SITE(105854), t160685, uint32_t(3)); }); });
(void)({ const Value t160686 = B12_70560; ({ const Value t160687[] = {Value((x_70565 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_70563, Value(i_70564)), Value(1.0)}; invoke(t160686, NM(25), SITE(105855), t160687, uint32_t(6)); }); });
(void)({ const Value t160688 = B12_70560; ({ const Value t160689[] = {Value((x_70565 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t160688, NM(215), SITE(105856), t160689, uint32_t(4)); }); });
(void)({ const Value t160690 = B12_70560; ({ const Value t160691[] = {Value((x_70565 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t160690, NM(215), SITE(105857), t160691, uint32_t(4)); }); });
}
} else {
if ((k_70566 == 2.0)) {
{
(void)({ const Value t160692 = B12_70560; ({ const Value t160693[] = {listed({listed({Value(x_70565), Value(0.3)}), listed({Value((x_70565 - 0.12)), Value(0.75)})}), element(G.LEAFS_2525, 3.0), Value(0.06)}; invoke(t160692, NM(204), SITE(105858), t160693, uint32_t(3)); }); });
(void)({ const Value t160694 = B12_70560; ({ const Value t160695[] = {listed({listed({Value(x_70565), Value(0.3)}), listed({Value((x_70565 + 0.12)), Value(0.8)})}), element(G.LEAFS_2525, 3.0), Value(0.06)}; invoke(t160694, NM(204), SITE(105859), t160695, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t160696 = B12_70560; ({ const Value t160697[] = {Value(x_70565), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t160696, NM(215), SITE(105860), t160697, uint32_t(4)); }); });
(void)({ const Value t160698 = B12_70560; ({ const Value t160699[] = {Value((x_70565 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2525, 0.0)}; invoke(t160698, NM(215), SITE(105861), t160699, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// pong 85221
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70754 = c[0]; 
(void)({ const Value t161207 = E2_70754; ({ const Value t161208[] = {TX(8017), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t161207, NM(427), SITE(106166), t161208, uint32_t(5)); }); });
if (less(get(E2_70754, NM(903), SITE(106167)), Value(0.25), 0)) {
return undefined;
}
double T4_70755 = 1.1; Value b_70756 = ({ const Value t161209[] = {get(E2_70754, NM(104), SITE(106168)), Value(T4_70755)}; call(G.flight2_2561, undefined, t161209, uint32_t(2)); }); double l_70757 = double(i32(num(get(b_70756, NM(97), SITE(106169)))) & i32(1.0)); Value u_70758 = (truthy(l_70757) ? Value((1.0 - num(get(b_70756, NM(832), SITE(106170))))) : get(b_70756, NM(832), SITE(106171)));
(void)({ const Value t161210 = E2_70754; ({ const Value t161211[] = {Value(1.0), Value((-1.9)), made(SHAPE(1763), {TX(3679), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t161210, NM(889), SITE(106172), t161211, uint32_t(3)); }); });
(void)({ const Value t161212 = E2_70754; ({ const Value t161213[] = {Value(2.0), Value(1.9), made(SHAPE(1763), {TX(3679), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t161212, NM(889), SITE(106173), t161213, uint32_t(3)); }); });
(void)({ const Value t161214[] = {E2_70754, ({ const Value t161215[] = {Value((-1.5)), Value(1.5), u_70758}; call(G.mix_26, undefined, t161215, uint32_t(3)); }), add(Value(0.95), get(b_70756, NM(167), SITE(106174))), G.WHITE17_2539, Value(0.045)}; call(G.ball2_2564, undefined, t161214, uint32_t(5)); });
return undefined;
}
// mixc 88248
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value a2_71197 = c[0]; Value b_71198 = c[1]; Value t_71199 = c[2]; 
return listed({({ const Value t162104[] = {element(a2_71197, 0.0), element(b_71198, 0.0), t_71199}; call(G.mix_26, undefined, t162104, uint32_t(3)); }), ({ const Value t162105[] = {element(a2_71197, 1.0), element(b_71198, 1.0), t_71199}; call(G.mix_26, undefined, t162105, uint32_t(3)); }), ({ const Value t162106[] = {element(a2_71197, 2.0), element(b_71198, 2.0), t_71199}; call(G.mix_26, undefined, t162106, uint32_t(3)); })});
}
// standing 88309
Value w11790(const Call& c) { Globals& G = *now_; (void)c;     Value K_71225 = c[0]; Value X_71226 = c[1]; Value z_71227 = c[2]; Value o_71228 = c[3]; 
return ({ const Value t162135[] = {K_71225, X_71226, z_71227, o_71228}; call(G.who_2746, undefined, t162135, uint32_t(4)); });
}
// arc2 88322
Value f11793(double k_71243, double a2_71244, Value c2_71232, Value X_71235, double R3_71237, Value y_71239, double H6_71238) { if (missing(a2_71244)) a2_71244 = 0.0; 
(void)({ const Value t162226 = c2_71232; invoke(t162226, NM(141), SITE(106803), nullptr, uint32_t(0)); });
{ double e_71245 = 0.0;
for (; (e_71245 <= 28.0); (e_71245 = (e_71245 + 1.0))) {
{
double u_71246 = (M_PI * (1.0 - (e_71245 / 28.0)));
(void)({ const Value t162228 = c2_71232; ({ const Value t162229[] = {add(X_71235, Value(((std::cos(u_71246) * R3_71237) * k_71243))), Value(((num(y_71239) - ((Jpow(std::sin(u_71246), 0.86) * H6_71238) * k_71243)) + a2_71244))}; invoke(t162228, NM(147), SITE(106804), t162229, uint32_t(2)); }); });
}
} }
(void)({ const Value t162230 = c2_71232; invoke(t162230, NM(146), SITE(106805), nullptr, uint32_t(0)); });
return undefined;
}
// pickOf 88793
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value i_71446 = c[0]; Value l_71447 = c[1]; Value t162847 = c[2]; if (t162847.undef()) t162847 = Value(0.0); Value n3_71448 = t162847; 
return element(l_71447, std::floor(({ Value t162850 = ({ const Value t162848[] = {({ const Value t162849 = get(i_71446, NM(86), SITE(107194)); truthy(t162849) ? t162849 : Value(1.0); }), add(Value(8800.0), n3_71448)}; call(G.hash_29, undefined, t162848, uint32_t(2)); }); (num(t162850) * num(lengthOf(l_71447, SITE(107195)))); })));
}
// dish 90026
Value w11910(const Call& c) { Globals& G = *now_; (void)c;     Value K_72025 = c[0]; Value q2_72026 = c[1]; Value T4_72027 = c[2]; 
Value P14_72028 = ({ const Value t164436[] = {K_72025, T4_72027}; call(G.small7_2737, undefined, t164436, uint32_t(2)); }); Value mat5_72029 = get(T4_72027, NM(143), SITE(108122));
(void)({ const Value t164437 = T4_72027; ({ const Value t164438[] = {get(T4_72027, NM(0), SITE(108123)), get(T4_72027, NM(33), SITE(108124)), Value(2.4)}; invoke(t164437, NM(289), SITE(108125), t164438, uint32_t(3)); }); });
(void)({ double t164443 = (0.5 + (0.5 * num(({ const Value t164439 = q2_72026; ({ const Value t164440[] = {Value(1.0)}; invoke(t164439, NM(108), SITE(108126), t164440, uint32_t(1)); }); })))); Value t164444 = ({ const Value t164441[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_72029, undefined, t164441, uint32_t(1)); }); f3260(K_72025, P14_72028, 0.0, Value(3.6), Value(2.5), Value(t164443), t164444, ({ const Value t164442[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_72029, undefined, t164442, uint32_t(1)); })); });
(void)({ const Value t164445 = P14_72028; ({ const Value t164446[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t164447[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_72029, undefined, t164447, uint32_t(1)); })}; invoke(t164445, NM(212), SITE(108127), t164446, uint32_t(5)); }); });
(void)({ const Value t164448[] = {K_72025, P14_72028, Value((-2.6)), Value(1.4), G.MINT2_2732, Value(((Jmod(num(({ Value t164449 = get(K_72025, NM(105), SITE(108128)); add(t164449, get(q2_72026, NM(92), SITE(108129))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2755, undefined, t164448, uint32_t(6)); });
return undefined;
}
// function 90182
Value w11920(const Call& c) { (void)c;     Value s2_72082 = c[0]; 
return f3283(s2_72082, 0.8);
}
// function 90615
Value w11976(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_72252 = c.fn->held_()[0]; const Value a2_72253 = c.fn->held_()[1]; const Value b_72254 = c.fn->held_()[2]; const Value w_72255 = c.fn->held_()[3]; const Value h4_72256 = c.fn->held_()[4]; const Value K_72251 = c.fn->held_()[5]; const Value q2_72258 = c.fn->held_()[6]; const Value on13_72261 = c.fn->held_()[7]; const Value o_72259 = c.fn->held_()[8];   
return ({ const Value t164891 = P14_72252; ({ const Value t164892[] = {a2_72253, b_72254, w_72255, h4_72256, ({ const Value t164893[] = {K_72251, q2_72258, on13_72261}; call(G.lit4_2803, undefined, t164893, uint32_t(3)); }), ({ const Value t164894 = get(o_72259, NM(204), SITE(108365)); !t164894.none() ? t164894 : Value(less(get(P14_72252, NM(200), SITE(108366)), Value(6.0), 1)); })}; invoke(t164891, NM(212), SITE(108367), t164892, uint32_t(6)); }); });
}
// kiln 93895
Value w12139(const Call& c) { Globals& G = *now_; (void)c;     Value K_73283 = c[0]; Value i_73284 = c[1]; Value T4_73285 = c[2]; 
Value P14_73286 = ({ const Value t166877[] = {K_73283, T4_73285}; call(G.at6_2906, undefined, t166877, uint32_t(2)); }); Value f3_73287 = ({ const Value t166878[] = {K_73283}; call(G.near6_2075, undefined, t166878, uint32_t(1)); }); Value s2_73288 = get(i_73284, NM(86), SITE(109314)); double n3_73289 = 6.0;
(void)({ const Value t166879 = P14_73286; ({ const Value t166880[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t166881[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_73287, undefined, t166881, uint32_t(1)); })}; invoke(t166879, NM(461), SITE(109315), t166880, uint32_t(2)); }); });
(void)({ const Value t166882 = P14_73286; ({ const Value t166883[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t166884[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_73287, undefined, t166884, uint32_t(1)); }), Value(1.2)}; invoke(t166882, NM(213), SITE(109316), t166883, uint32_t(3)); }); });
{ double e_73290 = (n3_73289 - 1.0);
for (; (e_73290 >= 0.0); (e_73290 = (e_73290 - 1.0))) {
{
double a2_73291 = ((-9.0) + (e_73290 * 3.6)); double y_73292 = (e_73290 * 1.1);
(void)({ const Value t166886 = P14_73286; ({ const Value t166887[] = {listed({listed({Value((a2_73291 - 2.0)), Value((y_73292 - 1.0))}), listed({Value((a2_73291 - 2.0)), Value((y_73292 + 1.6)), Value((a2_73291 - 1.0)), Value((y_73292 + 2.4))}), listed({Value((a2_73291 + 0.4)), Value((y_73292 + 3.2)), Value((a2_73291 + 1.7)), Value((y_73292 + 2.2))}), listed({Value((a2_73291 + 2.6)), Value((y_73292 + 1.2)), Value((a2_73291 + 2.6)), Value((y_73292 - 1.0))})}), ({ const Value t166888[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_73287, undefined, t166888, uint32_t(1)); })}; invoke(t166886, NM(461), SITE(109317), t166887, uint32_t(2)); }); });
(void)({ const Value t166889 = P14_73286; ({ const Value t166890[] = {listed({listed({Value((a2_73291 - 0.5)), Value((y_73292 - 0.4))}), listed({Value((a2_73291 - 0.5)), Value((y_73292 + 0.8)), Value((a2_73291 + 0.2)), Value((y_73292 + 0.9))}), listed({Value((a2_73291 + 0.9)), Value((y_73292 + 0.8)), Value((a2_73291 + 0.9)), Value((y_73292 - 0.4))})}), ({ const Value t166891 = K_73283; ({ const Value t166892[] = {({ const Value t166893 = K_73283; ({ const Value t166894[] = {({ const Value t166895 = get(K_73283, NM(154), SITE(109318)); ({ const Value t166896[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t166895, NM(237), SITE(109319), t166896, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t166897 = T4_73285; ({ const Value t166898[] = {Value(1.0)}; invoke(t166897, NM(108), SITE(109320), t166898, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t166893, NM(199), SITE(109321), t166894, uint32_t(3)); }); })}; invoke(t166891, NM(198), SITE(109322), t166892, uint32_t(1)); }); })}; invoke(t166889, NM(461), SITE(109323), t166890, uint32_t(2)); }); });
}
} }
(void)({ const Value t166899 = P14_73286; ({ const Value t166900[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t166901[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_73287, undefined, t166901, uint32_t(1)); })}; invoke(t166899, NM(211), SITE(109324), t166900, uint32_t(2)); }); });
(void)({ const Value t166902 = P14_73286; ({ const Value t166903[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t166904[] = {element(G.WOOD4_2895, 0.0)}; call(f3_73287, undefined, t166904, uint32_t(1)); }), Value(1.4)}; invoke(t166902, NM(213), SITE(109325), t166903, uint32_t(3)); }); });
(void)({ const Value t166905 = P14_73286; ({ const Value t166906[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t166907[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_73287, undefined, t166907, uint32_t(1)); })}; invoke(t166905, NM(212), SITE(109326), t166906, uint32_t(5)); }); });
(void)({ const Value t166908[] = {K_73283, P14_73286, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_73288, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_2850, undefined, t166908, uint32_t(9)); });
{ double y_73293 = 0.0;
for (; (y_73293 < 3.0); (y_73293 = (y_73293 + 1.0))) {
{
(void)({ const Value t166910 = P14_73286; ({ const Value t166911[] = {Value((-24.0)), Value((0.5 + (y_73293 * 0.9))), Value(9.0), Value(0.1), ({ const Value t166912[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_73287, undefined, t166912, uint32_t(1)); }), Value(false)}; invoke(t166910, NM(212), SITE(109327), t166911, uint32_t(6)); }); });
{ double e_73294 = 0.0;
for (; (e_73294 < 10.0); (e_73294 = (e_73294 + 1.0))) {
(void)({ const Value t166914 = P14_73286; ({ const Value t166915[] = {listed({listed({Value(((-23.7) + (e_73294 * 0.9))), Value((0.6 + (y_73293 * 0.9)))}), listed({Value(((-23.9) + (e_73294 * 0.9))), Value((1.0 + (y_73293 * 0.9))), Value(((-23.5) + (e_73294 * 0.9))), Value((1.15 + (y_73293 * 0.9)))}), listed({Value(((-23.2) + (e_73294 * 0.9))), Value((1.15 + (y_73293 * 0.9)))}), listed({Value(((-22.9) + (e_73294 * 0.9))), Value((1.0 + (y_73293 * 0.9))), Value(((-23.1) + (e_73294 * 0.9))), Value((0.6 + (y_73293 * 0.9)))})}), ({ const Value t166916[] = {({ Value t166919 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t166919, ({ const Value t166917[] = {add(Value(({ double t166918 = (e_73294 * 3.0); (t166918 + y_73293); })), s2_73288), Value(4.0)}; call(G.mod2_2855, undefined, t166917, uint32_t(2)); })); })}; call(f3_73287, undefined, t166916, uint32_t(1)); }), Value(false)}; invoke(t166914, NM(461), SITE(109328), t166915, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// blue 94723
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value K_73816 = c[0]; Value P14_73817 = c[1]; Value a2_73818 = c[2]; Value b_73819 = c[3]; Value w_73820 = c[4]; Value h4_73821 = c[5]; Value t168393 = c[6]; if (t168393.undef()) t168393 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_73822 = t168393; 
(void)({ const Value t168394 = P14_73817; ({ const Value t168395[] = {a2_73818, b_73819, w_73820, h4_73821, ({ const Value t168397 = ({ const Value t168396[] = {K_73816}; call(G.near6_2075, undefined, t168396, uint32_t(1)); }); ({ const Value t168398[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t168397, undefined, t168398, uint32_t(1)); }); })}; invoke(t168394, NM(212), SITE(110089), t168395, uint32_t(5)); }); });
(void)({ const Value t168399 = P14_73817; ({ const Value t168400[] = {add(a2_73818, Value(0.05)), add(b_73819, Value(0.05)), Value((num(w_73820) - 0.1)), Value((num(h4_73821) - 0.1)), ({ const Value t168401 = K_73816; ({ const Value t168402[] = {({ const Value t168403 = K_73816; ({ const Value t168404[] = {({ const Value t168405 = get(K_73816, NM(154), SITE(110090)); ({ const Value t168406[] = {q2_73822}; invoke(t168405, NM(237), SITE(110091), t168406, uint32_t(1)); }); }), q2_73822, Value(({ double t168409 = (0.5 * Jmax(0.0, num(({ const Value t168407 = get(K_73816, NM(226), SITE(110092)); truthy(t168407) ? t168407 : Value(0.0); })))); (t168409 * num(({ const Value t168408[] = {K_73816}; call(G.eve3_2801, undefined, t168408, uint32_t(1)); }))); }))}; invoke(t168403, NM(199), SITE(110093), t168404, uint32_t(3)); }); })}; invoke(t168401, NM(198), SITE(110094), t168402, uint32_t(1)); }); }), Value(false)}; invoke(t168399, NM(212), SITE(110095), t168400, uint32_t(6)); }); });
return undefined;
}
// crowdOn 99121
Value w12566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75695 = c[0]; Value X12_75696 = c[1]; Value d_75697 = c[2]; Value y_75698 = c[3]; 
{ Value X_75699 = add(X02_75695, Value(0.3));
for (; less(X_75699, X12_75696, 0); (void)(X_75699 = add(X_75699, Value(0.62)))) {
if (({ Value t172445 = ({ const Value t172443 = self; invoke(t172443, NM(108), SITE(112557), nullptr, uint32_t(0)); }); less(t172445, Value((0.82 * num(({ const Value t172444 = get(self, NM(1656), SITE(112558)); !t172444.none() ? t172444 : Value(1.0); })))), 0); })) {
(void)({ const Value t172446 = self; ({ const Value t172447[] = {({ Value t172449 = X_75699; add(t172449, Value((0.12 * (num(({ const Value t172448 = self; invoke(t172448, NM(108), SITE(112559), nullptr, uint32_t(0)); })) - 0.5)))); }), d_75697, y_75698, Value(1.0)}; invoke(t172446, NM(1638), SITE(112560), t172447, uint32_t(4)); }); });
}
} }
return undefined;
}
// siteOf 99841
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value w_75888 = c[0]; 
return (truthy(({ Value t173235; t173235 = ({ const Value t173237 = ({ const Value t173236 = w_75888; if (t173236.none()) goto L173234; get(t173236, NM(1702), SITE(112984)); }); if (t173237.none()) goto L173234; get(t173237, NM(428), SITE(112985)); }); L173234: t173235; })) ? get(w_75888, NM(1702), SITE(112979)) : ({ const Value t173233 = ({ const Value t173232 = ({ Value t173226 = G.SITES_3136; element(t173226, ({ Value t173224; t173224 = ({ const Value t173225 = w_75888; if (t173225.none()) goto L173223; get(t173225, NM(1702), SITE(112980)); }); L173223: t173224; })); }); truthy(t173232) ? t173232 : ({ Value t173231 = G.SITES_3136; element(t173231, ({ Value t173230 = G.LANDS2_3137; element(t173230, ({ Value t173228; t173228 = get(({ const Value t173229 = w_75888; if (t173229.none()) goto L173227; get(t173229, NM(63), SITE(112981)); }), NM(1), SITE(112982)); L173227: t173228; })); })); }); }); truthy(t173233) ? t173233 : get(G.SITES_3136, NM(426), SITE(112983)); }));
}
// plant 100406
Value w12639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_76035 = c[0]; Value name_76036 = c[1]; Value pick7_76037 = c[2]; 
Value G15_76038 = element(get(K_76035, NM(247), SITE(113188)), name_76036);
if (!truthy(G15_76038)) {
return null;
}
return ({ const Value t173524 = ({ const Value t173520 = self; ({ const Value t173521[] = {add(TX(2365), name_76036), pick7_76037, Value(function(w12640, "", 1, {G15_76038, pick7_76037, K_76035, name_76036, self}, 2))}; invoke(t173520, NM(1581), SITE(113189), t173521, uint32_t(3)); }); }); !truthy(t173524) ? t173524 : ({ const Value t173522 = self; ({ const Value t173523[] = {name_76036, pick7_76037}; invoke(t173522, NM(2016), SITE(113190), t173523, uint32_t(2)); }); }); });
}
// stopNear 101019
Value f12772(Value s2_76741, Value stops2_76728) { 
return ({ const Value t174685 = stops2_76728; ({ const Value t174686[] = {Value(function(w12773, "", 1, {s2_76741}, 2))}; invoke(t174685, NM(8), SITE(113893), t174686, uint32_t(1)); }); });
}
Value w12772(const Call& c) { (void)c; const Value stops2_76728 = c.fn->held_()[0]; return Value(f12772(c[0], stops2_76728)); }
// one7 101579
Value f12906(Value c3_77359, double n4_77360, Value d_77353) { Globals& G = *now_; 
(void)({ Value t175514 = get(c3_77359, NM(1476), SITE(114609)); ({ const Value t175513 = get(d_77353, NM(747), SITE(114608)); set(t175514, NM(51), t175513, SITE(114610)); t175513; }); });
(void)({ Value t175516 = get(c3_77359, NM(1476), SITE(114612)); ({ const Value t175515 = get(d_77353, NM(186), SITE(114611)); set(t175516, NM(344), t175515, SITE(114613)); t175515; }); });
(void)({ const Value t175517 = c3_77359; ({ const Value t175518[] = {get(d_77353, NM(529), SITE(114614)), Value(0.0), Value(0.0), Value((-num(get(d_77353, NM(529), SITE(114615))))), Value(({ double t175519 = (-num(element(get(d_77353, NM(212), SITE(114616)), 0.0))); (t175519 * num(get(d_77353, NM(529), SITE(114617)))); })), Value(({ Value t175520 = element(get(d_77353, NM(212), SITE(114618)), 3.0); (num(t175520) * num(get(d_77353, NM(529), SITE(114619)))); }))}; invoke(t175517, NM(1020), SITE(114620), t175518, uint32_t(6)); }); });
{ try {
(void)({ const Value t175522 = d_77353; ({ const Value t175523[] = {({ const Value t175524[] = {c3_77359, Value(n4_77360), Value((1.0 / num(get(d_77353, NM(529), SITE(114621)))))}; construct(G.Brush_2529, t175524, uint32_t(3)); })}; invoke(t175522, NM(237), SITE(114622), t175523, uint32_t(1)); }); });
}
 catch (Thrown& t175521) { (void)t175521; 
} }
return undefined;
}
// plate5 101658
Value f12920(double w_77440, double h4_77441, Value t_77442, Value k_77443) { 
return Value(function(w12921, "", 1, {Value(w_77440), Value(h4_77441), t_77442}, 2));
}
// hull3 102170
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value q2_77613 = c[0]; 
Value p_77614 = ({ const Value t175828[] = {get(q2_77613, NM(584), SITE(114852))}; call(G.ccw_3226, undefined, t175828, uint32_t(1)); });
return (truthy(({ const Value t175829[] = {p_77614}; call(G.convex_3227, undefined, t175829, uint32_t(1)); })) ? p_77614 : listed({listed({get(q2_77613, NM(304), SITE(114853)), get(q2_77613, NM(611), SITE(114854))}), listed({get(q2_77613, NM(610), SITE(114855)), get(q2_77613, NM(611), SITE(114856))}), listed({get(q2_77613, NM(610), SITE(114857)), get(q2_77613, NM(612), SITE(114858))}), listed({get(q2_77613, NM(304), SITE(114859)), get(q2_77613, NM(612), SITE(114860))})}));
}
// arena 102909
Value w12980(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_6127;
}
// blow 103210
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_77726 = c[0]; Value kind3_77727 = c[1]; 
double v_77728 = (num(kmh_77726) / 3.6); Value hard_77729 = ({ const Value t176030[] = {Value((num(kmh_77726) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp12_3269, undefined, t176030, uint32_t(3)); }); Value fold2_77730 = ({ const Value t176031[] = {Value((((num(kmh_77726) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t176032 = element(G.MOST11_3285, kind3_77727); !t176032.none() ? t176032 : Value(1.0); })}; call(G.clamp12_3269, undefined, t176031, uint32_t(3)); }); double mean_77731 = ({ double t176034 = G.G10_3268; (t176034 * num(({ const Value t176033[] = {Value((16.0 + ((num(kmh_77726) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp12_3269, undefined, t176033, uint32_t(3)); }))); }); double all6_77732 = Jmax(num(add(fold2_77730, Value(0.06))), ((v_77728 * v_77728) / (2.0 * mean_77731))); double give_77733 = (all6_77732 - num(fold2_77730)); Value e_77734 = ({ const Value t176035[] = {Value((0.33 - (num(fold2_77730) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp12_3269, undefined, t176035, uint32_t(3)); });
return made(SHAPE(1879), {Value(0.0), Value(v_77728), kmh_77726, hard_77729, fold2_77730, Value(give_77733), Value(all6_77732), Value(((M_PI * all6_77732) / (2.0 * v_77728))), Value(Jmin(1.6, ({ double t176036 = Jpow((v_77728 * num(e_77734)), 2.0); (t176036 / ((2.0 * 0.55) * G.G10_3268)); }))), e_77734, Value(0.0), Value(0.0), Value(0.0), Value((give_77733 * ((give_77733 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_77726, Value(25.0), 0) ? 0.0 : (less(kmh_77726, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_77729))))});
}
// function 104647
Value w13113(const Call& c) { (void)c;     Value i_78173 = c[0]; 
return Value(equal(get(i_78173, NM(9), SITE(115989)), TX(165)));
}
// function 104724
Value w13122(const Call& c) { Globals& G = *now_; (void)c;   const Value sm_78216 = c.fn->held_()[0];  Value q3_78241 = c[0]; 
return Value(({ double t177351 = std::fabs((num(sm_78216) - num(get(q3_78241, NM(64), SITE(116081))))); less(Value(t177351), add(get(G.STOP_553, NM(80), SITE(116082)), Value(40.0)), 0); }));
}
// made4 104852
double f13162(Value s2_78337, Value w_78114) { 
Value m3_78338 = ({ const Value t177406 = w_78114; ({ const Value t177407[] = {s2_78337}; invoke(t177406, NM(20), SITE(116158), t177407, uint32_t(1)); }); });
return (equal(m3_78338, TX(9)) ? 2.0 : ((equal(m3_78338, TX(187)) || equal(m3_78338, TX(5))) ? 1.0 : 0.0));
}
// function 105208
Value w13234(const Call& c) { (void)c;   const double X_78781 = num(c.fn->held_()[0]);  Value q3_78804 = c[0]; 
return Value(((X_78781 > (num(get(q3_78804, NM(64), SITE(116798))) - 14.0)) && less(Value(X_78781), add(get(q3_78804, NM(65), SITE(116799)), Value(14.0)), 0)));
}
// function 105310
Value w13250(const Call& c) { (void)c;     Value i_78894 = c[0]; 
return Value((equal(get(i_78894, NM(9), SITE(117045)), TX(40)) && !truthy(get(i_78894, NM(74), SITE(117046)))));
}
// nose 107602
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79805 = c[0]; 
Value d_79806 = ({ const Value t180357[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3413, undefined, t180357, uint32_t(5)); });
(void)({ const Value t180358[] = {P14_79805, d_79806, Value(50.0), Value(72.0)}; call(G.hole2_3438, undefined, t180358, uint32_t(4)); });
(void)({ const Value t180359[] = {P14_79805, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2448), Value(0.5)}; call(G.slats_3437, undefined, t180359, uint32_t(8)); });
(void)({ const Value t180360 = P14_79805; ({ const Value t180361[] = {d_79806, Value(1.0), TX(1413), Value(0.8)}; invoke(t180360, NM(168), SITE(118939), t180361, uint32_t(4)); }); });
(void)f4309(P14_79805, TX(173), Value(58.0), 61.0, 8.4, TX(1413), undefined);
(void)({ const Value t180362 = P14_79805; ({ const Value t180363[] = {TX(1838), ({ const Value t180364[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3413, undefined, t180364, uint32_t(5)); })}; invoke(t180362, NM(225), SITE(118940), t180363, uint32_t(2)); }); });
(void)({ const Value t180365 = P14_79805; ({ const Value t180366[] = {({ const Value t180367[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3413, undefined, t180367, uint32_t(4)); }), TX(2434)}; invoke(t180365, NM(76), SITE(118941), t180366, uint32_t(2)); }); });
return undefined;
}
// back 107773
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79823 = c[0]; 
(void)({ const Value t180491[] = {P14_79823, TX(8331)}; call(G.line5_3436, undefined, t180491, uint32_t(2)); });
(void)({ const Value t180492 = P14_79823; ({ const Value t180493[] = {({ const Value t180494[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3415, undefined, t180494, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180492, NM(166), SITE(118978), t180493, uint32_t(3)); }); });
(void)({ const Value t180495 = P14_79823; ({ const Value t180496[] = {({ const Value t180497[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3413, undefined, t180497, uint32_t(5)); }), TX(1413), Value(0.8)}; invoke(t180495, NM(166), SITE(118979), t180496, uint32_t(3)); }); });
(void)({ const Value t180498 = P14_79823; ({ const Value t180499[] = {({ const Value t180500[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3413, undefined, t180500, uint32_t(4)); }), TX(2434), Value(0.85)}; invoke(t180498, NM(166), SITE(118980), t180499, uint32_t(3)); }); });
(void)({ const Value t180501[] = {P14_79823, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8332), Value(true), Value(2.2)}; call(G.lam_6156, undefined, t180501, uint32_t(5)); });
(void)({ const Value t180502 = P14_79823; ({ const Value t180503[] = {TX(1411), ({ const Value t180504[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3413, undefined, t180504, uint32_t(5)); })}; invoke(t180502, NM(225), SITE(118981), t180503, uint32_t(2)); }); });
(void)({ const Value t180505 = P14_79823; ({ const Value t180506[] = {({ const Value t180507[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3413, undefined, t180507, uint32_t(5)); }), TX(8325)}; invoke(t180505, NM(76), SITE(118982), t180506, uint32_t(2)); }); });
return undefined;
}
// front 111151
Value w13689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80456 = c[0]; 
Value c2_80457 = ({ const Value t184160[] = {Value(26.0), Value(48.0), Value(48.0), Value(84.0), Value(4.0)}; call(G.bx_3413, undefined, t184160, uint32_t(5)); });
(void)({ const Value t184161 = P14_80456; ({ const Value t184162[] = {c2_80457, TX(2479)}; invoke(t184161, NM(76), SITE(120067), t184162, uint32_t(2)); }); });
(void)({ const Value t184163 = P14_80456; ({ const Value t184164[] = {c2_80457, Value(48.0), Value(84.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.15)})})}; invoke(t184163, NM(1754), SITE(120068), t184164, uint32_t(4)); }); });
(void)({ const Value t184165[] = {P14_80456, listed({Value(21.0), Value(137.0)}), listed({Value(37.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3515}; call(G.arm_3518, undefined, t184165, uint32_t(5)); });
(void)({ const Value t184166[] = {P14_80456, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(70.0)}), listed({Value(25.0), Value(40.0)}), G.LEA_3515}; call(G.leg_3517, undefined, t184166, uint32_t(5)); });
(void)({ const Value t184167[] = {P14_80456, Value(86.0), Value(143.0), Value(17.0), Value(24.0), G.LEA_3515}; call(G.trunk2_3519, undefined, t184167, uint32_t(6)); });
(void)({ const Value t184168 = P14_80456; ({ const Value t184169[] = {TX(8554), Value(0.8), TX(1414), Value(0.7)}; invoke(t184168, NM(168), SITE(120069), t184169, uint32_t(4)); }); });
(void)({ const Value t184170 = P14_80456; ({ const Value t184171[] = {({ const Value t184172[] = {Value(26.0), Value(48.0), Value(11.0), Value(8.0)}; call(G.ov_3414, undefined, t184172, uint32_t(4)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t184170, NM(76), SITE(120070), t184171, uint32_t(2)); }); });
(void)({ const Value t184173 = P14_80456; ({ const Value t184174[] = {({ const Value t184175[] = {Value(26.0), Value(48.0), Value(8.0), Value(5.6)}; call(G.ov_3414, undefined, t184175, uint32_t(4)); }), Value(1.0), TX(1414), Value(0.7)}; invoke(t184173, NM(1753), SITE(120071), t184174, uint32_t(4)); }); });
(void)({ const Value t184176[] = {P14_80456, Value(33.0), Value(13.0)}; call(G.tyre_3514, undefined, t184176, uint32_t(3)); });
(void)({ const Value t184177 = P14_80456; ({ const Value t184178[] = {TX(8555), Value(4.8), TX(2447), Value(1.0)}; invoke(t184177, NM(1753), SITE(120072), t184178, uint32_t(4)); }); });
(void)({ const Value t184179 = P14_80456; ({ const Value t184180[] = {TX(8556), Value(1.2), TX(1414), Value(0.4)}; invoke(t184179, NM(1753), SITE(120073), t184180, uint32_t(4)); }); });
(void)({ const Value t184181 = P14_80456; ({ const Value t184182[] = {({ const Value t184183[] = {Value(6.9), Value(20.0), Value(8.1), Value(46.0), Value(0.5)}; call(G.bx_3413, undefined, t184183, uint32_t(5)); }), TX(2466)}; invoke(t184181, NM(76), SITE(120074), t184182, uint32_t(2)); }); });
(void)({ const Value t184184 = P14_80456; ({ const Value t184185[] = {({ const Value t184186[] = {Value(11.0), Value(21.0), Value(14.4), Value(29.0), Value(1.0)}; call(G.bx_3413, undefined, t184186, uint32_t(5)); }), TX(2434)}; invoke(t184184, NM(76), SITE(120075), t184185, uint32_t(2)); }); });
(void)({ const Value t184187 = P14_80456; ({ const Value t184188[] = {TX(8557), TX(1436)}; invoke(t184187, NM(166), SITE(120076), t184188, uint32_t(2)); }); });
(void)({ const Value t184189[] = {P14_80456, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3523, undefined, t184189, uint32_t(4)); });
Value f3_80458 = ({ const Value t184190[] = {listed({Value((-13.0)), Value(78.0), Value(5.0)}), listed({Value(13.0), Value(78.0), Value(5.0)}), listed({Value(31.0), Value(96.0), Value(8.0)}), listed({Value(25.0), Value(116.0), Value(8.0)}), listed({Value((-25.0)), Value(116.0), Value(8.0)}), listed({Value((-31.0)), Value(96.0), Value(8.0)})}; call(G.pp_3412, undefined, t184190, uint32_t(6)); });
(void)({ const Value t184191 = P14_80456; ({ const Value t184192[] = {f3_80458, TX(1436)}; invoke(t184191, NM(166), SITE(120077), t184192, uint32_t(2)); }); });
(void)({ const Value t184193 = P14_80456; ({ const Value t184194[] = {f3_80458, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184193, NM(201), SITE(120078), t184194, uint32_t(4)); }); });
(void)({ const Value t184195 = P14_80456; ({ const Value t184196[] = {f3_80458, Value(0.6), TX(2429), Value(0.7)}; invoke(t184195, NM(168), SITE(120079), t184196, uint32_t(4)); }); });
(void)({ const Value t184197 = P14_80456; ({ const Value t184198[] = {({ const Value t184199[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t184199, uint32_t(7)); }), G.SKY3_3423, Value(0.55)}; invoke(t184197, NM(166), SITE(120080), t184198, uint32_t(3)); }); });
(void)({ const Value t184200 = P14_80456; ({ const Value t184201[] = {({ const Value t184202[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t184202, uint32_t(7)); }), Value(112.0), Value(145.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t184200, NM(201), SITE(120081), t184201, uint32_t(4)); }); });
(void)({ const Value t184203 = P14_80456; ({ const Value t184204[] = {({ const Value t184205[] = {Value(112.0), Value(22.0), Value(145.0), Value(17.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t184205, uint32_t(7)); }), Value(0.8), TX(2434), Value(0.9)}; invoke(t184203, NM(168), SITE(120082), t184204, uint32_t(4)); }); });
(void)({ const Value t184206 = P14_80456; ({ const Value t184207[] = {({ const Value t184208[] = {Value(0.0), Value(98.0), Value(14.0), Value(9.0)}; call(G.ov_3414, undefined, t184208, uint32_t(4)); }), TX(1414)}; invoke(t184206, NM(166), SITE(120083), t184207, uint32_t(2)); }); });
(void)({ const Value t184209 = P14_80456; ({ const Value t184210[] = {TX(173), ({ const Value t184211[] = {listed({Value(1.4), Value(91.0), Value(2.0)}), listed({Value(11.0), Value(94.0), Value(3.0)}), listed({Value(12.0), Value(102.0), Value(4.0)}), listed({Value(1.4), Value(104.0), Value(2.0)})}; call(G.pp_3412, undefined, t184211, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t184209, NM(225), SITE(120084), t184210, uint32_t(3)); }); });
(void)({ const Value t184212 = P14_80456; ({ const Value t184213[] = {TX(1838), ({ const Value t184214[] = {listed({Value(19.0), Value(96.0), Value(2.0)}), listed({Value(28.0), Value(98.0), Value(3.0)}), listed({Value(26.0), Value(105.0), Value(3.0)}), listed({Value(19.0), Value(103.0), Value(2.0)})}; call(G.pp_3412, undefined, t184214, uint32_t(4)); })}; invoke(t184212, NM(225), SITE(120085), t184213, uint32_t(2)); }); });
Value g_80459 = ({ const Value t184215[] = {Value(32.0), Value(100.0), Value(47.0), Value(118.0), Value(4.0)}; call(G.bx_3413, undefined, t184215, uint32_t(5)); });
(void)({ const Value t184216 = P14_80456; ({ const Value t184217[] = {g_80459, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t184216, NM(76), SITE(120086), t184217, uint32_t(2)); }); });
(void)({ const Value t184218 = P14_80456; ({ const Value t184219[] = {g_80459, Value(100.0), Value(118.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t184218, NM(1754), SITE(120087), t184219, uint32_t(4)); }); });
(void)({ const Value t184220[] = {P14_80456, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(1.0)}; call(G.lid2_3520, undefined, t184220, uint32_t(4)); });
return undefined;
}
// back 111738
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80549 = c[0]; 
(void)({ const Value t184916[] = {P14_80549, ({ const Value t184917[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3415, undefined, t184917, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one5_3456, undefined, t184916, uint32_t(5)); });
(void)({ const Value t184918[] = {P14_80549, ({ const Value t184919[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3415, undefined, t184919, uint32_t(5)); }), Value(function(w13726, "", 0, {P14_80549}, 2))}; call(G.inside9_3420, undefined, t184918, uint32_t(3)); });
(void)({ const Value t184920 = P14_80549; ({ const Value t184921[] = {({ const Value t184922[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3415, undefined, t184922, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t184920, NM(166), SITE(120326), t184921, uint32_t(2)); }); });
for (Walk t184923(listed({Value(26.0)})); t184923.next();) { Value x_80550 = t184923.now();
{
(void)({ const Value t184924 = P14_80549; ({ const Value t184925[] = {({ const Value t184926[] = {x_80550, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3414, undefined, t184926, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t184924, NM(76), SITE(120327), t184925, uint32_t(2)); }); });
(void)({ const Value t184927 = P14_80549; ({ const Value t184928[] = {({ const Value t184929[] = {x_80550, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3414, undefined, t184929, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t184927, NM(76), SITE(120328), t184928, uint32_t(3)); }); });
}
}
(void)({ const Value t184930[] = {P14_80549, TX(23), ({ const Value t184931[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3413, undefined, t184931, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184930, uint32_t(3)); });
(void)({ const Value t184932[] = {P14_80549, TX(1838), ({ const Value t184933[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3413, undefined, t184933, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184932, uint32_t(3)); });
(void)({ const Value t184934 = P14_80549; ({ const Value t184935[] = {TX(1411), ({ const Value t184936[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3413, undefined, t184936, uint32_t(5)); })}; invoke(t184934, NM(225), SITE(120329), t184935, uint32_t(2)); }); });
return undefined;
}
// nose 112307
Value w13780(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80662 = c[0]; 
for (Walk t185505(listed({Value(0.0), Value(46.0), Value(92.0)})); t185505.next();) { Value x_80663 = t185505.now();
(void)({ const Value t185506 = P14_80662; ({ const Value t185507[] = {({ const Value t185508[] = {listed({Value((num(x_80663) - (truthy(x_80663) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_80663, Value(5.0)), Value(121.0)}), listed({Value(((num(x_80663) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t185509 = (num(x_80663) * 1.24); (t185509 - (truthy(x_80663) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3412, undefined, t185508, uint32_t(4)); }), TX(1406)}; invoke(t185506, NM(76), SITE(120490), t185507, uint32_t(2)); }); });
}
(void)({ const Value t185510 = P14_80662; ({ const Value t185511[] = {({ const Value t185512[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3413, undefined, t185512, uint32_t(5)); }), TX(1345)}; invoke(t185510, NM(166), SITE(120491), t185511, uint32_t(2)); }); });
(void)({ const Value t185513 = P14_80662; ({ const Value t185514[] = {({ const Value t185515[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3413, undefined, t185515, uint32_t(4)); }), TX(2434)}; invoke(t185513, NM(76), SITE(120492), t185514, uint32_t(2)); }); });
return undefined;
}
// dash 112523
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80729 = c[0]; 
(void)({ const Value t185844 = P14_80729; ({ const Value t185845[] = {({ const Value t185846[] = {TX(8718)}; call(G.s_3542, undefined, t185846, uint32_t(1)); }), TX(2434)}; invoke(t185844, NM(166), SITE(120611), t185845, uint32_t(2)); }); });
(void)({ const Value t185847 = P14_80729; ({ const Value t185848[] = {({ const Value t185849[] = {TX(8719)}; call(G.s_3542, undefined, t185849, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t185847, NM(201), SITE(120612), t185848, uint32_t(4)); }); });
(void)({ const Value t185850 = P14_80729; ({ const Value t185851[] = {({ const Value t185852[] = {TX(8720)}; call(G.s_3542, undefined, t185852, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t185850, NM(166), SITE(120613), t185851, uint32_t(2)); }); });
(void)({ const Value t185853 = P14_80729; ({ const Value t185854[] = {({ const Value t185855[] = {TX(8720)}; call(G.s_3542, undefined, t185855, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t185853, NM(201), SITE(120614), t185854, uint32_t(4)); }); });
(void)({ const Value t185856 = P14_80729; ({ const Value t185857[] = {({ const Value t185858[] = {TX(8721)}; call(G.s_3542, undefined, t185858, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t185856, NM(168), SITE(120615), t185857, uint32_t(4)); }); });
(void)({ const Value t185859 = P14_80729; ({ const Value t185860[] = {({ const Value t185861[] = {TX(8722)}; call(G.s_3542, undefined, t185861, uint32_t(1)); }), TX(2466)}; invoke(t185859, NM(166), SITE(120616), t185860, uint32_t(2)); }); });
for (Walk t185862(listed({Value(28.6), Value(51.8)})); t185862.next();) { Value a2_80731 = t185862.now();
{
(void)({ const Value t185863 = P14_80729; ({ const Value t185864[] = {({ const Value t185865[] = {glue({a2_80731, TX(8723), add(a2_80731, Value(21.8)), TX(8723), add(a2_80731, Value(21.2)), TX(8724), add(a2_80731, Value(1.0)), TX(8725)})}; call(G.s_3542, undefined, t185865, uint32_t(1)); }), TX(1414)}; invoke(t185863, NM(166), SITE(120617), t185864, uint32_t(2)); }); });
{ double y_80732 = (-34.2);
for (; (y_80732 > (-41.0)); (void)(y_80732 = (y_80732 - 2.0))) {
(void)({ const Value t185867 = P14_80729; ({ const Value t185868[] = {glue({TX(1625), add(a2_80731, Value(0.8)), TX(25), Value(y_80732), TX(2426), add(a2_80731, Value(21.0)), TX(25), Value(y_80732)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t185867, NM(168), SITE(120618), t185868, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t185869 = P14_80729; ({ const Value t185870[] = {({ const Value t185871[] = {TX(8726)}; call(G.s_3542, undefined, t185871, uint32_t(1)); }), TX(1414)}; invoke(t185869, NM(166), SITE(120619), t185870, uint32_t(2)); }); });
(void)({ const Value t185872 = P14_80729; ({ const Value t185873[] = {({ const Value t185874[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_3546, undefined, t185874, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t185872, NM(166), SITE(120620), t185873, uint32_t(2)); }); });
(void)({ const Value t185875 = P14_80729; ({ const Value t185876[] = {({ const Value t185877[] = {TX(8727)}; call(G.s_3542, undefined, t185877, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t185875, NM(166), SITE(120621), t185876, uint32_t(2)); }); });
(void)({ const Value t185878 = P14_80729; ({ const Value t185879[] = {({ const Value t185880[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3545, undefined, t185880, uint32_t(3)); }), TX(2466)}; invoke(t185878, NM(166), SITE(120622), t185879, uint32_t(2)); }); });
(void)({ const Value t185881 = P14_80729; ({ const Value t185882[] = {({ const Value t185883[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3545, undefined, t185883, uint32_t(3)); }), TX(1414)}; invoke(t185881, NM(166), SITE(120623), t185882, uint32_t(2)); }); });
for (Walk t185884(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t185884.next();) { Value y_80733 = t185884.now();
(void)({ const Value t185885 = P14_80729; ({ const Value t185886[] = {glue({TX(1625), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_80733, Value(34.0))), 2.0))))), TX(25), y_80733, TX(8728), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_80733, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t185885, NM(168), SITE(120624), t185886, uint32_t(4)); }); });
}
Value F6_80730 = ({ const Value t185887[] = {TX(8729)}; call(G.m_3543, undefined, t185887, uint32_t(1)); });
(void)({ const Value t185888 = P14_80729; ({ const Value t185889[] = {F6_80730, TX(2434)}; invoke(t185888, NM(166), SITE(120625), t185889, uint32_t(2)); }); });
(void)({ const Value t185890 = P14_80729; ({ const Value t185891[] = {F6_80730, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t185890, NM(201), SITE(120626), t185891, uint32_t(4)); }); });
(void)({ const Value t185892 = P14_80729; ({ const Value t185893[] = {F6_80730, Value(0.4), TX(1414), Value(0.6)}; invoke(t185892, NM(168), SITE(120627), t185893, uint32_t(4)); }); });
(void)({ const Value t185894 = P14_80729; ({ const Value t185895[] = {({ const Value t185896[] = {TX(8730)}; call(G.s_3542, undefined, t185896, uint32_t(1)); }), TX(1414)}; invoke(t185894, NM(76), SITE(120628), t185895, uint32_t(2)); }); });
(void)({ const Value t185897 = P14_80729; ({ const Value t185898[] = {({ const Value t185899[] = {TX(8731)}; call(G.s_3542, undefined, t185899, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t185897, NM(166), SITE(120629), t185898, uint32_t(2)); }); });
(void)({ const Value t185900 = P14_80729; ({ const Value t185901[] = {({ const Value t185902[] = {TX(8732)}; call(G.s_3542, undefined, t185902, uint32_t(1)); }), TX(1414)}; invoke(t185900, NM(166), SITE(120630), t185901, uint32_t(2)); }); });
(void)({ const Value t185903 = P14_80729; ({ const Value t185904[] = {({ const Value t185905[] = {TX(8733)}; call(G.s_3542, undefined, t185905, uint32_t(1)); }), TX(1414)}; invoke(t185903, NM(166), SITE(120631), t185904, uint32_t(2)); }); });
(void)({ const Value t185906 = P14_80729; ({ const Value t185907[] = {({ const Value t185908[] = {TX(8734)}; call(G.s_3542, undefined, t185908, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t185906, NM(166), SITE(120632), t185907, uint32_t(2)); }); });
return undefined;
}
// rear 114264
Value w13852(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81150 = c[0]; 
Value B12_81151 = ({ const Value t189426[] = {G.S42_3559, TX(9437)}; call(G.hull4_3544, undefined, t189426, uint32_t(2)); });
(void)({ const Value t189427 = P14_81150; ({ const Value t189428[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t189427, NM(518), SITE(121857), t189428, uint32_t(3)); }); });
(void)({ const Value t189429 = P14_81150; ({ const Value t189430[] = {({ const Value t189431[] = {TX(9438)}; call(G.m_3543, undefined, t189431, uint32_t(1)); }), TX(1414)}; invoke(t189429, NM(166), SITE(121858), t189430, uint32_t(2)); }); });
(void)({ const Value t189432 = P14_81150; ({ const Value t189433[] = {B12_81151}; invoke(t189432, NM(166), SITE(121859), t189433, uint32_t(1)); }); });
(void)({ const Value t189434[] = {P14_81150, B12_81151, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3547, undefined, t189434, uint32_t(6)); });
(void)({ const Value t189435 = P14_81150; ({ const Value t189436[] = {({ const Value t189437[] = {TX(9439)}; call(G.s_3542, undefined, t189437, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(0.6), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t189435, NM(1754), SITE(121860), t189436, uint32_t(4)); }); });
Value G15_81152 = ({ const Value t189438[] = {TX(9440)}; call(G.m_3543, undefined, t189438, uint32_t(1)); });
(void)({ const Value t189439 = P14_81150; ({ const Value t189440[] = {G15_81152, TX(1414)}; invoke(t189439, NM(166), SITE(121861), t189440, uint32_t(2)); }); });
(void)({ const Value t189441 = P14_81150; ({ const Value t189442[] = {({ const Value t189443[] = {TX(9441)}; call(G.m_3543, undefined, t189443, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t189441, NM(201), SITE(121862), t189442, uint32_t(4)); }); });
(void)({ const Value t189444 = P14_81150; ({ const Value t189445[] = {TX(1411), ({ const Value t189446[] = {TX(9442)}; call(G.m_3543, undefined, t189446, uint32_t(1)); }), TX(8325)}; invoke(t189444, NM(225), SITE(121863), t189445, uint32_t(3)); }); });
(void)({ const Value t189447 = P14_81150; ({ const Value t189448[] = {({ const Value t189449[] = {TX(9443)}; call(G.s_3542, undefined, t189449, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.18)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t189447, NM(1754), SITE(121864), t189448, uint32_t(4)); }); });
Value H6_81153 = ({ const Value t189450[] = {TX(9444)}; call(G.s_3542, undefined, t189450, uint32_t(1)); });
(void)({ const Value t189451 = P14_81150; ({ const Value t189452[] = {H6_81153}; invoke(t189451, NM(76), SITE(121865), t189452, uint32_t(1)); }); });
(void)({ const Value t189453 = P14_81150; ({ const Value t189454[] = {H6_81153, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.4), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.95)})})}; invoke(t189453, NM(1754), SITE(121866), t189454, uint32_t(4)); }); });
(void)({ const Value t189455 = P14_81150; ({ const Value t189456[] = {H6_81153, Value(0.35), TX(2429), Value(0.4)}; invoke(t189455, NM(1753), SITE(121867), t189456, uint32_t(4)); }); });
Value L2_81154 = ({ const Value t189457[] = {TX(9445)}; call(G.m_3543, undefined, t189457, uint32_t(1)); });
(void)({ const Value t189458 = P14_81150; ({ const Value t189459[] = {L2_81154}; invoke(t189458, NM(166), SITE(121868), t189459, uint32_t(1)); }); });
(void)({ const Value t189460 = P14_81150; ({ const Value t189461[] = {L2_81154, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(0.45), TX(1406), Value(0.55)}), listed({Value(0.72), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t189460, NM(201), SITE(121869), t189461, uint32_t(4)); }); });
(void)({ const Value t189462 = P14_81150; ({ const Value t189463[] = {({ const Value t189464[] = {TX(9446)}; call(G.s_3542, undefined, t189464, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t189462, NM(168), SITE(121870), t189463, uint32_t(4)); }); });
(void)({ const Value t189465 = P14_81150; ({ const Value t189466[] = {TX(9447), Value(0.4), TX(2429), Value(0.8)}; invoke(t189465, NM(1753), SITE(121871), t189466, uint32_t(4)); }); });
(void)({ const Value t189467 = P14_81150; ({ const Value t189468[] = {({ const Value t189469[] = {TX(9448)}; call(G.s_3542, undefined, t189469, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t189467, NM(168), SITE(121872), t189468, uint32_t(4)); }); });
for (Walk t189470(listed({listed({Value(73.6), Value(80.6), TX(1838)}), listed({Value(58.4), Value(81.8), TX(2459)})})); t189470.next();) { const Value t189471 = listOf(t189470.now()); Value x_81162 = element(t189471, 0.0); Value y_81163 = element(t189471, 1.0); Value k_81164 = element(t189471, 2.0);
{
(void)({ const Value t189472 = P14_81150; ({ const Value t189473[] = {({ const Value t189474[] = {x_81162, y_81163, Value(7.0)}; call(G.ring3_3545, undefined, t189474, uint32_t(3)); }), TX(1414)}; invoke(t189472, NM(76), SITE(121873), t189473, uint32_t(2)); }); });
(void)({ const Value t189475 = P14_81150; ({ const Value t189476[] = {TX(23), ({ const Value t189477[] = {x_81162, y_81163, Value(6.3)}; call(G.ring3_3545, undefined, t189477, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t189475, NM(225), SITE(121874), t189476, uint32_t(3)); }); });
(void)({ const Value t189478 = P14_81150; ({ const Value t189479[] = {({ const Value t189480[] = {x_81162, y_81163, Value(5.5)}; call(G.ring3_3545, undefined, t189480, uint32_t(3)); }), Value(0.5), listed({Value(176.0), Value(44.0), Value(40.0)}), Value(0.7)}; invoke(t189478, NM(1753), SITE(121875), t189479, uint32_t(4)); }); });
(void)({ const Value t189481 = P14_81150; ({ const Value t189482[] = {({ const Value t189483[] = {x_81162, y_81163, Value(4.6)}; call(G.ring3_3545, undefined, t189483, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t189481, NM(76), SITE(121876), t189482, uint32_t(2)); }); });
(void)({ const Value t189484 = P14_81150; ({ const Value t189485[] = {k_81164, ({ const Value t189486[] = {x_81162, y_81163, Value(3.0)}; call(G.ring3_3545, undefined, t189486, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t189484, NM(225), SITE(121877), t189485, uint32_t(3)); }); });
(void)({ const Value t189487 = P14_81150; ({ const Value t189488[] = {({ const Value t189489[] = {x_81162, y_81163, Value(4.3)}; call(G.ring3_3545, undefined, t189489, uint32_t(3)); }), Value((num(y_81163) - 4.3)), add(y_81163, Value(4.3)), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t189487, NM(1754), SITE(121878), t189488, uint32_t(4)); }); });
(void)({ const Value t189490 = P14_81150; ({ const Value t189491[] = {({ const Value t189492[] = {x_81162, y_81163, Value(3.0)}; call(G.ring3_3545, undefined, t189492, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t189490, NM(1753), SITE(121879), t189491, uint32_t(4)); }); });
}
}
(void)({ const Value t189493 = P14_81150; ({ const Value t189494[] = {({ const Value t189495[] = {TX(9449)}; call(G.m_3543, undefined, t189495, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(0.45), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t189493, NM(201), SITE(121880), t189494, uint32_t(4)); }); });
Value U2_81155 = ({ const Value t189496[] = {TX(9450)}; call(G.m_3543, undefined, t189496, uint32_t(1)); });
(void)({ const Value t189497 = P14_81150; ({ const Value t189498[] = {U2_81155, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(0.55), TX(1406), Value(0.16)}), listed({Value(0.86), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t189497, NM(201), SITE(121881), t189498, uint32_t(4)); }); });
(void)({ const Value t189499 = P14_81150; ({ const Value t189500[] = {({ const Value t189501[] = {TX(9451)}; call(G.s_3542, undefined, t189501, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189499, NM(1753), SITE(121882), t189500, uint32_t(4)); }); });
(void)({ const Value t189502 = P14_81150; ({ const Value t189503[] = {({ const Value t189504[] = {TX(9452)}; call(G.s_3542, undefined, t189504, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.75)}; invoke(t189502, NM(1753), SITE(121883), t189503, uint32_t(4)); }); });
Value K_81156 = ({ const Value t189505[] = {TX(9453)}; call(G.s_3542, undefined, t189505, uint32_t(1)); });
(void)({ const Value t189506 = P14_81150; ({ const Value t189507[] = {K_81156, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.7), TX(1406), Value(0.34)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t189506, NM(1754), SITE(121884), t189507, uint32_t(4)); }); });
(void)({ const Value t189508 = P14_81150; ({ const Value t189509[] = {({ const Value t189510[] = {TX(9454)}; call(G.s_3542, undefined, t189510, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t189508, NM(168), SITE(121885), t189509, uint32_t(4)); }); });
(void)({ const Value t189511 = P14_81150; ({ const Value t189512[] = {({ const Value t189513[] = {TX(9455)}; call(G.s_3542, undefined, t189513, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.3)}; invoke(t189511, NM(1753), SITE(121886), t189512, uint32_t(4)); }); });
(void)({ const Value t189514 = P14_81150; ({ const Value t189515[] = {({ const Value t189516[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_3546, undefined, t189516, uint32_t(5)); }), TX(1578), Value(0.7)}; invoke(t189514, NM(76), SITE(121887), t189515, uint32_t(3)); }); });
(void)({ const Value t189517 = P14_81150; ({ const Value t189518[] = {({ const Value t189519[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3545, undefined, t189519, uint32_t(3)); }), TX(1414)}; invoke(t189517, NM(166), SITE(121888), t189518, uint32_t(2)); }); });
(void)({ const Value t189520 = P14_81150; ({ const Value t189521[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t189520, NM(547), SITE(121889), t189521, uint32_t(4)); }); });
for (Walk t189522(listed({Value(43.0), Value(70.0)})); t189522.next();) { Value x_81165 = t189522.now();
(void)({ const Value t189523 = P14_81150; ({ const Value t189524[] = {({ const Value t189525[] = {x_81165, Value((less(x_81165, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3545, undefined, t189525, uint32_t(3)); }), Value(0.25), TX(2429), Value(0.7)}; invoke(t189523, NM(1753), SITE(121890), t189524, uint32_t(4)); }); });
}
Value V3_81157 = ({ const Value t189526[] = {TX(9456)}; call(G.s_3542, undefined, t189526, uint32_t(1)); });
(void)({ const Value t189527 = P14_81150; ({ const Value t189528[] = {V3_81157, TX(1414)}; invoke(t189527, NM(76), SITE(121891), t189528, uint32_t(2)); }); });
{ double y_81166 = 45.4; double q2_81167 = 0.0;
for (; (y_81166 < 70.0); (void)(y_81166 = (y_81166 + 1.15)), (q2_81167 = (q2_81167 + 1.0))) {
{ double x_81168 = (78.0 + (Jmod(q2_81167, 2.0) * 0.75));
for (; (x_81168 < 87.0); (void)(x_81168 = (x_81168 + 1.5))) {
if ((({ double t189531 = x_81168; (t189531 > (78.0 + ((y_81166 - 50.0) * 0.21))); }) && ({ double t189532 = x_81168; (t189532 < (87.4 - ((y_81166 - 45.0) * 0.15))); }))) {
(void)({ const Value t189533 = P14_81150; ({ const Value t189534[] = {({ const Value t189535[] = {Value(x_81168), Value(y_81166), Value(0.42)}; call(G.ring3_3545, undefined, t189535, uint32_t(3)); }), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t189533, NM(76), SITE(121892), t189534, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t189536 = P14_81150; ({ const Value t189537[] = {V3_81157, Value(0.35), TX(2429), Value(0.7)}; invoke(t189536, NM(1753), SITE(121893), t189537, uint32_t(4)); }); });
(void)({ const Value t189538 = P14_81150; ({ const Value t189539[] = {({ const Value t189540[] = {TX(9457)}; call(G.m_3543, undefined, t189540, uint32_t(1)); }), TX(1414)}; invoke(t189538, NM(166), SITE(121894), t189539, uint32_t(2)); }); });
Value D9_81158 = ({ const Value t189541[] = {TX(9458)}; call(G.m_3543, undefined, t189541, uint32_t(1)); });
(void)({ const Value t189542 = P14_81150; ({ const Value t189543[] = {D9_81158, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t189542, NM(166), SITE(121895), t189543, uint32_t(2)); }); });
(void)({ const Value t189544 = P14_81150; ({ const Value t189545[] = {D9_81158, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.8), TX(1414), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t189544, NM(201), SITE(121896), t189545, uint32_t(4)); }); });
Value J4_81159 = ({ const Value t189546[] = {TX(9459)}; call(G.m_3543, undefined, t189546, uint32_t(1)); });
(void)({ const Value t189547 = P14_81150; ({ const Value t189548[] = {J4_81159}; invoke(t189547, NM(166), SITE(121897), t189548, uint32_t(1)); }); });
(void)({ const Value t189549 = P14_81150; ({ const Value t189550[] = {J4_81159, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.7), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t189549, NM(201), SITE(121898), t189550, uint32_t(4)); }); });
(void)({ const Value t189551 = P14_81150; ({ const Value t189552[] = {J4_81159, Value(0.3), TX(2429), Value(0.6)}; invoke(t189551, NM(168), SITE(121899), t189552, uint32_t(4)); }); });
(void)({ const Value t189553 = P14_81150; ({ const Value t189554[] = {({ const Value t189555[] = {TX(9460)}; call(G.s_3542, undefined, t189555, uint32_t(1)); })}; invoke(t189553, NM(76), SITE(121900), t189554, uint32_t(1)); }); });
(void)({ const Value t189556 = P14_81150; ({ const Value t189557[] = {({ const Value t189558[] = {TX(9460)}; call(G.s_3542, undefined, t189558, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(1.0), TX(1406), Value(0.35)})})}; invoke(t189556, NM(1754), SITE(121901), t189557, uint32_t(4)); }); });
(void)({ const Value t189559 = P14_81150; ({ const Value t189560[] = {({ const Value t189561[] = {TX(9460)}; call(G.s_3542, undefined, t189561, uint32_t(1)); }), Value(0.25), TX(2429), Value(0.6)}; invoke(t189559, NM(1753), SITE(121902), t189560, uint32_t(4)); }); });
(void)({ const Value t189562 = P14_81150; ({ const Value t189563[] = {({ const Value t189564[] = {TX(9461)}; call(G.s_3542, undefined, t189564, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t189562, NM(76), SITE(121903), t189563, uint32_t(2)); }); });
Value E2_81160 = ({ const Value t189565[] = {TX(9462)}; call(G.s_3542, undefined, t189565, uint32_t(1)); });
(void)({ const Value t189566 = P14_81150; ({ const Value t189567[] = {E2_81160, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t189566, NM(76), SITE(121904), t189567, uint32_t(2)); }); });
(void)({ const Value t189568 = P14_81150; ({ const Value t189569[] = {E2_81160, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(0.8), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.55)})})}; invoke(t189568, NM(1754), SITE(121905), t189569, uint32_t(4)); }); });
(void)({ const Value t189570 = P14_81150; ({ const Value t189571[] = {E2_81160, Value(0.4), TX(1414), Value(0.7)}; invoke(t189570, NM(1753), SITE(121906), t189571, uint32_t(4)); }); });
(void)({ const Value t189572 = P14_81150; ({ const Value t189573[] = {({ const Value t189574[] = {TX(9463)}; call(G.s_3542, undefined, t189574, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t189572, NM(76), SITE(121907), t189573, uint32_t(2)); }); });
Value O2_81161 = ({ const Value t189575[] = {TX(9464)}; call(G.s_3542, undefined, t189575, uint32_t(1)); });
(void)({ const Value t189576 = P14_81150; ({ const Value t189577[] = {O2_81161, TX(1414)}; invoke(t189576, NM(76), SITE(121908), t189577, uint32_t(2)); }); });
{ double y_81169 = 29.2; double q2_81170 = 0.0;
for (; (y_81169 < 41.6); (void)(y_81169 = (y_81169 + 0.95)), (q2_81170 = (q2_81170 + 1.0))) {
{ double x_81171 = (54.6 + (Jmod(q2_81170, 2.0) * 0.6));
for (; (x_81171 < 80.0); (void)(x_81171 = (x_81171 + 1.2))) {
if ((({ double t189580 = x_81171; (t189580 > (54.0 + (Jmax(0.0, (35.0 - y_81169)) * 0.85))); }) && ({ double t189581 = x_81171; (t189581 < (79.6 - (Jmax(0.0, (34.0 - y_81169)) * 1.1))); }))) {
(void)({ const Value t189582 = P14_81150; ({ const Value t189583[] = {({ const Value t189584[] = {Value(x_81171), Value(y_81169), Value(0.3)}; call(G.ring3_3545, undefined, t189584, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t189582, NM(76), SITE(121909), t189583, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t189585 = P14_81150; ({ const Value t189586[] = {O2_81161, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t189585, NM(1753), SITE(121910), t189586, uint32_t(4)); }); });
for (Walk t189587(listed({Value(73.8), Value(61.8)})); t189587.next();) { Value x_81172 = t189587.now();
{
(void)({ const Value t189588 = P14_81150; ({ const Value t189589[] = {x_81172, Value(35.4), Value(5.3)}; invoke(t189588, NM(720), SITE(121911), t189589, uint32_t(3)); }); });
(void)({ const Value t189590 = P14_81150; ({ const Value t189591[] = {({ const Value t189592[] = {x_81172, Value(35.4), Value(5.0)}; call(G.ring3_3545, undefined, t189592, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.9)}; invoke(t189590, NM(1753), SITE(121912), t189591, uint32_t(4)); }); });
(void)({ const Value t189593 = P14_81150; ({ const Value t189594[] = {({ const Value t189595[] = {x_81172, Value(35.4), Value(4.2)}; call(G.ring3_3545, undefined, t189595, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t189593, NM(1754), SITE(121913), t189594, uint32_t(4)); }); });
}
}
(void)({ const Value t189596 = P14_81150; ({ const Value t189597[] = {({ const Value t189598[] = {TX(9465)}; call(G.s_3542, undefined, t189598, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189596, NM(1753), SITE(121914), t189597, uint32_t(4)); }); });
return undefined;
}
// bonnet 116577
Value w13959(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81719 = c[0]; 
Value s2_81720 = ({ const Value t194220[] = {TX(10321)}; call(G.half2_3567, undefined, t194220, uint32_t(1)); });
(void)({ const Value t194221 = P14_81719; ({ const Value t194222[] = {s2_81720, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t194221, NM(166), SITE(123446), t194222, uint32_t(3)); }); });
(void)({ const Value t194223 = P14_81719; ({ const Value t194224[] = {({ const Value t194225[] = {TX(10322)}; call(G.arch2_3568, undefined, t194225, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.75)}; invoke(t194223, NM(168), SITE(123447), t194224, uint32_t(4)); }); });
(void)({ const Value t194226 = P14_81719; ({ const Value t194227[] = {({ const Value t194228[] = {TX(10323)}; call(G.run4_3570, undefined, t194228, uint32_t(1)); }), Value(0.5), TX(1557), Value(0.3)}; invoke(t194226, NM(168), SITE(123448), t194227, uint32_t(4)); }); });
Value n3_81721 = ({ const Value t194229[] = {TX(10324)}; call(G.half2_3567, undefined, t194229, uint32_t(1)); });
(void)({ const Value t194230 = P14_81719; ({ const Value t194231[] = {n3_81721, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t194230, NM(166), SITE(123449), t194231, uint32_t(2)); }); });
(void)({ const Value t194232 = P14_81719; ({ const Value t194233[] = {n3_81721, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t194232, NM(201), SITE(123450), t194233, uint32_t(4)); }); });
return undefined;
}
// front 119774
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82521 = c[0]; 
(void)({ const Value t199700 = P14_82521; ({ const Value t199701[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t199700, NM(518), SITE(125573), t199701, uint32_t(3)); }); });
(void)({ const Value t199702 = P14_82521; ({ const Value t199703[] = {TX(11429), TX(1414)}; invoke(t199702, NM(166), SITE(125574), t199703, uint32_t(2)); }); });
(void)({ const Value t199704 = P14_82521; ({ const Value t199705[] = {TX(11430), TX(1406)}; invoke(t199704, NM(76), SITE(125575), t199705, uint32_t(2)); }); });
Value O2_82522 = ({ const Value t199706[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3650, undefined, t199706, uint32_t(1)); });
(void)({ const Value t199707[] = {P14_82521, O2_82522, Value(86.0), Value(134.2), made(SHAPE(1955), {Value(0.28)})}; call(G.shell3_3654, undefined, t199707, uint32_t(5)); });
(void)({ const Value t199708[] = {P14_82521, ({ const Value t199709[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3650, undefined, t199709, uint32_t(1)); }), ({ const Value t199710[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3650, undefined, t199710, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t199708, uint32_t(6)); });
(void)({ const Value t199711 = P14_82521; ({ const Value t199712[] = {TX(11431), Value(1.0), TX(1414)}; invoke(t199711, NM(168), SITE(125576), t199712, uint32_t(3)); }); });
(void)({ const Value t199713 = P14_82521; ({ const Value t199714[] = {({ const Value t199715[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3650, undefined, t199715, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.5), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t199713, NM(201), SITE(125577), t199714, uint32_t(4)); }); });
(void)({ const Value t199716 = P14_82521; ({ const Value t199717[] = {TX(11432), Value(0.5), TX(2429), Value(0.8)}; invoke(t199716, NM(1753), SITE(125578), t199717, uint32_t(4)); }); });
(void)({ const Value t199718 = P14_82521; ({ const Value t199719[] = {TX(11433), Value(0.6), TX(1345), Value(0.6)}; invoke(t199718, NM(1753), SITE(125579), t199719, uint32_t(4)); }); });
(void)({ const Value t199720 = P14_82521; ({ const Value t199721[] = {TX(11434), Value(0.4), TX(2429), Value(0.5)}; invoke(t199720, NM(1753), SITE(125580), t199721, uint32_t(4)); }); });
(void)({ const Value t199722[] = {P14_82521, TX(11435), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; call(G.side4_3658, undefined, t199722, uint32_t(5)); });
(void)({ const Value t199723[] = {P14_82521, TX(11436), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; call(G.side4_3658, undefined, t199723, uint32_t(5)); });
Value L2_82523 = TX(11437);
(void)({ const Value t199724 = P14_82521; ({ const Value t199725[] = {L2_82523, TX(1414)}; invoke(t199724, NM(76), SITE(125581), t199725, uint32_t(2)); }); });
(void)({ const Value t199726 = P14_82521; ({ const Value t199727[] = {TX(173), TX(11438), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t199726, NM(225), SITE(125582), t199727, uint32_t(3)); }); });
(void)({ const Value t199728 = P14_82521; ({ const Value t199729[] = {TX(1838), TX(11439), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t199728, NM(225), SITE(125583), t199729, uint32_t(3)); }); });
if (!truthy(({ const Value t199730[] = {P14_82521, TX(173)}; call(G.on2_3656, undefined, t199730, uint32_t(2)); }))) {
{
(void)({ const Value t199731 = P14_82521; ({ const Value t199732[] = {TX(11438), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1557), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t199731, NM(1754), SITE(125584), t199732, uint32_t(4)); }); });
(void)({ const Value t199733 = P14_82521; ({ const Value t199734[] = {({ const Value t199735[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3653, undefined, t199735, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t199733, NM(76), SITE(125585), t199734, uint32_t(3)); }); });
(void)({ const Value t199736 = P14_82521; ({ const Value t199737[] = {({ const Value t199738[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3653, undefined, t199738, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t199736, NM(76), SITE(125586), t199737, uint32_t(3)); }); });
(void)({ const Value t199739 = P14_82521; ({ const Value t199740[] = {({ const Value t199741[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3652, undefined, t199741, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t199739, NM(76), SITE(125587), t199740, uint32_t(3)); }); });
(void)({ const Value t199742 = P14_82521; ({ const Value t199743[] = {({ const Value t199744[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3652, undefined, t199744, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t199742, NM(1753), SITE(125588), t199743, uint32_t(4)); }); });
(void)({ const Value t199745 = P14_82521; ({ const Value t199746[] = {({ const Value t199747[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3653, undefined, t199747, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t199745, NM(76), SITE(125589), t199746, uint32_t(3)); }); });
}
}
{ double x_82528 = 35.4;
for (; (x_82528 < 63.0); (void)(x_82528 = (x_82528 + 1.7))) {
(void)({ const Value t199749 = P14_82521; ({ const Value t199750[] = {glue({TX(1625), Value(x_82528), TX(11440), Value(x_82528), TX(11441)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t199749, NM(1753), SITE(125590), t199750, uint32_t(4)); }); });
} }
for (Walk t199751(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t199751.next();) { Value y_82529 = t199751.now();
(void)({ const Value t199752 = P14_82521; ({ const Value t199753[] = {glue({TX(11442), y_82529, TX(8594), y_82529}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t199752, NM(1753), SITE(125591), t199753, uint32_t(4)); }); });
}
(void)({ const Value t199754 = P14_82521; ({ const Value t199755[] = {L2_82523, Value(0.4), TX(1414), Value(0.8)}; invoke(t199754, NM(1753), SITE(125592), t199755, uint32_t(4)); }); });
Value f3_82524 = TX(11443); Value i_82525 = TX(11444);
(void)({ const Value t199756 = P14_82521; ({ const Value t199757[] = {f3_82524, TX(1413)}; invoke(t199756, NM(166), SITE(125593), t199757, uint32_t(2)); }); });
(void)({ const Value t199758 = P14_82521; ({ const Value t199759[] = {f3_82524, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(0.4), TX(1413), Value(0.0)}), listed({Value(0.82), TX(1557), Value(0.55)}), listed({Value(0.9), TX(2447), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t199758, NM(201), SITE(125594), t199759, uint32_t(4)); }); });
(void)({ const Value t199760 = P14_82521; ({ const Value t199761[] = {f3_82524, Value(0.45), TX(1414), Value(0.8)}; invoke(t199760, NM(168), SITE(125595), t199761, uint32_t(4)); }); });
(void)({ const Value t199762 = P14_82521; ({ const Value t199763[] = {i_82525, TX(1414)}; invoke(t199762, NM(166), SITE(125596), t199763, uint32_t(2)); }); });
{ double k_82530 = 0.0;
for (; (k_82530 < 20.0); (k_82530 = (k_82530 + 1.0))) {
if (truthy(Jmod(k_82530, 4.0))) {
(void)({ const Value t199765 = P14_82521; ({ const Value t199766[] = {glue({TX(11445), Value((52.8 + (k_82530 * 0.95))), TX(11446), Value((52.8 + (k_82530 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t199765, NM(168), SITE(125597), t199766, uint32_t(4)); }); });
}
} }
{ double k_82531 = 1.0;
for (; (k_82531 < 5.0); (k_82531 = (k_82531 + 1.0))) {
{
double y_82532 = (52.8 + (k_82531 * 3.8)); double x_82533 = (27.8 + (k_82531 * 0.32));
(void)({ const Value t199768 = P14_82521; ({ const Value t199769[] = {glue({TX(1625), Value((-x_82533)), TX(25), Value(y_82532), TX(2426), Value(x_82533), TX(25), Value(y_82532)}), Value(0.7), TX(2466), Value(1.0)}; invoke(t199768, NM(168), SITE(125598), t199769, uint32_t(4)); }); });
}
} }
(void)({ const Value t199770 = P14_82521; ({ const Value t199771[] = {TX(11447), Value(1.1), TX(1413), Value(1.0)}; invoke(t199770, NM(168), SITE(125599), t199771, uint32_t(4)); }); });
(void)({ const Value t199772 = P14_82521; ({ const Value t199773[] = {i_82525, Value(0.4), TX(1414), Value(0.8)}; invoke(t199772, NM(168), SITE(125600), t199773, uint32_t(4)); }); });
(void)({ const Value t199774 = P14_82521; ({ const Value t199775[] = {({ const Value t199776[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3650, undefined, t199776, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(0.88), TX(1345), Value(0.55)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t199774, NM(201), SITE(125601), t199775, uint32_t(4)); }); });
(void)({ const Value t199777 = P14_82521; ({ const Value t199778[] = {TX(11448), Value(0.7), TX(1414), Value(0.8)}; invoke(t199777, NM(168), SITE(125602), t199778, uint32_t(4)); }); });
(void)({ const Value t199779 = P14_82521; ({ const Value t199780[] = {TX(11449), Value(0.7), TX(1414), Value(0.75)}; invoke(t199779, NM(168), SITE(125603), t199780, uint32_t(4)); }); });
(void)({ const Value t199781 = P14_82521; ({ const Value t199782[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t199781, NM(547), SITE(125604), t199782, uint32_t(4)); }); });
(void)({ const Value t199783 = P14_82521; ({ const Value t199784[] = {({ const Value t199785[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3650, undefined, t199785, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.65)})})}; invoke(t199783, NM(201), SITE(125605), t199784, uint32_t(4)); }); });
Value m3_82526 = TX(11450);
(void)({ const Value t199786 = P14_82521; ({ const Value t199787[] = {m3_82526, TX(1414)}; invoke(t199786, NM(166), SITE(125606), t199787, uint32_t(2)); }); });
for (Walk t199788(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t199788.next();) { Value y_82534 = t199788.now();
(void)({ const Value t199789 = P14_82521; ({ const Value t199790[] = {glue({TX(11451), y_82534, TX(11452), y_82534}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t199789, NM(168), SITE(125607), t199790, uint32_t(4)); }); });
}
{ double x_82535 = (-38.0);
for (; (x_82535 < 40.0); (void)(x_82535 = (x_82535 + 2.4))) {
(void)({ const Value t199792 = P14_82521; ({ const Value t199793[] = {glue({TX(1625), Value(x_82535), TX(11453), Value(x_82535), TX(11454)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t199792, NM(168), SITE(125608), t199793, uint32_t(4)); }); });
} }
for (Walk t199794(listed({Value(14.0), Value(30.0)})); t199794.next();) { Value x_82536 = t199794.now();
(void)({ const Value t199795 = P14_82521; ({ const Value t199796[] = {glue({TX(1625), Value((num(x_82536) - 0.7)), TX(11455)}), TX(1406)}; invoke(t199795, NM(76), SITE(125609), t199796, uint32_t(2)); }); });
}
Value s2_82527 = TX(11456);
(void)({ const Value t199797 = P14_82521; ({ const Value t199798[] = {s2_82527, TX(1406)}; invoke(t199797, NM(166), SITE(125610), t199798, uint32_t(2)); }); });
(void)({ const Value t199799 = P14_82521; ({ const Value t199800[] = {s2_82527, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.35), TX(1748), Value(0.5)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t199799, NM(201), SITE(125611), t199800, uint32_t(4)); }); });
(void)({ const Value t199801 = P14_82521; ({ const Value t199802[] = {TX(11457), Value(0.4), TX(2429), Value(0.6)}; invoke(t199801, NM(168), SITE(125612), t199802, uint32_t(4)); }); });
(void)({ const Value t199803 = P14_82521; ({ const Value t199804[] = {TX(11458), Value(0.5), TX(2429), Value(0.6)}; invoke(t199803, NM(1753), SITE(125613), t199804, uint32_t(4)); }); });
return undefined;
}
// draw 119871
Value w14108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82543 = c[0]; 
Value d_82544 = TX(11472);
(void)({ const Value t199866 = P14_82543; ({ const Value t199867[] = {d_82544, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t199866, NM(166), SITE(125636), t199867, uint32_t(2)); }); });
(void)({ const Value t199868 = P14_82543; ({ const Value t199869[] = {d_82544, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t199868, NM(201), SITE(125637), t199869, uint32_t(4)); }); });
(void)({ const Value t199870 = P14_82543; ({ const Value t199871[] = {d_82544, Value(0.45), TX(1414), Value(0.85)}; invoke(t199870, NM(168), SITE(125638), t199871, uint32_t(4)); }); });
(void)({ const Value t199872 = P14_82543; ({ const Value t199873[] = {TX(11473), Value(0.35), TX(1414), Value(0.7)}; invoke(t199872, NM(168), SITE(125639), t199873, uint32_t(4)); }); });
(void)({ const Value t199874[] = {P14_82543, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3663, undefined, t199874, uint32_t(5)); });
(void)({ const Value t199875 = P14_82543; ({ const Value t199876[] = {({ const Value t199877[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3653, undefined, t199877, uint32_t(3)); }), TX(1414)}; invoke(t199875, NM(166), SITE(125640), t199876, uint32_t(2)); }); });
(void)({ const Value t199878 = P14_82543; ({ const Value t199879[] = {({ const Value t199880[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3653, undefined, t199880, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t199878, NM(168), SITE(125641), t199879, uint32_t(4)); }); });
return undefined;
}
// bonnet 122548
Value w14203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83236 = c[0]; 
Value d_83237 = ({ const Value t204713[] = {TX(12433)}; call(G.shut_3569, undefined, t204713, uint32_t(1)); });
(void)({ const Value t204714 = P14_83236; ({ const Value t204715[] = {d_83237}; invoke(t204714, NM(166), SITE(127467), t204715, uint32_t(1)); }); });
(void)({ const Value t204716 = P14_83236; ({ const Value t204717[] = {d_83237, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t204716, NM(201), SITE(127468), t204717, uint32_t(4)); }); });
(void)({ const Value t204718 = P14_83236; ({ const Value t204719[] = {({ const Value t204720[] = {TX(12434)}; call(G.run4_3570, undefined, t204720, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t204718, NM(168), SITE(127469), t204719, uint32_t(4)); }); });
(void)({ const Value t204721 = P14_83236; ({ const Value t204722[] = {({ const Value t204723[] = {TX(12435)}; call(G.run4_3570, undefined, t204723, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t204721, NM(168), SITE(127470), t204722, uint32_t(4)); }); });
return undefined;
}
// function 125222
Value w14438(const Call& c) { (void)c;     Value q2_84381 = c[0]; 
return Value(less(element(q2_84381, 3.0), Value(0.0), 3));
}
// able 125229
Value w14442(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4071;
}
// drop 125250
Value w14448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_84389 = c[0]; 
Value q2_84390 = ({ const Value t209052 = get(self, NM(529), SITE(129323)); ({ const Value t209053[] = {k_84389}; invoke(t209052, NM(159), SITE(129324), t209053, uint32_t(1)); }); });
if (truthy(get(q2_84390, NM(104), SITE(129325)))) {
(void)({ const Value t209054 = get(self, NM(450), SITE(129326)); ({ const Value t209055[] = {get(q2_84390, NM(104), SITE(129327))}; invoke(t209054, NM(5), SITE(129328), t209055, uint32_t(1)); }); });
}
(void)({ const Value t209056 = get(self, NM(529), SITE(129329)); ({ const Value t209057[] = {k_84389}; invoke(t209056, NM(476), SITE(129330), t209057, uint32_t(1)); }); });
return undefined;
}
// function 125409
Value w14466(const Call& c) { (void)c;     Value d_84498 = c[0]; 
return listed({d_84498, Value(false)});
}
// function 126522
Value w14546(const Call& c) { (void)c;   const Value st4_85121 = c.fn->held_()[0]; const Value o_85113 = c.fn->held_()[1]; const Value t_85106 = c.fn->held_()[2]; const Value aside5_85118 = c.fn->held_()[3]; const Value own__85120 = c.fn->held_()[4]; const Value l_85107 = c.fn->held_()[5]; const Value s2_85103 = c.fn->held_()[6]; const Value bad_85119 = c.fn->held_()[7];  Value p_85124 = c[0]; Value n3_85125 = c[1]; 
Value q2_85126 = ({ const Value t210978 = element(st4_85121, n3_85125); truthy(t210978) ? t210978 : element(st4_85121, 0.0); }); Value X_85127 = ({ Value t210980 = get(q2_85126, NM(90), SITE(130952)); add(t210980, Value(({ Value t210979 = get(o_85113, NM(96), SITE(130953)); (num(t210979) * num((truthy(get(o_85113, NM(1377), SITE(130955))) ? Value(0.0) : get(p_85124, NM(528), SITE(130954))))); }))); }); Value at14_85128 = ({ const Value t210981 = t_85106; ({ const Value t210982[] = {X_85127, Value(object())}; invoke(t210981, NM(6), SITE(130956), t210982, uint32_t(2)); }); }); Value lat2_85129 = add(aside5_85118, Value((truthy(n3_85125) ? ({ Value t210983 = get(own__85120, NM(514), SITE(130957)); (num(t210983) * num(get(o_85113, NM(96), SITE(130958)))); }) : 0.0)));
(void)({ const Value t210984 = l_85107; ({ const Value t210985[] = {made(SHAPE(2013), {o_85113, p_85124, n3_85125, Value((num(X_85127) - num(s2_85103))), ({ Value t210986 = get(at14_85128, NM(0), SITE(130959)); add(t210986, Value((std::cos(num(get(at14_85128, NM(75), SITE(130960)))) * num(lat2_85129)))); }), ({ Value t210988 = get(q2_85126, NM(167), SITE(130961)); add(t210988, Value(({ double t210987 = (num(X_85127) - num(get(q2_85126, NM(90), SITE(130962)))); (t210987 * std::tan(num(get(q2_85126, NM(75), SITE(130963))))); }))); }), ({ Value t210989 = get(at14_85128, NM(88), SITE(130964)); add(t210989, Value((std::sin(num(get(at14_85128, NM(75), SITE(130965)))) * num(lat2_85129)))); }), ({ Value t210996 = ({ Value t210991 = ({ Value t210990 = get(at14_85128, NM(75), SITE(130966)); add(t210990, Value((less(get(o_85113, NM(96), SITE(130967)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t210991, (truthy(n3_85125) ? get(own__85120, NM(577), SITE(130968)) : get(own__85120, NM(576), SITE(130969)))); }); add(t210996, ({ const Value t210995 = ({ Value t210993; t210993 = ({ const Value t210994 = bad_85119; if (t210994.none()) goto L210992; get(t210994, NM(576), SITE(130970)); }); L210992: t210993; }); truthy(t210995) ? t210995 : Value(0.0); })); }), ({ Value t211003 = ({ double t210998 = ({ Value t210997 = get(q2_85126, NM(75), SITE(130971)); (num(t210997) * num(get(o_85113, NM(96), SITE(130972)))); }); add(Value(t210998), (truthy(n3_85125) ? Value(0.0) : get(own__85120, NM(578), SITE(130973)))); }); add(t211003, ({ const Value t211002 = ({ Value t211000; t211000 = ({ const Value t211001 = bad_85119; if (t211001.none()) goto L210999; get(t211001, NM(152), SITE(130974)); }); L210999: t211000; }); truthy(t211002) ? t211002 : Value(0.0); })); }), ({ double t211009 = ({ Value t211004 = get(own__85120, NM(521), SITE(130975)); (num(t211004) * (truthy(n3_85125) ? 0.6 : 1.0)); }); add(Value(t211009), ({ const Value t211008 = ({ Value t211006; t211006 = ({ const Value t211007 = bad_85119; if (t211007.none()) goto L211005; get(t211007, NM(521), SITE(130976)); }); L211005: t211006; }); truthy(t211008) ? t211008 : Value(0.0); })); })})}; invoke(t210984, NM(5), SITE(130977), t210985, uint32_t(1)); }); });
if (truthy(bad_85119)) {
{
Value e_85130 = ({ const Value t211010 = l_85107; ({ const Value t211011[] = {Value((-1.0))}; invoke(t211010, NM(6), SITE(130978), t211011, uint32_t(1)); }); });
(void)({ const Value t211012 = e_85130; const Value t211014 = get(t211012, NM(33), SITE(130979)); const Value t211015 = add(t211014, get(bad_85119, NM(616), SITE(130980))); set(t211012, NM(33), t211015, SITE(130981)); t211015; });
(void)({ const Value t211018 = ({ const Value t211016 = get(o_85113, NM(1422), SITE(130982)); ({ const Value t211017[] = {p_85124}; invoke(t211016, NM(3119), SITE(130983), t211017, uint32_t(1)); }); }); set(e_85130, NM(2912), t211018, SITE(130984)); t211018; });
}
}
return undefined;
}
// v 127605
Value w14669(const Call& c) { (void)c;     Value t_85837 = c[0]; 
return Value((truthy(get(t_85837, NM(2211), SITE(132757))) ? 0.55 : 0.0));
}
// X 127837
double f14696(double i_85977, double n3_85971) { 
return ((-13.2) + ((i_85977 / n3_85971) * 26.4));
}
// large 128095
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value i_86057 = c[0]; 
Value q2_86058 = ({ const Value t213274 = G.mains_3895; ({ const Value t213275[] = {i_86057}; invoke(t213274, NM(159), SITE(133020), t213275, uint32_t(1)); }); });
if (!truthy(q2_86058)) {
(void)({ const Value t213276 = G.mains_3895; ({ const Value t213277[] = {i_86057, (q2_86058 = ({ const Value t213281 = ({ const Value t213279 = ({ const Value t213278[] = {i_86057}; call(G.norm2_3894, undefined, t213278, uint32_t(1)); }); ({ const Value t213280[] = {Value(function(w14715, "", 1, {}, 2))}; invoke(t213279, NM(4), SITE(133021), t213280, uint32_t(1)); }); }); ({ const Value t213282[] = {Value(function(w14716, "", 1, {}, 2))}; invoke(t213281, NM(41), SITE(133022), t213282, uint32_t(1)); }); }))}; invoke(t213276, NM(162), SITE(133023), t213277, uint32_t(2)); }); });
}
return q2_86058;
}
// reel 128597
Value w14766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86392 = c[0]; Value c2_86393 = c[1]; 
Value q2_86394 = get(c2_86393, NM(3189), SITE(133802)); Value s2_86395 = ({ const Value t214069 = Value(toStr(Value(Jmod(std::floor((({ Value t214068 = get(self, NM(1180), SITE(133803)); (num(t214068) * num(get(G.U_107, NM(117), SITE(133804)))); }) * 10.0)), 10000.0)))); ({ const Value t214070[] = {Value(4.0), TX(33)}; invoke(t214069, NM(967), SITE(133805), t214070, uint32_t(2)); }); }); double w_86396 = (num(get(q2_86394, NM(167), SITE(133806))) * 0.92); double X_86397 = (num(get(c2_86393, NM(0), SITE(133807))) - (w_86396 * 2.0));
(void)({ const Value t214071 = p_86392; ({ const Value t214072[] = {Value((X_86397 - (w_86396 * 0.12))), Value(({ Value t214073 = get(q2_86394, NM(33), SITE(133808)); (num(t214073) - (num(get(q2_86394, NM(167), SITE(133809))) * 0.72)); })), Value((w_86396 * 4.24)), Value((num(get(q2_86394, NM(167), SITE(133810))) * 1.44)), element(get(q2_86394, NM(156), SITE(133811)), 0.0)}; invoke(t214071, NM(235), SITE(133812), t214072, uint32_t(5)); }); });
(void)({ const Value t214074 = p_86392; ({ const Value t214075[] = {Value((X_86397 + (w_86396 * 3.0))), Value(({ Value t214076 = get(q2_86394, NM(33), SITE(133813)); (num(t214076) - (num(get(q2_86394, NM(167), SITE(133814))) * 0.72)); })), Value((w_86396 * 1.1)), Value((num(get(q2_86394, NM(167), SITE(133815))) * 1.44)), element(get(q2_86394, NM(156), SITE(133816)), 2.0)}; invoke(t214074, NM(235), SITE(133817), t214075, uint32_t(5)); }); });
{ double i_86398 = 0.0;
for (; (i_86398 < 4.0); (i_86398 = (i_86398 + 1.0))) {
(void)({ const Value t214078 = p_86392; ({ const Value t214079[] = {element(s2_86395, i_86398), Value((X_86397 + (w_86396 * (i_86398 + 0.5)))), get(q2_86394, NM(33), SITE(133818)), get(q2_86394, NM(167), SITE(133819)), element(get(q2_86394, NM(156), SITE(133820)), 1.0), G.DIN2_3871}; invoke(t214078, NM(2415), SITE(133821), t214079, uint32_t(6)); }); });
} }
return undefined;
}
// function 128739
Value w14802(const Call& c) { (void)c;   const Value w_86543 = c.fn->held_()[0];  const Value t214336 = listOf(c[0]); Value u_86550 = element(t214336, 0.0); Value v_86551 = element(t214336, 1.0); Value c2_86552 = element(t214336, 2.0); 
return listed({add(u_86550, Value((num(w_86543) * 0.85))), Value((num(v_86551) - 0.3)), c2_86552});
}
// function 128750
Value w14807(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_86568 = num(c.fn->held_()[0]); const Value k_86578 = c.fn->held_()[1]; const Value base9_86570 = c.fn->held_()[2]; const Value g_86580 = c.fn->held_()[3]; const Value vf_86565 = c.fn->held_()[4]; const Value o_86579 = c.fn->held_()[5];  const Value t214404 = listOf(c[0]); Value h4_86581 = element(t214404, 0.0); Value m3_86582 = element(t214404, 1.0); 
Value e_86583 = ({ const Value t214405 = self; ({ const Value t214406[] = {Value((num(h4_86581) / H6_86568)), k_86578}; invoke(t214405, NM(837), SITE(133979), t214406, uint32_t(2)); }); }); Value y_86584 = (truthy(h4_86581) ? element(e_86583, 1.0) : ({ const Value t214407[] = {Value((num(element(e_86583, 0.0)) - num(g_86580)))}; call(base9_86570, undefined, t214407, uint32_t(1)); })); double u_86585 = ({ Value t214410 = add((truthy(h4_86581) ? element(e_86583, 0.0) : element(({ const Value t214408 = self; ({ const Value t214409[] = {Value(((num(y_86584) - num(vf_86565)) / H6_86568)), k_86578}; invoke(t214408, NM(837), SITE(133980), t214409, uint32_t(2)); }); }), 0.0)), o_86579); (num(t214410) - (num(g_86580) * num(m3_86582))); });
return listed({Value(u_86585), y_86584});
}
// before 129019
Value w14830(const Call& c) { (void)c;     Value D9_86686 = c[0]; Value P14_86687 = c[1]; Value far6_86688 = c[2]; 
if (truthy(far6_86688)) {
return undefined;
}
for (Walk t214750(listed({Value(8.4), Value((-11.4))})); t214750.next();) { Value v_86689 = t214750.now();
{
(void)({ const Value t214751 = P14_86687; ({ const Value t214752[] = {({ const Value t214753 = D9_86686; ({ const Value t214754[] = {listed({listed({Value(58.0), Value((num(v_86689) - 1.0))}), listed({Value(78.0), v_86689})}), Value(false)}; invoke(t214753, NM(584), SITE(134177), t214754, uint32_t(2)); }); }), Value(1.6), TX(1414), Value(0.8)}; invoke(t214751, NM(168), SITE(134178), t214752, uint32_t(4)); }); });
(void)({ const Value t214755 = P14_86687; ({ const Value t214756[] = {({ const Value t214757 = D9_86686; ({ const Value t214758[] = {listed({listed({Value(58.0), Value((num(v_86689) - 1.0))}), listed({Value(78.0), v_86689})}), Value(false)}; invoke(t214757, NM(584), SITE(134179), t214758, uint32_t(2)); }); }), Value(1.0), TX(1413), Value(1.0)}; invoke(t214755, NM(168), SITE(134180), t214756, uint32_t(4)); }); });
}
}
return undefined;
}
// speaker4 130033
Value w14892(const Call& c) { (void)c;     Value D9_86878 = c[0]; Value b_86879 = c[1]; Value h4_86880 = c[2]; Value r_86881 = c[3]; Value t216016 = c[4]; if (t216016.undef()) t216016 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_86882 = t216016; 
(void)({ const Value t216017 = D9_86878; ({ const Value t216018[] = {({ const Value t216019 = D9_86878; ({ const Value t216020[] = {b_86879, h4_86880, r_86881}; invoke(t216019, NM(40), SITE(134775), t216020, uint32_t(3)); }); }), col_86882}; invoke(t216017, NM(166), SITE(134776), t216018, uint32_t(2)); }); });
(void)({ const Value t216021 = D9_86878; ({ const Value t216022[] = {({ const Value t216023 = D9_86878; ({ const Value t216024[] = {b_86879, h4_86880, r_86881}; invoke(t216023, NM(40), SITE(134777), t216024, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t216021, NM(313), SITE(134778), t216022, uint32_t(4)); }); });
(void)({ const Value t216025 = D9_86878; ({ const Value t216026[] = {({ const Value t216027 = D9_86878; ({ const Value t216028[] = {b_86879, h4_86880, Value((num(r_86881) * 0.72))}; invoke(t216027, NM(40), SITE(134779), t216028, uint32_t(3)); }); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t216025, NM(313), SITE(134780), t216026, uint32_t(4)); }); });
return undefined;
}
// leafOf 131173
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value i_87293 = c[0]; 
if (({ Value t217108 = element(G.LEAF6_3988, i_87293); !equal(t217108, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_3988, i_87293);
}
Value d_87294 = element(G.DOORS_3966, i_87293);
if (!truthy(d_87294)) {
return ({ const Value t217109 = null; put(G.LEAF6_3988, i_87293, t217109); t217109; });
}
Value l_87296 = f14983(get(d_87294, NM(168), SITE(135652))); Value r_87297 = f14983(get(d_87294, NM(108), SITE(135653))); double belt2_87298 = (num(get(d_87294, NM(636), SITE(135654))) / 100.0); Value low9_87299 = ({ const Value t217110 = r_87297; ({ const Value t217111[] = {Value(function(w14986, "", 1, {Value(belt2_87298)}, 2))}; invoke(t217110, NM(4), SITE(135655), t217111, uint32_t(1)); }); });
return ({ Value t217130 = G.LEAF6_3988; ({ const Value t217129 = made(SHAPE(2052), {l_87296, r_87297, Value(belt2_87298), get(d_87294, NM(616), SITE(135656)), get(d_87294, NM(512), SITE(135657)), get(d_87294, NM(514), SITE(135658)), f14983(get(d_87294, NM(1260), SITE(135659))), f14983(get(d_87294, NM(753), SITE(135660))), Value(({ Value t217112 = element(element(l_87296, 0.0), 1.0); Jmin(num(t217112), num(element(element(r_87297, 0.0), 1.0))); })), Value(({ Value t217117 = element(({ const Value t217113 = l_87296; ({ const Value t217114[] = {Value((-1.0))}; invoke(t217113, NM(6), SITE(135661), t217114, uint32_t(1)); }); }), 1.0); Jmax(num(t217117), num(element(({ const Value t217115 = r_87297; ({ const Value t217116[] = {Value((-1.0))}; invoke(t217115, NM(6), SITE(135662), t217116, uint32_t(1)); }); }), 1.0))); })), ({ const Value t217118 = global(NM(39), SITE(135663)); ({ Arr* t217119 = array(1); spread(t217119, ({ const Value t217120 = l_87296; ({ const Value t217121[] = {Value(function(w14987, "", 1, {}, 2))}; invoke(t217120, NM(41), SITE(135664), t217121, uint32_t(1)); }); })); const Value t217119r = invoke(t217118, NM(259), SITE(135665), t217119->a, uint32_t(t217119->n)); keep(t217119); t217119r; }); }), ({ const Value t217122 = global(NM(39), SITE(135666)); ({ Arr* t217123 = array(1); spread(t217123, ({ const Value t217124 = r_87297; ({ const Value t217125[] = {Value(function(w14988, "", 1, {}, 2))}; invoke(t217124, NM(41), SITE(135667), t217125, uint32_t(1)); }); })); const Value t217123r = invoke(t217122, NM(260), SITE(135668), t217123->a, uint32_t(t217123->n)); keep(t217123); t217123r; }); }), Value(({ Value t217128 = ({ const Value t217126 = low9_87299; ({ const Value t217127[] = {Value(function(w14989, "", 2, {}, 2)), Value(0.0)}; invoke(t217126, NM(478), SITE(135669), t217127, uint32_t(2)); }); }); (num(t217128) / num(lengthOf(low9_87299, SITE(135670)))); }))}); put(t217130, i_87293, t217129); t217129; }); });
}
// close3 134731
Value w15250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t221992 = false; set(self, NM(2053), Value(t221992), SITE(139810)); t221992; });
(void)({ Value t221994; t221994 = ({ const Value t221995 = get(self, NM(1453), SITE(139811)); if (t221995.none()) goto L221993; invoke(t221995, NM(65), SITE(139812), nullptr, uint32_t(0)); }); L221993: t221994; });
(void)({ const Value t221996 = null; set(self, NM(1453), t221996, SITE(139813)); t221996; });
(void)({ const Value t221997 = null; set(self, NM(69), t221997, SITE(139814)); t221997; });
return undefined;
}
// get 135183
Value w15298(const Call& c) { Globals& G = *now_; (void)c;     Value k_89177 = c[0]; Value d_89178 = c[1]; 
return ({ const Value t222734[] = {add(({ const Value t222735[] = {get(G.D7_4105, NM(919), SITE(140572))}; call(G.pre_4101, undefined, t222735, uint32_t(1)); }), k_89177), d_89178}; call(G.read4_4098, undefined, t222734, uint32_t(2)); });
}
// function 135331
Value w15320(const Call& c) { (void)c;     Value c2_89208 = c[0]; 
return glue({TX(13383), ({ const Value t222857 = c2_89208; ({ const Value t222858[] = {Value(0.0)}; invoke(t222857, NM(132), SITE(140675), t222858, uint32_t(1)); }); }), TX(1377)});
}
// love 135902
Value w15387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223466 = ({ Value t223465 = G.LOVE_4128; element(t223465, ({ const Value t223464[] = {get(self, NM(910), SITE(141366))}; call(G.bodyOf_160, undefined, t223464, uint32_t(1)); })); }); !t223466.none() ? t223466 : Value(0.5); });
}
// function 136542
Value w15449(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_89589 = c.fn->held_()[0];  Value o_89593 = c[0]; 
return Value((!equal(o_89593, v_89589) && ({ Value t224458 = get(o_89593, NM(484), SITE(142287)); less(t224458, get(self, NM(104), SITE(142288)), 1); })));
}
// function 136689
Value w15470(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_89650 = c.fn->held_()[0];  Value ok2_89651 = c[0]; Value no_89652 = c[1]; 
Value p_89653 = ({ const Value t224657 = get(self, NM(3433), SITE(142486)); ({ const Value t224658[] = {({ const Value t224659 = b_89650; ({ const Value t224660[] = {Value(0.0)}; invoke(t224659, NM(197), SITE(142487), t224660, uint32_t(1)); }); }), ok2_89651, no_89652}; invoke(t224657, NM(3455), SITE(142488), t224658, uint32_t(3)); }); });
(void)({ Value t224662; t224662 = ({ const Value t224663 = p_89653; if (t224663.none()) goto L224661; const Value t224664 = get(t224663, NM(1200), SITE(142489)); if (t224664.none()) goto L224661; ({ const Value t224665[] = {ok2_89651, no_89652}; call(t224664, t224663, t224665, uint32_t(2)); }); }); L224661: t224662; });
return undefined;
}
// function 136924
Value w15545(const Call& c) { Globals& G = *now_; (void)c;     Value e_89778 = c[0]; 
return Value((({ Value t225368 = ({ const Value t225365[] = {e_89778, TX(7231), TX(13562), TX(6244), TX(13565), TX(7947)}; call(G.at11_4146, undefined, t225365, uint32_t(6)); }); (num(t225368) * num(({ Value t225367 = ({ Value t225366 = get(e_89778, NM(3472), SITE(142972)); add(t225366, Value((0.6 * num(get(e_89778, NM(231), SITE(142973)))))); }); add(t225367, Value((0.7 * num(get(e_89778, NM(3473), SITE(142974)))))); }))); }) * 0.8));
}
// function 136975
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value e_89826 = c[0]; 
return Value((({ Value t225658 = ({ const Value t225655[] = {e_89826, TX(7725), TX(13581), TX(7096), TX(143), TX(13582), TX(13583)}; call(G.at11_4146, undefined, t225655, uint32_t(7)); }); (num(t225658) * num(({ const Value t225656 = e_89826; ({ const Value t225657[] = {Value((-1.0)), Value(4.0)}; invoke(t225656, NM(357), SITE(143110), t225657, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136990
Value w15606(const Call& c) { (void)c;     Value e_89839 = c[0]; 
return Value((({ Value t225749 = ({ const Value t225745 = e_89839; ({ const Value t225746[] = {TX(40), TX(175), TX(3111)}; invoke(t225745, NM(6), SITE(143156), t225746, uint32_t(3)); }); }); (num(t225749) * num(({ const Value t225747 = e_89839; ({ const Value t225748[] = {Value((-1.0)), Value(3.0)}; invoke(t225747, NM(357), SITE(143157), t225748, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136994
Value w15610(const Call& c) { (void)c;     Value e_89843 = c[0]; 
return Value((({ double t225784 = ({ Value t225781 = ({ const Value t225777 = e_89843; ({ const Value t225778[] = {TX(1835), TX(40), TX(175)}; invoke(t225777, NM(6), SITE(143168), t225778, uint32_t(3)); }); }); (num(t225781) * num(({ const Value t225779 = e_89843; ({ const Value t225780[] = {Value((-1.0)), Value(3.0)}; invoke(t225779, NM(357), SITE(143169), t225780, uint32_t(2)); }); }))); }); (t225784 * num(add(Value(0.35), ({ const Value t225782 = e_89843; ({ const Value t225783[] = {Value(25.0), Value(195.0)}; invoke(t225782, NM(374), SITE(143170), t225783, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137886
Value w15932(const Call& c) { (void)c;     Value a2_90392 = c[0]; Value b_90393 = c[1]; 
return Value(({ double t228525 = ({ Value t228523 = element(b_90393, 2.0); (num(t228523) * Jpow(10.0, (num(element(b_90393, 1.0)) / 20.0))); }); (t228525 - ({ Value t228524 = element(a2_90392, 2.0); (num(t228524) * Jpow(10.0, (num(element(a2_90392, 1.0)) / 20.0))); })); }));
}
// long 138025
Value w15941(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_90430 = c[0]; 
return ({ const Value t228650 = ({ Value t228648; t228648 = ({ const Value t228649 = element(get(self, NM(3385), SITE(145182)), k_90430); if (t228649.none()) goto L228647; get(t228649, NM(64), SITE(145183)); }); L228647: t228648; }); truthy(t228650) ? t228650 : Value(1.0); });
}
// function 138430
Value w15991(const Call& c) { (void)c;   const Value g_90611 = c.fn->held_()[0]; const Value s2_90610 = c.fn->held_()[1];   
{ try {
(void)({ const Value t229365 = g_90611; invoke(t229365, NM(3371), SITE(145835), nullptr, uint32_t(0)); });
(void)({ const Value t229366 = s2_90610; invoke(t229366, NM(3371), SITE(145836), nullptr, uint32_t(0)); });
}
 catch (Thrown& t229364) { (void)t229364; 
} }
return undefined;
}
// stop 138922
Value w16034(const Call& c) { (void)c;   const Value S37_90800 = c.fn->held_()[0];  Value t_90808 = c[0]; 
return ({ const Value t230086 = S37_90800; ({ const Value t230087[] = {Value(function(w16035, "", 1, {t_90808}, 2))}; invoke(t230086, NM(12), SITE(146572), t230087, uint32_t(1)); }); });
}
// function 139419
Value w16102(const Call& c) { (void)c;     Value a2_91068 = c[0]; Value b_91069 = c[1]; 
return add(a2_91068, b_91069);
}
// function 140199
Value w16182(const Call& c) { (void)c;     Value q2_91424 = c[0]; Value n3_91425 = c[1]; 
return listed({Value((num(n3_91425) * 100.0)), q2_91424});
}
// laneZ 141302
Value w16293(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4247);
}
// fades 141523
Value w16312(const Call& c) { Globals& G = *now_; (void)c;     Value len_92177 = c[0]; Value wide4_92178 = c[1]; Value high4_92179 = c[2]; Value t233702 = c[3]; if (t233702.undef()) t233702 = Value(G.WALL5_4261); Value wall4_92180 = t233702; 
return Value((13.8 / ({ double t233706 = ({ double t233705 = ((({ double t233703 = G.C3_4260; (t233703 * (-std::log((1.0 - num(wall4_92180))))); }) * 2.0) / M_PI); (t233705 * ({ double t233704 = (1.0 / num(wide4_92178)); (t233704 + (1.0 / num(high4_92179))); })); }); (t233706 + (G.SPREAD_4262 * Jpow((M_PI / Jmax(20.0, num(len_92177))), 2.0))); })));
}
// save 141919
Value w16338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_92294 = c[0]; 
Value t_92295 = ({ const Value t234155 = global(NM(1009), SITE(150209)); invoke(t234155, NM(919), SITE(150210), nullptr, uint32_t(0)); });
if ((!truthy(now3_92294) && ((num(t_92295) - num(({ const Value t234156 = get(self, NM(3381), SITE(150211)); truthy(t234156) ? t234156 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t234157 = t_92295; set(self, NM(3381), t234157, SITE(150212)); t234157; });
(void)({ const Value t234161 = made(SHAPE(2261), {(truthy(get(self, NM(101), SITE(150216))) ? get(self, NM(86), SITE(150213)) : get(get(self, NM(619), SITE(150214)), NM(86), SITE(150215))), Value(Jround(num(get(self, NM(1716), SITE(150217))))), Value(Jround(num(get(self, NM(3194), SITE(150218))))), (truthy(({ const Value t234160 = get(self, NM(101), SITE(150224)); truthy(t234160) ? t234160 : Value(looseEqual(get(get(self, NM(619), SITE(150225)), NM(64), SITE(150226)), null)); })) ? ({ const Value t234159 = get(({ Value t234158 = G.LANDS_3021; element(t234158, get(get(self, NM(162), SITE(150219)), NM(63), SITE(150220))); }), NM(41), SITE(150221)); truthy(t234159) ? t234159 : Value(1.0); }) : get(get(self, NM(619), SITE(150222)), NM(41), SITE(150223)))}); set(self, NM(619), t234161, SITE(150227)); t234161; });
(void)({ const Value t234163 = ({ Obj* t234162 = object(2); copyInto(t234162, (truthy(get(get(self, NM(1362), SITE(150230)), NM(86), SITE(150231))) ? made(SHAPE(2262), {get(self, NM(1362), SITE(150228))}) : get(self, NM(1362), SITE(150229)))); { const Name k_ = nameOf(get(self, NM(1), SITE(150232))); t234162->put(k_, get(self, NM(619), SITE(150233))); } Value{t234162}; }); set(self, NM(1362), t234163, SITE(150234)); t234163; });
(void)({ const Value t234164 = get(get(self, NM(3339), SITE(150235)), NM(1497), SITE(150236)); ({ const Value t234165[] = {TX(13750), get(self, NM(1362), SITE(150237))}; invoke(t234164, NM(162), SITE(150238), t234165, uint32_t(2)); }); });
if (truthy(({ const Value t234166 = get(self, NM(2140), SITE(150239)); !truthy(t234166) ? t234166 : Value(!looseEqual(get(self, NM(82), SITE(150240)), null)); }))) {
(void)({ const Value t234167 = get(get(self, NM(3339), SITE(150241)), NM(1497), SITE(150242)); ({ const Value t234168[] = {TX(13756), made(SHAPE(2263), {({ const Value t234169 = global(NM(491), SITE(150243)); invoke(t234169, NM(919), SITE(150244), nullptr, uint32_t(0)); }), get(self, NM(231), SITE(150245)), Value((Jround((Jmod(num(get(self, NM(82), SITE(150246))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(162), SITE(150247)), NM(389), SITE(150248)), get(get(self, NM(2140), SITE(150249)), NM(919), SITE(150250))})}; invoke(t234167, NM(162), SITE(150251), t234168, uint32_t(2)); }); });
}
return undefined;
}
// load 142055
Value w16355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t234305 = ({ const Value t234304 = get(self, NM(2268), SITE(150439)); !truthy(t234304) ? t234304 : Value(!truthy(get(self, NM(1453), SITE(150440)))); }); !truthy(t234305) ? t234305 : Value(!truthy(get(self, NM(2541), SITE(150441)))); }))) {
(void)({ const Value t234310 = ({ const Value t234308 = ({ const Value t234306 = global(NM(2773), SITE(150442)); ({ const Value t234307[] = {G.ride_exports_3788}; invoke(t234306, NM(2774), SITE(150443), t234307, uint32_t(1)); }); }); ({ const Value t234309[] = {Value(function(w16356, "", 1, {self}, 2)), Value(function(w16357, "", 1, {self}, 2))}; invoke(t234308, NM(1200), SITE(150444), t234309, uint32_t(2)); }); }); set(self, NM(2541), t234310, SITE(150445)); t234310; });
}
return undefined;
}
// Y 142795
Value f16438(double v2_92677, double top2_92652, double foot7_92653) { Globals& G = *now_; 
return ({ const Value t235512[] = {Value(top2_92652), Value(foot7_92653), Value(v2_92677)}; call(G.mix16_4299, undefined, t235512, uint32_t(3)); });
}
// hit 143131
Value w16478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_92768 = c[0]; Value s2_92769 = c[1]; Value w_92770 = c[2]; Value t235813 = c[3]; if (t235813.undef()) t235813 = Value(0.0); Value after_92771 = t235813; 
(void)({ const Value t235814 = get(self, NM(2621), SITE(152109)); ({ const Value t235815[] = {made(SHAPE(2294), {({ Value t235816 = get(self, NM(809), SITE(152110)); add(t235816, Value((num(after_92771) / 1000.0))); }), ({ Value t235817 = get(self, NM(809), SITE(152111)); add(t235817, Value((num(add(after_92771, ms_92768)) / 1000.0))); }), s2_92769, w_92770})}; invoke(t235814, NM(5), SITE(152112), t235815, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2621), SITE(152113)), SITE(152114)), Value(12.0), 1)) {
(void)({ const Value t235818 = get(self, NM(2621), SITE(152115)); invoke(t235818, NM(208), SITE(152116), nullptr, uint32_t(0)); });
}
return undefined;
}
// canHave 143960
Value w16521(const Call& c) { Globals& G = *now_; (void)c;     Value i_92880 = c[0]; 
return ({ const Value t236030 = ({ const Value t236028 = global(NM(2), SITE(152255)); ({ const Value t236029[] = {G.FAULTS_4360}; invoke(t236028, NM(421), SITE(152256), t236029, uint32_t(1)); }); }); ({ const Value t236031[] = {Value(function(w16522, "", 1, {i_92880}, 2))}; invoke(t236030, NM(4), SITE(152257), t236031, uint32_t(1)); }); });
}
// edgeOf3 144013
Value w16525(const Call& c) { Globals& G = *now_; (void)c;     Value id_92885 = c[0]; Value m3_92886 = c[1]; Value s2_92887 = c[2]; 
return Value(({ double t236044 = ({ double t236042 = (num(element(G.EDGE5_4388, id_92885)) - 0.08); (t236042 + (0.07 * num(({ const Value t236041 = get(m3_92886, NM(2044), SITE(152266)); truthy(t236041) ? t236041 : Value(0.0); })))); }); (t236044 + (0.02 * Jmin(6.0, num(({ const Value t236043 = get(get(s2_92887, NM(1852), SITE(152267)), NM(1524), SITE(152268)); truthy(t236043) ? t236043 : Value(0.0); }))))); }));
}
// stamp2 144174
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92970 = c[0]; 
return ({ double t236188 = ({ double t236187 = (num(get(s2_92970, NM(374), SITE(152387))) - 1.0); (t236187 * G.WEEKS_4327); }); add(Value(t236188), get(s2_92970, NM(1826), SITE(152388))); });
}
// function 144179
Value w16571(const Call& c) { Globals& G = *now_; (void)c;     Value k_92978 = c[0]; 
return glue({({ const Value t236198 = get(element(G.GEAR_4431, k_92978), NM(18), SITE(152395)); invoke(t236198, NM(1908), SITE(152396), nullptr, uint32_t(0)); }), TX(190), ({ const Value t236199[] = {get(element(G.GEAR_4431, k_92978), NM(457), SITE(152397))}; call(G.money_4333, undefined, t236199, uint32_t(1)); })});
}
// classFor 144626
Value w16627(const Call& c) { (void)c;     Value s2_93077 = c[0]; 
Value c2_93078 = ({ const Value t236415 = element(({ const Value t236413 = ({ const Value t236411 = ({ const Value t236409 = get(s2_93077, NM(1375), SITE(152535)); ({ const Value t236410[] = {Value(function(w16628, "", 1, {}, 2))}; invoke(t236409, NM(4), SITE(152536), t236410, uint32_t(1)); }); }); ({ const Value t236412[] = {Value(function(w16629, "", 1, {}, 2))}; invoke(t236411, NM(41), SITE(152537), t236412, uint32_t(1)); }); }); ({ const Value t236414[] = {Value(function(w16630, "", 2, {}, 2))}; invoke(t236413, NM(21), SITE(152538), t236414, uint32_t(1)); }); }), 0.0); !t236415.none() ? t236415 : Value(15.0); });
return (less(c2_93078, Value(11.6), 0) ? TX(3331) : (less(c2_93078, Value(13.6), 0) ? TX(3113) : TX(13917)));
}
// ok 144698
Value w16704(const Call& c) { (void)c;      
return Value(true);
}
// function 145280
Value w16773(const Call& c) { (void)c;     Value l_93333 = c[0]; 
return Value(equal(get(l_93333, NM(766), SITE(153319)), Value(2.0)));
}
// winter 145581
Value w16799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93405 = c[0]; Value k_93406 = c[1]; 
(void)({ const Value t237654[] = {({ const Value t237655 = get(s2_93405, NM(459), SITE(153491)); !truthy(t237655) ? t237655 : Value(!truthy(get(s2_93405, NM(1935), SITE(153492)))); }), TX(14166)}; call(G.need2_4493, undefined, t237654, uint32_t(2)); });
(void)f4826(s2_93405, k_93406);
return undefined;
}
// function 146822
Value w16985(const Call& c) { Globals& G = *now_; (void)c;     Value t_93766 = c[0]; 
return glue({get(({ Value t239032 = G.CLASSES_4370; element(t239032, get(t_93766, NM(110), SITE(154951))); }), NM(18), SITE(154952)), TX(14568), get(t_93766, NM(33), SITE(154953))});
}
// function 147783
Value w17099(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94015 = c.fn->held_()[0];  Value p2_94017 = c[0]; 
return ({ const Value t239737[] = {p2_94017, made(SHAPE(2401), {get(c2_94015, NM(104), SITE(155854)), ({ const Value t239738[] = {get(c2_94015, NM(104), SITE(155855)), get(c2_94015, NM(64), SITE(155856))}; call(G.pumping_4586, undefined, t239738, uint32_t(2)); }), ({ const Value t239739 = get(get(c2_94015, NM(64), SITE(155857)), NM(550), SITE(155858)); !t239739.none() ? t239739 : Value((0.35 + (0.5 * (Jmod(num(get(c2_94015, NM(104), SITE(155859))), 53.0) / 53.0)))); })})}; call(G.compressor_1364, undefined, t239737, uint32_t(2)); });
}
// function 147801
Value w17105(const Call& c) { (void)c;   const double L2_94029 = num(c.fn->held_()[0]); const Value c2_94027 = c.fn->held_()[1]; const double a2_94028 = num(c.fn->held_()[2]);  Value p_94032 = c[0]; 
return ({ const Value t239769 = p_94032; ({ const Value t239770[] = {Value(0.0), Value(0.0), Value(function(w17106, "", 1, {Value(L2_94029), c2_94027}, 2)), Value(a2_94028)}; invoke(t239769, NM(410), SITE(155913), t239770, uint32_t(4)); }); });
}
// coated 147901
Value w17124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94068 = c[0]; Value V3_94069 = c[1]; Value s2_94070 = c[2]; 
Value q2_94071 = get(s2_94070, NM(2139), SITE(156059)); Value to_94072 = get(self, NM(1002), SITE(156060)); Value rest5_94073 = ({ Obj* t239899 = object(2); copyInto(t239899, s2_94070); t239899->put(NM(2139), null); Value{t239899}; }); Value M7_94074 = ({ const Value t239904 = get(q2_94071, NM(817), SITE(156061)); !truthy(t239904) ? t239904 : ({ Value t239901; t239901 = ({ const Value t239902 = x_94068; const Value t239903 = get(t239902, NM(1310), SITE(156062)); if (t239903.none()) goto L239900; call(t239903, t239902, nullptr, uint32_t(0)); }); L239900: t239901; }); }); Value k_94075 = get(V3_94069, NM(117), SITE(156063)); Value X_94076 = ({ const Value t239905 = V3_94069; ({ const Value t239906[] = {get(get(self, NM(1127), SITE(156064)), NM(304), SITE(156065))}; invoke(t239905, NM(90), SITE(156066), t239906, uint32_t(1)); }); });
if (truthy(get(q2_94071, NM(817), SITE(156067)))) {
{
(void)({ const Value t239907 = get(q2_94071, NM(80), SITE(156068)); set(self, NM(1002), t239907, SITE(156069)); t239907; });
(void)({ const Value t239908 = self; ({ const Value t239909[] = {x_94068, V3_94069, rest5_94073}; invoke(t239908, NM(279), SITE(156070), t239909, uint32_t(3)); }); });
(void)({ const Value t239910 = to_94072; set(self, NM(1002), t239910, SITE(156071)); t239910; });
}
} else {
(void)({ const Value t239911 = self; ({ const Value t239912[] = {x_94068, V3_94069, rest5_94073}; invoke(t239911, NM(279), SITE(156072), t239912, uint32_t(3)); }); });
}
if (truthy(({ const Value t239913 = M7_94074; !truthy(t239913) ? t239913 : lengthOf(get(q2_94071, NM(817), SITE(156073)), SITE(156074)); }))) {
{
Value W8_94077 = get(get(x_94068, NM(1476), SITE(156075)), NM(51), SITE(156076)); Value H6_94078 = get(get(x_94068, NM(1476), SITE(156077)), NM(344), SITE(156078)); Value page4_94079 = Value(function(w17125, "page4", 1, {W8_94077, H6_94078, M7_94074, self}, 2)); Value a2_94080 = ({ const Value t239914[] = {Value(0.0)}; call(page4_94079, undefined, t239914, uint32_t(1)); }); Value b_94081 = ({ const Value t239915[] = {Value(1.0)}; call(page4_94079, undefined, t239915, uint32_t(1)); });
(void)({ const Value t239916 = self; ({ const Value t239917[] = {a2_94080, V3_94069, rest5_94073}; invoke(t239916, NM(279), SITE(156079), t239917, uint32_t(3)); }); });
(void)({ const Value t239918 = TX(2381); set(b_94081, NM(49), t239918, SITE(156080)); t239918; });
(void)({ const double t239919 = 0.34; set(b_94081, NM(163), Value(t239919), SITE(156081)); t239919; });
for (Walk t239920(get(q2_94071, NM(817), SITE(156082))); t239920.next();) { const Value t239921 = listOf(t239920.now()); Value x02_94084 = element(t239921, 0.0); Value x12_94085 = element(t239921, 1.0); Value y02_94086 = element(t239921, 2.0); Value y12_94087 = element(t239921, 3.0);
{ double n3_94088 = 0.0;
for (; (n3_94088 < 8.0); (n3_94088 = (n3_94088 + 1.0))) {
{
double e_94089 = (((n3_94088 - 5.0) * 0.022) * num(k_94075));
(void)({ const Value t239923 = b_94081; ({ const Value t239924[] = {Value((num(add(X_94076, Value((num(x02_94084) * num(k_94075))))) - e_94089)), Value((({ Value t239925 = get(V3_94069, NM(33), SITE(156083)); (num(t239925) - (num(y12_94087) * num(k_94075))); }) - e_94089)), Value((((num(x12_94085) - num(x02_94084)) * num(k_94075)) + (2.0 * e_94089))), Value((((num(y12_94087) - num(y02_94086)) * num(k_94075)) + (2.0 * e_94089)))}; invoke(t239923, NM(243), SITE(156084), t239924, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t239926 = a2_94080; ({ const Value t239927[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t239926, NM(1020), SITE(156085), t239927, uint32_t(6)); }); });
(void)({ const Value t239928 = TX(1850); set(a2_94080, NM(281), t239928, SITE(156086)); t239928; });
(void)({ const Value t239929 = a2_94080; ({ const Value t239930[] = {get(b_94081, NM(1476), SITE(156087)), Value(0.0), Value(0.0)}; invoke(t239929, NM(164), SITE(156088), t239930, uint32_t(3)); }); });
(void)({ const Value t239931 = x_94068; invoke(t239931, NM(54), SITE(156089), nullptr, uint32_t(0)); });
(void)({ const Value t239932 = x_94068; ({ const Value t239933[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t239932, NM(1020), SITE(156090), t239933, uint32_t(6)); }); });
(void)({ const Value t239934 = x_94068; ({ const Value t239935[] = {get(a2_94080, NM(1476), SITE(156091)), Value(0.0), Value(0.0)}; invoke(t239934, NM(164), SITE(156092), t239935, uint32_t(3)); }); });
(void)({ const Value t239936 = x_94068; invoke(t239936, NM(61), SITE(156093), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_94071, NM(826), SITE(156094)))) {
(void)({ const Value t239937 = self; ({ const Value t239938[] = {x_94068, V3_94069, get(q2_94071, NM(826), SITE(156095))}; invoke(t239937, NM(826), SITE(156096), t239938, uint32_t(3)); }); });
}
return undefined;
}
// function 148738
Value w17250(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94364 = c[0]; 
return ({ const Value t240619[] = {p2_94364}; call(G.star2_4658, undefined, t240619, uint32_t(1)); });
}
// parked 149037
Value w17263(const Call& c) { (void)c;     Value p_94406 = c[0]; Value V3_94407 = c[1]; Value P14_94408 = c[2]; 
return ({ const Value t240731 = p_94406; ({ const Value t240732[] = {({ const Value t240733 = V3_94407; ({ const Value t240734[] = {get(P14_94408, NM(110), SITE(156689))}; invoke(t240733, NM(90), SITE(156690), t240734, uint32_t(1)); }); }), Value(({ Value t240735 = get(V3_94407, NM(33), SITE(156691)); (num(t240735) - (0.32 * num(get(V3_94407, NM(117), SITE(156692))))); })), Value(function(w17264, "", 1, {P14_94408}, 2))}; invoke(t240731, NM(6), SITE(156693), t240732, uint32_t(3)); }); });
}
// posts2 149051
Value w17266(const Call& c) { Globals& G = *now_; (void)c;     Value p_94412 = c[0]; Value R3_94413 = c[1]; Value deck4_94414 = c[2]; Value near13_94415 = c[3]; Value t240756 = c[4]; if (t240756.undef()) t240756 = Value(0.0); Value t_94416 = t240756; 
for (Walk t240757(listed({Value((-1.0)), Value(1.0)})); t240757.next();) { Value d_94417 = t240757.now();
{
double a2_94418 = (num(d_94417) * num(add(R3_94413, Value(0.13))));
(void)({ const Value t240758 = p_94412; ({ const Value t240759[] = {Value(a2_94418), Value(0.16), Value(0.4)}; invoke(t240758, NM(289), SITE(156705), t240759, uint32_t(3)); }); });
(void)({ const Value t240760 = p_94412; ({ const Value t240761[] = {Value((a2_94418 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_94415) ? TX(14773) : TX(14774))}; invoke(t240760, NM(108), SITE(156706), t240761, uint32_t(5)); }); });
(void)({ const Value t240762 = p_94412; ({ const Value t240763[] = {Value((a2_94418 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_94415) ? ({ const Value t240764 = p_94412; ({ const Value t240765[] = {Value((a2_94418 - 0.08)), Value(0.0), Value((a2_94418 + 0.08)), Value(0.0), listed({Value(0.0), TX(14775)}), listed({Value(0.4), TX(14776)}), listed({Value(1.0), TX(14777)})}; invoke(t240764, NM(201), SITE(156707), t240765, uint32_t(7)); }); }) : TX(14778))}; invoke(t240762, NM(108), SITE(156708), t240763, uint32_t(5)); }); });
if (truthy(near13_94415)) {
{
(void)({ const Value t240766 = p_94412; ({ const Value t240767[] = {Value((a2_94418 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(14779), Value(0.0)}; invoke(t240766, NM(108), SITE(156709), t240767, uint32_t(6)); }); });
{ double n3_94419 = 0.0;
for (; (n3_94419 < 26.0); (n3_94419 = (n3_94419 + 1.0))) {
{
double y_94420 = (0.12 + Jmod(({ double t240769 = (n3_94419 * 0.08); (t240769 + (num(deck4_94414) * 1.7)); }), 2.04));
(void)({ const Value t240770 = p_94412; ({ const Value t240771[] = {listed({listed({Value((a2_94418 - 0.02)), Value(y_94420)}), listed({Value((a2_94418 + 0.02)), Value((y_94420 + 0.03))})}), TX(14704), Value(0.01)}; invoke(t240770, NM(168), SITE(156710), t240771, uint32_t(3)); }); });
}
} }
(void)({ const Value t240772 = p_94412; ({ const Value t240773[] = {Value((a2_94418 - 0.1)), Value((num(deck4_94414) - 0.15)), Value(0.2), Value(0.17), TX(14764), Value(1.0), Value(0.015)}; invoke(t240772, NM(108), SITE(156711), t240773, uint32_t(7)); }); });
(void)({ const Value t240774 = p_94412; ({ const Value t240775[] = {Value(a2_94418), Value(2.24), Value(0.02), G.BRASS_4647}; invoke(t240774, NM(94), SITE(156712), t240775, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_94415)) {
{
(void)({ const Value t240776 = p_94412; ({ const Value t240777[] = {Value((num(add(R3_94413, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(6595)}; invoke(t240776, NM(108), SITE(156713), t240777, uint32_t(5)); }); });
(void)({ const Value t240778 = p_94412; ({ const Value t240779[] = {TX(14780), add(R3_94413, Value(0.13)), Value(1.555), Value(0.034), TX(3569)}; invoke(t240778, NM(104), SITE(156714), t240779, uint32_t(5)); }); });
(void)({ const Value t240780 = p_94412; ({ const Value t240781[] = {TX(14781), add(R3_94413, Value(0.13)), Value(1.515), Value(0.034), TX(3813)}; invoke(t240780, NM(104), SITE(156715), t240781, uint32_t(5)); }); });
(void)({ const Value t240782 = p_94412; ({ const Value t240783[] = {Value((((-num(R3_94413)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5087)}; invoke(t240782, NM(108), SITE(156716), t240783, uint32_t(5)); }); });
(void)({ const Value t240784 = p_94412; ({ const Value t240785[] = {Value(((-num(R3_94413)) - 0.13)), Value(1.365), Value(0.014), TX(4005), Value(0.0)}; invoke(t240784, NM(94), SITE(156717), t240785, uint32_t(5)); }); });
(void)({ const Value t240786 = p_94412; ({ const Value t240787[] = {Value(((-num(R3_94413)) - 0.13)), Value(1.315), Value(0.014), TX(3641), Value(0.0)}; invoke(t240786, NM(94), SITE(156718), t240787, uint32_t(5)); }); });
}
}
return undefined;
}
// side5 149399
Value w17326(const Call& c) { (void)c;     Value G15_94598 = c[0]; 
return Value((truthy(get(G15_94598, NM(530), SITE(157058))) ? (-1.0) : 1.0));
}
// function 150050
Value w17443(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94747 = c.fn->held_()[0]; const Value P14_94749 = c.fn->held_()[1]; const double L2_94752 = num(c.fn->held_()[2]); const double u_94748 = num(c.fn->held_()[3]);  Value p_94755 = c[0]; 
return ({ const Value t241604 = p_94755; ({ const Value t241605[] = {({ Value t241606 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t241606, Jmod(std::floor((num(get(c2_94747, NM(104), SITE(157366))) / 27.0)), 5.0)); }), ({ const Value t241607[] = {Value((num(get(P14_94749, NM(37), SITE(157367))) - 2.6)), add(add(get(P14_94749, NM(37), SITE(157368)), Value(L2_94752)), Value(1.0)), Value(u_94748)}; call(G.mix23_4701, undefined, t241607, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1477), {Value(0.0), Value(1.0), Value((u_94748 * 60.0))})}; invoke(t241604, NM(910), SITE(157369), t241605, uint32_t(5)); }); });
}
// function 150796
Value w17518(const Call& c) { (void)c;     Value c2_94965 = c[0]; 
return ({ const Value t242251 = c2_94965; ({ const Value t242252[] = {TX(3530), Value(function(w17519, "", 1, {c2_94965}, 2))}; invoke(t242251, NM(2107), SITE(157808), t242252, uint32_t(2)); }); });
}
// function 151376
Value w17630(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_95204 = truthy(c.fn->held_()[0]); const Value shop2_95192 = c.fn->held_()[1];  Value p3_95232 = c[0]; 
(void)({ const Value t243059 = p3_95232; ({ const Value t243060[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t243059, NM(289), SITE(158382), t243060, uint32_t(3)); }); });
(void)({ const Value t243061 = p3_95232; ({ const Value t243062[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(15029), G.INK14_4772, Value(0.03)}; invoke(t243061, NM(108), SITE(158383), t243062, uint32_t(7)); }); });
(void)({ const Value t243063 = p3_95232; ({ const Value t243064[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(3847), Value(0.0)}; invoke(t243063, NM(108), SITE(158384), t243064, uint32_t(6)); }); });
(void)({ const Value t243065 = p3_95232; ({ const Value t243066[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1618), Value(0.0)}; invoke(t243065, NM(108), SITE(158385), t243066, uint32_t(6)); }); });
(void)({ const Value t243067 = p3_95232; ({ const Value t243068[] = {TX(7975), Value(0.5), Value(0.4), Value(0.13), TX(1612), TX(34), Value(600.0)}; invoke(t243067, NM(104), SITE(158386), t243068, uint32_t(7)); }); });
(void)({ const Value t243069 = p3_95232; ({ const Value t243070[] = {TX(15030), Value(0.5), Value(0.3), Value(0.055), TX(3567)}; invoke(t243069, NM(104), SITE(158387), t243070, uint32_t(5)); }); });
(void)({ const Value t243071 = p3_95232; ({ const Value t243072[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(15031), G.INK14_4772, Value(0.004)}; invoke(t243071, NM(108), SITE(158388), t243072, uint32_t(7)); }); });
(void)({ const Value t243073 = p3_95232; ({ const Value t243074[] = {Value(0.3), Value(0.855), Value(function(w17631, "", 1, {}, 2))}; invoke(t243073, NM(410), SITE(158389), t243074, uint32_t(3)); }); });
if (truck3_95204) {
{
(void)({ const Value t243075 = p3_95232; ({ const Value t243076[] = {TX(15032), TX(15033)}; invoke(t243075, NM(766), SITE(158390), t243076, uint32_t(2)); }); });
(void)({ const Value t243077 = p3_95232; ({ const Value t243078[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(3813), Value(0.02)}; invoke(t243077, NM(168), SITE(158391), t243078, uint32_t(3)); }); });
(void)({ const Value t243079 = p3_95232; ({ const Value t243080[] = {TX(15034), TX(4200), Value(0.0)}; invoke(t243079, NM(766), SITE(158392), t243080, uint32_t(3)); }); });
}
} else {
(void)({ const Value t243081 = p3_95232; ({ const Value t243082[] = {Value(0.82), Value(0.82), Value(function(w17632, "", 1, {}, 2))}; invoke(t243081, NM(410), SITE(158393), t243082, uint32_t(3)); }); });
}
(void)({ const Value t243083 = p3_95232; ({ const Value t243084[] = {({ const Value t243086 = ({ Value t243085 = made(SHAPE(2444), {TX(15035), TX(15036), TX(15037)}); element(t243085, get(get(shop2_95192, NM(529), SITE(158394)), NM(1855), SITE(158395))); }); truthy(t243086) ? t243086 : TX(15038); }), Value(0.27), Value(0.828), Value(0.026), TX(15039)}; invoke(t243083, NM(104), SITE(158396), t243084, uint32_t(5)); }); });
return undefined;
}
// function 151531
Value w17655(const Call& c) { (void)c;     Value c2_95297 = c[0]; 
const Value t243259 = c2_95297; needObject(t243259); Value V3_95298 = get(t243259, NM(2101), SITE(158518)); Value P14_95299 = get(t243259, NM(614), SITE(158519));
{ Box* n3_95300 = box(Value(0.0));
for (bool t243260 = false;; t243260 = true) { if (t243260) { n3_95300 = box(n3_95300->v); (n3_95300->v = Value((num(n3_95300->v) + 1.0)));
 } if (!less(n3_95300->v, Value(7.0), 0)) break;
{
Value a2_95301 = ({ Value t243262 = ({ Value t243261 = add(get(P14_95299, NM(37), SITE(158520)), Value(0.5)); add(t243261, Value((num(n3_95300->v) * 1.05))); }); add(t243262, Value((0.2 * std::sin((num(n3_95300->v) * 7.0))))); }); double j_95302 = (truthy(({ const Value t243263 = get(get(c2_95297, NM(64), SITE(158521)), NM(70), SITE(158522)); !truthy(t243263) ? t243263 : Value(Jmod(num(n3_95300->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t243264 = get(c2_95297, NM(584), SITE(158523)); ({ const Value t243265[] = {({ const Value t243266 = c2_95297; ({ const Value t243267[] = {a2_95301}; invoke(t243266, NM(90), SITE(158524), t243267, uint32_t(1)); }); }), Value(({ Value t243270 = get(V3_95298, NM(67), SITE(158525)); (num(t243270) - ({ double t243269 = (0.62 + (0.05 * std::sin(num(({ double t243268 = (num(get(c2_95297, NM(104), SITE(158526))) * 2.0); add(Value(t243268), n3_95300->v); }))))); (t243269 * num(get(V3_95298, NM(117), SITE(158527)))); })); })), Value(function(w17656, "", 1, {Value(reinterpret_cast<uint64_t>(n3_95300), 0)}, 2))}; invoke(t243264, NM(6), SITE(158528), t243265, uint32_t(3)); }); });
}
} }
return undefined;
}
// still 151564
Value w17662(const Call& c) { Globals& G = *now_; (void)c;     Value x_95318 = c[0]; Value V3_95319 = c[1]; Value P14_95320 = c[2]; Value s2_95321 = c[3]; 
const Value t243295 = V3_95319; needObject(t243295); Value k_95322 = get(t243295, NM(117), SITE(158541)); Value X_95323 = get(t243295, NM(90), SITE(158542)); Value g_95324 = get(t243295, NM(33), SITE(158543)); Value w_95325 = get(t243295, NM(30), SITE(158544)); Value h4_95326 = get(t243295, NM(167), SITE(158545)); Value B12_95327 = get(V3_95319, NM(67), SITE(158546)); Value R3_95328 = ({ const Value t243296[] = {Value(41.0)}; call(G.rng6_4775, undefined, t243296, uint32_t(1)); }); Value p_95329 = ({ const Value t243297[] = {x_95318, k_95322}; construct(G.Pen2_1335, t243297, uint32_t(2)); }); double L2_95330 = (num(w_95325) / num(k_95322));
Value G15_95331 = ({ const Value t243298 = x_95318; ({ const Value t243299[] = {Value(0.0), Value(0.0), Value(0.0), B12_95327}; invoke(t243298, NM(233), SITE(158547), t243299, uint32_t(4)); }); });
(void)({ const Value t243300 = G15_95331; ({ const Value t243301[] = {Value(0.0), TX(15070)}; invoke(t243300, NM(234), SITE(158548), t243301, uint32_t(2)); }); });
(void)({ const Value t243302 = G15_95331; ({ const Value t243303[] = {Value(1.0), TX(15071)}; invoke(t243302, NM(234), SITE(158549), t243303, uint32_t(2)); }); });
(void)({ const Value t243304 = G15_95331; set(x_95318, NM(49), t243304, SITE(158550)); t243304; });
(void)({ const Value t243305 = x_95318; ({ const Value t243306[] = {Value(0.0), Value(0.0), w_95325, B12_95327}; invoke(t243305, NM(243), SITE(158551), t243306, uint32_t(4)); }); });
{ double n3_95332 = 0.0;
for (; (n3_95332 < 60.0); (n3_95332 = (n3_95332 + 1.0))) {
{
(void)({ const Value t243308 = glue({TX(3516), Value((0.7 * num(call(R3_95328, undefined, nullptr, uint32_t(0))))), TX(76)}); set(x_95318, NM(49), t243308, SITE(158552)); t243308; });
(void)({ const Value t243309 = x_95318; ({ const Value t243310[] = {Value((num(call(R3_95328, undefined, nullptr, uint32_t(0))) * num(w_95325))), Value(((num(call(R3_95328, undefined, nullptr, uint32_t(0))) * num(B12_95327)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t243309, NM(243), SITE(158553), t243310, uint32_t(4)); }); });
}
} }
(void)({ const Value t243311 = p_95329; ({ const Value t243312[] = {({ const Value t243313[] = {add(get(P14_95320, NM(110), SITE(158554)), Value(2.6))}; call(X_95323, undefined, t243313, uint32_t(1)); }), Value(Jmax(26.0, (num(B12_95327) - (3.6 * num(k_95322))))), Value(function(w17663, "", 1, {}, 2))}; invoke(t243311, NM(6), SITE(158555), t243312, uint32_t(3)); }); });
(void)({ const Value t243314 = p_95329; ({ const Value t243315[] = {Value(0.0), B12_95327, Value(function(w17664, "", 1, {Value(L2_95330), R3_95328}, 2))}; invoke(t243314, NM(6), SITE(158556), t243315, uint32_t(3)); }); });
(void)(G15_95331 = ({ const Value t243316 = x_95318; ({ const Value t243317[] = {Value(0.0), B12_95327, Value(0.0), h4_95326}; invoke(t243316, NM(233), SITE(158557), t243317, uint32_t(4)); }); }));
(void)({ const Value t243318 = G15_95331; ({ const Value t243319[] = {Value(0.0), TX(15072)}; invoke(t243318, NM(234), SITE(158558), t243319, uint32_t(2)); }); });
(void)({ const Value t243320 = G15_95331; ({ const Value t243321[] = {Value(1.0), TX(4182)}; invoke(t243320, NM(234), SITE(158559), t243321, uint32_t(2)); }); });
(void)({ const Value t243322 = G15_95331; set(x_95318, NM(49), t243322, SITE(158560)); t243322; });
(void)({ const Value t243323 = x_95318; ({ const Value t243324[] = {Value(0.0), B12_95327, w_95325, Value((num(h4_95326) - num(B12_95327)))}; invoke(t243323, NM(243), SITE(158561), t243324, uint32_t(4)); }); });
{ double n3_95339 = 0.0;
for (; (n3_95339 < (L2_95330 * 30.0)); (n3_95339 = (n3_95339 + 1.0))) {
{
double a2_95340 = (num(call(R3_95328, undefined, nullptr, uint32_t(0))) * num(w_95325)); Value b_95341 = add(B12_95327, Value(({ Value t243326 = call(R3_95328, undefined, nullptr, uint32_t(0)); (num(t243326) * (num(h4_95326) - num(B12_95327))); })));
(void)({ const Value t243327 = (less(call(R3_95328, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4183) : TX(15073)); set(x_95318, NM(140), t243327, SITE(158562)); t243327; });
(void)({ const double t243328 = 1.2; set(x_95318, NM(144), Value(t243328), SITE(158563)); t243328; });
(void)({ const Value t243329 = x_95318; invoke(t243329, NM(141), SITE(158564), nullptr, uint32_t(0)); });
(void)({ const Value t243330 = x_95318; ({ const Value t243331[] = {Value(a2_95340), b_95341}; invoke(t243330, NM(148), SITE(158565), t243331, uint32_t(2)); }); });
(void)({ const Value t243332 = x_95318; ({ const Value t243333[] = {Value((a2_95340 + ((num(call(R3_95328, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_95341) - (0.12 * num(k_95322))))}; invoke(t243332, NM(147), SITE(158566), t243333, uint32_t(2)); }); });
(void)({ const Value t243334 = x_95318; invoke(t243334, NM(145), SITE(158567), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at 153439
Value w17855(const Call& c) { (void)c;   const Value h4_95851 = c.fn->held_()[0]; const Value k_95850 = c.fn->held_()[1];  Value t_95854 = c[0]; 
return made(SHAPE(2426), {({ const Value t244412 = h4_95851; ({ const Value t244413[] = {t_95854}; invoke(t244412, NM(6), SITE(159309), t244413, uint32_t(1)); }); }), listed({({ const Value t244414 = k_95850; ({ const Value t244415[] = {t_95854}; invoke(t244414, NM(6), SITE(159310), t244415, uint32_t(1)); }); })})});
}
// function 153555
Value w17892(const Call& c) { (void)c;      
return Value(1.0);
}
// choose 153738
Value w17925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96000 = c[0]; Value as_96001 = c[1]; 
if (truthy(({ const Value t244780 = ({ const Value t244777 = ({ const Value t244774 = as_96001; !truthy(t244774) ? t244774 : element(G.AS_4874, as_96001); }); !truthy(t244777) ? t244777 : ({ const Value t244775 = regex(TX(15164), ""); ({ const Value t244776[] = {id_96000}; invoke(t244775, NM(196), SITE(159622), t244776, uint32_t(1)); }); }); }); !truthy(t244780) ? t244780 : ({ const Value t244778 = self; ({ const Value t244779[] = {add(id_96000, element(G.AS_4874, as_96001))}; invoke(t244778, NM(10), SITE(159623), t244779, uint32_t(1)); }); }); }))) {
return add(id_96000, element(G.AS_4874, as_96001));
}
if (truthy(({ const Value t244785 = ({ const Value t244781 = regex(TX(15164), ""); ({ const Value t244782[] = {id_96000}; invoke(t244781, NM(196), SITE(159624), t244782, uint32_t(1)); }); }); truthy(t244785) ? t244785 : Value(!truthy(({ const Value t244783 = self; ({ const Value t244784[] = {add(id_96000, TX(15165))}; invoke(t244783, NM(10), SITE(159625), t244784, uint32_t(1)); }); }))); }))) {
return id_96000;
}
Value l_96002 = ({ const Value t244786 = listed({id_96000, add(id_96000, TX(15165))}); ({ const Value t244787[] = {Value(function(w17926, "", 1, {id_96000, self}, 2))}; invoke(t244786, NM(4), SITE(159626), t244787, uint32_t(1)); }); });
return ({ Value t244791 = get(self, NM(1252), SITE(159629)); ({ const Value t244790 = element(l_96002, double(i32(({ Value t244789 = ({ const Value t244788 = self; invoke(t244788, NM(1250), SITE(159627), nullptr, uint32_t(0)); }); (num(t244789) * num(lengthOf(l_96002, SITE(159628)))); })) | i32(0.0))); put(t244791, id_96000, t244790); t244790; }); });
}
// play 154129
Value w17969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96140 = c[0]; Value t245213 = c[1]; if (t245213.undef()) t245213 = Value(0.0); Value dB_96141 = t245213; Value t245214 = c[2]; if (t245214.undef()) t245214 = Value(0.5); Value at14_96142 = t245214; Value t245215 = c[3]; if (t245215.undef()) t245215 = Value(function(w17970, "due2", 0, {}, 2)); Value due2_96143 = t245215; Value t245216 = c[4]; if (t245216.undef()) t245216 = null; Value end_96144 = t245216; Value t245217 = c[5]; if (t245217.undef()) t245217 = Value(object()); Value o_96145 = t245217; 
Value c2_96146 = get(self, NM(3433), SITE(159988));
if ((!truthy(c2_96146) || !truthy(get(self, NM(603), SITE(159989))))) {
return null;
}
Value mine5_96147 = ({ const Value t245218[] = {({ const Value t245219 = get(self, NM(3768), SITE(159990)); truthy(t245219) ? t245219 : Value(object()); }), k_96140}; call(G.takes_4894, undefined, t245218, uint32_t(2)); }); Value all6_96148 = ({ const Value t245222 = (truthy(lengthOf(mine5_96147, SITE(159993))) ? mine5_96147 : ({ const Value t245220[] = {({ const Value t245221 = get(get(self, NM(103), SITE(159991)), NM(3385), SITE(159992)); truthy(t245221) ? t245221 : Value(object()); }), k_96140}; call(G.takes_4894, undefined, t245220, uint32_t(2)); })); ({ const Value t245223[] = {Value(function(w17971, "", 1, {self}, 2))}; invoke(t245222, NM(4), SITE(159994), t245223, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_96148, SITE(159995)))) {
return null;
}
Value n3_96149 = element(all6_96148, double(i32(({ Value t245225 = ({ const Value t245224 = self; invoke(t245224, NM(1250), SITE(159996), nullptr, uint32_t(0)); }); (num(t245225) * num(lengthOf(all6_96148, SITE(159997)))); })) | i32(0.0)));
if ((less(lengthOf(all6_96148, SITE(159998)), Value(1.0), 1) && ({ Value t245226 = n3_96149; equal(t245226, element(get(self, NM(1252), SITE(159999)), k_96140)); }))) {
(void)(n3_96149 = element(all6_96148, ({ Value t245229 = add(({ const Value t245227 = all6_96148; ({ const Value t245228[] = {n3_96149}; invoke(t245227, NM(334), SITE(160000), t245228, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t245229), num(lengthOf(all6_96148, SITE(160001)))); })));
}
(void)({ Value t245231 = get(self, NM(1252), SITE(160002)); ({ const Value t245230 = n3_96149; put(t245231, k_96140, t245230); t245230; }); });
Value q2_96150 = ({ const Value t245232 = self; ({ const Value t245233[] = {n3_96149}; invoke(t245232, NM(3772), SITE(160003), t245233, uint32_t(1)); }); }); Value v_96151 = made(SHAPE(2490), {k_96140, n3_96149, q2_96150, due2_96143, end_96144, o_96145, ({ const Value t245234[] = {add(Value(({ Value t245236 = ({ const Value t245235 = element(G.LEVEL8_4889, k_96140); !t245235.none() ? t245235 : Value((-34.0)); }); (num(t245236) - num(get(q2_96150, NM(168), SITE(160004)))); })), dB_96141)}; call(G.db4_4884, undefined, t245234, uint32_t(1)); }), ({ const Value t245237[] = {Value(((num(at14_96142) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_4885, undefined, t245237, uint32_t(3)); }), ({ const Value t245238 = element(G.SOFT6_4893, k_96140); truthy(t245238) ? t245238 : Value(0.03); })});
(void)({ const Value t245239 = self; ({ const Value t245240[] = {c2_96146, v_96151}; invoke(t245239, NM(1169), SITE(160005), t245240, uint32_t(2)); }); });
(void)({ const Value t245241 = get(self, NM(1341), SITE(160006)); ({ const Value t245242[] = {v_96151}; invoke(t245241, NM(437), SITE(160007), t245242, uint32_t(1)); }); });
return v_96151;
}
// function 154215
Value w17977(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1341), SITE(160177)), NM(160), SITE(160178)))) {
{
(void)({ const Value t245381[] = {get(self, NM(1980), SITE(160180))}; call(global(NM(2228), SITE(160179)), undefined, t245381, uint32_t(1)); });
(void)({ const Value t245382 = null; set(self, NM(1980), t245382, SITE(160181)); t245382; });
}
} else {
if ((!truthy(get(self, NM(3433), SITE(160182))) || (({ Value t245383 = get(get(self, NM(3433), SITE(160183)), NM(3434), SITE(160184)); (num(t245383) - num(get(self, NM(799), SITE(160185)))); }) > 0.4))) {
(void)({ const Value t245384 = self; invoke(t245384, NM(3770), SITE(160186), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 154645
Value w18041(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_96334 = c[0]; 
return ({ const Value t246133 = ({ Value t246131; t246131 = ({ const Value t246132 = element(get(self, NM(1307), SITE(160955)), id_96334); if (t246132.none()) goto L246130; get(t246132, NM(97), SITE(160956)); }); L246130: t246131; }); truthy(t246133) ? t246133 : Value(0.0); });
}
// sat 154655
Value w18044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_96200 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_96337 = c[0]; 
if ((!truthy(get(get(self, NM(529), SITE(160968)), NM(1855), SITE(160969))) || !truthy(get(_Shop_96200->v, NM(3796), SITE(160970))))) {
return a2_96337;
}
Value q2_96338 = ({ const Value t246139 = _Shop_96200->v; ({ const Value t246140[] = {get(get(self, NM(529), SITE(160971)), NM(1855), SITE(160972)), get(self, NM(404), SITE(160973)), get(get(self, NM(529), SITE(160974)), NM(2029), SITE(160975))}; invoke(t246139, NM(3796), SITE(160976), t246140, uint32_t(3)); }); });
return ({ Obj* t246141 = object(3); copyInto(t246141, a2_96337); t246141->put(NM(429), ({ Arr* t246142 = array(2); spread(t246142, get(q2_96338, NM(429), SITE(160977))); spread(t246142, ({ const Value t246143 = get(a2_96337, NM(429), SITE(160978)); truthy(t246143) ? t246143 : Value(array()); })); Value{t246142}; })); t246141->put(NM(910), ({ Obj* t246144 = object(2); copyInto(t246144, get(q2_96338, NM(910), SITE(160979))); copyInto(t246144, get(a2_96337, NM(910), SITE(160980))); Value{t246144}; })); Value{t246141}; });
}
// room 154980
Value w18105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_96541 = get(get(get(self, NM(337), SITE(161543)), NM(2376), SITE(161544)), NM(398), SITE(161545));
return (truthy(element(G.ROOM12_4902, r_96541)) ? r_96541 : TX(3112));
}
// back 155238
Value w18153(const Call& c) { (void)c;     Value p_96668 = c[0]; Value P14_96669 = c[1]; 
return ({ const Value t247105 = p_96668; ({ const Value t247106[] = {Value((num(get(P14_96669, NM(272), SITE(161892))) - 0.42)), Value(0.02), Value(function(w18154, "", 1, {}, 2)), Value(0.18)}; invoke(t247105, NM(410), SITE(161893), t247106, uint32_t(4)); }); });
}
// f3 155601
Value f18204(double a2_96796, double b_96797, double l_96798, double w_96799, Value p2_96793) { 
return ({ const Value t247337 = p2_96793; ({ const Value t247338[] = {Value(a2_96796), Value(b_96797), Value(function(w18205, "", 1, {Value(w_96799), Value(l_96798)}, 2))}; invoke(t247337, NM(410), SITE(162051), t247338, uint32_t(3)); }); });
}
// over 156320
Value w18319(const Call& c) { Globals& G = *now_; (void)c;     Value p_97220 = c[0]; Value c2_97221 = c[1]; 
Value l_97222 = ({ const Value t248332 = G.lot3_5008; ({ const Value t248333[] = {c2_97221}; invoke(t248332, NM(779), SITE(162651), t248333, uint32_t(1)); }); }); Value G15_97223 = ({ const Value t248334 = G.lot3_5008; ({ const Value t248335[] = {c2_97221}; invoke(t248334, NM(190), SITE(162652), t248335, uint32_t(1)); }); }); Value X_97224 = ({ const Value t248336 = G.lot3_5008; ({ const Value t248337[] = {l_97222}; invoke(t248336, NM(359), SITE(162653), t248337, uint32_t(1)); }); }); Value T4_97225 = get(c2_97221, NM(809), SITE(162654));
(void)({ const Value t248340 = ({ const Value t248338 = G.lot3_5008; ({ const Value t248339[] = {l_97222}; invoke(t248338, NM(860), SITE(162655), t248339, uint32_t(1)); }); }); ({ const Value t248341[] = {Value(function(w18320, "", 2, {c2_97221, p_97220}, 2))}; invoke(t248340, NM(12), SITE(162656), t248341, uint32_t(1)); }); });

(void)({ const Value t248342 = p_97220; ({ const Value t248343[] = {TX(15409), X_97224, Value(3.24), Value(0.43), f18322(listed({Value(255.0), Value(226.0), Value(150.0)}), G15_97223)}; invoke(t248342, NM(104), SITE(162657), t248343, uint32_t(5)); }); });
(void)({ const Value t248344 = p_97220; ({ const Value t248345[] = {TX(15410), X_97224, Value(2.86), Value(0.2), f18322(listed({Value(255.0), Value(240.0), Value(214.0)}), G15_97223), TX(34), Value(600.0)}; invoke(t248344, NM(104), SITE(162658), t248345, uint32_t(7)); }); });
if (less(G15_97223, Value(0.01), 1)) {
{
{ double i_97240 = 0.0;
for (; (i_97240 < 15.0); (i_97240 = (i_97240 + 1.0))) {
for (Walk t248347(listed({Value(2.67), Value(3.67)})); t248347.next();) { Value y_97241 = t248347.now();
(void)({ const Value t248348 = p_97220; ({ const Value t248349[] = {Value(({ double t248350 = (num(X_97224) - 1.62); (t248350 + (i_97240 * 0.2315)); })), y_97241, Value(0.034), f18322(listed({Value(255.0), Value(232.0), Value(170.0)}), G15_97223), Value(0.0)}; invoke(t248348, NM(94), SITE(162659), t248349, uint32_t(5)); }); });
}
} }
(void)({ const Value t248351 = p_97220; ({ const Value t248352[] = {X_97224, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G15_97223))), Value(1.3)}; invoke(t248351, NM(288), SITE(162660), t248352, uint32_t(6)); }); });
}
}
Value P14_97227 = ({ const Value t248353 = G.lot3_5008; ({ const Value t248354[] = {l_97222}; invoke(t248353, NM(860), SITE(162661), t248354, uint32_t(1)); }); }); Value cols_97228 = listed({TX(3818), TX(15411), TX(15412), TX(15413)});
{ double n3_97242 = 0.0;
for (; ({ double t248356 = (n3_97242 + 1.0); less(Value(t248356), lengthOf(P14_97227, SITE(162662)), 0); }); (n3_97242 = (n3_97242 + 1.0))) {
{ double i_97243 = 1.0;
for (; (i_97243 < 14.0); (i_97243 = (i_97243 + 1.0))) {
{
double u_97244 = (i_97243 / 14.0); Value a2_97245 = ({ const Value t248358[] = {element(P14_97227, n3_97242), element(P14_97227, (n3_97242 + 1.0)), Value(u_97244)}; call(G.mix34_4969, undefined, t248358, uint32_t(3)); }); double y_97246 = (4.5 - (((0.62 * 4.0) * u_97244) * (1.0 - u_97244))); double o_97247 = ((({ double t248363 = (num(({ const Value t248359 = G.lot3_5008; ({ const Value t248360[] = {c2_97221, Value(n3_97242)}; invoke(t248359, NM(81), SITE(162663), t248360, uint32_t(2)); }); })) * (1.0 - u_97244)); Jmax(t248363, (num(({ const Value t248361 = G.lot3_5008; ({ const Value t248362[] = {c2_97221, Value((n3_97242 + 1.0))}; invoke(t248361, NM(81), SITE(162664), t248362, uint32_t(2)); }); })) * u_97244)); }) * 0.75) + 0.13); double w2_97248 = ({ double t248367 = (0.05 * std::sin(({ double t248365 = ({ double t248364 = (num(T4_97225) * 2.1); (t248364 + (i_97243 * 1.7)); }); (t248365 + n3_97242); }))); (t248367 + (0.03 * std::sin(({ double t248366 = (num(T4_97225) * 3.7); (t248366 + i_97243); })))); });
(void)({ Value t248372 = get(p_97220, NM(0), SITE(162666)); ({ const Value t248371 = ({ const Value t248369 = element(cols_97228, Jmod(({ double t248368 = i_97243; (t248368 + n3_97242); }), 4.0)); ({ const Value t248370[] = {regex(TX(6163), "g"), Value(function(w18324, "", 1, {Value(o_97247)}, 2))}; invoke(t248369, NM(1515), SITE(162665), t248370, uint32_t(2)); }); }); set(t248372, NM(49), t248371, SITE(162667)); t248371; }); });
(void)({ const Value t248373 = get(p_97220, NM(0), SITE(162668)); invoke(t248373, NM(141), SITE(162669), nullptr, uint32_t(0)); });
(void)({ const Value t248374 = get(p_97220, NM(0), SITE(162670)); ({ const Value t248375[] = {Value((num(a2_97245) - 0.09)), Value(y_97246)}; invoke(t248374, NM(148), SITE(162671), t248375, uint32_t(2)); }); });
(void)({ const Value t248376 = get(p_97220, NM(0), SITE(162672)); ({ const Value t248377[] = {add(a2_97245, Value(0.09)), Value((y_97246 - 0.01))}; invoke(t248376, NM(147), SITE(162673), t248377, uint32_t(2)); }); });
(void)({ const Value t248378 = get(p_97220, NM(0), SITE(162674)); ({ const Value t248379[] = {add(a2_97245, Value(w2_97248)), Value((y_97246 - 0.26))}; invoke(t248378, NM(147), SITE(162675), t248379, uint32_t(2)); }); });
(void)({ const Value t248380 = get(p_97220, NM(0), SITE(162676)); invoke(t248380, NM(146), SITE(162677), nullptr, uint32_t(0)); });
(void)({ const Value t248381 = get(p_97220, NM(0), SITE(162678)); invoke(t248381, NM(143), SITE(162679), nullptr, uint32_t(0)); });
}
} }
} }
double H6_97229 = (num(get(element(l_97222, 3.0), NM(200), SITE(162680))) - 3.2); Value w_97230 = ({ const Value t248382[] = {get(c2_97221, NM(104), SITE(162681)), Value(0.5), Value(0.7)}; call(G.st_4971, undefined, t248382, uint32_t(3)); });
if (truthy(w_97230)) {
{
(void)({ const Value t248383 = p_97220; ({ const Value t248384[] = {w_97230, Value(function(w18325, "", 1, {Value(H6_97229)}, 2))}; invoke(t248383, NM(964), SITE(162682), t248384, uint32_t(2)); }); });
}
}
(void)({ const Value t248385 = l_97222; ({ const Value t248386[] = {Value(function(w18326, "", 2, {c2_97221, p_97220}, 2))}; invoke(t248385, NM(12), SITE(162683), t248386, uint32_t(1)); }); });
return undefined;
}
// function 156620
Value w18359(const Call& c) { Globals& G = *now_; (void)c;   const Value p_97366 = c.fn->held_()[0]; const Value a2_97368 = c.fn->held_()[1]; const Value z_97370 = c.fn->held_()[2]; const Value b_97369 = c.fn->held_()[3]; const Value col_97371 = c.fn->held_()[4]; const Value w_97372 = c.fn->held_()[5];  Value c2_97373 = c[0]; Value n3_97374 = c[1]; 
return ({ const Value t248768[] = {p_97366, ({ const Value t248769 = element(G.HAND2_5042, c2_97373); ({ const Value t248770[] = {Value(function(w18360, "", 1, {a2_97368, n3_97374, z_97370, b_97369}, 2))}; invoke(t248769, NM(41), SITE(162925), t248770, uint32_t(1)); }); }), Value(1.0), col_97371, w_97372}; call(G.inked_5039, undefined, t248768, uint32_t(5)); });
}
// clock 157222
Value w18408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249683 = self; needObject(t249683); Value x_97645 = get(t249683, NM(0), SITE(163850)); Value L2_97646 = get(t249683, NM(154), SITE(163851)); Value T4_97647 = get(t249683, NM(809), SITE(163852)); Value q2_97648 = get(L2_97646, NM(2490), SITE(163853)); Value p_97649 = ({ const Value t249684[] = {x_97645, get(q2_97648, NM(108), SITE(163854))}; construct(G.Pen5_5021, t249684, uint32_t(2)); });
(void)({ const Value t249685 = p_97649; ({ const Value t249686[] = {add(get(q2_97648, NM(0), SITE(163855)), Value(2.0)), add(get(q2_97648, NM(33), SITE(163856)), Value(3.0)), Value(function(w18409, "", 1, {}, 2))}; invoke(t249685, NM(6), SITE(163857), t249686, uint32_t(3)); }); });
(void)({ const Value t249687 = p_97649; ({ const Value t249688[] = {get(q2_97648, NM(0), SITE(163858)), get(q2_97648, NM(33), SITE(163859)), Value(function(w18410, "", 1, {T4_97647}, 2))}; invoke(t249687, NM(6), SITE(163860), t249688, uint32_t(3)); }); });
return undefined;
}
// function 157287
Value w18418(const Call& c) { Globals& G = *now_; (void)c;   const double y_97699 = num(c.fn->held_()[0]); const Value q2_97698 = c.fn->held_()[1];  Value p2_97702 = c[0]; 
(void)({ const Value t249793 = p2_97702; ({ const Value t249794[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM24_5030, Value(0.3)}; invoke(t249793, NM(288), SITE(163929), t249794, uint32_t(5)); }); });
(void)({ const Value t249795 = p2_97702; ({ const Value t249796[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_97699 + 60.0) / num(get(q2_97698, NM(108), SITE(163930))))), TX(15557), Value(0.0)}; invoke(t249795, NM(108), SITE(163931), t249796, uint32_t(6)); }); });
(void)({ const Value t249797 = p2_97702; ({ const Value t249798[] = {TX(15558), TX(14696)}; invoke(t249797, NM(766), SITE(163932), t249798, uint32_t(2)); }); });
(void)({ const Value t249799 = p2_97702; ({ const Value t249800[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(15559), G.INK18_5023, Value(0.02)}; invoke(t249799, NM(599), SITE(163933), t249800, uint32_t(7)); }); });
(void)({ const Value t249801 = p2_97702; ({ const Value t249802[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(15560), Value(0.0)}; invoke(t249801, NM(94), SITE(163934), t249802, uint32_t(5)); }); });
(void)({ const Value t249803 = p2_97702; ({ const Value t249804[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t249803, NM(288), SITE(163935), t249804, uint32_t(5)); }); });
(void)({ const Value t249805 = get(p2_97702, NM(0), SITE(163936)); invoke(t249805, NM(141), SITE(163937), nullptr, uint32_t(0)); });
(void)({ const Value t249806 = get(p2_97702, NM(0), SITE(163938)); ({ const Value t249807[] = {Value((-1.0)), Value((-0.05))}; invoke(t249806, NM(148), SITE(163939), t249807, uint32_t(2)); }); });
(void)({ const Value t249808 = get(p2_97702, NM(0), SITE(163940)); ({ const Value t249809[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t249808, NM(340), SITE(163941), t249809, uint32_t(6)); }); });
(void)({ const Value t249810 = get(p2_97702, NM(0), SITE(163942)); ({ const Value t249811[] = {Value(0.16), Value(0.52)}; invoke(t249810, NM(147), SITE(163943), t249811, uint32_t(2)); }); });
(void)({ const Value t249812 = get(p2_97702, NM(0), SITE(163944)); ({ const Value t249813[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t249812, NM(340), SITE(163945), t249813, uint32_t(6)); }); });
(void)({ const Value t249814 = get(p2_97702, NM(0), SITE(163946)); ({ const Value t249815[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t249814, NM(340), SITE(163947), t249815, uint32_t(6)); }); });
(void)({ const Value t249816 = get(p2_97702, NM(0), SITE(163948)); invoke(t249816, NM(146), SITE(163949), nullptr, uint32_t(0)); });
(void)({ Value t249820 = get(p2_97702, NM(0), SITE(163951)); ({ const Value t249819 = ({ const Value t249817 = p2_97702; ({ const Value t249818[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(15561)}), listed({Value(0.32), TX(15562)}), listed({Value(0.55), TX(15563)}), listed({Value(1.0), TX(15564)})}; invoke(t249817, NM(201), SITE(163950), t249818, uint32_t(8)); }); }); set(t249820, NM(49), t249819, SITE(163952)); t249819; }); });
(void)({ const Value t249821 = get(p2_97702, NM(0), SITE(163953)); invoke(t249821, NM(143), SITE(163954), nullptr, uint32_t(0)); });
(void)({ const Value t249822 = p2_97702; ({ const Value t249823[] = {Value(1.0), Value(0.02)}; invoke(t249822, NM(205), SITE(163955), t249823, uint32_t(2)); }); });
return undefined;
}
// function 157410
Value w18442(const Call& c) { (void)c;   const double w_97776 = num(c.fn->held_()[0]); const double h4_97777 = num(c.fn->held_()[1]); const Value col_97801 = c.fn->held_()[2]; const Value line8_97802 = c.fn->held_()[3];  Value p2_97804 = c[0]; 
(void)({ const Value t250029 = p2_97804; ({ const Value t250030[] = {listed({listed({Value(((-w_97776) / 2.0)), Value((((-h4_97777) / 2.0) + 0.003))}), listed({Value((((-w_97776) / 2.0) + 0.004)), Value(((-h4_97777) / 2.0))}), listed({Value(((w_97776 / 2.0) - 0.003)), Value(((-h4_97777) / 2.0))}), listed({Value((w_97776 / 2.0)), Value((((-h4_97777) / 2.0) + 0.004))}), listed({Value((w_97776 / 2.0)), Value((h4_97777 / 2.0))}), listed({Value(((-w_97776) / 2.0)), Value((h4_97777 / 2.0))})}), col_97801, line8_97802, Value(0.001)}; invoke(t250029, NM(584), SITE(164063), t250030, uint32_t(4)); }); });
return undefined;
}
// stacks 157892
Value w18516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98040 = c[0]; Value q2_98041 = c[1]; 
double many4_98042 = Jmin(3.0, std::floor((num(get(q2_98041, NM(2186), SITE(164501))) / 10.0))); double few_98043 = Jmod(num(get(q2_98041, NM(2186), SITE(164502))), 10.0);
{ double i_98044 = 0.0;
for (; (i_98044 < many4_98042); (i_98044 = (i_98044 + 1.0))) {
{
if (!truthy(i_98044)) {
(void)({ const Value t250620 = p_98040; ({ const Value t250621[] = {Value(0.295), Value(0.0), Value(function(w18517, "", 1, {}, 2))}; invoke(t250620, NM(410), SITE(164503), t250621, uint32_t(3)); }); });
}
(void)({ const Value t250622 = self; ({ const Value t250623[] = {p_98040, Value((0.295 + ((num(({ const Value t250624[] = {Value(4.0), Value(i_98044)}; call(G.hash_29, undefined, t250624, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_98044 * 0.07))}; invoke(t250622, NM(921), SITE(164504), t250623, uint32_t(3)); }); });
}
} }
for (Walk t250625(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_98043 - 5.0)))}), listed({Value((0.53 - ((few_98043 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_98043))})})); t250625.next();) { const Value t250626 = listOf(t250625.now()); Value a2_98046 = element(t250626, 0.0); Value f3_98047 = element(t250626, 1.0); Value n3_98048 = element(t250626, 2.0);
{
if (truthy(n3_98048)) {
(void)({ const Value t250627 = p_98040; ({ const Value t250628[] = {a2_98046, Value(0.0), Value(function(w18518, "", 1, {}, 2))}; invoke(t250627, NM(410), SITE(164505), t250628, uint32_t(3)); }); });
}
{ double i_98050 = 0.0;
for (; less(Value(i_98050), n3_98048, 0); (i_98050 = (i_98050 + 1.0))) {
(void)({ const Value t250630 = self; ({ const Value t250631[] = {p_98040, add(a2_98046, Value(((num(({ const Value t250632[] = {Value(3.0), add(Value(i_98050), f3_98047)}; call(G.hash_29, undefined, t250632, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_98050 * 0.021)), add(Value(i_98050), f3_98047)}; invoke(t250630, NM(129), SITE(164506), t250631, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// cash 158829
Value w18648(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98581 = c[0]; 
return made(SHAPE(2578), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5120, listed({listed({Value(0.6), TX(4161), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4161), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(683), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(683), Value((-2.0)), Value(0.4)})}), Value(function(w18649, "back", 3, {}, 2)), Value(function(w18650, "live", 2, {q2_98581}, 2))});
}
// live 159039
Value w18682(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98676 = c.fn->held_()[0];  Value p_98677 = c[0]; Value t_98678 = c[1]; 
(void)({ const Value t252120[] = {p_98677, get(q2_98676, NM(825), SITE(165276)), Value(6.4)}; call(G.auto_5109, undefined, t252120, uint32_t(3)); });
Value x_98679 = ({ const Value t252121[] = {Value((-0.9)), Value(2.35), ({ const Value t252122[] = {Value((num(t_98678) / 3.0))}; call(G.clamp50_5096, undefined, t252122, uint32_t(1)); })}; call(G.mix38_5097, undefined, t252121, uint32_t(3)); }); double r_98680 = 0.31; double flat9_98681 = (0.02 * Jmax(0.0, num(({ const Value t252123[] = {Value((num(x_98679) / r_98680))}; call(G.sin9_5100, undefined, t252123, uint32_t(1)); }))));
(void)({ const Value t252124[] = {p_98677, Value((num(x_98679) - 0.62)), get(q2_98676, NM(1), SITE(165277)), ({ Obj* t252125 = object(3); t252125->put(NM(104), t_98678); t252125->put(NM(96), Value(1.0)); copyInto(t252125, (less(t_98678, Value(3.0), 0) ? made(SHAPE(2587), {Value((num(x_98679) * 4.8)), Value(1.0), made(SHAPE(597), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_98678, Value(4.4), 0) ? made(SHAPE(840), {made(SHAPE(1305), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(840), {made(SHAPE(79), {listed({({ const Value t252126[] = {Value(0.4), Value(0.55), ({ const Value t252127[] = {t_98678, Value(4.4), Value(5.0)}; call(G.st3_5052, undefined, t252127, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252126, uint32_t(3)); }), ({ const Value t252128[] = {Value((-0.5)), Value(0.02), ({ const Value t252129[] = {t_98678, Value(4.4), Value(5.0)}; call(G.st3_5052, undefined, t252129, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252128, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t252125}; })}; call(G.man2_5105, undefined, t252124, uint32_t(4)); });
(void)({ const Value t252130 = p_98677; ({ const Value t252131[] = {x_98679, Value(0.3), Value(0.5), Value(0.04)}; invoke(t252130, NM(289), SITE(165278), t252131, uint32_t(4)); }); });
(void)({ const Value t252132 = p_98677; ({ const Value t252133[] = {x_98679, Value((r_98680 - flat9_98681)), Value(function(w18683, "", 1, {x_98679, Value(r_98680), t_98678}, 2))}; invoke(t252132, NM(410), SITE(165279), t252133, uint32_t(3)); }); });
return undefined;
}
// function 159362
Value w18737(const Call& c) { (void)c;     Value p2_98818 = c[0]; 
(void)({ const Value t252574 = p2_98818; ({ const Value t252575[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t252574, NM(289), SITE(165422), t252575, uint32_t(3)); }); });
for (Walk t252576(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t252576.next();) { Value a2_98819 = t252576.now();
(void)({ const Value t252577 = p2_98818; ({ const Value t252578[] = {Value((num(a2_98819) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(15913)}; invoke(t252577, NM(108), SITE(165423), t252578, uint32_t(5)); }); });
}
(void)({ const Value t252579 = p2_98818; ({ const Value t252580[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(15047)}; invoke(t252579, NM(108), SITE(165424), t252580, uint32_t(5)); }); });
(void)({ const Value t252581 = p2_98818; ({ const Value t252582[] = {Value(0.0), Value(0.13), Value(function(w18738, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t252581, NM(410), SITE(165425), t252582, uint32_t(5)); }); });
return undefined;
}
// function 160383
Value w18982(const Call& c) { (void)c;      
return Value(array());
}
// freshTune 160460
Value w18991(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99350 = c[0]; 
return made(SHAPE(2629), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_99350, NM(2239), SITE(167190))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t254458[] = {get(c2_99350, NM(1150), SITE(167191))}; call(G.tankOf_112, undefined, t254458, uint32_t(1)); }), NM(2418), SITE(167192)), ({ const Value t254459 = get(get(c2_99350, NM(1150), SITE(167193)), NM(1784), SITE(167194)); ({ const Value t254460[] = {Value(function(w18992, "", 0, {}, 2))}; invoke(t254459, NM(41), SITE(167195), t254460, uint32_t(1)); }); })});
}
// boxNow 161149
Value w19040(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5175, NM(1000), SITE(167571)), TX(15)) ? ({ const Value t254884 = get(G.S36_5175, NM(2261), SITE(167566)); truthy(t254884) ? t254884 : Value(Jmax(1.0, num(get(get(G.S36_5175, NM(2217), SITE(167567)), NM(212), SITE(167568))))); }) : get(get(G.S36_5175, NM(2217), SITE(167569)), NM(212), SITE(167570)));
}
// function 161536
Value w19124(const Call& c) { Globals& G = *now_; (void)c;     Value e_99477 = c[0]; 
if (!equal(get(G.S36_5175, NM(296), SITE(167872)), TX(2631))) {
(void)f19121(e_99477);
}
return undefined;
}
// raceLine 161651
Value w19134(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5175, NM(2191), SITE(167904)), NM(391), SITE(167905))) ? TX(16333) : glue({get(({ Value t255219 = G.DIST2_110; element(t255219, get(G.S36_5175, NM(1320), SITE(167902))); }), NM(18), SITE(167903)), TX(16334)}));
}
// function 161695
Value w19165(const Call& c) { Globals& G = *now_; (void)c;     Value k_99534 = c[0]; 
return ({ const Value t255434 = G.U_107; ({ const Value t255435[] = {k_99534}; invoke(t255434, NM(18), SITE(168151), t255435, uint32_t(1)); }); });
}
// talk 162248
Value w19289(const Call& c) { Globals& G = *now_; (void)c;     Value st4_99667 = c[0]; Value id_99668 = c[1]; 
return f5534(get(G.host3_5156, NM(3433), SITE(168683)), st4_99667, id_99668);
}
// seen 162369
Value w19316(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t256195; t256195 = ({ const Value t256196 = get(G.rum_5370, NM(3339), SITE(168773)); if (t256196.none()) goto L256194; ({ const Value t256197[] = {TX(4372)}; invoke(t256196, NM(2335), SITE(168774), t256197, uint32_t(1)); }); }); L256194: t256195; });
}
 catch (Thrown& t256193) { (void)t256193; 
} }
(void)f5706();
if (equal(G.sheet8_5305, TX(16330))) {
(void)f5690(G.sheet8_5305, Value(true));
}
if (!truthy(get(G.pad_5371, NM(81), SITE(168775)))) {
(void)({ const Value t256198[] = {null}; call(G.point_5362, undefined, t256198, uint32_t(1)); });
}
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f58, "shadows.js:5 scatter"},
{(const void*)w88, "leafwork.js:35 function"},
{(const void*)w108, "germanykit.js:21 gable"},
{(const void*)f131, "form.js:11 line"},
{(const void*)w167, "germanyview.js:109 function"},
{(const void*)f245, "germanyland.js:85 gab"},
{(const void*)f256, "germanyland.js:139 fronts2"}, {(const void*)w256, "germanyland.js:139 fronts2"},
{(const void*)w545, "figure.js:195 rag"},
{(const void*)w560, "figure.js:196 bigball"},
{(const void*)w605, "figure.js:200 tyre"},
{(const void*)f658, "fauna.js:291 tail3"},
{(const void*)f712, "roadyard.js:26 hits"},
{(const void*)w747, "stationroom.js:97 function"},
{(const void*)g934, "stationlocal.js:100 function"}, {(const void*)w934, "stationlocal.js:100 function"},
{(const void*)w954, "stationlocal.js:114 function"},
{(const void*)g979, "stationlocal.js:124 function"}, {(const void*)w979, "stationlocal.js:124 function"},
{(const void*)w981, "stationlocal.js:125 function"},
{(const void*)w1016, "stationlocal.js:147 function"},
{(const void*)g1036, "stationlocal.js:161 function"}, {(const void*)w1036, "stationlocal.js:161 function"},
{(const void*)w1109, "stationwild.js:39 function"},
{(const void*)w1123, "stationwild.js:42 function"},
{(const void*)w1180, "stationwild.js:62 function"},
{(const void*)w1245, "stationrest.js:63 function"},
{(const void*)g1249, "stationrest.js:63 function"}, {(const void*)w1249, "stationrest.js:63 function"},
{(const void*)g1271, "stationrest.js:74 function"}, {(const void*)w1271, "stationrest.js:74 function"},
{(const void*)g1278, "stationmoonrest.js:11 leap"}, {(const void*)w1278, "stationmoonrest.js:11 leap"},
{(const void*)g1327, "stationplays.js:18 pee"}, {(const void*)w1327, "stationplays.js:18 pee"},
{(const void*)f1343, "stationmoon.js:10 moon"},
{(const void*)f1346, "stationmoon.js:11 B12"},
{(const void*)g1408, "stationmoon.js:34 function"}, {(const void*)w1408, "stationmoon.js:34 function"},
{(const void*)w1414, "stationmoon.js:35 function"},
{(const void*)f1428, "stationway.js:33 bodies2"},
{(const void*)f1459, "africabeasts.js:100 horn3"},
{(const void*)f1664, "leaf.js:6 retire"},
{(const void*)w1843, "roadpaint.js:69 function"},
{(const void*)f1882, "roadpaint.js:113 laneSign"},
{(const void*)w1976, "roadview.js:364 function"},
{(const void*)w1983, "roadview.js:381 function"},
{(const void*)f2053, "roadview.js:505 dust2"}, {(const void*)w2053, "roadview.js:505 dust2"},
{(const void*)f2177, "roadview.js:179 still_"}, {(const void*)w2177, "roadview.js:179 still_"},
{(const void*)w2182, "roadview.js:179 get"},
{(const void*)w2214, "roadview.js:268 function"},
{(const void*)w2368, "nevadaview.js:314 function"},
{(const void*)w2432, "nevadaland.js:136 function"},
{(const void*)w2477, "nevadacity.js:126 function"},
{(const void*)f2487, "nevadacity.js:141 digger"},
{(const void*)w2504, "nevadacity.js:160 function"},
{(const void*)f2539, "africalittles.js:106 Q"}, {(const void*)w2539, "africalittles.js:106 Q"},
{(const void*)f2601, "africamarket.js:64 hall3"},
{(const void*)w2833, "floridaview.js:304 function"},
{(const void*)f2891, "floridaplaces.js:125 mover"},
{(const void*)f3060, "mooncity.js:146 inside7"},
{(const void*)f3123, "mooncity.js:231 r"},
{(const void*)f3207, "moonlockview.js:111 G15"},
{(const void*)w3255, "dreamview.js:76 function"},
{(const void*)f3330, "japantokyo.js:45 plan2"},
{(const void*)w3387, "japantokyo.js:160 function"},
{(const void*)f3405, "japantokyo.js:175 back4"}, {(const void*)w3405, "japantokyo.js:175 back4"},
{(const void*)f3458, "japantowns.js:28 machiya"},
{(const void*)w3479, "japansights.js:39 function"},
{(const void*)w3484, "japansights.js:45 function"},
{(const void*)f3520, "japanplaces.js:11 koinobori"},
{(const void*)w3522, "japanplaces.js:11 function"},
{(const void*)w3574, "stamps.js:59 function"},
{(const void*)w3586, "coarse.js:28 function"},
{(const void*)f3587, "coarse.js:33 crowns"},
{(const void*)f3642, "portal.js:37 one7"},
{(const void*)f3647, "portal.js:53 pt"},
{(const void*)f3719, "sites.js:173 free4"},
{(const void*)f3740, "mend.js:22 way2"},
{(const void*)w3832, "form3.js:103 function"},
{(const void*)w3841, "form3.js:114 function"},
{(const void*)f3990, "meet.js:75 feet"}, {(const void*)w3990, "meet.js:75 feet"},
{(const void*)w4132, "solid.js:9 function"},
{(const void*)f4169, "solid.js:38 up6"},
{(const void*)w4191, "solid.js:57 function"},
{(const void*)w4293, "solid.js:131 function"},
{(const void*)w4446, "crash.js:128 sheet7"},
{(const void*)w4473, "order.js:12 function"},
{(const void*)w4558, "builder.js:111 function"},
{(const void*)w4566, "builder.js:119 function"},
{(const void*)f4592, "builder.js:18 worthOf"},
{(const void*)f4603, "builder.js:41 mine5"}, {(const void*)w4603, "builder.js:41 mine5"},
{(const void*)w4615, "builder.js:51 function"},
{(const void*)w4704, "career.js:349 function"},
{(const void*)w4718, "career.js:390 function"},
{(const void*)w4818, "career.js:805 function"},
{(const void*)f4955, "shoprudy.js:56 planks"}, {(const void*)w4955, "shoprudy.js:56 planks"},
{(const void*)w5006, "shopunder.js:39 function"},
{(const void*)f5031, "shopollie.js:64 at14"},
{(const void*)w5080, "shopollie.js:132 function"},
{(const void*)w5177, "shophome.js:64 function"},
{(const void*)w5241, "shopshed.js:134 shedStar"},
{(const void*)w5508, "shopacts.js:158 at"},
{(const void*)f5714, "main.js:484 hud"},
{(const void*)w5941, "draw.js:187 constructor"},
{(const void*)w5958, "draw.js:224 function"},
{(const void*)w6060, "dials2.js:213 function"},
{(const void*)w6097, "dials2.js:313 max"},
{(const void*)w6186, "dials.js:68 lin"},
{(const void*)w6304, "dials.js:332 function"},
{(const void*)w6320, "dials.js:351 back"},
{(const void*)w6610, "germanydom.js:20 function"},
{(const void*)w6655, "alpsview.js:7 function"},
{(const void*)w6767, "window.js:6 function"},
{(const void*)w6840, "germanysights.js:143 kirk"},
{(const void*)w6911, "germanyland.js:71 function"},
{(const void*)w7099, "roadcars.js:171 pick2"},
{(const void*)w7158, "roadfast.js:53 badge"},
{(const void*)w7197, "roadclose.js:43 same"},
{(const void*)w7239, "roadroom.js:8 halfOf"},
{(const void*)w7336, "traffic.js:56 function"},
{(const void*)w7372, "figure.js:20 thumb"},
{(const void*)w7543, "roadbeasts.js:40 veil"},
{(const void*)f7567, "roadside.js:48 grow3"},
{(const void*)w7663, "roadstop.js:11 laneZ"},
{(const void*)w7675, "roadstop.js:93 doorOf"},
{(const void*)w7754, "stationlocal.js:25 function"},
{(const void*)w7761, "stationlocal.js:32 table3"},
{(const void*)g7825, "stationplays.js:86 roll4"}, {(const void*)w7825, "stationplays.js:86 roll4"},
{(const void*)g7829, "stationplays.js:89 function"}, {(const void*)w7829, "stationplays.js:89 function"},
{(const void*)f8031, "stationlife.js:194 hit2"},
{(const void*)w8212, "bodylight.js:6 function"},
{(const void*)w8419, "roadage.js:81 function"},
{(const void*)w8445, "roadage.js:119 function"},
{(const void*)w8449, "roadage.js:122 function"},
{(const void*)w8578, "weather.js:40 constructor"},
{(const void*)w8667, "wild.js:115 herd"},
{(const void*)w8683, "wild.js:144 funnel"},
{(const void*)w8726, "weatherview.js:83 function"},
{(const void*)f8746, "weatherview.js:144 wide4"},
{(const void*)w8764, "shopthings.js:21 at"},
{(const void*)w8802, "shopthings.js:86 turbo"},
{(const void*)f8839, "shopthings.js:120 hand5"},
{(const void*)w8879, "shopwrecks.js:67 hump"},
{(const void*)w8921, "outside.js:10 function"},
{(const void*)w9011, "roadview.js:44 valley"},
{(const void*)w9048, "roadview.js:115 function"},
{(const void*)w9175, "alpsvillage.js:65 overlift"},
{(const void*)w9444, "nevadaview.js:239 function"},
{(const void*)w9498, "nevadaview.js:311 plot"},
{(const void*)w9554, "nevadaland.js:73 share"},
{(const void*)f9577, "nevadaland.js:144 r"}, {(const void*)w9577, "nevadaland.js:144 r"},
{(const void*)w9582, "nevadaland.js:151 atSign"},
{(const void*)w9635, "lap.js:11 duster"},
{(const void*)w9661, "nevadasights.js:29 speedrun"},
{(const void*)w9740, "nevadasights.js:125 runwayjets"},
{(const void*)w9778, "nevadasights.js:163 dairy"},
{(const void*)w9780, "nevadasights.js:163 function"},
{(const void*)w9822, "nevadalittles.js:53 yoga"},
{(const void*)w9900, "nevadalittles.js:146 drillrig"},
{(const void*)w9909, "nevadalittles.js:159 bison"},
{(const void*)w9912, "nevadalittles.js:162 swather"},
{(const void*)w9981, "nevadacity.js:95 function"},
{(const void*)w10044, "africaplants.js:24 tuft"},
{(const void*)w10063, "africaplants.js:32 mango"},
{(const void*)w10121, "africalittles.js:38 ostriches"},
{(const void*)w10373, "africamarket.js:40 spices"},
{(const void*)w10383, "africamarket.js:47 bikes"},
{(const void*)w10399, "asiaview.js:9 function"},
{(const void*)w10401, "asiaview.js:10 pane3"},
{(const void*)w10405, "asiaview.js:12 area"},
{(const void*)w10409, "asiaview.js:16 disc"},
{(const void*)w10444, "asiaview.js:53 fern"},
{(const void*)w10465, "asiaview.js:207 function"},
{(const void*)w10557, "asiaview.js:415 function"},
{(const void*)w10581, "asiaplaces.js:24 coneAt"},
{(const void*)w10726, "africaplaces.js:138 function"},
{(const void*)w10776, "africaplaces.js:199 penguins"},
{(const void*)w10790, "africaplaces.js:215 minttea"},
{(const void*)w10825, "africa.js:32 rainNorth"},
{(const void*)w10966, "asia.js:41 species"},
{(const void*)w10967, "asia.js:46 species"},
{(const void*)w11207, "floridaplaces.js:36 swamp"},
{(const void*)w11221, "floridaplaces.js:147 megayacht"},
{(const void*)w11232, "floridaplaces.js:158 function"},
{(const void*)w11281, "floridaplaces.js:209 function"},
{(const void*)w11326, "floridaplaces.js:247 boardwalk"},
{(const void*)w11358, "floridaplaces.js:286 mareandfoal"},
{(const void*)w11391, "floridacity.js:44 function"},
{(const void*)w11412, "florida.js:21 function"},
{(const void*)w11497, "moonplace.js:30 roofOver"},
{(const void*)w11503, "moonplace.js:42 feels"},
{(const void*)w11591, "moontown.js:50 bed"},
{(const void*)w11639, "moontown.js:105 pong"},
{(const void*)w11777, "moonlockview.js:118 mixc"},
{(const void*)w11790, "moonsights.js:5 standing"},
{(const void*)f11793, "moonsights.js:10 arc2"},
{(const void*)w11819, "moonstation.js:6 pickOf"},
{(const void*)w11910, "dreamview.js:153 dish"},
{(const void*)w11920, "dreamview.js:186 function"},
{(const void*)w11976, "japankit.js:50 function"},
{(const void*)w12139, "japanplaces.js:44 kiln"},
{(const void*)w12213, "japanlittles.js:32 blue"},
{(const void*)w12566, "sites.js:57 crowdOn"},
{(const void*)w12598, "sites.js:169 siteOf"},
{(const void*)w12639, "close.js:19 plant"},
{(const void*)f12772, "moon.js:114 stopNear"}, {(const void*)w12772, "moon.js:114 stopNear"},
{(const void*)f12906, "moon.js:205 one7"},
{(const void*)f12920, "moon.js:223 plate5"},
{(const void*)w12956, "form3.js:87 hull3"},
{(const void*)w12980, "meet.js:1 arena"},
{(const void*)w13012, "loose.js:26 blow"},
{(const void*)w13113, "scene.js:82 function"},
{(const void*)w13122, "scene.js:89 function"},
{(const void*)f13162, "scene.js:108 made4"},
{(const void*)w13234, "scene.js:183 function"},
{(const void*)w13250, "scene.js:205 function"},
{(const void*)w13421, "traffic.js:75 nose"},
{(const void*)w13432, "traffic.js:96 back"},
{(const void*)w13689, "traffic.js:553 front"},
{(const void*)w13725, "traffic.js:619 back"},
{(const void*)w13780, "traffic.js:675 nose"},
{(const void*)w13800, "eight.js:80 dash"},
{(const void*)w13852, "v12.js:15 rear"},
{(const void*)w13959, "young.js:677 bonnet"},
{(const void*)w14105, "icons.js:543 front"},
{(const void*)w14108, "icons.js:576 draw"},
{(const void*)w14203, "cars2.js:246 bonnet"},
{(const void*)w14438, "rules.js:41 function"},
{(const void*)w14442, "ride.js:1 able"},
{(const void*)w14448, "herd.js:10 drop"},
{(const void*)w14466, "moonview.js:10 function"},
{(const void*)w14546, "others.js:36 function"},
{(const void*)w14669, "clocks.js:20 v"},
{(const void*)f14696, "clocks.js:97 X"},
{(const void*)w14714, "clocks.js:208 large"},
{(const void*)w14766, "clocks.js:323 reel"},
{(const void*)w14802, "room.js:45 function"},
{(const void*)w14807, "room.js:51 function"},
{(const void*)w14830, "young.js:45 before"},
{(const void*)w14892, "cars2.js:2 speaker4"},
{(const void*)w14982, "scene.js:87 leafOf"},
{(const void*)w15250, "strip.js:20 close3"},
{(const void*)w15298, "profile.js:8 get"},
{(const void*)w15320, "garage.js:13 function"},
{(const void*)w15387, "crowd.js:55 love"},
{(const void*)w15449, "crowd.js:249 function"},
{(const void*)w15470, "crowd.js:278 function"},
{(const void*)w15545, "surroundlife.js:67 function"},
{(const void*)w15593, "surroundlife.js:117 function"},
{(const void*)w15606, "surroundlife.js:131 function"},
{(const void*)w15610, "surroundlife.js:135 function"},
{(const void*)w15932, "surround.js:288 function"},
{(const void*)w15941, "station.js:37 long"},
{(const void*)w15991, "station.js:133 function"},
{(const void*)w16034, "station.js:213 stop"},
{(const void*)w16102, "announcer.js:50 function"},
{(const void*)w16182, "stage.js:118 function"},
{(const void*)w16293, "venue.js:120 laneZ"},
{(const void*)w16312, "echo.js:5 fades"},
{(const void*)w16338, "tour.js:31 save"},
{(const void*)w16355, "tour.js:56 load"},
{(const void*)f16438, "hello.js:30 Y"},
{(const void*)w16478, "rumble.js:11 hit"},
{(const void*)w16521, "career.js:108 canHave"},
{(const void*)w16525, "career.js:157 edgeOf3"},
{(const void*)w16567, "career.js:232 stamp2"},
{(const void*)w16571, "career.js:237 function"},
{(const void*)w16627, "career.js:430 classFor"},
{(const void*)w16704, "career.js:468 ok"},
{(const void*)w16773, "career.js:561 function"},
{(const void*)w16799, "career.js:597 winter"},
{(const void*)w16985, "career.js:968 function"},
{(const void*)w17099, "shoprudy.js:70 function"},
{(const void*)w17105, "shoprudy.js:72 function"},
{(const void*)w17124, "shopcar.js:16 coated"},
{(const void*)w17250, "shopollie.js:36 function"},
{(const void*)w17263, "shopollie.js:81 parked"},
{(const void*)w17266, "shopollie.js:82 posts2"},
{(const void*)w17326, "shopollie.js:138 side5"},
{(const void*)w17443, "shopdrive.js:58 function"},
{(const void*)w17518, "shophome.js:88 function"},
{(const void*)w17630, "shopshed.js:52 function"},
{(const void*)w17655, "shopshed.js:72 function"},
{(const void*)w17662, "shopshed.js:81 still"},
{(const void*)w17855, "shoplife.js:39 at"},
{(const void*)w17892, "shoplife.js:55 function"},
{(const void*)w17925, "shopvoice.js:53 choose"},
{(const void*)w17969, "shopsound.js:45 play"},
{(const void*)w17977, "shopsound.js:58 function"},
{(const void*)w18041, "shop.js:73 function"},
{(const void*)w18044, "shop.js:78 sat"},
{(const void*)w18105, "shopview.js:22 room"},
{(const void*)w18153, "shopdeal.js:47 back"},
{(const void*)f18204, "shopbig.js:57 f3"},
{(const void*)w18319, "firstplaces.js:120 over"},
{(const void*)w18359, "firstevening.js:32 function"},
{(const void*)w18408, "firstevening.js:143 clock"},
{(const void*)w18418, "firstevening.js:154 function"},
{(const void*)w18442, "firstevening.js:176 function"},
{(const void*)w18516, "tin.js:103 stacks"},
{(const void*)w18648, "weekcard.js:103 cash"},
{(const void*)w18682, "weekcard.js:124 live"},
{(const void*)w18737, "weekcard.js:163 function"},
{(const void*)w18982, "main.js:20 function"},
{(const void*)w18991, "main.js:38 freshTune"},
{(const void*)w19040, "main.js:214 boxNow"},
{(const void*)w19124, "main.js:270 function"},
{(const void*)w19134, "main.js:295 raceLine"},
{(const void*)w19165, "main.js:317 function"},
{(const void*)w19289, "main.js:420 talk"},
{(const void*)w19316, "main.js:441 seen"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
