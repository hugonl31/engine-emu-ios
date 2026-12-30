#include "game.hpp"
// function 8592
Value w22(const Call& c) { (void)c;     Value p_7160 = c[0]; Value q2_7161 = c[1]; 
return Value(({ Value t221 = get(p_7160, NM(7), SITE(144)); (num(t221) - num(get(q2_7161, NM(7), SITE(145)))); }));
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
// disc 10436
Value w136(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const double m3_7920 = num(c.fn->held_()[3]); const Value col_7931 = c.fn->held_()[4]; const bool edge5_7929 = truthy(c.fn->held_()[5]); const Value ink_7924 = c.fn->held_()[6]; const double w0_7928 = num(c.fn->held_()[7]); const Value x_7922 = c.fn->held_()[8]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7921 = c.fn->held_()[10]; const double y_7923 = num(c.fn->held_()[11]); const Value mat5_7925 = c.fn->held_()[12];  Value a2_7964 = c[0]; Value b_7965 = c[1]; Value r_7966 = c[2]; Value q2_7967 = c[3]; Value t1222 = c[4]; if (t1222.undef()) t1222 = Value(true); Value s2_7968 = t1222; 
(void)({ const Value t1223 = c2_7915; invoke(t1223, NM(159), SITE(813), nullptr, uint32_t(0)); });
(void)({ const Value t1224 = c2_7915; ({ const Value t1225[] = {f127(a2_7964, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_7965, y_7923, m3_7920)), Value(Jmax(0.6, (num(r_7966) * m3_7920))), Value(0.0), Value(G.TAU7_390)}; invoke(t1224, NM(175), SITE(814), t1225, uint32_t(5)); }); });
if (truthy(q2_7967)) {
{
(void)({ const Value t1226 = f129(q2_7967, mat5_7925); set(c2_7915, NM(25), t1226, SITE(815)); t1226; });
(void)({ const Value t1227 = c2_7915; invoke(t1227, NM(161), SITE(816), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1228 = s2_7968; !truthy(t1228) ? t1228 : Value((edge5_7929 || !truthy(q2_7967))); }))) {
{
(void)({ const Value t1229 = ink_7924; set(c2_7915, NM(158), t1229, SITE(817)); t1229; });
(void)({ const double t1230 = w0_7928; set(c2_7915, NM(162), Value(t1230), SITE(818)); t1230; });
(void)({ const Value t1231 = c2_7915; invoke(t1231, NM(163), SITE(819), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flag 13221
Value f230(Value K_8820, Value x_8821, Value y_8822, Value m3_8823, double h4_8824, Value seed2_8825) { Globals& G = *now_; 
const Value t2888 = K_8820; needObject(t2888); Value c2_8826 = get(t2888, NM(128), SITE(1852)); Value css12_8827 = get(t2888, NM(233), SITE(1853)); Value L3_8828 = get(t2888, NM(171), SITE(1854)); Value mixc16_8829 = get(t2888, NM(234), SITE(1855)); Value red_8830 = ({ const Value t2890 = ({ const Value t2889[] = {K_8820}; call(G.near2_544, undefined, t2889, uint32_t(1)); }); ({ const Value t2891[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t2890, undefined, t2891, uint32_t(1)); }); }); Value wh_8831 = ({ const Value t2893 = ({ const Value t2892[] = {K_8820}; call(G.near2_544, undefined, t2892, uint32_t(1)); }); ({ const Value t2894[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t2893, undefined, t2894, uint32_t(1)); }); }); double w_8832 = (1.5 * num(m3_8823)); Value t_8833 = add(Value((num(get(K_8820, NM(123), SITE(1856))) * 3.0)), seed2_8825);
(void)({ const Value t2895 = get(K_8820, NM(239), SITE(1857)); set(c2_8826, NM(158), t2895, SITE(1858)); t2895; });
(void)({ const double t2896 = Jmax(0.8, (0.07 * num(m3_8823))); set(c2_8826, NM(162), Value(t2896), SITE(1859)); t2896; });
(void)({ const Value t2897 = c2_8826; invoke(t2897, NM(159), SITE(1860), nullptr, uint32_t(0)); });
(void)({ const Value t2898 = c2_8826; ({ const Value t2899[] = {x_8821, y_8822}; invoke(t2898, NM(166), SITE(1861), t2899, uint32_t(2)); }); });
(void)({ const Value t2900 = c2_8826; ({ const Value t2901[] = {x_8821, Value((num(y_8822) - (h4_8824 * num(m3_8823))))}; invoke(t2900, NM(165), SITE(1862), t2901, uint32_t(2)); }); });
(void)({ const Value t2902 = c2_8826; invoke(t2902, NM(163), SITE(1863), nullptr, uint32_t(0)); });
double d_8834 = (-Jsign(num(({ const Value t2903 = get(get(K_8820, NM(120), SITE(1864)), NM(273), SITE(1865)); truthy(t2903) ? t2903 : Value(1.0); }))));
for (Walk t2904((equal(get(get(get(K_8820, NM(119), SITE(1866)), NM(78), SITE(1867)), NM(49), SITE(1868)), TX(35)) ? (truthy(Jmod(num(seed2_8825), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_8831}), listed({Value(0.5), Value(1.0), ({ const Value t2907 = ({ const Value t2906[] = {K_8820}; call(G.near2_544, undefined, t2906, uint32_t(1)); }); ({ const Value t2908[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t2907, undefined, t2908, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t2910 = ({ const Value t2909[] = {K_8820}; call(G.near2_544, undefined, t2909, uint32_t(1)); }); ({ const Value t2911[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t2910, undefined, t2911, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_8830}), listed({Value(0.67), Value(1.0), ({ const Value t2913 = ({ const Value t2912[] = {K_8820}; call(G.near2_544, undefined, t2912, uint32_t(1)); }); ({ const Value t2914[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t2913, undefined, t2914, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_8825), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_8830}), listed({Value(0.5), Value(1.0), wh_8831})}) : listed({listed({Value(0.0), Value(0.33), red_8830}), listed({Value(0.33), Value(0.67), wh_8831}), listed({Value(0.67), Value(1.0), red_8830})})))); t2904.next();) { const Value t2905 = listOf(t2904.now()); Value a2_8835 = element(t2905, 0.0); Value b_8836 = element(t2905, 1.0); Value col_8837 = element(t2905, 2.0);
{
(void)({ const Value t2915 = col_8837; set(c2_8826, NM(25), t2915, SITE(1869)); t2915; });
(void)({ const Value t2916 = c2_8826; invoke(t2916, NM(159), SITE(1870), nullptr, uint32_t(0)); });
double H6_8838 = (1.1 * num(m3_8823));
{ double e_8839 = 0.0;
for (; (e_8839 <= 6.0); (e_8839 = (e_8839 + 1.0))) {
(void)({ const Value t2918 = c2_8826; ({ const Value t2919[] = {add(x_8821, Value((((d_8834 * e_8839) / 6.0) * w_8832))), Value(({ double t2923 = ({ double t2922 = ({ double t2920 = (num(y_8822) - (h4_8824 * num(m3_8823))); (t2920 + (num(a2_8835) * H6_8838)); }); (t2922 + (({ double t2921 = ((std::sin((num(t_8833) - e_8839)) * 0.07) * num(m3_8823)); (t2921 * e_8839); }) / 3.0)); }); (t2923 + ((e_8839 * 0.04) * num(m3_8823))); }))}; invoke(t2918, NM(165), SITE(1871), t2919, uint32_t(2)); }); });
} }
{ double e_8840 = 6.0;
for (; (e_8840 >= 0.0); (e_8840 = (e_8840 - 1.0))) {
(void)({ const Value t2925 = c2_8826; ({ const Value t2926[] = {add(x_8821, Value((((d_8834 * e_8840) / 6.0) * w_8832))), Value(({ double t2930 = ({ double t2929 = ({ double t2927 = (num(y_8822) - (h4_8824 * num(m3_8823))); (t2927 + (num(b_8836) * H6_8838)); }); (t2929 + (({ double t2928 = ((std::sin((num(t_8833) - e_8840)) * 0.07) * num(m3_8823)); (t2928 * e_8840); }) / 3.0)); }); (t2930 + ((e_8840 * 0.04) * num(m3_8823))); }))}; invoke(t2925, NM(165), SITE(1872), t2926, uint32_t(2)); }); });
} }
(void)({ const Value t2931 = c2_8826; invoke(t2931, NM(161), SITE(1873), nullptr, uint32_t(0)); });
}
}
(void)({ mixc16_8829; undefined; });
(void)({ css12_8827; undefined; });
(void)({ L3_8828; undefined; });
return undefined;
}
// function 19028
Value w382(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9857 = c[0]; 
return f362(q2_9857, TX(201), REG_9423);
}
// wheel 19736
Value f456(Value c2_10140, Value o_10141, Value q2_10142, Value x_10143, Value r_10144, Value m3_10145, Value w_10146, Value T4_10147, Value metal_10148, Value roll4_10149) { Globals& G = *now_; 
Value al_10150 = get(c2_10140, NM(45), SITE(3467)); double turn5_10151 = ((-num(roll4_10149)) / num(r_10144)); Value sp_10152 = ({ const Value t5405[] = {Value(1.0), Value(((num(({ const Value t5406 = get(o_10141, NM(530), SITE(3468)); truthy(t5406) ? t5406 : Value(0.0); })) / num(r_10144)) / 0.75))}; call(G.min_684, undefined, t5405, uint32_t(2)); });
if (truthy(get(q2_10142, NM(344), SITE(3469)))) {
{
(void)({ const Value t5408 = ({ const Value t5407[] = {TX(210)}; call(T4_10147, undefined, t5407, uint32_t(1)); }); set(c2_10140, NM(158), t5408, SITE(3470)); t5408; });
(void)({ const Value t5410 = ({ const Value t5409[] = {Value(0.035), w_10146}; call(G.max_685, undefined, t5409, uint32_t(2)); }); set(c2_10140, NM(162), t5410, SITE(3471)); t5410; });
(void)({ const Value t5411 = c2_10140; invoke(t5411, NM(159), SITE(3472), nullptr, uint32_t(0)); });
(void)({ const Value t5412 = c2_10140; ({ const Value t5413[] = {x_10143, r_10144, Value((num(r_10144) - 0.018)), Value(0.0), Value(G.TAU12_683)}; invoke(t5412, NM(175), SITE(3473), t5413, uint32_t(5)); }); });
(void)({ const Value t5414 = c2_10140; invoke(t5414, NM(163), SITE(3474), nullptr, uint32_t(0)); });
if ((less(m3_10145, Value(7.0), 1) && less(sp_10152, Value(1.0), 0))) {
{
(void)({ const Value t5415 = metal_10148; set(c2_10140, NM(158), t5415, SITE(3475)); t5415; });
(void)({ const double t5416 = (num(w_10146) * 0.6); set(c2_10140, NM(162), Value(t5416), SITE(3476)); t5416; });
(void)({ const double t5418 = ({ double t5417 = (num(al_10150) * 0.5); (t5417 * (1.0 - num(sp_10152))); }); set(c2_10140, NM(45), Value(t5418), SITE(3477)); t5418; });
(void)({ const Value t5419 = c2_10140; invoke(t5419, NM(159), SITE(3478), nullptr, uint32_t(0)); });
{ double e_10159 = 0.0;
for (; (e_10159 < 9.0); (e_10159 = (e_10159 + 1.0))) {
{
double t_10160 = ((({ double t5421 = e_10159; (t5421 * G.TAU12_683); }) / 9.0) + turn5_10151);
(void)({ const Value t5422 = c2_10140; ({ const Value t5423[] = {x_10143, r_10144}; invoke(t5422, NM(166), SITE(3479), t5423, uint32_t(2)); }); });
(void)({ const Value t5424 = c2_10140; ({ const Value t5425[] = {add(x_10143, Value(((num(({ const Value t5426[] = {Value(t_10160)}; call(G.cos_689, undefined, t5426, uint32_t(1)); })) * num(r_10144)) * 0.95))), add(r_10144, Value(((num(({ const Value t5427[] = {Value(t_10160)}; call(G.sin_688, undefined, t5427, uint32_t(1)); })) * num(r_10144)) * 0.95)))}; invoke(t5424, NM(165), SITE(3480), t5425, uint32_t(2)); }); });
}
} }
(void)({ const Value t5428 = c2_10140; invoke(t5428, NM(163), SITE(3481), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5429 = al_10150; set(c2_10140, NM(45), t5429, SITE(3482)); t5429; });
return undefined;
}
}
(void)f457(r_10144, ({ const Value t5430[] = {TX(211)}; call(T4_10147, undefined, t5430, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(m3_10145, Value(7.0), 2)) {
return undefined;
}
(void)({ double t5432 = (num(r_10144) * 0.93); f457(Value(t5432), ({ const Value t5431[] = {TX(212)}; call(T4_10147, undefined, t5431, uint32_t(1)); }), c2_10140, x_10143, r_10144); });
Value deep4_10154 = ({ const Value t5438 = ({ const Value t5436 = ({ const Value t5435 = ({ const Value t5433 = get(q2_10142, NM(527), SITE(3483)); truthy(t5433) ? t5433 : get(q2_10142, NM(531), SITE(3484)); }); truthy(t5435) ? t5435 : Value((less(lengthOf(get(q2_10142, NM(4), SITE(3485)), SITE(3486)), Value(2.0), 1) && !({ Value t5434 = get(o_10141, NM(135), SITE(3487)); isIn(t5434, G.RIDER_707); }))); }); truthy(t5436) ? t5436 : Value((less(get(q2_10142, NM(428), SITE(3488)), Value(2.9), 1) && less(r_10144, Value(0.36), 1))); }); truthy(t5438) ? t5438 : Value((less(r_10144, Value(0.44), 3) && (({ Value t5437 = get(q2_10142, NM(532), SITE(3489)); (num(t5437) - num(get(q2_10142, NM(533), SITE(3490)))); }) > 5.8))); }); Value steel_10155 = ({ const Value t5439 = G.STEEL2_700; ({ const Value t5440[] = {get(o_10141, NM(135), SITE(3491))}; invoke(t5439, NM(57), SITE(3492), t5440, uint32_t(1)); }); }); Value moto2_10156 = get(q2_10142, NM(276), SITE(3493));
if (truthy(deep4_10154)) {
{
double R3_10161 = (num(r_10144) * (truthy(get(q2_10142, NM(527), SITE(3494))) ? 0.56 : 0.6));
(void)f457(Value(R3_10161), ({ const Value t5441[] = {(truthy(get(q2_10142, NM(527), SITE(3495))) ? TX(213) : TX(214))}; call(T4_10147, undefined, t5441, uint32_t(1)); }), c2_10140, x_10143, r_10144);
(void)f457(Value((R3_10161 * 0.8)), ({ const Value t5442[] = {TX(215)}; call(T4_10147, undefined, t5442, uint32_t(1)); }), c2_10140, x_10143, r_10144);
(void)f457(Value((R3_10161 * 0.52)), ({ const Value t5443[] = {TX(216)}; call(T4_10147, undefined, t5443, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(sp_10152, Value(1.0), 0)) {
{
(void)({ const double t5444 = (num(al_10150) * (1.0 - num(sp_10152))); set(c2_10140, NM(45), Value(t5444), SITE(3496)); t5444; });
(void)({ const Value t5446 = ({ const Value t5445[] = {TX(217)}; call(T4_10147, undefined, t5445, uint32_t(1)); }); set(c2_10140, NM(25), t5446, SITE(3497)); t5446; });
(void)({ const Value t5447 = c2_10140; invoke(t5447, NM(159), SITE(3498), nullptr, uint32_t(0)); });
{ double e_10162 = 0.0;
for (; (e_10162 < 8.0); (e_10162 = (e_10162 + 1.0))) {
{
double t_10163 = ((({ double t5449 = e_10162; (t5449 * G.TAU12_683); }) / 8.0) + turn5_10151); Value a2_10164 = add(x_10143, Value(((num(({ const Value t5450[] = {Value(t_10163)}; call(G.cos_689, undefined, t5450, uint32_t(1)); })) * R3_10161) * 0.4))); Value b_10165 = add(r_10144, Value(((num(({ const Value t5451[] = {Value(t_10163)}; call(G.sin_688, undefined, t5451, uint32_t(1)); })) * R3_10161) * 0.4)));
(void)({ const Value t5452 = c2_10140; ({ const Value t5453[] = {add(a2_10164, Value((R3_10161 * 0.07))), b_10165}; invoke(t5452, NM(166), SITE(3499), t5453, uint32_t(2)); }); });
(void)({ const Value t5454 = c2_10140; ({ const Value t5455[] = {a2_10164, b_10165, Value((R3_10161 * 0.07)), Value(0.0), Value(G.TAU12_683)}; invoke(t5454, NM(175), SITE(3500), t5455, uint32_t(5)); }); });
}
} }
(void)({ const Value t5456 = c2_10140; invoke(t5456, NM(161), SITE(3501), nullptr, uint32_t(0)); });
(void)({ const Value t5457 = al_10150; set(c2_10140, NM(45), t5457, SITE(3502)); t5457; });
}
}
(void)f457(Value((R3_10161 * 0.2)), ({ const Value t5458[] = {TX(218)}; call(T4_10147, undefined, t5458, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
} else {
if (truthy(steel_10155)) {
{
double R3_10166 = (num(r_10144) * 0.64);
(void)f457(Value(R3_10166), ({ const Value t5459[] = {TX(219)}; call(T4_10147, undefined, t5459, uint32_t(1)); }), c2_10140, x_10143, r_10144);
(void)f457(Value((R3_10166 * 0.86)), ({ const Value t5460[] = {TX(220)}; call(T4_10147, undefined, t5460, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(sp_10152, Value(1.0), 0)) {
{
(void)({ const double t5461 = (num(al_10150) * (1.0 - num(sp_10152))); set(c2_10140, NM(45), Value(t5461), SITE(3503)); t5461; });
(void)({ const Value t5463 = ({ const Value t5462[] = {TX(217)}; call(T4_10147, undefined, t5462, uint32_t(1)); }); set(c2_10140, NM(25), t5463, SITE(3504)); t5463; });
(void)({ const Value t5464 = c2_10140; invoke(t5464, NM(159), SITE(3505), nullptr, uint32_t(0)); });
{ double e_10167 = 0.0;
for (; (e_10167 < 10.0); (e_10167 = (e_10167 + 1.0))) {
{
double t_10168 = ((({ double t5466 = e_10167; (t5466 * G.TAU12_683); }) / 10.0) + turn5_10151); Value a2_10169 = add(x_10143, Value(((num(({ const Value t5467[] = {Value(t_10168)}; call(G.cos_689, undefined, t5467, uint32_t(1)); })) * R3_10166) * 0.68))); Value b_10170 = add(r_10144, Value(((num(({ const Value t5468[] = {Value(t_10168)}; call(G.sin_688, undefined, t5468, uint32_t(1)); })) * R3_10166) * 0.68)));
(void)({ const Value t5469 = c2_10140; ({ const Value t5470[] = {add(a2_10169, Value((R3_10166 * 0.1))), b_10170}; invoke(t5469, NM(166), SITE(3506), t5470, uint32_t(2)); }); });
(void)({ const Value t5471 = c2_10140; ({ const Value t5472[] = {a2_10169, b_10170, Value((R3_10166 * 0.1)), Value(0.0), Value(G.TAU12_683)}; invoke(t5471, NM(175), SITE(3507), t5472, uint32_t(5)); }); });
}
} }
(void)({ const Value t5473 = c2_10140; invoke(t5473, NM(161), SITE(3508), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = al_10150; set(c2_10140, NM(45), t5474, SITE(3509)); t5474; });
}
}
(void)f457(Value((R3_10166 * 0.36)), ({ const Value t5475[] = {TX(221)}; call(T4_10147, undefined, t5475, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
} else {
{
double R3_10171 = (num(r_10144) * (truthy(moto2_10156) ? 0.7 : 0.68)); double n3_10172 = (truthy(moto2_10156) ? 6.0 : (less(({ const Value t5476[] = {Value(double(i32(num(get(o_10141, NM(49), SITE(3510)))) | i32(0.0))), Value(54.0)}; call(G.hash_224, undefined, t5476, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f457(Value(R3_10171), ({ const Value t5477[] = {TX(222)}; call(T4_10147, undefined, t5477, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(sp_10152, Value(0.0), 1)) {
{
(void)({ const double t5478 = (num(al_10150) * num(sp_10152)); set(c2_10140, NM(45), Value(t5478), SITE(3511)); t5478; });
(void)f457(Value(R3_10171), ({ const Value t5479[] = {TX(223)}; call(T4_10147, undefined, t5479, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
}
(void)({ const double t5480 = (num(al_10150) * (1.0 - num(sp_10152))); set(c2_10140, NM(45), Value(t5480), SITE(3512)); t5480; });
(void)({ const Value t5482 = ({ const Value t5481[] = {TX(224)}; call(T4_10147, undefined, t5481, uint32_t(1)); }); set(c2_10140, NM(158), t5482, SITE(3513)); t5482; });
(void)({ const double t5483 = (R3_10171 * ((n3_10172 > 6.0) ? 0.13 : 0.24)); set(c2_10140, NM(162), Value(t5483), SITE(3514)); t5483; });
(void)({ const Value t5484 = c2_10140; invoke(t5484, NM(159), SITE(3515), nullptr, uint32_t(0)); });
if (less(sp_10152, Value(1.0), 0)) {
{ double e_10173 = 0.0;
for (; (e_10173 < n3_10172); (e_10173 = (e_10173 + 1.0))) {
{
double t_10174 = ((({ double t5486 = e_10173; (t5486 * G.TAU12_683); }) / n3_10172) + turn5_10151);
(void)({ const Value t5487 = c2_10140; ({ const Value t5488[] = {add(x_10143, Value(((num(({ const Value t5489[] = {Value(t_10174)}; call(G.cos_689, undefined, t5489, uint32_t(1)); })) * R3_10171) * 0.15))), add(r_10144, Value(((num(({ const Value t5490[] = {Value(t_10174)}; call(G.sin_688, undefined, t5490, uint32_t(1)); })) * R3_10171) * 0.15)))}; invoke(t5487, NM(166), SITE(3516), t5488, uint32_t(2)); }); });
(void)({ const Value t5491 = c2_10140; ({ const Value t5492[] = {add(x_10143, Value(((num(({ const Value t5493[] = {Value(t_10174)}; call(G.cos_689, undefined, t5493, uint32_t(1)); })) * R3_10171) * 0.92))), add(r_10144, Value(((num(({ const Value t5494[] = {Value(t_10174)}; call(G.sin_688, undefined, t5494, uint32_t(1)); })) * R3_10171) * 0.92)))}; invoke(t5491, NM(165), SITE(3517), t5492, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t5495 = c2_10140; invoke(t5495, NM(163), SITE(3518), nullptr, uint32_t(0)); });
(void)({ const Value t5496 = al_10150; set(c2_10140, NM(45), t5496, SITE(3519)); t5496; });
(void)({ const double t5497 = (R3_10171 * 0.11); set(c2_10140, NM(162), Value(t5497), SITE(3520)); t5497; });
(void)({ const Value t5498 = c2_10140; invoke(t5498, NM(159), SITE(3521), nullptr, uint32_t(0)); });
(void)({ const Value t5499 = c2_10140; ({ const Value t5500[] = {x_10143, r_10144, Value((R3_10171 * 0.95)), Value(0.0), Value(G.TAU12_683)}; invoke(t5499, NM(175), SITE(3522), t5500, uint32_t(5)); }); });
(void)({ const Value t5501 = c2_10140; invoke(t5501, NM(163), SITE(3523), nullptr, uint32_t(0)); });
(void)f457(Value((R3_10171 * 0.2)), ({ const Value t5502[] = {TX(225)}; call(T4_10147, undefined, t5502, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
}
}
return undefined;
}
// over4 20593
Value f492(Value c2_10450, Value o_10451, Value x_10452, double y_10453, double m3_10454, double a2_10455, Value dark5_10456, Value time_10457, Value art2_10458, Value line8_10459, Value tone3_10460) { Globals& G = *now_; 
if (!truthy(({ const Value t6213 = ({ const Value t6212 = ({ const Value t6211 = ({ const Value t6210 = ({ const Value t6209 = ({ const Value t6208 = get(o_10451, NM(579), SITE(4123)); truthy(t6208) ? t6208 : get(o_10451, NM(580), SITE(4124)); }); truthy(t6209) ? t6209 : get(o_10451, NM(581), SITE(4125)); }); truthy(t6210) ? t6210 : get(o_10451, NM(578), SITE(4126)); }); truthy(t6211) ? t6211 : get(o_10451, NM(582), SITE(4127)); }); truthy(t6212) ? t6212 : Value(less(get(o_10451, NM(551), SITE(4128)), Value(0.0), 1)); }); truthy(t6213) ? t6213 : get(o_10451, NM(36), SITE(4129)); }))) {
return undefined;
}
Value q2_10461 = (truthy(art2_10458) ? null : get(({ Value t6214 = get(o_10451, NM(135), SITE(4130)); f470(t6214, get(o_10451, NM(555), SITE(4131))); }), NM(359), SITE(4132))); double mid5_10462 = (truthy(art2_10458) ? (num(({ Value t6215 = get(art2_10458, NM(532), SITE(4133)); add(t6215, get(art2_10458, NM(534), SITE(4134))); })) / 2.0) : 0.0); double w_10463 = (1.0 / m3_10454);
(void)({ const Value t6216 = c2_10450; invoke(t6216, NM(31), SITE(4135), nullptr, uint32_t(0)); });
(void)({ const Value t6217 = c2_10450; ({ const Value t6218[] = {x_10452, Value(y_10453)}; invoke(t6217, NM(180), SITE(4136), t6218, uint32_t(2)); }); });
(void)({ const Value t6219 = c2_10450; ({ const Value t6220[] = {Value((-a2_10455))}; invoke(t6219, NM(556), SITE(4137), t6220, uint32_t(1)); }); });
(void)({ const Value t6221 = c2_10450; ({ const Value t6222[] = {Value((num(get(o_10451, NM(114), SITE(4138))) * m3_10454)), Value((-m3_10454))}; invoke(t6221, NM(155), SITE(4139), t6222, uint32_t(2)); }); });
(void)({ const Value t6223 = c2_10450; ({ const Value t6224[] = {Value((-mid5_10462)), Value(0.0)}; invoke(t6223, NM(180), SITE(4140), t6224, uint32_t(2)); }); });
(void)({ const Value t6226 = ({ const Value t6225 = TX(82); set(c2_10450, NM(157), t6225, SITE(4141)); t6225; }); set(c2_10450, NM(156), t6226, SITE(4142)); t6226; });
if (truthy(({ const Value t6228 = art2_10458; !truthy(t6228) ? t6228 : ({ const Value t6227 = get(o_10451, NM(579), SITE(4143)); truthy(t6227) ? t6227 : get(o_10451, NM(580), SITE(4144)); }); }))) {
{
Value x02_10465 = add(({ Value t6229 = get(element(get(art2_10458, NM(583), SITE(4145)), 0.0), NM(7), SITE(4146)); add(t6229, get(element(get(art2_10458, NM(583), SITE(4147)), 0.0), NM(126), SITE(4148))); }), Value(0.16)); double x12_10466 = (({ Value t6231 = get(({ Value t6230 = get(art2_10458, NM(583), SITE(4149)); element(t6230, (num(lengthOf(get(art2_10458, NM(583), SITE(4150)), SITE(4151))) - 1.0)); }), NM(7), SITE(4152)); (num(t6231) - num(get(element(get(art2_10458, NM(583), SITE(4153)), 0.0), NM(126), SITE(4154)))); }) - 0.16); double L3_10467 = (x12_10466 - num(x02_10465)); double h4_10468 = Jmin(0.62, (num(get(art2_10458, NM(40), SITE(4155))) * 0.47)); bool light4_10469 = less(({ const Value t6233 = ({ const Value t6232[] = {get(o_10451, NM(267), SITE(4156))}; call(G.hexOf_736, undefined, t6232, uint32_t(1)); }); ({ const Value t6234[] = {Value(function(w493, "", 2, {}, 2))}; invoke(t6233, NM(498), SITE(4157), t6234, uint32_t(1)); }); }), Value(400.0), 1); Value col_10470 = ({ const Value t6235 = get(o_10451, NM(577), SITE(4158)); truthy(t6235) ? t6235 : (light4_10469 ? TX(297) : TX(298)); });
(void)({ const Value t6237 = ({ const Value t6236[] = {col_10470}; call(tone3_10460, undefined, t6236, uint32_t(1)); }); set(c2_10450, NM(25), t6237, SITE(4159)); t6237; });
(void)({ const double t6238 = 0.92; set(c2_10450, NM(45), Value(t6238), SITE(4160)); t6238; });
(void)({ const Value t6239 = c2_10450; invoke(t6239, NM(159), SITE(4161), nullptr, uint32_t(0)); });
if (truthy(get(o_10451, NM(580), SITE(4162)))) {
{
(void)({ const Value t6240 = c2_10450; ({ const Value t6241[] = {Value((num(x02_10465) - 0.1)), Value((h4_10468 + 0.02))}; invoke(t6240, NM(166), SITE(4163), t6241, uint32_t(2)); }); });
(void)({ const Value t6242 = c2_10450; ({ const Value t6243[] = {Value((x12_10466 + 0.1)), Value((h4_10468 + 0.05))}; invoke(t6242, NM(165), SITE(4164), t6243, uint32_t(2)); }); });
(void)({ const Value t6244 = c2_10450; ({ const Value t6245[] = {Value((x12_10466 + 0.1)), Value((h4_10468 + 0.13))}; invoke(t6244, NM(165), SITE(4165), t6245, uint32_t(2)); }); });
(void)({ const Value t6246 = c2_10450; ({ const Value t6247[] = {add(x02_10465, Value(0.1)), Value((h4_10468 + 0.14))}; invoke(t6246, NM(165), SITE(4166), t6247, uint32_t(2)); }); });
(void)({ const Value t6248 = c2_10450; ({ const Value t6249[] = {Value((num(x02_10465) - 0.1)), Value((h4_10468 + 0.24))}; invoke(t6248, NM(165), SITE(4167), t6249, uint32_t(2)); }); });
(void)({ const Value t6250 = c2_10450; invoke(t6250, NM(164), SITE(4168), nullptr, uint32_t(0)); });
(void)({ const Value t6251 = c2_10450; ({ const Value t6252[] = {add(x02_10465, Value(0.06)), Value(0.27), Value((L3_10467 - 0.12)), Value(0.1)}; invoke(t6251, NM(214), SITE(4169), t6252, uint32_t(4)); }); });
}
} else {
if (equal(get(o_10451, NM(579), SITE(4170)), Value(1.0))) {
{
(void)({ const Value t6253 = c2_10450; ({ const Value t6254[] = {x02_10465, Value((h4_10468 - 0.2))}; invoke(t6253, NM(166), SITE(4171), t6254, uint32_t(2)); }); });
(void)({ const Value t6255 = c2_10450; ({ const Value t6256[] = {add(x02_10465, Value((L3_10467 * 0.46))), Value((h4_10468 - 0.06))}; invoke(t6255, NM(165), SITE(4172), t6256, uint32_t(2)); }); });
(void)({ const Value t6257 = c2_10450; ({ const Value t6258[] = {add(x02_10465, Value((L3_10467 * 0.4))), Value((h4_10468 + 0.05))}; invoke(t6257, NM(165), SITE(4173), t6258, uint32_t(2)); }); });
(void)({ const Value t6259 = c2_10450; ({ const Value t6260[] = {Value(x12_10466), Value((h4_10468 + 0.02))}; invoke(t6259, NM(165), SITE(4174), t6260, uint32_t(2)); }); });
(void)({ const Value t6261 = c2_10450; ({ const Value t6262[] = {add(x02_10465, Value((L3_10467 * 0.56))), Value((h4_10468 - 0.1))}; invoke(t6261, NM(165), SITE(4175), t6262, uint32_t(2)); }); });
(void)({ const Value t6263 = c2_10450; ({ const Value t6264[] = {add(x02_10465, Value((L3_10467 * 0.62))), Value((h4_10468 - 0.17))}; invoke(t6263, NM(165), SITE(4176), t6264, uint32_t(2)); }); });
(void)({ const Value t6265 = c2_10450; invoke(t6265, NM(164), SITE(4177), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_10451, NM(579), SITE(4178)), Value(2.0))) {
{ double i_10473 = 0.0;
for (; (i_10473 < 4.0); (i_10473 = (i_10473 + 1.0))) {
{
Value X_10474 = ({ Value t6267 = add(x02_10465, Value(0.05)); add(t6267, Value((i_10473 * 0.2))); });
(void)({ const Value t6268 = c2_10450; ({ const Value t6269[] = {X_10474, Value((h4_10468 - 0.24))}; invoke(t6268, NM(166), SITE(4179), t6269, uint32_t(2)); }); });
(void)({ const Value t6270 = c2_10450; ({ const Value t6271[] = {add(X_10474, Value(0.1)), Value((h4_10468 - 0.24))}; invoke(t6270, NM(165), SITE(4180), t6271, uint32_t(2)); }); });
(void)({ const Value t6272 = c2_10450; ({ const Value t6273[] = {add(X_10474, Value(0.3)), Value((h4_10468 + 0.06))}; invoke(t6272, NM(165), SITE(4181), t6273, uint32_t(2)); }); });
(void)({ const Value t6274 = c2_10450; ({ const Value t6275[] = {add(X_10474, Value(0.2)), Value((h4_10468 + 0.06))}; invoke(t6274, NM(165), SITE(4182), t6275, uint32_t(2)); }); });
(void)({ const Value t6276 = c2_10450; invoke(t6276, NM(164), SITE(4183), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t6277 = c2_10450; ({ const Value t6278[] = {Value((x12_10466 + 0.1)), Value((h4_10468 - 0.08))}; invoke(t6277, NM(166), SITE(4184), t6278, uint32_t(2)); }); });
(void)({ const Value t6279 = c2_10450; ({ const Value t6280[] = {add(x02_10465, Value((L3_10467 * 0.6))), Value((h4_10468 + 0.16)), add(x02_10465, Value((L3_10467 * 0.34))), Value((h4_10468 - 0.02))}; invoke(t6279, NM(212), SITE(4185), t6280, uint32_t(4)); }); });
(void)({ const Value t6281 = c2_10450; ({ const Value t6282[] = {add(x02_10465, Value((L3_10467 * 0.18))), Value((h4_10468 - 0.12)), x02_10465, Value((h4_10468 + 0.08))}; invoke(t6281, NM(212), SITE(4186), t6282, uint32_t(4)); }); });
(void)({ const Value t6283 = c2_10450; ({ const Value t6284[] = {add(x02_10465, Value((L3_10467 * 0.2))), Value((h4_10468 - 0.24)), add(x02_10465, Value((L3_10467 * 0.42))), Value((h4_10468 - 0.14))}; invoke(t6283, NM(212), SITE(4187), t6284, uint32_t(4)); }); });
(void)({ const Value t6285 = c2_10450; ({ const Value t6286[] = {add(x02_10465, Value((L3_10467 * 0.66))), Value((h4_10468 - 0.02)), Value((x12_10466 + 0.1)), Value((h4_10468 - 0.08))}; invoke(t6285, NM(212), SITE(4188), t6286, uint32_t(4)); }); });
(void)({ const Value t6287 = c2_10450; invoke(t6287, NM(164), SITE(4189), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t6288 = c2_10450; invoke(t6288, NM(161), SITE(4190), nullptr, uint32_t(0)); });
(void)({ const double t6289 = 1.0; set(c2_10450, NM(45), Value(t6289), SITE(4191)); t6289; });
}
}
if (truthy(({ const Value t6290 = get(o_10451, NM(581), SITE(4192)); !truthy(t6290) ? t6290 : art2_10458; }))) {
{
Value X_10475 = get(art2_10458, NM(534), SITE(4193)); Value h4_10476 = add(get(get(art2_10458, NM(584), SITE(4194)), NM(8), SITE(4195)), Value(0.17));
(void)({ const Value t6291 = line8_10459; set(c2_10450, NM(158), t6291, SITE(4196)); t6291; });
(void)({ const Value t6293 = ({ const Value t6292[] = {get(o_10451, NM(267), SITE(4197))}; call(tone3_10460, undefined, t6292, uint32_t(1)); }); set(c2_10450, NM(25), t6293, SITE(4198)); t6293; });
(void)({ const double t6294 = (1.1 * w_10463); set(c2_10450, NM(162), Value(t6294), SITE(4199)); t6294; });
(void)({ const Value t6295 = c2_10450; invoke(t6295, NM(159), SITE(4200), nullptr, uint32_t(0)); });
(void)({ const Value t6296 = c2_10450; ({ const Value t6297[] = {add(X_10475, Value(0.3)), h4_10476}; invoke(t6296, NM(166), SITE(4201), t6297, uint32_t(2)); }); });
(void)({ const Value t6298 = c2_10450; ({ const Value t6299[] = {add(X_10475, Value(0.22)), add(h4_10476, Value(0.3))}; invoke(t6298, NM(165), SITE(4202), t6299, uint32_t(2)); }); });
(void)({ const Value t6300 = c2_10450; ({ const Value t6301[] = {add(X_10475, Value(0.4)), h4_10476}; invoke(t6300, NM(166), SITE(4203), t6301, uint32_t(2)); }); });
(void)({ const Value t6302 = c2_10450; ({ const Value t6303[] = {add(X_10475, Value(0.34)), add(h4_10476, Value(0.3))}; invoke(t6302, NM(165), SITE(4204), t6303, uint32_t(2)); }); });
(void)({ const Value t6304 = c2_10450; invoke(t6304, NM(163), SITE(4205), nullptr, uint32_t(0)); });
(void)({ const Value t6305 = c2_10450; invoke(t6305, NM(159), SITE(4206), nullptr, uint32_t(0)); });
(void)({ const Value t6306 = c2_10450; ({ const Value t6307[] = {Value((num(X_10475) - 0.02)), add(h4_10476, Value(0.36))}; invoke(t6306, NM(166), SITE(4207), t6307, uint32_t(2)); }); });
(void)({ const Value t6308 = c2_10450; ({ const Value t6309[] = {add(X_10475, Value(0.46)), add(h4_10476, Value(0.28))}; invoke(t6308, NM(165), SITE(4208), t6309, uint32_t(2)); }); });
(void)({ const Value t6310 = c2_10450; ({ const Value t6311[] = {add(X_10475, Value(0.44)), add(h4_10476, Value(0.35))}; invoke(t6310, NM(165), SITE(4209), t6311, uint32_t(2)); }); });
(void)({ const Value t6312 = c2_10450; ({ const Value t6313[] = {X_10475, add(h4_10476, Value(0.43))}; invoke(t6312, NM(165), SITE(4210), t6313, uint32_t(2)); }); });
(void)({ const Value t6314 = c2_10450; invoke(t6314, NM(164), SITE(4211), nullptr, uint32_t(0)); });
(void)({ const Value t6315 = c2_10450; invoke(t6315, NM(161), SITE(4212), nullptr, uint32_t(0)); });
(void)({ const Value t6316 = c2_10450; invoke(t6316, NM(163), SITE(4213), nullptr, uint32_t(0)); });
}
}
Value seat3_10464 = (truthy(art2_10458) ? get(art2_10458, NM(538), SITE(4214)) : made(SHAPE(79), {({ const Value t6320 = ({ Value t6318; t6318 = ({ const Value t6319 = get(q2_10461, NM(538), SITE(4215)); if (t6319.none()) goto L6317; element(t6319, 0.0); }); L6317: t6318; }); !t6320.none() ? t6320 : Value(0.0); }), ({ const Value t6324 = ({ Value t6322; t6322 = ({ const Value t6323 = get(q2_10461, NM(538), SITE(4216)); if (t6323.none()) goto L6321; element(t6323, 1.0); }); L6321: t6322; }); !t6324.none() ? t6324 : Value(1.0); })}));
if ((less(get(o_10451, NM(551), SITE(4217)), Value(0.0), 1) && !({ Value t6325 = get(o_10451, NM(135), SITE(4218)); isIn(t6325, G.RIDER_707); }))) {
{
(void)({ const Value t6326 = line8_10459; set(c2_10450, NM(158), t6326, SITE(4219)); t6326; });
(void)({ const double t6327 = 0.075; set(c2_10450, NM(162), Value(t6327), SITE(4220)); t6327; });
(void)({ const Value t6328 = c2_10450; invoke(t6328, NM(159), SITE(4221), nullptr, uint32_t(0)); });
(void)({ const Value t6329 = c2_10450; ({ const Value t6330[] = {add(get(seat3_10464, NM(7), SITE(4222)), Value(0.16)), Value((num(get(seat3_10464, NM(8), SITE(4223))) - 0.02))}; invoke(t6329, NM(166), SITE(4224), t6330, uint32_t(2)); }); });
(void)({ const Value t6331 = c2_10450; ({ const Value t6332[] = {add(get(seat3_10464, NM(7), SITE(4225)), Value(0.34)), add(get(seat3_10464, NM(8), SITE(4226)), Value(0.2))}; invoke(t6331, NM(165), SITE(4227), t6332, uint32_t(2)); }); });
(void)({ const Value t6333 = c2_10450; ({ const Value t6334[] = {({ Value t6335 = add(get(seat3_10464, NM(7), SITE(4228)), Value(0.36)); add(t6335, Value((0.09 * std::sin((num(time_10457) * 9.0))))); }), add(get(seat3_10464, NM(8), SITE(4229)), Value(0.5))}; invoke(t6333, NM(165), SITE(4230), t6334, uint32_t(2)); }); });
(void)({ const Value t6336 = c2_10450; invoke(t6336, NM(163), SITE(4231), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6341 = ({ const Value t6337 = get(o_10451, NM(578), SITE(4232)); !truthy(t6337) ? t6337 : get(o_10451, NM(72), SITE(4233)); }); !truthy(t6341) ? t6341 : ({ Value t6339; t6339 = ({ const Value t6340 = q2_10461; if (t6340.none()) goto L6338; get(t6340, NM(576), SITE(4234)); }); L6338: t6339; }); }))) {
{
const Value t6342 = listOf(get(q2_10461, NM(576), SITE(4235))); Value x02_10477 = element(t6342, 0.0); Value x12_10478 = element(t6342, 1.0); Value h4_10479 = element(t6342, 2.0); Value b_10480 = ({ Value t6343 = get(o_10451, NM(72), SITE(4236)); f488(t6343, time_10457, get(o_10451, NM(49), SITE(4237))); }); Value C22_10481 = ({ Value t6344 = G.COLS_734; element(t6344, get(o_10451, NM(72), SITE(4238))); }); double l_10482 = ((num(x12_10478) - num(x02_10477)) / 2.0); double k_10483 = Jmax(1.0, (1.4 / (l_10482 * m3_10454)));
{ double i_10484 = 0.0;
for (; (i_10484 < 2.0); (i_10484 = (i_10484 + 1.0))) {
{
Value X_10485 = add(add(x02_10477, Value((i_10484 * l_10482))), Value((l_10482 / 2.0)));
(void)({ const Value t6347 = ({ const Value t6346[] = {element(C22_10481, i_10484), Value((0.3 + (0.7 * num(element(b_10480, i_10484)))))}; call(G.rgba_735, undefined, t6346, uint32_t(2)); }); set(c2_10450, NM(25), t6347, SITE(4239)); t6347; });
(void)({ const Value t6348 = c2_10450; ({ const Value t6349[] = {Value((num(X_10485) - ((l_10482 * 0.46) * k_10483))), Value((num(h4_10479) - 0.02)), Value(((l_10482 * 0.92) * k_10483)), Value(0.11)}; invoke(t6348, NM(44), SITE(4240), t6349, uint32_t(4)); }); });
if (less(element(b_10480, i_10484), Value(0.05), 1)) {
{
(void)({ const Value t6351 = ({ const Value t6350[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_10480, i_10484))))}; call(G.rgba_735, undefined, t6350, uint32_t(2)); }); set(c2_10450, NM(25), t6351, SITE(4241)); t6351; });
(void)({ const Value t6352 = c2_10450; ({ const Value t6353[] = {Value((num(X_10485) - (l_10482 * 0.25))), add(h4_10479, Value(0.01)), Value((l_10482 * 0.5)), Value(0.05)}; invoke(t6352, NM(44), SITE(4242), t6353, uint32_t(4)); }); });
double R3_10486 = ({ double t6354 = (0.5 + (1.1 * num(dark5_10456))); (t6354 * (0.6 + (0.4 * num(element(b_10480, i_10484))))); }); Value g_10487 = ({ const Value t6355 = c2_10450; ({ const Value t6356[] = {X_10485, add(h4_10479, Value(0.04)), Value(0.0), X_10485, add(h4_10479, Value(0.04)), Value(R3_10486)}; invoke(t6355, NM(42), SITE(4243), t6356, uint32_t(6)); }); });
(void)({ const Value t6357 = g_10487; ({ const Value t6358[] = {Value(0.0), ({ const Value t6359[] = {element(C22_10481, i_10484), Value(({ double t6360 = (0.35 + (0.35 * num(dark5_10456))); (t6360 * num(element(b_10480, i_10484))); }))}; call(G.rgba_735, undefined, t6359, uint32_t(2)); })}; invoke(t6357, NM(43), SITE(4244), t6358, uint32_t(2)); }); });
(void)({ const Value t6361 = g_10487; ({ const Value t6362[] = {Value(1.0), ({ const Value t6363[] = {element(C22_10481, i_10484), Value(0.0)}; call(G.rgba_735, undefined, t6363, uint32_t(2)); })}; invoke(t6361, NM(43), SITE(4245), t6362, uint32_t(2)); }); });
(void)({ const Value t6364 = g_10487; set(c2_10450, NM(25), t6364, SITE(4246)); t6364; });
(void)({ const Value t6365 = c2_10450; ({ const Value t6366[] = {Value((num(X_10485) - R3_10486)), Value((num(h4_10479) - R3_10486)), Value((R3_10486 * 2.0)), Value((R3_10486 * 2.0))}; invoke(t6365, NM(44), SITE(4247), t6366, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t6368 = ({ const bool t6367 = (equal(get(o_10451, NM(72), SITE(4248)), TX(295)) && !truthy(get(o_10451, NM(523), SITE(4249)))); !t6367 ? Value(t6367) : get(q2_10461, NM(257), SITE(4250)); }); !truthy(t6368) ? t6368 : Value(less(element(b_10480, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t6369 = TX(265); set(c2_10450, NM(25), t6369, SITE(4251)); t6369; });
(void)({ const Value t6370 = c2_10450; ({ const Value t6371[] = {Value((num(element(get(q2_10461, NM(257), SITE(4252)), 0.0)) - (2.0 * w_10463))), Value((num(element(get(q2_10461, NM(257), SITE(4253)), 1.0)) - (2.0 * w_10463))), Value((4.0 * w_10463)), Value((4.0 * w_10463))}; invoke(t6370, NM(44), SITE(4254), t6371, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t6372 = get(o_10451, NM(36), SITE(4255)); !truthy(t6372) ? t6372 : Value((Jmod(num(time_10457), 0.8) < 0.4)); }))) {
{
const Value t6373 = listOf((truthy(art2_10458) ? listed({listed({get(art2_10458, NM(534), SITE(4256)), get(get(art2_10458, NM(584), SITE(4257)), NM(8), SITE(4258))}), listed({Value((num(get(art2_10458, NM(532), SITE(4259))) - 0.06)), get(get(art2_10458, NM(585), SITE(4260)), NM(8), SITE(4261))})}) : listed({get(q2_10461, NM(534), SITE(4262)), get(q2_10461, NM(257), SITE(4263))}))); Value e0_10488 = element(t6373, 0.0); Value e1_10489 = element(t6373, 1.0);
(void)({ const Value t6374 = TX(299); set(c2_10450, NM(25), t6374, SITE(4264)); t6374; });
for (Walk t6375(listed({e0_10488, e1_10489})); t6375.next();) { const Value t6376 = listOf(t6375.now()); Value X_10490 = element(t6376, 0.0); Value Y_10491 = element(t6376, 1.0);
(void)({ const Value t6377 = c2_10450; ({ const Value t6378[] = {Value((num(X_10490) - (1.4 * w_10463))), Value(((num(Y_10491) - (1.4 * w_10463)) - 0.06)), Value((2.8 * w_10463)), Value((2.8 * w_10463))}; invoke(t6377, NM(44), SITE(4265), t6378, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_10451, NM(582), SITE(4266)))) {
(void)({ Value t6379 = add(get(seat3_10464, NM(7), SITE(4267)), Value(0.62)); Value t6380 = get(seat3_10464, NM(8), SITE(4268)); f494(c2_10450, t6379, t6380, w_10463, line8_10459, tone3_10460, get(o_10451, NM(582), SITE(4269)), time_10457); });
}
(void)({ const Value t6381 = c2_10450; invoke(t6381, NM(38), SITE(4270), nullptr, uint32_t(0)); });
return undefined;
}
// function 20603
Value w493(const Call& c) { (void)c;     Value p_10471 = c[0]; Value n3_10472 = c[1]; 
return add(p_10471, n3_10472);
}
// arm3 25199
Value f542(Value q2_10916, Value far7_10917, Value S37_10829, Value P14_10821, Value bone2_10839, Value o_10813, Value skin3_10833, Value sleeve2_10850, Value tp_10832, bool big3_10822, Value tint4_10818, double M7_10815, Value disc_10842, Box* few_10835, Value got_10836, Value c2_10809, Value line8_10819, double w_10816) { Globals& G = *now_; 
Value a2_10918 = listed({Value(({ Value t7407 = element(S37_10829, 0.0); (num(t7407) - (truthy(far7_10917) ? 0.03 : 0.0)); })), element(S37_10829, 1.0)}); const Value t7411 = listOf(({ const Value t7408[] = {a2_10918, q2_10916, Value(0.28), Value(0.27), Value((truthy(get(P14_10821, NM(533), SITE(5032))) ? 1.0 : ((2.0 * num(({ const Value t7409[] = {Value(({ Value t7410 = element(q2_10916, 1.0); (num(t7410) - num(element(S37_10829, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_854, undefined, t7409, uint32_t(3)); }))) - 1.0)))}; call(G.joint_860, undefined, t7408, uint32_t(5)); })); Value e_10919 = element(t7411, 0.0); Value b_10920 = element(t7411, 1.0);
(void)({ Value t7412 = listed({a2_10918, e_10919, b_10920}); f534(t7412, Value(0.075), (truthy(get(o_10813, NM(140), SITE(5033))) ? skin3_10833 : sleeve2_10850), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
if (truthy(get(o_10813, NM(140), SITE(5034)))) {
(void)f534(listed({a2_10918, ({ const Value t7413[] = {a2_10918, e_10919, Value(0.55)}; call(G.mid2_856, undefined, t7413, uint32_t(3)); })}), Value(0.095), tp_10832, few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816);
}
if (truthy(({ const Value t7418 = ({ const Value t7417 = ({ Value t7415; t7415 = ({ const Value t7416 = get(o_10813, NM(641), SITE(5035)); if (t7416.none()) goto L7414; get(t7416, NM(580), SITE(5036)); }); L7414: t7415; }); !truthy(t7417) ? t7417 : Value(!truthy(far7_10917)); }); !truthy(t7418) ? t7418 : Value(big3_10822); }))) {
(void)({ Value t7420 = listed({a2_10918, e_10919, b_10920}); f536(t7420, 0.026, ({ const Value t7419[] = {get(get(o_10813, NM(641), SITE(5037)), NM(580), SITE(5038))}; call(tint4_10818, undefined, t7419, uint32_t(1)); }), c2_10809, w_10816); });
}
if (((((M7_10815 > G.NEAR_862) && !truthy(get(o_10813, NM(641), SITE(5039)))) && !truthy(get(o_10813, NM(140), SITE(5040)))) && !truthy(get(o_10813, NM(276), SITE(5041))))) {
(void)f536(listed({listed({Value((num(({ const Value t7421[] = {element(e_10919, 0.0), element(b_10920, 0.0), Value(0.86)}; call(G.mix4_853, undefined, t7421, uint32_t(3)); })) - 0.001)), ({ const Value t7422[] = {element(e_10919, 1.0), element(b_10920, 1.0), Value(0.86)}; call(G.mix4_853, undefined, t7422, uint32_t(3)); })}), listed({({ const Value t7423[] = {element(e_10919, 0.0), element(b_10920, 0.0), Value(0.9)}; call(G.mix4_853, undefined, t7423, uint32_t(3)); }), ({ const Value t7424[] = {element(e_10919, 1.0), element(b_10920, 1.0), Value(0.9)}; call(G.mix4_853, undefined, t7424, uint32_t(3)); })})}), 0.082, tp_10832, c2_10809, w_10816);
}
if (!truthy(get(P14_10821, NM(659), SITE(5042)))) {
(void)({ Value t7427 = element(b_10920, 0.0); Value t7428 = element(b_10920, 1.0); double t7429 = (truthy(get(o_10813, NM(641), SITE(5043))) ? 0.042 : 0.036); f540(t7427, t7428, Value(t7429), (truthy(get(o_10813, NM(641), SITE(5048))) ? ({ const Value t7425[] = {get(get(o_10813, NM(641), SITE(5044)), NM(660), SITE(5045))}; call(tint4_10818, undefined, t7425, uint32_t(1)); }) : (truthy(get(o_10813, NM(660), SITE(5047))) ? ({ const Value t7426[] = {get(o_10813, NM(660), SITE(5046))}; call(tint4_10818, undefined, t7426, uint32_t(1)); }) : skin3_10833)), Value(false), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
}
if (truthy(({ const Value t7431 = ({ const Value t7430 = get(o_10813, NM(661), SITE(5049)); !truthy(t7430) ? t7430 : Value(!truthy(far7_10917)); }); !truthy(t7431) ? t7431 : Value((M7_10815 > 40.0)); }))) {
{
Value q3_10921 = ({ const Value t7432[] = {a2_10918, e_10919, Value(0.42)}; call(G.mid2_856, undefined, t7432, uint32_t(3)); });
(void)({ Value t7434 = element(q3_10921, 0.0); Value t7435 = element(q3_10921, 1.0); f540(t7434, t7435, Value(0.044), ({ const Value t7433[] = {TX(320)}; call(tint4_10818, undefined, t7433, uint32_t(1)); }), undefined, few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
(void)({ Value t7437 = element(q3_10921, 0.0); Value t7438 = element(q3_10921, 1.0); f540(t7437, t7438, Value(0.029), ({ const Value t7436[] = {get(o_10813, NM(661), SITE(5050))}; call(tint4_10818, undefined, t7436, uint32_t(1)); }), Value(false), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
}
}
return b_10920;
}
// at14 25266
Value f545(double q2_10930, double d_10931, Value hx7_10824, Value ls_10826, Value lc_10827, Value h4_10823) { 
return listed({({ Value t7439 = add(hx7_10824, Value((num(ls_10826) * q2_10930))); add(t7439, Value((num(lc_10827) * d_10931))); }), Value(({ Value t7440 = add(h4_10823, Value((num(lc_10827) * q2_10930))); (num(t7440) - (num(ls_10826) * d_10931)); }))});
}
// function 25294
Value w551(const Call& c) { (void)c;   const Value kit5_10843 = c.fn->held_()[0]; const Value Rh_10858 = c.fn->held_()[1];   
return f554(kit5_10843, TX(321), listed({Value((num(element(Rh_10858, 0.0)) - 0.02)), element(Rh_10858, 1.0)}), false, undefined);
}
// fill 27920
Value w709(const Call& c) { (void)c;   Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_11624 = c[0]; 
(void)({ const Value t10551 = col_11624; set(c2_11605->v, NM(25), t10551, SITE(6807)); t10551; });
(void)({ const Value t10552 = c2_11605->v; invoke(t10552, NM(161), SITE(6808), nullptr, uint32_t(0)); });
return undefined;
}
// function 29981
Value w789(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12156 = c.fn->held_()[0]; const Value p_12161 = c.fn->held_()[1]; const Value T4_12151 = c.fn->held_()[2]; const Value css12_12158 = c.fn->held_()[3]; const Value I2_12173 = c.fn->held_()[4]; const Value n3_12163 = c.fn->held_()[5]; const Value r_12171 = c.fn->held_()[6]; const Value heap5_12199 = c.fn->held_()[7]; const Value c2_12157 = c.fn->held_()[8]; const Value G16_12170 = c.fn->held_()[9];   
Value V3_12285 = ({ const Value t12607[] = {get(G.IN_1049, NM(870), SITE(8060))}; call(box10_12156, undefined, t12607, uint32_t(1)); }); const Value t12608 = listOf(get(p_12161, NM(425), SITE(8061))); Value x_12286 = element(t12608, 0.0); Value e_12287 = element(t12608, 1.0); double w_12288 = (num(e_12287) - num(x_12286));
(void)({ const Value t12609 = V3_12285; ({ const Value t12610[] = {x_12286, Value(0.0), Value(w_12288), Value(1.32), f772(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12609, NM(214), SITE(8062), t12610, uint32_t(5)); }); });
(void)f785(V3_12285, add(x_12286, Value(0.03)), 0.1, (w_12288 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_12171, heap5_12199);
(void)f782(MISSING, heap5_12199, c2_12157, G16_12170, css12_12158, I2_12173, T4_12151, n3_12163);
(void)({ const Value t12611 = V3_12285; ({ const Value t12612[] = {({ const Value t12613 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t12614[] = {Value(function(w790, "", 1, {x_12286, Value(w_12288)}, 2))}; invoke(t12613, NM(16), SITE(8063), t12614, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12611, NM(246), SITE(8064), t12612, uint32_t(3)); }); });
(void)({ const Value t12615 = V3_12285; ({ const Value t12616[] = {Value((num(x_12286) - 0.04)), Value(1.32), Value((w_12288 + 0.08)), Value(0.06), f772(get(T4_12151, NM(867), SITE(8065)), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12615, NM(214), SITE(8066), t12616, uint32_t(6)); }); });
return undefined;
}
// function 30284
Value w831(const Call& c) { (void)c;   const Value look7_12496 = c.fn->held_()[0]; const Value own8_12497 = c.fn->held_()[1]; const Value K_12481 = c.fn->held_()[2]; const Value i_12482 = c.fn->held_()[3]; const Value B12_12511 = c.fn->held_()[4]; const Value T4_12499 = c.fn->held_()[5]; const Value box10_12495 = c.fn->held_()[6];   
return ({ const Value t12958 = ({ const Value t12957 = get(look7_12496, NM(249), SITE(8306)); truthy(t12957) ? t12957 : get(own8_12497, NM(249), SITE(8307)); }); ({ const Value t12959[] = {K_12481, i_12482, B12_12511, T4_12499, box10_12495}; call(t12958, undefined, t12959, uint32_t(5)); }); });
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
// function 31703
static Sleeper g946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12959 = c[0]; 
Value L3_12960 = listed({listed({TX(753), TX(753)}), listed({TX(622), TX(622)}), listed({TX(968), TX(968)})}); Value l_12961 = ({ const Value t14546[] = {S37_12959, Value(function(w947, "", 1, {}, 2)), Value(3.0)}; call(G.group_1107, undefined, t14546, uint32_t(3)); });
(void)({ const Value t14547 = l_12961; ({ const Value t14548[] = {Value(function(w948, "", 2, {L3_12960}, 2))}; invoke(t14547, NM(21), SITE(9251), t14548, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14549 = S37_12959; ({ Arr* t14550 = array(1); spread(t14550, ({ const Value t14551 = l_12961; ({ const Value t14552[] = {Value(function(w949, "", 2, {S37_12959}, 2))}; invoke(t14551, NM(16), SITE(9252), t14552, uint32_t(1)); }); })); const Value t14550r = invoke(t14549, NM(270), SITE(9253), t14550->a, uint32_t(t14550->n)); keep(t14550); t14550r; }); })});
(void)({ const Value t14553 = l_12961; ({ const Value t14554[] = {Value(function(w950, "", 2, {L3_12960}, 2))}; invoke(t14553, NM(21), SITE(9254), t14554, uint32_t(1)); }); });
Value o_12962 = ({ const Value t14555 = S37_12959; ({ const Value t14556[] = {TX(969), element(l_12961, 1.0), Value((-12.0))}; invoke(t14555, NM(937), SITE(9255), t14556, uint32_t(3)); }); }); Value c2_12963 = Value(array());
{ Box* i_12971 = box(Value(0.0));
for (bool t14557 = false;; t14557 = true) { if (t14557) { i_12971 = box(i_12971->v); (i_12971->v = Value((num(i_12971->v) + 1.0)));
 } if (!less(i_12971->v, Value(4.0), 0)) break;
(void)({ const Value t14558 = c2_12963; ({ const Value t14559[] = {({ const Value t14560 = S37_12959; ({ const Value t14561[] = {({ const Value t14562 = Value(function(w951, "", 0, {S37_12959, Value(reinterpret_cast<uint64_t>(i_12971), 0)}, 0)); call(t14562, undefined, nullptr, uint32_t(0)); })}; invoke(t14560, NM(317), SITE(9256), t14561, uint32_t(1)); }); })}; invoke(t14558, NM(2), SITE(9257), t14559, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t14563 = S37_12959; ({ const Value t14564[] = {({ const Value t14565 = S37_12959; ({ const Value t14566[] = {Value(40.0), Value(55.0)}; invoke(t14565, NM(115), SITE(9258), t14566, uint32_t(2)); }); })}; invoke(t14563, NM(856), SITE(9259), t14564, uint32_t(1)); }); })});
(void)call(o_12962, undefined, nullptr, uint32_t(0));
(void)({ const Value t14567 = S37_12959; ({ const Value t14568[] = {TX(791), Value((-14.0)), element(l_12961, 0.0)}; invoke(t14567, NM(902), SITE(9260), t14568, uint32_t(3)); }); });
(void)({ const Value t14569 = l_12961; ({ const Value t14570[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t14569, NM(21), SITE(9261), t14570, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14571 = S37_12959; ({ Arr* t14572 = array(1); spread(t14572, ({ const Value t14573 = l_12961; ({ const Value t14574[] = {Value(function(w953, "", 1, {}, 2))}; invoke(t14573, NM(16), SITE(9262), t14574, uint32_t(1)); }); })); const Value t14572r = invoke(t14571, NM(270), SITE(9263), t14572->a, uint32_t(t14572->n)); keep(t14572); t14572r; }); })});
(void)(co_await Each{({ const Value t14575 = S37_12959; ({ const Value t14576[] = {Value(function(w954, "", 0, {c2_12963}, 2)), Value(40.0)}; invoke(t14575, NM(935), SITE(9264), t14576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14577 = S37_12959; ({ Arr* t14578 = array(1); spread(t14578, ({ const Value t14579 = l_12961; ({ const Value t14580[] = {Value(function(w956, "", 1, {}, 2))}; invoke(t14579, NM(16), SITE(9265), t14580, uint32_t(1)); }); })); const Value t14578r = invoke(t14577, NM(270), SITE(9266), t14578->a, uint32_t(t14578->n)); keep(t14578); t14578r; }); })});
co_return undefined;
}
Value w946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31959
static Sleeper g986(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13042 = c[0]; 
Value c2_13043 = listed({({ const Value t15076 = S37_13042; ({ const Value t15077[] = {TX(1006), Value((num(get(S37_13042, NM(7), SITE(9612))) - 0.7)), add(get(S37_13042, NM(108), SITE(9613)), Value(0.05))}; invoke(t15076, NM(927), SITE(9614), t15077, uint32_t(3)); }); }), ({ const Value t15078 = S37_13042; ({ const Value t15079[] = {TX(1006), add(get(S37_13042, NM(7), SITE(9615)), Value(0.7)), add(get(S37_13042, NM(108), SITE(9616)), Value(0.05)), made(SHAPE(189), {TX(842)})}; invoke(t15078, NM(927), SITE(9617), t15079, uint32_t(4)); }); })}); Value l_13044 = ({ const Value t15080[] = {S37_13042, Value(function(w987, "", 1, {}, 2)), Value(2.0)}; call(G.group_1107, undefined, t15080, uint32_t(3)); });
(void)(co_await Each{({ const Value t15081 = S37_13042; ({ const Value t15082[] = {({ const Value t15083 = element(l_13044, 1.0); ({ const Value t15084[] = {Value((num(get(S37_13042, NM(7), SITE(9618))) - 0.7)), get(S37_13042, NM(108), SITE(9619))}; invoke(t15083, NM(918), SITE(9620), t15084, uint32_t(2)); }); }), ({ const Value t15085 = element(l_13044, 0.0); ({ const Value t15086[] = {add(get(S37_13042, NM(7), SITE(9621)), Value(0.7)), get(S37_13042, NM(108), SITE(9622))}; invoke(t15085, NM(918), SITE(9623), t15086, uint32_t(2)); }); })}; invoke(t15081, NM(270), SITE(9624), t15082, uint32_t(2)); }); })});
(void)({ const Value t15087 = l_13044; ({ const Value t15088[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15087, NM(21), SITE(9625), t15088, uint32_t(1)); }); });
{ double i_13047 = 0.0;
for (; (i_13047 < 6.0); (i_13047 = (i_13047 + 1.0))) {
{

(void)(co_await Each{({ const Value t15090 = S37_13042; ({ Arr* t15091 = array(1); spread(t15091, ({ const Value t15092 = l_13044; ({ const Value t15093[] = {Value(function(w990, "", 1, {S37_13042}, 2))}; invoke(t15092, NM(16), SITE(9626), t15093, uint32_t(1)); }); })); const Value t15091r = invoke(t15090, NM(270), SITE(9627), t15091->a, uint32_t(t15091->n)); keep(t15091); t15091r; }); })});
if (truthy(({ const Value t15094 = S37_13042; ({ const Value t15095[] = {Value(0.2)}; invoke(t15094, NM(221), SITE(9628), t15095, uint32_t(1)); }); }))) {
(void)({ const Value t15096 = S37_13042; ({ const Value t15097[] = {TX(1007), Value((-26.0)), element(l_13044, 0.0)}; invoke(t15096, NM(902), SITE(9629), t15097, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t15098 = l_13044; ({ const Value t15099[] = {Value(function(w991, "", 1, {}, 2))}; invoke(t15098, NM(21), SITE(9630), t15099, uint32_t(1)); }); });
(void)({ const Value t15100 = c2_13043; ({ const Value t15101[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15100, NM(21), SITE(9631), t15101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15102 = S37_13042; ({ Arr* t15103 = array(1); spread(t15103, ({ const Value t15104 = l_13044; ({ const Value t15105[] = {Value(function(w993, "", 1, {}, 2))}; invoke(t15104, NM(16), SITE(9632), t15105, uint32_t(1)); }); })); const Value t15103r = invoke(t15102, NM(270), SITE(9633), t15103->a, uint32_t(t15103->n)); keep(t15103); t15103r; }); })});
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32129
static Sleeper g1019(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13106 = c[0]; 
Value l_13107 = ({ const Value t15454[] = {S37_13106, listed({TX(39), TX(671)}), Value(3.0)}; call(G.group_1107, undefined, t15454, uint32_t(3)); });
(void)({ const Value t15455 = l_13107; ({ const Value t15456[] = {Value(function(w1020, "", 1, {}, 2))}; invoke(t15455, NM(21), SITE(9879), t15456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15457 = S37_13106; ({ Arr* t15458 = array(1); spread(t15458, ({ const Value t15459 = l_13107; ({ const Value t15460[] = {Value(function(w1021, "", 2, {S37_13106}, 2))}; invoke(t15459, NM(16), SITE(9880), t15460, uint32_t(1)); }); })); const Value t15458r = invoke(t15457, NM(270), SITE(9881), t15458->a, uint32_t(t15458->n)); keep(t15458); t15458r; }); })});
for (Walk t15461(listed({TX(1025), TX(1035), TX(815), TX(1035), TX(256), TX(730), TX(908)})); t15461.next();) { Value p_13111 = t15461.now();
{
Value d_13112 = ({ const Value t15462 = S37_13106; ({ const Value t15463[] = {Value((-1.0)), Value(1.0)}; invoke(t15462, NM(919), SITE(9882), t15463, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15464 = S37_13106; ({ Arr* t15465 = array(1); spread(t15465, ({ const Value t15466 = l_13107; ({ const Value t15467[] = {Value(function(w1022, "", 1, {p_13111, d_13112}, 2))}; invoke(t15466, NM(16), SITE(9883), t15467, uint32_t(1)); }); })); const Value t15465r = invoke(t15464, NM(270), SITE(9884), t15465->a, uint32_t(t15465->n)); keep(t15465); t15465r; }); })});
}
}
(void)(co_await Each{({ const Value t15468 = S37_13106; ({ Arr* t15469 = array(1); spread(t15469, ({ const Value t15470 = l_13107; ({ const Value t15471[] = {Value(function(w1023, "", 1, {}, 2))}; invoke(t15470, NM(16), SITE(9885), t15471, uint32_t(1)); }); })); const Value t15469r = invoke(t15468, NM(270), SITE(9886), t15469->a, uint32_t(t15469->n)); keep(t15469); t15469r; }); })});
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32168
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13118 = c[0]; 
Value s2_13119 = ({ const Value t15529 = S37_13118; ({ const Value t15530[] = {Value((-1.0)), Value(1.0)}; invoke(t15529, NM(919), SITE(9934), t15530, uint32_t(2)); }); }); Value h4_13120 = ({ const Value t15531 = S37_13118; ({ const Value t15532[] = {TX(1028), null, made(SHAPE(197), {(less(s2_13119, Value(0.0), 1) ? Value((num(element(get(S37_13118, NM(322), SITE(9935)), 0.0)) - 1.0)) : add(element(get(S37_13118, NM(322), SITE(9936)), 1.0), Value(1.0))), get(S37_13118, NM(108), SITE(9937))})}; invoke(t15531, NM(921), SITE(9938), t15532, uint32_t(3)); }); }); Value l_13121 = listed({h4_13120});
(void)({ const Value t15533 = s2_13119; set(h4_13120, NM(114), t15533, SITE(9939)); t15533; });
{ double i_13122 = 0.0;
for (; (i_13122 < 5.0); (i_13122 = (i_13122 + 1.0))) {
(void)({ const Value t15535 = l_13121; ({ const Value t15536[] = {({ const Value t15537 = S37_13118; ({ const Value t15538[] = {TX(1028), null, made(SHAPE(207), {Value(({ Value t15539 = get(h4_13120, NM(7), SITE(9940)); (num(t15539) - (num(s2_13119) * (0.5 + (i_13122 * 0.28)))); })), Value((num(get(S37_13118, NM(108), SITE(9941))) - 0.03)), Value(0.24), TX(534)})}; invoke(t15537, NM(921), SITE(9942), t15538, uint32_t(3)); }); })}; invoke(t15535, NM(2), SITE(9943), t15536, uint32_t(1)); }); });
} }
if (truthy(({ const Value t15540 = S37_13118; ({ const Value t15541[] = {Value(0.5)}; invoke(t15540, NM(221), SITE(9944), t15541, uint32_t(1)); }); }))) {
(void)({ const Value t15542 = S37_13118; ({ const Value t15543[] = {TX(1038), Value((-22.0)), h4_13120}; invoke(t15542, NM(902), SITE(9945), t15543, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15544 = S37_13118; ({ Arr* t15545 = array(1); spread(t15545, ({ const Value t15546 = l_13121; ({ const Value t15547[] = {Value(function(w1027, "", 2, {S37_13118, s2_13119}, 2))}; invoke(t15546, NM(16), SITE(9946), t15547, uint32_t(1)); }); })); const Value t15545r = invoke(t15544, NM(270), SITE(9947), t15545->a, uint32_t(t15545->n)); keep(t15545); t15545r; }); })});
{ double i_13125 = 0.0;
for (; (i_13125 < 4.0); (i_13125 = (i_13125 + 1.0))) {
{
(void)({ const Value t15549 = l_13121; ({ const Value t15550[] = {Value(function(w1028, "", 1, {S37_13118}, 2))}; invoke(t15549, NM(21), SITE(9948), t15550, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15551 = S37_13118; ({ const Value t15552[] = {({ const Value t15553 = S37_13118; ({ const Value t15554[] = {Value(1.5), Value(3.0)}; invoke(t15553, NM(115), SITE(9949), t15554, uint32_t(2)); }); })}; invoke(t15551, NM(856), SITE(9950), t15552, uint32_t(1)); }); })});
}
} }
(void)({ const Value t15555 = l_13121; ({ const Value t15556[] = {Value(function(w1029, "", 1, {}, 2))}; invoke(t15555, NM(21), SITE(9951), t15556, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15557 = S37_13118; ({ Arr* t15558 = array(1); spread(t15558, ({ const Value t15559 = l_13121; ({ const Value t15560[] = {Value(function(w1030, "", 1, {s2_13119, S37_13118}, 2))}; invoke(t15559, NM(16), SITE(9952), t15560, uint32_t(1)); }); })); const Value t15558r = invoke(t15557, NM(270), SITE(9953), t15558->a, uint32_t(t15558->n)); keep(t15558); t15558r; }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32179
Value w1030(const Call& c) { (void)c;   const Value s2_13119 = c.fn->held_()[0]; const Value S37_13118 = c.fn->held_()[1];  Value c2_13128 = c[0]; 
return ({ const Value t15568 = Value(function(w1031, "", 0, {c2_13128, s2_13119, S37_13118}, 0)); call(t15568, undefined, nullptr, uint32_t(0)); });
}
// function 33034
Value w1151(const Call& c) { (void)c;     Value r_13400 = c[0]; 
return Value(({ const double t17520 = 0.0; set(r_13400, NM(761), Value(t17520), SITE(11257)); t17520; }));
}
// function 33036
Value w1153(const Call& c) { (void)c;     Value r_13402 = c[0]; 
return Value(({ const bool t17523 = true; set(r_13402, NM(928), Value(t17523), SITE(11261)); t17523; }));
}
// function 33512
static Sleeper g1197(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13507 = c.fn->held_()[0]; const Value S37_13495 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18500 = b_13507; ({ const Value t18501[] = {Value((num(element(get(S37_13495, NM(322), SITE(11944)), 0.0)) - 3.0)), get(b_13507, NM(108), SITE(11945)), made(SHAPE(181), {Value(4.0)})}; invoke(t18500, NM(918), SITE(11946), t18501, uint32_t(3)); }); })});
(void)({ const bool t18502 = true; set(b_13507, NM(928), Value(t18502), SITE(11947)); t18502; });
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33817
Value w1241(const Call& c) { (void)c;     Value a2_13587 = c[0]; 
return ({ const Value t19129 = a2_13587; ({ const Value t19130[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t19129, NM(924), SITE(12394), t19130, uint32_t(2)); }); });
}
// toilet 33935
static Sleeper g1246(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13607 = c[0]; Value a2_13608 = c[1]; Value t19208 = c[2]; if (t19208.undef()) t19208 = ({ const Value t19209 = S37_13607; ({ const Value t19210[] = {Value(15.0), Value(40.0)}; invoke(t19209, NM(115), SITE(12461), t19210, uint32_t(2)); }); }); Value secs_13609 = t19208; 
(void)(co_await Each{({ const Value t19211 = a2_13608; ({ const Value t19212[] = {get(G.WC_1083, NM(861), SITE(12462)), get(G.Z_1125, NM(341), SITE(12463))}; invoke(t19211, NM(918), SITE(12464), t19212, uint32_t(2)); }); })});
(void)({ const Value t19213 = S37_13607; ({ const Value t19214[] = {TX(1127), Value((-26.0)), a2_13608}; invoke(t19213, NM(902), SITE(12465), t19214, uint32_t(3)); }); });
(void)({ const bool t19215 = true; set(a2_13608, NM(952), Value(t19215), SITE(12466)); t19215; });
(void)({ const Value t19216 = S37_13607; ({ const Value t19217[] = {TX(1164), Value((-28.0)), ({ const Value t19218[] = {S37_13607}; call(G.wc_1116, undefined, t19218, uint32_t(1)); }), Value((num(secs_13609) * 0.8))}; invoke(t19216, NM(902), SITE(12467), t19217, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19219 = S37_13607; ({ const Value t19220[] = {secs_13609}; invoke(t19219, NM(856), SITE(12468), t19220, uint32_t(1)); }); })});
(void)({ const bool t19221 = false; set(a2_13608, NM(952), Value(t19221), SITE(12469)); t19221; });
(void)({ const Value t19222 = S37_13607; ({ const Value t19223[] = {TX(1165), Value((-24.0)), a2_13608}; invoke(t19222, NM(902), SITE(12470), t19223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19224 = a2_13608; ({ const Value t19225[] = {TX(686), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t19224, NM(922), SITE(12471), t19225, uint32_t(3)); }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34052
Value w1260(const Call& c) { (void)c;   const Value S37_13649 = c.fn->held_()[0];  Value __13652 = c[0]; Value i_13653 = c[1]; 
Value a2_13654 = ({ const Value t19490 = S37_13649; ({ const Value t19491[] = {({ const Value t19492 = S37_13649; ({ const Value t19493[] = {TX(886), TX(671), TX(721), TX(886), TX(718)}; invoke(t19492, NM(919), SITE(12596), t19493, uint32_t(5)); }); }), TX(12)}; invoke(t19490, NM(920), SITE(12597), t19491, uint32_t(2)); }); });
(void)({ const Value t19494 = a2_13654; const Value t19496 = get(t19494, NM(7), SITE(12598)); const double t19497 = (num(t19496) - num(i_13653)); set(t19494, NM(7), Value(t19497), SITE(12599)); t19497; });
return a2_13654;
}
// function 34897
Value w1367(const Call& c) { (void)c;     Value a2_13960 = c[0]; 
return ({ const Value t21429 = a2_13960; ({ const Value t21430[] = {TX(731), Value(2.0)}; invoke(t21429, NM(922), SITE(13833), t21430, uint32_t(2)); }); });
}
// beside2 36881
Value f1476(Value L3_14328, Value a2_14329, Value x_14330, Value z_14331, Value sit2_14332) { Globals& G = *now_; if (missing(sit2_14332)) sit2_14332 = Value(false); 
const Value t23301 = listOf(({ const Value t23300 = f1462(a2_14329); truthy(t23300) ? t23300 : listed({Value(0.2), Value(0.15)}); })); Value w_14333 = element(t23301, 0.0); Value d_14334 = element(t23301, 1.0);
Value first3_14336 = f1477(x_14330, z_14331, L3_14328, a2_14329, sit2_14332, w_14333, d_14334);
if (!truthy(first3_14336)) {
return listed({x_14330, z_14331});
}
if ((equal(get(first3_14336, NM(64), SITE(15083)), TX(1332)) && !truthy(get(a2_14329, NM(946), SITE(15084))))) {
return listed({x_14330, z_14331});
}
Value P14_14337 = get(L3_14328, NM(929), SITE(15085)); double top2_14338 = (equal(get(P14_14337, NM(56), SITE(15086)), TX(41)) ? 27.8 : 24.2); double away3_14339 = ({ const double t23302 = Jsign((num(get(a2_14329, NM(7), SITE(15087))) - num(x_14330))); truthy(t23302) ? t23302 : 1.0; });
if (equal(get(first3_14336, NM(64), SITE(15088)), TX(660))) {
return f1476(L3_14328, a2_14329, x_14330, Value(24.45), sit2_14332);
}
for (Walk t23303(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t23303.next();) { Value r_14343 = t23303.now();
for (Walk t23304(listed({listed({Value(away3_14339), Value(0.0)}), listed({Value((-away3_14339)), Value(0.0)}), listed({Value((away3_14339 * 0.7)), Value((-0.45))}), listed({Value(((-away3_14339) * 0.7)), Value((-0.45))}), listed({Value((away3_14339 * 0.7)), Value(0.4)}), listed({Value(((-away3_14339) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t23304.next();) { const Value t23305 = listOf(t23304.now()); Value u_14344 = element(t23305, 0.0); Value v_14345 = element(t23305, 1.0);
{
Value X_14346 = add(x_14330, Value((num(u_14344) * num(r_14343)))); Value Z6_14347 = add(z_14331, Value((num(v_14345) * num(r_14343))));
if ((less(Z6_14347, ({ const Value t23306[] = {Value(top2_14338), z_14331}; call(G.max7_1144, undefined, t23306, uint32_t(2)); }), 1) || less(Z6_14347, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1477(X_14346, Z6_14347, L3_14328, a2_14329, sit2_14332, w_14333, d_14334)) && !truthy(({ const Value t23307 = L3_14328; ({ const Value t23308[] = {X_14346, Z6_14347, X_14346, add(Z6_14347, Value(9.0))}; invoke(t23307, NM(941), SITE(15089), t23308, uint32_t(4)); }); }))) && !truthy(({ const Value t23309 = L3_14328; ({ const Value t23310[] = {X_14346, Z6_14347}; invoke(t23309, NM(981), SITE(15090), t23310, uint32_t(2)); }); }))) && !truthy(({ const Value t23311[] = {L3_14328, X_14346, Z6_14347}; call(G.ours_1157, undefined, t23311, uint32_t(3)); })))) {
return listed({X_14346, Z6_14347});
}
}
}
}
return listed({x_14330, z_14331});
}
// parts3 44625
Value f1613(Value i_15497) { Globals& G = *now_; 
if (truthy(element(G.cache_1312, i_15497))) {
return element(G.cache_1312, i_15497);
}
Value d_15498 = element(G.D3_1291, i_15497); Value a2_15499 = element(G.ART_1313, i_15497); Value ax2_15500 = get(a2_15499, NM(583), SITE(16850)); Value voids_15501 = construct(global(NM(369), SITE(16851)), nullptr, uint32_t(0)); Value c2_15503 = made(SHAPE(306), {voids_15501}); Value V3_15504 = ({ const Value t25757[] = {i_15497, d_15498}; call(G.ventsOf_1276, undefined, t25757, uint32_t(2)); }); Value E2_15505 = f1555(i_15497, d_15498);
for (Keys t25758(get(E2_15505, NM(924), SITE(16852))); t25758.next();) { Value k_15509 = t25758.now();
(void)({ Value t25763 = get(V3_15504, NM(924), SITE(16856)); ({ const Value t25762 = ({ const Value t25759[] = {({ Arr* t25760 = array(2); spread(t25760, ({ const Value t25761 = element(get(V3_15504, NM(924), SITE(16853)), k_15509); truthy(t25761) ? t25761 : Value(array()); })); spread(t25760, element(get(E2_15505, NM(924), SITE(16854)), k_15509)); Value{t25760}; })}; construct(global(NM(454), SITE(16855)), t25759, uint32_t(1)); }); put(t25763, k_15509, t25762); t25762; }); });
}
(void)({ const Value t25766 = ({ const Value t25764 = get(E2_15505, NM(1048), SITE(16857)); ({ const Value t25765[] = {Value(function(w1615, "", 1, {ax2_15500}, 2))}; invoke(t25764, NM(16), SITE(16858), t25765, uint32_t(1)); }); }); set(c2_15503, NM(1048), t25766, SITE(16859)); t25766; });
(void)({ const Value t25767 = get(E2_15505, NM(1044), SITE(16860)); set(c2_15503, NM(1044), t25767, SITE(16861)); t25767; });
(void)({ const Value t25768 = ({ const Value t25773 = listed({({ const Value t25772[] = {get(d_15498, NM(1047), SITE(16864)), get(get(V3_15504, NM(924), SITE(16865)), NM(1047), SITE(16866))}; call(G.without_1277, undefined, t25772, uint32_t(2)); }), get(d_15498, NM(1055), SITE(16867))}); ({ const Value t25774[] = {Value(function(w1616, "", 1, {ax2_15500}, 2))}; invoke(t25773, NM(16), SITE(16868), t25774, uint32_t(1)); }); }); const Value t25769 = listOf(t25768); ({ const Value t25770 = element(t25769, 0.0); set(c2_15503, NM(1076), t25770, SITE(16862)); t25770; }); ({ const Value t25771 = element(t25769, 1.0); set(c2_15503, NM(1077), t25771, SITE(16863)); t25771; }); t25768; });
if (truthy(lengthOf(get(V3_15504, NM(183), SITE(16869)), SITE(16870)))) {
(void)({ const Value t25777 = ({ const Value t25775 = get(V3_15504, NM(183), SITE(16871)); ({ const Value t25776[] = {Value(function(w1619, "", 1, {ax2_15500}, 2))}; invoke(t25775, NM(16), SITE(16872), t25776, uint32_t(1)); }); }); set(c2_15503, NM(1078), t25777, SITE(16873)); t25777; });
}
(void)({ const Value t25779 = ({ const Value t25778[] = {get(d_15498, NM(924), SITE(16874)), ax2_15500, voids_15501}; call(G.make3_1296, undefined, t25778, uint32_t(3)); }); set(c2_15503, NM(924), t25779, SITE(16875)); t25779; });
for (Walk t25780(listed({TX(662), TX(1410), TX(1411), TX(1412), TX(1413), TX(1414), TX(780), TX(160), TX(1415), TX(1416), TX(1417), TX(1418), TX(1419), TX(1420), TX(790), TX(1421), TX(1422), TX(1423), TX(1424), TX(1425), TX(1426), TX(1427), TX(1428), TX(45), TX(1429), TX(1430), TX(1431), TX(1432)})); t25780.next();) { Value k_15526 = t25780.now();
(void)({ const Value t25782 = f1614((truthy(element(get(V3_15504, NM(924), SITE(16877)), k_15526)) ? ({ const Value t25781[] = {element(d_15498, k_15526), element(get(V3_15504, NM(924), SITE(16876)), k_15526)}; call(G.without_1277, undefined, t25781, uint32_t(2)); }) : element(d_15498, k_15526)), ax2_15500); put(c2_15503, k_15526, t25782); t25782; });
}
Value K_15506 = ({ const Value t25783[] = {i_15497}; call(G.kindsOf_1222, undefined, t25783, uint32_t(1)); }); Value S37_15507 = ({ const Value t25784 = made(SHAPE(307), {Value(array()), Value(array()), Value(array())}); set(c2_15503, NM(1034), t25784, SITE(16878)); t25784; });
for (Walk t25785(listed({listed({TX(1413), TX(494)}), listed({TX(1411), TX(1433)}), listed({TX(1412), TX(572)})})); t25785.next();) { const Value t25786 = listOf(t25785.now()); Value k_15527 = element(t25786, 0.0); Value z_15528 = element(t25786, 1.0);
{
Value real3_15529 = Value(array());
(void)({ const Value t25794 = ({ const Value t25792 = ({ const Value t25790 = ({ const Value t25787 = Value(array()); ({ const Value t25788[] = {({ const Value t25789 = element(d_15498, k_15527); truthy(t25789) ? t25789 : Value(array()); })}; invoke(t25787, NM(386), SITE(16879), t25788, uint32_t(1)); }); }); ({ const Value t25791[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t25790, NM(472), SITE(16880), t25791, uint32_t(1)); }); }); ({ const Value t25793[] = {Value(function(w1623, "", 1, {}, 2))}; invoke(t25792, NM(52), SITE(16881), t25793, uint32_t(1)); }); }); ({ const Value t25795[] = {Value(function(w1624, "", 2, {V3_15504, k_15527, K_15506, z_15528, d_15498, real3_15529, ax2_15500, S37_15507}, 2))}; invoke(t25794, NM(21), SITE(16882), t25795, uint32_t(1)); }); });
(void)({ const Value t25796 = (truthy(lengthOf(real3_15529, SITE(16883))) ? f1614(real3_15529, ax2_15500) : null); put(S37_15507, k_15527, t25796); t25796; });
}
}
{
Value F6_15539 = ({ const Value t25797[] = {i_15497}; call(G.formsOf_1229, undefined, t25797, uint32_t(1)); });
(void)({ const Value t25802 = ({ const Value t25800 = ({ const Value t25798 = F6_15539; ({ const Value t25799[] = {Value(function(w1629, "", 1, {}, 2))}; invoke(t25798, NM(52), SITE(16884), t25799, uint32_t(1)); }); }); ({ const Value t25801[] = {Value(function(w1630, "", 1, {ax2_15500}, 2))}; invoke(t25800, NM(16), SITE(16885), t25801, uint32_t(1)); }); }); set(S37_15507, NM(1035), t25802, SITE(16886)); t25802; });
(void)({ const Value t25803 = (truthy(lengthOf(f1626(TX(1434), F6_15539), SITE(16887))) ? f1614(f1626(TX(1434), F6_15539), ax2_15500) : null); set(S37_15507, NM(303), t25803, SITE(16888)); t25803; });
(void)({ const Value t25804 = (truthy(lengthOf(f1626(TX(1435), F6_15539), SITE(16889))) ? f1614(f1626(TX(1435), F6_15539), ax2_15500) : null); set(S37_15507, NM(1081), t25804, SITE(16890)); t25804; });
}
if (truthy(get(d_15498, NM(569), SITE(16891)))) {
(void)({ const Value t25811 = ({ const Value t25805 = global(NM(50), SITE(16892)); ({ const Value t25806[] = {({ const Value t25809 = ({ const Value t25807 = global(NM(50), SITE(16893)); ({ const Value t25808[] = {get(d_15498, NM(569), SITE(16894))}; invoke(t25807, NM(51), SITE(16895), t25808, uint32_t(1)); }); }); ({ const Value t25810[] = {Value(function(w1631, "", 1, {}, 2))}; invoke(t25809, NM(16), SITE(16896), t25810, uint32_t(1)); }); })}; invoke(t25805, NM(1082), SITE(16897), t25806, uint32_t(1)); }); }); set(c2_15503, NM(569), t25811, SITE(16898)); t25811; });
}
for (Walk t25812(listed({TX(1436), TX(1437), TX(1438), TX(1439)})); t25812.next();) { Value k_15549 = t25812.now();
(void)({ const Value t25814 = ({ const Value t25813[] = {element(d_15498, k_15549), ax2_15500}; call(G.kitOf3_1299, undefined, t25813, uint32_t(2)); }); put(c2_15503, k_15549, t25814); t25814; });
}
if (truthy(element(G.MOTOR_1298, i_15497))) {
{
const Value t25815 = listOf(element(G.MOTOR_1298, i_15497)); Value a3_15550 = element(t25815, 0.0); Value b_15551 = element(t25815, 1.0); Value e_15552 = element(t25815, 2.0); Value f3_15553 = element(t25815, 3.0);
for (Walk t25816(listed({TX(1436), TX(1437), TX(1438)})); t25816.next();) { Value k_15554 = t25816.now();
for (Walk t25817(({ const Value t25818 = element(c2_15503, k_15554); truthy(t25818) ? t25818 : Value(array()); })); t25817.next();) { Value q2_15555 = t25817.now();
(void)({ const bool t25819 = ((((!equal(get(q2_15555, NM(1083), SITE(16899)), TX(1440)) && less(element(get(q2_15555, NM(799), SITE(16900)), 0.0), a3_15550, 3)) && less(element(get(q2_15555, NM(799), SITE(16901)), 1.0), b_15551, 3)) && less(element(get(q2_15555, NM(799), SITE(16902)), 2.0), e_15552, 2)) && less(element(get(q2_15555, NM(799), SITE(16903)), 3.0), f3_15553, 2)); set(q2_15555, NM(414), Value(t25819), SITE(16904)); t25819; });
}
}
}
}
(void)({ const Value t25822 = ({ const Value t25820 = ax2_15500; ({ const Value t25821[] = {Value(function(w1632, "", 1, {}, 2))}; invoke(t25820, NM(16), SITE(16905), t25821, uint32_t(1)); }); }); set(c2_15503, NM(1084), t25822, SITE(16906)); t25822; });
return ({ const Value t25823 = c2_15503; put(G.cache_1312, i_15497, t25823); t25823; });
}
// function 44816
Value w1637(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_15557 = c.fn->held_()[0]; const Value topL_15588 = c.fn->held_()[1]; const Value footL_15589 = c.fn->held_()[2]; const Value fill_15577 = c.fn->held_()[3]; const Value pale2_15580 = c.fn->held_()[4]; const Value lum2_15578 = c.fn->held_()[5];   
Value g_15633 = ({ const Value t26171 = ctx_15557; ({ const Value t26172[] = {Value(0.0), topL_15588, Value(0.0), footL_15589}; invoke(t26171, NM(265), SITE(17258), t26172, uint32_t(4)); }); }); Value own8_15634 = ({ const Value t26173[] = {fill_15577, pale2_15580, Value(0.1)}; call(G.mix5_1316, undefined, t26173, uint32_t(3)); });
(void)({ const Value t26174 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t26175[] = {Value(function(w1638, "", 2, {g_15633, lum2_15578, fill_15577, pale2_15580, own8_15634}, 2))}; invoke(t26174, NM(21), SITE(17259), t26175, uint32_t(1)); }); });
return g_15633;
}
// above 47456
Value f1716(Value K_16328, double on13_16329, Value rain2_16330) { Globals& G = *now_; 
if ((on13_16329 < 0.02)) {
return undefined;
}
const Value t28009 = K_16328; needObject(t28009); Value c2_16331 = get(t28009, NM(128), SITE(18339)); Value css12_16332 = get(t28009, NM(233), SITE(18340)); Value mixc16_16333 = get(t28009, NM(234), SITE(18341)); Value L3_16334 = get(t28009, NM(171), SITE(18342)); Value box10_16335 = get(t28009, NM(82), SITE(18343)); Value right_16336 = get(t28009, NM(300), SITE(18344)); Value yh_16337 = get(t28009, NM(612), SITE(18345)); Value el2_16338 = get(L3_16334, NM(324), SITE(18346)); Value P14_16339 = ({ const Value t28010[] = {K_16328}; call(G.place2_1410, undefined, t28010, uint32_t(1)); }); Value up6_16340 = ({ const Value t28011[] = {el2_16338, Value((-5.0)), Value(6.0)}; call(G.ease_223, undefined, t28011, uint32_t(3)); }); double low9_16341 = ({ Value t28014 = ({ const Value t28012[] = {el2_16338, Value((-5.0)), Value(0.0)}; call(G.ease_223, undefined, t28012, uint32_t(3)); }); (num(t28014) * (1.0 - num(({ const Value t28013[] = {el2_16338, Value(7.0), Value(17.0)}; call(G.ease_223, undefined, t28013, uint32_t(3)); })))); }); double w_16342 = (num(right_16336) - num(get(box10_16335, NM(7), SITE(18347)))); double dim12_16343 = (1.0 - (0.55 * num(rain2_16330)));
Value base10_16344 = ({ const Value t28015[] = {({ const Value t28016 = L3_16334; ({ const Value t28017[] = {Value(0.0), Value(22.0)}; invoke(t28016, NM(321), SITE(18348), t28017, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_16340)) * dim12_16343) * (1.0 - (0.5 * low9_16341))))}; call(mixc16_16333, undefined, t28015, uint32_t(3)); }); Value hor_16345 = ({ const Value t28018[] = {({ const Value t28019[] = {({ const Value t28020 = L3_16334; ({ const Value t28021[] = {Value(0.0), Value(3.0)}; invoke(t28020, NM(321), SITE(18349), t28021, uint32_t(2)); }); }), base10_16344, Value(0.4)}; call(mixc16_16333, undefined, t28019, uint32_t(3)); }), get(L3_16334, NM(231), SITE(18350)), Value(((0.16 * low9_16341) * dim12_16343))}; call(mixc16_16333, undefined, t28018, uint32_t(3)); }); Value g_16346 = ({ const Value t28022 = c2_16331; ({ const Value t28023[] = {Value(0.0), get(box10_16335, NM(8), SITE(18351)), Value(0.0), yh_16337}; invoke(t28022, NM(265), SITE(18352), t28023, uint32_t(4)); }); });
(void)({ const Value t28024 = g_16346; ({ const Value t28025[] = {Value(0.0), ({ const Value t28026[] = {base10_16344, Value((0.92 * on13_16329))}; call(css12_16332, undefined, t28026, uint32_t(2)); })}; invoke(t28024, NM(43), SITE(18353), t28025, uint32_t(2)); }); });
(void)({ const Value t28027 = g_16346; ({ const Value t28028[] = {Value(0.62), ({ const Value t28029[] = {base10_16344, Value((0.88 * on13_16329))}; call(css12_16332, undefined, t28029, uint32_t(2)); })}; invoke(t28027, NM(43), SITE(18354), t28028, uint32_t(2)); }); });
(void)({ const Value t28030 = g_16346; ({ const Value t28031[] = {Value(1.0), ({ const Value t28032[] = {hor_16345, Value((0.3 * on13_16329))}; call(css12_16332, undefined, t28032, uint32_t(2)); })}; invoke(t28030, NM(43), SITE(18355), t28031, uint32_t(2)); }); });
(void)({ const Value t28033 = g_16346; set(c2_16331, NM(25), t28033, SITE(18356)); t28033; });
(void)({ const Value t28034 = c2_16331; ({ const Value t28035[] = {get(box10_16335, NM(7), SITE(18357)), get(box10_16335, NM(8), SITE(18358)), Value(w_16342), Value((num(yh_16337) - num(get(box10_16335, NM(8), SITE(18359)))))}; invoke(t28034, NM(44), SITE(18360), t28035, uint32_t(4)); }); });
double k_16347 = ({ double t28037 = ((on13_16329 * dim12_16343) * num(get(P14_16339, NM(197), SITE(18361)))); (t28037 * num(({ const Value t28036[] = {el2_16338, Value((-4.0)), Value(2.0)}; call(G.ease_223, undefined, t28036, uint32_t(3)); }))); });
if ((k_16347 > 0.02)) {
{
double R3_16348 = (Jmax(w_16342, (num(yh_16337) - num(get(box10_16335, NM(8), SITE(18362))))) * 0.8); Value r_16349 = ({ const Value t28038 = c2_16331; ({ const Value t28039[] = {get(P14_16339, NM(83), SITE(18363)), get(P14_16339, NM(241), SITE(18364)), Value(0.0), get(P14_16339, NM(83), SITE(18365)), get(P14_16339, NM(241), SITE(18366)), Value(R3_16348)}; invoke(t28038, NM(42), SITE(18367), t28039, uint32_t(6)); }); }); Value q2_16350 = ({ const Value t28040[] = {get(L3_16334, NM(231), SITE(18368)), G.WHITE7_1400, Value((0.35 + (0.35 * num(({ const Value t28041[] = {el2_16338, Value(6.0), Value(25.0)}; call(G.ease_223, undefined, t28041, uint32_t(3)); })))))}; call(mixc16_16333, undefined, t28040, uint32_t(3)); });
for (Walk t28042(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28042.next();) { const Value t28043 = listOf(t28042.now()); Value u_16351 = element(t28043, 0.0); Value a2_16352 = element(t28043, 1.0);
(void)({ const Value t28044 = r_16349; ({ const Value t28045[] = {u_16351, ({ const Value t28046[] = {q2_16350, Value((num(a2_16352) * k_16347))}; call(css12_16332, undefined, t28046, uint32_t(2)); })}; invoke(t28044, NM(43), SITE(18369), t28045, uint32_t(2)); }); });
}
(void)({ const Value t28047 = r_16349; set(c2_16331, NM(25), t28047, SITE(18370)); t28047; });
(void)({ const Value t28048 = c2_16331; ({ const Value t28049[] = {get(box10_16335, NM(7), SITE(18371)), get(box10_16335, NM(8), SITE(18372)), Value(w_16342), Value((num(yh_16337) - num(get(box10_16335, NM(8), SITE(18373)))))}; invoke(t28048, NM(44), SITE(18374), t28049, uint32_t(4)); }); });
}
}
return undefined;
}
// midOf 53177
Value f1879(Value q2_17789, Value S37_17734) { Globals& G = *now_; 
return (truthy(({ const Value t30759 = get(S37_17734, NM(1304), SITE(20006)); !truthy(t30759) ? t30759 : ({ const Value t30757 = G.TOWN2_1615; ({ const Value t30758[] = {get(q2_17789, NM(49), SITE(20007))}; invoke(t30757, NM(57), SITE(20008), t30758, uint32_t(1)); }); }); })) ? get(S37_17734, NM(1304), SITE(20004)) : get(S37_17734, NM(553), SITE(20005)));
}
// rested 57159
Value f2081(Value a2_19732, Value b_19733, Value side7_19734, Box* land_18585, Box* L3_18624, Box* white2_18618, Box* here3_18595, Box* bare6_18615, Box* autumn2_18614, Box* sunEl_18607, Box* doy_18613) { 
Value out11_19735 = Value(array());
for (Walk t35900(({ const Value t35902 = get(land_18585->v, NM(84), SITE(23034)); ({ const Value t35903[] = {a2_19732, b_19733, side7_19734}; invoke(t35902, NM(1429), SITE(23035), t35903, uint32_t(3)); }); })); t35900.next();) { const Value t35901 = t35900.now(); needObject(t35901); Value q2_19736 = get(t35901, NM(554), SITE(23033));
if (truthy(({ const Value t35907 = q2_19736; !truthy(t35907) ? t35907 : ({ const bool t35906 = !truthy(get(q2_19736, NM(907), SITE(23036))); t35906 ? Value(t35906) : ({ const Value t35904 = q2_19736; ({ const Value t35905[] = {made(SHAPE(390), {get(L3_18624->v, NM(203), SITE(23037)), white2_18618->v, here3_18595->v, Value((1.0 - num(bare6_18615->v))), autumn2_18614->v, sunEl_18607->v, doy_18613->v})}; invoke(t35904, NM(907), SITE(23038), t35905, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t35908 = out11_19735; ({ const Value t35909[] = {q2_19736}; invoke(t35908, NM(2), SITE(23039), t35909, uint32_t(1)); }); });
}
}
return out11_19735;
}
Value w2081(const Call& c) { (void)c; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2081(c[0], c[1], c[2], land_18585, L3_18624, white2_18618, here3_18595, bare6_18615, autumn2_18614, sunEl_18607, doy_18613)); }
// frost 55008
Value f2232(Value q2_20734, Value a2_20735, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; if (missing(a2_20735)) a2_20735 = Value(1.0); 
return (truthy(snowy7_18655->v) ? ({ const Value t38539[] = {q2_20734, snowy7_18655->v, Value(((num(white2_18618->v) * 0.86) * num(a2_20735)))}; call(G.mixc2_1626, undefined, t38539, uint32_t(3)); }) : q2_20734);
}
Value w2232(const Call& c) { (void)c; Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2232(c[0], c[1], snowy7_18655, white2_18618)); }
// standing4 55592
Value f2286(double n3_20928, Value z_20929, Value x02_20930, double N8_20931, Value deep5_20932, Box* c2_18567, Box* Y_18725, Box* SP_18668, Box* bot_18601, Box* ROW6_18629, Value st4_18570, Value trees3_18756, Box* RG_18581, Box* ra_18619, Box* rb_18620, Value world_18569, Value fronts14_18754, Box* f3_18588, Box* dz_18580, Box* s2_18590, Box* carX_18598, Value box10_18568, Box* right_18602, Box* smear_18667, Box* WX_18625, Box* land_18585, Box* blocked_18715, Box* PX_18603, Box* PY_18604, Box* bare6_18615, Box* GOLDS_18652, Box* L3_18624, Box* SUN2_18626, Box* SOFT8_18627, Box* onGround_18630, Box* seaNow_18691, Box* CASTS_18628, Box* LEAFS2_18651, Box* autumn2_18614, Box* tone3_18666, Box* frost_18656, Box* ground5_18659, Box* mo_18574, Box* airy2_18664, Box* sunD_18608, Box* white2_18618, Box* line8_18662, Box* yh_18600, Box* H0_18597, Box* snowy7_18655, Box* here3_18595, Box* tunnels_18711, Box* stations_18712, Box* sunX_18609, Box* w_18572, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* v_18577, Box* vel_18576, Box* k_18587, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* snow2_18616, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* dry6_18657, Box* rock3_18660, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
(void)({ const Value t38847 = Value(function(w2287, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), x02_20930, Value(reinterpret_cast<uint64_t>(Y_18725), 0), Value(N8_20931), Value(reinterpret_cast<uint64_t>(SP_18668), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0)}, 2)); set(ROW6_18629->v, NM(13), t38847, SITE(24775)); t38847; });
if (truthy(deep5_20932)) {
} else {
if (truthy(element(G.SLOT_1732, n3_20928))) {
{
if (!less(z_20929, get(st4_18570, NM(94), SITE(24776)), 0)) {
(void)f2033(Value(n3_20928), z_20929, f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, smear_18667, WX_18625, land_18585, world_18569, RG_18581, blocked_18715, st4_18570, PX_18603, PY_18604, bot_18601, bare6_18615, GOLDS_18652, L3_18624, SUN2_18626, SOFT8_18627, onGround_18630, seaNow_18691, CASTS_18628, LEAFS2_18651, autumn2_18614, c2_18567, tone3_18666, frost_18656, ground5_18659, mo_18574, airy2_18664, sunD_18608, white2_18618, line8_18662, yh_18600, H0_18597, ROW6_18629, snowy7_18655, here3_18595, tunnels_18711, stations_18712, sunX_18609, w_18572);
}
}
} else {
(void)f2030(Value(n3_20928), z_20929, CASTS_18628, c2_18567, ROW6_18629, L3_18624, SUN2_18626, SOFT8_18627, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
}
if (equal(z_20929, Value(150.0))) {
(void)f2059(150.0, false, world_18569, s2_18590, right_18602, carX_18598, dz_18580, f3_18588, box10_18568, tone3_18666, L3_18624, airy2_18664, smear_18667, st4_18570, PX_18603, RG_18581, land_18585, PY_18604, c2_18567, ground5_18659, here3_18595, yh_18600, H0_18597);
}
if (equal(z_20929, Value(68.0))) {
{
(void)f2059(59.0, true, world_18569, s2_18590, right_18602, carX_18598, dz_18580, f3_18588, box10_18568, tone3_18666, L3_18624, airy2_18664, smear_18667, st4_18570, PX_18603, RG_18581, land_18585, PY_18604, c2_18567, ground5_18659, here3_18595, yh_18600, H0_18597);
if (truthy(({ const Value t38848 = get(element(RG_18581->v, ra_18619->v), NM(99), SITE(24777)); truthy(t38848) ? t38848 : get(element(RG_18581->v, rb_18620->v), NM(99), SITE(24778)); }))) {
{
if (truthy(get(get(world_18569, NM(78), SITE(24779)), NM(1367), SITE(24780)))) { (void)({ const Value t38849 = get(world_18569, NM(78), SITE(24781)); ({ const Value t38850[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t38849, NM(1367), SITE(24782), t38850, uint32_t(1)); }); });
 } else { (void)f2028(f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, smear_18667, world_18569, near13_18709, clearOf_18716, PX_18603, PY_18604, line8_18662, c2_18567, L3_18624, hour_18642, win3_18646, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, kit__18673);
 }
}
}
}
}
return undefined;
}
// function 59003
Value w2328(const Call& c) { (void)c;   const Value T5_21173 = c.fn->held_()[0]; const Value x_21164 = c.fn->held_()[1]; const Value dir_21157 = c.fn->held_()[2]; const double lean5_21176 = num(c.fn->held_()[3]);  Value a2_21195 = c[0]; 
return ({ const Value t39070 = listed({get(T5_21173, NM(224), SITE(24944)), get(T5_21173, NM(225), SITE(24945))}); ({ const Value t39071[] = {Value(function(w2329, "", 1, {x_21164, dir_21157, a2_21195, Value(lean5_21176)}, 2))}; invoke(t39070, NM(16), SITE(24946), t39071, uint32_t(1)); }); });
}
// P14 60812
Value f2388(Value K_21469, Value x_21505, Value y_21506, double m3_21475, Value r_21502) { Globals& G = *now_; 
return f126(K_21469, made(SHAPE(33), {x_21505, y_21506, Value(m3_21475), ({ const Value t39776[] = {K_21469}; call(G.near_462, undefined, t39776, uint32_t(1)); }), get(K_21469, NM(239), SITE(25481)), r_21502}), undefined);
}
// whitering 63999
Value f2458(Value K_22005) { Globals& G = *now_; 
const Value t40822 = K_22005; needObject(t40822); Value c2_22006 = get(t40822, NM(128), SITE(26107)); Value css12_22007 = get(t40822, NM(233), SITE(26108)); Value PX_22008 = get(t40822, NM(296), SITE(26109)); Value PY_22009 = get(t40822, NM(297), SITE(26110)); Value W8_22010 = get(K_22005, NM(119), SITE(26111)); Value top2_22011 = get(G.LEVEL4_1942, NM(1523), SITE(26112)); double st4_22012 = 6.0; Value up6_22013 = Value(array()); Value low9_22014 = Value(array()); Value mid5_22015 = Value(array());

{ Box* x_22025 = box(Value((num(get(get(K_22005, NM(82), SITE(26113)), NM(7), SITE(26114))) - 20.0)));
for (bool t40823 = false;; t40823 = true) { if (t40823) { x_22025 = box(x_22025->v); (void)(x_22025->v = add(x_22025->v, Value(st4_22012)));
 } if (!({ Value t40824 = x_22025->v; less(t40824, add(get(K_22005, NM(300), SITE(26115)), Value(20.0)), 2); })) break;
{
Value z_22026 = Value(300.0);

{ double e_22032 = 0.0;
for (; (e_22032 < 3.0); (e_22032 = (e_22032 + 1.0))) {
(void)(z_22026 = ({ const Value t40826[] = {W8_22010, f2462(z_22026, K_22005, x_22025, PX_22008)}; call(G.far2_475, undefined, t40826, uint32_t(2)); }));
} }
Value X_22028 = f2462(z_22026, K_22005, x_22025, PX_22008); Value on13_22029 = ({ const Value t40827 = W8_22010; ({ const Value t40828[] = {X_22028, Value(function(w2463, "", 1, {}, 2))}; invoke(t40827, NM(302), SITE(26116), t40828, uint32_t(2)); }); }); double h4_22030 = ({ double t40841 = ({ double t40837 = ({ double t40835 = ({ double t40833 = (num(({ const Value t40829 = get(K_22005, NM(78), SITE(26117)); ({ const Value t40830[] = {X_22028, add(z_22026, Value(90.0))}; invoke(t40829, NM(53), SITE(26118), t40830, uint32_t(2)); }); })) - num(top2_22011)); Jmin(Jmin(10.0, t40833), ((num(({ const Value t40831 = get(K_22005, NM(78), SITE(26119)); ({ const Value t40832[] = {X_22028, add(z_22026, Value(200.0))}; invoke(t40831, NM(53), SITE(26120), t40832, uint32_t(2)); }); })) - num(top2_22011)) + 3.0)); }); (t40835 * num(({ const Value t40834[] = {on13_22029, Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t40834, uint32_t(3)); }))); }); (t40837 * num(({ const Value t40836[] = {z_22026, Value(90.0), Value(160.0)}; call(G.ease_223, undefined, t40836, uint32_t(3)); }))); }); (t40841 * ({ double t40840 = (0.8 + (0.25 * num(({ const Value t40838[] = {get(W8_22010, NM(106), SITE(26121)), Value(1782.0), Value((num(X_22028) / 60.0))}; call(G.noise_225, undefined, t40838, uint32_t(3)); })))); (t40840 + (0.14 * num(({ const Value t40839[] = {get(W8_22010, NM(106), SITE(26122)), Value(1783.0), Value((num(X_22028) / 17.0))}; call(G.noise_225, undefined, t40839, uint32_t(3)); })))); })); });
if ((h4_22030 < 0.4)) {
{
(void)f2459(up6_22013, c2_22006, low9_22014, css12_22007, K_22005, mid5_22015);
continue;
}
}
(void)({ const Value t40842 = up6_22013; ({ const Value t40843[] = {listed({x_22025->v, ({ const Value t40844[] = {add(top2_22011, Value(h4_22030)), z_22026}; call(PY_22009, undefined, t40844, uint32_t(2)); })})}; invoke(t40842, NM(2), SITE(26123), t40843, uint32_t(1)); }); });
(void)({ const Value t40845 = mid5_22015; ({ const Value t40846[] = {listed({x_22025->v, ({ const Value t40847[] = {add(top2_22011, Value((h4_22030 * 0.5))), z_22026}; call(PY_22009, undefined, t40847, uint32_t(2)); })})}; invoke(t40845, NM(2), SITE(26124), t40846, uint32_t(1)); }); });
(void)({ const Value t40848 = low9_22014; ({ const Value t40849[] = {listed({x_22025->v, ({ const Value t40850[] = {Value((num(top2_22011) - 2.0)), z_22026}; call(PY_22009, undefined, t40850, uint32_t(2)); })})}; invoke(t40848, NM(2), SITE(26125), t40849, uint32_t(1)); }); });
}
} }
(void)f2459(up6_22013, c2_22006, low9_22014, css12_22007, K_22005, mid5_22015);
return undefined;
}
// suburbFronts 64655
Value f2532(Value K_22490) { Globals& G = *now_; 
Value L3_22491 = get(K_22490, NM(171), SITE(26684));
(void)({ const Value t41792[] = {K_22490, TX(1906), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2533, "", 7, {L3_22491}, 2))}; call(G.cells2_1985, undefined, t41792, uint32_t(6)); });
return undefined;
}
// X 67140
Value f2553(Value l_22680, Value x_22674, double d_22676, double y_22675) { 
return ({ const Value t42198 = l_22680; ({ const Value t42199[] = {Value(function(w2554, "", 1, {x_22674, Value(d_22676), Value(y_22675)}, 2))}; invoke(t42198, NM(16), SITE(26935), t42199, uint32_t(1)); }); });
}
// rider5 69937
Value f2591(Value P14_22892, double roll4_22893, Value o_22894, Value tint4_22895, Value load_22896) { 

(void)f2592(M_PI, ({ const Value t42702[] = {get(o_22894, NM(131), SITE(27282))}; call(tint4_22895, undefined, t42702, uint32_t(1)); }), roll4_22893, P14_22892, tint4_22895);
(void)({ Value t42704; t42704 = ({ const Value t42705 = load_22896; if (t42705.none()) goto L42703; ({ const Value t42706[] = {P14_22892}; call(t42705, undefined, t42706, uint32_t(1)); }); }); L42703: t42704; });
(void)({ const Value t42707 = P14_22892; ({ const Value t42708[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t42709[] = {get(o_22894, NM(130), SITE(27283))}; call(tint4_22895, undefined, t42709, uint32_t(1)); })}; invoke(t42707, NM(245), SITE(27284), t42708, uint32_t(2)); }); });
(void)f2592(0.0, ({ const Value t42710[] = {get(o_22894, NM(131), SITE(27285))}; call(tint4_22895, undefined, t42710, uint32_t(1)); }), roll4_22893, P14_22892, tint4_22895);
(void)({ const Value t42711 = P14_22892; ({ const Value t42712[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t42713[] = {get(o_22894, NM(130), SITE(27286))}; call(tint4_22895, undefined, t42713, uint32_t(1)); }), Value((0.09 * num(get(P14_22892, NM(235), SITE(27287)))))}; invoke(t42711, NM(246), SITE(27288), t42712, uint32_t(3)); }); });
(void)({ const Value t42714 = P14_22892; ({ const Value t42715[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t42716[] = {get(o_22894, NM(133), SITE(27289))}; call(tint4_22895, undefined, t42716, uint32_t(1)); })}; invoke(t42714, NM(231), SITE(27290), t42715, uint32_t(4)); }); });
(void)({ const Value t42717 = P14_22892; ({ const Value t42718[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t42719[] = {({ const Value t42720 = get(o_22894, NM(132), SITE(27291)); truthy(t42720) ? t42720 : TX(1967); })}; call(tint4_22895, undefined, t42719, uint32_t(1)); }), Value(false)}; invoke(t42717, NM(245), SITE(27292), t42718, uint32_t(3)); }); });
return undefined;
}
// r 73473
Value f2743(double n3_24039, Value sd_23991, Value q2_24033, Box* e_24034) { Globals& G = *now_; 
return ({ const Value t45091[] = {sd_23991, Value((1944.0 + n3_24039)), element(q2_24033, 3.0), e_24034->v}; call(G.hash_224, undefined, t45091, uint32_t(4)); });
}
// stilt 73746
Value f2765(Value K_24235, Value P14_24236, double a2_24237, double w_24238, double up6_24239, Value r_24240, double u_24241, Value mat5_24242, Value o_24243) { Globals& G = *now_; if (missing(o_24243)) o_24243 = Value(object()); 
Value wood4_24244 = ({ const Value t45432[] = {({ Value t45434 = G.TEAK_2277; element(t45434, double(i32((num(({ const Value t45433[] = {Value(u_24241)}; call(r_24240, undefined, t45433, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24242, undefined, t45432, uint32_t(1)); }); Value old3_24245 = ({ const Value t45435[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_24242, undefined, t45435, uint32_t(1)); }); Value roof4_24246 = ({ const Value t45436[] = {(less(({ const Value t45440[] = {Value((u_24241 + 1.0))}; call(r_24240, undefined, t45440, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t45438 = G.TIN2_2276; element(t45438, double(i32((num(({ const Value t45437[] = {Value((u_24241 + 2.0))}; call(r_24240, undefined, t45437, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t45439[] = {Value((u_24241 + 1.0))}; call(r_24240, undefined, t45439, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_24242, undefined, t45436, uint32_t(1)); }); double h4_24247 = (2.3 + (0.4 * num(({ const Value t45441[] = {Value((u_24241 + 3.0))}; call(r_24240, undefined, t45441, uint32_t(1)); })))); Value paint4_24248 = (less(({ const Value t45445[] = {Value((u_24241 + 4.0))}; call(r_24240, undefined, t45445, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t45442[] = {({ Value t45444 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t45444, double(i32((num(({ const Value t45443[] = {Value((u_24241 + 5.0))}; call(r_24240, undefined, t45443, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24242, undefined, t45442, uint32_t(1)); }) : wood4_24244); Value down5_24249 = ({ const Value t45446 = get(o_24243, NM(764), SITE(28956)); truthy(t45446) ? t45446 : Value(0.0); }); Value l_24250 = Value(array()); double n3_24251 = Jmax(2.0, Jround((w_24238 / 2.2)));
{ double e_24252 = 0.0;
for (; (e_24252 <= n3_24251); (e_24252 = (e_24252 + 1.0))) {
(void)({ const Value t45448 = l_24250; ({ const Value t45449[] = {listed({listed({Value((a2_24237 + ((w_24238 * e_24252) / n3_24251))), Value((-num(down5_24249)))}), listed({Value(({ double t45451 = (a2_24237 + ((w_24238 * e_24252) / n3_24251)); (t45451 + (0.05 * (num(({ const Value t45450[] = {Value(((u_24241 + 6.0) + e_24252))}; call(r_24240, undefined, t45450, uint32_t(1)); })) - 0.5))); })), Value(up6_24239)})})}; invoke(t45448, NM(2), SITE(28957), t45449, uint32_t(1)); }); });
} }
(void)({ const Value t45452 = P14_24236; ({ const Value t45453[] = {l_24250, old3_24245, Value(Jmax(1.0, (0.16 * num(get(P14_24236, NM(235), SITE(28958))))))}; invoke(t45452, NM(246), SITE(28959), t45453, uint32_t(3)); }); });
if (((up6_24239 > 1.6) && less(get(P14_24236, NM(235), SITE(28960)), Value(2.0), 1))) {
(void)({ const Value t45454 = P14_24236; ({ const Value t45455[] = {listed({listed({listed({Value(a2_24237), Value((up6_24239 * 0.3))}), listed({Value((a2_24237 + (w_24238 / n3_24251))), Value((up6_24239 * 0.95))})}), listed({listed({Value((a2_24237 + w_24238)), Value((up6_24239 * 0.3))}), listed({Value(((a2_24237 + w_24238) - (w_24238 / n3_24251))), Value((up6_24239 * 0.95))})})}), old3_24245, Value(0.8)}; invoke(t45454, NM(246), SITE(28961), t45455, uint32_t(3)); }); });
}
(void)({ const Value t45456 = P14_24236; ({ const Value t45457[] = {Value((a2_24237 - 0.5)), Value((up6_24239 - 0.16)), Value((w_24238 + 1.0)), Value(0.26), old3_24245}; invoke(t45456, NM(82), SITE(28962), t45457, uint32_t(5)); }); });
(void)({ const Value t45458 = P14_24236; ({ const Value t45459[] = {add(Value(a2_24237), ({ const Value t45460 = get(o_24243, NM(1559), SITE(28963)); !t45460.none() ? t45460 : Value(1.6); })), Value((up6_24239 + 0.1)), Value((w_24238 - num(({ const Value t45461 = get(o_24243, NM(1559), SITE(28964)); !t45461.none() ? t45461 : Value(1.6); })))), Value(h4_24247), paint4_24248}; invoke(t45458, NM(82), SITE(28965), t45459, uint32_t(5)); }); });
if (less(get(P14_24236, NM(235), SITE(28966)), Value(3.0), 1)) {
{
Value b_24253 = Value(array());
{ double y_24254 = (up6_24239 + 0.5);
for (; (y_24254 < (up6_24239 + h4_24247)); (void)(y_24254 = (y_24254 + 0.42))) {
(void)({ const Value t45463 = b_24253; ({ const Value t45464[] = {listed({listed({Value((a2_24237 + 1.6)), Value(y_24254)}), listed({Value((a2_24237 + w_24238)), Value(y_24254)})})}; invoke(t45463, NM(2), SITE(28967), t45464, uint32_t(1)); }); });
} }
(void)({ const Value t45465 = P14_24236; ({ const Value t45466[] = {b_24253, ({ const Value t45467 = K_24235; ({ const Value t45468[] = {G.BLACK11_2230, Value(0.15)}; invoke(t45467, NM(233), SITE(28968), t45468, uint32_t(2)); }); }), Value(0.6)}; invoke(t45465, NM(246), SITE(28969), t45466, uint32_t(3)); }); });
}
}
(void)({ const Value t45469 = P14_24236; ({ const Value t45470[] = {Value((a2_24237 + (w_24238 * 0.44))), Value((up6_24239 + 0.1)), Value(0.8), Value(1.8), ({ const Value t45471[] = {K_24235, ({ const Value t45472[] = {Value((u_24241 + 12.0))}; call(r_24240, undefined, t45472, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t45471, uint32_t(3)); })}; invoke(t45469, NM(82), SITE(28970), t45470, uint32_t(5)); }); });
(void)({ const Value t45473 = P14_24236; ({ const Value t45474[] = {Value((a2_24237 + (w_24238 * 0.7))), Value((up6_24239 + 0.9)), Value(0.9), Value(0.9), ({ const Value t45475[] = {K_24235, ({ const Value t45476[] = {Value((u_24241 + 13.0))}; call(r_24240, undefined, t45476, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t45475, uint32_t(3)); })}; invoke(t45473, NM(82), SITE(28971), t45474, uint32_t(5)); }); });
(void)({ const Value t45477 = P14_24236; ({ const Value t45478[] = {listed({listed({listed({Value((a2_24237 - 0.4)), Value((up6_24239 + 0.95))}), listed({Value((a2_24237 + 1.6)), Value((up6_24239 + 0.95))})}), listed({listed({Value((a2_24237 - 0.3)), Value(up6_24239)}), listed({Value((a2_24237 - 0.3)), Value((up6_24239 + h4_24247))})}), listed({listed({Value((a2_24237 + 0.6)), Value(up6_24239)}), listed({Value((a2_24237 + 0.6)), Value((up6_24239 + 0.95))})})}), old3_24245, Value(Jmax(0.8, (0.09 * num(get(P14_24236, NM(235), SITE(28972))))))}; invoke(t45477, NM(246), SITE(28973), t45478, uint32_t(3)); }); });
if (less(({ const Value t45479[] = {Value((u_24241 + 7.0))}; call(r_24240, undefined, t45479, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45480 = P14_24236; ({ const Value t45481[] = {listed({listed({Value((a2_24237 - 0.9)), Value(((up6_24239 + h4_24247) - 0.1))}), listed({Value((a2_24237 - 0.1)), Value(((up6_24239 + h4_24247) + 1.5))}), listed({Value(((a2_24237 + w_24238) + 0.1)), Value(((up6_24239 + h4_24247) + 1.5))}), listed({Value(((a2_24237 + w_24238) + 0.9)), Value(((up6_24239 + h4_24247) - 0.1))})}), roof4_24246}; invoke(t45480, NM(245), SITE(28974), t45481, uint32_t(2)); }); });
} else {
(void)({ const Value t45482 = P14_24236; ({ const Value t45483[] = {listed({listed({Value((a2_24237 - 0.8)), Value(((up6_24239 + h4_24247) - 0.2))}), listed({Value((a2_24237 + (w_24238 / 2.0))), Value(((up6_24239 + h4_24247) + 1.9))}), listed({Value(((a2_24237 + w_24238) + 0.8)), Value(((up6_24239 + h4_24247) - 0.2))})}), roof4_24246}; invoke(t45482, NM(245), SITE(28975), t45483, uint32_t(2)); }); });
}
if (less(get(P14_24236, NM(235), SITE(28976)), Value(3.0), 1)) {
{
Value b_24255 = Value(array());
{ double e_24256 = 1.0;
for (; (e_24256 < 8.0); (e_24256 = (e_24256 + 1.0))) {
(void)({ const Value t45485 = b_24255; ({ const Value t45486[] = {listed({listed({({ const Value t45487[] = {Value((a2_24237 - 0.8)), Value(((a2_24237 + w_24238) + 0.8)), Value((e_24256 / 8.0))}; call(G.mix3_221, undefined, t45487, uint32_t(3)); }), Value((up6_24239 + h4_24247))}), listed({({ const Value t45488[] = {Value((a2_24237 - 0.1)), Value(((a2_24237 + w_24238) + 0.1)), Value((e_24256 / 8.0))}; call(G.mix3_221, undefined, t45488, uint32_t(3)); }), Value(((up6_24239 + h4_24247) + 1.3))})})}; invoke(t45485, NM(2), SITE(28977), t45486, uint32_t(1)); }); });
} }
if (less(({ const Value t45489[] = {Value((u_24241 + 7.0))}; call(r_24240, undefined, t45489, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45490 = P14_24236; ({ const Value t45491[] = {b_24255, ({ const Value t45492 = K_24235; ({ const Value t45493[] = {G.BLACK11_2230, Value(0.14)}; invoke(t45492, NM(233), SITE(28978), t45493, uint32_t(2)); }); }), Value(0.6)}; invoke(t45490, NM(246), SITE(28979), t45491, uint32_t(3)); }); });
}
}
}
if (((up6_24239 > 1.0) && !truthy(down5_24249))) {
{
(void)({ const Value t45494 = P14_24236; ({ const Value t45495[] = {listed({listed({listed({Value((a2_24237 - 0.4)), Value(0.0)}), listed({Value((a2_24237 + 0.5)), Value(up6_24239)})}), listed({listed({Value((a2_24237 + 0.1)), Value(0.0)}), listed({Value((a2_24237 + 1.0)), Value(up6_24239)})}), listed({listed({Value((a2_24237 - 0.15)), Value((up6_24239 * 0.3))}), listed({Value((a2_24237 + 0.35)), Value((up6_24239 * 0.3))})}), listed({listed({Value((a2_24237 + 0.15)), Value((up6_24239 * 0.62))}), listed({Value((a2_24237 + 0.68)), Value((up6_24239 * 0.62))})})}), old3_24245, Value(1.0)}; invoke(t45494, NM(246), SITE(28980), t45495, uint32_t(3)); }); });
}
}
return undefined;
}
// tree3 82691
Value f2910(Value K_25705, Value P14_25706, Value a2_25707, Value h4_25708, Value s2_25709, Value col_25710, Value kind3_25711) { Globals& G = *now_; if (missing(kind3_25711)) kind3_25711 = TX(2048); 
Value g_25712 = element(({ const Value t48568 = G.TREES_2511; const Value t48569 = kind3_25711; Value t48567 = element(t48568, t48569); if (!truthy(t48567)) { t48567 = ({ const Value t48570 = G.shapes6_2495; const Value t48571 = element(t48570, kind3_25711); call(t48571, t48570, nullptr, uint32_t(0)); }); put(t48568, t48569, t48567); } t48567; }), Jmod(std::fabs(num(s2_25709)), 4.0)); Value l_25713 = ({ const Value t48573 = ({ const bool t48572 = ((num(get(P14_25706, NM(235), SITE(30691))) * num(h4_25708)) < 62.0); !t48572 ? Value(t48572) : get(g_25712, NM(553), SITE(30692)); }); truthy(t48573) ? t48573 : g_25712; }); const Value t48574 = K_25705; needObject(t48574); Value c2_25714 = get(t48574, NM(128), SITE(30693));
(void)({ const Value t48575 = c2_25714; invoke(t48575, NM(159), SITE(30694), nullptr, uint32_t(0)); });
for (Walk t48576(get(l_25713, NM(208), SITE(30695))); t48576.next();) { Value q2_25715 = t48576.now();
(void)({ const Value t48577 = q2_25715; ({ const Value t48578[] = {Value(function(w2911, "", 2, {c2_25714, P14_25706, a2_25707, h4_25708}, 2))}; invoke(t48577, NM(21), SITE(30696), t48578, uint32_t(1)); }); });
}
(void)({ const Value t48579 = col_25710; set(c2_25714, NM(25), t48579, SITE(30697)); t48579; });
(void)({ const Value t48580 = c2_25714; invoke(t48580, NM(161), SITE(30698), nullptr, uint32_t(0)); });
if (truthy(get(g_25712, NM(209), SITE(30699)))) {
{
(void)({ const Value t48581 = c2_25714; invoke(t48581, NM(159), SITE(30700), nullptr, uint32_t(0)); });
(void)({ const Value t48582 = get(g_25712, NM(209), SITE(30701)); ({ const Value t48583[] = {Value(function(w2912, "", 2, {c2_25714, P14_25706, a2_25707, h4_25708}, 2))}; invoke(t48582, NM(21), SITE(30702), t48583, uint32_t(1)); }); });
(void)({ const Value t48590 = ({ const Value t48584 = K_25705; ({ const Value t48585[] = {({ const Value t48586 = K_25705; ({ const Value t48587[] = {({ const Value t48588 = get(K_25705, NM(171), SITE(30703)); ({ const Value t48589[] = {(equal(kind3_25711, TX(2049)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t48588, NM(267), SITE(30704), t48589, uint32_t(1)); }); }), get(get(K_25705, NM(171), SITE(30705)), NM(78), SITE(30706)), Value(0.14)}; invoke(t48586, NM(234), SITE(30707), t48587, uint32_t(3)); }); })}; invoke(t48584, NM(233), SITE(30708), t48585, uint32_t(1)); }); }); set(c2_25714, NM(25), t48590, SITE(30709)); t48590; });
(void)({ const Value t48591 = c2_25714; invoke(t48591, NM(161), SITE(30710), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_25706, NM(235), SITE(30711))) * num(h4_25708)) > 40.0) && !equal(kind3_25711, TX(2050)))) {
{
(void)({ const Value t48592 = c2_25714; invoke(t48592, NM(159), SITE(30712), nullptr, uint32_t(0)); });
for (Walk t48593(get(l_25713, NM(208), SITE(30713))); t48593.next();) { Value q2_25722 = t48593.now();
(void)({ const Value t48594 = q2_25722; ({ const Value t48595[] = {Value(function(w2913, "", 2, {c2_25714, P14_25706, a2_25707, h4_25708}, 2))}; invoke(t48594, NM(21), SITE(30714), t48595, uint32_t(1)); }); });
}
(void)({ const Value t48598 = ({ const Value t48596 = K_25705; ({ const Value t48597[] = {get(K_25705, NM(48), SITE(30715)), Value(0.28)}; invoke(t48596, NM(233), SITE(30716), t48597, uint32_t(2)); }); }); set(c2_25714, NM(158), t48598, SITE(30717)); t48598; });
(void)({ const double t48599 = 0.8; set(c2_25714, NM(162), Value(t48599), SITE(30718)); t48599; });
(void)({ const Value t48600 = c2_25714; invoke(t48600, NM(163), SITE(30719), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// conch 83494
Value f2936(Value K_25876, Value P14_25877, Value r_25878, Value mat5_25879, Value i_25880, Value G16_25881, Value X_25882) { Globals& G = *now_; 
const Value t48929 = K_25876; needObject(t48929); Value L3_25883 = get(t48929, NM(171), SITE(30909)); double a2_25884 = 1.0; double w_25885 = (7.0 + (2.6 * num(({ const Value t48930[] = {Value(1.0)}; call(r_25878, undefined, t48930, uint32_t(1)); })))); bool two7_25886 = less(({ const Value t48931[] = {Value(2.0)}; call(r_25878, undefined, t48931, uint32_t(1)); }), Value(0.6), 0); Value wall4_25887 = ({ const Value t48932[] = {({ Value t48934 = G.CONCH_2475; element(t48934, double(i32((num(({ const Value t48933[] = {Value(3.0)}; call(r_25878, undefined, t48933, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25879, undefined, t48932, uint32_t(1)); }); Value white2_25888 = ({ const Value t48935[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25879, undefined, t48935, uint32_t(1)); }); Value sh3_25889 = ({ const Value t48936[] = {({ Value t48938 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t48938, double(i32((num(({ const Value t48937[] = {Value(4.0)}; call(r_25878, undefined, t48937, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25879, undefined, t48936, uint32_t(1)); }); Value tin_25890 = ({ const Value t48939[] = {({ Value t48941 = G.TIN3_2474; element(t48941, double(i32((num(({ const Value t48940[] = {Value(5.0)}; call(r_25878, undefined, t48940, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_25879, undefined, t48939, uint32_t(1)); }); double top2_25891 = (two7_25886 ? 7.0 : 4.0); bool big3_25892 = less(get(P14_25877, NM(235), SITE(30910)), Value(4.0), 1);
(void)({ const Value t48942 = P14_25877; ({ const Value t48943[] = {({ const Value t48944 = listed({Value((a2_25884 + 0.4)), Value((a2_25884 + (w_25885 / 2.0))), Value(((a2_25884 + w_25885) - 0.4))}); ({ const Value t48945[] = {Value(function(w2937, "", 1, {}, 2))}; invoke(t48944, NM(16), SITE(30911), t48945, uint32_t(1)); }); }), ({ const Value t48946[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_25879, undefined, t48946, uint32_t(1)); }), Value(2.4)}; invoke(t48942, NM(246), SITE(30912), t48943, uint32_t(3)); }); });
(void)({ const Value t48947 = P14_25877; ({ const Value t48948[] = {Value(a2_25884), Value(0.8), Value(w_25885), Value((top2_25891 - 0.8)), wall4_25887}; invoke(t48947, NM(82), SITE(30913), t48948, uint32_t(5)); }); });
if (big3_25892) {
(void)({ const Value t48949 = P14_25877; ({ const Value t48950[] = {({ const Value t48951 = global(NM(154), SITE(30914)); ({ const Value t48952[] = {made(SHAPE(11), {Value(double(i32(((top2_25891 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2938, "", 2, {Value(a2_25884), Value(w_25885)}, 2))}; invoke(t48951, NM(100), SITE(30915), t48952, uint32_t(2)); }); }), ({ const Value t48953 = K_25876; ({ const Value t48954[] = {G.BLACK14_2467, Value(0.1)}; invoke(t48953, NM(233), SITE(30916), t48954, uint32_t(2)); }); }), Value(0.7)}; invoke(t48949, NM(246), SITE(30917), t48950, uint32_t(3)); }); });
}
if (less(({ const Value t48955[] = {Value(6.0)}; call(r_25878, undefined, t48955, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t48956 = P14_25877; ({ const Value t48957[] = {listed({listed({Value((a2_25884 - 0.6)), Value((top2_25891 - 0.1))}), listed({Value((a2_25884 + (w_25885 / 2.0))), Value((top2_25891 + 3.1))}), listed({Value(((a2_25884 + w_25885) + 0.6)), Value((top2_25891 - 0.1))})}), tin_25890}; invoke(t48956, NM(245), SITE(30918), t48957, uint32_t(2)); }); });
 } else { (void)({ const Value t48958 = P14_25877; ({ const Value t48959[] = {listed({listed({Value((a2_25884 - 0.6)), Value((top2_25891 - 0.1))}), listed({Value((a2_25884 + (w_25885 * 0.24))), Value((top2_25891 + 2.3))}), listed({Value((a2_25884 + (w_25885 * 0.76))), Value((top2_25891 + 2.3))}), listed({Value(((a2_25884 + w_25885) + 0.6)), Value((top2_25891 - 0.1))})}), tin_25890}; invoke(t48958, NM(245), SITE(30919), t48959, uint32_t(2)); }); });
 }
if (less(({ const Value t48960[] = {Value(6.0)}; call(r_25878, undefined, t48960, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48961 = P14_25877; ({ const Value t48962[] = {listed({listed({Value((a2_25884 + 0.5)), Value(top2_25891)}), listed({Value((a2_25884 + (w_25885 / 2.0))), Value((top2_25891 + 2.5))}), listed({Value(((a2_25884 + w_25885) - 0.5)), Value(top2_25891)})}), wall4_25887}; invoke(t48961, NM(245), SITE(30920), t48962, uint32_t(2)); }); });
(void)({ const Value t48963 = P14_25877; ({ const Value t48964[] = {Value((a2_25884 + (w_25885 / 2.0))), Value((top2_25891 + 1.0)), Value(0.4), ({ const Value t48965[] = {K_25876, ({ const Value t48966[] = {Value(7.0)}; call(r_25878, undefined, t48966, uint32_t(1)); })}; call(G.pane3_2237, undefined, t48965, uint32_t(2)); })}; invoke(t48963, NM(231), SITE(30921), t48964, uint32_t(4)); }); });
}
} else {
(void)({ const Value t48967 = P14_25877; ({ const Value t48968[] = {Value((a2_25884 + (w_25885 * 0.4))), Value((top2_25891 + 2.2)), Value((w_25885 * 0.2)), Value(0.8), white2_25888}; invoke(t48967, NM(82), SITE(30922), t48968, uint32_t(5)); }); });
}
{ double e_25897 = 0.0;
for (; (e_25897 < (two7_25886 ? 2.0 : 1.0)); (e_25897 = (e_25897 + 1.0))) {
{
double y_25898 = (0.8 + (e_25897 * 3.1));
for (Walk t48970(listed({Value(0.14), Value(0.66)})); t48970.next();) { Value u_25899 = t48970.now();
{
double x_25900 = (a2_25884 + (w_25885 * num(u_25899)));
(void)({ const Value t48971 = P14_25877; ({ const Value t48972[] = {Value(x_25900), Value((y_25898 + 0.7)), Value(1.2), Value(1.7), ({ const Value t48973[] = {K_25876, ({ const Value t48974[] = {i_25880, Value(e_25897), Value(double(i32((num(u_25899) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t48974, uint32_t(3)); })}; call(G.pane3_2237, undefined, t48973, uint32_t(2)); }), Value(big3_25892)}; invoke(t48971, NM(82), SITE(30923), t48972, uint32_t(6)); }); });
(void)({ const Value t48975 = P14_25877; ({ const Value t48976[] = {Value((x_25900 - 0.55)), Value((y_25898 + 0.7)), Value(0.45), Value(1.7), sh3_25889, Value(big3_25892)}; invoke(t48975, NM(82), SITE(30924), t48976, uint32_t(6)); }); });
(void)({ const Value t48977 = P14_25877; ({ const Value t48978[] = {Value((x_25900 + 1.3)), Value((y_25898 + 0.7)), Value(0.45), Value(1.7), sh3_25889, Value(big3_25892)}; invoke(t48977, NM(82), SITE(30925), t48978, uint32_t(6)); }); });
}
}
(void)({ const Value t48979 = P14_25877; ({ const Value t48980[] = {Value(((a2_25884 + (w_25885 / 2.0)) - 0.5)), Value((y_25898 + 0.1)), Value(1.0), Value(2.3), (truthy(e_25897) ? ({ const Value t48981[] = {K_25876, ({ const Value t48982[] = {Value(8.0)}; call(r_25878, undefined, t48982, uint32_t(1)); })}; call(G.pane3_2237, undefined, t48981, uint32_t(2)); }) : sh3_25889)}; invoke(t48979, NM(82), SITE(30926), t48980, uint32_t(5)); }); });
}
} }
Value posts3_25893 = ({ const Value t48983 = global(NM(154), SITE(30927)); ({ const Value t48984[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2939, "", 2, {Value(a2_25884), Value(w_25885)}, 2))}; invoke(t48983, NM(100), SITE(30928), t48984, uint32_t(2)); }); });
(void)({ const Value t48985 = P14_25877; ({ const Value t48986[] = {Value((a2_25884 - 0.8)), Value(0.6), Value((w_25885 + 1.6)), Value(0.26), white2_25888}; invoke(t48985, NM(82), SITE(30929), t48986, uint32_t(5)); }); });
{ double e_25903 = 0.0;
for (; (e_25903 < (two7_25886 ? 2.0 : 1.0)); (e_25903 = (e_25903 + 1.0))) {
{
double y_25904 = (0.8 + (e_25903 * 3.1));
(void)({ const Value t48988 = P14_25877; ({ const Value t48989[] = {({ const Value t48990 = posts3_25893; ({ const Value t48991[] = {Value(function(w2940, "", 1, {Value(y_25904)}, 2))}; invoke(t48990, NM(16), SITE(30930), t48991, uint32_t(1)); }); }), white2_25888, Value(Jmax(1.3, (0.16 * num(get(P14_25877, NM(235), SITE(30931))))))}; invoke(t48988, NM(246), SITE(30932), t48989, uint32_t(3)); }); });
(void)({ const Value t48992 = P14_25877; ({ const Value t48993[] = {({ Arr* t48994 = array(2); t48994->push(listed({listed({Value((a2_25884 - 0.5)), Value((y_25904 + 0.95))}), listed({Value(((a2_25884 + w_25885) + 0.5)), Value((y_25904 + 0.95))})})); spread(t48994, (big3_25892 ? ({ const Value t48995 = global(NM(154), SITE(30933)); ({ const Value t48996[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2941, "", 2, {Value(a2_25884), Value(w_25885), Value(y_25904)}, 2))}; invoke(t48995, NM(100), SITE(30934), t48996, uint32_t(2)); }); }) : Value(array()))); Value{t48994}; }), white2_25888, Value(0.9)}; invoke(t48992, NM(246), SITE(30935), t48993, uint32_t(3)); }); });
(void)({ const Value t48997 = P14_25877; ({ const Value t48998[] = {Value((a2_25884 - 0.8)), Value((y_25904 + 2.85)), Value((w_25885 + 1.6)), Value(0.26), white2_25888}; invoke(t48997, NM(82), SITE(30936), t48998, uint32_t(5)); }); });
if (big3_25892) {
(void)({ const Value t48999 = P14_25877; ({ const Value t49000[] = {({ const Value t49003 = ({ const Value t49001 = posts3_25893; ({ const Value t49002[] = {Value(0.0), Value(4.0)}; invoke(t49001, NM(211), SITE(30937), t49002, uint32_t(2)); }); }); ({ const Value t49004[] = {Value(function(w2942, "", 1, {Value(y_25904), Value(w_25885)}, 2))}; invoke(t49003, NM(472), SITE(30938), t49004, uint32_t(1)); }); }), white2_25888, Value(1.0)}; invoke(t48999, NM(246), SITE(30939), t49000, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49005 = P14_25877; ({ const Value t49006[] = {listed({listed({Value(((a2_25884 + (w_25885 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_25884 + (w_25885 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_25884 + (w_25885 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_25884 + (w_25885 / 2.0)) + 1.0)), Value(0.0)})}), white2_25888}; invoke(t49005, NM(245), SITE(30940), t49006, uint32_t(2)); }); });
(void)({ const Value t49007[] = {K_25876, P14_25877, listed({listed({Value((a2_25884 + (w_25885 / 2.0))), Value(3.3)})}), G.WARM15_2466, ({ const Value t49008 = L3_25883; ({ const Value t49009[] = {({ const Value t49010[] = {Value(9.0)}; call(r_25878, undefined, t49010, uint32_t(1)); }), Value(0.4)}; invoke(t49008, NM(269), SITE(30941), t49009, uint32_t(2)); }); })}; call(G.lampRow_2289, undefined, t49007, uint32_t(5)); });
(void)({ const Value t49011 = P14_25877; ({ const Value t49012[] = {({ Arr* t49013 = array(3); t49013->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G16_25881) - 0.6)), Value(0.75)})})); t49013->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G16_25881) - 0.6)), Value(0.3)})})); spread(t49013, ({ const Value t49014 = global(NM(154), SITE(30942)); ({ const Value t49015[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2943, "", 2, {G16_25881}, 2))}; invoke(t49014, NM(100), SITE(30943), t49015, uint32_t(2)); }); })); Value{t49013}; }), white2_25888, Value(1.1)}; invoke(t49011, NM(246), SITE(30944), t49012, uint32_t(3)); }); });
if (less(({ const Value t49016[] = {Value(10.0)}; call(r_25878, undefined, t49016, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_25911 = ((a2_25884 + w_25885) + 1.35); double h4_25912 = (0.85 + (0.35 * num(({ const Value t49017[] = {Value(30.0)}; call(r_25878, undefined, t49017, uint32_t(1)); }))));
(void)({ const Value t49018 = P14_25877; ({ const Value t49019[] = {({ const Value t49020[] = {Value(double(i32(num(i_25880)) & i32(255.0))), Value(x_25911), Value(h4_25912), Value(1.25), Value(h4_25912), Value(23.0), Value(0.2)}; call(G.blob2_2252, undefined, t49020, uint32_t(7)); }), ({ const Value t49021[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_25879, undefined, t49021, uint32_t(1)); }), Value(false)}; invoke(t49018, NM(245), SITE(30945), t49019, uint32_t(3)); }); });
(void)({ const Value t49022[] = {P14_25877, Value(double(i32((num(i_25880) * 5.0)) & i32(1023.0))), Value(x_25911), Value((h4_25912 + 0.1)), Value(0.95), Value((h4_25912 * 0.75)), ({ const Value t49023[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_25879, undefined, t49023, uint32_t(1)); }), ({ const Value t49024[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_25879, undefined, t49024, uint32_t(1)); })}; call(G.bloom_2251, undefined, t49022, uint32_t(8)); });
}
}
if (less(({ const Value t49025[] = {Value(11.0)}; call(r_25878, undefined, t49025, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t49029 = (7.0 + (4.0 * num(({ const Value t49026[] = {Value(12.0)}; call(r_25878, undefined, t49026, uint32_t(1)); })))); double t49030 = (num(i_25880) * 3.0); Value t49031 = ({ const Value t49027[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25879, undefined, t49027, uint32_t(1)); }); f2910(K_25876, P14_25877, Value(((a2_25884 + w_25885) + 2.0)), Value(t49029), Value(t49030), t49031, (less(({ const Value t49028[] = {Value(13.0)}; call(r_25878, undefined, t49028, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2059))); });
}
if ((less(({ const Value t49032[] = {Value(14.0)}; call(r_25878, undefined, t49032, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_25883, NM(203), SITE(30946)), Value(0.8), 0))) {
(void)({ const Value t49033 = K_25876; ({ const Value t49034[] = {add(add(X_25882, Value(a2_25884)), Value(2.0)), Value(58.6), ({ Obj* t49035 = object(2); copyInto(t49035, ({ const Value t49036 = K_25876; ({ const Value t49037[] = {i_25880}; invoke(t49036, NM(353), SITE(30947), t49037, uint32_t(1)); }); })); t49035->put(NM(113), TX(866)); Value{t49035}; })}; invoke(t49033, NM(125), SITE(30948), t49034, uint32_t(3)); }); });
}
return undefined;
}
Value w2936(const Call& c) { (void)c;  return Value(f2936(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// rooster 84261
Value f2976(Value P14_26278, Value mat5_26279, Value a2_26280, double h4_26281, Value i_26282) { Globals& G = *now_; 
double k_26283 = (h4_26281 / 1.9); Value q2_26284 = ({ Value t49901 = G.LOUD_2574; element(t49901, Jmod(double(i32(num(i_26282)) & i32(1023.0)), 8.0)); });
(void)({ const Value t49902 = P14_26278; ({ const Value t49903[] = {Value((num(a2_26280) - (0.4 * k_26283))), Value(0.0), Value((0.8 * k_26283)), Value((0.25 * k_26283)), ({ const Value t49904[] = {G.CREAM3_2539}; call(mat5_26279, undefined, t49904, uint32_t(1)); })}; invoke(t49902, NM(82), SITE(31332), t49903, uint32_t(5)); }); });
(void)({ const Value t49905 = P14_26278; ({ const Value t49906[] = {listed({listed({f2977((-0.1), 0.25, a2_26280, k_26283), f2977((-0.05), 0.7, a2_26280, k_26283)}), listed({f2977(0.12, 0.25, a2_26280, k_26283), f2977(0.05, 0.7, a2_26280, k_26283)})}), ({ const Value t49907[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_26279, undefined, t49907, uint32_t(1)); }), Value(1.6)}; invoke(t49905, NM(246), SITE(31333), t49906, uint32_t(3)); }); });
(void)({ const Value t49908 = P14_26278; ({ const Value t49909[] = {listed({f2977(0.3, 1.25, a2_26280, k_26283), f2977(0.1, 0.6, a2_26280, k_26283), ({ Arr* t49910 = array(2); spread(t49910, f2977((-0.4), 0.55, a2_26280, k_26283)); spread(t49910, f2977((-0.45), 1.0, a2_26280, k_26283)); Value{t49910}; }), ({ Arr* t49911 = array(2); spread(t49911, f2977((-0.9), 1.1, a2_26280, k_26283)); spread(t49911, f2977((-0.8), 1.7, a2_26280, k_26283)); Value{t49911}; }), ({ Arr* t49912 = array(2); spread(t49912, f2977((-0.4), 1.5, a2_26280, k_26283)); spread(t49912, f2977((-0.3), 1.15, a2_26280, k_26283)); Value{t49912}; }), ({ Arr* t49913 = array(2); spread(t49913, f2977(0.0, 1.1, a2_26280, k_26283)); spread(t49913, f2977(0.1, 1.65, a2_26280, k_26283)); Value{t49913}; }), f2977(0.4, 1.7, a2_26280, k_26283)}), ({ const Value t49914[] = {q2_26284}; call(mat5_26279, undefined, t49914, uint32_t(1)); })}; invoke(t49908, NM(481), SITE(31334), t49909, uint32_t(2)); }); });
(void)({ const Value t49915 = P14_26278; ({ const Value t49916[] = {add(a2_26280, Value((0.24 * k_26283))), Value((1.68 * k_26283)), Value((0.17 * k_26283)), ({ const Value t49917[] = {q2_26284}; call(mat5_26279, undefined, t49917, uint32_t(1)); })}; invoke(t49915, NM(231), SITE(31335), t49916, uint32_t(4)); }); });
(void)({ const Value t49918 = P14_26278; ({ const Value t49919[] = {listed({f2977(0.12, 1.82, a2_26280, k_26283), f2977(0.16, 2.0, a2_26280, k_26283), f2977(0.24, 1.86, a2_26280, k_26283), f2977(0.32, 2.0, a2_26280, k_26283), f2977(0.38, 1.8, a2_26280, k_26283)}), ({ const Value t49920[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_26279, undefined, t49920, uint32_t(1)); })}; invoke(t49918, NM(245), SITE(31336), t49919, uint32_t(2)); }); });
(void)({ const Value t49921 = P14_26278; ({ const Value t49922[] = {listed({f2977(0.38, 1.72, a2_26280, k_26283), f2977(0.56, 1.64, a2_26280, k_26283), f2977(0.38, 1.6, a2_26280, k_26283)}), ({ const Value t49923[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_26279, undefined, t49923, uint32_t(1)); })}; invoke(t49921, NM(245), SITE(31337), t49922, uint32_t(2)); }); });
return undefined;
}
// function 86049
Value w2992(const Call& c) { (void)c;     Value __26430 = c[0]; Value e_26431 = c[1]; 
return listed({listed({Value((6.0 + (num(e_26431) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_26431) * 4.0))), Value(5.1)})});
}
// tree 88790
Value w3033(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_26683 = c.fn->held_()[0]; const double X_26685 = num(c.fn->held_()[1]); const double z_26686 = num(c.fn->held_()[2]);  Value x_26716 = c[0]; Value dz_26717 = c[1]; Value w_26718 = c[2]; Value h4_26719 = c[3]; Value sd_26720 = c[4]; 
return ({ const Value t50970 = U2_26683; ({ const Value t50971[] = {TX(256), add(Value(X_26685), x_26716), add(Value(z_26686), dz_26717), w_26718, h4_26719, sd_26720, get(G.TOWER2_2697, NM(261), SITE(32053))}; invoke(t50970, NM(936), SITE(32054), t50971, uint32_t(7)); }); });
}
// inside7 89812
Value f3149(Value K_27423, Value Q2_27424) { Globals& G = *now_; 
const Value t52728 = Q2_27424; needObject(t52728); Value h4_27425 = get(t52728, NM(182), SITE(33121)); const Value t52729 = K_27423; needObject(t52729); Value L3_27426 = get(t52729, NM(171), SITE(33122)); Value css12_27427 = get(t52729, NM(233), SITE(33123)); Value mixc16_27428 = get(t52729, NM(234), SITE(33124)); Value box10_27429 = get(t52729, NM(82), SITE(33125)); Value right_27430 = get(t52729, NM(300), SITE(33126)); Value bot_27431 = get(t52729, NM(294), SITE(33127)); Value yh_27432 = get(t52729, NM(612), SITE(33128)); Value c2_27433 = get(t52729, NM(128), SITE(33129)); Value time_27434 = get(t52729, NM(123), SITE(33130)); Value day17_27435 = ({ const Value t52730[] = {get(K_27423, NM(102), SITE(33131))}; call(G.lampDay_2738, undefined, t52730, uint32_t(1)); }); Value D9_27436 = get(h4_27425, NM(127), SITE(33132)); Value warm15_27439 = ({ Value t52731 = made(SHAPE(479), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t52731, get(h4_27425, NM(56), SITE(33133))); }); Value fog_27440 = ({ const Value t52732[] = {({ const Value t52733[] = {warm15_27439, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc16_27428, undefined, t52733, uint32_t(3)); }), warm15_27439, day17_27435}; call(mixc16_27428, undefined, t52732, uint32_t(3)); });
Value back5_27443 = ({ const Value t52734[] = {f3150(0.9, mixc16_27428, day17_27435), fog_27440, Value(0.5)}; call(mixc16_27428, undefined, t52734, uint32_t(3)); });
(void)({ const Value t52736 = ({ const Value t52735[] = {back5_27443}; call(css12_27427, undefined, t52735, uint32_t(1)); }); set(c2_27433, NM(25), t52736, SITE(33134)); t52736; });
(void)({ const Value t52737 = c2_27433; ({ const Value t52738[] = {get(box10_27429, NM(7), SITE(33135)), get(box10_27429, NM(8), SITE(33136)), Value((num(right_27430) - num(get(box10_27429, NM(7), SITE(33137))))), Value((num(bot_27431) - num(get(box10_27429, NM(8), SITE(33138)))))}; invoke(t52737, NM(44), SITE(33139), t52738, uint32_t(4)); }); });
(void)({ yh_27432; undefined; });
{
Value z_27451 = D9_27436; double T4_27452 = 150.0; const Value t52740 = listOf(({ const Value t52739[] = {K_27423, z_27451, Value(T4_27452)}; call(G.span3_2737, undefined, t52739, uint32_t(3)); })); Value x02_27453 = element(t52740, 0.0); Value x12_27454 = element(t52740, 1.0); double hi_27455 = Jmin(num(({ const Value t52741[] = {K_27423, z_27451}; call(G.up2_2750, undefined, t52741, uint32_t(2)); })), 240.0);
{ double i_27456 = std::floor((num(x02_27453) / T4_27452));
for (; ({ double t52743 = i_27456; (t52743 <= std::ceil((num(x12_27454) / T4_27452))); }); (i_27456 = (i_27456 + 1.0))) {
{
double v_27457 = std::floor((num(({ const Value t52744[] = {get(h4_27425, NM(106), SITE(33140)), Value(7500.0), Value(i_27456)}; call(G.hash_224, undefined, t52744, uint32_t(3)); })) * 4.0)); double X_27458 = ((i_27456 + 0.5) * T4_27452);
(void)({ const Value t52745[] = {K_27423, glue({TX(2145), get(h4_27425, NM(56), SITE(33141)), TX(488), get(h4_27425, NM(106), SITE(33142)), TX(488), Value(v_27457), TX(488), Value(hi_27455)}), Value((T4_27452 + 1.0)), Value((-4.0)), Value(hi_27455), ({ const Value t52746 = K_27423; ({ const Value t52747[] = {Value(X_27458), z_27451}; invoke(t52746, NM(296), SITE(33143), t52747, uint32_t(2)); }); }), ({ const Value t52748 = K_27423; ({ const Value t52749[] = {({ const Value t52750 = Q2_27424; ({ const Value t52751[] = {Value(X_27458)}; invoke(t52750, NM(364), SITE(33144), t52751, uint32_t(1)); }); }), z_27451}; invoke(t52748, NM(297), SITE(33145), t52749, uint32_t(2)); }); }), Value(({ Value t52752 = get(K_27423, NM(181), SITE(33146)); (num(t52752) / num(add(z_27451, get(K_27423, NM(285), SITE(33147))))); })), Value(function(w3154, "", 1, {Value(T4_27452), h4_27425, Value(v_27457)}, 2))}; call(G.lay_6355, undefined, t52745, uint32_t(9)); });
}
} }
}
(void)({ Value t52755 = ({ const Value t52753[] = {f3150(0.8, mixc16_27428, day17_27435), fog_27440, Value(0.4)}; call(mixc16_27428, undefined, t52753, uint32_t(3)); }); f3055(K_27423, Q2_27424, D9_27436, t52755, ({ const Value t52754[] = {f3151(0.8, mixc16_27428, day17_27435), fog_27440, Value(0.3)}; call(mixc16_27428, undefined, t52754, uint32_t(3)); })); });

if (equal(get(h4_27425, NM(56), SITE(33148)), TX(156))) {
{
{ double i_27462 = 0.0;
for (; (i_27462 < 3.0); (i_27462 = (i_27462 + 1.0))) {
(void)({ Value t52763 = ({ Value t52761 = get(h4_27425, NM(95), SITE(33149)); add(t52761, Value(({ double t52760 = ({ Value t52757 = get(h4_27425, NM(96), SITE(33150)); (num(t52757) - num(get(h4_27425, NM(95), SITE(33151)))); }); (t52760 * ({ double t52759 = (0.2 + (0.3 * i_27462)); (t52759 + (0.08 * num(({ const Value t52758[] = {get(h4_27425, NM(106), SITE(33152)), Value(i_27462)}; call(G.hash_224, undefined, t52758, uint32_t(2)); })))); })); }))); }); double t52764 = (num(D9_27436) - 6.0); f3063(K_27423, Q2_27424, t52763, t52764, 22.0, 120.0, ({ Value t52762 = get(h4_27425, NM(106), SITE(33153)); add(t52762, Value(i_27462)); })); });
} }
(void)({ const Value t52765[] = {K_27423, fog_27440, Value(0.2)}; call(G.haze_2751, undefined, t52765, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(690.0), f3153(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3051(K_27423, Q2_27424, 690.0, made(SHAPE(480), {Value(330.0), Value(0.5)}));
(void)f3043(K_27423, Q2_27424, Value(680.0), made(SHAPE(481), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3048(K_27423, Q2_27424, 624.0, made(SHAPE(482), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3155(620.0, 0.7, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)f3058(K_27423, Q2_27424, 600.0, 190.0, day17_27435, MISSING);
(void)({ const Value t52766[] = {K_27423, fog_27440, Value(0.16)}; call(G.haze_2751, undefined, t52766, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(500.0), f3153(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3059(K_27423, Q2_27424, Value(505.0), MISSING);
(void)f3043(K_27423, Q2_27424, Value(480.0), made(SHAPE(481), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3048(K_27423, Q2_27424, 424.0, made(SHAPE(482), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3060(K_27423, Q2_27424, 430.0, 44.0, undefined);
(void)f3155(420.0, 0.5, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)f3058(K_27423, Q2_27424, 400.0, 170.0, day17_27435, MISSING);
(void)({ const Value t52767[] = {K_27423, fog_27440, Value(0.13)}; call(G.haze_2751, undefined, t52767, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(350.0), f3153(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3051(K_27423, Q2_27424, 345.0, made(SHAPE(480), {Value(260.0), Value(0.42)}));
(void)f3043(K_27423, Q2_27424, Value(330.0), made(SHAPE(481), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3048(K_27423, Q2_27424, 294.0, made(SHAPE(482), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3155(290.0, 0.35, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)f3058(K_27423, Q2_27424, 270.0, 150.0, day17_27435, MISSING);
(void)({ const Value t52768[] = {K_27423, fog_27440, Value(0.1)}; call(G.haze_2751, undefined, t52768, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(235.0), f3153(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3059(K_27423, Q2_27424, Value(240.0), 0.7);
(void)f3043(K_27423, Q2_27424, Value(220.0), made(SHAPE(481), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3048(K_27423, Q2_27424, 173.0, made(SHAPE(483), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3155(170.0, 0.22, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)({ const Value t52769[] = {K_27423, fog_27440, Value(0.06)}; call(G.haze_2751, undefined, t52769, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(160.0), f3153(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3158(K_27423, Q2_27424, 150.0, 0.7);
(void)f3043(K_27423, Q2_27424, Value(140.0), made(SHAPE(484), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3060(K_27423, Q2_27424, 112.0, 15.0, made(SHAPE(485), {Value(1.0)}));
(void)f3052(K_27423, Q2_27424, Value(105.0), f3153(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3059(K_27423, Q2_27424, Value(104.0), 0.75);
(void)f3043(K_27423, Q2_27424, Value(92.0), made(SHAPE(486), {TX(180), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3158(K_27423, Q2_27424, 78.0, 0.6);
}
} else {
if (equal(get(h4_27425, NM(56), SITE(33154)), TX(181))) {
{
{ double i_27463 = 0.0;
for (; (i_27463 < 5.0); (i_27463 = (i_27463 + 1.0))) {
(void)({ Value t52779 = ({ Value t52775 = get(h4_27425, NM(95), SITE(33155)); add(t52775, Value(({ double t52774 = ({ Value t52771 = get(h4_27425, NM(96), SITE(33156)); (num(t52771) - num(get(h4_27425, NM(95), SITE(33157)))); }); (t52774 * ({ double t52773 = (0.1 + (0.2 * i_27463)); (t52773 + (0.08 * num(({ const Value t52772[] = {get(h4_27425, NM(106), SITE(33158)), Value(i_27463)}; call(G.hash_224, undefined, t52772, uint32_t(2)); })))); })); }))); }); double t52780 = (num(D9_27436) - 6.0); double t52781 = (10.0 + (16.0 * num(({ const Value t52776[] = {get(h4_27425, NM(106), SITE(33159)), Value(i_27463), Value(2.0)}; call(G.hash_224, undefined, t52776, uint32_t(3)); })))); double t52782 = (60.0 + (40.0 * num(({ const Value t52777[] = {get(h4_27425, NM(106), SITE(33160)), Value(i_27463), Value(3.0)}; call(G.hash_224, undefined, t52777, uint32_t(3)); })))); f3063(K_27423, Q2_27424, t52779, t52780, t52781, t52782, ({ Value t52778 = get(h4_27425, NM(106), SITE(33161)); add(t52778, Value(i_27463)); })); });
} }
(void)({ const Value t52783[] = {K_27423, fog_27440, Value(0.2)}; call(G.haze_2751, undefined, t52783, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(600.0), f3153(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3043(K_27423, Q2_27424, Value(585.0), made(SHAPE(481), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3048(K_27423, Q2_27424, 544.0, made(SHAPE(482), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3155(540.0, 0.65, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)f3058(K_27423, Q2_27424, 520.0, 200.0, day17_27435, MISSING);
(void)({ const Value t52784[] = {K_27423, fog_27440, Value(0.12)}; call(G.haze_2751, undefined, t52784, uint32_t(3)); });
(void)f3158(K_27423, Q2_27424, 500.0, 0.6);
(void)f3161(K_27423, Q2_27424, day17_27435, fog_27440);
for (Walk t52785(listed({Value(330.0), Value(205.0)})); t52785.next();) { Value z_27464 = t52785.now();
{
(void)f3163(K_27423, Q2_27424, z_27464, fog_27440);
(void)({ double t52786 = (num(z_27464) - 30.0); f3155(t52786, (num(z_27464) / 700.0), K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435); });
(void)f3058(K_27423, Q2_27424, (num(z_27464) - 40.0), 170.0, day17_27435, MISSING);
}
}
(void)f3167(K_27423, Q2_27424, 255.0);
(void)f3169(K_27423, Q2_27424);
(void)f3173(K_27423, Q2_27424);
(void)f3052(K_27423, Q2_27424, Value(62.0), f3152(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc16_27428, L3_27426), MISSING);
}
} else {
if (equal(get(h4_27425, NM(56), SITE(33162)), TX(2107))) {
{
(void)({ const Value t52787[] = {K_27423, fog_27440, Value(0.16)}; call(G.haze_2751, undefined, t52787, uint32_t(3)); });

(void)f3052(K_27423, Q2_27424, Value(330.0), f3153(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3156(325.0, 46.0, K_27423, Q2_27424);
(void)f3157(300.0, 60.0, 26.0, 58.0, 0.8, K_27423, Q2_27424);
(void)f3048(K_27423, Q2_27424, 263.0, made(SHAPE(487), {TX(2146), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3155(260.0, 0.6, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)({ const Value t52788[] = {K_27423, fog_27440, Value(0.12)}; call(G.haze_2751, undefined, t52788, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(215.0), f3153(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3157(205.0, 52.0, 18.0, 46.0, 0.7, K_27423, Q2_27424);
(void)f3060(K_27423, Q2_27424, 180.0, 9.0, made(SHAPE(485), {Value(1.0)}));
(void)f3155(160.0, 0.4, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)({ const Value t52789[] = {K_27423, fog_27440, Value(0.07)}; call(G.haze_2751, undefined, t52789, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(142.0), f3153(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3156(140.0, 11.0, K_27423, Q2_27424);
(void)f3174(K_27423, Q2_27424, 120.0);
(void)f3157(108.0, 44.0, 8.0, 26.0, 0.6, K_27423, Q2_27424);
(void)f3043(K_27423, Q2_27424, Value(100.0), made(SHAPE(486), {TX(180), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3052(K_27423, Q2_27424, Value(84.0), f3152(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc16_27428, L3_27426), MISSING);
(void)f3157(72.0, 38.0, 3.0, 12.0, 0.6, K_27423, Q2_27424);
(void)f3155(66.0, 0.15, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
}
} else {
{
(void)({ const Value t52790[] = {K_27423, fog_27440, Value(0.2)}; call(G.haze_2751, undefined, t52790, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(420.0), f3153(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3043(K_27423, Q2_27424, Value(410.0), made(SHAPE(484), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3155(360.0, 0.6, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)f3058(K_27423, Q2_27424, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_27435)))), 0.3);
(void)({ const Value t52791[] = {K_27423, fog_27440, Value(0.14)}; call(G.haze_2751, undefined, t52791, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(290.0), f3153(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3043(K_27423, Q2_27424, Value(280.0), made(SHAPE(484), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3175(K_27423, Q2_27424, 240.0, 46.0);
(void)f3155(210.0, 0.35, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)({ const Value t52792[] = {K_27423, fog_27440, Value(0.08)}; call(G.haze_2751, undefined, t52792, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(190.0), f3153(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3043(K_27423, Q2_27424, Value(180.0), made(SHAPE(484), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3178(K_27423, Q2_27424, 140.0);
(void)f3052(K_27423, Q2_27424, Value(122.0), f3152(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc16_27428, L3_27426), MISSING);
(void)f3059(K_27423, Q2_27424, Value(126.0), 0.5);
(void)f3043(K_27423, Q2_27424, Value(104.0), made(SHAPE(484), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3175(K_27423, Q2_27424, 88.0, 19.0);
{ double k_27474 = std::floor(((num(get(K_27423, NM(77), SITE(33163))) - 150.0) / 140.0));
for (; ({ double t52794 = (k_27474 * 140.0); less(Value(t52794), add(get(K_27423, NM(77), SITE(33164)), Value(240.0)), 0); }); (k_27474 = (k_27474 + 1.0))) {
(void)({ double t52797 = ((k_27474 * 140.0) + 40.0); Value t52798 = add(({ const Value t52795 = Q2_27424; ({ const Value t52796[] = {Value(((k_27474 * 140.0) + 40.0))}; invoke(t52795, NM(364), SITE(33165), t52796, uint32_t(1)); }); }), Value(10.0)); f3064(K_27423, t52797, 104.0, t52798, 1.4, (5.0 + double(i32(k_27474) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K_27423, NM(1594), SITE(33166)))) {
return undefined;
}
(void)f3081(K_27423, Q2_27424);
(void)({ Value t52800 = ({ const Value t52799[] = {f3150(0.0, mixc16_27428, day17_27435), G.BLACK16_2735, Value(0.12)}; call(mixc16_27428, undefined, t52799, uint32_t(3)); }); f3055(K_27423, Q2_27424, Value(41.0), t52800, f3151(0.0, mixc16_27428, day17_27435)); });
return undefined;
}
// function 90191
Value w3182(const Call& c) { (void)c;     Value v_27683 = c[0]; 
return Value((num(v_27683) * 0.5));
}
// streetGlass 90466
Value f3209(Value K_27884) { Globals& G = *now_; 
for (Walk t53823(({ const Value t53824[] = {get(K_27884, NM(119), SITE(33808)), Value((num(get(K_27884, NM(77), SITE(33809))) - 3200.0)), add(get(K_27884, NM(77), SITE(33810)), Value(3200.0))}; call(G.domesNear_2673, undefined, t53824, uint32_t(3)); })); t53823.next();) { Value d_27885 = t53823.now();
{
Value Q2_27886 = ({ const Value t53825[] = {get(K_27884, NM(119), SITE(33811)), d_27885}; call(G.domePlace_2745, undefined, t53825, uint32_t(2)); }); const Value t53827 = listOf(({ const Value t53826[] = {K_27884, Value(60.0), Value(60.0)}; call(G.span3_2737, undefined, t53826, uint32_t(3)); })); Value x02_27887 = element(t53827, 0.0); Value x12_27888 = element(t53827, 1.0);
if ((less(get(d_27885, NM(75), SITE(33812)), x02_27887, 1) && less(get(d_27885, NM(77), SITE(33813)), x12_27888, 0))) {
(void)f3081(K_27884, Q2_27886);
}
(void)f3197(K_27884, Q2_27886, TX(664));
}
}
return undefined;
}
// flash2 90985
Value f3261(Value K_28233) { Globals& G = *now_; 
const Value t54430 = K_28233; needObject(t54430); Value w_28234 = get(t54430, NM(119), SITE(34239)); Value time_28235 = get(t54430, NM(123), SITE(34240)); Value s2_28236 = get(t54430, NM(77), SITE(34241)); Value c2_28237 = get(t54430, NM(128), SITE(34242)); Value L3_28238 = get(t54430, NM(171), SITE(34243)); Value f3_28239 = get(t54430, NM(181), SITE(34244)); Value dz_28240 = get(t54430, NM(285), SITE(34245)); Value e_28241 = f3241(get(w_28234, NM(106), SITE(34246)), TX(2166), time_28235);
if (!truthy(e_28241)) {
return undefined;
}
Value m3_28242 = ({ const Value t54431 = G.kept6_2799; ({ const Value t54432[] = {w_28234}; invoke(t54431, NM(176), SITE(34247), t54432, uint32_t(1)); }); });
if (!truthy(m3_28242)) {
(void)({ const Value t54433 = G.kept6_2799; ({ const Value t54434[] = {w_28234, (m3_28242 = Value(object()))}; invoke(t54433, NM(179), SITE(34248), t54434, uint32_t(2)); }); });
}
if (({ Value t54438 = ({ Value t54436; t54436 = ({ const Value t54437 = get(m3_28242, NM(574), SITE(34249)); if (t54437.none()) goto L54435; get(t54437, NM(115), SITE(34250)); }); L54435: t54436; }); !equal(t54438, get(e_28241, NM(115), SITE(34251))); })) {
(void)({ Value t54442 = m3_28242; ({ const Value t54441 = made(SHAPE(502), {get(e_28241, NM(115), SITE(34252)), add(s2_28236, Value(((num(({ const Value t54439 = e_28241; ({ const Value t54440[] = {Value(4.0)}; invoke(t54439, NM(126), SITE(34253), t54440, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t54442, NM(574), t54441, SITE(34254)); t54441; }); });
}
Value X_28243 = get(get(m3_28242, NM(574), SITE(34255)), NM(83), SITE(34256)); double z_28244 = 3300.0; Value x_28245 = ({ const Value t54443 = K_28233; ({ const Value t54444[] = {X_28243, Value(z_28244)}; invoke(t54443, NM(296), SITE(34257), t54444, uint32_t(2)); }); }); Value y_28246 = ({ const Value t54445 = K_28233; ({ const Value t54446[] = {({ const Value t54447 = get(K_28233, NM(78), SITE(34258)); ({ const Value t54448[] = {X_28243, Value(z_28244)}; invoke(t54447, NM(53), SITE(34259), t54448, uint32_t(2)); }); }), Value(z_28244)}; invoke(t54445, NM(297), SITE(34260), t54446, uint32_t(2)); }); }); double k_28247 = (num(f3_28239) / num(add(Value(z_28244), dz_28240))); Value t_28248 = get(e_28241, NM(122), SITE(34261));
if ((std::fabs((num(X_28243) - num(s2_28236))) > 5000.0)) {
return undefined;
}
if (less(t_28248, Value(0.5), 0)) {
{
double a2_28252 = (less(t_28248, Value(0.06), 0) ? (num(t_28248) / 0.06) : std::exp(((-(num(t_28248) - 0.06)) * 8.0)));
(void)({ const Value t54449[] = {c2_28237, x_28245, Value((num(y_28246) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_28252)}; call(G.lamp6_2801, undefined, t54449, uint32_t(6)); });
(void)({ const Value t54450[] = {c2_28237, x_28245, Value((num(y_28246) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28252)}; call(G.dot_2802, undefined, t54450, uint32_t(6)); });
}
}
Value col_28249 = ({ const Value t54451[] = {({ const Value t54452 = L3_28238; ({ const Value t54453[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t54452, NM(267), SITE(34262), t54453, uint32_t(1)); }); }), get(L3_28238, NM(78), SITE(34263)), Value(0.1)}; call(G.mixc2_1626, undefined, t54451, uint32_t(3)); }); double V3_28250 = (34.0 + (16.0 * num(({ const Value t54454 = e_28241; ({ const Value t54455[] = {Value(5.0)}; invoke(t54454, NM(126), SITE(34264), t54455, uint32_t(1)); }); })))); double g_28251 = 1.62;
{ Box* i_28253 = box(Value(0.0));
for (bool t54456 = false;; t54456 = true) { if (t54456) { i_28253 = box(i_28253->v); (i_28253->v = Value((num(i_28253->v) + 1.0)));
 } if (!less(i_28253->v, Value(60.0), 0)) break;
{
double v_28255 = (V3_28250 * (0.35 + (0.65 * num(f3262(1.0, w_28234, e_28241, i_28253))))); double a2_28256 = (0.72 + (0.24 * (num(f3262(2.0, w_28234, e_28241, i_28253)) - 0.5))); double d_28257 = (truthy(double(i32(num(i_28253->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_28258 = ({ double t54457 = ((v_28255 * std::sin(a2_28256)) * num(t_28248)); (t54457 - (((g_28251 / 2.0) * num(t_28248)) * num(t_28248))); });
if ((h4_28258 < 0.0)) {
continue;
}
double o_28259 = ({ double t54458 = (((v_28255 * std::cos(a2_28256)) * num(t_28248)) * d_28257); (t54458 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3262(3.0, w_28234, e_28241, i_28253)), 2.0)))))); });
(void)({ const Value t54460 = ({ const Value t54459[] = {col_28249, Value((0.5 * (1.0 - ((0.5 * num(t_28248)) / 60.0))))}; call(G.css2_1625, undefined, t54459, uint32_t(2)); }); set(c2_28237, NM(25), t54460, SITE(34265)); t54460; });
double q2_28260 = (1.1 + (num(t_28248) * 0.03));
(void)({ const Value t54461 = c2_28237; ({ const Value t54462[] = {Value((num(add(x_28245, Value((o_28259 * k_28247)))) - (q2_28260 / 2.0))), Value(((num(y_28246) - (h4_28258 * k_28247)) - (q2_28260 / 2.0))), Value(q2_28260), Value(q2_28260)}; invoke(t54461, NM(44), SITE(34266), t54462, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 91615
Value f3292(double k_28517, double sd_28513, Box* e_28514) { Globals& G = *now_; 
return ({ const Value t55127[] = {Value(sd_28513), add(Value(40.0), e_28514->v), Value(k_28517)}; call(G.hash_224, undefined, t55127, uint32_t(3)); });
}
// function 91701
Value w3302(const Call& c) { (void)c;     Value v_28582 = c[0]; 
return Value((num(v_28582) * 0.72));
}
// function 92972
Value w3349(const Call& c) { (void)c;   const Value x_28930 = c.fn->held_()[0]; const Value R3_28931 = c.fn->held_()[1]; const Value h4_28937 = c.fn->held_()[2];  Value __28944 = c[0]; Value i_28945 = c[1]; 
double a2_28946 = (M_PI * (1.0 - (num(i_28945) / 24.0)));
return listed({add(x_28930, Value((std::cos(a2_28946) * num(R3_28931)))), Value(((std::sin(a2_28946) * num(R3_28931)) * num(h4_28937)))});
}
// fronts13 93542
Value f3360(Value K_29020) { Globals& G = *now_; 
Box* mat5_29037 = box();
if (!truthy(({ const Value t56212[] = {K_29020, TX(52)}; call(G.either2_2899, undefined, t56212, uint32_t(2)); }))) {
return undefined;
}
const Value t56213 = K_29020; needObject(t56213); Value world_29021 = get(t56213, NM(119), SITE(35311)); Value right_29022 = get(t56213, NM(300), SITE(35312)); Value box10_29023 = get(t56213, NM(82), SITE(35313)); Value PX_29024 = get(t56213, NM(296), SITE(35314)); Value PY_29025 = get(t56213, NM(297), SITE(35315)); Value f3_29026 = get(t56213, NM(181), SITE(35316)); Value dz_29027 = get(t56213, NM(285), SITE(35317)); Value s2_29028 = get(t56213, NM(77), SITE(35318)); Value around_29029 = get(t56213, NM(197), SITE(35319)); Value clearOf_29030 = get(t56213, NM(305), SITE(35320)); Value c2_29031 = get(t56213, NM(128), SITE(35321)); Value L3_29032 = get(t56213, NM(171), SITE(35322)); double z_29033 = 60.0; double m3_29034 = (num(f3_29026) / num(add(Value(z_29033), dz_29027))); double G16_29035 = 21.0; Value ink_29036 = ({ const Value t56214 = K_29020; ({ const Value t56215[] = {get(K_29020, NM(48), SITE(35323)), Value(0.7)}; invoke(t56214, NM(233), SITE(35324), t56215, uint32_t(2)); }); }); mat5_29037->v = Value(function(w3361, "mat5", 1, {K_29020, Value(reinterpret_cast<uint64_t>(mat5_29037), 0)}, 2));
(void)({ const Value t56216 = Value(function(w3362, "", 1, {K_29020, L3_29032}, 2)); set(mat5_29037->v, NM(1630), t56216, SITE(35325)); t56216; });
{ Box* i_29040 = box(Value((std::floor(((num(s2_29028) - ((({ Value t56219 = ({ const Value t56218[] = {s2_29028, Value(z_29033)}; call(PX_29024, undefined, t56218, uint32_t(2)); }); (num(t56219) - num(get(box10_29023, NM(7), SITE(35326)))); }) + 60.0) / m3_29034)) / G16_29035)) - 1.0)));
for (bool t56217 = false;; t56217 = true) { if (t56217) { i_29040 = box(i_29040->v); (i_29040->v = Value((num(i_29040->v) + 1.0)));
 } if (!({ Value t56221 = i_29040->v; less(t56221, Value(std::ceil((num(add(s2_29028, Value((((num(right_29022) - num(({ const Value t56220[] = {s2_29028, Value(z_29033)}; call(PX_29024, undefined, t56220, uint32_t(2)); }))) + 40.0) / m3_29034)))) / G16_29035))), 2); })) break;
{
double X_29041 = (num(i_29040->v) * G16_29035); Value r_29042 = Value(function(w3363, "r", 1, {world_29021, Value(reinterpret_cast<uint64_t>(i_29040), 0)}, 2)); Value t_29043 = ({ const Value t56222[] = {K_29020, Value(X_29041)}; call(G.homeAt_308, undefined, t56222, uint32_t(2)); });
if (truthy(({ const bool t56226 = ((!truthy(t_29043) || less(f3363(Value(0.0), world_29021, i_29040), Value(0.92), 1)) || !truthy(({ const Value t56223[] = {Value((X_29041 + (G16_29035 / 2.0))), Value(28.0)}; call(clearOf_29030, undefined, t56223, uint32_t(2)); }))); t56226 ? Value(t56226) : ({ const Value t56224 = around_29029; ({ const Value t56225[] = {Value(function(w3364, "", 1, {Value(X_29041), Value(G16_29035)}, 2))}; invoke(t56224, NM(55), SITE(35327), t56225, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t56227 = 0.9; set(c2_29031, NM(162), Value(t56227), SITE(35328)); t56227; });
(void)({ const Value t56228 = ink_29036; set(c2_29031, NM(158), t56228, SITE(35329)); t56228; });
Value P14_29044 = ({ const Value t56229[] = {K_29020, ({ const Value t56230[] = {Value(X_29041), Value(z_29033)}; call(PX_29024, undefined, t56230, uint32_t(2)); }), add(({ const Value t56231[] = {({ const Value t56232 = world_29021; ({ const Value t56233[] = {Value((X_29041 + (G16_29035 / 2.0)))}; invoke(t56232, NM(40), SITE(35330), t56233, uint32_t(1)); }); }), Value(z_29033)}; call(PY_29025, undefined, t56231, uint32_t(2)); }), Value(2.0)), Value(m3_29034), ink_29036}; call(G.pen5_2238, undefined, t56229, uint32_t(5)); });
(void)({ Value t56235 = i_29040->v; f3365(K_29020, P14_29044, r_29042, mat5_29037->v, num(t56235), G16_29035, ({ Value t56234 = G.SIGNS3_2920; element(t56234, Jmod((Jmod((num(i_29040->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3360(const Call& c) { (void)c;  return Value(f3360(c[0])); }
// function 93594
Value w3373(const Call& c) { (void)c;   const double h4_29082 = num(c.fn->held_()[0]);  Value __29083 = c[0]; Value e_29084 = c[1]; 
return listed({listed({Value((0.8 + (num(e_29084) * 0.12))), Value(((h4_29082 * num(add(e_29084, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_29084) * 0.12))), Value(((h4_29082 * num(add(e_29084, Value(1.0)))) / 9.0))})});
}
// lo 94490
Value f3384(double X_29191, Value PY_29175, Value land_29173, Value n3_29160, Value K_29159, double dx2_29181, Value z2_29178) { 
return ({ const Value t56635[] = {({ Value t56639 = get(({ Value t56636 = get(land_29173, NM(611), SITE(35577)); element(t56636, add(n3_29160, Value(1.0))); }), NM(182), SITE(35578)); element(t56639, ({ const Value t56637 = land_29173; ({ const Value t56638[] = {add(n3_29160, Value(1.0)), get(K_29159, NM(181), SITE(35579)), Value(Jround((X_29191 / dx2_29181)))}; invoke(t56637, NM(1380), SITE(35580), t56638, uint32_t(3)); }); })); }), z2_29178}; call(PY_29175, undefined, t56635, uint32_t(2)); });
}
// function 95609
Value w3502(const Call& c) { (void)c;   const double d_30043 = num(c.fn->held_()[0]); const double H6_29988 = num(c.fn->held_()[1]); const Value a0_30011 = c.fn->held_()[2]; const Value b0_30012 = c.fn->held_()[3];  Value X_30044 = c[0]; 
return Value((f3493(X_30044, H6_29988, a0_30011, b0_30012) + d_30043));
}
// r 95688
Value f3508(double n3_30110, double s2_30104) { Globals& G = *now_; 
return ({ const Value t58814[] = {Value(s2_30104), Value(n3_30110), Value(71.0)}; call(G.hash_224, undefined, t58814, uint32_t(3)); });
}
// Y 102208
double f3765(Value v_32195, double h4_32165, double high4_32166, double k_32171) { 
return ((h4_32165 + (high4_32166 * 0.2)) + (num(v_32195) * k_32171));
}
// house6 105348
Value f3910(Value sc_33275, Value L3_33276, Value i_33277, Value at14_33278, Value out10_33279) { Globals& G = *now_; 
Value w_33280 = get(sc_33275, NM(4), SITE(39525)); Value m3_33281 = get(i_33277, NM(77), SITE(39526)); Value look7_33282 = ({ const Value t64814 = get(get(w_33280, NM(78), SITE(39527)), NM(522), SITE(39528)); truthy(t64814) ? t64814 : Value(object()); }); Value seed2_33283 = ({ const Value t64815 = get(i_33277, NM(106), SITE(39529)); truthy(t64815) ? t64815 : Value(1.0); });
if (!equal(get(i_33277, NM(56), SITE(39530)), TX(40))) {
{
(void)f3900(({ const Value t64816[] = {sc_33275, L3_33276, at14_33278, out10_33279}; call(G.tools_3362, undefined, t64816, uint32_t(4)); }), L3_33276, sc_33275, i_33277, out10_33279);
return undefined;
}
}
const Value t64818 = ({ const Value t64817[] = {sc_33275, L3_33276, at14_33278, out10_33279}; call(G.tools_3362, undefined, t64817, uint32_t(4)); }); needObject(t64818); Value a2_33285 = get(t64818, NM(95), SITE(39531)); Value flat10_33286 = get(t64818, NM(637), SITE(39532)); Value box10_33287 = get(t64818, NM(82), SITE(39533));
Value acc_33288 = ({ Value t64821 = ({ const Value t64819 = get(look7_33282, NM(877), SITE(39534)); truthy(t64819) ? t64819 : G.ACCENT2_3361; }); element(t64821, Jmod(num(seed2_33283), num(lengthOf(({ const Value t64820 = get(look7_33282, NM(877), SITE(39535)); truthy(t64820) ? t64820 : G.ACCENT2_3361; }), SITE(39536))))); }); const Value t64824 = listOf(({ const Value t64823 = ({ Value t64822 = G.ROOFS5_3359; element(t64822, get(get(w_33280, NM(78), SITE(39537)), NM(49), SITE(39538))); }); truthy(t64823) ? t64823 : G.FLAT_3360; })); Value shape11_33289 = element(t64824, 0.0); Value roof4_33290 = element(t64824, 1.0); Value band0_33291 = element(t64824, 2.0); Value band22_33292 = element(t64824, 3.0); Value post2_33293 = element(t64824, 4.0); Value band5_33294 = (truthy(({ const Value t64826 = band0_33291; !truthy(t64826) ? t64826 : Value(less(({ const Value t64825[] = {seed2_33283, Value(3.0)}; call(G.hash_224, undefined, t64825, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_33291 : acc_33288); Value body3_33295 = ({ const Value t64830 = ({ Value t64828; t64828 = ({ const Value t64829 = get(look7_33282, NM(880), SITE(39539)); if (t64829.none()) goto L64827; element(t64829, 0.0); }); L64827: t64828; }); truthy(t64830) ? t64830 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_33296 = ({ const Value t64834 = ({ Value t64832; t64832 = ({ const Value t64833 = get(look7_33282, NM(880), SITE(39540)); if (t64833.none()) goto L64831; element(t64833, 1.0); }); L64831: t64832; }); truthy(t64834) ? t64834 : acc_33288; }); double P14_33297 = G.PUMP_3355; Value bare6_33298 = ({ const Value t64835 = get(look7_33282, NM(276), SITE(39541)); truthy(t64835) ? t64835 : Value(equal(shape11_33289, TX(1491))); });
(void)({ const Value t64836[] = {Value((num(m3_33281) - 16.4)), add(m3_33281, Value(16.4)), Value((P14_33297 - 0.62)), Value((P14_33297 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3349}; call(box10_33287, undefined, t64836, uint32_t(7)); });
for (Walk t64837(listed({Value((-16.0)), Value(16.0)})); t64837.next();) { Value e_33307 = t64837.now();
{
(void)({ const Value t64838[] = {Value((num(add(m3_33281, e_33307)) - 0.07)), add(add(m3_33281, e_33307), Value(0.07)), Value((P14_33297 - 0.07)), Value((P14_33297 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_33287, undefined, t64838, uint32_t(7)); });
}
}
if (!equal(shape11_33289, TX(1491))) {
{ double q2_33308 = 0.0;
for (; ({ double t64840 = q2_33308; less(Value(t64840), get(G.STOP_672, NM(875), SITE(39542)), 0); }); (q2_33308 = (q2_33308 + 1.0))) {
{
Value s2_33309 = ({ const Value t64841[] = {i_33277, Value(q2_33308)}; call(G.dockAt_678, undefined, t64841, uint32_t(2)); });
(void)({ const Value t64842[] = {Value((num(s2_33309) - 0.45)), add(s2_33309, Value(0.45)), Value((P14_33297 - 0.27)), Value((P14_33297 + 0.27)), Value(0.15), Value(1.7), body3_33295}; call(box10_33287, undefined, t64842, uint32_t(7)); });
(void)({ const Value t64843[] = {Value((num(s2_33309) - 0.47)), add(s2_33309, Value(0.47)), Value((P14_33297 - 0.29)), Value((P14_33297 + 0.29)), Value(1.62), Value(1.92), stripe_33296}; call(box10_33287, undefined, t64843, uint32_t(7)); });
for (Walk t64844(listed({Value((-1.0)), Value(1.0)})); t64844.next();) { Value e_33310 = t64844.now();
{

(void)({ double t64845 = (num(s2_33309) - 0.3); Value t64846 = add(s2_33309, Value(0.3)); f3912(t64845, t64846, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_33297, e_33310, L3_33276, a2_33285); });
double up6_33312 = (P14_33297 + (num(e_33310) * 0.3)); double off3_33313 = (P14_33297 + (num(e_33310) * 0.32));
(void)({ double t64847 = (num(s2_33309) - 0.24); Value t64848 = add(s2_33309, Value(0.24)); f3912(t64847, t64848, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_33312, P14_33297, e_33310, L3_33276, a2_33285); });
(void)({ double t64849 = (num(s2_33309) - 0.24); Value t64850 = add(s2_33309, Value(0.02)); f3912(t64849, t64850, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_33312, P14_33297, e_33310, L3_33276, a2_33285); });
for (Walk t64851(listed({Value(0.09), Value(0.16), Value(0.23)})); t64851.next();) { Value h4_33321 = t64851.now();
(void)({ double t64852 = (num(add(s2_33309, h4_33321)) - 0.02); Value t64853 = add(add(s2_33309, h4_33321), Value(0.02)); f3912(t64852, t64853, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_33312, P14_33297, e_33310, L3_33276, a2_33285); });
}
for (Walk t64854(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t64854.next();) { const Value t64855 = listOf(t64854.now()); Value h4_33322 = element(t64855, 0.0); Value x2_33323 = element(t64855, 1.0); Value c2_33324 = element(t64855, 2.0);
{
(void)({ double t64856 = (num(add(s2_33309, h4_33322)) - 0.075); Value t64857 = add(add(s2_33309, h4_33322), Value(0.075)); f3912(t64856, t64857, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_33297, e_33310, L3_33276, a2_33285); });
(void)({ double t64858 = (num(add(s2_33309, h4_33322)) - 0.035); f3912(t64858, add(add(s2_33309, h4_33322), Value(0.035)), 0.72, 1.06, c2_33324, 3.0, up6_33312, P14_33297, e_33310, L3_33276, a2_33285); });
Value H6_33325 = listed({listed({x2_33323, Value(1.62)}), listed({x2_33323, Value(0.62)}), listed({Value((num(x2_33323) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_33323, h4_33322)) / 2.0)), Value(0.36)}), listed({Value((num(h4_33322) * 1.02)), Value(0.46)}), listed({h4_33322, Value(0.72)})});
{ double n3_33326 = 1.0;
for (; ({ double t64860 = n3_33326; less(Value(t64860), lengthOf(H6_33325, SITE(39543)), 0); }); (n3_33326 = (n3_33326 + 1.0))) {
{
const Value t64861 = listOf(element(H6_33325, (n3_33326 - 1.0))); Value x02_33327 = element(t64861, 0.0); Value y02_33328 = element(t64861, 1.0); const Value t64862 = listOf(element(H6_33325, n3_33326)); Value x12_33329 = element(t64862, 0.0); Value y12_33330 = element(t64862, 1.0); double l_33331 = ({ double t64863 = (num(x12_33329) - num(x02_33327)); Jhypot(t64863, (num(y12_33330) - num(y02_33328))); }); double nx_33332 = (((num(y12_33330) - num(y02_33328)) / l_33331) * 0.017); double ny_33333 = (((-(num(x12_33329) - num(x02_33327))) / l_33331) * 0.017); Value q3_33334 = listed({({ const Value t64864[] = {add(add(s2_33309, x02_33327), Value(nx_33332)), Value(off3_33313), add(y02_33328, Value(ny_33333))}; call(a2_33285, undefined, t64864, uint32_t(3)); }), ({ const Value t64865[] = {Value((num(add(s2_33309, x02_33327)) - nx_33332)), Value(off3_33313), Value((num(y02_33328) - ny_33333))}; call(a2_33285, undefined, t64865, uint32_t(3)); }), ({ const Value t64866[] = {Value((num(add(s2_33309, x12_33329)) - nx_33332)), Value(off3_33313), Value((num(y12_33330) - ny_33333))}; call(a2_33285, undefined, t64866, uint32_t(3)); }), ({ const Value t64867[] = {add(add(s2_33309, x12_33329), Value(nx_33332)), Value(off3_33313), add(y12_33330, Value(ny_33333))}; call(a2_33285, undefined, t64867, uint32_t(3)); })});
(void)({ const Value t64868 = L3_33276; ({ Arr* t64869 = array(3); spread(t64869, (less(e_33310, Value(0.0), 0) ? ({ const Value t64870 = q3_33334; invoke(t64870, NM(201), SITE(39544), nullptr, uint32_t(0)); }) : q3_33334)); t64869->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t64869->push(Value(3.0)); const Value t64869r = invoke(t64868, NM(1625), SITE(39545), t64869->a, uint32_t(t64869->n)); keep(t64869); t64869r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_33335 = 0.0;
for (; ({ double t64872 = q2_33335; less(Value(t64872), get(G.STOP_672, NM(875), SITE(39546)), 0); }); (q2_33335 = (q2_33335 + 1.0))) {
{
Value s2_33336 = ({ const Value t64873[] = {i_33277, Value(q2_33335)}; call(G.dockAt_678, undefined, t64873, uint32_t(2)); });
for (Walk t64874(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t64874.next();) { const Value t64875 = listOf(t64874.now()); Value e_33337 = element(t64875, 0.0); Value h4_33338 = element(t64875, 1.0); Value c2_33339 = element(t64875, 2.0);
{
(void)({ const Value t64876[] = {Value((num(add(s2_33336, e_33337)) - 0.013)), add(add(s2_33336, e_33337), Value(0.013)), Value((P14_33297 - 0.013)), Value((P14_33297 + 0.013)), add(h4_33338, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_33287, undefined, t64876, uint32_t(7)); });
(void)({ const Value t64877[] = {Value((num(add(s2_33336, e_33337)) - 0.035)), add(add(s2_33336, e_33337), Value(0.035)), Value((P14_33297 - 0.035)), Value((P14_33297 + 0.035)), h4_33338, add(h4_33338, Value(0.24)), c2_33339}; call(box10_33287, undefined, t64877, uint32_t(7)); });
}
}
(void)({ const Value t64878[] = {Value((num(s2_33336) - 0.5)), add(s2_33336, Value(0.5)), Value((P14_33297 - 0.2)), Value((P14_33297 + 0.2)), Value(5.0), Value(5.42), stripe_33296}; call(box10_33287, undefined, t64878, uint32_t(7)); });
}
} }
}
double o0_33299 = 7.2; double o1_33300 = 18.2; double x_33301 = 15.5; double top2_33302 = (equal(shape11_33289, TX(1491)) ? 5.4 : 4.6);
if (truthy(bare6_33298)) {
for (Walk t64879(listed({Value((-12.0)), Value(12.0)})); t64879.next();) { Value s2_33340 = t64879.now();
(void)({ const Value t64880[] = {Value((num(add(m3_33281, s2_33340)) - 0.2)), add(add(m3_33281, s2_33340), Value(0.2)), Value((o1_33300 - 0.9)), Value((o1_33300 - 0.5)), Value(0.0), Value(top2_33302), post2_33293}; call(box10_33287, undefined, t64880, uint32_t(7)); });
}
} else {
for (Walk t64881(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t64881.next();) { Value s2_33341 = t64881.now();
(void)({ const Value t64882[] = {Value((num(add(m3_33281, Value((num(s2_33341) * 0.99)))) - 0.15)), add(add(m3_33281, Value((num(s2_33341) * 0.99))), Value(0.15)), Value((P14_33297 - 0.15)), Value((P14_33297 + 0.15)), Value(0.15), Value(top2_33302), post2_33293}; call(box10_33287, undefined, t64882, uint32_t(7)); });
}
}
if (equal(shape11_33289, TX(158))) {
{
Value c2_33342 = f3911(roof4_33290, sc_33275); double mid5_33343 = ((o0_33299 + o1_33300) / 2.0); double r_33344 = (top2_33302 + 2.4);
(void)({ const Value t64883 = L3_33276; ({ const Value t64884[] = {({ const Value t64885[] = {Value((num(m3_33281) - x_33301)), Value((o0_33299 - 0.5)), Value((top2_33302 - 0.1))}; call(a2_33285, undefined, t64885, uint32_t(3)); }), ({ const Value t64886[] = {Value((num(m3_33281) - x_33301)), Value(mid5_33343), Value(r_33344)}; call(a2_33285, undefined, t64886, uint32_t(3)); }), ({ const Value t64887[] = {add(m3_33281, Value(x_33301)), Value(mid5_33343), Value(r_33344)}; call(a2_33285, undefined, t64887, uint32_t(3)); }), ({ const Value t64888[] = {add(m3_33281, Value(x_33301)), Value((o0_33299 - 0.5)), Value((top2_33302 - 0.1))}; call(a2_33285, undefined, t64888, uint32_t(3)); }), c2_33342, Value(3.0)}; invoke(t64883, NM(1625), SITE(39547), t64884, uint32_t(6)); }); });
(void)({ const Value t64889 = L3_33276; ({ const Value t64890[] = {({ const Value t64891[] = {Value((num(m3_33281) - x_33301)), Value(mid5_33343), Value(r_33344)}; call(a2_33285, undefined, t64891, uint32_t(3)); }), ({ const Value t64892[] = {Value((num(m3_33281) - x_33301)), Value((o1_33300 + 0.5)), Value((top2_33302 - 0.1))}; call(a2_33285, undefined, t64892, uint32_t(3)); }), ({ const Value t64893[] = {add(m3_33281, Value(x_33301)), Value((o1_33300 + 0.5)), Value((top2_33302 - 0.1))}; call(a2_33285, undefined, t64893, uint32_t(3)); }), ({ const Value t64894[] = {add(m3_33281, Value(x_33301)), Value(mid5_33343), Value(r_33344)}; call(a2_33285, undefined, t64894, uint32_t(3)); }), listed({Value((num(element(c2_33342, 0.0)) * 0.8)), Value((num(element(c2_33342, 1.0)) * 0.8)), Value((num(element(c2_33342, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64889, NM(1625), SITE(39548), t64890, uint32_t(6)); }); });
for (Walk t64895(listed({Value(((-x_33301) + 0.3)), Value((x_33301 - 0.3))})); t64895.next();) { Value e_33345 = t64895.now();
(void)({ const Value t64896 = L3_33276; ({ const Value t64897[] = {({ const Value t64898[] = {add(m3_33281, e_33345), Value(o0_33299), Value(top2_33302)}; call(a2_33285, undefined, t64898, uint32_t(3)); }), ({ const Value t64899[] = {add(m3_33281, e_33345), Value(o1_33300), Value(top2_33302)}; call(a2_33285, undefined, t64899, uint32_t(3)); }), ({ const Value t64900[] = {add(m3_33281, e_33345), Value(mid5_33343), Value((r_33344 - 0.2))}; call(a2_33285, undefined, t64900, uint32_t(3)); }), ({ const Value t64901[] = {add(m3_33281, e_33345), Value(mid5_33343), Value((r_33344 - 0.2))}; call(a2_33285, undefined, t64901, uint32_t(3)); }), band5_33294, Value(3.0)}; invoke(t64896, NM(1625), SITE(39549), t64897, uint32_t(6)); }); });
}
(void)({ const Value t64902 = L3_33276; ({ const Value t64903[] = {({ const Value t64904[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value(top2_33302)}; call(a2_33285, undefined, t64904, uint32_t(3)); }), ({ const Value t64905[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value(top2_33302)}; call(a2_33285, undefined, t64905, uint32_t(3)); }), ({ const Value t64906[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value(top2_33302)}; call(a2_33285, undefined, t64906, uint32_t(3)); }), ({ const Value t64907[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value(top2_33302)}; call(a2_33285, undefined, t64907, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t64902, NM(1625), SITE(39550), t64903, uint32_t(6)); }); });
(void)({ const Value t64908[] = {Value((num(m3_33281) - x_33301)), Value(((num(m3_33281) - x_33301) + 0.25)), Value(o0_33299), Value(o1_33300), Value((top2_33302 - 0.3)), Value(top2_33302), post2_33293}; call(box10_33287, undefined, t64908, uint32_t(7)); });
}
} else {
if (equal(shape11_33289, TX(2411))) {
{
Value c2_33347 = f3911(roof4_33290, sc_33275); Value q2_33348 = listed({Value((num(element(c2_33347, 0.0)) * 0.55)), Value((num(element(c2_33347, 1.0)) * 0.55)), Value((num(element(c2_33347, 2.0)) * 0.55))});
(void)({ const Value t64909 = L3_33276; ({ const Value t64910[] = {({ const Value t64911[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.3))}; call(a2_33285, undefined, t64911, uint32_t(3)); }), ({ const Value t64912[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.3))}; call(a2_33285, undefined, t64912, uint32_t(3)); }), ({ const Value t64913[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.3))}; call(a2_33285, undefined, t64913, uint32_t(3)); }), ({ const Value t64914[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.3))}; call(a2_33285, undefined, t64914, uint32_t(3)); }), c2_33347, Value(3.0)}; invoke(t64909, NM(1625), SITE(39551), t64910, uint32_t(6)); }); });
(void)({ const Value t64915 = L3_33276; ({ const Value t64916[] = {({ const Value t64917[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64917, uint32_t(3)); }), ({ const Value t64918[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64918, uint32_t(3)); }), ({ const Value t64919[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64919, uint32_t(3)); }), ({ const Value t64920[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64920, uint32_t(3)); }), q2_33348, Value(3.0)}; invoke(t64915, NM(1625), SITE(39552), t64916, uint32_t(6)); }); });
(void)({ const Value t64921 = L3_33276; ({ const Value t64922[] = {({ const Value t64923[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64923, uint32_t(3)); }), ({ const Value t64924[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64924, uint32_t(3)); }), ({ const Value t64925[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64925, uint32_t(3)); }), ({ const Value t64926[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64926, uint32_t(3)); }), band5_33294, Value(3.0)}; invoke(t64921, NM(1625), SITE(39553), t64922, uint32_t(6)); }); });
(void)({ const Value t64927 = L3_33276; ({ const Value t64928[] = {({ const Value t64929[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64929, uint32_t(3)); }), ({ const Value t64930[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64930, uint32_t(3)); }), ({ const Value t64931[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64931, uint32_t(3)); }), ({ const Value t64932[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64932, uint32_t(3)); }), listed({Value((num(element(band5_33294, 0.0)) * 0.8)), Value((num(element(band5_33294, 1.0)) * 0.8)), Value((num(element(band5_33294, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64927, NM(1625), SITE(39554), t64928, uint32_t(6)); }); });
(void)({ const Value t64933 = L3_33276; ({ const Value t64934[] = {({ const Value t64935[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64935, uint32_t(3)); }), ({ const Value t64936[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64936, uint32_t(3)); }), ({ const Value t64937[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64937, uint32_t(3)); }), ({ const Value t64938[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64938, uint32_t(3)); }), band5_33294, Value(3.0)}; invoke(t64933, NM(1625), SITE(39555), t64934, uint32_t(6)); }); });
(void)({ const Value t64939 = L3_33276; ({ const Value t64940[] = {({ const Value t64941[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64941, uint32_t(3)); }), ({ const Value t64942[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64942, uint32_t(3)); }), ({ const Value t64943[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64943, uint32_t(3)); }), ({ const Value t64944[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64944, uint32_t(3)); }), listed({Value((num(element(band5_33294, 0.0)) * 0.8)), Value((num(element(band5_33294, 1.0)) * 0.8)), Value((num(element(band5_33294, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64939, NM(1625), SITE(39556), t64940, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t64945[] = {Value((num(m3_33281) - x_33301)), add(m3_33281, Value(x_33301)), Value(o0_33299), Value(o1_33300), Value(top2_33302), Value((top2_33302 + 0.75)), roof4_33290}; call(box10_33287, undefined, t64945, uint32_t(7)); });
if (less(get(sc_33275, NM(332), SITE(39557)), Value(0.2), 1)) {
(void)({ const Value t64946[] = {Value((num(m3_33281) - x_33301)), add(m3_33281, Value(x_33301)), Value(o0_33299), Value(o1_33300), f3911(roof4_33290, sc_33275), Value((top2_33302 + 0.76))}; call(flat10_33286, undefined, t64946, uint32_t(6)); });
}
(void)({ const Value t64947[] = {Value(((num(m3_33281) - x_33301) - 0.03)), add(add(m3_33281, Value(x_33301)), Value(0.03)), Value((o0_33299 - 0.03)), Value((o1_33300 + 0.03)), Value((top2_33302 + (truthy(band22_33292) ? 0.38 : 0.2))), Value((top2_33302 + (truthy(band22_33292) ? 0.62 : 0.52))), band5_33294}; call(box10_33287, undefined, t64947, uint32_t(7)); });
if (truthy(band22_33292)) {
(void)({ const Value t64948[] = {Value(((num(m3_33281) - x_33301) - 0.03)), add(add(m3_33281, Value(x_33301)), Value(0.03)), Value((o0_33299 - 0.03)), Value((o1_33300 + 0.03)), Value((top2_33302 + 0.12)), Value((top2_33302 + 0.3)), band22_33292}; call(box10_33287, undefined, t64948, uint32_t(7)); });
}
}
}
}
for (Walk t64949(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t64949.next();) { Value s2_33350 = t64949.now();
for (Walk t64950(listed({Value(9.4), Value(14.6)})); t64950.next();) { Value o_33351 = t64950.now();
{
(void)({ const Value t64951 = L3_33276; ({ const Value t64952[] = {({ const Value t64953[] = {add(add(m3_33281, s2_33350), Value(0.8)), Value((num(o_33351) - 0.3)), Value((top2_33302 - 0.02))}; call(a2_33285, undefined, t64953, uint32_t(3)); }), ({ const Value t64954[] = {add(add(m3_33281, s2_33350), Value(0.8)), add(o_33351, Value(0.3)), Value((top2_33302 - 0.02))}; call(a2_33285, undefined, t64954, uint32_t(3)); }), ({ const Value t64955[] = {Value((num(add(m3_33281, s2_33350)) - 0.8)), add(o_33351, Value(0.3)), Value((top2_33302 - 0.02))}; call(a2_33285, undefined, t64955, uint32_t(3)); }), ({ const Value t64956[] = {Value((num(add(m3_33281, s2_33350)) - 0.8)), Value((num(o_33351) - 0.3)), Value((top2_33302 - 0.02))}; call(a2_33285, undefined, t64956, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t64951, NM(1625), SITE(39558), t64952, uint32_t(6)); }); });
(void)({ const Value t64957 = get(out10_33279, NM(258), SITE(39559)); ({ const Value t64958[] = {made(SHAPE(591), {({ const Value t64959[] = {add(m3_33281, s2_33350), o_33351, Value((top2_33302 - 0.1))}; call(a2_33285, undefined, t64959, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t64960[] = {add(m3_33281, s2_33350), o_33351, Value(0.06)}; call(a2_33285, undefined, t64960, uint32_t(3)); })})}; invoke(t64957, NM(2), SITE(39560), t64958, uint32_t(1)); }); });
}
}
}
Value R3_33303 = ({ const Value t64961[] = {w_33280, i_33277}; call(G.roomOf_1064, undefined, t64961, uint32_t(2)); }); double b0_33304 = (num((truthy(R3_33303) ? get(R3_33303, NM(95), SITE(39561)) : Value((-6.0)))) - 3.1); Value b1_33305 = add((truthy(R3_33303) ? get(R3_33303, NM(96), SITE(39562)) : Value(7.0)), Value(3.1));
(void)({ const Value t64962[] = {Value((num(m3_33281) - num(b1_33305))), Value((num(m3_33281) - b0_33304)), ({ const Value t64963[] = {i_33277, m3_33281}; call(G.tar4_3358, undefined, t64963, uint32_t(2)); }), Value((G.SHOP2_3356 + 0.1)), G.WALK2_3350, Value(0.14), Value(5.0)}; call(flat10_33286, undefined, t64962, uint32_t(7)); });
{
double e_33352 = (G.SHOP2_3356 + 0.1); Value k_33353 = listed({Value((num(element(G.WALK2_3350, 0.0)) * 0.8)), Value((num(element(G.WALK2_3350, 1.0)) * 0.8)), Value((num(element(G.WALK2_3350, 2.0)) * 0.8))});
(void)({ const Value t64964 = L3_33276; ({ const Value t64965[] = {({ const Value t64966[] = {Value((num(m3_33281) - num(b1_33305))), Value(e_33352), Value((-0.1))}; call(a2_33285, undefined, t64966, uint32_t(3)); }), ({ const Value t64967[] = {Value((num(m3_33281) - b0_33304)), Value(e_33352), Value((-0.1))}; call(a2_33285, undefined, t64967, uint32_t(3)); }), ({ const Value t64968[] = {Value((num(m3_33281) - b0_33304)), Value(e_33352), Value(0.14)}; call(a2_33285, undefined, t64968, uint32_t(3)); }), ({ const Value t64969[] = {Value((num(m3_33281) - num(b1_33305))), Value(e_33352), Value(0.14)}; call(a2_33285, undefined, t64969, uint32_t(3)); }), k_33353, Value(3.0)}; invoke(t64964, NM(1625), SITE(39563), t64965, uint32_t(6)); }); });
for (Walk t64970(listed({Value((num(m3_33281) - num(b1_33305))), Value((num(m3_33281) - b0_33304))})); t64970.next();) { Value q2_33354 = t64970.now();
(void)({ const Value t64971 = L3_33276; ({ const Value t64972[] = {({ const Value t64973[] = {q2_33354, ({ const Value t64974[] = {i_33277, m3_33281}; call(G.tar4_3358, undefined, t64974, uint32_t(2)); }), Value((-0.1))}; call(a2_33285, undefined, t64973, uint32_t(3)); }), ({ const Value t64975[] = {q2_33354, Value(e_33352), Value((-0.1))}; call(a2_33285, undefined, t64975, uint32_t(3)); }), ({ const Value t64976[] = {q2_33354, Value(e_33352), Value(0.14)}; call(a2_33285, undefined, t64976, uint32_t(3)); }), ({ const Value t64977[] = {q2_33354, ({ const Value t64978[] = {i_33277, m3_33281}; call(G.tar4_3358, undefined, t64978, uint32_t(2)); }), Value(0.14)}; call(a2_33285, undefined, t64977, uint32_t(3)); }), k_33353, Value(3.0)}; invoke(t64971, NM(1625), SITE(39564), t64972, uint32_t(6)); }); });
}
}
(void)({ const Value t64979 = get(out10_33279, NM(440), SITE(39565)); ({ const Value t64980[] = {made(SHAPE(593), {TX(1136), i_33277, m3_33281, m3_33281, listed({Value(b0_33304), b1_33305, Value(0.14)}), Value(1.0)}), made(SHAPE(594), {TX(2412), i_33277, Value((num(m3_33281) - 74.0)), Value(1.0)})}; invoke(t64979, NM(2), SITE(39566), t64980, uint32_t(2)); }); });
(void)({ const Value t64983 = ({ const Value t64982 = out10_33279; Value t64981 = get(t64982, NM(1510), SITE(39567)); if (!truthy(t64981)) { t64981 = Value(array()); set(t64982, NM(1510), t64981, SITE(39568)); } t64981; }); ({ const Value t64984[] = {made(SHAPE(595), {({ const Value t64985[] = {m3_33281, Value((G.SHOP2_3356 - 0.4)), Value(1.8)}; call(a2_33285, undefined, t64985, uint32_t(3)); })})}; invoke(t64983, NM(2), SITE(39569), t64984, uint32_t(1)); }); });
return undefined;
}
// round13 107589
Value w3978(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_33560 = c.fn->held_()[2]; const Value U2_33569 = c.fn->held_()[3]; const Value card3_33558 = c.fn->held_()[4]; const Value V3_33561 = c.fn->held_()[5]; Box* at14_33585 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W8_33567 = num(c.fn->held_()[7]); const double T4_33568 = num(c.fn->held_()[8]); Box* ex_33586 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33587 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_33698 = c[0]; Value q2_33699 = c[1]; Value tube7_33700 = c[2]; 
double xs_33701 = (num(({ Value t66022 = get(q2_33699, NM(222), SITE(40695)); add(t66022, get(q2_33699, NM(223), SITE(40696))); })) / 2.0); Value z_33702 = add(B12_33591->v, Value((num(D9_33592->v) / 2.0))); double N8_33703 = (less(get(q2_33699, NM(4), SITE(40698)), Value(2.5), 0) ? 8.0 : (less(get(q2_33699, NM(4), SITE(40697)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_33704 = (truthy(get(q2_33699, NM(15), SITE(40700))) ? (less(get(q2_33699, NM(4), SITE(40699)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_33705 = ({ const Value t66034 = ({ const Value t66032 = ({ Arr* t66023 = array(1); spread(t66023, ({ const Value t66024[] = {({ const Value t66030 = ({ Arr* t66025 = array(2); spread(t66025, ({ const Value t66026 = p_33698; ({ const Value t66027[] = {Value(function(w3979, "", 1, {}, 2))}; invoke(t66026, NM(16), SITE(40701), t66027, uint32_t(1)); }); })); spread(t66025, ({ const Value t66028 = global(NM(154), SITE(40702)); ({ const Value t66029[] = {made(SHAPE(11), {Value((nl_33704 + 1.0))}), Value(function(w3980, "", 2, {q2_33699, Value(nl_33704)}, 2))}; invoke(t66028, NM(100), SITE(40703), t66029, uint32_t(2)); }); })); Value{t66025}; }); ({ const Value t66031[] = {Value(function(w3981, "", 1, {}, 2))}; invoke(t66030, NM(16), SITE(40704), t66031, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40705)), t66024, uint32_t(1)); })); Value{t66023}; }); ({ const Value t66033[] = {Value(function(w3982, "", 2, {}, 2))}; invoke(t66032, NM(67), SITE(40706), t66033, uint32_t(1)); }); }); ({ const Value t66035[] = {Value(function(w3983, "", 3, {q2_33699}, 2))}; invoke(t66034, NM(52), SITE(40707), t66035, uint32_t(1)); }); }); Value lv_33707 = ({ const Value t66036 = ys_33705; ({ const Value t66037[] = {Value(function(w3985, "", 1, {p_33698, q2_33699}, 2))}; invoke(t66036, NM(16), SITE(40708), t66037, uint32_t(1)); }); });
Value c2_33708 = ({ const Value t66041 = get(q2_33699, NM(128), SITE(40709)); truthy(t66041) ? t66041 : ({ const Value t66038 = tone3_33560; ({ const Value t66039[] = {Value((xs_33701 - (0.1 * num(get(q2_33699, NM(4), SITE(40710)))))), ({ Value t66040 = get(q2_33699, NM(224), SITE(40711)); add(t66040, Value((0.4 * num(get(q2_33699, NM(182), SITE(40712)))))); })}; invoke(t66038, NM(919), SITE(40713), t66039, uint32_t(2)); }); }); });

{ double k_33732 = 0.0;
for (; ({ double t66043 = (k_33732 + 1.0); less(Value(t66043), lengthOf(lv_33707, SITE(40714)), 0); }); (k_33732 = (k_33732 + 1.0))) {
{
const Value t66044 = listOf(element(lv_33707, k_33732)); Value ya_33733 = element(t66044, 0.0); Value a2_33734 = element(t66044, 1.0); const Value t66045 = listOf(element(lv_33707, (k_33732 + 1.0))); Value yb_33735 = element(t66045, 0.0); Value b_33736 = element(t66045, 1.0); double sl_33737 = ({ double t66046 = (num(a2_33734) - num(b_33736)); (t66046 / Jmax(0.05, (num(yb_33735) - num(ya_33733)))); });
{ double e_33738 = 0.0;
for (; (e_33738 < N8_33703); (e_33738 = (e_33738 + 1.0))) {
{
double t0_33739 = ((e_33738 / N8_33703) * 6.2832); double t1_33740 = (((e_33738 + 1.0) / N8_33703) * 6.2832); Value l_33742 = listed({listed({Value(t0_33739), a2_33734, ya_33733}), listed({Value(t1_33740), a2_33734, ya_33733}), listed({Value(t1_33740), b_33736, yb_33735}), listed({Value(t0_33739), a2_33734, ya_33733}), listed({Value(t1_33740), b_33736, yb_33735}), listed({Value(t0_33739), b_33736, yb_33735})});
for (Walk t66048(l_33742); t66048.next();) { const Value t66049 = listOf(t66048.now()); Value t_33744 = element(t66049, 0.0); Value w2_33745 = element(t66049, 1.0); Value y2_33746 = element(t66049, 2.0);
{
Value q3_33747 = f3986(t_33744, Jmin(num(get(card3_33558, NM(225), SITE(40715))), num(y2_33746)), w2_33745, U2_33569, xs_33701, tube7_33700, card3_33558, W8_33567, T4_33568);
(void)({ const Value t66050 = V3_33561; ({ const Value t66051[] = {({ Arr* t66052 = array(1); spread(t66052, f3987(t_33744, w2_33745, y2_33746, xs_33701, z_33702)); const Value t66052r = call(at14_33585->v, undefined, t66052->a, uint32_t(t66052->n)); keep(t66052); t66052r; }), q3_33747, c2_33708, Value(((less(element(q3_33747, 0.0), Value(0.0), 0) || less(element(q3_33747, 0.0), Value(1.0), 1)) ? G.PLAIN4_3428 : G.SKIN7_3425)), f3988(t_33744, sl_33737, ex_33586, eb_33587)}; invoke(t66050, NM(448), SITE(40716), t66051, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t66053 = listOf(element(lv_33707, (num(lengthOf(lv_33707, SITE(40717))) - 1.0))); Value y_33711 = element(t66053, 0.0); Value w_33712 = element(t66053, 1.0);
if (less(w_33712, Value(0.25), 1)) {
{ double e_33748 = 0.0;
for (; (e_33748 < N8_33703); (e_33748 = (e_33748 + 1.0))) {
(void)({ Value t66057 = listed({listed({Value(xs_33701), y_33711, z_33702}), f3987(Value(((e_33748 / N8_33703) * 6.2832)), w_33712, y_33711, xs_33701, z_33702), f3987(Value((((e_33748 + 1.0) / N8_33703) * 6.2832)), w_33712, y_33711, xs_33701, z_33702)}); double t66058 = G.PLAIN4_3428; Value t66059 = ({ const Value t66056 = get(tone3_33560, NM(243), SITE(40718)); truthy(t66056) ? t66056 : ({ const Value t66055[] = {c2_33708, Value(0.85)}; call(G.dark3_3431, undefined, t66055, uint32_t(2)); }); }); f3992(t66057, t66058, t66059, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33561, at14_33585); });
} }
}
return undefined;
}
// e 108324
Value f4112(Value x_34453, Value g_34436, Value P14_34412, Value mid5_34433) { 
return listed({({ Value t66930 = element(g_34436, 0.0); add(t66930, Value(({ Value t66929 = element(get(P14_34412, NM(1723), SITE(41457)), 0.0); (num(t66929) * (num(x_34453) - num(mid5_34433))); }))); }), ({ Value t66932 = element(g_34436, 2.0); add(t66932, Value(({ Value t66931 = element(get(P14_34412, NM(1723), SITE(41458)), 1.0); (num(t66931) * (num(x_34453) - num(mid5_34433))); }))); })});
}
// plate5 108419
Value f4116(double i_34481, double n3_34482, Value wide4_34483, Value x_34454, double X_34455, double s2_34460, Value Y_34456) { 
(void)({ const Value t67013 = TX(2435); set(x_34454, NM(25), t67013, SITE(41515)); t67013; });
(void)({ const Value t67014 = x_34454; invoke(t67014, NM(159), SITE(41516), nullptr, uint32_t(0)); });
(void)({ const Value t67015 = x_34454; ({ const Value t67016[] = {Value(((X_34455 - num(wide4_34483)) - 13.0)), Value((num(f4114(Value(i_34481), Y_34456, s2_34460)) - 10.0)), add(wide4_34483, Value(11.0)), Value(((s2_34460 * (n3_34482 - 1.0)) + 20.0)), Value(5.0)}; invoke(t67015, NM(1507), SITE(41517), t67016, uint32_t(5)); }); });
(void)({ const Value t67017 = x_34454; invoke(t67017, NM(161), SITE(41518), nullptr, uint32_t(0)); });
return undefined;
}
// o 109464
Value f4172(Value d_34804, Value s2_34797) { Globals& G = *now_; 
return (less(s2_34797, Value(0.0), 0) ? Value(((G.EL2_3501 - 0.15) - num(d_34804))) : add(Value((G.ER2_3502 + 0.15)), d_34804));
}
// p 109569
Value f4180(double q2_34845, double k_34846, double X_34836, Value o_34837, double r_34839, Value y_34838, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { 
return ({ Value t68036 = add(o_34837, Value(((std::cos(q2_34845) * r_34839) * k_34846))); f4186(Value(X_34836), t68036, add(y_34838, Value(((std::sin(q2_34845) * r_34839) * k_34846))), out10_34755, cache2_34760, sc_34753, S03_34757); });
}
// W8 110310
Value f4292(double a2_35603, Value h4_35604, double M7_35582, double wide4_35579, Value seed2_35581, double H6_35580) { 
return listed({Value(((((a2_35603 / M7_35582) * wide4_35579) * 4.0) + double(i32(num(seed2_35581)) & i32(63.0)))), Value(((num(h4_35604) * H6_35580) * 1.4))});
}
// function 110268
Value w4303(const Call& c) { (void)c;   const double M7_35643 = num(c.fn->held_()[0]); const double X_35636 = num(c.fn->held_()[1]); const double r_35639 = num(c.fn->held_()[2]); const double z_35637 = num(c.fn->held_()[3]); const double b_35640 = num(c.fn->held_()[4]); const Value side7_35638 = c.fn->held_()[5]; const double y_35644 = num(c.fn->held_()[6]); const Value sc_35559 = c.fn->held_()[7]; const Value out10_35563 = c.fn->held_()[8];  Value __35649 = c[0]; Value i_35650 = c[1]; 
double g_35651 = ((num(i_35650) / M7_35643) * 6.2832); double x_35652 = (X_35636 + (r_35639 * std::cos(g_35651))); double v_35653 = (z_35637 + ((b_35640 * std::sin(g_35651)) * (1.0 + (0.16 * std::sin(((g_35651 * 3.0) + X_35636)))))); Value q2_35654 = f4296(x_35652, Value(v_35653), side7_35638, sc_35559, out10_35563);
return listed({({ const Value t69147 = q2_35654; ({ const Value t69148[] = {add(get(q2_35654, NM(182), SITE(42847)), Value(y_35644))}; invoke(t69147, NM(216), SITE(42848), t69148, uint32_t(1)); }); }), Value(Jmod(x_35652, 4000.0)), Value((num(side7_35638) * v_35653))});
}
// r 110282
Value f4306(double e_35679, Value sd_35567, bool swamp2_35671, Value n3_35670, double j_35673) { Globals& G = *now_; 
return ({ const Value t69156[] = {sd_35567, Value((((swamp2_35671 ? 1750.0 : 1730.0) + e_35679) + (num(n3_35670) * 7.0))), Value(j_35673)}; call(G.hash_224, undefined, t69156, uint32_t(3)); });
}
// f3 113013
Value f4378(double i2_36063, double H6_36035, Value top2_36038, double k_36033, Value d_36036, double W8_36034) { 
double y_36064 = Jround(((H6_36035 - 2.0) - (num(element(top2_36038, i2_36063)) * k_36033)));
return ({ Value t69626 = element(top2_36038, i2_36063); add(t69626, Value((({ double t69625 = (f4379(y_36064, H6_36035, d_36036, W8_36034, i2_36063) - 1.0); (t69625 + f4379((y_36064 - 1.0), H6_36035, d_36036, W8_36034, i2_36063)); }) / k_36033))); });
}
// top2 113170
Value f4401(double m4_36197, Value Ol_36111, Value len2_36103) { Globals& G = *now_; 
return element(({ const Value t70565 = Ol_36111; ({ const Value t70566[] = {({ const Value t70567[] = {Value((num(len2_36103) - m4_36197)), Value(1.0), Value((num(len2_36103) - 1.0))}; call(G.clamp4_220, undefined, t70567, uint32_t(3)); })}; invoke(t70565, NM(53), SITE(43669), t70566, uint32_t(1)); }); }), 0.0);
}
// sheetOf2 113443
Value f4460(Value q2_36508, Value sx_36509, double i_36510, double j_36511, Box* trim_36093, Value E2_36091, Value kind3_36360, double M7_36343, Value skin3_36359, Value own8_36098, double zH_36123, Value bay4_36339, Value Hd_36121, Value uH_36128, Value put6_36142, Value V3_36141, Value len2_36103, double kS_36105, double S37_36097, double sideY_36106, double TT_36099, double tw_36107, double kE_36109, double th2_36108) { 
if (truthy(({ const Value t70876 = ({ const Value t70863 = ({ const Value t70862 = trim_36093->v; !truthy(t70862) ? t70862 : get(E2_36091, NM(821), SITE(43801)); }); !truthy(t70863) ? t70863 : Value(!truthy(element(kind3_36360, i_36510))); }); !truthy(t70876) ? t70876 : Value(((j_36511 >= M7_36343) ? ({ Value t70866 = element(get(element(q2_36508, 0.0), NM(221), SITE(43802)), 2.0); less(t70866, element(({ const Value t70864 = get(E2_36091, NM(821), SITE(43803)); ({ const Value t70865[] = {Value((-1.0))}; invoke(t70864, NM(53), SITE(43804), t70865, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t70869 = element(get(element(q2_36508, 2.0), NM(221), SITE(43805)), 2.0); less(t70869, Value((num(element(({ const Value t70867 = get(E2_36091, NM(821), SITE(43806)); ({ const Value t70868[] = {Value((-1.0))}; invoke(t70867, NM(53), SITE(43807), t70868, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t70872 = element(get(element(q2_36508, 0.0), NM(221), SITE(43808)), 1.0); less(t70872, Value((num(({ const Value t70871 = ({ const Value t70870 = get(E2_36091, NM(497), SITE(43809)); truthy(t70870) ? t70870 : get(E2_36091, NM(655), SITE(43810)); }); truthy(t70871) ? t70871 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t70875 = element(get(element(q2_36508, 3.0), NM(221), SITE(43811)), 1.0); less(t70875, Value((num(({ const Value t70874 = ({ const Value t70873 = get(E2_36091, NM(497), SITE(43812)); truthy(t70873) ? t70873 : get(E2_36091, NM(655), SITE(43813)); }); truthy(t70874) ? t70874 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t70877 = listOf(f4319(q2_36508, Value(function(w4461, "", 1, {E2_36091}, 2)))); Value a3_36514 = element(t70877, 0.0); Value r4_36515 = element(t70877, 1.0);
(void)f4453(a3_36514, Value(0.0), sx_36509, Value(2.0), E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
return f4453(r4_36515, Value(0.0), sx_36509, Value(1.0), E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
}
}
if ((j_36511 >= M7_36343)) {
return f4453(q2_36508, element(kind3_36360, i_36510), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
}
const Value t70878 = listOf(f4319(q2_36508, Value(function(w4462, "", 1, {skin3_36359}, 2)))); Value a2_36512 = element(t70878, 0.0); Value r_36513 = element(t70878, 1.0);
(void)f4453(a2_36512, Value(1.0), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
if (!truthy(r_36513)) {
return undefined;
}
(void)({ const Value t70879 = ({ Value t70881 = r_36513; f4319(t70881, Value(function(w4463, "", 1, {skin3_36359}, 2))); }); const Value t70880 = listOf(t70879); a2_36512 = element(t70880, 0.0); r_36513 = element(t70880, 1.0); t70879; });
(void)f4453(a2_36512, Value(2.0), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
if (!truthy(r_36513)) {
return undefined;
}
if (truthy(({ const Value t70884 = ({ const Value t70883 = ({ const Value t70882 = own8_36098; !truthy(t70882) ? t70882 : get(get(E2_36091, NM(1279), SITE(43814)), NM(1802), SITE(43815)); }); !truthy(t70883) ? t70883 : Value((j_36511 >= (M7_36343 - num(get(get(E2_36091, NM(1279), SITE(43816)), NM(1802), SITE(43817)))))); }); !truthy(t70884) ? t70884 : Value(less(element(get(element(r_36513, 0.0), NM(221), SITE(43818)), 2.0), Value(zH_36123), 1)); }))) {
return f4453(r_36513, Value(0.0), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
}
(void)({ const Value t70885 = ({ Value t70887 = r_36513; f4319(t70887, Value(function(w4464, "", 1, {skin3_36359}, 2))); }); const Value t70886 = listOf(t70885); a2_36512 = element(t70886, 0.0); r_36513 = element(t70886, 1.0); t70885; });
(void)({ Value t70888 = a2_36512; f4453(t70888, element(kind3_36360, i_36510), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108); });
(void)f4453(r_36513, Value(3.0), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
return undefined;
}
// function 113655
Value w4509(const Call& c) { (void)c;     Value q2_36826 = c[0]; 
return Value((({ Value t71051 = element(q2_36826, 0.0); (num(t71051) - (num(element(q2_36826, 2.0)) / 2.0)); }) - 1.0));
}
// lit6 133617
Value f4666(Value v_37670, Value k_37668) { 
return ({ const Value t72762 = v_37670; ({ const Value t72763[] = {Value(function(w4667, "", 2, {k_37668}, 2))}; invoke(t72762, NM(16), SITE(44741), t72763, uint32_t(1)); }); });
}
// up6 141857
Value f4746(Value k_38264) { 
return Value(function(w4747, "", 2, {k_38264}, 2));
}
// page4 151349
Value f4835(Value s2_38735, Value arg_38736, Box* own8_38569, Value K_38555, Box* ours3_38579, Box* cap4_38586, Box* sec7_38591, Box* par_38592, Box* ch2_38575, Box* go4_38576, Box* money2_38588, Box* stamp3_38568, Box* low9_38587, Box* HANDS2_38557, Box* ready7_38570, Box* cond2_38577, Box* round53_38589, Box* clamp52_38590, Box* needs2_38593, Box* GEAR2_38559, Box* die2_38574) { Globals& G = *now_; 
const Value t74870 = listOf(({ const Value t74868 = Value(toStr(arg_38736)); ({ const Value t74869[] = {TX(115)}; invoke(t74868, NM(20), SITE(46297), t74869, uint32_t(1)); }); })); Value id_38737 = element(t74870, 0.0); Value key7_38738 = element(t74870, 1.0); Value c2_38739 = ({ const Value t74871[] = {s2_38735, id_38737}; call(own8_38569->v, undefined, t74871, uint32_t(2)); });
if (!truthy(c2_38739)) {
return null;
}
Value base10_38740 = made(SHAPE(707), {TX(1110), Value(1.0), get(c2_38739, NM(110), SITE(46298)), ({ const Value t74872 = K_38555; ({ const Value t74873[] = {c2_38739}; invoke(t74872, NM(1956), SITE(46299), t74873, uint32_t(1)); }); }), listed({TX(192), get(c2_38739, NM(49), SITE(46300))}), TX(2812), ({ const Value t74874[] = {get(c2_38739, NM(110), SITE(46301))}; call(ours3_38579->v, undefined, t74874, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t74878 = get(c2_38739, NM(449), SITE(46302)); !truthy(t74878) ? t74878 : Value(equal(({ Value t74876; t74876 = ({ const Value t74877 = get(c2_38739, NM(1914), SITE(46303)); if (t74877.none()) goto L74875; get(t74877, NM(85), SITE(46304)); }); L74875: t74876; }), TX(2742))); }))) {
return f4846(s2_38735, c2_38739, base10_38740, stamp3_38568, ch2_38575, low9_38587, HANDS2_38557, sec7_38591, par_38592, round53_38589, money2_38588, clamp52_38590);
}
if (truthy(({ const Value t74882 = ({ const Value t74880 = ({ const Value t74879 = key7_38738; !truthy(t74879) ? t74879 : element(G.KITS_90, key7_38738); }); !truthy(t74880) ? t74880 : element(f4859(s2_38735), key7_38738); }); !truthy(t74882) ? t74882 : Value(({ Value t74881 = get(c2_38739, NM(110), SITE(46305)); equal(t74881, get(element(G.KITS_90, key7_38738), NM(6), SITE(46306))); })); }))) {
return f4840(s2_38735, c2_38739, key7_38738, base10_38740, ready7_38570, ch2_38575, cap4_38586, cond2_38577, ours3_38579, sec7_38591, par_38592, money2_38588, stamp3_38568, needs2_38593, K_38555, GEAR2_38559);
}
if (truthy(({ const Value t74884 = ({ const Value t74883 = key7_38738; !truthy(t74883) ? t74883 : element(G.DOOMED_91, key7_38738); }); !truthy(t74884) ? t74884 : Value(equal(f4867(s2_38735, c2_38739, die2_38574), key7_38738)); }))) {
return f4850(s2_38735, c2_38739, key7_38738, base10_38740, HANDS2_38557, ch2_38575, stamp3_38568);
}
if (truthy(({ const Value t74886 = ({ const Value t74885 = get(c2_38739, NM(385), SITE(46307)); !truthy(t74885) ? t74885 : get(c2_38739, NM(449), SITE(46308)); }); !truthy(t74886) ? t74886 : Value(!truthy(get(c2_38739, NM(1928), SITE(46309)))); }))) {
{
Value k_38744 = get(get(c2_38739, NM(449), SITE(46310)), NM(135), SITE(46311));
return ({ Obj* t74887 = object(4); copyInto(t74887, base10_38740); t74887->put(NM(37), glue({({ const Value t74888[] = {get(element(G.KITS_90, k_38744), NM(140), SITE(46312))}; call(cap4_38586->v, undefined, t74888, uint32_t(1)); }), TX(2815), ({ const Value t74889[] = {get(element(G.KITS_90, k_38744), NM(1200), SITE(46313))}; call(cap4_38586->v, undefined, t74889, uint32_t(1)); }), TX(2816)})); t74887->put(NM(1835), listed({listed({TX(2817), glue({({ const Value t74890[] = {({ const Value t74891[] = {get(element(G.KITS_90, k_38744), NM(6), SITE(46314))}; call(par_38592->v, undefined, t74891, uint32_t(1)); })}; call(sec7_38591->v, undefined, t74890, uint32_t(1)); }), TX(2683)})}), listed({TX(2818), glue({({ const Value t74892[] = {({ const Value t74893[] = {get(c2_38739, NM(110), SITE(46315))}; call(par_38592->v, undefined, t74893, uint32_t(1)); })}; call(sec7_38591->v, undefined, t74892, uint32_t(1)); }), TX(2683)})})})); t74887->put(NM(1955), listed({made(SHAPE(708), {TX(2819), TX(2820), listed({({ const Value t74894[] = {TX(2821), listed({TX(2822), get(c2_38739, NM(49), SITE(46316))}), made(SHAPE(709), {Value(G.GASKETS_4566), Value(3.0), Value(1.0), glue({({ const Value t74895[] = {get(element(G.KITS_90, k_38744), NM(140), SITE(46317))}; call(cap4_38586->v, undefined, t74895, uint32_t(1)); }), TX(2823)}), (!truthy(f4856(s2_38735, c2_38739, stamp3_38568)) ? TX(2811) : (truthy(get(c2_38739, NM(1958), SITE(46319))) ? TX(2824) : (less(lengthOf(f4852(s2_38735), SITE(46318)), Value(1.0), 1) ? TX(2825) : TX(2))))})}; call(ch2_38575->v, undefined, t74894, uint32_t(3)); })})})})); Value{t74887}; });
}
}
Value l_38741 = ({ const Value t74898 = ({ const Value t74896 = global(NM(50), SITE(46320)); ({ const Value t74897[] = {G.KITS_90}; invoke(t74896, NM(442), SITE(46321), t74897, uint32_t(1)); }); }); ({ const Value t74899[] = {Value(function(w4836, "", 1, {c2_38739}, 2))}; invoke(t74898, NM(52), SITE(46322), t74899, uint32_t(1)); }); }); Value g_38742 = get(base10_38740, NM(1955), SITE(46323)); Value d_38743 = f4867(s2_38735, c2_38739, die2_38574);
for (Walk t74900(l_38741); t74900.next();) { Value k_38746 = t74900.now();
if (truthy(element(f4859(s2_38735), k_38746))) {
{
Value q2_38747 = element(G.KITS_90, k_38746); Value from3_38748 = ({ const Value t74905 = ({ const Value t74903 = ({ const Value t74901 = global(NM(50), SITE(46324)); ({ const Value t74902[] = {get(q2_38747, NM(100), SITE(46325))}; invoke(t74901, NM(1296), SITE(46326), t74902, uint32_t(1)); }); }); ({ const Value t74904[] = {Value(function(w4837, "", 1, {}, 2))}; invoke(t74903, NM(52), SITE(46327), t74904, uint32_t(1)); }); }); ({ const Value t74906[] = {Value(function(w4838, "", 1, {}, 2))}; invoke(t74905, NM(16), SITE(46328), t74906, uint32_t(1)); }); });
(void)({ const Value t74907 = g_38742; ({ const Value t74908[] = {made(SHAPE(708), {get(q2_38747, NM(64), SITE(46329)), get(q2_38747, NM(37), SITE(46330)), listed({({ const Value t74909[] = {TX(2826), listed({TX(1110), glue({get(c2_38739, NM(49), SITE(46331)), TX(115), k_38746})}), made(SHAPE(710), {glue({TX(2827), f4914(({ const Value t74910[] = {k_38746}; call(G.eveningsOf_4569, undefined, t74910, uint32_t(1)); })), TX(2828), ({ const Value t74911[] = {({ Value t74915 = ({ const Value t74912[] = {k_38746}; call(G.partsOf2_4568, undefined, t74912, uint32_t(1)); }); add(t74915, ({ const Value t74913 = global(NM(14), SITE(46332)); ({ Arr* t74914 = array(1); spread(t74914, from3_38748); const Value t74914r = invoke(t74913, NM(287), SITE(46333), t74914->a, uint32_t(t74914->n)); keep(t74914); t74914r; }); })); })}; call(money2_38588->v, undefined, t74911, uint32_t(1)); }), TX(2829), ({ const Value t74916[] = {({ Value t74920 = ({ const Value t74917[] = {k_38746}; call(G.partsOf2_4568, undefined, t74917, uint32_t(1)); }); add(t74920, ({ const Value t74918 = global(NM(14), SITE(46334)); ({ Arr* t74919 = array(1); spread(t74919, from3_38748); const Value t74919r = invoke(t74918, NM(288), SITE(46335), t74919->a, uint32_t(t74919->n)); keep(t74919); t74919r; }); })); })}; call(money2_38588->v, undefined, t74916, uint32_t(1)); }), TX(2801)})})}; call(go4_38576->v, undefined, t74909, uint32_t(3)); })})})}; invoke(t74907, NM(2), SITE(46336), t74908, uint32_t(1)); }); });
}
}
}
if (truthy(d_38743)) {
{
Value D9_38751 = element(G.DOOMED_91, d_38743); Value x_38752 = get(get(s2_38735, NM(1925), SITE(46337)), NM(1928), SITE(46338)); bool struck_38753 = (!!truthy(x_38752) && !equal(get(x_38752, NM(1492), SITE(46339)), TX(55)));
(void)({ const Value t74921 = g_38742; ({ const Value t74922[] = {made(SHAPE(711), {get(D9_38751, NM(64), SITE(46340)), Value(struck_38753), (struck_38753 ? TX(2830) : get(D9_38751, NM(517), SITE(46341))), listed({({ const Value t74923[] = {(struck_38753 ? TX(2831) : TX(2832)), listed({TX(1110), glue({get(c2_38739, NM(49), SITE(46342)), TX(115), d_38743})})}; call(go4_38576->v, undefined, t74923, uint32_t(2)); })})})}; invoke(t74921, NM(2), SITE(46343), t74922, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t74924 = l_38741; ({ const Value t74925[] = {Value(function(w4839, "", 1, {s2_38735}, 2))}; invoke(t74924, NM(55), SITE(46344), t74925, uint32_t(1)); }); }))) {
(void)({ const Value t74926 = g_38742; ({ const Value t74927[] = {made(SHAPE(708), {(truthy(({ const Value t74928 = f4859(s2_38735); !truthy(t74928) ? t74928 : lengthOf(g_38742, SITE(46345)); })) ? TX(2833) : TX(2834)), TX(2835), listed({({ const Value t74929[] = {TX(2836), listed({TX(2837), get(c2_38739, NM(49), SITE(46346))}), made(SHAPE(712), {Value(1.0), TX(2838)})}; call(ch2_38575->v, undefined, t74929, uint32_t(3)); })})})}; invoke(t74926, NM(2), SITE(46347), t74927, uint32_t(1)); }); });
}
return ({ Obj* t74930 = object(2); copyInto(t74930, base10_38740); t74930->put(NM(37), (truthy(lengthOf(g_38742, SITE(46348))) ? TX(2839) : TX(2840))); Value{t74930}; });
}
Value w4835(const Call& c) { (void)c; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_38555 = c.fn->held_()[1]; Box* ours3_38579 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_38591 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_38592 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_38576 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_38587 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_38557 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_38570 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_38577 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp52_38590 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_38593 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_38559 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_38574 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4835(c[0], c[1], own8_38569, K_38555, ours3_38579, cap4_38586, sec7_38591, par_38592, ch2_38575, go4_38576, money2_38588, stamp3_38568, low9_38587, HANDS2_38557, ready7_38570, cond2_38577, round53_38589, clamp52_38590, needs2_38593, GEAR2_38559, die2_38574)); }
// function 151212
Value w4905(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_38557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_38930 = c[0]; Value x_38931 = c[1]; 
return ({ Value t75450 = add(n3_38930, get(x_38931, NM(477), SITE(46842))); add(t75450, Value(({ double t75449 = ({ Value t75448 = get(x_38931, NM(1957), SITE(46843)); (num(t75448) * G.HOURS3_4567); }); (t75449 * num(get(get(HANDS2_38557->v, NM(1978), SITE(46844)), NM(1589), SITE(46845)))); }))); });
}
// function 152667
Value w4974(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39136 = c[0]; 
return ({ const Value t75879[] = {get(c2_39136, NM(110), SITE(47297))}; call(G.kitOf_92, undefined, t75879, uint32_t(1)); });
}
// finish 153567
Value f5066(Value s2_39480, Value car3_39481, Value what_39482, Value chance_39483, Value who4_39484) { Globals& G = *now_; 
Value c2_39485 = ({ Value t76986 = G.CARS4_4610; element(t76986, get(car3_39481, NM(110), SITE(48214))); }); Value f3_39486 = element(G.FAULTS_4632, what_39482); Value bad_39487 = ({ const Value t76987[] = {s2_39480, chance_39483}; call(G.hit_4606, undefined, t76987, uint32_t(2)); }); double top2_39488 = (truthy(bad_39487) ? 80.0 : 97.0);
Value t_39489 = TX(2);
Value g_39490 = ({ const Value t76993 = ({ Value t76989; t76989 = ({ const Value t76992 = ({ const Value t76990 = get(car3_39481, NM(1911), SITE(48215)); ({ const Value t76991[] = {Value(function(w5067, "", 1, {what_39482}, 2))}; invoke(t76990, NM(355), SITE(48216), t76991, uint32_t(1)); }); }); if (t76992.none()) goto L76988; get(t76992, NM(236), SITE(48217)); }); L76988: t76989; }); !t76993.none() ? t76993 : Value(1.0); });
if (truthy(({ const Value t76994 = listed({TX(3202), TX(3193), TX(3192)}); ({ const Value t76995[] = {what_39482}; invoke(t76994, NM(277), SITE(48218), t76995, uint32_t(1)); }); }))) {
(void)({ const double t76996 = 0.0; set(car3_39481, NM(1056), Value(t76996), SITE(48219)); t76996; });
}

if (truthy(f3_39486)) {
{
(void)({ const Value t76999 = ({ const Value t76997 = get(car3_39481, NM(1911), SITE(48220)); ({ const Value t76998[] = {Value(function(w5070, "", 1, {what_39482}, 2))}; invoke(t76997, NM(52), SITE(48221), t76998, uint32_t(1)); }); }); set(car3_39481, NM(1911), t76999, SITE(48222)); t76999; });
if (equal(what_39482, TX(2748))) {
(void)({ const double t77000 = top2_39488; set(car3_39481, NM(1918), Value(t77000), SITE(48223)); t77000; });
}
if (equal(what_39482, TX(1220))) {
(void)({ const double t77001 = top2_39488; set(car3_39481, NM(1920), Value(t77001), SITE(48224)); t77001; });
}
if (equal(what_39482, TX(3026))) {
(void)({ const double t77003 = Jround(({ Value t77002 = get(car3_39481, NM(1839), SITE(48225)); Jmax(num(t77002), (44.0 + (18.0 * num(g_39490)))); })); set(car3_39481, NM(1839), Value(t77003), SITE(48226)); t77003; });
}
(void)(t_39489 = glue({get(({ const Value t77004[] = {what_39482, get(car3_39481, NM(110), SITE(48227))}; call(G.faultOf_4642, undefined, t77004, uint32_t(2)); }), NM(64), SITE(48228)), TX(3203)}));
}
}
if (equal(what_39482, TX(3202))) {
{
(void)f5068(TX(2751), car3_39481);
(void)({ const double t77006 = Jround(({ Value t77005 = get(car3_39481, NM(1839), SITE(48229)); Jmax(num(t77005), (truthy(bad_39487) ? 66.0 : 80.0)); })); set(car3_39481, NM(1839), Value(t77006), SITE(48230)); t77006; });
if (!equal(get(c2_39485, NM(56), SITE(48231)), TX(1159))) {
(void)({ const double t77007 = Jmax(0.0, Jmin(num(get(car3_39481, NM(1500), SITE(48232))), 550.0)); set(car3_39481, NM(1500), Value(t77007), SITE(48233)); t77007; });
}
(void)(t_39489 = (equal(get(c2_39485, NM(56), SITE(48234)), TX(1159)) ? TX(3204) : TX(3205)));
}
}
if (equal(what_39482, TX(3193))) {
{
(void)f5068(TX(2751), car3_39481);
(void)({ const double t77008 = (truthy(bad_39487) ? 88.0 : 100.0); set(car3_39481, NM(1839), Value(t77008), SITE(48235)); t77008; });
(void)({ const double t77009 = (equal(get(c2_39485, NM(56), SITE(48236)), TX(1159)) ? 9999.0 : 0.0); set(car3_39481, NM(1500), Value(t77009), SITE(48237)); t77009; });
(void)({ const Value t77010 = null; set(car3_39481, NM(588), t77010, SITE(48238)); t77010; });
(void)(t_39489 = (equal(get(c2_39485, NM(56), SITE(48240)), TX(1159)) ? TX(3206) : glue({TX(3207), ({ const Value t77011[] = {get(car3_39481, NM(110), SITE(48239)), TX(3208), TX(3209)}; call(G.by2_4627, undefined, t77011, uint32_t(3)); }), TX(2801)})));
}
}
if (equal(what_39482, TX(3192))) {
{
(void)f5068(TX(2751), car3_39481);
(void)eraseName(car3_39481, NM(1960));
(void)({ const Value t77012 = null; set(car3_39481, NM(588), t77012, SITE(48241)); t77012; });
(void)({ const double t77014 = Jround(num(({ const Value t77013[] = {s2_39480, Value(42.0), Value(78.0)}; call(G.between5_4605, undefined, t77013, uint32_t(3)); }))); set(car3_39481, NM(1839), Value(t77014), SITE(48242)); t77014; });
(void)({ const double t77015 = 9999.0; set(car3_39481, NM(1500), Value(t77015), SITE(48243)); t77015; });
if (truthy(({ const Value t77016[] = {s2_39480, Value(0.3)}; call(G.hit_4606, undefined, t77016, uint32_t(2)); }))) {
(void)({ const Value t77017 = get(car3_39481, NM(1911), SITE(48244)); ({ const Value t77018[] = {made(SHAPE(696), {({ const Value t77019[] = {s2_39480, (truthy(({ const Value t77020 = get(get(G.FAULTS_4632, NM(1807), SITE(48245)), NM(295), SITE(48246)); ({ const Value t77021[] = {({ const Value t77022[] = {get(car3_39481, NM(110), SITE(48247))}; call(G.engineOf_88, undefined, t77022, uint32_t(1)); })}; invoke(t77020, NM(277), SITE(48248), t77021, uint32_t(1)); }); })) ? listed({TX(3210), TX(3026)}) : listed({TX(3211), TX(3212), TX(763), TX(3026)}))}; call(G.pick4_4604, undefined, t77019, uint32_t(2)); }), Value(false)})}; invoke(t77017, NM(2), SITE(48249), t77018, uint32_t(1)); }); });
}
if (truthy(({ const Value t77023[] = {car3_39481, TX(3026)}; call(G.has7_4681, undefined, t77023, uint32_t(2)); }))) {
(void)({ const double t77024 = Jmin(num(get(car3_39481, NM(1839), SITE(48250))), 40.0); set(car3_39481, NM(1839), Value(t77024), SITE(48251)); t77024; });
}
(void)(t_39489 = TX(3213));
}
}
if (equal(what_39482, TX(51))) {
{
(void)f5068(TX(51), car3_39481);
(void)({ const double t77025 = top2_39488; set(car3_39481, NM(1846), Value(t77025), SITE(48252)); t77025; });
(void)(t_39489 = TX(3214));
}
}
if (equal(what_39482, TX(2728))) {
{
(void)f5068(TX(2908), car3_39481);
(void)({ const double t77026 = top2_39488; set(car3_39481, NM(1918), Value(t77026), SITE(48253)); t77026; });
(void)(t_39489 = TX(3215));
}
}
if (equal(what_39482, TX(2726))) {
{
(void)f5068(TX(2752), car3_39481);
(void)({ const double t77027 = top2_39488; set(car3_39481, NM(1920), Value(t77027), SITE(48254)); t77027; });
(void)(t_39489 = TX(3216));
}
}
if (equal(what_39482, TX(1446))) {
{
(void)({ const double t77030 = ({ Value t77029 = get(car3_39481, NM(6), SITE(48255)); Jmax(num(t77029), (truthy(({ const bool t77028 = equal(who4_39484, TX(2884)); t77028 ? Value(t77028) : bad_39487; })) ? 78.0 : 92.0)); }); set(car3_39481, NM(6), Value(t77030), SITE(48256)); t77030; });
(void)({ const Value t77033 = ({ const Value t77031 = get(car3_39481, NM(1911), SITE(48257)); ({ const Value t77032[] = {Value(function(w5071, "", 1, {}, 2))}; invoke(t77031, NM(52), SITE(48258), t77032, uint32_t(1)); }); }); set(car3_39481, NM(1911), t77033, SITE(48259)); t77033; });
(void)(t_39489 = TX(3217));
}
}
if (truthy(({ const Value t77034 = listed({TX(3202), TX(3193), TX(3192)}); ({ const Value t77035[] = {what_39482}; invoke(t77034, NM(277), SITE(48260), t77035, uint32_t(1)); }); }))) {
(void)({ const double t77036 = (equal(who4_39484, TX(2886)) ? 0.8 : ((equal(who4_39484, TX(2880)) && less(get(s2_39480, NM(1971), SITE(48261)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_39481, NM(1919), Value(t77036), SITE(48262)); t77036; });
}
if (truthy(bad_39487)) {
(void)({ const Value t77037 = get(car3_39481, NM(1911), SITE(48263)); ({ const Value t77038[] = {made(SHAPE(696), {TX(3218), Value(false)})}; invoke(t77037, NM(2), SITE(48264), t77038, uint32_t(1)); }); });
}
(void)({ const Value t77039[] = {s2_39480, who4_39484, get(car3_39481, NM(110), SITE(48265)), get(({ const Value t77040[] = {what_39482, get(car3_39481, NM(110), SITE(48266))}; call(G.jobOf_4643, undefined, t77040, uint32_t(2)); }), NM(64), SITE(48267)), ({ const Value t77041 = element(G.BENCH2_4782, what_39482); truthy(t77041) ? t77041 : listed({TX(3219)}); }), Value((5.0 + (3.0 * num(({ const Value t77042 = listed({TX(3193), TX(3192), TX(51), TX(1446)}); ({ const Value t77043[] = {what_39482}; invoke(t77042, NM(277), SITE(48268), t77043, uint32_t(1)); }); }))))), bad_39487}; call(G.show3_4783, undefined, t77039, uint32_t(7)); });
return t_39489;
}
// function 155456
Value w5169(const Call& c) { Globals& G = *now_; (void)c;     Value h4_39864 = c[0]; 
return Value(!truthy(({ const Value t78755 = G.GONE_4317; ({ const Value t78756[] = {get(h4_39864, NM(110), SITE(50064))}; invoke(t78755, NM(57), SITE(50065), t78756, uint32_t(1)); }); })));
}
// boots 157483
Value f5329(Value c2_40413, Value what_40414) { Globals& G = *now_; 
const Value t80099 = c2_40413; needObject(t80099); Value G16_40415 = get(t80099, NM(425), SITE(51026)); Value X_40416 = ({ const Value t80100[] = {get(G16_40415, NM(82), SITE(51027)), Value((num(get(G16_40415, NM(128), SITE(51028))) - 1.1)), add(get(G16_40415, NM(128), SITE(51029)), Value(1.1))}; call(G.clamp34_4928, undefined, t80100, uint32_t(3)); }); bool clu_40417 = equal(what_40414, TX(2728)); Value mx_40418 = add(X_40416, Value(0.98));
return made(SHAPE(852), {what_40414, listed({add(X_40416, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t80101 = get(c2_40413, NM(1357), SITE(51030)); truthy(t80101) ? t80101 : get(c2_40413, NM(909), SITE(51031)); }), what_40414})}), ({ Arr* t80102 = array(2); spread(t80102, ({ const Value t80103[] = {({ const Value t80104[] = {Value(0.05), Value(1.1)}; call(G.backs2_4919, undefined, t80104, uint32_t(2)); }), TX(3932), Value((-2.0))}; call(G.cue_4923, undefined, t80103, uint32_t(3)); })); spread(t80102, ({ const Value t80105[] = {({ const Value t80106[] = {Value(3.8), Value(4.9)}; call(G.backs2_4919, undefined, t80106, uint32_t(2)); }), TX(3932), Value((-2.0))}; call(G.cue_4923, undefined, t80105, uint32_t(3)); })); Value{t80102}; }), Value(function(w5330, "at", 1, {X_40416, c2_40413, mx_40418, G16_40415, Value(clu_40417)}, 0))});
}
// function 157544
Value w5350(const Call& c) { (void)c;   const Value x_40487 = c.fn->held_()[0]; const Value y_40485 = c.fn->held_()[1]; const bool old3_40484 = truthy(c.fn->held_()[2]); const Value i1_40470 = c.fn->held_()[3]; const Value i2_40471 = c.fn->held_()[4];  Value p_40491 = c[0]; 
(void)({ const Value t80227 = p_40491; ({ const Value t80228[] = {x_40487, Value(0.0), Value(function(w5351, "", 1, {y_40485}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80227, NM(431), SITE(51092), t80228, uint32_t(6)); }); });
(void)({ const Value t80229 = p_40491; ({ const Value t80230[] = {x_40487, y_40485, Value(function(w5352, "", 1, {Value(old3_40484), i1_40470, i2_40471}, 2))}; invoke(t80229, NM(431), SITE(51093), t80230, uint32_t(3)); }); });
return undefined;
}
// function 159493
Value w5488(const Call& c) { (void)c;   const Value w_40964 = c.fn->held_()[0]; const Value k_40961 = c.fn->held_()[1]; const Value X_40962 = c.fn->held_()[2]; const Value P14_40958 = c.fn->held_()[3];  Value p2_40999 = c[0]; 
double L3_41000 = (num(w_40964) / num(k_40961));
(void)({ const Value t81787 = p2_40999; ({ const Value t81788[] = {Value(0.0), Value(0.0), Value(L3_41000), Value(0.13), TX(3820)}; invoke(t81787, NM(126), SITE(51903), t81788, uint32_t(5)); }); });
(void)({ const Value t81789 = p2_40999; ({ const Value t81790[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_41000), Value(0.015)})}), TX(4231), Value(0.01)}; invoke(t81789, NM(183), SITE(51904), t81790, uint32_t(3)); }); });
{ double a2_41001 = (Jmod((num(({ const Value t81792[] = {get(P14_40958, NM(128), SITE(51905))}; call(X_40962, undefined, t81792, uint32_t(1)); })) / num(k_40961)), 1.2) - 1.2);
for (; (a2_41001 < L3_41000); (void)(a2_41001 = (a2_41001 + 1.2))) {
(void)({ const Value t81793 = p2_40999; ({ const Value t81794[] = {Value(a2_41001), Value((-0.02)), Value(0.07), Value(0.15), TX(4232)}; invoke(t81793, NM(126), SITE(51906), t81794, uint32_t(5)); }); });
} }
return undefined;
}
// function 161108
Value w5684(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41518 = c.fn->held_()[0]; const Value t_41527 = c.fn->held_()[1];  Value p_41537 = c[0]; 
return ({ const Value t83013[] = {p_41537, Value((num(get(P14_41518, NM(12), SITE(52633))) - 0.3)), add(get(P14_41518, NM(300), SITE(52634)), Value(0.3)), t_41527}; call(G.ridge2_1575, undefined, t83013, uint32_t(4)); });
}
// engineOut 161629
Value f5799(Value c2_41969) { Globals& G = *now_; 
const Value t83829 = c2_41969; needObject(t83829); Value G16_41970 = get(t83829, NM(425), SITE(53138));
if (truthy(({ const Value t83830 = get(G16_41970, NM(2168), SITE(53139)); !truthy(t83830) ? t83830 : Value(!equal(get(G16_41970, NM(56), SITE(53140)), TX(1285))); }))) {
return f5802(c2_41969, TX(1110));
}
double y02_41971 = (equal(get(G16_41970, NM(56), SITE(53141)), TX(1285)) ? 0.7 : 0.24); Value clear2_41972 = add(get(G16_41970, NM(2180), SITE(53142)), Value(0.12)); const Value t83832 = ({ const Value t83831[] = {G16_41970}; call(G.arch3_5150, undefined, t83831, uint32_t(1)); }); needObject(t83832); Value d_41973 = get(t83832, NM(217), SITE(53143)); Value i_41974 = get(G16_41970, NM(110), SITE(53144));
return made(SHAPE(848), {TX(1110), listed({({ Value t83833 = get(G16_41970, NM(1915), SITE(53145)); add(t83833, Value((num(d_41973) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_41969, NM(909), SITE(53146)), TX(1110)})}), ({ Arr* t83834 = array(3); t83834->push(listed({Value(0.3), TX(4511), Value((-4.0))})); spread(t83834, ({ const Value t83835[] = {({ const Value t83836[] = {Value(0.0), Value(2.5)}; call(G.strokes2_4920, undefined, t83836, uint32_t(2)); }), TX(204)}; call(G.cue_4923, undefined, t83835, uint32_t(2)); })); t83834->push(listed({Value(2.97), TX(3939), Value(0.0), Value(0.5), Value(4.24)})); Value{t83834}; }), Value(function(w5800, "at", 1, {Value(y02_41971), clear2_41972, c2_41969, G16_41970, d_41973, i_41974}, 0))});
}
Value w5799(const Call& c) { (void)c;  return Value(f5799(c[0])); }
// pipe4 161680
Value f5813(Value c2_42022) { Globals& G = *now_; 
const Value t83913 = c2_42022; needObject(t83913); Value G16_42023 = get(t83913, NM(425), SITE(53181)); bool lift6_42024 = equal(get(c2_42022, NM(909), SITE(53182)), TX(2886)); double up6_42025 = (lift6_42024 ? 1.55 : 0.0); double F6_42026 = (lift6_42024 ? 0.0 : (-G.DEEP4_4889)); double X_42027 = (lift6_42024 ? (({ Value t83914 = get(get(G16_42023, NM(533), SITE(53183)), NM(7), SITE(53184)); (num(t83914) - num(get(get(G16_42023, NM(533), SITE(53185)), NM(126), SITE(53186)))); }) - 0.02) : (num(get(G16_42023, NM(128), SITE(53187))) - 1.25)); double y02_42028 = (num(add(Value(up6_42025), get(G16_42023, NM(528), SITE(53188)))) - 0.08); double mx_42029 = (X_42027 + 0.75); Value HITS_42030 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(848), {TX(3931), listed({Value((X_42027 + 0.3)), Value((lift6_42024 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_42022, NM(909), SITE(53189)), TX(3931)})}), ({ Arr* t83915 = array(3); spread(t83915, ({ const Value t83916[] = {HITS_42030, TX(3936)}; call(G.cue_4923, undefined, t83916, uint32_t(2)); })); t83915->push(listed({Value(1.28), TX(3937)})); spread(t83915, ({ const Value t83917[] = {({ const Value t83918[] = {Value(2.82), Value(4.6)}; call(G.backs2_4919, undefined, t83918, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83917, uint32_t(2)); })); Value{t83915}; }), Value(function(w5814, "at", 1, {c2_42022, Value(mx_42029), Value(F6_42026), Value(y02_42028), Value(X_42027), HITS_42030, Value(up6_42025), Value(lift6_42024)}, 0))});
}
Value w5813(const Call& c) { (void)c;  return Value(f5813(c[0])); }
// function 161811
Value w5843(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_42129 = c.fn->held_()[0]; const double u_42131 = num(c.fn->held_()[1]);  Value q2_42132 = c[0]; Value i_42133 = c[1]; 
return ({ const Value t84088[] = {element(all6_42129, i_42133), q2_42132, Value(u_42131)}; call(G.mix27_5137, undefined, t84088, uint32_t(3)); });
}
// function 162645
Value w5873(const Call& c) { (void)c;   Box* s2_42285 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_42285->v = Value(Jmod((num(s2_42285->v) * 16807.0), 2147483647.0)));
return Value((num(s2_42285->v) / 2147483647.0));
}
// function 164145
Value w5883(const Call& c) { (void)c;     Value m4_42336 = c[0]; 
return listed({Value((num(element(m4_42336, 1.0)) / 100.0)), Value((num(element(m4_42336, 2.0)) / 100.0))});
}
// at 164293
Value w5892(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_42378 = c.fn->held_()[0]; const Value y_42371 = c.fn->held_()[1]; const Value back5_42374 = c.fn->held_()[2]; const Value a2_42368 = c.fn->held_()[3]; const Value q2_42367 = c.fn->held_()[4]; const Value kick_42373 = c.fn->held_()[5]; const Value c2_42363 = c.fn->held_()[6]; const Value G16_42366 = c.fn->held_()[7]; const Value d_42364 = c.fn->held_()[8]; const Value A3_42375 = c.fn->held_()[9]; const Value B12_42376 = c.fn->held_()[10]; const Value f3_42369 = c.fn->held_()[11];  Value t_42382 = c[0]; 
Value m3_42383 = (less(t_42382, D9_42378, 0) ? ({ const Value t84547 = y_42371; ({ const Value t84548[] = {Value(Jmin(num(t_42382), num(back5_42374)))}; invoke(t84547, NM(53), SITE(53607), t84548, uint32_t(1)); }); }) : made(SHAPE(921), {TX(2880), a2_42368, Value(1.0), (less(t_42382, add(D9_42378, Value(1.7)), 0) ? TX(941) : TX(988)), Value((num(t_42382) - num(D9_42378)))})); Value s2_42384 = ({ Obj* t84549 = object(7); t84549->put(NM(909), get(q2_42367, NM(909), SITE(53608))); t84549->put(NM(7), add(a2_42368, Value(1.0))); t84549->put(NM(114), Value((-1.0))); t84549->put(NM(113), (truthy(({ const Value t84550[] = {t_42382, add(kick_42373, Value(0.2)), add(kick_42373, Value(2.6))}; call(G.on10_5228, undefined, t84550, uint32_t(3)); })) ? get(q2_42367, NM(2270), SITE(53609)) : get(q2_42367, NM(458), SITE(53610)))); t84549->put(NM(122), t_42382); copyInto(t84549, (truthy(get(q2_42367, NM(499), SITE(53613))) ? made(SHAPE(107), {get(q2_42367, NM(499), SITE(53611)), get(q2_42367, NM(149), SITE(53612))}) : Value(0.0))); copyInto(t84549, (truthy(get(q2_42367, NM(667), SITE(53614))) ? made(SHAPE(259), {Value(1.0)}) : Value(0.0))); Value{t84549}; }); Value o_42385 = ({ const Value t84551[] = {q2_42367, c2_42363, t_42382, kick_42373}; call(G.props_5236, undefined, t84551, uint32_t(4)); }); Value z_42386 = ({ const Value t84552[] = {G16_42366, get(d_42364, NM(235), SITE(53615)), t_42382}; call(G.see2_5241, undefined, t84552, uint32_t(3)); });
if (truthy(({ const Value t84554 = ({ const Value t84553[] = {t_42382, A3_42375, D9_42378}; call(G.on10_5228, undefined, t84553, uint32_t(3)); }); !truthy(t84554) ? t84554 : m3_42383; }))) {
(void)({ const double t84555 = 1.0; set(m3_42383, NM(928), Value(t84555), SITE(53616)); t84555; });
}
return made(SHAPE(1003), {made(SHAPE(1004), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_42382) - num(kick_42373))) * 0.06))))}), ({ Arr* t84556 = array(3); spread(t84556, get(o_42385, NM(2189), SITE(53617))); t84556->push(s2_42384); spread(t84556, (truthy(({ const Value t84557 = m3_42383; !truthy(t84557) ? t84557 : Value(!truthy(get(m3_42383, NM(928), SITE(53618)))); })) ? listed({m3_42383}) : Value(array()))); Value{t84556}; }), get(o_42385, NM(533), SITE(53619)), get(z_42386, NM(450), SITE(53620)), ({ Arr* t84558 = array(3); spread(t84558, get(z_42386, NM(479), SITE(53621))); spread(t84558, (truthy(({ const Value t84559[] = {t_42382, A3_42375, B12_42376}; call(G.on10_5228, undefined, t84559, uint32_t(3)); })) ? listed({Value(function(w5893, "", 1, {f3_42369, d_42364}, 2))}) : Value(array()))); spread(t84558, get(o_42385, NM(359), SITE(53622))); Value{t84558}; })});
}
// function 164393
Value w5910(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42451 = c.fn->held_()[0]; const Value d_42449 = c.fn->held_()[1];  Value p_42476 = c[0]; 
return ({ const Value t84731[] = {p_42476, G16_42451, get(d_42449, NM(235), SITE(53764))}; call(G.floor8_5231, undefined, t84731, uint32_t(3)); });
}
// planOf 166537
Value f5977(Value from3_42692, Value moves_42693) { Globals& G = *now_; 
Value P14_42694 = made(SHAPE(1032), {Value(array()), listed({listed({Value((-1.0)), from3_42692})}), listed({listed({Value((-1.0)), from3_42692})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_42692, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_42695 = Value(0.35); Value v_42696 = from3_42692;
for (Walk t85084(moves_42693); t85084.next();) { const Value t85085 = listOf(t85084.now()); Value what_42698 = element(t85085, 0.0); Value d_42699 = element(t85085, 1.0);
{
Value a2_42700 = ({ const Value t85086[] = {v_42696}; call(G.heapOf_5379, undefined, t85086, uint32_t(1)); }); Value b_42701 = ({ const Value t85087[] = {add(v_42696, d_42699)}; call(G.heapOf_5379, undefined, t85087, uint32_t(1)); }); Value H6_42702 = get(P14_42694, NM(552), SITE(54053)); bool big3_42703 = (std::fabs(num(d_42699)) >= G.PACK_5366); double cross5_42704 = ({ Value t85088 = get(b_42701, NM(2282), SITE(54054)); (num(t85088) - num(get(a2_42700, NM(2282), SITE(54055)))); }); double notes_42705 = Jmin(5.0, std::ceil((std::fabs(num(d_42699)) / 400.0))); Value some2_42706 = ((std::fabs(num(d_42699)) < 100.0) ? TX(4622) : Value(notes_42705)); Value half5_42707 = ((std::fabs(cross5_42704) > 4.0) ? TX(2020) : TX(72)); Value stack3_42708 = (equal(half5_42707, TX(2020)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_42704 > 0.0) ? b_42701 : a2_42700), NM(2282), SITE(54056))), 10.0)))))})); Value t0_42709 = T4_42695;
Box* t_42710 = box(T4_42695);
if ((less(v_42696, Value(0.0), 2) && less(add(v_42696, d_42699), Value(0.0), 1))) {
{
(void)({ const Value t85089 = get(P14_42694, NM(793), SITE(54057)); ({ const Value t85090[] = {listed({t_42710->v, Value(0.0)})}; invoke(t85089, NM(2), SITE(54058), t85090, uint32_t(1)); }); });
(void)({ const Value t85091 = get(P14_42694, NM(2115), SITE(54059)); ({ const Value t85092[] = {listed({add(t_42710->v, Value(0.3)), TX(4403), Value((-6.0)), Value(0.8)})}; invoke(t85091, NM(2), SITE(54060), t85092, uint32_t(1)); }); });
(void)(t_42710->v = add(t_42710->v, Value(0.25)));
}
}
Value go4_42711 = Value(function(w5978, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_42710), 0), H6_42702}, 2));
(void)({ const Value t85093 = H6_42702; ({ const Value t85094[] = {({ Arr* t85095 = array(3); t85095->push(t_42710->v); spread(t85095, G.OFF3_5372); t85095->push((less(d_42699, Value(0.0), 1) ? (((cross5_42704 > 0.0) && big3_42703) ? half5_42707 : some2_42706) : Value(0.0))); Value{t85095}; })}; invoke(t85093, NM(2), SITE(54061), t85094, uint32_t(1)); }); });
if ((less(d_42699, Value(0.0), 1) && big3_42703)) {
{
if ((cross5_42704 > 0.0)) {
{
(void)({ Arr* t85096 = array(3); spread(t85096, stack3_42708); t85096->push(Value(0.0)); t85096->push(Value(0.5)); const Value t85096r = call(go4_42711, undefined, t85096->a, uint32_t(t85096->n)); keep(t85096); t85096r; });
(void)f5979(Value(({ Value t85097 = get(b_42701, NM(2282), SITE(54062)); (num(t85097) * G.PACK_5366); })), TX(673), P14_42694, t_42710);
}
}
(void)({ const Value t85098[] = {Value(G.TIN5_5370), Value(0.25), Value(0.0), Value(0.3)}; call(go4_42711, undefined, t85098, uint32_t(4)); });
(void)f5979(add(v_42696, d_42699), TX(693), P14_42694, t_42710);
}
} else {
if (less(d_42699, Value(0.0), 1)) {
{
(void)({ const Value t85099[] = {Value(G.TIN5_5370), Value(0.27), some2_42706}; call(go4_42711, undefined, t85099, uint32_t(3)); });
(void)({ const Value t85100[] = {Value(G.TIN5_5370), Value(0.215), Value(0.0), Value(0.14)}; call(go4_42711, undefined, t85100, uint32_t(4)); });
(void)({ Value t85102 = ((cross5_42704 > 0.0) ? Value((({ Value t85101 = get(b_42701, NM(2282), SITE(54063)); (num(t85101) * G.PACK_5366); }) - 1.0)) : add(v_42696, d_42699)); f5979(t85102, (equal(some2_42706, TX(4622)) ? TX(951) : TX(693)), P14_42694, t_42710); });
if ((cross5_42704 > 0.0)) {
{
(void)({ const Value t85103[] = {Value(G.TIN5_5370), Value(0.2), TX(72), Value(0.16)}; call(go4_42711, undefined, t85103, uint32_t(4)); });
(void)f5979(({ double t85105 = ({ Value t85104 = get(a2_42700, NM(2282), SITE(54064)); (num(t85104) * G.PACK_5366); }); add(Value(t85105), get(b_42701, NM(1407), SITE(54065))); }), TX(693), P14_42694, t_42710);
(void)({ Arr* t85106 = array(3); spread(t85106, stack3_42708); t85106->push(Value(0.0)); t85106->push(Value(0.34)); const Value t85106r = call(go4_42711, undefined, t85106->a, uint32_t(t85106->n)); keep(t85106); t85106r; });
(void)f5979(add(v_42696, d_42699), TX(673), P14_42694, t_42710);
}
}
}
} else {
if (truthy(({ const bool t85107 = (cross5_42704 < 0.0); !t85107 ? Value(t85107) : get(a2_42700, NM(2282), SITE(54066)); }))) {
{
(void)({ Arr* t85108 = array(3); spread(t85108, stack3_42708); t85108->push((big3_42703 ? half5_42707 : TX(72))); t85108->push(Value(0.5)); const Value t85108r = call(go4_42711, undefined, t85108->a, uint32_t(t85108->n)); keep(t85108); t85108r; });
(void)f5979(({ Value t85110 = get(a2_42700, NM(1407), SITE(54067)); add(t85110, Value(({ Value t85109 = get(b_42701, NM(2282), SITE(54068)); (num(t85109) * G.PACK_5366); }))); }), TX(673), P14_42694, t_42710);
(void)({ const Value t85111[] = {Value(G.TIN5_5370), Value(0.24), (big3_42703 ? half5_42707 : Value(notes_42705)), Value(0.34)}; call(go4_42711, undefined, t85111, uint32_t(4)); });
(void)f5979(add(v_42696, d_42699), TX(693), P14_42694, t_42710);
}
} else {
{
(void)({ const Value t85112[] = {Value(G.TIN5_5370), Value(0.27), Value(0.0)}; call(go4_42711, undefined, t85112, uint32_t(3)); });
(void)({ const Value t85113[] = {Value(G.TIN5_5370), Value(0.205), (less(get(a2_42700, NM(167), SITE(54069)), Value(0.0), 1) ? some2_42706 : Value(0.0)), Value(0.14)}; call(go4_42711, undefined, t85113, uint32_t(4)); });
(void)({ Value t85114 = add(v_42696, d_42699); f5979(t85114, (equal(some2_42706, TX(4622)) ? TX(951) : TX(693)), P14_42694, t_42710); });
(void)({ const Value t85115[] = {Value(G.TIN5_5370), Value(0.27), (less(get(a2_42700, NM(167), SITE(54070)), Value(0.0), 1) ? some2_42706 : Value(0.0)), Value(0.12)}; call(go4_42711, undefined, t85115, uint32_t(4)); });
}
}
}
}
(void)({ const Value t85116 = get(P14_42694, NM(2103), SITE(54071)); ({ const Value t85117[] = {listed({element(({ const Value t85118 = get(P14_42694, NM(520), SITE(54072)); ({ const Value t85119[] = {Value((-1.0))}; invoke(t85118, NM(53), SITE(54073), t85119, uint32_t(1)); }); }), 0.0), add(v_42696, d_42699)})}; invoke(t85116, NM(2), SITE(54074), t85117, uint32_t(1)); }); });
(void)({ Arr* t85120 = array(3); spread(t85120, G.OFF3_5372); t85120->push(Value(0.0)); t85120->push(Value(0.4)); const Value t85120r = call(go4_42711, undefined, t85120->a, uint32_t(t85120->n)); keep(t85120); t85120r; });
(void)({ const Value t85121 = get(P14_42694, NM(909), SITE(54075)); ({ const Value t85122[] = {listed({t0_42709, what_42698})}; invoke(t85121, NM(2), SITE(54076), t85122, uint32_t(1)); }); });
(void)({ const Value t85123 = get(P14_42694, NM(1993), SITE(54077)); ({ const Value t85124[] = {listed({add(t0_42709, Value(0.1)), what_42698, d_42699})}; invoke(t85123, NM(2), SITE(54078), t85124, uint32_t(1)); }); });
(void)({ const Value t85125 = get(P14_42694, NM(2115), SITE(54079)); ({ const Value t85126[] = {listed({add(t0_42709, Value(0.2)), TX(4408), Value((-9.0)), Value(0.4)})}; invoke(t85125, NM(2), SITE(54080), t85126, uint32_t(1)); }); });
(void)(v_42696 = add(v_42696, d_42699));
if ((less(v_42696, Value(0.0), 2) && ((num(v_42696) - num(d_42699)) > 0.0))) {
{
(void)({ const Value t85127 = get(P14_42694, NM(793), SITE(54081)); ({ const Value t85128[] = {listed({t_42710->v, Value(1.0)})}; invoke(t85127, NM(2), SITE(54082), t85128, uint32_t(1)); }); });
(void)({ const Value t85129 = get(P14_42694, NM(2115), SITE(54083)); ({ const Value t85130[] = {listed({add(t_42710->v, Value(0.36)), TX(4403), Value((-2.0)), Value(0.85)})}; invoke(t85129, NM(2), SITE(54084), t85130, uint32_t(1)); }); });
(void)({ const Value t85131 = add(t_42710->v, Value(0.45)); set(P14_42694, NM(2283), t85131, SITE(54085)); t85131; });
}
}
(void)(T4_42695 = add(t_42710->v, Value(0.04)));
}
}
double f3_42697 = Jmin(1.0, (6.4 / num(T4_42695)));
for (Walk t85132(listed({TX(4623), TX(4624), TX(4625), TX(2748), TX(4626), TX(4627), TX(4628)})); t85132.next();) { Value k_42719 = t85132.now();
for (Walk t85133(element(P14_42694, k_42719)); t85133.next();) { Value q2_42720 = t85133.now();
if (less(element(q2_42720, 0.0), Value(0.0), 1)) {
(void)({ const Value t85134 = q2_42720; const Value t85135 = Value(0.0); const Value t85136 = element(t85134, t85135); const double t85137 = (num(t85136) * f3_42697); put(t85134, t85135, Value(t85137)); t85137; });
}
}
}
if (truthy(get(P14_42694, NM(2283), SITE(54086)))) {
(void)({ const Value t85138 = P14_42694; const Value t85140 = get(t85138, NM(2283), SITE(54087)); const double t85141 = (num(t85140) * f3_42697); set(t85138, NM(2283), Value(t85141), SITE(54088)); t85141; });
}
(void)({ const double t85143 = ({ double t85142 = (num(T4_42695) * f3_42697); (t85142 + (truthy(get(P14_42694, NM(2283), SITE(54089))) ? 3.0 : 0.9)); }); set(P14_42694, NM(75), Value(t85143), SITE(54090)); t85143; });
return P14_42694;
}
// v 63
Value w6119(const Call& c) { (void)c; Value self = c.self;    Value kmh_43181 = c[0]; Value t87395 = c[1]; if (t87395.undef()) t87395 = Value(0.0); Value d_43182 = t87395; 
return ({ const Value t87396 = Value((num(kmh_43181) * num(get(self, NM(135), SITE(56510))))); ({ const Value t87397[] = {d_43182}; invoke(t87396, NM(174), SITE(56511), t87397, uint32_t(1)); }); });
}
// at 447
Value w6157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_43282 = c[0]; Value v_43283 = c[1]; Value span7_43284 = c[2]; Value dec_43285 = c[3]; Value t87763 = c[4]; if (t87763.undef()) t87763 = ({ const Value t87764 = global(NM(1028), SITE(56892)); invoke(t87764, NM(939), SITE(56893), nullptr, uint32_t(0)); }); Value now4_43286 = t87763; 
double unit3_43287 = Jpow(10.0, (-num(dec_43285)));
Value o_43288 = element(get(self, NM(235), SITE(56894)), k_43282);
if (((!truthy(o_43288) || ((num(now4_43286) - num(get(o_43288, NM(122), SITE(56895)))) > 400.0)) || less(now4_43286, get(o_43288, NM(122), SITE(56896)), 0))) {
(void)(o_43288 = ({ Value t87768 = get(self, NM(235), SITE(56898)); ({ const Value t87767 = made(SHAPE(1082), {v_43283, Value(0.0), Value(0.0), v_43283, now4_43286, Value(num(({ const Value t87765 = v_43283; ({ const Value t87766[] = {dec_43285}; invoke(t87765, NM(174), SITE(56897), t87766, uint32_t(1)); }); }))), Value(0.0)}); put(t87768, k_43282, t87767); t87767; }); }));
}
double dt_43289 = ((num(now4_43286) - num(get(o_43288, NM(122), SITE(56899)))) / 1000.0);
if ((dt_43289 > 0.0)) {
{
double step4_43291 = (num(v_43283) - num(get(o_43288, NM(1630), SITE(56900))));
(void)({ const Value t87769 = o_43288; const Value t87771 = get(t87769, NM(217), SITE(56901)); const Value t87772 = add(t87771, Value(({ double t87773 = ((step4_43291 / dt_43289) - num(get(o_43288, NM(217), SITE(56902)))); (t87773 * f6158(Value(2.2), dt_43289)); }))); set(t87769, NM(217), t87772, SITE(56903)); t87772; });
(void)({ const Value t87774 = o_43288; const Value t87776 = get(t87774, NM(115), SITE(56904)); const Value t87777 = add(t87776, Value(({ double t87780 = ({ double t87779 = ({ double t87778 = std::fabs((step4_43291 - (num(get(o_43288, NM(217), SITE(56905))) * dt_43289))); Jmin(t87778, (num(span7_43284) * 0.1)); }); (t87779 - num(get(o_43288, NM(115), SITE(56906)))); }); (t87780 * f6158(Value(0.6), dt_43289)); }))); set(t87774, NM(115), t87777, SITE(56907)); t87777; });
double real3_43292 = Jmax(0.0, ({ double t87781 = std::fabs(num(get(o_43288, NM(217), SITE(56908)))); (t87781 - ((num(get(o_43288, NM(115), SITE(56909))) * 0.25) / dt_43289)); }));
double go4_43293 = ((Jsign(num(get(o_43288, NM(217), SITE(56910)))) * real3_43292) * dt_43289); double left_43294 = (num(v_43283) - num(get(o_43288, NM(7), SITE(56911))));
if (((go4_43293 * left_43294) > 0.0)) {
(void)({ const Value t87782 = o_43288; const Value t87784 = get(t87782, NM(7), SITE(56912)); const Value t87785 = add(t87784, Value(((std::fabs(go4_43293) < std::fabs(left_43294)) ? go4_43293 : left_43294))); set(t87782, NM(7), t87785, SITE(56913)); t87785; });
}
(void)({ const Value t87786 = o_43288; const Value t87788 = get(t87786, NM(7), SITE(56914)); const Value t87789 = add(t87788, Value(({ double t87791 = (num(v_43283) - num(get(o_43288, NM(7), SITE(56915)))); (t87791 * f6158(({ Value t87790 = get(self, NM(2467), SITE(56916)); add(t87790, Value(((num(get(self, NM(2468), SITE(56917))) * real3_43292) / num(span7_43284)))); }), dt_43289)); }))); set(t87786, NM(7), t87789, SITE(56918)); t87789; });
(void)({ const Value t87792 = v_43283; set(o_43288, NM(1630), t87792, SITE(56919)); t87792; });
(void)({ const Value t87793 = now4_43286; set(o_43288, NM(122), t87793, SITE(56920)); t87793; });
}
}
if ((less(now4_43286, get(o_43288, NM(494), SITE(56921)), 3) && ({ double t87795 = std::fabs(({ Value t87794 = get(o_43288, NM(7), SITE(56922)); (num(t87794) - num(get(o_43288, NM(329), SITE(56923)))); })); (t87795 > Jmax((unit3_43287 * 0.7), (num(get(o_43288, NM(115), SITE(56924))) * 0.8))); }))) {
{
(void)({ Value t87799 = o_43288; ({ const double t87798 = num(({ const Value t87796 = get(o_43288, NM(7), SITE(56925)); ({ const Value t87797[] = {dec_43285}; invoke(t87796, NM(174), SITE(56926), t87797, uint32_t(1)); }); })); set(t87799, NM(329), Value(t87798), SITE(56927)); t87798; }); });
(void)({ Value t87801 = o_43288; ({ const Value t87800 = add(now4_43286, get(self, NM(304), SITE(56928))); set(t87801, NM(494), t87800, SITE(56929)); t87800; }); });
}
}
return get(o_43288, NM(329), SITE(56930));
}
// draw 701
Value w6201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43420 = c[0]; 
Value x_43421 = ({ const Value t88049 = get(self, NM(77), SITE(57161)); invoke(t88049, NM(1188), SITE(57162), nullptr, uint32_t(0)); });
if (truthy(({ const bool t88053 = (!truthy(x_43421) || !truthy(get(self, NM(128), SITE(57163)))); t88053 ? Value(t88053) : ({ const Value t88052 = ({ const Value t88050 = get(G.HUD_63, NM(218), SITE(57164)); !truthy(t88050) ? t88050 : Value(!truthy(get(self, NM(568), SITE(57165)))); }); !truthy(t88052) ? t88052 : Value(!truthy(({ const Value t88051 = get(G.EYE_73, NM(1783), SITE(57166)); !truthy(t88051) ? t88051 : get(G.low_60, NM(2366), SITE(57167)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t88054 = get(self, NM(568), SITE(57168)); truthy(t88054) ? t88054 : get(G.low_60, NM(2366), SITE(57169)); }))) {
return ({ const Value t88055 = self; ({ const Value t88056[] = {x_43421, t_43420}; invoke(t88055, NM(246), SITE(57170), t88056, uint32_t(2)); }); });
}
const Value t88057 = get(self, NM(77), SITE(57171)); needObject(t88057); Value w_43422 = get(t88057, NM(4), SITE(57172)); Value h4_43423 = get(t88057, NM(182), SITE(57173)); double L3_43424 = std::ceil((num(lengthOf(get(self, NM(128), SITE(57174)), SITE(57175))) / 2.0)); Value row7_43425 = ({ const Value t88058 = get(self, NM(1380), SITE(57176)); !truthy(t88058) ? t88058 : lengthOf(get(self, NM(128), SITE(57177)), SITE(57178)); }); Value cw_43426 = (truthy(row7_43425) ? Value(((num(w_43422) - (14.0 * (num(row7_43425) - 1.0))) / num(row7_43425))) : ({ const Value t88059[] = {w_43422}; call(G.flank_69, undefined, t88059, uint32_t(1)); })); double ch2_43427 = (truthy(row7_43425) ? 62.0 : Jmin(66.0, (num(h4_43423) / 4.0))); double y02_43428 = ((num(h4_43423) - (ch2_43427 * 4.0)) / 2.0); double fs_43430 = Jmin(Jmin(25.0, (ch2_43427 * 0.42)), Jmax(13.0, ((ch2_43427 - 31.0) / 0.82)));
if (truthy(({ const Value t88060 = get(get(self, NM(77), SITE(57179)), NM(2362), SITE(57180)); truthy(t88060) ? t88060 : Value(!truthy(get(self, NM(2471), SITE(57181)))); }))) {
{
(void)({ const Value t88062 = ({ const Value t88061[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t88061, uint32_t(2)); }); set(x_43421, NM(24), t88062, SITE(57182)); t88062; });
double n3_43432 = (num(get(({ const Value t88063 = x_43421; ({ const Value t88064[] = {TX(10)}; invoke(t88063, NM(26), SITE(57183), t88064, uint32_t(1)); }); }), NM(27), SITE(57184))) / 100.0); double dot3_43433 = (num(get(({ const Value t88065 = x_43421; ({ const Value t88066[] = {TX(2801)}; invoke(t88065, NM(26), SITE(57185), t88066, uint32_t(1)); }); }), NM(27), SITE(57186))) / 100.0); double minus_43434 = (num(get(({ const Value t88067 = x_43421; ({ const Value t88068[] = {TX(4796)}; invoke(t88067, NM(26), SITE(57187), t88068, uint32_t(1)); }); }), NM(27), SITE(57188))) / 100.0);
(void)({ const Value t88070 = ({ const Value t88069[] = {Value(12.0)}; call(G.F_31, undefined, t88069, uint32_t(1)); }); set(x_43421, NM(24), t88070, SITE(57189)); t88070; });
(void)({ const Value t88073 = ({ const Value t88071 = get(self, NM(128), SITE(57190)); ({ const Value t88072[] = {Value(function(w6203, "", 1, {Value(dot3_43433), Value(minus_43434), Value(n3_43432), Value(fs_43430), cw_43426, x_43421}, 2))}; invoke(t88071, NM(16), SITE(57191), t88072, uint32_t(1)); }); }); set(self, NM(2471), t88073, SITE(57192)); t88073; });
}
}
(void)({ const Value t88074 = get(self, NM(77), SITE(57193)); ({ const Value t88075[] = {Value(function(w6206, "", 1, {Value(ch2_43427), Value(fs_43430), cw_43426, row7_43425, h4_43423, Value(L3_43424), w_43422, Value(y02_43428), self}, 2))}; invoke(t88074, NM(2470), SITE(57194), t88075, uint32_t(1)); }); });
if (truthy(get(G.EYE_73, NM(101), SITE(57195)))) {
{
(void)({ const Value t88076 = TX(1869); set(x_43421, NM(220), t88076, SITE(57196)); t88076; });
(void)({ const Value t88077 = glue({TX(5099), Value((1.0 - (0.72 * num(get(G.EYE_73, NM(101), SITE(57197)))))), TX(21)}); set(x_43421, NM(25), t88077, SITE(57198)); t88077; });
(void)({ const Value t88078 = x_43421; ({ const Value t88079[] = {Value(0.0), Value(0.0), w_43422, h4_43423}; invoke(t88078, NM(44), SITE(57199), t88079, uint32_t(4)); }); });
(void)({ const Value t88080 = TX(97); set(x_43421, NM(220), t88080, SITE(57200)); t88080; });
}
}
(void)({ const Value t88081 = get(self, NM(128), SITE(57201)); ({ const Value t88082[] = {Value(function(w6208, "", 2, {Value(ch2_43427), t_43420, cw_43426, x_43421, row7_43425, h4_43423, Value(L3_43424), w_43422, Value(y02_43428), self}, 2))}; invoke(t88081, NM(21), SITE(57202), t88082, uint32_t(1)); }); });
(void)({ const double t88083 = 1.0; set(x_43421, NM(45), Value(t88083), SITE(57203)); t88083; });
return undefined;
}
// max 2522
Value w6372(const Call& c) { (void)c;      
return Value(9000.0);
}
// disc 4091
Value w6472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45221 = c[0]; Value py2_45222 = c[1]; Value r_45223 = c[2]; Value c2_45224 = c[3]; 
if (truthy(({ const Value t92147 = self; ({ const Value t92148[] = {px3_45221, py2_45222}; invoke(t92147, NM(928), SITE(59726), t92148, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45225 = get(self, NM(7), SITE(59727));
(void)({ const Value t92149 = c2_45224; set(x_45225, NM(25), t92149, SITE(59728)); t92149; });
(void)({ const Value t92150 = x_45225; invoke(t92150, NM(159), SITE(59729), nullptr, uint32_t(0)); });
(void)({ const Value t92151 = x_45225; ({ const Value t92152[] = {px3_45221, py2_45222, r_45223, Value(0.0), Value(G.TAU2_95)}; invoke(t92151, NM(175), SITE(59730), t92152, uint32_t(5)); }); });
(void)({ const Value t92153 = x_45225; invoke(t92153, NM(161), SITE(59731), nullptr, uint32_t(0)); });
return undefined;
}
// bright 4391
Value w6507(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45444 = c[0]; 
return Value(less(get(({ const Value t92557[] = {c2_45444}; call(G.hue_109, undefined, t92557, uint32_t(1)); }), NM(183), SITE(60015)), Value(0.24), 1));
}
// live 4838
Value w6566(const Call& c) { Globals& G = *now_; (void)c;     Value p_45681 = c[0]; Value S37_45682 = c[1]; Value D9_45683 = c[2]; Value v_45684 = c[3]; 
(void)({ const Value t93228 = p_45681; ({ const Value t93229[] = {get(v_45684, NM(35), SITE(60442)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t93230 = v_45684; ({ const Value t93231[] = {TX(5902), TX(5903)}; invoke(t93230, NM(239), SITE(60443), t93231, uint32_t(2)); }); }), TX(5904), made(SHAPE(1115), {Value(18.0)})}; invoke(t93228, NM(2515), SITE(60444), t93229, uint32_t(7)); }); });
(void)({ const Value t93232 = p_45681; ({ const Value t93233[] = {get(v_45684, NM(899), SITE(60445)), Value((-31.0)), Value(60.5), Value(14.5), TX(5902), TX(5904), made(SHAPE(1116), {Value(3.0), Value(33.0)})}; invoke(t93232, NM(2515), SITE(60446), t93233, uint32_t(7)); }); });
(void)({ const Value t93234 = p_45681; ({ const Value t93235[] = {get(v_45684, NM(2516), SITE(60447)), Value((-31.0)), Value(72.8), Value(6.4), TX(5905), made(SHAPE(1117), {Value(1.0), Value(33.0)})}; invoke(t93234, NM(37), SITE(60448), t93235, uint32_t(6)); }); });
(void)({ const Value t93236 = p_45681; ({ const Value t93237[] = {Value((-44.0)), Value(0.0), ({ const Value t93238 = p_45681; ({ const Value t93239[] = {S37_45682, get(v_45684, NM(0), SITE(60449))}; invoke(t93238, NM(1385), SITE(60450), t93239, uint32_t(2)); }); }), TX(5178), Value(86.0), Value(5.6), TX(5906), Value(0.0)}; invoke(t93236, NM(552), SITE(60451), t93237, uint32_t(8)); }); });
(void)({ const Value t93240 = p_45681; ({ const Value t93241[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5160)}; invoke(t93240, NM(231), SITE(60452), t93241, uint32_t(4)); }); });
(void)({ const Value t93242 = p_45681; ({ const Value t93243[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5907)}; invoke(t93242, NM(47), SITE(60453), t93243, uint32_t(5)); }); });
(void)({ const Value t93244 = p_45681; ({ const Value t93245[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93246[] = {get(v_45684, NM(122), SITE(60454)), D9_45683}; call(G.press_118, undefined, t93246, uint32_t(2)); }), TX(5906)}; invoke(t93244, NM(2513), SITE(60455), t93245, uint32_t(7)); }); });
(void)({ const Value t93247 = p_45681; ({ const Value t93248[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93249[] = {get(v_45684, NM(122), SITE(60456))}; call(G.water_116, undefined, t93249, uint32_t(1)); }), TX(5906)}; invoke(t93247, NM(2513), SITE(60457), t93248, uint32_t(7)); }); });
(void)({ const Value t93250 = p_45681; ({ const Value t93251[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93252[] = {get(v_45684, NM(122), SITE(60458))}; call(G.oilP_114, undefined, t93252, uint32_t(1)); }), TX(5906)}; invoke(t93250, NM(2513), SITE(60459), t93251, uint32_t(7)); }); });
return undefined;
}
// front 5253
Value w6591(const Call& c) { Globals& G = *now_; (void)c;     Value p_45833 = c[0]; Value S37_45834 = c[1]; 
Value R3_45835 = get(S37_45834, NM(1097), SITE(60849));
(void)({ const double t93898 = 0.9; set(get(p_45833, NM(7), SITE(60850)), NM(45), Value(t93898), SITE(60851)); t93898; });
(void)({ const Value t93899 = p_45833; ({ const Value t93900[] = {S37_45834, Value((num(R3_45835) * 0.54)), Value((num(R3_45835) * 0.86)), Value(81.6), Value(4.4), TX(6032)}; invoke(t93899, NM(901), SITE(60852), t93900, uint32_t(6)); }); });
(void)({ const Value t93901 = p_45833; ({ const Value t93902[] = {S37_45834, Value((num(R3_45835) * 0.86)), R3_45835, Value(81.6), Value(4.4), TX(6033)}; invoke(t93901, NM(901), SITE(60853), t93902, uint32_t(6)); }); });
Value a2_45836 = ({ const Value t93903 = p_45833; ({ const Value t93904[] = {S37_45834, R3_45835}; invoke(t93903, NM(1385), SITE(60854), t93904, uint32_t(2)); }); }); double c2_45837 = std::cos(num(a2_45836)); double s2_45838 = std::sin(num(a2_45836));
(void)({ const Value t93905 = p_45833; ({ const Value t93906[] = {TX(6034), Value(4.4), Value((c2_45837 * 64.0)), Value((s2_45838 * 64.0)), Value((c2_45837 * 84.0)), Value((s2_45838 * 84.0))}; invoke(t93905, NM(48), SITE(60855), t93906, uint32_t(6)); }); });
Value b_45839 = ({ const Value t93907[] = {Value((-149.0))}; call(G.clk_97, undefined, t93907, uint32_t(1)); }); double d_45840 = std::cos(num(b_45839)); double e_45841 = std::sin(num(b_45839));
(void)({ const Value t93908 = p_45833; ({ const Value t93909[] = {TX(6035), Value(2.6), Value((d_45840 * 78.0)), Value((e_45841 * 78.0)), Value((d_45840 * 92.0)), Value((e_45841 * 92.0))}; invoke(t93908, NM(48), SITE(60856), t93909, uint32_t(6)); }); });
(void)({ const double t93910 = 1.0; set(get(p_45833, NM(7), SITE(60857)), NM(45), Value(t93910), SITE(60858)); t93910; });
return undefined;
}
// live 5557
Value w6614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45980 = c[0]; Value S37_45981 = c[1]; Value D9_45982 = c[2]; Value v_45983 = c[3]; 
Value t_45984 = get(v_45983, NM(122), SITE(61104)); Value V3_45985 = ({ const Value t94310 = self; ({ const Value t94311[] = {D9_45982}; invoke(t94310, NM(2205), SITE(61105), t94311, uint32_t(1)); }); }); Value R3_45986 = TX(6103);
for (Walk t94312(listed({listed({Value((-74.0)), ({ const Value t94314[] = {t_45984}; call(G.water_116, undefined, t94314, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t94315[] = {t_45984, D9_45982}; call(G.fuel_117, undefined, t94315, uint32_t(2)); })})})); t94312.next();) { const Value t94313 = listOf(t94312.now()); Value m3_45987 = element(t94313, 0.0); Value f3_45988 = element(t94313, 1.0);
{
Value w_45989 = ({ const Value t94316[] = {Value((212.0 - (64.0 * num(({ const Value t94317[] = {f3_45988, Value((-0.02)), Value(1.02)}; call(G.clamp2_96, undefined, t94317, uint32_t(3)); })))))}; call(G.clk_97, undefined, t94316, uint32_t(1)); }); double c2_45990 = std::cos(num(w_45989)); double s2_45991 = std::sin(num(w_45989));
(void)({ const Value t94318 = p_45980; ({ const Value t94319[] = {R3_45986, Value(2.0), add(m3_45987, Value((c2_45990 * 59.0))), Value((s2_45991 * 59.0)), add(m3_45987, Value((c2_45990 * 51.0))), Value((s2_45991 * 51.0))}; invoke(t94318, NM(48), SITE(61106), t94319, uint32_t(6)); }); });
}
}
(void)({ const Value t94320 = p_45980; ({ const Value t94321[] = {get(v_45983, NM(35), SITE(61107)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t94322 = v_45983; ({ const Value t94323[] = {TX(6095), TX(1566)}; invoke(t94322, NM(239), SITE(61108), t94323, uint32_t(2)); }); }), made(SHAPE(1156), {Value(600.0), Value(26.0)})}; invoke(t94320, NM(37), SITE(61109), t94321, uint32_t(6)); }); });
(void)({ const Value t94324[] = {p_45980, get(v_45983, NM(899), SITE(61110)), Value(74.0), Value(27.0), Value(17.0), TX(6095), Value(34.0)}; call(G.num2_133, undefined, t94324, uint32_t(7)); });
(void)({ const Value t94330 = listed({listed({TX(5473), ({ const Value t94325 = get(v_45983, NM(101), SITE(61111)); !truthy(t94325) ? t94325 : Value(!truthy(get(t_45984, NM(2321), SITE(61112)))); })}), listed({TX(5473), ({ const Value t94328 = ({ const Value t94326 = get(v_45983, NM(101), SITE(61113)); !truthy(t94326) ? t94326 : get(t_45984, NM(2321), SITE(61114)); }); !truthy(t94328) ? t94328 : Value(less(({ const Value t94327 = get(t_45984, NM(2480), SITE(61115)); truthy(t94327) ? t94327 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t94329 = get(v_45983, NM(101), SITE(61116)); !truthy(t94329) ? t94329 : Value(!!truthy(get(t_45984, NM(2521), SITE(61117)))); })})}); ({ const Value t94331[] = {Value(function(w6615, "", 2, {p_45980}, 2))}; invoke(t94330, NM(21), SITE(61118), t94331, uint32_t(1)); }); });
for (Walk t94332(listed({listed({Value((-74.0)), ({ const Value t94334 = p_45980; ({ const Value t94335[] = {S37_45981, get(v_45983, NM(0), SITE(61119))}; invoke(t94334, NM(1385), SITE(61120), t94335, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t94336 = p_45980; ({ const Value t94337[] = {V3_45985, Value(({ Value t94338 = get(v_45983, NM(1829), SITE(61121)); (num(t94338) * num(get(G.U_21, NM(135), SITE(61122)))); }))}; invoke(t94336, NM(1385), SITE(61123), t94337, uint32_t(2)); }); })})})); t94332.next();) { const Value t94333 = listOf(t94332.now()); Value m3_45995 = element(t94333, 0.0); Value w_45996 = element(t94333, 1.0);
{
(void)({ const Value t94339 = p_45980; ({ const Value t94340[] = {m3_45995, Value(0.0), w_45996, TX(5178), Value(55.0), Value(3.6), R3_45986, Value(0.0)}; invoke(t94339, NM(552), SITE(61124), t94340, uint32_t(8)); }); });
(void)({ const Value t94341 = p_45980; ({ const Value t94342[] = {m3_45995, Value(0.0), Value(10.0), TX(5209)}; invoke(t94341, NM(231), SITE(61125), t94342, uint32_t(4)); }); });
(void)({ const Value t94343 = p_45980; ({ const Value t94344[] = {m3_45995, Value(0.0), Value(10.0), Value(0.9), TX(6104)}; invoke(t94343, NM(47), SITE(61126), t94344, uint32_t(5)); }); });
}
}
return undefined;
}
// function 5724
Value w6634(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46062 = c.fn->held_()[0]; const Value S37_46060 = c.fn->held_()[1]; const Value p_46059 = c.fn->held_()[2];  Value i_46064 = c[0]; Value f3_46065 = c[1]; 
if (truthy(({ const Value t94567 = v_46062; ({ const Value t94568[] = {Value((num(f3_46065) * num(get(S37_46060, NM(288), SITE(61282)))))}; invoke(t94567, NM(204), SITE(61283), t94568, uint32_t(1)); }); }))) {
(void)({ const Value t94569 = self; ({ const Value t94570[] = {p_46059, f3_46065, (({ double t94571 = (num(f3_46065) * num(get(S37_46060, NM(288), SITE(61284)))); less(Value(t94571), get(S37_46060, NM(1097), SITE(61285)), 3); }) ? TX(5846) : TX(5902))}; invoke(t94569, NM(1601), SITE(61286), t94570, uint32_t(3)); }); });
}
return undefined;
}
// X 6056
Value w6674(const Call& c) { (void)c;     Value f3_46219 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_46219))));
}
// draw 6502
Value w6722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46436 = c[0]; Value o_46437 = c[1]; Value dt_46438 = c[2]; 
if (truthy(({ const Value t95638 = get(self, NM(930), SITE(62042)); !truthy(t95638) ? t95638 : Value((({ Value t95636 = get(self, NM(329), SITE(62043)); !equal(t95636, get(self, NM(565), SITE(62044))); }) || ({ Value t95637 = get(self, NM(2544), SITE(62045)); !equal(t95637, get(self, NM(107), SITE(62046))); }))); }))) {
(void)({ const Value t95639 = self; ({ const Value t95640[] = {get(self, NM(930), SITE(62047)), get(self, NM(2543), SITE(62048))}; invoke(t95639, NM(2314), SITE(62049), t95640, uint32_t(2)); }); });
}
Value x_46439 = ({ const Value t95641 = get(self, NM(77), SITE(62050)); invoke(t95641, NM(1188), SITE(62051), nullptr, uint32_t(0)); });
{
bool on14_46474 = !!truthy(get(t_46436, NM(1394), SITE(62052)));
if ((on14_46474 && !truthy(get(self, NM(101), SITE(62053))))) {
(void)({ const double t95642 = 1.5; set(self, NM(608), Value(t95642), SITE(62054)); t95642; });
}
(void)({ const bool t95643 = on14_46474; set(self, NM(101), Value(t95643), SITE(62055)); t95643; });
if (less(get(self, NM(608), SITE(62056)), Value(0.0), 1)) {
(void)({ const Value t95644 = self; const Value t95646 = get(t95644, NM(608), SITE(62057)); const double t95647 = (num(t95646) - num(dt_46438)); set(t95644, NM(608), Value(t95647), SITE(62058)); t95647; });
}
}
if ((!truthy(x_46439) || !truthy(get(self, NM(930), SITE(62059))))) {
return undefined;
}
Value D9_46440 = get(self, NM(217), SITE(62060)); Value S37_46441 = get(self, NM(601), SITE(62061)); Value red_46442 = get(S37_46441, NM(1097), SITE(62062)); Value want_46443 = ({ const Value t95648 = get(o_46437, NM(22), SITE(62063)); truthy(t95648) ? t95648 : TX(1351); }); bool help_46444 = (!equal(get(o_46437, NM(271), SITE(62064)), Value(false)) && !equal(want_46443, TX(3235))); Value kind3_46445 = (!help_46444 ? TX(3235) : (equal(want_46443, TX(1351)) ? get(D9_46440, NM(94), SITE(62065)) : want_46443)); bool row7_46446 = (!equal(kind3_46445, TX(3235)) && !equal(kind3_46445, TX(1422))); Value best2_46447 = (less(get(t_46436, NM(2394), SITE(62067)), Value(0.0), 1) ? get(t_46436, NM(2394), SITE(62066)) : Value((num(red_46442) * 0.985)));
Value quiet4_46448 = get(self, NM(2102), SITE(62068));
if (((((!equal(get(self, NM(1380), SITE(62069)), Value(row7_46446)) || ({ Value t95649 = get(self, NM(1200), SITE(62070)); !equal(t95649, get(self, NM(30), SITE(62071))); })) || !equal(get(self, NM(2378), SITE(62072)), quiet4_46448)) || ({ Value t95650 = get(self, NM(187), SITE(62073)); !equal(t95650, (truthy(get(G.EYE_73, NM(1783), SITE(62075))) ? get(G.HUD_63, NM(187), SITE(62074)) : Value(0.0))); })) || ({ Value t95652 = get(self, NM(2341), SITE(62076)); !equal(t95652, ({ Value t95651 = get(G.U_21, NM(1019), SITE(62077)); add(t95651, get(G.U_21, NM(115), SITE(62078))); })); }))) {
{
(void)({ const Value t95654 = ({ Value t95653 = get(G.U_21, NM(1019), SITE(62079)); add(t95653, get(G.U_21, NM(115), SITE(62080))); }); set(self, NM(2341), t95654, SITE(62081)); t95654; });
(void)({ const bool t95655 = row7_46446; set(self, NM(1380), Value(t95655), SITE(62082)); t95655; });
(void)({ const Value t95656 = get(self, NM(30), SITE(62083)); set(self, NM(1200), t95656, SITE(62084)); t95656; });
(void)({ const Value t95657 = quiet4_46448; set(self, NM(2378), t95657, SITE(62085)); t95657; });
(void)({ const Value t95658 = (truthy(get(G.EYE_73, NM(1783), SITE(62087))) ? get(G.HUD_63, NM(187), SITE(62086)) : Value(0.0)); set(self, NM(187), t95658, SITE(62088)); t95658; });
(void)({ const bool t95659 = true; set(get(self, NM(77), SITE(62089)), NM(2362), Value(t95659), SITE(62090)); t95659; });
}
}
Value L3_46449 = ({ const Value t95660 = self; ({ const Value t95661[] = {Value(row7_46446)}; invoke(t95660, NM(929), SITE(62091), t95661, uint32_t(1)); }); }); bool on13_46450 = !!truthy(get(t_46436, NM(1394), SITE(62092)));
Value A3_46451 = get(o_46437, NM(257), SITE(62093)); double dusk4_46452 = (truthy(A3_46451) ? (1.0 - num(({ const Value t95662 = global(NM(14), SITE(62094)); ({ Arr* t95663 = array(1); spread(t95663, get(A3_46451, NM(490), SITE(62095))); const Value t95663r = invoke(t95662, NM(288), SITE(62096), t95663->a, uint32_t(t95663->n)); keep(t95663); t95663r; }); }))) : 0.0); bool night11_46453 = (dusk4_46452 > 0.02); double shine3_46454 = (night11_46453 ? ({ Value t95666 = ({ const Value t95664[] = {get(A3_46451, NM(101), SITE(62097))}; call(G.clamp2_96, undefined, t95664, uint32_t(1)); }); (num(t95666) * num(({ const Value t95665[] = {Value(((dusk4_46452 - 0.12) / 0.4))}; call(G.clamp2_96, undefined, t95665, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t95675 = get(get(self, NM(77), SITE(62098)), NM(2362), SITE(62099)); truthy(t95675) ? t95675 : Value(({ Value t95674 = get(self, NM(2546), SITE(62100)); !equal(t95674, ({ Value t95673 = add(({ Value t95668; t95668 = ({ const Value t95669 = A3_46451; if (t95669.none()) goto L95667; get(t95669, NM(115), SITE(62101)); }); L95667: t95668; }), TX(488)); add(t95673, ({ Value t95671; t95671 = ({ const Value t95672 = A3_46451; if (t95672.none()) goto L95670; get(t95672, NM(181), SITE(62102)); }); L95670: t95671; })); })); })); }))) {
{
(void)({ const bool t95676 = false; set(self, NM(2547), Value(t95676), SITE(62103)); t95676; });
(void)({ const Value t95684 = ({ Value t95683 = add(({ Value t95678; t95678 = ({ const Value t95679 = A3_46451; if (t95679.none()) goto L95677; get(t95679, NM(115), SITE(62104)); }); L95677: t95678; }), TX(488)); add(t95683, ({ Value t95681; t95681 = ({ const Value t95682 = A3_46451; if (t95682.none()) goto L95680; get(t95682, NM(181), SITE(62105)); }); L95680: t95681; })); }); set(self, NM(2546), t95684, SITE(62106)); t95684; });
}
}
(void)({ const Value t95685 = get(self, NM(77), SITE(62107)); ({ const Value t95686[] = {Value(function(w6723, "", 1, {L3_46449, quiet4_46448, D9_46440, S37_46441, self}, 2))}; invoke(t95685, NM(2470), SITE(62108), t95686, uint32_t(1)); }); });
double air_46455 = num((night11_46453 ? ({ const Value t95687 = global(NM(14), SITE(62109)); ({ Arr* t95688 = array(1); spread(t95688, get(A3_46451, NM(490), SITE(62110))); const Value t95688r = invoke(t95687, NM(288), SITE(62111), t95688->a, uint32_t(t95688->n)); keep(t95688); t95688r; }); }) : Value(1.0))); Value self2_46456 = (truthy(({ const bool t95691 = on13_46450; !t95691 ? Value(t95691) : ({ const Value t95690 = get(D9_46440, NM(1954), SITE(62113)); truthy(t95690) ? t95690 : get(D9_46440, NM(2536), SITE(62114)); }); })) ? (truthy(get(D9_46440, NM(1954), SITE(62112))) ? ({ const Value t95689[] = {Value(0.5), Value(0.9), Value(shine3_46454)}; call(G.mix_98, undefined, t95689, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_46457 = Jmax(air_46455, num(self2_46456)); Value last4_46458 = (night11_46453 ? ({ const Value t95692[] = {Value(unlit2_46457), Value(1.0), Value((truthy(get(D9_46440, NM(1954), SITE(62115))) ? 0.0 : shine3_46454))}; call(G.mix_98, undefined, t95692, uint32_t(3)); }) : Value(1.0)); double first3_46459 = ((night11_46453 && !truthy(get(D9_46440, NM(1954), SITE(62116)))) ? Jmin(1.0, (num(({ const Value t95693[] = {Value(unlit2_46457), Value(Jmax(air_46455, 0.02)), Value(shine3_46454)}; call(G.mix_98, undefined, t95693, uint32_t(3)); })) / num(last4_46458))) : 1.0);
Value dim12_46460 = Value(function(w6725, "dim12", 1, {A3_46451, x_46439, self}, 2));
if (night11_46453) {
{
(void)({ const Value t95694[] = {Value(first3_46459)}; call(dim12_46460, undefined, t95694, uint32_t(1)); });
if (((shine3_46454 > 0.01) && !truthy(get(D9_46440, NM(1954), SITE(62117))))) {
(void)({ const Value t95695 = self; ({ const Value t95696[] = {x_46439, D9_46440, S37_46441, L3_46449, get(A3_46451, NM(115), SITE(62118)), Value(shine3_46454), get(A3_46451, NM(181), SITE(62119))}; invoke(t95695, NM(239), SITE(62120), t95696, uint32_t(7)); }); });
}
}
}
double sw_46461 = (less(get(self, NM(608), SITE(62122)), Value(0.3), 1) ? std::sin(({ Value t95698 = ({ const Value t95697[] = {Value(((1.5 - num(get(self, NM(608), SITE(62121)))) / 1.2))}; call(G.clamp2_96, undefined, t95697, uint32_t(1)); }); (num(t95698) * G.PI_94); })) : 0.0); double aim2_46462 = ({ Value t95700 = ({ const Value t95699 = get(t_46436, NM(0), SITE(62123)); truthy(t95699) ? t95699 : Value(0.0); }); Jmax(num(t95700), (sw_46461 * num(get(S37_46441, NM(288), SITE(62124))))); }); bool test_46463 = (on13_46450 && less(get(self, NM(608), SITE(62125)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_46440, NM(2503), SITE(62126)))), TX(1754))) {
{
if (({ Value t95705 = ({ const Value t95701 = self; const Value t95703 = get(t95701, NM(1998), SITE(62127)); const Value t95704 = add(t95703, dt_46438); set(t95701, NM(1998), t95704, SITE(62128)); t95704; }); less(t95705, Value(((1.0 / num(get(D9_46440, NM(2503), SITE(62129)))) - 0.002)), 3); })) {
{
(void)({ const double t95706 = 0.0; set(self, NM(1998), Value(t95706), SITE(62130)); t95706; });
(void)({ const double t95707 = aim2_46462; set(self, NM(1443), Value(t95707), SITE(62131)); t95707; });
}
}
(void)({ const Value t95708 = get(self, NM(1443), SITE(62132)); set(self, NM(115), t95708, SITE(62133)); t95708; });
}
} else {
if (less(dt_46438, Value(0.12), 1)) {
{
(void)({ const double t95709 = aim2_46462; set(self, NM(115), Value(t95709), SITE(62134)); t95709; });
(void)({ const double t95710 = 0.0; set(self, NM(2542), Value(t95710), SITE(62135)); t95710; });
}
} else {
{
const Value t95713 = listOf(({ const Value t95712 = ({ Value t95711 = G.MOVE_137; element(t95711, get(D9_46440, NM(2503), SITE(62136))); }); truthy(t95712) ? t95712 : get(G.MOVE_137, NM(414), SITE(62137)); })); Value q2_46482 = element(t95713, 0.0); Value z_46483 = element(t95713, 1.0); Value wob_46484 = element(t95713, 2.0); double m3_46485 = std::ceil((num(dt_46438) / 0.006)); double e_46486 = (num(dt_46438) / m3_46485);
{ double i_46487 = 0.0;
for (; (i_46487 < m3_46485); (i_46487 = (i_46487 + 1.0))) {
{
(void)({ const Value t95715 = self; const Value t95717 = get(t95715, NM(2542), SITE(62138)); const Value t95718 = add(t95717, Value((({ double t95721 = ({ double t95719 = (num(q2_46482) * num(q2_46482)); (t95719 * (aim2_46462 - num(get(self, NM(115), SITE(62139))))); }); (t95721 - ({ double t95720 = ((2.0 * num(z_46483)) * num(q2_46482)); (t95720 * num(get(self, NM(2542), SITE(62140)))); })); }) * e_46486))); set(t95715, NM(2542), t95718, SITE(62141)); t95718; });
(void)({ const Value t95722 = self; const Value t95724 = get(t95722, NM(115), SITE(62142)); const Value t95725 = add(t95724, Value((num(get(self, NM(2542), SITE(62143))) * e_46486))); set(t95722, NM(115), t95725, SITE(62144)); t95725; });
}
} }
if (!(std::fabs(num(get(self, NM(115), SITE(62145)))) < 1000000.0)) {
{
(void)({ const double t95726 = aim2_46462; set(self, NM(115), Value(t95726), SITE(62146)); t95726; });
(void)({ const double t95727 = 0.0; set(self, NM(2542), Value(t95727), SITE(62147)); t95727; });
}
}
(void)({ const Value t95729 = add(({ const Value t95728 = get(self, NM(1136), SITE(62148)); truthy(t95728) ? t95728 : Value(0.0); }), dt_46438); set(self, NM(1136), t95729, SITE(62149)); t95729; });
(void)({ const double t95735 = (truthy(({ const Value t95734 = wob_46484; !truthy(t95734) ? t95734 : get(t_46436, NM(2321), SITE(62154)); })) ? ({ double t95733 = ({ double t95731 = ((num(wob_46484) * num(get(S37_46441, NM(288), SITE(62150)))) * 0.0028); (t95731 * ({ double t95730 = std::sin((num(get(self, NM(1136), SITE(62151))) * 41.0)); (t95730 + std::sin((num(get(self, NM(1136), SITE(62152))) * 67.0))); })); }); (t95733 * num(({ const Value t95732[] = {Value((1.4 - ((aim2_46462 / num(get(S37_46441, NM(1097), SITE(62153)))) * 1.6)))}; call(G.clamp2_96, undefined, t95732, uint32_t(1)); }))); }) : 0.0); set(self, NM(2548), Value(t95735), SITE(62155)); t95735; });
}
}
}
double rpm_46464 = Jmax(0.0, num(({ Value t95737 = get(self, NM(115), SITE(62156)); add(t95737, ({ const Value t95736 = get(self, NM(2548), SITE(62157)); truthy(t95736) ? t95736 : Value(0.0); })); })));
if (less(Value(rpm_46464), get(self, NM(420), SITE(62158)), 1)) {
{
(void)({ const double t95738 = rpm_46464; set(self, NM(420), Value(t95738), SITE(62159)); t95738; });
(void)({ const double t95739 = 1.4; set(self, NM(2541), Value(t95739), SITE(62160)); t95739; });
}
} else {
if ((({ const Value t95740 = self; const Value t95742 = get(t95740, NM(2541), SITE(62161)); const double t95743 = (num(t95742) - num(dt_46438)); set(t95740, NM(2541), Value(t95743), SITE(62162)); t95743; }) < 0.0)) {
(void)({ const Value t95744 = self; const Value t95746 = get(t95744, NM(420), SITE(62163)); const Value t95747 = add(t95746, Value(({ double t95748 = (rpm_46464 - num(get(self, NM(420), SITE(62164)))); (t95748 * Jmin(1.0, (num(dt_46438) * 3.0))); }))); set(t95744, NM(420), t95747, SITE(62165)); t95747; });
}
}
(void)({ const Value t95749 = self; const Value t95751 = get(t95749, NM(363), SITE(62166)); const Value t95752 = add(t95751, Value(((({ double t95754 = Jmin(((num(({ const Value t95753 = get(t_46436, NM(0), SITE(62167)); truthy(t95753) ? t95753 : Value(0.0); })) / 60.0) * num(dt_46438)), 0.4); (t95754 * G.TAU2_95); }) / 40.0) * 6.0))); set(t95749, NM(363), t95752, SITE(62168)); t95752; });
(void)({ const Value t95755 = self; const Value t95757 = get(t95755, NM(835), SITE(62169)); const Value t95758 = add(t95757, dt_46438); set(t95755, NM(835), t95758, SITE(62170)); t95758; });
bool flash4_46465 = (Jmod(double(i32((num(get(self, NM(835), SITE(62171))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_46466 = ({ const Value t95759 = get(get(self, NM(930), SITE(62172)), NM(927), SITE(62173)); !truthy(t95759) ? t95759 : Value(equal(get(t_46436, NM(35), SITE(62174)), Value((-1.0)))); }); Value dark5_46467 = ({ const bool t95761 = !on13_46450; !t95761 ? Value(t95761) : ({ const Value t95760 = get(D9_46440, NM(2536), SITE(62175)); truthy(t95760) ? t95760 : get(D9_46440, NM(1954), SITE(62176)); }); });
Value gear_46468 = (equal(get(t_46436, NM(35), SITE(62181)), Value((-1.0))) ? (truthy(get(get(self, NM(930), SITE(62177)), NM(927), SITE(62178))) ? TX(1440) : TX(16)) : (!truthy(get(t_46436, NM(35), SITE(62180))) ? TX(17) : Value(toStr(get(t_46436, NM(35), SITE(62179)))))); double speed_46469 = (truthy(prop2_46466) ? (Jround((num(({ const Value t95762 = get(self, NM(760), SITE(62182)); ({ const Value t95763[] = {TX(1752), ({ const Value t95764 = get(t_46436, NM(0), SITE(62183)); truthy(t95764) ? t95764 : Value(0.0); }), get(S37_46441, NM(288), SITE(62184)), Value(0.0)}; invoke(t95762, NM(53), SITE(62185), t95763, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t95765 = get(self, NM(760), SITE(62186)); ({ const Value t95766[] = {TX(1609), Value(({ Value t95768 = ({ const Value t95767 = get(t_46436, NM(1829), SITE(62187)); truthy(t95767) ? t95767 : Value(0.0); }); (num(t95768) * num(get(G.U_21, NM(135), SITE(62188)))); })), Value(300.0), Value(0.0)}; invoke(t95765, NM(53), SITE(62189), t95766, uint32_t(4)); }); })))));
Value Q2_46470 = ({ const Value t95770 = self; Value t95769 = get(t95770, NM(554), SITE(62190)); if (!truthy(t95769)) { t95769 = Value(object()); set(t95770, NM(554), t95769, SITE(62191)); } t95769; });
for (Walk t95771(listed({listed({TX(5072), Value(0.0), Value(9.0)}), listed({TX(5070), Value(20.0), Value(5.0)}), listed({TX(5074), Value(20.0), Value(5.0)}), listed({TX(5065), Value(0.0), Value(4.0)}), listed({TX(1211), Value(0.0), Value(22.0)}), listed({TX(4902), Value((-1.0)), Value(22.0)})})); t95771.next();) { const Value t95772 = listOf(t95771.now()); Value k0_46488 = element(t95772, 0.0); Value rest5_46489 = element(t95772, 1.0); Value q2_46490 = element(t95772, 2.0);
{
Value to_46491 = (on13_46450 ? ({ const Value t95773 = element(t_46436, k0_46488); !t95773.none() ? t95773 : rest5_46489; }) : rest5_46489);
(void)({ const Value t95777 = (({ Value t95776 = element(Q2_46470, k0_46488); equal(t95776, ({ 0.0; undefined; })); }) ? to_46491 : ({ Value t95775 = element(Q2_46470, k0_46488); add(t95775, Value(({ double t95774 = (num(to_46491) - num(element(Q2_46470, k0_46488))); (t95774 * Jmin(1.0, (num(dt_46438) * num(q2_46490)))); }))); })); put(Q2_46470, k0_46488, t95777); t95777; });
}
}
Value v_46471 = made(SHAPE(1193), {({ Obj* t95778 = object(3); copyInto(t95778, t_46436); copyInto(t95778, Q2_46470); t95778->put(NM(547), (on13_46450 ? ({ const Value t95779 = get(t_46436, NM(547), SITE(62192)); truthy(t95779) ? t95779 : Value(0.0); }) : Value(0.0))); Value{t95778}; }), dt_46438, Value(on13_46450), Value((test_46463 && !!truthy(get(D9_46440, NM(2536), SITE(62193))))), Value(rpm_46464), Value((rpm_46464 > (num(red_46442) * 1.005))), Value(std::fabs(num(({ const Value t95780 = get(t_46436, NM(1829), SITE(62194)); truthy(t95780) ? t95780 : Value(0.0); })))), (truthy(({ const Value t95782 = dark5_46467; truthy(t95782) ? t95782 : quiet4_46448; })) ? TX(2) : (truthy(({ const bool t95781 = test_46463; !t95781 ? Value(t95781) : get(D9_46440, NM(2536), SITE(62195)); })) ? TX(5144) : gear_46468)), (truthy(({ const Value t95784 = dark5_46467; truthy(t95784) ? t95784 : quiet4_46448; })) ? TX(2) : (truthy(({ const bool t95783 = test_46463; !t95783 ? Value(t95783) : get(D9_46440, NM(2536), SITE(62196)); })) ? TX(6312) : Value(speed_46469))), (truthy(quiet4_46448) ? TX(2) : (truthy(prop2_46466) ? TX(5084) : get(G.U_21, NM(115), SITE(62197)))), (truthy(dark5_46467) ? TX(2) : (truthy(({ const bool t95787 = test_46463; !t95787 ? Value(t95787) : get(D9_46440, NM(2536), SITE(62201)); })) ? TX(6313) : Value((Jround((num(({ const Value t95785 = get(self, NM(760), SITE(62198)); ({ const Value t95786[] = {TX(5103), Value(rpm_46464), get(S37_46441, NM(288), SITE(62199)), Value(0.0)}; invoke(t95785, NM(53), SITE(62200), t95786, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6727, "ink", 2, {t_46436}, 2)), Value(function(w6728, "lit", 1, {Value(on13_46450), Value(test_46463), Value(rpm_46464)}, 2)), Value(less(lengthOf(get(L3_46449, NM(2545), SITE(62202)), SITE(62203)), Value(1.0), 1)), Value((equal(kind3_46445, TX(1422)) && (test_46463 || (on13_46450 && ({ Value t95788 = get(t_46436, NM(0), SITE(62204)); less(t95788, Value((num(best2_46447) * 0.985)), 1); }))))), (equal(kind3_46445, TX(1422)) ? (test_46463 ? Value(1.0) : ({ const Value t95789[] = {Value((((num(get(t_46436, NM(0), SITE(62205))) / num(best2_46447)) - 0.8) / 0.185))}; call(G.clamp2_96, undefined, t95789, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t95790 = get(v_46471, NM(242), SITE(62206)); set(self, NM(242), t95790, SITE(62207)); t95790; });
Value lit6_46472 = ({ const Value t95791 = get(L3_46449, NM(2545), SITE(62208)); ({ const Value t95792[] = {Value(function(w6729, "", 0, {}, 2))}; invoke(t95791, NM(16), SITE(62209), t95792, uint32_t(1)); }); }); Value said_46473 = (((!truthy(quiet4_46448) && !equal(get(v_46471, NM(35), SITE(62212)), TX(2))) && ({ Value t95793 = Value(toStr(get(v_46471, NM(899), SITE(62213)))); !equal(t95793, Value(toStr(get(v_46471, NM(35), SITE(62214))))); })) ? made(SHAPE(1194), {Value(toStr(get(v_46471, NM(899), SITE(62210)))), Value(toStr(get(v_46471, NM(35), SITE(62211)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t95794 = self; ({ const Value t95795[] = {x_46439, L3_46449, Value(function(w6730, "", 2, {x_46439, quiet4_46448, D9_46440, S37_46441, t_46436, o_46437, Value(rpm_46464), Value(on13_46450), L3_46449, v_46471, Value(first3_46459), last4_46458, said_46473, lit6_46472, self}, 2))}; invoke(t95794, NM(964), SITE(62215), t95795, uint32_t(3)); }); });
if (truthy(said_46473)) {
(void)({ const Value t95796 = listed({Value(!truthy(get(said_46473, NM(2529), SITE(62216)))), Value(!truthy(get(said_46473, NM(2528), SITE(62217))))}); set(self, NM(2532), t95796, SITE(62218)); t95796; });
}
if (less(last4_46458, Value(0.995), 0)) {
{
(void)({ const Value t95797[] = {last4_46458}; call(dim12_46460, undefined, t95797, uint32_t(1)); });
if (truthy(({ const Value t95798 = lit6_46472; ({ const Value t95799[] = {Value(function(w6731, "", 1, {}, 2))}; invoke(t95798, NM(55), SITE(62219), t95799, uint32_t(1)); }); }))) {
(void)({ const Value t95800 = self; ({ const Value t95801[] = {x_46439, L3_46449, Value(function(w6732, "", 2, {last4_46458, x_46439, lit6_46472}, 2))}; invoke(t95800, NM(964), SITE(62220), t95801, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t95805 = ({ const Value t95804 = ({ const Value t95803 = ({ const Value t95802 = get(element(get(L3_46449, NM(2545), SITE(62221)), 0.0), NM(126), SITE(62222)); !truthy(t95802) ? t95802 : Value(!truthy(quiet4_46448)); }); !truthy(t95803) ? t95803 : Value(!equal(get(v_46471, NM(35), SITE(62223)), TX(2))); }); !truthy(t95804) ? t95804 : get(self, NM(2532), SITE(62224)); }); !truthy(t95805) ? t95805 : Value(!truthy(get(G.low_60, NM(2366), SITE(62225)))); }))) {
(void)({ const Value t95806 = self; ({ const Value t95807[] = {x_46439, L3_46449, v_46471}; invoke(t95806, NM(2549), SITE(62226), t95807, uint32_t(3)); }); });
}
if (truthy(({ const bool t95809 = row7_46446; t95809 ? Value(t95809) : ({ const bool t95808 = equal(kind3_46445, TX(1422)); !t95808 ? Value(t95808) : get(element(get(L3_46449, NM(2545), SITE(62227)), 0.0), NM(126), SITE(62228)); }); }))) {
(void)({ const Value t95810 = self; ({ const Value t95811[] = {x_46439, L3_46449, (row7_46446 ? kind3_46445 : TX(1334)), D9_46440, (test_46463 ? Value(1.0) : ({ const Value t95812[] = {Value((((num(get(t_46436, NM(0), SITE(62229))) / num(best2_46447)) - 0.74) / 0.245))}; call(G.clamp2_96, undefined, t95812, uint32_t(1)); })), Value((!test_46463 && ({ Value t95813 = get(t_46436, NM(0), SITE(62230)); less(t95813, Value((num(best2_46447) * 0.985)), 1); }))), Value(flash4_46465), Value(on13_46450)}; invoke(t95810, NM(72), SITE(62231), t95811, uint32_t(8)); }); });
}
(void)({ const Value t95816 = ({ const Value t95815 = ({ const Value t95814 = get(self, NM(762), SITE(62232)); truthy(t95814) ? t95814 : Value(less(get(G.EYE_73, NM(101), SITE(62233)), Value(0.5), 1)); }); truthy(t95815) ? t95815 : Value(less(get(G.HUD_63, NM(218), SITE(62234)), Value(0.0), 1)); }); set(self, NM(2472), t95816, SITE(62235)); t95816; });
if (truthy(get(self, NM(762), SITE(62236)))) {
(void)({ const Value t95817 = self; ({ const Value t95818[] = {x_46439, t_46436}; invoke(t95817, NM(464), SITE(62237), t95818, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(276), SITE(62238)))) {
{
if ((!truthy(get(self, NM(2472), SITE(62239))) || less(get(t_46436, NM(1839), SITE(62240)), Value(99.5), 0))) {
(void)({ const Value t95819 = self; ({ const Value t95820[] = {x_46439, Value(({ Value t95821 = get(L3_46449, NM(1058), SITE(62241)); (num(t95821) - num(get(L3_46449, NM(345), SITE(62242)))); })), get(L3_46449, NM(13), SITE(62243)), TX(5100), ({ const Value t95822 = get(t_46436, NM(1839), SITE(62244)); !t95822.none() ? t95822 : Value(100.0); }), Value(0.0)}; invoke(t95819, NM(2473), SITE(62245), t95820, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2472), SITE(62246))) || less(get(t_46436, NM(1846), SITE(62247)), Value(99.5), 0))) {
(void)({ const Value t95823 = self; ({ const Value t95824[] = {x_46439, ({ Value t95825 = get(L3_46449, NM(1058), SITE(62248)); add(t95825, get(L3_46449, NM(345), SITE(62249))); }), get(L3_46449, NM(13), SITE(62250)), TX(5101), ({ const Value t95826 = get(t_46436, NM(1846), SITE(62251)); !t95826.none() ? t95826 : Value(100.0); }), Value(1.0)}; invoke(t95823, NM(2473), SITE(62252), t95824, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t95827 = self; ({ const Value t95828[] = {x_46439, t_46436, L3_46449, Value(less(get(self, NM(608), SITE(62253)), Value(0.0), 1))}; invoke(t95827, NM(258), SITE(62254), t95828, uint32_t(4)); }); });
(void)({ const Value t95829 = self; ({ const Value t95830[] = {x_46439, t_46436, L3_46449}; invoke(t95829, NM(520), SITE(62255), t95830, uint32_t(3)); }); });
return undefined;
}
// function 7404
Value w6810(const Call& c) { (void)c;     Value c2_46856 = c[0]; 
return Value(!truthy(get(c2_46856, NM(539), SITE(62915))));
}
// step 8339
Value w6942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47381 = c[0]; Value dt_47382 = c[1]; 
if (truthy(({ Value t97950; t97950 = ({ const Value t97951 = q2_47381; if (t97951.none()) goto L97949; get(t97951, NM(2638), SITE(64324)); }); L97949: t97950; }))) {
(void)({ const Value t97952 = self; ({ const Value t97953[] = {get(q2_47381, NM(2638), SITE(64325))}; invoke(t97952, NM(967), SITE(64326), t97953, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(64327)), Value(0.0), 1)) {
{
(void)({ const Value t97954 = self; const Value t97956 = get(t97954, NM(12), SITE(64328)); const double t97957 = (num(t97956) - num(dt_47382)); set(t97954, NM(12), Value(t97957), SITE(64329)); t97957; });
if (truthy(({ Value t97959; t97959 = ({ const Value t97960 = q2_47381; if (t97960.none()) goto L97958; get(t97960, NM(531), SITE(64330)); }); L97958: t97959; }))) {
(void)({ const double t97961 = 0.0; set(self, NM(12), Value(t97961), SITE(64331)); t97961; });
} else {
return made(SHAPE(1215), {Value(true), Value(0.0), get(self, NM(2638), SITE(64332)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t97963 = ({ const bool t97962 = !truthy(q2_47381); t97962 ? Value(t97962) : get(q2_47381, NM(101), SITE(64333)); }); truthy(t97963) ? t97963 : Value(!truthy(get(q2_47381, NM(531), SITE(64334)))); }))) {
{
if (truthy(({ const Value t97964 = get(self, NM(122), SITE(64335)); truthy(t97964) ? t97964 : get(self, NM(135), SITE(64336)); }))) {
(void)({ const Value t97965 = self; invoke(t97965, NM(854), SITE(64337), nullptr, uint32_t(0)); });
}
return made(SHAPE(1215), {Value(false), Value((truthy(({ Value t97967; t97967 = ({ const Value t97968 = q2_47381; if (t97968.none()) goto L97966; get(t97968, NM(101), SITE(64338)); }); L97966: t97967; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t97969 = self; const Value t97971 = get(t97969, NM(122), SITE(64339)); const Value t97972 = add(t97971, dt_47382); set(t97969, NM(122), t97972, SITE(64340)); t97972; });
Value l_47383 = get(q2_47381, NM(531), SITE(64341)); double k_47384 = ({ Value t97977 = ({ const Value t97973 = l_47383; ({ const Value t97974[] = {Value(function(w6943, "", 2, {}, 2)), Value(0.0)}; invoke(t97973, NM(498), SITE(64342), t97974, uint32_t(2)); }); }); (num(t97977) / num(({ const Value t97975 = l_47383; ({ const Value t97976[] = {Value(function(w6944, "", 2, {}, 2)), Value(0.0)}; invoke(t97975, NM(498), SITE(64343), t97976, uint32_t(2)); }); }))); });
if (less(Value(k_47384), add(get(self, NM(135), SITE(64344)), Value(0.0001)), 1)) {
{
(void)({ const double t97978 = Jmin(1.0, k_47384); set(self, NM(135), Value(t97978), SITE(64345)); t97978; });
(void)({ const double t97979 = 0.0; set(self, NM(523), Value(t97979), SITE(64346)); t97979; });
}
} else {
(void)({ const Value t97980 = self; const Value t97982 = get(t97980, NM(523), SITE(64347)); const Value t97983 = add(t97982, dt_47382); set(t97980, NM(523), t97983, SITE(64348)); t97983; });
}
Value i_47385 = ({ const Value t97984 = l_47383; ({ const Value t97985[] = {Value(function(w6945, "", 1, {}, 2))}; invoke(t97984, NM(500), SITE(64349), t97985, uint32_t(1)); }); });
if (less(i_47385, Value(0.0), 0)) {
(void)(i_47385 = Value((num(lengthOf(l_47383, SITE(64350))) - 1.0)));
}
(void)({ const double t97988 = ({ Value t97987 = get(self, NM(1515), SITE(64351)); Jmax(num(t97987), ({ Value t97986 = i_47385; Jmin(num(t97986), (num(lengthOf(l_47383, SITE(64352))) - 1.0)); })); }); set(self, NM(1515), Value(t97988), SITE(64353)); t97988; });
(void)({ const Value t97993 = ({ const Value t97992 = ({ Value t97990; t97990 = ({ const Value t97991 = element(l_47383, get(self, NM(1515), SITE(64354))); if (t97991.none()) goto L97989; element(t97991, 0.0); }); L97989: t97990; }); truthy(t97992) ? t97992 : TX(2); }); set(self, NM(37), t97993, SITE(64355)); t97993; });
if ((({ Value t97994 = get(self, NM(122), SITE(64356)); less(t97994, Value(G.LATE2_209), 1); }) && less(get(self, NM(135), SITE(64357)), Value(0.999), 0))) {
(void)({ const bool t97995 = true; set(self, NM(1034), Value(t97995), SITE(64358)); t97995; });
}
return made(SHAPE(1216), {get(self, NM(1034), SITE(64359)), get(self, NM(135), SITE(64360)), get(self, NM(37), SITE(64361)), Value(false), Value(true), Value(({ Value t97996 = get(self, NM(523), SITE(64362)); less(t97996, Value(G.GIVE_UP_210), 1); }))});
}
// nearOf 8469
Value w6964(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47460 = c[0]; 
return Value(({ double t98119 = ({ double t98118 = G.OURS_228; (t98118 - G.HALF_229); }); (t98119 - num(get(q2_47460, NM(1307), SITE(64433)))); }));
}
// once 9927
Value w7060(const Call& c) { (void)c;     Value world_48036 = c[0]; Value t_48037 = c[1]; Value G16_48038 = c[2]; Value n3_48039 = c[3]; Value key7_48040 = c[4]; 
Value m3_48041 = ({ const Value t99145 = t_48037; Value t99144 = get(t99145, NM(1113), SITE(65267)); if (!truthy(t99144)) { t99144 = Value(object()); set(t99145, NM(1113), t99144, SITE(65268)); } t99144; });
return ({ const Value t99147 = m3_48041; const Value t99148 = key7_48040; Value t99146 = element(t99147, t99148); if (!truthy(t99146)) { t99146 = ({ const Value t99149 = global(NM(154), SITE(65269)); ({ const Value t99150[] = {made(SHAPE(11), {n3_48039}), Value(function(w7061, "", 2, {t_48037, G16_48038, world_48036, key7_48040, n3_48039}, 2))}; invoke(t99149, NM(100), SITE(65270), t99150, uint32_t(2)); }); }); put(t99147, t99148, t99146); } t99146; });
}
// function 9929
Value w7061(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48037 = c.fn->held_()[0]; const Value G16_48038 = c.fn->held_()[1]; const Value world_48036 = c.fn->held_()[2]; const Value key7_48040 = c.fn->held_()[3]; const Value n3_48039 = c.fn->held_()[4];  Value __48042 = c[0]; Value e_48043 = c[1]; 
double a2_48044 = std::ceil((num(add(get(t_48037, NM(77), SITE(65271)), Value(170.0))) / num(G16_48038))); double b_48045 = std::floor(((num(get(t_48037, NM(75), SITE(65272))) - 190.0) / num(G16_48038)));
return Value(std::floor((a2_48044 + (((b_48045 - a2_48044) * num(({ Value t99152 = add(e_48043, Value(0.2)); add(t99152, Value((0.6 * num(({ const Value t99151[] = {get(world_48036, NM(106), SITE(65273)), add(Value(1990.0), e_48043), key7_48040, Value(double(i32(num(get(t_48037, NM(77), SITE(65274)))) | i32(0.0)))}; call(G.hash_224, undefined, t99151, uint32_t(4)); }))))); }))) / num(n3_48039)))));
}
// function 9934
Value w7063(const Call& c) { (void)c;   const Value X_48047 = c.fn->held_()[0];  Value q2_48048 = c[0]; 
return Value(((equal(get(q2_48048, NM(56), SITE(65277)), TX(52)) && less(X_48047, get(q2_48048, NM(77), SITE(65278)), 1)) && less(X_48047, get(q2_48048, NM(75), SITE(65279)), 0)));
}
// arc 10955
Value w7093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48173 = c[0]; Value y_48174 = c[1]; Value r_48175 = c[2]; Value a2_48176 = c[3]; Value b_48177 = c[4]; Value q2_48178 = c[5]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99334[] = {Value((num(x_48173) - num(r_48175))), Value((num(y_48174) - num(r_48175)))}; call(G.see_417, undefined, t99334, uint32_t(2)); });
(void)({ const Value t99335[] = {add(x_48173, r_48175), add(y_48174, r_48175)}; call(G.see_417, undefined, t99335, uint32_t(2)); });
(void)({ const Value t99336 = get(G.P2_404, NM(175), SITE(65376)); ({ const Value t99337[] = {self, x_48173, y_48174, r_48175, a2_48176, b_48177, q2_48178}; invoke(t99336, NM(226), SITE(65377), t99337, uint32_t(7)); }); });
return undefined;
}
// sun 11603
Value w7142(const Call& c) { (void)c;   const Value K_48357 = c.fn->held_()[0];  Value q2_48359 = c[0]; 
return ({ const Value t99663 = K_48357; ({ const Value t99664[] = {({ const Value t99665 = K_48357; ({ const Value t99666[] = {({ const Value t99667 = get(K_48357, NM(171), SITE(65688)); ({ const Value t99668[] = {q2_48359}; invoke(t99667, NM(377), SITE(65689), t99668, uint32_t(1)); }); }), get(get(K_48357, NM(171), SITE(65690)), NM(78), SITE(65691)), Value(0.14)}; invoke(t99665, NM(234), SITE(65692), t99666, uint32_t(3)); }); })}; invoke(t99663, NM(233), SITE(65693), t99664, uint32_t(1)); }); });
}
// function 12040
Value w7190(const Call& c) { Globals& G = *now_; (void)c;   const Value world_48626 = c.fn->held_()[0];  Value q2_48712 = c[0]; 
return ({ const Value t100556[] = {world_48626, element(q2_48712, 2.0)}; call(G.far2_475, undefined, t100556, uint32_t(2)); });
}
// dykewalk 12220
Value w7195(const Call& c) { (void)c;     Value K_48745 = c[0]; Value q2_48746 = c[1]; Value T4_48747 = c[2]; 
if ((less(get(get(K_48745, NM(171), SITE(66339)), NM(352), SITE(66340)), Value((-4.0)), 1) && less(get(get(K_48745, NM(120), SITE(66341)), NM(103), SITE(66342)), Value(0.4), 0))) {
(void)({ const Value t100619 = K_48745; ({ const Value t100620[] = {q2_48746, Value(90.0), Value(1.3), ({ const Value t100621 = K_48745; ({ const Value t100622[] = {get(q2_48746, NM(110), SITE(66343))}; invoke(t100621, NM(353), SITE(66344), t100622, uint32_t(1)); }); }), (less(({ const Value t100623 = T4_48747; ({ const Value t100624[] = {Value(2.0)}; invoke(t100623, NM(126), SITE(66345), t100624, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t100627 = T4_48747; ({ const Value t100628[] = {Value(3.0)}; invoke(t100627, NM(126), SITE(66348), t100628, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t100625 = K_48745; ({ const Value t100626[] = {add(get(q2_48746, NM(110), SITE(66346)), Value(5.0))}; invoke(t100625, NM(353), SITE(66347), t100626, uint32_t(1)); }); }) : null)}; invoke(t100619, NM(1477), SITE(66349), t100620, uint32_t(6)); }); });
}
return undefined;
}
// loop 13207
Value w7287(const Call& c) { (void)c;     Value K_49258 = c[0]; Value i_49259 = c[1]; Value reach7_49260 = c[2]; Value speed_49261 = c[3]; Value t101984 = c[4]; if (t101984.undef()) t101984 = Value(0.0); Value ph_49262 = t101984; 
double T4_49263 = ((num(reach7_49260) * 2.0) / num(speed_49261)); double u_49264 = Jmod(num(add(Value((num(get(K_49258, NM(123), SITE(67147))) / T4_49263)), ph_49262)), 2.0); double go4_49265 = ((u_49264 < 1.0) ? u_49264 : (2.0 - u_49264));
return made(SHAPE(1228), {Value((((go4_49265 - 0.5) * 2.0) * num(reach7_49260))), Value(((u_49264 < 1.0) ? 1.0 : (-1.0))), Value(((go4_49265 * num(reach7_49260)) * 2.0))});
}
// soil 13771
double f7331(Value a2_49550, Value K_49524, Value i_49525, double w_49535) { 
return ({ Value t102762 = ({ const Value t102757 = get(K_49524, NM(78), SITE(67703)); ({ const Value t102758[] = {({ Value t102759 = get(i_49525, NM(77), SITE(67704)); add(t102759, Value((num(a2_49550) * w_49535))); }), get(i_49525, NM(108), SITE(67705))}; invoke(t102757, NM(53), SITE(67706), t102758, uint32_t(2)); }); }); (num(t102762) - num(({ const Value t102760 = get(K_49524, NM(78), SITE(67707)); ({ const Value t102761[] = {get(i_49525, NM(77), SITE(67708)), get(i_49525, NM(108), SITE(67709))}; invoke(t102760, NM(53), SITE(67710), t102761, uint32_t(2)); }); }))); });
}
// marterl 14133
Value w7353(const Call& c) { Globals& G = *now_; (void)c;     Value K_49671 = c[0]; Value q2_49672 = c[1]; Value T4_49673 = c[2]; 
const Value t102984 = K_49671; needObject(t102984); Value c2_49674 = get(t102984, NM(128), SITE(67872)); Value L3_49675 = get(t102984, NM(171), SITE(67873)); Value css12_49676 = get(t102984, NM(233), SITE(67874)); const Value t102985 = T4_49673; needObject(t102985); Value x_49677 = get(t102985, NM(7), SITE(67875)); Value y_49678 = get(t102985, NM(8), SITE(67876)); Value m3_49679 = get(t102985, NM(235), SITE(67877)); Value fill_49680 = get(t102985, NM(161), SITE(67878)); Value ink_49681 = get(t102985, NM(239), SITE(67879));
(void)({ const Value t102986 = ink_49681; set(c2_49674, NM(158), t102986, SITE(67880)); t102986; });
(void)({ const double t102987 = 1.0; set(c2_49674, NM(162), Value(t102987), SITE(67881)); t102987; });
(void)({ const Value t102988 = T4_49673; ({ const Value t102989[] = {x_49677, y_49678, Value(0.5)}; invoke(t102988, NM(315), SITE(67882), t102989, uint32_t(3)); }); });
(void)({ const Value t102991 = ({ const Value t102990[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_49680, undefined, t102990, uint32_t(1)); }); set(c2_49674, NM(25), t102991, SITE(67883)); t102991; });
(void)({ const Value t102992 = c2_49674; invoke(t102992, NM(159), SITE(67884), nullptr, uint32_t(0)); });
(void)({ const Value t102993 = c2_49674; ({ const Value t102994[] = {Value((num(x_49677) - (0.1 * num(m3_49679)))), Value((num(y_49678) - (2.95 * num(m3_49679)))), Value((0.2 * num(m3_49679))), Value((2.95 * num(m3_49679)))}; invoke(t102993, NM(214), SITE(67885), t102994, uint32_t(4)); }); });
(void)({ const Value t102995 = c2_49674; invoke(t102995, NM(161), SITE(67886), nullptr, uint32_t(0)); });
(void)({ const Value t102996 = c2_49674; invoke(t102996, NM(159), SITE(67887), nullptr, uint32_t(0)); });
(void)({ const Value t102997 = c2_49674; ({ const Value t102998[] = {Value((num(x_49677) - (0.62 * num(m3_49679)))), Value((num(y_49678) - (2.35 * num(m3_49679))))}; invoke(t102997, NM(166), SITE(67888), t102998, uint32_t(2)); }); });
(void)({ const Value t102999 = c2_49674; ({ const Value t103000[] = {x_49677, Value((num(y_49678) - (2.9 * num(m3_49679))))}; invoke(t102999, NM(165), SITE(67889), t103000, uint32_t(2)); }); });
(void)({ const Value t103001 = c2_49674; ({ const Value t103002[] = {add(x_49677, Value((0.62 * num(m3_49679)))), Value((num(y_49678) - (2.35 * num(m3_49679))))}; invoke(t103001, NM(165), SITE(67890), t103002, uint32_t(2)); }); });
(void)({ const Value t103003 = c2_49674; ({ const Value t103004[] = {add(x_49677, Value((0.5 * num(m3_49679)))), Value((num(y_49678) - (1.3 * num(m3_49679))))}; invoke(t103003, NM(165), SITE(67891), t103004, uint32_t(2)); }); });
(void)({ const Value t103005 = c2_49674; ({ const Value t103006[] = {Value((num(x_49677) - (0.5 * num(m3_49679)))), Value((num(y_49678) - (1.3 * num(m3_49679))))}; invoke(t103005, NM(165), SITE(67892), t103006, uint32_t(2)); }); });
(void)({ const Value t103007 = c2_49674; invoke(t103007, NM(164), SITE(67893), nullptr, uint32_t(0)); });
(void)({ const Value t103008 = c2_49674; invoke(t103008, NM(161), SITE(67894), nullptr, uint32_t(0)); });
(void)({ const Value t103009 = c2_49674; invoke(t103009, NM(163), SITE(67895), nullptr, uint32_t(0)); });
(void)({ const Value t103010 = c2_49674; invoke(t103010, NM(159), SITE(67896), nullptr, uint32_t(0)); });
(void)({ const Value t103011 = c2_49674; ({ const Value t103012[] = {Value((num(x_49677) - (0.85 * num(m3_49679)))), Value((num(y_49678) - (2.3 * num(m3_49679))))}; invoke(t103011, NM(166), SITE(67897), t103012, uint32_t(2)); }); });
(void)({ const Value t103013 = c2_49674; ({ const Value t103014[] = {x_49677, Value((num(y_49678) - (3.1 * num(m3_49679))))}; invoke(t103013, NM(165), SITE(67898), t103014, uint32_t(2)); }); });
(void)({ const Value t103015 = c2_49674; ({ const Value t103016[] = {add(x_49677, Value((0.85 * num(m3_49679)))), Value((num(y_49678) - (2.3 * num(m3_49679))))}; invoke(t103015, NM(165), SITE(67899), t103016, uint32_t(2)); }); });
(void)({ const Value t103017 = c2_49674; ({ const Value t103018[] = {add(x_49677, Value((0.74 * num(m3_49679)))), Value((num(y_49678) - (2.16 * num(m3_49679))))}; invoke(t103017, NM(165), SITE(67900), t103018, uint32_t(2)); }); });
(void)({ const Value t103019 = c2_49674; ({ const Value t103020[] = {x_49677, Value((num(y_49678) - (2.86 * num(m3_49679))))}; invoke(t103019, NM(165), SITE(67901), t103020, uint32_t(2)); }); });
(void)({ const Value t103021 = c2_49674; ({ const Value t103022[] = {Value((num(x_49677) - (0.74 * num(m3_49679)))), Value((num(y_49678) - (2.16 * num(m3_49679))))}; invoke(t103021, NM(165), SITE(67902), t103022, uint32_t(2)); }); });
(void)({ const Value t103023 = c2_49674; invoke(t103023, NM(164), SITE(67903), nullptr, uint32_t(0)); });
(void)({ const Value t103026 = (less(get(K_49671, NM(332), SITE(67904)), Value(0.4), 1) ? ({ const Value t103024[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_49680, undefined, t103024, uint32_t(1)); }) : ({ const Value t103025[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_49680, undefined, t103025, uint32_t(1)); })); set(c2_49674, NM(25), t103026, SITE(67905)); t103026; });
(void)({ const Value t103027 = c2_49674; invoke(t103027, NM(161), SITE(67906), nullptr, uint32_t(0)); });
(void)({ const Value t103028 = c2_49674; invoke(t103028, NM(163), SITE(67907), nullptr, uint32_t(0)); });
(void)({ const Value t103030 = ({ const Value t103029[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_49680, undefined, t103029, uint32_t(1)); }); set(c2_49674, NM(158), t103030, SITE(67908)); t103030; });
(void)({ const double t103031 = Jmax(1.0, (0.1 * num(m3_49679))); set(c2_49674, NM(162), Value(t103031), SITE(67909)); t103031; });
(void)({ const Value t103032 = c2_49674; invoke(t103032, NM(159), SITE(67910), nullptr, uint32_t(0)); });
(void)({ const Value t103033 = c2_49674; ({ const Value t103034[] = {x_49677, Value((num(y_49678) - (1.35 * num(m3_49679))))}; invoke(t103033, NM(166), SITE(67911), t103034, uint32_t(2)); }); });
(void)({ const Value t103035 = c2_49674; ({ const Value t103036[] = {x_49677, Value((num(y_49678) - (2.3 * num(m3_49679))))}; invoke(t103035, NM(165), SITE(67912), t103036, uint32_t(2)); }); });
(void)({ const Value t103037 = c2_49674; ({ const Value t103038[] = {Value((num(x_49677) - (0.36 * num(m3_49679)))), Value((num(y_49678) - (2.1 * num(m3_49679))))}; invoke(t103037, NM(166), SITE(67913), t103038, uint32_t(2)); }); });
(void)({ const Value t103039 = c2_49674; ({ const Value t103040[] = {add(x_49677, Value((0.36 * num(m3_49679)))), Value((num(y_49678) - (2.1 * num(m3_49679))))}; invoke(t103039, NM(165), SITE(67914), t103040, uint32_t(2)); }); });
(void)({ const Value t103041 = c2_49674; invoke(t103041, NM(163), SITE(67915), nullptr, uint32_t(0)); });
if (less(get(K_49671, NM(332), SITE(67916)), Value(0.4), 0)) {
{
(void)({ const Value t103043 = ({ const Value t103042[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_49680, undefined, t103042, uint32_t(1)); }); set(c2_49674, NM(25), t103043, SITE(67917)); t103043; });
{ double e_49682 = (-2.0);
for (; (e_49682 < 3.0); (e_49682 = (e_49682 + 1.0))) {
{
(void)({ const Value t103045 = c2_49674; invoke(t103045, NM(159), SITE(67918), nullptr, uint32_t(0)); });
(void)({ const Value t103046 = c2_49674; ({ const Value t103047[] = {add(x_49677, Value(((e_49682 * 0.13) * num(m3_49679)))), Value((num(y_49678) - ((1.2 + (double(i32(e_49682) & i32(1.0)) * 0.1)) * num(m3_49679)))), Value((0.09 * num(m3_49679))), Value(0.0), Value(G.TAU11_537)}; invoke(t103046, NM(175), SITE(67919), t103047, uint32_t(5)); }); });
(void)({ const Value t103048 = c2_49674; invoke(t103048, NM(161), SITE(67920), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_49675, NM(203), SITE(67921)), Value(0.01), 1)) {
{
(void)({ const Value t103052 = ({ const Value t103049[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t103050 = L3_49675; ({ const Value t103051[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t103050, NM(101), SITE(67922), t103051, uint32_t(4)); }); }))))}; call(css12_49676, undefined, t103049, uint32_t(2)); }); set(c2_49674, NM(25), t103052, SITE(67923)); t103052; });
(void)({ const Value t103053 = c2_49674; ({ const Value t103054[] = {Value((num(x_49677) - 1.0)), Value((num(y_49678) - (1.5 * num(m3_49679)))), Value(2.0), Value(2.0)}; invoke(t103053, NM(44), SITE(67924), t103054, uint32_t(4)); }); });
}
}
return undefined;
}
// market 14658
Value w7378(const Call& c) { Globals& G = *now_; (void)c;     Value K_49904 = c[0]; Value q2_49905 = c[1]; Value T4_49906 = c[2]; 
const Value t103919 = K_49904; needObject(t103919); Value c2_49907 = get(t103919, NM(128), SITE(68588)); const Value t103920 = T4_49906; needObject(t103920); Value m3_49908 = get(t103920, NM(235), SITE(68589));
{ double j_49909 = 0.0;
for (; (j_49909 < 3.0); (j_49909 = (j_49909 + 1.0))) {
{
const Value t103925 = listOf(({ const Value t103922 = T4_49906; ({ const Value t103923[] = {({ Value t103924 = get(q2_49905, NM(77), SITE(68590)); add(t103924, Value(((j_49909 - 1.0) * 4.4))); })}; invoke(t103922, NM(53), SITE(68591), t103923, uint32_t(1)); }); })); Value x_49910 = element(t103925, 0.0); Value y_49911 = element(t103925, 1.0); Value a2_49912 = ({ Value t103926 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t103926, j_49909); });
(void)({ const Value t103927 = get(T4_49906, NM(239), SITE(68592)); set(c2_49907, NM(158), t103927, SITE(68593)); t103927; });
(void)({ const double t103928 = 0.8; set(c2_49907, NM(162), Value(t103928), SITE(68594)); t103928; });
(void)({ const Value t103931 = ({ const Value t103929 = T4_49906; ({ const Value t103930[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t103929, NM(161), SITE(68595), t103930, uint32_t(1)); }); }); set(c2_49907, NM(25), t103931, SITE(68596)); t103931; });
(void)({ const Value t103932 = c2_49907; invoke(t103932, NM(159), SITE(68597), nullptr, uint32_t(0)); });
(void)({ const Value t103933 = c2_49907; ({ const Value t103934[] = {Value((num(x_49910) - (1.5 * num(m3_49908)))), Value((num(y_49911) - (0.9 * num(m3_49908)))), Value((3.0 * num(m3_49908))), Value((0.9 * num(m3_49908)))}; invoke(t103933, NM(214), SITE(68598), t103934, uint32_t(4)); }); });
(void)({ const Value t103935 = c2_49907; invoke(t103935, NM(161), SITE(68599), nullptr, uint32_t(0)); });
(void)({ const Value t103936 = c2_49907; invoke(t103936, NM(163), SITE(68600), nullptr, uint32_t(0)); });
{ double e_49913 = 0.0;
for (; (e_49913 < 6.0); (e_49913 = (e_49913 + 1.0))) {
{
(void)({ const Value t103940 = ({ const Value t103938 = T4_49906; ({ const Value t103939[] = {(truthy(double(i32(e_49913) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_49912)}; invoke(t103938, NM(161), SITE(68601), t103939, uint32_t(1)); }); }); set(c2_49907, NM(25), t103940, SITE(68602)); t103940; });
(void)({ const Value t103941 = c2_49907; invoke(t103941, NM(159), SITE(68603), nullptr, uint32_t(0)); });
(void)({ const Value t103942 = c2_49907; ({ const Value t103943[] = {add(x_49910, Value((((-1.6) + (e_49913 * 0.535)) * num(m3_49908)))), Value((num(y_49911) - (2.6 * num(m3_49908))))}; invoke(t103942, NM(166), SITE(68604), t103943, uint32_t(2)); }); });
(void)({ const Value t103944 = c2_49907; ({ const Value t103945[] = {add(x_49910, Value((((-1.6) + ((e_49913 + 1.0) * 0.535)) * num(m3_49908)))), Value((num(y_49911) - (2.6 * num(m3_49908))))}; invoke(t103944, NM(165), SITE(68605), t103945, uint32_t(2)); }); });
(void)({ const Value t103946 = c2_49907; ({ const Value t103947[] = {add(x_49910, Value((((-1.9) + ((e_49913 + 1.0) * 0.635)) * num(m3_49908)))), Value((num(y_49911) - (2.0 * num(m3_49908))))}; invoke(t103946, NM(165), SITE(68606), t103947, uint32_t(2)); }); });
(void)({ const Value t103948 = c2_49907; ({ const Value t103949[] = {add(x_49910, Value((((-1.9) + (e_49913 * 0.635)) * num(m3_49908)))), Value((num(y_49911) - (2.0 * num(m3_49908))))}; invoke(t103948, NM(165), SITE(68607), t103949, uint32_t(2)); }); });
(void)({ const Value t103950 = c2_49907; invoke(t103950, NM(161), SITE(68608), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103951 = c2_49907; invoke(t103951, NM(159), SITE(68609), nullptr, uint32_t(0)); });
(void)({ const Value t103952 = c2_49907; ({ const Value t103953[] = {Value((num(x_49910) - (1.5 * num(m3_49908)))), Value((num(y_49911) - (2.5 * num(m3_49908))))}; invoke(t103952, NM(166), SITE(68610), t103953, uint32_t(2)); }); });
(void)({ const Value t103954 = c2_49907; ({ const Value t103955[] = {Value((num(x_49910) - (1.5 * num(m3_49908)))), y_49911}; invoke(t103954, NM(165), SITE(68611), t103955, uint32_t(2)); }); });
(void)({ const Value t103956 = c2_49907; ({ const Value t103957[] = {add(x_49910, Value((1.5 * num(m3_49908)))), Value((num(y_49911) - (2.5 * num(m3_49908))))}; invoke(t103956, NM(166), SITE(68612), t103957, uint32_t(2)); }); });
(void)({ const Value t103958 = c2_49907; ({ const Value t103959[] = {add(x_49910, Value((1.5 * num(m3_49908)))), y_49911}; invoke(t103958, NM(165), SITE(68613), t103959, uint32_t(2)); }); });
(void)({ const Value t103960 = c2_49907; invoke(t103960, NM(163), SITE(68614), nullptr, uint32_t(0)); });
{ double e_49914 = 0.0;
for (; (e_49914 < 8.0); (e_49914 = (e_49914 + 1.0))) {
{
(void)({ const Value t103966 = ({ const Value t103962 = T4_49906; ({ const Value t103963[] = {({ Value t103965 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t103965, Jmod(({ double t103964 = e_49914; (t103964 + j_49909); }), 3.0)); })}; invoke(t103962, NM(161), SITE(68615), t103963, uint32_t(1)); }); }); set(c2_49907, NM(25), t103966, SITE(68616)); t103966; });
(void)({ const Value t103967 = c2_49907; invoke(t103967, NM(159), SITE(68617), nullptr, uint32_t(0)); });
(void)({ const Value t103968 = c2_49907; ({ const Value t103969[] = {add(x_49910, Value((((-1.2) + (e_49914 * 0.34)) * num(m3_49908)))), Value((num(y_49911) - (0.98 * num(m3_49908)))), Value((0.15 * num(m3_49908))), Value(0.0), Value(G.TAU11_537)}; invoke(t103968, NM(175), SITE(68618), t103969, uint32_t(5)); }); });
(void)({ const Value t103970 = c2_49907; invoke(t103970, NM(161), SITE(68619), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103971 = K_49904; ({ const Value t103972[] = {add(({ Value t103973 = get(q2_49905, NM(77), SITE(68620)); add(t103973, Value(((j_49909 - 1.0) * 4.4))); }), Value(2.2)), get(q2_49905, NM(108), SITE(68621)), ({ Obj* t103974 = object(3); copyInto(t103974, ({ const Value t103975 = K_49904; ({ const Value t103976[] = {({ Value t103977 = get(q2_49905, NM(110), SITE(68622)); add(t103977, Value(j_49909)); })}; invoke(t103975, NM(353), SITE(68623), t103976, uint32_t(1)); }); })); t103974->put(NM(114), Value((-1.0))); t103974->put(NM(113), (truthy(double(i32(j_49909) & i32(1.0))) ? TX(61) : TX(625))); Value{t103974}; })}; invoke(t103971, NM(125), SITE(68624), t103972, uint32_t(3)); }); });
}
} }
return undefined;
}
// snowblower 14807
Value w7387(const Call& c) { Globals& G = *now_; (void)c;     Value K_49972 = c[0]; Value q2_49973 = c[1]; Value T4_49974 = c[2]; 
const Value t104174 = K_49972; needObject(t104174); Value c2_49975 = get(t104174, NM(128), SITE(68791)); Value css12_49976 = get(t104174, NM(233), SITE(68792)); Value L3_49977 = get(t104174, NM(171), SITE(68793)); Value a2_49978 = ({ const Value t104175[] = {K_49972, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t104176 = T4_49974; ({ const Value t104177[] = {Value(1.0)}; invoke(t104176, NM(126), SITE(68794), t104177, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t104175, uint32_t(5)); }); Value X_49979 = ({ Value t104178 = get(q2_49973, NM(77), SITE(68795)); add(t104178, get(a2_49978, NM(7), SITE(68796))); });
(void)({ const Value t104179 = K_49972; ({ const Value t104180[] = {made(SHAPE(1262), {TX(1798), X_49979, get(a2_49978, NM(114), SITE(68797)), Value(0.7), Value(4.0), TX(6569), get(a2_49978, NM(80), SITE(68798)), Value(less(get(L3_49977, NM(352), SITE(68799)), Value(1.5), 1))}), get(q2_49973, NM(108), SITE(68800)), get(T4_49974, NM(1434), SITE(68801))}; invoke(t104179, NM(1475), SITE(68802), t104180, uint32_t(3)); }); });
const Value t104183 = listOf(({ const Value t104181 = T4_49974; ({ const Value t104182[] = {add(X_49979, Value((num(get(a2_49978, NM(114), SITE(68803))) * 2.4)))}; invoke(t104181, NM(53), SITE(68804), t104182, uint32_t(1)); }); })); Value x_49980 = element(t104183, 0.0); Value y_49981 = element(t104183, 1.0); Value m3_49982 = get(T4_49974, NM(235), SITE(68805));
{ double e_49983 = 0.0;
for (; (e_49983 < 22.0); (e_49983 = (e_49983 + 1.0))) {
{
Value u_49984 = ({ Value t104185 = get(K_49972, NM(123), SITE(68806)); f58(t104185, 0.9, e_49983, Value(22.0), undefined); });
(void)({ Value t104189 = add(x_49980, Value((((num(get(a2_49978, NM(114), SITE(68807))) * num(u_49984)) * 8.0) * num(m3_49982)))); double t104190 = (num(y_49981) - ((1.0 + ({ double t104186 = (num(u_49984) * 10.0); (t104186 * (1.0 - num(u_49984))); })) * num(m3_49982))); double t104191 = ((0.22 + (num(u_49984) * 1.1)) * num(m3_49982)); Value t104192 = ({ const Value t104187 = K_49972; ({ const Value t104188[] = {get(L3_49977, NM(274), SITE(68808)), G.WHITE5_538, Value(0.6)}; invoke(t104187, NM(234), SITE(68809), t104188, uint32_t(3)); }); }); double t104193 = (0.7 * (1.0 - (num(u_49984) * 0.8))); f66(c2_49975, t104189, Value(t104190), t104191, t104192, Value(t104193), Value(e_49983)); });
}
} }
(void)({ css12_49976; undefined; });
return undefined;
}
// afloat 15197
Value w7403(const Call& c) { Globals& G = *now_; (void)c;     Value K_50074 = c[0]; Value i_50075 = c[1]; Value T4_50076 = c[2]; Value v_50077 = c[3]; Value way3_50078 = c[4]; Value t104448 = c[5]; if (t104448.undef()) t104448 = get(i_50075, NM(108), SITE(68998)); Value z_50079 = t104448; 
Value R3_50080 = ({ const Value t104449[] = {K_50074}; call(G.river2_569, undefined, t104449, uint32_t(1)); });
if (!truthy(R3_50080)) {
return null;
}
double dir_50081 = (less(({ const Value t104450 = T4_50076; ({ const Value t104451[] = {Value(2.0)}; invoke(t104450, NM(126), SITE(68999), t104451, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50082 = ({ Value t104455 = get(i_50075, NM(77), SITE(69000)); add(t104455, (truthy(v_50077) ? ({ const Value t104452[] = {K_50074, way3_50078, v_50077, ({ const Value t104453 = T4_50076; ({ const Value t104454[] = {Value(3.0)}; invoke(t104453, NM(126), SITE(69001), t104454, uint32_t(1)); }); }), Value(dir_50081)}; call(G.run_398, undefined, t104452, uint32_t(5)); }) : Value(0.0))); }); double m3_50083 = ({ Value t104456 = get(K_50074, NM(181), SITE(69002)); (num(t104456) / num(add(z_50079, get(K_50074, NM(285), SITE(69003))))); }); Value X_50084 = ({ const Value t104457 = K_50074; ({ const Value t104458[] = {x_50082, z_50079}; invoke(t104457, NM(296), SITE(69004), t104458, uint32_t(2)); }); });
Value deep4_50085 = ({ const Value t104459[] = {Value(({ Value t104462 = get(R3_50080, NM(422), SITE(69005)); (num(t104462) - num(({ const Value t104460 = get(K_50074, NM(78), SITE(69006)); ({ const Value t104461[] = {x_50082, z_50079}; invoke(t104460, NM(53), SITE(69007), t104461, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_223, undefined, t104459, uint32_t(3)); });
if (less(deep4_50085, Value(0.03), 0)) {
return null;
}
(void)({ const Value t104463 = get(K_50074, NM(128), SITE(69008)); const Value t104465 = get(t104463, NM(45), SITE(69009)); const double t104466 = (num(t104465) * num(deep4_50085)); set(t104463, NM(45), Value(t104466), SITE(69010)); t104466; });
return made(SHAPE(1265), {Value(dir_50081), X_50084, ({ const Value t104467 = K_50074; ({ const Value t104468[] = {get(R3_50080, NM(422), SITE(69011)), z_50079}; invoke(t104467, NM(297), SITE(69012), t104468, uint32_t(2)); }); }), Value(m3_50083), ({ Obj* t104469 = object(4); copyInto(t104469, T4_50076); t104469->put(NM(83), X_50084); t104469->put(NM(8), ({ const Value t104470 = K_50074; ({ const Value t104471[] = {get(R3_50080, NM(422), SITE(69013)), z_50079}; invoke(t104470, NM(297), SITE(69014), t104471, uint32_t(2)); }); })); t104469->put(NM(235), Value(m3_50083)); Value{t104469}; })});
}
// paddle 15919
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value K_50508 = c[0]; Value i_50509 = c[1]; Value T4_50510 = c[2]; 
Value A3_50511 = ({ const Value t105735[] = {K_50508, i_50509, T4_50510, Value(4.0), Value(520.0)}; call(G.afloat_574, undefined, t105735, uint32_t(5)); });
if (!truthy(A3_50511)) {
return undefined;
}
Value P14_50512 = ({ Value t105736 = get(A3_50511, NM(830), SITE(69758)); f126(K_50508, t105736, made(SHAPE(183), {get(A3_50511, NM(114), SITE(69759))})); });
(void)({ const Value t105737[] = {K_50508, P14_50512, Value((-31.0)), Value(34.0)}; call(G.wake2_573, undefined, t105737, uint32_t(4)); });
(void)({ const Value t105738 = P14_50512; ({ const Value t105739[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t105738, NM(245), SITE(69760), t105739, uint32_t(2)); }); });
(void)({ const Value t105740 = P14_50512; ({ const Value t105741[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_50511, NM(235), SITE(69761))))))}; invoke(t105740, NM(246), SITE(69762), t105741, uint32_t(3)); }); });
(void)({ const Value t105742 = P14_50512; ({ const Value t105743[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t105742, NM(82), SITE(69763), t105743, uint32_t(5)); }); });
(void)({ const Value t105744 = P14_50512; ({ const Value t105745[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_50509, NM(106), SITE(69764)), made(SHAPE(427), {Value(1.0)})}; invoke(t105744, NM(254), SITE(69765), t105745, uint32_t(10)); }); });
(void)({ const Value t105746 = P14_50512; ({ const Value t105747[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105746, NM(82), SITE(69766), t105747, uint32_t(5)); }); });
(void)({ const Value t105748 = P14_50512; ({ const Value t105749[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_50512, NM(239), SITE(69767)), Value(0.8)}; invoke(t105748, NM(246), SITE(69768), t105749, uint32_t(3)); }); });
(void)({ const Value t105750 = P14_50512; ({ const Value t105751[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t105750, NM(245), SITE(69769), t105751, uint32_t(2)); }); });
(void)({ const Value t105752 = P14_50512; ({ const Value t105753[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t105752, NM(245), SITE(69770), t105753, uint32_t(2)); }); });
Value l_50513 = Value(array());
{ double e_50514 = 0.0;
for (; (e_50514 < 7.0); (e_50514 = (e_50514 + 1.0))) {
{
double u_50515 = ((e_50514 / 6.0) * M_PI);
(void)({ const Value t105755 = l_50513; ({ const Value t105756[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_50515) * 4.2))), Value((1.2 + (std::sin(u_50515) * 3.6)))})})}; invoke(t105755, NM(2), SITE(69771), t105756, uint32_t(1)); }); });
}
} }
(void)({ const Value t105757 = P14_50512; ({ const Value t105758[] = {l_50513, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t105757, NM(246), SITE(69772), t105758, uint32_t(3)); }); });
(void)({ const Value t105759 = P14_50512; ({ const Value t105760[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t105759, NM(82), SITE(69773), t105760, uint32_t(5)); }); });
(void)({ const Value t105761 = P14_50512; ({ const Value t105762[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t105761, NM(82), SITE(69774), t105762, uint32_t(5)); }); });
(void)({ const Value t105763 = P14_50512; ({ const Value t105764[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t105763, NM(82), SITE(69775), t105764, uint32_t(6)); }); });
(void)({ const Value t105765 = P14_50512; ({ const Value t105766[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t105765, NM(260), SITE(69776), t105766, uint32_t(8)); }); });
{ double e_50516 = 0.0;
for (; (e_50516 < 13.0); (e_50516 = (e_50516 + 1.0))) {
if (((less(({ const Value t105768 = T4_50510; ({ const Value t105769[] = {Value(5.0), Value(e_50516)}; invoke(t105768, NM(126), SITE(69777), t105769, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_50508, NM(120), SITE(69778)), NM(103), SITE(69779)), Value(0.1), 0)) && less(get(get(K_50508, NM(171), SITE(69780)), NM(352), SITE(69781)), Value((-3.0)), 1))) {
(void)({ const Value t105770 = P14_50512; ({ const Value t105771[] = {Value(((-23.0) + (e_50516 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t105772 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t105772, Jmod(e_50516, 4.0)); }), Value(false)}; invoke(t105770, NM(82), SITE(69782), t105771, uint32_t(6)); }); });
}
} }
(void)({ const Value t105773 = P14_50512; ({ const Value t105774[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_50512, NM(239), SITE(69783)), Value(0.8)}; invoke(t105773, NM(246), SITE(69784), t105774, uint32_t(3)); }); });
(void)({ const Value t105775[] = {K_50508, P14_50512, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_403, undefined, t105775, uint32_t(5)); });
return undefined;
}
// has 16801
Value w7529(const Call& c) { (void)c;     Value R3_51098 = c[0]; 
return get(R3_51098, NM(2669), SITE(70756));
}
// has 16803
Value w7532(const Call& c) { (void)c;     Value R3_51106 = c[0]; 
return get(R3_51106, NM(390), SITE(70757));
}
// species 17589
Value w7582(const Call& c) { (void)c;     Value r_51271 = c[0]; 
return (less(r_51271, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51271, Value(0.72), 0) ? listed({TX(107), Value(11.0), Value(19.0)}) : (less(r_51271, Value(0.86), 0) ? listed({TX(6575), Value(9.0), Value(15.0)}) : listed({TX(88), Value(1.5), Value(3.5)}))));
}
// fruitstall 17972
Value w7612(const Call& c) { Globals& G = *now_; (void)c;     Value K_51420 = c[0]; Value q2_51421 = c[1]; Value T4_51422 = c[2]; 
Value P14_51423 = f126(K_51420, T4_51422, undefined); Value doy_51424 = ({ const Value t108000[] = {K_51420}; call(G.doyOf_400, undefined, t108000, uint32_t(1)); }); Value what_51425 = ((less(doy_51424, Value(140.0), 1) && less(doy_51424, Value(176.0), 0)) ? listed({TX(6600), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_51424, Value(215.0), 0) && less(doy_51424, Value(140.0), 1)) ? listed({TX(6601), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_51424, Value(245.0), 0) && less(doy_51424, Value(140.0), 1)) ? listed({TX(6602), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_51424, Value(90.0), 1) && less(doy_51424, Value(141.0), 0)) ? listed({TX(6603), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6604), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t108001 = T4_51422; ({ const Value t108002[] = {get(T4_51422, NM(7), SITE(71159)), get(T4_51422, NM(8), SITE(71160)), Value(2.0)}; invoke(t108001, NM(315), SITE(71161), t108002, uint32_t(3)); }); });
(void)({ const Value t108003 = P14_51423; ({ const Value t108004[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t108003, NM(82), SITE(71162), t108004, uint32_t(5)); }); });
{ double e_51426 = 0.0;
for (; (e_51426 < 6.0); (e_51426 = (e_51426 + 1.0))) {
{
(void)({ const Value t108006 = P14_51423; ({ const Value t108007[] = {Value(((-1.7) + (e_51426 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t108006, NM(82), SITE(71163), t108007, uint32_t(6)); }); });
(void)({ const Value t108008 = P14_51423; ({ const Value t108009[] = {Value(((-1.45) + (e_51426 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_51425, 1.0), Value(false)}; invoke(t108008, NM(248), SITE(71164), t108009, uint32_t(6)); }); });
}
} }
(void)({ const Value t108010 = P14_51423; ({ const Value t108011[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_51423, NM(239), SITE(71165)), Value(1.2)}; invoke(t108010, NM(246), SITE(71166), t108011, uint32_t(3)); }); });
(void)({ const Value t108012[] = {P14_51423, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_644, undefined, t108012, uint32_t(9)); });
(void)({ const Value t108013 = P14_51423; ({ const Value t108014[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_51423, NM(235), SITE(71167))))))}; invoke(t108013, NM(246), SITE(71168), t108014, uint32_t(3)); }); });
(void)({ const Value t108015 = P14_51423; ({ const Value t108016[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t108015, NM(82), SITE(71169), t108016, uint32_t(5)); }); });
(void)({ const Value t108017 = P14_51423; ({ const Value t108018[] = {element(what_51425, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t108017, NM(37), SITE(71170), t108018, uint32_t(4)); }); });
if (truthy(({ const bool t108022 = less(({ const Value t108019 = T4_51422; ({ const Value t108020[] = {Value(3.0)}; invoke(t108019, NM(126), SITE(71171), t108020, uint32_t(1)); }); }), Value(0.6), 0); !t108022 ? Value(t108022) : ({ const Value t108021[] = {K_51420}; call(G.out_640, undefined, t108021, uint32_t(1)); }); }))) {
{
(void)({ const Value t108023[] = {K_51420, q2_51421, Value((-2.6)), made(SHAPE(183), {Value(1.0)})}; call(G.one2_642, undefined, t108023, uint32_t(4)); });
if (less(({ const Value t108024 = T4_51422; ({ const Value t108025[] = {Value(4.0)}; invoke(t108024, NM(126), SITE(71172), t108025, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108026 = K_51420; ({ const Value t108027[] = {Value((num(get(q2_51421, NM(77), SITE(71173))) - 3.5)), get(q2_51421, NM(108), SITE(71174)), ({ const Value t108028[] = {K_51420, add(get(q2_51421, NM(110), SITE(71175)), Value(3.0)), made(SHAPE(183), {Value(1.0)})}; call(G.kids_401, undefined, t108028, uint32_t(3)); })}; invoke(t108026, NM(125), SITE(71176), t108027, uint32_t(3)); }); });
}
}
}
return undefined;
}
// hunt 21391
Value w7785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52152 = c[0]; Value v_52153 = c[1]; Value here3_52154 = c[2]; Value st4_52155 = c[3]; 
Value T4_52156 = get(self, NM(830), SITE(72616)); Value Q2_52157 = get(T4_52156, NM(830), SITE(72617)); Value P14_52158 = get(Q2_52157, NM(2702), SITE(72618)); Value S37_52159 = get(Q2_52157, NM(2724), SITE(72619)); Value e_52160 = ({ const Value t109955 = self; ({ const Value t109956[] = {S37_52159}; invoke(t109955, NM(930), SITE(72620), t109956, uint32_t(1)); }); }); Value k0_52161 = element(e_52160, 0.0);
if ((equal(k0_52161, Value(12.0)) || equal(k0_52161, Value(1.0)))) {
return Value(false);
}
double top2_52162 = ((({ Value t109957 = get(P14_52158, NM(13), SITE(72621)); Jmin(num(t109957), num(element(element(G.CAN_755, k0_52161), 1.0))); }) / 3.6) * 0.97); double lim9_52163 = (num(get(here3_52154, NM(468), SITE(72622))) / 3.6); Value moto2_52164 = get(T4_52156, NM(1071), SITE(72623)); bool ours3_52165 = (({ Value t109959 = ({ const Value t109958 = self; invoke(t109958, NM(1269), SITE(72624), nullptr, uint32_t(0)); }); less(t109959, get(get(Q2_52157, NM(2714), SITE(72625)), NM(497), SITE(72626)), 1); }) && less(add(v_52153, Value(15.0)), Value(top2_52162), 0)); double base10_52166 = (truthy(moto2_52164) ? ({ double t109963 = ({ const double t109960 = lim9_52163; truthy(t109960) ? t109960 : 47.0; }); (t109963 * num(({ const Value t109961 = self; ({ const Value t109962[] = {Value(1.42), Value(1.62)}; invoke(t109961, NM(431), SITE(72627), t109962, uint32_t(2)); }); }))); }) : ({ Value t109968 = ({ const Value t109964 = T4_52156; ({ const Value t109965[] = {here3_52154}; invoke(t109964, NM(480), SITE(72628), t109965, uint32_t(1)); }); }); (num(t109968) * num(({ const Value t109966 = self; ({ const Value t109967[] = {Value(1.45), Value(1.6)}; invoke(t109966, NM(431), SITE(72629), t109967, uint32_t(2)); }); }))); })); Value V3_52167 = ({ const Value t109969[] = {Value((ours3_52165 ? Jmax(base10_52166, num(add(v_52153, ({ const Value t109970 = self; ({ const Value t109971[] = {Value(14.0), Value(20.0)}; invoke(t109970, NM(431), SITE(72630), t109971, uint32_t(2)); }); })))) : base10_52166)), Value(30.0), Value(top2_52162)}; call(G.clamp4_220, undefined, t109969, uint32_t(3)); }); double dir_52168 = (ours3_52165 ? 1.0 : (-1.0));
Value D9_52169 = (ours3_52165 ? ({ const Value t109972[] = {Value(((num(V3_52167) - num(v_52153)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_220, undefined, t109972, uint32_t(3)); }) : ({ const Value t109973[] = {Value((num(add(V3_52167, v_52153)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_220, undefined, t109973, uint32_t(3)); })); Value at14_52170 = (ours3_52165 ? Value((num(s2_52152) - num(D9_52169))) : add(s2_52152, D9_52169)); double n3_52171 = (({ Value t109976 = ({ const Value t109974 = self; invoke(t109974, NM(1269), SITE(72631), nullptr, uint32_t(0)); }); less(t109976, ({ const Value t109975 = get(P14_52158, NM(497), SITE(72632)); !t109975.none() ? t109975 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_52172 = listed({Value(0.0), ({ const Value t109977 = self; ({ const Value t109978[] = {Value(30.0), Value(42.0)}; invoke(t109977, NM(431), SITE(72633), t109978, uint32_t(2)); }); })});
(void)({ const Value t109979 = gaps_52172; ({ const Value t109980[] = {({ Value t109983 = element(gaps_52172, 1.0); add(t109983, ({ const Value t109981 = self; ({ const Value t109982[] = {Value(24.0), Value(34.0)}; invoke(t109981, NM(431), SITE(72634), t109982, uint32_t(2)); }); })); })}; invoke(t109979, NM(2), SITE(72635), t109980, uint32_t(1)); }); });
{ double i_52177 = (num(lengthOf(get(T4_52156, NM(183), SITE(72636)), SITE(72637))) - 1.0);
for (; (i_52177 >= 0.0); (i_52177 = (i_52177 - 1.0))) {
{
Value o_52178 = ({ Value t109985 = get(T4_52156, NM(183), SITE(72638)); element(t109985, i_52177); }); double x_52179 = (num(get(o_52178, NM(77), SITE(72639))) - num(s2_52152));
if ((!truthy(get(o_52178, NM(1194), SITE(72640))) && (((equal(get(o_52178, NM(114), SITE(72641)), Value(dir_52168)) && (std::fabs(x_52179) > 130.0)) && ((std::fabs((num(get(o_52178, NM(77), SITE(72642))) - num(at14_52170))) < 190.0) || (!ours3_52165 && !truthy(moto2_52164)))) || (((!truthy(moto2_52164) && ours3_52165) && less(get(o_52178, NM(114), SITE(72643)), Value(0.0), 0)) && (x_52179 > 200.0))))) {
(void)({ const Value t109986 = get(T4_52156, NM(183), SITE(72644)); ({ const Value t109987[] = {Value(i_52177), Value(1.0)}; invoke(t109986, NM(318), SITE(72645), t109987, uint32_t(2)); }); });
}
}
} }
Value L3_52173 = Value(array());
Value a2_52175 = f7786(k0_52161, at14_52170, Value(function(w7788, "", 1, {k0_52161, e_52160, S37_52159, self}, 2)), T4_52156, dir_52168, moto2_52164, st4_52155, L3_52173, V3_52167);
bool ok2_52176 = !!truthy(a2_52175);
{ double i_52186 = 1.0;
for (; (ok2_52176 && (i_52186 <= n3_52171)); (i_52186 = (i_52186 + 1.0))) {
(void)(ok2_52176 = !!truthy(({ Value t109990 = element(({ Value t109989 = get(P14_52158, NM(1391), SITE(72646)); element(t109989, (i_52186 - 1.0)); }), 0.0); double t109991 = (num(at14_52170) - (dir_52168 * num(element(gaps_52172, i_52186)))); f7786(t109990, Value(t109991), Value(function(w7789, "", 1, {P14_52158, self}, 2)), T4_52156, dir_52168, moto2_52164, st4_52155, L3_52173, V3_52167); })));
} }
if (!ok2_52176) {
{
for (Walk t109992(L3_52173); t109992.next();) { Value o_52188 = t109992.now();
(void)({ const Value t109993 = get(T4_52156, NM(183), SITE(72647)); ({ const Value t109994[] = {({ const Value t109995 = get(T4_52156, NM(183), SITE(72648)); ({ const Value t109996[] = {o_52188}; invoke(t109995, NM(357), SITE(72649), t109996, uint32_t(1)); }); }), Value(1.0)}; invoke(t109993, NM(318), SITE(72650), t109994, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t109997 = made(SHAPE(1320), {L3_52173, Value(dir_52168), V3_52167, Value(top2_52162), Value(0.0), Value(0.0)}); set(self, NM(2714), t109997, SITE(72651)); t109997; });
({ const Value t109998 = get(self, NM(2277), SITE(72652)); const Value t110000 = get(t109998, NM(2714), SITE(72653)); const double t110001 = (num(t110000) + 1.0); set(t109998, NM(2714), Value(t110001), SITE(72654)); t110001; });
return Value(true);
}
// out 22592
Value w7917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_52814 = c[0]; Value t111538 = c[1]; if (t111538.undef()) t111538 = get(get(self, NM(830), SITE(74231)), NM(467), SITE(74232)); Value q2_52815 = t111538; 
double e_52816 = ({ Value t111539 = get(q2_52815, NM(1308), SITE(74233)); (num(t111539) / G.LANE_227); }); double n3_52817 = (num(get(q2_52815, NM(115), SITE(74234))) - 1.0);
return (less(y_52814, Value(n3_52817), 2) ? y_52814 : Value((less(y_52814, Value(((n3_52817 + 1.0) + e_52816)), 3) ? (num(y_52814) - e_52816) : (num(add(y_52814, Value((e_52816 * n3_52817)))) / (1.0 + e_52816)))));
}
// place 22750
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52884 = c[0]; 
return Value(({ double t111705 = ({ Value t111704 = ({ const Value t111702 = get(get(self, NM(830), SITE(74404)), NM(4), SITE(74405)); ({ const Value t111703[] = {get(o_52884, NM(77), SITE(74406)), get(o_52884, NM(53), SITE(74407)), get(o_52884, NM(114), SITE(74408))}; invoke(t111702, NM(108), SITE(74409), t111703, uint32_t(3)); }); }); (num(t111704) - G.OURS_228); }); (t111705 / G.LANE_227); }));
}
// tell 22850
Value w7934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52951 = c[0]; Value how_52952 = c[1]; Value why_52953 = c[2]; Value t111870 = c[3]; if (t111870.undef()) t111870 = Value(0.1); Value wait_52954 = t111870; 
Value H6_52955 = get(get(self, NM(830), SITE(74580)), NM(1333), SITE(74581));
(void)({ const double t111872 = Jmax(num(({ const Value t111871 = get(o_52951, NM(204), SITE(74582)); truthy(t111871) ? t111871 : Value(0.0); })), 0.9); set(o_52951, NM(204), Value(t111872), SITE(74583)); t111872; });
(void)({ const Value t111873 = get(H6_52955, NM(1946), SITE(74584)); ({ const Value t111874[] = {made(SHAPE(1313), {o_52951, add(wait_52954, Value((0.25 * num(({ const Value t111875 = get(self, NM(830), SITE(74585)); invoke(t111875, NM(1269), SITE(74586), nullptr, uint32_t(0)); }))))), Value(function(w7935, "do", 1, {H6_52955, how_52952, why_52953}, 2))})}; invoke(t111873, NM(2), SITE(74587), t111874, uint32_t(1)); }); });
return undefined;
}
// function 23472
Value w7985(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_53229 = c.fn->held_()[0];  Value o_53230 = c[0]; 
return ({ const Value t112844 = ({ const Value t112842 = ({ const Value t112840 = ({ const Value t112839 = get(o_53230, NM(523), SITE(75628)); truthy(t112839) ? t112839 : get(o_53230, NM(578), SITE(75629)); }); truthy(t112840) ? t112840 : get(o_53230, NM(1194), SITE(75630)); }); truthy(t112842) ? t112842 : Value((std::fabs(({ Value t112841 = get(o_53230, NM(77), SITE(75631)); (num(t112841) - num(get(self, NM(77), SITE(75632)))); })) < 90.0)); }); truthy(t112844) ? t112844 : Value(less(({ const Value t112843 = self; invoke(t112843, NM(1269), SITE(75633), nullptr, uint32_t(0)); }), k_53229, 0)); });
}
// under 24903
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value t_53752 = c[0]; 
return made(SHAPE(1377), {Value(0.14), Value(((-num(G.PI3_849)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t114578[] = {Value((num(t_53752) * 5.0))}; call(G.sin2_844, undefined, t114578, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// foot_ 26142
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value ph_53932 = c[0]; Value S37_53933 = c[1]; Value duty_53934 = c[2]; Value up6_53935 = c[3]; 
double p_53936 = (num(ph_53932) - num(({ const Value t114902[] = {ph_53932}; call(G.floor_874, undefined, t114902, uint32_t(1)); })));
if (less(Value(p_53936), duty_53934, 0)) {
return listed({Value((num(S37_53933) * (1.0 - ((2.0 * p_53936) / num(duty_53934))))), Value(0.0)});
}
double q2_53937 = ({ double t114903 = (p_53936 - num(duty_53934)); (t114903 / (1.0 - num(duty_53934))); }); double e_53938 = ((q2_53937 * q2_53937) * (3.0 - (2.0 * q2_53937)));
return listed({Value((num(S37_53933) * ((-1.0) + (2.0 * e_53938)))), Value((num(up6_53935) * Jpow(num(({ const Value t114904[] = {Value((q2_53937 * num(G.PI4_875)))}; call(G.sin3_866, undefined, t114904, uint32_t(1)); })), 1.2)))});
}
// function 29287
Value w8269(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_54334 = c.fn->held_()[0]; const Value side7_54335 = c.fn->held_()[1];   
return ({ const Value t115619 = self; ({ const Value t115620[] = {Value(((std::floor((num(s2_54334) / 10.0)) * 10.0) + 5.0)), side7_54335}; invoke(t115619, NM(2814), SITE(78176), t115620, uint32_t(2)); }); });
}
// function 29612
Value w8316(const Call& c) { (void)c;     Value a2_54464 = c[0]; 
return ({ const bool t115891 = !truthy(get(a2_54464, NM(928), SITE(78401))); !t115891 ? Value(t115891) : lengthOf(get(get(a2_54464, NM(601), SITE(78402)), NM(1494), SITE(78403)), SITE(78404)); });
}
// group 31394
Value w8449(const Call& c) { (void)c;     Value S37_54941 = c[0]; Value who4_54942 = c[1]; Value n3_54943 = c[2]; Value t117871 = c[3]; if (t117871.undef()) t117871 = TX(12); Value from3_54944 = t117871; Value t117872 = c[4]; if (t117872.undef()) t117872 = Value(0.9); Value gap3_54945 = t117872; 
return ({ const Value t117873 = global(NM(154), SITE(80105)); ({ const Value t117874[] = {made(SHAPE(11), {n3_54943}), Value(function(w8450, "", 2, {S37_54941, who4_54942, from3_54944, gap3_54945}, 2))}; invoke(t117873, NM(100), SITE(80106), t117874, uint32_t(2)); }); });
}
// function 34552
Value w8472(const Call& c) { (void)c;   const Value S37_54993 = c.fn->held_()[0]; const Value who4_54994 = c.fn->held_()[1]; const Value from3_54996 = c.fn->held_()[2]; const Value gap3_54997 = c.fn->held_()[3];  Value __54998 = c[0]; Value i_54999 = c[1]; 
Value a2_55000 = ({ const Value t118059 = S37_54993; ({ const Value t118060[] = {(truthy(({ const Value t118063 = global(NM(154), SITE(80252)); ({ const Value t118064[] = {who4_54994}; invoke(t118063, NM(1466), SITE(80253), t118064, uint32_t(1)); }); })) ? ({ const Value t118061 = S37_54993; ({ const Value t118062[] = {who4_54994}; invoke(t118061, NM(919), SITE(80251), t118062, uint32_t(1)); }); }) : who4_54994), from3_54996}; invoke(t118059, NM(920), SITE(80254), t118060, uint32_t(2)); }); });
(void)({ const Value t118065 = ({ 0.0; undefined; }); set(a2_55000, NM(57), t118065, SITE(80255)); t118065; });
(void)({ const Value t118066 = a2_55000; const Value t118068 = get(t118066, NM(7), SITE(80256)); const double t118069 = (num(t118068) - ((num(get(a2_55000, NM(114), SITE(80257))) * num(i_54999)) * num(gap3_54997))); set(t118066, NM(7), Value(t118069), SITE(80258)); t118069; });
return a2_55000;
}
// stop 35885
Value w8521(const Call& c) { (void)c;      
return Value(false);
}
// deepIn 36898
Value w8577(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55311 = c[0]; Value x_55312 = c[1]; Value z_55313 = c[2]; Value w_55314 = c[3]; Value d_55315 = c[4]; 
return ({ const Value t120162 = ({ const Value t120159 = ({ const Value t120156 = get(L3_55311, NM(846), SITE(81734)); !truthy(t120156) ? t120156 : Value(!equal(get(get(L3_55311, NM(929), SITE(81735)), NM(56), SITE(81736)), TX(41))); }); !truthy(t120159) ? t120159 : Value(({ Value t120158 = ({ const Value t120157[] = {Value((num(x_55312) - num(get(get(L3_55311, NM(846), SITE(81737)), NM(7), SITE(81738)))))}; call(G.abs6_1142, undefined, t120157, uint32_t(1)); }); less(t120158, add(Value((num(get(get(L3_55311, NM(846), SITE(81739)), NM(58), SITE(81740))) / 2.0)), w_55314), 0); })); }); !truthy(t120162) ? t120162 : Value(({ Value t120161 = ({ const Value t120160[] = {Value((num(z_55313) - num(get(get(L3_55311, NM(846), SITE(81741)), NM(108), SITE(81742)))))}; call(G.abs6_1142, undefined, t120160, uint32_t(1)); }); less(t120161, add(Value(0.8), d_55315), 0); })); });
}
// function 41404
Value w8912(const Call& c) { (void)c;   const Value g_56907 = c.fn->held_()[0];  const Value t123899 = listOf(c[0]); Value c2_56908 = element(t123899, 0.0); Value p_56909 = element(t123899, 1.0); 
return ({ const Value t123900 = g_56907; ({ const Value t123901[] = {p_56909, c2_56908}; invoke(t123900, NM(43), SITE(84674), t123901, uint32_t(2)); }); });
}
// function 44720
Value w8971(const Call& c) { (void)c;     Value a2_57119 = c[0]; 
return element(a2_57119, 1.0);
}
// mix5 44723
Value w8972(const Call& c) { (void)c;     Value a2_57120 = c[0]; Value b_57121 = c[1]; Value t_57122 = c[2]; 
Value x_57124 = f8973(a2_57120); Value y_57125 = f8973(b_57121);
return add(TX(1341), ({ const Value t124357 = ({ const Value t124355 = x_57124; ({ const Value t124356[] = {Value(function(w8975, "", 2, {y_57125, t_57122}, 2))}; invoke(t124355, NM(16), SITE(84923), t124356, uint32_t(1)); }); }); ({ const Value t124358[] = {TX(2)}; invoke(t124357, NM(17), SITE(84924), t124358, uint32_t(1)); }); }));
}
// function 44751
Value w8991(const Call& c) { (void)c;   const double x_57152 = num(c.fn->held_()[0]);  Value q2_57157 = c[0]; 
return Value((std::fabs((num(element(q2_57157, 0.0)) - x_57152)) < 32.0));
}
// lumOf 44760
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57165 = c[0]; 
return ({ const Value t124495 = G.lums_1327; const Value t124496 = h4_57165; Value t124494 = element(t124495, t124496); if (t124494.none()) { t124494 = Value((({ double t124507 = ({ double t124503 = (num(({ const Value t124497[] = {({ const Value t124498 = h4_57165; ({ const Value t124499[] = {Value(1.0), Value(3.0)}; invoke(t124498, NM(211), SITE(84998), t124499, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84997)), undefined, t124497, uint32_t(2)); })) * 0.3); (t124503 + (num(({ const Value t124500[] = {({ const Value t124501 = h4_57165; ({ const Value t124502[] = {Value(3.0), Value(5.0)}; invoke(t124501, NM(211), SITE(85000), t124502, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84999)), undefined, t124500, uint32_t(2)); })) * 0.59)); }); (t124507 + (num(({ const Value t124504[] = {({ const Value t124505 = h4_57165; ({ const Value t124506[] = {Value(5.0), Value(7.0)}; invoke(t124505, NM(211), SITE(85002), t124506, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85001)), undefined, t124504, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t124495, t124496, t124494); } t124494; });
}
// FIRES 46123
Value w9028(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1510;
}
// compressor 46140
Value w9045(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1522;
}
// function 46592
Value w9173(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_57602 = c.fn->held_()[0]; const Value near13_57607 = c.fn->held_()[1]; const Value far7_57608 = c.fn->held_()[2]; const Value dirt2_57609 = c.fn->held_()[3]; const Value area5_57605 = c.fn->held_()[4]; const Value j_57601 = c.fn->held_()[5];  Value h4_57623 = c[0]; Value i_57624 = c[1]; 
Value X_57625 = add(S03_57602, Value(({ Value t125342 = ({ const Value t125341[] = {Value(0.0)}; call(h4_57623, undefined, t125341, uint32_t(1)); }); (num(t125342) * G.CELL7_1338); }))); Value o_57626 = ({ Value t125346 = listed({add(({ const Value t125343[] = {X_57625}; call(near13_57607, undefined, t125343, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t125344[] = {X_57625}; call(far7_57608, undefined, t125344, uint32_t(1)); })) - 0.6))}); element(t125346, double(i32((num(({ const Value t125345[] = {Value(1.0)}; call(h4_57623, undefined, t125345, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t125347[] = {X_57625}; call(dirt2_57609, undefined, t125347, uint32_t(1)); }))) {
{ double e_57627 = 0.0;
for (; (e_57627 < 3.0); (e_57627 = (e_57627 + 1.0))) {
(void)({ const Value t125349[] = {({ const Value t125350 = self; ({ const Value t125351[] = {add(X_57625, Value(({ double t125353 = (e_57627 - 1.0); (t125353 * (0.5 + (1.2 * num(({ const Value t125352[] = {Value(2.0)}; call(h4_57623, undefined, t125352, uint32_t(1)); }))))); }))), add(o_57626, Value(((num(({ const Value t125354 = self; ({ const Value t125355[] = {Value(210.0), add(Value((num(j_57601) * 8.0)), i_57624), Value(e_57627)}; invoke(t125354, NM(182), SITE(85363), t125355, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t125356 = self; ({ const Value t125357[] = {Value(211.0), add(Value((num(j_57601) * 8.0)), i_57624), Value(e_57627)}; invoke(t125356, NM(182), SITE(85364), t125357, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t125359 = ({ double t125358 = (num(j_57601) * 64.0); (t125358 + (num(i_57624) * 4.0)); }); (t125359 + e_57627); }))}; invoke(t125350, NM(1794), SITE(85365), t125351, uint32_t(5)); }); }), Value((truthy(double(i32(e_57627) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(196), {Value(0.3)})}; call(area5_57605, undefined, t125349, uint32_t(3)); });
} }
}
return undefined;
}
// function 46644
Value w9185(const Call& c) { (void)c;     Value m3_57675 = c[0]; 
return get(m3_57675, NM(1972), SITE(85406));
}
// frac 47181
Value w9229(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58084 = c[0]; Value seed2_58085 = c[1]; Value ph_58086 = c[2]; 
Value r_58087 = ({ const Value t125999[] = {seed2_58085, Value(25.0)}; call(G.dice3_1382, undefined, t125999, uint32_t(2)); }); Value s2_58088 = ({ const Value t126000[] = {Value(0.0), Value(9.0)}; call(r_58087, undefined, t126000, uint32_t(2)); }); Value s22_58089 = ({ const Value t126001[] = {Value(0.0), Value(9.0)}; call(r_58087, undefined, t126001, uint32_t(2)); }); Value lean5_58090 = ({ const Value t126002[] = {Value(0.25), Value(0.6)}; call(r_58087, undefined, t126002, uint32_t(2)); });
return Value(function(w9230, "", 2, {lean5_58090, s2_58088, ph_58086, s22_58089, W8_58084}, 2));
}
// cc 47203
Value w9233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58110 = c[0]; Value ph_58111 = c[1]; Value r_58112 = c[2]; 
Value a2_58113 = ({ const Value t126026[] = {Value((-0.6)), Value(0.6)}; call(r_58112, undefined, t126026, uint32_t(2)); }); double ca_58114 = std::cos(num(a2_58113)); double sa_58115 = std::sin(num(a2_58113)); Value k_58116 = ({ const Value t126027[] = {Value(9.0), Value(12.0)}; call(r_58112, undefined, t126027, uint32_t(2)); }); Value s0_58117 = ({ const Value t126028[] = {s2_58110, Value(7.0)}; call(G.hash_224, undefined, t126028, uint32_t(2)); }); Value s1_58118 = ({ const Value t126029[] = {s2_58110, Value(8.0)}; call(G.hash_224, undefined, t126029, uint32_t(2)); });
return Value(function(w9234, "", 3, {s0_58117, s1_58118, ph_58111, Value(ca_58114), Value(sa_58115), k_58116}, 2));
}
// when 49148
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58684 = c[0]; 
return Value(({ Value t127642 = ({ const Value t127641[] = {get(q2_58684, NM(121), SITE(86849)), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t127641, uint32_t(3)); }); (num(t127642) * (1.0 - (0.7 * num(get(q2_58684, NM(103), SITE(86850)))))); }));
}
// function 51117
Value w9492(const Call& c) { (void)c;   const Value x_60031 = c.fn->held_()[0];  Value p_60032 = c[0]; Value i_60033 = c[1]; 
return (truthy(i_60033) ? ({ const Value t130680 = x_60031; ({ const Value t130681[] = {element(p_60032, 0.0), element(p_60032, 1.0)}; invoke(t130680, NM(165), SITE(89336), t130681, uint32_t(2)); }); }) : ({ const Value t130682 = x_60031; ({ const Value t130683[] = {element(p_60032, 0.0), element(p_60032, 1.0)}; invoke(t130682, NM(166), SITE(89337), t130683, uint32_t(2)); }); }));
}
// function 51822
Value w9574(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60356 = c[0]; 
return ({ const Value t131605[] = {p2_60356, made(SHAPE(570), {TX(3909)})}; call(G.mug_1529, undefined, t131605, uint32_t(2)); });
}
// function 51834
Value w9578(const Call& c) { (void)c;     Value p2_60361 = c[0]; 
(void)({ const Value t131621 = p2_60361; ({ const Value t131622[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2629)}; invoke(t131621, NM(126), SITE(89870), t131622, uint32_t(5)); }); });
return undefined;
}
// rest 51871
Value w9587(const Call& c) { (void)c;      
return Value(0.0);
}
// function 52074
Value w9612(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60433 = c.fn->held_()[0];  Value p3_60436 = c[0]; 
(void)({ const Value t131773 = p3_60436; ({ const Value t131774[] = {TX(7172), ({ const Value t131775 = get(o_60433, NM(1021), SITE(89946)); truthy(t131775) ? t131775 : TX(7173); }), G.INK4_1558, Value(0.012)}; invoke(t131773, NM(217), SITE(89947), t131774, uint32_t(4)); }); });
for (Walk t131776(listed({Value((-0.3)), Value(0.3)})); t131776.next();) { Value a2_60437 = t131776.now();
(void)({ const Value t131777 = p3_60436; ({ const Value t131778[] = {listed({listed({a2_60437, Value((-0.02))}), listed({a2_60437, Value(0.085)})}), TX(1674), Value(0.012)}; invoke(t131777, NM(183), SITE(89948), t131778, uint32_t(3)); }); });
}
return undefined;
}
// state 52094
Value w9619(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// casa 59314
Value w9809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61433 = c[0]; Value a2_61434 = c[1]; Value b_61435 = c[2]; Value w_61436 = c[3]; Value f3_61437 = c[4]; Value s2_61438 = c[5]; Value t133719 = c[6]; if (t133719.undef()) t133719 = Value(object()); Value o_61439 = t133719; 
double h4_61440 = ((num(f3_61437) * 3.0) + 0.8); Value q2_61441 = ({ Value t133721 = G.SKIN4_1761; element(t133721, double(i32((num(({ const Value t133720[] = {s2_61438, Value(1.0)}; call(G.hash_224, undefined, t133720, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t133722 = P14_61433; ({ const Value t133723[] = {a2_61434, b_61435, w_61436, Value(h4_61440), q2_61441}; invoke(t133722, NM(82), SITE(91192), t133723, uint32_t(5)); }); });
(void)({ const Value t133724 = P14_61433; ({ const Value t133725[] = {listed({listed({Value((num(a2_61434) - 0.6)), Value((num(add(b_61435, Value(h4_61440))) - 0.1))}), listed({add(a2_61434, Value(1.6)), add(add(b_61435, Value(h4_61440)), Value(1.7))}), listed({Value((num(add(a2_61434, w_61436)) - 1.6)), add(add(b_61435, Value(h4_61440)), Value(1.7))}), listed({add(add(a2_61434, w_61436), Value(0.6)), Value((num(add(b_61435, Value(h4_61440))) - 0.1))})}), ({ const Value t133726 = P14_61433; ({ const Value t133727[] = {G.TERRA_1762}; invoke(t133726, NM(249), SITE(91193), t133727, uint32_t(1)); }); })}; invoke(t133724, NM(245), SITE(91194), t133725, uint32_t(2)); }); });
double n3_61442 = Jmax(2.0, Jround((num(w_61436) / 3.0))); double d_61443 = (num(w_61436) / n3_61442);
if (less(get(P14_61433, NM(235), SITE(91195)), Value(1.6), 1)) {
{
Value sh3_61444 = ({ Value t133729 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t133729, double(i32((num(({ const Value t133728[] = {s2_61438, Value(2.0)}; call(G.hash_224, undefined, t133728, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_61445 = 0.0;
for (; (e_61445 < n3_61442); (e_61445 = (e_61445 + 1.0))) {
{ double g_61446 = 0.0;
for (; less(Value(g_61446), f3_61437, 0); (g_61446 = (g_61446 + 1.0))) {
(void)({ const Value t133732 = P14_61433; ({ const Value t133733[] = {Value((num(add(a2_61434, Value((d_61443 * (e_61445 + 0.5))))) - 1.0)), add(add(b_61435, Value((g_61446 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_61444, Value(false)}; invoke(t133732, NM(82), SITE(91196), t133733, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t133734 = P14_61433; ({ const Value t133735[] = {Value((num(add(a2_61434, Value((d_61443 * 0.5)))) - 0.5)), add(b_61435, Value(1.0)), Value(n3_61442), f3_61437, Value(d_61443), Value(3.0), Value(1.0), Value(1.6), s2_61438}; invoke(t133734, NM(254), SITE(91197), t133735, uint32_t(9)); }); });
if (truthy(get(o_61439, NM(175), SITE(91198)))) {
{ double e_61447 = 0.0;
for (; (e_61447 < n3_61442); (e_61447 = (e_61447 + 1.0))) {
{
Value x_61448 = add(a2_61434, Value((d_61443 * (e_61447 + 0.5))));
(void)({ const Value t133737 = P14_61433; ({ const Value t133738[] = {listed({listed({Value((num(x_61448) - 0.9)), b_61435}), listed({Value((num(x_61448) - 0.9)), add(b_61435, Value(1.8))}), listed({x_61448, add(b_61435, Value(2.6))}), listed({add(x_61448, Value(0.9)), add(b_61435, Value(1.8))}), listed({add(x_61448, Value(0.9)), b_61435})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t133737, NM(245), SITE(91199), t133738, uint32_t(3)); }); });
}
} }
}
return Value(h4_61440);
}
// function 59435
Value w9817(const Call& c) { (void)c;     Value __61522 = c[0]; Value e_61523 = c[1]; 
return listed({add(Value(6.0), e_61523), Value((8.0 - (double(i32(num(e_61523)) & i32(1.0)) * 0.5)))});
}
// lift6 59847
double f9847(Value x_61788, Value a2_61780, double flat10_61783, Value w_61781, Value h4_61782, Value i_61773) { Globals& G = *now_; 
double d_61789 = ({ double t134790 = Jmax(0.0, (std::fabs((num(x_61788) - num(a2_61780))) - flat10_61783)); (t134790 / (num(w_61781) - flat10_61783)); }); double n3_61790 = Jmin(1.0, (d_61789 * 6.0));
return ({ double t134792 = ((num(h4_61782) * (0.98 - (0.98 * Jpow(d_61789, 1.15)))) - 8.0); (t134792 + ((n3_61790 * (1.0 - d_61789)) * ((9.0 * num(({ const Value t134791[] = {get(i_61773, NM(106), SITE(91791)), add(a2_61780, Value(200.0)), Value((num(x_61788) / 13.0))}; call(G.noise_225, undefined, t134791, uint32_t(3)); }))) - 4.0))); });
}
// r 60093
Value w9865(const Call& c) { (void)c;   const Value T4_61925 = c.fn->held_()[0]; const Value e_61926 = c.fn->held_()[1];  Value n3_61927 = c[0]; 
return (equal(n3_61927, Value(3.0)) ? ({ Value t135175 = ({ const Value t135173 = T4_61925; ({ const Value t135174[] = {Value(3.0)}; invoke(t135173, NM(126), SITE(92065), t135174, uint32_t(1)); }); }); add(t135175, Value((num(e_61926) * 0.5))); }) : ({ const Value t135176 = T4_61925; ({ const Value t135177[] = {n3_61927}; invoke(t135176, NM(126), SITE(92066), t135177, uint32_t(1)); }); }));
}
// X 60208
Value w9892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62038 = c.fn->held_()[0]; const double d_62039 = num(c.fn->held_()[1]); const Value sd_62040 = c.fn->held_()[2];  Value z_62041 = c[0]; 
return ({ Value t135397 = ({ Value t135393 = get(i_62038, NM(77), SITE(92219)); add(t135393, Value(((d_62039 * (num(z_62041) - 70.0)) * 0.1))); }); add(t135397, Value(({ double t135396 = (34.0 * std::sin(({ double t135394 = ((num(z_62041) - 70.0) / 150.0); (t135394 + Jmod(num(sd_62040), 6.0)); }))); (t135396 * num(({ const Value t135395[] = {Value(((num(z_62041) - 70.0) / 260.0))}; call(G.clamp4_220, undefined, t135395, uint32_t(1)); }))); }))); });
}
// chest 60868
Value w9976(const Call& c) { (void)c;     Value e_62406 = c[0]; 
return Value((less(get(e_62406, NM(333), SITE(92731)), Value(270.0), 1) && less(get(e_62406, NM(333), SITE(92732)), Value(358.0), 0)));
}
// function 61097
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value e_62439 = c[0]; 
return ({ const Value t136250 = ({ const Value t136249[] = {e_62439}; call(G.open3_1839, undefined, t136249, uint32_t(1)); }); !truthy(t136250) ? t136250 : Value(less(get(get(e_62439, NM(120), SITE(92766)), NM(40), SITE(92767)), Value(1450.0), 1)); });
}
// scooters 61206
Value w10011(const Call& c) { Globals& G = *now_; (void)c;     Value K_62505 = c[0]; Value q2_62506 = c[1]; Value T4_62507 = c[2]; 
Value P14_62508 = f126(K_62505, T4_62507, undefined);
{ double e_62509 = 0.0;
for (; (e_62509 < 4.0); (e_62509 = (e_62509 + 1.0))) {
{
double a2_62510 = ((-4.0) + (e_62509 * 1.9)); Value c2_62511 = ({ Value t136353 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t136353, double(i32(num(({ double t136352 = e_62509; add(Value(t136352), get(q2_62506, NM(110), SITE(92834))); }))) & i32(3.0))); });
for (Walk t136354(listed({Value((-0.55)), Value(0.6)})); t136354.next();) { Value b_62512 = t136354.now();
(void)({ const Value t136355 = P14_62508; ({ const Value t136356[] = {add(Value(a2_62510), b_62512), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t136355, NM(231), SITE(92835), t136356, uint32_t(4)); }); });
}
(void)({ const Value t136357 = P14_62508; ({ const Value t136358[] = {listed({listed({Value((a2_62510 - 0.9)), Value(0.4)}), listed({Value((a2_62510 - 0.75)), Value(0.85)}), listed({Value((a2_62510 - 0.1)), Value(0.8)}), listed({Value((a2_62510 + 0.05)), Value(0.38)}), listed({Value((a2_62510 + 0.35)), Value(0.36)}), listed({Value((a2_62510 + 0.5)), Value(1.02)}), listed({Value((a2_62510 + 0.64)), Value(0.98)}), listed({Value((a2_62510 + 0.55)), Value(0.24)}), listed({Value((a2_62510 - 0.3)), Value(0.22)})}), c2_62511}; invoke(t136357, NM(245), SITE(92836), t136358, uint32_t(2)); }); });
(void)({ const Value t136359 = P14_62508; ({ const Value t136360[] = {listed({listed({Value((a2_62510 - 0.75)), Value(0.85)}), listed({Value((a2_62510 - 0.7)), Value(0.98)}), listed({Value((a2_62510 - 0.05)), Value(0.95)}), listed({Value((a2_62510 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t136359, NM(245), SITE(92837), t136360, uint32_t(2)); }); });
(void)({ const Value t136361 = P14_62508; ({ const Value t136362[] = {listed({listed({listed({Value((a2_62510 + 0.5)), Value(1.02)}), listed({Value((a2_62510 + 0.36)), Value(1.12)})})}), get(P14_62508, NM(239), SITE(92838)), Value(1.1)}; invoke(t136361, NM(246), SITE(92839), t136362, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t136363[] = {K_62505}; call(G.out4_1853, undefined, t136363, uint32_t(1)); }))) {
{
(void)({ const Value t136364[] = {K_62505, q2_62506, Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one3_1856, undefined, t136364, uint32_t(4)); });
(void)({ const Value t136365[] = {K_62505, q2_62506, Value(4.9), made(SHAPE(1288), {Value((-1.0)), TX(959)}), Value(1.0)}; call(G.one3_1856, undefined, t136365, uint32_t(5)); });
}
}
return undefined;
}
// skischool 61564
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value K_62714 = c[0]; Value q2_62715 = c[1]; Value T4_62716 = c[2]; 
if ((!truthy(({ const Value t136825[] = {K_62714}; call(G.snowy3_1855, undefined, t136825, uint32_t(1)); })) || !truthy(({ const Value t136826[] = {K_62714}; call(G.out4_1853, undefined, t136826, uint32_t(1)); })))) {
return undefined;
}
Value g_62717 = ({ const Value t136827[] = {K_62714, Value(16.0), Value(0.7), Value((num(({ const Value t136828 = T4_62716; ({ const Value t136829[] = {Value(1.0)}; invoke(t136828, NM(126), SITE(93117), t136829, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136827, uint32_t(4)); });
{ double e_62718 = 0.0;
for (; (e_62718 < 7.0); (e_62718 = (e_62718 + 1.0))) {
{
double X_62719 = ({ Value t136833 = ({ Value t136831 = get(q2_62715, NM(77), SITE(93118)); add(t136831, get(g_62717, NM(7), SITE(93119))); }); (num(t136833) - (({ Value t136832 = get(g_62717, NM(114), SITE(93120)); (num(t136832) * e_62718); }) * 1.5)); }); const Value t136836 = listOf(({ const Value t136834 = T4_62716; ({ const Value t136835[] = {Value(X_62719)}; invoke(t136834, NM(53), SITE(93121), t136835, uint32_t(1)); }); })); Value x_62720 = element(t136836, 0.0); Value y_62721 = element(t136836, 1.0); const Value t136837 = K_62714; needObject(t136837); Value c2_62722 = get(t136837, NM(128), SITE(93122));
(void)({ const Value t136838 = c2_62722; invoke(t136838, NM(159), SITE(93123), nullptr, uint32_t(0)); });
(void)({ const Value t136839 = c2_62722; ({ const Value t136840[] = {Value((num(x_62720) - (0.6 * num(get(T4_62716, NM(235), SITE(93124)))))), y_62721}; invoke(t136839, NM(166), SITE(93125), t136840, uint32_t(2)); }); });
(void)({ const Value t136841 = c2_62722; ({ const Value t136842[] = {add(x_62720, Value((0.65 * num(get(T4_62716, NM(235), SITE(93126)))))), y_62721}; invoke(t136841, NM(165), SITE(93127), t136842, uint32_t(2)); }); });
(void)({ const Value t136845 = ({ const Value t136843 = T4_62716; ({ const Value t136844[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t136843, NM(161), SITE(93128), t136844, uint32_t(1)); }); }); set(c2_62722, NM(158), t136845, SITE(93129)); t136845; });
(void)({ const double t136846 = 1.4; set(c2_62722, NM(162), Value(t136846), SITE(93130)); t136846; });
(void)({ const Value t136847 = c2_62722; invoke(t136847, NM(163), SITE(93131), nullptr, uint32_t(0)); });
(void)({ const Value t136848 = K_62714; ({ const Value t136849[] = {Value(X_62719), get(q2_62715, NM(108), SITE(93132)), (truthy(e_62718) ? ({ Obj* t136850 = object(7); copyInto(t136850, ({ const Value t136851 = K_62714; ({ const Value t136852[] = {({ Value t136853 = get(q2_62715, NM(110), SITE(93133)); add(t136853, Value(e_62718)); })}; invoke(t136851, NM(353), SITE(93134), t136852, uint32_t(1)); }); })); t136850->put(NM(135), Value(0.6)); t136850->put(NM(143), Value(1.0)); t136850->put(NM(144), ({ Value t136854 = listed({TX(7380), TX(7381), TX(7390)}); element(t136854, Jmod(e_62718, 3.0)); })); t136850->put(NM(130), TX(7391)); t136850->put(NM(114), get(g_62717, NM(114), SITE(93135))); t136850->put(NM(113), TX(959)); Value{t136850}; }) : ({ Obj* t136855 = object(5); copyInto(t136855, ({ const Value t136856 = K_62714; ({ const Value t136857[] = {get(q2_62715, NM(110), SITE(93136))}; invoke(t136856, NM(353), SITE(93137), t136857, uint32_t(1)); }); })); t136855->put(NM(130), TX(7392)); t136855->put(NM(114), get(g_62717, NM(114), SITE(93138))); t136855->put(NM(143), Value(3.0)); t136855->put(NM(144), TX(7392)); Value{t136855}; }))}; invoke(t136848, NM(125), SITE(93139), t136849, uint32_t(3)); }); });
}
} }
return undefined;
}
// motel 62668
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K_63065 = c[0]; Value i_63066 = c[1]; Value T4_63067 = c[2]; 
const Value t137468 = T4_63067; needObject(t137468); Value r_63068 = get(t137468, NM(126), SITE(93456)); Value P14_63069 = ({ const Value t137469[] = {K_63065, get(T4_63067, NM(83), SITE(93457)), add(get(T4_63067, NM(8), SITE(93458)), Value(1.0)), get(T4_63067, NM(235), SITE(93459)), get(T4_63067, NM(48), SITE(93460))}; call(G.pen4_1889, undefined, t137469, uint32_t(5)); }); Value mat5_63070 = ({ const Value t137470[] = {K_63065}; call(G.near5_1887, undefined, t137470, uint32_t(1)); }); double n3_63071 = 7.0; Value wall4_63072 = ({ const Value t137471[] = {({ Value t137473 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t137473, double(i32((num(({ const Value t137472[] = {Value(1.0)}; call(r_63068, undefined, t137472, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63070, undefined, t137471, uint32_t(1)); }); Value door4_63073 = ({ const Value t137474[] = {({ Value t137476 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t137476, double(i32((num(({ const Value t137475[] = {Value(2.0)}; call(r_63068, undefined, t137475, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63070, undefined, t137474, uint32_t(1)); }); Value roof4_63074 = ({ const Value t137477[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_63070, undefined, t137477, uint32_t(1)); }); const Value t137478 = K_63065; needObject(t137478); Value c2_63075 = get(t137478, NM(128), SITE(93461));
(void)({ const double t137479 = 0.9; set(c2_63075, NM(162), Value(t137479), SITE(93462)); t137479; });
(void)({ const Value t137480 = P14_63069; ({ const Value t137481[] = {Value(4.0), Value(0.0), Value((n3_63071 * 4.3)), Value(2.9), wall4_63072}; invoke(t137480, NM(82), SITE(93463), t137481, uint32_t(5)); }); });
{ double e_63077 = 0.0;
for (; (e_63077 < n3_63071); (e_63077 = (e_63077 + 1.0))) {
{
double a2_63078 = (4.0 + (e_63077 * 4.3));
(void)({ const Value t137483 = P14_63069; ({ const Value t137484[] = {Value((a2_63078 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_63073}; invoke(t137483, NM(82), SITE(93464), t137484, uint32_t(5)); }); });
(void)({ const Value t137485 = P14_63069; ({ const Value t137486[] = {Value((a2_63078 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t137487[] = {K_63065, ({ const Value t137488[] = {Value((20.0 + e_63077))}; call(r_63068, undefined, t137488, uint32_t(1)); })}; call(G.pane2_1888, undefined, t137487, uint32_t(2)); }), Value(true)}; invoke(t137485, NM(82), SITE(93465), t137486, uint32_t(6)); }); });
(void)({ const Value t137489 = P14_63069; ({ const Value t137490[] = {Value((a2_63078 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t137491[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_63070, undefined, t137491, uint32_t(1)); }), Value(false)}; invoke(t137489, NM(82), SITE(93466), t137490, uint32_t(6)); }); });
if (less(get(get(K_63065, NM(171), SITE(93467)), NM(203), SITE(93468)), Value(0.01), 1)) {
{
(void)({ const Value t137494 = ({ const Value t137492 = K_63065; ({ const Value t137493[] = {G.WARM9_1883, get(get(K_63065, NM(171), SITE(93469)), NM(203), SITE(93470))}; invoke(t137492, NM(233), SITE(93471), t137493, uint32_t(2)); }); }); set(c2_63075, NM(25), t137494, SITE(93472)); t137494; });
(void)({ const Value t137495 = c2_63075; ({ const Value t137496[] = {Value((num(({ const Value t137497 = P14_63069; ({ const Value t137498[] = {Value((a2_63078 + 1.62))}; invoke(t137497, NM(83), SITE(93473), t137498, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t137499 = P14_63069; ({ const Value t137500[] = {Value(2.2)}; invoke(t137499, NM(241), SITE(93474), t137500, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t137495, NM(44), SITE(93475), t137496, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137501 = P14_63069; ({ const Value t137502[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_63071 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_63071 * 4.3))), Value(2.8)})}), roof4_63074}; invoke(t137501, NM(245), SITE(93476), t137502, uint32_t(2)); }); });
if (less(get(get(K_63065, NM(171), SITE(93477)), NM(203), SITE(93478)), Value(0.01), 1)) {
(void)({ const Value t137503[] = {K_63065, P14_63069, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_63071 * 4.3))), Value(3.3)})})}), ({ Value t137505 = G.NEON2_1886; element(t137505, ({ Value t137504 = G.COLS2_1919; element(t137504, Jmod(num(get(i_63066, NM(106), SITE(93479))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1891, undefined, t137503, uint32_t(5)); });
}
(void)({ const Value t137506 = P14_63069; ({ const Value t137507[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_63072}; invoke(t137506, NM(245), SITE(93480), t137507, uint32_t(2)); }); });
(void)({ const Value t137508 = P14_63069; ({ const Value t137509[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_63074}; invoke(t137508, NM(245), SITE(93481), t137509, uint32_t(2)); }); });
(void)({ const Value t137510 = P14_63069; ({ const Value t137511[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t137512 = K_63065; ({ const Value t137513[] = {({ const Value t137514 = K_63065; ({ const Value t137515[] = {({ const Value t137516 = get(K_63065, NM(171), SITE(93482)); ({ const Value t137517[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t137516, NM(267), SITE(93483), t137517, uint32_t(1)); }); }), G.WARM9_1883, Value((0.75 * num(get(get(K_63065, NM(171), SITE(93484)), NM(203), SITE(93485)))))}; invoke(t137514, NM(234), SITE(93486), t137515, uint32_t(3)); }); })}; invoke(t137512, NM(233), SITE(93487), t137513, uint32_t(1)); }); })}; invoke(t137510, NM(245), SITE(93488), t137511, uint32_t(2)); }); });
(void)({ const Value t137518 = P14_63069; ({ const Value t137519[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t137518, NM(246), SITE(93489), t137519, uint32_t(1)); }); });
(void)({ const Value t137520 = P14_63069; ({ const Value t137521[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_63073}; invoke(t137520, NM(82), SITE(93490), t137521, uint32_t(5)); }); });
(void)({ const Value t137522 = P14_63069; ({ const Value t137523[] = {TX(7408), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t137524 = K_63065; ({ const Value t137525[] = {G.WHITE9_1882, Value(0.8)}; invoke(t137524, NM(233), SITE(93491), t137525, uint32_t(2)); }); })}; invoke(t137522, NM(37), SITE(93492), t137523, uint32_t(5)); }); });
if (less(({ const Value t137526[] = {Value(3.0)}; call(r_63068, undefined, t137526, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t137527 = P14_63069; ({ const Value t137528[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t137529[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_63070, undefined, t137529, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_63067, NM(235), SITE(93493))))))}; invoke(t137527, NM(246), SITE(93494), t137528, uint32_t(3)); }); });
Value l2_63079 = Value(array());
{ double e_63080 = 0.0;
for (; (e_63080 < 11.0); (e_63080 = (e_63080 + 1.0))) {
{
double t_63081 = ((-0.35) + ((e_63080 / 10.0) * 3.85));
(void)({ const Value t137531 = l2_63079; ({ const Value t137532[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_63081) * 1.4))), Value((8.3 + (std::sin(t_63081) * 1.2)))}), listed({Value((37.2 + (std::cos(t_63081) * 2.3))), Value((7.9 + (std::sin(t_63081) * 1.0)))})})}; invoke(t137531, NM(2), SITE(93495), t137532, uint32_t(1)); }); });
}
} }
(void)({ const Value t137533 = P14_63069; ({ const Value t137534[] = {l2_63079, ({ const Value t137535[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_63070, undefined, t137535, uint32_t(1)); }), Value(1.5)}; invoke(t137533, NM(246), SITE(93496), t137534, uint32_t(3)); }); });
}
}
(void)f2435(K_63065, P14_63069, (-17.0), made(SHAPE(1619), {get(i_63066, NM(106), SITE(93497)), ({ Value t137536 = get(G.NAMES5_1918, NM(2985), SITE(93498)); element(t137536, Jmod(num(get(i_63066, NM(106), SITE(93499))), 6.0)); })}));
Value l_63076 = Value(array());
{ double e_63082 = 0.0;
for (; (e_63082 < 4.0); (e_63082 = (e_63082 + 1.0))) {
if (less(({ const Value t137538[] = {Value((40.0 + e_63082))}; call(r_63068, undefined, t137538, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t137539 = l_63076; ({ const Value t137540[] = {listed({Value((7.0 + (e_63082 * 8.2))), ({ Value t137542 = listed({TX(1284), TX(1959), TX(2056), TX(6553), TX(312)}); element(t137542, double(i32((num(({ const Value t137541[] = {Value((44.0 + e_63082))}; call(r_63068, undefined, t137541, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t137544 = listed({TX(1963), TX(1960), TX(362), TX(7409), TX(7410)}); element(t137544, double(i32((num(({ const Value t137543[] = {Value((48.0 + e_63082))}; call(r_63068, undefined, t137543, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t137545[] = {Value((52.0 + e_63082))}; call(r_63068, undefined, t137545, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t137539, NM(2), SITE(93500), t137540, uint32_t(1)); }); });
}
} }
(void)({ const Value t137546[] = {K_63065, i_63066, Value((num(get(i_63066, NM(108), SITE(93501))) - 6.0)), l_63076}; call(G.cars_1920, undefined, t137546, uint32_t(4)); });
if (less(({ const Value t137547[] = {Value(6.0)}; call(r_63068, undefined, t137547, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t137548[] = {K_63065, Value((1.0 - num(({ const Value t137549[] = {K_63065, ({ const Value t137550[] = {Value(61.0)}; call(r_63068, undefined, t137550, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1921, undefined, t137549, uint32_t(4)); })))), Value(function(w10139, "", 0, {K_63065, i_63066, r_63068}, 2))}; call(G.shown_1922, undefined, t137548, uint32_t(3)); });
}
return undefined;
}
// skull 63297
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_63449 = c[0]; Value q2_63450 = c[1]; Value T4_63451 = c[2]; 
Value P14_63452 = ({ const Value t138945[] = {K_63449, q2_63450, T4_63451}; call(G.at4_1925, undefined, t138945, uint32_t(3)); }); Value bone2_63453 = ({ const Value t138946 = K_63449; ({ const Value t138947[] = {({ const Value t138948 = K_63449; ({ const Value t138949[] = {({ const Value t138950 = get(K_63449, NM(171), SITE(94409)); ({ const Value t138951[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t138950, NM(267), SITE(94410), t138951, uint32_t(1)); }); }), get(get(K_63449, NM(171), SITE(94411)), NM(78), SITE(94412)), Value(0.08)}; invoke(t138948, NM(234), SITE(94413), t138949, uint32_t(3)); }); })}; invoke(t138946, NM(233), SITE(94414), t138947, uint32_t(1)); }); });
(void)({ const Value t138952 = T4_63451; ({ const Value t138953[] = {get(T4_63451, NM(7), SITE(94415)), get(T4_63451, NM(8), SITE(94416)), Value(0.8)}; invoke(t138952, NM(315), SITE(94417), t138953, uint32_t(3)); }); });
(void)({ const Value t138954 = P14_63452; ({ const Value t138955[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t138956 = T4_63451; ({ const Value t138957[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t138956, NM(161), SITE(94418), t138957, uint32_t(1)); }); })}; invoke(t138954, NM(245), SITE(94419), t138955, uint32_t(2)); }); });
(void)({ const Value t138958 = P14_63452; ({ const Value t138959[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_63451, NM(239), SITE(94420)), Value(Jmax(2.6, (0.11 * num(get(T4_63451, NM(235), SITE(94421))))))}; invoke(t138958, NM(246), SITE(94422), t138959, uint32_t(3)); }); });
(void)({ const Value t138960 = P14_63452; ({ const Value t138961[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_63453, Value(Jmax(1.5, (0.075 * num(get(T4_63451, NM(235), SITE(94423))))))}; invoke(t138960, NM(246), SITE(94424), t138961, uint32_t(3)); }); });
(void)({ const Value t138962 = P14_63452; ({ const Value t138963[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_63453}; invoke(t138962, NM(245), SITE(94425), t138963, uint32_t(2)); }); });
(void)({ const Value t138964 = P14_63452; ({ const Value t138965[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t138966 = K_63449; ({ const Value t138967[] = {G.BLACK8_1884, Value(0.8)}; invoke(t138966, NM(233), SITE(94426), t138967, uint32_t(2)); }); })}; invoke(t138964, NM(231), SITE(94427), t138965, uint32_t(4)); }); });
(void)({ const Value t138968 = P14_63452; ({ const Value t138969[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t138970 = K_63449; ({ const Value t138971[] = {G.BLACK8_1884, Value(0.8)}; invoke(t138970, NM(233), SITE(94428), t138971, uint32_t(2)); }); })}; invoke(t138968, NM(231), SITE(94429), t138969, uint32_t(4)); }); });
if (less(({ const Value t138972 = T4_63451; ({ const Value t138973[] = {Value(3.0)}; invoke(t138972, NM(126), SITE(94430), t138973, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t138974(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t138974.next();) { const Value t138975 = listOf(t138974.now()); Value a2_63454 = element(t138975, 0.0); Value b_63455 = element(t138975, 1.0);
{
(void)({ const Value t138976 = P14_63452; ({ const Value t138977[] = {a2_63454, b_63455, Value(0.1), ({ const Value t138978 = T4_63451; ({ const Value t138979[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t138978, NM(161), SITE(94431), t138979, uint32_t(1)); }); }), Value(true)}; invoke(t138976, NM(231), SITE(94432), t138977, uint32_t(5)); }); });
(void)({ const Value t138980 = P14_63452; ({ const Value t138981[] = {a2_63454, add(b_63455, Value(0.1)), Value(0.05), ({ const Value t138982 = T4_63451; ({ const Value t138983[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t138982, NM(161), SITE(94433), t138983, uint32_t(1)); }); })}; invoke(t138980, NM(231), SITE(94434), t138981, uint32_t(4)); }); });
}
}
}
return undefined;
}
// share 64217
Value w10287(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63903 = c.fn->held_()[0]; const Value sd_63912 = c.fn->held_()[1]; const Value n3_63904 = c.fn->held_()[2]; const Value z_63905 = c.fn->held_()[3];  Value X_63921 = c[0]; 
return Value(({ Value t139979 = ({ const Value t139975 = ({ const Value t139974[] = {K_63903, TX(6394)}; call(G.share_1953, undefined, t139974, uint32_t(2)); }); ({ const Value t139976[] = {X_63921}; call(t139975, undefined, t139976, uint32_t(1)); }); }); (num(t139979) * num(({ const Value t139977[] = {({ const Value t139978[] = {sd_63912, add(Value(1757.0), n3_63904), Value((num(X_63921) / (num(z_63905) * 0.5)))}; call(G.noise_225, undefined, t139978, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_223, undefined, t139977, uint32_t(3)); }))); }));
}
// function 64420
Value w10298(const Call& c) { (void)c;   const Value busy3_63975 = c.fn->held_()[0];  Value q2_63986 = c[0]; Value i_63987 = c[1]; Value a2_63988 = c[2]; 
return Value((!truthy(({ const Value t140089 = busy3_63975; ({ const Value t140090[] = {Value(function(w10299, "", 1, {q2_63986}, 2))}; invoke(t140089, NM(55), SITE(95080), t140090, uint32_t(1)); }); })) && (!truthy(i_63987) || (({ Value t140091 = get(q2_63986, NM(77), SITE(95081)); (num(t140091) - num(get(element(a2_63988, (num(i_63987) - 1.0)), NM(77), SITE(95082)))); }) > 200.0))));
}
// rim 65247
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value X_64093 = c[0]; Value z_64094 = c[1]; Value base10_64095 = c[2]; Value k_64096 = c[3]; Value sd_64097 = c[4]; 
if (less(z_64094, Value(55.0), 0)) {
return base10_64095;
}
Value e_64098 = ({ const Value t140243[] = {sd_64097, X_64093}; call(G.edge3_2017, undefined, t140243, uint32_t(2)); }); Value top2_64099 = (less(z_64094, Value(300.0), 0) ? base10_64095 : Value((num(base10_64095) - 3.0))); double low9_64100 = (G.RIM2_2010 - num(top2_64099));
if (less(z_64094, e_64098, 0)) {
return Value(({ Value t140248 = add(base10_64095, Value(({ double t140245 = (0.4 + (0.012 * (num(z_64094) - 53.0))); (t140245 * num(({ const Value t140244[] = {sd_64097, k_64096, Value((num(X_64093) / 60.0))}; call(G.noise_225, undefined, t140244, uint32_t(3)); }))); }))); (num(t140248) - ({ double t140247 = (num(z_64094) * 0.055); (t140247 * num(({ const Value t140246[] = {Value((num(z_64094) - num(e_64098))), Value((-34.0)), Value(0.0)}; call(G.ease_223, undefined, t140246, uint32_t(3)); }))); })); }));
}
if (less(z_64094, Value(5000.0), 0)) {
{
double at14_64101 = (less(z_64094, Value(100.0), 0) ? 0.0 : (less(z_64094, Value(1000.0), 0) ? 1.0 : 2.0)); double w_64102 = ((num(z_64094) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at14_64101))) + 220.0); double q2_64103 = ({ double t140253 = ({ double t140251 = (Jpow(num(({ const Value t140249[] = {sd_64097, add(Value(1964.0), k_64096), Value((num(X_64093) / w_64102))}; call(G.ridge3_2015, undefined, t140249, uint32_t(3)); })), 1.5) * 0.8); (t140251 + (0.24 * num(({ const Value t140250[] = {sd_64097, add(Value(1970.0), k_64096), Value((num(X_64093) / (w_64102 * 0.3)))}; call(G.ridge3_2015, undefined, t140250, uint32_t(3)); })))); }); (t140253 + (0.05 * num(({ const Value t140252[] = {sd_64097, add(Value(1975.0), k_64096), Value((num(X_64093) / (w_64102 * 0.08)))}; call(G.noise_225, undefined, t140252, uint32_t(3)); })))); }); double u_64104 = (less(z_64094, Value(100.0), 0) ? (-0.4) : (less(z_64094, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_64103)) : (less(z_64094, Value(2000.0), 0) ? (0.1 + (0.95 * q2_64103)) : (0.28 + (0.72 * q2_64103)))));
return Value(((num(({ const Value t140254[] = {Value(u_64104)}; call(G.strat_2014, undefined, t140254, uint32_t(1)); })) - low9_64100) - ((u_64104 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_64094, Value(9000.0), 0)) {
{
double q2_64105 = ({ double t140259 = ({ double t140257 = (Jpow(num(({ const Value t140255[] = {sd_64097, Value(1980.0), Value((num(X_64093) / 3300.0))}; call(G.ridge3_2015, undefined, t140255, uint32_t(3)); })), 1.4) * 0.62); (t140257 + (0.34 * num(({ const Value t140256[] = {sd_64097, Value(1981.0), Value((num(X_64093) / 1250.0))}; call(G.ridge3_2015, undefined, t140256, uint32_t(3)); })))); }); (t140259 + (0.1 * num(({ const Value t140258[] = {sd_64097, Value(1982.0), Value((num(X_64093) / 420.0))}; call(G.ridge3_2015, undefined, t140258, uint32_t(3)); })))); });
return ({ const Value t140260[] = {Value((0.12 + (0.82 * q2_64105)))}; call(G.strat_2014, undefined, t140260, uint32_t(1)); });
}
}
if (less(z_64094, Value(20000.0), 0)) {
{
double q2_64106 = (0.5 + (0.5 * num(({ const Value t140261[] = {sd_64097, Value(1983.0), Value((num(X_64093) / 5200.0))}; call(G.noise_225, undefined, t140261, uint32_t(3)); })))); double g_64107 = ({ double t140264 = (num(({ const Value t140262[] = {sd_64097, Value(1984.0), Value((num(X_64093) / 1700.0))}; call(G.ridge3_2015, undefined, t140262, uint32_t(3)); })) * 0.5); (t140264 + (0.5 * num(({ const Value t140263[] = {sd_64097, Value(1985.0), Value((num(X_64093) / 620.0))}; call(G.ridge3_2015, undefined, t140263, uint32_t(3)); })))); });
return ({ Value t140267 = ({ const Value t140265[] = {Value(((0.74 + (0.42 * q2_64106)) - (0.3 * (1.0 - g_64107))))}; call(G.strat_2014, undefined, t140265, uint32_t(1)); }); add(t140267, ({ const Value t140266[] = {z_64094}; call(G.dip_2016, undefined, t140266, uint32_t(1)); })); });
}
}
return Value(({ double t140271 = ({ double t140269 = (G.RIM2_2010 + 262.0); (t140269 + (40.0 * num(({ const Value t140268[] = {sd_64097, Value(1986.0), Value((num(X_64093) / 16000.0))}; call(G.noise_225, undefined, t140268, uint32_t(3)); })))); }); (t140271 + (12.0 * num(({ const Value t140270[] = {sd_64097, Value(1987.0), Value((num(X_64093) / 3000.0))}; call(G.noise_225, undefined, t140270, uint32_t(3)); })))); }));
}
// warm9 65476
Value w10359(const Call& c) { Globals& G = *now_; (void)c;     Value e_64130 = c[0]; 
return ({ const Value t140300 = ({ const Value t140299[] = {e_64130}; call(G.dry2_2024, undefined, t140299, uint32_t(1)); }); !truthy(t140300) ? t140300 : Value(less(get(get(e_64130, NM(120), SITE(95227)), NM(104), SITE(95228)), Value(14.0), 1)); });
}
// function 65700
Value w10377(const Call& c) { (void)c;   const Value K_64191 = c.fn->held_()[0]; const Value z_64193 = c.fn->held_()[1];  Value X_64200 = c[0]; 
return ({ const Value t140355 = get(K_64191, NM(78), SITE(95264)); ({ const Value t140356[] = {X_64200, z_64193}; invoke(t140355, NM(53), SITE(95265), t140356, uint32_t(2)); }); });
}
// function 66484
Value w10453(const Call& c) { (void)c;   const Value a2_64703 = c.fn->held_()[0]; const Value b_64704 = c.fn->held_()[1]; const Value w_64705 = c.fn->held_()[2];  Value __64706 = c[0]; Value e_64707 = c[1]; 
return listed({listed({a2_64703, ({ Value t141800 = add(b_64704, Value(0.5)); add(t141800, Value((num(e_64707) * 0.55))); })}), listed({add(a2_64703, w_64705), ({ Value t141801 = add(b_64704, Value(0.5)); add(t141801, Value((num(e_64707) * 0.55))); })})});
}
// function 66950
Value w10495(const Call& c) { (void)c;     Value e_64991 = c[0]; 
return listed({listed({Value((1.0 + (num(e_64991) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_64991) * 0.8))), Value(2.4)})});
}
// tint 67196
Value w10527(const Call& c) { (void)c;   const Value K_65138 = c.fn->held_()[0]; const Value z_65139 = c.fn->held_()[1];  Value q2_65145 = c[0]; 
return (equal(element(q2_65145, 0.0), TX(1341)) ? ({ const Value t143048 = K_65138; ({ const Value t143049[] = {({ const Value t143050 = K_65138; ({ const Value t143051[] = {({ const Value t143052 = K_65138; ({ const Value t143053[] = {z_65139, ({ const Value t143054 = get(K_65138, NM(171), SITE(96887)); ({ const Value t143055[] = {({ const Value t143056 = K_65138; ({ const Value t143057[] = {q2_65145}; invoke(t143056, NM(1473), SITE(96888), t143057, uint32_t(1)); }); })}; invoke(t143054, NM(267), SITE(96889), t143055, uint32_t(1)); }); })}; invoke(t143052, NM(284), SITE(96890), t143053, uint32_t(2)); }); }), get(get(K_65138, NM(171), SITE(96891)), NM(78), SITE(96892)), Value((0.3 * num(get(get(K_65138, NM(171), SITE(96893)), NM(203), SITE(96894)))))}; invoke(t143050, NM(234), SITE(96895), t143051, uint32_t(3)); }); })}; invoke(t143048, NM(233), SITE(96896), t143049, uint32_t(1)); }); }) : q2_65145);
}
// goldcar 67667
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_65465 = c[0]; Value q2_65466 = c[1]; Value T4_65467 = c[2]; 
Value P14_65468 = f126(K_65465, T4_65467, made(SHAPE(183), {Value((less(({ const Value t143746 = T4_65467; ({ const Value t143747[] = {Value(1.0)}; invoke(t143746, NM(126), SITE(97363), t143747, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143748 = T4_65467; ({ const Value t143749[] = {get(T4_65467, NM(7), SITE(97364)), get(T4_65467, NM(8), SITE(97365)), Value(2.4)}; invoke(t143748, NM(315), SITE(97366), t143749, uint32_t(3)); }); });
(void)({ const Value t143750 = P14_65468; ({ const Value t143751[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t143750, NM(245), SITE(97367), t143751, uint32_t(2)); }); });
(void)({ const Value t143752 = P14_65468; ({ const Value t143753[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t143752, NM(245), SITE(97368), t143753, uint32_t(2)); }); });
for (Walk t143754(listed({Value((-1.4)), Value(1.4)})); t143754.next();) { Value a2_65469 = t143754.now();
(void)({ const Value t143755 = P14_65468; ({ const Value t143756[] = {a2_65469, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143755, NM(231), SITE(97369), t143756, uint32_t(4)); }); });
}
{ double e_65470 = 0.0;
for (; (e_65470 < 5.0); (e_65470 = (e_65470 + 1.0))) {
(void)({ const Value t143758[] = {K_65465, q2_65466, Value(((e_65470 < 3.0) ? ((-4.4) + (e_65470 * 0.8)) : (1.2 + (e_65470 * 0.8)))), made(SHAPE(1676), {Value(((e_65470 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_65470) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; })), ((e_65470 == 2.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65470)}; call(G.one4_2065, undefined, t143758, uint32_t(5)); });
} }
return undefined;
}
// orecarts 68069
Value w10632(const Call& c) { (void)c;     Value K_65711 = c[0]; Value q2_65712 = c[1]; Value T4_65713 = c[2]; 
Value P14_65714 = f126(K_65711, T4_65713, undefined);
(void)({ const Value t144370 = P14_65714; ({ const Value t144371[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t144370, NM(246), SITE(97727), t144371, uint32_t(3)); }); });
{ double e_65715 = 0.0;
for (; (e_65715 < 3.0); (e_65715 = (e_65715 + 1.0))) {
{
double a2_65716 = ((-2.8) + (e_65715 * 2.3));
(void)({ const Value t144373 = P14_65714; ({ const Value t144374[] = {listed({listed({Value((a2_65716 - 0.9)), Value(0.5)}), listed({Value((a2_65716 - 1.0)), Value(1.4)}), listed({Value((a2_65716 + 1.0)), Value(1.4)}), listed({Value((a2_65716 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t144373, NM(245), SITE(97728), t144374, uint32_t(2)); }); });
(void)({ const Value t144375 = P14_65714; ({ const Value t144376[] = {listed({listed({Value((a2_65716 - 0.9)), Value(1.4)}), listed({Value((a2_65716 - 0.3)), Value(1.8)}), listed({Value((a2_65716 + 0.5)), Value(1.7)}), listed({Value((a2_65716 + 0.9)), Value(1.4)})}), ({ Value t144377 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t144377, e_65715); })}; invoke(t144375, NM(245), SITE(97729), t144376, uint32_t(2)); }); });
for (Walk t144378(listed({Value((-0.5)), Value(0.5)})); t144378.next();) { Value b_65717 = t144378.now();
(void)({ const Value t144379 = P14_65714; ({ const Value t144380[] = {add(Value(a2_65716), b_65717), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t144379, NM(231), SITE(97730), t144380, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// over32 69186
Value w10729(const Call& c) { (void)c;     Value first3_66361 = c[0]; 
return Value(function(w10730, "", 9, {first3_66361}, 2));
}
// mango 69933
Value w10798(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146489[] = {Value(5.0), Value(function(w10799, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146489, uint32_t(2)); });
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
// sacks 70187
Value w10828(const Call& c) { (void)c;     Value c2_66741 = c[0]; Value a2_66742 = c[1]; Value b_66743 = c[2]; Value y_66744 = c[3]; 
{ double r_66745 = 0.0;
for (; (r_66745 < 3.0); (r_66745 = (r_66745 + 1.0))) {
{ Value x_66746 = add(a2_66742, Value((r_66745 * 0.22)));
for (; ({ Value t146640 = x_66746; less(t146640, Value(({ double t146639 = (num(b_66743) - 0.4); (t146639 - (r_66745 * 0.2)); })), 0); }); (void)(x_66746 = add(x_66746, Value(0.56)))) {
{
Value Y_66747 = add(y_66744, Value((r_66745 * 0.24)));
(void)({ const Value t146641 = c2_66741; ({ const Value t146642[] = {add(x_66746, Value(0.06)), Y_66747}; invoke(t146641, NM(166), SITE(98983), t146642, uint32_t(2)); }); });
(void)({ const Value t146643 = c2_66741; ({ const Value t146644[] = {Value((num(x_66746) - 0.03)), add(Y_66747, Value(0.12)), add(x_66746, Value(0.08)), add(Y_66747, Value(0.24))}; invoke(t146643, NM(212), SITE(98984), t146644, uint32_t(4)); }); });
(void)({ const Value t146645 = c2_66741; ({ const Value t146646[] = {add(x_66746, Value(0.48)), add(Y_66747, Value(0.24))}; invoke(t146645, NM(165), SITE(98985), t146646, uint32_t(2)); }); });
(void)({ const Value t146647 = c2_66741; ({ const Value t146648[] = {add(x_66746, Value(0.58)), add(Y_66747, Value(0.12)), add(x_66746, Value(0.48)), Y_66747}; invoke(t146647, NM(212), SITE(98986), t146648, uint32_t(4)); }); });
(void)({ const Value t146649 = c2_66741; invoke(t146649, NM(164), SITE(98987), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// inside6 70845
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value K_67238 = c[0]; Value s2_67239 = c[1]; 
return ({ const Value t147884 = get(K_67238, NM(171), SITE(99759)); ({ const Value t147885[] = {({ const Value t147886[] = {s2_67239, Value(773.0)}; call(G.hash_224, undefined, t147886, uint32_t(2)); }), ({ const Value t147887[] = {s2_67239, Value(774.0)}; call(G.hash_224, undefined, t147887, uint32_t(2)); })}; invoke(t147884, NM(269), SITE(99760), t147885, uint32_t(2)); }); });
}
// bathing 71240
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value K_67525 = c[0]; Value i_67526 = c[1]; Value T4_67527 = c[2]; 
if (!truthy(({ const Value t148773[] = {K_67525, i_67526, Value((-20.0)), Value(20.0)}; call(G.wide2_2179, undefined, t148773, uint32_t(4)); }))) {
return undefined;
}
Value y_67528 = ({ const Value t148774 = K_67525; ({ const Value t148775[] = {Value(G.RIVER2_2187), get(i_67526, NM(108), SITE(100392))}; invoke(t148774, NM(297), SITE(100393), t148775, uint32_t(2)); }); }); Value P14_67529 = ({ const Value t148776[] = {K_67525, get(T4_67527, NM(83), SITE(100394)), y_67528, get(T4_67527, NM(235), SITE(100395)), get(T4_67527, NM(48), SITE(100396))}; call(G.pen4_1889, undefined, t148776, uint32_t(5)); });
Value lit6_67530 = ({ const Value t148777[] = {K_67525, get(i_67526, NM(106), SITE(100397)), Value((-1.0))}; call(G.day10_2141, undefined, t148777, uint32_t(3)); });
(void)({ const Value t148778[] = {K_67525, Value((1.0 - num(lit6_67530))), Value(function(w10987, "", 0, {K_67525, i_67526, T4_67527}, 2))}; call(G.show_2143, undefined, t148778, uint32_t(3)); });
(void)({ const Value t148779[] = {K_67525, lit6_67530, Value(function(w10988, "", 0, {i_67526, K_67525, y_67528, T4_67527, P14_67529}, 2))}; call(G.show_2143, undefined, t148779, uint32_t(3)); });
return undefined;
}
// quivers 71526
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value K_67695 = c[0]; Value i_67696 = c[1]; Value T4_67697 = c[2]; 
if (!truthy(({ const Value t149347[] = {K_67695, i_67696, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t149347, uint32_t(4)); }))) {
return undefined;
}
Value P14_67698 = ({ const Value t149348[] = {K_67695, i_67696, T4_67697}; call(G.at5_2178, undefined, t149348, uint32_t(3)); }); Value l_67699 = Value(array());
{ double e_67700 = 0.0;
for (; (e_67700 < 11.0); (e_67700 = (e_67700 + 1.0))) {
{
bool big3_67701 = less(({ const Value t149350 = T4_67697; ({ const Value t149351[] = {Value((e_67700 + 50.0))}; invoke(t149350, NM(126), SITE(100791), t149351, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t149352 = l_67699; ({ const Value t149353[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t149356 = (e_67700 * 0.618); add(Value(t149356), ({ const Value t149354 = T4_67697; ({ const Value t149355[] = {Value(70.0)}; invoke(t149354, NM(126), SITE(100792), t149355, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_67701 ? (3.0 + (2.4 * num(({ const Value t149357 = T4_67697; ({ const Value t149358[] = {Value(e_67700)}; invoke(t149357, NM(126), SITE(100793), t149358, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t149359 = T4_67697; ({ const Value t149360[] = {Value(e_67700)}; invoke(t149359, NM(126), SITE(100794), t149360, uint32_t(1)); }); }))))))})}; invoke(t149352, NM(2), SITE(100795), t149353, uint32_t(1)); }); });
}
} }
(void)({ const Value t149361[] = {K_67695, P14_67698, get(T4_67697, NM(240), SITE(100796)), l_67699, get(i_67696, NM(106), SITE(100797)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2183, undefined, t149361, uint32_t(6)); });
{ double e_67702 = 0.0;
for (; (e_67702 < 8.0); (e_67702 = (e_67702 + 1.0))) {
(void)({ double t149370 = ({ double t149366 = ({ double t149363 = (num(get(i_67696, NM(77), SITE(100798))) - 30.0); (t149363 + (e_67702 * 8.4)); }); (t149366 + (3.0 * num(({ const Value t149364 = T4_67697; ({ const Value t149365[] = {Value((e_67702 + 20.0))}; invoke(t149364, NM(126), SITE(100799), t149365, uint32_t(1)); }); })))); }); double t149371 = (num(get(i_67696, NM(108), SITE(100800))) - 1.0); double t149372 = (4.5 + (3.0 * num(({ const Value t149367 = T4_67697; ({ const Value t149368[] = {Value((e_67702 + 30.0))}; invoke(t149367, NM(126), SITE(100801), t149368, uint32_t(1)); }); })))); Value t149373 = ({ Value t149369 = get(i_67696, NM(106), SITE(100802)); add(t149369, Value(e_67702)); }); f2606(K_67695, TX(8012), Value(t149370), Value(t149371), Value(t149372), t149373, get(T4_67697, NM(240), SITE(100803)), undefined, undefined); });
} }
return undefined;
}
// function 72114
Value w11044(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value c2_67848 = c.fn->held_()[1]; const Value i_67843 = c.fn->held_()[2];  Value n3_67864 = c[0]; Value X_67865 = c[1]; Value z_67866 = c[2]; Value o_67867 = c[3]; 
return f11041(X_67865, z_67866, Value(function(w11045, "", 0, {K_67842, n3_67864, X_67865, z_67866, o_67867}, 2)), c2_67848, K_67842, i_67843);
}
// seller 72268
Value w11062(const Call& c) { (void)c;     Value S37_67913 = c[0]; Value t149925 = c[1]; if (t149925.undef()) t149925 = Value(0.0); Value x_67914 = t149925; Value t149926 = c[2]; if (t149926.undef()) t149926 = Value(0.0); Value e_67915 = t149926; 
return ({ const Value t149927 = S37_67913; ({ const Value t149928[] = {Value(function(w11063, "", 0, {S37_67913, x_67914, e_67915}, 2))}; invoke(t149927, NM(1034), SITE(101162), t149928, uint32_t(1)); }); });
}
// function 72552
Value w11109(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68053 = c.fn->held_()[0]; const Value P14_68054 = c.fn->held_()[1]; const Value mat5_68055 = c.fn->held_()[2];   
{ double e_68056 = 0.0;
for (; (e_68056 < 7.0); (e_68056 = (e_68056 + 1.0))) {
{
double x_68057 = ((-1.5) + (e_68056 * 0.5)); Value q2_68058 = ({ Value t150395 = G.SPICE_2213; element(t150395, Jmod(double(i32(num(({ double t150394 = e_68056; add(Value(t150394), get(S37_68053, NM(110), SITE(101432))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t150396 = P14_68054; ({ const Value t150397[] = {listed({listed({Value((x_68057 - 0.22)), Value(0.62)}), listed({Value(x_68057), Value(1.12)}), listed({Value((x_68057 + 0.22)), Value(0.62)})}), ({ const Value t150398[] = {q2_68058}; call(mat5_68055, undefined, t150398, uint32_t(1)); })}; invoke(t150396, NM(245), SITE(101433), t150397, uint32_t(2)); }); });
(void)({ const Value t150399 = P14_68054; ({ const Value t150400[] = {listed({listed({Value((x_68057 - 0.24)), Value(0.6)}), listed({Value((x_68057 - 0.24)), Value(0.72)}), listed({Value((x_68057 + 0.24)), Value(0.72)}), listed({Value((x_68057 + 0.24)), Value(0.6)})}), ({ const Value t150401[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_68055, undefined, t150401, uint32_t(1)); }), Value(false)}; invoke(t150399, NM(245), SITE(101434), t150400, uint32_t(3)); }); });
}
} }
{ double e_68059 = 0.0;
for (; (e_68059 < 4.0); (e_68059 = (e_68059 + 1.0))) {
(void)({ double t150405 = ((-1.4) + (e_68059 * 0.9)); f2675(S37_68053, t150405, ({ Value t150404 = G.SPICE_2213; element(t150404, Jmod(double(i32(num(({ double t150403 = (e_68059 * 2.0); add(Value(t150403), get(S37_68053, NM(110), SITE(101435))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// mirrorOf 73785
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_68442 = c[0]; Value x_68443 = c[1]; Value y_68444 = c[2]; Value w_68445 = c[3]; Value h4_68446 = c[4]; Value t151199 = c[5]; if (t151199.undef()) t151199 = Value(0.3); Value a2_68447 = t151199; 
const Value t151200 = K_68442; needObject(t151200); Value c2_68448 = get(t151200, NM(128), SITE(101878)); double r_68449 = (num(w_68445) / 2.0);
(void)(h4_68446 = Value(Jmax(1.0, num(h4_68446))));
(void)({ const Value t151205 = ({ const Value t151201 = K_68442; ({ const Value t151202[] = {({ const Value t151203 = K_68442; ({ const Value t151204[] = {get(get(K_68442, NM(171), SITE(101879)), NM(78), SITE(101880)), G.BLACK11_2230, Value(0.2)}; invoke(t151203, NM(234), SITE(101881), t151204, uint32_t(3)); }); }), a2_68447}; invoke(t151201, NM(233), SITE(101882), t151202, uint32_t(2)); }); }); set(c2_68448, NM(25), t151205, SITE(101883)); t151205; });
(void)({ const Value t151206 = c2_68448; invoke(t151206, NM(159), SITE(101884), nullptr, uint32_t(0)); });
(void)({ const Value t151207 = c2_68448; ({ const Value t151208[] = {Value((num(x_68443) - r_68449)), y_68444}; invoke(t151207, NM(166), SITE(101885), t151208, uint32_t(2)); }); });
(void)({ const Value t151209 = c2_68448; ({ const Value t151210[] = {Value((num(x_68443) - (r_68449 * 0.94))), add(y_68444, Value((num(h4_68446) * 0.9))), Value((num(x_68443) - (r_68449 * 0.62))), add(y_68444, h4_68446)}; invoke(t151209, NM(212), SITE(101886), t151210, uint32_t(4)); }); });
(void)({ const Value t151211 = c2_68448; ({ const Value t151212[] = {add(x_68443, Value((r_68449 * 0.62))), add(y_68444, h4_68446)}; invoke(t151211, NM(165), SITE(101887), t151212, uint32_t(2)); }); });
(void)({ const Value t151213 = c2_68448; ({ const Value t151214[] = {add(x_68443, Value((r_68449 * 0.94))), add(y_68444, Value((num(h4_68446) * 0.9))), add(x_68443, Value(r_68449)), y_68444}; invoke(t151213, NM(212), SITE(101888), t151214, uint32_t(4)); }); });
(void)({ const Value t151215 = c2_68448; invoke(t151215, NM(164), SITE(101889), nullptr, uint32_t(0)); });
(void)({ const Value t151216 = c2_68448; invoke(t151216, NM(161), SITE(101890), nullptr, uint32_t(0)); });
return undefined;
}
// pagoda 73859
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_68510 = c[0]; Value i_68511 = c[1]; Value T4_68512 = c[2]; 
const Value t151362 = T4_68512; needObject(t151362); Value r_68513 = get(t151362, NM(126), SITE(101985)); double n3_68514 = (less(({ const Value t151363[] = {Value(1.0)}; call(r_68513, undefined, t151363, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_68515 = ({ Value t151365 = get(T4_68512, NM(235), SITE(101986)); (num(t151365) * (1.0 + (0.4 * num(({ const Value t151364[] = {Value(2.0)}; call(r_68513, undefined, t151364, uint32_t(1)); }))))); }); Value P14_68516 = ({ const Value t151366[] = {K_68510, get(T4_68512, NM(83), SITE(101987)), add(get(T4_68512, NM(8), SITE(101988)), Value(1.0)), Value(m3_68515), get(T4_68512, NM(48), SITE(101989))}; call(G.pen5_2238, undefined, t151366, uint32_t(5)); }); Value wall4_68517 = ({ const Value t151367 = T4_68512; ({ const Value t151368[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t151367, NM(240), SITE(101990), t151368, uint32_t(1)); }); }); Value roof4_68518 = ({ const Value t151369 = T4_68512; ({ const Value t151370[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t151369, NM(240), SITE(101991), t151370, uint32_t(1)); }); }); Value red_68519 = ({ const Value t151371 = T4_68512; ({ const Value t151372[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t151371, NM(240), SITE(101992), t151372, uint32_t(1)); }); }); const Value t151373 = K_68510; needObject(t151373); Value c2_68520 = get(t151373, NM(128), SITE(101993));
(void)({ const double t151374 = 0.9; set(c2_68520, NM(162), Value(t151374), SITE(101994)); t151374; });
(void)({ const Value t151375 = P14_68516; ({ const Value t151376[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t151377 = T4_68512; ({ const Value t151378[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t151377, NM(240), SITE(101995), t151378, uint32_t(1)); }); })}; invoke(t151375, NM(82), SITE(101996), t151376, uint32_t(5)); }); });
for (Walk t151379(listed({Value((-1.0)), Value(1.0)})); t151379.next();) { Value d_68523 = t151379.now();
{
(void)({ const Value t151380 = P14_68516; ({ const Value t151381[] = {Value(((num(d_68523) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_68517}; invoke(t151380, NM(82), SITE(101997), t151381, uint32_t(5)); }); });
(void)({ const Value t151382 = P14_68516; ({ const Value t151383[] = {listed({listed({Value(((num(d_68523) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_68523) * 15.0) - 5.0)), Value(3.1), Value(((num(d_68523) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_68523) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_68523) * 15.0) + 5.0)), Value(3.1), Value(((num(d_68523) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_68523) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_68523) * 15.0) - 5.4)), Value(2.7)})}), roof4_68518}; invoke(t151382, NM(481), SITE(101998), t151383, uint32_t(2)); }); });
}
}
Box* y_68521 = box(Value(1.2)); Box* w_68522 = box(Value(5.4));
{ double e_68524 = 0.0;
for (; (e_68524 < n3_68514); (e_68524 = (e_68524 + 1.0))) {
{
double h4_68525 = (3.0 - (e_68524 * 0.16));
(void)({ const Value t151385 = P14_68516; ({ const Value t151386[] = {Value((-num(w_68522->v))), y_68521->v, Value((num(w_68522->v) * 2.0)), Value(h4_68525), wall4_68517}; invoke(t151385, NM(82), SITE(101999), t151386, uint32_t(5)); }); });
(void)({ const Value t151387 = P14_68516; ({ const Value t151388[] = {Value(((-num(w_68522->v)) * 0.32)), add(y_68521->v, Value(0.2)), Value((num(w_68522->v) * 0.64)), Value((h4_68525 * 0.72)), ({ const Value t151389[] = {K_68510, ({ const Value t151390[] = {Value((20.0 + e_68524))}; call(r_68513, undefined, t151390, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151389, uint32_t(3)); })}; invoke(t151387, NM(82), SITE(102000), t151388, uint32_t(5)); }); });
if ((m3_68515 > 2.0)) {
(void)({ const Value t151391 = P14_68516; ({ const Value t151392[] = {({ const Value t151393 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t151394[] = {Value(function(w11203, "", 1, {Value(reinterpret_cast<uint64_t>(w_68522), 0), Value(reinterpret_cast<uint64_t>(y_68521), 0), Value(h4_68525)}, 2))}; invoke(t151393, NM(16), SITE(102001), t151394, uint32_t(1)); }); }), red_68519, Value(Jmax(1.0, (0.2 * m3_68515)))}; invoke(t151391, NM(246), SITE(102002), t151392, uint32_t(3)); }); });
}
(void)({ const Value t151395 = P14_68516; ({ const Value t151396[] = {listed({listed({Value(((-num(w_68522->v)) - 2.2)), add(add(y_68521->v, Value(h4_68525)), Value(0.9))}), listed({Value(((-num(w_68522->v)) - 0.6)), add(add(y_68521->v, Value(h4_68525)), Value(0.1)), Value(((-num(w_68522->v)) + 0.5)), add(add(y_68521->v, Value(h4_68525)), Value(1.5))}), listed({Value((num(w_68522->v) - 0.5)), add(add(y_68521->v, Value(h4_68525)), Value(1.5))}), listed({add(w_68522->v, Value(0.6)), add(add(y_68521->v, Value(h4_68525)), Value(0.1)), add(w_68522->v, Value(2.2)), add(add(y_68521->v, Value(h4_68525)), Value(0.9))}), listed({add(w_68522->v, Value(0.8)), Value((num(add(y_68521->v, Value(h4_68525))) - 0.3))}), listed({Value(((-num(w_68522->v)) - 0.8)), Value((num(add(y_68521->v, Value(h4_68525))) - 0.3))})}), roof4_68518}; invoke(t151395, NM(481), SITE(102003), t151396, uint32_t(2)); }); });
(void)(y_68521->v = add(y_68521->v, Value((h4_68525 + 1.3))));
(void)(w_68522->v = Value((num(w_68522->v) * 0.84)));
}
} }
(void)({ const Value t151397 = P14_68516; ({ const Value t151398[] = {listed({listed({listed({Value(0.0), y_68521->v}), listed({Value(0.0), add(y_68521->v, Value(4.0))})})}), ({ const Value t151399 = T4_68512; ({ const Value t151400[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151399, NM(240), SITE(102004), t151400, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_68515)))}; invoke(t151397, NM(246), SITE(102005), t151398, uint32_t(3)); }); });
(void)({ const Value t151401 = P14_68516; ({ const Value t151402[] = {Value(0.0), add(y_68521->v, Value(1.4)), Value(0.5), ({ const Value t151403 = T4_68512; ({ const Value t151404[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t151403, NM(240), SITE(102006), t151404, uint32_t(1)); }); })}; invoke(t151401, NM(231), SITE(102007), t151402, uint32_t(4)); }); });
if (less(get(get(K_68510, NM(171), SITE(102008)), NM(203), SITE(102009)), Value(0.01), 1)) {
{
(void)({ const Value t151405[] = {K_68510, ({ const Value t151406 = P14_68516; ({ const Value t151407[] = {Value(0.0)}; invoke(t151406, NM(83), SITE(102010), t151407, uint32_t(1)); }); }), ({ const Value t151408 = P14_68516; ({ const Value t151409[] = {Value((num(y_68521->v) * 0.5))}; invoke(t151408, NM(241), SITE(102011), t151409, uint32_t(1)); }); }), Value(((num(y_68521->v) * 0.6) * m3_68515)), G.WARM12_2229, Value((0.14 * num(get(get(K_68510, NM(171), SITE(102012)), NM(203), SITE(102013)))))}; call(G.glow2_2239, undefined, t151405, uint32_t(6)); });
}
}
return undefined;
}
// glow 74790
Value w11269(const Call& c) { Globals& G = *now_; (void)c;     Value K_69185 = c[0]; Value q2_69186 = c[1]; Value T4_69187 = c[2]; 
const Value t153528 = K_69185; needObject(t153528); Value c2_69188 = get(t153528, NM(128), SITE(103415)); Value css12_69189 = get(t153528, NM(233), SITE(103416)); Value L3_69190 = get(t153528, NM(171), SITE(103417)); Value time_69191 = get(t153528, NM(123), SITE(103418));
if (less(get(get(K_69185, NM(120), SITE(103419)), NM(103), SITE(103420)), Value(0.3), 1)) {
return undefined;
}
{ double j_69192 = 0.0;
for (; (j_69192 < 26.0); (j_69192 = (j_69192 + 1.0))) {
{
double p_69193 = Jpow(Jmax(0.0, std::sin(({ double t153533 = ({ double t153530 = (num(time_69191) * 1.9); (t153530 + (truthy(Jmod(j_69192, 5.0)) ? 0.0 : 1.6)); }); (t153533 + (0.3 * num(({ const Value t153531 = T4_69187; ({ const Value t153532[] = {Value((60.0 + j_69192))}; invoke(t153531, NM(126), SITE(103421), t153532, uint32_t(1)); }); })))); }))), 3.0);
if ((p_69193 < 0.05)) {
continue;
}
const Value t153541 = listOf(({ const Value t153534 = T4_69187; ({ const Value t153535[] = {({ Value t153540 = ({ Value t153538 = get(q2_69186, NM(77), SITE(103422)); add(t153538, Value(((num(({ const Value t153536 = T4_69187; ({ const Value t153537[] = {Value((3.0 + j_69192))}; invoke(t153536, NM(126), SITE(103423), t153537, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t153540, Value((0.8 * std::sin(({ double t153539 = (num(time_69191) * 0.3); (t153539 + j_69192); }))))); })}; invoke(t153534, NM(53), SITE(103424), t153535, uint32_t(1)); }); })); Value x_69194 = element(t153541, 0.0); Value y_69195 = element(t153541, 1.0); double h4_69196 = ({ double t153546 = ({ double t153544 = (0.6 + (5.5 * num(({ const Value t153542 = T4_69187; ({ const Value t153543[] = {Value((30.0 + j_69192))}; invoke(t153542, NM(126), SITE(103425), t153543, uint32_t(1)); }); })))); (t153544 * num(get(T4_69187, NM(235), SITE(103426)))); }); (t153546 + (std::sin(({ double t153545 = (num(time_69191) * 0.5); (t153545 + (j_69192 * 2.0)); })) * 2.0)); });
(void)({ const Value t153548 = ({ const Value t153547[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_69193) * num(get(L3_69190, NM(203), SITE(103427)))))}; call(css12_69189, undefined, t153547, uint32_t(2)); }); set(c2_69188, NM(25), t153548, SITE(103428)); t153548; });
(void)({ const Value t153549 = c2_69188; invoke(t153549, NM(159), SITE(103429), nullptr, uint32_t(0)); });
(void)({ const Value t153550 = c2_69188; ({ const Value t153551[] = {x_69194, Value((num(y_69195) - h4_69196)), Value(2.8), Value(0.0), Value(G.TAU39_2227)}; invoke(t153550, NM(175), SITE(103430), t153551, uint32_t(5)); }); });
(void)({ const Value t153552 = c2_69188; invoke(t153552, NM(161), SITE(103431), nullptr, uint32_t(0)); });
(void)({ const Value t153554 = ({ const Value t153553[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_69193) * num(get(L3_69190, NM(203), SITE(103432)))))}; call(css12_69189, undefined, t153553, uint32_t(2)); }); set(c2_69188, NM(25), t153554, SITE(103433)); t153554; });
(void)({ const Value t153555 = c2_69188; ({ const Value t153556[] = {Value((num(x_69194) - 0.7)), Value(((num(y_69195) - h4_69196) - 0.7)), Value(1.4), Value(1.4)}; invoke(t153555, NM(44), SITE(103434), t153556, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 77904
Value w11464(const Call& c) { (void)c;     Value a2_70631 = c[0]; 
return listed({listed({a2_70631, Value(0.0)}), listed({a2_70631, Value(1.1)})});
}
// teeth 78226
Value f11495(double a2_70871, Value b_70872, Value y_70873, Value q2_70874, Value P14_70867) { 
{ double x_70875 = a2_70871;
for (; ({ double t158370 = x_70875; (t158370 < (num(b_70872) - 0.5)); }); (void)(x_70875 = (x_70875 + 1.6))) {
(void)({ const Value t158371 = P14_70867; ({ const Value t158372[] = {Value(x_70875), y_70873, Value(0.9), Value(1.0), q2_70874}; invoke(t158371, NM(82), SITE(106344), t158372, uint32_t(5)); }); });
} }
return undefined;
}
// harvest 78697
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value e_71286 = c[0]; 
return ({ const Value t159324 = ({ const Value t159322[] = {e_71286}; call(G.dryDay2_2386, undefined, t159322, uint32_t(1)); }); !truthy(t159324) ? t159324 : Value((({ Value t159323 = get(e_71286, NM(333), SITE(106921)); equal(t159323, ({ 0.0; undefined; })); }) || (less(get(e_71286, NM(333), SITE(106922)), Value(22.0), 1) && less(get(e_71286, NM(333), SITE(106923)), Value(105.0), 0)))); });
}
// snowline 79820
Value w11603(const Call& c) { Globals& G = *now_; (void)c;     Value d_71325 = c[0]; 
return Value(((less(d_71325, Value(150.0), 1) && less(d_71325, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t159337[] = {Value(std::fabs((num(d_71325) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_223, undefined, t159337, uint32_t(3)); })))) : 9000.0));
}
// panthersign 83168
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value K_72848 = c[0]; Value q2_72849 = c[1]; Value T4_72850 = c[2]; 
Value P14_72851 = ({ const Value t163583[] = {K_72848, T4_72850}; call(G.small6_2477, undefined, t163583, uint32_t(2)); });
(void)({ const Value t163584 = P14_72851; ({ const Value t163585[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t163586 = T4_72850; ({ const Value t163587[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163586, NM(161), SITE(109455), t163587, uint32_t(1)); }); }), Value(1.7)}; invoke(t163584, NM(246), SITE(109456), t163585, uint32_t(3)); }); });
(void)({ const Value t163588 = P14_72851; ({ const Value t163589[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t163590 = T4_72850; ({ const Value t163591[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t163590, NM(161), SITE(109457), t163591, uint32_t(1)); }); })}; invoke(t163588, NM(245), SITE(109458), t163589, uint32_t(2)); }); });
(void)({ const Value t163592 = P14_72851; ({ const Value t163593[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t163594 = K_72848; ({ const Value t163595[] = {G.BLACK14_2467, Value(0.9)}; invoke(t163594, NM(233), SITE(109459), t163595, uint32_t(2)); }); }), Value(false)}; invoke(t163592, NM(481), SITE(109460), t163593, uint32_t(3)); }); });
(void)({ const Value t163596 = P14_72851; ({ const Value t163597[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t163598 = T4_72850; ({ const Value t163599[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t163598, NM(161), SITE(109461), t163599, uint32_t(1)); }); })}; invoke(t163596, NM(82), SITE(109462), t163597, uint32_t(5)); }); });
(void)({ const Value t163600 = P14_72851; ({ const Value t163601[] = {TX(8313), Value(0.0), Value(1.14), Value(0.24), ({ const Value t163602 = K_72848; ({ const Value t163603[] = {G.BLACK14_2467}; invoke(t163602, NM(233), SITE(109463), t163603, uint32_t(1)); }); })}; invoke(t163600, NM(37), SITE(109464), t163601, uint32_t(5)); }); });
return undefined;
}
// S_2 83291
Value f11903(Value l_72962, double k_72959) { 
return ({ const Value t163932 = l_72962; ({ const Value t163933[] = {Value(function(w11904, "", 1, {Value(k_72959)}, 2))}; invoke(t163932, NM(16), SITE(109692), t163933, uint32_t(1)); }); });
}
// function 84603
Value w11977(const Call& c) { (void)c;     Value __73369 = c[0]; Value e_73370 = c[1]; 
return listed({Value(((-11.0) + (num(e_73370) * 1.8))), Value(3.3)});
}
// blackbear 85778
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value K_74211 = c[0]; Value q2_74212 = c[1]; Value T4_74213 = c[2]; 
double dir_74214 = (less(({ const Value t167748 = T4_74213; ({ const Value t167749[] = {Value(1.0)}; invoke(t167748, NM(126), SITE(111771), t167749, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167751 = listOf(({ const Value t167750[] = {K_74211, T4_74213, Value(0.7), Value(26.0)}; call(G.pace3_2583, undefined, t167750, uint32_t(4)); })); Value u_74215 = element(t167751, 0.0); Value a2_74216 = element(t167751, 1.0); Value f3_74217 = get(T4_74213, NM(161), SITE(111772));
(void)({ const Value t167752[] = {K_74211, a2_74216, Value(function(w12097, "", 0, {K_74211, q2_74212, Value(dir_74214), u_74215, T4_74213, f3_74217}, 2))}; call(G.faded2_2584, undefined, t167752, uint32_t(3)); });
return undefined;
}
// r 86065
Value f12124(Value n3_74327, Value K_74319, Value i_74320) { Globals& G = *now_; 
return ({ const Value t168012[] = {get(get(K_74319, NM(119), SITE(111931)), NM(106), SITE(111932)), add(Value(2780.0), n3_74327), i_74320}; call(G.hash_224, undefined, t168012, uint32_t(3)); });
}
// r 87897
Value f12285(double q2_74875, Value sd_74868, Box* i_74870) { Globals& G = *now_; 
return ({ const Value t168926[] = {sd_74868, Value((9.0 + q2_74875)), i_74870->v}; call(G.hash_224, undefined, t168926, uint32_t(3)); });
}
// door2 88049
Value w12304(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74994 = c[0]; Value x_74995 = c[1]; Value w_74996 = c[2]; Value h4_74997 = c[3]; Value q2_74998 = c[4]; 
(void)({ const Value t169144 = B12_74994; ({ const Value t169145[] = {Value((num(x_74995) - 0.1)), Value(0.0), add(w_74996, Value(0.2)), add(h4_74997, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169144, NM(82), SITE(112596), t169145, uint32_t(6)); }); });
(void)({ const Value t169146 = B12_74994; ({ const Value t169147[] = {x_74995, Value(0.0), w_74996, h4_74997, q2_74998, Value(0.5)}; invoke(t169146, NM(82), SITE(112597), t169147, uint32_t(6)); }); });
(void)({ const Value t169148 = B12_74994; ({ const Value t169149[] = {add(x_74995, Value((num(w_74996) * 0.2))), Value((num(h4_74997) * 0.55)), Value((num(w_74996) * 0.6)), Value((num(h4_74997) * 0.32)), ({ const Value t169150 = B12_74994; ({ const Value t169151[] = {G.WARM18_2680, Value(0.9), Value(0.4)}; invoke(t169150, NM(101), SITE(112598), t169151, uint32_t(3)); }); }), Value(0.4)}; invoke(t169148, NM(82), SITE(112599), t169149, uint32_t(6)); }); });
(void)({ const Value t169152 = B12_74994; ({ const Value t169153[] = {add(x_74995, Value((num(w_74996) * 0.85))), Value((num(h4_74997) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t169152, NM(231), SITE(112600), t169153, uint32_t(4)); }); });
return undefined;
}
// boat 88397
Value w12343(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75200 = c[0]; Value w_75201 = c[1]; Value h4_75202 = c[2]; Value sd_75203 = c[3]; 
Value q2_75204 = ({ Value t169659 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169659, double(i32(num(sd_75203)) & i32(3.0))); });
(void)({ const Value t169660 = B12_75200; ({ const Value t169661[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_75204}; invoke(t169660, NM(245), SITE(112798), t169661, uint32_t(2)); }); });
(void)({ const Value t169662 = B12_75200; ({ const Value t169663[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2700, Value(0.12)}; invoke(t169662, NM(48), SITE(112799), t169663, uint32_t(3)); }); });
(void)({ const Value t169664 = B12_75200; ({ const Value t169665[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2720, Value(0.11)}; invoke(t169664, NM(48), SITE(112800), t169665, uint32_t(3)); }); });
(void)({ const Value t169666 = B12_75200; ({ const Value t169667[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t169666, NM(245), SITE(112801), t169667, uint32_t(3)); }); });
return undefined;
}
// ramp 88637
Value w12376(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75341 = c[0]; 
(void)({ const Value t170014 = E2_75341; ({ const Value t170015[] = {TX(1358), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t170014, NM(448), SITE(113047), t170015, uint32_t(5)); }); });
if ((less(get(E2_75341, NM(923), SITE(113048)), Value(0.3), 0) || !truthy(get(E2_75341, NM(263), SITE(113049))))) {
return undefined;
}
double T4_75342 = 9.0; double u_75343 = Jmod(num(({ double t170018 = (num(get(E2_75341, NM(122), SITE(113050))) / T4_75342); add(Value(t170018), ({ const Value t170016 = E2_75341; ({ const Value t170017[] = {Value(5.0)}; invoke(t170016, NM(126), SITE(113051), t170017, uint32_t(1)); }); })); })), 1.0); double s2_75344 = ((u_75343 < 0.5) ? 1.0 : (-1.0)); double q2_75345 = Jmod((u_75343 * 2.0), 1.0);
Value x_75346 = undefined; Value y_75347 = undefined; double up6_75348 = 0.0; double rot_75349 = 0.0;
if ((q2_75345 < 0.45)) {
{
Value a2_75353 = ({ const Value t170019[] = {Value((-1.0)), Value(1.0), Value((q2_75345 / 0.45))}; call(G.mix3_221, undefined, t170019, uint32_t(3)); });
(void)(x_75346 = Value((num(a2_75353) * 3.4)));
(void)(y_75347 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_75353)), 3.4)))));
(void)(rot_75349 = ((num(a2_75353) * std::fabs(num(a2_75353))) * 1.1));
}
} else {
{
double f3_75354 = ((q2_75345 - 0.45) / 0.55);
(void)(x_75346 = Value(3.55));
(void)(y_75347 = Value(2.95));
(void)(up6_75348 = (((((G.G8_2699 / 2.0) * 2.7) * 2.7) * f3_75354) * (1.0 - f3_75354)));
(void)(rot_75349 = (1.2 - (2.4 * f3_75354)));
}
}
const Value t170020 = get(E2_75341, NM(988), SITE(113052)); needObject(t170020); Value c2_75350 = get(t170020, NM(128), SITE(113053)); Value X_75351 = ({ const Value t170021 = get(E2_75341, NM(633), SITE(113054)); ({ const Value t170022[] = {Value((s2_75344 * num(x_75346)))}; invoke(t170021, NM(83), SITE(113055), t170022, uint32_t(1)); }); }); Value Y_75352 = ({ const Value t170023 = get(E2_75341, NM(633), SITE(113056)); ({ const Value t170024[] = {({ Value t170025 = y_75347; add(t170025, Value(up6_75348)); })}; invoke(t170023, NM(241), SITE(113057), t170024, uint32_t(1)); }); });
(void)({ const Value t170026 = c2_75350; invoke(t170026, NM(31), SITE(113058), nullptr, uint32_t(0)); });
(void)({ const Value t170027 = c2_75350; ({ const Value t170028[] = {X_75351, Y_75352}; invoke(t170027, NM(180), SITE(113059), t170028, uint32_t(2)); }); });
(void)({ const Value t170029 = c2_75350; ({ const Value t170030[] = {Value((((-rot_75349) * s2_75344) * 0.8))}; invoke(t170029, NM(556), SITE(113060), t170030, uint32_t(1)); }); });
(void)({ const Value t170033 = ({ const Value t170031 = E2_75341; ({ const Value t170032[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t170031, NM(173), SITE(113061), t170032, uint32_t(1)); }); }); set(c2_75350, NM(25), t170033, SITE(113062)); t170033; });
(void)({ const Value t170034 = c2_75350; ({ const Value t170035[] = {Value(((-0.4) * num(get(E2_75341, NM(235), SITE(113063))))), Value(((-0.12) * num(get(E2_75341, NM(235), SITE(113064))))), Value((0.8 * num(get(E2_75341, NM(235), SITE(113065))))), Value(Jmax(1.4, (0.05 * num(get(E2_75341, NM(235), SITE(113066))))))}; invoke(t170034, NM(44), SITE(113067), t170035, uint32_t(4)); }); });
(void)({ const Value t170036 = E2_75341; ({ const Value t170037[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_75341, NM(235), SITE(113068))))), made(SHAPE(1858), {TX(1004), Value(s2_75344), Value(4.0), TX(2190), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t170036, NM(1595), SITE(113069), t170037, uint32_t(4)); }); });
(void)({ const Value t170038 = c2_75350; invoke(t170038, NM(38), SITE(113070), nullptr, uint32_t(0)); });
(void)({ const Value t170039 = E2_75341; ({ const Value t170040[] = {Value(2.0), Value((-4.05)), made(SHAPE(1859), {TX(60), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t170039, NM(909), SITE(113071), t170040, uint32_t(3)); }); });
return undefined;
}
// tubesAt 88879
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75419 = c[0]; Value z_75420 = c[1]; Value time_75421 = c[2]; Value t170185 = c[3]; if (t170185.undef()) t170185 = Value(2.0); Value many4_75422 = t170185; 
Value a2_75423 = ({ const Value t170186 = Q2_75419; ({ const Value t170187[] = {z_75420}; invoke(t170186, NM(95), SITE(113169), t170187, uint32_t(1)); }); }); Value b_75424 = ({ const Value t170188 = Q2_75419; ({ const Value t170189[] = {z_75420}; invoke(t170188, NM(96), SITE(113170), t170189, uint32_t(1)); }); }); double T4_75425 = (num(add(Value(700.0), b_75424)) - num(a2_75423)); double n3_75426 = Jmax(1.0, Jround((T4_75425 / 1600.0))); Value l_75427 = Value(array());
{ double j_75428 = 0.0;
for (; less(Value(j_75428), many4_75422, 0); (j_75428 = (j_75428 + 1.0))) {
{ double i_75429 = 0.0;
for (; (i_75429 < n3_75426); (i_75429 = (i_75429 + 1.0))) {
{
double u_75430 = (num(({ const Value t170192[] = {({ Value t170194 = ({ Value t170193 = add(time_75421, Value((j_75428 * 23.0))); add(t170193, Value(Jmod(num(get(Q2_75419, NM(106), SITE(113171))), 40.0))); }); add(t170194, Value((((i_75429 * T4_75425) / n3_75426) / 34.0))); }), Value(34.0), Value(T4_75425)}; call(G.flow_2739, undefined, t170192, uint32_t(3)); })) - 300.0);
(void)({ const Value t170195 = l_75427; ({ const Value t170196[] = {made(SHAPE(1865), {(truthy(double(i32(j_75428) & i32(1.0))) ? Value((num(b_75424) - u_75430)) : add(a2_75423, Value(u_75430))), Value((truthy(double(i32(j_75428) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_75428)})}; invoke(t170195, NM(2), SITE(113172), t170196, uint32_t(1)); }); });
}
} }
} }
return l_75427;
}
// FAKE 91660
Value w12508(const Call& c) { (void)c;     Value c2_75767 = c[0]; Value w_75768 = c[1]; Value t170895 = c[2]; if (t170895.undef()) t170895 = Value(3.0); Value time_75769 = t170895; Value t170896 = c[3]; if (t170896.undef()) t170896 = Value(20.0); Value S37_75770 = t170896; Value t170897 = c[4]; if (t170897.undef()) t170897 = Value(0.0); Value X_75771 = t170897; Value t170898 = c[5]; if (t170898.undef()) t170898 = Value(1.0); Value z_75772 = t170898; 
return made(SHAPE(1876), {c2_75767, Value((num(S37_75770) * num(z_75772))), Value(0.0), Value(0.0), time_75769, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w12509, "PX", 1, {X_75771, S37_75770}, 2)), Value(function(w12510, "PY", 1, {S37_75770}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w12511, "F", 1, {}, 2)), Value(function(w12512, "css", 1, {}, 2)), Value(function(w12513, "mixc", 3, {}, 2)), ({ const Value t170899 = w_75768; truthy(t170899) ? t170899 : made(SHAPE(1870), {Value(function(w12514, "height", 0, {}, 2))}); }), made(SHAPE(1871), {Value(function(w12515, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// function 91813
Value w12534(const Call& c) { (void)c;     Value x_75869 = c[0]; 
return listed({listed({x_75869, Value(11.0)}), listed({add(x_75869, Value(3.0)), Value(9.8)})});
}
// add5 92102
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value name_76021 = c[0]; Value q2_76022 = c[1]; Value can5_76023 = c[2]; 
for (Walk t171633(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t171633.next();) { Value k_76024 = t171633.now();
if (equal(Value(kindOf(element(q2_76022, k_76024))), TX(100))) {
(void)({ const Value t171635 = ({ const Value t171634[] = {element(q2_76022, k_76024)}; call(G.P23_1876, undefined, t171634, uint32_t(1)); }); put(q2_76022, k_76024, t171635); t171635; });
}
}
(void)({ const Value t171637 = G.CARS_723; const Value t171638 = name_76021; Value t171636 = element(t171637, t171638); if (!truthy(t171636)) { t171636 = q2_76022; put(t171637, t171638, t171636); } t171636; });
(void)({ const Value t171640 = G.CAN_755; const Value t171641 = name_76021; Value t171639 = element(t171640, t171641); if (!truthy(t171639)) { t171639 = can5_76023; put(t171640, t171641, t171639); } t171639; });
return undefined;
}
// function 92306
Value w12562(const Call& c) { (void)c;     Value v_76097 = c[0]; 
return Value(Jmin(255.0, (num(v_76097) * 1.25)));
}
// function 94053
Value w12713(const Call& c) { (void)c;     Value s2_76850 = c[0]; Value q3_76851 = c[1]; 
return add(s2_76850, Value((less(({ const Value t173698 = q3_76851; ({ const Value t173699[] = {Value(0.0)}; invoke(t173698, NM(150), SITE(115251), t173699, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// at7 98134
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K_78354 = c[0]; Value T4_78355 = c[1]; 
(void)({ const double t177127 = 0.9; set(get(K_78354, NM(128), SITE(116956)), NM(162), Value(t177127), SITE(116957)); t177127; });
return ({ const Value t177128[] = {K_78354, get(T4_78355, NM(7), SITE(116958)), get(T4_78355, NM(8), SITE(116959)), get(T4_78355, NM(235), SITE(116960)), get(T4_78355, NM(239), SITE(116961))}; call(G.pen6_2953, undefined, t177128, uint32_t(5)); });
}
// diamond 98184
Value w12951(const Call& c) { Globals& G = *now_; (void)c;     Value K_78398 = c[0]; Value P14_78399 = c[1]; Value a2_78400 = c[2]; Value b_78401 = c[3]; Value r_78402 = c[4]; Value draw4_78403 = c[5]; 
(void)({ const Value t177209 = P14_78399; ({ const Value t177210[] = {listed({listed({Value((num(a2_78400) - num(r_78402))), b_78401}), listed({a2_78400, add(b_78401, r_78402)}), listed({add(a2_78400, r_78402), b_78401}), listed({a2_78400, Value((num(b_78401) - num(r_78402)))})}), ({ const Value t177212 = ({ const Value t177211[] = {K_78398}; call(G.near6_2235, undefined, t177211, uint32_t(1)); }); ({ const Value t177213[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t177212, undefined, t177213, uint32_t(1)); }); })}; invoke(t177209, NM(245), SITE(116991), t177210, uint32_t(2)); }); });
(void)({ Value t177215; t177215 = ({ const Value t177216 = draw4_78403; if (t177216.none()) goto L177214; call(t177216, undefined, nullptr, uint32_t(0)); }); L177214: t177215; });
return undefined;
}
// function 98564
Value w12992(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78664 = c.fn->held_()[0]; const Value q2_78665 = c.fn->held_()[1]; const Value T4_78666 = c.fn->held_()[2];  Value X_78667 = c[0]; Value j_78668 = c[1]; Value dir_78669 = c[2]; Value u_78670 = c[3]; 
(void)({ Value t178039 = get(q2_78665, NM(108), SITE(117467)); Value t178040 = add(get(q2_78665, NM(110), SITE(117468)), j_78668); f3634(K_78664, X_78667, t178039, t178040, made(SHAPE(1917), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_78669, add(({ const Value t178038[] = {u_78670}; call(G.step3_3113, undefined, t178038, uint32_t(1)); }), j_78668), made(SHAPE(104), {TX(934)})})); });
Value P14_78671 = ({ const Value t178041[] = {K_78664, ({ const Value t178042 = K_78664; ({ const Value t178043[] = {X_78667, get(q2_78665, NM(108), SITE(117469))}; invoke(t178042, NM(296), SITE(117470), t178043, uint32_t(2)); }); }), ({ const Value t178044 = K_78664; ({ const Value t178045[] = {({ const Value t178046 = get(K_78664, NM(119), SITE(117471)); ({ const Value t178047[] = {X_78667}; invoke(t178046, NM(40), SITE(117472), t178047, uint32_t(1)); }); }), get(q2_78665, NM(108), SITE(117473))}; invoke(t178044, NM(297), SITE(117474), t178045, uint32_t(2)); }); }), get(T4_78666, NM(235), SITE(117475)), get(T4_78666, NM(239), SITE(117476)), dir_78669}; call(G.pen6_2953, undefined, t178041, uint32_t(6)); });
(void)({ const Value t178048 = P14_78671; ({ const Value t178049[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t178051 = ({ const Value t178050[] = {K_78664}; call(G.near6_2235, undefined, t178050, uint32_t(1)); }); ({ const Value t178052[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t178051, undefined, t178052, uint32_t(1)); }); })}; invoke(t178048, NM(245), SITE(117477), t178049, uint32_t(2)); }); });
(void)({ const Value t178053 = P14_78671; ({ const Value t178054[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t178056 = ({ const Value t178055[] = {K_78664}; call(G.near6_2235, undefined, t178055, uint32_t(1)); }); ({ const Value t178057[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t178056, undefined, t178057, uint32_t(1)); }); }), Value(false)}; invoke(t178053, NM(82), SITE(117478), t178054, uint32_t(6)); }); });
return undefined;
}
// vendrow 98605
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K_78704 = c[0]; Value q2_78705 = c[1]; Value T4_78706 = c[2]; 
Value P14_78707 = ({ const Value t178129[] = {K_78704, T4_78706}; call(G.at7_3108, undefined, t178129, uint32_t(2)); }); double n3_78708 = (3.0 + double(i32((num(({ const Value t178130 = T4_78706; ({ const Value t178131[] = {Value(1.0)}; invoke(t178130, NM(126), SITE(117521), t178131, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178132 = T4_78706; ({ const Value t178133[] = {get(T4_78706, NM(7), SITE(117522)), get(T4_78706, NM(8), SITE(117523)), Value((n3_78708 * 0.55))}; invoke(t178132, NM(315), SITE(117524), t178133, uint32_t(3)); }); });
{ double e_78709 = 0.0;
for (; (e_78709 < n3_78708); (e_78709 = (e_78709 + 1.0))) {
(void)({ double t178136 = ((e_78709 - (n3_78708 / 2.0)) * 1.08); f3452(K_78704, P14_78707, Value(t178136), ({ Value t178135 = get(q2_78705, NM(110), SITE(117525)); add(t178135, Value((e_78709 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t178137 = T4_78706; ({ const Value t178138[] = {Value(2.0)}; invoke(t178137, NM(126), SITE(117526), t178138, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t178139 = K_78704; ({ const Value t178140[] = {get(q2_78705, NM(77), SITE(117527)), Value((num(get(q2_78705, NM(108), SITE(117528))) - 0.3)), ({ Obj* t178141 = object(3); copyInto(t178141, ({ const Value t178142 = K_78704; ({ const Value t178143[] = {get(q2_78705, NM(110), SITE(117529))}; invoke(t178142, NM(353), SITE(117530), t178143, uint32_t(1)); }); })); t178141->put(NM(113), TX(657)); t178141->put(NM(114), Value(1.0)); Value{t178141}; })}; invoke(t178139, NM(125), SITE(117531), t178140, uint32_t(3)); }); });
}
return undefined;
}
// postbox 98689
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value K_78769 = c[0]; Value q2_78770 = c[1]; Value T4_78771 = c[2]; 
Value P14_78772 = ({ const Value t178355[] = {K_78769, T4_78771}; call(G.at7_3108, undefined, t178355, uint32_t(2)); }); Value f3_78773 = ({ const Value t178356[] = {K_78769}; call(G.near6_2235, undefined, t178356, uint32_t(1)); }); Value old3_78774 = ({ const bool t178363 = less(({ const Value t178357 = T4_78771; ({ const Value t178358[] = {Value(1.0)}; invoke(t178357, NM(126), SITE(117653), t178358, uint32_t(1)); }); }), Value(0.4), 0); t178363 ? Value(t178363) : ({ const Value t178359 = listed({TX(1333), TX(157), TX(2292)}); ({ const Value t178360[] = {get(get(({ const Value t178361 = get(K_78769, NM(119), SITE(117654)); ({ const Value t178362[] = {get(q2_78770, NM(77), SITE(117655))}; invoke(t178361, NM(87), SITE(117656), t178362, uint32_t(1)); }); }), NM(90), SITE(117657)), NM(91), SITE(117658))}; invoke(t178359, NM(277), SITE(117659), t178360, uint32_t(1)); }); }); });
(void)({ const Value t178364 = T4_78771; ({ const Value t178365[] = {get(T4_78771, NM(7), SITE(117660)), get(T4_78771, NM(8), SITE(117661)), Value(0.4)}; invoke(t178364, NM(315), SITE(117662), t178365, uint32_t(3)); }); });
if (truthy(old3_78774)) {
{
(void)({ const Value t178366 = P14_78772; ({ const Value t178367[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t178368[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_78773, undefined, t178368, uint32_t(1)); })}; invoke(t178366, NM(82), SITE(117663), t178367, uint32_t(5)); }); });
(void)({ const Value t178369 = P14_78772; ({ const Value t178370[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t178371[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78773, undefined, t178371, uint32_t(1)); })}; invoke(t178369, NM(82), SITE(117664), t178370, uint32_t(5)); }); });
(void)({ const Value t178372 = P14_78772; ({ const Value t178373[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t178374[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78773, undefined, t178374, uint32_t(1)); })}; invoke(t178372, NM(481), SITE(117665), t178373, uint32_t(2)); }); });
(void)({ const Value t178375 = P14_78772; ({ const Value t178376[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t178377[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78773, undefined, t178377, uint32_t(1)); }), Value(false)}; invoke(t178375, NM(82), SITE(117666), t178376, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t178378 = P14_78772; ({ const Value t178379[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t178380[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_78773, undefined, t178380, uint32_t(1)); })}; invoke(t178378, NM(82), SITE(117667), t178379, uint32_t(5)); }); });
(void)({ const Value t178381 = P14_78772; ({ const Value t178382[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t178383[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_78773, undefined, t178383, uint32_t(1)); })}; invoke(t178381, NM(82), SITE(117668), t178382, uint32_t(5)); }); });
(void)({ const Value t178384 = P14_78772; ({ const Value t178385[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t178386[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78773, undefined, t178386, uint32_t(1)); }), Value(false)}; invoke(t178384, NM(82), SITE(117669), t178385, uint32_t(6)); }); });
}
}
(void)({ const Value t178387 = P14_78772; ({ const Value t178388[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t178389[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_78773, undefined, t178389, uint32_t(1)); }), Value(1.0)}; invoke(t178387, NM(246), SITE(117670), t178388, uint32_t(3)); }); });
return undefined;
}
// shovellers 99147
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value K_79111 = c[0]; Value q2_79112 = c[1]; Value T4_79113 = c[2]; 
Value P14_79114 = ({ const Value t179346[] = {K_79111, T4_79113}; call(G.at7_3108, undefined, t179346, uint32_t(2)); }); Value w_79115 = ({ const Value t179347 = K_79111; ({ const Value t179348[] = {({ const Value t179349 = K_79111; ({ const Value t179350[] = {({ const Value t179351 = get(K_79111, NM(171), SITE(118214)); ({ const Value t179352[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179351, NM(267), SITE(118215), t179352, uint32_t(1)); }); }), get(get(K_79111, NM(171), SITE(118216)), NM(78), SITE(118217)), Value(0.1)}; invoke(t179349, NM(234), SITE(118218), t179350, uint32_t(3)); }); })}; invoke(t179347, NM(233), SITE(118219), t179348, uint32_t(1)); }); }); Value f3_79116 = ({ const Value t179353[] = {K_79111}; call(G.near6_2235, undefined, t179353, uint32_t(1)); });
(void)({ const Value t179354 = P14_79114; ({ const Value t179355[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_79115}; invoke(t179354, NM(481), SITE(118220), t179355, uint32_t(2)); }); });
{ double j_79117 = 0.0;
for (; (j_79117 < 2.0); (j_79117 = (j_79117 + 1.0))) {
{
(void)({ const Value t179357 = K_79111; ({ const Value t179358[] = {({ Value t179359 = get(q2_79112, NM(77), SITE(118221)); add(t179359, Value((j_79117 * (-1.8)))); }), get(q2_79112, NM(108), SITE(118222)), ({ Obj* t179360 = object(6); copyInto(t179360, ({ const Value t179361 = K_79111; ({ const Value t179362[] = {({ Value t179363 = get(q2_79112, NM(110), SITE(118223)); add(t179363, Value(j_79117)); })}; invoke(t179361, NM(353), SITE(118224), t179362, uint32_t(1)); }); })); t179360->put(NM(113), TX(625)); t179360->put(NM(123), Value(({ double t179364 = (num(get(K_79111, NM(123), SITE(118225))) * 0.5); (t179364 + (j_79117 * 1.6)); }))); t179360->put(NM(114), Value(1.0)); t179360->put(NM(143), Value(3.0)); t179360->put(NM(144), ({ Value t179365 = listed({TX(8636), TX(8698)}); element(t179365, j_79117); })); Value{t179360}; })}; invoke(t179357, NM(125), SITE(118226), t179358, uint32_t(3)); }); });
(void)({ const Value t179366 = P14_79114; ({ const Value t179367[] = {listed({listed({listed({Value(((j_79117 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_79117 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t179368[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79116, undefined, t179368, uint32_t(1)); }), Value(1.3)}; invoke(t179366, NM(246), SITE(118227), t179367, uint32_t(3)); }); });
(void)({ const Value t179369 = P14_79114; ({ const Value t179370[] = {Value(((j_79117 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t179371[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79116, undefined, t179371, uint32_t(1)); })}; invoke(t179369, NM(82), SITE(118228), t179370, uint32_t(5)); }); });
}
} }
return undefined;
}
// stopsign 99183
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value K_79136 = c[0]; Value q2_79137 = c[1]; Value T4_79138 = c[2]; 
Value P14_79139 = ({ const Value t179413[] = {K_79136, T4_79138}; call(G.at7_3108, undefined, t179413, uint32_t(2)); }); Value f3_79140 = ({ const Value t179414[] = {K_79136}; call(G.near6_2235, undefined, t179414, uint32_t(1)); });
(void)({ const Value t179415[] = {K_79136, P14_79139, Value(0.0), Value(2.7)}; call(G.mast3_3117, undefined, t179415, uint32_t(4)); });
(void)({ const Value t179416 = P14_79139; ({ const Value t179417[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t179418[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_79140, undefined, t179418, uint32_t(1)); })}; invoke(t179416, NM(245), SITE(118254), t179417, uint32_t(2)); }); });
(void)({ const Value t179419 = P14_79139; ({ const Value t179420[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t179421[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79140, undefined, t179421, uint32_t(1)); }), Value(1.0)}; invoke(t179419, NM(246), SITE(118255), t179420, uint32_t(3)); }); });
(void)({ const Value t179422 = P14_79139; ({ const Value t179423[] = {TX(8699), Value(0.0), Value(2.62), Value(0.19), ({ const Value t179424[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79140, undefined, t179424, uint32_t(1)); })}; invoke(t179422, NM(37), SITE(118256), t179423, uint32_t(5)); }); });
if (less(({ const Value t179425 = T4_79138; ({ const Value t179426[] = {Value(1.0)}; invoke(t179425, NM(126), SITE(118257), t179426, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t179427[] = {K_79136, P14_79139, Value(0.0), Value(1.5), Value(0.36), Value(function(w13066, "", 0, {P14_79139, f3_79140}, 2))}; call(G.diamond_3118, undefined, t179427, uint32_t(6)); });
}
return undefined;
}
// put6 100604
Value f13176(Value n3_79583, Box* text2_79526, bool left_79581, Value own8_79580, Value out10_79522) { 
return Value(function(w13177, "", 3, {Value(reinterpret_cast<uint64_t>(text2_79526), 0), Value(left_79581), own8_79580, n3_79583, out10_79522}, 2));
}
// hall 103669
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K_80879 = c[0]; Value a2_80880 = c[1]; Value b_80881 = c[2]; 
Value g_80882 = get(get(K_80879, NM(1745), SITE(119919)), NM(303), SITE(119920));
if (truthy(({ const Value t182346 = ({ const Value t182345 = g_80882; !truthy(t182345) ? t182345 : Value(less(a2_80880, element(g_80882, 1.0), 0)); }); !truthy(t182346) ? t182346 : Value(less(b_80881, element(g_80882, 0.0), 1)); }))) {
{
if (less(a2_80880, element(g_80882, 0.0), 0)) {
(void)({ const Value t182347 = G.FENCE_3316; ({ const Value t182348[] = {K_80879, a2_80880, element(g_80882, 0.0)}; invoke(t182347, NM(1583), SITE(119921), t182348, uint32_t(3)); }); });
}
if (less(b_80881, element(g_80882, 1.0), 1)) {
(void)({ const Value t182349 = G.FENCE_3316; ({ const Value t182350[] = {K_80879, element(g_80882, 1.0), b_80881}; invoke(t182349, NM(1583), SITE(119922), t182350, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t182351 = K_80879; ({ const Value t182352[] = {a2_80880, b_80881, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t182351, NM(341), SITE(119923), t182352, uint32_t(6)); }); });
(void)({ const Value t182353 = K_80879; ({ const Value t182354[] = {a2_80880, b_80881, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t182355[] = {get(G.C2_3305, NM(3103), SITE(119924)), Value(0.9)}; call(G.dim6_3304, undefined, t182355, uint32_t(2)); })}; invoke(t182353, NM(418), SITE(119925), t182354, uint32_t(7)); }); });
return undefined;
}
// build 103701
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value K_80898 = c[0]; Value X_80899 = c[1]; Value near13_80900 = c[2]; Value s2_80901 = c[3]; 
if ((less(s2_80901, Value(0.0), 0) && equal(get(K_80898, NM(115), SITE(119942)), Value(1.0)))) {
{
Value c2_80902 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_80903 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D9_80904 = get(G.TOWER3_3324, NM(217), SITE(119943));
(void)({ const Value t182380 = K_80898; ({ const Value t182381[] = {add(X_80899, Value(9.0)), D9_80904}; invoke(t182380, NM(53), SITE(119944), t182381, uint32_t(2)); }); });
(void)({ const Value t182382 = K_80898; ({ const Value t182383[] = {add(X_80899, Value(3.0)), add(X_80899, Value(15.0)), D9_80904, add(D9_80904, Value(6.4)), Value(0.0), Value(6.4), c2_80902}; invoke(t182382, NM(82), SITE(119945), t182383, uint32_t(7)); }); });
(void)({ const Value t182384 = K_80898; ({ const Value t182385[] = {add(X_80899, Value(2.4)), add(X_80899, Value(15.6)), Value((num(D9_80904) - 0.6)), add(D9_80904, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t182386[] = {c2_80902, Value(0.96)}; call(G.dim6_3304, undefined, t182386, uint32_t(2)); })}; invoke(t182384, NM(82), SITE(119946), t182385, uint32_t(7)); }); });
(void)({ const Value t182387 = K_80898; ({ const Value t182388[] = {add(X_80899, Value(2.0)), add(X_80899, Value(16.0)), Value((num(D9_80904) - 1.1)), add(D9_80904, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t182389[] = {get(G.C2_3305, NM(203), SITE(119947)), Value(1.6)}; call(G.dim6_3304, undefined, t182389, uint32_t(2)); })}; invoke(t182387, NM(82), SITE(119948), t182388, uint32_t(7)); }); });
{ double q2_80905 = 0.0;
for (; (q2_80905 < 6.0); (q2_80905 = (q2_80905 + 1.0))) {
(void)({ const Value t182391 = K_80898; ({ const Value t182392[] = {({ Value t182393 = add(X_80899, Value(2.9)); add(t182393, Value((q2_80905 * 2.1))); }), ({ Value t182394 = add(X_80899, Value(4.7)); add(t182394, Value((q2_80905 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D9_80904) - 0.63)), ((q2_80905 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_80903), Value(((q2_80905 == 2.0) ? 2.0 : 3.0))}; invoke(t182391, NM(341), SITE(119949), t182392, uint32_t(7)); }); });
} }
{ double q2_80906 = 0.0;
for (; (q2_80906 < 3.0); (q2_80906 = (q2_80906 + 1.0))) {
(void)({ const Value t182396 = K_80898; ({ const Value t182397[] = {add(X_80899, Value(2.37)), Value(({ double t182398 = (num(D9_80904) - 0.3); (t182398 + (q2_80906 * 2.4)); })), ({ Value t182399 = add(D9_80904, Value(1.7)); add(t182399, Value((q2_80906 * 2.4))); }), Value(7.0), Value(8.6), g_80903}; invoke(t182396, NM(84), SITE(119950), t182397, uint32_t(6)); }); });
} }
for (Walk t182400(listed({Value(1.2), Value(3.8)})); t182400.next();) { Value y_80907 = t182400.now();
{ double q2_80908 = 0.0;
for (; (q2_80908 < 4.0); (q2_80908 = (q2_80908 + 1.0))) {
{
if (((q2_80908 == 0.0) && less(y_80907, Value(2.0), 1))) {
continue;
}
(void)({ const Value t182402 = K_80898; ({ const Value t182403[] = {({ Value t182404 = add(X_80899, Value(4.0)); add(t182404, Value((q2_80908 * 2.7))); }), ({ Value t182405 = add(X_80899, Value(5.5)); add(t182405, Value((q2_80908 * 2.7))); }), y_80907, add(y_80907, Value(1.3)), Value((num(D9_80904) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t182402, NM(341), SITE(119951), t182403, uint32_t(6)); }); });
(void)({ const Value t182406 = K_80898; ({ const Value t182407[] = {({ Value t182408 = add(X_80899, Value(3.9)); add(t182408, Value((q2_80908 * 2.7))); }), ({ Value t182409 = add(X_80899, Value(5.6)); add(t182409, Value((q2_80908 * 2.7))); }), Value((num(y_80907) - 0.1)), y_80907, Value((num(D9_80904) - 0.05)), ({ const Value t182410[] = {c2_80902, Value(1.08)}; call(G.dim6_3304, undefined, t182410, uint32_t(2)); })}; invoke(t182406, NM(341), SITE(119952), t182407, uint32_t(6)); }); });
}
} }
}
for (Walk t182411(listed({Value(0.0), Value(1.0)})); t182411.next();) { Value e_80909 = t182411.now();
{
Value R3_80911 = get(G.TOWER3_3324, NM(126), SITE(119953));
{ double i_80917 = 0.0;
for (; (i_80917 < 16.0); (i_80917 = (i_80917 + 1.0))) {
{
const Value t182413 = listOf(listed({f13400(i_80917), f13400((i_80917 + 1.0))})); Value p_80918 = element(t182413, 0.0); Value q2_80919 = element(t182413, 1.0); double w_80920 = 1.13;
(void)({ const Value t182414 = K_80898; ({ const Value t182415[] = {listed({f13399(0.0, 0.0, 0.0, e_80909, D9_80904), ({ double t182416 = ((num(element(p_80918, 0.0)) * num(R3_80911)) * w_80920); f13399(t182416, ((num(element(p_80918, 1.0)) * num(R3_80911)) * w_80920), 0.0, e_80909, D9_80904); }), ({ double t182417 = ((num(element(q2_80919, 0.0)) * num(R3_80911)) * w_80920); f13399(t182417, ((num(element(q2_80919, 1.0)) * num(R3_80911)) * w_80920), 0.0, e_80909, D9_80904); }), f13399(0.0, 0.0, 0.0, e_80909, D9_80904)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t182414, NM(644), SITE(119954), t182415, uint32_t(2)); }); });
(void)({ const Value t182418 = K_80898; ({ const Value t182419[] = {listed({f13399(0.0, 0.0, 0.03, e_80909, D9_80904), ({ double t182420 = (num(element(p_80918, 0.0)) * num(R3_80911)); f13399(t182420, (num(element(p_80918, 1.0)) * num(R3_80911)), 0.03, e_80909, D9_80904); }), ({ double t182421 = (num(element(q2_80919, 0.0)) * num(R3_80911)); f13399(t182421, (num(element(q2_80919, 1.0)) * num(R3_80911)), 0.03, e_80909, D9_80904); }), f13399(0.0, 0.0, 0.03, e_80909, D9_80904)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t182418, NM(644), SITE(119955), t182419, uint32_t(3)); }); });
}
} }
{ double i_80921 = 0.0;
for (; (i_80921 < 12.0); (i_80921 = (i_80921 + 1.0))) {
{
double u_80922 = std::sin(((i_80921 * M_PI) / 6.0)); double v_80923 = std::cos(((i_80921 * M_PI) / 6.0)); double w_80924 = (truthy(Jmod(i_80921, 3.0)) ? 0.028 : 0.055); double r0_80925 = (truthy(Jmod(i_80921, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t182423 = K_80898; ({ const Value t182424[] = {listed({({ double t182425 = (((u_80922 * r0_80925) - (v_80923 * w_80924)) * num(R3_80911)); f13399(t182425, (((v_80923 * r0_80925) + (u_80922 * w_80924)) * num(R3_80911)), 0.05, e_80909, D9_80904); }), ({ double t182426 = (((u_80922 * r0_80925) + (v_80923 * w_80924)) * num(R3_80911)); f13399(t182426, (((v_80923 * r0_80925) - (u_80922 * w_80924)) * num(R3_80911)), 0.05, e_80909, D9_80904); }), ({ double t182427 = (((u_80922 * 0.94) + (v_80923 * w_80924)) * num(R3_80911)); f13399(t182427, (((v_80923 * 0.94) - (u_80922 * w_80924)) * num(R3_80911)), 0.05, e_80909, D9_80904); }), ({ double t182428 = (((u_80922 * 0.94) - (v_80923 * w_80924)) * num(R3_80911)); f13399(t182428, (((v_80923 * 0.94) + (u_80922 * w_80924)) * num(R3_80911)), 0.05, e_80909, D9_80904); })}), get(G.C2_3305, NM(203), SITE(119956))}; invoke(t182423, NM(644), SITE(119957), t182424, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t182429 = K_80898; ({ const Value t182430[] = {add(X_80899, Value(9.0)), Value((num(D9_80904) - 0.5)), Value(7.8), made(SHAPE(1947), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t182429, NM(257), SITE(119958), t182430, uint32_t(4)); }); });
}
}
if ((less(s2_80901, Value(0.0), 0) && equal(get(K_80898, NM(115), SITE(119959)), Value(1.0)))) {
{
Value x_80926 = add(X_80899, Value(18.0));
(void)({ const Value t182431 = K_80898; ({ const Value t182432[] = {x_80926, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(1945), {({ const Value t182434 = ({ const Value t182433[] = {Value(7.0)}; call(global(NM(154), SITE(119960)), undefined, t182433, uint32_t(1)); }); ({ const Value t182435[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t182434, NM(161), SITE(119961), t182435, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t182431, NM(1690), SITE(119962), t182432, uint32_t(5)); }); });
(void)({ const Value t182436 = K_80898; ({ const Value t182437[] = {Value((num(x_80926) - 0.3)), add(x_80926, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t182436, NM(82), SITE(119963), t182437, uint32_t(7)); }); });
(void)({ const Value t182438 = K_80898; ({ const Value t182439[] = {TX(8746), add(x_80926, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t182438, NM(1743), SITE(119964), t182439, uint32_t(6)); }); });
(void)({ const Value t182440 = K_80898; ({ const Value t182441[] = {TX(8747), add(x_80926, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t182440, NM(1743), SITE(119965), t182441, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_80898, NM(283), SITE(119966))) - 400.0)) < 0.5)) {
{
Value Q2_80927 = add(get(K_80898, NM(283), SITE(119967)), Value(2.336));
if (((less(Q2_80927, X_80899, 3) && less(Q2_80927, add(X_80899, Value(34.0)), 0)) && less(near13_80900, Value(0.0), 3))) {
{
(void)({ const Value t182442 = K_80898; ({ const Value t182443[] = {Q2_80927, Value(0.1)}; invoke(t182442, NM(53), SITE(119968), t182443, uint32_t(2)); }); });
for (Walk t182444(listed({Value((-0.19)), Value(0.19)})); t182444.next();) { Value e_80930 = t182444.now();
for (Walk t182445(listed({Value(0.36), Value(0.66)})); t182445.next();) { Value y_80931 = t182445.now();
{
(void)({ const Value t182446 = K_80898; ({ const Value t182447[] = {add(Q2_80927, e_80930), y_80931, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t182446, NM(231), SITE(119969), t182447, uint32_t(5)); }); });
(void)({ const Value t182448 = K_80898; ({ const Value t182449[] = {Value((num(add(Q2_80927, e_80930)) - 0.008)), add(add(Q2_80927, e_80930), Value(0.008)), Value((num(y_80931) - 0.24)), Value((num(y_80931) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t182448, NM(341), SITE(119970), t182449, uint32_t(6)); }); });
}
}
}
Value g_80928 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_80929 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t182450(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t182450.next();) { const Value t182451 = listOf(t182450.now()); Value a2_80932 = element(t182451, 0.0); Value h4_80933 = element(t182451, 1.0);
{
(void)({ const Value t182452 = K_80898; ({ const Value t182453[] = {listed({listed({Value((num(add(Q2_80927, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q2_80927, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q2_80927, Value(0.62)), a2_80932), Value(0.01)), h4_80933, Value((-0.07))}), listed({Value((num(add(add(Q2_80927, Value(0.62)), a2_80932)) - 0.01)), h4_80933, Value((-0.07))})}), g_80928}; invoke(t182452, NM(644), SITE(119971), t182453, uint32_t(2)); }); });
(void)({ const Value t182454 = K_80898; ({ const Value t182455[] = {add(add(Q2_80927, Value(0.62)), a2_80932), add(h4_80933, Value(0.03)), Value(0.042), Value((-0.075)), b_80929}; invoke(t182454, NM(231), SITE(119972), t182455, uint32_t(5)); }); });
(void)({ const Value t182456 = K_80898; ({ const Value t182457[] = {add(add(Q2_80927, Value(0.62)), a2_80932), Value((num(h4_80933) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t182458[] = {g_80928, Value(0.8)}; call(G.dim6_3304, undefined, t182458, uint32_t(2)); })}; invoke(t182456, NM(231), SITE(119973), t182457, uint32_t(5)); }); });
}
}
for (Walk t182459(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t182459.next();) { const Value t182460 = listOf(t182459.now()); Value a2_80934 = element(t182460, 0.0); Value y_80935 = element(t182460, 1.0); Value w_80936 = element(t182460, 2.0);
(void)({ const Value t182461 = K_80898; ({ const Value t182462[] = {listed({listed({add(Q2_80927, Value(0.62)), y_80935, Value((-0.072))}), listed({add(add(Q2_80927, Value(0.62)), a2_80934), add(y_80935, w_80936), Value((-0.072))}), listed({({ Value t182463 = add(Q2_80927, Value(0.62)); add(t182463, Value((num(a2_80934) * 0.7))); }), add(y_80935, Value((num(w_80936) * 0.3))), Value((-0.072))}), listed({add(Q2_80927, Value(0.62)), Value((num(y_80935) - 0.03)), Value((-0.072))})}), g_80928}; invoke(t182461, NM(644), SITE(119974), t182462, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 106102
Value w13595(const Call& c) { (void)c;     Value p_81905 = c[0]; Value q2_81906 = c[1]; 
return Value((num(p_81905) - num(q2_81906)));
}
// function 106169
Value w13607(const Call& c) { (void)c;     Value f3_82007 = c[0]; 
return Value((-num(get(f3_82007, NM(1664), SITE(121510)))));
}
// function 106185
Value w13615(const Call& c) { (void)c;   const Value r0_82001 = c.fn->held_()[0];  Value f3_82021 = c[0]; 
return add(f13605(f3_82021), Value(0.06));
}
// repaint 106739
Value w13752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t185950 = self; ({ const Value t185951[] = {({ const Value t185952 = get(self, NM(1636), SITE(122205)); invoke(t185952, NM(202), SITE(122206), nullptr, uint32_t(0)); })}; invoke(t185950, NM(448), SITE(122207), t185951, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1636), SITE(122208)), SITE(122209)))) {
(void)({ const Value t185953 = get(get(self, NM(1302), SITE(122210)), NM(312), SITE(122211)); ({ const Value t185954[] = {get(self, NM(122), SITE(122212))}; invoke(t185953, NM(3091), SITE(122213), t185954, uint32_t(1)); }); });
}
return undefined;
}
// function 106873
Value w13763(const Call& c) { (void)c;   const double o0_82766 = num(c.fn->held_()[0]);  Value e_82769 = c[0]; 
return listed({Value(({ double t186129 = ({ double t186128 = (num(get(e_82769, NM(77), SITE(122373))) - o0_82766); Jhypot(t186128, num(get(e_82769, NM(108), SITE(122374)))); }); (t186129 + (equal(get(get(e_82769, NM(217), SITE(122375)), NM(56), SITE(122376)), TX(1078)) ? 400.0 : 0.0)); })), e_82769});
}
// gather 106904
Value w13771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_82815 = construct(global(NM(396), SITE(122394)), nullptr, uint32_t(0)); Value q2_82816 = get(self, NM(554), SITE(122395));
(void)({ const Value t186147 = f3297(q2_82816); set(self, NM(3153), t186147, SITE(122396)); t186147; });
(void)({ const Value t186149 = ({ const Value t186148[] = {q2_82816}; call(G.lockFolk_2836, undefined, t186148, uint32_t(1)); }); set(self, NM(2189), t186149, SITE(122397)); t186149; });
for (Walk t186150(get(self, NM(3153), SITE(122398))); t186150.next();) { Value e_82826 = t186150.now();
(void)({ Value t186151 = get(e_82826, NM(193), SITE(122399)); f13772(t186151, 12.0, 0.0, 6.2, 33.0, get(e_82826, NM(267), SITE(122400)), undefined, D9_82815); });
}
for (Walk t186152(get(self, NM(2189), SITE(122401))); t186152.next();) { Value e_82827 = t186152.now();
(void)({ Value t186153 = get(e_82827, NM(193), SITE(122402)); f13772(t186153, 2.4, 0.1, 2.5, 58.0, get(e_82827, NM(267), SITE(122403)), undefined, D9_82815); });
}
if (equal(get(q2_82816, NM(56), SITE(122404)), TX(1410))) {
{ Box* i_82828 = box(Value(0.0));
for (bool t186154 = false;; t186154 = true) { if (t186154) { i_82828 = box(i_82828->v); (i_82828->v = Value((num(i_82828->v) + 1.0)));
 } if (!less(i_82828->v, Value(6.0), 0)) break;
(void)({ Value t186155 = add(TX(8779), i_82828->v); f13772(t186155, 12.0, 0.0, 3.2, 13.0, Value(function(w13773, "", 1, {Value(reinterpret_cast<uint64_t>(i_82828), 0)}, 2)), Value(true), D9_82815); });
} }
}

(void)f13772(TX(8780), 6.4, 0.0, 1.05, 44.0, f13774(6.4, 1.05, ({ const Value t186156 = get(q2_82816, NM(64), SITE(122405)); invoke(t186156, NM(1563), SITE(122406), nullptr, uint32_t(0)); }), undefined), undefined, D9_82815);
(void)f13772(TX(8781), 3.6, 0.0, 0.52, 60.0, f13774(3.6, 0.52, (truthy(get(q2_82816, NM(84), SITE(122407))) ? TX(8782) : TX(8783)), undefined), undefined, D9_82815);
(void)({ const Value t186157 = get(q2_82816, NM(1584), SITE(122408)); ({ const Value t186158[] = {Value(function(w13776, "", 2, {D9_82815}, 2))}; invoke(t186157, NM(21), SITE(122409), t186158, uint32_t(1)); }); });
return D9_82815;
}
// green3 107002
Value w13796(const Call& c) { (void)c;     Value c2_82946 = c[0]; 
return ({ const Value t186285 = ({ const Value t186283 = c2_82946; !truthy(t186283) ? t186283 : Value(({ Value t186282 = element(c2_82946, 1.0); less(t186282, Value((num(element(c2_82946, 0.0)) * 1.06)), 1); })); }); !truthy(t186285) ? t186285 : Value(({ Value t186284 = element(c2_82946, 1.0); less(t186284, Value((num(element(c2_82946, 2.0)) * 1.12)), 1); })); });
}
// without2 107446
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value l_82997 = c[0]; Value q2_82998 = c[1]; 
Value left_82999 = Value(array()); Value gone2_83000 = Value(array());
for (Walk t186381(l_82997); t186381.next();) { Value p_83001 = t186381.now();
{
{ double i_83002 = 0.0;
for (; truthy(({ const bool t186384 = ({ double t186383 = i_83002; less(Value(t186383), lengthOf(q2_82998, SITE(122574)), 0); }); !t186384 ? Value(t186384) : p_83001; })); (i_83002 = (i_83002 + 1.0))) {
{
Value a2_83003 = element(q2_82998, i_83002); Value b_83004 = element(q2_82998, ({ double t186385 = (i_83002 + 1.0); Jmod(t186385, num(lengthOf(q2_82998, SITE(122575)))); })); Value o_83005 = ({ const Value t186386[] = {p_83001, a2_83003, b_83004, Value((-1.0))}; call(G.half_3419, undefined, t186386, uint32_t(4)); });
if (truthy(o_83005)) {
(void)({ const Value t186387 = left_82999; ({ const Value t186388[] = {o_83005}; invoke(t186387, NM(2), SITE(122576), t186388, uint32_t(1)); }); });
}
(void)(p_83001 = ({ const Value t186389[] = {p_83001, a2_83003, b_83004, Value(1.0)}; call(G.half_3419, undefined, t186389, uint32_t(4)); }));
}
} }
if (truthy(p_83001)) {
(void)({ const Value t186390 = gone2_83000; ({ const Value t186391[] = {p_83001}; invoke(t186390, NM(2), SITE(122577), t186391, uint32_t(1)); }); });
}
}
}
return listed({left_82999, gone2_83000});
}
// put 110367
Value w13934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83365 = c[0]; Value col_83366 = c[1]; Value k_83367 = c[2]; Value t187242 = c[3]; if (t187242.undef()) t187242 = Value(0.0); Value w0_83368 = t187242; Value t187243 = c[4]; if (t187243.undef()) t187243 = Value(0.0); Value w1_83369 = t187243; 
if (({ double t187244 = (num(add(get(self, NM(115), SITE(123176)), Value(1.0))) * 24.0); less(Value(t187244), get(get(self, NM(96), SITE(123177)), NM(3127), SITE(123178)), 1); })) {
{
Value b_83372 = ({ const Value t187245[] = {Value((num(get(get(self, NM(96), SITE(123179)), NM(3127), SITE(123180))) * 2.0))}; construct(global(NM(1748), SITE(123181)), t187245, uint32_t(1)); });
(void)({ const Value t187247 = ({ const Value t187246[] = {b_83372}; construct(global(NM(1137), SITE(123182)), t187246, uint32_t(1)); }); ({ const Value t187248[] = {get(self, NM(853), SITE(123183))}; invoke(t187247, NM(179), SITE(123184), t187248, uint32_t(1)); }); });
(void)({ const Value t187249 = b_83372; set(self, NM(96), t187249, SITE(123185)); t187249; });
(void)({ const Value t187251 = ({ const Value t187250[] = {b_83372}; construct(global(NM(510), SITE(123186)), t187250, uint32_t(1)); }); set(self, NM(181), t187251, SITE(123187)); t187251; });
(void)({ const Value t187253 = ({ const Value t187252[] = {b_83372}; construct(global(NM(1137), SITE(123188)), t187252, uint32_t(1)); }); set(self, NM(853), t187253, SITE(123189)); t187253; });
}
}
double i_83370 = (num(get(self, NM(115), SITE(123190))) * 6.0); double j_83371 = ((num(get(self, NM(115), SITE(123191))) * 24.0) + 12.0);
(void)({ Value t187255 = get(self, NM(181), SITE(123192)); ({ const Value t187254 = element(p_83365, 0.0); put(t187255, Value(i_83370), t187254); t187254; }); });
(void)({ Value t187257 = get(self, NM(181), SITE(123193)); ({ const Value t187256 = element(p_83365, 1.0); put(t187257, Value((i_83370 + 1.0)), t187256); t187256; }); });
(void)({ Value t187259 = get(self, NM(181), SITE(123194)); ({ const Value t187258 = element(p_83365, 2.0); put(t187259, Value((i_83370 + 2.0)), t187258); t187258; }); });
(void)({ Value t187262 = get(self, NM(853), SITE(123195)); ({ const Value t187261 = ({ const Value t187260[] = {element(col_83366, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t187260, uint32_t(3)); }); put(t187262, Value(j_83371), t187261); t187261; }); });
(void)({ Value t187265 = get(self, NM(853), SITE(123196)); ({ const Value t187264 = ({ const Value t187263[] = {element(col_83366, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t187263, uint32_t(3)); }); put(t187265, Value((j_83371 + 1.0)), t187264); t187264; }); });
(void)({ Value t187268 = get(self, NM(853), SITE(123197)); ({ const Value t187267 = ({ const Value t187266[] = {element(col_83366, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t187266, uint32_t(3)); }); put(t187268, Value((j_83371 + 2.0)), t187267); t187267; }); });
(void)({ const Value t187269 = k_83367; put(get(self, NM(853), SITE(123198)), Value((j_83371 + 3.0)), t187269); t187269; });
(void)({ const Value t187270 = w0_83368; put(get(self, NM(181), SITE(123199)), Value((i_83370 + 4.0)), t187270); t187270; });
(void)({ const Value t187271 = w1_83369; put(get(self, NM(181), SITE(123200)), Value((i_83370 + 5.0)), t187271); t187271; });
({ const Value t187272 = self; const Value t187274 = get(t187272, NM(115), SITE(123201)); const double t187275 = (num(t187274) + 1.0); set(t187272, NM(115), Value(t187275), SITE(123202)); t187275; });
return undefined;
}
// left0 110506
Value w13949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83421 = c[0]; Value z_83422 = c[1]; 
Value w_83423 = get(self, NM(4), SITE(123370)); Value l_83424 = get(self, NM(78), SITE(123371));
if (truthy(get(self, NM(325), SITE(123372)))) {
{
Value H6_83425 = ({ const Value t187454 = w_83423; ({ const Value t187455[] = {X_83421}; invoke(t187454, NM(40), SITE(123373), t187455, uint32_t(1)); }); });
return (less(z_83422, Value(53.0), 3) ? Value(f13950(z_83422, l_83424, X_83421, H6_83425)) : (less(z_83422, Value(45.0), 2) ? Value((num(H6_83425) - (0.06 * Jmin(1.0, (num(z_83422) - 30.0))))) : ({ const Value t187456[] = {H6_83425, Value(f13950(Value(53.0), l_83424, X_83421, H6_83425)), Value(((num(z_83422) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t187456, uint32_t(3)); })));
}
}
return (less(z_83422, Value(53.0), 3) ? ({ const Value t187457 = l_83424; ({ const Value t187458[] = {X_83421, z_83422}; invoke(t187457, NM(53), SITE(123374), t187458, uint32_t(2)); }); }) : (less(z_83422, Value(45.0), 2) ? Value(({ Value t187461 = ({ const Value t187459 = w_83423; ({ const Value t187460[] = {X_83421}; invoke(t187459, NM(40), SITE(123375), t187460, uint32_t(1)); }); }); (num(t187461) - (0.06 * Jmin(1.0, (num(z_83422) - 30.0)))); })) : ({ const Value t187462[] = {({ const Value t187463 = w_83423; ({ const Value t187464[] = {X_83421}; invoke(t187463, NM(40), SITE(123376), t187464, uint32_t(1)); }); }), ({ const Value t187465 = l_83424; ({ const Value t187466[] = {X_83421, Value(53.0)}; invoke(t187465, NM(53), SITE(123377), t187466, uint32_t(2)); }); }), Value(((num(z_83422) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t187462, uint32_t(3)); })));
}
// freeOf 110720
double f13998(Value X2_83683, Value z_83684, Value seen2_83651) { Globals& G = *now_; 
double k2_83685 = 1.0;
for (Walk t188197(seen2_83651); t188197.next();) { Value g_83686 = t188197.now();
(void)(k2_83685 = ({ double t188203 = k2_83685; Jmin(t188203, ({ Value t188201 = ({ const Value t188198[] = {Value((num(get(g_83686, NM(77), SITE(124047))) - num(X2_83683))), Value(150.0), Value(230.0)}; call(G.ease_223, undefined, t188198, uint32_t(3)); }); Value t188202 = ({ const Value t188199[] = {Value((num(X2_83683) - num(get(g_83686, NM(77), SITE(124048))))), Value(14.0), Value(50.0)}; call(G.ease_223, undefined, t188199, uint32_t(3)); }); Jmax(Jmax(num(t188201), num(t188202)), num(({ const Value t188200[] = {z_83684, add(get(g_83686, NM(108), SITE(124049)), Value(36.0)), add(get(g_83686, NM(108), SITE(124050)), Value(70.0))}; call(G.ease_223, undefined, t188200, uint32_t(3)); }))); })); }));
}
return k2_83685;
}
// function 111208
Value w14096(const Call& c) { (void)c;   const Value i_84128 = c.fn->held_()[0]; const Value s2_84129 = c.fn->held_()[1]; const Value f3_84131 = c.fn->held_()[2];  Value o_84133 = c[0]; 
return Value(((!equal(o_84133, i_84128) && less(get(o_84133, NM(77), SITE(124701)), Value(Jmax(num(s2_84129), num(f3_84131))), 0)) && less(get(o_84133, NM(75), SITE(124702)), Value(Jmin(num(s2_84129), num(f3_84131))), 1)));
}
// function 111320
Value w14122(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0]; const Value side7_84251 = c.fn->held_()[1]; const Value zt_84269 = c.fn->held_()[2];  Value q3_84292 = c[0]; 
return Value((std::fabs(({ double t189130 = ({ double t189129 = (num(X_84264) - num(get(q3_84292, NM(1058), SITE(124868)))); Jhypot(t189129, ({ Value t189128 = (less(side7_84251, Value(0.0), 0) ? zt_84269 : Value((63.7 - num(zt_84269)))); (num(t189128) - num(get(q3_84292, NM(1621), SITE(124869)))); })); }); (t189130 - num(get(q3_84292, NM(90), SITE(124870)))); })) < 16.0));
}
// function 112481
Value w14249(const Call& c) { (void)c;     Value p2_85191 = c[0]; Value q3_85192 = c[1]; 
return Value(({ Value t191249 = get(p2_85191, NM(115), SITE(127245)); (num(t191249) - num(get(q3_85192, NM(115), SITE(127246)))); }));
}
// function 112532
Value w14258(const Call& c) { Globals& G = *now_; (void)c;   const Value b_85223 = c.fn->held_()[0]; const Value t_85224 = c.fn->held_()[1];  Value q2_85225 = c[0]; Value i_85226 = c[1]; 
return ({ const Value t191276[] = {q2_85225, element(b_85223, i_85226), t_85224}; call(G.mix10_3605, undefined, t191276, uint32_t(3)); });
}
// blur2 112688
Value w14289(const Call& c) { (void)c;     Box* l_85350 = box(c[0]); Value r_85351 = c[1]; 
{ double k_85352 = 0.0;
for (; (k_85352 < 2.0); (k_85352 = (k_85352 + 1.0))) {
{
Value s2_85353 = listed({Value(0.0)});
for (Walk t191526(l_85350->v); t191526.next();) { Value v_85354 = t191526.now();
(void)({ const Value t191527 = s2_85353; ({ const Value t191528[] = {add(({ const Value t191529 = s2_85353; ({ const Value t191530[] = {Value((-1.0))}; invoke(t191529, NM(53), SITE(127426), t191530, uint32_t(1)); }); }), v_85354)}; invoke(t191527, NM(2), SITE(127427), t191528, uint32_t(1)); }); });
}
(void)(l_85350->v = ({ const Value t191531 = l_85350->v; ({ const Value t191532[] = {Value(function(w14290, "", 2, {r_85351, Value(reinterpret_cast<uint64_t>(l_85350), 0), s2_85353}, 2))}; invoke(t191531, NM(16), SITE(127428), t191532, uint32_t(1)); }); }));
}
} }
return l_85350->v;
}
// nose 114151
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85522 = c[0]; 
Value d_85523 = ({ const Value t191783[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3625, undefined, t191783, uint32_t(5)); });
(void)({ const Value t191784[] = {P14_85522, d_85523, Value(50.0), Value(72.0)}; call(G.hole2_3650, undefined, t191784, uint32_t(4)); });
(void)({ const Value t191785[] = {P14_85522, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2532), Value(0.5)}; call(G.slats_3649, undefined, t191785, uint32_t(8)); });
(void)({ const Value t191786 = P14_85522; ({ const Value t191787[] = {d_85523, Value(1.0), TX(1423), Value(0.8)}; invoke(t191786, NM(183), SITE(127516), t191787, uint32_t(4)); }); });
(void)f4562(P14_85522, TX(180), Value(58.0), 61.0, 8.4, TX(1423), undefined);
(void)({ const Value t191788 = P14_85522; ({ const Value t191789[] = {TX(1857), ({ const Value t191790[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3625, undefined, t191790, uint32_t(5)); })}; invoke(t191788, NM(257), SITE(127517), t191789, uint32_t(2)); }); });
(void)({ const Value t191791 = P14_85522; ({ const Value t191792[] = {({ const Value t191793[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3625, undefined, t191793, uint32_t(4)); }), TX(2510)}; invoke(t191791, NM(96), SITE(127518), t191792, uint32_t(2)); }); });
return undefined;
}
// function 117378
Value w14581(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86090 = c.fn->held_()[0];   
return ({ const Value t195162 = P14_86090; ({ const Value t195163[] = {({ const Value t195164[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3624, undefined, t195164, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t195162, NM(96), SITE(128495), t195163, uint32_t(3)); }); });
}
// front 117631
Value w14599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86166 = c[0]; 
(void)({ const Value t195469[] = {P14_86166, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195469, uint32_t(5)); });
(void)({ const Value t195470[] = {P14_86166, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195470, uint32_t(5)); });
(void)({ const Value t195471[] = {P14_86166, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195471, uint32_t(6)); });
(void)({ const Value t195472 = P14_86166; ({ const Value t195473[] = {TX(9060), Value(0.8), TX(1424), Value(0.7)}; invoke(t195472, NM(183), SITE(128604), t195473, uint32_t(4)); }); });
(void)({ const Value t195474 = P14_86166; ({ const Value t195475[] = {({ const Value t195476[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3626, undefined, t195476, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t195474, NM(96), SITE(128605), t195475, uint32_t(2)); }); });
(void)({ const Value t195477 = P14_86166; ({ const Value t195478[] = {({ const Value t195479[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3626, undefined, t195479, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t195477, NM(96), SITE(128606), t195478, uint32_t(2)); }); });
(void)({ const Value t195480[] = {P14_86166, Value(31.0), Value(13.0)}; call(G.tyre_3726, undefined, t195480, uint32_t(3)); });
(void)({ const Value t195481 = P14_86166; ({ const Value t195482[] = {TX(9061), Value(4.6), TX(2531), Value(1.0)}; invoke(t195481, NM(1804), SITE(128607), t195482, uint32_t(4)); }); });
(void)({ const Value t195483 = P14_86166; ({ const Value t195484[] = {TX(9062), Value(1.2), TX(1424), Value(0.4)}; invoke(t195483, NM(1804), SITE(128608), t195484, uint32_t(4)); }); });
(void)({ const Value t195485 = P14_86166; ({ const Value t195486[] = {({ const Value t195487[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3625, undefined, t195487, uint32_t(5)); }), TX(2549)}; invoke(t195485, NM(96), SITE(128609), t195486, uint32_t(2)); }); });
(void)({ const Value t195488 = P14_86166; ({ const Value t195489[] = {({ const Value t195490[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3625, undefined, t195490, uint32_t(5)); }), TX(2510)}; invoke(t195488, NM(96), SITE(128610), t195489, uint32_t(2)); }); });
(void)({ const Value t195491 = P14_86166; ({ const Value t195492[] = {TX(9063), TX(1446)}; invoke(t195491, NM(181), SITE(128611), t195492, uint32_t(2)); }); });
(void)({ const Value t195493[] = {P14_86166, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3735, undefined, t195493, uint32_t(4)); });
Value f3_86167 = ({ const Value t195494[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3624, undefined, t195494, uint32_t(6)); });
(void)({ const Value t195495 = P14_86166; ({ const Value t195496[] = {f3_86167, TX(1446)}; invoke(t195495, NM(181), SITE(128612), t195496, uint32_t(2)); }); });
(void)({ const Value t195497 = P14_86166; ({ const Value t195498[] = {f3_86167, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195497, NM(236), SITE(128613), t195498, uint32_t(4)); }); });
(void)({ const Value t195499 = P14_86166; ({ const Value t195500[] = {f3_86167, Value(0.6), TX(2505), Value(0.7)}; invoke(t195499, NM(183), SITE(128614), t195500, uint32_t(4)); }); });
Value s2_86168 = ({ const Value t195501[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3624, undefined, t195501, uint32_t(4)); });
(void)({ const Value t195502 = P14_86166; ({ const Value t195503[] = {s2_86168, G.SKY3_3635, Value(0.75)}; invoke(t195502, NM(181), SITE(128615), t195503, uint32_t(3)); }); });
(void)({ const Value t195504 = P14_86166; ({ const Value t195505[] = {s2_86168, Value(0.7), TX(2510), Value(0.9)}; invoke(t195504, NM(183), SITE(128616), t195505, uint32_t(4)); }); });
(void)({ const Value t195506 = P14_86166; ({ const Value t195507[] = {({ const Value t195508[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3626, undefined, t195508, uint32_t(4)); }), TX(1424)}; invoke(t195506, NM(181), SITE(128617), t195507, uint32_t(2)); }); });
(void)({ const Value t195509 = P14_86166; ({ const Value t195510[] = {TX(180), ({ const Value t195511[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3626, undefined, t195511, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195509, NM(257), SITE(128618), t195510, uint32_t(3)); }); });
(void)({ const Value t195512 = P14_86166; ({ const Value t195513[] = {TX(1857), ({ const Value t195514[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3626, undefined, t195514, uint32_t(4)); })}; invoke(t195512, NM(257), SITE(128619), t195513, uint32_t(2)); }); });
(void)({ const Value t195515 = P14_86166; ({ const Value t195516[] = {TX(9064), Value(1.4), TX(2510), Value(1.0)}; invoke(t195515, NM(1804), SITE(128620), t195516, uint32_t(4)); }); });
(void)({ const Value t195517[] = {P14_86166, Value(150.0), TX(1446), Value(1.0)}; call(G.lid2_3732, undefined, t195517, uint32_t(4)); });
return undefined;
}
// face 118525
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86320 = c[0]; 
(void)f4616(P14_86320);
(void)({ const Value t196575 = P14_86320; ({ const Value t196576[] = {({ const Value t196577[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3625, undefined, t196577, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196575, NM(181), SITE(128971), t196576, uint32_t(3)); }); });
return undefined;
}
// bonnet 119064
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86444 = c[0]; 
Value d_86445 = ({ const Value t197256[] = {TX(9228)}; call(G.s_3754, undefined, t197256, uint32_t(1)); });
(void)({ const Value t197257 = P14_86444; ({ const Value t197258[] = {d_86445}; invoke(t197257, NM(181), SITE(129183), t197258, uint32_t(1)); }); });
(void)({ const Value t197259 = P14_86444; ({ const Value t197260[] = {d_86445, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197259, NM(236), SITE(129184), t197260, uint32_t(4)); }); });
(void)({ const Value t197261 = P14_86444; ({ const Value t197262[] = {({ const Value t197263[] = {TX(9229)}; call(G.s_3754, undefined, t197263, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197261, NM(183), SITE(129185), t197262, uint32_t(4)); }); });
(void)({ const Value t197264 = P14_86444; ({ const Value t197265[] = {({ const Value t197266[] = {TX(9230)}; call(G.s_3754, undefined, t197266, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197264, NM(183), SITE(129186), t197265, uint32_t(4)); }); });
return undefined;
}
// bonnet 120055
Value w14742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86676 = c[0]; 
Value d_86677 = ({ const Value t199368[] = {TX(9697)}; call(G.s_3754, undefined, t199368, uint32_t(1)); });
(void)({ const Value t199369 = P14_86676; ({ const Value t199370[] = {d_86677}; invoke(t199369, NM(181), SITE(129905), t199370, uint32_t(1)); }); });
(void)({ const Value t199371 = P14_86676; ({ const Value t199372[] = {d_86677, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t199371, NM(236), SITE(129906), t199372, uint32_t(4)); }); });
(void)({ const Value t199373 = P14_86676; ({ const Value t199374[] = {({ const Value t199375[] = {TX(9698)}; call(G.s_3754, undefined, t199375, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t199373, NM(183), SITE(129907), t199374, uint32_t(4)); }); });
return undefined;
}
// box6 121115
Value w14786(const Call& c) { (void)c;     Value x_86984 = c[0]; Value y_86985 = c[1]; Value w_86986 = c[2]; Value h4_86987 = c[3]; Value t201475 = c[4]; if (t201475.undef()) t201475 = Value(0.0); Value q2_86988 = t201475; 
return (truthy(q2_86988) ? glue({TX(1643), add(x_86984, q2_86988), TX(1), y_86985, TX(2506), Value((num(w_86986) - (2.0 * num(q2_86988)))), TX(8822), q2_86988, TX(1), q2_86988, TX(10053), q2_86988, TX(1), q2_86988, TX(2507), Value((num(h4_86987) - (2.0 * num(q2_86988)))), TX(8822), q2_86988, TX(1), q2_86988, TX(10053), Value((-num(q2_86988))), TX(1), q2_86988, TX(2506), Value(((2.0 * num(q2_86988)) - num(w_86986))), TX(8822), q2_86988, TX(1), q2_86988, TX(10053), Value((-num(q2_86988))), TX(1), Value((-num(q2_86988))), TX(2507), Value(((2.0 * num(q2_86988)) - num(h4_86987))), TX(8822), q2_86988, TX(1), q2_86988, TX(10053), q2_86988, TX(1), Value((-num(q2_86988))), TX(2503)}) : glue({TX(1643), x_86984, TX(1), y_86985, TX(2506), w_86986, TX(2507), h4_86987, TX(2506), Value((-num(w_86986))), TX(2503)}));
}
// bonnet 121989
Value w14830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87253 = c[0]; 
Value b_87254 = ({ const Value t203310[] = {TX(10391)}; call(G.shut_3781, undefined, t203310, uint32_t(1)); });
(void)({ const Value t203311 = P14_87253; ({ const Value t203312[] = {b_87254, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203311, NM(236), SITE(131260), t203312, uint32_t(4)); }); });
(void)({ const Value t203313 = P14_87253; ({ const Value t203314[] = {({ const Value t203315[] = {TX(10392)}; call(G.run4_3782, undefined, t203315, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203313, NM(183), SITE(131261), t203314, uint32_t(4)); }); });
(void)({ const Value t203316 = P14_87253; ({ const Value t203317[] = {({ const Value t203318[] = {TX(10393)}; call(G.run4_3782, undefined, t203318, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203316, NM(183), SITE(131262), t203317, uint32_t(4)); }); });
(void)({ const Value t203319 = P14_87253; ({ const Value t203320[] = {({ const Value t203321[] = {TX(10394)}; call(G.run4_3782, undefined, t203321, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t203319, NM(183), SITE(131263), t203320, uint32_t(4)); }); });
(void)({ const Value t203322 = P14_87253; ({ const Value t203323[] = {({ const Value t203324[] = {TX(10395)}; call(G.run4_3782, undefined, t203324, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t203322, NM(183), SITE(131264), t203323, uint32_t(4)); }); });
return undefined;
}
// dash 123130
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87436 = c[0]; 
(void)({ const Value t205642 = P14_87436; ({ const Value t205643[] = {({ const Value t205644[] = {TX(10836)}; call(G.run4_3782, undefined, t205644, uint32_t(1)); }), Value(2.0), TX(1424), Value(1.0)}; invoke(t205642, NM(1804), SITE(132025), t205643, uint32_t(4)); }); });
Value m3_87437 = ({ const Value t205645[] = {TX(10837)}; call(G.shut_3781, undefined, t205645, uint32_t(1)); });
(void)({ const Value t205646 = P14_87436; ({ const Value t205647[] = {m3_87437, TX(1424)}; invoke(t205646, NM(96), SITE(132026), t205647, uint32_t(2)); }); });
(void)({ const Value t205648 = P14_87436; ({ const Value t205649[] = {({ const Value t205650[] = {TX(10838)}; call(G.shut_3781, undefined, t205650, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t205648, NM(555), SITE(132027), t205649, uint32_t(4)); }); });
(void)({ const Value t205651 = P14_87436; ({ const Value t205652[] = {({ const Value t205653[] = {TX(10839)}; call(G.shut_3781, undefined, t205653, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205651, NM(96), SITE(132028), t205652, uint32_t(2)); }); });
Value w_87438 = ({ const Value t205654[] = {TX(10840)}; call(G.shut_3781, undefined, t205654, uint32_t(1)); });
(void)({ const Value t205655 = P14_87436; ({ const Value t205656[] = {w_87438}; invoke(t205655, NM(96), SITE(132029), t205656, uint32_t(1)); }); });
(void)({ const Value t205657 = P14_87436; ({ const Value t205658[] = {w_87438, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205657, NM(1805), SITE(132030), t205658, uint32_t(4)); }); });
(void)({ const Value t205659 = P14_87436; ({ const Value t205660[] = {w_87438, Value(0.45), TX(2505), Value(0.7)}; invoke(t205659, NM(1804), SITE(132031), t205660, uint32_t(4)); }); });
Value h4_87439 = ({ const Value t205661[] = {TX(10841)}; call(G.half2_3779, undefined, t205661, uint32_t(1)); });
(void)({ const Value t205662 = P14_87436; ({ const Value t205663[] = {h4_87439, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205662, NM(181), SITE(132032), t205663, uint32_t(2)); }); });
(void)({ const Value t205664 = P14_87436; ({ const Value t205665[] = {h4_87439, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205664, NM(236), SITE(132033), t205665, uint32_t(4)); }); });
(void)({ const Value t205666 = P14_87436; ({ const Value t205667[] = {h4_87439, Value(0.4), TX(1424), Value(0.8)}; invoke(t205666, NM(183), SITE(132034), t205667, uint32_t(4)); }); });
(void)({ const Value t205668 = P14_87436; ({ const Value t205669[] = {({ const Value t205670[] = {TX(10842)}; call(G.half2_3779, undefined, t205670, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t205668, NM(181), SITE(132035), t205669, uint32_t(2)); }); });
for (Walk t205671(listed({listed({Value(14.6), Value((-21.0)), TX(2549)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1426)}), listed({Value((-15.6)), Value((-25.0)), TX(1426)})})); t205671.next();) { const Value t205672 = listOf(t205671.now()); Value x_87442 = element(t205672, 0.0); Value y2_87443 = element(t205672, 1.0); Value q2_87444 = element(t205672, 2.0);
(void)({ const Value t205673 = P14_87436; ({ const Value t205674[] = {({ const Value t205675[] = {x_87442, y2_87443, Value(0.8)}; call(G.ov2_3783, undefined, t205675, uint32_t(3)); }), q2_87444, Value(0.75)}; invoke(t205673, NM(181), SITE(132036), t205674, uint32_t(3)); }); });
}
(void)({ const Value t205676 = P14_87436; ({ const Value t205677[] = {({ const Value t205678[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_3784, undefined, t205678, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t205676, NM(181), SITE(132037), t205677, uint32_t(2)); }); });
Value y_87440 = ({ const Value t205679[] = {TX(10843)}; call(G.half2_3779, undefined, t205679, uint32_t(1)); });
(void)({ const Value t205680 = P14_87436; ({ const Value t205681[] = {y_87440, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t205680, NM(181), SITE(132038), t205681, uint32_t(2)); }); });
(void)({ const Value t205682 = P14_87436; ({ const Value t205683[] = {y_87440, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t205682, NM(236), SITE(132039), t205683, uint32_t(4)); }); });
(void)({ const Value t205684 = P14_87436; ({ const Value t205685[] = {y_87440, Value(0.45), TX(1424), Value(0.8)}; invoke(t205684, NM(183), SITE(132040), t205685, uint32_t(4)); }); });
(void)({ const Value t205686 = P14_87436; ({ const Value t205687[] = {({ const Value t205688[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3783, undefined, t205688, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t205686, NM(96), SITE(132041), t205687, uint32_t(2)); }); });
(void)({ const Value t205689 = P14_87436; ({ const Value t205690[] = {({ const Value t205691[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3783, undefined, t205691, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205689, NM(1805), SITE(132042), t205690, uint32_t(4)); }); });
(void)({ const Value t205692 = P14_87436; ({ const Value t205693[] = {({ const Value t205694[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3783, undefined, t205694, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t205692, NM(96), SITE(132043), t205693, uint32_t(2)); }); });
(void)({ const Value t205695 = P14_87436; ({ const Value t205696[] = {({ const Value t205697[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3783, undefined, t205697, uint32_t(3)); }), TX(2531)}; invoke(t205695, NM(181), SITE(132044), t205696, uint32_t(2)); }); });
(void)({ const Value t205698 = P14_87436; ({ const Value t205699[] = {({ const Value t205700[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3783, undefined, t205700, uint32_t(3)); }), TX(1424)}; invoke(t205698, NM(181), SITE(132045), t205699, uint32_t(2)); }); });
Value t_87441 = ({ const Value t205701[] = {TX(10844)}; call(G.half2_3779, undefined, t205701, uint32_t(1)); });
(void)({ const Value t205702 = P14_87436; ({ const Value t205703[] = {t_87441}; invoke(t205702, NM(181), SITE(132046), t205703, uint32_t(1)); }); });
(void)({ const Value t205704 = P14_87436; ({ const Value t205705[] = {t_87441, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205704, NM(236), SITE(132047), t205705, uint32_t(4)); }); });
(void)({ const Value t205706 = P14_87436; ({ const Value t205707[] = {t_87441, Value(0.45), TX(2505), Value(0.7)}; invoke(t205706, NM(183), SITE(132048), t205707, uint32_t(4)); }); });
return undefined;
}
// bonnet 124158
Value w14917(const Call& c) { (void)c;     Value P14_87691 = c[0]; 
(void)({ const Value t207333 = P14_87691; ({ const Value t207334[] = {TX(11187), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207333, NM(236), SITE(132667), t207334, uint32_t(4)); }); });
(void)({ const Value t207335 = P14_87691; ({ const Value t207336[] = {TX(11188), Value(0.4), TX(2505), Value(0.6)}; invoke(t207335, NM(183), SITE(132668), t207336, uint32_t(4)); }); });
(void)({ const Value t207337 = P14_87691; ({ const Value t207338[] = {TX(11189), Value(0.4), TX(2505), Value(0.35)}; invoke(t207337, NM(183), SITE(132669), t207338, uint32_t(4)); }); });
(void)({ const Value t207339 = P14_87691; ({ const Value t207340[] = {TX(11190), Value(0.9), TX(1424), Value(1.0)}; invoke(t207339, NM(183), SITE(132670), t207340, uint32_t(4)); }); });
(void)({ const Value t207341 = P14_87691; ({ const Value t207342[] = {TX(11191), Value(0.9), TX(1424), Value(1.0)}; invoke(t207341, NM(183), SITE(132671), t207342, uint32_t(4)); }); });
return undefined;
}
// bonnet 124785
Value w14941(const Call& c) { (void)c;     Value P14_87815 = c[0]; 
Value N8_87816 = TX(11429);
(void)({ const Value t208427 = P14_87815; ({ const Value t208428[] = {N8_87816, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t208427, NM(236), SITE(133104), t208428, uint32_t(4)); }); });
(void)({ const Value t208429 = P14_87815; ({ const Value t208430[] = {TX(11430), Value(0.4), TX(2505), Value(0.6)}; invoke(t208429, NM(183), SITE(133105), t208430, uint32_t(4)); }); });
(void)({ const Value t208431 = P14_87815; ({ const Value t208432[] = {TX(11431)}; invoke(t208431, NM(181), SITE(133106), t208432, uint32_t(1)); }); });
(void)({ const Value t208433 = P14_87815; ({ const Value t208434[] = {TX(11431), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t208433, NM(236), SITE(133107), t208434, uint32_t(4)); }); });
(void)({ const Value t208435 = P14_87815; ({ const Value t208436[] = {TX(11432), Value(0.9), TX(1424), Value(1.0)}; invoke(t208435, NM(183), SITE(133108), t208436, uint32_t(4)); }); });
(void)({ const Value t208437 = P14_87815; ({ const Value t208438[] = {TX(11433), Value(0.9), TX(1424), Value(1.0)}; invoke(t208437, NM(183), SITE(133109), t208438, uint32_t(4)); }); });
return undefined;
}
// function 125056
Value w14959(const Call& c) { (void)c;     const Value t208893 = listOf(c[0]); Value x_87922 = element(t208893, 0.0); Value y_87923 = element(t208893, 1.0); 
return listed({x_87922, y_87923});
}
// bonnet 128781
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88906 = c[0]; 
Value d_88907 = ({ const Value t215377[] = {TX(12787)}; call(G.shut_3781, undefined, t215377, uint32_t(1)); });
(void)({ const Value t215378 = P14_88906; ({ const Value t215379[] = {d_88907}; invoke(t215378, NM(181), SITE(135787), t215379, uint32_t(1)); }); });
(void)({ const Value t215380 = P14_88906; ({ const Value t215381[] = {d_88907, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t215380, NM(236), SITE(135788), t215381, uint32_t(4)); }); });
(void)({ const Value t215382 = P14_88906; ({ const Value t215383[] = {({ const Value t215384[] = {TX(12788)}; call(G.run4_3782, undefined, t215384, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215382, NM(183), SITE(135789), t215383, uint32_t(4)); }); });
(void)({ const Value t215385 = P14_88906; ({ const Value t215386[] = {({ const Value t215387[] = {TX(12789)}; call(G.run4_3782, undefined, t215387, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215385, NM(183), SITE(135790), t215386, uint32_t(4)); }); });
(void)({ const Value t215388 = P14_88906; ({ const Value t215389[] = {({ const Value t215390[] = {TX(12790)}; call(G.run4_3782, undefined, t215390, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t215388, NM(183), SITE(135791), t215389, uint32_t(4)); }); });
return undefined;
}
// screws 129760
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89110 = c[0]; Value l_89111 = c[1]; Value t217369 = c[2]; if (t217369.undef()) t217369 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_89112 = t217369; 
for (Walk t217370(l_89111); t217370.next();) { const Value t217371 = listOf(t217370.now()); Value x_89113 = element(t217371, 0.0); Value y_89114 = element(t217371, 1.0);
(void)({ const Value t217372 = P14_89110; ({ const Value t217373[] = {({ const Value t217374[] = {x_89113, y_89114, Value(0.45)}; call(G.ov2_3783, undefined, t217374, uint32_t(3)); }), c2_89112}; invoke(t217372, NM(181), SITE(136458), t217373, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 129916
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89159 = c[0]; 
Value T4_89160 = ({ const Value t217658[] = {P14_89159}; call(G.top_3936, undefined, t217658, uint32_t(1)); }); Value N8_89161 = ({ const Value t217659[] = {TX(13209)}; call(G.shut_3781, undefined, t217659, uint32_t(1)); });
(void)({ const Value t217660 = P14_89159; ({ const Value t217661[] = {N8_89161, T4_89160}; invoke(t217660, NM(181), SITE(136580), t217661, uint32_t(2)); }); });
(void)({ const Value t217662 = P14_89159; ({ const Value t217663[] = {N8_89161, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217662, NM(236), SITE(136581), t217663, uint32_t(4)); }); });
(void)({ const Value t217664 = P14_89159; ({ const Value t217665[] = {({ const Value t217666[] = {TX(13210)}; call(G.run4_3782, undefined, t217666, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t217664, NM(183), SITE(136582), t217665, uint32_t(4)); }); });
for (Walk t217667(listed({Value((-86.0)), Value(26.0)})); t217667.next();) { Value x_89162 = t217667.now();
(void)({ const Value t217668 = P14_89159; ({ const Value t217669[] = {({ const Value t217670[] = {glue({Value((num(x_89162) - 14.0)), TX(13211), Value((num(x_89162) - 8.0)), TX(13212), x_89162, TX(13213), add(x_89162, Value(8.0)), TX(13214), add(x_89162, Value(12.0)), TX(13215)})}; call(G.shut_3781, undefined, t217670, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217668, NM(236), SITE(136583), t217669, uint32_t(4)); }); });
}
for (Walk t217671(listed({Value((-46.0)), Value((-20.0))})); t217671.next();) { Value s2_89163 = t217671.now();
(void)({ const Value t217672 = P14_89159; ({ const Value t217673[] = {({ const Value t217674[] = {glue({s2_89163, TX(13216), add(s2_89163, Value(1.0)), TX(13217), add(s2_89163, Value(8.0)), TX(13218), add(s2_89163, Value(9.0)), TX(13219)})}; call(G.shut_3781, undefined, t217674, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t217672, NM(181), SITE(136584), t217673, uint32_t(3)); }); });
}
(void)({ const Value t217675 = P14_89159; ({ const Value t217676[] = {TX(13220), Value(1.0), TX(1424), Value(1.0)}; invoke(t217675, NM(183), SITE(136585), t217676, uint32_t(4)); }); });
(void)({ const Value t217677 = P14_89159; ({ const Value t217678[] = {TX(13221), Value(0.3), TX(2532), Value(0.5)}; invoke(t217677, NM(183), SITE(136586), t217678, uint32_t(4)); }); });
return undefined;
}
// hex7 130992
Value w15247(const Call& c) { (void)c;     Value s2_89726 = c[0]; 
return ({ const Value t219443 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219444[] = {Value(function(w15248, "", 1, {s2_89726}, 2))}; invoke(t219443, NM(16), SITE(137043), t219444, uint32_t(1)); }); });
}
// one 131669
Value w15358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t220243 = listOf(c[0]); Value what_90104 = element(t220243, 0.0); Value a2_90105 = element(t220243, 1.0); Value b_90106 = element(t220243, 2.0); Value c2_90107 = element(t220243, 3.0); Value d_90108 = element(t220243, 4.0); Value e_90109 = element(t220243, 5.0); Value f3_90110 = element(t220243, 6.0); 
const Value t220244 = self; needObject(t220244); Value gl_90111 = get(t220244, NM(312), SITE(137760)); Value o_90112 = get(t220244, NM(112), SITE(137761));
{ const Value t220245 = what_90104; int t220246 = -1; if (t220246 < 0 && equal(t220245, TX(1404))) t220246 = 0; if (t220246 < 0 && equal(t220245, TX(13380))) t220246 = 1; if (t220246 < 0 && equal(t220245, TX(657))) t220246 = 2; if (t220246 < 0 && equal(t220245, TX(13381))) t220246 = 3; if (t220246 < 0 && equal(t220245, TX(4740))) t220246 = 4; if (t220246 < 0 && equal(t220245, TX(3817))) t220246 = 5; if (t220246 < 0 && equal(t220245, TX(13382))) t220246 = 6; if (t220246 < 0 && equal(t220245, TX(1268))) t220246 = 7; if (t220246 < 0 && equal(t220245, TX(13383))) t220246 = 8; if (t220246 < 0 && equal(t220245, TX(2525))) t220246 = 9; if (t220246 < 0 && equal(t220245, TX(13384))) t220246 = 10; if (t220246 < 0 && equal(t220245, TX(13386))) t220246 = 11; if (t220246 < 0 && equal(t220245, TX(13388))) t220246 = 12; if (t220246 < 0 && equal(t220245, TX(4992))) t220246 = 13; if (t220246 < 0 && equal(t220245, TX(2483))) t220246 = 14; if (t220246 < 0 && equal(t220245, TX(13389))) t220246 = 15; if (t220246 < 0 && equal(t220245, TX(13387))) t220246 = 16; switch (t220246) {
case 0: {
(void)({ const Value t220247 = o_90112; ({ const Value t220248[] = {a2_90105, ({ const Value t220249 = gl_90111; ({ const Value t220250[] = {b_90106, c2_90107}; invoke(t220249, NM(1732), SITE(137762), t220250, uint32_t(2)); }); })}; invoke(t220247, NM(179), SITE(137763), t220248, uint32_t(2)); }); });
return get(c2_90107, NM(3127), SITE(137764));
}
case 1: {
(void)({ const Value t220251 = o_90112; ({ const Value t220252[] = {a2_90105, ({ const Value t220253 = gl_90111; ({ const Value t220254[] = {b_90106, c2_90107, d_90108}; invoke(t220253, NM(1321), SITE(137765), t220254, uint32_t(3)); }); })}; invoke(t220251, NM(179), SITE(137766), t220252, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t220255 = gl_90111; ({ const Value t220256[] = {({ const Value t220257 = o_90112; ({ const Value t220258[] = {a2_90105}; invoke(t220257, NM(176), SITE(137767), t220258, uint32_t(1)); }); }), b_90106, c2_90107, d_90108, e_90109, f3_90110}; invoke(t220255, NM(2955), SITE(137768), t220256, uint32_t(6)); }); });
return get(b_90106, NM(3127), SITE(137769));
}
case 3: {
(void)({ const Value t220259 = gl_90111; ({ const Value t220260[] = {({ const Value t220261 = o_90112; ({ const Value t220262[] = {a2_90105}; invoke(t220261, NM(176), SITE(137770), t220262, uint32_t(1)); }); })}; invoke(t220259, NM(3091), SITE(137771), t220260, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t220263 = get(self, NM(1644), SITE(137772)); ({ const Value t220264[] = {listed({({ const Value t220265 = global(NM(1028), SITE(137773)); invoke(t220265, NM(939), SITE(137774), nullptr, uint32_t(0)); }), what_90104, ({ const Value t220266 = o_90112; ({ const Value t220267[] = {a2_90105}; invoke(t220266, NM(176), SITE(137775), t220267, uint32_t(1)); }); })})}; invoke(t220263, NM(2), SITE(137776), t220264, uint32_t(1)); }); });
(void)({ const Value t220268 = o_90112; ({ const Value t220269[] = {a2_90105}; invoke(t220268, NM(496), SITE(137777), t220269, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t220270 = a2_90105; set(self, NM(2636), t220270, SITE(137778)); t220270; });
return Value(0.0);
}
case 7: {
(void)({ Value t220272; t220272 = ({ const Value t220273 = get(self, NM(321), SITE(137779)); if (t220273.none()) goto L220271; ({ const Value t220274[] = {a2_90105, b_90106}; invoke(t220273, NM(2101), SITE(137780), t220274, uint32_t(2)); }); }); L220271: t220272; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t220275 = get(self, NM(321), SITE(137781)); !truthy(t220275) ? t220275 : Value(equal(a2_90105, get(get(self, NM(321), SITE(137782)), NM(2710), SITE(137783)))); }))) {
(void)({ Value t220278 = get(self, NM(321), SITE(137786)); ({ const double t220277 = Jmax(num(({ const Value t220276 = get(get(self, NM(321), SITE(137784)), NM(2637), SITE(137785)); truthy(t220276) ? t220276 : Value(0.0); })), num(b_90106)); set(t220278, NM(2637), Value(t220277), SITE(137787)); t220277; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_90113 = ({ const Value t220279 = get(self, NM(1391), SITE(137788)); ({ const Value t220280[] = {a2_90105}; invoke(t220279, NM(176), SITE(137789), t220280, uint32_t(1)); }); });
if (truthy(q2_90113)) {
(void)({ const Value t220284 = ({ const Value t220282 = ({ const Value t220281 = b_90106; truthy(t220281) ? t220281 : Value(array()); }); ({ const Value t220283[] = {Value(function(w15359, "", 1, {o_90112}, 2))}; invoke(t220282, NM(16), SITE(137790), t220283, uint32_t(1)); }); }); set(q2_90113, NM(531), t220284, SITE(137791)); t220284; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t220285 = global(NM(2280), SITE(137792)); ({ const Value t220286[] = {TX(8810), a2_90105}; invoke(t220285, NM(36), SITE(137793), t220286, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_90105, get(self, NM(2616), SITE(137794)))) {
(void)({ const Value t220287 = element(self, b_90106); ({ const Value t220288[] = {c2_90107, ({ Obj* t220289 = object(8); copyInto(t220289, d_90108); t220289->put(NM(135), c2_90107); t220289->put(NM(78), ({ const Value t220290 = o_90112; ({ const Value t220291[] = {get(d_90108, NM(78), SITE(137795))}; invoke(t220290, NM(176), SITE(137796), t220291, uint32_t(1)); }); })); t220289->put(NM(412), ({ const Value t220292 = o_90112; ({ const Value t220293[] = {get(d_90108, NM(412), SITE(137797))}; invoke(t220292, NM(176), SITE(137798), t220293, uint32_t(1)); }); })); t220289->put(NM(2395), ({ const Value t220294 = o_90112; ({ const Value t220295[] = {get(d_90108, NM(2395), SITE(137799))}; invoke(t220294, NM(176), SITE(137800), t220295, uint32_t(1)); }); })); t220289->put(NM(219), ({ const Value t220296 = o_90112; ({ const Value t220297[] = {get(d_90108, NM(219), SITE(137801))}; invoke(t220296, NM(176), SITE(137802), t220297, uint32_t(1)); }); })); t220289->put(NM(3171), ({ const Value t220298 = o_90112; ({ const Value t220299[] = {get(d_90108, NM(3171), SITE(137803))}; invoke(t220298, NM(176), SITE(137804), t220299, uint32_t(1)); }); })); t220289->put(NM(440), ({ const Value t220305 = ({ Value t220301; t220301 = ({ const Value t220304 = ({ const Value t220302 = element(self, b_90106); ({ const Value t220303[] = {c2_90107}; invoke(t220302, NM(176), SITE(137805), t220303, uint32_t(1)); }); }); if (t220304.none()) goto L220300; get(t220304, NM(1273), SITE(137806)); }); L220300: t220301; }); truthy(t220305) ? t220305 : Value(array()); })); Value{t220289}; })}; invoke(t220287, NM(179), SITE(137807), t220288, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_90117 = ({ const bool t220308 = equal(a2_90105, get(self, NM(2616), SITE(137808))); !t220308 ? Value(t220308) : ({ const Value t220306 = element(self, b_90106); ({ const Value t220307[] = {c2_90107}; invoke(t220306, NM(176), SITE(137809), t220307, uint32_t(1)); }); }); });
if (truthy(({ const Value t220315 = ({ const Value t220309 = q2_90117; !truthy(t220309) ? t220309 : Value(equal(b_90106, TX(4531))); }); !truthy(t220315) ? t220315 : Value(({ Value t220314 = get(q2_90117, NM(77), SITE(137810)); less(t220314, add(({ const Value t220313 = ({ Value t220311; t220311 = ({ const Value t220312 = get(self, NM(1271), SITE(137811)); if (t220312.none()) goto L220310; get(t220312, NM(77), SITE(137812)); }); L220310: t220311; }); truthy(t220313) ? t220313 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t220316 = true; set(q2_90117, NM(385), Value(t220316), SITE(137813)); t220316; });
} else {
if (truthy(q2_90117)) {
(void)({ const Value t220317 = element(self, b_90106); ({ const Value t220318[] = {c2_90107}; invoke(t220317, NM(496), SITE(137814), t220318, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_90118 = ({ const bool t220321 = equal(a2_90105, get(self, NM(2616), SITE(137815))); !t220321 ? Value(t220321) : ({ const Value t220319 = get(self, NM(197), SITE(137816)); ({ const Value t220320[] = {b_90106}; invoke(t220319, NM(176), SITE(137817), t220320, uint32_t(1)); }); }); });
if (truthy(q2_90118)) {
{
(void)({ const Value t220324 = ({ const Value t220322 = o_90112; ({ const Value t220323[] = {c2_90107}; invoke(t220322, NM(176), SITE(137818), t220323, uint32_t(1)); }); }); set(q2_90118, NM(833), t220324, SITE(137819)); t220324; });
(void)({ const Value t220327 = ({ const Value t220325 = o_90112; ({ const Value t220326[] = {d_90108}; invoke(t220325, NM(176), SITE(137820), t220326, uint32_t(1)); }); }); set(q2_90118, NM(3265), t220327, SITE(137821)); t220327; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_90119 = ({ const bool t220330 = equal(a2_90105, get(self, NM(2616), SITE(137822))); !t220330 ? Value(t220330) : ({ const Value t220328 = get(self, NM(197), SITE(137823)); ({ const Value t220329[] = {b_90106}; invoke(t220328, NM(176), SITE(137824), t220329, uint32_t(1)); }); }); });
if (truthy(q2_90119)) {
{
(void)({ const Value t220333 = ({ const Value t220331 = o_90112; ({ const Value t220332[] = {c2_90107}; invoke(t220331, NM(176), SITE(137825), t220332, uint32_t(1)); }); }); set(q2_90119, NM(1453), t220333, SITE(137826)); t220333; });
(void)({ const Value t220336 = ({ const Value t220334 = o_90112; ({ const Value t220335[] = {d_90108}; invoke(t220334, NM(176), SITE(137827), t220335, uint32_t(1)); }); }); set(q2_90119, NM(3266), t220336, SITE(137828)); t220336; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_90120 = ({ const bool t220339 = equal(a2_90105, get(self, NM(2616), SITE(137829))); !t220339 ? Value(t220339) : ({ const Value t220337 = element(self, b_90106); ({ const Value t220338[] = {c2_90107}; invoke(t220337, NM(176), SITE(137830), t220338, uint32_t(1)); }); }); });
if (truthy(q2_90120)) {
(void)({ Value t220356 = get(q2_90120, NM(440), SITE(137846)); ({ const Value t220355 = (truthy(({ Value t220353; t220353 = ({ const Value t220354 = e_90109; if (t220354.none()) goto L220352; get(t220354, NM(790), SITE(137845)); }); L220352: t220353; })) ? e_90109 : ({ const Value t220351 = e_90109; !truthy(t220351) ? t220351 : ({ Obj* t220340 = object(8); t220340->put(NM(235), ({ const Value t220341 = o_90112; ({ const Value t220342[] = {get(e_90109, NM(235), SITE(137831))}; invoke(t220341, NM(176), SITE(137832), t220342, uint32_t(1)); }); })); t220340->put(NM(444), ({ const Value t220343 = o_90112; ({ const Value t220344[] = {get(e_90109, NM(444), SITE(137833))}; invoke(t220343, NM(176), SITE(137834), t220344, uint32_t(1)); }); })); t220340->put(NM(1035), ({ const Value t220345 = o_90112; ({ const Value t220346[] = {get(e_90109, NM(1035), SITE(137835))}; invoke(t220345, NM(176), SITE(137836), t220346, uint32_t(1)); }); })); t220340->put(NM(122), ({ const Value t220347 = o_90112; ({ const Value t220348[] = {get(e_90109, NM(122), SITE(137837))}; invoke(t220347, NM(176), SITE(137838), t220348, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_90109, NM(3203), SITE(137839))) ? TX(13394) : TX(158))); t220340->put(k_, ({ const Value t220349 = o_90112; ({ const Value t220350[] = {get(e_90109, NM(253), SITE(137840))}; invoke(t220349, NM(176), SITE(137841), t220350, uint32_t(1)); }); })); } t220340->put(NM(83), get(e_90109, NM(83), SITE(137842))); t220340->put(NM(204), get(e_90109, NM(204), SITE(137843))); t220340->put(NM(1668), get(e_90109, NM(1668), SITE(137844))); Value{t220340}; }); })); put(t220356, d_90108, t220355); t220355; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_90105, get(self, NM(2616), SITE(137847)))) {
{
Value q2_90121 = c2_90107; Value m3_90122 = (truthy(get(q2_90121, NM(978), SITE(137864))) ? ({ const Value t220357 = o_90112; ({ const Value t220358[] = {get(q2_90121, NM(235), SITE(137848))}; invoke(t220357, NM(176), SITE(137849), t220358, uint32_t(1)); }); }) : ({ const Value t220359 = gl_90111; ({ const Value t220360[] = {TX(2420), ({ const Value t220361[] = {listed({get(q2_90121, NM(222), SITE(137850)), get(q2_90121, NM(224), SITE(137851)), Value(0.0), Value(0.0), Value(1.0), get(q2_90121, NM(223), SITE(137852)), get(q2_90121, NM(224), SITE(137853)), Value(0.0), Value(1.0), Value(1.0), get(q2_90121, NM(223), SITE(137854)), get(q2_90121, NM(225), SITE(137855)), Value(0.0), Value(1.0), Value(0.0), get(q2_90121, NM(222), SITE(137856)), get(q2_90121, NM(224), SITE(137857)), Value(0.0), Value(0.0), Value(1.0), get(q2_90121, NM(223), SITE(137858)), get(q2_90121, NM(225), SITE(137859)), Value(0.0), Value(1.0), Value(0.0), get(q2_90121, NM(222), SITE(137860)), get(q2_90121, NM(225), SITE(137861)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(510), SITE(137862)), t220361, uint32_t(1)); })}; invoke(t220359, NM(1732), SITE(137863), t220360, uint32_t(2)); }); }));
Value was_90123 = ({ const Value t220362 = get(self, NM(337), SITE(137865)); ({ const Value t220363[] = {b_90106}; invoke(t220362, NM(176), SITE(137866), t220363, uint32_t(1)); }); });
if (truthy(({ const Value t220364 = was_90123; !truthy(t220364) ? t220364 : Value(!truthy(get(was_90123, NM(978), SITE(137867)))); }))) {
(void)({ const Value t220365 = gl_90111; ({ const Value t220366[] = {get(was_90123, NM(235), SITE(137868))}; invoke(t220365, NM(470), SITE(137869), t220366, uint32_t(1)); }); });
}
(void)({ const Value t220367 = get(self, NM(337), SITE(137870)); ({ const Value t220368[] = {b_90106, ({ Obj* t220369 = object(4); copyInto(t220369, q2_90121); t220369->put(NM(122), ({ const Value t220370 = o_90112; ({ const Value t220371[] = {get(q2_90121, NM(122), SITE(137871))}; invoke(t220370, NM(176), SITE(137872), t220371, uint32_t(1)); }); })); t220369->put(NM(444), ({ const Value t220372 = o_90112; ({ const Value t220373[] = {get(q2_90121, NM(444), SITE(137873))}; invoke(t220372, NM(176), SITE(137874), t220373, uint32_t(1)); }); })); t220369->put(NM(235), m3_90122); Value{t220369}; })}; invoke(t220367, NM(179), SITE(137875), t220368, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 132011
Value w15394(const Call& c) { (void)c;   const Value x_90258 = c.fn->held_()[0]; const Value PX_90262 = c.fn->held_()[1]; const double r_90260 = num(c.fn->held_()[2]);  Value X__90264 = c[0]; Value z__90265 = c[1]; 
return add(x_90258, Value(((num(({ const Value t220717[] = {X__90264, z__90265}; call(PX_90262, undefined, t220717, uint32_t(2)); })) - num(x_90258)) * r_90260)));
}
// H6 133209
Value f15490(Value X_90962, Value w_90954) { 
return ({ const Value t222530 = w_90954; ({ const Value t222531[] = {X_90962}; invoke(t222530, NM(40), SITE(139716), t222531, uint32_t(1)); }); });
}
Value w15490(const Call& c) { (void)c; const Value w_90954 = c.fn->held_()[0]; return Value(f15490(c[0], w_90954)); }
// function 133291
Value w15503(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_91026 = c.fn->held_()[0]; const Value o_91021 = c.fn->held_()[1]; const Value t_91012 = c.fn->held_()[2]; const Value s2_91009 = c.fn->held_()[3]; const Value v_91015 = c.fn->held_()[4];  Value p_91027 = c[0]; Value n3_91028 = c[1]; 
Value q2_91029 = ({ const Value t222639 = element(st4_91026, n3_91028); truthy(t222639) ? t222639 : element(st4_91026, 0.0); }); Value X_91030 = ({ Value t222641 = get(q2_91029, NM(83), SITE(139834)); add(t222641, Value((truthy(get(o_91021, NM(1393), SITE(139837))) ? 0.0 : ({ Value t222640 = get(o_91021, NM(114), SITE(139835)); (num(t222640) * num(get(p_91027, NM(553), SITE(139836)))); })))); }); Value at14_91031 = ({ const Value t222642 = t_91012; ({ const Value t222643[] = {X_91030, Value(object())}; invoke(t222642, NM(53), SITE(139838), t222643, uint32_t(2)); }); });
(void)({ const Value t222644 = get(self, NM(183), SITE(139839)); ({ const Value t222645[] = {made(SHAPE(2151), {o_91021, p_91027, n3_91028, Value((num(X_91030) - num(s2_91009))), ({ Value t222647 = get(at14_91031, NM(7), SITE(139840)); add(t222647, Value(({ double t222646 = std::cos(num(get(at14_91031, NM(95), SITE(139841)))); (t222646 * num(get(v_91015, NM(394), SITE(139842)))); }))); }), ({ Value t222649 = get(q2_91029, NM(182), SITE(139843)); add(t222649, Value(({ double t222648 = (num(X_91030) - num(get(q2_91029, NM(83), SITE(139844)))); (t222648 * std::tan(num(get(q2_91029, NM(95), SITE(139845))))); }))); }), ({ Value t222651 = get(at14_91031, NM(108), SITE(139846)); add(t222651, Value(({ double t222650 = std::sin(num(get(at14_91031, NM(95), SITE(139847)))); (t222650 * num(get(v_91015, NM(394), SITE(139848)))); }))); }), ({ Value t222652 = get(at14_91031, NM(95), SITE(139849)); add(t222652, Value((less(get(o_91021, NM(114), SITE(139850)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t222653 = get(q2_91029, NM(95), SITE(139851)); (num(t222653) * num(get(o_91021, NM(114), SITE(139852)))); })), Value(0.0)})}; invoke(t222644, NM(2), SITE(139853), t222645, uint32_t(1)); }); });
return undefined;
}
// mod3 133381
Value w15512(const Call& c) { (void)c;     Value a2_91102 = c[0]; Value b_91103 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_91102), num(b_91103))), b_91103)), num(b_91103)));
}
// function 134777
Value w15642(const Call& c) { (void)c;   const Value po_91832 = c.fn->held_()[0]; const double k_91843 = num(c.fn->held_()[1]); const Value c2_91840 = c.fn->held_()[2];  const Value t224905 = listOf(c[0]); Value l_91863 = element(t224905, 1.0); Value w_91864 = element(t224905, 2.0); Value e_91865 = element(t224905, 3.0); Value i_91866 = c[1]; 
(void)({ const Value t224906 = po_91832; ({ const Value t224907[] = {listed({element(l_91863, 0.0), element(l_91863, 1.0), element(l_91863, 2.0), Value((num(w_91864) * k_91843))}), Value((4.0 + (num(i_91866) * 4.0)))}; invoke(t224906, NM(179), SITE(141823), t224907, uint32_t(2)); }); });
(void)({ double t224908 = (num(e_91865) * k_91843); f15641(t224908, element(l_91863, 4.0), c2_91840); });
return undefined;
}
// pose2 137638
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value o_92917 = c[0]; Value hip_92918 = c[1]; Value lean5_92919 = c[2]; Value nod_92920 = c[3]; Value l_92921 = c[4]; Value r_92922 = c[5]; 
(void)({ const Value t228346 = hip_92918; put(o_92917, Value(0.0), t228346); t228346; });
(void)({ const double t228347 = (num(lean5_92919) * G.D5_4199); put(o_92917, Value(1.0), Value(t228347)); t228347; });
(void)({ const double t228348 = (num(nod_92920) * G.D5_4199); put(o_92917, Value(2.0), Value(t228348)); t228348; });
(void)({ const double t228349 = 0.0; put(o_92917, Value(3.0), Value(t228349)); t228349; });
(void)({ const double t228350 = G.AN_4221; put(o_92917, Value(4.0), Value(t228350)); t228350; });
(void)({ const double t228351 = 0.0; put(o_92917, Value(5.0), Value(t228351)); t228351; });
(void)({ const double t228352 = 0.0; put(o_92917, Value(6.0), Value(t228352)); t228352; });
(void)({ const double t228353 = G.AN_4221; put(o_92917, Value(7.0), Value(t228353)); t228353; });
(void)({ const double t228354 = 0.0; put(o_92917, Value(8.0), Value(t228354)); t228354; });
(void)({ const Value t228355[] = {o_92917, Value(0.0), l_92921}; call(G.hand_4242, undefined, t228355, uint32_t(3)); });
(void)({ const Value t228356[] = {o_92917, Value(1.0), r_92922}; call(G.hand_4242, undefined, t228356, uint32_t(3)); });
return undefined;
}
// crossed 137693
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value o_92948 = c[0]; Value u_92949 = c[1]; 
(void)({ const Value t228419[] = {o_92948, Value(G.STAND2_4225), Value((-3.0)), Value(8.0), TX(941), TX(941)}; call(G.pose2_4241, undefined, t228419, uint32_t(6)); });
(void)({ const Value t228420 = o_92948; const Value t228421 = Value(2.0); const Value t228422 = element(t228420, t228421); const Value t228423 = add(t228422, Value(({ double t228424 = (std::sin((num(u_92949) * 3.0)) * 2.0); (t228424 * G.D5_4199); }))); put(t228420, t228421, t228423); t228423; });
return undefined;
}
// function 139781
Value w16036(const Call& c) { (void)c;     Value h4_93838 = c[0]; 
return h4_93838;
}
// greeted 141896
Value w16218(const Call& c) { Globals& G = *now_; (void)c;     Value v_94888 = c[0]; 
return (truthy(v_94888) ? ({ const Value t234336[] = {G.HI_4327, Value(1.0)}; call(G.write_4329, undefined, t234336, uint32_t(2)); }) : Value(!!truthy(({ const Value t234337[] = {G.HI_4327, Value(0.0)}; call(G.read4_4328, undefined, t234337, uint32_t(2)); }))));
}
// may 143275
Value w16357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95260 = c[0]; Value t235906 = c[1]; if (t235906.undef()) t235906 = Value(0.0); Value pri_95261 = t235906; 
Value k_95262 = element(G.KIND12_4372, g_95260);
return ({ const Value t235912 = ({ const Value t235909 = ({ const Value t235907 = k_95262; !truthy(t235907) ? t235907 : element(get(self, NM(1505), SITE(150749)), g_95260); }); !truthy(t235909) ? t235909 : Value(({ Value t235908 = get(self, NM(1041), SITE(150750)); less(t235908, element(k_95262, 2.0), 3); })); }); !truthy(t235912) ? t235912 : Value((less(pri_95261, Value(1.0), 1) || ({ Value t235911 = get(self, NM(122), SITE(150751)); less(t235911, ({ const Value t235910 = element(get(self, NM(458), SITE(150752)), g_95260); !t235910.none() ? t235910 : Value((-1.0)); }), 3); }))); });
}
// loop 143541
static Sleeper g16400(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_95395 = c[0]; 
Value L3_95396 = ({ const Value t236370 = get(get(self, NM(1505), SITE(151246)), NM(571), SITE(151247)); ({ const Value t236371[] = {Value(function(w16401, "", 1, {kind3_95395, self}, 2))}; invoke(t236370, NM(52), SITE(151248), t236371, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95396, SITE(151249)))) {
co_return null;
}
Value m3_95397 = element(L3_95396, double(i32(({ Value t236373 = ({ const Value t236372 = self; invoke(t236372, NM(1269), SITE(151250), nullptr, uint32_t(0)); }); (num(t236373) * num(lengthOf(L3_95396, SITE(151251)))); })) | i32(0.0))); Value b_95398 = made(SHAPE(2283), {kind3_95395, get(m3_95397, NM(49), SITE(151252)), Value(true)});
if (!truthy(element(G.LAYER_4382, kind3_95395))) {
(void)({ const Value t236374 = get(m3_95397, NM(49), SITE(151253)); set(self, NM(3654), t236374, SITE(151254)); t236374; });
}
(void)({ const Value t236377 = ({ const Value t236375 = self; ({ const Value t236376[] = {get(m3_95397, NM(49), SITE(151255))}; invoke(t236375, NM(3645), SITE(151256), t236376, uint32_t(1)); }); }); ({ const Value t236378[] = {Value(function(w16402, "", 1, {b_95398, m3_95397, self}, 2))}; invoke(t236377, NM(1219), SITE(151257), t236378, uint32_t(1)); }); });
co_return b_95398;
}
Value w16400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143753
Value w16504(const Call& c) { Globals& G = *now_; (void)c;     Value e_95534 = c[0]; 
return Value((({ Value t237217 = ({ const Value t237214[] = {e_95534, TX(7988), TX(14025), TX(52), TX(1903), TX(14027), TX(14023), TX(14029), TX(14030)}; call(G.at12_4388, undefined, t237214, uint32_t(9)); }); (num(t237217) * num(({ const Value t237215 = e_95534; ({ const Value t237216[] = {Value((-3.0)), Value(2.0)}; invoke(t237215, NM(377), SITE(151749), t237216, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143768
Value w16518(const Call& c) { (void)c;     Value e_95548 = c[0]; 
return Value((({ Value t237298 = ({ const Value t237294 = e_95548; ({ const Value t237295[] = {TX(3334), TX(57)}; invoke(t237294, NM(53), SITE(151787), t237295, uint32_t(2)); }); }); (num(t237298) * num(({ const Value t237296 = e_95548; ({ const Value t237297[] = {Value(0.0), Value(5.0)}; invoke(t237296, NM(377), SITE(151788), t237297, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143830
Value w16576(const Call& c) { Globals& G = *now_; (void)c;     Value e_95606 = c[0]; 
return Value((({ Value t237781 = ({ const Value t237780[] = {e_95606, TX(166), TX(14003), TX(6573), TX(14059), TX(1762), TX(2085), TX(14041), TX(14028)}; call(G.at12_4388, undefined, t237780, uint32_t(9)); }); (num(t237781) * (equal(get(e_95606, NM(376), SITE(151992)), TX(14028)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 143853
Value w16598(const Call& c) { Globals& G = *now_; (void)c;     Value e_95628 = c[0]; 
return Value(({ double t237917 = ({ double t237914 = ({ double t237913 = ({ double t237910 = ({ Value t237908 = ({ const Value t237904 = e_95628; ({ const Value t237905[] = {Value(195.0), Value(272.0)}; invoke(t237904, NM(395), SITE(152064), t237905, uint32_t(2)); }); }); (num(t237908) * num(({ const Value t237906 = e_95628; ({ const Value t237907[] = {Value(16.0), Value(30.0)}; invoke(t237906, NM(377), SITE(152065), t237907, uint32_t(2)); }); }))); }); (t237910 * num(({ const Value t237909[] = {get(e_95628, NM(104), SITE(152066)), Value(14.0), Value(19.0)}; call(G.up3_4386, undefined, t237909, uint32_t(3)); }))); }); (t237913 * num(({ const Value t237911 = e_95628; ({ const Value t237912[] = {TX(1799), TX(14006)}; invoke(t237911, NM(53), SITE(152067), t237912, uint32_t(2)); }); }))); }); (t237914 * double(less(get(e_95628, NM(182), SITE(152068)), Value(2200.0), 0))); }); (t237917 * (0.4 + (0.6 * num(({ const Value t237915 = e_95628; ({ const Value t237916[] = {Value(37.0)}; invoke(t237915, NM(70), SITE(152069), t237916, uint32_t(1)); }); }))))); }));
}
// sc 148198
double f17255(Value d_97846, Value m3_97808) { Globals& G = *now_; 
return ({ double t245631 = (num(m3_97808) * G.Z02_4485); (t245631 / num(add(Value(G.Z02_4485), d_97846))); });
}
Value w17255(const Call& c) { (void)c; const Value m3_97808 = c.fn->held_()[0]; return Value(f17255(c[0], m3_97808)); }
// function 148356
Value w17278(const Call& c) { (void)c;   const Value far7_97972 = c.fn->held_()[0];  Value q2_97985 = c[0]; 
return Value((truthy(far7_97972) ? less(get(q2_97985, NM(112), SITE(158675)), Value((-7.15)), 0) : less(get(q2_97985, NM(112), SITE(158676)), Value((-7.15)), 3)));
}
// go4 149568
Value f17396(Value a2_98479, Value b_98480, double T4_98481, Value dt_98471) { 
double d_98482 = (num(b_98480) - num(a2_98479));
return ((std::fabs(d_98482) < 0.001) ? b_98480 : add(a2_98479, Value((d_98482 * (1.0 - std::exp(((-num(dt_98471)) / T4_98481)))))));
}
// lines 151882
Value w17679(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14863), TX(162)}), listed({TX(2), TX(14864)}), listed({TX(2453), TX(14865), TX(162)})});
}
// function 153023
Value w17931(const Call& c) { (void)c;     Value x_99524 = c[0]; Value y_99525 = c[1]; 
return Value((num(y_99525) - num(x_99524)));
}
// function 153329
Value w17981(const Call& c) { (void)c;     Value q2_99596 = c[0]; 
return Value(equal(get(q2_99596, NM(135), SITE(162978)), TX(1285)));
}
// ok 153510
Value w18033(const Call& c) { (void)c;     Value s2_99656 = c[0]; 
return ({ const Value t249970 = get(s2_99656, NM(1391), SITE(163061)); ({ const Value t249971[] = {Value(function(w18034, "", 1, {s2_99656}, 2))}; invoke(t249970, NM(55), SITE(163062), t249971, uint32_t(1)); }); });
}
// function 153520
Value w18076(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99681 = c.fn->held_()[0];  Value c2_99682 = c[0]; 
return ({ const bool t250032 = ({ Value t250030 = get(c2_99682, NM(49), SITE(163116)); equal(t250030, ({ Value t250027; t250027 = ({ const Value t250029 = ({ const Value t250028 = get(s2_99681, NM(769), SITE(163117)); if (t250028.none()) goto L250026; get(t250028, NM(236), SITE(163118)); }); if (t250029.none()) goto L250026; get(t250029, NM(930), SITE(163119)); }); L250026: t250027; })); }); !t250032 ? Value(t250032) : ({ const Value t250031[] = {s2_99681, c2_99682}; call(G.fit_4778, undefined, t250031, uint32_t(2)); }); });
}
// function 153718
Value w18108(const Call& c) { (void)c;   const Value f3_99744 = c.fn->held_()[0];  Value y_99746 = c[0]; 
return Value(equal(get(y_99746, NM(181), SITE(163257)), f3_99744));
}
// function 153723
Value w18109(const Call& c) { (void)c;   const Value l_99741 = c.fn->held_()[0];  Value x_99747 = c[0]; 
return Value(!equal(x_99747, l_99741));
}
// fits 154433
Value w18182(const Call& c) { (void)c;     Value i_99977 = c[0]; 
return Value(!truthy(({ const Value t251231 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t251232[] = {i_99977}; invoke(t251231, NM(277), SITE(164022), t251232, uint32_t(1)); }); })));
}
// finalPrice 154435
Value w18188(const Call& c) { Globals& G = *now_; (void)c;     Value i_99984 = c[0]; Value t251239 = c[1]; if (t251239.undef()) t251239 = TX(2880); Value who4_99985 = t251239; 
return ({ const Value t251240[] = {({ Value t251247 = ({ const Value t251241[] = {Value((num(({ Value t251243; t251243 = ({ const Value t251244 = element(G.CARS4_4610, i_99984); if (t251244.none()) goto L251242; get(t251244, NM(82), SITE(164030)); }); L251242: t251243; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp29_4595, undefined, t251241, uint32_t(3)); }); add(t251247, Value((equal(who4_99985, TX(2880)) ? 0.0 : ({ double t251246 = (truthy(({ const Value t251245[] = {i_99984}; call(G.bikey_4624, undefined, t251245, uint32_t(1)); })) ? 1.0 : 3.0); (t251246 * num(get(element(G.HANDS_4644, who4_99985), NM(1589), SITE(164031)))); })))); })}; call(G.round52_4600, undefined, t251240, uint32_t(1)); });
}
// f3 155120
Value f18232(Value v_100079, Value s2_100075, Value e_100076) { Globals& G = *now_; 
return ({ const Value t251415[] = {Value(Jround(({ double t251420 = ({ Value t251419 = ({ const Value t251416[] = {s2_100075, ({ const Value t251417 = v_100079; truthy(t251417) ? t251417 : Value(0.0); })}; call(G.pays_4846, undefined, t251416, uint32_t(2)); }); (num(t251419) * num(({ const Value t251418 = get(e_100076, NM(60), SITE(164181)); truthy(t251418) ? t251418 : Value(1.0); }))); }); (t251420 * (truthy(get(e_100076, NM(1918), SITE(164182))) ? G.CLUTCHPAY_4652 : 1.0)); })))}; call(G.money_4599, undefined, t251415, uint32_t(1)); });
}
// function 155660
Value w18300(const Call& c) { (void)c;     Value x_100236 = c[0]; Value y_100237 = c[1]; 
return Value(({ Value t252127 = ({ const Value t252125 = get(y_100237, NM(1972), SITE(164934)); truthy(t252125) ? t252125 : Value(0.0); }); (num(t252127) - num(({ const Value t252126 = get(x_100236, NM(1972), SITE(164935)); truthy(t252126) ? t252126 : Value(0.0); }))); }));
}
// function 155670
Value w18309(const Call& c) { Globals& G = *now_; (void)c;     Value x_100248 = c[0]; 
return ({ const Value t252135[] = {glue({TX(15916), ({ const Value t252136[] = {get(x_100248, NM(110), SITE(164944))}; call(G.the_4620, undefined, t252136, uint32_t(1)); })}), listed({TX(2787), get(x_100248, NM(49), SITE(164945))})}; call(G.go_4857, undefined, t252135, uint32_t(2)); });
}
// function 155686
Value w18330(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100292 = c[0]; 
return get(element(G.GEAR_4715, k2_100292), NM(64), SITE(165283));
}
// function 155728
Value w18363(const Call& c) { (void)c;     Value x_100338 = c[0]; 
return ({ const Value t252620 = ({ const Value t252616 = ({ const Value t252615 = get(x_100338, NM(554), SITE(165409)); !truthy(t252615) ? t252615 : Value(!truthy(get(get(x_100338, NM(554), SITE(165410)), NM(910), SITE(165411)))); }); !truthy(t252616) ? t252616 : Value(!truthy(get(get(x_100338, NM(554), SITE(165412)), NM(236), SITE(165413)))); }); !truthy(t252620) ? t252620 : ({ const bool t252619 = !truthy(get(get(x_100338, NM(235), SITE(165414)), NM(854), SITE(165415))); t252619 ? Value(t252619) : ({ const Value t252617 = regex(TX(15738), ""); ({ const Value t252618[] = {get(get(x_100338, NM(235), SITE(165416)), NM(854), SITE(165417))}; invoke(t252617, NM(210), SITE(165418), t252618, uint32_t(1)); }); }); }); });
}
// function 155768
Value w18389(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100387 = c.fn->held_()[0];  Value c2_100388 = c[0]; 
return made(SHAPE(2548), {get(element(G.CLASSES_4646, c2_100388), NM(64), SITE(165649)), ({ const Value t252824 = ({ const Value t252822 = f4995(s2_100387, c2_100388); ({ const Value t252823[] = {Value(0.0), Value(10.0)}; invoke(t252822, NM(211), SITE(165650), t252823, uint32_t(2)); }); }); ({ const Value t252825[] = {Value(function(w18390, "", 2, {}, 2))}; invoke(t252824, NM(16), SITE(165651), t252825, uint32_t(1)); }); })});
}
// fuel 156043
Value w18451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100528 = c[0]; 
return Value(({ Value t253282 = get(({ const Value t253277[] = {get(({ Value t253278 = get(get(self, NM(3524), SITE(166157)), NM(1391), SITE(166158)); element(t253278, get(get(r_100528, NM(930), SITE(166159)), NM(110), SITE(166160))); }), NM(1169), SITE(166161))}; call(G.tankOf_27, undefined, t253277, uint32_t(1)); }), NM(288), SITE(166162)); Jmin(num(t253282), num(({ const Value t253281 = get(get(r_100528, NM(930), SITE(166163)), NM(441), SITE(166164)); !t253281.none() ? t253281 : Value((num(get(({ const Value t253279[] = {get(({ Value t253280 = get(get(self, NM(3524), SITE(166165)), NM(1391), SITE(166166)); element(t253280, get(get(r_100528, NM(930), SITE(166167)), NM(110), SITE(166168))); }), NM(1169), SITE(166169))}; call(G.tankOf_27, undefined, t253279, uint32_t(1)); }), NM(288), SITE(166170))) * 0.35)); }))); }));
}
// function 156702
Value w18494(const Call& c) { (void)c;     Value c2_100622 = c[0]; 
return ({ const Value t253497 = c2_100622; ({ const Value t253498[] = {TX(1229), Value(function(w18495, "", 1, {c2_100622}, 2))}; invoke(t253497, NM(2211), SITE(166488), t253498, uint32_t(2)); }); });
}
// drawing 156821
Value w18535(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4912;
}
// function 157196
Value w18564(const Call& c) { (void)c;     Value c2_100833 = c[0]; 
Value w_100834 = get(get(c2_100833, NM(1492), SITE(167022)), NM(341), SITE(167023));
(void)({ const Value t254055 = get(c2_100833, NM(1492), SITE(167024)); ({ Arr* t254056 = array(3); t254056->push(get(c2_100833, NM(7), SITE(167025))); t254056->push(made(SHAPE(2568), {({ const Value t254057 = get(get(c2_100833, NM(77), SITE(167026)), NM(0), SITE(167027)); truthy(t254057) ? t254057 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_100833, NM(77), SITE(167028)), NM(336), SITE(167029))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t254056, w_100834); const Value t254056r = invoke(t254055, NM(1954), SITE(167030), t254056->a, uint32_t(t254056->n)); keep(t254056); t254056r; }); });
const Value t254058 = listOf(w_100834); Value a2_100835 = element(t254058, 0.0); Value b_100836 = element(t254058, 1.0); Value W8_100837 = element(t254058, 2.0); Value H6_100838 = element(t254058, 3.0); double u_100839 = (Jmod(num(get(c2_100833, NM(122), SITE(167031))), 9.0) / 7.0);
if (truthy(get(get(c2_100833, NM(77), SITE(167032)), NM(3921), SITE(167033)))) {
{
(void)({ const Value t254059 = TX(16234); set(get(c2_100833, NM(7), SITE(167034)), NM(25), t254059, SITE(167035)); t254059; });
(void)({ const Value t254060 = get(c2_100833, NM(7), SITE(167036)); ({ const Value t254061[] = {add(a2_100835, Value(3.0)), add(b_100836, Value(3.0)), Value((num(W8_100837) - 6.0)), Value(17.0)}; invoke(t254060, NM(44), SITE(167037), t254061, uint32_t(4)); }); });
(void)({ const Value t254062 = get(c2_100833, NM(221), SITE(167038)); ({ const Value t254063[] = {add(a2_100835, Value((num(W8_100837) / 2.0))), add(b_100836, Value(15.0)), Value(function(w18565, "", 1, {c2_100833}, 2))}; invoke(t254062, NM(53), SITE(167039), t254063, uint32_t(3)); }); });
}
}
if ((u_100839 < 1.0)) {
{
(void)({ const Value t254064 = TX(16235); set(get(c2_100833, NM(7), SITE(167040)), NM(25), t254064, SITE(167041)); t254064; });
(void)({ const Value t254065 = get(c2_100833, NM(7), SITE(167042)); ({ const Value t254066[] = {({ Value t254067 = add(a2_100835, Value(6.0)); add(t254067, Value(((num(W8_100837) - 12.0) * u_100839))); }), add(b_100836, Value(22.0)), Value(1.4), Value((num(H6_100838) - 36.0))}; invoke(t254065, NM(44), SITE(167043), t254066, uint32_t(4)); }); });
}
}
return undefined;
}
// function 157230
Value w18572(const Call& c) { (void)c;   const Value c2_100850 = c.fn->held_()[0];  Value p_100851 = c[0]; 
(void)({ const Value t254096 = p_100851; ({ const Value t254097[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2629), Value(1.0), Value(0.01)}; invoke(t254096, NM(126), SITE(167082), t254097, uint32_t(7)); }); });
(void)({ const Value t254098 = p_100851; ({ const Value t254099[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_100850, NM(122), SITE(167083))), 1.6) < 0.8) ? TX(3911) : TX(16241)), Value(0.0)}; invoke(t254098, NM(112), SITE(167084), t254099, uint32_t(5)); }); });
(void)({ const Value t254100 = p_100851; ({ const Value t254101[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3779), Value(0.012)}; invoke(t254100, NM(183), SITE(167085), t254101, uint32_t(3)); }); });
(void)({ const Value t254102 = p_100851; ({ const Value t254103[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14160), Value(1.0), Value(0.01)}; invoke(t254102, NM(126), SITE(167086), t254103, uint32_t(7)); }); });
return undefined;
}
// run8 157595
Value w18661(const Call& c) { (void)c;     Value G16_100975 = c[0]; 
return Value(({ double t254300 = (truthy(({ const Value t254295 = get(G16_100975, NM(2168), SITE(167275)); !truthy(t254295) ? t254295 : get(G16_100975, NM(555), SITE(167276)); })) ? (({ double t254294 = ({ Value t254293 = get(G16_100975, NM(128), SITE(167272)); (num(t254293) - num(get(G16_100975, NM(1915), SITE(167273)))); }); (t254294 + (num(get(G16_100975, NM(770), SITE(167274))) / 2.0)); }) + 0.1) : 0.0); double t254301 = ({ Value t254297 = ({ Value t254296 = get(get(G16_100975, NM(359), SITE(167277)), NM(7), SITE(167278)); add(t254296, Value((num(get(get(G16_100975, NM(359), SITE(167279)), NM(126), SITE(167280))) * 0.6))); }); (num(t254297) - num(get(G16_100975, NM(128), SITE(167281)))); }); Jmax(Jmax(Jmax(1.95, t254300), t254301), ({ double t254299 = ({ Value t254298 = get(G16_100975, NM(128), SITE(167282)); (num(t254298) - num(get(get(G16_100975, NM(533), SITE(167283)), NM(7), SITE(167284)))); }); (t254299 + (num(get(get(G16_100975, NM(533), SITE(167285)), NM(126), SITE(167286))) * 0.6)); })); }));
}
// function 158229
Value w18724(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101163 = c.fn->held_()[0];  Value p2_101165 = c[0]; 
return ({ const Value t254869[] = {p2_101165, get(c2_101163, NM(122), SITE(167633)), made(SHAPE(864), {get(get(c2_101163, NM(77), SITE(167634)), NM(2186), SITE(167635)), get(get(c2_101163, NM(77), SITE(167636)), NM(2186), SITE(167637))})}; call(G.cat2_4972, undefined, t254869, uint32_t(3)); });
}
// function 158506
Value w18771(const Call& c) { (void)c;     Value p2_101306 = c[0]; 
(void)({ const Value t255178 = p2_101306; ({ const Value t255179[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4228)}; invoke(t255178, NM(126), SITE(167882), t255179, uint32_t(5)); }); });
(void)({ const Value t255180 = p2_101306; ({ const Value t255181[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16254), Value(0.014)}; invoke(t255180, NM(175), SITE(167883), t255181, uint32_t(7)); }); });
(void)({ const Value t255182 = p2_101306; ({ const Value t255183[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16254)}; invoke(t255182, NM(126), SITE(167884), t255183, uint32_t(5)); }); });
return undefined;
}
// function 159192
Value w18898(const Call& c) { (void)c;     Value c2_101505 = c[0]; 
return Value(!truthy(get(c2_101505, NM(1951), SITE(168339))));
}
// under9 159320
Value w18911(const Call& c) { (void)c;     Value p_101543 = c[0]; 
return ({ const Value t255870 = listed({listed({Value(0.5), TX(4068), TX(16451)}), listed({Value(0.72), TX(16452), TX(16453)}), listed({Value(0.94), TX(4173), TX(16454)})}); ({ const Value t255871[] = {Value(function(w18912, "", 2, {p_101543}, 2))}; invoke(t255870, NM(21), SITE(168424), t255871, uint32_t(1)); }); });
}
// function 160131
Value w19017(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_101814 = c.fn->held_()[0];  Value c2_101816 = c[0]; 
return (truthy(get(get(c2_101816, NM(633), SITE(169013)), NM(924), SITE(169014))) ? ({ const Value t256706 = get(G.STORIES2_5075, NM(1747), SITE(169012)); const Value t256707 = element(t256706, Value(1.0)); ({ const Value t256708[] = {c2_101816}; call(t256707, t256706, t256708, uint32_t(1)); }); }) : ({ const Value t256709[] = {c2_101816}; call(f3_101814, undefined, t256709, uint32_t(1)); }));
}
// function 160362
Value w19050(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_101857 = truthy(c.fn->held_()[0]); const Value shop2_101845 = c.fn->held_()[1];  Value p3_101885 = c[0]; 
(void)({ const Value t256933 = p3_101885; ({ const Value t256934[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t256933, NM(315), SITE(169129), t256934, uint32_t(3)); }); });
(void)({ const Value t256935 = p3_101885; ({ const Value t256936[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16578), G.INK13_5082, Value(0.03)}; invoke(t256935, NM(126), SITE(169130), t256936, uint32_t(7)); }); });
(void)({ const Value t256937 = p3_101885; ({ const Value t256938[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4102), Value(0.0)}; invoke(t256937, NM(126), SITE(169131), t256938, uint32_t(6)); }); });
(void)({ const Value t256939 = p3_101885; ({ const Value t256940[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1636), Value(0.0)}; invoke(t256939, NM(126), SITE(169132), t256940, uint32_t(6)); }); });
(void)({ const Value t256941 = p3_101885; ({ const Value t256942[] = {TX(8455), Value(0.5), Value(0.4), Value(0.13), TX(1630), TX(11), Value(600.0)}; invoke(t256941, NM(122), SITE(169133), t256942, uint32_t(7)); }); });
(void)({ const Value t256943 = p3_101885; ({ const Value t256944[] = {TX(16579), Value(0.5), Value(0.3), Value(0.055), TX(3823)}; invoke(t256943, NM(122), SITE(169134), t256944, uint32_t(5)); }); });
(void)({ const Value t256945 = p3_101885; ({ const Value t256946[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16580), G.INK13_5082, Value(0.004)}; invoke(t256945, NM(126), SITE(169135), t256946, uint32_t(7)); }); });
(void)({ const Value t256947 = p3_101885; ({ const Value t256948[] = {Value(0.3), Value(0.855), Value(function(w19051, "", 1, {}, 2))}; invoke(t256947, NM(431), SITE(169136), t256948, uint32_t(3)); }); });
if (truck3_101857) {
{
(void)({ const Value t256949 = p3_101885; ({ const Value t256950[] = {TX(16581), TX(16582)}; invoke(t256949, NM(217), SITE(169137), t256950, uint32_t(2)); }); });
(void)({ const Value t256951 = p3_101885; ({ const Value t256952[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4068), Value(0.02)}; invoke(t256951, NM(183), SITE(169138), t256952, uint32_t(3)); }); });
(void)({ const Value t256953 = p3_101885; ({ const Value t256954[] = {TX(16583), TX(4455), Value(0.0)}; invoke(t256953, NM(217), SITE(169139), t256954, uint32_t(3)); }); });
}
} else {
(void)({ const Value t256955 = p3_101885; ({ const Value t256956[] = {Value(0.82), Value(0.82), Value(function(w19052, "", 1, {}, 2))}; invoke(t256955, NM(431), SITE(169140), t256956, uint32_t(3)); }); });
}
(void)({ const Value t256957 = p3_101885; ({ const Value t256958[] = {({ const Value t256960 = ({ Value t256959 = made(SHAPE(2607), {TX(16584), TX(16585), TX(16586)}); element(t256959, get(get(shop2_101845, NM(554), SITE(169141)), NM(1928), SITE(169142))); }); truthy(t256960) ? t256960 : TX(16587); }), Value(0.27), Value(0.828), Value(0.026), TX(16588)}; invoke(t256957, NM(122), SITE(169143), t256958, uint32_t(5)); }); });
return undefined;
}
// function 160800
Value w19140(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102126 = c.fn->held_()[0]; const Value t_102127 = c.fn->held_()[1]; const Value run9_102128 = c.fn->held_()[2];  Value p_102129 = c[0]; 
return ({ const Value t257526[] = {p_102129, Value((num(get(G16_102126, NM(534), SITE(169488))) - 0.3)), made(SHAPE(865), {t_102127, run9_102128})}; call(G.dropped_5110, undefined, t257526, uint32_t(3)); });
}
// stream5 161764
Value w19174(const Call& c) { (void)c;     Value x_102240 = c[0]; Value X_102241 = c[1]; Value Y_102242 = c[2]; Value k_102243 = c[3]; Value t_102244 = c[4]; Value high4_102245 = c[5]; 
(void)({ const Value t257706 = TX(82); set(x_102240, NM(157), t257706, SITE(169602)); t257706; });
{ double i_102246 = 0.0;
for (; (i_102246 < 26.0); (i_102246 = (i_102246 + 1.0))) {
{
const Value t257708 = listOf(f59(t_102244, Value(5.0), Value(i_102246), Value(7.0))); Value u_102247 = element(t257708, 0.0); Value r_102248 = element(t257708, 1.0); double v_102249 = (1.1 + (1.5 * num(({ const Value t257709[] = {Value(1.0)}; call(r_102248, undefined, t257709, uint32_t(1)); })))); double h4_102250 = (0.1 + (0.5 * num(({ const Value t257710[] = {Value(2.0)}; call(r_102248, undefined, t257710, uint32_t(1)); })))); double a2_102251 = ((v_102249 * num(u_102247)) * 0.75); double b_102252 = ({ double t257711 = ((h4_102250 * num(u_102247)) * 0.6); (t257711 - (((1.1 * num(u_102247)) * num(u_102247)) * 0.5)); });
if ((b_102252 < (-num(high4_102245)))) {
continue;
}
(void)({ const Value t257712 = glue({TX(1480), Value(double(i32((225.0 - (95.0 * num(u_102247)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_102247)))) | i32(0.0))), TX(1), Value((1.0 - num(u_102247))), TX(21)}); set(x_102240, NM(158), t257712, SITE(169603)); t257712; });
(void)({ const double t257713 = Jmax(1.0, (0.009 * num(k_102243))); set(x_102240, NM(162), Value(t257713), SITE(169604)); t257713; });
(void)({ const Value t257714 = x_102240; invoke(t257714, NM(159), SITE(169605), nullptr, uint32_t(0)); });
(void)({ const Value t257715 = x_102240; ({ const Value t257716[] = {add(X_102241, Value((a2_102251 * num(k_102243)))), Value((num(Y_102242) - (b_102252 * num(k_102243))))}; invoke(t257715, NM(166), SITE(169606), t257716, uint32_t(2)); }); });
(void)({ const Value t257717 = x_102240; ({ const Value t257718[] = {add(X_102241, Value(((a2_102251 + (0.09 * v_102249)) * num(k_102243)))), Value((num(Y_102242) - ((b_102252 + ((h4_102250 - (1.8 * num(u_102247))) * 0.05)) * num(k_102243))))}; invoke(t257717, NM(165), SITE(169607), t257718, uint32_t(2)); }); });
(void)({ const Value t257719 = x_102240; invoke(t257719, NM(163), SITE(169608), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at 162275
Value w19229(const Call& c) { (void)c;   const Value h4_102370 = c.fn->held_()[0]; const Value w_102369 = c.fn->held_()[1];  Value q2_102372 = c[0]; 
return made(SHAPE(2589), {({ const Value t257945 = h4_102370; ({ const Value t257946[] = {q2_102372}; invoke(t257945, NM(53), SITE(169775), t257946, uint32_t(1)); }); }), listed({({ const Value t257947 = w_102369; ({ const Value t257948[] = {q2_102372}; invoke(t257947, NM(53), SITE(169776), t257948, uint32_t(1)); }); })})});
}
// function 162278
Value w19230(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102373 = c[0]; 
Value w_102374 = ({ const Value t257949[] = {TX(2884), get(get(c2_102373, NM(633), SITE(169777)), NM(447), SITE(169778))}; construct(G.Way2_4924, t257949, uint32_t(2)); });
(void)({ const Value t257958 = ({ const Value t257956 = ({ const Value t257954 = ({ const Value t257952 = ({ const Value t257950 = w_102374; ({ const Value t257951[] = {Value(1.0)}; invoke(t257950, NM(644), SITE(169779), t257951, uint32_t(1)); }); }); ({ const Value t257953[] = {TX(60), Value(7.0), made(SHAPE(883), {made(SHAPE(2629), {Value(0.1), Value(0.75)})})}; invoke(t257952, NM(922), SITE(169780), t257953, uint32_t(3)); }); }); ({ const Value t257955[] = {TX(926), Value(0.8)}; invoke(t257954, NM(922), SITE(169781), t257955, uint32_t(2)); }); }); ({ const Value t257957[] = {TX(686), Value(2.0)}; invoke(t257956, NM(922), SITE(169782), t257957, uint32_t(2)); }); }); invoke(t257958, NM(75), SITE(169783), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102374, NM(122), SITE(169784)), listed({listed({Value(8.0), TX(2884), TX(16680)})}), listed({listed({Value(0.98), TX(1007), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1007), Value(0.0), Value(0.2)})}), Value(function(w19231, "at", 1, {w_102374, c2_102373}, 2))});
}
// function 162329
Value w19248(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102423 = c[0]; 
const Value t258056 = c2_102423; needObject(t258056); Value P14_102424 = get(t258056, NM(633), SITE(169880)); double x_102425 = (num(element(get(P14_102424, NM(258), SITE(169881)), 0.0)) - 0.25); Value w_102426 = ({ const Value t258057[] = {TX(2884), get(P14_102424, NM(447), SITE(169882)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258057, uint32_t(3)); });
(void)({ const Value t258060 = ({ const Value t258058 = w_102426; ({ const Value t258059[] = {Value(x_102425), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258058, NM(918), SITE(169883), t258059, uint32_t(3)); }); }); ({ const Value t258061[] = {Value(1.0)}; invoke(t258060, NM(644), SITE(169884), t258061, uint32_t(1)); }); });
Value t0_102427 = get(w_102426, NM(122), SITE(169885));
(void)({ const Value t258068 = ({ const Value t258066 = ({ const Value t258064 = ({ const Value t258062 = w_102426; ({ const Value t258063[] = {TX(790), Value(1.8), made(SHAPE(2634), {Value(1.0)})}; invoke(t258062, NM(922), SITE(169886), t258063, uint32_t(3)); }); }); ({ const Value t258065[] = {TX(762), Value(2.6), made(SHAPE(104), {TX(626)})}; invoke(t258064, NM(922), SITE(169887), t258065, uint32_t(3)); }); }); ({ const Value t258067[] = {get(P14_102424, NM(447), SITE(169888)), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258066, NM(918), SITE(169889), t258067, uint32_t(3)); }); }); invoke(t258068, NM(75), SITE(169890), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102426, NM(122), SITE(169891)), listed({listed({add(t0_102427, Value(2.2)), TX(2884), TX(16686)})}), ({ const Value t258069 = listed({Value(0.462), Value(1.386)}); ({ const Value t258070[] = {Value(function(w19249, "", 1, {t0_102427}, 2))}; invoke(t258069, NM(16), SITE(169892), t258070, uint32_t(1)); }); }), Value(function(w19250, "at", 1, {w_102426, t0_102427, Value(x_102425)}, 2))});
}
// function 162553
Value w19324(const Call& c) { (void)c;      
return Value(1.0);
}
// ctx 162987
Value w19363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_102716 = get(self, NM(121), SITE(170572));
return (truthy(({ Value t258882; t258882 = ({ const Value t258883 = s2_102716; if (t258883.none()) goto L258881; const Value t258884 = get(t258883, NM(790), SITE(170575)); if (t258884.none()) goto L258881; call(t258884, t258883, nullptr, uint32_t(0)); }); L258881: t258882; })) ? get(get(s2_102716, NM(182), SITE(170573)), NM(1991), SITE(170574)) : null);
}
// function 163022
Value w19371(const Call& c) { (void)c;   const Value c2_102722 = c.fn->held_()[0]; const Value b_102739 = c.fn->held_()[1];  Value ok2_102740 = c[0]; Value no_102741 = c[1]; 
Value p_102742 = ({ const Value t258958 = c2_102722; ({ const Value t258959[] = {b_102739, ok2_102740, no_102741}; invoke(t258958, NM(3644), SITE(170646), t258959, uint32_t(3)); }); });
(void)({ Value t258961; t258961 = ({ const Value t258962 = p_102742; if (t258962.none()) goto L258960; const Value t258963 = get(t258962, NM(1219), SITE(170647)); if (t258963.none()) goto L258960; ({ const Value t258964[] = {ok2_102740, no_102741}; call(t258963, t258962, t258964, uint32_t(2)); }); }); L258960: t258961; });
return undefined;
}
// function 163375
Value w19413(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t259466 = listOf(c[0]); Value t_102872 = element(t259466, 0.0); Value w_102873 = element(t259466, 1.0); Value when_102874 = element(t259466, 2.0); 
return listed({t_102872, w_102873, (truthy(element(G.BY_5162, when_102874)) ? when_102874 : ({ Value t259469 = ({ const Value t259468 = get(self, NM(2625), SITE(171150)); Value t259467 = get(t259468, NM(2038), SITE(171148)); if (!truthy(t259467)) { t259467 = Value(object()); set(t259468, NM(2038), t259467, SITE(171149)); } t259467; }); f5860(t259469, w_102873, when_102874, get(get(self, NM(167), SITE(171151)), NM(115), SITE(171152)), undefined); }))});
}
// frame 163515
Value w19436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t259720 = listOf(c[0]); Value m3_102921 = element(t259720, 0.0); Value y_102922 = element(t259720, 1.0); Value z_102923 = element(t259720, 2.0); 
Value V3_102924 = get(self, NM(2205), SITE(171408)); Value X_102925 = ({ const Value t259721 = V3_102924; ({ const Value t259722[] = {m3_102921}; invoke(t259721, NM(83), SITE(171409), t259722, uint32_t(1)); }); }); double Y_102926 = ({ Value t259723 = get(V3_102924, NM(8), SITE(171410)); (num(t259723) - (num(y_102922) * num(get(V3_102924, NM(135), SITE(171411))))); });
(void)(z_102923 = Value(({ Value t259725 = z_102923; Jmin(num(t259725), (({ Value t259724 = get(V3_102924, NM(4), SITE(171412)); (num(t259724) / num(get(V3_102924, NM(135), SITE(171413)))); }) / 3.4)); })));
return made(SHAPE(2655), {z_102923, ({ const Value t259726[] = {X_102925, Value(({ double t259727 = (num(get(V3_102924, NM(4), SITE(171414))) / 2.0); (t259727 / num(z_102923)); })), Value(({ Value t259729 = get(V3_102924, NM(4), SITE(171415)); (num(t259729) - ({ double t259728 = (num(get(V3_102924, NM(4), SITE(171416))) / 2.0); (t259728 / num(z_102923)); })); }))}; call(G.clamp42_5206, undefined, t259726, uint32_t(3)); }), ({ const Value t259730[] = {Value(Y_102926), Value(({ double t259731 = (num(get(V3_102924, NM(182), SITE(171417))) / 2.0); (t259731 / num(z_102923)); })), Value(({ Value t259733 = get(V3_102924, NM(182), SITE(171418)); (num(t259733) - ({ double t259732 = (num(get(V3_102924, NM(182), SITE(171419))) / 2.0); (t259732 / num(z_102923)); })); }))}; call(G.clamp42_5206, undefined, t259730, uint32_t(3)); })});
}
// function 163719
Value w19472(const Call& c) { (void)c;   const Value R3_103007 = c.fn->held_()[0]; const Value G16_103005 = c.fn->held_()[1]; const double up6_103013 = num(c.fn->held_()[2]); const Value a2_103009 = c.fn->held_()[3];  Value p2_103054 = c[0]; 
return ({ const Value t260307 = R3_103007; ({ const Value t260308[] = {p2_103054, G16_103005, Value(up6_103013), a2_103009}; invoke(t260307, NM(1701), SITE(171969), t260308, uint32_t(4)); }); });
}
// function 163737
Value w19482(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G16_103005 = c.fn->held_()[0]; const Value car3_103012 = c.fn->held_()[1];  Value p2_103066 = c[0]; 
Value q2_103067 = get(G16_103005, NM(533), SITE(171984));
if (equal(get(self, NM(419), SITE(171985)), TX(2201))) {
{
if ((!truthy(get(car3_103012, NM(1102), SITE(171986))) && !truthy(get(car3_103012, NM(237), SITE(171987))))) {
(void)({ const Value t260327 = p2_103066; ({ const Value t260328[] = {listed({listed({({ const Value t260329[] = {get(q2_103067, NM(7), SITE(171988)), get(get(G16_103005, NM(359), SITE(171989)), NM(7), SITE(171990)), Value(0.42)}; call(G.mix29_5207, undefined, t260329, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t260330[] = {get(q2_103067, NM(7), SITE(171991)), get(get(G16_103005, NM(359), SITE(171992)), NM(7), SITE(171993)), Value(0.37)}; call(G.mix29_5207, undefined, t260330, uint32_t(3)); }), Value(0.012)})}), TX(210), Value(0.02)}; invoke(t260327, NM(255), SITE(171994), t260328, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t260331(listed({Value((-1.0)), Value(1.0)})); t260331.next();) { Value d2_103068 = t260331.now();
(void)({ const Value t260332 = p2_103066; ({ const Value t260333[] = {listed({listed({get(q2_103067, NM(7), SITE(171995)), Value((num(get(q2_103067, NM(8), SITE(171996))) * 0.95))}), listed({Value((num(({ Value t260334 = get(q2_103067, NM(7), SITE(171997)); add(t260334, Value((num(d2_103068) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(6975), Value(0.024)}; invoke(t260332, NM(255), SITE(171998), t260333, uint32_t(3)); }); });
}
(void)({ const Value t260335 = p2_103066; ({ const Value t260336[] = {listed({listed({Value((num(get(q2_103067, NM(7), SITE(171999))) - 0.22)), Value(0.015)}), listed({add(get(q2_103067, NM(7), SITE(172000)), Value(0.18)), Value(0.015)})}), TX(6975), Value(0.026)}; invoke(t260335, NM(255), SITE(172001), t260336, uint32_t(3)); }); });
return undefined;
}
// pipe5 164124
Value w19560(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103280 = c[0]; 
return ({ const Value t260913 = ({ Value t260910; t260910 = ({ const Value t260912 = get(({ Value t260911 = G.ART_1313; element(t260911, get(G16_103280, NM(110), SITE(172586))); }), NM(1049), SITE(172587)); if (t260912.none()) goto L260909; element(t260912, 0.0); }); L260909: t260910; }); truthy(t260913) ? t260913 : made(SHAPE(79), {add(get(G16_103280, NM(534), SITE(172588)), Value(0.1)), Value(0.3)}); });
}
// function 164194
Value w19567(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103309 = c.fn->held_()[0]; const Value h4_103310 = c.fn->held_()[1]; const Value s2_103311 = c.fn->held_()[2];  Value p2_103312 = c[0]; 
(void)({ const Value t260957 = p2_103312; ({ const Value t260958[] = {Value((num(w_103309) / 2.0)), Value((num(w_103309) * 0.55)), Value(0.4)}; invoke(t260957, NM(315), SITE(172633), t260958, uint32_t(3)); }); });
(void)({ const Value t260959 = p2_103312; ({ const Value t260960[] = {Value(0.0), Value(0.0), w_103309, h4_103310, TX(16788), G.INK14_5226, Value(0.01)}; invoke(t260959, NM(126), SITE(172634), t260960, uint32_t(7)); }); });
(void)({ const Value t260961 = p2_103312; ({ const Value t260962[] = {Value(((num(w_103309) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_103310, TX(16789), Value(0.0)}; invoke(t260961, NM(126), SITE(172635), t260962, uint32_t(6)); }); });
(void)({ const Value t260963 = p2_103312; ({ const Value t260964[] = {Value(0.0), Value((num(h4_103310) - 0.05)), w_103309, Value(0.05), TX(16790), Value(0.0)}; invoke(t260963, NM(126), SITE(172636), t260964, uint32_t(6)); }); });
(void)({ const Value t260965 = p2_103312; ({ const Value t260966[] = {s2_103311, Value((num(w_103309) / 2.0)), Value((num(h4_103310) * 0.32)), Value(0.075), TX(16791), TX(11), Value(600.0)}; invoke(t260965, NM(122), SITE(172637), t260966, uint32_t(7)); }); });
return undefined;
}
// late 164614
Value w19632(const Call& c) { (void)c;     Value d_103475 = c[0]; Value more7_103476 = c[1]; Value old3_103477 = c[2]; 
return (({ Value t261239 = get(d_103475, NM(102), SITE(172834)); equal(t261239, ({ 0.0; undefined; })); }) ? old3_103477 : Value(Jmod(num(add(get(d_103475, NM(102), SITE(172833)), more7_103476)), 24.0)));
}
// pools3 164882
Value w19684(const Call& c) { (void)c;     Value p_103598 = c[0]; Value l_103599 = c[1]; 
for (Walk t261603(l_103599); t261603.next();) { const Value t261604 = listOf(t261603.now()); Value a2_103600 = element(t261604, 0.0); Value y_103601 = element(t261604, 1.0); Value r_103602 = element(t261604, 2.0);
(void)({ const Value t261605 = p_103598; ({ const Value t261606[] = {Value(0.5), Value(function(w19685, "", 0, {p_103598, r_103602, a2_103600, y_103601}, 2))}; invoke(t261605, NM(984), SITE(173126), t261606, uint32_t(2)); }); });
}
return undefined;
}
// function 165028
Value w19700(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_103685 = c.fn->held_()[0]; const Value t_103684 = c.fn->held_()[1]; const Value front6_103683 = c.fn->held_()[2]; const Value p_103681 = c.fn->held_()[3]; const Value c2_103682 = c.fn->held_()[4];  const Value t261789 = listOf(c[0]); Value x_103686 = element(t261789, 0.0); Value y_103687 = element(t261789, 1.0); Value when_103688 = element(t261789, 2.0); Value d_103689 = element(t261789, 3.0); Value hop2_103690 = element(t261789, 4.0); Value col_103691 = element(t261789, 5.0); Value n3_103692 = c[1]; 
Value o_103693 = made(SHAPE(2697), {Value(((num(n3_103692) * 7.0) + 3.0)), T4_103685, null});
(void)({ const Value t261790 = element(element(G.COLS5_5314, col_103691), 0.0); set(o_103693, NM(161), t261790, SITE(173203)); t261790; });
(void)({ const Value t261791 = element(element(G.COLS5_5314, col_103691), 3.0); set(o_103693, NM(541), t261791, SITE(173204)); t261791; });
(void)({ const double t261792 = ((equal(n3_103692, Value(1.0)) || equal(n3_103692, Value(3.0))) ? (-1.0) : 1.0); set(o_103693, NM(114), Value(t261792), SITE(173205)); t261792; });
double u_103694 = (num(t_103684) - num(when_103688));
if (((u_103694 < 0.0) || less(t_103684, Value(0.0), 2))) {
{
if (!equal(front6_103683, Value(less(y_103687, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t261793[] = {p_103681, x_103686, y_103687, ({ Obj* t261794 = object(3); copyInto(t261794, o_103693); t261794->put(NM(634), Value((less(y_103687, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t261794, (less(y_103687, Value(0.0), 0) ? made(SHAPE(1727), {Value((((0.5 + (0.5 * std::sin((num(T4_103685) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t261794}; })}; call(G.hen_5291, undefined, t261793, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t261795 = d_103689; set(o_103693, NM(114), t261795, SITE(173206)); t261795; });
double air_103695 = (less(y_103687, Value(0.0), 1) ? (0.55 + (num(hop2_103690) * 0.5)) : 0.0); double land_103696 = ((-0.55) - (0.24 * Jmod(num(n3_103692), 3.0))); double v_103697 = (2.3 + (0.35 * num(n3_103692)));
if ((u_103694 < air_103695)) {
{
double q2_103701 = (u_103694 / air_103695); Value Y_103702 = ({ Value t261797 = ({ const Value t261796[] = {y_103687, Value(land_103696), Value((q2_103701 * q2_103701))}; call(G.mix34_5281, undefined, t261796, uint32_t(3)); }); add(t261797, Value(((((4.0 * num(hop2_103690)) * q2_103701) * (1.0 - q2_103701)) * 0.55))); });
if (!equal(front6_103683, Value((q2_103701 > 0.3)))) {
return undefined;
}
(void)({ const Value t261798[] = {p_103681, add(x_103686, Value(((num(d_103689) * u_103694) * 1.9))), Y_103702, ({ Obj* t261799 = object(4); copyInto(t261799, o_103693); t261799->put(NM(581), Value(0.95)); t261799->put(NM(820), Value(((u_103694 * num(G.TAU81_5278)) * 6.5))); t261799->put(NM(131), Value((-0.6))); Value{t261799}; })}; call(G.hen_5291, undefined, t261798, uint32_t(4)); });
if (less(n3_103692, Value(3.0), 0)) {
{ double i_103703 = 0.0;
for (; (i_103703 < 3.0); (i_103703 = (i_103703 + 1.0))) {
{
double a2_103704 = (u_103694 - (0.05 * i_103703));
if ((a2_103704 > 0.0)) {
(void)({ const Value t261801 = p_103681; ({ const Value t261802[] = {({ Value t261803 = add(x_103686, Value(((num(d_103689) * a2_103704) * 1.2))); add(t261803, Value((0.1 * i_103703))); }), Value(({ Value t261804 = add(y_103687, Value(0.2)); (num(t261804) - ((a2_103704 * 0.25) * (1.0 + (i_103703 * 0.3)))); })), Value(function(w19701, "", 1, {col_103691}, 2)), Value((std::sin(((a2_103704 * 5.0) + i_103703)) * 0.9))}; invoke(t261801, NM(431), SITE(173207), t261802, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_103698 = (u_103694 - air_103695); Value X_103699 = add(x_103686, Value((num(d_103689) * ((air_103695 * 1.9) + (run9_103698 * v_103697))))); double back5_103700 = (5.2 + (num(n3_103692) * 1.7));
if (!truthy(front6_103683)) {
return undefined;
}
if (((less(t_103684, Value(((G.START4_5307 + back5_103700) - 3.0)), 1) && less(d_103689, Value(0.0), 1)) && !equal(n3_103692, Value(1.0)))) {
{
double w_103706 = (((num(t_103684) - G.START4_5307) - back5_103700) + 3.0); double to_103707 = ({ double t261805 = (num(get(c2_103682, NM(187), SITE(173208))) - 0.75); (t261805 - (num(n3_103692) * 0.34)); }); Value from3_103708 = ({ Value t261806 = add(get(c2_103682, NM(187), SITE(173209)), Value(0.8)); add(t261806, Value((num(n3_103692) * 0.3))); }); double s2_103709 = Jmin((num(from3_103708) - to_103707), (w_103706 * 0.55));
(void)({ const Value t261807[] = {p_103681, Value((num(from3_103708) - s2_103709)), Value(land_103696), ({ Obj* t261808 = object(3); copyInto(t261808, o_103693); t261808->put(NM(114), Value((-1.0))); copyInto(t261808, ((s2_103709 < (num(from3_103708) - to_103707)) ? made(SHAPE(2375), {Value((s2_103709 / 0.1))}) : made(SHAPE(1727), {Value(((std::sin(({ double t261809 = (num(T4_103685) * 0.8); (t261809 + (num(n3_103692) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t261808}; })}; call(G.hen_5291, undefined, t261807, uint32_t(4)); });
return undefined;
}
}
if (({ double t261810 = std::fabs((num(X_103699) - 0.7)); (t261810 < ((num(get(c2_103682, NM(167), SITE(173210))) / 2.0) + 1.0)); })) {
(void)({ const Value t261811[] = {p_103681, X_103699, Value(land_103696), ({ Obj* t261812 = object(4); copyInto(t261812, o_103693); t261812->put(NM(111), Value((num(X_103699) / 0.055))); t261812->put(NM(581), Value(Jmax(0.0, (0.5 - (run9_103698 * 0.6))))); t261812->put(NM(820), Value(((run9_103698 * num(G.TAU81_5278)) * 6.0))); Value{t261812}; })}; call(G.hen_5291, undefined, t261811, uint32_t(4)); });
}
return undefined;
}
// function 165616
Value w19777(const Call& c) { (void)c;   const Value f3_104027 = c.fn->held_()[0];  Value __104028 = c[0]; Value i_104029 = c[1]; 
return ({ const Value t262665[] = {Value((num(i_104029) / 69.0))}; call(f3_104027, undefined, t262665, uint32_t(1)); });
}
// function 166259
Value w19838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_104338 = num(c.fn->held_()[0]); const Value on13_104337 = c.fn->held_()[1]; const Value T4_104333 = c.fn->held_()[2];  Value p2_104340 = c[0]; 
(void)({ const Value t263635 = p2_104340; ({ const Value t263636[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17092), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263635, NM(126), SITE(174682), t263636, uint32_t(8)); }); });
(void)({ const Value t263637 = p2_104340; ({ const Value t263638[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t263639 = p2_104340; ({ const Value t263640[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17093)}), listed({Value(1.0), TX(17094)})}; invoke(t263639, NM(236), SITE(174683), t263640, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263637, NM(126), SITE(174684), t263638, uint32_t(8)); }); });
(void)({ const Value t263641 = p2_104340; ({ const Value t263642[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17095), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263641, NM(126), SITE(174685), t263642, uint32_t(8)); }); });
(void)({ const Value t263643 = p2_104340; ({ const Value t263644[] = {TX(17096), Value(0.5), Value((-0.19)), Value(0.15), TX(17097)}; invoke(t263643, NM(122), SITE(174686), t263644, uint32_t(5)); }); });
(void)({ const Value t263645 = p2_104340; ({ const Value t263646[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16685), Value(0.0)}; invoke(t263645, NM(126), SITE(174687), t263646, uint32_t(6)); }); });
(void)({ const Value t263647 = p2_104340; ({ const Value t263648[] = {Value(0.5), Value(0.012), Value(0.016), TX(6999), G.INK17_5335, Value(0.006)}; invoke(t263647, NM(112), SITE(174688), t263648, uint32_t(6)); }); });
double W8_104341 = (0.92 / 4.0); double H6_104342 = (1.06 / 5.0);
{ double i_104350 = 0.0;
for (; ({ double t263650 = i_104350; (t263650 < G.weeksOf_5357); }); (i_104350 = (i_104350 + 1.0))) {
{
double a2_104351 = (0.04 + (Jmod(i_104350, 4.0) * W8_104341)); double b_104352 = ((-0.32) - (double(i32((i_104350 / 4.0)) | i32(0.0)) * H6_104342));
(void)({ const Value t263651 = p2_104340; ({ const Value t263652[] = {Value(a2_104351), Value((b_104352 - H6_104342)), Value(W8_104341), Value(H6_104342), Value(0.0), TX(17098), Value(0.0), Value(0.007)}; invoke(t263651, NM(126), SITE(174689), t263652, uint32_t(8)); }); });
if ((z_104338 > 70.0)) {
(void)({ const Value t263653 = p2_104340; ({ const Value t263654[] = {Value(toStr(Value((i_104350 + 1.0)))), Value((a2_104351 + (W8_104341 / 2.0))), Value(((b_104352 - (H6_104342 * 0.5)) - 0.036)), Value(0.1), TX(17099)}; invoke(t263653, NM(122), SITE(174690), t263654, uint32_t(5)); }); });
}
}
} }
{ Box* i_104353 = box(Value(0.0));
for (bool t263655 = false;; t263655 = true) { if (t263655) { i_104353 = box(i_104353->v); (i_104353->v = Value((num(i_104353->v) + 1.0)));
 } if (!({ Value t263656 = i_104353->v; less(t263656, Value(G.weeksOf_5357), 0); })) break;
{
Value u_104354 = ({ const Value t263657[] = {on13_104337, Value(({ double t263659 = G.RING2_5348; (t263659 + ({ Value t263658 = i_104353->v; (num(t263658) * G.STEP11_5349); })); })), Value(({ double t263662 = ({ double t263661 = G.RING2_5348; (t263661 + ({ Value t263660 = i_104353->v; (num(t263660) * G.STEP11_5349); })); }); (t263662 + (G.STEP11_5349 * 0.92)); }))}; call(G.st2_5339, undefined, t263657, uint32_t(3)); });
if (less(u_104354, Value(0.0), 2)) {
break;
}
double a2_104355 = (0.04 + ((Jmod(num(i_104353->v), 4.0) + 0.5) * W8_104341)); double b_104356 = ((-0.32) - ((double(i32((num(i_104353->v) / 4.0)) | i32(0.0)) + 0.5) * H6_104342)); Value q2_104357 = ({ const Value t263663[] = {Value(function(w19839, "", 1, {Value(reinterpret_cast<uint64_t>(i_104353), 0), Value(a2_104355), Value(b_104356)}, 2))}; call(G.curve4_5353, undefined, t263663, uint32_t(1)); });
Value tip3_104358 = ({ const Value t263664[] = {p2_104340, q2_104357, u_104354, TX(17100), Value(0.017)}; call(G.inked_5352, undefined, t263664, uint32_t(5)); });
if (less(u_104354, Value(1.0), 0)) {
(void)({ const Value t263665 = tip3_104358; set(self, NM(793), t263665, SITE(174691)); t263665; });
}
}
} }
double busy3_104343 = ({ Value t263672 = ({ const Value t263666[] = {on13_104337, Value((G.RING2_5348 - 0.5)), Value((G.RING2_5348 - 0.05))}; call(G.st2_5339, undefined, t263666, uint32_t(3)); }); (num(t263672) * (1.0 - num(({ const Value t263667[] = {on13_104337, Value((({ double t263669 = G.RING2_5348; (t263669 + ({ double t263668 = G.weeksOf_5357; (t263668 * G.STEP11_5349); })); }) + 0.1)), Value((({ double t263671 = G.RING2_5348; (t263671 + ({ double t263670 = G.weeksOf_5357; (t263670 * G.STEP11_5349); })); }) + 0.7))}; call(G.st2_5339, undefined, t263667, uint32_t(3)); })))); }); Value hang2_104344 = listed({Value((1.035 + (0.006 * std::sin((num(T4_104333) * 0.8))))), Value((-0.78))}); Value tip2_104345 = (truthy(({ const Value t263674 = ({ const bool t263673 = (busy3_104343 > 0.0); !t263673 ? Value(t263673) : get(self, NM(793), SITE(174693)); }); !truthy(t263674) ? t263674 : Value(less(on13_104337, Value(G.RING2_5348), 1)); })) ? get(self, NM(793), SITE(174692)) : listed({Value(0.15), Value((-0.42))})); Value A3_104346 = listed({({ const Value t263675[] = {element(hang2_104344, 0.0), element(tip2_104345, 0.0), Value(busy3_104343)}; call(G.mix35_5337, undefined, t263675, uint32_t(3)); }), ({ const Value t263676[] = {element(hang2_104344, 1.0), element(tip2_104345, 1.0), Value(busy3_104343)}; call(G.mix35_5337, undefined, t263676, uint32_t(3)); })}); double l_104347 = 0.3; Value rot_104348 = ({ const Value t263677[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_104333) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_104343)}; call(G.mix35_5337, undefined, t263677, uint32_t(3)); }); Value B12_104349 = listed({Value((num(element(A3_104346, 0.0)) - (std::cos(num(rot_104348)) * l_104347))), Value((num(element(A3_104346, 1.0)) - (std::sin(num(rot_104348)) * l_104347)))});
(void)({ const Value t263678 = TX(17101); set(get(p2_104340, NM(7), SITE(174694)), NM(158), t263678, SITE(174695)); t263678; });
(void)({ const double t263679 = 0.008; set(get(p2_104340, NM(7), SITE(174696)), NM(162), Value(t263679), SITE(174697)); t263679; });
(void)({ const Value t263680 = get(p2_104340, NM(7), SITE(174698)); invoke(t263680, NM(159), SITE(174699), nullptr, uint32_t(0)); });
(void)({ const Value t263681 = get(p2_104340, NM(7), SITE(174700)); ({ const Value t263682[] = {Value(0.99), Value(0.0)}; invoke(t263681, NM(166), SITE(174701), t263682, uint32_t(2)); }); });
(void)({ const Value t263683 = get(p2_104340, NM(7), SITE(174702)); ({ Arr* t263684 = array(3); t263684->push(Value(((num(add(Value(0.99), element(B12_104349, 0.0))) / 2.0) + (0.1 * busy3_104343)))); t263684->push(Value(((num(element(B12_104349, 1.0)) / 2.0) - (0.22 * busy3_104343)))); spread(t263684, B12_104349); const Value t263684r = invoke(t263683, NM(212), SITE(174703), t263684->a, uint32_t(t263684->n)); keep(t263684); t263684r; }); });
(void)({ const Value t263685 = get(p2_104340, NM(7), SITE(174704)); invoke(t263685, NM(163), SITE(174705), nullptr, uint32_t(0)); });
(void)({ const Value t263686 = p2_104340; ({ Arr* t263687 = array(3); spread(t263687, B12_104349); t263687->push(Value(function(w19840, "", 1, {Value(l_104347)}, 2))); t263687->push(rot_104348); const Value t263687r = invoke(t263686, NM(431), SITE(174706), t263687->a, uint32_t(t263687->n)); keep(t263687); t263687r; }); });
return undefined;
}
// function 166368
Value w19852(const Call& c) { Globals& G = *now_; (void)c;     Value p_104419 = c[0]; 
(void)({ const Value t263832 = p_104419; ({ const Value t263833[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5334, G.INK17_5335, Value(0.0052)}; invoke(t263832, NM(175), SITE(174814), t263833, uint32_t(7)); }); });
(void)({ const Value t263834 = p_104419; ({ const Value t263835[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5334, TX(2625), Value(0.003)}; invoke(t263834, NM(175), SITE(174815), t263835, uint32_t(7)); }); });
(void)({ const Value t263836 = p_104419; ({ const Value t263837[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(6999), Value(0.005)}; invoke(t263836, NM(183), SITE(174816), t263837, uint32_t(3)); }); });
return undefined;
}
// block6 167423
Value w20012(const Call& c) { Globals& G = *now_; (void)c;     Value p_105048 = c[0]; Value a2_105049 = c[1]; Value w_105050 = c[2]; Value h4_105051 = c[3]; Value c2_105052 = c[4]; Value t265261 = c[5]; if (t265261.undef()) t265261 = TX(491); Value line8_105053 = t265261; Value t265262 = c[6]; if (t265262.undef()) t265262 = Value(0.2); Value bh_105054 = t265262; Value t265263 = c[7]; if (t265263.undef()) t265263 = Value(0.42); Value bw_105055 = t265263; 
(void)({ const Value t265264 = p_105048; ({ const Value t265265[] = {a2_105049, Value(0.0), w_105050, h4_105051, c2_105052, Value(0.0)}; invoke(t265264, NM(126), SITE(175749), t265265, uint32_t(6)); }); });
{ double r_105056 = 0.0;
for (; less(Value((r_105056 * num(bh_105054))), h4_105051, 0); (r_105056 = (r_105056 + 1.0))) {
{
(void)({ const Value t265267 = p_105048; ({ const Value t265268[] = {listed({listed({a2_105049, Value((r_105056 * num(bh_105054)))}), listed({add(a2_105049, w_105050), Value((r_105056 * num(bh_105054)))})}), line8_105053, Value(0.008)}; invoke(t265267, NM(183), SITE(175750), t265268, uint32_t(3)); }); });
{ double q2_105057 = 0.0;
for (; less(Value((q2_105057 * num(bw_105055))), w_105050, 0); (q2_105057 = (q2_105057 + 1.0))) {
{
Value x_105058 = ({ Value t265270 = add(a2_105049, Value((q2_105057 * num(bw_105055)))); add(t265270, Value((truthy(double(i32(r_105056) & i32(1.0))) ? (num(bw_105055) / 2.0) : 0.0))); });
if (less(x_105058, add(a2_105049, w_105050), 0)) {
(void)({ const Value t265271 = p_105048; ({ const Value t265272[] = {listed({listed({x_105058, Value((r_105056 * num(bh_105054)))}), listed({x_105058, Value(Jmin(num(h4_105051), num(add(Value((r_105056 * num(bh_105054))), bh_105054))))})}), line8_105053, Value(0.008)}; invoke(t265271, NM(183), SITE(175751), t265272, uint32_t(3)); }); });
}
if (less(({ const Value t265273[] = {Value(r_105056), Value(q2_105057), Value(7.0)}; call(G.hash_224, undefined, t265273, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t265274 = p_105048; ({ const Value t265275[] = {x_105058, Value((r_105056 * num(bh_105054))), Value(Jmin(num(bw_105055), (num(add(a2_105049, w_105050)) - num(x_105058)))), Value(Jmin(num(bh_105054), (num(h4_105051) - (r_105056 * num(bh_105054))))), (less(({ const Value t265276[] = {Value(r_105056), Value(q2_105057), Value(8.0)}; call(G.hash_224, undefined, t265276, uint32_t(3)); }), Value(0.5), 0) ? TX(17261) : TX(4016)), Value(0.0)}; invoke(t265274, NM(126), SITE(175752), t265275, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// live 168075
Value w20107(const Call& c) { Globals& G = *now_; (void)c;     Value p_105354 = c[0]; Value t_105355 = c[1]; 
(void)({ const Value t266082[] = {p_105354, made(SHAPE(1043), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5422, undefined, t266082, uint32_t(4)); });
(void)({ const Value t266083[] = {p_105354, Value(2.0), TX(4423), made(SHAPE(2738), {t_105355, Value((less(t_105355, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_105355, Value(2.0), 0) ? TX(657) : (less(t_105355, Value(4.4), 0) ? TX(682) : TX(816)))})}; call(G.man2_5418, undefined, t266083, uint32_t(4)); });
return undefined;
}
// car3 168156
Value f20121(Value q2_105379, Value p_105380, double a2_105382) { Globals& G = *now_; 
return ({ const Value t266173 = get(q2_105379, NM(1733), SITE(176128)); truthy(t266173) ? t266173 : ({ const Value t266172[] = {p_105380, get(q2_105379, NM(846), SITE(176129)), Value(a2_105382)}; call(G.auto_5422, undefined, t266172, uint32_t(3)); }); });
}
// sitdown 170474
Value w20486(const Call& c) { (void)c;     Value q2_106440 = c[0]; 
return made(SHAPE(1036), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17662), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20487, "back", 3, {}, 2)), Value(function(w20488, "live", 3, {}, 2)), Value(function(w20490, "over", 1, {}, 2))});
}
// function 171027
Value w20603(const Call& c) { Globals& G = *now_; (void)c;     Value p_106807 = c[0]; Value w_106808 = c[1]; Value h4_106809 = c[2]; 
(void)({ const Value t269981[] = {p_106807, w_106808, h4_106809, TX(18030)}; call(G.boards10_5518, undefined, t269981, uint32_t(4)); });
return undefined;
}
// constructor 171392
Value w20665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_106998 = c[0]; Value app_106999 = c[1]; 
(void)({ const Value t270477 = el2_106998; set(self, NM(324), t270477, SITE(178248)); t270477; });
(void)({ const Value t270478 = app_106999; set(self, NM(3524), t270478, SITE(178249)); t270478; });
Value h4_107000 = get(app_106999, NM(230), SITE(178250)); Value b_107001 = ({ const Value t270481 = ({ const Value t270479 = global(NM(5), SITE(178251)); ({ const Value t270480[] = {TX(16841)}; invoke(t270479, NM(39), SITE(178252), t270480, uint32_t(1)); }); }); set(self, NM(82), t270481, SITE(178253)); t270481; });
(void)({ const Value t270482 = h4_107000; set(self, NM(182), t270482, SITE(178254)); t270482; });
(void)({ const Value t270483 = TX(18060); set(b_107001, NM(2348), t270483, SITE(178255)); t270483; });
(void)({ const Value t270484 = TX(18061); set(b_107001, NM(2352), t270484, SITE(178256)); t270484; });
(void)({ const Value t270486 = ({ const Value t270485[] = {app_106999, TX(18062), Value(0.62)}; construct(G.StoryArt_5528, t270485, uint32_t(3)); }); set(self, NM(1393), t270486, SITE(178257)); t270486; });
(void)({ const double t270487 = (-1.0); set(get(get(self, NM(1393), SITE(178258)), NM(82), SITE(178259)), NM(4021), Value(t270487), SITE(178260)); t270487; });
(void)({ const Value t270488 = b_107001; ({ const Value t270489[] = {get(get(self, NM(1393), SITE(178261)), NM(82), SITE(178262))}; invoke(t270488, NM(2347), SITE(178263), t270489, uint32_t(1)); }); });
(void)({ const Value t270491 = ({ const Value t270490[] = {app_106999, TX(18063), Value(0.4)}; construct(G.StoryArt_5528, t270490, uint32_t(3)); }); set(self, NM(3825), t270491, SITE(178264)); t270491; });
(void)({ const bool t270492 = true; set(get(self, NM(3825), SITE(178265)), NM(1728), Value(t270492), SITE(178266)); t270492; });
(void)({ const Value t270495 = ({ const Value t270493 = b_107001; ({ const Value t270494[] = {TX(13431)}; invoke(t270493, NM(2370), SITE(178267), t270494, uint32_t(1)); }); }); set(self, NM(1938), t270495, SITE(178268)); t270495; });
(void)({ const Value t270498 = ({ const Value t270496 = b_107001; ({ const Value t270497[] = {TX(18064)}; invoke(t270496, NM(2370), SITE(178269), t270497, uint32_t(1)); }); }); set(self, NM(2087), t270498, SITE(178270)); t270498; });
(void)({ const Value t270501 = ({ const Value t270499 = b_107001; ({ const Value t270500[] = {TX(18065)}; invoke(t270499, NM(2370), SITE(178271), t270500, uint32_t(1)); }); }); set(self, NM(188), t270501, SITE(178272)); t270501; });
(void)({ const Value t270504 = ({ const Value t270502 = b_107001; ({ const Value t270503[] = {TX(18066)}; invoke(t270502, NM(2370), SITE(178273), t270503, uint32_t(1)); }); }); set(self, NM(7), t270504, SITE(178274)); t270504; });
(void)({ const Value t270505 = b_107001; ({ const Value t270506[] = {TX(4408), Value(function(w20666, "", 1, {self}, 2))}; invoke(t270505, NM(2355), SITE(178275), t270506, uint32_t(2)); }); });
return self;
}
// count 171540
Value w20686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107043 = c[0]; 
Value l_107044 = ({ const Value t270726 = get(self, NM(3524), SITE(178534)); ({ const Value t270727[] = {get(self, NM(49), SITE(178535)), k_107043}; invoke(t270726, NM(1328), SITE(178536), t270727, uint32_t(2)); }); });
(void)({ const bool t270728 = true; set(self, NM(2341), Value(t270728), SITE(178537)); t270728; });
(void)({ const bool t270729 = true; set(get(self, NM(7), SITE(178538)), NM(952), Value(t270729), SITE(178539)); t270729; });
(void)({ const Value t270730 = get(self, NM(246), SITE(178540)); ({ Arr* t270731 = array(1); spread(t270731, l_107044); const Value t270731r = invoke(t270730, NM(2), SITE(178541), t270731->a, uint32_t(t270731->n)); keep(t270731); t270731r; }); });
(void)({ const Value t270732 = l_107044; set(self, NM(1614), t270732, SITE(178542)); t270732; });
(void)({ const Value t270733 = get(self, NM(179), SITE(178543)); set(self, NM(53), t270733, SITE(178544)); t270733; });
for (Walk t270734(({ const Value t270735 = self; ({ const Value t270736[] = {made(SHAPE(2864), {Value(array())}), get(self, NM(179), SITE(178545)), l_107044, get(self, NM(179), SITE(178546))}; invoke(t270735, NM(909), SITE(178547), t270736, uint32_t(4)); }); })); t270734.next();) { Value q2_107045 = t270734.now();
(void)({ const Value t270737 = get(get(self, NM(1393), SITE(178548)), NM(1035), SITE(178549)); ({ const Value t270738[] = {q2_107045}; invoke(t270737, NM(232), SITE(178550), t270738, uint32_t(1)); }); });
}
(void)({ const Value t270739 = get(self, NM(3524), SITE(178551)); ({ const Value t270740[] = {get(self, NM(49), SITE(178552)), k_107043}; invoke(t270739, NM(860), SITE(178553), t270740, uint32_t(2)); }); });
return undefined;
}
// function 172174
Value w20829(const Call& c) { (void)c;   const Value main_107286 = c.fn->held_()[0]; const Value home2_107289 = c.fn->held_()[1];  Value c2_107310 = c[0]; 
return Value((!equal(c2_107310, main_107286) && !equal(c2_107310, home2_107289)));
}
// function 172193
Value w20836(const Call& c) { (void)c;   const Value b_107329 = c.fn->held_()[0];  const Value t271967 = listOf(c[0]); Value v_107330 = element(t271967, 0.0); Value n3_107331 = element(t271967, 1.0); 
return glue({TX(18259), v_107330, TX(4840), (equal(v_107330, b_107329) ? TX(2415) : TX(2)), TX(13905), Value(equal(v_107330, b_107329)), TX(4798), n3_107331, TX(4841)});
}
// creeps 173452
Value w21007(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5579, NM(1019), SITE(181078)), TX(2787)) && !G.shut2_5594) && less(get(G.S36_5579, NM(1865), SITE(181079)), Value(0.05), 0)) && ({ double t273208 = std::fabs(num(({ const Value t273205 = get(get(G.host3_5560, NM(939), SITE(181080)), NM(1829), SITE(181081)); truthy(t273205) ? t273205 : Value(0.0); }))); (t273208 < ((({ Value t273207 = ({ const Value t273206 = global(NM(1028), SITE(181082)); invoke(t273206, NM(939), SITE(181083), nullptr, uint32_t(0)); }); (num(t273207) - num(G.toldAt_5678)); }) < 9000.0) ? 25.0 : 8.0)); })));
}
// noBack 173718
Value w21052(const Call& c) { Globals& G = *now_; (void)c;     Value t_107664 = c[0]; 
return Value(((((!!truthy(get(G.S36_5579, NM(1747), SITE(181253))) && equal(get(G.S36_5579, NM(1019), SITE(181254)), TX(38))) && equal(get(t_107664, NM(35), SITE(181255)), Value(0.0))) && !truthy(G.back4_5722)) && !truthy(({ const bool t273411 = equal(get(t_107664, NM(1755), SITE(181256)), Value(0.0)); !t273411 ? Value(t273411) : get(({ const Value t273410[] = {get(t_107664, NM(2396), SITE(181257))}; call(G.beams2_3449, undefined, t273410, uint32_t(1)); }), NM(479), SITE(181258)); }))));
}
// phase 173757
Value w21063(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273441 = get(get(G.host3_5560, NM(939), SITE(181293)), NM(1755), SITE(181294)); truthy(t273441) ? t273441 : Value(0.0); });
}
// sideWant 174041
Value w21106(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5579, NM(1034), SITE(181479)), NM(84), SITE(181480));
}
// tiltNow 174073
static Sleeper g21111(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_107707 = get(G.tilt_5772, NM(520), SITE(181492)); Value now4_107708 = (co_await Wait{({ const Value t273628 = G.tilt_5772; ({ const Value t273629[] = {Value(!!truthy(get(get(G.S36_5579, NM(2361), SITE(181493)), NM(3010), SITE(181494))))}; invoke(t273628, NM(179), SITE(181495), t273629, uint32_t(1)); }); })});
if (truthy(({ const Value t273631 = ({ const bool t273630 = !equal(now4_107708, was_107707); !t273630 ? Value(t273630) : element(G.TILTED_5771, now4_107708); }); !truthy(t273631) ? t273631 : G.sheet9_5774; }))) {
{
(void)({ const Value t273632 = G.shown2_5779; ({ const Value t273633[] = {TX(18503)}; invoke(t273632, NM(232), SITE(181496), t273633, uint32_t(1)); }); });
(void)({ const Value t273634[] = {(equal(now4_107708, TX(2783)) ? TX(18504) : TX(18505)), TX(4967), Value(4000.0)}; call(G.say3_6970, undefined, t273634, uint32_t(3)); });
}
}
if (equal(G.sheet9_5774, TX(18506))) {
(void)f6059(G.sheet9_5774, Value(true));
}
co_return undefined;
}
Value w21111(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21111(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// footer 174253
Value w21209(const Call& c) { Globals& G = *now_; (void)c;     Value k_107839 = c[0]; 
return (truthy(({ const bool t274186 = equal(k_107839, TX(4414)); t274186 ? Value(t274186) : ({ const Value t274185 = get(G.S36_5579, NM(1783), SITE(182013)); !truthy(t274185) ? t274185 : element(G.INRACE_5781, k_107839); }); })) ? glue({TX(18864)}) : glue({TX(18865), k_107839, TX(13923), (truthy(({ const Value t274180 = G.isStd_5816; const Value t274181 = element(t274180, k_107839); call(t274181, t274180, nullptr, uint32_t(0)); })) ? TX(13924) : TX(2)), TX(13930), (equal(k_107839, TX(4828)) ? add(TX(18866), get(({ Value t274182 = G.LEVELS3_4006; element(t274182, get(G.S36_5579, NM(422), SITE(182009))); }), NM(64), SITE(182010))) : TX(18867)), TX(4841), (truthy(({ const Value t274183 = call(G.flatWay_5783, undefined, nullptr, uint32_t(0)); !truthy(t274183) ? t274183 : Value(!truthy(get(G.S36_5579, NM(1783), SITE(182011)))); })) ? glue({TX(18868), (truthy(G.sure2_5817) ? TX(18869) : TX(18870)), TX(4841)}) : TX(2)), TX(18871), (truthy(({ const Value t274184 = get(G.S36_5579, NM(1783), SITE(182012)); truthy(t274184) ? t274184 : call(G.flatWay_5783, undefined, nullptr, uint32_t(0)); })) ? TX(2) : glue({TX(18872), (truthy(G.sure2_5817) ? TX(18873) : TX(18870)), TX(4841)})), TX(2694)}));
}
// here2 174815
Value w21290(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107909 = call(G.things19_5837, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t274613 = G.focusOn_5838; !truthy(t274613) ? t274613 : ({ const Value t274611 = l_107909; ({ const Value t274612[] = {G.focusOn_5838}; invoke(t274611, NM(277), SITE(182377), t274612, uint32_t(1)); }); }); })) ? G.focusOn_5838 : null);
}
// function 175765
Value w21379(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107991 = c.fn->held_()[0];   
return ({ const Value t274909[] = {get(e_107991, NM(629), SITE(182693))}; call(G.take2_5892, undefined, t274909, uint32_t(1)); });
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w22, "roadshape.js:74 function"},
{(const void*)f34, "townfolk.js:31 one"},
{(const void*)w136, "germanykit.js:14 disc"},
{(const void*)f230, "alpsview.js:10 flag"},
{(const void*)w382, "road.js:38 function"},
{(const void*)f456, "roadfine.js:18 wheel"},
{(const void*)f492, "roadcars.js:143 over4"},
{(const void*)w493, "roadcars.js:146 function"},
{(const void*)f542, "figure.js:162 arm3"},
{(const void*)f545, "figure.js:171 at14"},
{(const void*)w551, "figure.js:175 function"},
{(const void*)w709, "wildkin.js:18 fill"},
{(const void*)w789, "stationroom.js:97 function"},
{(const void*)w831, "roadstop.js:57 function"},
{(const void*)f890, "restplace.js:81 board"},
{(const void*)g946, "stationlocal.js:80 function"}, {(const void*)w946, "stationlocal.js:80 function"},
{(const void*)g986, "stationlocal.js:109 function"}, {(const void*)w986, "stationlocal.js:109 function"},
{(const void*)g1019, "stationlocal.js:123 function"}, {(const void*)w1019, "stationlocal.js:123 function"},
{(const void*)g1026, "stationlocal.js:125 function"}, {(const void*)w1026, "stationlocal.js:125 function"},
{(const void*)w1030, "stationlocal.js:125 function"},
{(const void*)w1151, "stationwild.js:33 function"},
{(const void*)w1153, "stationwild.js:33 function"},
{(const void*)g1197, "stationwild.js:55 function"}, {(const void*)w1197, "stationwild.js:55 function"},
{(const void*)w1241, "stationwild.js:65 function"},
{(const void*)g1246, "stationrest.js:35 toilet"}, {(const void*)w1246, "stationrest.js:35 toilet"},
{(const void*)w1260, "stationrest.js:51 function"},
{(const void*)w1367, "stationmoonrest.js:41 function"},
{(const void*)f1476, "stationway.js:42 beside2"},
{(const void*)f1613, "carart.js:1296 parts3"},
{(const void*)w1637, "carart.js:1356 function"},
{(const void*)f1716, "skylight.js:9 above"},
{(const void*)f1879, "roadpaint.js:62 midOf"},
{(const void*)f2081, "roadview.js:480 rested"}, {(const void*)w2081, "roadview.js:480 rested"},
{(const void*)f2232, "roadview.js:171 frost"}, {(const void*)w2232, "roadview.js:171 frost"},
{(const void*)f2286, "roadview.js:282 standing4"},
{(const void*)w2328, "roadview.js:762 function"},
{(const void*)f2388, "alpsland.js:78 P14"},
{(const void*)f2458, "nevadaland.js:45 whitering"},
{(const void*)f2532, "nevadaland.js:173 suburbFronts"},
{(const void*)f2553, "nevadasights.js:168 X"},
{(const void*)f2591, "rider.js:3 rider5"},
{(const void*)f2743, "asiaview.js:140 r"},
{(const void*)f2765, "asiaview.js:190 stilt"},
{(const void*)f2910, "floridaview.js:217 tree3"},
{(const void*)f2936, "floridaview.js:341 conch"}, {(const void*)w2936, "floridaview.js:341 conch"},
{(const void*)f2976, "floridaplaces.js:122 rooster"},
{(const void*)w2992, "floridacity.js:38 function"},
{(const void*)w3033, "moontown.js:142 tree"},
{(const void*)f3149, "mooncity.js:146 inside7"},
{(const void*)w3182, "mooncity.js:188 function"},
{(const void*)f3209, "mooncity.js:228 streetGlass"},
{(const void*)f3261, "moonsky.js:85 flash2"},
{(const void*)f3292, "moonlockview.js:107 r"},
{(const void*)w3302, "moonlockview.js:127 function"},
{(const void*)w3349, "dreamview.js:90 function"},
{(const void*)f3360, "dreamview.js:169 fronts13"}, {(const void*)w3360, "dreamview.js:169 fronts13"},
{(const void*)w3373, "dreamview.js:183 function"},
{(const void*)f3384, "japankit.js:141 lo"},
{(const void*)w3502, "japantokyo.js:176 function"},
{(const void*)f3508, "japantokyo.js:193 r"},
{(const void*)f3765, "borewall.js:57 Y"},
{(const void*)f3910, "stop.js:55 house6"},
{(const void*)w3978, "form3.js:150 round13"},
{(const void*)f4112, "houses.js:54 e"},
{(const void*)f4116, "lineup.js:15 plate5"},
{(const void*)f4172, "meet.js:41 o"},
{(const void*)f4180, "meet.js:61 p"},
{(const void*)f4292, "wetland.js:24 W8"},
{(const void*)w4303, "wetland.js:16 function"},
{(const void*)f4306, "wetland.js:20 r"},
{(const void*)f4378, "solid.js:20 f3"},
{(const void*)f4401, "solid.js:42 top2"},
{(const void*)f4460, "solid.js:76 sheetOf2"},
{(const void*)w4509, "solid.js:117 function"},
{(const void*)f4666, "rear.js:27 lit6"},
{(const void*)f4746, "order.js:10 up6"},
{(const void*)f4835, "builder.js:107 page4"}, {(const void*)w4835, "builder.js:107 page4"},
{(const void*)w4905, "builder.js:59 function"},
{(const void*)w4974, "career.js:76 function"},
{(const void*)f5066, "career.js:532 finish"},
{(const void*)w5169, "career.js:898 function"},
{(const void*)f5329, "shopunder.js:24 boots"},
{(const void*)w5350, "shopunder.js:47 function"},
{(const void*)w5488, "shophome.js:49 function"},
{(const void*)w5684, "shopshed.js:263 function"},
{(const void*)f5799, "shopacts.js:63 engineOut"}, {(const void*)w5799, "shopacts.js:63 engineOut"},
{(const void*)f5813, "shopacts.js:87 pipe4"}, {(const void*)w5813, "shopacts.js:87 pipe4"},
{(const void*)w5843, "shopacts.js:147 function"},
{(const void*)w5873, "shopvoice.js:30 function"},
{(const void*)w5883, "shopdeal.js:26 function"},
{(const void*)w5892, "shopdeal.js:66 at"},
{(const void*)w5910, "shopdeal.js:100 function"},
{(const void*)f5977, "tin.js:18 planOf"},
{(const void*)w6119, "units.js:18 v"},
{(const void*)w6157, "draw.js:87 at"},
{(const void*)w6201, "draw.js:185 draw"},
{(const void*)w6372, "dials2.js:308 max"},
{(const void*)w6472, "dials.js:77 disc"},
{(const void*)w6507, "dials.js:128 bright"},
{(const void*)w6566, "dials.js:229 live"},
{(const void*)w6591, "dials.js:304 front"},
{(const void*)w6614, "dials.js:351 live"},
{(const void*)w6634, "dials.js:383 function"},
{(const void*)w6674, "dials.js:427 X"},
{(const void*)w6722, "dials.js:518 draw"},
{(const void*)w6810, "clocks.js:206 function"},
{(const void*)w6942, "ready.js:17 step"},
{(const void*)w6964, "roadshape.js:21 nearOf"},
{(const void*)w7060, "many.js:26 once"},
{(const void*)w7061, "many.js:26 function"},
{(const void*)w7063, "many.js:27 function"},
{(const void*)w7093, "form.js:40 arc"},
{(const void*)w7142, "germanyview.js:5 sun"},
{(const void*)w7190, "germanyview.js:101 function"},
{(const void*)w7195, "germanyview.js:130 dykewalk"},
{(const void*)w7287, "alpsview.js:8 loop"},
{(const void*)f7331, "alpsview.js:78 soil"},
{(const void*)w7353, "alpsview.js:127 marterl"},
{(const void*)w7378, "alpsview.js:151 market"},
{(const void*)w7387, "alpsview.js:160 snowblower"},
{(const void*)w7403, "germanysights.js:11 afloat"},
{(const void*)w7447, "germanysights.js:106 paddle"},
{(const void*)w7529, "germanyland.js:66 has"},
{(const void*)w7532, "germanyland.js:68 has"},
{(const void*)w7582, "germanyregions.js:43 species"},
{(const void*)w7612, "germanylittles.js:43 fruitstall"},
{(const void*)w7785, "roadfast.js:46 hunt"},
{(const void*)w7917, "roadhand.js:16 out"},
{(const void*)w7930, "roadhand.js:43 place"},
{(const void*)w7934, "roadhand.js:62 tell"},
{(const void*)w7985, "traffic.js:29 function"},
{(const void*)w8075, "figure.js:51 under"},
{(const void*)w8178, "fauna.js:111 foot_"},
{(const void*)w8269, "roadside.js:95 function"},
{(const void*)w8316, "stationroom.js:24 function"},
{(const void*)w8449, "stationlocal.js:39 group"},
{(const void*)w8472, "stationmoonrest.js:7 function"},
{(const void*)w8521, "stationplays.js:98 stop"},
{(const void*)w8577, "stationway.js:47 deepIn"},
{(const void*)w8912, "paint.js:82 function"},
{(const void*)w8971, "carart.js:1320 function"},
{(const void*)w8972, "carart.js:1322 mix5"},
{(const void*)w8991, "carart.js:1335 function"},
{(const void*)w8997, "carart.js:1337 lumOf"},
{(const void*)w9028, "shopthings.js:1 FIRES"},
{(const void*)w9045, "shopthings.js:1 compressor"},
{(const void*)w9173, "roadage.js:143 function"},
{(const void*)w9185, "roadage.js:157 function"},
{(const void*)w9229, "cloudpaint.js:155 frac"},
{(const void*)w9233, "cloudpaint.js:163 cc"},
{(const void*)w9331, "wild.js:13 when"},
{(const void*)w9492, "shopthings.js:26 function"},
{(const void*)w9574, "shopthings.js:133 function"},
{(const void*)w9578, "shopthings.js:135 function"},
{(const void*)w9587, "shopwrecks.js:4 rest"},
{(const void*)w9612, "shopwrecks.js:77 function"},
{(const void*)w9619, "shopwrecks.js:83 state"},
{(const void*)w9809, "alpssights.js:21 casa"},
{(const void*)w9817, "alpssights.js:33 function"},
{(const void*)f9847, "alpssights.js:80 lift6"},
{(const void*)w9865, "alpssights.js:105 r"},
{(const void*)w9892, "alpsvillage.js:30 X"},
{(const void*)w9976, "alpsregions.js:5 chest"},
{(const void*)w9991, "alpsregions.js:41 function"},
{(const void*)w10011, "alpslittles.js:21 scooters"},
{(const void*)w10047, "alpslittles.js:79 skischool"},
{(const void*)w10138, "nevadaview.js:153 motel"},
{(const void*)w10190, "nevadaview.js:262 skull"},
{(const void*)w10287, "nevadaland.js:78 share"},
{(const void*)w10298, "nevadaland.js:125 function"},
{(const void*)w10349, "nevadacanyon.js:14 rim"},
{(const void*)w10359, "nevadathird.js:4 warm9"},
{(const void*)w10377, "nevadasights.js:8 function"},
{(const void*)w10453, "nevadasights.js:96 function"},
{(const void*)w10495, "nevadasights.js:146 function"},
{(const void*)w10527, "nevadalittles.js:14 tint"},
{(const void*)w10583, "nevadalittles.js:90 goldcar"},
{(const void*)w10632, "nevadalittles.js:142 orecarts"},
{(const void*)w10729, "nevadacity.js:144 over32"},
{(const void*)w10798, "africaplants.js:32 mango"},
{(const void*)w10824, "africahouses.js:40 panes3"},
{(const void*)w10828, "africahouses.js:59 sacks"},
{(const void*)w10935, "africaview.js:5 inside6"},
{(const void*)w10986, "africaview.js:54 bathing"},
{(const void*)w11011, "africaview.js:73 quivers"},
{(const void*)w11044, "stalls.js:18 function"},
{(const void*)w11062, "africamarket.js:5 seller"},
{(const void*)w11109, "africamarket.js:40 function"},
{(const void*)w11196, "asiaview.js:199 mirrorOf"},
{(const void*)w11202, "asiaview.js:212 pagoda"},
{(const void*)w11269, "asiaview.js:340 glow"},
{(const void*)w11464, "africaplaces.js:144 function"},
{(const void*)f11495, "africaplaces.js:180 teeth"},
{(const void*)w11567, "africa.js:32 harvest"},
{(const void*)w11603, "africa.js:169 snowline"},
{(const void*)w11887, "floridaview.js:273 panthersign"},
{(const void*)f11903, "floridaview.js:293 S_2"},
{(const void*)w11977, "floridaplaces.js:165 function"},
{(const void*)w12096, "floridaplaces.js:290 blackbear"},
{(const void*)f12124, "floridacity.js:42 r"},
{(const void*)f12285, "moonstamp.js:70 r"},
{(const void*)w12304, "moontown.js:15 door2"},
{(const void*)w12343, "moontown.js:65 boat"},
{(const void*)w12376, "moontown.js:106 ramp"},
{(const void*)w12399, "mooncity.js:11 tubesAt"},
{(const void*)w12508, "moonlockview.js:118 FAKE"},
{(const void*)w12534, "moonsights.js:16 function"},
{(const void*)w12552, "mooncars.js:4 add5"},
{(const void*)w12562, "moonstation.js:41 function"},
{(const void*)w12713, "japankit.js:51 function"},
{(const void*)w12942, "japanlittles.js:19 at7"},
{(const void*)w12951, "japanlittles.js:31 diamond"},
{(const void*)w12992, "japanlittles.js:80 function"},
{(const void*)w12997, "japanlittles.js:85 vendrow"},
{(const void*)w13008, "japanlittles.js:93 postbox"},
{(const void*)w13061, "japanlittles.js:148 shovellers"},
{(const void*)w13065, "japanlittles.js:152 stopsign"},
{(const void*)f13176, "stamps.js:30 put6"},
{(const void*)w13393, "sites.js:152 hall"},
{(const void*)w13398, "sites.js:162 build"},
{(const void*)w13595, "moon.js:96 function"},
{(const void*)w13607, "moon.js:112 function"},
{(const void*)w13615, "moon.js:114 function"},
{(const void*)w13752, "moon.js:204 repaint"},
{(const void*)w13763, "moon.js:221 function"},
{(const void*)w13771, "moon.js:233 gather"},
{(const void*)w13796, "form3.js:11 green3"},
{(const void*)w13809, "form3.js:92 without2"},
{(const void*)w13934, "scene.js:23 put"},
{(const void*)w13949, "scene.js:41 left0"},
{(const void*)f13998, "scene.js:105 freeOf"},
{(const void*)w14096, "scene.js:179 function"},
{(const void*)w14122, "scene.js:198 function"},
{(const void*)w14249, "sky.js:69 function"},
{(const void*)w14258, "pen.js:14 function"},
{(const void*)w14289, "skin.js:6 blur2"},
{(const void*)w14333, "traffic.js:75 nose"},
{(const void*)w14581, "traffic.js:510 function"},
{(const void*)w14599, "traffic.js:549 front"},
{(const void*)w14657, "traffic.js:648 face"},
{(const void*)w14711, "eight.js:79 bonnet"},
{(const void*)w14742, "eight.js:423 bonnet"},
{(const void*)w14786, "young.js:14 box6"},
{(const void*)w14830, "young.js:311 bonnet"},
{(const void*)w14872, "young.js:678 dash"},
{(const void*)w14917, "street.js:246 bonnet"},
{(const void*)w14941, "street.js:463 bonnet"},
{(const void*)w14959, "icons.js:5 function"},
{(const void*)w15105, "cars2.js:122 bonnet"},
{(const void*)w15141, "groupc.js:3 screws"},
{(const void*)w15154, "groupc.js:55 bonnet"},
{(const void*)w15247, "ends.js:4 hex7"},
{(const void*)w15358, "mirror.js:29 one"},
{(const void*)w15394, "herd.js:36 function"},
{(const void*)f15490, "others.js:37 H6"}, {(const void*)w15490, "others.js:37 H6"},
{(const void*)w15503, "others.js:52 function"},
{(const void*)w15512, "fall.js:5 mod3"},
{(const void*)w15642, "view.js:146 function"},
{(const void*)w15890, "scene.js:123 pose2"},
{(const void*)w15900, "scene.js:135 crossed"},
{(const void*)w16036, "scene.js:612 function"},
{(const void*)w16218, "profile.js:9 greeted"},
{(const void*)w16357, "crowd.js:228 may"},
{(const void*)g16400, "crowd.js:288 loop"}, {(const void*)w16400, "crowd.js:288 loop"},
{(const void*)w16504, "surroundlife.js:103 function"},
{(const void*)w16518, "surroundlife.js:118 function"},
{(const void*)w16576, "surroundlife.js:179 function"},
{(const void*)w16598, "surroundlife.js:200 function"},
{(const void*)f17255, "venue.js:121 sc"}, {(const void*)w17255, "venue.js:121 sc"},
{(const void*)w17278, "venue.js:151 function"},
{(const void*)f17396, "tour.js:84 go4"},
{(const void*)w17679, "story.js:276 lines"},
{(const void*)w17931, "career.js:287 function"},
{(const void*)w17981, "career.js:407 function"},
{(const void*)w18033, "career.js:493 ok"},
{(const void*)w18076, "career.js:503 function"},
{(const void*)w18108, "career.js:556 function"},
{(const void*)w18109, "career.js:556 function"},
{(const void*)w18182, "career.js:638 fits"},
{(const void*)w18188, "career.js:639 finalPrice"},
{(const void*)f18232, "career.js:824 f3"},
{(const void*)w18300, "career.js:999 function"},
{(const void*)w18309, "career.js:1003 function"},
{(const void*)w18330, "career.js:1009 function"},
{(const void*)w18363, "career.js:1029 function"},
{(const void*)w18389, "career.js:1047 function"},
{(const void*)w18451, "careerrun.js:78 fuel"},
{(const void*)w18494, "shoprudy.js:61 function"},
{(const void*)w18535, "shopmarta.js:1 drawing"},
{(const void*)w18564, "shopmarta.js:33 function"},
{(const void*)w18572, "shopmarta.js:37 function"},
{(const void*)w18661, "shopollie.js:14 run8"},
{(const void*)w18724, "shopollie.js:109 function"},
{(const void*)w18771, "shopollie.js:180 function"},
{(const void*)w18898, "shophome.js:8 function"},
{(const void*)w18911, "shophome.js:30 under9"},
{(const void*)w19017, "shophome.js:144 function"},
{(const void*)w19050, "shopshed.js:52 function"},
{(const void*)w19140, "shopshed.js:161 function"},
{(const void*)w19174, "shopacts.js:127 stream5"},
{(const void*)w19229, "shoplife.js:26 at"},
{(const void*)w19230, "shoplife.js:27 function"},
{(const void*)w19248, "shoplife.js:32 function"},
{(const void*)w19324, "shoplife.js:57 function"},
{(const void*)w19363, "shopsound.js:21 ctx"},
{(const void*)w19371, "shopsound.js:30 function"},
{(const void*)w19413, "shop.js:30 function"},
{(const void*)w19436, "shop.js:55 frame"},
{(const void*)w19472, "shop.js:92 function"},
{(const void*)w19482, "shop.js:93 function"},
{(const void*)w19560, "shopdeal.js:17 pipe5"},
{(const void*)w19567, "shopdeal.js:39 function"},
{(const void*)w19632, "shopbig.js:62 late"},
{(const void*)w19684, "firstplaces.js:17 pools3"},
{(const void*)w19700, "firstplaces.js:55 function"},
{(const void*)w19777, "firstevening.js:29 function"},
{(const void*)w19838, "firstevening.js:148 function"},
{(const void*)w19852, "firstevening.js:169 function"},
{(const void*)w20012, "weekcard.js:35 block6"},
{(const void*)w20107, "weekcard.js:128 live"},
{(const void*)f20121, "weekcard.js:138 car3"},
{(const void*)w20486, "storyart.js:180 sitdown"},
{(const void*)w20603, "storyart.js:219 function"},
{(const void*)w20665, "storyview.js:26 constructor"},
{(const void*)w20686, "storyview.js:64 count"},
{(const void*)w20829, "careerview.js:203 function"},
{(const void*)w20836, "careerview.js:213 function"},
{(const void*)w21007, "main.js:260 creeps"},
{(const void*)w21052, "main.js:289 noBack"},
{(const void*)w21063, "main.js:296 phase"},
{(const void*)w21106, "main.js:336 sideWant"},
{(const void*)g21111, "main.js:345 tiltNow"}, {(const void*)w21111, "main.js:345 tiltNow"},
{(const void*)w21209, "main.js:413 footer"},
{(const void*)w21290, "main.js:493 here2"},
{(const void*)w21379, "makerwork.js:5 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
