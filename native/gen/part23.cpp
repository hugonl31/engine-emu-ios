#include "game.hpp"
// one 9971
Value f37(Value w_7867, Value c2_7868, double f3_7869, double j_7870, Value side7_7871, Value time_7872, Value a2_7873, Value b_7874, Value q2_7875, Value out10_7876, Value built3_7877) { Globals& G = *now_; 
Value T5_7879 = ({ const Value t452[] = {c2_7868}; call(G.townOf_390, undefined, t452, uint32_t(1)); }); double s0_7880 = (f3_7869 * G.FIELD2_379); double L3_7881 = (50.0 + (110.0 * Jpow(num(f38(0.0, w_7867, side7_7871, f3_7869, j_7870)), 2.0))); double x02_7882 = ((s0_7880 + ({ double t453 = G.FIELD2_379; (t453 * num(f38(1.0, w_7867, side7_7871, f3_7869, j_7870))); })) - (L3_7881 / 2.0)); double x12_7883 = (x02_7882 + L3_7881);
if ((less(Value(x12_7883), a2_7873, 0) || less(Value(x02_7882), b_7874, 1))) {
return undefined;
}
if (truthy(({ const Value t460 = ({ const Value t454 = T5_7879; !truthy(t454) ? t454 : Value((less(Value(x02_7882), add(get(T5_7879, NM(78), SITE(353)), Value(8.0)), 0) || (x12_7883 > (num(get(T5_7879, NM(76), SITE(354))) - 8.0)))); }); truthy(t460) ? t460 : Value((!truthy(({ Value t456; t456 = ({ const Value t457 = T5_7879; if (t457.none()) goto L455; get(t457, NM(125), SITE(355)); }); L455: t456; })) && !truthy(({ const Value t458 = built3_7877; ({ const Value t459[] = {Value(function(w39, "", 1, {Value(x02_7882), Value(x12_7883)}, 2))}; invoke(t458, NM(56), SITE(356), t459, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t462 = less(side7_7871, Value(0.0), 1); !t462 ? Value(t462) : ({ const Value t461[] = {w_7867, Value(x02_7882), Value(x12_7883)}; call(G.placeNear_388, undefined, t461, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t463(({ const Value t464 = w_7867; ({ const Value t465[] = {Value((x02_7882 - 150.0)), Value((x12_7883 + 150.0))}; invoke(t464, NM(75), SITE(357), t465, uint32_t(2)); }); })); t463.next();) { Value i_7902 = t463.now();
{
if ((((((equal(get(i_7902, NM(57), SITE(358)), TX(65)) || equal(get(i_7902, NM(57), SITE(359)), TX(48))) || equal(get(i_7902, NM(57), SITE(360)), TX(49))) || equal(get(i_7902, NM(57), SITE(361)), TX(66))) && less(get(i_7902, NM(78), SITE(362)), Value((x12_7883 + 6.0)), 0)) && less(({ const Value t468 = get(i_7902, NM(76), SITE(363)); !t468.none() ? t468 : ({ Value t467 = get(i_7902, NM(78), SITE(364)); add(t467, ({ const Value t466 = get(i_7902, NM(59), SITE(365)); truthy(t466) ? t466 : Value(0.0); })); }); }), Value((x02_7882 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_7884 = f38(2.0, w_7867, side7_7871, f3_7869, j_7870); bool front6_7885 = less(f38(3.0, w_7867, side7_7871, f3_7869, j_7870), Value(0.5), 0); double id_7886 = (((f3_7869 * 16.0) + j_7870) + (less(side7_7871, Value(0.0), 1) ? 8.0 : 0.0)); double n3_7887 = std::floor(({ Value t469 = f38(4.0, w_7867, side7_7871, f3_7869, j_7870); (num(t469) * G.KINDS_378); })); bool kid3_7888 = (Jmod(n3_7887, 8.0) == 7.0);


if (less(what_7884, Value(0.2), 0)) {
{
double X2_7911 = (x02_7882 + (L3_7881 * num(f38(5.0, w_7867, side7_7871, f3_7869, j_7870))));
if ((less(Value(X2_7911), a2_7873, 0) || less(Value(X2_7911), b_7874, 1))) {
return undefined;
}
bool pair3_7912 = less(f38(6.0, w_7867, side7_7871, f3_7869, j_7870), Value(0.62), 0); Value m4_7913 = f38(7.0, w_7867, side7_7871, f3_7869, j_7870);
(void)f41(X2_7911, m4_7913, made(SHAPE(4), {(pair3_7912 ? TX(67) : ({ Value t470 = listed({TX(68), TX(69), TX(70)}); element(t470, double(i32((num(f38(8.0, w_7867, side7_7871, f3_7869, j_7870)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_7876, side7_7871, n3_7887, id_7886, w_7867, front6_7885, q2_7875);
if (pair3_7912) {
(void)f41((X2_7911 + 0.95), m4_7913, made(SHAPE(5), {TX(69), Value((-1.0)), Value(({ double t471 = ((n3_7887 + 3.0) + double(i32((num(f38(9.0, w_7867, side7_7871, f3_7869, j_7870)) * 9.0)) | i32(0.0))); Jmod(t471, G.KINDS_378); })), Value((id_7886 + 0.5))}), out10_7876, side7_7871, n3_7887, id_7886, w_7867, front6_7885, q2_7875);
}
return undefined;
}
}
Value v_7891 = (kid3_7888 ? Value(1.15) : ({ const Value t472[] = {Value(1.05), Value(1.6), f38(5.0, w_7867, side7_7871, f3_7869, j_7870)}; call(G.mix3_257, undefined, t472, uint32_t(3)); })); double trip4_7892 = (L3_7881 / num(v_7891)); double u_7893 = Jmod(({ double t473 = (num(time_7872) / trip4_7892); (t473 + (num(f38(6.0, w_7867, side7_7871, f3_7869, j_7870)) * 2.0)); }), 2.0); double dir_7894 = ((u_7893 < 1.0) ? 1.0 : (-1.0)); double k_7895 = ((u_7893 < 1.0) ? u_7893 : (2.0 - u_7893)); double X_7896 = (x02_7882 + (L3_7881 * k_7895));
if ((less(Value(X_7896), a2_7873, 0) || less(Value(X_7896), b_7874, 1))) {
return undefined;
}
double kk_7897 = (kid3_7888 ? 0.66 : 1.0); Value m3_7898 = f38(8.0, w_7867, side7_7871, f3_7869, j_7870); double walk6_7899 = ((((Jmod(u_7893, 1.0) * L3_7881) / (0.72 * kk_7897)) * M_PI) + (num(f38(9.0, w_7867, side7_7871, f3_7869, j_7870)) * 6.0));
(void)f41(X_7896, m3_7898, made(SHAPE(6), {Value(dir_7894), Value(walk6_7899), TX(71)}), out10_7876, side7_7871, n3_7887, id_7886, w_7867, front6_7885, q2_7875);
if (less(what_7884, Value(0.86), 1)) {
(void)({ Value t474 = (less(m3_7898, Value(0.5), 1) ? Value((num(m3_7898) - 0.17)) : add(m3_7898, Value(0.17))); f41((X_7896 - (dir_7894 * 0.25)), t474, made(SHAPE(7), {Value(dir_7894), Value((walk6_7899 + 1.1)), TX(71), Value(Jmod((n3_7887 + 5.0), G.KINDS_378)), Value((id_7886 + 0.5))}), out10_7876, side7_7871, n3_7887, id_7886, w_7867, front6_7885, q2_7875); });
}
return undefined;
}
// line 11558
Value f178(Value x_8885, Value y_8886) { Globals& G = *now_; 
if (!G.has_487) {
{
(void)(G.has_487 = true);
(void)(G.ax_489 = x_8885);
(void)(G.ay_490 = y_8886);
(void)({ const Value t1926 = get(G.P2_472, NM(186), SITE(1259)); ({ const Value t1927[] = {G.c_474, x_8885, y_8886}; invoke(t1926, NM(237), SITE(1260), t1927, uint32_t(3)); }); });
return undefined;
}
}
double u_8887 = (num(x_8885) - num(G.ax_489)); double v_8888 = (num(y_8886) - num(G.ay_490)); double d_8889 = ({ double t1930 = ({ double t1928 = u_8887; (t1928 * u_8887); }); (t1930 + ({ double t1929 = v_8888; (t1929 * v_8888); })); });
if (((G.held_488 && !G.open_498) && ((({ double t1931 = d_8889; (t1931 < G.far_497); }) || (({ double t1934 = ({ double t1932 = G.lx_493; (t1932 * v_8888); }); (t1934 - ({ double t1933 = G.ly_494; (t1933 * u_8887); })); }) < 0.0)) || (({ double t1937 = ({ double t1935 = u_8887; (t1935 * G.hy_496); }); (t1937 - ({ double t1936 = v_8888; (t1936 * G.hx_495); })); }) < 0.0)))) {
{
(void)({ const Value t1938 = get(G.P2_472, NM(186), SITE(1261)); ({ const Value t1939[] = {G.c_474, G.px_491, G.py_492}; invoke(t1938, NM(237), SITE(1262), t1939, uint32_t(3)); }); });
(void)(G.ax_489 = G.px_491);
(void)(G.ay_490 = G.py_492);
(void)(G.held_488 = false);
(void)(u_8887 = (num(x_8885) - num(G.ax_489)));
(void)(v_8888 = (num(y_8886) - num(G.ay_490)));
(void)(d_8889 = ({ double t1942 = ({ double t1940 = u_8887; (t1940 * u_8887); }); (t1942 + ({ double t1941 = v_8888; (t1941 * v_8888); })); }));
}
}
double e_8890 = ({ double t1944 = G.THIN2_486; (t1944 / ({ Value t1943 = (less(G.kx_482, Value(0.0), 0) ? Value((-num(G.kx_482))) : G.kx_482); Jmax(num(t1943), num((less(G.ky_483, Value(0.0), 0) ? Value((-num(G.ky_483))) : G.ky_483))); })); }); double q2_8891 = (e_8890 / ({ const double t1945 = std::sqrt(d_8889); truthy(t1945) ? t1945 : 1e-9; })); double a2_8892 = ({ double t1946 = u_8887; (t1946 + (q2_8891 * v_8888)); }); double b_8893 = ({ double t1947 = v_8888; (t1947 - (q2_8891 * u_8887)); }); double g_8894 = ({ double t1948 = u_8887; (t1948 - (q2_8891 * v_8888)); }); double h4_8895 = ({ double t1949 = v_8888; (t1949 + (q2_8891 * u_8887)); });
if ((!G.held_488 || G.open_498)) {
{
(void)(G.held_488 = true);
(void)(G.open_498 = (d_8889 <= (e_8890 * e_8890)));
(void)(G.lx_493 = a2_8892);
(void)(G.ly_494 = b_8893);
(void)(G.hx_495 = g_8894);
(void)(G.hy_496 = h4_8895);
}
} else {
{
if ((({ double t1950 = (G.lx_493 * b_8893); (t1950 - (G.ly_494 * a2_8892)); }) > 0.0)) {
{
(void)(G.lx_493 = a2_8892);
(void)(G.ly_494 = b_8893);
}
}
if ((({ double t1951 = (g_8894 * G.hy_496); (t1951 - (h4_8895 * G.hx_495)); }) > 0.0)) {
{
(void)(G.hx_495 = g_8894);
(void)(G.hy_496 = h4_8895);
}
}
}
}
(void)(G.far_497 = d_8889);
(void)(G.px_491 = x_8885);
(void)(G.py_492 = y_8886);
return undefined;
}
// body3 12241
Value f200(double u_9131, Value mixc17_9059, Value L3_9060, Value own9_9090, Value see3_9093, Value far7_9085, double w_9087, Value f3_9065, double el2_9091, Value here3_9069) { 
return ({ const Value t2408[] = {({ const Value t2409[] = {f199(u_9131, w_9087, f3_9065, L3_9060, el2_9091, mixc17_9059, here3_9069), ({ const Value t2410[] = {get(L3_9060, NM(79), SITE(1627)), own9_9090, get(L3_9060, NM(293), SITE(1628))}; call(mixc17_9059, undefined, t2410, uint32_t(3)); }), see3_9093}; call(mixc17_9059, undefined, t2409, uint32_t(3)); }), ({ const Value t2411 = L3_9060; ({ const Value t2412[] = {Value(u_9131)}; invoke(t2411, NM(374), SITE(1629), t2412, uint32_t(1)); }); }), Value((num(far7_9085) * 0.75))}; call(mixc17_9059, undefined, t2408, uint32_t(3)); });
}
// long4 18204
Value f297(double a2_9910, double w2_9911, double H6_9912, double R5_9913, Value wall5_9914, Value roof5_9915, double hip_9916, Value walls2_9895, Value dim15_9889, Value css12_9882, Value mixc17_9883, Value K_9876, Value o_9880, Value L3_9884, Value c2_9881, Value X_9891, Value Yb_9892, Value x_9877, Value m3_9879, Value y_9878) { if (missing(hip_9916)) hip_9916 = 0.0; 
(void)({ const Value t4133 = walls2_9895; ({ const Value t4134[] = {listed({Value(a2_9910), Value(w2_9911), Value(H6_9912), Value(0.0)})}; invoke(t4133, NM(2), SITE(2649), t4134, uint32_t(1)); }); });
(void)({ Value t4135 = listed({listed({Value(a2_9910), Value(0.0)}), listed({Value(a2_9910), Value(H6_9912)}), listed({Value((a2_9910 + w2_9911)), Value(H6_9912)}), listed({Value((a2_9910 + w2_9911)), Value(0.0)})}); f296(t4135, f292(wall5_9914, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
(void)({ Value t4136 = listed({listed({Value((a2_9910 - 0.5)), Value((H6_9912 - 0.2))}), listed({Value((a2_9910 + hip_9916)), Value((H6_9912 + R5_9913))}), listed({Value(((a2_9910 + w2_9911) - hip_9916)), Value((H6_9912 + R5_9913))}), listed({Value(((a2_9910 + w2_9911) + 0.5)), Value((H6_9912 - 0.2))})}); f296(t4136, f293(roof5_9915, K_9876, dim15_9889, css12_9882, mixc17_9883, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
return undefined;
}
// r 18303
Value w300(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9932 = c.fn->held_()[0];  Value n3_9964 = c[0]; 
return ({ const Value t4397[] = {get(o_9932, NM(137), SITE(2798)), n3_9964}; call(G.hash_260, undefined, t4397, uint32_t(2)); });
}
// function 20327
Value w319(const Call& c) { (void)c;     Value i_10099 = c[0]; 
return Value(less(get(i_10099, NM(78), SITE(2894)), Value(4000.0), 1));
}
// prev 20375
Value f407(Value c2_10564, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return (truthy(get(c2_10564, NM(141), SITE(3442))) ? ({ Value t5368 = f399(get(c2_10564, NM(382), SITE(3438)), journeys9_10115, JOURNEYS_10109, seed2_10105); element(t5368, (num(get(c2_10564, NM(141), SITE(3439))) - 1.0)); }) : ({ const Value t5369 = f399(Value((num(get(c2_10564, NM(382), SITE(3440))) - 1.0)), journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t5370[] = {Value((-1.0))}; invoke(t5369, NM(54), SITE(3441), t5370, uint32_t(1)); }); }));
}
// end0 20812
Value f441(Value c2_10638, Box* land2_10107, Box* REG_10108, Box* seed2_10105) { Globals& G = *now_; 
return ({ const Value t5473 = c2_10638; Value t5472 = get(t5473, NM(532), SITE(3522)); if (!truthy(t5472)) { t5472 = ({ const Value t5474[] = {land2_10107->v, element(REG_10108->v, get(c2_10638, NM(120), SITE(3524))), f440(c2_10638, REG_10108, seed2_10105)}; call(G.usual_283, undefined, t5474, uint32_t(3)); }); set(t5473, NM(532), t5472, SITE(3523)); } t5472; });
}
// trip 21225
Value f488(Value o_10896, double m3_10897, Value acc_10898, double top3_10899) { 
Value k_10900 = get(o_10896, NM(566), SITE(3807));
if (truthy(({ const Value t5822 = ({ const Value t5821 = ({ const Value t5820 = ({ const Value t5819 = ({ const Value t5817 = ({ const Value t5815 = k_10900; !truthy(t5815) ? t5815 : Value(({ Value t5814 = get(k_10900, NM(7), SITE(3808)); equal(t5814, get(o_10896, NM(54), SITE(3809))); })); }); !truthy(t5817) ? t5817 : Value(({ Value t5816 = get(k_10900, NM(561), SITE(3810)); equal(t5816, get(o_10896, NM(557), SITE(3811))); })); }); !truthy(t5819) ? t5819 : Value(({ Value t5818 = get(k_10900, NM(202), SITE(3812)); equal(t5818, get(o_10896, NM(558), SITE(3813))); })); }); !truthy(t5820) ? t5820 : Value(equal(get(k_10900, NM(265), SITE(3814)), Value(m3_10897))); }); !truthy(t5821) ? t5821 : Value(equal(get(k_10900, NM(126), SITE(3815)), acc_10898)); }); !truthy(t5822) ? t5822 : Value(equal(get(k_10900, NM(13), SITE(3816)), Value(top3_10899))); }))) {
return get(k_10900, NM(567), SITE(3817));
}
Value C6_10901 = f485((({ Value t5823 = get(o_10896, NM(558), SITE(3820)); equal(t5823, ({ 0.0; undefined; })); }) ? made(SHAPE(78), {get(o_10896, NM(164), SITE(3818)), get(o_10896, NM(557), SITE(3819)), Value(0.0), Value(0.0)}) : o_10896), m3_10897, acc_10898, top3_10899, Value(2.0));
(void)({ const Value t5824 = made(SHAPE(79), {get(o_10896, NM(54), SITE(3821)), get(o_10896, NM(557), SITE(3822)), get(o_10896, NM(558), SITE(3823)), Value(m3_10897), acc_10898, Value(top3_10899), C6_10901}); set(o_10896, NM(566), t5824, SITE(3824)); t5824; });
return C6_10901;
}
// follow 21249
Value f490(Value g_10911, double want_10912, Value dt_10913, double most2_10914) { Globals& G = *now_; if (missing(most2_10914)) most2_10914 = (72.0 * G.D_839); 
double A3_10915 = (most2_10914 * 7.0);
(void)({ const Value t5834 = g_10911; Value t5833 = get(t5834, NM(559), SITE(3827)); if (!truthy(t5833)) { t5833 = Value(0.0); set(t5834, NM(559), t5833, SITE(3828)); } t5833; });
{ double left_10916 = Jmin(num(dt_10913), 0.1);
for (; (left_10916 > 1e-9); ) {
{
double h4_10917 = Jmin(left_10916, (1.0 / 120.0));
(void)(left_10916 = (left_10916 - h4_10917));
double e_10918 = (want_10912 - num(get(g_10911, NM(565), SITE(3829)))); double u_10919 = (num(({ const Value t5836[] = {Value((8.0 * e_10918)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t5836, uint32_t(3)); })) * Jmin(Jmin(most2_10914, std::sqrt((A3_10915 * std::fabs(e_10918)))), (((9.0 * std::fabs(e_10918)) / Jmax(std::fabs((8.0 * e_10918)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_10918))))));
(void)({ const Value t5837 = g_10911; const Value t5839 = get(t5837, NM(559), SITE(3830)); const Value t5840 = add(t5839, ({ const Value t5841[] = {Value((u_10919 - num(get(g_10911, NM(559), SITE(3831))))), Value(((-A3_10915) * h4_10917)), Value((A3_10915 * h4_10917))}; call(G.clamp4_256, undefined, t5841, uint32_t(3)); })); set(t5837, NM(559), t5840, SITE(3832)); t5840; });
(void)({ const Value t5842 = g_10911; const Value t5844 = get(t5842, NM(565), SITE(3833)); const Value t5845 = add(t5844, Value((num(get(g_10911, NM(559), SITE(3834))) * h4_10917))); set(t5842, NM(565), t5845, SITE(3835)); t5845; });
}
} }
return undefined;
}
// card4 21467
Value f504(Value n3_11048, double x_11049, Value y_11050, double z_11051, double w_11052, double h4_11053, Value put7_10939, Value uv_10946) { 
(void)({ Value t5934 = listed({listed({Value((x_11049 - w_11052)), Value((num(y_11050) - h4_11053)), Value(z_11051)}), listed({Value((x_11049 + w_11052)), Value((num(y_11050) - h4_11053)), Value(z_11051)}), listed({Value((x_11049 + w_11052)), add(y_11050, Value(h4_11053)), Value(z_11051)}), listed({Value((x_11049 - w_11052)), add(y_11050, Value(h4_11053)), Value(z_11051)})}); f495(n3_11048, t5934, listed({f503((-1.0), 0.72), f503((-1.0), 0.78)}), 6.0, MISSING, put7_10939, uv_10946); });
(void)({ Value t5935 = listed({listed({Value((x_11049 + w_11052)), Value((num(y_11050) - h4_11053)), Value(z_11051)}), listed({Value((x_11049 - w_11052)), Value((num(y_11050) - h4_11053)), Value(z_11051)}), listed({Value((x_11049 - w_11052)), add(y_11050, Value(h4_11053)), Value(z_11051)}), listed({Value((x_11049 + w_11052)), add(y_11050, Value(h4_11053)), Value(z_11051)})}); f495(n3_11048, t5935, listed({f503(1.0, 0.72), f503(1.0, 0.78)}), 6.0, MISSING, put7_10939, uv_10946); });
return undefined;
}
// function 22632
Value w537(const Call& c) { (void)c;     Value f3_11354 = c[0]; 
return Value(equal(get(f3_11354, NM(57), SITE(4111)), TX(287)));
}
// put7 23374
Value f560(double dy_11583, double w_11584, Value col_11585, double a2_11586, Value A3_11572, Value c2_11570, Value tone3_11573, Value l_11576, Value n3_11578) { if (missing(a2_11586)) a2_11586 = 1.0; 
(void)({ const double t6969 = (num(A3_11572) * a2_11586); set(c2_11570, NM(30), Value(t6969), SITE(4385)); t6969; });
(void)({ const Value t6971 = ({ const Value t6970[] = {col_11585}; call(tone3_11573, undefined, t6970, uint32_t(1)); }); set(c2_11570, NM(179), t6971, SITE(4386)); t6971; });
(void)({ const double t6972 = w_11584; set(c2_11570, NM(183), Value(t6972), SITE(4387)); t6972; });
(void)f559(dy_11583, c2_11570, l_11576, n3_11578);
(void)({ const Value t6973 = c2_11570; invoke(t6973, NM(184), SITE(4388), nullptr, uint32_t(0)); });
return undefined;
}
// wash4 26440
Value f639(Value q2_12105, double al_12106, Value ctx_12009, Value topL_12040, Value footL_12041, Value P15_12026, Value o_12014, Value rgb11_12047, Value lum2_12030, Value base10_12037) { if (missing(al_12106)) al_12106 = 1.0; 
Value g_12107 = ({ const Value t8059 = ctx_12009; ({ const Value t8060[] = {Value(0.0), topL_12040, Value(0.0), footL_12041}; invoke(t8059, NM(295), SITE(5188), t8060, uint32_t(4)); }); }); double z_12108 = (truthy(get(P15_12026, NM(688), SITE(5189))) ? 0.55 : 1.0);
for (Walk t8061(({ Arr* t8063 = array(8); spread(t8063, (truthy(get(o_12014, NM(585), SITE(5190))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t8063->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t8063->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t8063->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t8063->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t8063->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t8063->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t8063->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t8063}; })); t8061.next();) { const Value t8062 = listOf(t8061.now()); Value t_12109 = element(t8062, 0.0); Value w_12110 = element(t8062, 1.0); Value v_12111 = element(t8062, 2.0);
(void)({ const Value t8064 = g_12107; ({ const Value t8065[] = {t_12109, (truthy(w_12110) ? glue({TX(94), rgb11_12047, TX(1), Value(({ double t8066 = (num(v_12111) * z_12108); (t8066 * (less(lum2_12030, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(434), v_12111, TX(22)}))}; invoke(t8064, NM(45), SITE(5191), t8065, uint32_t(2)); }); });
}
(void)({ const double t8067 = (num(base10_12037) * al_12106); set(ctx_12009, NM(30), Value(t8067), SITE(5192)); t8067; });
(void)({ const Value t8068 = g_12107; set(ctx_12009, NM(27), t8068, SITE(5193)); t8068; });
(void)({ const Value t8069 = ctx_12009; ({ const Value t8070[] = {q2_12105}; invoke(t8069, NM(182), SITE(5194), t8070, uint32_t(1)); }); });
return undefined;
}
// skyline 32775
Value f750(Value K_12944, double n3_12945, Value z_12946, double dx_12947, double i0_12948, double N8_12949, Value Y_12950) { Globals& G = *now_; 
Value M7_12951 = get(get(get(K_12944, NM(150), SITE(7225)), NM(79), SITE(7226)), NM(774), SITE(7227)); Value R5_12952 = element(get(M7_12951, NM(775), SITE(7228)), z_12946); Value key7_12953 = get(K_12944, NM(79), SITE(7229));
Value m3_12954 = ({ const Value t10631 = G.store2_1183; ({ const Value t10632[] = {key7_12953}; invoke(t10631, NM(197), SITE(7230), t10632, uint32_t(1)); }); });
if (!truthy(m3_12954)) {
(void)({ const Value t10633 = G.store2_1183; ({ const Value t10634[] = {key7_12953, (m3_12954 = Value(object()))}; invoke(t10633, NM(200), SITE(7231), t10634, uint32_t(2)); }); });
}
Value r_12955 = element(m3_12954, z_12946);
if ((!truthy(r_12955) || !equal(get(r_12955, NM(267), SITE(7232)), Value(dx_12947)))) {
(void)(r_12955 = ({ Value t10640 = m3_12954; ({ const Value t10639 = ({ const Value t10635[] = {get(get(K_12944, NM(150), SITE(7233)), NM(137), SITE(7234)), Value(n3_12945), ({ Obj* t10636 = object(2); t10636->put(NM(209), Value((({ Value t10638 = get(R5_12952, NM(479), SITE(7235)); (num(t10638) - (({ Value t10637 = get(R5_12952, NM(455), SITE(7236)); (num(t10637) - num(get(R5_12952, NM(479), SITE(7237)))); }) * 1.1)); }) - 500.0))); copyInto(t10636, R5_12952); Value{t10636}; }), Value(dx_12947)}; construct(G.Row_1184, t10635, uint32_t(4)); }); put(t10640, z_12946, t10639); t10639; }); }));
}
double g_12956 = ({ double t10642 = ({ Value t10641 = get(R5_12952, NM(266), SITE(7238)); (num(t10641) * num(get(K_12944, NM(202), SITE(7239)))); }); (t10642 / num(add(z_12946, get(K_12944, NM(314), SITE(7240))))); }); Value yh_12957 = get(K_12944, NM(776), SITE(7241));
{ double i_12958 = 0.0;
for (; (i_12958 < N8_12949); (i_12958 = (i_12958 + 1.0))) {
(void)({ double t10648 = i_12958; ({ const double t10647 = (num(yh_12957) - (({ Value t10646 = ({ const Value t10644 = r_12955; ({ const Value t10645[] = {Value((i0_12948 + i_12958))}; invoke(t10644, NM(54), SITE(7242), t10645, uint32_t(1)); }); }); (num(t10646) - num(get(K_12944, NM(777), SITE(7243)))); }) * g_12956)); put(Y_12950, Value(t10648), Value(t10647)); t10647; }); });
} }
return r_12955;
}
// t 32786
Value f754(Value q2_13006, Value mixc17_12971, Value L3_12972, Value air_12980) { 
return ({ const Value t10903[] = {({ const Value t10904 = L3_12972; ({ const Value t10905[] = {q2_13006}; invoke(t10904, NM(297), SITE(7458), t10905, uint32_t(1)); }); }), get(L3_12972, NM(363), SITE(7459)), air_12980}; call(mixc17_12971, undefined, t10903, uint32_t(3)); });
}
// function 33505
Value w787(const Call& c) { (void)c;   const Value c2_13159 = c.fn->held_()[0];  Value q2_13285 = c[0]; Value i_13286 = c[1]; 
return ({ const Value t11428 = c2_13159; const Value t11429 = element(t11428, (truthy(i_13286) ? TX(116) : TX(117))); ({ const Value t11430[] = {element(q2_13285, 0.0), element(q2_13285, 1.0)}; call(t11429, t11428, t11430, uint32_t(2)); }); });
}
// beer 33867
Value w807(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
(void)({ double t11792 = (num(x_13335) - 0.035); double t11793 = (num(y_13336) - 0.04); f795(Value(t11792), Value(t11793), 0.08, 0.13, ({ const Value t11791[] = {TX(680)}; call(tint4_13327, undefined, t11791, uint32_t(1)); }), undefined, area5_13330); });
(void)({ double t11795 = (num(x_13335) - 0.035); Value t11796 = add(y_13336, Value(0.09)); f795(Value(t11795), t11796, 0.08, 0.035, ({ const Value t11794[] = {TX(681)}; call(tint4_13327, undefined, t11794, uint32_t(1)); }), Value(false), area5_13330); });
return undefined;
}
// banana 33885
Value w811(const Call& c) { (void)c;   const Value tint4_13327 = c.fn->held_()[0]; const Value c2_13324 = c.fn->held_()[1]; const Value x_13335 = c.fn->held_()[2]; const Value y_13336 = c.fn->held_()[3];   
(void)({ const Value t11816 = ({ const Value t11815[] = {TX(686)}; call(tint4_13327, undefined, t11815, uint32_t(1)); }); set(c2_13324, NM(179), t11816, SITE(8055)); t11816; });
(void)({ const double t11817 = 0.04; set(c2_13324, NM(183), Value(t11817), SITE(8056)); t11817; });
(void)({ const Value t11818 = c2_13324; invoke(t11818, NM(180), SITE(8057), nullptr, uint32_t(0)); });
(void)({ const Value t11819 = c2_13324; ({ const Value t11820[] = {add(x_13335, Value(0.02)), add(y_13336, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t11819, NM(196), SITE(8058), t11820, uint32_t(5)); }); });
(void)({ const Value t11821 = c2_13324; invoke(t11821, NM(184), SITE(8059), nullptr, uint32_t(0)); });
return undefined;
}
// horn3 34612
Value f901(bool far7_13571, Value q2_13422, bool young2_13427, Value o_13421, bool near13_13432, double m3_13425, Box* c2_13416, bool close3_13433, Value face5_13490, Value id_13428) { Globals& G = *now_; 
if ((!truthy(get(q2_13422, NM(939), SITE(8388))) || (young2_13427 && !equal(get(q2_13422, NM(939), SITE(8389)), TX(781))))) {
return undefined;
}
Value col_13572 = ({ const Value t12734 = get(o_13421, NM(939), SITE(8390)); truthy(t12734) ? t12734 : TX(803); }); Value H6_13573 = ({ const Value t12735[] = {col_13572, TX(801), Value(((truthy(get(q2_13422, NM(913), SITE(8395))) ? 0.5 : (truthy(get(o_13421, NM(939), SITE(8394))) ? 0.0 : (equal(get(q2_13422, NM(939), SITE(8393)), TX(804)) ? 0.62 : (truthy(({ const Value t12736 = get(q2_13422, NM(165), SITE(8391)); !truthy(t12736) ? t12736 : get(q2_13422, NM(940), SITE(8392)); })) ? 0.5 : 0.0)))) + (far7_13571 ? 0.3 : 0.0)))}; call(G.blend3_1228, undefined, t12735, uint32_t(3)); }); Value rings4_13575 = Value(array()); double e_13576 = (far7_13571 ? 0.035 : 0.0);
Value F7_13577 = face5_13490; double sg_13578 = (far7_13571 ? (-1.0) : 1.0);
(void)({ const Value t12737 = c2_13416->v; invoke(t12737, NM(180), SITE(8396), nullptr, uint32_t(0)); });
if (equal(get(q2_13422, NM(939), SITE(8397)), TX(805))) {
{
if (less(({ const Value t12738[] = {id_13428, Value(47.0)}; call(G.hash_260, undefined, t12738, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_13593 = (0.7 + (0.6 * num(({ const Value t12739[] = {id_13428, Value(48.0)}; call(G.hash_260, undefined, t12739, uint32_t(2)); }))));
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.035)), Value(0.1)}), listed({Value((sg_13578 * 0.06)), Value((0.1 + (0.14 * l_13593)))}), listed({Value((sg_13578 * 0.15)), Value((0.1 + (0.2 * l_13593)))})}), 0.034, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.035 + e_13576)), Value(0.095)}), listed({Value((0.02 + e_13576)), Value((0.1 + (0.17 * l_13593)))}), listed({Value((((-0.13) * l_13593) + e_13576)), Value((0.1 + (0.2 * l_13593)))})}), 0.038, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
}
if (equal(get(q2_13422, NM(939), SITE(8398)), TX(781))) {
{
if (young2_13427) {
return undefined;
}
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.085)), Value(0.09)}), listed({Value((sg_13578 * 0.19)), Value(0.1)}), listed({Value((sg_13578 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value(((-0.01) + e_13576)), Value(0.1)}), listed({Value((0.05 + e_13576)), Value(0.19)}), listed({Value((0.12 + e_13576)), Value(0.2)})}), 0.038, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
}
if (equal(get(q2_13422, NM(939), SITE(8399)), TX(806))) {
(void)f902(listed({listed({Value((0.0 + e_13576)), Value(0.065)}), listed({Value(((-0.085) + e_13576)), Value(0.035)}), listed({Value(((-0.175) + e_13576)), Value((0.125 + e_13576))})}), 0.05, 0.014, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
}
if (equal(get(q2_13422, NM(939), SITE(8400)), TX(804))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.08)), Value(0.09)}), listed({Value((sg_13578 * 0.42)), Value(0.08)}), listed({Value((sg_13578 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.0 + e_13576)), Value(0.07)}), listed({Value(((-0.34) + e_13576)), Value(0.02)}), listed({Value(((-0.52) + e_13576)), Value(0.2)})}), 0.07, 0.016, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8401)), TX(807))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.07)), Value(0.1)}), listed({Value((sg_13578 * 0.2)), Value(0.2)}), listed({Value((sg_13578 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value(((-0.01) + e_13576)), Value(0.1)}), listed({Value(((-0.02) + e_13576)), Value(0.25)}), listed({Value((0.06 + e_13576)), Value(0.34)})}), 0.04, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8402)), TX(76))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.09)), Value(0.09)}), listed({Value((sg_13578 * 0.5)), Value(0.04)}), listed({Value((sg_13578 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { if (far7_13571) { (void)f902(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
 }
}
if (equal(get(q2_13422, NM(939), SITE(8403)), TX(808))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.025)), Value(0.09)}), listed({Value((sg_13578 * 0.03)), Value(0.2)}), listed({Value((sg_13578 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.03 + e_13576)), Value(0.085)}), listed({Value((0.09 + e_13576)), Value(0.24)}), listed({Value((0.06 + e_13576)), Value(0.34)}), listed({Value((0.0 + e_13576)), Value(0.25)})}), 0.022, 0.01, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8404)), TX(809))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.035)), Value(0.1)}), listed({Value((sg_13578 * 0.1)), Value(0.34)}), listed({Value((sg_13578 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.05 + e_13576)), Value(0.1)}), listed({Value((0.02 + e_13576)), Value(0.5)}), listed({Value(((-0.34) + e_13576)), Value(0.62)}), listed({Value(((-0.42) + e_13576)), Value(0.34)})}), 0.07, 0.02, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8405)), TX(810))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.04)), Value(0.1)}), listed({Value((sg_13578 * 0.22)), Value(0.2)}), listed({Value((sg_13578 * 0.26)), Value((-0.08))}), listed({Value((sg_13578 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.04 + e_13576)), Value(0.1)}), listed({Value(((-0.16) + e_13576)), Value(0.3)}), listed({Value(((-0.26) + e_13576)), Value((-0.12))}), listed({Value((0.08 + e_13576)), Value((-0.08))})}), 0.085, 0.02, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8406)), TX(811))) {
if (truthy(F7_13577)) { (void)f902(listed({listed({Value((sg_13578 * 0.035)), Value(0.09)}), listed({Value((sg_13578 * 0.06)), Value(0.22)}), listed({Value((sg_13578 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 } else { (void)f902(listed({listed({Value((0.05 + e_13576)), Value(0.09)}), listed({Value((0.07 + e_13576)), Value(0.2)}), listed({Value((0.02 + e_13576)), Value(0.3)})}), 0.03, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
(void)f902(listed({listed({Value((0.06 + e_13576)), Value(0.17)}), listed({Value((0.1 + e_13576)), Value(0.19)}), listed({Value((0.12 + e_13576)), Value(0.22)})}), 0.02, MISSING, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
 }
}
if (equal(get(q2_13422, NM(939), SITE(8407)), TX(812))) {
{
Value A3_13594 = (truthy(F7_13577) ? listed({listed({Value((sg_13578 * 0.03)), Value(0.09)}), listed({Value((sg_13578 * 0.22)), Value(0.26)}), listed({Value((sg_13578 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_13576)), Value(0.09)}), listed({Value(((-0.2) + e_13576)), Value(0.34)}), listed({Value(((-0.04) + e_13576)), Value(0.66)})}));
(void)f902(A3_13594, 0.03, 0.014, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
for (Walk t12740(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t12740.next();) { const Value t12741 = listOf(t12740.now()); Value t_13595 = element(t12741, 0.0); Value dx_13596 = element(t12741, 1.0); Value dy_13597 = element(t12741, 2.0);
{
double u_13598 = (1.0 - num(t_13595)); double X_13599 = ({ double t12745 = ({ double t12743 = ((u_13598 * u_13598) * num(element(element(A3_13594, 0.0), 0.0))); (t12743 + ({ double t12742 = ((2.0 * u_13598) * num(t_13595)); (t12742 * num(element(element(A3_13594, 1.0), 0.0))); })); }); (t12745 + ({ double t12744 = (num(t_13595) * num(t_13595)); (t12744 * num(element(element(A3_13594, 2.0), 0.0))); })); }); double Y_13600 = ({ double t12749 = ({ double t12747 = ((u_13598 * u_13598) * num(element(element(A3_13594, 0.0), 1.0))); (t12747 + ({ double t12746 = ((2.0 * u_13598) * num(t_13595)); (t12746 * num(element(element(A3_13594, 1.0), 1.0))); })); }); (t12749 + ({ double t12748 = (num(t_13595) * num(t_13595)); (t12748 * num(element(element(A3_13594, 2.0), 1.0))); })); }); double d_13601 = (truthy(F7_13577) ? ((-sg_13578) * 0.6) : 1.0);
(void)f902(listed({listed({Value(X_13599), Value(Y_13600)}), listed({Value((X_13599 + ((num(dx_13596) * d_13601) * 0.7))), Value((Y_13600 + (num(dy_13597) * 0.2)))}), listed({Value((X_13599 + (num(dx_13596) * d_13601))), add(Value(Y_13600), dy_13597)})}), 0.02, 0.009, near13_13432, m3_13425, c2_13416, close3_13433, q2_13422, rings4_13575);
}
}
}
}
(void)({ const Value t12750 = H6_13573; set(c2_13416->v, NM(27), t12750, SITE(8408)); t12750; });
(void)({ const Value t12751 = c2_13416->v; invoke(t12751, NM(182), SITE(8409), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_13575, SITE(8410)))) {
{
(void)({ const Value t12752 = c2_13416->v; invoke(t12752, NM(180), SITE(8411), nullptr, uint32_t(0)); });
for (Walk t12753(rings4_13575); t12753.next();) { Value v_13602 = t12753.now();
{
(void)({ const Value t12754 = c2_13416->v; ({ const Value t12755[] = {element(v_13602, 0.0), element(v_13602, 1.0)}; invoke(t12754, NM(187), SITE(8412), t12755, uint32_t(2)); }); });
(void)({ const Value t12756 = c2_13416->v; ({ const Value t12757[] = {element(v_13602, 2.0), element(v_13602, 3.0)}; invoke(t12756, NM(186), SITE(8413), t12757, uint32_t(2)); }); });
}
}
(void)({ Value t12760 = c2_13416->v; ({ const Value t12759 = ({ const Value t12758[] = {col_13572, TX(813), Value(0.45)}; call(G.blend3_1228, undefined, t12758, uint32_t(3)); }); set(t12760, NM(179), t12759, SITE(8414)); t12759; }); });
(void)({ const double t12761 = 0.008; set(c2_13416->v, NM(183), Value(t12761), SITE(8415)); t12761; });
(void)({ const Value t12762 = c2_13416->v; invoke(t12762, NM(184), SITE(8416), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 35630
Value w937(const Call& c) { (void)c;     Value p_13870 = c[0]; 
return Value((less(p_13870, Value(0.5), 0) ? (1.0 - (num(p_13870) * 4.0)) : ((-3.0) + (num(p_13870) * 4.0))));
}
// draw 36161
Value w950(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_13960 = num(c.fn->held_()[1]);  Value col_13975 = c[0]; Value w_13976 = c[1]; 
(void)({ const Value t14534 = col_13975; set(c2_13955->v, NM(179), t14534, SITE(9538)); t14534; });
(void)({ Value t14537 = c2_13955->v; ({ const Value t14536 = ({ const Value t14535[] = {w_13976, Value((0.6 / m3_13960))}; call(G.max4_1268, undefined, t14535, uint32_t(2)); }); set(t14537, NM(183), t14536, SITE(9539)); t14536; }); });
(void)({ const Value t14538 = c2_13955->v; invoke(t14538, NM(184), SITE(9540), nullptr, uint32_t(0)); });
return undefined;
}
// part2 36308
Value f958(Value key7_14063, Value box10_14064, Value f3_14065, Box* c2_13986, Value q2_13991, Value base10_13996, Value fine_13999, Value near13_13998, Value close3_14000, Value al_14001, Box* A3_14021, Value K_13993) { Globals& G = *now_; 
return ({ const Value t14807[] = {c2_13986->v, add(add(add(add(add(key7_14063, (truthy(get(q2_13991, NM(933), SITE(9668))) ? TX(906) : TX(907))), base10_13996), fine_13999), near13_13998), close3_14000), box10_14064, Value(function(w959, "", 1, {Value(reinterpret_cast<uint64_t>(c2_13986), 0), al_14001, Value(reinterpret_cast<uint64_t>(A3_14021), 0), K_13993, f3_14065}, 2))}; call(G.still4_1234, undefined, t14807, uint32_t(4)); });
}
// H6 38944
Value f1066(Value X_14880, Value level2_14869, Value world_14871) { 
return ({ const Value t17002 = level2_14869; !t17002.none() ? t17002 : ({ const Value t17000 = world_14871; ({ const Value t17001[] = {X_14880}; invoke(t17000, NM(42), SITE(11090), t17001, uint32_t(1)); }); }); });
}
// r 39036
Value w1084(const Call& c) { Globals& G = *now_; (void)c;   const Value i_14944 = c.fn->held_()[0];  Value n3_14965 = c[0]; 
return ({ const Value t17167[] = {({ const Value t17168 = get(i_14944, NM(137), SITE(11204)); truthy(t17168) ? t17168 : Value(1.0); }), n3_14965}; call(G.hash_260, undefined, t17167, uint32_t(2)); });
}
// function 40535
Value w1211(const Call& c) { (void)c;     Value a2_15447 = c[0]; 
return Value(({ const double t18873 = 0.0; set(a2_15447, NM(487), Value(t18873), SITE(12213)); t18873; }));
}
// function 40618
Value w1224(const Call& c) { (void)c;     Value a2_15472 = c[0]; 
return ({ const Value t19026 = a2_15472; ({ const Value t19027[] = {Value(1.0)}; invoke(t19026, NM(581), SITE(12321), t19027, uint32_t(1)); }); });
}
// function 40790
static Sleeper g1253(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15529 = c[0]; 
Value a2_15530 = ({ const Value t19390 = S37_15529; ({ const Value t19391[] = {({ Obj* t19392 = object(5); copyInto(t19392, ({ const Value t19393 = S37_15529; ({ const Value t19394[] = {({ const Value t19395 = S37_15529; ({ const Value t19396[] = {TX(996), TX(40)}; invoke(t19395, NM(1063), SITE(12572), t19396, uint32_t(2)); }); })}; invoke(t19393, NM(696), SITE(12573), t19394, uint32_t(1)); }); })); t19392->put(NM(104), Value(1.0)); t19392->put(NM(105), TX(1325)); t19392->put(NM(94), Value(1.0)); t19392->put(NM(92), TX(1165)); Value{t19392}; }), TX(13)}; invoke(t19390, NM(1064), SITE(12574), t19391, uint32_t(2)); }); });
(void)({ const Value t19397 = TX(1345); set(a2_15530, NM(58), t19397, SITE(12575)); t19397; });
(void)(co_await Each{({ const Value t19398 = a2_15530; ({ const Value t19399[] = {Value((num(get(S37_15529, NM(7), SITE(12576))) - 1.0)), get(S37_15529, NM(139), SITE(12577))}; invoke(t19398, NM(1062), SITE(12578), t19399, uint32_t(2)); }); })});
(void)({ const double t19400 = 1.0; set(a2_15530, NM(145), Value(t19400), SITE(12579)); t19400; });
Value b_15531 = ({ const Value t19401 = S37_15529; ({ const Value t19402[] = {TX(1277), Value((num(get(S37_15529, NM(7), SITE(12580))) - 0.4)), get(S37_15529, NM(139), SITE(12581)), made(SHAPE(238), {TX(587)})}; invoke(t19401, NM(684), SITE(12582), t19402, uint32_t(4)); }); });
{ double i_15533 = 0.0;
for (; (i_15533 < 2.0); (i_15533 = (i_15533 + 1.0))) {
(void)(co_await Each{({ const Value t19404 = a2_15530; ({ const Value t19405[] = {TX(1346), Value(2.4)}; invoke(t19404, NM(1066), SITE(12583), t19405, uint32_t(2)); }); })});
} }
double t_15532 = 0.0;
(void)({ const Value t19406 = S37_15529; ({ const Value t19407[] = {TX(1316), Value((-22.0)), a2_15530}; invoke(t19406, NM(1048), SITE(12584), t19407, uint32_t(3)); }); });
while ((t_15532 < 1.0)) {
{
(void)(t_15532 = ({ double t19408 = t_15532; (t19408 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t19409 = b_15531; const Value t19411 = get(t19409, NM(7), SITE(12585)); const Value t19412 = add(t19411, Value(0.3)); set(t19409, NM(7), t19412, SITE(12586)); t19412; });
(void)({ const double t19413 = (5.0 * t_15532); set(b_15531, NM(664), Value(t19413), SITE(12587)); t19413; });
}
}
(void)({ const bool t19414 = true; set(b_15531, NM(1070), Value(t19414), SITE(12588)); t19414; });
if (truthy(({ const Value t19415 = S37_15529; ({ const Value t19416[] = {Value(0.35)}; invoke(t19415, NM(254), SITE(12589), t19416, uint32_t(1)); }); }))) {
{
(void)({ const Value t19417 = S37_15529; ({ const Value t19418[] = {TX(1347), Value((-10.0)), made(SHAPE(246), {add(get(S37_15529, NM(7), SITE(12590)), Value(9.0)), get(G.Z_1493, NM(367), SITE(12591))})}; invoke(t19417, NM(1048), SITE(12592), t19418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19419 = a2_15530; ({ const Value t19420[] = {TX(1259), Value(2.0)}; invoke(t19419, NM(1066), SITE(12593), t19420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19421 = a2_15530; ({ const Value t19422[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t19421, NM(581), SITE(12594), t19422, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t19423 = a2_15530; ({ const Value t19424[] = {TX(1006), Value(3.0)}; invoke(t19423, NM(1066), SITE(12595), t19424, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19425 = a2_15530; ({ const Value t19426[] = {Value(1.0)}; invoke(t19425, NM(581), SITE(12596), t19426, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40896
Value w1268(const Call& c) { (void)c;     Value a2_15561 = c[0]; 
return ({ const Value t19611 = a2_15561; ({ const Value t19612[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t19611, NM(581), SITE(12737), t19612, uint32_t(2)); }); });
}
// function 41038
Value w1294(const Call& c) { (void)c;     Value S37_15616 = c[0]; 
return ({ Obj* t19909 = object(3); copyInto(t19909, ({ const Value t19910 = S37_15616; ({ const Value t19911[] = {TX(1042)}; invoke(t19910, NM(696), SITE(12954), t19911, uint32_t(1)); }); })); t19909->put(NM(104), Value(4.0)); t19909->put(NM(105), ({ const Value t19912 = S37_15616; ({ const Value t19913[] = {TX(1161), TX(1272), TX(1160)}; invoke(t19912, NM(1063), SITE(12955), t19913, uint32_t(3)); }); })); Value{t19909}; });
}
// function 41056
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15625 = c[0]; 
Value a2_15626 = ({ const Value t19965 = S37_15625; ({ const Value t19966[] = {TX(995), ({ const Value t19967 = S37_15625; ({ const Value t19968[] = {TX(13), TX(9)}; invoke(t19967, NM(1063), SITE(12988), t19968, uint32_t(2)); }); })}; invoke(t19965, NM(1064), SITE(12989), t19966, uint32_t(2)); }); });
(void)({ const Value t19969 = TX(1373); set(a2_15626, NM(58), t19969, SITE(12990)); t19969; });
(void)({ const Value t19971 = ({ const Value t19970 = TX(1252); set(a2_15626, NM(144), t19970, SITE(12991)); t19970; }); set(a2_15626, NM(487), t19971, SITE(12992)); t19971; });
(void)(co_await Each{({ const Value t19972 = a2_15626; ({ const Value t19973[] = {get(S37_15625, NM(7), SITE(12993)), get(S37_15625, NM(139), SITE(12994)), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t19972, NM(1062), SITE(12995), t19973, uint32_t(3)); }); })});
Value b_15627 = ({ const Value t19974 = S37_15625; ({ const Value t19975[] = {TX(1008)}; invoke(t19974, NM(1064), SITE(12996), t19975, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19976 = b_15627; ({ const Value t19977[] = {add(get(S37_15625, NM(7), SITE(12997)), Value(1.0)), get(S37_15625, NM(139), SITE(12998))}; invoke(t19976, NM(1062), SITE(12999), t19977, uint32_t(2)); }); })});
(void)({ const double t19978 = 1.0; set(a2_15626, NM(145), Value(t19978), SITE(13000)); t19978; });
(void)({ const double t19979 = (-1.0); set(b_15627, NM(145), Value(t19979), SITE(13001)); t19979; });
(void)(co_await Each{({ const Value t19980 = b_15627; ({ const Value t19981[] = {TX(800), Value(2.0)}; invoke(t19980, NM(1066), SITE(13002), t19981, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19982 = b_15627; ({ const Value t19983[] = {TX(1320), Value(3.0)}; invoke(t19982, NM(1066), SITE(13003), t19983, uint32_t(2)); }); })});
(void)({ const Value t19984 = S37_15625; ({ const Value t19985[] = {TX(1283), Value((-24.0)), b_15627}; invoke(t19984, NM(1048), SITE(13004), t19985, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19986 = b_15627; ({ const Value t19987[] = {TX(1252), Value(1.5), made(SHAPE(140), {TX(1374)})}; invoke(t19986, NM(1066), SITE(13005), t19987, uint32_t(3)); }); })});
Value hi_15628 = (equal(get(get(S37_15625, NM(1015), SITE(13006)), NM(161), SITE(13007)), TX(1150)) ? TX(1138) : TX(1358));
(void)(co_await Each{({ const Value t19988 = S37_15625; ({ const Value t19989[] = {({ const Value t19990 = a2_15626; ({ const Value t19991[] = {hi_15628, Value(2.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t19990, NM(1066), SITE(13008), t19991, uint32_t(3)); }); }), ({ const Value t19992 = b_15627; ({ const Value t19993[] = {hi_15628, Value(2.0)}; invoke(t19992, NM(1066), SITE(13009), t19993, uint32_t(2)); }); })}; invoke(t19988, NM(300), SITE(13010), t19989, uint32_t(2)); }); })});
(void)({ const Value t19994 = S37_15625; ({ const Value t19995[] = {({ const Value t19996 = b_15627; invoke(t19996, NM(581), SITE(13011), nullptr, uint32_t(0)); })}; invoke(t19994, NM(343), SITE(13012), t19995, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19997 = a2_15626; ({ const Value t19998[] = {Value(0.0), made(SHAPE(234), {Value(true), Value(0.8)})}; invoke(t19997, NM(581), SITE(13013), t19998, uint32_t(2)); }); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 41427
Value f1359(Value P15_15752) { Globals& G = *now_; 
(void)({ const Value t20754[] = {TX(1399), Value(2.0), made(SHAPE(264), {G.NM_1476, TX(1002), Value(1.0), TX(41)}), Value(function(w1360, "", 1, {}, 0))}; call(P15_15752, undefined, t20754, uint32_t(4)); });
(void)({ const Value t20755[] = {TX(1400), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(993), TX(1002)}), Value(5.0)}), Value(function(w1361, "", 1, {}, 0))}; call(P15_15752, undefined, t20755, uint32_t(4)); });
(void)({ const Value t20756[] = {TX(1401), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(993), TX(1002)}), Value(4.0)}), Value(function(w1368, "", 1, {}, 0))}; call(P15_15752, undefined, t20756, uint32_t(4)); });
(void)({ const Value t20757[] = {TX(1402), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(1002), TX(993)}), Value(4.0)}), Value(function(w1370, "", 1, {}, 0))}; call(P15_15752, undefined, t20757, uint32_t(4)); });
(void)({ const Value t20758[] = {TX(1403), Value(2.0), made(SHAPE(266), {G.NM_1476, listed({TX(71), TX(993), TX(1002)}), Value(5.0), Value(function(w1378, "when", 1, {}, 2))}), Value(function(w1379, "", 1, {}, 0))}; call(P15_15752, undefined, t20758, uint32_t(4)); });
(void)({ const Value t20759[] = {TX(1404), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(1002), TX(71), TX(993)}), Value(6.0)}), Value(function(w1380, "", 1, {}, 0))}; call(P15_15752, undefined, t20759, uint32_t(4)); });
(void)({ const Value t20760[] = {TX(1405), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(993)}), Value(4.0)}), Value(function(w1382, "", 1, {}, 0))}; call(P15_15752, undefined, t20760, uint32_t(4)); });
(void)({ const Value t20761[] = {TX(1406), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(1002)}), Value(3.0)}), Value(function(w1383, "", 1, {}, 0))}; call(P15_15752, undefined, t20761, uint32_t(4)); });
(void)({ const Value t20762[] = {TX(1407), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(1002), TX(993)}), Value(7.0)}), Value(function(w1384, "", 1, {}, 0))}; call(P15_15752, undefined, t20762, uint32_t(4)); });
(void)({ const Value t20763[] = {TX(1408), Value(2.0), made(SHAPE(267), {G.NM_1476, TX(1409), Value(4.0), TX(41)}), Value(function(w1388, "", 1, {}, 0))}; call(P15_15752, undefined, t20763, uint32_t(4)); });
(void)({ const Value t20764[] = {TX(1410), Value(2.0), made(SHAPE(268), {G.NM_1476, listed({TX(1002), TX(993), TX(71)}), Value(6.0), Value(false)}), Value(function(w1389, "", 1, {}, 0))}; call(P15_15752, undefined, t20764, uint32_t(4)); });
(void)({ const Value t20765[] = {TX(1411), Value(2.0), made(SHAPE(264), {G.NM_1476, TX(1002), Value(1.0), TX(41)}), Value(function(w1390, "", 1, {}, 0))}; call(P15_15752, undefined, t20765, uint32_t(4)); });
(void)({ const Value t20766[] = {TX(1412), Value(2.0), made(SHAPE(269), {G.NM_1476, TX(1002), Value(1.0), TX(41), Value(true)}), Value(function(w1391, "", 1, {}, 0))}; call(P15_15752, undefined, t20766, uint32_t(4)); });
(void)({ const Value t20767[] = {TX(1413), Value(2.0), made(SHAPE(264), {G.NM_1476, TX(1002), Value(1.0), TX(41)}), Value(function(w1393, "", 1, {}, 0))}; call(P15_15752, undefined, t20767, uint32_t(4)); });
(void)({ const Value t20768[] = {TX(1414), Value(2.0), made(SHAPE(222), {listed({TX(35), TX(34)}), listed({TX(993), TX(1002), TX(71)}), Value(5.0), Value(true)}), Value(function(w1394, "", 1, {}, 0))}; call(P15_15752, undefined, t20768, uint32_t(4)); });
(void)({ const Value t20769[] = {TX(1415), Value(2.0), made(SHAPE(270), {G.NM_1476, listed({TX(348), TX(71), TX(993)}), Value(4.0), Value(true)}), Value(function(w1400, "", 1, {}, 0))}; call(P15_15752, undefined, t20769, uint32_t(4)); });
(void)({ const Value t20770[] = {TX(1416), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(1002), TX(71)}), Value(4.0)}), Value(function(w1403, "", 1, {}, 0))}; call(P15_15752, undefined, t20770, uint32_t(4)); });
(void)({ const Value t20771[] = {TX(1417), Value(2.0), made(SHAPE(271), {listed({TX(34), TX(36)}), listed({TX(71), TX(348), TX(993)}), Value(4.0), Value(true), Value(true)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_15752, undefined, t20771, uint32_t(4)); });
(void)({ const Value t20772[] = {TX(1418), Value(3.0), made(SHAPE(272), {G.NM_1476, TX(71), Value(1.0), TX(41), TX(1419), Value(true)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_15752, undefined, t20772, uint32_t(4)); });
(void)({ const Value t20773[] = {TX(1420), Value(3.0), made(SHAPE(272), {G.NM_1476, TX(1002), Value(1.0), TX(41), TX(1419), Value(true)}), Value(function(w1432, "", 1, {}, 0))}; call(P15_15752, undefined, t20773, uint32_t(4)); });
(void)({ const Value t20774[] = {TX(1421), Value(3.0), made(SHAPE(273), {G.NM_1476, listed({TX(993), TX(1002), TX(71)}), Value(6.0), TX(1422)}), Value(function(w1435, "", 1, {}, 0))}; call(P15_15752, undefined, t20774, uint32_t(4)); });
(void)({ const Value t20775[] = {TX(1423), Value(3.0), made(SHAPE(274), {G.NM_1476, TX(1002), Value(1.0), TX(41), TX(1419)}), Value(function(w1436, "", 1, {}, 0))}; call(P15_15752, undefined, t20775, uint32_t(4)); });
(void)({ const Value t20776[] = {TX(1424), Value(3.0), made(SHAPE(274), {G.NM_1476, TX(71), Value(1.0), TX(41), TX(1419)}), Value(function(w1437, "", 1, {}, 0))}; call(P15_15752, undefined, t20776, uint32_t(4)); });
(void)({ const Value t20777[] = {TX(1425), Value(3.0), made(SHAPE(273), {G.NM_1476, listed({TX(1002), TX(71), TX(993)}), Value(5.0), TX(1419)}), Value(function(w1439, "", 1, {}, 0))}; call(P15_15752, undefined, t20777, uint32_t(4)); });
(void)({ const Value t20778[] = {TX(1426), Value(3.0), made(SHAPE(273), {G.NM_1476, listed({TX(71), TX(1002)}), Value(5.0), TX(1419)}), Value(function(w1440, "", 1, {}, 0))}; call(P15_15752, undefined, t20778, uint32_t(4)); });
(void)({ const Value t20779[] = {TX(1427), Value(3.0), made(SHAPE(274), {G.NM_1476, TX(1022), Value(1.0), TX(41), TX(1419)}), Value(function(w1441, "", 1, {}, 0))}; call(P15_15752, undefined, t20779, uint32_t(4)); });
(void)({ const Value t20780[] = {TX(1428), Value(3.0), made(SHAPE(138), {listed({TX(62)}), listed({TX(71), TX(1002)}), Value(6.0)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_15752, undefined, t20780, uint32_t(4)); });
(void)({ const Value t20781[] = {TX(1429), Value(3.0), made(SHAPE(222), {listed({TX(62)}), listed({TX(1002), TX(71)}), Value(7.0), Value(false)}), Value(function(w1448, "", 1, {}, 0))}; call(P15_15752, undefined, t20781, uint32_t(4)); });
(void)({ const Value t20782[] = {TX(1430), Value(3.0), made(SHAPE(159), {listed({TX(62)}), TX(1022), Value(1.0)}), Value(function(w1456, "", 1, {}, 0))}; call(P15_15752, undefined, t20782, uint32_t(4)); });
(void)({ const Value t20783[] = {TX(1431), Value(3.0), made(SHAPE(275), {listed({TX(34)}), TX(71), Value(1.0), TX(41), Value(12.0)}), Value(function(w1463, "", 1, {}, 0))}; call(P15_15752, undefined, t20783, uint32_t(4)); });
(void)({ const Value t20784[] = {TX(1432), Value(3.0), made(SHAPE(138), {listed({TX(34)}), listed({TX(1002), TX(71)}), Value(6.0)}), Value(function(w1467, "", 1, {}, 0))}; call(P15_15752, undefined, t20784, uint32_t(4)); });
(void)({ const Value t20785[] = {TX(1433), Value(3.0), made(SHAPE(138), {listed({TX(43), TX(35)}), listed({TX(348), TX(71), TX(993)}), Value(6.0)}), Value(function(w1469, "", 1, {}, 0))}; call(P15_15752, undefined, t20785, uint32_t(4)); });
(void)({ const Value t20786[] = {TX(1434), Value(3.0), made(SHAPE(138), {listed({TX(35), TX(36), TX(43), TX(62)}), listed({TX(1002), TX(71)}), Value(7.0)}), Value(function(w1472, "", 1, {}, 0))}; call(P15_15752, undefined, t20786, uint32_t(4)); });
(void)({ const Value t20787[] = {TX(1435), Value(3.0), made(SHAPE(222), {listed({TX(79), TX(146)}), listed({TX(71), TX(1002)}), Value(7.0), Value(false)}), Value(function(w1475, "", 1, {}, 0))}; call(P15_15752, undefined, t20787, uint32_t(4)); });
(void)({ const Value t20788[] = {TX(1436), Value(3.0), made(SHAPE(187), {listed({TX(79)}), TX(1002), Value(1.0), TX(41)}), Value(function(w1481, "", 1, {}, 0))}; call(P15_15752, undefined, t20788, uint32_t(4)); });
(void)({ const Value t20789[] = {TX(1437), Value(3.0), made(SHAPE(159), {listed({TX(79)}), listed({TX(1002), TX(348), TX(993)}), Value(1.0)}), Value(function(w1486, "", 1, {}, 0))}; call(P15_15752, undefined, t20789, uint32_t(4)); });
(void)({ const Value t20790[] = {TX(638), Value(3.0), made(SHAPE(276), {G.NM_1476, TX(1002), Value(1.0), TX(1419), Value(true)}), Value(function(w1489, "", 1, {}, 0))}; call(P15_15752, undefined, t20790, uint32_t(4)); });
(void)({ const Value t20791[] = {TX(1438), Value(3.0), made(SHAPE(227), {listed({TX(64)}), listed({TX(1002), TX(71)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_15752, undefined, t20791, uint32_t(4)); });
return undefined;
}
// function 41512
Value w1377(const Call& c) { (void)c;     Value b_15784 = c[0]; 
return ({ const Value t21043 = b_15784; ({ const Value t21044[] = {Value(1.0)}; invoke(t21043, NM(581), SITE(13663), t21044, uint32_t(1)); }); });
}
// each 42751
static Sleeper g1506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16091 = c[0]; Value l_16092 = c[1]; 
Value a2_16093 = ({ const Value t23532 = S37_16091; ({ const Value t23533[] = {l_16092}; invoke(t23532, NM(1063), SITE(15376), t23533, uint32_t(1)); }); });
(void)({ const Value t23534 = S37_16091; ({ const Value t23535[] = {TX(1384), Value((-26.0)), a2_16093}; invoke(t23534, NM(1048), SITE(15377), t23535, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23536 = a2_16093; ({ const Value t23537[] = {TX(1342), Value(2.0)}; invoke(t23536, NM(1066), SITE(15378), t23537, uint32_t(2)); }); })});
co_return undefined;
}
Value w1506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43324
Value w1578(const Call& c) { (void)c;   const Value S37_16281 = c.fn->held_()[0];  Value a2_16289 = c[0]; Value i_16290 = c[1]; 
return ({ const Value t24785 = Value(function(w1579, "", 0, {a2_16289, S37_16281, i_16290}, 0)); call(t24785, undefined, nullptr, uint32_t(0)); });
}
// function 43334
static Sleeper g1580(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16291 = c[0]; 
Value a2_16292 = ({ const Value t24797 = S37_16291; ({ const Value t24798[] = {TX(1008), ({ const Value t24799 = S37_16291; ({ const Value t24800[] = {TX(13), TX(9)}; invoke(t24799, NM(1063), SITE(16210), t24800, uint32_t(2)); }); })}; invoke(t24797, NM(1064), SITE(16211), t24798, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24801 = a2_16292; ({ const Value t24802[] = {get(S37_16291, NM(7), SITE(16212)), get(S37_16291, NM(139), SITE(16213))}; invoke(t24801, NM(1062), SITE(16214), t24802, uint32_t(2)); }); })});
const Value t24804 = listOf(({ const Value t24803[] = {S37_16291}; call(G.snack_1501, undefined, t24803, uint32_t(1)); })); Value has10_16293 = element(t24804, 0.0); Value p_16294 = element(t24804, 1.0);
(void)(co_await Each{({ const Value t24805 = a2_16292; ({ const Value t24806[] = {p_16294, ({ const Value t24807 = S37_16291; ({ const Value t24808[] = {Value(8.0), Value(16.0)}; invoke(t24807, NM(146), SITE(16215), t24808, uint32_t(2)); }); }), made(SHAPE(143), {has10_16293, TX(1498)})}; invoke(t24805, NM(1066), SITE(16216), t24806, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24809[] = {S37_16291, a2_16292, ({ const Value t24810 = S37_16291; ({ const Value t24811[] = {Value(10.0), Value(25.0)}; invoke(t24810, NM(146), SITE(16217), t24811, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t24809, uint32_t(3)); })});
if (truthy(({ const Value t24812 = S37_16291; ({ const Value t24813[] = {Value(0.3)}; invoke(t24812, NM(254), SITE(16218), t24813, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24814[] = {S37_16291, a2_16292, Value(14.0)}; call(G.smoker_6631, undefined, t24814, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t24815 = a2_16292; invoke(t24815, NM(581), SITE(16219), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1580(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1580(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43402
static Sleeper g1588(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16335 = c[0]; 
Value a2_16336 = ({ const Value t24915 = S37_16335; ({ const Value t24916[] = {({ const Value t24917 = S37_16335; ({ const Value t24918[] = {TX(1219), TX(996)}; invoke(t24917, NM(1063), SITE(16272), t24918, uint32_t(2)); }); }), TX(13)}; invoke(t24915, NM(1064), SITE(16273), t24916, uint32_t(2)); }); }); Value b_16337 = ({ const Value t24919 = S37_16335; ({ const Value t24920[] = {({ const Value t24921 = S37_16335; ({ const Value t24922[] = {TX(40), TX(995), TX(1042)}; invoke(t24921, NM(1063), SITE(16274), t24922, uint32_t(3)); }); }), TX(9)}; invoke(t24919, NM(1064), SITE(16275), t24920, uint32_t(2)); }); }); Value p_16338 = ({ const Value t24923 = S37_16335; ({ const Value t24924[] = {({ const Value t24925 = S37_16335; ({ const Value t24926[] = {G.DOGS_1488}; invoke(t24925, NM(1063), SITE(16276), t24926, uint32_t(1)); }); }), a2_16336}; invoke(t24923, NM(1065), SITE(16277), t24924, uint32_t(2)); }); }); Value q2_16339 = ({ const Value t24927 = S37_16335; ({ const Value t24928[] = {({ const Value t24929 = S37_16335; ({ const Value t24930[] = {G.DOGS_1488}; invoke(t24929, NM(1063), SITE(16278), t24930, uint32_t(1)); }); }), b_16337}; invoke(t24927, NM(1065), SITE(16279), t24928, uint32_t(2)); }); });
(void)({ const Value t24932 = ({ const Value t24931 = ({ 0.0; undefined; }); set(b_16337, NM(58), t24931, SITE(16280)); t24931; }); set(a2_16336, NM(58), t24932, SITE(16281)); t24932; });
(void)(co_await Each{({ const Value t24933 = S37_16335; ({ const Value t24934[] = {({ const Value t24935 = a2_16336; ({ const Value t24936[] = {Value((num(get(S37_16335, NM(7), SITE(16282))) - 1.2)), get(S37_16335, NM(139), SITE(16283)), G.slow2_1487}; invoke(t24935, NM(1062), SITE(16284), t24936, uint32_t(3)); }); }), ({ const Value t24937 = b_16337; ({ const Value t24938[] = {add(get(S37_16335, NM(7), SITE(16285)), Value(1.2)), get(S37_16335, NM(139), SITE(16286)), G.slow2_1487}; invoke(t24937, NM(1062), SITE(16287), t24938, uint32_t(3)); }); })}; invoke(t24933, NM(300), SITE(16288), t24934, uint32_t(2)); }); })});
(void)({ const bool t24940 = ({ const bool t24939 = true; set(q2_16339, NM(1067), Value(t24939), SITE(16289)); t24939; }); set(p_16338, NM(1067), Value(t24940), SITE(16290)); t24940; });
(void)(co_await Each{({ const Value t24941 = S37_16335; ({ const Value t24942[] = {({ const Value t24943 = p_16338; ({ const Value t24944[] = {Value((num(get(S37_16335, NM(7), SITE(16291))) - 0.45)), Value((num(get(S37_16335, NM(139), SITE(16292))) - 0.1)), made(SHAPE(229), {Value(0.7)})}; invoke(t24943, NM(1062), SITE(16293), t24944, uint32_t(3)); }); }), ({ const Value t24945 = q2_16339; ({ const Value t24946[] = {add(get(S37_16335, NM(7), SITE(16294)), Value(0.45)), Value((num(get(S37_16335, NM(139), SITE(16295))) - 0.1)), made(SHAPE(229), {Value(0.7)})}; invoke(t24945, NM(1062), SITE(16296), t24946, uint32_t(3)); }); })}; invoke(t24941, NM(300), SITE(16297), t24942, uint32_t(2)); }); })});
(void)({ const double t24947 = 1.0; set(p_16338, NM(145), Value(t24947), SITE(16298)); t24947; });
(void)({ const double t24948 = (-1.0); set(q2_16339, NM(145), Value(t24948), SITE(16299)); t24948; });
(void)({ const double t24950 = ({ const double t24949 = 9.0; set(q2_16339, NM(909), Value(t24949), SITE(16300)); t24949; }); set(p_16338, NM(909), Value(t24950), SITE(16301)); t24950; });
(void)(co_await Each{({ const Value t24951[] = {S37_16335, a2_16336, b_16337, ({ const Value t24952 = S37_16335; ({ const Value t24953[] = {Value(9.0), Value(18.0)}; invoke(t24952, NM(146), SITE(16302), t24953, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t24951, uint32_t(4)); })});
(void)({ const bool t24955 = ({ const bool t24954 = false; set(q2_16339, NM(1067), Value(t24954), SITE(16303)); t24954; }); set(p_16338, NM(1067), Value(t24955), SITE(16304)); t24955; });
(void)({ const double t24957 = ({ const double t24956 = 5.0; set(q2_16339, NM(909), Value(t24956), SITE(16305)); t24956; }); set(p_16338, NM(909), Value(t24957), SITE(16306)); t24957; });
(void)(co_await Each{({ const Value t24958 = S37_16335; ({ const Value t24959[] = {({ const Value t24960 = a2_16336; ({ const Value t24961[] = {Value(1.0), G.slow2_1487}; invoke(t24960, NM(581), SITE(16307), t24961, uint32_t(2)); }); }), ({ const Value t24962 = b_16337; ({ const Value t24963[] = {Value((-1.0)), G.slow2_1487}; invoke(t24962, NM(581), SITE(16308), t24963, uint32_t(2)); }); })}; invoke(t24958, NM(300), SITE(16309), t24959, uint32_t(2)); }); })});
co_return undefined;
}
Value w1588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43556
Value w1597(const Call& c) { (void)c;   const Value l_16378 = c.fn->held_()[0]; const Value S37_16377 = c.fn->held_()[1];  Value a2_16379 = c[0]; Value i_16380 = c[1]; 
return ({ const Value t25252 = Value(function(w1598, "", 0, {a2_16379, i_16380, l_16378, S37_16377}, 0)); call(t25252, undefined, nullptr, uint32_t(0)); });
}
// function 45309
static Sleeper g1676(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16632 = c[0]; 
const Value t26804 = listOf(({ const Value t26803[] = {S37_16632, TX(1003), Value(2.0), TX(13), Value(1.7)}; call(G.group5_1506, undefined, t26803, uint32_t(5)); })); Value a2_16633 = element(t26804, 0.0); Value b_16634 = element(t26804, 1.0); Value c2_16635 = ({ const Value t26805 = S37_16632; ({ const Value t26806[] = {TX(996), TX(13)}; invoke(t26805, NM(1064), SITE(17489), t26806, uint32_t(2)); }); }); Value g_16636 = ({ const Value t26807 = S37_16632; ({ const Value t26808[] = {TX(1652), Value((num(get(a2_16633, NM(7), SITE(17490))) - 0.85)), get(S37_16632, NM(139), SITE(17491)), made(SHAPE(294), {Value(0.5)})}; invoke(t26807, NM(684), SITE(17492), t26808, uint32_t(4)); }); });
(void)({ const Value t26812 = ({ const Value t26811 = ({ const Value t26810 = ({ const Value t26809 = TX(1252); set(b_16634, NM(144), t26809, SITE(17493)); t26809; }); set(a2_16633, NM(144), t26810, SITE(17494)); t26810; }); set(b_16634, NM(487), t26811, SITE(17495)); t26811; }); set(a2_16633, NM(487), t26812, SITE(17496)); t26812; });
(void)({ const Value t26813 = c2_16635; const Value t26815 = get(t26813, NM(7), SITE(17497)); const double t26816 = (num(t26815) - 5.0); set(t26813, NM(7), Value(t26816), SITE(17498)); t26816; });
Value tie_16637 = ({ const Value t26817 = S37_16632; ({ const Value t26818[] = {({ const Value t26819 = Value(function(w1677, "", 0, {g_16636, a2_16633, b_16634}, 0)); call(t26819, undefined, nullptr, uint32_t(0)); })}; invoke(t26817, NM(343), SITE(17499), t26818, uint32_t(1)); }); });
(void)({ tie_16637; undefined; });
(void)(co_await Each{({ const Value t26820 = S37_16632; ({ const Value t26821[] = {({ const Value t26822 = a2_16633; ({ const Value t26823[] = {add(get(S37_16632, NM(7), SITE(17500)), Value(0.85)), get(S37_16632, NM(139), SITE(17501)), made(SHAPE(251), {Value(0.6), Value(true)})}; invoke(t26822, NM(1062), SITE(17502), t26823, uint32_t(3)); }); }), ({ const Value t26824 = b_16634; ({ const Value t26825[] = {Value((num(get(S37_16632, NM(7), SITE(17503))) - 0.85)), get(S37_16632, NM(139), SITE(17504)), made(SHAPE(251), {Value(0.6), Value(true)})}; invoke(t26824, NM(1062), SITE(17505), t26825, uint32_t(3)); }); })}; invoke(t26820, NM(300), SITE(17506), t26821, uint32_t(2)); }); })});
(void)({ const double t26826 = 0.02; set(g_16636, NM(664), Value(t26826), SITE(17507)); t26826; });
(void)({ const double t26828 = ({ const double t26827 = 0.0; set(b_16634, NM(487), Value(t26827), SITE(17508)); t26827; }); set(a2_16633, NM(487), Value(t26828), SITE(17509)); t26828; });
(void)(co_await Each{({ const Value t26829 = S37_16632; ({ const Value t26830[] = {({ const Value t26831 = a2_16633; ({ const Value t26832[] = {TX(1385), Value(3.0)}; invoke(t26831, NM(1066), SITE(17510), t26832, uint32_t(2)); }); }), ({ const Value t26833 = b_16634; ({ const Value t26834[] = {TX(1006), Value(3.0)}; invoke(t26833, NM(1066), SITE(17511), t26834, uint32_t(2)); }); })}; invoke(t26829, NM(300), SITE(17512), t26830, uint32_t(2)); }); })});
(void)({ const Value t26835 = S37_16632; ({ const Value t26836[] = {({ const Value t26837 = c2_16635; ({ const Value t26838[] = {Value((num(get(S37_16632, NM(7), SITE(17513))) - 2.4)), get(S37_16632, NM(139), SITE(17514)), G.slow3_1505}; invoke(t26837, NM(1062), SITE(17515), t26838, uint32_t(3)); }); })}; invoke(t26835, NM(343), SITE(17516), t26836, uint32_t(1)); }); });
(void)({ const double t26839 = 1.0; set(g_16636, NM(225), Value(t26839), SITE(17517)); t26839; });
(void)({ const Value t26840 = S37_16632; ({ const Value t26841[] = {TX(1461), Value((-20.0)), g_16636}; invoke(t26840, NM(1048), SITE(17518), t26841, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26842 = S37_16632; ({ const Value t26843[] = {({ const Value t26844 = a2_16633; ({ const Value t26845[] = {TX(361), Value(1.6)}; invoke(t26844, NM(1066), SITE(17519), t26845, uint32_t(2)); }); }), ({ const Value t26846 = b_16634; ({ const Value t26847[] = {TX(361), Value(1.6)}; invoke(t26846, NM(1066), SITE(17520), t26847, uint32_t(2)); }); })}; invoke(t26842, NM(300), SITE(17521), t26843, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26848 = c2_16635; ({ const Value t26849[] = {TX(800), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26848, NM(1066), SITE(17522), t26849, uint32_t(3)); }); })});
(void)({ const double t26850 = 0.0; set(g_16636, NM(225), Value(t26850), SITE(17523)); t26850; });
(void)({ const double t26851 = 0.5; set(g_16636, NM(664), Value(t26851), SITE(17524)); t26851; });
(void)({ const Value t26853 = ({ const Value t26852 = TX(1252); set(b_16634, NM(487), t26852, SITE(17525)); t26852; }); set(a2_16633, NM(487), t26853, SITE(17526)); t26853; });
(void)(co_await Each{({ const Value t26854 = S37_16632; ({ const Value t26855[] = {({ const Value t26856 = a2_16633; ({ const Value t26857[] = {add(element(get(S37_16632, NM(348), SITE(17527)), 1.0), Value(4.0)), get(S37_16632, NM(139), SITE(17528)), made(SHAPE(251), {Value(1.0), Value(true)})}; invoke(t26856, NM(1062), SITE(17529), t26857, uint32_t(3)); }); }), ({ const Value t26858 = b_16634; ({ const Value t26859[] = {add(element(get(S37_16632, NM(348), SITE(17530)), 1.0), Value(2.3)), get(S37_16632, NM(139), SITE(17531)), made(SHAPE(251), {Value(1.0), Value(true)})}; invoke(t26858, NM(1062), SITE(17532), t26859, uint32_t(3)); }); }), ({ const Value t26860 = Value(function(w1678, "", 0, {S37_16632, c2_16635}, 0)); call(t26860, undefined, nullptr, uint32_t(0)); })}; invoke(t26854, NM(300), SITE(17533), t26855, uint32_t(3)); }); })});
(void)({ const bool t26863 = ({ const bool t26862 = ({ const bool t26861 = true; set(b_16634, NM(1070), Value(t26861), SITE(17534)); t26861; }); set(a2_16633, NM(1070), Value(t26862), SITE(17535)); t26862; }); set(g_16636, NM(1070), Value(t26863), SITE(17536)); t26863; });
(void)(co_await Each{({ const Value t26864 = c2_16635; ({ const Value t26865[] = {Value(1.0), G.slow3_1505}; invoke(t26864, NM(581), SITE(17537), t26865, uint32_t(2)); }); })});
co_return undefined;
}
Value w1676(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1676(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45485
Value w1704(const Call& c) { (void)c;     Value a2_16697 = c[0]; 
return ({ const Value t27228 = a2_16697; ({ const Value t27229[] = {Value(1.0)}; invoke(t27228, NM(581), SITE(17785), t27229, uint32_t(1)); }); });
}
// function 45517
Value w1709(const Call& c) { (void)c;   const Value S37_16709 = c.fn->held_()[0];  Value a2_16716 = c[0]; 
return ({ const Value t27314 = a2_16716; ({ const Value t27315[] = {({ const Value t27316 = S37_16709; ({ const Value t27317[] = {TX(1446), TX(1112), TX(1659)}; invoke(t27316, NM(1063), SITE(17841), t27317, uint32_t(3)); }); }), Value(7.0)}; invoke(t27314, NM(1066), SITE(17842), t27315, uint32_t(2)); }); });
}
// function 45787
Value w1741(const Call& c) { (void)c;   const Value last4_16854 = c.fn->held_()[0];  Value q2_16881 = c[0]; 
return Value(((num(q2_16881) * num(last4_16854)) < 0.0));
}
// fetchLive 52089
static Sleeper g1839(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_18164 = c[0]; Value t30173 = c[1]; if (t30173.undef()) t30173 = get(global(NM(693), SITE(19786)), NM(1244), SITE(19787)); Value get_18165 = t30173; 
{ bool t30176 = false; Value t30175; try {
Value u_18166 = glue({TX(1693), get(place9_18164, NM(421), SITE(19788)), TX(1694), get(place9_18164, NM(1245), SITE(19789)), TX(1695)}); Value stop2_18167 = construct(global(NM(1246), SITE(19790)), nullptr, uint32_t(0)); Value k_18168 = ({ const Value t30177[] = {Value(function(w1840, "", 0, {stop2_18167}, 2)), Value(8000.0)}; call(global(NM(579), SITE(19791)), undefined, t30177, uint32_t(2)); }); Value r_18169 = (co_await Wait{({ const Value t30178[] = {u_18166, made(SHAPE(349), {get(stop2_18167, NM(1247), SITE(19792)), TX(1696), TX(1697)})}; call(get_18165, undefined, t30178, uint32_t(2)); })});
(void)({ const Value t30179[] = {k_18168}; call(global(NM(1250), SITE(19793)), undefined, t30179, uint32_t(1)); });
if (!truthy(get(r_18169, NM(1251), SITE(19794)))) {
co_return null;
}
Value d_18170 = (co_await Wait{({ const Value t30180 = r_18169; invoke(t30180, NM(1252), SITE(19795), nullptr, uint32_t(0)); })});
co_return f1842(d_18170);
}
 catch (Thrown& t30174) { t30176 = true; t30175 = t30174.v; } if (t30176) { 
co_return null;
} }
}
Value w1839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 55071
Value w1870(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18351 = c[0]; 
return ({ const Value t30617[] = {p2_18351, Value(0.34)}; call(G.leaf_1839, undefined, t30617, uint32_t(2)); });
}
// thick 55483
double f1899(Value X_18497, Value sd_18441, Box* e_18495) { Globals& G = *now_; 
return Jmax(0.0, ({ double t31141 = (0.08 + (0.24 * num(({ const Value t31137[] = {sd_18441, Value((1094.0 + double(i32(num(e_18495->v)) & i32(3.0)))), Value(({ double t31138 = (num(X_18497) / 5.5); (t31138 + (num(e_18495->v) * 2.0)); }))}; call(G.noise_261, undefined, t31137, uint32_t(3)); })))); (t31141 + (0.05 * num(({ const Value t31139[] = {sd_18441, Value(1098.0), ({ double t31140 = (num(X_18497) / 0.9); add(Value(t31140), e_18495->v); })}; call(G.noise_261, undefined, t31139, uint32_t(3)); })))); }));
}
// tab 56832
Value f2044(Value T5_19491, double n3_19492, double m3_19493, Value el2_19370, Value wa_19394) { Globals& G = *now_; 
Value at15_19494 = ({ const Value t32886[] = {G.SE_1888, el2_19370, G.W4_1911}; call(G.near4_1910, undefined, t32886, uint32_t(3)); }); Value o_19495 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_19496 = 0.0;
for (; (a2_19496 < 3.0); (a2_19496 = (a2_19496 + 1.0))) {
if (less(element(wa_19394, a2_19496), Value(0.001), 1)) {
{ double k_19497 = 0.0;
for (; (k_19497 < 4.0); (k_19497 = (k_19497 + 1.0))) {
{
double g_19498 = ({ Value t32890 = ({ Value t32889 = G.W4_1911; element(t32889, k_19497); }); (num(t32890) * num(element(wa_19394, a2_19496))); });
if (truthy(g_19498)) {
{
double j_19499 = (((({ double t32892 = (num(add(Value(({ double t32891 = a2_19496; (t32891 * num(G.NS_1900)); })), at15_19494)) - 1.0); (t32892 + k_19497); }) * n3_19492) + m3_19493) * 3.0);
(void)({ const Value t32893 = o_19495; const Value t32894 = Value(0.0); const Value t32895 = element(t32893, t32894); const Value t32896 = add(t32895, Value((g_19498 * num(element(T5_19491, j_19499))))); put(t32893, t32894, t32896); t32896; });
(void)({ const Value t32897 = o_19495; const Value t32898 = Value(1.0); const Value t32899 = element(t32897, t32898); const Value t32900 = add(t32899, Value((g_19498 * num(element(T5_19491, (j_19499 + 1.0)))))); put(t32897, t32898, t32900); t32900; });
(void)({ const Value t32901 = o_19495; const Value t32902 = Value(2.0); const Value t32903 = element(t32901, t32902); const Value t32904 = add(t32903, Value((g_19498 * num(element(T5_19491, (j_19499 + 2.0)))))); put(t32901, t32902, t32904); t32904; });
}
}
}
} }
}
} }
return o_19495;
}
// box_ 60310
Value f2218(Value x_21208, Value yy_21209, Value ww_21210, Value hh_21211, Box* c2_19900, Box* X_21186, double m3_21185, Box* y_21187) { 
return ({ const Value t37619 = c2_19900->v; ({ const Value t37620[] = {({ Value t37621 = X_21186->v; add(t37621, Value((num(x_21208) * m3_21185))); }), Value(({ Value t37622 = y_21187->v; (num(t37622) - (num(add(yy_21209, hh_21211)) * m3_21185)); })), Value((num(ww_21210) * m3_21185)), Value((num(hh_21211) * m3_21185))}; invoke(t37619, NM(245), SITE(24100), t37620, uint32_t(4)); }); });
}
Value w2218(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_21186 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_21185 = num(c.fn->held_()[2]); Box* y_21187 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2218(c[0], c[1], c[2], c[3], c2_19900, X_21186, m3_21185, y_21187)); }
// picnic2 61982
Value f2317(double x_21959, Value y_21960, Value a2_21961, Box* c2_19900) { Globals& G = *now_; 
(void)({ Value t39352 = c2_19900->v; ({ const Value t39351 = ({ const Value t39350[] = {G.WHITE9_1972, a2_21961}; call(G.css2_1896, undefined, t39350, uint32_t(2)); }); set(t39352, NM(179), t39351, SITE(25118)); t39351; }); });
(void)({ const double t39353 = 1.2; set(c2_19900->v, NM(183), Value(t39353), SITE(25119)); t39353; });
(void)({ const Value t39354 = c2_19900->v; invoke(t39354, NM(180), SITE(25120), nullptr, uint32_t(0)); });
(void)({ const Value t39355 = c2_19900->v; ({ const Value t39356[] = {Value((x_21959 - 4.0)), Value((num(y_21960) - 2.0))}; invoke(t39355, NM(187), SITE(25121), t39356, uint32_t(2)); }); });
(void)({ const Value t39357 = c2_19900->v; ({ const Value t39358[] = {Value((x_21959 + 4.0)), Value((num(y_21960) - 2.0))}; invoke(t39357, NM(186), SITE(25122), t39358, uint32_t(2)); }); });
(void)({ const Value t39359 = c2_19900->v; ({ const Value t39360[] = {Value((x_21959 - 6.0)), add(y_21960, Value(1.4))}; invoke(t39359, NM(187), SITE(25123), t39360, uint32_t(2)); }); });
(void)({ const Value t39361 = c2_19900->v; ({ const Value t39362[] = {Value((x_21959 + 6.0)), add(y_21960, Value(1.4))}; invoke(t39361, NM(186), SITE(25124), t39362, uint32_t(2)); }); });
(void)({ const Value t39363 = c2_19900->v; ({ const Value t39364[] = {Value((x_21959 - 2.4)), Value((num(y_21960) - 2.0))}; invoke(t39363, NM(187), SITE(25125), t39364, uint32_t(2)); }); });
(void)({ const Value t39365 = c2_19900->v; ({ const Value t39366[] = {Value((x_21959 - 4.4)), add(y_21960, Value(5.0))}; invoke(t39365, NM(186), SITE(25126), t39366, uint32_t(2)); }); });
(void)({ const Value t39367 = c2_19900->v; ({ const Value t39368[] = {Value((x_21959 + 2.4)), Value((num(y_21960) - 2.0))}; invoke(t39367, NM(187), SITE(25127), t39368, uint32_t(2)); }); });
(void)({ const Value t39369 = c2_19900->v; ({ const Value t39370[] = {Value((x_21959 + 4.4)), add(y_21960, Value(5.0))}; invoke(t39369, NM(186), SITE(25128), t39370, uint32_t(2)); }); });
(void)({ const Value t39371 = c2_19900->v; invoke(t39371, NM(184), SITE(25129), nullptr, uint32_t(0)); });
return undefined;
}
// function 62017
Value w2321(const Call& c) { (void)c;     Value a2_21984 = c[0]; Value q2_21985 = c[1]; 
return Value(Jmax(num(a2_21984), num(element(q2_21985, 1.0))));
}
// function 58322
Value w2380(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_22353 = c[0]; Value i_22354 = c[1]; 
return ({ const Value t40314[] = {q2_22353, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_22354), (truthy(WX_19958->v) ? ({ const Value t40315[] = {({ const Value t40316 = get(here3_19928->v, NM(995), SITE(25683)); truthy(t40316) ? t40316 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t40315, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_257, undefined, t40314, uint32_t(3)); });
}
// P15 64491
Value f2539(Value K_23097, Value x_23133, Value y_23134, double m3_23103, Value r_23130) { Globals& G = *now_; 
return f139(K_23097, made(SHAPE(38), {x_23133, y_23134, Value(m3_23103), ({ const Value t41577[] = {K_23097}; call(G.near_530, undefined, t41577, uint32_t(1)); }), get(K_23097, NM(269), SITE(26599)), r_23130}), undefined);
}
// outline5 65982
Value f2554(Value c2_23184, Value Q6_23197, Value o_23183, Value y_23180) { 
(void)({ const Value t41792 = c2_23184; invoke(t41792, NM(180), SITE(26746), nullptr, uint32_t(0)); });
(void)({ const Value t41793 = Q6_23197; ({ const Value t41794[] = {Value(function(w2555, "", 2, {c2_23184}, 2))}; invoke(t41793, NM(21), SITE(26747), t41794, uint32_t(1)); }); });
(void)({ const Value t41795 = c2_23184; ({ const Value t41796[] = {({ Value t41800 = element(({ const Value t41797 = Q6_23197; ({ const Value t41798[] = {Value((-1.0))}; invoke(t41797, NM(54), SITE(26748), t41798, uint32_t(1)); }); }), 0.0); add(t41800, ({ const Value t41799 = get(o_23183, NM(700), SITE(26749)); truthy(t41799) ? t41799 : Value(0.0); })); }), ({ Value t41802 = add(y_23180, Value(5.0)); add(t41802, ({ const Value t41801 = get(o_23183, NM(700), SITE(26750)); truthy(t41801) ? t41801 : Value(0.0); })); })}; invoke(t41795, NM(186), SITE(26751), t41796, uint32_t(2)); }); });
(void)({ const Value t41803 = c2_23184; ({ const Value t41804[] = {Value(({ Value t41806 = element(element(Q6_23197, 0.0), 0.0); (num(t41806) - num(({ const Value t41805 = get(o_23183, NM(700), SITE(26752)); truthy(t41805) ? t41805 : Value(0.0); }))); })), ({ Value t41808 = add(y_23180, Value(5.0)); add(t41808, ({ const Value t41807 = get(o_23183, NM(700), SITE(26753)); truthy(t41807) ? t41807 : Value(0.0); })); })}; invoke(t41803, NM(186), SITE(26754), t41804, uint32_t(2)); }); });
(void)({ const Value t41809 = c2_23184; invoke(t41809, NM(185), SITE(26755), nullptr, uint32_t(0)); });
return undefined;
}
// fronts4 67304
Value f2590(Value K_23489) { Globals& G = *now_; 
const Value t42249 = K_23489; needObject(t42249); Value c2_23490 = get(t42249, NM(160), SITE(27033)); Value world_23491 = get(t42249, NM(150), SITE(27034)); Value right_23492 = get(t42249, NM(327), SITE(27035)); Value box10_23493 = get(t42249, NM(113), SITE(27036)); Value PX_23494 = get(t42249, NM(323), SITE(27037)); Value PY_23495 = get(t42249, NM(324), SITE(27038)); Value f3_23496 = get(t42249, NM(202), SITE(27039)); Value dz_23497 = get(t42249, NM(314), SITE(27040)); Value L3_23498 = get(t42249, NM(192), SITE(27041)); Value s2_23499 = get(t42249, NM(78), SITE(27042)); Value around2_23500 = get(t42249, NM(218), SITE(27043)); Value clearOf_23501 = get(t42249, NM(332), SITE(27044)); double z_23502 = 60.0; double m3_23503 = (num(f3_23496) / num(add(Value(z_23502), dz_23497))); double G17_23504 = 15.5; double a2_23505 = std::floor(((num(s2_23499) - ((({ Value t42251 = ({ const Value t42250[] = {s2_23499, Value(z_23502)}; call(PX_23494, undefined, t42250, uint32_t(2)); }); (num(t42251) - num(get(box10_23493, NM(7), SITE(27045)))); }) + 90.0) / m3_23503)) / G17_23504)); double b_23506 = std::ceil((num(add(s2_23499, Value((((num(right_23492) - num(({ const Value t42252[] = {s2_23499, Value(z_23502)}; call(PX_23494, undefined, t42252, uint32_t(2)); }))) + 20.0) / m3_23503)))) / G17_23504)); Value mat5_23507 = ({ const Value t42253[] = {K_23489}; call(G.near5_2163, undefined, t42253, uint32_t(1)); }); Value ink2_23508 = ({ const Value t42254 = K_23489; ({ const Value t42255[] = {get(K_23489, NM(49), SITE(27046)), Value(0.75)}; invoke(t42254, NM(263), SITE(27047), t42255, uint32_t(2)); }); });
(void)({ const double t42256 = 1.0; set(c2_23490, NM(183), Value(t42256), SITE(27048)); t42256; });
(void)({ const Value t42257 = ink2_23508; set(c2_23490, NM(179), t42257, SITE(27049)); t42257; });
{ Box* i_23509 = box(Value(a2_23505));
for (bool t42258 = false;; t42258 = true) { if (t42258) { i_23509 = box(i_23509->v); (i_23509->v = Value((num(i_23509->v) + 1.0)));
 } if (!less(i_23509->v, Value(b_23506), 2)) break;
{
double X_23510 = (num(i_23509->v) * G17_23504); Value t_23512 = ({ const Value t42259[] = {K_23489, Value(X_23510)}; call(G.homeAt_374, undefined, t42259, uint32_t(2)); });
if (truthy(({ const bool t42265 = ((!truthy(t_23512) || (less(f2591(Value(0.0), world_23491, i_23509), Value(0.84), 1) && ({ Value t42261 = i_23509->v; !equal(t42261, element(({ const Value t42260[] = {world_23491, t_23512, Value(G17_23504), Value(1.0), Value(1.0)}; call(G.once_432, undefined, t42260, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t42262[] = {Value((X_23510 + 8.0)), Value(26.0)}; call(clearOf_23501, undefined, t42262, uint32_t(2)); }))); t42265 ? Value(t42265) : ({ const Value t42263 = around2_23500; ({ const Value t42264[] = {Value(function(w2592, "", 1, {Value(X_23510)}, 2))}; invoke(t42263, NM(56), SITE(27050), t42264, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_23513 = element(({ const Value t42266[] = {world_23491, t_23512, Value(G17_23504), Value(1.0), Value(1.0)}; call(G.once_432, undefined, t42266, uint32_t(5)); }), 0.0);
Value q2_23514 = ({ const Value t42267[] = {get(world_23491, NM(137), SITE(27051)), i_23509->v}; call(G.plot_2215, undefined, t42267, uint32_t(2)); });
(void)({ Value t42273 = ({ const Value t42268[] = {K_23489, ({ const Value t42269[] = {Value(X_23510), Value(z_23502)}; call(PX_23494, undefined, t42269, uint32_t(2)); }), add(({ const Value t42270[] = {({ const Value t42271 = world_23491; ({ const Value t42272[] = {Value((X_23510 + 7.0))}; invoke(t42271, NM(42), SITE(27052), t42272, uint32_t(1)); }); }), Value(z_23502)}; call(PY_23495, undefined, t42270, uint32_t(2)); }), Value(2.0)), Value(m3_23503), ink2_23508}; call(G.pen4_2165, undefined, t42268, uint32_t(5)); }); Value t42274 = Value(function(w2593, "", 1, {Value(reinterpret_cast<uint64_t>(i_23509), 0), chapel_23513, q2_23514, world_23491}, 2)); f2594(K_23489, t42273, t42274, mat5_23507, num(i_23509->v)); });
}
} }
return undefined;
}
Value w2590(const Call& c) { (void)c;  return Value(f2590(c[0])); }
// to2 67659
Value f2604(Value q2_23597, Value w_23598, double bare6_23595) { 
return ({ const Value t42572 = q2_23597; ({ const Value t42573[] = {Value(function(w2605, "", 2, {w_23598, Value(bare6_23595)}, 2))}; invoke(t42572, NM(16), SITE(27191), t42573, uint32_t(1)); }); });
}
// function 67851
Value w2627(const Call& c) { (void)c;   const Value d_23805 = c.fn->held_()[0];  Value i_23809 = c[0]; 
return Value(less(element(d_23805, i_23809), Value(0.03), 1));
}
// function 76423
Value w2840(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0];  Value __25264 = c[0]; Value e_25265 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_25230, Value(0.8))) * num(e_25265)) / 17.0))), Value(2.72)}), listed({Value(((num(w_25230) * num(e_25265)) / 17.0)), Value(3.28)})});
}
// ok2 87677
bool f3101(double X_27589, Value K_27567) { Globals& G = *now_; 
return less(({ const Value t50915[] = {K_27567, Value(X_27589), TX(2136)}; call(G.share6_2852, undefined, t50915, uint32_t(3)); }), Value(0.6), 1);
}
// puffs2 92929
Value f3215(Value K_28569, double X_28570, double z_28571, Value g_28572, double r_28573, double seed2_28574) { Globals& G = *now_; 
if (truthy(get(K_28569, NM(1632), SITE(33518)))) {
return undefined;
}
({ const Value t53309 = G.fumes_3034; const Value t53311 = get(t53309, NM(146), SITE(33519)); const double t53312 = (num(t53311) + 1.0); set(t53309, NM(146), Value(t53312), SITE(33520)); t53312; });
{ double i_28575 = 0.0;
for (; (i_28575 < 4.0); (i_28575 = (i_28575 + 1.0))) {
{
Value u_28576 = ({ Value t53315 = get(K_28569, NM(154), SITE(33521)); double t53316 = i_28575; f61(t53315, 0.07, t53316, Value(4.0), ({ const Value t53314[] = {Value(seed2_28574), Value(3.0)}; call(G.hash_260, undefined, t53314, uint32_t(2)); })); }); double m3_28577 = ({ Value t53317 = get(K_28569, NM(202), SITE(33522)); (num(t53317) / num(add(Value(z_28571), get(K_28569, NM(314), SITE(33523))))); });
(void)({ const Value t53318[] = {K_28569, ({ const Value t53319 = K_28569; ({ const Value t53320[] = {Value((X_28570 + ({ double t53322 = (6.0 * num(u_28576)); (t53322 * std::sin(({ double t53321 = i_28575; (t53321 + (num(get(K_28569, NM(154), SITE(33524))) * 0.1)); }))); }))), Value(z_28571)}; invoke(t53319, NM(323), SITE(33525), t53320, uint32_t(2)); }); }), ({ const Value t53323 = K_28569; ({ const Value t53324[] = {add(g_28572, Value(((24.0 * num(u_28576)) * r_28573))), Value(z_28571)}; invoke(t53323, NM(324), SITE(33526), t53324, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_28576))) * r_28573) * m3_28577)), ({ const Value t53325 = K_28569; ({ const Value t53326[] = {({ const Value t53327 = get(K_28569, NM(192), SITE(33527)); ({ const Value t53328[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t53327, NM(297), SITE(33528), t53328, uint32_t(1)); }); }), get(get(K_28569, NM(192), SITE(33529)), NM(79), SITE(33530)), Value(0.2)}; invoke(t53325, NM(264), SITE(33531), t53326, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_28576)))))}; call(G.glow3_2514, undefined, t53318, uint32_t(6)); });
}
} }
return undefined;
}
// cut3 94151
Value f3353(Value p_29393, Value q2_29394, double near13_29380) { 
if ((less(element(p_29393, 1.0), Value(near13_29380), 0) && less(element(q2_29394, 1.0), Value(near13_29380), 0))) {
return null;
}
if ((less(element(p_29393, 1.0), Value(near13_29380), 3) && less(element(q2_29394, 1.0), Value(near13_29380), 3))) {
return listed({p_29393, q2_29394});
}
double u_29395 = ({ double t55512 = (near13_29380 - num(element(p_29393, 1.0))); (t55512 / ({ Value t55511 = element(q2_29394, 1.0); (num(t55511) - num(element(p_29393, 1.0))); })); }); Value m3_29396 = ({ const Value t55513 = p_29393; ({ const Value t55514[] = {Value(function(w3354, "", 2, {q2_29394, Value(u_29395)}, 2))}; invoke(t55513, NM(16), SITE(34832), t55514, uint32_t(1)); }); });
return (less(element(p_29393, 1.0), Value(near13_29380), 0) ? listed({m3_29396, q2_29394}) : listed({p_29393, m3_29396}));
}
// comet 94485
Value f3400(Value c2_29634, double w_29635) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_29636 = ({ const Value t55867 = G.tails_3076; ({ const Value t55868[] = {TX(248)}; invoke(t55867, NM(197), SITE(35104), t55868, uint32_t(1)); }); });
if (!truthy(el2_29636)) {
{
(void)(el2_29636 = ({ const Value t55869 = global(NM(5), SITE(35105)); ({ const Value t55870[] = {TX(19)}; invoke(t55869, NM(41), SITE(35106), t55870, uint32_t(1)); }); }));
(void)({ const double t55871 = 300.0; set(el2_29636, NM(29), Value(t55871), SITE(35107)); t55871; });
(void)({ const double t55872 = 110.0; set(el2_29636, NM(42), Value(t55872), SITE(35108)); t55872; });
Value g_29638 = ({ const Value t55873 = el2_29636; ({ const Value t55874[] = {TX(20)}; invoke(t55873, NM(43), SITE(35109), t55874, uint32_t(1)); }); });
Value im_29639 = ({ Value t55876; t55876 = ({ const Value t55877 = g_29638; if (t55877.none()) goto L55875; const Value t55878 = get(t55877, NM(791), SITE(35110)); if (t55878.none()) goto L55875; ({ const Value t55879[] = {Value(300.0), Value(110.0)}; call(t55878, t55877, t55879, uint32_t(2)); }); }); L55875: t55876; });
if (!truthy(({ Value t55881; t55881 = ({ const Value t55882 = im_29639; if (t55882.none()) goto L55880; get(t55882, NM(587), SITE(35111)); }); L55880: t55881; }))) {
return undefined;
}
{ double j_29640 = 0.0;
for (; (j_29640 < 110.0); (j_29640 = (j_29640 + 1.0))) {
{ double i_29641 = 0.0;
for (; (i_29641 < 300.0); (i_29641 = (i_29641 + 1.0))) {
{
double u_29642 = ((i_29641 - 14.0) / 286.0); double v_29643 = (j_29640 - 55.0); double o_29644 = (({ double t55885 = (j_29640 * 300.0); (t55885 + i_29641); }) * 4.0);
Box* R5_29645 = box(Value(0.0)); Box* G17_29646 = box(Value(0.0)); Box* B13_29647 = box(Value(0.0));

if ((u_29642 > 0.0)) {
{
(void)f3401(((-6.0) * u_29642), (1.3 + (8.0 * u_29642)), (0.75 * Jpow((1.0 - u_29642), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_29643, u_29642, R5_29645, G17_29646, B13_29647);
(void)f3401(((9.0 * u_29642) + ((24.0 * u_29642) * u_29642)), (1.8 + (21.0 * u_29642)), (0.62 * Jpow((1.0 - u_29642), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_29643, u_29642, R5_29645, G17_29646, B13_29647);
}
}
double r_29649 = Jhypot((i_29641 - 14.0), v_29643);
double h5_29650 = ((1.25 * std::exp((-Jpow((r_29649 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_29649) / 7.0))) * Jmax(0.0, (1.0 - (r_29649 / 14.0)))));
(void)(R5_29645->v = add(R5_29645->v, Value((236.0 * h5_29650))));
(void)(G17_29646->v = add(G17_29646->v, Value((248.0 * h5_29650))));
(void)(B13_29647->v = add(B13_29647->v, Value((255.0 * h5_29650))));
double a2_29651 = Jmin(1.0, (({ Value t55886 = R5_29645->v; Value t55887 = G17_29646->v; Jmax(Jmax(num(t55886), num(t55887)), num(B13_29647->v)); }) / 255.0));
(void)({ Value t55889 = get(im_29639, NM(587), SITE(35112)); ({ const double t55888 = (truthy(a2_29651) ? (num(R5_29645->v) / a2_29651) : 0.0); put(t55889, Value(o_29644), Value(t55888)); t55888; }); });
(void)({ Value t55891 = get(im_29639, NM(587), SITE(35113)); ({ const double t55890 = (truthy(a2_29651) ? (num(G17_29646->v) / a2_29651) : 0.0); put(t55891, Value((o_29644 + 1.0)), Value(t55890)); t55890; }); });
(void)({ Value t55893 = get(im_29639, NM(587), SITE(35114)); ({ const double t55892 = (truthy(a2_29651) ? (num(B13_29647->v) / a2_29651) : 0.0); put(t55893, Value((o_29644 + 2.0)), Value(t55892)); t55892; }); });
(void)({ const double t55894 = (255.0 * a2_29651); put(get(im_29639, NM(587), SITE(35115)), Value((o_29644 + 3.0)), Value(t55894)); t55894; });
}
} }
} }
(void)({ const Value t55895 = g_29638; ({ const Value t55896[] = {im_29639, Value(0.0), Value(0.0)}; invoke(t55895, NM(593), SITE(35116), t55896, uint32_t(3)); }); });
(void)({ const Value t55897 = G.tails_3076; ({ const Value t55898[] = {TX(248), el2_29636}; invoke(t55897, NM(200), SITE(35117), t55898, uint32_t(2)); }); });
}
}
(void)({ const bool t55899 = true; set(c2_29634, NM(1192), Value(t55899), SITE(35118)); t55899; });
double h4_29637 = (w_29635 * 0.5);
(void)({ const Value t55900 = c2_29634; ({ const Value t55901[] = {el2_29636, Value((((-w_29635) * 14.0) / 300.0)), Value((((-h4_29637) * 55.0) / 110.0)), Value(w_29635), Value(((h4_29637 * 0.74) / 0.74))}; invoke(t55900, NM(47), SITE(35119), t55901, uint32_t(5)); }); });
return undefined;
}
// paint4 98144
Value f3527(Value c2_30657, double al_30676, Value x_30668, double u_30669, Value base10_30672, Value css12_30659, Value rock3_30678, Value mixc17_30660, Value L3_30658, Value d_30671, Value snow2_30679, Value far7_30664, double sun_30674) { Globals& G = *now_; 
(void)({ const Value t58098 = c2_30657; invoke(t58098, NM(35), SITE(36473), nullptr, uint32_t(0)); });
(void)({ const Value t58099 = c2_30657; const Value t58101 = get(t58099, NM(30), SITE(36474)); const double t58102 = (num(t58101) * al_30676); set(t58099, NM(30), Value(t58102), SITE(36475)); t58102; });
double R5_30692 = 24.0; double n3_30693 = 90.0;
(void)({ const Value t58103 = c2_30657; invoke(t58103, NM(180), SITE(36476), nullptr, uint32_t(0)); });
{ double i_30699 = 0.0;
for (; (i_30699 <= n3_30693); (i_30699 = (i_30699 + 1.0))) {
(void)({ const Value t58105 = c2_30657; const Value t58106 = element(t58105, (truthy(i_30699) ? TX(116) : TX(117))); ({ const Value t58107[] = {add(x_30668, Value((f3528(i_30699, n3_30693, R5_30692) * u_30669))), Value(f3525((f3526(Value(f3528(i_30699, n3_30693, R5_30692)), far7_30664) - 380.0), base10_30672, u_30669))}; call(t58106, t58105, t58107, uint32_t(2)); }); });
} }
(void)({ const Value t58108 = c2_30657; ({ const Value t58109[] = {add(x_30668, Value((R5_30692 * u_30669))), add(base10_30672, Value(40.0))}; invoke(t58108, NM(186), SITE(36477), t58109, uint32_t(2)); }); });
(void)({ const Value t58110 = c2_30657; ({ const Value t58111[] = {Value((num(x_30668) - (R5_30692 * u_30669))), add(base10_30672, Value(40.0))}; invoke(t58110, NM(186), SITE(36478), t58111, uint32_t(2)); }); });
(void)({ const Value t58112 = c2_30657; invoke(t58112, NM(185), SITE(36479), nullptr, uint32_t(0)); });
Value g_30695 = ({ const Value t58113 = c2_30657; ({ const Value t58114[] = {Value(0.0), Value(f3525(3400.0, base10_30672, u_30669)), Value(0.0), add(base10_30672, Value(6.0))}; invoke(t58113, NM(295), SITE(36480), t58114, uint32_t(4)); }); });
(void)({ const Value t58115 = g_30695; ({ const Value t58116[] = {Value(0.0), ({ const Value t58117[] = {rock3_30678}; call(css12_30659, undefined, t58117, uint32_t(1)); })}; invoke(t58115, NM(45), SITE(36481), t58116, uint32_t(2)); }); });
(void)({ const Value t58118 = g_30695; ({ const Value t58119[] = {Value(0.6), ({ const Value t58120[] = {({ const Value t58121[] = {rock3_30678, get(L3_30658, NM(303), SITE(36482)), Value(0.12)}; call(mixc17_30660, undefined, t58121, uint32_t(3)); })}; call(css12_30659, undefined, t58120, uint32_t(1)); })}; invoke(t58118, NM(45), SITE(36483), t58119, uint32_t(2)); }); });
(void)({ const Value t58122 = g_30695; ({ const Value t58123[] = {Value(1.0), ({ const Value t58124[] = {({ const Value t58125[] = {rock3_30678, get(L3_30658, NM(303), SITE(36484)), Value(0.55)}; call(mixc17_30660, undefined, t58125, uint32_t(3)); })}; call(css12_30659, undefined, t58124, uint32_t(1)); })}; invoke(t58122, NM(45), SITE(36485), t58123, uint32_t(2)); }); });
(void)({ const Value t58126 = g_30695; set(c2_30657, NM(27), t58126, SITE(36486)); t58126; });
(void)({ const Value t58127 = c2_30657; invoke(t58127, NM(182), SITE(36487), nullptr, uint32_t(0)); });
Value line9_30696 = ({ const Value t58128[] = {d_30671}; call(G.snowOn2_3286, undefined, t58128, uint32_t(1)); });
if (less(line9_30696, Value(3780.0), 0)) {
{
(void)({ const Value t58129 = c2_30657; invoke(t58129, NM(180), SITE(36488), nullptr, uint32_t(0)); });
Value l_30700 = Value(array());
{ double i_30701 = 0.0;
for (; (i_30701 <= n3_30693); (i_30701 = (i_30701 + 1.0))) {
{
double r_30702 = f3528(i_30701, n3_30693, R5_30692);
if (({ double t58131 = f3526(Value(r_30702), far7_30664); (t58131 > (num(line9_30696) - 260.0)); })) {
(void)({ const Value t58132 = l_30700; ({ const Value t58133[] = {Value(r_30702)}; invoke(t58132, NM(2), SITE(36489), t58133, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_30700, SITE(36490)), Value(2.0), 1)) {
{
(void)({ const Value t58134 = l_30700; ({ const Value t58135[] = {Value(function(w3529, "", 2, {c2_30657, x_30668, Value(u_30669), far7_30664, base10_30672}, 2))}; invoke(t58134, NM(21), SITE(36491), t58135, uint32_t(1)); }); });
Value a2_30703 = element(l_30700, 0.0); Value b_30704 = ({ const Value t58136 = l_30700; ({ const Value t58137[] = {Value((-1.0))}; invoke(t58136, NM(54), SITE(36492), t58137, uint32_t(1)); }); }); double k_30705 = 46.0;
{ double i_30708 = k_30705;
for (; (i_30708 >= 0.0); (i_30708 = (i_30708 - 1.0))) {
{
Value r_30709 = ({ const Value t58139[] = {a2_30703, b_30704, Value((i_30708 / k_30705))}; call(G.mix3_257, undefined, t58139, uint32_t(3)); }); double t_30710 = (truthy(double(i32(i_30708) & i32(1.0))) ? 1.0 : 0.0); double h4_30711 = ({ double t58143 = f3526(r_30709, far7_30664); Jmin(t58143, num(({ Value t58142 = add(line9_30696, Value(((truthy(t_30710) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t58140[] = {Value(9.0), Value(i_30708)}; call(G.hash_260, undefined, t58140, uint32_t(2)); }))))))); add(t58142, Value((160.0 * num(({ const Value t58141[] = {Value(3.0), Value(8.0), Value((num(r_30709) * 2.0))}; call(G.noise_261, undefined, t58141, uint32_t(3)); }))))); }))); });
(void)({ const Value t58144 = c2_30657; ({ const Value t58145[] = {add(x_30668, Value(({ double t58147 = (num(r_30709) * u_30669); (t58147 * num(({ const Value t58146[] = {Value(0.9), Value(1.0), Value(t_30710)}; call(G.mix3_257, undefined, t58146, uint32_t(3)); }))); }))), Value(f3525((h4_30711 - 380.0), base10_30672, u_30669))}; invoke(t58144, NM(186), SITE(36493), t58145, uint32_t(2)); }); });
}
} }
(void)({ const Value t58148 = c2_30657; invoke(t58148, NM(185), SITE(36494), nullptr, uint32_t(0)); });
(void)({ const Value t58150 = ({ const Value t58149[] = {snow2_30679}; call(css12_30659, undefined, t58149, uint32_t(1)); }); set(c2_30657, NM(27), t58150, SITE(36495)); t58150; });
(void)({ const Value t58151 = c2_30657; invoke(t58151, NM(182), SITE(36496), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_30664)) {
{
(void)({ const Value t58152 = c2_30657; invoke(t58152, NM(180), SITE(36497), nullptr, uint32_t(0)); });
{ double i_30712 = 0.0;
for (; (i_30712 <= 30.0); (i_30712 = (i_30712 + 1.0))) {
{
double r_30713 = ((i_30712 / 30.0) * 9.0);
(void)({ const Value t58154 = c2_30657; const Value t58155 = element(t58154, (truthy(i_30712) ? TX(116) : TX(117))); ({ const Value t58156[] = {Value((num(x_30668) - ((sun_30674 * r_30713) * u_30669))), Value(f3525((f3526(Value(((-sun_30674) * r_30713)), far7_30664) - 380.0), base10_30672, u_30669))}; call(t58155, t58154, t58156, uint32_t(2)); }); });
}
} }
(void)({ const Value t58157 = c2_30657; ({ const Value t58158[] = {Value((num(x_30668) - ((sun_30674 * 3.2) * u_30669))), base10_30672}; invoke(t58157, NM(186), SITE(36498), t58158, uint32_t(2)); }); });
(void)({ const Value t58159 = c2_30657; ({ const Value t58160[] = {add(x_30668, Value(((sun_30674 * 0.5) * u_30669))), base10_30672}; invoke(t58159, NM(186), SITE(36499), t58160, uint32_t(2)); }); });
(void)({ const Value t58161 = c2_30657; ({ const Value t58162[] = {Value((num(x_30668) - ((sun_30674 * 0.5) * u_30669))), Value(f3525(1700.0, base10_30672, u_30669))}; invoke(t58161, NM(186), SITE(36500), t58162, uint32_t(2)); }); });
(void)({ const Value t58163 = c2_30657; ({ const Value t58164[] = {add(x_30668, Value(((sun_30674 * 0.12) * u_30669))), Value(f3525(2700.0, base10_30672, u_30669))}; invoke(t58163, NM(186), SITE(36501), t58164, uint32_t(2)); }); });
(void)({ const Value t58165 = c2_30657; invoke(t58165, NM(185), SITE(36502), nullptr, uint32_t(0)); });
(void)({ const Value t58169 = ({ const Value t58166[] = {({ const Value t58167[] = {rock3_30678, ({ const Value t58168[] = {get(L3_30658, NM(13), SITE(36503)), get(L3_30658, NM(79), SITE(36504)), Value(0.4)}; call(mixc17_30660, undefined, t58168, uint32_t(3)); }), Value(0.5)}; call(mixc17_30660, undefined, t58167, uint32_t(3)); }), Value(((0.3 * num(get(L3_30658, NM(292), SITE(36505)))) + 0.1))}; call(css12_30659, undefined, t58166, uint32_t(2)); }); set(c2_30657, NM(27), t58169, SITE(36506)); t58169; });
(void)({ const Value t58170 = c2_30657; invoke(t58170, NM(182), SITE(36507), nullptr, uint32_t(0)); });
(void)({ const Value t58171 = c2_30657; invoke(t58171, NM(180), SITE(36508), nullptr, uint32_t(0)); });
{ double i_30714 = 0.0;
for (; (i_30714 < 13.0); (i_30714 = (i_30714 + 1.0))) {
{
double q2_30715 = (((i_30714 / 12.0) * 2.0) - 1.0); double r0_30716 = (q2_30715 * 0.9); double r12_30717 = (q2_30715 * (2.4 + (1.4 * num(({ const Value t58173[] = {Value(4.0), Value(i_30714)}; call(G.hash_260, undefined, t58173, uint32_t(2)); }))))); double h0_30718 = ({ double t58175 = ((f3526(Value(r0_30716), far7_30664) - 380.0) - 250.0); (t58175 - (300.0 * num(({ const Value t58174[] = {Value(5.0), Value(i_30714)}; call(G.hash_260, undefined, t58174, uint32_t(2)); })))); });
(void)({ const Value t58176 = c2_30657; ({ const Value t58177[] = {add(x_30668, Value((r0_30716 * u_30669))), Value(f3525(Jmin(h0_30718, (f3526(Value(r0_30716), far7_30664) - 420.0)), base10_30672, u_30669))}; invoke(t58176, NM(187), SITE(36509), t58177, uint32_t(2)); }); });
(void)({ const Value t58178 = c2_30657; ({ const Value t58179[] = {add(x_30668, Value((r12_30717 * u_30669))), Value(f3525(({ double t58181 = (f3526(Value(r12_30717), far7_30664) - 520.0); Jmin(t58181, ((h0_30718 - 700.0) - (500.0 * num(({ const Value t58180[] = {Value(6.0), Value(i_30714)}; call(G.hash_260, undefined, t58180, uint32_t(2)); }))))); }), base10_30672, u_30669))}; invoke(t58178, NM(186), SITE(36510), t58179, uint32_t(2)); }); });
}
} }
(void)({ const Value t58184 = ({ const Value t58182[] = {({ const Value t58183[] = {rock3_30678, get(L3_30658, NM(13), SITE(36511)), Value(0.5)}; call(mixc17_30660, undefined, t58183, uint32_t(3)); }), Value(0.22)}; call(css12_30659, undefined, t58182, uint32_t(2)); }); set(c2_30657, NM(179), t58184, SITE(36512)); t58184; });
(void)({ const double t58185 = 0.9; set(c2_30657, NM(183), Value(t58185), SITE(36513)); t58185; });
(void)({ const Value t58186 = c2_30657; invoke(t58186, NM(184), SITE(36514), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58187 = c2_30657; invoke(t58187, NM(40), SITE(36515), nullptr, uint32_t(0)); });
return undefined;
}
// function 98380
Value w3544(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30860 = c.fn->held_()[0];  Value e_30861 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_30860, Value(((num(e_30861) * G.TAU53_3221) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_30860, Value(((num(e_30861) * G.TAU53_3221) / 3.0))))))))})});
}
// function 99818
Value w3692(const Call& c) { (void)c;   const double x_31896 = num(c.fn->held_()[0]); const double w_31897 = num(c.fn->held_()[1]);  Value y_31905 = c[0]; 
return listed({listed({Value((x_31896 - (w_31897 * 0.165))), y_31905}), listed({Value((x_31896 + (w_31897 * 0.165))), y_31905})});
}
// belltower 100354
Value f3732(Value K_32211, Value P15_32212, double x_32213, Value s2_32214) { Globals& G = *now_; 
Value f3_32215 = ({ const Value t61883[] = {K_32211}; call(G.near6_2510, undefined, t61883, uint32_t(1)); }); Value wood4_32216 = ({ const Value t61884[] = {element(G.WOOD4_3338, 1.0)}; call(f3_32215, undefined, t61884, uint32_t(1)); });
(void)({ const Value t61885 = P15_32212; ({ const Value t61886[] = {Value((x_32213 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t61887[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_32215, undefined, t61887, uint32_t(1)); })}; invoke(t61885, NM(113), SITE(38338), t61886, uint32_t(5)); }); });
(void)({ const Value t61888 = P15_32212; ({ const Value t61889[] = {listed({listed({listed({Value((x_32213 - 2.2)), Value(0.8)}), listed({Value((x_32213 - 1.8)), Value(4.2)})}), listed({listed({Value((x_32213 + 2.2)), Value(0.8)}), listed({Value((x_32213 + 1.8)), Value(4.2)})}), listed({listed({Value((x_32213 - 2.0)), Value(3.6)}), listed({Value((x_32213 + 2.0)), Value(3.6)})})}), wood4_32216, Value(Jmax(1.4, (0.3 * num(get(P15_32212, NM(265), SITE(38339))))))}; invoke(t61888, NM(276), SITE(38340), t61889, uint32_t(3)); }); });
(void)({ const Value t61890 = P15_32212; ({ const Value t61891[] = {listed({listed({Value((x_32213 - 0.75)), Value(1.7)}), listed({Value((x_32213 - 0.7)), Value(3.0), Value((x_32213 - 0.4)), Value(3.4)}), listed({Value(x_32213), Value(3.6), Value((x_32213 + 0.4)), Value(3.4)}), listed({Value((x_32213 + 0.7)), Value(3.0), Value((x_32213 + 0.75)), Value(1.7)})}), ({ const Value t61892[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_32215, undefined, t61892, uint32_t(1)); })}; invoke(t61890, NM(513), SITE(38341), t61891, uint32_t(2)); }); });
double u_32217 = Jmod(num(({ double t61894 = (num(get(K_32211, NM(154), SITE(38342))) / 24.0); add(Value(t61894), ({ const Value t61893[] = {s2_32214, Value(3.0)}; call(G.hash_260, undefined, t61893, uint32_t(2)); })); })), 1.0); double sw_32218 = ((u_32217 < 0.05) ? (std::sin(((u_32217 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t61895 = P15_32212; ({ const Value t61896[] = {listed({listed({listed({Value(((x_32213 - 2.6) + sw_32218)), Value(2.2)}), listed({Value(((x_32213 - 1.2) + sw_32218)), Value(2.2)})})}), ({ const Value t61897[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_32215, undefined, t61897, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_32212, NM(265), SITE(38343))))))}; invoke(t61895, NM(276), SITE(38344), t61896, uint32_t(3)); }); });
(void)({ const Value t61898[] = {K_32211, P15_32212, Value(x_32213), Value(4.4), Value(4.1), Value(2.1), ({ const Value t61899[] = {({ Value t61901 = G.TILE5_3337; element(t61901, ({ const Value t61900[] = {s2_32214, Value(3.0)}; call(G.mod2_3296, undefined, t61900, uint32_t(2)); })); })}; call(f3_32215, undefined, t61899, uint32_t(1)); }), made(SHAPE(565), {Value(1.1)})}; call(G.roof2_3251, undefined, t61898, uint32_t(8)); });
return undefined;
}
// commuter 100517
Value f3744(Value K_32347, Value P15_32348, double x_32349, double dir_32350, bool head6_32351, bool tail3_32352, Value k_32353) { Globals& G = *now_; 
Value f3_32354 = ({ const Value t62265[] = {K_32347}; call(G.near6_2510, undefined, t62265, uint32_t(1)); }); Value q2_32355 = ({ Value t62266 = G.LINE2_3361; element(t62266, double(i32(num(k_32353)) & i32(3.0))); }); const Value t62267 = K_32347; needObject(t62267); Value L3_32356 = get(t62267, NM(192), SITE(38497)); double a2_32357 = (x_32349 - 9.9);
if ((({ Value t62270 = ({ const Value t62268 = P15_32348; ({ const Value t62269[] = {Value((a2_32357 + 20.0))}; invoke(t62268, NM(114), SITE(38498), t62269, uint32_t(1)); }); }); less(t62270, Value((num(get(get(K_32347, NM(113), SITE(38499)), NM(7), SITE(38500))) - 5.0)), 0); }) || ({ Value t62273 = ({ const Value t62271 = P15_32348; ({ const Value t62272[] = {Value(a2_32357)}; invoke(t62271, NM(114), SITE(38501), t62272, uint32_t(1)); }); }); less(t62273, add(get(K_32347, NM(327), SITE(38502)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t62274 = P15_32348; ({ const Value t62275[] = {Value(a2_32357), Value(1.0), Value(19.8), Value(2.75), ({ const Value t62276[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_32354, undefined, t62276, uint32_t(1)); })}; invoke(t62274, NM(113), SITE(38503), t62275, uint32_t(5)); }); });
(void)({ const Value t62277 = P15_32348; ({ const Value t62278[] = {Value(a2_32357), Value(3.3), Value(19.8), Value(0.3), ({ const Value t62279[] = {q2_32355}; call(f3_32354, undefined, t62279, uint32_t(1)); }), Value(false)}; invoke(t62277, NM(113), SITE(38504), t62278, uint32_t(6)); }); });
(void)({ const Value t62280 = P15_32348; ({ const Value t62281[] = {Value(a2_32357), Value(1.5), Value(19.8), Value(0.22), ({ const Value t62282[] = {q2_32355}; call(f3_32354, undefined, t62282, uint32_t(1)); }), Value(false)}; invoke(t62280, NM(113), SITE(38505), t62281, uint32_t(6)); }); });
Value l_32358 = ({ const Value t62283 = K_32347; ({ const Value t62284[] = {({ const Value t62285 = K_32347; ({ const Value t62286[] = {({ const Value t62287 = K_32347; ({ const Value t62288[] = {({ const Value t62289 = L3_32356; ({ const Value t62290[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t62289, NM(297), SITE(38506), t62290, uint32_t(1)); }); }), get(L3_32356, NM(303), SITE(38507)), Value(0.25)}; invoke(t62287, NM(264), SITE(38508), t62288, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t62291[] = {K_32347}; call(G.eve3_3242, undefined, t62291, uint32_t(1)); }))))}; invoke(t62285, NM(264), SITE(38509), t62286, uint32_t(3)); }); })}; invoke(t62283, NM(263), SITE(38510), t62284, uint32_t(1)); }); });
{ double e_32359 = 0.0;
for (; (e_32359 < 4.0); (e_32359 = (e_32359 + 1.0))) {
{
(void)({ const Value t62293 = P15_32348; ({ const Value t62294[] = {Value(((a2_32357 + 1.0) + (e_32359 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t62295[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_32354, undefined, t62295, uint32_t(1)); })}; invoke(t62293, NM(113), SITE(38511), t62294, uint32_t(5)); }); });
(void)({ const Value t62296 = P15_32348; ({ const Value t62297[] = {Value(((a2_32357 + 1.15) + (e_32359 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_32358, Value(false)}; invoke(t62296, NM(113), SITE(38512), t62297, uint32_t(6)); }); });
(void)({ const Value t62298 = P15_32348; ({ const Value t62299[] = {Value(((a2_32357 + 2.7) + (e_32359 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_32358, Value(false)}; invoke(t62298, NM(113), SITE(38513), t62299, uint32_t(6)); }); });
}
} }
if ((head6_32351 || tail3_32352)) {
{
double e_32360 = ((((head6_32351 ? 1.0 : (-1.0)) * dir_32350) > 0.0) ? (a2_32357 + 18.9) : (a2_32357 - 0.05));
(void)({ const Value t62300 = P15_32348; ({ const Value t62301[] = {Value(e_32360), Value(2.2), Value(0.95), Value(1.2), ({ const Value t62302[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_32354, undefined, t62302, uint32_t(1)); })}; invoke(t62300, NM(113), SITE(38514), t62301, uint32_t(5)); }); });
if ((less(({ const Value t62303[] = {K_32347}; call(G.eve3_3242, undefined, t62303, uint32_t(1)); }), Value(0.05), 1) || head6_32351)) {
(void)({ const Value t62304[] = {K_32347, ({ const Value t62305 = P15_32348; ({ const Value t62306[] = {Value(((((head6_32351 ? 1.0 : (-1.0)) * dir_32350) > 0.0) ? (a2_32357 + 19.9) : a2_32357))}; invoke(t62305, NM(114), SITE(38515), t62306, uint32_t(1)); }); }), ({ const Value t62307 = P15_32348; ({ const Value t62308[] = {Value(1.6)}; invoke(t62307, NM(271), SITE(38516), t62308, uint32_t(1)); }); }), Value((2.4 * num(get(P15_32348, NM(265), SITE(38517))))), (head6_32351 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED16_3226), Value((0.3 + (0.5 * num(({ const Value t62309[] = {K_32347}; call(G.eve3_3242, undefined, t62309, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t62304, uint32_t(6)); });
}
}
}
(void)({ const Value t62310 = P15_32348; ({ const Value t62311[] = {Value((a2_32357 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62312[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_32354, undefined, t62312, uint32_t(1)); })}; invoke(t62310, NM(113), SITE(38518), t62311, uint32_t(5)); }); });
(void)({ const Value t62313 = P15_32348; ({ const Value t62314[] = {Value((a2_32357 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62315[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_32354, undefined, t62315, uint32_t(1)); })}; invoke(t62313, NM(113), SITE(38519), t62314, uint32_t(5)); }); });
(void)({ const Value t62316 = P15_32348; ({ const Value t62317[] = {listed({listed({listed({Value((a2_32357 + 9.0)), Value(3.75)}), listed({Value((a2_32357 + 9.8)), Value(4.7)}), listed({Value((a2_32357 + 10.6)), Value(3.75)})})}), ({ const Value t62318[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_32354, undefined, t62318, uint32_t(1)); }), Value(1.0)}; invoke(t62316, NM(276), SITE(38520), t62317, uint32_t(3)); }); });
return undefined;
}
// bigferry 100625
Value f3749(Value K_32415, Value i_32416, Value T5_32417) { Globals& G = *now_; 
const Value t62528 = listOf(({ const Value t62524[] = {({ Value t62527 = get(K_32415, NM(154), SITE(38645)); add(t62527, Value((500.0 * num(({ const Value t62525 = T5_32417; ({ const Value t62526[] = {Value(1.0)}; invoke(t62525, NM(158), SITE(38646), t62526, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2311, undefined, t62524, uint32_t(4)); })); Value u_32418 = element(t62528, 0.0); Value off3_32419 = element(t62528, 1.0); Value h4_32420 = element(t62528, 2.0); Value z_32421 = add(get(i_32416, NM(139), SITE(38647)), off3_32419); Value P15_32422 = ({ const Value t62529[] = {K_32415, ({ const Value t62530 = K_32415; ({ const Value t62531[] = {add(get(i_32416, NM(78), SITE(38648)), u_32418), z_32421}; invoke(t62530, NM(323), SITE(38649), t62531, uint32_t(2)); }); }), ({ const Value t62532 = K_32415; ({ const Value t62533[] = {Value(0.0), z_32421}; invoke(t62532, NM(324), SITE(38650), t62533, uint32_t(2)); }); }), Value(({ Value t62534 = get(K_32415, NM(202), SITE(38651)); (num(t62534) / num(add(z_32421, get(K_32415, NM(314), SITE(38652))))); })), get(T5_32417, NM(49), SITE(38653)), ({ const Value t62535[] = {h4_32420, Value(0.2)}; call(G.broad_2313, undefined, t62535, uint32_t(2)); })}; call(G.pen6_3233, undefined, t62529, uint32_t(6)); }); Value q2_32423 = get(T5_32417, NM(270), SITE(38654)); const Value t62536 = K_32415; needObject(t62536); Value L3_32424 = get(t62536, NM(192), SITE(38655));
if ((({ Value t62540 = ({ const Value t62537 = P15_32422; ({ const Value t62538[] = {Value(0.0)}; invoke(t62537, NM(114), SITE(38656), t62538, uint32_t(1)); }); }); less(t62540, Value(({ Value t62539 = get(get(K_32415, NM(113), SITE(38657)), NM(7), SITE(38658)); (num(t62539) - (160.0 * num(get(P15_32422, NM(265), SITE(38659))))); })), 0); }) || ({ Value t62544 = ({ const Value t62541 = P15_32422; ({ const Value t62542[] = {Value(0.0)}; invoke(t62541, NM(114), SITE(38660), t62542, uint32_t(1)); }); }); less(t62544, ({ Value t62543 = get(K_32415, NM(327), SITE(38661)); add(t62543, Value((160.0 * num(get(P15_32422, NM(265), SITE(38662)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t62545 = P15_32422; ({ const Value t62546[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62547[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_32423, undefined, t62547, uint32_t(1)); })}; invoke(t62545, NM(275), SITE(38663), t62546, uint32_t(2)); }); });
(void)({ const Value t62548 = P15_32422; ({ const Value t62549[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62550[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_32423, undefined, t62550, uint32_t(1)); })}; invoke(t62548, NM(275), SITE(38664), t62549, uint32_t(2)); }); });
(void)({ const Value t62551 = P15_32422; ({ const Value t62552[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t62553[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32423, undefined, t62553, uint32_t(1)); })}; invoke(t62551, NM(113), SITE(38665), t62552, uint32_t(5)); }); });
(void)({ const Value t62554 = P15_32422; ({ const Value t62555[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t62556[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32423, undefined, t62556, uint32_t(1)); })}; invoke(t62554, NM(113), SITE(38666), t62555, uint32_t(5)); }); });
(void)({ const Value t62557 = P15_32422; ({ const Value t62558[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t62559[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32423, undefined, t62559, uint32_t(1)); })}; invoke(t62557, NM(113), SITE(38667), t62558, uint32_t(5)); }); });
(void)({ const Value t62560 = P15_32422; ({ const Value t62561[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t62562[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_32423, undefined, t62562, uint32_t(1)); })}; invoke(t62560, NM(113), SITE(38668), t62561, uint32_t(5)); }); });
(void)({ const Value t62563 = P15_32422; ({ const Value t62564[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t62565[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32423, undefined, t62565, uint32_t(1)); }), Value(false)}; invoke(t62563, NM(113), SITE(38669), t62564, uint32_t(6)); }); });
(void)({ const Value t62566[] = {K_32415, P15_32422, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_32416, NM(137), SITE(38670)), made(SHAPE(558), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3249, undefined, t62566, uint32_t(10)); });
(void)({ const Value t62567 = P15_32422; ({ const Value t62568[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t62569[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_32423, undefined, t62569, uint32_t(1)); }), Value(false)}; invoke(t62567, NM(113), SITE(38671), t62568, uint32_t(6)); }); });
if (less(({ const Value t62570[] = {K_32415}; call(G.eve3_3242, undefined, t62570, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t62571 = P15_32422; ({ const Value t62572[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t62573 = K_32415; ({ const Value t62574[] = {({ const Value t62575 = K_32415; ({ const Value t62576[] = {get(L3_32424, NM(303), SITE(38672)), G.WHITE24_3222, Value(0.5)}; invoke(t62575, NM(264), SITE(38673), t62576, uint32_t(3)); }); }), Value(0.4)}; invoke(t62573, NM(263), SITE(38674), t62574, uint32_t(2)); }); }), Value(false)}; invoke(t62571, NM(275), SITE(38675), t62572, uint32_t(3)); }); });
}
(void)({ const Value t62577[] = {K_32415, P15_32422, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_32416, NM(137), SITE(38676)), ({ const Value t62578 = K_32415; ({ const Value t62579[] = {get(L3_32424, NM(303), SITE(38677)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t62578, NM(264), SITE(38678), t62579, uint32_t(3)); }); })}; call(G.steam_3291, undefined, t62577, uint32_t(9)); });
return undefined;
}
Value w3749(const Call& c) { (void)c;  return Value(f3749(c[0], c[1], c[2])); }
// function 105650
Value w3938(const Call& c) { (void)c;     Value n3_33968 = c[0]; Value e_33969 = c[1]; 
return add(n3_33968, Value((!equal(get(e_33969, NM(520), SITE(40292)), null) ? 1.0 : 0.0)));
}
// tri2 105858
Value f4007(Value A3_34218, Value B13_34219, Value C7_34220, Value L3_34110, Value S37_34148, Value o_34116, double bx3_34144, double bz_34145, Value Q6_34119, double dx_34139, double dz_34140) { Globals& G = *now_; 
Value f3_34221 = (less(({ Value t65766 = ({ Value t65765 = get(A3_34218, NM(209), SITE(40764)); add(t65765, get(B13_34219, NM(209), SITE(40765))); }); add(t65766, get(C7_34220, NM(209), SITE(40766))); }), Value(1.0), 1) ? ({ const Value t65760[] = {Value(1.0), ({ Value t65761 = get(A3_34218, NM(254), SITE(40758)); Value t65762 = get(B13_34219, NM(254), SITE(40759)); f4006(t65761, t65762, get(C7_34220, NM(254), SITE(40760)), bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140); }), Value(0.4)}; call(G.mix3_257, undefined, t65760, uint32_t(3)); }) : ({ Value t65763 = get(A3_34218, NM(254), SITE(40761)); Value t65764 = get(B13_34219, NM(254), SITE(40762)); f4006(t65763, t65764, get(C7_34220, NM(254), SITE(40763)), bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140); }));
for (Walk t65767(listed({A3_34218, B13_34219, C7_34220})); t65767.next();) { Value g_34222 = t65767.now();
(void)({ const Value t65768 = L3_34110; ({ const Value t65769[] = {get(g_34222, NM(254), SITE(40767)), ({ const Value t65770[] = {get(g_34222, NM(160), SITE(40768)), f3_34221}; call(G.dim3_3536, undefined, t65770, uint32_t(2)); }), S37_34148, ({ const Value t65771 = o_34116; ({ const Value t65772[] = {made(SHAPE(457), {get(g_34222, NM(114), SITE(40769))})}; invoke(t65771, NM(7), SITE(40770), t65772, uint32_t(1)); }); }), (equal(S37_34148, Value(21.0)) ? get(g_34222, NM(739), SITE(40771)) : get(g_34222, NM(8), SITE(40772))), ({ const Value t65773[] = {get(g_34222, NM(1726), SITE(40773)), ({ const Value t65774[] = {Value(1.0), f3_34221, Value(0.5)}; call(G.mix3_257, undefined, t65774, uint32_t(3)); })}; call(G.dim3_3536, undefined, t65773, uint32_t(2)); }), get(g_34222, NM(78), SITE(40774))}; invoke(t65768, NM(477), SITE(40775), t65769, uint32_t(7)); }); });
}
return undefined;
}
// slab3 107127
Value f4068(double x02_34722, Value x12_34723, double y_34724, double h4_34725, Value col_34726, double e0_34727, double e1_34728, Value at15_34633, Value sc_34620, Value L3_34621) { Globals& G = *now_; if (missing(e0_34727)) e0_34727 = (-0.75); if (missing(e1_34728)) e1_34728 = 0.35; 
(void)({ Value t66575 = ({ const Value t66571[] = {Value(x02_34722), Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66571, uint32_t(3)); }); Value t66576 = ({ const Value t66572[] = {x12_34723, Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66572, uint32_t(3)); }); Value t66577 = ({ const Value t66573[] = {x12_34723, Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66573, uint32_t(3)); }); f4062(t66575, t66576, t66577, ({ const Value t66574[] = {Value(x02_34722), Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66574, uint32_t(3)); }), col_34726, L3_34621); });
(void)({ Value t66585 = ({ const Value t66578[] = {Value(x02_34722), Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66578, uint32_t(3)); }); Value t66586 = ({ const Value t66579[] = {x12_34723, Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66579, uint32_t(3)); }); Value t66587 = ({ const Value t66580[] = {x12_34723, Value((y_34724 + h4_34725)), Value(e1_34728)}; call(at15_34633, undefined, t66580, uint32_t(3)); }); Value t66588 = ({ const Value t66581[] = {Value(x02_34722), Value((y_34724 + h4_34725)), Value(e1_34728)}; call(at15_34633, undefined, t66581, uint32_t(3)); }); f4062(t66585, t66586, t66587, t66588, ({ const Value t66582 = sc_34620; ({ const Value t66583[] = {({ const Value t66584[] = {col_34726, Value(1.06)}; call(G.dim6_3631, undefined, t66584, uint32_t(2)); })}; invoke(t66582, NM(310), SITE(41188), t66583, uint32_t(1)); }); }), L3_34621); });
(void)({ Value t66594 = ({ const Value t66589[] = {Value(x02_34722), Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66589, uint32_t(3)); }); Value t66595 = ({ const Value t66590[] = {x12_34723, Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66590, uint32_t(3)); }); Value t66596 = ({ const Value t66591[] = {x12_34723, Value(y_34724), Value(e1_34728)}; call(at15_34633, undefined, t66591, uint32_t(3)); }); Value t66597 = ({ const Value t66592[] = {Value(x02_34722), Value(y_34724), Value(e1_34728)}; call(at15_34633, undefined, t66592, uint32_t(3)); }); f4062(t66594, t66595, t66596, t66597, ({ const Value t66593[] = {col_34726, Value(0.55)}; call(G.dim6_3631, undefined, t66593, uint32_t(2)); }), L3_34621); });
(void)({ Value t66603 = ({ const Value t66598[] = {Value(x02_34722), Value(y_34724), Value(e1_34728)}; call(at15_34633, undefined, t66598, uint32_t(3)); }); Value t66604 = ({ const Value t66599[] = {Value(x02_34722), Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66599, uint32_t(3)); }); Value t66605 = ({ const Value t66600[] = {Value(x02_34722), Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66600, uint32_t(3)); }); Value t66606 = ({ const Value t66601[] = {Value(x02_34722), Value((y_34724 + h4_34725)), Value(e1_34728)}; call(at15_34633, undefined, t66601, uint32_t(3)); }); f4062(t66603, t66604, t66605, t66606, ({ const Value t66602[] = {col_34726, Value(0.82)}; call(G.dim6_3631, undefined, t66602, uint32_t(2)); }), L3_34621); });
(void)({ Value t66612 = ({ const Value t66607[] = {x12_34723, Value(y_34724), Value(e0_34727)}; call(at15_34633, undefined, t66607, uint32_t(3)); }); Value t66613 = ({ const Value t66608[] = {x12_34723, Value(y_34724), Value(e1_34728)}; call(at15_34633, undefined, t66608, uint32_t(3)); }); Value t66614 = ({ const Value t66609[] = {x12_34723, Value((y_34724 + h4_34725)), Value(e1_34728)}; call(at15_34633, undefined, t66609, uint32_t(3)); }); Value t66615 = ({ const Value t66610[] = {x12_34723, Value((y_34724 + h4_34725)), Value(e0_34727)}; call(at15_34633, undefined, t66610, uint32_t(3)); }); f4062(t66612, t66613, t66614, t66615, ({ const Value t66611[] = {col_34726, Value(0.74)}; call(G.dim6_3631, undefined, t66611, uint32_t(2)); }), L3_34621); });
return undefined;
}
// function 112811
Value w4318(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_36545 = c.fn->held_()[0]; const Value ys_36562 = c.fn->held_()[1];  Value y_36576 = c[0]; Value i_36577 = c[1]; 
return listed({y_36576, ({ const Value t69854 = ({ const Value t69853[] = {get(r4_36545, NM(254), SITE(43313)), (equal(i_36577, Value(0.0)) ? add(get(r4_36545, NM(257), SITE(43314)), Value(0.02)) : (equal(i_36577, Value((num(lengthOf(ys_36562, SITE(43316))) - 1.0))) ? Value((num(get(r4_36545, NM(258), SITE(43315))) - 0.02)) : y_36576))}; call(G.span5_3789, undefined, t69853, uint32_t(2)); }); truthy(t69854) ? t69854 : listed({get(r4_36545, NM(255), SITE(43317)), get(r4_36545, NM(256), SITE(43318))}); })});
}
// loose 113163
Value f4395(Value c2_36973, Value card4_36974, Value f3_36975, Value sheet10_36976, Value hint3_36977) { Globals& G = *now_; if (missing(hint3_36977)) hint3_36977 = Value(object()); 
if (truthy(get(hint3_36977, NM(305), SITE(43653)))) {
return Value(array());
}
double W9_36978 = ({ Value t70284 = get(card4_36974, NM(256), SITE(43654)); (num(t70284) - num(get(card4_36974, NM(255), SITE(43655)))); }); double H6_36979 = ({ Value t70285 = get(card4_36974, NM(258), SITE(43656)); (num(t70285) - num(get(card4_36974, NM(257), SITE(43657)))); }); double k_36980 = Jmin(Jmin((420.0 / W9_36978), (320.0 / H6_36979)), 12.0); double w_36981 = std::ceil((W9_36978 * k_36980)); double h4_36982 = std::ceil((H6_36979 * k_36980)); Value g_36983 = ({ const Value t70286[] = {Value(w_36981), Value(h4_36982)}; call(sheet10_36976, undefined, t70286, uint32_t(2)); });
(void)({ const Value t70287 = g_36983; ({ const Value t70288[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70287, NM(568), SITE(43658), t70288, uint32_t(6)); }); });
(void)({ const Value t70289 = TX(2493); set(g_36983, NM(238), t70289, SITE(43659)); t70289; });
(void)({ const Value t70290 = g_36983; ({ const Value t70291[] = {get(c2_36973, NM(1535), SITE(43660)), Value(0.0), Value(0.0), Value(w_36981), Value(h4_36982)}; invoke(t70290, NM(47), SITE(43661), t70291, uint32_t(5)); }); });
(void)({ const Value t70292 = TX(2494); set(g_36983, NM(238), t70292, SITE(43662)); t70292; });
(void)({ const double t70294 = Jmax(Jmax(4.5, (0.55 * k_36980)), ((3.0 / num(({ const Value t70293 = get(card4_36974, NM(1542), SITE(43663)); truthy(t70293) ? t70293 : Value(9.0); }))) * k_36980)); set(g_36983, NM(183), Value(t70294), SITE(43664)); t70294; });
(void)({ const Value t70295 = TX(91); set(g_36983, NM(177), t70295, SITE(43665)); t70295; });
(void)({ const Value t70297 = ({ const Value t70296 = TX(15); set(g_36983, NM(179), t70296, SITE(43666)); t70296; }); set(g_36983, NM(27), t70297, SITE(43667)); t70297; });
Value line9_36984 = get(g_36983, NM(183), SITE(43668));
for (Walk t70298(get(f3_36975, NM(204), SITE(43669))); t70298.next();) { Value s2_36996 = t70298.now();
for (Walk t70299(listed({listed({get(s2_36996, NM(254), SITE(43670)), get(s2_36996, NM(15), SITE(43671))}), listed({({ Value t70302; t70302 = ({ const Value t70303 = get(s2_36996, NM(279), SITE(43672)); if (t70303.none()) goto L70301; get(t70303, NM(254), SITE(43673)); }); L70301: t70302; }), ({ Value t70305; t70305 = ({ const Value t70306 = get(s2_36996, NM(279), SITE(43674)); if (t70306.none()) goto L70304; get(t70306, NM(15), SITE(43675)); }); L70304: t70305; })}), listed({({ Value t70308; t70308 = ({ const Value t70309 = get(s2_36996, NM(1205), SITE(43676)); if (t70309.none()) goto L70307; get(t70309, NM(254), SITE(43677)); }); L70307: t70308; }), ({ Value t70311; t70311 = ({ const Value t70312 = get(s2_36996, NM(1205), SITE(43678)); if (t70312.none()) goto L70310; get(t70312, NM(15), SITE(43679)); }); L70310: t70311; })})})); t70299.next();) { const Value t70300 = listOf(t70299.now()); Value p_36997 = element(t70300, 0.0); Value r_36998 = element(t70300, 1.0);
if (truthy(p_36997)) {
{
(void)({ const Value t70313 = (truthy(r_36998) ? Value(Jmax(num(line9_36984), ((0.06 * num(get(s2_36996, NM(4), SITE(43680)))) * k_36980))) : line9_36984); set(g_36983, NM(183), t70313, SITE(43681)); t70313; });
(void)({ const Value t70314 = g_36983; invoke(t70314, NM(180), SITE(43682), nullptr, uint32_t(0)); });
(void)({ const Value t70315 = p_36997; ({ const Value t70316[] = {Value(function(w4396, "", 2, {g_36983, card4_36974, Value(k_36980)}, 2))}; invoke(t70315, NM(21), SITE(43683), t70316, uint32_t(1)); }); });
(void)({ const Value t70317 = g_36983; invoke(t70317, NM(185), SITE(43684), nullptr, uint32_t(0)); });
(void)({ const Value t70318 = g_36983; invoke(t70318, NM(182), SITE(43685), nullptr, uint32_t(0)); });
(void)({ const Value t70319 = g_36983; invoke(t70319, NM(184), SITE(43686), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t70320 = TX(110); set(g_36983, NM(238), t70320, SITE(43687)); t70320; });
Value d_36985 = get(({ const Value t70321 = g_36983; ({ const Value t70322[] = {Value(0.0), Value(0.0), Value(w_36981), Value(h4_36982)}; invoke(t70321, NM(592), SITE(43688), t70322, uint32_t(4)); }); }), NM(587), SITE(43689)); double q2_36986 = 4.0; double nx_36987 = std::ceil((w_36981 / q2_36986)); double ny_36988 = std::ceil((h4_36982 / q2_36986)); Value on13_36989 = ({ const Value t70323[] = {Value((nx_36987 * ny_36988))}; construct(global(NM(1174), SITE(43690)), t70323, uint32_t(1)); });
{ double y_37002 = 0.0;
for (; (y_37002 < h4_36982); (y_37002 = (y_37002 + 1.0))) {
{ double x_37003 = 0.0;
for (; (x_37003 < w_36981); (x_37003 = (x_37003 + 1.0))) {
if (less(element(d_36985, ((({ double t70326 = (y_37002 * w_36981); (t70326 + x_37003); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t70328 = 1.0; put(on13_36989, Value(({ double t70327 = (double(i32((y_37002 / q2_36986)) | i32(0.0)) * nx_36987); (t70327 + double(i32((x_37003 / q2_36986)) | i32(0.0))); })), Value(t70328)); t70328; });
}
} }
} }
Value tr_36990 = ({ const Value t70329[] = {Value((nx_36987 * ny_36988))}; construct(global(NM(1174), SITE(43691)), t70329, uint32_t(1)); }); Value woods4_36991 = ({ const Value t70333 = ({ Value t70331; t70331 = ({ const Value t70332 = get(card4_36974, NM(1791), SITE(43692)); if (t70332.none()) goto L70330; get(t70332, NM(250), SITE(43693)); }); L70330: t70331; }); truthy(t70333) ? t70333 : Value(array()); });
(void)({ const Value t70334 = woods4_36991; ({ const Value t70335[] = {Value(function(w4397, "", 2, {card4_36974, Value(k_36980), Value(q2_36986), Value(ny_36988), Value(nx_36987), on13_36989, tr_36990}, 2))}; invoke(t70334, NM(21), SITE(43694), t70335, uint32_t(1)); }); });
Value id_36992 = ({ const Value t70336[] = {Value((nx_36987 * ny_36988))}; construct(global(NM(1325), SITE(43695)), t70336, uint32_t(1)); }); Value out10_36993 = Value(array()); Value lumps_36994 = Value(array());
double n3_36995 = 0.0;
{ double i_37015 = 0.0;
for (; ({ double t70338 = i_37015; less(Value(t70338), lengthOf(on13_36989, SITE(43696)), 0); }); (i_37015 = (i_37015 + 1.0))) {
{
if (truthy(({ const bool t70339 = !truthy(element(on13_36989, i_37015)); t70339 ? Value(t70339) : element(id_36992, i_37015); }))) {
continue;
}
Value st4_37016 = listed({Value(i_37015)}); Value l_37017 = Value(array());
(void)({ double t70341 = i_37015; ({ const double t70340 = (n3_36995 = (n3_36995 + 1.0)); put(id_36992, Value(t70341), Value(t70340)); t70340; }); });
while (truthy(lengthOf(st4_37016, SITE(43697)))) {
{
Value e_37039 = ({ const Value t70342 = st4_37016; invoke(t70342, NM(223), SITE(43698), nullptr, uint32_t(0)); }); double x_37040 = Jmod(num(e_37039), nx_36987); double y_37041 = double(i32((num(e_37039) / nx_36987)) | i32(0.0));
(void)({ const Value t70343 = l_37017; ({ const Value t70344[] = {e_37039}; invoke(t70343, NM(2), SITE(43699), t70344, uint32_t(1)); }); });
{ double dy_37042 = (-1.0);
for (; (dy_37042 < 2.0); (dy_37042 = (dy_37042 + 1.0))) {
{ double dx_37043 = (-1.0);
for (; (dx_37043 < 2.0); (dx_37043 = (dx_37043 + 1.0))) {
{
double X_37044 = (x_37040 + dx_37043); double Y2_37045 = (y_37041 + dy_37042);
if (((((X_37044 < 0.0) || (Y2_37045 < 0.0)) || (X_37044 >= nx_36987)) || (Y2_37045 >= ny_36988))) {
continue;
}
double o_37046 = ((Y2_37045 * nx_36987) + X_37044);
if (truthy(({ const Value t70349 = ({ const Value t70347 = element(on13_36989, o_37046); !truthy(t70347) ? t70347 : Value(!truthy(element(id_36992, o_37046))); }); !truthy(t70349) ? t70349 : Value(({ Value t70348 = element(tr_36990, o_37046); equal(t70348, element(tr_36990, i_37015)); })); }))) {
{
(void)({ const double t70350 = n3_36995; put(id_36992, Value(o_37046), Value(t70350)); t70350; });
(void)({ const Value t70351 = st4_37016; ({ const Value t70352[] = {Value(o_37046)}; invoke(t70351, NM(2), SITE(43700), t70352, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_37018 = box(Value(nx_36987)); Box* x12_37019 = box(Value(0.0)); Box* y02_37020 = box(Value(ny_36988)); Box* y12_37021 = box(Value(0.0));
for (Walk t70353(l_37017); t70353.next();) { Value e_37047 = t70353.now();
{
double x_37048 = Jmod(num(e_37047), nx_36987); double y_37049 = double(i32((num(e_37047) / nx_36987)) | i32(0.0));
(void)(x02_37018->v = Value(Jmin(num(x02_37018->v), x_37048)));
(void)(x12_37019->v = Value(Jmax(num(x12_37019->v), (x_37048 + 1.0))));
(void)(y02_37020->v = Value(Jmin(num(y02_37020->v), y_37049)));
(void)(y12_37021->v = Value(Jmax(num(y12_37021->v), (y_37049 + 1.0))));
}
}
double low9_37024 = f4401(num(y12_37021->v), card4_36974, q2_36986, k_36980); double top3_37025 = f4401(num(y02_37020->v), card4_36974, q2_36986, k_36980); double wide4_37026 = ({ Value t70354 = f4400(x12_37019->v, card4_36974, q2_36986, k_36980); (num(t70354) - num(f4400(x02_37018->v, card4_36974, q2_36986, k_36980))); });
if (((top3_37025 < 0.45) || ((((top3_37025 - low9_37024) * wide4_37026) < 0.12) && less(lengthOf(l_37017, SITE(43701)), Value(2.0), 0)))) {
continue;
}
Box* b_37027 = box(Value(0.0));
double mid5_37028 = (truthy(element(tr_36990, i_37015)) ? (num(({ Value t70355 = element(element(woods4_36991, (num(element(tr_36990, i_37015)) - 1.0)), 0.0); add(t70355, element(element(woods4_36991, (num(element(tr_36990, i_37015)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t70356 = f4400(x02_37018->v, card4_36974, q2_36986, k_36980); add(t70356, f4400(x12_37019->v, card4_36974, q2_36986, k_36980)); })) / 2.0));
if (less(Value(low9_37024), add((truthy(get(hint3_36977, NM(392), SITE(43703))) ? ({ const Value t70357 = hint3_36977; ({ const Value t70358[] = {Value(mid5_37028)}; invoke(t70357, NM(392), SITE(43702), t70358, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_37027->v = Value((num(({ const Value t70359 = global(NM(14), SITE(43704)); ({ Arr* t70360 = array(2); t70360->push(Value(0.0)); spread(t70360, ({ const Value t70363 = ({ const Value t70361 = get(f3_36975, NM(204), SITE(43705)); ({ const Value t70362[] = {Value(function(w4402, "", 1, {Value(reinterpret_cast<uint64_t>(x02_37018), 0), Value(reinterpret_cast<uint64_t>(x12_37019), 0), card4_36974, Value(q2_36986), Value(k_36980)}, 2))}; invoke(t70361, NM(53), SITE(43706), t70362, uint32_t(1)); }); }); ({ const Value t70364[] = {Value(function(w4403, "", 1, {}, 2))}; invoke(t70363, NM(16), SITE(43707), t70364, uint32_t(1)); }); })); const Value t70360r = invoke(t70359, NM(252), SITE(43708), t70360->a, uint32_t(t70360->n)); keep(t70360); t70360r; }); })) - 0.12)));
}
} else {
{
Value t_37054 = Value((-9.0));
for (Walk t70365(get(f3_36975, NM(204), SITE(43709))); t70365.next();) { Value s2_37055 = t70365.now();
{
Value y_37056 = (truthy(get(s2_37055, NM(279), SITE(43713))) ? get(get(s2_37055, NM(279), SITE(43710)), NM(258), SITE(43711)) : get(s2_37055, NM(258), SITE(43712)));
if (((((mid5_37028 > (num(get(s2_37055, NM(255), SITE(43714))) - 0.5)) && less(Value(mid5_37028), add(get(s2_37055, NM(256), SITE(43715)), Value(0.5)), 0)) && less(y_37056, t_37054, 1)) && less(Value(low9_37024), get(s2_37055, NM(257), SITE(43716)), 1))) {
{
(void)(t_37054 = y_37056);
(void)(b_37027->v = (((equal(get(s2_37055, NM(57), SITE(43719)), TX(2492)) || equal(get(s2_37055, NM(57), SITE(43720)), TX(1937))) || ((low9_37024 > (num(y_37056) - 0.7)) && !equal(get(s2_37055, NM(57), SITE(43721)), TX(957)))) ? ({ Value t70366 = get(s2_37055, NM(127), SITE(43717)); add(t70366, Value((num(get(s2_37055, NM(1006), SITE(43718))) / 2.0))); }) : Value((num(({ const Value t70367[] = {s2_37055, Value(low9_37024)}; call(G.lean2_3802, undefined, t70367, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_37029 = (truthy(get(hint3_36977, NM(392), SITE(43723))) ? ({ const Value t70368 = hint3_36977; ({ const Value t70369[] = {Value(mid5_37028)}; invoke(t70368, NM(392), SITE(43722), t70369, uint32_t(1)); }); }) : Value(0.0)); bool foot8_37030 = less(Value(low9_37024), add(soil_37029, Value(1.4)), 0); bool thick_37031 = (({ Value t70373 = lengthOf(l_37017, SITE(43724)); (num(t70373) / ({ double t70372 = ({ Value t70370 = x12_37019->v; (num(t70370) - num(x02_37018->v)); }); (t70372 * ({ Value t70371 = y12_37021->v; (num(t70371) - num(y02_37020->v)); })); })); }) > 0.42); Value plant5_37032 = ({ const Value t70374 = Value(function(w4404, "", 0, {Value(nx_36987), Value(reinterpret_cast<uint64_t>(y12_37021), 0), Value(reinterpret_cast<uint64_t>(y02_37020), 0), l_37017}, 2)); call(t70374, undefined, nullptr, uint32_t(0)); }); Value twin_37033 = ((((((((!truthy(get(hint3_36977, NM(1792), SITE(43725))) && !thick_37031) && !truthy(plant5_37032)) && (wide4_37026 > (0.42 * (top3_37025 - low9_37024)))) && (low9_37024 < 1.4)) && ((top3_37025 - low9_37024) > 9.0)) && (wide4_37026 > 5.0)) && (wide4_37026 < (6.0 * (top3_37025 - low9_37024)))) ? ({ const Value t70375[] = {Value((0.2 * wide4_37026)), Value(1.6), Value(9.0)}; call(G.clamp4_256, undefined, t70375, uint32_t(3)); }) : Value(0.0)); Value leafy_37034 = ({ const Value t70380 = ({ const Value t70379 = ({ const Value t70378 = ({ const Value t70377 = ({ const bool t70376 = thick_37031; t70376 ? Value(t70376) : plant5_37032; }); truthy(t70377) ? t70377 : element(tr_36990, i_37015); }); !truthy(t70378) ? t70378 : Value(foot8_37030); }); !truthy(t70379) ? t70379 : Value((wide4_37026 < 15.0)); }); !truthy(t70380) ? t70380 : Value(less(Value(top3_37025), add(soil_37029, Value(0.8)), 1)); }); bool turn6_37035 = (((!truthy(twin_37033) && !truthy(leafy_37034)) && ((top3_37025 - low9_37024) > 3.5)) && (wide4_37026 < (0.42 * (top3_37025 - low9_37024)))); Value row7_37036 = construct(global(NM(423), SITE(43726)), nullptr, uint32_t(0)); Value from3_37037 = lengthOf(out10_36993, SITE(43727));
for (Walk t70381(l_37017); t70381.next();) { Value e_37065 = t70381.now();
{
double y_37066 = double(i32((num(e_37065) / nx_36987)) | i32(0.0));
(void)({ const Value t70389 = ({ const Value t70388 = ({ const Value t70382 = row7_37036; ({ const Value t70383[] = {Value(y_37066)}; invoke(t70382, NM(197), SITE(43728), t70383, uint32_t(1)); }); }); truthy(t70388) ? t70388 : ({ const Value t70386 = ({ const Value t70384 = row7_37036; ({ const Value t70385[] = {Value(y_37066), Value(array())}; invoke(t70384, NM(200), SITE(43729), t70385, uint32_t(2)); }); }); ({ const Value t70387[] = {Value(y_37066)}; invoke(t70386, NM(197), SITE(43730), t70387, uint32_t(1)); }); }); }); ({ const Value t70390[] = {Value(Jmod(num(e_37065), nx_36987))}; invoke(t70389, NM(2), SITE(43731), t70390, uint32_t(1)); }); });
}
}
Value open11_37038 = Value(array());
{ double y_37067 = num(y02_37020->v);
for (; ({ double t70392 = y_37067; less(Value(t70392), y12_37021->v, 2); }); (y_37067 = (y_37067 + 1.0))) {
{
Value xs_37068 = ({ const Value t70396 = ({ const Value t70395 = ({ const Value t70393 = row7_37036; ({ const Value t70394[] = {Value(y_37067)}; invoke(t70393, NM(197), SITE(43732), t70394, uint32_t(1)); }); }); truthy(t70395) ? t70395 : Value(array()); }); ({ const Value t70397[] = {Value(function(w4405, "", 2, {}, 2))}; invoke(t70396, NM(68), SITE(43733), t70397, uint32_t(1)); }); }); Value runs5_37069 = Value(array());
for (Walk t70398(xs_37068); t70398.next();) { Value x_37073 = t70398.now();
{
Value r_37074 = element(runs5_37069, (num(lengthOf(runs5_37069, SITE(43734))) - 1.0));
if (truthy(({ const Value t70399 = r_37074; !truthy(t70399) ? t70399 : Value(less(x_37073, add(element(r_37074, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t70400 = add(x_37073, Value(1.0)); put(r_37074, Value(1.0), t70400); t70400; });
} else {
(void)({ const Value t70401 = runs5_37069; ({ const Value t70402[] = {listed({x_37073, add(x_37073, Value(1.0))})}; invoke(t70401, NM(2), SITE(43735), t70402, uint32_t(1)); }); });
}
}
}
Value next3_37070 = Value(array());
for (Walk t70403(runs5_37069); t70403.next();) { Value r_37075 = t70403.now();
{
Value i2_37076 = ({ const Value t70404 = open11_37038; ({ const Value t70405[] = {Value(function(w4406, "", 1, {r_37075}, 2))}; invoke(t70404, NM(471), SITE(43736), t70405, uint32_t(1)); }); });
if (less(i2_37076, Value(0.0), 3)) {
(void)({ const Value t70406 = next3_37070; ({ const Value t70407[] = {element(({ const Value t70408 = open11_37038; ({ const Value t70409[] = {i2_37076, Value(1.0)}; invoke(t70408, NM(344), SITE(43737), t70409, uint32_t(2)); }); }), 0.0)}; invoke(t70406, NM(2), SITE(43738), t70407, uint32_t(1)); }); });
} else {
(void)({ const Value t70410 = next3_37070; ({ const Value t70411[] = {listed({element(r_37075, 0.0), element(r_37075, 1.0), Value(y_37067)})}; invoke(t70410, NM(2), SITE(43739), t70411, uint32_t(1)); }); });
}
}
}
for (Walk t70412(open11_37038); t70412.next();) { Value o_37078 = t70412.now();
(void)({ const Value t70413 = out10_36993; ({ const Value t70414[] = {listed({f4400(element(o_37078, 0.0), card4_36974, q2_36986, k_36980), Value(f4401((y_37067 + 0.2), card4_36974, q2_36986, k_36980)), f4400(element(o_37078, 1.0), card4_36974, q2_36986, k_36980), Value(f4401((num(element(o_37078, 2.0)) - 0.2), card4_36974, q2_36986, k_36980)), b_37027->v, (truthy(({ const bool t70415 = turn6_37035; t70415 ? Value(t70415) : leafy_37034; })) ? Value(mid5_37028) : null), Value(foot8_37030), leafy_37034})}; invoke(t70413, NM(2), SITE(43740), t70414, uint32_t(1)); }); });
if (truthy(twin_37033)) { (void)({ const Value t70416 = out10_36993; ({ const Value t70417[] = {listed({f4400(element(o_37078, 0.0), card4_36974, q2_36986, k_36980), Value(f4401((y_37067 + 0.2), card4_36974, q2_36986, k_36980)), f4400(element(o_37078, 1.0), card4_36974, q2_36986, k_36980), Value(f4401((num(element(o_37078, 2.0)) - 0.2), card4_36974, q2_36986, k_36980)), add(b_37027->v, twin_37033), null, Value(true)})}; invoke(t70416, NM(2), SITE(43741), t70417, uint32_t(1)); }); });
 }
}
(void)(open11_37038 = next3_37070);
}
} }
if (truthy(({ const Value t70420 = leafy_37034; !truthy(t70420) ? t70420 : ({ const Value t70418 = get(f3_36975, NM(204), SITE(43742)); ({ const Value t70419[] = {Value(function(w4407, "", 1, {Value(reinterpret_cast<uint64_t>(b_37027), 0), Value(mid5_37028), Value(low9_37024)}, 2))}; invoke(t70418, NM(56), SITE(43743), t70419, uint32_t(1)); }); }); }))) {
{
(void)(b_37027->v = Value((num(b_37027->v) - Jmax(0.0, ((0.46 * wide4_37026) - 0.12)))));
{ Value e_37080 = from3_37037;
for (; ({ Value t70422 = e_37080; less(t70422, lengthOf(out10_36993, SITE(43744)), 0); }); (e_37080 = Value((num(e_37080) + 1.0)))) {
(void)({ Value t70424 = element(out10_36993, e_37080); ({ const Value t70423 = b_37027->v; put(t70424, Value(4.0), t70423); t70423; }); });
} }
}
}
(void)({ const Value t70425 = lumps_36994; ({ const Value t70426[] = {made(SHAPE(638), {({ const Value t70427 = out10_36993; ({ const Value t70428[] = {from3_37037}; invoke(t70427, NM(232), SITE(43745), t70428, uint32_t(1)); }); }), b_37027->v, Value(foot8_37030)})}; invoke(t70425, NM(2), SITE(43746), t70426, uint32_t(1)); }); });
}
} }
(void)f4374(f3_36975, lumps_36994, ((((num(line9_36984) / 2.0) / k_36980) + ((1.5 * q2_36986) / k_36980)) + 0.1), ((2.2 * q2_36986) / k_36980));
for (Walk t70429(({ const Value t70431 = get(f3_36975, NM(253), SITE(43747)); truthy(t70431) ? t70431 : Value(array()); })); t70429.next();) { const Value t70430 = listOf(t70429.now()); Value a2_37081 = element(t70430, 0.0); Value b_37082 = element(t70430, 1.0); Value y_37083 = element(t70430, 2.0);
{
Value s2_37084 = null; Value t_37085 = Value(0.0);
for (Walk t70432(get(f3_36975, NM(204), SITE(43748))); t70432.next();) { Value e_37086 = t70432.now();
{
Value v_37087 = ({ const Value t70433[] = {a2_37081, b_37082, Value((num(get(e_37086, NM(255), SITE(43749))) - 1.0)), add(get(e_37086, NM(256), SITE(43750)), Value(1.0))}; call(G.cross3_3796, undefined, t70433, uint32_t(4)); }); Value up6_37088 = (truthy(get(e_37086, NM(279), SITE(43754))) ? get(get(e_37086, NM(279), SITE(43751)), NM(258), SITE(43752)) : get(e_37086, NM(258), SITE(43753)));
if ((((less(v_37087, t_37085, 1) && less(v_37087, Value((0.5 * (num(b_37082) - num(a2_37081)))), 1)) && less(y_37083, get(e_37086, NM(257), SITE(43755)), 1)) && less(y_37083, add(up6_37088, Value(1.0)), 0))) {
{
(void)(t_37085 = v_37087);
(void)(s2_37084 = e_37086);
}
}
}
}
if (truthy(({ const bool t70437 = (!truthy(s2_37084) || (less(y_37083, Value((num(get(s2_37084, NM(258), SITE(43756))) - 0.1)), 0) && !truthy(({ const Value t70434 = get(s2_37084, NM(279), SITE(43757)); !truthy(t70434) ? t70434 : Value(less(y_37083, Value((num(get(get(s2_37084, NM(279), SITE(43758)), NM(257), SITE(43759))) - 0.1)), 1)); })))); t70437 ? Value(t70437) : ({ const Value t70435 = out10_36993; ({ const Value t70436[] = {Value(function(w4408, "", 1, {y_37083, a2_37081, b_37082}, 2))}; invoke(t70435, NM(56), SITE(43760), t70436, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t70438 = out10_36993; ({ const Value t70439[] = {listed({Value((num(a2_37081) - 0.1)), Value((num(y_37083) - 0.22)), add(b_37082, Value(0.1)), add(y_37083, Value(0.22)), Value((num(({ const Value t70440[] = {s2_37084, y_37083}; call(G.lean2_3802, undefined, t70440, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t70438, NM(2), SITE(43761), t70439, uint32_t(1)); }); });
}
}
return out10_36993;
}
// function 114002
Value w4476(const Call& c) { Globals& G = *now_; (void)c;   const double j_37540 = num(c.fn->held_()[0]); const double m3_37541 = num(c.fn->held_()[1]);  Value e_37545 = c[0]; 
return Value(double(i32(num(({ Value t71200 = element(element(G.HEAT_3872, j_37540), e_37545); add(t71200, Value((({ Value t71199 = element(element(G.HEAT_3872, (j_37540 + 1.0)), e_37545); (num(t71199) - num(element(element(G.HEAT_3872, j_37540), e_37545))); }) * m3_37541))); }))) | i32(0.0)));
}
// carla 114256
Value w4481(const Call& c) { Globals& G = *now_; (void)c;     Value K_37568 = c[0]; const Value t71245 = c[1]; needObject(t71245); Value X_37569 = get(t71245, NM(114), SITE(44428)); Value d_37570 = get(t71245, NM(248), SITE(44429)); 
(void)({ const Value t71246 = K_37568; ({ const Value t71247[] = {X_37569, d_37570}; invoke(t71246, NM(54), SITE(44430), t71247, uint32_t(2)); }); });

(void)({ Value t71248 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4482(t71248, get(G.C3_3875, NM(98), SITE(44431)), MISSING, K_37568, X_37569, d_37570); });
(void)({ Value t71250 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4482(t71250, ({ const Value t71249[] = {get(G.C3_3875, NM(98), SITE(44432)), Value(0.9)}; call(G.dim11_3874, undefined, t71249, uint32_t(2)); }), MISSING, K_37568, X_37569, d_37570); });
(void)({ Value t71252 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4482(t71252, ({ const Value t71251[] = {get(G.C3_3875, NM(98), SITE(44433)), Value(0.9)}; call(G.dim11_3874, undefined, t71251, uint32_t(2)); }), MISSING, K_37568, X_37569, d_37570); });
(void)({ Value t71253 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4482(t71253, get(G.C3_3875, NM(1805), SITE(44434)), MISSING, K_37568, X_37569, d_37570); });
(void)({ Value t71254 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4482(t71254, get(G.C3_3875, NM(1805), SITE(44435)), MISSING, K_37568, X_37569, d_37570); });
(void)({ Value t71255 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4482(t71255, get(G.C3_3875, NM(1160), SITE(44436)), 0.01, K_37568, X_37569, d_37570); });
(void)({ Value t71256 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4482(t71256, get(G.C3_3875, NM(92), SITE(44437)), 0.015, K_37568, X_37569, d_37570); });
(void)({ Value t71258 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4482(t71258, ({ const Value t71257[] = {get(G.C3_3875, NM(1160), SITE(44438)), Value(0.84)}; call(G.dim11_3874, undefined, t71257, uint32_t(2)); }), 0.02, K_37568, X_37569, d_37570); });
(void)({ Value t71260 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4482(t71260, ({ const Value t71259[] = {get(G.C3_3875, NM(1160), SITE(44439)), Value(0.9)}; call(G.dim11_3874, undefined, t71259, uint32_t(2)); }), 0.025, K_37568, X_37569, d_37570); });
(void)({ const Value t71261 = K_37568; ({ const Value t71262[] = {add(X_37569, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_37570) - 0.035)), get(G.C3_3875, NM(814), SITE(44440))}; invoke(t71261, NM(262), SITE(44441), t71262, uint32_t(5)); }); });
(void)({ Value t71264 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4482(t71264, ({ const Value t71263[] = {get(G.C3_3875, NM(90), SITE(44442)), Value(0.85)}; call(G.dim11_3874, undefined, t71263, uint32_t(2)); }), 0.01, K_37568, X_37569, d_37570); });
(void)({ const Value t71265 = K_37568; ({ const Value t71266[] = {add(X_37569, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_37570) - 0.012)), get(G.C3_3875, NM(162), SITE(44443))}; invoke(t71265, NM(262), SITE(44444), t71266, uint32_t(5)); }); });
(void)({ const Value t71267 = K_37568; ({ const Value t71268[] = {Value((num(X_37569) - 0.01)), Value(1.63), Value(0.105), Value((num(d_37570) - 0.02)), get(G.C3_3875, NM(90), SITE(44445))}; invoke(t71267, NM(262), SITE(44446), t71268, uint32_t(5)); }); });
(void)({ Value t71269 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4482(t71269, get(G.C3_3875, NM(162), SITE(44447)), 0.03, K_37568, X_37569, d_37570); });
(void)({ Value t71271 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4482(t71271, ({ const Value t71270[] = {get(G.C3_3875, NM(162), SITE(44448)), Value(0.9)}; call(G.dim11_3874, undefined, t71270, uint32_t(2)); }), 0.008, K_37568, X_37569, d_37570); });
return undefined;
}
// dim15 114963
Value f4548(Value q2_37978, double f3_37979) { 
return ({ const Value t72124 = q2_37978; ({ const Value t72125[] = {Value(function(w4549, "", 1, {Value(f3_37979)}, 2))}; invoke(t72124, NM(16), SITE(44894), t72125, uint32_t(1)); }); });
}
// B13 115334
double f4599(Value p_38306, Value F7_38294) { Globals& G = *now_; 
return ({ double t72742 = f4598(p_38306); (t72742 - G.WIDE12_3929); });
}
Value w4599(const Call& c) { (void)c; const Value F7_38294 = c.fn->held_()[0]; return Value(f4599(c[0], F7_38294)); }
// r 115442
Value f4617(double n4_38418, Value w_38403, Box* i_38412) { Globals& G = *now_; 
return ({ const Value t72852[] = {get(w_38403, NM(137), SITE(45440)), Value((4700.0 + n4_38418)), i_38412->v}; call(G.hash_260, undefined, t72852, uint32_t(3)); });
}
// function 115510
Value w4625(const Call& c) { (void)c;   const double z_38464 = num(c.fn->held_()[0]);  Value d_38469 = c[0]; 
return Value(less(add(d_38469, Value(60.0)), Value(z_38464), 1));
}
// tile 118966
Value f4743(double q2_39137, double r_39138, Value f3_39139, Value lit7_39140, Value n3_39141, double tw_39085, double sideY_39084, double th2_39086, Value c2_39088, Value E2_39069, Value body3_39070, Value cut3_39091, double kE_39087, Box* more8_39073, Value ink2_39074, Value note2_39093, Value wheels2_39095, Value wheelsF_39096, Value pipes_39097) { Globals& G = *now_; 
double x_39142 = (q2_39137 * tw_39085); double y_39143 = (sideY_39084 + (r_39138 * th2_39086));
(void)({ const Value t74516 = c2_39088; invoke(t74516, NM(35), SITE(46388), nullptr, uint32_t(0)); });
(void)({ const Value t74517 = c2_39088; ({ const Value t74518[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74517, NM(568), SITE(46389), t74518, uint32_t(6)); }); });
(void)({ const Value t74519 = c2_39088; invoke(t74519, NM(180), SITE(46390), nullptr, uint32_t(0)); });
(void)({ const Value t74520 = c2_39088; ({ const Value t74521[] = {Value(x_39142), Value(y_39143), Value(tw_39085), Value(th2_39086)}; invoke(t74520, NM(245), SITE(46391), t74521, uint32_t(4)); }); });
(void)({ const Value t74522 = c2_39088; invoke(t74522, NM(317), SITE(46392), nullptr, uint32_t(0)); });
if (!truthy(get(E2_39069, NM(573), SITE(46393)))) {
{
(void)({ const Value t74526 = ({ const Value t74523[] = {({ const Value t74524 = body3_39070; ({ const Value t74525[] = {Value(function(w4744, "", 1, {}, 2))}; invoke(t74524, NM(16), SITE(46394), t74525, uint32_t(1)); }); })}; call(G.css5_4016, undefined, t74523, uint32_t(1)); }); set(c2_39088, NM(27), t74526, SITE(46395)); t74526; });
if (!truthy(cut3_39091)) {
(void)({ const Value t74527 = c2_39088; ({ const Value t74528[] = {Value(x_39142), Value(y_39143), Value(tw_39085), Value(th2_39086)}; invoke(t74527, NM(46), SITE(46396), t74528, uint32_t(4)); }); });
} else {
{
(void)({ const Value t74529 = c2_39088; invoke(t74529, NM(180), SITE(46397), nullptr, uint32_t(0)); });
Value s2_39148 = get(E2_39069, NM(1854), SITE(46398)); Value l_39149 = ({ Arr* t74530 = array(2); t74530->push(listed({add(element(element(s2_39148, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_39148, 0.0), 1.0)) - 3.0))})); spread(t74530, ({ const Value t74531 = s2_39148; ({ const Value t74532[] = {Value(function(w4747, "", 2, {s2_39148}, 2))}; invoke(t74531, NM(16), SITE(46399), t74532, uint32_t(1)); }); })); Value{t74530}; });
(void)({ const Value t74533 = l_39149; ({ const Value t74534[] = {Value(function(w4748, "", 2, {c2_39088, Value(x_39142), Value(tw_39085), Value(kE_39087), Value(y_39143), Value(th2_39086)}, 2))}; invoke(t74533, NM(21), SITE(46400), t74534, uint32_t(1)); }); });
for (Walk t74535(({ const Value t74538 = ({ const Value t74537 = l_39149; invoke(t74537, NM(232), SITE(46401), nullptr, uint32_t(0)); }); invoke(t74538, NM(222), SITE(46402), nullptr, uint32_t(0)); })); t74535.next();) { const Value t74536 = listOf(t74535.now()); Value a2_39158 = element(t74536, 0.0); Value b_39159 = element(t74536, 1.0);
(void)({ const Value t74539 = c2_39088; ({ const Value t74540[] = {Value(f4745(Value((-num(a2_39158))), x_39142, tw_39085, kE_39087)), Value(f4746(b_39159, y_39143, th2_39086, kE_39087))}; invoke(t74539, NM(186), SITE(46403), t74540, uint32_t(2)); }); });
}
(void)({ const Value t74541 = c2_39088; invoke(t74541, NM(185), SITE(46404), nullptr, uint32_t(0)); });
(void)({ const Value t74542 = c2_39088; invoke(t74542, NM(182), SITE(46405), nullptr, uint32_t(0)); });
(void)({ const Value t74543 = c2_39088; invoke(t74543, NM(180), SITE(46406), nullptr, uint32_t(0)); });
(void)({ const Value t74544 = c2_39088; ({ const Value t74545[] = {Value(x_39142), Value(y_39143), Value(tw_39085), Value(th2_39086)}; invoke(t74544, NM(245), SITE(46407), t74545, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t74546 = c2_39088; ({ const Value t74547[] = {Value(kE_39087), Value(0.0), Value(0.0), Value((-kE_39087)), Value((x_39142 + (tw_39085 / 2.0))), Value(((y_39143 + th2_39086) - 2.0))}; invoke(t74546, NM(568), SITE(46408), t74547, uint32_t(6)); }); });
Value P15_39144 = ({ const Value t74548[] = {c2_39088, ({ Obj* t74549 = object(7); copyInto(t74549, more8_39073->v); t74549->put(NM(6), body3_39070); t74549->put(NM(611), ink2_39074); t74549->put(NM(225), lit7_39140); t74549->put(NM(507), n3_39141); t74549->put(NM(1120), Value(1.0)); t74549->put(NM(665), Value((r_39138 == 0.0))); Value{t74549}; })}; construct(G.Pen3_4011, t74548, uint32_t(2)); });
if (truthy(n3_39141)) {
{
Value o_39160 = ({ const Value t74550 = get(P15_39144, NM(719), SITE(46409)); ({ const Value t74551[] = {P15_39144}; invoke(t74550, NM(1862), SITE(46410), t74551, uint32_t(1)); }); }); Value l_39161 = (equal(n3_39141, note2_39093) ? wheels2_39095 : wheelsF_39096);
(void)({ const Value t74552 = Value(function(w4749, "", 0, {l_39161, o_39160}, 2)); set(P15_39144, NM(719), t74552, SITE(46411)); t74552; });
if (equal(n3_39141, note2_39093)) {
{
Value t_39163 = ({ const Value t74553 = get(P15_39144, NM(898), SITE(46412)); ({ const Value t74554[] = {P15_39144}; invoke(t74553, NM(1862), SITE(46413), t74554, uint32_t(1)); }); });
(void)({ const Value t74555 = Value(function(w4750, "", 3, {pipes_39097, t_39163}, 2)); set(P15_39144, NM(898), t74555, SITE(46414)); t74555; });
}
}
}
}
(void)({ const Value t74556 = f3_39139; ({ const Value t74557[] = {E2_39069, P15_39144}; invoke(t74556, NM(237), SITE(46415), t74557, uint32_t(2)); }); });
(void)({ const Value t74558 = c2_39088; invoke(t74558, NM(40), SITE(46416), nullptr, uint32_t(0)); });
return undefined;
}
// slim4 119194
Value f4779(double x_39366, Value y_39367, Value z_39368, Value E2_39069) { Globals& G = *now_; 
Value g_39369 = get(E2_39069, NM(1845), SITE(46461));
if ((!truthy(g_39369) || less(z_39368, element(({ const Value t74656 = get(g_39369, NM(54), SITE(46462)); ({ const Value t74657[] = {Value((-1.0))}; invoke(t74656, NM(54), SITE(46463), t74657, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_39366);
}
double f3_39370 = ({ Value t74662 = ({ const Value t74658[] = {g_39369, y_39367}; call(G.round9_4014, undefined, t74658, uint32_t(2)); }); (num(t74662) * num(({ const Value t74659[] = {Value(((num(element(({ const Value t74660 = get(g_39369, NM(54), SITE(46464)); ({ const Value t74661[] = {Value((-1.0))}; invoke(t74660, NM(54), SITE(46465), t74661, uint32_t(1)); }); }), 0.0)) - num(z_39368)) / 14.0))}; call(G.clamp4_256, undefined, t74659, uint32_t(1)); }))); });
return (truthy(f3_39370) ? ({ const Value t74663[] = {Value(x_39366), Value(Jmin(x_39366, num(({ const Value t74664[] = {get(g_39369, NM(54), SITE(46466)), z_39368}; call(G.line4_4018, undefined, t74664, uint32_t(2)); })))), Value(f3_39370)}; call(G.mix3_257, undefined, t74663, uint32_t(3)); }) : Value(x_39366));
}
// ink3 119543
bool f4861(double x_39824, double y_39825, Value d_39818, double sideY_39084, double kS_39083, double S37_39075) { 
return less(element(d_39818, ((((Jround(((sideY_39084 - 3.0) - (y_39825 * kS_39083))) * S37_39075) + Jround(((3.0 * kS_39083) + (x_39824 * kS_39083)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// at15 119825
Value f4907(double u_40070, double v_40071, Value a2_40053, Value b_40054, Value d_40056, Value c2_40055) { Globals& G = *now_; 
return listed({({ const Value t75211[] = {({ const Value t75212[] = {element(a2_40053, 0.0), element(b_40054, 0.0), Value(u_40070)}; call(G.I_4023, undefined, t75212, uint32_t(3)); }), ({ const Value t75213[] = {element(d_40056, 0.0), element(c2_40055, 0.0), Value(u_40070)}; call(G.I_4023, undefined, t75213, uint32_t(3)); }), Value(v_40071)}; call(G.I_4023, undefined, t75211, uint32_t(3)); }), ({ const Value t75214[] = {({ const Value t75215[] = {element(a2_40053, 1.0), element(b_40054, 1.0), Value(u_40070)}; call(G.I_4023, undefined, t75215, uint32_t(3)); }), ({ const Value t75216[] = {element(d_40056, 1.0), element(c2_40055, 1.0), Value(u_40070)}; call(G.I_4023, undefined, t75216, uint32_t(3)); }), Value(v_40071)}; call(G.I_4023, undefined, t75214, uint32_t(3)); })});
}
// function 136990
Value w4974(const Call& c) { (void)c;     Value q2_40447 = c[0]; 
return element(q2_40447, 0.0);
}
// rearOf 139787
Value f5018(Value A3_40802, Value K_40803, Value s2_40804, Value st4_40805) { Globals& G = *now_; 
Value w_40806 = get(A3_40802, NM(4), SITE(47638)); Value T5_40807 = get(get(A3_40802, NM(1121), SITE(47639)), NM(562), SITE(47640));
if (truthy(({ const Value t76987 = ({ const Value t76983 = get(w_40806, NM(123), SITE(47641)); truthy(t76983) ? t76983 : get(w_40806, NM(1810), SITE(47642)); }); truthy(t76987) ? t76987 : Value(!truthy(({ Value t76985; t76985 = ({ const Value t76986 = T5_40807; if (t76986.none()) goto L76984; get(t76986, NM(204), SITE(47643)); }); L76984: t76985; }))); }))) {
return null;
}
Value q2_40808 = ({ const Value t76988 = w_40806; ({ const Value t76989[] = {Value((num(s2_40804) - 6.0))}; invoke(t76988, NM(147), SITE(47644), t76989, uint32_t(1)); }); }); Value t_40809 = get(A3_40802, NM(1471), SITE(47645)); Value me_40810 = ({ const Value t76990 = t_40809; ({ const Value t76991[] = {s2_40804, Value(object())}; invoke(t76990, NM(54), SITE(47646), t76991, uint32_t(2)); }); }); double sn_40811 = std::sin(num(get(me_40810, NM(126), SITE(47647)))); double cs2_40812 = std::cos(num(get(me_40810, NM(126), SITE(47648)))); Value kind3_40813 = get(({ const Value t76992 = w_40806; ({ const Value t76993[] = {s2_40804, get(st4_40805, NM(153), SITE(47649))}; invoke(t76992, NM(54), SITE(47650), t76993, uint32_t(2)); }); }), NM(439), SITE(47651)); Value M7_40814 = f735(w_40806, s2_40804); double z_40815 = ({ Value t76998 = add(Value(30.0), ({ const Value t76994[] = {({ const Value t76995 = w_40806; ({ const Value t76996[] = {s2_40804}; invoke(t76995, NM(147), SITE(47652), t76996, uint32_t(1)); }); }), get(T5_40807, NM(581), SITE(47653))}; call(G.oursAt_273, undefined, t76994, uint32_t(2)); })); (num(t76998) - num(({ const Value t76997 = get(st4_40805, NM(706), SITE(47654)); truthy(t76997) ? t76997 : Value(0.0); }))); }); Value L3_40816 = get(K_40803, NM(192), SITE(47655));
Value R5_40817 = G.out6_4540;
{ double i_40825 = 0.0;
for (; ({ double t77000 = i_40825; less(Value(t77000), lengthOf(G.AT3_4522, SITE(47656)), 0); }); (i_40825 = (i_40825 + 1.0))) {
{
Value p_40826 = ({ const Value t77001 = t_40809; ({ const Value t77002[] = {Value((num(s2_40804) - num(({ Value t77003 = G.AT3_4522; element(t77003, i_40825); })))), G.Q5_4524}; invoke(t77001, NM(54), SITE(47657), t77002, uint32_t(2)); }); }); double dx_40827 = ({ Value t77004 = get(p_40826, NM(7), SITE(47658)); (num(t77004) - num(get(me_40810, NM(7), SITE(47659)))); }); double dz_40828 = ({ Value t77005 = get(p_40826, NM(139), SITE(47660)); (num(t77005) - num(get(me_40810, NM(139), SITE(47661)))); });
(void)({ Value t77007 = get(R5_40817, NM(7), SITE(47662)); ({ const double t77006 = ((dx_40827 * cs2_40812) + (dz_40828 * sn_40811)); put(t77007, Value(i_40825), Value(t77006)); t77006; }); });
(void)({ Value t77010 = get(R5_40817, NM(8), SITE(47665)); double t77011 = i_40825; ({ const double t77009 = ({ Value t77008 = get(p_40826, NM(8), SITE(47663)); (num(t77008) - num(get(me_40810, NM(8), SITE(47664)))); }); put(t77010, Value(t77011), Value(t77009)); t77009; }); });
}
} }
Value b_40818 = get(R5_40817, NM(987), SITE(47666));
(void)({ const double t77012 = 0.0; set(b_40818, NM(55), Value(t77012), SITE(47667)); t77012; });
double n3_40820 = std::floor(num(add(get(q2_40808, NM(146), SITE(47668)), Value(0.02)))); double m3_40821 = std::floor(num(add(get(q2_40808, NM(265), SITE(47669)), Value(0.02)))); double mid5_40822 = ({ double t77014 = ({ double t77013 = G.OURS_265; (t77013 + (G.LANE_264 * (n3_40820 - 1.0))); }); (t77014 + G.HALF4_4523); });
(void)f5019(Value((({ double t77015 = G.OURS_265; (t77015 - G.HALF4_4523); }) + 0.15)), 0.0, MISSING, b_40818, z_40815);
(void)f5019(Value((num(({ Value t77018 = ({ Value t77017 = ({ const Value t77016[] = {q2_40808}; call(G.base_271, undefined, t77016, uint32_t(1)); }); add(t77017, Value((G.LANE_264 * (m3_40821 - 1.0)))); }); add(t77018, Value(G.HALF4_4523)); })) - 0.15)), 0.0, MISSING, b_40818, z_40815);
{ double i_40832 = 1.0;
for (; (i_40832 < n3_40820); (i_40832 = (i_40832 + 1.0))) {
(void)f5019(Value(({ double t77022 = ({ double t77021 = G.OURS_265; (t77021 + ({ double t77020 = G.LANE_264; (t77020 * i_40832); })); }); (t77022 - G.HALF4_4523); })), 1.0, MISSING, b_40818, z_40815);
} }
{ double i_40833 = 1.0;
for (; (i_40833 < m3_40821); (i_40833 = (i_40833 + 1.0))) {
(void)f5019(Value(({ Value t77027 = ({ Value t77026 = ({ const Value t77024[] = {q2_40808}; call(G.base_271, undefined, t77024, uint32_t(1)); }); add(t77026, Value(({ double t77025 = G.LANE_264; (t77025 * i_40833); }))); }); (num(t77027) - G.HALF4_4523); })), 1.0, MISSING, b_40818, z_40815);
} }
if (less(get(q2_40808, NM(1345), SITE(47670)), Value(1.2), 1)) {
{
(void)f5019(Value((mid5_40822 - 0.1)), 0.0, MISSING, b_40818, z_40815);
(void)f5019(add(add(Value(mid5_40822), get(q2_40808, NM(1345), SITE(47671))), Value(0.1)), 0.0, MISSING, b_40818, z_40815);
}
} else {
(void)({ double t77028 = (mid5_40822 + (num(get(q2_40808, NM(1345), SITE(47672))) / 2.0)); f5019(Value(t77028), (((n3_40820 > 1.0) || less(get(q2_40808, NM(1345), SITE(47673)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_40818, z_40815); });
}
(void)({ Value t77031 = get(R5_40817, NM(111), SITE(47674)); ({ const double t77030 = (z_40815 - num(({ const Value t77029[] = {q2_40808}; call(G.nearOf_274, undefined, t77029, uint32_t(1)); }))); put(t77031, Value(0.0), Value(t77030)); t77030; }); });
(void)({ Value t77034 = get(R5_40817, NM(111), SITE(47675)); ({ const double t77033 = (z_40815 - num(({ const Value t77032[] = {q2_40808}; call(G.farOf_275, undefined, t77032, uint32_t(1)); }))); put(t77034, Value(1.0), Value(t77033)); t77033; }); });
(void)({ const double t77036 = std::fabs(num(({ const Value t77035 = get(st4_40805, NM(188), SITE(47676)); truthy(t77035) ? t77035 : Value(0.0); }))); set(R5_40817, NM(188), Value(t77036), SITE(47677)); t77036; });
(void)({ const Value t77037 = s2_40804; set(R5_40817, NM(78), t77037, SITE(47678)); t77037; });
(void)({ const Value t77038 = ((n3_40820 > 1.0) ? get(M7_40814, NM(549), SITE(47679)) : get(M7_40814, NM(620), SITE(47680))); set(R5_40817, NM(1096), t77038, SITE(47681)); t77038; });
(void)({ const double t77039 = (truthy(get(A3_40802, NM(12), SITE(47682))) ? (-1.0) : 1.0); set(R5_40817, NM(681), Value(t77039), SITE(47683)); t77039; });
(void)({ const Value t77041 = ({ const Value t77040 = get(L3_40816, NM(224), SITE(47684)); truthy(t77040) ? t77040 : Value(0.0); }); set(R5_40817, NM(224), t77041, SITE(47685)); t77041; });
(void)({ const Value t77044 = (less(get(K_40803, NM(358), SITE(47687)), Value(0.5), 1) ? null : ({ const Value t77042 = L3_40816; ({ const Value t77043[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t77042, NM(297), SITE(47686), t77043, uint32_t(1)); }); })); set(R5_40817, NM(297), t77044, SITE(47688)); t77044; });
(void)({ Value t77045 = get(get(A3_40802, NM(1121), SITE(47689)), NM(115), SITE(47690)); f5008(A3_40802, st4_40805, s2_40804, t77045, get(R5_40817, NM(1151), SITE(47691))); });
(void)({ const Value t77047 = ({ const Value t77046[] = {w_40806, s2_40804, A3_40802}; call(G.beside4_4539, undefined, t77046, uint32_t(3)); }); set(R5_40817, NM(1543), t77047, SITE(47692)); t77047; });
Value by3_40823 = get(R5_40817, NM(1543), SITE(47693));
(void)({ const Value t77051 = (truthy(({ const Value t77050 = get(by3_40823, NM(1132), SITE(47696)); !truthy(t77050) ? t77050 : lengthOf(get(by3_40823, NM(117), SITE(47697)), SITE(47698)); })) ? ({ const Value t77048 = get(by3_40823, NM(1132), SITE(47694)); ({ const Value t77049[] = {Value(function(w5020, "", 1, {L3_40816}, 2))}; invoke(t77048, NM(16), SITE(47695), t77049, uint32_t(1)); }); }) : null); set(R5_40817, NM(1901), t77051, SITE(47699)); t77051; });
(void)({ const Value t77055 = ({ const Value t77054 = get(R5_40817, NM(1901), SITE(47700)); !truthy(t77054) ? t77054 : ({ const Value t77052 = L3_40816; ({ const Value t77053[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t77052, NM(297), SITE(47701), t77053, uint32_t(1)); }); }); }); set(R5_40817, NM(1646), t77055, SITE(47702)); t77055; });
(void)({ const Value t77058 = (truthy(lengthOf(get(by3_40823, NM(250), SITE(47705)), SITE(47706))) ? ({ const Value t77056 = L3_40816; ({ const Value t77057[] = {get(by3_40823, NM(72), SITE(47703))}; invoke(t77056, NM(297), SITE(47704), t77057, uint32_t(1)); }); }) : null); set(R5_40817, NM(72), t77058, SITE(47707)); t77058; });
Value l_40824 = get(R5_40817, NM(1431), SITE(47708));
(void)({ const double t77059 = 0.0; set(l_40824, NM(55), Value(t77059), SITE(47709)); t77059; });
for (Walk t77060(get(T5_40807, NM(204), SITE(47710))); t77060.next();) { Value o_40835 = t77060.now();
{
if (truthy(get(o_40835, NM(553), SITE(47711)))) {
continue;
}
double d_40836 = (({ double t77061 = (num(s2_40804) - num(get(o_40835, NM(78), SITE(47712)))); (t77061 - (num(get(o_40835, NM(59), SITE(47713))) / 2.0)); }) + 0.8);
if (((d_40836 < 1.6) || (d_40836 > G.SEEN6_4525))) {
continue;
}
(void)({ const Value t77062 = l_40824; ({ const Value t77063[] = {made(SHAPE(715), {Value(d_40836), Value((z_40815 - num(({ const Value t77064 = w_40806; ({ const Value t77065[] = {get(o_40835, NM(78), SITE(47714)), get(o_40835, NM(54), SITE(47715)), get(o_40835, NM(145), SITE(47716))}; invoke(t77064, NM(139), SITE(47717), t77065, uint32_t(3)); }); })))), ({ const Value t77066[] = {o_40835}; call(G.tall_4527, undefined, t77066, uint32_t(1)); }), (truthy(({ const Value t77068[] = {o_40835}; call(G.slim3_4528, undefined, t77068, uint32_t(1)); })) ? Value(0.36) : ({ const Value t77067[] = {o_40835}; call(G.halfOf_1136, undefined, t77067, uint32_t(1)); })), ({ const Value t77069 = L3_40816; ({ const Value t77070[] = {({ const Value t77071[] = {({ const Value t77075 = ({ Value t77073; t77073 = ({ const Value t77074 = get(o_40835, NM(1160), SITE(47718)); if (t77074.none()) goto L77072; get(t77074, NM(160), SITE(47719)); }); L77072: t77073; }); truthy(t77075) ? t77075 : get(o_40835, NM(297), SITE(47720)); })}; call(G.hex9_4526, undefined, t77071, uint32_t(1)); })}; invoke(t77069, NM(297), SITE(47721), t77070, uint32_t(1)); }); }), Value(less(get(o_40835, NM(145), SITE(47722)), Value(0.0), 1)), ({ const Value t77076 = get(o_40835, NM(666), SITE(47723)); truthy(t77076) ? t77076 : Value(0.0); }), ({ const Value t77077[] = {o_40835}; call(G.slim3_4528, undefined, t77077, uint32_t(1)); }), (truthy(({ const Value t77080 = ({ const Value t77079 = get(o_40835, NM(407), SITE(47725)); !truthy(t77079) ? t77079 : Value(({ Value t77078 = get(o_40835, NM(1902), SITE(47726)); !equal(t77078, ({ 0.0; undefined; })); })); }); !truthy(t77080) ? t77080 : Value((Jmod((num(get(o_40835, NM(1902), SITE(47727))) * 1.5), 1.0) < 0.5)); })) ? get(o_40835, NM(407), SITE(47724)) : Value(0.0))})}; invoke(t77062, NM(2), SITE(47728), t77063, uint32_t(1)); }); });
}
}
(void)({ const Value t77081 = l_40824; ({ const Value t77082[] = {Value(function(w5021, "", 2, {}, 2))}; invoke(t77081, NM(68), SITE(47729), t77082, uint32_t(1)); }); });
if (less(lengthOf(l_40824, SITE(47730)), Value(6.0), 1)) {
(void)({ const Value t77083 = l_40824; ({ const Value t77084[] = {Value(0.0), Value((num(lengthOf(l_40824, SITE(47731))) - 6.0))}; invoke(t77083, NM(344), SITE(47732), t77084, uint32_t(2)); }); });
}
(void)({ const Value t77085 = null; set(R5_40817, NM(1903), t77085, SITE(47733)); t77085; });
for (Walk t77086(({ const Value t77087 = w_40806; ({ const Value t77088[] = {Value((num(s2_40804) - 4.0)), add(s2_40804, Value(4.0)), TX(48)}; invoke(t77087, NM(75), SITE(47734), t77088, uint32_t(3)); }); })); t77086.next();) { Value t2_40839 = t77086.now();
if (((!truthy(get(t2_40839, NM(77), SITE(47735))) && less(s2_40804, get(t2_40839, NM(78), SITE(47736)), 1)) && less(s2_40804, get(t2_40839, NM(76), SITE(47737)), 0))) {
{
Value c2_40840 = ({ const Value t77089[] = {w_40806, t2_40839}; call(G.kitOf2_362, undefined, t77089, uint32_t(2)); }); Value k_40841 = (({ Value t77090 = element(get(c2_40840, NM(242), SITE(47738)), 0.0); less(t77090, add(element(get(c2_40840, NM(242), SITE(47739)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t77099 = made(SHAPE(716), {get(t2_40839, NM(78), SITE(47740)), Value((num(s2_40804) - num(get(t2_40839, NM(78), SITE(47741))))), f5022(listed({Value(44.0), Value(43.0), Value(41.0)}), k_40841), f5022((truthy(get(c2_40840, NM(1160), SITE(47744))) ? ({ const Value t77091 = get(c2_40840, NM(1160), SITE(47742)); ({ const Value t77092[] = {Value(function(w5024, "", 1, {}, 2))}; invoke(t77091, NM(16), SITE(47743), t77092, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_40841), f5022(listed({Value(38.0), Value(37.0), Value(34.0)}), k_40841), (truthy(get(c2_40840, NM(49), SITE(47747))) ? f5022(({ const Value t77093 = get(c2_40840, NM(49), SITE(47745)); ({ const Value t77094[] = {Value(function(w5025, "", 1, {}, 2))}; invoke(t77093, NM(16), SITE(47746), t77094, uint32_t(1)); }); }), k_40841) : null), get(c2_40840, NM(242), SITE(47748)), f5022(listed({Value(58.0), Value(58.0), Value(56.0)}), k_40841), ({ const Value t77095 = L3_40816; ({ const Value t77096[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t77095, NM(297), SITE(47749), t77096, uint32_t(1)); }); }), Value(((z_40815 - num(({ const Value t77097[] = {q2_40808}; call(G.nearOf_274, undefined, t77097, uint32_t(1)); }))) + 1.0)), Value(((z_40815 - num(({ const Value t77098[] = {q2_40808}; call(G.farOf_275, undefined, t77098, uint32_t(1)); }))) - 1.0))}); set(R5_40817, NM(1903), t77099, SITE(47750)); t77099; });
}
}
}
(void)({ const Value t77102 = ({ const Value t77100 = L3_40816; ({ const Value t77101[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t77100, NM(297), SITE(47751), t77101, uint32_t(1)); }); }); set(R5_40817, NM(296), t77102, SITE(47752)); t77102; });
(void)({ const Value t77105 = ({ const Value t77103 = L3_40816; ({ const Value t77104[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t77103, NM(297), SITE(47753), t77104, uint32_t(1)); }); }); set(R5_40817, NM(1019), t77105, SITE(47754)); t77105; });
return R5_40817;
}
// line9 139799
Value f5019(Value Z6_40829, double d_40830, double h4_40831, Value b_40818, double z_40815) { if (missing(h4_40831)) h4_40831 = 0.07; 
return ({ const Value t77106 = b_40818; ({ const Value t77107[] = {Value((z_40815 - num(Z6_40829))), Value(h4_40831), Value(d_40830)}; invoke(t77106, NM(2), SITE(47755), t77107, uint32_t(3)); }); });
}
// on13 143526
Value f5055(Value r_41044, double deg_41045, Value B13_41020) { 
double a2_41046 = ((deg_41045 * M_PI) / 180.0);
return listed({({ Value t77650 = get(B13_41020, NM(158), SITE(48141)); add(t77650, Value((num(r_41044) * std::sin(a2_41046)))); }), ({ Value t77651 = get(B13_41020, NM(54), SITE(48142)); add(t77651, Value((num(r_41044) * std::cos(a2_41046)))); })});
}
// foot6 143984
Value f5060(Value c2_41134, Value L3_41135, Value amp_41136, Value run9_41137) { Globals& G = *now_; 
(void)(c2_41134 = Value(({ Value t77678 = c2_41134; (num(t77678) - std::floor(num(c2_41134))); })));
double u_41138 = (num(c2_41134) * 20.0); double i_41139 = Jmin(19.0, double(i32(u_41138) | i32(0.0))); double off3_41140 = (truthy(run9_41137) ? 0.33 : 0.6); double mid5_41141 = (truthy(run9_41137) ? 0.12 : 0.26); double a2_41142 = Jmin(1.0, num(amp_41136)); double t_41143 = ({ double t77680 = (num(({ const Value t77679[] = {(truthy(run9_41137) ? G.RPITCH_4675 : G.PITCH_4672), Value(i_41139), Value((u_41138 - i_41139))}; call(G.smooth2_4678, undefined, t77679, uint32_t(3)); })) * a2_41142); (t77680 * G.D6_4643); });
(void)({ const double t77681 = t_41143; put(G._f_4681, Value(2.0), Value(t77681)); t77681; });
if (less(c2_41134, Value(off3_41140), 2)) {
{
(void)f5061((num(L3_41135) * (mid5_41141 - num(c2_41134))), t_41143);
return undefined;
}
}
if (truthy(run9_41137)) {
{
double w2_41148 = ((num(c2_41134) - 0.3) * 20.0); double j2_41149 = Jmin(13.0, double(i32(w2_41148) | i32(0.0)));
(void)({ Value t77684 = G._f_4681; ({ const Value t77683 = ({ const Value t77682[] = {G.RX_4676, Value(j2_41149), Value((w2_41148 - j2_41149))}; call(G.smooth2_4678, undefined, t77682, uint32_t(3)); }); put(t77684, Value(0.0), t77683); t77683; }); });
(void)({ Value t77687 = G._f_4681; ({ const Value t77686 = ({ const Value t77685[] = {G.RY_4677, Value(j2_41149), Value((w2_41148 - j2_41149))}; call(G.smooth2_4678, undefined, t77685, uint32_t(3)); }); put(t77687, Value(1.0), t77686); t77686; }); });
return undefined;
}
}
double w_41144 = ((num(c2_41134) - 0.6) * 20.0); double j_41145 = Jmin(7.0, double(i32(w_41144) | i32(0.0)));
(void)({ double t77689 = (num(L3_41135) * (mid5_41141 - off3_41140)); f5061(t77689, ({ double t77688 = (num(element(G.PITCH_4672, 12.0)) * a2_41142); (t77688 * G.D6_4643); })); });
Value x02_41146 = element(G._f_4681, 0.0);
(void)({ double t77691 = (num(L3_41135) * mid5_41141); f5061(t77691, ({ double t77690 = (num(element(G.PITCH_4672, 0.0)) * a2_41142); (t77690 * G.D6_4643); })); });
Value x12_41147 = element(G._f_4681, 0.0);
(void)({ Value t77695 = G._f_4681; ({ const Value t77694 = add(x02_41146, Value(({ double t77693 = (num(x12_41147) - num(x02_41146)); (t77693 * num(({ const Value t77692[] = {G.SWX_4673, Value(j_41145), Value((w_41144 - j_41145))}; call(G.smooth2_4678, undefined, t77692, uint32_t(3)); }))); }))); put(t77695, Value(0.0), t77694); t77694; }); });
(void)({ Value t77700 = G._f_4681; ({ const double t77699 = ({ double t77698 = G.AN_4662; (t77698 + (({ Value t77697 = ({ const Value t77696[] = {G.SWY_4674, Value(j_41145), Value((w_41144 - j_41145))}; call(G.smooth2_4678, undefined, t77696, uint32_t(3)); }); (num(t77697) - G.AN_4662); }) * std::sqrt(a2_41142))); }); put(t77700, Value(1.0), Value(t77699)); t77699; }); });
(void)({ const double t77701 = t_41143; put(G._f_4681, Value(2.0), Value(t77701)); t77701; });
return undefined;
}
Value w5060(const Call& c) { (void)c;  return Value(f5060(c[0], c[1], c[2], c[3])); }
// tone3 147165
Value f5075(double v_41324, Value light5_41310, Value c2_41318) { 
return ({ const Value t78118 = light5_41310; ({ const Value t78119[] = {({ const Value t78120 = c2_41318; ({ const Value t78121[] = {Value(function(w5076, "", 1, {Value(v_41324)}, 2))}; invoke(t78120, NM(16), SITE(48415), t78121, uint32_t(1)); }); })}; invoke(t78118, NM(297), SITE(48416), t78119, uint32_t(1)); }); });
}
// portrait2 148521
Value f5114(Value el2_41504, Value i_41505, Value o_41506) { Globals& G = *now_; if (missing(o_41506)) o_41506 = Value(object()); 
Value out10_41507 = element(G.OUT2_1851, i_41505);
if (truthy(({ const Value t78503 = out10_41507; !truthy(t78503) ? t78503 : Value(!truthy(call(G.ready4_1859, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t78504 = call(G.fetchOut_1855, undefined, nullptr, uint32_t(0)); ({ const Value t78505[] = {Value(function(w5115, "", 0, {el2_41504, o_41506, i_41505}, 2))}; invoke(t78504, NM(1255), SITE(48675), t78505, uint32_t(1)); }); });
}
Value r_41508 = ({ const Value t78506 = el2_41504; invoke(t78506, NM(11), SITE(48676), nullptr, uint32_t(0)); }); double d_41509 = Jmin(3.0, num(({ const Value t78507 = global(NM(694), SITE(48677)); truthy(t78507) ? t78507 : Value(1.0); }))); Value w_41510 = get(r_41508, NM(29), SITE(48678)); Value h4_41511 = get(r_41508, NM(42), SITE(48679));
if ((!truthy(w_41510) || !truthy(h4_41511))) {
return undefined;
}
(void)({ const double t78508 = Jround((num(w_41510) * d_41509)); set(el2_41504, NM(29), Value(t78508), SITE(48680)); t78508; });
(void)({ const double t78509 = Jround((num(h4_41511) * d_41509)); set(el2_41504, NM(42), Value(t78509), SITE(48681)); t78509; });
Value x_41512 = ({ const Value t78510 = el2_41504; ({ const Value t78511[] = {TX(20)}; invoke(t78510, NM(43), SITE(48682), t78511, uint32_t(1)); }); }); Value a2_41513 = element(G.ART_971, i_41505); Value q2_41514 = ({ Value t78517 = ({ const Value t78512 = get(a2_41513, NM(1908), SITE(48683)); !t78512.none() ? t78512 : get(a2_41513, NM(716), SITE(48684)); }); add(t78517, ({ const Value t78516 = ({ Value t78514; t78514 = ({ const Value t78515 = out10_41507; if (t78515.none()) goto L78513; element(t78515, 2.0); }); L78513: t78514; }); truthy(t78516) ? t78516 : Value(0.0); })); }); double l_41515 = ({ Value t78527 = ({ const Value t78518 = global(NM(14), SITE(48685)); ({ Arr* t78519 = array(2); t78519->push(({ const Value t78520 = get(a2_41513, NM(1932), SITE(48686)); !t78520.none() ? t78520 : get(a2_41513, NM(665), SITE(48687)); })); spread(t78519, ({ const Value t78521 = get(a2_41513, NM(603), SITE(48688)); ({ const Value t78522[] = {Value(function(w5117, "", 1, {}, 2))}; invoke(t78521, NM(16), SITE(48689), t78522, uint32_t(1)); }); })); const Value t78519r = invoke(t78518, NM(252), SITE(48690), t78519->a, uint32_t(t78519->n)); keep(t78519); t78519r; }); }); (num(t78527) - num(({ const Value t78526 = ({ Value t78524; t78524 = ({ const Value t78525 = out10_41507; if (t78525.none()) goto L78523; element(t78525, 1.0); }); L78523: t78524; }); truthy(t78526) ? t78526 : Value(0.0); }))); }); double tall2_41516 = ({ double t78534 = ({ Value t78529 = get(a2_41513, NM(42), SITE(48691)); (num(t78529) * (({ Value t78528 = get(a2_41513, NM(13), SITE(48692)); less(t78528, get(a2_41513, NM(42), SITE(48693)), 1); }) ? 1.1 : 1.03)); }); Jmax(t78534, (truthy(get(a2_41513, NM(684), SITE(48702))) ? ({ double t78533 = ({ double t78532 = ({ Value t78530 = get(get(a2_41513, NM(684), SITE(48694)), NM(8), SITE(48695)); (num(t78530) * std::cos(num(get(a2_41513, NM(594), SITE(48696))))); }); (t78532 + ({ Value t78531 = get(get(a2_41513, NM(684), SITE(48697)), NM(7), SITE(48698)); (num(t78531) * std::sin(num(get(a2_41513, NM(594), SITE(48699))))); })); }); (t78533 + (num(get(get(a2_41513, NM(684), SITE(48700)), NM(158), SITE(48701))) * 1.02)); }) : 0.0)); }); double k_41517 = ({ Value t78539 = ({ const Value t78535 = get(o_41506, NM(164), SITE(48703)); truthy(t78535) ? t78535 : Value(1000000000.0); }); double t78540 = ({ double t78536 = (truthy(get(o_41506, NM(585), SITE(48704))) ? (num(w_41510) * 0.95) : (num(w_41510) - 4.0)); (t78536 / (num(q2_41514) - l_41515)); }); Jmin(Jmin(num(t78539), t78540), (({ double t78538 = (num(h4_41511) - 1.5); (t78538 - num(({ const Value t78537 = get(o_41506, NM(450), SITE(48705)); truthy(t78537) ? t78537 : Value(1.5); }))); }) / tall2_41516)); });
(void)({ const Value t78541 = x_41512; ({ const Value t78542[] = {Value(d_41509), Value(d_41509)}; invoke(t78541, NM(176), SITE(48706), t78542, uint32_t(2)); }); });
double X_41518 = (((num(w_41510) - ((num(q2_41514) - l_41515) * k_41517)) / 2.0) - (l_41515 * k_41517)); double Y_41519 = (num(h4_41511) - num(({ const Value t78543 = get(o_41506, NM(450), SITE(48707)); truthy(t78543) ? t78543 : Value(1.5); }))); Value opt_41520 = made(SHAPE(721), {get(o_41506, NM(49), SITE(48708)), get(o_41506, NM(646), SITE(48709)), Value(false), ({ const Value t78545 = get(o_41506, NM(297), SITE(48710)); truthy(t78545) ? t78545 : ({ const Value t78544[] = {i_41505}; call(G.worn_924, undefined, t78544, uint32_t(1)); }); }), Value(!!truthy(get(o_41506, NM(585), SITE(48711)))), Value(less(({ const Value t78546 = get(o_41506, NM(164), SITE(48712)); truthy(t78546) ? t78546 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t78547 = get(o_41506, NM(164), SITE(48713)); truthy(t78547) ? t78547 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_41506, NM(585), SITE(48714)))) {
(void)f5112(x_41512, i_41505, X_41518, Y_41519, k_41517, w_41510, d_41509, opt_41520, get(o_41506, NM(450), SITE(48715)));
}
if (truthy(out10_41507)) {
(void)f1883(x_41512, i_41505, Value(X_41518), Value(Y_41519), Value(k_41517), made(SHAPE(719), {({ Value t78549; t78549 = ({ const Value t78552 = ({ const Value t78551 = get(o_41506, NM(297), SITE(48716)); truthy(t78551) ? t78551 : ({ const Value t78550[] = {i_41505}; call(G.worn_924, undefined, t78550, uint32_t(1)); }); }); if (t78552.none()) goto L78548; get(t78552, NM(160), SITE(48717)); }); L78548: t78549; })}));
}
(void)f626(x_41512, i_41505, Value(X_41518), Value(Y_41519), Value(k_41517), opt_41520);
return made(SHAPE(722), {x_41512, Value(k_41517), w_41510, h4_41511, a2_41513, q2_41514, Value(l_41515)});
}
// engine 158455
Value w5240(const Call& c) { (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* ready7_41792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_41786 = c.fn->held_()[4]; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_41819 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_41802 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41794 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_41818 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_41793 = c.fn->held_()[13]; Box* pick6_41795 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_42077 = c[0]; Value id_42078 = c[1]; Value k_42079 = c[2]; Value from3_42080 = c[3]; 
(void)({ const Value t79613[] = {s2_42077}; call(free4_41816, undefined, t79613, uint32_t(1)); });
Value c2_42081 = ({ const Value t79614[] = {s2_42077, id_42078}; call(own9_41791->v, undefined, t79614, uint32_t(2)); }); Value q2_42082 = f5237(s2_42077, c2_42081, k_42079, need3_41787, stamp3_41790); const Value t79617 = listOf(({ const Value t79615 = Value(toStr(from3_42080)); ({ const Value t79616[] = {TX(129)}; invoke(t79615, NM(20), SITE(49683), t79616, uint32_t(1)); }); })); Value w_42083 = element(t79617, 0.0); Value donor_42084 = element(t79617, 1.0); Value f3_42085 = element(get(q2_42082, NM(131), SITE(49684)), w_42083);
(void)({ const Value t79618[] = {f3_42085, TX(2985)}; call(need3_41787, undefined, t79618, uint32_t(2)); });
(void)({ const Value t79619[] = {Value(less(lengthOf(f5211(s2_42077), SITE(49685)), Value(2.0), 0)), TX(2986)}; call(need3_41787, undefined, t79619, uint32_t(2)); });
Value e_42086 = made(SHAPE(767), {Value(({ const Value t79620 = s2_42077; const double t79622 = num(get(t79620, NM(50), SITE(49686))); const double t79623 = (t79622 + 1.0); set(t79620, NM(50), Value(t79623), SITE(49687)); t79622; })), k_42079, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_42083, TX(285))) {
{
Value d_42087 = ({ const Value t79624[] = {s2_42077, donor_42084}; call(own9_41791->v, undefined, t79624, uint32_t(2)); });
(void)({ const Value t79625[] = {({ const Value t79636 = ({ const Value t79631 = ({ const Value t79630 = ({ const Value t79628 = ({ const Value t79626 = f5215(s2_42077, d_42087, stamp3_41790); !truthy(t79626) ? t79626 : Value(!equal(d_42087, c2_42081)); }); !truthy(t79628) ? t79628 : Value(({ Value t79627 = get(d_42087, NM(141), SITE(49688)); equal(t79627, get(q2_42082, NM(1917), SITE(49689))); })); }); !truthy(t79630) ? t79630 : ({ const Value t79629[] = {s2_42077, d_42087}; call(ready7_41792->v, undefined, t79629, uint32_t(2)); }); }); !truthy(t79631) ? t79631 : Value(!truthy(get(d_42087, NM(2037), SITE(49690)))); }); !truthy(t79636) ? t79636 : Value(({ Value t79635 = ({ Value t79633; t79633 = ({ const Value t79634 = get(s2_42077, NM(2038), SITE(49691)); if (t79634.none()) goto L79632; get(t79634, NM(132), SITE(49692)); }); L79632: t79633; }); !equal(t79635, get(d_42087, NM(50), SITE(49693))); })); }), TX(2987)}; call(need3_41787, undefined, t79625, uint32_t(2)); });
(void)({ const Value t79637[] = {s2_42077}; call(evening2_41786, undefined, t79637, uint32_t(1)); });
Value mine5_42088 = Value(function(w5241, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2));
(void)({ const Value t79638 = global(NM(51), SITE(49694)); ({ const Value t79639[] = {e_42086, made(SHAPE(768), {Value(Jround(num(get(d_42087, NM(1917), SITE(49695))))), Value(Jround(num(get(d_42087, NM(2001), SITE(49696))))), get(d_42087, NM(1538), SITE(49697)), get(d_42087, NM(2000), SITE(49698)), ({ const Value t79640 = get(d_42087, NM(1992), SITE(49699)); ({ const Value t79641[] = {mine5_42088}; invoke(t79640, NM(53), SITE(49700), t79641, uint32_t(1)); }); }), Value(1.0)})}; invoke(t79638, NM(454), SITE(49701), t79639, uint32_t(2)); }); });
(void)({ const Value t79644 = ({ const Value t79642 = get(d_42087, NM(1992), SITE(49702)); ({ const Value t79643[] = {Value(function(w5242, "", 1, {mine5_42088, Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79642, NM(53), SITE(49703), t79643, uint32_t(1)); }); }); set(d_42087, NM(1992), t79644, SITE(49704)); t79644; });
(void)({ const Value t79645 = global(NM(51), SITE(49705)); ({ const Value t79646[] = {d_42087, made(SHAPE(769), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t79645, NM(454), SITE(49706), t79646, uint32_t(2)); }); });
(void)({ const Value t79649 = ({ const Value t79647 = get(s2_42077, NM(2014), SITE(49707)); ({ const Value t79648[] = {Value(function(w5243, "", 1, {d_42087}, 2))}; invoke(t79647, NM(53), SITE(49708), t79648, uint32_t(1)); }); }); set(s2_42077, NM(2014), t79649, SITE(49709)); t79649; });
(void)({ const Value t79650[] = {s2_42077, TX(2952), get(d_42087, NM(141), SITE(49710)), TX(2988), listed({TX(1441)}), Value(3.0)}; call(show4_41819->v, undefined, t79650, uint32_t(6)); });
(void)({ const Value t79651[] = {s2_42077, glue({TX(2989), ({ const Value t79652[] = {get(d_42087, NM(141), SITE(49711))}; call(the2_41802->v, undefined, t79652, uint32_t(1)); }), TX(2990)})}; call(note2_41783->v, undefined, t79651, uint32_t(2)); });
}
} else {
{
(void)({ const Value t79653[] = {s2_42077, get(f3_42085, NM(508), SITE(49712))}; call(cash3_41785->v, undefined, t79653, uint32_t(2)); });
(void)({ const Value t79654[] = {s2_42077, Value((-num(get(f3_42085, NM(508), SITE(49713))))), TX(2991)}; call(pay2_41784->v, undefined, t79654, uint32_t(3)); });
const Value t79655 = listOf(get(f3_42085, NM(1997), SITE(49714))); Value l_42092 = element(t79655, 0.0); Value h4_42093 = element(t79655, 1.0);
(void)({ const double t79657 = Jround(num(({ const Value t79656[] = {s2_42077, l_42092, h4_42093}; call(between6_41794->v, undefined, t79656, uint32_t(3)); }))); set(e_42086, NM(1997), Value(t79657), SITE(49715)); t79657; });
if (truthy(get(f3_42085, NM(2054), SITE(49716)))) {
(void)({ const double t79658 = 0.0; set(e_42086, NM(1538), Value(t79658), SITE(49717)); t79658; });
} else {
{
(void)({ const double t79659 = 1.0; set(e_42086, NM(430), Value(t79659), SITE(49718)); t79659; });
(void)({ const double t79661 = Jround(num(({ const Value t79660[] = {s2_42077, Value(35.0), Value(90.0)}; call(between6_41794->v, undefined, t79660, uint32_t(3)); }))); set(e_42086, NM(1998), Value(t79661), SITE(49719)); t79661; });
Value can5_42094 = ({ const Value t79663 = ({ const Value t79662[] = {get(q2_42082, NM(1071), SITE(49720))}; call(canHave2_41818->v, undefined, t79662, uint32_t(1)); }); ({ const Value t79664[] = {Value(function(w5244, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41780), 0)}, 2))}; invoke(t79663, NM(53), SITE(49721), t79664, uint32_t(1)); }); });
if (truthy(({ const Value t79665[] = {s2_42077, Value(0.4)}; call(hit3_41793, undefined, t79665, uint32_t(2)); }))) {
(void)({ const Value t79666 = get(e_42086, NM(1992), SITE(49722)); ({ const Value t79667[] = {made(SHAPE(739), {({ const Value t79668[] = {s2_42077, can5_42094}; call(pick6_41795->v, undefined, t79668, uint32_t(2)); }), Value(false)})}; invoke(t79666, NM(2), SITE(49723), t79667, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79669[] = {s2_42077, (truthy(get(f3_42085, NM(2054), SITE(49728))) ? glue({({ const Value t79670[] = {get(q2_42082, NM(101), SITE(49724))}; call(cap4_41808->v, undefined, t79670, uint32_t(1)); }), TX(2992), ({ const Value t79671[] = {get(f3_42085, NM(508), SITE(49725))}; call(money2_41810->v, undefined, t79671, uint32_t(1)); }), TX(2993)}) : glue({({ const Value t79672[] = {get(q2_42082, NM(101), SITE(49726))}; call(cap4_41808->v, undefined, t79672, uint32_t(1)); }), TX(2994), ({ const Value t79673[] = {get(f3_42085, NM(508), SITE(49727))}; call(money2_41810->v, undefined, t79673, uint32_t(1)); }), TX(2995)}))}; call(note2_41783->v, undefined, t79669, uint32_t(2)); });
}
}
(void)f5213(s2_42077, TX(2811), e_42086);
return undefined;
}
// idle 158608
Value w5261(const Call& c) { (void)c;   const Value free4_41816 = c.fn->held_()[0]; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41787 = c.fn->held_()[2]; Box* ready7_41792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_41846 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_42146 = c[0]; Value id_42147 = c[1]; 
(void)({ const Value t79872[] = {s2_42146}; call(free4_41816, undefined, t79872, uint32_t(1)); });
Value c2_42148 = ({ const Value t79873[] = {s2_42146, id_42147}; call(own9_41791->v, undefined, t79873, uint32_t(2)); });
(void)({ const Value t79874[] = {({ const Value t79879 = ({ Value t79876; t79876 = ({ const Value t79877 = c2_42148; if (t79877.none()) goto L79875; get(t79877, NM(2009), SITE(49892)); }); L79875: t79876; }); !truthy(t79879) ? t79879 : ({ const Value t79878[] = {s2_42146, c2_42148}; call(ready7_41792->v, undefined, t79878, uint32_t(2)); }); }), TX(3017)}; call(need3_41787, undefined, t79874, uint32_t(2)); });
(void)f5176(s2_42146, c2_42148, TX(2976), stamp3_41790, note2_41783);
return undefined;
}
// function 159764
Value w5310(const Call& c) { (void)c;     Value a2_42297 = c[0]; Value b_42298 = c[1]; 
return Value(({ Value t80186 = element(a2_42297, 1.0); (num(t80186) - num(element(b_42298, 1.0))); }));
}
// function 162913
Value w5535(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value c2_43113 = c[0]; 
return ({ const Value t83371[] = {s2_43095, c2_43113}; call(G.ready6_5171, undefined, t83371, uint32_t(2)); });
}
// function 162916
Value w5544(const Call& c) { (void)c;     Value x_43126 = c[0]; 
return Value(!truthy(({ const Value t83420 = regex(TX(3728), ""); ({ const Value t83421[] = {x_43126}; invoke(t83420, NM(231), SITE(53312), t83421, uint32_t(1)); }); })));
}
// car3 163607
Value f5581(Value more8_43214, Value p2_43201, Value i_43188, double at15_43203, double g_43204, double S37_43192, Value coat3_43189, Value A3_43191) { if (missing(more8_43214)) more8_43214 = Value(object()); 
return ({ const Value t83725 = p2_43201; ({ const Value t83726[] = {i_43188, Value(at15_43203), Value(g_43204), Value(S37_43192), ({ Obj* t83727 = object(3); t83727->put(NM(1160), coat3_43189); t83727->put(NM(646), Value((((({ Value t83728 = get(p2_43201, NM(164), SITE(53562)); (num(t83728) * num(lengthOf(A3_43191, SITE(53563)))); }) * S37_43192) > 90.0) ? 2.0 : 1.0))); copyInto(t83727, more8_43214); Value{t83727}; })}; invoke(t83725, NM(1072), SITE(53564), t83726, uint32_t(5)); }); });
}
// function 164565
Value w5671(const Call& c) { (void)c;   const Value s2_43548 = c.fn->held_()[0];  Value p2_43565 = c[0]; 
(void)({ const Value t84407 = p2_43565; ({ const Value t84408[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3979), Value(1.0), Value(0.015)}; invoke(t84407, NM(158), SITE(54005), t84408, uint32_t(7)); }); });
(void)({ const Value t84409 = p2_43565; ({ const Value t84410[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3982)}; invoke(t84409, NM(158), SITE(54006), t84410, uint32_t(5)); }); });
if (!equal(get(s2_43548, NM(2260), SITE(54007)), Value(1.0))) {
(void)({ const Value t84411 = p2_43565; ({ const Value t84412[] = {Value(0.09), Value(0.13), Value(function(w5672, "", 1, {}, 2)), Value((-0.75))}; invoke(t84411, NM(458), SITE(54008), t84412, uint32_t(4)); }); });
}
(void)({ const Value t84413 = p2_43565; ({ const Value t84414[] = {TX(3983), Value(0.15), Value(0.025), Value(0.05), TX(383)}; invoke(t84413, NM(153), SITE(54009), t84414, uint32_t(5)); }); });
return undefined;
}
// function 164920
Value w5699(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43661 = c.fn->held_()[0];  Value p2_43667 = c[0]; 
return ({ const Value t84597[] = {p2_43667, made(SHAPE(901), {Value(less(t_43661, Value(1.0), 1))})}; call(G.pan_1821, undefined, t84597, uint32_t(2)); });
}
// function 165342
Value w5740(const Call& c) { (void)c;     Value p3_43827 = c[0]; 
(void)({ const Value t84965 = p3_43827; ({ const Value t84966[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4063)}; invoke(t84965, NM(158), SITE(54308), t84966, uint32_t(5)); }); });
(void)({ const Value t84967 = p3_43827; ({ const Value t84968[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4095), Value(0.0)}; invoke(t84967, NM(158), SITE(54309), t84968, uint32_t(6)); }); });
Value c2_43828 = TX(4096);
(void)({ const Value t84969 = p3_43827; ({ const Value t84970[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4097), Value(0.0)}; invoke(t84969, NM(158), SITE(54310), t84970, uint32_t(6)); }); });
(void)({ const Value t84971 = p3_43827; ({ const Value t84972[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_43828, Value(0.014)}; invoke(t84971, NM(204), SITE(54311), t84972, uint32_t(3)); }); });
(void)({ const Value t84973 = p3_43827; ({ const Value t84974[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_43828, Value(0.012)}; invoke(t84973, NM(204), SITE(54312), t84974, uint32_t(3)); }); });
for (Walk t84975(listed({Value((-0.09)), Value(0.09)})); t84975.next();) { Value a2_43829 = t84975.now();
(void)({ const Value t84976 = p3_43827; ({ const Value t84977[] = {listed({listed({a2_43829, Value((-0.11))}), listed({a2_43829, Value((-0.17))})}), c2_43828, Value(0.006)}; invoke(t84976, NM(204), SITE(54313), t84977, uint32_t(3)); }); });
}
(void)({ const Value t84978 = p3_43827; ({ const Value t84979[] = {TX(4098), c2_43828, Value(0.0)}; invoke(t84978, NM(248), SITE(54314), t84979, uint32_t(3)); }); });
(void)({ const Value t84980 = p3_43827; ({ const Value t84981[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_43828, Value(0.008)}; invoke(t84980, NM(143), SITE(54315), t84981, uint32_t(6)); }); });
(void)({ const Value t84982 = p3_43827; ({ const Value t84983[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_43828, Value(0.0)}; invoke(t84982, NM(143), SITE(54316), t84983, uint32_t(5)); }); });
(void)({ const Value t84984 = p3_43827; ({ const Value t84985[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4099), Value(0.02)}; invoke(t84984, NM(204), SITE(54317), t84985, uint32_t(3)); }); });
(void)({ const Value t84986 = p3_43827; ({ const Value t84987[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4099), Value(0.0)}; invoke(t84986, NM(143), SITE(54318), t84987, uint32_t(5)); }); });
return undefined;
}
// function 166975
Value w5858(const Call& c) { (void)c;   const Value H6_44191 = c.fn->held_()[0]; Box* n3_44241 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_44242 = c[0]; 
return ({ const Value t86272 = p2_44242; ({ const Value t86273[] = {Value(0.065), Value(0.0), Value(function(w5859, "", 1, {H6_44191, Value(reinterpret_cast<uint64_t>(n3_44241), 0)}, 2))}; invoke(t86272, NM(458), SITE(54988), t86273, uint32_t(3)); }); });
}
// function 166990
Value w5864(const Call& c) { (void)c;     Value p2_44248 = c[0]; 
return ({ const Value t86292 = listed({listed({TX(4320), TX(1783)}), listed({TX(4321), TX(3908)}), listed({TX(4322), TX(1712)})}); ({ const Value t86293[] = {Value(function(w5865, "", 2, {p2_44248}, 2))}; invoke(t86292, NM(21), SITE(54997), t86293, uint32_t(1)); }); });
}
// function 168258
Value w5969(const Call& c) { (void)c;   const Value p2_44513 = c.fn->held_()[0];  Value s2_44514 = c[0]; Value n3_44515 = c[1]; 
return ({ const Value t87111 = p2_44513; ({ const Value t87112[] = {s2_44514, Value(0.0), Value((0.2 - (num(n3_44515) * 0.045))), Value(0.036), TX(4463)}; invoke(t87111, NM(153), SITE(55433), t87112, uint32_t(5)); }); });
}
// x 168416
double f6005(Value t_44641) { Globals& G = *now_; 
return ((-9.0) * ({ double t87262 = (1.0 - (num(({ const Value t87260[] = {Value(Jmin(1.0, (num(t_44641) / 4.0)))}; call(G.ease17_5540, undefined, t87260, uint32_t(1)); })) * 0.2)); (t87262 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87261[] = {Value((num(t_44641) / 4.0))}; call(G.clamp40_5539, undefined, t87261, uint32_t(1)); }))), 2.0)))); }));
}
// function 168946
Value w6132(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45110 = c.fn->held_()[0]; const Value old3_45112 = c.fn->held_()[1]; const double fl_45109 = num(c.fn->held_()[2]); const double R5_45106 = num(c.fn->held_()[3]); const Value ox_45114 = c.fn->held_()[4]; const Value oy_45115 = c.fn->held_()[5]; const Value mx_45107 = c.fn->held_()[6]; const Value hx7_45104 = c.fn->held_()[7]; const Value put7_45113 = c.fn->held_()[8]; const Value hy2_45105 = c.fn->held_()[9]; const Value w_45102 = c.fn->held_()[10]; const Value G17_45100 = c.fn->held_()[11]; const Value n3_45101 = c.fn->held_()[12]; const Value c2_45099 = c.fn->held_()[13];  Value p_45117 = c[0]; 
if (less(t_45110, Value(1.4), 3)) {
{
if (less(old3_45112, Value(0.9), 1)) {
(void)({ const Value t88143 = p_45117; ({ const Value t88144[] = {Value(fl_45109), Value(0.0), Value(function(w6133, "", 1, {Value(R5_45106)}, 2))}; invoke(t88143, NM(458), SITE(56134), t88144, uint32_t(3)); }); });
}
(void)({ const Value t88145 = p_45117; ({ const Value t88146[] = {ox_45114, (less(old3_45112, Value(0.97), 1) ? Value(0.02) : oy_45115), Value(function(w6134, "", 1, {Value(R5_45106)}, 2)), Value(0.0), Value(1.0), Value((less(old3_45112, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t88145, NM(458), SITE(56135), t88146, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t88147[] = {t_45110, Value(2.05), Value(2.7)}; call(G.on8_5602, undefined, t88147, uint32_t(3)); }))) {
(void)({ const Value t88148 = p_45117; ({ const Value t88149[] = {({ const Value t88150[] = {Value((num(mx_45107) - 0.32)), hx7_45104, put7_45113}; call(G.mix27_5597, undefined, t88150, uint32_t(3)); }), ({ const Value t88151[] = {Value(0.5), hy2_45105, put7_45113}; call(G.mix27_5597, undefined, t88151, uint32_t(3)); }), Value(function(w6135, "", 1, {Value(R5_45106)}, 2))}; invoke(t88148, NM(458), SITE(56136), t88149, uint32_t(3)); }); });
}
(void)({ const Value t88152 = p_45117; ({ const Value t88153[] = {Value(((num(hx7_45104) - num(get(w_45102, NM(158), SITE(56137)))) - 1.02)), Value(0.0), Value(function(w6136, "", 1, {w_45102, G17_45100, n3_45101, c2_45099}, 2))}; invoke(t88152, NM(458), SITE(56138), t88153, uint32_t(3)); }); });
if (less(t_45110, Value(4.4), 1)) {
(void)({ const Value t88154 = p_45117; ({ const Value t88155[] = {hx7_45104, hy2_45105, Value((R5_45106 * 0.7)), Value(((-1.0) + (num(t_45110) * 9.0))), Value((1.0 + (num(t_45110) * 9.0))), TX(4570), Value(0.02)}; invoke(t88154, NM(196), SITE(56139), t88155, uint32_t(7)); }); });
}
return undefined;
}
// function 168969
Value w6142(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_45128 = truthy(c.fn->held_()[0]); const Value t_45137 = c.fn->held_()[1];  Value p2_45146 = c[0]; 
return (lift6_45128 ? ({ const Value t88194[] = {p2_45146, t_45137}; call(G.drainer_1822, undefined, t88194, uint32_t(2)); }) : ({ const Value t88195 = p2_45146; ({ const Value t88196[] = {Value((-0.23)), Value(0.0), Value(function(w6143, "", 1, {t_45137}, 2))}; invoke(t88195, NM(458), SITE(56160), t88196, uint32_t(3)); }); }));
}
// function 171550
Value w6241(const Call& c) { (void)c;     Value q2_45557 = c[0]; 
return ({ const Value t88917 = ({ Arr* t88914 = array(1); spread(t88914, ({ const Value t88915 = Value(toStr(q2_45557)); ({ const Value t88916[] = {regex(TX(4623), "g")}; invoke(t88915, NM(2342), SITE(56619), t88916, uint32_t(1)); }); })); Value{t88914}; }); ({ const Value t88918[] = {Value(function(w6242, "", 1, {}, 2))}; invoke(t88917, NM(16), SITE(56620), t88918, uint32_t(1)); }); });
}
// ink 406
Value w6520(const Call& c) { Globals& G = *now_; (void)c;     Value x_46508 = c[0]; Value s2_46509 = c[1]; Value X_46510 = c[2]; Value y_46511 = c[3]; Value t92318 = c[4]; if (t92318.undef()) t92318 = Value(1.0); Value n3_46512 = t92318; 
(void)({ const Value t92319 = x_46508; ({ const Value t92320[] = {s2_46509, X_46510, y_46511}; invoke(t92319, NM(33), SITE(60074), t92320, uint32_t(3)); }); });
Value more8_46513 = ({ const Value t92321[] = {x_46508}; call(G.firm_49, undefined, t92321, uint32_t(1)); });
if (less(more8_46513, Value(0.0), 1)) {
{
Value a2_46514 = get(x_46508, NM(30), SITE(60075));
(void)({ const double t92322 = (num(a2_46514) * num(more8_46513)); set(x_46508, NM(30), Value(t92322), SITE(60076)); t92322; });
{ double i_46515 = 0.0;
for (; less(Value(i_46515), n3_46512, 0); (i_46515 = (i_46515 + 1.0))) {
(void)({ const Value t92324 = x_46508; ({ const Value t92325[] = {s2_46509, X_46510, y_46511}; invoke(t92324, NM(33), SITE(60077), t92325, uint32_t(3)); }); });
} }
(void)({ const Value t92326 = a2_46514; set(x_46508, NM(30), t92326, SITE(60078)); t92326; });
}
}
return undefined;
}
// function 1593
Value w6702(const Call& c) { (void)c;   const Value p_47334 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1];  const Value t93979 = listOf(c[0]); Value n3_47347 = element(t93979, 0.0); Value s2_47348 = element(t93979, 1.0); Value f3_47349 = element(t93979, 2.0); Value c2_47350 = element(t93979, 3.0); Value i_47351 = c[1]; 
double y_47352 = ((-53.0) + (num(i_47351) * 21.5));
(void)({ const Value t93980 = p_47334; ({ const Value t93981[] = {n3_47347, Value(60.0), Value(y_47352), Value(8.0), TX(5309), made(SHAPE(1171), {TX(13), Value(40.0), Value(1.0)})}; invoke(t93980, NM(39), SITE(61496), t93981, uint32_t(6)); }); });
(void)({ const Value t93982 = p_47334; ({ const Value t93983[] = {s2_47348, Value(138.0), Value(y_47352), Value(9.6), TX(5307), made(SHAPE(1172), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t93982, NM(39), SITE(61497), t93983, uint32_t(6)); }); });
(void)({ const Value t93984 = p_47334; ({ const Value t93985[] = {Value(60.0), Value((y_47352 + 6.0)), Value(78.0), Value(6.0), TX(5308)}; invoke(t93984, NM(245), SITE(61498), t93985, uint32_t(5)); }); });
(void)({ const Value t93986 = p_47334; ({ const Value t93987[] = {Value(60.0), Value((y_47352 + 6.0)), Value((78.0 * num(({ const Value t93988[] = {f3_47349}; call(clamp54_47194, undefined, t93988, uint32_t(1)); })))), Value(6.0), c2_47350}; invoke(t93986, NM(245), SITE(61499), t93987, uint32_t(5)); }); });
return undefined;
}
// back 2184
Value w6740(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_47607 = c[0]; Value S37_47608 = c[1]; Value D10_47609 = c[2]; 
Value W9_47610 = TX(5523); Value st4_47611 = made(SHAPE(1136), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t94807 = p_47607; ({ const Value t94808[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t94809 = p_47607; ({ const Value t94810[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5524), TX(5525), TX(5526)}; invoke(t94809, NM(618), SITE(61971), t94810, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t94807, NM(307), SITE(61972), t94808, uint32_t(5)); }); });
for (Walk t94811(listed({Value((-96.0)), Value(40.0)})); t94811.next();) { Value X_47618 = t94811.now();
{
(void)({ const Value t94812 = p_47607; ({ const Value t94813[] = {f6741(X_47618, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5528)}; invoke(t94812, NM(307), SITE(61973), t94813, uint32_t(3)); }); });
(void)({ const Value t94814 = p_47607; ({ const Value t94815[] = {f6741(X_47618, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t94816 = p_47607; ({ const Value t94817[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1796), TX(5435)}; invoke(t94816, NM(618), SITE(61974), t94817, uint32_t(6)); }); }), TX(5253), Value(1.0)}; invoke(t94814, NM(307), SITE(61975), t94815, uint32_t(5)); }); });
}
}
(void)({ const Value t94818 = p_47607; ({ const Value t94819[] = {f6741(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5528)}; invoke(t94818, NM(307), SITE(61976), t94819, uint32_t(3)); }); });
(void)({ const Value t94820 = p_47607; ({ const Value t94821[] = {f6741(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t94822 = p_47607; ({ const Value t94823[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1796), TX(5435)}; invoke(t94822, NM(618), SITE(61977), t94823, uint32_t(6)); }); }), TX(5253), Value(1.0)}; invoke(t94820, NM(307), SITE(61978), t94821, uint32_t(5)); }); });
(void)({ const Value t94824[] = {p_47607, Value((-96.0)), Value((-6.0)), Value(57.0), f6681(D10_47609, TOP13_47214, bodyOf3_47204), made(SHAPE(1187), {Value((-132.0)), Value(132.0), Value(8.4), st4_47611, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_47222, undefined, t94824, uint32_t(6)); });
(void)({ const Value t94825 = p_47607; ({ const Value t94826[] = {get(U2_47203, NM(146), SITE(61979)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_47610}; invoke(t94825, NM(109), SITE(61980), t94826, uint32_t(5)); }); });
(void)({ const Value t94827 = p_47607; ({ const Value t94828[] = {S37_47608, Value(57.0), made(SHAPE(1162), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_47610, W9_47610, W9_47610}), TX(5529)})}; invoke(t94827, NM(2583), SITE(61981), t94828, uint32_t(3)); }); });
(void)({ const Value t94829 = p_47607; ({ const Value t94830[] = {S37_47608, get(S37_47608, NM(24), SITE(61982)), get(S37_47608, NM(251), SITE(61983)), Value(58.4), Value(3.0), TX(5530)}; invoke(t94829, NM(1047), SITE(61984), t94830, uint32_t(6)); }); });
(void)({ const Value t94831 = p_47607; ({ const Value t94832[] = {S37_47608, Value(41.0), Value(10.4), W9_47610, made(SHAPE(1163), {st4_47611, TX(5531)})}; invoke(t94831, NM(2584), SITE(61985), t94832, uint32_t(5)); }); });
(void)({ const Value t94833 = p_47607; ({ const Value t94834[] = {add(TX(5532), get(S37_47608, NM(2585), SITE(61986))), Value(40.0), Value((-26.0)), Value(7.0), W9_47610, made(SHAPE(1166), {Value(48.0)})}; invoke(t94833, NM(109), SITE(61987), t94834, uint32_t(6)); }); });
(void)({ const Value t94835 = get(self, NM(1191), SITE(61988)); ({ const Value t94836[] = {Value(function(w6742, "", 2, {clk2_47192, p_47607, W9_47610}, 2))}; invoke(t94835, NM(21), SITE(61989), t94836, uint32_t(1)); }); });
{ double i_47627 = 0.0;
for (; (i_47627 < 4.0); (i_47627 = (i_47627 + 1.0))) {
{
(void)({ const Value t94838 = p_47607; ({ const Value t94839[] = {Value(((-158.0) + (i_47627 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_47627 < 2.0) ? TX(5533) : TX(5534)), TX(5535), Value(0.8)}; invoke(t94838, NM(113), SITE(61990), t94839, uint32_t(8)); }); });
if ((i_47627 < 2.0)) {
(void)({ const Value t94840 = p_47607; ({ const Value t94841[] = {Value(((-155.4) + (i_47627 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_47627) ? TX(535) : TX(5536))}; invoke(t94840, NM(113), SITE(61991), t94841, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 3260
Value w6833(const Call& c) { (void)c;     Value r_48289 = c[0]; 
return Value((std::ceil(((num(r_48289) * 1.1) / 1000.0)) * 1000.0));
}
// live 3392
Value w6847(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_47195 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value oilT2_47196 = c.fn->held_()[2]; const Value water5_47197 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value SANS3_47206 = c.fn->held_()[6]; const Value SOFT9_47210 = c.fn->held_()[7]; const Value TOP13_47214 = c.fn->held_()[8]; const Value bodyOf3_47204 = c.fn->held_()[9]; const Value U2_47203 = c.fn->held_()[10];  Value p_48374 = c[0]; Value S37_48375 = c[1]; Value D10_48376 = c[2]; Value v_48377 = c[3]; 
Value t_48378 = get(v_48377, NM(153), SITE(63044)); Value O2_48379 = TX(5298); Value hub2_48380 = TX(5331);
(void)({ const Value t96666 = listed({({ const Value t96662[] = {t_48378}; call(oilP2_47195, undefined, t96662, uint32_t(1)); }), ({ const Value t96663[] = {t_48378, D10_48376}; call(fuel2_47198, undefined, t96663, uint32_t(2)); }), ({ const Value t96664[] = {t_48378}; call(oilT2_47196, undefined, t96664, uint32_t(1)); }), ({ const Value t96665[] = {t_48378}; call(water5_47197, undefined, t96665, uint32_t(1)); })}); ({ const Value t96667[] = {Value(function(w6848, "", 2, {p_48374, clk2_47192, clamp54_47194, O2_48379, hub2_48380, self}, 2))}; invoke(t96666, NM(21), SITE(63045), t96667, uint32_t(1)); }); });
(void)({ const Value t96673 = listed({listed({TX(5569), ({ const Value t96668 = get(v_48377, NM(132), SITE(63046)); !truthy(t96668) ? t96668 : Value(!truthy(get(t_48378, NM(2391), SITE(63047)))); })}), listed({TX(5569), ({ const Value t96671 = ({ const Value t96669 = get(v_48377, NM(132), SITE(63048)); !truthy(t96669) ? t96669 : get(t_48378, NM(2391), SITE(63049)); }); !truthy(t96671) ? t96671 : Value(less(({ const Value t96670 = get(t_48378, NM(2541), SITE(63050)); truthy(t96670) ? t96670 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96672 = get(v_48377, NM(132), SITE(63051)); !truthy(t96672) ? t96672 : Value(!!truthy(get(t_48378, NM(2542), SITE(63052)))); })}), listed({TX(5569), Value(!!truthy(get(t_48378, NM(681), SITE(63053))))})}); ({ const Value t96674[] = {Value(function(w6849, "", 2, {p_48374}, 2))}; invoke(t96673, NM(21), SITE(63054), t96674, uint32_t(1)); }); });
(void)({ const Value t96675 = p_48374; ({ const Value t96676[] = {get(v_48377, NM(38), SITE(63055)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t96677 = v_48377; ({ const Value t96678[] = {TX(5822), TX(5828)}; invoke(t96677, NM(269), SITE(63056), t96678, uint32_t(2)); }); }), ({ Obj* t96679 = object(2); copyInto(t96679, SANS3_47206); t96679->put(NM(2433), Value(14.0)); Value{t96679}; })}; invoke(t96675, NM(2582), SITE(63057), t96676, uint32_t(6)); }); });
(void)f6680(p_48374, get(v_48377, NM(1045), SITE(63058)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT9_47210);
for (Walk t96680(listed({listed({Value((-58.0)), ({ const Value t96682[] = {Value(((-128.0) + (256.0 * num(f6685(v_48377, (less(({ const Value t96683 = get(get(D10_48376, NM(1072), SITE(63059)), NM(2381), SITE(63060)); truthy(t96683) ? t96683 : Value(0.0); }), Value(215.0), 1) ? f6681(D10_48376, TOP13_47214, bodyOf3_47204) : Value(220.0)), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96682, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t96684 = p_48374; ({ const Value t96685[] = {S37_48375, get(v_48377, NM(0), SITE(63061))}; invoke(t96684, NM(1425), SITE(63062), t96685, uint32_t(2)); }); })})})); t96680.next();) { const Value t96681 = listOf(t96680.now()); Value x_48388 = element(t96681, 0.0); Value w_48389 = element(t96681, 1.0);
{
(void)({ const Value t96686 = p_48374; ({ const Value t96687[] = {x_48388, Value((-4.0)), w_48389, TX(5273), Value(46.0), Value(4.2), O2_48379, Value(0.0)}; invoke(t96686, NM(681), SITE(63063), t96687, uint32_t(8)); }); });
(void)({ const Value t96688 = p_48374; ({ const Value t96689[] = {x_48388, Value((-4.0)), Value(9.5), hub2_48380}; invoke(t96688, NM(262), SITE(63064), t96689, uint32_t(4)); }); });
(void)({ const Value t96690 = p_48374; ({ const Value t96691[] = {x_48388, Value((-4.0)), Value(9.5), Value(1.0), TX(5472)}; invoke(t96690, NM(48), SITE(63065), t96691, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3420
Value w6851(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value TOP13_47214 = c.fn->held_()[2]; const Value bodyOf3_47204 = c.fn->held_()[3]; const Value U2_47203 = c.fn->held_()[4];  Value p_48391 = c[0]; Value S37_48392 = c[1]; Value D10_48393 = c[2]; 
Value W9_48394 = TX(5829); Value R5_48395 = TX(5830); Value Y_48396 = TX(5831); Value st4_48397 = made(SHAPE(1136), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t96702 = p_48391; ({ const Value t96703[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t96704 = p_48391; ({ const Value t96705[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5832), TX(5833), TX(5461)}; invoke(t96704, NM(618), SITE(63070), t96705, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t96702, NM(113), SITE(63071), t96703, uint32_t(8)); }); });
(void)({ const Value t96706 = p_48391; ({ const Value t96707[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5435), TX(5253), Value(1.2)}; invoke(t96706, NM(113), SITE(63072), t96707, uint32_t(8)); }); });
for (Walk t96708(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t96708.next();) { const Value t96709 = listOf(t96708.now()); Value l_48399 = element(t96709, 0.0); Value w_48400 = element(t96709, 1.0);
(void)({ const Value t96710 = p_48391; ({ const Value t96711[] = {l_48399, Value((-75.0)), w_48400, Value(150.0), Value(2.0), (equal(l_48399, Value((-5.0))) ? TX(5333) : ({ const Value t96712 = p_48391; ({ const Value t96713[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5834), TX(5642)}; invoke(t96712, NM(618), SITE(63073), t96713, uint32_t(6)); }); })), TX(1796), Value(0.8)}; invoke(t96710, NM(113), SITE(63074), t96711, uint32_t(8)); }); });
}
(void)({ const Value t96714 = p_48391; ({ const Value t96715[] = {S37_48392, Value(58.0), made(SHAPE(1165), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_48394, W9_48394, W9_48394})})}; invoke(t96714, NM(2583), SITE(63075), t96715, uint32_t(3)); }); });

(void)({ double t96716 = (num(get(S37_48392, NM(24), SITE(63076))) - 1000.0); f6852(Value(t96716), get(S37_48392, NM(24), SITE(63077)), Y_48396, p_48391, S37_48392); });
(void)({ Value t96717 = get(S37_48392, NM(24), SITE(63078)); f6852(t96717, get(S37_48392, NM(251), SITE(63079)), R5_48395, p_48391, S37_48392); });
(void)({ const Value t96718 = p_48391; ({ const Value t96719[] = {S37_48392, Value(42.5), Value(10.0), W9_48394, made(SHAPE(1178), {st4_48397})}; invoke(t96718, NM(2584), SITE(63080), t96719, uint32_t(5)); }); });
(void)({ const Value t96720 = p_48391; ({ const Value t96721[] = {TX(5268), Value((-67.0)), Value((-15.0)), Value(6.8), W9_48394}; invoke(t96720, NM(109), SITE(63081), t96721, uint32_t(5)); }); });
(void)({ const Value t96722 = p_48391; ({ const Value t96723[] = {add(TX(5270), get(S37_48392, NM(2585), SITE(63082))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_48394}; invoke(t96722, NM(109), SITE(63083), t96723, uint32_t(5)); }); });
(void)({ const Value t96724 = p_48391; ({ const Value t96725[] = {TX(5835), Value((-67.0)), Value(56.0), Value(5.4), W9_48394, made(SHAPE(1181), {Value(62.0), Value(5.0)})}; invoke(t96724, NM(109), SITE(63084), t96725, uint32_t(6)); }); });
(void)({ const Value t96726[] = {p_48391, Value(67.0), Value(6.0), Value(58.0), f6681(D10_48393, TOP13_47214, bodyOf3_47204), made(SHAPE(1189), {Value((-118.0)), Value(118.0), Value(8.8), st4_48397, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_47222, undefined, t96726, uint32_t(6)); });
if (f6683(U2_47203)) {
{
Value a2_48405 = ({ const Value t96727[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6684(f6681(D10_48393, TOP13_47214, bodyOf3_47204), U2_47203)))))}; call(clk2_47192, undefined, t96727, uint32_t(1)); }); double c2_48406 = std::cos(num(a2_48405)); double s2_48407 = std::sin(num(a2_48405));
(void)({ const Value t96728 = p_48391; ({ const Value t96729[] = {R5_48395, Value(3.0), Value((67.0 + (c2_48406 * 58.0))), Value((6.0 + (s2_48407 * 58.0))), Value((67.0 + (c2_48406 * 50.0))), Value((6.0 + (s2_48407 * 50.0)))}; invoke(t96728, NM(49), SITE(63085), t96729, uint32_t(6)); }); });
}
}
(void)({ const Value t96730 = p_48391; ({ const Value t96731[] = {(f6683(U2_47203) ? TX(5836) : TX(5837)), Value(67.0), Value(29.0), Value(6.8), W9_48394}; invoke(t96730, NM(109), SITE(63086), t96731, uint32_t(5)); }); });
for (Walk t96732(get(self, NM(1191), SITE(63087))); t96732.next();) { const Value t96733 = listOf(t96732.now()); Value X_48408 = element(t96733, 0.0); Value y_48409 = element(t96733, 1.0); Value d_48410 = element(t96733, 2.0); Value hi_48411 = element(t96733, 3.0); Value lo_48412 = element(t96733, 4.0); Value n3_48413 = element(t96733, 5.0);
{
{ double k_48414 = 0.0;
for (; (k_48414 <= 8.0); (k_48414 = (k_48414 + 1.0))) {
{
Value w_48415 = ({ const Value t96735[] = {Value((num(d_48410) * (46.0 + (11.0 * k_48414))))}; call(clk2_47192, undefined, t96735, uint32_t(1)); }); double c2_48416 = std::cos(num(w_48415)); double s2_48417 = std::sin(num(w_48415)); bool e_48418 = ((k_48414 == 0.0) || (k_48414 == 8.0)); bool hot3_48419 = (equal(n3_48413, TX(1709)) ? ((k_48414 == 8.0) || (k_48414 == 0.0)) : (equal(n3_48413, TX(5250)) ? (k_48414 == 0.0) : (k_48414 == 8.0)));
(void)({ const Value t96736 = p_48391; ({ const Value t96737[] = {(hot3_48419 ? R5_48395 : W9_48394), Value((e_48418 ? 2.4 : 1.2)), add(X_48408, Value((c2_48416 * 33.0))), add(y_48409, Value((s2_48417 * 33.0))), add(X_48408, Value((c2_48416 * (e_48418 ? 27.5 : (truthy(Jmod(k_48414, 4.0)) ? 30.5 : 28.5))))), add(y_48409, Value((s2_48417 * (e_48418 ? 27.5 : (truthy(Jmod(k_48414, 4.0)) ? 30.5 : 28.5)))))}; invoke(t96736, NM(49), SITE(63088), t96737, uint32_t(6)); }); });
}
} }
(void)({ const Value t96738 = p_48391; ({ const Value t96739[] = {hi_48411, add(X_48408, Value((num(d_48410) * 32.0))), Value((num(y_48409) - 29.0)), Value(5.2), W9_48394, st4_48397}; invoke(t96738, NM(2582), SITE(63089), t96739, uint32_t(6)); }); });
(void)({ const Value t96740 = p_48391; ({ const Value t96741[] = {lo_48412, add(X_48408, Value((num(d_48410) * 32.0))), add(y_48409, Value(29.0)), Value(5.2), W9_48394, st4_48397}; invoke(t96740, NM(2582), SITE(63090), t96741, uint32_t(6)); }); });
(void)({ const Value t96742 = p_48391; ({ const Value t96743[] = {n3_48413, add(X_48408, Value((num(d_48410) * 40.0))), add(y_48409, Value(2.0)), Value(5.2), TX(5838), made(SHAPE(1181), {Value(12.0), Value(5.0)})}; invoke(t96742, NM(109), SITE(63091), t96743, uint32_t(6)); }); });
}
}
return undefined;
}
// kitOf 4168
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value place9_48508 = c[0]; 
return ({ const Value t96963 = ({ const Value t96961 = ({ const Value t96959 = global(NM(51), SITE(63217)); ({ const Value t96960[] = {G.KITS_122}; invoke(t96959, NM(469), SITE(63218), t96960, uint32_t(1)); }); }); ({ const Value t96962[] = {Value(function(w6868, "", 1, {place9_48508}, 2))}; invoke(t96961, NM(381), SITE(63219), t96962, uint32_t(1)); }); }); truthy(t96963) ? t96963 : TX(2); });
}
// back 5154
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value p_49164 = c[0]; Value S37_49165 = c[1]; 
(void)({ const Value t98294 = p_49164; ({ const Value t98295[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(565), TX(5978), Value(1.2)}; invoke(t98294, NM(307), SITE(64111), t98295, uint32_t(5)); }); });

(void)f6990((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_49164);
(void)f6990(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_49164);
(void)f6990((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_49164);
(void)f6990(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_49164);
(void)({ const Value t98296 = p_49164; ({ const Value t98297[] = {TX(5979), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_49164, NM(164), SITE(64112)))))), TX(5980)}; invoke(t98296, NM(407), SITE(64113), t98297, uint32_t(5)); }); });
(void)({ const Value t98298 = p_49164; ({ const Value t98299[] = {get(G.U_21, NM(146), SITE(64114)), Value(107.0), Value(43.0), Value(7.4), TX(5980), (less(get(p_49164, NM(164), SITE(64115)), Value(0.68), 0) ? made(SHAPE(1166), {Value(28.0)}) : made(SHAPE(1168), {Value(1.0), Value(20.0)}))}; invoke(t98298, NM(39), SITE(64116), t98299, uint32_t(6)); }); });
(void)({ const Value t98300 = p_49164; ({ const Value t98301[] = {Value(0.0), Value(0.0), Value(100.0), TX(5253)}; invoke(t98300, NM(262), SITE(64117), t98301, uint32_t(4)); }); });
(void)({ const Value t98302 = p_49164; ({ const Value t98303[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5981)}; invoke(t98302, NM(48), SITE(64118), t98303, uint32_t(5)); }); });
(void)({ const Value t98304 = p_49164; ({ const Value t98305[] = {Value(0.0), Value(0.0), Value(94.0), TX(5280)}; invoke(t98304, NM(262), SITE(64119), t98305, uint32_t(4)); }); });
(void)({ const Value t98306 = p_49164; ({ const Value t98307[] = {Value(0.0), Value(0.0), Value(92.0), TX(1796), TX(5509)}; invoke(t98306, NM(838), SITE(64120), t98307, uint32_t(5)); }); });
(void)({ const Value t98308 = p_49164; ({ const Value t98309[] = {S37_49165, Value(90.0), made(SHAPE(1162), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(291), TX(291), TX(5982)}), TX(5983)})}; invoke(t98308, NM(2583), SITE(64121), t98309, uint32_t(3)); }); });
(void)({ const Value t98310 = p_49164; ({ const Value t98311[] = {S37_49165, get(S37_49165, NM(24), SITE(64122)), get(S37_49165, NM(251), SITE(64123)), Value(91.0), Value(2.6), TX(5983)}; invoke(t98310, NM(1047), SITE(64124), t98311, uint32_t(6)); }); });
(void)({ const Value t98312 = p_49164; ({ const Value t98313[] = {S37_49165, Value(65.0), Value(16.5), TX(383), made(SHAPE(1178), {G.DIN_159})}; invoke(t98312, NM(2584), SITE(64125), t98313, uint32_t(5)); }); });
(void)({ const Value t98314 = p_49164; ({ const Value t98315[] = {add(TX(5320), get(S37_49165, NM(2585), SITE(64126))), Value(0.0), Value(33.0), Value(8.0), TX(5980)}; invoke(t98314, NM(109), SITE(64127), t98315, uint32_t(5)); }); });
(void)({ const Value t98316 = p_49164; ({ const Value t98317[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4619), TX(5984)}; invoke(t98316, NM(299), SITE(64128), t98317, uint32_t(7)); }); });
return undefined;
}
// up 5556
Value w7012(const Call& c) { (void)c;     Value f3_49319 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_49319) * 1.5)))));
}
// D10 6005
Value f7046(double r_49529, Value c2_49530, Value e_49531, Value x_49525) { Globals& G = *now_; 
(void)({ const Value t99618 = x_49525; invoke(t99618, NM(180), SITE(64928), nullptr, uint32_t(0)); });
(void)({ const Value t99619 = x_49525; ({ const Value t99620[] = {Value(0.0), Value(22.0), Value(r_49529), Value((G.PI_126 * 1.02)), Value((G.PI_126 * 1.98))}; invoke(t99619, NM(196), SITE(64929), t99620, uint32_t(5)); }); });
(void)({ const Value t99621 = x_49525; ({ const Value t99622[] = {Value(r_49529), Value(74.0), Value((r_49529 - 20.0)), Value(74.0), Value(12.0)}; invoke(t99621, NM(2602), SITE(64930), t99622, uint32_t(5)); }); });
(void)({ const Value t99623 = x_49525; ({ const Value t99624[] = {Value(((-r_49529) + 20.0)), Value(74.0)}; invoke(t99623, NM(186), SITE(64931), t99624, uint32_t(2)); }); });
(void)({ const Value t99625 = x_49525; ({ const Value t99626[] = {Value((-r_49529)), Value(74.0), Value((-r_49529)), Value(30.0), Value(12.0)}; invoke(t99625, NM(2602), SITE(64932), t99626, uint32_t(5)); }); });
(void)({ const Value t99627 = x_49525; invoke(t99627, NM(185), SITE(64933), nullptr, uint32_t(0)); });
(void)({ const Value t99628 = c2_49530; set(x_49525, NM(27), t99628, SITE(64934)); t99628; });
(void)({ const Value t99629 = x_49525; invoke(t99629, NM(182), SITE(64935), nullptr, uint32_t(0)); });
if (truthy(e_49531)) {
{
(void)({ const Value t99630 = e_49531; set(x_49525, NM(179), t99630, SITE(64936)); t99630; });
(void)({ const double t99631 = 1.4; set(x_49525, NM(183), Value(t99631), SITE(64937)); t99631; });
(void)({ const Value t99632 = x_49525; invoke(t99632, NM(184), SITE(64938), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 6395
Value w7097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49719 = c[0]; Value S37_49720 = c[1]; Value D10_49721 = c[2]; Value v_49722 = c[3]; 
(void)({ const Value t100144[] = {Value(40.0), Value(function(w7098, "", 2, {v_49722, S37_49720, p_49719, self}, 2))}; call(G.rowOf_167, undefined, t100144, uint32_t(2)); });
if (truthy(get(v_49722, NM(132), SITE(65280)))) {
{
(void)({ const double t100145 = 0.12; set(get(p_49719, NM(7), SITE(65281)), NM(30), Value(t100145), SITE(65282)); t100145; });
(void)({ const Value t100146 = p_49719; ({ const Value t100147[] = {get(v_49722, NM(1045), SITE(65283)), Value(1.5), Value(47.5), Value(44.0), TX(6320), Value(0.0), made(SHAPE(1235), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t100146, NM(2589), SITE(65284), t100147, uint32_t(7)); }); });
(void)({ const double t100148 = 1.0; set(get(p_49719, NM(7), SITE(65285)), NM(30), Value(t100148), SITE(65286)); t100148; });
}
}
(void)({ const Value t100149 = p_49719; ({ const Value t100150[] = {get(v_49722, NM(1045), SITE(65287)), Value(0.0), Value(46.0), Value(42.0), TX(6324), TX(6325), made(SHAPE(1167), {Value(3.0), Value(94.0)})}; invoke(t100149, NM(2589), SITE(65288), t100150, uint32_t(7)); }); });
(void)({ const Value t100151 = p_49719; ({ const Value t100152[] = {get(v_49722, NM(2590), SITE(65289)), Value(72.0), Value(60.0), Value(9.6), TX(6321), made(SHAPE(1166), {Value(34.0)})}; invoke(t100151, NM(39), SITE(65290), t100152, uint32_t(6)); }); });
(void)({ const Value t100153 = p_49719; ({ const Value t100154[] = {get(v_49722, NM(38), SITE(65291)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t100155 = v_49722; ({ const Value t100156[] = {TX(6324), TX(6326)}; invoke(t100155, NM(269), SITE(65292), t100156, uint32_t(2)); }); }), TX(6325), made(SHAPE(1166), {Value(28.0)})}; invoke(t100153, NM(2589), SITE(65293), t100154, uint32_t(7)); }); });
return undefined;
}
// scale 11773
Value w7576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51871 = c[0]; Value b_51872 = c[1]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)(G.kx_482 = Value((num(G.kx_482) * num(a2_51871))));
(void)(G.ky_483 = Value((num(G.ky_483) * num(b_51872))));
(void)({ const Value t104783 = get(G.P2_472, NM(176), SITE(69350)); ({ const Value t104784[] = {self, a2_51871, b_51872}; invoke(t104783, NM(237), SITE(69351), t104784, uint32_t(3)); }); });
return undefined;
}
// sill 11915
Value w7580(const Call& c) { (void)c;     Value z_51890 = c[0]; Value edge5_51891 = c[1]; 
return Value((({ double t104805 = (3.75 * num(z_51890)); (t104805 / num(add(edge5_51891, Value(0.6)))); }) - 4.6));
}
// function 12008
Value w7596(const Call& c) { (void)c;     Value p_51965 = c[0]; Value q2_51966 = c[1]; 
return Value(({ bool t104946 = equal(get(q2_51966, NM(57), SITE(69509)), TX(2160)); (double(t104946) - double(equal(get(p_51965, NM(57), SITE(69510)), TX(2160)))); }));
}
// winevillage 12413
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value K_52069 = c[0]; Value i_52070 = c[1]; Value T5_52071 = c[2]; 
const Value t105125 = T5_52071; needObject(t105125); Value r_52072 = get(t105125, NM(158), SITE(69658)); Value R5_52073 = ({ const Value t105126[] = {K_52069}; call(G.river_535, undefined, t105126, uint32_t(1)); }); double g_52074 = ({ double t105127 = Jmax(num(get(T5_52071, NM(265), SITE(69659))), 1.05); (t105127 / num(get(T5_52071, NM(265), SITE(69660)))); }); double m3_52075 = (num(get(T5_52071, NM(265), SITE(69661))) * g_52074); Value X02_52076 = get(T5_52071, NM(114), SITE(69662)); double y02_52077 = ({ Value t105130 = get(T5_52071, NM(8), SITE(69663)); Jmin(num(t105130), num(({ const Value t105128 = K_52069; ({ const Value t105129[] = {(truthy(R5_52073) ? add(get(R5_52073, NM(449), SITE(69664)), Value(2.0)) : Value((-9.0))), get(i_52070, NM(139), SITE(69665))}; invoke(t105128, NM(324), SITE(69666), t105129, uint32_t(2)); }); }))); }); double n3_52078 = (9.0 + double(i32((num(({ const Value t105131[] = {Value(1.0)}; call(r_52072, undefined, t105131, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_52079 = Value(array());
{ double j_52083 = 0.0;
for (; (j_52083 < n3_52078); (j_52083 = (j_52083 + 1.0))) {
{
double a2_52084 = ({ double t105134 = ((j_52083 - (n3_52078 / 2.0)) * 10.4); (t105134 + (num(({ const Value t105133[] = {Value(2.0), Value(j_52083)}; call(r_52072, undefined, t105133, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_52084 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t105135 = l_52079; ({ const Value t105136[] = {listed({Value(a2_52084), Value((truthy(Jmod(j_52083, 2.0)) ? (5.0 + (3.0 * num(({ const Value t105137[] = {Value(3.0), Value(j_52083)}; call(r_52072, undefined, t105137, uint32_t(2)); })))) : 0.0)), Value(j_52083)})}; invoke(t105135, NM(2), SITE(69667), t105136, uint32_t(1)); }); });
}
} }
(void)({ const Value t105138 = l_52079; ({ const Value t105139[] = {Value(function(w7621, "", 2, {}, 2))}; invoke(t105138, NM(68), SITE(69668), t105139, uint32_t(1)); }); });
Value P15_52080 = ({ const Value t105140[] = {K_52069, X02_52076, Value(y02_52077), Value(m3_52075), get(T5_52071, NM(49), SITE(69669))}; call(G.pen_531, undefined, t105140, uint32_t(5)); }); Value wall5_52081 = listed({({ const Value t105141 = T5_52071; ({ const Value t105142[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t105141, NM(270), SITE(69670), t105142, uint32_t(1)); }); }), ({ const Value t105143 = K_52069; ({ const Value t105144[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t105145 = get(K_52069, NM(192), SITE(69671)); ({ const Value t105146[] = {({ const Value t105147[] = {Value(8.0)}; call(r_52072, undefined, t105147, uint32_t(1)); })}; invoke(t105145, NM(294), SITE(69672), t105146, uint32_t(1)); }); }))))}; invoke(t105143, NM(263), SITE(69673), t105144, uint32_t(2)); }); })}); Value slate_52082 = (less(get(K_52069, NM(358), SITE(69676)), Value(0.4), 1) ? ({ const Value t105148 = T5_52071; ({ const Value t105149[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t105148, NM(270), SITE(69674), t105149, uint32_t(1)); }); }) : ({ const Value t105150 = T5_52071; ({ const Value t105151[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t105150, NM(270), SITE(69675), t105151, uint32_t(1)); }); }));
(void)({ const double t105152 = 0.8; set(get(K_52069, NM(160), SITE(69677)), NM(183), Value(t105152), SITE(69678)); t105152; });
for (Walk t105153(l_52079); t105153.next();) { const Value t105154 = listOf(t105153.now()); Value a2_52087 = element(t105154, 0.0); Value up6_52088 = element(t105154, 1.0); Value j_52089 = element(t105154, 2.0);
if (truthy(up6_52088)) {
(void)({ Value t105157 = add(X02_52076, Value((num(a2_52087) * m3_52075))); double t105158 = (y02_52077 - (num(up6_52088) * m3_52075)); f203(K_52069, t105157, Value(t105158), Value((m3_52075 * 0.95)), made(SHAPE(1287), {Value((7.5 + (3.0 * num(({ const Value t105155[] = {Value(4.0), j_52089}; call(r_52072, undefined, t105155, uint32_t(2)); }))))), Value(2.0), add(get(i_52070, NM(137), SITE(69679)), j_52089), get(T5_52071, NM(270), SITE(69680)), get(T5_52071, NM(49), SITE(69681)), Value(less(({ const Value t105156[] = {Value(6.0), j_52089}; call(r_52072, undefined, t105156, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t105159 = P15_52080; ({ const Value t105160[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall5_52081}; invoke(t105159, NM(113), SITE(69682), t105160, uint32_t(5)); }); });
(void)({ const Value t105161 = P15_52080; ({ const Value t105162[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_52082}; invoke(t105161, NM(275), SITE(69683), t105162, uint32_t(2)); }); });
(void)({ const Value t105163 = P15_52080; ({ const Value t105164[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall5_52081}; invoke(t105163, NM(113), SITE(69684), t105164, uint32_t(5)); }); });
(void)({ const Value t105165 = P15_52080; ({ const Value t105166[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_52082}; invoke(t105165, NM(275), SITE(69685), t105166, uint32_t(2)); }); });
(void)({ const Value t105167 = P15_52080; ({ const Value t105168[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t105169[] = {K_52069, Value(0.1)}; call(G.pane_532, undefined, t105169, uint32_t(2)); }), Value(false)}; invoke(t105167, NM(113), SITE(69686), t105168, uint32_t(6)); }); });
for (Walk t105170(l_52079); t105170.next();) { const Value t105171 = listOf(t105170.now()); Value a2_52090 = element(t105171, 0.0); Value up6_52091 = element(t105171, 1.0); Value j_52092 = element(t105171, 2.0);
if (!truthy(up6_52091)) {
(void)({ Value t105175 = add(X02_52076, Value((num(a2_52090) * m3_52075))); f203(K_52069, t105175, Value(y02_52077), Value(m3_52075), made(SHAPE(1287), {Value((7.5 + (3.0 * num(({ const Value t105172[] = {Value(4.0), j_52092}; call(r_52072, undefined, t105172, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t105173[] = {Value(5.0), j_52092}; call(r_52072, undefined, t105173, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_52070, NM(137), SITE(69687)), j_52092), get(T5_52071, NM(270), SITE(69688)), get(T5_52071, NM(49), SITE(69689)), Value(less(({ const Value t105174[] = {Value(6.0), j_52092}; call(r_52072, undefined, t105174, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t105176 = P15_52080; ({ const Value t105177[] = {Value((((-(n3_52078 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_52078 * 10.4) + 16.0)), Value(3.1), ({ const Value t105178 = T5_52071; ({ const Value t105179[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t105178, NM(270), SITE(69690), t105179, uint32_t(1)); }); })}; invoke(t105176, NM(113), SITE(69691), t105177, uint32_t(5)); }); });
return undefined;
}
// r 13553
Value w7728(const Call& c) { Globals& G = *now_; (void)c;   const Value i_52707 = c.fn->held_()[0]; const Value e_52709 = c.fn->held_()[1];  Value q2_52711 = c[0]; 
return ({ const Value t106811[] = {get(i_52707, NM(137), SITE(70721)), e_52709, q2_52711}; call(G.hash_260, undefined, t106811, uint32_t(3)); });
}
// slabTop 13950
Value w7752(const Call& c) { (void)c;     Value S37_52916 = c[0]; Value o_52917 = c[1]; 
double m3_52918 = (num(({ Value t107360 = get(S37_52916, NM(1017), SITE(71059)); add(t107360, get(S37_52916, NM(1018), SITE(71060))); })) / 2.0);
return ({ Value t107366 = ({ Value t107363 = ({ const Value t107361 = S37_52916; ({ const Value t107362[] = {o_52917}; invoke(t107361, NM(203), SITE(71061), t107362, uint32_t(1)); }); }); add(t107363, get(S37_52916, NM(153), SITE(71062))); }); add(t107366, Value((truthy(get(S37_52916, NM(408), SITE(71065))) ? ({ Value t107365 = get(S37_52916, NM(408), SITE(71063)); (num(t107365) * Jmax(0.0, (1.0 - ({ double t107364 = std::fabs((num(o_52917) - m3_52918)); (t107364 / (m3_52918 - num(get(S37_52916, NM(1017), SITE(71064))))); })))); }) : 0.0))); });
}
// function 14031
Value w7787(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107487 = ({ const Value t107485 = G.FAMILY_628; ({ const Value t107486[] = {Value(12.0)}; invoke(t107485, NM(203), SITE(71169), t107486, uint32_t(1)); }); }); add(t107487, get(G.FAMILY_628, NM(153), SITE(71170))); });
}
// function 14860
Value w7881(const Call& c) { (void)c;   const Value c2_53411 = c.fn->held_()[0]; const Value X_53415 = c.fn->held_()[1]; const Value m3_53414 = c.fn->held_()[2]; const Value y_53416 = c.fn->held_()[3];  const Value t108740 = listOf(c[0]); Value a2_53428 = element(t108740, 0.0); Value b_53429 = element(t108740, 1.0); Value e_53430 = c[1]; 
return ({ const Value t108741 = c2_53411; const Value t108742 = element(t108741, (truthy(e_53430) ? TX(116) : TX(117))); ({ const Value t108743[] = {add(X_53415, Value((num(a2_53428) * num(m3_53414)))), Value((num(y_53416) - (num(b_53429) * num(m3_53414))))}; call(t108742, t108741, t108743, uint32_t(2)); }); });
}
// tallship 16853
Value w8004(const Call& c) { Globals& G = *now_; (void)c;     Value K_54351 = c[0]; Value i_54352 = c[1]; Value T5_54353 = c[2]; 
Value R5_54354 = ({ const Value t111542[] = {K_54351}; call(G.river2_708, undefined, t111542, uint32_t(1)); }); Value y_54355 = (truthy(R5_54354) ? ({ const Value t111543 = K_54351; ({ const Value t111544[] = {get(R5_54354, NM(449), SITE(73952)), get(i_54352, NM(139), SITE(73953))}; invoke(t111543, NM(324), SITE(73954), t111544, uint32_t(2)); }); }) : get(T5_54353, NM(8), SITE(73955))); Value P15_54356 = ({ Value t111548 = ({ Obj* t111545 = object(2); copyInto(t111545, T5_54353); t111545->put(NM(8), y_54355); Value{t111545}; }); f139(K_54351, t111548, made(SHAPE(231), {Value((less(({ const Value t111546 = T5_54353; ({ const Value t111547[] = {Value(1.0)}; invoke(t111546, NM(158), SITE(73956), t111547, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_54357 = (3.0 + (less(({ const Value t111549 = T5_54353; ({ const Value t111550[] = {Value(2.0)}; invoke(t111549, NM(158), SITE(73957), t111550, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__54358 = 46.0; Value q2_54359 = (less(({ const Value t111551 = T5_54353; ({ const Value t111552[] = {Value(3.0)}; invoke(t111551, NM(158), SITE(73958), t111552, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t111553 = P15_54356; ({ const Value t111554[] = {listed({listed({Value((-L__54358)), Value(5.6)}), listed({Value(((-L__54358) + 4.0)), Value(0.0)}), listed({Value((L__54358 - 7.0)), Value(0.0)}), listed({Value((L__54358 + 1.0)), Value(6.0)}), listed({Value((L__54358 + 1.0)), Value(7.0)}), listed({Value((-L__54358)), Value(6.6)})}), q2_54359}; invoke(t111553, NM(275), SITE(73959), t111554, uint32_t(2)); }); });
(void)({ const Value t111555 = P15_54356; ({ const Value t111556[] = {listed({listed({Value(((-L__54358) + 3.4)), Value(1.4)}), listed({Value(((-L__54358) + 4.0)), Value(0.0)}), listed({Value((L__54358 - 7.0)), Value(0.0)}), listed({Value((L__54358 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t111555, NM(275), SITE(73960), t111556, uint32_t(3)); }); });
(void)({ const Value t111557 = P15_54356; ({ const Value t111558[] = {listed({listed({listed({Value(L__54358), Value(6.6)}), listed({Value((L__54358 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T5_54353, NM(265), SITE(73961))))))}; invoke(t111557, NM(276), SITE(73962), t111558, uint32_t(3)); }); });
Value l_54360 = Value(array()); Value y__54361 = Value(array());
{ double e_54362 = 0.0;
for (; (e_54362 < n3_54357); (e_54362 = (e_54362 + 1.0))) {
{
double a2_54363 = ((L__54358 - 22.0) - ({ double t111561 = (e_54362 * ((L__54358 * 2.0) - 32.0)); (t111561 / ({ const double t111560 = (n3_54357 - 1.0); truthy(t111560) ? t111560 : 1.0; })); })); double h4_54364 = (44.0 - (5.0 * double((e_54362 == (n3_54357 - 1.0)))));
(void)({ const Value t111562 = l_54360; ({ const Value t111563[] = {listed({listed({Value(a2_54363), Value(6.0)}), listed({Value(a2_54363), Value(h4_54364)})})}; invoke(t111562, NM(2), SITE(73963), t111563, uint32_t(1)); }); });
if (((e_54362 < (n3_54357 - 1.0)) || (n3_54357 == 3.0))) {
for (Walk t111564(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t111564.next();) { Value b_54365 = t111564.now();
(void)({ const Value t111565 = y__54361; ({ const Value t111566[] = {listed({listed({Value(((a2_54363 - 10.0) + (num(b_54365) * 0.17))), b_54365}), listed({Value(((a2_54363 + 10.0) - (num(b_54365) * 0.17))), b_54365})})}; invoke(t111565, NM(2), SITE(73964), t111566, uint32_t(1)); }); });
}
}
(void)({ const Value t111567 = P15_54356; ({ const Value t111568[] = {listed({listed({listed({Value(a2_54363), Value(h4_54364)}), listed({Value((a2_54363 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_54363), Value(h4_54364)}), listed({Value((a2_54363 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_54363), Value((h4_54364 - 14.0))}), listed({Value((a2_54363 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_54363), Value((h4_54364 - 14.0))}), listed({Value((a2_54363 - 8.0)), Value(7.0)})})}), get(P15_54356, NM(269), SITE(73965)), Value(0.55)}; invoke(t111567, NM(276), SITE(73966), t111568, uint32_t(3)); }); });
}
} }
(void)({ const Value t111569 = P15_54356; ({ const Value t111570[] = {l_54360, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T5_54353, NM(265), SITE(73967))))))}; invoke(t111569, NM(276), SITE(73968), t111570, uint32_t(3)); }); });
(void)({ const Value t111571 = P15_54356; ({ const Value t111572[] = {y__54361, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T5_54353, NM(265), SITE(73969))))))}; invoke(t111571, NM(276), SITE(73970), t111572, uint32_t(3)); }); });
(void)({ const Value t111573 = P15_54356; ({ const Value t111574[] = {Value(((-L__54358) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t111573, NM(113), SITE(73971), t111574, uint32_t(5)); }); });
(void)({ const Value t111575 = P15_54356; ({ const Value t111576[] = {Value(((-L__54358) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_54352, NM(137), SITE(73972)), made(SHAPE(455), {Value(1.0)})}; invoke(t111575, NM(284), SITE(73973), t111576, uint32_t(10)); }); });
{ double e_54366 = 0.0;
for (; (e_54366 <= 22.0); (e_54366 = (e_54366 + 1.0))) {
{
double u_54367 = (e_54366 / 22.0);
(void)({ const Value t111578 = P15_54356; ({ const Value t111579[] = {({ const Value t111580[] = {Value((-L__54358)), Value((L__54358 + 15.0)), Value(u_54367)}; call(G.mix3_257, undefined, t111580, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_54367 - 0.5)))) + (3.0 * std::sin((e_54366 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t111581 = T5_54353; ({ const Value t111582[] = {Value(4.0)}; invoke(t111581, NM(158), SITE(73974), t111582, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t111578, NM(287), SITE(73975), t111579, uint32_t(5)); }); });
}
} }
(void)({ const Value t111583[] = {K_54351, P15_54356, Value((-L__54358)), Value(L__54358), Value(2.0)}; call(G.mirror_471, undefined, t111583, uint32_t(5)); });
return undefined;
}
// elevated 17117
Value w8019(const Call& c) { Globals& G = *now_; (void)c;     Value K_54491 = c[0]; Value i_54492 = c[1]; Value T5_54493 = c[2]; 
Value P15_54494 = f139(K_54491, T5_54493, made(SHAPE(1296), {Value(1.0)})); Value g_54495 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_54496 = 190.0; Value l_54497 = Value(array()); Value z_54498 = get(i_54492, NM(139), SITE(74241));
{ double a2_54500 = (-W9_54496);
for (; (a2_54500 <= W9_54496); (void)(a2_54500 = (a2_54500 + 16.0))) {
(void)({ const Value t112029 = l_54497; ({ const Value t112030[] = {listed({listed({Value(a2_54500), Value((truthy(get(get(K_54491, NM(152), SITE(74242)), NM(1379), SITE(74243))) ? (-50.0) : 0.0))}), listed({Value(a2_54500), Value(5.2)})}), listed({listed({Value((a2_54500 - 2.4)), Value(5.2)}), listed({Value(a2_54500), Value(3.4)}), listed({Value((a2_54500 + 2.4)), Value(5.2)})})}; invoke(t112029, NM(2), SITE(74244), t112030, uint32_t(2)); }); });
} }
(void)({ const Value t112031 = P15_54494; ({ const Value t112032[] = {l_54497, g_54495, Value(Jmax(1.4, (0.5 * num(get(T5_54493, NM(265), SITE(74245))))))}; invoke(t112031, NM(276), SITE(74246), t112032, uint32_t(3)); }); });
Value x_54499 = ({ const Value t112033[] = {K_54491, Value(1500.0), Value(11.0), ({ const Value t112034 = T5_54493; ({ const Value t112035[] = {Value(1.0)}; invoke(t112034, NM(158), SITE(74247), t112035, uint32_t(1)); }); }), Value((less(({ const Value t112036 = T5_54493; ({ const Value t112037[] = {Value(2.0)}; invoke(t112036, NM(158), SITE(74248), t112037, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_466, undefined, t112033, uint32_t(5)); });
{ double e_54501 = 0.0;
for (; (e_54501 < 6.0); (e_54501 = (e_54501 + 1.0))) {
{
Value a2_54502 = add(x_54499, Value(((e_54501 - 3.0) * 13.2)));
if ((std::fabs(num(a2_54502)) > (W9_54496 + 60.0))) {
continue;
}
(void)({ const Value t112039 = P15_54494; ({ const Value t112040[] = {a2_54502, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t112039, NM(113), SITE(74249), t112040, uint32_t(5)); }); });
(void)({ const Value t112041 = P15_54494; ({ const Value t112042[] = {add(a2_54502, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(455), {Value(1.0)})}; invoke(t112041, NM(284), SITE(74250), t112042, uint32_t(10)); }); });
(void)({ const Value t112043 = P15_54494; ({ const Value t112044[] = {a2_54502, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t112043, NM(113), SITE(74251), t112044, uint32_t(6)); }); });
(void)({ const Value t112045 = P15_54494; ({ const Value t112046[] = {add(a2_54502, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t112045, NM(278), SITE(74252), t112046, uint32_t(6)); }); });
}
} }
(void)({ const Value t112047 = P15_54494; ({ const Value t112048[] = {Value((-W9_54496)), Value(5.2), Value((W9_54496 * 2.0)), Value(1.7), g_54495}; invoke(t112047, NM(113), SITE(74253), t112048, uint32_t(5)); }); });
(void)({ const Value t112049 = P15_54494; ({ const Value t112050[] = {listed({listed({Value((-W9_54496)), Value(5.2)}), listed({Value(W9_54496), Value(5.2)})}), listed({listed({Value((-W9_54496)), Value(6.9)}), listed({Value(W9_54496), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t112049, NM(286), SITE(74254), t112050, uint32_t(5)); }); });
(void)({ z_54498; undefined; });
return undefined;
}
// has 18139
Value w8117(const Call& c) { (void)c;     Value R5_55190 = c[0]; 
return get(R5_55190, NM(2738), SITE(75390));
}
// function 18655
Value w8151(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55341 = c.fn->held_()[0];  Value K_55342 = c[0]; Value i_55343 = c[1]; Value T5_55344 = c[2]; 
if ((!truthy(({ const Value t114215[] = {K_55342}; call(G.dug_769, undefined, t114215, uint32_t(1)); })) || less(({ const Value t114216[] = {K_55342, i_55343}; call(G.inPit_768, undefined, t114216, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t114217 = G.sights3_716; const Value t114218 = element(t114217, k_55341); ({ const Value t114219[] = {K_55342, i_55343, T5_55344}; call(t114218, t114217, t114219, uint32_t(3)); }); });
} else {
if (less(({ const Value t114220[] = {K_55342, i_55343}; call(G.inPit_768, undefined, t114220, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t114221 = G.sights3_716; ({ Arr* t114222 = array(2); t114222->push(K_55342); spread(t114222, ({ const Value t114223[] = {K_55342, i_55343, T5_55344, Value((520.0 + (90.0 * num(({ const Value t114224 = T5_55344; ({ const Value t114225[] = {Value(40.0)}; invoke(t114224, NM(158), SITE(75578), t114225, uint32_t(1)); }); })))))}; call(G.move_766, undefined, t114223, uint32_t(4)); })); const Value t114222r = invoke(t114221, NM(2743), SITE(75579), t114222->a, uint32_t(t114222->n)); keep(t114222); t114222r; }); });
}
}
return undefined;
}
// town 18664
Value w8161(const Call& c) { (void)c;     Value more8_55354 = c[0]; 
return ({ Obj* t114226 = object(27); t114226->put(NM(449), Value(0.0)); t114226->put(NM(71), Value(3000.0)); t114226->put(NM(504), Value(6.0)); t114226->put(NM(424), listed({Value(380.0), Value(500.0)})); t114226->put(NM(505), Value(2.0)); t114226->put(NM(251), Value(3.5)); t114226->put(NM(442), Value(55.0)); t114226->put(NM(443), Value(26.0)); t114226->put(NM(158), listed({Value(460.0), Value(1700.0)})); t114226->put(NM(464), Value(0.55)); t114226->put(NM(468), Value(6.0)); t114226->put(NM(302), Value(2.6)); t114226->put(NM(439), listed({TX(61)})); t114226->put(NM(130), Value(true)); t114226->put(NM(450), Value(5.0)); t114226->put(NM(376), Value(0.0)); t114226->put(NM(478), Value(array())); t114226->put(NM(392), listed({Value(88.0), Value(96.0), Value(72.0)})); t114226->put(NM(998), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t114226->put(NM(1449), Value(0.3)); t114226->put(NM(365), listed({Value(118.0), Value(110.0), Value(94.0)})); t114226->put(NM(79), listed({Value(0.014), Value(90.0)})); t114226->put(NM(250), Value(0.28)); t114226->put(NM(117), Value(0.5)); t114226->put(NM(1394), Value(0.0)); t114226->put(NM(1039), Value(function(w8162, "species", 1, {}, 2))); copyInto(t114226, more8_55354); Value{t114226}; });
}
// disc 19313
Value w8199(const Call& c) { (void)c;   const Value P15_55502 = c.fn->held_()[0];  Value a2_55506 = c[0]; Value b_55507 = c[1]; Value r_55508 = c[2]; Value k_55509 = c[3]; Value s2_55510 = c[4]; 
return ({ const Value t114555 = P15_55502; ({ const Value t114556[] = {a2_55506, Value(((num(b_55507) * 0.2) + 0.72)), r_55508, k_55509, s2_55510}; invoke(t114555, NM(262), SITE(75804), t114556, uint32_t(5)); }); });
}
// beergarden 19375
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value K_55536 = c[0]; Value q2_55537 = c[1]; Value T5_55538 = c[2]; 
Value P15_55539 = f139(K_55536, T5_55538, undefined);
(void)({ const Value t114630 = P15_55539; ({ const Value t114631[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(91), Value(2.0)}; invoke(t114630, NM(291), SITE(75852), t114631, uint32_t(5)); }); });
(void)({ const Value t114632 = P15_55539; ({ const Value t114633[] = {Value(9.4), Value(0.0), Value(10.5), TX(91), Value(4.0)}; invoke(t114632, NM(291), SITE(75853), t114633, uint32_t(5)); }); });
{ double e_55540 = 0.0;
for (; (e_55540 < 4.0); (e_55540 = (e_55540 + 1.0))) {
(void)({ const Value t114635[] = {P15_55539, Value(((-6.6) + (e_55540 * 3.6))), Value(2.2)}; call(G.table_787, undefined, t114635, uint32_t(3)); });
} }
if ((!truthy(({ const Value t114636[] = {K_55536}; call(G.warm3_782, undefined, t114636, uint32_t(1)); })) || less(get(get(K_55536, NM(151), SITE(75854)), NM(134), SITE(75855)), Value(0.2), 1))) {
return undefined;
}
for (Walk t114637(listed({Value((-3.6)), Value(3.6)})); t114637.next();) { Value a2_55541 = t114637.now();
(void)({ const Value t114638[] = {P15_55539, a2_55541, Value(2.9), Value(1.7), ({ Value t114639 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t114639, (less(a2_55541, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_786, undefined, t114638, uint32_t(5)); });
}
if (less(get(get(K_55536, NM(192), SITE(75856)), NM(378), SITE(75857)), Value((-9.0)), 1)) {
{
{ double e_55543 = 0.0;
for (; (e_55543 < 8.0); (e_55543 = (e_55543 + 1.0))) {
if (less(({ const Value t114641 = T5_55538; ({ const Value t114642[] = {Value((e_55543 + 3.0))}; invoke(t114641, NM(158), SITE(75858), t114642, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t114643[] = {K_55536, q2_55537, Value(((-7.0) + (e_55543 * 1.85))), made(SHAPE(1353), {TX(1197), Value((truthy(double(i32(e_55543) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_55543, 3.0) == 0.0) ? TX(949) : ({ 0.0; undefined; })), Value(((e_55543 == 4.0) ? 2.0 : 0.0)), TX(6725)}), Value(e_55543)}; call(G.one2_783, undefined, t114643, uint32_t(5)); });
}
} }
Value g_55542 = ({ const Value t114644[] = {K_55536, Value(6.0), Value(0.9), ({ const Value t114645 = T5_55538; ({ const Value t114646[] = {Value(1.0)}; invoke(t114645, NM(158), SITE(75859), t114646, uint32_t(1)); }); })}; call(G.toFro_467, undefined, t114644, uint32_t(4)); });
(void)({ const Value t114647 = K_55536; ({ const Value t114648[] = {({ Value t114649 = get(q2_55537, NM(78), SITE(75860)); add(t114649, get(g_55542, NM(7), SITE(75861))); }), get(q2_55537, NM(139), SITE(75862)), made(SHAPE(1354), {TX(688), TX(6726), TX(93), TX(949), Value((num(get(g_55542, NM(111), SITE(75863))) * 4.4)), get(g_55542, NM(145), SITE(75864))})}; invoke(t114647, NM(157), SITE(75865), t114648, uint32_t(3)); }); });
{ double e_55544 = 0.0;
for (; (e_55544 < 4.0); (e_55544 = (e_55544 + 1.0))) {
(void)({ const Value t114651 = P15_55539; ({ const Value t114652[] = {Value(((-6.0) + (e_55544 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t114651, NM(278), SITE(75866), t114652, uint32_t(6)); }); });
} }
}
}
{ double e_55545 = 0.0;
for (; (e_55545 <= 16.0); (e_55545 = (e_55545 + 1.0))) {
(void)({ const Value t114654 = P15_55539; ({ const Value t114655[] = {Value(((-8.0) + e_55545)), Value((3.7 + (0.5 * std::cos((e_55545 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t114654, NM(287), SITE(75867), t114655, uint32_t(6)); }); });
} }
return undefined;
}
// canoes 19451
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value K_55581 = c[0]; Value q2_55582 = c[1]; Value T5_55583 = c[2]; 
Value P15_55584 = f139(K_55581, T5_55583, undefined);
{ double e_55585 = 0.0;
for (; (e_55585 < 4.0); (e_55585 = (e_55585 + 1.0))) {
{
double b_55586 = (0.5 + (e_55585 * 0.55));
(void)({ const Value t114749 = P15_55584; ({ const Value t114750[] = {listed({listed({Value((-3.6)), Value((b_55586 + 0.15))}), listed({Value((-3.0)), Value(b_55586)}), listed({Value(2.8), Value(b_55586)}), listed({Value(3.4), Value((b_55586 + 0.15))}), listed({Value(2.8), Value((b_55586 + 0.34))}), listed({Value((-3.0)), Value((b_55586 + 0.34))})}), ({ Value t114751 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t114751, e_55585); })}; invoke(t114749, NM(275), SITE(75920), t114750, uint32_t(2)); }); });
}
} }
(void)({ const Value t114752 = P15_55584; ({ const Value t114753[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_55584, NM(269), SITE(75921)), Value(1.3)}; invoke(t114752, NM(276), SITE(75922), t114753, uint32_t(3)); }); });
if (truthy(({ const Value t114756 = ({ const Value t114754[] = {K_55581}; call(G.out_781, undefined, t114754, uint32_t(1)); }); !truthy(t114756) ? t114756 : ({ const Value t114755[] = {K_55581}; call(G.warm3_782, undefined, t114755, uint32_t(1)); }); }))) {
{ double e_55587 = 0.0;
for (; (e_55587 < 3.0); (e_55587 = (e_55587 + 1.0))) {
(void)({ const Value t114758 = K_55581; ({ const Value t114759[] = {({ Value t114760 = add(get(q2_55582, NM(78), SITE(75923)), Value(4.6)); add(t114760, Value((e_55587 * 1.3))); }), get(q2_55582, NM(139), SITE(75924)), ({ Obj* t114761 = object(5); copyInto(t114761, ({ const Value t114762 = K_55581; ({ const Value t114763[] = {({ Value t114764 = get(q2_55582, NM(141), SITE(75925)); add(t114764, Value(e_55587)); })}; invoke(t114762, NM(379), SITE(75926), t114763, uint32_t(1)); }); })); t114761->put(NM(92), TX(6731)); t114761->put(NM(58), TX(1266)); t114761->put(NM(145), Value((truthy(double(i32(e_55587) & i32(1.0))) ? (-1.0) : 1.0))); t114761->put(NM(164), Value(((e_55587 == 2.0) ? 0.7 : 1.0))); Value{t114761}; })}; invoke(t114758, NM(157), SITE(75927), t114759, uint32_t(3)); }); });
} }
}
return undefined;
}
// wolves 19858
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value K_55819 = c[0]; Value q2_55820 = c[1]; Value T5_55821 = c[2]; 
Value up6_55822 = ({ const Value t115488 = get(K_55819, NM(192), SITE(76397)); ({ const Value t115489[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t115488, NM(132), SITE(76398), t115489, uint32_t(4)); }); });
if (less(up6_55822, Value(0.02), 0)) {
return undefined;
}
Value g_55823 = ({ const Value t115490[] = {K_55819, Value(90.0), Value(1.7), Value((num(({ const Value t115491 = T5_55821; ({ const Value t115492[] = {Value(1.0)}; invoke(t115491, NM(158), SITE(76399), t115492, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115490, uint32_t(4)); });
(void)({ const Value t115493 = g_55823; const Value t115495 = get(t115493, NM(7), SITE(76400)); const Value t115496 = add(t115495, Value(((1.0 - num(up6_55822)) * 260.0))); set(t115493, NM(7), t115496, SITE(76401)); t115496; });
{ double e_55824 = 0.0;
for (; (e_55824 < 3.0); (e_55824 = (e_55824 + 1.0))) {
(void)({ const Value t115498 = K_55819; ({ const Value t115499[] = {TX(841), Value(({ Value t115502 = ({ Value t115500 = get(q2_55820, NM(78), SITE(76402)); add(t115500, get(g_55823, NM(7), SITE(76403))); }); (num(t115502) - (({ Value t115501 = get(g_55823, NM(145), SITE(76404)); (num(t115501) * e_55824); }) * 3.4)); })), get(q2_55820, NM(139), SITE(76405)), made(SHAPE(1366), {get(g_55823, NM(145), SITE(76406)), Value(({ double t115503 = (num(get(g_55823, NM(111), SITE(76407))) * 3.0); (t115503 + e_55824); })), ({ Value t115504 = listed({TX(6754), TX(6755), TX(6756)}); element(t115504, e_55824); }), Value(1.35), Value(0.0)})}; invoke(t115498, NM(1087), SITE(76408), t115499, uint32_t(4)); }); });
} }
return undefined;
}
// bordertower 19895
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value K_55838 = c[0]; Value q2_55839 = c[1]; Value T5_55840 = c[2]; 
Value P15_55841 = f139(K_55838, T5_55840, undefined);
(void)({ const Value t115545 = P15_55841; ({ const Value t115546[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t115545, NM(113), SITE(76435), t115546, uint32_t(5)); }); });
(void)({ const Value t115547 = P15_55841; ({ const Value t115548[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t115547, NM(113), SITE(76436), t115548, uint32_t(5)); }); });
(void)({ const Value t115549 = P15_55841; ({ const Value t115550[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_55839, NM(141), SITE(76437))}; invoke(t115549, NM(284), SITE(76438), t115550, uint32_t(9)); }); });
(void)({ const Value t115551 = P15_55841; ({ const Value t115552[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t115551, NM(113), SITE(76439), t115552, uint32_t(5)); }); });
(void)({ const Value t115553 = P15_55841; ({ const Value t115554[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_55839, NM(141), SITE(76440)), Value(1.0))}; invoke(t115553, NM(284), SITE(76441), t115554, uint32_t(9)); }); });
Value l_55842 = Value(array());
{ double e_55843 = 0.0;
for (; (e_55843 < 9.0); (e_55843 = (e_55843 + 1.0))) {
(void)({ const Value t115556 = l_55842; ({ const Value t115557[] = {listed({listed({Value((3.0 + (e_55843 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_55843 * 1.6))), Value(2.7)})})}; invoke(t115556, NM(2), SITE(76442), t115557, uint32_t(1)); }); });
} }
for (Walk t115558(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t115558.next();) { Value b_55844 = t115558.now();
(void)({ const Value t115559 = l_55842; ({ const Value t115560[] = {listed({listed({Value(3.0), b_55844}), listed({Value(15.8), b_55844})})}; invoke(t115559, NM(2), SITE(76443), t115560, uint32_t(1)); }); });
}
(void)({ const Value t115561 = P15_55841; ({ const Value t115562[] = {l_55842, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t115561, NM(276), SITE(76444), t115562, uint32_t(3)); }); });
if (truthy(({ const Value t115563[] = {K_55838}; call(G.out_781, undefined, t115563, uint32_t(1)); }))) {
{
(void)({ const Value t115564[] = {K_55838, q2_55839, Value((-3.0)), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one2_783, undefined, t115564, uint32_t(4)); });
(void)({ const Value t115565[] = {K_55838, q2_55839, Value((-4.0)), made(SHAPE(231), {Value(1.0)}), Value(1.0)}; call(G.one2_783, undefined, t115565, uint32_t(5)); });
}
}
return undefined;
}
// worn 23085
Value w8381(const Call& c) { Globals& G = *now_; (void)c;     Value i_56359 = c[0]; 
return ({ const Value t116361[] = {i_56359, ({ const Value t116363 = element(G.mine_922, i_56359); !t116363.none() ? t116363 : ({ const Value t116362[] = {i_56359}; call(G.first_921, undefined, t116362, uint32_t(1)); }); })}; call(G.paintOf_919, undefined, t116361, uint32_t(2)); });
}
// caravan 28121
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     Value r_56677 = c[0]; 
return listed({({ Value t117019 = G.CARS_1035; element(t117019, (truthy(({ const Value t117017 = r_56677; ({ const Value t117018[] = {TX(2131)}; invoke(t117017, NM(380), SITE(77101), t117018, uint32_t(1)); }); })) ? TX(2131) : TX(2133))); }), ({ Value t117022 = G.TOW_1036; element(t117022, (truthy(({ const Value t117020 = r_56677; ({ const Value t117021[] = {TX(2647)}; invoke(t117020, NM(614), SITE(77102), t117021, uint32_t(1)); }); })) ? TX(2646) : TX(640))); })});
}
// constructor 29709
Value w8595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57084 = c[0]; 
(void)({ const Value t118146 = T5_57084; set(self, NM(562), t118146, SITE(78213)); t118146; });
(void)({ const Value t118147 = made(SHAPE(1403), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1888), t118147, SITE(78214)); t118147; });
(void)({ const Value t118148 = self; invoke(t118148, NM(1313), SITE(78215), nullptr, uint32_t(0)); });
(void)({ const Value t118149 = null; set(self, NM(526), t118149, SITE(78216)); t118149; });
(void)({ const Value t118150 = null; set(self, NM(1469), t118150, SITE(78217)); t118150; });
return self;
}
// column 31614
Value w8766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58043 = c[0]; Value dir_58044 = c[1]; 
Value near13_58045 = Value(function(w8767, "near13", 1, {dir_58044, s2_58043}, 2));
return ({ const Value t120710 = ({ const bool t120706 = ({ double t120703 = std::fabs((num(s2_58043) - num(({ Value t120702 = get(self, NM(1473), SITE(80883)); element(t120702, (less(dir_58044, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t120703 < G.APART2_1162); }); t120706 ? Value(t120706) : ({ const Value t120704 = get(self, NM(204), SITE(80884)); ({ const Value t120705[] = {near13_58045}; invoke(t120704, NM(56), SITE(80885), t120705, uint32_t(1)); }); }); }); truthy(t120710) ? t120710 : ({ const bool t120709 = less(dir_58044, Value(0.0), 1); !t120709 ? Value(t120709) : ({ const Value t120707 = get(get(self, NM(1956), SITE(80886)), NM(204), SITE(80887)); ({ const Value t120708[] = {near13_58045}; invoke(t120707, NM(56), SITE(80888), t120708, uint32_t(1)); }); }); }); });
}
// drive 33134
Value w8867(const Call& c) { Globals& G = *now_; (void)c;     Value t_58614 = c[0]; 
return made(SHAPE(1451), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t122636[] = {Value((num(t_58614) * 5.0))}; call(G.sin2_1192, undefined, t122636, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t122637[] = {Value((num(t_58614) * 0.8))}; call(G.sin2_1192, undefined, t122637, uint32_t(1)); }))))});
}
// sweep 33205
Value w8911(const Call& c) { Globals& G = *now_; (void)c;     Value t_58663 = c[0]; 
return made(SHAPE(1455), {listed({Value((0.3 + (0.08 * num(({ const Value t122728[] = {Value((num(t_58663) * 3.0))}; call(G.sin2_1192, undefined, t122728, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t122729[] = {Value((num(t_58663) * 3.0))}; call(G.sin2_1192, undefined, t122729, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// DRESS 37771
Value w9095(const Call& c) { (void)c;     Value q__59293 = c[0]; 
return Value(!!truthy(({ const Value t123867 = ({ const Value t123866 = ({ const Value t123865 = q__59293; !truthy(t123865) ? t123865 : get(q__59293, NM(203), SITE(83765)); }); !truthy(t123866) ? t123866 : get(q__59293, NM(254), SITE(83766)); }); !truthy(t123867) ? t123867 : Value(less(get(q__59293, NM(455), SITE(83767)), Value(1.1), 0)); })));
}
// pot 38367
Value w9143(const Call& c) { (void)c;     Value B13_59435 = c[0]; Value T5_59436 = c[1]; Value x_59437 = c[2]; Value w_59438 = c[3]; Value c2_59439 = c[4]; Value f3_59440 = c[5]; 
(void)({ const Value t124382 = B13_59435; ({ const Value t124383[] = {x_59437, Value(0.0), w_59438, Value(((0.5 * num(w_59438)) + 0.14)), ({ const Value t124384 = T5_59436; ({ const Value t124385[] = {c2_59439}; invoke(t124384, NM(794), SITE(84198), t124385, uint32_t(1)); }); })}; invoke(t124382, NM(245), SITE(84199), t124383, uint32_t(5)); }); });
{ double e_59441 = 0.0;
for (; (e_59441 < 6.0); (e_59441 = (e_59441 + 1.0))) {
(void)({ const Value t124387 = B13_59435; ({ const Value t124388[] = {add(x_59437, Value((num(w_59438) * (0.1 + (e_59441 * 0.16))))), Value(({ double t124389 = ((0.6 * num(w_59438)) + 0.22); (t124389 + (0.1 * double(i32(e_59441) & i32(1.0)))); })), Value(((0.2 * num(w_59438)) + 0.02)), ({ const Value t124390 = T5_59436; ({ const Value t124391[] = {(truthy(Jmod(e_59441, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_59440)}; invoke(t124390, NM(794), SITE(84200), t124391, uint32_t(1)); }); })}; invoke(t124387, NM(262), SITE(84201), t124388, uint32_t(4)); }); });
} }
return undefined;
}
// function 39334
Value w9214(const Call& c) { (void)c;   const Value g_59820 = c.fn->held_()[0]; const Value lane3_59807 = c.fn->held_()[1];  Value q2_59821 = c[0]; 
return Value(((((!equal(q2_59821, g_59820) && equal(get(q2_59821, NM(549), SITE(84903)), lane3_59807)) && less(get(q2_59821, NM(153), SITE(84904)), Value(0.0), 3)) && ({ Value t125655 = get(q2_59821, NM(78), SITE(84905)); less(t125655, get(g_59820, NM(78), SITE(84906)), 1); })) && ({ Value t125656 = get(q2_59821, NM(78), SITE(84907)); less(t125656, get(g_59820, NM(1058), SITE(84908)), 0); })));
}
// ends 42742
Value w9312(const Call& c) { (void)c;     Value S37_60153 = c[0]; Value g_60154 = c[1]; 
return listed({Value(({ double t126989 = ({ Value t126988 = get(g_60154, NM(78), SITE(86086)); (num(t126988) - num(get(get(S37_60153, NM(1071), SITE(86087)), NM(78), SITE(86088)))); }); (t126989 - (num(get(g_60154, NM(59), SITE(86089))) / 2.0)); })), Value(({ double t126991 = ({ Value t126990 = get(g_60154, NM(78), SITE(86090)); (num(t126990) - num(get(get(S37_60153, NM(1071), SITE(86091)), NM(78), SITE(86092)))); }); (t126991 + (num(get(g_60154, NM(59), SITE(86093))) / 2.0)); })), Value((30.0 - num(get(g_60154, NM(706), SITE(86094)))))});
}
// function 44227
static Sleeper g9329(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60201 = c[0]; 
Value a2_60202 = ({ const Value t127183 = S37_60201; ({ const Value t127184[] = {({ const Value t127185 = S37_60201; ({ const Value t127186[] = {TX(1240), TX(1003)}; invoke(t127185, NM(1063), SITE(86229), t127186, uint32_t(2)); }); }), ({ const Value t127187 = S37_60201; ({ const Value t127188[] = {TX(13), TX(9)}; invoke(t127187, NM(1063), SITE(86230), t127188, uint32_t(2)); }); })}; invoke(t127183, NM(1064), SITE(86231), t127184, uint32_t(2)); }); }); Value c2_60203 = ({ const Value t127189 = S37_60201; ({ const Value t127190[] = {TX(6972), ({ Value t127191 = get(a2_60202, NM(7), SITE(86232)); add(t127191, Value((num(get(a2_60202, NM(145), SITE(86233))) * 0.5))); }), Value((num(get(S37_60201, NM(139), SITE(86234))) - 0.05)), made(SHAPE(1003), {({ const Value t127192 = S37_60201; ({ const Value t127193[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t127192, NM(1063), SITE(86235), t127193, uint32_t(3)); }); })})}; invoke(t127189, NM(684), SITE(86236), t127190, uint32_t(4)); }); });
(void)({ const double t127194 = 1.0; set(a2_60202, NM(673), Value(t127194), SITE(86237)); t127194; });
Value push_60204 = Value(function(w9330, "push", 1, {a2_60202, S37_60201, c2_60203}, 0));
(void)({ const Value t127195 = S37_60201; ({ const Value t127196[] = {TX(2129), Value((-24.0)), a2_60202}; invoke(t127195, NM(1048), SITE(86238), t127196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127197[] = {Value((num(get(get(S37_60201, NM(1071), SITE(86239)), NM(1005), SITE(86240))) - 0.8))}; call(push_60204, undefined, t127197, uint32_t(1)); })});
(void)(co_await Each{({ const Value t127198 = a2_60202; ({ const Value t127199[] = {TX(1006), Value(2.4)}; invoke(t127198, NM(1066), SITE(86241), t127199, uint32_t(2)); }); })});
(void)({ const bool t127200 = true; set(c2_60203, NM(1070), Value(t127200), SITE(86242)); t127200; });
(void)(co_await Each{({ const Value t127201 = a2_60202; invoke(t127201, NM(476), SITE(86243), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45853
Value w9429(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_60503 = c[0]; 
return Value((((((!equal(b_60503, self) && !truthy(get(b_60503, NM(1078), SITE(87705)))) && !truthy(get(b_60503, NM(1070), SITE(87706)))) && !equal(get(b_60503, NM(1098), SITE(87707)), self)) && less(({ const Value t129239[] = {Value(({ Value t129240 = get(b_60503, NM(7), SITE(87708)); (num(t129240) - num(get(self, NM(7), SITE(87709)))); }))}; call(G.abs7_1532, undefined, t129239, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t129241[] = {Value(({ Value t129242 = get(b_60503, NM(139), SITE(87710)); (num(t129242) - num(get(self, NM(139), SITE(87711)))); }))}; call(G.abs7_1532, undefined, t129241, uint32_t(1)); }), Value(0.3), 0)));
}
// tripod 47046
Value w9606(const Call& c) { Globals& G = *now_; (void)c;     Value K_61122 = c[0]; Value a2_61123 = c[1]; Value x_61124 = c[2]; Value y_61125 = c[3]; Value m3_61126 = c[4]; Value t_61127 = c[5]; Value line9_61128 = c[6]; 
Value P15_61129 = ({ const Value t130954[] = {K_61122, a2_61123, x_61124, y_61125, m3_61126, line9_61128}; call(G.pen2_1554, undefined, t130954, uint32_t(6)); });
for (Walk t130955(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t130955.next();) { Value q2_61130 = t130955.now();
(void)({ const Value t130956 = P15_61129; ({ const Value t130957[] = {listed({listed({q2_61130, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t130958[] = {TX(7029)}; call(t_61127, undefined, t130958, uint32_t(1)); }), Value(0.035)}; invoke(t130956, NM(49), SITE(89235), t130957, uint32_t(3)); }); });
}
(void)({ const Value t130959 = P15_61129; ({ const Value t130960[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t130961[] = {TX(7030)}; call(t_61127, undefined, t130961, uint32_t(1)); })}; invoke(t130959, NM(113), SITE(89236), t130960, uint32_t(5)); }); });
(void)({ const Value t130962 = P15_61129; ({ const Value t130963[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t130964[] = {TX(7031)}; call(t_61127, undefined, t130964, uint32_t(1)); })}; invoke(t130962, NM(113), SITE(89237), t130963, uint32_t(5)); }); });
return undefined;
}
// dust 47294
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value K_61471 = c[0]; Value a2_61472 = c[1]; Value x_61473 = c[2]; Value y_61474 = c[3]; Value m3_61475 = c[4]; Value t_61476 = c[5]; 
Value P15_61477 = ({ const Value t131421[] = {K_61471, a2_61472, x_61473, y_61474, m3_61475}; call(G.pen2_1554, undefined, t131421, uint32_t(5)); }); double al_61478 = (1.0 - num(({ const Value t131422[] = {Value(({ Value t131424 = get(a2_61472, NM(153), SITE(89451)); (num(t131424) / num(({ const Value t131423 = get(a2_61472, NM(511), SITE(89452)); truthy(t131423) ? t131423 : Value(1.6); }))); }))}; call(G.clamp7_1536, undefined, t131422, uint32_t(1)); })));
(void)({ const Value t131425 = get(K_61471, NM(160), SITE(89453)); invoke(t131425, NM(35), SITE(89454), nullptr, uint32_t(0)); });
{ double i_61479 = 0.0;
for (; (i_61479 < 7.0); (i_61479 = (i_61479 + 1.0))) {
{
(void)({ const double t131427 = (0.34 * al_61478); set(get(K_61471, NM(160), SITE(89455)), NM(30), Value(t131427), SITE(89456)); t131427; });
(void)({ const Value t131428 = P15_61477; ({ const Value t131429[] = {Value(({ double t131432 = ({ double t131430 = ((i_61479 - 3.0) * 0.22); (t131430 * (1.0 + (num(get(a2_61472, NM(153), SITE(89457))) * 0.5))); }); (t131432 + (0.06 * std::sin(({ double t131431 = (num(get(K_61471, NM(154), SITE(89458))) * 20.0); (t131431 + i_61479); })))); })), Value(({ double t131433 = (0.16 + (0.12 * Jmod(i_61479, 3.0))); (t131433 + (num(get(a2_61472, NM(153), SITE(89459))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_61472, NM(153), SITE(89460)))))), ({ const Value t131434[] = {TX(7058)}; call(t_61476, undefined, t131434, uint32_t(1)); }), Value(false)}; invoke(t131428, NM(262), SITE(89461), t131429, uint32_t(5)); }); });
}
} }
(void)({ const Value t131435 = get(K_61471, NM(160), SITE(89462)); invoke(t131435, NM(40), SITE(89463), nullptr, uint32_t(0)); });
return undefined;
}
// function 47463
Value w9668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_61603 = c.fn->held_()[0];  const Value t131742 = listOf(c[0]); Value k2_61619 = element(t131742, 0.0); 
Value K2_61620 = element(G.KIND8_1558, k2_61619);
return Value((((!truthy(({ const Value t131743 = get(self, NM(1311), SITE(89711)); ({ const Value t131744[] = {k2_61619}; invoke(t131743, NM(306), SITE(89712), t131744, uint32_t(1)); }); })) && (truthy(get(K2_61620, NM(1131), SITE(89717))) ? (({ Value t131745 = get(st4_61603, NM(224), SITE(89713)); less(t131745, Value((equal(k2_61619, TX(7063)) ? 1.1 : 0.35)), 0); }) && less(get(st4_61603, NM(134), SITE(89714)), Value(0.1), 0)) : (less(get(st4_61603, NM(224), SITE(89715)), Value(0.5), 0) && less(get(st4_61603, NM(134), SITE(89716)), Value(0.3), 0)))) && ((!equal(k2_61619, TX(1908)) || less(get(st4_61603, NM(309), SITE(89718)), Value(0.25), 1)) || (less(get(st4_61603, NM(1397), SITE(89719)), Value(0.3), 0) && less(get(st4_61603, NM(1397), SITE(89720)), Value(0.05), 1)))) && ((!equal(k2_61619, TX(6603)) && !equal(k2_61619, TX(7064))) || less(get(st4_61603, NM(1397), SITE(89721)), Value(0.55), 1))));
}
// biplane 47677
Value w9678(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61663 = c[0]; Value x_61664 = c[1]; Value y_61665 = c[2]; Value m3_61666 = c[3]; Value d_61667 = c[4]; Value o_61668 = c[5]; 
double k_61669 = Jmax(num(m3_61666), 0.8);
(void)({ const Value t131954 = c2_61663; invoke(t131954, NM(35), SITE(89875), nullptr, uint32_t(0)); });
(void)({ const Value t131955 = c2_61663; ({ const Value t131956[] = {x_61664, y_61665}; invoke(t131955, NM(201), SITE(89876), t131956, uint32_t(2)); }); });
(void)({ const Value t131957 = c2_61663; ({ const Value t131958[] = {Value((num(d_61667) * k_61669)), Value(k_61669)}; invoke(t131957, NM(176), SITE(89877), t131958, uint32_t(2)); }); });
(void)({ const Value t131959 = get(o_61668, NM(269), SITE(89878)); set(c2_61663, NM(179), t131959, SITE(89879)); t131959; });
(void)({ const double t131960 = (0.7 / k_61669); set(c2_61663, NM(183), Value(t131960), SITE(89880)); t131960; });
(void)({ const Value t131961 = get(o_61668, NM(269), SITE(89881)); set(c2_61663, NM(27), t131961, SITE(89882)); t131961; });
(void)({ const Value t131962 = c2_61663; invoke(t131962, NM(180), SITE(89883), nullptr, uint32_t(0)); });
(void)({ const Value t131963 = c2_61663; ({ const Value t131964[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_1560)}; invoke(t131963, NM(196), SITE(89884), t131964, uint32_t(5)); }); });
(void)({ const Value t131965 = c2_61663; invoke(t131965, NM(182), SITE(89885), nullptr, uint32_t(0)); });
(void)({ const Value t131966 = c2_61663; invoke(t131966, NM(180), SITE(89886), nullptr, uint32_t(0)); });
(void)({ const Value t131967 = c2_61663; ({ const Value t131968[] = {Value(1.9), Value(0.5)}; invoke(t131967, NM(187), SITE(89887), t131968, uint32_t(2)); }); });
(void)({ const Value t131969 = c2_61663; ({ const Value t131970[] = {Value(1.5), Value(1.5)}; invoke(t131969, NM(186), SITE(89888), t131970, uint32_t(2)); }); });
(void)({ const Value t131971 = c2_61663; ({ const Value t131972[] = {Value(1.0), Value(0.5)}; invoke(t131971, NM(186), SITE(89889), t131972, uint32_t(2)); }); });
(void)({ const Value t131973 = c2_61663; invoke(t131973, NM(184), SITE(89890), nullptr, uint32_t(0)); });
(void)({ const Value t131976 = ({ const Value t131974 = o_61668; ({ const Value t131975[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t131974, NM(194), SITE(89891), t131975, uint32_t(1)); }); }); set(c2_61663, NM(27), t131976, SITE(89892)); t131976; });
(void)({ const Value t131977 = c2_61663; invoke(t131977, NM(180), SITE(89893), nullptr, uint32_t(0)); });
(void)({ const Value t131978 = c2_61663; ({ const Value t131979[] = {Value(2.9), Value((-0.5))}; invoke(t131978, NM(187), SITE(89894), t131979, uint32_t(2)); }); });
(void)({ const Value t131980 = c2_61663; ({ const Value t131981[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t131980, NM(243), SITE(89895), t131981, uint32_t(4)); }); });
(void)({ const Value t131982 = c2_61663; ({ const Value t131983[] = {Value(0.5), Value(0.6)}; invoke(t131982, NM(186), SITE(89896), t131983, uint32_t(2)); }); });
(void)({ const Value t131984 = c2_61663; ({ const Value t131985[] = {Value((-3.5)), Value(0.1)}; invoke(t131984, NM(186), SITE(89897), t131985, uint32_t(2)); }); });
(void)({ const Value t131986 = c2_61663; ({ const Value t131987[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t131986, NM(243), SITE(89898), t131987, uint32_t(4)); }); });
(void)({ const Value t131988 = c2_61663; ({ const Value t131989[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t131988, NM(243), SITE(89899), t131989, uint32_t(4)); }); });
(void)({ const Value t131990 = c2_61663; ({ const Value t131991[] = {Value((-0.7)), Value((-0.5))}; invoke(t131990, NM(186), SITE(89900), t131991, uint32_t(2)); }); });
(void)({ const Value t131992 = c2_61663; ({ const Value t131993[] = {Value((-0.4)), Value((-0.35))}; invoke(t131992, NM(186), SITE(89901), t131993, uint32_t(2)); }); });
(void)({ const Value t131994 = c2_61663; ({ const Value t131995[] = {Value(0.1), Value((-0.5))}; invoke(t131994, NM(186), SITE(89902), t131995, uint32_t(2)); }); });
(void)({ const Value t131996 = c2_61663; invoke(t131996, NM(185), SITE(89903), nullptr, uint32_t(0)); });
(void)({ const Value t131997 = c2_61663; invoke(t131997, NM(182), SITE(89904), nullptr, uint32_t(0)); });
(void)({ const Value t131998 = c2_61663; invoke(t131998, NM(184), SITE(89905), nullptr, uint32_t(0)); });
(void)({ const Value t131999 = c2_61663; invoke(t131999, NM(180), SITE(89906), nullptr, uint32_t(0)); });
(void)({ const Value t132000 = c2_61663; ({ const Value t132001[] = {Value(0.9), Value((-1.6))}; invoke(t132000, NM(187), SITE(89907), t132001, uint32_t(2)); }); });
(void)({ const Value t132002 = c2_61663; ({ const Value t132003[] = {Value(0.8), Value(0.5)}; invoke(t132002, NM(186), SITE(89908), t132003, uint32_t(2)); }); });
(void)({ const Value t132004 = c2_61663; ({ const Value t132005[] = {Value(2.0), Value((-1.6))}; invoke(t132004, NM(187), SITE(89909), t132005, uint32_t(2)); }); });
(void)({ const Value t132006 = c2_61663; ({ const Value t132007[] = {Value(1.7), Value(0.5)}; invoke(t132006, NM(186), SITE(89910), t132007, uint32_t(2)); }); });
(void)({ const Value t132008 = c2_61663; ({ const Value t132009[] = {Value(2.0), Value((-1.6))}; invoke(t132008, NM(187), SITE(89911), t132009, uint32_t(2)); }); });
(void)({ const Value t132010 = c2_61663; ({ const Value t132011[] = {Value(0.8), Value(0.5)}; invoke(t132010, NM(186), SITE(89912), t132011, uint32_t(2)); }); });
(void)({ const Value t132012 = c2_61663; invoke(t132012, NM(184), SITE(89913), nullptr, uint32_t(0)); });
(void)({ const Value t132013 = c2_61663; ({ const Value t132014[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t132013, NM(46), SITE(89914), t132014, uint32_t(4)); }); });
(void)({ const Value t132015 = c2_61663; ({ const Value t132016[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t132015, NM(46), SITE(89915), t132016, uint32_t(4)); }); });
(void)({ const Value t132017 = get(o_61668, NM(269), SITE(89916)); set(c2_61663, NM(27), t132017, SITE(89917)); t132017; });
(void)({ const Value t132018 = c2_61663; invoke(t132018, NM(180), SITE(89918), nullptr, uint32_t(0)); });
(void)({ const Value t132019 = c2_61663; ({ const Value t132020[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_1560)}; invoke(t132019, NM(196), SITE(89919), t132020, uint32_t(5)); }); });
(void)({ const Value t132021 = c2_61663; invoke(t132021, NM(182), SITE(89920), nullptr, uint32_t(0)); });
(void)({ const double t132022 = 0.5; set(c2_61663, NM(30), Value(t132022), SITE(89921)); t132022; });
(void)({ const Value t132023 = c2_61663; invoke(t132023, NM(180), SITE(89922), nullptr, uint32_t(0)); });
(void)({ const Value t132024 = c2_61663; ({ const Value t132025[] = {Value(3.15), Value((-1.1))}; invoke(t132024, NM(187), SITE(89923), t132025, uint32_t(2)); }); });
(void)({ const Value t132026 = c2_61663; ({ const Value t132027[] = {Value(3.15), Value(1.1)}; invoke(t132026, NM(186), SITE(89924), t132027, uint32_t(2)); }); });
(void)({ const Value t132028 = c2_61663; invoke(t132028, NM(184), SITE(89925), nullptr, uint32_t(0)); });
(void)({ const double t132029 = 1.0; set(c2_61663, NM(30), Value(t132029), SITE(89926)); t132029; });
(void)({ const Value t132030 = c2_61663; invoke(t132030, NM(40), SITE(89927), nullptr, uint32_t(0)); });
return undefined;
}
// TAU 48973
Value w9739(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_1756);
}
// robot 49016
Value w9782(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1818;
}
// function 49522
Value w9888(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_62352 = c.fn->held_()[0]; const Value on13_62359 = c.fn->held_()[1]; const Value near13_62357 = c.fn->held_()[2]; const Value far7_62358 = c.fn->held_()[3]; const Value j_62351 = c.fn->held_()[4]; const Value area5_62355 = c.fn->held_()[5]; const Value k_62353 = c.fn->held_()[6];  Value h4_62371 = c[0]; 
Value X_62372 = add(S03_62352, Value(({ Value t133442 = ({ const Value t133441[] = {Value(0.0)}; call(h4_62371, undefined, t133441, uint32_t(1)); }); (num(t133442) * G.CELL7_1594); }))); double l_62373 = (7.0 + (24.0 * Jpow(num(({ const Value t133443[] = {Value(1.0)}; call(h4_62371, undefined, t133443, uint32_t(1)); })), 1.4))); double side7_62374 = (less(({ const Value t133444[] = {Value(2.0)}; call(h4_62371, undefined, t133444, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t133445[] = {X_62372, add(X_62372, Value(l_62373))}; call(on13_62359, undefined, t133445, uint32_t(2)); }))) {
(void)({ const Value t133446 = self; ({ const Value t133447[] = {X_62372, Value(l_62373), Value((0.3 + (0.8 * num(({ const Value t133448[] = {Value(3.0)}; call(h4_62371, undefined, t133448, uint32_t(1)); }))))), Value(side7_62374), near13_62357, far7_62358, j_62351, ({ const Value t133449[] = {Value(4.0)}; call(h4_62371, undefined, t133449, uint32_t(1)); }), Value(function(w9889, "", 1, {area5_62355, k_62353}, 2))}; invoke(t133446, NM(2944), SITE(90768), t133447, uint32_t(9)); }); });
}
return undefined;
}
// function 49576
Value w9905(const Call& c) { (void)c;     Value m3_62427 = c[0]; 
return element(element(get(m3_62427, NM(254), SITE(90834)), 0.0), 0.0);
}
// read2 49655
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value T5_62469 = c[0]; Value x_62470 = c[1]; Value y_62471 = c[2]; 
(void)(x_62470 = Value((({ Value t133587 = x_62470; (num(t133587) * G.N2_1620); }) + 65536.0)));
(void)(y_62471 = Value((({ Value t133588 = y_62471; (num(t133588) * G.N2_1620); }) + 65536.0)));
double i_62472 = double(i32(num(x_62470)) | i32(0.0)); double j_62473 = double(i32(num(y_62471)) | i32(0.0)); double u_62474 = (num(x_62470) - i_62472); double v_62475 = (num(y_62471) - j_62473); double a2_62476 = double(i32(i_62472) & i32(G.NM2_1621)); double b_62477 = double(i32((i_62472 + 1.0)) & i32(G.NM2_1621)); double c2_62478 = ({ double t133589 = double(i32(j_62473) & i32(G.NM2_1621)); (t133589 * G.N2_1620); }); double d_62479 = ({ double t133590 = double(i32((j_62473 + 1.0)) & i32(G.NM2_1621)); (t133590 * G.N2_1620); }); Value p_62480 = element(T5_62469, (c2_62478 + a2_62476)); Value q2_62481 = element(T5_62469, (d_62479 + a2_62476));
Value l_62482 = add(p_62480, Value(((num(element(T5_62469, (c2_62478 + b_62477))) - num(p_62480)) * u_62474)));
return add(l_62482, Value(((num(add(q2_62481, Value(((num(element(T5_62469, (d_62479 + b_62477))) - num(q2_62481)) * u_62474)))) - num(l_62482)) * v_62475)));
}
// herd 52936
Value w10120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63756 = c[0]; 
Value q2_63757 = ({ const Value t136942 = get(self, NM(726), SITE(93166)); truthy(t136942) ? t136942 : ({ const Value t136940 = self; ({ const Value t136941[] = {o_63756}; invoke(t136940, NM(550), SITE(93167), t136941, uint32_t(1)); }); }); });
return made(SHAPE(1621), {({ const Value t136943[] = {Value(({ Value t136947 = ({ const Value t136944[] = {get(q2_63757, NM(152), SITE(93168)), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t136944, uint32_t(3)); }); Jmax(num(t136947), (0.9 * num(({ const Value t136945[] = {({ Value t136946 = get(q2_63757, NM(134), SITE(93169)); add(t136946, get(q2_63757, NM(273), SITE(93170))); }), Value(0.35), Value(0.75)}; call(G.ease_259, undefined, t136945, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t136943, uint32_t(1)); }), Value((less(get(o_63756, NM(302), SITE(93171)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// l 54239
Value w10222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64857 = c[0]; Value s2_64858 = c[1]; Value w_64859 = c[2]; 
Value x_64860 = get(self, NM(7), SITE(94903));
(void)({ const Value t138954 = x_64860; invoke(t138954, NM(180), SITE(94904), nullptr, uint32_t(0)); });
(void)({ const Value t138955 = q2_64857; ({ const Value t138956[] = {Value(function(w10223, "", 2, {x_64860}, 2))}; invoke(t138955, NM(21), SITE(94905), t138956, uint32_t(1)); }); });
(void)({ const Value t138957 = self; ({ const Value t138958[] = {s2_64858, w_64859}; invoke(t138957, NM(269), SITE(94906), t138958, uint32_t(2)); }); });
return undefined;
}
// jacket 54825
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value p_65108 = c[0]; 
(void)({ const Value t139659 = p_65108; ({ const Value t139660[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1765}; invoke(t139659, NM(143), SITE(95303), t139660, uint32_t(4)); }); });
(void)({ const Value t139661 = p_65108; ({ const Value t139662[] = {TX(7223), ({ const Value t139663 = p_65108; ({ const Value t139664[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7224)}), listed({Value(0.5), TX(7225)}), listed({Value(1.0), TX(7226)})}; invoke(t139663, NM(266), SITE(95304), t139664, uint32_t(7)); }); })}; invoke(t139661, NM(248), SITE(95305), t139662, uint32_t(2)); }); });
(void)({ const Value t139665 = p_65108; ({ const Value t139666[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7227), Value(0.012)}; invoke(t139665, NM(204), SITE(95306), t139666, uint32_t(3)); }); });
(void)({ const Value t139667 = p_65108; ({ const Value t139668[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2520)}; invoke(t139667, NM(158), SITE(95307), t139668, uint32_t(5)); }); });
(void)({ const Value t139669 = p_65108; ({ const Value t139670[] = {TX(7228), Value((-0.1)), Value(0.508), Value(0.034), TX(3895)}; invoke(t139669, NM(153), SITE(95308), t139670, uint32_t(5)); }); });
(void)({ const Value t139671 = p_65108; ({ const Value t139672[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7229), Value(0.01)}; invoke(t139671, NM(204), SITE(95309), t139672, uint32_t(3)); }); });
(void)({ const Value t139673 = p_65108; ({ const Value t139674[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7229), Value(0.01)}; invoke(t139673, NM(204), SITE(95310), t139674, uint32_t(3)); }); });
return undefined;
}
// spud 55019
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value p_65215 = c[0]; Value t139969 = c[1]; if (t139969.undef()) t139969 = Value(0.05); Value r_65216 = t139969; Value done2_65217 = c[2]; 
(void)({ const Value t139970 = p_65215; ({ const Value t139971[] = {Value(0.0), Value(0.0), Value((num(r_65216) * 1.25)), r_65216, (truthy(done2_65217) ? TX(7291) : G.SPUD_1834), G.INK5_1829, Value(0.004)}; invoke(t139970, NM(247), SITE(95473), t139971, uint32_t(7)); }); });
for (Walk t139972(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t139972.next();) { const Value t139973 = listOf(t139972.now()); Value a2_65218 = element(t139973, 0.0); Value b_65219 = element(t139973, 1.0);
(void)({ const Value t139974 = p_65215; ({ const Value t139975[] = {Value((num(a2_65218) * num(r_65216))), Value((num(b_65219) * num(r_65216))), Value((num(r_65216) * 0.1)), (truthy(done2_65217) ? TX(6374) : TX(7292)), Value(0.0)}; invoke(t139974, NM(143), SITE(95474), t139975, uint32_t(5)); }); });
}
return undefined;
}
// warbird 55175
Value w10338(const Call& c) { (void)c;     Value p_65244 = c[0]; Value G17_65245 = c[1]; Value t140010 = c[2]; if (t140010.undef()) t140010 = Value(0.0); Value pitch_65246 = t140010; Value t140011 = c[3]; if (t140011.undef()) t140011 = Value(0.0); Value j_65247 = t140011; Value t140012 = c[4]; if (t140012.undef()) t140012 = Value(object()); Value o_65248 = t140012; 
return ({ const Value t140013 = p_65244; ({ const Value t140014[] = {Value(0.0), get(G17_65245, NM(158), SITE(95494)), Value(function(w10339, "", 1, {G17_65245, j_65247, o_65248}, 2)), pitch_65246}; invoke(t140013, NM(458), SITE(95495), t140014, uint32_t(4)); }); });
}
// pen3 55210
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value x_65274 = c[0]; Value k_65275 = c[1]; 
return ({ const Value t140071[] = {x_65274, k_65275}; construct(G.Pen2_1764, t140071, uint32_t(2)); });
}
// still 55320
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value x_65329 = c[0]; Value V5_65330 = c[1]; Value P15_65331 = c[2]; Value s2_65332 = c[3]; 
const Value t140174 = V5_65330; needObject(t140174); Value k_65333 = get(t140174, NM(164), SITE(95596)); Value X_65334 = get(t140174, NM(114), SITE(95597)); Value g_65335 = get(t140174, NM(8), SITE(95598)); Value w_65336 = get(t140174, NM(4), SITE(95599)); Value h4_65337 = get(t140174, NM(203), SITE(95600)); Value B13_65338 = get(V5_65330, NM(119), SITE(95601)); Value R5_65339 = ({ const Value t140175[] = {Value(37.0)}; call(G.rng_1830, undefined, t140175, uint32_t(1)); }); Value p_65340 = ({ const Value t140176[] = {x_65329, k_65333}; construct(G.Pen2_1764, t140176, uint32_t(2)); }); double L3_65341 = (num(w_65336) / num(k_65333));
Value G17_65342 = ({ const Value t140177 = x_65329; ({ const Value t140178[] = {Value(0.0), Value(0.0), Value(0.0), B13_65338}; invoke(t140177, NM(295), SITE(95602), t140178, uint32_t(4)); }); });
(void)({ const Value t140179 = G17_65342; ({ const Value t140180[] = {Value(0.0), TX(7365)}; invoke(t140179, NM(45), SITE(95603), t140180, uint32_t(2)); }); });
(void)({ const Value t140181 = G17_65342; ({ const Value t140182[] = {Value(1.0), TX(7366)}; invoke(t140181, NM(45), SITE(95604), t140182, uint32_t(2)); }); });
(void)({ const Value t140183 = G17_65342; set(x_65329, NM(27), t140183, SITE(95605)); t140183; });
(void)({ const Value t140184 = x_65329; ({ const Value t140185[] = {Value(0.0), Value(0.0), w_65336, B13_65338}; invoke(t140184, NM(46), SITE(95606), t140185, uint32_t(4)); }); });
(void)({ const Value t140186 = p_65340; ({ const Value t140187[] = {Value(0.0), B13_65338, Value(function(w10365, "", 1, {Value(L3_65341), R5_65339}, 2))}; invoke(t140186, NM(54), SITE(95607), t140187, uint32_t(3)); }); });
(void)(G17_65342 = ({ const Value t140188 = x_65329; ({ const Value t140189[] = {Value(0.0), B13_65338, Value(0.0), g_65335}; invoke(t140188, NM(295), SITE(95608), t140189, uint32_t(4)); }); }));
(void)({ const Value t140190 = G17_65342; ({ const Value t140191[] = {Value(0.0), TX(7367)}; invoke(t140190, NM(45), SITE(95609), t140191, uint32_t(2)); }); });
(void)({ const Value t140192 = G17_65342; ({ const Value t140193[] = {Value(1.0), TX(7368)}; invoke(t140192, NM(45), SITE(95610), t140193, uint32_t(2)); }); });
(void)({ const Value t140194 = G17_65342; set(x_65329, NM(27), t140194, SITE(95611)); t140194; });
(void)({ const Value t140195 = x_65329; ({ const Value t140196[] = {Value(0.0), B13_65338, w_65336, Value((num(h4_65337) - num(B13_65338)))}; invoke(t140195, NM(46), SITE(95612), t140196, uint32_t(4)); }); });
{ double n3_65350 = 0.0;
for (; (n3_65350 < (L3_65341 * 110.0)); (n3_65350 = (n3_65350 + 1.0))) {
{
(void)({ const Value t140198 = (less(call(R5_65339, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7369) : TX(7370)); set(x_65329, NM(27), t140198, SITE(95613)); t140198; });
(void)({ const Value t140199 = x_65329; ({ const Value t140200[] = {Value((num(call(R5_65339, undefined, nullptr, uint32_t(0))) * num(w_65336))), add(B13_65338, Value(({ Value t140201 = call(R5_65339, undefined, nullptr, uint32_t(0)); (num(t140201) * (num(h4_65337) - num(B13_65338))); }))), Value(2.0), Value(1.4)}; invoke(t140199, NM(46), SITE(95614), t140200, uint32_t(4)); }); });
}
} }
(void)({ const Value t140202 = TX(7371); set(x_65329, NM(179), t140202, SITE(95615)); t140202; });
for (Walk t140203(listed({Value(0.2), Value(0.04)})); t140203.next();) { Value y_65351 = t140203.now();
{
(void)({ const double t140204 = (0.1 * num(k_65333)); set(x_65329, NM(183), Value(t140204), SITE(95616)); t140204; });
(void)({ const Value t140205 = x_65329; invoke(t140205, NM(180), SITE(95617), nullptr, uint32_t(0)); });
(void)({ const Value t140206 = x_65329; ({ const Value t140207[] = {Value(0.0), Value((num(g_65335) - (num(y_65351) * num(k_65333))))}; invoke(t140206, NM(187), SITE(95618), t140207, uint32_t(2)); }); });
(void)({ const Value t140208 = x_65329; ({ const Value t140209[] = {({ const Value t140210[] = {Value((num(get(P15_65331, NM(367), SITE(95619))) - 0.5))}; call(X_65334, undefined, t140210, uint32_t(1)); }), Value((num(g_65335) - (num(y_65351) * num(k_65333))))}; invoke(t140208, NM(186), SITE(95620), t140209, uint32_t(2)); }); });
(void)({ const Value t140211 = x_65329; invoke(t140211, NM(184), SITE(95621), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// baseOf 56075
Value w10414(const Call& c) { Globals& G = *now_; (void)c;     Value K_65614 = c[0]; Value a2_65615 = c[1]; Value b_65616 = c[2]; 
Value l_65617 = ({ const Value t140708 = ({ const Value t140707[] = {get(K_65614, NM(150), SITE(95997))}; call(G.ageOf_1619, undefined, t140707, uint32_t(1)); }); ({ const Value t140709[] = {a2_65615, b_65616}; invoke(t140708, NM(379), SITE(95998), t140709, uint32_t(2)); }); }); Value q2_65618 = ({ const Value t140710 = l_65617; ({ const Value t140711[] = {Value(function(w10415, "", 2, {}, 2))}; invoke(t140710, NM(470), SITE(95999), t140711, uint32_t(1)); }); });
(void)({ Value t140713 = G.R0_1885; ({ const Value t140712 = get(q2_65618, NM(164), SITE(96000)); set(t140713, NM(164), t140712, SITE(96001)); t140712; }); });
return ({ const Value t140714[] = {K_65614, get(get(q2_65618, NM(164), SITE(96002)), NM(318), SITE(96003))}; call(G.tarCol_1881, undefined, t140714, uint32_t(2)); });
}
// height 57824
Value w10490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65990 = c[0]; Value z_65991 = c[1]; Value k_65992 = c[2]; 
Value w_65993 = get(self, NM(4), SITE(96441)); Value B0_65994 = ({ const Value t141479 = w_65993; ({ const Value t141480[] = {X_65990}; invoke(t141479, NM(427), SITE(96442), t141480, uint32_t(1)); }); }); Value dp_65995 = ({ const Value t141485 = ({ const Value t141481 = get(get(w_65993, NM(79), SITE(96443)), NM(159), SITE(96444)); !truthy(t141481) ? t141481 : Value(less(element(B0_65994, 2.0), Value(0.0), 1)); }); !truthy(t141485) ? t141485 : Value(({ bool t141484 = !!truthy(get(({ Value t141482 = get(self, NM(400), SITE(96445)); element(t141482, element(B0_65994, 0.0)); }), NM(159), SITE(96446))); !(t141484 == !!truthy(get(({ Value t141483 = get(self, NM(400), SITE(96447)); element(t141483, element(B0_65994, 1.0)); }), NM(159), SITE(96448)))); })); }); const Value t141494 = listOf((truthy(({ const Value t141493 = ({ const Value t141489 = get(get(w_65993, NM(79), SITE(96452)), NM(159), SITE(96453)); !truthy(t141489) ? t141489 : Value(less(z_65991, Value(1500.0), 1)); }); !truthy(t141493) ? t141493 : get(({ Value t141492 = get(self, NM(400), SITE(96454)); element(t141492, get(({ const Value t141490 = w_65993; ({ const Value t141491[] = {X_65990}; invoke(t141490, NM(118), SITE(96455), t141491, uint32_t(1)); }); }), NM(120), SITE(96456))); }), NM(159), SITE(96457)); })) ? ({ const Value t141486 = self; ({ const Value t141487[] = {X_65990}; invoke(t141486, NM(1120), SITE(96449), t141487, uint32_t(1)); }); }) : (truthy(dp_65995) ? (truthy(get(({ Value t141488 = get(self, NM(400), SITE(96450)); element(t141488, element(B0_65994, 0.0)); }), NM(159), SITE(96451))) ? listed({element(B0_65994, 1.0), element(B0_65994, 1.0), Value(0.0)}) : listed({element(B0_65994, 0.0), element(B0_65994, 0.0), Value(0.0)})) : B0_65994))); Value a2_65996 = element(t141494, 0.0); Value b_65997 = element(t141494, 1.0); Value t_65998 = element(t141494, 2.0); double r_65999 = Jmin((num(z_65991) * 0.5), 2600.0); Value base10_66000 = (less(z_65991, Value(100.0), 0) ? ({ const Value t141495 = w_65993; ({ const Value t141496[] = {X_65990}; invoke(t141495, NM(42), SITE(96458), t141496, uint32_t(1)); }); }) : Value((num(({ Value t141504 = ({ Value t141501 = ({ const Value t141497 = w_65993; ({ const Value t141498[] = {Value((num(X_65990) - r_65999))}; invoke(t141497, NM(42), SITE(96459), t141498, uint32_t(1)); }); }); add(t141501, ({ const Value t141499 = w_65993; ({ const Value t141500[] = {add(X_65990, Value(r_65999))}; invoke(t141499, NM(42), SITE(96460), t141500, uint32_t(1)); }); })); }); add(t141504, Value((2.0 * num(({ const Value t141502 = w_65993; ({ const Value t141503[] = {X_65990}; invoke(t141502, NM(42), SITE(96461), t141503, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_66001 = ({ const Value t141505 = self; ({ const Value t141506[] = {a2_65996, X_65990, z_65991, base10_66000, k_65992}; invoke(t141505, NM(764), SITE(96462), t141506, uint32_t(5)); }); });
if (less(t_65998, Value(0.002), 1)) {
(void)(h4_66001 = ({ const Value t141507[] = {h4_66001, ({ const Value t141508 = self; ({ const Value t141509[] = {b_65997, X_65990, z_65991, base10_66000, k_65992}; invoke(t141508, NM(764), SITE(96463), t141509, uint32_t(5)); }); }), t_65998}; call(G.mix3_257, undefined, t141507, uint32_t(3)); }));
}
Value A3_66002 = element(get(self, NM(400), SITE(96464)), a2_65996); Value B13_66003 = element(get(self, NM(400), SITE(96465)), b_65997); Value sea_66004 = (truthy(({ const bool t141513 = equal(get(self, NM(3044), SITE(96469)), Value(false)); t141513 ? Value(t141513) : get(get(w_65993, NM(79), SITE(96470)), NM(159), SITE(96471)); })) ? ({ double t141510 = (truthy(get(A3_66002, NM(488), SITE(96466))) ? (1.0 - num(t_65998)) : 0.0); add(Value(t141510), (truthy(get(B13_66003, NM(488), SITE(96467))) ? t_65998 : Value(0.0))); }) : ({ const Value t141511 = self; ({ const Value t141512[] = {X_65990, z_65991}; invoke(t141511, NM(3045), SITE(96468), t141512, uint32_t(2)); }); }));
double water5_66005 = 0.0;
Value rv_66006 = ({ const Value t141514 = get(A3_66002, NM(448), SITE(96472)); truthy(t141514) ? t141514 : get(B13_66003, NM(448), SITE(96473)); });
if ((less(z_65991, Value(2600.0), 0) && !truthy(get(get(w_65993, NM(79), SITE(96474)), NM(996), SITE(96475))))) {
{
Value road6_66007 = ({ const Value t141515 = w_65993; ({ const Value t141516[] = {X_65990}; invoke(t141515, NM(42), SITE(96476), t141516, uint32_t(1)); }); }); Value high4_66008 = (truthy(rv_66006) ? ({ const Value t141517[] = {Value((num(road6_66007) - num(({ const Value t141518 = get(rv_66006, NM(449), SITE(96477)); truthy(t141518) ? t141518 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_259, undefined, t141517, uint32_t(3)); }) : Value(1.0)); double tw_66009 = (num(({ const Value t141519[] = {({ double t141520 = (truthy(get(A3_66002, NM(130), SITE(96478))) ? (1.0 - num(t_65998)) : 0.0); add(Value(t141520), (truthy(get(B13_66003, NM(130), SITE(96479))) ? t_65998 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t141519, uint32_t(3)); })) * num(high4_66008));
if (((tw_66009 > 0.0) && ({ Value t141521 = h4_66001; less(t141521, Value((num(road6_66007) - 2.0)), 0); }))) {
(void)(h4_66001 = Value(({ Value t141524 = h4_66001; Jmax(num(t141524), num(({ const Value t141522[] = {h4_66001, Value(({ double t141523 = (num(road6_66007) - 2.0); (t141523 - (num(z_65991) * 0.035)); })), Value(tw_66009)}; call(G.mix3_257, undefined, t141522, uint32_t(3)); }))); })));
}
Value own9_66010 = ({ double t141527 = (truthy(({ const Value t141525 = get(A3_66002, NM(444), SITE(96480)); truthy(t141525) ? t141525 : get(A3_66002, NM(3046), SITE(96481)); })) ? (1.0 - num(t_65998)) : 0.0); add(Value(t141527), (truthy(({ const Value t141526 = get(B13_66003, NM(444), SITE(96482)); truthy(t141526) ? t141526 : get(B13_66003, NM(3046), SITE(96483)); })) ? t_65998 : Value(0.0))); });
if (truthy(({ const Value t141529 = ({ const Value t141528 = rv_66006; !truthy(t141528) ? t141528 : Value(less(high4_66008, Value(0.0), 1)); }); !truthy(t141529) ? t141529 : Value(less(own9_66010, Value(0.5), 0)); }))) {
(void)(h4_66001 = Value(({ Value t141532 = h4_66001; Jmax(num(t141532), num(({ const Value t141530[] = {h4_66001, Value((num(road6_66007) - (Jmax(0.0, (num(z_65991) - 44.0)) * 0.4))), Value((num(high4_66008) * (1.0 - num(({ const Value t141531[] = {own9_66010, Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t141531, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t141530, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_66006)) {
{
Value u_66011 = (truthy(get(A3_66002, NM(448), SITE(96485))) ? Value((truthy(get(B13_66003, NM(448), SITE(96484))) ? 1.0 : (1.0 - num(t_65998)))) : t_65998);
if (less(u_66011, Value(0.5), 0)) {
(void)(h4_66001 = ({ const Value t141533[] = {h4_66001, Value(({ Value t141536 = h4_66001; Jmax(num(t141536), ({ Value t141535 = add(get(rv_66006, NM(449), SITE(96486)), Value(3.0)); (num(t141535) - (9.0 * num(({ const Value t141534[] = {u_66011, Value(0.36), Value(0.5)}; call(G.ease_259, undefined, t141534, uint32_t(3)); })))); })); })), ({ const Value t141537[] = {u_66011, Value(0.1), Value(0.34)}; call(G.ease_259, undefined, t141537, uint32_t(3)); })}; call(G.mix3_257, undefined, t141533, uint32_t(3)); }));
}
double up6_66012 = ({ Value t141540 = add(get(rv_66006, NM(449), SITE(96487)), Value(0.5)); (num(t141540) - num(({ const Value t141538 = w_65993; ({ const Value t141539[] = {X_65990}; invoke(t141538, NM(42), SITE(96488), t141539, uint32_t(1)); }); }))); });
if ((up6_66012 > 0.0)) {
(void)(h4_66001 = ({ const Value t141541[] = {h4_66001, Value(({ Value t141545 = h4_66001; Jmin(num(t141545), num(({ Value t141544 = add(({ const Value t141542 = w_65993; ({ const Value t141543[] = {X_65990}; invoke(t141542, NM(42), SITE(96489), t141543, uint32_t(1)); }); }), Value(2.0)); add(t141544, Value((num(z_65991) * 0.025))); }))); })), ({ const Value t141546[] = {Value(up6_66012), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t141546, uint32_t(3)); })}; call(G.mix3_257, undefined, t141541, uint32_t(3)); }));
}
if (truthy(({ const Value t141547 = get(rv_66006, NM(449), SITE(96490)); !truthy(t141547) ? t141547 : Value((up6_66012 > (-7.0))); }))) {
(void)(h4_66001 = Value(({ Value t141554 = h4_66001; Jmax(num(t141554), num(({ const Value t141548[] = {h4_66001, Value(({ Value t141552 = add(get(rv_66006, NM(449), SITE(96491)), Value(0.8)); (num(t141552) - (1.6 * Jmax(0.0, ({ double t141551 = (((-up6_66012) - 0.5) - (num(z_65991) * 0.008)); (t141551 - (0.7 * num(({ const Value t141549[] = {get(w_65993, NM(137), SITE(96492)), Value(1710.0), Value(({ double t141550 = (num(X_65990) / 90.0); (t141550 + (num(z_65991) * 0.01)); }))}; call(G.noise_261, undefined, t141549, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t141553[] = {Value(up6_66012), Value(1.0), Value(6.0)}; call(G.ease_259, undefined, t141553, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t141548, uint32_t(3)); }))); })));
}
return listed({h4_66001, Value((((({ Value t141555 = h4_66001; less(t141555, get(rv_66006, NM(449), SITE(96493)), 0); }) && less(u_66011, Value(0.36), 1)) && (up6_66012 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_66004, Value(0.02), 1)) {
{
Value cliff_66013 = ({ double t141556 = (truthy(get(A3_66002, NM(3047), SITE(96494))) ? (1.0 - num(t_65998)) : 0.0); add(Value(t141556), (truthy(get(B13_66003, NM(3047), SITE(96495))) ? t_65998 : Value(0.0))); }); Value shore6_66014 = (truthy(({ const Value t141560 = get(A3_66002, NM(64), SITE(96497)); truthy(t141560) ? t141560 : get(B13_66003, NM(64), SITE(96498)); })) ? Value(120.0) : ({ const Value t141557[] = {Value((110.0 + (90.0 * num(({ const Value t141558[] = {get(w_65993, NM(137), SITE(96496)), Value(620.0), Value((num(X_65990) / 900.0))}; call(G.noise_261, undefined, t141558, uint32_t(3)); }))))), Value(46.0), ({ const Value t141559[] = {cliff_66013, Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t141559, uint32_t(3)); })}; call(G.mix3_257, undefined, t141557, uint32_t(3)); }));
if (less(sea_66004, Value(0.5), 1)) {
(void)(water5_66005 = 1.0);
}
if (less(z_65991, Value((num(shore6_66014) - 20.0)), 1)) {
{
Value wind_66015 = ({ const Value t141561[] = {z_65991, Value(150.0), Value(900.0)}; call(G.ease_259, undefined, t141561, uint32_t(3)); }); double cape2_66016 = ({ double t141574 = ({ double t141568 = (num(({ const Value t141562[] = {get(w_65993, NM(137), SITE(96499)), add(k_65992, Value(200.0)), Value(({ double t141566 = (num(X_65990) / ((num(z_65991) * 0.55) + 500.0)); (t141566 + ({ double t141565 = (num(wind_66015) * 0.45); (t141565 * num(({ const Value t141563[] = {get(w_65993, NM(137), SITE(96500)), Value(629.0), Value(({ double t141564 = (num(z_65991) / 520.0); (t141564 + (num(X_65990) / 2600.0)); }))}; call(G.noise_261, undefined, t141563, uint32_t(3)); }))); })); }))}; call(G.noise_261, undefined, t141562, uint32_t(3)); })) - 0.28); (t141568 + (0.1 * num(({ const Value t141567[] = {get(w_65993, NM(137), SITE(96501)), add(k_65992, Value(240.0)), Value((num(X_65990) / ((num(z_65991) * 0.1) + 60.0)))}; call(G.noise_261, undefined, t141567, uint32_t(3)); })))); }); (t141574 + (num(wind_66015) * ({ double t141573 = (0.16 * num(({ const Value t141569[] = {get(w_65993, NM(137), SITE(96502)), Value(631.0), Value(({ double t141570 = (num(z_65991) / 170.0); (t141570 + (num(X_65990) / 410.0)); }))}; call(G.noise_261, undefined, t141569, uint32_t(3)); }))); (t141573 + (0.08 * num(({ const Value t141571[] = {get(w_65993, NM(137), SITE(96503)), Value(632.0), Value(({ double t141572 = (num(z_65991) / 61.0); (t141572 - (num(X_65990) / 130.0)); }))}; call(G.noise_261, undefined, t141571, uint32_t(3)); })))); }))); }); double H6_66017 = ((cape2_66016 > 0.0) ? ({ double t141579 = ({ double t141578 = ((1.0 - std::exp(((-cape2_66016) * 2.6))) * num(({ const Value t141575[] = {Value((truthy(({ const Value t141576 = get(A3_66002, NM(64), SITE(96504)); truthy(t141576) ? t141576 : get(B13_66003, NM(64), SITE(96505)); })) ? (3.0 + (num(z_65991) * 0.0022)) : (22.0 + (num(z_65991) * 0.035)))), Value((60.0 + (num(z_65991) * 0.085))), ({ const Value t141577[] = {cliff_66013, Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t141577, uint32_t(3)); })}; call(G.mix3_257, undefined, t141575, uint32_t(3)); }))); (t141578 * (less(z_65991, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t141579 * (less(z_65991, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_66001 = ({ const Value t141580[] = {h4_66001, Value(H6_66017), Value(({ Value t141583 = ({ const Value t141581[] = {sea_66004, Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t141581, uint32_t(3)); }); (num(t141583) * num(({ const Value t141582[] = {Value((num(z_65991) - num(shore6_66014))), Value((-20.0)), Value(6.0)}; call(G.ease_259, undefined, t141582, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t141580, uint32_t(3)); }));
}
}
if (truthy(({ const bool t141585 = less(z_65991, Value(200.0), 0); !t141585 ? Value(t141585) : ({ const Value t141584 = get(A3_66002, NM(64), SITE(96506)); truthy(t141584) ? t141584 : get(B13_66003, NM(64), SITE(96507)); }); }))) {
{
double D10_66018 = ({ Value t141589 = ({ const Value t141586 = self; ({ const Value t141587[] = {X_65990}; invoke(t141586, NM(64), SITE(96508), t141587, uint32_t(1)); }); }); (num(t141589) * num(({ const Value t141588[] = {sea_66004, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t141588, uint32_t(3)); }))); });
if (less(z_65991, Value(120.0), 1)) {
{
(void)(h4_66001 = ({ const Value t141590[] = {h4_66001, ({ Value t141593 = ({ const Value t141591 = get(A3_66002, NM(64), SITE(96509)); truthy(t141591) ? t141591 : get(B13_66003, NM(64), SITE(96510)); }); add(t141593, Value((0.25 * num(({ const Value t141592[] = {get(w_65993, NM(137), SITE(96511)), Value(626.0), Value((num(X_65990) / 160.0))}; call(G.noise_261, undefined, t141592, uint32_t(3)); }))))); }), Value(D10_66018)}; call(G.mix3_257, undefined, t141590, uint32_t(3)); }));
if ((D10_66018 > 0.3)) {
(void)(water5_66005 = 0.0);
}
}
} else {
(void)(h4_66001 = ({ const Value t141594[] = {h4_66001, Value(({ Value t141598 = h4_66001; Jmin(num(t141598), num(({ Value t141597 = ({ const Value t141595[] = {Value(Jmax(2.4, (num(base10_66000) - 3.3))), Value(2.6), Value(D10_66018)}; call(G.mix3_257, undefined, t141595, uint32_t(3)); }); add(t141597, Value((0.5 * num(({ const Value t141596[] = {get(w_65993, NM(137), SITE(96512)), Value(627.0), add(Value((num(X_65990) / 60.0)), k_65992)}; call(G.noise_261, undefined, t141596, uint32_t(3)); }))))); }))); })), Value(({ Value t141601 = ({ const Value t141599[] = {sea_66004, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t141599, uint32_t(3)); }); (num(t141601) * num(({ const Value t141600[] = {z_65991, Value(56.0), Value(90.0)}; call(G.ease_259, undefined, t141600, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t141594, uint32_t(3)); }));
}
}
}
if ((less(h4_66001, Value(0.0), 0) && less(z_65991, Value((num(shore6_66014) - 20.0)), 1))) {
(void)(water5_66005 = 1.0);
}
}
} else {
(void)(h4_66001 = ({ const Value t141602 = get(self, NM(360), SITE(96513)); ({ const Value t141603[] = {X_65990, z_65991, Value(Jmax(num(h4_66001), 1.0))}; invoke(t141602, NM(392), SITE(96514), t141603, uint32_t(3)); }); }));
}
return listed({Value(({ Value t141608 = ({ const Value t141604 = self; ({ const Value t141605[] = {X_65990, z_65991, h4_66001}; invoke(t141604, NM(368), SITE(96515), t141605, uint32_t(3)); }); }); (num(t141608) - num(({ const Value t141606 = self; ({ const Value t141607[] = {X_65990, z_65991}; invoke(t141606, NM(333), SITE(96516), t141607, uint32_t(2)); }); }))); })), Value(water5_66005)});
}
// turning 58121
Value w10521(const Call& c) { (void)c;     Value l_66216 = c[0]; 
return ({ const Value t141890 = l_66216; ({ const Value t141891[] = {Value(function(w10522, "", 3, {l_66216}, 2)), Value(0.0)}; invoke(t141890, NM(470), SITE(96691), t141891, uint32_t(2)); }); });
}
// shape5 63776
Value w10618(const Call& c) { Globals& G = *now_; (void)c;     Value X_66895 = c[0]; Value z_66896 = c[1]; Value base10_66897 = c[2]; Value k_66898 = c[3]; Value sd_66899 = c[4]; 
Value n3_66900 = ({ const Value t143736[] = {sd_66899, add(Value(1460.0), k_66898), Value((num(X_66895) / ((num(z_66896) * 0.4) + 160.0)))}; call(G.noise_261, undefined, t143736, uint32_t(3)); }); Value g_66901 = ({ const Value t143737[] = {sd_66899, add(Value(1461.0), k_66898), Value((num(X_66895) / ((num(z_66896) * 0.1) + 40.0)))}; call(G.noise_261, undefined, t143737, uint32_t(3)); }); double off3_66902 = Jmax(0.0, (num(z_66896) - 62.0)); double a2_66903 = ((0.185 * Jmin(off3_66902, 170.0)) + ((1.4 * num(n3_66900)) * Jmin(1.0, (off3_66902 / 60.0)))); double b_66904 = ({ double t143739 = ({ double t143738 = Jmax(0.0, (num(z_66896) - 250.0)); (t143738 * (0.15 + (0.09 * num(n3_66900)))); }); (t143739 + ((0.02 * Jmin(num(z_66896), 900.0)) * num(g_66901))); });
return (less(z_66896, Value(62.0), 0) ? base10_66897 : ({ Value t143740 = add(base10_66897, Value(a2_66903)); add(t143740, Value(Jmin(b_66904, (90.0 + (40.0 * num(n3_66900)))))); }));
}
// on13 64319
bool f10700(double i_67287, Value N8_67216, Value d_67270, Box* e_67283) { 
return (less(Value(i_67287), N8_67216, 0) && ({ Value t144624 = element(d_67270, i_67287); less(t144624, Value((0.03 + (0.05 * num(e_67283->v)))), 1); }));
}
// snowy3 64814
Value w10747(const Call& c) { (void)c;     Value K_67406 = c[0]; 
return Value(less(get(K_67406, NM(358), SITE(98484)), Value(0.4), 1));
}
// open4 65294
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value e_67702 = c[0]; 
return ({ const Value t145462 = ({ const Value t145460[] = {e_67702}; call(G.warm7_2140, undefined, t145460, uint32_t(1)); }); !truthy(t145462) ? t145462 : ({ const Value t145461[] = {e_67702}; call(G.day3_2142, undefined, t145461, uint32_t(1)); }); });
}
// hogans 66814
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value K_68284 = c[0]; Value i_68285 = c[1]; Value T5_68286 = c[2]; 
const Value t147100 = T5_68286; needObject(t147100); Value r_68287 = get(t147100, NM(158), SITE(99804)); Value P15_68288 = ({ const Value t147101[] = {K_68284, get(T5_68286, NM(114), SITE(99805)), add(get(T5_68286, NM(8), SITE(99806)), Value(1.0)), get(T5_68286, NM(265), SITE(99807)), get(T5_68286, NM(49), SITE(99808))}; call(G.pen4_2165, undefined, t147101, uint32_t(5)); }); Value earth2_68289 = ({ const Value t147102 = T5_68286; ({ const Value t147103[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t147102, NM(270), SITE(99809), t147103, uint32_t(1)); }); }); Value wood4_68290 = ({ const Value t147104 = T5_68286; ({ const Value t147105[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t147104, NM(270), SITE(99810), t147105, uint32_t(1)); }); });
(void)({ const double t147106 = 0.9; set(get(K_68284, NM(160), SITE(99811)), NM(183), Value(t147106), SITE(99812)); t147106; });
for (Walk t147107(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t147107.next();) { const Value t147108 = listOf(t147107.now()); Value a2_68291 = element(t147108, 0.0); Value k_68292 = element(t147108, 1.0);
{
(void)({ const Value t147109 = P15_68288; ({ const Value t147110[] = {listed({listed({Value((num(a2_68291) - (3.4 * num(k_68292)))), Value(0.0)}), listed({Value((num(a2_68291) - (3.2 * num(k_68292)))), Value((2.1 * num(k_68292)))}), listed({add(a2_68291, Value((3.2 * num(k_68292)))), Value((2.1 * num(k_68292)))}), listed({add(a2_68291, Value((3.4 * num(k_68292)))), Value(0.0)})}), wood4_68290}; invoke(t147109, NM(275), SITE(99813), t147110, uint32_t(2)); }); });
(void)({ const Value t147111 = P15_68288; ({ const Value t147112[] = {({ const Value t147113 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t147114[] = {Value(function(w10918, "", 1, {a2_68291, k_68292}, 2))}; invoke(t147113, NM(16), SITE(99814), t147114, uint32_t(1)); }); }), ({ const Value t147115 = K_68284; ({ const Value t147116[] = {G.BLACK8_2160, Value(0.22)}; invoke(t147115, NM(263), SITE(99815), t147116, uint32_t(2)); }); }), Value(0.7)}; invoke(t147111, NM(276), SITE(99816), t147112, uint32_t(3)); }); });
(void)({ const Value t147117 = P15_68288; ({ const Value t147118[] = {listed({listed({Value((num(a2_68291) - (3.7 * num(k_68292)))), Value((2.0 * num(k_68292)))}), listed({Value((num(a2_68291) - (2.2 * num(k_68292)))), Value((3.4 * num(k_68292)))}), listed({a2_68291, Value((3.9 * num(k_68292)))}), listed({add(a2_68291, Value((2.2 * num(k_68292)))), Value((3.4 * num(k_68292)))}), listed({add(a2_68291, Value((3.7 * num(k_68292)))), Value((2.0 * num(k_68292)))})}), earth2_68289}; invoke(t147117, NM(275), SITE(99817), t147118, uint32_t(2)); }); });
(void)({ const Value t147119 = P15_68288; ({ const Value t147120[] = {add(a2_68291, Value((0.6 * num(k_68292)))), Value(0.0), Value((1.0 * num(k_68292))), Value((1.7 * num(k_68292))), ({ const Value t147121 = T5_68286; ({ const Value t147122[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t147121, NM(270), SITE(99818), t147122, uint32_t(1)); }); })}; invoke(t147119, NM(113), SITE(99819), t147120, uint32_t(5)); }); });
(void)({ const Value t147123 = P15_68288; ({ const Value t147124[] = {listed({listed({listed({Value((num(a2_68291) - 0.2)), Value((3.9 * num(k_68292)))}), listed({Value((num(a2_68291) - 0.2)), Value((4.7 * num(k_68292)))})})})}; invoke(t147123, NM(276), SITE(99820), t147124, uint32_t(1)); }); });
if ((less(({ const Value t147125[] = {Value(5.0)}; call(r_68287, undefined, t147125, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_68284, NM(151), SITE(99821)), NM(135), SITE(99822)), Value(16.0), 0))) {
{ double e_68294 = 0.0;
for (; (e_68294 < 4.0); (e_68294 = (e_68294 + 1.0))) {
{
Value u_68295 = ({ Value t147127 = get(K_68284, NM(154), SITE(99823)); f61(t147127, 0.12, e_68294, Value(4.0), undefined); });
(void)({ Value t147137 = get(K_68284, NM(160), SITE(99824)); Value t147138 = ({ const Value t147128 = P15_68288; ({ const Value t147129[] = {Value(({ double t147130 = (num(a2_68291) - 0.2); (t147130 + (num(u_68295) * 3.0)); }))}; invoke(t147128, NM(114), SITE(99825), t147129, uint32_t(1)); }); }); Value t147139 = ({ const Value t147131 = P15_68288; ({ const Value t147132[] = {Value(({ double t147133 = (4.8 * num(k_68292)); (t147133 + (num(u_68295) * 3.4)); }))}; invoke(t147131, NM(271), SITE(99826), t147132, uint32_t(1)); }); }); double t147140 = ({ double t147134 = (0.25 + (0.6 * num(u_68295))); (t147134 * num(get(P15_68288, NM(265), SITE(99827)))); }); Value t147141 = ({ const Value t147135 = K_68284; ({ const Value t147136[] = {get(get(K_68284, NM(192), SITE(99828)), NM(303), SITE(99829)), G.WHITE10_2158, Value(0.3)}; invoke(t147135, NM(264), SITE(99830), t147136, uint32_t(3)); }); }); f69(t147137, t147138, t147139, t147140, t147141, Value((0.44 * (1.0 - num(u_68295)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t147142 = P15_68288; ({ const Value t147143[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t147144 = T5_68286; ({ const Value t147145[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t147144, NM(270), SITE(99831), t147145, uint32_t(1)); }); })}; invoke(t147142, NM(113), SITE(99832), t147143, uint32_t(5)); }); });
(void)({ const Value t147146 = P15_68288; ({ const Value t147147[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t147148 = T5_68286; ({ const Value t147149[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t147148, NM(270), SITE(99833), t147149, uint32_t(1)); }); })}; invoke(t147146, NM(275), SITE(99834), t147147, uint32_t(2)); }); });
(void)({ const Value t147150 = P15_68288; ({ const Value t147151[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t147152[] = {K_68284, Value(0.1)}; call(G.pane2_2164, undefined, t147152, uint32_t(2)); })}; invoke(t147150, NM(113), SITE(99835), t147151, uint32_t(5)); }); });
(void)({ const Value t147153 = P15_68288; ({ const Value t147154[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t147155 = T5_68286; ({ const Value t147156[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t147155, NM(270), SITE(99836), t147156, uint32_t(1)); }); })}; invoke(t147153, NM(113), SITE(99837), t147154, uint32_t(5)); }); });
(void)({ const Value t147157 = P15_68288; ({ const Value t147158[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t147159[] = {K_68284, Value(0.4)}; call(G.pane2_2164, undefined, t147159, uint32_t(2)); })}; invoke(t147157, NM(113), SITE(99838), t147158, uint32_t(5)); }); });
(void)({ const Value t147160[] = {K_68284, i_68285, Value((num(get(i_68285, NM(139), SITE(99839))) - 3.0)), listed({listed({Value(24.0), TX(1614), TX(7574), Value((-1.0))})})}; call(G.cars_2196, undefined, t147160, uint32_t(4)); });
{ Box* e_68296 = box(Value(0.0));
for (bool t147161 = false;; t147161 = true) { if (t147161) { e_68296 = box(e_68296->v); (e_68296->v = Value((num(e_68296->v) + 1.0)));
 } if (!less(e_68296->v, Value(5.0), 0)) break;
(void)({ const Value t147162[] = {K_68284, Value((1.0 - num(({ const Value t147163[] = {K_68284, ({ const Value t147164[] = {add(Value(64.0), e_68296->v)}; call(r_68287, undefined, t147164, uint32_t(1)); })}; call(G.night__2197, undefined, t147163, uint32_t(2)); })))), Value(function(w10919, "", 0, {K_68284, i_68285, Value(reinterpret_cast<uint64_t>(e_68296), 0), r_68287}, 2))}; call(G.shown_2198, undefined, t147162, uint32_t(3)); });
} }
return undefined;
}
// at5 66925
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value K_68355 = c[0]; Value q2_68356 = c[1]; Value T5_68357 = c[2]; 
return ({ const Value t147374[] = {K_68355, get(T5_68357, NM(7), SITE(100006)), get(T5_68357, NM(8), SITE(100007)), get(T5_68357, NM(265), SITE(100008)), get(T5_68357, NM(269), SITE(100009)), Value((less(({ const Value t147375 = T5_68357; ({ const Value t147376[] = {Value(41.0)}; invoke(t147375, NM(158), SITE(100010), t147376, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2165, undefined, t147374, uint32_t(6)); });
}
// mustangs 66996
Value w10941(const Call& c) { (void)c;     Value K_68423 = c[0]; Value q2_68424 = c[1]; Value T5_68425 = c[2]; 
(void)({ const Value t147555 = K_68423; ({ const Value t147556[] = {q2_68424, TX(1309), made(SHAPE(1289), {Value(double(i32((3.0 + (num(({ const Value t147557 = T5_68425; ({ const Value t147558[] = {Value(1.0)}; invoke(t147557, NM(158), SITE(100151), t147558, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7568), TX(897)}), listed({TX(7570), TX(7601)}), listed({TX(7569), TX(778)}), listed({TX(7602), TX(7603)}), listed({TX(7604), TX(897)})})})}; invoke(t147555, NM(1485), SITE(100152), t147556, uint32_t(3)); }); });
return undefined;
}
// rooted 69417
Value w11130(const Call& c) { (void)c;     Value K_69185 = c[0]; Value i_69186 = c[1]; Value draw4_69187 = c[2]; 
const Value t148998 = K_69185; needObject(t148998); Value c2_69188 = get(t148998, NM(160), SITE(101024)); double z_69189 = Jmax(53.0, (num(get(i_69186, NM(139), SITE(101025))) - 3.0));
(void)({ const Value t148999 = c2_69188; invoke(t148999, NM(35), SITE(101026), nullptr, uint32_t(0)); });
(void)({ const Value t149000 = c2_69188; invoke(t149000, NM(180), SITE(101027), nullptr, uint32_t(0)); });
(void)({ const Value t149001 = c2_69188; ({ const Value t149002[] = {Value((num(get(get(K_69185, NM(113), SITE(101028)), NM(7), SITE(101029))) - 60.0)), Value((num(get(get(K_69185, NM(113), SITE(101030)), NM(8), SITE(101031))) - 10.0))}; invoke(t149001, NM(187), SITE(101032), t149002, uint32_t(2)); }); });
{ double x_69190 = (num(get(get(K_69185, NM(113), SITE(101033)), NM(7), SITE(101034))) - 60.0);
for (; ({ double t149004 = x_69190; less(Value(t149004), add(get(K_69185, NM(327), SITE(101035)), Value(60.0)), 2); }); (void)(x_69190 = (x_69190 + 12.0))) {
{
Value X_69191 = ({ Value t149010 = get(K_69185, NM(78), SITE(101036)); add(t149010, Value(({ double t149009 = ({ double t149007 = x_69190; (t149007 - num(({ const Value t149005 = K_69185; ({ const Value t149006[] = {get(K_69185, NM(78), SITE(101037)), Value(z_69189)}; invoke(t149005, NM(323), SITE(101038), t149006, uint32_t(2)); }); }))); }); (t149009 / ({ Value t149008 = get(K_69185, NM(202), SITE(101039)); (num(t149008) / num(add(Value(z_69189), get(K_69185, NM(314), SITE(101040))))); })); }))); });
(void)({ const Value t149011 = c2_69188; ({ const Value t149012[] = {Value(x_69190), add(({ const Value t149013 = K_69185; ({ const Value t149014[] = {({ const Value t149015 = get(K_69185, NM(79), SITE(101041)); ({ const Value t149016[] = {X_69191, Value(z_69189)}; invoke(t149015, NM(54), SITE(101042), t149016, uint32_t(2)); }); }), Value(z_69189)}; invoke(t149013, NM(324), SITE(101043), t149014, uint32_t(2)); }); }), Value(1.0))}; invoke(t149011, NM(186), SITE(101044), t149012, uint32_t(2)); }); });
}
} }
(void)({ const Value t149017 = c2_69188; ({ const Value t149018[] = {add(get(K_69185, NM(327), SITE(101045)), Value(60.0)), Value((num(get(get(K_69185, NM(113), SITE(101046)), NM(8), SITE(101047))) - 10.0))}; invoke(t149017, NM(186), SITE(101048), t149018, uint32_t(2)); }); });
(void)({ const Value t149019 = c2_69188; invoke(t149019, NM(185), SITE(101049), nullptr, uint32_t(0)); });
(void)({ const Value t149020 = c2_69188; invoke(t149020, NM(317), SITE(101050), nullptr, uint32_t(0)); });
(void)call(draw4_69187, undefined, nullptr, uint32_t(0));
(void)({ const Value t149021 = c2_69188; invoke(t149021, NM(40), SITE(101051), nullptr, uint32_t(0)); });
return undefined;
}
// marina 70110
Value w11198(const Call& c) { Globals& G = *now_; (void)c;     Value K_69639 = c[0]; Value i_69640 = c[1]; Value T5_69641 = c[2]; 
Value o_69642 = ({ const Value t150250[] = {K_69639, i_69640, T5_69641, Value(0.0), Value(1.0)}; call(G.afloat2_2040, undefined, t150250, uint32_t(5)); });
if (!truthy(o_69642)) {
return undefined;
}
Value P15_69643 = ({ const Value t150251[] = {K_69639, get(o_69642, NM(562), SITE(101765)), made(SHAPE(850), {Value(Jmax(1.0, (2.6 / num(get(o_69642, NM(265), SITE(101766))))))})}; call(G.kit3_2317, undefined, t150251, uint32_t(3)); });
(void)({ const Value t150252 = P15_69643; ({ const Value t150253[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t150252, NM(113), SITE(101767), t150253, uint32_t(5)); }); });
{ double e_69644 = 0.0;
for (; (e_69644 < 3.0); (e_69644 = (e_69644 + 1.0))) {
{
double a2_69645 = ((-44.0) + (e_69644 * 19.0));
(void)({ const Value t150255 = P15_69643; ({ const Value t150256[] = {({ const Value t150257 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t150258[] = {Value(function(w11199, "", 1, {Value(a2_69645)}, 2))}; invoke(t150257, NM(16), SITE(101768), t150258, uint32_t(1)); }); }), get(P15_69643, NM(269), SITE(101769)), Value(1.0)}; invoke(t150255, NM(276), SITE(101770), t150256, uint32_t(3)); }); });
(void)({ const Value t150259 = P15_69643; ({ const Value t150260[] = {listed({listed({Value((a2_69645 - 1.0)), Value(4.0)}), listed({Value((a2_69645 + 8.4)), Value(5.2)}), listed({Value((a2_69645 + 17.8)), Value(4.0)}), listed({Value((a2_69645 + 17.8)), Value(3.6)}), listed({Value((a2_69645 - 1.0)), Value(3.6)})}), ({ const Value t150261 = P15_69643; ({ const Value t150262[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t150261, NM(279), SITE(101771), t150262, uint32_t(1)); }); })}; invoke(t150259, NM(275), SITE(101772), t150260, uint32_t(2)); }); });
{ double q2_69647 = 0.0;
for (; (q2_69647 < 3.0); (q2_69647 = (q2_69647 + 1.0))) {
{
double b_69648 = ((a2_69645 + 0.6) + (q2_69647 * 5.7)); double h4_69649 = (0.9 + (0.3 * num(({ const Value t150264[] = {get(i_69640, NM(137), SITE(101773)), Value(e_69644), Value(q2_69647)}; call(G.hash_260, undefined, t150264, uint32_t(3)); }))));
(void)({ const Value t150265 = P15_69643; ({ const Value t150266[] = {listed({listed({Value(b_69648), Value(0.1)}), listed({Value((b_69648 - 0.2)), Value(h4_69649)}), listed({Value((b_69648 + 3.4)), Value(h4_69649)}), listed({Value((b_69648 + 4.8)), Value(0.8)}), listed({Value((b_69648 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t150265, NM(275), SITE(101774), t150266, uint32_t(2)); }); });
(void)({ const Value t150267 = P15_69643; ({ const Value t150268[] = {listed({listed({Value((b_69648 + 0.9)), Value(h4_69649)}), listed({Value((b_69648 + 1.3)), Value((h4_69649 + 0.8))}), listed({Value((b_69648 + 2.8)), Value((h4_69649 + 0.7))}), listed({Value((b_69648 + 3.4)), Value(h4_69649)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t150267, NM(275), SITE(101775), t150268, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t150269 = P15_69643; ({ const Value t150270[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t150269, NM(113), SITE(101776), t150270, uint32_t(5)); }); });
(void)({ const Value t150271 = P15_69643; ({ const Value t150272[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t150271, NM(113), SITE(101777), t150272, uint32_t(5)); }); });
(void)({ const Value t150273 = P15_69643; ({ const Value t150274[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_69640, NM(137), SITE(101778)), made(SHAPE(460), {Value(0.9)})}; invoke(t150273, NM(284), SITE(101779), t150274, uint32_t(10)); }); });
(void)({ const Value t150275 = P15_69643; ({ const Value t150276[] = {TX(7923), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t150275, NM(39), SITE(101780), t150276, uint32_t(5)); }); });
{ double e_69650 = 0.0;
for (; (e_69650 < 6.0); (e_69650 = (e_69650 + 1.0))) {
(void)({ const Value t150278 = P15_69643; ({ const Value t150279[] = {Value((17.0 + (e_69650 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t150278, NM(287), SITE(101781), t150279, uint32_t(4)); }); });
} }
for (Walk t150280(listed({Value(36.0), Value(41.0)})); t150280.next();) { Value a2_69651 = t150280.now();
(void)({ const Value t150281 = P15_69643; ({ const Value t150282[] = {listed({listed({listed({a2_69651, Value(0.0)}), listed({a2_69651, Value(11.0)})}), listed({listed({a2_69651, Value(2.0)}), listed({add(a2_69651, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t150281, NM(276), SITE(101782), t150282, uint32_t(3)); }); });
}
(void)({ const Value t150283 = P15_69643; ({ const Value t150284[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t150283, NM(275), SITE(101783), t150284, uint32_t(2)); }); });
(void)({ const Value t150285 = P15_69643; ({ const Value t150286[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t150285, NM(275), SITE(101784), t150286, uint32_t(2)); }); });
(void)({ const Value t150287[] = {K_69639, P15_69643, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_471, undefined, t150287, uint32_t(5)); });
(void)({ const double t150288 = 1.0; set(get(K_69639, NM(160), SITE(101785)), NM(30), Value(t150288), SITE(101786)); t150288; });
return undefined;
}
// farmhouse 70797
Value w11264(const Call& c) { Globals& G = *now_; (void)c;     Value K_70060 = c[0]; Value i_70061 = c[1]; Value T5_70062 = c[2]; 
Value P15_70063 = ({ const Value t151473[] = {K_70060, T5_70062, made(SHAPE(231), {Value((less(({ const Value t151474 = T5_70062; ({ const Value t151475[] = {Value(1.0)}; invoke(t151474, NM(158), SITE(102481), t151475, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151473, uint32_t(3)); }); Value W9_70064 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t151476 = P15_70063; ({ const Value t151477[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_70064, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t151476, NM(283), SITE(102482), t151477, uint32_t(8)); }); });
(void)({ const Value t151478 = P15_70063; ({ const Value t151479[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_70064, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t151478, NM(96), SITE(102483), t151479, uint32_t(8)); }); });
(void)({ const Value t151480 = P15_70063; ({ const Value t151481[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_70061, NM(137), SITE(102484))}; invoke(t151480, NM(284), SITE(102485), t151481, uint32_t(9)); }); });
(void)({ const Value t151482 = P15_70063; ({ const Value t151483[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_70061, NM(137), SITE(102486)), Value(1.0))}; invoke(t151482, NM(284), SITE(102487), t151483, uint32_t(9)); }); });
(void)({ const Value t151484 = P15_70063; ({ const Value t151485[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_70061, NM(137), SITE(102488)), Value(2.0))}; invoke(t151484, NM(284), SITE(102489), t151485, uint32_t(9)); }); });
(void)({ const Value t151486 = P15_70063; ({ const Value t151487[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t151486, NM(275), SITE(102490), t151487, uint32_t(2)); }); });
(void)({ const Value t151488 = P15_70063; ({ const Value t151489[] = {({ const Value t151490 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t151491[] = {Value(function(w11265, "", 1, {}, 2))}; invoke(t151490, NM(16), SITE(102491), t151491, uint32_t(1)); }); }), W9_70064, Value(1.4)}; invoke(t151488, NM(276), SITE(102492), t151489, uint32_t(3)); }); });
(void)({ const Value t151492 = P15_70063; ({ const Value t151493[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t151492, NM(283), SITE(102493), t151493, uint32_t(8)); }); });
(void)({ const Value t151494 = P15_70063; ({ const Value t151495[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t151494, NM(113), SITE(102494), t151495, uint32_t(5)); }); });
(void)({ const Value t151496 = P15_70063; ({ const Value t151497[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_70064, Value(1.2)}; invoke(t151496, NM(276), SITE(102495), t151497, uint32_t(3)); }); });
(void)({ const Value t151498 = P15_70063; ({ const Value t151499[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t151498, NM(113), SITE(102496), t151499, uint32_t(5)); }); });
Value l_70065 = Value(array());
(void)({ const Value t151500 = P15_70063; ({ const Value t151501[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t151500, NM(276), SITE(102497), t151501, uint32_t(3)); }); });
Value w_70066 = ({ const Value t151502 = K_70060; ({ const Value t151503[] = {TX(7930), Value((0.6 + (num(({ const Value t151504 = get(get(K_70060, NM(151), SITE(102498)), NM(345), SITE(102499)); truthy(t151504) ? t151504 : Value(3.0); })) * 0.3)))}; invoke(t151502, NM(391), SITE(102500), t151503, uint32_t(2)); }); });
{ double e_70068 = 0.0;
for (; (e_70068 < 10.0); (e_70068 = (e_70068 + 1.0))) {
(void)({ const Value t151506 = l_70065; ({ const Value t151507[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_70066, Value((({ double t151508 = e_70068; (t151508 * G.TAU7_458); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_70066, Value((({ double t151509 = e_70068; (t151509 * G.TAU7_458); }) / 10.0))))))))})})}; invoke(t151506, NM(2), SITE(102501), t151507, uint32_t(1)); }); });
} }
(void)({ const Value t151510 = P15_70063; ({ const Value t151511[] = {l_70065, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t151510, NM(276), SITE(102502), t151511, uint32_t(3)); }); });
(void)({ const Value t151512 = P15_70063; ({ const Value t151513[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t151512, NM(275), SITE(102503), t151513, uint32_t(2)); }); });
for (Walk t151514(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t151514.next();) { const Value t151515 = listOf(t151514.now()); Value a2_70069 = element(t151515, 0.0); Value h4_70070 = element(t151515, 1.0);
(void)({ const Value t151516 = P15_70063; ({ const Value t151517[] = {a2_70069, Value((-0.4)), h4_70070, TX(91), Value(double(i32(num(a2_70069)) & i32(7.0)))}; invoke(t151516, NM(291), SITE(102504), t151517, uint32_t(5)); }); });
}
(void)({ const Value t151518[] = {K_70060, i_70061, Value((num(get(i_70061, NM(139), SITE(102505))) - 1.0)), listed({listed({Value(4.0), TX(1614), ({ Value t151519 = G.PAINT_2327; element(t151519, Jmod(num(get(i_70061, NM(137), SITE(102506))), 7.0)); })})})}; call(G.cars2_2324, undefined, t151518, uint32_t(4)); });
if (truthy(({ const Value t151520[] = {K_70060}; call(G.day6_2318, undefined, t151520, uint32_t(1)); }))) {
{
(void)({ const Value t151521 = K_70060; ({ const Value t151522[] = {TX(841), Value((num(get(i_70061, NM(78), SITE(102507))) - 3.0)), Value((num(get(i_70061, NM(139), SITE(102508))) - 1.0)), made(SHAPE(1712), {Value((-1.0)), TX(7931), Value((num(get(K_70060, NM(154), SITE(102509))) * 7.0))})}; invoke(t151521, NM(1087), SITE(102510), t151522, uint32_t(4)); }); });
{ double e_70071 = 0.0;
for (; (e_70071 < 5.0); (e_70071 = (e_70071 + 1.0))) {
(void)({ const Value t151524 = P15_70063; ({ const Value t151525[] = {Value((12.6 + (e_70071 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t151526 = (num(get(K_70060, NM(154), SITE(102511))) * 2.0); (t151526 + e_70071); }))))), Value(0.8), Value(0.9), ({ Value t151527 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t151527, Jmod(e_70071, 3.0)); }), Value(false)}; invoke(t151524, NM(113), SITE(102512), t151525, uint32_t(6)); }); });
} }
(void)({ const Value t151528 = P15_70063; ({ const Value t151529[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_70063, NM(269), SITE(102513)), Value(0.8)}; invoke(t151528, NM(276), SITE(102514), t151529, uint32_t(3)); }); });
}
}
return undefined;
}
// gardeners 71412
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_70472 = c[0]; Value q2_70473 = c[1]; Value T5_70474 = c[2]; 
Value P15_70475 = f139(K_70472, T5_70474, undefined);
(void)({ const Value t152422[] = {K_70472, q2_70473, Value((-5.0)), TX(1614), Value(5.4), TX(6661)}; call(G.lying2_2348, undefined, t152422, uint32_t(6)); });
for (Walk t152423(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t152423.next();) { const Value t152424 = listOf(t152423.now()); Value a2_70476 = element(t152424, 0.0); Value h4_70477 = element(t152424, 1.0);
{ double e_70478 = 0.0;
for (; (e_70478 < 5.0); (e_70478 = (e_70478 + 1.0))) {
(void)({ const Value t152426 = P15_70475; ({ const Value t152427[] = {listed({listed({listed({a2_70476, Value(0.0)}), listed({add(a2_70476, Value(((e_70478 - 2.0) * 0.34))), Value((num(h4_70477) * (1.0 - (std::fabs((e_70478 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t152426, NM(276), SITE(103138), t152427, uint32_t(3)); }); });
} }
}
(void)({ const Value t152428[] = {K_70472, q2_70473, Value(1.2), made(SHAPE(1742), {TX(951), TX(952), Value(1.0), Value(2.0), TX(6744)})}; call(G.one4_2343, undefined, t152428, uint32_t(4)); });
(void)({ const Value t152429[] = {K_70472, q2_70473, Value(6.6), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(2.0), TX(6744)}), Value(1.0)}; call(G.one4_2343, undefined, t152429, uint32_t(5)); });
return undefined;
}
// yardsale 71439
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_70490 = c[0]; Value q2_70491 = c[1]; Value T5_70492 = c[2]; 
Value P15_70493 = f139(K_70490, T5_70492, undefined);
(void)({ const Value t152459[] = {P15_70493, Value((-3.4)), Value(2.4)}; call(G.table5_2351, undefined, t152459, uint32_t(3)); });
(void)({ const Value t152460[] = {P15_70493, Value(0.2), Value(2.4)}; call(G.table5_2351, undefined, t152460, uint32_t(3)); });
{ double e_70494 = 0.0;
for (; (e_70494 < 9.0); (e_70494 = (e_70494 + 1.0))) {
(void)({ const Value t152462 = P15_70493; ({ const Value t152463[] = {Value(({ double t152464 = ((-3.3) + (Jmod(e_70494, 5.0) * 0.46)); (t152464 + ((e_70494 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t152465[] = {Value(e_70494), get(q2_70491, NM(141), SITE(103155))}; call(G.hash_260, undefined, t152465, uint32_t(2)); }))))), ({ Value t152466 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t152466, Jmod(e_70494, 5.0)); }), Value(false)}; invoke(t152462, NM(113), SITE(103156), t152463, uint32_t(6)); }); });
} }
(void)({ const Value t152467 = P15_70493; ({ const Value t152468[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_70493, NM(269), SITE(103157)), Value(1.0)}; invoke(t152467, NM(276), SITE(103158), t152468, uint32_t(3)); }); });
{ double e_70495 = 0.0;
for (; (e_70495 < 5.0); (e_70495 = (e_70495 + 1.0))) {
(void)({ const Value t152470 = P15_70493; ({ const Value t152471[] = {Value((3.6 + (e_70495 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t152472 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t152472, e_70495); }), Value(false)}; invoke(t152470, NM(113), SITE(103159), t152471, uint32_t(6)); }); });
} }
(void)({ const Value t152473[] = {P15_70493, TX(7966), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2349, undefined, t152473, uint32_t(7)); });
if (truthy(({ const Value t152474[] = {K_70490}; call(G.out5_2340, undefined, t152474, uint32_t(1)); }))) {
{ double e_70496 = 0.0;
for (; (e_70496 < 4.0); (e_70496 = (e_70496 + 1.0))) {
(void)({ const Value t152476[] = {K_70490, q2_70491, ({ Value t152477 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t152477, e_70496); }), made(SHAPE(1669), {Value((truthy(double(i32(e_70496) & i32(1.0))) ? (-1.0) : 1.0)), ((e_70496 == 1.0) ? TX(951) : TX(70)), ((e_70496 == 3.0) ? TX(949) : ({ 0.0; undefined; }))}), Value(e_70496)}; call(G.one4_2343, undefined, t152476, uint32_t(5)); });
} }
}
return undefined;
}
// blackbear 71568
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value K_70557 = c[0]; Value q2_70558 = c[1]; Value T5_70559 = c[2]; 
Value g_70560 = ({ const Value t152661[] = {K_70557, Value(16.0), Value(0.5), ({ const Value t152662 = T5_70559; ({ const Value t152663[] = {Value(1.0)}; invoke(t152662, NM(158), SITE(103260), t152663, uint32_t(1)); }); })}; call(G.toFro_467, undefined, t152661, uint32_t(4)); }); double n3_70561 = (less(({ const Value t152664 = T5_70559; ({ const Value t152665[] = {Value(2.0)}; invoke(t152664, NM(158), SITE(103261), t152665, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t152666 = K_70557; ({ const Value t152667[] = {TX(7775), ({ Value t152668 = get(q2_70558, NM(78), SITE(103262)); add(t152668, get(g_70560, NM(7), SITE(103263))); }), get(q2_70558, NM(139), SITE(103264)), made(SHAPE(1671), {({ const Value t152669 = get(g_70560, NM(145), SITE(103265)); truthy(t152669) ? t152669 : Value(1.0); }), Value((num(get(K_70557, NM(154), SITE(103266))) * 2.2)), TX(7974)})}; invoke(t152666, NM(1087), SITE(103267), t152667, uint32_t(4)); }); });
{ double e_70562 = 0.0;
for (; (e_70562 < n3_70561); (e_70562 = (e_70562 + 1.0))) {
(void)({ const Value t152671 = K_70557; ({ const Value t152672[] = {TX(7775), Value(({ Value t152676 = ({ Value t152673 = get(q2_70558, NM(78), SITE(103268)); add(t152673, get(g_70560, NM(7), SITE(103269))); }); (num(t152676) - ({ double t152675 = (2.2 + (e_70562 * 1.1)); (t152675 * num(({ const Value t152674 = get(g_70560, NM(145), SITE(103270)); truthy(t152674) ? t152674 : Value(1.0); }))); })); })), get(q2_70558, NM(139), SITE(103271)), made(SHAPE(1750), {({ const Value t152677 = get(g_70560, NM(145), SITE(103272)); truthy(t152677) ? t152677 : Value(1.0); }), Value(({ double t152678 = (num(get(K_70557, NM(154), SITE(103273))) * 3.6); (t152678 + e_70562); })), TX(771), Value(0.5)})}; invoke(t152671, NM(1087), SITE(103274), t152672, uint32_t(4)); }); });
} }
return undefined;
}
// weatherballoon 71753
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value K_70670 = c[0]; Value q2_70671 = c[1]; Value T5_70672 = c[2]; 
Value P15_70673 = f139(K_70670, T5_70672, undefined); double u_70674 = Jmod((num(get(K_70670, NM(154), SITE(103427))) * 0.03), 1.0); double b_70675 = (3.0 + (60.0 * Jpow(num(({ const Value t152939[] = {Value(u_70674), Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t152939, uint32_t(3)); })), 1.4))); double a2_70676 = (16.0 * num(({ const Value t152940[] = {Value(u_70674), Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t152940, uint32_t(3)); }))); double r_70677 = 1.1;
if ((u_70674 < 0.97)) {
{
(void)({ const Value t152941 = P15_70673; ({ const Value t152942[] = {Value(a2_70676), Value((b_70675 + r_70677)), Value(r_70677), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t152941, NM(262), SITE(103428), t152942, uint32_t(4)); }); });
(void)({ const Value t152943 = P15_70673; ({ const Value t152944[] = {listed({listed({listed({Value(a2_70676), Value(b_70675)}), listed({Value((a2_70676 - 0.2)), Value((b_70675 - 2.2))})})}), get(P15_70673, NM(269), SITE(103429)), Value(0.7)}; invoke(t152943, NM(276), SITE(103430), t152944, uint32_t(3)); }); });
(void)({ const Value t152945 = P15_70673; ({ const Value t152946[] = {Value((a2_70676 - 0.4)), Value((b_70675 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t152945, NM(113), SITE(103431), t152946, uint32_t(5)); }); });
}
}
(void)({ const Value t152947[] = {K_70670, q2_70671, Value((-5.0)), TX(1614), Value(5.4), TX(7910)}; call(G.lying2_2348, undefined, t152947, uint32_t(6)); });
(void)({ const Value t152948[] = {K_70670, q2_70671, Value((-1.4)), made(SHAPE(1346), {Value(1.0), ((u_70674 < 0.25) ? TX(1291) : TX(70))})}; call(G.one4_2343, undefined, t152948, uint32_t(4)); });
(void)({ const Value t152949[] = {K_70670, q2_70671, Value(1.4), made(SHAPE(1346), {Value((-1.0)), TX(68)}), Value(1.0)}; call(G.one4_2343, undefined, t152949, uint32_t(5)); });
return undefined;
}
// prairiedogs 71906
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value K_70770 = c[0]; Value q2_70771 = c[1]; Value T5_70772 = c[2]; 
Value P15_70773 = f139(K_70770, T5_70772, undefined); Value hide_70774 = ({ const Value t153176[] = {Value(std::sin(num(({ double t153177 = (num(get(K_70770, NM(154), SITE(103577))) * 0.17); add(Value(t153177), get(q2_70771, NM(141), SITE(103578))); })))), Value(0.86), Value(0.95)}; call(G.ease_259, undefined, t153176, uint32_t(3)); });
{ double e_70775 = 0.0;
for (; (e_70775 < 6.0); (e_70775 = (e_70775 + 1.0))) {
{
Value a2_70776 = ({ double t153181 = ((e_70775 - 2.5) * 1.7); add(Value(t153181), ({ const Value t153179 = T5_70772; ({ const Value t153180[] = {Value(e_70775)}; invoke(t153179, NM(158), SITE(103579), t153180, uint32_t(1)); }); })); }); bool up6_70777 = (std::sin(({ double t153182 = (num(get(K_70770, NM(154), SITE(103580))) * 0.3); (t153182 + (e_70775 * 2.0)); })) > 0.3);
(void)({ const Value t153183 = P15_70773; ({ const Value t153184[] = {listed({listed({Value((num(a2_70776) - 0.6)), Value(0.0)}), listed({Value((num(a2_70776) - 0.25)), Value(0.2)}), listed({add(a2_70776, Value(0.25)), Value(0.2)}), listed({add(a2_70776, Value(0.6)), Value(0.0)})}), ({ const Value t153185 = K_70770; ({ const Value t153186[] = {({ const Value t153187 = get(K_70770, NM(192), SITE(103581)); ({ const Value t153188[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t153187, NM(297), SITE(103582), t153188, uint32_t(1)); }); }), Value(0.5)}; invoke(t153185, NM(310), SITE(103583), t153186, uint32_t(2)); }); })}; invoke(t153183, NM(275), SITE(103584), t153184, uint32_t(2)); }); });
if ((less(hide_70774, Value(0.5), 0) || (e_70775 == 1.0))) {
(void)({ const Value t153189 = K_70770; ({ const Value t153190[] = {((up6_70777 || (e_70775 == 1.0)) ? TX(6656) : TX(1066)), add(add(get(q2_70771, NM(78), SITE(103585)), a2_70776), Value(0.1)), get(q2_70771, NM(139), SITE(103586)), made(SHAPE(1763), {Value((truthy(double(i32(e_70775) & i32(1.0))) ? 1.0 : (-1.0))), TX(8016), Value(0.72), Value(({ Value t153193 = element(({ const Value t153191 = T5_70772; ({ const Value t153192[] = {add(get(q2_70771, NM(78), SITE(103587)), a2_70776)}; invoke(t153191, NM(54), SITE(103588), t153192, uint32_t(1)); }); }), 1.0); (num(t153193) - (0.14 * num(get(T5_70772, NM(265), SITE(103589))))); }))})}; invoke(t153189, NM(1087), SITE(103590), t153190, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// bison 71914
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value K_70778 = c[0]; Value q2_70779 = c[1]; Value T5_70780 = c[2]; 
(void)({ const Value t153194[] = {K_70778, q2_70779, TX(806), Value((5.0 + double(i32((num(({ const Value t153195 = T5_70780; ({ const Value t153196[] = {Value(1.0)}; invoke(t153195, NM(158), SITE(103591), t153196, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1764), {listed({TX(8017), TX(8018)}), TX(8019)})}; call(G.flock_2353, undefined, t153194, uint32_t(6)); });
return undefined;
}
// balestack 72002
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value K_70846 = c[0]; Value q2_70847 = c[1]; Value T5_70848 = c[2]; 
Value P15_70849 = f139(K_70846, T5_70848, undefined); double n3_70850 = 5.0;
(void)({ const Value t153350 = T5_70848; ({ const Value t153351[] = {get(T5_70848, NM(7), SITE(103683)), get(T5_70848, NM(8), SITE(103684)), Value(4.0)}; invoke(t153350, NM(341), SITE(103685), t153351, uint32_t(3)); }); });
{ double r_70851 = 0.0;
for (; (r_70851 < 3.0); (r_70851 = (r_70851 + 1.0))) {
{ double e_70852 = 0.0;
for (; ({ double t153354 = e_70852; (t153354 < (n3_70850 - r_70851)); }); (e_70852 = (e_70852 + 1.0))) {
(void)({ const Value t153355 = P15_70849; ({ const Value t153356[] = {Value(({ double t153357 = ((-4.0) + (e_70852 * 1.62)); (t153357 + (r_70851 * 0.8)); })), Value((r_70851 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t153358 = r_70851; (t153358 + e_70852); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t153355, NM(113), SITE(103686), t153356, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t153359[] = {K_70846}; call(G.snowy6_2341, undefined, t153359, uint32_t(1)); }))) {
(void)({ const Value t153360 = P15_70849; ({ const Value t153361[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t153362 = get(K_70846, NM(192), SITE(103687)); ({ const Value t153363[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t153362, NM(297), SITE(103688), t153363, uint32_t(1)); }); }), Value(false)}; invoke(t153360, NM(275), SITE(103689), t153361, uint32_t(3)); }); });
}
return undefined;
}
// function 72387
Value w11447(const Call& c) { (void)c;   const double s2_71097 = num(c.fn->held_()[0]);  Value u_71100 = c[0]; 
return listed({Value((s2_71097 * num(f11445((num(u_71100) * 56.0))))), Value(({ double t154071 = (num(u_71100) * 56.0); (t154071 - (truthy(u_71100) ? 0.0 : 8.0)); }))});
}
// karoobush 73659
Value w11563(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155135[] = {Value(6.0), G.karoobush_2412}; call(G.set6_2392, undefined, t155135, uint32_t(2)); });
}
// tailor 74389
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K_72135 = c[0]; Value q2_72136 = c[1]; Value T5_72137 = c[2]; 
Value P15_72138 = ({ const Value t156224[] = {K_72135, q2_72136, T5_72137}; call(G.straight2_2436, undefined, t156224, uint32_t(3)); });
(void)({ const Value t156225[] = {K_72135, P15_72138, Value(0.0), Value(3.4), Value(2.2), ({ const Value t156226 = T5_72137; ({ const Value t156227[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t156226, NM(182), SITE(105331), t156227, uint32_t(1)); }); })}; call(G.shade4_2446, undefined, t156225, uint32_t(6)); });
(void)({ const Value t156228 = P15_72138; ({ const Value t156229[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T5_72137, NM(269), SITE(105332)), Value(0.9)}; invoke(t156228, NM(276), SITE(105333), t156229, uint32_t(3)); }); });
{ Box* e_72139 = box(Value(0.0));
for (bool t156230 = false;; t156230 = true) { if (t156230) { e_72139 = box(e_72139->v); (e_72139->v = Value((num(e_72139->v) + 1.0)));
 } if (!less(e_72139->v, Value(4.0), 0)) break;
{
double a2_72140 = ((-1.5) + (num(e_72139->v) * 0.8)); Value col_72141 = ({ const Value t156231 = T5_72137; ({ const Value t156232[] = {({ const Value t156233 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t156234[] = {Value(function(w11671, "", 1, {q2_72136, Value(reinterpret_cast<uint64_t>(e_72139), 0)}, 2))}; invoke(t156233, NM(16), SITE(105334), t156234, uint32_t(1)); }); })}; invoke(t156231, NM(182), SITE(105335), t156232, uint32_t(1)); }); });
(void)({ const Value t156235 = P15_72138; ({ const Value t156236[] = {listed({listed({Value(a2_72140), Value(1.84)}), listed({Value((a2_72140 - 0.12)), Value(1.6)}), listed({Value((a2_72140 + 0.02)), Value(1.55)}), listed({Value((a2_72140 - 0.08)), Value(0.95)}), listed({Value((a2_72140 + 0.5)), Value(0.95)}), listed({Value((a2_72140 + 0.4)), Value(1.55)}), listed({Value((a2_72140 + 0.54)), Value(1.6)}), listed({Value((a2_72140 + 0.42)), Value(1.84)})}), col_72141}; invoke(t156235, NM(275), SITE(105336), t156236, uint32_t(2)); }); });
}
} }
(void)({ const Value t156237[] = {K_72135, P15_72138, T5_72137, Value(0.5), Value(1.2), ({ const Value t156238 = T5_72137; ({ const Value t156239[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t156238, NM(182), SITE(105337), t156239, uint32_t(1)); }); })}; call(G.table6_2445, undefined, t156237, uint32_t(6)); });
(void)({ const Value t156240 = P15_72138; ({ const Value t156241[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t156242 = T5_72137; ({ const Value t156243[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t156242, NM(182), SITE(105338), t156243, uint32_t(1)); }); })}; invoke(t156240, NM(275), SITE(105339), t156241, uint32_t(2)); }); });
(void)({ const Value t156244 = P15_72138; ({ const Value t156245[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t156246 = T5_72137; ({ const Value t156247[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t156246, NM(182), SITE(105340), t156247, uint32_t(1)); }); }), Value(true)}; invoke(t156244, NM(262), SITE(105341), t156245, uint32_t(5)); }); });
(void)({ const Value t156248 = K_72135; ({ const Value t156249[] = {Value((num(get(q2_72136, NM(78), SITE(105342))) - 0.5)), get(q2_72136, NM(139), SITE(105343)), ({ Obj* t156250 = object(3); copyInto(t156250, ({ const Value t156251 = K_72135; ({ const Value t156252[] = {get(q2_72136, NM(141), SITE(105344))}; invoke(t156251, NM(379), SITE(105345), t156252, uint32_t(1)); }); })); t156250->put(NM(144), TX(1197)); t156250->put(NM(718), TX(1375)); Value{t156250}; })}; invoke(t156248, NM(157), SITE(105346), t156249, uint32_t(3)); }); });
return undefined;
}
// up6 75839
Value f11795(Value X_72859, Value z_72860, Value go4_72861, Value c2_72849, Value K_72843, Value i_72844) { 
(void)({ const Value t158526 = c2_72849; invoke(t158526, NM(35), SITE(106889), nullptr, uint32_t(0)); });
(void)({ const Value t158527 = c2_72849; ({ const Value t158528[] = {Value(0.0), Value(f11794(X_72859, z_72860, K_72843, i_72844))}; invoke(t158527, NM(201), SITE(106890), t158528, uint32_t(2)); }); });
(void)call(go4_72861, undefined, nullptr, uint32_t(0));
(void)({ const Value t158529 = c2_72849; invoke(t158529, NM(40), SITE(106891), nullptr, uint32_t(0)); });
return undefined;
}
// areca 76696
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73298 = c[0]; 
Value m3_73299 = listed({({ const Value t159613[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2524, undefined, t159613, uint32_t(6)); })});
{ double i_73301 = 0.0;
for (; (i_73301 < 7.0); (i_73301 = (i_73301 + 1.0))) {
{
double u_73302 = (i_73301 / 6.0); Value a2_73303 = ({ const Value t159615[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_73302)}; call(G.mix3_257, undefined, t159615, uint32_t(3)); });
(void)({ const Value t159616 = m3_73299; ({ const Value t159617[] = {({ const Value t159618[] = {Value(0.0), Value(0.8), a2_73303, Value((0.17 + (0.03 * num(({ const Value t159619[] = {s2_73298, Value(i_73301)}; call(G.hash_260, undefined, t159619, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2528, undefined, t159618, uint32_t(6)); })}; invoke(t159616, NM(2), SITE(107514), t159617, uint32_t(1)); }); });
}
} }
(void)({ const Value t159620 = m3_73299; ({ const Value t159621[] = {({ const Value t159622[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2524, undefined, t159622, uint32_t(5)); })}; invoke(t159620, NM(2), SITE(107515), t159621, uint32_t(1)); }); });
Value g_73300 = ({ const Value t159623[] = {m3_73299}; call(G.many3_2523, undefined, t159623, uint32_t(1)); });
(void)({ const Value t159624 = element(m3_73299, 0.0); set(g_73300, NM(230), t159624, SITE(107516)); t159624; });
return g_73300;
}
// function 76866
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73421 = c[0]; 
return ({ const Value t159840[] = {add(s2_73421, Value(20.0))}; call(G.chir_2538, undefined, t159840, uint32_t(1)); });
}
// banj 76866
Value w11948(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159843[] = {Value(6.0), ({ const Value t159844[] = {G.banj_2541}; call(G.mid3_2542, undefined, t159844, uint32_t(1)); })}; call(G.set7_2521, undefined, t159843, uint32_t(2)); });
}
// function 77847
Value w11989(const Call& c) { (void)c;   const Value q2_73742 = c.fn->held_()[0]; Box* j_73739 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_73743 = c[0]; Value e_73744 = c[1]; 
return ({ const Value t160779[] = {add(s2_73743, Value((num(j_73739->v) * 7.0))), e_73744}; call(q2_73742, undefined, t160779, uint32_t(2)); });
}
// scooterpark 80785
Value w12179(const Call& c) { Globals& G = *now_; (void)c;     Value K_75328 = c[0]; Value q2_75329 = c[1]; Value T5_75330 = c[2]; 
{ Box* j_75332 = box(Value(1.0));
for (bool t165423 = false;; t165423 = true) { if (t165423) { j_75332 = box(j_75332->v); (j_75332->v = Value((num(j_75332->v) - 1.0)));
 } if (!less(j_75332->v, Value(0.0), 3)) break;
{
const Value t165426 = listOf(({ const Value t165424[] = {K_75328, get(q2_75329, NM(78), SITE(111162)), ({ Value t165425 = get(q2_75329, NM(139), SITE(111163)); add(t165425, Value((num(j_75332->v) * 1.9))); })}; call(G.foot4_2560, undefined, t165424, uint32_t(3)); })); Value x02_75333 = element(t165426, 0.0); Value y02_75334 = element(t165426, 1.0); Value m0_75335 = element(t165426, 2.0);
(void)({ const Value t165427[] = {K_75328, glue({TX(7428), Value(Jround(num(get(q2_75329, NM(78), SITE(111164))))), TX(129), j_75332->v}), x02_75333, y02_75334, m0_75335, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w12180, "", 1, {T5_75330, Value(reinterpret_cast<uint64_t>(j_75332), 0), q2_75329}, 2)), Value(function(w12181, "", 0, {}, 2))}; call(G.kept4_1952, undefined, t165427, uint32_t(8)); });
}
} }
(void)({ const Value t165428 = K_75328; ({ const Value t165429[] = {Value((num(get(q2_75329, NM(78), SITE(111165))) - 6.8)), get(q2_75329, NM(139), SITE(111166)), ({ Obj* t165430 = object(5); copyInto(t165430, ({ const Value t165431 = K_75328; ({ const Value t165432[] = {get(q2_75329, NM(141), SITE(111167))}; invoke(t165431, NM(379), SITE(111168), t165432, uint32_t(1)); }); })); t165430->put(NM(92), TX(1544)); t165430->put(NM(145), Value(1.0)); t165430->put(NM(104), Value(1.0)); t165430->put(NM(105), TX(8245)); Value{t165430}; })}; invoke(t165428, NM(157), SITE(111169), t165429, uint32_t(3)); }); });
Value P15_75331 = ({ const Value t165433[] = {K_75328, Value(({ Value t165434 = get(T5_75330, NM(7), SITE(111170)); (num(t165434) - (7.6 * num(get(T5_75330, NM(265), SITE(111171))))); })), get(T5_75330, NM(8), SITE(111172)), get(T5_75330, NM(265), SITE(111173)), get(T5_75330, NM(269), SITE(111174))}; call(G.pen5_2513, undefined, t165433, uint32_t(5)); });
(void)({ const Value t165435 = P15_75331; ({ const Value t165436[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T5_75330, NM(269), SITE(111175)), Value(1.2)}; invoke(t165435, NM(276), SITE(111176), t165436, uint32_t(3)); }); });
(void)({ const Value t165437 = P15_75331; ({ const Value t165438[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t165439 = T5_75330; ({ const Value t165440[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t165439, NM(182), SITE(111177), t165440, uint32_t(1)); }); })}; invoke(t165437, NM(275), SITE(111178), t165438, uint32_t(2)); }); });
return undefined;
}
// u 81504
double f12222(double y_75591) { 
return (2.7 - (0.06 * y_75591));
}
// function 81652
Value w12236(const Call& c) { (void)c;     Value __75698 = c[0]; Value e_75699 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_75699) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_75699) * 8.0))), Value(2.6)})});
}
// P27 85073
Value w12509(const Call& c) { (void)c;     Value t_76806 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_76806 : ({ const Value t169106[] = {t_76806}; construct(global(NM(397), SITE(113278)), t169106, uint32_t(1)); }));
}
// soft4 85247
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value f3_76939 = c[0]; 
return ({ const Value t169301 = global(NM(51), SITE(113374)); ({ const Value t169302[] = {({ const Value t169303[] = {Value(5.0), f3_76939}; call(G.set7_2521, undefined, t169303, uint32_t(2)); }), made(SHAPE(904), {Value(true)})}; invoke(t169301, NM(454), SITE(113375), t169302, uint32_t(2)); }); });
}
// mangrove 85248
Value w12536(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169316[] = {Value(5.0), ({ const Value t169317[] = {G.mangrove_2771}; call(G.mid3_2542, undefined, t169317, uint32_t(1)); })}; call(G.set7_2521, undefined, t169316, uint32_t(2)); });
}
// marina 85972
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K_77245 = c[0]; Value i_77246 = c[1]; Value T5_77247 = c[2]; 
const Value t170136 = T5_77247; needObject(t170136); Value r_77248 = get(t170136, NM(158), SITE(113856)); const Value t170137 = K_77245; needObject(t170137); Value c2_77249 = get(t170137, NM(160), SITE(113857)); Value L3_77250 = get(t170137, NM(192), SITE(113858)); Value time_77251 = get(t170137, NM(154), SITE(113859)); Value P15_77252 = ({ const Value t170138[] = {K_77245, i_77246, T5_77247}; call(G.float_2760, undefined, t170138, uint32_t(3)); }); Value mat5_77253 = ({ const Value t170139[] = {K_77245}; call(G.near6_2510, undefined, t170139, uint32_t(1)); });
{ double e_77254 = 8.0;
for (; (e_77254 >= 0.0); (e_77254 = (e_77254 - 1.0))) {
{
Value x_77255 = ({ double t170142 = ((-21.0) + (e_77254 * 5.4)); add(Value(t170142), ({ const Value t170141[] = {Value(e_77254)}; call(r_77248, undefined, t170141, uint32_t(1)); })); }); double b_77256 = (0.12 * std::sin(({ double t170143 = (num(time_77251) * 0.9); (t170143 + e_77254); }))); bool sail2_77257 = less(({ const Value t170144[] = {Value((20.0 + e_77254))}; call(r_77248, undefined, t170144, uint32_t(1)); }), Value(0.4), 0); Value col_77258 = ({ const Value t170145[] = {(truthy(Jmod(e_77254, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t170146 = G.TRIM_2752; element(t170146, Jmod(e_77254, 5.0)); }))}; call(mat5_77253, undefined, t170145, uint32_t(1)); });
Value B_2_77259 = ({ const Value t170147[] = {K_77245, ({ const Value t170148 = P15_77252; ({ const Value t170149[] = {Value(0.0)}; invoke(t170148, NM(114), SITE(113860), t170149, uint32_t(1)); }); }), ({ const Value t170150 = P15_77252; ({ const Value t170151[] = {Value(b_77256)}; invoke(t170150, NM(271), SITE(113861), t170151, uint32_t(1)); }); }), get(P15_77252, NM(265), SITE(113862)), get(P15_77252, NM(269), SITE(113863))}; call(G.pen5_2513, undefined, t170147, uint32_t(5)); });
(void)({ const Value t170152[] = {K_77245, B_2_77259, x_77255, Value(6.4), col_77258, made(SHAPE(517), {Value(1.0)})}; call(G.boat2_2745, undefined, t170152, uint32_t(6)); });
if (sail2_77257) {
(void)({ const Value t170153 = B_2_77259; ({ const Value t170154[] = {listed({listed({listed({x_77255, Value(1.2)}), listed({x_77255, Value((11.0 + (3.0 * num(({ const Value t170155[] = {Value((30.0 + e_77254))}; call(r_77248, undefined, t170155, uint32_t(1)); })))))})}), listed({listed({x_77255, Value(2.3)}), listed({Value((num(x_77255) - 2.6)), Value(2.4)})})}), ({ const Value t170156 = K_77245; ({ const Value t170157[] = {({ const Value t170158 = K_77245; ({ const Value t170159[] = {({ const Value t170160 = get(K_77245, NM(192), SITE(113864)); ({ const Value t170161[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t170160, NM(297), SITE(113865), t170161, uint32_t(1)); }); }), get(K_77245, NM(49), SITE(113866)), Value(0.3)}; invoke(t170158, NM(264), SITE(113867), t170159, uint32_t(3)); }); })}; invoke(t170156, NM(263), SITE(113868), t170157, uint32_t(1)); }); }), Value(1.0)}; invoke(t170153, NM(276), SITE(113869), t170154, uint32_t(3)); }); });
} else {
{
(void)({ const Value t170162 = B_2_77259; ({ const Value t170163[] = {listed({listed({Value((num(x_77255) - 1.4)), Value(1.2)}), listed({Value((num(x_77255) - 1.1)), Value(2.7)}), listed({add(x_77255, Value(0.8)), Value(2.7)}), listed({add(x_77255, Value(1.5)), Value(1.2)})}), ({ const Value t170164[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_77253, undefined, t170164, uint32_t(1)); })}; invoke(t170162, NM(275), SITE(113870), t170163, uint32_t(2)); }); });
(void)({ const Value t170165 = B_2_77259; ({ const Value t170166[] = {listed({listed({Value((num(x_77255) - 0.9)), Value(1.7)}), listed({Value((num(x_77255) - 0.8)), Value(2.4)}), listed({add(x_77255, Value(0.7)), Value(2.4)}), listed({add(x_77255, Value(1.0)), Value(1.7)})}), ({ const Value t170167 = K_77245; ({ const Value t170168[] = {({ const Value t170169 = K_77245; ({ const Value t170170[] = {({ const Value t170171 = L3_77250; ({ const Value t170172[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t170171, NM(297), SITE(113871), t170172, uint32_t(1)); }); }), G.WARM17_2748, Value((0.5 * num(get(L3_77250, NM(224), SITE(113872)))))}; invoke(t170169, NM(264), SITE(113873), t170170, uint32_t(3)); }); })}; invoke(t170167, NM(263), SITE(113874), t170168, uint32_t(1)); }); }), Value(false)}; invoke(t170165, NM(275), SITE(113875), t170166, uint32_t(3)); }); });
if (truthy(double(i32(e_77254) & i32(1.0)))) {
(void)({ const Value t170173 = B_2_77259; ({ const Value t170174[] = {listed({listed({listed({Value((num(x_77255) - 0.8)), Value(2.7)}), listed({Value((num(x_77255) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_77255) - 0.2)), Value(2.7)}), listed({Value((num(x_77255) - 2.0)), Value(6.4)})})}), ({ const Value t170175 = K_77245; ({ const Value t170176[] = {get(K_77245, NM(49), SITE(113876)), Value(0.7)}; invoke(t170175, NM(263), SITE(113877), t170176, uint32_t(2)); }); }), Value(0.8)}; invoke(t170173, NM(276), SITE(113878), t170174, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t170177 = P15_77252; ({ const Value t170178[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t170179[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_77253, undefined, t170179, uint32_t(1)); })}; invoke(t170177, NM(113), SITE(113879), t170178, uint32_t(5)); }); });
(void)({ const Value t170180 = P15_77252; ({ const Value t170181[] = {({ const Value t170182 = global(NM(175), SITE(113880)); ({ const Value t170183[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12578, "", 2, {}, 2))}; invoke(t170182, NM(131), SITE(113881), t170183, uint32_t(2)); }); }), ({ const Value t170184[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_77253, undefined, t170184, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_77252, NM(265), SITE(113882))))))}; invoke(t170180, NM(276), SITE(113883), t170181, uint32_t(3)); }); });
(void)({ const Value t170185 = P15_77252; ({ const Value t170186[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t170187[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_77253, undefined, t170187, uint32_t(1)); })}; invoke(t170185, NM(113), SITE(113884), t170186, uint32_t(5)); }); });
(void)({ const Value t170188 = P15_77252; ({ const Value t170189[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t170190[] = {element(G.TIN4_2756, 0.0)}; call(mat5_77253, undefined, t170190, uint32_t(1)); })}; invoke(t170188, NM(275), SITE(113885), t170189, uint32_t(2)); }); });
(void)({ const Value t170191 = P15_77252; ({ const Value t170192[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t170193[] = {K_77245, ({ const Value t170194[] = {Value(3.0)}; call(r_77248, undefined, t170194, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170193, uint32_t(2)); })}; invoke(t170191, NM(113), SITE(113886), t170192, uint32_t(5)); }); });
(void)({ const Value t170195 = P15_77252; ({ const Value t170196[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t170197[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_77253, undefined, t170197, uint32_t(1)); })}; invoke(t170195, NM(113), SITE(113887), t170196, uint32_t(5)); }); });
(void)({ const Value t170198 = P15_77252; ({ const Value t170199[] = {TX(8418), Value(20.0), Value(2.92), Value(0.5), ({ const Value t170200 = K_77245; ({ const Value t170201[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t170200, NM(263), SITE(113888), t170201, uint32_t(1)); }); })}; invoke(t170198, NM(39), SITE(113889), t170199, uint32_t(5)); }); });
(void)({ const Value t170202[] = {K_77245, P15_77252, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2508, NM(1574), SITE(113890)), Value(1.2)}; call(G.tube4_2515, undefined, t170202, uint32_t(5)); });
{ double e_77262 = 0.0;
for (; (e_77262 < 3.0); (e_77262 = (e_77262 + 1.0))) {
if (less(({ const Value t170204[] = {Value((50.0 + e_77262))}; call(r_77248, undefined, t170204, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t170205 = K_77245; ({ const Value t170206[] = {TX(1124), Value(({ double t170207 = (num(get(i_77246, NM(78), SITE(113891))) - 20.0); (t170207 + (e_77262 * 12.0)); })), get(i_77246, NM(139), SITE(113892)), made(SHAPE(1873), {({ const Value t170208 = P15_77252; ({ const Value t170209[] = {Value(1.7)}; invoke(t170208, NM(271), SITE(113893), t170209, uint32_t(1)); }); }), Value((less(({ const Value t170210[] = {Value((54.0 + e_77262))}; call(r_77248, undefined, t170210, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8419)})}; invoke(t170205, NM(1087), SITE(113894), t170206, uint32_t(4)); }); });
}
} }
(void)({ const Value t170211[] = {K_77245, P15_77252, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170211, uint32_t(4)); });
return undefined;
}
// shrimpers 86048
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K_77295 = c[0]; Value i_77296 = c[1]; Value T5_77297 = c[2]; 
const Value t170361 = K_77295; needObject(t170361); Value time_77298 = get(t170361, NM(154), SITE(113976));
{ double j_77299 = 0.0;
for (; (j_77299 < 3.0); (j_77299 = (j_77299 + 1.0))) {
{
double z_77300 = ({ Value t170363 = get(i_77296, NM(139), SITE(113977)); (num(t170363) * (1.0 + (0.14 * j_77299))); }); Value P15_77301 = ({ const Value t170364[] = {K_77295, i_77296, T5_77297, Value(z_77300), ({ const Value t170365 = K_77295; ({ const Value t170366[] = {Value(({ double t170369 = (num(({ Value t170367 = get(i_77296, NM(78), SITE(113978)); add(t170367, Value((j_77299 * 34.0))); })) - 30.0); (t170369 + (6.0 * std::sin(({ double t170368 = (num(time_77298) * 0.03); (t170368 + j_77299); })))); })), Value(z_77300)}; invoke(t170365, NM(323), SITE(113979), t170366, uint32_t(2)); }); })}; call(G.float_2760, undefined, t170364, uint32_t(5)); }); double b_77302 = (0.2 * std::sin(({ double t170370 = (num(time_77298) * 0.8); (t170370 + (j_77299 * 2.0)); })));
Value Q6_77303 = ({ const Value t170371[] = {K_77295, ({ const Value t170372 = P15_77301; ({ const Value t170373[] = {Value(0.0)}; invoke(t170372, NM(114), SITE(113980), t170373, uint32_t(1)); }); }), ({ const Value t170374 = P15_77301; ({ const Value t170375[] = {Value(b_77302)}; invoke(t170374, NM(271), SITE(113981), t170375, uint32_t(1)); }); }), get(P15_77301, NM(265), SITE(113982)), get(P15_77301, NM(269), SITE(113983))}; call(G.pen5_2513, undefined, t170371, uint32_t(5)); });
(void)({ const Value t170376 = Q6_77303; ({ const Value t170377[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t170378 = T5_77297; ({ const Value t170379[] = {({ Value t170380 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t170380, j_77299); })}; invoke(t170378, NM(270), SITE(113984), t170379, uint32_t(1)); }); })}; invoke(t170376, NM(513), SITE(113985), t170377, uint32_t(2)); }); });
(void)({ const Value t170381 = Q6_77303; ({ const Value t170382[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t170383 = T5_77297; ({ const Value t170384[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t170383, NM(270), SITE(113986), t170384, uint32_t(1)); }); })}; invoke(t170381, NM(113), SITE(113987), t170382, uint32_t(5)); }); });
(void)({ const Value t170385 = Q6_77303; ({ const Value t170386[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t170387[] = {K_77295, ({ const Value t170388 = T5_77297; ({ const Value t170389[] = {Value(j_77299)}; invoke(t170388, NM(158), SITE(113988), t170389, uint32_t(1)); }); })}; call(G.pane3_2512, undefined, t170387, uint32_t(2)); }), Value(false)}; invoke(t170385, NM(113), SITE(113989), t170386, uint32_t(6)); }); });
(void)({ const Value t170390 = Q6_77303; ({ const Value t170391[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t170392 = K_77295; ({ const Value t170393[] = {get(K_77295, NM(49), SITE(113990)), Value(0.75)}; invoke(t170392, NM(263), SITE(113991), t170393, uint32_t(2)); }); }), Value(0.9)}; invoke(t170390, NM(276), SITE(113992), t170391, uint32_t(3)); }); });
(void)({ const Value t170394 = Q6_77303; ({ const Value t170395[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t170396 = T5_77297; ({ const Value t170397[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t170396, NM(270), SITE(113993), t170397, uint32_t(1)); }); }), Value(false)}; invoke(t170394, NM(275), SITE(113994), t170395, uint32_t(3)); }); });
(void)({ const Value t170398[] = {K_77295, Q6_77303, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170398, uint32_t(4)); });
}
} }
return undefined;
}
// function 86151
Value w12594(const Call& c) { (void)c;     Value x_77358 = c[0]; 
return listed({listed({x_77358, Value(19.6)}), listed({x_77358, Value(22.0)})});
}
// person2 87832
Value w12731(const Call& c) { (void)c;     Value K_78259 = c[0]; Value X_78260 = c[1]; Value seed2_78261 = c[2]; Value t173224 = c[3]; if (t173224.undef()) t173224 = Value(object()); Value o_78262 = t173224; 
return ({ const Value t173225 = K_78259; ({ const Value t173226[] = {X_78260, Value(59.4), ({ Obj* t173227 = object(2); copyInto(t173227, ({ const Value t173228 = K_78259; ({ const Value t173229[] = {seed2_78261}; invoke(t173228, NM(379), SITE(115791), t173229, uint32_t(1)); }); })); copyInto(t173227, o_78262); Value{t173227}; })}; invoke(t173225, NM(157), SITE(115792), t173226, uint32_t(3)); }); });
}
// function 88329
Value w12753(const Call& c) { (void)c;     Value x_78425 = c[0]; 
return listed({x_78425, Value(3.6)});
}
// function 89018
Value w12816(const Call& c) { (void)c;   const Value K_78898 = c.fn->held_()[0]; const Value i_78899 = c.fn->held_()[1];  Value X_78915 = c[0]; 
return ({ const Value t175369 = get(K_78898, NM(79), SITE(116913)); ({ const Value t175370[] = {X_78915, Value((num(get(i_78899, NM(139), SITE(116914))) - 1.0))}; invoke(t175369, NM(54), SITE(116915), t175370, uint32_t(2)); }); });
}
// x 89348
double f12854(double u_79149, double a2_79143, double d_79146) { 
return (a2_79143 + (u_79149 * d_79146));
}
// species 90462
Value w12954(const Call& c) { (void)c;     Value r_79537 = c[0]; 
return (less(r_79537, Value(0.74), 0) ? listed({TX(8547), Value(13.0), Value(26.0)}) : (less(r_79537, Value(0.88), 0) ? listed({TX(2134), Value(5.0), Value(10.0)}) : listed({TX(8577), Value(1.2), Value(2.2)})));
}
// out10 91276
Value f13021(Value R5_79721, Value cool_79713, double day17_79712) { Globals& G = *now_; 
return (equal(R5_79721, TX(8633)) ? ({ const Value t177329[] = {Value(((-168.0) - (24.0 * num(cool_79713)))), Value((-42.0)), Value(day17_79712)}; call(G.mix3_257, undefined, t177329, uint32_t(3)); }) : ({ const Value t177330[] = {Value(((-96.0) - (60.0 * num(cool_79713)))), Value(118.0), Value(day17_79712)}; call(G.mix3_257, undefined, t177330, uint32_t(3)); }));
}
// charOf 91806
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value w_80056 = c[0]; Value t_80057 = c[1]; 
return ({ const Value t177937 = t_80057; Value t177936 = get(t177937, NM(3123), SITE(118394)); if (!truthy(t177936)) { t177936 = element(({ Value t177945 = ({ const Value t177940 = ({ const Value t177938 = G.CHARS_2984; ({ const Value t177939[] = {Value(function(w13078, "", 2, {w_80056}, 2))}; invoke(t177938, NM(16), SITE(118396), t177939, uint32_t(1)); }); }); ({ const Value t177941[] = {Value(function(w13079, "", 2, {}, 2))}; invoke(t177940, NM(68), SITE(118397), t177941, uint32_t(1)); }); }); element(t177945, Jmod(num(get(({ const Value t177942 = w_80056; ({ const Value t177943[] = {Value((num(({ Value t177944 = get(t_80057, NM(78), SITE(118398)); add(t177944, get(t_80057, NM(76), SITE(118399))); })) / 2.0))}; invoke(t177942, NM(118), SITE(118400), t177943, uint32_t(1)); }); }), NM(50), SITE(118401))), 6.0)); }), 1.0); set(t177937, NM(3123), t177936, SITE(118395)); } t177936; });
}
// function 91962
Value w13098(const Call& c) { (void)c;     Value v_80190 = c[0]; 
return Value((num(v_80190) * 0.3));
}
// hives 92225
Value w13135(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80335 = c[0]; 
(void)({ const Value t178574 = E2_80335; ({ const Value t178575[] = {TX(8664), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t178574, NM(477), SITE(118668), t178575, uint32_t(5)); }); });
(void)({ const Value t178576 = E2_80335; ({ const Value t178577[] = {Value(1.0), Value(2.7), made(SHAPE(1904), {TX(212), Value((-1.0)), Value(2.0), TX(8665), TX(8665), TX(8665), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178576, NM(696), SITE(118669), t178577, uint32_t(3)); }); });
(void)({ Value t178581 = get(get(E2_80335, NM(1130), SITE(118671)), NM(160), SITE(118672)); ({ const Value t178580 = ({ const Value t178578 = E2_80335; ({ const Value t178579[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t178578, NM(194), SITE(118670), t178579, uint32_t(1)); }); }); set(t178581, NM(27), t178580, SITE(118673)); t178580; }); });
{ double i_80336 = 0.0;
for (; (i_80336 < 9.0); (i_80336 = (i_80336 + 1.0))) {
{
double a2_80337 = ({ double t178585 = ({ Value t178584 = get(E2_80335, NM(153), SITE(118674)); (num(t178584) * num(add(Value(1.2), ({ const Value t178583[] = {Value(i_80336), Value(3.0)}; call(G.hash_260, undefined, t178583, uint32_t(2)); })))); }); (t178585 + (i_80336 * 2.0)); });
(void)({ const Value t178586 = get(get(E2_80335, NM(1130), SITE(118675)), NM(160), SITE(118676)); ({ const Value t178587[] = {({ const Value t178588 = get(E2_80335, NM(794), SITE(118677)); ({ const Value t178589[] = {Value((std::sin(a2_80337) * num(add(Value(1.0), ({ const Value t178590[] = {Value(i_80336), Value(4.0)}; call(G.hash_260, undefined, t178590, uint32_t(2)); })))))}; invoke(t178588, NM(114), SITE(118678), t178589, uint32_t(1)); }); }), ({ const Value t178591 = get(E2_80335, NM(794), SITE(118679)); ({ const Value t178592[] = {Value((1.1 + (0.7 * std::sin(((a2_80337 * 1.7) + i_80336)))))}; invoke(t178591, NM(271), SITE(118680), t178592, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t178586, NM(46), SITE(118681), t178587, uint32_t(4)); }); });
}
} }
return undefined;
}
// painter 92318
Value w13146(const Call& c) { (void)c;     Value E2_80376 = c[0]; 
if ((less(get(E2_80376, NM(1067), SITE(118776)), Value(0.35), 0) || !truthy(get(E2_80376, NM(293), SITE(118777))))) {
return undefined;
}
(void)({ const Value t178719 = E2_80376; ({ const Value t178720[] = {TX(8670), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t178719, NM(477), SITE(118778), t178720, uint32_t(5)); }); });
(void)({ const Value t178721 = E2_80376; ({ const Value t178722[] = {Value(1.0), Value((-0.95)), made(SHAPE(1911), {TX(1253), Value(1.0), Value(2.0), TX(8671), Value(0.0)})}; invoke(t178721, NM(696), SITE(118779), t178722, uint32_t(3)); }); });
if (less(({ const Value t178723 = E2_80376; ({ const Value t178724[] = {Value(4.0)}; invoke(t178723, NM(158), SITE(118780), t178724, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t178725 = E2_80376; ({ const Value t178726[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(1086), Value(1.0)})}; invoke(t178725, NM(696), SITE(118781), t178726, uint32_t(3)); }); });
}
return undefined;
}
// function 95118
Value w13282(const Call& c) { (void)c;   const Value v_80817 = c.fn->held_()[0];  Value i_80818 = c[0]; 
return ({ const Value t179655[] = {({ const Value t179656 = v_80817; ({ const Value t179657[] = {i_80818, add(i_80818, Value(2.0))}; invoke(t179656, NM(232), SITE(119379), t179657, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(119378)), undefined, t179655, uint32_t(2)); });
}
// function 95584
Value w13315(const Call& c) { (void)c;     Value x_80953 = c[0]; 
return listed({listed({x_80953, Value(11.0)}), listed({add(x_80953, Value(3.0)), Value(9.8)})});
}
// rope 97865
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value K_82030 = c[0]; Value P15_82031 = c[1]; Value a2_82032 = c[2]; Value b_82033 = c[3]; Value y_82034 = c[4]; Value sag_82035 = c[5]; Value t182696 = c[6]; if (t182696.undef()) t182696 = y_82034; Value y2_82036 = t182696; 
Value f3_82037 = ({ const Value t182697[] = {K_82030}; call(G.near6_2510, undefined, t182697, uint32_t(1)); });
(void)({ const Value t182698 = P15_82031; ({ const Value t182699[] = {listed({listed({a2_82032, y_82034}), listed({Value((num(add(a2_82032, b_82033)) / 2.0)), Value(({ double t182700 = (num(add(y_82034, y2_82036)) / 2.0); (t182700 - (num(sag_82035) * 2.0)); })), b_82033, y2_82036})}), null, ({ const Value t182701[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_82037, undefined, t182701, uint32_t(1)); })}; invoke(t182698, NM(513), SITE(121158), t182699, uint32_t(3)); }); });
Value l_82038 = Value(array());
{ double i_82039 = 1.0;
for (; (i_82039 < 4.0); (i_82039 = (i_82039 + 1.0))) {
{
double u_82040 = (i_82039 / 4.0); Value x_82041 = ({ const Value t182703[] = {a2_82032, b_82033, Value(u_82040)}; call(G.mix3_257, undefined, t182703, uint32_t(3)); }); double t_82042 = ({ Value t182705 = ({ const Value t182704[] = {y_82034, y2_82036, Value(u_82040)}; call(G.mix3_257, undefined, t182704, uint32_t(3)); }); (num(t182705) - (((num(sag_82035) * 4.0) * u_82040) * (1.0 - u_82040))); }); double k_82043 = Jmin(0.5, ((num(b_82033) - num(a2_82032)) * 0.07));
(void)({ const Value t182706 = l_82038; ({ const Value t182707[] = {listed({listed({x_82041, Value(t_82042)}), listed({add(x_82041, Value((k_82043 * 0.4))), Value((t_82042 - (k_82043 * 0.5)))}), listed({Value((num(x_82041) - (k_82043 * 0.1))), Value((t_82042 - (k_82043 * 0.6)))}), listed({add(x_82041, Value((k_82043 * 0.4))), Value((t_82042 - (k_82043 * 1.2)))})})}; invoke(t182706, NM(2), SITE(121159), t182707, uint32_t(1)); }); });
}
} }
(void)({ const Value t182708 = P15_82031; ({ const Value t182709[] = {l_82038, ({ const Value t182710[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_82037, undefined, t182710, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_82031, NM(265), SITE(121160))))))}; invoke(t182708, NM(276), SITE(121161), t182709, uint32_t(3)); }); });
return undefined;
}
// lovehotel 101000
Value w13652(const Call& c) { Globals& G = *now_; (void)c;     Value K_82890 = c[0]; Value i_82891 = c[1]; Value T5_82892 = c[2]; 
Value P15_82893 = ({ const Value t184343[] = {K_82890, T5_82892}; call(G.at7_3349, undefined, t184343, uint32_t(2)); }); Value f3_82894 = ({ const Value t184344[] = {K_82890}; call(G.near6_2510, undefined, t184344, uint32_t(1)); }); Value s2_82895 = get(i_82891, NM(137), SITE(121938)); Value q2_82896 = ({ Value t184346 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t184346, ({ const Value t184345[] = {s2_82895, Value(3.0)}; call(G.mod2_3296, undefined, t184345, uint32_t(2)); })); }); Value wall5_82897 = ({ const Value t184347[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_82894, undefined, t184347, uint32_t(1)); }); Value top3_82898 = ({ const Value t184348[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_82894, undefined, t184348, uint32_t(1)); });
(void)({ const Value t184349 = P15_82893; ({ const Value t184350[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall5_82897}; invoke(t184349, NM(113), SITE(121939), t184350, uint32_t(5)); }); });
(void)({ const Value t184351[] = {K_82890, P15_82893, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_82895, made(SHAPE(561), {Value(0.34), Value(0.5)})}; call(G.panes4_3249, undefined, t184351, uint32_t(10)); });
for (Walk t184352(listed({Value((-13.0)), Value(13.0)})); t184352.next();) { Value x_82899 = t184352.now();
{
(void)({ const Value t184353 = P15_82893; ({ const Value t184354[] = {Value((num(x_82899) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall5_82897}; invoke(t184353, NM(113), SITE(121940), t184354, uint32_t(5)); }); });
(void)({ const Value t184355 = P15_82893; ({ const Value t184356[] = {listed({listed({Value((num(x_82899) - 3.0)), Value(17.0)}), listed({x_82899, Value(24.0)}), listed({add(x_82899, Value(3.0)), Value(17.0)})}), top3_82898}; invoke(t184355, NM(275), SITE(121941), t184356, uint32_t(2)); }); });
}
}
(void)({ const Value t184357 = P15_82893; ({ const Value t184358[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall5_82897}; invoke(t184357, NM(113), SITE(121942), t184358, uint32_t(5)); }); });
(void)({ const Value t184359 = P15_82893; ({ const Value t184360[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_82898}; invoke(t184359, NM(275), SITE(121943), t184360, uint32_t(2)); }); });
{ double e_82900 = 0.0;
for (; (e_82900 < 8.0); (e_82900 = (e_82900 + 1.0))) {
(void)({ const Value t184362 = P15_82893; ({ const Value t184363[] = {Value(((-12.0) + (e_82900 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall5_82897, Value(false)}; invoke(t184362, NM(113), SITE(121944), t184363, uint32_t(6)); }); });
} }
(void)({ const Value t184364[] = {K_82890, P15_82893, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8767), q2_82896, Value(object())}; call(G.plate4_3248, undefined, t184364, uint32_t(9)); });
(void)({ const Value t184365[] = {K_82890, P15_82893, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_82896, Value(1.4)}; call(G.tube4_2515, undefined, t184365, uint32_t(5)); });
return undefined;
}
// spa 101946
Value w13743(const Call& c) { Globals& G = *now_; (void)c;     Value t_83529 = c[0]; 
return Value(Jmin(1.0, ({ double t186104 = (0.06 + (0.4 * num(({ const Value t186102[] = {t_83529, Value(10.0), Value(2.0)}; call(G.bump_3405, undefined, t186102, uint32_t(3)); })))); (t186104 + (0.9 * num(({ const Value t186103[] = {t_83529, Value(19.0), Value(2.2)}; call(G.bump_3405, undefined, t186103, uint32_t(3)); })))); })));
}
// wing 107004
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value e_85790 = c[0]; 
return Value(({ double t190643 = G.WING_3624; (t190643 + (0.1 * Jmax(0.0, (-num(e_85790))))); }));
}
// lamp 107891
Value w14196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85909 = c[0]; Value d_85910 = c[1]; Value y_85911 = c[2]; Value t190782 = c[3]; if (t190782.undef()) t190782 = Value(object()); Value o_85912 = t190782; 
(void)({ const Value t190783 = get(self, NM(288), SITE(125668)); ({ const Value t190784[] = {({ Obj* t190785 = object(8); t190785->put(NM(114), X_85909); t190785->put(NM(248), d_85910); t190785->put(NM(8), y_85911); t190785->put(NM(158), Value(4.6)); t190785->put(NM(160), listed({Value(1.0), Value(0.95), Value(0.84)})); t190785->put(NM(126), Value(0.85)); t190785->put(NM(1727), Value(4.4)); copyInto(t190785, o_85912); Value{t190785}; })}; invoke(t190783, NM(2), SITE(125669), t190784, uint32_t(1)); }); });
return undefined;
}
// up 109538
Value w14337(const Call& c) { (void)c;     Value X_86870 = c[0]; 
return (less(X_86870, Value(200.0), 0) ? TX(8929) : TX(2478));
}
// function 110801
Value w14397(const Call& c) { (void)c;   const Value c2_87073 = c.fn->held_()[0];  Value q2_87079 = c[0]; Value i_87080 = c[1]; 
return (truthy(i_87080) ? ({ const Value t193734 = c2_87073; ({ Arr* t193735 = array(1); spread(t193735, q2_87079); const Value t193735r = invoke(t193734, NM(186), SITE(127177), t193735->a, uint32_t(t193735->n)); keep(t193735); t193735r; }); }) : ({ const Value t193736 = c2_87073; ({ Arr* t193737 = array(1); spread(t193737, q2_87079); const Value t193737r = invoke(t193736, NM(187), SITE(127178), t193737->a, uint32_t(t193737->n)); keep(t193737); t193737r; }); }));
}
// off3 111591
Value f14558(Value q2_87978, Value side7_87966, Value stopNear_87961) { 
return Value(function(w14559, "", 2, {side7_87966, stopNear_87961, q2_87978}, 2));
}
// function 111661
Value w14574(const Call& c) { (void)c;   const Value o_88044 = c.fn->held_()[0]; const Value e_88053 = c.fn->held_()[1];  Value f3_88058 = c[0]; 
return add(({ const Value t195243[] = {f3_88058}; call(o_88044, undefined, t195243, uint32_t(1)); }), e_88053);
}
// function 111694
Value w14593(const Call& c) { (void)c;   const Value o_88119 = c.fn->held_()[0];  Value f3_88127 = c[0]; 
return add(({ const Value t195317[] = {f3_88127}; call(o_88119, undefined, t195317, uint32_t(1)); }), Value(0.7));
}
// wander 115888
Value w14875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89200 = c[0]; Value o_89201 = c[1]; 
Value u_89202 = ({ const Value t197362[] = {o_89201, Value(120.0), Value(900.0)}; call(G.ease_259, undefined, t197362, uint32_t(3)); }); Value sd_89203 = get(get(self, NM(4), SITE(129821)), NM(137), SITE(129822));
return Value((less(u_89202, Value(0.0), 1) ? (num(u_89202) * ({ double t197367 = ({ double t197365 = (760.0 * num(({ const Value t197363[] = {sd_89203, Value(625.0), Value((num(o_89201) / 640.0)), Value((num(s2_89200) / 1900.0))}; call(G.noise2_262, undefined, t197363, uint32_t(4)); }))); (t197365 + (330.0 * num(({ const Value t197364[] = {sd_89203, Value(626.0), Value((num(o_89201) / 230.0)), Value((num(s2_89200) / 520.0))}; call(G.noise2_262, undefined, t197364, uint32_t(4)); })))); }); (t197367 + (90.0 * num(({ const Value t197366[] = {sd_89203, Value(627.0), Value((num(o_89201) / 90.0)), Value((num(s2_89200) / 200.0))}; call(G.noise2_262, undefined, t197366, uint32_t(4)); })))); })) : 0.0));
}
// function 116094
Value w14902(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_89378 = c.fn->held_()[0]; const Value D10_89379 = c.fn->held_()[1]; const Value k_89373 = c.fn->held_()[2]; const double n3_89380 = num(c.fn->held_()[3]);  Value s2_89386 = c[0]; Value i_89387 = c[1]; 
return made(SHAPE(2068), {s2_89386, out10_89378, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D10_89379, (equal(D10_89379, G.DALED_3967) ? ({ const Value t197714 = self; ({ const Value t197715[] = {s2_89386, k_89373}; invoke(t197714, NM(1906), SITE(130068), t197715, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D10_89379, G.DALED_3967) && ((!truthy(i_89387) && !truthy(({ const Value t197716 = self; ({ const Value t197717[] = {Value((num(k_89373) - 1.0))}; invoke(t197716, NM(1718), SITE(130069), t197717, uint32_t(1)); }); }))) || (equal(i_89387, Value(n3_89380)) && !truthy(({ const Value t197718 = self; ({ const Value t197719[] = {add(k_89373, Value(1.0))}; invoke(t197718, NM(1718), SITE(130070), t197719, uint32_t(1)); }); }))))))});
}
// freeOf 116392
double f14953(Value X2_89723, Value z_89724, Value seen2_89691) { Globals& G = *now_; 
double k2_89725 = 1.0;
for (Walk t198641(seen2_89691); t198641.next();) { Value g_89726 = t198641.now();
(void)(k2_89725 = ({ double t198647 = k2_89725; Jmin(t198647, ({ Value t198645 = ({ const Value t198642[] = {Value((num(get(g_89726, NM(78), SITE(130871))) - num(X2_89723))), Value(150.0), Value(230.0)}; call(G.ease_259, undefined, t198642, uint32_t(3)); }); Value t198646 = ({ const Value t198643[] = {Value((num(X2_89723) - num(get(g_89726, NM(78), SITE(130872))))), Value(14.0), Value(50.0)}; call(G.ease_259, undefined, t198643, uint32_t(3)); }); Jmax(Jmax(num(t198645), num(t198646)), num(({ const Value t198644[] = {z_89724, add(get(g_89726, NM(139), SITE(130873)), Value(36.0)), add(get(g_89726, NM(139), SITE(130874)), Value(70.0))}; call(G.ease_259, undefined, t198644, uint32_t(3)); }))); })); }));
}
return k2_89725;
}
// function 116487
Value w14960(const Call& c) { (void)c;   const Value X2_89792 = c.fn->held_()[0];  Value t_89795 = c[0]; 
return Value((less(X2_89792, add(get(t_89795, NM(78), SITE(131013)), Value(40.0)), 1) && less(X2_89792, Value((num(get(t_89795, NM(76), SITE(131014))) - 40.0)), 0)));
}
// function 116991
Value w15058(const Call& c) { (void)c;     Value i_90228 = c[0]; 
return Value(equal(get(i_90228, NM(57), SITE(131598)), TX(65)));
}
// function 117267
Value w15108(const Call& c) { Globals& G = *now_; (void)c;   const Value g_90574 = c.fn->held_()[0]; const Value ch2_90533 = c.fn->held_()[1];  Value e_90575 = c[0]; 
return Value(({ double t200039 = std::fabs(({ Value t200038 = get(e_90575, NM(78), SITE(132108)); (num(t200038) - f15106(g_90574, ch2_90533)); })); less(Value(t200039), add(get(G.STOP_813, NM(131), SITE(132109)), Value(30.0)), 0); }));
}
// free 117364
Value w15122(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_90661 = c.fn->held_()[0];   
return ({ const Value t200520 = get(self, NM(339), SITE(132756)); ({ const Value t200521[] = {t_90661}; invoke(t200520, NM(1070), SITE(132757), t200521, uint32_t(1)); }); });
}
// function 117397
Value w15127(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_90672 = truthy(c.fn->held_()[0]); const Value i_90627 = c.fn->held_()[1]; const Value H7_90673 = c.fn->held_()[2];  Value K_90674 = c[0]; 
if (shop2_90672) {
(void)({ Value t200526 = get(i_90627, NM(141), SITE(132765)); f1078(K_90674, t200526, 1.0, H7_90673, G.hush_454); });
} else {
(void)f1135(K_90674, get(i_90627, NM(141), SITE(132766)), H7_90673);
}
return undefined;
}
// soft7 117987
Value w15195(const Call& c) { (void)c;     Value u_91192 = c[0]; 
(void)(u_91192 = Value(Jmax(0.0, Jmin(1.0, num(u_91192)))));
return Value(({ double t201345 = ({ Value t201344 = u_91192; (num(t201344) * num(u_91192)); }); (t201345 * (3.0 - (2.0 * num(u_91192)))); }));
}
// got 118136
Value w15204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_91247 = c[0]; Value q2_91248 = c[1]; 
if (equal(n3_91247, get(self, NM(2785), SITE(133843)))) {
{
(void)({ const Value t201506 = q2_91248; set(self, NM(1664), t201506, SITE(133844)); t201506; });
(void)({ const double t201507 = 0.0; set(self, NM(1417), Value(t201507), SITE(133845)); t201507; });
}
}
return undefined;
}
// plate 118539
Value w15256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91475 = c[0]; Value y_91476 = c[1]; Value w_91477 = c[2]; Value h4_91478 = c[3]; 
Value d_91479 = glue({TX(260), Value((num(x_91475) - (num(w_91477) / 2.0))), TX(1), Value((num(y_91476) - (num(h4_91478) / 2.0))), TX(2577), w_91477, TX(2578), h4_91478, TX(2577), Value((-num(w_91477))), TX(262)});
(void)({ const Value t202167 = self; ({ const Value t202168[] = {d_91479, TX(2489)}; invoke(t202167, NM(202), SITE(134445), t202168, uint32_t(2)); }); });
(void)({ const Value t202169 = self; ({ const Value t202170[] = {d_91479, Value(0.5), TX(242), Value(0.7)}; invoke(t202169, NM(204), SITE(134446), t202170, uint32_t(4)); }); });
return undefined;
}
// blur2 118557
Value w15260(const Call& c) { (void)c;     Box* l_91490 = box(c[0]); Value r_91491 = c[1]; 
{ double k_91492 = 0.0;
for (; (k_91492 < 2.0); (k_91492 = (k_91492 + 1.0))) {
{
Value s2_91493 = listed({Value(0.0)});
for (Walk t202187(l_91490->v); t202187.next();) { Value v_91494 = t202187.now();
(void)({ const Value t202188 = s2_91493; ({ const Value t202189[] = {add(({ const Value t202190 = s2_91493; ({ const Value t202191[] = {Value((-1.0))}; invoke(t202190, NM(54), SITE(134447), t202191, uint32_t(1)); }); }), v_91494)}; invoke(t202188, NM(2), SITE(134448), t202189, uint32_t(1)); }); });
}
(void)(l_91490->v = ({ const Value t202192 = l_91490->v; ({ const Value t202193[] = {Value(function(w15261, "", 2, {r_91491, Value(reinterpret_cast<uint64_t>(l_91490), 0), s2_91493}, 2))}; invoke(t202192, NM(16), SITE(134449), t202193, uint32_t(1)); }); }));
}
} }
return l_91490->v;
}
// nose 120276
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91691 = c[0]; 
(void)({ const Value t202683 = P15_91691; ({ const Value t202684[] = {TX(9042), Value(2.6), TX(242), Value(1.0)}; invoke(t202683, NM(570), SITE(134607), t202684, uint32_t(4)); }); });
(void)f4912(P15_91691, TX(9043), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t202685 = P15_91691; ({ const Value t202686[] = {TX(1937), ({ const Value t202687[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov2_4026, undefined, t202687, uint32_t(4)); })}; invoke(t202685, NM(287), SITE(134608), t202686, uint32_t(2)); }); });
(void)({ const Value t202688[] = {P15_91691, ({ const Value t202689[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_4027, undefined, t202689, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_4050, undefined, t202688, uint32_t(4)); });
(void)({ const Value t202690 = P15_91691; ({ const Value t202691[] = {({ const Value t202692[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov2_4026, undefined, t202692, uint32_t(4)); }), TX(242)}; invoke(t202690, NM(127), SITE(134609), t202691, uint32_t(2)); }); });
(void)f4922(P15_91691, 62.0, 32.0, 3.4);
return undefined;
}
// lid 120619
Value w15350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91771 = c[0]; 
(void)({ const Value t202969[] = {P15_91771, ({ const Value t202970[] = {G.PICK_4075}; call(G.shell2_4030, undefined, t202970, uint32_t(1)); }), Value(function(w15351, "", 0, {P15_91771}, 2))}; call(G.inside9_4032, undefined, t202969, uint32_t(3)); });
(void)({ const Value t202971 = P15_91771; ({ const Value t202972[] = {({ const Value t202973[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx2_4025, undefined, t202973, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(289)})})}; invoke(t202971, NM(266), SITE(134704), t202972, uint32_t(4)); }); });
return undefined;
}
// nose 121135
Value w15384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91857 = c[0]; 
Value v_91858 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4930(P15_91857, v_91858, made(SHAPE(702), {Value(0.0), Value(2.4)}));
(void)({ const Value t203647[] = {P15_91857, ({ Arr* t203648 = array(1); spread(t203648, v_91858); const Value t203648r = call(G.pan2_4027, undefined, t203648->a, uint32_t(t203648->n)); keep(t203648); t203648r; }), Value(function(w15385, "", 0, {P15_91857}, 2))}; call(G.inside9_4032, undefined, t203647, uint32_t(3)); });
(void)({ const Value t203649[] = {P15_91857, Value(136.0), Value(112.0)}; call(G.wipe2_4042, undefined, t203649, uint32_t(3)); });
(void)({ Value t203651 = ({ const Value t203650[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_4024, undefined, t203650, uint32_t(4)); }); f4912(P15_91857, t203651, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203652 = P15_91857; ({ const Value t203653[] = {({ const Value t203654[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov2_4026, undefined, t203654, uint32_t(3)); }), Value(0.8), TX(2619), Value(0.7)}; invoke(t203652, NM(570), SITE(134888), t203653, uint32_t(4)); }); });
(void)({ const Value t203655 = P15_91857; ({ const Value t203656[] = {TX(1937), ({ const Value t203657[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_4024, undefined, t203657, uint32_t(4)); })}; invoke(t203655, NM(287), SITE(134889), t203656, uint32_t(2)); }); });
(void)({ const Value t203658[] = {P15_91857, ({ const Value t203659[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_4027, undefined, t203659, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_4050, undefined, t203658, uint32_t(4)); });
(void)({ const Value t203660[] = {P15_91857, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_4049, undefined, t203660, uint32_t(6)); });
(void)({ const Value t203661[] = {P15_91857, Value(42.0), Value(70.0), TX(387), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7255, undefined, t203661, uint32_t(7)); });
(void)({ const Value t203662[] = {P15_91857, Value(57.0), TX(2597)}; call(G.plate5_7256, undefined, t203662, uint32_t(3)); });
(void)({ const Value t203663 = P15_91857; ({ const Value t203664[] = {({ const Value t203665[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov2_4026, undefined, t203665, uint32_t(4)); }), TX(242)}; invoke(t203663, NM(127), SITE(134890), t203664, uint32_t(2)); }); });
(void)f4922(P15_91857, 88.0, 57.0, 4.6);
(void)({ const Value t203666 = P15_91857; ({ const Value t203667[] = {({ const Value t203668[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx2_4025, undefined, t203668, uint32_t(5)); }), TX(365)}; invoke(t203666, NM(127), SITE(134891), t203667, uint32_t(2)); }); });
return undefined;
}
// rgb8 123409
Value w15558(const Call& c) { (void)c;     Value s2_92283 = c[0]; 
return ({ const Value t206011 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t206012[] = {Value(function(w15559, "", 1, {s2_92283}, 2))}; invoke(t206011, NM(16), SITE(135603), t206012, uint32_t(1)); }); });
}
// nose 124149
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92412 = c[0]; 
(void)({ Value t206996 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4930(P15_92412, t206996, made(SHAPE(702), {Value(0.0), Value(2.4)})); });
(void)({ const Value t206997 = P15_92412; ({ const Value t206998[] = {({ const Value t206999[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_4024, undefined, t206999, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t206997, NM(1869), SITE(135989), t206998, uint32_t(4)); }); });
(void)({ const Value t207000[] = {P15_92412, TX(212), ({ const Value t207001[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_4024, undefined, t207001, uint32_t(4)); })}; call(G.strip2_4144, undefined, t207000, uint32_t(3)); });
(void)({ const Value t207002[] = {P15_92412, TX(1937), ({ const Value t207003[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx2_4025, undefined, t207003, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207002, uint32_t(3)); });
(void)({ const Value t207004 = P15_92412; ({ const Value t207005[] = {({ const Value t207006[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx2_4025, undefined, t207006, uint32_t(5)); }), TX(2632)}; invoke(t207004, NM(202), SITE(135990), t207005, uint32_t(2)); }); });
return undefined;
}
// first 124453
Value w15630(const Call& c) { (void)c;     Value P15_92476 = c[0]; 
(void)({ const Value t207297 = P15_92476; ({ const Value t207298[] = {TX(9322), Value(1.2), TX(2619), Value(1.0)}; invoke(t207297, NM(204), SITE(136074), t207298, uint32_t(4)); }); });
(void)({ const Value t207299 = P15_92476; ({ const Value t207300[] = {TX(9323), TX(2632)}; invoke(t207299, NM(202), SITE(136075), t207300, uint32_t(2)); }); });
(void)({ const Value t207301 = P15_92476; ({ const Value t207302[] = {TX(9323), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207301, NM(266), SITE(136076), t207302, uint32_t(4)); }); });
return undefined;
}
// D10 126954
double f15752(Value m3_93147, Value n3_93148) { 
return ({ const double t212097 = ({ double t212096 = ({ Value t212094 = element(m3_93147, 0.0); (num(t212094) - num(element(n3_93148, 0.0))); }); Jhypot(t212096, ({ Value t212095 = element(m3_93147, 1.0); (num(t212095) - num(element(n3_93148, 1.0))); })); }); truthy(t212097) ? t212097 : 0.000001; });
}
// rear 127121
Value w15777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93276 = c[0]; 
(void)({ const Value t212319 = P15_93276; ({ const Value t212320[] = {({ const Value t212321[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_4186, undefined, t212321, uint32_t(4)); }), TX(242)}; invoke(t212319, NM(202), SITE(137804), t212320, uint32_t(2)); }); });
(void)({ const Value t212322 = P15_93276; ({ const Value t212323[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t212322, NM(719), SITE(137805), t212323, uint32_t(3)); }); });
(void)({ const Value t212324[] = {P15_93276, ({ const Value t212325[] = {G.E41r_4210}; call(G.half2_4181, undefined, t212325, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_4188, undefined, t212324, uint32_t(6)); });
(void)({ const Value t212326 = P15_93276; ({ const Value t212327[] = {({ const Value t212328[] = {TX(10246)}; call(G.run4_4184, undefined, t212328, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t212326, NM(570), SITE(137806), t212327, uint32_t(4)); }); });
(void)({ const Value t212329 = P15_93276; ({ const Value t212330[] = {({ const Value t212331[] = {TX(10247)}; call(G.half2_4181, undefined, t212331, uint32_t(1)); }), TX(242)}; invoke(t212329, NM(202), SITE(137807), t212330, uint32_t(2)); }); });
(void)({ const Value t212332 = P15_93276; ({ const Value t212333[] = {({ const Value t212334[] = {TX(10248)}; call(G.half2_4181, undefined, t212334, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(349)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t212332, NM(266), SITE(137808), t212333, uint32_t(4)); }); });
Value S37_93277 = ({ const Value t212335[] = {TX(10249)}; call(G.half2_4181, undefined, t212335, uint32_t(1)); });
(void)({ const Value t212336 = P15_93276; ({ const Value t212337[] = {({ const Value t212338[] = {TX(10250)}; call(G.half2_4181, undefined, t212338, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t212336, NM(202), SITE(137809), t212337, uint32_t(3)); }); });
(void)({ const Value t212339 = P15_93276; ({ const Value t212340[] = {S37_93277}; invoke(t212339, NM(202), SITE(137810), t212340, uint32_t(1)); }); });
(void)({ const Value t212341 = P15_93276; ({ const Value t212342[] = {S37_93277, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1850), Value(0.62)}), listed({Value(0.3), TX(356), Value(0.3)}), listed({Value(0.55), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t212341, NM(266), SITE(137811), t212342, uint32_t(4)); }); });
(void)({ const Value t212343 = P15_93276; ({ const Value t212344[] = {({ const Value t212345[] = {TX(10251)}; call(G.arch2_4182, undefined, t212345, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t212343, NM(204), SITE(137812), t212344, uint32_t(4)); }); });
(void)({ const Value t212346 = P15_93276; ({ const Value t212347[] = {({ const Value t212348[] = {TX(10252)}; call(G.run4_4184, undefined, t212348, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.35)}; invoke(t212346, NM(570), SITE(137813), t212347, uint32_t(4)); }); });
(void)({ const Value t212349 = P15_93276; ({ const Value t212350[] = {({ const Value t212351[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_4186, undefined, t212351, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t212349, NM(202), SITE(137814), t212350, uint32_t(3)); }); });
(void)({ const Value t212352 = P15_93276; ({ const Value t212353[] = {TX(362), ({ const Value t212354[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_4186, undefined, t212354, uint32_t(5)); }), TX(8997)}; invoke(t212352, NM(287), SITE(137815), t212353, uint32_t(3)); }); });
(void)({ const Value t212355 = P15_93276; ({ const Value t212356[] = {({ const Value t212357[] = {TX(10253)}; call(G.half2_4181, undefined, t212357, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.02)})})}; invoke(t212355, NM(266), SITE(137816), t212356, uint32_t(4)); }); });
(void)({ const Value t212358 = P15_93276; ({ const Value t212359[] = {({ const Value t212360[] = {TX(10254)}; call(G.arch2_4182, undefined, t212360, uint32_t(1)); }), Value(0.35), TX(289), Value(0.4)}; invoke(t212358, NM(204), SITE(137817), t212359, uint32_t(4)); }); });
(void)({ const Value t212361 = P15_93276; ({ const Value t212362[] = {({ const Value t212363[] = {TX(10255)}; call(G.run4_4184, undefined, t212363, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t212361, NM(570), SITE(137818), t212362, uint32_t(4)); }); });
(void)({ const Value t212364 = P15_93276; ({ const Value t212365[] = {({ const Value t212366[] = {TX(10256)}; call(G.run4_4184, undefined, t212366, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.85)}; invoke(t212364, NM(570), SITE(137819), t212365, uint32_t(4)); }); });
Value H6_93278 = ({ const Value t212367[] = {TX(10257)}; call(G.half2_4181, undefined, t212367, uint32_t(1)); });
(void)({ const Value t212368 = P15_93276; ({ const Value t212369[] = {H6_93278, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.6), TX(356), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t212368, NM(266), SITE(137820), t212369, uint32_t(4)); }); });
(void)({ const Value t212370 = P15_93276; ({ const Value t212371[] = {H6_93278, Value(0.35), TX(2576), Value(0.35)}; invoke(t212370, NM(204), SITE(137821), t212371, uint32_t(4)); }); });
(void)({ const Value t212372 = P15_93276; ({ const Value t212373[] = {({ const Value t212374[] = {TX(10258)}; call(G.arch2_4182, undefined, t212374, uint32_t(1)); }), Value(0.5), TX(289), Value(0.4)}; invoke(t212372, NM(204), SITE(137822), t212373, uint32_t(4)); }); });
(void)({ const Value t212375 = P15_93276; ({ const Value t212376[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t212375, NM(631), SITE(137823), t212376, uint32_t(4)); }); });
Value G17_93279 = ({ const Value t212377[] = {TX(10259)}; call(G.half2_4181, undefined, t212377, uint32_t(1)); });
(void)({ const Value t212378 = P15_93276; ({ const Value t212379[] = {G17_93279}; invoke(t212378, NM(202), SITE(137824), t212379, uint32_t(1)); }); });
(void)({ const Value t212380 = P15_93276; ({ const Value t212381[] = {G17_93279, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(0.5), TX(289), Value(0.25)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t212380, NM(266), SITE(137825), t212381, uint32_t(4)); }); });
(void)({ const Value t212382 = P15_93276; ({ const Value t212383[] = {({ const Value t212384[] = {TX(10260)}; call(G.arch2_4182, undefined, t212384, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t212382, NM(204), SITE(137826), t212383, uint32_t(4)); }); });
Value L3_93280 = TX(10261);
(void)({ const Value t212385 = P15_93276; ({ const Value t212386[] = {({ const Value t212387[] = {TX(10262)}; call(G.shut_4183, undefined, t212387, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212385, NM(127), SITE(137827), t212386, uint32_t(2)); }); });
(void)({ const Value t212388 = P15_93276; ({ const Value t212389[] = {({ const Value t212390[] = {L3_93280}; call(G.shut_4183, undefined, t212390, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t212388, NM(127), SITE(137828), t212389, uint32_t(2)); }); });
(void)({ const Value t212391 = P15_93276; ({ const Value t212392[] = {({ const Value t212393[] = {L3_93280}; call(G.shut_4183, undefined, t212393, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t212391, NM(1869), SITE(137829), t212392, uint32_t(4)); }); });
for (Walk t212394(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t212394.next();) { Value y_93283 = t212394.now();
(void)({ const Value t212395 = P15_93276; ({ const Value t212396[] = {glue({TX(10263), y_93283, TX(10264)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t212395, NM(570), SITE(137830), t212396, uint32_t(4)); }); });
}
(void)({ const Value t212397 = P15_93276; ({ const Value t212398[] = {TX(47), ({ const Value t212399[] = {TX(10265)}; call(G.shut_4183, undefined, t212399, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t212397, NM(287), SITE(137831), t212398, uint32_t(3)); }); });
(void)({ const Value t212400 = P15_93276; ({ const Value t212401[] = {TX(1937), ({ const Value t212402[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov3_4185, undefined, t212402, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t212400, NM(287), SITE(137832), t212401, uint32_t(3)); }); });
(void)({ const Value t212403 = P15_93276; ({ const Value t212404[] = {({ const Value t212405[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov3_4185, undefined, t212405, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t212403, NM(570), SITE(137833), t212404, uint32_t(4)); }); });
(void)({ const Value t212406 = P15_93276; ({ const Value t212407[] = {({ const Value t212408[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov3_4185, undefined, t212408, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t212406, NM(570), SITE(137834), t212407, uint32_t(4)); }); });
(void)({ const Value t212409 = P15_93276; ({ const Value t212410[] = {({ const Value t212411[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov3_4185, undefined, t212411, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t212409, NM(570), SITE(137835), t212410, uint32_t(4)); }); });
(void)({ const Value t212412 = P15_93276; ({ const Value t212413[] = {({ const Value t212414[] = {TX(10266)}; call(G.shut_4183, undefined, t212414, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t212412, NM(127), SITE(137836), t212413, uint32_t(2)); }); });
(void)({ const Value t212415 = P15_93276; ({ const Value t212416[] = {({ const Value t212417[] = {L3_93280}; call(G.shut_4183, undefined, t212417, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t212415, NM(1869), SITE(137837), t212416, uint32_t(4)); }); });
(void)({ const Value t212418 = P15_93276; ({ const Value t212419[] = {({ const Value t212420[] = {TX(10267)}; call(G.run4_4184, undefined, t212420, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.75)}; invoke(t212418, NM(570), SITE(137838), t212419, uint32_t(4)); }); });
(void)({ const Value t212421 = P15_93276; ({ const Value t212422[] = {({ const Value t212423[] = {TX(10268)}; call(G.half2_4181, undefined, t212423, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t212421, NM(266), SITE(137839), t212422, uint32_t(4)); }); });
(void)({ const Value t212424 = P15_93276; ({ const Value t212425[] = {({ const Value t212426[] = {TX(10269)}; call(G.half2_4181, undefined, t212426, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(356), Value(0.36)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t212424, NM(266), SITE(137840), t212425, uint32_t(4)); }); });
(void)({ const Value t212427 = P15_93276; ({ const Value t212428[] = {({ const Value t212429[] = {TX(10270)}; call(G.shut_4183, undefined, t212429, uint32_t(1)); }), TX(242)}; invoke(t212427, NM(127), SITE(137841), t212428, uint32_t(2)); }); });
(void)({ const Value t212430 = P15_93276; ({ const Value t212431[] = {({ const Value t212432[] = {TX(10270)}; call(G.shut_4183, undefined, t212432, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t212430, NM(1869), SITE(137842), t212431, uint32_t(4)); }); });
(void)({ const Value t212433 = P15_93276; ({ const Value t212434[] = {({ const Value t212435[] = {TX(10271)}; call(G.run4_4184, undefined, t212435, uint32_t(1)); }), Value(0.5), TX(289), Value(0.4)}; invoke(t212433, NM(570), SITE(137843), t212434, uint32_t(4)); }); });
Value D10_93281 = ({ const Value t212436[] = {TX(10272)}; call(G.half2_4181, undefined, t212436, uint32_t(1)); });
(void)({ const Value t212437 = P15_93276; ({ const Value t212438[] = {D10_93281, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t212437, NM(202), SITE(137844), t212438, uint32_t(2)); }); });
(void)({ const Value t212439 = P15_93276; ({ const Value t212440[] = {D10_93281, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.55), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t212439, NM(266), SITE(137845), t212440, uint32_t(4)); }); });
(void)({ const Value t212441 = P15_93276; ({ const Value t212442[] = {({ const Value t212443[] = {TX(10273)}; call(G.arch2_4182, undefined, t212443, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.8)}; invoke(t212441, NM(204), SITE(137846), t212442, uint32_t(4)); }); });
(void)({ const Value t212444 = P15_93276; ({ const Value t212445[] = {({ const Value t212446[] = {TX(10274)}; call(G.half2_4181, undefined, t212446, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212444, NM(202), SITE(137847), t212445, uint32_t(2)); }); });
(void)({ const Value t212447 = P15_93276; ({ const Value t212448[] = {({ const Value t212449[] = {TX(10275)}; call(G.arch2_4182, undefined, t212449, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t212447, NM(204), SITE(137848), t212448, uint32_t(4)); }); });
(void)({ const Value t212450 = P15_93276; ({ const Value t212451[] = {({ const Value t212452[] = {TX(10276)}; call(G.half2_4181, undefined, t212452, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t212450, NM(266), SITE(137849), t212451, uint32_t(4)); }); });
Value T5_93282 = ({ const Value t212453[] = {TX(10277)}; call(G.half2_4181, undefined, t212453, uint32_t(1)); });
(void)({ const Value t212454 = P15_93276; ({ const Value t212455[] = {T5_93282, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t212454, NM(202), SITE(137850), t212455, uint32_t(2)); }); });
(void)({ const Value t212456 = P15_93276; ({ const Value t212457[] = {T5_93282, Value(0.4), TX(242), Value(0.8)}; invoke(t212456, NM(204), SITE(137851), t212457, uint32_t(4)); }); });
(void)({ const Value t212458 = P15_93276; ({ const Value t212459[] = {({ const Value t212460[] = {TX(10278)}; call(G.half2_4181, undefined, t212460, uint32_t(1)); }), TX(242)}; invoke(t212458, NM(202), SITE(137852), t212459, uint32_t(2)); }); });
{ double y_93284 = 20.0;
for (; (y_93284 < 31.0); (void)(y_93284 = (y_93284 + 1.5))) {
(void)({ const Value t212462 = P15_93276; ({ const Value t212463[] = {glue({TX(260), ({ const Value t212464[] = {Value(((-16.4) - ((y_93284 - 20.0) * 0.3)))}; call(G.R_4177, undefined, t212464, uint32_t(1)); }), TX(1), Value(y_93284), TX(9422), ({ const Value t212465[] = {Value((16.4 + ((y_93284 - 20.0) * 0.3)))}; call(G.R_4177, undefined, t212465, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t212462, NM(204), SITE(137853), t212463, uint32_t(4)); }); });
} }
{ double x_93285 = (-15.0);
for (; (x_93285 <= 15.0); (void)(x_93285 = (x_93285 + 1.9))) {
(void)({ const Value t212467 = P15_93276; ({ const Value t212468[] = {glue({TX(260), Value(x_93285), TX(10279)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t212467, NM(204), SITE(137854), t212468, uint32_t(4)); }); });
} }
(void)({ const Value t212469 = P15_93276; ({ const Value t212470[] = {({ const Value t212471[] = {TX(10280)}; call(G.shut_4183, undefined, t212471, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t212469, NM(127), SITE(137855), t212470, uint32_t(2)); }); });
for (Walk t212472(listed({Value((-1.0)), Value(1.0)})); t212472.next();) { Value s2_93286 = t212472.now();
{
(void)({ const Value t212473 = P15_93276; ({ const Value t212474[] = {({ const Value t212475[] = {Value((num(s2_93286) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov3_4185, undefined, t212475, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t212473, NM(202), SITE(137856), t212474, uint32_t(3)); }); });
(void)({ const Value t212476 = P15_93276; ({ const Value t212477[] = {Value((num(s2_93286) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t212476, NM(898), SITE(137857), t212477, uint32_t(5)); }); });
(void)({ const Value t212478 = P15_93276; ({ const Value t212479[] = {({ const Value t212480[] = {Value((num(s2_93286) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov3_4185, undefined, t212480, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t212478, NM(204), SITE(137858), t212479, uint32_t(4)); }); });
}
}
(void)({ const Value t212481 = P15_93276; ({ const Value t212482[] = {({ const Value t212483[] = {TX(10281)}; call(G.run4_4184, undefined, t212483, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t212481, NM(570), SITE(137859), t212482, uint32_t(4)); }); });
return undefined;
}
// function 129306
Value w15852(const Call& c) { (void)c;   const Value p_93656 = c.fn->held_()[0]; const Value j_93663 = c.fn->held_()[1];  Value a2_93664 = c[0]; Value v_93665 = c[1]; Value m3_93666 = c[2]; 
return add(a2_93664, Value((num(v_93665) * num(element(p_93656, add(Value((num(m3_93666) * 2.0)), j_93663))))));
}
// rear 130339
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93903 = c[0]; 
Value D10_93904 = ({ const Value t218489[] = {G.B22_4254}; call(G.sym_4232, undefined, t218489, uint32_t(1)); }); Value R5_93905 = ({ const Value t218490[] = {TX(11481)}; call(G.sym_4232, undefined, t218490, uint32_t(1)); });
(void)({ const Value t218491 = P15_93903; ({ const Value t218492[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t218491, NM(719), SITE(139965), t218492, uint32_t(3)); }); });
(void)({ const Value t218493[] = {P15_93903, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4238, undefined, t218493, uint32_t(4)); });
(void)({ const Value t218494 = P15_93903; ({ const Value t218495[] = {TX(11482), TX(2602)}; invoke(t218494, NM(202), SITE(139966), t218495, uint32_t(2)); }); });
(void)({ const Value t218496 = P15_93903; ({ const Value t218497[] = {({ const Value t218498[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_4234, undefined, t218498, uint32_t(4)); }), TX(242)}; invoke(t218496, NM(202), SITE(139967), t218497, uint32_t(2)); }); });
(void)({ const Value t218499 = P15_93903; ({ const Value t218500[] = {D10_93904}; invoke(t218499, NM(202), SITE(139968), t218500, uint32_t(1)); }); });
(void)({ const Value t218501[] = {P15_93903, D10_93904, Value(86.0), Value(36.0), Value(182.0)}; call(G.round12_4236, undefined, t218501, uint32_t(5)); });
(void)({ const Value t218502[] = {P15_93903, D10_93904, Value(90.0), Value(112.0), Value(125.0), TX(289), Value(0.22)}; call(G.band6_4237, undefined, t218502, uint32_t(7)); });
(void)({ const Value t218503 = P15_93903; ({ const Value t218504[] = {R5_93905, TX(2632)}; invoke(t218503, NM(202), SITE(139969), t218504, uint32_t(2)); }); });
(void)({ const Value t218505 = P15_93903; ({ const Value t218506[] = {R5_93905, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t218505, NM(266), SITE(139970), t218506, uint32_t(4)); }); });
(void)({ const Value t218507 = P15_93903; ({ const Value t218508[] = {({ const Value t218509[] = {TX(11483)}; call(G.sym_4232, undefined, t218509, uint32_t(1)); })}; invoke(t218507, NM(202), SITE(139971), t218508, uint32_t(1)); }); });
(void)({ const Value t218510 = P15_93903; ({ const Value t218511[] = {({ const Value t218512[] = {TX(11483)}; call(G.sym_4232, undefined, t218512, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t218510, NM(266), SITE(139972), t218511, uint32_t(4)); }); });
Value m3_93906 = ({ const Value t218513[] = {TX(11484)}; call(G.sym_4232, undefined, t218513, uint32_t(1)); });
(void)({ const Value t218514 = P15_93903; ({ const Value t218515[] = {m3_93906, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(356), Value(0.7)}), listed({Value(0.25), TX(356), Value(0.1)}), listed({Value(0.7), TX(289), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.0)})})}; invoke(t218514, NM(266), SITE(139973), t218515, uint32_t(4)); }); });
(void)({ const Value t218516 = P15_93903; ({ const Value t218517[] = {TX(11485), Value(0.45), TX(2576), Value(0.55)}; invoke(t218516, NM(204), SITE(139974), t218517, uint32_t(4)); }); });
(void)({ const Value t218518 = P15_93903; ({ const Value t218519[] = {TX(11486), Value(0.55), TX(2576), Value(0.85)}; invoke(t218518, NM(570), SITE(139975), t218519, uint32_t(4)); }); });
Value W9_93907 = TX(11487);
(void)({ const Value t218520[] = {P15_93903, W9_93907, TX(11488), Value(136.0), Value(172.0)}; call(G.pane7_4239, undefined, t218520, uint32_t(5)); });
(void)({ const Value t218521 = P15_93903; ({ const Value t218522[] = {W9_93907, Value(0.5), TX(2576), Value(0.7)}; invoke(t218521, NM(204), SITE(139976), t218522, uint32_t(4)); }); });
(void)({ const Value t218523 = P15_93903; ({ const Value t218524[] = {({ const Value t218525[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4235, undefined, t218525, uint32_t(5)); }), TX(363)}; invoke(t218523, NM(202), SITE(139977), t218524, uint32_t(2)); }); });
(void)({ const Value t218526 = P15_93903; ({ const Value t218527[] = {({ const Value t218528[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_4235, undefined, t218528, uint32_t(5)); }), TX(2603), Value(0.8)}; invoke(t218526, NM(202), SITE(139978), t218527, uint32_t(3)); }); });
(void)({ const Value t218529 = P15_93903; ({ const Value t218530[] = {({ const Value t218531[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4235, undefined, t218531, uint32_t(5)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t218529, NM(204), SITE(139979), t218530, uint32_t(4)); }); });
(void)({ const Value t218532 = P15_93903; ({ const Value t218533[] = {TX(11489), Value(0.5), TX(2576), Value(0.8)}; invoke(t218532, NM(570), SITE(139980), t218533, uint32_t(4)); }); });
Value N8_93908 = ({ const Value t218534[] = {TX(11490)}; call(G.sym_4232, undefined, t218534, uint32_t(1)); });
(void)({ const Value t218535 = P15_93903; ({ const Value t218536[] = {N8_93908, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.6), TX(356), Value(0.15)}), listed({Value(0.88), TX(1850), Value(0.55)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t218535, NM(266), SITE(139981), t218536, uint32_t(4)); }); });
(void)({ const Value t218537 = P15_93903; ({ const Value t218538[] = {TX(11491), Value(0.4), TX(356), Value(0.7)}; invoke(t218537, NM(204), SITE(139982), t218538, uint32_t(4)); }); });
(void)({ const Value t218539 = P15_93903; ({ const Value t218540[] = {TX(11492), Value(0.5), TX(289), Value(0.35)}; invoke(t218539, NM(204), SITE(139983), t218540, uint32_t(4)); }); });
(void)({ const Value t218541 = P15_93903; ({ const Value t218542[] = {({ const Value t218543[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_4235, undefined, t218543, uint32_t(5)); }), TX(2603)}; invoke(t218541, NM(202), SITE(139984), t218542, uint32_t(2)); }); });
(void)({ const Value t218544 = P15_93903; ({ const Value t218545[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t218544, NM(631), SITE(139985), t218545, uint32_t(4)); }); });
Value T5_93909 = TX(11493); Value t_93910 = TX(11494);
(void)({ const Value t218546 = P15_93903; ({ const Value t218547[] = {T5_93909, TX(2619)}; invoke(t218546, NM(127), SITE(139986), t218547, uint32_t(2)); }); });
(void)({ const Value t218548 = P15_93903; ({ const Value t218549[] = {T5_93909, Value(0.35), TX(2576), Value(0.7)}; invoke(t218548, NM(570), SITE(139987), t218549, uint32_t(4)); }); });
(void)({ const Value t218550 = P15_93903; ({ const Value t218551[] = {TX(47), t_93910, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t218550, NM(287), SITE(139988), t218551, uint32_t(3)); }); });
(void)({ const Value t218552 = P15_93903; ({ const Value t218553[] = {TX(1937), TX(11495), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t218552, NM(287), SITE(139989), t218553, uint32_t(3)); }); });
{ double x_93913 = 59.0;
for (; (x_93913 < 67.6); (void)(x_93913 = (x_93913 + 1.3))) {
(void)({ const Value t218555 = P15_93903; ({ const Value t218556[] = {glue({TX(260), Value(x_93913), TX(11496), Value(x_93913), TX(1), Value((77.8 - (Jpow(std::fabs((x_93913 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8997), Value(0.7)}; invoke(t218555, NM(570), SITE(139990), t218556, uint32_t(4)); }); });
} }
Value V5_93911 = ({ const Value t218557[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_4235, undefined, t218557, uint32_t(5)); });
(void)({ const Value t218558 = P15_93903; ({ const Value t218559[] = {V5_93911, TX(2619)}; invoke(t218558, NM(127), SITE(139991), t218559, uint32_t(2)); }); });
(void)({ const Value t218560 = P15_93903; ({ const Value t218561[] = {V5_93911, Value(0.35), TX(2576), Value(0.7)}; invoke(t218560, NM(570), SITE(139992), t218561, uint32_t(4)); }); });
(void)({ const Value t218562 = P15_93903; ({ const Value t218563[] = {TX(2595), ({ const Value t218564[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_4235, undefined, t218564, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t218562, NM(287), SITE(139993), t218563, uint32_t(3)); }); });
{ double x_93914 = 59.6;
for (; (x_93914 < 67.0); (void)(x_93914 = (x_93914 + 1.2))) {
(void)({ const Value t218566 = P15_93903; ({ const Value t218567[] = {glue({TX(260), Value(x_93914), TX(11497)}), Value(0.25), TX(2603), Value(0.6)}; invoke(t218566, NM(570), SITE(139994), t218567, uint32_t(4)); }); });
} }
Value K_93912 = ({ const Value t218568[] = {TX(11498)}; call(G.sym_4232, undefined, t218568, uint32_t(1)); });
(void)({ const Value t218569 = P15_93903; ({ const Value t218570[] = {K_93912, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t218569, NM(202), SITE(139995), t218570, uint32_t(2)); }); });
(void)({ const Value t218571 = P15_93903; ({ const Value t218572[] = {K_93912, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2576), Value(0.6)}), listed({Value(0.25), TX(2576), Value(0.22)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(0.66), TX(263), Value(0.5)}), listed({Value(0.8), TX(2576), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t218571, NM(266), SITE(139996), t218572, uint32_t(4)); }); });
(void)({ const Value t218573 = P15_93903; ({ const Value t218574[] = {K_93912, Value(0.4), TX(2576), Value(0.7)}; invoke(t218573, NM(204), SITE(139997), t218574, uint32_t(4)); }); });
return undefined;
}
// front 134857
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95087 = c[0]; 
(void)({ const Value t226419 = P15_95087; ({ const Value t226420[] = {({ const Value t226421[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_4186, undefined, t226421, uint32_t(4)); }), TX(242)}; invoke(t226419, NM(202), SITE(143019), t226420, uint32_t(2)); }); });
(void)({ const Value t226422 = P15_95087; ({ const Value t226423[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t226422, NM(719), SITE(143020), t226423, uint32_t(3)); }); });
(void)({ const Value t226424[] = {P15_95087, ({ const Value t226425[] = {G.E48f_4332}; call(G.half2_4181, undefined, t226425, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_4188, undefined, t226424, uint32_t(6)); });
(void)({ const Value t226426[] = {P15_95087, ({ const Value t226427[] = {TX(13051)}; call(G.half2_4181, undefined, t226427, uint32_t(1)); }), ({ const Value t226428[] = {TX(13052)}; call(G.half2_4181, undefined, t226428, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane6_4190, undefined, t226426, uint32_t(5)); });
(void)({ const Value t226429 = P15_95087; ({ const Value t226430[] = {({ const Value t226431[] = {TX(13053)}; call(G.run4_4184, undefined, t226431, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226429, NM(204), SITE(143021), t226430, uint32_t(4)); }); });
(void)({ const Value t226432 = P15_95087; ({ const Value t226433[] = {({ const Value t226434[] = {TX(13054)}; call(G.run4_4184, undefined, t226434, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t226432, NM(204), SITE(143022), t226433, uint32_t(4)); }); });
(void)({ const Value t226435 = P15_95087; ({ const Value t226436[] = {({ const Value t226437[] = {TX(13055)}; call(G.half2_4181, undefined, t226437, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.3), TX(289), Value(0.42)}), listed({Value(0.62), TX(289), Value(0.16)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t226435, NM(266), SITE(143023), t226436, uint32_t(4)); }); });
(void)({ const Value t226438 = P15_95087; ({ const Value t226439[] = {({ const Value t226440[] = {TX(13056)}; call(G.shut_4183, undefined, t226440, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t226438, NM(1869), SITE(143024), t226439, uint32_t(4)); }); });
(void)({ const Value t226441 = P15_95087; ({ const Value t226442[] = {({ const Value t226443[] = {TX(13057)}; call(G.run4_4184, undefined, t226443, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t226441, NM(570), SITE(143025), t226442, uint32_t(4)); }); });
(void)({ const Value t226444 = P15_95087; ({ const Value t226445[] = {({ const Value t226446[] = {TX(13058)}; call(G.arch2_4182, undefined, t226446, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t226444, NM(204), SITE(143026), t226445, uint32_t(4)); }); });
(void)({ const Value t226447 = P15_95087; ({ const Value t226448[] = {({ const Value t226449[] = {TX(13059)}; call(G.arch2_4182, undefined, t226449, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.4)}; invoke(t226447, NM(204), SITE(143027), t226448, uint32_t(4)); }); });
if (truthy(({ const Value t226450[] = {P15_95087}; call(G.LIT4_4196, undefined, t226450, uint32_t(1)); }))) {
{
(void)({ const Value t226451 = P15_95087; ({ const Value t226452[] = {({ const Value t226453[] = {TX(13060)}; call(G.shut_4183, undefined, t226453, uint32_t(1)); }), TX(242)}; invoke(t226451, NM(127), SITE(143028), t226452, uint32_t(2)); }); });
(void)({ const Value t226454 = P15_95087; ({ const Value t226455[] = {({ const Value t226456[] = {TX(13061)}; call(G.shut_4183, undefined, t226456, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(289)})})}; invoke(t226454, NM(1869), SITE(143029), t226455, uint32_t(4)); }); });
(void)({ const Value t226457 = P15_95087; ({ const Value t226458[] = {TX(212), ({ const Value t226459[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4186, undefined, t226459, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t226457, NM(287), SITE(143030), t226458, uint32_t(3)); }); });
(void)({ const Value t226460 = P15_95087; ({ const Value t226461[] = {({ const Value t226462[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4186, undefined, t226462, uint32_t(5)); }), Value(0.9), TX(2603), Value(0.9)}; invoke(t226460, NM(570), SITE(143031), t226461, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t226463 = P15_95087; ({ const Value t226464[] = {({ const Value t226465[] = {TX(13062)}; call(G.run4_4184, undefined, t226465, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t226463, NM(570), SITE(143032), t226464, uint32_t(4)); }); });
(void)({ Value t226467; t226467 = ({ const Value t226468 = get(get(P15_95087, NM(143), SITE(143033)), NM(507), SITE(143034)); if (t226468.none()) goto L226466; ({ const Value t226469[] = {made(SHAPE(2121), {TX(212), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t226468, NM(2), SITE(143035), t226469, uint32_t(1)); }); }); L226466: t226467; });
}
}
(void)({ const Value t226470 = P15_95087; ({ const Value t226471[] = {({ const Value t226472[] = {TX(13063)}; call(G.half2_4181, undefined, t226472, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(356), Value(0.18)}), listed({Value(0.6), TX(289), Value(0.14)}), listed({Value(1.0), TX(289), Value(0.36)})})}; invoke(t226470, NM(266), SITE(143036), t226471, uint32_t(4)); }); });
(void)({ const Value t226473 = P15_95087; ({ const Value t226474[] = {({ const Value t226475[] = {TX(13064)}; call(G.arch2_4182, undefined, t226475, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.65)}; invoke(t226473, NM(204), SITE(143037), t226474, uint32_t(4)); }); });
(void)({ const Value t226476 = P15_95087; ({ const Value t226477[] = {({ const Value t226478[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov3_4185, undefined, t226478, uint32_t(4)); }), TX(242)}; invoke(t226476, NM(127), SITE(143038), t226477, uint32_t(2)); }); });
(void)({ const Value t226479 = P15_95087; ({ const Value t226480[] = {({ const Value t226481[] = {TX(13065)}; call(G.half2_4181, undefined, t226481, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t226479, NM(266), SITE(143039), t226480, uint32_t(4)); }); });
Value u_95088 = ({ const Value t226482[] = {TX(13066)}; call(G.shut_4183, undefined, t226482, uint32_t(1)); });
(void)({ const Value t226483 = P15_95087; ({ const Value t226484[] = {u_95088, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t226483, NM(127), SITE(143040), t226484, uint32_t(2)); }); });
(void)({ const Value t226485 = P15_95087; ({ const Value t226486[] = {TX(8999), ({ const Value t226487[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_4186, undefined, t226487, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t226485, NM(287), SITE(143041), t226486, uint32_t(3)); }); });
(void)({ const Value t226488 = P15_95087; ({ const Value t226489[] = {TX(1937), ({ const Value t226490[] = {TX(13067)}; call(G.shut_4183, undefined, t226490, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t226488, NM(287), SITE(143042), t226489, uint32_t(3)); }); });
{ double x_95091 = 34.0;
for (; (x_95091 < 65.0); (void)(x_95091 = (x_95091 + 2.2))) {
(void)({ const Value t226492 = P15_95087; ({ const Value t226493[] = {glue({TX(260), Value(x_95091), TX(13068)}), Value(0.2), TX(242), Value(0.4)}; invoke(t226492, NM(570), SITE(143043), t226493, uint32_t(4)); }); });
} }
Value f3_95089 = ({ const Value t226494[] = {TX(13069)}; call(G.shut_4183, undefined, t226494, uint32_t(1)); });
(void)({ const Value t226495 = P15_95087; ({ const Value t226496[] = {f3_95089, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226495, NM(127), SITE(143044), t226496, uint32_t(2)); }); });
(void)({ const Value t226497 = P15_95087; ({ const Value t226498[] = {({ const Value t226499[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_4186, undefined, t226499, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t226497, NM(127), SITE(143045), t226498, uint32_t(2)); }); });
(void)({ const Value t226500 = P15_95087; ({ const Value t226501[] = {({ const Value t226502[] = {TX(13070)}; call(G.shut_4183, undefined, t226502, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t226500, NM(127), SITE(143046), t226501, uint32_t(2)); }); });
{ double x_95092 = 50.0;
for (; (x_95092 < 64.0); (void)(x_95092 = (x_95092 + 2.0))) {
(void)({ const Value t226504 = P15_95087; ({ const Value t226505[] = {glue({TX(260), Value(x_95092), TX(13071)}), Value(0.2), TX(2603), Value(0.8)}; invoke(t226504, NM(570), SITE(143047), t226505, uint32_t(4)); }); });
} }
(void)({ const Value t226506 = P15_95087; ({ const Value t226507[] = {f3_95089, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t226506, NM(1869), SITE(143048), t226507, uint32_t(4)); }); });
(void)({ const Value t226508 = P15_95087; ({ const Value t226509[] = {({ const Value t226510[] = {TX(13072)}; call(G.half2_4181, undefined, t226510, uint32_t(1)); }), TX(242)}; invoke(t226508, NM(202), SITE(143049), t226509, uint32_t(2)); }); });
for (Walk t226511(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t226511.next();) { const Value t226512 = listOf(t226511.now()); Value a2_95093 = element(t226512, 0.0); Value b_95094 = element(t226512, 1.0);
{
(void)({ const Value t226513 = P15_95087; ({ const Value t226514[] = {({ const Value t226515[] = {glue({TX(9606), a2_95093, TX(13073), a2_95093, TX(13074), add(a2_95093, Value(0.8)), TX(13075), Value((num(b_95094) - 0.6)), TX(13076), b_95094, TX(9607), b_95094, TX(332)})}; call(G.half2_4181, undefined, t226515, uint32_t(1)); }), TX(242)}; invoke(t226513, NM(202), SITE(143050), t226514, uint32_t(2)); }); });
for (Walk t226516(listed({Value(10.0), Value(30.0)})); t226516.next();) { Value x_95095 = t226516.now();
(void)({ const Value t226517 = P15_95087; ({ const Value t226518[] = {({ const Value t226519[] = {x_95095, a2_95093, Value(1.4), Value((num(b_95094) - num(a2_95093)))}; call(G.box6_4186, undefined, t226519, uint32_t(4)); }), TX(356)}; invoke(t226517, NM(127), SITE(143051), t226518, uint32_t(2)); }); });
}
}
}
(void)({ const Value t226520 = P15_95087; ({ const Value t226521[] = {({ const Value t226522[] = {TX(13077)}; call(G.half2_4181, undefined, t226522, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t226520, NM(266), SITE(143052), t226521, uint32_t(4)); }); });
(void)({ const Value t226523 = P15_95087; ({ const Value t226524[] = {({ const Value t226525[] = {TX(13078)}; call(G.half2_4181, undefined, t226525, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t226523, NM(202), SITE(143053), t226524, uint32_t(3)); }); });
(void)({ const Value t226526 = P15_95087; ({ const Value t226527[] = {({ const Value t226528[] = {TX(13079)}; call(G.half2_4181, undefined, t226528, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t226526, NM(202), SITE(143054), t226527, uint32_t(3)); }); });
for (Walk t226529(listed({Value(10.0), Value(30.0)})); t226529.next();) { Value x_95096 = t226529.now();
for (Walk t226530(listed({Value(17.4), Value(23.4)})); t226530.next();) { Value y_95097 = t226530.now();
(void)({ const Value t226531 = P15_95087; ({ const Value t226532[] = {({ const Value t226533[] = {x_95096, y_95097, Value(1.5), Value(4.6)}; call(G.box6_4186, undefined, t226533, uint32_t(4)); }), TX(356)}; invoke(t226531, NM(127), SITE(143055), t226532, uint32_t(2)); }); });
}
}
Value lip_95090 = ({ const Value t226534[] = {TX(13080)}; call(G.half2_4181, undefined, t226534, uint32_t(1)); });
(void)({ const Value t226535 = P15_95087; ({ const Value t226536[] = {lip_95090, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226535, NM(202), SITE(143056), t226536, uint32_t(2)); }); });
(void)({ const Value t226537 = P15_95087; ({ const Value t226538[] = {lip_95090, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t226537, NM(266), SITE(143057), t226538, uint32_t(4)); }); });
(void)({ const Value t226539 = P15_95087; ({ const Value t226540[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t226539, NM(631), SITE(143058), t226540, uint32_t(4)); }); });
(void)({ const Value t226541 = P15_95087; ({ const Value t226542[] = {({ const Value t226543[] = {TX(13081)}; call(G.run4_4184, undefined, t226543, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t226541, NM(570), SITE(143059), t226542, uint32_t(4)); }); });
return undefined;
}
// dash 135094
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95141 = c[0]; 
(void)({ const Value t226896 = P15_95141; ({ const Value t226897[] = {({ const Value t226898[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_4186, undefined, t226898, uint32_t(5)); }), TX(242)}; invoke(t226896, NM(202), SITE(143177), t226897, uint32_t(2)); }); });
(void)({ const Value t226899 = P15_95141; ({ const Value t226900[] = {({ const Value t226901[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_4186, undefined, t226901, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226899, NM(266), SITE(143178), t226900, uint32_t(4)); }); });
(void)({ const Value t226902 = P15_95141; ({ const Value t226903[] = {({ const Value t226904[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4186, undefined, t226904, uint32_t(4)); }), TX(242)}; invoke(t226902, NM(202), SITE(143179), t226903, uint32_t(2)); }); });
Value F7_95142 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_95143 = ({ const Value t226905[] = {TX(13137)}; call(G.shut_4183, undefined, t226905, uint32_t(1)); });
(void)({ const Value t226906 = P15_95141; ({ const Value t226907[] = {d_95143, F7_95142}; invoke(t226906, NM(202), SITE(143180), t226907, uint32_t(2)); }); });
(void)({ const Value t226908 = P15_95141; ({ const Value t226909[] = {d_95143, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t226908, NM(266), SITE(143181), t226909, uint32_t(4)); }); });
Value H6_95144 = ({ const Value t226910[] = {TX(13138)}; call(G.shut_4183, undefined, t226910, uint32_t(1)); });
(void)({ const Value t226911 = P15_95141; ({ const Value t226912[] = {H6_95144, F7_95142}; invoke(t226911, NM(202), SITE(143182), t226912, uint32_t(2)); }); });
(void)({ const Value t226913 = P15_95141; ({ const Value t226914[] = {H6_95144, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t226913, NM(266), SITE(143183), t226914, uint32_t(4)); }); });
(void)({ const Value t226915 = P15_95141; ({ const Value t226916[] = {({ const Value t226917[] = {TX(13139)}; call(G.run4_4184, undefined, t226917, uint32_t(1)); }), Value(0.4), TX(242), Value(0.5)}; invoke(t226915, NM(204), SITE(143184), t226916, uint32_t(4)); }); });
(void)({ const Value t226918 = P15_95141; ({ const Value t226919[] = {({ const Value t226920[] = {TX(13140)}; call(G.shut_4183, undefined, t226920, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t226918, NM(202), SITE(143185), t226919, uint32_t(2)); }); });
(void)({ const Value t226921 = P15_95141; ({ const Value t226922[] = {({ const Value t226923[] = {TX(13141)}; call(G.shut_4183, undefined, t226923, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226921, NM(202), SITE(143186), t226922, uint32_t(2)); }); });
(void)({ const Value t226924 = P15_95141; ({ const Value t226925[] = {({ const Value t226926[] = {TX(13142)}; call(G.run4_4184, undefined, t226926, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t226924, NM(204), SITE(143187), t226925, uint32_t(4)); }); });
(void)({ const Value t226927 = P15_95141; ({ const Value t226928[] = {({ const Value t226929[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov3_4185, undefined, t226929, uint32_t(3)); }), TX(242)}; invoke(t226927, NM(202), SITE(143188), t226928, uint32_t(2)); }); });
(void)({ const Value t226930 = P15_95141; ({ const Value t226931[] = {({ const Value t226932[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov3_4185, undefined, t226932, uint32_t(3)); }), TX(363)}; invoke(t226930, NM(202), SITE(143189), t226931, uint32_t(2)); }); });
(void)({ const Value t226933 = P15_95141; ({ const Value t226934[] = {({ const Value t226935[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov3_4185, undefined, t226935, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t226933, NM(202), SITE(143190), t226934, uint32_t(2)); }); });
for (Walk t226936(listed({Value(45.0), Value(55.4), Value(65.8)})); t226936.next();) { Value x_95146 = t226936.now();
(void)({ const Value t226937 = P15_95141; ({ const Value t226938[] = {({ const Value t226939[] = {x_95146, Value((-34.0)), Value(5.0)}; call(G.ov3_4185, undefined, t226939, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t226937, NM(202), SITE(143191), t226938, uint32_t(2)); }); });
}
for (Walk t226940(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t226940.next();) { const Value t226941 = listOf(t226940.now()); Value x_95147 = element(t226941, 0.0); Value c2_95148 = element(t226941, 1.0);
{
(void)({ const Value t226942 = P15_95141; ({ const Value t226943[] = {({ const Value t226944[] = {Value((num(x_95147) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_4186, undefined, t226944, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t226942, NM(202), SITE(143192), t226943, uint32_t(2)); }); });
(void)({ const Value t226945 = P15_95141; ({ const Value t226946[] = {({ const Value t226947[] = {x_95147, Value((-43.8)), Value(1.9)}; call(G.ov3_4185, undefined, t226947, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226945, NM(202), SITE(143193), t226946, uint32_t(2)); }); });
(void)({ const Value t226948 = P15_95141; ({ const Value t226949[] = {glue({TX(260), Value((num(x_95147) - 2.1)), TX(13143), Value((num(x_95147) - 0.6)), TX(13144)}), Value(0.5), c2_95148, Value(1.0)}; invoke(t226948, NM(204), SITE(143194), t226949, uint32_t(4)); }); });
}
}
(void)({ const Value t226950 = P15_95141; ({ const Value t226951[] = {({ const Value t226952[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov3_4185, undefined, t226952, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t226950, NM(202), SITE(143195), t226951, uint32_t(2)); }); });
Value G17_95145 = ({ const Value t226953[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_4186, undefined, t226953, uint32_t(5)); });
(void)({ const Value t226954 = P15_95141; ({ const Value t226955[] = {G17_95145, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t226954, NM(202), SITE(143196), t226955, uint32_t(2)); }); });
(void)({ const Value t226956 = P15_95141; ({ const Value t226957[] = {G17_95145, Value(0.5), TX(242), Value(0.75)}; invoke(t226956, NM(204), SITE(143197), t226957, uint32_t(4)); }); });
for (Walk t226958(listed({Value(78.0), Value(120.0)})); t226958.next();) { Value x_95149 = t226958.now();
for (Walk t226959(listed({Value((-44.6)), Value((-31.4))})); t226959.next();) { Value y_95150 = t226959.now();
(void)({ const Value t226960 = P15_95141; ({ const Value t226961[] = {({ const Value t226962[] = {x_95149, y_95150, Value(0.7)}; call(G.ov3_4185, undefined, t226962, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t226960, NM(202), SITE(143198), t226961, uint32_t(2)); }); });
}
}
for (Walk t226963(listed({Value(66.0), Value(96.0)})); t226963.next();) { Value x_95151 = t226963.now();
{
(void)({ const Value t226964 = P15_95141; ({ const Value t226965[] = {({ const Value t226966[] = {x_95151, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov3_4185, undefined, t226966, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t226964, NM(202), SITE(143199), t226965, uint32_t(2)); }); });
(void)({ const Value t226967 = P15_95141; ({ const Value t226968[] = {({ const Value t226969[] = {x_95151, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov3_4185, undefined, t226969, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t226967, NM(204), SITE(143200), t226968, uint32_t(4)); }); });
}
}
for (Walk t226970(listed({Value(45.0), Value(54.6), Value(64.2)})); t226970.next();) { Value x_95152 = t226970.now();
{
(void)({ const Value t226971 = P15_95141; ({ const Value t226972[] = {({ const Value t226973[] = {x_95152, Value((-55.0)), Value(4.4)}; call(G.ov3_4185, undefined, t226973, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226971, NM(202), SITE(143201), t226972, uint32_t(2)); }); });
(void)({ const Value t226974 = P15_95141; ({ const Value t226975[] = {({ const Value t226976[] = {x_95152, Value((-55.0)), Value(4.4)}; call(G.ov3_4185, undefined, t226976, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t226974, NM(204), SITE(143202), t226975, uint32_t(4)); }); });
(void)({ const Value t226977 = P15_95141; ({ const Value t226978[] = {({ const Value t226979[] = {x_95152, Value((-55.0)), Value(3.2)}; call(G.ov3_4185, undefined, t226979, uint32_t(3)); }), TX(242)}; invoke(t226977, NM(202), SITE(143203), t226978, uint32_t(2)); }); });
for (Walk t226980(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t226980.next();) { Value y_95153 = t226980.now();
(void)({ const Value t226981 = P15_95141; ({ const Value t226982[] = {glue({TX(260), Value((num(x_95152) - 2.6)), TX(1), y_95153, TX(9422), add(x_95152, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t226981, NM(204), SITE(143204), t226982, uint32_t(4)); }); });
}
}
}
(void)({ const Value t226983 = P15_95141; ({ const Value t226984[] = {({ const Value t226985[] = {TX(13145)}; call(G.shut_4183, undefined, t226985, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t226983, NM(266), SITE(143205), t226984, uint32_t(4)); }); });
(void)({ const Value t226986 = P15_95141; ({ const Value t226987[] = {({ const Value t226988[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_4186, undefined, t226988, uint32_t(5)); }), TX(2602)}; invoke(t226986, NM(202), SITE(143206), t226987, uint32_t(2)); }); });
for (Walk t226989(listed({Value(40.0), Value(43.4), Value(46.8)})); t226989.next();) { Value x_95154 = t226989.now();
(void)({ const Value t226990 = P15_95141; ({ const Value t226991[] = {glue({TX(260), x_95154, TX(13146)}), Value(1.0), TX(242), Value(1.0)}; invoke(t226990, NM(204), SITE(143207), t226991, uint32_t(4)); }); });
}
(void)({ const Value t226992 = P15_95141; ({ const Value t226993[] = {TX(13147), Value(1.0), TX(363), Value(1.0)}; invoke(t226992, NM(204), SITE(143208), t226993, uint32_t(4)); }); });
(void)({ const Value t226994 = P15_95141; ({ const Value t226995[] = {({ const Value t226996[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov3_4185, undefined, t226996, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t226994, NM(266), SITE(143209), t226995, uint32_t(4)); }); });
(void)({ const Value t226997 = P15_95141; ({ const Value t226998[] = {({ const Value t226999[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_4186, undefined, t226999, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t226997, NM(202), SITE(143210), t226998, uint32_t(2)); }); });
{ double k_95155 = 0.0;
for (; (k_95155 < 4.0); (k_95155 = (k_95155 + 1.0))) {
(void)({ const Value t227001 = P15_95141; ({ const Value t227002[] = {({ const Value t227003[] = {Value(((-46.4) + (k_95155 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_4186, undefined, t227003, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t227001, NM(202), SITE(143211), t227002, uint32_t(2)); }); });
} }
return undefined;
}
// draw 135936
Value w16125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95357 = c[0]; 
Value c2_95358 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t228502[] = {P15_95357, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_95358}; call(G.spoke2_4193, undefined, t228502, uint32_t(5)); });
(void)({ const Value t228503[] = {P15_95357, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_95358}; call(G.spoke2_4193, undefined, t228503, uint32_t(5)); });
(void)({ const Value t228504[] = {P15_95357, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_95358}; call(G.spoke2_4193, undefined, t228504, uint32_t(5)); });
for (Walk t228505(listed({TX(13426), TX(13427), TX(13360)})); t228505.next();) { Value s2_95359 = t228505.now();
(void)({ const Value t228506 = P15_95357; ({ const Value t228507[] = {s2_95359, Value(0.5), TX(263), Value(0.1)}; invoke(t228506, NM(204), SITE(143745), t228507, uint32_t(4)); }); });
}
(void)({ const Value t228508[] = {P15_95357, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_4192, undefined, t228508, uint32_t(4)); });
for (Walk t228509(listed({Value(1.0), Value((-1.0))})); t228509.next();) { Value s2_95360 = t228509.now();
{
Value q2_95361 = glue({TX(260), Value((num(s2_95360) * 8.2)), TX(13428), Value((num(s2_95360) * 12.8)), TX(13429), Value((num(s2_95360) * 13.0)), TX(13430), Value((num(s2_95360) * 8.4)), TX(12818)});
(void)({ const Value t228510 = P15_95357; ({ const Value t228511[] = {q2_95361, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t228510, NM(202), SITE(143746), t228511, uint32_t(2)); }); });
(void)({ const Value t228512 = P15_95357; ({ const Value t228513[] = {glue({TX(260), Value((num(s2_95360) * 9.2)), TX(13431), Value((num(s2_95360) * 12.0)), TX(11535)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t228512, NM(204), SITE(143747), t228513, uint32_t(4)); }); });
}
}
(void)({ const Value t228514 = P15_95357; ({ const Value t228515[] = {({ const Value t228516[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov3_4185, undefined, t228516, uint32_t(3)); }), c2_95358}; invoke(t228514, NM(202), SITE(143748), t228515, uint32_t(2)); }); });
(void)({ const Value t228517 = P15_95357; ({ const Value t228518[] = {({ const Value t228519[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov3_4185, undefined, t228519, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t228517, NM(204), SITE(143749), t228518, uint32_t(4)); }); });
{ double i_95362 = 0.0;
for (; (i_95362 < 6.0); (i_95362 = (i_95362 + 1.0))) {
{
double t_95363 = (((i_95362 * M_PI) / 3.0) + 0.52);
(void)({ const Value t228521 = P15_95357; ({ const Value t228522[] = {({ const Value t228523[] = {Value((std::cos(t_95363) * 4.2)), Value((std::sin(t_95363) * 4.2)), Value(0.5)}; call(G.ov3_4185, undefined, t228523, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t228521, NM(202), SITE(143750), t228522, uint32_t(2)); }); });
}
} }
(void)({ const Value t228524 = P15_95357; ({ const Value t228525[] = {({ const Value t228526[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov3_4185, undefined, t228526, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t228524, NM(266), SITE(143751), t228525, uint32_t(4)); }); });
(void)({ const Value t228527 = P15_95357; ({ const Value t228528[] = {({ const Value t228529[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov3_4185, undefined, t228529, uint32_t(3)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t228527, NM(204), SITE(143752), t228528, uint32_t(4)); }); });
(void)({ const Value t228530 = P15_95357; ({ const Value t228531[] = {({ const Value t228532[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov3_4185, undefined, t228532, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t228530, NM(202), SITE(143753), t228531, uint32_t(2)); }); });
(void)({ const Value t228533 = P15_95357; ({ const Value t228534[] = {({ const Value t228535[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov3_4185, undefined, t228535, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t228533, NM(202), SITE(143754), t228534, uint32_t(2)); }); });
return undefined;
}
// draw 136470
Value w16180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95686 = c[0]; Value L3_95687 = c[1]; Value X_95688 = c[2]; 
const Value t229452 = listOf(({ const Value t229451[] = {P15_95686, L3_95687, X_95688, made(SHAPE(2154), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_4355, undefined, t229451, uint32_t(4)); })); Value x_95689 = element(t229452, 0.0); Value y_95690 = element(t229452, 1.0);
(void)({ const Value t229453[] = {P15_95686, ({ const Value t229454[] = {Value((num(x_95689) * 0.44)), Value((num(L3_95687) * 0.2)), Value((num(x_95689) * 0.52)), Value((num(y_95690) - 4.0))}; call(G.two7_4364, undefined, t229454, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4357, undefined, t229453, uint32_t(4)); });
(void)({ const Value t229455[] = {P15_95686, ({ const Value t229456[] = {Value((num(x_95689) * 0.47)), Value((num(L3_95687) * 0.2)), Value((num(x_95689) * 0.55)), Value((num(y_95690) - 4.0))}; call(G.two7_4364, undefined, t229456, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim13_4354, undefined, t229455, uint32_t(4)); });
Value q2_95691 = listed({Value((num(x_95689) * 0.22)), Value((num(L3_95687) * 0.16)), Value((num(x_95689) * 0.6)), Value((num(L3_95687) * 0.34))});
(void)({ const Value t229457[] = {P15_95686, Value((num(x_95689) * 0.6)), Value((num(x_95689) * 0.6)), Value((num(L3_95687) * 0.16)), Value((num(L3_95687) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2162), {Value(4.0), Value(4.0)})}; call(G.swell_4352, undefined, t229457, uint32_t(8)); });
(void)({ const Value t229458[] = {P15_95686, Value((num(x_95689) * 0.22)), Value((num(x_95689) * 0.22)), Value((num(L3_95687) * 0.16)), Value((num(L3_95687) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2162), {Value(4.0), Value(4.0)})}; call(G.swell_4352, undefined, t229458, uint32_t(8)); });
(void)({ const Value t229459[] = {P15_95686, Value((num(x_95689) * 0.48)), Value((num(x_95689) * 0.56)), Value((num(L3_95687) * 0.2)), Value((num(y_95690) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2169), {Value(30.0)})}; call(G.swell_4352, undefined, t229459, uint32_t(8)); });
if (!truthy(get(get(P15_95686, NM(143), SITE(144002)), NM(409), SITE(144003)))) {
(void)({ const Value t229460 = P15_95686; ({ const Value t229461[] = {({ Arr* t229462 = array(2); spread(t229462, q2_95691); t229462->push(Value(3.0)); const Value t229462r = call(G.box8_4361, undefined, t229462->a, uint32_t(t229462->n)); keep(t229462); t229462r; }), TX(242), Value(0.3)}; invoke(t229460, NM(127), SITE(144004), t229461, uint32_t(3)); }); });
}
(void)({ const Value t229463 = P15_95686; ({ const Value t229464[] = {({ Arr* t229465 = array(2); spread(t229465, q2_95691); t229465->push(Value(3.0)); const Value t229465r = call(G.box8_4361, undefined, t229465->a, uint32_t(t229465->n)); keep(t229465); t229465r; }), Value(0.5), TX(242), Value(0.7)}; invoke(t229463, NM(570), SITE(144005), t229464, uint32_t(4)); }); });
(void)({ const Value t229466[] = {P15_95686, Value((num(x_95689) * 0.41)), Value((num(L3_95687) * 0.2)), Value((num(L3_95687) * 0.3)), Value((num(x_95689) * 0.13)), Value(4.0)}; call(G.slits_4360, undefined, t229466, uint32_t(6)); });
return undefined;
}
// function 136781
Value w16223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_95875 = c.fn->held_()[0]; const double w_95877 = num(c.fn->held_()[1]); const Value c2_95876 = c.fn->held_()[2]; const double y_95879 = num(c.fn->held_()[3]); const double h4_95878 = num(c.fn->held_()[4]);  Value k_95880 = c[0]; Value n3_95881 = c[1]; 
double x_95882 = ({ double t229879 = std::ceil((num(get(t_95875, NM(766), SITE(144076))) * 0.06)); (t229879 + (num(n3_95881) * w_95877)); });
if (truthy(element(G.TONES_4379, k_95880))) {
{
(void)({ const Value t229880 = element(G.TONES_4379, k_95880); set(c2_95876, NM(27), t229880, SITE(144077)); t229880; });
(void)({ const Value t229881 = c2_95876; ({ const Value t229882[] = {Value(x_95882), Value(y_95879), Value(w_95877), Value(h4_95878)}; invoke(t229881, NM(46), SITE(144078), t229882, uint32_t(4)); }); });
(void)({ Value t229884 = get(self, NM(3344), SITE(144081)); ({ const Value t229883 = listed({Value(((x_95882 + (w_95877 / 2.0)) / num(get(t_95875, NM(766), SITE(144079))))), Value(((y_95879 + (h4_95878 / 2.0)) / num(get(t_95875, NM(1861), SITE(144080)))))}); put(t229884, k_95880, t229883); t229883; }); });
}
} else {
{
(void)({ const Value t229885 = TX(13499); set(c2_95876, NM(27), t229885, SITE(144082)); t229885; });
(void)({ const Value t229886 = c2_95876; ({ const Value t229887[] = {Value(x_95882), Value(y_95879), Value((w_95877 * 3.0)), Value(h4_95878)}; invoke(t229886, NM(46), SITE(144083), t229887, uint32_t(4)); }); });
(void)({ const Value t229888 = TX(5288); set(c2_95876, NM(27), t229888, SITE(144084)); t229888; });
double n4_95883 = 9.0; double s2_95884 = ((w_95877 * 3.0) / n4_95883);
{ double i_95885 = 0.0;
for (; (i_95885 < n4_95883); (i_95885 = (i_95885 + 1.0))) {
(void)({ const Value t229890 = c2_95876; ({ const Value t229891[] = {Value((x_95882 + ((i_95885 + 0.5) * s2_95884))), Value(y_95879), Value((s2_95884 * 0.5)), Value(h4_95878)}; invoke(t229890, NM(46), SITE(144085), t229891, uint32_t(4)); }); });
} }
(void)({ const Value t229892 = listed({Value((x_95882 / num(get(t_95875, NM(766), SITE(144086))))), Value(((x_95882 + (w_95877 * 3.0)) / num(get(t_95875, NM(766), SITE(144087))))), Value(((y_95879 + (h4_95878 / 2.0)) / num(get(t_95875, NM(1861), SITE(144088)))))}); set(self, NM(1665), t229892, SITE(144089)); t229892; });
}
}
return undefined;
}
// function 137931
Value w16384(const Call& c) { (void)c;   Box* L3_96522 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_96523 = c.fn->held_()[1]; const Value m3_96524 = c.fn->held_()[2];  Value e_96527 = c[0]; Value i_96528 = c[1]; 
Value q2_96529 = ({ const Value t231311 = L3_96522->v; ({ const Value t231312[] = {e_96527}; invoke(t231311, NM(297), SITE(145344), t231312, uint32_t(1)); }); });
{ double k_96530 = 0.0;
for (; (k_96530 < 3.0); (k_96530 = (k_96530 + 1.0))) {
(void)({ double t231317 = ({ double t231315 = (num(i_96528) * 4.0); (t231315 + k_96530); }); ({ const double t231316 = (({ Value t231314 = element(q2_96529, k_96530); (num(t231314) - num(element(z_96523, k_96530))); }) / 255.0); put(m3_96524, Value(t231317), Value(t231316)); t231316; }); });
} }
return undefined;
}
// next 139034
Value w16453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97057 = c[0]; Value i_97058 = c[1]; 
double j_97059 = (num(i_97058) * G.RP_4466); Value P15_97060 = get(self, NM(794), SITE(146463));
return ({ const Value t232687 = self; ({ const Value t232688[] = {a2_97057, element(P15_97060, (j_97059 + 3.0)), element(P15_97060, (j_97059 + 4.0)), element(P15_97060, (j_97059 + 5.0))}; invoke(t232687, NM(477), SITE(146464), t232688, uint32_t(4)); }); });
}
// of3 141076
Value f16629(Value q2_98086, Value e_98070) { Globals& G = *now_; 
Value f3_98087 = f16626(q2_98086); Value M7_98088 = ({ const Value t235678[] = {get(q2_98086, NM(126), SITE(149161)), get(q2_98086, NM(190), SITE(149162)), get(q2_98086, NM(565), SITE(149163))}; call(G.turnOf2_4021, undefined, t235678, uint32_t(3)); });
return listed({listed({Value(({ double t235683 = ({ double t235682 = ({ Value t235680 = get(q2_98086, NM(7), SITE(149164)); (num(t235680) - ({ Value t235679 = element(M7_98088, 8.0); (num(t235679) * num(get(f3_98087, NM(139), SITE(149165)))); })); }); (t235682 + ({ Value t235681 = element(M7_98088, 4.0); (num(t235681) * num(get(f3_98087, NM(8), SITE(149166)))); })); }); (t235683 - num(element(e_98070, 0.0))); })), Value(({ double t235688 = ({ double t235687 = ({ Value t235685 = get(q2_98086, NM(8), SITE(149167)); (num(t235685) - ({ Value t235684 = element(M7_98088, 9.0); (num(t235684) * num(get(f3_98087, NM(139), SITE(149168)))); })); }); (t235687 + ({ Value t235686 = element(M7_98088, 5.0); (num(t235686) * num(get(f3_98087, NM(8), SITE(149169)))); })); }); (t235688 - num(element(e_98070, 1.0))); })), Value(({ double t235693 = ({ double t235692 = ({ Value t235690 = get(q2_98086, NM(139), SITE(149170)); (num(t235690) - ({ Value t235689 = element(M7_98088, 10.0); (num(t235689) * num(get(f3_98087, NM(139), SITE(149171)))); })); }); (t235692 + ({ Value t235691 = element(M7_98088, 6.0); (num(t235691) * num(get(f3_98087, NM(8), SITE(149172)))); })); }); (t235693 - num(element(e_98070, 2.0))); })), get(f3_98087, NM(7), SITE(149173))}), listed({Value(std::sin(num(get(q2_98086, NM(126), SITE(149174))))), Value((-num(element(M7_98088, 9.0)))), Value((-std::cos(num(get(q2_98086, NM(126), SITE(149175))))))})});
}
// at 141270
Value w16651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_98244 = c[0]; Value h4_98245 = c[1]; Value t235953 = c[2]; if (t235953.undef()) t235953 = Value(0.0); Value o_98246 = t235953; 
double z_98247 = Jmax(8.0, (num(get(self, NM(139), SITE(149303))) - num(b_98244))); double u0_98248 = (({ double t235954 = G.F5_4563; (t235954 * num(get(self, NM(4), SITE(149304)))); }) / z_98247);
return listed({Value((({ double t235955 = G.F5_4563; (t235955 * (num(get(self, NM(4), SITE(149305))) - num(o_98246))); }) / z_98247)), Value(({ Value t235958 = ({ const Value t235956 = self; ({ const Value t235957[] = {Value(u0_98248)}; invoke(t235956, NM(13), SITE(149306), t235957, uint32_t(1)); }); }); (num(t235958) - ((G.F5_4563 * num(h4_98245)) / z_98247)); }))});
}
// door 141947
Value w16719(const Call& c) { (void)c;     Value D10_98545 = c[0]; 
(void)({ const Value t236924 = D10_98545; ({ const Value t236925[] = {TX(13670), Value(0.4), TX(242), Value(0.8)}; invoke(t236924, NM(204), SITE(149804), t236925, uint32_t(4)); }); });
{ double b_98546 = 3.0;
for (; (b_98546 < 60.0); (void)(b_98546 = (b_98546 + 6.0))) {
(void)({ const Value t236927 = D10_98545; ({ const Value t236928[] = {({ const Value t236929 = D10_98545; ({ const Value t236930[] = {Value(b_98546), Value(1.7), Value(0.5)}; invoke(t236929, NM(15), SITE(149805), t236930, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t236927, NM(202), SITE(149806), t236928, uint32_t(2)); }); });
} }
(void)({ const Value t236931 = D10_98545; ({ const Value t236932[] = {({ const Value t236933 = D10_98545; ({ const Value t236934[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t236933, NM(113), SITE(149807), t236934, uint32_t(5)); }); }), TX(242)}; invoke(t236931, NM(202), SITE(149808), t236932, uint32_t(2)); }); });
(void)({ const Value t236935 = D10_98545; ({ const Value t236936[] = {TX(13671), Value(1.2), TX(46), Value(0.9), Value(2.0)}; invoke(t236935, NM(204), SITE(149809), t236936, uint32_t(5)); }); });
(void)({ const Value t236937 = D10_98545; ({ const Value t236938[] = {TX(13672), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t236937, NM(48), SITE(149810), t236938, uint32_t(4)); }); });
{ double i_98547 = 0.0;
for (; (i_98547 < 9.0); (i_98547 = (i_98547 + 1.0))) {
(void)({ const Value t236940 = D10_98545; ({ const Value t236941[] = {listed({listed({Value((8.0 + (i_98547 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_98547 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t236940, NM(204), SITE(149811), t236941, uint32_t(4)); }); });
} }
return undefined;
}
// draw 143196
Value w16818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_98817 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_98884 = c[0]; Value box10_98885 = c[1]; Box* q2_98886 = box(c[2]); 
Value E2_98887 = ({ Value t238441 = G.ENDS2_4370; element(t238441, get(q2_98886->v, NM(1072), SITE(150632))); }); Value C6_98888 = ({ Value t238443; t238443 = ({ const Value t238444 = E2_98887; if (t238444.none()) goto L238442; get(t238444, NM(1489), SITE(150633)); }); L238442: t238443; });
if (!truthy(C6_98888)) {
return Value(false);
}
Value D10_98889 = ({ const Value t238445[] = {get(q2_98886->v, NM(1072), SITE(150634)), C6_98888}; call(G.chief_228, undefined, t238445, uint32_t(2)); });
(void)({ const double t238446 = 0.0; set(self, NM(700), Value(t238446), SITE(150635)); t238446; });
{
Value up6_98927 = ({ double t238466 = ({ Value t238458 = ({ const Value t238447 = get(C6_98888, NM(664), SITE(150636)); truthy(t238447) ? t238447 : Value(0.0); }); Value t238459 = (truthy(({ const Value t238453[] = {box10_98885}; call(G.upright3_4597, undefined, t238453, uint32_t(1)); })) ? Value(0.0) : ({ const Value t238452 = ({ Value t238449; t238449 = ({ const Value t238451 = ({ Value t238450 = G.LIFT_4608; element(t238450, get(q2_98886->v, NM(1072), SITE(150637))); }); if (t238451.none()) goto L238448; element(t238451, (truthy(get(q2_98886->v, NM(1363), SITE(150638))) ? 0.0 : 1.0)); }); L238448: t238449; }); truthy(t238452) ? t238452 : Value(0.0); })); Jmax(Jmax(num(t238458), num(t238459)), ((({ Value t238457 = get(q2_98886->v, NM(479), SITE(150643)); !equal(t238457, ({ 0.0; undefined; })); }) && !truthy(get(E2_98887, NM(573), SITE(150644)))) ? Jmin(8.0, ({ Value t238456 = ({ double t238455 = ({ Value t238454 = get(q2_98886->v, NM(772), SITE(150639)); (num(t238454) - num(get(box10_98885, NM(8), SITE(150640)))); }); add(Value(t238455), get(q2_98886->v, NM(479), SITE(150641))); }); (num(t238456) / num(get(q2_98886->v, NM(164), SITE(150642)))); })) : 0.0)); }); add(Value(t238466), (truthy(({ const Value t238465[] = {box10_98885}; call(G.upright3_4597, undefined, t238465, uint32_t(1)); })) ? Value(0.0) : ({ const Value t238464 = ({ Value t238461; t238461 = ({ const Value t238463 = ({ Value t238462 = G.MORE4_4609; element(t238462, get(q2_98886->v, NM(1072), SITE(150645))); }); if (t238463.none()) goto L238460; element(t238463, (truthy(get(q2_98886->v, NM(1363), SITE(150646))) ? 0.0 : 1.0)); }); L238460: t238461; }); truthy(t238464) ? t238464 : Value(0.0); }))); });
if (less(up6_98927, Value(0.0), 1)) {
{
double u_98928 = ({ double t238467 = (Jround((num(up6_98927) * 4.0)) / 4.0); (t238467 * num(get(q2_98886->v, NM(164), SITE(150647)))); });
if (({ Value t238468 = get(C6_98888, NM(2726), SITE(150648)); !equal(t238468, ({ 0.0; undefined; })); })) {
(void)({ const double t238470 = Jmax(0.0, ({ double t238469 = (u_98928 / num(get(q2_98886->v, NM(164), SITE(150649)))); (t238469 - num(get(C6_98888, NM(2726), SITE(150650)))); })); set(self, NM(700), Value(t238470), SITE(150651)); t238470; });
}
(void)(q2_98886->v = ({ Obj* t238471 = object(3); copyInto(t238471, q2_98886->v); t238471->put(NM(772), Value((num(get(q2_98886->v, NM(772), SITE(150652))) - u_98928))); t238471->put(NM(189), ({ const Value t238474 = get(q2_98886->v, NM(189), SITE(150653)); !truthy(t238474) ? t238474 : ({ const Value t238472 = get(q2_98886->v, NM(189), SITE(150654)); ({ const Value t238473[] = {Value(function(w16819, "", 1, {Value(u_98928)}, 2))}; invoke(t238472, NM(16), SITE(150655), t238473, uint32_t(1)); }); }); })); Value{t238471}; }));
}
}
}
(void)({ const Value t238475 = get(q2_98886->v, NM(772), SITE(150656)); set(self, NM(772), t238475, SITE(150657)); t238475; });
double mid5_98890 = ({ double t238478 = (num(get(box10_98885, NM(4), SITE(150658))) / 2.0); (t238478 - ({ Value t238477 = ({ const Value t238476[] = {get(q2_98886->v, NM(1072), SITE(150659)), box10_98885, get(q2_98886->v, NM(164), SITE(150660))}; call(G.aside4_4598, undefined, t238476, uint32_t(3)); }); (num(t238477) * num(get(q2_98886->v, NM(164), SITE(150661)))); })); }); Value d_98891 = get(q2_98886->v, NM(2661), SITE(150662)); double W9_98892 = Jround((num(get(box10_98885, NM(4), SITE(150663))) * num(d_98891))); Value at15_98893 = (truthy(get(q2_98886->v, NM(189), SITE(150666))) ? element(get(q2_98886->v, NM(189), SITE(150664)), 1.0) : get(q2_98886->v, NM(772), SITE(150665))); Value tall2_98894 = (truthy(get(q2_98886->v, NM(189), SITE(150671))) ? Value(({ Value t238480 = ({ Value t238479 = get(box10_98885, NM(203), SITE(150667)); add(t238479, element(get(q2_98886->v, NM(189), SITE(150668)), 1.0)); }); (num(t238480) - num(element(get(q2_98886->v, NM(189), SITE(150669)), 0.0))); })) : get(box10_98885, NM(203), SITE(150670))); double H6_98895 = Jround((num(tall2_98894) * num(d_98891))); double k_98896 = (num(get(q2_98886->v, NM(164), SITE(150672))) * num(d_98891)); double hy2_98897 = (num(at15_98893) * num(d_98891)); Value l_98898 = ({ const Value t238481 = get(q2_98886->v, NM(242), SITE(150673)); ({ const Value t238482[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t238481, NM(297), SITE(150674), t238482, uint32_t(1)); }); }); Value now4_98899 = ({ const Value t238483 = global(NM(576), SITE(150675)); invoke(t238483, NM(577), SITE(150676), nullptr, uint32_t(0)); }); double glow4_98900 = ({ Value t238487 = ({ const Value t238484 = get(q2_98886->v, NM(288), SITE(150677)); truthy(t238484) ? t238484 : Value(0.0); }); (num(t238487) * num(({ const Value t238485[] = {Value((num(({ const Value t238486 = get(get(q2_98886->v, NM(242), SITE(150678)), NM(224), SITE(150679)); truthy(t238486) ? t238486 : Value(0.0); })) * 1.5))}; call(G.clamp15_4592, undefined, t238485, uint32_t(1)); }))); }); double burn2_98901 = (truthy(get(q2_98886->v, NM(288), SITE(150680))) ? 1.0 : 0.0); double glow22_98902 = (truthy(({ const Value t238488 = get(q2_98886->v, NM(288), SITE(150681)); truthy(t238488) ? t238488 : get(get(G.SEEN_170, NM(287), SITE(150682)), NM(1409), SITE(150683)); })) ? 0.85 : 0.0); Value O2_98903 = get(self, NM(2208), SITE(150684));
(void)({ const Value t238489 = O2_98903; ({ const Value t238490[] = {get(q2_98886->v, NM(1072), SITE(150685)), get(q2_98886->v, NM(2285), SITE(150686)), ({ const Value t238491 = get(q2_98886->v, NM(1923), SITE(150687)); truthy(t238491) ? t238491 : Value(1.0); }), C6_98888}; invoke(t238489, NM(200), SITE(150688), t238490, uint32_t(4)); }); });
Value tight2_98904 = ({ const Value t238494 = ({ const Value t238493 = get(q2_98886->v, NM(1363), SITE(150689)); !truthy(t238493) ? t238493 : Value(!truthy(({ const Value t238492[] = {box10_98885}; call(G.upright3_4597, undefined, t238492, uint32_t(1)); }))); }); !truthy(t238494) ? t238494 : Value(!truthy(get(E2_98887, NM(573), SITE(150690)))); }); Value hid_98905 = (truthy(tight2_98904) ? Value(function(w16820, "", 1, {Value(reinterpret_cast<uint64_t>(q2_98886), 0), box10_98885, C6_98888, Value(mid5_98890)}, 2)) : null); Value base10_98906 = ({ const Value t238501 = listed({tight2_98904, get(self, NM(700), SITE(150691)), get(q2_98886->v, NM(1072), SITE(150692)), get(q2_98886->v, NM(1071), SITE(150693)), Value(W9_98892), Value(H6_98895), Value(Jround(hy2_98897)), ({ const Value t238495 = Value(k_98896); ({ const Value t238496[] = {Value(2.0)}; invoke(t238495, NM(195), SITE(150694), t238496, uint32_t(1)); }); }), get(get(q2_98886->v, NM(297), SITE(150695)), NM(160), SITE(150696)), ({ const Value t238498 = ({ const Value t238497 = get(get(q2_98886->v, NM(297), SITE(150697)), NM(13), SITE(150698)); truthy(t238497) ? t238497 : get(get(q2_98886->v, NM(297), SITE(150699)), NM(529), SITE(150700)); }); truthy(t238498) ? t238498 : TX(2); }), get(O2_98903, NM(214), SITE(150701)), ({ const Value t238499 = O2_98903; ({ const Value t238500[] = {get(q2_98886->v, NM(153), SITE(150702)), Value(0.0)}; invoke(t238499, NM(912), SITE(150703), t238500, uint32_t(2)); }); })}); invoke(t238501, NM(17), SITE(150704), nullptr, uint32_t(0)); }); Value key7_98907 = add(base10_98906, Value(Jround((glow4_98900 * 8.0)))); Value key22_98908 = ({ Value t238506 = add(add(add(base10_98906, TX(333)), Value(glow22_98902)), TX(333)); add(t238506, ({ const Value t238505 = ({ Value t238503; t238503 = ({ const Value t238504 = get(q2_98886->v, NM(3502), SITE(150705)); if (t238504.none()) goto L238502; get(t238504, NM(2189), SITE(150706)); }); L238502: t238503; }); truthy(t238505) ? t238505 : Value(0.0); })); }); bool far7_98909 = (!truthy(get(self, NM(204), SITE(150707))) || (({ double t238511 = ({ double t238509 = std::fabs(({ Value t238507 = element(l_98898, 0.0); (num(t238507) - num(element(get(self, NM(204), SITE(150708)), 0.0))); })); (t238509 + std::fabs(({ Value t238508 = element(l_98898, 1.0); (num(t238508) - num(element(get(self, NM(204), SITE(150709)), 1.0))); }))); }); (t238511 + std::fabs(({ Value t238510 = element(l_98898, 2.0); (num(t238510) - num(element(get(self, NM(204), SITE(150710)), 2.0))); }))); }) > 5.0)); Value other2_98910 = ({ const Value t238515 = get(q2_98886->v, NM(1422), SITE(150711)); !truthy(t238515) ? t238515 : ({ const bool t238514 = !truthy(get(self, NM(3500), SITE(150712))); t238514 ? Value(t238514) : ({ const bool t238513 = ((((num(now4_98899) - num(get(self, NM(54), SITE(150713)))) > 1500.0) && less(get(self, NM(1126), SITE(150714)), Value(1.0), 3)) && !less(get(q2_98886->v, NM(1019), SITE(150715)), Value(0.004), 1)); !t238513 ? Value(t238513) : ({ const Value t238512[] = {get(q2_98886->v, NM(1422), SITE(150716)), get(self, NM(3500), SITE(150717))}; call(G.unlike_4611, undefined, t238512, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t238518 = (!equal(get(self, NM(1355), SITE(150718)), Value(burn2_98901)) && equal(get(self, NM(119), SITE(150719)), base10_98906)); !t238518 ? Value(t238518) : ({ const bool t238517 = !equal(key7_98907, get(self, NM(1235), SITE(150720))); t238517 ? Value(t238517) : ({ const Value t238516 = get(self, NM(3499), SITE(150721)); !truthy(t238516) ? t238516 : Value(!equal(key22_98908, get(self, NM(3499), SITE(150722)))); }); }); }))) {
{
(void)({ const Value t238519 = self; ({ const Value t238520[] = {get(self, NM(87), SITE(150723)), get(self, NM(653), SITE(150724)), get(self, NM(3496), SITE(150725)), ({ const Value t238521[] = {({ const Value t238522 = get(q2_98886->v, NM(1019), SITE(150726)); truthy(t238522) ? t238522 : Value(0.0); })}; call(G.clamp15_4592, undefined, t238521, uint32_t(1)); })}; invoke(t238519, NM(673), SITE(150727), t238520, uint32_t(4)); }); });
(void)({ const Value t238523 = self; ({ const Value t238524[] = {get(self, NM(3498), SITE(150728)), get(self, NM(227), SITE(150729)), get(self, NM(3497), SITE(150730)), ({ const Value t238525[] = {({ const Value t238526 = get(q2_98886->v, NM(1019), SITE(150731)); truthy(t238526) ? t238526 : Value(0.0); })}; call(G.clamp15_4592, undefined, t238525, uint32_t(1)); })}; invoke(t238523, NM(673), SITE(150732), t238524, uint32_t(4)); }); });
(void)({ const double t238527 = 0.0; set(self, NM(1126), Value(t238527), SITE(150733)); t238527; });
(void)({ const Value t238529 = ({ const Value t238528 = O2_98903; invoke(t238528, NM(3503), SITE(150734), nullptr, uint32_t(0)); }); set(self, NM(3504), t238529, SITE(150735)); t238529; });
}
}
(void)({ const double t238530 = burn2_98901; set(self, NM(1355), Value(t238530), SITE(150736)); t238530; });
(void)({ const Value t238531 = base10_98906; set(self, NM(119), t238531, SITE(150737)); t238531; });
double fresh4_98911 = 0.0;
if (truthy(({ const Value t238533 = ({ const bool t238532 = !equal(key7_98907, get(self, NM(1235), SITE(150738))); t238532 ? Value(t238532) : other2_98910; }); truthy(t238533) ? t238533 : Value((far7_98909 && ((num(now4_98899) - num(get(self, NM(54), SITE(150739)))) > 90.0))); }))) {
{
(void)({ const Value t238534 = key7_98907; set(self, NM(1235), t238534, SITE(150740)); t238534; });
(void)({ const Value t238535 = get(q2_98886->v, NM(1422), SITE(150741)); set(self, NM(3500), t238535, SITE(150742)); t238535; });
(void)({ const Value t238536 = l_98898; set(self, NM(204), t238536, SITE(150743)); t238536; });
(void)({ const Value t238537 = now4_98899; set(self, NM(54), t238537, SITE(150744)); t238537; });
(void)(fresh4_98911 = 1.0);
(void)({ const Value t238538 = self; ({ const Value t238539[] = {Value(W9_98892), Value(H6_98895), Value(k_98896), Value(hy2_98897), get(q2_98886->v, NM(1072), SITE(150745)), get(q2_98886->v, NM(297), SITE(150746)), get(q2_98886->v, NM(242), SITE(150747)), made(SHAPE(2250), {get(q2_98886->v, NM(1071), SITE(150748)), Value(glow4_98900), Value(double((({ Value t238540 = get(get(q2_98886->v, NM(153), SITE(150749)), NM(1434), SITE(150750)); equal(t238540, ({ 0.0; undefined; })); }) || less(get(get(q2_98886->v, NM(153), SITE(150751)), NM(1434), SITE(150752)), Value(0.0), 1)))), get(q2_98886->v, NM(164), SITE(150753)), hid_98905}), Value((mid5_98890 * num(d_98891)))}; invoke(t238538, NM(3505), SITE(150754), t238539, uint32_t(9)); }); });
(void)({ const Value t238542 = ({ const Value t238541 = O2_98903; invoke(t238541, NM(3503), SITE(150755), nullptr, uint32_t(0)); }); set(self, NM(3506), t238542, SITE(150756)); t238542; });
}
}
Value under__98912 = (truthy(get(q2_98886->v, NM(2675), SITE(150758))) ? ({ const Value t238543[] = {({ const Value t238544 = get(q2_98886->v, NM(1019), SITE(150757)); truthy(t238544) ? t238544 : Value(0.0); })}; call(G.clamp15_4592, undefined, t238543, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t238547 = ({ const Value t238545 = get(q2_98886->v, NM(2675), SITE(150759)); !truthy(t238545) ? t238545 : Value(!equal(get(self, NM(3499), SITE(150760)), key22_98908)); }); !truthy(t238547) ? t238547 : Value(!truthy(({ const double t238546 = fresh4_98911; !truthy(t238546) ? Value(t238546) : Value(less(get(self, NM(1126), SITE(150761)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t238548 = key22_98908; set(self, NM(3499), t238548, SITE(150762)); t238548; });
(void)({ const Value t238549 = self; ({ const Value t238550[] = {Value(W9_98892), Value(H6_98895), Value(k_98896), Value(hy2_98897), get(q2_98886->v, NM(1072), SITE(150763)), get(q2_98886->v, NM(297), SITE(150764)), get(q2_98886->v, NM(3502), SITE(150765)), made(SHAPE(2250), {get(q2_98886->v, NM(1071), SITE(150766)), Value(glow22_98902), Value(double((({ Value t238551 = get(get(q2_98886->v, NM(153), SITE(150767)), NM(1434), SITE(150768)); equal(t238551, ({ 0.0; undefined; })); }) || less(get(get(q2_98886->v, NM(153), SITE(150769)), NM(1434), SITE(150770)), Value(0.0), 1)))), get(q2_98886->v, NM(164), SITE(150771)), hid_98905}), Value((mid5_98890 * num(d_98891))), get(self, NM(3496), SITE(150772)), get(self, NM(3497), SITE(150773)), ({ const Value t238552 = get(q2_98886->v, NM(1422), SITE(150774)); !truthy(t238552) ? t238552 : G.UNDER3_4610; })}; invoke(t238549, NM(3505), SITE(150775), t238550, uint32_t(12)); }); });
(void)({ const Value t238554 = ({ const Value t238553 = O2_98903; invoke(t238553, NM(3503), SITE(150776), nullptr, uint32_t(0)); }); set(self, NM(3507), t238554, SITE(150777)); t238554; });
}
} else {
if (truthy(({ const bool t238555 = !truthy(get(q2_98886->v, NM(2675), SITE(150778))); !t238555 ? Value(t238555) : get(self, NM(3499), SITE(150779)); }))) {
{
(void)({ const Value t238556 = TX(2); set(self, NM(3499), t238556, SITE(150780)); t238556; });
(void)({ Value t238563 = get(self, NM(3496), SITE(150787)); ({ const double t238562 = ({ Value t238561 = get(self, NM(3496), SITE(150785)); ({ const double t238560 = ({ Value t238559 = get(self, NM(3497), SITE(150783)); ({ const double t238558 = ({ const double t238557 = 1.0; set(get(self, NM(3497), SITE(150781)), NM(42), Value(t238557), SITE(150782)); t238557; }); set(t238559, NM(29), Value(t238558), SITE(150784)); t238558; }); }); set(t238561, NM(42), Value(t238560), SITE(150786)); t238560; }); }); set(t238563, NM(29), Value(t238562), SITE(150788)); t238562; }); });
}
}
}
bool two8_98913 = (less(under__98912, Value(0.004), 1) && equal(get(self, NM(3499), SITE(150789)), key22_98908)); bool ready7_98914 = (!less(under__98912, Value(0.004), 1) || two8_98913);
if ((less(get(self, NM(1126), SITE(150790)), Value(1.0), 0) && ready7_98914)) {
{
(void)({ const double t238565 = Jmin(1.0, num(({ Value t238564 = get(self, NM(1126), SITE(150791)); add(t238564, Value((Jmax(num(get(q2_98886->v, NM(2481), SITE(150792))), 0.004) / 0.3))); }))); set(self, NM(1126), Value(t238565), SITE(150793)); t238565; });
if (less(get(self, NM(1126), SITE(150794)), Value(1.0), 3)) {
(void)({ Value t238572 = get(self, NM(87), SITE(150801)); ({ const double t238571 = ({ Value t238570 = get(self, NM(87), SITE(150799)); ({ const double t238569 = ({ Value t238568 = get(self, NM(3498), SITE(150797)); ({ const double t238567 = ({ const double t238566 = 1.0; set(get(self, NM(3498), SITE(150795)), NM(42), Value(t238566), SITE(150796)); t238566; }); set(t238568, NM(29), Value(t238567), SITE(150798)); t238567; }); }); set(t238570, NM(42), Value(t238569), SITE(150800)); t238569; }); }); set(t238572, NM(29), Value(t238571), SITE(150802)); t238571; }); });
}
}
}
Value f__98915 = get(self, NM(1126), SITE(150803)); Value all6_98916 = ({ const Value t238573 = get(q2_98886->v, NM(648), SITE(150804)); !t238573.none() ? t238573 : Value(1.0); });
if (truthy(get(self, NM(3506), SITE(150805)))) {
{
(void)({ const Value t238574 = O2_98903; ({ const Value t238575[] = {get(self, NM(3506), SITE(150806)), (two8_98913 ? get(self, NM(3507), SITE(150807)) : null), under__98912}; invoke(t238574, NM(318), SITE(150808), t238575, uint32_t(3)); }); });
if (truthy(({ const bool t238576 = less(f__98915, Value(1.0), 0); !t238576 ? Value(t238576) : get(self, NM(3504), SITE(150809)); }))) {
(void)({ const Value t238577 = O2_98903; ({ const Value t238578[] = {get(self, NM(3504), SITE(150810)), ({ const Value t238579 = O2_98903; invoke(t238579, NM(3503), SITE(150811), nullptr, uint32_t(0)); }), f__98915}; invoke(t238577, NM(318), SITE(150812), t238578, uint32_t(3)); }); });
}
}
}
Value K_98917 = get(self, NM(2077), SITE(150813));
(void)({ const Value t238580 = get(D10_98889, NM(2033), SITE(150814)); set(K_98917, NM(573), t238580, SITE(150815)); t238580; });
if (({ Value t238585 = get(self, NM(57), SITE(150816)); !equal(t238585, ({ Value t238584 = add(get(q2_98886->v, NM(1072), SITE(150817)), TX(333)); add(t238584, ({ Value t238582; t238582 = ({ const Value t238583 = get(q2_98886->v, NM(2285), SITE(150818)); if (t238583.none()) goto L238581; get(t238583, NM(1922), SITE(150819)); }); L238581: t238582; })); })); })) {
{
(void)({ const Value t238590 = ({ Value t238589 = add(get(q2_98886->v, NM(1072), SITE(150820)), TX(333)); add(t238589, ({ Value t238587; t238587 = ({ const Value t238588 = get(q2_98886->v, NM(2285), SITE(150821)); if (t238588.none()) goto L238586; get(t238588, NM(1922), SITE(150822)); }); L238586: t238587; })); }); set(self, NM(57), t238590, SITE(150823)); t238590; });
(void)({ const Value t238591 = K_98917; ({ const Value t238592[] = {get(q2_98886->v, NM(2285), SITE(150824)), ({ const Value t238593 = get(q2_98886->v, NM(1923), SITE(150825)); truthy(t238593) ? t238593 : Value(1.0); })}; invoke(t238591, NM(2385), SITE(150826), t238592, uint32_t(2)); }); });
}
}
double wide4_98918 = ({ double t238594 = (num(get(D10_98889, NM(158), SITE(150827))) * 2.0); (t238594 * num(get(q2_98886->v, NM(164), SITE(150828)))); }); double over23_98919 = (equal(get(K_98917, NM(15), SITE(150829)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t238595 = K_98917; ({ const Value t238596[] = {Value(Jmin(520.0, ((wide4_98918 * over23_98919) * Jmin(3.0, (num(d_98891) * 1.25)))))}; invoke(t238595, NM(198), SITE(150830), t238596, uint32_t(1)); }); });
(void)({ const Value t238597 = get(G.SEEN_170, NM(735), SITE(150831)); set(K_98917, NM(735), t238597, SITE(150832)); t238597; });
(void)({ const Value t238598 = get(G.SEEN_170, NM(138), SITE(150833)); set(K_98917, NM(138), t238598, SITE(150834)); t238598; });
(void)({ const Value t238599 = null; set(K_98917, NM(741), t238599, SITE(150835)); t238599; });
(void)({ const Value t238600 = K_98917; ({ const Value t238601[] = {get(q2_98886->v, NM(153), SITE(150836)), G.SEEN_170, get(q2_98886->v, NM(2481), SITE(150837))}; invoke(t238600, NM(334), SITE(150838), t238601, uint32_t(3)); }); });
(void)({ const Value t238602 = x_98884; invoke(t238602, NM(35), SITE(150839), nullptr, uint32_t(0)); });
(void)({ const Value t238604 = ({ const Value t238603 = get(q2_98886->v, NM(648), SITE(150840)); !t238603.none() ? t238603 : Value(1.0); }); set(x_98884, NM(30), t238604, SITE(150841)); t238604; });
(void)({ const bool t238605 = true; set(x_98884, NM(1192), Value(t238605), SITE(150842)); t238605; });
(void)({ const Value t238606 = x_98884; invoke(t238606, NM(180), SITE(150843), nullptr, uint32_t(0)); });
(void)({ const Value t238607 = x_98884; ({ const Value t238608[] = {get(box10_98885, NM(7), SITE(150844)), get(box10_98885, NM(8), SITE(150845)), get(box10_98885, NM(4), SITE(150846)), get(box10_98885, NM(203), SITE(150847))}; invoke(t238607, NM(245), SITE(150848), t238608, uint32_t(4)); }); });
(void)({ const Value t238609 = x_98884; invoke(t238609, NM(317), SITE(150849), nullptr, uint32_t(0)); });

(void)({ Value t238611 = get(self, NM(653), SITE(150850)); Value t238612 = get(self, NM(3496), SITE(150851)); Value t238613 = get(self, NM(87), SITE(150852)); Value t238614 = get(box10_98885, NM(7), SITE(150853)); double t238615 = (num(({ Value t238610 = get(box10_98885, NM(8), SITE(150854)); add(t238610, get(q2_98886->v, NM(772), SITE(150855))); })) - num(at15_98893)); f16821(t238611, t238612, t238613, t238614, t238615, get(box10_98885, NM(4), SITE(150856)), tall2_98894, f__98915, x_98884, all6_98916, two8_98913, under__98912); });
if (truthy(({ const Value t238623 = ({ const Value t238622 = ({ Value t238617; t238617 = ({ const Value t238618 = get(q2_98886->v, NM(1422), SITE(150857)); if (t238618.none()) goto L238616; get(t238618, NM(942), SITE(150858)); }); L238616: t238617; }); !truthy(t238622) ? t238622 : ({ Value t238620; t238620 = ({ const Value t238621 = get(self, NM(2360), SITE(150859)); if (t238621.none()) goto L238619; lengthOf(t238621, SITE(150860)); }); L238619: t238620; }); }); !truthy(t238623) ? t238623 : Value(equal(all6_98916, Value(1.0))); }))) {
{
double t_98938 = (truthy(get(C6_98888, NM(3501), SITE(150861))) ? (-1.0) : 1.0);
(void)({ const Value t238624 = x_98884; invoke(t238624, NM(35), SITE(150862), nullptr, uint32_t(0)); });
(void)({ const Value t238625 = x_98884; ({ const Value t238626[] = {add(get(box10_98885, NM(7), SITE(150863)), Value(mid5_98890)), ({ Value t238627 = get(box10_98885, NM(8), SITE(150864)); add(t238627, get(q2_98886->v, NM(772), SITE(150865))); })}; invoke(t238625, NM(201), SITE(150866), t238626, uint32_t(2)); }); });
(void)({ const Value t238628 = x_98884; ({ const Value t238629[] = {Value((num(get(q2_98886->v, NM(164), SITE(150867))) * t_98938)), Value((-num(get(q2_98886->v, NM(164), SITE(150868)))))}; invoke(t238628, NM(176), SITE(150869), t238629, uint32_t(2)); }); });
(void)({ const Value t238630 = x_98884; ({ const Value t238631[] = {Value(0.0), Value((-num(get(self, NM(700), SITE(150870)))))}; invoke(t238630, NM(201), SITE(150871), t238631, uint32_t(2)); }); });
(void)({ Value t238634 = ({ const Value t238632 = get(self, NM(2360), SITE(150872)); ({ const Value t238633[] = {Value(function(w16822, "", 1, {}, 2))}; invoke(t238632, NM(53), SITE(150873), t238633, uint32_t(1)); }); }); Value t238635 = get(get(q2_98886->v, NM(1422), SITE(150874)), NM(942), SITE(150875)); f5031(x_98884, t238634, t238635, (less(get(q2_98886->v, NM(1019), SITE(150877)), Value(0.5), 1) ? G.UNDER3_4610 : get(q2_98886->v, NM(1422), SITE(150876))), t_98938); });
(void)({ const Value t238636 = x_98884; invoke(t238636, NM(40), SITE(150878), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C6_98888, NM(2190), SITE(150879)))) {
{
(void)({ const Value t238637 = x_98884; invoke(t238637, NM(35), SITE(150880), nullptr, uint32_t(0)); });
(void)({ const Value t238638 = x_98884; ({ const Value t238639[] = {add(get(box10_98885, NM(7), SITE(150881)), Value(mid5_98890)), ({ Value t238640 = get(box10_98885, NM(8), SITE(150882)); add(t238640, get(q2_98886->v, NM(772), SITE(150883))); })}; invoke(t238638, NM(201), SITE(150884), t238639, uint32_t(2)); }); });
(void)({ const Value t238641 = x_98884; ({ const Value t238642[] = {get(q2_98886->v, NM(164), SITE(150885)), get(q2_98886->v, NM(164), SITE(150886))}; invoke(t238641, NM(176), SITE(150887), t238642, uint32_t(2)); }); });
(void)({ Value t238643 = get(C6_98888, NM(2190), SITE(150888)); Value t238644 = get(q2_98886->v, NM(153), SITE(150889)); bool t238645 = less(get(K_98917, NM(773), SITE(150890)), Value(0.3), 1); f4968(x_98884, t238643, t238644, t238645, get(q2_98886->v, NM(288), SITE(150891))); });
(void)({ const Value t238646 = x_98884; invoke(t238646, NM(40), SITE(150892), nullptr, uint32_t(0)); });
}
}
Value own9_98921 = made(SHAPE(2251), {get(q2_98886->v, NM(133), SITE(150893)), get(q2_98886->v, NM(164), SITE(150894)), Value(k_98896), hid_98905});
(void)({ const Value t238647 = x_98884; invoke(t238647, NM(35), SITE(150895), nullptr, uint32_t(0)); });
(void)({ const Value t238648 = x_98884; ({ const Value t238649[] = {add(get(box10_98885, NM(7), SITE(150896)), Value(mid5_98890)), ({ Value t238650 = get(box10_98885, NM(8), SITE(150897)); add(t238650, get(q2_98886->v, NM(772), SITE(150898))); })}; invoke(t238648, NM(201), SITE(150899), t238649, uint32_t(2)); }); });
(void)({ const Value t238651 = x_98884; ({ const Value t238652[] = {get(q2_98886->v, NM(164), SITE(150900)), get(q2_98886->v, NM(164), SITE(150901))}; invoke(t238651, NM(176), SITE(150902), t238652, uint32_t(2)); }); });
(void)({ const Value t238653 = O2_98903; ({ const Value t238654[] = {x_98884, get(q2_98886->v, NM(153), SITE(150903)), get(q2_98886->v, NM(2481), SITE(150904)), own9_98921}; invoke(t238653, NM(942), SITE(150905), t238654, uint32_t(4)); }); });
(void)({ const Value t238655 = x_98884; invoke(t238655, NM(40), SITE(150906), nullptr, uint32_t(0)); });
Value cx_98922 = ({ Value t238657 = add(get(box10_98885, NM(7), SITE(150907)), Value(mid5_98890)); add(t238657, Value(({ Value t238656 = get(D10_98889, NM(7), SITE(150908)); (num(t238656) * num(get(q2_98886->v, NM(164), SITE(150909)))); }))); }); double cy_98923 = ({ Value t238660 = ({ Value t238658 = get(box10_98885, NM(8), SITE(150910)); add(t238658, get(q2_98886->v, NM(772), SITE(150911))); }); (num(t238660) - ({ Value t238659 = get(D10_98889, NM(8), SITE(150912)); (num(t238659) * num(get(q2_98886->v, NM(164), SITE(150913)))); })); }); double r_98924 = (wide4_98918 / 2.0);
(void)({ const Value t238667 = ({ Arr* t238661 = array(2); spread(t238661, (equal(get(q2_98886->v, NM(1072), SITE(150915)), Value(13.0)) ? ({ const Value t238662 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t238663[] = {Value(function(w16823, "", 1, {cx_98922, Value(reinterpret_cast<uint64_t>(q2_98886), 0), Value(cy_98923)}, 2))}; invoke(t238662, NM(16), SITE(150914), t238663, uint32_t(1)); }); }) : listed({listed({cx_98922, Value(cy_98923), Value(r_98924)})}))); spread(t238661, ({ const Value t238665 = ({ const Value t238664[] = {get(q2_98886->v, NM(1072), SITE(150916))}; call(G.large_219, undefined, t238664, uint32_t(1)); }); ({ const Value t238666[] = {Value(function(w16824, "", 1, {cx_98922, D10_98889, Value(reinterpret_cast<uint64_t>(q2_98886), 0), Value(cy_98923)}, 2))}; invoke(t238665, NM(16), SITE(150917), t238666, uint32_t(1)); }); })); Value{t238661}; }); set(self, NM(951), t238667, SITE(150918)); t238667; });
(void)({ const Value t238673 = ({ const Value t238671 = (truthy(({ const Value t238670[] = {box10_98885}; call(G.upright3_4597, undefined, t238670, uint32_t(1)); })) ? Value(array()) : ({ const Value t238669 = ({ Value t238668 = G.KNOBS_4612; element(t238668, get(q2_98886->v, NM(1072), SITE(150919))); }); truthy(t238669) ? t238669 : Value(array()); })); ({ const Value t238672[] = {Value(function(w16825, "", 1, {cx_98922, D10_98889, Value(reinterpret_cast<uint64_t>(q2_98886), 0), Value(cy_98923)}, 2))}; invoke(t238671, NM(16), SITE(150920), t238672, uint32_t(1)); }); }); set(self, NM(3508), t238673, SITE(150921)); t238673; });
(void)({ const Value t238677 = ({ const Value t238675 = ({ const Value t238674[] = {get(q2_98886->v, NM(1072), SITE(150922)), C6_98888}; call(G.small_223, undefined, t238674, uint32_t(2)); }); ({ const Value t238676[] = {Value(function(w16826, "", 1, {box10_98885, Value(mid5_98890), Value(reinterpret_cast<uint64_t>(q2_98886), 0)}, 2))}; invoke(t238675, NM(16), SITE(150923), t238676, uint32_t(1)); }); }); set(self, NM(3509), t238677, SITE(150924)); t238677; });
{
Value f3_98950 = ({ const Value t238678[] = {get(q2_98886->v, NM(1072), SITE(150925)), C6_98888}; call(G.tank_225, undefined, t238678, uint32_t(2)); });
(void)({ const bool t238682 = ((!!truthy(f3_98950) && ((mid5_98890 + ({ Value t238679 = element(f3_98950, 0.0); (num(t238679) * num(get(q2_98886->v, NM(164), SITE(150926)))); })) > (-2.0))) && ({ double t238681 = (mid5_98890 + ({ Value t238680 = element(f3_98950, 1.0); (num(t238680) * num(get(q2_98886->v, NM(164), SITE(150927)))); })); less(Value(t238681), add(get(box10_98885, NM(4), SITE(150928)), Value(2.0)), 0); })); set(self, NM(468), Value(t238682), SITE(150929)); t238682; });
}
if (!truthy(get(D10_98889, NM(719), SITE(150930)))) {
(void)({ const Value t238683 = self; ({ const Value t238684[] = {x_98884, K_98917, cx_98922, Value(cy_98923), Value(r_98924), Value(over23_98919)}; invoke(t238683, NM(2132), SITE(150931), t238684, uint32_t(6)); }); });
}
if (truthy(({ const bool t238685 = equal(get(q2_98886->v, NM(1072), SITE(150932)), Value(1.0)); !t238685 ? Value(t238685) : get(D10_98889, NM(158), SITE(150933)); }))) {
{
double s2_98951 = (r_98924 / 77.2);
(void)({ const Value t238686 = x_98884; invoke(t238686, NM(35), SITE(150934), nullptr, uint32_t(0)); });
(void)({ const Value t238687 = x_98884; ({ const Value t238688[] = {cx_98922, Value((cy_98923 + (20.0 * s2_98951)))}; invoke(t238687, NM(201), SITE(150935), t238688, uint32_t(2)); }); });
(void)({ const Value t238689 = x_98884; ({ const Value t238690[] = {Value(s2_98951), Value(s2_98951)}; invoke(t238689, NM(176), SITE(150936), t238690, uint32_t(2)); }); });
Value p_98952 = ({ const Value t238691[] = {x_98884, Value(s2_98951)}; construct(G.Pen_139, t238691, uint32_t(2)); });
(void)({ const Value t238695 = ({ const Value t238694 = get(G.SEEN_170, NM(287), SITE(150937)); !truthy(t238694) ? t238694 : Value(less(({ const Value t238692 = global(NM(14), SITE(150938)); ({ Arr* t238693 = array(1); spread(t238693, get(get(G.SEEN_170, NM(287), SITE(150939)), NM(522), SITE(150940))); const Value t238693r = invoke(t238692, NM(251), SITE(150941), t238693->a, uint32_t(t238693->n)); keep(t238693); t238693r; }); }), Value(0.5), 0)); }); set(p_98952, NM(352), t238695, SITE(150942)); t238695; });
(void)({ const Value t238696 = p_98952; ({ const Value t238697[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t238698 = p_98952; ({ const Value t238699[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t238698, NM(1758), SITE(150943), t238699, uint32_t(3)); }); }), TX(5255)}; invoke(t238696, NM(307), SITE(150944), t238697, uint32_t(4)); }); });
(void)({ const Value t238700 = p_98952; ({ const Value t238701[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5914), get(K_98917, NM(272), SITE(150945)), TX(5595)}; invoke(t238700, NM(287), SITE(150946), t238701, uint32_t(6)); }); });
(void)({ const Value t238702 = x_98884; invoke(t238702, NM(40), SITE(150947), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_98886->v, NM(1072), SITE(150948)), Value(12.0))) {
{
(void)({ const Value t238703 = x_98884; invoke(t238703, NM(35), SITE(150949), nullptr, uint32_t(0)); });
(void)({ const Value t238704 = x_98884; ({ const Value t238705[] = {cx_98922, Value(cy_98923)}; invoke(t238704, NM(201), SITE(150950), t238705, uint32_t(2)); }); });
double s2_98953 = (r_98924 / 100.0); Value p_98954 = ({ const Value t238706[] = {x_98884, Value(s2_98953)}; construct(G.Pen_139, t238706, uint32_t(2)); }); Value t_98955 = ({ const Value t238707 = get(q2_98886->v, NM(153), SITE(150951)); truthy(t238707) ? t238707 : Value(object()); }); bool go4_98956 = !!truthy(get(t_98955, NM(1434), SITE(150952))); bool all7_98957 = less(get(K_98917, NM(773), SITE(150953)), Value(0.0), 1);
(void)({ const Value t238708 = x_98884; ({ const Value t238709[] = {Value(s2_98953), Value(s2_98953)}; invoke(t238708, NM(176), SITE(150954), t238709, uint32_t(2)); }); });
(void)({ const Value t238713 = ({ const Value t238712 = get(G.SEEN_170, NM(287), SITE(150955)); !truthy(t238712) ? t238712 : Value(less(({ const Value t238710 = global(NM(14), SITE(150956)); ({ Arr* t238711 = array(1); spread(t238711, get(get(G.SEEN_170, NM(287), SITE(150957)), NM(522), SITE(150958))); const Value t238711r = invoke(t238710, NM(251), SITE(150959), t238711->a, uint32_t(t238711->n)); keep(t238711); t238711r; }); }), Value(0.5), 0)); }); set(p_98954, NM(352), t238713, SITE(150960)); t238713; });
bool oil3_98958 = (go4_98956 && less(({ const Value t238714 = get(t_98955, NM(2541), SITE(150961)); truthy(t238714) ? t238714 : Value(0.0); }), Value(0.7), 0)); bool dry6_98959 = (go4_98956 && !!truthy(get(t_98955, NM(2542), SITE(150962))));
for (Walk t238715(listed({listed({Value((-89.0)), Value((-64.0)), TX(6078), Value(oil3_98958)}), listed({Value(105.0), Value(38.0), TX(5293), Value(dry6_98959)}), listed({Value(89.0), Value((-64.0)), TX(6079), Value((go4_98956 && !truthy(get(t_98955, NM(38), SITE(150963)))))})})); t238715.next();) { const Value t238716 = listOf(t238715.now()); Value X_98960 = element(t238716, 0.0); Value Y_98961 = element(t238716, 1.0); Value c2_98962 = element(t238716, 2.0); Value on13_98963 = element(t238716, 3.0);
if (truthy(({ const Value t238717 = on13_98963; truthy(t238717) ? t238717 : Value((go4_98956 && all7_98957)); }))) {
(void)({ const Value t238718 = p_98954; ({ const Value t238719[] = {Value((({ double t238720 = (num(X_98960) * 10.0); (t238720 * num(get(q2_98886->v, NM(164), SITE(150964)))); }) / r_98924)), Value((({ double t238721 = (num(Y_98961) * 10.0); (t238721 * num(get(q2_98886->v, NM(164), SITE(150965)))); }) / r_98924)), Value(((90.0 * num(get(q2_98886->v, NM(164), SITE(150966)))) / r_98924)), c2_98962, ({ const bool t238722 = (go4_98956 && all7_98957); t238722 ? Value(t238722) : on13_98963; }), TX(4177)}; invoke(t238718, NM(287), SITE(150967), t238719, uint32_t(6)); }); });
}
}
(void)({ const Value t238723 = x_98884; invoke(t238723, NM(40), SITE(150968), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_98917, NM(741), SITE(150969)))) {
(void)({ const Value t238724 = get(get(G.Tach_178, NM(235), SITE(150970)), NM(73), SITE(150971)); ({ Arr* t238725 = array(4); t238725->push(K_98917); t238725->push(x_98884); t238725->push(made(SHAPE(2252), {cx_98922, Value(0.0), Value((52.0 + (r_98924 * 0.8))), Value((r_98924 * 1.6)), Value(((cy_98923 - r_98924) - 15.0))})); spread(t238725, get(K_98917, NM(741), SITE(150972))); const Value t238725r = invoke(t238724, NM(237), SITE(150973), t238725->a, uint32_t(t238725->n)); keep(t238725); t238725r; }); });
}
Value w_98925 = get(C6_98888, NM(719), SITE(150974)); double R5_98926 = (num(get(self, NM(121), SITE(150975))) / num(d_98891));
(void)({ const Value t238726 = x_98884; invoke(t238726, NM(35), SITE(150976), nullptr, uint32_t(0)); });
(void)({ const Value t238727 = x_98884; ({ const Value t238728[] = {({ Value t238730 = add(get(box10_98885, NM(7), SITE(150977)), Value(mid5_98890)); add(t238730, Value(({ Value t238729 = get(w_98925, NM(7), SITE(150978)); (num(t238729) * num(get(q2_98886->v, NM(164), SITE(150979)))); }))); }), Value(({ Value t238735 = ({ Value t238731 = get(box10_98885, NM(8), SITE(150980)); add(t238731, get(q2_98886->v, NM(772), SITE(150981))); }); (num(t238735) - ({ Value t238734 = ({ const Value t238732 = _Cab_98817->v; ({ const Value t238733[] = {get(q2_98886->v, NM(1072), SITE(150982))}; invoke(t238732, NM(3491), SITE(150983), t238733, uint32_t(1)); }); }); (num(t238734) * num(get(q2_98886->v, NM(164), SITE(150984)))); })); }))}; invoke(t238727, NM(201), SITE(150985), t238728, uint32_t(2)); }); });
(void)({ const Value t238736 = x_98884; ({ const Value t238737[] = {Value(1.0), ({ const Value t238738 = get(w_98925, NM(1165), SITE(150986)); truthy(t238738) ? t238738 : Value(1.0); })}; invoke(t238736, NM(176), SITE(150987), t238737, uint32_t(2)); }); });
(void)({ const Value t238739 = x_98884; ({ const Value t238740[] = {(truthy(get(E2_98887, NM(573), SITE(150990))) ? ({ const Value t238741[] = {Value((num(get(q2_98886->v, NM(391), SITE(150988))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4592, undefined, t238741, uint32_t(3)); }) : get(q2_98886->v, NM(391), SITE(150989)))}; invoke(t238739, NM(650), SITE(150991), t238740, uint32_t(1)); }); });
(void)({ Value t238742 = get(self, NM(227), SITE(150992)); Value t238743 = get(self, NM(3497), SITE(150993)); f16821(t238742, t238743, get(self, NM(3498), SITE(150994)), Value((-R5_98926)), (-R5_98926), Value((2.0 * R5_98926)), Value((2.0 * R5_98926)), f__98915, x_98884, all6_98916, two8_98913, under__98912); });
if (truthy(({ const Value t238752 = ({ const Value t238747 = ({ Value t238745; t238745 = ({ const Value t238746 = get(q2_98886->v, NM(1422), SITE(150995)); if (t238746.none()) goto L238744; get(t238746, NM(942), SITE(150996)); }); L238744: t238745; }); !truthy(t238747) ? t238747 : Value(equal(all6_98916, Value(1.0))); }); !truthy(t238752) ? t238752 : ({ Value t238749; t238749 = ({ const Value t238750 = get(self, NM(2360), SITE(150997)); if (t238750.none()) goto L238748; ({ const Value t238751[] = {Value(function(w16827, "", 1, {}, 2))}; invoke(t238750, NM(56), SITE(150998), t238751, uint32_t(1)); }); }); L238748: t238749; }); }))) {
{
(void)({ const Value t238753 = x_98884; invoke(t238753, NM(35), SITE(150999), nullptr, uint32_t(0)); });
(void)({ const Value t238754 = x_98884; ({ const Value t238755[] = {get(q2_98886->v, NM(164), SITE(151000)), Value((-num(get(q2_98886->v, NM(164), SITE(151001)))))}; invoke(t238754, NM(176), SITE(151002), t238755, uint32_t(2)); }); });
(void)({ Value t238758 = ({ const Value t238756 = get(self, NM(2360), SITE(151003)); ({ const Value t238757[] = {Value(function(w16828, "", 1, {}, 2))}; invoke(t238756, NM(53), SITE(151004), t238757, uint32_t(1)); }); }); Value t238759 = get(get(q2_98886->v, NM(1422), SITE(151005)), NM(942), SITE(151006)); f5031(x_98884, t238758, t238759, (less(get(q2_98886->v, NM(1019), SITE(151008)), Value(0.5), 1) ? G.UNDER3_4610 : get(q2_98886->v, NM(1422), SITE(151007))), MISSING); });
(void)({ const Value t238760 = x_98884; invoke(t238760, NM(40), SITE(151009), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t238761 = get(O2_98903, NM(192), SITE(151010)); ({ const Value t238762[] = {Value(function(w16829, "", 1, {}, 2))}; invoke(t238761, NM(56), SITE(151011), t238762, uint32_t(1)); }); }))) {
{
(void)({ const Value t238763 = x_98884; ({ const Value t238764[] = {get(q2_98886->v, NM(164), SITE(151012)), get(q2_98886->v, NM(164), SITE(151013))}; invoke(t238763, NM(176), SITE(151014), t238764, uint32_t(2)); }); });
(void)({ const Value t238765 = O2_98903; ({ const Value t238766[] = {x_98884, get(q2_98886->v, NM(153), SITE(151015)), Value(0.0), ({ Obj* t238767 = object(2); copyInto(t238767, own9_98921); t238767->put(NM(322), Value(1.0)); Value{t238767}; })}; invoke(t238765, NM(942), SITE(151016), t238766, uint32_t(4)); }); });
}
}
(void)({ const Value t238768 = x_98884; invoke(t238768, NM(40), SITE(151017), nullptr, uint32_t(0)); });
if (truthy(get(D10_98889, NM(719), SITE(151018)))) {
(void)({ const Value t238769 = self; ({ const Value t238770[] = {x_98884, K_98917, cx_98922, Value(cy_98923), Value(r_98924), Value(over23_98919)}; invoke(t238769, NM(2132), SITE(151019), t238770, uint32_t(6)); }); });
}
(void)({ const Value t238771 = x_98884; invoke(t238771, NM(40), SITE(151020), nullptr, uint32_t(0)); });
return Value(true);
}
// function 143340
Value w16827(const Call& c) { (void)c;     Value g_98964 = c[0]; 
return get(g_98964, NM(719), SITE(151062));
}
// clamp17 143511
Value w16848(const Call& c) { (void)c;     Value x_99056 = c[0]; Value t238996 = c[1]; if (t238996.undef()) t238996 = Value(0.0); Value a2_99057 = t238996; Value t238997 = c[2]; if (t238997.undef()) t238997 = Value(1.0); Value b_99058 = t238997; 
return (less(x_99056, a2_99057, 0) ? a2_99057 : (less(x_99056, b_99058, 1) ? b_99058 : x_99056));
}
// T5 146104
Value f17014(Value p_100074, Value ox_100056, Value k_100058, Value y_100057, Box* m3_100067) { 
Value X_100075 = add(ox_100056, Value((num(element(p_100074, 0.0)) * num(k_100058)))); double Y_100076 = (num(y_100057) - (num(element(p_100074, 1.0)) * num(k_100058)));
return listed({({ double t242095 = ({ double t242094 = (num(element(m3_100067->v, 0.0)) * num(X_100075)); (t242094 + (num(element(m3_100067->v, 2.0)) * Y_100076)); }); add(Value(t242095), element(m3_100067->v, 4.0)); }), ({ double t242097 = ({ double t242096 = (num(element(m3_100067->v, 1.0)) * num(X_100075)); (t242096 + (num(element(m3_100067->v, 3.0)) * Y_100076)); }); add(Value(t242097), element(m3_100067->v, 5.0)); })});
}
Value w17014(const Call& c) { (void)c; const Value ox_100056 = c.fn->held_()[0]; const Value k_100058 = c.fn->held_()[1]; const Value y_100057 = c.fn->held_()[2]; Box* m3_100067 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f17014(c[0], ox_100056, k_100058, y_100057, m3_100067)); }
// remove 148425
Value w17225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_101265 = c[0]; 
if (less(lengthOf(get(G.D8_4777, NM(75), SITE(156866)), SITE(156867)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t245434(({ const Value t245435[] = {id_101265}; call(G.keys3_4775, undefined, t245435, uint32_t(1)); })); t245434.next();) { Value k_101266 = t245434.now();
(void)({ const Value t245436 = global(NM(3648), SITE(156868)); ({ const Value t245437[] = {k_101266}; invoke(t245436, NM(3654), SITE(156869), t245437, uint32_t(1)); }); });
}
(void)({ Value t245441 = G.D8_4777; ({ const Value t245440 = ({ const Value t245438 = get(G.D8_4777, NM(75), SITE(156870)); ({ const Value t245439[] = {Value(function(w17226, "", 1, {id_101265}, 2))}; invoke(t245438, NM(53), SITE(156871), t245439, uint32_t(1)); }); }); set(t245441, NM(75), t245440, SITE(156872)); t245440; }); });
if (equal(get(G.D8_4777, NM(577), SITE(156873)), id_101265)) {
(void)({ Value t245443 = G.D8_4777; ({ const Value t245442 = get(element(get(G.D8_4777, NM(75), SITE(156874)), 0.0), NM(50), SITE(156875)); set(t245443, NM(577), t245442, SITE(156876)); t245442; }); });
}
return ({ const Value t245444 = self; invoke(t245444, NM(35), SITE(156877), nullptr, uint32_t(0)); });
}
// function 148686
Value w17257(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_101336 = c.fn->held_()[0]; const Value i_101334 = c.fn->held_()[1];  Value g_101348 = c[0]; 
return ({ Value t245769 = (truthy(get(g_101348, NM(667), SITE(157208))) ? glue({TX(14040), get(g_101348, NM(667), SITE(157207)), TX(14041)}) : TX(2)); add(t245769, ({ const Value t245767 = ({ const Value t245765 = get(g_101348, NM(1431), SITE(157209)); ({ const Value t245766[] = {Value(function(w17258, "", 1, {best2_101336, i_101334, self}, 2))}; invoke(t245765, NM(16), SITE(157210), t245766, uint32_t(1)); }); }); ({ const Value t245768[] = {TX(2)}; invoke(t245767, NM(17), SITE(157211), t245768, uint32_t(1)); }); })); });
}
// at11 148945
Value w17292(const Call& c) { (void)c;     Value g_101439 = c[0]; Value d_101440 = c[1]; 
Value k_101441 = ({ const Value t246047 = g_101439; ({ const Value t246048[] = {Value(function(w17293, "", 1, {d_101440}, 2))}; invoke(t246047, NM(471), SITE(157516), t246048, uint32_t(1)); }); });
return (less(k_101441, Value(1.0), 0) ? null : Value((num(k_101441) - ({ double t246050 = (num(element(g_101439, k_101441)) - num(d_101440)); (t246050 / Jmax(0.000001, ({ Value t246049 = element(g_101439, k_101441); (num(t246049) - num(element(g_101439, (num(k_101441) - 1.0)))); }))); }))));
}
// function 150199
Value w17449(const Call& c) { Globals& G = *now_; (void)c;     Value e_101847 = c[0]; 
return Value((({ Value t247926 = ({ const Value t247923[] = {e_101847, TX(6940), TX(1987), TX(1132)}; call(G.at13_4830, undefined, t247923, uint32_t(4)); }); (num(t247926) * num(({ const Value t247924 = e_101847; ({ const Value t247925[] = {Value(0.0), Value(6.0)}; invoke(t247924, NM(405), SITE(159173), t247925, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150249
Value w17496(const Call& c) { Globals& G = *now_; (void)c;     Value e_101894 = c[0]; 
return Value((({ Value t248242 = ({ const Value t248241[] = {e_101894, TX(8133), TX(207), TX(14157)}; call(G.at13_4830, undefined, t248241, uint32_t(4)); }); (num(t248242) * num(get(e_101894, NM(352), SITE(159320)))); }) * 0.4));
}
// function 150271
Value w17516(const Call& c) { (void)c;     Value e_101914 = c[0]; 
return Value((({ Value t248360 = ({ const Value t248356 = e_101914; ({ const Value t248357[] = {TX(3405), TX(66)}; invoke(t248356, NM(54), SITE(159382), t248357, uint32_t(2)); }); }); (num(t248360) * num(({ const Value t248358 = e_101914; ({ const Value t248359[] = {Value(0.0), Value(5.0)}; invoke(t248358, NM(405), SITE(159383), t248359, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150336
Value w17576(const Call& c) { Globals& G = *now_; (void)c;     Value e_101974 = c[0]; 
return Value(({ Value t248856 = ({ const Value t248853[] = {e_101974, TX(14140), TX(14143), TX(2097)}; call(G.at13_4830, undefined, t248853, uint32_t(4)); }); (num(t248856) * num(({ Value t248855 = ({ Value t248854 = get(e_101974, NM(352), SITE(159594)); add(t248854, Value((0.5 * num(get(e_101974, NM(3774), SITE(159595)))))); }); add(t248855, Value((0.5 * num(get(e_101974, NM(3773), SITE(159596)))))); }))); }));
}
// function 150355
Value w17592(const Call& c) { Globals& G = *now_; (void)c;     Value e_101990 = c[0]; 
return Value(({ double t248938 = ({ double t248935 = ({ double t248932 = ({ Value t248930 = ({ const Value t248926 = e_101990; ({ const Value t248927[] = {Value(186.0), Value(276.0)}; invoke(t248926, NM(422), SITE(159643), t248927, uint32_t(2)); }); }); (num(t248930) * num(({ const Value t248928 = e_101990; ({ const Value t248929[] = {Value(14.0), Value(28.0)}; invoke(t248928, NM(405), SITE(159644), t248929, uint32_t(2)); }); }))); }); (t248932 * num(({ const Value t248931[] = {get(e_101990, NM(135), SITE(159645)), Value(17.0), Value(22.0)}; call(G.up3_4828, undefined, t248931, uint32_t(3)); }))); }); (t248935 * num(({ const Value t248933 = e_101990; ({ const Value t248934[] = {TX(239), TX(14143), TX(14139), TX(1882)}; invoke(t248933, NM(54), SITE(159646), t248934, uint32_t(4)); }); }))); }); (t248938 * (0.4 + (0.6 * num(({ const Value t248936 = e_101990; ({ const Value t248937[] = {Value(37.0)}; invoke(t248936, NM(71), SITE(159647), t248937, uint32_t(1)); }); }))))); }));
}
// function 150504
Value w17684(const Call& c) { (void)c;     Value e_102090 = c[0]; 
return Value(({ Value t249450 = ({ Value t249447 = ({ Value t249446 = get(e_102090, NM(352), SITE(159898)); add(t249446, Value((0.7 * num(get(e_102090, NM(3774), SITE(159899)))))); }); add(t249447, Value((0.5 * num(get(e_102090, NM(3773), SITE(159900)))))); }); (num(t249450) * (truthy(({ const Value t249448 = e_102090; ({ const Value t249449[] = {TX(61)}; invoke(t249448, NM(54), SITE(159901), t249449, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 150515
Value w17693(const Call& c) { (void)c;     Value e_102099 = c[0]; 
return Value(({ Value t249513 = ({ const Value t249509 = e_102099; ({ const Value t249510[] = {TX(97), TX(1982), TX(8133), TX(1934), TX(1882)}; invoke(t249509, NM(54), SITE(159932), t249510, uint32_t(5)); }); }); (num(t249513) * ({ double t249512 = ({ double t249511 = (num(get(e_102099, NM(3773), SITE(159933))) * 1.6); (t249511 + (num(get(e_102099, NM(3774), SITE(159934))) * 1.3)); }); (t249512 + (0.2 * num(get(e_102099, NM(293), SITE(159935))))); })); }));
}
// function 150555
Value w17730(const Call& c) { (void)c;     Value e_102136 = c[0]; 
return Value(({ double t249737 = ({ double t249736 = ({ Value t249733 = ({ const Value t249729 = e_102136; ({ const Value t249730[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t249729, NM(422), SITE(160061), t249730, uint32_t(3)); }); }); (num(t249733) * ({ double t249732 = ({ double t249731 = (num(get(e_102136, NM(3774), SITE(160062))) * 1.8); (t249731 + (num(get(e_102136, NM(3773), SITE(160063))) * 1.4)); }); (t249732 + (0.25 * num(get(e_102136, NM(134), SITE(160064))))); })); }); (t249736 * num(({ const Value t249734 = e_102136; ({ const Value t249735[] = {TX(1934), TX(66)}; invoke(t249734, NM(54), SITE(160065), t249735, uint32_t(2)); }); }))); }); (t249737 * double(less(get(e_102136, NM(135), SITE(160066)), Value(17.0), 1))); }));
}
// function 150681
Value w17787(const Call& c) { (void)c;   const Value tags_102201 = c.fn->held_()[0];  Value q2_102213 = c[0]; 
return ({ const Value t250263 = tags_102201; ({ const Value t250264[] = {q2_102213}; invoke(t250263, NM(58), SITE(160398), t250264, uint32_t(1)); }); });
}
// where 151499
Value w17889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102613 = c[0]; Value L3_102614 = c[1]; Value look7_102615 = c[2]; 
double dx_102616 = (({ Value t251742 = get(q2_102613, NM(7), SITE(161794)); (num(t251742) - num(({ const Value t251741 = ({ Value t251739; t251739 = ({ const Value t251740 = get(L3_102614, NM(994), SITE(161795)); if (t251740.none()) goto L251738; get(t251740, NM(7), SITE(161796)); }); L251738: t251739; }); !t251741.none() ? t251741 : Value(0.0); }))); }) - num(look7_102615)); double d_102617 = Jhypot(dx_102616, 13.0);
return listed({({ const Value t251743[] = {Value((dx_102616 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4862, undefined, t251743, uint32_t(3)); }), Value(((-20.0) * std::log10((d_102617 / 13.0))))});
}
// eddies 151965
Value w17941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102779 = c[0]; Value seed2_102780 = c[1]; Value t252368 = c[2]; if (t252368.undef()) t252368 = Value(0.0); Value h4_102781 = t252368; 
Value t_102782 = get(self, NM(153), SITE(162465)); double n3_102783 = ({ double t252373 = ({ double t252371 = (std::sin(({ double t252369 = (num(t_102782) * 1.27); (t252369 + (num(seed2_102780) * 5.0)); })) * 0.4); (t252371 + (std::sin(({ double t252370 = (num(t_102782) * 3.1); (t252370 + (num(seed2_102780) * 11.0)); })) * 0.3)); }); (t252373 + (std::sin(({ double t252372 = (num(t_102782) * 0.43); (t252372 + (num(seed2_102780) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t252378 = Jmin(1.0, (num(d_102779) / 800.0)); (t252378 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t252377 = ({ Value t252375; t252375 = ({ const Value t252376 = get(get(self, NM(3820), SITE(162466)), NM(247), SITE(162467)); if (t252376.none()) goto L252374; get(t252376, NM(302), SITE(162468)); }); L252374: t252375; }); !t252377.none() ? t252377 : Value(3.0); })))))); }) * ((0.9 * n3_102783) - 0.35))));
}
// function 152676
Value w18015(const Call& c) { (void)c;      
return Value(object());
}
// function 152837
Value w18054(const Call& c) { (void)c;     Value c2_103241 = c[0]; 
return get(c2_103241, NM(595), SITE(163668));
}
// say 152866
Value w18066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_103259 = c[0]; Value what_103260 = restArgs(c, 1); 
if (truthy(({ const Value t253803 = ({ const Value t253798 = ({ const Value t253797 = ({ const bool t253796 = !truthy(get(self, NM(1958), SITE(163693))); !t253796 ? Value(t253796) : rank_103259; }); !truthy(t253797) ? t253797 : get(self, NM(1635), SITE(163694)); }); !truthy(t253798) ? t253798 : get(get(self, NM(200), SITE(163695)), NM(2357), SITE(163696)); }); !truthy(t253803) ? t253803 : Value(!truthy(({ Value t253800; t253800 = ({ const Value t253801 = self; const Value t253802 = get(t253801, NM(1486), SITE(163697)); if (t253802.none()) goto L253799; call(t253802, t253801, nullptr, uint32_t(0)); }); L253799: t253800; }))); }))) {
(void)({ const Value t253805 = listed({({ const Value t253804 = global(NM(576), SITE(163698)); invoke(t253804, NM(577), SITE(163699), nullptr, uint32_t(0)); }), rank_103259, what_103260}); set(self, NM(1678), t253805, SITE(163700)); t253805; });
}
if (truthy(({ const bool t253810 = (!truthy(get(self, NM(1958), SITE(163701))) || !truthy(get(get(self, NM(200), SITE(163702)), NM(2357), SITE(163703)))); t253810 ? Value(t253810) : ({ Value t253807; t253807 = ({ const Value t253808 = self; const Value t253809 = get(t253808, NM(1486), SITE(163704)); if (t253809.none()) goto L253806; call(t253809, t253808, nullptr, uint32_t(0)); }); L253806: t253807; }); }))) {
return Value(false);
}
Value now4_103261 = ({ const Value t253811 = global(NM(576), SITE(163705)); invoke(t253811, NM(577), SITE(163706), nullptr, uint32_t(0)); }); Value lone3_103262 = ({ const Value t253812 = what_103260; invoke(t253812, NM(573), SITE(163707), nullptr, uint32_t(0)); }); Value g_103263 = ({ const Value t253813 = lone3_103262; ({ const Value t253814[] = {Value(function(w18067, "", 1, {}, 2))}; invoke(t253813, NM(381), SITE(163708), t253814, uint32_t(1)); }); }); Value fig_103264 = ({ const Value t253815 = lone3_103262; ({ const Value t253816[] = {Value(function(w18068, "", 1, {}, 2))}; invoke(t253815, NM(381), SITE(163709), t253816, uint32_t(1)); }); });
if ((!truthy(g_103263) && !truthy(fig_103264))) {
return Value(false);
}
if (({ Value t253819 = ({ const Value t253817 = self; invoke(t253817, NM(1305), SITE(163710), nullptr, uint32_t(0)); }); less(t253819, element(({ Value t253818 = G.CHANCE_4892; element(t253818, get(get(self, NM(200), SITE(163711)), NM(2357), SITE(163712))); }), rank_103259), 1); })) {
return Value(false);
}
if (truthy(({ const bool t253824 = equal(rank_103259, Value(0.0)); !t253824 ? Value(t253824) : ({ const Value t253823 = ({ const Value t253820 = self; invoke(t253820, NM(1067), SITE(163713), nullptr, uint32_t(0)); }); truthy(t253823) ? t253823 : Value(({ double t253822 = (num(now4_103261) - num(get(self, NM(2181), SITE(163714)))); (t253822 < (num(({ Value t253821 = G.REST3_4893; element(t253821, get(get(self, NM(200), SITE(163715)), NM(2357), SITE(163716))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t253825 = get(self, NM(794), SITE(163717)); !truthy(t253825) ? t253825 : Value(!truthy(get(get(self, NM(794), SITE(163718)), NM(125), SITE(163719)))); }))) {
{
Value i_103273 = ({ const Value t253826 = lone3_103262; ({ const Value t253827[] = {Value(function(w18069, "", 1, {self}, 2))}; invoke(t253826, NM(471), SITE(163720), t253827, uint32_t(1)); }); }); Value c2_103274 = ({ const bool t253830 = less(i_103273, Value(0.0), 3); !t253830 ? Value(t253830) : ({ const Value t253828 = self; ({ const Value t253829[] = {element(lone3_103262, i_103273)}; invoke(t253828, NM(3358), SITE(163721), t253829, uint32_t(1)); }); }); });
if (truthy(c2_103274)) {
{
(void)({ const Value t253831 = self; ({ const Value t253832[] = {listed({c2_103274}), Value(equal(rank_103259, Value(2.0))), get(get(self, NM(794), SITE(163722)), NM(50), SITE(163723))}; invoke(t253831, NM(1037), SITE(163724), t253832, uint32_t(3)); }); });
(void)({ const Value t253833 = lone3_103262; ({ const Value t253834[] = {i_103273, Value(1.0)}; invoke(t253833, NM(344), SITE(163725), t253834, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_103262, 0.0))), TX(1839))) {
(void)({ const Value t253835 = lone3_103262; invoke(t253835, NM(272), SITE(163726), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_103262, SITE(163727)))) {
(void)({ const Value t253836 = self; ({ Arr* t253837 = array(2); t253837->push(Value(1.0)); spread(t253837, lone3_103262); const Value t253837r = invoke(t253836, NM(1108), SITE(163728), t253837->a, uint32_t(t253837->n)); keep(t253837); t253837r; }); });
}
return Value(true);
}
}
}
}
Box* who3_103265 = box(({ const Value t253838 = self; ({ const Value t253839[] = {g_103263}; invoke(t253838, NM(3869), SITE(163729), t253839, uint32_t(1)); }); }));
if (!truthy(who3_103265->v)) {
return Value(false);
}
if (truthy(({ const Value t253842 = fig_103264; !truthy(t253842) ? t253842 : Value(!truthy(lengthOf(({ const Value t253840 = self; ({ const Value t253841[] = {who3_103265->v, fig_103264}; invoke(t253840, NM(111), SITE(163730), t253841, uint32_t(2)); }); }), SITE(163731)))); }))) {
(void)(who3_103265->v = ({ const Value t253847 = ({ const Value t253845 = ({ const Value t253843 = global(NM(51), SITE(163732)); ({ const Value t253844[] = {get(self, NM(577), SITE(163733))}; invoke(t253843, NM(469), SITE(163734), t253844, uint32_t(1)); }); }); ({ const Value t253846[] = {Value(function(w18070, "", 1, {fig_103264, self}, 2))}; invoke(t253845, NM(381), SITE(163735), t253846, uint32_t(1)); }); }); truthy(t253847) ? t253847 : who3_103265->v; }));
}
Value car3_103266 = ({ const Value t253848 = lone3_103262; ({ const Value t253849[] = {Value(function(w18071, "", 1, {}, 2))}; invoke(t253848, NM(53), SITE(163736), t253849, uint32_t(1)); }); });
Value N8_103267 = get(self, NM(577), SITE(163737));
if (truthy(({ const Value t253850 = car3_103266; ({ const Value t253851[] = {Value(function(w18072, "", 1, {N8_103267, Value(reinterpret_cast<uint64_t>(who3_103265), 0)}, 2))}; invoke(t253850, NM(56), SITE(163738), t253851, uint32_t(1)); }); }))) {
(void)(who3_103265->v = ({ const Value t253856 = ({ const Value t253854 = ({ const Value t253852 = global(NM(51), SITE(163739)); ({ const Value t253853[] = {N8_103267}; invoke(t253852, NM(469), SITE(163740), t253853, uint32_t(1)); }); }); ({ const Value t253855[] = {Value(function(w18073, "", 1, {car3_103266, N8_103267}, 2))}; invoke(t253854, NM(381), SITE(163741), t253855, uint32_t(1)); }); }); truthy(t253856) ? t253856 : who3_103265->v; }));
}
{ Value i_103281 = lengthOf(lone3_103262, SITE(163742));
for (; truthy(({ const double t253858 = num(i_103281); i_103281 = Value((t253858 - 1.0)); t253858; })); ) {
if (truthy(({ const Value t253862 = ({ const Value t253859 = regex(TX(14259), ""); ({ const Value t253860[] = {element(lone3_103262, i_103281)}; invoke(t253859, NM(231), SITE(163743), t253860, uint32_t(1)); }); }); !truthy(t253862) ? t253862 : Value(!truthy(({ Value t253861 = element(N8_103267, who3_103265->v); element(t253861, element(lone3_103262, i_103281)); }))); }))) {
{
Value k_103282 = (truthy(({ const Value t253868 = ({ const Value t253863 = regex(TX(14260), ""); ({ const Value t253864[] = {element(lone3_103262, (num(i_103281) - 1.0))}; invoke(t253863, NM(231), SITE(163744), t253864, uint32_t(1)); }); }); !truthy(t253868) ? t253868 : Value(!truthy(({ Value t253866; t253866 = ({ const Value t253867 = get(self, NM(794), SITE(163745)); if (t253867.none()) goto L253865; get(t253867, NM(125), SITE(163746)); }); L253865: t253866; }))); })) ? Value((num(i_103281) - 1.0)) : i_103281);
(void)({ const Value t253869 = lone3_103262; ({ const Value t253870[] = {k_103282, Value(((num(i_103281) - num(k_103282)) + 1.0))}; invoke(t253869, NM(344), SITE(163747), t253870, uint32_t(2)); }); });
}
}
} }
Value rec_103268 = ({ const Value t253871 = lone3_103262; ({ const Value t253872[] = {TX(3297)}; invoke(t253871, NM(306), SITE(163748), t253872, uint32_t(1)); }); }); Value swap3_103269 = ({ const Value t253876 = rec_103268; !truthy(t253876) ? t253876 : Value(({ Value t253875 = ({ const Value t253873 = self; invoke(t253873, NM(1305), SITE(163749), nullptr, uint32_t(0)); }); less(t253875, Value((0.4 * num(element(({ Value t253874 = G.CHANCE_4892; element(t253874, get(get(self, NM(200), SITE(163750)), NM(2357), SITE(163751))); }), 0.0)))), 0); })); });
if (truthy(swap3_103269)) {
(void)({ const Value t253877 = lone3_103262; ({ const Value t253878[] = {({ const Value t253879 = lone3_103262; ({ const Value t253880[] = {TX(3297)}; invoke(t253879, NM(383), SITE(163752), t253880, uint32_t(1)); }); }), Value(1.0)}; invoke(t253877, NM(344), SITE(163753), t253878, uint32_t(2)); }); });
}
Value l_103270 = ({ const Value t253883 = ({ const Value t253881 = lone3_103262; ({ const Value t253882[] = {Value(function(w18075, "", 1, {Value(reinterpret_cast<uint64_t>(who3_103265), 0), self}, 2))}; invoke(t253881, NM(501), SITE(163754), t253882, uint32_t(1)); }); }); ({ const Value t253884[] = {global(NM(531), SITE(163755))}; invoke(t253883, NM(53), SITE(163756), t253884, uint32_t(1)); }); });
if (!truthy(({ const Value t253885 = l_103270; ({ const Value t253886[] = {Value(function(w18076, "", 1, {}, 2))}; invoke(t253885, NM(56), SITE(163757), t253886, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t253887 = self; ({ const Value t253888[] = {l_103270, Value(equal(rank_103259, Value(2.0))), who3_103265->v}; invoke(t253887, NM(1037), SITE(163758), t253888, uint32_t(3)); }); });
if (truthy(swap3_103269)) {
{
Value c2_103285 = ({ const bool t253893 = !truthy(({ const Value t253889 = self; ({ const Value t253890[] = {TX(3297)}; invoke(t253889, NM(3870), SITE(163759), t253890, uint32_t(1)); }); })); !t253893 ? Value(t253893) : ({ const Value t253891 = self; ({ const Value t253892[] = {who3_103265->v, TX(3297)}; invoke(t253891, NM(1063), SITE(163760), t253892, uint32_t(2)); }); }); });
if (truthy(c2_103285)) {
(void)({ const Value t253894 = self; ({ const Value t253895[] = {listed({Value(0.2), c2_103285}), Value(false), who3_103265->v}; invoke(t253894, NM(1037), SITE(163761), t253895, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_103268)) {
{
Value m3_103286 = ({ const Value t253896 = lone3_103262; ({ const Value t253897[] = {Value(function(w18077, "", 1, {}, 2))}; invoke(t253896, NM(381), SITE(163762), t253897, uint32_t(1)); }); });
if (truthy(m3_103286)) {
(void)({ const Value t253898 = self; ({ const Value t253899[] = {m3_103286, Value((0.4 * num(element(({ Value t253900 = G.CHANCE_4892; element(t253900, get(get(self, NM(200), SITE(163763)), NM(2357), SITE(163764))); }), 0.0))))}; invoke(t253898, NM(3870), SITE(163765), t253899, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// play 152908
Value w18078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103288 = c[0]; Value cut3_103289 = c[1]; Value who3_103290 = c[2]; 
if (truthy(({ Value t253915; t253915 = ({ const Value t253916 = self; const Value t253917 = get(t253916, NM(1486), SITE(163777)); if (t253917.none()) goto L253914; call(t253917, t253916, nullptr, uint32_t(0)); }); L253914: t253915; }))) {
return Value(false);
}
if (truthy(({ const Value t253918 = l_103288; ({ const Value t253919[] = {Value(function(w18079, "", 1, {}, 2))}; invoke(t253918, NM(56), SITE(163778), t253919, uint32_t(1)); }); }))) {
{
Value t_103294 = ({ const Value t253920 = l_103288; ({ const Value t253921[] = {Value(function(w18080, "", 1, {}, 2))}; invoke(t253920, NM(53), SITE(163779), t253921, uint32_t(1)); }); }); Value sec8_103295 = ({ const Value t253922 = t_103294; ({ const Value t253923[] = {Value(function(w18081, "", 2, {}, 2)), Value(0.0)}; invoke(t253922, NM(470), SITE(163780), t253923, uint32_t(2)); }); }); Value now5_103296 = ({ const Value t253924 = global(NM(576), SITE(163781)); invoke(t253924, NM(577), SITE(163782), nullptr, uint32_t(0)); }); Value at15_103297 = (truthy(cut3_103289) ? now5_103296 : Value(Jmax(num(now5_103296), num(({ const Value t253925 = get(self, NM(1077), SITE(163783)); truthy(t253925) ? t253925 : Value(0.0); })))));
if (((num(at15_103297) - num(now5_103296)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t253926 = self; ({ const Value t253927[] = {Value((num(at15_103297) - num(now5_103296))), listed({({ const Value t253930 = ({ const Value t253928 = t_103294; ({ const Value t253929[] = {Value(function(w18082, "", 1, {}, 2))}; invoke(t253928, NM(16), SITE(163784), t253929, uint32_t(1)); }); }); ({ const Value t253931[] = {TX(231)}; invoke(t253930, NM(17), SITE(163785), t253931, uint32_t(1)); }); }), sec8_103295, ({ const Value t253935 = ({ Value t253933; t253933 = ({ const Value t253934 = get(self, NM(794), SITE(163786)); if (t253934.none()) goto L253932; get(t253934, NM(1395), SITE(163787)); }); L253932: t253933; }); truthy(t253935) ? t253935 : TX(2); })}), cut3_103289}; invoke(t253926, NM(1808), SITE(163788), t253927, uint32_t(3)); }); });
(void)({ const Value t253936 = add(add(at15_103297, Value((num(sec8_103295) * 1000.0))), Value(250.0)); set(self, NM(1077), t253936, SITE(163789)); t253936; });
(void)({ const Value t253937 = get(self, NM(1077), SITE(163790)); set(self, NM(2181), t253937, SITE(163791)); t253937; });
(void)({ const Value t253938 = get(self, NM(1993), SITE(163792)); ({ const Value t253939[] = {({ const Value t253942 = ({ const Value t253940 = t_103294; ({ const Value t253941[] = {Value(function(w18083, "", 1, {}, 2))}; invoke(t253940, NM(16), SITE(163793), t253941, uint32_t(1)); }); }); ({ const Value t253943[] = {TX(231)}; invoke(t253942, NM(17), SITE(163794), t253943, uint32_t(1)); }); })}; invoke(t253938, NM(2), SITE(163795), t253939, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_103291 = ({ const Value t253944 = global(NM(576), SITE(163796)); invoke(t253944, NM(577), SITE(163797), nullptr, uint32_t(0)); }); Value sec7_103292 = ({ const Value t253945 = l_103288; ({ const Value t253946[] = {Value(function(w18084, "", 2, {}, 2)), Value(0.0)}; invoke(t253945, NM(470), SITE(163798), t253946, uint32_t(2)); }); });
(void)({ const Value t253947 = get(self, NM(203), SITE(163799)); ({ const Value t253948[] = {TX(14261), made(SHAPE(2433), {({ const Value t253949 = l_103288; ({ const Value t253950[] = {Value(function(w18085, "", 1, {}, 2))}; invoke(t253949, NM(16), SITE(163800), t253950, uint32_t(1)); }); }), ({ const Value t253951 = l_103288; ({ const Value t253952[] = {Value(function(w18086, "", 1, {}, 2))}; invoke(t253951, NM(16), SITE(163801), t253952, uint32_t(1)); }); }), cut3_103289})}; invoke(t253947, NM(2387), SITE(163802), t253948, uint32_t(2)); }); });
(void)({ const Value t253954 = add(({ Value t253953 = (truthy(cut3_103289) ? now4_103291 : Value(Jmax(num(now4_103291), num(get(self, NM(1077), SITE(163803)))))); add(t253953, Value((num(sec7_103292) * 1000.0))); }), Value(250.0)); set(self, NM(1077), t253954, SITE(163804)); t253954; });
(void)({ const Value t253955 = get(self, NM(1077), SITE(163805)); set(self, NM(2181), t253955, SITE(163806)); t253955; });
(void)({ const Value t253956 = who3_103290; set(self, NM(696), t253956, SITE(163807)); t253956; });
(void)({ const Value t253957 = get(self, NM(1993), SITE(163808)); ({ const Value t253958[] = {({ const Value t253961 = ({ const Value t253959 = l_103288; ({ const Value t253960[] = {Value(function(w18087, "", 1, {}, 2))}; invoke(t253959, NM(16), SITE(163809), t253960, uint32_t(1)); }); }); ({ const Value t253962[] = {TX(231)}; invoke(t253961, NM(17), SITE(163810), t253962, uint32_t(1)); }); })}; invoke(t253957, NM(2), SITE(163811), t253958, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1993), SITE(163812)), SITE(163813)), Value(60.0), 1)) {
(void)({ const Value t253963 = get(self, NM(1993), SITE(163814)); invoke(t253963, NM(272), SITE(163815), nullptr, uint32_t(0)); });
}
return Value(true);
}
// boots 153254
Value w18127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103431 = c[0]; Value dt_103432 = c[1]; 
Value sc_103433 = get(self, NM(2067), SITE(164246)); Value open11_103434 = ({ const Value t254380 = ({ const Value t254377 = ({ const bool t254376 = less(get(t_103431, NM(1917), SITE(164247)), Value(0.0), 2); !t254376 ? Value(t254376) : get(sc_103433, NM(2099), SITE(164248)); }); !truthy(t254377) ? t254377 : Value(less(get(get(sc_103433, NM(2099), SITE(164249)), NM(1158), SITE(164250)), Value(3.0), 0)); }); truthy(t254380) ? t254380 : ({ const Value t254379 = ({ const bool t254378 = less(get(t_103431, NM(1924), SITE(164251)), Value(0.0), 2); !t254378 ? Value(t254378) : get(sc_103433, NM(113), SITE(164252)); }); !truthy(t254379) ? t254379 : Value(equal(get(get(sc_103433, NM(113), SITE(164253)), NM(1158), SITE(164254)), Value(1.0))); }); }); Value at15_103435 = ({ Value t254381 = get(sc_103433, NM(255), SITE(164255)); add(t254381, (less(get(t_103431, NM(1917), SITE(164259)), Value(0.0), 2) ? get(get(sc_103433, NM(160), SITE(164256)), NM(1996), SITE(164257)) : Value((num(get(sc_103433, NM(701), SITE(164258))) * 0.5)))); });
if (!truthy(open11_103434)) {
{
(void)({ const double t254382 = 0.0; set(self, NM(1727), Value(t254382), SITE(164260)); t254382; });
(void)({ const Value t254383 = Value(array()); set(self, NM(789), t254383, SITE(164261)); t254383; });
(void)({ const Value t254384 = null; set(self, NM(1764), t254384, SITE(164262)); t254384; });
return undefined;
}
}
(void)({ const double t254387 = Jmin(1.0, num(({ Value t254386 = ({ const Value t254385 = get(self, NM(1727), SITE(164263)); truthy(t254385) ? t254385 : Value(0.0); }); add(t254386, Value((num(dt_103432) / 7.0))); }))); set(self, NM(1727), Value(t254387), SITE(164264)); t254387; });
(void)({ const Value t254388 = at15_103435; set(self, NM(3876), t254388, SITE(164265)); t254388; });
if (!truthy(get(self, NM(1764), SITE(164266)))) {
(void)({ const Value t254389 = construct(global(NM(423), SITE(164267)), nullptr, uint32_t(0)); set(self, NM(1764), t254389, SITE(164268)); t254389; });
}
Value m3_103436 = get(self, NM(1692), SITE(164269)); Value who3_103437 = ({ const Value t254392 = ({ const Value t254390 = get(sc_103433, NM(161), SITE(164270)); ({ const Value t254391[] = {Value(function(w18128, "", 1, {}, 2))}; invoke(t254390, NM(53), SITE(164271), t254391, uint32_t(1)); }); }); ({ const Value t254393[] = {Value(function(w18129, "", 1, {}, 2))}; invoke(t254392, NM(16), SITE(164272), t254393, uint32_t(1)); }); });
if (!equal(get(m3_103436, NM(7), SITE(164273)), null)) {
(void)({ const Value t254394 = who3_103437; ({ const Value t254395[] = {listed({m3_103436, get(m3_103436, NM(7), SITE(164274))})}; invoke(t254394, NM(2), SITE(164275), t254395, uint32_t(1)); }); });
}
for (Walk t254396(who3_103437); t254396.next();) { const Value t254397 = listOf(t254396.now()); Value a2_103440 = element(t254397, 0.0); Value x_103441 = element(t254397, 1.0);
{
Value f3_103442 = ({ const Value t254398 = get(self, NM(1764), SITE(164276)); ({ const Value t254399[] = {a2_103440}; invoke(t254398, NM(197), SITE(164277), t254399, uint32_t(1)); }); });
if (!truthy(f3_103442)) {
(void)({ const Value t254400 = get(self, NM(1764), SITE(164278)); ({ const Value t254401[] = {a2_103440, (f3_103442 = made(SHAPE(2449), {x_103441, Value(0.0), Value(0.0)}))}; invoke(t254400, NM(200), SITE(164279), t254401, uint32_t(2)); }); });
}
if (({ double t254402 = std::fabs((num(x_103441) - num(at15_103435))); (t254402 < (0.3 + (0.62 * num(get(self, NM(1727), SITE(164280)))))); })) {
(void)({ const double t254403 = 1.0; set(f3_103442, NM(520), Value(t254403), SITE(164281)); t254403; });
}
double d_103443 = (num(x_103441) - num(get(f3_103442, NM(7), SITE(164282))));
if ((std::fabs(d_103443) >= 0.68)) {
{
(void)({ const Value t254404 = x_103441; set(f3_103442, NM(7), t254404, SITE(164283)); t254404; });
(void)({ const Value t254405 = f3_103442; const Value t254407 = get(t254405, NM(115), SITE(164284)); const double t254408 = double(i32(num(t254407)) ^ i32(1.0)); set(t254405, NM(115), Value(t254408), SITE(164285)); t254408; });
if (less(get(f3_103442, NM(520), SITE(164286)), Value(0.1), 1)) {
{
(void)({ const Value t254409 = get(self, NM(789), SITE(164287)); ({ const Value t254410[] = {listed({x_103441, Value(Jsign(d_103443)), get(f3_103442, NM(115), SITE(164288)), get(f3_103442, NM(520), SITE(164289))})}; invoke(t254409, NM(2), SITE(164290), t254410, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(789), SITE(164291)), SITE(164292)), Value(60.0), 1)) {
(void)({ const Value t254411 = get(self, NM(789), SITE(164293)); invoke(t254411, NM(272), SITE(164294), nullptr, uint32_t(0)); });
}
(void)({ const Value t254412 = f3_103442; const Value t254414 = get(t254412, NM(520), SITE(164295)); const double t254415 = (num(t254414) * 0.86); set(t254412, NM(520), Value(t254415), SITE(164296)); t254415; });
}
}
}
}
}
}
return undefined;
}
// function 153324
Value w18138(const Call& c) { (void)c;   const Value l_103472 = c.fn->held_()[0];  Value n3_103478 = c[0]; 
return ({ const Value t254473 = l_103472; ({ const Value t254474[] = {Value(function(w18139, "", 3, {n3_103478}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t254473, NM(470), SITE(164374), t254474, uint32_t(2)); }); });
}
// lampPost 155024
Value w18299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104480 = c[0]; Value y_104481 = c[1]; Value m3_104482 = c[2]; Value ink2_104483 = c[3]; Value S37_104484 = c[4]; 
const Value t257109 = get(self, NM(1130), SITE(166488)); needObject(t257109); Value c2_104485 = get(t257109, NM(160), SITE(166489));
if (truthy(get(S37_104484, NM(681), SITE(166490)))) {
{
for (Walk t257110(listed({Value((-0.18)), Value(0.14)})); t257110.next();) { Value e_104492 = t257110.now();
(void)({ Value t257111 = add(e_104492, Value(0.05)); f18300(e_104492, t257111, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481); });
}
(void)f18300(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
(void)f18300(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
{ double i_104493 = 0.0;
for (; (i_104493 < 3.0); (i_104493 = (i_104493 + 1.0))) {
(void)({ double t257113 = ((-0.3) + (i_104493 * 0.3)); double t257114 = ((-0.02) + (i_104493 * 0.3)); f18300(Value(t257113), Value(t257114), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481); });
} }
}
} else {
{
(void)f18300(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
(void)f18300(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
(void)f18300(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
}
}
if (truthy(get(S37_104484, NM(681), SITE(166491)))) {
{
Value bk_104494 = Value(function(w18301, "bk", 2, {x_104480, m3_104482, y_104481}, 2));
(void)({ const Value t257116 = ({ const Value t257115[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_104483, undefined, t257115, uint32_t(1)); }); set(c2_104485, NM(179), t257116, SITE(166492)); t257116; });
(void)({ const double t257117 = Jmax(1.0, (0.05 * num(m3_104482))); set(c2_104485, NM(183), Value(t257117), SITE(166493)); t257117; });
for (Walk t257118(listed({Value(0.0), Value(1.05)})); t257118.next();) { Value q2_104497 = t257118.now();
{
(void)({ const Value t257119 = c2_104485; invoke(t257119, NM(180), SITE(166494), nullptr, uint32_t(0)); });
(void)({ const Value t257120 = c2_104485; ({ Arr* t257121 = array(4); spread(t257121, ({ const Value t257122[] = {q2_104497, Value(0.33)}; call(bk_104494, undefined, t257122, uint32_t(2)); })); t257121->push(Value((0.33 * num(m3_104482)))); t257121->push(Value(0.0)); t257121->push(Value(G.TAU66_4919)); const Value t257121r = invoke(t257120, NM(196), SITE(166495), t257121->a, uint32_t(t257121->n)); keep(t257121); t257121r; }); });
(void)({ const Value t257123 = c2_104485; invoke(t257123, NM(184), SITE(166496), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257125 = ({ const Value t257124[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_104483, undefined, t257124, uint32_t(1)); }); set(c2_104485, NM(179), t257125, SITE(166497)); t257125; });
(void)({ const Value t257126 = c2_104485; invoke(t257126, NM(180), SITE(166498), nullptr, uint32_t(0)); });
for (Walk t257127(({ const Value t257129 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t257129, NM(52), SITE(166499), nullptr, uint32_t(0)); })); t257127.next();) { const Value t257128 = listOf(t257127.now()); Value i_104498 = element(t257128, 0.0); Value q2_104499 = element(t257128, 1.0);
if (truthy(i_104498)) { (void)({ const Value t257130 = c2_104485; ({ Arr* t257131 = array(1); spread(t257131, ({ Arr* t257132 = array(1); spread(t257132, q2_104499); const Value t257132r = call(bk_104494, undefined, t257132->a, uint32_t(t257132->n)); keep(t257132); t257132r; })); const Value t257131r = invoke(t257130, NM(186), SITE(166500), t257131->a, uint32_t(t257131->n)); keep(t257131); t257131r; }); });
 } else { (void)({ const Value t257133 = c2_104485; ({ Arr* t257134 = array(1); spread(t257134, ({ Arr* t257135 = array(1); spread(t257135, q2_104499); const Value t257135r = call(bk_104494, undefined, t257135->a, uint32_t(t257135->n)); keep(t257135); t257135r; })); const Value t257134r = invoke(t257133, NM(187), SITE(166501), t257134->a, uint32_t(t257134->n)); keep(t257134); t257134r; }); });
 }
}
(void)({ const Value t257136 = c2_104485; invoke(t257136, NM(184), SITE(166502), nullptr, uint32_t(0)); });
(void)f18300(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_104483, c2_104485, x_104480, m3_104482, y_104481);
}
} else {
{ double i_104500 = 0.0;
for (; (i_104500 < 7.0); (i_104500 = (i_104500 + 1.0))) {
(void)({ double t257138 = (2.62 - (i_104500 * 0.28)); double t257139 = (2.74 - (i_104500 * 0.28)); f18300(Value((-0.16)), Value((-0.08)), t257138, t257139, ((i_104500 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_104500 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_104483, c2_104485, x_104480, m3_104482, y_104481); });
} }
}
return undefined;
}
// line 156496
Value w18426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_105020 = c[0]; Value e_105021 = c[1]; Value y_105022 = c[2]; Value m3_105023 = c[3]; 
Value cab3_105024 = ({ const Value t259076 = ({ const Value t259074 = get(get(global(NM(5), SITE(168750)), NM(6), SITE(168751)), NM(18), SITE(168752)); ({ const Value t259075[] = {TX(4885)}; invoke(t259074, NM(2414), SITE(168753), t259075, uint32_t(1)); }); }); !truthy(t259076) ? t259076 : get(self, NM(1512), SITE(168754)); }); Value x_105025 = (truthy(cab3_105024) ? Value(({ double t259079 = (num(e_105021) - 210.0); Jmin(t259079, num(({ const Value t259077 = get(self, NM(1512), SITE(168755)); ({ const Value t259078[] = {l_105020, Value((num(y_105022) - 17.0)), e_105021, y_105022, Value(1.0)}; invoke(t259077, NM(499), SITE(168756), t259078, uint32_t(5)); }); }))); })) : l_105020);
return made(SHAPE(2323), {x_105025, Value((num(e_105021) - num(x_105025))), y_105022, Value((num(e_105021) - num((truthy(m3_105023) ? (truthy(cab3_105024) ? Value(Jmin(num(x_105025), num(({ const Value t259080 = get(self, NM(1512), SITE(168757)); ({ const Value t259081[] = {m3_105023, Value((num(y_105022) - 17.0)), x_105025, y_105022, Value(1.0)}; invoke(t259080, NM(499), SITE(168758), t259081, uint32_t(5)); }); })))) : m3_105023) : x_105025))))});
}
// wedge2 156692
Value w18455(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_105038 = c.fn->held_()[0]; const Value soft9_105063 = c.fn->held_()[1];  Value X_105199 = c[0]; Value y2_105200 = c[1]; 
return f18452((truthy(get(self, NM(1196), SITE(169693))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_105199, y2_105200, x_105038, soft9_105063);
}
// function 157389
Value w18532(const Call& c) { (void)c;     Value v_105504 = c[0]; 
return element(v_105504, 0.0);
}
// beat3 158149
Value w18612(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_105812 = c[0]; 
return Value((Jmod((num(get(self, NM(562), SITE(170975))) * num(f3_105812)), 1.0) < 0.5));
}
// only 159002
Value w18674(const Call& c) { (void)c;     Value x_105897 = c[0]; 
return get(x_105897, NM(299), SITE(171080));
}
// act 159117
Value w18709(const Call& c) { (void)c;     Value x_105926 = c[0]; Value k_105927 = c[1]; 
if (equal(k_105927, TX(39))) {
(void)({ Value t261446 = get(x_105926, NM(202), SITE(171122)); ({ const double t261445 = ({ const double t261444 = 1.0; set(get(x_105926, NM(202), SITE(171120)), NM(3992), Value(t261444), SITE(171121)); t261444; }); set(t261446, NM(2079), Value(t261445), SITE(171123)); t261445; }); });
}
return undefined;
}
// act 159139
Value w18716(const Call& c) { (void)c;     Value x_105935 = c[0]; Value k_105936 = c[1]; Value D10_105937 = c[2]; 
return f5286(x_105935, k_105936, D10_105937);
}
// then 159315
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value x_105984 = c[0]; Value k_105985 = c[1]; 
return (equal(k_105985, TX(3750)) ? listed({listed({TX(2555), TX(15127), TX(3248)}), listed({TX(2), TX(15128)}), listed({TX(2), TX(15129)}), listed({TX(2555), TX(15130), TX(15131)})}) : (equal(k_105985, TX(15122)) ? listed({listed({TX(2), TX(15132)}), listed({TX(2555), TX(15133), TX(15131)}), listed({TX(327), TX(3042)}), listed({TX(2), TX(15134)}), listed({TX(2), glue({TX(15135), G.FOOT3_5031, TX(15136)})})}) : listed({listed({TX(2555), TX(15137), TX(14692)}), listed({TX(327), TX(214)}), listed({TX(2), TX(15138), TX(15139)})})));
}
// act 159367
Value w18792(const Call& c) { (void)c;     Value x_106000 = c[0]; Value k_106001 = c[1]; 
(void)({ const double t261497 = 1.0; set(get(x_106000, NM(202), SITE(171185)), NM(2079), Value(t261497), SITE(171186)); t261497; });
(void)({ const Value t261498 = k_106001; set(get(x_106000, NM(202), SITE(171187)), NM(474), t261498, SITE(171188)); t261498; });
return undefined;
}
// then 159493
Value w18816(const Call& c) { (void)c;     Value x_106027 = c[0]; Value k_106028 = c[1]; 
return ({ Arr* t261522 = array(2); spread(t261522, (equal(k_106028, TX(2273)) ? listed({listed({TX(2), TX(15325), TX(15326)})}) : listed({listed({TX(2), TX(15309)}), listed({TX(2528), TX(15327), TX(15328)})}))); t261522->push(listed({TX(2), TX(15329)})); Value{t261522}; });
}
// ask 159583
Value w18839(const Call& c) { (void)c;     Value x_106060 = c[0]; 
return listed({TX(2), (truthy(get(get(x_106060, NM(202), SITE(171301)), NM(765), SITE(171302))) ? listed({listed({TX(14591), TX(15426), TX(15427)}), listed({TX(9), TX(15428), TX(15429)})}) : listed({listed({TX(9), TX(15430), TX(15431)}), listed({TX(14591), TX(15432), TX(15433)})}))});
}
// function 159704
Value w18879(const Call& c) { (void)c;     Value x_106090 = c[0]; 
return get(get(x_106090, NM(202), SITE(171360)), NM(75), SITE(171361));
}
// out7 159731
Value w18892(const Call& c) { (void)c;     Value x_106103 = c[0]; Value id_106104 = c[1]; 
return Value(({ Value t261580 = ({ const Value t261579 = ({ Value t261577; t261577 = ({ const Value t261578 = element(get(get(x_106103, NM(78), SITE(171397)), NM(2029), SITE(171398)), id_106104); if (t261578.none()) goto L261576; get(t261578, NM(581), SITE(171399)); }); L261576: t261577; }); truthy(t261579) ? t261579 : Value(0.0); }); less(t261580, get(x_106103, NM(1379), SITE(171400)), 1); }));
}
// worded 160134
Value w18947(const Call& c) { Globals& G = *now_; (void)c;     Value x_106199 = c[0]; Value i_106200 = c[1]; 
return ({ const Value t261718 = x_106199; !truthy(t261718) ? t261718 : ({ Obj* t261711 = object(2); copyInto(t261711, x_106199); copyInto(t261711, ({ const Value t261717 = element(x_106199, ({ const Value t261712[] = {i_106200}; call(G.kindOf7_5083, undefined, t261712, uint32_t(1)); })); truthy(t261717) ? t261717 : (truthy(({ const Value t261716 = get(x_106199, NM(2867), SITE(171470)); !truthy(t261716) ? t261716 : ({ const Value t261713 = G.TWIN_5100; ({ const Value t261714[] = {({ const Value t261715[] = {i_106200}; call(G.bodyOf_119, undefined, t261715, uint32_t(1)); })}; invoke(t261713, NM(306), SITE(171471), t261714, uint32_t(1)); }); }); })) ? get(x_106199, NM(2867), SITE(171469)) : Value(object())); })); Value{t261711}; }); });
}
// roadable 160282
Value w18972(const Call& c) { Globals& G = *now_; (void)c;     Value i_106243 = c[0]; 
return Value((!!truthy(element(G.CARS4_5070, i_106243)) && !truthy(({ const Value t261773 = listed({TX(3097), TX(1491)}); ({ const Value t261774[] = {get(element(G.CARS4_5070, i_106243), NM(57), SITE(171516))}; invoke(t261773, NM(306), SITE(171517), t261774, uint32_t(1)); }); }))));
}
// tellsOf 160485
Value w19038(const Call& c) { (void)c;     Value car3_106374 = c[0]; 
return ({ const Value t262021 = ({ const Value t262019 = get(car3_106374, NM(1992), SITE(171679)); ({ const Value t262020[] = {Value(function(w19039, "", 1, {car3_106374}, 2))}; invoke(t262019, NM(53), SITE(171680), t262020, uint32_t(1)); }); }); ({ const Value t262022[] = {Value(function(w19040, "", 1, {car3_106374}, 2))}; invoke(t262021, NM(16), SITE(171681), t262022, uint32_t(1)); }); });
}
// text 160918
Value w19134(const Call& c) { (void)c;      
return TX(15629);
}
// function 160919
Value w19136(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106485 = c.fn->held_()[0];  Value c2_106486 = c[0]; 
return ({ const Value t262235 = ({ const Value t262234[] = {s2_106485, c2_106486}; call(G.fit2_5238, undefined, t262234, uint32_t(2)); }); !truthy(t262235) ? t262235 : Value(!truthy(get(c2_106486, NM(2000), SITE(171853)))); });
}
// title 160923
Value w19152(const Call& c) { (void)c;      
return TX(15638);
}
// function 161066
Value w19180(const Call& c) { Globals& G = *now_; (void)c;     Value x_106529 = c[0]; 
return Value(equal(get(({ Value t262322 = G.FAULTS_5092; element(t262322, get(x_106529, NM(202), SITE(171926))); }), NM(1777), SITE(171927)), TX(2976)));
}
// function 161182
Value w19204(const Call& c) { (void)c;   const Value c2_106589 = c.fn->held_()[0];  Value x_106591 = c[0]; 
return Value(!equal(x_106591, c2_106589));
}
// function 161528
Value w19241(const Call& c) { (void)c;     Value l_106722 = c[0]; 
return get(l_106722, NM(2130), SITE(172624));
}
// function 162985
Value w19351(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106960 = c.fn->held_()[0]; const Value s2_106961 = c.fn->held_()[1];  Value v_106963 = c[0]; 
return ({ const Value t263794[] = {(truthy(get(q2_106960, NM(1054), SITE(173112))) ? v_106963 : ({ const Value t263795[] = {s2_106961, v_106963}; call(G.pays_5306, undefined, t263795, uint32_t(2)); }))}; call(G.money_5059, undefined, t263794, uint32_t(1)); });
}
// function 163225
Value w19504(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107254 = c[0]; 
return (G.LANDS8_5329 = ({ const Value t265166 = get(m3_107254, NM(4027), SITE(174514)); truthy(t265166) ? t265166 : Value(array()); }));
}
// tick 163362
Value w19529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265382 = get(self, NM(3636), SITE(174770)); needObject(t265382); Value S37_107320 = get(t265382, NM(766), SITE(174771)); Value host4_107321 = get(t265382, NM(2267), SITE(174772)); Value r_107322 = get(S37_107320, NM(1847), SITE(174773)); Value t_107323 = get(host4_107321, NM(577), SITE(174774));
if ((!truthy(r_107322) || ({ Value t265383 = get(t_107323, NM(2447), SITE(174775)); equal(t265383, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t265384 = self; ({ const Value t265385[] = {r_107322, t_107323}; invoke(t265384, NM(1888), SITE(174776), t265385, uint32_t(2)); }); });
if ((less(get(t_107323, NM(2391), SITE(174777)), Value(0.0), 1) && less(get(t_107323, NM(1907), SITE(174778)), Value(5.0), 1))) {
{
({ const Value t265386 = r_107322; const Value t265388 = get(t265386, NM(146), SITE(174779)); const double t265389 = (num(t265388) + 1.0); set(t265386, NM(146), Value(t265389), SITE(174780)); t265389; });
if (({ Value t265390 = get(t_107323, NM(0), SITE(174781)); less(t265390, Value((num(get(t_107323, NM(1922), SITE(174782))) * 0.82)), 1); })) {
({ const Value t265391 = r_107322; const Value t265393 = get(t265391, NM(1344), SITE(174783)); const double t265394 = (num(t265393) + 1.0); set(t265391, NM(1344), Value(t265394), SITE(174784)); t265394; });
}
}
}
if (truthy(({ const bool t265397 = ((!truthy(get(r_107322, NM(2455), SITE(174785))) && !truthy(get(r_107322, NM(2409), SITE(174786)))) && less(get(t_107323, NM(1820), SITE(174787)), Value(1.0), 0)); !t265397 ? Value(t265397) : ({ const Value t265395 = self; ({ const Value t265396[] = {r_107322, t_107323}; invoke(t265395, NM(511), SITE(174788), t265396, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t265398 = true; set(r_107322, NM(2455), Value(t265398), SITE(174789)); t265398; });
(void)({ const Value t265399 = get(self, NM(3636), SITE(174790)); ({ const Value t265400[] = {TX(16379), TX(5039), Value(9000.0)}; invoke(t265399, NM(1108), SITE(174791), t265400, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_107322, NM(439), SITE(174792))) && !truthy(get(r_107322, NM(2970), SITE(174793)))) && !truthy(get(r_107322, NM(2409), SITE(174794)))) && less(get(t_107323, NM(1820), SITE(174795)), Value(1.0), 3)) && (({ Value t265402 = ({ const Value t265401 = global(NM(576), SITE(174796)); invoke(t265401, NM(577), SITE(174797), nullptr, uint32_t(0)); }); (num(t265402) - num(get(S37_107320, NM(2394), SITE(174798)))); }) > 600.0))) {
{
(void)({ const bool t265403 = true; set(r_107322, NM(2970), Value(t265403), SITE(174799)); t265403; });
(void)({ Value t265405; t265405 = ({ const Value t265406 = r_107322; const Value t265407 = get(t265406, NM(2861), SITE(174800)); if (t265407.none()) goto L265404; call(t265407, t265406, nullptr, uint32_t(0)); }); L265404: t265405; });
}
}
if (truthy(({ const Value t265410 = get(r_107322, NM(1983), SITE(174801)); !truthy(t265410) ? t265410 : Value((({ Value t265409 = ({ const Value t265408 = global(NM(576), SITE(174802)); invoke(t265408, NM(577), SITE(174803), nullptr, uint32_t(0)); }); (num(t265409) - num(get(S37_107320, NM(2394), SITE(174804)))); }) > 1500.0)); }))) {
(void)({ const Value t265411 = self; ({ const Value t265412[] = {r_107322, t_107323}; invoke(t265411, NM(2051), SITE(174805), t265412, uint32_t(2)); }); });
}
return undefined;
}
// dayOf4 163765
Value w19576(const Call& c) { Globals& G = *now_; (void)c;     Value h4_107436 = c[0]; 
return ({ const Value t265735[] = {Value(((std::sin(({ double t265736 = ((num(h4_107436) - 6.6) / 24.0); (t265736 * G.TAU29_1756); })) + 0.2) / 0.55))}; call(G.clamp8_1757, undefined, t265735, uint32_t(1)); });
}
// function 164115
Value w19589(const Call& c) { (void)c;   const Value on13_107449 = c.fn->held_()[0]; const Value n3_107452 = c.fn->held_()[1];  Value p_107453 = c[0]; 
Value u_107454 = element(on13_107449, n3_107452);
for (Walk t265762(listed({Value((-0.5)), Value(0.5)})); t265762.next();) { Value a2_107455 = t265762.now();
(void)({ const Value t265763 = p_107453; ({ const Value t265764[] = {listed({listed({a2_107455, Value(0.09)}), listed({a2_107455, Value(0.5)})}), TX(1723), Value(0.012)}; invoke(t265763, NM(204), SITE(175286), t265764, uint32_t(3)); }); });
}
(void)({ const Value t265765 = p_107453; ({ const Value t265766[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16414), Value(1.0)}; invoke(t265765, NM(158), SITE(175287), t265766, uint32_t(6)); }); });
(void)({ const Value t265767 = p_107453; ({ const Value t265768[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_107454, Value(0.5), 1) ? TX(16415) : TX(16416))}; invoke(t265767, NM(158), SITE(175288), t265768, uint32_t(5)); }); });
if (less(u_107454, Value(0.06), 1)) {
{
(void)({ const Value t265769 = p_107453; ({ const Value t265770[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_107454))), Value(0.55)}; invoke(t265769, NM(240), SITE(175289), t265770, uint32_t(6)); }); });
(void)({ const Value t265771 = p_107453; ({ const Value t265772[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_107454))), Value(1.5)}; invoke(t265771, NM(240), SITE(175290), t265772, uint32_t(6)); }); });
}
}
return undefined;
}
// function 164153
Value w19599(const Call& c) { (void)c;     Value c2_107478 = c[0]; 
if (equal(get(get(c2_107478, NM(78), SITE(175354)), NM(2246), SITE(175355)), TX(3887))) {
return undefined;
}
(void)({ const Value t265828 = c2_107478; ({ const Value t265829[] = {TX(3866), Value(function(w19600, "", 1, {c2_107478}, 2))}; invoke(t265828, NM(2286), SITE(175356), t265829, uint32_t(2)); }); });
return undefined;
}
// lift4 165467
Value w19774(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_107893 = c[0]; Value G17_107894 = c[1]; Value up6_107895 = c[2]; Value near13_107896 = c[3]; Value P15_107897 = c[4]; Value s2_107898 = c[5]; 
if (!truthy(get(P15_107897, NM(802), SITE(176240)))) {
return undefined;
}
double deck4_107899 = ({ double t266907 = G.DECK3_5413; Jmax(t266907, num(({ const Value t266906 = ({ Value t266904; t266904 = ({ const Value t266905 = get(s2_107898, NM(1072), SITE(176241)); if (t266905.none()) goto L266903; get(t266905, NM(1182), SITE(176242)); }); L266903: t266904; }); !t266906.none() ? t266906 : up6_107895; }))); }); Value c2_107900 = get(P15_107897, NM(160), SITE(176243)); Value R5_107901 = get(P15_107897, NM(362), SITE(176244));
(void)({ const Value t266908[] = {Value(function(w19775, "", 1, {c2_107900, near13_107896, R5_107901, Value(deck4_107899)}, 2))}; call(floor9_107893, undefined, t266908, uint32_t(1)); });
return undefined;
}
// function 165470
Value w19775(const Call& c) { (void)c;   const Value c2_107900 = c.fn->held_()[0]; const Value near13_107896 = c.fn->held_()[1]; const Value R5_107901 = c.fn->held_()[2]; const double deck4_107899 = num(c.fn->held_()[3]);  Value p_107902 = c[0]; 
return ({ const Value t266909 = p_107902; ({ const Value t266910[] = {c2_107900, Value(0.0), Value(function(w19776, "", 1, {near13_107896, R5_107901, Value(deck4_107899)}, 2))}; invoke(t266909, NM(458), SITE(176245), t266910, uint32_t(3)); }); });
}
// function 165811
Value w19836(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108072 = c.fn->held_()[0]; const Value h4_108081 = c.fn->held_()[1]; const Value t_108076 = c.fn->held_()[2]; const Value pull2_108077 = c.fn->held_()[3]; const Value d_108079 = c.fn->held_()[4];  Value p2_108083 = c[0]; 
return ({ const Value t267303[] = {p2_108083, (equal(i_108072, ({ 0.0; undefined; })) ? Value(({ double t267304 = (G.BEAM2_5414 - 0.7); Jmin(t267304, num(add(h4_108081, Value(0.3)))); })) : h4_108081), Value(0.0), t_108076, pull2_108077, d_108079}; call(G.blockAt_5448, undefined, t267303, uint32_t(6)); });
}
// at 165894
Value w19850(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108111 = c.fn->held_()[0]; const Value t0_108112 = c.fn->held_()[1]; const double x_108110 = num(c.fn->held_()[2]);  Value t_108113 = c[0]; 
return made(SHAPE(2664), {({ const Value t267362 = w_108111; ({ const Value t267363[] = {t_108113}; invoke(t267362, NM(54), SITE(176621), t267363, uint32_t(1)); }); }), (truthy(({ const Value t267364[] = {t_108113, add(t0_108112, Value(1.4)), add(t0_108112, Value(4.0))}; call(G.on4_5407, undefined, t267364, uint32_t(3)); })) ? listed({Value(function(w19851, "", 1, {Value(x_108110)}, 2))}) : Value(array()))});
}
// has 166035
Value w19910(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_5507;
}
// still 166043
Value w19918(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_7455;
}
// function 166703
Value w19995(const Call& c) { (void)c;   const Value p_108345 = c.fn->held_()[0];  const Value t268082 = listOf(c[0]); Value c2_108353 = element(t268082, 0.0); Value a2_108354 = element(t268082, 1.0); Value b_108355 = element(t268082, 2.0); Value q2_108356 = element(t268082, 3.0); 
return ({ const Value t268083 = p_108345; ({ const Value t268084[] = {q2_108356, a2_108354, b_108355, Value(0.075), c2_108353}; invoke(t268083, NM(153), SITE(177186), t268084, uint32_t(5)); }); });
}
// function 167135
Value w20016(const Call& c) { (void)c;   const Value d_108408 = c.fn->held_()[0];  Value q2_108413 = c[0]; 
return Value(double(i32((num(q2_108413) * (0.2 + (0.8 * num(d_108408))))) | i32(0.0)));
}
// function 167542
Value w20109(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167854
Value w20152(const Call& c) { (void)c;     Value c2_108734 = c[0]; 
const Value t269278 = c2_108734; needObject(t269278); Value P15_108735 = get(t269278, NM(794), SITE(177967)); Value V5_108736 = get(t269278, NM(561), SITE(177968)); Value t_108737 = get(t269278, NM(153), SITE(177969)); double u_108738 = Jmod((num(t_108737) * 0.5), 7.0);
if (!equal(get(get(get(c2_108734, NM(388), SITE(177970)), NM(726), SITE(177971)), NM(2009), SITE(177972)), TX(1615))) {
return undefined;
}
Value a2_108739 = add(add(get(P15_108735, NM(160), SITE(177973)), Value(1.2)), Value(((u_108738 < 2.0) ? 0.0 : ((u_108738 < 3.0) ? ((u_108738 - 2.0) * 0.5) : ((u_108738 < 5.5) ? 0.5 : (0.5 - (((u_108738 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t269279 = get(c2_108734, NM(254), SITE(177974)); ({ const Value t269280[] = {({ const Value t269281 = c2_108734; ({ const Value t269282[] = {a2_108739}; invoke(t269281, NM(114), SITE(177975), t269282, uint32_t(1)); }); }), Value(({ Value t269283 = get(V5_108736, NM(119), SITE(177976)); (num(t269283) - (0.84 * num(get(V5_108736, NM(164), SITE(177977))))); })), Value(function(w20153, "", 1, {Value(u_108738)}, 2))}; invoke(t269279, NM(54), SITE(177978), t269280, uint32_t(3)); }); });
return undefined;
}
// function 167890
Value w20161(const Call& c) { (void)c;   const double L3_108761 = num(c.fn->held_()[0]); const Value R5_108759 = c.fn->held_()[1];  Value p2_108763 = c[0]; 
{ double a2_108764 = (-0.2);
for (; (a2_108764 < L3_108761); (void)(a2_108764 = (a2_108764 + 0.5))) {
(void)({ const Value t269353 = p2_108763; ({ const Value t269354[] = {Value(a2_108764), Value((0.7 + (num(call(R5_108759, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2477), Value(double(i32((70.0 + (num(call(R5_108759, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R5_108759, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R5_108759, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t269353, NM(143), SITE(178031), t269354, uint32_t(5)); }); });
} }
(void)({ const Value t269355 = p2_108763; ({ const Value t269356[] = {Value(0.0), Value(0.0), Value(L3_108761), Value(0.8), TX(16829), Value(0.0)}; invoke(t269355, NM(158), SITE(178032), t269356, uint32_t(6)); }); });
(void)({ const Value t269357 = p2_108763; ({ const Value t269358[] = {Value(0.0), Value(0.2), Value(L3_108761), Value(0.3), TX(1814), Value(0.0)}; invoke(t269357, NM(158), SITE(178033), t269358, uint32_t(6)); }); });
(void)({ const Value t269359 = p2_108763; ({ const Value t269360[] = {Value(0.0), Value(0.26), Value(L3_108761), Value(0.05), TX(4208), Value(0.0)}; invoke(t269359, NM(158), SITE(178034), t269360, uint32_t(6)); }); });
{ double a2_108765 = 0.1;
for (; (a2_108765 < L3_108761); (void)(a2_108765 = (a2_108765 + 1.5))) {
(void)({ const Value t269362 = p2_108763; ({ const Value t269363[] = {Value(a2_108765), Value(0.0), Value(0.06), Value(2.1), TX(1723), Value(0.0)}; invoke(t269362, NM(158), SITE(178035), t269363, uint32_t(6)); }); });
} }
{ double y_108766 = 0.55;
for (; (y_108766 < 2.1); (void)(y_108766 = (y_108766 + 0.13))) {
(void)({ const Value t269365 = p2_108763; ({ const Value t269366[] = {listed({listed({Value(0.0), Value(y_108766)}), listed({Value(L3_108761), Value(y_108766)})}), TX(16830), Value(0.007)}; invoke(t269365, NM(204), SITE(178036), t269366, uint32_t(3)); }); });
} }
{ double a2_108767 = 0.0;
for (; (a2_108767 < L3_108761); (void)(a2_108767 = (a2_108767 + 0.13))) {
(void)({ const Value t269368 = p2_108763; ({ const Value t269369[] = {listed({listed({Value(a2_108767), Value(0.5)}), listed({Value(a2_108767), Value(2.1)})}), TX(16831), Value(0.006)}; invoke(t269368, NM(204), SITE(178037), t269369, uint32_t(3)); }); });
} }
(void)({ const Value t269370 = p2_108763; ({ const Value t269371[] = {Value((L3_108761 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4235)}; invoke(t269370, NM(158), SITE(178038), t269371, uint32_t(5)); }); });
(void)({ const Value t269372 = p2_108763; ({ const Value t269373[] = {TX(16832), Value(((L3_108761 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7355), TX(11), Value(600.0)}; invoke(t269372, NM(153), SITE(178039), t269373, uint32_t(7)); }); });
(void)({ const Value t269374 = p2_108763; ({ const Value t269375[] = {TX(16833), Value(((L3_108761 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1723)}; invoke(t269374, NM(153), SITE(178040), t269375, uint32_t(5)); }); });
return undefined;
}
// function 169254
Value w20272(const Call& c) { Globals& G = *now_; (void)c;     const Value t269991 = listOf(c[0]); Value t_109092 = element(t269991, 0.0); Value k_109093 = element(t269991, 1.0); Value dB_109094 = element(t269991, 2.0); Value at15_109095 = element(t269991, 3.0); Value to2_109096 = element(t269991, 4.0); 
return listed({Value(Jmax(0.0, (num(t_109092) - G.HALF8_5616))), k_109093, dB_109094, at15_109095, ({ const Value t269992 = to2_109096; !truthy(t269992) ? t269992 : Value((num(to2_109096) - G.HALF8_5616)); })});
}
// function 169820
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109320 = c[0]; 
return ({ const Value t270508[] = {p3_109320, Value(0.17), TX(3828)}; call(G.spanner_1798, undefined, t270508, uint32_t(3)); });
}
// function 169933
Value w20390(const Call& c) { (void)c;     Value q2_109417 = c[0]; Value n3_109418 = c[1]; 
return Value((Jmod(num(n3_109418), 3.0) < 2.0));
}
// at 169933
Value w20392(const Call& c) { Globals& G = *now_; (void)c;   const Value k_109414 = c.fn->held_()[0]; const double x_109413 = num(c.fn->held_()[1]); const Value t0_109416 = c.fn->held_()[2];  Value t_109420 = c[0]; 
Value m3_109421 = ({ const Value t270768 = k_109414; ({ const Value t270769[] = {t_109420}; invoke(t270768, NM(54), SITE(179027), t270769, uint32_t(1)); }); });
if (equal(({ Value t270771; t270771 = ({ const Value t270772 = m3_109421; if (t270772.none()) goto L270770; get(t270772, NM(144), SITE(179028)); }); L270770: t270771; }), TX(4152))) {
(void)f5680(m3_109421, Value((x_109413 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t270774 = ((num(t_109420) - num(t0_109416)) - 0.1); (t270774 / (num(G.TAU77_5627) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t270773[] = {t_109420, add(t0_109416, Value(0.1))}; call(G.swing2_5378, undefined, t270773, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1072), {listed({m3_109421})});
}
// function 169962
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value r_109433 = c[0]; 
return listed({r_109433, ({ const Value t270778 = get(element(G.OWN9_5582, r_109433), NM(4085), SITE(179040)); truthy(t270778) ? t270778 : Value(array()); })});
}
// room 170208
Value w20436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_109513 = box(c[0]); 
Value x_109514 = get(self, NM(2070), SITE(179251));
if (!truthy(get(self, NM(581), SITE(179252)))) {
{
(void)({ const Value t271030 = ({ const Value t271029 = x_109514; invoke(t271029, NM(3753), SITE(179253), nullptr, uint32_t(0)); }); set(self, NM(581), t271030, SITE(179254)); t271030; });
(void)({ Value t271033 = get(get(self, NM(581), SITE(179256)), NM(790), SITE(179257)); ({ const Value t271032 = ({ const Value t271031 = self; invoke(t271031, NM(790), SITE(179255), nullptr, uint32_t(0)); }); set(t271033, NM(527), t271032, SITE(179258)); t271032; }); });
(void)({ const Value t271034 = get(self, NM(581), SITE(179259)); ({ const Value t271035[] = {get(x_109514, NM(3743), SITE(179260))}; invoke(t271034, NM(3745), SITE(179261), t271035, uint32_t(1)); }); });
(void)({ const Value t271036 = get(self, NM(581), SITE(179262)); set(self, NM(750), t271036, SITE(179263)); t271036; });
if (truthy(get(x_109514, NM(3746), SITE(179264)))) {
{
Value m3_109515 = ({ const Value t271038 = ({ const Value t271037 = x_109514; invoke(t271037, NM(3746), SITE(179265), nullptr, uint32_t(0)); }); set(self, NM(750), t271038, SITE(179266)); t271038; });
(void)({ const double t271039 = (-14.0); set(get(m3_109515, NM(3747), SITE(179267)), NM(527), Value(t271039), SITE(179268)); t271039; });
(void)({ const double t271040 = 8.0; set(get(m3_109515, NM(815), SITE(179269)), NM(527), Value(t271040), SITE(179270)); t271040; });
(void)({ const double t271041 = 2.5; set(get(m3_109515, NM(1942), SITE(179271)), NM(527), Value(t271041), SITE(179272)); t271041; });
(void)({ const double t271042 = 0.004; set(get(m3_109515, NM(3748), SITE(179273)), NM(527), Value(t271042), SITE(179274)); t271042; });
(void)({ const double t271043 = 0.16; set(get(m3_109515, NM(3749), SITE(179275)), NM(527), Value(t271043), SITE(179276)); t271043; });
(void)({ const Value t271044 = m3_109515; ({ const Value t271045[] = {get(self, NM(581), SITE(179277))}; invoke(t271044, NM(3745), SITE(179278), t271045, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_109513->v = ({ const Value t271046[] = {kind3_109513->v}; call(G.echoOf_5646, undefined, t271046, uint32_t(1)); }));
return ({ const Value t271048 = get(self, NM(1623), SITE(179279)); const Value t271049 = kind3_109513->v; Value t271047 = element(t271048, t271049); if (!truthy(t271047)) { t271047 = ({ const Value t271050 = Value(function(w20437, "", 0, {x_109514, Value(reinterpret_cast<uint64_t>(kind3_109513), 0), self}, 2)); call(t271050, undefined, nullptr, uint32_t(0)); }); put(t271048, t271049, t271047); } t271047; });
}
// function 170479
Value w20472(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109597 = c[0]; 
return add(v_109597, get(self, NM(1069), SITE(179469)));
}
// w 170929
Value w20525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271985 = ({ const Value t271984 = ({ Value t271979; t271979 = ({ const Value t271980 = get(self, NM(78), SITE(180197)); if (t271980.none()) goto L271978; get(t271980, NM(4), SITE(180198)); }); L271978: t271979; }); truthy(t271984) ? t271984 : ({ Value t271982; t271982 = ({ const Value t271983 = get(self, NM(198), SITE(180199)); if (t271983.none()) goto L271981; element(t271983, 0.0); }); L271981: t271982; }); }); truthy(t271985) ? t271985 : Value(0.0); });
}
// function 170971
Value w20537(const Call& c) { (void)c;     Value a2_109768 = c[0]; Value b_109769 = c[1]; 
return Value(({ double t272090 = ({ Value t272089 = ({ Value t272088 = get(a2_109768, NM(7), SITE(180305)); add(t272088, Value((num(get(a2_109768, NM(4), SITE(180306))) / 2.0))); }); (num(t272089) - num(get(b_109769, NM(7), SITE(180307)))); }); (t272090 - (num(get(b_109769, NM(4), SITE(180308))) / 2.0)); }));
}
// function 171438
Value w20633(const Call& c) { (void)c;   const Value id_110061 = c.fn->held_()[0];  Value c3_110076 = c[0]; 
return Value(({ Value t273078 = get(c3_110076, NM(50), SITE(181273)); equal(t273078, Value(num(id_110061))); }));
}
// function 171454
Value w20636(const Call& c) { (void)c;   const Value step4_110069 = c.fn->held_()[0];  Value q2_110080 = c[0]; 
return Value(equal(get(q2_110080, NM(50), SITE(181283)), step4_110069));
}
// leave 171464
Value w20639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(388), SITE(181295)), NM(214), SITE(181296)), null)) {
(void)({ Value t273100; t273100 = ({ const Value t273101 = get(self, NM(3636), SITE(181297)); const Value t273102 = get(t273101, NM(2181), SITE(181298)); if (t273102.none()) goto L273099; call(t273102, t273101, nullptr, uint32_t(0)); }); L273099: t273100; });
}
if (truthy(get(get(self, NM(388), SITE(181299)), NM(362), SITE(181300)))) {
(void)({ const Value t273103 = get(self, NM(388), SITE(181301)); invoke(t273103, NM(1671), SITE(181302), nullptr, uint32_t(0)); });
}
(void)({ const Value t273104 = null; set(get(self, NM(388), SITE(181303)), NM(214), t273104, SITE(181304)); t273104; });
(void)({ const Value t273105 = get(self, NM(1048), SITE(181305)); invoke(t273105, NM(4091), SITE(181306), nullptr, uint32_t(0)); });
return undefined;
}
// back 171628
Value w20660(const Call& c) { (void)c;     Value p_110143 = c[0]; Value P15_110144 = c[1]; 
return ({ const Value t273230 = p_110143; ({ const Value t273231[] = {Value((num(get(P15_110144, NM(327), SITE(181426))) - 0.42)), Value(0.02), Value(function(w20661, "", 1, {}, 2)), Value(0.18)}; invoke(t273230, NM(458), SITE(181427), t273231, uint32_t(4)); }); });
}
// function 171669
Value w20673(const Call& c) { (void)c;   const Value t_110159 = c.fn->held_()[0]; const Value kick_110160 = c.fn->held_()[1];  Value p2_110179 = c[0]; 
double s2_110180 = (0.03 * std::sin((num(t_110159) * 2.4)));
(void)({ const Value t273291 = p2_110179; ({ const Value t273292[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(535), Value(0.022)}; invoke(t273291, NM(143), SITE(181475), t273292, uint32_t(6)); }); });
(void)({ const Value t273293 = p2_110179; ({ const Value t273294[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(535), Value(0.022)}; invoke(t273293, NM(143), SITE(181476), t273294, uint32_t(6)); }); });
(void)({ const Value t273295 = p2_110179; ({ const Value t273296[] = {Value(s2_110180), Value(0.3), Value(function(w20674, "", 1, {t_110159, kick_110160}, 2))}; invoke(t273295, NM(458), SITE(181477), t273296, uint32_t(3)); }); });
return undefined;
}
// tractor 172309
Value w20775(const Call& c) { Globals& G = *now_; (void)c;     Value p_110440 = c[0]; Value t273866 = c[1]; if (t273866.undef()) t273866 = Value(object()); Value o_110441 = t273866; 
Value red_110442 = ({ const Value t273867 = get(o_110441, NM(24), SITE(181914)); truthy(t273867) ? t273867 : TX(17070); }); Value cream_110443 = TX(17071);
(void)({ const Value t273868 = p_110440; ({ const Value t273869[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5676)}; invoke(t273868, NM(254), SITE(181915), t273869, uint32_t(2)); }); });
(void)({ const Value t273870 = p_110440; ({ const Value t273871[] = {TX(17072), red_110442}; invoke(t273870, NM(248), SITE(181916), t273871, uint32_t(2)); }); });
(void)({ const Value t273872 = p_110440; ({ const Value t273873[] = {TX(17073), TX(4596)}; invoke(t273872, NM(248), SITE(181917), t273873, uint32_t(2)); }); });
for (Walk t273874(listed({Value(0.86), Value(0.97), Value(1.08)})); t273874.next();) { Value y_110450 = t273874.now();
(void)({ const Value t273875 = p_110440; ({ const Value t273876[] = {listed({listed({Value(1.1), y_110450}), listed({Value(2.05), y_110450})}), TX(17074), Value(0.03)}; invoke(t273875, NM(204), SITE(181918), t273876, uint32_t(3)); }); });
}
(void)({ const Value t273877 = p_110440; ({ const Value t273878[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5676), Value(0.07)}; invoke(t273877, NM(285), SITE(181919), t273878, uint32_t(3)); }); });
(void)({ const Value t273879 = p_110440; ({ const Value t273880[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4596), Value(0.04)}; invoke(t273879, NM(285), SITE(181920), t273880, uint32_t(3)); }); });
(void)({ const Value t273881 = p_110440; ({ const Value t273882[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_5739, Value(0.05)}; invoke(t273881, NM(204), SITE(181921), t273882, uint32_t(3)); }); });
(void)({ const Value t273883 = p_110440; ({ const Value t273884[] = {TX(17075), TX(4596)}; invoke(t273883, NM(248), SITE(181922), t273884, uint32_t(2)); }); });
(void)({ const Value t273885 = p_110440; ({ const Value t273886[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4596), Value(0.06)}; invoke(t273885, NM(204), SITE(181923), t273886, uint32_t(3)); }); });
(void)f20776(0.0, 0.72, 16.0, p_110440, cream_110443, red_110442, o_110441);
(void)f20776(2.05, 0.4, 12.0, p_110440, cream_110443, red_110442, o_110441);
(void)({ const Value t273887 = p_110440; ({ const Value t273888[] = {TX(17076), red_110442}; invoke(t273887, NM(248), SITE(181924), t273888, uint32_t(2)); }); });
(void)({ const Value t273889 = p_110440; ({ const Value t273890[] = {Value(2.5), Value(1.2), Value(0.09), TX(17077)}; invoke(t273889, NM(143), SITE(181925), t273890, uint32_t(4)); }); });
return undefined;
}
// function 172563
Value w20799(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110578 = c.fn->held_()[0]; const double jolt_110585 = num(c.fn->held_()[1]); const Value car3_110581 = c.fn->held_()[2]; const Value c2_110577 = c.fn->held_()[3]; const double u_110582 = num(c.fn->held_()[4]); const Value T5_110579 = c.fn->held_()[5]; const Value L3_110580 = c.fn->held_()[6];  Value p2_110586 = c[0]; 
(void)({ const Value t274231 = p2_110586; ({ const Value t274232[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t274231, NM(341), SITE(182072), t274232, uint32_t(4)); }); });
double door4_110587 = ({ Value t274235 = ({ const Value t274233[] = {t_110578, Value(3.35), Value(3.75)}; call(G.st_5743, undefined, t274233, uint32_t(3)); }); (num(t274235) - num(({ const Value t274234[] = {t_110578, Value((G.SIT2_5765 + 0.1)), Value((G.SIT2_5765 + 0.35))}; call(G.st_5743, undefined, t274234, uint32_t(3)); }))); }); bool sat_110588 = less(t_110578, Value(G.SIT2_5765), 1);
(void)({ const Value t274236[] = {p2_110586, Value(0.0), Value(0.0), Value(function(w20800, "", 2, {Value(jolt_110585), car3_110581, Value(door4_110587), Value(sat_110588), c2_110577}, 2))}; call(G.px2_5750, undefined, t274236, uint32_t(4)); });
if (((u_110582 < 1.0) || less(t_110578, Value(G.PULL_5764), 1))) {
(void)({ const Value t274237[] = {p2_110586, Value((less(t_110578, Value(0.0), 2) ? 0.0 : u_110582)), T5_110579}; call(G.cloth3_5772, undefined, t274237, uint32_t(3)); });
}
(void)({ const Value t274238[] = {p2_110586, c2_110577, Value(false)}; call(G.hens_5775, undefined, t274238, uint32_t(3)); });
if ((less(t_110578, Value(G.SIT2_5765), 0) && less(L3_110580, Value(0.01), 1))) {
{
Value m3_110594 = undefined;
if (less(t_110578, Value(2.75), 0)) {
{
double x_110595 = ((-1.36) - (0.28 * u_110582));
(void)(m3_110594 = made(SHAPE(2780), {Value(x_110595), Value(1.0), (less(t_110578, Value(G.PULL_5764), 0) ? TX(70) : TX(1260)), t_110578, Value((-0.04))}));
if ((u_110582 < 0.97)) {
(void)({ Value t274239 = m3_110594; f5680(t274239, Value(((-1.1) - (0.3 * u_110582))), Value(1.04), made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ const Value t274240 = TX(1086); set(m3_110594, NM(144), t274240, SITE(182073)); t274240; });
}
}
} else {
(void)(m3_110594 = ({ Value t274241 = listed({listed({Value(2.75), Value((-1.64)), TX(70)}), listed({Value(3.95), Value(1.05), TX(70), made(SHAPE(231), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(70), made(SHAPE(231), {Value(1.0)})})}); f5679(t_110578, TX(3086), t274241, made(SHAPE(2781), {Value((-0.06))})); }));
}
if (less(t_110578, Value(3.95), 1)) {
{
Value q2_110596 = ({ const Value t274242[] = {t_110578, Value(3.95), Value(G.SIT2_5765)}; call(G.st_5743, undefined, t274242, uint32_t(3)); });
(void)(m3_110594 = made(SHAPE(2782), {Value((1.05 + (0.2 * num(q2_110596)))), Value(((-0.06) + (0.1 * num(q2_110596)))), Value(1.0), TX(70), made(SHAPE(2783), {({ const Value t274243[] = {Value(0.9), Value(0.62), q2_110596}; call(G.mix34_5741, undefined, t274243, uint32_t(3)); }), Value((0.45 * num(q2_110596))), listed({listed({Value((0.1 + (0.2 * num(q2_110596)))), Value((0.12 * num(q2_110596)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t274244[] = {p2_110586, m3_110594, G.UNCLE_5763, T5_110579}; call(G.who2_5752, undefined, t274244, uint32_t(4)); });
}
}
if (less(L3_110580, Value(1.0), 0)) {
{
(void)({ Value t274246 = get(p2_110586, NM(7), SITE(182074)); ({ const Value t274245 = glue({TX(17147), Value((0.93 * (1.0 - num(L3_110580)))), TX(22)}); set(t274246, NM(27), t274245, SITE(182075)); t274245; }); });
(void)({ const Value t274247 = get(p2_110586, NM(7), SITE(182076)); ({ const Value t274248[] = {Value(G.D0_5768), Value(G.FLOOR2_5771), Value(({ double t274249 = G.D1_5769; (t274249 - G.D0_5768); })), Value(({ double t274250 = G.DH_5770; (t274250 - G.FLOOR2_5771); }))}; invoke(t274247, NM(46), SITE(182077), t274248, uint32_t(4)); }); });
}
}
return undefined;
}
// spots 172653
Value w20812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110653 = c[0]; 
return ({ const Value t274337 = get(c2_110653, NM(248), SITE(182121)); Value t274336 = get(t274337, NM(951), SITE(182119)); if (!truthy(t274336)) { t274336 = ({ const Value t274338[] = {get(c2_110653, NM(248), SITE(182122))}; call(G.place7_5779, undefined, t274338, uint32_t(1)); }); set(t274337, NM(951), t274336, SITE(182120)); } t274336; });
}
// last2 174004
Value w20986(const Call& c) { (void)c;     Value l_111394 = c[0]; Value t_111395 = c[1]; 
Value q2_111396 = element(l_111394, 0.0);
for (Walk t276333(l_111394); t276333.next();) { Value e_111397 = t276333.now();
if (less(element(e_111397, 0.0), t_111395, 2)) {
(void)(q2_111396 = e_111397);
}
}
return q2_111396;
}
// grip 174379
Value w21041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111574 = c[0]; Value a2_111575 = c[1]; 
if (((({ double t276907 = (num(get(a2_111575, NM(8), SITE(184174))) - 0.156); (t276907 > G.TOP11_5831); }) || ({ Value t276908 = get(a2_111575, NM(7), SITE(184175)); less(t276908, Value((G.TIN6_5830 - 0.1)), 0); })) || ({ Value t276909 = get(a2_111575, NM(7), SITE(184176)); less(t276909, Value((G.TIN6_5830 + 0.1)), 1); }))) {
(void)({ const Value t276910 = self; ({ const Value t276911[] = {p_111574, a2_111575}; invoke(t276910, NM(1482), SITE(184177), t276911, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_111575, NM(530), SITE(184178)))), TX(1839))) {
{
(void)({ const Value t276912 = get(p_111574, NM(7), SITE(184179)); invoke(t276912, NM(35), SITE(184180), nullptr, uint32_t(0)); });
(void)({ const Value t276913 = get(p_111574, NM(7), SITE(184181)); invoke(t276913, NM(180), SITE(184182), nullptr, uint32_t(0)); });
(void)({ const Value t276914 = get(p_111574, NM(7), SITE(184183)); ({ const Value t276915[] = {Value((-1.0)), Value((G.TOP11_5831 + 0.004)), Value(4.0), Value(1.0)}; invoke(t276914, NM(245), SITE(184184), t276915, uint32_t(4)); }); });
(void)({ const Value t276916 = get(p_111574, NM(7), SITE(184185)); invoke(t276916, NM(317), SITE(184186), nullptr, uint32_t(0)); });
(void)({ const Value t276917 = self; ({ const Value t276918[] = {p_111574, a2_111575}; invoke(t276917, NM(1482), SITE(184187), t276918, uint32_t(2)); }); });
(void)({ const Value t276919 = get(p_111574, NM(7), SITE(184188)); invoke(t276919, NM(40), SITE(184189), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// live 175527
Value w21203(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112196 = c.fn->held_()[0];  Value p_112197 = c[0]; Value t_112198 = c[1]; 
(void)({ const Value t278375[] = {p_112197, get(q2_112196, NM(994), SITE(184898)), Value(7.0)}; call(G.auto_5882, undefined, t278375, uint32_t(3)); });
Value u_112199 = ({ const Value t278376[] = {Value((num(t_112198) / 3.0))}; call(G.clamp52_5869, undefined, t278376, uint32_t(1)); }); Value x_112200 = ({ const Value t278377[] = {Value((-1.1)), Value(2.1), u_112199}; call(G.mix38_5870, undefined, t278377, uint32_t(3)); }); double tilt2_112201 = (less(t_112198, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t278378[] = {t_112198, Value(3.0), Value(3.25)}; call(G.st3_5825, undefined, t278378, uint32_t(3)); })))));
(void)({ const Value t278379[] = {p_112197, Value((num(x_112200) - 0.72)), TX(17606), ({ Obj* t278380 = object(3); t278380->put(NM(153), t_112198); t278380->put(NM(145), Value(1.0)); copyInto(t278380, (less(t_112198, Value(3.0), 0) ? made(SHAPE(2830), {Value((num(x_112200) * 4.8)), Value(1.0), made(SHAPE(646), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_112198, Value(5.8), 0) ? made(SHAPE(927), {made(SHAPE(1455), {listed({Value((0.46 + ({ double t278382 = (0.05 * num(({ const Value t278381[] = {Value((num(t_112198) * 9.0))}; call(G.sin9_5873, undefined, t278381, uint32_t(1)); }))); (t278382 * (less(t_112198, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t278384 = (0.1 * num(({ const Value t278383[] = {Value((num(t_112198) * 6.0))}; call(G.sin9_5873, undefined, t278383, uint32_t(1)); }))); (t278384 * (less(t_112198, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(927), {made(SHAPE(1444), {listed({({ const Value t278385[] = {Value(0.4), Value(0.46), ({ const Value t278386[] = {t_112198, Value(5.8), Value(6.3)}; call(G.st3_5825, undefined, t278386, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278385, uint32_t(3)); }), ({ const Value t278387[] = {Value((-0.4)), Value(0.0), ({ const Value t278388[] = {t_112198, Value(5.8), Value(6.3)}; call(G.st3_5825, undefined, t278388, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278387, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t278380}; })}; call(G.man2_5878, undefined, t278379, uint32_t(4)); });
(void)({ const Value t278389 = p_112197; ({ const Value t278390[] = {x_112200, Value(0.02), Value(function(w21204, "", 1, {}, 2)), Value(tilt2_112201)}; invoke(t278389, NM(458), SITE(184899), t278390, uint32_t(4)); }); });
return undefined;
}
// function 175692
Value w21233(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112269 = c[0]; 
(void)({ const Value t278611 = p2_112269; ({ const Value t278612[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t278611, NM(341), SITE(184977), t278612, uint32_t(3)); }); });
(void)({ const Value t278613 = p2_112269; ({ const Value t278614[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1765), Value(0.035)}; invoke(t278613, NM(204), SITE(184978), t278614, uint32_t(3)); }); });
(void)({ const Value t278615 = p2_112269; ({ const Value t278616[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1765)}; invoke(t278615, NM(158), SITE(184979), t278616, uint32_t(5)); }); });
(void)({ const Value t278617 = p2_112269; ({ const Value t278618[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16758), G.INK21_5868, Value(0.02)}; invoke(t278617, NM(158), SITE(184980), t278618, uint32_t(7)); }); });
return undefined;
}
// back 175889
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value p_112356 = c[0]; Value w_112357 = c[1]; Value h4_112358 = c[2]; 
(void)({ const Value t278892[] = {p_112356, Value((-0.1)), add(w_112357, Value(0.2)), h4_112358, TX(17686)}; call(G.block6_5890, undefined, t278892, uint32_t(5)); });
(void)({ const Value t278893 = p_112356; ({ const Value t278894[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t278895 = p_112356; ({ const Value t278896[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17687)}), listed({Value(0.45), TX(17688)}), listed({Value(1.0), TX(1816)})}; invoke(t278895, NM(266), SITE(185068), t278896, uint32_t(7)); }); }), G.INK21_5868}; invoke(t278893, NM(158), SITE(185069), t278894, uint32_t(6)); }); });
(void)({ const Value t278897 = p_112356; ({ const Value t278898[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17689), Value(0.0)}; invoke(t278897, NM(254), SITE(185070), t278898, uint32_t(3)); }); });
(void)({ const Value t278899 = p_112356; ({ const Value t278900[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17690), Value(0.0)}; invoke(t278899, NM(158), SITE(185071), t278900, uint32_t(6)); }); });
(void)({ const Value t278901 = p_112356; ({ const Value t278902[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4198)}; invoke(t278901, NM(158), SITE(185072), t278902, uint32_t(5)); }); });
(void)({ const Value t278903 = p_112356; ({ const Value t278904[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4198)}; invoke(t278903, NM(158), SITE(185073), t278904, uint32_t(5)); }); });
(void)({ const Value t278905[] = {p_112356, Value(0.2), Value(1.16), Value(2.05), TX(4685), Value(0.23), Value(0.02)}; call(G.planks3_5899, undefined, t278905, uint32_t(7)); });
(void)({ const Value t278906 = p_112356; ({ const Value t278907[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17691), Value(0.1)}; invoke(t278906, NM(204), SITE(185074), t278907, uint32_t(3)); }); });
(void)({ const Value t278908[] = {p_112356, w_112357, TX(17628), Value(0.08)}; call(G.tarmac2_5889, undefined, t278908, uint32_t(4)); });
(void)({ const Value t278909 = p_112356; ({ const Value t278910[] = {Value(4.0), Value(1.08), Value(function(w21267, "", 1, {}, 2))}; invoke(t278909, NM(458), SITE(185075), t278910, uint32_t(3)); }); });
return undefined;
}
// function 175945
Value w21273(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112365 = c.fn->held_()[0]; const bool T5_112366 = truthy(c.fn->held_()[1]); const Value y02_112368 = c.fn->held_()[2]; const Value draw4_112367 = c.fn->held_()[3]; const Value big3_112369 = c.fn->held_()[4]; const Value t_112383 = c.fn->held_()[5]; const double foot8_112372 = num(c.fn->held_()[6]); const Value bw_112370 = c.fn->held_()[7]; const Value bh_112371 = c.fn->held_()[8];  Value p2_112384 = c[0]; 
(void)({ const Value t278979 = p2_112384; ({ const Value t278980[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t278979, NM(341), SITE(185097), t278980, uint32_t(3)); }); });
if (equal(get(q2_112365, NM(2009), SITE(185098)), TX(2655))) {
{
(void)({ const Value t278981 = p2_112384; ({ const Value t278982[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17673)}; invoke(t278981, NM(254), SITE(185099), t278982, uint32_t(2)); }); });
(void)({ const Value t278983 = p2_112384; ({ const Value t278984[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17673)}; invoke(t278983, NM(254), SITE(185100), t278984, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_112365, NM(2009), SITE(185101)), TX(4461))) {
for (Walk t278985(listed({Value((-0.42)), Value(0.42)})); t278985.next();) { Value a2_112385 = t278985.now();
{
(void)({ const Value t278986 = p2_112384; ({ const Value t278987[] = {Value((num(a2_112385) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4576), G.INK21_5868, Value(0.06)}; invoke(t278986, NM(158), SITE(185102), t278987, uint32_t(7)); }); });
{ double i_112386 = 0.0;
for (; (i_112386 < 9.0); (i_112386 = (i_112386 + 1.0))) {
(void)({ const Value t278989 = p2_112384; ({ const Value t278990[] = {Value(({ double t278991 = (num(a2_112385) - 0.28); (t278991 + (i_112386 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17697), Value(0.0)}; invoke(t278989, NM(158), SITE(185103), t278990, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t278992(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t278992.next();) { Value a2_112387 = t278992.now();
(void)({ const Value t278993 = p2_112384; ({ const Value t278994[] = {a2_112387, Value(0.0), Value(0.14), Value(0.09), TX(17673)}; invoke(t278993, NM(158), SITE(185104), t278994, uint32_t(5)); }); });
}
(void)({ const Value t278995 = p2_112384; ({ const Value t278996[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16813)}; invoke(t278995, NM(158), SITE(185105), t278996, uint32_t(5)); }); });
}
}
}
if (T5_112366) {
(void)({ const Value t278997 = p2_112384; ({ const Value t278998[] = {Value(0.0), Value(0.13), Value(function(w21274, "", 1, {}, 2))}; invoke(t278997, NM(458), SITE(185106), t278998, uint32_t(3)); }); });
} else {
{
(void)({ const Value t278999 = p2_112384; ({ const Value t279000[] = {Value(0.0), y02_112368, Value(function(w21275, "", 1, {draw4_112367}, 2)), Value(0.0), big3_112369}; invoke(t278999, NM(458), SITE(185107), t279000, uint32_t(5)); }); });
Value u_112389 = ({ const Value t279001[] = {Value(((num(t_112383) - 2.4) / 2.0))}; call(G.clamp52_5869, undefined, t279001, uint32_t(1)); });
if (less(u_112389, Value(1.0), 0)) {
(void)({ const Value t279002 = p2_112384; ({ const Value t279003[] = {Value(0.0), Value(foot8_112372), Value(function(w21276, "", 1, {bw_112370, bh_112371, u_112389, big3_112369, t_112383}, 2)), Value(0.0), big3_112369}; invoke(t279002, NM(458), SITE(185108), t279003, uint32_t(5)); }); });
} else {
(void)({ const Value t279004 = p2_112384; ({ const Value t279005[] = {Value(1.35), Value(0.0), Value(function(w21277, "", 1, {}, 2))}; invoke(t279004, NM(458), SITE(185109), t279005, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 176889
Value w21402(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112820 = c[0]; 
(void)({ const Value t279974 = p2_112820; ({ const Value t279975[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17811), G.INK22_5923, Value(0.003), Value(0.001)}; invoke(t279974, NM(158), SITE(185659), t279975, uint32_t(8)); }); });
(void)({ const Value t279976 = p2_112820; ({ const Value t279977[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4547), Value(0.0)}; invoke(t279976, NM(158), SITE(185660), t279977, uint32_t(6)); }); });
return undefined;
}
// function 176954
Value w21415(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112849 = c[0]; 
(void)({ const Value t280105 = p2_112849; ({ const Value t280106[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t280107 = p2_112849; ({ const Value t280108[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17883)}), listed({Value(0.5), TX(17884)}), listed({Value(1.0), TX(17885)})}; invoke(t280107, NM(266), SITE(185714), t280108, uint32_t(7)); }); }), G.INK22_5923, Value(0.002), Value(0.003)}; invoke(t280105, NM(158), SITE(185715), t280106, uint32_t(8)); }); });
{ double i_112850 = 0.0;
for (; (i_112850 < 210.0); (i_112850 = (i_112850 + 1.0))) {
(void)({ const Value t280110 = p2_112849; ({ const Value t280111[] = {listed({listed({Value((i_112850 * 0.01)), Value(0.05)}), listed({Value((i_112850 * 0.01)), Value((truthy(Jmod(i_112850, 10.0)) ? 0.042 : 0.032))})}), TX(5436), Value(0.001)}; invoke(t280110, NM(204), SITE(185716), t280111, uint32_t(3)); }); });
} }
{ double i_112851 = 0.0;
for (; (i_112851 < 83.0); (i_112851 = (i_112851 + 1.0))) {
(void)({ const Value t280113 = p2_112849; ({ const Value t280114[] = {listed({listed({Value((i_112851 * 0.0254)), Value(0.0)}), listed({Value((i_112851 * 0.0254)), Value((truthy(Jmod(i_112851, 12.0)) ? 0.008 : 0.018))})}), TX(3893), Value(0.001)}; invoke(t280113, NM(204), SITE(185717), t280114, uint32_t(3)); }); });
} }
{ double i_112852 = 0.0;
for (; (i_112852 < 20.0); (i_112852 = (i_112852 + 1.0))) {
(void)({ const Value t280116 = p2_112849; ({ const Value t280117[] = {Value(toStr(Value((60.0 + (i_112852 * 10.0))))), Value(((i_112852 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5436)}; invoke(t280116, NM(153), SITE(185718), t280117, uint32_t(5)); }); });
} }
(void)({ const Value t280118 = p2_112849; ({ const Value t280119[] = {TX(328), Value(0.73), Value(0.026), Value(0.02), TX(5436)}; invoke(t280118, NM(153), SITE(185719), t280119, uint32_t(5)); }); });
(void)({ const Value t280120 = p2_112849; ({ const Value t280121[] = {TX(14409), Value(1.15), Value(0.004), Value(0.016), TX(3893)}; invoke(t280120, NM(153), SITE(185720), t280121, uint32_t(5)); }); });
return undefined;
}
// back 177051
Value w21431(const Call& c) { Globals& G = *now_; (void)c;     Value p_112885 = c[0]; Value w_112886 = c[1]; Value h4_112887 = c[2]; 
(void)({ const Value t280234[] = {p_112885, w_112886, h4_112887, made(SHAPE(2865), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17910), TX(17911)})})}; call(G.strip3_5960, undefined, t280234, uint32_t(4)); });
(void)({ const Value t280235[] = {p_112885, w_112886, Value((-0.36)), TX(17838), TX(17839), Value(30.0)}; call(G.grass2_5931, undefined, t280235, uint32_t(6)); });
return undefined;
}
// function 177107
Value w21443(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112905 = c[0]; 
(void)({ const Value t280304 = p2_112905; ({ const Value t280305[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1723), G.INK22_5923, Value(0.03)}; invoke(t280304, NM(158), SITE(185796), t280305, uint32_t(7)); }); });
(void)({ const Value t280306 = p2_112905; ({ const Value t280307[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4547), G.INK22_5923, Value(0.03)}; invoke(t280306, NM(158), SITE(185797), t280307, uint32_t(7)); }); });
(void)({ const Value t280308 = p2_112905; ({ const Value t280309[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17847), G.INK22_5923, Value(0.01)}; invoke(t280308, NM(158), SITE(185798), t280309, uint32_t(7)); }); });
(void)({ const Value t280310 = p2_112905; ({ const Value t280311[] = {TX(17928), Value(0.06), Value(1.13), Value(0.16), TX(17566), TX(11), Value(600.0)}; invoke(t280310, NM(153), SITE(185799), t280311, uint32_t(7)); }); });
{ double i_112906 = 0.0;
for (; (i_112906 < 4.0); (i_112906 = (i_112906 + 1.0))) {
(void)({ const Value t280313 = p2_112905; ({ const Value t280314[] = {Value(((-0.18) + (i_112906 * 0.14))), Value(0.82), Value(0.035), ({ Value t280315 = listed({TX(17070), TX(4303), TX(17783), TX(1747)}); element(t280315, i_112906); }), G.INK22_5923, Value(0.006)}; invoke(t280313, NM(143), SITE(185800), t280314, uint32_t(6)); }); });
} }
return undefined;
}
// live 177126
Value w21447(const Call& c) { Globals& G = *now_; (void)c;     Value p_112914 = c[0]; Value t_112915 = c[1]; Value q2_112916 = c[2]; 
(void)({ const Value t280323 = q2_112916; ({ const Value t280324[] = {p_112914, t_112915, TX(3237), Value(3.35), made(SHAPE(2873), {Value((-1.0)), TX(1111), TX(67)})}; invoke(t280323, NM(2055), SITE(185803), t280324, uint32_t(5)); }); });
(void)({ const Value t280325 = q2_112916; ({ const Value t280326[] = {p_112914, t_112915, TX(2526), Value(1.35), made(SHAPE(578), {TX(1086)})}; invoke(t280325, NM(2055), SITE(185804), t280326, uint32_t(5)); }); });
{ double i_112917 = 0.0;
for (; (i_112917 < 6.0); (i_112917 = (i_112917 + 1.0))) {
{
double u_112918 = Jmod(num(({ double t280329 = (num(t_112915) * 0.7); add(Value(t280329), ({ const Value t280328[] = {Value(i_112917), Value(3.0)}; call(G.hash_260, undefined, t280328, uint32_t(2)); })); })), 1.0);
(void)({ const Value t280330 = p_112914; ({ const Value t280331[] = {Value((2.84 + (0.1 * (num(({ const Value t280332[] = {Value(i_112917), Value(1.0)}; call(G.hash_260, undefined, t280332, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_112918))), Value(0.014), Value(0.014), glue({TX(17934), Value((0.8 * (1.0 - u_112918))), TX(22)}), Value(0.0)}; invoke(t280330, NM(158), SITE(185805), t280331, uint32_t(6)); }); });
}
} }
return undefined;
}
// launch 177479
Value w21507(const Call& c) { (void)c;      
return f6362(1.0);
}
// over 177606
Value w21524(const Call& c) { Globals& G = *now_; (void)c;     Value p_113106 = c[0]; Value t_113107 = c[1]; 
(void)({ const Value t280975 = p_113106; ({ const Value t280976[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t280975, NM(240), SITE(186074), t280976, uint32_t(5)); }); });
(void)({ const Value t280977 = p_113106; ({ const Value t280978[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t280979[] = {Value((num(t_113107) * 2.0))}; call(G.sin11_5926, undefined, t280979, uint32_t(1)); })))))}; invoke(t280977, NM(240), SITE(186075), t280978, uint32_t(5)); }); });
return undefined;
}
// live 177862
Value w21572(const Call& c) { Globals& G = *now_; (void)c;     Value p_113255 = c[0]; Value t_113256 = c[1]; Value q3_113257 = c[2]; 
double y_113258 = (num(get(q3_113257, NM(221), SITE(186223))) / 2.0); Value no_113259 = (equal(get(q3_113257, NM(1063), SITE(186224)), TX(3302)) ? ({ const Value t281275[] = {({ const Value t281276[] = {q3_113257, t_113256}; call(G.now3_5972, undefined, t281276, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5825, undefined, t281275, uint32_t(3)); }) : Value(0.0)); Value yes_113260 = (equal(get(q3_113257, NM(1063), SITE(186225)), TX(15088)) ? ({ const Value t281277[] = {({ const Value t281278[] = {q3_113257, t_113256}; call(G.now3_5972, undefined, t281278, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5825, undefined, t281277, uint32_t(3)); }) : Value(0.0)); double d_113261 = (0.012 * num(({ const Value t281279[] = {Value((num(t_113256) * 0.9))}; call(G.sin11_5926, undefined, t281279, uint32_t(1)); }))); double x_113262 = (0.3 - (0.05 * num(no_113259))); double e_113263 = (0.56 + (0.06 * num(yes_113260)));
(void)({ const Value t281280 = p_113255; ({ const Value t281281[] = {listed({listed({Value((x_113262 + 0.07)), Value((y_113258 - 0.055))}), listed({Value(e_113263), Value(((y_113258 - 0.05) + d_113261))}), listed({Value(e_113263), Value(((y_113258 - 0.025) + d_113261))}), listed({Value((x_113262 + 0.07)), Value((y_113258 - 0.03))})}), TX(17884), G.INK22_5923, Value(0.002)}; invoke(t281280, NM(254), SITE(186226), t281281, uint32_t(4)); }); });
{ double i_113264 = 1.0;
for (; (i_113264 < 12.0); (i_113264 = (i_113264 + 1.0))) {
(void)({ const Value t281283 = p_113255; ({ const Value t281284[] = {listed({listed({({ const Value t281285[] = {Value((x_113262 + 0.08)), Value(e_113263), Value((i_113264 / 12.0))}; call(G.mix39_5925, undefined, t281285, uint32_t(3)); }), Value((y_113258 - 0.03))}), listed({({ const Value t281286[] = {Value((x_113262 + 0.08)), Value(e_113263), Value((i_113264 / 12.0))}; call(G.mix39_5925, undefined, t281286, uint32_t(3)); }), Value(((y_113258 - 0.036) - (truthy(Jmod(i_113264, 2.0)) ? 0.0 : 0.006)))})}), TX(5436), Value(0.0014)}; invoke(t281283, NM(204), SITE(186227), t281284, uint32_t(3)); }); });
} }
(void)({ const Value t281287 = p_113255; ({ const Value t281288[] = {Value((e_113263 - 0.004)), Value(((y_113258 - 0.062) + d_113261)), Value(0.008), Value(0.042), TX(1747), G.INK22_5923, Value(0.001), Value(0.0014)}; invoke(t281287, NM(158), SITE(186228), t281288, uint32_t(8)); }); });
(void)({ double t281289 = (0.13 - (0.05 * num(no_113259))); f6350(p_113255, TX(4747), Value(t281289), Value((y_113258 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5975, NM(2080), SITE(186229))); });
(void)({ const Value t281290 = p_113255; ({ const Value t281291[] = {Value(x_113262), Value(y_113258), Value(0.092), TX(18092), G.INK22_5923, Value(0.003)}; invoke(t281290, NM(143), SITE(186230), t281291, uint32_t(6)); }); });
(void)({ const Value t281292 = p_113255; ({ const Value t281293[] = {Value(x_113262), Value(y_113258), Value(0.07), TX(18093), TX(18094), Value(0.002)}; invoke(t281292, NM(143), SITE(186231), t281293, uint32_t(6)); }); });
(void)({ const Value t281294 = p_113255; ({ const Value t281295[] = {Value(x_113262), Value(y_113258), Value(0.02), TX(1747), G.INK22_5923, Value(0.002)}; invoke(t281294, NM(143), SITE(186232), t281295, uint32_t(6)); }); });
(void)({ const Value t281296 = p_113255; ({ const Value t281297[] = {listed({listed({Value(x_113262), Value(y_113258)}), listed({Value((x_113262 + (0.05 * num(({ const Value t281298[] = {Value((num(t_113256) * 0.2))}; call(G.cos10_5927, undefined, t281298, uint32_t(1)); }))))), Value((y_113258 + 0.05))})}), TX(1747), Value(0.009)}; invoke(t281296, NM(285), SITE(186233), t281297, uint32_t(3)); }); });
(void)({ const Value t281299 = p_113255; ({ const Value t281300[] = {TX(18095), Value(x_113262), Value((y_113258 - 0.05)), Value(0.03), TX(17804)}; invoke(t281299, NM(153), SITE(186234), t281300, uint32_t(5)); }); });
(void)({ Value t281303 = (truthy(yes_113260) ? TX(4779) : TX(239)); double t281304 = ({ double t281301 = (0.77 + (0.1 * num(no_113259))); (t281301 - (0.03 * num(yes_113260))); }); double t281305 = (((y_113258 - 0.05) + d_113261) - (0.04 * num(no_113259))); double t281306 = ((-0.05) + (0.1 * num(no_113259))); f6350(p_113255, t281303, Value(t281304), Value(t281305), Value(t281306), 1.05, ({ Obj* t281302 = object(2); copyInto(t281302, get(G.CUFF_5975, NM(2137), SITE(186235))); t281302->put(NM(145), Value((-1.0))); Value{t281302}; })); });
return undefined;
}
// function 178206
Value w21646(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113492 = c[0]; 
(void)({ const Value t281884 = p2_113492; ({ const Value t281885[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4142), G.INK22_5923, Value(0.012), Value(0.003)}; invoke(t281884, NM(158), SITE(186506), t281885, uint32_t(8)); }); });
(void)({ const Value t281886 = p2_113492; ({ const Value t281887[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6296), G.INK22_5923, Value(0.004), Value(0.002)}; invoke(t281886, NM(158), SITE(186507), t281887, uint32_t(8)); }); });
(void)({ const Value t281888 = p2_113492; ({ const Value t281889[] = {TX(17850), Value(0.0), Value(0.06), Value(0.09), TX(17851)}; invoke(t281888, NM(153), SITE(186508), t281889, uint32_t(5)); }); });
return undefined;
}
// function 179797
Value w22005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114321 = c[0]; 
return ({ Value t284749 = G.cars5_6017; element(t284749, get(c2_114321, NM(141), SITE(189160))); });
}
// keyDown 181054
Value w22123(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6173 = ({ const Value t285597 = global(NM(576), SITE(189981)); invoke(t285597, NM(577), SITE(189982), nullptr, uint32_t(0)); }));
Value t_114487 = get(G.host3_6020, NM(577), SITE(189983));
(void)({ const Value t285598[] = {G.keyT_6171}; call(global(NM(1250), SITE(189984)), undefined, t285598, uint32_t(1)); });
(void)(G.keyT_6171 = Value(0.0));
if ((less(get(t_114487, NM(1917), SITE(189985)), Value(0.0), 2) && !truthy(get(G.S36_6039, NM(1847), SITE(189986))))) {
{
(void)(G.keyIs_6172 = TX(2));
bool st4_114488 = equal(get(G.S36_6039, NM(1158), SITE(189987)), TX(39));
if ((!st4_114488 || less(get(get(G.S36_6039, NM(2396), SITE(189988)), NM(2397), SITE(189989)), Value(1.0), 1))) {
(void)f6381();
}
if (st4_114488) {
(void)f6401();
}
return undefined;
}
}
(void)(G.keyIs_6172 = (!less(get(t_114487, NM(1434), SITE(189991)), Value(0.0), 1) ? TX(2490) : (less(get(t_114487, NM(2391), SITE(189990)), Value(0.0), 1) ? TX(3306) : TX(2822))));
if (equal(G.keyIs_6172, TX(2490))) {
{
(void)({ const Value t285599[] = {Value(true)}; call(G.power_6177, undefined, t285599, uint32_t(1)); });
if (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t285600[] = {Value(true)}; call(G.crank6_6185, undefined, t285600, uint32_t(1)); });
} else {
(void)(G.keyT_6171 = ({ const Value t285601[] = {Value(function(w22124, "", 0, {}, 2)), Value(650.0)}; call(global(NM(579), SITE(189992)), undefined, t285601, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6172, TX(2822))) {
{
if (truthy(G.cranking_6184)) {
return undefined;
}
(void)(G.keyT_6171 = (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) ? ({ const Value t285602[] = {Value(function(w22125, "", 0, {}, 2)), Value(600.0)}; call(global(NM(579), SITE(189993)), undefined, t285602, uint32_t(2)); }) : ({ const Value t285603[] = {Value(function(w22126, "", 0, {}, 2)), Value(280.0)}; call(global(NM(579), SITE(189994)), undefined, t285603, uint32_t(2)); })));
}
} else {
if (less(get(t_114487, NM(1907), SITE(189995)), Value(3.0), 0)) {
(void)({ const Value t285604[] = {Value(false)}; call(G.power_6177, undefined, t285604, uint32_t(1)); });
} else {
(void)(G.keyT_6171 = ({ const Value t285605[] = {Value(function(w22127, "", 0, {}, 2)), Value(350.0)}; call(global(NM(579), SITE(189996)), undefined, t285605, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 181906
Value w22361(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114772 = c.fn->held_()[0];   
if (truthy(({ const bool t286787 = !G.clicked_6325; !t286787 ? Value(t286787) : get(element(q2_114772, 0.0), NM(1933), SITE(191030)); }))) {
(void)({ const Value t286788 = element(q2_114772, 0.0); invoke(t286788, NM(4152), SITE(191031), nullptr, uint32_t(0)); });
}
return undefined;
}
// named 182392
Value w22405(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t287088 = ({ const Value t287086[] = {TX(4808)}; call(G.__6012, undefined, t287086, uint32_t(1)); }); ({ const Value t287087 = ({ const Value t287084[] = {({ Value t287085 = G.cars5_6017; element(t287085, get(G.S36_6039, NM(141), SITE(191286))); })}; call(G.called_4785, undefined, t287084, uint32_t(1)); }); set(t287088, NM(84), t287087, SITE(191287)); t287087; }); });
return undefined;
}
// function 182568
Value w22474(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287311[] = {Value(false)}; call(G.horn2_6158, undefined, t287311, uint32_t(1)); });
}
// function 183506
Value w22532(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_6039, NM(2406), SITE(191728)))) {
return undefined;
}
Value h4_114933 = get(global(NM(5), SITE(191729)), NM(1093), SITE(191730));
if (truthy(h4_114933)) {
{
(void)call(G.keepTank_6061, undefined, nullptr, uint32_t(0));
(void)({ const Value t287564[] = {Value(0.0)}; call(G.setGas_6100, undefined, t287564, uint32_t(1)); });
(void)({ const Value t287565[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t287565, uint32_t(1)); });
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6202, undefined, nullptr, uint32_t(0));
(void)({ const Value t287566[] = {G.keyT_6171}; call(global(NM(1250), SITE(191731)), undefined, t287566, uint32_t(1)); });
(void)(G.keyT_6171 = Value(0.0));
if (truthy(({ const Value t287567 = G.cranking_6184; !truthy(t287567) ? t287567 : Value(!truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t287568[] = {Value(false)}; call(G.crank6_6185, undefined, t287568, uint32_t(1)); });
}
(void)({ const Value t287569[] = {Value(false)}; call(G.horn2_6158, undefined, t287569, uint32_t(1)); });
(void)call(G.lampUp_6165, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_114933)) {
(void)({ const Value t287570 = G.rum_6355; invoke(t287570, NM(553), SITE(191732), nullptr, uint32_t(0)); });
}
(void)({ const Value t287571 = G.host3_6020; ({ const Value t287572[] = {({ const Value t287573 = h4_114933; truthy(t287573) ? t287573 : Value(!!truthy(G.hello_6240)); })}; invoke(t287571, NM(1483), SITE(191733), t287572, uint32_t(1)); }); });
if (truthy(({ const bool t287574 = !truthy(h4_114933); !t287574 ? Value(t287574) : call(G.stands4_6142, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6150, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f37, "townfolk.js:31 one"},
{(const void*)f178, "form.js:11 line"},
{(const void*)f200, "waterface.js:40 body3"},
{(const void*)f297, "germanyland.js:85 long4"},
{(const void*)w300, "germanyland.js:114 r"},
{(const void*)w319, "road.js:10 function"},
{(const void*)f407, "road.js:32 prev"},
{(const void*)f441, "road.js:181 end0"},
{(const void*)f488, "roadlean.js:36 trip"},
{(const void*)f490, "roadlean.js:38 follow"},
{(const void*)f504, "loads.js:51 card4"},
{(const void*)w537, "bodylight.js:34 function"},
{(const void*)f560, "carpipes.js:44 put7"},
{(const void*)f639, "carart.js:1364 wash4"},
{(const void*)f750, "massif.js:18 skyline"},
{(const void*)f754, "massif.js:22 t"},
{(const void*)w787, "figure.js:171 function"},
{(const void*)w807, "figure.js:207 beer"},
{(const void*)w811, "figure.js:207 banana"},
{(const void*)f901, "fauna.js:159 horn3"},
{(const void*)w937, "fauna.js:278 function"},
{(const void*)w950, "wildkin.js:18 draw"},
{(const void*)f958, "wildkin.js:55 part2"},
{(const void*)f1066, "roadstop.js:33 H6"},
{(const void*)w1084, "roadstop.js:52 r"},
{(const void*)w1211, "stationlocal.js:81 function"},
{(const void*)w1224, "stationlocal.js:92 function"},
{(const void*)g1253, "stationlocal.js:111 function"}, {(const void*)w1253, "stationlocal.js:111 function"},
{(const void*)w1268, "stationlocal.js:123 function"},
{(const void*)w1294, "stationlocal.js:133 function"},
{(const void*)g1301, "stationlocal.js:135 function"}, {(const void*)w1301, "stationlocal.js:135 function"},
{(const void*)f1359, "stationwild.js:14 wild"},
{(const void*)w1377, "stationwild.js:19 function"},
{(const void*)g1506, "stationrest.js:44 each"}, {(const void*)w1506, "stationrest.js:44 each"},
{(const void*)w1578, "stationrest.js:74 function"},
{(const void*)g1580, "stationrest.js:75 function"}, {(const void*)w1580, "stationrest.js:75 function"},
{(const void*)g1588, "stationmoonrest.js:16 function"}, {(const void*)w1588, "stationmoonrest.js:16 function"},
{(const void*)w1597, "stationmoonrest.js:30 function"},
{(const void*)g1676, "stationmoon.js:21 function"}, {(const void*)w1676, "stationmoon.js:21 function"},
{(const void*)w1704, "stationmoon.js:31 function"},
{(const void*)w1709, "stationmoon.js:33 function"},
{(const void*)w1741, "stationway.js:57 function"},
{(const void*)g1839, "weather.js:231 fetchLive"}, {(const void*)w1839, "weather.js:231 fetchLive"},
{(const void*)w1870, "shopwrecks.js:31 function"},
{(const void*)f1899, "roadcut.js:26 thick"},
{(const void*)f2044, "light.js:64 tab"},
{(const void*)f2218, "roadview.js:526 box_"}, {(const void*)w2218, "roadview.js:526 box_"},
{(const void*)f2317, "roadview.js:737 picnic2"},
{(const void*)w2321, "roadview.js:744 function"},
{(const void*)w2380, "roadview.js:203 function"},
{(const void*)f2539, "alpsland.js:83 P15"},
{(const void*)f2554, "nevadaview.js:78 outline5"},
{(const void*)f2590, "nevadaview.js:313 fronts4"}, {(const void*)w2590, "nevadaview.js:313 fronts4"},
{(const void*)f2604, "nevadaland.js:35 to2"},
{(const void*)w2627, "nevadaland.js:67 function"},
{(const void*)w2840, "africamarket.js:66 function"},
{(const void*)f3101, "floridaplaces.js:62 ok2"},
{(const void*)f3215, "mooncity.js:58 puffs2"},
{(const void*)f3353, "mooncity.js:212 cut3"},
{(const void*)f3400, "moonsky.js:47 comet"},
{(const void*)f3527, "japankit.js:128 paint4"},
{(const void*)w3544, "japankit.js:160 function"},
{(const void*)w3692, "japantowns.js:16 function"},
{(const void*)f3732, "japansights.js:54 belltower"},
{(const void*)f3744, "japansights.js:75 commuter"},
{(const void*)f3749, "japansights.js:85 bigferry"}, {(const void*)w3749, "japansights.js:85 bigferry"},
{(const void*)w3938, "earth.js:65 function"},
{(const void*)f4007, "earth.js:128 tri2"},
{(const void*)f4068, "portal.js:49 slab3"},
{(const void*)w4318, "form3.js:146 function"},
{(const void*)f4395, "form3.js:194 loose"},
{(const void*)w4476, "loose.js:35 function"},
{(const void*)w4481, "storypeople.js:15 carla"},
{(const void*)f4548, "meet.js:82 dim15"},
{(const void*)f4599, "tokyo.js:15 B13"}, {(const void*)w4599, "tokyo.js:15 B13"},
{(const void*)f4617, "tokyo.js:42 r"},
{(const void*)w4625, "cliffs.js:8 function"},
{(const void*)f4743, "solid.js:37 tile"},
{(const void*)f4779, "solid.js:63 slim4"},
{(const void*)f4861, "solid.js:121 ink3"},
{(const void*)f4907, "traffic.js:26 at15"},
{(const void*)w4974, "out.js:81 function"},
{(const void*)f5018, "rear.js:19 rearOf"},
{(const void*)f5019, "rear.js:23 line9"},
{(const void*)f5055, "fork.js:14 on13"},
{(const void*)f5060, "scene.js:105 foot6"}, {(const void*)w5060, "scene.js:105 foot6"},
{(const void*)f5075, "crash.js:129 tone3"},
{(const void*)f5114, "garage.js:12 portrait2"},
{(const void*)w5240, "builder.js:40 engine"},
{(const void*)w5261, "builder.js:57 idle"},
{(const void*)w5310, "story.js:532 function"},
{(const void*)w5535, "career.js:922 function"},
{(const void*)w5544, "career.js:923 function"},
{(const void*)f5581, "shopcal.js:10 car3"},
{(const void*)w5671, "shopmarta.js:21 function"},
{(const void*)w5699, "shopunder.js:33 function"},
{(const void*)w5740, "shopollie.js:68 function"},
{(const void*)w5858, "shophome.js:56 function"},
{(const void*)w5864, "shophome.js:57 function"},
{(const void*)w5969, "shopshed.js:173 function"},
{(const void*)f6005, "shopshed.js:223 x"},
{(const void*)w6132, "shopacts.js:39 function"},
{(const void*)w6142, "shopacts.js:47 function"},
{(const void*)w6241, "shopdeal.js:26 function"},
{(const void*)w6520, "draw.js:71 ink"},
{(const void*)w6702, "dials2.js:38 function"},
{(const void*)w6740, "dials2.js:151 back"},
{(const void*)w6833, "dials2.js:380 max"},
{(const void*)w6847, "dials2.js:413 live"},
{(const void*)w6851, "dials2.js:418 back"},
{(const void*)w6867, "swaps.js:420 kitOf"},
{(const void*)w6989, "dials.js:216 back"},
{(const void*)w7012, "dials.js:288 up"},
{(const void*)f7046, "dials.js:365 D10"},
{(const void*)w7097, "dials.js:422 live"},
{(const void*)w7576, "form.js:45 scale"},
{(const void*)w7580, "water.js:30 sill"},
{(const void*)w7596, "water.js:64 function"},
{(const void*)w7620, "germanyview.js:27 winevillage"},
{(const void*)w7728, "germanydom.js:58 r"},
{(const void*)w7752, "slabs.js:32 slabTop"},
{(const void*)w7787, "pumproofs.js:39 function"},
{(const void*)w7881, "alpsview.js:44 function"},
{(const void*)w8004, "germanysights.js:66 tallship"},
{(const void*)w8019, "germanysights.js:92 elevated"},
{(const void*)w8117, "germanyland.js:69 has"},
{(const void*)w8151, "germanyland.js:178 function"},
{(const void*)w8161, "germanyregions.js:8 town"},
{(const void*)w8199, "germanylittles.js:41 disc"},
{(const void*)w8203, "germanylittles.js:50 beergarden"},
{(const void*)w8210, "germanylittles.js:63 canoes"},
{(const void*)w8243, "germanylittles.js:113 wolves"},
{(const void*)w8247, "germanylittles.js:122 bordertower"},
{(const void*)w8381, "paint.js:97 worn"},
{(const void*)w8490, "roadcars.js:68 caravan"},
{(const void*)w8595, "roadclose.js:9 constructor"},
{(const void*)w8766, "traffic.js:32 column"},
{(const void*)w8867, "figure.js:45 drive"},
{(const void*)w8911, "figure.js:89 sweep"},
{(const void*)w9095, "moonsuit.js:16 DRESS"},
{(const void*)w9143, "stationkinds.js:24 pot"},
{(const void*)w9214, "roadstop.js:128 function"},
{(const void*)w9312, "stationrest.js:37 ends"},
{(const void*)g9329, "stationplays.js:81 function"}, {(const void*)w9329, "stationplays.js:81 function"},
{(const void*)w9429, "stationlife.js:31 function"},
{(const void*)w9606, "stationlife.js:256 tripod"},
{(const void*)w9648, "stationlife.js:267 dust"},
{(const void*)w9668, "roadsky.js:41 function"},
{(const void*)w9678, "roadsky.js:74 biplane"},
{(const void*)w9739, "shopthings.js:1 TAU"},
{(const void*)w9782, "shopthings.js:1 robot"},
{(const void*)w9888, "roadage.js:159 function"},
{(const void*)w9905, "roadage.js:172 function"},
{(const void*)w9915, "cloudpaint.js:18 read2"},
{(const void*)w10120, "wild.js:115 herd"},
{(const void*)w10222, "shopthings.js:26 l"},
{(const void*)w10284, "shopthings.js:116 jacket"},
{(const void*)w10327, "shopwrecks.js:9 spud"},
{(const void*)w10338, "shopwrecks.js:71 warbird"},
{(const void*)w10347, "shopwrecks.js:79 pen3"},
{(const void*)w10364, "shopwrecks.js:108 still"},
{(const void*)w10414, "roadpaint.js:14 baseOf"},
{(const void*)w10490, "roadview.js:97 height"},
{(const void*)w10521, "roadview.js:151 turning"},
{(const void*)w10618, "alpsvillage.js:9 shape5"},
{(const void*)f10700, "alpsland.js:42 on13"},
{(const void*)w10747, "alpslittles.js:4 snowy3"},
{(const void*)w10801, "alps.js:4 open4"},
{(const void*)w10917, "nevadaview.js:230 hogans"},
{(const void*)w10927, "nevadaview.js:249 at5"},
{(const void*)w10941, "nevadaview.js:265 mustangs"},
{(const void*)w11130, "nevadasights.js:12 rooted"},
{(const void*)w11198, "nevadasights.js:88 marina"},
{(const void*)w11264, "nevadasights.js:161 farmhouse"},
{(const void*)w11340, "nevadalittles.js:94 gardeners"},
{(const void*)w11343, "nevadalittles.js:98 yardsale"},
{(const void*)w11357, "nevadalittles.js:113 blackbear"},
{(const void*)w11379, "nevadalittles.js:137 weatherballoon"},
{(const void*)w11396, "nevadalittles.js:158 prairiedogs"},
{(const void*)w11397, "nevadalittles.js:159 bison"},
{(const void*)w11409, "nevadalittles.js:173 balestack"},
{(const void*)w11447, "nevadacity.js:51 function"},
{(const void*)w11563, "africaplants.js:32 karoobush"},
{(const void*)w11670, "africalittles.js:83 tailor"},
{(const void*)f11795, "stalls.js:17 up6"},
{(const void*)w11918, "asiaview.js:43 areca"},
{(const void*)w11946, "asiaview.js:61 function"},
{(const void*)w11948, "asiaview.js:61 banj"},
{(const void*)w11989, "asiaview.js:257 function"},
{(const void*)w12179, "asiaplaces.js:245 scooterpark"},
{(const void*)f12222, "africaplaces.js:128 u"},
{(const void*)w12236, "africaplaces.js:142 function"},
{(const void*)w12509, "floridaview.js:9 P27"},
{(const void*)w12529, "floridaview.js:30 soft4"},
{(const void*)w12536, "floridaview.js:31 mangrove"},
{(const void*)w12577, "floridaview.js:171 marina"},
{(const void*)w12585, "floridaview.js:179 shrimpers"},
{(const void*)w12594, "floridaview.js:189 function"},
{(const void*)w12731, "floridaplaces.js:89 person2"},
{(const void*)w12753, "floridaplaces.js:161 function"},
{(const void*)w12816, "floridaplaces.js:224 function"},
{(const void*)f12854, "floridaplaces.js:262 x"},
{(const void*)w12954, "florida.js:75 species"},
{(const void*)f13021, "moonplace.js:42 out10"},
{(const void*)w13077, "moontown.js:9 charOf"},
{(const void*)w13098, "moontown.js:40 function"},
{(const void*)w13135, "moontown.js:80 hives"},
{(const void*)w13146, "moontown.js:93 painter"},
{(const void*)w13282, "moonlockview.js:60 function"},
{(const void*)w13315, "moonsights.js:16 function"},
{(const void*)w13505, "japankit.js:80 rope"},
{(const void*)w13652, "japanplaces.js:38 lovehotel"},
{(const void*)w13743, "japanlittles.js:40 spa"},
{(const void*)w14166, "portal.js:8 wing"},
{(const void*)w14196, "sites.js:37 lamp"},
{(const void*)w14337, "sites.js:277 up"},
{(const void*)w14397, "close.js:17 function"},
{(const void*)f14558, "moon.js:139 off3"},
{(const void*)w14574, "moon.js:152 function"},
{(const void*)w14593, "moon.js:157 function"},
{(const void*)w14875, "scene.js:61 wander"},
{(const void*)w14902, "scene.js:111 function"},
{(const void*)f14953, "scene.js:185 freeOf"},
{(const void*)w14960, "scene.js:193 function"},
{(const void*)w15058, "scene.js:282 function"},
{(const void*)w15108, "scene.js:339 function"},
{(const void*)w15122, "scene.js:355 free"},
{(const void*)w15127, "scene.js:360 function"},
{(const void*)w15195, "sky.js:7 soft7"},
{(const void*)w15204, "sky.js:35 got"},
{(const void*)w15256, "pen.js:47 plate"},
{(const void*)w15260, "skin.js:6 blur2"},
{(const void*)w15322, "traffic.js:105 nose"},
{(const void*)w15350, "traffic.js:171 lid"},
{(const void*)w15384, "traffic.js:236 nose"},
{(const void*)w15558, "traffic.js:540 rgb8"},
{(const void*)w15604, "traffic.js:621 nose"},
{(const void*)w15630, "traffic.js:658 first"},
{(const void*)f15752, "young.js:16 D10"},
{(const void*)w15777, "young.js:67 rear"},
{(const void*)w15852, "street.js:5 function"},
{(const void*)w15898, "street.js:376 rear"},
{(const void*)w16085, "cars2.js:227 front"},
{(const void*)w16092, "cars2.js:309 dash"},
{(const void*)w16125, "groupc.js:140 draw"},
{(const void*)w16180, "hoods.js:77 draw"},
{(const void*)w16223, "out.js:12 function"},
{(const void*)w16384, "moonview.js:48 function"},
{(const void*)w16453, "rubber.js:21 next"},
{(const void*)f16629, "view.js:163 of3"},
{(const void*)w16651, "room.js:23 at"},
{(const void*)w16719, "street.js:61 door"},
{(const void*)w16818, "cab.js:60 draw"},
{(const void*)w16827, "cab.js:74 function"},
{(const void*)w16848, "fork.js:3 clamp17"},
{(const void*)f17014, "scene.js:603 T5"}, {(const void*)w17014, "scene.js:603 T5"},
{(const void*)w17225, "profile.js:17 remove"},
{(const void*)w17257, "garage.js:46 function"},
{(const void*)w17292, "ground.js:37 at11"},
{(const void*)w17449, "surroundlife.js:48 function"},
{(const void*)w17496, "surroundlife.js:97 function"},
{(const void*)w17516, "surroundlife.js:118 function"},
{(const void*)w17576, "surroundlife.js:182 function"},
{(const void*)w17592, "surroundlife.js:199 function"},
{(const void*)w17684, "surround.js:84 function"},
{(const void*)w17693, "surround.js:94 function"},
{(const void*)w17730, "surround.js:133 function"},
{(const void*)w17787, "surround.js:186 function"},
{(const void*)w17889, "station.js:86 where"},
{(const void*)w17941, "station.js:175 eddies"},
{(const void*)w18015, "announcer.js:39 function"},
{(const void*)w18054, "announcer.js:79 function"},
{(const void*)w18066, "announcer.js:90 say"},
{(const void*)w18078, "announcer.js:102 play"},
{(const void*)w18127, "stage.js:58 boots"},
{(const void*)w18138, "stage.js:75 function"},
{(const void*)w18299, "venue.js:173 lampPost"},
{(const void*)w18426, "tour.js:178 line"},
{(const void*)w18455, "tour.js:210 wedge2"},
{(const void*)w18532, "hello.js:36 function"},
{(const void*)w18612, "rumble.js:17 beat3"},
{(const void*)w18674, "story.js:115 only"},
{(const void*)w18709, "story.js:178 act"},
{(const void*)w18716, "story.js:193 act"},
{(const void*)w18776, "story.js:291 then"},
{(const void*)w18792, "story.js:320 act"},
{(const void*)w18816, "story.js:360 then"},
{(const void*)w18839, "story.js:401 ask"},
{(const void*)w18879, "story.js:475 function"},
{(const void*)w18892, "story.js:502 out7"},
{(const void*)w18947, "career.js:118 worded"},
{(const void*)w18972, "career.js:207 roadable"},
{(const void*)w19038, "career.js:319 tellsOf"},
{(const void*)w19134, "career.js:496 text"},
{(const void*)w19136, "career.js:497 function"},
{(const void*)w19152, "career.js:501 title"},
{(const void*)w19180, "career.js:552 function"},
{(const void*)w19204, "career.js:562 function"},
{(const void*)w19241, "career.js:599 function"},
{(const void*)w19351, "career.js:957 function"},
{(const void*)w19504, "careerrun.js:6 function"},
{(const void*)w19529, "careerrun.js:54 tick"},
{(const void*)w19576, "shopyard.js:5 dayOf4"},
{(const void*)w19589, "shoprudy.js:63 function"},
{(const void*)w19599, "shoprudy.js:68 function"},
{(const void*)w19774, "shopollie.js:84 lift4"},
{(const void*)w19775, "shopollie.js:84 function"},
{(const void*)w19836, "shopollie.js:148 function"},
{(const void*)w19850, "shopollie.js:178 at"},
{(const void*)w19910, "shophome.js:1 has"},
{(const void*)w19918, "shophome.js:1 still"},
{(const void*)w19995, "shophome.js:28 function"},
{(const void*)w20016, "shophome.js:77 function"},
{(const void*)w20109, "shophome.js:146 function"},
{(const void*)w20152, "shopshed.js:58 function"},
{(const void*)w20161, "shopshed.js:69 function"},
{(const void*)w20272, "shopacts.js:169 function"},
{(const void*)w20360, "shoplife.js:38 function"},
{(const void*)w20390, "shoplife.js:49 function"},
{(const void*)w20392, "shoplife.js:49 at"},
{(const void*)w20413, "shoplife.js:61 function"},
{(const void*)w20436, "shopvoice.js:66 room"},
{(const void*)w20472, "shopsound.js:37 function"},
{(const void*)w20525, "shop.js:56 w"},
{(const void*)w20537, "shop.js:61 function"},
{(const void*)w20633, "shopview.js:44 function"},
{(const void*)w20636, "shopview.js:47 function"},
{(const void*)w20639, "shopview.js:51 leave"},
{(const void*)w20660, "shopdeal.js:47 back"},
{(const void*)w20673, "shopdeal.js:55 function"},
{(const void*)w20775, "firstplaces.js:21 tractor"},
{(const void*)w20799, "firstplaces.js:79 function"},
{(const void*)w20812, "firstplaces.js:103 spots"},
{(const void*)w20986, "tin.js:35 last2"},
{(const void*)w21041, "tin.js:116 grip"},
{(const void*)w21203, "weekcard.js:135 live"},
{(const void*)w21233, "weekcard.js:151 function"},
{(const void*)w21266, "weekcard.js:178 back"},
{(const void*)w21273, "weekcard.js:182 function"},
{(const void*)w21402, "storyart.js:90 function"},
{(const void*)w21415, "storyart.js:94 function"},
{(const void*)w21431, "storyart.js:101 back"},
{(const void*)w21443, "storyart.js:108 function"},
{(const void*)w21447, "storyart.js:110 live"},
{(const void*)w21507, "storyart.js:137 launch"},
{(const void*)w21524, "storyart.js:143 over"},
{(const void*)w21572, "storyart.js:179 live"},
{(const void*)w21646, "storyart.js:204 function"},
{(const void*)w22005, "main.js:21 function"},
{(const void*)w22123, "main.js:279 keyDown"},
{(const void*)w22361, "main.js:461 function"},
{(const void*)w22405, "main.js:524 named"},
{(const void*)w22474, "main.js:552 function"},
{(const void*)w22532, "main.js:724 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
