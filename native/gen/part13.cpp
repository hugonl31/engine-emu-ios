#include "game.hpp"
// one 7470
Value f27(Value w_6643, Value c2_6644, double f3_6645, double j_6646, Value side7_6647, Value time_6648, Value a2_6649, Value b_6650, Value q2_6651, Value out8_6652) { Globals& G = *now_; 
Value T4_6654 = ({ const Value t273[] = {c2_6644}; call(G.townOf_225, undefined, t273, uint32_t(1)); }); double s0_6655 = (f3_6645 * G.FIELD_216); double L2_6656 = (50.0 + (110.0 * Jpow(num(f28(0.0, w_6643, side7_6647, f3_6645, j_6646)), 2.0))); double x02_6657 = ((s0_6655 + ({ double t274 = G.FIELD_216; (t274 * num(f28(1.0, w_6643, side7_6647, f3_6645, j_6646))); })) - (L2_6656 / 2.0)); double x12_6658 = (x02_6657 + L2_6656);
if ((less(Value(x12_6658), a2_6649, 0) || less(Value(x02_6657), b_6650, 1))) {
return undefined;
}
if (truthy(({ const Value t275 = T4_6654; !truthy(t275) ? t275 : Value((less(Value(x02_6657), add(get(T4_6654, NM(64), SITE(224)), Value(8.0)), 0) || (x12_6658 > (num(get(T4_6654, NM(65), SITE(225))) - 8.0)))); }))) {
return undefined;
}
for (Walk t276(({ const Value t277 = w_6643; ({ const Value t278[] = {Value((x02_6657 - 150.0)), Value((x12_6658 + 150.0))}; invoke(t277, NM(73), SITE(226), t278, uint32_t(2)); }); })); t276.next();) { Value i_6676 = t276.now();
{
if ((((((equal(get(i_6676, NM(9), SITE(227)), TX(44)) || equal(get(i_6676, NM(9), SITE(228)), TX(45))) || equal(get(i_6676, NM(9), SITE(229)), TX(46))) || equal(get(i_6676, NM(9), SITE(230)), TX(47))) && less(get(i_6676, NM(64), SITE(231)), Value((x12_6658 + 6.0)), 0)) && less(({ const Value t281 = get(i_6676, NM(65), SITE(232)); !t281.none() ? t281 : ({ Value t280 = get(i_6676, NM(64), SITE(233)); add(t280, ({ const Value t279 = get(i_6676, NM(11), SITE(234)); truthy(t279) ? t279 : Value(0.0); })); }); }), Value((x02_6657 - 6.0)), 1))) {
return undefined;
}
if (((less(side7_6647, Value(0.0), 1) && (equal(get(i_6676, NM(9), SITE(235)), TX(17)) || equal(get(i_6676, NM(9), SITE(236)), TX(18)))) && (std::fabs((num(get(i_6676, NM(64), SITE(237))) - ((x02_6657 + x12_6658) / 2.0))) < ((L2_6656 / 2.0) + 95.0)))) {
return undefined;
}
}
}
Value what_6659 = f28(2.0, w_6643, side7_6647, f3_6645, j_6646); bool front6_6660 = less(f28(3.0, w_6643, side7_6647, f3_6645, j_6646), Value(0.5), 0); double id_6661 = (((f3_6645 * 16.0) + j_6646) + (less(side7_6647, Value(0.0), 1) ? 8.0 : 0.0)); double n3_6662 = std::floor(({ Value t282 = f28(4.0, w_6643, side7_6647, f3_6645, j_6646); (num(t282) * G.KINDS_215); })); bool kid3_6663 = (Jmod(n3_6662, 8.0) == 7.0);


if (less(what_6659, Value(0.2), 0)) {
{
double X2_6685 = (x02_6657 + (L2_6656 * num(f28(5.0, w_6643, side7_6647, f3_6645, j_6646))));
if ((less(Value(X2_6685), a2_6649, 0) || less(Value(X2_6685), b_6650, 1))) {
return undefined;
}
bool pair3_6686 = less(f28(6.0, w_6643, side7_6647, f3_6645, j_6646), Value(0.62), 0); Value m4_6687 = f28(7.0, w_6643, side7_6647, f3_6645, j_6646);
(void)f30(X2_6685, m4_6687, made(SHAPE(3), {(pair3_6686 ? TX(48) : ({ Value t283 = listed({TX(49), TX(50), TX(51)}); element(t283, double(i32((num(f28(8.0, w_6643, side7_6647, f3_6645, j_6646)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out8_6652, side7_6647, n3_6662, id_6661, w_6643, front6_6660, q2_6651);
if (pair3_6686) {
(void)f30((X2_6685 + 0.95), m4_6687, made(SHAPE(4), {TX(50), Value((-1.0)), Value(({ double t284 = ((n3_6662 + 3.0) + double(i32((num(f28(9.0, w_6643, side7_6647, f3_6645, j_6646)) * 9.0)) | i32(0.0))); Jmod(t284, G.KINDS_215); })), Value((id_6661 + 0.5))}), out8_6652, side7_6647, n3_6662, id_6661, w_6643, front6_6660, q2_6651);
}
return undefined;
}
}
Value v_6666 = (kid3_6663 ? Value(1.15) : ({ const Value t285[] = {Value(1.05), Value(1.6), f28(5.0, w_6643, side7_6647, f3_6645, j_6646)}; call(G.mix_26, undefined, t285, uint32_t(3)); })); double trip3_6667 = (L2_6656 / num(v_6666)); double u_6668 = Jmod(({ double t286 = (num(time_6648) / trip3_6667); (t286 + (num(f28(6.0, w_6643, side7_6647, f3_6645, j_6646)) * 2.0)); }), 2.0); double dir_6669 = ((u_6668 < 1.0) ? 1.0 : (-1.0)); double k_6670 = ((u_6668 < 1.0) ? u_6668 : (2.0 - u_6668)); double X_6671 = (x02_6657 + (L2_6656 * k_6670));
if ((less(Value(X_6671), a2_6649, 0) || less(Value(X_6671), b_6650, 1))) {
return undefined;
}
double kk_6672 = (kid3_6663 ? 0.66 : 1.0); Value m3_6673 = f28(8.0, w_6643, side7_6647, f3_6645, j_6646); double walk4_6674 = ((((Jmod(u_6668, 1.0) * L2_6656) / (0.72 * kk_6672)) * M_PI) + (num(f28(9.0, w_6643, side7_6647, f3_6645, j_6646)) * 6.0));
(void)f30(X_6671, m3_6673, made(SHAPE(5), {Value(dir_6669), Value(walk4_6674), TX(52)}), out8_6652, side7_6647, n3_6662, id_6661, w_6643, front6_6660, q2_6651);
if (less(what_6659, Value(0.86), 1)) {
(void)({ Value t287 = (less(m3_6673, Value(0.5), 1) ? Value((num(m3_6673) - 0.17)) : add(m3_6673, Value(0.17))); f30((X_6671 - (dir_6669 * 0.25)), t287, made(SHAPE(6), {Value(dir_6669), Value((walk4_6674 + 1.1)), TX(52), Value(Jmod((n3_6662 + 5.0), G.KINDS_215)), Value((id_6661 + 0.5))}), out8_6652, side7_6647, n3_6662, id_6661, w_6643, front6_6660, q2_6651); });
}
return undefined;
}
// poly2 7571
Value f42(Value p_6758, Value col_6759, Value L2_6736) { 
return ({ const Value t420 = L2_6736; ({ const Value t421[] = {listed({Value(2.0), p_6758, Value(0.0), col_6759})}; invoke(t420, NM(5), SITE(366), t421, uint32_t(1)); }); });
}
// puff 7756
Value f55(Value c2_6834, Value x_6835, Value y_6836, double r_6837, Value col_6838, Value a2_6839, Value n3_6840) { Globals& G = *now_; if (missing(n3_6840)) n3_6840 = Value(0.0); 
if ((!less(a2_6839, Value(0.004), 1) || !(r_6837 > 0.2))) {
return undefined;
}
const Value t474 = listOf(({ const Value t472 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t473[] = {Value(function(w56, "", 1, {col_6838}, 2))}; invoke(t472, NM(41), SITE(402), t473, uint32_t(1)); }); })); Value p_6841 = element(t474, 0.0); Value q2_6842 = element(t474, 1.0); Value s2_6843 = element(t474, 2.0);
if ((equal(Value(kindOf(globalOr(NM(31)))), TX(24)) || (r_6837 < 1.6))) {
{
(void)({ const Value t477 = glue({TX(75), p_6841, TX(25), q2_6842, TX(25), s2_6843, TX(25), ({ const Value t475 = Value((num(a2_6839) * 0.8)); ({ const Value t476[] = {Value(3.0)}; invoke(t475, NM(157), SITE(403), t476, uint32_t(1)); }); }), TX(76)}); set(c2_6834, NM(49), t477, SITE(404)); t477; });
(void)({ const Value t478 = c2_6834; invoke(t478, NM(141), SITE(405), nullptr, uint32_t(0)); });
(void)({ const Value t479 = c2_6834; ({ const Value t480[] = {x_6835, y_6836, Value(r_6837), Value(0.0), Value((M_PI * 2.0))}; invoke(t479, NM(158), SITE(406), t480, uint32_t(5)); }); });
(void)({ const Value t481 = c2_6834; invoke(t481, NM(143), SITE(407), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_6844 = ({ double t484 = ({ double t483 = ({ double t482 = double(int32_t(u32(num(p_6841)) << (u32(18.0) & 31))); double(i32(t482) | i32(double(int32_t(u32(num(q2_6842)) << (u32(10.0) & 31))))); }); double(i32(t483) | i32(double(int32_t(u32(num(s2_6843)) << (u32(2.0) & 31))))); }); double(i32(t484) | i32(Jmod((Jmod(num(n3_6840), 3.0) + 3.0), 3.0))); });
Value cv_6845 = ({ const Value t485 = G.kept_239; ({ const Value t486[] = {Value(k_6844)}; invoke(t485, NM(159), SITE(408), t486, uint32_t(1)); }); });
if (({ Value t487 = cv_6845; equal(t487, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_239, NM(160), SITE(409)), Value(72.0), 1)) {
(void)({ const Value t488 = G.kept_239; invoke(t488, NM(161), SITE(410), nullptr, uint32_t(0)); });
}
(void)({ const Value t489 = G.kept_239; ({ const Value t490[] = {Value(k_6844), (cv_6845 = ({ const Value t491[] = {p_6841, q2_6842, s2_6843, Value(Jmod((Jmod(num(n3_6840), 3.0) + 3.0), 3.0))}; call(G.make_242, undefined, t491, uint32_t(4)); }))}; invoke(t489, NM(162), SITE(411), t490, uint32_t(2)); }); });
}
}
if (!truthy(cv_6845)) {
return undefined;
}
Value al_6846 = get(c2_6834, NM(163), SITE(412)); double R3_6847 = (r_6837 * 1.25);
(void)({ const double t492 = (num(al_6846) * Jmin(1.0, (num(a2_6839) * 1.5))); set(c2_6834, NM(163), Value(t492), SITE(413)); t492; });
(void)({ const Value t493 = c2_6834; ({ const Value t494[] = {cv_6845, Value((num(x_6835) - R3_6847)), Value((num(y_6836) - R3_6847)), Value((R3_6847 * 2.0)), Value((R3_6847 * 2.0))}; invoke(t493, NM(164), SITE(414), t494, uint32_t(5)); }); });
(void)({ const Value t495 = al_6846; set(c2_6834, NM(163), t495, SITE(415)); t495; });
return undefined;
}
// function 11154
Value w202(const Call& c) { (void)c;   const Value c2_8102 = c.fn->held_()[0]; const Value x_8098 = c.fn->held_()[1]; const Value m3_8100 = c.fn->held_()[2]; const Value y_8099 = c.fn->held_()[3];  const Value t2806 = listOf(c[0]); Value a2_8138 = element(t2806, 0.0); Value b_8139 = element(t2806, 1.0); Value i_8140 = c[1]; 
return ({ const Value t2807 = c2_8102; const Value t2808 = element(t2807, (truthy(i_8140) ? TX(89) : TX(90))); ({ const Value t2809[] = {f199(a2_8138, x_8098, m3_8100), Value(f200(b_8139, y_8099, m3_8100))}; call(t2808, t2807, t2809, uint32_t(2)); }); });
}
// fronts2 15023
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
// function 16971
Value w276(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8730 = c.fn->held_()[0]; const Value floor9_8742 = c.fn->held_()[1]; Box* trend_8741 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_8727 = c.fn->held_()[3]; Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_8725 = c.fn->held_()[5];  Value x2_8811 = c[0]; Value i_8812 = c[1]; 
double w_8813 = ({ double t4498 = ({ Value t4497 = ({ const Value t4495[] = {x2_8811, Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4495, uint32_t(3)); }); (num(t4497) * num(({ const Value t4496[] = {Value((num(L2_8730) - num(x2_8811))), Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4496, uint32_t(3)); }))); }); (t4498 * num(f274(x2_8811, seed2_8658, id_8725))); });
return Value(Jmax(num(floor9_8742), num(({ Value t4505 = ({ const Value t4499[] = {x2_8811}; call(trend_8741->v, undefined, t4499, uint32_t(1)); }); add(t4505, Value((w_8813 * ({ double t4504 = ({ Value t4501 = get(R3_8727, NM(454), SITE(2840)); (num(t4501) * num(({ const Value t4500[] = {seed2_8658->v, add(Value(300.0), id_8725), Value(((num(x2_8811) / num(get(R3_8727, NM(24), SITE(2841)))) * 2.0))}; call(G.noise_30, undefined, t4500, uint32_t(3)); }))); }); (t4504 + ({ Value t4503 = get(R3_8727, NM(455), SITE(2842)); (num(t4503) * ((num(({ const Value t4502[] = {seed2_8658->v, Value(52.0), id_8725, i_8812}; call(G.hash_29, undefined, t4502, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// joints 16914
Value f347(Value j_9097, Box* levels_8669, Box* wished_8682, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return f326(levels_8669->v, j_9097, Value(function(w348, "", 0, {j_9097, Value(reinterpret_cast<uint64_t>(wished_8682), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0)}, 2)), 8.0);
}
// function 17410
Value w390(const Call& c) { (void)c;     Value R3_9230 = c[0]; 
return ({ const Value t5007 = get(R3_9230, NM(488), SITE(3225)); !t5007.none() ? t5007 : Value((truthy(get(R3_9230, NM(458), SITE(3226))) ? 9.0 : 0.0)); });
}
// glasses 17711
Value f421(Value c2_9412, Value q2_9413, Value T4_9414, Value o_9415) { Globals& G = *now_; 
if (!truthy(({ const Value t5227[] = {q2_9413}; call(G.glazed_578, undefined, t5227, uint32_t(1)); }))) {
return undefined;
}
const Value t5229 = listOf(({ const Value t5228 = get(q2_9413, NM(225), SITE(3369)); truthy(t5228) ? t5228 : listed({Value(0.0), Value(0.0)}); })); Value x_9416 = element(t5229, 0.0); Value y_9417 = element(t5229, 1.0); const Value t5231 = listOf(({ const Value t5230 = get(q2_9413, NM(514), SITE(3370)); truthy(t5230) ? t5230 : listed({Value(0.0), Value(0.0)}); })); Value a2_9418 = element(t5231, 0.0); Value b_9419 = element(t5231, 1.0); bool old3_9420 = less(get(q2_9413, NM(407), SITE(3371)), Value(2.2), 1); Value e_9421 = ({ const Value t5232[] = {Value(0.3), Value(((num(get(q2_9413, NM(512), SITE(3372))) - num(x_9416)) + 0.01))}; call(G.min_561, undefined, t5232, uint32_t(2)); });
(void)({ const Value t5233 = c2_9412; invoke(t5233, NM(54), SITE(3373), nullptr, uint32_t(0)); });
(void)({ const Value t5234 = c2_9412; ({ const Value t5235[] = {get(q2_9413, NM(76), SITE(3374))}; invoke(t5234, NM(262), SITE(3375), t5235, uint32_t(1)); }); });
if (truthy(get(q2_9413, NM(225), SITE(3376)))) {
{
(void)({ const Value t5237 = ({ const Value t5236[] = {TX(220)}; call(T4_9414, undefined, t5236, uint32_t(1)); }); set(c2_9412, NM(49), t5237, SITE(3377)); t5237; });
(void)({ const Value t5238 = c2_9412; invoke(t5238, NM(141), SITE(3378), nullptr, uint32_t(0)); });
(void)({ const Value t5239 = c2_9412; ({ const Value t5240[] = {add(x_9416, e_9421), add(y_9417, Value(0.1))}; invoke(t5239, NM(148), SITE(3379), t5240, uint32_t(2)); }); });
(void)({ const Value t5241 = c2_9412; ({ const Value t5242[] = {Value((num(x_9416) - (old3_9420 ? 0.1 : 0.27))), add(y_9417, Value(0.085))}; invoke(t5241, NM(147), SITE(3380), t5242, uint32_t(2)); }); });
(void)({ const Value t5243 = c2_9412; ({ const Value t5244[] = {Value((num(x_9416) - (old3_9420 ? 0.1 : 0.16))), Value((num(y_9417) - 0.09))}; invoke(t5243, NM(147), SITE(3381), t5244, uint32_t(2)); }); });
(void)({ const Value t5245 = c2_9412; ({ const Value t5246[] = {add(x_9416, e_9421), Value((num(y_9417) - 0.1))}; invoke(t5245, NM(147), SITE(3382), t5246, uint32_t(2)); }); });
(void)({ const Value t5247 = c2_9412; invoke(t5247, NM(143), SITE(3383), nullptr, uint32_t(0)); });
(void)({ const Value t5249 = (truthy(get(o_9415, NM(214), SITE(3384))) ? TX(221) : ({ const Value t5248[] = {TX(222)}; call(T4_9414, undefined, t5248, uint32_t(1)); })); set(c2_9412, NM(49), t5249, SITE(3385)); t5249; });
(void)({ const Value t5250 = c2_9412; invoke(t5250, NM(141), SITE(3386), nullptr, uint32_t(0)); });
(void)({ const Value t5251 = c2_9412; ({ const Value t5252[] = {add(x_9416, e_9421), add(y_9417, Value(0.075))}; invoke(t5251, NM(148), SITE(3387), t5252, uint32_t(2)); }); });
(void)({ const Value t5253 = c2_9412; ({ const Value t5254[] = {Value((num(x_9416) - (old3_9420 ? 0.07 : 0.2))), add(y_9417, Value(0.06))}; invoke(t5253, NM(147), SITE(3388), t5254, uint32_t(2)); }); });
(void)({ const Value t5255 = c2_9412; ({ const Value t5256[] = {Value((num(x_9416) - (old3_9420 ? 0.07 : 0.13))), Value((num(y_9417) - 0.062))}; invoke(t5255, NM(147), SITE(3389), t5256, uint32_t(2)); }); });
(void)({ const Value t5257 = c2_9412; ({ const Value t5258[] = {add(x_9416, e_9421), Value((num(y_9417) - 0.075))}; invoke(t5257, NM(147), SITE(3390), t5258, uint32_t(2)); }); });
(void)({ const Value t5259 = c2_9412; invoke(t5259, NM(143), SITE(3391), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9413, NM(514), SITE(3392)))) {
{
(void)({ const Value t5261 = ({ const Value t5260[] = {(truthy(get(o_9415, NM(515), SITE(3393))) ? TX(223) : TX(224))}; call(T4_9414, undefined, t5260, uint32_t(1)); }); set(c2_9412, NM(49), t5261, SITE(3394)); t5261; });
(void)({ const Value t5262 = c2_9412; ({ const Value t5263[] = {Value((num(a2_9418) - 0.1)), Value((num(b_9419) - 0.14)), Value((0.1 + (old3_9420 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5262, NM(243), SITE(3395), t5263, uint32_t(4)); }); });
(void)({ const Value t5265 = ({ const Value t5264[] = {TX(225)}; call(T4_9414, undefined, t5264, uint32_t(1)); }); set(c2_9412, NM(49), t5265, SITE(3396)); t5265; });
(void)({ const Value t5266 = c2_9412; ({ const Value t5267[] = {Value((num(a2_9418) - 0.1)), add(b_9419, Value(0.06)), Value((0.1 + (old3_9420 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5266, NM(243), SITE(3397), t5267, uint32_t(4)); }); });
}
}
(void)({ const Value t5268 = c2_9412; invoke(t5268, NM(61), SITE(3398), nullptr, uint32_t(0)); });
return undefined;
}
// function 22520
Value w498(const Call& c) { (void)c;   const Value c2_10045 = c.fn->held_()[0];  Value q2_10129 = c[0]; Value i_10130 = c[1]; 
return ({ const Value t7013 = c2_10045; const Value t7014 = element(t7013, (truthy(i_10130) ? TX(89) : TX(90))); ({ const Value t7015[] = {element(q2_10129, 0.0), element(q2_10129, 1.0)}; call(t7014, t7013, t7015, uint32_t(2)); }); });
}
// broom 22953
Value w542(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ Value t7433 = listed({listed({Value((num(x_10205) - 0.06)), add(y_10206, Value(0.5))}), listed({add(x_10205, Value(0.16)), Value(0.06)})}); f516(t7433, 0.03, ({ const Value t7432[] = {TX(357)}; call(tint4_10197, undefined, t7432, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7434[] = {listed({listed({add(x_10205, Value(0.1)), Value(0.12)}), listed({add(x_10205, Value(0.2)), Value(0.12)}), listed({add(x_10205, Value(0.3)), Value(0.0)}), listed({add(x_10205, Value(0.06)), Value(0.0)})}), ({ const Value t7435[] = {TX(358)}; call(tint4_10197, undefined, t7435, uint32_t(1)); })}; call(area5_10200, undefined, t7434, uint32_t(2)); });
return undefined;
}
// body3 23573
Value f615(Value f3_10418, Box* c2_10279, double tilt2_10329, double drop3_10326, double bob_10324, Value px0_10330, Value py0_10331) { 
(void)({ const Value t8217 = c2_10279->v; invoke(t8217, NM(54), SITE(5321), nullptr, uint32_t(0)); });
if (truthy(({ const double t8219 = ({ const double t8218 = tilt2_10329; truthy(t8218) ? t8218 : drop3_10326; }); truthy(t8219) ? t8219 : bob_10324; }))) {
{
(void)({ const Value t8220 = c2_10279->v; ({ const Value t8221[] = {px0_10330, Value(((num(py0_10331) - drop3_10326) + bob_10324))}; invoke(t8220, NM(165), SITE(5322), t8221, uint32_t(2)); }); });
(void)({ const Value t8222 = c2_10279->v; ({ const Value t8223[] = {Value(tilt2_10329)}; invoke(t8222, NM(531), SITE(5323), t8223, uint32_t(1)); }); });
(void)({ const Value t8224 = c2_10279->v; ({ const Value t8225[] = {Value((-num(px0_10330))), Value((-num(py0_10331)))}; invoke(t8224, NM(165), SITE(5324), t8225, uint32_t(2)); }); });
}
}
(void)call(f3_10418, undefined, nullptr, uint32_t(0));
(void)({ const Value t8226 = c2_10279->v; invoke(t8226, NM(61), SITE(5325), nullptr, uint32_t(0)); });
return undefined;
}
// function 27265
Value w751(const Call& c) { (void)c;     Value e_11514 = c[0]; Value g_11515 = c[1]; 
return Value(({ Value t12197 = element(g_11515, 0.0); (num(t12197) - num(element(e_11514, 0.0))); }));
}
// function 28715
static Sleeper g859(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12052 = c.fn->held_()[0]; const Value i_12066 = c.fn->held_()[1]; const Value a2_12065 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t13584 = S37_12052; ({ const Value t13585[] = {Value((num(i_12066) * 0.3))}; invoke(t13584, NM(835), SITE(8605), t13585, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13586 = a2_12065; ({ const Value t13587[] = {Value(1.0), made(SHAPE(175), {Value((1.0 - (0.05 * num(i_12066))))})}; invoke(t13586, NM(904), SITE(8606), t13587, uint32_t(2)); }); })});
co_return undefined;
}
Value w859(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g859(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28761
Value w866(const Call& c) { (void)c;     Value a2_12081 = c[0]; 
return ({ const Value t13684 = a2_12081; ({ const Value t13685[] = {Value(1.0), made(SHAPE(175), {Value(1.7)})}; invoke(t13684, NM(904), SITE(8671), t13685, uint32_t(2)); }); });
}
// function 29317
Value w964(const Call& c) { (void)c;   const Value S37_12278 = c.fn->held_()[0];  Value i_12283 = c[0]; 
return ({ const Value t14918 = S37_12278; ({ const Value t14919[] = {TX(918), add(get(S37_12278, NM(0), SITE(9522)), Value(0.9)), Value(({ Value t14920 = get(S37_12278, NM(88), SITE(9523)); (num(t14920) - (0.02 * num(i_12283))); })), made(SHAPE(199), {Value((num(i_12283) * 0.36)), TX(1023)})}; invoke(t14918, NM(907), SITE(9524), t14919, uint32_t(4)); }); });
}
// function 29710
Value w1031(const Call& c) { (void)c;   const Value S37_12417 = c.fn->held_()[0]; const Value p_12422 = c.fn->held_()[1]; const Value d_12423 = c.fn->held_()[2];  Value a2_12424 = c[0]; Value i_12425 = c[1]; 
return ({ const Value t15780 = Value(function(w1032, "", 0, {S37_12417, i_12425, a2_12424, p_12422, d_12423}, 0)); call(t15780, undefined, nullptr, uint32_t(0)); });
}
// function 30661
static Sleeper g1139(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12677 = c[0]; 
Value s2_12678 = ({ const Value t17821 = S37_12677; ({ const Value t17822[] = {Value((-1.0)), Value(1.0)}; invoke(t17821, NM(899), SITE(11469), t17822, uint32_t(2)); }); }); Value l_12679 = ({ const Value t17823[] = {S37_12677, listed({TX(674), TX(674)}), Value(2.0), (less(s2_12678, Value(0.0), 1) ? TX(32) : TX(35))}; call(G.group2_971, undefined, t17823, uint32_t(4)); });
(void)(co_await Each{({ const Value t17824 = S37_12677; ({ Arr* t17825 = array(1); spread(t17825, ({ const Value t17826 = l_12679; ({ const Value t17827[] = {Value(function(w1140, "", 2, {S37_12677, s2_12678}, 2))}; invoke(t17826, NM(41), SITE(11470), t17827, uint32_t(1)); }); })); const Value t17825r = invoke(t17824, NM(240), SITE(11471), t17825->a, uint32_t(t17825->n)); keep(t17825); t17825r; }); })});
(void)({ const Value t17828 = TX(666); set(element(l_12679, 0.0), NM(10), t17828, SITE(11472)); t17828; });
Value h4_12680 = ({ const Value t17829 = S37_12677; ({ const Value t17830[] = {TX(1087), null, made(SHAPE(191), {(less(s2_12678, Value(0.0), 1) ? Value((num(element(get(S37_12677, NM(296), SITE(11473)), 0.0)) - 2.0)) : add(element(get(S37_12677, NM(296), SITE(11474)), 1.0), Value(2.0))), get(S37_12677, NM(88), SITE(11475))})}; invoke(t17829, NM(901), SITE(11476), t17830, uint32_t(3)); }); }); Value g_12681 = ({ const Value t17835 = ({ const Value t17831 = S37_12677; ({ const Value t17832[] = {Value(0.5)}; invoke(t17831, NM(584), SITE(11477), t17832, uint32_t(1)); }); }); !truthy(t17835) ? t17835 : ({ const Value t17833 = S37_12677; ({ const Value t17834[] = {TX(1087), null, made(SHAPE(191), {(less(s2_12678, Value(0.0), 1) ? Value((num(element(get(S37_12677, NM(296), SITE(11478)), 0.0)) - 5.0)) : add(element(get(S37_12677, NM(296), SITE(11479)), 1.0), Value(5.0))), Value((num(get(S37_12677, NM(88), SITE(11480))) - 0.2))})}; invoke(t17833, NM(901), SITE(11481), t17834, uint32_t(3)); }); }); });
(void)({ const Value t17836 = S37_12677; ({ const Value t17837[] = {TX(1087), Value((-8.0)), h4_12680}; invoke(t17836, NM(882), SITE(11482), t17837, uint32_t(3)); }); });
(void)({ const Value t17838 = S37_12677; ({ const Value t17839[] = {({ const Value t17840 = element(l_12679, 0.0); ({ const Value t17841[] = {TX(665), Value(3.0), made(SHAPE(98), {TX(666)})}; invoke(t17840, NM(902), SITE(11483), t17841, uint32_t(3)); }); })}; invoke(t17838, NM(291), SITE(11484), t17839, uint32_t(1)); }); });
if (truthy(g_12681)) {
(void)({ const Value t17842 = S37_12677; ({ const Value t17843[] = {({ const Value t17844 = g_12681; ({ const Value t17845[] = {Value(({ Value t17846 = get(S37_12677, NM(0), SITE(11485)); (num(t17846) - (num(s2_12678) * 3.4)); })), Value((num(get(S37_12677, NM(88), SITE(11486))) - 0.2)), made(SHAPE(175), {Value(2.4)})}; invoke(t17844, NM(898), SITE(11487), t17845, uint32_t(3)); }); })}; invoke(t17842, NM(291), SITE(11488), t17843, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17847 = h4_12680; ({ const Value t17848[] = {Value(({ Value t17849 = get(S37_12677, NM(0), SITE(11489)); (num(t17849) - (num(s2_12678) * 2.0)); })), get(S37_12677, NM(88), SITE(11490)), made(SHAPE(175), {Value(3.0)})}; invoke(t17847, NM(898), SITE(11491), t17848, uint32_t(3)); }); })});
(void)({ const Value t17850 = S37_12677; ({ const Value t17851[] = {TX(976), Value((-8.0)), element(l_12679, 0.0)}; invoke(t17850, NM(882), SITE(11492), t17851, uint32_t(3)); }); });
(void)({ Value t17853 = element(l_12679, 0.0); ({ const Value t17852 = ({ 0.0; undefined; }); set(t17853, NM(10), t17852, SITE(11493)); t17852; }); });
Value b_12682 = ({ const Value t17854 = S37_12677; ({ const Value t17855[] = {TX(315), Value(({ Value t17856 = get(S37_12677, NM(0), SITE(11494)); (num(t17856) - (num(s2_12678) * 0.4)); })), get(S37_12677, NM(88), SITE(11495))}; invoke(t17854, NM(907), SITE(11496), t17855, uint32_t(3)); }); });
(void)({ const Value t17857 = S37_12677; ({ const Value t17858[] = {({ const Value t17859 = S37_12677; ({ Arr* t17860 = array(1); spread(t17860, ({ const Value t17861 = l_12679; ({ const Value t17862[] = {Value(function(w1141, "", 1, {S37_12677, s2_12678}, 2))}; invoke(t17861, NM(41), SITE(11497), t17862, uint32_t(1)); }); })); const Value t17860r = invoke(t17859, NM(240), SITE(11498), t17860->a, uint32_t(t17860->n)); keep(t17860); t17860r; }); })}; invoke(t17857, NM(291), SITE(11499), t17858, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17863 = h4_12680; ({ const Value t17864[] = {Value(({ Value t17865 = get(S37_12677, NM(0), SITE(11500)); (num(t17865) - (num(s2_12678) * 0.8)); })), get(S37_12677, NM(88), SITE(11501)), made(SHAPE(175), {Value(1.4)})}; invoke(t17863, NM(898), SITE(11502), t17864, uint32_t(3)); }); })});
(void)({ const double t17866 = 1.0; set(h4_12680, NM(738), Value(t17866), SITE(11503)); t17866; });
(void)({ const Value t17867 = S37_12677; ({ const Value t17868[] = {TX(1135), Value((-12.0)), h4_12680}; invoke(t17867, NM(882), SITE(11504), t17868, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17869 = S37_12677; ({ const Value t17870[] = {({ const Value t17871 = S37_12677; ({ const Value t17872[] = {Value(6.0), Value(10.0)}; invoke(t17871, NM(97), SITE(11505), t17872, uint32_t(2)); }); })}; invoke(t17869, NM(835), SITE(11506), t17870, uint32_t(1)); }); })});
(void)({ const double t17873 = 0.0; set(h4_12680, NM(738), Value(t17873), SITE(11507)); t17873; });
(void)({ const bool t17874 = true; set(b_12682, NM(908), Value(t17874), SITE(11508)); t17874; });
(void)({ const Value t17875 = S37_12677; ({ const Value t17876[] = {TX(1087), Value((-8.0)), h4_12680}; invoke(t17875, NM(882), SITE(11509), t17876, uint32_t(3)); }); });
Value m3_12683 = ({ const Value t17877 = S37_12677; ({ const Value t17878[] = {TX(897), (less(s2_12678, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t17877, NM(900), SITE(11510), t17878, uint32_t(2)); }); });
(void)({ const Value t17879 = TX(616); set(m3_12683, NM(10), t17879, SITE(11511)); t17879; });
(void)(co_await Each{({ const Value t17880 = m3_12683; ({ const Value t17881[] = {({ Value t17882 = get(S37_12677, NM(0), SITE(11512)); add(t17882, Value((num(s2_12678) * 2.4))); }), get(S37_12677, NM(88), SITE(11513))}; invoke(t17880, NM(898), SITE(11514), t17881, uint32_t(2)); }); })});
(void)({ const Value t17883 = S37_12677; ({ const Value t17884[] = {TX(1043), Value((-10.0)), m3_12683}; invoke(t17883, NM(882), SITE(11515), t17884, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17885 = m3_12683; ({ const Value t17886[] = {TX(780), Value(1.6), made(SHAPE(177), {Value((-num(s2_12678)))})}; invoke(t17885, NM(902), SITE(11516), t17886, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17887 = S37_12677; ({ const Value t17888[] = {({ const Value t17889 = m3_12683; ({ const Value t17890[] = {TX(617), Value(3.0), made(SHAPE(177), {Value((-num(s2_12678)))})}; invoke(t17889, NM(902), SITE(11517), t17890, uint32_t(3)); }); }), ({ const Value t17891 = Value(function(w1142, "", 0, {h4_12680, s2_12678, S37_12677}, 0)); call(t17891, undefined, nullptr, uint32_t(0)); }), (truthy(g_12681) ? ({ const Value t17892 = Value(function(w1143, "", 0, {g_12681, s2_12678, S37_12677}, 0)); call(t17892, undefined, nullptr, uint32_t(0)); }) : ({ const Value t17893 = S37_12677; ({ const Value t17894[] = {Value(0.0)}; invoke(t17893, NM(835), SITE(11518), t17894, uint32_t(1)); }); }))}; invoke(t17887, NM(240), SITE(11519), t17888, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17895 = m3_12683; ({ const Value t17896[] = {TX(672), Value(3.0)}; invoke(t17895, NM(902), SITE(11520), t17896, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17897 = m3_12683; ({ const Value t17898[] = {s2_12678}; invoke(t17897, NM(904), SITE(11521), t17898, uint32_t(1)); }); })});
co_return undefined;
}
Value w1139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30837
static Sleeper g1164(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12713 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18216 = S37_12713; ({ const Value t18217[] = {Value(6.0)}; invoke(t18216, NM(835), SITE(11766), t18217, uint32_t(1)); }); })});
if (truthy(get(get(S37_12713, NM(852), SITE(11767)), NM(398), SITE(11768)))) {
(void)({ const Value t18218 = get(get(S37_12713, NM(852), SITE(11769)), NM(398), SITE(11770)); ({ const Value t18219[] = {Value(9.0)}; invoke(t18218, NM(933), SITE(11771), t18219, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18220[] = {S37_12713, Value(2.0)}; call(G.panic_5563, undefined, t18220, uint32_t(2)); })});
co_return undefined;
}
Value w1164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31569
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12949 = c.fn->held_()[0]; const Value o_12953 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19690 = S37_12949; ({ const Value t19691[] = {Value(9.0)}; invoke(t19690, NM(835), SITE(12714), t19691, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19692 = o_12953; ({ const Value t19693[] = {Value((num(get(S37_12949, NM(0), SITE(12715))) - 1.2)), get(S37_12949, NM(88), SITE(12716))}; invoke(t19692, NM(898), SITE(12717), t19693, uint32_t(2)); }); })});
(void)({ const double t19694 = 1.0; set(o_12953, NM(96), Value(t19694), SITE(12718)); t19694; });
(void)(co_await Each{({ const Value t19695 = o_12953; ({ const Value t19696[] = {TX(752), Value(5.0)}; invoke(t19695, NM(902), SITE(12719), t19696, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19697 = o_12953; ({ const Value t19698[] = {TX(806), Value(2.0)}; invoke(t19697, NM(902), SITE(12720), t19698, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19699 = o_12953; ({ const Value t19700[] = {Value((-1.0))}; invoke(t19699, NM(904), SITE(12721), t19700, uint32_t(1)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 33561
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13260 = c[0]; Value a2_13261 = c[1]; Value x_13262 = c[2]; Value t21683 = c[3]; if (t21683.undef()) t21683 = Value(0.34); Value high4_13263 = t21683; 
double d_13264 = (less(x_13262, get(a2_13261, NM(0), SITE(13995)), 1) ? 1.0 : (-1.0));
(void)({ const double t21684 = d_13264; set(a2_13261, NM(96), Value(t21684), SITE(13996)); t21684; });
while ((((num(x_13262) - num(get(a2_13261, NM(0), SITE(13997)))) * d_13264) > 0.05)) {
{
{ double n3_13269 = 0.0;
for (; truthy(({ const bool t21689 = (n3_13269 < 600.0); !t21689 ? Value(t21689) : ({ const Value t21686 = get(S37_13260, NM(852), SITE(13998)); ({ const Value t21687[] = {({ Value t21688 = get(a2_13261, NM(0), SITE(13999)); add(t21688, Value((d_13264 * Jmin(1.8, (std::fabs((num(x_13262) - num(get(a2_13261, NM(0), SITE(14000))))) + 0.3))))); }), get(a2_13261, NM(88), SITE(14001)), get(a2_13261, NM(0), SITE(14002)), get(a2_13261, NM(88), SITE(14003))}; invoke(t21686, NM(921), SITE(14004), t21687, uint32_t(4)); }); }); })); (n3_13269 = (n3_13269 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13265 = 0.0;
Value x02_13266 = get(a2_13261, NM(0), SITE(14005)); double w_13267 = Jmin(1.5, std::fabs((num(x_13262) - num(x02_13266)))); double T4_13268 = (2.0 * std::sqrt(((2.0 * num(high4_13263)) / 1.62)));
(void)({ const Value t21690 = TX(940); set(a2_13261, NM(95), t21690, SITE(14006)); t21690; });
while ((t_13265 < 1.0)) {
{
(void)(t_13265 = Jmin(1.0, ({ double t21691 = t_13265; (t21691 + (num((co_await Rest{undefined})) / T4_13268)); })));
(void)({ const Value t21692 = add(x02_13266, Value(((d_13264 * w_13267) * t_13265))); set(a2_13261, NM(0), t21692, SITE(14007)); t21692; });
(void)({ const double t21695 = ({ double t21694 = ({ double t21693 = (4.0 * num(high4_13263)); (t21693 * t_13265); }); (t21694 * (1.0 - t_13265)); }); set(a2_13261, NM(616), Value(t21695), SITE(14008)); t21695; });
}
}
(void)({ const double t21696 = 0.0; set(a2_13261, NM(616), Value(t21696), SITE(14009)); t21696; });
(void)({ const Value t21697 = TX(51); set(a2_13261, NM(95), t21697, SITE(14010)); t21697; });
(void)(co_await Each{({ const Value t21698 = S37_13260; ({ const Value t21699[] = {Value(0.16)}; invoke(t21698, NM(835), SITE(14011), t21699, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33792
static Sleeper g1382(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13364 = c[0]; 
Value r_13365 = ({ const Value t22268 = S37_13364; ({ const Value t22269[] = {TX(1267), Value((num(element(get(S37_13364, NM(296), SITE(14371)), 0.0)) - 2.0)), get(S37_13364, NM(88), SITE(14372)), made(SHAPE(177), {Value(1.0)})}; invoke(t22268, NM(907), SITE(14373), t22269, uint32_t(4)); }); }); Value a2_13366 = ({ const Value t22270 = S37_13364; ({ const Value t22271[] = {TX(674), TX(32)}; invoke(t22270, NM(900), SITE(14374), t22271, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22272 = S37_13364; ({ const Value t22273[] = {({ const Value t22274 = S37_13364; ({ const Value t22275[] = {r_13365, Value((num(get(S37_13364, NM(0), SITE(14375))) - 0.6)), Value(1.4)}; invoke(t22274, NM(949), SITE(14376), t22275, uint32_t(3)); }); }), ({ const Value t22276 = a2_13366; ({ const Value t22277[] = {add(get(S37_13364, NM(0), SITE(14377)), Value(0.4)), get(S37_13364, NM(88), SITE(14378))}; invoke(t22276, NM(898), SITE(14379), t22277, uint32_t(2)); }); })}; invoke(t22272, NM(240), SITE(14380), t22273, uint32_t(2)); }); })});
(void)({ const double t22278 = (-1.0); set(a2_13366, NM(96), Value(t22278), SITE(14381)); t22278; });
(void)(co_await Each{({ const Value t22279 = a2_13366; ({ const Value t22280[] = {TX(778), Value(1.6)}; invoke(t22279, NM(902), SITE(14382), t22280, uint32_t(2)); }); })});
(void)({ const Value t22281 = TX(242); set(a2_13366, NM(10), t22281, SITE(14383)); t22281; });
(void)(co_await Each{({ const Value t22282 = a2_13366; ({ const Value t22283[] = {TX(173), Value(2.4)}; invoke(t22282, NM(902), SITE(14384), t22283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22284 = a2_13366; ({ const Value t22285[] = {({ const Value t22286 = S37_13364; ({ const Value t22287[] = {TX(806), TX(949), TX(898)}; invoke(t22286, NM(899), SITE(14385), t22287, uint32_t(3)); }); }), Value(1.6)}; invoke(t22284, NM(902), SITE(14386), t22285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22288 = S37_13364; ({ const Value t22289[] = {({ const Value t22290 = S37_13364; ({ const Value t22291[] = {r_13365, Value((num(element(get(S37_13364, NM(296), SITE(14387)), 0.0)) - 3.0)), Value(1.4)}; invoke(t22290, NM(949), SITE(14388), t22291, uint32_t(3)); }); }), ({ const Value t22292 = a2_13366; ({ const Value t22293[] = {Value(1.0), made(SHAPE(198), {Value(true)})}; invoke(t22292, NM(904), SITE(14389), t22293, uint32_t(2)); }); })}; invoke(t22288, NM(240), SITE(14390), t22289, uint32_t(2)); }); })});
(void)({ const bool t22294 = true; set(r_13365, NM(908), Value(t22294), SITE(14391)); t22294; });
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33879
Value w1396(const Call& c) { (void)c;     Value a2_13401 = c[0]; Value i_13402 = c[1]; 
return ({ const Value t22486 = a2_13401; ({ const Value t22487[] = {(truthy(double(i32(num(i_13402)) & i32(1.0))) ? TX(610) : TX(50)), Value(7.0), made(SHAPE(98), {(truthy(double(i32(num(i_13402)) & i32(1.0))) ? TX(614) : ({ 0.0; undefined; }))})}; invoke(t22486, NM(902), SITE(14523), t22487, uint32_t(3)); }); });
}
// function 41367
Value w1526(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14350 = c.fn->held_()[0];  Value t_14386 = c[0]; 
if (equal(element(t_14386, 0.0), TX(1382))) {
{
const Value t24750 = listOf(({ const Value t24748 = ({ const Value t24746 = t_14386; ({ const Value t24747[] = {Value(1.0)}; invoke(t24746, NM(197), SITE(16234), t24747, uint32_t(1)); }); }); ({ const Value t24749[] = {TX(25)}; invoke(t24748, NM(45), SITE(16235), t24749, uint32_t(1)); }); })); Value n3_14393 = element(t24750, 0.0); Value R3_14394 = element(t24750, 1.0); Value a2_14395 = element(t24750, 2.0); Value b_14396 = element(t24750, 3.0); Value t24751 = element(t24750, 4.0); if (t24751.undef()) t24751 = Value(0.0); Value dx_14397 = t24751; Value t24752 = element(t24750, 5.0); if (t24752.undef()) t24752 = Value(0.0); Value dy_14398 = t24752; Value c3_14399 = element(ax2_14350, (equal(n3_14393, TX(1336)) ? (num(lengthOf(ax2_14350, SITE(16236))) - 1.0) : (equal(n3_14393, TX(1383)) ? 1.0 : 0.0)));
return made(SHAPE(291), {Value(1.0), Value(({ double t24753 = (num(get(c3_14399, NM(0), SITE(16237))) * 100.0); (t24753 + num(dx_14397)); })), Value(({ double t24754 = (num(get(c3_14399, NM(108), SITE(16238))) * 100.0); (t24754 + num(dy_14398)); })), Value(num(R3_14394)), Value(num(a2_14395)), Value(num(b_14396))});
}
}
Value e_14387 = ({ const Value t24755 = t_14386; ({ const Value t24756[] = {TX(1384)}; invoke(t24755, NM(334), SITE(16239), t24756, uint32_t(1)); }); }); Value on13_14388 = ({ const Value t24757 = t_14386; ({ const Value t24758[] = {TX(1385)}; invoke(t24757, NM(1040), SITE(16240), t24758, uint32_t(1)); }); }); Value c2_14389 = ({ const Value t24762 = ({ const Value t24761 = ({ const Value t24759 = t_14386; ({ const Value t24760[] = {TX(1386)}; invoke(t24759, NM(1040), SITE(16241), t24760, uint32_t(1)); }); }); truthy(t24761) ? t24761 : Value(less(e_14387, Value(0.0), 1)); }); truthy(t24762) ? t24762 : on13_14388; }); const Value t24768 = listOf(({ const Value t24763[] = {(less(e_14387, Value(0.0), 1) ? ({ const Value t24764 = t_14386; ({ const Value t24765[] = {Value(0.0), e_14387}; invoke(t24764, NM(197), SITE(16242), t24765, uint32_t(2)); }); }) : (truthy(c2_14389) ? ({ const Value t24766 = t_14386; ({ const Value t24767[] = {Value(0.0), Value((-1.0))}; invoke(t24766, NM(197), SITE(16243), t24767, uint32_t(2)); }); }) : t_14386))}; call(G.num3_1148, undefined, t24763, uint32_t(1)); })); Value x_14390 = element(t24768, 0.0); Value y_14391 = element(t24768, 1.0); Value r_14392 = element(t24768, 2.0);
return made(SHAPE(292), {x_14390, y_14391, r_14392, on13_14388, Value((less(e_14387, Value(0.0), 1) ? num(({ const Value t24769 = t_14386; ({ const Value t24770[] = {add(e_14387, Value(1.0)), Value((-1.0))}; invoke(t24769, NM(197), SITE(16244), t24770, uint32_t(2)); }); })) : 0.0)), ({ const Value t24771 = c2_14389; truthy(t24771) ? t24771 : Value(less(r_14392, Value(0.0), 1)); })});
}
// lay2 42000
Value f1601(Value m3_14851, double f3_14852, Value ctx_14749, Value base9_14777, Value o_14754, Value P14_14766, Value sun_14771, Value lum2_14770) { Globals& G = *now_; 
(void)({ const Value t25727 = ctx_14749; invoke(t25727, NM(54), SITE(16936), nullptr, uint32_t(0)); });
(void)({ const Value t25728 = TX(1481); set(ctx_14749, NM(1089), t25728, SITE(16937)); t25728; });
(void)({ const Value t25729 = ctx_14749; ({ const Value t25730[] = {Value(1.0), Value((-1.0))}; invoke(t25729, NM(137), SITE(16938), t25730, uint32_t(2)); }); });
(void)({ const double t25731 = (num(base9_14777) * f3_14852); set(ctx_14749, NM(163), Value(t25731), SITE(16939)); t25731; });
(void)({ const Value t25732 = ctx_14749; ({ const Value t25733[] = {(truthy(({ const Value t25736 = get(o_14754, NM(1015), SITE(16943)); !truthy(t25736) ? t25736 : Value(!truthy(get(P14_14766, NM(1088), SITE(16944)))); })) ? ({ const Value t25734[] = {get(m3_14851, NM(289), SITE(16940)), ({ const Value t25735[] = {get(P14_14766, NM(110), SITE(16941)), TX(1482), Value(0.86)}; call(G.mix4_1170, undefined, t25735, uint32_t(3)); })}; call(G.tinted_1156, undefined, t25734, uint32_t(2)); }) : get(m3_14851, NM(289), SITE(16942))), get(m3_14851, NM(0), SITE(16945)), Value((-num(get(m3_14851, NM(33), SITE(16946))))), get(m3_14851, NM(30), SITE(16947)), get(m3_14851, NM(167), SITE(16948))}; invoke(t25732, NM(164), SITE(16949), t25733, uint32_t(5)); }); });
(void)({ const double t25740 = ({ double t25739 = ({ double t25738 = (num(base9_14777) * f3_14852); (t25738 * Jmin(1.0, (num(({ const Value t25737[] = {sun_14771}; call(G.lumOf_1178, undefined, t25737, uint32_t(1)); })) * 1.05))); }); (t25739 * (truthy(get(P14_14766, NM(1088), SITE(16950))) ? 0.45 : 1.0)); }); set(ctx_14749, NM(163), Value(t25740), SITE(16951)); t25740; });
(void)({ const Value t25741 = ctx_14749; ({ const Value t25742[] = {(truthy(({ const Value t25747 = ({ const Value t25746 = ({ const Value t25745 = get(o_14754, NM(1015), SITE(16955)); !truthy(t25745) ? t25745 : Value(less(lum2_14770, Value(0.06), 3)); }); !truthy(t25746) ? t25746 : Value(less(lum2_14770, Value(0.8), 0)); }); !truthy(t25747) ? t25747 : Value(!truthy(get(P14_14766, NM(1022), SITE(16956)))); })) ? ({ const Value t25743[] = {get(m3_14851, NM(241), SITE(16952)), ({ const Value t25744[] = {get(P14_14766, NM(110), SITE(16953))}; call(G.vivid_1176, undefined, t25744, uint32_t(1)); })}; call(G.tinted_1156, undefined, t25743, uint32_t(2)); }) : get(m3_14851, NM(241), SITE(16954))), get(m3_14851, NM(0), SITE(16957)), Value((-num(get(m3_14851, NM(33), SITE(16958))))), get(m3_14851, NM(30), SITE(16959)), get(m3_14851, NM(167), SITE(16960))}; invoke(t25741, NM(164), SITE(16961), t25742, uint32_t(5)); }); });
if (truthy(get(m3_14851, NM(1007), SITE(16962)))) {
(void)({ const Value t25748 = ctx_14749; ({ const Value t25749[] = {get(m3_14851, NM(1007), SITE(16963)), get(m3_14851, NM(0), SITE(16964)), Value((-num(get(m3_14851, NM(33), SITE(16965))))), get(m3_14851, NM(30), SITE(16966)), get(m3_14851, NM(167), SITE(16967))}; invoke(t25748, NM(164), SITE(16968), t25749, uint32_t(5)); }); });
}
(void)({ const Value t25750 = ctx_14749; invoke(t25750, NM(61), SITE(16969), nullptr, uint32_t(0)); });
return undefined;
}
// family 44908
Value f1672(Value seed2_15749, Value r_15750, double i_15751, Value W8_15752) { Globals& G = *now_; 
Value key7_15753 = glue({seed2_15749, TX(103), get(r_15750, NM(1167), SITE(18226)), TX(103), Value(i_15751)});
Value l_15754 = ({ const Value t28062 = G.FAM_1269; ({ const Value t28063[] = {key7_15753}; invoke(t28062, NM(159), SITE(18227), t28063, uint32_t(1)); }); });
if (truthy(l_15754)) {
return l_15754;
}
if (less(get(G.FAM_1269, NM(160), SITE(18228)), Value(300.0), 1)) {
(void)({ const Value t28064 = G.FAM_1269; invoke(t28064, NM(161), SITE(18229), nullptr, uint32_t(0)); });
}
Box* n3_15755 = box(Value(0.0));

(void)(l_15754 = Value(array()));
bool cb_15758 = equal(get(r_15750, NM(9), SITE(18230)), TX(1574)); double R3_15759 = (cb_15758 ? (num(W8_15752) * 0.5) : (num(W8_15752) * 0.5));
if (cb_15758) {
{ double e_15764 = 0.0; double m3_15765 = (1.0 + double(i32(f1673(0.0, 2.4, seed2_15749, r_15750, i_15751, n3_15755)) | i32(0.0)));
for (; (e_15764 < m3_15765); (e_15764 = (e_15764 + 1.0))) {
{
double w_15766 = ({ double t28066 = f1673(4600.0, 8200.0, seed2_15749, r_15750, i_15751, n3_15755); (t28066 * (1.0 - (0.22 * e_15764))); });
(void)({ const Value t28067 = l_15754; ({ const Value t28068[] = {listed({TX(1580), Value(({ double t28070 = (num(W8_15752) * 0.1); (t28070 + (R3_15759 * ({ double t28069 = (0.55 + (0.38 * e_15764)); (t28069 + f1673((-0.06), 0.1, seed2_15749, r_15750, i_15751, n3_15755)); }))); })), Value(f1673((-3000.0), 4000.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(w_15766), Value(({ double t28071 = f1673(0.62, 1.0, seed2_15749, r_15750, i_15751, n3_15755); (t28071 * (1.0 - (0.16 * e_15764))); })), Value(f1673(850.0, 1000.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(0.9)})}; invoke(t28067, NM(5), SITE(18231), t28068, uint32_t(1)); }); });
}
} }
} else {
{ double e_15767 = 0.0; double m3_15768 = double(i32(f1673(0.0, 2.6, seed2_15749, r_15750, i_15751, n3_15755)) | i32(0.0));
for (; (e_15767 < m3_15768); (e_15767 = (e_15767 + 1.0))) {
(void)({ const Value t28073 = l_15754; ({ const Value t28074[] = {listed({TX(1584), Value(({ double t28075 = (((f1673(0.0, 1.0, seed2_15749, r_15750, i_15751, n3_15755) < 0.66) ? 1.0 : (-1.0)) * R3_15759); (t28075 * f1673(0.9, 2.1, seed2_15749, r_15750, i_15751, n3_15755)); })), Value(f1673((-2500.0), 4000.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(f1674(1800.0, 4200.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(f1673(0.36, 0.5, seed2_15749, r_15750, i_15751, n3_15755)), Value(f1673(980.0, 1080.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(0.86)})}; invoke(t28073, NM(5), SITE(18232), t28074, uint32_t(1)); }); });
} }
}
{ double e_15769 = 0.0; double m3_15770 = Jround((cb_15758 ? f1673(5.0, 11.0, seed2_15749, r_15750, i_15751, n3_15755) : f1673(3.0, 7.0, seed2_15749, r_15750, i_15751, n3_15755)));
for (; (e_15769 < m3_15770); (e_15769 = (e_15769 + 1.0))) {
{
double side7_15771 = ((f1673(0.0, 1.0, seed2_15749, r_15750, i_15751, n3_15755) < 0.58) ? 1.0 : (-1.0)); double w_15772 = f1674((cb_15758 ? 900.0 : 480.0), (cb_15758 ? 5200.0 : 2600.0), seed2_15749, r_15750, i_15751, n3_15755);
(void)({ const Value t28077 = l_15754; ({ const Value t28078[] = {listed({TX(1585), Value(({ double t28079 = (cb_15758 ? (num(W8_15752) * 0.1) : 0.0); (t28079 + ((side7_15771 * R3_15759) * f1673((cb_15758 ? 0.5 : 0.8), (cb_15758 ? 1.9 : 3.0), seed2_15749, r_15750, i_15751, n3_15755))); })), Value(f1673((-5000.0), 5000.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(w_15772), Value(f1673(0.26, 0.42, seed2_15749, r_15750, i_15751, n3_15755)), Value(f1673(980.0, 1150.0, seed2_15749, r_15750, i_15751, n3_15755)), Value(f1673(0.5, 0.85, seed2_15749, r_15750, i_15751, n3_15755))})}; invoke(t28077, NM(5), SITE(18233), t28078, uint32_t(1)); }); });
}
} }
(void)({ const Value t28080 = G.FAM_1269; ({ const Value t28081[] = {key7_15753, l_15754}; invoke(t28080, NM(162), SITE(18234), t28081, uint32_t(2)); }); });
return l_15754;
}
// function 49323
Value w1743(const Call& c) { Globals& G = *now_; (void)c;   const double v_16337 = num(c.fn->held_()[0]); const Value sd_16312 = c.fn->held_()[1]; const Value m3_16302 = c.fn->held_()[2];  Value p_16338 = c[0]; 
return Value(({ Value t29359 = element(p_16338, 1.0); (num(t29359) - ((v_16337 + (0.5 * num(({ const Value t29358[] = {sd_16312, Value(1010.0), Value((num(element(p_16338, 3.0)) / 13.0))}; call(G.noise_30, undefined, t29358, uint32_t(3)); })))) * num(m3_16302))); }));
}
// function 49908
Value w1796(const Call& c) { (void)c;   const Value X_16722 = c.fn->held_()[0];  Value q2_16723 = c[0]; 
return Value((less(X_16722, get(q2_16723, NM(75), SITE(19409)), 3) && less(X_16722, get(q2_16723, NM(76), SITE(19410)), 0)));
}
// lane3 49998
Value f1803(double l_16780, double n3_16776, Value world_16681) { 
return ((l_16780 < n3_16776) ? Value(function(w1804, "", 0, {Value(l_16780)}, 2)) : Value(function(w1805, "", 1, {world_16681, Value(l_16780), Value(n3_16776)}, 2)));
}
// eachTree 53378
Value f1991(Value l_18544, Value draw4_18545, Value line9_18546, Box* c2_17714) { Globals& G = *now_; 

{ double i_18550 = 0.0;
for (; ({ double t34323 = i_18550; less(Value(t34323), lengthOf(l_18544, SITE(22103)), 0); }); (void)(i_18550 = (i_18550 + 5.0))) {
if (less(element(l_18544, (i_18550 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t34324 = c2_17714->v; invoke(t34324, NM(141), SITE(22104), nullptr, uint32_t(0)); });
(void)({ const Value t34325[] = {Value(i_18550)}; call(draw4_18545, undefined, t34325, uint32_t(1)); });
(void)({ const Value t34326 = c2_17714->v; invoke(t34326, NM(143), SITE(22105), nullptr, uint32_t(0)); });
}
}
} }
(void)f1992(34.0, c2_17714, l_18544, draw4_18545);
(void)({ const Value t34327[] = {Value(function(w1993, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t34327, uint32_t(1)); });
if (truthy(line9_18546)) {
(void)f1992(1000000000.0, c2_17714, l_18544, draw4_18545);
}
return undefined;
}
// still_ 51964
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
// function 51999
Value w2189(const Call& c) { (void)c;   Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17715 = c.fn->held_()[8]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17716 = c.fn->held_()[10]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17717 = c.fn->held_()[12]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_19813 = c.fn->held_()[79]; const Value mk_19814 = c.fn->held_()[80];  Value K_19817 = c[0]; 
return f2188(({ const Value t37785 = K_19817; truthy(t37785) ? t37785 : f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); }), paint4_19813, mk_19814);
}
// function 52478
Value w2214(const Call& c) { (void)c;   Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17715 = c.fn->held_()[8]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17716 = c.fn->held_()[10]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17717 = c.fn->held_()[12]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_19936 = c[0]; 
return made(SHAPE(354), {Value((num(get(b_19936, NM(183), SITE(24253))) * 0.985)), Value(function(w2215, "draw", 0, {b_19936, Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))});
}
// function 57493
Value w2304(const Call& c) { (void)c;     Value q2_20454 = c[0]; 
return Value(equal(get(q2_20454, NM(9), SITE(24911)), TX(40)));
}
// groves 60806
Value f2395(Value K_21112, Value n3_21113, Value z_21114, Value i0_21115, Value N8_21116, Value x02_21117, Value dx_21118, Value SP_21119, Value Y_21120) { Globals& G = *now_; 
const Value t40132 = K_21112; needObject(t40132); Value c2_21121 = get(t40132, NM(110), SITE(25698)); Value css11_21122 = get(t40132, NM(198), SITE(25699)); Value L2_21123 = get(t40132, NM(154), SITE(25700)); Value sd_21124 = get(get(K_21112, NM(101), SITE(25701)), NM(86), SITE(25702)); double m3_21125 = ({ Value t40133 = get(K_21112, NM(166), SITE(25703)); (num(t40133) / num(add(z_21114, get(K_21112, NM(257), SITE(25704))))); }); Value on13_21126 = ({ const Value t40134[] = {K_21112, TX(498)}; call(G.share_1794, undefined, t40134, uint32_t(2)); }); double doy_21127 = Jmod(num(({ Value t40135 = get(get(K_21112, NM(101), SITE(25705)), NM(327), SITE(25706)); add(t40135, Value((num(get(get(K_21112, NM(103), SITE(25707)), NM(104), SITE(25708))) / 24.0))); })), 365.0); Value d_21128 = Value(array());
{ double i_21130 = 0.0;
for (; less(Value(i_21130), N8_21116, 0); (i_21130 = (i_21130 + 1.0))) {
{
double X_21131 = (num(add(i0_21115, Value(i_21130))) * num(dx_21118));
(void)({ const Value t40137 = d_21128; ({ const Value t40138[] = {Value(((less(({ const Value t40142[] = {Value(X_21131)}; call(on13_21126, undefined, t40142, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t40143[] = {K_21112, TX(1887)}; call(G.has4_1793, undefined, t40143, uint32_t(2)); }))) ? (num(({ Value t40141 = ({ const Value t40139[] = {sd_21124, add(Value(1810.0), n3_21113), Value((X_21131 / (num(z_21114) * 0.3)))}; call(G.noise_30, undefined, t40139, uint32_t(3)); }); add(t40141, Value((0.5 * num(({ const Value t40140[] = {sd_21124, add(Value(1815.0), n3_21113), Value((X_21131 / (num(z_21114) * 0.08)))}; call(G.noise_30, undefined, t40140, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t40137, NM(5), SITE(25709), t40138, uint32_t(1)); }); });
}
} }
Value q2_21129 = get(f2378(G.leaf2_1805, Value(doy_21127)), NM(1499), SITE(25710));
(void)({ const Value t40144 = c2_21121; invoke(t40144, NM(141), SITE(25711), nullptr, uint32_t(0)); });
(void)({ const Value t40145[] = {N8_21116, Value(function(w2396, "", 1, {d_21128}, 2)), Value(function(w2397, "", 2, {c2_21121, x02_21117, SP_21119, Y_21120, d_21128, sd_21124, i0_21115, Value(m3_21125), z_21114}, 2))}; call(G.runs_1810, undefined, t40145, uint32_t(3)); });
(void)({ const Value t40153 = ({ const Value t40146[] = {({ const Value t40147 = K_21112; ({ const Value t40148[] = {z_21114, ({ const Value t40149 = K_21112; ({ const Value t40150[] = {({ const Value t40151 = L2_21123; ({ const Value t40152[] = {q2_21129}; invoke(t40151, NM(237), SITE(25712), t40152, uint32_t(1)); }); }), Value(0.5)}; invoke(t40149, NM(253), SITE(25713), t40150, uint32_t(2)); }); })}; invoke(t40147, NM(256), SITE(25714), t40148, uint32_t(2)); }); }), Value(0.9)}; call(css11_21122, undefined, t40146, uint32_t(2)); }); set(c2_21121, NM(49), t40153, SITE(25715)); t40153; });
(void)({ const Value t40154 = c2_21121; invoke(t40154, NM(143), SITE(25716), nullptr, uint32_t(0)); });
return undefined;
}
// function 61102
Value w2427(const Call& c) { (void)c;   const double X_21317 = num(c.fn->held_()[0]); const Value W8_21318 = c.fn->held_()[1];  Value t_21324 = c[0]; 
return Value(((X_21317 > (num(get(t_21324, NM(64), SITE(25922))) - 160.0)) && ({ Value t40499 = add(Value(X_21317), W8_21318); less(t40499, add(get(t_21324, NM(65), SITE(25923)), Value(200.0)), 0); })));
}
// path4 69764
Value f2623(double a0_22689, double a1_22690, double v0_22691, double v1_22692, Value c2_22643, Value l1_22672, Value r12_22673, Value l2_22674, Value r22_22675, Value ya_22676, Value yb_22677, Value yc_22678, Value yd_22679) { 
(void)({ const Value t43488 = c2_22643; invoke(t43488, NM(141), SITE(27767), nullptr, uint32_t(0)); });
(void)({ const Value t43489 = c2_22643; ({ Arr* t43490 = array(1); spread(t43490, f2622(a0_22689, v0_22691, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)); const Value t43490r = invoke(t43489, NM(148), SITE(27768), t43490->a, uint32_t(t43490->n)); keep(t43490); t43490r; }); });
(void)({ const Value t43491 = c2_22643; ({ Arr* t43492 = array(1); spread(t43492, f2622(a1_22690, v0_22691, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)); const Value t43492r = invoke(t43491, NM(147), SITE(27769), t43492->a, uint32_t(t43492->n)); keep(t43492); t43492r; }); });
(void)({ const Value t43493 = c2_22643; ({ Arr* t43494 = array(1); spread(t43494, f2622(a1_22690, v1_22692, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)); const Value t43494r = invoke(t43493, NM(147), SITE(27770), t43494->a, uint32_t(t43494->n)); keep(t43494); t43494r; }); });
(void)({ const Value t43495 = c2_22643; ({ Arr* t43496 = array(1); spread(t43496, f2622(a0_22689, v1_22692, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)); const Value t43496r = invoke(t43495, NM(147), SITE(27771), t43496->a, uint32_t(t43496->n)); keep(t43496); t43496r; }); });
(void)({ const Value t43497 = c2_22643; invoke(t43497, NM(146), SITE(27772), nullptr, uint32_t(0)); });
return undefined;
}
// r 69823
Value f2628(double n4_22728, double e_22729, Value o_22710) { Globals& G = *now_; if (missing(e_22729)) e_22729 = 0.0; 
return ({ const Value t43602[] = {get(o_22710, NM(86), SITE(27839)), Value(n4_22728), Value(e_22729)}; call(G.hash_29, undefined, t43602, uint32_t(3)); });
}
// function 70068
Value w2651(const Call& c) { (void)c;   const Value z_22901 = c.fn->held_()[0];  Value q2_22928 = c[0]; 
return Value((((!equal(get(q2_22928, NM(9), SITE(28108)), TX(40)) && !equal(get(q2_22928, NM(9), SITE(28109)), TX(1219))) && !equal(get(q2_22928, NM(9), SITE(28110)), TX(166))) && !(equal(get(q2_22928, NM(9), SITE(28111)), TX(165)) && ({ Value t44055 = get(q2_22928, NM(88), SITE(28112)); less(t44055, add(z_22901, Value(20.0)), 1); }))));
}
// r 70093
Value f2658(double n3_22950, Value sd_22914, Value k_22947) { Globals& G = *now_; 
return ({ const Value t44064[] = {sd_22914, Value((1920.0 + n3_22950)), k_22947}; call(G.hash_29, undefined, t44064, uint32_t(3)); });
}
// function 74252
Value w2790(const Call& c) { (void)c;     Value v_24194 = c[0]; 
return Value((num(v_24194) * 0.94));
}
// function 80754
Value w2882(const Call& c) { (void)c;   const double x_25118 = num(c.fn->held_()[0]);  Value __25119 = c[0]; Value e_25120 = c[1]; 
return listed({listed({Value(((x_25118 - 0.7) + (num(e_25120) * 0.35))), Value(0.1)}), listed({Value(((x_25118 - 0.7) + (num(e_25120) * 0.35))), Value(2.7)})});
}
// mover 80867
Value f2891(Value K_25186, Value t_25187) { Globals& G = *now_; 
const Value t48847 = K_25186; needObject(t48847); Value PX_25188 = get(t48847, NM(268), SITE(30705)); Value PY_25189 = get(t48847, NM(269), SITE(30706)); Value f3_25190 = get(t48847, NM(166), SITE(30707)); Value dz_25191 = get(t48847, NM(257), SITE(30708)); Value s2_25192 = get(t48847, NM(64), SITE(30709)); Value box10_25193 = get(t48847, NM(212), SITE(30710)); Value right_25194 = get(t48847, NM(272), SITE(30711)); Value world_25195 = get(t48847, NM(101), SITE(30712)); double z_25196 = 58.0; double m3_25197 = (num(f3_25190) / num(add(Value(z_25196), dz_25191))); Value a2_25198 = add(get(t_25187, NM(64), SITE(30713)), Value(160.0)); double b_25199 = (num(get(t_25187, NM(65), SITE(30714))) - 180.0);
if (((b_25199 - num(a2_25198)) < 200.0)) {
return undefined;
}
Value mat5_25200 = ({ const Value t48848[] = {K_25186}; call(G.near6_2075, undefined, t48848, uint32_t(1)); }); Value con_25202 = ({ const Value t48849[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_25200, undefined, t48849, uint32_t(1)); }); double x02_25203 = Jmax(num(a2_25198), (num(add(s2_25192, Value((({ Value t48851 = get(box10_25193, NM(0), SITE(30715)); (num(t48851) - num(({ const Value t48850[] = {s2_25192, Value(z_25196)}; call(PX_25188, undefined, t48850, uint32_t(2)); }))); }) / m3_25197)))) - 10.0)); double x12_25204 = Jmin(b_25199, num(add(add(s2_25192, Value(((num(right_25194) - num(({ const Value t48852[] = {s2_25192, Value(z_25196)}; call(PX_25188, undefined, t48852, uint32_t(2)); }))) / m3_25197))), Value(10.0))));
if ((x12_25204 <= x02_25203)) {
return undefined;
}
(void)({ const double t48853 = 0.9; set(get(K_25186, NM(110), SITE(30716)), NM(144), Value(t48853), SITE(30717)); t48853; });
{ double i_25209 = std::ceil(((x02_25203 - 4.0) / 27.0));
for (; ((i_25209 * 27.0) < (x12_25204 + 4.0)); (i_25209 = (i_25209 + 1.0))) {
{
double X_25210 = (i_25209 * 27.0);
if (((less(Value(X_25210), a2_25198, 0) || (X_25210 > b_25199)) || !truthy(({ const Value t48855 = K_25186; ({ const Value t48856[] = {Value(X_25210), Value(6.0)}; invoke(t48855, NM(277), SITE(30718), t48856, uint32_t(2)); }); })))) {
continue;
}
Value P14_25211 = ({ const Value t48857[] = {K_25186, ({ const Value t48858[] = {Value(X_25210), Value(z_25196)}; call(PX_25188, undefined, t48858, uint32_t(2)); }), f2892(Value(X_25210), PY_25189, world_25195, z_25196), Value(m3_25197), ({ const Value t48859 = K_25186; ({ const Value t48860[] = {get(K_25186, NM(204), SITE(30719)), Value(0.7)}; invoke(t48859, NM(198), SITE(30720), t48860, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t48857, uint32_t(5)); });
(void)({ const Value t48861 = P14_25211; ({ const Value t48862[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2415 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2415 - 0.2))}), listed({Value(1.3), Value((G.LINE_2415 - 0.2))}), listed({Value(0.45), Value((G.LINE_2415 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_25202}; invoke(t48861, NM(211), SITE(30721), t48862, uint32_t(2)); }); });
(void)({ const Value t48863 = P14_25211; ({ const Value t48864[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2415 - 1.2))}), listed({Value(0.45), Value((G.LINE_2415 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t48865[] = {K_25186, Value(0.13)}; call(G.dark2_2381, undefined, t48865, uint32_t(2)); }), Value(false)}; invoke(t48863, NM(211), SITE(30722), t48864, uint32_t(3)); }); });
}
} }
Value go4_25205 = ({ const Value t48866 = K_25186; ({ const Value t48867[] = {Value(x02_25203), Value(x12_25204), Value(12.0)}; invoke(t48866, NM(345), SITE(30723), t48867, uint32_t(3)); }); }); const Value t48868 = K_25186; needObject(t48868); Value c2_25206 = get(t48868, NM(110), SITE(30724));
for (Walk t48869(listed({Value(0.0), Value(1.0)})); t48869.next();) { Value k_25219 = t48869.now();
{
double L__25220 = ((b_25199 - num(a2_25198)) - 60.0); double u_25221 = Jmod(({ double t48871 = ({ double t48870 = (num(get(K_25186, NM(105), SITE(30725))) * 9.0); (t48870 + (Jmod(num(get(t_25187, NM(64), SITE(30726))), 97.0) * 7.0)); }); (t48871 + (num(k_25219) * L__25220)); }), (2.0 * L__25220)); Value on13_25222 = ({ const Value t48872[] = {Value(((Jmin(u_25221, ((2.0 * L__25220) - u_25221)) > L__25220) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t48872, uint32_t(3)); }); Value X_25223 = add(add(a2_25198, Value(30.0)), Value(((u_25221 < L__25220) ? u_25221 : (-1000000.0)))); Value ends4_25224 = ({ const Value t48873[] = {Value(({ double t48874 = ((num(X_25223) - num(a2_25198)) - 30.0); Jmin(t48874, ((b_25199 - 30.0) - num(X_25223))); })), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t48873, uint32_t(3)); });
if (((u_25221 > L__25220) || less(ends4_25224, Value(0.0), 2))) {
continue;
}
Value g_25225 = get(c2_25206, NM(163), SITE(30727));
(void)({ const double t48875 = ((num(g_25225) * num(ends4_25224)) * num(on13_25222)); set(c2_25206, NM(163), Value(t48875), SITE(30728)); t48875; });
for (Walk t48876(listed({Value((-6.1)), Value(6.1)})); t48876.next();) { Value d_25226 = t48876.now();
{
Value P14_25227 = ({ const Value t48877[] = {K_25186, ({ const Value t48878[] = {add(X_25223, d_25226), Value(z_25196)}; call(PX_25188, undefined, t48878, uint32_t(2)); }), f2892(add(X_25223, d_25226), PY_25189, world_25195, z_25196), Value(m3_25197), ({ const Value t48879 = K_25186; ({ const Value t48880[] = {get(K_25186, NM(204), SITE(30729)), Value(0.7)}; invoke(t48879, NM(198), SITE(30730), t48880, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t48877, uint32_t(5)); });
(void)({ const Value t48881 = P14_25227; ({ const Value t48882[] = {listed({listed({Value((-5.8)), Value((G.LINE_2415 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2415 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2415 + 3.5)), Value((-5.0)), Value((G.LINE_2415 + 3.5))}), listed({Value(5.0), Value((G.LINE_2415 + 3.5))}), listed({Value(5.6), Value((G.LINE_2415 + 3.5)), Value(5.8), Value((G.LINE_2415 + 2.9))}), listed({Value(5.8), Value((G.LINE_2415 + 0.3))})}), ({ const Value t48883[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_25200, undefined, t48883, uint32_t(1)); })}; invoke(t48881, NM(461), SITE(30731), t48882, uint32_t(2)); }); });
(void)({ const Value t48884 = P14_25227; ({ const Value t48885[] = {Value((-5.4)), Value((G.LINE_2415 + 1.4)), Value(10.8), Value(1.4), ({ const Value t48886 = K_25186; ({ const Value t48887[] = {({ const Value t48888 = K_25186; ({ const Value t48889[] = {({ const Value t48890 = get(K_25186, NM(154), SITE(30732)); ({ const Value t48891[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t48890, NM(237), SITE(30733), t48891, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_25186, NM(154), SITE(30734)), NM(189), SITE(30735)))))}; invoke(t48888, NM(199), SITE(30736), t48889, uint32_t(3)); }); })}; invoke(t48886, NM(198), SITE(30737), t48887, uint32_t(1)); }); })}; invoke(t48884, NM(212), SITE(30738), t48885, uint32_t(5)); }); });
(void)({ const Value t48892 = P14_25227; ({ const Value t48893[] = {Value((-5.8)), Value((G.LINE_2415 + 0.6)), Value(11.6), Value(0.35), ({ const Value t48894[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_25219)}; call(mat5_25200, undefined, t48894, uint32_t(1)); }), Value(false)}; invoke(t48892, NM(212), SITE(30739), t48893, uint32_t(6)); }); });
{ double e_25228 = 0.0;
for (; (e_25228 < 4.0); (e_25228 = (e_25228 + 1.0))) {
if (less(({ const Value t48896[] = {Value(double(i32(num(get(t_25187, NM(64), SITE(30740)))) | i32(0.0))), k_25219, add(Value(e_25228), d_25226)}; call(G.hash_29, undefined, t48896, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t48897[] = {K_25186, P14_25227, Value(((-4.0) + (e_25228 * 2.5))), Value((G.LINE_2415 + 1.3)), ({ const Value t48898[] = {({ Value t48900 = G.SHADE_2311; element(t48900, Jmod(({ double t48899 = e_25228; (t48899 + (num(k_25219) * 2.0)); }), 6.0)); })}; call(mat5_25200, undefined, t48898, uint32_t(1)); }), ({ const Value t48901[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25200, undefined, t48901, uint32_t(1)); }), Value(true)}; call(G.body_2389, undefined, t48897, uint32_t(7)); });
}
} }
(void)({ const Value t48902 = P14_25227; ({ const Value t48903[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2415 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2415 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2415 + 0.5))}), listed({Value(1.8), Value((G.LINE_2415 + 3.3))})})}), ({ const Value t48904[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_25200, undefined, t48904, uint32_t(1)); }), Value(1.4)}; invoke(t48902, NM(213), SITE(30741), t48903, uint32_t(3)); }); });
}
}
(void)({ const Value t48905 = g_25225; set(c2_25206, NM(163), t48905, SITE(30742)); t48905; });
}
}
(void)({ double t48906 = (G.LINE_2415 - 0.3); f2893(t48906, (G.LINE_2415 + 0.5), con_25202, Value(1.0), c2_25206, go4_25205, PX_25188, z_25196, m3_25197, K_25186, PY_25189, world_25195); });
(void)({ double t48908 = (G.LINE_2415 - 0.3); double t48909 = (G.LINE_2415 - 0.05); f2893(t48908, t48909, ({ const Value t48907[] = {K_25186, Value(0.16)}; call(G.dark2_2381, undefined, t48907, uint32_t(2)); }), undefined, c2_25206, go4_25205, PX_25188, z_25196, m3_25197, K_25186, PY_25189, world_25195); });
return undefined;
}
// visit3 83823
Value f2917(Value s2_25429, Value v_25430, Value len_25431, bool own8_25432, Value o_25433, Box* A3_25387, Value n3_25396, Value q2_25393, Value held6_25399, Value eager_25397, Value mine5_25398, Value under10_25401, Value asks_25400, Box* S37_25394) { Globals& G = *now_; 
double h4_25434 = (num(len_25431) / 2.0); double u2_25435 = std::fabs(num(v_25430)); Value far6_25436 = (own8_25432 ? ({ const Value t49685[] = {Value(u2_25435), Value(({ Value t49687 = get(A3_25387->v, NM(75), SITE(31266)); (num(t49687) * Jsign(num(({ const Value t49686 = v_25430; truthy(t49686) ? t49686 : Value(1.0); })))); }))}; call(G.reach3_2493, undefined, t49685, uint32_t(2)); }) : Value((((u2_25435 * 2.3) + ((u2_25435 * u2_25435) / 16.0)) + 17.0)));
{ double k_25437 = 0.0;
for (; less(Value(k_25437), n3_25396, 0); (k_25437 = (k_25437 + 1.0))) {
{
double d_25438 = (num(({ Value t49689 = get(q2_25393, NM(1564), SITE(31267)); element(t49689, k_25437); })) - num(s2_25429)); bool slow4_25439 = (u2_25435 < 0.7); Value dirs_25440 = (own8_25432 ? (slow4_25439 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_25430)))})) : listed({get(o_25433, NM(96), SITE(31268))}));
if ((std::fabs(d_25438) < (h4_25434 + ((own8_25432 || ((d_25438 * num(get(o_25433, NM(96), SITE(31269)))) < 0.0)) ? 1.6 : 0.3)))) {
{
(void)({ const double t49690 = 1.0; put(held6_25399, Value(k_25437), Value(t49690)); t49690; });
(void)({ const double t49691 = 0.0; put(eager_25397, Value(k_25437), Value(t49691)); t49691; });
if (own8_25432) {
(void)({ const double t49692 = 1.0; put(mine5_25398, Value(k_25437), Value(t49692)); t49692; });
} else {
(void)({ const Value t49693 = element(under10_25401, k_25437); ({ const Value t49694[] = {o_25433}; invoke(t49693, NM(437), SITE(31270), t49694, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t49695(dirs_25440); t49695.next();) { Value g_25442 = t49695.now();
{
double x_25443 = ((d_25438 * num(g_25442)) - h4_25434);
if (((x_25443 > 0.0) && less(Value(x_25443), (slow4_25439 ? Value((own8_25432 ? 9.0 : 22.0)) : far6_25436), 0))) {
{
double t_25444 = (own8_25432 ? (x_25443 / Jmax((u2_25435 + (Jmax(0.0, num(get(A3_25387->v, NM(75), SITE(31271)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_25435 * u2_25435) + (5.0 * x_25443))) - u2_25435) / 2.5));
if (own8_25432) {
{
(void)({ const double t49696 = 1.0; put(mine5_25398, Value(k_25437), Value(t49696)); t49696; });
(void)({ double t49698 = k_25437; ({ const double t49697 = Jmin(num(element(eager_25397, k_25437)), t_25444); put(eager_25397, Value(t49698), Value(t49697)); t49697; }); });
}
} else {
(void)({ const Value t49699 = asks_25400; ({ const Value t49700[] = {listed({Value(t_25444), Value(k_25437), o_25433})}; invoke(t49699, NM(5), SITE(31272), t49700, uint32_t(1)); }); });
}
}
}
}
}
double past_25441 = (std::fabs(d_25438) - h4_25434);
if (((own8_25432 && less(({ Value t49701 = get(S37_25394->v, NM(94), SITE(31273)); element(t49701, k_25437); }), Value(0.5), 1)) && ((past_25441 < 2.6) || ((u2_25435 < 2.0) && (past_25441 < 5.0))))) {
{
(void)({ const double t49702 = 1.0; put(mine5_25398, Value(k_25437), Value(t49702)); t49702; });
(void)({ double t49704 = k_25437; ({ const double t49703 = Jmin(num(element(eager_25397, k_25437)), 2.0); put(eager_25397, Value(t49704), Value(t49703)); t49703; }); });
}
}
}
} }
return undefined;
}
// inside7 86401
Value f3060(Value K_26315, Value Q_26316) { Globals& G = *now_; 
const Value t51633 = Q_26316; needObject(t51633); Value h4_26317 = get(t51633, NM(167), SITE(32469)); const Value t51634 = K_26315; needObject(t51634); Value L2_26318 = get(t51634, NM(154), SITE(32470)); Value css11_26319 = get(t51634, NM(198), SITE(32471)); Value mixc14_26320 = get(t51634, NM(199), SITE(32472)); Value box10_26321 = get(t51634, NM(212), SITE(32473)); Value right_26322 = get(t51634, NM(272), SITE(32474)); Value bot_26323 = get(t51634, NM(266), SITE(32475)); Value yh_26324 = get(t51634, NM(587), SITE(32476)); Value c2_26325 = get(t51634, NM(110), SITE(32477)); Value time_26326 = get(t51634, NM(105), SITE(32478)); Value day17_26327 = ({ const Value t51635[] = {get(K_26315, NM(82), SITE(32479))}; call(G.lampDay_2577, undefined, t51635, uint32_t(1)); }); Value D9_26328 = get(h4_26317, NM(109), SITE(32480)); Value warm14_26331 = ({ Value t51636 = made(SHAPE(475), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t51636, get(h4_26317, NM(9), SITE(32481))); }); Value fog_26332 = ({ const Value t51637[] = {({ const Value t51638[] = {warm14_26331, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc14_26320, undefined, t51638, uint32_t(3)); }), warm14_26331, day17_26327}; call(mixc14_26320, undefined, t51637, uint32_t(3)); });
Value back4_26335 = ({ const Value t51639[] = {f3061(0.9, mixc14_26320, day17_26327), fog_26332, Value(0.5)}; call(mixc14_26320, undefined, t51639, uint32_t(3)); });
(void)({ const Value t51641 = ({ const Value t51640[] = {back4_26335}; call(css11_26319, undefined, t51640, uint32_t(1)); }); set(c2_26325, NM(49), t51641, SITE(32482)); t51641; });
(void)({ const Value t51642 = c2_26325; ({ const Value t51643[] = {get(box10_26321, NM(0), SITE(32483)), get(box10_26321, NM(33), SITE(32484)), Value((num(right_26322) - num(get(box10_26321, NM(0), SITE(32485))))), Value((num(bot_26323) - num(get(box10_26321, NM(33), SITE(32486)))))}; invoke(t51642, NM(243), SITE(32487), t51643, uint32_t(4)); }); });
(void)({ yh_26324; undefined; });
{
Value z_26343 = D9_26328; double T4_26344 = 150.0; const Value t51645 = listOf(({ const Value t51644[] = {K_26315, z_26343, Value(T4_26344)}; call(G.span3_2576, undefined, t51644, uint32_t(3)); })); Value x02_26345 = element(t51645, 0.0); Value x12_26346 = element(t51645, 1.0); double hi_26347 = Jmin(num(({ const Value t51646[] = {K_26315, z_26343}; call(G.up2_2589, undefined, t51646, uint32_t(2)); })), 240.0);
{ double i_26348 = std::floor((num(x02_26345) / T4_26344));
for (; ({ double t51648 = i_26348; (t51648 <= std::ceil((num(x12_26346) / T4_26344))); }); (i_26348 = (i_26348 + 1.0))) {
{
double v_26349 = std::floor((num(({ const Value t51649[] = {get(h4_26317, NM(86), SITE(32488)), Value(7500.0), Value(i_26348)}; call(G.hash_29, undefined, t51649, uint32_t(3)); })) * 4.0)); double X_26350 = ((i_26348 + 0.5) * T4_26344);
(void)({ const Value t51650[] = {K_26315, glue({TX(2129), get(h4_26317, NM(9), SITE(32489)), TX(477), get(h4_26317, NM(86), SITE(32490)), TX(477), Value(v_26349), TX(477), Value(hi_26347)}), Value((T4_26344 + 1.0)), Value((-4.0)), Value(hi_26347), ({ const Value t51651 = K_26315; ({ const Value t51652[] = {Value(X_26350), z_26343}; invoke(t51651, NM(268), SITE(32491), t51652, uint32_t(2)); }); }), ({ const Value t51653 = K_26315; ({ const Value t51654[] = {({ const Value t51655 = Q_26316; ({ const Value t51656[] = {Value(X_26350)}; invoke(t51655, NM(342), SITE(32492), t51656, uint32_t(1)); }); }), z_26343}; invoke(t51653, NM(269), SITE(32493), t51654, uint32_t(2)); }); }), Value(({ Value t51657 = get(K_26315, NM(166), SITE(32494)); (num(t51657) / num(add(z_26343, get(K_26315, NM(257), SITE(32495))))); })), Value(function(w3065, "", 1, {Value(T4_26344), h4_26317, Value(v_26349)}, 2))}; call(G.lay_5860, undefined, t51650, uint32_t(9)); });
}
} }
}
(void)({ Value t51660 = ({ const Value t51658[] = {f3061(0.8, mixc14_26320, day17_26327), fog_26332, Value(0.4)}; call(mixc14_26320, undefined, t51658, uint32_t(3)); }); f2966(K_26315, Q_26316, D9_26328, t51660, ({ const Value t51659[] = {f3062(0.8, mixc14_26320, day17_26327), fog_26332, Value(0.3)}; call(mixc14_26320, undefined, t51659, uint32_t(3)); })); });

if (equal(get(h4_26317, NM(9), SITE(32496)), TX(144))) {
{
{ double i_26354 = 0.0;
for (; (i_26354 < 3.0); (i_26354 = (i_26354 + 1.0))) {
(void)({ Value t51668 = ({ Value t51666 = get(h4_26317, NM(75), SITE(32497)); add(t51666, Value(({ double t51665 = ({ Value t51662 = get(h4_26317, NM(76), SITE(32498)); (num(t51662) - num(get(h4_26317, NM(75), SITE(32499)))); }); (t51665 * ({ double t51664 = (0.2 + (0.3 * i_26354)); (t51664 + (0.08 * num(({ const Value t51663[] = {get(h4_26317, NM(86), SITE(32500)), Value(i_26354)}; call(G.hash_29, undefined, t51663, uint32_t(2)); })))); })); }))); }); double t51669 = (num(D9_26328) - 6.0); f2974(K_26315, Q_26316, t51668, t51669, 22.0, 120.0, ({ Value t51667 = get(h4_26317, NM(86), SITE(32501)); add(t51667, Value(i_26354)); })); });
} }
(void)({ const Value t51670[] = {K_26315, fog_26332, Value(0.2)}; call(G.haze_2590, undefined, t51670, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(690.0), f3064(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2962(K_26315, Q_26316, 690.0, made(SHAPE(476), {Value(330.0), Value(0.5)}));
(void)f2954(K_26315, Q_26316, Value(680.0), made(SHAPE(477), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f2959(K_26315, Q_26316, 624.0, made(SHAPE(478), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3066(620.0, 0.7, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)f2969(K_26315, Q_26316, 600.0, 190.0, day17_26327, MISSING);
(void)({ const Value t51671[] = {K_26315, fog_26332, Value(0.16)}; call(G.haze_2590, undefined, t51671, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(500.0), f3064(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2970(K_26315, Q_26316, Value(505.0), MISSING);
(void)f2954(K_26315, Q_26316, Value(480.0), made(SHAPE(477), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f2959(K_26315, Q_26316, 424.0, made(SHAPE(478), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f2971(K_26315, Q_26316, 430.0, 44.0, undefined);
(void)f3066(420.0, 0.5, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)f2969(K_26315, Q_26316, 400.0, 170.0, day17_26327, MISSING);
(void)({ const Value t51672[] = {K_26315, fog_26332, Value(0.13)}; call(G.haze_2590, undefined, t51672, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(350.0), f3064(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2962(K_26315, Q_26316, 345.0, made(SHAPE(476), {Value(260.0), Value(0.42)}));
(void)f2954(K_26315, Q_26316, Value(330.0), made(SHAPE(477), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f2959(K_26315, Q_26316, 294.0, made(SHAPE(478), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3066(290.0, 0.35, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)f2969(K_26315, Q_26316, 270.0, 150.0, day17_26327, MISSING);
(void)({ const Value t51673[] = {K_26315, fog_26332, Value(0.1)}; call(G.haze_2590, undefined, t51673, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(235.0), f3064(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2970(K_26315, Q_26316, Value(240.0), 0.7);
(void)f2954(K_26315, Q_26316, Value(220.0), made(SHAPE(477), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f2959(K_26315, Q_26316, 173.0, made(SHAPE(479), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3066(170.0, 0.22, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)({ const Value t51674[] = {K_26315, fog_26332, Value(0.06)}; call(G.haze_2590, undefined, t51674, uint32_t(3)); });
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
if (equal(get(h4_26317, NM(9), SITE(32502)), TX(174))) {
{
{ double i_26355 = 0.0;
for (; (i_26355 < 5.0); (i_26355 = (i_26355 + 1.0))) {
(void)({ Value t51684 = ({ Value t51680 = get(h4_26317, NM(75), SITE(32503)); add(t51680, Value(({ double t51679 = ({ Value t51676 = get(h4_26317, NM(76), SITE(32504)); (num(t51676) - num(get(h4_26317, NM(75), SITE(32505)))); }); (t51679 * ({ double t51678 = (0.1 + (0.2 * i_26355)); (t51678 + (0.08 * num(({ const Value t51677[] = {get(h4_26317, NM(86), SITE(32506)), Value(i_26355)}; call(G.hash_29, undefined, t51677, uint32_t(2)); })))); })); }))); }); double t51685 = (num(D9_26328) - 6.0); double t51686 = (10.0 + (16.0 * num(({ const Value t51681[] = {get(h4_26317, NM(86), SITE(32507)), Value(i_26355), Value(2.0)}; call(G.hash_29, undefined, t51681, uint32_t(3)); })))); double t51687 = (60.0 + (40.0 * num(({ const Value t51682[] = {get(h4_26317, NM(86), SITE(32508)), Value(i_26355), Value(3.0)}; call(G.hash_29, undefined, t51682, uint32_t(3)); })))); f2974(K_26315, Q_26316, t51684, t51685, t51686, t51687, ({ Value t51683 = get(h4_26317, NM(86), SITE(32509)); add(t51683, Value(i_26355)); })); });
} }
(void)({ const Value t51688[] = {K_26315, fog_26332, Value(0.2)}; call(G.haze_2590, undefined, t51688, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(600.0), f3064(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2954(K_26315, Q_26316, Value(585.0), made(SHAPE(477), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f2959(K_26315, Q_26316, 544.0, made(SHAPE(478), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3066(540.0, 0.65, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)f2969(K_26315, Q_26316, 520.0, 200.0, day17_26327, MISSING);
(void)({ const Value t51689[] = {K_26315, fog_26332, Value(0.12)}; call(G.haze_2590, undefined, t51689, uint32_t(3)); });
(void)f3069(K_26315, Q_26316, 500.0, 0.6);
(void)f3072(K_26315, Q_26316, day17_26327, fog_26332);
for (Walk t51690(listed({Value(330.0), Value(205.0)})); t51690.next();) { Value z_26356 = t51690.now();
{
(void)f3074(K_26315, Q_26316, z_26356, fog_26332);
(void)({ double t51691 = (num(z_26356) - 30.0); f3066(t51691, (num(z_26356) / 700.0), K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327); });
(void)f2969(K_26315, Q_26316, (num(z_26356) - 40.0), 170.0, day17_26327, MISSING);
}
}
(void)f3078(K_26315, Q_26316, 255.0);
(void)f3080(K_26315, Q_26316);
(void)f3084(K_26315, Q_26316);
(void)f2963(K_26315, Q_26316, Value(62.0), f3063(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc14_26320, L2_26318), MISSING);
}
} else {
if (equal(get(h4_26317, NM(9), SITE(32510)), TX(2091))) {
{
(void)({ const Value t51692[] = {K_26315, fog_26332, Value(0.16)}; call(G.haze_2590, undefined, t51692, uint32_t(3)); });

(void)f2963(K_26315, Q_26316, Value(330.0), f3064(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f3067(325.0, 46.0, K_26315, Q_26316);
(void)f3068(300.0, 60.0, 26.0, 58.0, 0.8, K_26315, Q_26316);
(void)f2959(K_26315, Q_26316, 263.0, made(SHAPE(483), {TX(2130), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3066(260.0, 0.6, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)({ const Value t51693[] = {K_26315, fog_26332, Value(0.12)}; call(G.haze_2590, undefined, t51693, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(215.0), f3064(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f3068(205.0, 52.0, 18.0, 46.0, 0.7, K_26315, Q_26316);
(void)f2971(K_26315, Q_26316, 180.0, 9.0, made(SHAPE(481), {Value(1.0)}));
(void)f3066(160.0, 0.4, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)({ const Value t51694[] = {K_26315, fog_26332, Value(0.07)}; call(G.haze_2590, undefined, t51694, uint32_t(3)); });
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
(void)({ const Value t51695[] = {K_26315, fog_26332, Value(0.2)}; call(G.haze_2590, undefined, t51695, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(420.0), f3064(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2954(K_26315, Q_26316, Value(410.0), made(SHAPE(480), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3066(360.0, 0.6, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)f2969(K_26315, Q_26316, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_26327)))), 0.3);
(void)({ const Value t51696[] = {K_26315, fog_26332, Value(0.14)}; call(G.haze_2590, undefined, t51696, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(290.0), f3064(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2954(K_26315, Q_26316, Value(280.0), made(SHAPE(480), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3086(K_26315, Q_26316, 240.0, 46.0);
(void)f3066(210.0, 0.35, K_26315, Q_26316, mixc14_26320, fog_26332, day17_26327);
(void)({ const Value t51697[] = {K_26315, fog_26332, Value(0.08)}; call(G.haze_2590, undefined, t51697, uint32_t(3)); });
(void)f2963(K_26315, Q_26316, Value(190.0), f3064(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc14_26320, fog_26332, L2_26318), MISSING);
(void)f2954(K_26315, Q_26316, Value(180.0), made(SHAPE(480), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3089(K_26315, Q_26316, 140.0);
(void)f2963(K_26315, Q_26316, Value(122.0), f3063(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc14_26320, L2_26318), MISSING);
(void)f2970(K_26315, Q_26316, Value(126.0), 0.5);
(void)f2954(K_26315, Q_26316, Value(104.0), made(SHAPE(480), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3086(K_26315, Q_26316, 88.0, 19.0);
(void)({ double t51700 = (Jround((num(get(K_26315, NM(64), SITE(32511))) / 70.0)) * 70.0); f2975(K_26315, t51700, 104.0, add(({ const Value t51698 = Q_26316; ({ const Value t51699[] = {get(K_26315, NM(64), SITE(32512))}; invoke(t51698, NM(342), SITE(32513), t51699, uint32_t(1)); }); }), Value(10.0)), 1.4, 5.0); });
}
}
}
}
if (truthy(get(K_26315, NM(1574), SITE(32514)))) {
return undefined;
}
(void)f2992(K_26315, Q_26316);
(void)({ Value t51702 = ({ const Value t51701[] = {f3061(0.0, mixc14_26320, day17_26327), G.BLACK16_2574, Value(0.12)}; call(mixc14_26320, undefined, t51701, uint32_t(3)); }); f2966(K_26315, Q_26316, Value(41.0), t51702, f3062(0.0, mixc14_26320, day17_26327)); });
return undefined;
}
// function 87101
Value w3133(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26813 = c.fn->held_()[0]; Box* X_26821 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q_26820 = c.fn->held_()[2];   
return ({ const Value t52836[] = {K_26813, X_26821->v, Value(37.3), made(SHAPE(489), {({ const Value t52838 = ({ Value t52837 = made(SHAPE(490), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t52837, get(Q_26820, NM(9), SITE(33258))); }); truthy(t52838) ? t52838 : G.WARM17_2519; })})}; call(G.lampPost_2605, undefined, t52836, uint32_t(4)); });
}
// rockRoof 87977
Value f3183(Value K_27253, Value q2_27254, double a2_27255, double b_27256) { Globals& G = *now_; 
const Value t53626 = K_27253; needObject(t53626); Value c2_27257 = get(t53626, NM(110), SITE(33750)); Value f3_27258 = get(t53626, NM(166), SITE(33751)); Value dz_27259 = get(t53626, NM(257), SITE(33752)); Value PX_27260 = get(t53626, NM(268), SITE(33753)); Value PY_27261 = get(t53626, NM(269), SITE(33754)); double m3_27262 = (num(f3_27258) / num(add(G.Z0_2642, dz_27259)));
(void)({ const Value t53627 = c2_27257; invoke(t53627, NM(141), SITE(33755), nullptr, uint32_t(0)); });
(void)({ const Value t53628 = c2_27257; ({ const Value t53629[] = {({ const Value t53630[] = {Value(a2_27255), G.Z0_2642}; call(PX_27260, undefined, t53630, uint32_t(2)); }), ({ const Value t53631[] = {({ Value t53632 = f3184(a2_27255, K_27253); add(t53632, Value(G.H3_2644)); }), G.Z0_2642}; call(PY_27261, undefined, t53631, uint32_t(2)); })}; invoke(t53628, NM(148), SITE(33756), t53629, uint32_t(2)); }); });
(void)({ const Value t53633 = c2_27257; ({ const Value t53634[] = {({ const Value t53635[] = {Value(b_27256), G.Z0_2642}; call(PX_27260, undefined, t53635, uint32_t(2)); }), ({ const Value t53636[] = {({ Value t53637 = f3184(b_27256, K_27253); add(t53637, Value(G.H3_2644)); }), G.Z0_2642}; call(PY_27261, undefined, t53636, uint32_t(2)); })}; invoke(t53633, NM(147), SITE(33757), t53634, uint32_t(2)); }); });
(void)({ const Value t53638 = c2_27257; ({ const Value t53639[] = {({ const Value t53640[] = {Value(b_27256), G.Z0_2642}; call(PX_27260, undefined, t53640, uint32_t(2)); }), ({ const Value t53641[] = {add(({ Value t53642 = f3184(b_27256, K_27253); add(t53642, Value(G.H3_2644)); }), Value(1.0)), G.Z0_2642}; call(PY_27261, undefined, t53641, uint32_t(2)); })}; invoke(t53638, NM(147), SITE(33758), t53639, uint32_t(2)); }); });
(void)({ const Value t53643 = c2_27257; ({ const Value t53644[] = {({ const Value t53645[] = {Value(a2_27255), G.Z0_2642}; call(PX_27260, undefined, t53645, uint32_t(2)); }), ({ const Value t53646[] = {add(({ Value t53647 = f3184(a2_27255, K_27253); add(t53647, Value(G.H3_2644)); }), Value(1.0)), G.Z0_2642}; call(PY_27261, undefined, t53646, uint32_t(2)); })}; invoke(t53643, NM(147), SITE(33759), t53644, uint32_t(2)); }); });
(void)({ const Value t53648 = c2_27257; invoke(t53648, NM(146), SITE(33760), nullptr, uint32_t(0)); });
(void)({ const Value t53650 = ({ const Value t53649[] = {K_27253, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit3_2652, undefined, t53649, uint32_t(3)); }); set(c2_27257, NM(49), t53650, SITE(33761)); t53650; });
(void)({ const Value t53651 = c2_27257; invoke(t53651, NM(143), SITE(33762), nullptr, uint32_t(0)); });
(void)({ const Value t53654 = ({ const Value t53652 = K_27253; ({ const Value t53653[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t53652, NM(198), SITE(33763), t53653, uint32_t(2)); }); }); set(c2_27257, NM(140), t53654, SITE(33764)); t53654; });
(void)({ const double t53655 = 1.0; set(c2_27257, NM(144), Value(t53655), SITE(33765)); t53655; });
(void)({ const Value t53656 = c2_27257; invoke(t53656, NM(145), SITE(33766), nullptr, uint32_t(0)); });
(void)({ const Value t53657 = c2_27257; invoke(t53657, NM(141), SITE(33767), nullptr, uint32_t(0)); });
{ double X_27265 = (std::ceil((a2_27255 / 3.0)) * 3.0);
for (; (X_27265 < b_27256); (void)(X_27265 = (X_27265 + 3.0))) {
{
(void)({ const Value t53659 = c2_27257; ({ const Value t53660[] = {({ const Value t53661[] = {Value(X_27265), G.Z0_2642}; call(PX_27260, undefined, t53661, uint32_t(2)); }), ({ const Value t53662[] = {add(({ Value t53663 = f3184(X_27265, K_27253); add(t53663, Value(G.H3_2644)); }), Value(0.5)), G.Z0_2642}; call(PY_27261, undefined, t53662, uint32_t(2)); })}; invoke(t53659, NM(148), SITE(33768), t53660, uint32_t(2)); }); });
(void)({ const Value t53664 = c2_27257; ({ const Value t53665[] = {({ const Value t53666[] = {Value((X_27265 + 0.6)), G.Z0_2642}; call(PX_27260, undefined, t53666, uint32_t(2)); }), ({ const Value t53667[] = {add(({ Value t53668 = f3184(X_27265, K_27253); add(t53668, Value(G.H3_2644)); }), Value(2.4)), G.Z0_2642}; call(PY_27261, undefined, t53667, uint32_t(2)); })}; invoke(t53664, NM(147), SITE(33769), t53665, uint32_t(2)); }); });
}
} }
(void)({ const Value t53671 = ({ const Value t53669 = K_27253; ({ const Value t53670[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t53669, NM(198), SITE(33770), t53670, uint32_t(2)); }); }); set(c2_27257, NM(140), t53671, SITE(33771)); t53671; });
(void)({ const double t53672 = Jmax(1.0, (0.07 * m3_27262)); set(c2_27257, NM(144), Value(t53672), SITE(33772)); t53672; });
(void)({ const Value t53673 = c2_27257; invoke(t53673, NM(145), SITE(33773), nullptr, uint32_t(0)); });
return undefined;
}
// suit 89277
Value f3232(Value K_27593, Value x_27594, Value y_27595, double m3_27596, Value o_27597) { Globals& G = *now_; if (missing(o_27597)) o_27597 = Value(object()); 
double id_27598 = std::fabs(std::floor(num(({ const Value t54507 = get(o_27597, NM(1), SITE(34239)); truthy(t54507) ? t54507 : Value(0.0); })))); bool she_27599 = less(({ const Value t54508[] = {Value(id_27598), Value(8131.0)}; call(G.hash_29, undefined, t54508, uint32_t(2)); }), Value(0.5), 0); const Value t54511 = listOf(({ Value t54510 = G.PERSON_2740; element(t54510, std::floor((6.0 * num(({ const Value t54509[] = {Value(id_27598), Value(8132.0)}; call(G.hash_29, undefined, t54509, uint32_t(2)); }))))); })); Value hair_27600 = element(t54511, 0.0); Value skin3_27601 = element(t54511, 1.0); Value base9_27602 = made(SHAPE(510), {hair_27600, skin3_27601, Value(she_27599), ({ const Value t54512 = get(o_27597, NM(117), SITE(34240)); truthy(t54512) ? t54512 : Value((she_27599 ? 0.95 : 1.02)); }), Value(((she_27599 && less(({ const Value t54513[] = {Value(id_27598), Value(8133.0)}; call(G.hash_29, undefined, t54513, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_27599 && less(({ const Value t54514[] = {Value(id_27598), Value(8133.0)}; call(G.hash_29, undefined, t54514, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_27599 && less(({ const Value t54515[] = {Value(id_27598), Value(8134.0)}; call(G.hash_29, undefined, t54515, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t54516 = K_27593; needObject(t54516); Value c2_27603 = get(t54516, NM(110), SITE(34241)); Value t_27604 = add(get(K_27593, NM(105), SITE(34242)), Value(Jmod(id_27598, 50.0)));
(void)({ const Value t54517 = c2_27603; invoke(t54517, NM(54), SITE(34243), nullptr, uint32_t(0)); });
if (truthy(get(o_27597, NM(620), SITE(34244)))) {
{
(void)({ const Value t54518 = c2_27603; ({ const Value t54519[] = {x_27594, y_27595}; invoke(t54518, NM(165), SITE(34245), t54519, uint32_t(2)); }); });
(void)({ const Value t54520 = c2_27603; ({ const Value t54521[] = {Value(({ double t54523 = (-num(get(o_27597, NM(620), SITE(34246)))); (t54523 * num(({ const Value t54522 = get(o_27597, NM(96), SITE(34247)); truthy(t54522) ? t54522 : Value(1.0); }))); }))}; invoke(t54520, NM(531), SITE(34248), t54521, uint32_t(1)); }); });
(void)(x_27594 = (y_27595 = Value(0.0)));
}
}
(void)({ Value t54536 = x_27594; double t54537 = ({ Value t54525 = y_27595; (num(t54525) - (num(({ const Value t54524 = get(o_27597, NM(616), SITE(34249)); truthy(t54524) ? t54524 : Value(0.0); })) * m3_27596)); }); f486(c2_27603, t54536, Value(t54537), Value(m3_27596), ({ Obj* t54526 = object(13); copyInto(t54526, base9_27602); copyInto(t54526, f717(Value(id_27598), base9_27602)); t54526->put(NM(96), ({ const Value t54527 = get(o_27597, NM(96), SITE(34250)); truthy(t54527) ? t54527 : Value(1.0); })); t54526->put(NM(95), ({ const Value t54530 = ({ const Value t54529 = ({ Value t54528 = G.POSE_2741; element(t54528, get(o_27597, NM(95), SITE(34251))); }); truthy(t54529) ? t54529 : get(o_27597, NM(95), SITE(34252)); }); truthy(t54530) ? t54530 : (truthy(Jmod(id_27598, 3.0)) ? TX(50) : TX(752)); })); t54526->put(NM(93), get(o_27597, NM(376), SITE(34253))); t54526->put(NM(519), get(o_27597, NM(519), SITE(34254))); t54526->put(NM(479), get(o_27597, NM(479), SITE(34255))); t54526->put(NM(288), (truthy(get(o_27597, NM(519), SITE(34258))) ? Value(0.0) : get(get(K_27593, NM(154), SITE(34256)), NM(189), SITE(34257)))); t54526->put(NM(625), (less(get(get(K_27593, NM(154), SITE(34259)), NM(189), SITE(34260)), Value(0.02), 1) ? Value(function(w3233, "", 1, {K_27593}, 2)) : null)); t54526->put(NM(263), ({ const Value t54532 = get(o_27597, NM(256), SITE(34261)); truthy(t54532) ? t54532 : ({ const Value t54531[] = {K_27593}; call(G.tone__2742, undefined, t54531, uint32_t(1)); }); })); t54526->put(NM(204), ({ const Value t54535 = get(o_27597, NM(204), SITE(34262)); truthy(t54535) ? t54535 : ({ const Value t54533 = K_27593; ({ const Value t54534[] = {get(K_27593, NM(204), SITE(34263)), Value(0.8)}; invoke(t54533, NM(198), SITE(34264), t54534, uint32_t(2)); }); }); })); t54526->put(NM(105), t_27604); t54526->put(NM(104), t_27604); Value{t54526}; })); });
(void)({ const Value t54538 = c2_27603; invoke(t54538, NM(61), SITE(34265), nullptr, uint32_t(0)); });
return undefined;
}
// function 91740
Value w3353(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_28566 = c.fn->held_()[0]; const double w_28567 = num(c.fn->held_()[1]); const Value s2_28569 = c.fn->held_()[2];  Value K2_28587 = c[0]; Value P15_28588 = c[1]; 
return ({ const Value t56662[] = {K2_28587, P15_28588, add(a2_28566, Value((w_28567 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t56663[] = {listed({TX(2225), TX(2203), TX(2226)}), ({ const Value t56664[] = {s2_28569, Value(9.0)}; call(G.hash_29, undefined, t56664, uint32_t(2)); })}; call(G.pickOf2_2856, undefined, t56663, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_2814, undefined, t56662, uint32_t(10)); });
}
// r 91905
Value f3374(double n3_28729, Value s2_28716) { Globals& G = *now_; 
return ({ const Value t56957[] = {s2_28716, Value(n3_28729), Value(35.0)}; call(G.hash_29, undefined, t56957, uint32_t(3)); });
}
// machiya 92698
Value f3458(Value K_29252, Value P14_29253, double a2_29254, double w_29255, double s2_29256, Value X_29257, Value o_29258) { Globals& G = *now_; if (missing(o_29258)) o_29258 = Value(object()); 
Value f3_29259 = ({ const Value t58261[] = {K_29252}; call(G.near6_2075, undefined, t58261, uint32_t(1)); }); Value wood4_29261 = ({ const Value t58262[] = {({ Value t58263 = G.WOOD4_2895; element(t58263, double(i32((num(f3459(1.0, s2_29256)) * 3.0)) | i32(0.0))); })}; call(f3_29259, undefined, t58262, uint32_t(1)); }); Value tile_29262 = ({ const Value t58264[] = {({ Value t58265 = G.TILE5_2894; element(t58265, double(i32((num(f3459(2.0, s2_29256)) * 3.0)) | i32(0.0))); })}; call(f3_29259, undefined, t58264, uint32_t(1)); }); double y12_29263 = 2.85; double y2_29264 = (5.1 + (0.5 * num(f3459(3.0, s2_29256)))); Value t_29265 = ({ const Value t58266[] = {K_29252}; call(G.hourOf_2790, undefined, t58266, uint32_t(1)); }); bool open10_29266 = (less(t_29265, Value(8.0), 1) && less(t_29265, Value(21.5), 0)); Value wall4_29267 = ({ const Value t58267[] = {({ Value t58268 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t58268, double(i32((num(f3459(4.0, s2_29256)) * 4.0)) | i32(0.0))); })}; call(f3_29259, undefined, t58267, uint32_t(1)); });
(void)({ const Value t58269 = P14_29253; ({ const Value t58270[] = {Value((a2_29254 + 0.06)), Value(0.0), Value((w_29255 - 0.12)), Value(y2_29264), wall4_29267}; invoke(t58269, NM(212), SITE(36353), t58270, uint32_t(5)); }); });
(void)({ const Value t58271 = P14_29253; ({ const Value t58272[] = {Value((a2_29254 + 0.06)), Value(0.0), Value((w_29255 - 0.12)), Value(y12_29263), wood4_29261}; invoke(t58271, NM(212), SITE(36354), t58272, uint32_t(5)); }); });
double d_29268 = (a2_29254 + (w_29255 * (less(f3459(5.0, s2_29256), Value(0.5), 0) ? 0.1 : 0.66))); double l0_29269 = (less(f3459(5.0, s2_29256), Value(0.5), 0) ? (a2_29254 + (w_29255 * 0.38)) : (a2_29254 + 0.3));
(void)({ const Value t58273[] = {K_29252, P14_29253, Value(l0_29269), Value(0.55), Value((w_29255 * 0.52)), Value(1.75), wood4_29261, Value(s2_29256)}; call(G.lattice2_2899, undefined, t58273, uint32_t(8)); });
(void)({ const Value t58274 = P14_29253; ({ const Value t58275[] = {Value(d_29268), Value(0.0), Value((w_29255 * 0.24)), Value(2.1), ({ const Value t58276 = K_29252; ({ const Value t58277[] = {({ const Value t58278 = K_29252; ({ const Value t58279[] = {({ const Value t58280 = get(K_29252, NM(154), SITE(36355)); ({ const Value t58281[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t58280, NM(237), SITE(36356), t58281, uint32_t(1)); }); }), G.WARM21_2782, Value(((open10_29266 ? 0.8 : 0.1) * num(({ const Value t58282[] = {K_29252}; call(G.eve3_2801, undefined, t58282, uint32_t(1)); }))))}; invoke(t58278, NM(199), SITE(36357), t58279, uint32_t(3)); }); })}; invoke(t58276, NM(198), SITE(36358), t58277, uint32_t(1)); }); })}; invoke(t58274, NM(212), SITE(36359), t58275, uint32_t(5)); }); });
if ((open10_29266 && less(f3459(6.0, s2_29256), Value(0.8), 0))) {
(void)({ const Value t58283[] = {K_29252, P14_29253, Value((d_29268 - 0.1)), Value(2.25), Value(((w_29255 * 0.24) + 0.2)), Value(0.9), ({ Value t58284 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t58284, double(i32((num(f3459(7.0, s2_29256)) * 4.0)) | i32(0.0))); }), (less(f3459(8.0, s2_29256), Value(0.6), 0) ? ({ const Value t58285[] = {listed({TX(2254), TX(2255), TX(2256), TX(2257), TX(2258)}), Value((num(f3459(8.0, s2_29256)) / 0.6))}; call(G.pickOf2_2856, undefined, t58285, uint32_t(2)); }) : null)}; call(G.noren_2815, undefined, t58283, uint32_t(8)); });
}
(void)({ const Value t58286 = P14_29253; ({ const Value t58287[] = {listed({listed({Value((a2_29254 - 0.25)), Value((y12_29263 - 0.05))}), listed({Value((a2_29254 + 0.1)), Value((y12_29263 + 0.7))}), listed({Value(((a2_29254 + w_29255) - 0.1)), Value((y12_29263 + 0.7))}), listed({Value(((a2_29254 + w_29255) + 0.25)), Value((y12_29263 - 0.05))})}), tile_29262}; invoke(t58286, NM(211), SITE(36360), t58287, uint32_t(2)); }); });
if (less(get(P14_29253, NM(200), SITE(36361)), Value(4.0), 1)) {
{
Value l_29272 = Value(array());
{ double e_29273 = 0.3;
for (; (e_29273 < w_29255); (void)(e_29273 = (e_29273 + 0.42))) {
(void)({ const Value t58289 = l_29272; ({ const Value t58290[] = {listed({listed({Value((a2_29254 + e_29273)), Value(y12_29263)}), listed({Value((a2_29254 + e_29273)), Value((y12_29263 + 0.66))})})}; invoke(t58289, NM(5), SITE(36362), t58290, uint32_t(1)); }); });
} }
(void)({ const Value t58291 = P14_29253; ({ const Value t58292[] = {l_29272, ({ const Value t58293[] = {K_29252, Value(0.14)}; call(G.shade7_2809, undefined, t58293, uint32_t(2)); }), Value(0.7)}; invoke(t58291, NM(213), SITE(36363), t58292, uint32_t(3)); }); });
}
}
Value u_29270 = f3459(9.0, s2_29256);
if (less(u_29270, Value(0.5), 0)) {
(void)({ const Value t58294[] = {K_29252, P14_29253, Value((a2_29254 + (w_29255 * 0.16))), Value((y12_29263 + 1.05)), Value((w_29255 * 0.68)), Value(0.7), ({ const Value t58295[] = {G.PLASTER3_2896}; call(f3_29259, undefined, t58295, uint32_t(1)); }), Value((s2_29256 + 9.0)), Value(0.3)}; call(G.lattice2_2899, undefined, t58294, uint32_t(9)); });
} else {
{
(void)({ const Value t58296[] = {K_29252, P14_29253, Value((a2_29254 + (w_29255 * 0.14))), Value((y12_29263 + 0.95)), Value((w_29255 * 0.72)), Value(1.05), Value(6.0), Value((s2_29256 + 9.0)), wood4_29261}; call(G.shoji_2898, undefined, t58296, uint32_t(9)); });
(void)({ const Value t58297 = P14_29253; ({ const Value t58298[] = {({ Arr* t58299 = array(2); t58299->push(listed({listed({Value((a2_29254 + (w_29255 * 0.1))), Value((y12_29263 + 1.15))}), listed({Value((a2_29254 + (w_29255 * 0.9))), Value((y12_29263 + 1.15))})})); spread(t58299, ({ const Value t58300 = global(NM(136), SITE(36364)); ({ const Value t58301[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3460, "", 2, {Value(a2_29254), Value(w_29255), Value(y12_29263)}, 2))}; invoke(t58300, NM(80), SITE(36365), t58301, uint32_t(2)); }); })); Value{t58299}; }), wood4_29261, Value(1.0)}; invoke(t58297, NM(213), SITE(36366), t58298, uint32_t(3)); }); });
}
}
(void)({ const Value t58302[] = {K_29252, P14_29253, Value((a2_29254 + (w_29255 / 2.0))), Value((w_29255 - 0.1)), Value(y2_29264), Value(1.9), tile_29262, made(SHAPE(544), {TX(146), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2810, undefined, t58302, uint32_t(8)); });
if (less(f3459(10.0, s2_29256), Value(0.55), 0)) {
(void)({ const Value t58303 = P14_29253; ({ const Value t58304[] = {listed({listed({Value((a2_29254 + 0.3)), Value(0.0)}), listed({Value((a2_29254 + 0.36)), Value(0.9), Value((a2_29254 + 0.75)), Value(1.05)}), listed({Value((l0_29269 + (w_29255 * 0.5))), Value(1.05)}), listed({Value(((l0_29269 + (w_29255 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t58305[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_29259, undefined, t58305, uint32_t(1)); })}; invoke(t58303, NM(461), SITE(36367), t58304, uint32_t(2)); }); });
}
if ((less(f3459(10.0, s2_29256), Value(0.55), 0) && less(get(P14_29253, NM(200), SITE(36368)), Value(5.0), 1))) {
(void)({ const Value t58306 = P14_29253; ({ const Value t58307[] = {({ const Value t58308 = global(NM(136), SITE(36369)); ({ const Value t58309[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w3461, "", 2, {Value(a2_29254), Value(w_29255)}, 2))}; invoke(t58308, NM(80), SITE(36370), t58309, uint32_t(2)); }); }), ({ const Value t58310[] = {K_29252, Value(0.2)}; call(G.shade7_2809, undefined, t58310, uint32_t(2)); }), Value(0.8)}; invoke(t58306, NM(213), SITE(36371), t58307, uint32_t(3)); }); });
}
if (less(f3459(11.0, s2_29256), Value(0.6), 0)) {
(void)({ const Value t58311[] = {K_29252, P14_29253, Value(((d_29268 + (w_29255 * 0.12)) + (less(f3459(5.0, s2_29256), Value(0.5), 0) ? (w_29255 * 0.2) : ((-w_29255) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t58312[] = {listed({TX(2254), TX(2225), TX(2259), TX(26)}), f3459(12.0, s2_29256)}; call(G.pickOf2_2856, undefined, t58312, uint32_t(2)); }), (less(f3459(12.0, s2_29256), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3459(12.0, s2_29256), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2814, undefined, t58311, uint32_t(9)); });
}
if ((open10_29266 && less(f3459(13.0, s2_29256), Value(0.55), 0))) {
(void)({ const Value t58313[] = {K_29252, P14_29253, Value((a2_29254 + (w_29255 * (less(f3459(5.0, s2_29256), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_29263 + 0.82)), Value((w_29255 * 0.22)), Value(1.1), ({ const Value t58314[] = {get(G.WORD_2798, NM(365), SITE(36372)), Value(s2_29256)}; call(G.turnOf_2853, undefined, t58314, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(525), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate3_2807, undefined, t58313, uint32_t(9)); });
}
if ((!equal(get(o_29258, NM(225), SITE(36373)), Value(false)) && less(({ const Value t58315[] = {K_29252}; call(G.eve3_2801, undefined, t58315, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t58316[] = {K_29252, ({ const Value t58317 = P14_29253; ({ const Value t58318[] = {Value((d_29268 + (w_29255 * 0.12)))}; invoke(t58317, NM(90), SITE(36374), t58318, uint32_t(1)); }); }), ({ const Value t58319 = P14_29253; ({ const Value t58320[] = {Value(1.2)}; invoke(t58319, NM(207), SITE(36375), t58320, uint32_t(1)); }); }), Value((3.0 * num(get(P14_29253, NM(200), SITE(36376))))), G.WARM21_2782, Value(((0.4 * num(({ const Value t58321[] = {K_29252}; call(G.eve3_2801, undefined, t58321, uint32_t(1)); }))) * (open10_29266 ? 1.0 : 0.2)))}; call(G.glow2_2079, undefined, t58316, uint32_t(6)); });
}
return undefined;
}
// function 93555
Value w3525(const Call& c) { (void)c;   const double y_29807 = num(c.fn->held_()[0]); const double a2_29797 = num(c.fn->held_()[1]); const Value L__29805 = c.fn->held_()[2]; const Value w_29801 = c.fn->held_()[3]; const Value K_29795 = c.fn->held_()[4]; const Value e_29806 = c.fn->held_()[5]; const Value s2_29799 = c.fn->held_()[6]; const double d_29808 = num(c.fn->held_()[7]);  Value i_29818 = c[0]; 
return listed({listed({Value(f3524((0.2 + (num(i_29818) * 0.17)), a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523((0.2 + (num(i_29818) * 0.17)), K_29795, e_29806, s2_29799, d_29808, L__29805)) + 0.28))}), listed({Value(f3524((0.24 + (num(i_29818) * 0.17)), a2_29797, L__29805, w_29801)), Value((y_29807 + f3523((0.2 + (num(i_29818) * 0.17)), K_29795, e_29806, s2_29799, d_29808, L__29805)))}), listed({Value(f3524((0.2 + (num(i_29818) * 0.17)), a2_29797, L__29805, w_29801)), Value(((y_29807 + f3523((0.2 + (num(i_29818) * 0.17)), K_29795, e_29806, s2_29799, d_29808, L__29805)) - 0.28))})});
}
// arc 97091
Value w3562(const Call& c) { (void)c; Value self = c.self;  Box* NEW_30053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1];  Value x_30105 = c[0]; Value y_30106 = c[1]; Value r_30107 = c[2]; Value a2_30108 = c[3]; Value b_30109 = c[4]; Value q2_30110 = c[5]; 
(void)({ const Value t60688 = get(get(NEW_30053->v, NM(142), SITE(37502)), NM(81), SITE(37503)); ({ const Value t60689[] = {self, x_30105, y_30106, r_30107, r_30107, Value(0.0), a2_30108, b_30109, q2_30110}; invoke(t60688, NM(280), SITE(37504), t60689, uint32_t(9)); }); });
(void)({ const Value t60690 = get(own8_30044, NM(158), SITE(37505)); ({ const Value t60691[] = {self, x_30105, y_30106, r_30107, a2_30108, b_30109, q2_30110}; invoke(t60690, NM(280), SITE(37506), t60691, uint32_t(7)); }); });
return undefined;
}
// W8 98647
Value f3677(double e_30953, Value X_30938, Value z_30937) { 
return listed({Value((Jmod(num(X_30938), 4000.0) + e_30953)), z_30937});
}
// deep4 102482
double f3877(Value p_32130, Value q2_32131) { 
return ({ double t64075 = f3876(p_32130, q2_32131); (t64075 + ({ double t64073 = (-f3876(p_32130, q2_32131)); double t64074 = ({ Value t64070 = f3875(p_32130, (num(({ Value t64069 = element(get(q2_32131, NM(0), SITE(39771)), 1.0); add(t64069, element(get(q2_32131, NM(0), SITE(39772)), 3.0)); })) / 2.0), q2_32131); (num(t64070) - num(f3873(q2_32131))); }); Jmax(Jmax(t64073, t64074), ({ Value t64072 = f3875(q2_32131, (num(({ Value t64071 = element(get(p_32130, NM(0), SITE(39773)), 1.0); add(t64071, element(get(p_32130, NM(0), SITE(39774)), 3.0)); })) / 2.0), p_32130); (num(t64072) - num(f3873(p_32130))); })); })); });
}
// function 102604
Value w3889(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_32204 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_32205 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card3_32173 = c.fn->held_()[2]; const double q2_32185 = num(c.fn->held_()[3]); const double k_32179 = num(c.fn->held_()[4]);  Value s2_32236 = c[0]; 
return Value(less(({ const Value t64216[] = {get(s2_32236, NM(304), SITE(39871)), get(s2_32236, NM(610), SITE(39872)), f3887(x02_32204->v, card3_32173, q2_32185, k_32179), f3887(x12_32205->v, card3_32173, q2_32185, k_32179)}; call(G.cross3_3220, undefined, t64216, uint32_t(4)); }), Value(0.0), 1));
}
// clearOf 104094
Value w4029(const Call& c) { Globals& G = *now_; (void)c;   const Value list4_33151 = c.fn->held_()[0];  Value X_33154 = c[0]; Value r_33155 = c[1]; 
return ({ const Value t65699[] = {list4_33151, X_33154, r_33155}; call(G.clear_3341, undefined, t65699, uint32_t(3)); });
}
// rear 106357
Value w4087(const Call& c) { (void)c;   const Value rear2_33456 = c.fn->held_()[0]; const Value base9_33446 = c.fn->held_()[1]; const double N8_33450 = num(c.fn->held_()[2]);  Value y_33478 = c[0]; 
return f4081(rear2_33456, y_33478, base9_33446, N8_33450);
}
// function 106410
Value w4106(const Call& c) { (void)c;     Value v_33573 = c[0]; Value i_33574 = c[1]; 
return (truthy(v_33573) ? i_33574 : Value((-1.0)));
}
// lid7 106842
Value f4182(double z_33988, Value E2_33818, Value Ol_33837, Value len_33829) { Globals& G = *now_; 
return (truthy(({ const Value t67243 = get(E2_33818, NM(1126), SITE(41742)); !truthy(t67243) ? t67243 : Value(less(Value(z_33988), element(({ const Value t67241 = get(E2_33818, NM(1126), SITE(41743)); ({ const Value t67242[] = {Value((-1.0))}; invoke(t67241, NM(6), SITE(41744), t67242, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t67240[] = {get(E2_33818, NM(1126), SITE(41741)), Value(z_33988)}; call(G.line4_3406, undefined, t67240, uint32_t(2)); }) : f4171(Value(z_33988), Ol_33837, len_33829));
}
// out_ 107238
Value w4267(const Call& c) { (void)c;     Value a2_34486 = c[0]; Value b_34487 = c[1]; Value d_34488 = c[2]; Value n4_34489 = c[3]; 
Value e_34490 = ({ const Value t67596 = b_34487; ({ const Value t67597[] = {Value(function(w4268, "", 2, {a2_34486}, 2))}; invoke(t67596, NM(41), SITE(41884), t67597, uint32_t(1)); }); }); Value f3_34491 = ({ const Value t67598 = d_34488; ({ const Value t67599[] = {Value(function(w4269, "", 2, {a2_34486}, 2))}; invoke(t67598, NM(41), SITE(41885), t67599, uint32_t(1)); }); });
return Value((({ double t67613 = ({ double t67608 = ({ double t67603 = ({ double t67602 = ({ Value t67600 = element(e_34490, 1.0); (num(t67600) * num(element(f3_34491, 2.0))); }); (t67602 - ({ Value t67601 = element(e_34490, 2.0); (num(t67601) * num(element(f3_34491, 1.0))); })); }); (t67603 * num(element(n4_34489, 0.0))); }); (t67608 + ({ double t67607 = ({ double t67606 = ({ Value t67604 = element(e_34490, 2.0); (num(t67604) * num(element(f3_34491, 0.0))); }); (t67606 - ({ Value t67605 = element(e_34490, 0.0); (num(t67605) * num(element(f3_34491, 2.0))); })); }); (t67607 * num(element(n4_34489, 1.0))); })); }); (t67613 + ({ double t67612 = ({ double t67611 = ({ Value t67609 = element(e_34490, 0.0); (num(t67609) * num(element(f3_34491, 1.0))); }); (t67611 - ({ Value t67610 = element(e_34490, 1.0); (num(t67610) * num(element(f3_34491, 0.0))); })); }); (t67612 * num(element(n4_34489, 2.0))); })); }) >= 0.0));
}
// rear 107488
Value w4315(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34686 = c.fn->held_()[0]; const Value low9_34690 = c.fn->held_()[1]; const double w_34689 = num(c.fn->held_()[2]); const Value near13_34693 = c.fn->held_()[3]; const Value s2_34687 = c.fn->held_()[4];  Value P14_34695 = c[0]; 
(void)({ const Value t67807 = P14_34695; ({ Arr* t67808 = array(1); spread(t67808, get(q2_34686, NM(108), SITE(41977))); const Value t67808r = invoke(t67807, NM(518), SITE(41978), t67808->a, uint32_t(t67808->n)); keep(t67808); t67808r; }); });
(void)({ const Value t67809[] = {P14_34695, Value(({ Value t67810 = element(get(q2_34686, NM(108), SITE(41979)), 0.0); (num(t67810) - (num(element(get(q2_34686, NM(108), SITE(41980)), 2.0)) * 0.3)); })), Value((num(low9_34690) - 6.0))}; call(G.below_3427, undefined, t67809, uint32_t(3)); });
if (!equal(get(q2_34686, NM(775), SITE(41981)), Value(0.0))) {
(void)({ Arr* t67811 = array(5); t67811->push(P14_34695); t67811->push(({ const Value t67815 = ({ Value t67813; t67813 = ({ const Value t67814 = get(q2_34686, NM(775), SITE(41982)); if (t67814.none()) goto L67812; element(t67814, 1.0); }); L67812: t67813; }); !t67815.none() ? t67815 : Value((w_34689 - 5.0)); })); t67811->push(near13_34693); spread(t67811, (truthy(get(q2_34686, NM(775), SITE(41986))) ? listed({add(element(get(q2_34686, NM(775), SITE(41983)), 0.0), Value(4.0)), element(get(q2_34686, NM(775), SITE(41984)), 2.0), ({ const Value t67816 = element(get(q2_34686, NM(775), SITE(41985)), 3.0); truthy(t67816) ? t67816 : TX(1436); })}) : listed({Value(17.0), Value(12.0), TX(1436)}))); t67811->push(Value(true)); const Value t67811r = call(G.ears2_3429, undefined, t67811->a, uint32_t(t67811->n)); keep(t67811); t67811r; });
}
(void)({ const Value t67817 = P14_34695; ({ const Value t67818[] = {({ const Value t67819[] = {s2_34687}; call(G.shell2_3418, undefined, t67819, uint32_t(1)); })}; invoke(t67817, NM(166), SITE(41987), t67818, uint32_t(1)); }); });
bool own8_34696 = equal(({ Value t67821; t67821 = ({ const Value t67822 = get(q2_34686, NM(120), SITE(41988)); if (t67822.none()) goto L67820; element(t67822, 2.0); }); L67820: t67821; }), TX(1436));
if (own8_34696) {
(void)({ Arr* t67823 = array(2); t67823->push(P14_34695); spread(t67823, get(q2_34686, NM(120), SITE(41989))); const Value t67823r = call(G.bump2_6159, undefined, t67823->a, uint32_t(t67823->n)); keep(t67823); t67823r; });
}
(void)({ const Value t67824[] = {P14_34695, ({ const Value t67825[] = {s2_34687}; call(G.shell2_3418, undefined, t67825, uint32_t(1)); }), Value(function(w4316, "", 0, {q2_34686, P14_34695}, 2))}; call(G.inside9_3420, undefined, t67824, uint32_t(3)); });
(void)f4296(P14_34695, s2_34687, ({ const Value t67826 = get(q2_34686, NM(117), SITE(41990)); !t67826.none() ? t67826 : Value(1.0); }));
if (truthy(({ const Value t67827 = get(q2_34686, NM(120), SITE(41991)); !truthy(t67827) ? t67827 : Value(!own8_34696); }))) {
(void)({ Arr* t67828 = array(2); t67828->push(P14_34695); spread(t67828, get(q2_34686, NM(120), SITE(41992))); const Value t67828r = call(G.bump2_6159, undefined, t67828->a, uint32_t(t67828->n)); keep(t67828); t67828r; });
}
if (truthy(get(q2_34686, NM(720), SITE(41993)))) {
for (Walk t67829(get(q2_34686, NM(720), SITE(41994))); t67829.next();) { const Value t67830 = listOf(t67829.now()); Value x_34697 = element(t67830, 0.0); Value r_34698 = element(t67830, 2.0);
(void)({ const Value t67831[] = {P14_34695, x_34697, Value((num(low9_34690) - 0.4)), r_34698}; call(G.pipe2_3428, undefined, t67831, uint32_t(4)); });
}
}
if (truthy(get(q2_34686, NM(239), SITE(41995)))) {
{
Value v_34699 = get(q2_34686, NM(239), SITE(41996)); Value d_34700 = ({ Arr* t67832 = array(1); spread(t67832, v_34699); const Value t67832r = call(G.pan2_3415, undefined, t67832->a, uint32_t(t67832->n)); keep(t67832); t67832r; });
(void)({ Value t67835 = element(v_34699, 0.0); Value t67836 = ({ Value t67834 = element(v_34699, 2.0); add(t67834, ({ const Value t67833 = element(v_34699, 6.0); truthy(t67833) ? t67833 : Value(0.0); })); }); f4298(P14_34695, d_34700, t67835, t67836, get(q2_34686, NM(1756), SITE(41997))); });
(void)({ const Value t67837[] = {P14_34695, d_34700, Value(function(w4317, "", 0, {q2_34686, P14_34695, v_34699, Value(w_34689)}, 2))}; call(G.inside9_3420, undefined, t67837, uint32_t(3)); });
if (!equal(get(q2_34686, NM(387), SITE(41998)), Value(0.0))) {
{ Value y_34701 = add(element(v_34699, 0.0), Value(6.0));
for (; ({ Value t67839 = y_34701; less(t67839, Value((num(element(v_34699, 2.0)) - 4.0)), 0); }); (void)(y_34701 = add(y_34701, Value(4.2)))) {
(void)({ const Value t67840 = P14_34695; ({ const Value t67841[] = {glue({TX(1625), Value(((-num(element(v_34699, 1.0))) * 0.72)), TX(25), ({ const Value t67842[] = {y_34701}; call(G.N4_3410, undefined, t67842, uint32_t(1)); }), TX(2426), Value((num(element(v_34699, 1.0)) * 0.72)), TX(25), ({ const Value t67843[] = {y_34701}; call(G.N4_3410, undefined, t67843, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t67840, NM(168), SITE(41999), t67841, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_34686, NM(770), SITE(42000)))) {
(void)({ const Value t67844 = P14_34695; ({ const Value t67845[] = {glue({TX(2443), add(element(v_34699, 0.0), Value(1.0)), TX(2426), Value((num(element(v_34699, 1.0)) * 0.62)), TX(25), add(element(v_34699, 0.0), Value(4.0))}), Value(1.1), TX(1414), Value(0.95)}; invoke(t67844, NM(168), SITE(42001), t67845, uint32_t(4)); }); });
}
}
}
(void)({ const Value t67846 = q2_34686; ({ const Value t67847[] = {P14_34695}; invoke(t67846, NM(513), SITE(42002), t67847, uint32_t(1)); }); });
if (truthy(get(q2_34686, NM(547), SITE(42003)))) {
(void)({ Arr* t67848 = array(2); t67848->push(P14_34695); spread(t67848, get(q2_34686, NM(547), SITE(42004))); const Value t67848r = call(G.plate4_6160, undefined, t67848->a, uint32_t(t67848->n)); keep(t67848); t67848r; });
}
(void)({ const Value t67849 = P14_34695; ({ const Value t67850[] = {({ const Value t67851[] = {s2_34687}; call(G.shell2_3418, undefined, t67851, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.55)}; invoke(t67849, NM(168), SITE(42005), t67850, uint32_t(4)); }); });
(void)({ Value t67853; t67853 = ({ const Value t67854 = q2_34686; const Value t67855 = get(t67854, NM(459), SITE(42006)); if (t67855.none()) goto L67852; ({ const Value t67856[] = {P14_34695, Value(1.0)}; call(t67855, t67854, t67856, uint32_t(2)); }); }); L67852: t67853; });
return undefined;
}
// at14 112349
Value f4367(double i_34944, Value shut3_34938, Value p_34937, Value n3_34939) { 
return (truthy(shut3_34938) ? element(p_34937, Jmod(num(add(Value(i_34944), n3_34939)), num(n3_34939))) : element(p_34937, i_34944));
}
// function 125479
Value w4400(const Call& c) { (void)c;     Value i_35113 = c[0]; 
return Value((equal(get(i_35113, NM(9), SITE(42571)), TX(17)) || equal(get(i_35113, NM(9), SITE(42572)), TX(18))));
}
// heard 143352
Value f4580(Value s2_36185) { 
return ({ const Value t71087 = get(get(s2_36185, NM(1852), SITE(44070)), NM(1800), SITE(44071)); truthy(t71087) ? t71087 : Value(object()); });
}
// needs 144168
Value f4666(Value s2_36412, Value car3_36413, Value et_36414, Value trap_36415, Value mine5_36416) { Globals& G = *now_; if (missing(mine5_36416)) mine5_36416 = Value(true); 
Value c2_36417 = ({ Value t71811 = G.CARS4_4344; element(t71811, get(car3_36413, NM(92), SITE(44688))); }); bool bike_36418 = equal(get(c2_36417, NM(9), SITE(44689)), TX(1216)); Value y_36419 = get(c2_36417, NM(374), SITE(44690)); Value out8_36420 = Value(array());
if (bike_36418) {
(void)f4667(TX(2823), s2_36412, out8_36420);
}
if (less(et_36414, Value(14.0), 0)) {
(void)f4667(TX(2534), s2_36412, out8_36420);
}
if ((less(et_36414, Value(10.0), 0) || less(trap_36415, Value(217.0), 1))) {
(void)f4667(TX(2824), s2_36412, out8_36420);
}
if (((bike_36418 || equal(get(c2_36417, NM(9), SITE(44691)), TX(1149))) || equal(get(c2_36417, NM(9), SITE(44692)), TX(1275)))) {
return out8_36420;
}
bool spared_36423 = (((less(y_36419, Value(2014.0), 3) && less(et_36414, Value(9.0), 3)) && less(trap_36415, Value(240.0), 2)) || ((less(y_36419, Value(2008.0), 3) && less(et_36414, Value(10.0), 3)) && less(trap_36415, Value(217.0), 2)));
if ((equal(get(get(car3_36413, NM(1664), SITE(44693)), NM(9), SITE(44694)), TX(2825)) && less(et_36414, Value(14.0), 0))) {
(void)f4668(TX(2826), mine5_36416, car3_36413, out8_36420);
}
if (!spared_36423) {
{
if (less(et_36414, Value(12.0), 0)) {
(void)f4668(TX(2827), mine5_36416, car3_36413, out8_36420);
}
if ((less(et_36414, Value(10.0), 0) || less(trap_36415, Value(217.0), 1))) {
(void)f4668(TX(2828), mine5_36416, car3_36413, out8_36420);
} else {
if ((less(et_36414, Value(11.5), 0) && !truthy(get(get(car3_36413, NM(1950), SITE(44695)), NM(1952), SITE(44696))))) {
(void)f4668(TX(2829), mine5_36416, car3_36413, out8_36420);
}
}
}
}
if (less(trap_36415, Value(240.0), 1)) {
(void)f4668(TX(2830), mine5_36416, car3_36413, out8_36420);
}
return out8_36420;
}
Value w4666(const Call& c) { (void)c;  return Value(f4666(c[0], c[1], c[2], c[3], c[4])); }
// function 144226
Value w4677(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36462 = c.fn->held_()[0];  const Value t71896 = listOf(c[0]); Value id_36465 = element(t71896, 0.0); Value p_36466 = element(t71896, 1.0); 
return made(SHAPE(721), {id_36465, (equal(id_36465, TX(2726)) ? TX(2835) : ({ const Value t71897[] = {s2_36462, id_36465}; call(G.nameOf_4435, undefined, t71897, uint32_t(2)); })), Value(equal(id_36465, TX(2726))), ({ const Value t71898[] = {p_36466}; call(G.total_4438, undefined, t71898, uint32_t(1)); })});
}
// function 146427
Value w4823(const Call& c) { Globals& G = *now_; (void)c;     Value p_37007 = c[0]; 
return (equal(get(p_37007, NM(909), SITE(46965)), Value(1.0)) ? glue({get(({ Value t74108 = G.CLASSES_4370; element(t74108, get(p_37007, NM(1960), SITE(46957))); }), NM(18), SITE(46958)), TX(3340), get(p_37007, NM(1930), SITE(46959)), TX(3341)}) : glue({({ const Value t74109[] = {({ const Value t74110[] = {get(p_37007, NM(909), SITE(46960))}; call(G.nth_4531, undefined, t74110, uint32_t(1)); })}; call(G.cap2_4397, undefined, t74109, uint32_t(1)); }), TX(3237), get(({ Value t74111 = G.CLASSES_4370; element(t74111, get(p_37007, NM(1960), SITE(46961))); }), NM(18), SITE(46962)), TX(3342), get(p_37007, NM(1930), SITE(46963)), TX(3343), get(p_37007, NM(436), SITE(46964)), TX(3344)}));
}
// function 147579
Value w4921(const Call& c) { (void)c;     Value p2_37335 = c[0]; 
return ({ const Value t75009 = p2_37335; ({ const Value t75010[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3579)}; invoke(t75009, NM(108), SITE(47623), t75010, uint32_t(5)); }); });
}
// function 147609
Value w4933(const Call& c) { (void)c;     Value p2_37347 = c[0]; 
(void)({ const Value t75049 = p2_37347; ({ const Value t75050[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t75049, NM(289), SITE(47643), t75050, uint32_t(3)); }); });
(void)({ const Value t75051 = p2_37347; ({ const Value t75052[] = {Value(0.32), Value(0.0), Value(function(w4934, "", 1, {}, 2))}; invoke(t75051, NM(410), SITE(47644), t75052, uint32_t(3)); }); });
return undefined;
}
// function 148952
Value w5042(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37761 = c[0]; 
(void)({ const Value t75946 = p2_37761; ({ const Value t75947[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(3775)}; invoke(t75946, NM(108), SITE(48191), t75947, uint32_t(5)); }); });
(void)({ const Value t75948 = p2_37761; ({ const Value t75949[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(3776), Value(0.008)}; invoke(t75948, NM(168), SITE(48192), t75949, uint32_t(3)); }); });
Box* a2_37762 = box(Value(0.07));
(void)({ const Value t75952 = ({ const Value t75950 = G.SIZES_4666; ({ const Value t75951[] = {listed({Value(0.112)})}; invoke(t75950, NM(366), SITE(48193), t75951, uint32_t(1)); }); }); ({ const Value t75953[] = {Value(function(w5043, "", 2, {Value(reinterpret_cast<uint64_t>(a2_37762), 0), p2_37761}, 2))}; invoke(t75952, NM(12), SITE(48194), t75953, uint32_t(1)); }); });
return undefined;
}
// function 149398
Value w5084(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37870 = c.fn->held_()[0];  Value p2_37878 = c[0]; 
return ({ const Value t76223[] = {p2_37878, y_37870}; call(G.boxjack_1363, undefined, t76223, uint32_t(2)); });
}
// function 149707
Value w5096(const Call& c) { (void)c;     Value q3_37948 = c[0]; 
return listed({get(q3_37948, NM(1), SITE(48396)), q3_37948});
}
// function 150473
Value w5145(const Call& c) { (void)c;     Value p3_38146 = c[0]; 
return Value(0.0);
}
// function 150571
Value w5160(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_38122 = c.fn->held_()[0]; Box* n3_38172 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_38174 = c[0]; 
return ({ const Value t77232[] = {p3_38174, Value(({ double t77233 = (num(get(H6_38122, NM(1937), SITE(48860))) - 1.0); (t77233 - num(n3_38172->v)); }))}; call(G.cup_4744, undefined, t77232, uint32_t(2)); });
}
// function 150722
Value w5197(const Call& c) { (void)c;     Value p2_38231 = c[0]; 
(void)({ const Value t77461 = p2_38231; ({ const Value t77462[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4033), Value(1.0), Value(0.004)}; invoke(t77461, NM(108), SITE(48971), t77462, uint32_t(7)); }); });
(void)({ const Value t77463 = p2_38231; ({ const Value t77464[] = {TX(4057), Value(0.15), Value(0.125), Value(0.05), TX(3569)}; invoke(t77463, NM(104), SITE(48972), t77464, uint32_t(5)); }); });
(void)({ const Value t77465 = p2_38231; ({ const Value t77466[] = {TX(4058), Value(0.15), Value(0.07), Value(0.04), TX(3569)}; invoke(t77465, NM(104), SITE(48973), t77466, uint32_t(5)); }); });
(void)({ const Value t77467 = p2_38231; ({ const Value t77468[] = {TX(4059), Value(0.15), Value(0.02), Value(0.046), TX(3654)}; invoke(t77467, NM(104), SITE(48974), t77468, uint32_t(5)); }); });
return undefined;
}
// at 151970
Value w5292(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38526 = c.fn->held_()[0]; const bool v_38525 = truthy(c.fn->held_()[1]); const Value d_38522 = c.fn->held_()[2]; const Value G15_38524 = c.fn->held_()[3];  Value t_38530 = c[0]; 
Value y_38531 = ({ Value t78163 = listed({listed({Value(0.0), X_38526, TX(51)}), listed({Value(1.4), X_38526, (v_38525 ? TX(1100) : TX(916))}), listed({Value(4.6), X_38526, TX(978)})}); f4980(t_38530, TX(2726), t78163, made(SHAPE(177), {Value((-1.0))})); }); Value m3_38532 = ({ Value t78164 = listed({listed({Value(0.0), add(X_38526, Value(0.85)), TX(931)})}); f4980(t_38530, TX(2732), t78164, made(SHAPE(177), {Value((-1.0))})); });
(void)({ const Value t78165 = made(SHAPE(864), {Value(((less(t_38530, Value(3.0), 1) && less(t_38530, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_38530) * 4.0)))) : 0.0))}); set(m3_38532, NM(614), t78165, SITE(49386)); t78165; });
if ((equal(get(d_38522, NM(117), SITE(49387)), TX(2500)) || equal(get(d_38522, NM(117), SITE(49388)), TX(4139)))) {
return ({ Obj* t78166 = object(4); t78166->put(NM(2086), null); t78166->put(NM(2084), listed({m3_38532, y_38531})); copyInto(t78166, ({ const Value t78167[] = {d_38522, G15_38524, t_38530, Value(equal(get(d_38522, NM(117), SITE(49389)), TX(4139)))}; call(G.dead_4801, undefined, t78167, uint32_t(4)); })); t78166->put(NM(945), Value(function(w5293, "fx", 2, {d_38522, G15_38524, t_38530}, 2))); Value{t78166}; });
}
return made(SHAPE(865), {null, listed({m3_38532, y_38531}), ({ Obj* t78168 = object(4); t78168->put(NM(1260), Value((v_38525 ? 1.0 : 0.0))); t78168->put(NM(248), Value(!v_38525)); copyInto(t78168, (v_38525 ? Value(object()) : ({ const Value t78169[] = {d_38522}; call(G.lying4_4796, undefined, t78169, uint32_t(1)); }))); t78168->put(NM(2112), Value((v_38525 ? 0.0 : (0.012 * std::sin((num(t_38530) * 34.0)))))); Value{t78168}; }), listed({({ const Value t78170[] = {d_38522, G15_38524, Value(G.CHIN_4794)}; call(G.ghost_4798, undefined, t78170, uint32_t(3)); })}), listed({Value(function(w5294, "", 1, {Value(v_38525), G15_38524, t_38530}, 2))})});
}
// ditched 152154
Value f5363(Value c2_38731) { 
const Value t78498 = c2_38731; needObject(t78498); Value P14_38732 = get(t78498, NM(614), SITE(49626)); Value G15_38733 = get(t78498, NM(404), SITE(49627)); Value X_38734 = get(P14_38732, NM(0), SITE(49628)); double len_38735 = 13.0;

return made(SHAPE(842), {Value(len_38735), listed({Value(6.8)}), Value(function(w5365, "view", 1, {P14_38732}, 2)), listed({listed({Value(2.6), TX(2620), TX(4171)}), listed({Value(8.6), TX(3092), TX(4172)})}), listed({listed({Value(0.1), TX(4166), Value(0.0), Value(0.5), Value(len_38735)}), listed({Value(1.0), TX(4173), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4167), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1841), Value(0.0), Value(0.2), Value(len_38735)})}), Value(function(w5366, "at", 1, {P14_38732, X_38734}, 0))});
}
Value w5363(const Call& c) { (void)c;  return Value(f5363(c[0])); }
// function 155101
Value w5539(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_39457 = c.fn->held_()[0]; const double x12_39458 = num(c.fn->held_()[1]); const Value G15_39450 = c.fn->held_()[2]; const Value R3_39455 = c.fn->held_()[3];  Value a2_39462 = c[0]; Value r_39463 = c[1]; 
return listed({({ const Value t79801[] = {x02_39457, Value(x12_39458), Value(((num(a2_39462) - 0.3) / 2.4))}; call(G.mix30_4914, undefined, t79801, uint32_t(3)); }), Value((num(add(get(G15_39450, NM(508), SITE(50405)), r_39463)) - num(R3_39455)))});
}
// view 155453
Value w5589(const Call& c) { (void)c;   const double cut3_39668 = num(c.fn->held_()[0]); const Value e_39665 = c.fn->held_()[1]; const Value G15_39664 = c.fn->held_()[2]; const Value a2_39666 = c.fn->held_()[3];  Value t_39670 = c[0]; 
return (less(t_39670, Value(cut3_39668), 0) ? listed({add(get(e_39665, NM(0), SITE(50768)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G15_39664, NM(514), SITE(50769)), a2_39666), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 155486
Value w5601(const Call& c) { Globals& G = *now_; (void)c;   const Value X_39719 = c.fn->held_()[0]; const Value Y_39718 = c.fn->held_()[1]; const double h4_39703 = num(c.fn->held_()[2]); const bool open10_39728 = truthy(c.fn->held_()[3]); const bool first3_39701 = truthy(c.fn->held_()[4]); const double g_39722 = num(c.fn->held_()[5]); const double land_39726 = num(c.fn->held_()[6]); const double ly2_39727 = num(c.fn->held_()[7]); const Value t_39712 = c.fn->held_()[8]; const Value P14_39699 = c.fn->held_()[9];  Value p_39730 = c[0]; 
(void)({ const Value t80267 = p_39730; ({ const Value t80268[] = {X_39719, Y_39718, Value(function(w5602, "", 1, {Value(h4_39703), Value(open10_39728), Value(first3_39701)}, 2))}; invoke(t80267, NM(410), SITE(50800), t80268, uint32_t(3)); }); });
if (open10_39728) {
(void)({ const Value t80269 = p_39730; ({ const Value t80270[] = {((g_39722 < land_39726) ? add(X_39719, Value((0.5 * g_39722))) : ({ Value t80272 = add(X_39719, Value((0.5 * land_39726))); add(t80272, Value((0.22 * num(({ const Value t80271[] = {Value(((g_39722 - land_39726) / 0.6))}; call(G.clamp44_4939, undefined, t80271, uint32_t(1)); }))))); })), Value(ly2_39727), Value(function(w5603, "", 1, {Value(h4_39703)}, 2)), Value(((g_39722 < land_39726) ? (g_39722 * 5.0) : (land_39726 * 5.0)))}; invoke(t80269, NM(410), SITE(50801), t80270, uint32_t(4)); }); });
}
if (!first3_39701) {
{ Box* n3_39733 = box(Value(0.0));
for (bool t80273 = false;; t80273 = true) { if (t80273) { n3_39733 = box(n3_39733->v); (n3_39733->v = Value((num(n3_39733->v) + 1.0)));
 } if (!less(n3_39733->v, Value(34.0), 0)) break;
{
double s2_39734 = ({ double t80274 = (num(t_39712) - 2.6); (t80274 - (Jmod(num(n3_39733->v), 9.0) * 0.16)); });
if ((s2_39734 < 0.0)) {
continue;
}
double yy_39735 = (3.1 - (s2_39734 * (0.55 + (Jmod(num(n3_39733->v), 5.0) * 0.1))));
if ((yy_39735 > 0.02)) {
(void)({ const Value t80275 = p_39730; ({ const Value t80276[] = {Value(({ double t80278 = ({ double t80277 = (num(get(P14_39699, NM(108), SITE(50802))) - 0.8); (t80277 + ((Jmod((num(n3_39733->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t80278 + (0.1 * std::sin(num(add(Value((s2_39734 * 3.0)), n3_39733->v))))); })), Value(yy_39735), Value(function(w5604, "", 1, {Value(reinterpret_cast<uint64_t>(n3_39733), 0)}, 2)), add(Value((s2_39734 * 4.0)), n3_39733->v)}; invoke(t80275, NM(410), SITE(50803), t80276, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 155487
Value w5602(const Call& c) { Globals& G = *now_; (void)c;   const double h4_39703 = num(c.fn->held_()[0]); const bool open10_39728 = truthy(c.fn->held_()[1]); const bool first3_39701 = truthy(c.fn->held_()[2]);  Value p2_39731 = c[0]; 
return ({ const Value t80279[] = {p2_39731, Value(h4_39703), made(SHAPE(979), {Value(open10_39728), (first3_39701 ? TX(4345) : TX(4346))})}; call(G.trophy_4947, undefined, t80279, uint32_t(3)); });
}
// hushed 160607
Value f5658() { Globals& G = *now_; 
Value own8_39932 = get(get(G.S36_5175, NM(562), SITE(51315)), NM(74), SITE(51316));
{ Box* n3_39933 = box(Value(1.0));
for (bool t80775 = false;; t80775 = true) { if (t80775) { n3_39933 = box(n3_39933->v); (n3_39933->v = Value((num(n3_39933->v) + 1.0)));
 } if (!less(n3_39933->v, Value(6.0), 0)) break;
(void)({ const Value t80776[] = {Value(function(w5659, "", 0, {own8_39932, Value(reinterpret_cast<uint64_t>(n3_39933), 0)}, 2)), Value((num(n3_39933->v) * 22.0))}; call(global(NM(1011), SITE(51317)), undefined, t80776, uint32_t(2)); });
} }
(void)({ const Value t80777[] = {G.sets_6428, Value(140.0)}; call(global(NM(1011), SITE(51318)), undefined, t80777, uint32_t(2)); });
return undefined;
}
// padSet 162485
Value f5707() { Globals& G = *now_; 
Value c2_40065 = ({ const Value t81439 = G.store4_4106; ({ const Value t81440[] = {TX(84), Value(object())}; invoke(t81439, NM(159), SITE(51996), t81440, uint32_t(2)); }); });
if (truthy(({ const Value t81441 = get(c2_40065, NM(41), SITE(51997)); !truthy(t81441) ? t81441 : Value(isIn(TX(2594), get(c2_40065, NM(41), SITE(51998)))); }))) {
{
(void)eraseName(c2_40065, NM(41));
(void)({ const Value t81442 = G.store4_4106; ({ const Value t81443[] = {TX(84), c2_40065}; invoke(t81442, NM(162), SITE(51999), t81443, uint32_t(2)); }); });
}
}
if ((equal(({ Value t81445; t81445 = ({ const Value t81446 = get(c2_40065, NM(41), SITE(52000)); if (t81446.none()) goto L81444; get(t81446, NM(179), SITE(52001)); }); L81444: t81445; }), TX(4551)) && equal(get(get(c2_40065, NM(41), SITE(52002)), NM(2279), SITE(52003)), TX(4552)))) {
{
(void)({ const Value t81447 = TX(4552); set(get(c2_40065, NM(41), SITE(52004)), NM(179), t81447, SITE(52005)); t81447; });
(void)({ const Value t81448 = TX(4551); set(get(c2_40065, NM(41), SITE(52006)), NM(2279), t81448, SITE(52007)); t81448; });
(void)({ const Value t81449 = G.store4_4106; ({ const Value t81450[] = {TX(84), c2_40065}; invoke(t81449, NM(162), SITE(52008), t81450, uint32_t(2)); }); });
}
}
if ((equal(({ Value t81452; t81452 = ({ const Value t81453 = get(c2_40065, NM(41), SITE(52009)); if (t81453.none()) goto L81451; get(t81453, NM(764), SITE(52010)); }); L81451: t81452; }), TX(4553)) && equal(get(get(c2_40065, NM(41), SITE(52011)), NM(703), SITE(52012)), TX(4554)))) {
{
(void)({ const Value t81454 = TX(4554); set(get(c2_40065, NM(41), SITE(52013)), NM(764), t81454, SITE(52014)); t81454; });
(void)({ const Value t81455 = TX(4553); set(get(c2_40065, NM(41), SITE(52015)), NM(703), t81455, SITE(52016)); t81455; });
(void)({ const Value t81456 = G.store4_4106; ({ const Value t81457[] = {TX(84), c2_40065}; invoke(t81456, NM(162), SITE(52017), t81457, uint32_t(2)); }); });
}
}
if ((equal(({ Value t81459; t81459 = ({ const Value t81460 = get(c2_40065, NM(41), SITE(52018)); if (t81460.none()) goto L81458; get(t81460, NM(703), SITE(52019)); }); L81458: t81459; }), TX(4553)) && equal(get(get(c2_40065, NM(41), SITE(52020)), NM(2268), SITE(52021)), TX(4555)))) {
{
(void)({ const Value t81461 = TX(4555); set(get(c2_40065, NM(41), SITE(52022)), NM(703), t81461, SITE(52023)); t81461; });
(void)({ const Value t81462 = TX(4553); set(get(c2_40065, NM(41), SITE(52024)), NM(2268), t81462, SITE(52025)); t81462; });
(void)({ const Value t81463 = G.store4_4106; ({ const Value t81464[] = {TX(84), c2_40065}; invoke(t81463, NM(162), SITE(52026), t81464, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t81465 = get(c2_40065, NM(41), SITE(52027)); !truthy(t81465) ? t81465 : Value(!equal(get(c2_40065, NM(150), SITE(52028)), Value(2.0))); }))) {
{
Value m3_40068 = get(c2_40065, NM(41), SITE(52029));
if ((equal(get(m3_40068, NM(2278), SITE(52030)), TX(4556)) && !truthy(get(m3_40068, NM(272), SITE(52031))))) {
{
(void)({ const Value t81466 = TX(4556); set(m3_40068, NM(272), t81466, SITE(52032)); t81466; });
(void)({ const Value t81467 = TX(26); set(m3_40068, NM(2278), t81467, SITE(52033)); t81467; });
}
}
if (equal(get(m3_40068, NM(1785), SITE(52034)), TX(4557))) {
{
(void)({ const double t81468 = 3.0; set(c2_40065, NM(2280), Value(t81468), SITE(52035)); t81468; });
for (Walk t81469(listed({TX(4456), TX(4528), TX(4369)})); t81469.next();) { Value a2_40070 = t81469.now();
(void)eraseAt(m3_40068, a2_40070);
}
}
}
Value base9_40069 = ({ const Value t81470[] = {Value(0.0), ({ const Value t81471 = get(c2_40065, NM(2280), SITE(52036)); truthy(t81471) ? t81471 : Value(1.0); })}; call(G.layout3_4311, undefined, t81470, uint32_t(2)); });
(void)({ const Value t81478 = ({ const Value t81472 = global(NM(2), SITE(52037)); ({ const Value t81473[] = {({ const Value t81476 = ({ const Value t81474 = global(NM(2), SITE(52038)); ({ const Value t81475[] = {m3_40068}; invoke(t81474, NM(3), SITE(52039), t81475, uint32_t(1)); }); }); ({ const Value t81477[] = {Value(function(w5708, "", 1, {base9_40069}, 2))}; invoke(t81476, NM(4), SITE(52040), t81477, uint32_t(1)); }); })}; invoke(t81472, NM(1065), SITE(52041), t81473, uint32_t(1)); }); }); set(c2_40065, NM(41), t81478, SITE(52042)); t81478; });
(void)({ const double t81479 = 2.0; set(c2_40065, NM(150), Value(t81479), SITE(52043)); t81479; });
(void)({ const Value t81480 = G.store4_4106; ({ const Value t81481[] = {TX(84), c2_40065}; invoke(t81480, NM(162), SITE(52044), t81481, uint32_t(2)); }); });
}
}
Value own8_40066 = ({ const Value t81482 = get(c2_40065, NM(41), SITE(52045)); truthy(t81482) ? t81482 : Value(object()); }); Value used_40067 = ({ const Value t81485 = ({ const Value t81483 = global(NM(2), SITE(52046)); ({ const Value t81484[] = {own8_40066}; invoke(t81483, NM(1277), SITE(52047), t81484, uint32_t(1)); }); }); ({ const Value t81486[] = {G.codes_4305}; invoke(t81485, NM(452), SITE(52048), t81486, uint32_t(1)); }); });
(void)({ Value t81497 = G.pad_5371; ({ const Value t81496 = ({ Obj* t81487 = object(1); copyInto(t81487, ({ const Value t81488 = global(NM(2), SITE(52049)); ({ const Value t81489[] = {({ const Value t81494 = ({ const Value t81490 = global(NM(2), SITE(52050)); ({ const Value t81491[] = {({ const Value t81492[] = {get(c2_40065, NM(2281), SITE(52051)), (G.padFeet_5331 = ({ const Value t81493[] = {c2_40065}; call(G.feet2_5332, undefined, t81493, uint32_t(1)); }))}; call(G.layout3_4311, undefined, t81492, uint32_t(2)); })}; invoke(t81490, NM(3), SITE(52052), t81491, uint32_t(1)); }); }); ({ const Value t81495[] = {Value(function(w5709, "", 1, {own8_40066, used_40067}, 2))}; invoke(t81494, NM(41), SITE(52053), t81495, uint32_t(1)); }); })}; invoke(t81488, NM(1065), SITE(52054), t81489, uint32_t(1)); }); })); Value{t81487}; }); set(t81497, NM(41), t81496, SITE(52055)); t81496; }); });
(void)({ Value t81500 = G.pad_5371; ({ const Value t81499 = ({ const Value t81498 = get(c2_40065, NM(367), SITE(52056)); truthy(t81498) ? t81498 : TX(1432); }); set(t81500, NM(367), t81499, SITE(52057)); t81499; }); });
(void)({ Value t81503 = G.pad_5371; ({ const Value t81502 = ({ const Value t81501 = get(c2_40065, NM(461), SITE(52058)); !t81501.none() ? t81501 : Value(1.0); }); set(t81503, NM(461), t81502, SITE(52059)); t81502; }); });
(void)f5706();
return undefined;
}
// hud 162593
Value f5714(Value t_40088) { Globals& G = *now_; 
bool st4_40089 = equal(get(G.S36_5175, NM(1000), SITE(52120)), TX(15)); Value ph_40090 = get(t_40088, NM(1717), SITE(52121)); Value tn_40091 = get(get(G.S36_5175, NM(910), SITE(52122)), NM(2018), SITE(52123)); Value moving_40092 = (st4_40089 ? ({ const bool t81565 = ((less(ph_40090, Value(1.0), 3) && less(ph_40090, Value(3.0), 2)) && !truthy(get(get(G.S36_5175, NM(311), SITE(52124)), NM(303), SITE(52125)))); t81565 ? Value(t81565) : ({ const Value t81564 = ({ const bool t81561 = (!truthy(ph_40090) && !truthy(G.sheet8_5305)); !t81561 ? Value(t81561) : ({ const Value t81559 = get(G.body2_5149, NM(43), SITE(52126)); ({ const Value t81560[] = {TX(4392)}; invoke(t81559, NM(2240), SITE(52127), t81560, uint32_t(1)); }); }); }); !truthy(t81564) ? t81564 : Value((({ Value t81563 = ({ const Value t81562 = global(NM(1009), SITE(52128)); invoke(t81562, NM(919), SITE(52129), nullptr, uint32_t(0)); }); (num(t81563) - num(G.woke_5277)); }) > 5000.0)); }); }) : Value(((less(get(t_40088, NM(1777), SITE(52130)), Value(4.0), 1) || less(get(G.S36_5175, NM(1785), SITE(52131)), Value(0.1), 1)) || ((equal(get(G.S36_5175, NM(296), SITE(52132)), TX(2631)) && !truthy(G.sheet8_5305)) && (({ Value t81567 = ({ const Value t81566 = global(NM(1009), SITE(52133)); invoke(t81566, NM(919), SITE(52134), nullptr, uint32_t(0)); }); (num(t81567) - num(G.woke_5277)); }) > 5000.0)))));
(void)({ const Value t81568 = get(G.body2_5149, NM(43), SITE(52135)); ({ const Value t81569[] = {TX(4457), ({ const bool t81570 = !truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0))); !t81570 ? Value(t81570) : moving_40092; })}; invoke(t81568, NM(44), SITE(52136), t81569, uint32_t(2)); }); });
(void)({ const Value t81571 = get(G.body2_5149, NM(43), SITE(52137)); ({ const Value t81572[] = {TX(1777), Value(less(get(t_40088, NM(1777), SITE(52138)), Value(4.0), 1))}; invoke(t81571, NM(44), SITE(52139), t81572, uint32_t(2)); }); });
(void)({ const Value t81573 = get(G.body2_5149, NM(43), SITE(52140)); ({ const Value t81574[] = {TX(4566), Value((!less(get(t_40088, NM(2211), SITE(52141)), Value(0.0), 1) && !less(get(t_40088, NM(1777), SITE(52142)), Value(4.0), 1)))}; invoke(t81573, NM(44), SITE(52143), t81574, uint32_t(2)); }); });
(void)f5683();
(void)({ const Value t81575 = get(G.body2_5149, NM(43), SITE(52144)); ({ const Value t81576[] = {TX(4567), Value((equal(get(get(G.S36_5175, NM(2217), SITE(52145)), NM(2218), SITE(52146)), Value(0.0)) || ((less(get(t_40088, NM(1817), SITE(52147)), Value(99.0), 1) && less(get(t_40088, NM(1837), SITE(52148)), Value(99.0), 1)) && less(get(t_40088, NM(1664), SITE(52149)), Value(99.0), 1))))}; invoke(t81575, NM(44), SITE(52150), t81576, uint32_t(2)); }); });
Value tips_40093 = get(get(G.S36_5175, NM(2217), SITE(52151)), NM(1029), SITE(52152)); Value light4_40094 = get(get(G.S36_5175, NM(2217), SITE(52153)), NM(241), SITE(52154));
if (truthy(({ const Value t81577 = G.cranking_5266; !truthy(t81577) ? t81577 : Value(less(get(t_40088, NM(2211), SITE(52155)), Value(0.0), 1)); }))) {
(void)({ const Value t81578[] = {Value(false)}; call(G.crank6_5267, undefined, t81578, uint32_t(1)); });
}
if (((((((((st4_40089 && equal(ph_40090, Value(0.0))) && less(get(t_40088, NM(2211), SITE(52156)), Value(0.0), 1)) && !equal(get(t_40088, NM(57), SITE(52157)), Value(1.0))) && less(get(t_40088, NM(57), SITE(52158)), Value(0.0), 3)) && !truthy(get(t_40088, NM(2283), SITE(52159)))) && less(get(G.S36_5175, NM(515), SITE(52160)), Value(0.4), 1)) && !truthy(call(G.pro_5227, undefined, nullptr, uint32_t(0)))) && ({ Value t81581 = ({ const Value t81579 = global(NM(1009), SITE(52161)); invoke(t81579, NM(919), SITE(52162), nullptr, uint32_t(0)); }); less(t81581, ({ const Value t81580 = get(G.S36_5175, NM(436), SITE(52163)); truthy(t81580) ? t81580 : Value(0.0); }), 1); }))) {
{
(void)({ Value t81584 = G.S36_5175; ({ const Value t81583 = add(({ const Value t81582 = global(NM(1009), SITE(52164)); invoke(t81582, NM(919), SITE(52165), nullptr, uint32_t(0)); }), Value(600.0)); set(t81584, NM(436), t81583, SITE(52166)); t81583; }); });
(void)({ const Value t81585 = G.host3_5156; ({ const Value t81586[] = {TX(4568), made(SHAPE(58), {Value((less(get(t_40088, NM(57), SITE(52167)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t81585, NM(2207), SITE(52168), t81586, uint32_t(2)); }); });
}
}
bool dead2_40095 = less(get(t_40088, NM(1817), SITE(52169)), Value(0.0), 2); bool idle5_40096 = (!less(get(t_40088, NM(2211), SITE(52170)), Value(0.0), 1) && !dead2_40095);
(void)({ const Value t81587 = get(G.body2_5149, NM(43), SITE(52171)); ({ const Value t81588[] = {TX(4569), Value(dead2_40095)}; invoke(t81587, NM(44), SITE(52172), t81588, uint32_t(2)); }); });
(void)({ const Value t81589 = get(G.body2_5149, NM(43), SITE(52173)); ({ const Value t81590[] = {TX(4570), Value(!less(get(t_40088, NM(1378), SITE(52174)), Value(0.0), 1))}; invoke(t81589, NM(44), SITE(52175), t81590, uint32_t(2)); }); });
(void)({ const Value t81591 = get(G.body2_5149, NM(43), SITE(52176)); ({ const Value t81592[] = {TX(173), Value(((!st4_40089 && less(get(t_40088, NM(2284), SITE(52177)), Value(30.0), 0)) && less(get(t_40088, NM(1777), SITE(52178)), Value(3.0), 0)))}; invoke(t81591, NM(44), SITE(52179), t81592, uint32_t(2)); }); });
(void)({ const Value t81594 = get(({ const Value t81593[] = {TX(4571)}; call(G.__5148, undefined, t81593, uint32_t(1)); }), NM(43), SITE(52180)); ({ const Value t81595[] = {TX(3020), Value((idle5_40096 && !truthy(G.cranking_5266)))}; invoke(t81594, NM(44), SITE(52181), t81595, uint32_t(2)); }); });
if (less(get(t_40088, NM(479), SITE(52182)), Value(0.0), 1)) {
{
double m3_40103 = Jround((Jmin(0.97, num(get(t_40088, NM(479), SITE(52183)))) * 100.0));
if (!equal(Value(m3_40103), get(G.S36_5175, NM(734), SITE(52184)))) {
{
(void)({ const double t81596 = m3_40103; set(G.S36_5175, NM(734), Value(t81596), SITE(52185)); t81596; });
(void)({ Value t81599 = get(({ const Value t81597[] = {TX(4572)}; call(G.__5148, undefined, t81597, uint32_t(1)); }), NM(46), SITE(52186)); ({ const Value t81598 = add(Value(m3_40103), TX(4454)); set(t81599, NM(1793), t81598, SITE(52187)); t81598; }); });
}
}
}
}
if (idle5_40096) {
{
(void)({ Value t81600 = G.slotA_5376; f5711(t81600, (less(get(t_40088, NM(1378), SITE(52188)), Value(0.0), 1) ? TX(4573) : TX(4574))); });
(void)({ const bool t81601 = false; set(G.slotA_5376, NM(2285), Value(t81601), SITE(52189)); t81601; });
(void)({ const Value t81602 = get(G.slotA_5376, NM(43), SITE(52190)); ({ const Value t81603[] = {TX(4465), Value(!less(get(t_40088, NM(1378), SITE(52191)), Value(0.0), 1))}; invoke(t81602, NM(44), SITE(52192), t81603, uint32_t(2)); }); });
}
} else {
if ((st4_40089 && equal(ph_40090, Value(0.0)))) {
{
(void)f5711(G.slotA_5376, TX(4575));
(void)({ Value t81605 = G.slotA_5376; ({ const bool t81604 = less(get(t_40088, NM(1817), SITE(52193)), Value(0.0), 2); set(t81605, NM(2285), Value(t81604), SITE(52194)); t81604; }); });
(void)({ const Value t81606 = get(G.slotA_5376, NM(43), SITE(52195)); ({ const Value t81607[] = {TX(4465), Value((!!truthy(tips_40093) && equal(({ const Value t81608[] = {t_40088}; call(G.warmth_5209, undefined, t81608, uint32_t(1)); }), Value(0.0))))}; invoke(t81606, NM(44), SITE(52196), t81607, uint32_t(2)); }); });
}
} else {
{
(void)f5711(G.slotA_5376, TX(4576));
(void)({ const bool t81609 = st4_40089; set(G.slotA_5376, NM(2285), Value(t81609), SITE(52197)); t81609; });
(void)({ const Value t81610 = get(G.slotA_5376, NM(43), SITE(52198)); ({ const Value t81611[] = {TX(4465)}; invoke(t81610, NM(2272), SITE(52199), t81611, uint32_t(1)); }); });
}
}
}
if (((!idle5_40096 && !(st4_40089 && equal(ph_40090, Value(0.0)))) && less(get(t_40088, NM(1777), SITE(52200)), Value(4.0), 1))) {
{
(void)({ Value t81612 = G.slotA_5376; f5711(t81612, call(G.handName_5232, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t81613 = false; set(G.slotA_5376, NM(2285), Value(t81613), SITE(52201)); t81613; });
}
}
(void)({ Value t81615 = G.slotA_5376; ({ const bool t81614 = (((st4_40089 && less(ph_40090, Value(0.0), 1)) && !idle5_40096) || (!!truthy(get(get(G.S36_5175, NM(910), SITE(52202)), NM(907), SITE(52203))) && less(get(t_40088, NM(1777), SITE(52204)), Value(4.0), 1))); set(t81615, NM(931), Value(t81614), SITE(52205)); t81614; }); });
Value am_40097 = call(G.auto2_5270, undefined, nullptr, uint32_t(0)); Value bot_40098 = ({ const bool t81616 = less(get(tn_40091, NM(1953), SITE(52206)), Value(0.0), 1); !t81616 ? Value(t81616) : call(G.nosNow_5220, undefined, nullptr, uint32_t(0)); });
(void)({ Value t81622 = G.up5_5378; ({ const Value t81621 = ({ const Value t81620 = ({ const bool t81619 = !!truthy(get(get(G.S36_5175, NM(910), SITE(52207)), NM(907), SITE(52208))); t81619 ? Value(t81619) : ({ const Value t81618 = ({ const Value t81617 = am_40097; !truthy(t81617) ? t81617 : Value(less(get(t_40088, NM(57), SITE(52209)), Value(0.0), 1)); }); !truthy(t81618) ? t81618 : Value(!truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0)))); }); }); truthy(t81620) ? t81620 : Value(((idle5_40096 && !truthy(G.cranking_5266)) && !truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))))); }); set(t81622, NM(931), t81621, SITE(52210)); t81621; }); });
bool ch2_40099 = (st4_40089 && less(get(get(get(G.S36_5175, NM(910), SITE(52211)), NM(1415), SITE(52212)), NM(2286), SITE(52213)), Value(0.0), 1));
if (truthy(get(G.pad_5371, NM(81), SITE(52214)))) {
{
(void)({ const Value t81623[] = {G.slotA_5376, (truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))) ? ((st4_40089 && equal(ph_40090, Value(0.0))) ? TX(4539) : TX(2830)) : (idle5_40096 ? TX(4321) : ((st4_40089 && equal(ph_40090, Value(0.0))) ? TX(4539) : (st4_40089 ? TX(26) : TX(4321)))))}; call(G.hint2_5373, undefined, t81623, uint32_t(2)); });
(void)({ const Value t81624[] = {G.slotB_5377, (truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))) ? TX(2568) : (idle5_40096 ? TX(4321) : (truthy(bot_40098) ? TX(4539) : ((ch2_40099 && less(ph_40090, Value(2.0), 3)) ? TX(2830) : TX(2568)))))}; call(G.hint2_5373, undefined, t81624, uint32_t(2)); });
}
}
if (idle5_40096) {
{
(void)({ Value t81625 = G.slotB_5377; f5711(t81625, (less(get(t_40088, NM(2287), SITE(52215)), Value(0.0), 1) ? TX(4577) : (truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0))) ? TX(4578) : TX(4579)))); });
(void)({ const bool t81626 = false; set(G.slotB_5377, NM(2285), Value(t81626), SITE(52216)); t81626; });
(void)({ const Value t81627 = get(G.slotB_5377, NM(43), SITE(52217)); ({ const Value t81628[] = {TX(1416)}; invoke(t81627, NM(437), SITE(52218), t81628, uint32_t(1)); }); });
}
} else {
if (truthy(bot_40098)) {
{
(void)({ Value t81629 = G.slotB_5377; f5711(t81629, (less(get(t_40088, NM(654), SITE(52220)), Value(0.0), 1) ? (less(get(t_40088, NM(1953), SITE(52219)), Value(0.1), 1) ? TX(4580) : TX(4581)) : TX(4582))); });
(void)({ const bool t81630 = false; set(G.slotB_5377, NM(2285), Value(t81630), SITE(52221)); t81630; });
(void)({ const Value t81631 = get(G.slotB_5377, NM(43), SITE(52222)); ({ const Value t81632[] = {TX(1416), Value(less(get(t_40088, NM(1953), SITE(52223)), Value(0.1), 1))}; invoke(t81631, NM(44), SITE(52224), t81632, uint32_t(2)); }); });
(void)({ Value t81634 = get(get(G.slotB_5377, NM(2258), SITE(52226)), NM(46), SITE(52227)); ({ const Value t81633 = add(get(t_40088, NM(654), SITE(52225)), TX(4454)); set(t81634, NM(51), t81633, SITE(52228)); t81633; }); });
}
} else {
{
if (truthy(get(G.slotB_5377, NM(2258), SITE(52229)))) { (void)({ const double t81635 = 0.0; set(get(get(G.slotB_5377, NM(2258), SITE(52230)), NM(46), SITE(52231)), NM(51), Value(t81635), SITE(52232)); t81635; });
 }
(void)({ Value t81637 = G.slotB_5377; f5711(t81637, ((ch2_40099 && less(ph_40090, Value(2.0), 3)) ? (equal(get(t_40088, NM(1725), SITE(52234)), Value(1.0)) ? TX(4583) : (equal(get(t_40088, NM(1725), SITE(52233)), Value(2.0)) ? TX(4584) : TX(4585))) : ({ const Value t81636[] = {t_40088, am_40097}; call(G.lower_5384, undefined, t81636, uint32_t(2)); }))); });
(void)({ const Value t81638 = get(G.slotB_5377, NM(43), SITE(52235)); ({ const Value t81639[] = {TX(1416), Value(((((!!truthy(tips_40093) && ch2_40099) && equal(ph_40090, Value(3.0))) && equal(get(t_40088, NM(1725), SITE(52236)), Value(0.0))) && ({ Value t81640 = get(t_40088, NM(1777), SITE(52237)); less(t81640, get(get(get(G.S36_5175, NM(910), SITE(52238)), NM(1415), SITE(52239)), NM(2286), SITE(52240)), 0); })))}; invoke(t81638, NM(44), SITE(52241), t81639, uint32_t(2)); }); });
(void)({ Value t81644 = G.slotB_5377; ({ const Value t81643 = ({ const bool t81642 = ((ch2_40099 && less(ph_40090, Value(2.0), 3)) && less(get(t_40088, NM(1725), SITE(52242)), Value(0.0), 1)); t81642 ? Value(t81642) : ({ const Value t81641 = am_40097; !truthy(t81641) ? t81641 : Value(less(get(t_40088, NM(57), SITE(52243)), Value(0.0), 0)); }); }); set(t81644, NM(2285), t81643, SITE(52244)); t81643; }); });
}
}
}
if (truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0)))) {
{
Value k_40104 = ({ const Value t81645[] = {TX(4535)}; call(G.__5148, undefined, t81645, uint32_t(1)); }); bool pw_40105 = less(get(t_40088, NM(1378), SITE(52245)), Value(0.0), 1);
(void)f5711(k_40104, ((dead2_40095 && !truthy(get(G.S36_5175, NM(2191), SITE(52250)))) ? ((st4_40089 && less(get(get(G.S36_5175, NM(2217), SITE(52246)), NM(2218), SITE(52247)), Value(2.0), 0)) ? TX(4586) : TX(4587)) : (less(get(t_40088, NM(2287), SITE(52249)), Value(0.0), 1) ? TX(4577) : ((!pw_40105 && !truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))) ? TX(4588) : (less(get(t_40088, NM(2211), SITE(52248)), Value(0.0), 1) ? TX(4576) : (truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0))) ? TX(4578) : TX(4579)))))));
(void)({ const Value t81646 = get(k_40104, NM(43), SITE(52251)); ({ const Value t81647[] = {TX(4465), Value((!pw_40105 || !less(get(t_40088, NM(2211), SITE(52252)), Value(0.0), 1)))}; invoke(t81646, NM(44), SITE(52253), t81647, uint32_t(2)); }); });
(void)({ const Value t81648 = get(k_40104, NM(43), SITE(52254)); ({ const Value t81649[] = {TX(1416), Value(less(get(t_40088, NM(2287), SITE(52255)), Value(0.0), 1))}; invoke(t81648, NM(44), SITE(52256), t81649, uint32_t(2)); }); });
bool burn_40106 = ((st4_40089 && equal(ph_40090, Value(0.0))) && !truthy(call(G.weak_5264, undefined, nullptr, uint32_t(0))));
(void)({ Value t81651 = G.slotA_5376; ({ const bool t81650 = (!burn_40106 && !((ch2_40099 && less(ph_40090, Value(2.0), 3)) && less(ph_40090, Value(4.0), 0))); set(t81651, NM(931), Value(t81650), SITE(52257)); t81650; }); });
if (burn_40106) {
{
(void)f5711(G.slotA_5376, TX(4575));
(void)({ Value t81653 = G.slotA_5376; ({ const bool t81652 = less(get(t_40088, NM(1817), SITE(52258)), Value(0.0), 2); set(t81653, NM(2285), Value(t81652), SITE(52259)); t81652; }); });
(void)({ const Value t81654 = get(G.slotA_5376, NM(43), SITE(52260)); ({ const Value t81655[] = {TX(4465), Value((!!truthy(tips_40093) && less(({ const Value t81656[] = {t_40088}; call(G.warmth_5209, undefined, t81656, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t81654, NM(44), SITE(52261), t81655, uint32_t(2)); }); });
(void)({ const Value t81657 = get(G.slotA_5376, NM(43), SITE(52262)); ({ const Value t81658[] = {TX(2376), Value(less(get(t_40088, NM(228), SITE(52263)), Value(0.2), 1))}; invoke(t81657, NM(44), SITE(52264), t81658, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5376, NM(931), SITE(52265)))) {
{
(void)({ Value t81659 = G.slotA_5376; f5711(t81659, (equal(get(t_40088, NM(1725), SITE(52267)), Value(1.0)) ? TX(4583) : (equal(get(t_40088, NM(1725), SITE(52266)), Value(2.0)) ? TX(4584) : TX(4585)))); });
(void)({ Value t81661 = G.slotA_5376; ({ const bool t81660 = less(get(t_40088, NM(1725), SITE(52268)), Value(0.0), 1); set(t81661, NM(2285), Value(t81660), SITE(52269)); t81660; }); });
(void)({ const Value t81662 = get(G.slotA_5376, NM(43), SITE(52270)); ({ const Value t81663[] = {TX(4465), Value((((!!truthy(tips_40093) && equal(ph_40090, Value(3.0))) && equal(get(t_40088, NM(1725), SITE(52271)), Value(0.0))) && ({ Value t81664 = get(t_40088, NM(1777), SITE(52272)); less(t81664, get(get(get(G.S36_5175, NM(910), SITE(52273)), NM(1415), SITE(52274)), NM(2286), SITE(52275)), 0); })))}; invoke(t81662, NM(44), SITE(52276), t81663, uint32_t(2)); }); });
}
}
}
(void)({ Value t81667 = ({ const Value t81665[] = {TX(4534)}; call(G.__5148, undefined, t81665, uint32_t(1)); }); ({ const bool t81666 = (!truthy(get(G.slotA_5376, NM(931), SITE(52277))) || !!truthy(get(get(G.S36_5175, NM(910), SITE(52278)), NM(907), SITE(52279)))); set(t81667, NM(931), Value(t81666), SITE(52280)); t81666; }); });
(void)({ Value t81669 = G.slotB_5377; ({ const bool t81668 = !!truthy(get(get(G.S36_5175, NM(910), SITE(52281)), NM(907), SITE(52282))); set(t81669, NM(931), Value(t81668), SITE(52283)); t81668; }); });
(void)({ Value t81671 = G.slotB_5377; f5711(t81671, ({ const Value t81670[] = {t_40088, am_40097}; call(G.lower_5384, undefined, t81670, uint32_t(2)); })); });
(void)({ Value t81674 = G.slotB_5377; ({ const Value t81673 = ({ const Value t81672 = am_40097; !truthy(t81672) ? t81672 : Value(less(get(t_40088, NM(57), SITE(52284)), Value(0.0), 0)); }); set(t81674, NM(2285), t81673, SITE(52285)); t81673; }); });
(void)({ const Value t81675 = get(G.slotB_5377, NM(43), SITE(52286)); ({ const Value t81676[] = {TX(1416)}; invoke(t81675, NM(2272), SITE(52287), t81676, uint32_t(1)); }); });
(void)({ const Value t81678 = get(({ const Value t81677[] = {TX(4571)}; call(G.__5148, undefined, t81677, uint32_t(1)); }), NM(43), SITE(52288)); ({ const Value t81679[] = {TX(3020)}; invoke(t81678, NM(2272), SITE(52289), t81679, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t81681 = true; set(({ const Value t81680[] = {TX(4534)}; call(G.__5148, undefined, t81680, uint32_t(1)); }), NM(931), Value(t81681), SITE(52290)); t81681; });
(void)({ const bool t81682 = false; set(G.slotB_5377, NM(931), Value(t81682), SITE(52291)); t81682; });
}
}
(void)({ Value t81685 = G.up5_5378; ({ const Value t81684 = ({ const Value t81683 = am_40097; !truthy(t81683) ? t81683 : Value(less(get(t_40088, NM(57), SITE(52292)), Value(0.0), 1)); }); set(t81685, NM(2285), t81684, SITE(52293)); t81684; }); });
(void)({ const Value t81686 = get(G.up5_5378, NM(43), SITE(52294)); ({ const Value t81687[] = {TX(4589), ({ const Value t81688 = am_40097; !truthy(t81688) ? t81688 : Value(less(get(t_40088, NM(57), SITE(52295)), Value(0.0), 1)); })}; invoke(t81686, NM(44), SITE(52296), t81687, uint32_t(2)); }); });
(void)({ Value t81691 = ({ const Value t81689[] = {TX(4535)}; call(G.__5148, undefined, t81689, uint32_t(1)); }); ({ const bool t81690 = !truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))); set(t81691, NM(931), Value(t81690), SITE(52297)); t81690; }); });
{
Value l_40107 = ({ const Value t81692[] = {TX(4590)}; call(G.__5148, undefined, t81692, uint32_t(1)); });
(void)({ const bool t81693 = ((!equal(get(G.S36_5175, NM(1000), SITE(52298)), TX(2631)) || !!truthy(get(G.S36_5175, NM(2191), SITE(52299)))) || less(get(t_40088, NM(1777), SITE(52300)), Value(15.0), 1)); set(l_40107, NM(931), Value(t81693), SITE(52301)); t81693; });
if (({ Value t81695 = get(get(l_40107, NM(2256), SITE(52302)), NM(64), SITE(52303)); !equal(t81695, ({ Value t81694 = G.LANDS5_4281; element(t81694, get(get(G.tour_5348, NM(162), SITE(52304)), NM(63), SITE(52305))); })); })) {
{
(void)({ Value t81698 = get(l_40107, NM(2256), SITE(52308)); ({ const Value t81697 = ({ Value t81696 = G.LANDS5_4281; element(t81696, get(get(G.tour_5348, NM(162), SITE(52306)), NM(63), SITE(52307))); }); set(t81698, NM(64), t81697, SITE(52309)); t81697; }); });
(void)({ Value t81700 = get(l_40107, NM(2288), SITE(52312)); ({ const Value t81699 = get(get(l_40107, NM(2256), SITE(52310)), NM(64), SITE(52311)); set(t81700, NM(2205), t81699, SITE(52313)); t81699; }); });
}
}
}
(void)({ Value t81703 = ({ const Value t81701[] = {TX(4536)}; call(G.__5148, undefined, t81701, uint32_t(1)); }); ({ const bool t81702 = !!truthy(get(get(G.S36_5175, NM(910), SITE(52314)), NM(907), SITE(52315))); set(t81703, NM(931), Value(t81702), SITE(52316)); t81702; }); });
(void)({ Value t81705 = ({ const Value t81704[] = {TX(4534)}; call(G.__5148, undefined, t81704, uint32_t(1)); }); f5711(t81705, call(G.handName_5232, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t81707 = get(({ const Value t81706[] = {TX(4534)}; call(G.__5148, undefined, t81706, uint32_t(1)); }), NM(43), SITE(52317)); ({ const Value t81708[] = {TX(2376), G.handOn_5233}; invoke(t81707, NM(44), SITE(52318), t81708, uint32_t(2)); }); });
(void)({ const Value t81709 = get(G.slotA_5376, NM(43), SITE(52319)); ({ const Value t81710[] = {TX(2376), ({ const Value t81712 = ({ const bool t81711 = !truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0))); !t81711 ? Value(t81711) : G.handOn_5233; }); !truthy(t81712) ? t81712 : Value(!idle5_40096); })}; invoke(t81709, NM(44), SITE(52320), t81710, uint32_t(2)); }); });
if (({ Value t81716 = get(get(G.up5_5378, NM(2256), SITE(52321)), NM(64), SITE(52322)); !equal(t81716, ({ Value t81715 = get(G.up5_5378, NM(2256), SITE(52323)); ({ const Value t81714 = ({ const Value t81713[] = {t_40088, am_40097}; call(G.higher_5385, undefined, t81713, uint32_t(2)); }); set(t81715, NM(64), t81714, SITE(52324)); t81714; }); })); })) {
(void)({ Value t81718 = get(G.up5_5378, NM(2288), SITE(52327)); ({ const Value t81717 = get(get(G.up5_5378, NM(2256), SITE(52325)), NM(64), SITE(52326)); set(t81718, NM(2205), t81717, SITE(52328)); t81717; }); });
}
(void)({ const Value t81720 = get(({ const Value t81719[] = {TX(4538)}; call(G.__5148, undefined, t81719, uint32_t(1)); }), NM(43), SITE(52329)); ({ const Value t81721[] = {TX(2376), Value(less(get(t_40088, NM(228), SITE(52330)), Value(0.2), 1))}; invoke(t81720, NM(44), SITE(52331), t81721, uint32_t(2)); }); });
if (less(get(tn_40091, NM(1953), SITE(52332)), Value(0.0), 1)) {
{
Value g_40108 = ({ const Value t81722[] = {TX(4591)}; call(G.__5148, undefined, t81722, uint32_t(1)); }); Value s2_40109 = (truthy(({ const Value t81723 = call(G.live2_5231, undefined, nullptr, uint32_t(0)); !truthy(t81723) ? t81723 : bot_40098; })) ? (less(get(t_40088, NM(654), SITE(52334)), Value(0.0), 1) ? (less(get(t_40088, NM(1953), SITE(52333)), Value(0.1), 1) ? TX(4580) : TX(4581)) : TX(4582)) : TX(4592));
if (!equal(get(g_40108, NM(2205), SITE(52335)), s2_40109)) {
(void)({ const Value t81724 = s2_40109; set(g_40108, NM(2205), t81724, SITE(52336)); t81724; });
}
}
}
(void)({ const Value t81725 = get(G.up5_5378, NM(43), SITE(52337)); ({ const Value t81726[] = {TX(4593), Value((((!!truthy(light4_40094) && less(get(t_40088, NM(2289), SITE(52338)), Value(0.0), 1)) && ({ Value t81728 = get(t_40088, NM(28), SITE(52339)); less(t81728, Value(({ Value t81727 = get(t_40088, NM(2289), SITE(52340)); (num(t81727) - (num(get(t_40088, NM(1783), SITE(52341))) * 0.02)); })), 1); })) && !truthy(get(t_40088, NM(2283), SITE(52342)))))}; invoke(t81725, NM(44), SITE(52343), t81726, uint32_t(2)); }); });
if (((!st4_40089 && equal(get(get(G.S36_5175, NM(2217), SITE(52344)), NM(2218), SITE(52345)), Value(0.0))) && ((dead2_40095 || less(get(t_40088, NM(1837), SITE(52346)), Value(0.0), 2)) || less(get(t_40088, NM(1974), SITE(52347)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5175, NM(2290), SITE(52348)))) {
(void)({ Value t81730 = G.S36_5175; ({ const Value t81729 = get(t_40088, NM(104), SITE(52349)); set(t81730, NM(2290), t81729, SITE(52350)); t81729; }); });
} else {
if ((({ double t81732 = ({ Value t81731 = get(t_40088, NM(104), SITE(52351)); (num(t81731) - num(get(G.S36_5175, NM(2290), SITE(52352)))); }); (t81732 > (truthy(get(get(G.S36_5175, NM(1015), SITE(52353)), NM(2262), SITE(52354))) ? 14.0 : 4.0)); }) || ({ Value t81733 = get(t_40088, NM(104), SITE(52355)); less(t81733, get(G.S36_5175, NM(2290), SITE(52356)), 0); }))) {
{
(void)({ const double t81734 = 0.0; set(G.S36_5175, NM(2290), Value(t81734), SITE(52357)); t81734; });
(void)f5655();
if (dead2_40095) {
(void)({ const Value t81735 = G.host3_5156; ({ const Value t81736[] = {TX(2963), made(SHAPE(994), {Value(false)})}; invoke(t81735, NM(2207), SITE(52358), t81736, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t81737 = 0.0; set(G.S36_5175, NM(2290), Value(t81737), SITE(52359)); t81737; });
}
Value fixIt_40100 = (equal(get(get(G.S36_5175, NM(2217), SITE(52362)), NM(2218), SITE(52363)), Value(0.0)) ? TX(4594) : ((equal(get(get(G.S36_5175, NM(2217), SITE(52360)), NM(2218), SITE(52361)), Value(1.0)) && st4_40089) ? TX(4595) : TX(4596)));
if (st4_40089) {
{
if (less(get(t_40088, NM(1817), SITE(52364)), Value(0.0), 2)) {
(void)({ const Value t81738[] = {add(TX(4597), fixIt_40100), TX(2598)}; call(G.say3_6436, undefined, t81738, uint32_t(2)); });
} else {
if (less(get(t_40088, NM(1837), SITE(52365)), Value(0.0), 2)) {
(void)({ const Value t81739[] = {add(TX(4598), fixIt_40100), TX(2598)}; call(G.say3_6436, undefined, t81739, uint32_t(2)); });
} else {
if (truthy(({ const bool t81740 = (((equal(ph_40090, Value(0.0)) && !idle5_40096) && !equal(get(t_40088, NM(57), SITE(52366)), Value(1.0))) && !truthy(get(t_40088, NM(2283), SITE(52367)))); !t81740 ? Value(t81740) : call(G.pro_5227, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t81741[] = {TX(4599), TX(26)}; call(G.say3_6436, undefined, t81741, uint32_t(2)); });
} else {
if ((equal(ph_40090, Value(0.0)) && idle5_40096)) {
(void)({ const Value t81742[] = {({ const Value t81743[] = {t_40088}; call(G.wake4_5386, undefined, t81743, uint32_t(1)); }), (less(get(t_40088, NM(2287), SITE(52368)), Value(0.0), 1) ? TX(2630) : TX(26))}; call(G.say3_6436, undefined, t81742, uint32_t(2)); });
} else {
if ((idle5_40096 && less(ph_40090, Value(4.0), 0))) {
(void)({ const Value t81744[] = {(less(get(t_40088, NM(2275), SITE(52369)), Value(0.0), 2) ? TX(4600) : TX(4601)), TX(2598)}; call(G.say3_6436, undefined, t81744, uint32_t(2)); });
} else {
if (truthy(({ const bool t81746 = (equal(ph_40090, Value(0.0)) && less(get(t_40088, NM(228), SITE(52370)), Value(0.1), 0)); !t81746 ? Value(t81746) : ({ const Value t81745[] = {get(t_40088, NM(2291), SITE(52371)), get(get(G.S36_5175, NM(2217), SITE(52372)), NM(2219), SITE(52373))}; call(G.word2_3258, undefined, t81745, uint32_t(2)); }); }))) {
(void)({ Arr* t81747 = array(1); spread(t81747, ({ const Value t81748[] = {get(t_40088, NM(2291), SITE(52374)), get(get(G.S36_5175, NM(2217), SITE(52375)), NM(2219), SITE(52376))}; call(G.word2_3258, undefined, t81748, uint32_t(2)); })); const Value t81747r = call(G.say3_6436, undefined, t81747->a, uint32_t(t81747->n)); keep(t81747); t81747r; });
} else {
if (!truthy(tips_40093)) {
(void)({ const Value t81749[] = {(equal(ph_40090, Value(0.0)) ? glue({TX(4602), ({ const Value t81750 = G.U_107; ({ const Value t81751[] = {TX(4603), get(t_40088, NM(2292), SITE(52377))}; invoke(t81750, NM(64), SITE(52378), t81751, uint32_t(2)); }); })}) : ((equal(ph_40090, Value(3.0)) && less(get(t_40088, NM(964), SITE(52379)), Value(0.8), 0)) ? TX(4604) : TX(26))), (equal(ph_40090, Value(3.0)) ? TX(4605) : TX(26))}; call(G.say3_6436, undefined, t81749, uint32_t(2)); });
} else {
if (equal(ph_40090, Value(0.0))) {
{
Value w_40111 = ({ const Value t81752[] = {t_40088}; call(G.warmth_5209, undefined, t81752, uint32_t(1)); }); Value T4_40112 = glue({TX(4602), ({ const Value t81753 = G.U_107; ({ const Value t81754[] = {TX(4603), get(t_40088, NM(2292), SITE(52380))}; invoke(t81753, NM(64), SITE(52381), t81754, uint32_t(2)); }); })});
(void)({ const Value t81755[] = {(truthy(({ const bool t81759 = less(w_40111, Value(0.0), 0); !t81759 ? Value(t81759) : call(G.weak_5264, undefined, nullptr, uint32_t(0)); })) ? glue({T4_40112, TX(4606)}) : (less(w_40111, Value(0.0), 0) ? glue({T4_40112, TX(4607), ({ const Value t81756 = G.U_107; ({ const Value t81757[] = {TX(4603), Value(std::ceil(num(({ const Value t81758 = get(t_40088, NM(2293), SITE(52382)); !t81758.none() ? t81758 : Value(78.0); }))))}; invoke(t81756, NM(64), SITE(52383), t81757, uint32_t(2)); }); }), TX(4608)}) : (less(w_40111, Value(0.0), 1) ? glue({T4_40112, TX(4609)}) : glue({T4_40112, TX(4610)})))), (truthy(w_40111) ? TX(26) : TX(2630))}; call(G.say3_6436, undefined, t81755, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t81762 = equal(ph_40090, Value(1.0)); !t81762 ? Value(t81762) : ({ const Value t81760 = G.runs3_5354; ({ const Value t81761[] = {t_40088}; invoke(t81760, NM(1494), SITE(52384), t81761, uint32_t(1)); }); }); }))) {
(void)({ const Value t81763[] = {({ const Value t81764 = G.runs3_5354; ({ const Value t81765[] = {t_40088}; invoke(t81764, NM(1494), SITE(52385), t81765, uint32_t(1)); }); }), TX(4605)}; call(G.say3_6436, undefined, t81763, uint32_t(2)); });
} else {
if (equal(ph_40090, Value(1.0))) {
(void)({ const Value t81766[] = {TX(4611)}; call(G.say3_6436, undefined, t81766, uint32_t(1)); });
} else {
if (equal(ph_40090, Value(2.0))) {
(void)({ const Value t81767[] = {((equal(get(t_40088, NM(57), SITE(52386)), Value(0.0)) && !truthy(get(t_40088, NM(2283), SITE(52387)))) ? TX(4612) : TX(26))}; call(G.say3_6436, undefined, t81767, uint32_t(1)); });
} else {
if (equal(ph_40090, Value(3.0))) {
(void)({ const Value t81768[] = {((ch2_40099 && equal(get(t_40088, NM(1725), SITE(52401)), Value(0.0))) ? (({ Value t81771 = get(t_40088, NM(1777), SITE(52393)); less(t81771, get(get(get(G.S36_5175, NM(910), SITE(52394)), NM(1415), SITE(52395)), NM(2286), SITE(52396)), 1); }) ? glue({TX(4613), ({ const Value t81769 = G.U_107; ({ const Value t81770[] = {get(get(get(G.S36_5175, NM(910), SITE(52388)), NM(1415), SITE(52389)), NM(2286), SITE(52390))}; invoke(t81769, NM(150), SITE(52391), t81770, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(52392)), TX(4614)}) : TX(4615)) : (less(get(t_40088, NM(1974), SITE(52400)), Value(0.0), 1) ? TX(4616) : ((less(get(t_40088, NM(957), SITE(52398)), Value(0.4), 1) && !truthy(get(t_40088, NM(2294), SITE(52399)))) ? TX(4617) : (less(get(t_40088, NM(964), SITE(52397)), Value(0.8), 0) ? TX(4604) : TX(4618))))), ((less(get(t_40088, NM(957), SITE(52402)), Value(0.4), 1) || less(get(t_40088, NM(964), SITE(52403)), Value(0.8), 0)) ? TX(4605) : TX(26))}; call(G.say3_6436, undefined, t81768, uint32_t(2)); });
} else {
if (less(ph_40090, Value(4.0), 3)) {
(void)({ const Value t81772[] = {TX(26)}; call(G.say3_6436, undefined, t81772, uint32_t(1)); });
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
(void)({ const Value t81773 = G.pa_5157; ({ const Value t81774[] = {TX(50), TX(4619), TX(3112), (less(get(t_40088, NM(2212), SITE(52404)), Value(45.0), 0) ? TX(4620) : TX(4621))}; invoke(t81773, NM(1782), SITE(52405), t81774, uint32_t(4)); }); });
}
if ((((equal(ph_40090, Value(2.0)) && !truthy(get(get(G.S36_5175, NM(2234), SITE(52406)), NM(833), SITE(52407)))) && less(get(t_40088, NM(1716), SITE(52408)), Value(1.0), 1)) && less(get(t_40088, NM(1716), SITE(52409)), Value(25.0), 0))) {
{
if (less(get(t_40088, NM(1935), SITE(52410)), Value(0.6), 1)) {
{
(void)({ const double t81775 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52411)), NM(833), Value(t81775), SITE(52412)); t81775; });
(void)({ const Value t81776 = G.pa_5157; ({ const Value t81777[] = {Value(0.0), TX(4622)}; invoke(t81776, NM(947), SITE(52413), t81777, uint32_t(2)); }); });
}
} else {
if ((({ Value t81778 = get(t_40088, NM(28), SITE(52414)); less(t81778, Value((num(get(get(G.S36_5175, NM(910), SITE(52415)), NM(1782), SITE(52416))) * 1.25)), 0); }) && less(get(t_40088, NM(522), SITE(52417)), Value(0.5), 1))) {
{
(void)({ const double t81779 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52418)), NM(833), Value(t81779), SITE(52419)); t81779; });
(void)({ const Value t81780 = G.pa_5157; ({ const Value t81781[] = {Value(0.0), TX(4623)}; invoke(t81780, NM(947), SITE(52420), t81781, uint32_t(2)); }); });
}
}
}
}
}
if ((((((equal(ph_40090, Value(0.0)) && !idle5_40096) && !truthy(get(get(G.S36_5175, NM(2234), SITE(52421)), NM(1471), SITE(52422)))) && less(get(G.S36_5175, NM(515), SITE(52423)), Value(0.3), 1)) && less(get(t_40088, NM(1716), SITE(52424)), Value((-3.0)), 1)) && less(get(t_40088, NM(1777), SITE(52425)), Value(0.3), 1))) {
{
(void)({ const double t81782 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52426)), NM(1471), Value(t81782), SITE(52427)); t81782; });
(void)({ const Value t81783 = G.pa_5157; ({ const Value t81784[] = {Value(0.0), TX(4624)}; invoke(t81783, NM(947), SITE(52428), t81784, uint32_t(2)); }); });
}
}
if (less(ph_40090, Value(1.0), 3)) {
(void)f5712(t_40088);
}
bool over21_40110 = (((less(ph_40090, Value(1.0), 3) && less(ph_40090, Value(4.0), 0)) && less(get(t_40088, NM(1777), SITE(52429)), Value(1.0), 0)) && ((dead2_40095 || less(get(t_40088, NM(1837), SITE(52430)), Value(0.0), 2)) || less(get(t_40088, NM(2275), SITE(52431)), Value(0.0), 2)));
if (((equal(ph_40090, Value(3.0)) && !truthy(get(get(G.S36_5175, NM(2234), SITE(52432)), NM(2295), SITE(52433)))) && !truthy(get(get(G.S36_5175, NM(311), SITE(52434)), NM(303), SITE(52435))))) {
{
double left_40113 = ({ Value t81786 = ({ Value t81785 = get(get(get(G.S36_5175, NM(910), SITE(52436)), NM(1415), SITE(52437)), NM(1704), SITE(52438)); add(t81785, get(get(get(G.S36_5175, NM(910), SITE(52439)), NM(1415), SITE(52440)), NM(2236), SITE(52441))); }); (num(t81786) - num(get(t_40088, NM(1716), SITE(52442)))); }); double v_40114 = (num(get(t_40088, NM(1777), SITE(52443))) / 3.6);
if ((((((v_40114 * v_40114) / 2.0) / Jmax(1.0, left_40113)) > ((less(get(get(get(G.S36_5175, NM(910), SITE(52444)), NM(1415), SITE(52445)), NM(2296), SITE(52446)), Value(1.0), 0) && !equal(get(t_40088, NM(1725), SITE(52447)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_40088, NM(1777), SITE(52448)), Value(60.0), 1))) {
{
(void)({ const double t81787 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52449)), NM(2295), Value(t81787), SITE(52450)); t81787; });
(void)({ const Value t81788 = G.pa_5157; ({ const Value t81789[] = {Value(0.0), TX(3830)}; invoke(t81788, NM(947), SITE(52451), t81789, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t81791 = ({ const bool t81790 = equal(ph_40090, Value(2.0)); !t81790 ? Value(t81790) : get(G.S36_5175, NM(2237), SITE(52452)); }); !truthy(t81791) ? t81791 : Value(!looseEqual(get(get(G.S36_5175, NM(311), SITE(52453)), NM(275), SITE(52454)), null)); }))) {
{
double q2_40115 = ({ Value t81792 = get(t_40088, NM(1716), SITE(52455)); (num(t81792) / num(get(get(get(G.S36_5175, NM(910), SITE(52456)), NM(1415), SITE(52457)), NM(1704), SITE(52458)))); });
Value d0_40116 = get(get(G.S36_5175, NM(311), SITE(52459)), NM(275), SITE(52460)); double side7_40117 = ((std::fabs(num(d0_40116)) < 0.04) ? 0.0 : (less(d0_40116, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t81793 = side7_40117; !truthy(t81793) ? Value(t81793) : Value(less(get(t_40088, NM(1716), SITE(52461)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t81794 = get(get(G.S36_5175, NM(2234), SITE(52462)), NM(91), SITE(52463)); !truthy(t81794) ? t81794 : Value(!equal(get(get(G.S36_5175, NM(2234), SITE(52464)), NM(91), SITE(52465)), Value(side7_40117))); }))) {
(void)({ const Value t81795 = G.pa_5157; ({ const Value t81796[] = {Value(0.0), ((side7_40117 > 0.0) ? TX(4625) : TX(3119))}; invoke(t81795, NM(947), SITE(52466), t81796, uint32_t(2)); }); });
}
(void)({ const double t81797 = side7_40117; set(get(G.S36_5175, NM(2234), SITE(52467)), NM(91), Value(t81797), SITE(52468)); t81797; });
}
}
if (((q2_40115 > 0.8) && !truthy(get(get(G.S36_5175, NM(2234), SITE(52469)), NM(356), SITE(52470))))) {
{
(void)({ const double t81798 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52471)), NM(356), Value(t81798), SITE(52472)); t81798; });
(void)({ const Value t81799 = G.pa_5157; ({ const Value t81800[] = {Value(0.0), TX(4626)}; invoke(t81799, NM(947), SITE(52473), t81800, uint32_t(2)); }); });
}
}
if (((q2_40115 > 0.5) && !truthy(get(get(G.S36_5175, NM(2234), SITE(52474)), NM(321), SITE(52475))))) {
{
(void)({ const double t81801 = 1.0; set(get(G.S36_5175, NM(2234), SITE(52476)), NM(321), Value(t81801), SITE(52477)); t81801; });
Value d_40118 = get(get(G.S36_5175, NM(311), SITE(52478)), NM(275), SITE(52479));
(void)({ const Value t81802 = G.pa_5157; ({ const Value t81803[] = {Value(0.0), ((std::fabs(num(d_40118)) < 0.08) ? TX(4627) : (less(d_40118, Value(0.0), 0) ? TX(4495) : TX(4562)))}; invoke(t81802, NM(947), SITE(52480), t81803, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_40090, Value(4.0), 3) || over21_40110) && !truthy(get(get(G.S36_5175, NM(311), SITE(52481)), NM(303), SITE(52482))))) {
{
(void)({ const Value t81805 = get(G.S36_5175, NM(311), SITE(52485)); Value t81804 = get(t81805, NM(835), SITE(52483)); if (!truthy(t81804)) { t81804 = ({ const Value t81806 = global(NM(1009), SITE(52486)); invoke(t81806, NM(919), SITE(52487), nullptr, uint32_t(0)); }); set(t81805, NM(835), t81804, SITE(52484)); } t81804; });
double w_40119 = ({ Value t81808 = ({ const Value t81807 = global(NM(1009), SITE(52488)); invoke(t81807, NM(919), SITE(52489), nullptr, uint32_t(0)); }); (num(t81808) - num(get(get(G.S36_5175, NM(311), SITE(52490)), NM(835), SITE(52491)))); });
if ((w_40119 > (over21_40110 ? 3000.0 : 850.0))) {
(void)f5670(t_40088);
}
}
}
if (truthy(({ const Value t81814 = ({ const Value t81813 = ({ const Value t81810 = get(get(G.S36_5175, NM(311), SITE(52492)), NM(303), SITE(52493)); !truthy(t81810) ? t81810 : Value(({ Value t81809 = get(get(G.S36_5175, NM(311), SITE(52494)), NM(1690), SITE(52495)); equal(t81809, ({ 0.0; undefined; })); })); }); !truthy(t81813) ? t81813 : Value((({ Value t81812 = ({ const Value t81811 = global(NM(1009), SITE(52496)); invoke(t81811, NM(919), SITE(52497), nullptr, uint32_t(0)); }); (num(t81812) - num(get(get(G.S36_5175, NM(311), SITE(52498)), NM(835), SITE(52499)))); }) > 1700.0)); }); !truthy(t81814) ? t81814 : Value(!truthy(get(get(G.strip3_5167, NM(2141), SITE(52500)), NM(2297), SITE(52501)))); }))) {
(void)f5669(true);
}
}
} else {
(void)f5713(t_40088);
}
{
bool o_40120 = (equal(get(G.S36_5175, NM(1000), SITE(52502)), TX(2631)) && !!truthy(get(G.tour_5348, NM(904), SITE(52503))));
if (!(o_40120 == G.shut2_5187)) {
{
(void)(G.shut2_5187 = o_40120);
(void)({ const Value t81815 = get(G.body2_5149, NM(43), SITE(52504)); ({ const Value t81816[] = {TX(52), Value(o_40120)}; invoke(t81815, NM(44), SITE(52505), t81816, uint32_t(2)); }); });
if (!o_40120) {
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
}
}
if (truthy(({ const Value t81819 = ({ const Value t81818 = ({ const bool t81817 = (!o_40120 && G.handSelf_5236); !t81817 ? Value(t81817) : G.handOn_5233; }); !truthy(t81818) ? t81818 : Value(less(get(G.S36_5175, NM(1785), SITE(52506)), Value(0.05), 1)); }); !truthy(t81819) ? t81819 : Value(!truthy(G.aided_5214)); }))) {
{
(void)(G.handSelf_5236 = false);
(void)({ const Value t81820[] = {Value(false)}; call(G.hand4_5237, undefined, t81820, uint32_t(1)); });
}
}
}
Value place8_40101 = ({ const bool t81822 = equal(get(G.S36_5175, NM(1000), SITE(52507)), TX(2631)); !t81822 ? Value(t81822) : ({ const Value t81821 = get(G.tour_5348, NM(904), SITE(52508)); truthy(t81821) ? t81821 : get(G.tour_5348, NM(2277), SITE(52509)); }); }); Value tw_40102 = (truthy(({ const bool t81826 = equal(get(G.S36_5175, NM(1000), SITE(52511)), TX(2631)); !t81826 ? Value(t81826) : ({ const Value t81825 = place8_40101; truthy(t81825) ? t81825 : Value(((!idle5_40096 && !dead2_40095) && less(get(t_40088, NM(1837), SITE(52512)), Value(0.0), 1))); }); })) ? ({ const Value t81823 = G.tour_5348; ({ const Value t81824[] = {t_40088}; invoke(t81823, NM(1494), SITE(52510), t81824, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5175, NM(1000), SITE(52513)), TX(2631))) {
{
Value fs_40121 = get(get(G.tour_5348, NM(420), SITE(52514)), NM(499), SITE(52515)); bool rs_40122 = ((equal(({ Value t81828; t81828 = ({ const Value t81829 = get(get(G.tour_5348, NM(420), SITE(52516)), NM(501), SITE(52517)); if (t81829.none()) goto L81827; get(t81829, NM(9), SITE(52518)); }); L81827: t81828; }), TX(18)) && !equal(fs_40121, TX(196))) && less(get(t_40088, NM(2275), SITE(52519)), Value(0.0), 1)); Value w_40123 = (truthy(get(G.tour_5348, NM(904), SITE(52521))) ? TX(4628) : (truthy(get(G.tour_5348, NM(2277), SITE(52520))) ? TX(3394) : (rs_40122 ? TX(4629) : TX(4521)))); Value f3_40124 = ({ const Value t81830[] = {TX(4523)}; call(G.__5148, undefined, t81830, uint32_t(1)); });
if (!equal(get(f3_40124, NM(2205), SITE(52522)), w_40123)) {
(void)({ const Value t81831 = w_40123; set(f3_40124, NM(2205), t81831, SITE(52523)); t81831; });
}
bool on13_40125 = (!!truthy(({ Value t81833; t81833 = ({ const Value t81834 = get(G.tour_5348, NM(862), SITE(52524)); if (t81834.none()) goto L81832; get(t81834, NM(341), SITE(52525)); }); L81832: t81833; })) && !truthy(get(get(G.tour_5348, NM(862), SITE(52526)), NM(410), SITE(52527))));
if (!equal(({ const Value t81835 = get(f3_40124, NM(43), SITE(52528)); ({ const Value t81836[] = {TX(4630)}; invoke(t81835, NM(2240), SITE(52529), t81836, uint32_t(1)); }); }), Value(on13_40125))) {
{
(void)({ const Value t81837 = get(f3_40124, NM(43), SITE(52530)); ({ const Value t81838[] = {TX(4630), Value(on13_40125)}; invoke(t81837, NM(44), SITE(52531), t81838, uint32_t(2)); }); });
(void)({ const Value t81839 = f3_40124; ({ const Value t81840[] = {TX(4490), Value(on13_40125)}; invoke(t81839, NM(2249), SITE(52532), t81840, uint32_t(2)); }); });
}
}
(void)({ const Value t81841 = get(f3_40124, NM(43), SITE(52533)); ({ const Value t81842[] = {TX(4465), ({ const Value t81846 = ({ const Value t81845 = ({ const Value t81843 = listed({TX(198), TX(3), TX(197), TX(199), TX(2592), TX(646), TX(18)}); ({ const Value t81844[] = {fs_40121}; invoke(t81843, NM(249), SITE(52534), t81844, uint32_t(1)); }); }); truthy(t81845) ? t81845 : Value(!!truthy(get(G.tour_5348, NM(904), SITE(52535)))); }); truthy(t81846) ? t81846 : Value(less(get(t_40088, NM(2275), SITE(52536)), Value(0.0), 2)); })}; invoke(t81841, NM(44), SITE(52537), t81842, uint32_t(2)); }); });
}
}
if (truthy(tw_40102)) {
(void)({ const Value t81847[] = {element(tw_40102, 0.0), element(tw_40102, 1.0)}; call(G.say3_6436, undefined, t81847, uint32_t(2)); });
} else {
if (!st4_40089) {
(void)({ const Value t81848[] = {(equal(get(G.host3_5156, NM(2017), SITE(52553)), TX(4637)) ? TX(4631) : (less(get(t_40088, NM(1817), SITE(52552)), Value(0.0), 2) ? add(TX(4632), fixIt_40100) : (less(get(t_40088, NM(1837), SITE(52551)), Value(0.0), 2) ? add(TX(4633), fixIt_40100) : (truthy(get(get(G.S36_5175, NM(910), SITE(52549)), NM(907), SITE(52550))) ? TX(26) : (idle5_40096 ? ({ const Value t81849[] = {t_40088}; call(G.wake4_5386, undefined, t81849, uint32_t(1)); }) : (truthy(({ const Value t81861 = ({ const Value t81859 = tips_40093; !truthy(t81859) ? t81859 : Value(less(get(t_40088, NM(2212), SITE(52546)), Value(45.0), 0)); }); !truthy(t81861) ? t81861 : Value(({ Value t81860 = get(t_40088, NM(28), SITE(52547)); less(t81860, Value((num(get(t_40088, NM(1783), SITE(52548))) * 0.6)), 1); })); })) ? TX(4634) : (truthy(({ const Value t81858 = ({ const Value t81857 = ({ const Value t81856 = ({ const Value t81855 = tips_40093; !truthy(t81855) ? t81855 : Value(equal(get(t_40088, NM(57), SITE(52543)), Value(0.0))); }); !truthy(t81856) ? t81856 : get(t_40088, NM(2211), SITE(52544)); }); !truthy(t81857) ? t81857 : Value(!equal(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t81858) ? t81858 : Value(less(get(t_40088, NM(1777), SITE(52545)), Value(2.0), 0)); })) ? TX(4635) : (truthy(({ const Value t81854 = ({ const Value t81853 = ({ const Value t81852 = ({ const Value t81851 = ({ const Value t81850 = tips_40093; !truthy(t81850) ? t81850 : Value(equal(get(t_40088, NM(57), SITE(52538)), Value(0.0))); }); !truthy(t81851) ? t81851 : get(t_40088, NM(2211), SITE(52539)); }); !truthy(t81852) ? t81852 : Value(less(get(t_40088, NM(1777), SITE(52540)), Value(2.0), 0)); }); !truthy(t81853) ? t81853 : Value(equal(get(G.S36_5175, NM(1000), SITE(52541)), TX(2185))); }); !truthy(t81854) ? t81854 : Value(!truthy(get(G.S36_5175, NM(2214), SITE(52542)))); })) ? TX(4636) : TX(26))))))))), ((less(get(t_40088, NM(1817), SITE(52554)), Value(0.0), 2) || less(get(t_40088, NM(1837), SITE(52555)), Value(0.0), 2)) ? TX(2598) : TX(26))}; call(G.say3_6436, undefined, t81848, uint32_t(2)); });
}
}
return undefined;
}
// querySelector 11
Value w5729(const Call& c) { (void)c;      
return null;
}
// function 426
Value w5802(const Call& c) { (void)c;      
Value g_40321 = ({ const Value t82715[] = {Value(8192.0)}; construct(global(NM(490), SITE(53382)), t82715, uint32_t(1)); });
double q2_40322 = 1234567.0;
{ double i_40323 = 0.0;
for (; (i_40323 < 8192.0); (i_40323 = (i_40323 + 1.0))) {
{
(void)(q2_40322 = double(i32((Jimul(({ double t82717 = q2_40322; double(i32(t82717) ^ i32(double(u32(q2_40322) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t82720 = i_40323; ({ const double t82719 = (double(u32(({ double t82718 = q2_40322; double(i32(t82718) ^ i32(double(u32(q2_40322) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_40321, Value(t82720), Value(t82719)); t82719; }); });
}
} }
return g_40321;
}
// tail 1081
Value w5853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40734 = c[0]; Value x_40735 = c[1]; Value y_40736 = c[2]; Value k_40737 = c[3]; Value len_40738 = c[4]; Value dark4_40739 = c[5]; 
if (!truthy(get(self, NM(968), SITE(54009)))) {
return undefined;
}
const Value t83503 = get(self, NM(968), SITE(54010)); needObject(t83503); Value css11_40740 = get(t83503, NM(198), SITE(54011)); Value RED18_40741 = get(t83503, NM(1314), SITE(54012));
double n3_40742 = ({ double t83504 = (num(get(self, NM(5), SITE(54013))) * 0.6); (t83504 + (num(get(get(self, NM(155), SITE(54014)), NM(0), SITE(54015))) * 0.7)); }); double l_40743 = ({ double t83508 = ({ double t83507 = (({ Value t83505 = get(self, NM(1436), SITE(54016)); (num(t83505) * std::fabs(num(get(self, NM(150), SITE(54017))))); }) * num(k_40737)); (t83507 * ((0.1 * num(({ const Value t83506[] = {Value(std::fabs(num(get(self, NM(150), SITE(54018))))), Value(40.0), Value(80.0)}; call(G.ease_28, undefined, t83506, uint32_t(3)); }))) + (0.55 * n3_40742))); }); (t83508 * (truthy(dark4_40739) ? 1.0 : 0.55)); });
if (((l_40743 < 4.0) || less(get(self, NM(150), SITE(54019)), Value(1.0), 0))) {
return undefined;
}
Value g_40744 = ({ const Value t83509 = c2_40734; ({ const Value t83510[] = {Value((num(x_40735) - ((num(len_40738) * 0.49) * num(k_40737)))), Value(0.0), Value(((num(x_40735) - ((num(len_40738) * 0.49) * num(k_40737))) - l_40743)), Value(0.0)}; invoke(t83509, NM(233), SITE(54020), t83510, uint32_t(4)); }); });
(void)({ const Value t83511 = g_40744; ({ const Value t83512[] = {Value(0.0), ({ const Value t83513[] = {RED18_40741, Value((truthy(dark4_40739) ? 0.7 : 0.38))}; call(css11_40740, undefined, t83513, uint32_t(2)); })}; invoke(t83511, NM(234), SITE(54021), t83512, uint32_t(2)); }); });
(void)({ const Value t83514 = g_40744; ({ const Value t83515[] = {Value(1.0), ({ const Value t83516[] = {RED18_40741, Value(0.0)}; call(css11_40740, undefined, t83516, uint32_t(2)); })}; invoke(t83514, NM(234), SITE(54022), t83515, uint32_t(2)); }); });
(void)({ const Value t83517 = g_40744; set(c2_40734, NM(49), t83517, SITE(54023)); t83517; });
(void)({ const Value t83518 = c2_40734; ({ const Value t83519[] = {Value(((num(x_40735) - ((num(len_40738) * 0.49) * num(k_40737))) - l_40743)), Value((num(y_40736) - (0.8 * num(k_40737)))), Value(l_40743), Value(1.8)}; invoke(t83518, NM(243), SITE(54024), t83519, uint32_t(4)); }); });
return undefined;
}
// s 1158
Value w5862(const Call& c) { (void)c; Value self = c.self;    Value kind3_40776 = c[0]; Value v_40777 = c[1]; Value t83572 = c[2]; if (t83572.undef()) t83572 = Value(0.0); Value d_40778 = t83572; 
return glue({({ const Value t83573 = self; ({ const Value t83574[] = {kind3_40776, v_40777, d_40778}; invoke(t83573, NM(2415), SITE(54082), t83574, uint32_t(3)); }); }), (equal(kind3_40776, TX(4603)) ? TX(26) : TX(190)), ({ const Value t83575 = self; ({ const Value t83576[] = {kind3_40776}; invoke(t83575, NM(18), SITE(54083), t83576, uint32_t(1)); }); })});
}
// Y 1916
Value w5954(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base9_41137 = num(c.fn->held_()[0]); const double H6_41138 = num(c.fn->held_()[1]);  Value v_41150 = c[0]; 
return Value((base9_41137 - (num(({ const Value t84524[] = {Value((num(v_41150) / num(get(self, NM(38), SITE(54959)))))}; call(G.clamp2_117, undefined, t84524, uint32_t(1)); })) * H6_41138)));
}
// kmh 2029
double f5974(Value r_41231, Value k_41232) { Globals& G = *now_; 
return ({ double t84661 = ((((num(r_41231) * M_PI) / 30.0) / num(k_41232)) * 3.6); (t84661 * num(get(G.U_107, NM(117), SITE(55091)))); });
}
// mph 2078
bool f5982(Value U2_41253) { 
return equal(get(U2_41253, NM(97), SITE(55124)), TX(649));
}
// at14 2078
Value f5984(Value v_41287, double km_41288, Value clamp51_41244, Value U2_41253) { 
return ({ const Value t84703[] = {Value(({ double t84705 = ({ Value t84704 = get(v_41287, NM(1777), SITE(55125)); (num(t84704) / (f5982(U2_41253) ? 1.609 : 1.0)); }); (t84705 / num(f5983(Value(km_41288), U2_41253))); })), Value(0.0), Value(1.03)}; call(clamp51_41244, undefined, t84703, uint32_t(3)); });
}
// back 3228
Value w6074(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41910 = c[0]; Value S37_41911 = c[1]; Value D9_41912 = c[2]; 
Value W8_41913 = TX(3844); Value st4_41914 = made(SHAPE(1091), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_41915 = TX(5225);
(void)({ const Value t86411 = p_41910; ({ const Value t86412[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t86413 = p_41910; ({ const Value t86414[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5226), TX(5024), TX(1520)}; invoke(t86413, NM(1043), SITE(56121), t86414, uint32_t(7)); }); }), TX(5227), Value(1.2)}; invoke(t86411, NM(250), SITE(56122), t86412, uint32_t(5)); }); });
(void)({ const Value t86415 = p_41910; ({ const Value t86416[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5228), TX(1538), Value(1.4)}; invoke(t86415, NM(250), SITE(56123), t86416, uint32_t(5)); }); });
for (Walk t86417(listed({Value((-1.0)), Value(1.0)})); t86417.next();) { Value k_41916 = t86417.now();
{
Value T4_41917 = listed({Value((num(k_41916) * 66.0)), Value((-58.0)), Value((num(k_41916) * 104.0)), Value((-46.0)), Value((num(k_41916) * 166.0)), Value(24.0), Value((num(k_41916) * 166.0)), Value(46.0), Value((num(k_41916) * 126.0)), Value(66.0), Value((num(k_41916) * 66.0)), Value(72.0), Value((num(k_41916) * 10.0)), Value(60.0), Value((num(k_41916) * 4.0)), Value(6.0), Value((num(k_41916) * 10.0)), Value((-46.0))});
(void)({ const Value t86418 = p_41910; ({ const Value t86419[] = {T4_41917, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5209), TX(204), Value(5.0)}; invoke(t86418, NM(250), SITE(56124), t86419, uint32_t(5)); }); });
(void)({ const Value t86420 = p_41910; ({ const Value t86421[] = {T4_41917, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5209), TX(1541), Value(2.0)}; invoke(t86420, NM(250), SITE(56125), t86421, uint32_t(5)); }); });
(void)({ const Value t86422 = p_41910; ({ const Value t86423[] = {Value((num(k_41916) * 66.0)), Value(6.0), Value(58.0), TX(4818)}; invoke(t86422, NM(215), SITE(56126), t86423, uint32_t(4)); }); });
(void)({ const Value t86424 = p_41910; ({ const Value t86425[] = {Value((num(k_41916) * 66.0)), Value(6.0), Value(55.4), TX(226), TX(5228)}; invoke(t86424, NM(661), SITE(56127), t86425, uint32_t(5)); }); });
(void)({ const Value t86426 = p_41910; ({ const Value t86427[] = {Value((num(k_41916) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_41915}; invoke(t86426, NM(313), SITE(56128), t86427, uint32_t(5)); }); });
}
}
(void)({ const Value t86428 = p_41910; ({ const Value t86429[] = {S37_41911, Value(53.0), made(SHAPE(1067), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_41913, W8_41913, W8_41913}), TX(5229)})}; invoke(t86428, NM(2465), SITE(56129), t86429, uint32_t(3)); }); });
(void)({ const Value t86430 = p_41910; ({ const Value t86431[] = {S37_41911, get(S37_41911, NM(1079), SITE(56130)), get(S37_41911, NM(260), SITE(56131)), Value(51.4), Value(4.0), TX(5230)}; invoke(t86430, NM(881), SITE(56132), t86431, uint32_t(6)); }); });
(void)({ const Value t86432 = p_41910; ({ const Value t86433[] = {S37_41911, Value(37.0), Value(9.6), W8_41913, made(SHAPE(1068), {st4_41914, TX(4847)})}; invoke(t86432, NM(2466), SITE(56133), t86433, uint32_t(5)); }); });
(void)({ const Value t86434 = p_41910; ({ const Value t86435[] = {add(TX(4883), get(S37_41911, NM(2467), SITE(56134))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5231), made(SHAPE(1071), {Value(46.0)})}; invoke(t86434, NM(570), SITE(56135), t86435, uint32_t(6)); }); });
(void)({ const Value t86436[] = {p_41910, Value(66.0), Value(6.0), Value(53.0), Value(f5980(D9_41912)), made(SHAPE(1093), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t86437 = object(2); copyInto(t86437, st4_41914); t86437->put(NM(30), Value(0.62)); Value{t86437}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_41270, undefined, t86436, uint32_t(6)); });
(void)({ const Value t86438 = p_41910; ({ const Value t86439[] = {get(U2_41253, NM(97), SITE(56136)), Value(66.0), Value((-14.0)), Value(6.2), TX(5231)}; invoke(t86438, NM(570), SITE(56137), t86439, uint32_t(5)); }); });
for (Walk t86440(listed({Value((-1.0)), Value(1.0)})); t86440.next();) { Value k_41918 = t86440.now();
(void)({ const Value t86441 = p_41910; ({ const Value t86442[] = {Value(((num(k_41918) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5179), TX(5232), Value(0.8)}; invoke(t86441, NM(212), SITE(56138), t86442, uint32_t(8)); }); });
}
(void)({ const Value t86443 = get(self, NM(1135), SITE(56139)); ({ const Value t86444[] = {Value(function(w6075, "", 2, {clk2_41242, p_41910, W8_41913}, 2))}; invoke(t86443, NM(12), SITE(56140), t86444, uint32_t(1)); }); });
return undefined;
}
// live 3494
Value w6095(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1];  Value p_42080 = c[0]; Value S37_42081 = c[1]; Value D9_42082 = c[2]; Value v_42083 = c[3]; 
Value t_42084 = get(v_42083, NM(104), SITE(56357)); Value I2_42085 = TX(5299); Value off3_42086 = TX(5300); Value on13_42087 = listed({({ const Value t86836 = get(v_42083, NM(81), SITE(56358)); !truthy(t86836) ? t86836 : Value((less(({ const Value t86834 = get(t_42084, NM(2471), SITE(56359)); !t86834.none() ? t86834 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t86835 = get(t_42084, NM(2453), SITE(56360)); truthy(t86835) ? t86835 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_42084, NM(2478), SITE(56361))))});
(void)({ const Value t86837 = listed({listed({Value(43.0), Value((-86.0)), TX(5301)}), listed({Value(149.0), Value((-86.0)), TX(4800)})}); ({ const Value t86838[] = {Value(function(w6096, "", 2, {p_42080, v_42083, on13_42087}, 2))}; invoke(t86837, NM(12), SITE(56362), t86838, uint32_t(1)); }); });
(void)({ const Value t86839 = p_42080; ({ const Value t86840[] = {get(v_42083, NM(879), SITE(56363)), Value(74.0), Value(56.0), Value(22.0), I2_42085, off3_42086, made(SHAPE(1100), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t86839, NM(2472), SITE(56364), t86840, uint32_t(7)); }); });
(void)({ const Value t86841 = p_42080; ({ const Value t86842[] = {get(v_42083, NM(57), SITE(56365)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t86843 = v_42083; ({ const Value t86844[] = {I2_42085, TX(5302)}; invoke(t86843, NM(205), SITE(56366), t86844, uint32_t(2)); }); }), off3_42086, made(SHAPE(1101), {Value(20.0), Value(0.08)})}; invoke(t86841, NM(2472), SITE(56367), t86842, uint32_t(7)); }); });
(void)({ const Value t86845 = p_42080; ({ const Value t86846[] = {Value(98.0), Value((-22.0)), ({ const Value t86847[] = {Value(((-120.0) + (240.0 * num(({ const Value t86848[] = {Value((num((truthy(get(v_42083, NM(81), SITE(56369))) ? ({ const Value t86849 = get(t_42084, NM(1840), SITE(56368)); truthy(t86849) ? t86849 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp51_41244, undefined, t86848, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86847, uint32_t(1)); }), TX(4837), Value(43.0), Value(4.0), TX(5303), Value(10.0)}; invoke(t86845, NM(527), SITE(56370), t86846, uint32_t(8)); }); });
(void)({ const Value t86850 = p_42080; ({ const Value t86851[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t86852 = p_42080; ({ const Value t86853[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5304), TX(4274)}; invoke(t86852, NM(1043), SITE(56371), t86853, uint32_t(6)); }); })}; invoke(t86850, NM(215), SITE(56372), t86851, uint32_t(4)); }); });
(void)({ const Value t86854 = p_42080; ({ const Value t86855[] = {Value((-66.0)), Value((-2.0)), ({ const Value t86856 = p_42080; ({ const Value t86857[] = {S37_42081, get(v_42083, NM(28), SITE(56373))}; invoke(t86856, NM(1369), SITE(56374), t86857, uint32_t(2)); }); }), TX(4837), Value(76.0), Value(5.4), TX(5303), Value(17.0)}; invoke(t86854, NM(527), SITE(56375), t86855, uint32_t(8)); }); });
(void)({ const Value t86858 = p_42080; ({ const Value t86859[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t86860 = p_42080; ({ const Value t86861[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5305), TX(4274)}; invoke(t86860, NM(1043), SITE(56376), t86861, uint32_t(6)); }); })}; invoke(t86858, NM(215), SITE(56377), t86859, uint32_t(4)); }); });
(void)({ const Value t86862 = p_42080; ({ const Value t86863[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5234)}; invoke(t86862, NM(313), SITE(56378), t86863, uint32_t(5)); }); });
return undefined;
}
// back 3927
Value w6138(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42368 = c[0]; Value S37_42369 = c[1]; Value D9_42370 = c[2]; 
Value W8_42371 = TX(5382); Value st4_42372 = made(SHAPE(1042), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t87501 = p_42368; ({ const Value t87502[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t87503 = p_42368; ({ const Value t87504[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5239), TX(5256), TX(5383)}; invoke(t87503, NM(1043), SITE(56735), t87504, uint32_t(7)); }); }), TX(5292), Value(1.4)}; invoke(t87501, NM(250), SITE(56736), t87502, uint32_t(5)); }); });
(void)({ const Value t87505 = p_42368; ({ const Value t87506[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(4827), TX(4818), Value(1.4)}; invoke(t87505, NM(212), SITE(56737), t87506, uint32_t(8)); }); });
(void)({ const Value t87507 = p_42368; ({ const Value t87508[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(4884), TX(1521)}; invoke(t87507, NM(212), SITE(56738), t87508, uint32_t(7)); }); });
for (Walk t87509(listed({Value((-106.0)), Value(106.0)})); t87509.next();) { Value x_42373 = t87509.now();
(void)({ const Value t87510 = p_42368; ({ const Value t87511[] = {TX(5384), Value(1.0), x_42373, Value((-74.0)), x_42373, Value(64.0)}; invoke(t87510, NM(204), SITE(56739), t87511, uint32_t(6)); }); });
}
(void)({ const Value t87512 = p_42368; ({ const Value t87513[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(365), TX(5178), Value(0.9)}; invoke(t87512, NM(212), SITE(56740), t87513, uint32_t(8)); }); });
(void)({ const Value t87514[] = {p_42368, Value((-58.0)), Value((-4.0)), Value(52.0), Value((less(({ const Value t87515 = get(get(D9_42370, NM(910), SITE(56741)), NM(2198), SITE(56742)); truthy(t87515) ? t87515 : Value(0.0); }), Value(215.0), 1) ? f5980(D9_42370) : 220.0)), made(SHAPE(1102), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_42372, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_41270, undefined, t87514, uint32_t(6)); });
(void)({ const Value t87516 = p_42368; ({ const Value t87517[] = {get(U2_41253, NM(97), SITE(56743)), Value((-58.0)), Value(40.0), Value(7.4), W8_42371}; invoke(t87516, NM(570), SITE(56744), t87517, uint32_t(5)); }); });
(void)({ const Value t87518 = p_42368; ({ const Value t87519[] = {S37_42369, Value(52.0), made(SHAPE(1067), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_42371, W8_42371, W8_42371}), TX(5168)})}; invoke(t87518, NM(2465), SITE(56745), t87519, uint32_t(3)); }); });
(void)({ const Value t87520 = p_42368; ({ const Value t87521[] = {S37_42369, get(S37_42369, NM(1079), SITE(56746)), get(S37_42369, NM(260), SITE(56747)), Value(50.5), Value(3.4), TX(5385)}; invoke(t87520, NM(881), SITE(56748), t87521, uint32_t(6)); }); });
(void)({ const Value t87522 = p_42368; ({ const Value t87523[] = {S37_42369, Value(37.0), Value(9.4), W8_42371, made(SHAPE(1068), {st4_42372, TX(5386)})}; invoke(t87522, NM(2466), SITE(56749), t87523, uint32_t(5)); }); });
(void)({ const Value t87524 = p_42368; ({ const Value t87525[] = {add(TX(4928), get(S37_42369, NM(2467), SITE(56750))), Value(62.0), Value(40.0), Value(7.4), W8_42371}; invoke(t87524, NM(570), SITE(56751), t87525, uint32_t(5)); }); });
(void)({ const Value t87526 = get(self, NM(1135), SITE(56752)); ({ const Value t87527[] = {Value(function(w6139, "", 2, {clk2_41242, p_42368, W8_42371}, 2))}; invoke(t87526, NM(12), SITE(56753), t87527, uint32_t(1)); }); });
(void)({ const Value t87528 = p_42368; ({ const Value t87529[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(3856)}; invoke(t87528, NM(212), SITE(56754), t87529, uint32_t(6)); }); });
(void)({ const Value t87530 = p_42368; ({ const Value t87531[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5387)}; invoke(t87530, NM(235), SITE(56755), t87531, uint32_t(5)); }); });
return undefined;
}
// function 4016
Value w6147(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value p_42434 = c.fn->held_()[2]; const Value N8_42439 = c.fn->held_()[3];  Value f3_42442 = c[0]; Value i_42443 = c[1]; 
const Value t87665 = listOf(element(get(self, NM(1135), SITE(56834)), i_42443)); Value X_42444 = element(t87665, 0.0); Value y_42445 = element(t87665, 1.0); Value d_42446 = element(t87665, 2.0); Value w_42447 = ({ const Value t87666[] = {Value((num(d_42446) * (134.0 - (88.0 * num(({ const Value t87667[] = {f3_42442, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87667, uint32_t(3)); }))))))}; call(clk2_41242, undefined, t87666, uint32_t(1)); }); double c2_42448 = std::cos(num(w_42447)); double s2_42449 = std::sin(num(w_42447));
(void)({ const Value t87668 = p_42434; ({ const Value t87669[] = {N8_42439, Value(1.9), add(X_42444, Value((c2_42448 * 17.0))), add(y_42445, Value((s2_42449 * 17.0))), add(X_42444, Value((c2_42448 * 31.5))), add(y_42445, Value((s2_42449 * 31.5)))}; invoke(t87668, NM(204), SITE(56835), t87669, uint32_t(6)); }); });
return undefined;
}
// small 5198
Value w6208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42872 = c[0]; Value py2_42873 = c[1]; Value r_42874 = c[2]; Value a0_42875 = c[3]; Value a1_42876 = c[4]; Value t88407 = c[5]; if (t88407.undef()) t88407 = Value(object()); Value o_42877 = t88407; 
Value n3_42878 = ({ const Value t88408 = get(o_42877, NM(97), SITE(57323)); truthy(t88408) ? t88408 : Value(4.0); });
(void)({ const Value t88409 = self; ({ const Value t88410[] = {px3_42872, py2_42873, r_42874, ({ const Value t88411 = get(o_42877, NM(192), SITE(57324)); truthy(t88411) ? t88411 : TX(4819); })}; invoke(t88409, NM(215), SITE(57325), t88410, uint32_t(4)); }); });
(void)({ const Value t88412 = self; ({ Arr* t88413 = array(4); t88413->push(px3_42872); t88413->push(py2_42873); t88413->push(Value((num(r_42874) - num(({ const Value t88414 = get(o_42877, NM(2468), SITE(57326)); truthy(t88414) ? t88414 : Value(1.6); }))))); spread(t88413, ({ const Value t88415 = get(o_42877, NM(625), SITE(57327)); truthy(t88415) ? t88415 : listed({TX(4839), TX(4827)}); })); const Value t88413r = invoke(t88412, NM(661), SITE(57328), t88413->a, uint32_t(t88413->n)); keep(t88413); t88413r; }); });
{ double i_42879 = 0.0;
for (; less(Value(i_42879), n3_42878, 2); (i_42879 = (i_42879 + 1.0))) {
{
Value a2_42880 = ({ const Value t88417[] = {({ const Value t88418[] = {a0_42875, a1_42876, Value((i_42879 / num(n3_42878)))}; call(G.mix2_171, undefined, t88418, uint32_t(3)); })}; call(G.clk_170, undefined, t88417, uint32_t(1)); }); double c2_42881 = std::cos(num(a2_42880)); double s2_42882 = std::sin(num(a2_42880)); double R3_42883 = ({ double t88420 = (num(r_42874) - num(({ const Value t88419 = get(o_42877, NM(2468), SITE(57329)); truthy(t88419) ? t88419 : Value(1.6); }))); (t88420 - (num(r_42874) * 0.07)); });
(void)({ const Value t88421 = self; ({ const Value t88422[] = {(truthy(({ const Value t88426 = get(o_42877, NM(1256), SITE(57332)); !truthy(t88426) ? t88426 : Value(({ double t88425 = i_42879; (t88425 >= (num(n3_42878) - num(({ const Value t88424 = get(o_42877, NM(2486), SITE(57333)); !t88424.none() ? t88424 : Value(1.0); })))); })); })) ? get(o_42877, NM(1256), SITE(57330)) : ({ const Value t88423 = get(o_42877, NM(205), SITE(57331)); truthy(t88423) ? t88423 : TX(5437); })), Value((truthy(Jmod(i_42879, 2.0)) ? (num(r_42874) * 0.035) : (num(r_42874) * 0.06))), add(px3_42872, Value((c2_42881 * R3_42883))), add(py2_42873, Value((s2_42882 * R3_42883))), add(px3_42872, Value(((c2_42881 * R3_42883) * 0.8))), add(py2_42873, Value(((s2_42882 * R3_42883) * 0.8)))}; invoke(t88421, NM(204), SITE(57334), t88422, uint32_t(6)); }); });
}
} }
if (truthy(get(o_42877, NM(18), SITE(57335)))) {
(void)({ const Value t88427 = self; ({ const Value t88428[] = {get(o_42877, NM(18), SITE(57336)), px3_42872, add(py2_42873, Value((num(r_42874) * num(({ const Value t88429 = get(o_42877, NM(1034), SITE(57337)); truthy(t88429) ? t88429 : Value(0.52); }))))), ({ const Value t88430 = get(o_42877, NM(2469), SITE(57338)); truthy(t88430) ? t88430 : Value((num(r_42874) * 0.34)); }), ({ const Value t88432 = ({ const Value t88431 = get(o_42877, NM(1495), SITE(57339)); truthy(t88431) ? t88431 : get(o_42877, NM(205), SITE(57340)); }); truthy(t88432) ? t88432 : TX(4823); }), made(SHAPE(102), {Value(6.6)})}; invoke(t88427, NM(570), SITE(57341), t88428, uint32_t(6)); }); });
}
return undefined;
}
// live 6034
Value w6277(const Call& c) { Globals& G = *now_; (void)c;     Value p_43224 = c[0]; Value S37_43225 = c[1]; Value D9_43226 = c[2]; Value v_43227 = c[3]; 
(void)({ const Value t89709 = p_43224; ({ const Value t89710[] = {get(v_43227, NM(57), SITE(58126)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t89711 = v_43227; ({ const Value t89712[] = {TX(5697), TX(5009)}; invoke(t89711, NM(205), SITE(58127), t89712, uint32_t(2)); }); }), ({ Obj* t89713 = object(2); copyInto(t89713, G.AIR2_196); t89713->put(NM(2435), Value(16.0)); Value{t89713}; })}; invoke(t89709, NM(2464), SITE(58128), t89710, uint32_t(6)); }); });
(void)({ const Value t89714 = p_43224; ({ const Value t89715[] = {get(v_43227, NM(879), SITE(58129)), Value(1.0), Value(86.5), Value(15.0), TX(5697), ({ Obj* t89716 = object(2); copyInto(t89716, G.AIR2_196); t89716->put(NM(2435), Value(46.0)); Value{t89716}; })}; invoke(t89714, NM(2464), SITE(58130), t89715, uint32_t(6)); }); });
(void)({ const Value t89717 = p_43224; ({ const Value t89718[] = {get(v_43227, NM(2473), SITE(58131)), Value(38.0), Value(87.5), Value(7.6), TX(5698), made(SHAPE(1071), {Value(23.0)})}; invoke(t89717, NM(60), SITE(58132), t89718, uint32_t(6)); }); });
(void)({ const Value t89719 = p_43224; ({ const Value t89720[] = {Value(0.0), Value((-11.0)), ({ const Value t89721 = p_43224; ({ const Value t89722[] = {S37_43225, get(v_43227, NM(28), SITE(58133))}; invoke(t89721, NM(1369), SITE(58134), t89722, uint32_t(2)); }); }), TX(4913), Value(72.0), Value(7.0), TX(5699), Value(24.0)}; invoke(t89719, NM(527), SITE(58135), t89720, uint32_t(8)); }); });
(void)({ const Value t89723 = p_43224; ({ const Value t89724[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(5700)}; invoke(t89723, NM(215), SITE(58136), t89724, uint32_t(4)); }); });
(void)({ const Value t89725 = p_43224; ({ const Value t89726[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(5701)}; invoke(t89725, NM(215), SITE(58137), t89726, uint32_t(4)); }); });
return undefined;
}
// cell 6607
Value w6327(const Call& c) { (void)c; Value self = c.self;    Value p_43474 = c[0]; Value f3_43475 = c[1]; Value c2_43476 = c[2]; 
(void)({ const Value t90513 = p_43474; ({ const Value t90514[] = {Value((num(({ const Value t90515 = self; ({ const Value t90516[] = {f3_43475}; invoke(t90515, NM(90), SITE(58636), t90516, uint32_t(1)); }); })) - 2.3)), ({ const Value t90517 = self; ({ const Value t90518[] = {f3_43475}; invoke(t90517, NM(809), SITE(58637), t90518, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t90519 = self; ({ const Value t90520[] = {f3_43475}; invoke(t90519, NM(809), SITE(58638), t90520, uint32_t(1)); }); })))), c2_43476}; invoke(t90513, NM(235), SITE(58639), t90514, uint32_t(5)); }); });
return undefined;
}
// col 6966
Value f6376(double x_43663, Value l_43664, Value p_43654, Value g_43659, Value G15_43658) { 
return ({ const Value t91056 = l_43664; ({ const Value t91057[] = {Value(function(w6377, "", 2, {p_43654, Value(x_43663), g_43659, G15_43658}, 2))}; invoke(t91056, NM(12), SITE(59018), t91057, uint32_t(1)); }); });
}
// setTransform 8940
Value w6479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_44117 = restArgs(c, 0); 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91933 = get(G.P_287, NM(1020), SITE(59742)); ({ const Value t91934[] = {self, l_44117}; invoke(t91933, NM(1641), SITE(59743), t91934, uint32_t(2)); }); });
return undefined;
}
// X 9514
Value f6517(Value a2_44276, Value x_44268, Value m3_44270, Value dir_44272) { 
return add(x_44268, Value(((num(a2_44276) * num(m3_44270)) * num(dir_44272))));
}
Value w6517(const Call& c) { (void)c; const Value x_44268 = c.fn->held_()[0]; const Value m3_44270 = c.fn->held_()[1]; const Value dir_44272 = c.fn->held_()[2]; return Value(f6517(c[0], x_44268, m3_44270, dir_44272)); }
// frisian 9756
Value w6534(const Call& c) { Globals& G = *now_; (void)c;     Value K_44436 = c[0]; Value i_44437 = c[1]; Value T4_44438 = c[2]; 
const Value t92705 = T4_44438; needObject(t92705); Value r_44439 = get(t92705, NM(108), SITE(60324)); Value m3_44440 = get(T4_44438, NM(200), SITE(60325)); Value P14_44441 = ({ const Value t92706[] = {K_44436, get(T4_44438, NM(90), SITE(60326)), add(get(T4_44438, NM(33), SITE(60327)), Value(1.0)), m3_44440, get(T4_44438, NM(204), SITE(60328)), Value((less(({ const Value t92707[] = {Value(1.0)}; call(r_44439, undefined, t92707, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_346, undefined, t92706, uint32_t(6)); }); Value brick2_44442 = ({ const Value t92708 = T4_44438; ({ const Value t92709[] = {(less(({ const Value t92710[] = {Value(2.0)}; call(r_44439, undefined, t92710, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t92708, NM(206), SITE(60329), t92709, uint32_t(1)); }); }); Value reed3_44443 = (less(get(K_44436, NM(307), SITE(60332)), Value(0.4), 1) ? ({ const Value t92711 = T4_44438; ({ const Value t92712[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t92711, NM(206), SITE(60330), t92712, uint32_t(1)); }); }) : ({ const Value t92713 = T4_44438; ({ const Value t92714[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t92713, NM(206), SITE(60331), t92714, uint32_t(1)); }); })); double w_44444 = 19.0;
(void)({ Value t92716 = get(K_44436, NM(110), SITE(60333)); ({ const double t92715 = (less(m3_44440, Value(2.5), 1) ? 1.0 : 0.8); set(t92716, NM(144), Value(t92715), SITE(60334)); t92715; }); });
(void)({ const Value t92717 = P14_44441; ({ const Value t92718[] = {Value(0.0), Value((-0.3)), Value(w_44444), Value(3.0), brick2_44442}; invoke(t92717, NM(212), SITE(60335), t92718, uint32_t(5)); }); });
(void)({ const Value t92719[] = {K_44436, P14_44441, Value(0.0), Value(w_44444), Value(2.5), Value(8.6), Value(2.6), reed3_44443, Value(0.0)}; call(G.longRoof_348, undefined, t92719, uint32_t(9)); });
(void)({ const Value t92720 = P14_44441; ({ const Value t92721[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_44442}; invoke(t92720, NM(211), SITE(60336), t92721, uint32_t(2)); }); });
(void)({ const Value t92722 = P14_44441; ({ const Value t92723[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_44443}; invoke(t92722, NM(211), SITE(60337), t92723, uint32_t(2)); }); });
if (less(m3_44440, Value(0.9), 1)) {
{
(void)({ const Value t92724 = P14_44441; ({ const Value t92725[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t92726 = T4_44438; ({ const Value t92727[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t92726, NM(206), SITE(60338), t92727, uint32_t(1)); }); })}; invoke(t92724, NM(212), SITE(60339), t92725, uint32_t(5)); }); });
for (Walk t92728(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t92728.next();) { Value a2_44445 = t92728.now();
(void)({ const Value t92729 = P14_44441; ({ const Value t92730[] = {a2_44445, Value(0.9), Value(1.4), Value(1.2), ({ const Value t92731[] = {K_44436, ({ const Value t92732[] = {Value(double(i32((num(a2_44445) * 9.0)) | i32(0.0)))}; call(r_44439, undefined, t92732, uint32_t(1)); })}; call(G.pane_347, undefined, t92731, uint32_t(2)); })}; invoke(t92729, NM(212), SITE(60340), t92730, uint32_t(5)); }); });
}
(void)({ const Value t92733 = P14_44441; ({ const Value t92734[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t92735[] = {K_44436, ({ const Value t92736[] = {Value(40.0)}; call(r_44439, undefined, t92736, uint32_t(1)); })}; call(G.pane_347, undefined, t92735, uint32_t(2)); })}; invoke(t92733, NM(212), SITE(60341), t92734, uint32_t(5)); }); });
}
}
(void)({ const Value t92737 = P14_44441; ({ const Value t92738[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_44442}; invoke(t92737, NM(212), SITE(60342), t92738, uint32_t(5)); }); });
if (less(({ const Value t92739[] = {Value(6.0)}; call(r_44439, undefined, t92739, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t92740 = K_44436; needObject(t92740); Value c2_44446 = get(t92740, NM(110), SITE(60343));
(void)({ const Value t92745 = ({ const Value t92741 = T4_44438; ({ const Value t92742[] = {({ const Value t92743 = K_44436; ({ const Value t92744[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t92743, NM(253), SITE(60344), t92744, uint32_t(2)); }); })}; invoke(t92741, NM(206), SITE(60345), t92742, uint32_t(1)); }); }); set(c2_44446, NM(49), t92745, SITE(60346)); t92745; });
(void)({ const Value t92746 = c2_44446; invoke(t92746, NM(141), SITE(60347), nullptr, uint32_t(0)); });
{ double e_44447 = 0.0;
for (; (e_44447 < 6.0); (e_44447 = (e_44447 + 1.0))) {
(void)({ const Value t92748 = c2_44446; ({ const Value t92749[] = {({ const Value t92750 = P14_44441; ({ const Value t92751[] = {Value(((-3.0) - (e_44447 * 2.3)))}; invoke(t92750, NM(90), SITE(60348), t92751, uint32_t(1)); }); }), ({ const Value t92752 = P14_44441; ({ const Value t92753[] = {add(Value(1.6), ({ const Value t92754[] = {Value((20.0 + e_44447))}; call(r_44439, undefined, t92754, uint32_t(1)); }))}; invoke(t92752, NM(207), SITE(60349), t92753, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t92755[] = {Value((30.0 + e_44447))}; call(r_44439, undefined, t92755, uint32_t(1)); }))) * num(m3_44440))), Value(0.0), Value(G.TAU9_341)}; invoke(t92748, NM(158), SITE(60350), t92749, uint32_t(5)); }); });
} }
(void)({ const Value t92756 = c2_44446; invoke(t92756, NM(143), SITE(60351), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 9841
Value w6545(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44507 = c.fn->held_()[0]; const double up6_44500 = num(c.fn->held_()[1]);  Value q2_44509 = c[0]; Value e_44510 = c[1]; 
return ({ const Value t92896[] = {element(n3_44507, e_44510), q2_44509, Value(up6_44500)}; call(G.mix_26, undefined, t92896, uint32_t(3)); });
}
// zu 10781
Value f6642(Value u_45001, double z0_44974, Value B12_44973) { Globals& G = *now_; 
return ({ const Value t94129[] = {Value(z0_44974), B12_44973, u_45001}; call(G.mix_26, undefined, t94129, uint32_t(3)); });
}
// function 11627
Value w6697(const Call& c) { (void)c;     Value p_45402 = c[0]; 
return element(p_45402, 0.0);
}
// settlement 13236
Value w6784(const Call& c) { Globals& G = *now_; (void)c;     Value K_46066 = c[0]; Value i_46067 = c[1]; Value T4_46068 = c[2]; 
double n3_46069 = (4.0 + double(i32((num(({ const Value t97238 = T4_46068; ({ const Value t97239[] = {Value(1.0)}; invoke(t97238, NM(108), SITE(63463), t97239, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_46070 = double(i32((num(({ const Value t97240 = T4_46068; ({ const Value t97241[] = {Value(2.0)}; invoke(t97240, NM(108), SITE(63464), t97241, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_46071 = 0.0;
for (; (e_46071 < n3_46069); (e_46071 = (e_46071 + 1.0))) {
{
Value P14_46072 = f92(K_46066, T4_46068, made(SHAPE(1189), {Value(((e_46071 - (n3_46069 / 2.0)) * 16.5)), Value(1.0)})); Value s2_46073 = ({ Value t97243 = get(i_46067, NM(86), SITE(63465)); add(t97243, Value((e_46071 * 7.0))); }); Value wall4_46074 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_46070);
(void)({ const Value t97244 = P14_46072; ({ const Value t97245[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_46074, G.TILE_279, Value(1.6)}; invoke(t97244, NM(133), SITE(63466), t97245, uint32_t(8)); }); });
(void)({ const Value t97246 = P14_46072; ({ const Value t97247[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_46070) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_46074)}; invoke(t97246, NM(211), SITE(63467), t97247, uint32_t(2)); }); });
(void)({ const Value t97248 = P14_46072; ({ const Value t97249[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_46073, made(SHAPE(27), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t97248, NM(222), SITE(63468), t97249, uint32_t(10)); }); });
(void)({ const Value t97250 = P14_46072; ({ const Value t97251[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_46073, Value(1.0))}; invoke(t97250, NM(222), SITE(63469), t97251, uint32_t(9)); }); });
(void)({ const Value t97252 = P14_46072; ({ const Value t97253[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t97252, NM(212), SITE(63470), t97253, uint32_t(5)); }); });
(void)({ const Value t97254 = P14_46072; ({ const Value t97255[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t97254, NM(212), SITE(63471), t97255, uint32_t(5)); }); });
if ((less(({ const Value t97256[] = {s2_46073, Value(3.0)}; call(G.hash_29, undefined, t97256, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_46066, NM(209), SITE(63472))))) {
(void)({ const Value t97257 = P14_46072; ({ const Value t97258[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t97259[] = {get(get(K_46066, NM(102), SITE(63473)), NM(84), SITE(63474)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t97259, uint32_t(3)); })))), Value(5.0)}; invoke(t97257, NM(228), SITE(63475), t97258, uint32_t(7)); }); });
}
if (less(get(T4_46068, NM(200), SITE(63476)), Value(1.6), 1)) {
(void)({ const Value t97260 = P14_46072; ({ const Value t97261[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t97260, NM(211), SITE(63477), t97261, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// logistics 14086
Value w6834(const Call& c) { Globals& G = *now_; (void)c;     Value K_46548 = c[0]; Value i_46549 = c[1]; Value T4_46550 = c[2]; 
Value P14_46551 = f92(K_46548, T4_46550, made(SHAPE(1161), {Value(1.0)})); double W8_46552 = 96.0; Value q2_46553 = ({ Value t98754 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t98754, double(i32((num(({ const Value t98752 = T4_46550; ({ const Value t98753[] = {Value(1.0)}; invoke(t98752, NM(108), SITE(64357), t98753, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t98755 = P14_46551; ({ const Value t98756[] = {Value((-W8_46552)), Value((-0.4)), Value((W8_46552 * 2.0)), Value(12.6), q2_46553}; invoke(t98755, NM(212), SITE(64358), t98756, uint32_t(5)); }); });
(void)({ const Value t98757 = P14_46551; ({ const Value t98758[] = {Value((-W8_46552)), Value(10.4), Value((W8_46552 * 2.0)), Value(1.8), ({ Value t98761 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t98761, double(i32((num(({ const Value t98759 = T4_46550; ({ const Value t98760[] = {Value(2.0)}; invoke(t98759, NM(108), SITE(64359), t98760, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t98757, NM(212), SITE(64360), t98758, uint32_t(6)); }); });
(void)({ const Value t98762 = P14_46551; ({ const Value t98763[] = {({ const Value t98764 = global(NM(136), SITE(64361)); ({ const Value t98765[] = {made(SHAPE(10), {Value(23.0)}), Value(function(w6835, "", 2, {Value(W8_46552)}, 2))}; invoke(t98764, NM(80), SITE(64362), t98765, uint32_t(2)); }); }), ({ const Value t98766 = K_46548; ({ const Value t98767[] = {G.BLACK2_276, Value(0.12)}; invoke(t98766, NM(198), SITE(64363), t98767, uint32_t(2)); }); }), Value(0.6)}; invoke(t98762, NM(213), SITE(64364), t98763, uint32_t(3)); }); });
(void)({ const Value t98768 = P14_46551; ({ const Value t98769[] = {Value((W8_46552 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t98768, NM(212), SITE(64365), t98769, uint32_t(5)); }); });
(void)({ const Value t98770 = P14_46551; ({ const Value t98771[] = {Value((W8_46552 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_46549, NM(86), SITE(64366))}; invoke(t98770, NM(222), SITE(64367), t98771, uint32_t(9)); }); });
{ double e_46557 = 0.0;
for (; (e_46557 < 17.0); (e_46557 = (e_46557 + 1.0))) {
{
double a2_46558 = (((-W8_46552) + 5.0) + (e_46557 * 9.6)); Value open10_46559 = ({ const Value t98773 = T4_46550; ({ const Value t98774[] = {Value(3.0), Value(e_46557)}; invoke(t98773, NM(108), SITE(64368), t98774, uint32_t(2)); }); });
(void)({ const Value t98775 = P14_46551; ({ const Value t98776[] = {Value(a2_46558), Value(0.9), Value(3.4), Value(3.4), (less(open10_46559, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t98775, NM(212), SITE(64369), t98776, uint32_t(5)); }); });
if (less(({ const Value t98777 = T4_46550; ({ const Value t98778[] = {Value(4.0), Value(e_46557)}; invoke(t98777, NM(108), SITE(64370), t98778, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t98779 = P14_46551; ({ const Value t98780[] = {Value((a2_46558 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t98783 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t98783, double(i32((num(({ const Value t98781 = T4_46550; ({ const Value t98782[] = {Value(5.0), Value(e_46557)}; invoke(t98781, NM(108), SITE(64371), t98782, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t98779, NM(212), SITE(64372), t98780, uint32_t(5)); }); });
(void)({ const Value t98784 = P14_46551; ({ const Value t98785[] = {listed({listed({listed({Value((a2_46558 + 0.4)), Value(0.1)}), listed({Value((a2_46558 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_46558 + 3.0)), Value(0.1)}), listed({Value((a2_46558 + 3.0)), Value(1.0)})})}), get(P14_46551, NM(205), SITE(64373)), Value(1.0)}; invoke(t98784, NM(213), SITE(64374), t98785, uint32_t(3)); }); });
}
}
(void)({ const Value t98786 = P14_46551; ({ const Value t98787[] = {Value((a2_46558 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t98786, NM(225), SITE(64375), t98787, uint32_t(5)); }); });
}
} }
Value x_46554 = ({ const Value t98788[] = {K_46548, Value(70.0), Value(3.0), Value((num(({ const Value t98789 = T4_46550; ({ const Value t98790[] = {Value(6.0)}; invoke(t98789, NM(108), SITE(64376), t98790, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t98788, uint32_t(4)); });
(void)({ const Value t98791 = P14_46551; ({ const Value t98792[] = {Value((num(get(x_46554, NM(0), SITE(64377))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t98791, NM(212), SITE(64378), t98792, uint32_t(5)); }); });
(void)({ const Value t98793 = P14_46551; ({ const Value t98794[] = {(less(get(x_46554, NM(96), SITE(64381)), Value(0.0), 1) ? add(get(x_46554, NM(0), SITE(64379)), Value(6.3)) : Value((num(get(x_46554, NM(0), SITE(64380))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t98793, NM(212), SITE(64382), t98794, uint32_t(5)); }); });
return undefined;
}
// has 14713
Value w6904(const Call& c) { (void)c;   const Value k_47005 = c.fn->held_()[0];  Value R3_47011 = c[0]; 
return element(R3_47011, k_47005);
}
// beachboat 15792
Value w6976(const Call& c) { Globals& G = *now_; (void)c;     Value K_47277 = c[0]; Value q2_47278 = c[1]; Value T4_47279 = c[2]; 
Value P14_47280 = f92(K_47277, T4_47279, made(SHAPE(177), {Value((less(({ const Value t100443 = T4_47279; ({ const Value t100444[] = {Value(1.0)}; invoke(t100443, NM(108), SITE(65410), t100444, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_47281 = ({ Value t100447 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t100447, double(i32((num(({ const Value t100445 = T4_47279; ({ const Value t100446[] = {Value(2.0)}; invoke(t100445, NM(108), SITE(65411), t100446, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t100448 = T4_47279; ({ const Value t100449[] = {get(T4_47279, NM(0), SITE(65412)), get(T4_47279, NM(33), SITE(65413)), Value(4.0)}; invoke(t100448, NM(289), SITE(65414), t100449, uint32_t(3)); }); });
(void)({ const Value t100450 = P14_47280; ({ const Value t100451[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_47281}; invoke(t100450, NM(211), SITE(65415), t100451, uint32_t(2)); }); });
(void)({ const Value t100452 = P14_47280; ({ const Value t100453[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t100452, NM(213), SITE(65416), t100453, uint32_t(3)); }); });
(void)({ const Value t100454 = P14_47280; ({ const Value t100455[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t100454, NM(212), SITE(65417), t100455, uint32_t(5)); }); });
(void)({ const Value t100456 = P14_47280; ({ const Value t100457[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_47280, NM(205), SITE(65418)), Value(0.9)}; invoke(t100456, NM(213), SITE(65419), t100457, uint32_t(3)); }); });
(void)({ const Value t100458 = P14_47280; ({ const Value t100459[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t100458, NM(211), SITE(65420), t100459, uint32_t(2)); }); });
{ double e_47282 = 0.0;
for (; (e_47282 < 4.0); (e_47282 = (e_47282 + 1.0))) {
(void)({ const Value t100461 = P14_47280; ({ const Value t100462[] = {({ Arr* t100463 = array(2); t100463->push(listed({listed({Value((5.4 + (e_47282 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_47282 * 1.4))), Value(2.0)})})); spread(t100463, ((e_47282 < 3.0) ? listed({listed({listed({Value((5.4 + (e_47282 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_47282 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_47282 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t100463}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t100461, NM(213), SITE(65421), t100462, uint32_t(3)); }); });
} }
if (truthy(({ const Value t100464[] = {K_47277}; call(G.out_521, undefined, t100464, uint32_t(1)); }))) {
(void)({ const Value t100465[] = {K_47277, q2_47278, Value(5.6), made(SHAPE(1213), {TX(615), TX(6102), Value(1.0), Value(3.0), TX(370)})}; call(G.one2_523, undefined, t100465, uint32_t(4)); });
}
return undefined;
}
// disc 15840
Value w6981(const Call& c) { (void)c;   const Value P14_47303 = c.fn->held_()[0];  Value a2_47307 = c[0]; Value b_47308 = c[1]; Value r_47309 = c[2]; Value k_47310 = c[3]; Value s2_47311 = c[4]; 
return ({ const Value t100530 = P14_47303; ({ const Value t100531[] = {a2_47307, Value(((num(b_47308) * 0.2) + 0.72)), r_47309, k_47310, s2_47311}; invoke(t100530, NM(215), SITE(65465), t100531, uint32_t(5)); }); });
}
// function 17977
Value w7079(const Call& c) { (void)c;     Value x_47781 = c[0]; 
return listed({x_47781, Value(1.3), x_47781, Value(3.66), Value(0.13), TX(5520)});
}
// classOf 18639
Value w7103(const Call& c) { Globals& G = *now_; (void)c;     Value o_47851 = c[0]; 
return ({ const Value t101854 = ({ Value t101853 = G.CLASS_619; element(t101853, get(o_47851, NM(117), SITE(66236))); }); truthy(t101854) ? t101854 : (less(get(o_47851, NM(11), SITE(66238)), Value(9.0), 1) ? TX(1275) : (less(get(o_47851, NM(11), SITE(66237)), Value(2.6), 0) ? TX(1216) : TX(2441))); });
}
// wait 19103
Value w7141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47967 = c[0]; 
return Value((3600.0 * num(({ Value t102227 = get(q2_47967, NM(1528), SITE(66660)); add(t102227, Value(({ double t102226 = ({ Value t102224 = get(q2_47967, NM(276), SITE(66661)); (num(t102224) - num(get(q2_47967, NM(1528), SITE(66662)))); }); (t102226 * (-std::log((1.0 - (0.985 * num(({ const Value t102225 = self; invoke(t102225, NM(1250), SITE(66663), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 19304
Value w7160(const Call& c) { (void)c;   const Value T4_48084 = c.fn->held_()[0];  Value o_48089 = c[0]; 
return ({ const Value t102627 = get(T4_48084, NM(168), SITE(67073)); ({ const Value t102628[] = {o_48089}; invoke(t102627, NM(249), SITE(67074), t102628, uint32_t(1)); }); });
}
// out 20390
Value w7273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_48668 = c[0]; Value t103967 = c[1]; if (t103967.undef()) t103967 = get(get(self, NM(809), SITE(68454)), NM(447), SITE(68455)); Value q2_48669 = t103967; 
double e_48670 = ({ Value t103968 = get(q2_48669, NM(1289), SITE(68456)); (num(t103968) / G.LANE_32); }); double n3_48671 = (num(get(q2_48669, NM(97), SITE(68457))) - 1.0);
return (less(y_48668, Value(n3_48671), 2) ? y_48668 : Value((less(y_48668, Value(((n3_48671 + 1.0) + e_48670)), 3) ? (num(y_48668) - e_48670) : (num(add(y_48668, Value((e_48670 * n3_48671)))) / (1.0 + e_48670)))));
}
// reach_ 23388
Value w7501(const Call& c) { (void)c;     Value q2_49576 = c[0]; Value run9_49577 = c[1]; Value duty_49578 = c[2]; 
return Value(({ double t106603 = ({ Value t106602 = get(q2_49576, NM(376), SITE(71185)); (num(t106602) * (truthy(run9_49577) ? 1.4 : 1.25)); }); (t106603 * num(add(duty_49578, Value(0.36)))); }));
}
// signOff 26311
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49796 = c[0]; Value side7_49797 = c[1]; Value rail2_49798 = c[2]; 
return (truthy(rail2_49798) ? add(({ const Value t106941[] = {q2_49796, side7_49797}; call(G.railOff_843, undefined, t106941, uint32_t(2)); }), Value(0.5)) : add(({ const Value t106942[] = {q2_49796, side7_49797}; call(G.postOff_844, undefined, t106942, uint32_t(2)); }), Value(0.2)));
}
// coat 26777
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value id_50069 = c[0]; 
return made(SHAPE(1331), {({ const Value t107494[] = {({ const Value t107495 = G.KIDS_892; ({ const Value t107496[] = {G.TOPS_890}; invoke(t107495, NM(366), SITE(71772), t107496, uint32_t(1)); }); }), id_50069, Value(8120.0)}; call(G.q_895, undefined, t107494, uint32_t(3)); }), ({ const Value t107497[] = {G.BOOTS_893, id_50069, Value(8121.0)}; call(G.q_895, undefined, t107497, uint32_t(3)); }), ({ const Value t107498[] = {G.PACKS_894, id_50069, Value(8122.0)}; call(G.q_895, undefined, t107498, uint32_t(3)); }), (less(({ const Value t107499[] = {id_50069, Value(8123.0)}; call(G.hash_29, undefined, t107499, uint32_t(2)); }), Value(0.5), 0) ? TX(625) : Value(0.0))});
}
// function 26856
Value w7640(const Call& c) { (void)c;     Value a2_50108 = c[0]; 
return (truthy(({ const Value t107586 = ({ const Value t107585 = a2_50108; !truthy(t107585) ? t107585 : Value(!truthy(get(a2_50108, NM(908), SITE(71858)))); }); !truthy(t107586) ? t107586 : lengthOf(get(get(a2_50108, NM(575), SITE(71859)), NM(1473), SITE(71860)), SITE(71861)); })) ? a2_50108 : null);
}
// spot 26860
Value w7641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_50109 = c[0]; 
Value p_50110 = get(self, NM(584), SITE(71862)); Value l_50111 = ({ const Value t107589 = ({ const Value t107587 = get(p_50110, NM(843), SITE(71863)); ({ const Value t107588[] = {Value(function(w7642, "", 1, {}, 2))}; invoke(t107587, NM(4), SITE(71864), t107588, uint32_t(1)); }); }); ({ const Value t107590[] = {Value(function(w7643, "", 1, {}, 2))}; invoke(t107589, NM(41), SITE(71865), t107590, uint32_t(1)); }); });
if (truthy(get(p_50110, NM(404), SITE(71866)))) {
{ Value x_50115 = add(element(get(p_50110, NM(404), SITE(71867)), 0.0), Value(0.3));
for (; ({ Value t107592 = x_50115; less(t107592, element(get(p_50110, NM(404), SITE(71868)), 1.0), 0); }); (void)(x_50115 = add(x_50115, Value(0.9)))) {
(void)({ const Value t107593 = l_50111; ({ const Value t107594[] = {made(SHAPE(179), {x_50115, get(G.IN_911, NM(336), SITE(71869)), TX(138)}), made(SHAPE(179), {x_50115, get(G.IN_911, NM(513), SITE(71870)), TX(138)})}; invoke(t107593, NM(5), SITE(71871), t107594, uint32_t(2)); }); });
} }
}
Value f3_50112 = ({ const Value t107595 = l_50111; ({ const Value t107596[] = {Value(function(w7644, "", 1, {self}, 2))}; invoke(t107595, NM(4), SITE(71872), t107596, uint32_t(1)); }); });
return ({ const Value t107597 = S37_50109; ({ const Value t107598[] = {(truthy(lengthOf(f3_50112, SITE(71873))) ? f3_50112 : l_50111)}; invoke(t107597, NM(899), SITE(71874), t107598, uint32_t(1)); }); });
}
// function 27766
Value w7693(const Call& c) { (void)c;   const Value but_50291 = c.fn->held_()[0]; const Value lane3_50288 = c.fn->held_()[1];  Value g_50300 = c[0]; 
return Value(((!equal(g_50300, but_50291) && equal(get(g_50300, NM(498), SITE(72508)), lane3_50288)) && !truthy(get(g_50300, NM(908), SITE(72509)))));
}
// lid 28307
Value w7736(const Call& c) { Globals& G = *now_; (void)c;     Value B12_50469 = c[0]; Value look7_50470 = c[1]; Value P14_50471 = c[2]; Value a2_50472 = c[3]; Value b_50473 = c[4]; Value y_50474 = c[5]; Value h4_50475 = c[6]; 
Value col_50476 = ({ const Value t109007[] = {get(look7_50470, NM(217), SITE(73154))}; call(P14_50471, undefined, t109007, uint32_t(1)); });
if (equal(get(look7_50470, NM(9), SITE(73155)), TX(150))) {
{
(void)({ const Value t109008 = B12_50469; ({ const Value t109009[] = {Value((num(a2_50472) - 0.4)), y_50474, Value(((num(b_50473) - num(a2_50472)) + 0.8)), Value(0.34), col_50476}; invoke(t109008, NM(235), SITE(73156), t109009, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_50470, NM(9), SITE(73157)), TX(657))) {
{
(void)({ const Value t109010 = B12_50469; ({ const Value t109011[] = {listed({listed({Value((num(a2_50472) - 0.6)), Value((num(y_50474) - 0.18))}), listed({add(a2_50472, Value(0.5)), add(y_50474, Value((num(h4_50475) * 0.9)))}), listed({Value((num(add(a2_50472, b_50473)) / 2.0)), add(y_50474, Value((num(h4_50475) * 1.15)))}), listed({Value((num(b_50473) - 0.5)), add(y_50474, Value((num(h4_50475) * 0.9)))}), listed({add(b_50473, Value(0.6)), Value((num(y_50474) - 0.18))})}), col_50476}; invoke(t109010, NM(250), SITE(73158), t109011, uint32_t(2)); }); });
Value l2_50478 = Value(array());
{ double q2_50479 = 0.0;
for (; (q2_50479 < 11.0); (q2_50479 = (q2_50479 + 1.0))) {
{
double u_50480 = (q2_50479 / 10.0);
(void)({ const Value t109013 = l2_50478; ({ const Value t109014[] = {listed({listed({Value(({ double t109015 = (num(a2_50472) - 0.4); (t109015 + (((num(b_50473) - num(a2_50472)) + 0.8) * u_50480)); })), Value((num(y_50474) - 0.12))}), listed({({ const Value t109016[] = {add(a2_50472, Value(0.7)), Value((num(b_50473) - 0.7)), Value(u_50480)}; call(G.mix_26, undefined, t109016, uint32_t(3)); }), add(y_50474, Value((num(h4_50475) * 0.85)))})})}; invoke(t109013, NM(5), SITE(73159), t109014, uint32_t(1)); }); });
}
} }
(void)({ const Value t109017 = B12_50469; ({ const Value t109018[] = {l2_50478, Value(0.7), Value(0.35)}; invoke(t109017, NM(213), SITE(73160), t109018, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_50470, NM(9), SITE(73161)), TX(617))) {
{
(void)({ const Value t109019 = B12_50469; ({ const Value t109020[] = {listed({listed({Value((num(a2_50472) - 0.8)), add(y_50474, Value(0.16))}), listed({Value((num(a2_50472) - 0.3)), y_50474}), listed({add(b_50473, Value(0.3)), y_50474}), listed({add(b_50473, Value(0.8)), add(y_50474, Value(0.16))}), listed({Value((num(b_50473) - 0.5)), add(y_50474, h4_50475)}), listed({add(a2_50472, Value(0.5)), add(y_50474, h4_50475)})}), col_50476}; invoke(t109019, NM(250), SITE(73162), t109020, uint32_t(2)); }); });
(void)({ const Value t109021 = B12_50469; ({ const Value t109022[] = {add(a2_50472, Value(0.4)), Value((num(add(y_50474, h4_50475)) - 0.06)), Value(((num(b_50473) - num(a2_50472)) - 0.8)), Value(0.14), ({ const Value t109023[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_50471, undefined, t109023, uint32_t(1)); })}; invoke(t109021, NM(235), SITE(73163), t109022, uint32_t(5)); }); });
}
} else {
(void)({ const Value t109024 = B12_50469; ({ const Value t109025[] = {listed({listed({Value((num(a2_50472) - 0.5)), y_50474}), listed({add(a2_50472, Value(0.2)), add(y_50474, h4_50475)}), listed({Value((num(b_50473) - 0.2)), add(y_50474, h4_50475)}), listed({add(b_50473, Value(0.5)), y_50474})}), col_50476}; invoke(t109024, NM(250), SITE(73164), t109025, uint32_t(2)); }); });
}
Value l_50477 = Value(array());
{ double q2_50481 = 1.0;
for (; (q2_50481 < 4.0); (q2_50481 = (q2_50481 + 1.0))) {
(void)({ const Value t109027 = l_50477; ({ const Value t109028[] = {listed({listed({Value((num(a2_50472) - 0.3)), add(y_50474, Value(((num(h4_50475) * q2_50481) / 4.0)))}), listed({add(b_50473, Value(0.3)), add(y_50474, Value(((num(h4_50475) * q2_50481) / 4.0)))})})}; invoke(t109027, NM(5), SITE(73165), t109028, uint32_t(1)); }); });
} }
(void)({ const Value t109029 = B12_50469; ({ const Value t109030[] = {l_50477, Value(0.7), Value(0.3)}; invoke(t109029, NM(213), SITE(73166), t109030, uint32_t(3)); }); });
if ((less(get(look7_50470, NM(209), SITE(73167)), Value(0.25), 1) && equal(get(look7_50470, NM(9), SITE(73168)), TX(146)))) {
{
double s2_50482 = (0.3 * num(get(look7_50470, NM(209), SITE(73169))));
(void)({ const Value t109031 = B12_50469; ({ const Value t109032[] = {listed({listed({Value((num(a2_50472) - 0.42)), add(y_50474, Value(0.16))}), listed({add(a2_50472, Value(0.16)), add(y_50474, h4_50475)}), listed({add(a2_50472, Value(0.3)), add(add(y_50474, h4_50475), Value(s2_50482))}), listed({Value((num(b_50473) - 0.3)), add(add(y_50474, h4_50475), Value(s2_50482))}), listed({Value((num(b_50473) - 0.16)), add(y_50474, h4_50475)}), listed({add(b_50473, Value(0.42)), add(y_50474, Value(0.16))}), listed({add(b_50473, Value(0.1)), add(y_50474, Value(0.3))}), listed({({ const Value t109033[] = {a2_50472, b_50473, Value(0.7)}; call(G.mix_26, undefined, t109033, uint32_t(3)); }), add(y_50474, Value(0.2))}), listed({({ const Value t109034[] = {a2_50472, b_50473, Value(0.45)}; call(G.mix_26, undefined, t109034, uint32_t(3)); }), add(y_50474, Value(0.36))}), listed({({ const Value t109035[] = {a2_50472, b_50473, Value(0.2)}; call(G.mix_26, undefined, t109035, uint32_t(3)); }), add(y_50474, Value(0.22))})}), get(look7_50470, NM(868), SITE(73170))}; invoke(t109031, NM(250), SITE(73171), t109032, uint32_t(2)); }); });
}
}
return undefined;
}
// function 32624
static Sleeper g7807(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50677 = c[0]; 
Value a2_50678 = ({ const Value t109931 = S37_50677; ({ const Value t109932[] = {({ const Value t109933 = S37_50677; ({ const Value t109934[] = {TX(897), TX(669)}; invoke(t109933, NM(899), SITE(73828), t109934, uint32_t(2)); }); }), ({ const Value t109935 = S37_50677; ({ const Value t109936[] = {TX(35), TX(32)}; invoke(t109935, NM(899), SITE(73829), t109936, uint32_t(2)); }); })}; invoke(t109931, NM(900), SITE(73830), t109932, uint32_t(2)); }); }); Value c2_50679 = ({ const Value t109937 = S37_50677; ({ const Value t109938[] = {TX(6261), ({ Value t109939 = get(a2_50678, NM(0), SITE(73831)); add(t109939, Value((num(get(a2_50678, NM(96), SITE(73832))) * 0.5))); }), Value((num(get(S37_50677, NM(88), SITE(73833))) - 0.05)), made(SHAPE(916), {({ const Value t109940 = S37_50677; ({ const Value t109941[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t109940, NM(899), SITE(73834), t109941, uint32_t(3)); }); })})}; invoke(t109937, NM(907), SITE(73835), t109938, uint32_t(4)); }); });
(void)({ const double t109942 = 1.0; set(a2_50678, NM(619), Value(t109942), SITE(73836)); t109942; });
Value push_50680 = Value(function(w7808, "push", 1, {a2_50678, S37_50677, c2_50679}, 0));
(void)({ const Value t109943 = S37_50677; ({ const Value t109944[] = {TX(2038), Value((-24.0)), a2_50678}; invoke(t109943, NM(882), SITE(73837), t109944, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t109945[] = {Value((num(get(get(S37_50677, NM(909), SITE(73838)), NM(839), SITE(73839))) - 0.8))}; call(push_50680, undefined, t109945, uint32_t(1)); })});
(void)(co_await Each{({ const Value t109946 = a2_50678; ({ const Value t109947[] = {TX(672), Value(2.4)}; invoke(t109946, NM(902), SITE(73840), t109947, uint32_t(2)); }); })});
(void)({ const bool t109948 = true; set(c2_50679, NM(908), Value(t109948), SITE(73841)); t109948; });
(void)(co_await Each{({ const Value t109949 = a2_50678; invoke(t109949, NM(426), SITE(73842), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7807(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7807(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33472
Value w7884(const Call& c) { (void)c;   const Value S37_50901 = c.fn->held_()[0];  Value a2_50906 = c[0]; Value i_50907 = c[1]; 
return ({ const Value t111686 = a2_50906; ({ const Value t111687[] = {Value(({ double t111688 = (num(get(S37_50901, NM(0), SITE(75068))) - 1.6); (t111688 + (num(i_50907) * 0.75)); })), ({ Value t111689 = get(S37_50901, NM(88), SITE(75069)); add(t111689, Value((0.05 * double(i32(num(i_50907)) & i32(1.0))))); })}; invoke(t111686, NM(898), SITE(75070), t111687, uint32_t(2)); }); });
}
// hx4 34222
Value w7902(const Call& c) { (void)c;     Value s2_50964 = c[0]; 
return ({ const Value t111863 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t111864[] = {Value(function(w7903, "", 1, {s2_50964}, 2))}; invoke(t111863, NM(41), SITE(75203), t111864, uint32_t(1)); }); });
}
// through 34322
static Sleeper g7908(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_51000 = c[0]; 
const Value t111990 = self; needObject(t111990); Value S37_51001 = get(t111990, NM(575), SITE(75313)); Value D9_51002 = get(get(get(self, NM(852), SITE(75314)), NM(909), SITE(75315)), NM(839), SITE(75316)); Value X_51003 = add(D9_51002, Value(((Jmod(num(get(self, NM(1), SITE(75317))), 3.0) - 1.0) * 0.22))); Value step4_51004 = Value(function(w7909, "step4", 2, {}, 0)); Value R3_51005 = get(get(self, NM(852), SITE(75318)), NM(398), SITE(75319));
if (!truthy(into2_51000)) {
{
(void)({ const bool t111991 = false; set(self, NM(410), Value(t111991), SITE(75320)); t111991; });
(void)({ const double t111992 = 1.0; set(self, NM(957), Value(t111992), SITE(75321)); t111992; });
(void)({ const Value t111993 = X_51003; set(self, NM(0), t111993, SITE(75322)); t111993; });
(void)({ const double t111994 = 25.5; set(self, NM(88), Value(t111994), SITE(75323)); t111994; });
(void)({ const Value t111995 = self; invoke(t111995, NM(502), SITE(75324), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t111996 = S37_51001; ({ const Value t111997[] = {Value(2.6)}; invoke(t111996, NM(835), SITE(75325), t111997, uint32_t(1)); }); })});
}
}
(void)({ const double t111998 = 2.0; set(self, NM(957), Value(t111998), SITE(75326)); t111998; });
(void)(co_await Each{({ const Value t111999 = S37_51001; ({ const Value t112000[] = {Value(function(w7910, "", 0, {R3_51005}, 2)), Value(4.0)}; invoke(t111999, NM(915), SITE(75327), t112000, uint32_t(2)); }); })});
if (truthy(into2_51000)) {
{
(void)(co_await Each{({ const Value t112001[] = {self, Value(25.5)}; call(step4_51004, undefined, t112001, uint32_t(2)); })});
(void)({ const double t112002 = 1.0; set(self, NM(957), Value(t112002), SITE(75328)); t112002; });
(void)({ const Value t112003 = X_51003; set(self, NM(0), t112003, SITE(75329)); t112003; });
(void)({ const double t112004 = 1.0; set(self, NM(96), Value(t112004), SITE(75330)); t112004; });
(void)(co_await Each{({ const Value t112005 = S37_51001; ({ const Value t112006[] = {Value(function(w7911, "", 0, {R3_51005}, 2)), Value(6.0)}; invoke(t112005, NM(915), SITE(75331), t112006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112007 = S37_51001; ({ const Value t112008[] = {Value(2.6)}; invoke(t112007, NM(835), SITE(75332), t112008, uint32_t(1)); }); })});
(void)({ const bool t112009 = true; set(self, NM(410), Value(t112009), SITE(75333)); t112009; });
(void)({ const Value t112010 = D9_51002; set(self, NM(0), t112010, SITE(75334)); t112010; });
(void)({ const Value t112011 = get(G.IN_911, NM(336), SITE(75335)); set(self, NM(88), t112011, SITE(75336)); t112011; });
}
} else {
(void)(co_await Each{({ const Value t112012[] = {self, Value(24.35)}; call(step4_51004, undefined, t112012, uint32_t(2)); })});
}
(void)({ const double t112013 = 0.0; set(self, NM(957), Value(t112013), SITE(75337)); t112013; });
co_return undefined;
}
Value w7908(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7908(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 34365
static Sleeper g7914(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_51011 = c[0]; Value t112037 = c[1]; if (t112037.undef()) t112037 = Value(2.0); Value secs_51012 = t112037; Value t112038 = c[2]; if (t112038.undef()) t112038 = Value(object()); Value o_51013 = t112038; 
if (truthy(({ const bool t112039 = !truthy(get(self, NM(410), SITE(75362))); !t112039 ? Value(t112039) : get(get(self, NM(852), SITE(75363)), NM(897), SITE(75364)); }))) {
{
if (truthy(({ const Value t112040 = G.NOAIR_1032; ({ const Value t112041[] = {pose3_51011}; invoke(t112040, NM(10), SITE(75365), t112041, uint32_t(1)); }); }))) {
{
(void)(pose3_51011 = TX(50));
(void)(o_51013 = ({ Obj* t112042 = object(2); copyInto(t112042, o_51013); t112042->put(NM(10), ({ 0.0; undefined; })); Value{t112042}; }));
}
} else {
(void)(pose3_51011 = ({ const Value t112044 = ({ Value t112043 = G.SIP_1033; element(t112043, pose3_51011); }); truthy(t112044) ? t112044 : pose3_51011; }));
}
}
}
const Value t112045 = o_51013; needObject(t112045); Value dir_51014 = get(t112045, NM(96), SITE(75366)); Value t112046 = get(t112045, NM(941), SITE(75367)); if (t112046.undef()) t112046 = Value(90.0); Value most_51015 = t112046; Value more7_51016 = restOf(t112045, {NM(96), NM(941)});
if ((equal(pose3_51011, TX(665)) && equal(get(o_51013, NM(10), SITE(75368)), TX(680)))) {
(void)({ const Value t112047 = get(self, NM(575), SITE(75369)); ({ const Value t112048[] = {TX(4161), Value((-30.0)), self, Value(0.8)}; invoke(t112047, NM(882), SITE(75370), t112048, uint32_t(4)); }); });
}
if (truthy(dir_51014)) {
(void)({ const Value t112049 = dir_51014; set(self, NM(96), t112049, SITE(75371)); t112049; });
}
if (({ Value t112050 = get(self, NM(95), SITE(75372)); !equal(t112050, pose3_51011); })) {
(void)({ const double t112051 = 0.0; set(self, NM(104), Value(t112051), SITE(75373)); t112051; });
}
(void)({ const Value t112052 = pose3_51011; set(self, NM(95), t112052, SITE(75374)); t112052; });
Value was_51017 = Value(object());
for (Keys t112053(more7_51016); t112053.next();) { Value k_51019 = t112053.now();
{
(void)({ const Value t112054 = element(self, k_51019); put(was_51017, k_51019, t112054); t112054; });
(void)({ const Value t112055 = element(more7_51016, k_51019); put(self, k_51019, t112055); t112055; });
}
}
Value t_51018 = Value(0.0);
while ((equal(Value(kindOf(secs_51012)), TX(98)) ? (!truthy(call(secs_51012, undefined, nullptr, uint32_t(0))) && less(t_51018, most_51015, 0)) : less(t_51018, secs_51012, 0))) {
(void)(t_51018 = ({ Value t112056 = t_51018; add(t112056, (co_await Rest{undefined})); }));
}
(void)({ const Value t112057 = global(NM(2), SITE(75375)); ({ const Value t112058[] = {self, was_51017}; invoke(t112057, NM(406), SITE(75376), t112058, uint32_t(2)); }); });
if (!truthy(get(o_51013, NM(894), SITE(75377)))) {
{
(void)({ const Value t112060 = ({ const Value t112059 = get(self, NM(438), SITE(75378)); truthy(t112059) ? t112059 : TX(51); }); set(self, NM(95), t112060, SITE(75379)); t112060; });
(void)({ const double t112061 = 0.0; set(self, NM(104), Value(t112061), SITE(75380)); t112061; });
}
}
co_return undefined;
}
Value w7914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 34502
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_51069 = c[0]; Value play_51070 = c[1]; Value spot6_51071 = c[2]; 
(void)({ const Value t112201 = life_51069; set(self, NM(852), t112201, SITE(75504)); t112201; });
(void)({ const Value t112202 = play_51070; set(self, NM(869), t112202, SITE(75505)); t112202; });
(void)({ const Value t112203 = spot6_51071; set(self, NM(805), t112203, SITE(75506)); t112203; });
(void)({ const Value t112208 = ({ const Value t112207 = ({ Value t112205; t112205 = ({ const Value t112206 = spot6_51071; if (t112206.none()) goto L112204; get(t112206, NM(0), SITE(75507)); }); L112204: t112205; }); !t112207.none() ? t112207 : Value(0.0); }); set(self, NM(0), t112208, SITE(75508)); t112208; });
(void)({ const Value t112213 = ({ const Value t112212 = ({ Value t112210; t112210 = ({ const Value t112211 = spot6_51071; if (t112211.none()) goto L112209; get(t112211, NM(88), SITE(75509)); }); L112209: t112210; }); !t112212.none() ? t112212 : get(G.Z2_1029, NM(93), SITE(75510)); }); set(self, NM(88), t112213, SITE(75511)); t112213; });
(void)({ const Value t112214 = Value(array()); set(self, NM(168), t112214, SITE(75512)); t112214; });
(void)({ const Value t112215 = Value(array()); set(self, NM(1473), t112215, SITE(75513)); t112215; });
(void)({ const double t112216 = 0.0; set(self, NM(104), Value(t112216), SITE(75514)); t112216; });
(void)({ const Value t112217 = Value(array()); set(self, NM(1375), t112217, SITE(75515)); t112217; });
return self;
}
// function 34823
Value w7972(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(909), SITE(75915))) ? Value(array()) : ({ const Value t112698 = ({ const Value t112696 = ({ const Value t112695 = self; invoke(t112695, NM(240), SITE(75912), nullptr, uint32_t(0)); }); ({ const Value t112697[] = {Value(function(w7973, "", 1, {}, 2))}; invoke(t112696, NM(4), SITE(75913), t112697, uint32_t(1)); }); }); ({ const Value t112699[] = {Value(function(w7974, "", 1, {self}, 2))}; invoke(t112698, NM(41), SITE(75914), t112699, uint32_t(1)); }); }));
}
// pieces 35226
Value w8054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51465 = c[0]; 
Value out8_51466 = Value(array()); Value P14_51467 = get(self, NM(909), SITE(76614));
if (!truthy(P14_51467)) {
return out8_51466;
}
Value at14_51468 = Value(function(w8055, "at14", 1, {P14_51467, K_51465, out8_51466, self}, 2));
for (Walk t113412(get(self, NM(37), SITE(76615))); t113412.next();) { Value a2_51474 = t113412.now();
(void)({ const Value t113413[] = {a2_51474}; call(at14_51468, undefined, t113413, uint32_t(1)); });
}
for (Walk t113414(({ const Value t113415 = self; invoke(t113415, NM(240), SITE(76616), nullptr, uint32_t(0)); })); t113414.next();) { Value a2_51475 = t113414.now();
(void)({ const Value t113416[] = {a2_51475}; call(at14_51468, undefined, t113416, uint32_t(1)); });
}
for (Walk t113417(({ const Value t113418 = self; invoke(t113418, NM(240), SITE(76617), nullptr, uint32_t(0)); })); t113417.next();) { Value a2_51476 = t113417.now();
if (truthy(({ const Value t113423 = ({ const Value t113422 = ({ const Value t113421 = ({ const Value t113420 = ({ const Value t113419 = get(a2_51476, NM(906), SITE(76618)); !truthy(t113419) ? t113419 : get(a2_51476, NM(936), SITE(76619)); }); !truthy(t113420) ? t113420 : Value(!truthy(get(a2_51476, NM(931), SITE(76620)))); }); !truthy(t113421) ? t113421 : Value(!truthy(get(a2_51476, NM(908), SITE(76621)))); }); !truthy(t113422) ? t113422 : Value(!truthy(get(a2_51476, NM(450), SITE(76622)))); }); !truthy(t113423) ? t113423 : Value(!truthy(get(a2_51476, NM(410), SITE(76623)))); }))) {
(void)({ const Value t113424 = out8_51466; ({ const Value t113425[] = {listed({add(get(a2_51476, NM(88), SITE(76624)), Value(0.01)), Value(function(w8057, "", 0, {K_51465, P14_51467, a2_51476}, 2))})}; invoke(t113424, NM(5), SITE(76625), t113425, uint32_t(1)); }); });
}
}
return out8_51466;
}
// cooler 35485
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value K_51711 = c[0]; Value a2_51712 = c[1]; Value x_51713 = c[2]; Value y_51714 = c[3]; Value m3_51715 = c[4]; Value t_51716 = c[5]; Value line8_51717 = c[6]; 
Value P14_51718 = ({ const Value t113766[] = {K_51711, a2_51712, x_51713, y_51714, m3_51715, line8_51717}; call(G.pen2_1045, undefined, t113766, uint32_t(6)); });
(void)({ const Value t113767 = P14_51718; ({ const Value t113768[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t113769[] = {({ const Value t113770 = get(a2_51712, NM(131), SITE(76808)); truthy(t113770) ? t113770 : TX(819); })}; call(t_51716, undefined, t113769, uint32_t(1)); })}; invoke(t113767, NM(212), SITE(76809), t113768, uint32_t(5)); }); });
(void)({ const Value t113771 = P14_51718; ({ const Value t113772[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t113773[] = {TX(983)}; call(t_51716, undefined, t113773, uint32_t(1)); })}; invoke(t113771, NM(212), SITE(76810), t113772, uint32_t(5)); }); });
return undefined;
}
// biplane 36033
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52121 = c[0]; Value x_52122 = c[1]; Value y_52123 = c[2]; Value m3_52124 = c[3]; Value d_52125 = c[4]; Value o_52126 = c[5]; 
double k_52127 = Jmax(num(m3_52124), 0.8);
(void)({ const Value t114615 = c2_52121; invoke(t114615, NM(54), SITE(77386), nullptr, uint32_t(0)); });
(void)({ const Value t114616 = c2_52121; ({ const Value t114617[] = {x_52122, y_52123}; invoke(t114616, NM(165), SITE(77387), t114617, uint32_t(2)); }); });
(void)({ const Value t114618 = c2_52121; ({ const Value t114619[] = {Value((num(d_52125) * k_52127)), Value(k_52127)}; invoke(t114618, NM(137), SITE(77388), t114619, uint32_t(2)); }); });
(void)({ const Value t114620 = get(o_52126, NM(205), SITE(77389)); set(c2_52121, NM(140), t114620, SITE(77390)); t114620; });
(void)({ const double t114621 = (0.7 / k_52127); set(c2_52121, NM(144), Value(t114621), SITE(77391)); t114621; });
(void)({ const Value t114622 = get(o_52126, NM(205), SITE(77392)); set(c2_52121, NM(49), t114622, SITE(77393)); t114622; });
(void)({ const Value t114623 = c2_52121; invoke(t114623, NM(141), SITE(77394), nullptr, uint32_t(0)); });
(void)({ const Value t114624 = c2_52121; ({ const Value t114625[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU19_1051)}; invoke(t114624, NM(158), SITE(77395), t114625, uint32_t(5)); }); });
(void)({ const Value t114626 = c2_52121; invoke(t114626, NM(143), SITE(77396), nullptr, uint32_t(0)); });
(void)({ const Value t114627 = c2_52121; invoke(t114627, NM(141), SITE(77397), nullptr, uint32_t(0)); });
(void)({ const Value t114628 = c2_52121; ({ const Value t114629[] = {Value(1.9), Value(0.5)}; invoke(t114628, NM(148), SITE(77398), t114629, uint32_t(2)); }); });
(void)({ const Value t114630 = c2_52121; ({ const Value t114631[] = {Value(1.5), Value(1.5)}; invoke(t114630, NM(147), SITE(77399), t114631, uint32_t(2)); }); });
(void)({ const Value t114632 = c2_52121; ({ const Value t114633[] = {Value(1.0), Value(0.5)}; invoke(t114632, NM(147), SITE(77400), t114633, uint32_t(2)); }); });
(void)({ const Value t114634 = c2_52121; invoke(t114634, NM(145), SITE(77401), nullptr, uint32_t(0)); });
(void)({ const Value t114637 = ({ const Value t114635 = o_52126; ({ const Value t114636[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t114635, NM(156), SITE(77402), t114636, uint32_t(1)); }); }); set(c2_52121, NM(49), t114637, SITE(77403)); t114637; });
(void)({ const Value t114638 = c2_52121; invoke(t114638, NM(141), SITE(77404), nullptr, uint32_t(0)); });
(void)({ const Value t114639 = c2_52121; ({ const Value t114640[] = {Value(2.9), Value((-0.5))}; invoke(t114639, NM(148), SITE(77405), t114640, uint32_t(2)); }); });
(void)({ const Value t114641 = c2_52121; ({ const Value t114642[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t114641, NM(329), SITE(77406), t114642, uint32_t(4)); }); });
(void)({ const Value t114643 = c2_52121; ({ const Value t114644[] = {Value(0.5), Value(0.6)}; invoke(t114643, NM(147), SITE(77407), t114644, uint32_t(2)); }); });
(void)({ const Value t114645 = c2_52121; ({ const Value t114646[] = {Value((-3.5)), Value(0.1)}; invoke(t114645, NM(147), SITE(77408), t114646, uint32_t(2)); }); });
(void)({ const Value t114647 = c2_52121; ({ const Value t114648[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t114647, NM(329), SITE(77409), t114648, uint32_t(4)); }); });
(void)({ const Value t114649 = c2_52121; ({ const Value t114650[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t114649, NM(329), SITE(77410), t114650, uint32_t(4)); }); });
(void)({ const Value t114651 = c2_52121; ({ const Value t114652[] = {Value((-0.7)), Value((-0.5))}; invoke(t114651, NM(147), SITE(77411), t114652, uint32_t(2)); }); });
(void)({ const Value t114653 = c2_52121; ({ const Value t114654[] = {Value((-0.4)), Value((-0.35))}; invoke(t114653, NM(147), SITE(77412), t114654, uint32_t(2)); }); });
(void)({ const Value t114655 = c2_52121; ({ const Value t114656[] = {Value(0.1), Value((-0.5))}; invoke(t114655, NM(147), SITE(77413), t114656, uint32_t(2)); }); });
(void)({ const Value t114657 = c2_52121; invoke(t114657, NM(146), SITE(77414), nullptr, uint32_t(0)); });
(void)({ const Value t114658 = c2_52121; invoke(t114658, NM(143), SITE(77415), nullptr, uint32_t(0)); });
(void)({ const Value t114659 = c2_52121; invoke(t114659, NM(145), SITE(77416), nullptr, uint32_t(0)); });
(void)({ const Value t114660 = c2_52121; invoke(t114660, NM(141), SITE(77417), nullptr, uint32_t(0)); });
(void)({ const Value t114661 = c2_52121; ({ const Value t114662[] = {Value(0.9), Value((-1.6))}; invoke(t114661, NM(148), SITE(77418), t114662, uint32_t(2)); }); });
(void)({ const Value t114663 = c2_52121; ({ const Value t114664[] = {Value(0.8), Value(0.5)}; invoke(t114663, NM(147), SITE(77419), t114664, uint32_t(2)); }); });
(void)({ const Value t114665 = c2_52121; ({ const Value t114666[] = {Value(2.0), Value((-1.6))}; invoke(t114665, NM(148), SITE(77420), t114666, uint32_t(2)); }); });
(void)({ const Value t114667 = c2_52121; ({ const Value t114668[] = {Value(1.7), Value(0.5)}; invoke(t114667, NM(147), SITE(77421), t114668, uint32_t(2)); }); });
(void)({ const Value t114669 = c2_52121; ({ const Value t114670[] = {Value(2.0), Value((-1.6))}; invoke(t114669, NM(148), SITE(77422), t114670, uint32_t(2)); }); });
(void)({ const Value t114671 = c2_52121; ({ const Value t114672[] = {Value(0.8), Value(0.5)}; invoke(t114671, NM(147), SITE(77423), t114672, uint32_t(2)); }); });
(void)({ const Value t114673 = c2_52121; invoke(t114673, NM(145), SITE(77424), nullptr, uint32_t(0)); });
(void)({ const Value t114674 = c2_52121; ({ const Value t114675[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t114674, NM(243), SITE(77425), t114675, uint32_t(4)); }); });
(void)({ const Value t114676 = c2_52121; ({ const Value t114677[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t114676, NM(243), SITE(77426), t114677, uint32_t(4)); }); });
(void)({ const Value t114678 = get(o_52126, NM(205), SITE(77427)); set(c2_52121, NM(49), t114678, SITE(77428)); t114678; });
(void)({ const Value t114679 = c2_52121; invoke(t114679, NM(141), SITE(77429), nullptr, uint32_t(0)); });
(void)({ const Value t114680 = c2_52121; ({ const Value t114681[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU19_1051)}; invoke(t114680, NM(158), SITE(77430), t114681, uint32_t(5)); }); });
(void)({ const Value t114682 = c2_52121; invoke(t114682, NM(143), SITE(77431), nullptr, uint32_t(0)); });
(void)({ const double t114683 = 0.5; set(c2_52121, NM(163), Value(t114683), SITE(77432)); t114683; });
(void)({ const Value t114684 = c2_52121; invoke(t114684, NM(141), SITE(77433), nullptr, uint32_t(0)); });
(void)({ const Value t114685 = c2_52121; ({ const Value t114686[] = {Value(3.15), Value((-1.1))}; invoke(t114685, NM(148), SITE(77434), t114686, uint32_t(2)); }); });
(void)({ const Value t114687 = c2_52121; ({ const Value t114688[] = {Value(3.15), Value(1.1)}; invoke(t114687, NM(147), SITE(77435), t114688, uint32_t(2)); }); });
(void)({ const Value t114689 = c2_52121; invoke(t114689, NM(145), SITE(77436), nullptr, uint32_t(0)); });
(void)({ const double t114690 = 1.0; set(c2_52121, NM(163), Value(t114690), SITE(77437)); t114690; });
(void)({ const Value t114691 = c2_52121; invoke(t114691, NM(61), SITE(77438), nullptr, uint32_t(0)); });
return undefined;
}
// function 37073
Value w8186(const Call& c) { (void)c;     Value q2_52324 = c[0]; 
return get(q2_52324, NM(90), SITE(77845));
}
// wear2 38680
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value i_52573 = c[0]; Value v_52574 = c[1]; 
(void)({ const Value t115618 = v_52574; put(G.mine2_1124, i_52573, t115618); t115618; });
return undefined;
}
// function 41723
Value w8270(const Call& c) { (void)c;   const Value U2_52668 = c.fn->held_()[0];  Value v_52698 = c[0]; 
return Value(({ double t115867 = ({ Value t115865 = element(v_52698, 0.0); (num(t115865) * num(element(U2_52668, 0.0))); }); (t115867 + ({ Value t115866 = element(v_52698, 1.0); (num(t115866) * num(element(U2_52668, 1.0))); })); }));
}
// archOf 41894
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value i_52725 = c[0]; 
Value m3_52726 = ({ const Value t115931 = Value(toStr(({ const Value t115930 = ({ Value t115928; t115928 = ({ const Value t115929 = element(G.D3_1146, i_52725); if (t115929.none()) goto L115927; get(t115929, NM(904), SITE(78276)); }); L115927: t115928; }); truthy(t115930) ? t115930 : TX(26); }))); ({ const Value t115932[] = {regex(TX(6453), "")}; invoke(t115931, NM(1026), SITE(78277), t115932, uint32_t(1)); }); });
return (truthy(m3_52726) ? made(SHAPE(1414), {Value((num(element(m3_52726, 1.0)) / 100.0)), Value((num(({ const Value t115933 = element(m3_52726, 2.0); truthy(t115933) ? t115933 : Value(0.0); })) / 100.0)), Value((num(({ const Value t115934 = element(m3_52726, 3.0); truthy(t115934) ? t115934 : Value(0.0); })) / 100.0))}) : null);
}
// tailAt 41907
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value i_52745 = c[0]; 
if (truthy(element(G.TAILS_1171, i_52745))) {
return element(G.TAILS_1171, i_52745);
}
Value best2_52746 = null;
for (Walk t115979(({ const Value t115980 = get(element(G.D3_1146, i_52745), NM(514), SITE(78309)); ({ const Value t115981[] = {TX(1377)}; invoke(t115980, NM(45), SITE(78310), t115981, uint32_t(1)); }); })); t115979.next();) { Value part_52747 = t115979.now();
{
Value b_52748 = ({ const Value t115988 = ({ const Value t115982 = regex(TX(6454), ""); ({ const Value t115983[] = {part_52747}; invoke(t115982, NM(196), SITE(78311), t115983, uint32_t(1)); }); }); !truthy(t115988) ? t115988 : ({ const Value t115986 = ({ const Value t115984 = part_52747; ({ const Value t115985[] = {regex(TX(6357), "g")}; invoke(t115984, NM(1026), SITE(78312), t115985, uint32_t(1)); }); }); ({ const Value t115987[] = {global(NM(1024), SITE(78313))}; invoke(t115986, NM(41), SITE(78314), t115987, uint32_t(1)); }); }); });
if (truthy(b_52748)) {
{
Value q2_52752 = listed({({ Value t115989 = element(b_52748, 0.0); add(t115989, Value((num(element(b_52748, 2.0)) / 2.0))); }), ({ Value t115990 = element(b_52748, 1.0); add(t115990, Value((num(element(b_52748, 3.0)) / 2.0))); })});
if ((!truthy(best2_52746) || ({ Value t115991 = element(q2_52752, 0.0); less(t115991, element(best2_52746, 0.0), 0); }))) {
(void)(best2_52746 = q2_52752);
}
continue;
}
}
Value n3_52749 = ({ const Value t115995 = ({ const Value t115994 = ({ const Value t115992 = part_52747; ({ const Value t115993[] = {regex(TX(1388), "g")}; invoke(t115992, NM(1026), SITE(78315), t115993, uint32_t(1)); }); }); truthy(t115994) ? t115994 : Value(array()); }); ({ const Value t115996[] = {Value(function(w8293, "", 1, {}, 2))}; invoke(t115995, NM(41), SITE(78316), t115996, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_52749, SITE(78317)))) {
continue;
}
double x_52750 = ({ Value t115999 = ({ const Value t115997 = n3_52749; ({ const Value t115998[] = {Value(function(w8294, "", 2, {}, 2)), Value(0.0)}; invoke(t115997, NM(478), SITE(78318), t115998, uint32_t(2)); }); }); (num(t115999) / num(lengthOf(n3_52749, SITE(78319)))); }); double y_52751 = ({ Value t116002 = ({ const Value t116000 = n3_52749; ({ const Value t116001[] = {Value(function(w8295, "", 2, {}, 2)), Value(0.0)}; invoke(t116000, NM(478), SITE(78320), t116001, uint32_t(2)); }); }); (num(t116002) / num(lengthOf(n3_52749, SITE(78321)))); });
if ((!truthy(best2_52746) || less(Value(x_52750), element(best2_52746, 0.0), 0))) {
(void)(best2_52746 = listed({Value(x_52750), Value(y_52751)}));
}
}
}
return ({ Value t116004 = G.TAILS_1171; ({ const Value t116003 = best2_52746; put(t116004, i_52745, t116003); t116003; }); });
}
// h 43363
Value w8388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_52802 = c[0]; Value i_52803 = c[1]; Value t116125 = c[2]; if (t116125.undef()) t116125 = Value(0.0); Value j_52804 = t116125; 
return ({ const Value t116126[] = {get(self, NM(86), SITE(78396)), add(Value(G.SALT_1183), e_52802), i_52803, j_52804}; call(G.hash_29, undefined, t116126, uint32_t(4)); });
}
// function 43743
Value w8474(const Call& c) { (void)c;     Value m3_53220 = c[0]; 
return element(element(get(m3_53220, NM(584), SITE(78711)), 0.0), 0.0);
}
// function 43784
Value w8482(const Call& c) { (void)c;   const Value P14_53247 = c.fn->held_()[0]; const Value g_53249 = c.fn->held_()[1];  Value x_53251 = c[0]; Value y_53252 = c[1]; 
(void)(x_53251 = Value((num(x_53251) * num(P14_53247))));
(void)(y_53252 = Value((num(y_53252) * num(P14_53247))));
double i_53253 = std::floor(num(x_53251)); double j_53254 = std::floor(num(y_53252));
double m3_53255 = 9.0;
{ double b_53256 = (-1.0);
for (; (b_53256 < 2.0); (b_53256 = (b_53256 + 1.0))) {
{ double a2_53257 = (-1.0);
for (; (a2_53257 < 2.0); (a2_53257 = (a2_53257 + 1.0))) {
{
double o_53258 = (({ double t116957 = (Jmod(num(add(Value((j_53254 + b_53256)), P14_53247)), num(P14_53247)) * num(P14_53247)); (t116957 + Jmod(num(add(Value((i_53253 + a2_53257)), P14_53247)), num(P14_53247))); }) * 2.0); double dx_53259 = ({ Value t116959 = ({ double t116958 = (i_53253 + a2_53257); add(Value(t116958), element(g_53249, o_53258)); }); (num(t116959) - num(x_53251)); }); double dy_53260 = ({ Value t116961 = ({ double t116960 = (j_53254 + b_53256); add(Value(t116960), element(g_53249, (o_53258 + 1.0))); }); (num(t116961) - num(y_53252)); }); double d_53261 = ((dx_53259 * dx_53259) + (dy_53260 * dy_53260));
if ((d_53261 < m3_53255)) {
(void)(m3_53255 = d_53261);
}
}
} }
} }
return Value(m3_53255);
}
// cas 44017
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53330 = c[0]; Value seed2_53331 = c[1]; Value r_53332 = c[2]; 
Value l_53333 = Value(array()); double foot7_53334 = 0.16;
double at14_53335 = (num(W8_53330) * num(({ const Value t117035[] = {Value(0.05), Value(0.12)}; call(r_53332, undefined, t117035, uint32_t(2)); })));
while (({ double t117036 = at14_53335; (t117036 < (num(W8_53330) * 0.9)); })) {
{
double g_53336 = ({ double t117039 = Jpow(num(({ const Value t117037[] = {Value(0.35), Value(1.5)}; call(r_53332, undefined, t117037, uint32_t(2)); })), 1.3); Jmin(t117039, ({ double t117038 = (num(W8_53330) * 0.93); (t117038 - at14_53335); })); }); Value k_53337 = ({ const Value t117040[] = {Value(0.45), Value(1.0)}; call(r_53332, undefined, t117040, uint32_t(2)); }); Value up6_53338 = ({ const Value t117041[] = {Value((-0.03)), Value(0.16)}; call(r_53332, undefined, t117041, uint32_t(2)); });
if ((g_53336 < 0.16)) {
break;
}
(void)({ const Value t117042[] = {l_53333, r_53332, Value(at14_53335), Value((at14_53335 + g_53336)), add(Value(foot7_53334), up6_53338), Value(({ Value t117044 = ({ const Value t117043[] = {Value(0.15), Value(0.24)}; call(r_53332, undefined, t117043, uint32_t(2)); }); (num(t117044) * (0.7 + (0.4 * num(k_53337)))); })), Value((std::ceil((g_53336 * 8.0)) + 3.0))}; call(G.bank2_1229, undefined, t117042, uint32_t(7)); });
double n3_53339 = (1.0 + double(i32((g_53336 * num(({ const Value t117045[] = {Value(1.0), Value(2.4)}; call(r_53332, undefined, t117045, uint32_t(2)); })))) | i32(0.0)));
{ double i_53340 = 0.0;
for (; (i_53340 < n3_53339); (i_53340 = (i_53340 + 1.0))) {
{
double x_53341 = ({ double t117050 = at14_53335; (t117050 + (g_53336 * num(({ const Value t117047[] = {Value((num(({ double t117049 = i_53340; add(Value(t117049), ({ const Value t117048[] = {Value(0.2), Value(0.8)}; call(r_53332, undefined, t117048, uint32_t(2)); })); })) / n3_53339)), Value(0.12), Value(0.88)}; call(G.clamp_25, undefined, t117047, uint32_t(3)); })))); }); double t_53342 = (Jpow(num(({ const Value t117051[] = {Value(0.2), Value(0.62)}; call(r_53332, undefined, t117051, uint32_t(2)); })), 1.2) * num(k_53337)); double wa_53343 = Jmin((g_53336 * 0.42), num(({ Value t117054 = ({ const Value t117052[] = {Value(0.09), Value(0.16)}; call(r_53332, undefined, t117052, uint32_t(2)); }); add(t117054, Value((t_53342 * num(({ const Value t117053[] = {Value(0.14), Value(0.26)}; call(r_53332, undefined, t117053, uint32_t(2)); }))))); })));
(void)({ Value t117058 = ({ const Value t117055[] = {W8_53330, Value(x_53341), Value(wa_53343)}; call(G.within_1228, undefined, t117055, uint32_t(3)); }); Value t117059 = add(Value(foot7_53334), up6_53338); Value t117060 = ({ const Value t117056[] = {Value(1.8), Value(3.2)}; call(r_53332, undefined, t117056, uint32_t(2)); }); f1655(l_53333, r_53332, t117058, t117059, Value(t_53342), wa_53343, t117060, ({ const Value t117057[] = {Value((-0.34)), Value((-0.05))}; call(r_53332, undefined, t117057, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_53332, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t117061 = l_53333; ({ const Value t117062[] = {listed({({ double t117064 = (at14_53335 + g_53336); add(Value(t117064), ({ const Value t117063[] = {Value(0.03), Value(0.1)}; call(r_53332, undefined, t117063, uint32_t(2)); })); }), ({ Value t117066 = add(Value(foot7_53334), up6_53338); add(t117066, ({ const Value t117065[] = {Value(0.02), Value(0.12)}; call(r_53332, undefined, t117065, uint32_t(2)); })); }), Value(0.0), ({ const Value t117067[] = {Value(0.02), Value(0.04)}; call(r_53332, undefined, t117067, uint32_t(2)); })})}; invoke(t117061, NM(5), SITE(78728), t117062, uint32_t(1)); }); });
}
(void)(at14_53335 = ({ double t117069 = at14_53335; (t117069 + (g_53336 + Jpow(num(({ const Value t117068[] = {Value(0.05), Value(0.7)}; call(r_53332, undefined, t117068, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_53333, made(SHAPE(1433), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1434), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// len 44172
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53461 = c[0]; Value seed2_53462 = c[1]; Value ph_53463 = c[2]; 
Value r_53464 = ({ const Value t117272[] = {seed2_53462, Value(16.0)}; call(G.dice3_1225, undefined, t117272, uint32_t(2)); }); Value s2_53465 = ({ const Value t117273[] = {seed2_53462, Value(3.0)}; call(G.hash_29, undefined, t117273, uint32_t(2)); }); Value tilt2_53466 = ({ const Value t117274[] = {Value((-0.07)), Value(0.07)}; call(r_53464, undefined, t117274, uint32_t(2)); }); Value lay2_53467 = ({ const Value t117275[] = {Value(5.0), Value(8.0)}; call(r_53464, undefined, t117275, uint32_t(2)); }); bool cap3_53468 = less(call(r_53464, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_53469 = (num(W8_53461) * num(({ const Value t117276[] = {Value(0.46), Value(0.54)}; call(r_53464, undefined, t117276, uint32_t(2)); }))); double rx_53470 = (num(W8_53461) * num(({ const Value t117277[] = {Value(0.38), Value(0.43)}; call(r_53464, undefined, t117277, uint32_t(2)); }))); Value hi_53471 = ({ const Value t117278[] = {Value(0.24), Value(0.32)}; call(r_53464, undefined, t117278, uint32_t(2)); }); Value lo_53472 = ({ const Value t117279[] = {Value(0.13), Value(0.2)}; call(r_53464, undefined, t117279, uint32_t(2)); }); double off3_53473 = (num(({ const Value t117280[] = {Value((-0.1)), Value(0.1)}; call(r_53464, undefined, t117280, uint32_t(2)); })) * num(W8_53461));
return Value(function(w8506, "", 2, {s2_53465, ph_53463, Value(cx_53469), Value(rx_53470), tilt2_53466, hi_53471, lo_53472, lay2_53467, Value(cap3_53468), Value(off3_53473)}, 2));
}
// function 44894
Value w8549(const Call& c) { (void)c;     const Value t117729 = listOf(c[0]); Value z_53855 = element(t117729, 0.0); Value gap3_53856 = element(t117729, 1.0); Value w_53857 = element(t117729, 2.0); 
return made(SHAPE(1444), {TX(6458), z_53855, gap3_53856, w_53857, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// funnel 47015
Value w8683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54555 = c[0]; 
Value q2_54556 = get(get(get(self, NM(30), SITE(81122)), NM(389), SITE(81123)), NM(2718), SITE(81124));
if ((!truthy(q2_54556) || less(get(q2_54556, NM(832), SITE(81125)), Value(0.01), 0))) {
return undefined;
}
const Value t120327 = K_54555; needObject(t120327); Value c2_54557 = get(t120327, NM(110), SITE(81126)); Value css11_54558 = get(t120327, NM(198), SITE(81127)); Value mixc14_54559 = get(t120327, NM(199), SITE(81128)); Value L2_54560 = get(t120327, NM(154), SITE(81129)); Value box10_54561 = get(t120327, NM(212), SITE(81130)); Value time_54562 = get(t120327, NM(105), SITE(81131)); Value WHITE30_54563 = get(t120327, NM(1004), SITE(81132)); Value z_54564 = get(q2_54556, NM(88), SITE(81133)); double m3_54565 = ({ Value t120328 = get(K_54555, NM(166), SITE(81134)); (num(t120328) / num(add(z_54564, get(K_54555, NM(257), SITE(81135))))); }); Value G15_54566 = ({ const Value t120329 = self; ({ const Value t120330[] = {K_54555, get(q2_54556, NM(90), SITE(81136)), z_54564}; invoke(t120329, NM(342), SITE(81137), t120330, uint32_t(3)); }); }); double H6_54567 = Jmax(430.0, ((({ Value t120333 = ({ const Value t120331 = K_54555; ({ const Value t120332[] = {G15_54566, z_54564}; invoke(t120331, NM(269), SITE(81138), t120332, uint32_t(2)); }); }); (num(t120333) - num(get(box10_54561, NM(33), SITE(81139)))); }) + 30.0) / m3_54565)); double tip2_54570 = (H6_54567 * Jpow((1.0 - num(get(q2_54556, NM(832), SITE(81140)))), 1.4)); double slim2_54571 = (1.0 - (0.72 * num(get(q2_54556, NM(320), SITE(81141))))); Value x02_54573 = ({ const Value t120334 = K_54555; ({ const Value t120335[] = {get(q2_54556, NM(90), SITE(81142)), z_54564}; invoke(t120334, NM(268), SITE(81143), t120335, uint32_t(2)); }); });
if ((less(x02_54573, Value((num(get(box10_54561, NM(0), SITE(81144))) - (260.0 * m3_54565))), 0) || less(x02_54573, add(get(K_54555, NM(272), SITE(81145)), Value((260.0 * m3_54565))), 1))) {
return undefined;
}
Value air_54574 = ({ const Value t120336[] = {Value((num(({ const Value t120337 = K_54555; ({ const Value t120338[] = {z_54564}; invoke(t120337, NM(264), SITE(81146), t120338, uint32_t(1)); }); })) * 0.8))}; call(G.clamp_25, undefined, t120336, uint32_t(1)); }); Value cloud_54575 = ({ const Value t120339[] = {({ const Value t120340[] = {({ const Value t120341[] = {get(L2_54560, NM(38), SITE(81147)), get(L2_54560, NM(63), SITE(81148)), Value(0.34)}; call(mixc14_54559, undefined, t120341, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L2_54560, NM(231), SITE(81149)))))}; call(mixc14_54559, undefined, t120340, uint32_t(3)); }), get(L2_54560, NM(246), SITE(81150)), Value((num(air_54574) * 0.7))}; call(mixc14_54559, undefined, t120339, uint32_t(3)); }); Value soil_54576 = ({ const Value t120342[] = {({ const Value t120343[] = {get(K_54555, NM(342), SITE(81151)), ({ const Value t120344 = L2_54560; ({ const Value t120345[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t120344, NM(237), SITE(81152), t120345, uint32_t(1)); }); }), Value(0.6)}; call(mixc14_54559, undefined, t120343, uint32_t(3)); }), get(L2_54560, NM(246), SITE(81153)), air_54574}; call(mixc14_54559, undefined, t120342, uint32_t(3)); }); double N8_54577 = 44.0; Value hs_54578 = ({ const Value t120346 = global(NM(136), SITE(81154)); ({ const Value t120347[] = {made(SHAPE(10), {Value((N8_54577 + 1.0))}), Value(function(w8687, "", 2, {Value(tip2_54570), Value(H6_54567), Value(N8_54577)}, 2))}; invoke(t120346, NM(80), SITE(81155), t120347, uint32_t(2)); }); }); Value y12_54580 = f8685(Value(H6_54567), K_54555, G15_54566, z_54564); Value y02_54581 = f8685(Value(tip2_54570), K_54555, G15_54566, z_54564);
(void)({ const Value t120348 = c2_54557; invoke(t120348, NM(54), SITE(81156), nullptr, uint32_t(0)); });
(void)({ const Value t120349 = TX(72); set(c2_54557, NM(138), t120349, SITE(81157)); t120349; });
{
double R3_54595 = (420.0 * m3_54565);
(void)({ const Value t120350 = get(self, NM(150), SITE(81158)); ({ const Value t120351[] = {c2_54557, f8684(Value(H6_54567), K_54555, q2_54556, time_54562, z_54564), add(y12_54580, Value(4.0)), Value((R3_54595 * 1.5)), Value(((62.0 * m3_54565) + 12.0)), ({ const Value t120352[] = {cloud_54575, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc14_54559, undefined, t120352, uint32_t(3)); }), Value(({ double t120354 = (0.9 * num(({ const Value t120353[] = {get(q2_54556, NM(104), SITE(81159)), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t120353, uint32_t(3)); }))); (t120354 * (1.0 - (0.6 * num(get(q2_54556, NM(320), SITE(81160)))))); }))}; invoke(t120350, NM(59), SITE(81161), t120351, uint32_t(7)); }); });
}
double dusty2_54582 = ({ Value t120356 = ({ const Value t120355[] = {get(q2_54556, NM(832), SITE(81162)), Value(0.72), Value(1.0)}; call(G.ease_28, undefined, t120355, uint32_t(3)); }); (num(t120356) * (1.0 - (0.5 * num(get(q2_54556, NM(320), SITE(81163)))))); }); Value swarm_54583 = Value(function(w8690, "swarm", 1, {Value(dusty2_54582), css11_54558, mixc14_54559, L2_54560, air_54574, c2_54557, time_54562, q2_54556, Value(slim2_54571), Value(m3_54565), K_54555, z_54564, G15_54566, self}, 2));
Value foot7_54584 = Value(function(w8691, "foot7", 2, {q2_54556, Value(slim2_54571), time_54562, c2_54557, K_54555, z_54564, Value(m3_54565), soil_54576, Value(dusty2_54582), G15_54566, self}, 2));
(void)({ const Value t120357[] = {Value(false), Value(0.8)}; call(foot7_54584, undefined, t120357, uint32_t(2)); });
(void)({ const Value t120358[] = {Value(false)}; call(swarm_54583, undefined, t120358, uint32_t(1)); });
Value g_54585 = ({ const Value t120359 = c2_54557; ({ const Value t120360[] = {Value(0.0), y12_54580, Value(0.0), add(y02_54581, Value(1.0))}; invoke(t120359, NM(233), SITE(81164), t120360, uint32_t(4)); }); });
(void)({ const Value t120361 = g_54585; ({ const Value t120362[] = {Value(0.0), ({ const Value t120363[] = {cloud_54575, Value(0.0)}; call(css11_54558, undefined, t120363, uint32_t(2)); })}; invoke(t120361, NM(234), SITE(81165), t120362, uint32_t(2)); }); });
(void)({ const Value t120364 = g_54585; ({ const Value t120365[] = {Value(0.12), ({ const Value t120366[] = {cloud_54575, Value(0.8)}; call(css11_54558, undefined, t120366, uint32_t(2)); })}; invoke(t120364, NM(234), SITE(81166), t120365, uint32_t(2)); }); });
(void)({ const Value t120367 = g_54585; ({ const Value t120368[] = {Value(0.4), ({ const Value t120369[] = {cloud_54575, Value(0.97)}; call(css11_54558, undefined, t120369, uint32_t(2)); })}; invoke(t120367, NM(234), SITE(81167), t120368, uint32_t(2)); }); });
(void)({ const Value t120370 = g_54585; ({ const Value t120371[] = {Value(0.78), ({ const Value t120372[] = {({ const Value t120373[] = {cloud_54575, soil_54576, Value(0.25)}; call(mixc14_54559, undefined, t120373, uint32_t(3)); }), Value(0.95)}; call(css11_54558, undefined, t120372, uint32_t(2)); })}; invoke(t120370, NM(234), SITE(81168), t120371, uint32_t(2)); }); });
(void)({ const Value t120374 = g_54585; ({ const Value t120375[] = {Value(1.0), ({ const Value t120376[] = {({ const Value t120377[] = {cloud_54575, soil_54576, Value(0.6)}; call(mixc14_54559, undefined, t120377, uint32_t(3)); }), Value(0.9)}; call(css11_54558, undefined, t120376, uint32_t(2)); })}; invoke(t120374, NM(234), SITE(81169), t120375, uint32_t(2)); }); });
(void)f8692(1.2, 1.2, 0.14, g_54585, c2_54557, N8_54577, hs_54578, m3_54565, K_54555, q2_54556, time_54562, z_54564, slim2_54571, H6_54567, tip2_54570, G15_54566);
(void)f8692(1.1, 1.1, 0.3, g_54585, c2_54557, N8_54577, hs_54578, m3_54565, K_54555, q2_54556, time_54562, z_54564, slim2_54571, H6_54567, tip2_54570, G15_54566);
(void)f8692(1.0, 1.0, 1.0, g_54585, c2_54557, N8_54577, hs_54578, m3_54565, K_54555, q2_54556, time_54562, z_54564, slim2_54571, H6_54567, tip2_54570, G15_54566);
{ double i_54632 = 0.0;
for (; (i_54632 < 6.0); (i_54632 = (i_54632 + 1.0))) {
(void)({ double t120380 = (0.45 - (0.24 * i_54632)); f8692(t120380, 0.985, 0.055, ({ const Value t120379[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css11_54558, undefined, t120379, uint32_t(1)); }), c2_54557, N8_54577, hs_54578, m3_54565, K_54555, q2_54556, time_54562, z_54564, slim2_54571, H6_54567, tip2_54570, G15_54566); });
} }
{ double i_54633 = 0.0;
for (; (i_54633 < 5.0); (i_54633 = (i_54633 + 1.0))) {
(void)({ double t120384 = (0.97 - (0.015 * i_54633)); double t120385 = ((-0.1) - (0.17 * i_54633)); f8692(t120384, t120385, 0.05, ({ const Value t120382[] = {({ const Value t120383[] = {get(L2_54560, NM(246), SITE(81170)), WHITE30_54563, Value(0.4)}; call(mixc14_54559, undefined, t120383, uint32_t(3)); })}; call(css11_54558, undefined, t120382, uint32_t(1)); }), c2_54557, N8_54577, hs_54578, m3_54565, K_54555, q2_54556, time_54562, z_54564, slim2_54571, H6_54567, tip2_54570, G15_54566); });
} }
(void)({ const double t120386 = 1.0; set(c2_54557, NM(163), Value(t120386), SITE(81171)); t120386; });
{ double i_54634 = 0.0;
for (; (i_54634 < 11.0); (i_54634 = (i_54634 + 1.0))) {
{
const Value t120388 = listOf(f48(time_54562, Value(0.13), Value(i_54634), Value(87.0))); Value u_54635 = element(t120388, 0.0); Value r_54636 = element(t120388, 1.0); Value sh3_54637 = ({ const Value t120389[] = {Value(1.0)}; call(r_54636, undefined, t120389, uint32_t(1)); });
(void)({ const Value t120396 = ({ const Value t120390[] = {(less(sh3_54637, Value(0.5), 0) ? ({ const Value t120391[] = {cloud_54575, get(L2_54560, NM(246), SITE(81172)), Value(0.5)}; call(mixc14_54559, undefined, t120391, uint32_t(3)); }) : ({ const Value t120392[] = {cloud_54575, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc14_54559, undefined, t120392, uint32_t(3)); })), Value(({ double t120395 = (0.16 * num(({ const Value t120393[] = {u_54635, Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t120393, uint32_t(3)); }))); (t120395 * (1.0 - num(({ const Value t120394[] = {u_54635, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t120394, uint32_t(3)); })))); }))}; call(css11_54558, undefined, t120390, uint32_t(2)); }); set(c2_54557, NM(140), t120396, SITE(81173)); t120396; });
(void)({ const double t120399 = Jmax(1.0, ({ double t120398 = ((2.5 + (5.0 * num(({ const Value t120397[] = {Value(2.0)}; call(r_54636, undefined, t120397, uint32_t(1)); })))) * m3_54565); (t120398 * (1.0 + (2.0 * num(u_54635)))); })); set(c2_54557, NM(144), Value(t120399), SITE(81174)); t120399; });
(void)({ const Value t120400 = c2_54557; invoke(t120400, NM(141), SITE(81175), nullptr, uint32_t(0)); });
double h4_54638 = (tip2_54570 + (((H6_54567 * 0.86) - tip2_54570) * num(u_54635)));
if ((h4_54638 < (tip2_54570 + 4.0))) {
continue;
}
double w_54639 = (f8686(Value(h4_54638), q2_54556, slim2_54571, H6_54567, time_54562, tip2_54570) * m3_54565);
{ double e_54640 = 0.0;
for (; (e_54640 <= 6.0); (e_54640 = (e_54640 + 1.0))) {
{
double a2_54641 = (M_PI * (0.06 + ((0.88 * e_54640) / 6.0))); double X_54642 = (num(f8684(Value((h4_54638 + ((34.0 * e_54640) / 6.0))), K_54555, q2_54556, time_54562, z_54564)) - ((std::cos(a2_54641) * w_54639) * 0.93)); Value Y_54643 = add(f8685(Value((h4_54638 + ((34.0 * e_54640) / 6.0))), K_54555, G15_54566, z_54564), Value(((std::sin(a2_54641) * w_54639) * 0.16)));
(void)({ const Value t120402 = c2_54557; const Value t120403 = element(t120402, (truthy(e_54640) ? TX(89) : TX(90))); ({ const Value t120404[] = {Value(X_54642), Y_54643}; call(t120403, t120402, t120404, uint32_t(2)); }); });
}
} }
(void)({ const Value t120405 = c2_54557; invoke(t120405, NM(145), SITE(81176), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t120406[] = {Value(true)}; call(swarm_54583, undefined, t120406, uint32_t(1)); });
(void)({ const Value t120407[] = {Value(true), Value(0.9)}; call(foot7_54584, undefined, t120407, uint32_t(2)); });
(void)({ const Value t120408 = get(self, NM(150), SITE(81177)); ({ const Value t120409[] = {c2_54557, ({ const Value t120410 = K_54555; ({ const Value t120411[] = {get(q2_54556, NM(90), SITE(81178)), z_54564}; invoke(t120410, NM(268), SITE(81179), t120411, uint32_t(2)); }); }), Value((num(y02_54581) - (3.0 * m3_54565))), Value(((((num(get(q2_54556, NM(108), SITE(81180))) * 2.4) * slim2_54571) + 34.0) * m3_54565)), Value((((num(get(q2_54556, NM(108), SITE(81181))) * 0.8) + 12.0) * m3_54565)), soil_54576, Value((0.8 * dusty2_54582))}; invoke(t120408, NM(59), SITE(81182), t120409, uint32_t(7)); }); });
(void)({ const Value t120412 = c2_54557; invoke(t120412, NM(61), SITE(81183), nullptr, uint32_t(0)); });
return undefined;
}
// function 47306
Value w8713(const Call& c) { (void)c;     Value v_54751 = c[0]; 
return Value((num(v_54751) / 100.0));
}
// from3 47779
double f8749(Value z_55204, Value K_55183, Value box10_55184, Value c0_55193, Value dz_55186, Value f3_55185) { 
return (num(({ Value t121536 = get(K_55183, NM(64), SITE(82191)); add(t121536, Value((({ double t121535 = (num(get(box10_55184, NM(0), SITE(82192))) - num(c0_55193)); (t121535 * num(add(z_55204, dz_55186))); }) / num(f3_55185)))); })) - 3.0);
}
// function 49807
Value w8938(const Call& c) { (void)c;     Value v_56136 = c[0]; 
return Value((num(v_56136) * 0.9));
}
// lab 50458
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56264 = c[0]; 
Value r_56265 = ({ const Value t123724[] = {element(c2_56264, 0.0)}; call(G.lin1_1475, undefined, t123724, uint32_t(1)); }); Value g_56266 = ({ const Value t123725[] = {element(c2_56264, 1.0)}; call(G.lin1_1475, undefined, t123725, uint32_t(1)); }); Value b_56267 = ({ const Value t123726[] = {element(c2_56264, 2.0)}; call(G.lin1_1475, undefined, t123726, uint32_t(1)); }); double l_56268 = Jcbrt(({ double t123728 = ({ double t123727 = (0.4122214708 * num(r_56265)); (t123727 + (0.5363325363 * num(g_56266))); }); (t123728 + (0.0514459929 * num(b_56267))); })); double m3_56269 = Jcbrt(({ double t123730 = ({ double t123729 = (0.2119034982 * num(r_56265)); (t123729 + (0.6806995451 * num(g_56266))); }); (t123730 + (0.1073969566 * num(b_56267))); })); double s2_56270 = Jcbrt(({ double t123732 = ({ double t123731 = (0.0883024619 * num(r_56265)); (t123731 + (0.2817188376 * num(g_56266))); }); (t123732 + (0.6299787005 * num(b_56267))); }));
return listed({Value((((0.2104542553 * l_56268) + (0.793617785 * m3_56269)) - (0.0040720468 * s2_56270))), Value((((1.9779984951 * l_56268) - (2.428592205 * m3_56269)) + (0.4505937099 * s2_56270))), Value((((0.0259040371 * l_56268) + (0.7827717662 * m3_56269)) - (0.808675766 * s2_56270)))});
}
// clear 51054
Value w8999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t124028(get(self, NM(200), SITE(83721))); t124028.next();) { const Value t124029 = listOf(t124028.now()); Value k_56411 = element(t124029, 0.0); Value e_56412 = element(t124029, 1.0);
(void)({ const Value t124030 = self; ({ const Value t124031[] = {k_56411, e_56412}; invoke(t124030, NM(893), SITE(83722), t124031, uint32_t(2)); }); });
}
return undefined;
}
// fill 51116
Value w9003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_56440 = c[0]; Value x_56441 = c[1]; Value y_56442 = c[2]; Value turn4_56443 = c[3]; Value paint4_56444 = c[4]; 
const Value t124109 = e_56440; needObject(t124109); Value X_56445 = get(t124109, NM(90), SITE(83807)); Value d_56446 = get(self, NM(766), SITE(83808));
(void)({ const Value t124110 = self; const Value t124112 = get(t124110, NM(37), SITE(83809)); const double t124113 = (num(t124112) - (({ Value t124114 = get(e_56440, NM(747), SITE(83810)); (num(t124114) * num(get(e_56440, NM(186), SITE(83811)))); }) + 40000.0)); set(t124110, NM(37), Value(t124113), SITE(83812)); t124113; });
({ const Value t124115 = self; const Value t124117 = get(t124115, NM(20), SITE(83813)); const double t124118 = (num(t124117) + 1.0); set(t124115, NM(20), Value(t124118), SITE(83814)); t124118; });
(void)({ const Value t124119 = get(self, NM(2779), SITE(83815)); set(e_56440, NM(2779), t124119, SITE(83816)); t124119; });
(void)({ const Value t124120 = get(self, NM(97), SITE(83817)); set(e_56440, NM(6), t124120, SITE(83818)); t124120; });
(void)({ const Value t124121 = X_56445; invoke(t124121, NM(54), SITE(83819), nullptr, uint32_t(0)); });
(void)({ const Value t124122 = X_56445; ({ const Value t124123[] = {d_56446, Value(0.0), Value(0.0), d_56446, Value(({ Value t124124 = get(e_56440, NM(2781), SITE(83820)); (num(t124124) - (num(x_56441) * num(d_56446))); })), Value(({ Value t124125 = get(e_56440, NM(2782), SITE(83821)); (num(t124125) - (num(y_56442) * num(d_56446))); }))}; invoke(t124122, NM(1020), SITE(83822), t124123, uint32_t(6)); }); });
(void)({ const Value t124126 = TX(72); set(X_56445, NM(138), t124126, SITE(83823)); t124126; });
(void)({ const Value t124127 = TX(656); set(X_56445, NM(139), t124127, SITE(83824)); t124127; });
{ Finally fin_124128([&] {
(void)({ const Value t124129 = X_56445; invoke(t124129, NM(61), SITE(83825), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t124130 = f136(X_56445, Value(function(w9004, "", 0, {turn4_56443, X_56445, paint4_56444}, 2))); set(e_56440, NM(479), t124130, SITE(83826)); t124130; });
return Value(!truthy(get(e_56440, NM(479), SITE(83827))));
}
}
}
// arm3 51735
Value f9046(double x_56723, double y_56724, double a2_56725, double len_56726, double deep4_56727, Value l_56719, Value wide4_56718, Value s2_56717, Box* n3_56720) { Globals& G = *now_; 
double x12_56728 = (x_56723 + (std::sin(a2_56725) * len_56726)); double y12_56729 = (y_56724 + (std::cos(a2_56725) * len_56726));
(void)({ const Value t124637 = l_56719; ({ const Value t124638[] = {listed({Value(x_56723), Value(y_56724), Value(x12_56728), Value(y12_56729), Value(deep4_56727)})}; invoke(t124637, NM(5), SITE(84161), t124638, uint32_t(1)); }); });
if (!truthy(deep4_56727)) {
return undefined;
}
double k_56730 = ((deep4_56727 > 2.0) ? 3.0 : 2.0);
{ double i_56731 = 0.0;
for (; (i_56731 < k_56730); (i_56731 = (i_56731 + 1.0))) {
(void)({ double t124645 = ({ double t124643 = ((a2_56725 * 0.8) + ({ double t124641 = ((i_56731 - ((k_56730 - 1.0) / 2.0)) * num(wide4_56718)); (t124641 * (1.1 + (0.5 * num(({ const Value t124640[] = {s2_56717, (n3_56720->v = Value((num(n3_56720->v) + 1.0)))}; call(G.hash_29, undefined, t124640, uint32_t(2)); }))))); })); (t124643 + ((num(({ const Value t124642[] = {s2_56717, (n3_56720->v = Value((num(n3_56720->v) + 1.0)))}; call(G.hash_29, undefined, t124642, uint32_t(2)); })) - 0.5) * 0.2)); }); f9046(x12_56728, y12_56729, t124645, (len_56726 * (0.62 + (0.2 * num(({ const Value t124644[] = {s2_56717, (n3_56720->v = Value((num(n3_56720->v) + 1.0)))}; call(G.hash_29, undefined, t124644, uint32_t(2)); }))))), (deep4_56727 - 1.0), l_56719, wide4_56718, s2_56717, n3_56720); });
} }
return undefined;
}
// set2 51781
Value w9053(const Call& c) { (void)c;     Value n3_56756 = c[0]; Value f3_56757 = c[1]; 
return ({ const Value t124696 = global(NM(136), SITE(84182)); ({ const Value t124697[] = {made(SHAPE(10), {n3_56756}), Value(function(w9054, "", 2, {f3_56757}, 2))}; invoke(t124696, NM(80), SITE(84183), t124697, uint32_t(2)); }); });
}
// share 57313
Value w9216(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_57727 = c.fn->held_()[0]; const Value K_57718 = c.fn->held_()[1];  Value X_57735 = c[0]; 
return Value(({ Value t127339 = ({ const Value t127335[] = {({ const Value t127336[] = {sd_57727, Value(1671.0), Value((num(X_57735) / 640.0))}; call(G.noise_30, undefined, t127336, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t127335, uint32_t(3)); }); (num(t127339) * num(({ const Value t127337 = get(K_57718, NM(101), SITE(85764)); ({ const Value t127338[] = {X_57735, Value(function(w9217, "", 1, {}, 2))}; invoke(t127337, NM(274), SITE(85765), t127338, uint32_t(2)); }); }))); }));
}
// wrestling 58081
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value K_58034 = c[0]; Value q2_58035 = c[1]; Value T4_58036 = c[2]; 
if (!truthy(({ const Value t127831[] = {K_58034}; call(G.out4_1694, undefined, t127831, uint32_t(1)); }))) {
return undefined;
}
Value P14_58037 = f92(K_58034, T4_58036, undefined);
(void)({ const Value t127832 = P14_58037; ({ const Value t127833[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t127832, NM(216), SITE(86101), t127833, uint32_t(5)); }); });
{ double e_58039 = 0.0;
for (; (e_58039 < 9.0); (e_58039 = (e_58039 + 1.0))) {
(void)({ const Value t127835[] = {K_58034, q2_58035, Value(({ double t127836 = ((-8.0) + (e_58039 * 0.8)); (t127836 + ((e_58039 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1208), {Value(((e_58039 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_58034, NM(105), SITE(86102))), 9.0) > 7.4) ? TX(949) : ((Jmod(e_58039, 3.0) == 0.0) ? TX(856) : TX(51)))}), Value(e_58039)}; call(G.one3_1697, undefined, t127835, uint32_t(5)); });
} }
double u_58038 = (std::sin((num(get(K_58034, NM(105), SITE(86103))) * 1.1)) * 0.25);
(void)({ const Value t127837 = K_58034; ({ const Value t127838[] = {Value(((num(get(q2_58035, NM(64), SITE(86104))) - 0.42) + u_58038)), get(q2_58035, NM(88), SITE(86105)), ({ Obj* t127839 = object(5); copyInto(t127839, ({ const Value t127840 = K_58034; ({ const Value t127841[] = {get(q2_58035, NM(92), SITE(86106))}; invoke(t127840, NM(330), SITE(86107), t127841, uint32_t(1)); }); })); t127839->put(NM(112), TX(6884)); t127839->put(NM(113), TX(6885)); t127839->put(NM(96), Value(1.0)); t127839->put(NM(95), TX(615)); Value{t127839}; })}; invoke(t127837, NM(107), SITE(86108), t127838, uint32_t(3)); }); });
(void)({ const Value t127842 = K_58034; ({ const Value t127843[] = {add(add(get(q2_58035, NM(64), SITE(86109)), Value(0.5)), Value(u_58038)), get(q2_58035, NM(88), SITE(86110)), ({ Obj* t127844 = object(5); copyInto(t127844, ({ const Value t127845 = K_58034; ({ const Value t127846[] = {add(get(q2_58035, NM(92), SITE(86111)), Value(4.0))}; invoke(t127845, NM(330), SITE(86112), t127846, uint32_t(1)); }); })); t127844->put(NM(112), TX(6886)); t127844->put(NM(113), TX(6885)); t127844->put(NM(96), Value((-1.0))); t127844->put(NM(95), TX(615)); Value{t127844}; })}; invoke(t127842, NM(107), SITE(86113), t127843, uint32_t(3)); }); });
return undefined;
}
// function 58159
Value w9303(const Call& c) { (void)c;   const Value l_58081 = c.fn->held_()[0]; const Value c2_58082 = c.fn->held_()[1]; const Value T4_58078 = c.fn->held_()[2];  const Value t127937 = listOf(c[0]); Value x_58087 = element(t127937, 0.0); Value y_58088 = element(t127937, 1.0); Value e_58089 = c[1]; 
if (truthy(e_58089)) {
{
const Value t127938 = listOf(element(l_58081, (num(e_58089) - 1.0))); Value a2_58090 = element(t127938, 0.0); Value b_58091 = element(t127938, 1.0);
(void)({ const Value t127939 = c2_58082; ({ const Value t127940[] = {Value((num(add(a2_58090, x_58087)) / 2.0)), Value(({ double t127941 = (num(add(b_58091, y_58088)) / 2.0); (t127941 + (0.3 * num(get(T4_58078, NM(200), SITE(86167))))); })), x_58087, y_58088}; invoke(t127939, NM(329), SITE(86168), t127940, uint32_t(4)); }); });
}
} else {
(void)({ const Value t127942 = c2_58082; ({ const Value t127943[] = {x_58087, y_58088}; invoke(t127942, NM(148), SITE(86169), t127943, uint32_t(2)); }); });
}
return undefined;
}
// function 60098
Value w9476(const Call& c) { (void)c;   const Value K_58963 = c.fn->held_()[0]; const Value q2_58964 = c.fn->held_()[1]; const double go4_58969 = num(c.fn->held_()[2]); const double dir_58970 = num(c.fn->held_()[3]);   
return ({ const Value t130388 = K_58963; ({ const Value t130389[] = {TX(502), Value((num(add(get(q2_58964, NM(64), SITE(87697)), Value(go4_58969))) - 17.0)), get(q2_58964, NM(88), SITE(87698)), made(SHAPE(393), {Value(dir_58970), Value((go4_58969 / 0.3)), ({ Value t130390 = listed({TX(6997), TX(6998), TX(6999)}); element(t130390, Jmod(num(get(q2_58964, NM(92), SITE(87699))), 3.0)); }), Value((num(get(K_58963, NM(105), SITE(87700))) * 5.0))})}; invoke(t130388, NM(926), SITE(87701), t130389, uint32_t(4)); }); });
}
// aspen 60646
Value w9546(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131155[] = {Value(6.0), G.aspen_1799}; call(G.set4_1795, undefined, t131155, uint32_t(2)); });
}
// summer2 61387
Value w9593(const Call& c) { Globals& G = *now_; (void)c;     Value e_59477 = c[0]; 
return ({ const bool t131408 = (less(get(e_59477, NM(308), SITE(88312)), Value(130.0), 1) && less(get(e_59477, NM(308), SITE(88313)), Value(270.0), 0)); !t131408 ? Value(t131408) : ({ const Value t131407[] = {e_59477}; call(G.dry_1841, undefined, t131407, uint32_t(1)); }); });
}
// species 61771
Value w9610(const Call& c) { (void)c;     Value r_59505 = c[0]; 
return (less(r_59505, Value(0.5), 0) ? listed({TX(7236), Value(2.0), Value(4.6)}) : (less(r_59505, Value(0.74), 0) ? listed({TX(7056), Value(0.8), Value(1.8)}) : (less(r_59505, Value(0.88), 0) ? listed({TX(7057), Value(0.8), Value(1.6)}) : listed({TX(97), Value(0.7), Value(2.4)}))));
}
// hoodoos 62666
Value w9678(const Call& c) { Globals& G = *now_; (void)c;     Value K_59850 = c[0]; Value i_59851 = c[1]; Value T4_59852 = c[2]; 
Value P14_59853 = ({ const Value t132150[] = {K_59850, T4_59852}; call(G.kit3_1879, undefined, t132150, uint32_t(2)); }); Value s2_59854 = get(i_59851, NM(86), SITE(88719)); double n3_59855 = 11.0;
(void)({ const Value t132151 = P14_59853; ({ const Value t132152[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t132153 = K_59850; ({ const Value t132154[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t132153, NM(253), SITE(88720), t132154, uint32_t(2)); }); })}; invoke(t132151, NM(211), SITE(88721), t132152, uint32_t(2)); }); });
Value l_59856 = ({ const Value t132157 = ({ const Value t132155 = global(NM(136), SITE(88722)); ({ const Value t132156[] = {made(SHAPE(10), {Value(n3_59855)}), Value(function(w9679, "", 2, {s2_59854}, 2))}; invoke(t132155, NM(80), SITE(88723), t132156, uint32_t(2)); }); }); ({ const Value t132158[] = {Value(function(w9680, "", 2, {}, 2))}; invoke(t132157, NM(21), SITE(88724), t132158, uint32_t(1)); }); });
for (Walk t132159(l_59856); t132159.next();) { const Value t132160 = listOf(t132159.now()); Value a2_59861 = element(t132160, 0.0); Value h4_59862 = element(t132160, 1.0); Value w_59863 = element(t132160, 2.0); Value e_59864 = element(t132160, 3.0);
{
Value L2_59865 = Value(array()); Value R3_59866 = Value(array()); double k_59867 = 6.0;
{ double q2_59868 = 0.0;
for (; (q2_59868 <= k_59867); (q2_59868 = (q2_59868 + 1.0))) {
{
double u_59869 = (q2_59868 / k_59867); double t_59870 = (num(w_59863) * ((0.62 - (0.26 * u_59869)) + (0.16 * std::sin(num(add(Value((q2_59868 * 2.3)), e_59864))))));
(void)({ const Value t132162 = L2_59865; ({ const Value t132163[] = {listed({Value((num(a2_59861) - t_59870)), Value((num(h4_59862) * u_59869))})}; invoke(t132162, NM(5), SITE(88725), t132163, uint32_t(1)); }); });
(void)({ const Value t132164 = R3_59866; ({ const Value t132165[] = {listed({add(a2_59861, Value(t_59870)), Value((num(h4_59862) * u_59869))})}; invoke(t132164, NM(5), SITE(88726), t132165, uint32_t(1)); }); });
}
} }
(void)({ const Value t132166[] = {K_59850, P14_59853, ({ Arr* t132167 = array(2); spread(t132167, L2_59865); spread(t132167, ({ const Value t132168 = R3_59866; invoke(t132168, NM(187), SITE(88727), nullptr, uint32_t(0)); })); Value{t132167}; }), ({ Value t132169 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t132169, Jmod(num(e_59864), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_1891, undefined, t132166, uint32_t(6)); });
(void)({ const Value t132170 = P14_59853; ({ const Value t132171[] = {listed({listed({add(a2_59861, Value((num(w_59863) * 0.1))), Value(0.0)}), listed({add(a2_59861, Value((num(w_59863) * 0.1))), h4_59862}), listed({add(a2_59861, Value((num(w_59863) * 0.36))), h4_59862}), listed({add(a2_59861, Value((num(w_59863) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t132170, NM(218), SITE(88728), t132171, uint32_t(2)); }); });
(void)({ const Value t132172 = P14_59853; ({ const Value t132173[] = {listed({listed({Value((num(a2_59861) - (num(w_59863) * 0.7))), h4_59862}), listed({Value((num(a2_59861) - (num(w_59863) * 0.6))), add(h4_59862, Value((num(w_59863) * 0.5)))}), listed({a2_59861, add(h4_59862, Value((num(w_59863) * 0.74)))}), listed({add(a2_59861, Value((num(w_59863) * 0.66))), add(h4_59862, Value((num(w_59863) * 0.46)))}), listed({add(a2_59861, Value((num(w_59863) * 0.74))), h4_59862})}), ({ const Value t132174 = K_59850; ({ const Value t132175[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t132174, NM(253), SITE(88729), t132175, uint32_t(2)); }); })}; invoke(t132172, NM(211), SITE(88730), t132173, uint32_t(2)); }); });
}
}
return undefined;
}
// conjurer 64260
Value w9843(const Call& c) { Globals& G = *now_; (void)c;     Value K_60853 = c[0]; Value q2_60854 = c[1]; Value T4_60855 = c[2]; 
if (less(get(get(K_60853, NM(102), SITE(90426)), NM(83), SITE(90427)), Value(0.3), 1)) {
return undefined;
}
Value P14_60856 = f92(K_60853, T4_60855, undefined); double t_60857 = (num(get(K_60853, NM(105), SITE(90428))) * 2.2);
(void)({ const Value t134856 = P14_60856; ({ const Value t134857[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t134856, NM(212), SITE(90429), t134857, uint32_t(5)); }); });
(void)({ const Value t134858[] = {K_60853, q2_60854, Value((-1.1)), made(SHAPE(1576), {Value(1.0), TX(7332), TX(7332), Value(2.0), TX(7333), TX(615)})}; call(G.one4_1905, undefined, t134858, uint32_t(4)); });
{ double e_60858 = 0.0;
for (; (e_60858 < 4.0); (e_60858 = (e_60858 + 1.0))) {
{
double u_60859 = Jmod(((t_60857 / 4.0) + (e_60858 / 4.0)), 1.0);
(void)({ const Value t134860 = P14_60856; ({ const Value t134861[] = {Value(((-0.5) + (1.1 * u_60859))), Value((1.3 + ((3.4 * u_60859) * (1.0 - u_60859)))), Value(0.1), ({ Value t134862 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t134862, e_60858); }), Value(false)}; invoke(t134860, NM(215), SITE(90430), t134861, uint32_t(5)); }); });
}
} }
{ double e_60860 = 0.0;
for (; (e_60860 < 5.0); (e_60860 = (e_60860 + 1.0))) {
(void)({ const Value t134864[] = {K_60853, q2_60854, Value((2.0 + (e_60860 * 0.8))), made(SHAPE(1577), {Value((-1.0)), Value(((e_60860 == 1.0) ? 0.7 : 1.0)), ((e_60860 == 3.0) ? TX(614) : ({ 0.0; undefined; }))}), Value((2.0 + e_60860))}; call(G.one4_1905, undefined, t134864, uint32_t(5)); });
} }
return undefined;
}
// walkOf 66901
Value w10101(const Call& c) { (void)c;     Value K_62191 = c[0]; Value q2_62192 = c[1]; Value T4_62193 = c[2]; Value reach6_62194 = c[3]; Value v_62195 = c[4]; 
double F6_62196 = ((num(reach6_62194) * 2.0) / num(v_62195)); double u_62197 = Jmod(num(({ double t137867 = (num(get(K_62191, NM(105), SITE(92123))) / F6_62196); add(Value(t137867), ({ const Value t137865 = T4_62193; ({ const Value t137866[] = {Value(1.0)}; invoke(t137865, NM(108), SITE(92124), t137866, uint32_t(1)); }); })); })), 2.0); double go4_62198 = ((u_62197 < 1.0) ? u_62197 : (2.0 - u_62197));
return listed({({ Value t137868 = get(q2_62192, NM(64), SITE(92125)); add(t137868, Value((((go4_62198 - 0.5) * 2.0) * num(reach6_62194)))); }), Value(((u_62197 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_62198 * num(reach6_62194)) * 2.0) / 0.72) * M_PI))});
}
// shade4 66917
Value w10103(const Call& c) { (void)c;     Value K_62205 = c[0]; Value P14_62206 = c[1]; Value x_62207 = c[2]; Value w_62208 = c[3]; Value h4_62209 = c[4]; Value cloth4_62210 = c[5]; 
(void)({ const Value t137873 = P14_62206; ({ const Value t137874[] = {listed({listed({listed({Value((num(x_62207) - (num(w_62208) / 2.0))), Value(0.0)}), listed({Value((num(x_62207) - (num(w_62208) / 2.0))), h4_62209})}), listed({listed({add(x_62207, Value((num(w_62208) / 2.0))), Value(0.0)}), listed({add(x_62207, Value((num(w_62208) / 2.0))), add(h4_62209, Value(0.12))})})}), ({ const Value t137875 = K_62205; ({ const Value t137876[] = {({ const Value t137877 = K_62205; ({ const Value t137878[] = {({ const Value t137879 = get(K_62205, NM(154), SITE(92129)); ({ const Value t137880[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t137879, NM(237), SITE(92130), t137880, uint32_t(1)); }); }), get(get(K_62205, NM(154), SITE(92131)), NM(63), SITE(92132)), Value(0.15)}; invoke(t137877, NM(199), SITE(92133), t137878, uint32_t(3)); }); })}; invoke(t137875, NM(198), SITE(92134), t137876, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_62206, NM(200), SITE(92135))))))}; invoke(t137873, NM(213), SITE(92136), t137874, uint32_t(3)); }); });
(void)({ const Value t137881 = P14_62206; ({ const Value t137882[] = {listed({listed({Value(((num(x_62207) - (num(w_62208) / 2.0)) - 0.3)), Value((num(h4_62209) - 0.16))}), listed({Value(((num(x_62207) - (num(w_62208) / 2.0)) - 0.1)), add(h4_62209, Value(0.14))}), listed({add(add(x_62207, Value((num(w_62208) / 2.0))), Value(0.2)), add(h4_62209, Value(0.3))}), listed({add(add(x_62207, Value((num(w_62208) / 2.0))), Value(0.4)), Value((num(h4_62209) - 0.02))})}), cloth4_62210}; invoke(t137881, NM(211), SITE(92137), t137882, uint32_t(2)); }); });
return undefined;
}
// piles 66927
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value T4_62215 = c[0]; Value P14_62216 = c[1]; Value x_62217 = c[2]; Value y_62218 = c[3]; Value w_62219 = c[4]; Value n3_62220 = c[5]; Value t137891 = c[6]; if (t137891.undef()) t137891 = Value(0.075); Value k_62221 = t137891; 
double s2_62222 = (num(w_62219) / num(n3_62220));
{ double e_62223 = 0.0;
for (; less(Value(e_62223), n3_62220, 0); (e_62223 = (e_62223 + 1.0))) {
{
Value col_62224 = ({ const Value t137893 = T4_62215; ({ const Value t137894[] = {({ Value t137897 = G.FRUIT2_2010; element(t137897, double(i32((num(({ const Value t137895 = T4_62215; ({ const Value t137896[] = {Value((70.0 + e_62223))}; invoke(t137895, NM(108), SITE(92143), t137896, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t137893, NM(143), SITE(92144), t137894, uint32_t(1)); }); }); Value a2_62225 = add(x_62217, Value((s2_62222 * (e_62223 + 0.5))));
for (Walk t137898(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t137898.next();) { const Value t137899 = listOf(t137898.now()); Value u_62226 = element(t137899, 0.0); Value v_62227 = element(t137899, 1.0);
(void)({ const Value t137900 = P14_62216; ({ const Value t137901[] = {add(a2_62225, Value(((num(u_62226) * num(k_62221)) * 1.7))), ({ Value t137902 = add(y_62218, k_62221); add(t137902, Value(((num(v_62227) * num(k_62221)) * 1.6))); }), k_62221, col_62224, Value(less(get(P14_62216, NM(200), SITE(92145)), Value(9.0), 1))}; invoke(t137900, NM(215), SITE(92146), t137901, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// termites 67000
Value w10127(const Call& c) { Globals& G = *now_; (void)c;     Value K_62297 = c[0]; Value q2_62298 = c[1]; Value T4_62299 = c[2]; 
Value P14_62300 = ({ const Value t138015[] = {K_62297, q2_62298, T4_62299}; call(G.straight2_1998, undefined, t138015, uint32_t(3)); }); Value n3_62301 = ({ const Value t138016[] = {T4_62299, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1999, undefined, t138016, uint32_t(4)); });
{ double j_62302 = 0.0;
for (; less(Value(j_62302), n3_62301, 0); (j_62302 = (j_62302 + 1.0))) {
{
double x_62303 = (j_62302 * 3.4); double h4_62304 = (1.3 + (1.7 * num(({ const Value t138018 = T4_62299; ({ const Value t138019[] = {Value((3.0 + j_62302))}; invoke(t138018, NM(108), SITE(92223), t138019, uint32_t(1)); }); })))); Value l_62305 = Value(array()); Value r_62306 = Value(array());
{ double e_62307 = 0.0;
for (; (e_62307 <= 6.0); (e_62307 = (e_62307 + 1.0))) {
{
double u_62308 = (e_62307 / 6.0); double w_62309 = (((Jpow((1.0 - u_62308), 0.7) * h4_62304) * 0.36) + 0.05);
(void)({ const Value t138021 = l_62305; ({ const Value t138022[] = {listed({Value(((x_62303 - (w_62309 * (0.85 + (0.3 * num(({ const Value t138023 = T4_62299; ({ const Value t138024[] = {Value(({ double t138025 = (10.0 + (j_62302 * 9.0)); (t138025 + e_62307); }))}; invoke(t138023, NM(108), SITE(92224), t138024, uint32_t(1)); }); })))))) + (u_62308 * 0.14))), Value((u_62308 * h4_62304))})}; invoke(t138021, NM(5), SITE(92225), t138022, uint32_t(1)); }); });
(void)({ const Value t138026 = r_62306; ({ const Value t138027[] = {listed({Value(((x_62303 + (w_62309 * (0.85 + (0.3 * num(({ const Value t138028 = T4_62299; ({ const Value t138029[] = {Value(({ double t138030 = (40.0 + (j_62302 * 9.0)); (t138030 + e_62307); }))}; invoke(t138028, NM(108), SITE(92226), t138029, uint32_t(1)); }); })))))) + (u_62308 * 0.14))), Value((u_62308 * h4_62304))})}; invoke(t138026, NM(954), SITE(92227), t138027, uint32_t(1)); }); });
}
} }
(void)({ const Value t138031 = T4_62299; ({ const Value t138032[] = {({ const Value t138033 = P14_62300; ({ const Value t138034[] = {Value(x_62303)}; invoke(t138033, NM(90), SITE(92228), t138034, uint32_t(1)); }); }), ({ const Value t138035 = P14_62300; ({ const Value t138036[] = {Value(0.0)}; invoke(t138035, NM(207), SITE(92229), t138036, uint32_t(1)); }); }), Value(0.9)}; invoke(t138031, NM(289), SITE(92230), t138032, uint32_t(3)); }); });
(void)({ const Value t138037 = P14_62300; ({ const Value t138038[] = {({ Arr* t138039 = array(2); spread(t138039, l_62305); spread(t138039, r_62306); Value{t138039}; }), ({ const Value t138040 = T4_62299; ({ const Value t138041[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t138040, NM(143), SITE(92231), t138041, uint32_t(1)); }); })}; invoke(t138037, NM(211), SITE(92232), t138038, uint32_t(2)); }); });
(void)({ const Value t138042 = P14_62300; ({ const Value t138043[] = {({ Arr* t138044 = array(3); t138044->push(listed({Value((x_62303 + 0.1)), Value((h4_62304 * 0.98))})); spread(t138044, ({ const Value t138045 = r_62306; ({ const Value t138046[] = {Value(0.0), Value(7.0)}; invoke(t138045, NM(197), SITE(92233), t138046, uint32_t(2)); }); })); t138044->push(listed({Value((x_62303 + 0.1)), Value(0.0)})); Value{t138044}; }), ({ const Value t138047 = K_62297; ({ const Value t138048[] = {G.BLACK9_1988, Value(0.15)}; invoke(t138047, NM(198), SITE(92234), t138048, uint32_t(2)); }); }), Value(false)}; invoke(t138042, NM(211), SITE(92235), t138043, uint32_t(3)); }); });
}
} }
return undefined;
}
// tortoises 67070
Value w10145(const Call& c) { (void)c;     Value K_62366 = c[0]; Value q2_62367 = c[1]; Value T4_62368 = c[2]; 
double u_62369 = ({ double t138133 = (num(get(K_62366, NM(105), SITE(92287))) * 0.02); (t138133 + (num(({ const Value t138131 = T4_62368; ({ const Value t138132[] = {Value(1.0)}; invoke(t138131, NM(108), SITE(92288), t138132, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t138134 = K_62366; ({ const Value t138135[] = {TX(1012), add(get(q2_62367, NM(64), SITE(92289)), Value((2.4 * std::sin(u_62369)))), get(q2_62367, NM(88), SITE(92290)), made(SHAPE(1630), {Value(((std::cos(u_62369) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_62366, NM(105), SITE(92291))) * 0.06)), Value(1.25)})}; invoke(t138134, NM(926), SITE(92292), t138135, uint32_t(4)); }); });
return undefined;
}
// fireside 67223
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K_62491 = c[0]; Value q2_62492 = c[1]; Value T4_62493 = c[2]; 
Value P14_62494 = ({ const Value t138521[] = {K_62491, q2_62492, T4_62493}; call(G.straight2_1998, undefined, t138521, uint32_t(3)); });
(void)({ const Value t138522[] = {K_62491, P14_62494, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_1994, undefined, t138522, uint32_t(6)); });
{ double j_62495 = 0.0;
for (; (j_62495 < 3.0); (j_62495 = (j_62495 + 1.0))) {
(void)({ const Value t138524 = K_62491; ({ const Value t138525[] = {({ Value t138527 = get(q2_62492, NM(64), SITE(92529)); add(t138527, ({ Value t138526 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t138526, j_62495); })); }), ({ Value t138529 = get(q2_62492, NM(88), SITE(92530)); add(t138529, ({ Value t138528 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t138528, j_62495); })); }), ({ Obj* t138530 = object(4); copyInto(t138530, ({ const Value t138531 = K_62491; ({ const Value t138532[] = {({ Value t138533 = get(q2_62492, NM(92), SITE(92531)); add(t138533, Value(j_62495)); })}; invoke(t138531, NM(330), SITE(92532), t138532, uint32_t(1)); }); })); t138530->put(NM(95), TX(856)); t138530->put(NM(517), TX(1960)); t138530->put(NM(96), Value((truthy(j_62495) ? (-1.0) : 1.0))); Value{t138530}; })}; invoke(t138524, NM(107), SITE(92533), t138525, uint32_t(3)); }); });
} }
(void)f2525(K_62491, P14_62494, 0.0, 1.0);
(void)({ const Value t138534 = P14_62494; ({ const Value t138535[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t138536 = K_62491; ({ const Value t138537[] = {G.BLACK9_1988, Value(0.85)}; invoke(t138536, NM(198), SITE(92534), t138537, uint32_t(2)); }); })}; invoke(t138534, NM(211), SITE(92535), t138535, uint32_t(2)); }); });
if (less(({ const Value t138538 = T4_62493; ({ const Value t138539[] = {Value(3.0)}; invoke(t138538, NM(108), SITE(92536), t138539, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t138540 = K_62491; ({ const Value t138541[] = {Value((num(get(q2_62492, NM(64), SITE(92537))) - 2.9)), add(get(q2_62492, NM(88), SITE(92538)), Value(0.3)), ({ Obj* t138542 = object(2); copyInto(t138542, ({ const Value t138543 = K_62491; ({ const Value t138544[] = {add(get(q2_62492, NM(92), SITE(92539)), Value(6.0))}; invoke(t138543, NM(330), SITE(92540), t138544, uint32_t(1)); }); })); t138542->put(NM(95), TX(949)); Value{t138542}; })}; invoke(t138540, NM(107), SITE(92541), t138541, uint32_t(3)); }); });
}
return undefined;
}
// windpump 67753
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value K_62851 = c[0]; Value i_62852 = c[1]; Value T4_62853 = c[2]; 
if (!truthy(({ const Value t139621[] = {K_62851, i_62852, Value((-16.0)), Value(16.0)}; call(G.wide2_2019, undefined, t139621, uint32_t(4)); }))) {
return undefined;
}
Value P14_62854 = ({ const Value t139622[] = {K_62851, i_62852, T4_62853}; call(G.at5_2018, undefined, t139622, uint32_t(3)); });
(void)({ const Value t139623[] = {K_62851, P14_62854, get(T4_62853, NM(206), SITE(93262)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t139624 = T4_62853; ({ const Value t139625[] = {Value(1.0)}; invoke(t139624, NM(108), SITE(93263), t139625, uint32_t(1)); }); })))))}; call(G.pumpWheel_2021, undefined, t139623, uint32_t(5)); });
(void)({ const Value t139626[] = {K_62851, P14_62854, get(T4_62853, NM(206), SITE(93264)), Value(2.4), Value(7.0)}; call(G.dam_2022, undefined, t139626, uint32_t(5)); });
(void)({ const Value t139627 = P14_62854; ({ const Value t139628[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_62853, NM(204), SITE(93265)), Value(1.4)}; invoke(t139627, NM(213), SITE(93266), t139628, uint32_t(3)); }); });
(void)({ const Value t139629 = P14_62854; ({ const Value t139630[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t139631 = T4_62853; ({ const Value t139632[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t139631, NM(206), SITE(93267), t139632, uint32_t(1)); }); })}; invoke(t139629, NM(212), SITE(93268), t139630, uint32_t(5)); }); });
Value k_62855 = (equal(get(get(K_62851, NM(102), SITE(93269)), NM(355), SITE(93270)), TX(7512)) ? TX(1225) : TX(1146));
(void)({ const Value t139633[] = {K_62851, ({ const Value t139634[] = {K_62851, get(i_62852, NM(86), SITE(93271)), Value((-2.0))}; call(G.day10_1981, undefined, t139634, uint32_t(3)); }), Value(function(w10237, "", 0, {K_62851, k_62855, i_62852}, 2))}; call(G.show_1983, undefined, t139633, uint32_t(3)); });
(void)({ Value t139635 = add(get(i_62852, NM(64), SITE(93272)), Value(12.0)); Value t139636 = get(i_62852, NM(88), SITE(93273)); Value t139637 = get(i_62852, NM(86), SITE(93274)); f2526(K_62851, TX(2021), t139635, t139636, Value(5.0), t139637, get(T4_62853, NM(206), SITE(93275)), undefined, undefined); });
return undefined;
}
// function 68779
Value w10316(const Call& c) { (void)c;   const Value X_63300 = c.fn->held_()[0]; const Value z_63301 = c.fn->held_()[1]; const Value o_63302 = c.fn->held_()[2];  Value K2_63303 = c[0]; 
return f10314(K2_63303, X_63300, z_63301, Value(function(w10317, "", 0, {K2_63303, X_63300, z_63301, o_63302}, 2)));
}
// tube4 69511
Value w10412(const Call& c) { Globals& G = *now_; (void)c;     Value K_63612 = c[0]; Value P14_63613 = c[1]; Value l_63614 = c[2]; Value col_63615 = c[3]; Value t141956 = c[4]; if (t141956.undef()) t141956 = Value(1.3); Value w_63616 = t141956; Value t141957 = c[5]; if (t141957.undef()) t141957 = Value(1.0); Value on13_63617 = t141957; 
double n3_63618 = (num(get(get(K_63612, NM(154), SITE(94779)), NM(189), SITE(94780))) * num(on13_63617)); Value b_63619 = ({ const Value t141958[] = {Value(n3_63618), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t141958, uint32_t(3)); });
if ((n3_63618 > 0.02)) {
(void)({ const Value t141959 = P14_63613; ({ const Value t141960[] = {l_63614, ({ const Value t141961 = K_63612; ({ const Value t141962[] = {col_63615, Value((0.26 * n3_63618))}; invoke(t141961, NM(198), SITE(94781), t141962, uint32_t(2)); }); }), Value((num(w_63616) * 3.4))}; invoke(t141959, NM(213), SITE(94782), t141960, uint32_t(3)); }); });
}
(void)({ const Value t141963 = P14_63613; ({ const Value t141964[] = {l_63614, ({ const Value t141965 = K_63612; ({ const Value t141966[] = {({ const Value t141967 = K_63612; ({ const Value t141968[] = {({ const Value t141969 = K_63612; ({ const Value t141970[] = {({ const Value t141971 = get(K_63612, NM(154), SITE(94783)); ({ const Value t141972[] = {col_63615}; invoke(t141971, NM(237), SITE(94784), t141972, uint32_t(1)); }); }), get(get(K_63612, NM(154), SITE(94785)), NM(63), SITE(94786)), Value(0.28)}; invoke(t141969, NM(199), SITE(94787), t141970, uint32_t(3)); }); }), ({ const Value t141973 = K_63612; ({ const Value t141974[] = {col_63615, G.WHITE12_2068, Value(0.35)}; invoke(t141973, NM(199), SITE(94788), t141974, uint32_t(3)); }); }), b_63619}; invoke(t141967, NM(199), SITE(94789), t141968, uint32_t(3)); }); }), Value((1.0 - ((num(b_63619) * 0.65) * (1.0 - n3_63618))))}; invoke(t141965, NM(198), SITE(94790), t141966, uint32_t(2)); }); }), w_63616}; invoke(t141963, NM(213), SITE(94791), t141964, uint32_t(3)); }); });
return undefined;
}
// jungle 69715
Value w10442(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142243[] = {Value(8.0), ({ const Value t142244[] = {G.jungle_2098}; call(G.mid3_2103, undefined, t142244, uint32_t(1)); })}; call(G.set6_2086, undefined, t142243, uint32_t(2)); });
}
// function 71139
Value w10511(const Call& c) { (void)c;   const Value K_64384 = c.fn->held_()[0]; const Value z_64386 = c.fn->held_()[1];  Value x_64389 = c[0]; 
return ({ const Value t144090 = get(K_64384, NM(63), SITE(96073)); ({ const Value t144091[] = {x_64389, z_64386}; invoke(t144090, NM(6), SITE(96074), t144091, uint32_t(2)); }); });
}
// S6 71963
Value w10567(const Call& c) { (void)c;     Value w_64848 = c[0]; Value d_64849 = c[1]; Value h4_64850 = c[2]; Value at14_64851 = c[3]; Value m3_64852 = restArgs(c, 4); 
return made(SHAPE(1692), {listed({w_64848, d_64849, h4_64850}), at14_64851, m3_64852});
}
// shadow2 73825
Value w10684(const Call& c) { Globals& G = *now_; (void)c;     Value K_65766 = c[0]; Value P14_65767 = c[1]; Value l_65768 = c[2]; Value t148055 = c[3]; if (t148055.undef()) t148055 = Value(0.13); Value a2_65769 = t148055; 
if (less(get(get(K_65766, NM(154), SITE(98639)), NM(230), SITE(98640)), Value(0.05), 1)) {
(void)({ const Value t148056 = P14_65767; ({ const Value t148057[] = {({ const Value t148058 = l_65768; ({ const Value t148059[] = {Value(function(w10685, "", 1, {K_65766, P14_65767}, 2))}; invoke(t148058, NM(41), SITE(98641), t148059, uint32_t(1)); }); }), ({ const Value t148060[] = {K_65766, Value((num(a2_65769) * num(get(get(K_65766, NM(154), SITE(98642)), NM(230), SITE(98643)))))}; call(G.shade6_2188, undefined, t148060, uint32_t(2)); }), Value(false)}; invoke(t148056, NM(211), SITE(98644), t148057, uint32_t(3)); }); });
}
return undefined;
}
// date 73828
Value w10687(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148066[] = {Value(6.0), ({ const Value t148067[] = {Value(function(w10688, "", 1, {}, 2))}; call(G.mid3_2103, undefined, t148067, uint32_t(1)); })}; call(G.set6_2086, undefined, t148066, uint32_t(2)); });
}
// rockart 74881
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_66330 = c[0]; Value i_66331 = c[1]; Value T4_66332 = c[2]; 
const Value t149691 = T4_66332; needObject(t149691); Value r_66333 = get(t149691, NM(108), SITE(99531)); Value P14_66334 = ({ const Value t149692[] = {K_66330, T4_66332, ({ const Value t149693[] = {T4_66332}; call(G.flip_2189, undefined, t149693, uint32_t(1)); }), Value(2.0)}; call(G.P02_2186, undefined, t149692, uint32_t(4)); }); Value st4_66335 = ({ const Value t149694 = T4_66332; ({ const Value t149695[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t149694, NM(206), SITE(99532), t149695, uint32_t(1)); }); }); Value ochre_66336 = ({ const Value t149696 = T4_66332; ({ const Value t149697[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t149696, NM(206), SITE(99533), t149697, uint32_t(1)); }); });
(void)({ const Value t149698 = P14_66334; ({ const Value t149699[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t149700 = T4_66332; ({ const Value t149701[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t149700, NM(206), SITE(99534), t149701, uint32_t(1)); }); })}; invoke(t149698, NM(211), SITE(99535), t149699, uint32_t(2)); }); });
(void)({ const Value t149702 = P14_66334; ({ const Value t149703[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_66335}; invoke(t149702, NM(211), SITE(99536), t149703, uint32_t(2)); }); });
(void)({ const Value t149704 = P14_66334; ({ const Value t149705[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t149706 = T4_66332; ({ const Value t149707[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t149706, NM(206), SITE(99537), t149707, uint32_t(1)); }); })}; invoke(t149704, NM(211), SITE(99538), t149705, uint32_t(2)); }); });
(void)({ const Value t149708 = P14_66334; ({ const Value t149709[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t149710[] = {K_66330, Value(0.4)}; call(G.shade6_2188, undefined, t149710, uint32_t(2)); }), Value(false)}; invoke(t149708, NM(211), SITE(99539), t149709, uint32_t(3)); }); });
{ double e_66337 = 0.0;
for (; (e_66337 < 4.0); (e_66337 = (e_66337 + 1.0))) {
{
double a2_66338 = ((-9.6) + (e_66337 * 4.4)); double y_66339 = (2.2 + (0.5 * num(({ const Value t149712[] = {Value(e_66337)}; call(r_66333, undefined, t149712, uint32_t(1)); }))));
(void)({ const Value t149713 = P14_66334; ({ const Value t149714[] = {listed({listed({Value((a2_66338 - 1.0)), Value(y_66339)}), listed({Value((a2_66338 - 0.9)), Value((y_66339 + 0.7)), Value((0.0 + a2_66338)), Value((y_66339 + 0.7))}), listed({Value((a2_66338 + 0.7)), Value((y_66339 + 0.8)), Value((a2_66338 + 1.0)), Value((y_66339 + 1.2))}), listed({Value((a2_66338 + 1.4)), Value((y_66339 + 1.0)), Value((a2_66338 + 1.0)), Value((y_66339 + 0.8))}), listed({Value((a2_66338 + 0.8)), Value((y_66339 + 0.2)), Value((a2_66338 + 0.7)), Value(y_66339)})}), ochre_66336}; invoke(t149713, NM(461), SITE(99540), t149714, uint32_t(2)); }); });
(void)({ const Value t149715 = P14_66334; ({ const Value t149716[] = {listed({listed({listed({Value((a2_66338 - 0.8)), Value(y_66339)}), listed({Value((a2_66338 - 0.9)), Value((y_66339 - 0.8))})}), listed({listed({Value((a2_66338 - 0.6)), Value(y_66339)}), listed({Value((a2_66338 - 0.5)), Value((y_66339 - 0.8))})}), listed({listed({Value((a2_66338 + 0.5)), Value(y_66339)}), listed({Value((a2_66338 + 0.4)), Value((y_66339 - 0.8))})}), listed({listed({Value((a2_66338 + 0.7)), Value(y_66339)}), listed({Value((a2_66338 + 0.8)), Value((y_66339 - 0.8))})}), listed({listed({Value((a2_66338 + 1.1)), Value((y_66339 + 1.2))}), listed({Value((a2_66338 + 0.8)), Value((y_66339 + 1.7))})})}), ochre_66336, Value(Jmax(1.0, (0.1 * num(get(T4_66332, NM(200), SITE(99541))))))}; invoke(t149715, NM(213), SITE(99542), t149716, uint32_t(3)); }); });
}
} }
{ double e_66340 = 0.0;
for (; (e_66340 < 3.0); (e_66340 = (e_66340 + 1.0))) {
{
double a2_66341 = (9.0 + e_66340);
(void)({ const Value t149718 = P14_66334; ({ const Value t149719[] = {listed({listed({listed({Value(a2_66341), Value(1.2)}), listed({Value((a2_66341 + 0.2)), Value(1.9)}), listed({Value((a2_66341 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_66341 + 0.2)), Value(1.9)}), listed({Value((a2_66341 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_66341 - 0.3)), Value(2.2)}), listed({Value((a2_66341 + 0.9)), Value(2.4)})})}), ochre_66336, Value(Jmax(1.0, (0.1 * num(get(T4_66332, NM(200), SITE(99543))))))}; invoke(t149718, NM(213), SITE(99544), t149719, uint32_t(3)); }); });
}
} }
{ double e_66342 = 0.0;
for (; (e_66342 < 5.0); (e_66342 = (e_66342 + 1.0))) {
(void)({ const Value t149721 = P14_66334; ({ const Value t149722[] = {({ const Value t149723[] = {({ Value t149724 = get(i_66331, NM(86), SITE(99545)); add(t149724, Value(e_66342)); }), Value(((-21.0) + (e_66342 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2092, undefined, t149723, uint32_t(7)); }), ({ const Value t149725 = T4_66332; ({ const Value t149726[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t149725, NM(206), SITE(99546), t149726, uint32_t(1)); }); }), Value(false)}; invoke(t149721, NM(211), SITE(99547), t149722, uint32_t(3)); }); });
} }
if ((less(({ const Value t149727[] = {K_66330, get(i_66331, NM(86), SITE(99548))}; call(G.day10_1981, undefined, t149727, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_66332, NM(200), SITE(99549)), Value(3.0), 1))) {
{
(void)({ const Value t149728 = K_66330; ({ const Value t149729[] = {Value(({ Value t149730 = get(i_66331, NM(64), SITE(99550)); (num(t149730) - (num(get(P14_66334, NM(96), SITE(99551))) * 13.0)); })), Value((num(get(i_66331, NM(88), SITE(99552))) - 1.4)), ({ Obj* t149731 = object(3); copyInto(t149731, ({ const Value t149732 = K_66330; ({ const Value t149733[] = {get(i_66331, NM(86), SITE(99553))}; invoke(t149732, NM(330), SITE(99554), t149733, uint32_t(1)); }); })); t149731->put(NM(10), TX(924)); t149731->put(NM(96), get(P14_66334, NM(96), SITE(99555))); Value{t149731}; })}; invoke(t149728, NM(107), SITE(99556), t149729, uint32_t(3)); }); });
(void)({ const Value t149734 = K_66330; ({ const Value t149735[] = {Value(({ Value t149736 = get(i_66331, NM(64), SITE(99557)); (num(t149736) - (num(get(P14_66334, NM(96), SITE(99558))) * 14.6)); })), Value((num(get(i_66331, NM(88), SITE(99559))) - 1.4)), ({ Obj* t149737 = object(3); copyInto(t149737, ({ const Value t149738 = K_66330; ({ const Value t149739[] = {add(get(i_66331, NM(86), SITE(99560)), Value(1.0))}; invoke(t149738, NM(330), SITE(99561), t149739, uint32_t(1)); }); })); t149737->put(NM(10), TX(62)); t149737->put(NM(96), get(P14_66334, NM(96), SITE(99562))); Value{t149737}; })}; invoke(t149734, NM(107), SITE(99563), t149735, uint32_t(3)); }); });
}
}
return undefined;
}
// snow 75351
Value w10832(const Call& c) { (void)c;     Value d_66702 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_66702) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// function 76609
Value w10885(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66786 = c.fn->held_()[0]; const Value K_66789 = c.fn->held_()[1];   
{ double e_66790 = 0.0;
for (; (e_66790 < 5.0); (e_66790 = (e_66790 + 1.0))) {
{
double x_66791 = ((-1.55) + (e_66790 * 0.7));
(void)f2590(S37_66786, x_66791, 0.04, 0.64, 0.16, undefined);
(void)({ double t150671 = (0.24 + (0.14 * num(({ const Value t150667 = S37_66786; ({ const Value t150668[] = {Value((20.0 + e_66790))}; invoke(t150667, NM(108), SITE(100117), t150668, uint32_t(1)); }); })))); Value t150672 = ({ Value t150670 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t150670, Jmod(double(i32(num(({ double t150669 = e_66790; add(Value(t150669), get(S37_66786, NM(92), SITE(100118))); }))) & i32(31.0)), 5.0)); }); f2588(S37_66786, x_66791, 0.18, 0.56, t150671, t150672, 5.0, (e_66790 * 7.0)); });
}
} }
(void)({ const Value t150673[] = {K_66789, add(get(S37_66786, NM(90), SITE(100119)), Value(2.2)), add(get(S37_66786, NM(88), SITE(100120)), Value(0.2)), Value(double(i32(num(get(S37_66786, NM(92), SITE(100121)))) & i32(4095.0))), made(SHAPE(1208), {Value((-1.0)), TX(856)})}; call(G.farmer_2121, undefined, t150673, uint32_t(5)); });
return undefined;
}
// regions7 77012
Value w10940(const Call& c) { (void)c;     Value town2_67004 = c[0]; 
Value people8_67005 = listed({listed({TX(7658), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7659), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7660), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7661), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1081), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7662), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10941, "", 1, {}, 2))})});
Value own8_67006 = ({ Obj* t151321 = object(7); copyInto(t151321, town2_67004); t151321->put(NM(14), Value(2.4)); t151321->put(NM(460), Value(8.5)); t151321->put(NM(442), Value(true)); t151321->put(NM(1537), Value(0.3)); t151321->put(NM(436), listed({Value(900.0), Value(1400.0)})); t151321->put(NM(871), Value(0.1)); Value{t151321}; });
return made(SHAPE(1713), {({ Obj* t151322 = object(5); copyInto(t151322, own8_67006); t151322->put(NM(18), TX(7663)); t151322->put(NM(70), TX(1965)); t151322->put(NM(434), listed({listed({TX(7664), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(7665), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(7666), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(7667), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(838), Value(76.0), Value(80.0), Value(1.0)})})); t151322->put(NM(1114), ({ Arr* t151323 = array(2); spread(t151323, people8_67005); t151323->push(listed({TX(7668), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w10942, "", 1, {}, 2))})); Value{t151323}; })); Value{t151322}; }), ({ Obj* t151324 = object(6); copyInto(t151324, own8_67006); t151324->put(NM(18), TX(7669)); t151324->put(NM(70), TX(7654)); t151324->put(NM(14), Value(1.8)); t151324->put(NM(434), listed({listed({TX(7654), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(7670), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(7667), Value(64.0), Value(68.0), Value(1.0)})})); t151324->put(NM(1114), ({ Arr* t151325 = array(2); spread(t151325, people8_67005); t151325->push(listed({TX(836), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w10943, "", 1, {}, 2))})); Value{t151325}; })); Value{t151324}; })});
}
// clouds 77055
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value X_67057 = c[0]; Value z_67058 = c[1]; Value base9_67059 = c[2]; Value k_67060 = c[3]; Value sd_67061 = c[4]; 
Value n3_67062 = ({ const Value t151369[] = {sd_67061, k_67060, X_67057, Value(((num(z_67058) * 0.42) + 230.0)), Value(((num(z_67058) * 0.15) + 70.0)), Value(((num(z_67058) * 0.05) + 22.0))}; call(G.N3_2285, undefined, t151369, uint32_t(6)); }); double off3_67063 = Jmax(0.0, (num(z_67058) - 38.0)); Value open10_67064 = ({ const Value t151370[] = {z_67058, Value(function(w10957, "", 1, {sd_67061, X_67057}, 2))}; call(G.softly_2291, undefined, t151370, uint32_t(2)); }); Value r_67065 = ({ const Value t151371[] = {sd_67061, add(k_67060, Value(100.0)), X_67057, Value(((num(z_67058) * 0.28) + 700.0))}; call(G.ridge5_2286, undefined, t151371, uint32_t(4)); });
if (less(z_67058, Value(60.0), 0)) {
return Value((num(base9_67059) - ((off3_67063 * 0.5) * num(open10_67064))));
}
Value hill2_67066 = ({ Value t151372 = add(base9_67059, Value(((Jmin(off3_67063, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_67062)))))); add(t151372, Value((Jmax(0.0, (num(z_67058) - 2200.0)) * 0.02))); }); double cape2_67067 = (num(({ const Value t151373[] = {sd_67061, add(k_67060, Value(200.0)), Value((num(X_67057) / ((num(z_67058) * 0.5) + 800.0)))}; call(G.noise_30, undefined, t151373, uint32_t(3)); })) - 0.06); Value out8_67068 = (less(z_67058, Value(2000.0), 0) ? Value(({ Value t151375 = ({ const Value t151374[] = {Value(20.0), z_67058}; call(G.deep2_2290, undefined, t151374, uint32_t(2)); }); Jmax(num(t151375), (num(base9_67059) - (off3_67063 * (0.62 + (0.35 * num(n3_67062)))))); })) : ((cape2_67067 > 0.0) ? Value(({ double t151376 = ((1.0 - std::exp(((-cape2_67067) * 4.2))) * (less(z_67058, Value(20000.0), 1) ? 900.0 : 620.0)); (t151376 * (0.55 + (0.6 * num(r_67065)))); })) : ({ const Value t151377[] = {Value(25.0), z_67058}; call(G.deep2_2290, undefined, t151377, uint32_t(2)); })));
return ({ const Value t151378[] = {hill2_67066, out8_67068, open10_67064}; call(G.mix_26, undefined, t151378, uint32_t(3)); });
}
// function 77056
Value w10957(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_67061 = c.fn->held_()[0]; const Value X_67057 = c.fn->held_()[1];  Value q2_67069 = c[0]; 
return ({ const Value t151379[] = {({ const Value t151380[] = {sd_67061, Value(610.0), Value((num(add(X_67057, q2_67069)) / 1700.0))}; call(G.noise_30, undefined, t151380, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_28, undefined, t151379, uint32_t(3)); });
}
// sawgrass 78048
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67254 = c[0]; 
Value m3_67255 = Value(array());
{ double i_67256 = 0.0;
for (; (i_67256 < 12.0); (i_67256 = (i_67256 + 1.0))) {
{
double a2_67257 = ({ double t151644 = ((-0.5) + (i_67256 / 11.0)); (t151644 + (0.12 * (num(({ const Value t151643[] = {s2_67254, Value(i_67256)}; call(G.hash_29, undefined, t151643, uint32_t(2)); })) - 0.5))); }); double L2_67258 = (0.66 + (0.34 * num(({ const Value t151645[] = {s2_67254, Value(i_67256), Value(2.0)}; call(G.hash_29, undefined, t151645, uint32_t(3)); })))); double x_67259 = (std::sin(a2_67257) * L2_67258); double y_67260 = (std::cos(a2_67257) * L2_67258);
(void)({ const Value t151646 = m3_67255; ({ const Value t151647[] = {listed({listed({Value(((a2_67257 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_67259 * 0.5) - 0.008)), Value((y_67260 * 0.62))}), listed({Value((x_67259 * 1.05)), Value(y_67260)}), listed({Value(((x_67259 * 0.5) + 0.012)), Value((y_67260 * 0.6))}), listed({Value(((a2_67257 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t151646, NM(5), SITE(100662), t151647, uint32_t(1)); }); });
}
} }
return ({ const Value t151648[] = {m3_67255}; call(G.many3_2088, undefined, t151648, uint32_t(1)); });
}
// seaoats 78069
Value w11023(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151683[] = {G.seaoats_2332}; call(G.soft4_2333, undefined, t151683, uint32_t(1)); });
}
// shop 80145
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value K_68413 = c[0]; Value i_68414 = c[1]; Value B12_68415 = c[2]; Value T4_68416 = c[3]; 
Value P14_68417 = ({ const Value t155248[] = {K_68413, ({ const Value t155249 = B12_68415; ({ const Value t155250[] = {Value(0.0)}; invoke(t155249, NM(90), SITE(102908), t155250, uint32_t(1)); }); }), ({ const Value t155251 = B12_68415; ({ const Value t155252[] = {Value(0.0)}; invoke(t155251, NM(207), SITE(102909), t155252, uint32_t(1)); }); }), get(B12_68415, NM(200), SITE(102910)), get(T4_68416, NM(205), SITE(102911))}; call(G.pen5_2078, undefined, t155248, uint32_t(5)); }); const Value t155253 = K_68413; needObject(t155253); Value c2_68418 = get(t155253, NM(110), SITE(102912)); Value L2_68419 = get(t155253, NM(154), SITE(102913)); Value mat5_68420 = Value(function(w11179, "mat5", 1, {K_68413, T4_68416}, 2)); Value acc_68421 = f11179(get(T4_68416, NM(846), SITE(102914)), K_68413, T4_68416); Value r_68422 = Value(function(w11180, "r", 1, {i_68414}, 2));
(void)({ const double t155254 = 1.0; set(c2_68418, NM(144), Value(t155254), SITE(102915)); t155254; });
(void)({ const Value t155255 = P14_68417; ({ const Value t155256[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11179(listed({Value(240.0), Value(234.0), Value(218.0)}), K_68413, T4_68416)}; invoke(t155255, NM(212), SITE(102916), t155256, uint32_t(5)); }); });
(void)({ const Value t155257 = P14_68417; ({ const Value t155258[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f11179(listed({Value(240.0), Value(234.0), Value(218.0)}), K_68413, T4_68416)}; invoke(t155257, NM(211), SITE(102917), t155258, uint32_t(2)); }); });
(void)({ const Value t155259 = P14_68417; ({ const Value t155260[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_68421, Value(1.5)}; invoke(t155259, NM(213), SITE(102918), t155260, uint32_t(3)); }); });
(void)({ const Value t155261 = P14_68417; ({ const Value t155262[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_68421}; invoke(t155261, NM(212), SITE(102919), t155262, uint32_t(5)); }); });
(void)({ const Value t155263 = T4_68416; ({ const Value t155264[] = {B12_68415}; invoke(t155263, NM(398), SITE(102920), t155264, uint32_t(1)); }); });
(void)({ const Value t155265 = P14_68417; ({ const Value t155266[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f11179(listed({Value(210.0), Value(226.0), Value(232.0)}), K_68413, T4_68416)}; invoke(t155265, NM(212), SITE(102921), t155266, uint32_t(5)); }); });
(void)({ const Value t155267 = P14_68417; ({ const Value t155268[] = {TX(6245), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t155269 = K_68413; ({ const Value t155270[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t155269, NM(198), SITE(102922), t155270, uint32_t(1)); }); })}; invoke(t155267, NM(60), SITE(102923), t155268, uint32_t(5)); }); });
(void)({ const Value t155271 = P14_68417; ({ const Value t155272[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f11179(listed({Value(200.0), Value(62.0), Value(54.0)}), K_68413, T4_68416)}; invoke(t155271, NM(212), SITE(102924), t155272, uint32_t(5)); }); });
(void)({ const Value t155273 = P14_68417; ({ const Value t155274[] = {TX(7803), Value(10.0), Value(1.3), Value(0.32), ({ const Value t155275 = K_68413; ({ const Value t155276[] = {G.WHITE15_2304, Value(0.95)}; invoke(t155275, NM(198), SITE(102925), t155276, uint32_t(2)); }); })}; invoke(t155273, NM(60), SITE(102926), t155274, uint32_t(5)); }); });
(void)({ const Value t155277 = P14_68417; ({ const Value t155278[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f11179(listed({Value(150.0), Value(116.0), Value(78.0)}), K_68413, T4_68416)}; invoke(t155277, NM(212), SITE(102927), t155278, uint32_t(5)); }); });
{ double e_68425 = 0.0;
for (; (e_68425 < 8.0); (e_68425 = (e_68425 + 1.0))) {
(void)({ const Value t155280 = P14_68417; ({ const Value t155281[] = {Value((3.36 + (e_68425 * 0.32))), Value(0.5), Value(0.15), f11179((truthy(double(i32(e_68425) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_68413, T4_68416), Value(false)}; invoke(t155280, NM(215), SITE(102928), t155281, uint32_t(5)); }); });
} }
(void)({ const Value t155282 = P14_68417; ({ const Value t155283[] = {({ Value t155284 = listed({TX(7854), TX(7855), TX(7856)}); element(t155284, Jmod(num(get(i_68414, NM(86), SITE(102929))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t155285 = K_68413; ({ const Value t155286[] = {G.BLACK14_2306, Value(0.0)}; invoke(t155285, NM(198), SITE(102930), t155286, uint32_t(2)); }); })}; invoke(t155282, NM(60), SITE(102931), t155283, uint32_t(5)); }); });
(void)({ const Value t155287[] = {K_68413, P14_68417, ({ Value t155288 = listed({TX(7857), TX(7855), TX(7856)}); element(t155288, Jmod(num(get(i_68414, NM(86), SITE(102932))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t155290 = G.NEON3_2073; element(t155290, ({ Value t155289 = G.TUBES_2310; element(t155289, Jmod(num(get(i_68414, NM(86), SITE(102933))), 3.0)); })); })}; call(G.neonText2_2081, undefined, t155287, uint32_t(7)); });
(void)({ Value t155291 = get(i_68414, NM(86), SITE(102934)); f2823(K_68413, P14_68417, Value((-12.0)), Value(8.6), t155291, f11179(listed({Value(102.0), Value(120.0), Value(75.0)}), K_68413, T4_68416), undefined); });
(void)({ Value t155292 = add(get(i_68414, NM(86), SITE(102935)), Value(1.0)); f2823(K_68413, P14_68417, Value(13.0), Value(7.0), t155292, f11179(listed({Value(102.0), Value(120.0), Value(75.0)}), K_68413, T4_68416), undefined); });
(void)({ const Value t155293 = G.littles9_2354; ({ const Value t155294[] = {K_68413, made(SHAPE(1689), {get(i_68414, NM(86), SITE(102936)), add(get(i_68414, NM(64), SITE(102937)), Value(11.4)), Value(45.0)}), made(SHAPE(1690), {({ const Value t155295 = P14_68417; ({ const Value t155296[] = {Value(11.6)}; invoke(t155295, NM(90), SITE(102938), t155296, uint32_t(1)); }); }), ({ const Value t155297 = P14_68417; ({ const Value t155298[] = {Value(0.0)}; invoke(t155297, NM(207), SITE(102939), t155298, uint32_t(1)); }); }), get(B12_68415, NM(200), SITE(102940)), get(T4_68416, NM(205), SITE(102941)), mat5_68420, Value(function(w11181, "shade", 0, {}, 0)), r_68422})}; invoke(t155293, NM(2859), SITE(102942), t155294, uint32_t(3)); }); });
return undefined;
}
// cathedral 81313
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_68850 = c[0]; Value i_68851 = c[1]; Value T4_68852 = c[2]; 
Value P14_68853 = ({ const Value t156452[] = {K_68850, i_68851, T4_68852}; call(G.PT3_2380, undefined, t156452, uint32_t(3)); }); Value mat5_68854 = ({ const Value t156453[] = {K_68850}; call(G.near6_2075, undefined, t156453, uint32_t(1)); }); Value wall4_68855 = ({ const Value t156454[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_68854, undefined, t156454, uint32_t(1)); }); Value dk_68856 = ({ const Value t156455[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_68854, undefined, t156455, uint32_t(1)); }); Value tile_68857 = ({ const Value t156456[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_68854, undefined, t156456, uint32_t(1)); });
(void)({ const Value t156457 = P14_68853; ({ const Value t156458[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_68855}; invoke(t156457, NM(212), SITE(103558), t156458, uint32_t(5)); }); });
(void)({ const Value t156459 = P14_68853; ({ const Value t156460[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_68855}; invoke(t156459, NM(211), SITE(103559), t156460, uint32_t(2)); }); });
for (Walk t156461(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t156461.next();) { const Value t156462 = listOf(t156461.now()); Value x_68858 = element(t156462, 0.0); Value y_68859 = element(t156462, 1.0); Value r_68860 = element(t156462, 2.0);
{
(void)({ const Value t156463 = P14_68853; ({ const Value t156464[] = {listed({listed({Value((num(x_68858) - num(r_68860))), y_68859}), listed({Value((num(x_68858) - num(r_68860))), add(y_68859, Value(1.2))}), listed({x_68858, add(y_68859, Value(2.3)), add(x_68858, r_68860), add(y_68859, Value(1.2))}), listed({add(x_68858, r_68860), y_68859})}), dk_68856}; invoke(t156463, NM(461), SITE(103560), t156464, uint32_t(2)); }); });
(void)({ const Value t156465 = P14_68853; ({ const Value t156466[] = {listed({listed({Value((num(x_68858) - 0.45)), add(y_68859, Value(0.3))}), listed({Value((num(x_68858) - 0.3)), add(y_68859, Value(1.2)), x_68858, add(y_68859, Value(1.3))}), listed({add(x_68858, Value(0.3)), add(y_68859, Value(1.2)), add(x_68858, Value(0.45)), add(y_68859, Value(0.3))})}), ({ const Value t156467[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_68854, undefined, t156467, uint32_t(1)); })}; invoke(t156465, NM(461), SITE(103561), t156466, uint32_t(2)); }); });
}
}
(void)({ const Value t156468 = P14_68853; ({ const Value t156469[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t156470[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_68854, undefined, t156470, uint32_t(1)); }), Value(1.6)}; invoke(t156468, NM(213), SITE(103562), t156469, uint32_t(3)); }); });
(void)({ const Value t156471 = P14_68853; ({ const Value t156472[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t156473[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_68854, undefined, t156473, uint32_t(1)); })}; invoke(t156471, NM(212), SITE(103563), t156472, uint32_t(5)); }); });
(void)({ const Value t156474 = P14_68853; ({ const Value t156475[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t156476[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_68854, undefined, t156476, uint32_t(1)); })}; invoke(t156474, NM(461), SITE(103564), t156475, uint32_t(2)); }); });
(void)({ const Value t156477 = P14_68853; ({ const Value t156478[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t156479[] = {K_68850, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2077, undefined, t156479, uint32_t(3)); })}; invoke(t156477, NM(215), SITE(103565), t156478, uint32_t(4)); }); });
(void)({ const Value t156480 = P14_68853; ({ const Value t156481[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_68855}; invoke(t156480, NM(212), SITE(103566), t156481, uint32_t(5)); }); });
(void)({ const Value t156482 = P14_68853; ({ const Value t156483[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_68857}; invoke(t156482, NM(211), SITE(103567), t156483, uint32_t(2)); }); });
for (Walk t156484(listed({Value(11.4), Value(15.0), Value(18.6)})); t156484.next();) { Value x_68861 = t156484.now();
(void)({ const Value t156485 = P14_68853; ({ const Value t156486[] = {listed({listed({Value((num(x_68861) - 0.8)), Value(2.0)}), listed({Value((num(x_68861) - 0.8)), Value(4.6)}), listed({x_68861, Value(6.0), add(x_68861, Value(0.8)), Value(4.6)}), listed({add(x_68861, Value(0.8)), Value(2.0)})}), ({ const Value t156487[] = {K_68850, Value((num(x_68861) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2077, undefined, t156487, uint32_t(3)); })}; invoke(t156485, NM(461), SITE(103568), t156486, uint32_t(2)); }); });
}
(void)({ const Value t156488[] = {K_68850, P14_68853, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156488, uint32_t(6)); });
if (less(get(get(K_68850, NM(154), SITE(103569)), NM(189), SITE(103570)), Value(0.01), 1)) {
(void)({ const Value t156489[] = {K_68850, ({ const Value t156490 = P14_68853; ({ const Value t156491[] = {Value(0.0)}; invoke(t156490, NM(90), SITE(103571), t156491, uint32_t(1)); }); }), ({ const Value t156492 = P14_68853; ({ const Value t156493[] = {Value(8.0)}; invoke(t156492, NM(207), SITE(103572), t156493, uint32_t(1)); }); }), Value((13.0 * num(get(P14_68853, NM(200), SITE(103573))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_68850, NM(154), SITE(103574)), NM(189), SITE(103575)))))}; call(G.glow2_2079, undefined, t156489, uint32_t(6)); });
}
(void)({ Value t156495 = get(i_68851, NM(86), SITE(103576)); f2823(K_68850, P14_68853, Value((-13.0)), Value(9.0), t156495, ({ const Value t156494[] = {G.LEAF2_2375}; call(mat5_68854, undefined, t156494, uint32_t(1)); }), TX(2043)); });
return undefined;
}
// reach3 83800
Value w11483(const Call& c) { (void)c;     Value v_69959 = c[0]; Value t159554 = c[1]; if (t159554.undef()) t159554 = Value(0.0); Value a2_69960 = t159554; 
Value u_69961 = add(v_69959, Value((Jmax(0.0, num(a2_69960)) * 0.8)));
return Value(({ double t159555 = ((num(u_69961) * 1.42) + 7.0); Jmax(t159555, Jmin(13.0, ((num(u_69961) * 3.0) + 6.0))); }));
}
// market 84855
Value w11588(const Call& c) { (void)c;     Value r_70555 = c[0]; 
return Value((8.6 + (5.0 * num(r_70555))));
}
// may 85489
Value w11672(const Call& c) { (void)c;   const Value h4_70854 = c.fn->held_()[0]; const Value w_70853 = c.fn->held_()[1];  Value X_70862 = c[0]; Value z_70863 = c[1]; 
return Value((f2932(h4_70854, X_70862, z_70863, get(w_70853, NM(86), SITE(106321))) - 10.0));
}
// glowAt 89078
Value w11843(const Call& c) { (void)c;     Value K_71624 = c[0]; Value X_71625 = c[1]; Value Y_71626 = c[2]; Value r_71627 = c[3]; Value q2_71628 = c[4]; Value a2_71629 = c[5]; 
const Value t163466 = K_71624; needObject(t163466); Value c2_71630 = get(t163466, NM(110), SITE(107508)); Value g_71631 = ({ const Value t163467 = c2_71630; ({ const Value t163468[] = {X_71625, Y_71626, Value(0.0), X_71625, Y_71626, r_71627}; invoke(t163467, NM(244), SITE(107509), t163468, uint32_t(6)); }); });
(void)({ const Value t163469 = g_71631; ({ const Value t163470[] = {Value(0.0), ({ const Value t163471 = K_71624; ({ const Value t163472[] = {q2_71628, a2_71629}; invoke(t163471, NM(198), SITE(107510), t163472, uint32_t(2)); }); })}; invoke(t163469, NM(234), SITE(107511), t163470, uint32_t(2)); }); });
(void)({ const Value t163473 = g_71631; ({ const Value t163474[] = {Value(1.0), ({ const Value t163475 = K_71624; ({ const Value t163476[] = {q2_71628, Value(0.0)}; invoke(t163475, NM(198), SITE(107512), t163476, uint32_t(2)); }); })}; invoke(t163473, NM(234), SITE(107513), t163474, uint32_t(2)); }); });
(void)({ const Value t163477 = g_71631; set(c2_71630, NM(49), t163477, SITE(107514)); t163477; });
(void)({ const Value t163478 = c2_71630; ({ const Value t163479[] = {Value((num(X_71625) - num(r_71627))), Value((num(Y_71626) - num(r_71627))), Value((2.0 * num(r_71627))), Value((2.0 * num(r_71627)))}; invoke(t163478, NM(243), SITE(107515), t163479, uint32_t(4)); }); });
return undefined;
}
// function 89086
Value w11845(const Call& c) { (void)c;   const Value h4_71635 = c.fn->held_()[0]; const Value p_71637 = c.fn->held_()[1];  const Value t163511 = listOf(c[0]); Value x_71640 = element(t163511, 0.0); Value y_71641 = element(t163511, 1.0); Value i_71642 = c[1]; 
return listed({x_71640, add(y_71641, Value((num(h4_71635) * (0.86 + (0.14 * std::sin(({ double t163512 = (M_PI * num(i_71642)); (t163512 / (num(lengthOf(p_71637, SITE(107528))) - 1.0)); })))))))});
}
// golfer 89954
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value K_71969 = c[0]; Value q2_71970 = c[1]; Value T4_71971 = c[2]; 
const Value t164288 = K_71969; needObject(t164288); Value c2_71972 = get(t164288, NM(110), SITE(108010)); Value time_71973 = get(t164288, NM(105), SITE(108011)); double C4_71974 = 17.0; double u_71975 = Jmod(num(add(time_71973, Value((40.0 * num(({ const Value t164289 = q2_71970; ({ const Value t164290[] = {Value(1.0)}; invoke(t164289, NM(108), SITE(108012), t164290, uint32_t(1)); }); })))))), C4_71974); Value a2_71976 = ((u_71975 < 1.6) ? Value(2.6) : ((u_71975 < 1.9) ? ({ const Value t164291[] = {Value(2.6), Value((-1.0)), Value(((u_71975 - 1.6) / 0.3))}; call(G.mix_26, undefined, t164291, uint32_t(3)); }) : ((u_71975 < 4.0) ? Value((-1.0)) : ({ const Value t164292[] = {Value((-1.0)), Value(2.6), ({ const Value t164293[] = {Value(u_71975), Value(12.0), Value(14.0)}; call(G.ease_28, undefined, t164293, uint32_t(3)); })}; call(G.mix_26, undefined, t164292, uint32_t(3)); })))); double dir_71977 = (less(({ const Value t164294 = q2_71970; ({ const Value t164295[] = {Value(2.0)}; invoke(t164294, NM(108), SITE(108013), t164295, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t164296[] = {K_71969, get(q2_71970, NM(64), SITE(108014)), get(q2_71970, NM(88), SITE(108015)), made(SHAPE(1716), {Value(dir_71977), TX(1327), listed({Value((0.42 * std::cos((num(a2_71976) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_71976) - 1.2)))))})})}; call(G.who_2746, undefined, t164296, uint32_t(4)); });
Value P14_71978 = ({ const Value t164297[] = {K_71969, get(T4_71971, NM(0), SITE(108016)), get(T4_71971, NM(33), SITE(108017)), get(T4_71971, NM(200), SITE(108018)), get(T4_71971, NM(205), SITE(108019)), Value(dir_71977)}; call(G.pen5_2078, undefined, t164297, uint32_t(6)); }); Value h4_71979 = listed({Value((0.42 * std::cos((num(a2_71976) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_71976) - 1.2)))))}); Value e_71980 = (less(a2_71976, Value(0.0), 1) ? listed({Value((num(element(h4_71979, 0.0)) - 1.0)), add(element(h4_71979, 1.0), Value(0.5))}) : (((u_71975 < 1.9) || (u_71975 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_71979, 0.0), Value(0.9)), add(element(h4_71979, 1.0), Value(0.6))})));
(void)({ const Value t164298 = P14_71978; ({ const Value t164299[] = {listed({listed({h4_71979, (((u_71975 > 14.0) || (u_71975 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_71980)})}), null, Value(1.0)}; invoke(t164298, NM(213), SITE(108020), t164299, uint32_t(3)); }); });
(void)({ const Value t164302 = ({ const Value t164300 = K_71969; ({ const Value t164301[] = {G.WHITE22_2726, Value(0.95)}; invoke(t164300, NM(198), SITE(108021), t164301, uint32_t(2)); }); }); set(c2_71972, NM(49), t164302, SITE(108022)); t164302; });
if (((u_71975 < 1.8) || (u_71975 > 13.4))) {
(void)({ const Value t164303 = c2_71972; ({ const Value t164304[] = {Value((num(({ const Value t164305 = P14_71978; ({ const Value t164306[] = {Value(0.72)}; invoke(t164305, NM(90), SITE(108023), t164306, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t164307 = P14_71978; ({ const Value t164308[] = {Value(0.1)}; invoke(t164307, NM(207), SITE(108024), t164308, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t164303, NM(243), SITE(108025), t164304, uint32_t(4)); }); });
} else {
{
double t_71981 = (u_71975 - 1.8); double x_71982 = (0.7 + (11.0 * t_71981)); double y_71983 = ((9.0 * t_71981) - ((0.81 * t_71981) * t_71981));
if ((y_71983 > 0.0)) {
(void)({ const Value t164309 = c2_71972; ({ const Value t164310[] = {Value((num(({ const Value t164311 = P14_71978; ({ const Value t164312[] = {Value(x_71982)}; invoke(t164311, NM(90), SITE(108026), t164312, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t164313 = P14_71978; ({ const Value t164314[] = {Value(y_71983)}; invoke(t164313, NM(207), SITE(108027), t164314, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t164309, NM(243), SITE(108028), t164310, uint32_t(4)); }); });
}
}
}
(void)({ const Value t164315 = P14_71978; ({ const Value t164316[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(2.6)})})}), null, Value(1.0)}; invoke(t164315, NM(213), SITE(108029), t164316, uint32_t(3)); }); });
(void)({ const Value t164317 = P14_71978; ({ const Value t164318[] = {listed({listed({Value(24.0), Value(2.6)}), listed({Value(25.4), Value(2.2)}), listed({Value(24.0), Value(1.8)})}), ({ const Value t164319 = T4_71971; ({ const Value t164320[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t164319, NM(143), SITE(108030), t164320, uint32_t(1)); }); })}; invoke(t164317, NM(211), SITE(108031), t164318, uint32_t(2)); }); });
return undefined;
}
// laid 90253
Value w11933(const Call& c) { (void)c;     Value f3_72131 = c[0]; 
return Value(function(w11934, "", 6, {f3_72131}, 2));
}
// higan 90841
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72500 = c[0]; 
Value m3_72501 = Value(array());
{ double i_72502 = 0.0;
for (; (i_72502 < 5.0); (i_72502 = (i_72502 + 1.0))) {
{
double x_72503 = ((((i_72502 / 4.0) * 2.0) - 1.0) * 0.4); double y_72504 = (0.8 + (0.16 * num(({ const Value t165283[] = {s2_72500, Value(i_72502)}; call(G.hash_29, undefined, t165283, uint32_t(2)); }))));
(void)({ const Value t165284 = m3_72501; ({ const Value t165285[] = {({ const Value t165286[] = {Value((x_72503 * 0.8)), Value(0.0), Value(x_72503), Value(y_72504), Value(0.012), Value(0.01)}; call(G.stick3_2089, undefined, t165286, uint32_t(6)); })}; invoke(t165284, NM(5), SITE(108523), t165285, uint32_t(1)); }); });
{ double e_72505 = 0.0;
for (; (e_72505 < 5.0); (e_72505 = (e_72505 + 1.0))) {
{
double a2_72506 = ((-1.2) + ((2.4 * e_72505) / 4.0));
(void)({ const Value t165288 = m3_72501; ({ const Value t165289[] = {({ const Value t165290[] = {Value(x_72503), Value(y_72504), Value((x_72503 + (std::sin(a2_72506) * 0.16))), Value((y_72504 + (std::cos(a2_72506) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2089, undefined, t165290, uint32_t(6)); })}; invoke(t165288, NM(5), SITE(108524), t165289, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t165291[] = {m3_72501}; call(G.many3_2088, undefined, t165291, uint32_t(1)); });
}
// q2 91463
double f12050(double z_72749) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t165700[] = {Value(z_72749)}; call(G.clamp_25, undefined, t165700, uint32_t(1)); }))));
}
// neon 94736
Value w12217(const Call& c) { Globals& G = *now_; (void)c;     Value t_73835 = c[0]; 
return Value(Jmin(1.0, ({ double t168422 = (0.1 + (0.5 * num(({ const Value t168420[] = {t_73835, Value(13.0), Value(3.0)}; call(G.bump_2962, undefined, t168420, uint32_t(3)); })))); (t168422 + (0.95 * num(({ const Value t168421[] = {t_73835, Value(20.5), Value(2.6)}; call(G.bump_2962, undefined, t168421, uint32_t(3)); })))); })));
}
// r 95416
Value f12290(double n4_74326, Value q2_74306, Box* j_74311, double k_74313) { Globals& G = *now_; 
return ({ const Value t170007[] = {({ double t170008 = (num(get(q2_74306, NM(92), SITE(111055))) * 13.0); add(Value(t170008), j_74311->v); }), Value(k_74313), Value(n4_74326)}; call(G.hash_29, undefined, t170007, uint32_t(3)); });
}
// function 95513
Value w12300(const Call& c) { (void)c;   const Value P14_74385 = c.fn->held_()[0]; const Value W8_74387 = c.fn->held_()[1]; const Value f3_74386 = c.fn->held_()[2];  const Value t170177 = listOf(c[0]); Value t_74393 = element(t170177, 0.0); Value e_74394 = element(t170177, 1.0); 
(void)({ const Value t170178 = P14_74385; ({ const Value t170179[] = {Value(((-1.2) + (num(e_74394) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W8_74387}; invoke(t170178, NM(212), SITE(111135), t170179, uint32_t(5)); }); });
(void)({ const Value t170180 = P14_74385; ({ const Value t170181[] = {t_74393, Value(((-0.84) + (num(e_74394) * 0.86))), Value(3.08), Value(0.5), ({ const Value t170182[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_74386, undefined, t170182, uint32_t(1)); })}; invoke(t170180, NM(60), SITE(111136), t170181, uint32_t(5)); }); });
return undefined;
}
// shore4 96190
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value X_74748 = c[0]; Value z_74749 = c[1]; Value base9_74750 = c[2]; Value k_74751 = c[3]; Value sd_74752 = c[4]; 
Value s2_74753 = ({ const Value t170936[] = {sd_74752, X_74748}; call(G.SHORE2_3005, undefined, t170936, uint32_t(2)); }); Value n3_74754 = ({ const Value t170937[] = {sd_74752, k_74751, X_74748, Value(((num(z_74749) * 0.42) + 230.0)), Value(((num(z_74749) * 0.15) + 70.0)), Value(((num(z_74749) * 0.05) + 22.0))}; call(G.N34_2993, undefined, t170937, uint32_t(6)); });
if (less(z_74749, s2_74753, 0)) {
return ({ Value t170942 = ({ const Value t170938[] = {Value((num(base9_74750) - 0.6)), ({ const Value t170939[] = {Value(Jmax(2.2, (num(base9_74750) - 3.4))), Value(0.9), ({ const Value t170940[] = {z_74749, Value(58.0), s2_74753}; call(G.ease_28, undefined, t170940, uint32_t(3)); })}; call(G.mix_26, undefined, t170939, uint32_t(3)); }), ({ const Value t170941[] = {z_74749, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t170941, uint32_t(3)); })}; call(G.mix_26, undefined, t170938, uint32_t(3)); }); add(t170942, Value((0.2 * num(n3_74754)))); });
}
double cape2_74755 = (less(z_74749, Value(420.0), 1) ? (num(({ const Value t170943[] = {sd_74752, add(k_74751, Value(200.0)), Value((num(X_74748) / ((num(z_74749) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t170943, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_74755 > 0.0) ? ({ double t170945 = ((1.0 - std::exp(((-cape2_74755) * 4.4))) * (110.0 + (num(z_74749) * 0.035))); (t170945 * (0.55 + (0.7 * num(({ const Value t170944[] = {sd_74752, add(k_74751, Value(100.0)), X_74748, Value(((num(z_74749) * 0.2) + 200.0))}; call(G.ribs2_2995, undefined, t170944, uint32_t(4)); }))))); }) : (-8.0)));
}
// sheet 97163
Value w12415(const Call& c) { (void)c;     Value w_74871 = c[0]; Value h4_74872 = c[1]; 
Value k_74873 = ({ const Value t171195 = global(NM(31), SITE(111673)); ({ const Value t171196[] = {TX(310)}; invoke(t171195, NM(604), SITE(111674), t171196, uint32_t(1)); }); });
(void)({ const Value t171197 = w_74871; set(k_74873, NM(51), t171197, SITE(111675)); t171197; });
(void)({ const Value t171198 = h4_74872; set(k_74873, NM(344), t171198, SITE(111676)); t171198; });
return ({ const Value t171199 = k_74873; ({ const Value t171200[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t171199, NM(605), SITE(111677), t171200, uint32_t(2)); }); });
}
// r 98134
Value f12497(Value n3_75260, Value i_75261, Value l_75252) { Globals& G = *now_; if (missing(i_75261)) i_75261 = Value(0.0); 
return ({ const Value t171854[] = {get(l_75252, NM(86), SITE(112234)), n3_75260, i_75261}; call(G.hash_29, undefined, t171854, uint32_t(3)); });
}
Value w12497(const Call& c) { (void)c; const Value l_75252 = c.fn->held_()[0]; return Value(f12497(c[0], c[1], l_75252)); }
// function 98536
Value w12526(const Call& c) { (void)c;   const Value X_75448 = c.fn->held_()[0];  Value b_75449 = c[0]; 
return Value((less(X_75448, get(b_75449, NM(64), SITE(112335)), 1) && less(X_75448, get(b_75449, NM(65), SITE(112336)), 0)));
}
// sheet3 100296
Value w12626(const Call& c) { Globals& G = *now_; (void)c;      
Value k_75988 = ({ const Value t173380 = global(NM(31), SITE(113096)); ({ const Value t173381[] = {TX(310)}; invoke(t173380, NM(604), SITE(113097), t173381, uint32_t(1)); }); });
(void)({ const double t173383 = ({ const double t173382 = G.CELL13_3181; set(k_75988, NM(344), Value(t173382), SITE(113098)); t173382; }); set(k_75988, NM(51), Value(t173383), SITE(113099)); t173383; });
return ({ const Value t173384 = k_75988; ({ const Value t173385[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t173384, NM(605), SITE(113100), t173385, uint32_t(2)); }); });
}
// q2 100764
Value w12701(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_76369 = c.fn->held_()[0];  Value p_76375 = c[0]; Value k_76376 = c[1]; 
return ({ const Value t174058 = get(self, NM(59), SITE(113635)); ({ const Value t174059[] = {element(p_76375, 0.0), element(p_76375, 1.0), element(p_76375, 2.0), Value(0.0), Value(0.0), Value((num(element(col_76369, 0.0)) / 255.0)), Value((num(element(col_76369, 1.0)) / 255.0)), Value((num(element(col_76369, 2.0)) / 255.0)), k_76376}; invoke(t174058, NM(5), SITE(113636), t174059, uint32_t(9)); }); });
}
// function 100781
Value w12712(const Call& c) { (void)c;   const Value fine_76387 = c.fn->held_()[0];  Value f3_76404 = c[0]; 
return f12705(f3_76404, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_76387);
}
// function 101058
Value w12790(const Call& c) { (void)c;     Value x_76812 = c[0]; Value y_76813 = c[1]; 
return Value((num(x_76812) - num(y_76813)));
}
// middle 102026
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value p_77576 = c[0]; 
double a2_77577 = 0.0; double x_77578 = 0.0;
{ double i_77579 = 0.0; double j_77580 = (num(lengthOf(p_77576, SITE(114815))) - 1.0);
for (; ({ double t175761 = i_77579; less(Value(t175761), lengthOf(p_77576, SITE(114816)), 0); }); (void)(j_77580 = ({ const double t175759 = i_77579; i_77579 = (t175759 + 1.0); t175759; }))) {
{
double k_77581 = ({ double t175764 = ({ Value t175762 = element(element(p_77576, j_77580), 0.0); (num(t175762) * num(element(element(p_77576, i_77579), 1.0))); }); (t175764 - ({ Value t175763 = element(element(p_77576, i_77579), 0.0); (num(t175763) * num(element(element(p_77576, j_77580), 1.0))); })); });
(void)(a2_77577 = (a2_77577 + k_77581));
(void)(x_77578 = ({ double t175766 = x_77578; (t175766 + (num(({ Value t175765 = element(element(p_77576, j_77580), 0.0); add(t175765, element(element(p_77576, i_77579), 0.0)); })) * k_77581)); }));
}
} }
return (less(({ const Value t175768[] = {Value(a2_77577)}; call(G.abs10_3211, undefined, t175768, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_77576, 0.0), 0.0) : Value(({ double t175767 = (x_77578 / 3.0); (t175767 / a2_77577); })));
}
// G15 104713
Value f13121(Value q3_78238, Value up6_78227, Value LG_78135, Box* i_78206, Value lp_78228, Value at14_78138, double o_78229, Value oy_78118) { 
Value p_78239 = (equal(q3_78238, up6_78227) ? (truthy(get(element(LG_78135, i_78206->v), NM(1733), SITE(116077))) ? element(LG_78135, i_78206->v) : element(LG_78135, add(i_78206->v, Value(1.0)))) : lp_78228);
return f13112(p_78239, Value(o_78229), Value((num(get(p_78239, NM(186), SITE(116078))) - 0.6)), oy_78118);
}
// free4 104825
bool f13152(Value X2_78316, Value r_78317, Value tun_78127, Value bri_78128, Value town2_78129, Value stops2_78130) { 
return (((!truthy(({ const Value t177388 = tun_78127; ({ const Value t177389[] = {Value(function(w13153, "", 1, {X2_78316, r_78317}, 2))}; invoke(t177388, NM(8), SITE(116133), t177389, uint32_t(1)); }); })) && !truthy(({ const Value t177390 = bri_78128; ({ const Value t177391[] = {Value(function(w13154, "", 1, {X2_78316, r_78317}, 2))}; invoke(t177390, NM(8), SITE(116134), t177391, uint32_t(1)); }); }))) && !truthy(({ const Value t177392 = town2_78129; ({ const Value t177393[] = {Value(function(w13155, "", 1, {X2_78316, r_78317}, 2))}; invoke(t177392, NM(8), SITE(116135), t177393, uint32_t(1)); }); }))) && !truthy(({ const Value t177394 = stops2_78130; ({ const Value t177395[] = {Value(function(w13156, "", 1, {X2_78316, r_78317}, 2))}; invoke(t177394, NM(8), SITE(116136), t177395, uint32_t(1)); }); })));
}
Value w13152(const Call& c) { (void)c; const Value tun_78127 = c.fn->held_()[0]; const Value bri_78128 = c.fn->held_()[1]; const Value town2_78129 = c.fn->held_()[2]; const Value stops2_78130 = c.fn->held_()[3]; return Value(f13152(c[0], c[1], tun_78127, bri_78128, town2_78129, stops2_78130)); }
// at14 105424
Value w13271(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_78906 = c.fn->held_()[0]; const Value z_78986 = c.fn->held_()[1];  Value X_78990 = c[0]; 
return (less(get(i_78906, NM(91), SITE(117499)), Value(0.0), 0) ? ({ const Value t178735 = self; ({ const Value t178736[] = {X_78990, z_78986}; invoke(t178735, NM(37), SITE(117497), t178736, uint32_t(2)); }); }) : ({ const Value t178737 = self; ({ const Value t178738[] = {X_78990, z_78986}; invoke(t178737, NM(272), SITE(117498), t178738, uint32_t(2)); }); }));
}
// nose 109335
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80098 = c[0]; 
(void)f4310(P14_80098, TX(8442), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t182285 = P14_80098; ({ const Value t182286[] = {TX(1838), TX(8443)}; invoke(t182285, NM(225), SITE(119474), t182286, uint32_t(2)); }); });
(void)({ const Value t182287[] = {P14_80098, ({ const Value t182288[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3415, undefined, t182288, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3438, undefined, t182287, uint32_t(4)); });
(void)({ const Value t182289[] = {P14_80098, ({ const Value t182290[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3415, undefined, t182290, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3438, undefined, t182289, uint32_t(4)); });
(void)({ const Value t182291[] = {P14_80098, Value(51.0)}; call(G.keip_3484, undefined, t182291, uint32_t(2)); });
(void)({ const Value t182292 = P14_80098; ({ const Value t182293[] = {({ const Value t182294[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3414, undefined, t182294, uint32_t(4)); }), TX(1414)}; invoke(t182292, NM(76), SITE(119475), t182293, uint32_t(2)); }); });
(void)f4322(P14_80098, 57.0, 37.0, 2.8);
return undefined;
}
// back 109781
Value w13590(const Call& c) { (void)c;     Value P14_80175 = c[0]; 
(void)f4344(P14_80175, 1.0);
(void)f4334(P14_80175, 104.0, undefined);
return undefined;
}
// back 109928
Value w13595(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80186 = c[0]; 
(void)({ const Value t182696 = P14_80186; ({ const Value t182697[] = {({ const Value t182698[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3413, undefined, t182698, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182696, NM(166), SITE(119584), t182697, uint32_t(2)); }); });
(void)({ const Value t182699 = P14_80186; ({ const Value t182700[] = {({ const Value t182701[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3413, undefined, t182701, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.5)}; invoke(t182699, NM(168), SITE(119585), t182700, uint32_t(4)); }); });
for (Walk t182702(listed({Value(40.0), Value(78.0)})); t182702.next();) { Value x_80187 = t182702.now();
(void)({ const Value t182703 = P14_80186; ({ const Value t182704[] = {glue({TX(1625), x_80187, TX(8463), x_80187, TX(8464)}), Value(0.8), TX(2429), Value(0.4)}; invoke(t182703, NM(1753), SITE(119586), t182704, uint32_t(4)); }); });
}
(void)({ const Value t182705 = P14_80186; ({ const Value t182706[] = {({ const Value t182707[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3414, undefined, t182707, uint32_t(4)); }), TX(2448)}; invoke(t182705, NM(166), SITE(119587), t182706, uint32_t(2)); }); });
(void)({ const Value t182708 = P14_80186; ({ const Value t182709[] = {({ const Value t182710[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3413, undefined, t182710, uint32_t(4)); }), TX(1414)}; invoke(t182708, NM(166), SITE(119588), t182709, uint32_t(2)); }); });
(void)({ const Value t182711 = P14_80186; ({ const Value t182712[] = {({ const Value t182713[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3414, undefined, t182713, uint32_t(3)); }), TX(2434)}; invoke(t182711, NM(76), SITE(119589), t182712, uint32_t(2)); }); });
(void)f4347(P14_80186, 96.0, made(SHAPE(636), {Value(0.0)}));
(void)({ const Value t182714 = P14_80186; ({ const Value t182715[] = {TX(8465), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t182714, NM(168), SITE(119590), t182715, uint32_t(4)); }); });
(void)({ const Value t182716 = P14_80186; ({ const Value t182717[] = {TX(8466), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t182716, NM(168), SITE(119591), t182717, uint32_t(4)); }); });
(void)({ const Value t182718[] = {P14_80186, Value(104.0), Value(364.0)}; call(G.tops_3492, undefined, t182718, uint32_t(3)); });
return undefined;
}
// lid 110213
Value w13616(const Call& c) { (void)c;     Value P14_80242 = c[0]; 
for (Walk t183020(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t183020.next();) { const Value t183021 = listOf(t183020.now()); Value a2_80243 = element(t183021, 0.0); Value b_80244 = element(t183021, 1.0);
{
(void)({ const Value t183022 = P14_80242; ({ const Value t183023[] = {glue({TX(8488), add(a2_80243, Value(9.0)), TX(8489), Value((num(a2_80243) - 6.0)), TX(8490), add(a2_80243, Value(20.0)), TX(8491), add(b_80244, Value(3.0))}), Value(6.0), TX(2479), Value(0.85)}; invoke(t183022, NM(168), SITE(119688), t183023, uint32_t(4)); }); });
(void)({ const Value t183024 = P14_80242; ({ const Value t183025[] = {glue({TX(8488), add(a2_80243, Value(6.0)), TX(8489), Value((num(a2_80243) - 9.0)), TX(8490), add(a2_80243, Value(17.0)), TX(8491), b_80244}), Value(1.0), TX(1414), Value(0.3)}; invoke(t183024, NM(168), SITE(119689), t183025, uint32_t(4)); }); });
}
}
return undefined;
}
// drawbar 110571
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80324 = c[0]; Value t183376 = c[1]; if (t183376.undef()) t183376 = Value(46.0); Value y_80325 = t183376; Value t183377 = c[2]; if (t183377.undef()) t183377 = Value(46.0); Value w_80326 = t183377; 
(void)({ const Value t183378 = P14_80324; ({ const Value t183379[] = {glue({TX(1625), w_80326, TX(25), add(y_80325, Value(6.0)), TX(8507), Value((num(y_80325) - 2.0))}), Value(6.0), TX(2448), Value(1.0)}; invoke(t183378, NM(1753), SITE(119801), t183379, uint32_t(4)); }); });
(void)({ const Value t183380 = P14_80324; ({ const Value t183381[] = {glue({TX(1625), w_80326, TX(25), add(y_80325, Value(3.4)), TX(8507), Value((num(y_80325) - 4.6))}), Value(1.2), TX(1414), Value(0.5)}; invoke(t183380, NM(1753), SITE(119802), t183381, uint32_t(4)); }); });
(void)({ const Value t183382 = P14_80324; ({ const Value t183383[] = {({ const Value t183384[] = {Value((-6.0)), Value((num(y_80325) - 9.0)), Value(6.0), add(y_80325, Value(7.0)), Value(3.0)}; call(G.bx_3413, undefined, t183384, uint32_t(5)); }), TX(2434)}; invoke(t183382, NM(166), SITE(119803), t183383, uint32_t(2)); }); });
(void)({ const Value t183385 = P14_80324; ({ const Value t183386[] = {({ const Value t183387[] = {Value(12.0), Value(4.0), Value(17.0), add(y_80325, Value(14.0)), Value(1.0)}; call(G.bx_3413, undefined, t183387, uint32_t(5)); }), TX(2447)}; invoke(t183385, NM(166), SITE(119804), t183386, uint32_t(2)); }); });
(void)({ const Value t183388 = P14_80324; ({ const Value t183389[] = {({ const Value t183390[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3414, undefined, t183390, uint32_t(4)); }), TX(2468)}; invoke(t183388, NM(166), SITE(119805), t183389, uint32_t(2)); }); });
return undefined;
}
// nose 110924
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80388 = c[0]; 
(void)({ const Value t183855 = P14_80388; ({ const Value t183856[] = {({ const Value t183857[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3413, undefined, t183857, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t183855, NM(166), SITE(119954), t183856, uint32_t(2)); }); });
(void)({ const Value t183858 = P14_80388; ({ const Value t183859[] = {({ const Value t183860[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3412, undefined, t183860, uint32_t(4)); }), TX(1345), Value(0.9)}; invoke(t183858, NM(166), SITE(119955), t183859, uint32_t(3)); }); });
(void)({ const Value t183861 = P14_80388; ({ const Value t183862[] = {({ const Value t183863[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3412, undefined, t183863, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t183861, NM(1754), SITE(119956), t183862, uint32_t(4)); }); });
(void)({ const Value t183864 = P14_80388; ({ const Value t183865[] = {({ const Value t183866[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3413, undefined, t183866, uint32_t(5)); }), TX(2466)}; invoke(t183864, NM(166), SITE(119957), t183865, uint32_t(2)); }); });
(void)({ const Value t183867 = P14_80388; ({ const Value t183868[] = {({ const Value t183869[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3413, undefined, t183869, uint32_t(5)); }), TX(2434)}; invoke(t183867, NM(166), SITE(119958), t183868, uint32_t(2)); }); });
(void)({ const Value t183870 = P14_80388; ({ const Value t183871[] = {TX(8536), Value(2.2), TX(2466), Value(1.0)}; invoke(t183870, NM(168), SITE(119959), t183871, uint32_t(4)); }); });
(void)({ const Value t183872 = P14_80388; ({ const Value t183873[] = {({ const Value t183874[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3413, undefined, t183874, uint32_t(5)); }), TX(1416)}; invoke(t183872, NM(76), SITE(119960), t183873, uint32_t(2)); }); });
(void)({ const Value t183875[] = {P14_80388, Value(46.0), Value(40.0)}; call(G.drawbar_3509, undefined, t183875, uint32_t(3)); });
return undefined;
}
// rear 114260
Value w13852(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81147 = c[0]; 
Value B12_81148 = ({ const Value t189414[] = {G.S42_3559, TX(9437)}; call(G.hull4_3544, undefined, t189414, uint32_t(2)); });
(void)({ const Value t189415 = P14_81147; ({ const Value t189416[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t189415, NM(518), SITE(121848), t189416, uint32_t(3)); }); });
(void)({ const Value t189417 = P14_81147; ({ const Value t189418[] = {({ const Value t189419[] = {TX(9438)}; call(G.m_3543, undefined, t189419, uint32_t(1)); }), TX(1414)}; invoke(t189417, NM(166), SITE(121849), t189418, uint32_t(2)); }); });
(void)({ const Value t189420 = P14_81147; ({ const Value t189421[] = {B12_81148}; invoke(t189420, NM(166), SITE(121850), t189421, uint32_t(1)); }); });
(void)({ const Value t189422[] = {P14_81147, B12_81148, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3547, undefined, t189422, uint32_t(6)); });
(void)({ const Value t189423 = P14_81147; ({ const Value t189424[] = {({ const Value t189425[] = {TX(9439)}; call(G.s_3542, undefined, t189425, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(0.6), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t189423, NM(1754), SITE(121851), t189424, uint32_t(4)); }); });
Value G15_81149 = ({ const Value t189426[] = {TX(9440)}; call(G.m_3543, undefined, t189426, uint32_t(1)); });
(void)({ const Value t189427 = P14_81147; ({ const Value t189428[] = {G15_81149, TX(1414)}; invoke(t189427, NM(166), SITE(121852), t189428, uint32_t(2)); }); });
(void)({ const Value t189429 = P14_81147; ({ const Value t189430[] = {({ const Value t189431[] = {TX(9441)}; call(G.m_3543, undefined, t189431, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t189429, NM(201), SITE(121853), t189430, uint32_t(4)); }); });
(void)({ const Value t189432 = P14_81147; ({ const Value t189433[] = {TX(1411), ({ const Value t189434[] = {TX(9442)}; call(G.m_3543, undefined, t189434, uint32_t(1)); }), TX(8325)}; invoke(t189432, NM(225), SITE(121854), t189433, uint32_t(3)); }); });
(void)({ const Value t189435 = P14_81147; ({ const Value t189436[] = {({ const Value t189437[] = {TX(9443)}; call(G.s_3542, undefined, t189437, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.18)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t189435, NM(1754), SITE(121855), t189436, uint32_t(4)); }); });
Value H6_81150 = ({ const Value t189438[] = {TX(9444)}; call(G.s_3542, undefined, t189438, uint32_t(1)); });
(void)({ const Value t189439 = P14_81147; ({ const Value t189440[] = {H6_81150}; invoke(t189439, NM(76), SITE(121856), t189440, uint32_t(1)); }); });
(void)({ const Value t189441 = P14_81147; ({ const Value t189442[] = {H6_81150, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.4), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1748), Value(0.95)})})}; invoke(t189441, NM(1754), SITE(121857), t189442, uint32_t(4)); }); });
(void)({ const Value t189443 = P14_81147; ({ const Value t189444[] = {H6_81150, Value(0.35), TX(2429), Value(0.4)}; invoke(t189443, NM(1753), SITE(121858), t189444, uint32_t(4)); }); });
Value L2_81151 = ({ const Value t189445[] = {TX(9445)}; call(G.m_3543, undefined, t189445, uint32_t(1)); });
(void)({ const Value t189446 = P14_81147; ({ const Value t189447[] = {L2_81151}; invoke(t189446, NM(166), SITE(121859), t189447, uint32_t(1)); }); });
(void)({ const Value t189448 = P14_81147; ({ const Value t189449[] = {L2_81151, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(0.45), TX(1406), Value(0.55)}), listed({Value(0.72), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t189448, NM(201), SITE(121860), t189449, uint32_t(4)); }); });
(void)({ const Value t189450 = P14_81147; ({ const Value t189451[] = {({ const Value t189452[] = {TX(9446)}; call(G.s_3542, undefined, t189452, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t189450, NM(168), SITE(121861), t189451, uint32_t(4)); }); });
(void)({ const Value t189453 = P14_81147; ({ const Value t189454[] = {TX(9447), Value(0.4), TX(2429), Value(0.8)}; invoke(t189453, NM(1753), SITE(121862), t189454, uint32_t(4)); }); });
(void)({ const Value t189455 = P14_81147; ({ const Value t189456[] = {({ const Value t189457[] = {TX(9448)}; call(G.s_3542, undefined, t189457, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t189455, NM(168), SITE(121863), t189456, uint32_t(4)); }); });
for (Walk t189458(listed({listed({Value(73.6), Value(80.6), TX(1838)}), listed({Value(58.4), Value(81.8), TX(2459)})})); t189458.next();) { const Value t189459 = listOf(t189458.now()); Value x_81159 = element(t189459, 0.0); Value y_81160 = element(t189459, 1.0); Value k_81161 = element(t189459, 2.0);
{
(void)({ const Value t189460 = P14_81147; ({ const Value t189461[] = {({ const Value t189462[] = {x_81159, y_81160, Value(7.0)}; call(G.ring3_3545, undefined, t189462, uint32_t(3)); }), TX(1414)}; invoke(t189460, NM(76), SITE(121864), t189461, uint32_t(2)); }); });
(void)({ const Value t189463 = P14_81147; ({ const Value t189464[] = {TX(23), ({ const Value t189465[] = {x_81159, y_81160, Value(6.3)}; call(G.ring3_3545, undefined, t189465, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t189463, NM(225), SITE(121865), t189464, uint32_t(3)); }); });
(void)({ const Value t189466 = P14_81147; ({ const Value t189467[] = {({ const Value t189468[] = {x_81159, y_81160, Value(5.5)}; call(G.ring3_3545, undefined, t189468, uint32_t(3)); }), Value(0.5), listed({Value(176.0), Value(44.0), Value(40.0)}), Value(0.7)}; invoke(t189466, NM(1753), SITE(121866), t189467, uint32_t(4)); }); });
(void)({ const Value t189469 = P14_81147; ({ const Value t189470[] = {({ const Value t189471[] = {x_81159, y_81160, Value(4.6)}; call(G.ring3_3545, undefined, t189471, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t189469, NM(76), SITE(121867), t189470, uint32_t(2)); }); });
(void)({ const Value t189472 = P14_81147; ({ const Value t189473[] = {k_81161, ({ const Value t189474[] = {x_81159, y_81160, Value(3.0)}; call(G.ring3_3545, undefined, t189474, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t189472, NM(225), SITE(121868), t189473, uint32_t(3)); }); });
(void)({ const Value t189475 = P14_81147; ({ const Value t189476[] = {({ const Value t189477[] = {x_81159, y_81160, Value(4.3)}; call(G.ring3_3545, undefined, t189477, uint32_t(3)); }), Value((num(y_81160) - 4.3)), add(y_81160, Value(4.3)), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t189475, NM(1754), SITE(121869), t189476, uint32_t(4)); }); });
(void)({ const Value t189478 = P14_81147; ({ const Value t189479[] = {({ const Value t189480[] = {x_81159, y_81160, Value(3.0)}; call(G.ring3_3545, undefined, t189480, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t189478, NM(1753), SITE(121870), t189479, uint32_t(4)); }); });
}
}
(void)({ const Value t189481 = P14_81147; ({ const Value t189482[] = {({ const Value t189483[] = {TX(9449)}; call(G.m_3543, undefined, t189483, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(0.45), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t189481, NM(201), SITE(121871), t189482, uint32_t(4)); }); });
Value U2_81152 = ({ const Value t189484[] = {TX(9450)}; call(G.m_3543, undefined, t189484, uint32_t(1)); });
(void)({ const Value t189485 = P14_81147; ({ const Value t189486[] = {U2_81152, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(0.55), TX(1406), Value(0.16)}), listed({Value(0.86), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t189485, NM(201), SITE(121872), t189486, uint32_t(4)); }); });
(void)({ const Value t189487 = P14_81147; ({ const Value t189488[] = {({ const Value t189489[] = {TX(9451)}; call(G.s_3542, undefined, t189489, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189487, NM(1753), SITE(121873), t189488, uint32_t(4)); }); });
(void)({ const Value t189490 = P14_81147; ({ const Value t189491[] = {({ const Value t189492[] = {TX(9452)}; call(G.s_3542, undefined, t189492, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.75)}; invoke(t189490, NM(1753), SITE(121874), t189491, uint32_t(4)); }); });
Value K_81153 = ({ const Value t189493[] = {TX(9453)}; call(G.s_3542, undefined, t189493, uint32_t(1)); });
(void)({ const Value t189494 = P14_81147; ({ const Value t189495[] = {K_81153, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.7), TX(1406), Value(0.34)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t189494, NM(1754), SITE(121875), t189495, uint32_t(4)); }); });
(void)({ const Value t189496 = P14_81147; ({ const Value t189497[] = {({ const Value t189498[] = {TX(9454)}; call(G.s_3542, undefined, t189498, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t189496, NM(168), SITE(121876), t189497, uint32_t(4)); }); });
(void)({ const Value t189499 = P14_81147; ({ const Value t189500[] = {({ const Value t189501[] = {TX(9455)}; call(G.s_3542, undefined, t189501, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.3)}; invoke(t189499, NM(1753), SITE(121877), t189500, uint32_t(4)); }); });
(void)({ const Value t189502 = P14_81147; ({ const Value t189503[] = {({ const Value t189504[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_3546, undefined, t189504, uint32_t(5)); }), TX(1578), Value(0.7)}; invoke(t189502, NM(76), SITE(121878), t189503, uint32_t(3)); }); });
(void)({ const Value t189505 = P14_81147; ({ const Value t189506[] = {({ const Value t189507[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3545, undefined, t189507, uint32_t(3)); }), TX(1414)}; invoke(t189505, NM(166), SITE(121879), t189506, uint32_t(2)); }); });
(void)({ const Value t189508 = P14_81147; ({ const Value t189509[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t189508, NM(547), SITE(121880), t189509, uint32_t(4)); }); });
for (Walk t189510(listed({Value(43.0), Value(70.0)})); t189510.next();) { Value x_81162 = t189510.now();
(void)({ const Value t189511 = P14_81147; ({ const Value t189512[] = {({ const Value t189513[] = {x_81162, Value((less(x_81162, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3545, undefined, t189513, uint32_t(3)); }), Value(0.25), TX(2429), Value(0.7)}; invoke(t189511, NM(1753), SITE(121881), t189512, uint32_t(4)); }); });
}
Value V3_81154 = ({ const Value t189514[] = {TX(9456)}; call(G.s_3542, undefined, t189514, uint32_t(1)); });
(void)({ const Value t189515 = P14_81147; ({ const Value t189516[] = {V3_81154, TX(1414)}; invoke(t189515, NM(76), SITE(121882), t189516, uint32_t(2)); }); });
{ double y_81163 = 45.4; double q2_81164 = 0.0;
for (; (y_81163 < 70.0); (void)(y_81163 = (y_81163 + 1.15)), (q2_81164 = (q2_81164 + 1.0))) {
{ double x_81165 = (78.0 + (Jmod(q2_81164, 2.0) * 0.75));
for (; (x_81165 < 87.0); (void)(x_81165 = (x_81165 + 1.5))) {
if ((({ double t189519 = x_81165; (t189519 > (78.0 + ((y_81163 - 50.0) * 0.21))); }) && ({ double t189520 = x_81165; (t189520 < (87.4 - ((y_81163 - 45.0) * 0.15))); }))) {
(void)({ const Value t189521 = P14_81147; ({ const Value t189522[] = {({ const Value t189523[] = {Value(x_81165), Value(y_81163), Value(0.42)}; call(G.ring3_3545, undefined, t189523, uint32_t(3)); }), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t189521, NM(76), SITE(121883), t189522, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t189524 = P14_81147; ({ const Value t189525[] = {V3_81154, Value(0.35), TX(2429), Value(0.7)}; invoke(t189524, NM(1753), SITE(121884), t189525, uint32_t(4)); }); });
(void)({ const Value t189526 = P14_81147; ({ const Value t189527[] = {({ const Value t189528[] = {TX(9457)}; call(G.m_3543, undefined, t189528, uint32_t(1)); }), TX(1414)}; invoke(t189526, NM(166), SITE(121885), t189527, uint32_t(2)); }); });
Value D9_81155 = ({ const Value t189529[] = {TX(9458)}; call(G.m_3543, undefined, t189529, uint32_t(1)); });
(void)({ const Value t189530 = P14_81147; ({ const Value t189531[] = {D9_81155, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t189530, NM(166), SITE(121886), t189531, uint32_t(2)); }); });
(void)({ const Value t189532 = P14_81147; ({ const Value t189533[] = {D9_81155, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.8), TX(1414), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t189532, NM(201), SITE(121887), t189533, uint32_t(4)); }); });
Value J4_81156 = ({ const Value t189534[] = {TX(9459)}; call(G.m_3543, undefined, t189534, uint32_t(1)); });
(void)({ const Value t189535 = P14_81147; ({ const Value t189536[] = {J4_81156}; invoke(t189535, NM(166), SITE(121888), t189536, uint32_t(1)); }); });
(void)({ const Value t189537 = P14_81147; ({ const Value t189538[] = {J4_81156, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.7), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t189537, NM(201), SITE(121889), t189538, uint32_t(4)); }); });
(void)({ const Value t189539 = P14_81147; ({ const Value t189540[] = {J4_81156, Value(0.3), TX(2429), Value(0.6)}; invoke(t189539, NM(168), SITE(121890), t189540, uint32_t(4)); }); });
(void)({ const Value t189541 = P14_81147; ({ const Value t189542[] = {({ const Value t189543[] = {TX(9460)}; call(G.s_3542, undefined, t189543, uint32_t(1)); })}; invoke(t189541, NM(76), SITE(121891), t189542, uint32_t(1)); }); });
(void)({ const Value t189544 = P14_81147; ({ const Value t189545[] = {({ const Value t189546[] = {TX(9460)}; call(G.s_3542, undefined, t189546, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(1.0), TX(1406), Value(0.35)})})}; invoke(t189544, NM(1754), SITE(121892), t189545, uint32_t(4)); }); });
(void)({ const Value t189547 = P14_81147; ({ const Value t189548[] = {({ const Value t189549[] = {TX(9460)}; call(G.s_3542, undefined, t189549, uint32_t(1)); }), Value(0.25), TX(2429), Value(0.6)}; invoke(t189547, NM(1753), SITE(121893), t189548, uint32_t(4)); }); });
(void)({ const Value t189550 = P14_81147; ({ const Value t189551[] = {({ const Value t189552[] = {TX(9461)}; call(G.s_3542, undefined, t189552, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t189550, NM(76), SITE(121894), t189551, uint32_t(2)); }); });
Value E2_81157 = ({ const Value t189553[] = {TX(9462)}; call(G.s_3542, undefined, t189553, uint32_t(1)); });
(void)({ const Value t189554 = P14_81147; ({ const Value t189555[] = {E2_81157, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t189554, NM(76), SITE(121895), t189555, uint32_t(2)); }); });
(void)({ const Value t189556 = P14_81147; ({ const Value t189557[] = {E2_81157, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(0.8), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.55)})})}; invoke(t189556, NM(1754), SITE(121896), t189557, uint32_t(4)); }); });
(void)({ const Value t189558 = P14_81147; ({ const Value t189559[] = {E2_81157, Value(0.4), TX(1414), Value(0.7)}; invoke(t189558, NM(1753), SITE(121897), t189559, uint32_t(4)); }); });
(void)({ const Value t189560 = P14_81147; ({ const Value t189561[] = {({ const Value t189562[] = {TX(9463)}; call(G.s_3542, undefined, t189562, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t189560, NM(76), SITE(121898), t189561, uint32_t(2)); }); });
Value O2_81158 = ({ const Value t189563[] = {TX(9464)}; call(G.s_3542, undefined, t189563, uint32_t(1)); });
(void)({ const Value t189564 = P14_81147; ({ const Value t189565[] = {O2_81158, TX(1414)}; invoke(t189564, NM(76), SITE(121899), t189565, uint32_t(2)); }); });
{ double y_81166 = 29.2; double q2_81167 = 0.0;
for (; (y_81166 < 41.6); (void)(y_81166 = (y_81166 + 0.95)), (q2_81167 = (q2_81167 + 1.0))) {
{ double x_81168 = (54.6 + (Jmod(q2_81167, 2.0) * 0.6));
for (; (x_81168 < 80.0); (void)(x_81168 = (x_81168 + 1.2))) {
if ((({ double t189568 = x_81168; (t189568 > (54.0 + (Jmax(0.0, (35.0 - y_81166)) * 0.85))); }) && ({ double t189569 = x_81168; (t189569 < (79.6 - (Jmax(0.0, (34.0 - y_81166)) * 1.1))); }))) {
(void)({ const Value t189570 = P14_81147; ({ const Value t189571[] = {({ const Value t189572[] = {Value(x_81168), Value(y_81166), Value(0.3)}; call(G.ring3_3545, undefined, t189572, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t189570, NM(76), SITE(121900), t189571, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t189573 = P14_81147; ({ const Value t189574[] = {O2_81158, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t189573, NM(1753), SITE(121901), t189574, uint32_t(4)); }); });
for (Walk t189575(listed({Value(73.8), Value(61.8)})); t189575.next();) { Value x_81169 = t189575.now();
{
(void)({ const Value t189576 = P14_81147; ({ const Value t189577[] = {x_81169, Value(35.4), Value(5.3)}; invoke(t189576, NM(720), SITE(121902), t189577, uint32_t(3)); }); });
(void)({ const Value t189578 = P14_81147; ({ const Value t189579[] = {({ const Value t189580[] = {x_81169, Value(35.4), Value(5.0)}; call(G.ring3_3545, undefined, t189580, uint32_t(3)); }), Value(0.4), TX(1413), Value(0.9)}; invoke(t189578, NM(1753), SITE(121903), t189579, uint32_t(4)); }); });
(void)({ const Value t189581 = P14_81147; ({ const Value t189582[] = {({ const Value t189583[] = {x_81169, Value(35.4), Value(4.2)}; call(G.ring3_3545, undefined, t189583, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t189581, NM(1754), SITE(121904), t189582, uint32_t(4)); }); });
}
}
(void)({ const Value t189584 = P14_81147; ({ const Value t189585[] = {({ const Value t189586[] = {TX(9465)}; call(G.s_3542, undefined, t189586, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189584, NM(1753), SITE(121905), t189585, uint32_t(4)); }); });
return undefined;
}
// t 114574
Value f13877(Value m3_81289, Value n3_81290, Value o_81291, Value c2_81292, Value q2_81279, Value p_81278, double l_81283) { 
return (truthy(c2_81292) ? listed({Value(({ Value t190074 = element(q2_81279, 0.0); (num(t190074) - num(element(p_81278, 0.0))); })), Value(({ Value t190075 = element(q2_81279, 1.0); (num(t190075) - num(element(p_81278, 1.0))); }))}) : listed({Value((({ double t190078 = ({ Value t190076 = element(o_81291, 0.0); (num(t190076) - num(element(m3_81289, 0.0))); }); (t190078 / ({ double t190077 = f13876(m3_81289, n3_81290); (t190077 + f13876(n3_81290, o_81291)); })); }) * l_81283)), Value((({ double t190081 = ({ Value t190079 = element(o_81291, 1.0); (num(t190079) - num(element(m3_81289, 1.0))); }); (t190081 / ({ double t190080 = f13876(m3_81289, n3_81290); (t190080 + f13876(n3_81290, o_81291)); })); }) * l_81283))}));
}
// hat2 114654
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81378 = c[0]; Value y_81379 = c[1]; Value front6_81380 = c[2]; Value peak3_81381 = c[3]; 
if (truthy(get(get(P14_81378, NM(94), SITE(122111)), NM(519), SITE(122112)))) {
return undefined;
}
Value c2_81382 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_81383 = ({ const Value t190218[] = {glue({TX(8913), Value((num(y_81379) - 13.4)), TX(9546), Value((num(y_81379) - 13.0)), TX(9547), Value((num(y_81379) - 10.0)), TX(9548), Value((num(y_81379) - 3.0)), TX(9549), add(y_81379, Value(4.0)), TX(2477), add(y_81379, Value(11.0)), TX(9550), add(y_81379, Value(14.0)), TX(2474), add(y_81379, Value(14.8))})}; call(G.half2_3567, undefined, t190218, uint32_t(1)); });
(void)({ const Value t190219 = P14_81378; ({ const Value t190220[] = {d_81383, c2_81382}; invoke(t190219, NM(166), SITE(122113), t190220, uint32_t(2)); }); });
(void)({ const Value t190221 = P14_81378; ({ const Value t190222[] = {d_81383, Value((num(y_81379) - 13.0)), add(y_81379, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t190221, NM(201), SITE(122114), t190222, uint32_t(4)); }); });
(void)({ const Value t190223 = P14_81378; ({ const Value t190224[] = {d_81383, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t190223, NM(1752), SITE(122115), t190224, uint32_t(4)); }); });
(void)({ const Value t190225 = P14_81378; ({ const Value t190226[] = {d_81383, Value(0.4), TX(1414), Value(0.6)}; invoke(t190225, NM(168), SITE(122116), t190226, uint32_t(4)); }); });
if (!truthy(front6_81380)) {
{
(void)({ const Value t190227 = P14_81378; ({ const Value t190228[] = {({ const Value t190229[] = {glue({TX(8913), Value((num(y_81379) - 13.6)), TX(9546), Value((num(y_81379) - 13.2)), TX(9547), Value((num(y_81379) - 10.2)), TX(9551), Value((num(y_81379) - 10.6)), TX(2474), Value((num(y_81379) - 11.6))})}; call(G.half2_3567, undefined, t190229, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t190227, NM(166), SITE(122117), t190228, uint32_t(3)); }); });
return undefined;
}
}
Value v_81384 = ({ const Value t190230[] = {glue({TX(8913), Value((num(y_81379) - 5.4)), TX(9552), Value((num(y_81379) - 5.0)), TX(9553), Value((num(y_81379) - 3.0)), TX(9554), add(y_81379, Value(1.0)), TX(9553), add(y_81379, Value(5.4)), TX(9552), add(y_81379, Value(7.0)), TX(2474), add(y_81379, Value(7.4))})}; call(G.half2_3567, undefined, t190230, uint32_t(1)); });
(void)({ const Value t190231 = P14_81378; ({ const Value t190232[] = {v_81384, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t190231, NM(166), SITE(122118), t190232, uint32_t(2)); }); });
(void)({ const Value t190233 = P14_81378; ({ const Value t190234[] = {v_81384, Value((num(y_81379) - 5.0)), add(y_81379, Value(7.4)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t190233, NM(201), SITE(122119), t190234, uint32_t(4)); }); });
(void)({ const Value t190235 = P14_81378; ({ const Value t190236[] = {v_81384, Value(0.5), TX(1414), Value(0.7)}; invoke(t190235, NM(168), SITE(122120), t190236, uint32_t(4)); }); });
(void)({ const Value t190237 = P14_81378; ({ const Value t190238[] = {({ const Value t190239[] = {glue({TX(8913), Value((num(y_81379) - 10.4)), TX(9555), Value((num(y_81379) - 10.2)), TX(9556), Value((num(y_81379) - 8.8)), TX(2474), Value((num(y_81379) - 8.6))})}; call(G.half2_3567, undefined, t190239, uint32_t(1)); }), TX(1414), Value(0.7)}; invoke(t190237, NM(166), SITE(122121), t190238, uint32_t(3)); }); });
if (truthy(peak3_81381)) {
{
Value q2_81385 = ({ const Value t190240[] = {glue({TX(8913), add(y_81379, Value(5.4)), TX(9557), add(y_81379, Value(4.4)), TX(9558), add(y_81379, Value(5.6)), TX(9559), add(y_81379, Value(9.0)), TX(9560), add(y_81379, Value(12.0)), TX(2474), add(y_81379, Value(13.0))})}; call(G.half2_3567, undefined, t190240, uint32_t(1)); });
(void)({ const Value t190241 = P14_81378; ({ const Value t190242[] = {q2_81385, c2_81382}; invoke(t190241, NM(166), SITE(122122), t190242, uint32_t(2)); }); });
(void)({ const Value t190243 = P14_81378; ({ const Value t190244[] = {q2_81385, add(y_81379, Value(4.0)), add(y_81379, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t190243, NM(201), SITE(122123), t190244, uint32_t(4)); }); });
(void)({ const Value t190245 = P14_81378; ({ const Value t190246[] = {q2_81385, Value(0.4), TX(1414), Value(0.6)}; invoke(t190245, NM(168), SITE(122124), t190246, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 116880
Value w13970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81772 = c[0]; 
(void)({ const Value t194778 = P14_81772; ({ const Value t194779[] = {({ const Value t194780[] = {TX(10424)}; call(G.run4_3570, undefined, t194780, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t194778, NM(1753), SITE(123627), t194779, uint32_t(4)); }); });
Value h4_81773 = ({ const Value t194781[] = {TX(10425)}; call(G.shut_3569, undefined, t194781, uint32_t(1)); });
(void)({ const Value t194782 = P14_81772; ({ const Value t194783[] = {h4_81773, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t194782, NM(166), SITE(123628), t194783, uint32_t(2)); }); });
(void)({ const Value t194784 = P14_81772; ({ const Value t194785[] = {h4_81773, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.8), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t194784, NM(201), SITE(123629), t194785, uint32_t(4)); }); });
(void)({ const Value t194786 = P14_81772; ({ const Value t194787[] = {h4_81773, Value(0.5), TX(1414), Value(0.8)}; invoke(t194786, NM(168), SITE(123630), t194787, uint32_t(4)); }); });
(void)({ const Value t194788 = P14_81772; ({ const Value t194789[] = {({ const Value t194790[] = {TX(10426)}; call(G.shut_3569, undefined, t194790, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t194788, NM(166), SITE(123631), t194789, uint32_t(2)); }); });
Value y_81774 = ({ const Value t194791[] = {TX(10427)}; call(G.half2_3567, undefined, t194791, uint32_t(1)); });
(void)({ const Value t194792 = P14_81772; ({ const Value t194793[] = {y_81774, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t194792, NM(166), SITE(123632), t194793, uint32_t(2)); }); });
(void)({ const Value t194794 = P14_81772; ({ const Value t194795[] = {y_81774, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t194794, NM(201), SITE(123633), t194795, uint32_t(4)); }); });
(void)({ const Value t194796 = P14_81772; ({ const Value t194797[] = {y_81774, Value(0.4), TX(1414), Value(0.8)}; invoke(t194796, NM(168), SITE(123634), t194797, uint32_t(4)); }); });
(void)({ const Value t194798 = P14_81772; ({ const Value t194799[] = {({ const Value t194800[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3571, undefined, t194800, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t194798, NM(76), SITE(123635), t194799, uint32_t(2)); }); });
(void)({ const Value t194801 = P14_81772; ({ const Value t194802[] = {({ const Value t194803[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3571, undefined, t194803, uint32_t(3)); }), TX(22)}; invoke(t194801, NM(76), SITE(123636), t194802, uint32_t(2)); }); });
(void)({ const Value t194804 = P14_81772; ({ const Value t194805[] = {({ const Value t194806[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3571, undefined, t194806, uint32_t(3)); }), TX(2447)}; invoke(t194804, NM(166), SITE(123637), t194805, uint32_t(2)); }); });
(void)({ const Value t194807 = P14_81772; ({ const Value t194808[] = {({ const Value t194809[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3571, undefined, t194809, uint32_t(3)); }), TX(1414)}; invoke(t194807, NM(166), SITE(123638), t194808, uint32_t(2)); }); });
(void)({ const Value t194810 = P14_81772; ({ const Value t194811[] = {({ const Value t194812[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_3572, undefined, t194812, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t194810, NM(76), SITE(123639), t194811, uint32_t(2)); }); });
Value t_81775 = ({ const Value t194813[] = {TX(10428)}; call(G.half2_3567, undefined, t194813, uint32_t(1)); });
(void)({ const Value t194814 = P14_81772; ({ const Value t194815[] = {t_81775}; invoke(t194814, NM(166), SITE(123640), t194815, uint32_t(1)); }); });
(void)({ const Value t194816 = P14_81772; ({ const Value t194817[] = {t_81775, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.6), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t194816, NM(201), SITE(123641), t194817, uint32_t(4)); }); });
(void)({ const Value t194818 = P14_81772; ({ const Value t194819[] = {t_81775, Value(0.45), TX(2429), Value(0.7)}; invoke(t194818, NM(168), SITE(123642), t194819, uint32_t(4)); }); });
return undefined;
}
// mirror7 116969
Value w13983(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81843 = c[0]; Value x_81844 = c[1]; Value y_81845 = c[2]; Value t194903 = c[3]; if (t194903.undef()) t194903 = Value(34.0); Value w_81846 = t194903; Value t194904 = c[4]; if (t194904.undef()) t194904 = Value(9.0); Value h4_81847 = t194904; 
(void)(y_81845 = add(y_81845, Value(7.0)));
(void)({ const Value t194905 = P14_81843; ({ const Value t194906[] = {({ const Value t194907[] = {x_81844, add(({ Value t194908 = y_81845; add(t194908, Value((num(h4_81847) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_3621, undefined, t194907, uint32_t(4)); }), TX(1414)}; invoke(t194905, NM(166), SITE(123673), t194906, uint32_t(2)); }); });
(void)({ const Value t194909 = P14_81843; ({ const Value t194910[] = {({ const Value t194911[] = {x_81844, y_81845, w_81846, h4_81847, Value(3.0)}; call(G.box7_3621, undefined, t194911, uint32_t(5)); }), TX(1414)}; invoke(t194909, NM(166), SITE(123674), t194910, uint32_t(2)); }); });
(void)({ const Value t194912 = P14_81843; ({ const Value t194913[] = {({ const Value t194914[] = {x_81844, y_81845, Value((num(w_81846) - 2.4)), Value((num(h4_81847) - 2.4)), Value(2.0)}; call(G.box7_3621, undefined, t194914, uint32_t(5)); }), Value(({ Value t194915 = y_81845; (num(t194915) - (num(h4_81847) / 2.0)); })), ({ Value t194916 = y_81845; add(t194916, Value((num(h4_81847) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t194912, NM(201), SITE(123675), t194913, uint32_t(4)); }); });
return undefined;
}
// dash 118091
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82070 = c[0]; 
(void)({ const Value t196755 = P14_82070; ({ const Value t196756[] = {TX(10848), Value(1.6), TX(1414), Value(1.0)}; invoke(t196755, NM(168), SITE(124414), t196756, uint32_t(4)); }); });
(void)({ const Value t196757 = P14_82070; ({ const Value t196758[] = {TX(10849), Value(0.7), TX(2466), Value(0.95)}; invoke(t196757, NM(168), SITE(124415), t196758, uint32_t(4)); }); });
(void)({ const Value t196759 = P14_82070; ({ const Value t196760[] = {TX(10850), Value(0.7), TX(2466), Value(0.95)}; invoke(t196759, NM(168), SITE(124416), t196760, uint32_t(4)); }); });
(void)({ const Value t196761 = P14_82070; ({ const Value t196762[] = {TX(10851), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t196761, NM(166), SITE(124417), t196762, uint32_t(2)); }); });
(void)({ const Value t196763 = P14_82070; ({ const Value t196764[] = {TX(10852), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t196763, NM(201), SITE(124418), t196764, uint32_t(4)); }); });
(void)({ const Value t196765 = P14_82070; ({ const Value t196766[] = {({ const Value t196767[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3621, undefined, t196767, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t196765, NM(166), SITE(124419), t196766, uint32_t(2)); }); });
(void)({ const Value t196768 = P14_82070; ({ const Value t196769[] = {({ const Value t196770[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3621, undefined, t196770, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t196768, NM(168), SITE(124420), t196769, uint32_t(4)); }); });
(void)({ const Value t196771[] = {P14_82070, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2448)}; call(G.vent3_3646, undefined, t196771, uint32_t(5)); });
(void)({ const Value t196772 = P14_82070; ({ const Value t196773[] = {({ const Value t196774[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_3621, undefined, t196774, uint32_t(5)); }), TX(1414)}; invoke(t196772, NM(166), SITE(124421), t196773, uint32_t(2)); }); });
(void)({ const Value t196775 = listed({listed({TX(22), Value(27.6)}), listed({TX(22), Value(29.2)}), listed({TX(1557), Value(30.8)}), listed({TX(1557), Value(32.4)})}); ({ const Value t196776[] = {Value(function(w14025, "", 2, {P14_82070}, 2))}; invoke(t196775, NM(12), SITE(124422), t196776, uint32_t(1)); }); });
(void)({ const Value t196777 = P14_82070; ({ const Value t196778[] = {({ const Value t196779[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_3621, undefined, t196779, uint32_t(5)); }), TX(1414)}; invoke(t196777, NM(166), SITE(124423), t196778, uint32_t(2)); }); });
(void)({ const Value t196780 = P14_82070; ({ const Value t196781[] = {({ const Value t196782[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_3621, undefined, t196782, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t196780, NM(166), SITE(124424), t196781, uint32_t(2)); }); });
for (Walk t196783(listed({Value(37.8), Value(56.2)})); t196783.next();) { Value x_82075 = t196783.now();
(void)({ const Value t196784 = P14_82070; ({ const Value t196785[] = {({ const Value t196786[] = {x_82075, Value((-26.0)), Value(1.7)}; call(G.ell_3620, undefined, t196786, uint32_t(3)); }), TX(2466)}; invoke(t196784, NM(166), SITE(124425), t196785, uint32_t(2)); }); });
}
Value H6_82071 = TX(10853);
(void)({ const Value t196787 = P14_82070; ({ const Value t196788[] = {H6_82071, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t196787, NM(166), SITE(124426), t196788, uint32_t(2)); }); });
(void)({ const Value t196789 = P14_82070; ({ const Value t196790[] = {H6_82071, Value(0.5), TX(1414), Value(0.8)}; invoke(t196789, NM(168), SITE(124427), t196790, uint32_t(4)); }); });
(void)({ const Value t196791 = P14_82070; ({ const Value t196792[] = {TX(10854), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t196791, NM(166), SITE(124428), t196792, uint32_t(2)); }); });
(void)({ const Value t196793 = P14_82070; ({ const Value t196794[] = {TX(10855)}; invoke(t196793, NM(166), SITE(124429), t196794, uint32_t(1)); }); });
(void)({ const Value t196795 = P14_82070; ({ const Value t196796[] = {TX(10855), TX(1406), Value(0.6)}; invoke(t196795, NM(166), SITE(124430), t196796, uint32_t(3)); }); });
(void)({ const Value t196797 = P14_82070; ({ const Value t196798[] = {TX(10856), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t196797, NM(168), SITE(124431), t196798, uint32_t(4)); }); });
(void)({ const Value t196799[] = {P14_82070, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3626, undefined, t196799, uint32_t(5)); });
return undefined;
}
// front 119770
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82518 = c[0]; 
(void)({ const Value t199688 = P14_82518; ({ const Value t199689[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t199688, NM(518), SITE(125564), t199689, uint32_t(3)); }); });
(void)({ const Value t199690 = P14_82518; ({ const Value t199691[] = {TX(11429), TX(1414)}; invoke(t199690, NM(166), SITE(125565), t199691, uint32_t(2)); }); });
(void)({ const Value t199692 = P14_82518; ({ const Value t199693[] = {TX(11430), TX(1406)}; invoke(t199692, NM(76), SITE(125566), t199693, uint32_t(2)); }); });
Value O2_82519 = ({ const Value t199694[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3650, undefined, t199694, uint32_t(1)); });
(void)({ const Value t199695[] = {P14_82518, O2_82519, Value(86.0), Value(134.2), made(SHAPE(1955), {Value(0.28)})}; call(G.shell3_3654, undefined, t199695, uint32_t(5)); });
(void)({ const Value t199696[] = {P14_82518, ({ const Value t199697[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3650, undefined, t199697, uint32_t(1)); }), ({ const Value t199698[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3650, undefined, t199698, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t199696, uint32_t(6)); });
(void)({ const Value t199699 = P14_82518; ({ const Value t199700[] = {TX(11431), Value(1.0), TX(1414)}; invoke(t199699, NM(168), SITE(125567), t199700, uint32_t(3)); }); });
(void)({ const Value t199701 = P14_82518; ({ const Value t199702[] = {({ const Value t199703[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3650, undefined, t199703, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.5), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t199701, NM(201), SITE(125568), t199702, uint32_t(4)); }); });
(void)({ const Value t199704 = P14_82518; ({ const Value t199705[] = {TX(11432), Value(0.5), TX(2429), Value(0.8)}; invoke(t199704, NM(1753), SITE(125569), t199705, uint32_t(4)); }); });
(void)({ const Value t199706 = P14_82518; ({ const Value t199707[] = {TX(11433), Value(0.6), TX(1345), Value(0.6)}; invoke(t199706, NM(1753), SITE(125570), t199707, uint32_t(4)); }); });
(void)({ const Value t199708 = P14_82518; ({ const Value t199709[] = {TX(11434), Value(0.4), TX(2429), Value(0.5)}; invoke(t199708, NM(1753), SITE(125571), t199709, uint32_t(4)); }); });
(void)({ const Value t199710[] = {P14_82518, TX(11435), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; call(G.side4_3658, undefined, t199710, uint32_t(5)); });
(void)({ const Value t199711[] = {P14_82518, TX(11436), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; call(G.side4_3658, undefined, t199711, uint32_t(5)); });
Value L2_82520 = TX(11437);
(void)({ const Value t199712 = P14_82518; ({ const Value t199713[] = {L2_82520, TX(1414)}; invoke(t199712, NM(76), SITE(125572), t199713, uint32_t(2)); }); });
(void)({ const Value t199714 = P14_82518; ({ const Value t199715[] = {TX(173), TX(11438), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t199714, NM(225), SITE(125573), t199715, uint32_t(3)); }); });
(void)({ const Value t199716 = P14_82518; ({ const Value t199717[] = {TX(1838), TX(11439), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t199716, NM(225), SITE(125574), t199717, uint32_t(3)); }); });
if (!truthy(({ const Value t199718[] = {P14_82518, TX(173)}; call(G.on2_3656, undefined, t199718, uint32_t(2)); }))) {
{
(void)({ const Value t199719 = P14_82518; ({ const Value t199720[] = {TX(11438), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1557), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t199719, NM(1754), SITE(125575), t199720, uint32_t(4)); }); });
(void)({ const Value t199721 = P14_82518; ({ const Value t199722[] = {({ const Value t199723[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3653, undefined, t199723, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t199721, NM(76), SITE(125576), t199722, uint32_t(3)); }); });
(void)({ const Value t199724 = P14_82518; ({ const Value t199725[] = {({ const Value t199726[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3653, undefined, t199726, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t199724, NM(76), SITE(125577), t199725, uint32_t(3)); }); });
(void)({ const Value t199727 = P14_82518; ({ const Value t199728[] = {({ const Value t199729[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3652, undefined, t199729, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t199727, NM(76), SITE(125578), t199728, uint32_t(3)); }); });
(void)({ const Value t199730 = P14_82518; ({ const Value t199731[] = {({ const Value t199732[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3652, undefined, t199732, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t199730, NM(1753), SITE(125579), t199731, uint32_t(4)); }); });
(void)({ const Value t199733 = P14_82518; ({ const Value t199734[] = {({ const Value t199735[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3653, undefined, t199735, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t199733, NM(76), SITE(125580), t199734, uint32_t(3)); }); });
}
}
{ double x_82525 = 35.4;
for (; (x_82525 < 63.0); (void)(x_82525 = (x_82525 + 1.7))) {
(void)({ const Value t199737 = P14_82518; ({ const Value t199738[] = {glue({TX(1625), Value(x_82525), TX(11440), Value(x_82525), TX(11441)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t199737, NM(1753), SITE(125581), t199738, uint32_t(4)); }); });
} }
for (Walk t199739(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t199739.next();) { Value y_82526 = t199739.now();
(void)({ const Value t199740 = P14_82518; ({ const Value t199741[] = {glue({TX(11442), y_82526, TX(8594), y_82526}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t199740, NM(1753), SITE(125582), t199741, uint32_t(4)); }); });
}
(void)({ const Value t199742 = P14_82518; ({ const Value t199743[] = {L2_82520, Value(0.4), TX(1414), Value(0.8)}; invoke(t199742, NM(1753), SITE(125583), t199743, uint32_t(4)); }); });
Value f3_82521 = TX(11443); Value i_82522 = TX(11444);
(void)({ const Value t199744 = P14_82518; ({ const Value t199745[] = {f3_82521, TX(1413)}; invoke(t199744, NM(166), SITE(125584), t199745, uint32_t(2)); }); });
(void)({ const Value t199746 = P14_82518; ({ const Value t199747[] = {f3_82521, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(0.4), TX(1413), Value(0.0)}), listed({Value(0.82), TX(1557), Value(0.55)}), listed({Value(0.9), TX(2447), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t199746, NM(201), SITE(125585), t199747, uint32_t(4)); }); });
(void)({ const Value t199748 = P14_82518; ({ const Value t199749[] = {f3_82521, Value(0.45), TX(1414), Value(0.8)}; invoke(t199748, NM(168), SITE(125586), t199749, uint32_t(4)); }); });
(void)({ const Value t199750 = P14_82518; ({ const Value t199751[] = {i_82522, TX(1414)}; invoke(t199750, NM(166), SITE(125587), t199751, uint32_t(2)); }); });
{ double k_82527 = 0.0;
for (; (k_82527 < 20.0); (k_82527 = (k_82527 + 1.0))) {
if (truthy(Jmod(k_82527, 4.0))) {
(void)({ const Value t199753 = P14_82518; ({ const Value t199754[] = {glue({TX(11445), Value((52.8 + (k_82527 * 0.95))), TX(11446), Value((52.8 + (k_82527 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t199753, NM(168), SITE(125588), t199754, uint32_t(4)); }); });
}
} }
{ double k_82528 = 1.0;
for (; (k_82528 < 5.0); (k_82528 = (k_82528 + 1.0))) {
{
double y_82529 = (52.8 + (k_82528 * 3.8)); double x_82530 = (27.8 + (k_82528 * 0.32));
(void)({ const Value t199756 = P14_82518; ({ const Value t199757[] = {glue({TX(1625), Value((-x_82530)), TX(25), Value(y_82529), TX(2426), Value(x_82530), TX(25), Value(y_82529)}), Value(0.7), TX(2466), Value(1.0)}; invoke(t199756, NM(168), SITE(125589), t199757, uint32_t(4)); }); });
}
} }
(void)({ const Value t199758 = P14_82518; ({ const Value t199759[] = {TX(11447), Value(1.1), TX(1413), Value(1.0)}; invoke(t199758, NM(168), SITE(125590), t199759, uint32_t(4)); }); });
(void)({ const Value t199760 = P14_82518; ({ const Value t199761[] = {i_82522, Value(0.4), TX(1414), Value(0.8)}; invoke(t199760, NM(168), SITE(125591), t199761, uint32_t(4)); }); });
(void)({ const Value t199762 = P14_82518; ({ const Value t199763[] = {({ const Value t199764[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3650, undefined, t199764, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(0.88), TX(1345), Value(0.55)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t199762, NM(201), SITE(125592), t199763, uint32_t(4)); }); });
(void)({ const Value t199765 = P14_82518; ({ const Value t199766[] = {TX(11448), Value(0.7), TX(1414), Value(0.8)}; invoke(t199765, NM(168), SITE(125593), t199766, uint32_t(4)); }); });
(void)({ const Value t199767 = P14_82518; ({ const Value t199768[] = {TX(11449), Value(0.7), TX(1414), Value(0.75)}; invoke(t199767, NM(168), SITE(125594), t199768, uint32_t(4)); }); });
(void)({ const Value t199769 = P14_82518; ({ const Value t199770[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t199769, NM(547), SITE(125595), t199770, uint32_t(4)); }); });
(void)({ const Value t199771 = P14_82518; ({ const Value t199772[] = {({ const Value t199773[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3650, undefined, t199773, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.65)})})}; invoke(t199771, NM(201), SITE(125596), t199772, uint32_t(4)); }); });
Value m3_82523 = TX(11450);
(void)({ const Value t199774 = P14_82518; ({ const Value t199775[] = {m3_82523, TX(1414)}; invoke(t199774, NM(166), SITE(125597), t199775, uint32_t(2)); }); });
for (Walk t199776(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t199776.next();) { Value y_82531 = t199776.now();
(void)({ const Value t199777 = P14_82518; ({ const Value t199778[] = {glue({TX(11451), y_82531, TX(11452), y_82531}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t199777, NM(168), SITE(125598), t199778, uint32_t(4)); }); });
}
{ double x_82532 = (-38.0);
for (; (x_82532 < 40.0); (void)(x_82532 = (x_82532 + 2.4))) {
(void)({ const Value t199780 = P14_82518; ({ const Value t199781[] = {glue({TX(1625), Value(x_82532), TX(11453), Value(x_82532), TX(11454)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t199780, NM(168), SITE(125599), t199781, uint32_t(4)); }); });
} }
for (Walk t199782(listed({Value(14.0), Value(30.0)})); t199782.next();) { Value x_82533 = t199782.now();
(void)({ const Value t199783 = P14_82518; ({ const Value t199784[] = {glue({TX(1625), Value((num(x_82533) - 0.7)), TX(11455)}), TX(1406)}; invoke(t199783, NM(76), SITE(125600), t199784, uint32_t(2)); }); });
}
Value s2_82524 = TX(11456);
(void)({ const Value t199785 = P14_82518; ({ const Value t199786[] = {s2_82524, TX(1406)}; invoke(t199785, NM(166), SITE(125601), t199786, uint32_t(2)); }); });
(void)({ const Value t199787 = P14_82518; ({ const Value t199788[] = {s2_82524, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.35), TX(1748), Value(0.5)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t199787, NM(201), SITE(125602), t199788, uint32_t(4)); }); });
(void)({ const Value t199789 = P14_82518; ({ const Value t199790[] = {TX(11457), Value(0.4), TX(2429), Value(0.6)}; invoke(t199789, NM(168), SITE(125603), t199790, uint32_t(4)); }); });
(void)({ const Value t199791 = P14_82518; ({ const Value t199792[] = {TX(11458), Value(0.5), TX(2429), Value(0.6)}; invoke(t199791, NM(1753), SITE(125604), t199792, uint32_t(4)); }); });
return undefined;
}
// between4 123835
Value w14257(const Call& c) { Globals& G = *now_; (void)c;     Value x02_83627 = c[0]; Value y02_83628 = c[1]; Value x12_83629 = c[2]; Value y12_83630 = c[3]; Value t207182 = c[4]; if (t207182.undef()) t207182 = Value(0.0); Value b_83631 = t207182; 
return get((G.lane2_3741 = made(SHAPE(1960), {x02_83627, x12_83629, y02_83628, y12_83630, b_83631, glue({({ const Value t207183[] = {x02_83627, y02_83628, x12_83629, y12_83630, b_83631}; call(G.two5_3740, undefined, t207183, uint32_t(5)); }), TX(2426), ({ const Value t207184[] = {Value((-num(x12_83629)))}; call(G.N5_3728, undefined, t207184, uint32_t(1)); }), TX(25), ({ const Value t207185[] = {y12_83630}; call(G.N5_3728, undefined, t207185, uint32_t(1)); }), TX(8303), ({ const Value t207186[] = {Value((((-num(add(x02_83627, x12_83629))) / 2.0) - num(b_83631)))}; call(G.N5_3728, undefined, t207186, uint32_t(1)); }), TX(25), ({ const Value t207187[] = {Value((num(add(y02_83628, y12_83630)) / 2.0))}; call(G.N5_3728, undefined, t207187, uint32_t(1)); }), TX(190), ({ const Value t207188[] = {Value((-num(x02_83627)))}; call(G.N5_3728, undefined, t207188, uint32_t(1)); }), TX(25), ({ const Value t207189[] = {y02_83628}; call(G.N5_3728, undefined, t207189, uint32_t(1)); }), TX(2427)})})), NM(766), SITE(128314));
}
// blown 124531
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84158 = c[0]; const Value t208337 = c[1]; needObject(t208337); Value top2_84159 = get(t208337, NM(38), SITE(128584)); Value tail3_84160 = c[2]; 
(void)({ top2_84159; undefined; });
double y_84161 = 38.0;
(void)f14371((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(12866), s2_84158, y_84161);
(void)f14371((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(139), s2_84158, y_84161);
for (Walk t208338(listed({Value((-1.0)), Value(1.0)})); t208338.next();) { Value d_84176 = t208338.now();
{
double C4_84177 = std::cos((M_PI / 4.0));
(void)({ const Value t208339 = s2_84158; ({ const Value t208340[] = {listed({f14373((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_84176, C4_84177, y_84161), f14373((-9.0), 9.0, (-12.0), 7.0, 0.28, d_84176, C4_84177, y_84161)}), TX(2447)}; invoke(t208339, NM(3054), SITE(128585), t208340, uint32_t(2)); }); });
(void)({ const Value t208341 = s2_84158; ({ const Value t208342[] = {listed({f14373((-7.0), 7.0, 7.0, 14.0, (-0.31), d_84176, C4_84177, y_84161), f14373((-7.0), 7.0, 7.0, 14.0, 0.26, d_84176, C4_84177, y_84161)}), TX(2466)}; invoke(t208341, NM(3054), SITE(128586), t208342, uint32_t(2)); }); });
{ double q3_84188 = 0.0;
for (; (q3_84188 < 4.0); (q3_84188 = (q3_84188 + 1.0))) {
{
double u_84189 = ((-0.24) + (q3_84188 * 0.13));
(void)({ const Value t208344 = s2_84158; ({ const Value t208345[] = {listed({listed({Value((num(d_84176) * 30.0)), Value((y_84161 + 30.0)), Value(f14370(Value(u_84189)))}), listed({Value((num(d_84176) * 40.0)), Value((y_84161 + 24.0)), Value(f14370(Value((u_84189 + 0.03))))}), listed({Value((num(d_84176) * 48.0)), Value((y_84161 + 28.0)), Value(f14370(Value((u_84189 + 0.08))))}), listed({Value((num(d_84176) * 53.0)), Value((y_84161 + 46.0)), Value(f14370(Value((u_84189 + 0.13))))})}), Value(2.5), TX(2466), made(SHAPE(1975), {TX(1406)})}; invoke(t208344, NM(692), SITE(128587), t208345, uint32_t(4)); }); });
}
} }
}
}
(void)f14371((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(139), s2_84158, y_84161);
(void)f14371((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2466), s2_84158, y_84161);
{ double e_84190 = 0.0;
for (; (e_84190 < 8.0); (e_84190 = (e_84190 + 1.0))) {
for (Walk t208347(listed({Value((-1.0)), Value(1.0)})); t208347.next();) { Value d_84191 = t208347.now();
(void)({ double t208348 = ((num(d_84191) * 15.6) - 0.7); double t208349 = ((num(d_84191) * 15.6) + 0.7); double t208350 = ((-0.27) + (e_84190 * 0.062)); f14371(t208348, t208349, 52.0, 68.0, t208350, ((-0.25) + (e_84190 * 0.062)), TX(12866), s2_84158, y_84161); });
}
} }
(void)f14371((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(12866), s2_84158, y_84161);
(void)({ const Value t208351 = s2_84158; ({ const Value t208352[] = {({ const Value t208353 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t208354[] = {Value(function(w14374, "", 1, {Value(y_84161)}, 2))}; invoke(t208353, NM(41), SITE(128588), t208354, uint32_t(1)); }); }), TX(22)}; invoke(t208351, NM(3054), SITE(128589), t208352, uint32_t(2)); }); });
for (Walk t208355(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t208355.next();) { Value x_84193 = t208355.now();
(void)({ const Value t208356 = s2_84158; ({ const Value t208357[] = {listed({listed({x_84193, Value((y_84161 + 85.0)), Value(f14370(Value(0.19)))}), listed({x_84193, Value((y_84161 + 85.0)), Value(f14370(Value(0.215)))})}), Value(3.6), TX(1406), made(SHAPE(916), {Value(10.0)})}; invoke(t208356, NM(692), SITE(128590), t208357, uint32_t(4)); }); });
}
for (Walk t208358(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t208358.next();) { const Value t208359 = listOf(t208358.now()); Value h4_84194 = element(t208359, 0.0); Value r_84195 = element(t208359, 1.0);
(void)({ const Value t208360 = s2_84158; ({ const Value t208361[] = {listed({listed({Value(0.0), add(Value(y_84161), h4_84194), Value(f14370(Value(0.3)))}), listed({Value(0.0), add(Value(y_84161), h4_84194), Value(f14370(Value(0.42)))})}), r_84195, TX(2466), made(SHAPE(916), {Value(14.0)})}; invoke(t208360, NM(692), SITE(128591), t208361, uint32_t(4)); }); });
}
for (Walk t208362(listed({Value((-1.0)), Value(1.0)})); t208362.next();) { Value d_84196 = t208362.now();
(void)({ const Value t208363 = s2_84158; ({ const Value t208364[] = {Value(((num(d_84196) * 6.8) - 0.6)), Value(((num(d_84196) * 6.8) + 0.6)), Value((y_84161 + 17.0)), Value((y_84161 + 60.0)), Value(f14370(Value(0.41))), Value(f14370(Value(0.345))), TX(1414)}; invoke(t208363, NM(212), SITE(128592), t208364, uint32_t(7)); }); });
}
(void)({ const Value t208365 = s2_84158; ({ const Value t208366[] = {listed({listed({Value((-14.0)), Value((y_84161 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_84161 + 22.0)), Value(f14370(Value((-0.36))))})}), Value(9.0), TX(139), made(SHAPE(916), {Value(10.0)})}; invoke(t208365, NM(692), SITE(128593), t208366, uint32_t(4)); }); });
Value a2_84164 = listed({Value(2.0), Value(118.0)}); Value b_84165 = listed({Value((-50.0)), Value(152.0)}); Value N8_84166 = ({ const Value t208367[] = {listed({Value(0.0), Value(({ Value t208368 = element(a2_84164, 0.0); (num(t208368) - num(element(b_84165, 0.0))); })), Value(({ Value t208369 = element(b_84165, 1.0); (num(t208369) - num(element(a2_84164, 1.0))); }))})}; call(G.unit_3754, undefined, t208367, uint32_t(1)); });
(void)({ const Value t208370 = s2_84158; ({ const Value t208371[] = {listed({listed({f14375((-50.0), a2_84164, 0.0, N8_84166), f14375(50.0, a2_84164, 0.0, N8_84166), f14375(50.0, a2_84164, 3.4, N8_84166), f14375((-50.0), a2_84164, 3.4, N8_84166)}), listed({f14375((-47.0), b_84165, 0.0, N8_84166), f14375(47.0, b_84165, 0.0, N8_84166), f14375(47.0, b_84165, 3.4, N8_84166), f14375((-47.0), b_84165, 3.4, N8_84166)})}), TX(1436)}; invoke(t208370, NM(3054), SITE(128594), t208371, uint32_t(2)); }); });
return undefined;
}
// T4 124537
Value f14372(double a3_84180, double b2_84181, double u_84182, Value d_84176, double C4_84177, double y_84161) { 
return listed({Value((num(d_84176) * ((18.0 + (a3_84180 * C4_84177)) + (b2_84181 * C4_84177)))), Value((((y_84161 + 34.0) - (a3_84180 * C4_84177)) + (b2_84181 * C4_84177))), Value(f14370(Value(u_84182)))});
}
// function 127688
Value w14685(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85910 = c.fn->held_()[0]; const Value x_85912 = c.fn->held_()[1]; const Value y_85913 = c.fn->held_()[2]; const Value gap3_85917 = c.fn->held_()[3]; const Value dim10_85916 = c.fn->held_()[4]; const Value w_85914 = c.fn->held_()[5]; const Value col_85915 = c.fn->held_()[6];  const Value t213016 = listOf(c[0]); Value k_85918 = element(t213016, 0.0); Value f3_85919 = element(t213016, 1.0); Value hot3_85920 = element(t213016, 2.0); Value i_85921 = c[1]; 
(void)({ const Value t213017 = p_85910; ({ const Value t213018[] = {k_85918, add(x_85912, Value(0.9)), add(y_85913, Value((num(i_85921) * num(gap3_85917)))), Value(1.6), (truthy(hot3_85920) ? TX(12943) : dim10_85916)}; invoke(t213017, NM(1481), SITE(132814), t213018, uint32_t(5)); }); });
(void)({ const Value t213019[] = {p_85910, add(x_85912, Value(2.4)), Value((num(add(y_85913, Value((num(i_85921) * num(gap3_85917))))) - 0.3)), Value((num(w_85914) - 2.4)), Value(0.6), f3_85919, (truthy(hot3_85920) ? TX(12943) : col_85915)}; call(G.bar_3886, undefined, t213019, uint32_t(7)); });
return undefined;
}
// w 128402
double f14754(double q2_86281, Value r_86270, Value kc_86274) { 
return ({ double t213756 = (num(r_86270) * q2_86281); Jmax(t213756, (0.7 / num(kc_86274))); });
}
// function 128666
Value w14785(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_86460 = c.fn->held_()[0];  const Value t214178 = listOf(c[0]); Value b_86462 = element(t214178, 0.0); Value h4_86463 = element(t214178, 1.0); 
return element(({ const Value t214179 = self; ({ const Value t214180[] = {b_86462, h4_86463, o_86460}; invoke(t214179, NM(6), SITE(133864), t214180, uint32_t(3)); }); }), 1.0);
}
// speaker2 129093
Value w14835(const Call& c) { (void)c;     Value D9_86697 = c[0]; Value b_86698 = c[1]; Value h4_86699 = c[2]; Value r_86700 = c[3]; Value t214845 = c[4]; if (t214845.undef()) t214845 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_86701 = t214845; 
(void)({ const Value t214846 = D9_86697; ({ const Value t214847[] = {({ const Value t214848 = D9_86697; ({ const Value t214849[] = {b_86698, h4_86699, r_86700}; invoke(t214848, NM(40), SITE(134220), t214849, uint32_t(3)); }); }), col_86701}; invoke(t214846, NM(166), SITE(134221), t214847, uint32_t(2)); }); });
(void)({ const Value t214850 = D9_86697; ({ const Value t214851[] = {({ const Value t214852 = D9_86697; ({ const Value t214853[] = {b_86698, h4_86699, r_86700}; invoke(t214852, NM(40), SITE(134222), t214853, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t214850, NM(313), SITE(134223), t214851, uint32_t(4)); }); });
(void)({ const Value t214854 = D9_86697; ({ const Value t214855[] = {({ const Value t214856 = D9_86697; ({ const Value t214857[] = {b_86698, h4_86699, Value((num(r_86700) * 0.72))}; invoke(t214856, NM(40), SITE(134224), t214857, uint32_t(3)); }); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t214854, NM(313), SITE(134225), t214855, uint32_t(4)); }); });
return undefined;
}
// door 129624
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86817 = c[0]; 
(void)({ const Value t215526 = D9_86817; ({ const Value t215527[] = {TX(13160), Value(0.45), TX(1414), Value(0.75)}; invoke(t215526, NM(168), SITE(134540), t215527, uint32_t(4)); }); });
Value I2_86818 = TX(13161);
(void)({ const Value t215528 = D9_86817; ({ const Value t215529[] = {I2_86818, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t215528, NM(166), SITE(134541), t215529, uint32_t(2)); }); });
(void)({ const Value t215530 = D9_86817; ({ const Value t215531[] = {I2_86818, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.12)})})}; invoke(t215530, NM(201), SITE(134542), t215531, uint32_t(2)); }); });
(void)({ const Value t215532 = D9_86817; ({ const Value t215533[] = {I2_86818, Value(0.4), TX(1414), Value(0.7)}; invoke(t215532, NM(313), SITE(134543), t215533, uint32_t(4)); }); });
(void)({ const Value t215534 = D9_86817; ({ const Value t215535[] = {({ const Value t215536 = D9_86817; ({ const Value t215537[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t215536, NM(212), SITE(134544), t215537, uint32_t(5)); }); }), TX(1414)}; invoke(t215534, NM(166), SITE(134545), t215535, uint32_t(2)); }); });
(void)({ const Value t215538 = D9_86817; ({ const Value t215539[] = {({ const Value t215540 = D9_86817; ({ const Value t215541[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t215540, NM(212), SITE(134546), t215541, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(1.3)}; invoke(t215538, NM(166), SITE(134547), t215539, uint32_t(4)); }); });
(void)({ const Value t215542 = D9_86817; ({ const Value t215543[] = {TX(13162), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t215542, NM(166), SITE(134548), t215543, uint32_t(4)); }); });
(void)({ const Value t215544 = D9_86817; ({ const Value t215545[] = {TX(13163), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t215544, NM(168), SITE(134549), t215545, uint32_t(5)); }); });
for (Walk t215546(listed({Value(13.0), Value(17.0)})); t215546.next();) { Value b_86819 = t215546.now();
(void)({ const Value t215547 = D9_86817; ({ const Value t215548[] = {({ const Value t215549 = D9_86817; ({ const Value t215550[] = {b_86819, Value(19.8), add(b_86819, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t215549, NM(212), SITE(134550), t215550, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t215547, NM(166), SITE(134551), t215548, uint32_t(4)); }); });
}
(void)({ const Value t215551[] = {D9_86817, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_3921, undefined, t215551, uint32_t(4)); });
return undefined;
}
// slide 133918
Value w15175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_88426 = c[0]; Value L2_88427 = c[1]; Value k_88428 = c[2]; 
Value m3_88429 = get(self, NM(200), SITE(138706)); Value C4_88430 = get(self, NM(110), SITE(138707)); double mu_88431 = (0.72 * G.G13_4064); double ca_88432 = std::cos(num(get(m3_88429, NM(75), SITE(138708)))); double sa_88433 = std::sin(num(get(m3_88429, NM(75), SITE(138709)))); double I2_88434 = (({ double t220800 = Jpow(num(get(C4_88430, NM(11), SITE(138710))), 2.0); (t220800 + Jpow(num(get(C4_88430, NM(30), SITE(138711))), 2.0)); }) / 12.0); bool free4_88435 = ((((equal(k_88428, TX(1068)) && less(get(self, NM(879), SITE(138712)), Value(3.0), 1)) || equal(k_88428, TX(6276))) || equal(k_88428, TX(1100))) || equal(k_88428, TX(13333)));
double fx2_88436 = 0.0; double fz_88437 = 0.0; double tq_88438 = 0.0;
for (Walk t220801(listed({get(C4_88430, NM(336), SITE(138713)), get(C4_88430, NM(530), SITE(138714))})); t220801.next();) { Value d_88439 = t220801.now();
{
double rx_88440 = (num(d_88439) * ca_88432); double rz_88441 = (num(d_88439) * sa_88433); double vx_88442 = ({ Value t220802 = get(m3_88429, NM(2400), SITE(138715)); (num(t220802) - (num(get(m3_88429, NM(30), SITE(138716))) * rz_88441)); }); Value vz_88443 = ({ Value t220803 = get(m3_88429, NM(3306), SITE(138717)); add(t220803, Value((num(get(m3_88429, NM(30), SITE(138718))) * rx_88440))); }); double lon_88444 = ((vx_88442 * ca_88432) + (num(vz_88443) * sa_88433)); double lat2_88445 = (((-vx_88442) * sa_88433) + (num(vz_88443) * ca_88432)); double s2_88446 = ({ const double t220804 = Jhypot(lon_88444, lat2_88445); truthy(t220804) ? t220804 : 1.0; });
double a2_88447 = ((((-mu_88431) / 2.0) * lon_88444) / Jmax(s2_88446, 0.6)); Value b_88448 = Value(((((-mu_88431) / 2.0) * lat2_88445) / Jmax(s2_88446, 0.6)));
if (free4_88435) {
{
(void)(a2_88447 = (((-0.7) * Jsign(lon_88444)) * num(({ const Value t220805[] = {Value(std::fabs(lon_88444))}; call(G.clamp19_4059, undefined, t220805, uint32_t(1)); }))));
(void)(b_88448 = ({ const Value t220806[] = {Value(((-lat2_88445) * 14.0)), Value(((-mu_88431) / 2.0)), Value((mu_88431 / 2.0))}; call(G.clamp19_4059, undefined, t220806, uint32_t(3)); }));
}
}
double X_88449 = ({ double t220807 = (a2_88447 * ca_88432); (t220807 - (num(b_88448) * sa_88433)); }); double Z6_88450 = ({ double t220808 = (a2_88447 * sa_88433); (t220808 + (num(b_88448) * ca_88432)); });
(void)(fx2_88436 = (fx2_88436 + X_88449));
(void)(fz_88437 = (fz_88437 + Z6_88450));
(void)(tq_88438 = (tq_88438 + ((rx_88440 * Z6_88450) - (rz_88441 * X_88449))));
}
}
(void)({ const Value t220809 = m3_88429; const Value t220811 = get(t220809, NM(2400), SITE(138719)); const Value t220812 = add(t220811, Value((fx2_88436 * num(h4_88426)))); set(t220809, NM(2400), t220812, SITE(138720)); t220812; });
(void)({ const Value t220813 = m3_88429; const Value t220815 = get(t220813, NM(3306), SITE(138721)); const Value t220816 = add(t220815, Value((fz_88437 * num(h4_88426)))); set(t220813, NM(3306), t220816, SITE(138722)); t220816; });
(void)({ const Value t220817 = m3_88429; const Value t220819 = get(t220817, NM(30), SITE(138723)); const Value t220820 = add(t220819, Value(((tq_88438 / I2_88434) * num(h4_88426)))); set(t220817, NM(30), t220820, SITE(138724)); t220820; });
(void)({ const double t220822 = ({ double t220821 = ((-fx2_88436) * sa_88433); (t220821 + (fz_88437 * ca_88432)); }); set(self, NM(373), Value(t220822), SITE(138725)); t220822; });
(void)({ const Value t220823 = m3_88429; const Value t220825 = get(t220823, NM(0), SITE(138726)); const Value t220826 = add(t220825, Value((num(get(m3_88429, NM(2400), SITE(138727))) * num(h4_88426)))); set(t220823, NM(0), t220826, SITE(138728)); t220826; });
(void)({ const Value t220827 = m3_88429; const Value t220829 = get(t220827, NM(88), SITE(138729)); const Value t220830 = add(t220829, Value((num(get(m3_88429, NM(3306), SITE(138730))) * num(h4_88426)))); set(t220827, NM(88), t220830, SITE(138731)); t220830; });
(void)({ const Value t220831 = m3_88429; const Value t220833 = get(t220831, NM(75), SITE(138732)); const Value t220834 = add(t220833, Value((num(get(m3_88429, NM(30), SITE(138733))) * num(h4_88426)))); set(t220831, NM(75), t220834, SITE(138734)); t220834; });
(void)({ const double t220835 = 0.0; set(self, NM(3309), Value(t220835), SITE(138735)); t220835; });
for (Walk t220836(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t220836.next();) { const Value t220837 = listOf(t220836.now()); Value e_88451 = element(t220837, 0.0); Value s2_88452 = element(t220837, 1.0);
{
double X_88453 = ((num(e_88451) * num(get(C4_88430, NM(11), SITE(138736)))) / 2.0); double Z6_88454 = ((num(s2_88452) * num(get(C4_88430, NM(30), SITE(138737)))) / 2.0); double rx_88455 = ((X_88453 * ca_88432) - (Z6_88454 * sa_88433)); double rz_88456 = ((X_88453 * sa_88433) + (Z6_88454 * ca_88432)); Value z_88457 = add(get(m3_88429, NM(88), SITE(138738)), Value(rz_88456)); Value x_88458 = add(get(m3_88429, NM(0), SITE(138739)), Value(rx_88455)); Value q2_88459 = get(self, NM(529), SITE(138740));
for (Walk t220838(listed({listed({Value((num(z_88457) - num(get(q2_88459, NM(272), SITE(138741))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_88459, NM(37), SITE(138742)))) - num(z_88457))), Value(0.0), Value(1.0)}), listed({Value(({ double t220840 = (num(x_88458) - num(get(q2_88459, NM(377), SITE(138743)))); (t220840 - (num(get(C4_88430, NM(11), SITE(138744))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t220838.next();) { const Value t220839 = listOf(t220838.now()); Value deep4_88460 = element(t220839, 0.0); Value nx_88461 = element(t220839, 1.0); Value nz_88462 = element(t220839, 2.0);
{
if (less(deep4_88460, Value(0.0), 2)) {
continue;
}
double vx_88463 = ({ Value t220841 = get(m3_88429, NM(2400), SITE(138745)); (num(t220841) - (num(get(m3_88429, NM(30), SITE(138746))) * rz_88456)); }); Value vz_88464 = ({ Value t220842 = get(m3_88429, NM(3306), SITE(138747)); add(t220842, Value((num(get(m3_88429, NM(30), SITE(138748))) * rx_88455))); }); double vn_88465 = ({ double t220843 = (vx_88463 * num(nx_88461)); (t220843 + (num(vz_88464) * num(nz_88462))); });
(void)({ const Value t220844 = m3_88429; const Value t220846 = get(t220844, NM(0), SITE(138749)); const Value t220847 = add(t220846, Value((num(nx_88461) * num(deep4_88460)))); set(t220844, NM(0), t220847, SITE(138750)); t220847; });
(void)({ const Value t220848 = m3_88429; const Value t220850 = get(t220848, NM(88), SITE(138751)); const Value t220851 = add(t220850, Value((num(nz_88462) * num(deep4_88460)))); set(t220848, NM(88), t220851, SITE(138752)); t220851; });
if ((vn_88465 >= 0.0)) {
continue;
}
double tx_88466 = (-num(nz_88462)); Value tz_88467 = nx_88461; double vt_88468 = ((vx_88463 * tx_88466) + (num(vz_88464) * num(tz_88467))); double rn_88469 = ({ double t220852 = (rx_88455 * num(nz_88462)); (t220852 - (rz_88456 * num(nx_88461))); }); double rt_88470 = ((rx_88455 * num(tz_88467)) - (rz_88456 * tx_88466)); double J4_88471 = (((-(1.0 + 0.22)) * vn_88465) / (1.0 + ((rn_88469 * rn_88469) / I2_88434))); double F6_88472 = ((-num(({ const Value t220853[] = {Value(vt_88468), Value((-1.0)), Value(1.0)}; call(G.clamp19_4059, undefined, t220853, uint32_t(3)); }))) * Jmin((0.34 * J4_88471), (std::fabs(vt_88468) / (1.0 + ((rt_88470 * rt_88470) / I2_88434)))));
(void)({ const Value t220854 = m3_88429; const Value t220856 = get(t220854, NM(2400), SITE(138753)); const Value t220857 = add(t220856, Value(((J4_88471 * num(nx_88461)) + (F6_88472 * tx_88466)))); set(t220854, NM(2400), t220857, SITE(138754)); t220857; });
(void)({ const Value t220858 = m3_88429; const Value t220860 = get(t220858, NM(3306), SITE(138755)); const Value t220861 = add(t220860, Value(({ double t220862 = (J4_88471 * num(nz_88462)); (t220862 + (F6_88472 * num(tz_88467))); }))); set(t220858, NM(3306), t220861, SITE(138756)); t220861; });
(void)({ const Value t220863 = m3_88429; const Value t220865 = get(t220863, NM(30), SITE(138757)); const Value t220866 = add(t220865, Value((((rn_88469 * J4_88471) + (rt_88470 * F6_88472)) / I2_88434))); set(t220863, NM(30), t220866, SITE(138758)); t220866; });
if ((less(e_88451, Value(0.0), 1) && ((-vn_88465) > 1.5))) {
(void)({ const double t220867 = Jmin(0.55, num(add(get(m3_88429, NM(1776), SITE(138759)), Value((((-vn_88465) - 1.5) * 0.05))))); set(m3_88429, NM(1776), Value(t220867), SITE(138760)); t220867; });
}
(void)({ const Value t220868 = listed({x_88458, z_88457, Value((-vn_88465)), Value(vt_88468)}); set(self, NM(1307), t220868, SITE(138761)); t220868; });
(void)({ const double t220869 = 1.0; set(self, NM(3309), Value(t220869), SITE(138762)); t220869; });
if (((-vn_88465) > 1.2)) {
{ double i_88473 = 0.0;
for (; (i_88473 < Jmin(9.0, (3.0 - vn_88465))); (i_88473 = (i_88473 + 1.0))) {
{
(void)({ const Value t220871 = L2_88427; ({ const Value t220872[] = {x_88458, Value((0.2 + (0.5 * num(({ const Value t220873[] = {add(Value(i_88473), x_88458)}; call(G.rand_4065, undefined, t220873, uint32_t(1)); }))))), Value(({ Value t220875 = get(m3_88429, NM(2400), SITE(138763)); (num(t220875) * (0.4 + (0.5 * num(({ const Value t220874[] = {add(Value((i_88473 * 3.0)), x_88458)}; call(G.rand_4065, undefined, t220874, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t220876[] = {add(Value((i_88473 * 7.0)), x_88458)}; call(G.rand_4065, undefined, t220876, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t220877[] = {Value(i_88473)}; call(G.rand_4065, undefined, t220877, uint32_t(1)); })))))}; invoke(t220871, NM(2980), SITE(138764), t220872, uint32_t(5)); }); });
if (((i_88473 < 4.0) && ((-vn_88465) > 2.5))) {
{
double b_88474 = ((num(({ const Value t220878 = L2_88427; ({ const Value t220879[] = {get(G.BIT_3280, NM(2973), SITE(138765)), x_88458, Value((0.4 + (0.3 * num(({ const Value t220880[] = {Value(i_88473)}; call(G.rand_4065, undefined, t220880, uint32_t(1)); }))))), Value(({ Value t220882 = get(m3_88429, NM(2400), SITE(138766)); (num(t220882) * (0.3 + (0.4 * num(({ const Value t220881[] = {Value((i_88473 + 2.0))}; call(G.rand_4065, undefined, t220881, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t220883[] = {Value((i_88473 + 4.0))}; call(G.rand_4065, undefined, t220883, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t220884[] = {Value((i_88473 + 6.0))}; call(G.rand_4065, undefined, t220884, uint32_t(1)); }))))), Value(0.06)}; invoke(t220878, NM(2976), SITE(138767), t220879, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t220886 = get(L2_88427, NM(598), SITE(138768)); ({ const Value t220885 = add(z_88457, Value((num(nz_88462) * 0.1))); put(t220886, Value(b_88474), t220885); t220885; }); });
(void)({ Value t220889 = get(L2_88427, NM(598), SITE(138769)); ({ const double t220888 = (num(nz_88462) * (1.0 + (2.0 * num(({ const Value t220887[] = {Value((i_88473 + 8.0))}; call(G.rand_4065, undefined, t220887, uint32_t(1)); }))))); put(t220889, Value((b_88474 + 1.0)), Value(t220888)); t220888; }); });
}
}
if ((i_88473 < 5.0)) {
(void)({ const Value t220890 = L2_88427; ({ const Value t220891[] = {Value(5.0), x_88458, Value(0.4), Value((num(get(m3_88429, NM(2400), SITE(138770))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t220890, NM(773), SITE(138771), t220891, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// labels 135630
Value w15366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_89335 = get(({ Value t223292 = get(get(self, NM(3339), SITE(141174)), NM(1375), SITE(141175)); element(t223292, get(self, NM(92), SITE(141176))); }), NM(1150), SITE(141177)); Value t_89336 = get(self, NM(104), SITE(141178)); Value o_89337 = Value(function(w15367, "o", 2, {self}, 2)); Value car3_89338 = ({ const Value t223293 = self; invoke(t223293, NM(910), SITE(141179), nullptr, uint32_t(0)); });
(void)({ const Value t223294[] = {TX(4539), ({ const Value t223295 = G.U_107; ({ const Value t223296[] = {TX(4539), Value(({ Value t223297 = get(s2_89335, NM(1840), SITE(141180)); (num(t223297) * num(get(t_89336, NM(1840), SITE(141181)))); })), Value(2.0)}; invoke(t223295, NM(64), SITE(141182), t223296, uint32_t(3)); }); })}; call(o_89337, undefined, t223294, uint32_t(2)); });
(void)({ const Value t223298[] = {TX(4263), (truthy(get(t_89336, NM(1953), SITE(141184))) ? glue({TX(4436), Value(Jround((num(get(t_89336, NM(1953), SITE(141183))) * 100.0))), TX(4454)}) : TX(196))}; call(o_89337, undefined, t223298, uint32_t(2)); });
(void)({ const Value t223299[] = {TX(13424), glue({Value(Jround(({ Value t223300 = get(s2_89335, NM(1783), SITE(141185)); (num(t223300) * num(get(t_89336, NM(2193), SITE(141186)))); }))), TX(4848)})}; call(o_89337, undefined, t223299, uint32_t(2)); });
(void)({ const Value t223301[] = {TX(17), ({ const Value t223302 = G.U_107; ({ const Value t223303[] = {TX(4724), get(t_89336, NM(420), SITE(141187)), Value(1.0)}; invoke(t223302, NM(64), SITE(141188), t223303, uint32_t(3)); }); })}; call(o_89337, undefined, t223301, uint32_t(2)); });
(void)({ const Value t223304[] = {TX(4278), glue({Value(Jround((num(({ const Value t223305 = get(t_89336, NM(271), SITE(141189)); !t223305.none() ? t223305 : Value(1.0); })) * 100.0))), TX(4454)})}; call(o_89337, undefined, t223304, uint32_t(2)); });
(void)({ const Value t223306[] = {TX(2146), glue({Value((Jround((num(({ Value t223309 = get(s2_89335, NM(1782), SITE(141190)); add(t223309, Value(({ Value t223308 = get(t_89336, NM(2239), SITE(141191)); (num(t223308) * ({ Value t223307 = get(s2_89335, NM(1783), SITE(141192)); (num(t223307) - num(get(s2_89335, NM(1782), SITE(141193)))); })); }))); })) / 10.0)) * 10.0)), TX(4848)})}; call(o_89337, undefined, t223306, uint32_t(2)); });
(void)({ const Value t223310[] = {TX(4279), glue({TX(4834), ({ const Value t223311 = get(t_89336, NM(2034), SITE(141194)); ({ const Value t223312[] = {Value(2.0)}; invoke(t223311, NM(157), SITE(141195), t223312, uint32_t(1)); }); })})}; call(o_89337, undefined, t223310, uint32_t(2)); });
(void)({ const Value t223313 = get(car3_89338, NM(1784), SITE(141196)); ({ const Value t223314[] = {Value(function(w15368, "", 2, {o_89337, s2_89335}, 2))}; invoke(t223313, NM(12), SITE(141197), t223314, uint32_t(1)); }); });
double p_89339 = (({ Value t223315 = (equal(get(s2_89335, NM(1920), SITE(141199)), TX(2822)) ? Value(1.0) : get(t_89336, NM(1840), SITE(141198))); (num(t223315) * (1.0 + (0.55 * num(get(t_89336, NM(1953), SITE(141200)))))); }) - 1.12); double rev_89340 = (num(get(t_89336, NM(2193), SITE(141201))) - 1.025); double sec6_89341 = Jmax(0.0, ((p_89339 > 0.0) ? ((1.3 * Jpow((p_89339 / 0.1), 1.65)) + (p_89339 * 24.0)) : 0.0)); double rr2_89342 = ((rev_89340 > 0.0) ? (2.4 * Jpow((rev_89340 / 0.045), 2.1)) : 0.0); Value hard_89343 = ({ const Value t223316 = get(self, NM(3339), SITE(141202)); invoke(t223316, NM(3383), SITE(141203), nullptr, uint32_t(0)); }); double worst_89344 = ((sec6_89341 + rr2_89342) * num(hard_89343));
(void)({ Value t223320 = ({ const Value t223317 = get(self, NM(212), SITE(141204)); ({ const Value t223318[] = {TX(13508)}; invoke(t223317, NM(2264), SITE(141205), t223318, uint32_t(1)); }); }); ({ const Value t223319 = (!truthy(hard_89343) ? TX(13501) : ((worst_89344 < 0.5) ? TX(13502) : glue({TX(13408), ((worst_89344 < 4.0) ? TX(13503) : ((worst_89344 < 11.0) ? TX(13504) : TX(13505))), TX(13506), Value(Jmax(1.0, Jround((100.0 / worst_89344)))), TX(13507)}))); set(t223320, NM(2246), t223319, SITE(141206)); t223319; }); });
return undefined;
}
// function 136952
Value w15576(const Call& c) { Globals& G = *now_; (void)c;     Value e_89806 = c[0]; 
return Value((({ Value t225541 = ({ const Value t225537[] = {e_89806, TX(13575)}; call(G.at11_4146, undefined, t225537, uint32_t(2)); }); (num(t225541) * num(({ Value t225540 = ({ Value t225539 = ({ Value t225538 = get(e_89806, NM(3473), SITE(143044)); add(t225538, Value((0.8 * num(get(e_89806, NM(300), SITE(143045)))))); }); add(t225539, Value((0.5 * num(get(e_89806, NM(3472), SITE(143046)))))); }); add(t225540, Value((0.25 * num(get(e_89806, NM(231), SITE(143047)))))); }))); }) * 0.8));
}
// function 136987
Value w15607(const Call& c) { (void)c;     Value e_89837 = c[0]; 
return Value((({ double t225745 = ({ double t225742 = ({ Value t225739 = ({ const Value t225737 = e_89837; ({ const Value t225738[] = {TX(1835), TX(175), TX(40)}; invoke(t225737, NM(6), SITE(143149), t225738, uint32_t(3)); }); }); (num(t225739) * (equal(get(e_89837, NM(355), SITE(143150)), TX(13587)) ? 0.2 : 1.0)); }); (t225742 * num(({ const Value t225740 = e_89837; ({ const Value t225741[] = {Value((-2.0)), Value(3.0)}; invoke(t225740, NM(357), SITE(143151), t225741, uint32_t(2)); }); }))); }); (t225745 * (0.5 + (0.5 * num(({ const Value t225743 = e_89837; ({ const Value t225744[] = {Value(60.0), Value(290.0)}; invoke(t225743, NM(374), SITE(143152), t225744, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 137024
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value e_89872 = c[0]; 
return Value(({ double t226068 = ({ Value t226067 = (equal(get(e_89872, NM(63), SITE(143280)), TX(41)) ? ({ const Value t226059[] = {e_89872, TX(13572), TX(7512), TX(13576)}; call(G.at11_4146, undefined, t226059, uint32_t(4)); }) : (equal(get(e_89872, NM(63), SITE(143279)), TX(643)) ? Value(({ Value t226064 = ({ const Value t226060 = e_89872; ({ const Value t226061[] = {TX(3111)}; invoke(t226060, NM(6), SITE(143277), t226061, uint32_t(1)); }); }); (num(t226064) * num(({ const Value t226062 = e_89872; ({ const Value t226063[] = {Value(100.0), Value(300.0)}; invoke(t226062, NM(374), SITE(143278), t226063, uint32_t(2)); }); }))); })) : ({ const Value t226065[] = {e_89872, TX(1893), TX(7947), TX(6244)}; call(G.at11_4146, undefined, t226065, uint32_t(4)); }))); (num(t226067) * num(({ const Value t226066[] = {e_89872, Value(7.0), Value(17.5)}; call(G.hours_4147, undefined, t226066, uint32_t(3)); }))); }); (t226068 * (equal(get(e_89872, NM(1826), SITE(143281)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 137028
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value e_89876 = c[0]; 
return Value((({ double t226096 = ({ Value t226093 = (equal(get(e_89876, NM(63), SITE(143288)), TX(41)) ? ({ const Value t226089[] = {e_89876, TX(2022), TX(7508), TX(13570), TX(13604), TX(13571), TX(13605)}; call(G.at11_4146, undefined, t226089, uint32_t(7)); }) : Value((0.5 * num(({ const Value t226090[] = {e_89876, TX(13578), TX(13580), TX(1887)}; call(G.at11_4146, undefined, t226090, uint32_t(4)); }))))); (num(t226093) * num(add(({ const Value t226091 = e_89876; ({ const Value t226092[] = {Value(1300.0)}; invoke(t226091, NM(183), SITE(143289), t226092, uint32_t(1)); }); }), Value(0.3)))); }); (t226096 * num(({ Value t226095 = ({ Value t226094 = get(e_89876, NM(3472), SITE(143290)); add(t226094, get(e_89876, NM(3473), SITE(143291))); }); add(t226095, Value((0.3 * num(get(e_89876, NM(231), SITE(143292)))))); }))); }) * 0.7));
}
// function 137035
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value e_89883 = c[0]; 
return Value((({ Value t226142 = (equal(get(e_89883, NM(63), SITE(143312)), TX(41)) ? ({ const Value t226134[] = {e_89883, TX(13592), TX(13575)}; call(G.at11_4146, undefined, t226134, uint32_t(3)); }) : ({ Value t226140 = ({ const Value t226135 = e_89883; ({ const Value t226136[] = {TX(143)}; invoke(t226135, NM(6), SITE(143308), t226136, uint32_t(1)); }); }); add(t226140, Value((equal(get(e_89883, NM(63), SITE(143311)), TX(643)) ? ({ Value t226139 = ({ const Value t226137 = e_89883; ({ const Value t226138[] = {TX(192)}; invoke(t226137, NM(6), SITE(143309), t226138, uint32_t(1)); }); }); (num(t226139) * (equal(get(e_89883, NM(355), SITE(143310)), TX(2069)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t226142) * num(({ const Value t226141[] = {get(e_89883, NM(1128), SITE(143313)), Value(0.35), Value(0.6)}; call(G.up3_4144, undefined, t226141, uint32_t(3)); }))); }) * 2.0));
}
// function 137057
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value e_89904 = c[0]; 
return Value(({ double t226269 = ({ double t226266 = ({ double t226265 = ({ double t226262 = ({ Value t226260 = ({ const Value t226256 = e_89904; ({ const Value t226257[] = {Value(195.0), Value(272.0)}; invoke(t226256, NM(374), SITE(143379), t226257, uint32_t(2)); }); }); (num(t226260) * num(({ const Value t226258 = e_89904; ({ const Value t226259[] = {Value(16.0), Value(30.0)}; invoke(t226258, NM(357), SITE(143380), t226259, uint32_t(2)); }); }))); }); (t226262 * num(({ const Value t226261[] = {get(e_89904, NM(84), SITE(143381)), Value(14.0), Value(19.0)}; call(G.up3_4144, undefined, t226261, uint32_t(3)); }))); }); (t226265 * num(({ const Value t226263 = e_89904; ({ const Value t226264[] = {TX(1781), TX(13553)}; invoke(t226263, NM(6), SITE(143382), t226264, uint32_t(2)); }); }))); }); (t226266 * double(less(get(e_89904, NM(167), SITE(143383)), Value(2200.0), 0))); }); (t226269 * (0.4 + (0.6 * num(({ const Value t226267 = e_89904; ({ const Value t226268[] = {Value(37.0)}; invoke(t226267, NM(24), SITE(143384), t226268, uint32_t(1)); }); }))))); }));
}
// function 137165
Value w15723(const Call& c) { (void)c;     Value e_89961 = c[0]; 
return Value(({ double t226448 = ({ Value t226445 = ({ const Value t226442 = e_89961; ({ const Value t226443[] = {TX(13547), TX(13551)}; invoke(t226442, NM(6), SITE(143461), t226443, uint32_t(2)); }); }); (num(t226445) * num(({ double t226444 = (num(get(e_89961, NM(300), SITE(143462))) * 1.6); add(Value(t226444), get(e_89961, NM(3473), SITE(143463))); }))); }); (t226448 * num(({ const Value t226446 = e_89961; ({ const Value t226447[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t226446, NM(374), SITE(143464), t226447, uint32_t(3)); }); }))); }));
}
// function 137196
Value w15753(const Call& c) { (void)c;     Value e_89991 = c[0]; 
return Value((({ double t226680 = ({ bool t226677 = equal(get(e_89991, NM(355), SITE(143588)), TX(7424)); (double(t226677) * num(({ const Value t226675 = e_89991; ({ const Value t226676[] = {Value((-3.0)), Value(2.0)}; invoke(t226675, NM(357), SITE(143589), t226676, uint32_t(2)); }); }))); }); (t226680 * num(({ const Value t226678 = e_89991; ({ const Value t226679[] = {Value(105.0), Value(245.0)}; invoke(t226678, NM(374), SITE(143590), t226679, uint32_t(2)); }); }))); }) * 1.2));
}
// function 137201
Value w15758(const Call& c) { (void)c;     Value e_89996 = c[0]; 
return Value((({ Value t226718 = ({ Value t226715 = ({ const Value t226711 = e_89996; ({ const Value t226712[] = {TX(1811), TX(184), TX(1743), TX(13554)}; invoke(t226711, NM(6), SITE(143603), t226712, uint32_t(4)); }); }); add(t226715, Value((0.3 * num(({ const Value t226713 = e_89996; ({ const Value t226714[] = {TX(2031)}; invoke(t226713, NM(6), SITE(143604), t226714, uint32_t(1)); }); }))))); }); (num(t226718) * num(({ const Value t226716 = e_89996; ({ const Value t226717[] = {Value(12.0), Value(22.0)}; invoke(t226716, NM(357), SITE(143605), t226717, uint32_t(2)); }); }))); }) * 0.5));
}
// function 137285
Value w15843(const Call& c) { (void)c;     Value e_90081 = c[0]; 
return ({ const Value t227292 = e_90081; ({ const Value t227293[] = {TX(192)}; invoke(t227292, NM(6), SITE(143929), t227293, uint32_t(1)); }); });
}
// one7 137746
Value w15920(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_90322 = c.fn->held_()[0]; const double L2_90324 = num(c.fn->held_()[1]);  Value x_90333 = c[0]; Value z2_90334 = c[1]; Value wait_90335 = c[2]; 
return ({ const Value t228262 = get(self, NM(1873), SITE(144800)); ({ const Value t228263[] = {made(SHAPE(2160), {add(get(self, NM(104), SITE(144801)), wait_90335), Value(function(w15921, "do", 0, {k_90322, x_90333, z2_90334, Value(L2_90324), self}, 2))})}; invoke(t228262, NM(5), SITE(144802), t228263, uint32_t(1)); }); });
}
// pump 138234
Value w15970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_90538 = c[0]; Value filling_90539 = c[1]; Value litres_90540 = c[2]; 
Value f3_90541 = get(self, NM(3519), SITE(145556)); bool still11_90542 = less(get(self, NM(1777), SITE(145557)), Value(3.0), 0); bool moon3_90543 = equal(get(self, NM(63), SITE(145558)), TX(1559)); bool old3_90544 = (equal(get(self, NM(63), SITE(145559)), TX(11)) || equal(get(self, NM(63), SITE(145560)), TX(10))); Value on13_90545 = ({ const Value t229067 = filling_90539; truthy(t229067) ? t229067 : Value(equal(state4_90538, TX(647))); }); Value C4_90546 = Value(function(w15971, "C4", 2, {self}, 2));
bool lane3_90547 = (equal(state4_90538, TX(3)) || equal(state4_90538, TX(2592)));
if ((((((old3_90544 && lane3_90547) && !equal(get(self, NM(1181), SITE(145561)), TX(3))) && less(get(self, NM(1777), SITE(145562)), Value(1.0), 1)) && less(get(self, NM(183), SITE(145563)), Value(0.55), 1)) && ({ Value t229069 = get(self, NM(104), SITE(145564)); less(t229069, ({ const Value t229068 = get(get(self, NM(438), SITE(145565)), NM(675), SITE(145566)); !t229068.none() ? t229068 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t229071 = get(self, NM(438), SITE(145568)); ({ const Value t229070 = add(get(self, NM(104), SITE(145567)), Value(20.0)); set(t229071, NM(675), t229070, SITE(145569)); t229070; }); });
(void)({ const Value t229072 = self; ({ const Value t229073[] = {TX(670), Value(0.1), Value((-13.0)), made(SHAPE(2143), {Value(0.2), Value(0.2)})}; invoke(t229072, NM(3430), SITE(145570), t229073, uint32_t(4)); }); });
(void)({ const Value t229074 = TX(3); set(self, NM(1181), t229074, SITE(145571)); t229074; });
}
} else {
if (!lane3_90547) {
(void)({ const Value t229075 = state4_90538; set(self, NM(1181), t229075, SITE(145572)); t229075; });
}
}
if (truthy(({ const bool t229076 = !truthy(f3_90541); !t229076 ? Value(t229076) : on13_90545; }))) {
{
(void)({ const Value t229077 = made(SHAPE(2193), {Value(still11_90542), Value(false), Value(0.0), Value(0.0), get(self, NM(104), SITE(145573))}); set(self, NM(3519), t229077, SITE(145574)); t229077; });
if (moon3_90543) {
(void)({ const Value t229078[] = {TX(1120), Value(0.2), Value((-14.0))}; call(C4_90546, undefined, t229078, uint32_t(3)); });
}
if (still11_90542) {
{
(void)({ const Value t229079[] = {TX(457), Value(0.05), Value((-11.0))}; call(C4_90546, undefined, t229079, uint32_t(3)); });
(void)({ const Value t229080[] = {TX(108), Value(0.6), Value((-9.0))}; call(C4_90546, undefined, t229080, uint32_t(3)); });
(void)({ const Value t229081[] = {TX(13658), Value(1.65), Value((-8.0))}; call(C4_90546, undefined, t229081, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_90541)) {
return undefined;
}
if (truthy(({ const Value t229082 = filling_90539; !truthy(t229082) ? t229082 : Value(!truthy(get(f3_90541, NM(81), SITE(145575)))); }))) {
{
(void)({ const bool t229083 = true; set(f3_90541, NM(81), Value(t229083), SITE(145576)); t229083; });
if (!truthy(get(f3_90541, NM(2033), SITE(145577)))) {
(void)({ const Value t229084[] = {TX(13659), Value(0.0), Value((-10.0))}; call(C4_90546, undefined, t229084, uint32_t(3)); });
}
(void)({ const bool t229085 = true; set(f3_90541, NM(2033), Value(t229085), SITE(145578)); t229085; });
(void)({ const Value t229086 = get(self, NM(104), SITE(145579)); set(f3_90541, NM(2632), t229086, SITE(145580)); t229086; });
}
}
if (truthy(({ const Value t229088 = ({ const Value t229087 = filling_90539; !truthy(t229087) ? t229087 : Value(less(litres_90540, Value(0.0), 1)); }); !truthy(t229088) ? t229088 : Value(less(litres_90540, Value(5.0), 0)); }))) {
{
(void)({ const Value t229089 = f3_90541; const Value t229091 = get(t229089, NM(2005), SITE(145581)); const Value t229092 = add(t229091, litres_90540); set(t229089, NM(2005), t229092, SITE(145582)); t229092; });
(void)({ const Value t229093 = f3_90541; const Value t229095 = get(t229093, NM(762), SITE(145583)); const Value t229096 = add(t229095, litres_90540); set(t229093, NM(762), t229096, SITE(145584)); t229096; });
if (truthy(({ const Value t229099 = ({ const bool t229097 = old3_90544; !t229097 ? Value(t229097) : get(f3_90541, NM(502), SITE(145585)); }); !truthy(t229099) ? t229099 : Value(({ Value t229098 = get(f3_90541, NM(762), SITE(145586)); less(t229098, Value(G.GALLON_4180), 3); })); }))) {
{
(void)({ const Value t229100 = f3_90541; const Value t229102 = get(t229100, NM(762), SITE(145587)); const double t229103 = (num(t229102) - G.GALLON_4180); set(t229100, NM(762), Value(t229103), SITE(145588)); t229103; });
(void)({ const Value t229104[] = {TX(13660), Value(0.0), Value((-17.0)), made(SHAPE(2194), {Value(0.1)})}; call(C4_90546, undefined, t229104, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t229105 = get(f3_90541, NM(81), SITE(145589)); !truthy(t229105) ? t229105 : Value(!truthy(filling_90539)); }))) {
{
(void)({ const bool t229106 = false; set(f3_90541, NM(81), Value(t229106), SITE(145590)); t229106; });
(void)({ const Value t229109 = ({ const Value t229107 = get(self, NM(424), SITE(145591)); ({ const Value t229108[] = {Value(function(w15972, "", 1, {}, 2))}; invoke(t229107, NM(4), SITE(145592), t229108, uint32_t(1)); }); }); set(self, NM(424), t229109, SITE(145593)); t229109; });
(void)({ const Value t229110[] = {TX(13661), Value(0.0), Value((-10.0))}; call(C4_90546, undefined, t229110, uint32_t(3)); });
(void)({ const Value t229111 = get(self, NM(104), SITE(145594)); set(f3_90541, NM(459), t229111, SITE(145595)); t229111; });
}
}
if (truthy(({ const bool t229112 = !still11_90542; !t229112 ? Value(t229112) : get(f3_90541, NM(502), SITE(145596)); }))) {
{
(void)({ const Value t229115 = ({ const Value t229113 = get(self, NM(424), SITE(145597)); ({ const Value t229114[] = {Value(function(w15973, "", 1, {}, 2))}; invoke(t229113, NM(4), SITE(145598), t229114, uint32_t(1)); }); }); set(self, NM(424), t229115, SITE(145599)); t229115; });
(void)({ const Value t229116 = null; set(self, NM(3519), t229116, SITE(145600)); t229116; });
return undefined;
}
}
if ((!truthy(on13_90545) && !truthy(get(f3_90541, NM(362), SITE(145601))))) {
{
(void)({ const bool t229117 = true; set(f3_90541, NM(362), Value(t229117), SITE(145602)); t229117; });
(void)({ const Value t229120 = ({ const Value t229118 = get(self, NM(424), SITE(145603)); ({ const Value t229119[] = {Value(function(w15974, "", 1, {}, 2))}; invoke(t229118, NM(4), SITE(145604), t229119, uint32_t(1)); }); }); set(self, NM(424), t229120, SITE(145605)); t229120; });
if (truthy(get(f3_90541, NM(502), SITE(145606)))) {
{
if (truthy(({ const Value t229122 = ({ const Value t229121 = get(f3_90541, NM(2033), SITE(145607)); !truthy(t229121) ? t229121 : Value(less(get(f3_90541, NM(2005), SITE(145608)), Value(1.0), 1)); }); !truthy(t229122) ? t229122 : Value(!moon3_90543); }))) {
(void)({ const Value t229123[] = {TX(13662), Value(1.0), Value((-20.0))}; call(C4_90546, undefined, t229123, uint32_t(3)); });
}
if (truthy(({ const Value t229125 = get(f3_90541, NM(2033), SITE(145609)); truthy(t229125) ? t229125 : Value((({ Value t229124 = get(self, NM(104), SITE(145610)); (num(t229124) - num(get(f3_90541, NM(80), SITE(145611)))); }) > 1.6)); }))) {
{
(void)({ const Value t229126[] = {TX(2587), Value(1.5), Value((-9.0))}; call(C4_90546, undefined, t229126, uint32_t(3)); });
(void)({ const Value t229127[] = {TX(2095), Value(2.7), Value((-9.0))}; call(C4_90546, undefined, t229127, uint32_t(3)); });
(void)({ const Value t229128[] = {TX(1395), Value(4.1), Value((-10.0))}; call(C4_90546, undefined, t229128, uint32_t(3)); });
}
}
if (moon3_90543) {
(void)({ const Value t229129[] = {TX(1120), Value(5.0), Value((-14.0))}; call(C4_90546, undefined, t229129, uint32_t(3)); });
}
}
}
(void)({ const Value t229131 = ({ Value t229130 = get(self, NM(104), SITE(145612)); add(t229130, Value((truthy(get(f3_90541, NM(502), SITE(145613))) ? 5.5 : 1.0))); }); set(f3_90541, NM(65), t229131, SITE(145614)); t229131; });
}
}
if (truthy(on13_90545)) {
(void)({ const bool t229132 = false; set(f3_90541, NM(362), Value(t229132), SITE(145615)); t229132; });
} else {
if (({ Value t229134 = get(self, NM(104), SITE(145616)); less(t229134, ({ const Value t229133 = get(f3_90541, NM(65), SITE(145617)); !t229133.none() ? t229133 : Value(0.0); }), 1); })) {
(void)({ const Value t229135 = null; set(self, NM(3519), t229135, SITE(145618)); t229135; });
}
}
return undefined;
}
// function 138388
Value w15986(const Call& c) { (void)c;   const Value H6_90578 = c.fn->held_()[0]; const double few_90582 = num(c.fn->held_()[1]);  Value k2_90597 = c[0]; 
return Value(equal(element(element(H6_90578, k2_90597), 0.0), Value(few_90582)));
}
// hum 138449
Value w15994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90622 = c[0]; Value t229376 = c[1]; if (t229376.undef()) t229376 = Value((-44.0)); Value dB_90623 = t229376; Value t229377 = c[2]; if (t229377.undef()) t229377 = Value(3600.0); Value top2_90624 = t229377; 
if ((!truthy(get(self, NM(101), SITE(145853))) || !truthy(get(self, NM(2221), SITE(145854))))) {
return null;
}
if (!truthy(get(self, NM(1802), SITE(145855)))) {
{
if (!truthy(get(self, NM(1891), SITE(145856)))) {
(void)({ const Value t229378 = self; ({ const Value t229379[] = {({ const Value t229380 = get(self, NM(63), SITE(145857)); !t229380.none() ? t229380 : TX(12); })}; invoke(t229378, NM(544), SITE(145858), t229379, uint32_t(1)); }); });
}
return null;
}
}
Value l_90625 = ({ const Value t229381 = self; ({ const Value t229382[] = {k_90622}; invoke(t229381, NM(884), SITE(145859), t229382, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_90625, SITE(145860))) || !truthy(({ const Value t229383 = self; invoke(t229383, NM(768), SITE(145861), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_90626 = get(self, NM(3433), SITE(145862)); Value b_90627 = Value(object());
(void)({ const Value t229386 = ({ const Value t229384 = self; ({ const Value t229385[] = {element(l_90625, 0.0)}; invoke(t229384, NM(3456), SITE(145863), t229385, uint32_t(1)); }); }); ({ const Value t229387[] = {Value(function(w15995, "", 1, {b_90627, c2_90626, l_90625, top2_90624, dB_90623, self}, 2))}; invoke(t229386, NM(1200), SITE(145864), t229387, uint32_t(1)); }); });
return Value(function(w15997, "", 0, {b_90627, self}, 2));
}
// on13 139346
Value w16082(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn4_90992 = c.fn->held_()[0];   
return Value(equal(turn4_90992, get(self, NM(341), SITE(147093))));
}
// function 139442
Value w16110(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_91078 = c.fn->held_()[0];  Value q2_91086 = c[0]; 
return lengthOf(({ const Value t230852 = self; ({ const Value t230853[] = {q2_91086, fig_91078}; invoke(t230852, NM(1180), SITE(147244), t230853, uint32_t(2)); }); }), SITE(147245));
}
// function 140201
Value w16186(const Call& c) { (void)c;   const Value now3_91400 = c.fn->held_()[0];  Value n3_91428 = c[0]; 
return ({ const Value t231850 = now3_91400; ({ const Value t231851[] = {Value(function(w16187, "", 2, {n3_91428}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t231850, NM(478), SITE(148116), t231851, uint32_t(2)); }); });
}
// put5 141047
Value f16255(Value col_91840, Value f__91841, Value heads2_91832) { 
Value l_91842 = ({ const Value t233125 = heads2_91832; ({ const Value t233126[] = {col_91840}; invoke(t233125, NM(159), SITE(149202), t233126, uint32_t(1)); }); });
if (!truthy(l_91842)) {
(void)({ const Value t233127 = heads2_91832; ({ const Value t233128[] = {col_91840, (l_91842 = Value(array()))}; invoke(t233127, NM(162), SITE(149203), t233128, uint32_t(2)); }); });
}
(void)({ const Value t233129 = l_91842; ({ const Value t233130[] = {f__91841}; invoke(t233129, NM(5), SITE(149204), t233130, uint32_t(1)); }); });
return undefined;
}
// draw4 142508
Value f16406(Value P14_92569, Value X_92570, Value Y_92571, Value x_92473) { Globals& G = *now_; 
(void)({ const Value t235144 = x_92473; invoke(t235144, NM(54), SITE(151568), nullptr, uint32_t(0)); });
(void)({ const Value t235145 = get(G.C_113, NM(59), SITE(151569)); set(x_92473, NM(140), t235145, SITE(151570)); t235145; });
(void)({ const double t235146 = 1.2; set(x_92473, NM(144), Value(t235146), SITE(151571)); t235146; });
(void)({ const Value t235147 = TX(72); set(x_92473, NM(138), t235147, SITE(151572)); t235147; });
(void)({ const Value t235148 = x_92473; invoke(t235148, NM(141), SITE(151573), nullptr, uint32_t(0)); });
(void)({ const Value t235149 = P14_92569; ({ const Value t235150[] = {Value(function(w16407, "", 2, {x_92473, X_92570, Y_92571}, 2))}; invoke(t235149, NM(12), SITE(151574), t235150, uint32_t(1)); }); });
(void)({ const Value t235151 = x_92473; invoke(t235151, NM(145), SITE(151575), nullptr, uint32_t(0)); });
(void)({ const Value t235152 = x_92473; invoke(t235152, NM(61), SITE(151576), nullptr, uint32_t(0)); });
return undefined;
}
// yes 142907
Value w16448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t235518 = ({ const Value t235517 = self; invoke(t235517, NM(3644), SITE(151852), nullptr, uint32_t(0)); }); equal(t235518, get(G.NAMES10_4303, NM(3642), SITE(151853))); }) ? 1.0 : 0.0));
}
// a 143921
Value w16516(const Call& c) { Globals& G = *now_; (void)c;     Value i_92868 = c[0]; 
return ({ Value t235978 = (truthy(({ const Value t235974 = regex(TX(13884), ""); ({ const Value t235975[] = {({ const Value t235976[] = {i_92868}; call(G.carName_4350, undefined, t235976, uint32_t(1)); })}; invoke(t235974, NM(196), SITE(152225), t235975, uint32_t(1)); }); })) ? TX(13880) : TX(13881)); add(t235978, ({ const Value t235977[] = {i_92868}; call(G.carName_4350, undefined, t235977, uint32_t(1)); })); });
}
// told2 144275
Value w16595(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93014 = c[0]; 
return ({ const Value t236247[] = {Value(((num(({ const Value t236248 = get(car3_93014, NM(1900), SITE(152425)); truthy(t236248) ? t236248 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp29_4329, undefined, t236247, uint32_t(1)); });
}
// ok 144670
Value w16656(const Call& c) { (void)c;     Value s2_93098 = c[0]; 
return ({ const bool t236416 = less(get(s2_93098, NM(864), SITE(152550)), Value(300.0), 1); !t236416 ? Value(t236416) : lengthOf(get(s2_93098, NM(1375), SITE(152551)), SITE(152552)); });
}
// title 144673
Value w16667(const Call& c) { (void)c;      
return TX(13943);
}
// ok 144676
Value w16676(const Call& c) { (void)c;     Value s2_93106 = c[0]; 
return ({ const Value t236429 = get(s2_93106, NM(1375), SITE(152564)); ({ const Value t236430[] = {Value(function(w16677, "", 1, {s2_93106}, 2))}; invoke(t236429, NM(8), SITE(152565), t236430, uint32_t(1)); }); });
}
// jobShow 144728
Value w16708(const Call& c) { (void)c;     Value s2_93129 = c[0]; 
return ({ const Value t236466 = get(s2_93129, NM(1015), SITE(152605)); truthy(t236466) ? t236466 : null; });
}
// function 144850
Value w16727(const Call& c) { (void)c;   const Value id_93165 = c.fn->held_()[0];  Value x_93173 = c[0]; 
return Value(({ Value t236596 = get(x_93173, NM(1), SITE(152703)); equal(t236596, Value(num(id_93165))); }));
}
// mixture 145140
Value w16760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93287 = c[0]; Value id_93288 = c[1]; Value k_93289 = c[2]; Value who4_93290 = c[3]; 
(void)({ const Value t237049[] = {s2_93287}; call(G.free2_4494, undefined, t237049, uint32_t(1)); });
Value c2_93291 = ({ const Value t237050[] = {s2_93287, id_93288}; call(G.own7_4430, undefined, t237050, uint32_t(2)); }); Value q2_93292 = ({ const Value t237051[] = {s2_93287, c2_93291, who4_93290}; call(G.mixJob_4501, undefined, t237051, uint32_t(3)); });
(void)({ const Value t237052[] = {Value(!truthy(({ Value t237054; t237054 = ({ const Value t237055 = c2_93291; if (t237055.none()) goto L237053; get(t237055, NM(1855), SITE(153013)); }); L237053: t237054; }))), TX(14047)}; call(G.need2_4493, undefined, t237052, uint32_t(2)); });
(void)({ const Value t237056[] = {({ const Value t237067 = ({ const Value t237061 = ({ const Value t237058 = c2_93291; !truthy(t237058) ? t237058 : ({ const Value t237057[] = {s2_93287, c2_93291}; call(G.ready6_4427, undefined, t237057, uint32_t(2)); }); }); !truthy(t237061) ? t237061 : ({ const Value t237059 = listed({TX(13891), TX(13535)}); ({ const Value t237060[] = {k_93289}; invoke(t237059, NM(249), SITE(153014), t237060, uint32_t(1)); }); }); }); !truthy(t237067) ? t237067 : Value(!truthy(({ const Value t237066 = ({ const bool t237065 = equal(({ Value t237063; t237063 = ({ const Value t237064 = get(c2_93291, NM(562), SITE(153015)); if (t237064.none()) goto L237062; get(t237064, NM(117), SITE(153016)); }); L237062: t237063; }), k_93289); !t237065 ? Value(t237065) : get(get(c2_93291, NM(562), SITE(153017)), NM(1196), SITE(153018)); }); !truthy(t237066) ? t237066 : get(get(c2_93291, NM(562), SITE(153019)), NM(2234), SITE(153020)); }))); }), TX(14048)}; call(G.need2_4493, undefined, t237056, uint32_t(2)); });
(void)({ const Value t237068[] = {s2_93287, get(q2_93292, NM(505), SITE(153021))}; call(G.cash_4496, undefined, t237068, uint32_t(2)); });
if (equal(who4_93290, TX(2726))) {
{
(void)({ const Value t237069[] = {s2_93287}; call(G.evening_4495, undefined, t237069, uint32_t(1)); });
(void)({ const Value t237072 = ({ const Value t237070[] = {({ Value t237071 = get(s2_93287, NM(1899), SITE(153022)); add(t237071, Value(((100.0 - num(get(s2_93287, NM(1899), SITE(153023)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4329, undefined, t237070, uint32_t(3)); }); set(s2_93287, NM(1899), t237072, SITE(153024)); t237072; });
}
}
if (truthy(get(q2_93292, NM(505), SITE(153025)))) {
(void)f4660(s2_93287, Value((-num(get(q2_93292, NM(505), SITE(153026))))), TX(2779));
}
(void)({ const Value t237074 = made(SHAPE(2317), {k_93289, Value(!truthy(({ const Value t237073[] = {s2_93287, get(q2_93292, NM(896), SITE(153027))}; call(G.hit_4340, undefined, t237073, uint32_t(2)); }))), Value((equal(who4_93290, TX(2732)) || !!truthy(get(c2_93291, NM(1849), SITE(153028)))))}); set(c2_93291, NM(562), t237074, SITE(153029)); t237074; });
return undefined;
}
// function 145297
Value w16777(const Call& c) { (void)c;   const Value c2_93331 = c.fn->held_()[0];  Value g_93335 = c[0]; 
return Value(({ Value t237443 = get(g_93335, NM(910), SITE(153302)); !equal(t237443, get(c2_93331, NM(1), SITE(153303))); }));
}
// fits 145577
Value w16806(const Call& c) { Globals& G = *now_; (void)c;     Value i_93407 = c[0]; 
return Value(equal(get(element(G.CARS4_4344, i_93407), NM(9), SITE(153478)), TX(2441)));
}
// carOf 145627
Value w16821(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93432 = c[0]; 
Value e_93433 = get(s2_93432, NM(1934), SITE(153535));
return (equal(get(e_93433, NM(2000), SITE(153539)), TX(3069)) ? get(s2_93432, NM(1926), SITE(153536)) : ({ const Value t237688 = get(e_93433, NM(890), SITE(153537)); truthy(t237688) ? t237688 : ({ const Value t237687[] = {s2_93432, get(e_93433, NM(2000), SITE(153538))}; call(G.own7_4430, undefined, t237687, uint32_t(2)); }); }));
}
// function 146665
Value w16888(const Call& c) { (void)c;     Value c2_93568 = c[0]; 
return get(c2_93568, NM(1), SITE(154068));
}
// function 146809
Value w16984(const Call& c) { (void)c;     Value x_93759 = c[0]; Value k_93760 = c[1]; 
return listed({add(k_93760, Value(1.0)), get(x_93759, NM(18), SITE(154929)), get(x_93759, NM(1930), SITE(154930)), get(x_93759, NM(1961), SITE(154931))});
}
// function 148223
Value w17149(const Call& c) { (void)c;     Value c2_94190 = c[0]; 
return ({ const Value t240177 = c2_94190; ({ const Value t240178[] = {TX(3526), Value(function(w17150, "", 1, {c2_94190}, 2))}; invoke(t240177, NM(2107), SITE(156296), t240178, uint32_t(2)); }); });
}
// blow2 148347
Value w17176(const Call& c) { (void)c;     Value t_94248 = c[0]; Value hits2_94249 = c[1]; Value a2_94250 = c[2]; 
return Value((num(a2_94250) * num(({ const Value t240301 = global(NM(39), SITE(156434)); ({ Arr* t240302 = array(2); t240302->push(Value(1.0)); spread(t240302, ({ const Value t240303 = hits2_94249; ({ const Value t240304[] = {Value(function(w17177, "", 1, {t_94248}, 2))}; invoke(t240303, NM(41), SITE(156435), t240304, uint32_t(1)); }); })); const Value t240302r = invoke(t240301, NM(259), SITE(156436), t240302->a, uint32_t(t240302->n)); keep(t240302); t240302r; }); }))));
}
// cat 148409
Value w17202(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4662;
}
// function 149008
Value w17260(const Call& c) { (void)c;   const Value id_94390 = c.fn->held_()[0];  Value z_94395 = c[0]; 
return Value(equal(element(z_94395, 0.0), id_94390));
}
// bl 149216
Value f17300(Value q2_94498, double a2_94492, double R3_94493, Value p_94495) { Globals& G = *now_; 
double u_94499 = std::cos(num(add(Value(a2_94492), q2_94498))); double v_94500 = std::sin(num(add(Value(a2_94492), q2_94498))); double y_94501 = (v_94500 * 0.05); double e_94502 = (u_94499 * R3_94493); double th_94503 = (0.035 + (0.03 * std::fabs(v_94500)));
(void)({ const Value t240952 = p_94495; ({ const Value t240953[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_94502 * 0.3)), Value(((y_94501 * 0.3) + (th_94503 * 1.25)))}), listed({Value((e_94502 * 0.8)), Value(((y_94501 * 0.8) + th_94503))}), listed({Value(e_94502), Value((y_94501 + (th_94503 * 0.4)))}), listed({Value(e_94502), Value((y_94501 - (th_94503 * 0.4)))}), listed({Value((e_94502 * 0.8)), Value(((y_94501 * 0.8) - th_94503))}), listed({Value((e_94502 * 0.3)), Value(((y_94501 * 0.3) - (th_94503 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_94500 > 0.0) ? TX(14799) : TX(14800))}; invoke(t240952, NM(584), SITE(156862), t240953, uint32_t(2)); }); });
(void)({ const Value t240954 = p_94495; ({ const Value t240955[] = {listed({listed({Value((e_94502 * 0.12)), Value((y_94501 * 0.1))}), listed({Value((e_94502 * 0.78)), Value((y_94501 * 0.78))})}), TX(14801), Value(0.008)}; invoke(t240954, NM(168), SITE(156863), t240955, uint32_t(3)); }); });
(void)({ const Value t240956 = p_94495; ({ const Value t240957[] = {listed({listed({Value((e_94502 * 0.86)), Value(((y_94501 * 0.86) + (th_94503 * 0.8)))}), listed({Value(e_94502), Value((y_94501 + (th_94503 * 0.4)))}), listed({Value(e_94502), Value((y_94501 - (th_94503 * 0.4)))}), listed({Value((e_94502 * 0.86)), Value(((y_94501 * 0.86) - (th_94503 * 0.8)))})}), G.BRASS_4647}; invoke(t240956, NM(584), SITE(156864), t240957, uint32_t(2)); }); });
return undefined;
}
// LOW 149623
Value w17395(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW12_4730);
}
// weeks 149641
Value w17413(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_4757;
}
// dim 149712
Value w17438(const Call& c) { Globals& G = *now_; (void)c;   const Value d_94733 = c.fn->held_()[0]; const Value dusk4_94734 = c.fn->held_()[1];  Value c2_94736 = c[0]; Value t241533 = c[1]; if (t241533.undef()) t241533 = Value(1.0); Value a2_94737 = t241533; 
return ({ const Value t241534[] = {({ const Value t241536 = (equal(Value(kindOf(c2_94736)), TX(88)) ? ({ const Value t241535[] = {c2_94736}; call(G.hex11_4710, undefined, t241535, uint32_t(1)); }) : c2_94736); ({ const Value t241537[] = {Value(function(w17439, "", 2, {d_94733, dusk4_94734}, 2))}; invoke(t241536, NM(41), SITE(157302), t241537, uint32_t(1)); }); }), a2_94737}; call(G.css10_4709, undefined, t241534, uint32_t(2)); });
}
// function 150043
Value w17445(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94751 = c.fn->held_()[0];  Value p_94752 = c[0]; 
Value s2_94753 = get(c2_94751, NM(64), SITE(157352)); Value d_94754 = ({ const Value t241576[] = {({ const Value t241577 = get(s2_94753, NM(82), SITE(157353)); !t241577.none() ? t241577 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t241576, uint32_t(1)); }); Value lit6_94755 = ({ const bool t241578 = less(d_94754, Value(0.5), 0); t241578 ? Value(t241578) : get(s2_94753, NM(468), SITE(157354)); }); double j_94756 = (truthy(get(s2_94753, NM(93), SITE(157356))) ? (std::sin((num(get(c2_94751, NM(104), SITE(157355))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t241579 = p_94752; ({ const Value t241580[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_94755) ? TX(14840) : TX(14841))}; invoke(t241579, NM(108), SITE(157357), t241580, uint32_t(5)); }); });
(void)({ const Value t241581 = p_94752; ({ const Value t241582[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_94755) ? TX(4358) : TX(14842)), Value(0.0)}; invoke(t241581, NM(108), SITE(157358), t241582, uint32_t(6)); }); });
(void)({ const Value t241583 = listed({listed({TX(3818), Value(0.16)}), listed({TX(3600), Value(0.36)}), listed({TX(3575), Value(0.56)}), listed({TX(4027), Value(0.78)}), listed({TX(14757), Value(1.0)})}); ({ const Value t241584[] = {Value(function(w17446, "", 2, {s2_94753, p_94752, Value(j_94756)}, 2))}; invoke(t241583, NM(12), SITE(157359), t241584, uint32_t(1)); }); });
(void)({ const Value t241585 = p_94752; ({ const Value t241586[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_94755) ? TX(14843) : TX(14844)), Value(0.0)}; invoke(t241585, NM(108), SITE(157360), t241586, uint32_t(6)); }); });
(void)({ const Value t241587 = p_94752; ({ const Value t241588[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_94755) ? TX(14757) : TX(14845)), Value(0.0)}; invoke(t241587, NM(94), SITE(157361), t241588, uint32_t(5)); }); });
(void)({ const Value t241589 = p_94752; ({ const Value t241590[] = {glue({TX(14846), Value(0.3), TX(14847), Value((0.18 + (truthy(get(s2_94753, NM(2131), SITE(157362))) ? 0.1 : 0.0))), TX(14848)}), TX(14849), Value(0.0)}; invoke(t241589, NM(766), SITE(157363), t241590, uint32_t(3)); }); });
(void)({ const Value t241591 = p_94752; ({ const Value t241592[] = {TX(14850), TX(14849), Value(0.0)}; invoke(t241591, NM(766), SITE(157364), t241592, uint32_t(3)); }); });
if (truthy(get(s2_94753, NM(2131), SITE(157365)))) {
{
(void)({ const Value t241593 = p_94752; ({ const Value t241594[] = {TX(14851), TX(4018), G.INK12_4702, Value(0.01)}; invoke(t241593, NM(766), SITE(157366), t241594, uint32_t(4)); }); });
(void)({ const Value t241595 = p_94752; ({ const Value t241596[] = {Value(0.36), Value(0.38), Value(0.1), TX(3887), G.INK12_4702, Value(0.01)}; invoke(t241595, NM(94), SITE(157367), t241596, uint32_t(6)); }); });
(void)({ const Value t241597 = p_94752; ({ const Value t241598[] = {TX(14852), TX(5812), Value(0.0)}; invoke(t241597, NM(766), SITE(157368), t241598, uint32_t(3)); }); });
}
}
(void)({ const Value t241599 = p_94752; ({ const Value t241600[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(3862), Value(0.0)}; invoke(t241599, NM(108), SITE(157369), t241600, uint32_t(6)); }); });
(void)({ const Value t241601 = p_94752; ({ const Value t241602[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4215), Value(0.05)}; invoke(t241601, NM(168), SITE(157370), t241602, uint32_t(3)); }); });
return undefined;
}
// function 151787
Value w17713(const Call& c) { Globals& G = *now_; (void)c;   const Value d_95445 = c.fn->held_()[0]; const Value G15_95446 = c.fn->held_()[1]; const Value pitch_95447 = c.fn->held_()[2]; const Value j_95449 = c.fn->held_()[3]; const Value o_95450 = c.fn->held_()[4];  Value p2_95452 = c[0]; 
return ({ const Value t243590 = G.outside2_1414; const Value t243591 = element(t243590, get(d_95445, NM(117), SITE(158703))); ({ const Value t243592[] = {p2_95452, made(SHAPE(326), {get(G15_95446, NM(512), SITE(158704)), get(G15_95446, NM(514), SITE(158705)), get(get(G15_95446, NM(513), SITE(158706)), NM(108), SITE(158707))}), pitch_95447, j_95449, o_95450}; call(t243591, t243590, t243592, uint32_t(5)); }); });
}
// function 151788
Value w17715(const Call& c) { (void)c;     Value p3_95454 = c[0]; 
return f5218(p3_95454, made(SHAPE(2450), {Value(0.0)}));
}
// function 153197
Value w17784(const Call& c) { (void)c;   const Value t_95647 = c.fn->held_()[0]; const Value a2_95641 = c.fn->held_()[1]; const Value x_95649 = c.fn->held_()[2]; const bool run9_95650 = truthy(c.fn->held_()[3]);  Value p_95651 = c[0]; 
if (less(t_95647, Value(6.9), 0)) {
(void)({ const Value t243868 = p_95651; ({ const Value t243869[] = {add(a2_95641, Value(0.09)), Value(0.0), Value(function(w17785, "", 1, {}, 2))}; invoke(t243868, NM(410), SITE(158878), t243869, uint32_t(3)); }); });
}
if (less(t_95647, Value(12.0), 0)) {
(void)({ const Value t243870 = p_95651; ({ const Value t243871[] = {x_95649, Value(0.0), Value(function(w17786, "", 1, {t_95647, Value(run9_95650)}, 2)), Value(0.0), Value((less(t_95647, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t243870, NM(410), SITE(158879), t243871, uint32_t(6)); }); });
}
return undefined;
}
// function 153307
Value w17818(const Call& c) { (void)c;     Value c2_95738 = c[0]; 
return get(get(c2_95738, NM(404), SITE(159055)), NM(910), SITE(159056));
}
// constructor 153972
Value w17942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_96057 = c[0]; Value t244952 = c[1]; if (t244952.undef()) t244952 = TX(15169); Value folder_96058 = t244952; 
(void)({ const Value t244953 = station5_96057; set(self, NM(103), t244953, SITE(159779)); t244953; });
(void)({ const Value t244954 = folder_96058; set(self, NM(3767), t244954, SITE(159780)); t244954; });
(void)({ const Value t244955 = null; set(self, NM(3768), t244955, SITE(159781)); t244955; });
(void)({ const Value t244956 = construct(global(NM(375), SITE(159782)), nullptr, uint32_t(0)); set(self, NM(3769), t244956, SITE(159783)); t244956; });
(void)({ const Value t244957 = construct(global(NM(433), SITE(159784)), nullptr, uint32_t(0)); set(self, NM(1341), t244957, SITE(159785)); t244957; });
(void)({ const Value t244958 = Value(object()); set(self, NM(1426), t244958, SITE(159786)); t244958; });
(void)({ const Value t244959 = TX(2730); set(self, NM(398), t244959, SITE(159787)); t244959; });
(void)({ const Value t244960 = Value(object()); set(self, NM(1252), t244960, SITE(159788)); t244960; });
(void)({ const Value t244961 = construct(global(NM(433), SITE(159789)), nullptr, uint32_t(0)); set(self, NM(1656), t244961, SITE(159790)); t244961; });
(void)({ const Value t244962 = Value(array()); set(self, NM(1923), t244962, SITE(159791)); t244962; });
(void)({ const double t244963 = 0.0; set(self, NM(906), Value(t244963), SITE(159792)); t244963; });
(void)({ const double t244964 = 0.0; set(self, NM(1537), Value(t244964), SITE(159793)); t244964; });
(void)({ const Value t244965 = get(global(NM(39), SITE(159794)), NM(1251), SITE(159795)); set(self, NM(1250), t244965, SITE(159796)); t244965; });
(void)({ Value t244967; t244967 = ({ const Value t244968 = get(global(NM(1092), SITE(159797)), NM(31), SITE(159798)); if (t244968.none()) goto L244966; const Value t244969 = get(t244968, NM(2247), SITE(159799)); if (t244969.none()) goto L244966; ({ const Value t244970[] = {TX(4659), Value(function(w17943, "", 0, {self}, 2))}; call(t244969, t244968, t244970, uint32_t(2)); }); }); L244966: t244967; });
return self;
}
// where 154480
Value w18006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96247 = c[0]; 
return (truthy(({ Value t245737; t245737 = ({ const Value t245738 = get(self, NM(150), SITE(160559)); if (t245738.none()) goto L245736; get(t245738, NM(2066), SITE(160560)); }); L245736: t245737; })) ? Value((1.0 - num(({ const Value t245734 = q2_96247; !t245734.none() ? t245734 : Value(0.5); })))) : ({ const Value t245735 = q2_96247; !t245735.none() ? t245735 : Value(0.5); }));
}
// back 154524
Value w18018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245824 = null; set(self, NM(484), t245824, SITE(160649)); t245824; });
return undefined;
}
// at14 154866
Value f18078(Value m3_96497, Value y_96498, Value f3_96499, Value p_96488, Value X_96491, Value B12_96494, Value k_96495) { 
return ({ const Value t246596 = p_96488; ({ const Value t246597[] = {({ const Value t246598[] = {m3_96497}; call(X_96491, undefined, t246598, uint32_t(1)); }), Value((num(B12_96494) - (num(y_96498) * num(k_96495)))), f3_96499}; invoke(t246596, NM(6), SITE(161444), t246597, uint32_t(3)); }); });
}
Value w18078(const Call& c) { (void)c; const Value p_96488 = c.fn->held_()[0]; const Value X_96491 = c.fn->held_()[1]; const Value B12_96494 = c.fn->held_()[2]; const Value k_96495 = c.fn->held_()[3]; return Value(f18078(c[0], c[1], c[2], p_96488, X_96491, B12_96494, k_96495)); }
// engineOf 154944
Value w18096(const Call& c) { Globals& G = *now_; (void)c;     Value k_96527 = c[0]; 
return ({ Value t246681; t246681 = ({ const Value t246682 = element(G.KITS_163, k_96527); if (t246682.none()) goto L246680; get(t246682, NM(1817), SITE(161496)); }); L246680: t246681; });
}
// function 155586
Value w18203(const Call& c) { Globals& G = *now_; (void)c;   const Value u_96787 = c.fn->held_()[0]; const Value d_96786 = c.fn->held_()[1];  Value p2_96788 = c[0]; 
(void)({ const Value t247277 = p2_96788; ({ const Value t247278[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4018), G.INK16_4942, Value(0.1)}; invoke(t247277, NM(108), SITE(162022), t247278, uint32_t(7)); }); });

(void)({ const Value t247279 = p2_96788; ({ const Value t247280[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(3887), G.INK16_4942, Value(0.1)}; invoke(t247279, NM(108), SITE(162023), t247280, uint32_t(7)); }); });
(void)f18204((-0.05), 0.07, 0.56, 0.115, p2_96788);
(void)f18204((-0.03), (-0.04), 0.64, 0.12, p2_96788);
(void)f18204((-0.04), (-0.155), 0.58, 0.115, p2_96788);
(void)f18204((-0.07), (-0.255), 0.44, 0.1, p2_96788);
(void)({ const Value t247281 = p2_96788; ({ const Value t247282[] = {Value((-0.3)), Value(0.06), Value(function(w18206, "", 1, {}, 2)), Value(0.62)}; invoke(t247281, NM(410), SITE(162024), t247282, uint32_t(4)); }); });
for (Walk t247283(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t247283.next();) { const Value t247284 = listOf(t247283.now()); Value a2_96797 = element(t247284, 0.0); Value b_96798 = element(t247284, 1.0); Value w_96799 = element(t247284, 2.0);
(void)({ const Value t247285 = p2_96788; ({ const Value t247286[] = {listed({listed({a2_96797, b_96798}), listed({add(a2_96797, w_96799), add(b_96798, Value(0.012))})}), TX(15284), Value(0.02)}; invoke(t247285, NM(168), SITE(162025), t247286, uint32_t(3)); }); });
}
for (Walk t247287(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t247287.next();) { const Value t247288 = listOf(t247287.now()); Value a2_96800 = element(t247288, 0.0); Value b_96801 = element(t247288, 1.0);
(void)({ const Value t247289 = p2_96788; ({ const Value t247290[] = {a2_96800, Value((num(b_96801) - 0.035)), Value(0.05), Value(0.07), TX(15285), Value(0.0), Value(0.02)}; invoke(t247289, NM(108), SITE(162026), t247290, uint32_t(7)); }); });
}
Value X_96790 = ({ const Value t247291[] = {Value(0.85), Value(0.19), u_96787}; call(G.mix31_4940, undefined, t247291, uint32_t(3)); });
(void)({ const Value t247292 = p2_96788; ({ const Value t247293[] = {X_96790, Value((-0.112)), Value(0.075), Value(0.144), TX(15269), G.INK16_4942, Value(0.02)}; invoke(t247292, NM(108), SITE(162027), t247293, uint32_t(7)); }); });
(void)({ const Value t247294 = p2_96788; ({ const Value t247295[] = {Value((num(X_96790) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4188), G.INK16_4942, Value(0.012)}; invoke(t247294, NM(108), SITE(162028), t247295, uint32_t(7)); }); });
(void)({ const Value t247296 = p2_96788; ({ const Value t247297[] = {get(d_96786, NM(734), SITE(162029)), add(X_96790, Value(0.037)), Value((-0.06)), Value(0.05), TX(15286), TX(34), Value(600.0)}; invoke(t247296, NM(104), SITE(162030), t247297, uint32_t(7)); }); });
if (less(u_96787, Value(0.97), 1)) {
{ double n3_96802 = 0.0;
for (; (n3_96802 < 4.0); (n3_96802 = (n3_96802 + 1.0))) {
(void)({ const Value t247299 = p2_96788; ({ const Value t247300[] = {listed({listed({({ Value t247301 = add(X_96790, Value(0.04)); add(t247301, Value((0.1 * std::cos(((n3_96802 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_96802 * 1.57) + 0.8)))))}), listed({({ Value t247302 = add(X_96790, Value(0.04)); add(t247302, Value((0.16 * std::cos(((n3_96802 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_96802 * 1.57) + 0.8)))))})}), TX(15287), Value(0.012)}; invoke(t247299, NM(168), SITE(162031), t247300, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 156036
Value w18279(const Call& c) { Globals& G = *now_; (void)c;   const Value col_97020 = c.fn->held_()[0];  Value p2_97034 = c[0]; 
return ({ const Value t247874 = p2_97034; ({ const Value t247875[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5002, col_97020), 1.0), Value(0.0)}; invoke(t247874, NM(599), SITE(162410), t247875, uint32_t(6)); }); });
}
// function 156830
Value w18381(const Call& c) { (void)c;   const Value t_97413 = c.fn->held_()[0];  const Value t249056 = listOf(c[0]); Value a2_97416 = element(t249056, 0.0); Value d_97417 = element(t249056, 1.0); 
return Value((less(t_97413, a2_97416, 3) && less(t_97413, add(a2_97416, d_97417), 0)));
}
// function 156857
Value w18385(const Call& c) { (void)c;   const bool low9_97424 = truthy(c.fn->held_()[0]); const double col_97426 = num(c.fn->held_()[1]); const bool big3_97425 = truthy(c.fn->held_()[2]);  Value i_97431 = c[0]; 
return Value((low9_97424 ? ((num(add(i_97431, Value(0.27))) * col_97426) + (big3_97425 ? 0.0 : 4.0)) : ({ double t249119 = (num(add(i_97431, Value(0.5))) * col_97426); (t249119 + (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_97431)) * col_97426)); })));
}
// function 157310
Value w18422(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_97719 = c.fn->held_()[0]; const double H6_97726 = num(c.fn->held_()[1]);  Value p2_97727 = c[0]; 
Value A3_97728 = (truthy(low9_97719) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t249829 = p2_97727; ({ Arr* t249830 = array(6); t249830->push(Value((0.05 * H6_97726))); t249830->push(Value(0.05)); t249830->push(Value(0.026)); spread(t249830, A3_97728); t249830->push(G.INK18_5023); t249830->push(Value(0.016)); const Value t249830r = invoke(t249829, NM(158), SITE(163966), t249830->a, uint32_t(t249830->n)); keep(t249830); t249830r; }); });
(void)({ const Value t249831 = p2_97727; ({ Arr* t249832 = array(6); t249832->push(Value((0.05 * H6_97726))); t249832->push(Value(0.05)); t249832->push(Value(0.026)); spread(t249832, A3_97728); t249832->push(TX(15566)); t249832->push(Value(0.01)); const Value t249832r = invoke(t249831, NM(158), SITE(163967), t249832->a, uint32_t(t249832->n)); keep(t249832); t249832r; }); });
(void)({ const Value t249833 = p2_97727; ({ const Value t249834[] = {TX(15567), ({ const Value t249835 = p2_97727; ({ const Value t249836[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(15568)}), listed({Value(0.45), TX(15569)}), listed({Value(1.0), TX(15570)})}; invoke(t249835, NM(201), SITE(163968), t249836, uint32_t(7)); }); })}; invoke(t249833, NM(766), SITE(163969), t249834, uint32_t(2)); }); });
(void)({ const Value t249837 = p2_97727; ({ const Value t249838[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(15571)}; invoke(t249837, NM(599), SITE(163970), t249838, uint32_t(5)); }); });
(void)({ const Value t249839 = p2_97727; ({ const Value t249840[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(15572), Value(0.0)}; invoke(t249839, NM(599), SITE(163971), t249840, uint32_t(6)); }); });
return undefined;
}
// count 158041
Value w18536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t250745 = get(self, NM(212), SITE(164604)); ({ const bool t250744 = !truthy(get(self, NM(903), SITE(164603))); set(t250745, NM(2285), Value(t250744), SITE(164605)); t250744; }); });
return undefined;
}
// function 158202
Value w18559(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_98200 = c.fn->held_()[0];  Value p2_98228 = c[0]; 
for (Walk t251089(fire4_98200); t251089.next();) { const Value t251090 = listOf(t251089.now()); Value u_98229 = element(t251090, 0.0); Value q2_98230 = element(t251090, 1.0);
(void)({ const Value t251091 = self; ({ const Value t251092[] = {p2_98228, u_98229, q2_98230}; invoke(t251091, NM(1974), SITE(164799), t251092, uint32_t(3)); }); });
}
return undefined;
}
// function 158742
Value w18632(const Call& c) { (void)c;      
return Value(0.0);
}
// function 159410
Value w18749(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98832 = c.fn->held_()[0];  Value p2_98841 = c[0]; 
(void)({ const Value t252640 = p2_98841; ({ const Value t252641[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1720), G.INK21_5095, Value(0.012)}; invoke(t252640, NM(108), SITE(165439), t252641, uint32_t(7)); }); });
(void)({ const Value t252642 = p2_98841; ({ const Value t252643[] = {Value((less(t_98832, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(14845), Value(0.0)}; invoke(t252642, NM(108), SITE(165440), t252643, uint32_t(6)); }); });
for (Walk t252644(listed({Value((-0.055)), Value(0.055)})); t252644.next();) { Value a2_98842 = t252644.now();
(void)({ const Value t252645 = p2_98841; ({ const Value t252646[] = {a2_98842, Value(0.018), Value(0.018), TX(1692)}; invoke(t252645, NM(94), SITE(165441), t252646, uint32_t(4)); }); });
}
return undefined;
}
// phase 161342
Value w19085(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254995 = get(get(G.host3_5156, NM(919), SITE(167689)), NM(1717), SITE(167690)); truthy(t254995) ? t254995 : Value(0.0); });
}
// function 161898
Value w19236(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5343 = Value(0.0));
if (equal(G.sheet8_5305, TX(4159))) {
(void)f5690(G.sheet8_5305, Value(true));
}
return undefined;
}
// function 162194
Value w19261(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_99641 = c.fn->held_()[0];  Value k_99642 = c[0]; Value v_99643 = c[1]; Value over21_99644 = c[2]; 
return (truthy(({ const bool t255967 = G.shut2_5187; !t255967 ? Value(t255967) : ({ const Value t255966 = ({ const Value t255955 = G.CAR3_5351; ({ const Value t255956[] = {k_99642}; invoke(t255955, NM(10), SITE(168600), t255956, uint32_t(1)); }); }); truthy(t255966) ? t255966 : Value((equal(k_99642, TX(2576)) && ((equal(({ Value t255958; t255958 = ({ const Value t255959 = v_99643; if (t255959.none()) goto L255957; get(t255959, NM(117), SITE(168601)); }); L255957: t255958; }), Value(6.0)) || equal(({ Value t255961; t255961 = ({ const Value t255962 = v_99643; if (t255962.none()) goto L255960; get(t255962, NM(117), SITE(168602)); }); L255960: t255961; }), Value(70.0))) || equal(({ Value t255964; t255964 = ({ const Value t255965 = v_99643; if (t255965.none()) goto L255963; get(t255965, NM(117), SITE(168603)); }); L255963: t255964; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t255954[] = {k_99642, v_99643, over21_99644}; call(send2_99641, undefined, t255954, uint32_t(3)); }));
}
// paint 162204
Value w19266(const Call& c) { Globals& G = *now_; (void)c;     Value i_99646 = c[0]; Value v_99647 = c[1]; 
Value p_99648 = ({ const Value t255974 = G.store4_4106; ({ const Value t255975[] = {TX(3928), Value(object())}; invoke(t255974, NM(159), SITE(168609), t255975, uint32_t(2)); }); });
(void)({ const Value t255976 = v_99647; put(p_99648, i_99646, t255976); t255976; });
(void)({ const Value t255977 = G.store4_4106; ({ const Value t255978[] = {TX(3928), p_99648}; invoke(t255977, NM(162), SITE(168610), t255978, uint32_t(2)); }); });
(void)call(G.dress6_5188, undefined, nullptr, uint32_t(0));
return undefined;
}
// saved 162209
Value w19267(const Call& c) { Globals& G = *now_; (void)c;     Value i_99649 = c[0]; 
return ({ const Value t255979 = G.store4_4106; ({ const Value t255980[] = {add(TX(13492), i_99649), Value(object())}; invoke(t255979, NM(159), SITE(168611), t255980, uint32_t(2)); }); });
}
// first2 162326
Value w19303(const Call& c) { Globals& G = *now_; (void)c;      
Value l_99673 = call(G.things19_5360, undefined, nullptr, uint32_t(0));
return ({ const Value t256116 = ({ const Value t256114 = l_99673; ({ const Value t256115[] = {Value(function(w19304, "", 1, {}, 2))}; invoke(t256114, NM(332), SITE(168721), t256115, uint32_t(1)); }); }); truthy(t256116) ? t256116 : element(l_99673, 0.0); });
}
// nav 162403
Value w19348(const Call& c) { Globals& G = *now_; (void)c;     Value d_99688 = c[0]; 
Value c2_99689 = call(G.here2_5363, undefined, nullptr, uint32_t(0));
if (!truthy(c2_99689)) {
return ({ const Value t256189[] = {call(G.first2_5364, undefined, nullptr, uint32_t(0))}; call(G.point_5362, undefined, t256189, uint32_t(1)); });
}
if ((equal(get(c2_99689, NM(68), SITE(168775)), TX(16753)) && (equal(d_99688, TX(35)) || equal(d_99688, TX(32))))) {
{
double st4_99691 = ({ const double t256190 = num(get(c2_99689, NM(376), SITE(168776))); truthy(t256190) ? t256190 : 1.0; });
(void)({ const double t256194 = ({ double t256193 = num(get(c2_99689, NM(475), SITE(168777))); (t256193 + ({ double t256192 = (equal(d_99688, TX(32)) ? 1.0 : (-1.0)); (t256192 * Jmax(st4_99691, (({ Value t256191 = get(c2_99689, NM(260), SITE(168778)); (num(t256191) - num(get(c2_99689, NM(259), SITE(168779)))); }) / 40.0))); })); }); set(c2_99689, NM(475), Value(t256194), SITE(168780)); t256194; });
(void)({ const Value t256195 = c2_99689; ({ const Value t256196[] = {({ const Value t256197[] = {TX(16717), made(SHAPE(2643), {Value(true)})}; construct(global(NM(3866), SITE(168781)), t256197, uint32_t(2)); })}; invoke(t256195, NM(2431), SITE(168782), t256196, uint32_t(1)); }); });
(void)({ const Value t256198 = c2_99689; ({ const Value t256199[] = {({ const Value t256200[] = {TX(16754), made(SHAPE(2643), {Value(true)})}; construct(global(NM(3866), SITE(168783)), t256200, uint32_t(2)); })}; invoke(t256198, NM(2431), SITE(168784), t256199, uint32_t(1)); }); });
return undefined;
}
}
Value n3_99690 = f4522(c2_99689, call(G.things19_5360, undefined, nullptr, uint32_t(0)), d_99688);
if (truthy(n3_99690)) {
(void)({ const Value t256201[] = {n3_99690}; call(G.point_5362, undefined, t256201, uint32_t(1)); });
} else {
(void)({ Value t256203; t256203 = ({ const Value t256206 = ({ const Value t256204 = call(G.room6_5359, undefined, nullptr, uint32_t(0)); ({ const Value t256205[] = {TX(4469)}; invoke(t256204, NM(2264), SITE(168785), t256205, uint32_t(1)); }); }); if (t256206.none()) goto L256202; ({ const Value t256207[] = {Value(0.0), Value((equal(d_99688, TX(2568)) ? 80.0 : (equal(d_99688, TX(780)) ? (-80.0) : 0.0)))}; invoke(t256206, NM(3867), SITE(168786), t256207, uint32_t(2)); }); }); L256202: t256203; });
}
return undefined;
}
// spoken 162465
Value w19357(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99701 = c[0]; 
for (Walk t256237(G.KEYS3_5374); t256237.next();) { const Value t256238 = listOf(t256237.now()); Value q2_99702 = element(t256238, 0.0); Value a2_99703 = element(t256238, 1.0); Value w_99704 = element(t256238, 2.0); Value t256239 = element(t256238, 3.0); if (t256239.undef()) t256239 = TX(26); Value z_99705 = t256239;
if (truthy(({ const Value t256240 = q2_99702; ({ const Value t256241[] = {s2_99701}; invoke(t256240, NM(196), SITE(168814), t256241, uint32_t(1)); }); }))) {
{
Value n3_99706 = ({ const Value t256242 = G.pad_5371; ({ const Value t256243[] = {element(({ const Value t256244[] = {element(get(G.pad_5371, NM(41), SITE(168815)), a2_99703)}; call(G.codes_4305, undefined, t256244, uint32_t(1)); }), 0.0)}; invoke(t256242, NM(18), SITE(168816), t256243, uint32_t(1)); }); });
return (truthy(n3_99706) ? ({ const Value t256245 = s2_99701; ({ const Value t256246[] = {q2_99702, add(add(w_99704, n3_99706), z_99705)}; invoke(t256245, NM(1515), SITE(168817), t256246, uint32_t(2)); }); }) : s2_99701);
}
}
}
return s2_99701;
}
// function 163050
Value w19373(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t256352 = get(G.S36_5175, NM(910), SITE(168960)); !truthy(t256352) ? t256352 : Value(!truthy(get(global(NM(31), SITE(168961)), NM(931), SITE(168962)))); }))) {
(void)({ const Value t256353 = G.pad_5371; ({ const Value t256354[] = {Value(0.008)}; invoke(t256353, NM(3868), SITE(168963), t256354, uint32_t(1)); }); });
}
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f27, "townfolk.js:28 one"},
{(const void*)f42, "townfolk.js:62 poly2"},
{(const void*)f55, "puff.js:9 puff"},
{(const void*)w202, "alpsview.js:14 function"},
{(const void*)f256, "germanyland.js:139 fronts2"}, {(const void*)w256, "germanyland.js:139 fronts2"},
{(const void*)w276, "road.js:72 function"},
{(const void*)f347, "road.js:42 joints"},
{(const void*)w390, "road.js:192 function"},
{(const void*)f421, "roadfine.js:28 glasses"},
{(const void*)w498, "figure.js:152 function"},
{(const void*)w542, "figure.js:195 broom"},
{(const void*)f615, "fauna.js:155 body3"},
{(const void*)w751, "stationroom.js:100 function"},
{(const void*)g859, "stationlocal.js:54 function"}, {(const void*)w859, "stationlocal.js:54 function"},
{(const void*)w866, "stationlocal.js:57 function"},
{(const void*)w964, "stationlocal.js:121 function"},
{(const void*)w1031, "stationlocal.js:159 function"},
{(const void*)g1139, "stationwild.js:54 function"}, {(const void*)w1139, "stationwild.js:54 function"},
{(const void*)g1164, "stationwild.js:58 function"}, {(const void*)w1164, "stationwild.js:58 function"},
{(const void*)g1256, "stationrest.js:66 function"}, {(const void*)w1256, "stationrest.js:66 function"},
{(const void*)g1342, "stationmoon.js:9 bound"}, {(const void*)w1342, "stationmoon.js:9 bound"},
{(const void*)g1382, "stationmoon.js:27 function"}, {(const void*)w1382, "stationmoon.js:27 function"},
{(const void*)w1396, "stationmoon.js:31 function"},
{(const void*)w1526, "carart.js:1183 function"},
{(const void*)f1601, "carart.js:1349 lay2"},
{(const void*)f1672, "clouds.js:99 family"},
{(const void*)w1743, "roadcut.js:18 function"},
{(const void*)w1796, "roadpaint.js:22 function"},
{(const void*)f1803, "roadpaint.js:36 lane3"},
{(const void*)f1991, "roadview.js:406 eachTree"},
{(const void*)f2177, "roadview.js:179 still_"}, {(const void*)w2177, "roadview.js:179 still_"},
{(const void*)w2189, "roadview.js:181 function"},
{(const void*)w2214, "roadview.js:268 function"},
{(const void*)w2304, "alpsland.js:65 function"},
{(const void*)f2395, "nevadaland.js:62 groves"},
{(const void*)w2427, "nevadaland.js:127 function"},
{(const void*)f2623, "asiaview.js:85 path4"},
{(const void*)f2628, "asiaview.js:96 r"},
{(const void*)w2651, "asiaview.js:134 function"},
{(const void*)f2658, "asiaview.js:138 r"},
{(const void*)w2790, "africaplaces.js:109 function"},
{(const void*)w2882, "floridaplaces.js:104 function"},
{(const void*)f2891, "floridaplaces.js:125 mover"},
{(const void*)f2917, "moonlock.js:43 visit3"},
{(const void*)f3060, "mooncity.js:146 inside7"},
{(const void*)w3133, "mooncity.js:234 function"},
{(const void*)f3183, "moonlockview.js:71 rockRoof"},
{(const void*)f3232, "dreamview.js:16 suit"},
{(const void*)w3353, "japantokyo.js:96 function"},
{(const void*)f3374, "japantokyo.js:137 r"},
{(const void*)f3458, "japantowns.js:28 machiya"},
{(const void*)w3525, "japanplaces.js:11 function"},
{(const void*)w3562, "mould.js:17 arc"},
{(const void*)f3677, "bridges.js:43 W8"},
{(const void*)f3877, "form3.js:156 deep4"},
{(const void*)w3889, "form3.js:179 function"},
{(const void*)w4029, "tokyo.js:34 clearOf"},
{(const void*)w4087, "skin.js:13 rear"},
{(const void*)w4106, "skin.js:22 function"},
{(const void*)f4182, "solid.js:49 lid7"},
{(const void*)w4267, "solid.js:116 out_"},
{(const void*)w4315, "traffic.js:50 rear"},
{(const void*)f4367, "eight.js:6 at14"},
{(const void*)w4400, "moonview.js:38 function"},
{(const void*)f4580, "builder.js:14 heard"},
{(const void*)f4666, "career.js:238 needs"}, {(const void*)w4666, "career.js:238 needs"},
{(const void*)w4677, "career.js:271 function"},
{(const void*)w4823, "career.js:823 function"},
{(const void*)w4921, "shoprudy.js:35 function"},
{(const void*)w4933, "shoprudy.js:39 function"},
{(const void*)w5042, "shopollie.js:69 function"},
{(const void*)w5084, "shopollie.js:144 function"},
{(const void*)w5096, "shopdrive.js:23 function"},
{(const void*)w5145, "shophome.js:48 function"},
{(const void*)w5160, "shophome.js:56 function"},
{(const void*)w5197, "shophome.js:72 function"},
{(const void*)w5292, "shopshed.js:208 at"},
{(const void*)f5363, "shopshed.js:275 ditched"}, {(const void*)w5363, "shopshed.js:275 ditched"},
{(const void*)w5539, "shopdeal.js:9 function"},
{(const void*)w5589, "shopbig.js:15 view"},
{(const void*)w5601, "shopbig.js:34 function"},
{(const void*)w5602, "shopbig.js:34 function"},
{(const void*)f5658, "main.js:91 hushed"},
{(const void*)f5707, "main.js:458 padSet"},
{(const void*)f5714, "main.js:484 hud"},
{(const void*)w5729, "shim.js:2 querySelector"},
{(const void*)w5802, "noise.js:8 function"},
{(const void*)w5853, "motion.js:138 tail"},
{(const void*)w5862, "units.js:23 s"},
{(const void*)w5954, "draw.js:214 Y"},
{(const void*)f5974, "draw.js:250 kmh"},
{(const void*)f5982, "dials2.js:10 mph"},
{(const void*)f5984, "dials2.js:10 at14"},
{(const void*)w6074, "dials2.js:251 back"},
{(const void*)w6095, "dials2.js:309 live"},
{(const void*)w6138, "dials2.js:399 back"},
{(const void*)w6147, "dials2.js:419 function"},
{(const void*)w6208, "dials.js:107 small"},
{(const void*)w6277, "dials.js:272 live"},
{(const void*)w6327, "dials.js:360 cell"},
{(const void*)f6376, "dials.js:406 col"},
{(const void*)w6479, "form.js:44 setTransform"},
{(const void*)f6517, "germanyview.js:6 X"}, {(const void*)w6517, "germanyview.js:6 X"},
{(const void*)w6534, "germanyview.js:71 frisian"},
{(const void*)w6545, "germanyview.js:86 function"},
{(const void*)f6642, "germanydom.js:67 zu"},
{(const void*)w6697, "alpsview.js:72 function"},
{(const void*)w6784, "germanysights.js:39 settlement"},
{(const void*)w6834, "germanysights.js:133 logistics"},
{(const void*)w6904, "germanyland.js:67 has"},
{(const void*)w6976, "germanylittles.js:32 beachboat"},
{(const void*)w6981, "germanylittles.js:41 disc"},
{(const void*)w7079, "roadcars.js:19 function"},
{(const void*)w7103, "roadhorn.js:10 classOf"},
{(const void*)w7141, "roadfast.js:13 wait"},
{(const void*)w7160, "roadfast.js:55 function"},
{(const void*)w7273, "roadhand.js:16 out"},
{(const void*)w7501, "fauna.js:108 reach_"},
{(const void*)w7554, "roadside.js:15 signOff"},
{(const void*)w7621, "moonsuit.js:17 coat"},
{(const void*)w7640, "stationroom.js:24 function"},
{(const void*)w7641, "stationroom.js:26 spot"},
{(const void*)w7693, "roadstop.js:126 function"},
{(const void*)w7736, "restplace.js:68 lid"},
{(const void*)g7807, "stationplays.js:75 function"}, {(const void*)w7807, "stationplays.js:75 function"},
{(const void*)w7884, "stationplays.js:121 function"},
{(const void*)w7902, "stationlife.js:17 hx4"},
{(const void*)g7908, "stationlife.js:45 through"}, {(const void*)w7908, "stationlife.js:45 through"},
{(const void*)g7914, "stationlife.js:49 do"}, {(const void*)w7914, "stationlife.js:49 do"},
{(const void*)w7922, "stationlife.js:71 constructor"},
{(const void*)w7972, "stationlife.js:124 function"},
{(const void*)w8054, "stationlife.js:216 pieces"},
{(const void*)w8096, "stationlife.js:256 cooler"},
{(const void*)w8153, "roadsky.js:74 biplane"},
{(const void*)w8186, "roadherd.js:52 function"},
{(const void*)w8241, "paint.js:94 wear2"},
{(const void*)w8270, "carart.js:1270 function"},
{(const void*)w8282, "carart.js:1318 archOf"},
{(const void*)w8292, "carart.js:1329 tailAt"},
{(const void*)w8388, "roadage.js:51 h"},
{(const void*)w8474, "roadage.js:156 function"},
{(const void*)w8482, "cloudpaint.js:11 function"},
{(const void*)w8494, "cloudpaint.js:82 cas"},
{(const void*)w8505, "cloudpaint.js:125 len"},
{(const void*)w8549, "clouds.js:87 function"},
{(const void*)w8683, "wild.js:144 funnel"},
{(const void*)w8713, "weatherview.js:63 function"},
{(const void*)f8749, "weatherview.js:145 from3"},
{(const void*)w8938, "roaddust.js:37 function"},
{(const void*)w8960, "light.js:17 lab"},
{(const void*)w8999, "stills.js:20 clear"},
{(const void*)w9003, "stills.js:32 fill"},
{(const void*)f9046, "roadview.js:115 arm3"},
{(const void*)w9053, "roadview.js:122 set2"},
{(const void*)w9216, "alpsland.js:25 share"},
{(const void*)w9293, "alpslittles.js:45 wrestling"},
{(const void*)w9303, "alpslittles.js:58 function"},
{(const void*)w9476, "nevadaview.js:276 function"},
{(const void*)w9546, "nevadaland.js:31 aspen"},
{(const void*)w9593, "nevadaregions.js:6 summer2"},
{(const void*)w9610, "nevadaregions.js:55 species"},
{(const void*)w9678, "nevadasights.js:49 hoodoos"},
{(const void*)w9843, "nevadalittles.js:83 conjurer"},
{(const void*)w10101, "africalittles.js:19 walkOf"},
{(const void*)w10103, "africalittles.js:23 shade4"},
{(const void*)w10105, "africalittles.js:26 piles"},
{(const void*)w10127, "africalittles.js:42 termites"},
{(const void*)w10145, "africalittles.js:53 tortoises"},
{(const void*)w10170, "africalittles.js:73 fireside"},
{(const void*)w10236, "africaview.js:38 windpump"},
{(const void*)w10316, "stalls.js:22 function"},
{(const void*)w10412, "asiaview.js:19 tube4"},
{(const void*)w10442, "asiaview.js:53 jungle"},
{(const void*)w10511, "asiaview.js:301 function"},
{(const void*)w10567, "asiaview.js:425 S6"},
{(const void*)w10684, "africaplaces.js:8 shadow2"},
{(const void*)w10687, "africaplaces.js:11 date"},
{(const void*)w10766, "africaplaces.js:182 rockart"},
{(const void*)w10832, "africa.js:47 snow"},
{(const void*)w10885, "asiabazaar.js:17 function"},
{(const void*)w10940, "asiabazaar.js:80 regions7"},
{(const void*)w10956, "asia.js:18 clouds"},
{(const void*)w10957, "asia.js:18 function"},
{(const void*)w11010, "floridaview.js:28 sawgrass"},
{(const void*)w11023, "floridaview.js:31 seaoats"},
{(const void*)w11178, "floridaview.js:350 shop"},
{(const void*)w11249, "floridaplaces.js:176 cathedral"},
{(const void*)w11483, "moonlock.js:37 reach3"},
{(const void*)w11588, "moontown.js:45 market"},
{(const void*)w11672, "mooncity.js:15 may"},
{(const void*)w11843, "moonrest.js:7 glowAt"},
{(const void*)w11845, "moonrest.js:9 function"},
{(const void*)w11903, "dreamview.js:141 golfer"},
{(const void*)w11933, "dream.js:17 laid"},
{(const void*)w12008, "japankit.js:101 higan"},
{(const void*)f12050, "japantokyo.js:35 q2"},
{(const void*)w12217, "japanlittles.js:40 neon"},
{(const void*)f12290, "japanlittles.js:116 r"},
{(const void*)w12300, "japanlittles.js:126 function"},
{(const void*)w12374, "japan.js:26 shore4"},
{(const void*)w12415, "stamps.js:5 sheet"},
{(const void*)f12497, "rails.js:62 r"}, {(const void*)w12497, "rails.js:62 r"},
{(const void*)w12526, "bridges.js:8 function"},
{(const void*)w12626, "close.js:4 sheet3"},
{(const void*)w12701, "moon.js:60 q2"},
{(const void*)w12712, "moon.js:67 function"},
{(const void*)w12790, "moon.js:121 function"},
{(const void*)w12948, "form3.js:65 middle"},
{(const void*)f13121, "scene.js:88 G15"},
{(const void*)f13152, "scene.js:103 free4"}, {(const void*)w13152, "scene.js:103 free4"},
{(const void*)w13271, "scene.js:220 at14"},
{(const void*)w13555, "traffic.js:309 nose"},
{(const void*)w13590, "traffic.js:374 back"},
{(const void*)w13595, "traffic.js:401 back"},
{(const void*)w13616, "traffic.js:430 lid"},
{(const void*)w13648, "traffic.js:482 drawbar"},
{(const void*)w13675, "traffic.js:517 nose"},
{(const void*)w13852, "v12.js:15 rear"},
{(const void*)f13877, "young.js:16 t"},
{(const void*)w13894, "young.js:35 hat2"},
{(const void*)w13970, "young.js:755 dash"},
{(const void*)w13983, "street.js:16 mirror7"},
{(const void*)w14024, "street.js:410 dash"},
{(const void*)w14105, "icons.js:543 front"},
{(const void*)w14257, "hoods.js:22 between4"},
{(const void*)w14369, "out.js:59 blown"},
{(const void*)f14372, "out.js:62 T4"},
{(const void*)w14685, "clocks.js:45 function"},
{(const void*)f14754, "clocks.js:280 w"},
{(const void*)w14785, "room.js:27 function"},
{(const void*)w14835, "street.js:4 speaker2"},
{(const void*)w14872, "icons.js:10 door"},
{(const void*)w15175, "crash.js:52 slide"},
{(const void*)w15366, "garage.js:80 labels"},
{(const void*)w15576, "surroundlife.js:99 function"},
{(const void*)w15607, "surroundlife.js:132 function"},
{(const void*)w15642, "surroundlife.js:169 function"},
{(const void*)w15646, "surroundlife.js:173 function"},
{(const void*)w15653, "surroundlife.js:180 function"},
{(const void*)w15674, "surroundlife.js:200 function"},
{(const void*)w15723, "surround.js:44 function"},
{(const void*)w15753, "surround.js:75 function"},
{(const void*)w15758, "surround.js:80 function"},
{(const void*)w15843, "surround.js:163 function"},
{(const void*)w15920, "surround.js:263 one7"},
{(const void*)w15970, "station.js:92 pump"},
{(const void*)w15986, "station.js:127 function"},
{(const void*)w15994, "station.js:140 hum"},
{(const void*)w16082, "announcer.js:31 on13"},
{(const void*)w16110, "announcer.js:61 function"},
{(const void*)w16186, "stage.js:121 function"},
{(const void*)f16255, "venue.js:79 put5"},
{(const void*)f16406, "tour.js:178 draw4"},
{(const void*)w16448, "pad.js:30 yes"},
{(const void*)w16516, "career.js:79 a"},
{(const void*)w16595, "career.js:298 told2"},
{(const void*)w16656, "career.js:456 ok"},
{(const void*)w16667, "career.js:459 title"},
{(const void*)w16676, "career.js:462 ok"},
{(const void*)w16708, "career.js:496 jobShow"},
{(const void*)w16727, "career.js:520 function"},
{(const void*)w16760, "career.js:547 mixture"},
{(const void*)w16777, "career.js:564 function"},
{(const void*)w16806, "career.js:600 fits"},
{(const void*)w16821, "career.js:626 carOf"},
{(const void*)w16888, "career.js:901 function"},
{(const void*)w16984, "career.js:968 function"},
{(const void*)w17149, "shopmarta.js:36 function"},
{(const void*)w17176, "shopway.js:17 blow2"},
{(const void*)w17202, "shopollie.js:1 cat"},
{(const void*)w17260, "shopollie.js:77 function"},
{(const void*)f17300, "shopollie.js:108 bl"},
{(const void*)w17395, "shophome.js:1 LOW"},
{(const void*)w17413, "shophome.js:1 weeks"},
{(const void*)w17438, "shopdrive.js:26 dim"},
{(const void*)w17445, "shopdrive.js:59 function"},
{(const void*)w17713, "shopshed.js:155 function"},
{(const void*)w17715, "shopshed.js:156 function"},
{(const void*)w17784, "shoplife.js:20 function"},
{(const void*)w17818, "shoplife.js:28 function"},
{(const void*)w17942, "shopsound.js:20 constructor"},
{(const void*)w18006, "shop.js:45 where"},
{(const void*)w18018, "shop.js:56 back"},
{(const void*)f18078, "shop.js:111 at14"}, {(const void*)w18078, "shop.js:111 at14"},
{(const void*)w18096, "shopview.js:18 engineOf"},
{(const void*)w18203, "shopbig.js:57 function"},
{(const void*)w18279, "firstplaces.js:57 function"},
{(const void*)w18381, "firstevening.js:74 function"},
{(const void*)w18385, "firstevening.js:79 function"},
{(const void*)w18422, "firstevening.js:161 function"},
{(const void*)w18536, "lastweek.js:26 count"},
{(const void*)w18559, "lastweek.js:71 function"},
{(const void*)w18632, "weekcard.js:92 function"},
{(const void*)w18749, "weekcard.js:168 function"},
{(const void*)w19085, "main.js:245 phase"},
{(const void*)w19236, "main.js:371 function"},
{(const void*)w19261, "main.js:414 function"},
{(const void*)w19266, "main.js:415 paint"},
{(const void*)w19267, "main.js:415 saved"},
{(const void*)w19303, "main.js:435 first2"},
{(const void*)w19348, "main.js:445 nav"},
{(const void*)w19357, "main.js:454 spoken"},
{(const void*)w19373, "main.js:584 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
